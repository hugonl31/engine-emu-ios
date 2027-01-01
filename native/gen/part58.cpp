#include "game.hpp"
// function 9371
Value w34(const Call& c) { (void)c;     Value q2_8865 = c[0]; 
return Value((truthy(q2_8865) ? ({ Value t474 = element(q2_8865, 1.0); (num(t474) - num(element(q2_8865, 0.0))); }) : 1.0));
}
// edge7 9449
bool f41(Value i_8928, Value j_8929, Value d_8930, double a2_8916, double b_8917, Value M7_8913, double W9_8914) { 
return (equal(d_8930, Value(0.0)) ? (f40(i_8928, j_8929, a2_8916, b_8917, M7_8913, W9_8914) && !f40(i_8928, Value((num(j_8929) - 1.0)), a2_8916, b_8917, M7_8913, W9_8914)) : (equal(d_8930, Value(1.0)) ? (f40(Value((num(i_8928) - 1.0)), j_8929, a2_8916, b_8917, M7_8913, W9_8914) && !f40(i_8928, j_8929, a2_8916, b_8917, M7_8913, W9_8914)) : (equal(d_8930, Value(2.0)) ? (({ double t559 = (num(i_8928) - 1.0); f40(Value(t559), Value((num(j_8929) - 1.0)), a2_8916, b_8917, M7_8913, W9_8914); }) && !f40(Value((num(i_8928) - 1.0)), j_8929, a2_8916, b_8917, M7_8913, W9_8914)) : (f40(i_8928, Value((num(j_8929) - 1.0)), a2_8916, b_8917, M7_8913, W9_8914) && !({ double t560 = (num(i_8928) - 1.0); f40(Value(t560), Value((num(j_8929) - 1.0)), a2_8916, b_8917, M7_8913, W9_8914); })))));
}
// inside2 10182
double f60(Value w_9059, Value s2_9060) { Globals& G = *now_; 
double k_9061 = 0.0;
for (Walk t711(({ const Value t712 = w_9059; ({ const Value t713[] = {Value((num(s2_9060) - 20.0)), add(s2_9060, Value(20.0)), TX(61)}; invoke(t712, NM(100), SITE(350), t713, uint32_t(3)); }); })); t711.next();) { Value t_9062 = t711.now();
if (!truthy(get(t_9062, NM(102), SITE(351)))) {
(void)(k_9061 = ({ double t717 = k_9061; Jmax(t717, ({ Value t716 = ({ const Value t714[] = {Value((num(s2_9060) - num(get(t_9062, NM(103), SITE(352))))), Value((-1.0)), Value(15.0)}; call(G.ease_267, undefined, t714, uint32_t(3)); }); (num(t716) * (1.0 - num(({ const Value t715[] = {Value((num(s2_9060) - num(get(t_9062, NM(101), SITE(353))))), Value((-15.0)), Value(1.0)}; call(G.ease_267, undefined, t715, uint32_t(3)); })))); })); }));
}
}
if ((equal(get(get(w_9059, NM(104), SITE(354)), NM(80), SITE(355)), TX(56)) && (k_9061 < 0.4))) {
for (Walk t718(({ const Value t719 = w_9059; ({ const Value t720[] = {Value((num(s2_9060) - 20.0)), add(s2_9060, Value(20.0)), TX(62)}; invoke(t719, NM(100), SITE(356), t720, uint32_t(3)); }); })); t718.next();) { Value g_9063 = t718.now();
(void)(k_9061 = ({ double t724 = k_9061; Jmax(t724, ({ double t723 = (0.4 * num(({ const Value t721[] = {Value((num(s2_9060) - num(get(g_9063, NM(103), SITE(357))))), Value((-1.0)), Value(9.0)}; call(G.ease_267, undefined, t721, uint32_t(3)); }))); (t723 * (1.0 - num(({ const Value t722[] = {Value((num(s2_9060) - num(get(g_9063, NM(101), SITE(358))))), Value((-9.0)), Value(1.0)}; call(G.ease_267, undefined, t722, uint32_t(3)); })))); })); }));
}
}
return k_9061;
}
// kin 10867
Value f78(Value P15_9221, Value kind3_9222, Value from4_9223) { Globals& G = *now_; 
if (equal(kind3_9222, TX(88))) {
{
double x_9229 = (equal(from4_9223, TX(79)) ? 80.0 : 0.0); double y_9230 = 148.4; Value d_9231 = glue({TX(89), Value((x_9229 - 25.0)), TX(1), Value(y_9230), TX(69), Value(x_9229), TX(1), Value((y_9230 + 15.4)), TX(69), Value((x_9229 + 25.0)), TX(1), Value(y_9230), TX(90), Value(x_9229), TX(1), Value((y_9230 - 4.0)), TX(67), Value((x_9229 - 25.0)), TX(1), Value(y_9230), TX(91)});
(void)({ const Value t842 = P15_9221; ({ const Value t843[] = {d_9231, listed({Value(222.0), Value(202.0), Value(152.0)})}; invoke(t842, NM(116), SITE(401), t843, uint32_t(2)); }); });
(void)({ const Value t844 = P15_9221; ({ const Value t845[] = {d_9231, Value((y_9230 - 3.0)), Value((y_9230 + 15.0)), listed({listed({Value(0.0), TX(70), Value(0.34)}), listed({Value(0.4), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t844, NM(127), SITE(402), t845, uint32_t(4)); }); });
for (Walk t846(listed({Value((-15.0)), Value((-5.0)), Value(5.0), Value(15.0)})); t846.next();) { Value e_9232 = t846.now();
(void)({ const Value t847 = P15_9221; ({ const Value t848[] = {glue({TX(89), Value(x_9229), TX(1), Value((y_9230 + 15.0)), TX(69), add(Value(x_9229), e_9232), TX(1), Value((y_9230 - 1.6))}), Value(0.5), TX(70), Value(0.22)}; invoke(t847, NM(117), SITE(403), t848, uint32_t(4)); }); });
}
(void)({ const Value t849 = P15_9221; ({ const Value t850[] = {d_9231, Value(0.7), TX(70), Value(0.55)}; invoke(t849, NM(117), SITE(404), t850, uint32_t(4)); }); });
return undefined;
}
}
if ((!equal(kind3_9222, TX(93)) && !equal(kind3_9222, TX(94)))) {
return undefined;
}
Value S44_9224 = (equal(kind3_9222, TX(93)) ? listed({Value(176.0), Value(78.0), Value(90.0)}) : listed({Value(88.0), Value(130.0), Value(112.0)})); Value SK_9225 = listed({Value(150.0), Value(106.0), Value(78.0)}); Value HAIR6_9226 = listed({Value(38.0), Value(30.0), Value(28.0)}); Value KID_9227 = listed({Value(204.0), Value(166.0), Value(80.0)});
if (equal(from4_9223, TX(79))) {
{
(void)({ const Value t851 = P15_9221; ({ const Value t852[] = {TX(95), Value(9.0), listed({Value(60.0), Value(56.0), Value(72.0)}), Value(1.0)}; invoke(t851, NM(117), SITE(405), t852, uint32_t(4)); }); });
(void)({ const Value t853 = P15_9221; ({ const Value t854[] = {({ const Value t855[] = {Value(68.0), Value(38.0), Value(7.0), Value(3.6)}; call(G.ov_401, undefined, t855, uint32_t(4)); }), listed({Value(44.0), Value(38.0), Value(36.0)})}; invoke(t853, NM(116), SITE(406), t854, uint32_t(2)); }); });
Value d_9236 = TX(96);
(void)({ const Value t856 = P15_9221; ({ const Value t857[] = {d_9236, S44_9224}; invoke(t856, NM(116), SITE(407), t857, uint32_t(2)); }); });
(void)f79(d_9236, 78.0, 132.0, P15_9221);
(void)({ const Value t858 = P15_9221; ({ const Value t859[] = {TX(97), Value(7.0), ({ const Value t860 = S44_9224; ({ const Value t861[] = {Value(function(w80, "", 1, {}, 2))}; invoke(t860, NM(16), SITE(408), t861, uint32_t(1)); }); }), Value(1.0)}; invoke(t858, NM(117), SITE(409), t859, uint32_t(4)); }); });
(void)({ const Value t862 = P15_9221; ({ const Value t863[] = {({ const Value t864[] = {Value(78.0), Value(104.0), Value(4.0)}; call(G.ov_401, undefined, t864, uint32_t(3)); }), SK_9225}; invoke(t862, NM(116), SITE(410), t863, uint32_t(2)); }); });
(void)({ const Value t865 = P15_9221; ({ const Value t866[] = {({ const Value t867[] = {Value(49.0), Value(139.0), Value(7.6), Value(9.0)}; call(G.ov_401, undefined, t867, uint32_t(4)); }), SK_9225}; invoke(t865, NM(116), SITE(411), t866, uint32_t(2)); }); });
(void)({ const Value t868 = P15_9221; ({ const Value t869[] = {({ const Value t870[] = {Value(47.0), Value(137.0), Value(7.0), Value(9.0)}; call(G.ov_401, undefined, t870, uint32_t(4)); }), HAIR6_9226}; invoke(t868, NM(116), SITE(412), t869, uint32_t(2)); }); });
Value h4_9237 = TX(98);
(void)({ const Value t871 = P15_9221; ({ const Value t872[] = {h4_9237, listed({Value(196.0), Value(196.0), Value(192.0)})}; invoke(t871, NM(116), SITE(413), t872, uint32_t(2)); }); });
(void)f79(h4_9237, 143.0, 158.0, P15_9221);
(void)({ const Value t873 = P15_9221; ({ const Value t874[] = {({ const Value t875[] = {Value(73.0), Value(124.0), Value(7.0), Value(8.0)}; call(G.ov_401, undefined, t875, uint32_t(4)); }), SK_9225}; invoke(t873, NM(116), SITE(414), t874, uint32_t(2)); }); });
(void)({ const Value t876 = P15_9221; ({ const Value t877[] = {TX(99), HAIR6_9226}; invoke(t876, NM(116), SITE(415), t877, uint32_t(2)); }); });
Value c2_9238 = TX(100);
(void)({ const Value t878 = P15_9221; ({ const Value t879[] = {c2_9238, KID_9227}; invoke(t878, NM(116), SITE(416), t879, uint32_t(2)); }); });
(void)f79(c2_9238, 80.0, 113.0, P15_9221);
(void)({ const Value t880 = P15_9221; ({ const Value t881[] = {TX(101), Value(5.0), ({ const Value t882 = KID_9227; ({ const Value t883[] = {Value(function(w81, "", 1, {}, 2))}; invoke(t882, NM(16), SITE(417), t883, uint32_t(1)); }); }), Value(1.0)}; invoke(t880, NM(117), SITE(418), t881, uint32_t(4)); }); });
(void)({ const Value t884 = P15_9221; ({ const Value t885[] = {TX(102), Value(7.0), listed({Value(66.0), Value(78.0), Value(104.0)}), Value(1.0)}; invoke(t884, NM(117), SITE(419), t885, uint32_t(4)); }); });
(void)({ const Value t886 = P15_9221; ({ const Value t887[] = {({ const Value t888[] = {Value(126.0), Value(121.0), Value(8.0), Value(9.0)}; call(G.ov_401, undefined, t888, uint32_t(4)); }), SK_9225}; invoke(t886, NM(116), SITE(420), t887, uint32_t(2)); }); });
(void)({ const Value t889 = P15_9221; ({ const Value t890[] = {TX(103), HAIR6_9226}; invoke(t889, NM(116), SITE(421), t890, uint32_t(2)); }); });
}
} else {
if (equal(from4_9223, TX(104))) {
{
(void)({ const Value t891 = P15_9221; ({ const Value t892[] = {TX(105), Value(11.0), listed({Value(60.0), Value(56.0), Value(72.0)}), Value(1.0)}; invoke(t891, NM(128), SITE(422), t892, uint32_t(4)); }); });
(void)({ const Value t893 = P15_9221; ({ const Value t894[] = {({ const Value t895[] = {Value(21.0), Value(37.0), Value(5.0), Value(4.0)}; call(G.ov_401, undefined, t895, uint32_t(4)); }), listed({Value(44.0), Value(38.0), Value(36.0)})}; invoke(t893, NM(129), SITE(423), t894, uint32_t(2)); }); });
Value d_9241 = TX(106);
(void)({ const Value t896 = P15_9221; ({ const Value t897[] = {d_9241, S44_9224}; invoke(t896, NM(116), SITE(424), t897, uint32_t(2)); }); });
(void)f79(d_9241, 74.0, 132.0, P15_9221);
(void)({ const Value t898 = P15_9221; ({ const Value t899[] = {TX(107), Value(7.4), ({ const Value t900 = S44_9224; ({ const Value t901[] = {Value(function(w82, "", 1, {}, 2))}; invoke(t900, NM(16), SITE(425), t901, uint32_t(1)); }); }), Value(1.0)}; invoke(t898, NM(128), SITE(426), t899, uint32_t(4)); }); });
(void)({ const Value t902 = P15_9221; ({ const Value t903[] = {({ const Value t904[] = {Value((-21.0)), Value(118.0), Value(6.6), Value(8.0)}; call(G.ov_401, undefined, t904, uint32_t(4)); }), HAIR6_9226}; invoke(t902, NM(116), SITE(427), t903, uint32_t(2)); }); });
(void)({ const Value t905 = P15_9221; ({ const Value t906[] = {({ const Value t907[] = {Value(0.0), Value(136.0), Value(6.4), Value(10.0)}; call(G.ov_401, undefined, t907, uint32_t(4)); }), SK_9225}; invoke(t905, NM(116), SITE(428), t906, uint32_t(2)); }); });
(void)({ const Value t908 = P15_9221; ({ const Value t909[] = {({ const Value t910[] = {Value((-7.0)), Value(122.0), Value(7.0), Value(142.0)}; call(G.bx_400, undefined, t910, uint32_t(4)); }), HAIR6_9226}; invoke(t908, NM(116), SITE(429), t909, uint32_t(2)); }); });
Value h4_9242 = TX(108);
(void)({ const Value t911 = P15_9221; ({ const Value t912[] = {h4_9242, listed({Value(196.0), Value(196.0), Value(192.0)})}; invoke(t911, NM(116), SITE(430), t912, uint32_t(2)); }); });
(void)f79(h4_9242, 141.0, 158.0, P15_9221);
(void)({ const Value t913 = P15_9221; ({ const Value t914[] = {TX(109), Value(0.9), TX(70), Value(0.5)}; invoke(t913, NM(117), SITE(431), t914, uint32_t(4)); }); });
}
} else {
{
Value d_9244 = TX(110);
(void)({ const Value t915 = P15_9221; ({ const Value t916[] = {d_9244, KID_9227}; invoke(t915, NM(116), SITE(432), t916, uint32_t(2)); }); });
(void)f79(d_9244, 82.0, 111.0, P15_9221);
(void)({ const Value t917 = P15_9221; ({ const Value t918[] = {TX(111), Value(5.0), ({ const Value t919 = KID_9227; ({ const Value t920[] = {Value(function(w83, "", 1, {}, 2))}; invoke(t919, NM(16), SITE(433), t920, uint32_t(1)); }); }), Value(1.0)}; invoke(t917, NM(128), SITE(434), t918, uint32_t(4)); }); });
(void)({ const Value t921 = P15_9221; ({ const Value t922[] = {({ const Value t923[] = {Value(0.0), Value(119.0), Value(7.6), Value(9.4)}; call(G.ov_401, undefined, t923, uint32_t(4)); }), SK_9225}; invoke(t921, NM(116), SITE(435), t922, uint32_t(2)); }); });
(void)({ const Value t924 = P15_9221; ({ const Value t925[] = {TX(112), HAIR6_9226}; invoke(t924, NM(116), SITE(436), t925, uint32_t(2)); }); });
}
}
}
return undefined;
}
// function 11391
Value w93(const Call& c) { (void)c;   const Value r4_9267 = c.fn->held_()[0];  Value p_9286 = c[0]; 
return ({ Arr* t993 = array(2); spread(t993, p_9286); t993->push(r4_9267); Value{t993}; });
}
// wallfront 13518
Value f119(Value P15_9394, Value s2_9395, Value unit5_9396) { Globals& G = *now_; 
Value w_9397 = element(element(s2_9395, 1.0), 0.0); Value h4_9398 = element(element(s2_9395, (num(lengthOf(s2_9395, SITE(676))) - 1.0)), 1.0);
(void)({ const Value t1443 = P15_9394; ({ const Value t1444[] = {({ const Value t1445[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx3_445, undefined, t1445, uint32_t(4)); }), TX(119)}; invoke(t1443, NM(129), SITE(677), t1444, uint32_t(2)); }); });
for (Walk t1446(listed({Value(40.0), Value(80.0)})); t1446.next();) { Value x_9399 = t1446.now();
(void)({ const Value t1447 = P15_9394; ({ const Value t1448[] = {glue({TX(89), x_9399, TX(131), x_9399, TX(1), Value((num(h4_9398) - 12.0))}), Value(0.8), TX(123), Value(0.4)}; invoke(t1447, NM(128), SITE(678), t1448, uint32_t(4)); }); });
}
(void)({ const Value t1449[] = {P15_9394, Value((num(w_9397) - 12.0)), Value((num(h4_9398) - 9.0)), TX(118)}; call(G.tops_524, undefined, t1449, uint32_t(4)); });
if (truthy(unit5_9396)) {
{
Value d_9400 = ({ const Value t1450[] = {Value(250.0), Value(96.0), Value(376.0), Value(92.0), Value(10.0), Value(0.0), Value(2.0)}; call(G.pan_447, undefined, t1450, uint32_t(7)); });
(void)({ const Value t1451 = P15_9394; ({ const Value t1452[] = {d_9400, listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t1451, NM(116), SITE(679), t1452, uint32_t(2)); }); });
(void)({ const Value t1453 = P15_9394; ({ const Value t1454[] = {d_9400, Value(250.0), Value(378.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t1453, NM(127), SITE(680), t1454, uint32_t(4)); }); });
(void)({ const Value t1455 = P15_9394; ({ const Value t1456[] = {d_9400, Value(0.7), TX(70), Value(0.7)}; invoke(t1455, NM(117), SITE(681), t1456, uint32_t(4)); }); });
(void)({ const Value t1457[] = {P15_9394, Value((-80.0)), Value(80.0), Value(262.0), Value(310.0), Value(9.0)}; call(G.vents_508, undefined, t1457, uint32_t(6)); });
(void)({ const Value t1458[] = {P15_9394, Value((-76.0)), Value(76.0), Value(330.0), Value(362.0), Value(6.0)}; call(G.vents_508, undefined, t1458, uint32_t(6)); });
}
}
return undefined;
}
// bikehat 15280
Value f141(Value P15_9534, double y_9535, double front7_9536) { Globals& G = *now_; 
if (truthy(({ const Value t1857 = P15_9534; invoke(t1857, NM(200), SITE(838), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value d_9537 = glue({TX(157), Value((y_9535 - 1.0)), TX(158), Value((y_9535 + 11.0)), TX(159), Value((y_9535 + 13.0)), TX(160), Value((y_9535 + 13.0)), TX(161), Value((y_9535 + 13.0)), TX(162), Value((y_9535 + 11.0)), TX(163), Value((y_9535 - 1.0)), TX(125), Value((y_9535 - (truthy(front7_9536) ? (-2.0) : 4.0))), TX(164), Value((y_9535 - 1.0)), TX(91)});
if (!truthy(front7_9536)) {
(void)({ const Value t1858 = P15_9534; ({ const Value t1859[] = {({ const Value t1860[] = {Value(0.0), Value((y_9535 - 4.0)), Value(7.8), Value(8.0)}; call(G.ov3_446, undefined, t1860, uint32_t(4)); }), listed({Value(50.0), Value(38.0), Value(30.0)})}; invoke(t1858, NM(116), SITE(839), t1859, uint32_t(2)); }); });
}
(void)({ const Value t1861 = P15_9534; ({ const Value t1862[] = {d_9537, listed({Value(228.0), Value(230.0), Value(228.0)})}; invoke(t1861, NM(116), SITE(840), t1862, uint32_t(2)); }); });
(void)({ const Value t1863 = P15_9534; ({ const Value t1864[] = {d_9537, Value((y_9535 - 3.0)), Value((y_9535 + 13.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t1863, NM(127), SITE(841), t1864, uint32_t(4)); }); });
for (Walk t1865(listed({Value(3.6)})); t1865.next();) { Value x_9538 = t1865.now();
(void)({ const Value t1866 = P15_9534; ({ const Value t1867[] = {glue({TX(89), x_9538, TX(1), Value((y_9535 + 1.0)), TX(69), Value((num(x_9538) * 0.7)), TX(1), Value((y_9535 + 10.0))}), Value(1.8), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t1866, NM(128), SITE(842), t1867, uint32_t(4)); }); });
}
(void)({ const Value t1868 = P15_9534; ({ const Value t1869[] = {({ const Value t1870[] = {Value((-0.9)), Value((y_9535 + 1.0)), Value(0.9), Value((y_9535 + 11.0)), Value(0.8)}; call(G.bx3_445, undefined, t1870, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t1868, NM(116), SITE(843), t1869, uint32_t(2)); }); });
(void)({ const Value t1871 = P15_9534; ({ const Value t1872[] = {d_9537, Value(0.4), TX(70), Value(0.6)}; invoke(t1871, NM(117), SITE(844), t1872, uint32_t(4)); }); });
return undefined;
}
// shape2 19383
Value f171(Value i_9766, Value d_9767, Value p_9768, Value foot8_9769, double s2_9770, Value now4_9771, Value gloss_9772) { Globals& G = *now_; 
Value key7_9773 = ({ Value t2287 = add(add(i_9766, TX(67)), Value(s2_9770)); add(t2287, (truthy(gloss_9772) ? TX(199) : TX(2))); });
Value m3_9774 = ({ const Value t2288 = G.kept3_617; ({ const Value t2289[] = {key7_9773}; invoke(t2288, NM(75), SITE(1059), t2289, uint32_t(1)); }); });
if (truthy(m3_9774)) {
{
(void)({ const Value t2290 = G.kept3_617; ({ const Value t2291[] = {key7_9773}; invoke(t2290, NM(115), SITE(1060), t2291, uint32_t(1)); }); });
(void)({ const Value t2292 = G.kept3_617; ({ const Value t2293[] = {key7_9773, m3_9774}; invoke(t2292, NM(76), SITE(1061), t2293, uint32_t(2)); }); });
(void)({ const double t2296 = (truthy(get(m3_9774, NM(81), SITE(1065))) ? Jmin(1.0, (({ Value t2295 = ({ const Value t2294 = global(NM(218), SITE(1062)); invoke(t2294, NM(219), SITE(1063), nullptr, uint32_t(0)); }); (num(t2295) - num(get(m3_9774, NM(81), SITE(1064)))); }) / 450.0)) : 1.0); set(m3_9774, NM(220), Value(t2296), SITE(1066)); t2296; });
return m3_9774;
}
}
if ((equal(m3_9774, null) || equal(Value(kindOf(globalOr(NM(5)))), TX(0)))) {
return null;
}
Value make6_9775 = Value(function(w172, "make6", 1, {d_9767, p_9768, foot8_9769, Value(s2_9770), gloss_9772, key7_9773}, 2));
if (truthy(now4_9771)) {
return f172(Value(false), d_9767, p_9768, foot8_9769, s2_9770, gloss_9772, key7_9773);
}
if (!truthy(({ const Value t2297 = G.queue_618; ({ const Value t2298[] = {Value(function(w173, "", 1, {key7_9773}, 2))}; invoke(t2297, NM(73), SITE(1067), t2298, uint32_t(1)); }); }))) {
(void)({ const Value t2299 = G.queue_618; ({ const Value t2300[] = {made(SHAPE(14), {key7_9773, make6_9775})}; invoke(t2299, NM(2), SITE(1068), t2300, uint32_t(1)); }); });
}
if (!G.busy_622) {
{
(void)(G.busy_622 = true);
(void)({ const Value t2301[] = {G.next_7272, Value(40.0)}; call(global(NM(223), SITE(1069)), undefined, t2301, uint32_t(2)); });
}
}
return null;
}
// function 20238
Value w227(const Call& c) { (void)c;     Value q2_10252 = c[0]; 
return element(q2_10252, 1.0);
}
// function 23621
Value w260(const Call& c) { (void)c;     Value t_10522 = c[0]; 
return ({ const Value t3682 = t_10522; invoke(t3682, NM(328), SITE(1891), nullptr, uint32_t(0)); });
}
// function 24057
Value w302(const Call& c) { (void)c;     Value h4_10793 = c[0]; 
return h4_10793;
}
// wheel6 24960
Value f351(Value w_11062, Value n3_11063, Value o_10727, Value ctx_10722, Value roll5_10749, Value dir_10731, Value p_10730, Value lv_10735, double W9_10747, double u_10748, Value base11_10750, Value P15_10739, Value rubber2_10762, Value ink2_10741, Value tone3_10740, double fin2_10737, Value a2_10728, bool bare6_10738, bool tiny_10746) { Globals& G = *now_; 
if (truthy(({ const bool t5419 = (less(n3_11063, Value(0.0), 1) && equal(n3_11063, get(o_10727, NM(441), SITE(3238)))); t5419 ? Value(t5419) : ({ Value t5416; t5416 = ({ const Value t5417 = get(o_10727, NM(442), SITE(3239)); if (t5417.none()) goto L5415; ({ const Value t5418[] = {n3_11063}; invoke(t5417, NM(443), SITE(3240), t5418, uint32_t(1)); }); }); L5415: t5416; }); }))) {
return undefined;
}
bool burst_11064 = equal(n3_11063, get(o_10727, NM(212), SITE(3241))); double low9_11065 = (burst_11064 ? (Jmax(0.0, (({ Value t5420 = get(w_11062, NM(61), SITE(3242)); (num(t5420) - num(get(w_11062, NM(68), SITE(3243)))); }) - 0.045)) * 100.0) : 0.0);
(void)({ const Value t5421 = ctx_10722; invoke(t5421, NM(35), SITE(3244), nullptr, uint32_t(0)); });
(void)({ const Value t5422 = ctx_10722; ({ const Value t5423[] = {Value((num(get(w_11062, NM(7), SITE(3245))) * 100.0)), Value(((num(get(w_11062, NM(61), SITE(3246))) * 100.0) - low9_11065))}; invoke(t5422, NM(187), SITE(3247), t5423, uint32_t(2)); }); });
double R6_11066 = (num(get(w_11062, NM(61), SITE(3248))) * 100.0); double r4_11067 = (num(get(w_11062, NM(68), SITE(3249))) * 100.0);
(void)({ const Value t5424 = ctx_10722; invoke(t5424, NM(119), SITE(3250), nullptr, uint32_t(0)); });
if (burst_11064) {
{
double N8_11078 = 26.0; double q2_11079 = (num((truthy(n3_11063) ? ({ const Value t5425 = get(o_10727, NM(444), SITE(3251)); !t5425.none() ? t5425 : roll5_10749; }) : roll5_10749)) * num(dir_10731)); double floor9_11080 = (low9_11065 - R6_11066);
{ double m3_11084 = 0.0;
for (; (m3_11084 < N8_11078); (m3_11084 = (m3_11084 + 1.0))) {
{
double e_11085 = ((-q2_11079) + (({ double t5427 = m3_11084; (t5427 * G.TAU6_678); }) / N8_11078)); double l2_11086 = (r4_11067 + ((R6_11066 - r4_11067) * ((Jmod(m3_11084, 9.0) == 4.0) ? 0.95 : (0.3 + (0.34 * f352(m3_11084))))));
(void)({ const Value t5428 = ctx_10722; ({ const Value t5429[] = {Value((std::cos(e_11085) * l2_11086)), Value(Jmax(floor9_11080, (std::sin(e_11085) * l2_11086)))}; invoke(t5428, NM(276), SITE(3252), t5429, uint32_t(2)); }); });
}
} }
(void)({ const Value t5430 = ctx_10722; invoke(t5430, NM(277), SITE(3253), nullptr, uint32_t(0)); });
(void)({ const Value t5431 = ctx_10722; ({ const Value t5432[] = {Value(((-r4_11067) * 1.02)), Value(floor9_11080)}; invoke(t5431, NM(326), SITE(3254), t5432, uint32_t(2)); }); });
(void)({ const Value t5433 = ctx_10722; ({ const Value t5434[] = {Value(((-r4_11067) * 1.06)), Value((floor9_11080 + 5.5)), Value(((-r4_11067) * 0.7)), Value((floor9_11080 + 6.0))}; invoke(t5433, NM(327), SITE(3255), t5434, uint32_t(4)); }); });
(void)({ const Value t5435 = ctx_10722; ({ const Value t5436[] = {Value((r4_11067 * 0.7)), Value((floor9_11080 + 6.0))}; invoke(t5435, NM(276), SITE(3256), t5436, uint32_t(2)); }); });
(void)({ const Value t5437 = ctx_10722; ({ const Value t5438[] = {Value((r4_11067 * 1.06)), Value((floor9_11080 + 5.5)), Value((r4_11067 * 1.02)), Value(floor9_11080)}; invoke(t5437, NM(327), SITE(3257), t5438, uint32_t(4)); }); });
(void)({ const Value t5439 = ctx_10722; invoke(t5439, NM(277), SITE(3258), nullptr, uint32_t(0)); });
}
} else {
if (truthy(({ const Value t5441 = ({ const Value t5440 = get(element(get(p_10730, NM(367), SITE(3259)), n3_11063), NM(346), SITE(3260)); !truthy(t5440) ? t5440 : Value(equal(get(w_11062, NM(83), SITE(3261)), TX(442))); }); !truthy(t5441) ? t5441 : lv_10735; }))) {
{
(void)({ const Value t5442 = ctx_10722; invoke(t5442, NM(35), SITE(3262), nullptr, uint32_t(0)); });
(void)({ const Value t5443 = ctx_10722; ({ const Value t5444[] = {Value(((-num(roll5_10749)) * num(dir_10731)))}; invoke(t5443, NM(279), SITE(3263), t5444, uint32_t(1)); }); });
(void)({ const Value t5445[] = {ctx_10722, Value(R6_11066)}; call(G.knobs_705, undefined, t5445, uint32_t(2)); });
(void)({ const Value t5446 = ctx_10722; invoke(t5446, NM(40), SITE(3264), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t5447 = ctx_10722; ({ const Value t5448[] = {Value(0.0), Value(0.0), Value(Jmax(r4_11067, (R6_11066 - ((W9_10747 / u_10748) / 2.0)))), Value(0.0), Value(G.TAU6_678)}; invoke(t5447, NM(275), SITE(3265), t5448, uint32_t(5)); }); });
}
}
Value see3_11068 = get(element(get(p_10730, NM(367), SITE(3266)), n3_11063), NM(346), SITE(3267));
if (truthy(see3_11068)) {
{
(void)({ const Value t5449 = ctx_10722; ({ const Value t5450[] = {Value((r4_11067 - 0.4)), Value(0.0)}; invoke(t5449, NM(326), SITE(3268), t5450, uint32_t(2)); }); });
(void)({ const Value t5451 = ctx_10722; ({ const Value t5452[] = {Value(0.0), Value(0.0), Value((r4_11067 - 0.4)), Value(0.0), Value(G.TAU6_678)}; invoke(t5451, NM(275), SITE(3269), t5452, uint32_t(5)); }); });
}
}
(void)({ const Value t5453 = G.TYRE_682; set(ctx_10722, NM(27), t5453, SITE(3270)); t5453; });
(void)({ const Value t5454 = base11_10750; set(ctx_10722, NM(30), t5454, SITE(3271)); t5454; });
(void)({ const Value t5455 = ctx_10722; ({ const Value t5456[] = {(truthy(see3_11068) ? TX(194) : TX(443))}; invoke(t5455, NM(204), SITE(3272), t5456, uint32_t(1)); }); });
(void)({ const Value t5458 = (truthy(P15_10739) ? ({ const Value t5457[] = {Value(R6_11066)}; call(rubber2_10762, undefined, t5457, uint32_t(1)); }) : ink2_10741); set(ctx_10722, NM(289), t5458, SITE(3273)); t5458; });
(void)f303(Value((W9_10747 * 0.85)), Value(0.8), u_10748, ctx_10722, base11_10750);
(void)({ const Value t5459 = ctx_10722; invoke(t5459, NM(291), SITE(3274), nullptr, uint32_t(0)); });
(void)({ const Value t5462 = (truthy(P15_10739) ? ({ const Value t5460[] = {({ const Value t5461[] = {get(P15_10739, NM(68), SITE(3275)), TX(365), Value(0.25)}; call(G.mix4_712, undefined, t5461, uint32_t(3)); })}; call(tone3_10740, undefined, t5460, uint32_t(1)); }) : ink2_10741); set(ctx_10722, NM(289), t5462, SITE(3276)); t5462; });
if (truthy(({ const Value t5465 = ({ const Value t5464 = ({ const Value t5463 = P15_10739; !truthy(t5463) ? t5463 : lv_10735; }); !truthy(t5464) ? t5464 : Value(!burst_11064); }); !truthy(t5465) ? t5465 : Value(((R6_11066 - r4_11067) > 2.0)); }))) {
{
Value g_11087 = ({ const Value t5466 = ctx_10722; ({ const Value t5467[] = {Value(0.0), Value(0.0), Value(r4_11067), Value(0.0), Value(0.0), Value(R6_11066)}; invoke(t5466, NM(44), SITE(3277), t5467, uint32_t(6)); }); });
for (Walk t5468(listed({listed({Value(0.0), TX(444)}), listed({Value(0.12), TX(414)}), listed({Value(0.42), TX(445)}), listed({Value(0.66), TX(446)}), listed({Value(0.8), TX(447)}), listed({Value(0.9), TX(448)}), listed({Value(1.0), TX(404)})})); t5468.next();) { const Value t5469 = listOf(t5468.now()); Value t_11088 = element(t5469, 0.0); Value h4_11089 = element(t5469, 1.0);
(void)({ const Value t5470 = g_11087; ({ const Value t5471[] = {t_11088, ({ const Value t5472[] = {h4_11089}; call(tone3_10740, undefined, t5472, uint32_t(1)); })}; invoke(t5470, NM(45), SITE(3278), t5471, uint32_t(2)); }); });
}
(void)({ const Value t5473 = ctx_10722; invoke(t5473, NM(119), SITE(3279), nullptr, uint32_t(0)); });
(void)({ const Value t5474 = ctx_10722; ({ const Value t5475[] = {Value(0.0), Value(0.0), Value((R6_11066 - 0.4)), Value(0.0), Value(G.TAU6_678)}; invoke(t5474, NM(275), SITE(3280), t5475, uint32_t(5)); }); });
(void)({ const Value t5476 = ctx_10722; ({ const Value t5477[] = {Value(r4_11067), Value(0.0)}; invoke(t5476, NM(326), SITE(3281), t5477, uint32_t(2)); }); });
(void)({ const Value t5478 = ctx_10722; ({ const Value t5479[] = {Value(0.0), Value(0.0), Value(r4_11067), Value(0.0), Value(G.TAU6_678)}; invoke(t5478, NM(275), SITE(3282), t5479, uint32_t(5)); }); });
(void)({ const double t5481 = ({ double t5480 = (num(base11_10750) * (equal(lv_10735, Value(2.0)) ? 1.0 : 0.8)); (t5480 * (truthy(see3_11068) ? 0.8 : 1.0)); }); set(ctx_10722, NM(30), Value(t5481), SITE(3283)); t5481; });
(void)({ const Value t5482 = g_11087; set(ctx_10722, NM(27), t5482, SITE(3284)); t5482; });
(void)({ const Value t5483 = ctx_10722; ({ const Value t5484[] = {TX(194)}; invoke(t5483, NM(204), SITE(3285), t5484, uint32_t(1)); }); });
if (equal(lv_10735, Value(2.0))) {
{
(void)({ const Value t5485 = ctx_10722; invoke(t5485, NM(119), SITE(3286), nullptr, uint32_t(0)); });
(void)({ const Value t5486 = ctx_10722; ({ const Value t5487[] = {Value(0.0), Value(0.0), Value((r4_11067 + ((R6_11066 - r4_11067) * 0.72))), Value(0.0), Value(G.TAU6_678)}; invoke(t5486, NM(275), SITE(3287), t5487, uint32_t(5)); }); });
(void)f303(Value(0.7), Value((0.3 * fin2_10737)), u_10748, ctx_10722, base11_10750);
(void)({ const Value t5489 = ({ const Value t5488[] = {TX(449)}; call(tone3_10740, undefined, t5488, uint32_t(1)); }); set(ctx_10722, NM(289), t5489, SITE(3288)); t5489; });
(void)({ const Value t5490 = ctx_10722; invoke(t5490, NM(291), SITE(3289), nullptr, uint32_t(0)); });
(void)({ const Value t5493 = ({ const Value t5491[] = {({ const Value t5492[] = {get(P15_10739, NM(68), SITE(3290)), TX(365), Value(0.25)}; call(G.mix4_712, undefined, t5492, uint32_t(3)); })}; call(tone3_10740, undefined, t5491, uint32_t(1)); }); set(ctx_10722, NM(289), t5493, SITE(3291)); t5493; });
}
}
}
}
if (truthy(({ const Value t5495 = ({ const bool t5494 = equal(get(w_11062, NM(83), SITE(3292)), TX(92)); !t5494 ? Value(t5494) : P15_10739; }); !truthy(t5495) ? t5495 : Value(!burst_11064); }))) {
{
(void)({ const Value t5496 = ctx_10722; invoke(t5496, NM(119), SITE(3293), nullptr, uint32_t(0)); });
(void)({ const Value t5497 = ctx_10722; ({ const Value t5498[] = {Value(0.0), Value(0.0), Value((((R6_11066 * 0.86) + r4_11067) / 2.0)), Value(0.0), Value(G.TAU6_678)}; invoke(t5497, NM(275), SITE(3294), t5498, uint32_t(5)); }); });
(void)({ const double t5499 = ((R6_11066 * 0.86) - r4_11067); set(ctx_10722, NM(290), Value(t5499), SITE(3295)); t5499; });
(void)({ const Value t5500 = base11_10750; set(ctx_10722, NM(30), t5500, SITE(3296)); t5500; });
(void)({ const Value t5502 = ({ const Value t5501[] = {TX(450)}; call(tone3_10740, undefined, t5501, uint32_t(1)); }); set(ctx_10722, NM(289), t5502, SITE(3297)); t5502; });
(void)({ const Value t5503 = ctx_10722; invoke(t5503, NM(291), SITE(3298), nullptr, uint32_t(0)); });
(void)({ const Value t5506 = ({ const Value t5504[] = {({ const Value t5505[] = {get(P15_10739, NM(68), SITE(3299)), TX(365), Value(0.25)}; call(G.mix4_712, undefined, t5505, uint32_t(3)); })}; call(tone3_10740, undefined, t5504, uint32_t(1)); }); set(ctx_10722, NM(289), t5506, SITE(3300)); t5506; });
}
} else {
if (truthy(({ const Value t5508 = ({ const bool t5507 = equal(get(w_11062, NM(83), SITE(3301)), TX(92)); !t5507 ? Value(t5507) : lv_10735; }); !truthy(t5508) ? t5508 : Value(!burst_11064); }))) {
{
(void)({ const Value t5509 = ctx_10722; invoke(t5509, NM(119), SITE(3302), nullptr, uint32_t(0)); });
(void)({ const Value t5510 = ctx_10722; ({ const Value t5511[] = {Value(0.0), Value(0.0), Value((((R6_11066 * 0.86) + r4_11067) / 2.0)), Value(0.0), Value(G.TAU6_678)}; invoke(t5510, NM(275), SITE(3303), t5511, uint32_t(5)); }); });
(void)({ const double t5512 = ((R6_11066 * 0.86) - r4_11067); set(ctx_10722, NM(290), Value(t5512), SITE(3304)); t5512; });
(void)({ const double t5513 = (num(base11_10750) * 0.2); set(ctx_10722, NM(30), Value(t5513), SITE(3305)); t5513; });
(void)({ const Value t5514 = ctx_10722; invoke(t5514, NM(291), SITE(3306), nullptr, uint32_t(0)); });
}
}
}
if (truthy(({ const Value t5517 = ({ const Value t5516 = ({ const bool t5515 = equal(get(w_11062, NM(83), SITE(3307)), TX(442)); !t5515 ? Value(t5515) : lv_10735; }); !truthy(t5516) ? t5516 : Value(!burst_11064); }); !truthy(t5517) ? t5517 : Value(!truthy(see3_11068)); }))) {
{
(void)({ const Value t5518 = ctx_10722; invoke(t5518, NM(35), SITE(3308), nullptr, uint32_t(0)); });
(void)({ const Value t5519 = ctx_10722; ({ const Value t5520[] = {Value(((-num(roll5_10749)) * num(dir_10731)))}; invoke(t5519, NM(279), SITE(3309), t5520, uint32_t(1)); }); });
(void)({ const Value t5521 = ctx_10722; invoke(t5521, NM(119), SITE(3310), nullptr, uint32_t(0)); });
(void)({ const Value t5522 = ctx_10722; ({ const Value t5523[] = {Value(0.0), Value(0.0), Value((R6_11066 - 1.0)), Value(0.0), Value(G.TAU6_678)}; invoke(t5522, NM(275), SITE(3311), t5523, uint32_t(5)); }); });
(void)({ const Value t5524 = ctx_10722; ({ const Value t5525[] = {listed({Value(2.2), Value(3.4)})}; invoke(t5524, NM(445), SITE(3312), t5525, uint32_t(1)); }); });
(void)({ const double t5526 = 2.6; set(ctx_10722, NM(290), Value(t5526), SITE(3313)); t5526; });
(void)({ const Value t5527 = TX(241); set(ctx_10722, NM(325), t5527, SITE(3314)); t5527; });
(void)({ const double t5528 = (num(base11_10750) * 0.45); set(ctx_10722, NM(30), Value(t5528), SITE(3315)); t5528; });
(void)({ const Value t5529 = ctx_10722; invoke(t5529, NM(291), SITE(3316), nullptr, uint32_t(0)); });
(void)({ const Value t5530 = ctx_10722; invoke(t5530, NM(40), SITE(3317), nullptr, uint32_t(0)); });
}
}
bool lead_11069 = (less(n3_11063, Value(0.0), 1) && equal(n3_11063, Value((num(lengthOf(get(a2_10728, NM(236), SITE(3318)), SITE(3319))) - 1.0)))); Value angle_11070 = ((lead_11069 && ({ Value t5532 = get(o_10727, NM(444), SITE(3324)); !equal(t5532, ({ 0.0; undefined; })); })) ? get(o_10727, NM(444), SITE(3320)) : Value(({ double t5531 = (num(roll5_10749) * num(get(element(get(a2_10728, NM(236), SITE(3321)), 0.0), NM(61), SITE(3322)))); (t5531 / num(get(w_11062, NM(61), SITE(3323)))); })));
(void)({ Value t5534; t5534 = ({ const Value t5535 = G.drawCar_7299; const Value t5536 = get(t5535, NM(446), SITE(3325)); if (t5536.none()) goto L5533; ({ const Value t5537[] = {n3_11063, angle_11070, (lead_11069 ? ({ const Value t5538 = get(o_10727, NM(447), SITE(3326)); !t5538.none() ? t5538 : get(o_10727, NM(448), SITE(3327)); }) : get(o_10727, NM(448), SITE(3328)))}; call(t5536, t5535, t5537, uint32_t(3)); }); }); L5533: t5534; });
(void)({ const Value t5539 = ctx_10722; ({ const Value t5540[] = {Value(((-num(angle_11070)) * num(dir_10731)))}; invoke(t5539, NM(279), SITE(3329), t5540, uint32_t(1)); }); });
if (truthy(({ const Value t5541 = see3_11068; !truthy(t5541) ? t5541 : P15_10739; }))) {
{
(void)({ Value t5544 = element(get(p_10730, NM(367), SITE(3330)), n3_11063); Value t5545 = ({ const Value t5543 = (lead_11069 ? ({ const Value t5542 = get(o_10727, NM(447), SITE(3331)); !t5542.none() ? t5542 : get(o_10727, NM(448), SITE(3332)); }) : get(o_10727, NM(448), SITE(3333))); truthy(t5543) ? t5543 : Value(0.0); }); f338(t5544, r4_11067, t5545, (num(angle_11070) * num(dir_10731)), ctx_10722, tone3_10740, u_10748, base11_10750, lv_10735, fin2_10737, P15_10739); });
(void)({ const Value t5546 = ctx_10722; invoke(t5546, NM(40), SITE(3334), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t5547 = ctx_10722; ({ const Value t5548[] = {Value(r4_11067), Value(r4_11067)}; invoke(t5547, NM(188), SITE(3335), t5548, uint32_t(2)); }); });
double l_11071 = (1.0 / (u_10748 * r4_11067)); Value metal_11072 = ({ const Value t5549 = P15_10739; !truthy(t5549) ? t5549 : (truthy(get(P15_10739, NM(110), SITE(3338))) ? get(P15_10739, NM(68), SITE(3336)) : get(P15_10739, NM(68), SITE(3337))); });
if (((r4_11067 * u_10748) > 1.6)) {
{
(void)({ const Value t5550 = ctx_10722; invoke(t5550, NM(119), SITE(3339), nullptr, uint32_t(0)); });
(void)({ const Value t5551 = ctx_10722; ({ const Value t5552[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t5551, NM(275), SITE(3340), t5552, uint32_t(5)); }); });
(void)({ const double t5553 = ((equal(lv_10735, Value(2.0)) ? 0.9 : 0.8) * l_11071); set(ctx_10722, NM(290), Value(t5553), SITE(3341)); t5553; });
(void)({ const double t5554 = (num(base11_10750) * 0.7); set(ctx_10722, NM(30), Value(t5554), SITE(3342)); t5554; });
(void)({ const Value t5555 = ctx_10722; invoke(t5555, NM(291), SITE(3343), nullptr, uint32_t(0)); });
}
}
Value sp_11073 = element(get(p_10730, NM(367), SITE(3344)), n3_11063); bool fine2_11074 = (equal(lv_10735, Value(2.0)) || ((r4_11067 * u_10748) > G.NEAR_677));
if (truthy(({ const Value t5557 = ({ const Value t5556 = P15_10739; !truthy(t5556) ? t5556 : element(sp_11073, 2.0); }); !truthy(t5557) ? t5557 : Value(fine2_11074); }))) {
(void)f334(sp_11073, metal_11072, roll5_10749, dir_10731, base11_10750, ctx_10722, o_10727, tone3_10740, lv_10735, fin2_10737, P15_10739);
} else {
if (truthy(({ const Value t5559 = ({ const Value t5558 = P15_10739; !truthy(t5558) ? t5558 : Value(fine2_11074); }); !truthy(t5559) ? t5559 : get(sp_11073, NM(345), SITE(3345)); }))) {
(void)f331(sp_11073, metal_11072, l_11071, ({ const Value t5561 = (lead_11069 ? ({ const Value t5560 = get(o_10727, NM(447), SITE(3346)); !t5560.none() ? t5560 : get(o_10727, NM(448), SITE(3347)); }) : get(o_10727, NM(448), SITE(3348))); truthy(t5561) ? t5561 : Value(0.0); }), ctx_10722, tone3_10740, base11_10750, o_10727, roll5_10749, dir_10731);
} else {
if (truthy(({ const Value t5562 = P15_10739; !truthy(t5562) ? t5562 : Value(fine2_11074); }))) {
{
(void)({ const Value t5563 = ctx_10722; invoke(t5563, NM(119), SITE(3349), nullptr, uint32_t(0)); });
(void)({ const Value t5564 = ctx_10722; ({ const Value t5565[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t5564, NM(275), SITE(3350), t5565, uint32_t(5)); }); });
(void)({ const Value t5568 = ({ const Value t5566[] = {({ const Value t5567[] = {TX(451), metal_11072, Value(0.16)}; call(G.mix4_712, undefined, t5567, uint32_t(3)); })}; call(tone3_10740, undefined, t5566, uint32_t(1)); }); set(ctx_10722, NM(27), t5568, SITE(3351)); t5568; });
(void)({ const Value t5569 = base11_10750; set(ctx_10722, NM(30), t5569, SITE(3352)); t5569; });
(void)({ const Value t5570 = ctx_10722; invoke(t5570, NM(204), SITE(3353), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t5572 = ({ const Value t5571 = P15_10739; !truthy(t5571) ? t5571 : element(sp_11073, 2.0); }); !truthy(t5572) ? t5572 : Value(fine2_11074); }))) {
} else {
if (truthy(({ const Value t5573 = element(sp_11073, 2.0); !truthy(t5573) ? t5573 : Value(fine2_11074); }))) {
{
(void)({ const Value t5574 = ctx_10722; invoke(t5574, NM(119), SITE(3354), nullptr, uint32_t(0)); });
(void)({ const Value t5575 = ctx_10722; ({ const Value t5576[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t5575, NM(275), SITE(3355), t5576, uint32_t(5)); }); });
(void)({ const Value t5577 = base11_10750; set(ctx_10722, NM(30), t5577, SITE(3356)); t5577; });
(void)({ const Value t5578 = (bare6_10738 ? TX(308) : G.RIM_684); set(ctx_10722, NM(27), t5578, SITE(3357)); t5578; });
(void)({ const Value t5579 = ctx_10722; invoke(t5579, NM(204), SITE(3358), nullptr, uint32_t(0)); });
if ((!bare6_10738 && less(element(sp_11073, 2.0), Value(2.0), 0))) {
{
(void)({ const Value t5580 = G.VOID_683; set(ctx_10722, NM(27), t5580, SITE(3359)); t5580; });
(void)({ const Value t5581 = ctx_10722; ({ const Value t5582[] = {element(sp_11073, 0.0)}; invoke(t5581, NM(204), SITE(3360), t5582, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const Value t5586 = ({ const Value t5584 = ({ const Value t5583 = P15_10739; !truthy(t5583) ? t5583 : element(sp_11073, 2.0); }); !truthy(t5584) ? t5584 : Value(fine2_11074); }); !truthy(t5586) ? t5586 : Value(!truthy((lead_11069 ? ({ const Value t5585 = get(o_10727, NM(447), SITE(3361)); !t5585.none() ? t5585 : get(o_10727, NM(448), SITE(3362)); }) : get(o_10727, NM(448), SITE(3363))))); }))) {
(void)({ const Value t5587 = TX(397); set(ctx_10722, NM(289), t5587, SITE(3364)); t5587; });
}
(void)({ const double t5588 = ((equal(lv_10735, Value(2.0)) ? 0.8 : 0.75) * l_11071); set(ctx_10722, NM(290), Value(t5588), SITE(3365)); t5588; });
double strong_11075 = (num(base11_10750) * (truthy(lv_10735) ? (truthy(element(sp_11073, 2.0)) ? 0.8 : 0.7) : (tiny_10746 ? 0.4 : 0.55))); Value blur3_11076 = ({ const Value t5590 = (lead_11069 ? ({ const Value t5589 = get(o_10727, NM(447), SITE(3366)); !t5589.none() ? t5589 : get(o_10727, NM(448), SITE(3367)); }) : get(o_10727, NM(448), SITE(3368))); truthy(t5590) ? t5590 : Value(0.0); });
double small11_11077 = (truthy(({ const Value t5594 = ({ const Value t5593 = P15_10739; !truthy(t5593) ? t5593 : Value(!fine2_11074); }); !truthy(t5594) ? t5594 : Value(((r4_11067 * u_10748) > 1.6)); })) ? (truthy(({ const Value t5591 = regex(TX(453), ""); ({ const Value t5592[] = {get(w_11062, NM(83), SITE(3371))}; invoke(t5591, NM(72), SITE(3372), t5592, uint32_t(1)); }); })) ? 1.0 : (equal(get(w_11062, NM(83), SITE(3370)), TX(452)) ? 2.0 : (truthy(get(sp_11073, NM(345), SITE(3369))) ? 3.0 : 0.0))) : 0.0);
if (truthy(({ const Value t5596 = ({ const Value t5595 = P15_10739; !truthy(t5595) ? t5595 : Value(fine2_11074); }); !truthy(t5596) ? t5596 : get(sp_11073, NM(345), SITE(3373)); }))) {
} else {
if (truthy(blur3_11076)) {
{
(void)({ const Value t5597 = ctx_10722; invoke(t5597, NM(119), SITE(3374), nullptr, uint32_t(0)); });
(void)({ const Value t5598 = ctx_10722; ({ const Value t5599[] = {Value(0.0), Value(0.0), Value(0.97), Value(0.0), Value(G.TAU6_678)}; invoke(t5598, NM(275), SITE(3375), t5599, uint32_t(5)); }); });
(void)({ const Value t5600 = ink2_10741; set(ctx_10722, NM(27), t5600, SITE(3376)); t5600; });
(void)({ const double t5601 = ((num(base11_10750) * 0.13) * num(blur3_11076)); set(ctx_10722, NM(30), Value(t5601), SITE(3377)); t5601; });
(void)({ const Value t5602 = ctx_10722; invoke(t5602, NM(204), SITE(3378), nullptr, uint32_t(0)); });
(void)({ const Value t5603 = ctx_10722; invoke(t5603, NM(119), SITE(3379), nullptr, uint32_t(0)); });
for (Walk t5604(listed({Value(0.34), Value(0.66)})); t5604.next();) { Value q2_11090 = t5604.now();
{
(void)({ const Value t5605 = ctx_10722; ({ const Value t5606[] = {q2_11090, Value(0.0)}; invoke(t5605, NM(326), SITE(3380), t5606, uint32_t(2)); }); });
(void)({ const Value t5607 = ctx_10722; ({ const Value t5608[] = {Value(0.0), Value(0.0), q2_11090, Value(0.0), Value(G.TAU6_678)}; invoke(t5607, NM(275), SITE(3381), t5608, uint32_t(5)); }); });
}
}
(void)({ const double t5609 = ((strong_11075 * 0.34) * num(blur3_11076)); set(ctx_10722, NM(30), Value(t5609), SITE(3382)); t5609; });
(void)({ const Value t5610 = ctx_10722; invoke(t5610, NM(291), SITE(3383), nullptr, uint32_t(0)); });
if (less(blur3_11076, Value(0.99), 0)) {
for (Walk t5611(listed({listed({Value(0.0), Value(0.6)}), listed({Value(0.16), Value(0.4)}), listed({Value(0.32), Value(0.2)})})); t5611.next();) { const Value t5612 = listOf(t5611.now()); Value a3_11091 = element(t5612, 0.0); Value q2_11092 = element(t5612, 1.0);
{
(void)({ const Value t5613 = ctx_10722; invoke(t5613, NM(35), SITE(3384), nullptr, uint32_t(0)); });
(void)({ const Value t5614 = ctx_10722; ({ const Value t5615[] = {Value(((num(a3_11091) * num(dir_10731)) * num(blur3_11076)))}; invoke(t5614, NM(279), SITE(3385), t5615, uint32_t(1)); }); });
(void)({ const double t5617 = ({ double t5616 = (strong_11075 * (1.0 - num(blur3_11076))); (t5616 * num((truthy(a3_11091) ? q2_11092 : Value((1.0 - (0.4 * num(blur3_11076))))))); }); set(ctx_10722, NM(30), Value(t5617), SITE(3386)); t5617; });
(void)({ const Value t5618 = ctx_10722; ({ const Value t5619[] = {element(sp_11073, (fine2_11074 ? 0.0 : 1.0))}; invoke(t5618, NM(291), SITE(3387), t5619, uint32_t(1)); }); });
(void)({ const Value t5620 = ctx_10722; invoke(t5620, NM(40), SITE(3388), nullptr, uint32_t(0)); });
}
}
}
}
} else {
if (!truthy(({ const Value t5623 = P15_10739; !truthy(t5623) ? t5623 : ({ const Value t5622 = ({ const Value t5621 = element(sp_11073, 4.0); !truthy(t5621) ? t5621 : Value(fine2_11074); }); truthy(t5622) ? t5622 : Value(small11_11077); }); }))) {
{
(void)({ const double t5624 = strong_11075; set(ctx_10722, NM(30), Value(t5624), SITE(3389)); t5624; });
(void)({ const Value t5625 = ctx_10722; ({ const Value t5626[] = {element(sp_11073, (fine2_11074 ? 0.0 : 1.0))}; invoke(t5625, NM(291), SITE(3390), t5626, uint32_t(1)); }); });
}
}
}
}
if (truthy(small11_11077)) {
{
bool L5_11093 = (small11_11077 == 1.0);
for (Walk t5627((L5_11093 ? listed({listed({Value(0.93), TX(454)}), listed({Value(0.62), TX(421)}), listed({Value(0.5), TX(455)}), listed({Value(0.2), TX(456)})}) : ((small11_11077 == 3.0) ? listed({listed({Value(0.98), TX(457)}), listed({Value(0.8), TX(421)}), listed({Value(0.2), TX(457)})}) : listed({listed({Value(0.95), TX(395)}), listed({Value(0.6), TX(454)})})))); t5627.next();) { const Value t5628 = listOf(t5627.now()); Value q2_11094 = element(t5628, 0.0); Value h4_11095 = element(t5628, 1.0);
{
(void)({ const Value t5629 = ctx_10722; invoke(t5629, NM(119), SITE(3391), nullptr, uint32_t(0)); });
(void)({ const Value t5630 = ctx_10722; ({ const Value t5631[] = {Value(0.0), Value(0.0), q2_11094, Value(0.0), Value(G.TAU6_678)}; invoke(t5630, NM(275), SITE(3392), t5631, uint32_t(5)); }); });
(void)({ const Value t5633 = ({ const Value t5632[] = {h4_11095}; call(tone3_10740, undefined, t5632, uint32_t(1)); }); set(ctx_10722, NM(27), t5633, SITE(3393)); t5633; });
(void)({ const Value t5634 = base11_10750; set(ctx_10722, NM(30), t5634, SITE(3394)); t5634; });
(void)({ const Value t5635 = ctx_10722; invoke(t5635, NM(204), SITE(3395), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t5639 = ({ const Value t5638 = ({ const Value t5636 = regex(TX(453), ""); ({ const Value t5637[] = {get(w_11062, NM(83), SITE(3396))}; invoke(t5636, NM(72), SITE(3397), t5637, uint32_t(1)); }); }); !truthy(t5638) ? t5638 : P15_10739; }); !truthy(t5639) ? t5639 : Value(fine2_11074); }))) {
(void)({ bool t5640 = equal(get(w_11062, NM(83), SITE(3398)), TX(458)); f346(t5640, l_11071, (num(angle_11070) * num(dir_10731)), blur3_11076, ctx_10722, tone3_10740, base11_10750); });
}
if (truthy(({ const Value t5642 = ({ const bool t5641 = equal(get(w_11062, NM(83), SITE(3399)), TX(452)); !t5641 ? Value(t5641) : P15_10739; }); !truthy(t5642) ? t5642 : Value(fine2_11074); }))) {
{
Value g_11096 = ({ const Value t5643 = ctx_10722; ({ const Value t5644[] = {Value((-0.2)), Value(0.24), Value(0.03), Value(0.0), Value(0.0), Value(0.6)}; invoke(t5643, NM(44), SITE(3400), t5644, uint32_t(6)); }); });
(void)({ const Value t5645 = g_11096; ({ const Value t5646[] = {Value(0.0), ({ const Value t5647[] = {TX(459)}; call(tone3_10740, undefined, t5647, uint32_t(1)); })}; invoke(t5645, NM(45), SITE(3401), t5646, uint32_t(2)); }); });
(void)({ const Value t5648 = g_11096; ({ const Value t5649[] = {Value(0.42), ({ const Value t5650[] = {TX(460)}; call(tone3_10740, undefined, t5650, uint32_t(1)); })}; invoke(t5648, NM(45), SITE(3402), t5649, uint32_t(2)); }); });
(void)({ const Value t5651 = g_11096; ({ const Value t5652[] = {Value(0.8), ({ const Value t5653[] = {TX(461)}; call(tone3_10740, undefined, t5653, uint32_t(1)); })}; invoke(t5651, NM(45), SITE(3403), t5652, uint32_t(2)); }); });
(void)({ const Value t5654 = g_11096; ({ const Value t5655[] = {Value(1.0), ({ const Value t5656[] = {TX(455)}; call(tone3_10740, undefined, t5656, uint32_t(1)); })}; invoke(t5654, NM(45), SITE(3404), t5655, uint32_t(2)); }); });
(void)({ const Value t5657 = base11_10750; set(ctx_10722, NM(30), t5657, SITE(3405)); t5657; });
(void)({ const Value t5658 = g_11096; set(ctx_10722, NM(27), t5658, SITE(3406)); t5658; });
(void)({ const Value t5659 = ctx_10722; invoke(t5659, NM(119), SITE(3407), nullptr, uint32_t(0)); });
(void)({ const Value t5660 = ctx_10722; ({ const Value t5661[] = {Value(0.0), Value(0.0), Value(0.6), Value(0.0), Value(G.TAU6_678)}; invoke(t5660, NM(275), SITE(3408), t5661, uint32_t(5)); }); });
(void)({ const Value t5662 = ctx_10722; invoke(t5662, NM(204), SITE(3409), nullptr, uint32_t(0)); });
(void)({ const Value t5663 = TX(430); set(ctx_10722, NM(289), t5663, SITE(3410)); t5663; });
(void)({ const double t5664 = (0.8 * l_11071); set(ctx_10722, NM(290), Value(t5664), SITE(3411)); t5664; });
(void)({ const Value t5665 = ctx_10722; invoke(t5665, NM(291), SITE(3412), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5666 = ctx_10722; invoke(t5666, NM(40), SITE(3413), nullptr, uint32_t(0)); });
return undefined;
}
Value w351(const Call& c) { (void)c; const Value o_10727 = c.fn->held_()[0]; const Value ctx_10722 = c.fn->held_()[1]; const Value roll5_10749 = c.fn->held_()[2]; const Value dir_10731 = c.fn->held_()[3]; const Value p_10730 = c.fn->held_()[4]; const Value lv_10735 = c.fn->held_()[5]; const double W9_10747 = num(c.fn->held_()[6]); const double u_10748 = num(c.fn->held_()[7]); const Value base11_10750 = c.fn->held_()[8]; const Value P15_10739 = c.fn->held_()[9]; const Value rubber2_10762 = c.fn->held_()[10]; const Value ink2_10741 = c.fn->held_()[11]; const Value tone3_10740 = c.fn->held_()[12]; const double fin2_10737 = num(c.fn->held_()[13]); const Value a2_10728 = c.fn->held_()[14]; const bool bare6_10738 = truthy(c.fn->held_()[15]); const bool tiny_10746 = truthy(c.fn->held_()[16]); return Value(f351(c[0], c[1], o_10727, ctx_10722, roll5_10749, dir_10731, p_10730, lv_10735, W9_10747, u_10748, base11_10750, P15_10739, rubber2_10762, ink2_10741, tone3_10740, fin2_10737, a2_10728, bare6_10738, tiny_10746)); }
// edges 37822
Value f382(Value w_11279, Value t_11280) { Globals& G = *now_; 
if (truthy(get(t_11280, NM(479), SITE(3576)))) {
return get(t_11280, NM(479), SITE(3577));
}
Value id_11281 = get(get(w_11279, NM(104), SITE(3578)), NM(80), SITE(3579)); Value c2_11282 = ({ const Value t5902 = w_11279; ({ const Value t5903[] = {Value((num(({ Value t5904 = get(t_11280, NM(103), SITE(3580)); add(t5904, get(t_11280, NM(101), SITE(3581))); })) / 2.0))}; invoke(t5902, NM(480), SITE(3582), t5903, uint32_t(1)); }); });
Value e_11283 = ({ const Value t5905 = element(G.EDGE_1023, id_11281); truthy(t5905) ? t5905 : get(G.EDGE_1023, NM(481), SITE(3583)); });
if ((equal(id_11281, TX(48)) && equal(get(c2_11282, NM(199), SITE(3584)), TX(492)))) {
(void)(e_11283 = listed({Value(130.0), Value(150.0)}));
}
if ((equal(id_11281, TX(493)) && !truthy(get(get(c2_11282, NM(329), SITE(3585)), NM(256), SITE(3586))))) {
(void)(e_11283 = listed({Value(120.0), Value(140.0)}));
}
if ((equal(id_11281, TX(47)) && equal(get(c2_11282, NM(199), SITE(3587)), TX(494)))) {
(void)(e_11283 = listed({Value(60.0), Value(60.0)}));
}
return ({ const Value t5908 = listed({({ Value t5906 = get(t_11280, NM(103), SITE(3588)); add(t5906, element(e_11283, 0.0)); }), Value(({ Value t5907 = get(t_11280, NM(101), SITE(3589)); (num(t5907) - num(element(e_11283, 1.0))); }))}); set(t_11280, NM(479), t5908, SITE(3590)); t5908; });
}
// go4 39435
Value f454(Value c2_11763, Value x_11764, Value y_11765, Value r4_11766, Box* cur_11750, Box* subs_11749, Box* M7_11748) { Globals& G = *now_; 
if (!truthy(cur_11750->v)) {
{
(void)({ const Value t6555 = subs_11749->v; ({ const Value t6556[] = {(cur_11750->v = Value(array()))}; invoke(t6555, NM(2), SITE(4114), t6556, uint32_t(1)); }); });
}
}
if (truthy(r4_11766)) {
(void)({ const double t6557 = 1.0; set(cur_11750->v, NM(15), Value(t6557), SITE(4115)); t6557; });
}
if (({ Value t6558 = lengthOf(cur_11750->v, SITE(4116)); less(t6558, Value(G.MOST3_1139), 0); })) {
(void)({ const Value t6559 = cur_11750->v; ({ const Value t6560[] = {f453(c2_11763, x_11764, y_11765, M7_11748)}; invoke(t6559, NM(2), SITE(4117), t6560, uint32_t(1)); }); });
} else {
(void)({ const double t6561 = 1.0; set(cur_11750->v, NM(551), Value(t6561), SITE(4118)); t6561; });
}
return undefined;
}
// disc 39660
Value w487(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_11885 = c.fn->held_()[0]; const Value X_11896 = c.fn->held_()[1]; const Value Y_11897 = c.fn->held_()[2]; const double m3_11890 = num(c.fn->held_()[3]); const Value col_11901 = c.fn->held_()[4]; const bool edge7_11899 = truthy(c.fn->held_()[5]); const Value ink2_11894 = c.fn->held_()[6]; const double w0_11898 = num(c.fn->held_()[7]); const Value x_11892 = c.fn->held_()[8]; Box* ox_11902 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_11891 = c.fn->held_()[10]; const double y_11893 = num(c.fn->held_()[11]); const Value mat5_11895 = c.fn->held_()[12];  Value a2_11934 = c[0]; Value b_11935 = c[1]; Value r4_11936 = c[2]; Value q2_11937 = c[3]; Value t6762 = c[4]; if (t6762.undef()) t6762 = Value(true); Value s2_11938 = t6762; 
(void)({ const Value t6763 = c2_11885; invoke(t6763, NM(119), SITE(4230), nullptr, uint32_t(0)); });
(void)({ const Value t6764 = c2_11885; ({ const Value t6765[] = {f478(a2_11934, x_11892, ox_11902, m3_11890, dir_11891), Value(f479(b_11935, y_11893, m3_11890)), Value(Jmax(0.6, (num(r4_11936) * m3_11890))), Value(0.0), Value(G.TAU8_1155)}; invoke(t6764, NM(275), SITE(4231), t6765, uint32_t(5)); }); });
if (truthy(q2_11937)) {
{
(void)({ const Value t6766 = f480(q2_11937, mat5_11895); set(c2_11885, NM(27), t6766, SITE(4232)); t6766; });
(void)({ const Value t6767 = c2_11885; invoke(t6767, NM(204), SITE(4233), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t6768 = s2_11938; !truthy(t6768) ? t6768 : Value((edge7_11899 || !truthy(q2_11937))); }))) {
{
(void)({ const Value t6769 = ink2_11894; set(c2_11885, NM(289), t6769, SITE(4234)); t6769; });
(void)({ const double t6770 = w0_11898; set(c2_11885, NM(290), Value(t6770), SITE(4235)); t6770; });
(void)({ const Value t6771 = c2_11885; invoke(t6771, NM(291), SITE(4236), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// modern 41599
Value f572(Value P15_12726, double a2_12727, double w_12728, double h4_12729, double i_12730, Value m3_12731, Value shops_12732) { 
Value q2_12734 = ({ Value t8289 = listed({listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(208.0), Value(186.0), Value(156.0)}), listed({Value(186.0), Value(192.0), Value(188.0)}), listed({Value(222.0), Value(214.0), Value(200.0)})}); element(t8289, double(i32((num(f573(1.0, i_12730)) * 5.0)) | i32(0.0))); }); double g_12735 = (truthy(shops_12732) ? 3.8 : 1.0); double fl_12736 = Jmax(1.0, std::floor(((h4_12729 - g_12735) / 2.72))); double up6_12737 = (((h4_12729 - g_12735) - 0.3) / fl_12736); double n3_12738 = Jmax(2.0, Jround((w_12728 / 2.6)));
(void)({ const Value t8290 = P15_12726; ({ const Value t8291[] = {Value(a2_12727), Value((-1.0)), Value(w_12728), Value((h4_12729 + 1.0)), q2_12734}; invoke(t8290, NM(476), SITE(5170), t8291, uint32_t(5)); }); });
(void)({ const Value t8292 = P15_12726; ({ const Value t8293[] = {Value((a2_12727 - 0.3)), Value(h4_12729), Value((w_12728 + 0.6)), Value(0.4), listed({Value(148.0), Value(146.0), Value(140.0)})}; invoke(t8292, NM(476), SITE(5171), t8293, uint32_t(5)); }); });
if (less(f573(2.0, i_12730), Value(0.4), 0)) {
(void)({ const Value t8294 = P15_12726; ({ const Value t8295[] = {Value((a2_12727 + (w_12728 * 0.2))), Value((h4_12729 + 0.4)), Value((w_12728 * 0.6)), Value(2.4), listed({Value(190.0), Value(186.0), Value(176.0)})}; invoke(t8294, NM(476), SITE(5172), t8295, uint32_t(5)); }); });
}
if ((less(m3_12731, Value(3.0), 1) && less(f573(3.0, i_12730), Value(0.5), 0))) {
(void)({ const Value t8296 = P15_12726; ({ const Value t8297[] = {Value((a2_12727 + (w_12728 * 0.42))), Value(g_12735), Value((w_12728 * 0.16)), Value((h4_12729 - g_12735)), ({ const Value t8298 = q2_12734; ({ const Value t8299[] = {Value(function(w574, "", 1, {}, 2))}; invoke(t8298, NM(16), SITE(5173), t8299, uint32_t(1)); }); }), Value(false)}; invoke(t8296, NM(476), SITE(5174), t8297, uint32_t(6)); }); });
}
(void)({ const Value t8300 = P15_12726; ({ const Value t8301[] = {Value((a2_12727 + 0.7)), Value((g_12735 + 0.7)), Value(n3_12738), Value(fl_12736), Value(((w_12728 - 1.0) / n3_12738)), Value(up6_12737), Value(1.5), Value(1.5), Value(((i_12730 * 3.0) + 5.0)), (less(m3_12731, Value(3.0), 1) ? made(SHAPE(81), {listed({Value(232.0), Value(230.0), Value(222.0)})}) : Value(object()))}; invoke(t8300, NM(569), SITE(5175), t8301, uint32_t(10)); }); });
if ((less(m3_12731, Value(3.0), 1) && less(f573(4.0, i_12730), Value(0.45), 0))) {
{ double f3_12741 = 0.0;
for (; (f3_12741 < fl_12736); (f3_12741 = (f3_12741 + 1.0))) {
(void)({ const Value t8303 = P15_12726; ({ const Value t8304[] = {Value((a2_12727 + 0.4)), Value(((g_12735 + 0.35) + (f3_12741 * up6_12737))), Value((((w_12728 - 1.0) / n3_12738) + 2.1)), Value(0.95), ({ Value t8305 = listed({listed({Value(120.0), Value(150.0), Value(160.0)}), listed({Value(196.0), Value(120.0), Value(90.0)}), listed({Value(206.0), Value(178.0), Value(96.0)})}); element(t8305, double(i32((num(f573(5.0, i_12730)) * 3.0)) | i32(0.0))); })}; invoke(t8303, NM(476), SITE(5176), t8304, uint32_t(5)); }); });
} }
}
return undefined;
}
// r 46432
Value w633(const Call& c) { Globals& G = *now_; (void)c;   const Value o_13209 = c.fn->held_()[0];  Value n3_13241 = c[0]; 
return ({ const Value t9705[] = {get(o_13209, NM(492), SITE(6027)), n3_13241}; call(G.hash_268, undefined, t9705, uint32_t(2)); });
}
// run9 48629
double f674(Value h4_13582, Value V5_13578, Value R6_13503) { 
return Jmax(900.0, ({ double t10427 = (1.5 * std::fabs((num(h4_13582) - num(V5_13578)))); (t10427 / ((num(get(R6_13503, NM(130), SITE(6486))) / 100.0) * 0.7)); }));
}
// function 48893
Value w716(const Call& c) { (void)c;   Box* x2_13738 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_13758 = c[0]; 
return Value((std::fabs(({ Value t10618 = element(q2_13758, 1.0); (num(t10618) - num(x2_13738->v)); })) < 150.0));
}
// function 48962
Value w728(const Call& c) { (void)c;     Value a2_13797 = c[0]; Value b_13798 = c[1]; 
return Value(({ Value t10639 = get(a2_13797, NM(7), SITE(6600)); (num(t10639) - num(get(b_13798, NM(7), SITE(6601)))); }));
}
// fuelStop 49242
Value w830(const Call& c) { Globals& G = *now_; (void)c;     Value world_14158 = c[0]; Value a2_14159 = c[1]; Value b_14160 = c[2]; Value dt_14161 = c[3]; Value t11066 = c[4]; if (t11066.undef()) t11066 = Value(object()); const Value t11067 = t11066; needObject(t11067); Value t11068 = get(t11067, NM(774), SITE(6955)); if (t11068.undef()) t11068 = Value(false); Value ask2_14162 = t11068; Value t11069 = get(t11067, NM(673), SITE(6956)); if (t11069.undef()) t11069 = Value(1000000000.0); Value room9_14163 = t11069; Value t11070 = get(t11067, NM(775), SITE(6957)); if (t11070.undef()) t11070 = Value(60.0); Value tank3_14164 = t11070; 
double v_14165 = (less(dt_14161, Value(0.0), 1) ? ((num(b_14160) - num(a2_14159)) / num(dt_14161)) : 0.0); Value hit3_14166 = ({ const Value t11073 = ({ const Value t11071 = world_14158; ({ const Value t11072[] = {Value((num(a2_14159) - num(get(G.FUEL_1487, NM(776), SITE(6958))))), add(b_14160, get(G.FUEL_1487, NM(653), SITE(6959))), TX(54)}; invoke(t11071, NM(100), SITE(6960), t11072, uint32_t(3)); }); }); ({ const Value t11074[] = {Value(function(w831, "", 1, {a2_14159}, 2))}; invoke(t11073, NM(208), SITE(6961), t11074, uint32_t(1)); }); });
if (!truthy(hit3_14166)) {
return made(SHAPE(127), {TX(305), Value(0.0), null, Value(0.0)});
}
double from4_14167 = ({ Value t11075 = get(hit3_14166, NM(103), SITE(6962)); (num(t11075) - num(get(G.FUEL_1487, NM(776), SITE(6963)))); }); Value to2_14168 = ({ Value t11076 = get(hit3_14166, NM(103), SITE(6964)); add(t11076, get(G.FUEL_1487, NM(776), SITE(6965))); }); double left_14169 = (num(get(hit3_14166, NM(103), SITE(6966))) - num(b_14160)); bool still13_14170 = ((less(Value(std::fabs(v_14165)), get(G.FUEL_1487, NM(780), SITE(6967)), 0) && less(b_14160, Value(from4_14167), 3)) && less(b_14160, to2_14168, 2));
Value state4_14171 = (still13_14170 ? TX(650) : (less(b_14160, to2_14168, 1) ? TX(305) : (less(b_14160, Value(from4_14167), 3) ? TX(40) : (less(Value(left_14169), get(G.FUEL_1487, NM(137), SITE(6968)), 2) ? TX(265) : TX(63)))));
double litres2_14172 = 0.0;
if (still13_14170) {
(void)(litres2_14172 = (truthy(ask2_14162) ? ((num(tank3_14164) / num(get(G.FUEL_1487, NM(280), SITE(6969)))) * num(dt_14161)) : 0.0));
}
(void)(litres2_14172 = Jmin(Jmax(0.0, num(room9_14163)), litres2_14172));
return made(SHAPE(128), {state4_14171, Value(litres2_14172), hit3_14166, Value(left_14169), Value(({ double t11077 = litres2_14172; (t11077 * num(get(hit3_14166, NM(743), SITE(6970)))); })), Value(((v_14165 > 0.0) ? (Jmax(0.0, (num(to2_14168) - num(b_14160))) / v_14165) : INFINITY))});
}
// function 51192
Value w889(const Call& c) { (void)c;   const Value b_14741 = c.fn->held_()[0];  Value q2_14750 = c[0]; 
Value c2_14751 = ({ const Value t12434 = b_14741; ({ const Value t12435[] = {Value(function(w890, "", 1, {q2_14750}, 2))}; invoke(t12434, NM(208), SITE(8065), t12435, uint32_t(1)); }); });
return (truthy(c2_14751) ? listed({({ Obj* t12436 = object(2); copyInto(t12436, q2_14750); t12436->put(NM(271), Value((-num(get(c2_14751, NM(271), SITE(8066)))))); Value{t12436}; })}) : listed({q2_14750}));
}
// at19 56992
Value f953(double q2_15283, double d_15284, Value hx7_15177, Value ls_15179, Value lc_15180, Value h4_15176) { 
return listed({({ Value t13548 = add(hx7_15177, Value((num(ls_15179) * q2_15283))); add(t13548, Value((num(lc_15180) * d_15284))); }), Value(({ Value t13549 = add(h4_15176, Value((num(lc_15180) * q2_15283))); (num(t13549) - (num(ls_15179) * d_15284)); }))});
}
// plug 57611
Value w1043(const Call& c) { (void)c;   const Value x_15338 = c.fn->held_()[0]; const Value y_15339 = c.fn->held_()[1]; const Value tint4_15330 = c.fn->held_()[2]; const Value line10_15331 = c.fn->held_()[3]; const Value c2_15327 = c.fn->held_()[4]; const Value w_15328 = c.fn->held_()[5];   
(void)({ Value t14224 = listed({listed({x_15338, Value((num(y_15339) - 0.02))}), listed({add(x_15338, Value(0.03)), add(y_15339, Value(0.07))})}); f964(t14224, 0.03, ({ const Value t14223[] = {TX(879)}; call(tint4_15330, undefined, t14223, uint32_t(1)); }), line10_15331, c2_15327, w_15328); });
(void)({ Value t14226 = listed({listed({add(x_15338, Value(0.03)), add(y_15339, Value(0.07))}), listed({add(x_15338, Value(0.04)), add(y_15339, Value(0.1))})}); f964(t14226, 0.02, ({ const Value t14225[] = {TX(520)}; call(tint4_15330, undefined, t14225, uint32_t(1)); }), line10_15331, c2_15327, w_15328); });
return undefined;
}
// function 60082
Value w1136(const Call& c) { Globals& G = *now_; (void)c;   const Value fine2_16102 = c.fn->held_()[0]; Box* A3_16116 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K2_16097 = c.fn->held_()[2]; Box* c2_16092 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value base11_16100 = c.fn->held_()[4]; const Value close3_16103 = c.fn->held_()[5];   
if (truthy(fine2_16102)) {
{
(void)({ Value t17283 = c2_16092->v; ({ const double t17282 = ({ Value t17281 = A3_16116->v; (num(t17281) * num(get(K2_16097, NM(452), SITE(10914)))); }); set(t17283, NM(30), Value(t17282), SITE(10915)); t17282; }); });
(void)({ Value t17285 = c2_16092->v; ({ const Value t17284 = get(K2_16097, NM(49), SITE(10916)); set(t17285, NM(289), t17284, SITE(10917)); t17284; }); });
(void)({ Value t17287 = c2_16092->v; ({ const double t17286 = (num(get(K2_16097, NM(1048), SITE(10918))) * 2.0); set(t17287, NM(290), Value(t17286), SITE(10919)); t17286; }); });
(void)({ const Value t17288 = c2_16092->v; ({ const Value t17289[] = {get(G.IG_1940, NM(129), SITE(10920))}; invoke(t17288, NM(291), SITE(10921), t17289, uint32_t(1)); }); });
(void)({ Value t17291 = c2_16092->v; ({ const Value t17290 = A3_16116->v; set(t17291, NM(30), t17290, SITE(10922)); t17290; }); });
(void)({ Value t17294 = c2_16092->v; ({ const Value t17293 = ({ const Value t17292[] = {base11_16100, TX(1043), Value(0.5)}; call(G.blend3_1878, undefined, t17292, uint32_t(3)); }); set(t17294, NM(27), t17293, SITE(10923)); t17293; }); });
(void)({ const Value t17295 = c2_16092->v; ({ const Value t17296[] = {get(G.IG_1940, NM(1031), SITE(10924))}; invoke(t17295, NM(204), SITE(10925), t17296, uint32_t(1)); }); });
}
}
(void)({ const Value t17297 = base11_16100; set(c2_16092->v, NM(27), t17297, SITE(10926)); t17297; });
(void)({ const Value t17298 = c2_16092->v; ({ const Value t17299[] = {get(G.IG_1940, NM(129), SITE(10927))}; invoke(t17298, NM(204), SITE(10928), t17299, uint32_t(1)); }); });
if (truthy(fine2_16102)) {
{
(void)({ Value t17302 = c2_16092->v; ({ const Value t17301 = ({ const Value t17300[] = {base11_16100, TX(1052), Value(0.5)}; call(G.blend3_1878, undefined, t17300, uint32_t(3)); }); set(t17302, NM(27), t17301, SITE(10929)); t17301; }); });
(void)({ const Value t17303 = c2_16092->v; ({ const Value t17304[] = {get(G.IG_1940, NM(1054), SITE(10930))}; invoke(t17303, NM(204), SITE(10931), t17304, uint32_t(1)); }); });
(void)({ Value t17307 = c2_16092->v; ({ const Value t17306 = ({ const Value t17305[] = {base11_16100, TX(1052), Value(0.24)}; call(G.blend3_1878, undefined, t17305, uint32_t(3)); }); set(t17307, NM(27), t17306, SITE(10932)); t17306; }); });
(void)({ const Value t17308 = c2_16092->v; ({ const Value t17309[] = {get(G.IG_1940, NM(1055), SITE(10933))}; invoke(t17308, NM(204), SITE(10934), t17309, uint32_t(1)); }); });
Value g_16144 = ({ const Value t17310 = c2_16092->v; ({ const Value t17311[] = {Value(0.0), Value(0.3), Value(0.0), Value(0.0)}; invoke(t17310, NM(301), SITE(10935), t17311, uint32_t(4)); }); });
(void)({ const Value t17312 = g_16144; ({ const Value t17313[] = {Value(0.0), TX(1053)}; invoke(t17312, NM(45), SITE(10936), t17313, uint32_t(2)); }); });
(void)({ const Value t17314 = g_16144; ({ const Value t17315[] = {Value(0.35), TX(953)}; invoke(t17314, NM(45), SITE(10937), t17315, uint32_t(2)); }); });
(void)({ const Value t17316 = g_16144; ({ const Value t17317[] = {Value(1.0), TX(1054)}; invoke(t17316, NM(45), SITE(10938), t17317, uint32_t(2)); }); });
(void)({ const Value t17318 = g_16144; set(c2_16092->v, NM(27), t17318, SITE(10939)); t17318; });
(void)({ const Value t17319 = c2_16092->v; ({ const Value t17320[] = {get(G.IG_1940, NM(129), SITE(10940))}; invoke(t17319, NM(204), SITE(10941), t17320, uint32_t(1)); }); });
}
}
if (truthy(close3_16103)) {
{
(void)({ const Value t17321 = c2_16092->v; invoke(t17321, NM(119), SITE(10942), nullptr, uint32_t(0)); });
{ double i_16145 = 0.0;
for (; (i_16145 < 46.0); (i_16145 = (i_16145 + 1.0))) {
{
double X_16146 = (0.16 - (0.5 * num(({ const Value t17323[] = {Value(i_16145), Value(3.0)}; call(G.hash_268, undefined, t17323, uint32_t(2)); })))); Value Y_16147 = ({ const Value t17324[] = {Value(0.07), Value((num(({ const Value t17325[] = {G.TOP2_1936, Value(X_16146)}; call(G.at6_1938, undefined, t17325, uint32_t(2)); })) - 0.035)), ({ const Value t17326[] = {Value(i_16145), Value(4.0)}; call(G.hash_268, undefined, t17326, uint32_t(2)); })}; call(G.mix3_265, undefined, t17324, uint32_t(3)); });
(void)({ const Value t17327 = c2_16092->v; ({ const Value t17328[] = {Value(X_16146), Y_16147}; invoke(t17327, NM(326), SITE(10943), t17328, uint32_t(2)); }); });
(void)({ const Value t17329 = c2_16092->v; ({ const Value t17330[] = {Value((X_16146 - 0.008)), Value((num(Y_16147) - 0.002))}; invoke(t17329, NM(276), SITE(10944), t17330, uint32_t(2)); }); });
}
} }
(void)({ const Value t17331 = K2_16097; ({ const Value t17332[] = {TX(1055), Value(0.008)}; invoke(t17331, NM(451), SITE(10945), t17332, uint32_t(2)); }); });
}
}
return undefined;
}
// legs 60209
Value f1141(double d_16207, Value c2_16161, bool go4_16176, Value B14_16185, Value fr_16187, Value tall2_16179, Value eat_16174, double f3_16177, double big4_16178) { Globals& G = *now_; 
(void)({ const Value t17502 = c2_16161; invoke(t17502, NM(119), SITE(11038), nullptr, uint32_t(0)); });
double e_16208 = ((d_16207 == 1.0) ? 0.035 : 0.0);
if (go4_16176) {
{
Value h4_16209 = f1140((truthy(e_16208) ? 0.05 : 0.0), 0.06, 0.38, 0.15, (-0.33), 0.1, f3_16177, big4_16178); Value a2_16210 = f1140((truthy(e_16208) ? 0.08 : 0.0), 0.56, 0.88, 0.25, (-0.1), 0.09, f3_16177, big4_16178); Value hip_16211 = listed({add(add(({ const Value t17503[] = {element(element(B14_16185, 2.0), 0.0), element(element(B14_16185, 4.0), 0.0), Value(0.42)}; call(G.mix3_265, undefined, t17503, uint32_t(3)); }), Value(0.02)), Value((e_16208 * 0.5))), Value((num(element(element(B14_16185, 2.0), 1.0)) - 0.035))}); Value sh4_16212 = listed({Value(((num(element(fr_16187, 0.0)) - 0.06) + (e_16208 * 0.5))), Value((num(element(fr_16187, 1.0)) - 0.06))}); Value toe_16213 = listed({({ Value t17504 = add(element(hip_16211, 0.0), Value(0.02)); add(t17504, element(h4_16209, 0.0)); }), add(Value(0.012), element(h4_16209, 1.0))}); double up6_16214 = (less(element(h4_16209, 1.0), Value(0.0), 1) ? (0.7 + (0.5 * num(element(h4_16209, 2.0)))) : (Jpow(num(element(h4_16209, 2.0)), 1.5) * 1.15)); Value hk_16215 = listed({Value(({ Value t17506 = element(toe_16213, 0.0); (num(t17506) - (num(({ const Value t17505[] = {Value(up6_16214)}; call(G.cos4_1917, undefined, t17505, uint32_t(1)); })) * 0.125)); })), add(({ Value t17508 = element(toe_16213, 1.0); add(t17508, Value((num(({ const Value t17507[] = {Value(up6_16214)}; call(G.sin5_1916, undefined, t17507, uint32_t(1)); })) * 0.125))); }), Value(0.006))}); Value kn_16216 = ({ const Value t17509[] = {element(hip_16211, 0.0), element(hip_16211, 1.0), element(hk_16215, 0.0), element(hk_16215, 1.0), Value(0.125), Value(0.13), Value(1.0)}; call(G.bend_1896, undefined, t17509, uint32_t(7)); });
(void)({ Value t17512 = listed({hip_16211, listed({({ const Value t17510[] = {element(hip_16211, 0.0), element(kn_16216, 0.0), Value(0.55)}; call(G.mix3_265, undefined, t17510, uint32_t(3)); }), ({ const Value t17511[] = {element(hip_16211, 1.0), element(kn_16216, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17511, uint32_t(3)); })}), kn_16216}); f1060(c2_16161, t17512, listed({Value(0.075), Value(0.062), Value(0.036)})); });
(void)({ Value t17515 = listed({kn_16216, listed({({ const Value t17513[] = {element(kn_16216, 0.0), element(hk_16215, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t17513, uint32_t(3)); }), ({ const Value t17514[] = {element(kn_16216, 1.0), element(hk_16215, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17514, uint32_t(3)); })}), hk_16215}); f1060(c2_16161, t17515, listed({Value(0.038), Value(0.026), Value(0.016)})); });
(void)({ Value t17518 = listed({hk_16215, listed({({ const Value t17516[] = {element(hk_16215, 0.0), element(toe_16213, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t17516, uint32_t(3)); }), ({ const Value t17517[] = {element(hk_16215, 1.0), element(toe_16213, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17517, uint32_t(3)); })}), toe_16213}); f1060(c2_16161, t17518, listed({Value(0.016), Value(0.015), Value(0.012)})); });
Value paw_16217 = listed({({ Value t17519 = add(element(sh4_16212, 0.0), Value(0.02)); add(t17519, element(a2_16210, 0.0)); }), add(Value(0.012), element(a2_16210, 1.0))}); Value el2_16218 = ({ const Value t17520[] = {element(sh4_16212, 0.0), element(sh4_16212, 1.0), element(paw_16217, 0.0), element(paw_16217, 1.0), Value(0.12), Value(0.15), Value((truthy(element(a2_16210, 1.0)) ? 0.7 : (-0.35)))}; call(G.bend_1896, undefined, t17520, uint32_t(7)); });
(void)({ Value t17523 = listed({sh4_16212, el2_16218, listed({({ const Value t17521[] = {element(el2_16218, 0.0), element(paw_16217, 0.0), Value(0.7)}; call(G.mix3_265, undefined, t17521, uint32_t(3)); }), ({ const Value t17522[] = {element(el2_16218, 1.0), element(paw_16217, 1.0), Value(0.7)}; call(G.mix3_265, undefined, t17522, uint32_t(3)); })}), paw_16217}); f1060(c2_16161, t17523, listed({Value(0.036), Value(0.024), Value(0.015), Value(0.012)})); });
}
} else {
{
if (!(d_16207 == 2.0)) {
(void)({ Value t17524 = listed({listed({Value(((-0.2) + e_16208)), Value(0.022)}), listed({Value(((-0.12) + e_16208)), Value(0.02)}), listed({Value((((-0.02) + e_16208) - (0.02 * num(tall2_16179)))), Value(0.013)})}); f1060(c2_16161, t17524, listed({Value(0.019), Value(0.02), Value(0.012)})); });
}
if ((d_16207 == 0.0)) {
return undefined;
}
if (less(tall2_16179, Value(0.98), 0)) {
{
Value k_16219 = tall2_16179; Value a2_16220 = listed({add(({ const Value t17525[] = {Value(0.115), Value(0.06), k_16219}; call(G.mix3_265, undefined, t17525, uint32_t(3)); }), Value(e_16208)), Value(({ Value t17527 = ({ const Value t17526[] = {Value(0.17), Value(0.3), k_16219}; call(G.mix3_265, undefined, t17526, uint32_t(3)); }); (num(t17527) - (0.05 * num(eat_16174))); }))}); Value w_16221 = listed({add(({ const Value t17528[] = {Value(0.135), Value(0.1), k_16219}; call(G.mix3_265, undefined, t17528, uint32_t(3)); }), Value(e_16208)), Value(({ Value t17530 = ({ const Value t17529[] = {Value(0.08), Value(0.235), k_16219}; call(G.mix3_265, undefined, t17529, uint32_t(3)); }); (num(t17530) - (0.03 * num(eat_16174))); }))}); Value p_16222 = listed({add(({ const Value t17531[] = {Value(0.15), Value(0.118), k_16219}; call(G.mix3_265, undefined, t17531, uint32_t(3)); }), Value(e_16208)), ({ const Value t17532[] = {Value(0.013), Value(0.2), k_16219}; call(G.mix3_265, undefined, t17532, uint32_t(3)); })});
(void)({ Value t17533 = listed({a2_16220, w_16221, p_16222}); f1060(c2_16161, t17533, listed({Value(0.034), Value(0.017), Value(0.012)})); });
}
} else {
(void)({ Value t17534 = listed({listed({Value((0.055 + e_16208)), Value(0.3)}), listed({Value((0.1 + e_16208)), Value(0.235)}), listed({Value((0.118 + e_16208)), Value(0.2)})}); f1060(c2_16161, t17534, listed({Value(0.034), Value(0.017), Value(0.012)})); });
}
}
}
return undefined;
}
// poly 62534
Value w1240(const Call& c) { (void)c; Value self = c.self;  const Value c2_16874 = c.fn->held_()[0]; const Value css12_16876 = c.fn->held_()[1]; const Value ink2_16872 = c.fn->held_()[2];  Value p_16899 = c[0]; Value fill_16900 = c[1]; Value t19157 = c[2]; if (t19157.undef()) t19157 = Value(true); Value stroke_16901 = t19157; Value t19158 = c[3]; if (t19158.undef()) t19158 = Value(1.0); Value al_16902 = t19158; 
(void)({ const Value t19159 = c2_16874; invoke(t19159, NM(119), SITE(12160), nullptr, uint32_t(0)); });
(void)({ const Value t19160 = p_16899; ({ const Value t19161[] = {Value(function(w1241, "", 2, {c2_16874, self}, 2))}; invoke(t19160, NM(21), SITE(12161), t19161, uint32_t(1)); }); });
(void)({ const Value t19162 = c2_16874; invoke(t19162, NM(277), SITE(12162), nullptr, uint32_t(0)); });
if (truthy(fill_16900)) {
{
(void)({ const Value t19164 = ({ const Value t19163[] = {fill_16900, al_16902}; call(css12_16876, undefined, t19163, uint32_t(2)); }); set(c2_16874, NM(27), t19164, SITE(12163)); t19164; });
(void)({ const Value t19165 = c2_16874; invoke(t19165, NM(204), SITE(12164), nullptr, uint32_t(0)); });
}
}
if (truthy(stroke_16901)) {
{
(void)({ const Value t19166 = ink2_16872; set(c2_16874, NM(289), t19166, SITE(12165)); t19166; });
(void)({ const double t19167 = 1.0; set(c2_16874, NM(290), Value(t19167), SITE(12166)); t19167; });
(void)({ const Value t19168 = c2_16874; invoke(t19168, NM(291), SITE(12167), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// go4 62576
Value f1248(Value K2_16925, Value B14_16941, Value T6_16940, Value R6_16942, Value i_16926, Value box11_16937) { Globals& G = *now_; 
return ({ const Value t19255[] = {K2_16925, B14_16941, T6_16940, R6_16942, made(SHAPE(174), {({ const Value t19256 = get(i_16926, NM(492), SITE(12216)); truthy(t19256) ? t19256 : Value(1.0); }), Value(array()), box11_16937})}; call(G.drawRoom_7464, undefined, t19255, uint32_t(5)); });
}
Value w1248(const Call& c) { (void)c; const Value K2_16925 = c.fn->held_()[0]; const Value B14_16941 = c.fn->held_()[1]; const Value T6_16940 = c.fn->held_()[2]; const Value R6_16942 = c.fn->held_()[3]; const Value i_16926 = c.fn->held_()[4]; const Value box11_16937 = c.fn->held_()[5]; return Value(f1248(K2_16925, B14_16941, T6_16940, R6_16942, i_16926, box11_16937)); }
// function 63332
Value w1283(const Call& c) { (void)c;   const Value i_17099 = c.fn->held_()[0]; const Value ink2_17107 = c.fn->held_()[1]; const Value z_17125 = c.fn->held_()[2];  Value K3_17136 = c[0]; 
return ({ const Value t19697 = f1233(K3_17136, i_17099, ink2_17107, undefined); ({ const Value t19698[] = {z_17125}; call(t19697, undefined, t19698, uint32_t(1)); }); });
}
// function 63374
Value w1296(const Call& c) { (void)c;   const Value look7_17110 = c.fn->held_()[0]; const Value K2_17098 = c.fn->held_()[1]; const Value P15_17111 = c.fn->held_()[2]; const Value r4_17112 = c.fn->held_()[3];  Value B14_17163 = c[0]; 
return ({ const Value t19770 = look7_17110; ({ const Value t19771[] = {K2_17098, B14_17163, P15_17111, r4_17112}; invoke(t19770, NM(814), SITE(12576), t19771, uint32_t(4)); }); });
}
// function 63380
Value w1299(const Call& c) { (void)c;   const Value K2_17098 = c.fn->held_()[0]; const Value r4_17112 = c.fn->held_()[1]; const Value i_17099 = c.fn->held_()[2];  Value q2_17167 = c[0]; Value e_17168 = c[1]; 
return ({ const Value t19784 = ({ Value t19783 = get(K2_17098, NM(646), SITE(12581)); element(t19783, get(K2_17098, NM(647), SITE(12582))); }); ({ const Value t19785[] = {Value(Jmod(num(add(q2_17167, f1277(Value(40.0), i_17099))), 1.0)), Value(0.0), ({ const Value t19786 = get(i_17099, NM(227), SITE(12583)); !t19786.none() ? t19786 : Value(200.0); })}; invoke(t19784, NM(1105), SITE(12584), t19785, uint32_t(3)); }); });
}
// tree 63410
Value f1305(Value K2_17194, Value B14_17195, Value name_17196, Value x_17197, Value h4_17198, Value n3_17199) { Globals& G = *now_; 
const Value t19822 = K2_17194; needObject(t19822); Value c2_17200 = get(t19822, NM(186), SITE(12606)); Value css12_17201 = get(t19822, NM(555), SITE(12607)); Value mixc18_17202 = get(t19822, NM(556), SITE(12608)); Value L5_17203 = get(t19822, NM(207), SITE(12609)); Value land2_17204 = get(t19822, NM(104), SITE(12610)); double T6_17205 = (num(h4_17198) * num(get(B14_17195, NM(302), SITE(12611)))); Value l_17206 = ({ const Value t19825 = ({ const bool t19824 = (T6_17205 > 40.0); !t19824 ? Value(t19824) : ({ Value t19823 = get(K2_17194, NM(580), SITE(12612)); element(t19823, add(name_17196, TX(536))); }); }); truthy(t19825) ? t19825 : element(get(K2_17194, NM(580), SITE(12613)), name_17196); }); Value g_17207 = element(l_17206, Jmod(num(n3_17199), num(lengthOf(l_17206, SITE(12614))))); Value X_17208 = ({ const Value t19826 = B14_17195; ({ const Value t19827[] = {x_17197}; invoke(t19826, NM(477), SITE(12615), t19827, uint32_t(1)); }); }); Value Y_17209 = ({ const Value t19828 = B14_17195; ({ const Value t19829[] = {Value(0.0), x_17197}; invoke(t19828, NM(560), SITE(12616), t19829, uint32_t(2)); }); }); Value gold2_17210 = ({ Value t19831; t19831 = ({ const Value t19832 = get(land2_17204, NM(1107), SITE(12617)); if (t19832.none()) goto L19830; element(t19832, name_17196); }); L19830: t19831; }); Value stem2_17213 = ({ const Value t19840 = ({ const Value t19839 = ({ Value t19834; t19834 = ({ const Value t19835 = get(get(get(K2_17194, NM(500), SITE(12618)), NM(104), SITE(12619)), NM(1108), SITE(12620)); if (t19835.none()) goto L19833; element(t19835, name_17196); }); L19833: t19834; }); truthy(t19839) ? t19839 : ({ Value t19837; t19837 = ({ const Value t19838 = get(get(get(K2_17194, NM(500), SITE(12621)), NM(104), SITE(12622)), NM(1109), SITE(12623)); if (t19838.none()) goto L19836; element(t19838, name_17196); }); L19836: t19837; }); }); truthy(t19840) ? t19840 : listed({Value(92.0), Value(76.0), Value(62.0)}); });
if (truthy(({ const Value t19841 = gold2_17210; !truthy(t19841) ? t19841 : Value(less(get(K2_17194, NM(294), SITE(12624)), Value(0.5), 1)); }))) {
{
Value wood5_17224 = f1307(listed({Value(84.0), Value(74.0), Value(66.0)}), css12_17201, L5_17203, mixc18_17202); Value q2_17225 = ({ Value t19842 = get(get(K2_17194, NM(580), SITE(12625)), NM(294), SITE(12626)); element(t19842, Jmod(num(n3_17199), num(lengthOf(get(get(K2_17194, NM(580), SITE(12627)), NM(294), SITE(12628)), SITE(12629))))); });
for (Walk t19843(listed({Value(0.0), Value(1.0)})); t19843.next();) { Value pass2_17226 = t19843.now();
{
(void)({ const Value t19844 = c2_17200; invoke(t19844, NM(119), SITE(12630), nullptr, uint32_t(0)); });
for (Walk t19845(q2_17225); t19845.next();) { const Value t19846 = listOf(t19845.now()); Value a2_17227 = element(t19846, 0.0); Value b_17228 = element(t19846, 1.0); Value e_17229 = element(t19846, 2.0); Value f3_17230 = element(t19846, 3.0); Value deep4_17231 = element(t19846, 4.0);
{
if (!equal(Value((less(deep4_17231, Value(2.0), 1) ? 0.0 : 1.0)), pass2_17226)) {
continue;
}
(void)({ const Value t19847 = c2_17200; ({ const Value t19848[] = {add(X_17208, Value((num(a2_17227) * T6_17205))), Value((num(Y_17209) - (num(b_17228) * T6_17205)))}; invoke(t19847, NM(326), SITE(12631), t19848, uint32_t(2)); }); });
(void)({ const Value t19849 = c2_17200; ({ const Value t19850[] = {add(X_17208, Value((num(e_17229) * T6_17205))), Value((num(Y_17209) - (num(f3_17230) * T6_17205)))}; invoke(t19849, NM(276), SITE(12632), t19850, uint32_t(2)); }); });
}
}
(void)({ const Value t19851 = TX(225); set(c2_17200, NM(325), t19851, SITE(12633)); t19851; });
(void)({ const Value t19852 = wood5_17224; set(c2_17200, NM(289), t19852, SITE(12634)); t19852; });
(void)({ const Value t19855 = (truthy(pass2_17226) ? ({ const Value t19853[] = {Value((T6_17205 * 0.011)), Value(0.6), Value(1.6)}; call(G.clamp4_264, undefined, t19853, uint32_t(3)); }) : ({ const Value t19854[] = {Value((T6_17205 * 0.024)), Value(1.0), Value(5.0)}; call(G.clamp4_264, undefined, t19854, uint32_t(3)); })); set(c2_17200, NM(290), t19855, SITE(12635)); t19855; });
(void)({ const Value t19856 = c2_17200; invoke(t19856, NM(291), SITE(12636), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t19857 = c2_17200; invoke(t19857, NM(119), SITE(12637), nullptr, uint32_t(0)); });
(void)({ const Value t19858 = q2_17225; ({ const Value t19859[] = {Value(function(w1308, "", 2, {c2_17200, X_17208, Value(T6_17205), Y_17209}, 2))}; invoke(t19858, NM(21), SITE(12638), t19859, uint32_t(1)); }); });
(void)({ const Value t19861 = ({ const Value t19860[] = {Value((T6_17205 * 0.005)), Value(0.5), Value(1.1)}; call(G.clamp4_264, undefined, t19860, uint32_t(3)); }); set(c2_17200, NM(290), t19861, SITE(12639)); t19861; });
(void)({ const Value t19862 = c2_17200; invoke(t19862, NM(291), SITE(12640), nullptr, uint32_t(0)); });
(void)({ const Value t19863 = TX(241); set(c2_17200, NM(325), t19863, SITE(12641)); t19863; });
return undefined;
}
}
Value leaf4_17214 = ({ const Value t19865 = ({ const Value t19864 = element(get(land2_17204, NM(1067), SITE(12642)), name_17196); truthy(t19864) ? t19864 : get(get(land2_17204, NM(1067), SITE(12643)), NM(15), SITE(12644)); }); truthy(t19865) ? t19865 : listed({Value(96.0), Value(118.0), Value(72.0)}); });
if (truthy(gold2_17210)) {
(void)(leaf4_17214 = ({ const Value t19866[] = {leaf4_17214, gold2_17210, Value((0.5 * num(get(K2_17194, NM(583), SITE(12645)))))}; call(mixc18_17202, undefined, t19866, uint32_t(3)); }));
}
Value paint4_17215 = f1306(({ const Value t19867 = K2_17194; ({ const Value t19868[] = {({ const Value t19869 = L5_17203; ({ const Value t19870[] = {leaf4_17214}; invoke(t19869, NM(193), SITE(12646), t19870, uint32_t(1)); }); }), Value(0.45)}; invoke(t19867, NM(584), SITE(12647), t19868, uint32_t(2)); }); }), mixc18_17202, L5_17203);
(void)f1309(listed({g_17207}), paint4_17215, MISSING, c2_17200, K2_17194, X_17208, Y_17209, T6_17205, css12_17201);
if (truthy(({ const bool t19871 = less(get(K2_17194, NM(613), SITE(12648)), Value(0.2), 1); !t19871 ? Value(t19871) : get(g_17207, NM(561), SITE(12649)); }))) {
(void)({ Value t19874 = get(g_17207, NM(561), SITE(12650)); Value t19875 = ({ const Value t19872[] = {get(L5_17203, NM(104), SITE(12651)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t19873 = (0.2 + (0.16 * num(get(L5_17203, NM(606), SITE(12652))))); (t19873 + (0.64 * num(get(L5_17203, NM(576), SITE(12653))))); }))}; call(mixc18_17202, undefined, t19872, uint32_t(3)); }); f1309(t19874, t19875, (0.85 * num(get(K2_17194, NM(613), SITE(12654)))), c2_17200, K2_17194, X_17208, Y_17209, T6_17205, css12_17201); });
}
(void)({ Value t19882 = ({ const Value t19879 = get(g_17207, NM(53), SITE(12655)); truthy(t19879) ? t19879 : (truthy(get(g_17207, NM(52), SITE(12657))) ? listed({get(g_17207, NM(52), SITE(12656))}) : (less(({ const Value t19878[] = {g_17207}; call(G.low2_2120, undefined, t19878, uint32_t(1)); }), Value(0.12), 1) ? listed({listed({listed({Value((-0.013)), Value((-0.004))}), listed({Value((-0.012)), add(({ const Value t19876[] = {g_17207}; call(G.low2_2120, undefined, t19876, uint32_t(1)); }), Value(0.02))}), listed({Value(0.012), add(({ const Value t19877[] = {g_17207}; call(G.low2_2120, undefined, t19877, uint32_t(1)); }), Value(0.02))}), listed({Value(0.013), Value((-0.004))})})}) : Value(array()))); }); f1309(t19882, f1306(({ const Value t19880 = L5_17203; ({ const Value t19881[] = {stem2_17213}; invoke(t19880, NM(193), SITE(12658), t19881, uint32_t(1)); }); }), mixc18_17202, L5_17203), MISSING, c2_17200, K2_17194, X_17208, Y_17209, T6_17205, css12_17201); });
(void)({ const Value t19883 = c2_17200; invoke(t19883, NM(119), SITE(12659), nullptr, uint32_t(0)); });
(void)({ const Value t19884 = K2_17194; ({ const Value t19885[] = {c2_17200, g_17207, X_17208, Y_17209, Value(T6_17205)}; invoke(t19884, NM(581), SITE(12660), t19885, uint32_t(5)); }); });
(void)({ const Value t19886 = get(K2_17194, NM(190), SITE(12661)); set(c2_17200, NM(289), t19886, SITE(12662)); t19886; });
(void)({ const double t19887 = 0.7; set(c2_17200, NM(290), Value(t19887), SITE(12663)); t19887; });
(void)({ const Value t19888 = c2_17200; invoke(t19888, NM(35), SITE(12664), nullptr, uint32_t(0)); });
(void)({ const Value t19889 = c2_17200; const Value t19891 = get(t19889, NM(30), SITE(12665)); const double t19892 = (num(t19891) * 0.35); set(t19889, NM(30), Value(t19892), SITE(12666)); t19892; });
(void)({ const Value t19893 = c2_17200; invoke(t19893, NM(291), SITE(12667), nullptr, uint32_t(0)); });
(void)({ const Value t19894 = c2_17200; invoke(t19894, NM(40), SITE(12668), nullptr, uint32_t(0)); });
Value w_17217 = ({ const Value t19895[] = {name_17196, g_17207}; call(G.workOf_284, undefined, t19895, uint32_t(2)); });
if (!truthy(w_17217)) {
return undefined;
}
double day17_17218 = (0.28 + (0.72 * num(get(L5_17203, NM(576), SITE(12669))))); Value sun_17219 = ({ const Value t19896[] = {Value((0.45 + (0.55 * ({ Value t19898 = get(L5_17203, NM(575), SITE(12670)); Jmax(num(t19898), ({ const double t19897 = (0.7 * num(get(L5_17203, NM(585), SITE(12671)))); truthy(t19897) ? t19897 : 0.0; })); }))))}; call(G.clamp4_264, undefined, t19896, uint32_t(1)); }); Value BLACK23_17220 = listed({Value(8.0), Value(10.0), Value(12.0)}); Value light5_17221 = ({ const Value t19899[] = {paint4_17215, ({ const Value t19900[] = {({ const Value t19901 = L5_17203; ({ const Value t19902[] = {leaf4_17214}; invoke(t19901, NM(66), SITE(12672), t19902, uint32_t(1)); }); }), get(L5_17203, NM(349), SITE(12673)), Value(0.22)}; call(mixc18_17202, undefined, t19900, uint32_t(3)); }), Value(0.62)}; call(mixc18_17202, undefined, t19899, uint32_t(3)); });
(void)f1309(get(w_17217, NM(68), SITE(12674)), paint4_17215, MISSING, c2_17200, K2_17194, X_17208, Y_17209, T6_17205, css12_17201);
(void)({ Value t19904 = get(w_17217, NM(65), SITE(12675)); f1309(t19904, ({ const Value t19903[] = {paint4_17215, BLACK23_17220, Value(0.36)}; call(mixc18_17202, undefined, t19903, uint32_t(3)); }), (0.6 * day17_17218), c2_17200, K2_17194, X_17208, Y_17209, T6_17205, css12_17201); });
(void)({ const Value t19905[] = {({ const Value t19906[] = {({ const Value t19907 = get(L5_17203, NM(271), SITE(12676)); truthy(t19907) ? t19907 : Value(0.0); })}; call(G.sunLean_1152, undefined, t19906, uint32_t(1)); }), Value(function(w1310, "", 2, {w_17217, light5_17221, Value(day17_17218), sun_17219, c2_17200, K2_17194, X_17208, Y_17209, Value(T6_17205), css12_17201}, 2))}; call(G.halves_1154, undefined, t19905, uint32_t(2)); });
(void)({ Value t19909 = get(w_17217, NM(69), SITE(12677)); f1309(t19909, ({ const Value t19908[] = {paint4_17215, BLACK23_17220, Value(0.72)}; call(mixc18_17202, undefined, t19908, uint32_t(3)); }), (0.6 * day17_17218), c2_17200, K2_17194, X_17208, Y_17209, T6_17205, css12_17201); });
return undefined;
}
// function 64780
static Sleeper g1495(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17681 = c[0]; 
Value a2_17682 = ({ const Value t22409 = S44_17681; ({ const Value t22410[] = {TX(1165), TX(13)}; invoke(t22409, NM(1129), SITE(14255), t22410, uint32_t(2)); }); }); Value b_17683 = ({ const Value t22411 = S44_17681; ({ const Value t22412[] = {TX(1368), TX(9)}; invoke(t22411, NM(1129), SITE(14256), t22412, uint32_t(2)); }); }); Value t_17684 = ({ const Value t22413 = S44_17681; ({ const Value t22414[] = {TX(1497), add(get(S44_17681, NM(7), SITE(14257)), Value(0.5)), add(get(S44_17681, NM(493), SITE(14258)), Value(0.03)), made(SHAPE(279), {TX(489)})}; invoke(t22413, NM(411), SITE(14259), t22414, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t22415 = S44_17681; ({ const Value t22416[] = {({ const Value t22417 = a2_17682; ({ const Value t22418[] = {Value((num(get(S44_17681, NM(7), SITE(14260))) - 0.1)), get(S44_17681, NM(493), SITE(14261))}; invoke(t22417, NM(1127), SITE(14262), t22418, uint32_t(2)); }); }), ({ const Value t22419 = b_17683; ({ const Value t22420[] = {add(get(S44_17681, NM(7), SITE(14263)), Value(0.5)), get(S44_17681, NM(493), SITE(14264))}; invoke(t22419, NM(1127), SITE(14265), t22420, uint32_t(2)); }); })}; invoke(t22415, NM(292), SITE(14266), t22416, uint32_t(2)); }); })});
(void)({ const double t22421 = (-1.0); set(b_17683, NM(370), Value(t22421), SITE(14267)); t22421; });
(void)({ const Value t22423 = ({ const Value t22422 = TX(1320); set(b_17683, NM(361), t22422, SITE(14268)); t22422; }); set(b_17683, NM(723), t22423, SITE(14269)); t22423; });
(void)({ const double t22424 = 1.0; set(a2_17682, NM(370), Value(t22424), SITE(14270)); t22424; });
{ double i_17685 = 0.0;
for (; (i_17685 < 4.0); (i_17685 = (i_17685 + 1.0))) {
{
(void)(co_await Each{({ const Value t22426 = S44_17681; ({ const Value t22427[] = {({ const Value t22428 = a2_17682; ({ const Value t22429[] = {TX(1235), Value(5.0), made(SHAPE(181), {TX(1227)})}; invoke(t22428, NM(1131), SITE(14271), t22429, uint32_t(3)); }); }), ({ const Value t22430 = b_17683; ({ const Value t22431[] = {({ const Value t22432 = S44_17681; ({ const Value t22433[] = {TX(1320), TX(1464)}; invoke(t22432, NM(1128), SITE(14272), t22433, uint32_t(2)); }); }), Value(5.0), made(SHAPE(181), {TX(1139)})}; invoke(t22430, NM(1131), SITE(14273), t22431, uint32_t(3)); }); })}; invoke(t22426, NM(292), SITE(14274), t22427, uint32_t(2)); }); })});
}
} }
(void)({ const double t22434 = 0.0; set(b_17683, NM(723), Value(t22434), SITE(14275)); t22434; });
(void)({ const Value t22435 = S44_17681; ({ const Value t22436[] = {TX(1405), Value((-24.0)), b_17683}; invoke(t22435, NM(1113), SITE(14276), t22436, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22437 = S44_17681; ({ const Value t22438[] = {({ const Value t22439 = a2_17682; ({ const Value t22440[] = {TX(1261), Value(2.0)}; invoke(t22439, NM(1131), SITE(14277), t22440, uint32_t(2)); }); }), ({ const Value t22441 = b_17683; ({ const Value t22442[] = {TX(117), Value(1.0)}; invoke(t22441, NM(1131), SITE(14278), t22442, uint32_t(2)); }); })}; invoke(t22437, NM(292), SITE(14279), t22438, uint32_t(2)); }); })});
(void)({ const bool t22443 = true; set(t_17684, NM(1135), Value(t22443), SITE(14280)); t22443; });
(void)(co_await Each{({ const Value t22444 = S44_17681; ({ const Value t22445[] = {({ const Value t22446 = a2_17682; ({ const Value t22447[] = {Value((-1.0))}; invoke(t22446, NM(143), SITE(14281), t22447, uint32_t(1)); }); }), ({ const Value t22448 = b_17683; ({ const Value t22449[] = {Value(1.0)}; invoke(t22448, NM(143), SITE(14282), t22449, uint32_t(1)); }); })}; invoke(t22444, NM(292), SITE(14283), t22445, uint32_t(2)); }); })});
co_return undefined;
}
Value w1495(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1495(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64878
Value w1511(const Call& c) { (void)c;   const Value S44_17718 = c.fn->held_()[0];  Value a2_17720 = c[0]; Value i_17721 = c[1]; 
return ({ const Value t22692 = a2_17720; ({ const Value t22693[] = {({ Value t22694 = get(S44_17718, NM(7), SITE(14428)); add(t22694, Value((0.8 * (num(i_17721) - 1.0)))); }), get(S44_17718, NM(493), SITE(14429))}; invoke(t22692, NM(1127), SITE(14430), t22693, uint32_t(2)); }); });
}
// function 64919
static Sleeper g1518(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17734 = c[0]; 
Value a2_17735 = ({ const Value t22765 = S44_17734; ({ const Value t22766[] = {TX(1119), TX(13)}; invoke(t22765, NM(1129), SITE(14476), t22766, uint32_t(2)); }); });
(void)({ const Value t22767 = TX(1467); set(a2_17735, NM(84), t22767, SITE(14477)); t22767; });
(void)(co_await Each{({ const Value t22768 = a2_17735; ({ const Value t22769[] = {get(S44_17734, NM(7), SITE(14478)), get(S44_17734, NM(493), SITE(14479)), made(SHAPE(270), {Value(0.8)})}; invoke(t22768, NM(1127), SITE(14480), t22769, uint32_t(3)); }); })});
(void)({ const double t22770 = 1.0; set(a2_17735, NM(370), Value(t22770), SITE(14481)); t22770; });
Value b_17736 = ({ const Value t22771 = S44_17734; ({ const Value t22772[] = {TX(1400), add(get(S44_17734, NM(7), SITE(14482)), Value(0.6)), get(S44_17734, NM(493), SITE(14483))}; invoke(t22771, NM(411), SITE(14484), t22772, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22773 = a2_17735; ({ const Value t22774[] = {TX(1468), Value(2.4)}; invoke(t22773, NM(1131), SITE(14485), t22774, uint32_t(2)); }); })});
double t_17737 = 0.0;
while ((t_17737 < 1.0)) {
{
(void)(t_17737 = ({ double t22775 = t_17737; (t22775 + (num((co_await Rest{undefined})) / 5.0)); }));
(void)({ const Value t22776 = b_17736; const Value t22778 = get(t22776, NM(7), SITE(14486)); const Value t22779 = add(t22778, Value(0.06)); set(t22776, NM(7), t22779, SITE(14487)); t22779; });
(void)({ const double t22780 = (9.0 * t_17737); set(b_17736, NM(145), Value(t22780), SITE(14488)); t22780; });
}
}
(void)({ const bool t22781 = true; set(b_17736, NM(1135), Value(t22781), SITE(14489)); t22781; });
(void)(co_await Each{({ const Value t22782 = a2_17735; ({ const Value t22783[] = {TX(1129), Value(4.0)}; invoke(t22782, NM(1131), SITE(14490), t22783, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22784 = a2_17735; ({ const Value t22785[] = {TX(1236), Value(2.0)}; invoke(t22784, NM(1131), SITE(14491), t22785, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22786 = a2_17735; ({ const Value t22787[] = {Value((-1.0)), made(SHAPE(270), {Value(0.8)})}; invoke(t22786, NM(143), SITE(14492), t22787, uint32_t(2)); }); })});
co_return undefined;
}
Value w1518(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1518(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65039
static Sleeper g1530(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17765 = c[0]; 
Value b_17766 = ({ const Value t22983 = S44_17765; ({ const Value t22984[] = {({ Obj* t22985 = object(8); copyInto(t22985, ({ const Value t22986 = S44_17765; ({ const Value t22987[] = {TX(1342)}; invoke(t22986, NM(425), SITE(14599), t22987, uint32_t(1)); }); })); t22985->put(NM(460), TX(1565)); t22985->put(NM(258), TX(1565)); t22985->put(NM(151), Value(1.1)); t22985->put(NM(462), Value(0.0)); t22985->put(NM(297), Value(0.0)); t22985->put(NM(286), Value(0.0)); t22985->put(NM(884), TX(1565)); Value{t22985}; }), TX(13)}; invoke(t22983, NM(1129), SITE(14600), t22984, uint32_t(2)); }); }); Value g_17767 = ({ const Value t22988 = S44_17765; ({ const Value t22989[] = {TX(1368), TX(13)}; invoke(t22988, NM(1129), SITE(14601), t22989, uint32_t(2)); }); }); Value l_17768 = ({ const Value t22990[] = {S44_17765, listed({TX(1368), TX(1342), TX(53), TX(1168)}), Value(4.0), TX(13)}; call(G.group3_2136, undefined, t22990, uint32_t(4)); });
(void)({ const Value t22991 = l_17768; ({ const Value t22992[] = {Value(function(w1531, "", 1, {}, 2))}; invoke(t22991, NM(21), SITE(14602), t22992, uint32_t(1)); }); });
(void)({ const Value t22993 = TX(1566); set(b_17766, NM(84), t22993, SITE(14603)); t22993; });
(void)(co_await Each{({ const Value t22994 = S44_17765; ({ Arr* t22995 = array(3); t22995->push(({ const Value t22996 = g_17767; ({ const Value t22997[] = {add(get(S44_17765, NM(7), SITE(14604)), Value(0.4)), get(S44_17765, NM(493), SITE(14605))}; invoke(t22996, NM(1127), SITE(14606), t22997, uint32_t(2)); }); })); t22995->push(({ const Value t22998 = b_17766; ({ const Value t22999[] = {Value((num(get(S44_17765, NM(7), SITE(14607))) - 0.3)), get(S44_17765, NM(493), SITE(14608))}; invoke(t22998, NM(1127), SITE(14609), t22999, uint32_t(2)); }); })); spread(t22995, ({ const Value t23000 = l_17768; ({ const Value t23001[] = {Value(function(w1532, "", 2, {S44_17765}, 2))}; invoke(t23000, NM(16), SITE(14610), t23001, uint32_t(1)); }); })); const Value t22995r = invoke(t22994, NM(292), SITE(14611), t22995->a, uint32_t(t22995->n)); keep(t22995); t22995r; }); })});
(void)({ const double t23002 = (-1.0); set(g_17767, NM(370), Value(t23002), SITE(14612)); t23002; });
(void)({ const double t23003 = 1.0; set(b_17766, NM(370), Value(t23003), SITE(14613)); t23003; });
(void)(co_await Each{({ const Value t23004 = S44_17765; ({ Arr* t23005 = array(3); t23005->push(({ const Value t23006 = b_17766; ({ const Value t23007[] = {TX(1567), Value(3.0)}; invoke(t23006, NM(1131), SITE(14614), t23007, uint32_t(2)); }); })); t23005->push(({ const Value t23008 = g_17767; ({ const Value t23009[] = {TX(1567), Value(3.0)}; invoke(t23008, NM(1131), SITE(14615), t23009, uint32_t(2)); }); })); spread(t23005, ({ const Value t23010 = l_17768; ({ const Value t23011[] = {Value(function(w1533, "", 1, {}, 2))}; invoke(t23010, NM(16), SITE(14616), t23011, uint32_t(1)); }); })); const Value t23005r = invoke(t23004, NM(292), SITE(14617), t23005->a, uint32_t(t23005->n)); keep(t23005); t23005r; }); })});
(void)({ const Value t23012 = S44_17765; ({ const Value t23013[] = {TX(1236), Value((-14.0)), element(l_17768, 0.0)}; invoke(t23012, NM(1113), SITE(14618), t23013, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23014 = S44_17765; ({ Arr* t23015 = array(3); t23015->push(({ const Value t23016 = b_17766; ({ const Value t23017[] = {TX(1427), Value(6.0)}; invoke(t23016, NM(1131), SITE(14619), t23017, uint32_t(2)); }); })); t23015->push(({ const Value t23018 = g_17767; ({ const Value t23019[] = {TX(1427), Value(6.0)}; invoke(t23018, NM(1131), SITE(14620), t23019, uint32_t(2)); }); })); spread(t23015, ({ const Value t23020 = l_17768; ({ const Value t23021[] = {Value(function(w1534, "", 1, {}, 2))}; invoke(t23020, NM(16), SITE(14621), t23021, uint32_t(1)); }); })); const Value t23015r = invoke(t23014, NM(292), SITE(14622), t23015->a, uint32_t(t23015->n)); keep(t23015); t23015r; }); })});
(void)({ const double t23022 = (-1.0); set(b_17766, NM(370), Value(t23022), SITE(14623)); t23022; });
(void)(co_await Each{({ const Value t23023 = S44_17765; ({ Arr* t23024 = array(2); t23024->push(({ const Value t23025 = b_17766; ({ const Value t23026[] = {TX(1390), Value(1.4)}; invoke(t23025, NM(1131), SITE(14624), t23026, uint32_t(2)); }); })); spread(t23024, ({ const Value t23027 = l_17768; ({ const Value t23028[] = {Value(function(w1535, "", 1, {}, 2))}; invoke(t23027, NM(16), SITE(14625), t23028, uint32_t(1)); }); })); const Value t23024r = invoke(t23023, NM(292), SITE(14626), t23024->a, uint32_t(t23024->n)); keep(t23024); t23024r; }); })});
(void)({ const Value t23029 = ({ 0.0; undefined; }); set(b_17766, NM(84), t23029, SITE(14627)); t23029; });
(void)({ const Value t23030 = TX(1566); set(element(l_17768, 1.0), NM(84), t23030, SITE(14628)); t23030; });
(void)(co_await Each{({ const Value t23031 = element(l_17768, 1.0); ({ const Value t23032[] = {TX(1236), Value(2.4)}; invoke(t23031, NM(1131), SITE(14629), t23032, uint32_t(2)); }); })});
(void)({ const Value t23033 = S44_17765; ({ const Value t23034[] = {TX(1488), Value((-18.0)), element(l_17768, 1.0)}; invoke(t23033, NM(1113), SITE(14630), t23034, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23035 = S44_17765; ({ Arr* t23036 = array(1); spread(t23036, ({ const Value t23038 = ({ Arr* t23037 = array(3); t23037->push(b_17766); t23037->push(g_17767); spread(t23037, l_17768); Value{t23037}; }); ({ const Value t23039[] = {Value(function(w1536, "", 1, {}, 2))}; invoke(t23038, NM(16), SITE(14631), t23039, uint32_t(1)); }); })); const Value t23036r = invoke(t23035, NM(292), SITE(14632), t23036->a, uint32_t(t23036->n)); keep(t23036); t23036r; }); })});
co_return undefined;
}
Value w1530(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1530(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66146
static Sleeper g1656(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_18044 = c.fn->held_()[0]; const Value S44_18043 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t25350 = b_18044; ({ const Value t25351[] = {add(element(get(S44_18043, NM(603), SITE(16265)), 1.0), Value(4.0)), get(S44_18043, NM(493), SITE(16266)), made(SHAPE(270), {Value(1.1)})}; invoke(t25350, NM(1127), SITE(16267), t25351, uint32_t(3)); }); })});
(void)({ const bool t25352 = true; set(b_18044, NM(1135), Value(t25352), SITE(16268)); t25352; });
co_return undefined;
}
Value w1656(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1656(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66989
static Sleeper g1757(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18342 = c[0]; 
Value a2_18343 = ({ const Value t27050 = S44_18342; ({ const Value t27051[] = {({ const Value t27052 = S44_18342; ({ const Value t27053[] = {TX(1342), TX(1119)}; invoke(t27052, NM(1128), SITE(17327), t27053, uint32_t(2)); }); }), TX(13)}; invoke(t27050, NM(1129), SITE(17328), t27051, uint32_t(2)); }); }); Value b_18344 = ({ const Value t27054 = S44_18342; ({ const Value t27055[] = {({ const Value t27056 = S44_18342; ({ const Value t27057[] = {TX(53), TX(1118), TX(1165)}; invoke(t27056, NM(1128), SITE(17329), t27057, uint32_t(3)); }); }), TX(9)}; invoke(t27054, NM(1129), SITE(17330), t27055, uint32_t(2)); }); }); Value p_18345 = ({ const Value t27058 = S44_18342; ({ const Value t27059[] = {({ const Value t27060 = S44_18342; ({ const Value t27061[] = {G.DOGS_2146}; invoke(t27060, NM(1128), SITE(17331), t27061, uint32_t(1)); }); }), a2_18343}; invoke(t27058, NM(1130), SITE(17332), t27059, uint32_t(2)); }); }); Value q2_18346 = ({ const Value t27062 = S44_18342; ({ const Value t27063[] = {({ const Value t27064 = S44_18342; ({ const Value t27065[] = {G.DOGS_2146}; invoke(t27064, NM(1128), SITE(17333), t27065, uint32_t(1)); }); }), b_18344}; invoke(t27062, NM(1130), SITE(17334), t27063, uint32_t(2)); }); });
(void)({ const Value t27067 = ({ const Value t27066 = ({ 0.0; undefined; }); set(b_18344, NM(84), t27066, SITE(17335)); t27066; }); set(a2_18343, NM(84), t27067, SITE(17336)); t27067; });
(void)(co_await Each{({ const Value t27068 = S44_18342; ({ const Value t27069[] = {({ const Value t27070 = a2_18343; ({ const Value t27071[] = {Value((num(get(S44_18342, NM(7), SITE(17337))) - 1.2)), get(S44_18342, NM(493), SITE(17338)), G.slow2_2145}; invoke(t27070, NM(1127), SITE(17339), t27071, uint32_t(3)); }); }), ({ const Value t27072 = b_18344; ({ const Value t27073[] = {add(get(S44_18342, NM(7), SITE(17340)), Value(1.2)), get(S44_18342, NM(493), SITE(17341)), G.slow2_2145}; invoke(t27072, NM(1127), SITE(17342), t27073, uint32_t(3)); }); })}; invoke(t27068, NM(292), SITE(17343), t27069, uint32_t(2)); }); })});
(void)({ const bool t27075 = ({ const bool t27074 = true; set(q2_18346, NM(1132), Value(t27074), SITE(17344)); t27074; }); set(p_18345, NM(1132), Value(t27075), SITE(17345)); t27075; });
(void)(co_await Each{({ const Value t27076 = S44_18342; ({ const Value t27077[] = {({ const Value t27078 = p_18345; ({ const Value t27079[] = {Value((num(get(S44_18342, NM(7), SITE(17346))) - 0.45)), Value((num(get(S44_18342, NM(493), SITE(17347))) - 0.1)), made(SHAPE(270), {Value(0.7)})}; invoke(t27078, NM(1127), SITE(17348), t27079, uint32_t(3)); }); }), ({ const Value t27080 = q2_18346; ({ const Value t27081[] = {add(get(S44_18342, NM(7), SITE(17349)), Value(0.45)), Value((num(get(S44_18342, NM(493), SITE(17350))) - 0.1)), made(SHAPE(270), {Value(0.7)})}; invoke(t27080, NM(1127), SITE(17351), t27081, uint32_t(3)); }); })}; invoke(t27076, NM(292), SITE(17352), t27077, uint32_t(2)); }); })});
(void)({ const double t27082 = 1.0; set(p_18345, NM(370), Value(t27082), SITE(17353)); t27082; });
(void)({ const double t27083 = (-1.0); set(q2_18346, NM(370), Value(t27083), SITE(17354)); t27083; });
(void)({ const double t27085 = ({ const double t27084 = 9.0; set(q2_18346, NM(983), Value(t27084), SITE(17355)); t27084; }); set(p_18345, NM(983), Value(t27085), SITE(17356)); t27085; });
(void)(co_await Each{({ const Value t27086[] = {S44_18342, a2_18343, b_18344, ({ const Value t27087 = S44_18342; ({ const Value t27088[] = {Value(9.0), Value(18.0)}; invoke(t27087, NM(126), SITE(17357), t27088, uint32_t(2)); }); })}; call(G.chat_7507, undefined, t27086, uint32_t(4)); })});
(void)({ const bool t27090 = ({ const bool t27089 = false; set(q2_18346, NM(1132), Value(t27089), SITE(17358)); t27089; }); set(p_18345, NM(1132), Value(t27090), SITE(17359)); t27090; });
(void)({ const double t27092 = ({ const double t27091 = 5.0; set(q2_18346, NM(983), Value(t27091), SITE(17360)); t27091; }); set(p_18345, NM(983), Value(t27092), SITE(17361)); t27092; });
(void)(co_await Each{({ const Value t27093 = S44_18342; ({ const Value t27094[] = {({ const Value t27095 = a2_18343; ({ const Value t27096[] = {Value(1.0), G.slow2_2145}; invoke(t27095, NM(143), SITE(17362), t27096, uint32_t(2)); }); }), ({ const Value t27097 = b_18344; ({ const Value t27098[] = {Value((-1.0)), G.slow2_2145}; invoke(t27097, NM(143), SITE(17363), t27098, uint32_t(2)); }); })}; invoke(t27093, NM(292), SITE(17364), t27094, uint32_t(2)); }); })});
co_return undefined;
}
Value w1757(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1757(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67133
static Sleeper g1764(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18382 = c[0]; 
Value a2_18383 = ({ const Value t27363 = S44_18382; ({ const Value t27364[] = {TX(1131), ({ const Value t27365 = S44_18382; ({ const Value t27366[] = {TX(13), TX(9)}; invoke(t27365, NM(1128), SITE(17539), t27366, uint32_t(2)); }); })}; invoke(t27363, NM(1129), SITE(17540), t27364, uint32_t(2)); }); });
(void)({ const Value t27367 = ({ 0.0; undefined; }); set(a2_18383, NM(84), t27367, SITE(17541)); t27367; });
(void)(co_await Each{({ const Value t27368 = a2_18383; ({ const Value t27369[] = {({ Value t27372 = get(G.WC_2107, NM(1073), SITE(17542)); add(t27372, Value((num(({ const Value t27370 = S44_18382; ({ const Value t27371[] = {Value((-1.0)), Value(1.0)}; invoke(t27370, NM(1128), SITE(17543), t27371, uint32_t(2)); }); })) * 2.0))); }), Value(24.2), G.slow2_2145}; invoke(t27368, NM(1127), SITE(17544), t27369, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27373[] = {S44_18382, a2_18383}; call(G.toilet_7494, undefined, t27373, uint32_t(2)); })});
if (truthy(({ const Value t27374 = S44_18382; ({ const Value t27375[] = {Value(0.4)}; invoke(t27374, NM(124), SITE(17545), t27375, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t27376 = a2_18383; ({ const Value t27377[] = {TX(1178), Value(3.0)}; invoke(t27376, NM(1131), SITE(17546), t27377, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t27378 = a2_18383; ({ const Value t27379[] = {Value(0.0), G.slow2_2145}; invoke(t27378, NM(143), SITE(17547), t27379, uint32_t(2)); }); })});
co_return undefined;
}
Value w1764(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1764(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67154
static Sleeper g1769(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18389 = c[0]; 
Value a2_18390 = ({ const Value t27413 = S44_18389; ({ const Value t27414[] = {({ const Value t27415 = S44_18389; ({ const Value t27416[] = {TX(1119), TX(1342), TX(1126), TX(1165)}; invoke(t27415, NM(1128), SITE(17567), t27416, uint32_t(4)); }); }), ({ const Value t27417 = S44_18389; ({ const Value t27418[] = {TX(13), TX(9)}; invoke(t27417, NM(1128), SITE(17568), t27418, uint32_t(2)); }); })}; invoke(t27413, NM(1129), SITE(17569), t27414, uint32_t(2)); }); }); Value k_18391 = (truthy(({ const Value t27421 = S44_18389; ({ const Value t27422[] = {Value(0.4)}; invoke(t27421, NM(124), SITE(17571), t27422, uint32_t(1)); }); })) ? ({ const Value t27419 = S44_18389; ({ const Value t27420[] = {TX(1399), TX(13)}; invoke(t27419, NM(1129), SITE(17570), t27420, uint32_t(2)); }); }) : null);
(void)({ const Value t27423 = ({ 0.0; undefined; }); set(a2_18390, NM(84), t27423, SITE(17572)); t27423; });
if (truthy(k_18391)) {
{
(void)({ const Value t27424 = ({ 0.0; undefined; }); set(k_18391, NM(84), t27424, SITE(17573)); t27424; });
(void)({ const Value t27425 = S44_18389; ({ const Value t27426[] = {({ const Value t27427 = k_18391; ({ const Value t27428[] = {add(get(G.WC_2107, NM(129), SITE(17574)), Value(2.2)), Value(23.9), G.slow2_2145}; invoke(t27427, NM(1127), SITE(17575), t27428, uint32_t(3)); }); })}; invoke(t27425, NM(453), SITE(17576), t27426, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t27429 = a2_18390; ({ const Value t27430[] = {add(get(G.WC_2107, NM(129), SITE(17577)), Value(1.25)), Value(24.2), G.slow2_2145}; invoke(t27429, NM(1127), SITE(17578), t27430, uint32_t(3)); }); })});
(void)({ const double t27431 = (-1.0); set(a2_18390, NM(370), Value(t27431), SITE(17579)); t27431; });
(void)(co_await Each{({ const Value t27432 = a2_18390; ({ const Value t27433[] = {TX(117), Value(2.0)}; invoke(t27432, NM(1131), SITE(17580), t27433, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27434 = a2_18390; ({ const Value t27435[] = {TX(1375), ({ const Value t27436 = S44_18389; ({ const Value t27437[] = {Value(6.0), Value(10.0)}; invoke(t27436, NM(126), SITE(17581), t27437, uint32_t(2)); }); })}; invoke(t27434, NM(1131), SITE(17582), t27435, uint32_t(2)); }); })});
(void)({ const Value t27438 = S44_18389; ({ const Value t27439[] = {TX(1583), Value((-22.0)), a2_18390}; invoke(t27438, NM(1113), SITE(17583), t27439, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27440 = a2_18390; ({ const Value t27441[] = {TX(1261), Value(1.4)}; invoke(t27440, NM(1131), SITE(17584), t27441, uint32_t(2)); }); })});
if (truthy(k_18391)) {
{
(void)(co_await Each{({ const Value t27442 = k_18391; ({ const Value t27443[] = {add(get(G.WC_2107, NM(129), SITE(17585)), Value(1.6)), Value(24.1), G.slow2_2145}; invoke(t27442, NM(1127), SITE(17586), t27443, uint32_t(3)); }); })});
(void)({ const double t27444 = (-1.0); set(k_18391, NM(370), Value(t27444), SITE(17587)); t27444; });
(void)(co_await Each{({ const Value t27445 = S44_18389; ({ const Value t27446[] = {({ const Value t27447 = a2_18390; ({ const Value t27448[] = {TX(1234), Value(5.0), made(SHAPE(272), {Value(1.0)})}; invoke(t27447, NM(1131), SITE(17588), t27448, uint32_t(3)); }); }), ({ const Value t27449 = k_18391; ({ const Value t27450[] = {TX(499), Value(5.0)}; invoke(t27449, NM(1131), SITE(17589), t27450, uint32_t(2)); }); })}; invoke(t27445, NM(292), SITE(17590), t27446, uint32_t(2)); }); })});
(void)({ const Value t27451 = S44_18389; ({ const Value t27452[] = {TX(1583), Value((-22.0)), k_18391}; invoke(t27451, NM(1113), SITE(17591), t27452, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27453 = k_18391; ({ const Value t27454[] = {TX(1404), Value(1.4)}; invoke(t27453, NM(1131), SITE(17592), t27454, uint32_t(2)); }); })});
(void)({ const Value t27455 = S44_18389; ({ const Value t27456[] = {({ const Value t27457 = k_18391; ({ const Value t27458[] = {Value(1.0), G.slow2_2145}; invoke(t27457, NM(143), SITE(17593), t27458, uint32_t(2)); }); })}; invoke(t27455, NM(453), SITE(17594), t27456, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t27459 = a2_18390; ({ const Value t27460[] = {Value(1.0), G.slow2_2145}; invoke(t27459, NM(143), SITE(17595), t27460, uint32_t(2)); }); })});
co_return undefined;
}
Value w1769(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1769(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67212
Value w1778(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18408 = c[0]; 
return ({ const Value t27602 = a2_18408; ({ const Value t27603[] = {Value(0.0), G.slow2_2145}; invoke(t27602, NM(143), SITE(17672), t27603, uint32_t(2)); }); });
}
// function 67277
Value w1792(const Call& c) { (void)c;   const Value p_18440 = c.fn->held_()[0];  Value a2_18441 = c[0]; Value i_18442 = c[1]; 
return ({ const Value t27785 = a2_18441; ({ const Value t27786[] = {p_18440, Value((3.6 + (num(i_18442) * 0.15))), made(SHAPE(272), {Value(1.0)})}; invoke(t27785, NM(1131), SITE(17786), t27786, uint32_t(3)); }); });
}
// B14 68771
Value f1821(Value id_18583, double r4_18584, Value o_18585, Value f3_18586, Value P15_18570, Value MO_18571) { 
return ({ const Value t28596[] = {id_18583, Value(r4_18584), ({ Obj* t28597 = object(4); t28597->put(NM(1111), MO_18571); t28597->put(NM(606), Value(1.0)); t28597->put(NM(754), Value(true)); copyInto(t28597, o_18585); Value{t28597}; }), f3_18586}; call(P15_18570, undefined, t28596, uint32_t(4)); });
}
// function 68844
Value w1834(const Call& c) { (void)c;     Value p_18621 = c[0]; Value q2_18622 = c[1]; 
return Value(({ Value t28818 = element(q2_18622, 1.0); (num(t28818) - num(element(p_18621, 1.0))); }));
}
// billow 72744
static Sleeper g1960(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value w_19280 = c[0]; Value h4_19281 = c[1]; Value seed2_19282 = c[2]; Value ph_19283 = c[3]; Value roots_19284 = c[4]; Value t30866 = c[5]; if (t30866.undef()) t30866 = Value(object()); const Value t30867 = t30866; needObject(t30867); Value t30868 = get(t30867, NM(1148), SITE(20117)); if (t30868.undef()) t30868 = Value(3.0); Value gen_19285 = t30868; Value t30869 = get(t30867, NM(1233), SITE(20118)); if (t30869.undef()) t30869 = Value(7.0); Value kids2_19286 = t30869; Value t30870 = get(t30867, NM(461), SITE(20119)); if (t30870.undef()) t30870 = Value(0.01); Value small11_19287 = t30870; Value t30871 = get(t30867, NM(1234), SITE(20120)); if (t30871.undef()) t30871 = Value(1.0); Value warp_19288 = t30871; Value t30872 = get(t30867, NM(191), SITE(20121)); if (t30872.undef()) t30872 = Value(0.06); Value foot8_19289 = t30872; Value t30873 = get(t30867, NM(989), SITE(20122)); if (t30873.undef()) t30873 = null; Value calm2_19290 = t30873; Value t30874 = get(t30867, NM(211), SITE(20123)); if (t30874.undef()) t30874 = Value(1.0); Value soft9_19291 = t30874; 
double n3_19292 = (num(w_19280) * num(h4_19281)); double W9_19293 = (num(w_19280) / num(h4_19281)); Value S44_19294 = ({ const Value t30876 = ({ const Value t30875[] = {Value(n3_19292)}; construct(global(NM(205), SITE(20124)), t30875, uint32_t(1)); }); ({ const Value t30877[] = {Value((-1.0))}; invoke(t30876, NM(204), SITE(20125), t30877, uint32_t(1)); }); }); Value Z7_19295 = ({ const Value t30878[] = {Value(n3_19292)}; construct(global(NM(205), SITE(20126)), t30878, uint32_t(1)); }); Value wx_19296 = ({ const Value t30879[] = {Value(n3_19292)}; construct(global(NM(205), SITE(20127)), t30879, uint32_t(1)); }); Value wy_19297 = ({ const Value t30880[] = {Value(n3_19292)}; construct(global(NM(205), SITE(20128)), t30880, uint32_t(1)); }); Value ox_19298 = ({ const Value t30881[] = {seed2_19282, Value(1.0)}; call(G.hash_268, undefined, t30881, uint32_t(2)); }); Value oy_19299 = ({ Value t30883 = ({ const Value t30882[] = {seed2_19282, Value(2.0)}; call(G.hash_268, undefined, t30882, uint32_t(2)); }); add(t30883, Value((num(ph_19283) * 0.01))); }); Value r4_19300 = ({ const Value t30884[] = {seed2_19282, Value(31.0)}; call(G.dice3_2270, undefined, t30884, uint32_t(2)); });
{ double j_19309 = 0.0;
for (; less(Value(j_19309), h4_19281, 0); (j_19309 = (j_19309 + 1.0))) {
{
double y_19310 = (1.0 - ((j_19309 + 0.5) / num(h4_19281)));
{ double i_19311 = 0.0;
for (; less(Value(i_19311), w_19280, 0); (i_19311 = (i_19311 + 1.0))) {
{
double x_19312 = ((i_19311 + 0.5) / num(h4_19281)); Value a2_19313 = ({ const Value t30887[] = {add(Value((x_19312 * 0.8)), ox_19298), add(Value((y_19310 * 0.8)), oy_19299)}; call(G.fb_2264, undefined, t30887, uint32_t(2)); }); Value b_19314 = ({ const Value t30888[] = {add(add(Value((x_19312 * 0.8)), oy_19299), Value(0.37)), add(Value((y_19310 * 0.8)), ox_19298)}; call(G.fb_2264, undefined, t30888, uint32_t(2)); }); Value c2_19315 = ({ const Value t30889[] = {add(Value((x_19312 * 2.6)), oy_19299), add(Value((y_19310 * 2.6)), ox_19298)}; call(G.fb_2264, undefined, t30889, uint32_t(2)); });
(void)({ double t30893 = ({ double t30891 = (j_19309 * num(w_19280)); (t30891 + i_19311); }); ({ const double t30892 = (x_19312 + (num(warp_19288) * ({ double t30890 = (0.05 * num(a2_19313)); (t30890 + (0.012 * num(c2_19315))); }))); put(wx_19296, Value(t30893), Value(t30892)); t30892; }); });
(void)({ double t30897 = ({ double t30895 = (j_19309 * num(w_19280)); (t30895 + i_19311); }); ({ const double t30896 = (y_19310 + (num(warp_19288) * ({ double t30894 = (0.04 * num(b_19314)); (t30894 - (0.01 * num(c2_19315))); }))); put(wy_19297, Value(t30897), Value(t30896)); t30896; }); });
}
} }
(void)(co_await Rest{Value((num(w_19280) * 0.3))});
}
} }
Value level2_19301 = roots_19284; Value all6_19302 = ({ const Value t30898 = roots_19284; invoke(t30898, NM(74), SITE(20129), nullptr, uint32_t(0)); });
{ double g_19316 = 1.0;
for (; less(Value(g_19316), gen_19285, 0); (g_19316 = (g_19316 + 1.0))) {
{
Value next3_19317 = Value(array());
for (Walk t30900(level2_19301); t30900.next();) { const Value t30901 = listOf(t30900.now()); Value x_19318 = element(t30901, 0.0); Value y_19319 = element(t30901, 1.0); Value z_19320 = element(t30901, 2.0); Value R6_19321 = element(t30901, 3.0);
{
Value c2_19322 = (truthy(calm2_19290) ? ({ const Value t30902[] = {x_19318, y_19319}; call(calm2_19290, undefined, t30902, uint32_t(2)); }) : Value(0.0)); double m3_19323 = Jround((num(kids2_19286) * ((g_19316 == 1.0) ? 1.0 : 0.8)));
{ double k_19324 = 0.0;
for (; (k_19324 < m3_19323); (k_19324 = (k_19324 + 1.0))) {
{
Value a2_19325 = ({ Value t30907 = ({ const Value t30904[] = {Value(0.0), Value(G.TAU24_2254)}; call(r4_19300, undefined, t30904, uint32_t(2)); }); add(t30907, Value(({ double t30906 = (num(ph_19283) * 0.03); (t30906 * num(({ const Value t30905[] = {Value((-1.0)), Value(1.0)}; call(r4_19300, undefined, t30905, uint32_t(2)); }))); }))); }); double q2_19326 = std::sqrt(num(({ const Value t30908[] = {Value(0.05), Value(1.0)}; call(r4_19300, undefined, t30908, uint32_t(2)); }))); double up6_19327 = std::sin(num(a2_19325)); double size2_19328 = (num(R6_19321) * num(({ const Value t30909[] = {Value(0.3), Value(0.6)}; call(r4_19300, undefined, t30909, uint32_t(2)); }))); double far8_19329 = (0.8 + (0.1 * num(({ const Value t30910[] = {Value((-1.0)), Value(1.0)}; call(r4_19300, undefined, t30910, uint32_t(2)); })))); Value keep4_19330 = call(r4_19300, undefined, nullptr, uint32_t(0));
if (((((up6_19327 < (-0.2)) && less(keep4_19330, Value(0.6), 0)) || less(keep4_19330, Value((num(c2_19322) * 0.8)), 0)) || less(Value(size2_19328), small11_19287, 0))) {
continue;
}
Value Y_19331 = add(y_19319, Value((((num(R6_19321) * far8_19329) * q2_19326) * up6_19327)));
if (less(Y_19331, Value((num(foot8_19289) - (size2_19328 * 0.4))), 0)) {
continue;
}
(void)({ const Value t30911 = next3_19317; ({ const Value t30912[] = {listed({add(x_19318, Value((((num(R6_19321) * far8_19329) * q2_19326) * std::cos(num(a2_19325))))), Y_19331, add(z_19320, Value(((num(R6_19321) * far8_19329) * std::sqrt((1.0 - ((q2_19326 * q2_19326) * 0.96)))))), Value(size2_19328)})}; invoke(t30911, NM(2), SITE(20130), t30912, uint32_t(1)); }); });
}
} }
}
}
for (Walk t30913(next3_19317); t30913.next();) { Value q2_19332 = t30913.now();
(void)({ const Value t30914 = all6_19302; ({ const Value t30915[] = {q2_19332}; invoke(t30914, NM(2), SITE(20131), t30915, uint32_t(1)); }); });
}
(void)(level2_19301 = next3_19317);
}
} }
double done2_19303 = 0.0;
for (Walk t30916(all6_19302); t30916.next();) { const Value t30917 = listOf(t30916.now()); Value cx_19333 = element(t30917, 0.0); Value cy_19334 = element(t30917, 1.0); Value cz_19335 = element(t30917, 2.0); Value R6_19336 = element(t30917, 3.0);
{
Value m3_19337 = add(add(R6_19336, Value((0.05 * num(warp_19288)))), Value(0.02)); double i0_19338 = Jmax(0.0, std::floor(((num(cx_19333) - num(m3_19337)) * num(h4_19281)))); double i1_19339 = ({ double t30918 = (num(w_19280) - 1.0); Jmin(t30918, std::ceil((num(add(cx_19333, m3_19337)) * num(h4_19281)))); }); double j0_19340 = Jmax(0.0, std::floor((((1.0 - num(cy_19334)) - num(m3_19337)) * num(h4_19281)))); double j1_19341 = ({ double t30919 = (num(h4_19281) - 1.0); Jmin(t30919, std::ceil((num(add(Value((1.0 - num(cy_19334))), m3_19337)) * num(h4_19281)))); }); double R22_19342 = (num(R6_19336) * num(R6_19336)); double lim9_19343 = Jpow(num(add(R6_19336, Value(0.03))), 2.0); double kz_19344 = (num(R6_19336) * 0.24); double ks_19345 = (0.006 + (num(R6_19336) * 0.05));
{ double j_19346 = j0_19340;
for (; (j_19346 <= j1_19341); (j_19346 = (j_19346 + 1.0))) {
{
{ double o_19347 = ((j_19346 * num(w_19280)) + i0_19338); double e_19348 = ((j_19346 * num(w_19280)) + i1_19339);
for (; (o_19347 <= e_19348); (o_19347 = (o_19347 + 1.0))) {
{
double dx_19349 = (num(element(wx_19296, o_19347)) - num(cx_19333)); double dy_19350 = (num(element(wy_19297, o_19347)) - num(cy_19334)); double d2_19351 = ((dx_19349 * dx_19349) + (dy_19350 * dy_19350));
if ((d2_19351 > lim9_19343)) {
continue;
}
double s2_19352 = (num(R6_19336) - std::sqrt(d2_19351));
(void)({ double t30924 = o_19347; ({ const Value t30923 = (less(element(S44_19294, o_19347), Value((s2_19352 - ks_19345)), 0) ? Value(s2_19352) : (less(element(S44_19294, o_19347), Value((s2_19352 + ks_19345)), 1) ? element(S44_19294, o_19347) : ({ const Value t30922[] = {Value(s2_19352), element(S44_19294, o_19347), Value(ks_19345)}; call(G.join_2271, undefined, t30922, uint32_t(3)); }))); put(S44_19294, Value(t30924), t30923); t30923; }); });
if ((d2_19351 < R22_19342)) {
{
Value z_19353 = add(cz_19335, Value(std::sqrt((R22_19342 - d2_19351))));
(void)({ double t30929 = o_19347; ({ const Value t30928 = (({ Value t30927 = element(Z7_19295, o_19347); less(t30927, Value((num(z_19353) - kz_19344)), 0); }) ? z_19353 : (({ Value t30926 = element(Z7_19295, o_19347); less(t30926, add(z_19353, Value(kz_19344)), 1); }) ? element(Z7_19295, o_19347) : ({ const Value t30925[] = {z_19353, element(Z7_19295, o_19347), Value(kz_19344)}; call(G.join_2271, undefined, t30925, uint32_t(3)); }))); put(Z7_19295, Value(t30929), t30928); t30928; }); });
}
}
}
} }
if (((done2_19303 = (done2_19303 + ((i1_19339 - i0_19338) * 0.04))) > 160.0)) {
{
(void)(co_await Rest{Value(done2_19303)});
(void)(done2_19303 = 0.0);
}
}
}
} }
}
}
Value C7_19304 = ({ const Value t30930[] = {Value(n3_19292)}; construct(global(NM(205), SITE(20132)), t30930, uint32_t(1)); }); Value box11_19305 = Value(function(w1961, "box11", 1, {Value(n3_19292), h4_19281, w_19280, S44_19294, Z7_19295}, 0));
Value B0_19306 = (co_await Each{({ const Value t30931[] = {Value(Jmax(3.0, Jround((num(h4_19281) * 0.075))))}; call(box11_19305, undefined, t30931, uint32_t(1)); })}); Value B1_19307 = (co_await Each{({ const Value t30932[] = {Value(Jmax(2.0, Jround((num(h4_19281) * 0.026))))}; call(box11_19305, undefined, t30932, uint32_t(1)); })}); Value B25_19308 = (co_await Each{({ const Value t30933[] = {Value(Jmax(1.0, Jround((num(h4_19281) * 0.009))))}; call(box11_19305, undefined, t30933, uint32_t(1)); })});
{ double o_19372 = 0.0;
for (; (o_19372 < n3_19292); (o_19372 = (o_19372 + 1.0))) {
{
if (!truthy(element(B1_19307, o_19372))) {
(void)({ double t30936 = o_19372; ({ const Value t30935 = element(B0_19306, o_19372); put(B1_19307, Value(t30936), t30935); t30935; }); });
}
if (!truthy(element(B25_19308, o_19372))) {
(void)({ double t30938 = o_19372; ({ const Value t30937 = element(B1_19307, o_19372); put(B25_19308, Value(t30938), t30937); t30937; }); });
}
Value z_19373 = (less(element(S44_19294, o_19372), Value(0.0), 1) ? element(Z7_19295, o_19372) : element(B25_19308, o_19372));
(void)({ double t30944 = o_19372; ({ const Value t30943 = ({ const Value t30939[] = {Value(({ double t30942 = (1.25 * ({ Value t30940 = element(B0_19306, o_19372); (num(t30940) - num(element(B1_19307, o_19372))); })); (t30942 + (1.5 * ({ Value t30941 = element(B1_19307, o_19372); (num(t30941) - num(element(B25_19308, o_19372))); }))); })), Value((-0.1)), Value(0.2)}; call(G.clamp4_264, undefined, t30939, uint32_t(3)); }); put(C7_19304, Value(t30944), t30943); t30943; }); });
(void)({ double t30953 = o_19372; ({ const Value t30952 = ({ Value t30951 = ({ Value t30949 = ({ Value t30946 = element(B0_19306, o_19372); add(t30946, Value((0.8 * ({ Value t30945 = element(B1_19307, o_19372); (num(t30945) - num(element(B0_19306, o_19372))); })))); }); add(t30949, Value(({ double t30948 = (num(soft9_19291) * 0.42); (t30948 * ({ Value t30947 = element(B25_19308, o_19372); (num(t30947) - num(element(B1_19307, o_19372))); })); }))); }); add(t30951, Value(({ double t30950 = (num(soft9_19291) * 0.05); (t30950 * (num(z_19373) - num(element(B25_19308, o_19372)))); }))); }); put(Z7_19295, Value(t30953), t30952); t30952; }); });
}
} }
(void)(co_await Rest{Value((num(w_19280) * 4.0))});
co_return made(SHAPE(375), {S44_19294, Z7_19295, C7_19304});
}
Value w1960(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1960(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// some2 79986
Value f2157(Value f3_21250, bool uniform_21170, Value Q6_21161, Value M7_21162) { 
return (uniform_21170 ? ({ const Value t34439[] = {element(Q6_21161, 0.0)}; call(f3_21250, undefined, t34439, uint32_t(1)); }) : ({ const Value t34440 = Q6_21161; ({ const Value t34441[] = {Value(function(w2158, "", 2, {M7_21162, f3_21250}, 2))}; invoke(t34440, NM(73), SITE(22182), t34441, uint32_t(1)); }); }));
}
// function 80047
Value w2194(const Call& c) { (void)c;     Value q2_21318 = c[0]; 
return Value(less(get(q2_21318, NM(763), SITE(22218)), Value(0.3), 1));
}
// pole3 80180
Value f2216(Value z_21429, Value X_21430, double high4_21431, double arm3_21432, Value out10_21405, Value f3_21414, Value dz_21415, Value PX_21407, Value PY_21408, Value world_21409, Value mixc18_21411, Value L5_21412, Value kind3_21420, Value smear_21419, Value css12_21410, Value c2_21406, Value BLACK23_21416, Value now4_21425) { 
return ({ const Value t34642 = out10_21405; ({ const Value t34643[] = {listed({z_21429, Value(function(w2217, "", 0, {f3_21414, z_21429, dz_21415, PX_21407, X_21430, PY_21408, world_21409, mixc18_21411, L5_21412, kind3_21420, smear_21419, css12_21410, c2_21406, Value(high4_21431), Value(arm3_21432), BLACK23_21416, now4_21425}, 2))})}; invoke(t34642, NM(2), SITE(22339), t34643, uint32_t(1)); }); });
}
// lumps 82993
Value f2300(Value l_22641, Value col_22642, double up6_22643, Box* c2_22022, Box* tone3_22123, Value z_22595, Box* frost_22113, Box* L5_22080, Box* snowy7_22112, Box* white2_22074, Box* ground8_22116, Box* airy2_22121, Value st6_22025, Box* here3_22050) { Globals& G = *now_; 
(void)({ const Value t37964 = c2_22022->v; invoke(t37964, NM(119), SITE(24286), nullptr, uint32_t(0)); });
for (Walk t37965(l_22641); t37965.next();) { const Value t37966 = listOf(t37965.now()); Value x_22644 = element(t37966, 0.0); Value y_22645 = element(t37966, 1.0); Value w2_22646 = element(t37966, 2.0); Value h5_22647 = element(t37966, 3.0);
{
(void)({ const Value t37967 = c2_22022->v; ({ const Value t37968[] = {Value((num(x_22644) - num(w2_22646))), add(y_22645, Value((num(w2_22646) * 0.1)))}; invoke(t37967, NM(326), SITE(24287), t37968, uint32_t(2)); }); });
(void)({ const Value t37969 = c2_22022->v; ({ const Value t37970[] = {Value((num(x_22644) - (num(w2_22646) * (0.8 + (0.2 * num(({ const Value t37971[] = {Value(4.0)}; call(h5_22647, undefined, t37971, uint32_t(1)); }))))))), Value((num(y_22645) - ({ double t37973 = (num(w2_22646) * up6_22643); (t37973 * (0.5 + (0.3 * num(({ const Value t37972[] = {Value(5.0)}; call(h5_22647, undefined, t37972, uint32_t(1)); }))))); })))}; invoke(t37969, NM(276), SITE(24288), t37970, uint32_t(2)); }); });
(void)({ const Value t37974 = c2_22022->v; ({ const Value t37975[] = {Value((num(x_22644) - (num(w2_22646) * 0.2))), Value((num(y_22645) - ({ double t37977 = (num(w2_22646) * up6_22643); (t37977 * (0.9 + (0.3 * num(({ const Value t37976[] = {Value(6.0)}; call(h5_22647, undefined, t37976, uint32_t(1)); }))))); })))}; invoke(t37974, NM(276), SITE(24289), t37975, uint32_t(2)); }); });
(void)({ const Value t37978 = c2_22022->v; ({ const Value t37979[] = {add(x_22644, Value((num(w2_22646) * 0.5))), Value((num(y_22645) - ({ double t37981 = (num(w2_22646) * up6_22643); (t37981 * (0.8 + (0.2 * num(({ const Value t37980[] = {Value(7.0)}; call(h5_22647, undefined, t37980, uint32_t(1)); }))))); })))}; invoke(t37978, NM(276), SITE(24290), t37979, uint32_t(2)); }); });
(void)({ const Value t37982 = c2_22022->v; ({ const Value t37983[] = {add(x_22644, w2_22646), add(y_22645, Value((num(w2_22646) * 0.1)))}; invoke(t37982, NM(276), SITE(24291), t37983, uint32_t(2)); }); });
(void)({ const Value t37984 = c2_22022->v; invoke(t37984, NM(277), SITE(24292), nullptr, uint32_t(0)); });
}
}
(void)({ Value t37989 = c2_22022->v; ({ const Value t37988 = ({ const Value t37985[] = {f2592(z_22595, f2588(({ const Value t37986 = L5_22080->v; ({ const Value t37987[] = {col_22642}; invoke(t37986, NM(193), SITE(24293), t37987, uint32_t(1)); }); }), Value(0.6), snowy7_22112, white2_22074), ground8_22116, L5_22080, airy2_22121, st6_22025, here3_22050)}; call(G.css2_2554, undefined, t37985, uint32_t(1)); }); set(t37989, NM(27), t37988, SITE(24294)); t37988; }); });
(void)({ const Value t37990 = c2_22022->v; invoke(t37990, NM(204), SITE(24295), nullptr, uint32_t(0)); });
return undefined;
}
// function 83244
Value w2326(const Call& c) { (void)c;   Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t38305 = c2_22022->v; invoke(t38305, NM(204), SITE(24468), nullptr, uint32_t(0)); });
}
// under_2 83496
Value w2345(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_23001 = c.fn->held_()[0]; const double SP__23003 = num(c.fn->held_()[1]); const double N8_23002 = num(c.fn->held_()[2]); const Value Y2_23000 = c.fn->held_()[3];  Value p_23028 = c[0]; 
if (!truthy(p_23028)) {
return Value(9.0);
}
Value i_23029 = ({ const Value t38752[] = {Value(((num(element(p_23028, 0.0)) - num(x02_23001)) / SP__23003)), Value(0.0), Value((N8_23002 - 1.001))}; call(G.clamp4_264, undefined, t38752, uint32_t(3)); }); double j_23030 = double(i32(num(i_23029)) | i32(0.0));
return Value(({ double t38754 = (num(element(p_23028, 1.0)) - 2.0); (t38754 - num(({ const Value t38753[] = {element(Y2_23000, j_23030), element(Y2_23000, Jmin((N8_23002 - 1.0), (j_23030 + 1.0))), Value((num(i_23029) - j_23030))}; call(G.mix3_265, undefined, t38753, uint32_t(3)); }))); }));
}
// function 85025
Value w2462(const Call& c) { (void)c;   Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_23907 = c[0]; Value i_23908 = c[1]; 
return ({ const Value t41262 = c2_22022->v; const Value t41263 = element(t41262, (truthy(i_23908) ? TX(257) : TX(258))); ({ const Value t41264[] = {element(p_23907, 0.0), Value(({ Value t41265 = element(p_23907, 1.0); (num(t41265) - num(element(p_23907, 2.0))); }))}; call(t41263, t41262, t41264, uint32_t(2)); }); });
}
// top3 85326
double f2467(double X_23950, Value world_22024, Box* white2_22074) { Globals& G = *now_; 
Value h5_23951 = ({ const Value t41279 = world_22024; ({ const Value t41280[] = {Value(X_23950)}; invoke(t41279, NM(42), SITE(26149), t41280, uint32_t(1)); }); }); double high4_23952 = ({ double t41285 = ({ Value t41284 = ({ const Value t41281[] = {h5_23951, Value(1500.0), Value(2150.0)}; call(G.ease_267, undefined, t41281, uint32_t(3)); }); (num(t41284) * num(({ const Value t41282[] = {({ const Value t41283[] = {get(world_22024, NM(492), SITE(26150)), Value(830.0), Value((X_23950 / 700.0))}; call(G.noise_269, undefined, t41283, uint32_t(3)); }), Value((-0.2)), Value(0.5)}; call(G.ease_267, undefined, t41282, uint32_t(3)); }))); }); (t41285 * (less(white2_22074->v, Value(0.8), 1) ? 1.0 : 0.0)); });
return ({ double t41290 = (({ double t41288 = (0.32 + (0.22 * num(({ const Value t41286[] = {get(world_22024, NM(492), SITE(26151)), Value(831.0), Value((X_23950 / 7.0))}; call(G.noise_269, undefined, t41286, uint32_t(3)); })))); (t41288 + (0.1 * num(({ const Value t41287[] = {get(world_22024, NM(492), SITE(26152)), Value(832.0), Value((X_23950 / 1.7))}; call(G.noise_269, undefined, t41287, uint32_t(3)); })))); }) * num(white2_22074->v)); (t41290 + (high4_23952 * (1.7 + (0.25 * num(({ const Value t41289[] = {get(world_22024, NM(492), SITE(26153)), Value(833.0), Value((X_23950 / 60.0))}; call(G.noise_269, undefined, t41289, uint32_t(3)); })))))); });
}
// tone 86033
Value w2538(const Call& c) { Globals& G = *now_; (void)c;   const double kin6_24346 = num(c.fn->held_()[0]); Box* tone3_22123 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_24342 = c.fn->held_()[2]; Box* L5_22080 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_24341 = c.fn->held_()[4]; const double lit__24347 = num(c.fn->held_()[5]); Box* ground8_22116 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* airy2_22121 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value st6_22025 = c.fn->held_()[8]; Box* here3_22050 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value h5_24379 = c[0]; 
return ({ const Value t42466[] = {f2531(h5_24379, kin6_24346, tone3_22123, z_24342, L5_22080, o_24341, lit__24347, ground8_22116, airy2_22121, st6_22025, here3_22050)}; call(G.css2_2554, undefined, t42466, uint32_t(1)); });
}
// function 86350
Value w2560(const Call& c) { Globals& G = *now_; (void)c;     Value n4_24567 = c[0]; 
return ({ const Value t43022 = ({ const Value t43020 = ({ const Value t43019[] = {Value(double(i32(num(n4_24567)) | i32(0.0))), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t43019, uint32_t(3)); }); ({ const Value t43021[] = {Value(16.0)}; invoke(t43020, NM(1193), SITE(27188), t43021, uint32_t(1)); }); }); ({ const Value t43023[] = {Value(2.0), TX(10)}; invoke(t43022, NM(1194), SITE(27189), t43023, uint32_t(2)); }); });
}
// back6 85120
Value f2662(Value z_24995, Value up6_24996, double M7_22160, Box* c2_22022, Box* PX_22058, Box* X0_22158, double dX_22157, Box* PY_22059, Value P15_22161, Box* carX_22053, Box* s2_22045, Box* f3_22043, Box* dz_22035, Box* yh_22055, Box* H0_22052) { if (missing(up6_24996)) up6_24996 = Value(0.0); 
{ double i_24997 = M7_22160;
for (; (i_24997 >= 0.0); (i_24997 = (i_24997 - 1.0))) {
{
Value q2_24998 = f2660(i_24997, z_24995);
(void)({ const Value t43483 = c2_22022->v; ({ const Value t43484[] = {f2571(add(X0_22158->v, Value((i_24997 * dX_22157))), q2_24998, carX_22053, s2_22045, f3_22043, dz_22035), Value(f2572(add(element(P15_22161, i_24997), up6_24996), q2_24998, yh_22055, H0_22052, f3_22043, dz_22035))}; invoke(t43483, NM(276), SITE(27466), t43484, uint32_t(2)); }); });
}
} }
return undefined;
}
Value w2662(const Call& c) { (void)c; const double M7_22160 = num(c.fn->held_()[0]); Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_22058 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* X0_22158 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double dX_22157 = num(c.fn->held_()[4]); Box* PY_22059 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value P15_22161 = c.fn->held_()[6]; Box* carX_22053 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_22045 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_22043 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_22035 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_22055 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_22052 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f2662(c[0], c[1], M7_22160, c2_22022, PX_22058, X0_22158, dX_22157, PY_22059, P15_22161, carX_22053, s2_22045, f3_22043, dz_22035, yh_22055, H0_22052)); }
// hot3 85682
double f2676(Value X_25080, Box* lamps4_22093, Box* lampK_22090, Box* glare2_22097, Box* own9_22030, Box* highK_22091) { Globals& G = *now_; 
return (truthy(lamps4_22093->v) ? ({ double t43530 = Jmin(1.3, ({ double t43528 = ({ double t43526 = (num(lampK_22090->v) * (0.25 + (0.75 * num(glare2_22097->v)))); (t43526 * std::exp(((-Jmax(0.0, ((num(X_25080) - num(own9_22030->v)) - 3.0))) / 70.0))); }); (t43528 + ({ double t43527 = (0.6 * num(highK_22091->v)); (t43527 * std::exp(((-Jmax(0.0, ((num(X_25080) - num(own9_22030->v)) - 3.0))) / 130.0))); })); })); (t43530 * num(({ const Value t43529[] = {Value((num(X_25080) - num(own9_22030->v))), Value(2.2), Value(7.0)}; call(G.ease_267, undefined, t43529, uint32_t(3)); }))); }) : 0.0);
}
Value w2676(const Call& c) { (void)c; Box* lamps4_22093 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* lampK_22090 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* glare2_22097 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own9_22030 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* highK_22091 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f2676(c[0], lamps4_22093, lampK_22090, glare2_22097, own9_22030, highK_22091)); }
// joint2 89565
Value f2754(Value name_25492, Value front7_25493, Value tow_25494, Value can5_25495) { Globals& G = *now_; 
const Value t44389 = listOf(get(front7_25493, NM(418), SITE(28160))); Value x_25496 = element(t44389, 0.0); Value t_25497 = ({ Obj* t44390 = object(5); copyInto(t44390, tow_25494); t44390->put(NM(166), Value((num(get(tow_25494, NM(166), SITE(28161))) - num(x_25496)))); t44390->put(NM(158), Value((num(get(tow_25494, NM(158), SITE(28162))) - num(x_25496)))); t44390->put(NM(4), ({ const Value t44391 = get(tow_25494, NM(4), SITE(28163)); ({ const Value t44392[] = {Value(function(w2755, "", 1, {x_25496}, 2))}; invoke(t44391, NM(16), SITE(28164), t44392, uint32_t(1)); }); })); t44390->put(NM(394), listed({Value((num(element(get(tow_25494, NM(394), SITE(28165)), 0.0)) - num(x_25496))), element(get(tow_25494, NM(394), SITE(28166)), 1.0)})); Value{t44390}; });
for (Walk t44393(G.KEYS2_2814); t44393.next();) { Value k_25500 = t44393.now();
if (equal(Value(kindOf(element(t_25497, k_25500))), TX(523))) {
(void)({ const Value t44395 = ({ const Value t44394[] = {element(t_25497, k_25500), Value((-num(x_25496)))}; call(G.slide2_2813, undefined, t44394, uint32_t(2)); }); put(t_25497, k_25500, t44395); t44395; });
}
}
(void)({ const Value t44396[] = {front7_25493}; call(G.ready5_2815, undefined, t44396, uint32_t(1)); });
(void)({ const Value t44397[] = {t_25497}; call(G.ready5_2815, undefined, t44397, uint32_t(1)); });
(void)({ const Value t44399 = G.JOINT_1595; const Value t44400 = name_25492; Value t44398 = element(t44399, t44400); if (!truthy(t44398)) { t44398 = Value(function(w2756, "", 0, {front7_25493, t_25497}, 2)); put(t44399, t44400, t44398); } t44398; });
if (truthy(can5_25495)) {
(void)({ const Value t44402 = G.CAN_1626; const Value t44403 = name_25492; Value t44401 = element(t44402, t44403); if (!truthy(t44401)) { t44401 = can5_25495; put(t44402, t44403, t44401); } t44401; });
}
return undefined;
}
// chimney2 89877
Value f2761(Value K2_25522, Value x_25523, Value y_25524, double w_25525, double h4_25526, Value o_25527) { Globals& G = *now_; 
const Value t44465 = K2_25522; needObject(t44465); Value c2_25528 = get(t44465, NM(186), SITE(28216)); Value L5_25529 = get(t44465, NM(207), SITE(28217)); Value css12_25530 = get(t44465, NM(555), SITE(28218)); Value mixc18_25531 = get(t44465, NM(556), SITE(28219)); Value l_25533 = ({ Value t44466 = G.PROFILE_2853; element(t44466, get(o_25527, NM(83), SITE(28220))); }); Value z_25534 = get(o_25527, NM(493), SITE(28221)); Value face7_25535 = get(o_25527, NM(169), SITE(28222)); Value glowK_25537 = get(o_25527, NM(524), SITE(28223)); Value Q6_25540 = ({ const Value t44467 = l_25533; ({ const Value t44468[] = {Value(function(w2766, "", 2, {x_25523, Value(w_25525), y_25524, Value(h4_25526), o_25527}, 2))}; invoke(t44467, NM(16), SITE(28224), t44468, uint32_t(1)); }); });

(void)({ const Value t44469 = c2_25528; invoke(t44469, NM(35), SITE(28225), nullptr, uint32_t(0)); });
(void)f2767(c2_25528, Q6_25540, o_25527, y_25524);
(void)({ const Value t44471 = ({ const Value t44470[] = {f2764(face7_25535, mixc18_25531, L5_25529, glowK_25537, K2_25522, z_25534)}; call(css12_25530, undefined, t44470, uint32_t(1)); }); set(c2_25528, NM(27), t44471, SITE(28226)); t44471; });
(void)({ const Value t44472 = c2_25528; invoke(t44472, NM(204), SITE(28227), nullptr, uint32_t(0)); });
(void)({ const Value t44473 = c2_25528; invoke(t44473, NM(121), SITE(28228), nullptr, uint32_t(0)); });
Value X0_25542 = element(element(Q6_25540, 0.0), 0.0); double W9_25543 = (num(element(({ const Value t44474 = Q6_25540; ({ const Value t44475[] = {Value((-1.0))}; invoke(t44474, NM(81), SITE(28229), t44475, uint32_t(1)); }); }), 0.0)) - num(X0_25542)); double foot8_25544 = (equal(get(o_25527, NM(83), SITE(28230)), TX(2081)) ? 0.48 : 0.44);
(void)({ const Value t44477 = ({ const Value t44476[] = {f2764(listed({Value(146.0), Value(84.0), Value(62.0)}), mixc18_25531, L5_25529, glowK_25537, K2_25522, z_25534)}; call(css12_25530, undefined, t44476, uint32_t(1)); }); set(c2_25528, NM(27), t44477, SITE(28231)); t44477; });
(void)({ const Value t44478 = c2_25528; invoke(t44478, NM(119), SITE(28232), nullptr, uint32_t(0)); });
(void)({ const Value t44479 = c2_25528; ({ const Value t44480[] = {X0_25542, add(y_25524, Value(6.0))}; invoke(t44479, NM(326), SITE(28233), t44480, uint32_t(2)); }); });
(void)({ const Value t44481 = c2_25528; ({ const Value t44482[] = {X0_25542, Value((num(y_25524) - ((h4_25526 * foot8_25544) * 0.9)))}; invoke(t44481, NM(276), SITE(28234), t44482, uint32_t(2)); }); });
double n3_25545 = 14.0;
{ double i_25558 = 0.0;
for (; (i_25558 <= n3_25545); (i_25558 = (i_25558 + 1.0))) {
(void)({ const Value t44484 = c2_25528; ({ const Value t44485[] = {add(X0_25542, Value(((W9_25543 * i_25558) / n3_25545))), Value((num(y_25524) - (h4_25526 * ((foot8_25544 - 0.03) + (0.07 * num(({ const Value t44486[] = {get(o_25527, NM(492), SITE(28235)), Value((60.0 + i_25558))}; call(G.hash_268, undefined, t44486, uint32_t(2)); })))))))}; invoke(t44484, NM(276), SITE(28236), t44485, uint32_t(2)); }); });
} }
(void)({ const Value t44487 = c2_25528; ({ const Value t44488[] = {add(X0_25542, Value(W9_25543)), add(y_25524, Value(6.0))}; invoke(t44487, NM(276), SITE(28237), t44488, uint32_t(2)); }); });
(void)({ const Value t44489 = c2_25528; invoke(t44489, NM(204), SITE(28238), nullptr, uint32_t(0)); });
(void)({ const Value t44490 = c2_25528; invoke(t44490, NM(119), SITE(28239), nullptr, uint32_t(0)); });
{ double i_25559 = 0.0;
for (; (i_25559 < 4.0); (i_25559 = (i_25559 + 1.0))) {
{
double b_25560 = (foot8_25544 * ({ double t44492 = (0.2 + (0.2 * i_25559)); (t44492 + (0.06 * num(f2762((70.0 + i_25559), o_25527)))); }));
(void)({ const Value t44493 = c2_25528; ({ const Value t44494[] = {X0_25542, Value((num(y_25524) - (h4_25526 * b_25560)))}; invoke(t44493, NM(326), SITE(28240), t44494, uint32_t(2)); }); });
{ double e_25561 = 1.0;
for (; (e_25561 <= 9.0); (e_25561 = (e_25561 + 1.0))) {
(void)({ const Value t44496 = c2_25528; ({ const Value t44497[] = {add(X0_25542, Value(((W9_25543 * e_25561) / 9.0))), Value((num(y_25524) - (h4_25526 * (b_25560 + (0.016 * (num(({ const Value t44498[] = {get(o_25527, NM(492), SITE(28241)), Value((80.0 + i_25559)), Value(e_25561)}; call(G.hash_268, undefined, t44498, uint32_t(3)); })) - 0.5))))))}; invoke(t44496, NM(276), SITE(28242), t44497, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t44500 = ({ const Value t44499[] = {f2764(listed({Value(112.0), Value(62.0), Value(48.0)}), mixc18_25531, L5_25529, glowK_25537, K2_25522, z_25534), Value(0.55)}; call(css12_25530, undefined, t44499, uint32_t(2)); }); set(c2_25528, NM(289), t44500, SITE(28243)); t44500; });
(void)({ const double t44501 = Jmax(0.7, (h4_25526 * 0.016)); set(c2_25528, NM(290), Value(t44501), SITE(28244)); t44501; });
(void)({ const Value t44502 = c2_25528; invoke(t44502, NM(291), SITE(28245), nullptr, uint32_t(0)); });
(void)({ const Value t44503 = c2_25528; invoke(t44503, NM(119), SITE(28246), nullptr, uint32_t(0)); });
{ double i_25562 = 0.0;
for (; (i_25562 < 3.0); (i_25562 = (i_25562 + 1.0))) {
(void)({ const Value t44505 = c2_25528; ({ const Value t44506[] = {X0_25542, Value((num(y_25524) - (h4_25526 * ({ double t44507 = (0.6 + (0.13 * i_25562)); (t44507 + (0.05 * num(f2762((90.0 + i_25562), o_25527)))); })))), Value(W9_25543), Value(Jmax(0.6, (h4_25526 * 0.018)))}; invoke(t44505, NM(120), SITE(28247), t44506, uint32_t(4)); }); });
} }
(void)({ const Value t44508 = c2_25528; ({ const Value t44509[] = {X0_25542, Value((num(y_25524) - (h4_25526 * 1.02))), Value(W9_25543), Value((h4_25526 * 0.075))}; invoke(t44508, NM(120), SITE(28248), t44509, uint32_t(4)); }); });
(void)({ const Value t44511 = ({ const Value t44510[] = {f2764(listed({Value(128.0), Value(66.0), Value(50.0)}), mixc18_25531, L5_25529, glowK_25537, K2_25522, z_25534), Value(0.5)}; call(css12_25530, undefined, t44510, uint32_t(2)); }); set(c2_25528, NM(27), t44511, SITE(28249)); t44511; });
(void)({ const Value t44512 = c2_25528; invoke(t44512, NM(204), SITE(28250), nullptr, uint32_t(0)); });
Value shade10_25546 = f2764(({ const Value t44513[] = {listed({Value(70.0), Value(44.0), Value(50.0)}), face7_25535, Value(0.18)}; call(mixc18_25531, undefined, t44513, uint32_t(3)); }), mixc18_25531, L5_25529, glowK_25537, K2_25522, z_25534); double hard_25547 = ({ double t44515 = ({ double t44514 = (0.24 + (0.66 * num(get(L5_25529, NM(575), SITE(28251))))); (t44514 * (0.3 + (0.7 * num(get(L5_25529, NM(576), SITE(28252)))))); }); double t44516 = (0.7 * num(glowK_25537)); Jmax(Jmax(t44515, t44516), (0.5 * num(get(L5_25529, NM(576), SITE(28253))))); });
(void)({ const Value t44517[] = {Value((-num(get(o_25527, NM(575), SITE(28254))))), Value(function(w2769, "", 2, {c2_25528, x_25523, Value(w_25525), y_25524, Value(h4_25526), Value(foot8_25544), css12_25530, shade10_25546, Value(hard_25547), o_25527}, 2))}; call(G.halves_1154, undefined, t44517, uint32_t(2)); });
(void)({ const Value t44518[] = {Value((-num(get(o_25527, NM(575), SITE(28255))))), Value(function(w2770, "", 2, {c2_25528, Value(w_25525), x_25523, y_25524, Value(h4_25526), Value(foot8_25544), css12_25530, shade10_25546, Value(hard_25547), o_25527}, 2))}; call(G.halves_1154, undefined, t44518, uint32_t(2)); });
(void)({ const Value t44519 = c2_25528; invoke(t44519, NM(119), SITE(28256), nullptr, uint32_t(0)); });
{ double i_25575 = 0.0;
for (; (i_25575 < 7.0); (i_25575 = (i_25575 + 1.0))) {
{
double a2_25576 = ((-1.0) + ((2.0 * num(({ double t44521 = i_25575; add(Value(t44521), f2762((190.0 + i_25575), o_25527)); }))) / 7.0)); Value xx_25577 = add(x_25523, Value(((a2_25576 * w_25525) * 0.5))); double y02_25578 = (num(y_25524) - ((h4_25526 * foot8_25544) * (1.0 - (0.5 * std::fabs(a2_25576)))));
(void)({ const Value t44522 = c2_25528; ({ const Value t44523[] = {xx_25577, Value(y02_25578)}; invoke(t44522, NM(326), SITE(28257), t44523, uint32_t(2)); }); });
(void)({ const Value t44524 = c2_25528; ({ const Value t44525[] = {add(xx_25577, Value(((a2_25576 * w_25525) * 0.09))), Value((y02_25578 + (h4_25526 * 0.14)))}; invoke(t44524, NM(276), SITE(28258), t44525, uint32_t(2)); }); });
(void)({ const Value t44526 = c2_25528; ({ const Value t44527[] = {add(add(xx_25577, Value(((a2_25576 * w_25525) * 0.2))), Value(2.0)), Value((y02_25578 + (h4_25526 * 0.34)))}; invoke(t44526, NM(276), SITE(28259), t44527, uint32_t(2)); }); });
(void)({ const Value t44528 = c2_25528; ({ const Value t44529[] = {add(xx_25577, Value(((a2_25576 * w_25525) * 0.1))), Value((y02_25578 + (h4_25526 * 0.2)))}; invoke(t44528, NM(276), SITE(28260), t44529, uint32_t(2)); }); });
(void)({ const Value t44530 = c2_25528; invoke(t44530, NM(277), SITE(28261), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t44532 = ({ const Value t44531[] = {shade10_25546, Value((0.42 * hard_25547))}; call(css12_25530, undefined, t44531, uint32_t(2)); }); set(c2_25528, NM(27), t44532, SITE(28262)); t44532; });
(void)({ const Value t44533 = c2_25528; invoke(t44533, NM(204), SITE(28263), nullptr, uint32_t(0)); });
if (truthy(({ const bool t44534 = less(get(K2_25522, NM(613), SITE(28264)), Value(0.15), 1); t44534 ? Value(t44534) : get(o_25527, NM(561), SITE(28265)); }))) {
{
(void)({ const Value t44535 = c2_25528; invoke(t44535, NM(119), SITE(28266), nullptr, uint32_t(0)); });
{ double i_25579 = 0.0;
for (; (i_25579 < 9.0); (i_25579 = (i_25579 + 1.0))) {
{
Value xx_25580 = add(X0_25542, Value(((W9_25543 * num(({ double t44537 = i_25579; add(Value(t44537), f2762((210.0 + i_25579), o_25527)); }))) / 9.0)));
(void)({ const Value t44538 = c2_25528; ({ const Value t44539[] = {xx_25580, Value((num(y_25524) - (h4_25526 * (foot8_25544 * num(f2762((220.0 + i_25579), o_25527)))))), Value((W9_25543 * 0.09)), Value(1.0)}; invoke(t44538, NM(120), SITE(28267), t44539, uint32_t(4)); }); });
}
} }
(void)({ const Value t44540 = c2_25528; ({ const Value t44541[] = {X0_25542, Value((num(y_25524) - (h4_25526 * 1.02))), Value(W9_25543), Value((h4_25526 * 0.05))}; invoke(t44540, NM(120), SITE(28268), t44541, uint32_t(4)); }); });
(void)({ const Value t44544 = ({ const Value t44542[] = {({ const Value t44543[] = {get(L5_25529, NM(104), SITE(28269)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.3 + (0.6 * num(get(L5_25529, NM(576), SITE(28270))))))}; call(mixc18_25531, undefined, t44543, uint32_t(3)); }), Value(0.85)}; call(css12_25530, undefined, t44542, uint32_t(2)); }); set(c2_25528, NM(27), t44544, SITE(28271)); t44544; });
(void)({ const Value t44545 = c2_25528; invoke(t44545, NM(204), SITE(28272), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t44546 = c2_25528; invoke(t44546, NM(40), SITE(28273), nullptr, uint32_t(0)); });
(void)f2767(c2_25528, Q6_25540, o_25527, y_25524);
(void)({ const Value t44551 = ({ const Value t44547[] = {({ const Value t44548[] = {get(K2_25522, NM(49), SITE(28274)), get(L5_25529, NM(579), SITE(28275)), Value(((num(({ const Value t44549 = K2_25522; ({ const Value t44550[] = {z_25534}; invoke(t44549, NM(589), SITE(28276), t44550, uint32_t(1)); }); })) * 0.8) + 0.15))}; call(mixc18_25531, undefined, t44548, uint32_t(3)); }), Value(0.7)}; call(css12_25530, undefined, t44547, uint32_t(2)); }); set(c2_25528, NM(289), t44551, SITE(28277)); t44551; });
(void)({ const double t44552 = 0.9; set(c2_25528, NM(290), Value(t44552), SITE(28278)); t44552; });
(void)({ const Value t44553 = c2_25528; invoke(t44553, NM(291), SITE(28279), nullptr, uint32_t(0)); });
return undefined;
}
// function 90182
Value w2801(const Call& c) { (void)c;   const Value c2_25769 = c.fn->held_()[0];  Value p_25791 = c[0]; Value i_25792 = c[1]; 
return ({ const Value t44990 = c2_25769; const Value t44991 = element(t44990, (truthy(i_25792) ? TX(257) : TX(258))); ({ const Value t44992[] = {element(p_25791, 0.0), element(p_25791, 1.0)}; call(t44991, t44990, t44992, uint32_t(2)); }); });
}
// function 93003
Value w2915(const Call& c) { (void)c;   const Value c2_26511 = c.fn->held_()[0];   
return ({ const Value t46783 = c2_26511; invoke(t46783, NM(204), SITE(29548), nullptr, uint32_t(0)); });
}
// rail 96981
Value f2954(Value K2_26898) { Globals& G = *now_; 
double z_26899 = 98.0; double m3_26901 = ({ Value t47370 = get(K2_26898, NM(116), SITE(29933)); (num(t47370) / num(add(Value(z_26899), get(K2_26898, NM(587), SITE(29934))))); }); Value xl_26902 = ({ const Value t47371 = K2_26898; ({ const Value t47372[] = {get(K2_26898, NM(103), SITE(29935)), Value(z_26899)}; invoke(t47371, NM(592), SITE(29936), t47372, uint32_t(2)); }); }); double Xa_26903 = ({ Value t47373 = get(K2_26898, NM(103), SITE(29937)); (num(t47373) - (((num(xl_26902) - num(get(get(K2_26898, NM(476), SITE(29938)), NM(7), SITE(29939)))) + 20.0) / m3_26901)); }); Value Xb_26904 = ({ Value t47374 = get(K2_26898, NM(103), SITE(29940)); add(t47374, Value(((num(add(get(K2_26898, NM(595), SITE(29941)), Value(20.0))) - num(xl_26902)) / m3_26901))); });
Value t_26905 = ({ const Value t47375 = get(K2_26898, NM(450), SITE(29942)); ({ const Value t47376[] = {Value(function(w2956, "", 1, {Value(Xa_26903), Xb_26904}, 2))}; invoke(t47375, NM(208), SITE(29943), t47376, uint32_t(1)); }); });
if ((!truthy(t_26905) || !truthy(f2955((num(({ Value t47377 = get(t_26905, NM(103), SITE(29944)); add(t47377, get(t_26905, NM(101), SITE(29945))); })) / 2.0), K2_26898)))) {
return undefined;
}
double a2_26906 = Jmax(Xa_26903, num(add(get(t_26905, NM(103), SITE(29946)), Value(260.0)))); double b_26907 = Jmin(num(Xb_26904), (num(get(t_26905, NM(101), SITE(29947))) - 260.0));
if ((b_26907 <= a2_26906)) {
return undefined;
}
Value hid_26908 = Value(function(w2957, "hid", 1, {K2_26898}, 2)); Value P15_26910 = f477(K2_26898, made(SHAPE(88), {({ const Value t47378 = K2_26898; ({ const Value t47379[] = {get(K2_26898, NM(103), SITE(29948)), Value(z_26899)}; invoke(t47378, NM(592), SITE(29949), t47379, uint32_t(2)); }); }), ({ const Value t47380 = K2_26898; ({ const Value t47381[] = {({ const Value t47382 = get(K2_26898, NM(500), SITE(29950)); ({ const Value t47383[] = {get(K2_26898, NM(103), SITE(29951))}; invoke(t47382, NM(42), SITE(29952), t47383, uint32_t(1)); }); }), Value(z_26899)}; invoke(t47380, NM(593), SITE(29953), t47381, uint32_t(2)); }); }), Value(m3_26901), ({ const Value t47384[] = {K2_26898, Value(z_26899)}; call(G.near23_2756, undefined, t47384, uint32_t(2)); }), ({ const Value t47385 = K2_26898; ({ const Value t47386[] = {get(K2_26898, NM(49), SITE(29954)), Value(0.5)}; invoke(t47385, NM(555), SITE(29955), t47386, uint32_t(2)); }); }), Value(function(w2960, "r", 0, {}, 2))}), undefined); Value q2_26911 = listed({Value(178.0), Value(176.0), Value(170.0)});
(void)({ hid_26908; undefined; });
double n3_26913 = std::ceil(((b_26907 - a2_26906) / 10.0)); Value l_26914 = ({ const Value t47387[] = {Value(n3_26913), Value(function(w2962, "", 1, {Value(a2_26906), Value(b_26907)}, 2))}; call(G.ring2_3029, undefined, t47387, uint32_t(2)); });
{ double X_26924 = (std::ceil((a2_26906 / 32.0)) * 32.0);
for (; (X_26924 < b_26907); (void)(X_26924 = (X_26924 + 32.0))) {
(void)({ const Value t47389 = P15_26910; ({ const Value t47390[] = {listed({listed({Value((({ double t47391 = X_26924; (t47391 - num(get(K2_26898, NM(103), SITE(29956)))); }) - 0.55)), Value((f2961(Value(X_26924), K2_26898) - 2.0))}), listed({Value((({ double t47392 = X_26924; (t47392 - num(get(K2_26898, NM(103), SITE(29957)))); }) - 0.55)), Value((({ double t47393 = f2961(Value(X_26924), K2_26898); (t47393 + f2959(Value(X_26924), K2_26898)); }) - 1.2))}), listed({Value((({ double t47394 = X_26924; (t47394 - num(get(K2_26898, NM(103), SITE(29958)))); }) + 0.55)), Value((({ double t47395 = f2961(Value(X_26924), K2_26898); (t47395 + f2959(Value(X_26924), K2_26898)); }) - 1.2))}), listed({Value((({ double t47396 = X_26924; (t47396 - num(get(K2_26898, NM(103), SITE(29959)))); }) + 0.55)), Value((f2961(Value(X_26924), K2_26898) - 2.0))})}), q2_26911}; invoke(t47389, NM(562), SITE(29960), t47390, uint32_t(2)); }); });
} }
(void)({ const Value t47397 = P15_26910; ({ const Value t47398[] = {({ Arr* t47399 = array(2); spread(t47399, ({ const Value t47400 = l_26914; ({ const Value t47401[] = {Value(function(w2963, "", 1, {K2_26898}, 2))}; invoke(t47400, NM(16), SITE(29961), t47401, uint32_t(1)); }); })); spread(t47399, ({ const Value t47404 = ({ const Value t47403 = ({ const Value t47402 = l_26914; invoke(t47402, NM(74), SITE(29962), nullptr, uint32_t(0)); }); invoke(t47403, NM(59), SITE(29963), nullptr, uint32_t(0)); }); ({ const Value t47405[] = {Value(function(w2964, "", 1, {K2_26898}, 2))}; invoke(t47404, NM(16), SITE(29964), t47405, uint32_t(1)); }); })); Value{t47399}; }), q2_26911}; invoke(t47397, NM(562), SITE(29965), t47398, uint32_t(2)); }); });
for (Walk t47406(listed({listed({add(get(t_26905, NM(103), SITE(29966)), Value(260.0)), Value(1.0)}), listed({Value((num(get(t_26905, NM(101), SITE(29967))) - 260.0)), Value((-1.0))})})); t47406.next();) { const Value t47407 = listOf(t47406.now()); Value X_26927 = element(t47407, 0.0); Value d_26928 = element(t47407, 1.0);
if ((less(X_26927, Value((Xa_26903 - 30.0)), 1) && less(X_26927, add(Xb_26904, Value(30.0)), 0))) {
{
double x_26929 = ({ double t47408 = (num(X_26927) - num(get(K2_26898, NM(103), SITE(29968)))); (t47408 + (less(d_26928, Value(0.0), 1) ? (-4.0) : (-14.0))); }); double y_26930 = f2961(X_26927, K2_26898);
(void)({ const Value t47409 = P15_26910; ({ const Value t47410[] = {Value(x_26929), Value((y_26930 - 2.0)), Value(18.0), Value((f2959(X_26927, K2_26898) + 0.6)), listed({Value(196.0), Value(186.0), Value(170.0)})}; invoke(t47409, NM(476), SITE(29969), t47410, uint32_t(5)); }); });
(void)({ const Value t47411 = P15_26910; ({ const Value t47412[] = {Value((x_26929 - 1.0)), Value(((y_26930 + f2959(X_26927, K2_26898)) + 2.6)), Value(20.0), Value(0.5), listed({Value(150.0), Value(100.0), Value(84.0)})}; invoke(t47411, NM(476), SITE(29970), t47412, uint32_t(5)); }); });
(void)({ const Value t47413 = P15_26910; ({ const Value t47414[] = {listed({listed({listed({Value((x_26929 + 1.0)), Value(((y_26930 + f2959(X_26927, K2_26898)) - 1.6))}), listed({Value((x_26929 + 1.0)), Value(((y_26930 + f2959(X_26927, K2_26898)) + 2.8))})}), listed({listed({Value((x_26929 + 17.0)), Value(((y_26930 + f2959(X_26927, K2_26898)) - 1.6))}), listed({Value((x_26929 + 17.0)), Value(((y_26930 + f2959(X_26927, K2_26898)) + 2.8))})})}), get(P15_26910, NM(190), SITE(29971)), Value(1.2)}; invoke(t47413, NM(210), SITE(29972), t47414, uint32_t(3)); }); });
(void)({ const Value t47415 = P15_26910; ({ const Value t47416[] = {Value((x_26929 + 1.4)), Value((y_26930 + 1.0)), Value(5.0), Value(1.0), Value(3.2), Value(0.0), Value(2.2), Value(2.6), Value(7.0), made(SHAPE(518), {Value(0.8)})}; invoke(t47415, NM(569), SITE(29973), t47416, uint32_t(10)); }); });
}
}
}
double c2_26915 = (num(({ Value t47417 = get(t_26905, NM(103), SITE(29974)); add(t47417, get(t_26905, NM(101), SITE(29975))); })) / 2.0); double way4_26916 = (({ Value t47418 = get(t_26905, NM(101), SITE(29976)); (num(t47418) - num(get(t_26905, NM(103), SITE(29977)))); }) + 500.0);
for (Walk t47419(listed({listed({Value(1.0), Value(0.1)}), listed({Value((-1.0)), Value(0.62)})})); t47419.next();) { const Value t47420 = listOf(t47419.now()); Value dir_26931 = element(t47420, 0.0); Value ph_26932 = element(t47420, 1.0);
{
Value X_26933 = add(Value(c2_26915), ({ const Value t47421[] = {K2_26898, Value(way4_26916), Value(14.0), ph_26932, dir_26931}; call(G.run3_1163, undefined, t47421, uint32_t(5)); }));
if (((less(X_26933, Value((a2_26906 - 30.0)), 0) || less(X_26933, Value((b_26907 + 30.0)), 1)) || ({ double t47423 = std::fabs((num(X_26933) - c2_26915)); (t47423 > ((({ Value t47422 = get(t_26905, NM(101), SITE(29978)); (num(t47422) - num(get(t_26905, NM(103), SITE(29979)))); }) / 2.0) - 300.0)); }))) {
continue;
}
{ double e_26934 = 0.0;
for (; (e_26934 < 4.0); (e_26934 = (e_26934 + 1.0))) {
{
double x_26935 = ({ double t47425 = (num(X_26933) - num(get(K2_26898, NM(103), SITE(29980)))); (t47425 + ((e_26934 - 1.5) * 9.6)); }); double y_26936 = (({ double t47426 = f2961(X_26933, K2_26898); (t47426 + f2959(X_26933, K2_26898)); }) - 0.9); double w_26937 = 9.2;
(void)({ const Value t47427 = P15_26910; ({ const Value t47428[] = {listed({listed({Value((x_26935 - (w_26937 / 2.0))), Value(y_26936)}), listed({Value(((x_26935 - (w_26937 / 2.0)) - ((less(dir_26931, Value(0.0), 0) && !truthy(e_26934)) ? 1.6 : 0.0))), Value((y_26936 + 1.6))}), listed({Value((x_26935 - (w_26937 / 2.0))), Value((y_26936 + 3.7))}), listed({Value((x_26935 + (w_26937 / 2.0))), Value((y_26936 + 3.7))}), listed({Value(((x_26935 + (w_26937 / 2.0)) + ((less(dir_26931, Value(0.0), 1) && (e_26934 == 3.0)) ? 1.6 : 0.0))), Value((y_26936 + 1.6))}), listed({Value((x_26935 + (w_26937 / 2.0))), Value(y_26936)})}), listed({Value(226.0), Value(228.0), Value(230.0)})}; invoke(t47427, NM(562), SITE(29981), t47428, uint32_t(2)); }); });
(void)({ const Value t47429 = P15_26910; ({ const Value t47430[] = {Value(((x_26935 - (w_26937 / 2.0)) + 0.5)), Value((y_26936 + 1.7)), Value((w_26937 - 1.0)), Value(1.3), ({ const Value t47431 = K2_26898; ({ const Value t47432[] = {({ const Value t47433 = K2_26898; ({ const Value t47434[] = {({ const Value t47435 = get(K2_26898, NM(207), SITE(29982)); ({ const Value t47436[] = {listed({Value(60.0), Value(72.0), Value(82.0)})}; invoke(t47435, NM(193), SITE(29983), t47436, uint32_t(1)); }); }), G.WARM4_1157, Value((0.85 * num(({ const Value t47437 = get(K2_26898, NM(207), SITE(29984)); ({ const Value t47438[] = {Value(0.3), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t47437, NM(220), SITE(29985), t47438, uint32_t(4)); }); }))))}; invoke(t47433, NM(556), SITE(29986), t47434, uint32_t(3)); }); })}; invoke(t47431, NM(555), SITE(29987), t47432, uint32_t(1)); }); }), Value(false)}; invoke(t47429, NM(476), SITE(29988), t47430, uint32_t(6)); }); });
(void)({ const Value t47439 = P15_26910; ({ const Value t47440[] = {Value((x_26935 - (w_26937 / 2.0))), Value((y_26936 + 0.7)), Value(w_26937), Value(0.5), listed({Value(70.0), Value(110.0), Value(170.0)}), Value(false)}; invoke(t47439, NM(476), SITE(29989), t47440, uint32_t(6)); }); });
}
} }
}
}
return undefined;
}
// grav 99605
bool f3031(Value X_27439, Value world_27429, Value K2_27416) { 
Value q2_27440 = ({ const Value t48602 = world_27429; ({ const Value t48603[] = {X_27439, get(get(K2_27416, NM(268), SITE(30697)), NM(174), SITE(30698))}; invoke(t48602, NM(81), SITE(30699), t48603, uint32_t(2)); }); });
return equal(get(q2_27440, NM(749), SITE(30700)), TX(641));
}
// function 100433
Value w3066(const Call& c) { (void)c;   const Value w_27647 = c.fn->held_()[0]; const double H7_27684 = num(c.fn->held_()[1]);  Value __27687 = c[0]; Value e_27688 = c[1]; 
return listed({listed({Value((num(w_27647) * (0.04 + (0.083 * num(e_27688))))), Value((H7_27684 + 0.3))}), listed({Value((num(w_27647) * (0.045 + (0.083 * num(e_27688))))), Value((H7_27684 + 2.4))})});
}
// function 100500
Value w3072(const Call& c) { (void)c;   const Value z_27698 = c.fn->held_()[0]; const double X_27711 = num(c.fn->held_()[1]);  Value q2_27716 = c[0]; 
return Value((((equal(get(q2_27716, NM(83), SITE(31002)), TX(616)) && less(get(q2_27716, NM(493), SITE(31003)), Value(55.0), 1)) && ({ Value t49102 = get(q2_27716, NM(493), SITE(31004)); less(t49102, add(z_27698, Value(30.0)), 0); })) && (std::fabs((num(get(q2_27716, NM(103), SITE(31005))) - X_27711)) < 34.0)));
}
// function 101057
Value w3089(const Call& c) { (void)c;   const Value c2_27800 = c.fn->held_()[0]; const Value x_27795 = c.fn->held_()[1]; const double w_27797 = num(c.fn->held_()[2]); const Value y_27796 = c.fn->held_()[3]; const Value h4_27798 = c.fn->held_()[4]; const Value css12_27802 = c.fn->held_()[5]; const Value mixc18_27803 = c.fn->held_()[6]; const Value L5_27801 = c.fn->held_()[7]; const double hard_27815 = num(c.fn->held_()[8]); const double air_27805 = num(c.fn->held_()[9]);  Value d_27833 = c[0]; Value share9_27834 = c[1]; 
(void)({ const Value t49331 = c2_27800; invoke(t49331, NM(119), SITE(31142), nullptr, uint32_t(0)); });
(void)({ const Value t49332 = c2_27800; ({ const Value t49333[] = {Value((num(x_27795) - ((num(d_27833) * w_27797) * 0.02))), Value((num(y_27796) - (num(h4_27798) * 1.1)))}; invoke(t49332, NM(326), SITE(31143), t49333, uint32_t(2)); }); });
(void)({ const Value t49334 = c2_27800; ({ const Value t49335[] = {Value((num(x_27795) - ((num(d_27833) * w_27797) * 0.1))), Value((num(y_27796) - (num(h4_27798) * 0.6)))}; invoke(t49334, NM(276), SITE(31144), t49335, uint32_t(2)); }); });
(void)({ const Value t49336 = c2_27800; ({ const Value t49337[] = {Value((num(x_27795) - ((num(d_27833) * w_27797) * 0.04))), Value((num(y_27796) - (num(h4_27798) * 0.3)))}; invoke(t49336, NM(276), SITE(31145), t49337, uint32_t(2)); }); });
(void)({ const Value t49338 = c2_27800; ({ const Value t49339[] = {Value((num(x_27795) - ((num(d_27833) * w_27797) * 0.12))), add(y_27796, Value(2.0))}; invoke(t49338, NM(276), SITE(31146), t49339, uint32_t(2)); }); });
(void)({ const Value t49340 = c2_27800; ({ const Value t49341[] = {Value((num(x_27795) - (num(d_27833) * w_27797))), add(y_27796, Value(2.0))}; invoke(t49340, NM(276), SITE(31147), t49341, uint32_t(2)); }); });
(void)({ const Value t49342 = c2_27800; ({ const Value t49343[] = {Value((num(x_27795) - (num(d_27833) * w_27797))), Value((num(y_27796) - (num(h4_27798) * 1.1)))}; invoke(t49342, NM(276), SITE(31148), t49343, uint32_t(2)); }); });
(void)({ const Value t49344 = c2_27800; invoke(t49344, NM(277), SITE(31149), nullptr, uint32_t(0)); });
(void)({ const Value t49347 = ({ const Value t49345[] = {({ const Value t49346[] = {f3086(listed({Value(44.0), Value(60.0), Value(50.0)}), mixc18_27803, L5_27801, air_27805), get(L5_27801, NM(104), SITE(31150)), Value(0.2)}; call(mixc18_27803, undefined, t49346, uint32_t(3)); }), Value((hard_27815 * num(share9_27834)))}; call(css12_27802, undefined, t49345, uint32_t(2)); }); set(c2_27800, NM(27), t49347, SITE(31151)); t49347; });
(void)({ const Value t49348 = c2_27800; invoke(t49348, NM(204), SITE(31152), nullptr, uint32_t(0)); });
return undefined;
}
// function 101319
Value w3108(const Call& c) { (void)c;   const Value z_28036 = c.fn->held_()[0];  Value q2_28063 = c[0]; 
return Value((((!equal(get(q2_28063, NM(83), SITE(31461)), TX(492)) && !equal(get(q2_28063, NM(83), SITE(31462)), TX(1679))) && !equal(get(q2_28063, NM(83), SITE(31463)), TX(369))) && !(equal(get(q2_28063, NM(83), SITE(31464)), TX(616)) && ({ Value t49907 = get(q2_28063, NM(493), SITE(31465)); less(t49907, add(z_28036, Value(20.0)), 1); }))));
}
// rr2 103820
Value f3194(Value n3_28850, Value K2_28768, double i_28772, Box* e_28847) { Globals& G = *now_; 
return ({ const Value t51624[] = {get(get(K2_28768, NM(500), SITE(32392)), NM(492), SITE(32393)), add(Value(2100.0), n3_28850), add(Value((i_28772 * 5.0)), e_28847->v)}; call(G.hash_268, undefined, t51624, uint32_t(3)); });
}
Value w3194(const Call& c) { (void)c; const Value K2_28768 = c.fn->held_()[0]; const double i_28772 = num(c.fn->held_()[1]); Box* e_28847 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3194(c[0], K2_28768, i_28772, e_28847)); }
// capehouse 105295
Value f3226(Value K2_29131, Value P15_29132, Value mat5_29133, Value r4_29134, double w_29135, double kind3_29136) { Globals& G = *now_; 
Value white2_29137 = ({ const Value t52072[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; call(mat5_29133, undefined, t52072, uint32_t(1)); }); Value th2_29138 = ({ const Value t52073[] = {listed({Value(116.0), Value(100.0), Value(80.0)})}; call(mat5_29133, undefined, t52073, uint32_t(1)); }); Value sh4_29139 = ({ const Value t52074[] = {listed({Value(72.0), Value(106.0), Value(88.0)})}; call(mat5_29133, undefined, t52074, uint32_t(1)); }); bool big4_29140 = less(get(P15_29132, NM(302), SITE(32675)), Value(3.0), 1);
(void)({ const Value t52075 = P15_29132; ({ const Value t52076[] = {Value(((-w_29135) / 2.0)), Value(0.0), Value(w_29135), Value(3.2), white2_29137}; invoke(t52075, NM(476), SITE(32676), t52076, uint32_t(5)); }); });
(void)({ const Value t52077 = P15_29132; ({ const Value t52078[] = {listed({listed({Value((((-w_29135) / 2.0) - 0.4)), Value(3.0)}), listed({Value((((-w_29135) / 2.0) + 0.6)), Value(6.6)}), listed({Value(((w_29135 / 2.0) - 0.6)), Value(6.6)}), listed({Value(((w_29135 / 2.0) + 0.4)), Value(3.0)})}), th2_29138}; invoke(t52077, NM(562), SITE(32677), t52078, uint32_t(2)); }); });
Value G22_29141 = ((kind3_29136 == 1.0) ? listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(4.0)}), listed({Value((-2.1)), Value(4.1)}), listed({Value((-2.1)), Value(5.3)}), listed({Value((-1.3)), Value(5.4)}), listed({Value((-1.3)), Value(6.6)}), listed({Value((-0.6)), Value(6.8)}), listed({Value((-0.5)), Value(7.5)}), listed({Value(0.5), Value(7.5)}), listed({Value(0.6), Value(6.8)}), listed({Value(1.3), Value(6.6)}), listed({Value(1.3), Value(5.4)}), listed({Value(2.1), Value(5.3)}), listed({Value(2.1), Value(4.1)}), listed({Value(2.7), Value(4.0)}), listed({Value(2.7), Value(0.0)})}) : ((kind3_29136 == 2.0) ? listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(3.9)}), listed({Value((-2.0)), Value(4.9)}), listed({Value((-1.3)), Value(5.6)}), listed({Value((-1.3)), Value(6.3)}), listed({Value(0.0), Value(7.7)}), listed({Value(1.3), Value(6.3)}), listed({Value(1.3), Value(5.6)}), listed({Value(2.0), Value(4.9)}), listed({Value(2.7), Value(3.9)}), listed({Value(2.7), Value(0.0)})}) : listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(3.9)}), listed({Value((-2.9)), Value(4.4)}), listed({Value((-2.2)), Value(4.8)}), listed({Value((-2.0)), Value(5.5)}), listed({Value((-1.4)), Value(5.9)}), listed({Value((-1.3)), Value(6.7)}), listed({Value((-0.8)), Value(7.3)}), listed({Value(0.0), Value(7.5)}), listed({Value(0.8), Value(7.3)}), listed({Value(1.3), Value(6.7)}), listed({Value(1.4), Value(5.9)}), listed({Value(2.0), Value(5.5)}), listed({Value(2.2), Value(4.8)}), listed({Value(2.9), Value(4.4)}), listed({Value(2.7), Value(3.9)}), listed({Value(2.7), Value(0.0)})})));
for (Walk t52079(listed({Value((-1.0)), Value(1.0)})); t52079.next();) { Value d_29143 = t52079.now();
(void)({ const Value t52080 = P15_29132; ({ const Value t52081[] = {listed({listed({Value(((num(d_29143) * w_29135) / 2.0)), Value(0.0)}), listed({Value(((num(d_29143) * w_29135) / 2.0)), Value(3.2)}), listed({Value((num(d_29143) * ((w_29135 / 2.0) - 0.2))), Value(5.0)}), listed({Value((num(d_29143) * ((w_29135 / 2.0) - 0.8))), Value(7.0)}), listed({Value((num(d_29143) * ((w_29135 / 2.0) - 1.3))), Value(6.8)}), listed({Value((num(d_29143) * ((w_29135 / 2.0) - 1.2))), Value(3.0)})}), white2_29137}; invoke(t52080, NM(562), SITE(32678), t52081, uint32_t(2)); }); });
}
(void)({ const Value t52082 = P15_29132; ({ const Value t52083[] = {G22_29141, white2_29137}; invoke(t52082, NM(562), SITE(32679), t52083, uint32_t(2)); }); });
(void)({ const Value t52084 = P15_29132; ({ const Value t52085[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.3), ({ const Value t52086[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; call(mat5_29133, undefined, t52086, uint32_t(1)); })}; invoke(t52084, NM(476), SITE(32680), t52085, uint32_t(5)); }); });
(void)({ const Value t52087 = P15_29132; ({ const Value t52088[] = {Value((-0.5)), Value(4.5), Value(1.0), Value(1.1), ({ const Value t52089[] = {K2_29131, ({ const Value t52090[] = {Value(40.0)}; call(r4_29134, undefined, t52090, uint32_t(1)); })}; call(G.pane7_3173, undefined, t52089, uint32_t(2)); })}; invoke(t52087, NM(476), SITE(32681), t52088, uint32_t(5)); }); });
double nw_29142 = std::floor((((w_29135 / 2.0) - 3.4) / 2.4));
for (Walk t52091(listed({Value((-1.0)), Value(1.0)})); t52091.next();) { Value d_29144 = t52091.now();
{ double e_29145 = 0.0;
for (; (e_29145 < nw_29142); (e_29145 = (e_29145 + 1.0))) {
{
double x_29146 = (num(d_29144) * (4.0 + (e_29145 * 2.4)));
(void)({ const Value t52093 = P15_29132; ({ const Value t52094[] = {Value((x_29146 - 0.5)), Value(1.0), Value(1.0), Value(1.5), ({ const Value t52095[] = {K2_29131, ({ const Value t52096[] = {Value(({ double t52097 = (41.0 + e_29145); (t52097 + (less(d_29144, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r4_29134, undefined, t52096, uint32_t(1)); })}; call(G.pane7_3173, undefined, t52095, uint32_t(2)); })}; invoke(t52093, NM(476), SITE(32682), t52094, uint32_t(5)); }); });
if (big4_29140) {
{
(void)({ const Value t52098 = P15_29132; ({ const Value t52099[] = {Value((x_29146 - 0.95)), Value(1.0), Value(0.45), Value(1.5), sh4_29139}; invoke(t52098, NM(476), SITE(32683), t52099, uint32_t(5)); }); });
(void)({ const Value t52100 = P15_29132; ({ const Value t52101[] = {Value((x_29146 + 0.5)), Value(1.0), Value(0.45), Value(1.5), sh4_29139}; invoke(t52100, NM(476), SITE(32684), t52101, uint32_t(5)); }); });
(void)({ const Value t52102 = P15_29132; ({ const Value t52103[] = {listed({listed({listed({Value(x_29146), Value(1.0)}), listed({Value(x_29146), Value(2.5)})}), listed({listed({Value((x_29146 - 0.5)), Value(1.75)}), listed({Value((x_29146 + 0.5)), Value(1.75)})})}), white2_29137, Value(0.7)}; invoke(t52102, NM(210), SITE(32685), t52103, uint32_t(3)); }); });
}
}
}
} }
}
(void)({ const Value t52104 = P15_29132; ({ const Value t52105[] = {Value((((-w_29135) / 2.0) - 0.8)), Value(0.0), Value((w_29135 + 1.6)), Value(0.3), ({ const Value t52106[] = {listed({Value(170.0), Value(156.0), Value(136.0)})}; call(mat5_29133, undefined, t52106, uint32_t(1)); })}; invoke(t52104, NM(476), SITE(32686), t52105, uint32_t(5)); }); });
return undefined;
}
// P15 115224
Value f3391(Value i_30647, Value lo_30561, Value q2_30532, Value hi_30562, Box* S44_30533) { 
return (less(i_30647, Value(0.0), 0) ? lo_30561 : (less(i_30647, get(q2_30532, NM(1711), SITE(34662)), 3) ? hi_30562 : element(get(S44_30533->v, NM(124), SITE(34661)), i_30647)));
}
// P15 117212
Value f3456(Value q2_31158, Value K2_31141, Value L5_31145) { 
return ({ const Value t56695 = K2_31141; ({ const Value t56696[] = {({ const Value t56697 = get(K2_31141, NM(207), SITE(35412)); ({ const Value t56698[] = {q2_31158}; invoke(t56697, NM(193), SITE(35413), t56698, uint32_t(1)); }); }), get(L5_31145, NM(104), SITE(35414)), Value(0.12)}; invoke(t56695, NM(556), SITE(35415), t56696, uint32_t(3)); }); });
}
Value w3456(const Call& c) { (void)c; const Value K2_31141 = c.fn->held_()[0]; const Value L5_31145 = c.fn->held_()[1]; return Value(f3456(c[0], K2_31141, L5_31145)); }
// function 117406
Value w3496(const Call& c) { (void)c;   const double end2_31288 = num(c.fn->held_()[0]);  Value p_31291 = c[0]; 
return listed({Value((num(element(p_31291, 0.0)) * end2_31288)), element(p_31291, 1.0)});
}
// litAt 117665
Value f3525(double u_31483, Value mixc18_31465, Value day17_31472) { 
return ({ const Value t57578[] = {({ const Value t57579[] = {listed({Value(92.0), Value(88.0), Value(88.0)}), listed({Value(140.0), Value(138.0), Value(140.0)}), Value(u_31483)}; call(mixc18_31465, undefined, t57579, uint32_t(3)); }), listed({Value(60.0), Value(62.0), Value(88.0)}), Value((0.55 * (1.0 - num(day17_31472))))}; call(mixc18_31465, undefined, t57578, uint32_t(3)); });
}
// t 117919
Value f3545(Value q2_31634, Value K2_31618) { 
return ({ const Value t57924 = K2_31618; ({ const Value t57925[] = {({ const Value t57926 = K2_31618; ({ const Value t57927[] = {({ const Value t57928 = get(K2_31618, NM(207), SITE(36069)); ({ const Value t57929[] = {q2_31634}; invoke(t57928, NM(193), SITE(36070), t57929, uint32_t(1)); }); }), get(get(K2_31618, NM(207), SITE(36071)), NM(104), SITE(36072)), Value(0.1)}; invoke(t57926, NM(556), SITE(36073), t57927, uint32_t(3)); }); })}; invoke(t57924, NM(555), SITE(36074), t57925, uint32_t(1)); }); });
}
// farWall 118038
Value f3554(Value B14_31708, double T6_31709, Value kind3_31710, Value sd_31711) { Globals& G = *now_; 
Value q2_31713 = element(made(SHAPE(565), {listed({Value(112.0), Value(106.0), Value(104.0)}), listed({Value(100.0), Value(106.0), Value(108.0)}), listed({Value(78.0), Value(76.0), Value(92.0)}), listed({Value(112.0), Value(98.0), Value(88.0)})}), kind3_31710);
double n3_31714 = (equal(kind3_31710, TX(2295)) ? 3.0 : 9.0);
{ double j_31716 = 0.0;
for (; (j_31716 < n3_31714); (j_31716 = (j_31716 + 1.0))) {
{
double y_31717 = ({ double t58147 = (6.0 + (j_31716 * 13.0)); (t58147 + (5.0 * num(f3555(j_31716, sd_31711)))); }); double x_31718 = (((-T6_31709) / 2.0) + ((T6_31709 * 0.04) * num(f3555((j_31716 + 9.0), sd_31711)))); double W9_31719 = (T6_31709 * (0.5 + (0.5 * num(f3555((j_31716 + 20.0), sd_31711)))));
(void)({ const Value t58148 = B14_31708; ({ const Value t58149[] = {Value((x_31718 + ((T6_31709 - W9_31719) * num(f3555((j_31716 + 30.0), sd_31711))))), Value(y_31717), Value(W9_31719), Value(7.4), ({ const Value t58150 = q2_31713; ({ const Value t58151[] = {Value(function(w3556, "", 1, {}, 2))}; invoke(t58150, NM(16), SITE(36205), t58151, uint32_t(1)); }); }), Value(0.0)}; invoke(t58148, NM(476), SITE(36206), t58149, uint32_t(6)); }); });
(void)({ const Value t58152 = B14_31708; ({ const Value t58153[] = {Value(((x_31718 + ((T6_31709 - W9_31719) * num(f3555((j_31716 + 30.0), sd_31711)))) + 1.0)), Value((((x_31718 + ((T6_31709 - W9_31719) * num(f3555((j_31716 + 30.0), sd_31711)))) + W9_31719) - 1.0)), Value((y_31717 + 1.0)), Value((y_31717 + 7.0)), Value(4.4), Value(3.0), Value(0.56), Value(0.56), add(sd_31711, Value(j_31716)), Value((equal(kind3_31710, TX(2295)) ? 0.3 : 0.6)), ((Jmod(j_31716, 3.0) == 1.0) ? G.COOL2_3625 : G.WARM21_3624)}; invoke(t58152, NM(1730), SITE(36207), t58153, uint32_t(11)); }); });
if (!equal(kind3_31710, TX(1992))) {
(void)({ const Value t58154 = B14_31708; ({ const Value t58155[] = {Value((x_31718 + ((T6_31709 - W9_31719) * num(f3555((j_31716 + 30.0), sd_31711))))), Value((y_31717 - 0.6)), Value(W9_31719), Value(1.9), add(sd_31711, Value(j_31716)), Value(0.5)}; invoke(t58154, NM(97), SITE(36208), t58155, uint32_t(6)); }); });
}
}
} }
{ double i_31721 = 0.0;
for (; (i_31721 < 4.0); (i_31721 = (i_31721 + 1.0))) {
{
double x_31722 = (((-T6_31709) / 2.0) + (T6_31709 * num(f3555((50.0 + i_31721), sd_31711))));
(void)({ const Value t58157 = B14_31708; ({ const Value t58158[] = {listed({listed({Value(x_31722), Value(0.0)}), listed({Value(x_31722), Value(120.0)})}), ({ const Value t58159 = B14_31708; ({ const Value t58160[] = {(truthy(double(i32(i_31721) & i32(1.0))) ? G.COOL2_3625 : G.WARM21_3624), Value(0.8), Value(0.3)}; invoke(t58159, NM(220), SITE(36209), t58160, uint32_t(3)); }); }), Value(0.7)}; invoke(t58157, NM(49), SITE(36210), t58158, uint32_t(3)); }); });
}
} }
if (equal(kind3_31710, TX(1992))) {
{ double i_31723 = 0.0;
for (; (i_31723 < 4.0); (i_31723 = (i_31723 + 1.0))) {
(void)({ const Value t58162 = B14_31708; ({ const Value t58163[] = {listed({listed({Value(((-T6_31709) / 2.0)), Value((20.0 + (i_31723 * 26.0)))}), listed({Value((T6_31709 / 2.0)), Value((20.0 + (i_31723 * 26.0)))})}), ({ Value t58164 = G.METAL2_3632; element(t58164, Jmod(i_31723, 3.0)); }), Value(3.0)}; invoke(t58162, NM(49), SITE(36211), t58163, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 118442
Value w3612(const Call& c) { (void)c;   const Value cl_32012 = c.fn->held_()[0];  Value x_32022 = c[0]; Value e_32023 = c[1]; Value y_32024 = c[2]; 
return ({ const Value t58788 = ({ const Value t58787[] = {x_32022, e_32023, y_32024}; call(cl_32012, undefined, t58787, uint32_t(3)); }); ({ const Value t58789[] = {Value(function(w3613, "", 0, {e_32023}, 2))}; invoke(t58788, NM(16), SITE(36669), t58789, uint32_t(1)); }); });
}
// night7 118504
Value w3621(const Call& c) { Globals& G = *now_; (void)c;     Value c2_32070 = c[0]; Value r4_32071 = c[1]; const Value t58844 = listOf(c[2]); Value a2_32072 = element(t58844, 0.0); Value k_32073 = element(t58844, 1.0); Value t58845 = c[3]; if (t58845.undef()) t58845 = listed({Value(3.0), Value(4.0), Value(8.0)}); Value dark5_32074 = t58845; Value t58846 = c[4]; if (t58846.undef()) t58846 = Value(0.95); Value deep4_32075 = t58846; 
(void)({ const Value t58847 = c2_32070; invoke(t58847, NM(35), SITE(36726), nullptr, uint32_t(0)); });
(void)({ const Value t58848 = c2_32070; ({ const Value t58849[] = {a2_32072}; invoke(t58848, NM(279), SITE(36727), t58849, uint32_t(1)); }); });
{ double i_32076 = 0.0;
for (; (i_32076 < 6.0); (i_32076 = (i_32076 + 1.0))) {
{
Value e_32077 = ({ const Value t58851[] = {Value(({ double t58852 = (1.0 - (2.0 * num(k_32073))); (t58852 + ((i_32076 - 2.5) * 0.07)); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t58851, uint32_t(3)); });
(void)({ const Value t58853 = c2_32070; invoke(t58853, NM(119), SITE(36728), nullptr, uint32_t(0)); });
(void)({ const Value t58854 = c2_32070; ({ const Value t58855[] = {Value(0.0), Value(0.0), add(r4_32071, Value(0.7)), Value((M_PI / 2.0)), Value((M_PI * 1.5))}; invoke(t58854, NM(275), SITE(36729), t58855, uint32_t(5)); }); });
(void)({ const Value t58856 = c2_32070; ({ const Value t58857[] = {Value(0.0), Value(0.0), Value((std::fabs(num(e_32077)) * num(add(r4_32071, Value(0.7))))), add(r4_32071, Value(0.7)), Value(0.0), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0)), Value(less(e_32077, Value(0.0), 0))}; invoke(t58856, NM(324), SITE(36730), t58857, uint32_t(8)); }); });
(void)({ const Value t58859 = ({ const Value t58858[] = {dark5_32074, Value((1.0 - Jpow((1.0 - num(deep4_32075)), (1.0 / 5.0))))}; call(G.css2_2554, undefined, t58858, uint32_t(2)); }); set(c2_32070, NM(27), t58859, SITE(36731)); t58859; });
(void)({ const Value t58860 = c2_32070; invoke(t58860, NM(204), SITE(36732), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t58861 = c2_32070; invoke(t58861, NM(40), SITE(36733), nullptr, uint32_t(0)); });
return undefined;
}
// function 122418
Value w3767(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_33278 = c.fn->held_()[0]; const Value o_33303 = c.fn->held_()[1]; const Value H22_33269 = c.fn->held_()[2]; const Value Y_33256 = c.fn->held_()[3]; const Value c2_33257 = c.fn->held_()[4]; const Value x02_33253 = c.fn->held_()[5]; const Value SP_33255 = c.fn->held_()[6]; const Value sd_33266 = c.fn->held_()[7]; const Value n3_33249 = c.fn->held_()[8]; const Value i0_33251 = c.fn->held_()[9]; const Value dx_33254 = c.fn->held_()[10]; const Value z_33250 = c.fn->held_()[11]; const Value here3_33271 = c.fn->held_()[12];  Value l_33306 = c[0]; 
{ double r4_33307 = 1.0;
for (; less(Value(r4_33307), G22_33278, 0); (r4_33307 = (r4_33307 + 1.0))) {
{
bool pen__33308 = false;
{ double e_33309 = 0.0;
for (; ({ double t61484 = e_33309; less(Value(t61484), lengthOf(l_33306, SITE(38297)), 0); }); (e_33309 = (e_33309 + 1.0))) {
{
Value i_33310 = element(l_33306, e_33309); double v_33311 = (num(({ Value t61485 = add(Value(r4_33307), o_33303); add(t61485, Value(f3766(i_33310, sd_33266, n3_33249, i0_33251, dx_33254, z_33250))); })) / num(G22_33278)); double k_33312 = (((v_33311 * v_33311) * 0.45) + (v_33311 * 0.55)); double g_33313 = (({ Value t61486 = element(H22_33269, i_33310); (num(t61486) - num(element(Y_33256, i_33310))); }) / num(G22_33278));
if (((v_33311 < 0.0) || (v_33311 > 1.0))) {
{
(void)(pen__33308 = false);
continue;
}
}
if ((g_33313 < 1.3)) {
{
if (pen__33308) {
{
Value q2_33314 = ({ double t61487 = (num(i_33310) - 1.0); f3764(Value(t61487), i_33310, (1.3 * num(G22_33278)), here3_33271, H22_33269, Y_33256, x02_33253, SP_33255); });
if (truthy(q2_33314)) {
(void)({ const Value t61488 = c2_33257; ({ const Value t61489[] = {element(q2_33314, 0.0), ({ const Value t61490[] = {element(q2_33314, 1.0), element(q2_33314, 2.0), Value(k_33312)}; call(G.mix3_265, undefined, t61490, uint32_t(3)); })}; invoke(t61488, NM(276), SITE(38298), t61489, uint32_t(2)); }); });
}
}
}
(void)(pen__33308 = false);
continue;
}
}
if (truthy(({ const bool t61491 = !pen__33308; !t61491 ? Value(t61491) : Value(e_33309); }))) {
{
Value q2_33315 = ({ double t61492 = (num(i_33310) - 1.0); f3764(i_33310, Value(t61492), (1.3 * num(G22_33278)), here3_33271, H22_33269, Y_33256, x02_33253, SP_33255); });
if (truthy(q2_33315)) {
{
(void)({ const Value t61493 = c2_33257; ({ const Value t61494[] = {element(q2_33315, 0.0), ({ const Value t61495[] = {element(q2_33315, 1.0), element(q2_33315, 2.0), Value(k_33312)}; call(G.mix3_265, undefined, t61495, uint32_t(3)); })}; invoke(t61493, NM(326), SITE(38299), t61494, uint32_t(2)); }); });
(void)(pen__33308 = true);
}
}
}
}
(void)({ const Value t61496 = c2_33257; const Value t61497 = element(t61496, (pen__33308 ? TX(257) : TX(258))); ({ const Value t61498[] = {add(x02_33253, Value((num(i_33310) * num(SP_33255)))), ({ const Value t61499[] = {element(Y_33256, i_33310), element(H22_33269, i_33310), Value(k_33312)}; call(G.mix3_265, undefined, t61499, uint32_t(3)); })}; call(t61497, t61496, t61498, uint32_t(2)); }); });
(void)(pen__33308 = true);
}
} }
}
} }
return undefined;
}
// function 122825
Value w3802(const Call& c) { (void)c;   const Value c2_33590 = c.fn->held_()[0]; const double top3_33604 = num(c.fn->held_()[1]); const Value K2_33581 = c.fn->held_()[2]; const Value mixc18_33593 = c.fn->held_()[3]; const Value tone3_33594 = c.fn->held_()[4]; const Value z_33582 = c.fn->held_()[5]; const Value L5_33591 = c.fn->held_()[6]; const double dim15_33600 = num(c.fn->held_()[7]); const Value css12_33592 = c.fn->held_()[8];  Value q2_33610 = c[0]; 
Value g_33611 = ({ const Value t62096 = c2_33590; ({ const Value t62097[] = {Value(0.0), Value(top3_33604), Value(0.0), get(K2_33581, NM(856), SITE(38700))}; invoke(t62096, NM(301), SITE(38701), t62097, uint32_t(4)); }); });
Value b_33612 = ({ const Value t62098[] = {({ const Value t62099[] = {z_33582, ({ const Value t62100 = L5_33591; ({ const Value t62101[] = {q2_33610}; invoke(t62100, NM(193), SITE(38702), t62101, uint32_t(1)); }); })}; call(tone3_33594, undefined, t62099, uint32_t(2)); }), get(L5_33591, NM(104), SITE(38703)), Value(dim15_33600)}; call(mixc18_33593, undefined, t62098, uint32_t(3)); });
(void)({ const Value t62102 = g_33611; ({ const Value t62103[] = {Value(0.0), ({ const Value t62104[] = {({ const Value t62105[] = {b_33612, get(L5_33591, NM(13), SITE(38704)), Value(((0.5 * num(get(L5_33591, NM(576), SITE(38705)))) + 0.06))}; call(mixc18_33593, undefined, t62105, uint32_t(3)); })}; call(css12_33592, undefined, t62104, uint32_t(1)); })}; invoke(t62102, NM(45), SITE(38706), t62103, uint32_t(2)); }); });
(void)({ const Value t62106 = g_33611; ({ const Value t62107[] = {Value(0.7), ({ const Value t62108[] = {({ const Value t62109[] = {b_33612, get(L5_33591, NM(579), SITE(38707)), Value(((0.34 * num(get(L5_33591, NM(576), SITE(38708)))) + 0.05))}; call(mixc18_33593, undefined, t62109, uint32_t(3)); })}; call(css12_33592, undefined, t62108, uint32_t(1)); })}; invoke(t62106, NM(45), SITE(38709), t62107, uint32_t(2)); }); });
(void)({ const Value t62110 = g_33611; ({ const Value t62111[] = {Value(1.0), ({ const Value t62112[] = {({ const Value t62113[] = {b_33612, get(L5_33591, NM(579), SITE(38710)), Value(((0.5 * num(get(L5_33591, NM(576), SITE(38711)))) + 0.08))}; call(mixc18_33593, undefined, t62113, uint32_t(3)); })}; call(css12_33592, undefined, t62112, uint32_t(1)); })}; invoke(t62110, NM(45), SITE(38712), t62111, uint32_t(2)); }); });
return g_33611;
}
// function 123202
Value w3840(const Call& c) { (void)c;     Value v_33892 = c[0]; 
return Value((num(v_33892) * 0.8));
}
// function 123372
Value w3856(const Call& c) { (void)c;     Value v_33983 = c[0]; 
return Value((num(v_33983) * 0.94));
}
// function 123651
Value w3888(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_34192 = c.fn->held_()[0]; const Value P15_34193 = c.fn->held_()[1]; const Value G22_34196 = c.fn->held_()[2]; const double n3_34199 = num(c.fn->held_()[3]); const Value X_34197 = c.fn->held_()[4]; const Value r4_34194 = c.fn->held_()[5];   
return ({ const Value t63667[] = {K2_34192, P15_34193, Value((num(G22_34196) * 0.5)), Value((num(G22_34196) * 0.46)), Value((n3_34199 + 1.0)), X_34197, Value((6.0 + double(i32((num(({ const Value t63668[] = {Value(4.0)}; call(r4_34194, undefined, t63668, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.office_3984, undefined, t63667, uint32_t(7)); });
}
// either3 127312
Value f4019(Value k_35275, Value A3_35272, Value B14_35273) { 
return ({ const Value t66579 = element(A3_35272, k_35275); truthy(t66579) ? t66579 : element(B14_35273, k_35275); });
}
// function 129081
Value w4032(const Call& c) { (void)c;     Value q2_35383 = c[0]; 
return ({ const Value t66737 = get(q2_35383, NM(1680), SITE(40925)); truthy(t66737) ? t66737 : Value(0.0); });
}
// function 129841
Value w4170(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36201 = c.fn->held_()[0];  Value e_36209 = c[0]; 
return ({ const Value t68082[] = {sc_36201, get(e_36209, NM(1195), SITE(41938))}; call(G.R__4209, undefined, t68082, uint32_t(2)); });
}
// near15 129922
Value f4192(Value l_36337, double v_36338) { 
return get(element(l_36337, Jround((v_36338 * (num(lengthOf(l_36337, SITE(42144))) - 1.0)))), NM(124), SITE(42145));
}
// rims 130043
Value f4207(Value sc_36465, Value out10_36466, Value S03_36467, Value S110_36468, Value bri_36469) { Globals& G = *now_; 
Value w_36470 = get(sc_36465, NM(4), SITE(42214)); Value land2_36471 = get(sc_36465, NM(104), SITE(42215)); Value id_36472 = get(get(w_36470, NM(104), SITE(42216)), NM(80), SITE(42217)); bool dry6_36473 = (equal(id_36472, TX(48)) && !truthy(get(sc_36465, NM(606), SITE(42218)))); Value green5_36474 = element(made(SHAPE(665), {TX(24), TX(24)}), id_36472);
if ((!truthy(green5_36474) && !dry6_36473)) {
return undefined;
}
for (Walk t68441(bri_36469); t68441.next();) { Value b_36475 = t68441.now();
{
if (truthy(({ const Value t68444 = ({ const Value t68443 = ({ const Value t68442 = get(b_36475, NM(137), SITE(42219)); truthy(t68442) ? t68442 : Value(less(get(b_36475, NM(718), SITE(42220)), Value((dry6_36473 ? 6.0 : 14.0)), 0)); }); truthy(t68443) ? t68443 : Value(less(S110_36468, Value((num(get(b_36475, NM(103), SITE(42221))) - 130.0)), 0)); }); truthy(t68444) ? t68444 : Value(less(S03_36467, add(get(b_36475, NM(101), SITE(42222)), Value(130.0)), 1)); }))) {
continue;
}
double mid6_36476 = (num(({ Value t68445 = get(b_36475, NM(103), SITE(42223)); add(t68445, get(b_36475, NM(101), SITE(42224))); })) / 2.0);
for (Walk t68446(listed({Value((-1.0)), Value(1.0)})); t68446.next();) { Value side8_36477 = t68446.now();
for (Walk t68447(listed({Value((-1.0)), Value(1.0)})); t68447.next();) { Value bank7_36478 = t68447.now();
{
double key7_36479 = double(i32(num(({ Value t68448 = add(Value((num(get(b_36475, NM(103), SITE(42225))) * 4.0)), side8_36477); add(t68448, Value((num(bank7_36478) * 2.0))); }))) | i32(0.0));
{ Box* i_36480 = box(Value(0.0)); double D11_36481 = 6.0;
for (bool t68450 = false;; t68450 = true) { if (t68450) { i_36480 = box(i_36480->v); (i_36480->v = Value((num(i_36480->v) + 1.0)));
(void)(D11_36481 = ({ double t68449 = D11_36481; (t68449 + (1.9 + (D11_36481 * 0.03))); }));
 } if (!(D11_36481 < 190.0)) break;
{
Value q2_36483 = ({ Value t68452 = f4208(0.0, key7_36479, i_36480); add(t68452, Value((0.35 * num(({ const Value t68451[] = {Value(key7_36479), Value(1841.0), Value((D11_36481 / 11.0))}; call(G.noise_269, undefined, t68451, uint32_t(3)); }))))); });
if (less(q2_36483, Value((dry6_36473 ? 0.3 : 0.62)), 1)) {
continue;
}
double z_36484 = ({ double t68453 = (less(side8_36477, Value(0.0), 0) ? 36.0 : 49.0); (t68453 + D11_36481); }); Value c2_36485 = add(Value(mid6_36476), ({ const Value t68454 = land2_36471; ({ const Value t68455[] = {b_36475, Value(z_36484), side8_36477}; invoke(t68454, NM(245), SITE(42226), t68455, uint32_t(3)); }); })); double want_36486 = (0.3 + (1.4 * num(f4208(1.0, key7_36479, i_36480))));
Value X0_36487 = add(c2_36485, Value((num(bank7_36478) * (((num(get(b_36475, NM(85), SITE(42227))) * 0.5) + (z_36484 * 0.06)) + 60.0)))); Value X1_36488 = c2_36485;
if ((({ double t68457 = ({ Value t68456 = X0_36487; Jmax(num(t68456), num(X1_36488)); }); (t68457 < (num(S03_36467) - 15.0)); }) || ({ double t68459 = ({ Value t68458 = X0_36487; Jmin(num(t68458), num(X1_36488)); }); less(Value(t68459), add(S110_36468, Value(15.0)), 1); }))) {
continue;
}
{ double e_36497 = 0.0;
for (; (e_36497 < 10.0); (e_36497 = (e_36497 + 1.0))) {
{
double m3_36498 = (num(({ Value t68461 = X0_36487; add(t68461, X1_36488); })) / 2.0);
if (less(({ const Value t68462 = land2_36471; ({ const Value t68463[] = {Value(m3_36498), Value(z_36484), side8_36477}; invoke(t68462, NM(599), SITE(42228), t68463, uint32_t(3)); }); }), Value(want_36486), 0)) {
(void)(X0_36487 = Value(m3_36498));
} else {
(void)(X1_36488 = Value(m3_36498));
}
}
} }
double X_36489 = (num(({ Value t68464 = X0_36487; add(t68464, X1_36488); })) / 2.0);
{ double e_36499 = 0.0;
for (; (e_36499 < 9.0); (e_36499 = (e_36499 + 1.0))) {
{
Value p2_36500 = ({ const Value t68466 = sc_36465; ({ const Value t68467[] = {Value(X_36489), out10_36466}; invoke(t68466, NM(178), SITE(42229), t68467, uint32_t(2)); }); }); Value o2_36501 = ({ Value t68468 = (less(side8_36477, Value(0.0), 0) ? get(p2_36500, NM(1784), SITE(42230)) : get(p2_36500, NM(1785), SITE(42231))); add(t68468, Value(D11_36481)); }); double u_36502 = ({ double t68469 = X_36489; (t68469 + (num(bank7_36478) * 3.0)); });
if ((std::fabs(({ Value t68476 = ({ const Value t68470 = sc_36465; ({ const Value t68471[] = {({ const Value t68472 = sc_36465; ({ const Value t68473[] = {Value(u_36502), out10_36466}; invoke(t68472, NM(178), SITE(42232), t68473, uint32_t(2)); }); }), side8_36477, o2_36501, Value(u_36502)}; invoke(t68470, NM(1264), SITE(42233), t68471, uint32_t(4)); }); }); (num(t68476) - num(({ const Value t68474 = sc_36465; ({ const Value t68475[] = {p2_36500, side8_36477, o2_36501, Value(X_36489)}; invoke(t68474, NM(1264), SITE(42234), t68475, uint32_t(4)); }); }))); })) < 1.5)) {
break;
}
(void)(X_36489 = ({ double t68477 = X_36489; (t68477 + (num(bank7_36478) * 1.5)); }));
}
} }
if (((less(Value(X_36489), S03_36467, 0) || less(Value(X_36489), S110_36468, 3)) || ((({ double t68478 = X_36489; (t68478 > (num(get(b_36475, NM(103), SITE(42235))) - 3.0)); }) && ({ double t68479 = X_36489; less(Value(t68479), add(get(b_36475, NM(101), SITE(42236)), Value(3.0)), 0); })) && (D11_36481 < 9.0)))) {
continue;
}
Value p_36490 = ({ const Value t68480 = sc_36465; ({ const Value t68481[] = {Value(X_36489), out10_36466}; invoke(t68480, NM(178), SITE(42237), t68481, uint32_t(2)); }); }); Value o_36491 = ({ Value t68482 = (less(side8_36477, Value(0.0), 0) ? get(p_36490, NM(1784), SITE(42238)) : get(p_36490, NM(1785), SITE(42239))); add(t68482, Value(D11_36481)); }); Value h4_36492 = ({ const Value t68483 = sc_36465; ({ const Value t68484[] = {p_36490, side8_36477, o_36491, Value(X_36489)}; invoke(t68483, NM(1264), SITE(42240), t68484, uint32_t(4)); }); });
if (!equal(({ const Value t68485 = sc_36465; ({ const Value t68486[] = {Value(X_36489), Value(z_36484), h4_36492}; invoke(t68485, NM(1592), SITE(42241), t68486, uint32_t(3)); }); }), null)) {
continue;
}
Value hx7_36493 = ({ const Value t68487[] = {Value(((num(({ const Value t68488 = sc_36465; ({ const Value t68489[] = {({ const Value t68490 = sc_36465; ({ const Value t68491[] = {Value((X_36489 + 3.0)), out10_36466}; invoke(t68490, NM(178), SITE(42242), t68491, uint32_t(2)); }); }), side8_36477, o_36491, Value((X_36489 + 3.0))}; invoke(t68488, NM(1264), SITE(42243), t68489, uint32_t(4)); }); })) - num(h4_36492)) / 3.0)), Value((-0.7)), Value(0.7)}; call(G.clamp4_264, undefined, t68487, uint32_t(3)); }); Value hd_36494 = ({ const Value t68492[] = {Value(((num(({ const Value t68493 = sc_36465; ({ const Value t68494[] = {p_36490, side8_36477, add(o_36491, Value(3.0)), Value(X_36489)}; invoke(t68493, NM(1264), SITE(42244), t68494, uint32_t(4)); }); })) - num(h4_36492)) / 3.0)), Value((-0.7)), Value(0.7)}; call(G.clamp4_264, undefined, t68492, uint32_t(3)); }); bool stone3_36495 = (dry6_36473 || less(q2_36483, Value(0.34), 0));
{ Box* m3_36503 = box(Value(0.0)); double M7_36504 = (1.0 + double(i32((num(f4208(2.0, key7_36479, i_36480)) * 2.6)) | i32(0.0)));
for (bool t68495 = false;; t68495 = true) { if (t68495) { m3_36503 = box(m3_36503->v); (m3_36503->v = Value((num(m3_36503->v) + 1.0)));
 } if (!less(m3_36503->v, Value(M7_36504), 0)) break;
(void)({ double t68500 = X_36489; double t68501 = (stone3_36495 ? ({ double t68498 = (dry6_36473 ? (0.5 + ({ double t68496 = (1.1 * num(f4208(3.0, key7_36479, i_36480))); (t68496 * num(f4208(3.0, key7_36479, i_36480))); })) : (0.7 + ({ double t68497 = (2.0 * num(f4208(3.0, key7_36479, i_36480))); (t68497 * num(f4208(3.0, key7_36479, i_36480))); }))); (t68498 * (truthy(m3_36503->v) ? 0.6 : 1.0)); }) : ({ double t68499 = (0.8 + (1.1 * num(f4208(4.0, key7_36479, i_36480)))); (t68499 * (truthy(m3_36503->v) ? 0.7 : 1.0)); })); Value t68502 = Value(function(w4209, "", 1, {Value(key7_36479), Value(reinterpret_cast<uint64_t>(m3_36503), 0), Value(reinterpret_cast<uint64_t>(i_36480), 0)}, 2)); f4199(sc_36465, out10_36466, p_36490, side8_36477, o_36491, t68500, z_36484, h4_36492, hx7_36493, hd_36494, t68501, (stone3_36495 ? null : green5_36474), t68502, num(m3_36503->v)); });
} }
}
} }
}
}
}
}
}
return undefined;
}
// dk 132375
Value f4425(Value v_38307, double f3_38308) { 
return ({ const Value t71466 = v_38307; ({ const Value t71467[] = {Value(function(w4426, "", 1, {Value(f3_38308)}, 2))}; invoke(t71466, NM(16), SITE(44010), t71467, uint32_t(1)); }); });
}
// g 134588
double f4455(double n3_38508, Value h4_38497) { 
return (0.22 * (num(({ const Value t71825[] = {Value(10.0), Value(n3_38508)}; call(h4_38497, undefined, t71825, uint32_t(2)); })) - 0.5));
}
// near15 135243
Value f4542(Value s2_39169, Value sc_39150, Value out10_39154) { 
Value p_39170 = ({ const Value t72697 = sc_39150; ({ const Value t72698[] = {s2_39169, out10_39154}; invoke(t72697, NM(178), SITE(44544), t72698, uint32_t(2)); }); });
return get(p_39170, NM(1788), SITE(44545));
}
// x 135402
double f4555(double q2_39324) { 
return ((-16.0) + (q2_39324 * 2.35));
}
// function 135524
Value w4564(const Call& c) { (void)c;     Value q2_39430 = c[0]; 
return Value(equal(Value(kindOf(element(q2_39430, 0.0))), TX(523)));
}
// function 137845
Value w4672(const Call& c) { (void)c;   const Value sx_39947 = c.fn->held_()[0]; Box* B14_39690 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D11_39691 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value nc_39906 = c.fn->held_()[3]; const Value y02_39904 = c.fn->held_()[4]; const Value dy_39905 = c.fn->held_()[5];  Value a2_39966 = c[0]; Value y_39967 = c[1]; Value b_39968 = c[2]; 
return listed({Value((((less(sx_39947, Value(0.0), 1) ? (num(b_39968) - num(B14_39690->v)) : (num(add(B14_39690->v, D11_39691->v)) - num(b_39968))) / num(D11_39691->v)) * num(nc_39906))), Value(((num(y_39967) - num(y02_39904)) / num(dy_39905)))});
}
// own9 139566
bool f4850(Value X_41005, double a2_40882, Value b_40883) { 
return (less(X_41005, Value(a2_40882), 3) && less(X_41005, b_40883, 0));
}
// function 139972
Value w4879(const Call& c) { Globals& G = *now_; (void)c;   const Value i_41263 = c.fn->held_()[0]; const double o0_41256 = num(c.fn->held_()[1]); const Value A3_41250 = c.fn->held_()[2]; const Value m3_41252 = c.fn->held_()[3]; const Value e_41255 = c.fn->held_()[4];  const Value t76595 = listOf(c[0]); Value u_41264 = element(t76595, 0.0); Value v_41265 = element(t76595, 1.0); 
return ({ double t76599 = ({ double t76596 = (num(get(G.TOWER3_4398, NM(477), SITE(47596))) - 0.09); (t76596 - (0.02 * num(i_41263))); }); double t76600 = ({ double t76597 = (o0_41256 - num(get(G.TOWER3_4398, NM(664), SITE(47597)))); (t76597 + (num(u_41264) * num(get(G.TOWER3_4398, NM(61), SITE(47598))))); }); f4877(Value(t76599), t76600, ({ Value t76598 = get(G.TOWER3_4398, NM(8), SITE(47599)); add(t76598, Value((num(v_41265) * num(get(G.TOWER3_4398, NM(61), SITE(47600)))))); }), A3_41250, m3_41252, e_41255); });
}
// disc2 140160
Value f4907(double X_41442, Value o_41443, double y_41444, double r4_41445, Value c2_41446, Value L5_41377, Value out10_41378, Value cache2_41383, Value sc_41376) { 
{ double i_41447 = 0.0;
for (; (i_41447 < 3.0); (i_41447 = (i_41447 + 1.0))) {
{

(void)({ const Value t76982 = L5_41377; ({ const Value t76983[] = {f4908(i_41447, X_41442, o_41443, r4_41445, y_41444, out10_41378, cache2_41383, sc_41376), f4908((i_41447 + 1.0), X_41442, o_41443, r4_41445, y_41444, out10_41378, cache2_41383, sc_41376), f4908((i_41447 + 3.0), X_41442, o_41443, r4_41445, y_41444, out10_41378, cache2_41383, sc_41376), f4908((i_41447 + 3.0), X_41442, o_41443, r4_41445, y_41444, out10_41378, cache2_41383, sc_41376), c2_41446, Value(2.0)}; invoke(t76982, NM(1749), SITE(47850), t76983, uint32_t(6)); }); });
}
} }
return undefined;
}
// q2 140306
Value f4921(Value v_41565, Value K2_41562, Value L5_41563) { 
return ({ const Value t77076 = K2_41562; ({ const Value t77077[] = {({ const Value t77078 = K2_41562; ({ const Value t77079[] = {({ const Value t77080 = L5_41563; ({ const Value t77081[] = {v_41565}; invoke(t77080, NM(193), SITE(47914), t77081, uint32_t(1)); }); }), get(L5_41563, NM(104), SITE(47915)), Value((0.5 * (1.0 - num(get(L5_41563, NM(576), SITE(47916))))))}; invoke(t77078, NM(556), SITE(47917), t77079, uint32_t(3)); }); })}; invoke(t77076, NM(555), SITE(47918), t77077, uint32_t(1)); }); });
}
// function 140705
Value w4978(const Call& c) { Globals& G = *now_; (void)c;   const double sun_41938 = num(c.fn->held_()[0]); const Value seed2_41920 = c.fn->held_()[1]; Box* e_41935 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* i_41936 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value v_41941 = c[0]; 
return Value(({ double t77605 = (num(v_41941) * sun_41938); (t77605 * (0.94 + (0.12 * num(({ const Value t77604[] = {seed2_41920, add(Value(30.0), e_41935->v), i_41936->v}; call(G.hash_268, undefined, t77604, uint32_t(3)); }))))); }));
}
// function 143979
Value w5040(const Call& c) { (void)c;     Value l2_42286 = c[0]; 
return ({ const Value t78007 = l2_42286; ({ const Value t78008[] = {Value(function(w5041, "", 1, {}, 2))}; invoke(t78007, NM(16), SITE(48424), t78008, uint32_t(1)); }); });
}
// function 144059
Value w5049(const Call& c) { (void)c;   const Value A3_42361 = c.fn->held_()[0];  Value a2_42362 = c[0]; 
return made(SHAPE(754), {Value((({ Value t78077 = get(a2_42362, NM(7), SITE(48509)); (num(t78077) - num(get(A3_42361, NM(394), SITE(48510)))); }) * 100.0)), Value((num(get(a2_42362, NM(61), SITE(48511))) * 100.0))});
}
// f3 144532
Value w5143(const Call& c) { (void)c;   const double tw_42479 = num(c.fn->held_()[0]); const double kE_42481 = num(c.fn->held_()[1]); const double S44_42469 = num(c.fn->held_()[2]); const double sideY_42478 = num(c.fn->held_()[3]); const double th2_42480 = num(c.fn->held_()[4]); const double TT_42471 = num(c.fn->held_()[5]);  Value p_42846 = c[0]; 
return ({ double t79464 = (-num(element(p_42846, 0.0))); f5111(Value(t79464), element(p_42846, 1.0), Value(1.0), tw_42479, kE_42481, S44_42469, sideY_42478, th2_42480, TT_42471); });
}
// function 144979
Value w5247(const Call& c) { (void)c;   const Value g_43452 = c.fn->held_()[0];  Value p_43456 = c[0]; 
return ({ const Value t79828 = p_43456; ({ const Value t79829[] = {Value(function(w5248, "", 2, {g_43452}, 2))}; invoke(t79828, NM(16), SITE(49459), t79829, uint32_t(1)); }); });
}
// moonPools 146217
Value f5294(Value w_43666, double a2_43667, Value b_43668) { Globals& G = *now_; 
Value out10_43669 = Value(array()); Value T6_43670 = ({ const Value t80091 = get(({ const Value t80087 = w_43666; ({ const Value t80088[] = {Value((a2_43667 + 40.0))}; invoke(t80087, NM(480), SITE(49621), t80088, uint32_t(1)); }); }), NM(176), SITE(49622)); truthy(t80091) ? t80091 : get(({ const Value t80089 = w_43666; ({ const Value t80090[] = {b_43668}; invoke(t80089, NM(480), SITE(49623), t80090, uint32_t(1)); }); }), NM(176), SITE(49624)); }); Value C7_43671 = listed({listed({Value(255.0), Value(214.0), Value(150.0)}), listed({Value(255.0), Value(226.0), Value(180.0)}), listed({Value(214.0), Value(232.0), Value(240.0)})}); Value stops2_43672 = ({ const Value t80094 = ({ const Value t80092 = w_43666; ({ const Value t80093[] = {Value((a2_43667 - 300.0)), add(b_43668, Value(300.0))}; invoke(t80092, NM(100), SITE(49625), t80093, uint32_t(2)); }); }); ({ const Value t80095[] = {Value(function(w5295, "", 1, {}, 2))}; invoke(t80094, NM(70), SITE(49626), t80095, uint32_t(1)); }); });
for (Walk t80096(({ Arr* t80098 = array(2); spread(t80098, ({ const Value t80101 = ({ const Value t80099 = (truthy(T6_43670) ? get(T6_43670, NM(102), SITE(49627)) : Value(array())); ({ const Value t80100[] = {Value(function(w5296, "", 1, {}, 2))}; invoke(t80099, NM(70), SITE(49628), t80100, uint32_t(1)); }); }); ({ const Value t80102[] = {Value(function(w5297, "", 1, {}, 2))}; invoke(t80101, NM(16), SITE(49629), t80102, uint32_t(1)); }); })); spread(t80098, ({ const Value t80104 = ({ const Value t80103[] = {w_43666, Value(a2_43667), b_43668}; call(G.domesNear_3617, undefined, t80103, uint32_t(3)); }); ({ const Value t80105[] = {Value(function(w5298, "", 1, {}, 2))}; invoke(t80104, NM(16), SITE(49630), t80105, uint32_t(1)); }); })); Value{t80098}; })); t80096.next();) { const Value t80097 = listOf(t80096.now()); Value x_43677 = element(t80097, 0.0); Value y_43678 = element(t80097, 1.0);
{ Box* i_43679 = box(Value(std::ceil((Jmax(a2_43667, num(x_43677)) / 11.0))));
for (bool t80106 = false;; t80106 = true) { if (t80106) { i_43679 = box(i_43679->v); (i_43679->v = Value((num(i_43679->v) + 1.0)));
 } if (!((num(i_43679->v) * 11.0) < Jmin(num(b_43668), num(y_43678)))) break;
{
double X_43680 = (num(i_43679->v) * 11.0);
if (truthy(lengthOf(({ const Value t80107[] = {w_43666, Value((X_43680 - 12.0)), Value((X_43680 + 12.0))}; call(G.locksNear_3590, undefined, t80107, uint32_t(3)); }), SITE(49631)))) {
continue;
}
Value S44_43681 = ({ const Value t80108 = w_43666; ({ const Value t80109[] = {Value(X_43680)}; invoke(t80108, NM(497), SITE(49632), t80109, uint32_t(1)); }); }); double near15_43682 = (30.0 - num(({ const Value t80110[] = {S44_43681}; call(G.nearOf_298, undefined, t80110, uint32_t(1)); })));
for (Walk t80111(listed({Value((-1.0)), Value(1.0)})); t80111.next();) { Value side8_43683 = t80111.now();
{

if (truthy(({ const bool t80115 = less(f5299(0.0, w_43666, side8_43683, i_43679), Value(0.7), 1); t80115 ? Value(t80115) : ({ const bool t80114 = less(side8_43683, Value(0.0), 1); !t80114 ? Value(t80114) : ({ const Value t80112 = stops2_43672; ({ const Value t80113[] = {Value(function(w5300, "", 1, {Value(X_43680)}, 2))}; invoke(t80112, NM(73), SITE(49633), t80113, uint32_t(1)); }); }); }); }))) {
continue;
}
(void)({ const Value t80116 = out10_43669; ({ const Value t80117[] = {made(SHAPE(61), {Value((X_43680 + (6.0 * (num(f5299(1.0, w_43666, side8_43683, i_43679)) - 0.5)))), Value((less(side8_43683, Value(0.0), 0) ? (-(18.0 + (3.0 * num(f5299(2.0, w_43666, side8_43683, i_43679))))) : ((near15_43682 + 12.5) + (3.0 * num(f5299(2.0, w_43666, side8_43683, i_43679)))))), Value((6.0 + (5.0 * num(f5299(3.0, w_43666, side8_43683, i_43679))))), Value((5.0 + (2.5 * num(f5299(4.0, w_43666, side8_43683, i_43679))))), element(C7_43671, double(i32((num(f5299(5.0, w_43666, side8_43683, i_43679)) * 3.0)) | i32(0.0))), Value((0.2 + (0.2 * num(f5299(6.0, w_43666, side8_43683, i_43679)))))})}; invoke(t80116, NM(2), SITE(49634), t80117, uint32_t(1)); }); });
}
}
if ((Jmod(num(i_43679->v), 2.0) == 0.0)) {
(void)({ const Value t80118 = out10_43669; ({ const Value t80119[] = {made(SHAPE(61), {Value(X_43680), Value(((near15_43682 - 6.0) / 2.0)), Value(25.0), Value(((near15_43682 / 2.0) + 14.0)), listed({Value(255.0), Value(222.0), Value(178.0)}), Value(0.17)})}; invoke(t80118, NM(2), SITE(49635), t80119, uint32_t(1)); }); });
}
}
} }
}
return out10_43669;
}
// function 164812
Value w5502(const Call& c) { (void)c;   const Value x_45209 = c.fn->held_()[0];  Value q2_45245 = c[0]; 
return get(({ const Value t83251 = x_45209; ({ const Value t83252[] = {q2_45245}; invoke(t83251, NM(28), SITE(51918), t83252, uint32_t(1)); }); }), NM(29), SITE(51919));
}
// on14 170685
Value f5551(Value f3_45594, Box* canHave2_45519, Value place9_45584) { 
return ({ const Value t83834 = ({ const Value t83833[] = {place9_45584}; call(canHave2_45519->v, undefined, t83833, uint32_t(1)); }); ({ const Value t83835[] = {f3_45594}; invoke(t83834, NM(443), SITE(52502), t83835, uint32_t(1)); }); });
}
// function 171054
Value w5584(const Call& c) { (void)c;   Box* ch2_45498 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ours3_45502 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_45679 = c.fn->held_()[2]; const Value k_45680 = c.fn->held_()[3]; const Value q2_45682 = c.fn->held_()[4]; const Value s2_45678 = c.fn->held_()[5]; const Value off3_45684 = c.fn->held_()[6];  Value d_45691 = c[0]; 
return ({ const Value t84156[] = {glue({TX(3133), ({ const Value t84157[] = {get(d_45691, NM(495), SITE(52834))}; call(ours3_45502->v, undefined, t84157, uint32_t(1)); })}), listed({TX(1563), get(c2_45679, NM(80), SITE(52835)), k_45680, add(TX(3134), get(d_45691, NM(80), SITE(52836)))}), made(SHAPE(854), {Value(1.0), ({ const Value t84161 = ({ Value t84159; t84159 = ({ const Value t84160 = get(get(q2_45682, NM(123), SITE(52837)), NM(484), SITE(52838)); if (t84160.none()) goto L84158; get(t84160, NM(742), SITE(52839)); }); L84158: t84159; }); truthy(t84161) ? t84161 : TX(2); }), (!truthy(get(get(q2_45682, NM(123), SITE(52841)), NM(484), SITE(52842))) ? TX(3135) : (less(lengthOf(f5591(s2_45678), SITE(52840)), Value(1.0), 1) ? TX(3132) : off3_45684))})}; call(ch2_45498->v, undefined, t84156, uint32_t(3)); });
}
// function 170891
Value w5644(const Call& c) { Globals& G = *now_; (void)c;   Box* HANDS3_45480 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value n3_45853 = c[0]; Value x_45854 = c[1]; 
return ({ Value t84617 = add(n3_45853, get(x_45854, NM(743), SITE(53268))); add(t84617, Value(({ double t84616 = ({ Value t84615 = get(x_45854, NM(2173), SITE(53269)); (num(t84615) * G.HOURS3_5659); }); (t84616 * num(get(get(HANDS3_45480->v, NM(2192), SITE(53270)), NM(1715), SITE(53271)))); }))); });
}
// safety 171016
Value f5656(Value s2_45872, Value c2_45873, Value place9_45874, Box* needs2_45516, Box* par_45515, Value K2_45478, Box* sec7_45514, Box* GEAR2_45482) { 
Value l_45875 = ({ const Value t84654[] = {s2_45872, ({ Obj* t84655 = object(4); copyInto(t84655, c2_45873); t84655->put(NM(495), place9_45874); t84655->put(NM(1844), get(c2_45873, NM(1844), SITE(53322))); t84655->put(NM(2089), Value(array())); Value{t84655}; }), ({ const Value t84656[] = {place9_45874}; call(par_45515->v, undefined, t84656, uint32_t(1)); }), ({ const Value t84657 = K2_45478; ({ const Value t84658[] = {place9_45874}; invoke(t84657, NM(2022), SITE(53323), t84658, uint32_t(1)); }); })}; call(needs2_45516->v, undefined, t84654, uint32_t(4)); });
return (truthy(lengthOf(l_45875, SITE(53326))) ? glue({TX(3224), ({ const Value t84659[] = {({ const Value t84660[] = {place9_45874}; call(par_45515->v, undefined, t84660, uint32_t(1)); })}; call(sec7_45514->v, undefined, t84659, uint32_t(1)); }), TX(3225), ({ const Value t84663 = ({ const Value t84661 = l_45875; ({ const Value t84662[] = {Value(function(w5657, "", 1, {Value(reinterpret_cast<uint64_t>(GEAR2_45482), 0)}, 2))}; invoke(t84661, NM(16), SITE(53324), t84662, uint32_t(1)); }); }); ({ const Value t84664[] = {TX(2834)}; invoke(t84663, NM(17), SITE(53325), t84664, uint32_t(1)); }); }), TX(2883)}) : TX(2));
}
// function 173193
Value w5815(const Call& c) { (void)c;   const Value j_46403 = c.fn->held_()[0];  Value x_46447 = c[0]; 
return Value(!equal(x_46447, j_46403));
}
// listing 173246
Value f5817(Value s2_46455, Value i_46456, Value wear5_46457) { Globals& G = *now_; 
Value w_46458 = ({ const Value t86217 = wear5_46457; !t86217.none() ? t86217 : ({ const Value t86216[] = {Value((0.15 + (0.7 * f5755(s2_46455))))}; call(G.clamp40_5705, undefined, t86216, uint32_t(1)); }); }); Value car3_46459 = f5769(s2_46455, i_46456, w_46458); double v_46460 = f5771(car3_46459); Value blind_46461 = ({ const Value t86218 = get(car3_46459, NM(2132), SITE(54759)); ({ const Value t86219[] = {Value(function(w5818, "", 2, {s2_46455, i_46456}, 2)), Value(0.0)}; invoke(t86218, NM(132), SITE(54760), t86219, uint32_t(2)); }); });
Value mood_46462 = ({ const Value t86220[] = {s2_46455, listed({TX(3488), TX(265), TX(265), TX(3372)})}; call(G.pick4_5714, undefined, t86220, uint32_t(2)); }); Value ask2_46463 = ({ const Value t86221[] = {Value(({ Value t86223 = add(Value(v_46460), blind_46461); (num(t86223) * num((equal(mood_46462, TX(3372)) ? Value(1.02) : ({ const Value t86222[] = {s2_46455, Value(1.06), Value(1.24)}; call(G.between5_5715, undefined, t86222, uint32_t(3)); })))); }))}; call(G.round52_5710, undefined, t86221, uint32_t(1)); });
return made(SHAPE(933), {Value(({ const Value t86224 = s2_46455; const double t86226 = num(get(t86224, NM(80), SITE(54761))); const double t86227 = (t86226 + 1.0); set(t86224, NM(80), Value(t86227), SITE(54762)); t86226; })), car3_46459, ask2_46463, mood_46462, ({ Value t86229 = add(({ const Value t86228[] = {s2_46455}; call(G.stamp2_5823, undefined, t86228, uint32_t(1)); }), Value(1.0)); add(t86229, Value(std::floor((f5755(s2_46455) * 3.0)))); }), Value(array()), Value(false), null, Value(false), f5820(s2_46455, i_46456, mood_46462)});
}
// othersRun 174663
Value f5894(Value s2_46705, Value e_46706, Value mine7_46707) { Globals& G = *now_; 
Value l_46708 = get(e_46706, NM(2334), SITE(55584)); Value next3_46709 = Value(array());
{ double k_46710 = 0.0;
for (; ({ double t87112 = k_46710; less(Value(t87112), lengthOf(l_46708, SITE(55585)), 0); }); (void)(k_46710 = (k_46710 + 2.0))) {
{
Value x_46711 = element(l_46708, k_46710); Value y_46712 = element(l_46708, (k_46710 + 1.0));
if ((equal(x_46711, TX(3154)) || equal(y_46712, TX(3154)))) {
{
(void)({ const Value t87113 = next3_46709; ({ const Value t87114[] = {mine7_46707}; invoke(t87113, NM(2), SITE(55586), t87114, uint32_t(1)); }); });
continue;
}
}
Value w_46713 = (truthy(y_46712) ? f5898(s2_46705, e_46706, x_46711, y_46712) : x_46711);
if (equal(get(e_46706, NM(83), SITE(55587)), TX(981))) {
(void)({ const Value t87115[] = {s2_46705, e_46706, w_46713, Value(10.0)}; call(G.gain_5933, undefined, t87115, uint32_t(4)); });
}
(void)({ const Value t87116 = next3_46709; ({ const Value t87117[] = {w_46713}; invoke(t87116, NM(2), SITE(55588), t87117, uint32_t(1)); }); });
}
} }
return next3_46709;
}
// n3 174729
Value f5906(Value l_46758) { 
return ({ const Value t87264 = ({ Value t87262; t87262 = lengthOf(({ const Value t87263 = l_46758; if (t87263.none()) goto L87261; get(t87263, NM(2279), SITE(55768)); }), SITE(55769)); L87261: t87262; }); truthy(t87264) ? t87264 : Value(0.0); });
}
// function 176281
Value w6013(const Call& c) { (void)c;     Value p3_47120 = c[0]; 
(void)({ const Value t88907 = p3_47120; ({ const Value t88908[] = {Value(0.0), Value(0.0), Value(0.052), Value(0.024), TX(1835)}; invoke(t88907, NM(61), SITE(57390), t88908, uint32_t(5)); }); });
(void)({ const Value t88909 = p3_47120; ({ const Value t88910[] = {Value(0.006), Value(0.024), Value(0.04), Value(0.006), TX(1900)}; invoke(t88909, NM(61), SITE(57391), t88910, uint32_t(5)); }); });
return undefined;
}
// rick 176440
Value f6023(Value p_47187, double g_47188, bool out10_47189, Value dim15_47190) { Globals& G = *now_; 
double k_47191 = 0.13; double x_47192 = ((out10_47189 ? 0.17 : 0.05) - (num(get(element(G.ART2_708, 22.0), NM(394), SITE(57449))) * k_47191)); double y_47193 = (g_47188 * 0.55); double tail4_47194 = (x_47192 + (num(get(element(G.ART2_708, 22.0), NM(394), SITE(57450))) * k_47191));
(void)({ const Value t89035 = p_47187; ({ const Value t89036[] = {Value(22.0), Value(x_47192), Value(y_47193), Value(k_47191), made(SHAPE(984), {Value(0.0), Value(1.0)})}; invoke(t89035, NM(1137), SITE(57451), t89036, uint32_t(5)); }); });
if (!out10_47189) {
return undefined;
}
(void)({ const Value t89037 = p_47187; ({ const Value t89038[] = {listed({listed({Value((tail4_47194 - 0.002)), Value((y_47193 + 0.034))}), listed({Value((tail4_47194 + 0.012)), Value((y_47193 + 0.034))}), listed({Value((tail4_47194 + 0.01)), Value((y_47193 + 0.088))}), listed({Value((tail4_47194 + 0.002)), Value((y_47193 + 0.092))})}), TX(404), Value(0.0)}; invoke(t89037, NM(124), SITE(57452), t89038, uint32_t(3)); }); });
(void)({ const Value t89039 = p_47187; ({ const Value t89040[] = {listed({listed({Value((tail4_47194 + 0.003)), Value((y_47193 + 0.092))}), listed({Value((tail4_47194 - 0.05)), Value((y_47193 + 0.112))})}), ({ const Value t89041[] = {listed({Value(168.0), Value(46.0), Value(38.0)})}; call(dim15_47190, undefined, t89041, uint32_t(1)); }), Value(0.008)}; invoke(t89039, NM(117), SITE(57453), t89040, uint32_t(3)); }); });
(void)({ const Value t89042 = p_47187; ({ const Value t89043[] = {listed({listed({Value((tail4_47194 + 0.012)), Value((y_47193 + 0.088))}), listed({Value((tail4_47194 - 0.03)), Value((y_47193 + 0.105))})}), TX(420), Value(0.003)}; invoke(t89042, NM(117), SITE(57454), t89043, uint32_t(3)); }); });
(void)({ const Value t89044 = p_47187; ({ const Value t89045[] = {Value((tail4_47194 - 0.115)), Value((y_47193 - 0.004)), Value(0.085), Value(0.012), ({ const Value t89046[] = {listed({Value(150.0), Value(116.0), Value(74.0)})}; call(dim15_47190, undefined, t89046, uint32_t(1)); }), Value(0.0)}; invoke(t89044, NM(61), SITE(57455), t89045, uint32_t(6)); }); });
(void)({ const Value t89047 = p_47187; ({ const Value t89048[] = {Value((tail4_47194 - 0.073)), Value((y_47193 + 0.008)), Value(function(w6024, "", 1, {}, 2)), Value(0.0), Value(k_47191)}; invoke(t89047, NM(664), SITE(57456), t89048, uint32_t(5)); }); });
return undefined;
}
// function 176579
Value w6039(const Call& c) { (void)c;   const Value s2_47231 = c.fn->held_()[0];  Value p3_47274 = c[0]; 
(void)({ const Value t89196 = p3_47274; ({ const Value t89197[] = {Value((-0.21)), Value((truthy(get(s2_47231, NM(2398), SITE(57553))) ? 0.0 : (-0.62))), Value(function(w6040, "", 1, {s2_47231}, 2))}; invoke(t89196, NM(664), SITE(57554), t89197, uint32_t(3)); }); });
return undefined;
}
// function 176638
Value w6064(const Call& c) { (void)c;     Value p2_47305 = c[0]; 
return ({ const Value t89274 = p2_47305; ({ const Value t89275[] = {Value(0.033), Value(0.0), Value(function(w6065, "", 1, {}, 2))}; invoke(t89274, NM(664), SITE(57597), t89275, uint32_t(3)); }); });
}
// function 177977
Value w6170(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47716 = c[0]; 
(void)({ const Value t90164 = p2_47716; ({ const Value t90165[] = {Value(0.0), Value(0.0), Value(1.16), Value(0.5), TX(4339)}; invoke(t90164, NM(61), SITE(58142), t90165, uint32_t(5)); }); });
(void)({ const Value t90166 = p2_47716; ({ const Value t90167[] = {listed({listed({Value(0.03), Value(0.46)}), listed({Value(1.13), Value(0.46)})}), TX(4340), Value(0.008)}; invoke(t90166, NM(117), SITE(58143), t90167, uint32_t(3)); }); });
Box* a2_47717 = box(Value(0.07));
(void)({ const Value t90170 = ({ const Value t90168 = G.SIZES2_6088; ({ const Value t90169[] = {listed({Value(0.112)})}; invoke(t90168, NM(358), SITE(58144), t90169, uint32_t(1)); }); }); ({ const Value t90171[] = {Value(function(w6171, "", 2, {Value(reinterpret_cast<uint64_t>(a2_47717), 0), p2_47716}, 2))}; invoke(t90170, NM(21), SITE(58145), t90171, uint32_t(1)); }); });
return undefined;
}
// function 178392
Value w6205(const Call& c) { (void)c;     Value p3_47809 = c[0]; 
(void)({ const Value t90394 = p3_47809; ({ const Value t90395[] = {TX(4388), TX(4389)}; invoke(t90394, NM(550), SITE(58267), t90395, uint32_t(2)); }); });
(void)({ const Value t90396 = p3_47809; ({ const Value t90397[] = {Value(0.0), Value(0.11), Value(0.028), Value(0.036), TX(4390)}; invoke(t90396, NM(549), SITE(58268), t90397, uint32_t(5)); }); });
return undefined;
}
// f3 178801
double f6236(double a2_47967, Value u_47965, double W9_47930) { 
return (truthy(u_47965) ? (W9_47930 - a2_47967) : a2_47967);
}
// function 178828
Value w6240(const Call& c) { (void)c;   const Value dim15_47918 = c.fn->held_()[0];  Value p2_47974 = c[0]; 
(void)({ const Value t90812 = p2_47974; ({ const Value t90813[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.46), ({ const Value t90814[] = {TX(4422)}; call(dim15_47918, undefined, t90814, uint32_t(1)); }), Value(1.0), Value(0.015)}; invoke(t90812, NM(61), SITE(58504), t90813, uint32_t(7)); }); });
(void)({ const Value t90815 = p2_47974; ({ const Value t90816[] = {Value(0.07), Value(0.22), Value(0.22), Value(0.14), ({ const Value t90817[] = {listed({Value(84.0), Value(96.0), Value(104.0)})}; call(dim15_47918, undefined, t90817, uint32_t(1)); })}; invoke(t90815, NM(61), SITE(58505), t90816, uint32_t(5)); }); });
(void)({ const Value t90818 = p2_47974; ({ const Value t90819[] = {TX(548), Value(0.18), Value(0.1), Value(0.06), ({ const Value t90820[] = {TX(4423)}; call(dim15_47918, undefined, t90820, uint32_t(1)); })}; invoke(t90818, NM(174), SITE(58506), t90819, uint32_t(5)); }); });
return undefined;
}
// function 179591
Value w6284(const Call& c) { (void)c;   const Value s2_48067 = c.fn->held_()[0];  Value p2_48123 = c[0]; 
return ({ const Value t91437 = p2_48123; ({ const Value t91438[] = {Value(0.0), Value(0.0), Value(function(w6285, "", 1, {s2_48067}, 2)), Value(0.0), Value(0.95)}; invoke(t91437, NM(664), SITE(58805), t91438, uint32_t(5)); }); });
}
// function 179609
Value w6291(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48132 = c[0]; 
return ({ const Value t91466[] = {p2_48132, listed({listed({Value(0.0), Value(0.15), Value(0.19), TX(4524), TX(4163)}), listed({Value(0.17), Value(0.13), Value(0.16), TX(4530), TX(4555)}), listed({Value(0.32), Value(0.15), Value(0.19), TX(4556), TX(4316)}), listed({Value(0.49), Value(0.12), Value(0.14), TX(4480), TX(4557)})})}; call(G.tins_2452, undefined, t91466, uint32_t(2)); });
}
// function 179692
Value w6311(const Call& c) { (void)c;     Value p3_48163 = c[0]; 
(void)({ const Value t91591 = p3_48163; ({ const Value t91592[] = {Value((-0.012)), Value(0.0), Value(0.024), Value(0.28), TX(4354), Value(1.0), Value(0.008)}; invoke(t91591, NM(61), SITE(58879), t91592, uint32_t(7)); }); });
(void)({ const Value t91593 = p3_48163; ({ const Value t91594[] = {Value((-0.06)), Value(0.26), Value(0.12), Value(0.045), TX(1829), Value(1.0), Value(0.008)}; invoke(t91593, NM(61), SITE(58880), t91594, uint32_t(7)); }); });
(void)({ const Value t91595 = p3_48163; ({ const Value t91596[] = {Value((-0.02)), Value(0.29), Value(0.04), Value(0.02), TX(4587), Value(0.0)}; invoke(t91595, NM(61), SITE(58881), t91596, uint32_t(6)); }); });
return undefined;
}
// function 180232
Value w6347(const Call& c) { (void)c;     Value p2_48260 = c[0]; 
return f2035(p2_48260, Value(15.0), made(SHAPE(403), {Value(0.0), TX(4664)}));
}
// function 180741
Value w6359(const Call& c) { (void)c;     Value p2_48310 = c[0]; 
(void)({ const Value t91996 = p2_48310; ({ const Value t91997[] = {TX(4674), TX(4665)}; invoke(t91996, NM(550), SITE(59090), t91997, uint32_t(2)); }); });
(void)({ const Value t91998 = p2_48310; ({ const Value t91999[] = {listed({listed({Value((-0.1)), Value(0.1)}), listed({Value(0.12), Value(0.08)})}), TX(4666), Value(0.02)}; invoke(t91998, NM(117), SITE(59091), t91999, uint32_t(3)); }); });
return undefined;
}
// function 181257
Value w6512(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48755 = c[0]; 
return ({ const Value t92850[] = {p2_48755, Value(0.6)}; call(G.sack_2488, undefined, t92850, uint32_t(2)); });
}
// function 191606
Value w6797(const Call& c) { Globals& G = *now_; (void)c;   const Value prices_49974 = c.fn->held_()[0];  Value i_49986 = c[0]; 
return ({ const Value t95179 = ({ const Value t95178[] = {i_49986}; call(G.hasPace_5245, undefined, t95178, uint32_t(1)); }); !truthy(t95179) ? t95179 : Value(less(element(prices_49974, i_49986), Value(0.0), 1)); });
}
// function 194075
Value w6840(const Call& c) { Globals& G = *now_; (void)c;     Value s2_50115 = c[0]; 
return Value(({ Value t95689 = element(s2_50115, 1.0); less(t95689, add(get(get(get(G.S43_6763, NM(1137), SITE(61861)), NM(1556), SITE(61862)), NM(1852), SITE(61863)), Value(3.0)), 2); }));
}
// openSheet 195609
Value f6862(Value k_50186, Value again4_50187) { Globals& G = *now_; 
if ((!truthy(again4_50187) || !equal(k_50186, G.sheet9_6987))) {
(void)(G.openK_6992 = (G.openG_6993 = TX(2)));
}
bool same_50188 = equal(G.sheet9_6987, k_50186); Value listY_50189 = (truthy(({ const Value t96004 = again4_50187; !truthy(t96004) ? t96004 : G.openK_6992; })) ? ({ Value t96000; t96000 = ({ const Value t96003 = ({ const Value t96001 = G.shEl_6989; ({ const Value t96002[] = {TX(5134)}; invoke(t96001, NM(2575), SITE(62216), t96002, uint32_t(1)); }); }); if (t96003.none()) goto L95999; get(t96003, NM(2576), SITE(62217)); }); L95999: t96000; }) : null);
(void)(G.sheet9_6987 = ((!truthy(again4_50187) && same_50188) ? TX(2) : k_50186));
(void)({ Value t96006 = G.shEl_6989; ({ const bool t96005 = !truthy(G.sheet9_6987); set(t96006, NM(1158), Value(t96005), SITE(62218)); t96005; }); });
if (truthy(get(G.S43_6763, NM(1137), SITE(62219)))) {
(void)call(G.litNow_7114, undefined, nullptr, uint32_t(0));
}
if (!truthy(G.sheet9_6987)) {
{
(void)(G.shutAt_7068 = ({ const Value t96007 = global(NM(218), SITE(62220)); invoke(t96007, NM(219), SITE(62221), nullptr, uint32_t(0)); }));
return ({ const Value t96008 = G.more7_6995; invoke(t96008, NM(530), SITE(62222), nullptr, uint32_t(0)); });
}
}
if (equal(k_50186, TX(3502))) {
(void)(G.askedAt_7069 = ({ const Value t96009 = global(NM(218), SITE(62223)); invoke(t96009, NM(219), SITE(62224), nullptr, uint32_t(0)); }));
}
(void)(G.laid2_6988 = call(G.flatWay_7002, undefined, nullptr, uint32_t(0)));
if ((equal(k_50186, TX(3026)) && !truthy(({ const Value t96010 = again4_50187; !truthy(t96010) ? t96010 : Value(same_50188); })))) {
(void)call(G.hereFirst_7093, undefined, nullptr, uint32_t(0));
}
if ((equal(k_50186, TX(3026)) && !truthy(call(G.dragging_7099, undefined, nullptr, uint32_t(0))))) {
(void)({ const Value t96011 = G.tour_7081; ({ const Value t96012[] = {Value(1.0)}; invoke(t96011, NM(766), SITE(62225), t96012, uint32_t(1)); }); });
}
Value y_50190 = (truthy(({ const Value t96018 = again4_50187; !truthy(t96018) ? t96018 : Value(same_50188); })) ? ({ Value t96014; t96014 = ({ const Value t96017 = ({ const Value t96015 = G.shEl_6989; ({ const Value t96016[] = {TX(5135)}; invoke(t96015, NM(2575), SITE(62226), t96016, uint32_t(1)); }); }); if (t96017.none()) goto L96013; get(t96017, NM(2576), SITE(62227)); }); L96013: t96014; }) : Value(0.0));
(void)({ const Value t96019 = get(G.shEl_6989, NM(18), SITE(62228)); ({ const Value t96020[] = {TX(1718), Value(((equal(k_50186, TX(1718)) && equal(get(G.S43_6763, NM(1221), SITE(62229)), TX(3062))) && !truthy(get(G.S43_6763, NM(680), SITE(62230)))))}; invoke(t96019, NM(19), SITE(62231), t96020, uint32_t(2)); }); });
(void)({ const Value t96021 = get(G.shEl_6989, NM(18), SITE(62232)); ({ const Value t96022[] = {TX(3502), Value(equal(k_50186, TX(3502)))}; invoke(t96021, NM(19), SITE(62233), t96022, uint32_t(2)); }); });
(void)({ const Value t96023 = get(G.shEl_6989, NM(18), SITE(62234)); ({ const Value t96024[] = {TX(2396), Value(equal(k_50186, TX(3026)))}; invoke(t96023, NM(19), SITE(62235), t96024, uint32_t(2)); }); });
(void)({ const Value t96025 = get(G.shEl_6989, NM(18), SITE(62236)); ({ const Value t96026[] = {TX(5136), ({ const bool t96029 = (!equal(k_50186, TX(3502)) && !(equal(k_50186, TX(3026)) && (({ Value t96028 = ({ const Value t96027 = global(NM(218), SITE(62237)); invoke(t96027, NM(219), SITE(62238), nullptr, uint32_t(0)); }); (num(t96028) - num(G.overAt_7106)); }) < 3000.0))); !t96029 ? Value(t96029) : call(G.rolling_7066, undefined, nullptr, uint32_t(0)); })}; invoke(t96025, NM(19), SITE(62239), t96026, uint32_t(2)); }); });
(void)({ const Value t96030 = get(G.shEl_6989, NM(18), SITE(62240)); ({ const Value t96031[] = {TX(1120), Value((!!truthy(G.openK_6992) && !equal(k_50186, TX(3502))))}; invoke(t96030, NM(19), SITE(62241), t96031, uint32_t(2)); }); });
(void)({ Value t96046 = G.shEl_6989; ({ const Value t96045 = (equal(k_50186, TX(3248)) ? glue({TX(5137), ({ const Value t96032 = G.PAGE_7025; invoke(t96032, NM(702), SITE(62242), nullptr, uint32_t(0)); }), TX(2848)}) : glue({(equal(k_50186, TX(3502)) ? TX(2) : (equal(k_50186, TX(3026)) ? glue({TX(5138), (truthy(get(G.S43_6763, NM(680), SITE(62245))) ? TX(2) : ({ const Value t96035 = ({ const Value t96033 = listed({listed({TX(3355), TX(5139)}), listed({TX(5140), TX(5141)})}); ({ const Value t96034[] = {Value(function(w6863, "", 1, {}, 2))}; invoke(t96033, NM(16), SITE(62243), t96034, uint32_t(1)); }); }); ({ const Value t96036[] = {TX(2)}; invoke(t96035, NM(17), SITE(62244), t96036, uint32_t(1)); }); })), TX(5142), (truthy(({ const Value t96037 = G.evening2_6998; invoke(t96037, NM(1713), SITE(62246), nullptr, uint32_t(0)); })) ? TX(2957) : TX(2)), TX(5143), (truthy(({ const bool t96038 = !truthy(call(G.dragging_7099, undefined, nullptr, uint32_t(0))); !t96038 ? Value(t96038) : get(get(G.evening2_6998, NM(695), SITE(62248)), NM(1891), SITE(62249)); })) ? glue({TX(5144), get(G.evening2_6998, NM(425), SITE(62247))}) : TX(5145)), TX(5146)}) : glue({TX(5147), (equal(k_50186, TX(5092)) ? TX(2) : add(add(TX(5148), G.CHEV_6996), TX(5149))), TX(2944), element(({ const Value t96039 = G.PAGES3_6990; ({ const Value t96040[] = {Value(function(w6864, "", 1, {k_50186}, 2))}; invoke(t96039, NM(208), SITE(62250), t96040, uint32_t(1)); }); }), 1.0), TX(5150)}))), TX(5137), (truthy(({ const Value t96041 = get(G.S43_6763, NM(680), SITE(62251)); !truthy(t96041) ? t96041 : element(G.INRACE_7000, k_50186); })) ? glue({TX(5151), call(G.raceLine_7001, undefined, nullptr, uint32_t(0)), TX(2803)}) : TX(2)), ({ const Value t96042 = G.PAGE_7025; const Value t96043 = element(t96042, k_50186); call(t96043, t96042, nullptr, uint32_t(0)); }), ((equal(k_50186, TX(3502)) || equal(k_50186, TX(3026))) ? TX(2) : ({ const Value t96044[] = {k_50186}; call(G.footer_7065, undefined, t96044, uint32_t(1)); })), TX(2848)})); set(t96046, NM(108), t96045, SITE(62252)); t96045; }); });
if (truthy(({ const Value t96049 = G.openK_6992; !truthy(t96049) ? t96049 : ({ const Value t96047 = G.shEl_6989; ({ const Value t96048[] = {TX(5152)}; invoke(t96047, NM(2575), SITE(62253), t96048, uint32_t(1)); }); }); }))) {
(void)({ const Value t96050 = G.shEl_6989; ({ const Value t96051[] = {TX(5153), ({ const Value t96052[] = {G.openK_6992}; call(G.listOf_7018, undefined, t96052, uint32_t(1)); })}; invoke(t96050, NM(2577), SITE(62254), t96051, uint32_t(2)); }); });
}
(void)({ Value t96057 = ({ const Value t96054 = G.shEl_6989; ({ const Value t96055[] = {TX(5135)}; invoke(t96054, NM(2575), SITE(62255), t96055, uint32_t(1)); }); }); ({ const Value t96056 = ({ const Value t96053 = y_50190; truthy(t96053) ? t96053 : Value(0.0); }); set(t96057, NM(2576), t96056, SITE(62256)); t96056; }); });
(void)call(G.labels_7074, undefined, nullptr, uint32_t(0));
(void)({ const Value t96058[] = {listY_50189}; call(G.drop3_7019, undefined, t96058, uint32_t(1)); });
return undefined;
}
Value w6862(const Call& c) { (void)c;  return Value(f6862(c[0], c[1])); }
// function 582
Value w7005(const Call& c) { (void)c;     Value i_50594 = c[0]; 
return get(i_50594, NM(186), SITE(64573));
}
// function 975
Value w7077(const Call& c) { (void)c;     Value c2_50838 = c[0]; 
return element(c2_50838, 0.0);
}
// function 1398
Value w7137(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const double H7_51146 = num(c.fn->held_()[0]); const Value b_51153 = c.fn->held_()[1]; const Value w_51143 = c.fn->held_()[2]; const Value X_51147 = c.fn->held_()[3]; const Value hi_51148 = c.fn->held_()[4]; const Value best2_51149 = c.fn->held_()[5];  Value n3_51157 = c[0]; Value k_51158 = c[1]; 
double y02_51159 = (H7_51146 * num(add(k_51158, Value(1.0)))); Value Y_51160 = Value(function(w7138, "Y", 1, {Value(y02_51159), k_51158, Value(H7_51146), self}, 2));
(void)({ const Value t99457 = get(G.C_30, NM(49), SITE(65716)); set(b_51153, NM(27), t99457, SITE(65717)); t99457; });
(void)({ const Value t99458 = b_51153; ({ const Value t99459[] = {Value(0.0), Value(y02_51159), w_51143, Value(1.0)}; invoke(t99458, NM(46), SITE(65718), t99459, uint32_t(4)); }); });


if (truthy(get(self, NM(2087), SITE(65719)))) {
(void)({ Value t99460 = get(self, NM(2704), SITE(65720)); Value t99461 = f7141(get(self, NM(2704), SITE(65721)), k_51158); f7139(t99460, t99461, TX(5479), 1.2, listed({Value(3.0), Value(3.0)}), b_51153, X_51147, Y_51160); });
}
Value ys_51163 = f7141(hi_51148, k_51158);
(void)({ Value t99462 = (truthy(k_51158) ? get(G.C_30, NM(1110), SITE(65722)) : get(G.C_30, NM(1627), SITE(65723))); f7139(hi_51148, ys_51163, t99462, 2.0, Value(array()), b_51153, X_51147, Y_51160); });
(void)({ const Value t99463[] = {b_51153, n3_51157, Value(0.0), Value(((H7_51146 * num(k_51158)) + 14.0)), Value(12.5)}; call(G.label_60, undefined, t99463, uint32_t(5)); });
(void)({ const Value t99464[] = {b_51153, glue({({ const Value t99465 = G.U_21; ({ const Value t99466[] = {(truthy(k_51158) ? TX(2826) : TX(2823)), element(element(best2_51149, k_51158), 1.0)}; invoke(t99465, NM(103), SITE(65724), t99466, uint32_t(2)); }); }), TX(2860), element(element(best2_51149, k_51158), 0.0)}), Value(44.0), Value(((H7_51146 * num(k_51158)) + 14.0)), Value(13.0), get(G.C_30, NM(39), SITE(65725)), TX(13), Value(600.0)}; call(G.label_60, undefined, t99464, uint32_t(8)); });
return undefined;
}
// draw 1455
Value w7146(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_51191 = c[0]; Value ratios_51192 = c[1]; Value shiftAt_51193 = c[2]; Value trap_51194 = c[3]; 
Value x_51195 = ({ const Value t99514 = get(self, NM(103), SITE(65759)); invoke(t99514, NM(1285), SITE(65760), nullptr, uint32_t(0)); });
if (!truthy(x_51195)) {
return undefined;
}
const Value t99515 = get(self, NM(103), SITE(65761)); needObject(t99515); Value w_51196 = get(t99515, NM(4), SITE(65762)); Value h4_51197 = get(t99515, NM(140), SITE(65763)); double end2_51198 = (num(trap_51194) * num(get(G.U_21, NM(152), SITE(65764)))); double foot8_51199 = 18.0; Value red_51200 = get(car3_51191, NM(2005), SITE(65765)); double vmax_51202 = (f7147(red_51200, element(ratios_51192, (num(lengthOf(ratios_51192, SITE(65766))) - 1.0))) * 1.04);
double step5_51205 = ((vmax_51202 > 160.0) ? 50.0 : 20.0);
{ double v_51211 = step5_51205;
for (; (v_51211 < vmax_51202); (void)(v_51211 = (v_51211 + step5_51205))) {
{
(void)({ const Value t99517 = TX(357); set(x_51195, NM(27), t99517, SITE(65767)); t99517; });
(void)({ const Value t99518 = x_51195; ({ const Value t99519[] = {Value(f7148(v_51211, vmax_51202, w_51196)), Value(0.0), Value(1.0), Value((num(h4_51197) - foot8_51199))}; invoke(t99518, NM(46), SITE(65768), t99519, uint32_t(4)); }); });
(void)({ const Value t99520[] = {x_51195, Value(toStr(Value(v_51211))), Value(f7148(v_51211, vmax_51202, w_51196)), Value((num(h4_51197) - 4.0)), Value(11.0), get(G.C_30, NM(215), SITE(65769)), TX(11)}; call(G.label_60, undefined, t99520, uint32_t(7)); });
}
} }
(void)({ const Value t99521 = TX(5478); set(x_51195, NM(27), t99521, SITE(65770)); t99521; });
(void)({ const Value t99522 = x_51195; ({ const Value t99523[] = {Value(0.0), Value(f7149(red_51200, h4_51197, foot8_51199, red_51200)), w_51196, Value(1.0)}; invoke(t99522, NM(46), SITE(65771), t99523, uint32_t(4)); }); });
if (truthy(trap_51194)) {
{
(void)({ const Value t99524 = get(G.C_30, NM(1110), SITE(65772)); set(x_51195, NM(27), t99524, SITE(65773)); t99524; });
(void)({ const Value t99525 = x_51195; ({ const Value t99526[] = {Value(f7148(Jmin(end2_51198, vmax_51202), vmax_51202, w_51196)), Value(0.0), Value(1.0), Value((num(h4_51197) - foot8_51199))}; invoke(t99525, NM(46), SITE(65774), t99526, uint32_t(4)); }); });
(void)({ const Value t99527[] = {x_51195, TX(5480), Value((f7148(Jmin(end2_51198, vmax_51202), vmax_51202, w_51196) - 4.0)), Value(((num(h4_51197) - foot8_51199) - 5.0)), Value(11.0), get(G.C_30, NM(211), SITE(65775)), TX(9)}; call(G.label_60, undefined, t99527, uint32_t(7)); });
}
}
Box* from4_51206 = box(Value(0.0));
(void)({ const Value t99528 = ratios_51192; ({ const Value t99529[] = {Value(function(w7150, "", 2, {shiftAt_51193, red_51200, ratios_51192, x_51195, Value(reinterpret_cast<uint64_t>(from4_51206), 0), Value(vmax_51202), w_51196, h4_51197, Value(foot8_51199)}, 2))}; invoke(t99528, NM(21), SITE(65776), t99529, uint32_t(1)); }); });
return undefined;
}
// function 1564
Value w7165(const Call& c) { (void)c;   const double room9_51334 = num(c.fn->held_()[0]); const Value top3_51329 = c.fn->held_()[1]; const double h4_51333 = num(c.fn->held_()[2]);  Value e_51336 = c[0]; 
return Value(((room9_51334 / (num(top3_51329) / num(e_51336))) > (2.25 * h4_51333)));
}
// live 2589
Value w7243(const Call& c) { (void)c;   const Value water5_51223 = c.fn->held_()[0]; const Value fuel2_51224 = c.fn->held_()[1]; const Value clamp64_51220 = c.fn->held_()[2]; const Value LEAN4_51234 = c.fn->held_()[3]; const Value num22_51227 = c.fn->held_()[4]; const Value U2_51229 = c.fn->held_()[5];  Value p_51857 = c[0]; Value S44_51858 = c[1]; Value D11_51859 = c[2]; Value v_51860 = c[3]; 
Value t_51861 = get(v_51860, NM(174), SITE(66729)); bool hot3_51862 = ({ Value t101141 = get(v_51860, NM(0), SITE(66730)); less(t101141, get(S44_51858, NM(24), SITE(66731)), 1); });
if (truthy(get(v_51860, NM(220), SITE(66732)))) {
{
(void)({ const Value t101146 = listed({listed({Value((-122.0)), ({ const Value t101142[] = {t_51861}; call(water5_51223, undefined, t101142, uint32_t(1)); }), Value(less(({ const Value t101143[] = {t_51861}; call(water5_51223, undefined, t101143, uint32_t(1)); }), Value(0.92), 1))}), listed({Value(122.0), ({ const Value t101144[] = {t_51861, D11_51859}; call(fuel2_51224, undefined, t101144, uint32_t(2)); }), Value(less(({ const Value t101145[] = {t_51861, D11_51859}; call(fuel2_51224, undefined, t101145, uint32_t(2)); }), Value(0.12), 0))})}); ({ const Value t101147[] = {Value(function(w7244, "", 1, {clamp64_51220, p_51857}, 2))}; invoke(t101146, NM(21), SITE(66733), t101147, uint32_t(1)); }); });
if (hot3_51862) {
(void)({ const Value t101148 = p_51857; ({ const Value t101149[] = {Value(0.0), Value((-2.0)), Value(50.0), Value(3.0), TX(5861)}; invoke(t101148, NM(48), SITE(66734), t101149, uint32_t(5)); }); });
}
}
}
(void)({ const Value t101150 = p_51857; ({ const Value t101151[] = {get(v_51860, NM(38), SITE(66735)), Value(0.0), Value((-14.0)), Value(30.0), ({ const Value t101152 = v_51860; ({ const Value t101153[] = {(hot3_51862 ? TX(5547) : TX(309)), TX(5883)}; invoke(t101152, NM(190), SITE(66736), t101153, uint32_t(2)); }); }), ({ Obj* t101154 = object(2); copyInto(t101154, LEAN4_51234); t101154->put(NM(1960), Value(34.0)); Value{t101154}; })}; invoke(t101150, NM(2732), SITE(66737), t101151, uint32_t(6)); }); });
(void)({ const Value t101155[] = {p_51857, get(v_51860, NM(1110), SITE(66738)), Value(0.0), Value(24.0), Value(21.0), TX(4380), Value(56.0)}; call(num22_51227, undefined, t101155, uint32_t(7)); });
(void)({ const Value t101156 = p_51857; ({ const Value t101157[] = {get(U2_51229, NM(126), SITE(66739)), Value(0.0), Value(40.0), Value(7.4), TX(5881)}; invoke(t101156, NM(440), SITE(66740), t101157, uint32_t(5)); }); });
{
Value w_51867 = ({ const Value t101158 = p_51857; ({ const Value t101159[] = {S44_51858, Value(({ Value t101160 = get(v_51860, NM(0), SITE(66741)); Jmin(num(t101160), num(get(S44_51858, NM(130), SITE(66742)))); }))}; invoke(t101158, NM(1502), SITE(66743), t101159, uint32_t(2)); }); }); double c2_51868 = std::cos(num(w_51867)); double s2_51869 = std::sin(num(w_51867));
(void)({ const Value t101161 = p_51857; ({ const Value t101162[] = {TX(5655), Value(4.0), Value((c2_51868 * 47.0)), Value(((-2.0) + (s2_51869 * 47.0))), Value((c2_51868 * 84.0)), Value(((-2.0) + (s2_51869 * 84.0)))}; invoke(t101161, NM(49), SITE(66744), t101162, uint32_t(6)); }); });
}
return undefined;
}
// function 3018
Value w7278(const Call& c) { (void)c;     Value q2_52117 = c[0]; 
return listed({element(q2_52117, 0.0), element(q2_52117, 1.0), add(element(q2_52117, 5.0), Value(2.0))});
}
// lamp8 7410
Value f7657(Value px3_54248, double r4_54249, Value c2_54250, Value lit9_54251, Value x_54227, Value y_54241) { Globals& G = *now_; 
if (truthy(lit9_54251)) {
{
(void)({ const double t107365 = 0.22; set(x_54227, NM(30), Value(t107365), SITE(71031)); t107365; });
(void)({ const Value t107366 = c2_54250; set(x_54227, NM(27), t107366, SITE(71032)); t107366; });
(void)({ const Value t107367 = x_54227; invoke(t107367, NM(119), SITE(71033), nullptr, uint32_t(0)); });
(void)({ const Value t107368 = x_54227; ({ const Value t107369[] = {px3_54248, y_54241, Value((r4_54249 * 1.5)), Value(0.0), Value(G.TAU2_135)}; invoke(t107368, NM(275), SITE(71034), t107369, uint32_t(5)); }); });
(void)({ const Value t107370 = x_54227; invoke(t107370, NM(204), SITE(71035), nullptr, uint32_t(0)); });
(void)({ const double t107371 = 1.0; set(x_54227, NM(30), Value(t107371), SITE(71036)); t107371; });
}
}
(void)({ const Value t107372 = (truthy(lit9_54251) ? c2_54250 : TX(674)); set(x_54227, NM(27), t107372, SITE(71037)); t107372; });
(void)({ const Value t107373 = x_54227; invoke(t107373, NM(119), SITE(71038), nullptr, uint32_t(0)); });
(void)({ const Value t107374 = x_54227; ({ const Value t107375[] = {px3_54248, y_54241, Value(r4_54249), Value(0.0), Value(G.TAU2_135)}; invoke(t107374, NM(275), SITE(71039), t107375, uint32_t(5)); }); });
(void)({ const Value t107376 = x_54227; invoke(t107376, NM(204), SITE(71040), nullptr, uint32_t(0)); });
(void)({ const Value t107377 = (truthy(lit9_54251) ? c2_54250 : TX(5637)); set(x_54227, NM(289), t107377, SITE(71041)); t107377; });
(void)({ const double t107378 = 1.0; set(x_54227, NM(290), Value(t107378), SITE(71042)); t107378; });
(void)({ const Value t107379 = x_54227; invoke(t107379, NM(291), SITE(71043), nullptr, uint32_t(0)); });
return undefined;
}
// on 7813
Value w7708(const Call& c) { Globals& G = *now_; (void)c;     Value p_54444 = c[0]; Value v_54445 = c[1]; 
(void)({ const Value t107670 = p_54444; ({ const Value t107671[] = {get(v_54445, NM(1110), SITE(71268)), Value((-1.2)), Value((-1.0)), Value(4.4), TX(309)}; invoke(t107670, NM(2665), SITE(71269), t107671, uint32_t(5)); }); });
(void)({ const Value t107672 = p_54444; ({ const Value t107673[] = {get(G.U_21, NM(126), SITE(71270)), Value((-1.2)), Value(3.2), Value(1.2), TX(6736)}; invoke(t107672, NM(2777), SITE(71271), t107673, uint32_t(5)); }); });
(void)({ const Value t107674 = p_54444; ({ const Value t107675[] = {get(v_54445, NM(38), SITE(71272)), Value(7.4), Value((-0.6)), Value(3.2), TX(309)}; invoke(t107674, NM(2665), SITE(71273), t107675, uint32_t(5)); }); });
return undefined;
}
// on 7932
Value w7715(const Call& c) { Globals& G = *now_; (void)c;     Value p_54474 = c[0]; Value v_54475 = c[1]; Value t_54476 = c[2]; Value c2_54477 = c[3]; 
Value I2_54478 = TX(6754); Value x_54479 = get(p_54474, NM(7), SITE(71308));
if (truthy(get(c2_54477, NM(158), SITE(71309)))) {
{
(void)({ const Value t107720 = x_54479; invoke(t107720, NM(119), SITE(71310), nullptr, uint32_t(0)); });
(void)({ const Value t107721 = x_54479; ({ const Value t107722[] = {Value((-7.7)), Value(3.6)}; invoke(t107721, NM(326), SITE(71311), t107722, uint32_t(2)); }); });
(void)({ const Value t107723 = x_54479; ({ const Value t107724[] = {Value((-7.7)), Value((-0.4))}; invoke(t107723, NM(276), SITE(71312), t107724, uint32_t(2)); }); });
(void)({ const Value t107725 = x_54479; ({ const Value t107726[] = {Value((-7.4)), Value((-2.8)), Value((-5.1)), Value((-3.2))}; invoke(t107725, NM(327), SITE(71313), t107726, uint32_t(4)); }); });
(void)({ const Value t107727 = x_54479; ({ const Value t107728[] = {Value(5.1), Value((-3.2))}; invoke(t107727, NM(276), SITE(71314), t107728, uint32_t(2)); }); });
(void)({ const Value t107729 = x_54479; ({ const Value t107730[] = {Value(7.4), Value((-2.8)), Value(7.7), Value((-0.4))}; invoke(t107729, NM(327), SITE(71315), t107730, uint32_t(4)); }); });
(void)({ const Value t107731 = x_54479; ({ const Value t107732[] = {Value(7.7), Value(3.6)}; invoke(t107731, NM(276), SITE(71316), t107732, uint32_t(2)); }); });
(void)({ const Value t107733 = x_54479; invoke(t107733, NM(277), SITE(71317), nullptr, uint32_t(0)); });
(void)({ const Value t107734 = get(c2_54477, NM(158), SITE(71318)); set(x_54479, NM(27), t107734, SITE(71319)); t107734; });
(void)({ const Value t107735 = x_54479; invoke(t107735, NM(204), SITE(71320), nullptr, uint32_t(0)); });
}
}
Value f3_54480 = ({ const Value t107736[] = {Value(((({ Value t107737 = get(v_54475, NM(0), SITE(71321)); (num(t107737) / num(get(v_54475, NM(24), SITE(71322)))); }) - 0.72) / 0.26))}; call(G.clamp3_188, undefined, t107736, uint32_t(1)); });
{ double i_54481 = 0.0;
for (; (i_54481 < 9.0); (i_54481 = (i_54481 + 1.0))) {
{
double a2_54482 = (M_PI * (0.12 + (0.095 * i_54481)));
if (({ double t107739 = (num(f3_54480) * 9.0); (t107739 > i_54481); })) {
(void)({ const Value t107740 = p_54474; ({ const Value t107741[] = {Value(((-std::cos(a2_54482)) * 9.0)), Value((1.6 - (std::sin(a2_54482) * 7.6))), Value(0.46), ((i_54481 < 4.0) ? TX(6757) : ((i_54481 < 7.0) ? TX(6758) : TX(5833)))}; invoke(t107740, NM(349), SITE(71323), t107741, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t107742[] = {p_54474, Value((-4.6)), Value((-2.2)), Value(9.2), Value(0.8), Value(({ Value t107743 = get(v_54475, NM(0), SITE(71324)); (num(t107743) / num(get(v_54475, NM(130), SITE(71325)))); })), I2_54478, TX(6759)}; call(G.bar_214, undefined, t107742, uint32_t(8)); });
(void)({ const Value t107744 = p_54474; ({ const Value t107745[] = {get(v_54475, NM(38), SITE(71326)), Value(0.0), Value(1.0), Value(2.9), I2_54478}; invoke(t107744, NM(2665), SITE(71327), t107745, uint32_t(5)); }); });
(void)({ const Value t107746 = p_54474; ({ const Value t107747[] = {({ const Value t107748 = G.U_21; ({ const Value t107749[] = {TX(5299), get(v_54475, NM(1592), SITE(71328))}; invoke(t107748, NM(2665), SITE(71329), t107749, uint32_t(2)); }); }), Value((-4.9)), Value(0.4), Value(1.3), I2_54478}; invoke(t107746, NM(2665), SITE(71330), t107747, uint32_t(5)); }); });
(void)({ const Value t107750 = p_54474; ({ const Value t107751[] = {TX(5495), Value((-4.9)), Value(2.4), Value(0.8), I2_54478}; invoke(t107750, NM(2777), SITE(71331), t107751, uint32_t(5)); }); });
(void)({ const Value t107752 = p_54474; ({ const Value t107753[] = {({ const Value t107754 = G.U_21; ({ const Value t107755[] = {TX(5299), get(v_54475, NM(2533), SITE(71332))}; invoke(t107754, NM(2665), SITE(71333), t107755, uint32_t(2)); }); }), Value(4.9), Value(0.4), Value(1.3), I2_54478}; invoke(t107752, NM(2665), SITE(71334), t107753, uint32_t(5)); }); });
(void)({ const Value t107756 = p_54474; ({ const Value t107757[] = {TX(4146), Value(4.9), Value(2.4), Value(0.8), I2_54478}; invoke(t107756, NM(2777), SITE(71335), t107757, uint32_t(5)); }); });
return undefined;
}
// function 8247
Value w7763(const Call& c) { (void)c;     Value c2_54645 = c[0]; 
return Value(((!truthy(get(c2_54645, NM(150), SITE(71748))) && less(get(c2_54645, NM(61), SITE(71749)), Value(2.6), 1)) && !equal(get(c2_54645, NM(152), SITE(71750)), TX(5441))));
}
// function 8397
Value w7783(const Call& c) { (void)c;     const Value t108473 = listOf(c[0]); Value v_54798 = element(t108473, 0.0); Value i_54799 = c[1]; Value a2_54800 = c[2]; 
return Value(equal(({ const Value t108474 = a2_54800; ({ const Value t108475[] = {Value(function(w7784, "", 1, {v_54798}, 2))}; invoke(t108474, NM(711), SITE(72025), t108475, uint32_t(1)); }); }), i_54799));
}
// function 8642
Value w7808(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_54909 = c[0]; 
return ({ const Value t108833 = self; ({ const Value t108834[] = {TX(6803), t_54909}; invoke(t108833, NM(2818), SITE(72405), t108834, uint32_t(2)); }); });
}
// isLoaded 10648
Value w7984(const Call& c) { (void)c;     Value o_55791 = c[0]; 
return Value(((equal(get(o_55791, NM(152), SITE(73786)), TX(1614)) && !truthy(get(o_55791, NM(1685), SITE(73787)))) && ({ Value t110673 = get(o_55791, NM(80), SITE(73788)); !equal(t110673, ({ 0.0; undefined; })); })));
}
// back 13344
Value w8229(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56516 = c[0]; 
(void)({ const Value t113365[] = {P15_56516, ({ const Value t113366[] = {G.KTRU_519}; call(G.shell_450, undefined, t113366, uint32_t(1)); }), Value(function(w8230, "", 0, {P15_56516}, 2))}; call(G.inside3_452, undefined, t113365, uint32_t(3)); });
(void)({ const Value t113367[] = {P15_56516, ({ const Value t113368[] = {Value(116.0), Value(50.0), Value(158.0), Value(47.0), Value(5.0)}; call(G.pan_447, undefined, t113368, uint32_t(5)); }), Value(116.0), Value(158.0), Value(1.8)}; call(G.one_488, undefined, t113367, uint32_t(5)); });
(void)({ const Value t113369 = P15_56516; ({ const Value t113370[] = {TX(7067), Value(2.6), TX(119), Value(1.0)}; invoke(t113369, NM(117), SITE(74568), t113370, uint32_t(4)); }); });
for (Walk t113371(listed({Value(20.0), Value(40.0)})); t113371.next();) { Value x_56518 = t113371.now();
(void)({ const Value t113372 = P15_56516; ({ const Value t113373[] = {glue({TX(89), x_56518, TX(6966), x_56518, TX(7068)}), Value(1.8), TX(119), Value(1.0)}; invoke(t113372, NM(128), SITE(74569), t113373, uint32_t(4)); }); });
}
Value g_56517 = ({ const Value t113374[] = {Value((-73.0)), Value(60.0), Value(73.0), Value(98.0), Value(1.5)}; call(G.bx3_445, undefined, t113374, uint32_t(5)); });
(void)({ const Value t113375 = P15_56516; ({ const Value t113376[] = {g_56517}; invoke(t113375, NM(116), SITE(74570), t113376, uint32_t(1)); }); });
(void)({ const Value t113377 = P15_56516; ({ const Value t113378[] = {g_56517, Value(60.0), Value(98.0), listed({listed({Value(0.0), G.SH_453, Value(0.3)}), listed({Value(0.5), G.SH_453, Value(0.06)}), listed({Value(0.92), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t113377, NM(127), SITE(74571), t113378, uint32_t(4)); }); });
(void)({ const Value t113379 = P15_56516; ({ const Value t113380[] = {g_56517, Value(0.7), TX(123), Value(0.8)}; invoke(t113379, NM(117), SITE(74572), t113380, uint32_t(4)); }); });
for (Walk t113381(listed({Value(70.0), Value(79.0), Value(88.0)})); t113381.next();) { Value y_56519 = t113381.now();
(void)({ const Value t113382 = P15_56516; ({ const Value t113383[] = {glue({TX(7041), y_56519, TX(7042), y_56519}), Value(0.7), TX(123), Value(0.5)}; invoke(t113382, NM(117), SITE(74573), t113383, uint32_t(4)); }); });
}
(void)({ const Value t113384 = P15_56516; ({ const Value t113385[] = {({ const Value t113386[] = {Value(66.0), Value(88.0), Value(71.0), Value(95.0), Value(1.0)}; call(G.bx3_445, undefined, t113386, uint32_t(5)); }), TX(119)}; invoke(t113384, NM(129), SITE(74574), t113385, uint32_t(2)); }); });
for (Walk t113387(listed({Value(30.0)})); t113387.next();) { Value x_56520 = t113387.now();
(void)({ const Value t113388 = P15_56516; ({ const Value t113389[] = {({ const Value t113390[] = {Value((num(x_56520) - 3.0)), Value(58.0), add(x_56520, Value(3.0)), Value(63.0), Value(1.0)}; call(G.bx3_445, undefined, t113390, uint32_t(5)); }), TX(119)}; invoke(t113388, NM(129), SITE(74575), t113389, uint32_t(2)); }); });
}
(void)({ const Value t113391 = P15_56516; ({ const Value t113392[] = {({ const Value t113393[] = {Value((-70.0)), Value(34.0), Value(70.0), Value(59.0), Value(2.0)}; call(G.bx3_445, undefined, t113393, uint32_t(5)); }), TX(119)}; invoke(t113391, NM(116), SITE(74576), t113392, uint32_t(2)); }); });
(void)({ const Value t113394 = P15_56516; ({ const Value t113395[] = {({ const Value t113396[] = {Value((-70.0)), Value(34.0), Value(70.0), Value(59.0), Value(2.0)}; call(G.bx3_445, undefined, t113396, uint32_t(5)); }), Value(34.0), Value(59.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t113394, NM(127), SITE(74577), t113395, uint32_t(4)); }); });
(void)({ const Value t113397[] = {P15_56516, listed({listed({Value(44.0), Value(44.0)}), listed({Value(69.0), Value(44.0)}), listed({Value(69.0), Value(54.0)}), listed({Value(44.0), Value(54.0)})}), TX(7069), Value(false), Value(1.0), TX(119)}; call(G.lam_7232, undefined, t113397, uint32_t(6)); });
(void)({ const Value t113398[] = {P15_56516, Value(47.0)}; call(G.keip_516, undefined, t113398, uint32_t(2)); });
(void)({ const Value t113399[] = {P15_56516, Value((-34.0)), Value(31.0), Value(2.2)}; call(G.pipe_460, undefined, t113399, uint32_t(4)); });
return undefined;
}
// first 15947
Value w8421(const Call& c) { (void)c;     Value P15_57026 = c[0]; 
(void)({ const Value t116163 = P15_57026; ({ const Value t116164[] = {TX(7241), Value(1.2), TX(152), Value(1.0)}; invoke(t116163, NM(117), SITE(75504), t116164, uint32_t(4)); }); });
(void)({ const Value t116165 = P15_57026; ({ const Value t116166[] = {TX(7242), TX(165)}; invoke(t116165, NM(116), SITE(75505), t116166, uint32_t(2)); }); });
(void)({ const Value t116167 = P15_57026; ({ const Value t116168[] = {TX(7242), Value(140.0), Value(160.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t116167, NM(127), SITE(75506), t116168, uint32_t(4)); }); });
return undefined;
}
// side2 20000
Value w8593(const Call& c) { Globals& G = *now_; (void)c;     Value S44_57840 = c[0]; Value bare6_57841 = c[1]; 
Value J4_57842 = ({ const Value t121267[] = {S44_57840}; call(G.sitting_656, undefined, t121267, uint32_t(1)); }); Value up6_57843 = get(J4_57842, NM(145), SITE(77373)); Value n3_57844 = listed({Value((-num(element(up6_57843, 1.0)))), element(up6_57843, 0.0)}); Value H7_57846 = get(J4_57842, NM(255), SITE(77374)); Value l_57847 = ({ const Value t121270 = ({ const Value t121268 = f188(J4_57842, made(SHAPE(1433), {Value(1.0)})); ({ const Value t121269[] = {Value(function(w8595, "", 1, {}, 2))}; invoke(t121268, NM(70), SITE(77375), t121269, uint32_t(1)); }); }); ({ const Value t121271[] = {Value(function(w8596, "", 1, {}, 2))}; invoke(t121270, NM(16), SITE(77376), t121271, uint32_t(1)); }); }); Value back6_57848 = listed({f8594(12.0, 15.0, J4_57842, up6_57843, n3_57844), f8594(34.0, 15.5, J4_57842, up6_57843, n3_57844), f8594(50.0, 14.5, J4_57842, up6_57843, n3_57844)});
(void)({ const Value t121272 = l_57847; ({ Arr* t121273 = array(2); spread(t121273, ({ const Value t121274[] = {element(H7_57846, 0.0), element(H7_57846, 1.0)}; call(G.face2_660, undefined, t121274, uint32_t(2)); })); t121273->push(({ const Value t121275 = back6_57848; ({ const Value t121276[] = {Value(function(w8597, "", 1, {}, 2))}; invoke(t121275, NM(16), SITE(77377), t121276, uint32_t(1)); }); })); const Value t121273r = invoke(t121272, NM(2), SITE(77378), t121273->a, uint32_t(t121273->n)); keep(t121273); t121273r; }); });
if (!truthy(bare6_57841)) {
{
double x_57854 = (num(element(H7_57846, 0.0)) - 19.5); double y_57855 = (num(element(H7_57846, 1.0)) - 1.0);
(void)({ const Value t121277 = l_57847; ({ const Value t121278[] = {listed({({ const Value t121279[] = {Value((x_57854 - (num(element(up6_57843, 0.0)) * 7.0))), Value((y_57855 - 7.0)), Value(4.0)}; call(G.st2_657, undefined, t121279, uint32_t(3)); }), ({ const Value t121280[] = {Value(x_57854), Value(y_57855), Value(4.6)}; call(G.st2_657, undefined, t121280, uint32_t(3)); }), ({ const Value t121281[] = {Value((x_57854 + (num(element(up6_57843, 0.0)) * 6.0))), Value((y_57855 + 6.0)), Value(3.8)}; call(G.st2_657, undefined, t121281, uint32_t(3)); })}), listed({({ const Value t121282[] = {element(element(back6_57848, 2.0), 0.0), element(element(back6_57848, 2.0), 1.0), Value(1.2)}; call(G.st2_657, undefined, t121282, uint32_t(3)); }), ({ const Value t121283[] = {Value(x_57854), Value((y_57855 - 6.0)), Value(1.2)}; call(G.st2_657, undefined, t121283, uint32_t(3)); })})}; invoke(t121277, NM(2), SITE(77379), t121278, uint32_t(2)); }); });
}
}
if (truthy(element(S44_57840, 7.0))) {
{
const Value t121284 = listOf(element(S44_57840, 7.0)); Value y_57856 = element(t121284, 0.0); Value X_57857 = tail(t121284, 1);
for (Walk t121285(X_57857); t121285.next();) { Value x_57858 = t121285.now();
{
Value a2_57859 = ({ const Value t121289 = ({ const Value t121287 = ({ Value t121286 = f185(made(SHAPE(1447), {listed({x_57858, y_57856}), Value(((-10.0) - Jmod(num(x_57858), 3.0))), Value(((-3.0) + Jmod(num(x_57858), 5.0))), listed({add(x_57858, Value(30.0)), add(y_57856, Value(10.0)), Value(12.0)}), Value(0.3)})); f188(t121286, made(SHAPE(1433), {Value(1.0)})); }); ({ const Value t121288[] = {Value(function(w8598, "", 1, {}, 2))}; invoke(t121287, NM(70), SITE(77380), t121288, uint32_t(1)); }); }); ({ const Value t121290[] = {Value(function(w8599, "", 1, {}, 2))}; invoke(t121289, NM(16), SITE(77381), t121290, uint32_t(1)); }); }); Value e_57860 = element(({ const Value t121291 = a2_57859; ({ const Value t121292[] = {Value(function(w8600, "", 1, {}, 2))}; invoke(t121291, NM(208), SITE(77382), t121292, uint32_t(1)); }); }), 1.0);
(void)({ const Value t121293 = l_57847; ({ Arr* t121294 = array(2); spread(t121294, a2_57859); spread(t121294, ({ const Value t121295[] = {add(element(e_57860, 0.0), Value(2.0)), add(element(e_57860, 1.0), Value(7.6))}; call(G.face2_660, undefined, t121295, uint32_t(2)); })); const Value t121294r = invoke(t121293, NM(2), SITE(77383), t121294->a, uint32_t(t121294->n)); keep(t121294); t121294r; }); });
}
}
}
}
if (truthy(element(S44_57840, 3.0))) {
(void)({ const Value t121296 = l_57847; ({ const Value t121297[] = {listed({({ const Value t121298[] = {add(element(S44_57840, 3.0), Value(3.0)), add(element(S44_57840, 4.0), Value(17.0)), Value(1.5)}; call(G.st2_657, undefined, t121298, uint32_t(3)); }), ({ const Value t121299[] = {Value((num(element(S44_57840, 3.0)) - 4.0)), element(S44_57840, 4.0), Value(1.5)}; call(G.st2_657, undefined, t121299, uint32_t(3)); }), ({ const Value t121300[] = {Value((num(element(S44_57840, 3.0)) - 11.0)), Value((num(element(S44_57840, 4.0)) - 17.0)), Value(1.5)}; call(G.st2_657, undefined, t121300, uint32_t(3)); })})}; invoke(t121296, NM(2), SITE(77384), t121297, uint32_t(1)); }); });
}
return l_57847;
}
// round5 20261
Value w8626(const Call& c) { (void)c;     Value g_57927 = c[0]; Value M7_57928 = c[1]; Value tone3_57929 = c[2]; 
for (Walk t121461(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.14), Value(2.0)}), listed({Value(0.3), Value(2.0)}), listed({Value(0.48), Value(1.0)}), listed({Value(0.74), Value(0.0)}), listed({Value(0.9), Value(3.0)}), listed({Value(1.0), Value(0.0)})})); t121461.next();) { const Value t121462 = listOf(t121461.now()); Value t_57930 = element(t121462, 0.0); Value n3_57931 = element(t121462, 1.0);
(void)({ const Value t121463 = g_57927; ({ const Value t121464[] = {t_57930, ({ const Value t121465[] = {element(M7_57928, n3_57931)}; call(tone3_57929, undefined, t121465, uint32_t(1)); })}; invoke(t121463, NM(45), SITE(77462), t121464, uint32_t(2)); }); });
}
return g_57927;
}
// dress2 25462
Value w8716(const Call& c) { (void)c;     Value P15_58210 = c[0]; Value col_58211 = c[1]; Value f3_58212 = c[2]; 
if (!truthy(col_58211)) {
return call(f3_58212, undefined, nullptr, uint32_t(0));
}
Value k_58213 = get(P15_58210, NM(152), SITE(77732));
(void)({ const Value t122005 = ({ Obj* t122004 = object(6); copyInto(t122004, k_58213); t122004->put(NM(6), col_58211); t122004->put(NM(64), f8717(listed({Value(0.0), Value(0.0), Value(0.0)}), 0.55, col_58211)); t122004->put(NM(65), f8717(listed({Value(0.0), Value(0.0), Value(0.0)}), 0.3, col_58211)); t122004->put(NM(189), f8717(listed({Value(255.0), Value(255.0), Value(255.0)}), 0.28, col_58211)); t122004->put(NM(190), f8717(listed({Value(6.0), Value(8.0), Value(9.0)}), 0.78, col_58211)); Value{t122004}; }); set(P15_58210, NM(152), t122005, SITE(77733)); t122005; });
(void)call(f3_58212, undefined, nullptr, uint32_t(0));
(void)({ const Value t122006 = k_58213; set(P15_58210, NM(152), t122006, SITE(77734)); t122006; });
return undefined;
}
// draw 27108
Value w8779(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58531 = c[0]; 
Value c2_58532 = listed({Value(38.0), Value(41.0), Value(43.0)});
(void)({ const Value t125459 = P15_58531; ({ const Value t125460[] = {({ const Value t125461[] = {TX(8830)}; call(G.run2_740, undefined, t125461, uint32_t(1)); }), Value(3.2), c2_58532, Value(1.0)}; invoke(t125459, NM(128), SITE(78876), t125460, uint32_t(4)); }); });
(void)({ const Value t125462 = P15_58531; ({ const Value t125463[] = {({ const Value t125464[] = {TX(8831)}; call(G.run2_740, undefined, t125464, uint32_t(1)); }), Value(3.2), c2_58532, Value(1.0)}; invoke(t125462, NM(128), SITE(78877), t125463, uint32_t(4)); }); });
(void)({ const Value t125465 = P15_58531; ({ const Value t125466[] = {({ const Value t125467[] = {TX(8832)}; call(G.run2_740, undefined, t125467, uint32_t(1)); }), Value(0.4), TX(92), Value(0.2)}; invoke(t125465, NM(128), SITE(78878), t125466, uint32_t(4)); }); });
(void)({ const Value t125468[] = {P15_58531, Value(23.4), Value(2.6), c2_58532}; call(G.rim_748, undefined, t125468, uint32_t(4)); });
Value p_58533 = ({ const Value t125469[] = {TX(8833)}; call(G.half_737, undefined, t125469, uint32_t(1)); });
(void)({ const Value t125470 = P15_58531; ({ const Value t125471[] = {p_58533, c2_58532}; invoke(t125470, NM(116), SITE(78879), t125471, uint32_t(2)); }); });
(void)({ const Value t125472 = P15_58531; ({ const Value t125473[] = {p_58533, Value((-7.4)), Value(6.6), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t125472, NM(127), SITE(78880), t125473, uint32_t(4)); }); });
(void)({ const Value t125474 = P15_58531; ({ const Value t125475[] = {p_58533, Value(0.4), TX(70), Value(0.7)}; invoke(t125474, NM(117), SITE(78881), t125475, uint32_t(4)); }); });
(void)({ const Value t125476 = P15_58531; ({ const Value t125477[] = {({ const Value t125478[] = {Value(0.0), Value((-0.4)), Value(4.6), Value(2.6)}; call(G.ov4_741, undefined, t125478, uint32_t(4)); }), Value(0.4), TX(129), Value(0.6)}; invoke(t125476, NM(117), SITE(78882), t125477, uint32_t(4)); }); });
return undefined;
}
// corner 27355
Value w8796(const Call& c) { (void)c;     Value t_58582 = c[0]; 
return (truthy(({ const Value t125846 = t_58582; ({ const Value t125847[] = {TX(253)}; invoke(t125846, NM(202), SITE(79013), t125847, uint32_t(1)); }); })) ? t_58582 : add(t_58582, TX(253)));
}
// arc 29857
Value w8934(const Call& c) { (void)c;     Value x_59277 = c[0]; Value y_59278 = c[1]; Value r4_59279 = c[2]; Value R6_59280 = c[3]; Value a2_59281 = c[4]; Value b_59282 = c[5]; 
double n3_59284 = Jmax(2.0, std::ceil((std::fabs((num(b_59282) - num(a2_59281))) / 8.0))); Value o_59285 = Value(array());
{ double i_59288 = 0.0;
for (; (i_59288 <= n3_59284); (i_59288 = (i_59288 + 1.0))) {
(void)({ const Value t129296 = o_59285; ({ const Value t129297[] = {f8935(R6_59280, add(a2_59281, Value((({ double t129298 = (num(b_59282) - num(a2_59281)); (t129298 * i_59288); }) / n3_59284))), x_59277, y_59278)}; invoke(t129296, NM(2), SITE(80381), t129297, uint32_t(1)); }); });
} }
{ double i_59289 = n3_59284;
for (; (i_59289 >= 0.0); (i_59289 = (i_59289 - 1.0))) {
(void)({ const Value t129300 = o_59285; ({ const Value t129301[] = {f8935(r4_59279, add(a2_59281, Value((({ double t129302 = (num(b_59282) - num(a2_59281)); (t129302 * i_59289); }) / n3_59284))), x_59277, y_59278)}; invoke(t129300, NM(2), SITE(80382), t129301, uint32_t(1)); }); });
} }
return add(add(TX(89), ({ const Value t129303 = o_59285; ({ const Value t129304[] = {TX(69)}; invoke(t129303, NM(17), SITE(80383), t129304, uint32_t(1)); }); })), TX(91));
}
// rear 30619
Value w8962(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59412 = c[0]; 
(void)({ const Value t130649 = P15_59412; ({ const Value t130650[] = {Value(73.0), Value(31.0), Value(22.0)}; invoke(t130649, NM(150), SITE(80891), t130650, uint32_t(3)); }); });
(void)({ const Value t130651 = P15_59412; ({ const Value t130652[] = {TX(9819), TX(70)}; invoke(t130651, NM(116), SITE(80892), t130652, uint32_t(2)); }); });
(void)({ const Value t130653 = P15_59412; ({ const Value t130654[] = {TX(9820), Value(2.6), listed({Value(24.0), Value(27.0), Value(29.0)}), Value(1.0)}; invoke(t130653, NM(117), SITE(80893), t130654, uint32_t(4)); }); });
(void)({ const Value t130655 = P15_59412; ({ const Value t130656[] = {TX(9821), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t130655, NM(117), SITE(80894), t130656, uint32_t(4)); }); });
(void)({ const Value t130657[] = {P15_59412, ({ const Value t130658[] = {G.S29_858}; call(G.hull2_835, undefined, t130658, uint32_t(1)); }), Value(87.5), Value(111.0), made(SHAPE(1472), {Value(0.3), Value(0.45)})}; call(G.shell2_839, undefined, t130657, uint32_t(5)); });
Value W9_59413 = ({ const Value t130659[] = {listed({listed({Value(0.0), Value(88.0)}), listed({Value(46.6), Value(88.0), Value(1.0)}), listed({Value(33.6), Value(104.4), Value(1.0)}), listed({Value(30.0), Value(105.6)}), listed({Value(0.0), Value(106.0)})})}; call(G.hull2_835, undefined, t130659, uint32_t(1)); });
(void)({ const Value t130660 = P15_59412; ({ const Value t130661[] = {W9_59413, TX(70)}; invoke(t130660, NM(116), SITE(80895), t130661, uint32_t(2)); }); });
(void)({ const Value t130662 = P15_59412; ({ const Value t130663[] = {W9_59413, Value(88.0), Value(106.0), listed({listed({Value(0.0), listed({Value(18.0), Value(22.0), Value(25.0)})}), listed({Value(1.0), listed({Value(52.0), Value(66.0), Value(74.0)})})})}; invoke(t130662, NM(127), SITE(80896), t130663, uint32_t(4)); }); });
for (Walk t130664(listed({listed({Value(88.4), Value(46.4), Value(43.2)}), listed({Value(92.6), Value(43.0), Value(40.0)}), listed({Value(96.6), Value(39.8), Value(36.8)}), listed({Value(100.6), Value(36.6), Value(34.0)})})); t130664.next();) { const Value t130665 = listOf(t130664.now()); Value y_59415 = element(t130665, 0.0); Value a2_59416 = element(t130665, 1.0); Value b_59417 = element(t130665, 2.0);
{
Value d_59418 = glue({TX(89), Value((-num(a2_59416))), TX(1), y_59415, TX(69), a2_59416, TX(1), y_59415, TX(69), b_59417, TX(1), add(y_59415, Value(2.9)), TX(69), Value((-num(b_59417))), TX(1), add(y_59415, Value(2.9)), TX(91)});
(void)({ const Value t130666 = P15_59412; ({ const Value t130667[] = {d_59418, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t130666, NM(116), SITE(80897), t130667, uint32_t(2)); }); });
(void)({ const Value t130668 = P15_59412; ({ const Value t130669[] = {d_59418, y_59415, add(y_59415, Value(2.9)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.75)})})}; invoke(t130668, NM(127), SITE(80898), t130669, uint32_t(4)); }); });
}
}
(void)({ const Value t130670 = P15_59412; ({ const Value t130671[] = {TX(9822), Value(0.5), TX(70), Value(0.7)}; invoke(t130670, NM(128), SITE(80899), t130671, uint32_t(4)); }); });
(void)({ const Value t130672 = P15_59412; ({ const Value t130673[] = {W9_59413, Value(0.5), TX(123), Value(0.7)}; invoke(t130672, NM(117), SITE(80900), t130673, uint32_t(4)); }); });
(void)({ const Value t130674 = P15_59412; ({ const Value t130675[] = {TX(9823), Value(88.0), Value(109.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t130674, NM(135), SITE(80901), t130675, uint32_t(4)); }); });
(void)({ const Value t130676 = P15_59412; ({ const Value t130677[] = {({ const Value t130678[] = {listed({listed({Value(0.0), Value(60.0)}), listed({Value(84.0), Value(60.0), Value(1.0)}), listed({Value(87.4), Value(71.0), Value(1.0)}), listed({Value(0.0), Value(71.0)})})}; call(G.hull2_835, undefined, t130678, uint32_t(1)); }), Value(60.0), Value(71.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.22)})})}; invoke(t130676, NM(127), SITE(80902), t130677, uint32_t(4)); }); });
(void)({ const Value t130679 = P15_59412; ({ const Value t130680[] = {TX(9824), TX(281), Value(0.8)}; invoke(t130679, NM(116), SITE(80903), t130680, uint32_t(3)); }); });
(void)({ const Value t130681 = P15_59412; ({ const Value t130682[] = {TX(9824), Value(45.0), Value(62.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.75)})})}; invoke(t130681, NM(127), SITE(80904), t130682, uint32_t(4)); }); });
(void)({ const Value t130683 = P15_59412; ({ const Value t130684[] = {TX(9825), Value(0.4), TX(123), Value(0.6)}; invoke(t130683, NM(117), SITE(80905), t130684, uint32_t(4)); }); });
(void)({ const Value t130685 = P15_59412; ({ const Value t130686[] = {({ const Value t130687[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(52.0), Value(37.0), Value(1.0)}), listed({Value(66.0), Value(36.6), Value(1.0)}), listed({Value(75.0), Value(41.6)}), listed({Value(81.0), Value(50.0), Value(1.0)}), listed({Value(53.0), Value(45.6), Value(1.0)}), listed({Value(0.0), Value(45.0)})})}; call(G.hull2_835, undefined, t130687, uint32_t(1)); }), Value(36.0), Value(50.0), listed({listed({Value(0.0), TX(1971), Value(0.85)}), listed({Value(1.0), TX(1971), Value(0.25)})})}; invoke(t130685, NM(127), SITE(80906), t130686, uint32_t(4)); }); });
(void)({ const Value t130688 = P15_59412; ({ const Value t130689[] = {TX(9826), Value(0.4), TX(123), Value(0.5)}; invoke(t130688, NM(128), SITE(80907), t130689, uint32_t(4)); }); });
(void)({ const Value t130690 = P15_59412; ({ const Value t130691[] = {Value(0.0), Value(52.4), Value(52.0), Value(11.0)}; invoke(t130690, NM(136), SITE(80908), t130691, uint32_t(4)); }); });
(void)({ const Value t130692 = P15_59412; ({ const Value t130693[] = {({ const Value t130694[] = {Value((-15.0)), Value(58.8), Value(30.0), Value(1.8), Value(0.6)}; call(G.rr_837, undefined, t130694, uint32_t(5)); }), TX(70)}; invoke(t130692, NM(116), SITE(80909), t130693, uint32_t(2)); }); });
(void)({ const Value t130695 = P15_59412; ({ const Value t130696[] = {({ const Value t130697[] = {Value((-15.0)), Value(58.8), Value(30.0), Value(1.8), Value(0.6)}; call(G.rr_837, undefined, t130697, uint32_t(5)); }), Value(58.8), Value(60.6), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), TX(129), Value(0.6)})})}; invoke(t130695, NM(127), SITE(80910), t130696, uint32_t(4)); }); });
Value lip_59414 = TX(9827);
(void)({ const Value t130698 = P15_59412; ({ const Value t130699[] = {lip_59414, listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t130698, NM(116), SITE(80911), t130699, uint32_t(2)); }); });
(void)({ const Value t130700 = P15_59412; ({ const Value t130701[] = {lip_59414, Value(66.0), Value(88.4), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.5), TX(70), Value(0.1)}), listed({Value(0.9), listed({Value(66.0), Value(72.0), Value(77.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(120.0), Value(127.0), Value(132.0)}), Value(0.8)})})}; invoke(t130700, NM(127), SITE(80912), t130701, uint32_t(4)); }); });
(void)({ const Value t130702 = P15_59412; ({ const Value t130703[] = {lip_59414, Value(0.4), TX(70), Value(0.8)}; invoke(t130702, NM(117), SITE(80913), t130703, uint32_t(4)); }); });
(void)({ const Value t130704 = P15_59412; ({ const Value t130705[] = {({ const Value t130706[] = {Value(69.6), Value(66.0), Value(12.8)}; call(G.el_838, undefined, t130706, uint32_t(3)); }), TX(70)}; invoke(t130704, NM(129), SITE(80914), t130705, uint32_t(2)); }); });
(void)({ const Value t130707 = P15_59412; ({ const Value t130708[] = {({ const Value t130709[] = {Value(69.6), Value(66.0), Value(12.4)}; call(G.el_838, undefined, t130709, uint32_t(3)); }), Value(53.6), Value(78.4), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), listed({Value(60.0), Value(65.0), Value(69.0)})})})}; invoke(t130707, NM(135), SITE(80915), t130708, uint32_t(4)); }); });
(void)({ const Value t130710 = P15_59412; ({ const Value t130711[] = {({ const Value t130712[] = {Value(69.6), Value(66.0), Value(8.8)}; call(G.el_838, undefined, t130712, uint32_t(3)); }), Value(0.8), TX(70), Value(0.8)}; invoke(t130710, NM(128), SITE(80916), t130711, uint32_t(4)); }); });
(void)({ const Value t130713 = P15_59412; ({ const Value t130714[] = {({ const Value t130715[] = {Value(69.6), Value(66.0), Value(7.8)}; call(G.el_838, undefined, t130715, uint32_t(3)); }), TX(70)}; invoke(t130713, NM(129), SITE(80917), t130714, uint32_t(2)); }); });
(void)({ const Value t130716 = P15_59412; ({ const Value t130717[] = {TX(143), TX(9828)}; invoke(t130716, NM(133), SITE(80918), t130717, uint32_t(2)); }); });
(void)({ const Value t130718 = P15_59412; ({ const Value t130719[] = {TX(60), TX(9829)}; invoke(t130718, NM(133), SITE(80919), t130719, uint32_t(2)); }); });
if (!truthy(({ const Value t130720[] = {P15_59412, TX(279)}; call(G.on_841, undefined, t130720, uint32_t(2)); }))) {
{
(void)({ const Value t130721 = P15_59412; ({ const Value t130722[] = {({ const Value t130723[] = {Value(64.0), Value(64.0), Value(11.2), Value(2.7), Value(0.3)}; call(G.rr_837, undefined, t130723, uint32_t(5)); }), listed({Value(178.0), Value(44.0), Value(38.0)})}; invoke(t130721, NM(129), SITE(80920), t130722, uint32_t(2)); }); });
(void)({ const Value t130724 = P15_59412; ({ const Value t130725[] = {({ const Value t130726[] = {Value(64.0), Value(64.0), Value(11.2), Value(2.7), Value(0.3)}; call(G.rr_837, undefined, t130726, uint32_t(5)); }), Value(0.25), TX(70), Value(0.5)}; invoke(t130724, NM(128), SITE(80921), t130725, uint32_t(4)); }); });
}
}
(void)({ const Value t130727 = P15_59412; ({ const Value t130728[] = {TX(9830), TX(92), Value(0.4)}; invoke(t130727, NM(129), SITE(80922), t130728, uint32_t(3)); }); });
(void)({ const Value t130729 = P15_59412; ({ const Value t130730[] = {({ const Value t130731[] = {Value(37.2), Value(61.4), Value(13.8), Value(8.2), Value(1.0)}; call(G.rr_837, undefined, t130731, uint32_t(5)); }), TX(70)}; invoke(t130729, NM(129), SITE(80923), t130730, uint32_t(2)); }); });
(void)({ const Value t130732 = P15_59412; ({ const Value t130733[] = {TX(144), ({ const Value t130734[] = {Value(38.2), Value(62.4), Value(11.8), Value(6.2), Value(0.7)}; call(G.rr_837, undefined, t130734, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(208.0)})}; invoke(t130732, NM(133), SITE(80924), t130733, uint32_t(3)); }); });
{ double i_59419 = 0.0;
for (; (i_59419 < 6.0); (i_59419 = (i_59419 + 1.0))) {
(void)({ const Value t130736 = P15_59412; ({ const Value t130737[] = {glue({TX(89), Value((39.6 + (i_59419 * 1.8))), TX(9831), Value((39.6 + (i_59419 * 1.8))), TX(9832)}), Value(0.22), TX(70), Value(0.3)}; invoke(t130736, NM(128), SITE(80925), t130737, uint32_t(4)); }); });
} }
for (Walk t130738(listed({Value(64.0), Value(65.6), Value(67.2)})); t130738.next();) { Value y_59420 = t130738.now();
(void)({ const Value t130739 = P15_59412; ({ const Value t130740[] = {glue({TX(9833), y_59420, TX(9834), y_59420}), Value(0.22), TX(70), Value(0.3)}; invoke(t130739, NM(128), SITE(80926), t130740, uint32_t(4)); }); });
}
(void)({ const Value t130741 = P15_59412; ({ const Value t130742[] = {TX(9835), listed({Value(104.0), Value(88.0), Value(76.0)})}; invoke(t130741, NM(116), SITE(80927), t130742, uint32_t(2)); }); });
(void)({ const Value t130743 = P15_59412; ({ const Value t130744[] = {TX(9836), Value(24.6), Value(31.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.5), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.6)})})}; invoke(t130743, NM(127), SITE(80928), t130744, uint32_t(4)); }); });
(void)({ const Value t130745 = P15_59412; ({ const Value t130746[] = {TX(9837), listed({Value(148.0), Value(152.0), Value(158.0)})}; invoke(t130745, NM(116), SITE(80929), t130746, uint32_t(2)); }); });
(void)({ const Value t130747 = P15_59412; ({ const Value t130748[] = {TX(9837), Value(30.4), Value(42.4), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.45), listed({Value(186.0), Value(190.0), Value(196.0)}), Value(0.55)}), listed({Value(1.0), TX(70), Value(0.35)})})}; invoke(t130747, NM(127), SITE(80930), t130748, uint32_t(4)); }); });
(void)({ const Value t130749 = P15_59412; ({ const Value t130750[] = {TX(9838), Value(0.5), TX(70), Value(0.8)}; invoke(t130749, NM(117), SITE(80931), t130750, uint32_t(4)); }); });
(void)({ const Value t130751 = P15_59412; ({ const Value t130752[] = {TX(9839), Value(3.0), listed({Value(92.0), Value(92.0), Value(90.0)}), Value(1.0)}; invoke(t130751, NM(128), SITE(80932), t130752, uint32_t(4)); }); });
(void)({ const Value t130753 = P15_59412; ({ const Value t130754[] = {Value(40.4), Value(27.0), Value(4.2)}; invoke(t130753, NM(153), SITE(80933), t130754, uint32_t(3)); }); });
return undefined;
}
// bonnet 31276
Value w8983(const Call& c) { (void)c;     Value P15_59575 = c[0]; 
(void)({ const Value t131764 = P15_59575; ({ const Value t131765[] = {TX(10039), TX(70)}; invoke(t131764, NM(116), SITE(81332), t131765, uint32_t(2)); }); });
Value d_59576 = TX(10040);
(void)({ const Value t131766 = P15_59575; ({ const Value t131767[] = {d_59576, Value((-26.0)), Value((-10.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.5), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t131766, NM(127), SITE(81333), t131767, uint32_t(4)); }); });
(void)({ const Value t131768 = P15_59575; ({ const Value t131769[] = {d_59576, Value(0.35), TX(123), Value(0.5)}; invoke(t131768, NM(117), SITE(81334), t131769, uint32_t(4)); }); });
(void)({ const Value t131770 = P15_59575; ({ const Value t131771[] = {TX(10041), TX(70)}; invoke(t131770, NM(116), SITE(81335), t131771, uint32_t(2)); }); });
return undefined;
}
// D11 35301
Value f9165(double m3_60777, double w_60778, Value L5_60772) { Globals& G = *now_; 
return glue({TX(89), ({ const Value t139052[] = {Value((m3_60777 - w_60778))}; call(G.N3_922, undefined, t139052, uint32_t(1)); }), TX(1), ({ const Value t139053[] = {Value((num(L5_60772) - 31.0))}; call(G.N3_922, undefined, t139053, uint32_t(1)); }), TX(69), ({ const Value t139054[] = {Value((m3_60777 + w_60778))}; call(G.N3_922, undefined, t139054, uint32_t(1)); }), TX(1), ({ const Value t139055[] = {Value((num(L5_60772) - 31.0))}; call(G.N3_922, undefined, t139055, uint32_t(1)); }), TX(90), ({ const Value t139056[] = {Value((m3_60777 + w_60778))}; call(G.N3_922, undefined, t139056, uint32_t(1)); }), TX(1), ({ const Value t139057[] = {Value((num(L5_60772) - 20.0))}; call(G.N3_922, undefined, t139057, uint32_t(1)); }), TX(67), ({ const Value t139058[] = {Value(m3_60777)}; call(G.N3_922, undefined, t139058, uint32_t(1)); }), TX(1), ({ const Value t139059[] = {Value((num(L5_60772) - 19.0))}; call(G.N3_922, undefined, t139059, uint32_t(1)); }), TX(90), ({ const Value t139060[] = {Value((m3_60777 - w_60778))}; call(G.N3_922, undefined, t139060, uint32_t(1)); }), TX(1), ({ const Value t139061[] = {Value((num(L5_60772) - 20.0))}; call(G.N3_922, undefined, t139061, uint32_t(1)); }), TX(67), ({ const Value t139062[] = {Value((m3_60777 - w_60778))}; call(G.N3_922, undefined, t139062, uint32_t(1)); }), TX(1), ({ const Value t139063[] = {Value((num(L5_60772) - 31.0))}; call(G.N3_922, undefined, t139063, uint32_t(1)); }), TX(91)});
}
// door 36485
Value w9297(const Call& c) { (void)c;     Value D11_61376 = c[0]; 
(void)({ const Value t140768 = D11_61376; ({ const Value t140769[] = {TX(11456), Value(0.5), TX(70), Value(0.75)}; invoke(t140768, NM(117), SITE(84642), t140769, uint32_t(4)); }); });
(void)({ const Value t140770 = D11_61376; ({ const Value t140771[] = {({ const Value t140772 = D11_61376; ({ const Value t140773[] = {Value(10.0), Value(9.0), Value(20.0), Value(13.6), Value(2.0)}; invoke(t140772, NM(476), SITE(84643), t140773, uint32_t(5)); }); }), TX(70)}; invoke(t140770, NM(116), SITE(84644), t140771, uint32_t(2)); }); });
(void)({ const Value t140774 = D11_61376; ({ const Value t140775[] = {TX(11457), listed({listed({Value(0.0), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(120.0), Value(126.0), Value(130.0)})})}), Value(1.4)}; invoke(t140774, NM(127), SITE(84645), t140775, uint32_t(3)); }); });
(void)({ const Value t140776 = D11_61376; ({ const Value t140777[] = {({ const Value t140778 = D11_61376; ({ const Value t140779[] = {Value(4.4), Value(10.6), Value(1.8)}; invoke(t140778, NM(15), SITE(84646), t140779, uint32_t(3)); }); }), TX(70)}; invoke(t140776, NM(116), SITE(84647), t140777, uint32_t(2)); }); });
(void)({ const Value t140780 = D11_61376; ({ const Value t140781[] = {({ const Value t140782 = D11_61376; ({ const Value t140783[] = {Value(4.4), Value(10.6), Value(1.8)}; invoke(t140782, NM(15), SITE(84648), t140783, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.7)}; invoke(t140780, NM(48), SITE(84649), t140781, uint32_t(4)); }); });
(void)({ const Value t140784 = D11_61376; ({ const Value t140785[] = {TX(11458), listed({Value(52.0), Value(55.0), Value(59.0)}), Value(1.0), Value(5.0)}; invoke(t140784, NM(116), SITE(84650), t140785, uint32_t(4)); }); });
(void)({ const Value t140786 = D11_61376; ({ const Value t140787[] = {TX(11458), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.7), TX(70), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.1)})}), Value(5.0)}; invoke(t140786, NM(127), SITE(84651), t140787, uint32_t(3)); }); });
(void)({ const Value t140788 = D11_61376; ({ const Value t140789[] = {TX(11459), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(3.0)}; invoke(t140788, NM(116), SITE(84652), t140789, uint32_t(4)); }); });
(void)({ const Value t140790 = D11_61376; ({ const Value t140791[] = {TX(11460), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5), Value(3.0)}; invoke(t140790, NM(117), SITE(84653), t140791, uint32_t(5)); }); });
(void)({ const Value t140792 = D11_61376; ({ const Value t140793[] = {({ const Value t140794 = D11_61376; ({ const Value t140795[] = {Value(1.6), Value(34.0), Value(5.4)}; invoke(t140794, NM(15), SITE(84654), t140795, uint32_t(3)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t140792, NM(116), SITE(84655), t140793, uint32_t(2)); }); });
return undefined;
}
// door 36846
Value w9324(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61462 = c[0]; 
(void)({ const Value t141243 = D11_61462; ({ const Value t141244[] = {({ const Value t141245 = D11_61462; ({ const Value t141246[] = {Value(10.0), Value(10.6), Value(6.6), Value(0.72)}; invoke(t141245, NM(15), SITE(84869), t141246, uint32_t(4)); }); }), listed({Value(152.0), Value(157.0), Value(160.0)}), Value(1.0), Value(2.0)}; invoke(t141243, NM(116), SITE(84870), t141244, uint32_t(4)); }); });
(void)({ const Value t141247 = D11_61462; ({ const Value t141248[] = {({ const Value t141249 = D11_61462; ({ const Value t141250[] = {Value(10.0), Value(10.6), Value(6.6), Value(0.72)}; invoke(t141249, NM(15), SITE(84871), t141250, uint32_t(4)); }); }), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.25)})}), Value(2.0)}; invoke(t141247, NM(127), SITE(84872), t141248, uint32_t(3)); }); });
(void)({ const Value t141251 = D11_61462; ({ const Value t141252[] = {({ const Value t141253 = D11_61462; ({ const Value t141254[] = {Value(10.0), Value(10.6), Value(4.4), Value(0.78)}; invoke(t141253, NM(15), SITE(84873), t141254, uint32_t(4)); }); }), G.BLACK2_961, Value(1.0), Value(2.0)}; invoke(t141251, NM(116), SITE(84874), t141252, uint32_t(4)); }); });
for (Walk t141255(listed({Value(8.8), Value(10.6), Value(12.4)})); t141255.next();) { Value h4_61463 = t141255.now();
(void)({ const Value t141256 = D11_61462; ({ const Value t141257[] = {listed({listed({Value(6.4), h4_61463}), listed({Value(13.6), h4_61463})}), Value(0.4), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8), Value(2.0)}; invoke(t141256, NM(117), SITE(84875), t141257, uint32_t(5)); }); });
}
(void)({ const Value t141258 = D11_61462; ({ const Value t141259[] = {({ const Value t141260 = D11_61462; ({ const Value t141261[] = {Value(27.0), Value(9.6), Value(5.0), Value(0.5)}; invoke(t141260, NM(15), SITE(84876), t141261, uint32_t(4)); }); }), TX(152)}; invoke(t141258, NM(116), SITE(84877), t141259, uint32_t(2)); }); });
(void)({ const Value t141262 = D11_61462; ({ const Value t141263[] = {({ const Value t141264 = D11_61462; ({ const Value t141265[] = {Value(27.4), Value(9.7), Value(3.8), Value(0.42)}; invoke(t141264, NM(15), SITE(84878), t141265, uint32_t(4)); }); }), TX(70)}; invoke(t141262, NM(116), SITE(84879), t141263, uint32_t(2)); }); });
(void)({ const Value t141266 = D11_61462; ({ const Value t141267[] = {({ const Value t141268 = D11_61462; ({ const Value t141269[] = {Value(24.6), Value(8.9), Value(30.0), Value(10.6), Value(0.6)}; invoke(t141268, NM(476), SITE(84880), t141269, uint32_t(5)); }); }), TX(116), Value(0.9), Value(1.2)}; invoke(t141266, NM(116), SITE(84881), t141267, uint32_t(4)); }); });
(void)({ const Value t141270 = D11_61462; ({ const Value t141271[] = {TX(11513), G.BLACK2_961, Value(1.0), Value(5.0)}; invoke(t141270, NM(116), SITE(84882), t141271, uint32_t(4)); }); });
(void)({ const Value t141272 = D11_61462; ({ const Value t141273[] = {TX(11514), Value(0.6), listed({Value(112.0), Value(117.0), Value(121.0)}), Value(0.55), Value(5.0)}; invoke(t141272, NM(117), SITE(84883), t141273, uint32_t(5)); }); });
(void)({ const Value t141274 = D11_61462; ({ const Value t141275[] = {({ const Value t141276 = D11_61462; ({ const Value t141277[] = {Value(16.0), Value(23.0), Value(25.0), Value(25.0), Value(0.8)}; invoke(t141276, NM(476), SITE(84884), t141277, uint32_t(5)); }); }), TX(70), Value(0.85), Value(5.4)}; invoke(t141274, NM(116), SITE(84885), t141275, uint32_t(4)); }); });
(void)({ const Value t141278 = D11_61462; ({ const Value t141279[] = {TX(11515), Value(0.4), TX(70), Value(0.6)}; invoke(t141278, NM(117), SITE(84886), t141279, uint32_t(4)); }); });
(void)({ const Value t141280[] = {D11_61462, Value(8.0), Value(37.0), Value(7.0)}; call(G.speaker3_962, undefined, t141280, uint32_t(4)); });
return undefined;
}
// room 37526
Value w9360(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_61613 = c[0]; Value w_61614 = c[1]; 
return Value((({ double t141947 = (num(get(self, NM(365), SITE(85215))) / 2.0); (t141947 - ({ double t141946 = ((({ Value t141945 = get(self, NM(365), SITE(85216)); (num(t141945) - num(get(self, NM(790), SITE(85217)))); }) / 2.0) * num(w_61614)); (t141946 / num(get(self, NM(703), SITE(85218)))); })); }) - std::fabs(num(u_61613))));
}
// plain2 38432
Value w9441(const Call& c) { Globals& G = *now_; (void)c;     Value f3_61835 = c[0]; 
(G.off_1061 = (G.off_1061 + 1.0));
(void)({ const Value t142275 = global(NM(525), SITE(85474)); ({ const Value t142276[] = {Value(1.0)}; invoke(t142275, NM(442), SITE(85475), t142276, uint32_t(1)); }); });
{ Finally fin_142277([&] {
(G.off_1061 = (G.off_1061 - 1.0));
(void)({ const Value t142278 = global(NM(525), SITE(85476)); ({ const Value t142279[] = {Value((-1.0))}; invoke(t142278, NM(442), SITE(85477), t142279, uint32_t(1)); }); });
});
{
return call(f3_61835, undefined, nullptr, uint32_t(0));
}
}
}
// r4 40078
Value f9561(double n3_62406, Value sd_62399, Value i_62396, Value t_62397) { Globals& G = *now_; 
return ({ const Value t143183[] = {sd_62399, Value((2600.0 + n3_62406)), i_62396, t_62397}; call(G.hash_268, undefined, t143183, uint32_t(4)); });
}
// warm2 41976
Value w9719(const Call& c) { (void)c;     Value e_63392 = c[0]; 
return Value(less(get(e_63392, NM(1475), SITE(87790)), Value(0.4), 1));
}
// brickOf 42104
Value w9729(const Call& c) { Globals& G = *now_; (void)c;     Value i_63409 = c[0]; 
return (truthy(({ const Value t145710 = G.LOWLAND_1278; ({ const Value t145711[] = {get(i_63409, NM(650), SITE(87838))}; invoke(t145710, NM(84), SITE(87839), t145711, uint32_t(1)); }); })) ? listed({Value(143.0), Value(74.0), Value(56.0)}) : listed({Value(221.0), Value(211.0), Value(186.0)}));
}
// fences 43400
Value w9899(const Call& c) { (void)c;     Value K2_64180 = c[0]; Value i_64181 = c[1]; Value T6_64182 = c[2]; 
const Value t147731 = K2_64180; needObject(t147731); Value c2_64183 = get(t147731, NM(186), SITE(89143)); const Value t147732 = T6_64182; needObject(t147732); Value m3_64184 = get(t147732, NM(302), SITE(89144)); Value X_64185 = get(t147732, NM(477), SITE(89145)); Value y_64186 = get(t147732, NM(8), SITE(89146)); double W9_64187 = 210.0;
(void)({ const Value t147733 = c2_64183; invoke(t147733, NM(119), SITE(89147), nullptr, uint32_t(0)); });
{ double e_64190 = 0.0;
for (; (e_64190 <= 30.0); (e_64190 = (e_64190 + 1.0))) {
{
double u_64191 = ((e_64190 / 15.0) - 1.0);
(void)({ const Value t147735 = c2_64183; ({ const Value t147736[] = {add(X_64185, Value(((u_64191 * W9_64187) * num(m3_64184)))), Value((num(y_64186) - ((f9900(u_64191, i_64181) - 2.0) * num(m3_64184))))}; invoke(t147735, NM(276), SITE(89148), t147736, uint32_t(2)); }); });
}
} }
(void)({ const Value t147737 = c2_64183; ({ const Value t147738[] = {add(X_64185, Value((W9_64187 * num(m3_64184)))), add(y_64186, Value((12.0 * num(m3_64184))))}; invoke(t147737, NM(276), SITE(89149), t147738, uint32_t(2)); }); });
(void)({ const Value t147739 = c2_64183; ({ const Value t147740[] = {Value((num(X_64185) - (W9_64187 * num(m3_64184)))), add(y_64186, Value((12.0 * num(m3_64184))))}; invoke(t147739, NM(276), SITE(89150), t147740, uint32_t(2)); }); });
(void)({ const Value t147741 = c2_64183; invoke(t147741, NM(277), SITE(89151), nullptr, uint32_t(0)); });
(void)({ const Value t147746 = ({ const Value t147742 = K2_64180; ({ const Value t147743[] = {({ const Value t147744 = K2_64180; ({ const Value t147745[] = {get(K2_64180, NM(640), SITE(89152)), get(get(K2_64180, NM(207), SITE(89153)), NM(579), SITE(89154)), get(T6_64182, NM(641), SITE(89155))}; invoke(t147744, NM(556), SITE(89156), t147745, uint32_t(3)); }); })}; invoke(t147742, NM(555), SITE(89157), t147743, uint32_t(1)); }); }); set(c2_64183, NM(27), t147746, SITE(89158)); t147746; });
(void)({ const Value t147747 = c2_64183; invoke(t147747, NM(204), SITE(89159), nullptr, uint32_t(0)); });
(void)({ const Value t147748 = get(T6_64182, NM(49), SITE(89160)); set(c2_64183, NM(289), t147748, SITE(89161)); t147748; });
(void)({ const double t147749 = 0.7; set(c2_64183, NM(290), Value(t147749), SITE(89162)); t147749; });
(void)({ const Value t147750 = c2_64183; invoke(t147750, NM(291), SITE(89163), nullptr, uint32_t(0)); });
(void)({ const Value t147751 = get(T6_64182, NM(49), SITE(89164)); set(c2_64183, NM(289), t147751, SITE(89165)); t147751; });
(void)({ const double t147752 = Jmax(0.7, (0.3 * num(m3_64184))); set(c2_64183, NM(290), Value(t147752), SITE(89166)); t147752; });
(void)({ const Value t147753 = c2_64183; invoke(t147753, NM(119), SITE(89167), nullptr, uint32_t(0)); });
{ double j_64192 = 0.0;
for (; (j_64192 < 7.0); (j_64192 = (j_64192 + 1.0))) {
{
double a2_64193 = ((num(({ const Value t147755 = T6_64182; ({ const Value t147756[] = {Value(1.0), Value(j_64192)}; invoke(t147755, NM(61), SITE(89168), t147756, uint32_t(2)); }); })) - 0.5) * 150.0); Value x_64194 = add(X_64185, Value((a2_64193 * num(m3_64184)))); double Y0_64195 = (num(y_64186) - (({ double t147757 = (f9900(((a2_64193 + 12.0) / W9_64187), i_64181) - 8.0); Jmin(t147757, (10.0 + (j_64192 * 5.0))); }) * num(m3_64184)));
{ double e_64196 = 0.0;
for (; (e_64196 < 7.0); (e_64196 = (e_64196 + 1.0))) {
{
(void)({ const Value t147759 = c2_64183; ({ const Value t147760[] = {add(x_64194, Value(((e_64196 * 4.0) * num(m3_64184)))), Value(Y0_64195)}; invoke(t147759, NM(326), SITE(89169), t147760, uint32_t(2)); }); });
(void)({ const Value t147761 = c2_64183; ({ const Value t147762[] = {add(x_64194, Value((((e_64196 * 4.0) - 0.8) * num(m3_64184)))), Value((Y0_64195 - (3.6 * num(m3_64184))))}; invoke(t147761, NM(276), SITE(89170), t147762, uint32_t(2)); }); });
}
} }
for (Walk t147763(listed({Value(1.2), Value(2.4), Value(3.4)})); t147763.next();) { Value b_64197 = t147763.now();
{
(void)({ const Value t147764 = c2_64183; ({ const Value t147765[] = {Value((num(x_64194) - (0.8 * num(m3_64184)))), Value((Y0_64195 - (num(b_64197) * num(m3_64184))))}; invoke(t147764, NM(326), SITE(89171), t147765, uint32_t(2)); }); });
(void)({ const Value t147766 = c2_64183; ({ const Value t147767[] = {add(x_64194, Value((24.0 * num(m3_64184)))), Value((Y0_64195 - (num(b_64197) * num(m3_64184))))}; invoke(t147766, NM(276), SITE(89172), t147767, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t147774 = ({ const Value t147768 = K2_64180; ({ const Value t147769[] = {({ const Value t147770 = K2_64180; ({ const Value t147771[] = {({ const Value t147772 = get(K2_64180, NM(207), SITE(89173)); ({ const Value t147773[] = {listed({Value(74.0), Value(80.0), Value(84.0)})}; invoke(t147772, NM(193), SITE(89174), t147773, uint32_t(1)); }); }), get(get(K2_64180, NM(207), SITE(89175)), NM(579), SITE(89176)), get(T6_64182, NM(641), SITE(89177))}; invoke(t147770, NM(556), SITE(89178), t147771, uint32_t(3)); }); })}; invoke(t147768, NM(555), SITE(89179), t147769, uint32_t(1)); }); }); set(c2_64183, NM(289), t147774, SITE(89180)); t147774; });
(void)({ const Value t147775 = c2_64183; invoke(t147775, NM(291), SITE(89181), nullptr, uint32_t(0)); });
return undefined;
}
// lakes 45899
Value w10041(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65357 = c[0]; Value X_65358 = c[1]; 
return Value((60.0 + (560.0 * num(({ const Value t151610[] = {({ Value t151613 = ({ const Value t151611[] = {sd_65357, Value(1422.0), Value((num(X_65358) / 2300.0))}; call(G.noise_269, undefined, t151611, uint32_t(3)); }); add(t151613, Value((0.3 * num(({ const Value t151612[] = {sd_65357, Value(1423.0), Value((num(X_65358) / 700.0))}; call(G.noise_269, undefined, t151612, uint32_t(3)); }))))); }), Value((-0.16)), Value(0.3)}; call(G.ease_267, undefined, t151610, uint32_t(3)); })))));
}
// function 45985
Value w10058(const Call& c) { (void)c;   const Value c2_65447 = c.fn->held_()[0]; const Value p_65464 = c.fn->held_()[1]; const double k_65466 = num(c.fn->held_()[2]);  const Value t151793 = listOf(c[0]); Value a2_65467 = element(t151793, 0.0); Value b_65468 = element(t151793, 1.0); Value e_65469 = c[1]; 
return ({ const Value t151794 = c2_65447; const Value t151795 = element(t151794, (truthy(e_65469) ? TX(257) : TX(258))); ({ const Value t151796[] = {({ Value t151797 = get(p_65464, NM(7), SITE(91795)); add(t151797, Value((num(a2_65467) * k_65466))); }), Value(({ Value t151798 = get(p_65464, NM(8), SITE(91796)); (num(t151798) - (num(b_65468) * k_65466)); }))}; call(t151795, t151794, t151796, uint32_t(2)); }); });
}
// function 48523
Value w10249(const Call& c) { (void)c;   const Value r4_66401 = c.fn->held_()[0]; const Value a2_66397 = c.fn->held_()[1]; const Value b_66398 = c.fn->held_()[2]; const Value c2_66399 = c.fn->held_()[3]; Box* n3_66400 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value l_66404 = c[0]; 
return element(l_66404, std::floor(({ Value t153979 = f10247(a2_66397, b_66398, c2_66399, n3_66400); (num(t153979) * num(lengthOf(l_66404, SITE(93199)))); })));
}
// soon2 50817
Value w10373(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* n3_66776 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value o_66781 = c[0]; Value f3_66782 = c[1]; 
return ({ const Value t154734 = get(self, NM(2162), SITE(93737)); ({ const Value t154735[] = {made(SHAPE(1612), {o_66781, Value(({ double t154737 = (0.45 + (1.3 * num(({ const Value t154736 = self; invoke(t154736, NM(1383), SITE(93738), nullptr, uint32_t(0)); })))); (t154737 + (num(n3_66776->v) * 0.5)); })), f3_66782})}; invoke(t154734, NM(2), SITE(93739), t154735, uint32_t(1)); }); });
}
// warm4 50922
Value w10377(const Call& c) { (void)c;     Value n3_66790 = c[0]; 
return Value(!truthy(get(n3_66790, NM(613), SITE(93747))));
}
// W0 51350
double f10403(Value moto2_66884, Box* free4_66886, Value T6_66874, Value here3_66872, double wild3_66887, double lim9_66883, Box* over25_66885, double cap5_66880) { 
return ({ Value t154988 = (truthy(moto2_66884) ? free4_66886->v : Value((num(({ const Value t154986 = T6_66874; ({ const Value t154987[] = {here3_66872}; invoke(t154986, NM(746), SITE(93979), t154987, uint32_t(1)); }); })) * wild3_66887))); Jmin(Jmin(num(t154988), (truthy(lim9_66883) ? (lim9_66883 * num(over25_66885->v)) : 1000000000.0)), cap5_66880); });
}
// out 52879
Value w10555(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y_67704 = c[0]; Value t156963 = c[1]; if (t156963.undef()) t156963 = get(get(self, NM(790), SITE(96015)), NM(732), SITE(96016)); Value q2_67705 = t156963; 
double e_67706 = ({ Value t156964 = get(q2_67705, NM(1422), SITE(96017)); (num(t156964) / G.LANE_288); }); double n3_67707 = (num(get(q2_67705, NM(126), SITE(96018))) - 1.0);
return (less(y_67704, Value(n3_67707), 2) ? y_67704 : Value((less(y_67704, Value(((n3_67707 + 1.0) + e_67706)), 3) ? (num(y_67704) - e_67706) : (num(add(y_67704, Value((e_67706 * n3_67707)))) / (1.0 + e_67706)))));
}
// jump 53374
Value w10592(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67961 = c[0]; Value v_67962 = c[1]; Value N8_67963 = c[2]; Value t_67964 = c[3]; Value me_67965 = c[4]; Value rel_67966 = c[5]; 
Value T6_67967 = get(self, NM(790), SITE(96771));
if (({ Value t157699 = get(o_67961, NM(3040), SITE(96772)); less(t157699, get(T6_67967, NM(502), SITE(96773)), 1); })) {
return undefined;
}
Value soon2_67968 = ({ const Value t157700 = self; invoke(t157700, NM(1314), SITE(96774), nullptr, uint32_t(0)); }); Value nerve_67969 = ({ Value t157704 = ({ Value t157703 = ({ const Value t157701 = self; ({ const Value t157702[] = {o_67961}; invoke(t157701, NM(3038), SITE(96775), t157702, uint32_t(1)); }); }); add(t157703, Value((less(get(o_67961, NM(85), SITE(96776)), Value(7.0), 1) ? G.SOONER_1713 : 0.0))); }); add(t157704, Value((1.9 * num(soon2_67968)))); }); double g_67970 = Jmax(0.0, ({ double t157707 = ({ Value t157705 = get(o_67961, NM(103), SITE(96777)); (num(t157705) - num(get(T6_67967, NM(103), SITE(96778)))); }); (t157707 - (num(({ Value t157706 = get(o_67961, NM(85), SITE(96779)); add(t157706, get(T6_67967, NM(85), SITE(96780))); })) / 2.0)); })); double W9_67971 = Jmin(9.0, num(add(add(t_67964, Value((num(add(({ Value t157708 = get(o_67961, NM(85), SITE(96781)); add(t157708, get(T6_67967, NM(85), SITE(96782))); }), Value(6.0))) / Jmax(2.0, num(rel_67966))))), Value(1.0)))); double lazy_67972 = ((equal(N8_67963, Value(1.0)) && !truthy(({ const Value t157709 = self; ({ const Value t157710[] = {({ Value t157711 = get(T6_67967, NM(103), SITE(96783)); add(t157711, Value((num(v_67962) * 1.5))); })}; invoke(t157709, NM(211), SITE(96784), t157710, uint32_t(1)); }); }))) ? 0.6 : 0.0);
if (((less(rel_67966, Value(5.0), 0) && less(t_67964, add(Value(0.8), nerve_67969), 0)) && ({ Value t157712 = get(o_67961, NM(989), SITE(96785)); equal(t157712, ({ 0.0; undefined; })); }))) {
(void)({ const bool t157714 = less(({ const Value t157713 = T6_67967; invoke(t157713, NM(1383), SITE(96786), nullptr, uint32_t(0)); }), Value(0.45), 0); set(o_67961, NM(989), Value(t157714), SITE(96787)); t157714; });
}
if (truthy(({ const Value t157721 = ({ const Value t157716 = ({ const bool t157715 = less(rel_67966, Value(5.0), 0); !t157715 ? Value(t157715) : get(o_67961, NM(989), SITE(96788)); }); !truthy(t157716) ? t157716 : Value(less(t_67964, add(Value(0.8), nerve_67969), 0)); }); !truthy(t157721) ? t157721 : Value(less(get(({ const Value t157717 = T6_67967; ({ const Value t157718[] = {o_67961, get(o_67961, NM(81), SITE(96789)), ({ const Value t157720 = self; Value t157719 = get(t157720, NM(61), SITE(96790)); if (!truthy(t157719)) { t157719 = Value(object()); set(t157720, NM(61), t157719, SITE(96791)); } t157719; })}; invoke(t157717, NM(256), SITE(96792), t157718, uint32_t(3)); }); }), NM(149), SITE(96793)), Value(26.0), 1)); }))) {
{
(void)({ const Value t157722 = add(get(T6_67967, NM(502), SITE(96794)), Value(2.4)); set(o_67961, NM(3040), t157722, SITE(96795)); t157722; });
(void)({ const double t157723 = 2.4; set(o_67961, NM(3020), Value(t157723), SITE(96796)); t157723; });
({ const Value t157724 = get(self, NM(1972), SITE(96797)); const Value t157726 = get(t157724, NM(3020), SITE(96798)); const double t157727 = (num(t157726) + 1.0); set(t157724, NM(3020), Value(t157727), SITE(96799)); t157727; });
(void)({ const Value t157728 = self; ({ const Value t157729[] = {o_67961, Value(G.DOUBLE_1621), TX(11841)}; invoke(t157728, NM(2343), SITE(96800), t157729, uint32_t(3)); }); });
return undefined;
}
}
if (((((((less(soon2_67968, Value(0.0), 1) && less(rel_67966, Value(7.0), 0)) && less(t_67964, add(Value(2.6), nerve_67969), 0)) && less(({ const Value t157730 = get(o_67961, NM(3045), SITE(96801)); truthy(t157730) ? t157730 : Value(0.0); }), Value(2.0), 0)) && !equal(get(o_67961, NM(152), SITE(96802)), TX(2164))) && !truthy(get(o_67961, NM(834), SITE(96803)))) && ({ Value t157735 = get(({ const Value t157731 = T6_67967; ({ const Value t157732[] = {o_67961, get(o_67961, NM(81), SITE(96804)), ({ const Value t157734 = self; Value t157733 = get(t157734, NM(61), SITE(96805)); if (!truthy(t157733)) { t157733 = Value(object()); set(t157734, NM(61), t157733, SITE(96806)); } t157733; })}; invoke(t157731, NM(256), SITE(96807), t157732, uint32_t(3)); }); }), NM(149), SITE(96808)); less(t157735, add(Value(22.0), get(o_67961, NM(296), SITE(96809))), 1); }))) {
{
(void)({ const Value t157736 = add(get(T6_67967, NM(502), SITE(96810)), Value(3.0)); set(o_67961, NM(3040), t157736, SITE(96811)); t157736; });
(void)({ const double t157737 = 2.6; set(o_67961, NM(3020), Value(t157737), SITE(96812)); t157737; });
(void)({ const bool t157738 = true; set(o_67961, NM(3046), Value(t157738), SITE(96813)); t157738; });
(void)({ const Value t157740 = add(({ const Value t157739 = get(o_67961, NM(3045), SITE(96814)); truthy(t157739) ? t157739 : Value(0.0); }), Value(1.0)); set(o_67961, NM(3045), t157740, SITE(96815)); t157740; });
return undefined;
}
}
(void)({ const Value t157741 = soon2_67968; set(get(self, NM(846), SITE(96816)), NM(989), t157741, SITE(96817)); t157741; });
Value r4_67973 = ({ const Value t157742 = self; ({ const Value t157743[] = {o_67961, t_67964, me_67965, Value(W9_67971)}; invoke(t157742, NM(474), SITE(96818), t157743, uint32_t(4)); }); });
(void)({ const double t157744 = 0.0; set(get(self, NM(846), SITE(96819)), NM(989), Value(t157744), SITE(96820)); t157744; });
if (truthy(r4_67973)) {
{
if (((({ Value t157745 = get(r4_67973, NM(3017), SITE(96821)); less(t157745, add(nerve_67969, Value(lazy_67972)), 1); }) && (g_67970 > 1.6)) || less(get(r4_67973, NM(1069), SITE(96822)), Value(0.0), 1))) {
return undefined;
}
(void)({ const Value t157746 = add(get(T6_67967, NM(502), SITE(96823)), Value(1.6)); set(o_67961, NM(3040), t157746, SITE(96824)); t157746; });
Value why_67974 = (truthy(get(r4_67973, NM(442), SITE(96830))) ? TX(11844) : (truthy(get(r4_67973, NM(3018), SITE(96829))) ? TX(3050) : (truthy(({ const Value t157747[] = {get(r4_67973, NM(493), SITE(96825)), ({ const Value t157748 = get(T6_67967, NM(4), SITE(96826)); ({ const Value t157749[] = {get(o_67961, NM(103), SITE(96827))}; invoke(t157748, NM(497), SITE(96828), t157749, uint32_t(1)); }); })}; call(G.S__1717, undefined, t157747, uint32_t(2)); })) ? TX(2329) : TX(1404))));
(void)({ const Value t157750 = self; ({ const Value t157751[] = {o_67961, r4_67973, t_67964, why_67974, ((less(get(r4_67973, NM(3017), SITE(96832)), Value(0.7), 1) && less(soon2_67968, Value(0.0), 1)) ? ({ 0.0; undefined; }) : Value((equal(why_67974, TX(1404)) ? (less(({ const Value t157752 = T6_67967; invoke(t157752, NM(1383), SITE(96831), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.SHORT4_1619 : G.DOUBLE_1621) : G.LONG2_1620)))}; invoke(t157750, NM(3041), SITE(96833), t157751, uint32_t(5)); }); });
return undefined;
}
}
if (less(t_67964, add(Value(1.35), ({ const Value t157753 = self; ({ const Value t157754[] = {o_67961}; invoke(t157753, NM(3038), SITE(96834), t157754, uint32_t(1)); }); })), 1)) {
return undefined;
}
(void)({ const Value t157755 = add(get(T6_67967, NM(502), SITE(96835)), Value(2.4)); set(o_67961, NM(3040), t157755, SITE(96836)); t157755; });
if (((((!truthy(get(T6_67967, NM(1140), SITE(96837))) && less(rel_67966, Value(5.0), 1)) && (std::fabs(({ Value t157758 = get(o_67961, NM(81), SITE(96838)); (num(t157758) - num(({ const Value t157756 = self; ({ const Value t157757[] = {get(self, NM(776), SITE(96839))}; invoke(t157756, NM(8), SITE(96840), t157757, uint32_t(1)); }); }))); })) < 0.5)) && less(get(o_67961, NM(81), SITE(96841)), Value(0.5), 0)) && less(get(T6_67967, NM(143), SITE(96842)), Value(0.6), 0))) {
return ({ const Value t157759 = self; ({ const Value t157760[] = {o_67961, rel_67966, Value(g_67970)}; invoke(t157759, NM(1492), SITE(96843), t157760, uint32_t(3)); }); });
}
(void)({ const double t157761 = 2.6; set(o_67961, NM(3020), Value(t157761), SITE(96844)); t157761; });
({ const Value t157762 = get(self, NM(1972), SITE(96845)); const Value t157764 = get(t157762, NM(3020), SITE(96846)); const double t157765 = (num(t157764) + 1.0); set(t157762, NM(3020), Value(t157765), SITE(96847)); t157765; });
(void)({ const Value t157766 = self; ({ const Value t157767[] = {o_67961, Value(G.LONG2_1620), TX(11841)}; invoke(t157766, NM(2343), SITE(96848), t157767, uint32_t(3)); }); });
return undefined;
}
// function 54226
Value w10647(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t158858 = self; invoke(t158858, NM(1383), SITE(98003), nullptr, uint32_t(0)); });
}
// back_ 54486
Value w10679(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68431 = c[0]; 
return ({ Value t159283 = ({ Value t159281 = ({ Value t159280 = get(self, NM(103), SITE(98430)); add(t159280, Value((num(({ Value t159279 = get(self, NM(85), SITE(98431)); add(t159279, get(o_68431, NM(85), SITE(98432))); })) / 2.0))); }); add(t159281, Value(G.CLEAR2_1760)); }); add(t159283, Value((truthy(({ const Value t159282[] = {o_68431}; call(G.two5_1527, undefined, t159282, uint32_t(1)); })) ? 6.0 : 0.0))); });
}
// lanes 55360
Value w10718(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68764 = c[0]; Value dt_68765 = c[1]; Value s2_68766 = c[2]; Value v_68767 = c[3]; const Value t160567 = c[4]; needObject(t160567); Value want_68768 = get(t160567, NM(2526), SITE(100160)); Value lead_68769 = get(t160567, NM(1134), SITE(100161)); Value lv_68770 = get(t160567, NM(429), SITE(100162)); Value odd3_68771 = get(t160567, NM(2947), SITE(100163)); Value gap3_68772 = get(t160567, NM(359), SITE(100164)); Value idler_68773 = get(t160567, NM(2948), SITE(100165)); Value inLane2_68774 = get(t160567, NM(3097), SITE(100166)); Value hold4_68775 = get(t160567, NM(761), SITE(100167)); Value m3_68776 = get(t160567, NM(302), SITE(100168)); Value me_68777 = get(t160567, NM(1062), SITE(100169)); Value q2_68778 = get(t160567, NM(806), SITE(100170)); Value N8_68779 = get(t160567, NM(529), SITE(100171)); Value whoLead_68780 = get(t160567, NM(3098), SITE(100172)); 
if (truthy(get(o_68764, NM(2994), SITE(100173)))) {
{
if (({ Value t160568 = get(o_68764, NM(2207), SITE(100174)); !equal(t160568, ({ 0.0; undefined; })); })) {
return undefined;
}
Value S44_68783 = ({ const Value t160569 = self; ({ const Value t160570[] = {o_68764, Value((-num(get(q2_68778, NM(302), SITE(100175))))), G.F25_1766}; invoke(t160569, NM(256), SITE(100176), t160570, uint32_t(3)); }); });
if ((less(get(S44_68783, NM(149), SITE(100177)), Value(45.0), 1) && less(get(S44_68783, NM(158), SITE(100178)), Value(4.0), 1))) {
{
(void)({ const double t160571 = 0.0; set(o_68764, NM(2994), Value(t160571), SITE(100179)); t160571; });
(void)({ const double t160572 = 0.0; set(o_68764, NM(776), Value(t160572), SITE(100180)); t160572; });
(void)({ const Value t160573 = ({ 0.0; undefined; }); set(o_68764, NM(2993), t160573, SITE(100181)); t160573; });
}
}
return undefined;
}
}
if ((less(get(o_68764, NM(370), SITE(100182)), Value(0.0), 0) && !truthy(m3_68776))) {
{
(void)({ const double t160574 = 0.0; set(o_68764, NM(776), Value(t160574), SITE(100183)); t160574; });
return undefined;
}
}
if (!equal(get(o_68764, NM(3005), SITE(100184)), N8_68779)) {
{
(void)({ const Value t160575 = N8_68779; set(o_68764, NM(3005), t160575, SITE(100185)); t160575; });
if (({ Value t160576 = get(o_68764, NM(776), SITE(100186)); less(t160576, Value((num(N8_68779) - 1.0)), 1); })) {
{
(void)({ const double t160577 = Jmax(0.0, (num(N8_68779) - 1.0)); set(o_68764, NM(776), Value(t160577), SITE(100187)); t160577; });
(void)({ const double t160578 = 0.0; set(o_68764, NM(2517), Value(t160578), SITE(100188)); t160578; });
}
}
}
}
if (truthy(get(o_68764, NM(225), SITE(100189)))) {
{
if (((({ Value t160579 = get(o_68764, NM(776), SITE(100190)); less(t160579, get(o_68764, NM(1286), SITE(100191)), 1); }) && ({ Value t160585 = get(({ const Value t160580 = self; ({ const Value t160581[] = {o_68764, ({ const Value t160582 = self; ({ const Value t160583[] = {o_68764, Value((num(get(o_68764, NM(776), SITE(100192))) - 1.0)), q2_68778}; invoke(t160582, NM(715), SITE(100193), t160583, uint32_t(3)); }); }), G.F25_1766}; invoke(t160580, NM(256), SITE(100194), t160581, uint32_t(3)); }); }), NM(149), SITE(100195)); less(t160585, Value((4.0 + (Jpow(Jmax(0.0, ({ Value t160584 = get(o_68764, NM(296), SITE(100196)); (num(t160584) - num(get(G.F25_1766, NM(3069), SITE(100197)))); })), 2.0) / 5.0))), 1); })) && ({ Value t160587 = get(G.F25_1766, NM(158), SITE(100198)); less(t160587, Value((3.0 + (Jpow(Jmax(0.0, ({ Value t160586 = get(G.F25_1766, NM(3074), SITE(100199)); (num(t160586) - num(get(o_68764, NM(296), SITE(100200)))); })), 2.0) / 5.0))), 1); }))) {
{
({ const Value t160588 = o_68764; const Value t160590 = get(t160588, NM(776), SITE(100201)); const double t160591 = (num(t160590) - 1.0); set(t160588, NM(776), Value(t160591), SITE(100202)); t160591; });
(void)({ const double t160592 = 0.0; set(o_68764, NM(2517), Value(t160592), SITE(100203)); t160592; });
}
}
if (({ Value t160593 = get(o_68764, NM(776), SITE(100204)); less(t160593, get(o_68764, NM(1286), SITE(100205)), 3); })) {
return undefined;
}
}
}
if (truthy(({ const Value t160596 = ({ const bool t160595 = ({ Value t160594 = get(o_68764, NM(2987), SITE(100206)); !equal(t160594, ({ 0.0; undefined; })); }); t160595 ? Value(t160595) : get(o_68764, NM(15), SITE(100207)); }); truthy(t160596) ? t160596 : Value(less(get(o_68764, NM(2986), SITE(100208)), Value(1.0), 1)); }))) {
return undefined;
}
double dv3_68781 = (num(get(o_68764, NM(296), SITE(100209))) - num(lv_68770)); bool ours3_68782 = less(get(o_68764, NM(370), SITE(100210)), Value(0.0), 1);
if (truthy(({ const Value t160604 = ({ const Value t160602 = ({ const Value t160601 = ({ const bool t160597 = !ours3_68782; !t160597 ? Value(t160597) : m3_68776; }); !truthy(t160601) ? t160601 : Value(({ Value t160600 = ({ const Value t160598 = self; ({ const Value t160599[] = {get(self, NM(143), SITE(100211))}; invoke(t160598, NM(159), SITE(100212), t160599, uint32_t(1)); }); }); less(t160600, Value((num(get(q2_68778, NM(126), SITE(100213))) - 0.6)), 1); })); }); !truthy(t160602) ? t160602 : Value(less(get(o_68764, NM(103), SITE(100214)), s2_68766, 1)); }); !truthy(t160604) ? t160604 : Value(({ double t160603 = (num(get(o_68764, NM(103), SITE(100215))) - num(s2_68766)); (t160603 < (60.0 + (num(add(get(o_68764, NM(296), SITE(100216)), Value(Jmax(0.0, num(v_68767))))) * 6.0))); })); }))) {
return undefined;
}
if (truthy(({ const bool t160606 = ((ours3_68782 && !truthy(m3_68776)) && equal(get(o_68764, NM(776), SITE(100217)), Value(0.0))); !t160606 ? Value(t160606) : ({ const Value t160605 = get(o_68764, NM(2986), SITE(100218)); truthy(t160605) ? t160605 : Value(equal(whoLead_68780, self)); }); }))) {
return undefined;
}
(void)({ const Value t160609 = ((((((ours3_68782 && equal(whoLead_68780, self)) && (std::fabs(num(v_68767)) < 12.0)) && ({ Value t160608 = get(o_68764, NM(296), SITE(100220)); less(t160608, Value(Jmax(3.0, num(add(v_68767, Value(1.5))))), 0); })) && less(want_68768, add(v_68767, Value(2.0)), 1)) && less(lead_68769, Value((14.0 + (num(v_68767) * 2.0))), 0)) ? add(({ const Value t160607 = get(o_68764, NM(3077), SITE(100219)); truthy(t160607) ? t160607 : Value(0.0); }), dt_68765) : Value(0.0)); set(o_68764, NM(3077), t160609, SITE(100221)); t160609; });
if (less(get(o_68764, NM(3077), SITE(100222)), Value(3.0), 1)) {
(void)({ const Value t160610 = get(self, NM(502), SITE(100223)); set(self, NM(3095), t160610, SITE(100224)); t160610; });
}
if (((({ Value t160611 = get(o_68764, NM(776), SITE(100225)); less(t160611, Value((num(N8_68779) - 1.0)), 0); }) && (equal(get(o_68764, NM(776), SITE(100226)), Value(0.0)) || (((equal(get(o_68764, NM(776), SITE(100227)), Value(1.0)) && !truthy(get(o_68764, NM(834), SITE(100228)))) && less(get(o_68764, NM(2517), SITE(100229)), Value(2.0), 1)) && (std::fabs(({ Value t160614 = get(o_68764, NM(81), SITE(100230)); (num(t160614) - num(({ const Value t160612 = self; ({ const Value t160613[] = {o_68764, Value(1.0), q2_68778}; invoke(t160612, NM(715), SITE(100231), t160613, uint32_t(3)); }); }))); })) < 0.3)))) || (!truthy(m3_68776) && equal(get(o_68764, NM(776), SITE(100232)), Value(0.0))))) {
{
Value L5_68784 = add(get(o_68764, NM(776), SITE(100233)), Value(1.0));
if (truthy(({ const Value t160617 = lengthOf(get(self, NM(2985), SITE(100234)), SITE(100235)); !truthy(t160617) ? t160617 : ({ const Value t160615 = get(self, NM(2985), SITE(100236)); ({ const Value t160616[] = {Value(function(w10719, "", 1, {m3_68776, o_68764}, 2))}; invoke(t160615, NM(73), SITE(100237), t160616, uint32_t(1)); }); }); }))) {
return undefined;
}
if (truthy(({ const Value t160624 = ({ const Value t160623 = ({ const bool t160622 = (!truthy(({ const bool t160618 = less(want_68768, add(lv_68770, Value(1.5)), 1); t160618 ? Value(t160618) : odd3_68771; })) || less(lead_68769, Value(((24.0 + (({ Value t160619 = get(o_68764, NM(296), SITE(100238)); (num(t160619) * num(get(o_68764, NM(359), SITE(100239)))); }) * 1.35)) + (Jmax(0.0, dv3_68781) * 7.0))), 1)); t160622 ? Value(t160622) : ({ const Value t160621 = ({ const Value t160620 = hold4_68775; !truthy(t160620) ? t160620 : Value(!truthy(odd3_68771)); }); !truthy(t160621) ? t160621 : Value(!truthy(get(o_68764, NM(2976), SITE(100240)))); }); }); truthy(t160623) ? t160623 : Value(less(get(o_68764, NM(2517), SITE(100241)), Value(1.5), 0)); }); truthy(t160624) ? t160624 : Value((less(get(o_68764, NM(2958), SITE(100242)), Value(0.0), 1) && !truthy(odd3_68771))); }))) {
{
if (less(L5_68784, Value(1.0), 1)) {
(void)({ const Value t160625 = self; ({ const Value t160626[] = {o_68764, dt_68765, s2_68766, v_68767, made(SHAPE(1672), {want_68768, odd3_68771, idler_68773, inLane2_68774, m3_68776, me_68777, q2_68778})}; invoke(t160625, NM(993), SITE(100243), t160626, uint32_t(5)); }); });
}
return undefined;
}
}
Value B14_68785 = ({ const Value t160627 = self; ({ const Value t160628[] = {o_68764, (truthy(m3_68776) ? ({ const Value t160629 = self; ({ const Value t160630[] = {o_68764, L5_68784, q2_68778}; invoke(t160629, NM(715), SITE(100244), t160630, uint32_t(3)); }); }) : Value(1.0)), G.F25_1766}; invoke(t160627, NM(256), SITE(100245), t160628, uint32_t(3)); }); }); double dl_68786 = Jmax(1.5, (num(want_68768) - num(lv_68770))); double td_68787 = ((num(add(add(Value(Jmin(num(lead_68769), 60.0)), get(o_68764, NM(85), SITE(100246))), Value(25.0))) / dl_68786) + 3.0);
if (truthy(({ const Value t160632 = ({ const bool t160631 = ours3_68782; !t160631 ? Value(t160631) : inLane2_68774; }); !truthy(t160632) ? t160632 : Value(!truthy(odd3_68771)); }))) {
{
double ds_68789 = ({ double t160633 = ((num(get(o_68764, NM(103), SITE(100247))) - num(s2_68766)) - num(me_68777)); (t160633 - (num(get(o_68764, NM(85), SITE(100248))) / 2.0)); });
if ((((ds_68789 > (-2.0)) && less(v_68767, add(get(o_68764, NM(296), SITE(100249)), Value(0.5)), 1)) && ((ds_68789 / (num(v_68767) - num(get(o_68764, NM(296), SITE(100250))))) < (td_68787 + 2.5)))) {
return undefined;
}
}
}
if (truthy(m3_68776)) {
{
if (truthy(({ const bool t160638 = ((!ours3_68782 && less(get(q2_68778, NM(126), SITE(100251)), Value(2.0), 0)) && less(({ const Value t160634 = self; ({ const Value t160635[] = {o_68764, L5_68784, q2_68778}; invoke(t160634, NM(715), SITE(100252), t160635, uint32_t(3)); }); }), Value((-1.5)), 1)); !t160638 ? Value(t160638) : ({ const Value t160636 = get(self, NM(117), SITE(100253)); ({ const Value t160637[] = {Value(function(w10720, "", 1, {o_68764}, 2))}; invoke(t160636, NM(73), SITE(100254), t160637, uint32_t(1)); }); }); }))) {
return undefined;
}
if (((({ Value t160641 = get(B14_68785, NM(149), SITE(100255)); less(t160641, Value(({ double t160640 = (6.0 + (0.3 * num(get(o_68764, NM(296), SITE(100256))))); (t160640 + (Jmax(0.0, ({ Value t160639 = get(o_68764, NM(296), SITE(100257)); (num(t160639) - num(get(B14_68785, NM(3069), SITE(100258)))); })) * 5.0)); })), 0); }) || (({ Value t160642 = get(B14_68785, NM(3069), SITE(100259)); less(t160642, add(lv_68770, Value(0.8)), 0); }) && ({ Value t160643 = get(B14_68785, NM(149), SITE(100260)); less(t160643, add(lead_68769, Value(60.0)), 0); }))) || ({ Value t160653 = get(B14_68785, NM(158), SITE(100261)); less(t160653, Value(((less(get(o_68764, NM(3077), SITE(100274)), Value(3.0), 1) && less(get(B14_68785, NM(3074), SITE(100275)), Value(15.0), 0)) ? ({ double t160647 = ({ double t160645 = (3.5 + (num(get(o_68764, NM(296), SITE(100262))) * 0.15)); (t160645 + (Jmax(0.0, ({ Value t160644 = get(B14_68785, NM(3074), SITE(100263)); (num(t160644) - num(get(o_68764, NM(296), SITE(100264)))); })) * 0.4)); }); (t160647 + (Jpow(Jmax(0.0, ({ Value t160646 = get(B14_68785, NM(3074), SITE(100265)); (num(t160646) - num(get(o_68764, NM(296), SITE(100266)))); })), 2.0) / 6.0)); }) : ({ double t160652 = (5.0 + (0.25 * num(get(o_68764, NM(296), SITE(100267))))); (t160652 + (({ Value t160651 = get(B14_68785, NM(3074), SITE(100272)); less(t160651, get(o_68764, NM(296), SITE(100273)), 1); }) ? ({ double t160650 = (({ Value t160648 = get(B14_68785, NM(3074), SITE(100268)); (num(t160648) - num(get(o_68764, NM(296), SITE(100269)))); }) * 1.4); (t160650 + (Jpow(({ Value t160649 = get(B14_68785, NM(3074), SITE(100270)); (num(t160649) - num(get(o_68764, NM(296), SITE(100271)))); }), 2.0) / 3.6)); }) : 0.0)); }))), 0); }))) {
{
if (less(L5_68784, Value(1.0), 1)) {
(void)({ const Value t160654 = self; ({ const Value t160655[] = {o_68764, dt_68765, s2_68766, v_68767, made(SHAPE(1672), {want_68768, odd3_68771, idler_68773, inLane2_68774, m3_68776, me_68777, q2_68778})}; invoke(t160654, NM(993), SITE(100276), t160655, uint32_t(5)); }); });
}
return undefined;
}
}
}
} else {
{
if (truthy(({ const bool t160657 = (!ours3_68782 || less(get(self, NM(143), SITE(100277)), Value(0.3), 1)); t160657 ? Value(t160657) : ({ const Value t160656 = get(get(self, NM(845), SITE(100278)), NM(2973), SITE(100279)); !truthy(t160656) ? t160656 : Value(!truthy(get(o_68764, NM(2976), SITE(100280)))); }); }))) {
return undefined;
}
if (truthy(({ const Value t160661 = ({ const Value t160658 = odd3_68771; !truthy(t160658) ? t160658 : Value(less(v_68767, Value((-0.3)), 1)); }); !truthy(t160661) ? t160661 : ({ const Value t160659 = get(self, NM(117), SITE(100281)); ({ const Value t160660[] = {Value(function(w10721, "", 1, {o_68764, s2_68766, me_68777}, 2))}; invoke(t160659, NM(73), SITE(100282), t160660, uint32_t(1)); }); }); }))) {
return undefined;
}
double past_68791 = (truthy(odd3_68771) ? (({ double t160664 = ({ double t160662 = Jmax(0.0, (num(gap3_68772) - 40.0)); (t160662 / Jmax(3.0, (num(get(o_68764, NM(296), SITE(100283))) - num(v_68767)))); }); (t160664 + (num(add(({ Value t160663 = add(Value(Jmin(40.0, Jmax(0.0, num(gap3_68772)))), get(self, NM(85), SITE(100284))); add(t160663, get(o_68764, NM(85), SITE(100285))); }), Value(12.0))) / (9.0 - Jmin(0.0, num(v_68767))))); }) + 1.0) : 0.0); Value need3_68792 = (truthy(odd3_68771) ? ({ Value t160665 = add(Value((30.0 + Jmax(0.0, num(gap3_68772)))), get(self, NM(85), SITE(100286))); add(t160665, get(o_68764, NM(85), SITE(100287))); }) : Value(({ double t160666 = (num(add(add(get(o_68764, NM(296), SITE(100288)), Value(dl_68786)), Value(25.0))) * Jmin(12.0, td_68787)); (t160666 + (truthy(get(o_68764, NM(2976), SITE(100289))) ? 0.0 : 40.0)); })));
const Value t160670 = listOf(({ const Value t160667 = self; ({ const Value t160668[] = {o_68764, add(({ Value t160669 = add(Value(Jmin(num(lead_68769), 60.0)), get(o_68764, NM(85), SITE(100290))); add(t160669, get(self, NM(85), SITE(100291))); }), Value(12.0)), Value(dl_68786), Value(dv3_68781)}; invoke(t160667, NM(3102), SITE(100292), t160668, uint32_t(4)); }); })); Value T_2_68793 = element(t160670, 0.0); Value S_3_68794 = element(t160670, 1.0); double L__68795 = ((num(({ const Value t160673 = get(({ const Value t160671 = get(self, NM(474), SITE(100293)); ({ const Value t160672[] = {add(get(o_68764, NM(103), SITE(100294)), Value(150.0))}; invoke(t160671, NM(81), SITE(100295), t160672, uint32_t(1)); }); }), NM(733), SITE(100296)); truthy(t160673) ? t160673 : Value(90.0); })) / 3.6) * 1.05);
if (((!truthy(odd3_68771) && !truthy(get(o_68764, NM(2976), SITE(100297)))) && ({ double t160676 = ({ Value t160674 = add(T_2_68793, S_3_68794); (num(t160674) * num(add(add(Value(L__68795), lv_68770), Value(dl_68786)))); }); (t160676 > (({ Value t160675 = get(self, NM(57), SITE(100298)); (num(t160675) - (num(get(o_68764, NM(103), SITE(100299))) - num(s2_68766))); }) - 10.0)); }))) {
return undefined;
}
if (truthy(({ const Value t160680 = ({ const Value t160677 = odd3_68771; !truthy(t160677) ? t160677 : Value(less(v_68767, Value((-0.3)), 1)); }); !truthy(t160680) ? t160680 : Value(({ Value t160679 = add(Value((past_68791 * L__68795)), need3_68792); less(t160679, Value(({ Value t160678 = get(self, NM(57), SITE(100300)); (num(t160678) - (num(get(o_68764, NM(103), SITE(100301))) - num(s2_68766))); })), 1); })); }))) {
return undefined;
}
for (Walk t160681(get(self, NM(117), SITE(100302))); t160681.next();) { Value q3_68798 = t160681.now();
if (((!equal(q3_68798, o_68764) && !truthy(get(q3_68798, NM(780), SITE(100303)))) && (less(get(q3_68798, NM(370), SITE(100316)), Value(0.0), 0) ? (({ Value t160682 = get(q3_68798, NM(103), SITE(100304)); less(t160682, Value((num(get(o_68764, NM(103), SITE(100305))) - 8.0)), 1); }) && ({ double t160691 = ({ Value t160683 = get(q3_68798, NM(103), SITE(100306)); (num(t160683) - num(get(o_68764, NM(103), SITE(100307)))); }); less(Value(t160691), add(need3_68792, Value(({ double t160690 = Jmax(past_68791, num((truthy(({ const Value t160689 = ({ const Value t160688 = odd3_68771; !truthy(t160688) ? t160688 : Value(less(v_68767, Value((-0.3)), 1)); }); !truthy(t160689) ? t160689 : Value(less(gap3_68772, Value(25.0), 0)); })) ? ({ const Value t160684 = self; ({ const Value t160685[] = {o_68764, Value(Jmax(0.0, num(gap3_68772))), ({ const Value t160686 = self; ({ const Value t160687[] = {o_68764}; invoke(t160686, NM(2454), SITE(100308), t160687, uint32_t(1)); }); })}; invoke(t160684, NM(3080), SITE(100309), t160685, uint32_t(3)); }); }) : Value(0.0)))); (t160690 * Jmax(8.0, num(get(q3_68798, NM(296), SITE(100310))))); }))), 0); })) : ((less(get(q3_68798, NM(81), SITE(100311)), Value(0.3), 1) && (std::fabs(({ Value t160692 = get(q3_68798, NM(103), SITE(100312)); (num(t160692) - num(get(o_68764, NM(103), SITE(100313)))); })) < 40.0)) && !truthy(({ const Value t160693 = get(o_68764, NM(2976), SITE(100314)); !truthy(t160693) ? t160693 : get(q3_68798, NM(2976), SITE(100315)); })))))) {
return undefined;
}
}
if (((!truthy(odd3_68771) && less(get(o_68764, NM(103), SITE(100317)), s2_68766, 0)) && ((num(s2_68766) - num(get(o_68764, NM(103), SITE(100318)))) > (60.0 + (dv3_68781 * 9.0))))) {
return undefined;
}
Value c2_68796 = ({ const Value t160694 = get(self, NM(474), SITE(100319)); ({ const Value t160695[] = {add(get(o_68764, NM(103), SITE(100320)), Value(120.0))}; invoke(t160694, NM(81), SITE(100321), t160695, uint32_t(1)); }); });
if (truthy(({ const bool t160700 = (!truthy(odd3_68771) && !truthy(get(o_68764, NM(2976), SITE(100322)))); !t160700 ? Value(t160700) : ({ const Value t160699 = ({ const Value t160698 = ({ const Value t160697 = ({ const bool t160696 = less(get(c2_68796, NM(747), SITE(100323)), Value((1.0 / 350.0)), 1); t160696 ? Value(t160696) : get(c2_68796, NM(687), SITE(100324)); }); truthy(t160697) ? t160697 : get(c2_68796, NM(720), SITE(100325)); }); truthy(t160698) ? t160698 : get(c2_68796, NM(487), SITE(100326)); }); truthy(t160699) ? t160699 : Value(less(get(c2_68796, NM(2017), SITE(100327)), Value(1.0), 1)); }); }))) {
return undefined;
}
}
}
(void)({ const Value t160701 = L5_68784; set(o_68764, NM(776), t160701, SITE(100328)); t160701; });
(void)({ const double t160702 = 0.0; set(o_68764, NM(2517), Value(t160702), SITE(100329)); t160702; });
(void)({ const double t160708 = (truthy(({ const Value t160707 = ({ const Value t160705 = ({ const Value t160704 = m3_68776; !truthy(t160704) ? t160704 : Value(!truthy(get(o_68764, NM(834), SITE(100331)))); }); !truthy(t160705) ? t160705 : Value(!truthy(get(o_68764, NM(845), SITE(100332)))); }); !truthy(t160707) ? t160707 : Value(less(({ const Value t160706 = self; invoke(t160706, NM(1383), SITE(100333), nullptr, uint32_t(0)); }), Value(0.12), 0)); })) ? (12.0 + (30.0 * num(({ const Value t160703 = self; invoke(t160703, NM(1383), SITE(100330), nullptr, uint32_t(0)); })))) : 0.0); set(o_68764, NM(2959), Value(t160708), SITE(100334)); t160708; });
}
} else {
if (truthy(get(o_68764, NM(776), SITE(100335)))) {
(void)({ const Value t160709 = self; ({ const Value t160710[] = {o_68764, dt_68765, s2_68766, v_68767, made(SHAPE(1672), {want_68768, odd3_68771, idler_68773, inLane2_68774, m3_68776, me_68777, q2_68778})}; invoke(t160709, NM(993), SITE(100336), t160710, uint32_t(5)); }); });
}
}
return undefined;
}
// pick3 56033
Value w10744(const Call& c) { Globals& G = *now_; (void)c;     Value l_68895 = c[0]; Value u_68896 = c[1]; 
return element(l_68895, ({ const Value t160953[] = {Value((num(lengthOf(l_68895, SITE(100596))) - 1.0)), Value(double(i32((num(u_68896) * num(lengthOf(l_68895, SITE(100597))))) | i32(0.0)))}; call(G.min2_1822, undefined, t160953, uint32_t(2)); }));
}
// h4 56339
Value w10821(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value X_69226 = c.fn->held_()[0]; const Value i_69229 = c.fn->held_()[1];  Value q2_69232 = c[0]; 
return ({ const Value t161619 = self; ({ const Value t161620[] = {add(Value(230.0), q2_69232), ({ const Value t161621[] = {Value((num(X_69226) * 2.0))}; call(G.round7_1821, undefined, t161621, uint32_t(1)); }), i_69229}; invoke(t161619, NM(140), SITE(100897), t161620, uint32_t(3)); }); });
}
// lotus 56627
Value w10901(const Call& c) { Globals& G = *now_; (void)c;     Value t_69514 = c[0]; 
return made(SHAPE(1704), {Value(0.13), Value(0.0), listed({Value(0.32), Value((-0.4))}), listed({Value(0.24), Value((-0.4))}), listed({listed({Value(0.18), Value(0.04)}), listed({Value(0.3), Value(0.04)})}), Value((0.02 * num(({ const Value t162070[] = {t_69514}; call(G.sin3_1842, undefined, t162070, uint32_t(1)); }))))});
}
// selfie 56697
Value w10944(const Call& c) { Globals& G = *now_; (void)c;     Value t_69561 = c[0]; 
return made(SHAPE(1697), {listed({Value(0.5), Value(0.24)}), G.E_1856, Value(((-0.12) + (0.08 * num(({ const Value t162159[] = {Value((num(t_69561) * 2.0))}; call(G.sin3_1842, undefined, t162159, uint32_t(1)); })))))});
}
// toss 56707
Value w10954(const Call& c) { Globals& G = *now_; (void)c;     Value t_69570 = c[0]; 
Value u_69571 = ({ const Value t162170[] = {t_69570, Value(2.4), Value(0.1), Value(0.4)}; call(G.tog_1853, undefined, t162170, uint32_t(4)); });
return made(SHAPE(714), {({ const Value t162171[] = {listed({Value((-0.3)), Value((-0.1))}), listed({Value(0.4), Value(0.3)}), u_69571}; call(G.mid2_1854, undefined, t162171, uint32_t(3)); }), listed({Value(0.1), Value((-0.4))}), Value(((-0.08) + (0.22 * num(u_69571))))});
}
// pushup 56719
Value w10960(const Call& c) { Globals& G = *now_; (void)c;     Value t_69579 = c[0]; 
double u_69580 = (0.5 + (0.5 * num(({ const Value t162181[] = {Value((num(t_69579) * 3.4))}; call(G.sin3_1842, undefined, t162181, uint32_t(1)); }))));
return made(SHAPE(1704), {({ const Value t162182[] = {Value(0.22), Value(0.36), Value(u_69580)}; call(G.mix6_1851, undefined, t162182, uint32_t(3)); }), ({ const Value t162183[] = {Value(1.5), Value(1.32), Value(u_69580)}; call(G.mix6_1851, undefined, t162183, uint32_t(3)); }), listed({Value(0.04), ({ const Value t162184[] = {Value((-0.2)), Value((-0.45)), Value(u_69580)}; call(G.mix6_1851, undefined, t162184, uint32_t(3)); })}), listed({Value(0.0), ({ const Value t162185[] = {Value((-0.2)), Value((-0.45)), Value(u_69580)}; call(G.mix6_1851, undefined, t162185, uint32_t(3)); })}), listed({listed({Value((-0.86)), Value(0.03)}), listed({Value((-0.88)), Value(0.03)})}), Value((-0.5))});
}
// scratch 56729
Value w10964(const Call& c) { Globals& G = *now_; (void)c;     Value t_69585 = c[0]; 
return made(SHAPE(1722), {listed({Value(0.03), Value((0.2 + (0.02 * num(({ const Value t162195[] = {Value((num(t_69585) * 13.0))}; call(G.sin3_1842, undefined, t162195, uint32_t(1)); })))))}), G.E_1856, Value(0.12), Value(0.02)});
}
// want 60868
Value w11065(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_69949 = c[0]; Value side8_69950 = c[1]; 
Value w_69951 = get(self, NM(4), SITE(101340)); const Value t162799 = listOf(({ const Value t162797 = w_69951; ({ const Value t162798[] = {X_69949}; invoke(t162797, NM(684), SITE(101341), t162798, uint32_t(1)); }); })); Value a2_69952 = element(t162799, 0.0); Value b_69953 = element(t162799, 1.0); Value t_69954 = element(t162799, 2.0); Value R6_69955 = ({ Value t162800 = get(get(w_69951, NM(104), SITE(101342)), NM(675), SITE(101343)); element(t162800, (less(t_69954, Value(0.5), 0) ? a2_69952 : b_69953)); }); Value q2_69956 = ({ const Value t162801 = w_69951; ({ const Value t162802[] = {X_69949}; invoke(t162801, NM(497), SITE(101344), t162802, uint32_t(1)); }); }); Value H7_69957 = ({ const Value t162803 = w_69951; ({ const Value t162804[] = {X_69949}; invoke(t162803, NM(42), SITE(101345), t162804, uint32_t(1)); }); }); Value out10_69958 = (truthy(({ const bool t162807 = less(get(q2_69956, NM(763), SITE(101348)), Value(0.6), 1); t162807 ? Value(t162807) : get(R6_69955, NM(706), SITE(101349)); })) ? Value(3.8) : ({ const Value t162806 = ({ Value t162805 = made(SHAPE(1738), {Value(8.0), Value(9.0)}); element(t162805, get(get(w_69951, NM(104), SITE(101346)), NM(80), SITE(101347))); }); !t162806.none() ? t162806 : Value(5.0); }));
if (truthy(({ const Value t162808 = get(self, NM(606), SITE(101350)); !truthy(t162808) ? t162808 : Value(!truthy(get(R6_69955, NM(706), SITE(101351)))); }))) {
return Value(false);
}
if (truthy(get(w_69951, NM(680), SITE(101352)))) {
{
Value b2_69962 = f885(w_69951, X_69949); Value far8_69963 = Value(function(w11066, "far8", 1, {H7_69957, X_69949, side8_69950, self}, 2));
if (truthy(({ const Value t162818 = ({ const Value t162810 = ({ const Value t162809 = b2_69962; !truthy(t162809) ? t162809 : Value(less(get(b2_69962, NM(61), SITE(101353)), Value(400.0), 0)); }); !truthy(t162810) ? t162810 : Value(equal(side8_69950, Value((-num(get(b2_69962, NM(474), SITE(101354))))))); }); !truthy(t162818) ? t162818 : ({ const bool t162817 = (({ Value t162812 = ({ const Value t162811[] = {Value(60.0)}; call(far8_69963, undefined, t162811, uint32_t(1)); }); less(t162812, Value((0.5 * num(out10_69958))), 1); }) || ({ Value t162814 = ({ const Value t162813[] = {Value(95.0)}; call(far8_69963, undefined, t162813, uint32_t(1)); }); less(t162814, Value((2.0 * num(out10_69958))), 1); })); t162817 ? Value(t162817) : ({ const Value t162815 = listed({Value(68.0), Value(80.0), Value(95.0), Value(110.0)}); ({ const Value t162816[] = {Value(function(w11067, "", 1, {X_69949, side8_69950, self}, 2))}; invoke(t162815, NM(73), SITE(101355), t162816, uint32_t(1)); }); }); }); }))) {
return Value(true);
}
}
}
if (truthy(({ const Value t162821 = ({ const Value t162820 = ({ const bool t162819 = equal(get(get(w_69951, NM(104), SITE(101356)), NM(80), SITE(101357)), TX(560)); !t162819 ? Value(t162819) : get(R6_69955, NM(256), SITE(101358)); }); !truthy(t162820) ? t162820 : Value(!truthy(get(R6_69955, NM(366), SITE(101359)))); }); !truthy(t162821) ? t162821 : Value(!equal(get(q2_69956, NM(80), SITE(101360)), TX(1803))); }))) {
return Value(false);
}
if (truthy(({ const Value t162825 = ({ const Value t162822 = self; ({ const Value t162823[] = {X_69949, side8_69950}; invoke(t162822, NM(754), SITE(101361), t162823, uint32_t(2)); }); }); !truthy(t162825) ? t162825 : Value((!equal(get(get(w_69951, NM(104), SITE(101362)), NM(80), SITE(101363)), TX(47)) || less(({ const Value t162824[] = {get(w_69951, NM(492), SITE(101364)), add(Value(90.0), side8_69950), Value((num(X_69949) / 900.0))}; call(G.noise_269, undefined, t162824, uint32_t(3)); }), Value(0.62), 1))); }))) {
return Value(true);
}
Value g_69959 = Value(function(w11068, "g", 1, {H7_69957, X_69949, side8_69950, self}, 2)); Value d_69960 = ({ const Value t162826[] = {Value(60.0)}; call(g_69959, undefined, t162826, uint32_t(1)); });
if (less(d_69960, out10_69958, 1)) {
{
Value a3_69967 = ({ const Value t162827[] = {Value(53.0)}; call(g_69959, undefined, t162827, uint32_t(1)); }); Value b2_69968 = ({ const Value t162828[] = {Value(56.0)}; call(g_69959, undefined, t162828, uint32_t(1)); });
if ((({ double t162830 = (num(a3_69967) / 15.0); double t162831 = ((num(b2_69968) - num(a3_69967)) / 3.0); double t162832 = ((num(d_69960) - num(b2_69968)) / 4.0); Jmax(Jmax(Jmax(t162830, t162831), t162832), ((num(({ const Value t162829[] = {Value(68.0)}; call(g_69959, undefined, t162829, uint32_t(1)); })) - num(d_69960)) / 8.0)); }) > 0.48)) {
return Value(true);
}
}
}
if (({ Value t162834 = ({ const Value t162833[] = {Value(95.0)}; call(g_69959, undefined, t162833, uint32_t(1)); }); less(t162834, Value((5.0 * num(out10_69958))), 1); })) {
return Value(true);
}
for (Walk t162835(({ const Value t162836 = w_69951; ({ const Value t162837[] = {Value((num(X_69949) - 60.0)), add(X_69949, Value(60.0)), TX(495)}; invoke(t162836, NM(100), SITE(101365), t162837, uint32_t(3)); }); })); t162835.next();) { Value i_69969 = t162835.now();
if ((less(X_69949, Value((num(get(i_69969, NM(103), SITE(101366))) - 50.0)), 1) && less(X_69949, add(get(i_69969, NM(101), SITE(101367)), Value(50.0)), 0))) {
return Value(true);
}
}
Value rare4_69961 = ({ const Value t162839 = ({ Value t162838 = made(SHAPE(1739), {Value(0.72), Value(0.66), Value(0.7)}); element(t162838, get(get(w_69951, NM(104), SITE(101368)), NM(80), SITE(101369))); }); !t162839.none() ? t162839 : Value(0.5); });
return Value(((less(get(q2_69956, NM(763), SITE(101370)), Value(0.6), 1) && !equal(get(q2_69956, NM(80), SITE(101371)), TX(1803))) && less(({ const Value t162840[] = {get(w_69951, NM(492), SITE(101372)), add(Value(88.0), side8_69950), Value((num(X_69949) / 640.0))}; call(G.noise_269, undefined, t162840, uint32_t(3)); }), rare4_69961, 1)));
}
// fits 60945
Value w11083(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_70038 = c[0]; Value side8_70039 = c[1]; 
Value w_70040 = get(self, NM(4), SITE(101442)); Value R6_70041 = ({ Value t162955 = get(G.BAY_1969, NM(295), SITE(101443)); add(t162955, get(G.BAY_1969, NM(617), SITE(101444))); }); Value c2_70042 = ({ const Value t162956 = w_70040; ({ const Value t162957[] = {X_70038}; invoke(t162956, NM(480), SITE(101445), t162957, uint32_t(1)); }); });
if (truthy(({ const Value t162963 = ({ const Value t162960 = ({ const Value t162959 = ({ const Value t162958 = get(w_70040, NM(482), SITE(101446)); truthy(t162958) ? t162958 : get(self, NM(606), SITE(101447)); }); truthy(t162959) ? t162959 : Value(((num(X_70038) - num(get(c2_70042, NM(486), SITE(101448)))) < 400.0)); }); truthy(t162960) ? t162960 : Value(((num(get(c2_70042, NM(101), SITE(101449))) - num(X_70038)) < 400.0)); }); truthy(t162963) ? t162963 : ({ const Value t162961 = self; ({ const Value t162962[] = {X_70038, side8_70039, add(R6_70041, Value(25.0))}; invoke(t162961, NM(656), SITE(101450), t162962, uint32_t(3)); }); }); }))) {
return Value(false);
}
Value q2_70043 = ({ const Value t162964 = w_70040; ({ const Value t162965[] = {X_70038}; invoke(t162964, NM(497), SITE(101451), t162965, uint32_t(1)); }); });
if (truthy(({ const Value t162970 = ({ const Value t162967 = ({ const bool t162966 = (less(get(q2_70043, NM(763), SITE(101452)), Value(0.02), 1) || less(get(q2_70043, NM(126), SITE(101453)), Value(2.1), 1)); t162966 ? Value(t162966) : get(get(c2_70042, NM(329), SITE(101454)), NM(487), SITE(101455)); }); truthy(t162967) ? t162967 : get(get(c2_70042, NM(329), SITE(101456)), NM(64), SITE(101457)); }); truthy(t162970) ? t162970 : Value((std::fabs(num(element(({ const Value t162968 = c2_70042; ({ const Value t162969[] = {Value((num(X_70038) - num(get(c2_70042, NM(486), SITE(101458)))))}; invoke(t162968, NM(708), SITE(101459), t162969, uint32_t(1)); }); }), 0.0))) > (1.0 / 380.0))); }))) {
return Value(false);
}
for (Walk t162971(({ const Value t162972 = w_70040; ({ const Value t162973[] = {Value((num(X_70038) - 300.0)), add(X_70038, Value(300.0))}; invoke(t162972, NM(100), SITE(101460), t162973, uint32_t(2)); }); })); t162971.next();) { Value i_70044 = t162971.now();
if ((((((((equal(get(i_70044, NM(83), SITE(101461)), TX(616)) && less(get(i_70044, NM(493), SITE(101462)), Value(130.0), 0)) || equal(get(i_70044, NM(83), SITE(101463)), TX(623))) && less(side8_70039, Value(0.0), 0)) && ({ double t162974 = std::fabs((num(get(i_70044, NM(103), SITE(101464))) - num(X_70038))); less(Value(t162974), add(R6_70041, Value(30.0)), 0); })) || ((((equal(get(i_70044, NM(83), SITE(101465)), TX(642)) || equal(get(i_70044, NM(83), SITE(101466)), TX(623))) || equal(get(i_70044, NM(83), SITE(101467)), TX(369))) || equal(get(i_70044, NM(83), SITE(101468)), TX(622))) && ({ double t162975 = std::fabs((num(get(i_70044, NM(103), SITE(101469))) - num(X_70038))); less(Value(t162975), add(R6_70041, Value(8.0)), 0); }))) || (equal(get(i_70044, NM(83), SITE(101470)), TX(495)) && ({ double t162976 = std::fabs(((num(get(i_70044, NM(103), SITE(101471))) - 45.0) - num(X_70038))); less(Value(t162976), add(R6_70041, Value(8.0)), 0); }))) || (equal(get(i_70044, NM(83), SITE(101472)), TX(61)) && ({ double t162977 = std::fabs(((num(get(i_70044, NM(103), SITE(101473))) - 130.0) - num(X_70038))); less(Value(t162977), add(R6_70041, Value(8.0)), 0); })))) {
return Value(false);
}
}
for (Walk t162978(({ const Value t162979 = w_70040; ({ const Value t162980[] = {X_70038, add(X_70038, Value(2300.0))}; invoke(t162979, NM(100), SITE(101474), t162980, uint32_t(2)); }); })); t162978.next();) { Value i_70045 = t162978.now();
if (truthy(({ const Value t162982 = (equal(get(i_70045, NM(83), SITE(101477)), TX(54)) ? ({ const Value t162981[] = {get(w_70040, NM(104), SITE(101475))}; call(G.boardsOf_1484, undefined, t162981, uint32_t(1)); }) : (equal(get(i_70045, NM(83), SITE(101476)), TX(55)) ? listed({Value(1000.0), Value(300.0)}) : Value(array()))); ({ const Value t162983[] = {Value(function(w11084, "", 1, {i_70045, X_70038, R6_70041}, 2))}; invoke(t162982, NM(73), SITE(101478), t162983, uint32_t(1)); }); }))) {
return Value(false);
}
}
if (truthy(lengthOf(({ const Value t162984 = w_70040; ({ const Value t162985[] = {Value((num(X_70038) - 60.0)), add(X_70038, Value(460.0))}; invoke(t162984, NM(689), SITE(101479), t162985, uint32_t(2)); }); }), SITE(101480)))) {
return Value(false);
}
for (Walk t162986(listed({Value((-num(R6_70041))), Value(((-num(R6_70041)) / 2.0)), Value(0.0), Value((num(R6_70041) / 2.0)), R6_70041})); t162986.next();) { Value e_70047 = t162986.now();
{
Value s2_70048 = add(X_70038, e_70047); Value H7_70049 = ({ const Value t162987 = w_70040; ({ const Value t162988[] = {s2_70048}; invoke(t162987, NM(42), SITE(101481), t162988, uint32_t(1)); }); }); Value p_70050 = ({ const Value t162989 = w_70040; ({ const Value t162990[] = {s2_70048}; invoke(t162989, NM(497), SITE(101482), t162990, uint32_t(1)); }); });
if (truthy(({ const bool t162999 = (({ Value t162991 = get(p_70050, NM(80), SITE(101483)); !equal(t162991, get(q2_70043, NM(80), SITE(101484))); }) || (std::fabs(({ Value t162996 = ({ const Value t162992 = w_70040; ({ const Value t162993[] = {add(s2_70048, Value(5.0))}; invoke(t162992, NM(42), SITE(101485), t162993, uint32_t(1)); }); }); (num(t162996) - num(({ const Value t162994 = w_70040; ({ const Value t162995[] = {Value((num(s2_70048) - 5.0))}; invoke(t162994, NM(42), SITE(101486), t162995, uint32_t(1)); }); }))); })) > 0.7)); t162999 ? Value(t162999) : ({ const Value t162997 = self; ({ const Value t162998[] = {s2_70048, side8_70039}; invoke(t162997, NM(754), SITE(101487), t162998, uint32_t(2)); }); }); }))) {
return Value(false);
}
for (Walk t163000(listed({listed({Value(56.0), Value(2.0)}), listed({Value(68.0), Value(4.0)})})); t163000.next();) { const Value t163001 = listOf(t163000.now()); Value z_70051 = element(t163001, 0.0); Value up6_70052 = element(t163001, 1.0);
if (less(Value(std::fabs((num(H7_70049) - num(({ const Value t163002 = self; ({ const Value t163003[] = {s2_70048, z_70051, side8_70039}; invoke(t163002, NM(640), SITE(101488), t163003, uint32_t(3)); }); }))))), up6_70052, 1)) {
return Value(false);
}
}
for (Walk t163004(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t163004.next();) { Value d_70053 = t163004.now();
if (truthy(({ const Value t163005 = self; ({ const Value t163006[] = {Value(std::floor(({ Value t163007 = add(s2_70048, d_70053); (num(t163007) / G.STEP4_1972); }))), side8_70039}; invoke(t163005, NM(220), SITE(101489), t163006, uint32_t(2)); }); }))) {
return Value(false);
}
}
}
}
if (truthy(({ const bool t163013 = less(side8_70039, Value(0.0), 0); !t163013 ? Value(t163013) : ({ Value t163009; t163009 = lengthOf(({ const Value t163010 = get(self, NM(104), SITE(101490)); const Value t163011 = get(t163010, NM(1472), SITE(101491)); if (t163011.none()) goto L163008; ({ const Value t163012[] = {Value(((num(X_70038) - num(R6_70041)) - 5.0)), add(add(X_70038, R6_70041), Value(5.0))}; call(t163011, t163010, t163012, uint32_t(2)); }); }), SITE(101492)); L163008: t163009; }); }))) {
return Value(false);
}
return Value(true);
}
// function 60992
Value w11091(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value town2_70073 = c.fn->held_()[0]; const Value side8_70072 = c.fn->held_()[1]; const Value n3_70071 = c.fn->held_()[2];   
Value w_70074 = get(self, NM(4), SITE(101521)); double G22_70075 = (truthy(town2_70073) ? G.TOWN2_1970 : G.SPOT_1976);
{ double i_70079 = 0.0;
for (; ({ double t163068 = i_70079; (t163068 < (truthy(town2_70073) ? 2.0 : 4.0)); }); (i_70079 = (i_70079 + 1.0))) {
{
double X_70080 = Jround((num(({ Value t163069 = add(n3_70071, Value(0.1)); add(t163069, Value((0.8 * num(f11092(1.0, i_70079, w_70074, side8_70072, town2_70073, n3_70071))))); })) * G22_70075));
if (truthy(town2_70073)) {
(void)(X_70080 = ((std::floor((X_70080 / 35.0)) * 35.0) + 17.0));
}
if (!truthy((truthy(town2_70073) ? ({ const Value t163070 = self; ({ const Value t163071[] = {Value(X_70080), side8_70072}; invoke(t163070, NM(1584), SITE(101522), t163071, uint32_t(2)); }); }) : ({ const Value t163072 = self; ({ const Value t163073[] = {Value(X_70080), side8_70072}; invoke(t163072, NM(3006), SITE(101523), t163073, uint32_t(2)); }); })))) {
continue;
}
Value R6_70081 = get(({ const Value t163074 = w_70074; ({ const Value t163075[] = {Value(X_70080)}; invoke(t163074, NM(480), SITE(101524), t163075, uint32_t(1)); }); }), NM(329), SITE(101525)); Value r4_70082 = (truthy(town2_70073) ? Value(8.0) : ({ Value t163076 = get(G.BAY_1969, NM(295), SITE(101526)); add(t163076, get(G.BAY_1969, NM(617), SITE(101527))); })); Value o_70083 = made(SHAPE(1741), {Value(X_70080), Value((X_70080 - num(r4_70082))), add(Value(X_70080), r4_70082), side8_70072, Value(!!truthy(town2_70073)), Value((equal(({ const Value t163077 = w_70074; ({ const Value t163078[] = {Value(X_70080)}; invoke(t163077, NM(93), SITE(101528), t163078, uint32_t(1)); }); }), TX(43)) && ({ Value t163079 = f11092(2.0, MISSING, w_70074, side8_70072, town2_70073, n3_70071); less(t163079, Value((truthy(get(R6_70081, NM(744), SITE(101529))) ? 0.15 : 0.5)), 0); }))), null}); Value l_70084 = ({ const Value t163085 = ({ Arr* t163080 = array(2); spread(t163080, ({ const Value t163081 = get(R6_70081, NM(461), SITE(101530)); truthy(t163081) ? t163081 : Value(array()); })); spread(t163080, ({ const Value t163083 = ({ const Value t163082 = get(R6_70081, NM(1554), SITE(101531)); truthy(t163082) ? t163082 : Value(array()); }); ({ const Value t163084[] = {Value(function(w11093, "", 1, {}, 2))}; invoke(t163083, NM(16), SITE(101532), t163084, uint32_t(1)); }); })); Value{t163080}; }); ({ const Value t163086[] = {Value(function(w11094, "", 1, {self}, 2))}; invoke(t163085, NM(70), SITE(101533), t163086, uint32_t(1)); }); }); Value sum5_70085 = ({ const Value t163087 = l_70084; ({ const Value t163088[] = {Value(function(w11095, "", 2, {}, 2)), Value(0.0)}; invoke(t163087, NM(132), SITE(101534), t163088, uint32_t(2)); }); });
if ((less(sum5_70085, Value(0.0), 1) && ({ Value t163089 = f11092(3.0, MISSING, w_70074, side8_70072, town2_70073, n3_70071); less(t163089, Value((truthy(town2_70073) ? 0.5 : 0.3)), 0); }))) {
{
double u_70090 = (num(f11092(4.0, MISSING, w_70074, side8_70072, town2_70073, n3_70071)) * num(sum5_70085)); Value p_70091 = element(l_70084, 0.0);
for (Walk t163090(l_70084); t163090.next();) { Value q3_70094 = t163090.now();
if (((u_70090 = ({ double t163092 = u_70090; (t163092 - num(({ const Value t163091[] = {q3_70094}; call(G.much_1989, undefined, t163091, uint32_t(1)); }))); })) <= 0.0)) {
{
(void)(p_70091 = q3_70094);
break;
}
}
}
double id_70092 = ({ double t163094 = ({ double t163093 = (700000.0 + (double(i32(num(n3_70071)) & i32(262143.0)) * 4.0)); (t163093 + (less(side8_70072, Value(0.0), 1) ? 1.0 : 0.0)); }); (t163094 + (truthy(town2_70073) ? 2.0 : 0.0)); }); Value q2_70093 = ({ const Value t163095 = w_70074; ({ const Value t163096[] = {Value(X_70080)}; invoke(t163095, NM(497), SITE(101535), t163096, uint32_t(1)); }); });
(void)({ const Value t163101 = made(SHAPE(1742), {Value(X_70080), (less(side8_70072, Value(0.0), 0) ? ({ Value t163100 = ({ Value t163099 = add(({ const Value t163097 = w_70074; ({ const Value t163098[] = {Value(X_70080), Value((-num(get(q2_70093, NM(302), SITE(101536))))), Value((-1.0))}; invoke(t163097, NM(493), SITE(101537), t163098, uint32_t(3)); }); }), Value(1.9)); add(t163099, get(q2_70093, NM(57), SITE(101538))); }); add(t163100, (truthy(town2_70073) ? get(G.BAY_1969, NM(1584), SITE(101539)) : get(G.BAY_1969, NM(442), SITE(101540)))); }) : Value(37.4)), element(p_70091, 0.0), Value(id_70092), Value(function(w11096, "r", 1, {w_70074, Value(id_70092)}, 2)), element(p_70091, 5.0), side8_70072, (truthy(town2_70073) ? get(G.BAY_1969, NM(1584), SITE(101541)) : get(G.BAY_1969, NM(442), SITE(101542)))}); set(o_70083, NM(806), t163101, SITE(101543)); t163101; });
}
}
if (truthy(({ const bool t163102 = !truthy(town2_70073); t163102 ? Value(t163102) : get(o_70083, NM(806), SITE(101544)); }))) {
return o_70083;
}
}
} }
return null;
}
// function 61424
Value w11162(const Call& c) { (void)c;     Value u_70283 = c[0]; 
return Value((!equal(get(u_70283, NM(152), SITE(101900)), TX(1088)) && !equal(get(u_70283, NM(152), SITE(101901)), TX(1091))));
}
// N0 61527
bool f11172(Value S44_70313) { 
return less(get(get(S44_70313, NM(219), SITE(102065)), NM(65), SITE(102066)), Value(0.6), 1);
}
// rows3 61920
Value w11183(const Call& c) { (void)c;     Value x02_70358 = c[0]; Value x12_70359 = c[1]; Value l_70360 = c[2]; 
return ({ const Value t163917 = l_70360; ({ const Value t163918[] = {Value(function(w11184, "", 1, {x02_70358, x12_70359}, 2))}; invoke(t163917, NM(16), SITE(102214), t163918, uint32_t(1)); }); });
}
// drum 62147
Value w11202(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70507 = c[0]; Value i_70508 = c[1]; Value B14_70509 = c[2]; Value T6_70510 = c[3]; 
Value P15_70511 = get(T6_70510, NM(876), SITE(102415)); bool burma_70512 = equal(({ const Value t164367[] = {get(K2_70507, NM(500), SITE(102416)), get(i_70508, NM(103), SITE(102417)), TX(4112)}; call(G.wordAt_998, undefined, t164367, uint32_t(3)); }), TX(11904)); Value wood5_70513 = (burma_70512 ? listed({Value(104.0), Value(78.0), Value(60.0)}) : listed({Value(142.0), Value(116.0), Value(86.0)})); Value leaf4_70514 = listed({Value(166.0), Value(140.0), Value(98.0)});
(void)({ const Value t164368 = B14_70509; ({ const Value t164369[] = {Value((-6.9)), Value(0.0), Value(11.8), Value(2.9), ({ const Value t164370[] = {wood5_70513}; call(P15_70511, undefined, t164370, uint32_t(1)); })}; invoke(t164368, NM(120), SITE(102418), t164369, uint32_t(5)); }); });
if (less(get(B14_70509, NM(302), SITE(102419)), Value(6.0), 1)) {
(void)({ const Value t164371 = B14_70509; ({ const Value t164372[] = {({ const Value t164373[] = {Value(0.0), Value(2.9), Value((-6.6)), Value(4.8), Value(0.5)}; call(G.cols_2068, undefined, t164373, uint32_t(5)); }), Value(0.5), Value(0.3)}; invoke(t164371, NM(210), SITE(102420), t164372, uint32_t(3)); }); });
}
(void)({ const Value t164374 = B14_70509; ({ const Value t164375[] = {listed({listed({Value((-8.2)), Value(2.4)}), listed({Value((-6.0)), Value(5.4)}), listed({Value(4.0), Value(5.4)}), listed({Value(6.2), Value(2.4)})}), ({ const Value t164376[] = {leaf4_70514}; call(P15_70511, undefined, t164376, uint32_t(1)); })}; invoke(t164374, NM(581), SITE(102421), t164375, uint32_t(2)); }); });
if (less(get(B14_70509, NM(302), SITE(102422)), Value(5.0), 1)) {
(void)({ const Value t164377 = B14_70509; ({ const Value t164378[] = {({ Arr* t164379 = array(4); t164379->push(listed({listed({Value((-7.6)), Value(3.2)}), listed({Value(5.6), Value(3.2)})})); t164379->push(listed({listed({Value((-7.0)), Value(4.0)}), listed({Value(5.0), Value(4.0)})})); t164379->push(listed({listed({Value((-6.5)), Value(4.7)}), listed({Value(4.5), Value(4.7)})})); spread(t164379, ({ const Value t164380 = global(NM(122), SITE(102423)); ({ const Value t164381[] = {made(SHAPE(6), {Value(26.0)}), Value(function(w11203, "", 2, {}, 2))}; invoke(t164380, NM(123), SITE(102424), t164381, uint32_t(2)); }); })); Value{t164379}; }), Value(0.7), Value(0.32)}; invoke(t164377, NM(210), SITE(102425), t164378, uint32_t(3)); }); });
}
(void)({ const Value t164382 = B14_70509; ({ const Value t164383[] = {listed({listed({Value((-2.6)), Value(3.0)}), listed({Value((-2.4)), Value(4.3)}), listed({Value(0.4), Value(4.3)}), listed({Value(0.5), Value(3.0)})}), ({ const Value t164384[] = {listed({Value(150.0), Value(110.0), Value(86.0)})}; call(P15_70511, undefined, t164384, uint32_t(1)); }), Value(false)}; invoke(t164382, NM(581), SITE(102426), t164383, uint32_t(3)); }); });
(void)({ const Value t164385 = B14_70509; ({ const Value t164386[] = {Value((-6.3)), Value(5.3), Value(10.6), Value(0.3), ({ const Value t164387[] = {listed({Value(128.0), Value(104.0), Value(72.0)})}; call(P15_70511, undefined, t164387, uint32_t(1)); })}; invoke(t164385, NM(120), SITE(102427), t164386, uint32_t(5)); }); });
(void)({ const Value t164388 = T6_70510; ({ const Value t164389[] = {B14_70509}; invoke(t164388, NM(673), SITE(102428), t164389, uint32_t(1)); }); });
(void)({ const Value t164390 = B14_70509; ({ const Value t164391[] = {Value((-6.4)), Value(0.0), Value(4.4), Value(0.8), ({ const Value t164392[] = {({ const Value t164393 = wood5_70513; ({ const Value t164394[] = {Value(function(w11204, "", 1, {}, 2))}; invoke(t164393, NM(16), SITE(102429), t164394, uint32_t(1)); }); })}; call(P15_70511, undefined, t164392, uint32_t(1)); })}; invoke(t164390, NM(120), SITE(102430), t164391, uint32_t(5)); }); });
(void)({ const Value t164395 = B14_70509; ({ const Value t164396[] = {Value(0.6), Value(0.0), Value(3.8), Value(0.8), ({ const Value t164397[] = {({ const Value t164398 = wood5_70513; ({ const Value t164399[] = {Value(function(w11205, "", 1, {}, 2))}; invoke(t164398, NM(16), SITE(102431), t164399, uint32_t(1)); }); })}; call(P15_70511, undefined, t164397, uint32_t(1)); })}; invoke(t164395, NM(120), SITE(102432), t164396, uint32_t(5)); }); });
(void)({ const Value t164400 = listed({listed({Value(196.0), Value(62.0), Value(50.0)}), listed({Value(226.0), Value(174.0), Value(60.0)}), listed({Value(96.0), Value(140.0), Value(84.0)}), listed({Value(214.0), Value(120.0), Value(60.0)})}); ({ const Value t164401[] = {Value(function(w11206, "", 2, {B14_70509, P15_70511}, 2))}; invoke(t164400, NM(21), SITE(102433), t164401, uint32_t(1)); }); });
{ double e_70524 = 0.0;
for (; (e_70524 < 4.0); (e_70524 = (e_70524 + 1.0))) {
(void)({ const Value t164403 = B14_70509; ({ const Value t164404[] = {listed({listed({Value((5.1 + (e_70524 * 0.5))), Value(0.0)}), listed({Value((5.0 + (e_70524 * 0.5))), Value(0.5)}), listed({Value((5.2 + (e_70524 * 0.5))), Value(0.62)}), listed({Value((5.5 + (e_70524 * 0.5))), Value(0.5)}), listed({Value((5.52 + (e_70524 * 0.5))), Value(0.0)})}), ({ const Value t164405[] = {(truthy(double(i32(e_70524) & i32(1.0))) ? listed({Value(214.0), Value(202.0), Value(172.0)}) : listed({Value(196.0), Value(180.0), Value(146.0)}))}; call(P15_70511, undefined, t164405, uint32_t(1)); })}; invoke(t164403, NM(581), SITE(102434), t164404, uint32_t(2)); }); });
} }
(void)({ const Value t164406 = B14_70509; ({ const Value t164407[] = {listed({listed({listed({Value((-6.7)), Value(2.4)}), listed({Value((-6.7)), Value(0.0)})}), listed({listed({Value(4.7), Value(2.4)}), listed({Value(4.7), Value(0.0)})})}), Value(Jmax(1.5, (0.16 * num(get(B14_70509, NM(302), SITE(102435)))))), Value(1.0), listed({Value(104.0), Value(78.0), Value(58.0)})}; invoke(t164406, NM(210), SITE(102436), t164407, uint32_t(4)); }); });
if (!truthy(get(T6_70510, NM(682), SITE(102437)))) {
{
double s2_70525 = (0.16 * std::sin((num(get(K2_70507, NM(502), SITE(102438))) * 0.9)));
(void)({ const Value t164408 = B14_70509; ({ const Value t164409[] = {listed({listed({listed({Value(7.6), Value(0.0)}), listed({Value(7.6), Value(2.3)})}), listed({listed({Value(11.0), Value(0.0)}), listed({Value(11.0), Value(2.2)})})}), Value(Jmax(1.6, (0.16 * num(get(B14_70509, NM(302), SITE(102439)))))), Value(1.0), listed({Value(104.0), Value(78.0), Value(58.0)})}; invoke(t164408, NM(210), SITE(102440), t164409, uint32_t(4)); }); });
(void)({ const Value t164410 = B14_70509; ({ const Value t164411[] = {listed({listed({Value(7.6), Value(1.8)}), listed({Value(8.4), Value((0.8 + (s2_70525 * 0.3)))}), listed({Value(9.3), Value(0.56)}), listed({Value(10.2), Value((0.8 - (s2_70525 * 0.3)))}), listed({Value(11.0), Value(1.8)}), listed({Value(10.2), Value(0.98)}), listed({Value(9.3), Value(0.76)}), listed({Value(8.4), Value(0.98)})}), ({ const Value t164412[] = {listed({Value(86.0), Value(122.0), Value(130.0)})}; call(P15_70511, undefined, t164412, uint32_t(1)); })}; invoke(t164410, NM(581), SITE(102441), t164411, uint32_t(2)); }); });
(void)({ const Value t164413 = B14_70509; ({ const Value t164414[] = {listed({listed({Value(8.5), Value(0.82)}), listed({Value(8.9), Value(0.98)}), listed({Value(9.8), Value(0.96)}), listed({Value(10.1), Value(0.82)}), listed({Value(9.3), Value(0.62)})}), ({ const Value t164415[] = {listed({Value(196.0), Value(172.0), Value(122.0)})}; call(P15_70511, undefined, t164415, uint32_t(1)); })}; invoke(t164413, NM(581), SITE(102442), t164414, uint32_t(2)); }); });
(void)({ const Value t164416 = B14_70509; ({ const Value t164417[] = {Value(8.5), Value(1.02), Value(0.16), ({ const Value t164418[] = {listed({Value(150.0), Value(108.0), Value(80.0)})}; call(P15_70511, undefined, t164418, uint32_t(1)); })}; invoke(t164416, NM(349), SITE(102443), t164417, uint32_t(4)); }); });
for (Walk t164419(listed({listed({Value(12.6), Value(4.2)}), listed({Value((-9.6)), Value(3.6)})})); t164419.next();) { const Value t164420 = listOf(t164419.now()); Value x_70526 = element(t164420, 0.0); Value h4_70527 = element(t164420, 1.0);
{
(void)({ const Value t164421 = B14_70509; ({ const Value t164422[] = {Value((num(x_70526) - 0.12)), Value(0.0), Value(0.24), Value((num(h4_70527) * 0.5)), ({ const Value t164423[] = {listed({Value(128.0), Value(136.0), Value(88.0)})}; call(P15_70511, undefined, t164423, uint32_t(1)); })}; invoke(t164421, NM(120), SITE(102444), t164422, uint32_t(5)); }); });
{ double e_70528 = 0.0;
for (; (e_70528 < 7.0); (e_70528 = (e_70528 + 1.0))) {
{
double a2_70529 = ({ double t164426 = ((-1.25) + (e_70528 * 0.42)); (t164426 + (0.03 * std::sin(num(({ Value t164425 = get(K2_70507, NM(502), SITE(102445)); add(t164425, Value(e_70528)); }))))); }); double l_70530 = (num(h4_70527) * 0.58);
(void)({ const Value t164427 = B14_70509; ({ const Value t164428[] = {listed({listed({x_70526, Value((num(h4_70527) * 0.48))}), listed({Value((num(add(x_70526, Value(((std::sin(a2_70529) * l_70530) * 0.5)))) - (0.26 * std::cos(a2_70529)))), Value(((num(h4_70527) * 0.48) + ((std::cos(a2_70529) * l_70530) * 0.5)))}), listed({add(x_70526, Value((std::sin(a2_70529) * l_70530))), Value(((num(h4_70527) * 0.48) + ((std::cos(a2_70529) * l_70530) * 0.74)))}), listed({add(add(x_70526, Value(((std::sin(a2_70529) * l_70530) * 0.5))), Value((0.26 * std::cos(a2_70529)))), Value(((num(h4_70527) * 0.48) + ((std::cos(a2_70529) * l_70530) * 0.5)))})}), ({ const Value t164429[] = {(truthy(double(i32(e_70528) & i32(1.0))) ? listed({Value(108.0), Value(142.0), Value(76.0)}) : listed({Value(92.0), Value(126.0), Value(68.0)}))}; call(P15_70511, undefined, t164429, uint32_t(1)); })}; invoke(t164427, NM(581), SITE(102446), t164428, uint32_t(2)); }); });
}
} }
}
}
}
}
return undefined;
}
// roofTop 62752
Value w11236(const Call& c) { Globals& G = *now_; (void)c;     Value id_70679 = c[0]; Value i_70680 = c[1]; Value front7_70681 = c[2]; 
Value known5_70682 = (truthy(front7_70681) ? ({ const Value t164905[] = {id_70679, i_70680}; call(G.topAhead_1316, undefined, t164905, uint32_t(2)); }) : ({ const Value t164906[] = {id_70679, i_70680}; call(G.topSide_1317, undefined, t164906, uint32_t(2)); }));
return ({ const Value t164907 = known5_70682; truthy(t164907) ? t164907 : Value(function(w11237, "", 1, {front7_70681, id_70679, i_70680}, 2)); });
}
// shop 62788
Value w11241(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70701 = c[0]; Value i_70702 = c[1]; Value B14_70703 = c[2]; Value T6_70704 = c[3]; 
(void)({ const Value t164960 = B14_70703; ({ const Value t164961[] = {Value((-6.0)), Value(0.0), Value(9.0), Value(3.6), ({ const Value t164962 = T6_70704; ({ const Value t164963[] = {listed({Value(196.0), Value(188.0), Value(170.0)})}; invoke(t164962, NM(876), SITE(102696), t164963, uint32_t(1)); }); })}; invoke(t164960, NM(120), SITE(102697), t164961, uint32_t(5)); }); });
(void)({ const Value t164964 = B14_70703; ({ const Value t164965[] = {listed({listed({Value((-6.4)), Value(3.5)}), listed({Value((-1.5)), Value(6.0)}), listed({Value(3.4), Value(3.5)})}), ({ const Value t164966 = T6_70704; ({ const Value t164967[] = {listed({Value(134.0), Value(78.0), Value(62.0)})}; invoke(t164966, NM(876), SITE(102698), t164967, uint32_t(1)); }); })}; invoke(t164964, NM(581), SITE(102699), t164965, uint32_t(2)); }); });
(void)({ const Value t164968 = B14_70703; ({ const Value t164969[] = {Value((-5.2)), Value(0.0), Value(3.4), Value(2.7), ({ const Value t164970 = T6_70704; ({ const Value t164971[] = {listed({Value(92.0), Value(104.0), Value(112.0)})}; invoke(t164970, NM(876), SITE(102700), t164971, uint32_t(1)); }); })}; invoke(t164968, NM(120), SITE(102701), t164969, uint32_t(5)); }); });
(void)({ const Value t164972 = B14_70703; ({ const Value t164973[] = {({ const Value t164974 = listed({Value(0.55), Value(1.1), Value(1.65), Value(2.2)}); ({ const Value t164975[] = {Value(function(w11242, "", 1, {}, 2))}; invoke(t164974, NM(16), SITE(102702), t164975, uint32_t(1)); }); })}; invoke(t164972, NM(210), SITE(102703), t164973, uint32_t(1)); }); });
(void)({ const Value t164976 = B14_70703; ({ const Value t164977[] = {Value(3.0), Value(0.0), Value(8.0), Value(2.9), ({ const Value t164978 = T6_70704; ({ const Value t164979[] = {listed({Value(160.0), Value(150.0), Value(134.0)})}; invoke(t164978, NM(876), SITE(102704), t164979, uint32_t(1)); }); })}; invoke(t164976, NM(120), SITE(102705), t164977, uint32_t(5)); }); });
(void)({ const Value t164980 = B14_70703; ({ const Value t164981[] = {Value(2.8), Value(2.9), Value(8.4), Value(0.35), ({ const Value t164982 = T6_70704; ({ const Value t164983[] = {listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t164982, NM(876), SITE(102706), t164983, uint32_t(1)); }); })}; invoke(t164980, NM(120), SITE(102707), t164981, uint32_t(5)); }); });
(void)({ const Value t164984 = T6_70704; ({ const Value t164985[] = {B14_70703}; invoke(t164984, NM(673), SITE(102708), t164985, uint32_t(1)); }); });
(void)({ const Value t164986 = B14_70703; ({ const Value t164987[] = {TX(11677), Value((-4.9)), Value(2.95), Value(0.55), ({ const Value t164988 = K2_70701; ({ const Value t164989[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t164988, NM(555), SITE(102709), t164989, uint32_t(2)); }); })}; invoke(t164986, NM(39), SITE(102710), t164987, uint32_t(5)); }); });
{ double q2_70706 = 0.0;
for (; (q2_70706 < 4.0); (q2_70706 = (q2_70706 + 1.0))) {
(void)({ const Value t164991 = B14_70703; ({ const Value t164992[] = {Value(11.6), Value((q2_70706 * 0.24)), Value(0.8), Value(0.24), ({ const Value t164993 = T6_70704; ({ const Value t164994[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; invoke(t164993, NM(876), SITE(102711), t164994, uint32_t(1)); }); })}; invoke(t164991, NM(120), SITE(102712), t164992, uint32_t(5)); }); });
} }
(void)({ const Value t164995[] = {B14_70703, T6_70704, listed({listed({TX(11909), Value((-7.4))}), listed({TX(11908), Value(2.3)}), listed({TX(1734), Value(5.0)})})}; call(G.front2_2085, undefined, t164995, uint32_t(3)); });
return undefined;
}
// shop 62814
Value w11245(const Call& c) { Globals& G = *now_; (void)c;   const Value shop2_70717 = c.fn->held_()[0];  Value K2_70718 = c[0]; Value i_70719 = c[1]; Value B14_70720 = c[2]; Value T6_70721 = c[3]; 
(void)({ const Value t165027[] = {K2_70718, i_70719, B14_70720, T6_70721}; call(shop2_70717, undefined, t165027, uint32_t(4)); });
(void)({ const Value t165028[] = {B14_70720, T6_70721, listed({listed({TX(5115), Value((-8.8))}), listed({TX(1090), Value(5.1)}), listed({TX(1734), Value(7.95)}), listed({TX(11909), Value(12.9)})})}; call(G.front2_2085, undefined, t165028, uint32_t(3)); });
return undefined;
}
// rear 63160
Value w11285(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_70893 = c[0]; Value i_70894 = c[1]; Value m3_70895 = c[2]; 
double x_70896 = ({ Value t165731 = get(g_70893, NM(103), SITE(103517)); (num(t165731) - (({ double t165730 = std::cos(num(get(g_70893, NM(847), SITE(103518)))); (t165730 * num(add(get(g_70893, NM(85), SITE(103519)), m3_70895))); }) / 2.0)); }); Value y_70897 = ({ const Value t165732[] = {Value((x_70896 - num(get(i_70894, NM(103), SITE(103520))))), Value(({ Value t165734 = get(g_70893, NM(442), SITE(103521)); (num(t165734) - (({ double t165733 = std::sin(num(get(g_70893, NM(847), SITE(103522)))); (t165733 * num(add(get(g_70893, NM(85), SITE(103523)), m3_70895))); }) / 2.0)); }))}; call(G.lat_2008, undefined, t165732, uint32_t(2)); });
return ({ const Value t165735[] = {Value(x_70896), y_70897, m3_70895, ({ const Value t165736[] = {g_70893}; call(G.width_2015, undefined, t165736, uint32_t(1)); }), get(g_70893, NM(847), SITE(103524))}; call(G.box8_2016, undefined, t165735, uint32_t(5)); });
}
// stall 63655
Value w11316(const Call& c) { (void)c;     Value o_70999 = c[0]; Value t166055 = c[1]; if (t166055.undef()) t166055 = TX(1122); Value eat_71000 = t166055; 
return Value(function(w11317, "", 1, {o_70999, eat_71000}, 0));
}
// function 63690
Value w11320(const Call& c) { (void)c;     Value q2_71017 = c[0]; 
return Value(!truthy(get(q2_71017, NM(1072), SITE(103885))));
}
// function 63692
static Sleeper g11321(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_71007 = c.fn->held_()[0]; const double i_71018 = num(c.fn->held_()[1]); const Value o_71006 = c.fn->held_()[2]; const Value h4_71011 = c.fn->held_()[3];  
Value b_71019 = ({ const Value t166190 = S44_71007; ({ const Value t166191[] = {TX(1131), ({ const Value t166192 = S44_71007; ({ const Value t166193[] = {TX(13), TX(9)}; invoke(t166192, NM(1128), SITE(103886), t166193, uint32_t(2)); }); })}; invoke(t166190, NM(1129), SITE(103887), t166191, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t166194 = b_71019; ({ const Value t166195[] = {add(add(get(S44_71007, NM(7), SITE(103888)), Value(1.5)), Value((Jmod(i_71018, 4.0) * 0.75))), get(S44_71007, NM(493), SITE(103889))}; invoke(t166194, NM(1127), SITE(103890), t166195, uint32_t(2)); }); })});
(void)({ const double t166196 = (-1.0); set(b_71019, NM(370), Value(t166196), SITE(103891)); t166196; });
Value how_71020 = ({ const Value t166197 = S44_71007; ({ const Value t166198[] = {TX(1428), TX(1427), TX(1184), TX(499), TX(1430), TX(1071), TX(1429)}; invoke(t166197, NM(1128), SITE(103892), t166198, uint32_t(7)); }); });
if (truthy(({ const bool t166199 = equal(how_71020, TX(1184)); !t166199 ? Value(t166199) : get(o_71006, NM(1124), SITE(103893)); }))) {
(void)({ const Value t166200 = S44_71007; ({ const Value t166201[] = {TX(1180), Value((-26.0)), b_71019}; invoke(t166200, NM(1113), SITE(103894), t166201, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t166202 = b_71019; ({ const Value t166203[] = {how_71020, ({ const Value t166204 = S44_71007; ({ const Value t166205[] = {Value(6.0), Value(18.0)}; invoke(t166204, NM(126), SITE(103895), t166205, uint32_t(2)); }); }), made(SHAPE(181), {(equal(how_71020, TX(1071)) ? TX(498) : ({ 0.0; undefined; }))})}; invoke(t166202, NM(1131), SITE(103896), t166203, uint32_t(3)); }); })});
if (truthy(({ const Value t166206 = S44_71007; ({ const Value t166207[] = {Value(0.6)}; invoke(t166206, NM(124), SITE(103897), t166207, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t166208 = b_71019; ({ const Value t166209[] = {add(get(h4_71011, NM(7), SITE(103898)), Value(0.5)), get(S44_71007, NM(493), SITE(103899))}; invoke(t166208, NM(1127), SITE(103900), t166209, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166210 = b_71019; ({ const Value t166211[] = {TX(1234), Value(1.2), made(SHAPE(272), {Value((-1.0))})}; invoke(t166210, NM(1131), SITE(103901), t166211, uint32_t(3)); }); })});
(void)({ const Value t166212 = S44_71007; ({ const Value t166213[] = {TX(1405), Value((-22.0)), h4_71011}; invoke(t166212, NM(1113), SITE(103902), t166213, uint32_t(3)); }); });
({ const Value t166214 = h4_71011; const Value t166216 = get(t166214, NM(3129), SITE(103903)); const double t166217 = (num(t166216) + 1.0); set(t166214, NM(3129), Value(t166217), SITE(103904)); t166217; });
}
}
if (truthy(({ const Value t166218 = S44_71007; ({ const Value t166219[] = {Value(0.4)}; invoke(t166218, NM(124), SITE(103905), t166219, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t166220 = b_71019; ({ const Value t166221[] = {TX(1261), Value(1.3)}; invoke(t166220, NM(1131), SITE(103906), t166221, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t166222 = b_71019; invoke(t166222, NM(143), SITE(103907), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11321(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11321(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68403
static Sleeper g11422(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71296 = c[0]; 
Value s2_71297 = ({ const Value t167959 = S44_71296; ({ const Value t167960[] = {TX(13), TX(9)}; invoke(t167959, NM(1128), SITE(105148), t167960, uint32_t(2)); }); }); Value a2_71298 = ({ const Value t167961 = S44_71296; ({ const Value t167962[] = {TX(1131), s2_71297}; invoke(t167961, NM(1129), SITE(105149), t167962, uint32_t(2)); }); });
(void)({ const Value t167965 = ({ const Value t167963 = S44_71296; ({ const Value t167964[] = {TX(11927), TX(11928), TX(513)}; invoke(t167963, NM(1128), SITE(105150), t167964, uint32_t(3)); }); }); set(a2_71298, NM(510), t167965, SITE(105151)); t167965; });
(void)({ const double t167966 = 2.0; set(a2_71298, NM(297), Value(t167966), SITE(105152)); t167966; });
(void)({ const Value t167967 = TX(1380); set(a2_71298, NM(469), t167967, SITE(105153)); t167967; });
(void)({ const Value t167968 = TX(1389); set(a2_71298, NM(84), t167968, SITE(105154)); t167968; });
(void)(co_await Each{({ const Value t167969 = a2_71298; ({ const Value t167970[] = {get(S44_71296, NM(7), SITE(105155)), get(S44_71296, NM(493), SITE(105156))}; invoke(t167969, NM(1127), SITE(105157), t167970, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167971 = a2_71298; ({ const Value t167972[] = {TX(1121), Value(5.0), made(SHAPE(181), {TX(1259)})}; invoke(t167971, NM(1131), SITE(105158), t167972, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167973 = a2_71298; ({ const Value t167974[] = {TX(1381), Value(5.0), made(SHAPE(181), {TX(1663)})}; invoke(t167973, NM(1131), SITE(105159), t167974, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167975 = a2_71298; ({ const Value t167976[] = {TX(925), Value(1.6)}; invoke(t167975, NM(1131), SITE(105160), t167976, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167977 = a2_71298; ({ const Value t167978[] = {Value((equal(s2_71297, TX(13)) ? 1.0 : (-1.0)))}; invoke(t167977, NM(143), SITE(105161), t167978, uint32_t(1)); }); })});
co_return undefined;
}
Value w11422(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11422(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// room_ 70325
Value w11594(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_71836 = c[0]; Value z_71837 = c[1]; Value w_71838 = c[2]; Value crowd6_71839 = c[3]; 
Value h4_71840 = ({ const Value t170080[] = {Value(0.4), Value(((num(w_71838) / 2.0) - 0.2))}; call(G.max9_2189, undefined, t170080, uint32_t(2)); });
return ({ const bool t170087 = !truthy(({ const Value t170082 = ({ const Value t170081 = self; invoke(t170081, NM(1187), SITE(106969), nullptr, uint32_t(0)); }); ({ const Value t170083[] = {Value(function(w11595, "", 1, {x_71836, h4_71840, z_71837}, 2))}; invoke(t170082, NM(73), SITE(106970), t170083, uint32_t(1)); }); })); !t170087 ? Value(t170087) : ({ const Value t170086 = crowd6_71839; truthy(t170086) ? t170086 : Value(!truthy(({ const Value t170084 = f1903(self); ({ const Value t170085[] = {Value(function(w11596, "", 1, {x_71836, h4_71840, z_71837}, 2))}; invoke(t170084, NM(73), SITE(106971), t170085, uint32_t(1)); }); }))); }); });
}
// cart 70847
Value w11692(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72400 = c[0]; Value a2_72401 = c[1]; Value x_72402 = c[2]; Value y_72403 = c[3]; Value m3_72404 = c[4]; Value t_72405 = c[5]; Value line10_72406 = c[6]; 
Value P15_72407 = ({ const Value t170944[] = {K2_72400, a2_72401, x_72402, y_72403, m3_72404, line10_72406}; call(G.pen2_2212, undefined, t170944, uint32_t(6)); }); Value q2_72408 = ({ const Value t170945[] = {({ const Value t170946 = get(a2_72401, NM(512), SITE(107489)); truthy(t170946) ? t170946 : TX(1284); })}; call(t_72405, undefined, t170945, uint32_t(1)); });
(void)({ const Value t170947[] = {P15_72407, t_72405, Value((-0.6)), Value(0.24)}; call(G.wheel3_2213, undefined, t170947, uint32_t(4)); });
(void)({ const Value t170948[] = {P15_72407, t_72405, Value(0.6), Value(0.24)}; call(G.wheel3_2213, undefined, t170948, uint32_t(4)); });
(void)({ const Value t170949 = P15_72407; ({ const Value t170950[] = {Value((-0.95)), Value(0.4), Value(1.9), Value(0.55), ({ const Value t170951[] = {TX(861)}; call(t_72405, undefined, t170951, uint32_t(1)); })}; invoke(t170949, NM(476), SITE(107490), t170950, uint32_t(5)); }); });
(void)({ const Value t170952 = P15_72407; ({ const Value t170953[] = {Value((-0.95)), Value(0.4), Value(1.9), Value(0.16), q2_72408, Value(false)}; invoke(t170952, NM(476), SITE(107491), t170953, uint32_t(6)); }); });
(void)({ const Value t170954 = P15_72407; ({ const Value t170955[] = {listed({listed({Value((-0.85)), Value(0.95)}), listed({Value((-0.85)), Value(2.05)})}), ({ const Value t170956[] = {TX(520)}; call(t_72405, undefined, t170956, uint32_t(1)); })}; invoke(t170954, NM(49), SITE(107492), t170955, uint32_t(2)); }); });
(void)({ const Value t170957 = P15_72407; ({ const Value t170958[] = {listed({listed({Value(0.85), Value(0.95)}), listed({Value(0.85), Value(2.05)})}), ({ const Value t170959[] = {TX(520)}; call(t_72405, undefined, t170959, uint32_t(1)); })}; invoke(t170957, NM(49), SITE(107493), t170958, uint32_t(2)); }); });
(void)({ const Value t170960 = P15_72407; ({ const Value t170961[] = {listed({listed({Value((-1.15)), Value(2.0)}), listed({Value((-1.0)), Value(2.35)}), listed({Value(1.0), Value(2.35)}), listed({Value(1.15), Value(2.0)})}), q2_72408}; invoke(t170960, NM(581), SITE(107494), t170961, uint32_t(2)); }); });
{ double i_72409 = 0.0;
for (; (i_72409 < 4.0); (i_72409 = (i_72409 + 1.0))) {
(void)({ const Value t170963 = P15_72407; ({ const Value t170964[] = {Value(((-0.92) + (i_72409 * 0.5))), Value(2.02), Value(0.24), Value(0.3), ({ const Value t170965[] = {TX(1447)}; call(t_72405, undefined, t170965, uint32_t(1)); }), Value(false)}; invoke(t170963, NM(476), SITE(107495), t170964, uint32_t(6)); }); });
} }
{ double i_72410 = 0.0;
for (; (i_72410 < 6.0); (i_72410 = (i_72410 + 1.0))) {
(void)({ const Value t170967 = P15_72407; ({ const Value t170968[] = {Value(((-0.65) + (i_72410 * 0.22))), Value(1.0), Value(0.07), ({ const Value t170969[] = {(truthy(get(a2_72401, NM(1121), SITE(107499))) ? ({ Value t170971 = get(a2_72401, NM(1121), SITE(107496)); element(t170971, ({ double t170970 = i_72410; Jmod(t170970, num(lengthOf(get(a2_72401, NM(1121), SITE(107497)), SITE(107498)))); })); }) : ({ Value t170972 = listed({TX(863), TX(865)}); element(t170972, double(i32(i_72410) & i32(1.0))); }))}; call(t_72405, undefined, t170969, uint32_t(1)); }), Value(false)}; invoke(t170967, NM(349), SITE(107500), t170968, uint32_t(5)); }); });
} }
if (truthy(get(a2_72401, NM(1120), SITE(107501)))) {
{
(void)({ const Value t170973 = get(K2_72400, NM(186), SITE(107502)); invoke(t170973, NM(35), SITE(107503), nullptr, uint32_t(0)); });
{ double i_72411 = 0.0;
for (; (i_72411 < 4.0); (i_72411 = (i_72411 + 1.0))) {
{
Value u_72412 = ({ Value t170975 = get(K2_72400, NM(502), SITE(107504)); f417(t170975, 0.35, i_72411, Value(4.0), undefined); });
(void)({ Value t170977 = get(K2_72400, NM(186), SITE(107505)); ({ const double t170976 = (0.28 * (1.0 - num(u_72412))); set(t170977, NM(30), Value(t170976), SITE(107506)); t170976; }); });
(void)({ const Value t170978 = P15_72407; ({ const Value t170979[] = {Value((0.1 + (0.15 * std::sin(({ double t170980 = (num(u_72412) * 6.0); (t170980 + i_72411); }))))), Value((1.1 + (num(u_72412) * 1.1))), Value((0.08 + (0.16 * num(u_72412)))), ({ const Value t170981[] = {TX(12004)}; call(t_72405, undefined, t170981, uint32_t(1)); }), Value(false)}; invoke(t170978, NM(349), SITE(107507), t170979, uint32_t(5)); }); });
}
} }
(void)({ const Value t170982 = get(K2_72400, NM(186), SITE(107508)); invoke(t170982, NM(40), SITE(107509), nullptr, uint32_t(0)); });
}
}
if (truthy(get(a2_72401, NM(39), SITE(107510)))) {
{
(void)({ Value t170988 = get(P15_72407, NM(186), SITE(107513)); ({ const Value t170987 = ({ const Value t170983 = K2_72400; ({ const Value t170984[] = {({ const Value t170985[] = {Value(7.0), Value((num(({ const Value t170986[] = {get(a2_72401, NM(39), SITE(107511)), Value(1.5), Value(0.22)}; call(G.fitOf_1007, undefined, t170986, uint32_t(3)); })) * num(m3_72404)))}; call(G.max9_2189, undefined, t170985, uint32_t(2)); }), Value(700.0)}; invoke(t170983, NM(586), SITE(107512), t170984, uint32_t(2)); }); }); set(t170988, NM(26), t170987, SITE(107514)); t170987; }); });
(void)({ const Value t170989 = TX(11); set(get(P15_72407, NM(186), SITE(107515)), NM(31), t170989, SITE(107516)); t170989; });
(void)({ Value t170992 = get(P15_72407, NM(186), SITE(107517)); ({ const Value t170991 = ({ const Value t170990[] = {TX(1424)}; call(t_72405, undefined, t170990, uint32_t(1)); }); set(t170992, NM(27), t170991, SITE(107518)); t170991; }); });
(void)({ const Value t170993 = get(P15_72407, NM(186), SITE(107519)); ({ const Value t170994[] = {get(a2_72401, NM(39), SITE(107520)), ({ const Value t170995 = P15_72407; ({ const Value t170996[] = {Value(0.0)}; invoke(t170995, NM(477), SITE(107521), t170996, uint32_t(1)); }); }), ({ const Value t170997 = P15_72407; ({ const Value t170998[] = {Value(0.62)}; invoke(t170997, NM(560), SITE(107522), t170998, uint32_t(1)); }); })}; invoke(t170993, NM(33), SITE(107523), t170994, uint32_t(3)); }); });
(void)({ const Value t170999 = TX(13); set(get(P15_72407, NM(186), SITE(107524)), NM(31), t170999, SITE(107525)); t170999; });
}
}
return undefined;
}
// smoke 70875
Value w11693(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72413 = c[0]; Value a2_72414 = c[1]; Value x_72415 = c[2]; Value y_72416 = c[3]; Value m3_72417 = c[4]; Value t_72418 = c[5]; 
Value P15_72419 = ({ const Value t171000[] = {K2_72413, a2_72414, x_72415, y_72416, m3_72417}; call(G.pen2_2212, undefined, t171000, uint32_t(5)); });
(void)({ const Value t171001 = get(K2_72413, NM(186), SITE(107526)); invoke(t171001, NM(35), SITE(107527), nullptr, uint32_t(0)); });
{ double i_72420 = 0.0;
for (; (i_72420 < 7.0); (i_72420 = (i_72420 + 1.0))) {
{
Value u_72421 = ({ Value t171003 = get(K2_72413, NM(502), SITE(107528)); f417(t171003, 0.3, i_72420, Value(7.0), undefined); });
(void)({ Value t171007 = get(K2_72413, NM(186), SITE(107530)); ({ const double t171006 = ({ Value t171005 = ({ const Value t171004 = get(a2_72414, NM(1157), SITE(107529)); truthy(t171004) ? t171004 : Value(0.35); }); (num(t171005) * (1.0 - num(u_72421))); }); set(t171007, NM(30), Value(t171006), SITE(107531)); t171006; }); });
(void)({ const Value t171008 = P15_72419; ({ const Value t171009[] = {Value(({ double t171011 = (0.25 * std::sin(({ double t171010 = (num(u_72421) * 5.0); (t171010 + (i_72420 * 2.0)); }))); (t171011 + (num(u_72421) * 0.5)); })), ({ Value t171013 = ({ const Value t171012 = get(a2_72414, NM(140), SITE(107532)); truthy(t171012) ? t171012 : Value(0.9); }); add(t171013, Value((num(u_72421) * 2.0))); }), Value((0.12 + (0.35 * num(u_72421)))), ({ const Value t171014[] = {({ const Value t171015 = get(a2_72414, NM(512), SITE(107533)); truthy(t171015) ? t171015 : TX(817); })}; call(t_72418, undefined, t171014, uint32_t(1)); }), Value(false)}; invoke(t171008, NM(349), SITE(107534), t171009, uint32_t(5)); }); });
}
} }
(void)({ const Value t171016 = get(K2_72413, NM(186), SITE(107535)); invoke(t171016, NM(40), SITE(107536), nullptr, uint32_t(0)); });
return undefined;
}
// mesh 72551
Value w11769(const Call& c) { Globals& G = *now_; (void)c;      
return G.mesh2_2490;
}
// cb 72983
Value w11864(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73041 = c[0]; Value seed2_73042 = c[1]; Value r4_73043 = c[2]; Value p_73044 = c[3]; 
Value build9_73045 = ({ const Value t172469 = ({ Value t172467; t172467 = ({ const Value t172468 = p_73044; if (t172468.none()) goto L172466; get(t172468, NM(717), SITE(108519)); }); L172466: t172467; }); truthy(t172469) ? t172469 : Value(0.0); }); Value l_73046 = Value(array()); double foot8_73047 = 0.115;
if (truthy(build9_73045)) {
return ({ const Value t172470[] = {build9_73045, W9_73041, r4_73043, p_73044, l_73046, Value(foot8_73047)}; call(G.cbs_2276, undefined, t172470, uint32_t(6)); });
}
Value age2_73048 = ({ const Value t172474 = ({ Value t172472; t172472 = ({ const Value t172473 = p_73044; if (t172473.none()) goto L172471; get(t172473, NM(1236), SITE(108520)); }); L172471: t172472; }); !t172474.none() ? t172474 : Value(1.0); }); double x_73049 = (num(W9_73041) * num(({ const Value t172475[] = {Value(0.56), Value(0.64)}; call(r4_73043, undefined, t172475, uint32_t(2)); }))); Value k_73050 = (less(age2_73048, Value(0.5), 0) ? ({ const Value t172476[] = {Value(0.7), Value(0.8)}; call(r4_73043, undefined, t172476, uint32_t(2)); }) : Value(0.87)); double wa_73051 = ({ double t172478 = (num(W9_73041) * 0.22); Jmin(t172478, num(({ const Value t172477[] = {Value(0.2), Value(0.28)}; call(r4_73043, undefined, t172477, uint32_t(2)); }))); });
(void)({ const Value t172479[] = {l_73046, r4_73043, Value((x_73049 - (wa_73051 * num(({ const Value t172480[] = {Value(1.5), Value(2.1)}; call(r4_73043, undefined, t172480, uint32_t(2)); }))))), Value((x_73049 + (wa_73051 * num(({ const Value t172481[] = {Value(1.7), Value(2.3)}; call(r4_73043, undefined, t172481, uint32_t(2)); }))))), Value(foot8_73047), ({ const Value t172482[] = {Value(0.05), Value(0.085)}; call(r4_73043, undefined, t172482, uint32_t(2)); }), Value(16.0)}; call(G.bank2_2274, undefined, t172479, uint32_t(7)); });
(void)({ double t172484 = (num(k_73050) - foot8_73047); double t172485 = (3.0 + double(i32((num(call(r4_73043, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0))); Value t172486 = ({ const Value t172483[] = {Value((-0.1)), Value(0.0)}; call(r4_73043, undefined, t172483, uint32_t(2)); }); f1963(l_73046, r4_73043, x_73049, Value(foot8_73047), Value(t172484), Value(wa_73051), t172485, t172486, W9_73041, Value((less(age2_73048, Value(0.5), 0) ? 0.0 : 2.0))); });
{ double i_73052 = 0.0; double n3_73053 = (2.0 + double(i32((num(call(r4_73043, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0)));
for (; (i_73052 < n3_73053); (i_73052 = (i_73052 + 1.0))) {
{
double u_73054 = (num(({ double t172489 = i_73052; add(Value(t172489), ({ const Value t172488[] = {Value(0.2), Value(0.8)}; call(r4_73043, undefined, t172488, uint32_t(2)); })); })) / n3_73053);
(void)({ double t172496 = ({ double t172493 = ({ double t172491 = (num(k_73050) - foot8_73047); (t172491 * num(({ const Value t172490[] = {Value(0.62), Value(0.16), Value(u_73054)}; call(G.mix3_265, undefined, t172490, uint32_t(3)); }))); }); (t172493 * num(({ const Value t172492[] = {Value(0.8), Value(1.15)}; call(r4_73043, undefined, t172492, uint32_t(2)); }))); }); double t172497 = (wa_73051 * num(({ const Value t172494[] = {Value(0.42), Value(0.22), Value(u_73054)}; call(G.mix3_265, undefined, t172494, uint32_t(3)); }))); f1962(l_73046, r4_73043, Value((x_73049 + (wa_73051 * (1.05 + (1.15 * u_73054))))), Value(foot8_73047), Value(t172496), Value(t172497), Value(1.9), ({ const Value t172495[] = {Value((-0.2)), Value(0.0)}; call(r4_73043, undefined, t172495, uint32_t(2)); }), Value(0.04)); });
}
} }
return listed({({ const Value t172498[] = {l_73046, p_73044, Value(x_73049), Value(foot8_73047)}; call(G.grown3_2275, undefined, t172498, uint32_t(4)); }), made(SHAPE(1821), {Value(3.0), Value(7.0), Value(foot8_73047), Value(1.0), Value(function(w11865, "calm", 2, {}, 2))}), made(SHAPE(1829), {Value(foot8_73047), Value(1.0), Value(0.08), Value(0.46), Value(0.5), Value(x_73049), Value(wa_73051), k_73050})});
}
// calm 72993
Value w11865(const Call& c) { Globals& G = *now_; (void)c;     Value a2_73055 = c[0]; Value y_73056 = c[1]; 
return ({ const Value t172499[] = {y_73056, Value(0.52), Value(0.74)}; call(G.ease_267, undefined, t172499, uint32_t(3)); });
}
// arc 73060
Value w11868(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73085 = c[0]; Value seed2_73086 = c[1]; Value ph_73087 = c[2]; 
Value r4_73088 = ({ const Value t172548[] = {seed2_73086, Value(19.0)}; call(G.dice3_2270, undefined, t172548, uint32_t(2)); }); Value s2_73089 = ({ const Value t172549[] = {seed2_73086, Value(6.0)}; call(G.hash_268, undefined, t172549, uint32_t(2)); }); double mid6_73090 = (num(W9_73085) * num(({ const Value t172550[] = {Value(0.35), Value(0.65)}; call(r4_73088, undefined, t172550, uint32_t(2)); }))); Value bow4_73091 = ({ const Value t172551[] = {Value(0.24), Value(0.36)}; call(r4_73088, undefined, t172551, uint32_t(2)); }); Value tilt2_73092 = ({ const Value t172552[] = {Value((-0.1)), Value(0.1)}; call(r4_73088, undefined, t172552, uint32_t(2)); }); Value steps3_73093 = ({ const Value t172553[] = {Value(2.2), Value(3.4)}; call(r4_73088, undefined, t172553, uint32_t(2)); });
return Value(function(w11869, "", 2, {Value(mid6_73090), W9_73085, s2_73089, ph_73087, bow4_73091, tilt2_73092, steps3_73093}, 2));
}
// when 75571
Value w12004(const Call& c) { Globals& G = *now_; (void)c;     Value q2_73999 = c[0]; 
return ({ const Value t174805[] = {get(q2_73999, NM(268), SITE(110273)), Value(0.7), Value(0.95)}; call(G.ease_267, undefined, t174805, uint32_t(3)); });
}
// paint 75616
Value w12021(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74024 = c[0]; Value z_74025 = c[1]; Value col_74026 = c[2]; Value t174857 = c[3]; if (t174857.undef()) t174857 = Value(1.0); Value a2_74027 = t174857; 
return ({ const Value t174858 = K2_74024; ({ const Value t174859[] = {({ const Value t174860 = K2_74024; ({ const Value t174861[] = {({ const Value t174862 = K2_74024; ({ const Value t174863[] = {(less(z_74025, Value(52.0), 1) ? z_74025 : Value(0.0)), ({ const Value t174864 = get(K2_74024, NM(207), SITE(110318)); ({ const Value t174865[] = {col_74026}; invoke(t174864, NM(193), SITE(110319), t174865, uint32_t(1)); }); })}; invoke(t174862, NM(372), SITE(110320), t174863, uint32_t(2)); }); }), get(get(K2_74024, NM(207), SITE(110321)), NM(104), SITE(110322)), Value((0.3 * num(get(get(K2_74024, NM(207), SITE(110323)), NM(65), SITE(110324)))))}; invoke(t174860, NM(556), SITE(110325), t174861, uint32_t(3)); }); }), a2_74027}; invoke(t174858, NM(555), SITE(110326), t174859, uint32_t(2)); }); });
}
// function 76896
Value w12129(const Call& c) { (void)c;   const Value R6_74633 = c.fn->held_()[0];  Value i_74691 = c[0]; 
return element(get(R6_74633, NM(1502), SITE(111918)), i_74691);
}
// function 77078
Value w12137(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_74840 = c.fn->held_()[0]; const Value q2_74875 = c.fn->held_()[1];   
return ({ const Value t177119 = get(self, NM(110), SITE(112179)); ({ const Value t177120[] = {K2_74840, q2_74875}; invoke(t177119, NM(3229), SITE(112180), t177120, uint32_t(2)); }); });
}
// function 78676
Value w12312(const Call& c) { (void)c;   const double L5_75857 = num(c.fn->held_()[0]); const Value R6_75855 = c.fn->held_()[1];  Value p2_75859 = c[0]; 
{ double a2_75860 = (-0.2);
for (; (a2_75860 < L5_75857); (void)(a2_75860 = (a2_75860 + 0.5))) {
(void)({ const Value t179152 = p2_75859; ({ const Value t179153[] = {Value(a2_75860), Value((0.3 + (num(call(R6_75855, undefined, nullptr, uint32_t(0))) * 0.35))), Value(0.45), TX(12317), Value(0.0)}; invoke(t179152, NM(171), SITE(113534), t179153, uint32_t(5)); }); });
} }
(void)({ const Value t179154 = p2_75859; ({ const Value t179155[] = {Value(0.0), Value(0.0), Value(L5_75857), Value(0.42), TX(12318), Value(0.0)}; invoke(t179154, NM(61), SITE(113535), t179155, uint32_t(6)); }); });
(void)({ const Value t179156 = p2_75859; ({ const Value t179157[] = {Value(0.0), Value(0.1), Value(L5_75857), Value(0.24), TX(1900), Value(0.0)}; invoke(t179156, NM(61), SITE(113536), t179157, uint32_t(6)); }); });
(void)({ const Value t179158 = p2_75859; ({ const Value t179159[] = {Value(0.0), Value(0.16), Value(L5_75857), Value(0.03), TX(1840), Value(0.0)}; invoke(t179158, NM(61), SITE(113537), t179159, uint32_t(6)); }); });
(void)({ const Value t179160 = p2_75859; ({ const Value t179161[] = {Value((L5_75857 * 0.3)), Value(0.3), Value(function(w12313, "", 1, {}, 2))}; invoke(t179160, NM(664), SITE(113538), t179161, uint32_t(3)); }); });
(void)({ const Value t179162 = p2_75859; ({ const Value t179163[] = {Value((L5_75857 - 1.0)), Value(0.3), Value(function(w12314, "", 1, {}, 2))}; invoke(t179162, NM(664), SITE(113539), t179163, uint32_t(3)); }); });
for (Walk t179164(listed({Value(0.4), Value((L5_75857 * 0.55)), Value((L5_75857 - 0.3))})); t179164.next();) { Value a2_75864 = t179164.now();
(void)({ const Value t179165 = p2_75859; ({ const Value t179166[] = {a2_75864, Value(0.3), Value(function(w12315, "", 1, {}, 2))}; invoke(t179165, NM(664), SITE(113540), t179166, uint32_t(3)); }); });
}
return undefined;
}
// casa 86841
Value w12535(const Call& c) { Globals& G = *now_; (void)c;     Value P15_77095 = c[0]; Value a2_77096 = c[1]; Value b_77097 = c[2]; Value w_77098 = c[3]; Value f3_77099 = c[4]; Value s2_77100 = c[5]; Value t181540 = c[6]; if (t181540.undef()) t181540 = Value(object()); Value o_77101 = t181540; 
double h4_77102 = ((num(f3_77099) * 3.0) + 0.8); Value q2_77103 = ({ Value t181542 = G.SKIN4_2694; element(t181542, double(i32((num(({ const Value t181541[] = {s2_77100, Value(1.0)}; call(G.hash_268, undefined, t181541, uint32_t(2)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t181543 = P15_77095; ({ const Value t181544[] = {a2_77096, b_77097, w_77098, Value(h4_77102), q2_77103}; invoke(t181543, NM(476), SITE(115005), t181544, uint32_t(5)); }); });
(void)({ const Value t181545 = P15_77095; ({ const Value t181546[] = {listed({listed({Value((num(a2_77096) - 0.6)), Value((num(add(b_77097, Value(h4_77102))) - 0.1))}), listed({add(a2_77096, Value(1.6)), add(add(b_77097, Value(h4_77102)), Value(1.7))}), listed({Value((num(add(a2_77096, w_77098)) - 1.6)), add(add(b_77097, Value(h4_77102)), Value(1.7))}), listed({add(add(a2_77096, w_77098), Value(0.6)), Value((num(add(b_77097, Value(h4_77102))) - 0.1))})}), ({ const Value t181547 = P15_77095; ({ const Value t181548[] = {G.TERRA_2695}; invoke(t181547, NM(565), SITE(115006), t181548, uint32_t(1)); }); })}; invoke(t181545, NM(562), SITE(115007), t181546, uint32_t(2)); }); });
double n3_77104 = Jmax(2.0, Jround((num(w_77098) / 3.0))); double d_77105 = (num(w_77098) / n3_77104);
if (less(get(P15_77095, NM(302), SITE(115008)), Value(1.6), 1)) {
{
Value sh4_77106 = ({ Value t181550 = listed({listed({Value(74.0), Value(110.0), Value(84.0)}), listed({Value(90.0), Value(78.0), Value(62.0)}), listed({Value(70.0), Value(96.0), Value(116.0)})}); element(t181550, double(i32((num(({ const Value t181549[] = {s2_77100, Value(2.0)}; call(G.hash_268, undefined, t181549, uint32_t(2)); })) * 3.0)) | i32(0.0))); });
{ double e_77107 = 0.0;
for (; (e_77107 < n3_77104); (e_77107 = (e_77107 + 1.0))) {
{ double g_77108 = 0.0;
for (; less(Value(g_77108), f3_77099, 0); (g_77108 = (g_77108 + 1.0))) {
(void)({ const Value t181553 = P15_77095; ({ const Value t181554[] = {Value((num(add(a2_77096, Value((d_77105 * (e_77107 + 0.5))))) - 1.0)), add(add(b_77097, Value((g_77108 * 3.0))), Value(1.0)), Value(2.0), Value(1.6), sh4_77106, Value(false)}; invoke(t181553, NM(476), SITE(115009), t181554, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t181555 = P15_77095; ({ const Value t181556[] = {Value((num(add(a2_77096, Value((d_77105 * 0.5)))) - 0.5)), add(b_77097, Value(1.0)), Value(n3_77104), f3_77099, Value(d_77105), Value(3.0), Value(1.0), Value(1.6), s2_77100}; invoke(t181555, NM(569), SITE(115010), t181556, uint32_t(9)); }); });
if (truthy(get(o_77101, NM(275), SITE(115011)))) {
{ double e_77109 = 0.0;
for (; (e_77109 < n3_77104); (e_77109 = (e_77109 + 1.0))) {
{
Value x_77110 = add(a2_77096, Value((d_77105 * (e_77109 + 0.5))));
(void)({ const Value t181558 = P15_77095; ({ const Value t181559[] = {listed({listed({Value((num(x_77110) - 0.9)), b_77097}), listed({Value((num(x_77110) - 0.9)), add(b_77097, Value(1.8))}), listed({x_77110, add(b_77097, Value(2.6))}), listed({add(x_77110, Value(0.9)), add(b_77097, Value(1.8))}), listed({add(x_77110, Value(0.9)), b_77097})}), listed({Value(70.0), Value(58.0), Value(52.0)}), Value(false)}; invoke(t181558, NM(562), SITE(115012), t181559, uint32_t(3)); }); });
}
} }
}
return Value(h4_77102);
}
// mat5 88084
Value f12660(Value q2_77894, Value a2_77895, Value css12_77889, Value mixc18_77890, Value K2_77887, Value z_77888, Value L5_77891, double dark5_77892) { if (missing(a2_77895)) a2_77895 = Value(1.0); 
return ({ const Value t183699[] = {({ const Value t183700[] = {({ const Value t183701 = K2_77887; ({ const Value t183702[] = {z_77888, ({ const Value t183703 = L5_77891; ({ const Value t183704[] = {q2_77894}; invoke(t183703, NM(193), SITE(116295), t183704, uint32_t(1)); }); })}; invoke(t183701, NM(372), SITE(116296), t183702, uint32_t(2)); }); }), get(L5_77891, NM(104), SITE(116297)), Value(dark5_77892)}; call(mixc18_77890, undefined, t183700, uint32_t(3)); }), a2_77895}; call(css12_77889, undefined, t183699, uint32_t(2)); });
}
Value w12660(const Call& c) { (void)c; const Value css12_77889 = c.fn->held_()[0]; const Value mixc18_77890 = c.fn->held_()[1]; const Value K2_77887 = c.fn->held_()[2]; const Value z_77888 = c.fn->held_()[3]; const Value L5_77891 = c.fn->held_()[4]; const double dark5_77892 = num(c.fn->held_()[5]); return Value(f12660(c[0], c[1], css12_77889, mixc18_77890, K2_77887, z_77888, L5_77891, dark5_77892)); }
// has 88204
Value w12684(const Call& c) { (void)c;     Value R6_78004 = c[0]; 
return get(R6_78004, NM(3272), SITE(116437));
}
// sign2 88273
Value w12686(const Call& c) { (void)c;     Value K2_78010 = c[0]; Value P15_78011 = c[1]; Value t_78012 = c[2]; Value w_78013 = c[3]; Value b_78014 = c[4]; Value t183933 = c[5]; if (t183933.undef()) t183933 = listed({Value(60.0), Value(44.0), Value(34.0)}); Value q2_78015 = t183933; 
const Value t183934 = K2_78010; needObject(t183934); Value c2_78016 = get(t183934, NM(186), SITE(116447));
(void)({ const Value t183937 = ({ const Value t183935 = K2_78010; ({ const Value t183936[] = {Value(Jmax(8.0, Jmin(12.5, (1.15 * num(get(P15_78011, NM(302), SITE(116448))))))), Value(700.0)}; invoke(t183935, NM(586), SITE(116449), t183936, uint32_t(2)); }); }); set(c2_78016, NM(26), t183937, SITE(116450)); t183937; });
Value W9_78017 = add(get(({ const Value t183938 = c2_78016; ({ const Value t183939[] = {t_78012}; invoke(t183938, NM(28), SITE(116451), t183939, uint32_t(1)); }); }), NM(29), SITE(116452)), Value(6.0));
if (less(W9_78017, Value((num(w_78013) * num(get(P15_78011, NM(302), SITE(116453))))), 1)) {
return undefined;
}
(void)({ const Value t183940 = P15_78011; ({ const Value t183941[] = {Value(({ double t183942 = (num(w_78013) / 2.0); (t183942 - ((num(W9_78017) / num(get(P15_78011, NM(302), SITE(116454)))) / 2.0)); })), b_78014, Value((num(W9_78017) / num(get(P15_78011, NM(302), SITE(116455))))), Value(Jmax(0.95, (9.0 / num(get(P15_78011, NM(302), SITE(116456)))))), q2_78015, Value(false)}; invoke(t183940, NM(476), SITE(116457), t183941, uint32_t(6)); }); });
(void)({ const Value t183946 = ({ const Value t183943 = K2_78010; ({ const Value t183944[] = {listed({Value(240.0), Value(226.0), Value(190.0)}), Value(({ double t183945 = (0.55 + (0.4 * num(get(get(K2_78010, NM(207), SITE(116458)), NM(576), SITE(116459))))); (t183945 + (0.3 * num(get(get(K2_78010, NM(207), SITE(116460)), NM(65), SITE(116461))))); }))}; invoke(t183943, NM(555), SITE(116462), t183944, uint32_t(2)); }); }); set(c2_78016, NM(27), t183946, SITE(116463)); t183946; });
(void)({ const Value t183947 = TX(11); set(c2_78016, NM(31), t183947, SITE(116464)); t183947; });
(void)({ const Value t183948 = c2_78016; ({ const Value t183949[] = {t_78012, ({ const Value t183950 = P15_78011; ({ const Value t183951[] = {Value((num(w_78013) / 2.0))}; invoke(t183950, NM(477), SITE(116465), t183951, uint32_t(1)); }); }), ({ const Value t183952 = P15_78011; ({ const Value t183953[] = {add(b_78014, Value(0.16))}; invoke(t183952, NM(560), SITE(116466), t183953, uint32_t(1)); }); })}; invoke(t183948, NM(33), SITE(116467), t183949, uint32_t(3)); }); });
(void)({ const Value t183954 = TX(13); set(c2_78016, NM(31), t183954, SITE(116468)); t183954; });
return undefined;
}
// disc2 89100
Value f12774(double a2_78381, Value P15_78378) { 
(void)({ const Value t184659 = P15_78378; ({ const Value t184660[] = {Value((a2_78381 - 0.16)), Value(0.1), Value(0.32), Value(0.12), listed({Value(60.0), Value(60.0), Value(66.0)})}; invoke(t184659, NM(476), SITE(116932), t184660, uint32_t(5)); }); });
(void)({ const Value t184661 = P15_78378; ({ const Value t184662[] = {listed({listed({listed({Value(a2_78381), Value(0.2)}), listed({Value((a2_78381 + 0.04)), Value(0.5)})})}), listed({Value(150.0), Value(100.0), Value(60.0)}), Value(1.2)}; invoke(t184661, NM(210), SITE(116933), t184662, uint32_t(3)); }); });
return undefined;
}
// trunk2 89697
Value w12836(const Call& c) { (void)c;     Value x_78606 = c[0]; Value y02_78607 = c[1]; Value y12_78608 = c[2]; Value w_78609 = c[3]; 
Value l_78610 = listed({listed({Value((num(x_78606) - num(w_78609))), y02_78607})});
{ double i_78611 = 0.0;
for (; (i_78611 <= 5.0); (i_78611 = (i_78611 + 1.0))) {
{
double a2_78612 = (M_PI * (1.0 - (i_78611 / 5.0)));
(void)({ const Value t185149 = l_78610; ({ const Value t185150[] = {listed({add(x_78606, Value((std::cos(a2_78612) * num(w_78609)))), Value(({ double t185151 = (num(y12_78608) - num(w_78609)); (t185151 + (std::sin(a2_78612) * num(w_78609))); }))})}; invoke(t185149, NM(2), SITE(117230), t185150, uint32_t(1)); }); });
}
} }
(void)({ const Value t185152 = l_78610; ({ const Value t185153[] = {listed({add(x_78606, w_78609), y02_78607})}; invoke(t185152, NM(2), SITE(117231), t185153, uint32_t(1)); }); });
return l_78610;
}
// function 90861
Value w12923(const Call& c) { (void)c;   const double breath_79133 = num(c.fn->held_()[0]);  Value p_79142 = c[0]; 
return listed({element(p_79142, 0.0), add(element(p_79142, 1.0), Value(breath_79133))});
}
// has5 91494
Value w12999(const Call& c) { (void)c;     Value K2_79550 = c[0]; Value k_79551 = c[1]; 
return ({ const Value t187792 = element(({ Value t187790 = get(K2_79550, NM(646), SITE(118836)); element(t187790, get(K2_79550, NM(647), SITE(118837))); }), k_79551); truthy(t187792) ? t187792 : element(({ Value t187791 = get(K2_79550, NM(646), SITE(118838)); element(t187791, get(K2_79550, NM(649), SITE(118839))); }), k_79551); });
}
// utah 91528
Value w13011(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79597 = c[0]; 
Value l_79598 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.03)), Value(0.16)})});
{ double e_79599 = 0.0;
for (; (e_79599 <= 16.0); (e_79599 = (e_79599 + 1.0))) {
{
double a2_79600 = ((-0.5) + ((M_PI + 1.0) * (1.0 - (e_79599 / 16.0)))); double r4_79601 = (0.8 + (0.3 * num(({ const Value t187836[] = {s2_79597, Value(e_79599)}; call(G.hash_268, undefined, t187836, uint32_t(2)); }))));
(void)({ const Value t187837 = l_79598; ({ const Value t187838[] = {listed({Value(((std::cos(a2_79600) * 0.42) * r4_79601)), Value((0.52 + ((std::sin(a2_79600) * 0.48) * r4_79601)))})}; invoke(t187837, NM(2), SITE(118853), t187838, uint32_t(1)); }); });
}
} }
(void)({ const Value t187839 = l_79598; ({ const Value t187840[] = {listed({Value(0.04), Value(0.16)}), listed({Value(0.06), Value(0.0)})}; invoke(t187839, NM(2), SITE(118854), t187840, uint32_t(2)); }); });
return l_79598;
}
// day4 92319
Value w13056(const Call& c) { (void)c;     Value e_79754 = c[0]; 
return Value(less(get(e_79754, NM(65), SITE(119030)), Value(0.6), 0));
}
// adobe 93610
Value w13142(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80096 = c[0]; Value i_80097 = c[1]; Value T6_80098 = c[2]; 
Value P15_80099 = ({ const Value t188711[] = {K2_80096, T6_80098, made(SHAPE(272), {Value((less(({ const Value t188712 = T6_80098; ({ const Value t188713[] = {Value(1.0)}; invoke(t188712, NM(61), SITE(119341), t188713, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t188711, uint32_t(3)); }); Value q2_80100 = ({ Value t188714 = listed({listed({Value(206.0), Value(160.0), Value(120.0)}), listed({Value(190.0), Value(142.0), Value(104.0)}), listed({Value(216.0), Value(180.0), Value(142.0)})}); element(t188714, Jmod(num(get(i_80097, NM(492), SITE(119342))), 3.0)); });
for (Walk t188715(listed({listed({Value((-3.0)), Value(0.0), Value(13.0), Value(6.2)}), listed({Value((-13.0)), Value(0.0), Value(11.0), Value(3.6)}), listed({Value(9.0), Value(0.0), Value(12.0), Value(3.8)})})); t188715.next();) { const Value t188716 = listOf(t188715.now()); Value a2_80101 = element(t188716, 0.0); Value b_80102 = element(t188716, 1.0); Value w_80103 = element(t188716, 2.0); Value h4_80104 = element(t188716, 3.0);
{
(void)({ const Value t188717 = P15_80099; ({ const Value t188718[] = {listed({listed({Value((num(a2_80101) - 0.25)), Value((num(b_80102) - 0.3))}), listed({a2_80101, Value((num(add(b_80102, h4_80104)) - 0.3))}), listed({add(a2_80101, Value(0.5)), add(b_80102, h4_80104)}), listed({Value((num(add(a2_80101, w_80103)) - 0.5)), add(b_80102, h4_80104)}), listed({add(a2_80101, w_80103), Value((num(add(b_80102, h4_80104)) - 0.3))}), listed({add(add(a2_80101, w_80103), Value(0.25)), Value((num(b_80102) - 0.3))})}), q2_80100}; invoke(t188717, NM(562), SITE(119343), t188718, uint32_t(2)); }); });
(void)({ const Value t188719 = P15_80099; ({ const Value t188720[] = {({ const Value t188721 = global(NM(122), SITE(119344)); ({ const Value t188722[] = {made(SHAPE(6), {Value(Jround((num(w_80103) / 1.6)))}), Value(function(w13143, "", 2, {a2_80101, b_80102, h4_80104}, 2))}; invoke(t188721, NM(123), SITE(119345), t188722, uint32_t(2)); }); }), listed({Value(104.0), Value(74.0), Value(54.0)}), Value(Jmax(1.4, (0.24 * num(get(P15_80099, NM(302), SITE(119346))))))}; invoke(t188719, NM(210), SITE(119347), t188720, uint32_t(3)); }); });
}
}
(void)({ const Value t188723 = P15_80099; ({ const Value t188724[] = {Value((-1.6)), Value(0.0), Value(1.3), Value(2.3), listed({Value(58.0), Value(120.0), Value(140.0)})}; invoke(t188723, NM(476), SITE(119348), t188724, uint32_t(5)); }); });
(void)({ const Value t188725 = P15_80099; ({ const Value t188726[] = {Value(1.4), Value(1.0), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.4), Value(1.5), get(i_80097, NM(492), SITE(119349)), made(SHAPE(81), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t188725, NM(569), SITE(119350), t188726, uint32_t(10)); }); });
(void)({ const Value t188727 = P15_80099; ({ const Value t188728[] = {Value((-1.0)), Value(4.0), Value(3.0), Value(1.0), Value(4.0), Value(0.0), Value(1.1), Value(1.1), add(get(i_80097, NM(492), SITE(119351)), Value(1.0)), made(SHAPE(81), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t188727, NM(569), SITE(119352), t188728, uint32_t(10)); }); });
(void)({ const Value t188729 = P15_80099; ({ const Value t188730[] = {Value((-10.6)), Value(1.1), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.3), Value(1.3), add(get(i_80097, NM(492), SITE(119353)), Value(2.0)), made(SHAPE(81), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t188729, NM(569), SITE(119354), t188730, uint32_t(10)); }); });
(void)({ const Value t188731 = P15_80099; ({ const Value t188732[] = {Value(12.0), Value(1.1), Value(2.0), Value(1.0), Value(4.4), Value(0.0), Value(1.3), Value(1.3), add(get(i_80097, NM(492), SITE(119355)), Value(3.0)), made(SHAPE(81), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t188731, NM(569), SITE(119356), t188732, uint32_t(10)); }); });
(void)({ const Value t188733 = P15_80099; ({ const Value t188734[] = {listed({listed({listed({Value((-7.0)), Value(3.2)}), listed({Value((-7.0)), Value(7.0)})})}), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.6)}; invoke(t188733, NM(210), SITE(119357), t188734, uint32_t(3)); }); });
(void)({ const Value t188735 = P15_80099; ({ const Value t188736[] = {({ Arr* t188737 = array(3); t188737->push(listed({listed({Value((-6.2)), Value(3.6)}), listed({Value((-6.2)), Value(6.8)})})); t188737->push(listed({listed({Value((-5.4)), Value(3.6)}), listed({Value((-5.4)), Value(6.8)})})); spread(t188737, ({ const Value t188738 = listed({Value(4.3), Value(5.0), Value(5.7), Value(6.4)}); ({ const Value t188739[] = {Value(function(w13144, "", 1, {}, 2))}; invoke(t188738, NM(16), SITE(119358), t188739, uint32_t(1)); }); })); Value{t188737}; }), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.0)}; invoke(t188735, NM(210), SITE(119359), t188736, uint32_t(3)); }); });
(void)({ const Value t188740 = P15_80099; ({ const Value t188741[] = {listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.2), Value(1.2)}), listed({Value(25.4), Value(2.0)}), listed({Value(26.6), Value(1.2)}), listed({Value(26.8), Value(0.0)})}), q2_80100}; invoke(t188740, NM(562), SITE(119360), t188741, uint32_t(2)); }); });
(void)({ const Value t188742 = P15_80099; ({ const Value t188743[] = {Value(25.4), Value(0.6), Value(0.45), listed({Value(48.0), Value(38.0), Value(34.0)}), Value(false)}; invoke(t188742, NM(349), SITE(119361), t188743, uint32_t(5)); }); });
{ double e_80108 = 0.0;
for (; (e_80108 < 6.0); (e_80108 = (e_80108 + 1.0))) {
(void)({ const Value t188745 = P15_80099; ({ const Value t188746[] = {Value(0.7), Value((2.2 - (e_80108 * 0.2))), Value(0.13), listed({Value(176.0), Value(48.0), Value(40.0)}), Value(false)}; invoke(t188745, NM(349), SITE(119362), t188746, uint32_t(5)); }); });
} }
(void)({ const Value t188747[] = {K2_80096, i_80097, Value((num(get(i_80097, NM(493), SITE(119363))) - 1.0)), listed({listed({Value((-20.0)), TX(1735), ({ Value t188748 = G.PAINT_2988; element(t188748, Jmod(num(get(i_80097, NM(492), SITE(119364))), 7.0)); })})})}; call(G.cars2_2985, undefined, t188747, uint32_t(4)); });
(void)({ const Value t188749[] = {K2_80096, i_80097, Value((num(get(i_80097, NM(493), SITE(119365))) - 1.0)), listed({listed({Value((num(get(P15_80099, NM(370), SITE(119366))) * 21.0)), made(SHAPE(56), {TX(1076), Value(1.0)})})})}; call(G.people3_2984, undefined, t188749, uint32_t(4)); });
return undefined;
}
// function 94097
Value w13187(const Call& c) { (void)c;   const double a2_80383 = num(c.fn->held_()[0]);  Value b_80384 = c[0]; 
return listed({listed({add(Value(a2_80383), b_80384), Value(0.4)}), listed({add(Value(a2_80383), b_80384), Value(4.0)})});
}
// runwayjets 94434
Value w13216(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80573 = c[0]; Value i_80574 = c[1]; Value T6_80575 = c[2]; 
Value P15_80576 = ({ const Value t190146[] = {K2_80573, T6_80575, made(SHAPE(963), {({ const Value t190147 = K2_80573; ({ const Value t190148[] = {Value(1.1), get(T6_80575, NM(302), SITE(120245))}; invoke(t190147, NM(34), SITE(120246), t190148, uint32_t(2)); }); })})}; call(G.kit3_2978, undefined, t190146, uint32_t(3)); });
(void)({ const Value t190149 = P15_80576; ({ const Value t190150[] = {Value((-260.0)), Value((-1.5)), Value(520.0), Value(1.0), listed({Value(120.0), Value(118.0), Value(116.0)}), Value(false)}; invoke(t190149, NM(476), SITE(120247), t190150, uint32_t(6)); }); });
{ double e_80578 = (-12.0);
for (; (e_80578 < 13.0); (e_80578 = (e_80578 + 1.0))) {
(void)({ const Value t190152 = P15_80576; ({ const Value t190153[] = {Value((e_80578 * 20.0)), Value((-0.2)), Value(1.5), (truthy(double(i32(e_80578) & i32(1.0))) ? listed({Value(255.0), Value(236.0), Value(190.0)}) : listed({Value(120.0), Value(170.0), Value(255.0)})), Value(0.9), Value(0.2)}; invoke(t190152, NM(133), SITE(120248), t190153, uint32_t(6)); }); });
} }
(void)({ const Value t190154 = P15_80576; ({ const Value t190155[] = {Value((-40.0)), Value((-1.0)), Value(14.0), Value(6.0), listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t190154, NM(476), SITE(120249), t190155, uint32_t(5)); }); });
(void)({ const Value t190156 = P15_80576; ({ const Value t190157[] = {Value((-38.0)), Value(1.0), Value(4.0), Value(1.0), Value(3.0), Value(0.0), Value(1.8), Value(2.0), get(i_80574, NM(492), SITE(120250))}; invoke(t190156, NM(569), SITE(120251), t190157, uint32_t(9)); }); });
{ double e_80579 = 0.0;
for (; (e_80579 < 3.0); (e_80579 = (e_80579 + 1.0))) {
(void)({ const Value t190159[] = {P15_80576, Value((20.0 + (e_80579 * 19.0))), Value((-1.0)), Value(1.0)}; call(G.fighter_2993, undefined, t190159, uint32_t(4)); });
} }
if (!truthy(({ const Value t190160[] = {K2_80573}; call(G.day6_2979, undefined, t190160, uint32_t(1)); }))) {
return undefined;
}
double t_80577 = Jmod(num(get(K2_80573, NM(502), SITE(120252))), 34.0);
{ double e_80580 = 0.0;
for (; (e_80580 < 2.0); (e_80580 = (e_80580 + 1.0))) {
{
double u_80581 = (t_80577 - (e_80580 * 2.4));
if (((u_80581 < 0.0) || (u_80581 > 15.0))) {
continue;
}
double x_80582 = ((-230.0) + ((5.4 * u_80581) * u_80581)); double up6_80583 = Jmax(0.0, (x_80582 + 20.0)); double a2_80584 = (0.32 * num(({ const Value t190162[] = {Value(up6_80583), Value(0.0), Value(160.0)}; call(G.ease_267, undefined, t190162, uint32_t(3)); }))); double y_80585 = ((-0.4) + ((up6_80583 * up6_80583) * 0.00062)); double al_80586 = ({ Value t190165 = ({ const Value t190163[] = {Value(u_80581), Value(0.0), Value(0.7)}; call(G.ease_267, undefined, t190163, uint32_t(3)); }); (num(t190165) * (1.0 - num(({ const Value t190164[] = {Value(up6_80583), Value(520.0), Value(700.0)}; call(G.ease_267, undefined, t190164, uint32_t(3)); })))); });
if ((al_80586 < 0.02)) {
continue;
}
(void)({ const Value t190166 = get(K2_80573, NM(186), SITE(120253)); const Value t190168 = get(t190166, NM(30), SITE(120254)); const double t190169 = (num(t190168) * al_80586); set(t190166, NM(30), Value(t190169), SITE(120255)); t190169; });
{ double q2_80587 = 7.0;
for (; (q2_80587 > 0.0); (q2_80587 = (q2_80587 - 1.0))) {
(void)({ Value t190178 = get(K2_80573, NM(186), SITE(120256)); Value t190179 = ({ const Value t190171 = P15_80576; ({ const Value t190172[] = {Value(((x_80582 - 8.0) - (q2_80587 * 5.0)))}; invoke(t190171, NM(477), SITE(120257), t190172, uint32_t(1)); }); }); Value t190180 = ({ const Value t190173 = P15_80576; ({ const Value t190174[] = {Value(((y_80585 + 1.4) - ((a2_80584 * q2_80587) * 4.0)))}; invoke(t190173, NM(560), SITE(120258), t190174, uint32_t(1)); }); }); double t190181 = ({ double t190175 = (0.7 + (q2_80587 * 0.28)); (t190175 * num(get(P15_80576, NM(302), SITE(120259)))); }); Value t190182 = ({ const Value t190176 = K2_80573; ({ const Value t190177[] = {get(get(K2_80573, NM(207), SITE(120260)), NM(579), SITE(120261)), listed({Value(120.0), Value(112.0), Value(104.0)}), Value(0.4)}; invoke(t190176, NM(556), SITE(120262), t190177, uint32_t(3)); }); }); double t190183 = (0.22 * (1.0 - (q2_80587 / 8.0))); f425(t190178, t190179, t190180, t190181, t190182, Value(t190183), Value(q2_80587)); });
} }
(void)({ const Value t190184[] = {P15_80576, Value(x_80582), Value(y_80585), Value(1.0), Value(a2_80584)}; call(G.fighter_2993, undefined, t190184, uint32_t(5)); });
(void)({ const Value t190185 = P15_80576; ({ const Value t190186[] = {Value((x_80582 - 9.0)), Value((y_80585 + 1.6)), Value(5.0), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.8)}; invoke(t190185, NM(572), SITE(120263), t190186, uint32_t(5)); }); });
(void)({ const Value t190187 = P15_80576; ({ const Value t190188[] = {Value((x_80582 - (8.8 * std::cos(a2_80584)))), Value(((y_80585 + 1.5) - (8.8 * std::sin(a2_80584)))), Value(0.6), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(false)}; invoke(t190187, NM(349), SITE(120264), t190188, uint32_t(5)); }); });
(void)({ const Value t190189 = get(K2_80573, NM(186), SITE(120265)); const Value t190191 = get(t190189, NM(30), SITE(120266)); const double t190192 = (num(t190191) / al_80586); set(t190189, NM(30), Value(t190192), SITE(120267)); t190192; });
}
} }
return undefined;
}
// petroglyphs 95143
Value w13301(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81061 = c[0]; Value q2_81062 = c[1]; Value T6_81063 = c[2]; 
Value P15_81064 = f477(K2_81061, T6_81063, undefined);
(void)({ const Value t191393 = P15_81064; ({ const Value t191394[] = {listed({listed({Value((-3.6)), Value((-0.2))}), listed({Value((-3.3)), Value(2.0)}), listed({Value((-2.0)), Value(3.2)}), listed({Value(1.4), Value(3.5)}), listed({Value(3.2), Value(2.5)}), listed({Value(3.8), Value((-0.2))})}), listed({Value(134.0), Value(80.0), Value(62.0)})}; invoke(t191393, NM(562), SITE(121028), t191394, uint32_t(2)); }); });
Value c2_81065 = listed({Value(232.0), Value(186.0), Value(148.0)}); double w_81066 = Jmax(1.0, (0.09 * num(get(T6_81063, NM(302), SITE(121029)))));
(void)({ const Value t191395 = P15_81064; ({ const Value t191396[] = {listed({listed({listed({Value((-2.6)), Value(1.6)}), listed({Value((-1.6)), Value(1.6)})}), listed({listed({Value((-2.5)), Value(1.6)}), listed({Value((-2.5)), Value(1.2)})}), listed({listed({Value((-1.7)), Value(1.6)}), listed({Value((-1.7)), Value(1.2)})}), listed({listed({Value((-1.6)), Value(1.6)}), listed({Value((-1.4)), Value(1.9)}), listed({Value((-1.7)), Value(2.1)})}), listed({listed({Value(1.6), Value(2.4)}), listed({Value(1.6), Value(1.5)}), listed({Value(2.2), Value(1.5)}), listed({Value(2.2), Value(2.4)}), listed({Value(1.6), Value(2.4)})}), listed({listed({Value(1.7), Value(1.5)}), listed({Value(1.6), Value(1.0)})}), listed({listed({Value(2.1), Value(1.5)}), listed({Value(2.2), Value(1.0)})}), listed({listed({Value(1.6), Value(2.2)}), listed({Value(1.2), Value(1.8)})}), listed({listed({Value(2.2), Value(2.2)}), listed({Value(2.6), Value(1.8)})})}), c2_81065, Value(w_81066)}; invoke(t191395, NM(210), SITE(121030), t191396, uint32_t(3)); }); });
Value s2_81067 = Value(array());
{ double e_81068 = 0.0;
for (; (e_81068 < 18.0); (e_81068 = (e_81068 + 1.0))) {
(void)({ const Value t191398 = s2_81067; ({ const Value t191399[] = {listed({Value((0.1 + (({ double t191400 = std::cos((e_81068 * 0.62)); (t191400 * e_81068); }) * 0.035))), Value((2.1 + (({ double t191401 = std::sin((e_81068 * 0.62)); (t191401 * e_81068); }) * 0.035)))})}; invoke(t191398, NM(2), SITE(121031), t191399, uint32_t(1)); }); });
} }
(void)({ const Value t191402 = P15_81064; ({ const Value t191403[] = {listed({s2_81067}), c2_81065, Value(w_81066)}; invoke(t191402, NM(210), SITE(121032), t191403, uint32_t(3)); }); });
if (truthy(({ const Value t191404[] = {K2_81061}; call(G.out5_3001, undefined, t191404, uint32_t(1)); }))) {
(void)({ const Value t191405[] = {K2_81061, q2_81062, Value((-5.0)), made(SHAPE(298), {TX(1075), Value(1.0)})}; call(G.one7_3004, undefined, t191405, uint32_t(4)); });
}
return undefined;
}
// dep 96447
double f13444(double e_81890) { 
return (1.0 - (1.0 / (1.0 + (e_81890 * 0.62))));
}
// guineas 98076
Value w13607(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82647 = c[0]; Value q2_82648 = c[1]; Value T6_82649 = c[2]; 
(void)({ Value t194814 = ({ const Value t194813[] = {T6_82649, Value(1.0), Value(6.0), Value(11.0)}; call(G.some_3098, undefined, t194813, uint32_t(4)); }); f2983(K2_82647, q2_82648, T6_82649, TX(1327), t194814, 0.55, 0.55, 26.0, made(SHAPE(2018), {Value(function(w13608, "each", 1, {K2_82647}, 2))})); });
return undefined;
}
// arm3 98658
Value f13693(double x_83090, double y_83091, Value a2_83092, double L5_83093, double t_83094, double d_83095, Value P15_83083, Value bark2_83086, Value T6_83082, Value ends4_83088) { 
double X_83096 = (x_83090 + (std::sin(num(a2_83092)) * L5_83093)); double Y_83097 = (y_83091 + (std::cos(num(a2_83092)) * L5_83093));
(void)({ const Value t196066 = P15_83083; ({ const Value t196067[] = {listed({listed({Value((x_83090 - t_83094)), Value((y_83091 - 0.2))}), listed({Value((x_83090 + t_83094)), Value((y_83091 - 0.2))}), listed({Value((X_83096 + (t_83094 * 0.45))), Value(Y_83097)}), listed({Value((X_83096 - (t_83094 * 0.45))), Value(Y_83097)})}), bark2_83086, Value(false)}; invoke(t196066, NM(562), SITE(123772), t196067, uint32_t(3)); }); });
(void)({ const Value t196068 = P15_83083; ({ const Value t196069[] = {listed({listed({listed({Value((x_83090 - t_83094)), Value(y_83091)}), listed({Value((X_83096 - (t_83094 * 0.45))), Value(Y_83097)})}), listed({listed({Value((x_83090 + t_83094)), Value(y_83091)}), listed({Value((X_83096 + (t_83094 * 0.45))), Value(Y_83097)})})}), get(T6_83082, NM(49), SITE(123773)), Value(0.7)}; invoke(t196068, NM(210), SITE(123774), t196069, uint32_t(3)); }); });
(void)({ const Value t196070 = ends4_83088; ({ const Value t196071[] = {listed({Value(X_83096), Value(Y_83097)})}; invoke(t196070, NM(2), SITE(123775), t196071, uint32_t(1)); }); });
if (truthy(d_83095)) {
for (Walk t196072(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t196072.next();) { Value e_83098 = t196072.now();
(void)f13693(X_83096, (Y_83097 - 0.05), Value(({ double t196075 = (num(a2_83092) * 0.7); (t196075 + (num(e_83098) * (0.55 + (0.2 * num(({ const Value t196073 = T6_83082; ({ const Value t196074[] = {lengthOf(ends4_83088, SITE(123776))}; invoke(t196073, NM(61), SITE(123777), t196074, uint32_t(1)); }); })))))); })), (L5_83093 * 0.56), (t_83094 * 0.46), (d_83095 - 1.0), P15_83083, bark2_83086, T6_83082, ends4_83088);
}
}
return undefined;
}
// function 99038
Value w13739(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_83315 = c.fn->held_()[0]; const Value i_83316 = c.fn->held_()[1]; const Value T6_83317 = c.fn->held_()[2];   
double u_83327 = (num(get(K2_83315, NM(502), SITE(124380))) * 0.12); double bx4_83328 = ((24.0 * num(({ const Value t196885[] = {get(i_83316, NM(492), SITE(124381)), Value(5.0), Value(u_83327)}; call(G.noise_269, undefined, t196885, uint32_t(3)); }))) * 1.5); double bz_83329 = (4.0 * num(({ const Value t196886[] = {get(i_83316, NM(492), SITE(124382)), Value(6.0), Value(u_83327)}; call(G.noise_269, undefined, t196886, uint32_t(3)); })));
{ double j_83330 = 0.0;
for (; (j_83330 < 13.0); (j_83330 = (j_83330 + 1.0))) {
{
bool keep4_83331 = (j_83330 < 2.0); double X_83332 = (keep4_83331 ? (truthy(j_83330) ? 30.0 : (-30.0)) : ({ double t196893 = ({ double t196890 = (bx4_83328 * (0.35 + (0.06 * j_83330))); (t196890 + ({ double t196889 = ((j_83330 - 7.0) * 4.0); (t196889 * (1.0 - (0.2 * std::fabs(num(({ const Value t196888[] = {Value(j_83330), Value(7.0), Value(u_83327)}; call(G.noise_269, undefined, t196888, uint32_t(3)); })))))); })); }); (t196893 + (3.0 * num(({ const Value t196891[] = {({ Value t196892 = get(i_83316, NM(492), SITE(124383)); add(t196892, Value(j_83330)); }), Value(8.0), Value((u_83327 * 2.4))}; call(G.noise_269, undefined, t196891, uint32_t(3)); })))); })); Value z_83333 = ({ Value t196894 = add(add(get(i_83316, NM(493), SITE(124384)), Value(3.0)), Value(bz_83329)); add(t196894, Value(((Jmod(j_83330, 5.0) - 2.0) * 2.0))); }); double d_83334 = ((X_83332 < bx4_83328) ? 1.0 : (-1.0));
if ((keep4_83331 || (std::fabs(X_83332) < 33.0))) {
(void)({ const Value t196895 = K2_83315; ({ const Value t196896[] = {add(get(i_83316, NM(103), SITE(124385)), Value(X_83332)), z_83333, ({ Obj* t196897 = object(5); copyInto(t196897, ({ const Value t196898 = K2_83315; ({ const Value t196899[] = {Value(Jmod(num(({ Value t196900 = get(i_83316, NM(492), SITE(124386)); add(t196900, Value(j_83330)); })), 53.0))}; invoke(t196898, NM(631), SITE(124387), t196899, uint32_t(1)); }); })); t196897->put(NM(460), (truthy(double(i32(j_83330) & i32(1.0))) ? TX(13087) : TX(13088))); t196897->put(NM(152), Value(0.86)); t196897->put(NM(370), Value(d_83334)); t196897->put(NM(496), (keep4_83331 ? ({ 0.0; undefined; }) : Value(({ double t196901 = (num(get(K2_83315, NM(502), SITE(124388))) * 7.0); (t196901 + j_83330); })))); Value{t196897}; })}; invoke(t196895, NM(505), SITE(124389), t196896, uint32_t(3)); }); });
}
}
} }
{
Value P15_83335 = ({ const Value t196902[] = {K2_83315, add(get(i_83316, NM(103), SITE(124390)), Value(bx4_83328)), add(add(get(i_83316, NM(493), SITE(124391)), Value(3.0)), Value(bz_83329)), get(T6_83317, NM(49), SITE(124392))}; call(G.spot_3091, undefined, t196902, uint32_t(4)); });
(void)({ const Value t196903 = P15_83335; ({ const Value t196904[] = {Value(0.0), Value((0.15 + (std::fabs(num(({ const Value t196905[] = {get(i_83316, NM(492), SITE(124393)), Value(9.0), Value((u_83327 * 5.0))}; call(G.noise_269, undefined, t196905, uint32_t(3)); }))) * 2.0))), Value(0.14), ({ const Value t196906 = T6_83317; ({ const Value t196907[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; invoke(t196906, NM(559), SITE(124394), t196907, uint32_t(1)); }); }), Value(true)}; invoke(t196903, NM(349), SITE(124395), t196904, uint32_t(5)); }); });
}
{ double j_83336 = 0.0;
for (; (j_83336 < 9.0); (j_83336 = (j_83336 + 1.0))) {
(void)({ const Value t196909 = K2_83315; ({ const Value t196910[] = {Value(({ double t196914 = ({ double t196911 = (num(get(i_83316, NM(103), SITE(124396))) - 26.0); (t196911 + (j_83336 * 6.2)); }); (t196914 + (num(({ const Value t196912 = T6_83317; ({ const Value t196913[] = {Value((j_83336 + 20.0))}; invoke(t196912, NM(61), SITE(124397), t196913, uint32_t(1)); }); })) * 2.0)); })), Value((num(get(i_83316, NM(493), SITE(124398))) - 7.0)), ({ Obj* t196915 = object(2); copyInto(t196915, ({ const Value t196916 = K2_83315; ({ const Value t196917[] = {Value(Jmod(num(({ Value t196918 = get(i_83316, NM(492), SITE(124399)); add(t196918, Value(j_83336)); })), 61.0))}; invoke(t196916, NM(631), SITE(124400), t196917, uint32_t(1)); }); })); t196915->put(NM(361), (truthy(Jmod(j_83336, 3.0)) ? TX(500) : TX(1320))); Value{t196915}; })}; invoke(t196909, NM(505), SITE(124401), t196910, uint32_t(3)); }); });
} }
return undefined;
}
// function 99298
Value w13759(const Call& c) { (void)c;     Value a2_83493 = c[0]; 
return listed({listed({a2_83493, Value(0.4)}), listed({add(a2_83493, Value(0.4)), Value(4.6)})});
}
// function 100117
Value w13829(const Call& c) { (void)c;   const Value K2_83741 = c.fn->held_()[0]; const Value S44_83737 = c.fn->held_()[1];   
return ({ const Value t198138 = K2_83741; ({ const Value t198139[] = {add(get(S44_83737, NM(477), SITE(125154)), Value(0.7)), Value((num(get(S44_83737, NM(493), SITE(125155))) - 0.5)), ({ Obj* t198140 = object(6); copyInto(t198140, ({ const Value t198141 = K2_83741; ({ const Value t198142[] = {Value(double(i32(num(get(S44_83737, NM(495), SITE(125156)))) & i32(1023.0)))}; invoke(t198141, NM(631), SITE(125157), t198142, uint32_t(1)); }); })); t198140->put(NM(361), TX(1320)); t198140->put(NM(801), TX(1384)); t198140->put(NM(370), Value((-1.0))); t198140->put(NM(297), Value(2.0)); t198140->put(NM(469), TX(2172)); Value{t198140}; })}; invoke(t198138, NM(505), SITE(125158), t198139, uint32_t(3)); }); });
}
// function 100477
Value w13876(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_83895 = c.fn->held_()[0]; const Value mat5_83894 = c.fn->held_()[1]; const Value K2_83890 = c.fn->held_()[2]; const Value i_83891 = c.fn->held_()[3]; const Value z_83893 = c.fn->held_()[4];   
{ double e_83898 = 0.0;
for (; (e_83898 < 4.0); (e_83898 = (e_83898 + 1.0))) {
{
double x_83899 = ((-3.6) + (e_83898 * 1.1));
(void)({ const Value t198673 = P15_83895; ({ const Value t198674[] = {listed({listed({Value((x_83899 - 0.7)), Value(0.0)}), listed({Value((x_83899 - 0.5)), Value(0.8)}), listed({Value(x_83899), Value(1.1)}), listed({Value((x_83899 + 0.5)), Value(0.8)}), listed({Value((x_83899 + 0.7)), Value(0.0)})}), ({ const Value t198675[] = {listed({Value((112.0 + (8.0 * e_83898))), Value(146.0), Value(70.0)})}; call(mat5_83894, undefined, t198675, uint32_t(1)); })}; invoke(t198673, NM(562), SITE(125480), t198674, uint32_t(2)); }); });
}
} }
{ double e_83900 = 0.0;
for (; (e_83900 < 7.0); (e_83900 = (e_83900 + 1.0))) {
{
double u_83901 = Jmod(({ double t198679 = (num(get(K2_83890, NM(502), SITE(125481))) * 0.05); (t198679 + (({ double t198678 = e_83900; (t198678 + (0.7 * num(({ const Value t198677[] = {get(i_83891, NM(492), SITE(125482)), Value(e_83900), Value(41.0)}; call(G.hash_268, undefined, t198677, uint32_t(3)); })))); }) / 7.0)); }), 1.0); bool back6_83902 = (u_83901 > 0.5); double x_83903 = ((-14.0) + (15.0 * (back6_83902 ? (2.0 - (2.0 * u_83901)) : (2.0 * u_83901))));
(void)({ const Value t198680 = K2_83890; ({ const Value t198681[] = {add(get(i_83891, NM(103), SITE(125483)), Value(x_83903)), Value(({ double t198682 = (num(z_83893) - 1.8); (t198682 - (0.3 * double(i32(e_83900) & i32(1.0)))); })), ({ Obj* t198683 = object(3); copyInto(t198683, ({ const Value t198684 = K2_83890; ({ const Value t198685[] = {Value(double(i32(num(({ Value t198686 = get(i_83891, NM(492), SITE(125484)); add(t198686, Value(e_83900)); }))) & i32(1023.0)))}; invoke(t198684, NM(631), SITE(125485), t198685, uint32_t(1)); }); })); t198683->put(NM(370), Value((back6_83902 ? (-1.0) : 1.0))); t198683->put(NM(496), Value(({ double t198687 = (num(get(K2_83890, NM(502), SITE(125486))) * 5.0); (t198687 + e_83900); }))); Value{t198683}; })}; invoke(t198680, NM(505), SITE(125487), t198681, uint32_t(3)); }); });
if (!back6_83902) {
(void)({ const Value t198688 = P15_83895; ({ const Value t198689[] = {listed({listed({Value((x_83903 - 0.36)), Value(1.7)}), listed({Value((x_83903 - 0.3)), Value(2.1)}), listed({Value((x_83903 + 0.3)), Value(2.1)}), listed({Value((x_83903 + 0.36)), Value(1.7)})}), ({ const Value t198690[] = {(truthy(double(i32(e_83900) & i32(1.0))) ? listed({Value(126.0), Value(147.0), Value(90.0)}) : listed({Value(214.0), Value(202.0), Value(172.0)}))}; call(mat5_83894, undefined, t198690, uint32_t(1)); })}; invoke(t198688, NM(562), SITE(125488), t198689, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// fern 100805
Value w13921(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84166 = c[0]; 
Value m3_84167 = Value(array());
{ double i_84168 = 0.0;
for (; (i_84168 < 9.0); (i_84168 = (i_84168 + 1.0))) {
{
Value a2_84169 = ({ Value t199104 = ({ const Value t199102[] = {Value(0.05), Value((M_PI - 0.05)), Value((i_84168 / 8.0))}; call(G.mix3_265, undefined, t199102, uint32_t(3)); }); add(t199104, Value((0.1 * (num(({ const Value t199103[] = {s2_84166, Value(i_84168)}; call(G.hash_268, undefined, t199103, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t199105 = m3_84167; ({ const Value t199106[] = {({ const Value t199107[] = {Value(0.0), Value(0.04), a2_84169, Value((0.72 + (0.3 * num(({ const Value t199108[] = {s2_84166, Value(i_84168), Value(2.0)}; call(G.hash_268, undefined, t199108, uint32_t(3)); }))))), Value(((0.34 * std::fabs(std::cos(num(a2_84169)))) + 0.04)), Value(0.1)}; call(G.frond_3188, undefined, t199107, uint32_t(6)); })}; invoke(t199105, NM(2), SITE(125665), t199106, uint32_t(1)); }); });
}
} }
return ({ const Value t199109[] = {m3_84167}; call(G.many3_3183, undefined, t199109, uint32_t(1)); });
}
// waterfall 101659
Value w13972(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84353 = c[0]; Value i_84354 = c[1]; Value T6_84355 = c[2]; 
const Value t199457 = T6_84355; needObject(t199457); Value r4_84356 = get(t199457, NM(61), SITE(125865)); Value P15_84357 = ({ const Value t199458[] = {K2_84353, get(T6_84355, NM(477), SITE(125866)), add(get(T6_84355, NM(8), SITE(125867)), Value(1.0)), get(T6_84355, NM(302), SITE(125868)), get(T6_84355, NM(49), SITE(125869))}; call(G.pen5_3174, undefined, t199458, uint32_t(5)); }); const Value t199459 = K2_84353; needObject(t199459); Value c2_84358 = get(t199459, NM(186), SITE(125870)); Value css12_84359 = get(t199459, NM(555), SITE(125871)); Value L5_84360 = get(t199459, NM(207), SITE(125872)); Value time_84361 = get(t199459, NM(502), SITE(125873)); double H7_84362 = (26.0 + (14.0 * num(({ const Value t199460[] = {Value(1.0)}; call(r4_84356, undefined, t199460, uint32_t(1)); })))); double W9_84363 = (118.0 + (46.0 * num(({ const Value t199461[] = {Value(4.0)}; call(r4_84356, undefined, t199461, uint32_t(1)); })))); double full_84364 = (0.6 + (0.4 * num(get(get(K2_84353, NM(501), SITE(125874)), NM(754), SITE(125875))))); double n3_84366 = (truthy(G.FINE2_3185) ? 44.0 : 24.0); Value wood5_84367 = ({ const Value t199462 = T6_84355; ({ const Value t199463[] = {listed({Value(69.0), Value(85.0), Value(52.0)})}; invoke(t199462, NM(559), SITE(125876), t199463, uint32_t(1)); }); }); Value wood22_84368 = ({ const Value t199464 = T6_84355; ({ const Value t199465[] = {listed({Value(86.0), Value(104.0), Value(63.0)})}; invoke(t199464, NM(559), SITE(125877), t199465, uint32_t(1)); }); }); Value deep4_84369 = ({ const Value t199466 = T6_84355; ({ const Value t199467[] = {listed({Value(58.0), Value(72.0), Value(46.0)})}; invoke(t199466, NM(559), SITE(125878), t199467, uint32_t(1)); }); }); Value face7_84370 = ({ const Value t199468 = T6_84355; ({ const Value t199469[] = {listed({Value(118.0), Value(110.0), Value(96.0)})}; invoke(t199468, NM(559), SITE(125879), t199469, uint32_t(1)); }); }); Value white2_84371 = ({ const Value t199470[] = {({ const Value t199471 = K2_84353; ({ const Value t199472[] = {get(L5_84360, NM(579), SITE(125880)), G.WHITE14_3164, Value((0.3 + (0.5 * num(get(L5_84360, NM(576), SITE(125881))))))}; invoke(t199471, NM(556), SITE(125882), t199472, uint32_t(3)); }); }), Value(0.94)}; call(css12_84359, undefined, t199470, uint32_t(2)); });
double side8_84372 = (less(({ const Value t199473[] = {Value(5.0)}; call(r4_84356, undefined, t199473, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); Value hill2_84374 = Value(array());
{ double e_84386 = 0.0;
for (; (e_84386 <= n3_84366); (e_84386 = (e_84386 + 1.0))) {
{
double u_84387 = (((e_84386 / n3_84366) * 2.0) - 1.0); Value k_84388 = ({ const Value t199475[] = {Value((1.0 - std::fabs(u_84387))), Value(0.0), Value(0.22)}; call(G.ease_267, undefined, t199475, uint32_t(3)); });
(void)({ const Value t199476 = hill2_84374; ({ const Value t199477[] = {listed({Value(((u_84387 * W9_84363) + ((num(({ const Value t199478[] = {Value((100.0 + e_84386))}; call(r4_84356, undefined, t199478, uint32_t(1)); })) - 0.5) * 1.6))), Value(({ double t199482 = ({ double t199479 = f13973((u_84387 * W9_84363), K2_84353, i_84354); (t199479 + f13974(u_84387, H7_84362, side8_84372, i_84354)); }); (t199482 + (num(k_84388) * (2.4 + ({ double t199481 = (truthy(double(i32(e_84386) & i32(1.0))) ? 2.6 : 0.4); (t199481 * num(({ const Value t199480[] = {Value((140.0 + e_84386))}; call(r4_84356, undefined, t199480, uint32_t(1)); }))); })))); }))})}; invoke(t199476, NM(2), SITE(125883), t199477, uint32_t(1)); }); });
}
} }
{ double e_84389 = n3_84366;
for (; (e_84389 >= 0.0); (void)(e_84389 = (e_84389 - 3.0))) {
{
double a2_84390 = ((((e_84389 / n3_84366) * 2.0) - 1.0) * W9_84363);
(void)({ const Value t199484 = hill2_84374; ({ const Value t199485[] = {listed({Value(a2_84390), Value((f13973(a2_84390, K2_84353, i_84354) - 1.0))})}; invoke(t199484, NM(2), SITE(125884), t199485, uint32_t(1)); }); });
}
} }
(void)({ const double t199486 = 0.8; set(get(K2_84353, NM(186), SITE(125885)), NM(290), Value(t199486), SITE(125886)); t199486; });
(void)({ const Value t199487 = P15_84357; ({ const Value t199488[] = {hill2_84374, wood5_84367}; invoke(t199487, NM(562), SITE(125887), t199488, uint32_t(2)); }); });
{ double e_84391 = 0.0;
for (; (e_84391 < 18.0); (e_84391 = (e_84391 + 1.0))) {
{
double u_84392 = (((num(({ double t199491 = e_84391; add(Value(t199491), ({ const Value t199490[] = {Value((200.0 + e_84391))}; call(r4_84356, undefined, t199490, uint32_t(1)); })); })) / 18.0) * 1.3) - 0.65); double a2_84393 = (u_84392 * W9_84363);
if ((std::fabs(a2_84393) < 15.0)) {
continue;
}
(void)({ const Value t199492 = P15_84357; ({ const Value t199493[] = {({ const Value t199494[] = {({ Value t199495 = get(i_84354, NM(492), SITE(125888)); add(t199495, Value(e_84391)); }), Value(a2_84393), Value((({ double t199498 = f13973(a2_84393, K2_84353, i_84354); (t199498 + ({ double t199497 = f13974(u_84392, H7_84362, side8_84372, i_84354); (t199497 * (0.12 + (0.74 * num(({ const Value t199496[] = {Value((220.0 + e_84391))}; call(r4_84356, undefined, t199496, uint32_t(1)); }))))); })); }) + 1.0)), Value((4.0 + (4.0 * num(({ const Value t199499[] = {Value((240.0 + e_84391))}; call(r4_84356, undefined, t199499, uint32_t(1)); }))))), Value((2.0 + (1.6 * num(({ const Value t199500[] = {Value((260.0 + e_84391))}; call(r4_84356, undefined, t199500, uint32_t(1)); }))))), Value(11.0), Value(0.3)}; call(G.blob2_3187, undefined, t199494, uint32_t(7)); }), (truthy(Jmod(e_84391, 3.0)) ? wood22_84368 : deep4_84369), Value(false)}; invoke(t199492, NM(562), SITE(125889), t199493, uint32_t(3)); }); });
}
} }
double top3_84375 = f13974(0.0, H7_84362, side8_84372, i_84354); Value rock3_84377 = Value(array()); double R6_84378 = (8.0 + (5.0 * num(({ const Value t199501[] = {Value(6.0)}; call(r4_84356, undefined, t199501, uint32_t(1)); }))));
{ double e_84395 = 0.0;
for (; (e_84395 <= 7.0); (e_84395 = (e_84395 + 1.0))) {
{
double v_84396 = (e_84395 / 7.0);
(void)({ const Value t199503 = rock3_84377; ({ const Value t199504[] = {listed({Value((-((R6_84378 * (0.62 + (0.8 * v_84396))) + (2.4 * (num(({ const Value t199505[] = {Value((20.0 + e_84395))}; call(r4_84356, undefined, t199505, uint32_t(1)); })) - 0.5))))), Value(((top3_84375 * (1.0 - v_84396)) - 0.4))})}; invoke(t199503, NM(2), SITE(125890), t199504, uint32_t(1)); }); });
}
} }
{ double e_84397 = 7.0;
for (; (e_84397 >= 0.0); (e_84397 = (e_84397 - 1.0))) {
{
double v_84398 = (e_84397 / 7.0);
(void)({ const Value t199507 = rock3_84377; ({ const Value t199508[] = {listed({Value(((R6_84378 * (0.56 + (0.9 * v_84398))) + (2.4 * (num(({ const Value t199509[] = {Value((30.0 + e_84397))}; call(r4_84356, undefined, t199509, uint32_t(1)); })) - 0.5)))), Value(((top3_84375 * (1.0 - v_84398)) - 0.4))})}; invoke(t199507, NM(2), SITE(125891), t199508, uint32_t(1)); }); });
}
} }
(void)({ const Value t199510 = P15_84357; ({ const Value t199511[] = {rock3_84377, face7_84370}; invoke(t199510, NM(562), SITE(125892), t199511, uint32_t(2)); }); });
Value l_84379 = Value(array());
{ double e_84399 = 0.0;
for (; (e_84399 < 10.0); (e_84399 = (e_84399 + 1.0))) {
{
double v_84400 = (0.1 + (0.085 * e_84399)); double d_84401 = (truthy(double(i32(e_84399) & i32(1.0))) ? 1.0 : (-1.0)); double a2_84402 = (d_84401 * (3.0 + ((R6_84378 - 3.0) * num(({ const Value t199513[] = {Value((40.0 + e_84399))}; call(r4_84356, undefined, t199513, uint32_t(1)); }))))); double b_84403 = (top3_84375 * (1.0 - v_84400));
(void)({ const Value t199514 = l_84379; ({ const Value t199515[] = {(truthy(Jmod(e_84399, 3.0)) ? listed({listed({Value(a2_84402), Value(b_84403)}), listed({Value((a2_84402 + (d_84401 * (3.0 + (3.0 * num(({ const Value t199516[] = {Value((50.0 + e_84399))}; call(r4_84356, undefined, t199516, uint32_t(1)); }))))))), Value((b_84403 - (0.7 * num(({ const Value t199517[] = {Value((60.0 + e_84399))}; call(r4_84356, undefined, t199517, uint32_t(1)); })))))})}) : listed({listed({Value(a2_84402), Value(b_84403)}), listed({Value((a2_84402 + (1.4 * (num(({ const Value t199518[] = {Value((50.0 + e_84399))}; call(r4_84356, undefined, t199518, uint32_t(1)); })) - 0.5)))), Value((b_84403 - (top3_84375 * 0.2)))})}))}; invoke(t199514, NM(2), SITE(125893), t199515, uint32_t(1)); }); });
}
} }
(void)({ const Value t199519 = P15_84357; ({ const Value t199520[] = {l_84379, ({ const Value t199521[] = {G.BLACK12_3166, Value(0.3)}; call(css12_84359, undefined, t199521, uint32_t(2)); }), Value(1.0)}; invoke(t199519, NM(210), SITE(125894), t199520, uint32_t(3)); }); });
Value L__84381 = Value(array()); Value R_2_84382 = Value(array());
for (Walk t199522(row({0.0, 0.12, 0.35, 0.38, 0.55, 0.69, 0.72, 0.88, 1.0})); t199522.next();) { Value v_84405 = t199522.now();
{
(void)({ const Value t199523 = L__84381; ({ const Value t199524[] = {listed({Value(({ double t199525 = f13975(v_84405, i_84354); (t199525 - f13976(v_84405, full_84364)); })), Value(((top3_84375 * (1.0 - num(v_84405))) + 0.2))})}; invoke(t199523, NM(2), SITE(125895), t199524, uint32_t(1)); }); });
(void)({ const Value t199526 = R_2_84382; ({ const Value t199527[] = {listed({Value(({ double t199528 = f13975(v_84405, i_84354); (t199528 + (f13976(v_84405, full_84364) * 1.08)); })), Value(((top3_84375 * (1.0 - num(v_84405))) + 0.2))})}; invoke(t199526, NM(1181), SITE(125896), t199527, uint32_t(1)); }); });
}
}
(void)({ const Value t199529 = P15_84357; ({ const Value t199530[] = {({ const Value t199531 = L__84381; ({ const Value t199532[] = {R_2_84382}; invoke(t199531, NM(358), SITE(125897), t199532, uint32_t(1)); }); }), white2_84371, Value(false)}; invoke(t199529, NM(562), SITE(125898), t199530, uint32_t(3)); }); });
Value s2_84383 = Value(array());
{ double g_84406 = 0.0;
for (; (g_84406 < 9.0); (g_84406 = (g_84406 + 1.0))) {
{
double u_84407 = ((((g_84406 + 0.5) / 9.0) * 2.0) - 1.0); double v_84408 = Jmod(num(({ double t199535 = (num(time_84361) * 0.3); add(Value(t199535), ({ const Value t199534[] = {Value(g_84406), Value(3.0)}; call(G.hash_268, undefined, t199534, uint32_t(2)); })); })), 1.0); double z_84409 = Jmin(1.0, (v_84408 + 0.1));
(void)({ const Value t199536 = s2_84383; ({ const Value t199537[] = {listed({listed({Value(({ double t199538 = f13975(Value(v_84408), i_84354); (t199538 + ((u_84407 * f13976(Value(v_84408), full_84364)) * 0.85)); })), Value((top3_84375 * (1.0 - v_84408)))}), listed({Value(({ double t199539 = f13975(Value(z_84409), i_84354); (t199539 + ((u_84407 * f13976(Value(z_84409), full_84364)) * 0.85)); })), Value((top3_84375 * (1.0 - z_84409)))})})}; invoke(t199536, NM(2), SITE(125899), t199537, uint32_t(1)); }); });
}
} }
(void)({ const Value t199540 = P15_84357; ({ const Value t199541[] = {s2_84383, ({ const Value t199542[] = {({ const Value t199543 = K2_84353; ({ const Value t199544[] = {get(L5_84360, NM(579), SITE(125900)), get(L5_84360, NM(104), SITE(125901)), Value(0.3)}; invoke(t199543, NM(556), SITE(125902), t199544, uint32_t(3)); }); }), Value(0.4)}; call(css12_84359, undefined, t199542, uint32_t(2)); }), Value(0.8)}; invoke(t199540, NM(210), SITE(125903), t199541, uint32_t(3)); }); });
(void)({ const Value t199545 = P15_84357; ({ const Value t199546[] = {({ const Value t199547[] = {get(i_84354, NM(492), SITE(125904)), Value(0.6), Value(0.2), Value((7.0 * full_84364)), Value(0.9), Value(13.0), Value(0.3)}; call(G.blob2_3187, undefined, t199547, uint32_t(7)); }), white2_84371, Value(false)}; invoke(t199545, NM(562), SITE(125905), t199546, uint32_t(3)); }); });
{ double e_84410 = 0.0;
for (; (e_84410 < 4.0); (e_84410 = (e_84410 + 1.0))) {
{
Value u_84411 = f417(time_84361, 0.07, e_84410, Value(4.0), undefined);
(void)({ const Value t199552 = ({ const Value t199549[] = {({ const Value t199550 = K2_84353; ({ const Value t199551[] = {get(L5_84360, NM(579), SITE(125906)), G.WHITE14_3164, Value((0.5 * num(get(L5_84360, NM(576), SITE(125907)))))}; invoke(t199550, NM(556), SITE(125908), t199551, uint32_t(3)); }); }), Value((0.2 * std::sin((num(u_84411) * M_PI))))}; call(css12_84359, undefined, t199549, uint32_t(2)); }); set(c2_84358, NM(27), t199552, SITE(125909)); t199552; });
(void)({ const Value t199553 = c2_84358; invoke(t199553, NM(119), SITE(125910), nullptr, uint32_t(0)); });
(void)({ const Value t199554 = c2_84358; ({ const Value t199555[] = {({ const Value t199556 = P15_84357; ({ const Value t199557[] = {Value(({ double t199558 = ((e_84410 - 1.5) * 3.4); (t199558 + (num(u_84411) * 3.0)); }))}; invoke(t199556, NM(477), SITE(125911), t199557, uint32_t(1)); }); }), ({ const Value t199559 = P15_84357; ({ const Value t199560[] = {Value((1.2 + (num(u_84411) * 5.0)))}; invoke(t199559, NM(560), SITE(125912), t199560, uint32_t(1)); }); }), Value(({ double t199561 = (3.0 + (num(u_84411) * 5.0)); (t199561 * num(get(T6_84355, NM(302), SITE(125913)))); })), Value(({ double t199562 = (1.4 + (num(u_84411) * 2.4)); (t199562 * num(get(T6_84355, NM(302), SITE(125914)))); })), Value(0.0), Value(0.0), Value(G.TAU41_3163)}; invoke(t199554, NM(324), SITE(125915), t199555, uint32_t(7)); }); });
(void)({ const Value t199563 = c2_84358; invoke(t199563, NM(204), SITE(125916), nullptr, uint32_t(0)); });
}
} }
{ double e_84412 = 0.0;
for (; (e_84412 < 8.0); (e_84412 = (e_84412 + 1.0))) {
{
double d_84413 = (truthy(double(i32(e_84412) & i32(1.0))) ? 1.0 : (-1.0)); double v_84414 = (double(i32(e_84412) >> (u32(1.0) & 31)) / 3.0);
(void)({ const Value t199565 = P15_84357; ({ const Value t199566[] = {({ const Value t199567[] = {({ Value t199568 = add(get(i_84354, NM(492), SITE(125917)), Value(40.0)); add(t199568, Value(e_84412)); }), Value((d_84413 * ((R6_84378 * (0.7 + (0.85 * v_84414))) + 2.0))), Value((((top3_84375 * (1.0 - v_84414)) * 0.96) + 1.0)), Value((3.4 + (1.8 * num(({ const Value t199569[] = {Value((80.0 + e_84412))}; call(r4_84356, undefined, t199569, uint32_t(1)); }))))), add(Value(2.0), ({ const Value t199570[] = {Value((90.0 + e_84412))}; call(r4_84356, undefined, t199570, uint32_t(1)); })), Value(11.0), Value(0.3)}; call(G.blob2_3187, undefined, t199567, uint32_t(7)); }), (truthy(Jmod(e_84412, 3.0)) ? wood22_84368 : wood5_84367), Value(false)}; invoke(t199565, NM(562), SITE(125918), t199566, uint32_t(3)); }); });
}
} }
return undefined;
}
// squid 102132
Value w14003(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84707 = c[0]; Value i_84708 = c[1]; Value T6_84709 = c[2]; 
const Value t200592 = K2_84707; needObject(t200592); Value c2_84710 = get(t200592, NM(186), SITE(126580)); Value css12_84711 = get(t200592, NM(555), SITE(126581)); Value L5_84712 = get(t200592, NM(207), SITE(126582)); const Value t200593 = T6_84709; needObject(t200593); Value r4_84713 = get(t200593, NM(61), SITE(126583)); Value y_84714 = ({ const Value t200594 = K2_84707; ({ const Value t200595[] = {Value(0.0), get(i_84708, NM(493), SITE(126584))}; invoke(t200594, NM(593), SITE(126585), t200595, uint32_t(2)); }); }); double n3_84715 = 6.0;
{ double j_84716 = 0.0;
for (; (j_84716 < n3_84715); (j_84716 = (j_84716 + 1.0))) {
{
Value x_84717 = ({ Value t200600 = get(T6_84709, NM(477), SITE(126586)); add(t200600, Value(({ double t200599 = ({ double t200598 = ((j_84716 - (n3_84715 / 2.0)) * 240.0); (t200598 + (160.0 * num(({ const Value t200597[] = {Value(j_84716)}; call(r4_84713, undefined, t200597, uint32_t(1)); })))); }); (t200599 * num(get(T6_84709, NM(302), SITE(126587)))); }))); });
if (less(get(L5_84712, NM(65), SITE(126588)), Value(0.9), 0)) {
{
(void)({ const Value t200603 = ({ const Value t200601 = T6_84709; ({ const Value t200602[] = {listed({Value(86.0), Value(100.0), Value(110.0)})}; invoke(t200601, NM(559), SITE(126589), t200602, uint32_t(1)); }); }); set(c2_84710, NM(27), t200603, SITE(126590)); t200603; });
(void)({ const Value t200604 = c2_84710; ({ const Value t200605[] = {Value((num(x_84717) - 2.4)), Value((num(y_84714) - 1.6)), Value(4.8), Value(1.8)}; invoke(t200604, NM(46), SITE(126591), t200605, uint32_t(4)); }); });
(void)({ const Value t200606 = c2_84710; ({ const Value t200607[] = {Value((num(x_84717) - 1.0)), Value((num(y_84714) - 3.4)), Value(1.0), Value(2.0)}; invoke(t200606, NM(46), SITE(126592), t200607, uint32_t(4)); }); });
}
}
if (less(get(L5_84712, NM(65), SITE(126593)), Value(0.01), 0)) {
continue;
}
(void)({ const Value t200608[] = {K2_84707, x_84717, Value((num(y_84714) - 2.0)), Value(30.0), (less(({ const Value t200609[] = {Value((10.0 + j_84716))}; call(r4_84713, undefined, t200609, uint32_t(1)); }), Value(0.7), 0) ? listed({Value(120.0), Value(255.0), Value(190.0)}) : listed({Value(220.0), Value(240.0), Value(255.0)})), Value((0.5 * num(get(L5_84712, NM(65), SITE(126594)))))}; call(G.glow3_3175, undefined, t200608, uint32_t(6)); });
(void)({ const Value t200611 = ({ const Value t200610[] = {listed({Value(226.0), Value(255.0), Value(240.0)}), get(L5_84712, NM(65), SITE(126595))}; call(css12_84711, undefined, t200610, uint32_t(2)); }); set(c2_84710, NM(27), t200611, SITE(126596)); t200611; });
(void)({ const Value t200612 = c2_84710; ({ const Value t200613[] = {Value((num(x_84717) - 1.8)), Value((num(y_84714) - 2.4)), Value(3.6), Value(1.8)}; invoke(t200612, NM(46), SITE(126597), t200613, uint32_t(4)); }); });
(void)({ const Value t200615 = ({ const Value t200614[] = {listed({Value(120.0), Value(255.0), Value(190.0)}), Value((0.26 * num(get(L5_84712, NM(65), SITE(126598)))))}; call(css12_84711, undefined, t200614, uint32_t(2)); }); set(c2_84710, NM(27), t200615, SITE(126599)); t200615; });
(void)({ const Value t200616 = c2_84710; ({ const Value t200617[] = {Value((num(x_84717) - 0.8)), add(y_84714, Value(0.6)), Value(1.6), Value(9.0)}; invoke(t200616, NM(46), SITE(126600), t200617, uint32_t(4)); }); });
}
} }
return undefined;
}
// longtails 104044
Value w14108(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85527 = c[0]; Value i_85528 = c[1]; Value T6_85529 = c[2]; 
const Value t202900 = T6_85529; needObject(t202900); Value r4_85530 = get(t202900, NM(61), SITE(128142)); const Value t202901 = K2_85527; needObject(t202901); Value c2_85531 = get(t202901, NM(186), SITE(128143)); double n3_85532 = (3.0 + double(i32((num(({ const Value t202902[] = {Value(1.0)}; call(r4_85530, undefined, t202902, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double j_85533 = 0.0;
for (; (j_85533 < n3_85532); (j_85533 = (j_85533 + 1.0))) {
{
Value z_85534 = ({ Value t202904 = get(i_85528, NM(493), SITE(128144)); add(t202904, Value((Jmod(j_85533, 2.0) * 9.0))); }); double m3_85535 = ({ Value t202905 = get(K2_85527, NM(116), SITE(128145)); (num(t202905) / num(add(z_85534, get(K2_85527, NM(587), SITE(128146))))); }); Value P15_85536 = ({ const Value t202906[] = {K2_85527, ({ const Value t202907 = K2_85527; ({ const Value t202908[] = {({ Value t202909 = get(i_85528, NM(103), SITE(128147)); add(t202909, Value(((j_85533 - (n3_85532 / 2.0)) * 12.5))); }), z_85534}; invoke(t202907, NM(592), SITE(128148), t202908, uint32_t(2)); }); }), ({ Value t202913 = ({ const Value t202910 = K2_85527; ({ const Value t202911[] = {Value(0.0), z_85534}; invoke(t202910, NM(593), SITE(128149), t202911, uint32_t(2)); }); }); add(t202913, Value((0.5 * std::sin(({ double t202912 = (num(get(K2_85527, NM(502), SITE(128150))) * 0.9); (t202912 + (j_85533 * 2.0)); }))))); }), Value(m3_85535), get(T6_85529, NM(49), SITE(128151)), Value((less(({ const Value t202914[] = {Value(9.0)}; call(r4_85530, undefined, t202914, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_3174, undefined, t202906, uint32_t(6)); }); Value q2_85537 = ({ const Value t202915 = T6_85529; ({ const Value t202916[] = {({ Value t202918 = listed({listed({Value(134.0), Value(92.0), Value(62.0)}), listed({Value(116.0), Value(82.0), Value(60.0)}), listed({Value(92.0), Value(122.0), Value(118.0)}), listed({Value(150.0), Value(104.0), Value(70.0)})}); element(t202918, double(i32((num(({ const Value t202917[] = {Value((10.0 + j_85533))}; call(r4_85530, undefined, t202917, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t202915, NM(559), SITE(128152), t202916, uint32_t(1)); }); });
(void)({ const double t202919 = 0.9; set(c2_85531, NM(290), Value(t202919), SITE(128153)); t202919; });
(void)({ const Value t202920[] = {K2_85527, ({ const Value t202921 = P15_85536; ({ const Value t202922[] = {Value(0.0)}; invoke(t202921, NM(477), SITE(128154), t202922, uint32_t(1)); }); }), ({ const Value t202923 = P15_85536; ({ const Value t202924[] = {Value(0.0)}; invoke(t202923, NM(560), SITE(128155), t202924, uint32_t(1)); }); }), Value((9.0 * m3_85535)), Value((0.7 * m3_85535))}; call(G.mirrorOf_3231, undefined, t202920, uint32_t(5)); });
(void)({ const Value t202925 = P15_85536; ({ const Value t202926[] = {listed({listed({Value((-5.4)), Value(1.0)}), listed({Value((-4.6)), Value((-0.05)), Value((-3.0)), Value((-0.1))}), listed({Value(2.6), Value((-0.1))}), listed({Value(5.2), Value(0.3), Value(6.3), Value(3.4)}), listed({Value(5.9), Value(3.4)}), listed({Value(4.8), Value(1.3), Value(2.6), Value(0.95)}), listed({Value((-5.4)), Value(1.0)})}), q2_85537}; invoke(t202925, NM(747), SITE(128156), t202926, uint32_t(2)); }); });
(void)({ const Value t202927 = P15_85536; ({ const Value t202928[] = {listed({listed({listed({Value((-5.2)), Value(0.8)}), listed({Value(2.8), Value(0.75)}), listed({Value(5.0), Value(1.6)})})}), ({ const Value t202929 = T6_85529; ({ const Value t202930[] = {({ Value t202931 = listed({listed({Value(206.0), Value(74.0), Value(60.0)}), listed({Value(70.0), Value(122.0), Value(160.0)}), listed({Value(214.0), Value(176.0), Value(84.0)})}); element(t202931, Jmod(j_85533, 3.0)); })}; invoke(t202929, NM(559), SITE(128157), t202930, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * m3_85535)))}; invoke(t202927, NM(210), SITE(128158), t202928, uint32_t(3)); }); });
(void)({ const Value t202932 = P15_85536; ({ const Value t202933[] = {({ const Value t202934 = listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-1.4)), Value(0.0)}), listed({Value(0.8), Value(0.0)})}); ({ const Value t202935[] = {Value(function(w14109, "", 1, {}, 2))}; invoke(t202934, NM(16), SITE(128159), t202935, uint32_t(1)); }); }), ({ const Value t202936 = T6_85529; ({ const Value t202937[] = {listed({Value(150.0), Value(126.0), Value(94.0)})}; invoke(t202936, NM(559), SITE(128160), t202937, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * m3_85535)))}; invoke(t202932, NM(210), SITE(128161), t202933, uint32_t(3)); }); });
(void)({ const Value t202938 = P15_85536; ({ const Value t202939[] = {listed({listed({Value((-3.9)), Value(2.25)}), listed({Value((-1.4)), Value(2.75), Value(1.4), Value(2.25)}), listed({Value(1.4), Value(2.4)}), listed({Value((-1.4)), Value(2.95), Value((-3.9)), Value(2.4)})}), ({ const Value t202940 = T6_85529; ({ const Value t202941[] = {({ Value t202943 = listed({listed({Value(206.0), Value(198.0), Value(176.0)}), listed({Value(84.0), Value(128.0), Value(152.0)}), listed({Value(190.0), Value(96.0), Value(72.0)})}); element(t202943, double(i32((num(({ const Value t202942[] = {Value((20.0 + j_85533))}; call(r4_85530, undefined, t202942, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t202940, NM(559), SITE(128162), t202941, uint32_t(1)); }); })}; invoke(t202938, NM(747), SITE(128163), t202939, uint32_t(2)); }); });
(void)({ const Value t202944 = P15_85536; ({ const Value t202945[] = {listed({listed({listed({Value((-4.8)), Value(1.2)}), listed({Value((-9.2)), Value(0.1)})})}), get(T6_85529, NM(49), SITE(128164)), Value(1.1)}; invoke(t202944, NM(210), SITE(128165), t202945, uint32_t(3)); }); });
(void)({ const Value t202946 = P15_85536; ({ const Value t202947[] = {Value((-5.1)), Value(1.0), Value(0.8), Value(0.5), ({ const Value t202948 = T6_85529; ({ const Value t202949[] = {listed({Value(88.0), Value(92.0), Value(96.0)})}; invoke(t202948, NM(559), SITE(128166), t202949, uint32_t(1)); }); })}; invoke(t202946, NM(476), SITE(128167), t202947, uint32_t(5)); }); });
{ double e_85539 = 0.0;
for (; (e_85539 < 3.0); (e_85539 = (e_85539 + 1.0))) {
(void)({ const Value t202951 = P15_85536; ({ const Value t202952[] = {listed({listed({Value((5.8 - (e_85539 * 0.16))), Value((2.9 - (e_85539 * 0.34)))}), listed({Value(5.5), Value((2.3 - (e_85539 * 0.3))), Value((5.3 + (0.12 * std::sin(({ double t202954 = ({ double t202953 = (num(get(K2_85527, NM(502), SITE(128168))) * 2.2); (t202953 + e_85539); }); (t202954 + j_85533); }))))), Value((1.7 - (e_85539 * 0.2)))}), listed({Value(5.6), Value((1.8 - (e_85539 * 0.2)))}), listed({Value((6.1 - (e_85539 * 0.16))), Value((2.9 - (e_85539 * 0.34)))})}), ({ const Value t202955 = T6_85529; ({ const Value t202956[] = {({ Value t202957 = listed({listed({Value(204.0), Value(58.0), Value(60.0)}), listed({Value(226.0), Value(186.0), Value(74.0)}), listed({Value(120.0), Value(152.0), Value(102.0)})}); element(t202957, e_85539); })}; invoke(t202955, NM(559), SITE(128169), t202956, uint32_t(1)); }); }), Value(false)}; invoke(t202951, NM(747), SITE(128170), t202952, uint32_t(3)); }); });
} }
if ((less(get(get(K2_85527, NM(207), SITE(128171)), NM(65), SITE(128172)), Value(0.01), 1) && (Jmod(j_85533, 2.0) == 0.0))) {
(void)({ const Value t202958[] = {K2_85527, P15_85536, listed({listed({Value((-1.2)), Value(2.1)})}), G.WARM16_3251, Value(0.8), Value(1.8)}; call(G.lampRow_3234, undefined, t202958, uint32_t(6)); });
}
}
} }
return undefined;
}
// function 104617
Value w14162(const Call& c) { (void)c;   const Value l_85954 = c.fn->held_()[0];  Value e_85967 = c[0]; 
return listed({listed({listed({Value((num(element(element(l_85954, e_85967), 0.0)) - 0.8)), Value((-0.6))}), listed({add(element(element(l_85954, e_85967), 0.0), Value(0.3)), add(element(element(l_85954, e_85967), 1.0), Value(1.2))})}), listed({listed({add(element(element(l_85954, e_85967), 0.0), Value(0.8)), Value((-0.6))}), listed({Value((num(element(element(l_85954, e_85967), 0.0)) - 0.3)), add(element(element(l_85954, e_85967), 1.0), Value(1.2))})})});
}
// berrystall 104773
Value w14171(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86072 = c[0]; Value q2_86073 = c[1]; Value T6_86074 = c[2]; 
Value P15_86075 = ({ const Value t204569[] = {K2_86072, get(T6_86074, NM(7), SITE(129112)), get(T6_86074, NM(8), SITE(129113)), get(T6_86074, NM(302), SITE(129114)), get(T6_86074, NM(190), SITE(129115))}; call(G.pen5_3174, undefined, t204569, uint32_t(5)); }); Value f3_86076 = get(T6_86074, NM(204), SITE(129116)); const Value t204570 = K2_86072; needObject(t204570); Value L5_86077 = get(t204570, NM(207), SITE(129117));
(void)({ const Value t204571 = T6_86074; ({ const Value t204572[] = {get(T6_86074, NM(7), SITE(129118)), get(T6_86074, NM(8), SITE(129119)), Value(2.4)}; invoke(t204571, NM(239), SITE(129120), t204572, uint32_t(3)); }); });
(void)({ const double t204573 = 0.9; set(get(K2_86072, NM(186), SITE(129121)), NM(290), Value(t204573), SITE(129122)); t204573; });
(void)({ const Value t204574 = P15_86075; ({ const Value t204575[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(2.5)})}), listed({listed({Value(2.2), Value(0.0)}), listed({Value(2.2), Value(2.5)})})}), ({ const Value t204576[] = {listed({Value(224.0), Value(220.0), Value(206.0)})}; call(f3_86076, undefined, t204576, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T6_86074, NM(302), SITE(129123))))))}; invoke(t204574, NM(210), SITE(129124), t204575, uint32_t(3)); }); });
{ double e_86078 = 0.0;
for (; (e_86078 < 8.0); (e_86078 = (e_86078 + 1.0))) {
(void)({ const Value t204578 = P15_86075; ({ const Value t204579[] = {listed({listed({Value(((-2.6) + (e_86078 * 0.65))), Value(2.3)}), listed({Value(((-2.3) + (e_86078 * 0.575))), Value(3.0)}), listed({Value(((-1.72) + (e_86078 * 0.575))), Value(3.0)}), listed({Value(((-1.95) + (e_86078 * 0.65))), Value(2.3)})}), ({ const Value t204580[] = {(truthy(double(i32(e_86078) & i32(1.0))) ? listed({Value(230.0), Value(226.0), Value(212.0)}) : listed({Value(206.0), Value(70.0), Value(74.0)}))}; call(f3_86076, undefined, t204580, uint32_t(1)); }), Value(false)}; invoke(t204578, NM(562), SITE(129125), t204579, uint32_t(3)); }); });
} }
(void)({ const Value t204581 = P15_86075; ({ const Value t204582[] = {listed({listed({listed({Value((-2.6)), Value(2.3)}), listed({Value(2.6), Value(2.3)}), listed({Value(2.3), Value(3.0)}), listed({Value((-2.3)), Value(3.0)}), listed({Value((-2.6)), Value(2.3)})})})}; invoke(t204581, NM(210), SITE(129126), t204582, uint32_t(1)); }); });
(void)({ const Value t204583 = K2_86072; ({ const Value t204584[] = {add(get(q2_86073, NM(103), SITE(129127)), Value(0.5)), add(get(q2_86073, NM(493), SITE(129128)), Value(0.4)), ({ Obj* t204585 = object(4); copyInto(t204585, ({ const Value t204586 = K2_86072; ({ const Value t204587[] = {get(q2_86073, NM(495), SITE(129129))}; invoke(t204586, NM(631), SITE(129130), t204587, uint32_t(1)); }); })); t204585->put(NM(370), Value((-1.0))); t204585->put(NM(297), Value(3.0)); t204585->put(NM(361), TX(500)); Value{t204585}; })}; invoke(t204583, NM(505), SITE(129131), t204584, uint32_t(3)); }); });
(void)({ const Value t204588 = P15_86075; ({ const Value t204589[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(0.8), ({ const Value t204590[] = {listed({Value(170.0), Value(136.0), Value(100.0)})}; call(f3_86076, undefined, t204590, uint32_t(1)); })}; invoke(t204588, NM(476), SITE(129132), t204589, uint32_t(5)); }); });
{ double j_86079 = 0.0;
for (; (j_86079 < 4.0); (j_86079 = (j_86079 + 1.0))) {
{
(void)({ const Value t204592 = P15_86075; ({ const Value t204593[] = {Value(((-1.9) + j_86079)), Value(0.8), Value(0.8), Value(0.16), ({ const Value t204594[] = {listed({Value(232.0), Value(226.0), Value(206.0)})}; call(f3_86076, undefined, t204594, uint32_t(1)); })}; invoke(t204592, NM(476), SITE(129133), t204593, uint32_t(5)); }); });
{ double e_86080 = 0.0;
for (; (e_86080 < 5.0); (e_86080 = (e_86080 + 1.0))) {
(void)({ const Value t204596 = P15_86075; ({ const Value t204597[] = {Value(({ double t204598 = ((-1.76) + j_86079); (t204598 + (e_86080 * 0.13)); })), Value((1.02 + (double(i32(e_86080) & i32(1.0)) * 0.06))), Value(0.09), ({ const Value t204599[] = {((j_86079 == 2.0) ? listed({Value(226.0), Value(194.0), Value(90.0)}) : ((j_86079 == 3.0) ? listed({Value(102.0), Value(120.0), Value(76.0)}) : listed({Value(204.0), Value(50.0), Value(52.0)})))}; call(f3_86076, undefined, t204599, uint32_t(1)); }), Value(false)}; invoke(t204596, NM(349), SITE(129134), t204597, uint32_t(5)); }); });
} }
}
} }
if (less(({ const Value t204600 = T6_86074; ({ const Value t204601[] = {Value(1.0)}; invoke(t204600, NM(61), SITE(129135), t204601, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t204602 = K2_86072; ({ const Value t204603[] = {Value((num(get(q2_86073, NM(103), SITE(129136))) - 3.0)), get(q2_86073, NM(493), SITE(129137)), ({ Obj* t204604 = object(3); copyInto(t204604, ({ const Value t204605 = K2_86072; ({ const Value t204606[] = {add(get(q2_86073, NM(495), SITE(129138)), Value(2.0))}; invoke(t204605, NM(631), SITE(129139), t204606, uint32_t(1)); }); })); t204604->put(NM(370), Value(1.0)); t204604->put(NM(84), TX(1074)); Value{t204604}; })}; invoke(t204602, NM(505), SITE(129140), t204603, uint32_t(3)); }); });
}
if (less(get(L5_86077, NM(65), SITE(129141)), Value(0.01), 1)) {
(void)({ const Value t204607[] = {K2_86072, P15_86075, listed({listed({Value((-0.8)), Value(2.2)}), listed({Value(1.0), Value(2.2)})}), G.WARM16_3251, Value(1.0), Value(1.8)}; call(G.lampRow_3234, undefined, t204607, uint32_t(6)); });
}
return undefined;
}
// oxcart 104790
Value w14172(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86081 = c[0]; Value q2_86082 = c[1]; Value T6_86083 = c[2]; 
double dir_86084 = (less(({ const Value t204608 = T6_86083; ({ const Value t204609[] = {Value(1.0)}; invoke(t204608, NM(61), SITE(129142), t204609, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_86085 = (Jmod((Jmod(({ double t204612 = (num(get(K2_86081, NM(502), SITE(129143))) * 1.0); (t204612 + (num(({ const Value t204610 = T6_86083; ({ const Value t204611[] = {Value(2.0)}; invoke(t204610, NM(61), SITE(129144), t204611, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0); Value X_86086 = add(get(q2_86082, NM(103), SITE(129145)), Value((dir_86084 * u_86085))); const Value t204614 = listOf(({ const Value t204613[] = {K2_86081, X_86086, get(q2_86082, NM(493), SITE(129146))}; call(G.foot4_3225, undefined, t204613, uint32_t(3)); })); Value x_86087 = element(t204614, 0.0); Value y_86088 = element(t204614, 1.0); Value m3_86089 = element(t204614, 2.0); Value P15_86090 = ({ const Value t204615[] = {K2_86081, x_86087, y_86088, m3_86089, get(T6_86083, NM(190), SITE(129147)), Value(dir_86084)}; call(G.pen5_3174, undefined, t204615, uint32_t(6)); }); Value f3_86091 = get(T6_86083, NM(204), SITE(129148)); Value a2_86092 = get(get(K2_86081, NM(186), SITE(129149)), NM(30), SITE(129150)); bool hay_86093 = less(({ const Value t204616 = T6_86083; ({ const Value t204617[] = {Value(3.0)}; invoke(t204616, NM(61), SITE(129151), t204617, uint32_t(1)); }); }), Value(0.55), 0); const Value t204618 = K2_86081; needObject(t204618); Value c2_86094 = get(t204618, NM(186), SITE(129152));
(void)({ const double t204620 = (num(a2_86092) * num(({ const Value t204619[] = {Value(std::fabs(u_86085)), Value(36.0), Value(31.0)}; call(G.ease_267, undefined, t204619, uint32_t(3)); }))); set(c2_86094, NM(30), Value(t204620), SITE(129153)); t204620; });
for (Walk t204621(listed({Value(1.0), Value(0.0)})); t204621.next();) { Value e_86096 = t204621.now();
(void)({ const Value t204622 = K2_86081; ({ const Value t204623[] = {TX(13183), add(X_86086, Value((dir_86084 * (2.7 + (num(e_86096) * 0.25))))), ({ Value t204624 = get(q2_86082, NM(493), SITE(129154)); add(t204624, Value((num(e_86096) * 0.9))); }), made(SHAPE(2085), {Value(dir_86084), add(Value((u_86085 * 1.5)), e_86096), (truthy(e_86096) ? TX(12541) : TX(13184)), add(Value((num(get(K2_86081, NM(502), SITE(129155))) * 1.2)), e_86096), TX(13185)})}; invoke(t204622, NM(1152), SITE(129156), t204623, uint32_t(4)); }); });
}
(void)({ const Value t204625 = P15_86090; ({ const Value t204626[] = {listed({listed({listed({Value((-1.4)), Value(0.95)}), listed({Value(3.2), Value(1.12)})})}), ({ const Value t204627[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_86091, undefined, t204627, uint32_t(1)); }), Value(Jmax(1.3, (0.1 * num(m3_86089))))}; invoke(t204625, NM(210), SITE(129157), t204626, uint32_t(3)); }); });
(void)({ const Value t204628 = P15_86090; ({ const Value t204629[] = {Value((-1.9)), Value(0.86), Value(2.9), Value(0.16), ({ const Value t204630[] = {listed({Value(136.0), Value(102.0), Value(72.0)})}; call(f3_86091, undefined, t204630, uint32_t(1)); })}; invoke(t204628, NM(476), SITE(129158), t204629, uint32_t(5)); }); });
if (hay_86093) {
(void)({ const Value t204631 = P15_86090; ({ const Value t204632[] = {listed({listed({Value((-2.1)), Value(1.0)}), listed({Value((-2.4)), Value(2.4), Value((-0.8)), Value(2.6)}), listed({Value(0.7), Value(2.5), Value(0.8), Value(1.0)})}), ({ const Value t204633[] = {listed({Value(206.0), Value(176.0), Value(98.0)})}; call(f3_86091, undefined, t204633, uint32_t(1)); })}; invoke(t204631, NM(747), SITE(129159), t204632, uint32_t(2)); }); });
} else {
{
(void)({ const Value t204634 = P15_86090; ({ const Value t204635[] = {listed({listed({listed({Value((-1.8)), Value(1.0)}), listed({Value((-1.8)), Value(1.6)}), listed({Value(0.8), Value(1.6)})}), listed({listed({Value((-0.9)), Value(1.0)}), listed({Value((-0.9)), Value(1.6)})}), listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.0), Value(1.6)})})}), ({ const Value t204636[] = {listed({Value(136.0), Value(102.0), Value(72.0)})}; call(f3_86091, undefined, t204636, uint32_t(1)); }), Value(1.2)}; invoke(t204634, NM(210), SITE(129160), t204635, uint32_t(3)); }); });
{ double e_86097 = 0.0;
for (; (e_86097 < 2.0); (e_86097 = (e_86097 + 1.0))) {
{
(void)({ const Value t204638 = P15_86090; ({ const Value t204639[] = {listed({listed({Value(((-1.6) + (e_86097 * 0.8))), Value(1.0)}), listed({Value(((-1.54) + (e_86097 * 0.8))), Value(1.72)}), listed({Value(((-1.2) + (e_86097 * 0.8))), Value(1.72)}), listed({Value(((-1.14) + (e_86097 * 0.8))), Value(1.0)})}), ({ const Value t204640[] = {({ Value t204641 = listed({listed({Value(176.0), Value(80.0), Value(96.0)}), listed({Value(90.0), Value(128.0), Value(150.0)})}); element(t204641, e_86097); })}; call(f3_86091, undefined, t204640, uint32_t(1)); })}; invoke(t204638, NM(562), SITE(129161), t204639, uint32_t(2)); }); });
(void)({ const Value t204642 = P15_86090; ({ const Value t204643[] = {Value(((-1.37) + (e_86097 * 0.8))), Value(1.9), Value(0.13), ({ const Value t204644[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_86091, undefined, t204644, uint32_t(1)); })}; invoke(t204642, NM(349), SITE(129162), t204643, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t204645 = P15_86090; ({ const Value t204646[] = {listed({listed({Value(0.9), Value(1.0)}), listed({Value(0.94), Value(1.62)}), listed({Value(1.24), Value(1.62)}), listed({Value(1.3), Value(1.0)})}), ({ const Value t204647[] = {listed({Value(206.0), Value(200.0), Value(184.0)})}; call(f3_86091, undefined, t204647, uint32_t(1)); })}; invoke(t204645, NM(562), SITE(129163), t204646, uint32_t(2)); }); });
(void)({ const Value t204648 = P15_86090; ({ const Value t204649[] = {Value(1.1), Value(1.8), Value(0.13), ({ const Value t204650[] = {listed({Value(150.0), Value(110.0), Value(82.0)})}; call(f3_86091, undefined, t204650, uint32_t(1)); })}; invoke(t204648, NM(349), SITE(129164), t204649, uint32_t(4)); }); });
(void)({ const Value t204651[] = {K2_86081, ({ const Value t204652 = P15_86090; ({ const Value t204653[] = {Value(1.1)}; invoke(t204652, NM(477), SITE(129165), t204653, uint32_t(1)); }); }), y_86088, m3_86089, Value(1.94), Value(0.25)}; call(G.cone4_3223, undefined, t204651, uint32_t(6)); });
double R6_86095 = 0.74;
(void)({ const Value t204654 = P15_86090; ({ const Value t204655[] = {Value((-0.5)), Value(R6_86095), Value(R6_86095), null, Value(true)}; invoke(t204654, NM(349), SITE(129166), t204655, uint32_t(5)); }); });
(void)({ const Value t204656 = P15_86090; ({ const Value t204657[] = {Value((-0.5)), Value(R6_86095), Value((R6_86095 - 0.1)), null, Value(true)}; invoke(t204656, NM(349), SITE(129167), t204657, uint32_t(5)); }); });
(void)({ const Value t204658 = P15_86090; ({ const Value t204659[] = {Value((-0.5)), Value(R6_86095), Value(0.13), ({ const Value t204660[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; call(f3_86091, undefined, t204660, uint32_t(1)); })}; invoke(t204658, NM(349), SITE(129168), t204659, uint32_t(4)); }); });
(void)({ const Value t204661 = P15_86090; ({ const Value t204662[] = {({ const Value t204663 = global(NM(122), SITE(129169)); ({ const Value t204664[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14173, "", 2, {Value(u_86085), Value(R6_86095)}, 2))}; invoke(t204663, NM(123), SITE(129170), t204664, uint32_t(2)); }); }), ({ const Value t204665[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_86091, undefined, t204665, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_86089))))}; invoke(t204661, NM(210), SITE(129171), t204662, uint32_t(3)); }); });
(void)({ const Value t204666 = a2_86092; set(c2_86094, NM(30), t204666, SITE(129172)); t204666; });
return undefined;
}
// shadow2 105050
Value w14196(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86251 = c[0]; Value P15_86252 = c[1]; Value l_86253 = c[2]; Value t205074 = c[3]; if (t205074.undef()) t205074 = Value(0.13); Value a2_86254 = t205074; 
if (less(get(get(K2_86251, NM(207), SITE(129471)), NM(575), SITE(129472)), Value(0.05), 1)) {
(void)({ const Value t205075[] = {({ const Value t205076[] = {K2_86251}; call(G.sunSide_1153, undefined, t205076, uint32_t(1)); }), Value(function(w14197, "", 2, {P15_86252, l_86253, K2_86251, a2_86254}, 2))}; call(G.halves_1154, undefined, t205075, uint32_t(2)); });
}
return undefined;
}
// steamworks 105736
Value w14238(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86509 = c[0]; Value i_86510 = c[1]; Value T6_86511 = c[2]; 
Value P15_86512 = ({ const Value t205672[] = {K2_86509, T6_86511, ({ const Value t205673[] = {T6_86511}; call(G.flip2_3293, undefined, t205673, uint32_t(1)); })}; call(G.P02_3290, undefined, t205672, uint32_t(3)); }); const Value t205674 = K2_86509; needObject(t205674); Value c2_86513 = get(t205674, NM(186), SITE(129772)); Value L5_86514 = get(t205674, NM(207), SITE(129773)); Value time_86515 = get(t205674, NM(502), SITE(129774)); Value tin_86516 = ({ const Value t205675 = T6_86511; ({ const Value t205676[] = {listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t205675, NM(559), SITE(129775), t205676, uint32_t(1)); }); }); Value pipe6_86517 = ({ const Value t205677 = T6_86511; ({ const Value t205678[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t205677, NM(559), SITE(129776), t205678, uint32_t(1)); }); });
(void)({ const Value t205679 = P15_86512; ({ const Value t205680[] = {Value((-24.0)), Value(0.0), Value(26.0), Value(9.0), tin_86516}; invoke(t205679, NM(476), SITE(129777), t205680, uint32_t(5)); }); });
(void)({ const Value t205681 = P15_86512; ({ const Value t205682[] = {Value((-24.0)), Value(8.0), Value(26.0), Value(1.4), ({ const Value t205683 = T6_86511; ({ const Value t205684[] = {listed({Value(74.0), Value(122.0), Value(110.0)})}; invoke(t205683, NM(559), SITE(129778), t205684, uint32_t(1)); }); })}; invoke(t205681, NM(476), SITE(129779), t205682, uint32_t(5)); }); });
{ double e_86518 = 0.0;
for (; (e_86518 < 5.0); (e_86518 = (e_86518 + 1.0))) {
(void)({ const Value t205686 = P15_86512; ({ const Value t205687[] = {Value(((-22.0) + (e_86518 * 5.0))), Value(3.0), Value(3.4), Value(1.6), ({ const Value t205688[] = {K2_86509, Value((0.1 + (e_86518 * 0.17)))}; call(G.pane7_3173, undefined, t205688, uint32_t(2)); })}; invoke(t205686, NM(476), SITE(129780), t205687, uint32_t(5)); }); });
} }
{ double e_86519 = 0.0;
for (; (e_86519 < 5.0); (e_86519 = (e_86519 + 1.0))) {
{
double a2_86520 = (7.0 + (e_86519 * 6.4));
(void)({ const Value t205690 = P15_86512; ({ const Value t205691[] = {listed({listed({Value(a2_86520), Value(0.0)}), listed({Value((a2_86520 + 0.7)), Value(9.0)}), listed({Value((a2_86520 + 5.0)), Value(9.0)}), listed({Value((a2_86520 + 5.7)), Value(0.0)})}), ({ const Value t205692 = T6_86511; ({ const Value t205693[] = {listed({Value(176.0), Value(180.0), Value(176.0)})}; invoke(t205692, NM(559), SITE(129781), t205693, uint32_t(1)); }); })}; invoke(t205690, NM(562), SITE(129782), t205691, uint32_t(2)); }); });
{ double q2_86521 = 0.0;
for (; (q2_86521 < 6.0); (q2_86521 = (q2_86521 + 1.0))) {
{
Value u_86522 = ({ double t205695 = q2_86521; f417(time_86515, 0.1, t205695, Value(6.0), Value((e_86519 * 0.17))); });
(void)({ Value t205705 = ({ const Value t205696 = P15_86512; ({ const Value t205697[] = {Value(((a2_86520 + 2.8) + ((12.0 * num(u_86522)) * num(u_86522))))}; invoke(t205696, NM(477), SITE(129783), t205697, uint32_t(1)); }); }); Value t205706 = ({ const Value t205698 = P15_86512; ({ const Value t205699[] = {Value((9.6 + (18.0 * num(u_86522))))}; invoke(t205698, NM(560), SITE(129784), t205699, uint32_t(1)); }); }); double t205707 = ({ double t205700 = (1.6 + (6.0 * num(u_86522))); (t205700 * num(get(T6_86511, NM(302), SITE(129785)))); }); Value t205708 = ({ const Value t205701 = K2_86509; ({ const Value t205702[] = {get(L5_86514, NM(579), SITE(129786)), G.WHITE16_3285, Value((0.3 + (0.4 * num(get(L5_86514, NM(576), SITE(129787))))))}; invoke(t205701, NM(556), SITE(129788), t205702, uint32_t(3)); }); }); double t205709 = ({ double t205704 = (0.5 * (1.0 - num(u_86522))); (t205704 * num(({ const Value t205703[] = {u_86522, Value(0.0), Value(0.08)}; call(G.ease_267, undefined, t205703, uint32_t(3)); }))); }); f425(c2_86513, t205705, t205706, t205707, t205708, Value(t205709), Value(q2_86521)); });
}
} }
}
} }
(void)({ const Value t205710 = P15_86512; ({ const Value t205711[] = {listed({listed({listed({Value((-24.0)), Value(2.0)}), listed({Value((-34.0)), Value(2.0)}), listed({Value((-34.0)), Value(5.0)}), listed({Value((-42.0)), Value(5.0)}), listed({Value((-42.0)), Value(2.0)}), listed({Value((-70.0)), Value(2.0)})}), listed({listed({Value((-24.0)), Value(3.2)}), listed({Value((-33.0)), Value(3.2)}), listed({Value((-33.0)), Value(6.2)}), listed({Value((-43.4)), Value(6.2)}), listed({Value((-43.4)), Value(3.2)}), listed({Value((-70.0)), Value(3.2)})})}), pipe6_86517, Value(Jmax(1.4, (0.8 * num(get(T6_86511, NM(302), SITE(129789))))))}; invoke(t205710, NM(210), SITE(129790), t205711, uint32_t(3)); }); });
(void)({ const Value t205712 = P15_86512; ({ const Value t205713[] = {({ const Value t205714 = global(NM(122), SITE(129791)); ({ const Value t205715[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14239, "", 2, {}, 2))}; invoke(t205714, NM(123), SITE(129792), t205715, uint32_t(2)); }); }), ({ const Value t205716 = T6_86511; ({ const Value t205717[] = {listed({Value(140.0), Value(140.0), Value(136.0)})}; invoke(t205716, NM(559), SITE(129793), t205717, uint32_t(1)); }); }), Value(1.0)}; invoke(t205712, NM(210), SITE(129794), t205713, uint32_t(3)); }); });
if (less(get(L5_86514, NM(65), SITE(129795)), Value(0.01), 1)) {
(void)({ const Value t205718[] = {K2_86509, P15_86512, listed({listed({Value((-22.0)), Value(9.6)}), listed({Value(2.0), Value(9.6)}), listed({Value(38.0), Value(9.4)})}), listed({Value(236.0), Value(238.0), Value(224.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_3234, undefined, t205718, uint32_t(6)); });
}
return undefined;
}
// f3 106231
Value f14287(Value q2_86866, Value K2_86861) { 
return ({ const Value t206895 = K2_86861; ({ const Value t206896[] = {({ const Value t206897 = K2_86861; ({ const Value t206898[] = {({ const Value t206899 = get(K2_86861, NM(207), SITE(130479)); ({ const Value t206900[] = {q2_86866}; invoke(t206899, NM(193), SITE(130480), t206900, uint32_t(1)); }); }), get(get(K2_86861, NM(207), SITE(130481)), NM(104), SITE(130482)), Value((0.3 * num(get(get(K2_86861, NM(207), SITE(130483)), NM(65), SITE(130484)))))}; invoke(t206897, NM(556), SITE(130485), t206898, uint32_t(3)); }); })}; invoke(t206895, NM(555), SITE(130486), t206896, uint32_t(1)); }); });
}
// function 108286
Value w14456(const Call& c) { (void)c;     Value e_87499 = c[0]; 
return Value(less(get(e_87499, NM(65), SITE(131326)), Value(0.4), 0));
}
// slashpine 109222
Value w14523(const Call& c) { Globals& G = *now_; (void)c;     Value s2_87682 = c[0]; 
Value bark2_87683 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.008)), Value(0.9)}), listed({Value(0.004), Value(0.9)}), listed({Value(0.012), Value(0.0)})}); Value m3_87684 = listed({bark2_87683}); double n3_87685 = 8.0;
{ double i_87687 = 0.0;
for (; (i_87687 < n3_87685); (i_87687 = (i_87687 + 1.0))) {
{
double u_87688 = (i_87687 / (n3_87685 - 1.0)); double y_87689 = (0.58 + (0.38 * u_87688)); double d_87690 = (truthy(double(i32(i_87687) & i32(1.0))) ? 1.0 : (-1.0)); double w_87691 = ((0.17 - (0.11 * u_87688)) * (0.6 + (0.6 * num(({ const Value t208571[] = {s2_87682, Value(i_87687)}; call(G.hash_268, undefined, t208571, uint32_t(2)); })))));
(void)({ const Value t208572 = m3_87684; ({ const Value t208573[] = {({ const Value t208574[] = {Value(0.0), Value((y_87689 - 0.03)), Value(((d_87690 * w_87691) * 0.8)), Value((y_87689 + 0.02)), Value(0.005), Value(0.003)}; call(G.stick3_3184, undefined, t208574, uint32_t(6)); })}; invoke(t208572, NM(2), SITE(131467), t208573, uint32_t(1)); }); });
(void)({ const Value t208575 = m3_87684; ({ const Value t208576[] = {({ const Value t208577[] = {Value(({ double t208578 = (num(s2_87682) * 17.0); (t208578 + i_87687); })), Value((d_87690 * w_87691)), Value((y_87689 + 0.03)), Value((0.085 - (0.03 * u_87688))), Value(0.036), Value(9.0), Value(0.5)}; call(G.blob2_3187, undefined, t208577, uint32_t(7)); })}; invoke(t208575, NM(2), SITE(131468), t208576, uint32_t(1)); }); });
}
} }
(void)({ const Value t208579 = m3_87684; ({ const Value t208580[] = {({ const Value t208581[] = {Value((num(s2_87682) * 5.0)), Value(0.0), Value(0.965), Value(0.055), Value(0.04), Value(9.0), Value(0.5)}; call(G.blob2_3187, undefined, t208581, uint32_t(7)); })}; invoke(t208579, NM(2), SITE(131469), t208580, uint32_t(1)); }); });
Value g_87686 = ({ const Value t208582[] = {m3_87684}; call(G.many3_3183, undefined, t208582, uint32_t(1)); });
(void)({ const Value t208583 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.009)), Value(0.82)}), listed({Value(0.005), Value(0.82)}), listed({Value(0.012), Value(0.0)})}); set(g_87686, NM(52), t208583, SITE(131470)); t208583; });
(void)({ const double t208584 = 16.0; set(g_87686, NM(56), Value(t208584), SITE(131471)); t208584; });
(void)({ const Value t208585 = listed({listed({Value((-0.01)), Value(0.0)}), listed({Value((-0.008)), Value(0.56)}), listed({Value((-0.18)), Value(0.6)}), listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.05)), Value(0.96)}), listed({Value(0.03), Value(1.0)}), listed({Value(0.13), Value(0.82)}), listed({Value(0.19), Value(0.64)}), listed({Value(0.008), Value(0.56)}), listed({Value(0.01), Value(0.0)})}); set(g_87686, NM(57), t208585, SITE(131472)); t208585; });
return g_87686;
}
// add5 109340
Value w14544(const Call& c) { Globals& G = *now_; (void)c;     Value name_87754 = c[0]; Value q2_87755 = c[1]; Value can5_87756 = c[2]; 
for (Walk t208708(listed({TX(74), TX(11807), TX(199), TX(2562), TX(2397), TX(11808), TX(11809)})); t208708.next();) { Value k_87757 = t208708.now();
if (equal(Value(kindOf(element(q2_87755, k_87757))), TX(523))) {
(void)({ const Value t208710 = ({ const Value t208709[] = {element(q2_87755, k_87757)}; call(G.P27_3413, undefined, t208709, uint32_t(1)); }); put(q2_87755, k_87757, t208710); t208710; });
}
}
(void)({ const Value t208712 = G.CARS_1592; const Value t208713 = name_87754; Value t208711 = element(t208712, t208713); if (!truthy(t208711)) { t208711 = q2_87755; put(t208712, t208713, t208711); } t208711; });
(void)({ const Value t208715 = G.CAN_1626; const Value t208716 = name_87754; Value t208714 = element(t208715, t208716); if (!truthy(t208714)) { t208714 = can5_87756; put(t208715, t208716, t208714); } t208714; });
return undefined;
}
// truckstop 110489
Value w14614(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88342 = c[0]; Value i_88343 = c[1]; Value T6_88344 = c[2]; 
Value P15_88345 = ({ const Value t210674[] = {K2_88342, i_88343, T6_88344}; call(G.begin_3421, undefined, t210674, uint32_t(3)); }); Value q2_88346 = ({ const Value t210675 = T6_88344; ({ const Value t210676[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; invoke(t210675, NM(559), SITE(132652), t210676, uint32_t(1)); }); }); const Value t210677 = K2_88342; needObject(t210677); Value L5_88347 = get(t210677, NM(207), SITE(132653));
(void)({ const Value t210678 = P15_88345; ({ const Value t210679[] = {Value((-10.0)), Value(0.0), Value(24.0), Value(4.6), q2_88346}; invoke(t210678, NM(476), SITE(132654), t210679, uint32_t(5)); }); });
(void)({ const Value t210680 = P15_88345; ({ const Value t210681[] = {Value((-10.0)), Value(3.4), Value(24.0), Value(1.2), ({ const Value t210682 = T6_88344; ({ const Value t210683[] = {listed({Value(188.0), Value(66.0), Value(58.0)})}; invoke(t210682, NM(559), SITE(132655), t210683, uint32_t(1)); }); })}; invoke(t210680, NM(476), SITE(132656), t210681, uint32_t(5)); }); });
(void)({ const Value t210684 = P15_88345; ({ const Value t210685[] = {TX(13390), Value(2.0), Value(3.66), Value(0.8), ({ const Value t210686 = K2_88342; ({ const Value t210687[] = {G.WHITE17_3410, Value(0.95)}; invoke(t210686, NM(555), SITE(132657), t210687, uint32_t(2)); }); })}; invoke(t210684, NM(39), SITE(132658), t210685, uint32_t(5)); }); });
(void)({ const Value t210688 = P15_88345; ({ const Value t210689[] = {Value((-8.0)), Value(0.8), Value(14.0), Value(2.0), ({ const Value t210690 = K2_88342; ({ const Value t210691[] = {({ const Value t210692 = K2_88342; ({ const Value t210693[] = {({ const Value t210694 = L5_88347; ({ const Value t210695[] = {listed({Value(88.0), Value(106.0), Value(112.0)})}; invoke(t210694, NM(193), SITE(132659), t210695, uint32_t(1)); }); }), G.WARM18_3411, Value((0.85 * num(get(L5_88347, NM(65), SITE(132660)))))}; invoke(t210692, NM(556), SITE(132661), t210693, uint32_t(3)); }); })}; invoke(t210690, NM(555), SITE(132662), t210691, uint32_t(1)); }); })}; invoke(t210688, NM(476), SITE(132663), t210689, uint32_t(5)); }); });
(void)({ const Value t210696 = P15_88345; ({ const Value t210697[] = {listed({listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.0), Value(25.0)})}), listed({listed({Value(27.0), Value(0.0)}), listed({Value(27.0), Value(25.0)})})}), ({ const Value t210698 = T6_88344; ({ const Value t210699[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; invoke(t210698, NM(559), SITE(132664), t210699, uint32_t(1)); }); }), Value(1.4)}; invoke(t210696, NM(210), SITE(132665), t210697, uint32_t(3)); }); });
(void)({ const Value t210700 = P15_88345; ({ const Value t210701[] = {Value(19.0), Value(22.0), Value(13.0), Value(8.0), ({ const Value t210702 = T6_88344; ({ const Value t210703[] = {listed({Value(52.0), Value(92.0), Value(128.0)})}; invoke(t210702, NM(559), SITE(132666), t210703, uint32_t(1)); }); })}; invoke(t210700, NM(476), SITE(132667), t210701, uint32_t(5)); }); });
(void)({ const Value t210704[] = {K2_88342, P15_88345, TX(12525), Value(25.5), Value(26.4), Value(2.6), get(G.NEON3_3169, NM(1107), SITE(132668))}; call(G.neonText2_3177, undefined, t210704, uint32_t(7)); });
(void)({ const Value t210705[] = {K2_88342, P15_88345, TX(13391), Value(25.5), Value(23.4), Value(1.9), get(G.NEON3_3169, NM(613), SITE(132669))}; call(G.neonText2_3177, undefined, t210705, uint32_t(7)); });
(void)({ const Value t210706[] = {K2_88342, i_88343, Value((num(get(i_88343, NM(493), SITE(132670))) - 5.0)), listed({listed({Value((-32.0)), TX(12528), TX(13067), Value(1.0)}), listed({Value((-52.0)), TX(2243), TX(13392), Value(1.0)}), listed({Value(38.0), TX(12528), TX(11993), Value((-1.0))})})}; call(G.cars4_3424, undefined, t210706, uint32_t(4)); });
(void)({ const Value t210707[] = {K2_88342, P15_88345, listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(2.0), Value(5.0)}), listed({Value(14.0), Value(5.0)})}), G.WHITE17_3410}; call(G.lampRow_3234, undefined, t210707, uint32_t(4)); });
return undefined;
}
// function 110777
Value w14640(const Call& c) { (void)c;   const Value K2_88543 = c.fn->held_()[0]; const Value q2_88544 = c.fn->held_()[1];  Value __88547 = c[0]; Value e_88548 = c[1]; 
const Value t211229 = listOf(({ Value t211228 = get(K2_88543, NM(502), SITE(133005)); f418(t211228, Value(2.0), e_88548, get(q2_88544, NM(495), SITE(133006))); })); Value u_88549 = element(t211229, 0.0); Value r4_88550 = element(t211229, 1.0); Value a2_88551 = ({ const Value t211230[] = {Value(1.0)}; call(r4_88550, undefined, t211230, uint32_t(1)); });
return listed({listed({Value((0.3 + (num(a2_88551) * 0.24))), Value((2.2 - (0.5 * num(u_88549))))}), listed({Value((0.24 + (num(a2_88551) * 0.4))), Value((1.8 - (0.9 * num(u_88549))))})});
}
// panthersign 111017
Value w14670(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88743 = c[0]; Value q2_88744 = c[1]; Value T6_88745 = c[2]; 
Value P15_88746 = ({ const Value t211789[] = {K2_88743, T6_88745}; call(G.small6_3422, undefined, t211789, uint32_t(2)); });
(void)({ const Value t211790 = P15_88746; ({ const Value t211791[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.6)})})}), ({ const Value t211792 = T6_88745; ({ const Value t211793[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; invoke(t211792, NM(204), SITE(133399), t211793, uint32_t(1)); }); }), Value(1.7)}; invoke(t211790, NM(210), SITE(133400), t211791, uint32_t(3)); }); });
(void)({ const Value t211794 = P15_88746; ({ const Value t211795[] = {listed({listed({Value((-1.0)), Value(2.6)}), listed({Value(0.0), Value(3.6)}), listed({Value(1.0), Value(2.6)}), listed({Value(0.0), Value(1.6)})}), ({ const Value t211796 = T6_88745; ({ const Value t211797[] = {listed({Value(228.0), Value(186.0), Value(62.0)})}; invoke(t211796, NM(204), SITE(133401), t211797, uint32_t(1)); }); })}; invoke(t211794, NM(562), SITE(133402), t211795, uint32_t(2)); }); });
(void)({ const Value t211798 = P15_88746; ({ const Value t211799[] = {listed({listed({Value((-0.5)), Value(2.4)}), listed({Value((-0.52)), Value(2.7), Value((-0.3)), Value(2.72)}), listed({Value(0.2), Value(2.74)}), listed({Value(0.3), Value(2.86), Value(0.48), Value(2.8)}), listed({Value(0.5), Value(2.64)}), listed({Value(0.3), Value(2.56)}), listed({Value(0.3), Value(2.28)}), listed({Value(0.2), Value(2.28)}), listed({Value(0.14), Value(2.5)}), listed({Value((-0.2)), Value(2.5)}), listed({Value((-0.34)), Value(2.28)}), listed({Value((-0.42)), Value(2.28)})}), ({ const Value t211800 = K2_88743; ({ const Value t211801[] = {G.BLACK15_3412, Value(0.9)}; invoke(t211800, NM(555), SITE(133403), t211801, uint32_t(2)); }); }), Value(false)}; invoke(t211798, NM(747), SITE(133404), t211799, uint32_t(3)); }); });
(void)({ const Value t211802 = P15_88746; ({ const Value t211803[] = {Value((-0.7)), Value(1.0), Value(1.4), Value(0.5), ({ const Value t211804 = T6_88745; ({ const Value t211805[] = {listed({Value(228.0), Value(186.0), Value(62.0)})}; invoke(t211804, NM(204), SITE(133405), t211805, uint32_t(1)); }); })}; invoke(t211802, NM(476), SITE(133406), t211803, uint32_t(5)); }); });
(void)({ const Value t211806 = P15_88746; ({ const Value t211807[] = {TX(13429), Value(0.0), Value(1.14), Value(0.24), ({ const Value t211808 = K2_88743; ({ const Value t211809[] = {G.BLACK15_3412}; invoke(t211808, NM(555), SITE(133407), t211809, uint32_t(1)); }); })}; invoke(t211806, NM(39), SITE(133408), t211807, uint32_t(5)); }); });
return undefined;
}
// cabin 112200
Value w14735(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89075 = c[0]; Value P15_89076 = c[1]; Value a2_89077 = c[2]; Value y_89078 = c[3]; Value w_89079 = c[4]; Value h4_89080 = c[5]; Value wall6_89081 = c[6]; Value roof6_89082 = c[7]; Value i_89083 = c[8]; Value t212615 = c[9]; if (t212615.undef()) t212615 = Value(object()); Value o_89084 = t212615; 
(void)({ const Value t212616 = P15_89076; ({ const Value t212617[] = {a2_89077, y_89078, w_89079, h4_89080, wall6_89081}; invoke(t212616, NM(476), SITE(133919), t212617, uint32_t(5)); }); });
if (truthy(get(o_89084, NM(246), SITE(133920)))) {
(void)({ const Value t212618 = P15_89076; ({ const Value t212619[] = {listed({listed({Value((num(a2_89077) - 0.6)), Value((num(add(y_89078, h4_89080)) - 0.1))}), listed({add(a2_89077, Value((num(w_89079) * 0.24))), ({ Value t212620 = add(y_89078, h4_89080); add(t212620, get(o_89084, NM(246), SITE(133921))); })}), listed({add(a2_89077, Value((num(w_89079) * 0.76))), ({ Value t212621 = add(y_89078, h4_89080); add(t212621, get(o_89084, NM(246), SITE(133922))); })}), listed({add(add(a2_89077, w_89079), Value(0.6)), Value((num(add(y_89078, h4_89080)) - 0.1))})}), roof6_89082}; invoke(t212618, NM(562), SITE(133923), t212619, uint32_t(2)); }); });
} else {
(void)({ const Value t212622 = P15_89076; ({ const Value t212623[] = {listed({listed({Value((num(a2_89077) - 0.6)), Value((num(add(y_89078, h4_89080)) - 0.1))}), listed({add(a2_89077, Value((num(w_89079) / 2.0))), ({ Value t212625 = add(y_89078, h4_89080); add(t212625, ({ const Value t212624 = get(o_89084, NM(145), SITE(133924)); truthy(t212624) ? t212624 : Value(2.4); })); })}), listed({add(add(a2_89077, w_89079), Value(0.6)), Value((num(add(y_89078, h4_89080)) - 0.1))})}), roof6_89082}; invoke(t212622, NM(562), SITE(133925), t212623, uint32_t(2)); }); });
}
{ double e_89085 = 0.0;
for (; ({ double t212628 = e_89085; less(Value(t212628), ({ const Value t212627 = get(o_89084, NM(126), SITE(133926)); truthy(t212627) ? t212627 : Value(2.0); }), 0); }); (e_89085 = (e_89085 + 1.0))) {
(void)({ const Value t212629 = P15_89076; ({ const Value t212630[] = {Value((num(add(a2_89077, Value(({ double t212632 = (num(w_89079) * (e_89085 + 0.5)); (t212632 / num(({ const Value t212631 = get(o_89084, NM(126), SITE(133927)); truthy(t212631) ? t212631 : Value(2.0); }))); })))) - 0.6)), add(y_89078, Value((num(h4_89080) * 0.32))), Value(1.2), Value((num(h4_89080) * 0.42)), ({ const Value t212633[] = {K2_89075, ({ const Value t212634[] = {i_89083, Value(e_89085), Value(double(i32((num(a2_89077) * 3.0)) | i32(0.0)))}; call(G.hash_268, undefined, t212634, uint32_t(3)); })}; call(G.pane7_3173, undefined, t212633, uint32_t(2)); })}; invoke(t212629, NM(476), SITE(133928), t212630, uint32_t(5)); }); });
} }
return undefined;
}
// function 112896
Value w14802(const Call& c) { (void)c;     Value x_89582 = c[0]; 
return listed({listed({x_89582, Value(0.0)}), listed({x_89582, Value(f14799(x_89582))})});
}
// function 113308
Value w14844(const Call& c) { (void)c;     Value x_89872 = c[0]; 
return listed({listed({x_89872, Value((-0.5))}), listed({x_89872, Value(2.2)})});
}
// shellpickers 113476
Value w14861(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89993 = c[0]; Value q2_89994 = c[1]; Value T6_89995 = c[2]; 
(void)({ const Value t215598 = K2_89993; ({ const Value t215599[] = {get(q2_89994, NM(103), SITE(135502)), get(q2_89994, NM(493), SITE(135503)), ({ Obj* t215600 = object(5); copyInto(t215600, ({ const Value t215601 = K2_89993; ({ const Value t215602[] = {get(q2_89994, NM(495), SITE(135504))}; invoke(t215601, NM(631), SITE(135505), t215602, uint32_t(1)); }); })); t215600->put(NM(361), TX(1076)); t215600->put(NM(370), Value(1.0)); t215600->put(NM(297), Value(1.0)); t215600->put(NM(469), TX(13204)); Value{t215600}; })}; invoke(t215598, NM(505), SITE(135506), t215599, uint32_t(3)); }); });
(void)({ const Value t215603 = K2_89993; ({ const Value t215604[] = {add(get(q2_89994, NM(103), SITE(135507)), Value(2.4)), add(get(q2_89994, NM(493), SITE(135508)), Value(1.0)), ({ Obj* t215605 = object(3); copyInto(t215605, ({ const Value t215606 = K2_89993; ({ const Value t215607[] = {add(get(q2_89994, NM(495), SITE(135509)), Value(1.0))}; invoke(t215606, NM(631), SITE(135510), t215607, uint32_t(1)); }); })); t215605->put(NM(370), Value((-1.0))); t215605->put(NM(361), TX(1413)); Value{t215605}; })}; invoke(t215603, NM(505), SITE(135511), t215604, uint32_t(3)); }); });
(void)({ const Value t215608 = K2_89993; ({ const Value t215609[] = {add(get(q2_89994, NM(103), SITE(135512)), Value(4.0)), get(q2_89994, NM(493), SITE(135513)), ({ Obj* t215610 = object(4); copyInto(t215610, ({ const Value t215611 = K2_89993; ({ const Value t215612[] = {add(get(q2_89994, NM(495), SITE(135514)), Value(2.0))}; invoke(t215611, NM(631), SITE(135515), t215612, uint32_t(1)); }); })); t215610->put(NM(152), Value(0.6)); t215610->put(NM(361), TX(1076)); t215610->put(NM(370), Value((-1.0))); Value{t215610}; })}; invoke(t215608, NM(505), SITE(135516), t215609, uint32_t(3)); }); });
Value P15_89996 = ({ const Value t215613[] = {K2_89993, T6_89995}; call(G.S02_3526, undefined, t215613, uint32_t(2)); }); Value f3_89997 = get(T6_89995, NM(204), SITE(135517));
(void)({ const Value t215614 = P15_89996; ({ const Value t215615[] = {listed({listed({Value(4.7), Value(0.0)}), listed({Value(4.62), Value(0.3)}), listed({Value(5.0), Value(0.3)}), listed({Value(4.92), Value(0.0)})}), ({ const Value t215616[] = {listed({Value(226.0), Value(84.0), Value(72.0)})}; call(f3_89997, undefined, t215616, uint32_t(1)); })}; invoke(t215614, NM(562), SITE(135518), t215615, uint32_t(2)); }); });
{ double e_89998 = 0.0;
for (; (e_89998 < 8.0); (e_89998 = (e_89998 + 1.0))) {
(void)({ const Value t215618 = P15_89996; ({ const Value t215619[] = {Value(({ double t215622 = ((-3.0) + (e_89998 * 0.5)); (t215622 + (num(({ const Value t215620 = T6_89995; ({ const Value t215621[] = {Value(e_89998)}; invoke(t215620, NM(61), SITE(135519), t215621, uint32_t(1)); }); })) * 0.3)); })), Value(0.05), Value(0.06), ({ const Value t215623[] = {(truthy(double(i32(e_89998) & i32(1.0))) ? listed({Value(240.0), Value(214.0), Value(196.0)}) : listed({Value(214.0), Value(170.0), Value(150.0)}))}; call(f3_89997, undefined, t215623, uint32_t(1)); }), Value(false)}; invoke(t215618, NM(349), SITE(135520), t215619, uint32_t(5)); }); });
} }
return undefined;
}
// function 114085
Value w14932(const Call& c) { Globals& G = *now_; (void)c;     Value e_90325 = c[0]; 
return ({ const Value t216438 = ({ const Value t216437[] = {e_90325}; call(G.night6_3560, undefined, t216437, uint32_t(1)); }); !truthy(t216438) ? t216438 : Value(less(get(get(e_90325, NM(501), SITE(135982)), NM(489), SITE(135983)), Value(0.05), 0)); });
}
// function 115041
Value w14997(const Call& c) { (void)c;      
return Value(0.0);
}
// levelled 115368
Value w15026(const Call& c) { Globals& G = *now_; (void)c;     Value w_90540 = c[0]; Value X_90541 = c[1]; Value z_90542 = c[2]; 
double q2_90543 = 0.0;
for (Walk t216725(listed({X_90541, Value((num(X_90541) - 1200.0)), add(X_90541, Value(1200.0))})); t216725.next();) { Value s2_90544 = t216725.now();
{
Value d_90545 = get(({ const Value t216726[] = {w_90540, s2_90544}; call(G.chapter_3605, undefined, t216726, uint32_t(2)); }), NM(1060), SITE(136248));
if (truthy(d_90545)) {
(void)(q2_90543 = ({ double t216729 = q2_90543; Jmax(t216729, (1.0 - num(({ const Value t216727[] = {Value(({ double t216728 = (num(X_90541) - num(get(d_90545, NM(331), SITE(136249)))); Jhypot(t216728, (num(z_90542) - num(get(d_90545, NM(1745), SITE(136250))))); })), add(get(d_90545, NM(329), SITE(136251)), Value(10.0)), add(get(d_90545, NM(329), SITE(136252)), Value(260.0))}; call(G.ease_267, undefined, t216727, uint32_t(3)); })))); }));
}
}
}
return Value(q2_90543);
}
// glow 115471
Value w15039(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90588 = c[0]; Value y_90589 = c[1]; Value r4_90590 = c[2]; Value v_90591 = c[3]; Value a2_90592 = c[4]; 
const Value t216821 = self; needObject(t216821); Value c2_90593 = get(t216821, NM(186), SITE(136319)); Value g_90594 = ({ const Value t216822 = c2_90593; ({ const Value t216823[] = {x_90588, y_90589, Value(0.0), x_90588, y_90589, r4_90590}; invoke(t216822, NM(44), SITE(136320), t216823, uint32_t(6)); }); });
(void)({ const Value t216824 = g_90594; ({ const Value t216825[] = {Value(0.0), ({ const Value t216826[] = {v_90591, a2_90592}; call(G.css3_3622, undefined, t216826, uint32_t(2)); })}; invoke(t216824, NM(45), SITE(136321), t216825, uint32_t(2)); }); });
(void)({ const Value t216827 = g_90594; ({ const Value t216828[] = {Value(0.4), ({ const Value t216829[] = {v_90591, Value((num(a2_90592) * 0.3))}; call(G.css3_3622, undefined, t216829, uint32_t(2)); })}; invoke(t216827, NM(45), SITE(136322), t216828, uint32_t(2)); }); });
(void)({ const Value t216830 = g_90594; ({ const Value t216831[] = {Value(1.0), ({ const Value t216832[] = {v_90591, Value(0.0)}; call(G.css3_3622, undefined, t216832, uint32_t(2)); })}; invoke(t216830, NM(45), SITE(136323), t216831, uint32_t(2)); }); });
(void)({ const Value t216833 = g_90594; set(c2_90593, NM(27), t216833, SITE(136324)); t216833; });
(void)({ const Value t216834 = c2_90593; ({ const Value t216835[] = {Value((num(x_90588) - num(r4_90590))), Value((num(y_90589) - num(r4_90590))), Value((2.0 * num(r4_90590))), Value((2.0 * num(r4_90590)))}; invoke(t216834, NM(46), SITE(136325), t216835, uint32_t(4)); }); });
return undefined;
}
// sport 116065
Value w15102(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91007 = c[0]; Value w_91008 = c[1]; Value h4_91009 = c[2]; Value sd_91010 = c[3]; Value n3_91011 = c[4]; 
double t_91012 = Jmod((Jmod(num(n3_91011), 5.0) + 5.0), 5.0); double H7_91013 = Jmin(num(h4_91009), 10.0); Value st6_91014 = ({ Value t217611 = G.STONE3_3631; element(t217611, Jmod(num(sd_91010), 5.0)); }); double u_91015 = Jmod((Jmod(std::floor((num(n3_91011) / 5.0)), 3.0) + 3.0), 3.0); Value col_91016 = element(listed({listed({Value(62.0), Value(128.0), Value(160.0)}), listed({Value(198.0), Value(96.0), Value(62.0)}), listed({Value(96.0), Value(142.0), Value(84.0)}), listed({Value(206.0), Value(160.0), Value(70.0)}), listed({Value(130.0), Value(96.0), Value(150.0)})}), Jmod((t_91012 + (u_91015 * (truthy(t_91012) ? 2.0 : 0.0))), 5.0));
(void)({ const Value t217612 = B14_91007; ({ const Value t217613[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(H7_91013), st6_91014}; invoke(t217612, NM(476), SITE(136640), t217613, uint32_t(5)); }); });
(void)({ const Value t217614 = B14_91007; ({ const Value t217615[] = {listed({listed({Value((-7.2)), Value(H7_91013)}), listed({Value((-7.2)), Value((H7_91013 + 0.8))}), listed({Value(0.0), Value((H7_91013 + 2.0)), Value(7.2), Value((H7_91013 + 0.8))}), listed({Value(7.2), Value(H7_91013)})}), col_91016}; invoke(t217614, NM(562), SITE(136641), t217615, uint32_t(2)); }); });
(void)({ const Value t217616 = B14_91007; ({ const Value t217617[] = {Value((-6.6)), Value(0.8), Value(13.2), Value((H7_91013 - 2.2)), ({ const Value t217618 = B14_91007; ({ const Value t217619[] = {listed({Value(214.0), Value(236.0), Value(240.0)}), Value(0.95), Value(0.6)}; invoke(t217618, NM(220), SITE(136642), t217619, uint32_t(3)); }); }), Value(0.7)}; invoke(t217616, NM(476), SITE(136643), t217617, uint32_t(6)); }); });
Value F6_91017 = (truthy(get(B14_91007, NM(126), SITE(136644))) ? ({ const Value t217620[] = {listed({Value(70.0), Value(60.0), Value(56.0)})}; call(G.css4_3649, undefined, t217620, uint32_t(1)); }) : listed({Value(92.0), Value(84.0), Value(78.0)}));
if ((t_91012 == 0.0)) {
{
(void)({ const Value t217621 = B14_91007; ({ const Value t217622[] = {Value((-6.6)), Value(0.8), Value(13.2), Value(1.1), ({ const Value t217623[] = {B14_91007, listed({Value(80.0), Value(176.0), Value(204.0)}), Value(0.8)}; call(G.dim3_3650, undefined, t217623, uint32_t(3)); }), Value(0.4)}; invoke(t217621, NM(476), SITE(136645), t217622, uint32_t(6)); }); });
for (Walk t217624(listed({Value((-5.0)), Value((-1.4)), Value(2.6)})); t217624.next();) { Value x_91022 = t217624.now();
{
(void)({ const Value t217625 = B14_91007; ({ const Value t217626[] = {x_91022, Value(2.0), Value(0.15), F6_91017}; invoke(t217625, NM(349), SITE(136646), t217626, uint32_t(4)); }); });
(void)({ const Value t217627 = B14_91007; ({ const Value t217628[] = {listed({listed({Value((num(x_91022) - 0.2)), Value(1.95)}), listed({Value((num(x_91022) - 0.7)), Value(2.3)})}), F6_91017, Value(0.1)}; invoke(t217627, NM(49), SITE(136647), t217628, uint32_t(3)); }); });
}
}
(void)({ const Value t217629 = B14_91007; ({ const Value t217630[] = {listed({listed({Value(5.4), Value(0.8)}), listed({Value(5.4), Value(4.6)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.14)}; invoke(t217629, NM(49), SITE(136648), t217630, uint32_t(3)); }); });
(void)({ const Value t217631 = B14_91007; ({ const Value t217632[] = {Value(3.9), Value(4.6), Value(1.8), Value(0.14), G.WHITE19_3644}; invoke(t217631, NM(476), SITE(136649), t217632, uint32_t(5)); }); });
(void)f15103(Value(4.4), Value(4.75), 1.0, B14_91007, F6_91017);
}
} else {
if ((t_91012 == 1.0)) {
{
{ double i_91023 = 0.0;
for (; (i_91023 < 40.0); (i_91023 = (i_91023 + 1.0))) {
(void)({ const Value t217634 = B14_91007; ({ const Value t217635[] = {Value(((-6.2) + (12.4 * num(({ const Value t217636[] = {sd_91010, Value(i_91023)}; call(G.hash_268, undefined, t217636, uint32_t(2)); }))))), Value((1.0 + ((H7_91013 - 3.0) * num(({ const Value t217637[] = {sd_91010, Value(i_91023), Value(2.0)}; call(G.hash_268, undefined, t217637, uint32_t(3)); }))))), Value(0.12), ({ Value t217638 = listed({listed({Value(224.0), Value(92.0), Value(70.0)}), listed({Value(240.0), Value(190.0), Value(70.0)}), listed({Value(90.0), Value(160.0), Value(110.0)}), listed({Value(90.0), Value(130.0), Value(190.0)})}); element(t217638, double(i32(i_91023) & i32(3.0))); })}; invoke(t217634, NM(349), SITE(136650), t217635, uint32_t(4)); }); });
} }
for (Walk t217639(listed({listed({Value((-4.0)), Value(3.0)}), listed({Value(0.5), Value(1.4)}), listed({Value(3.6), Value(4.6)})})); t217639.next();) { const Value t217640 = listOf(t217639.now()); Value x_91024 = element(t217640, 0.0); Value y_91025 = element(t217640, 1.0);
{
(void)f15103(x_91024, y_91025, 1.0, B14_91007, F6_91017);
(void)({ const Value t217641 = B14_91007; ({ const Value t217642[] = {listed({listed({x_91024, add(y_91025, Value(1.2))}), listed({add(x_91024, Value(0.1)), Value((H7_91013 - 1.5))})}), listed({Value(230.0), Value(220.0), Value(90.0)}), Value(0.04)}; invoke(t217641, NM(49), SITE(136651), t217642, uint32_t(3)); }); });
}
}
}
} else {
if ((t_91012 == 2.0)) {
{
for (Walk t217643(listed({Value((-5.6)), Value(4.0)})); t217643.next();) { Value x_91026 = t217643.now();
{
(void)({ const Value t217644 = B14_91007; ({ const Value t217645[] = {listed({listed({x_91026, Value(0.8)}), listed({x_91026, Value(4.4)})}), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.1)}; invoke(t217644, NM(49), SITE(136652), t217645, uint32_t(3)); }); });
(void)({ const Value t217646 = B14_91007; ({ const Value t217647[] = {add(x_91026, Value(0.2)), Value(4.0), Value(1.1), Value(0.8), G.WHITE19_3644, Value(0.5)}; invoke(t217646, NM(476), SITE(136653), t217647, uint32_t(6)); }); });
}
}
(void)f15103(Value((-2.8)), Value(2.6), 1.0, B14_91007, F6_91017);
(void)f15103(Value((-0.4)), Value(0.8), MISSING, B14_91007, F6_91017);
(void)f15103(Value(2.0), Value(1.4), 1.0, B14_91007, F6_91017);
(void)({ const Value t217648 = B14_91007; ({ const Value t217649[] = {Value((-2.0)), Value(5.0), Value(0.15), listed({Value(224.0), Value(122.0), Value(52.0)})}; invoke(t217648, NM(349), SITE(136654), t217649, uint32_t(4)); }); });
}
} else {
if ((t_91012 == 3.0)) {
{
for (Walk t217650(listed({Value((-5.0)), Value((-2.4)), Value(0.4), Value(3.0)})); t217650.next();) { Value x_91027 = t217650.now();
{
(void)f15103(x_91027, Value(0.8), 1.0, B14_91007, F6_91017);
(void)({ const Value t217651 = B14_91007; ({ const Value t217652[] = {listed({listed({Value((num(x_91027) - 0.5)), Value(0.85)}), listed({add(x_91027, Value(0.9)), Value(1.0)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.16)}; invoke(t217651, NM(49), SITE(136655), t217652, uint32_t(3)); }); });
(void)({ const Value t217653 = B14_91007; ({ const Value t217654[] = {listed({listed({add(x_91027, Value(0.9)), Value(1.0)}), listed({add(x_91027, Value(0.8)), Value(2.2)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.08)}; invoke(t217653, NM(49), SITE(136656), t217654, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t217655 = B14_91007; ({ const Value t217656[] = {listed({listed({Value((-6.4)), Value(2.6)}), listed({Value(6.4), Value(2.6)})}), listed({Value(230.0), Value(230.0), Value(226.0)}), Value(0.06)}; invoke(t217655, NM(49), SITE(136657), t217656, uint32_t(3)); }); });
for (Walk t217657(listed({Value((-3.0)), Value(3.2)})); t217657.next();) { Value x_91028 = t217657.now();
(void)f15103(x_91028, Value(0.8), 1.0, B14_91007, F6_91017);
}
(void)({ const Value t217658 = B14_91007; ({ const Value t217659[] = {listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.0), Value(1.9)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.1)}; invoke(t217658, NM(49), SITE(136658), t217659, uint32_t(3)); }); });
}
}
}
}
}
{ double x_91029 = (-6.6);
for (; (x_91029 < 6.8); (void)(x_91029 = (x_91029 + 2.2))) {
(void)({ const Value t217661 = B14_91007; ({ const Value t217662[] = {listed({listed({Value(x_91029), Value(0.8)}), listed({Value(x_91029), Value((H7_91013 - 1.4))})}), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.1)}; invoke(t217661, NM(49), SITE(136659), t217662, uint32_t(3)); }); });
} }
(void)({ const Value t217663 = B14_91007; ({ const Value t217664[] = {Value((-3.4)), Value((H7_91013 - 1.25)), Value(6.8), Value(1.0), (truthy(get(B14_91007, NM(126), SITE(136661))) ? ({ const Value t217665[] = {({ const Value t217666 = col_91016; ({ const Value t217667[] = {Value(function(w15104, "", 1, {}, 2))}; invoke(t217666, NM(16), SITE(136660), t217667, uint32_t(1)); }); })}; call(G.css4_3649, undefined, t217665, uint32_t(1)); }) : col_91016), Value(0.4)}; invoke(t217663, NM(476), SITE(136662), t217664, uint32_t(6)); }); });
(void)({ const Value t217668 = B14_91007; ({ const Value t217669[] = {element(element(G.HALLS2_3660, u_91015), t_91012), Value(0.0), Value((H7_91013 - 1.05)), Value(0.66), G.WHITE19_3644}; invoke(t217668, NM(39), SITE(136663), t217669, uint32_t(5)); }); });
(void)({ const Value t217670[] = {B14_91007, Value(5.3), Value(1.3), Value(2.3), col_91016}; call(G.door2_3652, undefined, t217670, uint32_t(5)); });
return undefined;
}
// slide 116182
Value w15117(const Call& c) { (void)c;     Value B14_91067 = c[0]; 
(void)({ const Value t217768 = B14_91067; ({ const Value t217769[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(4.4)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.12)}; invoke(t217768, NM(49), SITE(136701), t217769, uint32_t(3)); }); });
(void)({ const Value t217770 = B14_91067; ({ const Value t217771[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(4.4)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.12)}; invoke(t217770, NM(49), SITE(136702), t217771, uint32_t(3)); }); });
{ double y_91068 = 0.4;
for (; (y_91068 < 3.4); (void)(y_91068 = (y_91068 + 0.36))) {
(void)({ const Value t217773 = B14_91067; ({ const Value t217774[] = {listed({listed({Value((-2.0)), Value(y_91068)}), listed({Value((-1.2)), Value(y_91068)})}), listed({Value(214.0), Value(174.0), Value(92.0)}), Value(0.07)}; invoke(t217773, NM(49), SITE(136703), t217774, uint32_t(3)); }); });
} }
(void)({ const Value t217775 = B14_91067; ({ const Value t217776[] = {Value((-2.1)), Value(3.3), Value(1.2), Value(0.14), listed({Value(214.0), Value(174.0), Value(92.0)})}; invoke(t217775, NM(476), SITE(136704), t217776, uint32_t(5)); }); });
(void)({ const Value t217777 = B14_91067; ({ const Value t217778[] = {listed({listed({Value((-2.3)), Value(4.4)}), listed({Value((-1.6)), Value(5.2)}), listed({Value((-0.9)), Value(4.4)})}), listed({Value(198.0), Value(84.0), Value(66.0)})}; invoke(t217777, NM(562), SITE(136705), t217778, uint32_t(2)); }); });
(void)({ const Value t217779 = B14_91067; ({ const Value t217780[] = {listed({listed({Value((-1.0)), Value(3.4)}), listed({Value(2.4), Value(0.5)}), listed({Value(3.4), Value(0.35)})}), listed({Value(240.0), Value(190.0), Value(70.0)}), Value(0.34)}; invoke(t217779, NM(49), SITE(136706), t217780, uint32_t(3)); }); });
(void)({ const Value t217781 = B14_91067; ({ const Value t217782[] = {listed({listed({Value(0.9), Value(1.7)}), listed({Value(0.9), Value(0.0)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.1)}; invoke(t217781, NM(49), SITE(136707), t217782, uint32_t(3)); }); });
return undefined;
}
// more 117430
Value w15215(const Call& c) { (void)c;     Value K2_91405 = c[0]; Value Q6_91406 = c[1]; Value U2_91407 = c[2]; 
return f3499(K2_91405, Q6_91406, 57.4, U2_91407);
}
// a 118382
Value w15244(const Call& c) { (void)c;   const Value q2_91458 = c.fn->held_()[0];  Value z_91475 = c[0]; 
return Value((({ Value t218659 = get(q2_91458, NM(331), SITE(137328)); (num(t218659) - f15243(z_91475, q2_91458)); }) + 14.0));
}
// PY 119512
Value w15294(const Call& c) { (void)c;   const Value S44_91666 = c.fn->held_()[0];  Value y_91670 = c[0]; 
return Value(((-num(y_91670)) * num(S44_91666)));
}
// function 120311
Value w15366(const Call& c) { (void)c;   const Value h4_92116 = c.fn->held_()[0]; const Value p_92118 = c.fn->held_()[1];  const Value t220525 = listOf(c[0]); Value x_92121 = element(t220525, 0.0); Value y_92122 = element(t220525, 1.0); Value i_92123 = c[1]; 
return listed({x_92121, add(y_92122, Value((num(h4_92116) * (0.86 + (0.14 * std::sin(({ double t220526 = (M_PI * num(i_92123)); (t220526 / (num(lengthOf(p_92118, SITE(138348))) - 1.0)); })))))))});
}
// drill 121269
Value w15432(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92511 = c[0]; Value q2_92512 = c[1]; Value T6_92513 = c[2]; 
Value P15_92514 = ({ const Value t221467[] = {K2_92511, T6_92513}; call(G.small8_3839, undefined, t221467, uint32_t(2)); }); Value f3_92515 = get(T6_92513, NM(204), SITE(138959)); double a2_92516 = (num(get(K2_92511, NM(502), SITE(138960))) * 6.0);
(void)({ const Value t221468 = T6_92513; ({ const Value t221469[] = {get(T6_92513, NM(7), SITE(138961)), get(T6_92513, NM(8), SITE(138962)), Value(3.0)}; invoke(t221468, NM(239), SITE(138963), t221469, uint32_t(3)); }); });
(void)({ const Value t221470 = P15_92514; ({ const Value t221471[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value(0.0), Value(6.4)}), listed({Value(1.8), Value(0.0)})}), listed({listed({Value((-1.0)), Value(2.8)}), listed({Value(1.0), Value(2.8)})})}), null, Value(1.2)}; invoke(t221470, NM(210), SITE(138964), t221471, uint32_t(3)); }); });
(void)({ const Value t221472 = P15_92514; ({ const Value t221473[] = {listed({listed({listed({Value(0.0), Value(6.2)}), listed({Value(0.0), Value(0.0)})})}), null, Value(2.0)}; invoke(t221472, NM(210), SITE(138965), t221473, uint32_t(3)); }); });
(void)({ const Value t221474 = P15_92514; ({ const Value t221475[] = {Value((-0.5)), Value((3.0 + (0.9 * std::sin((num(get(K2_92511, NM(502), SITE(138966))) * 0.4))))), Value(1.0), Value(1.1), ({ const Value t221476[] = {listed({Value(206.0), Value(160.0), Value(62.0)})}; call(f3_92515, undefined, t221476, uint32_t(1)); })}; invoke(t221474, NM(476), SITE(138967), t221475, uint32_t(5)); }); });
(void)({ const Value t221477 = P15_92514; ({ const Value t221478[] = {listed({listed({listed({Value(((-0.5) * std::cos(a2_92516))), Value(1.0)}), listed({Value((0.5 * std::cos(a2_92516))), Value(1.3)})})}), null, Value(1.2)}; invoke(t221477, NM(210), SITE(138968), t221478, uint32_t(3)); }); });
(void)({ const Value t221479 = P15_92514; ({ const Value t221480[] = {listed({listed({Value(0.4), Value(0.0)}), listed({Value(1.4), Value(0.9), Value(2.8), Value(0.0)})}), ({ const Value t221481[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; call(f3_92515, undefined, t221481, uint32_t(1)); })}; invoke(t221479, NM(747), SITE(138969), t221480, uint32_t(2)); }); });
(void)({ const Value t221482[] = {K2_92511, Value((num(get(q2_92512, NM(103), SITE(138970))) - 3.2)), get(q2_92512, NM(493), SITE(138971)), made(SHAPE(2183), {Value(1.0), TX(1076), element(G.HUE2_3847, 2.0)})}; call(G.who_3848, undefined, t221482, uint32_t(4)); });
return undefined;
}
// rope 121943
Value w15509(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92844 = c[0]; Value P15_92845 = c[1]; Value a2_92846 = c[2]; Value b_92847 = c[3]; Value y_92848 = c[4]; Value sag_92849 = c[5]; Value t222083 = c[6]; if (t222083.undef()) t222083 = y_92848; Value y2_92850 = t222083; 
Value f3_92851 = ({ const Value t222084[] = {K2_92844}; call(G.near6_3171, undefined, t222084, uint32_t(1)); });
(void)({ const Value t222085 = P15_92845; ({ const Value t222086[] = {listed({listed({a2_92846, y_92848}), listed({Value((num(add(a2_92846, b_92847)) / 2.0)), Value(({ double t222087 = (num(add(y_92848, y2_92850)) / 2.0); (t222087 - (num(sag_92849) * 2.0)); })), b_92847, y2_92850})}), null, ({ const Value t222088[] = {listed({Value(206.0), Value(186.0), Value(136.0)})}; call(f3_92851, undefined, t222088, uint32_t(1)); })}; invoke(t222085, NM(747), SITE(139284), t222086, uint32_t(3)); }); });
Value l_92852 = Value(array());
{ double i_92853 = 1.0;
for (; (i_92853 < 4.0); (i_92853 = (i_92853 + 1.0))) {
{
double u_92854 = (i_92853 / 4.0); Value x_92855 = ({ const Value t222090[] = {a2_92846, b_92847, Value(u_92854)}; call(G.mix3_265, undefined, t222090, uint32_t(3)); }); double t_92856 = ({ Value t222092 = ({ const Value t222091[] = {y_92848, y2_92850, Value(u_92854)}; call(G.mix3_265, undefined, t222091, uint32_t(3)); }); (num(t222092) - (((num(sag_92849) * 4.0) * u_92854) * (1.0 - u_92854))); }); double k_92857 = Jmin(0.5, ((num(b_92847) - num(a2_92846)) * 0.07));
(void)({ const Value t222093 = l_92852; ({ const Value t222094[] = {listed({listed({x_92855, Value(t_92856)}), listed({add(x_92855, Value((k_92857 * 0.4))), Value((t_92856 - (k_92857 * 0.5)))}), listed({Value((num(x_92855) - (k_92857 * 0.1))), Value((t_92856 - (k_92857 * 0.6)))}), listed({add(x_92855, Value((k_92857 * 0.4))), Value((t_92856 - (k_92857 * 1.2)))})})}; invoke(t222093, NM(2), SITE(139285), t222094, uint32_t(1)); }); });
}
} }
(void)({ const Value t222095 = P15_92845; ({ const Value t222096[] = {l_92852, ({ const Value t222097[] = {listed({Value(244.0), Value(242.0), Value(234.0)})}; call(f3_92851, undefined, t222097, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P15_92845, NM(302), SITE(139286))))))}; invoke(t222095, NM(210), SITE(139287), t222096, uint32_t(3)); }); });
return undefined;
}
// shape8 122105
Value w15531(const Call& c) { (void)c;     Value k_93002 = c[0]; Value f3_93003 = c[1]; Value t222322 = c[2]; if (t222322.undef()) t222322 = Value(6.0); Value n3_93004 = t222322; 
return Value(function(w15532, "", 3, {n3_93004, f3_93003}, 2));
}
// step3 126053
Value w15737(const Call& c) { (void)c;     Value u_94296 = c[0]; 
return Value(((num(u_94296) / 0.72) * M_PI));
}
// rail 126096
Value w15749(const Call& c) { Globals& G = *now_; (void)c;     Value t_94351 = c[0]; 
return Value(Jmin(1.0, ({ double t225507 = ({ double t225505 = (0.06 + (0.7 * num(({ const Value t225503[] = {t_94351, Value(8.2), Value(1.2)}; call(G.bump2_4068, undefined, t225503, uint32_t(3)); })))); (t225505 + (0.4 * num(({ const Value t225504[] = {t_94351, Value(13.0), Value(3.0)}; call(G.bump2_4068, undefined, t225504, uint32_t(3)); })))); }); (t225507 + (0.9 * num(({ const Value t225506[] = {t_94351, Value(19.6), Value(2.0)}; call(G.bump2_4068, undefined, t225506, uint32_t(3)); })))); })));
}
// road5 127322
Value w15879(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95181 = c[0]; Value o_95182 = c[1]; 
(void)({ const Value t227960[] = {K2_95181, o_95182}; call(G.centre_7967, undefined, t227960, uint32_t(2)); });
(void)f3892(K2_95181, o_95182);
(void)f4001(K2_95181);
(void)f3901(K2_95181);
return undefined;
}
// valley3 127574
Value w15909(const Call& c) { Globals& G = *now_; (void)c;     Value X_95289 = c[0]; Value z_95290 = c[1]; Value base11_95291 = c[2]; Value k_95292 = c[3]; Value sd_95293 = c[4]; 
Value n3_95294 = ({ const Value t228045[] = {sd_95293, k_95292, X_95289, Value(((num(z_95290) * 0.42) + 200.0)), Value(((num(z_95290) * 0.15) + 60.0)), Value(((num(z_95290) * 0.05) + 20.0))}; call(G.N35_4101, undefined, t228045, uint32_t(6)); }); double edge7_95295 = (210.0 + (90.0 * num(({ const Value t228046[] = {sd_95293, Value(611.0), Value((num(X_95289) / 1100.0))}; call(G.noise_269, undefined, t228046, uint32_t(3)); })))); double off3_95296 = Jmax(0.0, (num(z_95290) - edge7_95295)); Value r4_95297 = ({ const Value t228047[] = {sd_95293, add(k_95292, Value(100.0)), X_95289, Value(((num(z_95290) * 0.24) + 260.0))}; call(G.ribs2_4103, undefined, t228047, uint32_t(4)); });
return Value(({ double t228052 = ({ double t228051 = ({ double t228050 = ({ double t228049 = ({ double t228048 = (num(base11_95291) - 0.5); (t228048 + ((Jmin(num(z_95290), 260.0) * 0.006) * num(n3_95294))); }); (t228049 + ((Jmin(off3_95296, 900.0) * 0.5) * (0.3 + (1.0 * num(r4_95297))))); }); (t228050 + (less(z_95290, Value(1500.0), 1) ? (200.0 * num(r4_95297)) : 0.0)); }); (t228051 + (less(z_95290, Value(5000.0), 1) ? (460.0 * num(r4_95297)) : 0.0)); }); (t228052 + (less(z_95290, Value(12000.0), 1) ? (700.0 * num(r4_95297)) : 0.0)); }));
}
// species 127796
Value w15920(const Call& c) { (void)c;     Value r4_95322 = c[0]; 
return (less(r4_95322, Value(0.74), 0) ? listed({TX(2387), Value(15.0), Value(29.0)}) : (less(r4_95322, Value(0.86), 0) ? listed({TX(2388), Value(8.0), Value(14.0)}) : (less(r4_95322, Value(0.94), 0) ? listed({TX(2477), Value(5.0), Value(9.0)}) : listed({TX(2576), Value(9.0), Value(14.0)}))));
}
// curved 128548
Value w15965(const Call& c) { (void)c;     Value q2_95513 = c[0]; Value s2_95514 = c[1]; 
Value L5_95515 = Value(0.0); double x_95516 = (num(s2_95514) - num(get(q2_95513, NM(123), SITE(142709)))); Value a2_95517 = ({ const Value t228562 = get(q2_95513, NM(60), SITE(142710)); truthy(t228562) ? t228562 : Value(0.0); }); Value turn8_95518 = Value(0.0);
Value one11_95519 = Value(function(w15966, "one11", 2, {}, 2));
for (Walk t228563(get(q2_95513, NM(100), SITE(142711))); t228563.next();) { Value c2_95529 = t228563.now();
{
(void)(L5_95515 = ({ Value t228564 = L5_95515; add(t228564, element(c2_95529, 0.0)); }));
(void)(turn8_95518 = ({ Value t228566 = turn8_95518; add(t228566, ({ const Value t228565[] = {c2_95529, element(c2_95529, 0.0)}; call(one11_95519, undefined, t228565, uint32_t(2)); })); }));
}
}
if ((x_95516 < 0.0)) {
return a2_95517;
}
double n3_95520 = std::floor(({ double t228567 = x_95516; (t228567 / num(L5_95515)); }));
(void)(a2_95517 = ({ Value t228568 = a2_95517; add(t228568, Value((n3_95520 * num(turn8_95518)))); }));
(void)(x_95516 = ({ double t228569 = x_95516; (t228569 - (n3_95520 * num(L5_95515))); }));
for (Walk t228570(get(q2_95513, NM(100), SITE(142712))); t228570.next();) { Value c2_95530 = t228570.now();
{
if ((x_95516 <= 0.0)) {
break;
}
(void)(a2_95517 = ({ Value t228573 = a2_95517; add(t228573, ({ const Value t228571[] = {c2_95530, Value(({ double t228572 = x_95516; Jmin(t228572, num(element(c2_95530, 0.0))); }))}; call(one11_95519, undefined, t228571, uint32_t(2)); })); }));
(void)(x_95516 = ({ double t228574 = x_95516; (t228574 - num(element(c2_95530, 0.0))); }));
}
}
return a2_95517;
}
// function 129025
Value w16024(const Call& c) { (void)c; Value self = c.self;    Value a2_95769 = c[0]; Value b_95770 = c[1]; 
Value out10_95771 = Value(array());
(void)({ const Value t228988 = self; ({ const Value t228989[] = {Value((num(add(a2_95769, b_95770)) / 2.0)), Value(function(w16025, "", 1, {a2_95769, b_95770, out10_95771}, 2)), Value(1100.0), Value(4.0)}; invoke(t228988, NM(1936), SITE(143090), t228989, uint32_t(4)); }); });
return out10_95771;
}
// function 129035
Value w16027(const Call& c) { (void)c;   const Value a2_95774 = c.fn->held_()[0]; const Value b_95775 = c.fn->held_()[1]; const Value side8_95776 = c.fn->held_()[2]; Box* out10_95777 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value K2_95778 = c[0]; 
(void)(out10_95777->v = ({ const Value t228997 = ({ const Value t228995 = K2_95778; ({ const Value t228996[] = {a2_95774, b_95775, side8_95776}; invoke(t228995, NM(1478), SITE(143096), t228996, uint32_t(3)); }); }); ({ const Value t228998[] = {Value(function(w16028, "", 1, {a2_95774, b_95775}, 2))}; invoke(t228997, NM(70), SITE(143097), t228998, uint32_t(1)); }); }));
return Value(1.0);
}
// function 130811
Value w16100(const Call& c) { (void)c;     const Value t229461 = listOf(c[0]); Value x_96137 = element(t229461, 0.0); Value o_96138 = element(t229461, 1.0); 
return listed({Value((-num(x_96137))), o_96138});
}
// of2 132356
Value w16216(const Call& c) { Globals& G = *now_; (void)c;     Value set8_96817 = c[0]; Value n3_96818 = c[1]; 
Value id_96819 = add(set8_96817, n3_96818);
Value q2_96820 = ({ const Value t230384 = G.READ_4371; ({ const Value t230385[] = {id_96819}; invoke(t230384, NM(75), SITE(143933), t230385, uint32_t(1)); }); });
if (!truthy(q2_96820)) {
{
Value l_96821 = ({ const Value t230387 = ({ Value t230386 = element(G.MIX2_4370, set8_96817); element(t230386, add(n3_96818, Value(1.0))); }); ({ const Value t230388[] = {TX(1)}; invoke(t230387, NM(20), SITE(143934), t230388, uint32_t(1)); }); });
(void)({ const Value t230389 = G.READ_4371; ({ const Value t230390[] = {id_96819, (q2_96820 = made(SHAPE(2249), {element(l_96821, 0.0), f16217(element(l_96821, 1.0)), f16217(element(l_96821, 2.0)), (equal(element(l_96821, 3.0), TX(114)) ? null : element(l_96821, 3.0)), f16217(element(l_96821, 4.0)), (equal(element(l_96821, 5.0), TX(114)) ? null : element(l_96821, 5.0)), element(l_96821, 6.0), Value(equal(element(l_96821, 7.0), TX(53))), Value(equal(element(l_96821, 7.0), TX(1399))), ({ Value t230391 = G.FROM_4369; element(t230391, element(element(G.MIX2_4370, set8_96817), 0.0)); })}))}; invoke(t230389, NM(76), SITE(143935), t230390, uint32_t(2)); }); });
}
}
return q2_96820;
}
// function 132639
Value w16220(const Call& c) { (void)c;     Value l_96827 = c[0]; 
return ({ const Value t230401 = ({ const Value t230399 = l_96827; ({ const Value t230400[] = {regex(TX(13830), "g")}; invoke(t230399, NM(309), SITE(143940), t230400, uint32_t(1)); }); }); ({ const Value t230402[] = {Value(function(w16221, "", 1, {}, 2))}; invoke(t230401, NM(16), SITE(143941), t230402, uint32_t(1)); }); });
}
// straw 133462
Value w16314(const Call& c) { (void)c;   const Value K2_97463 = c.fn->held_()[0]; const Value a2_97464 = c.fn->held_()[1]; const Value b_97465 = c.fn->held_()[2]; const Value g_97466 = c.fn->held_()[3]; const Value S44_97469 = c.fn->held_()[4];  Value A3_97504 = c[0]; Value B14_97505 = c[1]; 
return f16309(A3_97504, B14_97505, 1.12, Value(function(w16315, "", 3, {K2_97463}, 2)), a2_97464, b_97465, g_97466, S44_97469);
}
// drums 133478
Value w16318(const Call& c) { (void)c;   const Value lime_97467 = c.fn->held_()[0]; const Value K2_97463 = c.fn->held_()[1]; const Value g_97466 = c.fn->held_()[2]; const Value a2_97464 = c.fn->held_()[3]; const Value b_97465 = c.fn->held_()[4]; const Value S44_97469 = c.fn->held_()[5];  Value A3_97524 = c[0]; Value B14_97525 = c[1]; 
return f16309(A3_97524, B14_97525, 1.7, Value(function(w16319, "", 3, {lime_97467, K2_97463, B14_97525, g_97466}, 2)), a2_97464, b_97465, g_97466, S44_97469);
}
// europe 135545
Value w16424(const Call& c) { Globals& G = *now_; (void)c;     Value R6_98039 = c[0]; 
return (truthy(get(R6_98039, NM(3418), SITE(145416))) ? ({ const Value t233314[] = {listed({Value(260.0), Value(236.0), Value(120.0), Value(90.0)}), listed({Value(480.0), Value(440.0), Value(192.0), Value(130.0)})}; call(G.own6_4460, undefined, t233314, uint32_t(2)); }) : (truthy(get(R6_98039, NM(662), SITE(145415))) ? ({ const Value t233315[] = {listed({Value(480.0), Value(452.0), Value(208.0), Value(100.0)})}; call(G.own6_4460, undefined, t233315, uint32_t(1)); }) : (truthy(get(R6_98039, NM(661), SITE(145414))) ? ({ const Value t233316[] = {listed({Value(260.0), Value(170.0), Value(84.0), Value(70.0)}), listed({Value(480.0), Value(330.0), Value(220.0), Value(90.0)})}; call(G.own6_4460, undefined, t233316, uint32_t(2)); }) : (truthy(get(R6_98039, NM(2915), SITE(145413))) ? ({ const Value t233317[] = {listed({Value(150.0), Value(226.0), Value(116.0), Value(60.0)}), listed({Value(480.0), Value(330.0), Value(208.0), Value(130.0)})}; call(G.own6_4460, undefined, t233317, uint32_t(2)); }) : (truthy(get(R6_98039, NM(2916), SITE(145412))) ? ({ const Value t233318[] = {listed({Value(260.0), Value(176.0), Value(104.0), Value(90.0)}), listed({Value(480.0), Value(330.0), Value(208.0), Value(170.0)})}; call(G.own6_4460, undefined, t233318, uint32_t(2)); }) : null)))));
}
// mixc10 135567
Value w16429(const Call& c) { (void)c;     Value a2_98045 = c[0]; Value b_98046 = c[1]; Value t_98047 = c[2]; 
return listed({({ Value t233334 = element(a2_98045, 0.0); add(t233334, Value((({ Value t233333 = element(b_98046, 0.0); (num(t233333) - num(element(a2_98045, 0.0))); }) * num(t_98047)))); }), ({ Value t233336 = element(a2_98045, 1.0); add(t233336, Value((({ Value t233335 = element(b_98046, 1.0); (num(t233335) - num(element(a2_98045, 1.0))); }) * num(t_98047)))); }), ({ Value t233338 = element(a2_98045, 2.0); add(t233338, Value((({ Value t233337 = element(b_98046, 2.0); (num(t233337) - num(element(a2_98045, 2.0))); }) * num(t_98047)))); })});
}
// narrow 135906
Value w16474(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_98289 = c[0]; 
if (truthy(({ const Value t233854 = ({ const Value t233853[] = {get(self, NM(4), SITE(145798)), Value((num(s2_98289) - 2.0)), add(s2_98289, Value(2.0))}; call(G.locksNear_3590, undefined, t233853, uint32_t(3)); }); ({ const Value t233855[] = {Value(function(w16475, "", 1, {s2_98289}, 2))}; invoke(t233854, NM(73), SITE(145799), t233855, uint32_t(1)); }); }))) {
return Value(true);
}
Value t_98290 = get(({ const Value t233856 = get(self, NM(4), SITE(145800)); ({ const Value t233857[] = {s2_98289}; invoke(t233856, NM(480), SITE(145801), t233857, uint32_t(1)); }); }), NM(176), SITE(145802));
return ({ const bool t233864 = (((!!truthy(t_98290) && less(s2_98289, get(t_98290, NM(103), SITE(145803)), 1)) && less(s2_98289, get(t_98290, NM(101), SITE(145804)), 0)) && !truthy(({ const Value t233858 = get(t_98290, NM(102), SITE(145805)); ({ const Value t233859[] = {Value(function(w16476, "", 1, {s2_98289}, 2))}; invoke(t233858, NM(73), SITE(145806), t233859, uint32_t(1)); }); }))); t233864 ? Value(t233864) : ({ const Value t233862 = ({ const Value t233860 = get(self, NM(4), SITE(145807)); ({ const Value t233861[] = {Value((num(s2_98289) - 1.0)), add(s2_98289, Value(1.0)), TX(61)}; invoke(t233860, NM(100), SITE(145808), t233861, uint32_t(3)); }); }); ({ const Value t233863[] = {Value(function(w16477, "", 1, {s2_98289}, 2))}; invoke(t233862, NM(73), SITE(145809), t233863, uint32_t(1)); }); }); });
}
// W9 135991
Value f16491(Value f3_98374, Value v_98375, Value S03_98355) { 
return listed({Value((num(({ double t234001 = Jmod(num(S03_98355), 4000.0); add(Value(t234001), get(f3_98374, NM(103), SITE(145957))); })) - num(S03_98355))), v_98375});
}
Value w16491(const Call& c) { (void)c; const Value S03_98355 = c.fn->held_()[0]; return Value(f16491(c[0], c[1], S03_98355)); }
// front 136491
Value w16608(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_99038 = c[0]; Value i_99039 = c[1]; Value out10_99040 = c[2]; Value paint4_99041 = c[3]; 
Value Q6_99042 = ({ const Value t234925[] = {get(get(self, NM(268), SITE(146377)), NM(4), SITE(146378)), get(i_99039, NM(806), SITE(146379)), get(i_99039, NM(271), SITE(146380))}; call(G.place32_3723, undefined, t234925, uint32_t(3)); }); Value sum5_99043 = (({ Value t234927 = get(get(i_99039, NM(806), SITE(146387)), NM(60), SITE(146388)); !equal(t234927, ({ 0.0; undefined; })); }) ? ({ Value t234926 = get(get(i_99039, NM(806), SITE(146381)), NM(60), SITE(146382)); add(t234926, get(get(i_99039, NM(806), SITE(146383)), NM(129), SITE(146384))); }) : Value((2.0 * num(get(get(i_99039, NM(806), SITE(146385)), NM(331), SITE(146386)))))); Value X2_99044 = add((less(get(i_99039, NM(271), SITE(146391)), Value(0.0), 0) ? get(i_99039, NM(477), SITE(146389)) : Value(((num(sum5_99043) - num(get(i_99039, NM(477), SITE(146390)))) - 50.0))), Value(25.0)); Value g_99045 = ({ const Value t234928 = get(get(self, NM(268), SITE(146392)), NM(4), SITE(146393)); ({ const Value t234929[] = {({ const Value t234930 = Q6_99042; ({ const Value t234931[] = {X2_99044}; invoke(t234930, NM(103), SITE(146394), t234931, uint32_t(1)); }); })}; invoke(t234928, NM(42), SITE(146395), t234929, uint32_t(1)); }); }); Value flat12_99046 = ({ const Value t234932 = global(NM(50), SITE(146396)); ({ const Value t234933[] = {({ const Value t234934 = global(NM(50), SITE(146397)); ({ const Value t234935[] = {Q6_99042}; invoke(t234934, NM(1608), SITE(146398), t234935, uint32_t(1)); }); }), made(SHAPE(2288), {Value(function(w16609, "ground", 0, {g_99045}, 2))})}; invoke(t234932, NM(55), SITE(146399), t234933, uint32_t(2)); }); });
(void)({ const Value t234937 = ({ const Value t234936[] = {made(SHAPE(2289), {X2_99044, Value(60.0), add(g_99045, Value(0.2)), Value(8.5), Value(2.2), Value(1024.0), Value(512.0), Value(!truthy(get(i_99039, NM(1985), SITE(146400)))), Value(25.2)}), Value(function(w16610, "", 1, {g_99045, flat12_99046, X2_99044, self}, 2))}; call(paint4_99041, undefined, t234936, uint32_t(2)); }); set(i_99039, NM(1820), t234937, SITE(146401)); t234937; });
if (!truthy(get(i_99039, NM(1820), SITE(146402)))) {
return undefined;
}
Value T6_99047 = ({ const Value t234944 = ({ Value t234939; t234939 = ({ const Value t234940 = get(get(i_99039, NM(1820), SITE(146403)), NM(621), SITE(146404)); if (t234940.none()) goto L234938; get(t234940, NM(688), SITE(146405)); }); L234938: t234939; }); truthy(t234944) ? t234944 : ({ Value t234942; t234942 = ({ const Value t234943 = get(i_99039, NM(1985), SITE(146406)); if (t234943.none()) goto L234941; get(t234943, NM(688), SITE(146407)); }); L234941: t234942; }); });
if (truthy(({ const Value t234949 = ({ const Value t234945 = T6_99047; !truthy(t234945) ? t234945 : Value(!truthy(lengthOf(get(T6_99047, NM(162), SITE(146408)), SITE(146409)))); }); !truthy(t234949) ? t234949 : Value((({ Value t234948 = lengthOf(({ const Value t234946 = get(T6_99047, NM(140), SITE(146410)); ({ const Value t234947[] = {Value(function(w16612, "", 1, {}, 2))}; invoke(t234946, NM(70), SITE(146411), t234947, uint32_t(1)); }); }), SITE(146412)); (num(t234948) * num(get(T6_99047, NM(681), SITE(146413)))); }) < 3.0)); }))) {
{
(void)({ const Value t234950 = get(i_99039, NM(1820), SITE(146414)); invoke(t234950, NM(735), SITE(146415), nullptr, uint32_t(0)); });
(void)({ const Value t234951 = null; set(i_99039, NM(1820), t234951, SITE(146416)); t234951; });
(void)({ const bool t234952 = true; set(i_99039, NM(1890), Value(t234952), SITE(146417)); t234952; });
return undefined;
}
}
(void)({ const Value t234953 = get(self, NM(65), SITE(146418)); set(i_99039, NM(126), t234953, SITE(146419)); t234953; });
(void)({ Value t234955 = get(i_99039, NM(1820), SITE(146420)); ({ const Value t234954 = listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}); set(t234955, NM(66), t234954, SITE(146421)); t234954; }); });
if (truthy(get(get(i_99039, NM(1820), SITE(146422)), NM(621), SITE(146423)))) {
(void)({ const Value t234956 = get(get(i_99039, NM(1820), SITE(146424)), NM(621), SITE(146425)); set(i_99039, NM(1985), t234956, SITE(146426)); t234956; });
}
(void)({ Value t234958 = get(i_99039, NM(1820), SITE(146428)); ({ const Value t234957 = get(i_99039, NM(1985), SITE(146427)); set(t234958, NM(621), t234957, SITE(146429)); t234957; }); });
(void)({ const Value t234959 = sc_99038; ({ const Value t234960[] = {i_99039, out10_99040}; invoke(t234959, NM(1494), SITE(146430), t234960, uint32_t(2)); }); });
return undefined;
}
// function 136547
Value w16635(const Call& c) { (void)c;   const Value o_99139 = c.fn->held_()[0]; const Value e_99143 = c.fn->held_()[1];  Value f3_99145 = c[0]; 
return add(({ const Value t235087[] = {f3_99145}; call(o_99139, undefined, t235087, uint32_t(1)); }), e_99143);
}
// lake 136624
Value w16670(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99272 = c[0]; Value l_99273 = c[1]; Value o_99274 = c[2]; Value z0_99275 = c[3]; Value z1_99276 = c[4]; Value U2_99277 = c[5]; 
const Value t235213 = k_99272; needObject(t235213); Value band7_99278 = get(t235213, NM(417), SITE(146597)); Value fine2_99279 = get(t235213, NM(285), SITE(146598));
(void)({ const Value t235214[] = {l_99273, ({ const Value t235215[] = {z0_99275}; call(o_99274, undefined, t235215, uint32_t(1)); }), Value(0.02), ({ const Value t235216[] = {z0_99275}; call(o_99274, undefined, t235216, uint32_t(1)); }), Value((-2.7)), listed({Value(96.0), Value(94.0), Value(90.0)}), add(U2_99277, Value(3.0))}; call(band7_99278, undefined, t235214, uint32_t(7)); });
Value n3_99280 = (truthy(fine2_99279) ? listed({Value(62.0), Value(90.0), Value(130.0), Value(190.0), Value(270.0), Value(370.0), Value(498.0)}) : listed({Value(62.0), Value(190.0), Value(370.0), Value(498.0)}));
{ double i_99281 = 0.0;
for (; ({ double t235218 = (i_99281 + 1.0); less(Value(t235218), lengthOf(n3_99280, SITE(146599)), 0); }); (i_99281 = (i_99281 + 1.0))) {
(void)({ const Value t235219[] = {l_99273, ({ const Value t235220[] = {element(n3_99280, i_99281)}; call(o_99274, undefined, t235220, uint32_t(1)); }), Value((-2.6)), ({ const Value t235221[] = {element(n3_99280, (i_99281 + 1.0))}; call(o_99274, undefined, t235221, uint32_t(1)); }), Value((-2.6)), listed({Value(22.0), Value(50.0), Value(64.0)}), add(U2_99277, Value(1.0))}; call(band7_99278, undefined, t235219, uint32_t(7)); });
} }
(void)({ const Value t235222[] = {l_99273, ({ const Value t235223[] = {z1_99276}; call(o_99274, undefined, t235223, uint32_t(1)); }), Value((-2.7)), ({ const Value t235224[] = {z1_99276}; call(o_99274, undefined, t235224, uint32_t(1)); }), Value((-0.2)), listed({Value(120.0), Value(116.0), Value(108.0)}), add(U2_99277, Value(3.0))}; call(band7_99278, undefined, t235222, uint32_t(7)); });
return undefined;
}
// at19 136645
Value f16675(Value p_99325, Value o2_99326, Value y_99327, Value pt_99314) { 
return ({ const Value t235285[] = {p_99325, o2_99326, Value((num(y_99327) - num(get(p_99325, NM(542), SITE(146640)))))}; call(pt_99314, undefined, t235285, uint32_t(3)); });
}
Value w16675(const Call& c) { (void)c; const Value pt_99314 = c.fn->held_()[0]; return Value(f16675(c[0], c[1], c[2], pt_99314)); }
// function 136648
Value w16680(const Call& c) { (void)c;   const Value o_99320 = c.fn->held_()[0];  Value f3_99333 = c[0]; 
return add(({ const Value t235289[] = {f3_99333}; call(o_99320, undefined, t235289, uint32_t(1)); }), Value(3.4));
}
// chute 138503
Value w16799(const Call& c) { Globals& G = *now_; (void)c;      
return G.chute_8121;
}
// quad 140341
Value w16866(const Call& c) { (void)c;     Value V5_100071 = c[0]; Value a2_100072 = c[1]; Value b_100073 = c[2]; Value c2_100074 = c[3]; Value d_100075 = c[4]; Value u0_100076 = c[5]; Value v0_100077 = c[6]; Value u1_100078 = c[7]; Value v1_100079 = c[8]; 
return ({ const Value t236751 = V5_100071; ({ Arr* t236752 = array(18); spread(t236752, a2_100072); t236752->push(u0_100076); t236752->push(v1_100079); spread(t236752, b_100073); t236752->push(u1_100078); t236752->push(v1_100079); spread(t236752, c2_100074); t236752->push(u1_100078); t236752->push(v0_100077); spread(t236752, a2_100072); t236752->push(u0_100076); t236752->push(v1_100079); spread(t236752, c2_100074); t236752->push(u1_100078); t236752->push(v0_100077); spread(t236752, d_100075); t236752->push(u0_100076); t236752->push(v0_100077); const Value t236752r = invoke(t236751, NM(2), SITE(147841), t236752->a, uint32_t(t236752->n)); keep(t236752); t236752r; }); });
}
// floor 141368
Value w16965(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_100552 = c[0]; Value x_100553 = c[1]; Value z_100554 = c[2]; Value s2_100555 = c[3]; 
const Value t237748 = listOf(({ const Value t237746 = get(self, NM(174), SITE(148631)); ({ const Value t237747[] = {add(x_100553, get(out10_100552, NM(7), SITE(148632))), add(z_100554, get(out10_100552, NM(493), SITE(148633))), s2_100555}; invoke(t237746, NM(432), SITE(148634), t237747, uint32_t(3)); }); })); Value X_100556 = element(t237748, 0.0); Value l_100557 = element(t237748, 1.0); Value p_100558 = ({ const Value t237749 = self; ({ const Value t237750[] = {X_100556, out10_100552}; invoke(t237749, NM(178), SITE(148635), t237750, uint32_t(2)); }); }); Value o_100559 = ({ const Value t237751[] = {p_100558, l_100557}; call(G.unbow_4153, undefined, t237751, uint32_t(2)); }); double side8_100560 = (less(o_100559, Value(0.0), 0) ? (-1.0) : 1.0);
return (less(Value(std::fabs(num(o_100559))), add(((side8_100560 < 0.0) ? get(p_100558, NM(1784), SITE(148638)) : get(p_100558, NM(1785), SITE(148639))), Value(0.1)), 0) ? get(p_100558, NM(542), SITE(148636)) : ({ const Value t237752 = self; ({ const Value t237753[] = {p_100558, Value(side8_100560), Value(std::fabs(num(o_100559))), X_100556}; invoke(t237752, NM(1264), SITE(148637), t237753, uint32_t(4)); }); }));
}
// function 141589
Value w17007(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value col_100783 = c.fn->held_()[0]; const Value side8_100781 = c.fn->held_()[1]; const Value at19_100742 = c.fn->held_()[2]; const Value oy_100720 = c.fn->held_()[3];  Value p_100816 = c[0]; Value i_100817 = c[1]; 
Value l_100818 = element(col_100783, i_100817); Value q2_100819 = element(l_100818, (num(lengthOf(l_100818, SITE(149368))) - 1.0)); Value e_100820 = (less(side8_100781, Value(0.0), 0) ? get(p_100816, NM(1784), SITE(149369)) : get(p_100816, NM(1785), SITE(149370))); double o02_100821 = std::fabs(num(({ const Value t238594[] = {p_100816, Value((num(side8_100781) * num(add(e_100820, get(q2_100819, NM(550), SITE(149371))))))}; call(G.bow2_4151, undefined, t238594, uint32_t(2)); }))); Value u0_100822 = ({ const Value t238595[] = {Value((num(add(e_100820, get(q2_100819, NM(550), SITE(149372)))) - o02_100821)), Value(60.0), Value(700.0)}; call(G.ease_267, undefined, t238595, uint32_t(3)); }); Value low9_100823 = ((less(u0_100822, Value(0.02), 1) && equal(get(q2_100819, NM(754), SITE(149379)), null)) ? ({ const Value t238596 = self; ({ const Value t238597[] = {p_100816, side8_100781, Value(o02_100821), (truthy(get(self, NM(606), SITE(149377))) ? Value((num(get(p_100816, NM(542), SITE(149373))) - 30.0)) : ({ const Value t238598 = self; ({ const Value t238599[] = {get(p_100816, NM(103), SITE(149374)), add(e_100820, get(q2_100819, NM(550), SITE(149375)))}; invoke(t238598, NM(3473), SITE(149376), t238599, uint32_t(2)); }); }))}; invoke(t238596, NM(3494), SITE(149378), t238597, uint32_t(4)); }); }) : Value(0.0)); Value deep4_100824 = ((!equal(get(q2_100819, NM(754), SITE(149383)), null) || !less(u0_100822, Value(0.02), 1)) ? get(q2_100819, NM(140), SITE(149380)) : ({ const Value t238600[] = {get(q2_100819, NM(140), SITE(149381)), Value(Jmin(num(get(q2_100819, NM(140), SITE(149382))), num(low9_100823))), u0_100822}; call(G.mix3_265, undefined, t238600, uint32_t(3)); }));
if (truthy(({ const Value t238603 = ({ const Value t238602 = ({ const Value t238601 = get(self, NM(606), SITE(149384)); !truthy(t238601) ? t238601 : Value(!truthy(get(p_100816, NM(1793), SITE(149385)))); }); !truthy(t238602) ? t238602 : Value(less(u0_100822, Value(0.02), 1)); }); !truthy(t238603) ? t238603 : Value(less(deep4_100824, Value((num(get(q2_100819, NM(140), SITE(149386))) - 4.0)), 0)); }))) {
{ double j_100825 = 1.0;
for (; ({ double t238605 = j_100825; less(Value(t238605), lengthOf(l_100818, SITE(149387)), 0); }); (j_100825 = (j_100825 + 1.0))) {
{
Value g_100826 = element(l_100818, j_100825); double r4_100827 = std::fabs(num(({ const Value t238606[] = {p_100816, Value((num(side8_100781) * num(add(e_100820, get(g_100826, NM(550), SITE(149388))))))}; call(G.bow2_4151, undefined, t238606, uint32_t(2)); }))); Value u_100828 = ({ const Value t238607[] = {Value(r4_100827), Value(Jmax((0.4 * o02_100821), Jmin(460.0, (0.85 * o02_100821)))), Value((0.98 * o02_100821))}; call(G.ease_267, undefined, t238607, uint32_t(3)); });
if (less(u_100828, Value(0.0), 1)) {
{
(void)({ const Value t238609 = ({ const Value t238608[] = {get(g_100826, NM(140), SITE(149389)), Value(Jmin(num(get(g_100826, NM(140), SITE(149390))), num(deep4_100824))), u_100828}; call(G.mix3_265, undefined, t238608, uint32_t(3)); }); set(g_100826, NM(140), t238609, SITE(149391)); t238609; });
(void)({ const Value t238611 = ({ double t238610 = (num(side8_100781) * num(add(e_100820, get(g_100826, NM(550), SITE(149392))))); f17000(p_100816, Value(t238610), get(g_100826, NM(140), SITE(149393)), oy_100720); }); set(g_100826, NM(124), t238611, SITE(149394)); t238611; });
}
}
}
} }
}
(void)({ const Value t238612 = l_100818; ({ const Value t238613[] = {({ Obj* t238614 = object(6); copyInto(t238614, q2_100819); t238614->put(NM(124), f17000(p_100816, Value((num(side8_100781) * num(add(e_100820, get(q2_100819, NM(550), SITE(149395)))))), deep4_100824, oy_100720)); t238614->put(NM(140), deep4_100824); t238614->put(NM(550), add(get(q2_100819, NM(550), SITE(149396)), Value(1.0))); t238614->put(NM(334), Value(0.0)); t238614->put(NM(1264), Value((less(u0_100822, Value(0.02), 1) && equal(get(q2_100819, NM(754), SITE(149397)), null)))); Value{t238614}; })}; invoke(t238612, NM(2), SITE(149398), t238613, uint32_t(1)); }); });
for (Walk t238615(listed({Value(4900.0), Value(7200.0)})); t238615.next();) { Value d_100829 = t238615.now();
{
double u_100830 = (1.0 - num(({ const Value t238616[] = {Value(((std::fabs(num(({ const Value t238617[] = {p_100816, Value((num(side8_100781) * num(add(e_100820, d_100829))))}; call(G.bow2_4151, undefined, t238617, uint32_t(2)); }))) - o02_100821) / 900.0))}; call(G.clamp4_264, undefined, t238616, uint32_t(1)); }))); Value h4_100831 = (!equal(get(q2_100819, NM(754), SITE(149407)), null) ? get(q2_100819, NM(140), SITE(149399)) : (less(u0_100822, Value(0.02), 1) ? Value(Jmin(num(deep4_100824), num(({ const Value t238618[] = {Value(({ double t238619 = (num(get(p_100816, NM(542), SITE(149400))) - 30.0); Jmin(t238619, num(get(q2_100819, NM(140), SITE(149401)))); })), get(q2_100819, NM(140), SITE(149402)), Value(u_100830)}; call(G.mix3_265, undefined, t238618, uint32_t(3)); })))) : ({ const Value t238620 = self; ({ const Value t238621[] = {p_100816, side8_100781, add(e_100820, d_100829), Value(Jmin(num(deep4_100824), num(({ const Value t238622[] = {Value(({ double t238623 = (num(get(p_100816, NM(542), SITE(149403))) - 30.0); Jmin(t238623, num(get(q2_100819, NM(140), SITE(149404)))); })), get(q2_100819, NM(140), SITE(149405)), Value(u_100830)}; call(G.mix3_265, undefined, t238622, uint32_t(3)); }))))}; invoke(t238620, NM(3094), SITE(149406), t238621, uint32_t(4)); }); }))); double o_100832 = (num(side8_100781) * num(add(e_100820, d_100829)));
(void)({ const Value t238624 = l_100818; ({ const Value t238625[] = {({ Obj* t238626 = object(6); copyInto(t238626, q2_100819); t238626->put(NM(124), (less(u0_100822, Value(0.02), 1) ? listed({({ Value t238627 = get(p_100816, NM(7), SITE(149408)); add(t238627, Value((num(get(p_100816, NM(186), SITE(149409))) * o_100832))); }), Value((num(h4_100831) - num(oy_100720))), ({ Value t238628 = get(p_100816, NM(493), SITE(149410)); add(t238628, Value((num(get(p_100816, NM(126), SITE(149411))) * o_100832))); })}) : f17000(p_100816, Value(o_100832), h4_100831, oy_100720))); t238626->put(NM(140), h4_100831); t238626->put(NM(550), d_100829); t238626->put(NM(1264), Value((less(u0_100822, Value(0.02), 1) && equal(get(q2_100819, NM(754), SITE(149412)), null)))); t238626->put(NM(334), Value(({ Value t238629 = get(q2_100819, NM(334), SITE(149413)); (num(t238629) * (((u_100830 > 0.0) && less(u0_100822, Value(0.1), 0)) ? 1.0 : 0.0)); }))); Value{t238626}; })}; invoke(t238624, NM(2), SITE(149414), t238625, uint32_t(1)); }); });
}
}
return undefined;
}
// function 141660
Value w17022(const Call& c) { (void)c;   const Value J4_100784 = c.fn->held_()[0];  Value q2_100876 = c[0]; Value j_100877 = c[1]; 
return ({ const bool t238661 = less(j_100877, J4_100784, 3); !t238661 ? Value(t238661) : get(get(q2_100876, NM(1195), SITE(149442)), NM(586), SITE(149443)); });
}
// function 143082
Value w17242(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_102243 = c[0]; 
return (truthy(({ const Value t241109 = self; ({ const Value t241110[] = {k_102243}; invoke(t241109, NM(2098), SITE(151900), t241110, uint32_t(1)); }); })) ? ({ const Value t241105 = self; ({ const Value t241106[] = {k_102243, Value(G.PIECE_4679), Value(10.0), ({ const Value t241107 = self; ({ const Value t241108[] = {k_102243}; invoke(t241107, NM(3476), SITE(151898), t241108, uint32_t(1)); }); }), Value(true)}; invoke(t241105, NM(3515), SITE(151899), t241106, uint32_t(5)); }); }) : null);
}
// function 145126
Value w17360(const Call& c) { (void)c;     Value v_102721 = c[0]; 
return Value((-num(v_102721)));
}
// footOf 145923
Value w17460(const Call& c) { (void)c;     Value most2_103074 = c[0]; Value now4_103075 = c[1]; Value t243282 = c[2]; if (t243282.undef()) t243282 = Value(1.0); Value more8_103076 = t243282; 
return (less(more8_103076, Value(1.6), 1) ? now4_103075 : Value(Jmax(num(most2_103074), num(now4_103075))));
}
// function 146029
Value w17482(const Call& c) { (void)c;     Value a2_103140 = c[0]; Value b_103141 = c[1]; 
return Value(({ Value t243489 = (truthy(get(b_103141, NM(174), SITE(154133))) ? Value(({ Value t243487 = get(b_103141, NM(1236), SITE(154130)); (num(t243487) * Jmin(400.0, num(add(get(b_103141, NM(185), SITE(154131)), Value(6.0))))); })) : add(Value(1000000000000.0), get(b_103141, NM(185), SITE(154132)))); (num(t243489) - num((truthy(get(a2_103140, NM(174), SITE(154137))) ? Value(({ Value t243488 = get(a2_103140, NM(1236), SITE(154134)); (num(t243488) * Jmin(400.0, num(add(get(a2_103140, NM(185), SITE(154135)), Value(6.0))))); })) : add(Value(1000000000000.0), get(a2_103140, NM(185), SITE(154136)))))); }));
}
// spot7 146470
Value w17534(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value A3_103489 = c.fn->held_()[0]; const Value e_103492 = c.fn->held_()[1];  Value s1_103498 = c[0]; Value o_103499 = c[1]; Value h4_103500 = c[2]; Value r4_103501 = c[3]; Value c2_103502 = c[4]; Value a2_103503 = c[5]; 
Value p_103504 = ({ const Value t244188 = self; ({ const Value t244189[] = {s1_103498, o_103499, h4_103500}; invoke(t244188, NM(81), SITE(154652), t244189, uint32_t(3)); }); });
(void)({ const Value t244190 = A3_103489; ({ const Value t244191[] = {listed({({ Value t244192 = element(p_103504, 0.0); add(t244192, element(e_103492, 0.0)); }), ({ Value t244193 = element(p_103504, 1.0); add(t244193, element(e_103492, 1.0)); }), ({ Value t244194 = element(p_103504, 2.0); add(t244194, element(e_103492, 2.0)); })}), r4_103501, listed({Value((num(element(c2_103502, 0.0)) / 255.0)), Value((num(element(c2_103502, 1.0)) / 255.0)), Value((num(element(c2_103502, 2.0)) / 255.0))}), a2_103503}; invoke(t244190, NM(1044), SITE(154653), t244191, uint32_t(4)); }); });
return undefined;
}
// after 152369
Value w17987(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_106229 = c[0]; Value t251351 = c[1]; if (t251351.undef()) t251351 = get(self, NM(219), SITE(160796)); Value t_106230 = t251351; Value t251352 = c[2]; if (t251352.undef()) t251352 = Value(false); Value hot3_106231 = t251352; 
Value g_106232 = get(self, NM(3448), SITE(160797)); Value c2_106233 = get(self, NM(2195), SITE(160798)); Value X_106234 = (truthy(c2_106233) ? Value(({ double t251355 = ({ Value t251354 = ({ Value t251353 = get(self, NM(166), SITE(160799)); add(t251353, get(c2_106233, NM(292), SITE(160800))); }); (num(t251354) - num(get(c2_106233, NM(158), SITE(160801)))); }); (t251355 - num(get(g_106232, NM(166), SITE(160802)))); })) : get(self, NM(321), SITE(160803))); double nose2_106235 = ({ Value t251356 = add(X_106234, get(g_106232, NM(166), SITE(160804))); (num(t251356) - num((truthy(c2_106233) ? get(c2_106233, NM(1990), SITE(160805)) : Value(0.0)))); }); bool sober_106236 = less(get(self, NM(702), SITE(160806)), Value(2.0), 0); double home2_106237 = (num(add(X_106234, get(g_106232, NM(394), SITE(160807)))) - 60.0); Value eng_106238 = add(X_106234, get(get(self, NM(186), SITE(160808)), NM(2134), SITE(160809))); bool front7_106239 = (({ Value t251357 = get(get(self, NM(186), SITE(160810)), NM(2134), SITE(160811)); less(t251357, Value((num(get(self, NM(435), SITE(160812))) * 0.45)), 1); }) && !equal(get(self, NM(83), SITE(160813)), TX(558))); bool modern2_106240 = ({ Value t251358 = get(self, NM(678), SITE(160814)); less(t251358, Value(G.PHONE_5026), 3); }); Value off3_106241 = (truthy(get(self, NM(1082), SITE(160817))) ? listed({({ const Value t251359[] = {({ const Value t251360 = get(self, NM(3447), SITE(160815)); !t251360.none() ? t251360 : Value((num(add(X_106234, get(g_106232, NM(394), SITE(160816)))) - 1.2)); })}; call(G.walk3_5065, undefined, t251359, uint32_t(1)); }), ({ const Value t251361[] = {TX(14035), Value(0.9)}; call(G.act_5069, undefined, t251361, uint32_t(2)); }), ({ const Value t251362[] = {TX(1074)}; call(G.has6_5072, undefined, t251362, uint32_t(1)); }), ({ const Value t251363[] = {Value(20.0), Value(0.5)}; call(G.turn5_5068, undefined, t251363, uint32_t(2)); }), ({ const Value t251364[] = {TX(1072), Value(10000.0)}; call(G.act_5069, undefined, t251364, uint32_t(2)); })}) : listed({({ const Value t251365[] = {Value(home2_106237)}; call(G.walk3_5065, undefined, t251365, uint32_t(1)); })})); bool plane2_106243 = equal(get(self, NM(83), SITE(160818)), TX(558));
Value helm_106244 = listed({({ const Value t251366[] = {TX(14036), Value(1.3)}; call(G.act_5069, undefined, t251366, uint32_t(2)); }), ({ const Value t251367[] = {Value(function(w17989, "", 1, {}, 2))}; call(G.call2_5070, undefined, t251367, uint32_t(1)); })}); Value bye_106245 = listed({f17988(90.0), (less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? ({ const Value t251368[] = {TX(14037), Value(2.2)}; call(G.act_5069, undefined, t251368, uint32_t(2)); }) : ({ const Value t251369[] = {TX(1413), Value(2.4)}; call(G.act_5069, undefined, t251369, uint32_t(2)); })), f17988(180.0)}); Value kick_106247 = listed({({ const Value t251370[] = {Value(((num(X_106234) - num(get(g_106232, NM(61), SITE(160819)))) - 0.42))}; call(G.walk3_5065, undefined, t251370, uint32_t(1)); }), f17988(0.0)});
if (truthy(({ const Value t251373 = ({ const Value t251372 = ({ const bool t251371 = equal(get(self, NM(83), SITE(160820)), TX(772)); !t251371 ? Value(t251371) : c2_106233; }); !truthy(t251372) ? t251372 : get(c2_106233, NM(2163), SITE(160821)); }); !truthy(t251373) ? t251373 : Value(!truthy(hot3_106231)); }))) {
{
Value head6_106251 = listed({({ const Value t251374[] = {add(X_106234, Value(1.1))}; call(G.walk3_5065, undefined, t251374, uint32_t(1)); })}); Value n3_106252 = (sober_106236 ? TX(625) : ({ const Value t251375 = self; ({ const Value t251376[] = {TX(1398), listed({listed({Value(4.0), TX(625)}), listed({Value(2.0), TX(1237)}), listed({Value(2.0), TX(14038)}), listed({Value(2.0), TX(2774)}), listed({Value(1.0), TX(1364)}), listed({Value((modern2_106240 ? 1.5 : 0.0)), TX(498)})})}; invoke(t251375, NM(1128), SITE(160822), t251376, uint32_t(2)); }); }));
return ({ const Value t251393 = element(made(SHAPE(2465), {({ Arr* t251377 = array(4); spread(t251377, head6_106251); t251377->push(({ const Value t251378[] = {TX(625), Value(2.0)}; call(G.act_5069, undefined, t251378, uint32_t(2)); })); t251377->push(({ const Value t251379[] = {TX(1442), Value(1.6)}; call(G.act_5069, undefined, t251379, uint32_t(2)); })); spread(t251377, bye_106245); Value{t251377}; }), ({ Arr* t251380 = array(5); spread(t251380, head6_106251); t251380->push(({ const Value t251381[] = {TX(625), Value(1.4)}; call(G.act_5069, undefined, t251381, uint32_t(2)); })); t251380->push(f17988(90.0)); t251380->push(({ const Value t251382[] = {TX(1237), Value(1.3)}; call(G.act_5069, undefined, t251382, uint32_t(2)); })); t251380->push(f17988(180.0)); Value{t251380}; }), ({ Arr* t251383 = array(4); spread(t251383, head6_106251); t251383->push(({ const Value t251384[] = {TX(1568), Value(1.8)}; call(G.act_5069, undefined, t251384, uint32_t(2)); })); t251383->push(({ const Value t251385[] = {TX(500), Value(0.5)}; call(G.act_5069, undefined, t251385, uint32_t(2)); })); spread(t251383, bye_106245); Value{t251383}; }), ({ Arr* t251386 = array(6); spread(t251386, head6_106251); spread(t251386, helm_106244); t251386->push(({ const Value t251387[] = {TX(500), Value(1.0)}; call(G.act_5069, undefined, t251387, uint32_t(2)); })); t251386->push(f17988(90.0)); t251386->push(({ const Value t251388[] = {TX(1413), Value(2.0)}; call(G.act_5069, undefined, t251388, uint32_t(2)); })); t251386->push(f17988(180.0)); Value{t251386}; }), listed({f17988(90.0), ({ const Value t251389[] = {TX(14037), Value(1.8)}; call(G.act_5069, undefined, t251389, uint32_t(2)); }), ({ const Value t251390[] = {TX(1364), Value(1.9)}; call(G.act_5069, undefined, t251390, uint32_t(2)); }), f17988(180.0)}), ({ Arr* t251391 = array(3); spread(t251391, head6_106251); t251391->push(({ const Value t251392[] = {TX(625), Value(1.4)}; call(G.act_5069, undefined, t251392, uint32_t(2)); })); spread(t251391, f17990(5.0)); Value{t251391}; })}), n3_106252); ({ const Value t251394[] = {off3_106241}; invoke(t251393, NM(358), SITE(160823), t251394, uint32_t(1)); }); });
}
}
if (truthy(hot3_106231)) {
{
Value n3_106253 = (sober_106236 ? TX(14039) : ({ const Value t251395 = self; ({ const Value t251396[] = {TX(5322), listed({listed({Value(3.0), TX(14039)}), listed({Value(2.0), TX(14040)}), listed({Value(2.0), TX(14041)}), listed({Value(1.0), TX(1428)})})}; invoke(t251395, NM(1128), SITE(160824), t251396, uint32_t(2)); }); }));
return ({ Arr* t251397 = array(5); t251397->push(({ const Value t251398[] = {Value((truthy(get(self, NM(1082), SITE(160827))) ? (num(add(X_106234, get(g_106232, NM(394), SITE(160825)))) - 1.5) : ({ Value t251400 = add(X_106234, get(g_106232, NM(394), SITE(160826))); (num(t251400) - num(({ const Value t251399[] = {Value(5.5), Value(7.5)}; call(G.between4_4565, undefined, t251399, uint32_t(2)); }))); }))), Value(4.0)}; call(G.run5_5067, undefined, t251398, uint32_t(2)); })); t251397->push(({ const Value t251401[] = {Value(0.0), Value(0.5)}; call(G.turn5_5068, undefined, t251401, uint32_t(2)); })); spread(t251397, element(made(SHAPE(2466), {listed({({ const Value t251402[] = {TX(625), Value(3.0)}; call(G.act_5069, undefined, t251402, uint32_t(2)); }), ({ const Value t251403[] = {TX(1442), Value(2.0)}; call(G.act_5069, undefined, t251403, uint32_t(2)); }), ({ const Value t251404[] = {TX(14042), Value(6.0)}; call(G.act_5069, undefined, t251404, uint32_t(2)); })}), listed({({ const Value t251405[] = {TX(14040), Value(4.0)}; call(G.act_5069, undefined, t251405, uint32_t(2)); }), ({ const Value t251406[] = {TX(1237), Value(1.4)}; call(G.act_5069, undefined, t251406, uint32_t(2)); }), ({ const Value t251407[] = {TX(14042), Value(4.0)}; call(G.act_5069, undefined, t251407, uint32_t(2)); })}), listed({({ const Value t251408[] = {TX(14041), Value(3.4)}; call(G.act_5069, undefined, t251408, uint32_t(2)); }), ({ const Value t251409[] = {TX(625), Value(5.0)}; call(G.act_5069, undefined, t251409, uint32_t(2)); })}), listed({({ const Value t251410[] = {TX(625), Value(8.0)}; call(G.act_5069, undefined, t251410, uint32_t(2)); }), ({ const Value t251411[] = {TX(1428), Value(2.4)}; call(G.act_5069, undefined, t251411, uint32_t(2)); }), ({ const Value t251412[] = {TX(500), Value(1.0)}; call(G.act_5069, undefined, t251412, uint32_t(2)); })})}), n3_106253)); spread(t251397, bye_106245); spread(t251397, off3_106241); Value{t251397}; });
}
}
if (truthy(c2_106233)) {
{
Value n3_106254 = (sober_106236 ? TX(14043) : ({ const Value t251413 = self; ({ const Value t251414[] = {add(TX(13564), get(c2_106233, NM(2163), SITE(160828))), (truthy(get(c2_106233, NM(2163), SITE(160831))) ? listed({listed({Value(4.0), TX(14043)}), listed({Value(2.0), TX(1237)}), listed({Value(2.0), TX(1568)}), listed({Value(2.0), TX(1212)}), listed({Value(2.0), TX(2774)}), listed({Value(1.0), TX(14038)}), listed({Value(1.4), TX(14040)}), listed({Value((modern2_106240 ? 2.0 : 0.0)), TX(498)}), listed({Value(0.6), TX(1364)}), listed({Value(((less(get(c2_106233, NM(203), SITE(160829)), Value(0.35), 1) && equal(get(self, NM(83), SITE(160830)), TX(2743))) ? 2.5 : 0.0)), TX(267)})}) : listed({listed({Value(3.0), TX(14044)}), listed({Value(3.0), TX(14043)}), listed({Value(1.0), TX(14038)}), listed({Value(2.0), TX(1237)}), listed({Value(1.0), TX(1364)})}))}; invoke(t251413, NM(1128), SITE(160832), t251414, uint32_t(2)); }); })); Value to2_106255 = ({ const Value t251415[] = {Value((nose2_106235 - (plane2_106243 ? 1.9 : 0.75)))}; call(G.walk3_5065, undefined, t251415, uint32_t(1)); });
return ({ const Value t251447 = element(made(SHAPE(2467), {({ Arr* t251416 = array(4); t251416->push(to2_106255); t251416->push(({ const Value t251417[] = {TX(625), Value(2.0)}; call(G.act_5069, undefined, t251417, uint32_t(2)); })); t251416->push(({ const Value t251418[] = {TX(1442), Value(1.8)}; call(G.act_5069, undefined, t251418, uint32_t(2)); })); spread(t251416, bye_106245); Value{t251416}; }), listed({to2_106255, ({ const Value t251419[] = {TX(1568), Value(1.8)}; call(G.act_5069, undefined, t251419, uint32_t(2)); }), ({ const Value t251420[] = {TX(500), Value(0.4)}; call(G.act_5069, undefined, t251420, uint32_t(2)); }), f17988(90.0), ({ const Value t251421[] = {TX(1261), Value(1.4)}; call(G.act_5069, undefined, t251421, uint32_t(2)); }), f17988(180.0)}), listed({to2_106255, ({ const Value t251422[] = {TX(625), Value(1.5)}; call(G.act_5069, undefined, t251422, uint32_t(2)); }), f17988(90.0), ({ const Value t251423[] = {TX(1237), Value(1.4)}; call(G.act_5069, undefined, t251423, uint32_t(2)); }), f17988(180.0)}), ({ Arr* t251424 = array(4); t251424->push(to2_106255); t251424->push(({ const Value t251425[] = {TX(1568), Value(2.2)}; call(G.act_5069, undefined, t251425, uint32_t(2)); })); t251424->push(({ const Value t251426[] = {TX(14034), Value(2.0)}; call(G.act_5069, undefined, t251426, uint32_t(2)); })); spread(t251424, bye_106245); Value{t251424}; }), ({ Arr* t251427 = array(5); spread(t251427, kick_106247); t251427->push(({ const Value t251428[] = {TX(625), Value(1.2)}; call(G.act_5069, undefined, t251428, uint32_t(2)); })); t251427->push(({ const Value t251429[] = {TX(1212), Value(1.05)}; call(G.act_5069, undefined, t251429, uint32_t(2)); })); t251427->push((less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? ({ const Value t251430[] = {TX(1741), Value(1.6)}; call(G.act_5069, undefined, t251430, uint32_t(2)); }) : ({ const Value t251431[] = {TX(14042), Value(1.6)}; call(G.act_5069, undefined, t251431, uint32_t(2)); }))); t251427->push(f17988(180.0)); Value{t251427}; }), ({ Arr* t251432 = array(6); t251432->push(to2_106255); spread(t251432, helm_106244); t251432->push(({ const Value t251433[] = {TX(500), Value(1.4)}; call(G.act_5069, undefined, t251433, uint32_t(2)); })); t251432->push(f17988(90.0)); t251432->push(({ const Value t251434[] = {TX(1413), Value(1.8)}; call(G.act_5069, undefined, t251434, uint32_t(2)); })); t251432->push(f17988(180.0)); Value{t251432}; }), ({ Arr* t251435 = array(4); t251435->push(to2_106255); t251435->push(({ const Value t251436[] = {TX(14038), Value(2.4)}; call(G.act_5069, undefined, t251436, uint32_t(2)); })); t251435->push(({ const Value t251437[] = {TX(500), Value(0.4)}; call(G.act_5069, undefined, t251437, uint32_t(2)); })); spread(t251435, bye_106245); Value{t251435}; }), listed({to2_106255, ({ const Value t251438[] = {TX(14040), Value(2.6)}; call(G.act_5069, undefined, t251438, uint32_t(2)); }), ({ const Value t251439[] = {TX(1237), Value(1.4)}; call(G.act_5069, undefined, t251439, uint32_t(2)); }), f17988(180.0)}), ({ Arr* t251440 = array(5); t251440->push(to2_106255); t251440->push(({ const Value t251441[] = {TX(625), Value(1.4)}; call(G.act_5069, undefined, t251441, uint32_t(2)); })); t251440->push(f17988(180.0)); t251440->push(({ const Value t251442[] = {Value((-1.6))}; call(G.stroll_5066, undefined, t251442, uint32_t(1)); })); spread(t251440, f17990(6.0)); Value{t251440}; }), listed({f17988(90.0), ({ const Value t251443[] = {TX(14037), Value(2.0)}; call(G.act_5069, undefined, t251443, uint32_t(2)); }), ({ const Value t251444[] = {TX(1364), Value(2.0)}; call(G.act_5069, undefined, t251444, uint32_t(2)); }), f17988(180.0)}), listed({to2_106255, ({ const Value t251445[] = {TX(625), Value(1.6)}; call(G.act_5069, undefined, t251445, uint32_t(2)); }), ({ const Value t251446[] = {Value(function(w17991, "", 1, {self}, 2))}; call(G.call2_5070, undefined, t251446, uint32_t(1)); })})}), n3_106254); ({ const Value t251448[] = {off3_106241}; invoke(t251447, NM(358), SITE(160833), t251448, uint32_t(1)); }); });
}
}
if (equal(why_106229, TX(14045))) {
{
Value n3_106257 = (sober_106236 ? TX(1140) : ({ const Value t251449 = self; ({ const Value t251450[] = {TX(14045), listed({listed({Value(3.0), TX(1140)}), listed({Value(2.0), TX(1564)}), listed({Value(2.0), TX(1212)}), listed({Value((modern2_106240 ? 1.0 : 0.0)), TX(498)})})}; invoke(t251449, NM(1128), SITE(160834), t251450, uint32_t(2)); }); })); Value take3_106258 = listed({({ const Value t251451[] = {Value((num(add(X_106234, get(g_106232, NM(394), SITE(160835)))) - 0.35))}; call(G.walk3_5065, undefined, t251451, uint32_t(1)); }), f17988(0.0), ({ const Value t251452[] = {TX(1735), Value(1.3)}; call(G.act_5069, undefined, t251452, uint32_t(2)); }), ({ const Value t251453[] = {TX(1140)}; call(G.has6_5072, undefined, t251453, uint32_t(1)); })});
return ({ const Value t251466 = element(made(SHAPE(2468), {({ Arr* t251454 = array(2); spread(t251454, take3_106258); t251454->push(({ const Value t251455[] = {TX(500), Value(0.5)}; call(G.act_5069, undefined, t251455, uint32_t(2)); })); Value{t251454}; }), ({ Arr* t251456 = array(5); spread(t251456, take3_106258); t251456->push(({ const Value t251457[] = {TX(1140), Value(1.8)}; call(G.act_5069, undefined, t251457, uint32_t(2)); })); t251456->push(f17988(90.0)); t251456->push(({ const Value t251458[] = {TX(1237), Value(1.3)}; call(G.act_5069, undefined, t251458, uint32_t(2)); })); t251456->push(f17988(180.0)); Value{t251456}; }), ({ Arr* t251459 = array(4); spread(t251459, kick_106247); t251459->push(({ const Value t251460[] = {TX(1212), Value(1.05)}; call(G.act_5069, undefined, t251460, uint32_t(2)); })); t251459->push(({ const Value t251461[] = {TX(1442), Value(1.5)}; call(G.act_5069, undefined, t251461, uint32_t(2)); })); spread(t251459, take3_106258); Value{t251459}; }), ({ Arr* t251462 = array(4); spread(t251462, take3_106258); t251462->push(({ const Value t251463[] = {TX(498)}; call(G.has6_5072, undefined, t251463, uint32_t(1)); })); t251462->push(({ const Value t251464[] = {TX(498), Value(4.0)}; call(G.act_5069, undefined, t251464, uint32_t(2)); })); t251462->push(({ const Value t251465[] = {TX(1140)}; call(G.has6_5072, undefined, t251465, uint32_t(1)); })); Value{t251462}; })}), n3_106257); ({ const Value t251467[] = {off3_106241}; invoke(t251466, NM(358), SITE(160836), t251467, uint32_t(1)); }); });
}
}
if (equal(why_106229, TX(1563))) {
{
bool lid6_106259 = (front7_106239 && (equal(get(self, NM(83), SITE(160837)), TX(2743)) || equal(get(self, NM(83), SITE(160838)), TX(766)))); Value at19_106260 = ({ const Value t251468[] = {Value((front7_106239 ? (num(eng_106238) - 0.75) : (num(eng_106238) - 0.2)))}; call(G.walk3_5065, undefined, t251468, uint32_t(1)); }); Value open11_106261 = listed({at19_106260, f17988(0.0), ({ const Value t251469[] = {TX(1735), Value(0.9)}; call(G.act_5069, undefined, t251469, uint32_t(2)); }), ({ const Value t251470[] = {Value(function(w17992, "", 0, {Value(lid6_106259), self}, 2))}; call(G.call2_5070, undefined, t251470, uint32_t(1)); })}); Value n3_106262 = (sober_106236 ? TX(625) : ({ const Value t251471 = self; ({ const Value t251472[] = {TX(1563), listed({listed({Value(3.0), TX(625)}), listed({Value(2.0), TX(5322)}), listed({Value(2.0), TX(1237)}), listed({Value(2.0), TX(14040)}), listed({Value(1.0), TX(14038)}), listed({Value(((lid6_106259 && less(get(self, NM(678), SITE(160839)), Value(2000.0), 0)) ? 2.0 : 0.0)), TX(8151)}), listed({Value((modern2_106240 ? 1.5 : 0.0)), TX(498)})})}; invoke(t251471, NM(1128), SITE(160840), t251472, uint32_t(2)); }); }));
return ({ const Value t251496 = element(made(SHAPE(2469), {({ Arr* t251473 = array(8); spread(t251473, open11_106261); t251473->push(({ const Value t251474[] = {TX(625), Value(1.6)}; call(G.act_5069, undefined, t251474, uint32_t(2)); })); t251473->push(({ const Value t251475[] = {Value(function(w17993, "", 0, {self}, 2))}; call(G.call2_5070, undefined, t251475, uint32_t(1)); })); t251473->push(({ const Value t251476[] = {TX(625), Value(0.25)}; call(G.act_5069, undefined, t251476, uint32_t(2)); })); t251473->push(({ const Value t251477[] = {Value(function(w17994, "", 0, {self}, 2))}; call(G.call2_5070, undefined, t251477, uint32_t(1)); })); t251473->push(({ const Value t251478[] = {TX(14040), Value(1.5)}; call(G.act_5069, undefined, t251478, uint32_t(2)); })); t251473->push(({ const Value t251479[] = {TX(1741), Value(1.3)}; call(G.act_5069, undefined, t251479, uint32_t(2)); })); spread(t251473, bye_106245); Value{t251473}; }), ({ Arr* t251480 = array(4); spread(t251480, open11_106261); t251480->push(({ const Value t251481[] = {TX(625), Value(2.2)}; call(G.act_5069, undefined, t251481, uint32_t(2)); })); t251480->push(({ const Value t251482[] = {TX(1442), Value(1.8)}; call(G.act_5069, undefined, t251482, uint32_t(2)); })); spread(t251480, bye_106245); Value{t251480}; }), ({ Arr* t251483 = array(4); spread(t251483, open11_106261); t251483->push(({ const Value t251484[] = {TX(5322), Value(2.4)}; call(G.act_5069, undefined, t251484, uint32_t(2)); })); t251483->push(({ const Value t251485[] = {TX(625), Value(1.4)}; call(G.act_5069, undefined, t251485, uint32_t(2)); })); t251483->push(f17988(180.0)); Value{t251483}; }), ({ Arr* t251486 = array(5); spread(t251486, open11_106261); t251486->push(({ const Value t251487[] = {TX(625), Value(1.4)}; call(G.act_5069, undefined, t251487, uint32_t(2)); })); t251486->push(f17988(90.0)); t251486->push(({ const Value t251488[] = {TX(1237), Value(1.4)}; call(G.act_5069, undefined, t251488, uint32_t(2)); })); t251486->push(f17988(180.0)); Value{t251486}; }), ({ Arr* t251489 = array(4); t251489->push(at19_106260); t251489->push(f17988(0.0)); t251489->push(({ const Value t251490[] = {TX(14040), Value(2.4)}; call(G.act_5069, undefined, t251490, uint32_t(2)); })); spread(t251489, bye_106245); Value{t251489}; }), listed({at19_106260, f17988(0.0), ({ const Value t251491[] = {TX(625), Value(1.5)}; call(G.act_5069, undefined, t251491, uint32_t(2)); }), ({ const Value t251492[] = {TX(14038), Value(2.4)}; call(G.act_5069, undefined, t251492, uint32_t(2)); }), f17988(180.0)}), ({ Arr* t251493 = array(5); spread(t251493, open11_106261); t251493->push(({ const Value t251494[] = {TX(5322), Value(1.4)}; call(G.act_5069, undefined, t251494, uint32_t(2)); })); t251493->push(f17988(180.0)); t251493->push(({ const Value t251495[] = {Value((-1.5))}; call(G.stroll_5066, undefined, t251495, uint32_t(1)); })); spread(t251493, f17990(6.0)); Value{t251493}; })}), n3_106262); ({ const Value t251497[] = {off3_106241}; invoke(t251496, NM(358), SITE(160841), t251497, uint32_t(1)); }); });
}
}
if (equal(why_106229, TX(178))) {
{
Value m3_106263 = ({ const Value t251498[] = {Value((num(add(X_106234, Value((num(get(self, NM(435), SITE(160842))) * 0.45)))) - 0.4))}; call(G.walk3_5065, undefined, t251498, uint32_t(1)); }); Value n3_106264 = (sober_106236 ? TX(1568) : ({ const Value t251499 = self; ({ const Value t251500[] = {TX(178), listed({listed({Value((truthy(({ const Value t251501 = get(self, NM(476), SITE(160843)); !truthy(t251501) ? t251501 : Value(equal(get(get(self, NM(476), SITE(160844)), NM(1221), SITE(160845)), Value(1.0))); })) ? 4.0 : 0.0)), TX(2784)}), listed({Value(3.0), TX(1568)}), listed({Value(2.0), TX(1212)}), listed({Value(2.0), TX(1237)}), listed({Value(1.0), TX(14042)})})}; invoke(t251499, NM(1128), SITE(160846), t251500, uint32_t(2)); }); }));
return ({ const Value t251516 = element(made(SHAPE(2470), {listed({({ const Value t251502[] = {TX(625), Value(0.8)}; call(G.act_5069, undefined, t251502, uint32_t(2)); }), ({ const Value t251503[] = {Value(function(w17995, "", 1, {self}, 2))}; call(G.call2_5070, undefined, t251503, uint32_t(1)); })}), ({ Arr* t251504 = array(6); t251504->push(m3_106263); t251504->push(f17988(0.0)); t251504->push(({ const Value t251505[] = {TX(1568), Value(2.6)}; call(G.act_5069, undefined, t251505, uint32_t(2)); })); t251504->push(({ const Value t251506[] = {TX(500), Value(0.4)}; call(G.act_5069, undefined, t251506, uint32_t(2)); })); t251504->push(({ const Value t251507[] = {TX(1442), Value(1.5)}; call(G.act_5069, undefined, t251507, uint32_t(2)); })); spread(t251504, bye_106245); Value{t251504}; }), ({ Arr* t251508 = array(4); spread(t251508, kick_106247); t251508->push(({ const Value t251509[] = {TX(1212), Value(1.05)}; call(G.act_5069, undefined, t251509, uint32_t(2)); })); t251508->push(({ const Value t251510[] = {TX(1741), Value(1.3)}; call(G.act_5069, undefined, t251510, uint32_t(2)); })); t251508->push(f17988(180.0)); Value{t251508}; }), listed({m3_106263, f17988(0.0), ({ const Value t251511[] = {TX(1568), Value(1.6)}; call(G.act_5069, undefined, t251511, uint32_t(2)); }), f17988(90.0), ({ const Value t251512[] = {TX(1237), Value(1.4)}; call(G.act_5069, undefined, t251512, uint32_t(2)); }), f17988(180.0)}), listed({({ const Value t251513[] = {Value((num(add(X_106234, get(g_106232, NM(394), SITE(160847)))) - 0.6))}; call(G.walk3_5065, undefined, t251513, uint32_t(1)); }), f17988(0.0), ({ const Value t251514[] = {TX(14042), Value(3.0)}; call(G.act_5069, undefined, t251514, uint32_t(2)); }), ({ const Value t251515[] = {TX(625), Value(1.5)}; call(G.act_5069, undefined, t251515, uint32_t(2)); }), f17988(180.0)})}), n3_106264); ({ const Value t251517[] = {off3_106241}; invoke(t251516, NM(358), SITE(160848), t251517, uint32_t(1)); }); });
}
}
if (equal(why_106229, TX(11934))) {
{
Value b_106266 = ({ const Value t251518 = get(self, NM(2245), SITE(160849)); !truthy(t251518) ? t251518 : get(get(self, NM(2245), SITE(160850)), NM(81), SITE(160851)); }); Value wx_106267 = listed({({ const Value t251519[] = {Value((num(add(X_106234, Value((truthy(b_106266) ? ({ Value t251520 = get(g_106232, NM(149), SITE(160852)); (num(t251520) - num(get(g_106232, NM(3452), SITE(160853)))); }) : ({ Value t251521 = get(g_106232, NM(148), SITE(160854)); (num(t251521) - num(get(g_106232, NM(61), SITE(160855)))); }))))) - 0.42))}; call(G.walk3_5065, undefined, t251519, uint32_t(1)); }), f17988(0.0)}); Value n3_106268 = (sober_106236 ? TX(625) : ({ const Value t251522 = self; ({ const Value t251523[] = {TX(11934), listed({listed({Value(3.0), TX(625)}), listed({Value(2.0), TX(1212)}), listed({Value(2.0), TX(1568)}), listed({Value(1.0), TX(1237)})})}; invoke(t251522, NM(1128), SITE(160856), t251523, uint32_t(2)); }); }));
return ({ const Value t251537 = element(made(SHAPE(2471), {({ Arr* t251524 = array(4); spread(t251524, wx_106267); t251524->push(({ const Value t251525[] = {TX(625), Value(2.0)}; call(G.act_5069, undefined, t251525, uint32_t(2)); })); t251524->push(({ const Value t251526[] = {TX(1442), Value(1.5)}; call(G.act_5069, undefined, t251526, uint32_t(2)); })); spread(t251524, bye_106245); Value{t251524}; }), ({ Arr* t251527 = array(4); spread(t251527, wx_106267); t251527->push(({ const Value t251528[] = {TX(1212), Value(1.05)}; call(G.act_5069, undefined, t251528, uint32_t(2)); })); t251527->push(({ const Value t251529[] = {TX(625), Value(1.6)}; call(G.act_5069, undefined, t251529, uint32_t(2)); })); t251527->push(f17988(180.0)); Value{t251527}; }), ({ Arr* t251530 = array(4); spread(t251530, wx_106267); t251530->push(({ const Value t251531[] = {TX(1568), Value(2.4)}; call(G.act_5069, undefined, t251531, uint32_t(2)); })); t251530->push(({ const Value t251532[] = {TX(14034), Value(1.6)}; call(G.act_5069, undefined, t251532, uint32_t(2)); })); t251530->push(f17988(180.0)); Value{t251530}; }), ({ Arr* t251533 = array(6); spread(t251533, wx_106267); t251533->push(({ const Value t251534[] = {TX(625), Value(1.0)}; call(G.act_5069, undefined, t251534, uint32_t(2)); })); t251533->push(f17988(90.0)); t251533->push(({ const Value t251535[] = {TX(1237), Value(1.4)}; call(G.act_5069, undefined, t251535, uint32_t(2)); })); t251533->push(({ const Value t251536[] = {TX(1413), Value(1.6)}; call(G.act_5069, undefined, t251536, uint32_t(2)); })); t251533->push(f17988(180.0)); Value{t251533}; })}), n3_106268); ({ const Value t251538[] = {off3_106241}; invoke(t251537, NM(358), SITE(160857), t251538, uint32_t(1)); }); });
}
}
if (equal(why_106229, TX(5330))) {
return ({ Arr* t251539 = array(7); t251539->push(({ const Value t251540[] = {Value((num(get(self, NM(101), SITE(160858))) - 0.55))}; call(G.walk3_5065, undefined, t251540, uint32_t(1)); })); t251539->push(({ const Value t251541[] = {TX(625), Value(1.4)}; call(G.act_5069, undefined, t251541, uint32_t(2)); })); t251539->push(f17988(90.0)); t251539->push(({ const Value t251542[] = {TX(296), Value(2.6)}; call(G.act_5069, undefined, t251542, uint32_t(2)); })); t251539->push(({ const Value t251543[] = {TX(1413), Value(2.0)}; call(G.act_5069, undefined, t251543, uint32_t(2)); })); t251539->push(f17988(180.0)); spread(t251539, off3_106241); Value{t251539}; });
}
return ({ Arr* t251544 = array(2); spread(t251544, bye_106245); spread(t251544, off3_106241); Value{t251544}; });
}
// step 152459
Value w18002(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106289 = c[0]; Value dt_106290 = c[1]; Value t251631 = c[2]; if (t251631.undef()) t251631 = ({ const Value t251632 = get(t_106289, NM(1911), SITE(160926)); truthy(t251632) ? t251632 : Value(0.0); }); Value nose2_106291 = t251631; 
(void)({ const Value t251633 = t_106289; set(self, NM(219), t251633, SITE(160927)); t251633; });
if (!truthy(get(self, NM(3448), SITE(160928)))) {
return undefined;
}
(void)(dt_106290 = Value(Jmin(num(dt_106290), 0.05)));
if (!less(dt_106290, Value(0.0), 1)) {
return undefined;
}
Value g_106292 = get(self, NM(3448), SITE(160929)); Value ps_106293 = get(self, NM(2039), SITE(160930)); double v_106294 = (num(({ const Value t251634 = get(t_106289, NM(1991), SITE(160931)); truthy(t251634) ? t251634 : Value(0.0); })) / 3.6);
if (truthy(get(g_106292, NM(244), SITE(160932)))) {
(void)({ const Value t251635 = self; const Value t251637 = get(t251635, NM(381), SITE(160933)); const Value t251638 = add(t251637, Value(({ double t251641 = ({ Value t251640 = ({ const Value t251639[] = {Value(((v_106294 - 14.0) / 12.0))}; call(G.ease10_5017, undefined, t251639, uint32_t(1)); }); (num(t251640) - num(get(self, NM(381), SITE(160934)))); }); (t251641 * Jmin(1.0, (num(dt_106290) * 3.0))); }))); set(t251635, NM(381), t251638, SITE(160935)); t251638; });
}
double w_106295 = (num(({ const Value t251642 = get(t_106289, NM(2774), SITE(160936)); truthy(t251642) ? t251642 : Value(0.0); })) / 3.6); Value ph_106296 = ({ const Value t251643 = get(t_106289, NM(1912), SITE(160937)); truthy(t251643) ? t251643 : Value(0.0); });
(void)({ const double t251644 = v_106294; set(self, NM(296), Value(t251644), SITE(160938)); t251644; });
if ((!equal(get(self, NM(3738), SITE(160939)), null) && (less(nose2_106291, Value((num(get(self, NM(3738), SITE(160940))) - 4.0)), 0) || (less(ph_106296, get(self, NM(3739), SITE(160941)), 0) && less(ph_106296, Value(2.0), 0))))) {
{
(void)({ const Value t251645 = nose2_106291; set(self, NM(166), t251645, SITE(160942)); t251645; });
(void)({ const Value t251646 = self; invoke(t251646, NM(1757), SITE(160943), nullptr, uint32_t(0)); });
}
}
bool hurt_106297 = (((less(get(t_106289, NM(2000), SITE(160944)), Value(0.0), 2) || less(get(t_106289, NM(2007), SITE(160945)), Value(0.0), 2)) || less(get(t_106289, NM(2245), SITE(160946)), Value(0.0), 1)) || less(get(t_106289, NM(2585), SITE(160947)), Value(0.0), 2));
if (truthy(({ const Value t251649 = ({ const Value t251648 = ({ const Value t251647 = get(self, NM(3788), SITE(160948)); !truthy(t251647) ? t251647 : Value(!hurt_106297); }); !truthy(t251648) ? t251648 : Value((v_106294 < 1.0)); }); !truthy(t251649) ? t251649 : Value(!truthy(get(self, NM(2195), SITE(160949)))); }))) {
{
(void)({ const Value t251650 = nose2_106291; set(self, NM(166), t251650, SITE(160950)); t251650; });
(void)({ const Value t251651 = self; invoke(t251651, NM(1757), SITE(160951), nullptr, uint32_t(0)); });
}
}
(void)({ const bool t251652 = hurt_106297; set(self, NM(3788), Value(t251652), SITE(160952)); t251652; });
if (truthy(({ const Value t251654 = ({ const Value t251653 = get(self, NM(2245), SITE(160953)); !truthy(t251653) ? t251653 : Value(!less(get(t_106289, NM(2245), SITE(160954)), Value(0.0), 1)); }); !truthy(t251654) ? t251654 : Value(less(get(get(self, NM(2245), SITE(160955)), NM(174), SITE(160956)), Value(0.4), 1)); }))) {
{
(void)({ const Value t251655 = null; set(self, NM(2245), t251655, SITE(160957)); t251655; });
(void)({ const Value t251656 = get(self, NM(1195), SITE(160958)); ({ const Value t251657[] = {Value(0.0)}; invoke(t251656, NM(204), SITE(160959), t251657, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t251659 = ({ const Value t251658 = get(self, NM(476), SITE(160960)); !truthy(t251658) ? t251658 : Value(less(get(t_106289, NM(2007), SITE(160961)), Value(0.0), 1)); }); !truthy(t251659) ? t251659 : Value(less(get(get(self, NM(476), SITE(160962)), NM(174), SITE(160963)), Value(0.4), 1)); }))) {
{
(void)({ const Value t251660 = null; set(self, NM(476), t251660, SITE(160964)); t251660; });
(void)({ const Value t251661 = get(self, NM(1195), SITE(160965)); ({ const Value t251662[] = {Value(0.0)}; invoke(t251661, NM(204), SITE(160966), t251662, uint32_t(1)); }); });
}
}
(void)({ const Value t251663 = nose2_106291; set(self, NM(3738), t251663, SITE(160967)); t251663; });
(void)({ const Value t251664 = ph_106296; set(self, NM(3739), t251664, SITE(160968)); t251664; });
(void)({ const Value t251665 = nose2_106291; set(self, NM(166), t251665, SITE(160969)); t251665; });
(void)({ const Value t251666 = self; const Value t251668 = get(t251666, NM(502), SITE(160970)); const Value t251669 = add(t251668, dt_106290); set(t251666, NM(502), t251669, SITE(160971)); t251669; });
Value R6_106298 = ({ const Value t251670 = get(self, NM(3767), SITE(160972)); truthy(t251670) ? t251670 : Value(0.0); });
(void)({ const Value t251671 = ps_106293; const Value t251673 = get(t251671, NM(374), SITE(160973)); const Value t251674 = add(t251673, Value(({ double t251676 = ({ Value t251675 = (equal(get(self, NM(2008), SITE(160974)), Value(1.0)) ? Value(v_106294) : add(Value(w_106295), R6_106298)); (num(t251675) * num(dt_106290)); }); (t251676 / num(get(g_106292, NM(61), SITE(160975)))); }))); set(t251671, NM(374), t251674, SITE(160976)); t251674; });
(void)({ const Value t251677 = ps_106293; const Value t251679 = get(t251677, NM(735), SITE(160977)); const Value t251680 = add(t251679, Value(({ double t251682 = ({ Value t251681 = (truthy(get(self, NM(2008), SITE(160978))) ? add(Value(w_106295), R6_106298) : Value(v_106294)); (num(t251681) * num(dt_106290)); }); (t251682 / num(get(g_106292, NM(3452), SITE(160979)))); }))); set(t251677, NM(735), t251680, SITE(160980)); t251680; });
if ((equal(get(self, NM(83), SITE(160981)), TX(558)) && !truthy(get(self, NM(2195), SITE(160982))))) {
(void)({ const Value t251683 = ps_106293; const Value t251685 = get(t251683, NM(411), SITE(160983)); const Value t251686 = add(t251685, Value(({ double t251689 = (({ double t251688 = (num(({ const Value t251687 = get(t_106289, NM(0), SITE(160984)); truthy(t251687) ? t251687 : Value(0.0); })) * 0.45); (t251688 * G.TAU63_5010); }) / 60.0); (t251689 * num(dt_106290)); }))); set(t251683, NM(411), t251686, SITE(160985)); t251686; });
}
if (!truthy(get(self, NM(702), SITE(160986)))) {
{
Value c2_106299 = get(self, NM(1456), SITE(160987));
(void)({ const double t251690 = 1.0; set(c2_106299, NM(1453), Value(t251690), SITE(160988)); t251690; });
(void)({ const Value t251691 = nose2_106291; set(c2_106299, NM(3735), t251691, SITE(160989)); t251691; });
(void)({ const double t251692 = 0.36; set(c2_106299, NM(81), Value(t251692), SITE(160990)); t251692; });
(void)({ const double t251693 = 0.0; set(c2_106299, NM(226), Value(t251693), SITE(160991)); t251693; });
return undefined;
}
}
(void)({ const double t251695 = ({ double t251694 = ((-0.55) + (0.45 * std::sin((num(get(self, NM(502), SITE(160992))) * 0.31)))); (t251694 + (0.2 * std::sin((num(get(self, NM(502), SITE(160993))) * 0.83)))); }); set(self, NM(578), Value(t251695), SITE(160994)); t251695; });
if (truthy(get(self, NM(2195), SITE(160995)))) {
(void)({ const Value t251696 = self; ({ const Value t251697[] = {dt_106290, t_106289}; invoke(t251696, NM(3789), SITE(160996), t251697, uint32_t(2)); }); });
} else {
(void)({ const double t251698 = 0.0; set(self, NM(557), Value(t251698), SITE(160997)); t251698; });
}
if (less(get(self, NM(702), SITE(160998)), Value(1.0), 1)) {
(void)({ const Value t251699 = get(self, NM(2529), SITE(160999)); ({ const Value t251700[] = {t_106289, dt_106290, add(Value(std::fabs(v_106294)), ({ const Value t251701 = get(self, NM(3790), SITE(161000)); truthy(t251701) ? t251701 : Value(0.0); }))}; invoke(t251699, NM(681), SITE(161001), t251700, uint32_t(3)); }); });
}
(void)({ const Value t251702 = self; ({ const Value t251703[] = {t_106289, dt_106290, Value(v_106294), Value(w_106295)}; invoke(t251702, NM(6), SITE(161002), t251703, uint32_t(4)); }); });
(void)({ const Value t251704 = self; ({ const Value t251705[] = {t_106289, dt_106290, Value(v_106294), Value(w_106295)}; invoke(t251704, NM(1844), SITE(161003), t251705, uint32_t(4)); }); });
(void)({ const Value t251706 = self; ({ const Value t251707[] = {t_106289, dt_106290, Value(v_106294), Value(w_106295)}; invoke(t251706, NM(3791), SITE(161004), t251707, uint32_t(4)); }); });
(void)({ const Value t251708 = self; ({ const Value t251709[] = {t_106289, dt_106290, Value(v_106294)}; invoke(t251708, NM(3217), SITE(161005), t251709, uint32_t(3)); }); });
(void)({ const Value t251710 = self; ({ const Value t251711[] = {t_106289, dt_106290, Value(v_106294)}; invoke(t251710, NM(730), SITE(161006), t251711, uint32_t(3)); }); });
(void)({ const Value t251712 = self; ({ const Value t251713[] = {dt_106290}; invoke(t251712, NM(2729), SITE(161007), t251713, uint32_t(1)); }); });
(void)({ const Value t251714 = self; ({ const Value t251715[] = {t_106289, dt_106290, Value(v_106294)}; invoke(t251714, NM(1106), SITE(161008), t251715, uint32_t(3)); }); });
(void)({ const Value t251716 = self; const Value t251718 = get(t251716, NM(3748), SITE(161009)); const Value t251719 = add(t251718, Value(({ double t251721 = ({ Value t251720 = get(self, NM(3747), SITE(161010)); (num(t251720) - num(get(self, NM(3748), SITE(161011)))); }); (t251721 * Jmin(1.0, (num(dt_106290) * 5.0))); }))); set(t251716, NM(3748), t251719, SITE(161012)); t251719; });
if (truthy(({ const Value t251722 = get(self, NM(1530), SITE(161013)); !truthy(t251722) ? t251722 : Value(less(get(self, NM(3748), SITE(161014)), Value(0.985), 1)); }))) {
{
Value was_106300 = get(self, NM(1151), SITE(161015));
(void)({ const Value t251723 = self; const Value t251725 = get(t251723, NM(1151), SITE(161016)); const Value t251726 = add(t251725, dt_106290); set(t251723, NM(1151), t251726, SITE(161017)); t251726; });
if ((less(was_106300, Value(0.5), 0) && less(get(self, NM(1151), SITE(161018)), Value(0.5), 3))) {
{
{ double n3_106301 = 0.0;
for (; (n3_106301 < 7.0); (n3_106301 = (n3_106301 + 1.0))) {
(void)({ const Value t251728 = self; ({ const Value t251729[] = {Value(5.0), Value(({ Value t251731 = ({ Value t251730 = get(self, NM(321), SITE(161019)); add(t251730, get(get(self, NM(1067), SITE(161020)), NM(1989), SITE(161021))); }); (num(t251731) - (num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * 0.8)); })), Value(0.05), Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 1.2)), Value(0.3), Value(1.3), Value(0.8)}; invoke(t251728, NM(1018), SITE(161022), t251729, uint32_t(7)); }); });
} }
}
}
}
}
(void)({ const Value t251732 = self; const Value t251734 = get(t251732, NM(164), SITE(161023)); const Value t251735 = add(t251734, Value(({ double t251737 = ({ Value t251736 = get(self, NM(3746), SITE(161024)); (num(t251736) - num(get(self, NM(164), SITE(161025)))); }); (t251737 * Jmin(1.0, (num(dt_106290) * 4.0))); }))); set(t251732, NM(164), t251735, SITE(161026)); t251735; });
(void)({ const double t251738 = 0.0; set(self, NM(1800), Value(t251738), SITE(161027)); t251738; });
{ Value i_106302 = lengthOf(get(self, NM(200), SITE(161028)), SITE(161029));
for (; truthy(({ const double t251740 = num(i_106302); i_106302 = Value((t251740 - 1.0)); t251740; })); ) {
{
Value a2_106303 = ({ Value t251741 = get(self, NM(200), SITE(161030)); element(t251741, i_106302); }); Value u_106304 = get(a2_106303, NM(174), SITE(161031));
(void)({ const Value t251742 = a2_106303; const Value t251744 = get(t251742, NM(1236), SITE(161032)); const Value t251745 = add(t251744, dt_106290); set(t251742, NM(1236), t251745, SITE(161033)); t251745; });
(void)({ const Value t251746 = a2_106303; ({ const Value t251747[] = {dt_106290}; invoke(t251746, NM(681), SITE(161034), t251747, uint32_t(1)); }); });
Value n3_106305 = ({ const Value t251748 = get(a2_106303, NM(124), SITE(161035)); !truthy(t251748) ? t251748 : get(get(a2_106303, NM(124), SITE(161036)), NM(126), SITE(161037)); });
if (equal(n3_106305, TX(1213))) {
(void)({ const Value t251749 = self; ({ const Value t251750[] = {a2_106303, dt_106290}; invoke(t251749, NM(3792), SITE(161038), t251750, uint32_t(2)); }); });
}
if (((equal(n3_106305, TX(1212)) && less(u_106304, Value(0.5), 2)) && less(get(a2_106303, NM(174), SITE(161039)), Value(0.5), 1))) {
{
(void)({ const Value t251751 = ps_106293; const Value t251753 = get(t251751, NM(3762), SITE(161040)); const Value t251754 = add(t251753, Value(0.22)); set(t251751, NM(3762), t251754, SITE(161041)); t251754; });
(void)({ const Value t251755 = ps_106293; const Value t251757 = get(t251755, NM(3761), SITE(161042)); const double t251758 = (num(t251757) - 0.15); set(t251755, NM(3761), Value(t251758), SITE(161043)); t251758; });
(void)({ const Value t251759 = self; ({ const Value t251760[] = {a2_106303}; invoke(t251759, NM(2491), SITE(161044), t251760, uint32_t(1)); }); });
}
}
if (truthy(get(a2_106303, NM(1072), SITE(161045)))) {
(void)({ const Value t251761 = get(self, NM(200), SITE(161046)); ({ const Value t251762[] = {i_106302, Value(1.0)}; invoke(t251761, NM(526), SITE(161047), t251762, uint32_t(2)); }); });
}
}
} }
if ((((((less(ph_106296, Value(4.0), 3) || (((less(ph_106296, Value(2.0), 3) || !truthy(get(self, NM(101), SITE(161048)))) && (v_106294 < 0.3)) && (((less(get(t_106289, NM(2000), SITE(161049)), Value(0.0), 2) || less(get(t_106289, NM(2007), SITE(161050)), Value(0.0), 2)) || less(get(t_106289, NM(2585), SITE(161051)), Value(0.0), 2)) || ((less(get(t_106289, NM(2245), SITE(161052)), Value(0.0), 1) && !truthy(get(self, NM(101), SITE(161053)))) && !less(({ const Value t251764 = ({ const Value t251763 = get(t_106289, NM(803), SITE(161054)); !t251763.none() ? t251763 : get(t_106289, NM(2862), SITE(161055)); }); !t251764.none() ? t251764 : Value(0.0); }), Value(0.05), 1))))) && !truthy(get(self, NM(2195), SITE(161056)))) && !truthy(get(self, NM(2236), SITE(161057)))) && !truthy(get(self, NM(1567), SITE(161058)))) && less(({ const Value t251765 = self; const Value t251767 = get(t251765, NM(3745), SITE(161059)); const Value t251768 = add(t251767, dt_106290); set(t251765, NM(3745), t251768, SITE(161060)); t251768; }), Value(0.7), 1))) {
{
(void)({ const bool t251769 = true; set(self, NM(2236), Value(t251769), SITE(161061)); t251769; });
(void)({ const Value t251770 = self; ({ const Value t251771[] = {t_106289}; invoke(t251770, NM(723), SITE(161062), t251771, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t251776 = get(self, NM(404), SITE(161063)); !truthy(t251776) ? t251776 : Value(less(({ const Value t251772 = get(self, NM(404), SITE(161064)); const Value t251774 = get(t251772, NM(174), SITE(161065)); const Value t251775 = add(t251774, dt_106290); set(t251772, NM(174), t251775, SITE(161066)); t251775; }), Value(4.2), 1)); }))) {
(void)({ const Value t251777 = null; set(self, NM(404), t251777, SITE(161067)); t251777; });
}
if (truthy(({ const Value t251786 = ({ const Value t251783 = ({ const Value t251782 = ({ const Value t251781 = ({ const Value t251780 = ({ const Value t251779 = ({ const Value t251778 = get(self, NM(1778), SITE(161068)); !truthy(t251778) ? t251778 : Value(!truthy(get(self, NM(2195), SITE(161069)))); }); !truthy(t251779) ? t251779 : Value(!truthy(get(self, NM(101), SITE(161070)))); }); !truthy(t251780) ? t251780 : Value(less(get(t_106289, NM(2245), SITE(161071)), Value(0.0), 1)); }); !truthy(t251781) ? t251781 : Value(less(get(t_106289, NM(2000), SITE(161072)), Value(0.0), 1)); }); !truthy(t251782) ? t251782 : Value(less(get(t_106289, NM(2007), SITE(161073)), Value(0.0), 1)); }); !truthy(t251783) ? t251783 : Value(less(get(t_106289, NM(2585), SITE(161074)), Value(0.0), 1)); }); !truthy(t251786) ? t251786 : Value(less(({ const Value t251785 = ({ const Value t251784 = get(t_106289, NM(803), SITE(161075)); !t251784.none() ? t251784 : get(t_106289, NM(2862), SITE(161076)); }); !t251785.none() ? t251785 : Value(0.0); }), Value(0.05), 1)); }))) {
{
(void)({ const double t251787 = 0.0; set(get(self, NM(200), SITE(161077)), NM(82), Value(t251787), SITE(161078)); t251787; });
(void)({ const Value t251788 = null; set(self, NM(1778), t251788, SITE(161079)); t251788; });
(void)({ const bool t251789 = true; set(ps_106293, NM(362), Value(t251789), SITE(161080)); t251789; });
(void)({ const double t251791 = ({ const double t251790 = 0.0; set(self, NM(3748), Value(t251790), SITE(161081)); t251790; }); set(self, NM(3747), Value(t251791), SITE(161082)); t251791; });
(void)({ const bool t251792 = false; set(self, NM(2236), Value(t251792), SITE(161083)); t251792; });
(void)({ const double t251793 = 0.0; set(self, NM(3745), Value(t251793), SITE(161084)); t251793; });
}
}
if (truthy(({ const Value t251799 = ({ const Value t251795 = ({ const bool t251794 = less(get(self, NM(702), SITE(161085)), Value(1.0), 1); !t251794 ? Value(t251794) : get(self, NM(1778), SITE(161086)); }); !truthy(t251795) ? t251795 : Value(!truthy(get(self, NM(1082), SITE(161087)))); }); !truthy(t251799) ? t251799 : ({ const Value t251798 = get(self, NM(2255), SITE(161088)); truthy(t251798) ? t251798 : ({ const Value t251796 = self; ({ const Value t251797[] = {t_106289}; invoke(t251796, NM(1876), SITE(161089), t251797, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t251800 = self; ({ const Value t251801[] = {dt_106290}; invoke(t251800, NM(3793), SITE(161090), t251801, uint32_t(1)); }); });
}
(void)({ const Value t251802 = self; ({ const Value t251803[] = {t_106289, dt_106290}; invoke(t251802, NM(918), SITE(161091), t251803, uint32_t(2)); }); });
return undefined;
}
// function 153912
Value w18081(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_106973 = c.fn->held_()[0];  Value i_106977 = c[0]; 
return Value(((num(({ const Value t253873[] = {add(Value((num(n3_106973) * 7.0)), i_106977)}; call(G.rand_5094, undefined, t253873, uint32_t(1)); })) * 2.0) - 1.0));
}
// wants 154538
Value w18119(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(get(get(self, NM(174), SITE(163726)), NM(143), SITE(163727))));
}
// own7 155754
Value w18251(const Call& c) { Globals& G = *now_; (void)c;     Value i_107949 = c[0]; 
Value v_107950 = element(call(G.all5_5150, undefined, nullptr, uint32_t(0)), i_107949);
return (equal(Value(kindOf(v_107950)), TX(523)) ? ({ const Value t256685[] = {v_107950}; call(G.clean2_5151, undefined, t256685, uint32_t(1)); }) : TX(2));
}
// move3 155896
Value f18264(double px3_107991, double ms_107992, Value at19_107977) { if (missing(ms_107992)) ms_107992 = 0.0; 
Value t_107993 = call(at19_107977, undefined, nullptr, uint32_t(0));
if (!truthy(t_107993)) {
return undefined;
}
for (Walk t256775(get(t_107993, NM(3874), SITE(165853))); t256775.next();) { Value c2_107994 = t256775.now();
{
(void)({ Value t256777 = get(c2_107994, NM(22), SITE(165854)); ({ const Value t256776 = (truthy(ms_107992) ? glue({TX(14148), Value(ms_107992), TX(14149)}) : TX(305)); set(t256777, NM(3875), t256776, SITE(165855)); t256776; }); });
(void)({ Value t256779 = get(c2_107994, NM(22), SITE(165856)); ({ const Value t256778 = (truthy(px3_107991) ? glue({TX(14150), Value(px3_107991), TX(14151)}) : TX(305)); set(t256779, NM(1528), t256778, SITE(165857)); t256778; }); });
}
}
return undefined;
}
// watch 156872
Value w18356(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108255 = c[0]; Value c2_108256 = c[1]; 
bool busy3_108257 = (!truthy(get(get(self, NM(153), SITE(166682)), NM(1571), SITE(166683))) && less(get(get(self, NM(153), SITE(166684)), NM(2335), SITE(166685)), Value(1000.0), 0));
Value go4_108258 = ((!equal(get(self, NM(3897), SITE(166687)), null) && less(c2_108256, get(self, NM(3897), SITE(166688)), 1)) ? get(self, NM(3897), SITE(166686)) : null);
for (Walk t257630(({ const Value t257631 = get(H7_108255, NM(200), SITE(166689)); invoke(t257631, NM(74), SITE(166690), nullptr, uint32_t(0)); })); t257630.next();) { Value b_108259 = t257630.now();
{
double at19_108260 = ({ Value t257633 = get(b_108259, NM(3910), SITE(166691)); Value t257634 = get(self, NM(3056), SITE(166692)); Jmax(Jmax(num(t257633), num(t257634)), num(({ const Value t257632 = go4_108258; !t257632.none() ? t257632 : Value(0.0); }))); });
if ((({ double t257635 = (num(c2_108256) - at19_108260); (t257635 > ((equal(go4_108258, null) || busy3_108257) ? G.LOADS2_5215 : G.GONE3_5206)); }) && !truthy(({ const bool t257636 = !equal(get(b_108259, NM(502), SITE(166693)), null); t257636 ? Value(t257636) : get(b_108259, NM(143), SITE(166694)); })))) {
return ({ const Value t257637 = self; ({ const Value t257638[] = {TX(3305)}; invoke(t257637, NM(660), SITE(166695), t257638, uint32_t(1)); }); });
}
}
}
return undefined;
}
// fresh 157071
Value w18372(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t257849 = c[0]; if (t257849.undef()) t257849 = Value(0.0); Value y_108323 = t257849; 
(void)({ const Value t257850 = y_108323; set(self, NM(8), t257850, SITE(166899)); t257850; });
(void)({ const double t257870 = ({ const double t257869 = ({ const double t257868 = ({ const double t257867 = ({ const double t257866 = ({ const double t257865 = ({ const double t257864 = ({ const double t257863 = ({ const double t257862 = ({ const double t257861 = ({ const double t257860 = ({ const double t257859 = ({ const double t257858 = ({ const double t257857 = ({ const double t257856 = ({ const double t257855 = ({ const double t257854 = ({ const double t257853 = ({ const double t257852 = ({ const double t257851 = 0.0; set(self, NM(1154), Value(t257851), SITE(166900)); t257851; }); set(self, NM(2895), Value(t257852), SITE(166901)); t257852; }); set(self, NM(2697), Value(t257853), SITE(166902)); t257853; }); set(self, NM(3916), Value(t257854), SITE(166903)); t257854; }); set(self, NM(2341), Value(t257855), SITE(166904)); t257855; }); set(self, NM(2062), Value(t257856), SITE(166905)); t257856; }); set(self, NM(3382), Value(t257857), SITE(166906)); t257857; }); set(self, NM(2995), Value(t257858), SITE(166907)); t257858; }); set(self, NM(412), Value(t257859), SITE(166908)); t257859; }); set(self, NM(2001), Value(t257860), SITE(166909)); t257860; }); set(self, NM(442), Value(t257861), SITE(166910)); t257861; }); set(self, NM(1538), Value(t257862), SITE(166911)); t257862; }); set(self, NM(2207), Value(t257863), SITE(166912)); t257863; }); set(self, NM(839), Value(t257864), SITE(166913)); t257864; }); set(self, NM(851), Value(t257865), SITE(166914)); t257865; }); set(self, NM(394), Value(t257866), SITE(166915)); t257866; }); set(self, NM(847), Value(t257867), SITE(166916)); t257867; }); set(self, NM(268), Value(t257868), SITE(166917)); t257868; }); set(self, NM(125), Value(t257869), SITE(166918)); t257869; }); set(self, NM(850), Value(t257870), SITE(166919)); t257870; });
(void)({ const bool t257871 = false; set(self, NM(761), Value(t257871), SITE(166920)); t257871; });
(void)({ const Value t257873 = ({ const Value t257872 = null; set(self, NM(639), t257872, SITE(166921)); t257872; }); set(self, NM(1070), t257873, SITE(166922)); t257873; });
return undefined;
}
// function 158072
Value w18453(const Call& c) { (void)c;     Value q2_108789 = c[0]; 
return get(q2_108789, NM(1062), SITE(168096));
}
// constructor 158133
Value w18461(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_108801 = c[0]; 
(void)({ const Value t259125 = app_108801; set(self, NM(60), t259125, SITE(168138)); t259125; });
(void)({ const Value t259126 = TX(2); set(self, NM(2526), t259126, SITE(168139)); t259126; });
(void)({ const double t259127 = 0.0; set(self, NM(81), Value(t259127), SITE(168140)); t259127; });
(void)({ const Value t259128 = TX(2); set(self, NM(653), t259128, SITE(168141)); t259128; });
(void)({ const Value t259129 = TX(2); set(self, NM(3943), t259129, SITE(168142)); t259129; });
(void)({ const Value t259130 = TX(2); set(self, NM(2818), t259130, SITE(168143)); t259130; });
(void)({ const Value t259131 = Value(array()); set(self, NM(659), t259131, SITE(168144)); t259131; });
(void)({ const Value t259132 = null; set(self, NM(1308), t259132, SITE(168145)); t259132; });
(void)({ const Value t259133 = TX(2); set(self, NM(2319), t259133, SITE(168146)); t259133; });
(void)({ const Value t259134 = null; set(self, NM(1820), t259134, SITE(168147)); t259134; });
(void)({ const double t259135 = 0.0; set(self, NM(255), Value(t259135), SITE(168148)); t259135; });
(void)({ const Value t259136 = TX(2); set(self, NM(91), t259136, SITE(168149)); t259136; });
(void)({ const bool t259137 = false; set(self, NM(2162), Value(t259137), SITE(168150)); t259137; });
(void)({ const Value t259138 = null; set(self, NM(2558), t259138, SITE(168151)); t259138; });
(void)({ const Value t259139 = null; set(self, NM(2166), t259139, SITE(168152)); t259139; });
(void)({ const Value t259141 = ({ const Value t259140 = null; set(self, NM(484), t259140, SITE(168153)); t259140; }); set(self, NM(602), t259141, SITE(168154)); t259141; });
(void)({ const Value t259142 = TX(2); set(self, NM(2494), t259142, SITE(168155)); t259142; });
(void)({ const Value t259144 = ({ const Value t259143[] = {self}; construct(G.RoadEvening_5288, t259143, uint32_t(1)); }); set(self, NM(695), t259144, SITE(168156)); t259144; });
return self;
}
// function 158460
Value w18499(const Call& c) { (void)c;   const Value c2_108925 = c.fn->held_()[0]; const Value f3_108927 = c.fn->held_()[1]; const Value speed_108928 = c.fn->held_()[2];  const Value t259567 = listOf(c[0]); Value w_108938 = element(t259567, 0.0); Value k_108939 = element(t259567, 1.0); 
return glue({TX(2854), w_108938, TX(2969), f18498(get(c2_108925, NM(1891), SITE(168744)), k_108939, f3_108927, speed_108928), TX(2974), f18498(get(c2_108925, NM(2105), SITE(168745)), k_108939, f3_108927, speed_108928), TX(2856)});
}
// awake 158594
Value w18511(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((less(get(self, NM(2539), SITE(168839)), Value(0.004), 1) && less(get(self, NM(3979), SITE(168840)), Value(0.004), 1)) && less(lengthOf(get(self, NM(3978), SITE(168841)), SITE(168842)), Value(0.0), 1)));
}
// function 158614
Value w18516(const Call& c) { (void)c;   const Value stay_108969 = c.fn->held_()[0];  const Value t259820 = listOf(c[0]); Value k2_108972 = element(t259820, 0.0); 
return ({ const Value t259821 = stay_108969; ({ const Value t259822[] = {k2_108972}; invoke(t259821, NM(84), SITE(168968), t259822, uint32_t(1)); }); });
}
// loop 159435
static Sleeper g18598(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value kind3_109232 = c[0]; 
Value L5_109233 = ({ const Value t260923 = get(get(self, NM(1625), SITE(170040)), NM(819), SITE(170041)); ({ const Value t260924[] = {Value(function(w18599, "", 1, {kind3_109232, self}, 2))}; invoke(t260923, NM(70), SITE(170042), t260924, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_109233, SITE(170043)))) {
co_return null;
}
Value m3_109234 = element(L5_109233, double(i32(({ Value t260926 = ({ const Value t260925 = self; invoke(t260925, NM(1383), SITE(170044), nullptr, uint32_t(0)); }); (num(t260926) * num(lengthOf(L5_109233, SITE(170045)))); })) | i32(0.0))); Value b_109235 = made(SHAPE(2580), {kind3_109232, get(m3_109234, NM(80), SITE(170046)), Value(true)});
if (!truthy(element(G.LAYER_5320, kind3_109232))) {
(void)({ const Value t260927 = get(m3_109234, NM(80), SITE(170047)); set(self, NM(4056), t260927, SITE(170048)); t260927; });
}
(void)({ const Value t260930 = ({ const Value t260928 = self; ({ const Value t260929[] = {get(m3_109234, NM(80), SITE(170049))}; invoke(t260928, NM(4047), SITE(170050), t260929, uint32_t(1)); }); }); ({ const Value t260931[] = {Value(function(w18600, "", 1, {b_109235, m3_109234, self}, 2))}; invoke(t260930, NM(1332), SITE(170051), t260931, uint32_t(1)); }); });
co_return b_109235;
}
Value w18598(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18598(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 159646
Value w18701(const Call& c) { Globals& G = *now_; (void)c;     Value e_109370 = c[0]; 
return Value((({ double t261766 = ({ Value t261763 = ({ const Value t261760[] = {e_109370, TX(14455), TX(14453), TX(622), TX(14456)}; call(G.at16_5326, undefined, t261760, uint32_t(5)); }); (num(t261763) * num(({ Value t261762 = ({ Value t261761 = get(e_109370, NM(607), SITE(170538)); add(t261761, Value((0.7 * num(get(e_109370, NM(426), SITE(170539)))))); }); add(t261762, Value((truthy(get(e_109370, NM(1441), SITE(170541))) ? (0.4 * num(get(e_109370, NM(576), SITE(170540)))) : 0.0))); }))); }); (t261766 * num(({ const Value t261764 = e_109370; ({ const Value t261765[] = {Value(95.0), Value(300.0)}; invoke(t261764, NM(678), SITE(170542), t261765, uint32_t(2)); }); }))); }) * 0.9));
}
// function 159669
Value w18722(const Call& c) { Globals& G = *now_; (void)c;     Value e_109391 = c[0]; 
return Value(({ double t261888 = ({ Value t261885 = ({ const Value t261882[] = {e_109391, TX(2213), TX(2537), TX(622), TX(14462), TX(13663)}; call(G.at16_5326, undefined, t261882, uint32_t(6)); }); (num(t261885) * num(({ const Value t261883 = e_109391; ({ const Value t261884[] = {Value((-5.0)), Value(1.0)}; invoke(t261883, NM(651), SITE(170602), t261884, uint32_t(2)); }); }))); }); (t261888 * num(({ const Value t261886 = e_109391; ({ const Value t261887[] = {Value(130.0), Value(196.0), Value(7.0)}; invoke(t261886, NM(678), SITE(170603), t261887, uint32_t(3)); }); }))); }));
}
// function 159789
Value w18827(const Call& c) { (void)c;     Value e_109499 = c[0]; 
return Value(1.0);
}
// function 159889
Value w18878(const Call& c) { (void)c;     Value e_109555 = c[0]; 
return Value(({ double t262903 = ({ Value t262900 = ({ Value t262897 = ({ const Value t262893 = e_109555; ({ const Value t262894[] = {TX(1966)}; invoke(t262893, NM(81), SITE(171075), t262894, uint32_t(1)); }); }); add(t262897, Value((0.3 * num(({ const Value t262895 = e_109555; ({ const Value t262896[] = {TX(26)}; invoke(t262895, NM(81), SITE(171076), t262896, uint32_t(1)); }); }))))); }); (num(t262900) * num(({ const Value t262898 = e_109555; ({ const Value t262899[] = {Value(0.0), Value(5.0)}; invoke(t262898, NM(651), SITE(171077), t262899, uint32_t(2)); }); }))); }); (t262903 * num(add(Value(0.25), ({ const Value t262901 = e_109555; ({ const Value t262902[] = {Value(60.0), Value(220.0)}; invoke(t262901, NM(678), SITE(171078), t262902, uint32_t(2)); }); })))); }));
}
// function 159890
Value w18879(const Call& c) { (void)c;     Value e_109556 = c[0]; 
return Value((({ double t262911 = ({ Value t262908 = ({ const Value t262904 = e_109556; ({ const Value t262905[] = {TX(26)}; invoke(t262904, NM(81), SITE(171079), t262905, uint32_t(1)); }); }); (num(t262908) * num(({ const Value t262906 = e_109556; ({ const Value t262907[] = {Value((-3.0)), Value(2.0)}; invoke(t262906, NM(651), SITE(171080), t262907, uint32_t(2)); }); }))); }); (t262911 * num(add(Value(0.25), ({ const Value t262909 = e_109556; ({ const Value t262910[] = {Value(55.0), Value(210.0)}; invoke(t262909, NM(678), SITE(171081), t262910, uint32_t(2)); }); })))); }) * 1.6));
}
// sun_ 160073
Value w18988(const Call& c) { Globals& G = *now_; (void)c;   const Value sun_109675 = c.fn->held_()[0];  Value a3_109685 = c[0]; Value b_109686 = c[1]; 
return ({ const Value t263756[] = {sun_109675, a3_109685, b_109686}; call(G.up4_5346, undefined, t263756, uint32_t(3)); });
}
// function 160208
Value w19006(const Call& c) { (void)c;   const Value v_109744 = c.fn->held_()[0];  Value r4_109749 = c[0]; 
return Value(equal(get(r4_109749, NM(296), SITE(171831)), v_109744));
}
// function 160970
Value w19096(const Call& c) { (void)c;     Value p_110115 = c[0]; 
return Value((!equal(get(p_110115, NM(2328), SITE(173102)), TX(650)) || equal(get(p_110115, NM(152), SITE(173103)), TX(14534))));
}
// says 162705
Value w19333(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_110940 = c[0]; Value w_110941 = c[1]; 
Value T6_110942 = get(self, NM(2503), SITE(175551));
if (truthy(T6_110942)) {
(void)({ Value t267949 = get(T6_110942, NM(103), SITE(175552)); Value t267950 = ({ const Value t267943 = get(self, NM(296), SITE(175553)); ({ const Value t267944[] = {get(get(self, NM(1778), SITE(175554)), NM(7), SITE(175555))}; invoke(t267943, NM(477), SITE(175556), t267944, uint32_t(1)); }); }); double t267951 = ({ Value t267945 = get(get(self, NM(296), SITE(175557)), NM(8), SITE(175558)); (num(t267945) - (1.92 * num(get(get(self, NM(296), SITE(175559)), NM(152), SITE(175560))))); }); f5465(x_110940, t267949, t267950, t267951, w_110941, ({ Value t267948 = ({ const Value t267946[] = {Value((num(get(T6_110942, NM(174), SITE(175561))) * 4.0))}; call(G.clamp26_5401, undefined, t267946, uint32_t(1)); }); (num(t267948) * num(({ const Value t267947[] = {Value(((3.4 - num(get(T6_110942, NM(174), SITE(175562)))) * 6.0))}; call(G.clamp26_5401, undefined, t267947, uint32_t(1)); }))); }), undefined); });
}
return undefined;
}
// hand7 163484
Value f19378(double u_111282, double l_111283, double w_111284, Value c2_111285, Value x_111274, Value a2_111275, Value b_111276, Value r4_111277) { Globals& G = *now_; if (missing(c2_111285)) c2_111285 = G.INK8_5404; 
(void)({ const Value t268996 = c2_111285; set(x_111274, NM(289), t268996, SITE(176289)); t268996; });
(void)({ const double t268997 = w_111284; set(x_111274, NM(290), Value(t268997), SITE(176290)); t268997; });
(void)({ const Value t268998 = x_111274; invoke(t268998, NM(119), SITE(176291), nullptr, uint32_t(0)); });
(void)({ const Value t268999 = x_111274; ({ const Value t269000[] = {a2_111275, b_111276}; invoke(t268999, NM(326), SITE(176292), t269000, uint32_t(2)); }); });
(void)({ const Value t269001 = x_111274; ({ const Value t269002[] = {add(a2_111275, Value(((std::sin((u_111282 * G.TAU66_5402)) * l_111283) * num(r4_111277)))), Value((num(b_111276) - ((std::cos((u_111282 * G.TAU66_5402)) * l_111283) * num(r4_111277))))}; invoke(t269001, NM(276), SITE(176293), t269002, uint32_t(2)); }); });
(void)({ const Value t269003 = x_111274; invoke(t269003, NM(291), SITE(176294), nullptr, uint32_t(0)); });
return undefined;
}
// function 164250
Value w19476(const Call& c) { (void)c;   const Value far8_111809 = c.fn->held_()[0];  Value q2_111822 = c[0]; 
return Value((truthy(far8_111809) ? less(get(q2_111822, NM(171), SITE(177469)), Value((-7.15)), 0) : less(get(q2_111822, NM(171), SITE(177470)), Value((-7.15)), 3)));
}
// visit 166824
Value w19691(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_112827 = c[0]; 
(void)({ const Value t273424 = self; invoke(t273424, NM(137), SITE(180452), nullptr, uint32_t(0)); });
(void)({ const Value t273426 = self; Value t273425 = get(t273426, NM(715), SITE(180453)); if (t273425.none()) { t273425 = made(SHAPE(2732), {get(self, NM(76), SITE(180455)), get(self, NM(400), SITE(180456)), get(self, NM(1308), SITE(180457)), get(self, NM(1911), SITE(180458)), get(self, NM(2591), SITE(180459)), get(self, NM(1115), SITE(180460)), made(SHAPE(2733), {get(self, NM(576), SITE(180461)), get(self, NM(488), SITE(180462)), get(get(self, NM(76), SITE(180463)), NM(693), SITE(180464)), get(get(self, NM(2462), SITE(180465)), NM(219), SITE(180466))})}); set(t273426, NM(715), t273425, SITE(180454)); } t273425; });
Value H7_112828 = get(self, NM(715), SITE(180467)); Value land2_112829 = ({ const Value t273427 = get(o_112827, NM(104), SITE(180468)); !t273427.none() ? t273427 : get(get(H7_112828, NM(76), SITE(180469)), NM(104), SITE(180470)); });
Box* n3_112830 = box(Value(0.0));
(void)({ const Value t273430 = ({ Obj* t273428 = object(3); copyInto(t273428, get(H7_112828, NM(76), SITE(180471))); t273428->put(NM(104), land2_112829); t273428->put(NM(693), ({ const Value t273429 = get(o_112827, NM(4), SITE(180472)); !t273429.none() ? t273429 : get(get(H7_112828, NM(76), SITE(180473)), NM(693), SITE(180474)); })); Value{t273428}; }); set(self, NM(76), t273430, SITE(180475)); t273430; });
(void)({ const Value t273433 = ({ Obj* t273431 = object(1); copyInto(t273431, (truthy(get(o_112827, NM(81), SITE(180481))) ? Value(object()) : (equal(land2_112829, get(get(H7_112828, NM(76), SITE(180479)), NM(104), SITE(180480))) ? get(H7_112828, NM(400), SITE(180476)) : ({ Value t273432 = get(H7_112828, NM(1308), SITE(180477)); element(t273432, get(element(G.LANDS2_4129, land2_112829), NM(80), SITE(180478))); })))); Value{t273431}; }); set(self, NM(400), t273433, SITE(180482)); t273433; });
if (truthy(get(o_112827, NM(81), SITE(180483)))) {
(void)({ Value t273435 = get(self, NM(400), SITE(180485)); ({ const Value t273434 = get(o_112827, NM(492), SITE(180484)); set(t273435, NM(492), t273434, SITE(180486)); t273434; }); });
} else {
(void)({ const Value t273437 = get(self, NM(400), SITE(180489)); Value t273436 = get(t273437, NM(492), SITE(180487)); if (t273436.none()) { t273436 = get(o_112827, NM(492), SITE(180490)); set(t273437, NM(492), t273436, SITE(180488)); } t273436; });
}
(void)({ const Value t273439 = (truthy(get(o_112827, NM(81), SITE(180496))) ? Value(5000.0) : (equal(land2_112829, get(get(H7_112828, NM(76), SITE(180494)), NM(104), SITE(180495))) ? get(H7_112828, NM(1911), SITE(180491)) : ({ const Value t273438 = get(get(self, NM(400), SITE(180492)), NM(103), SITE(180493)); !t273438.none() ? t273438 : Value(1200.0); }))); set(self, NM(1911), t273439, SITE(180497)); t273439; });
(void)({ const Value t273441 = (equal(land2_112829, get(get(H7_112828, NM(76), SITE(180501)), NM(104), SITE(180502))) ? get(H7_112828, NM(2591), SITE(180498)) : ({ const Value t273440 = get(get(self, NM(400), SITE(180499)), NM(2591), SITE(180500)); !t273440.none() ? t273440 : Value(0.0); })); set(self, NM(2591), t273441, SITE(180503)); t273441; });
(void)({ const Value t273442 = made(SHAPE(2734), {get(o_112827, NM(680), SITE(180504)), get(o_112827, NM(576), SITE(180505)), Value(function(w19692, "rnd", 0, {o_112827, Value(reinterpret_cast<uint64_t>(n3_112830), 0)}, 2))}); set(self, NM(1119), t273442, SITE(180506)); t273442; });
(void)({ const Value t273443 = null; set(self, NM(500), t273443, SITE(180507)); t273443; });
(void)({ const Value t273444 = self; invoke(t273444, NM(137), SITE(180508), nullptr, uint32_t(0)); });
if (!looseEqual(get(o_112827, NM(140), SITE(180509)), null)) {
(void)({ const Value t273445 = get(o_112827, NM(140), SITE(180510)); set(self, NM(488), t273445, SITE(180511)); t273445; });
}
return undefined;
}
// function 166983
Value w19710(const Call& c) { (void)c;      
return undefined;
}
// function 168481
Value w19861(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_113595 = c.fn->held_()[0];   
return ({ const Value t276030 = self; ({ const Value t276031[] = {Value(num(get(get(b_113595, NM(105), SITE(183436)), NM(103), SITE(183437))))}; invoke(t276030, NM(2613), SITE(183438), t276031, uint32_t(1)); }); });
}
// tick 170348
Value w20020(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_114274 = c[0]; Value me_114275 = c[1]; 
Value W9_114276 = get(self, NM(219), SITE(185657)); Value m3_114277 = get(self, NM(1062), SITE(185658)); Value X_114278 = get(self, NM(1556), SITE(185659)); Value R6_114279 = get(self, NM(2166), SITE(185660));
if (truthy(({ const Value t278222 = get(self, NM(2597), SITE(185661)); !truthy(t278222) ? t278222 : Value((equal(get(W9_114276, NM(1912), SITE(185662)), TX(2396)) || equal(get(W9_114276, NM(1912), SITE(185663)), TX(644)))); }))) {
(void)({ const Value t278223 = self; ({ const Value t278224[] = {dt_114274}; invoke(t278223, NM(4300), SITE(185664), t278224, uint32_t(1)); }); });
} else {
if (equal(get(W9_114276, NM(1912), SITE(185665)), TX(2396))) {
{
(void)({ const Value t278225 = ((!truthy(get(W9_114276, NM(1567), SITE(185667))) && (std::fabs(num(get(m3_114277, NM(296), SITE(185668)))) < 0.3)) ? add(get(self, NM(780), SITE(185666)), dt_114274) : Value(0.0)); set(self, NM(780), t278225, SITE(185669)); t278225; });
if (({ Value t278226 = get(self, NM(780), SITE(185670)); less(t278226, Value(G.SHOWN2_5640), 1); })) {
(void)({ const Value t278227 = self; invoke(t278227, NM(2098), SITE(185671), nullptr, uint32_t(0)); });
}
}
} else {
if (equal(get(W9_114276, NM(1912), SITE(185672)), TX(644))) {
{
(void)({ const Value t278228 = self; const Value t278230 = get(t278228, NM(2212), SITE(185673)); const Value t278231 = add(t278230, dt_114274); set(t278228, NM(2212), t278231, SITE(185674)); t278231; });
(void)({ const double t278233 = ({ double t278232 = G.LAMPS8_5638; Jmin(t278232, double(i32((num(get(self, NM(2212), SITE(185675))) / 0.9)) | i32(0.0))); }); set(W9_114276, NM(197), Value(t278233), SITE(185676)); t278233; });
if ((!truthy(get(W9_114276, NM(2253), SITE(185677))) && (({ Value t278234 = get(m3_114277, NM(103), SITE(185678)); (num(t278234) - num(get(self, NM(123), SITE(185679)))); }) > 0.4))) {
(void)({ const bool t278235 = true; set(W9_114276, NM(2253), Value(t278235), SITE(185680)); t278235; });
}
if (({ Value t278237 = get(self, NM(2212), SITE(185681)); less(t278237, ({ double t278236 = (G.LAMPS8_5638 * 0.9); add(Value(t278236), get(self, NM(761), SITE(185682))); }), 1); })) {
{
(void)({ const Value t278238 = TX(2896); set(W9_114276, NM(1912), t278238, SITE(185683)); t278238; });
(void)({ const double t278239 = 0.0; set(W9_114276, NM(197), Value(t278239), SITE(185684)); t278239; });
(void)({ const double t278240 = 0.0; set(W9_114276, NM(174), Value(t278240), SITE(185685)); t278240; });
(void)({ const bool t278241 = true; set(self, NM(1127), Value(t278241), SITE(185686)); t278241; });
}
}
}
} else {
(void)({ const Value t278242 = W9_114276; const Value t278244 = get(t278242, NM(174), SITE(185687)); const Value t278245 = add(t278244, dt_114274); set(t278242, NM(174), t278245, SITE(185688)); t278245; });
}
}
}
for (Walk t278246(get(self, NM(3902), SITE(185689))); t278246.next();) { Value b_114285 = t278246.now();
{
(void)({ const Value t278247 = b_114285; const Value t278249 = get(t278247, NM(1154), SITE(185690)); const Value t278250 = add(t278249, Value(({ double t278254 = ({ Value t278253 = ({ const Value t278251[] = {Value((({ Value t278252 = get(b_114285, NM(1305), SITE(185691)); (num(t278252) - num(get(b_114285, NM(296), SITE(185692)))); }) / num(dt_114274))), Value(0.0), Value(25.0)}; call(G.clamp4_264, undefined, t278251, uint32_t(3)); }); (num(t278253) - num(get(b_114285, NM(1154), SITE(185693)))); }); (t278254 * Jmin(1.0, (num(dt_114274) * 12.0))); }))); set(t278247, NM(1154), t278250, SITE(185694)); t278250; });
double up6_114286 = (({ Value t278255 = get(b_114285, NM(296), SITE(185695)); (num(t278255) - num(get(b_114285, NM(1305), SITE(185696)))); }) / num(dt_114274));
(void)({ const Value t278256 = get(b_114285, NM(296), SITE(185697)); set(b_114285, NM(1305), t278256, SITE(185698)); t278256; });
(void)({ const Value t278263 = ({ Value t278262 = ({ const Value t278257 = get(b_114285, NM(654), SITE(185699)); truthy(t278257) ? t278257 : Value(0.0); }); add(t278262, Value(({ double t278261 = ({ Value t278260 = ({ const Value t278258[] = {Value(up6_114286), Value((-5.0)), Value(10.0)}; call(G.clamp4_264, undefined, t278258, uint32_t(3)); }); (num(t278260) - num(({ const Value t278259 = get(b_114285, NM(654), SITE(185700)); truthy(t278259) ? t278259 : Value(0.0); }))); }); (t278261 * Jmin(1.0, (num(dt_114274) * 4.0))); }))); }); set(b_114285, NM(654), t278263, SITE(185701)); t278263; });
(void)({ const Value t278271 = (truthy(({ const Value t278270 = ({ const Value t278269 = get(self, NM(1127), SITE(185703)); !truthy(t278269) ? t278269 : Value(({ Value t278268 = get(b_114285, NM(296), SITE(185704)); less(t278268, Value((0.5 * Jmin(26.0, num((truthy(get(b_114285, NM(142), SITE(185709))) ? ({ const Value t278265 = X_114278; ({ const Value t278266[] = {get(b_114285, NM(142), SITE(185705)), Value(({ Value t278267 = get(b_114285, NM(103), SITE(185706)); (num(t278267) - num(get(X_114278, NM(486), SITE(185707)))); }))}; invoke(t278265, NM(267), SITE(185708), t278266, uint32_t(2)); }); }) : Value(26.0)))))), 0); })); }); !truthy(t278270) ? t278270 : Value(less(get(b_114285, NM(654), SITE(185710)), Value(1.0), 0)); })) ? add(({ const Value t278264 = get(b_114285, NM(2024), SITE(185702)); truthy(t278264) ? t278264 : Value(0.0); }), dt_114274) : Value(0.0)); set(b_114285, NM(2024), t278271, SITE(185711)); t278271; });
}
}
Value A3_114280 = get(self, NM(292), SITE(185712));
double n3_114281 = 0.0; double front7_114282 = (-1000000000000.0); double back6_114283 = 1000000000000.0;
for (Walk t278272(get(self, NM(3902), SITE(185713))); t278272.next();) { Value b_114287 = t278272.now();
{
if (!truthy(get(b_114287, NM(1062), SITE(185714)))) {
{
(void)({ const Value t278273 = get(b_114287, NM(103), SITE(185715)); set(b_114287, NM(2039), t278273, SITE(185716)); t278273; });
(void)({ const Value t278274 = get(b_114287, NM(8), SITE(185717)); set(b_114287, NM(865), t278274, SITE(185718)); t278274; });
}
}
if ((equal(get(b_114287, NM(502), SITE(185719)), null) && !truthy(get(b_114287, NM(143), SITE(185720))))) {
{
(void)(front7_114282 = ({ double t278275 = front7_114282; Jmax(t278275, num(get(b_114287, NM(103), SITE(185721)))); }));
(void)(back6_114283 = ({ double t278276 = back6_114283; Jmin(t278276, num(get(b_114287, NM(103), SITE(185722)))); }));
}
}
}
}
(void)(back6_114283 = ({ double t278277 = back6_114283; Jmin(t278277, num(get(m3_114277, NM(103), SITE(185723)))); }));
if (({ double t278278 = front7_114282; (t278278 < back6_114283); })) {
(void)(front7_114282 = back6_114283);
}
if (truthy(({ const Value t278279 = get(m3_114277, NM(143), SITE(185724)); truthy(t278279) ? t278279 : Value(!equal(get(m3_114277, NM(502), SITE(185725)), null)); }))) {
(void)(front7_114282 = ({ double t278280 = front7_114282; Jmax(t278280, num(get(m3_114277, NM(103), SITE(185726)))); }));
}
Value L5_114284 = get(get(self, NM(1186), SITE(185727)), NM(117), SITE(185728));
for (Walk t278281(get(self, NM(3902), SITE(185729))); t278281.next();) { Value b_114288 = t278281.now();
(void)({ const Value t278283 = b_114288; put(A3_114280, Value(({ const double t278282 = n3_114281; n3_114281 = (t278282 + 1.0); t278282; })), t278283); t278283; });
}
for (Walk t278284(L5_114284); t278284.next();) { Value o_114289 = t278284.now();
{
(void)({ const Value t278285 = get(o_114289, NM(103), SITE(185730)); set(o_114289, NM(2039), t278285, SITE(185731)); t278285; });
(void)({ const Value t278286 = get(o_114289, NM(8), SITE(185732)); set(o_114289, NM(865), t278286, SITE(185733)); t278286; });
(void)({ const Value t278288 = o_114289; put(A3_114280, Value(({ const double t278287 = n3_114281; n3_114281 = (t278287 + 1.0); t278287; })), t278288); t278288; });
}
}
(void)({ const double t278289 = n3_114281; set(self, NM(126), Value(t278289), SITE(185734)); t278289; });
{ double i_114290 = 1.0;
for (; ({ double t278291 = i_114290; (t278291 < n3_114281); }); (i_114290 = (i_114290 + 1.0))) {
{
Value o_114291 = element(A3_114280, i_114290);
double j_114292 = (i_114290 - 1.0);
while (((j_114292 >= 0.0) && ({ Value t278292 = get(element(A3_114280, j_114292), NM(103), SITE(185735)); less(t278292, get(o_114291, NM(103), SITE(185736)), 1); }))) {
{
(void)({ double t278294 = (j_114292 + 1.0); ({ const Value t278293 = element(A3_114280, j_114292); put(A3_114280, Value(t278294), t278293); t278293; }); });
(j_114292 = (j_114292 - 1.0));
}
}
(void)({ const Value t278295 = o_114291; put(A3_114280, Value((j_114292 + 1.0)), t278295); t278295; });
}
} }
for (Walk t278296(get(self, NM(200), SITE(185737))); t278296.next();) { Value b_114293 = t278296.now();
(void)({ const Value t278297 = b_114293; ({ const Value t278298[] = {dt_114274, self}; invoke(t278297, NM(681), SITE(185738), t278298, uint32_t(2)); }); });
}
for (Walk t278299(R6_114279); t278299.next();) { Value b_114294 = t278299.now();
(void)({ const Value t278300 = b_114294; ({ const Value t278301[] = {dt_114274, self}; invoke(t278300, NM(681), SITE(185739), t278301, uint32_t(2)); }); });
}
(void)({ const Value t278302 = get(self, NM(1186), SITE(185740)); ({ const Value t278303[] = {dt_114274, self, Value(front7_114282), Value(back6_114283)}; invoke(t278302, NM(681), SITE(185741), t278303, uint32_t(4)); }); });
(void)(n3_114281 = 0.0);
for (Walk t278304(get(self, NM(3902), SITE(185742))); t278304.next();) { Value b_114295 = t278304.now();
(void)({ const Value t278306 = b_114295; put(A3_114280, Value(({ const double t278305 = n3_114281; n3_114281 = (t278305 + 1.0); t278305; })), t278306); t278306; });
}
for (Walk t278307(L5_114284); t278307.next();) { Value o_114296 = t278307.now();
{
if (({ Value t278308 = get(o_114296, NM(2039), SITE(185743)); equal(t278308, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t278309 = get(o_114296, NM(103), SITE(185744)); set(o_114296, NM(2039), t278309, SITE(185745)); t278309; });
(void)({ const Value t278310 = get(o_114296, NM(8), SITE(185746)); set(o_114296, NM(865), t278310, SITE(185747)); t278310; });
}
}
(void)({ const Value t278312 = o_114296; put(A3_114280, Value(({ const double t278311 = n3_114281; n3_114281 = (t278311 + 1.0); t278311; })), t278312); t278312; });
}
}
(void)({ const double t278314 = ({ const double t278313 = n3_114281; set(self, NM(126), Value(t278313), SITE(185748)); t278313; }); set(A3_114280, NM(82), Value(t278314), SITE(185749)); t278314; });
(void)({ const Value t278315 = self; const Value t278317 = get(t278315, NM(1164), SITE(185750)); const Value t278318 = add(t278317, Value(({ Value t278321 = ({ const Value t278319[] = {Value(({ Value t278320 = get(m3_114277, NM(8), SITE(185751)); (num(t278320) - num(get(self, NM(1164), SITE(185752)))); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t278319, uint32_t(3)); }); (num(t278321) * Jmin(1.0, (num(dt_114274) * 1.1))); }))); set(t278315, NM(1164), t278318, SITE(185753)); t278318; });
(void)({ double t278323 = n3_114281; Value t278324 = (truthy(get(self, NM(1127), SITE(185755))) ? get(self, NM(3879), SITE(185754)) : Value(0.0)); Value t278325 = get(self, NM(4296), SITE(185756)); f5435(A3_114280, t278323, dt_114274, X_114278, t278324, t278325, ({ const double t278322 = (less(get(get(self, NM(219), SITE(185757)), NM(174), SITE(185758)), Value(3.0), 0) ? G.START4_5643 : G.NUDGE_5642); set(self, NM(735), Value(t278322), SITE(185759)); t278322; })); });
(void)({ const Value t278326 = self; ({ const Value t278327[] = {m3_114277}; invoke(t278326, NM(2057), SITE(185760), t278327, uint32_t(1)); }); });
if (truthy(get(self, NM(1127), SITE(185761)))) {
{
Value T6_114297 = get(self, NM(1579), SITE(185762)); Value F6_114298 = get(self, NM(3902), SITE(185763));
{ double i_114299 = 0.0;
for (; ({ double t278329 = i_114299; less(Value(t278329), lengthOf(F6_114298, SITE(185764)), 0); }); (i_114299 = (i_114299 + 1.0))) {
while ((({ Value t278330 = get(self, NM(986), SITE(185765)); less(t278330, lengthOf(T6_114297, SITE(185766)), 0); }) && ({ double t278334 = ({ Value t278331 = get(element(F6_114298, i_114299), NM(103), SITE(185767)); (num(t278331) - num(get(X_114278, NM(486), SITE(185768)))); }); (t278334 >= ({ double t278333 = ({ Value t278332 = get(self, NM(986), SITE(185769)); (num(t278332) * G.MARK3_5639); }); Jmin(t278333, num(get(X_114278, NM(85), SITE(185770)))); })); }))) {
(void)({ double t278340 = ({ const Value t278335 = self; const double t278337 = num(get(t278335, NM(986), SITE(185772))); const double t278338 = (t278337 + 1.0); set(t278335, NM(986), Value(t278338), SITE(185773)); t278337; }); ({ const Value t278339 = get(W9_114276, NM(174), SITE(185771)); put(T6_114297, Value(t278340), t278339); t278339; }); });
}
} }
}
}
if (truthy(get(self, NM(1127), SITE(185774)))) {
for (Walk t278341(get(self, NM(3902), SITE(185775))); t278341.next();) { Value b_114300 = t278341.now();
{
double v_114301 = (num(get(b_114300, NM(296), SITE(185776))) * 3.6);
if ((equal(get(b_114300, NM(502), SITE(185777)), null) && !truthy(get(b_114300, NM(143), SITE(185778))))) {
{
if (!less(get(b_114300, NM(13), SITE(185779)), Value(v_114301), 1)) {
(void)({ const double t278342 = v_114301; set(b_114300, NM(13), Value(t278342), SITE(185780)); t278342; });
}
if (truthy(get(b_114300, NM(2038), SITE(185781)))) {
continue;
}
double x_114302 = ({ Value t278343 = get(b_114300, NM(103), SITE(185782)); (num(t278343) - num(get(X_114278, NM(486), SITE(185783)))); }); double x02_114303 = ({ Value t278344 = get(b_114300, NM(2039), SITE(185784)); (num(t278344) - num(get(X_114278, NM(486), SITE(185785)))); });
if (less(Value(x_114302), get(X_114278, NM(85), SITE(185786)), 3)) {
{
(void)({ const double t278348 = ({ double t278347 = ({ Value t278345 = get(W9_114276, NM(174), SITE(185787)); (num(t278345) - (((x_114302 - num(get(X_114278, NM(85), SITE(185788)))) / Jmax(1.0, (x_114302 - x02_114303))) * num(dt_114274))); }); (t278347 + (truthy(({ const Value t278346 = get(b_114300, NM(1062), SITE(185789)); !truthy(t278346) ? t278346 : get(W9_114276, NM(2253), SITE(185790)); })) ? G.PENALTY_5641 : 0.0)); }); set(b_114300, NM(502), Value(t278348), SITE(185791)); t278348; });
(void)({ const Value t278349 = get(W9_114276, NM(174), SITE(185792)); set(b_114300, NM(732), t278349, SITE(185793)); t278349; });
if (truthy(get(self, NM(2597), SITE(185794)))) {
(void)({ const double t278350 = (Jround((num(get(b_114300, NM(502), SITE(185795))) * 10000.0)) / 10000.0); set(b_114300, NM(502), Value(t278350), SITE(185796)); t278350; });
}
}
} else {
if (less(get(b_114300, NM(2033), SITE(185797)), Value(0.0), 2)) {
{
(void)({ const Value t278352 = ((less(get(b_114300, NM(1286), SITE(185798)), Value(11.0), 1) || less(({ const Value t278351 = self; invoke(t278351, NM(61), SITE(185799), nullptr, uint32_t(0)); }), Value(0.3), 0)) ? TX(2935) : TX(1210)); set(b_114300, NM(143), t278352, SITE(185800)); t278352; });
(void)({ const Value t278353 = get(W9_114276, NM(174), SITE(185801)); set(b_114300, NM(3752), t278353, SITE(185802)); t278353; });
}
}
}
}
}
}
}
}
return undefined;
}
// lines 171328
Value w20110(const Call& c) { (void)c;     Value x_114431 = c[0]; 
return ({ Arr* t278532 = array(9); t278532->push(listed({TX(2), glue({TX(15148), (truthy(get(get(x_114431, NM(116), SITE(186068)), NM(845), SITE(186069))) ? TX(15149) : TX(15150))})})); spread(t278532, (truthy(get(get(x_114431, NM(116), SITE(186070)), NM(845), SITE(186071))) ? listed({listed({TX(248), TX(212)}), listed({TX(2), TX(15151)}), listed({TX(2651), TX(15152), TX(117)}), listed({TX(2), TX(15153)}), listed({TX(2651), TX(15154), TX(117)}), listed({TX(2), TX(15155)}), listed({TX(248), TX(637)})}) : Value(array()))); t278532->push(listed({TX(3247), TX(15156), TX(15157)})); t278532->push(listed({TX(3247), (truthy(({ const Value t278533 = get(get(get(x_114431, NM(103), SITE(186072)), NM(2143), SITE(186073)), NM(2146), SITE(186074)); truthy(t278533) ? t278533 : get(get(get(x_114431, NM(103), SITE(186075)), NM(2143), SITE(186076)), NM(2148), SITE(186077)); })) ? TX(15158) : TX(15159)), TX(15160)})); t278532->push(listed({TX(3051), TX(15161), TX(15160)})); t278532->push(listed({TX(2), TX(15162), TX(15163)})); t278532->push(listed({TX(3051), TX(15164), TX(15160)})); t278532->push(listed({TX(248), TX(15165)})); t278532->push(listed({TX(2), TX(15166)})); Value{t278532}; });
}
// none 171533
Value w20173(const Call& c) { (void)c;      
return TX(15418);
}
// tease 171698
Value w20223(const Call& c) { (void)c;      
return TX(15598);
}
// function 172020
Value w20327(const Call& c) { (void)c;     Value x_114640 = c[0]; 
return ({ const Value t278707 = ({ Value t278705; t278705 = ({ const Value t278706 = get(x_114640, NM(116), SITE(186397)); if (t278706.none()) goto L278704; get(t278706, NM(100), SITE(186398)); }); L278704: t278705; }); truthy(t278707) ? t278707 : Value(less(get(x_114640, NM(126), SITE(186399)), Value(19.0), 1)); });
}
// ok 172263
Value w20335(const Call& c) { (void)c;     Value q2_114650 = c[0]; 
return Value((less(get(get(q2_114650, NM(997), SITE(186410)), NM(126), SITE(186411)), Value(5.0), 3) && !equal(get(q2_114650, NM(1913), SITE(186412)), TX(2651))));
}
// an 172502
Value w20348(const Call& c) { Globals& G = *now_; (void)c;     Value v_114669 = c[0]; 
return (looseEqual(v_114669, null) ? TX(3936) : ({ Value t278733 = (truthy(({ const Value t278729 = regex(TX(15913), ""); ({ const Value t278730[] = {({ const Value t278731[] = {v_114669}; call(G.sec5_5711, undefined, t278731, uint32_t(1)); })}; invoke(t278729, NM(72), SITE(186421), t278730, uint32_t(1)); }); })) ? TX(15911) : TX(15912)); add(t278733, ({ const Value t278732[] = {v_114669}; call(G.sec5_5711, undefined, t278732, uint32_t(1)); })); }));
}
// say3 172521
Value w20354(const Call& c) { (void)c;     Value s2_114683 = c[0]; Value key7_114684 = c[1]; Value a2_114685 = c[2]; 
double k_114686 = std::floor(({ double t278744 = f5755(s2_114683); (t278744 * num(lengthOf(a2_114685, SITE(186424)))); }));
if ((less(lengthOf(a2_114685, SITE(186425)), Value(1.0), 1) && ({ Value t278745 = element(get(s2_114683, NM(2238), SITE(186426)), key7_114684); equal(t278745, Value(k_114686)); }))) {
(void)(k_114686 = ({ double t278746 = (k_114686 + 1.0); Jmod(t278746, num(lengthOf(a2_114685, SITE(186427)))); }));
}
(void)({ Value t278748 = get(s2_114683, NM(2238), SITE(186428)); ({ const double t278747 = k_114686; put(t278748, key7_114684, Value(t278747)); t278747; }); });
return element(a2_114685, k_114686);
}
// has8 172802
Value w20395(const Call& c) { (void)c;     Value car3_114760 = c[0]; Value f3_114761 = c[1]; 
return ({ const Value t278865 = get(car3_114760, NM(2132), SITE(186486)); ({ const Value t278866[] = {Value(function(w20396, "", 1, {f3_114761}, 2))}; invoke(t278865, NM(73), SITE(186487), t278866, uint32_t(1)); }); });
}
// labour 173008
Value w20460(const Call& c) { (void)c;     Value car3_114895 = c[0]; 
return Value((less(({ const Value t279110 = get(car3_114895, NM(2186), SITE(186660)); truthy(t279110) ? t279110 : Value(0.0); }), Value(70.0), 3) ? 0.75 : (less(({ const Value t279109 = get(car3_114895, NM(2186), SITE(186659)); truthy(t279109) ? t279109 : Value(0.0); }), Value(45.0), 3) ? 0.85 : 1.0)));
}
// function 173021
Value w20471(const Call& c) { (void)c;   const Value s2_114907 = c.fn->held_()[0]; const Value car3_114908 = c.fn->held_()[1]; const Value x_114909 = c.fn->held_()[2];  Value h4_114913 = c[0]; 
return f5852(s2_114907, car3_114908, get(x_114909, NM(116), SITE(186688)), h4_114913);
}
// asked5 173060
Value w20479(const Call& c) { (void)c;     Value s2_114927 = c[0]; 
return Value((1.0 + Jmin(0.1, (0.025 * num(({ const Value t279192 = get(s2_114927, NM(2311), SITE(186708)); truthy(t279192) ? t279192 : Value(0.0); }))))));
}
// premiumOf 174448
Value w20727(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115378 = c[0]; Value car3_115379 = c[1]; 
return ({ const Value t280671[] = {Value(Jmax(35.0, ({ double t280672 = (f5771(car3_115379) * 0.006); (t280672 * Jpow(1.45, num(get(s2_115378, NM(2271), SITE(187868))))); })))}; call(G.round52_5710, undefined, t280671, uint32_t(1)); });
}
// function 175674
Value w20869(const Call& c) { (void)c;   const Value c2_115637 = c.fn->held_()[0];  Value f3_115677 = c[0]; 
return Value(!equal(f3_115677, get(c2_115637, NM(2140), SITE(189145))));
}
// function 175725
Value w20907(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115740 = c.fn->held_()[0];  const Value t282168 = listOf(c[0]); Value id_115741 = element(t282168, 0.0); Value r4_115742 = element(t282168, 1.0); 
Value m3_115743 = element(get(s2_115740, NM(2166), SITE(189409)), id_115741);
return made(SHAPE(2897), {TX(4931), get(r4_115742, NM(126), SITE(189410)), get(r4_115742, NM(126), SITE(189411)), ({ const Value t282169[] = {get(r4_115742, NM(495), SITE(189412))}; call(G.carName_5726, undefined, t282169, uint32_t(1)); }), glue({get(r4_115742, NM(49), SITE(189413)), TX(67), (truthy(({ Value t282170 = get(m3_115743, NM(4), SITE(189417)); add(t282170, get(m3_115743, NM(117), SITE(189418))); })) ? glue({TX(14364), get(m3_115743, NM(117), SITE(189414)), TX(2834), (equal(get(r4_115742, NM(4313), SITE(189415)), TX(250)) ? TX(15920) : TX(15921)), TX(67), get(m3_115743, NM(4), SITE(189416)), TX(2883)}) : TX(16664)), (({ Value t282172 = get(m3_115743, NM(143), SITE(189419)); less(t282172, ({ const Value t282171[] = {s2_115740}; call(G.stamp2_5823, undefined, t282171, uint32_t(1)); }), 1); }) ? TX(16665) : TX(2)), (less(get(m3_115743, NM(2282), SITE(189420)), Value(3.0), 3) ? glue({TX(67), ({ const Value t282173[] = {({ const Value t282174[] = {r4_115742}; call(G.he_5781, undefined, t282174, uint32_t(1)); })}; call(G.cap3_5783, undefined, t282173, uint32_t(1)); }), TX(3411), ({ const Value t282175[] = {r4_115742}; call(G.his_5782, undefined, t282175, uint32_t(1)); }), TX(16666)}) : TX(2)), (truthy(get(m3_115743, NM(2285), SITE(189421))) ? glue({TX(67), ({ const Value t282176[] = {({ const Value t282177[] = {r4_115742}; call(G.he_5781, undefined, t282177, uint32_t(1)); })}; call(G.cap3_5783, undefined, t282176, uint32_t(1)); }), TX(3441)}) : TX(2))}), get(r4_115742, NM(495), SITE(189422)), Value(array())});
}
// function 176769
Value w21043(const Call& c) { (void)c;     Value c2_116046 = c[0]; 
return ({ const Value t283040 = c2_116046; ({ const Value t283041[] = {TX(4102), Value(function(w21044, "", 1, {c2_116046}, 2))}; invoke(t283040, NM(2432), SITE(190491), t283041, uint32_t(2)); }); });
}
// function 177779
Value w21211(const Call& c) { Globals& G = *now_; (void)c;   const Value t_116417 = c.fn->held_()[0]; const Value f3_116419 = c.fn->held_()[1]; const Value d_116420 = c.fn->held_()[2]; const double ear_116422 = num(c.fn->held_()[3]);  Value p2_116423 = c[0]; 
return ({ const Value t284010[] = {p2_116423, t_116417, f3_116419, d_116420, Value(1.0), Value(ear_116422)}; call(G.face6_6085, undefined, t284010, uint32_t(6)); });
}
// function 179121
Value w21409(const Call& c) { (void)c;     Value c2_116833 = c[0]; 
if (truthy(({ const bool t285039 = !equal(get(get(c2_116833, NM(103), SITE(192121)), NM(754), SITE(192122)), Value(1.0)); t285039 ? Value(t285039) : ({ const Value t285037 = listed({TX(179), TX(2161), TX(3637)}); ({ const Value t285038[] = {get(get(c2_116833, NM(876), SITE(192123)), NM(1136), SITE(192124))}; invoke(t285037, NM(443), SITE(192125), t285038, uint32_t(1)); }); }); }))) {
return undefined;
}
Value x_116834 = ({ const Value t285040 = c2_116833; ({ const Value t285041[] = {Value((num(element(get(get(c2_116833, NM(876), SITE(192126)), NM(713), SITE(192127)), 1.0)) - 0.1))}; invoke(t285040, NM(477), SITE(192128), t285041, uint32_t(1)); }); }); double y_116835 = ({ Value t285042 = get(get(c2_116833, NM(789), SITE(192129)), NM(481), SITE(192130)); (num(t285042) - (0.03 * num(get(get(c2_116833, NM(789), SITE(192131)), NM(152), SITE(192132))))); }); Value k_116836 = get(get(c2_116833, NM(789), SITE(192133)), NM(152), SITE(192134));
{ double n3_116837 = 0.0;
for (; (n3_116837 < 5.0); (n3_116837 = (n3_116837 + 1.0))) {
{
Value u_116838 = ({ Value t285044 = get(c2_116833, NM(174), SITE(192135)); f417(t285044, 2.2, n3_116837, Value(5.0), undefined); });
(void)({ const Value t285045 = get(c2_116833, NM(124), SITE(192136)); ({ const Value t285046[] = {add(x_116834, Value(((num(u_116838) * 0.3) * num(k_116836)))), Value((y_116835 + ((num(u_116838) * 0.05) * num(k_116836)))), Value(function(w21410, "", 1, {}, 2))}; invoke(t285045, NM(81), SITE(192137), t285046, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 179878
Value w21498(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117058 = c[0]; 
double u_117059 = Jmod((num(get(c2_117058, NM(174), SITE(192597))) * 0.13), 1.0); Value a2_117060 = ({ const Value t285713[] = {Value((num(get(get(c2_117058, NM(876), SITE(192598)), NM(12), SITE(192599))) - 0.1)), add(get(get(c2_117058, NM(876), SITE(192600)), NM(12), SITE(192601)), Value(0.9)), Value(((u_117059 < 0.7) ? (u_117059 / 0.7) : 1.0))}; call(G.mix23_6143, undefined, t285713, uint32_t(3)); });
if ((!equal(get(get(c2_117058, NM(103), SITE(192602)), NM(1460), SITE(192603)), TX(4369)) && !equal(get(get(c2_117058, NM(103), SITE(192604)), NM(1460), SITE(192605)), TX(4372)))) {
return undefined;
}
(void)({ const Value t285714 = get(c2_117058, NM(124), SITE(192606)); ({ const Value t285715[] = {({ const Value t285716 = c2_117058; ({ const Value t285717[] = {a2_117060}; invoke(t285716, NM(477), SITE(192607), t285717, uint32_t(1)); }); }), Value(({ Value t285719 = get(get(c2_117058, NM(789), SITE(192608)), NM(8), SITE(192609)); (num(t285719) - ({ double t285718 = (0.03 + ((0.06 * std::fabs(std::sin((num(get(c2_117058, NM(174), SITE(192610))) * 2.0)))) * ((u_117059 < 0.7) ? 1.0 : 0.0))); (t285718 * num(get(get(c2_117058, NM(789), SITE(192611)), NM(152), SITE(192612)))); })); })), Value(function(w21499, "", 1, {c2_117058, Value(u_117059)}, 2))}; invoke(t285714, NM(81), SITE(192613), t285715, uint32_t(3)); }); });
return undefined;
}
// weeks2 179906
Value w21504(const Call& c) { (void)c;     Value q2_117076 = c[0]; Value s2_117077 = c[1]; Value L5_117078 = c[2]; 
return made(SHAPE(2949), {Value(Jmod((std::floor((((num(({ const Value t285756 = get(q2_117076, NM(2121), SITE(192656)); truthy(t285756) ? t285756 : Value(1.0); })) - 1.0) / 20.0) * 12.0)) + 11.0), 12.0)), Value(Jmod(num(s2_117077), 4.0)), Value(!(Jmod(num(s2_117077), 3.0) == 1.0))});
}
// function 180110
Value w21538(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_117161 = c.fn->held_()[0]; const Value u_117166 = c.fn->held_()[1]; const double v_117167 = num(c.fn->held_()[2]);  Value p_117168 = c[0]; 
return ({ const Value t286030 = p_117168; ({ const Value t286031[] = {({ const Value t286032[] = {add(get(P15_117161, NM(117), SITE(192849)), Value(0.5)), add(get(P15_117161, NM(186), SITE(192850)), Value(0.2)), Value((1.0 - ({ double t286033 = (1.0 - num(u_117166)); (t286033 * (1.0 - num(u_117166))); })))}; call(G.mix23_6143, undefined, t286032, uint32_t(3)); }), Value((0.02 + ((std::fabs(std::sin((v_117167 * 9.0))) * 0.16) * std::exp(((-v_117167) * 2.4))))), Value(function(w21539, "", 1, {}, 2)), Value(((-v_117167) * 9.0))}; invoke(t286030, NM(664), SITE(192851), t286031, uint32_t(4)); }); });
}
// function 180666
Value w21629(const Call& c) { (void)c;   const Value what_117413 = c.fn->held_()[0];  Value p3_117419 = c[0]; 
return ({ const Value t286806[] = {p3_117419}; call(what_117413, undefined, t286806, uint32_t(1)); });
}
// function 181324
Value w21699(const Call& c) { Globals& G = *now_; (void)c;   const Value col_117583 = c.fn->held_()[0]; const Value q2_117582 = c.fn->held_()[1]; const Value down5_117584 = c.fn->held_()[2];  Value x_117585 = c[0]; Value V5_117586 = c[1]; Value X_117587 = c[2]; 
Value k_117588 = get(V5_117586, NM(152), SITE(193471)); Value c2_117589 = ({ const Value t287108[] = {col_117583}; call(G.rgb11_6245, undefined, t287108, uint32_t(1)); }); Value gx_117590 = ({ const Value t287109[] = {Value(({ Value t287110 = get(q2_117582, NM(7), SITE(193472)); (num(t287110) - G.GAP5_6243); }))}; call(X_117587, undefined, t287109, uint32_t(1)); }); double y_117591 = ({ Value t287111 = get(V5_117586, NM(8), SITE(193473)); (num(t287111) - (num(get(q2_117582, NM(8), SITE(193474))) * num(k_117588))); }); Value tx_117592 = ({ const Value t287112[] = {get(q2_117582, NM(7), SITE(193475))}; call(X_117587, undefined, t287112, uint32_t(1)); }); double h4_117593 = ((G.FAN_6244 / 2.0) * num(k_117588)); Value g_117594 = ({ const Value t287113 = x_117585; ({ const Value t287114[] = {gx_117590, Value(0.0), tx_117592, Value(0.0)}; invoke(t287113, NM(301), SITE(193476), t287114, uint32_t(4)); }); });
(void)({ const Value t287115 = g_117594; ({ const Value t287116[] = {Value(0.0), f21700(0.9, c2_117589)}; invoke(t287115, NM(45), SITE(193477), t287116, uint32_t(2)); }); });
(void)({ const Value t287117 = g_117594; ({ const Value t287118[] = {Value(0.25), f21700(0.42, c2_117589)}; invoke(t287117, NM(45), SITE(193478), t287118, uint32_t(2)); }); });
(void)({ const Value t287119 = g_117594; ({ const Value t287120[] = {Value(1.0), f21700(0.1, c2_117589)}; invoke(t287119, NM(45), SITE(193479), t287120, uint32_t(2)); }); });
(void)({ const Value t287121 = g_117594; set(x_117585, NM(27), t287121, SITE(193480)); t287121; });
(void)({ const Value t287122 = x_117585; invoke(t287122, NM(119), SITE(193481), nullptr, uint32_t(0)); });
(void)({ const Value t287123 = x_117585; ({ const Value t287124[] = {gx_117590, Value((y_117591 - (0.008 * num(k_117588))))}; invoke(t287123, NM(326), SITE(193482), t287124, uint32_t(2)); }); });
(void)({ const Value t287125 = x_117585; ({ const Value t287126[] = {tx_117592, Value((y_117591 - h4_117593))}; invoke(t287125, NM(276), SITE(193483), t287126, uint32_t(2)); }); });
(void)({ const Value t287127 = x_117585; ({ const Value t287128[] = {add(tx_117592, Value((0.035 * num(k_117588)))), Value(y_117591), tx_117592, Value((y_117591 + h4_117593))}; invoke(t287127, NM(327), SITE(193484), t287128, uint32_t(4)); }); });
(void)({ const Value t287129 = x_117585; ({ const Value t287130[] = {gx_117590, Value((y_117591 + (0.008 * num(k_117588))))}; invoke(t287129, NM(276), SITE(193485), t287130, uint32_t(2)); }); });
(void)({ const Value t287131 = x_117585; invoke(t287131, NM(277), SITE(193486), nullptr, uint32_t(0)); });
(void)({ const Value t287132 = x_117585; invoke(t287132, NM(204), SITE(193487), nullptr, uint32_t(0)); });
{ double n3_117597 = 0.0;
for (; (n3_117597 < 7.0); (n3_117597 = (n3_117597 + 1.0))) {
{
Value u_117598 = ({ Value t287134 = get(q2_117582, NM(174), SITE(193488)); f417(t287134, 1.5, n3_117597, Value(7.0), undefined); }); double r4_117599 = ((0.06 + (0.2 * num(u_117598))) * num(k_117588)); double s2_117600 = std::sin((n3_117597 * 2.7));
(void)({ Value t287135 = add(tx_117592, Value((((0.02 - (num(u_117598) * 0.34)) + (0.1 * s2_117600)) * num(k_117588)))); double t287136 = (y_117591 + (((s2_117600 * 0.16) + (truthy(down5_117584) ? (num(u_117598) * num(add(get(q2_117582, NM(8), SITE(193489)), Value(0.1)))) : ((-num(u_117598)) * 0.18))) * num(k_117588))); f2028(x_117585, t287135, Value(t287136), Value(r4_117599), Value(r4_117599), c2_117589, Value((0.24 * (1.0 - num(u_117598))))); });
}
} }
return undefined;
}
// at 181875
Value w21722(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_117656 = c.fn->held_()[0];  Value t_117670 = c[0]; 
return ({ const Value t287219 = a2_117656; ({ const Value t287220[] = {Value(({ double t287221 = G.HALF9_6268; Jmax(t287221, num(add(t_117670, Value(G.HALF9_6268)))); }))}; invoke(t287219, NM(81), SITE(193560), t287220, uint32_t(1)); }); });
}
// function 182289
Value w21763(const Call& c) { Globals& G = *now_; (void)c;   const Value t_117752 = c.fn->held_()[0]; const bool sit2_117756 = truthy(c.fn->held_()[1]); const Value u_117754 = c.fn->held_()[2];  Value p2_117758 = c[0]; 
(void)({ const Value t287384 = p2_117758; ({ const Value t287385[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t287384, NM(239), SITE(193684), t287385, uint32_t(3)); }); });
(void)({ const Value t287386[] = {p2_117758, made(SHAPE(2982), {t_117752, (sit2_117756 ? TX(1320) : TX(501)), Value(((less(u_117754, Value(0.0), 1) && less(u_117754, Value(1.0), 0)) ? (num(t_117752) * 11.0) : 0.0)), Value(1.0), Value(1.0), Value((Jmod(num(t_117752), 3.0) < 1.5))})}; call(G.dog_2455, undefined, t287386, uint32_t(2)); });
return undefined;
}
// function 182425
Value w21801(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117872 = c[0]; 
const Value t287681 = c2_117872; needObject(t287681); Value P15_117873 = get(t287681, NM(876), SITE(193934)); Value w_117874 = ({ const Value t287682[] = {TX(3160), get(P15_117873, NM(715), SITE(193935))}; construct(G.Way2_6036, t287682, uint32_t(2)); });
(void)({ const Value t287691 = ({ const Value t287689 = ({ const Value t287687 = ({ const Value t287685 = ({ const Value t287683 = w_117874; ({ const Value t287684[] = {Value((-1.0))}; invoke(t287683, NM(169), SITE(193936), t287684, uint32_t(1)); }); }); ({ const Value t287686[] = {TX(500), Value(3.0)}; invoke(t287685, NM(1131), SITE(193937), t287686, uint32_t(2)); }); }); ({ const Value t287688[] = {TX(500), Value(1.2), made(SHAPE(1039), {made(SHAPE(1063), {Value(0.5)})})}; invoke(t287687, NM(1131), SITE(193938), t287688, uint32_t(3)); }); }); ({ const Value t287690[] = {TX(1209), Value(2.6), made(SHAPE(1039), {made(SHAPE(1063), {Value(0.4)})})}; invoke(t287689, NM(1131), SITE(193939), t287690, uint32_t(3)); }); }); invoke(t287691, NM(101), SITE(193940), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {Value(10.0), listed({listed({Value(4.4), TX(3160), TX(17254)})}), Value(array()), Value(function(w21802, "at", 1, {P15_117873, w_117874}, 0))});
}
// part 182733
Value w21876(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_118036 = c[0]; 
return ({ const Value t288100 = get(self, NM(1132), SITE(194285)); const Value t288101 = k_118036; Value t288099 = element(t288100, t288101); if (!truthy(t288099)) { t288099 = ({ const Value t288102 = self; ({ const Value t288103[] = {get(self, NM(16), SITE(194286)), element(get(get(self, NM(16), SITE(194287)), NM(798), SITE(194288)), k_118036), k_118036}; invoke(t288102, NM(304), SITE(194289), t288103, uint32_t(3)); }); }); put(t288100, t288101, t288099); } t288099; });
}
// choose 182748
Value w21880(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_118045 = c[0]; Value as_118046 = c[1]; 
if (truthy(({ const Value t288124 = ({ const Value t288121 = ({ const Value t288118 = as_118046; !truthy(t288118) ? t288118 : element(G.AS_6296, as_118046); }); !truthy(t288121) ? t288121 : ({ const Value t288119 = regex(TX(17274), ""); ({ const Value t288120[] = {id_118045}; invoke(t288119, NM(72), SITE(194302), t288120, uint32_t(1)); }); }); }); !truthy(t288124) ? t288124 : ({ const Value t288122 = self; ({ const Value t288123[] = {add(id_118045, element(G.AS_6296, as_118046))}; invoke(t288122, NM(84), SITE(194303), t288123, uint32_t(1)); }); }); }))) {
return add(id_118045, element(G.AS_6296, as_118046));
}
if (truthy(({ const Value t288129 = ({ const Value t288125 = regex(TX(17274), ""); ({ const Value t288126[] = {id_118045}; invoke(t288125, NM(72), SITE(194304), t288126, uint32_t(1)); }); }); truthy(t288129) ? t288129 : Value(!truthy(({ const Value t288127 = self; ({ const Value t288128[] = {add(id_118045, TX(17275))}; invoke(t288127, NM(84), SITE(194305), t288128, uint32_t(1)); }); }))); }))) {
return id_118045;
}
Value l_118047 = ({ const Value t288130 = listed({id_118045, add(id_118045, TX(17275))}); ({ const Value t288131[] = {Value(function(w21881, "", 1, {id_118045, self}, 2))}; invoke(t288130, NM(70), SITE(194306), t288131, uint32_t(1)); }); });
return ({ Value t288135 = get(self, NM(1286), SITE(194309)); ({ const Value t288134 = element(l_118047, double(i32(({ Value t288133 = ({ const Value t288132 = self; invoke(t288132, NM(1383), SITE(194307), nullptr, uint32_t(0)); }); (num(t288133) * num(lengthOf(l_118047, SITE(194308)))); })) | i32(0.0))); put(t288135, id_118045, t288134); t288134; }); });
}
// frame 184743
Value w22184(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t290804 = listOf(c[0]); Value m3_118900 = element(t290804, 0.0); Value y_118901 = element(t290804, 1.0); Value z_118902 = element(t290804, 2.0); 
Value V5_118903 = get(self, NM(789), SITE(196857)); Value X_118904 = ({ const Value t290805 = V5_118903; ({ const Value t290806[] = {m3_118900}; invoke(t290805, NM(477), SITE(196858), t290806, uint32_t(1)); }); }); double Y_118905 = ({ Value t290807 = get(V5_118903, NM(8), SITE(196859)); (num(t290807) - (num(y_118901) * num(get(V5_118903, NM(152), SITE(196860))))); });
(void)(z_118902 = Value(({ Value t290809 = z_118902; Jmin(num(t290809), (({ Value t290808 = get(V5_118903, NM(4), SITE(196861)); (num(t290808) / num(get(V5_118903, NM(152), SITE(196862)))); }) / 0.7)); })));
return made(SHAPE(3009), {z_118902, ({ const Value t290810[] = {X_118904, Value(({ double t290811 = (num(get(V5_118903, NM(4), SITE(196863))) / 2.0); (t290811 / num(z_118902)); })), Value(({ Value t290813 = get(V5_118903, NM(4), SITE(196864)); (num(t290813) - ({ double t290812 = (num(get(V5_118903, NM(4), SITE(196865))) / 2.0); (t290812 / num(z_118902)); })); }))}; call(G.clamp56_6383, undefined, t290810, uint32_t(3)); }), ({ const Value t290814[] = {Value(Y_118905), Value(({ double t290815 = (num(get(V5_118903, NM(140), SITE(196866))) / 2.0); (t290815 / num(z_118902)); })), Value(({ Value t290817 = get(V5_118903, NM(140), SITE(196867)); (num(t290817) - ({ double t290816 = (num(get(V5_118903, NM(140), SITE(196868))) / 2.0); (t290816 / num(z_118902)); })); }))}; call(G.clamp56_6383, undefined, t290814, uint32_t(3)); })});
}
// function 185600
Value w22308(const Call& c) { (void)c;     Value t_119401 = c[0]; Value n3_119402 = c[1]; 
return listed({listed({Value((num(t_119401) - 0.45)), TX(1139), Value((-3.0)), Value((0.3 + (num(n3_119402) * 0.1))), Value(0.0)}), listed({t_119401, TX(1664), Value((-3.0)), Value((0.15 + (num(n3_119402) * 0.16))), Value(0.6)})});
}
// function 188304
Value w22681(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120841 = c[0]; 
(void)({ const Value t295823 = p2_120841; ({ const Value t295824[] = {Value(0.2), Value(0.5), Value(0.4)}; invoke(t295823, NM(239), SITE(200124), t295824, uint32_t(3)); }); });
(void)({ const Value t295825 = p2_120841; ({ const Value t295826[] = {listed({listed({Value((-0.35)), Value(0.0)}), listed({Value(0.62), Value(0.0)}), listed({Value(0.55), Value(0.06)}), listed({Value((-0.28)), Value(0.06)})}), TX(1865)}; invoke(t295825, NM(124), SITE(200125), t295826, uint32_t(2)); }); });
(void)({ const Value t295827 = p2_120841; ({ const Value t295828[] = {Value((-0.12)), Value(0.05), Value(0.16), Value(0.1), TX(4353), G.INK21_6520, Value(0.02)}; invoke(t295827, NM(61), SITE(200126), t295828, uint32_t(7)); }); });
(void)({ const Value t295829 = p2_120841; ({ const Value t295830[] = {Value(0.12), Value(0.1), Value(0.05), TX(4161)}; invoke(t295829, NM(171), SITE(200127), t295830, uint32_t(4)); }); });
(void)({ const Value t295831 = p2_120841; ({ const Value t295832[] = {Value(0.26), Value(0.08), Value(0.03), TX(1840)}; invoke(t295831, NM(171), SITE(200128), t295832, uint32_t(4)); }); });
(void)({ const Value t295833 = p2_120841; ({ const Value t295834[] = {listed({listed({Value(0.36), Value(0.07)}), listed({Value(0.5), Value(0.08)})}), TX(1864), Value(0.025)}; invoke(t295833, NM(117), SITE(200129), t295834, uint32_t(3)); }); });
(void)({ const Value t295835 = p2_120841; ({ const Value t295836[] = {Value((-0.27)), Value(0.06), Value(0.07), Value(0.05), TX(4161)}; invoke(t295835, NM(61), SITE(200130), t295836, uint32_t(5)); }); });
return undefined;
}
// trees2 189094
Value w22776(const Call& c) { Globals& G = *now_; (void)c;     Value p_121125 = c[0]; Value w_121126 = c[1]; Value y_121127 = c[2]; Value t296567 = c[3]; if (t296567.undef()) t296567 = TX(18106); Value c2_121128 = t296567; Value t296568 = c[4]; if (t296568.undef()) t296568 = Value(16.0); Value n3_121129 = t296568; 
{ double i_121130 = 0.0;
for (; less(Value(i_121130), n3_121129, 0); (i_121130 = (i_121130 + 1.0))) {
{
double r4_121131 = (0.22 + (0.2 * num(({ const Value t296570[] = {Value(5.0), Value(i_121130)}; call(G.hash_268, undefined, t296570, uint32_t(2)); }))));
(void)({ const Value t296571 = p_121125; ({ const Value t296572[] = {Value(((({ double t296574 = (i_121130 + 0.5); (t296574 + (0.4 * (num(({ const Value t296573[] = {Value(6.0), Value(i_121130)}; call(G.hash_268, undefined, t296573, uint32_t(2)); })) - 0.5))); }) / num(n3_121129)) * num(w_121126))), add(y_121127, Value((r4_121131 * 0.7))), Value(r4_121131), c2_121128, Value(0.0)}; invoke(t296571, NM(171), SITE(200501), t296572, uint32_t(5)); }); });
}
} }
(void)({ const Value t296575 = p_121125; ({ const Value t296576[] = {Value((-0.1)), Value((num(y_121127) - 0.2)), add(w_121126, Value(0.2)), Value(0.32), c2_121128, Value(0.0)}; invoke(t296575, NM(61), SITE(200502), t296576, uint32_t(6)); }); });
return undefined;
}
// function 189648
Value w22875(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121450 = c[0]; 
(void)({ const Value t297439 = p3_121450; ({ const Value t297440[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.13), TX(1864), G.INK22_6575, Value(0.01)}; invoke(t297439, NM(61), SITE(200914), t297440, uint32_t(7)); }); });
(void)({ const Value t297441 = p3_121450; ({ const Value t297442[] = {Value(0.0), Value(0.035), Value(0.16), Value(0.06), TX(18240), Value(0.0)}; invoke(t297441, NM(61), SITE(200915), t297442, uint32_t(6)); }); });
return undefined;
}
// fence 189666
Value w22877(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121452 = c[0]; 
Value n3_121453 = ({ const Value t297450 = ({ Value t297448; t297448 = ({ const Value t297449 = get(q2_121452, NM(267), SITE(200918)); if (t297449.none()) goto L297447; get(t297449, NM(126), SITE(200919)); }); L297447: t297448; }); truthy(t297450) ? t297450 : Value(3.0); }); bool late3_121454 = less(n3_121453, Value(14.0), 3);
return ({ const Value t297451[] = {({ Obj* t297452 = object(3); t297452->put(NM(456), Value(!truthy(({ const Value t297457 = ({ Value t297454; t297454 = ({ const Value t297456 = ({ const Value t297455 = get(q2_121452, NM(267), SITE(200920)); if (t297455.none()) goto L297453; get(t297455, NM(116), SITE(200921)); }); if (t297456.none()) goto L297453; get(t297456, NM(100), SITE(200922)); }); L297453: t297454; }); !truthy(t297457) ? t297457 : Value(less(n3_121453, Value(10.0), 1)); })))); copyInto(t297452, (late3_121454 ? made(SHAPE(3136), {listed({TX(18249), TX(18250)}), listed({Value(226.0), Value(208.0), Value(190.0)})}) : Value(0.0))); t297452->put(NM(1015), (less(n3_121453, Value(6.0), 0) ? Value(function(w22878, "", 2, {}, 2)) : Value(0.0))); Value{t297452}; })}; call(G.FENCE2_6613, undefined, t297451, uint32_t(1)); });
}
// live 189699
Value w22885(const Call& c) { (void)c;     Value p_121468 = c[0]; Value t_121469 = c[1]; Value q2_121470 = c[2]; 
(void)({ const Value t297485 = q2_121470; ({ const Value t297486[] = {p_121468, t_121469, TX(2649), Value(2.35), made(SHAPE(635), {TX(499)})}; invoke(t297485, NM(2190), SITE(200931), t297486, uint32_t(5)); }); });
(void)({ const Value t297487 = q2_121470; ({ const Value t297488[] = {p_121468, t_121469, TX(3234), Value(3.05), (equal(get(q2_121470, NM(1128), SITE(200932)), TX(3058)) ? made(SHAPE(3140), {Value((-1.0)), TX(499), Value(1.0), TX(1139)}) : made(SHAPE(3141), {Value((-1.0)), TX(1236), TX(1139), TX(1236), Value(1.0)}))}; invoke(t297487, NM(2190), SITE(200933), t297488, uint32_t(5)); }); });
(void)({ const Value t297489 = q2_121470; ({ const Value t297490[] = {p_121468, t_121469, TX(14952), Value(4.9), made(SHAPE(1579), {Value((-1.0)), TX(1396)})}; invoke(t297489, NM(2190), SITE(200934), t297490, uint32_t(5)); }); });
return undefined;
}
// function 189799
Value w22903(const Call& c) { (void)c;     Value p2_121503 = c[0]; 
(void)({ const Value t297635 = p2_121503; ({ const Value t297636[] = {Value(0.0), Value(0.075), Value(0.1), Value(0.075), TX(18153)}; invoke(t297635, NM(549), SITE(200990), t297636, uint32_t(5)); }); });
(void)({ const Value t297637 = p2_121503; ({ const Value t297638[] = {listed({listed({Value(0.09), Value(0.08)}), listed({Value(0.18), Value(0.14)})}), TX(18153), Value(0.022)}; invoke(t297637, NM(570), SITE(200991), t297638, uint32_t(3)); }); });
(void)({ const Value t297639 = p2_121503; ({ const Value t297640[] = {Value((-0.1)), Value(0.08), Value(0.045), Value(1.2), Value(5.1), TX(18153), Value(0.018)}; invoke(t297639, NM(275), SITE(200992), t297640, uint32_t(7)); }); });
return undefined;
}
// function 190471
Value w23017(const Call& c) { Globals& G = *now_; (void)c;     Value p_121816 = c[0]; Value w_121817 = c[1]; Value h4_121818 = c[2]; 
(void)({ const Value t298484[] = {p_121816, w_121817, h4_121818, made(SHAPE(3183), {Value(0.42), listed({TX(18420), TX(18421)}), listed({TX(18422), TX(18423)}), TX(18424), TX(18425)})}; call(G.FAR15_6627, undefined, t298484, uint32_t(4)); });
return undefined;
}
// function 190719
Value w23068(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121985 = c[0]; 
return ({ const Value t298938 = p2_121985; ({ const Value t298939[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.26), TX(18510), G.INK22_6575, Value(0.0), Value(0.004)}; invoke(t298938, NM(61), SITE(201572), t298939, uint32_t(8)); }); });
}
// envelope 190876
Value w23104(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122096 = c[0]; 
return ({ const Value t299181[] = {Value(0.8), Value(0.0), Value(function(w23105, "", 3, {}, 2)), made(SHAPE(3176), {listed({Value(96.0), Value(98.0), Value(112.0)}), listed({listed({Value(0.42), Value(0.3), Value(0.42), Value(0.34), listed({Value(255.0), Value(228.0), Value(172.0)}), Value(0.9)})}), listed({listed({Value(0.5), TX(1139), Value((-8.0)), Value(0.5)})}), Value(function(w23106, "live", 3, {}, 2))})}; call(G.FLAT3_6618, undefined, t299181, uint32_t(4)); });
}
// subtract 191160
Value w23164(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122282 = c[0]; 
return ({ const Value t299609[] = {Value(0.56), Value(0.0), Value(function(w23165, "", 3, {}, 2)), made(SHAPE(3177), {listed({Value(232.0), Value(226.0), Value(216.0)}), listed({listed({Value(0.5), TX(1139), Value((-8.0)), Value(0.5)})}), Value(function(w23166, "live", 3, {}, 2))})}; call(G.FLAT3_6618, undefined, t299609, uint32_t(4)); });
}
// live 191176
Value w23170(const Call& c) { Globals& G = *now_; (void)c;     Value p_122295 = c[0]; Value t_122296 = c[1]; Value q3_122297 = c[2]; 
double y_122298 = ((num(get(q3_122297, NM(542), SITE(201904))) / 2.0) + 0.05); Value d_122299 = (equal(get(q3_122297, NM(1128), SITE(201905)), TX(2576)) ? ({ const Value t299626[] = {({ const Value t299627[] = {q3_122297, t_122296}; call(G.now3_6625, undefined, t299627, uint32_t(2)); }), Value(0.5), Value(0.9)}; call(G.st5_6477, undefined, t299626, uint32_t(3)); }) : Value(0.0)); double s2_122300 = ({ double t299629 = (0.16 * num(({ const Value t299628[] = {Value((num(t_122296) * 1.9))}; call(G.sin12_6578, undefined, t299628, uint32_t(1)); }))); (t299629 * (truthy(get(q3_122297, NM(780), SITE(201906))) ? 0.0 : 1.0)); });
(void)f6779(p_122295, TX(5016), Value(0.14), Value((y_122298 + 0.02)), Value((-0.05)), 1.05, get(G.CUFF_6628, NM(2215), SITE(201907)));
(void)({ const Value t299630 = p_122295; ({ const Value t299631[] = {Value(0.31), Value(((y_122298 + 0.01) - (0.06 * num(d_122299)))), Value(function(w23171, "", 1, {}, 2)), Value(s2_122300)}; invoke(t299630, NM(664), SITE(201908), t299631, uint32_t(4)); }); });
(void)({ double t299633 = (0.6 - (0.08 * num(d_122299))); double t299634 = ((y_122298 - 0.19) + (0.05 * num(d_122299))); f6779(p_122295, TX(265), Value(t299633), Value(t299634), Value(0.16), 0.95, ({ Obj* t299632 = object(2); copyInto(t299632, get(G.CUFF_6628, NM(2296), SITE(201909))); t299632->put(NM(370), Value((-1.0))); Value{t299632}; })); });
return undefined;
}
// prices 191667
Value w23240(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_122478 = Value(object());
for (Walk t300303(get(get(get(self, NM(296), SITE(202571)), NM(3851), SITE(202572)), NM(1508), SITE(202573))); t300303.next();) { Value c2_122479 = t300303.now();
if (truthy(({ const Value t300307 = ({ const Value t300304[] = {get(c2_122479, NM(495), SITE(202574))}; call(G.roadable_5796, undefined, t300304, uint32_t(1)); }); !truthy(t300307) ? t300307 : Value(!truthy(({ const Value t300305 = listed({Value(16.0), Value(17.0), Value(18.0)}); ({ const Value t300306[] = {get(c2_122479, NM(495), SITE(202575))}; invoke(t300305, NM(443), SITE(202576), t300306, uint32_t(1)); }); }))); }))) {
(void)({ Value t300310 = get(c2_122479, NM(495), SITE(202579)); ({ const Value t300309 = get(({ Value t300308 = G.CARS6_5720; element(t300308, get(c2_122479, NM(495), SITE(202577))); }), NM(2246), SITE(202578)); put(o_122478, t300310, t300309); t300309; }); });
}
}
return o_122478;
}
// palm6 191804
Value w23279(const Call& c) { Globals& G = *now_; (void)c;     Value p_122630 = c[0]; Value a2_122631 = c[1]; Value y_122632 = c[2]; Value s2_122633 = c[3]; Value t300664 = c[4]; if (t300664.undef()) t300664 = Value(0.0); Value t_122634 = t300664; 
(void)({ const Value t300665 = p_122630; ({ const Value t300666[] = {listed({listed({a2_122631, y_122632}), listed({add(a2_122631, Value((0.05 * num(s2_122633)))), add(y_122632, Value((0.9 * num(s2_122633))))}), listed({add(a2_122631, Value((0.16 * num(s2_122633)))), add(y_122632, Value((1.9 * num(s2_122633))))})}), TX(18154), Value((0.075 * num(s2_122633)))}; invoke(t300665, NM(570), SITE(202925), t300666, uint32_t(3)); }); });
{ double i_122635 = 0.0;
for (; (i_122635 < 8.0); (i_122635 = (i_122635 + 1.0))) {
{
double q2_122636 = ((-0.5) + (i_122635 * 0.58)); double l_122637 = (0.78 * num(s2_122633)); Value x_122638 = add(a2_122631, Value((0.16 * num(s2_122633)))); Value b_122639 = add(y_122632, Value((1.9 * num(s2_122633)))); double dx_122640 = (num(({ const Value t300668[] = {Value(q2_122636)}; call(G.cos12_6662, undefined, t300668, uint32_t(1)); })) * l_122637); double up6_122641 = ((num(({ const Value t300669[] = {Value(q2_122636)}; call(G.sin13_6661, undefined, t300669, uint32_t(1)); })) * l_122637) * 0.5);
(void)({ const Value t300670 = p_122630; ({ const Value t300671[] = {listed({listed({x_122638, b_122639}), listed({add(x_122638, Value((dx_122640 * 0.5))), ({ Value t300672 = add(b_122639, Value((up6_122641 * 0.9))); add(t300672, Value((0.16 * num(s2_122633)))); })}), listed({add(x_122638, Value(dx_122640)), Value(({ double t300675 = ({ Value t300673 = add(b_122639, Value((up6_122641 * 0.5))); (num(t300673) - (0.2 * num(s2_122633))); }); (t300675 + (0.02 * num(({ const Value t300674[] = {add(t_122634, Value(i_122635))}; call(G.sin13_6661, undefined, t300674, uint32_t(1)); })))); }))}), listed({add(x_122638, Value((dx_122640 * 0.5))), ({ Value t300676 = add(b_122639, Value((up6_122641 * 0.9))); add(t300676, Value((0.02 * num(s2_122633)))); })})}), (truthy(Jmod(i_122635, 2.0)) ? TX(18731) : TX(18732)), TX(18733), Value(0.008)}; invoke(t300670, NM(124), SITE(202926), t300671, uint32_t(4)); }); });
}
} }
(void)({ const Value t300677 = p_122630; ({ const Value t300678[] = {add(a2_122631, Value((0.16 * num(s2_122633)))), add(y_122632, Value((1.86 * num(s2_122633)))), Value((0.05 * num(s2_122633))), TX(18734), Value(0.0)}; invoke(t300677, NM(171), SITE(202927), t300678, uint32_t(5)); }); });
return undefined;
}
// asia 191961
Value w23296(const Call& c) { Globals& G = *now_; (void)c;     Value p_122729 = c[0]; 
(void)({ const Value t300898 = p_122729; ({ const Value t300899[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.2), TX(18809), G.INK23_6658, Value(0.006), Value(0.01)}; invoke(t300898, NM(61), SITE(203012), t300899, uint32_t(8)); }); });
(void)({ const Value t300900 = p_122729; ({ const Value t300901[] = {Value((-0.17)), Value(0.07), Value(0.34), Value(0.05), TX(18781), Value(0.0)}; invoke(t300900, NM(61), SITE(203013), t300901, uint32_t(6)); }); });
(void)({ const Value t300902 = p_122729; ({ const Value t300903[] = {Value(0.1), Value(0.15), Value(0.018), TX(18776), Value(0.0)}; invoke(t300902, NM(171), SITE(203014), t300903, uint32_t(5)); }); });
return undefined;
}
// function 191994
Value w23305(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122757 = c[0]; 
(void)({ const Value t300943 = p2_122757; ({ const Value t300944[] = {Value((-0.15)), Value(0.0), Value(0.3), Value(0.035), TX(18823), G.INK23_6658, Value(0.008)}; invoke(t300943, NM(61), SITE(203030), t300944, uint32_t(7)); }); });
(void)({ const Value t300945 = p2_122757; ({ const Value t300946[] = {listed({listed({Value((-0.1)), Value(0.035)}), listed({Value(0.1), Value(0.035)}), listed({Value(0.025), Value(0.48)}), listed({Value((-0.025)), Value(0.48)})}), TX(18824), G.INK23_6658, Value(0.01)}; invoke(t300945, NM(124), SITE(203031), t300946, uint32_t(4)); }); });
(void)({ const Value t300947 = p2_122757; ({ const Value t300948[] = {listed({listed({Value((-0.073)), Value(0.17)}), listed({Value(0.073), Value(0.17)}), listed({Value(0.05), Value(0.3)}), listed({Value((-0.05)), Value(0.3)})}), TX(6411), Value(0.0)}; invoke(t300947, NM(124), SITE(203032), t300948, uint32_t(3)); }); });
return undefined;
}
// function 192559
Value w23424(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_123049 = c[0]; 
return ({ const Value t301658 = self; ({ const Value t301659[] = {e_123049}; invoke(t301658, NM(4461), SITE(203424), t301659, uint32_t(1)); }); });
}
// open 192569
Value w23427(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(G.Runs_5988, NM(1634), SITE(203436)))) {
{
(void)({ const Value t301683 = get(G.Runs_5988, NM(1634), SITE(203437)); set(self, NM(1634), t301683, SITE(203438)); t301683; });
(void)({ const Value t301684 = TX(2); set(G.Runs_5988, NM(1634), t301684, SITE(203439)); t301684; });
}
}
(void)({ const Value t301687 = ({ const Value t301685 = get(get(self, NM(3851), SITE(203440)), NM(1637), SITE(203441)); ({ const Value t301686[] = {TX(5100), null}; invoke(t301685, NM(75), SITE(203442), t301686, uint32_t(2)); }); }); set(self, NM(103), t301687, SITE(203443)); t301687; });
if (truthy(({ const Value t301689 = get(self, NM(103), SITE(203444)); !truthy(t301689) ? t301689 : Value(({ Value t301688 = get(get(self, NM(103), SITE(203445)), NM(296), SITE(203446)); !equal(t301688, Value(G.VERSION_5702)); })); }))) {
(void)({ const Value t301690 = f5960(get(self, NM(103), SITE(203447))); set(self, NM(103), t301690, SITE(203448)); t301690; });
}
if (truthy(get(self, NM(103), SITE(203449)))) {
(void)f5954(get(self, NM(103), SITE(203450)));
}
(void)({ const Value t301691 = self; invoke(t301691, NM(1111), SITE(203451), nullptr, uint32_t(0)); });
(void)({ const Value t301692 = listed({TX(3166)}); set(self, NM(81), t301692, SITE(203452)); t301692; });
if (equal(({ Value t301694; t301694 = ({ const Value t301696 = ({ const Value t301695 = get(self, NM(103), SITE(203453)); if (t301695.none()) goto L301693; get(t301695, NM(2240), SITE(203454)); }); if (t301696.none()) goto L301693; get(t301696, NM(83), SITE(203455)); }); L301693: t301694; }), TX(3297))) {
(void)({ const Value t301697 = self; invoke(t301697, NM(4463), SITE(203456), nullptr, uint32_t(0)); });
} else {
if (truthy(({ Value t301699; t301699 = ({ const Value t301701 = ({ const Value t301700 = get(self, NM(103), SITE(203457)); if (t301700.none()) goto L301698; get(t301700, NM(2240), SITE(203458)); }); if (t301701.none()) goto L301698; get(t301701, NM(176), SITE(203459)); }); L301698: t301699; }))) {
{
(void)eraseName(get(get(self, NM(103), SITE(203460)), NM(2240), SITE(203461)), NM(176));
(void)({ const Value t301703 = ({ Value t301702 = get(self, NM(103), SITE(203462)); f5910(t301702, made(SHAPE(3243), {null, Value(0.0)})); }); set(self, NM(103), t301703, SITE(203463)); t301703; });
(void)({ const Value t301704 = self; invoke(t301704, NM(35), SITE(203464), nullptr, uint32_t(0)); });
(void)({ const Value t301705 = TX(18888); set(self, NM(1634), t301705, SITE(203465)); t301705; });
}
}
}
(void)({ const Value t301706 = null; set(self, NM(596), t301706, SITE(203466)); t301706; });
(void)({ const Value t301707 = self; invoke(t301707, NM(2335), SITE(203467), nullptr, uint32_t(0)); });
(void)({ const Value t301708 = get(self, NM(4459), SITE(203468)); invoke(t301708, NM(1140), SITE(203469), nullptr, uint32_t(0)); });
if (!truthy(get(self, NM(103), SITE(203470)))) {
(void)({ const Value t301709 = self; invoke(t301709, NM(2096), SITE(203471), nullptr, uint32_t(0)); });
}
if (truthy(get(get(self, NM(767), SITE(203472)), NM(220), SITE(203473)))) {
(void)({ const Value t301710 = get(self, NM(767), SITE(203474)); invoke(t301710, NM(1049), SITE(203475), nullptr, uint32_t(0)); });
}
if (truthy(get(get(self, NM(2236), SITE(203476)), NM(220), SITE(203477)))) {
(void)({ const Value t301711 = get(self, NM(2236), SITE(203478)); invoke(t301711, NM(1049), SITE(203479), nullptr, uint32_t(0)); });
}
(void)({ const Value t301712 = self; invoke(t301712, NM(451), SITE(203480), nullptr, uint32_t(0)); });
return undefined;
}
// back 192627
Value w23434(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(get(self, NM(767), SITE(203513)), NM(220), SITE(203514)))) {
{
(void)({ const Value t301740 = get(self, NM(767), SITE(203515)); invoke(t301740, NM(1049), SITE(203516), nullptr, uint32_t(0)); });
return Value(true);
}
}
if (truthy(get(get(self, NM(2236), SITE(203517)), NM(220), SITE(203518)))) {
return ({ const Value t301741 = get(self, NM(2236), SITE(203519)); invoke(t301741, NM(158), SITE(203520), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t301743 = !truthy(get(self, NM(103), SITE(203521))); !t301743 ? Value(t301743) : ({ const Value t301742 = get(self, NM(4459), SITE(203522)); invoke(t301742, NM(4464), SITE(203523), nullptr, uint32_t(0)); }); }))) {
return Value(true);
}
Value b_123060 = ({ const Value t301744 = get(self, NM(605), SITE(203524)); ({ const Value t301745[] = {TX(18891)}; invoke(t301744, NM(2575), SITE(203525), t301745, uint32_t(1)); }); });
(void)({ Value t301747; t301747 = ({ const Value t301748 = b_123060; if (t301748.none()) goto L301746; invoke(t301748, NM(4461), SITE(203526), nullptr, uint32_t(0)); }); L301746: t301747; });
return Value(!!truthy(b_123060));
}
// held 192839
Value w23459(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value r4_123105 = c[0]; 
(void)({ const Value t302045 = ({ const Value t302043 = G.way2_5977; ({ const Value t302044[] = {get(self, NM(103), SITE(203854)), r4_123105}; invoke(t302043, NM(761), SITE(203855), t302044, uint32_t(2)); }); }); set(self, NM(103), t302045, SITE(203856)); t302045; });
(void)({ const Value t302046 = self; invoke(t302046, NM(35), SITE(203857), nullptr, uint32_t(0)); });
return undefined;
}
// function 192957
Value w23472(const Call& c) { (void)c;     Value c2_123144 = c[0]; 
return Value(!looseEqual(get(c2_123144, NM(495), SITE(204141)), null));
}
// function 193188
Value w23603(const Call& c) { (void)c;     Value g_123433 = c[0]; 
return Value((!equal(lengthOf(get(g_123433, NM(2168), SITE(205027)), SITE(205028)), Value(1.0)) || !equal(({ Value t303141; t303141 = ({ const Value t303142 = get(element(get(g_123433, NM(2168), SITE(205029)), 0.0), NM(1131), SITE(205030)); if (t303142.none()) goto L303140; element(t303142, 0.0); }); L303140: t303141; }), TX(3139))));
}
// function 193609
Value w23669(const Call& c) { Globals& G = *now_; (void)c;     Value t_123533 = c[0]; Value sec7_123534 = c[1]; Value who3_123535 = c[2]; 
Value e_123536 = ({ const Value t303529[] = {TX(14087)}; call(G.__6736, undefined, t303529, uint32_t(1)); });
(void)({ const Value t303530[] = {G.capT_6789}; call(global(NM(1327), SITE(205425)), undefined, t303530, uint32_t(1)); });
(void)({ const bool t303531 = !truthy(t_123533); set(e_123536, NM(1158), Value(t303531), SITE(205426)); t303531; });
if (!truthy(t_123533)) {
return undefined;
}
(void)({ const Value t303532 = t_123533; set(e_123536, NM(109), t303532, SITE(205427)); t303532; });
if (truthy(who3_123535)) {
{
Value b_123537 = ({ const Value t303533 = global(NM(5), SITE(205428)); ({ const Value t303534[] = {TX(74)}; invoke(t303533, NM(41), SITE(205429), t303534, uint32_t(1)); }); });
(void)({ const Value t303535 = who3_123535; set(b_123537, NM(109), t303535, SITE(205430)); t303535; });
(void)({ const Value t303536 = e_123536; ({ const Value t303537[] = {b_123537, TX(67)}; invoke(t303536, NM(4482), SITE(205431), t303537, uint32_t(2)); }); });
}
}
(void)(G.capT_6789 = ({ const Value t303538[] = {Value(function(w23670, "", 0, {e_123536}, 2)), Value((num(sec7_123534) * 1000.0))}; call(global(NM(223), SITE(205432)), undefined, t303538, uint32_t(2)); }));
return undefined;
}
// handDown 194482
Value w23743(const Call& c) { Globals& G = *now_; (void)c;      
if (G.shut2_6778) {
return undefined;
}
(void)(G.handSelf_6865 = false);
(void)(G.handOff_6864 = G.handOn_6862);
if (!truthy(G.handOff_6864)) {
(void)({ const Value t304171[] = {call(G.keeps2_6874, undefined, nullptr, uint32_t(0))}; call(G.takes2_6875, undefined, t304171, uint32_t(1)); });
}
(void)({ const Value t304172[] = {Value(!truthy(G.handOn_6862))}; call(G.hand6_6866, undefined, t304172, uint32_t(1)); });
(void)(G.handAt_6863 = ({ const Value t304173 = global(NM(218), SITE(206033)); invoke(t304173, NM(219), SITE(206034), nullptr, uint32_t(0)); }));
(void)(G.pulled_6867 = !truthy(G.handOff_6864));
return undefined;
}
// weak 194750
Value w23781(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((({ Value t304412 = get(({ Value t304410 = G.cars5_6741; element(t304410, get(G.S43_6763, NM(495), SITE(206237))); }), NM(2002), SITE(206238)); (num(t304412) / num(get(get(({ Value t304411 = G.cars5_6741; element(t304411, get(G.S43_6763, NM(495), SITE(206239))); }), NM(1266), SITE(206240)), NM(2518), SITE(206241)))); }) < 0.04) || (equal(get(G.S43_6763, NM(1221), SITE(206242)), TX(52)) && less(({ Value t304414; t304414 = get(({ const Value t304415 = G.place8_6766; if (t304415.none()) goto L304413; get(t304415, NM(640), SITE(206243)); }), NM(176), SITE(206244)); L304413: t304414; }), Value(2.0), 3))));
}
// display 195402
Value w23936(const Call& c) { Globals& G = *now_; (void)c;      
Value sd_123887 = ({ const Value t305191 = get(get(G.S43_6763, NM(233), SITE(206942)), NM(271), SITE(206943)); truthy(t305191) ? t305191 : G.SIDE_STD_117; });
(void)({ Value t305197 = G.OPT_6994; ({ const Value t305196 = made(SHAPE(3280), {TX(19493), ({ const Value t305194 = ({ const Value t305192 = global(NM(50), SITE(206944)); ({ const Value t305193[] = {G.SIDE_116}; invoke(t305192, NM(71), SITE(206945), t305193, uint32_t(1)); }); }); ({ const Value t305195[] = {Value(function(w23937, "", 1, {}, 2))}; invoke(t305194, NM(16), SITE(206946), t305195, uint32_t(1)); }); }), sd_123887}); set(t305197, NM(271), t305196, SITE(206947)); t305196; }); });
return glue({({ const Value t305198[] = {({ const Value t305199[] = {TX(19381), glue({call(G.onScreen_7036, undefined, nullptr, uint32_t(0)), ({ const Value t305200[] = {TX(19494), TX(19495), listed({TX(19496), TX(19497)}), get(get(G.S43_6763, NM(233), SITE(206948)), NM(424), SITE(206949))}; call(G.ask_7009, undefined, t305200, uint32_t(4)); }), (truthy(get(get(G.S43_6763, NM(233), SITE(206953)), NM(424), SITE(206954))) ? TX(2) : ({ const Value t305201[] = {TX(19498), TX(19499), ({ Arr* t305202 = array(2); t305202->push(TX(14361)); spread(t305202, ({ const Value t305203 = G.EXTRA_176; ({ const Value t305204[] = {Value(function(w23938, "", 1, {}, 2))}; invoke(t305203, NM(16), SITE(206950), t305204, uint32_t(1)); }); })); Value{t305202}; }), get(get(G.S43_6763, NM(233), SITE(206951)), NM(2291), SITE(206952))}; call(G.ask_7009, undefined, t305201, uint32_t(4)); })), ({ const Value t305205[] = {TX(79), TX(19500), ({ const Value t305206[] = {TX(265), TX(79), glue({lengthOf(sd_123887, SITE(206955)), TX(19501)}), TX(19493)}; call(G.hit2_7008, undefined, t305206, uint32_t(4)); }), TX(19502)}; call(G.line9_7007, undefined, t305205, uint32_t(4)); }), ({ const Value t305207[] = {TX(19503), TX(19504), listed({TX(19496), TX(19505), TX(19506), TX(19507), TX(19303)}), get(get(G.S43_6763, NM(233), SITE(206956)), NM(189), SITE(206957)), (truthy(get(get(G.S43_6763, NM(2537), SITE(206958)), NM(189), SITE(206959))) ? TX(2) : TX(19508))}; call(G.ask_7009, undefined, t305207, uint32_t(5)); }), ({ const Value t305208[] = {TX(19509), TX(19510), listed({TX(19511), TX(19512), TX(19496)}), get(get(G.S43_6763, NM(233), SITE(206960)), NM(1077), SITE(206961)), ({ Value t305213 = listed({TX(2), TX(19513), glue({TX(19514), ({ const Value t305211 = ({ const Value t305209 = listed({TX(5424), TX(5227), TX(5299), TX(2823), TX(2826), TX(5326)}); ({ const Value t305210[] = {Value(function(w23939, "", 1, {}, 2))}; invoke(t305209, NM(16), SITE(206962), t305210, uint32_t(1)); }); }); ({ const Value t305212[] = {TX(2834)}; invoke(t305211, NM(17), SITE(206963), t305212, uint32_t(1)); }); }), TX(2883)})}); element(t305213, get(get(G.S43_6763, NM(233), SITE(206964)), NM(1077), SITE(206965))); })}; call(G.ask_7009, undefined, t305208, uint32_t(5)); }), ({ const Value t305214[] = {TX(19515), TX(19516), listed({TX(19303), TX(19517), TX(19518)}), get(get(G.tour_7081, NM(76), SITE(206966)), NM(682), SITE(206967)), TX(19519)}; call(G.ask_7009, undefined, t305214, uint32_t(5)); }), ({ const Value t305215[] = {TX(19520), TX(19521), listed({TX(19303), TX(19304)}), get(get(G.S43_6763, NM(233), SITE(206968)), NM(91), SITE(206969)), TX(19522)}; call(G.ask_7009, undefined, t305215, uint32_t(5)); })})}; call(G.group7_7012, undefined, t305199, uint32_t(2)); }), ({ Value t305227 = ({ const Value t305216[] = {TX(19523), call(G.onHands_7037, undefined, nullptr, uint32_t(0))}; call(G.group7_7012, undefined, t305216, uint32_t(2)); }); add(t305227, ({ const Value t305217[] = {TX(19353), glue({({ const Value t305218[] = {TX(19524), TX(19525), G.SENSE_322, get(get(G.S43_6763, NM(233), SITE(206970)), NM(2858), SITE(206971)), ({ Value t305219 = listed({TX(19526), TX(19527), TX(19528), TX(19529)}); element(t305219, get(get(G.S43_6763, NM(233), SITE(206972)), NM(2858), SITE(206973))); })}; call(G.ask_7009, undefined, t305218, uint32_t(5)); }), (truthy(get(get(G.S43_6763, NM(233), SITE(206976)), NM(2858), SITE(206977))) ? ({ const Value t305222 = ({ const Value t305220 = listed({TX(1564), TX(6830)}); ({ const Value t305221[] = {Value(function(w23940, "", 1, {}, 2))}; invoke(t305220, NM(16), SITE(206974), t305221, uint32_t(1)); }); }); ({ const Value t305223[] = {TX(2)}; invoke(t305222, NM(17), SITE(206975), t305223, uint32_t(1)); }); }) : TX(2)), ({ const Value t305224[] = {TX(19530), TX(19531), listed({TX(19303), TX(19532), TX(19467)}), get(get(G.S43_6763, NM(233), SITE(206978)), NM(2573), SITE(206979)), ({ Value t305225 = listed({TX(19533), TX(19534), TX(19535)}); element(t305225, get(get(G.S43_6763, NM(233), SITE(206980)), NM(2573), SITE(206981))); })}; call(G.ask_7009, undefined, t305224, uint32_t(5)); }), ({ const Value t305226[] = {TX(19536), TX(19537), listed({TX(19303), TX(19304)}), get(get(G.S43_6763, NM(233), SITE(206982)), NM(4299), SITE(206983)), TX(19538)}; call(G.ask_7009, undefined, t305226, uint32_t(5)); })})}; call(G.group7_7012, undefined, t305217, uint32_t(2)); })); })}; call(G.cols2_7013, undefined, t305198, uint32_t(2)); })});
}
// function 195560
Value w23992(const Call& c) { Globals& G = *now_; (void)c;     Value k_123963 = c[0]; 
return ({ const Value t305526 = ({ const Value t305523 = G.SKYSET_7056; ({ const Value t305524[] = {k_123963}; invoke(t305523, NM(443), SITE(207196), t305524, uint32_t(1)); }); }); truthy(t305526) ? t305526 : Value(({ Value t305525 = element(get(G.tour_7081, NM(76), SITE(207197)), k_123963); equal(t305525, element(G.TOUR_5543, k_123963)); })); });
}
// function 195907
Value w24033(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.sure2_7063 = Value(0.0));
if (truthy(({ const Value t305965 = G.sheet9_6987; !truthy(t305965) ? t305965 : Value(!equal(G.sheet9_6987, TX(3248))); }))) {
(void)f6862(G.sheet9_6987, Value(true));
}
return undefined;
}
// function 196704
Value w24193(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.lampDown_6903, undefined, nullptr, uint32_t(0));
}
// back 196800
Value w24221(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (truthy(call(G.justUp_6810, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
if (G.grip_7125) {
{
if (truthy(({ const Value t306702[] = {G.focusOn_7124}; call(G.typing_7127, undefined, t306702, uint32_t(1)); }))) {
(void)({ Value t306704 = G.focusOn_7124; ({ const Value t306703 = G.gripWas_7126; set(t306704, NM(114), t306703, SITE(208123)); t306703; }); });
}
return f6893();
}
}
if (truthy(G.hello_6984)) {
return ({ const Value t306705 = G.hello_6984; ({ const Value t306706[] = {Value((-1.0))}; invoke(t306705, NM(639), SITE(208124), t306706, uint32_t(1)); }); });
}
if ((!truthy(get(G.S43_6763, NM(2547), SITE(208125))) && !truthy(G.sheet9_6987))) {
return undefined;
}
if (truthy(G.openK_6992)) {
{
Value k_124180 = G.openK_6992;
(void)(G.openK_6992 = TX(2));
(void)f6862(G.sheet9_6987, Value(true));
return ({ const Value t306707[] = {({ const Value t306709 = ({ const Value t306708[] = {k_124180}; call(G.lineOf_7138, undefined, t306708, uint32_t(1)); }); truthy(t306709) ? t306709 : call(G.first3_7137, undefined, nullptr, uint32_t(0)); })}; call(G.point_7133, undefined, t306707, uint32_t(1)); });
}
}
if (truthy(({ const Value t306712 = G.sheet9_6987; !truthy(t306712) ? t306712 : Value(!truthy(({ const Value t306710 = listed({TX(5092), TX(3502), TX(3248), TX(3026)}); ({ const Value t306711[] = {G.sheet9_6987}; invoke(t306710, NM(443), SITE(208126), t306711, uint32_t(1)); }); }))); }))) {
{
Value k_124181 = G.sheet9_6987;
(void)f6862(TX(5092), Value(true));
return ({ const Value t306713[] = {({ const Value t306715 = ({ const Value t306714[] = {k_124181}; call(G.lineOf_7138, undefined, t306714, uint32_t(1)); }); truthy(t306715) ? t306715 : call(G.first3_7137, undefined, nullptr, uint32_t(0)); })}; call(G.point_7133, undefined, t306713, uint32_t(1)); });
}
}
if (truthy(G.sheet9_6987)) {
return ({ const Value t306716 = self; invoke(t306716, NM(1139), SITE(208127), nullptr, uint32_t(0)); });
} else {
if (truthy(call(G.open9_7120, undefined, nullptr, uint32_t(0)))) {
(void)f6837(false, undefined);
} else {
if (truthy(call(G.ended_6811, undefined, nullptr, uint32_t(0)))) {
return ({ f6837(true, Value(true)); (({ const Value t306717[] = {call(G.first3_7137, undefined, nullptr, uint32_t(0))}; call(G.point_7133, undefined, t306717, uint32_t(1)); })); });
} else {
if (equal(get(G.S43_6763, NM(603), SITE(208128)), TX(5100))) {
{
if (truthy(({ const Value t306718 = G.career_7090; invoke(t306718, NM(158), SITE(208129), nullptr, uint32_t(0)); }))) {
(void)({ const Value t306719[] = {call(G.first3_7137, undefined, nullptr, uint32_t(0))}; call(G.point_7133, undefined, t306719, uint32_t(1)); });
}
return undefined;
}
} else {
if (equal(get(G.S43_6763, NM(603), SITE(208130)), TX(637))) {
{
Value q2_124182 = G.came_7079;
if (!truthy(q2_124182)) {
return undefined;
}
if (!truthy(get(q2_124182, NM(603), SITE(208131)))) {
return f6922();
}
(void)f6870(get(q2_124182, NM(603), SITE(208132)), undefined);
if (equal(get(q2_124182, NM(603), SITE(208133)), TX(2385))) {
(void)(G.came_7079 = ({ const Value t306720 = get(q2_124182, NM(145), SITE(208134)); truthy(t306720) ? t306720 : null; }));
}
if (truthy(get(q2_124182, NM(680), SITE(208135)))) {
(void)f6862(TX(3026), undefined);
}
}
}
}
}
}
}
(void)call(G.settle4_7145, undefined, nullptr, uint32_t(0));
return undefined;
}
// stuckIn 197066
Value w24235(const Call& c) { Globals& G = *now_; (void)c;     Value g_124215 = c[0]; 
return (truthy(({ const bool t306798 = ((!truthy(g_124215) || !truthy(get(G.S43_6763, NM(1877), SITE(208236)))) || !truthy(get(get(G.S43_6763, NM(2537), SITE(208237)), NM(4491), SITE(208238)))); t306798 ? Value(t306798) : get(get(G.S43_6763, NM(1137), SITE(208239)), NM(411), SITE(208240)); })) ? TX(2) : (truthy(({ const bool t306797 = equal(call(G.boxNow_6846, undefined, nullptr, uint32_t(0)), Value(0.0)); t306797 ? Value(t306797) : ({ const Value t306796 = ({ const bool t306795 = equal(call(G.boxNow_6846, undefined, nullptr, uint32_t(0)), Value(1.0)); !t306795 ? Value(t306795) : get(get(G.S43_6763, NM(2537), SITE(208232)), NM(1839), SITE(208233)); }); !truthy(t306796) ? t306796 : Value(!equal(get(get(G.S43_6763, NM(1137), SITE(208234)), NM(4517), SITE(208235)), TX(14665))); }); })) ? TX(2) : ((equal(call(G.boxNow_6846, undefined, nullptr, uint32_t(0)), Value(1.0)) || equal(get(get(G.S43_6763, NM(1137), SITE(208230)), NM(4517), SITE(208231)), TX(14665))) ? TX(19802) : (less(get(G.S43_6763, NM(2137), SITE(208229)), Value(0.6), 0) ? TX(19803) : TX(2)))));
}
void endOf58() {}
extern const Place PLACES58[] = {{(const void*)w34, "leafwork.js:67 function"},
{(const void*)f41, "leafwork.js:90 edge7"},
{(const void*)f60, "shelter.js:10 inside2"},
{(const void*)f78, "loads.js:56 kin"},
{(const void*)w93, "traffic.js:27 function"},
{(const void*)f119, "traffic.js:347 wallfront"},
{(const void*)f141, "traffic.js:566 bikehat"},
{(const void*)f171, "bodylight.js:16 shape2"},
{(const void*)w227, "carpipes.js:24 function"},
{(const void*)w260, "carart.js:1394 function"},
{(const void*)w302, "carart.js:1511 function"},
{(const void*)f351, "carart.js:1609 wheel6"}, {(const void*)w351, "carart.js:1609 wheel6"},
{(const void*)f382, "built.js:16 edges"},
{(const void*)f454, "mould.js:30 go4"},
{(const void*)w487, "germanykit.js:14 disc"},
{(const void*)f572, "germanydom.js:38 modern"},
{(const void*)w633, "germanyland.js:114 r"},
{(const void*)f674, "road.js:65 run9"},
{(const void*)w716, "road.js:143 function"},
{(const void*)w728, "road.js:165 function"},
{(const void*)w830, "road.js:263 fuelStop"},
{(const void*)w889, "roadkit.js:58 function"},
{(const void*)f953, "figure.js:171 at19"},
{(const void*)w1043, "figure.js:214 plug"},
{(const void*)w1136, "wildkin.js:100 function"},
{(const void*)f1141, "wildkin.js:119 legs"},
{(const void*)w1240, "roadstop.js:36 poly"},
{(const void*)f1248, "roadstop.js:45 go4"}, {(const void*)w1248, "roadstop.js:45 go4"},
{(const void*)w1283, "restplace.js:41 function"},
{(const void*)w1296, "restplace.js:49 function"},
{(const void*)w1299, "restplace.js:52 function"},
{(const void*)f1305, "restplace.js:63 tree"},
{(const void*)g1495, "stationlocal.js:152 function"}, {(const void*)w1495, "stationlocal.js:152 function"},
{(const void*)w1511, "stationlocal.js:163 function"},
{(const void*)g1518, "stationlocal.js:171 function"}, {(const void*)w1518, "stationlocal.js:171 function"},
{(const void*)g1530, "stationwild.js:17 function"}, {(const void*)w1530, "stationwild.js:17 function"},
{(const void*)g1656, "stationwild.js:63 function"}, {(const void*)w1656, "stationwild.js:63 function"},
{(const void*)g1757, "stationmoonrest.js:16 function"}, {(const void*)w1757, "stationmoonrest.js:16 function"},
{(const void*)g1764, "stationmoonrest.js:29 function"}, {(const void*)w1764, "stationmoonrest.js:29 function"},
{(const void*)g1769, "stationmoonrest.js:31 function"}, {(const void*)w1769, "stationmoonrest.js:31 function"},
{(const void*)w1778, "stationmoonrest.js:35 function"},
{(const void*)w1792, "stationmoonrest.js:41 function"},
{(const void*)f1821, "stationmoon.js:11 B14"},
{(const void*)w1834, "stationmoon.js:17 function"},
{(const void*)g1960, "cloudpaint.js:49 billow"}, {(const void*)w1960, "cloudpaint.js:49 billow"},
{(const void*)f2157, "roadpaint.js:66 some2"},
{(const void*)w2194, "roadpaint.js:86 function"},
{(const void*)f2216, "roadpaint.js:111 pole3"},
{(const void*)f2300, "roadview.js:393 lumps"},
{(const void*)w2326, "roadview.js:425 function"},
{(const void*)w2345, "roadview.js:479 under_2"},
{(const void*)w2462, "roadview.js:675 function"},
{(const void*)f2467, "roadview.js:725 top3"},
{(const void*)w2538, "roadview.js:830 tone"},
{(const void*)w2560, "roadview.js:889 function"},
{(const void*)f2662, "roadview.js:689 back6"}, {(const void*)w2662, "roadview.js:689 back6"},
{(const void*)f2676, "roadview.js:775 hot3"}, {(const void*)w2676, "roadview.js:775 hot3"},
{(const void*)f2754, "tow.js:8 joint2"},
{(const void*)f2761, "nevadaview.js:80 chimney2"},
{(const void*)w2801, "nevadaview.js:137 function"},
{(const void*)w2915, "nevadacanyon.js:44 function"},
{(const void*)f2954, "nevadacity.js:159 rail"},
{(const void*)f3031, "africaview.js:143 grav"},
{(const void*)w3066, "africamarket.js:67 function"},
{(const void*)w3072, "africamarket.js:90 function"},
{(const void*)w3089, "asiaview.js:119 function"},
{(const void*)w3108, "asiaview.js:169 function"},
{(const void*)f3194, "asiaplaces.js:120 rr2"}, {(const void*)w3194, "asiaplaces.js:120 rr2"},
{(const void*)f3226, "africaplaces.js:69 capehouse"},
{(const void*)f3391, "moonlock.js:72 P15"},
{(const void*)f3456, "mooncity.js:95 P15"}, {(const void*)w3456, "mooncity.js:95 P15"},
{(const void*)w3496, "mooncity.js:117 function"},
{(const void*)f3525, "mooncity.js:147 litAt"},
{(const void*)f3545, "mooncity.js:180 t"},
{(const void*)f3554, "mooncity.js:188 farWall"},
{(const void*)w3612, "moonsky.js:16 function"},
{(const void*)w3621, "moonsky.js:37 night7"},
{(const void*)w3767, "japankit.js:158 function"},
{(const void*)w3802, "japantokyo.js:58 function"},
{(const void*)w3840, "japantokyo.js:135 function"},
{(const void*)w3856, "japantokyo.js:161 function"},
{(const void*)w3888, "japantokyo.js:204 function"},
{(const void*)f4019, "japanview.js:11 either3"},
{(const void*)w4032, "coarse.js:25 function"},
{(const void*)w4170, "earth.js:90 function"},
{(const void*)f4192, "earth.js:126 near15"},
{(const void*)f4207, "gorge.js:21 rims"},
{(const void*)f4425, "fans.js:31 dk"},
{(const void*)f4455, "sites.js:315 g"},
{(const void*)f4542, "stop.js:18 near15"},
{(const void*)f4555, "stop.js:55 x"},
{(const void*)w4564, "stop.js:87 function"},
{(const void*)w4672, "form3.js:134 function"},
{(const void*)f4850, "meet.js:17 own9"},
{(const void*)w4879, "meet.js:111 function"},
{(const void*)f4907, "gate.js:29 disc2"},
{(const void*)f4921, "lines.js:8 q2"},
{(const void*)w4978, "wetland.js:24 function"},
{(const void*)w5040, "skin.js:32 function"},
{(const void*)w5049, "solid.js:8 function"},
{(const void*)w5143, "solid.js:73 f3"},
{(const void*)w5247, "solid.js:151 function"},
{(const void*)f5294, "moonview.js:37 moonPools"},
{(const void*)w5502, "board.js:83 function"},
{(const void*)f5551, "builder.js:30 on14"},
{(const void*)w5584, "builder.js:119 function"},
{(const void*)w5644, "builder.js:59 function"},
{(const void*)f5656, "builder.js:99 safety"},
{(const void*)w5815, "career.js:388 function"},
{(const void*)f5817, "career.js:398 listing"},
{(const void*)f5894, "career.js:739 othersRun"},
{(const void*)f5906, "career.js:762 n3"},
{(const void*)w6013, "shopcal.js:15 function"},
{(const void*)f6023, "shopyard.js:23 rick"},
{(const void*)w6039, "shoprudy.js:31 function"},
{(const void*)w6064, "shoprudy.js:39 function"},
{(const void*)w6170, "shopollie.js:69 function"},
{(const void*)w6205, "shopollie.js:132 function"},
{(const void*)f6236, "shopdrive.js:36 f3"},
{(const void*)w6240, "shopdrive.js:37 function"},
{(const void*)w6284, "shophome.js:55 function"},
{(const void*)w6291, "shophome.js:57 function"},
{(const void*)w6311, "shophome.js:64 function"},
{(const void*)w6347, "shopshed.js:23 function"},
{(const void*)w6359, "shopshed.js:123 function"},
{(const void*)w6512, "shopshed.js:296 function"},
{(const void*)w6797, "careerfield.js:12 function"},
{(const void*)w6840, "main.js:196 function"},
{(const void*)f6862, "main.js:489 openSheet"}, {(const void*)w6862, "main.js:489 openSheet"},
{(const void*)w7005, "draw.js:132 function"},
{(const void*)w7077, "draw.js:254 function"},
{(const void*)w7137, "draw.js:360 function"},
{(const void*)w7146, "draw.js:377 draw"},
{(const void*)w7165, "dials2.js:20 function"},
{(const void*)w7243, "dials2.js:230 live"},
{(const void*)w7278, "dials2.js:323 function"},
{(const void*)f7657, "dials.js:604 lamp8"},
{(const void*)w7708, "clocks.js:138 on"},
{(const void*)w7715, "clocks.js:184 on"},
{(const void*)w7763, "clocks.js:268 function"},
{(const void*)w7783, "clocks.js:308 function"},
{(const void*)w7808, "report.js:17 function"},
{(const void*)w7984, "loads.js:8 isLoaded"},
{(const void*)w8229, "traffic.js:316 back"},
{(const void*)w8421, "traffic.js:654 first"},
{(const void*)w8593, "dusk.js:22 side2"},
{(const void*)w8626, "carpipes.js:32 round5"},
{(const void*)w8716, "young.js:22 dress2"},
{(const void*)w8779, "young.js:602 draw"},
{(const void*)w8796, "bikes.js:11 corner"},
{(const void*)w8934, "icons.js:40 arc"},
{(const void*)w8962, "icons.js:380 rear"},
{(const void*)w8983, "icons.js:637 bonnet"},
{(const void*)f9165, "hoods.js:64 D11"},
{(const void*)w9297, "eight.js:57 door"},
{(const void*)w9324, "icons.js:66 door"},
{(const void*)w9360, "blades.js:41 room"},
{(const void*)w9441, "form.js:55 plain2"},
{(const void*)f9561, "water.js:52 r4"},
{(const void*)w9719, "germanydom.js:101 warm2"},
{(const void*)w9729, "pumproofs.js:13 brickOf"},
{(const void*)w9899, "alpsview.js:102 fences"},
{(const void*)w10041, "germanyland.js:6 lakes"},
{(const void*)w10058, "germanyland.js:28 function"},
{(const void*)w10249, "road.js:7 function"},
{(const void*)w10373, "roadhorn.js:66 soon2"},
{(const void*)w10377, "roaddrivers.js:17 warm4"},
{(const void*)f10403, "roadfast.js:29 W0"},
{(const void*)w10555, "roadhand.js:49 out"},
{(const void*)w10592, "roadhand.js:143 jump"},
{(const void*)w10647, "traffic.js:19 function"},
{(const void*)w10679, "traffic.js:82 back_"},
{(const void*)w10718, "traffic.js:237 lanes"},
{(const void*)w10744, "roadage.js:42 pick3"},
{(const void*)w10821, "roadage.js:132 h4"},
{(const void*)w10901, "figure.js:49 lotus"},
{(const void*)w10944, "figure.js:92 selfie"},
{(const void*)w10954, "figure.js:102 toss"},
{(const void*)w10960, "figure.js:108 pushup"},
{(const void*)w10964, "figure.js:112 scratch"},
{(const void*)w11065, "roadside.js:39 want"},
{(const void*)w11083, "roadside.js:70 fits"},
{(const void*)w11091, "roadside.js:87 function"},
{(const void*)w11162, "stationroom.js:26 function"},
{(const void*)f11172, "stationroom.js:46 N0"},
{(const void*)w11183, "stationkinds.js:21 rows3"},
{(const void*)w11202, "stationkinds.js:87 drum"},
{(const void*)w11236, "roadstop.js:92 roofTop"},
{(const void*)w11241, "roadstop.js:98 shop"},
{(const void*)w11245, "roadstop.js:101 shop"},
{(const void*)w11285, "roadstop.js:185 rear"},
{(const void*)w11316, "stationlocal.js:20 stall"},
{(const void*)w11320, "stationlocal.js:26 function"},
{(const void*)g11321, "stationlocal.js:26 function"}, {(const void*)w11321, "stationlocal.js:26 function"},
{(const void*)g11422, "stationplays.js:109 function"}, {(const void*)w11422, "stationplays.js:109 function"},
{(const void*)w11594, "stationlife.js:190 room_"},
{(const void*)w11692, "stationlife.js:266 cart"},
{(const void*)w11693, "stationlife.js:267 smoke"},
{(const void*)w11769, "shopwrecks.js:1 mesh"},
{(const void*)w11864, "cloudpaint.js:110 cb"},
{(const void*)w11865, "cloudpaint.js:113 calm"},
{(const void*)w11868, "cloudpaint.js:138 arc"},
{(const void*)w12004, "wild.js:8 when"},
{(const void*)w12021, "wild.js:30 paint"},
{(const void*)w12129, "weatherview.js:89 function"},
{(const void*)w12137, "weatherview.js:118 function"},
{(const void*)w12312, "shopwrecks.js:110 function"},
{(const void*)w12535, "alpssights.js:21 casa"},
{(const void*)f12660, "alpsland.js:22 mat5"}, {(const void*)w12660, "alpsland.js:22 mat5"},
{(const void*)w12684, "alpsland.js:44 has"},
{(const void*)w12686, "alpsland.js:68 sign2"},
{(const void*)f12774, "alpslittles.js:77 disc2"},
{(const void*)w12836, "nevadaview.js:30 trunk2"},
{(const void*)w12923, "nevadaview.js:262 function"},
{(const void*)w12999, "nevadaland.js:23 has5"},
{(const void*)w13011, "nevadaland.js:29 utah"},
{(const void*)w13056, "nevadaregions.js:6 day4"},
{(const void*)w13142, "nevadasights.js:40 adobe"},
{(const void*)w13187, "nevadasights.js:88 function"},
{(const void*)w13216, "nevadasights.js:125 runwayjets"},
{(const void*)w13301, "nevadalittles.js:60 petroglyphs"},
{(const void*)f13444, "nevadacity.js:65 dep"},
{(const void*)w13607, "africalittles.js:43 guineas"},
{(const void*)f13693, "africaview.js:20 arm3"},
{(const void*)w13739, "africaview.js:60 function"},
{(const void*)w13759, "africaview.js:79 function"},
{(const void*)w13829, "africamarket.js:21 function"},
{(const void*)w13876, "africamarket.js:83 function"},
{(const void*)w13921, "asiaview.js:53 fern"},
{(const void*)w13972, "asiaview.js:240 waterfall"},
{(const void*)w14003, "asiaview.js:322 squid"},
{(const void*)w14108, "asiaplaces.js:162 longtails"},
{(const void*)w14162, "asiaplaces.js:212 function"},
{(const void*)w14171, "asiaplaces.js:231 berrystall"},
{(const void*)w14172, "asiaplaces.js:233 oxcart"},
{(const void*)w14196, "africaplaces.js:8 shadow2"},
{(const void*)w14238, "africaplaces.js:142 steamworks"},
{(const void*)f14287, "africaplaces.js:198 f3"},
{(const void*)w14456, "asiabazaar.js:81 function"},
{(const void*)w14523, "floridaview.js:21 slashpine"},
{(const void*)w14544, "floridaview.js:45 add5"},
{(const void*)w14614, "floridaview.js:211 truckstop"},
{(const void*)w14640, "floridaview.js:241 function"},
{(const void*)w14670, "floridaview.js:272 panthersign"},
{(const void*)w14735, "floridaplaces.js:141 cabin"},
{(const void*)w14802, "floridaplaces.js:209 function"},
{(const void*)w14844, "floridaplaces.js:245 function"},
{(const void*)w14861, "floridaplaces.js:270 shellpickers"},
{(const void*)w14932, "florida.js:21 function"},
{(const void*)w14997, "moonlock.js:28 function"},
{(const void*)w15026, "moonplace.js:46 levelled"},
{(const void*)w15039, "moonstamp.js:19 glow"},
{(const void*)w15102, "moontown.js:43 sport"},
{(const void*)w15117, "moontown.js:57 slide"},
{(const void*)w15215, "mooncity.js:123 more"},
{(const void*)w15244, "mooncity.js:242 a"},
{(const void*)w15294, "moonlockview.js:118 PY"},
{(const void*)w15366, "moonrest.js:9 function"},
{(const void*)w15432, "dreamview.js:156 drill"},
{(const void*)w15509, "japankit.js:80 rope"},
{(const void*)w15531, "japankit.js:104 shape8"},
{(const void*)w15737, "japanlittles.js:26 step3"},
{(const void*)w15749, "japanlittles.js:40 rail"},
{(const void*)w15879, "japanview.js:19 road5"},
{(const void*)w15909, "japan.js:28 valley3"},
{(const void*)w15920, "japan.js:65 species"},
{(const void*)w15965, "track.js:69 curved"},
{(const void*)w16024, "stamps.js:78 function"},
{(const void*)w16027, "stamps.js:79 function"},
{(const void*)w16100, "roofs.js:43 function"},
{(const void*)w16216, "fans.js:25 of2"},
{(const void*)w16220, "sites.js:15 function"},
{(const void*)w16314, "sites.js:140 straw"},
{(const void*)w16318, "sites.js:142 drums"},
{(const void*)w16424, "backs.js:10 europe"},
{(const void*)w16429, "close.js:5 mixc10"},
{(const void*)w16474, "moon.js:26 narrow"},
{(const void*)f16491, "moon.js:46 W9"}, {(const void*)w16491, "moon.js:46 W9"},
{(const void*)w16608, "moon.js:150 front"},
{(const void*)w16635, "moon.js:157 function"},
{(const void*)w16670, "moon.js:165 lake"},
{(const void*)f16675, "moon.js:167 at19"}, {(const void*)w16675, "moon.js:167 at19"},
{(const void*)w16680, "moon.js:167 function"},
{(const void*)w16799, "meet.js:1 chute"},
{(const void*)w16866, "lines.js:15 quad"},
{(const void*)w16965, "scene.js:152 floor"},
{(const void*)w17007, "scene.js:201 function"},
{(const void*)w17022, "scene.js:209 function"},
{(const void*)w17242, "scene.js:465 function"},
{(const void*)w17360, "out.js:22 function"},
{(const void*)w17460, "rules.js:47 footOf"},
{(const void*)w17482, "herd.js:28 function"},
{(const void*)w17534, "moonview.js:95 spot7"},
{(const void*)w17987, "scene.js:383 after"},
{(const void*)w18002, "scene.js:412 step"},
{(const void*)w18081, "crash.js:33 function"},
{(const void*)w18119, "ride.js:11 wants"},
{(const void*)w18251, "names.js:5 own7"},
{(const void*)f18264, "garage.js:34 move3"},
{(const void*)w18356, "link.js:56 watch"},
{(const void*)w18372, "wheel.js:27 fresh"},
{(const void*)w18453, "eveningroad.js:41 function"},
{(const void*)w18461, "evening.js:20 constructor"},
{(const void*)w18499, "evening.js:120 function"},
{(const void*)w18511, "crowd.js:57 awake"},
{(const void*)w18516, "crowd.js:67 function"},
{(const void*)g18598, "crowd.js:288 loop"}, {(const void*)w18598, "crowd.js:288 loop"},
{(const void*)w18701, "surroundlife.js:102 function"},
{(const void*)w18722, "surroundlife.js:125 function"},
{(const void*)w18827, "surroundlife.js:211 function"},
{(const void*)w18878, "surround.js:78 function"},
{(const void*)w18879, "surround.js:79 function"},
{(const void*)w18988, "surround.js:186 sun_"},
{(const void*)w19006, "surround.js:218 function"},
{(const void*)w19096, "station.js:100 function"},
{(const void*)w19333, "stage.js:72 says"},
{(const void*)f19378, "stage.js:164 hand7"},
{(const void*)w19476, "venue.js:151 function"},
{(const void*)w19691, "tour.js:40 visit"},
{(const void*)w19710, "tour.js:74 function"},
{(const void*)w19861, "hello.js:31 function"},
{(const void*)w20020, "heat.js:70 tick"},
{(const void*)w20110, "story.js:141 lines"},
{(const void*)w20173, "story.js:261 none"},
{(const void*)w20223, "story.js:339 tease"},
{(const void*)w20327, "story.js:518 function"},
{(const void*)w20335, "roadwords.js:33 ok"},
{(const void*)w20348, "career.js:17 an"},
{(const void*)w20354, "career.js:24 say3"},
{(const void*)w20395, "career.js:204 has8"},
{(const void*)w20460, "career.js:315 labour"},
{(const void*)w20471, "career.js:322 function"},
{(const void*)w20479, "career.js:350 asked5"},
{(const void*)w20727, "career.js:676 premiumOf"},
{(const void*)w20869, "career.js:1028 function"},
{(const void*)w20907, "career.js:1054 function"},
{(const void*)w21043, "shoprudy.js:66 function"},
{(const void*)w21211, "shopollie.js:42 function"},
{(const void*)w21409, "shopdrive.js:63 function"},
{(const void*)w21498, "shophome.js:98 function"},
{(const void*)w21504, "shophome.js:102 weeks2"},
{(const void*)w21538, "shophome.js:136 function"},
{(const void*)w21629, "shopshed.js:94 function"},
{(const void*)w21699, "shoppaint.js:22 function"},
{(const void*)w21722, "shopacts.js:169 at"},
{(const void*)w21763, "shoplife.js:25 function"},
{(const void*)w21801, "shoplife.js:37 function"},
{(const void*)w21876, "shopvoice.js:44 part"},
{(const void*)w21880, "shopvoice.js:53 choose"},
{(const void*)w22184, "shopfilm.js:31 frame"},
{(const void*)w22308, "firstevening.js:23 function"},
{(const void*)w22681, "weekcard.js:151 function"},
{(const void*)w22776, "storyart.js:22 trees2"},
{(const void*)w22875, "storyart.js:100 function"},
{(const void*)w22877, "storyart.js:101 fence"},
{(const void*)w22885, "storyart.js:105 live"},
{(const void*)w22903, "storyart.js:116 function"},
{(const void*)w23017, "storyart.js:178 function"},
{(const void*)w23068, "storyart.js:196 function"},
{(const void*)w23104, "storyart.js:209 envelope"},
{(const void*)w23164, "storyart.js:230 subtract"},
{(const void*)w23170, "storyart.js:231 live"},
{(const void*)w23240, "roadpages.js:25 prices"},
{(const void*)w23279, "roadcards.js:27 palm6"},
{(const void*)w23296, "roadcards.js:46 asia"},
{(const void*)w23305, "roadcards.js:52 function"},
{(const void*)w23424, "careerview.js:72 function"},
{(const void*)w23427, "careerview.js:76 open"},
{(const void*)w23434, "careerview.js:84 back"},
{(const void*)w23459, "careerview.js:126 held"},
{(const void*)w23472, "careerview.js:146 function"},
{(const void*)w23603, "careerview.js:270 function"},
{(const void*)w23669, "main.js:93 function"},
{(const void*)w23743, "main.js:274 handDown"},
{(const void*)w23781, "main.js:302 weak"},
{(const void*)w23936, "main.js:434 display"},
{(const void*)w23992, "main.js:477 function"},
{(const void*)w24033, "main.js:516 function"},
{(const void*)w24193, "main.js:638 function"},
{(const void*)w24221, "main.js:647 back"},
{(const void*)w24235, "main.js:690 stuckIn"},
{(const void*)endOf58, nullptr}};
extern const size_t PLACED58 = sizeof PLACES58 / sizeof(Place);
