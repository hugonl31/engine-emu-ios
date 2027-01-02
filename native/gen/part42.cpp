#include "game.hpp"
// function 9145
Value w17(const Call& c) { Globals& G = *now_; (void)c;   const Value sh4_8694 = c.fn->held_()[0]; const Value all6_8698 = c.fn->held_()[1]; const Value name_8693 = c.fn->held_()[2]; const Value kind3_8696 = c.fn->held_()[3];  Value l_8714 = c[0]; 
return Value((f15(l_8714, sh4_8694, all6_8698, name_8693, kind3_8696) || less(({ const Value t374[] = {l_8714}; call(G.round_276, undefined, t374, uint32_t(1)); }), Value(0.034), 0)));
}
// stretches 9581
Value f44(Value land3_9025, Value R6_9026, Value road7_9027, Value seed2_9028, Value id_9029, Value L5_9030, Value items_9031) { Globals& G = *now_; 
Value first4_9032 = ({ const Value t583[] = {land3_9025, R6_9026, road7_9027}; call(G.usual_307, undefined, t583, uint32_t(3)); }); Value out10_9033 = listed({made(SHAPE(4), {Value(0.0), first4_9032})}); Value q2_9034 = ({ const Value t587 = ({ const Value t584 = global(NM(50), SITE(275)); ({ const Value t585[] = {({ const Value t586[] = {land3_9025, R6_9026, road7_9027}; call(G.wantOf_306, undefined, t586, uint32_t(3)); })}; invoke(t584, NM(71), SITE(276), t585, uint32_t(1)); }); }); ({ const Value t588[] = {Value(function(w45, "", 1, {}, 2))}; invoke(t587, NM(70), SITE(277), t588, uint32_t(1)); }); }); Value cell3_9035 = element(G.CELL_303, road7_9027);
if (((!truthy(lengthOf(q2_9034, SITE(278))) || !truthy(cell3_9035)) || less(L5_9030, Value(5000.0), 0))) {
return out10_9033;
}

{ Box* k_9044 = box(Value(0.0));
for (bool t589 = false;; t589 = true) { if (t589) { k_9044 = box(k_9044->v); (k_9044->v = Value((num(k_9044->v) + 1.0)));
 } if (!({ double t590 = (num(add(k_9044->v, Value(0.5))) * num(cell3_9035)); (t590 < (num(L5_9030) - 1500.0)); })) break;
{

Value u_9046 = f49(Value(0.0), seed2_9028, id_9029, k_9044); Value what_9047 = null;
for (Walk t591(q2_9034); t591.next();) { const Value t592 = listOf(t591.now()); Value name_9051 = element(t592, 0.0); Value p_9052 = element(t592, 1.0);
if (less((u_9046 = Value(({ Value t593 = u_9046; (num(t593) - (num(p_9052) * 1.25)); }))), Value(0.0), 0)) {
{
(void)(what_9047 = name_9051);
break;
}
}
}
if (!truthy(what_9047)) {
continue;
}
double from4_9048 = Jmax(1400.0, ({ double t594 = ((num(k_9044->v) * num(cell3_9035)) + 300.0); (t594 + (900.0 * num(f49(Value(1.0), seed2_9028, id_9029, k_9044)))); })); double to2_9049 = ({ double t596 = (num(L5_9030) - 1400.0); Jmin(t596, ({ double t595 = (num(k_9044->v) * num(cell3_9035)); (t595 + (num(cell3_9035) * (0.72 + (0.24 * num(f49(Value(2.0), seed2_9028, id_9029, k_9044)))))); })); });
if (((to2_9049 - from4_9048) < 1500.0)) {
continue;
}
if (equal(what_9047, TX(37))) {
{
Value x_9053 = Value(from4_9048); bool side8_9054 = less(f49(Value(3.0), seed2_9028, id_9029, k_9044), Value(0.5), 0);
Value l_9055 = Value(array());
while (less(x_9053, Value((to2_9049 - 900.0)), 0)) {
{
double e_9056 = Jmin(to2_9049, num(({ Value t597 = add(x_9053, Value(1500.0)); add(t597, Value((600.0 * num(f49(add(Value(4.0), lengthOf(l_9055, SITE(279))), seed2_9028, id_9029, k_9044))))); })));
(void)({ const Value t598 = l_9055; ({ const Value t599[] = {listed({x_9053, Value((((to2_9049 - e_9056) < 900.0) ? to2_9049 : e_9056)), (side8_9054 ? TX(37) : TX(38))})}; invoke(t598, NM(2), SITE(280), t599, uint32_t(1)); }); });
(void)(side8_9054 = !side8_9054);
(void)(x_9053 = element(({ const Value t600 = l_9055; ({ const Value t601[] = {Value((-1.0))}; invoke(t600, NM(81), SITE(281), t601, uint32_t(1)); }); }), 1.0));
}
}
for (Walk t602(l_9055); t602.next();) { const Value t603 = listOf(t602.now()); Value a2_9057 = element(t603, 0.0); Value b_9058 = element(t603, 1.0); Value n3_9059 = element(t603, 2.0);
if (!f46(a2_9057, b_9058, true, items_9031)) {
{
(void)({ const double t604 = 0.0; set(l_9055, NM(82), Value(t604), SITE(282)); t604; });
break;
}
} else {
(void)({ n3_9059; undefined; });
}
}
for (Walk t605(l_9055); t605.next();) { const Value t606 = listOf(t605.now()); Value a2_9060 = element(t606, 0.0); Value n3_9061 = element(t606, 2.0);
(void)({ const Value t607 = out10_9033; ({ const Value t608[] = {made(SHAPE(4), {a2_9060, n3_9061})}; invoke(t607, NM(2), SITE(283), t608, uint32_t(1)); }); });
}
if (truthy(lengthOf(l_9055, SITE(284)))) {
(void)({ const Value t609 = out10_9033; ({ const Value t610[] = {made(SHAPE(4), {element(({ const Value t611 = l_9055; ({ const Value t612[] = {Value((-1.0))}; invoke(t611, NM(81), SITE(285), t612, uint32_t(1)); }); }), 1.0), first4_9032})}; invoke(t609, NM(2), SITE(286), t610, uint32_t(1)); }); });
}
}
} else {
if (f46(Value(from4_9048), Value(to2_9049), (!equal(what_9047, TX(39)) && !equal(what_9047, TX(40))), items_9031)) {
(void)({ const Value t613 = out10_9033; ({ const Value t614[] = {made(SHAPE(4), {Value(from4_9048), what_9047}), made(SHAPE(4), {Value(to2_9049), first4_9032})}; invoke(t613, NM(2), SITE(287), t614, uint32_t(2)); }); });
}
}
}
} }
return out10_9033;
}
// t 10793
Value f70(double x_9189, double y_9190, double z_9191, double X_9183, double c2_9186, double Z7_9184, double s2_9185) { 
return listed({Value(((X_9183 + ((x_9189 - X_9183) * c2_9186)) + ((z_9191 - Z7_9184) * s2_9185))), Value(y_9190), Value(((Z7_9184 - ((x_9189 - X_9183) * s2_9185)) + ((z_9191 - Z7_9184) * c2_9186)))});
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
// lam 11381
Value w87(const Call& c) { Globals& G = *now_; (void)c;     Value P15_9315 = c[0]; const Value t943 = listOf(c[1]); Value a2_9316 = element(t943, 0.0); Value b_9317 = element(t943, 1.0); Value c2_9318 = element(t943, 2.0); Value d_9319 = element(t943, 3.0); Value parts5_9320 = c[2]; Value t944 = c[3]; if (t944.undef()) t944 = Value(false); Value up6_9321 = t944; Value t945 = c[4]; if (t945.undef()) t945 = Value(1.2); Value r4_9322 = t945; Value t946 = c[5]; if (t946.undef()) t946 = TX(70); Value house7_9323 = t946; 
(void)({ const Value t947 = P15_9315; ({ const Value t948[] = {({ Arr* t949 = array(1); spread(t949, ({ const Value t950 = listed({a2_9316, b_9317, c2_9318, d_9319}); ({ const Value t951[] = {Value(function(w88, "", 1, {r4_9322}, 2))}; invoke(t950, NM(16), SITE(447), t951, uint32_t(1)); }); })); const Value t949r = call(G.pp_444, undefined, t949->a, uint32_t(t949->n)); keep(t949); t949r; }), house7_9323}; invoke(t947, NM(129), SITE(448), t948, uint32_t(2)); }); });
(void)({ const Value t952 = P15_9315; ({ const Value t953[] = {({ Arr* t954 = array(1); spread(t954, ({ const Value t955 = listed({a2_9316, b_9317, c2_9318, d_9319}); ({ const Value t956[] = {Value(function(w89, "", 1, {r4_9322}, 2))}; invoke(t955, NM(16), SITE(449), t956, uint32_t(1)); }); })); const Value t954r = call(G.pp_444, undefined, t954->a, uint32_t(t954->n)); keep(t954); t954r; }), Value(1.7), house7_9323, Value(1.0)}; invoke(t952, NM(128), SITE(450), t953, uint32_t(4)); }); });
Value l_9324 = ({ const Value t959 = ({ const Value t957 = parts5_9320; ({ const Value t958[] = {TX(67)}; invoke(t957, NM(20), SITE(451), t958, uint32_t(1)); }); }); ({ const Value t960[] = {Value(function(w90, "", 1, {}, 2))}; invoke(t959, NM(16), SITE(452), t960, uint32_t(1)); }); }); Value all6_9325 = ({ const Value t961 = l_9324; ({ const Value t962[] = {Value(function(w91, "", 2, {}, 2)), Value(0.0)}; invoke(t961, NM(132), SITE(453), t962, uint32_t(2)); }); });
double t_9327 = 0.0;
for (Walk t963(l_9324); t963.next();) { const Value t964 = listOf(t963.now()); Value k_9335 = element(t964, 0.0); Value n3_9336 = element(t964, 1.0);
{
double t0_9337 = ({ double t965 = t_9327; (t965 + (truthy(t_9327) ? 0.012 : 0.0)); }); double t1_9338 = (t_9327 = ({ double t966 = t_9327; (t966 + (num(n3_9336) / num(all6_9325))); })); Value q2_9339 = (truthy(up6_9321) ? listed({f92(0.0, t0_9337, a2_9316, b_9317, d_9319, c2_9318), f92(1.0, t0_9337, a2_9316, b_9317, d_9319, c2_9318), f92(1.0, t1_9338, a2_9316, b_9317, d_9319, c2_9318), f92(0.0, t1_9338, a2_9316, b_9317, d_9319, c2_9318)}) : listed({f92(t0_9337, 0.0, a2_9316, b_9317, d_9319, c2_9318), f92(t1_9338, 0.0, a2_9316, b_9317, d_9319, c2_9318), f92(t1_9338, 1.0, a2_9316, b_9317, d_9319, c2_9318), f92(t0_9337, 1.0, a2_9316, b_9317, d_9319, c2_9318)})); Value e_9340 = ({ Arr* t967 = array(1); spread(t967, ({ const Value t968 = q2_9339; ({ const Value t969[] = {Value(function(w93, "", 1, {r4_9322}, 2))}; invoke(t968, NM(16), SITE(454), t969, uint32_t(1)); }); })); const Value t967r = call(G.pp_444, undefined, t967->a, uint32_t(t967->n)); keep(t967); t967r; });
if (equal(k_9335, TX(114))) {
continue;
}
(void)({ const Value t970 = P15_9315; ({ const Value t971[] = {k_9335, e_9340}; invoke(t970, NM(133), SITE(455), t971, uint32_t(2)); }); });
if (truthy(({ const Value t972[] = {P15_9315}; call(G.dim_454, undefined, t972, uint32_t(1)); }))) {
{
double y02_9342 = num(({ const Value t973 = global(NM(14), SITE(456)); ({ Arr* t974 = array(1); spread(t974, ({ const Value t975 = q2_9339; ({ const Value t976[] = {Value(function(w94, "", 1, {}, 2))}; invoke(t975, NM(16), SITE(457), t976, uint32_t(1)); }); })); const Value t974r = invoke(t973, NM(134), SITE(458), t974->a, uint32_t(t974->n)); keep(t974); t974r; }); })); double y12_9343 = num(({ const Value t977 = global(NM(14), SITE(459)); ({ Arr* t978 = array(1); spread(t978, ({ const Value t979 = q2_9339; ({ const Value t980[] = {Value(function(w95, "", 1, {}, 2))}; invoke(t979, NM(16), SITE(460), t980, uint32_t(1)); }); })); const Value t978r = invoke(t977, NM(130), SITE(461), t978->a, uint32_t(t978->n)); keep(t978); t978r; }); }));
(void)({ const Value t981 = P15_9315; ({ const Value t982[] = {e_9340, Value(y02_9342), Value(y12_9343), listed({listed({Value(0.0), TX(70), Value(0.32)}), listed({Value(0.45), TX(70), Value(0.0)}), listed({Value(0.8), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t981, NM(135), SITE(462), t982, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// rack 13773
Value f128(Value P15_9490, double back6_9491) { Globals& G = *now_; 
(void)({ const Value t1539[] = {P15_9490, ({ const Value t1540[] = {Value((-125.0)), Value(100.0), Value(125.0), Value(400.0)}; call(G.bx3_445, undefined, t1540, uint32_t(4)); }), Value(function(w129, "", 0, {P15_9490}, 2))}; call(G.inside3_452, undefined, t1539, uint32_t(3)); });
Value B14_9492 = (truthy(back6_9491) ? listed({listed({Value(138.0), Value(42.0), Value(38.0)}), listed({Value(58.0), Value(88.0), Value(132.0)})}) : listed({listed({Value(176.0), Value(182.0), Value(184.0)}), listed({Value(184.0), Value(138.0), Value(52.0)})}));
(void)f120(P15_9490, (truthy(back6_9491) ? TX(137) : TX(138)), 0.0, 112.0, 1.0, element(B14_9492, 0.0), !truthy(back6_9491));
(void)({ const Value t1541[] = {P15_9490, Value(262.0), Value(122.0), TX(120)}; call(G.deck_529, undefined, t1541, uint32_t(4)); });
(void)f120(P15_9490, (truthy(back6_9491) ? TX(139) : TX(137)), 0.0, 270.0, 0.84, element(B14_9492, 1.0), !truthy(back6_9491));
(void)({ const Value t1542[] = {P15_9490, Value(104.0), Value(124.0), TX(120)}; call(G.deck_529, undefined, t1542, uint32_t(4)); });
for (Walk t1543(listed({listed({Value(106.0), Value(396.0)})})); t1543.next();) { const Value t1544 = listOf(t1543.now()); Value y02_9493 = element(t1544, 0.0); Value y12_9494 = element(t1544, 1.0);
{
Value p_9495 = ({ const Value t1545[] = {Value(112.0), y02_9493, Value(125.0), y12_9494, Value(2.0)}; call(G.bx3_445, undefined, t1545, uint32_t(5)); });
(void)({ const Value t1546 = P15_9490; ({ const Value t1547[] = {p_9495, TX(120)}; invoke(t1546, NM(129), SITE(715), t1547, uint32_t(2)); }); });
(void)({ const Value t1548 = P15_9490; ({ const Value t1549[] = {p_9495, y02_9493, y12_9494, listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.5), TX(70), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t1548, NM(135), SITE(716), t1549, uint32_t(4)); }); });
(void)({ const Value t1550 = P15_9490; ({ const Value t1551[] = {p_9495, Value(0.6), TX(123), Value(0.7)}; invoke(t1550, NM(128), SITE(717), t1551, uint32_t(4)); }); });
{ double y_9496 = 128.0;
for (; (y_9496 < 390.0); (void)(y_9496 = (y_9496 + 18.0))) {
(void)({ const Value t1553 = P15_9490; ({ const Value t1554[] = {({ const Value t1555[] = {Value(118.4), Value(y_9496), Value(3.2)}; call(G.ov3_446, undefined, t1555, uint32_t(3)); }), TX(70), Value(0.8)}; invoke(t1553, NM(129), SITE(718), t1554, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t1556 = P15_9490; ({ const Value t1557[] = {TX(140), Value(4.0), TX(128), Value(1.0)}; invoke(t1556, NM(128), SITE(719), t1557, uint32_t(4)); }); });
if (truthy(back6_9491)) {
for (Walk t1558(listed({Value(58.0)})); t1558.next();) { Value x_9497 = t1558.now();
{
Value r4_9498 = ({ const Value t1559[] = {Value((num(x_9497) - 20.0)), Value(92.0), add(x_9497, Value(20.0)), Value(118.0), Value(1.0)}; call(G.bx3_445, undefined, t1559, uint32_t(5)); });
(void)({ const Value t1560 = P15_9490; ({ const Value t1561[] = {r4_9498, TX(129)}; invoke(t1560, NM(129), SITE(720), t1561, uint32_t(2)); }); });
{ double q2_9499 = (-14.0);
for (; (q2_9499 < 18.0); (void)(q2_9499 = (q2_9499 + 8.0))) {
(void)({ const Value t1563 = P15_9490; ({ const Value t1564[] = {glue({TX(89), add(x_9497, Value(q2_9499)), TX(141), add(x_9497, Value(q2_9499)), TX(142)}), Value(2.0), TX(70), Value(0.7)}; invoke(t1563, NM(128), SITE(721), t1564, uint32_t(4)); }); });
} }
}
}
}
return undefined;
}
// r 38454
Value w457(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_11825 = c.fn->held_()[0]; Box* g_11828 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_11843 = c[0]; 
return ({ const Value t6695[] = {sd_11825, add(Value(1651.0), q2_11843), g_11828->v}; call(G.hash_268, undefined, t6695, uint32_t(3)); });
}
// r4 41724
Value f537(double n3_12555, Value o_12524) { Globals& G = *now_; 
return ({ const Value t8201[] = {get(o_12524, NM(516), SITE(5018)), Value(n3_12555)}; call(G.hash_268, undefined, t8201, uint32_t(2)); });
}
// X 45364
Value f580(Value a2_12901, Value x_12873, Value m3_12875) { 
return add(x_12873, Value((num(a2_12901) * num(m3_12875))));
}
Value w580(const Call& c) { (void)c; const Value x_12873 = c.fn->held_()[0]; const Value m3_12875 = c.fn->held_()[1]; return Value(f580(c[0], x_12873, m3_12875)); }
// of4 49412
Value f841(Value l_14281, double e_14282, Value h4_14272, Value n3_14269, Value land3_14268) { 
return element(l_14281, double(i32(({ Value t11244 = f840(Value(e_14282), n3_14269, land3_14268); (num(t11244) * num(lengthOf(l_14281, SITE(7047)))); })) | i32(0.0)));
}
// glasses 50544
Value f876(Value c2_14607, Value q2_14608, Value T6_14609, Value o_14610) { Globals& G = *now_; 
if (!truthy(({ const Value t11779[] = {q2_14608}; call(G.glazed_1644, undefined, t11779, uint32_t(1)); }))) {
return undefined;
}
const Value t11781 = listOf(({ const Value t11780 = get(q2_14608, NM(133), SITE(7473)); truthy(t11780) ? t11780 : listed({Value(0.0), Value(0.0)}); })); Value x_14611 = element(t11781, 0.0); Value y_14612 = element(t11781, 1.0); const Value t11783 = listOf(({ const Value t11782 = get(q2_14608, NM(394), SITE(7474)); truthy(t11782) ? t11782 : listed({Value(0.0), Value(0.0)}); })); Value a2_14613 = element(t11783, 0.0); Value b_14614 = element(t11783, 1.0); bool old3_14615 = less(get(q2_14608, NM(227), SITE(7475)), Value(2.2), 1); Value e_14616 = ({ const Value t11784[] = {Value(0.3), Value(((num(get(q2_14608, NM(166), SITE(7476))) - num(x_14611)) + 0.01))}; call(G.min_1625, undefined, t11784, uint32_t(2)); });
(void)({ const Value t11785 = c2_14607; invoke(t11785, NM(35), SITE(7477), nullptr, uint32_t(0)); });
(void)({ const Value t11786 = c2_14607; ({ const Value t11787[] = {get(q2_14608, NM(129), SITE(7478))}; invoke(t11786, NM(121), SITE(7479), t11787, uint32_t(1)); }); });
if (truthy(get(q2_14608, NM(133), SITE(7480)))) {
{
(void)({ const Value t11789 = ({ const Value t11788[] = {TX(675)}; call(T6_14609, undefined, t11788, uint32_t(1)); }); set(c2_14607, NM(27), t11789, SITE(7481)); t11789; });
(void)({ const Value t11790 = c2_14607; invoke(t11790, NM(119), SITE(7482), nullptr, uint32_t(0)); });
(void)({ const Value t11791 = c2_14607; ({ const Value t11792[] = {add(x_14611, e_14616), add(y_14612, Value(0.1))}; invoke(t11791, NM(326), SITE(7483), t11792, uint32_t(2)); }); });
(void)({ const Value t11793 = c2_14607; ({ const Value t11794[] = {Value((num(x_14611) - (old3_14615 ? 0.1 : 0.27))), add(y_14612, Value(0.085))}; invoke(t11793, NM(276), SITE(7484), t11794, uint32_t(2)); }); });
(void)({ const Value t11795 = c2_14607; ({ const Value t11796[] = {Value((num(x_14611) - (old3_14615 ? 0.1 : 0.16))), Value((num(y_14612) - 0.09))}; invoke(t11795, NM(276), SITE(7485), t11796, uint32_t(2)); }); });
(void)({ const Value t11797 = c2_14607; ({ const Value t11798[] = {add(x_14611, e_14616), Value((num(y_14612) - 0.1))}; invoke(t11797, NM(276), SITE(7486), t11798, uint32_t(2)); }); });
(void)({ const Value t11799 = c2_14607; invoke(t11799, NM(204), SITE(7487), nullptr, uint32_t(0)); });
(void)({ const Value t11801 = (truthy(get(o_14610, NM(489), SITE(7488))) ? TX(676) : ({ const Value t11800[] = {TX(677)}; call(T6_14609, undefined, t11800, uint32_t(1)); })); set(c2_14607, NM(27), t11801, SITE(7489)); t11801; });
(void)({ const Value t11802 = c2_14607; invoke(t11802, NM(119), SITE(7490), nullptr, uint32_t(0)); });
(void)({ const Value t11803 = c2_14607; ({ const Value t11804[] = {add(x_14611, e_14616), add(y_14612, Value(0.075))}; invoke(t11803, NM(326), SITE(7491), t11804, uint32_t(2)); }); });
(void)({ const Value t11805 = c2_14607; ({ const Value t11806[] = {Value((num(x_14611) - (old3_14615 ? 0.07 : 0.2))), add(y_14612, Value(0.06))}; invoke(t11805, NM(276), SITE(7492), t11806, uint32_t(2)); }); });
(void)({ const Value t11807 = c2_14607; ({ const Value t11808[] = {Value((num(x_14611) - (old3_14615 ? 0.07 : 0.13))), Value((num(y_14612) - 0.062))}; invoke(t11807, NM(276), SITE(7493), t11808, uint32_t(2)); }); });
(void)({ const Value t11809 = c2_14607; ({ const Value t11810[] = {add(x_14611, e_14616), Value((num(y_14612) - 0.075))}; invoke(t11809, NM(276), SITE(7494), t11810, uint32_t(2)); }); });
(void)({ const Value t11811 = c2_14607; invoke(t11811, NM(204), SITE(7495), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_14608, NM(394), SITE(7496)))) {
{
(void)({ const Value t11813 = ({ const Value t11812[] = {(truthy(get(o_14610, NM(392), SITE(7497))) ? TX(678) : TX(679))}; call(T6_14609, undefined, t11812, uint32_t(1)); }); set(c2_14607, NM(27), t11813, SITE(7498)); t11813; });
(void)({ const Value t11814 = c2_14607; ({ const Value t11815[] = {Value((num(a2_14613) - 0.1)), Value((num(b_14614) - 0.14)), Value((0.1 + (old3_14615 ? 0.07 : 0.15))), Value(0.28)}; invoke(t11814, NM(46), SITE(7499), t11815, uint32_t(4)); }); });
(void)({ const Value t11817 = ({ const Value t11816[] = {TX(680)}; call(T6_14609, undefined, t11816, uint32_t(1)); }); set(c2_14607, NM(27), t11817, SITE(7500)); t11817; });
(void)({ const Value t11818 = c2_14607; ({ const Value t11819[] = {Value((num(a2_14613) - 0.1)), add(b_14614, Value(0.06)), Value((0.1 + (old3_14615 ? 0.07 : 0.15))), Value(0.06)}; invoke(t11818, NM(46), SITE(7501), t11819, uint32_t(4)); }); });
}
}
(void)({ const Value t11820 = c2_14607; invoke(t11820, NM(40), SITE(7502), nullptr, uint32_t(0)); });
return undefined;
}
// bone0 57764
Value f972(Value p_15503, double T6_15504, Value col_15505, Value c2_15417, double w_15424) { Globals& G = *now_; 
(void)({ const Value t13850 = c2_15417; invoke(t13850, NM(119), SITE(9039), nullptr, uint32_t(0)); });
(void)({ const Value t13851 = p_15503; ({ const Value t13852[] = {Value(function(w973, "", 2, {c2_15417}, 2))}; invoke(t13851, NM(21), SITE(9040), t13852, uint32_t(1)); }); });
(void)({ const Value t13853 = col_15505; set(c2_15417, NM(289), t13853, SITE(9041)); t13853; });
(void)({ const Value t13855 = ({ const Value t13854[] = {Value(T6_15504), Value((0.8 * w_15424))}; call(G.max4_1935, undefined, t13854, uint32_t(2)); }); set(c2_15417, NM(290), t13855, SITE(9042)); t13855; });
(void)({ const Value t13856 = c2_15417; invoke(t13856, NM(291), SITE(9043), nullptr, uint32_t(0)); });
return undefined;
}
// case2 58521
Value w1080(const Call& c) { (void)c;   const Value S44_15590 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value area6_15588 = c.fn->held_()[3];   
return ({ Value t14657 = add(element(S44_15590, 0.0), Value(0.1)); double t14658 = (num(y_15594) - 0.02); f991(t14657, Value(t14658), 0.34, 0.24, ({ const Value t14656[] = {TX(649)}; call(tint4_15585, undefined, t14656, uint32_t(1)); }), undefined, area6_15588); });
}
// skis 58533
Value w1082(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value it_15595 = c.fn->held_()[2]; const Value tint4_15585 = c.fn->held_()[3]; const Value line10_15586 = c.fn->held_()[4]; const Value c2_15582 = c.fn->held_()[5]; const Value w_15583 = c.fn->held_()[6];   
for (Walk t14668(listed({Value(0.0), Value(0.075)})); t14668.next();) { Value q2_15653 = t14668.now();
(void)({ Value t14670 = listed({listed({Value((num(x_15593) - 0.74)), add(add(y_15594, Value(0.02)), q2_15653)}), listed({add(x_15593, Value(0.8)), add(add(y_15594, Value(0.1)), q2_15653)}), listed({add(x_15593, Value(0.9)), add(add(y_15594, Value(0.16)), q2_15653)})}); f992(t14670, 0.035, (truthy(q2_15653) ? it_15595 : ({ const Value t14669[] = {TX(894)}; call(tint4_15585, undefined, t14669, uint32_t(1)); })), line10_15586, c2_15582, w_15583); });
}
(void)({ Value t14672 = listed({listed({Value((num(x_15593) - 0.5)), Value((num(y_15594) - 0.02))}), listed({add(x_15593, Value(0.66)), add(y_15594, Value(0.02))})}); f992(t14672, 0.016, ({ const Value t14671[] = {TX(895)}; call(tint4_15585, undefined, t14671, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
return undefined;
}
// tyre 58546
Value w1084(const Call& c) { (void)c;   const Value disc2_15589 = c.fn->held_()[0]; const Value x_15593 = c.fn->held_()[1]; const Value y_15594 = c.fn->held_()[2]; const Value tint4_15585 = c.fn->held_()[3];   
(void)({ const Value t14681[] = {add(x_15593, Value(0.06)), Value((num(y_15594) - 0.1)), Value(0.31), ({ const Value t14682[] = {TX(896)}; call(tint4_15585, undefined, t14682, uint32_t(1)); })}; call(disc2_15589, undefined, t14681, uint32_t(4)); });
(void)({ const Value t14683[] = {add(x_15593, Value(0.06)), Value((num(y_15594) - 0.1)), Value(0.16), ({ const Value t14684[] = {TX(655)}; call(tint4_15585, undefined, t14684, uint32_t(1)); }), Value(false)}; call(disc2_15589, undefined, t14683, uint32_t(5)); });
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
// ring 60521
Value w1144(const Call& c) { (void)c;   const bool fine2_16226 = truthy(c.fn->held_()[0]); const Value al_16223 = c.fn->held_()[1]; const double edge8_16227 = num(c.fn->held_()[2]); Box* c2_16213 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_16217 = c.fn->held_()[4]; const double lw_16224 = num(c.fn->held_()[5]);   
if (!fine2_16226) {
return undefined;
}
(void)({ Value t17042 = c2_16213->v; ({ const double t17041 = (num(al_16223) * edge8_16227); set(t17042, NM(30), Value(t17041), SITE(10840)); t17041; }); });
(void)({ Value t17045 = c2_16213->v; ({ const Value t17044 = ({ const Value t17043 = get(o_16217, NM(49), SITE(10841)); truthy(t17043) ? t17043 : TX(1021); }); set(t17045, NM(289), t17044, SITE(10842)); t17044; }); });
(void)({ const double t17046 = (lw_16224 * 2.0); set(c2_16213->v, NM(290), Value(t17046), SITE(10843)); t17046; });
(void)({ const Value t17047 = c2_16213->v; invoke(t17047, NM(291), SITE(10844), nullptr, uint32_t(0)); });
(void)({ const Value t17048 = al_16223; set(c2_16213->v, NM(30), t17048, SITE(10845)); t17048; });
return undefined;
}
// function 62199
Value w1221(const Call& c) { (void)c;   const Value x_16822 = c.fn->held_()[0]; const Value w_16824 = c.fn->held_()[1]; const Value m3_16826 = c.fn->held_()[2]; const Value y_16823 = c.fn->held_()[3]; const Value h4_16825 = c.fn->held_()[4];  Value __16827 = c[0]; Value e_16828 = c[1]; 
return listed({listed({add(x_16822, Value(((num(add(e_16828, Value(1.0))) * num(w_16824)) / num(m3_16826)))), y_16823}), listed({add(x_16822, Value(((num(add(e_16828, Value(1.0))) * num(w_16824)) / num(m3_16826)))), add(y_16823, h4_16825)})});
}
// function 64206
static Sleeper g1348(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_17498 = c.fn->held_()[0]; const Value a2_17506 = c.fn->held_()[1]; const Value home2_17507 = c.fn->held_()[2];  
{ double i_17508 = 0.0;
for (; ({ double t20600 = i_17508; less(Value(t20600), ({ const Value t20598 = S44_17498; ({ const Value t20599[] = {Value(4.0), Value(6.0)}; invoke(t20598, NM(1137), SITE(12994), t20599, uint32_t(2)); }); }), 0); }); (i_17508 = (i_17508 + 1.0))) {
{
(void)(co_await Each{({ const Value t20601 = S44_17498; ({ const Value t20602[] = {({ const Value t20603 = S44_17498; ({ const Value t20604[] = {Value(0.4), Value(2.6)}; invoke(t20603, NM(126), SITE(12995), t20604, uint32_t(2)); }); })}; invoke(t20601, NM(859), SITE(12996), t20602, uint32_t(1)); }); })});
Value n3_17509 = ({ const Value t20605 = S44_17498; ({ const Value t20606[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t20605, NM(1137), SITE(12997), t20606, uint32_t(3)); }); });
{ double e_17510 = 0.0;
for (; less(Value(e_17510), n3_17509, 0); (e_17510 = (e_17510 + 1.0))) {
(void)(co_await Each{({ const Value t20608[] = {S44_17498, a2_17506, Value(({ double t20613 = (num(home2_17507) - 0.3); Jmax(t20613, ({ Value t20612 = add(home2_17507, Value(0.45)); Jmin(num(t20612), num(({ Value t20611 = get(a2_17506, NM(7), SITE(12998)); add(t20611, ({ const Value t20609 = S44_17498; ({ const Value t20610[] = {Value((-0.5)), Value(0.5)}; invoke(t20609, NM(126), SITE(12999), t20610, uint32_t(2)); }); })); }))); })); })), Value(0.0), ({ const Value t20614 = S44_17498; ({ const Value t20615[] = {Value(0.16), Value(0.42)}; invoke(t20614, NM(126), SITE(13000), t20615, uint32_t(2)); }); })}; call(G.hop_7541, undefined, t20608, uint32_t(5)); })});
} }
if (truthy(({ const Value t20616 = S44_17498; ({ const Value t20617[] = {Value(0.4)}; invoke(t20616, NM(124), SITE(13001), t20617, uint32_t(1)); }); }))) {
{
(void)({ const double t20618 = 1.0; set(a2_17506, NM(1006), Value(t20618), SITE(13002)); t20618; });
(void)(co_await Each{({ const Value t20619 = S44_17498; ({ const Value t20620[] = {({ const Value t20621 = S44_17498; ({ const Value t20622[] = {Value(1.0), Value(2.0)}; invoke(t20621, NM(126), SITE(13003), t20622, uint32_t(2)); }); })}; invoke(t20619, NM(859), SITE(13004), t20620, uint32_t(1)); }); })});
(void)({ const double t20623 = 0.0; set(a2_17506, NM(1006), Value(t20623), SITE(13005)); t20623; });
}
}
if (truthy(({ const Value t20624 = S44_17498; ({ const Value t20625[] = {Value(0.35)}; invoke(t20624, NM(124), SITE(13006), t20625, uint32_t(1)); }); }))) {
(void)({ const Value t20626 = S44_17498; ({ const Value t20627[] = {TX(1146), Value((-24.0)), a2_17506, Value(0.0)}; invoke(t20626, NM(1122), SITE(13007), t20627, uint32_t(4)); }); });
}
}
} }
co_return undefined;
}
Value w1348(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1348(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64880
Value w1467(const Call& c) { (void)c;     Value a2_17748 = c[0]; 
return ({ const Value t22046 = ({ 0.0; undefined; }); set(a2_17748, NM(84), t22046, SITE(13981)); t22046; });
}
// function 65325
static Sleeper g1540(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_17903 = c.fn->held_()[0]; Box* i_17905 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  
(void)(co_await Each{({ const Value t22992 = S44_17903; ({ const Value t22993[] = {Value((num(i_17905->v) * 0.5))}; invoke(t22992, NM(859), SITE(14618), t22993, uint32_t(1)); }); })});
Value a2_17906 = ({ const Value t22994 = S44_17903; ({ const Value t22995[] = {TX(1135), TX(78), get(G.Z_2175, NM(784), SITE(14619))}; invoke(t22994, NM(1138), SITE(14620), t22995, uint32_t(3)); }); });
(void)({ const Value t22997 = ({ const Value t22996 = TX(286); set(a2_17906, NM(361), t22996, SITE(14621)); t22996; }); set(a2_17906, NM(698), t22997, SITE(14622)); t22997; });
if (equal(i_17905->v, Value(0.0))) {
(void)({ const Value t22998 = S44_17903; ({ const Value t22999[] = {TX(1444), Value((-14.0)), a2_17906}; invoke(t22998, NM(1122), SITE(14623), t22999, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t23000 = a2_17906; ({ const Value t23001[] = {({ Value t23007 = get(a2_17906, NM(7), SITE(14624)); add(t23007, Value(({ Value t23006 = ({ const Value t23002 = S44_17903; ({ const Value t23003[] = {Value((-1.0)), Value(1.0)}; invoke(t23002, NM(1137), SITE(14625), t23003, uint32_t(2)); }); }); (num(t23006) * num(({ const Value t23004 = S44_17903; ({ const Value t23005[] = {Value(3.0), Value(5.0)}; invoke(t23004, NM(126), SITE(14626), t23005, uint32_t(2)); }); }))); }))); }), get(G.Z_2175, NM(784), SITE(14627)), made(SHAPE(305), {Value(true), Value(true)})}; invoke(t23000, NM(1136), SITE(14628), t23001, uint32_t(3)); }); })});
(void)({ const double t23008 = 0.0; set(a2_17906, NM(698), Value(t23008), SITE(14629)); t23008; });
(void)(co_await Each{({ const Value t23009 = a2_17906; ({ const Value t23010[] = {TX(117), ({ const Value t23011 = S44_17903; ({ const Value t23012[] = {Value(5.0), Value(9.0)}; invoke(t23011, NM(126), SITE(14630), t23012, uint32_t(2)); }); })}; invoke(t23009, NM(1140), SITE(14631), t23010, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23013 = a2_17906; ({ const Value t23014[] = {TX(1187), Value(6.0), made(SHAPE(182), {TX(636)})}; invoke(t23013, NM(1140), SITE(14632), t23014, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23015 = a2_17906; invoke(t23015, NM(143), SITE(14633), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1540(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1540(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65347
static Sleeper g1544(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_17910 = c.fn->held_()[0]; const Value i_17915 = c.fn->held_()[1]; const Value r4_17914 = c.fn->held_()[2]; const Value v_17913 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t23055 = S44_17910; ({ const Value t23056[] = {Value((num(i_17915) * 0.7))}; invoke(t23055, NM(859), SITE(14662), t23056, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23057 = r4_17914; ({ const Value t23058[] = {Value(({ double t23059 = (num(get(v_17913, NM(7), SITE(14663))) - 0.2); (t23059 - (num(i_17915) * 0.5)); })), get(v_17913, NM(271), SITE(14664)), made(SHAPE(276), {Value(true), Value(1.1)})}; invoke(t23057, NM(1136), SITE(14665), t23058, uint32_t(3)); }); })});
(void)({ const bool t23060 = true; set(r4_17914, NM(1144), Value(t23060), SITE(14666)); t23060; });
co_return undefined;
}
Value w1544(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1544(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65398
Value w1552(const Call& c) { (void)c;     Value a2_17930 = c[0]; 
return ({ const Value t23223 = a2_17930; ({ const Value t23224[] = {TX(1431), Value(6.0)}; invoke(t23223, NM(1140), SITE(14747), t23224, uint32_t(2)); }); });
}
// function 66412
static Sleeper g1662(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18180 = c[0]; 
Value c2_18181 = ({ const Value t25363 = S44_18180; ({ const Value t25364[] = {TX(1617), add(get(S44_18180, NM(7), SITE(16261)), Value(0.6)), add(get(S44_18180, NM(522), SITE(16262)), Value(0.06)), made(SHAPE(333), {TX(1286), Value(2.0), listed({TX(1287), TX(1288), TX(1289)})})}; invoke(t25363, NM(411), SITE(16263), t25364, uint32_t(4)); }); }); Value a2_18182 = ({ const Value t25365 = S44_18180; ({ const Value t25366[] = {TX(1122), TX(13)}; invoke(t25365, NM(1138), SITE(16264), t25366, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t25367 = a2_18182; ({ const Value t25368[] = {Value((num(get(S44_18180, NM(7), SITE(16265))) - 0.8)), get(S44_18180, NM(522), SITE(16266))}; invoke(t25367, NM(1136), SITE(16267), t25368, uint32_t(2)); }); })});
(void)({ const double t25369 = 1.0; set(a2_18182, NM(370), Value(t25369), SITE(16268)); t25369; });
(void)(co_await Each{({ const Value t25370 = a2_18182; ({ const Value t25371[] = {TX(117), Value(4.0)}; invoke(t25370, NM(1140), SITE(16269), t25371, uint32_t(2)); }); })});
Value l_18183 = Value(array());
{ double i_18184 = 0.0;
for (; (i_18184 < 6.0); (i_18184 = (i_18184 + 1.0))) {
(void)({ const Value t25373 = l_18183; ({ const Value t25374[] = {({ const Value t25375 = S44_18180; ({ const Value t25376[] = {TX(1495), null, made(SHAPE(275), {({ Value t25377 = add(element(get(S44_18180, NM(545), SITE(16270)), 1.0), Value(1.0)); add(t25377, Value((i_18184 * 0.9))); }), Value(({ double t25378 = (num(get(S44_18180, NM(522), SITE(16271))) - 0.2); (t25378 + (i_18184 * 0.06)); })), ({ const Value t25379 = S44_18180; ({ const Value t25380[] = {Value(0.8), Value(1.15)}; invoke(t25379, NM(126), SITE(16272), t25380, uint32_t(2)); }); })})}; invoke(t25375, NM(1139), SITE(16273), t25376, uint32_t(3)); }); })}; invoke(t25373, NM(2), SITE(16274), t25374, uint32_t(1)); }); });
} }
(void)({ const Value t25381 = S44_18180; ({ const Value t25382[] = {TX(1035), Value((-6.0)), element(l_18183, 0.0)}; invoke(t25381, NM(1122), SITE(16275), t25382, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25383 = S44_18180; ({ Arr* t25384 = array(1); spread(t25384, ({ const Value t25385 = l_18183; ({ const Value t25386[] = {Value(function(w1663, "", 2, {S44_18180}, 2))}; invoke(t25385, NM(16), SITE(16276), t25386, uint32_t(1)); }); })); const Value t25384r = invoke(t25383, NM(292), SITE(16277), t25384->a, uint32_t(t25384->n)); keep(t25384); t25384r; }); })});
(void)({ const Value t25387 = l_18183; ({ const Value t25388[] = {Value(function(w1664, "", 2, {S44_18180}, 2))}; invoke(t25387, NM(21), SITE(16278), t25388, uint32_t(1)); }); });
(void)({ const Value t25389 = S44_18180; ({ const Value t25390[] = {TX(1444), Value((-10.0)), a2_18182}; invoke(t25389, NM(1122), SITE(16279), t25390, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25391 = a2_18182; ({ const Value t25392[] = {TX(1386), Value(1.5)}; invoke(t25391, NM(1140), SITE(16280), t25392, uint32_t(2)); }); })});
(void)({ const Value t25393 = TX(1081); set(a2_18182, NM(84), t25393, SITE(16281)); t25393; });
{ double i_18189 = 0.0;
for (; (i_18189 < 3.0); (i_18189 = (i_18189 + 1.0))) {
{
(void)(co_await Each{({ const Value t25395 = a2_18182; ({ const Value t25396[] = {Value(({ double t25397 = (num(get(S44_18180, NM(7), SITE(16282))) - 0.8); (t25397 + (i_18189 * 0.9)); })), get(S44_18180, NM(522), SITE(16283)), made(SHAPE(282), {Value(true)})}; invoke(t25395, NM(1136), SITE(16284), t25396, uint32_t(3)); }); })});
(void)({ const Value t25398 = S44_18180; ({ const Value t25399[] = {TX(1035), Value((-8.0)), element(l_18183, i_18189)}; invoke(t25398, NM(1122), SITE(16285), t25399, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25400 = a2_18182; ({ const Value t25401[] = {TX(588), Value(1.6)}; invoke(t25400, NM(1140), SITE(16286), t25401, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25402 = S44_18180; ({ const Value t25403[] = {Value(1.0)}; invoke(t25402, NM(859), SITE(16287), t25403, uint32_t(1)); }); })});
}
} }
(void)({ const Value t25404 = l_18183; ({ const Value t25405[] = {Value(function(w1665, "", 1, {}, 2))}; invoke(t25404, NM(21), SITE(16288), t25405, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25406 = S44_18180; ({ Arr* t25407 = array(1); spread(t25407, ({ const Value t25408 = l_18183; ({ const Value t25409[] = {Value(function(w1666, "", 2, {S44_18180}, 2))}; invoke(t25408, NM(16), SITE(16289), t25409, uint32_t(1)); }); })); const Value t25407r = invoke(t25406, NM(292), SITE(16290), t25407->a, uint32_t(t25407->n)); keep(t25407); t25407r; }); })});
(void)({ const Value t25410 = ({ 0.0; undefined; }); set(a2_18182, NM(84), t25410, SITE(16291)); t25410; });
(void)(co_await Each{({ const Value t25411 = a2_18182; ({ const Value t25412[] = {TX(1213), Value(3.0)}; invoke(t25411, NM(1140), SITE(16292), t25412, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25413 = a2_18182; ({ const Value t25414[] = {TX(1183), Value(2.0)}; invoke(t25413, NM(1140), SITE(16293), t25414, uint32_t(2)); }); })});
(void)({ const bool t25415 = true; set(c2_18181, NM(1144), Value(t25415), SITE(16294)); t25415; });
(void)(co_await Each{({ const Value t25416 = a2_18182; ({ const Value t25417[] = {Value((-1.0))}; invoke(t25416, NM(143), SITE(16295), t25417, uint32_t(1)); }); })});
co_return undefined;
}
Value w1662(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1662(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// R6 67322
Value f1772(Value id_18490, double r4_18491, Value o_18492, Value f3_18493, Value P15_18482) { 
return f1771(id_18490, r4_18491, ({ Obj* t27183 = object(2); t27183->put(NM(81), TX(55)); copyInto(t27183, o_18492); Value{t27183}; }), f3_18493, P15_18482);
}
// function 79467
Value w2108(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_20720 = c.fn->held_()[0]; const Value c2_20699 = c.fn->held_()[1]; const Value m3_20710 = c.fn->held_()[2]; const Value PX_20703 = c.fn->held_()[3]; const Value z_20709 = c.fn->held_()[4]; const Value PY_20704 = c.fn->held_()[5]; const Value world_20705 = c.fn->held_()[6];  Value X_20889 = c[0]; Value t_20890 = c[1]; Value i_20891 = c[2]; 
double l_20892 = (0.25 + (0.9 * Jpow(num(({ const Value t33775[] = {sd_20720, Value(1052.0), i_20891}; call(G.hash_268, undefined, t33775, uint32_t(3)); })), 2.0))); double g_20893 = (num(({ const Value t33776[] = {sd_20720, Value(1053.0), i_20891}; call(G.hash_268, undefined, t33776, uint32_t(3)); })) - 0.5); const Value t33777 = listOf(f2101(X_20889, Value((num(t_20890) - 0.2)), PX_20703, z_20709, m3_20710, PY_20704, world_20705)); Value x_20894 = element(t33777, 0.0); Value y_20895 = element(t33777, 1.0);
(void)({ const Value t33778 = c2_20699; ({ const Value t33779[] = {x_20894, y_20895}; invoke(t33778, NM(326), SITE(21676), t33779, uint32_t(2)); }); });
(void)({ const Value t33780 = c2_20699; ({ const Value t33781[] = {add(x_20894, Value(((g_20893 * 0.9) * num(m3_20710)))), add(y_20895, Value(((l_20892 * 0.4) * num(m3_20710)))), add(x_20894, Value((((g_20893 * 0.6) * l_20892) * num(m3_20710)))), add(y_20895, Value((l_20892 * num(m3_20710))))}; invoke(t33780, NM(327), SITE(21677), t33781, uint32_t(4)); }); });
if (truthy(double(i32(num(i_20891)) & i32(1.0)))) {
{
(void)({ const Value t33782 = c2_20699; ({ const Value t33783[] = {add(x_20894, Value(((g_20893 * 0.5) * num(m3_20710)))), add(y_20895, Value(((l_20892 * 0.35) * num(m3_20710))))}; invoke(t33782, NM(326), SITE(21678), t33783, uint32_t(2)); }); });
(void)({ const Value t33784 = c2_20699; ({ const Value t33785[] = {add(x_20894, Value((((g_20893 * 0.5) - 0.22) * num(m3_20710)))), add(y_20895, Value(((l_20892 * 0.75) * num(m3_20710))))}; invoke(t33784, NM(276), SITE(21679), t33785, uint32_t(2)); }); });
}
}
return undefined;
}
// holes2 80266
Value f2171(double w_21353, Value a2_21354, Value b_21355, Value smear_21315, Value A_3_21333) { Globals& G = *now_; 
Value l_21356 = Value(array());
if (less(smear_21315, Value(5.0), 0)) {
{
{ double j_21357 = std::floor((num(a2_21354) / G.CELL8_1903));
for (; less(Value(({ double t34547 = j_21357; (t34547 * G.CELL8_1903); })), b_21355, 0); (j_21357 = (j_21357 + 1.0))) {
for (Walk t34548(({ const Value t34549 = A_3_21333; ({ const Value t34550[] = {Value(j_21357), Value(w_21353)}; invoke(t34549, NM(1429), SITE(22252), t34550, uint32_t(2)); }); })); t34548.next();) { Value g_21358 = t34548.now();
if ((less(element(g_21358, 1.0), a2_21354, 1) && less(element(g_21358, 0.0), b_21355, 0))) {
(void)({ const Value t34551 = l_21356; ({ const Value t34552[] = {g_21358}; invoke(t34551, NM(2), SITE(22253), t34552, uint32_t(1)); }); });
}
}
} }
}
}
return l_21356;
}
// band7 83392
Value f2324(double u0_22846, double u1_22847, double k2_22848, Box* c2_22179, Box* some2_22822, Value x02_22758, Box* SP_22282, Value Y2_22759, Box* land3_22197, double i0_22756, double dx_22755, Value z_22754, double M_2_22817, Value world_22181, double n3_22753, Value way4_22807, Value from4_22762, Box* PX_22215, Value z2_22770, Box* PY_22216, Value R6_22763, Box* f3_22200, Value R22_22772, double dx2_22771, double G23_22814, Box* carX_22210, Box* s2_22202, Box* dz_22192, Box* yh_22212, Box* H0_22209, Box* bot_22213) { if (missing(k2_22848)) k2_22848 = 0.0; 
(void)({ const Value t38217 = c2_22179->v; invoke(t38217, NM(119), SITE(24429), nullptr, uint32_t(0)); });
for (Walk t38218(some2_22822->v); t38218.next();) { const Value t38219 = listOf(t38218.now()); Value p_22849 = element(t38219, 0.0); Value q2_22850 = element(t38219, 1.0);
{
{ Value j_22852 = p_22849;
for (; less(j_22852, q2_22850, 2); (j_22852 = Value((num(j_22852) + 1.0)))) {
{
const Value t38222 = listOf((truthy(u0_22846) ? f2322(j_22852, u0_22846, i0_22756, dx_22755, way4_22807, from4_22762, world_22181, n3_22753, x02_22758, SP_22282, PX_22215, z2_22770, Y2_22759, PY_22216, R6_22763, land3_22197, f3_22200, z_22754, R22_22772, dx2_22771, G23_22814, carX_22210, s2_22202, dz_22192, yh_22212, H0_22209) : listed({add(x02_22758, Value(({ Value t38221 = j_22852; (num(t38221) * num(SP_22282->v)); }))), element(Y2_22759, j_22852)}))); Value x_22853 = element(t38222, 0.0); Value y_22854 = element(t38222, 1.0);
if (equal(j_22852, p_22849)) { (void)({ const Value t38223 = c2_22179->v; ({ const Value t38224[] = {x_22853, y_22854}; invoke(t38223, NM(326), SITE(24430), t38224, uint32_t(2)); }); });
 } else { (void)({ const Value t38225 = c2_22179->v; ({ const Value t38226[] = {x_22853, y_22854}; invoke(t38225, NM(276), SITE(24431), t38226, uint32_t(2)); }); });
 }
}
} }

(void)f2325(q2_22850, 1.0, false, k2_22848, u0_22846, x02_22758, SP_22282, Y2_22759, u1_22847, land3_22197, i0_22756, dx_22755, z_22754, M_2_22817, c2_22179, world_22181, n3_22753, way4_22807, from4_22762, PX_22215, z2_22770, PY_22216, R6_22763, f3_22200, R22_22772, dx2_22771, G23_22814, carX_22210, s2_22202, dz_22192, yh_22212, H0_22209, bot_22213);
{ Value j_22869 = q2_22850;
for (; less(j_22869, p_22849, 3); (j_22869 = Value((num(j_22869) - 1.0)))) {
(void)({ const Value t38228 = c2_22179->v; ({ Arr* t38229 = array(1); spread(t38229, f2323(j_22869, u1_22847, k2_22848, R6_22763, land3_22197, n3_22753, f3_22200, i0_22756, way4_22807, dx_22755, M_2_22817, world_22181, bot_22213, z_22754, from4_22762, x02_22758, SP_22282, PX_22215, z2_22770, Y2_22759, PY_22216, R22_22772, dx2_22771, G23_22814, carX_22210, s2_22202, dz_22192, yh_22212, H0_22209)); const Value t38229r = invoke(t38228, NM(276), SITE(24432), t38229->a, uint32_t(t38229->n)); keep(t38229); t38229r; }); });
} }
(void)f2325(p_22849, (-1.0), true, k2_22848, u0_22846, x02_22758, SP_22282, Y2_22759, u1_22847, land3_22197, i0_22756, dx_22755, z_22754, M_2_22817, c2_22179, world_22181, n3_22753, way4_22807, from4_22762, PX_22215, z2_22770, PY_22216, R6_22763, f3_22200, R22_22772, dx2_22771, G23_22814, carX_22210, s2_22202, dz_22192, yh_22212, H0_22209, bot_22213);
(void)({ const Value t38230 = c2_22179->v; invoke(t38230, NM(277), SITE(24433), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 83739
Value w2351(const Call& c) { (void)c;     Value many4_23088 = c[0]; 
return made(SHAPE(3), {many4_23088});
}
// base_ 83742
Value f2352(double X_23089, Value world_22181) { 
return ({ const Value t38688 = world_22181; ({ const Value t38689[] = {Value(X_23089)}; invoke(t38688, NM(42), SITE(24665), t38689, uint32_t(1)); }); });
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
// function 86403
Value w2556(const Call& c) { (void)c;     Value v2_24541 = c[0]; 
return Value(double(i32(num(v2_24541)) | i32(0.0)));
}
// function 86403
Value w2559(const Call& c) { (void)c;   Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_24505 = c.fn->held_()[1]; Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value h5_24544 = c[0]; 
return Value(f2591(h5_24544, z_24505, yh_22212, H0_22209, f3_22200, dz_22192));
}
// e 88143
Value f2745(double d_25510, Value zs_25501, Value K2_25493, Value R6_25499) { 
return ({ const Value t44357 = zs_25501; ({ const Value t44358[] = {Value(function(w2746, "", 1, {K2_25493, R6_25499, Value(d_25510)}, 2))}; invoke(t44357, NM(16), SITE(28130), t44358, uint32_t(1)); }); });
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
// wall6 93265
bool f2942(double i_26827, Value i0_26671, Value dx_26674, Value Y_26676, Value K2_26668, Value on14_26686, bool rim4_26688, Value z_26670, Value sd_26684) { Globals& G = *now_; 
double X_26828 = (num(add(i0_26671, Value(i_26827))) * num(dx_26674));
return (((({ Value t47000 = element(Y_26676, i_26827); less(t47000, add(get(K2_26668, NM(521), SITE(29682)), Value(30.0)), 0); }) && less(({ const Value t47001[] = {Value(X_26828)}; call(on14_26686, undefined, t47001, uint32_t(1)); }), Value(0.02), 1)) && !((rim4_26688 && less(z_26670, Value(300.0), 0)) && less(z_26670, ({ const Value t47002[] = {sd_26684, Value(X_26828)}; call(G.edge5_2980, undefined, t47002, uint32_t(2)); }), 0))) && !truthy(({ const Value t47007 = ({ const bool t47003 = !rim4_26688; !t47003 ? Value(t47003) : get(K2_26668, NM(873), SITE(29683)); }); !truthy(t47007) ? t47007 : Value(({ Value t47006 = element(Y_26676, i_26827); less(t47006, ({ const Value t47004 = K2_26668; ({ const Value t47005[] = {Value((G.RIVER_2974 + 0.6)), z_26670}; invoke(t47004, NM(524), SITE(29684), t47005, uint32_t(2)); }); }), 1); })); })));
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
// T6 99885
Value f3042(double i_27509, Value T_2_27505) { 
return element(T_2_27505, i_27509);
}
// function 100035
Value w3055(const Call& c) { (void)c;   const Value c2_27590 = c.fn->held_()[0]; const Value PX_27594 = c.fn->held_()[1]; const Value PY_27595 = c.fn->held_()[2]; const Value world_27596 = c.fn->held_()[3];  const Value t48850 = listOf(c[0]); Value X_27637 = element(t48850, 0.0); Value z_27638 = element(t48850, 1.0); Value i_27639 = c[1]; 
return ({ const Value t48851 = c2_27590; const Value t48852 = element(t48851, (truthy(i_27639) ? TX(257) : TX(258))); ({ const Value t48853[] = {({ const Value t48854[] = {X_27637, z_27638}; call(PX_27594, undefined, t48854, uint32_t(2)); }), f3053(X_27637, z_27638, PY_27595, world_27596)}; call(t48852, t48851, t48853, uint32_t(2)); }); });
}
// function 100261
Value w3061(const Call& c) { (void)c;   const double out10_27663 = num(c.fn->held_()[0]); const Value K2_27650 = c.fn->held_()[1];  Value f3_27677 = c[0]; 
if ((out10_27663 < 0.02)) {
return undefined;
}
const Value t48904 = K2_27650; needObject(t48904); Value c2_27678 = get(t48904, NM(186), SITE(30885)); Value a2_27679 = get(c2_27678, NM(30), SITE(30886));
(void)({ const double t48905 = (num(a2_27679) * out10_27663); set(c2_27678, NM(30), Value(t48905), SITE(30887)); t48905; });
(void)call(f3_27677, undefined, nullptr, uint32_t(0));
(void)({ const Value t48906 = a2_27679; set(c2_27678, NM(30), t48906, SITE(30888)); t48906; });
return undefined;
}
// function 100797
Value w3085(const Call& c) { (void)c;   const Value w_27814 = c.fn->held_()[0];  Value a2_27850 = c[0]; 
return listed({listed({Value((num(a2_27850) * num(w_27814))), Value(0.1)}), listed({Value((num(a2_27850) * num(w_27814))), Value(2.7)})});
}
// r4 101463
Value f3113(Value e_28031, Value sd_28020, Value n3_28006, Box* i_28024) { Globals& G = *now_; 
return ({ const Value t49591[] = {sd_28020, add(Value((1920.0 + (num(n3_28006) * 20.0))), e_28031), i_28024->v}; call(G.hash_268, undefined, t49591, uint32_t(3)); });
}
Value w3113(const Call& c) { (void)c; const Value sd_28020 = c.fn->held_()[0]; const Value n3_28006 = c.fn->held_()[1]; Box* i_28024 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3113(c[0], sd_28020, n3_28006, i_28024)); }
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
// barerows 105629
Value f3244(Value c2_29260, Value rows6_29261, double m3_29262, double mb_29263, Value col_29264) { 
(void)({ const Value t52228 = col_29264; set(c2_29260, NM(289), t52228, SITE(32783)); t52228; });
(void)({ const Value t52229 = c2_29260; invoke(t52229, NM(119), SITE(32784), nullptr, uint32_t(0)); });
for (Walk t52230(rows6_29261); t52230.next();) { const Value t52231 = listOf(t52230.now()); Value x_29265 = element(t52231, 0.0); Value y_29266 = element(t52231, 1.0); Value xb_29267 = element(t52231, 2.0); Value yb_29268 = element(t52231, 3.0);
{
(void)({ const Value t52232 = c2_29260; ({ const Value t52233[] = {x_29265, y_29266}; invoke(t52232, NM(326), SITE(32785), t52233, uint32_t(2)); }); });
(void)({ const Value t52234 = c2_29260; ({ const Value t52235[] = {x_29265, Value((num(y_29266) - (1.5 * m3_29262)))}; invoke(t52234, NM(276), SITE(32786), t52235, uint32_t(2)); }); });
(void)({ const Value t52236 = c2_29260; ({ const Value t52237[] = {xb_29267, yb_29268}; invoke(t52236, NM(326), SITE(32787), t52237, uint32_t(2)); }); });
(void)({ const Value t52238 = c2_29260; ({ const Value t52239[] = {xb_29267, Value((num(yb_29268) - (1.5 * mb_29263)))}; invoke(t52238, NM(276), SITE(32788), t52239, uint32_t(2)); }); });
}
}
(void)({ const double t52240 = Jmax(0.7, (0.11 * m3_29262)); set(c2_29260, NM(290), Value(t52240), SITE(32789)); t52240; });
(void)({ const Value t52241 = c2_29260; invoke(t52241, NM(291), SITE(32790), nullptr, uint32_t(0)); });
(void)({ const Value t52242 = c2_29260; invoke(t52242, NM(119), SITE(32791), nullptr, uint32_t(0)); });
for (Walk t52243(rows6_29261); t52243.next();) { const Value t52244 = listOf(t52243.now()); Value x_29269 = element(t52244, 0.0); Value y_29270 = element(t52244, 1.0); Value xb_29271 = element(t52244, 2.0); Value yb_29272 = element(t52244, 3.0);
for (Walk t52245(((m3_29262 > 5.0) ? listed({Value(1.35), Value(0.8)}) : listed({Value(1.2)}))); t52245.next();) { Value h4_29273 = t52245.now();
{
(void)({ const Value t52246 = c2_29260; ({ const Value t52247[] = {x_29269, Value((num(y_29270) - (num(h4_29273) * m3_29262)))}; invoke(t52246, NM(326), SITE(32792), t52247, uint32_t(2)); }); });
(void)({ const Value t52248 = c2_29260; ({ const Value t52249[] = {xb_29271, Value((num(yb_29272) - (num(h4_29273) * mb_29263)))}; invoke(t52248, NM(276), SITE(32793), t52249, uint32_t(2)); }); });
}
}
}
(void)({ const double t52250 = Jmax(0.4, (0.025 * m3_29262)); set(c2_29260, NM(290), Value(t52250), SITE(32794)); t52250; });
(void)({ const Value t52251 = c2_29260; invoke(t52251, NM(291), SITE(32795), nullptr, uint32_t(0)); });
(void)({ const Value t52252 = c2_29260; invoke(t52252, NM(119), SITE(32796), nullptr, uint32_t(0)); });
for (Walk t52253(rows6_29261); t52253.next();) { const Value t52254 = listOf(t52253.now()); Value x_29274 = element(t52254, 0.0); Value y_29275 = element(t52254, 1.0); Value xb_29276 = element(t52254, 2.0); Value yb_29277 = element(t52254, 3.0);
{ double e_29278 = 1.0;
for (; (e_29278 < 9.0); (e_29278 = (e_29278 + 1.0))) {
{
double u_29279 = (e_29278 / 9.0); double w_29280 = ((u_29279 * mb_29263) / ((m3_29262 * (1.0 - u_29279)) + (u_29279 * mb_29263))); double s2_29281 = ((m3_29262 * (1.0 - w_29280)) + (mb_29263 * w_29280)); Value X_29282 = add(x_29274, Value(((num(xb_29276) - num(x_29274)) * w_29280))); Value Y_29283 = add(y_29275, Value(((num(yb_29277) - num(y_29275)) * w_29280))); double d_29284 = ((truthy(double(i32(e_29278) & i32(1.0))) ? 0.16 : (-0.16)) * s2_29281);
(void)({ const Value t52256 = c2_29260; ({ const Value t52257[] = {X_29282, Y_29283}; invoke(t52256, NM(326), SITE(32797), t52257, uint32_t(2)); }); });
(void)({ const Value t52258 = c2_29260; ({ const Value t52259[] = {Value((num(X_29282) - (d_29284 * 0.4))), Value((num(Y_29283) - (0.45 * s2_29281)))}; invoke(t52258, NM(276), SITE(32798), t52259, uint32_t(2)); }); });
(void)({ const Value t52260 = c2_29260; ({ const Value t52261[] = {add(X_29282, Value(d_29284)), Value((num(Y_29283) - (0.8 * s2_29281)))}; invoke(t52260, NM(276), SITE(32799), t52261, uint32_t(2)); }); });
}
} }
}
(void)({ const double t52262 = Jmax(0.5, (0.08 * m3_29262)); set(c2_29260, NM(290), Value(t52262), SITE(32800)); t52262; });
(void)({ const Value t52263 = c2_29260; invoke(t52263, NM(291), SITE(32801), nullptr, uint32_t(0)); });
return undefined;
}
// street3 105861
Value f3264(Value K2_29453, double G23_29454, Value draw5_29455, double free4_29456, Value rooms2_29457) { Globals& G = *now_; 
const Value t52708 = K2_29453; needObject(t52708); Value world_29458 = get(t52708, NM(515), SITE(32987)); Value right3_29459 = get(t52708, NM(526), SITE(32988)); Value box11_29460 = get(t52708, NM(488), SITE(32989)); Value PX_29461 = get(t52708, NM(523), SITE(32990)); Value PY_29462 = get(t52708, NM(524), SITE(32991)); Value f3_29463 = get(t52708, NM(116), SITE(32992)); Value dz_29464 = get(t52708, NM(517), SITE(32993)); Value s2_29465 = get(t52708, NM(103), SITE(32994)); Value around2_29466 = get(t52708, NM(450), SITE(32995)); Value clearOf_29467 = get(t52708, NM(530), SITE(32996)); Value c2_29468 = get(t52708, NM(186), SITE(32997)); double z_29469 = 60.0; double m3_29470 = (num(f3_29463) / num(add(Value(z_29469), dz_29464))); double a2_29471 = (std::floor(((num(s2_29465) - ((({ Value t52710 = ({ const Value t52709[] = {s2_29465, Value(z_29469)}; call(PX_29461, undefined, t52709, uint32_t(2)); }); (num(t52710) - num(get(box11_29460, NM(7), SITE(32998)))); }) + 60.0) / m3_29470)) / G23_29454)) - 1.0); double b_29472 = std::ceil((num(add(s2_29465, Value((((num(right3_29459) - num(({ const Value t52711[] = {s2_29465, Value(z_29469)}; call(PX_29461, undefined, t52711, uint32_t(2)); }))) + 40.0) / m3_29470)))) / G23_29454)); Value mat5_29473 = ({ const Value t52712[] = {K2_29453}; call(G.near6_3195, undefined, t52712, uint32_t(1)); }); Value ink2_29474 = ({ const Value t52713 = K2_29453; ({ const Value t52714[] = {get(K2_29453, NM(49), SITE(32999)), Value(0.7)}; invoke(t52713, NM(479), SITE(33000), t52714, uint32_t(2)); }); });
(void)({ const double t52715 = 0.9; set(c2_29468, NM(290), Value(t52715), SITE(33001)); t52715; });
(void)({ const Value t52716 = ink2_29474; set(c2_29468, NM(289), t52716, SITE(33002)); t52716; });
{ Box* i_29475 = box(Value(a2_29471));
for (bool t52717 = false;; t52717 = true) { if (t52717) { i_29475 = box(i_29475->v); (i_29475->v = Value((num(i_29475->v) + 1.0)));
 } if (!less(i_29475->v, Value(b_29472), 2)) break;
{
double X_29476 = (num(i_29475->v) * G23_29454); Value r4_29477 = Value(function(w3265, "r4", 1, {world_29458, Value(reinterpret_cast<uint64_t>(i_29475), 0)}, 2)); Value t_29478 = ({ const Value t52718[] = {K2_29453, Value(X_29476), Value((X_29476 + G23_29454))}; call(G.homeAt_996, undefined, t52718, uint32_t(3)); });
if (truthy(({ const bool t52722 = ((!truthy(t_29478) || less(f3265(Value(0.0), world_29458, i_29475), Value(free4_29456), 1)) || !truthy(({ const Value t52719[] = {Value((X_29476 + (G23_29454 / 2.0))), Value(((G23_29454 / 2.0) + 18.0))}; call(clearOf_29467, undefined, t52719, uint32_t(2)); }))); t52722 ? Value(t52722) : ({ const Value t52720 = around2_29466; ({ const Value t52721[] = {Value(function(w3266, "", 1, {Value(X_29476), Value(G23_29454), rooms2_29457}, 2))}; invoke(t52720, NM(73), SITE(33003), t52721, uint32_t(1)); }); }); }))) {
continue;
}
Value x_29479 = ({ const Value t52723[] = {Value(X_29476), Value(z_29469)}; call(PX_29461, undefined, t52723, uint32_t(2)); }); Value y_29480 = add(({ const Value t52724[] = {({ const Value t52725 = world_29458; ({ const Value t52726[] = {Value((X_29476 + (G23_29454 / 2.0)))}; invoke(t52725, NM(42), SITE(33004), t52726, uint32_t(1)); }); }), Value(z_29469)}; call(PY_29462, undefined, t52724, uint32_t(2)); }), Value(2.0));
(void)({ const Value t52727[] = {K2_29453, ({ Value t52728 = get(draw5_29455, NM(91), SITE(33005)); add(t52728, i_29475->v); }), x_29479, y_29480, Value(m3_29470), listed({Value((-6.0)), Value(130.0), Value((G23_29454 + 8.0)), Value(2.0)}), Value(function(w3267, "", 2, {ink2_29474, draw5_29455, r4_29477, Value(reinterpret_cast<uint64_t>(i_29475), 0), Value(G23_29454), Value(X_29476)}, 2)), Value(function(w3268, "", 1, {x_29479, y_29480, Value(m3_29470), ink2_29474}, 2))}; call(G.kept8_2634, undefined, t52727, uint32_t(8)); });
}
} }
return undefined;
}
// at19 120908
Value f3718(double X_32954, Value dx_32927, Value i0_32924, Value N8_32925) { Globals& G = *now_; 
return ({ const Value t60762[] = {Value(((X_32954 / num(dx_32927)) - num(i0_32924))), Value(0.0), Value((num(N8_32925) - 1.0))}; call(G.clamp4_264, undefined, t60762, uint32_t(3)); });
}
// function 123813
Value w3891(const Call& c) { (void)c;     Value e_34234 = c[0]; 
return listed({listed({Value(((-1.1) + (num(e_34234) * 0.7))), Value(0.0)}), listed({Value(((-0.4) + (num(e_34234) * 0.7))), Value(1.6)})});
}
// centre 126171
Value w4017(const Call& c) { Globals& G = *now_; (void)c;     Value K2_35188 = c[0]; const Value t66216 = c[1]; needObject(t66216); Value P15_35189 = get(t66216, NM(892), SITE(40635)); Value M7_35190 = get(t66216, NM(1424), SITE(40636)); Value X0_35191 = get(t66216, NM(613), SITE(40637)); Value dX_35192 = get(t66216, NM(1422), SITE(40638)); 
const Value t66217 = K2_35188; needObject(t66217); Value c2_35193 = get(t66217, NM(186), SITE(40639)); Value L5_35194 = get(t66217, NM(207), SITE(40640)); Value css12_35195 = get(t66217, NM(479), SITE(40641)); Value mixc18_35196 = get(t66217, NM(480), SITE(40642)); Value PX_35197 = get(t66217, NM(523), SITE(40643)); Value PY_35198 = get(t66217, NM(524), SITE(40644)); double z_35199 = ({ double t66221 = ({ double t66218 = G.OURS_289; (t66218 + (G.LANE_288 / 2.0)); }); (t66221 + (num(get(({ const Value t66219 = get(K2_35188, NM(515), SITE(40645)); ({ const Value t66220[] = {get(K2_35188, NM(103), SITE(40646))}; invoke(t66219, NM(661), SITE(40647), t66220, uint32_t(1)); }); }), NM(1430), SITE(40648))) / 2.0)); }); Value col_35200 = ({ const Value t66222[] = {({ const Value t66223[] = {({ const Value t66224 = L5_35194; ({ const Value t66225[] = {listed({Value(232.0), Value(142.0), Value(38.0)})}; invoke(t66224, NM(193), SITE(40649), t66225, uint32_t(1)); }); }), listed({Value(255.0), Value(176.0), Value(70.0)}), Value((0.35 * num(({ const Value t66226[] = {K2_35188}; call(G.eve3_3928, undefined, t66226, uint32_t(1)); }))))}; call(mixc18_35196, undefined, t66223, uint32_t(3)); }), Value((0.95 - (0.35 * num(({ const Value t66227[] = {Value(((num(get(K2_35188, NM(559), SITE(40650))) - 0.3) * 2.0))}; call(G.clamp4_264, undefined, t66227, uint32_t(1)); })))))}; call(css12_35195, undefined, t66222, uint32_t(2)); });
Value on14_35201 = Value(false); bool any2_35202 = false;
(void)({ const Value t66228 = c2_35193; invoke(t66228, NM(119), SITE(40651), nullptr, uint32_t(0)); });
{ double i_35203 = 0.0;
for (; less(Value(i_35203), M7_35190, 2); (i_35203 = (i_35203 + 1.0))) {
{
Value X_35204 = add(X0_35191, Value((i_35203 * num(dX_35192)))); Value q2_35205 = ({ const Value t66237 = ({ const Value t66234 = ({ const Value t66230[] = {K2_35188, X_35204}; call(G.solid2_4066, undefined, t66230, uint32_t(2)); }); !truthy(t66234) ? t66234 : ({ const Value t66231[] = {({ const Value t66232 = get(K2_35188, NM(515), SITE(40652)); ({ const Value t66233[] = {X_35204}; invoke(t66232, NM(661), SITE(40653), t66233, uint32_t(1)); }); })}; call(G.plain8_4064, undefined, t66231, uint32_t(1)); }); }); !truthy(t66237) ? t66237 : ({ const Value t66235 = K2_35188; ({ const Value t66236[] = {X_35204, Value(10.0)}; invoke(t66235, NM(530), SITE(40654), t66236, uint32_t(2)); }); }); });
if (truthy(q2_35205)) {
{
Value x_35206 = ({ const Value t66238[] = {X_35204, Value(z_35199)}; call(PX_35197, undefined, t66238, uint32_t(2)); }); Value y_35207 = ({ const Value t66239[] = {element(P15_35189, i_35203), Value(z_35199)}; call(PY_35198, undefined, t66239, uint32_t(2)); });
if (truthy(on14_35201)) { (void)({ const Value t66240 = c2_35193; ({ const Value t66241[] = {x_35206, y_35207}; invoke(t66240, NM(276), SITE(40655), t66241, uint32_t(2)); }); });
 } else { (void)({ const Value t66242 = c2_35193; ({ const Value t66243[] = {x_35206, y_35207}; invoke(t66242, NM(326), SITE(40656), t66243, uint32_t(2)); }); });
 }
(void)(any2_35202 = true);
}
}
(void)(on14_35201 = q2_35205);
}
} }
if (!any2_35202) {
return undefined;
}
(void)({ const Value t66248 = ({ const Value t66244[] = {(truthy(get(K2_35188, NM(611), SITE(40659))) ? ({ const Value t66245[] = {({ const Value t66246 = L5_35194; ({ const Value t66247[] = {listed({Value(84.0), Value(86.0), Value(90.0)})}; invoke(t66246, NM(193), SITE(40657), t66247, uint32_t(1)); }); }), get(L5_35194, NM(104), SITE(40658)), Value(0.1)}; call(mixc18_35196, undefined, t66245, uint32_t(3)); }) : listed({Value(84.0), Value(86.0), Value(90.0)}))}; call(css12_35195, undefined, t66244, uint32_t(1)); }); set(c2_35193, NM(289), t66248, SITE(40660)); t66248; });
(void)({ const double t66249 = 2.4; set(c2_35193, NM(290), Value(t66249), SITE(40661)); t66249; });
(void)({ const Value t66250 = c2_35193; invoke(t66250, NM(291), SITE(40662), nullptr, uint32_t(0)); });
(void)({ const Value t66251 = col_35200; set(c2_35193, NM(289), t66251, SITE(40663)); t66251; });
(void)({ const double t66252 = 2.0; set(c2_35193, NM(290), Value(t66252), SITE(40664)); t66252; });
(void)({ const Value t66253 = c2_35193; invoke(t66253, NM(291), SITE(40665), nullptr, uint32_t(0)); });
return undefined;
}
// function 129491
Value w4061(const Call& c) { (void)c;     Value q2_35595 = c[0]; 
return ({ const Value t67021 = ({ const Value t67020 = ({ const Value t67019 = get(q2_35595, NM(1678), SITE(41090)); truthy(t67019) ? t67019 : get(q2_35595, NM(1677), SITE(41091)); }); truthy(t67020) ? t67020 : get(q2_35595, NM(1416), SITE(41092)); }); truthy(t67021) ? t67021 : Value(0.0); });
}
// function 130116
Value w4151(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36278 = c.fn->held_()[0];  Value e_36294 = c[0]; 
return ({ const Value t68189[] = {sc_36278, get(e_36294, NM(1204), SITE(41932))}; call(G.G__4234, undefined, t68189, uint32_t(2)); });
}
// function 130195
Value w4178(const Call& c) { (void)c;   const Value o_36283 = c.fn->held_()[0]; const Value F6_36292 = c.fn->held_()[1];  Value e_36351 = c[0]; 
return listed({get(e_36351, NM(522), SITE(42028)), Value(({ Value t68256 = ({ const Value t68254 = o_36283; ({ const Value t68255[] = {e_36351}; invoke(t68254, NM(7), SITE(42029), t68255, uint32_t(1)); }); }); (num(t68256) / num(get(F6_36292, NM(871), SITE(42030)))); }))});
}
// fan2 130234
Value f4199(Value q2_36408, double kind3_36409, Value c2_36410, Value s2_36411, Value sh4_36412, Value o_36391, Value L5_36388) { 
{ double i_36413 = 1.0;
for (; ({ double t68320 = (i_36413 + 1.0); less(Value(t68320), lengthOf(q2_36408, SITE(42138)), 0); }); (i_36413 = (i_36413 + 1.0))) {
for (Walk t68321(listed({element(q2_36408, 0.0), element(q2_36408, i_36413), element(q2_36408, (i_36413 + 1.0))})); t68321.next();) { Value e_36414 = t68321.now();
{
Value w_36415 = ({ const Value t68322 = o_36391; ({ const Value t68323[] = {e_36414}; invoke(t68322, NM(1013), SITE(42139), t68323, uint32_t(1)); }); });
(void)({ const Value t68324 = L5_36388; ({ const Value t68325[] = {get(e_36414, NM(124), SITE(42140)), ({ const Value t68326[] = {e_36414}; call(c2_36410, undefined, t68326, uint32_t(1)); }), Value(kind3_36409), element(w_36415, 0.0), element(w_36415, 1.0), (truthy(s2_36411) ? ({ const Value t68327[] = {e_36414}; call(s2_36411, undefined, t68327, uint32_t(1)); }) : null), (truthy(s2_36411) ? ({ const Value t68328[] = {e_36414}; call(sh4_36412, undefined, t68328, uint32_t(1)); }) : Value(0.0))}; invoke(t68324, NM(691), SITE(42141), t68325, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// function 130632
Value w4267(const Call& c) { (void)c;   const double X_36999 = num(c.fn->held_()[0]); const Value D11_37001 = c.fn->held_()[1];  Value q2_37016 = c[0]; 
return Value((((X_36999 > (num(get(q2_37016, NM(103), SITE(42779))) - 5.0)) && less(Value(X_36999), add(get(q2_37016, NM(101), SITE(42780)), Value(5.0)), 0)) && less(D11_37001, Value(30.0), 0)));
}
// edge8 131019
Value f4336(Value p_37507, Value side8_37508) { 
return (less(side8_37508, Value(0.0), 0) ? get(p_37507, NM(768), SITE(43367)) : get(p_37507, NM(770), SITE(43368)));
}
// function 131025
Value w4338(const Call& c) { Globals& G = *now_; (void)c;   const Value w_37498 = c.fn->held_()[0]; Box* a2_37511 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value list5_37501 = c.fn->held_()[2];  Value d_37518 = c[0]; 
return ({ const Value t70133[] = {w_37498, add(a2_37511->v, Value(5.0)), list5_37501, d_37518}; call(G.deckOn_1470, undefined, t70133, uint32_t(4)); });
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
// tint4 135146
Value f4502(Value f3_38856, Value t_38857) { Globals& G = *now_; if (missing(t_38857)) t_38857 = Value(1.0); 
return ({ Arr* t72240 = array(2); spread(t72240, ({ const Value t72241 = f3_38856; ({ const Value t72242[] = {Value(function(w4503, "", 1, {t_38857}, 2))}; invoke(t72241, NM(16), SITE(44345), t72242, uint32_t(1)); }); })); t72240->push(Value(250.0)); const Value t72240r = call(G.four2_4424, undefined, t72240->a, uint32_t(t72240->n)); keep(t72240); t72240r; });
}
// r4 135826
Value f4570(double n4_39518, Value w_39509, Value i_39510) { Globals& G = *now_; 
return ({ const Value t73194[] = {get(w_39509, NM(516), SITE(44768)), Value(1471.0), ({ const Value t73195 = get(i_39510, NM(516), SITE(44769)); truthy(t73195) ? t73195 : Value(double(i32(num(get(i_39510, NM(103), SITE(44770)))) | i32(0.0))); }), Value(n4_39518)}; call(G.hash_268, undefined, t73194, uint32_t(4)); });
}
// hid 138150
Value f4680(double b_40069, double h4_40070, Value f3_39743, Value x_40056) { 
return ({ Value t74378; t74378 = ({ const Value t74379 = get(f3_39743, NM(225), SITE(46008)); if (t74379.none()) goto L74377; ({ const Value t74380[] = {Value(function(w4681, "", 1, {x_40056, Value(b_40069), Value(h4_40070)}, 2))}; invoke(t74379, NM(73), SITE(46009), t74380, uint32_t(1)); }); }); L74377: t74378; });
}
// sc 139540
double f4810(Value d_40882) { 
return (34.0 / (34.0 + Jmax(0.0, (num(d_40882) - 0.7))));
}
// function 139965
Value w4843(const Call& c) { (void)c;   const Value seats3_40984 = c.fn->held_()[0]; const double a2_40969 = num(c.fn->held_()[1]); const Value b_40970 = c.fn->held_()[2]; const Value s2_41008 = c.fn->held_()[3]; const Value S44_40982 = c.fn->held_()[4]; const Value low9_41012 = c.fn->held_()[5]; const Value sc_40964 = c.fn->held_()[6]; const Value S03_40968 = c.fn->held_()[7]; const Value cache2_40971 = c.fn->held_()[8]; const Value out10_40966 = c.fn->held_()[9];  const Value t76309 = listOf(c[0]); Value X_41027 = element(t76309, 0.0); Value d_41028 = element(t76309, 1.0); Value y_41029 = element(t76309, 2.0); Value who3_41030 = element(t76309, 3.0); Value die2_41031 = element(t76309, 4.0); Value h4_41032 = element(t76309, 5.0); Value sit2_41033 = element(t76309, 6.0); 
if (f4855(X_41027, a2_40969, b_40970)) {
(void)({ const Value t76310 = seats3_40984; ({ const Value t76311[] = {listed({({ Value t76313 = f4839(d_41028, s2_41008); f4853(X_41027, t76313, ({ Value t76312 = (truthy(sit2_41033) ? Value((num(y_41029) - 0.46)) : y_41029); add(t76312, f4840((less(d_41028, Value(13.0), 0) ? listed({Value(0.0), Value(0.0)}) : listed({Value((Jround((num(X_41027) / 8.0)) * 8.0)), Value((Jround((num(d_41028) / 4.0)) * 4.0))})), S44_40982, low9_41012, a2_40969, b_40970, sc_40964, s2_41008, S03_40968, cache2_40971, out10_40966)); }), out10_40966, cache2_40971, sc_40964, S03_40968); }), who3_41030, die2_41031, h4_41032})}; invoke(t76310, NM(2), SITE(47405), t76311, uint32_t(1)); }); });
}
return undefined;
}
// tone3 140214
Value f4875(Value q2_41295, Value K2_41289, Value L5_41290) { Globals& G = *now_; 
return ({ const Value t76550 = K2_41289; ({ const Value t76551[] = {({ const Value t76552 = K2_41289; ({ const Value t76553[] = {({ const Value t76554 = L5_41290; ({ const Value t76555[] = {({ const Value t76556[] = {q2_41295}; call(G.hex5_2577, undefined, t76556, uint32_t(1)); })}; invoke(t76554, NM(193), SITE(47565), t76555, uint32_t(1)); }); }), get(L5_41290, NM(104), SITE(47566)), Value((0.3 * num(get(L5_41290, NM(65), SITE(47567)))))}; invoke(t76552, NM(480), SITE(47568), t76553, uint32_t(3)); }); })}; invoke(t76550, NM(479), SITE(47569), t76551, uint32_t(1)); }); });
}
Value w4875(const Call& c) { (void)c; const Value K2_41289 = c.fn->held_()[0]; const Value L5_41290 = c.fn->held_()[1]; return Value(f4875(c[0], K2_41289, L5_41290)); }
// tokyo 140704
Value f4937(Value sc_41718, Value L5_41719, Value at19_41720, Value out10_41721) { Globals& G = *now_; 
Value w_41722 = get(sc_41718, NM(4), SITE(48066)); Value S03_41723 = get(out10_41721, NM(103), SITE(48067)); Value S110_41724 = add(S03_41723, get(out10_41721, NM(85), SITE(48068))); Value V5_41725 = Value(array());
for (Walk t77252(f378(w_41722, S03_41723, S110_41724)); t77252.next();) { Value q2_41726 = t77252.now();
{
if (equal(get(q2_41726, NM(256), SITE(48069)), TX(2394))) {
(void)f4938(sc_41718, L5_41719, at19_41720, out10_41721, q2_41726, V5_41725);
} else {
if (equal(get(q2_41726, NM(256), SITE(48070)), TX(777))) {
(void)f4945(sc_41718, L5_41719, at19_41720, out10_41721, q2_41726);
} else {
if (truthy(({ const Value t77253 = listed({TX(2396), TX(2106), TX(2395)}); ({ const Value t77254[] = {get(q2_41726, NM(256), SITE(48071))}; invoke(t77253, NM(443), SITE(48072), t77254, uint32_t(1)); }); }))) {
(void)f4956(sc_41718, L5_41719, at19_41720, out10_41721, q2_41726, V5_41725);
}
}
}
}
}
(void)({ const Value t77255[] = {sc_41718, out10_41721, V5_41725}; call(G.hang2_4667, undefined, t77255, uint32_t(3)); });
return undefined;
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
// function 144376
Value w5055(const Call& c) { (void)c;   const Value A3_42448 = c.fn->held_()[0];  Value w_42450 = c[0]; 
return made(SHAPE(755), {get(w_42450, NM(204), SITE(48592)), (truthy(({ const Value t78172 = get(w_42450, NM(297), SITE(48594)); truthy(t78172) ? t78172 : get(A3_42448, NM(281), SITE(48595)); })) ? TX(376) : get(w_42450, NM(284), SITE(48593))), (truthy(({ const Value t78173 = get(w_42450, NM(297), SITE(48597)); truthy(t78173) ? t78173 : get(A3_42448, NM(281), SITE(48598)); })) ? TX(376) : get(w_42450, NM(284), SITE(48596))), get(w_42450, NM(284), SITE(48599)), get(w_42450, NM(283), SITE(48600)), ({ const Value t78175 = ({ const Value t78174 = get(A3_42448, NM(297), SITE(48601)); truthy(t78174) ? t78174 : get(w_42450, NM(297), SITE(48602)); }); truthy(t78175) ? t78175 : get(A3_42448, NM(1945), SITE(48603)); }), TX(2694), get(w_42450, NM(284), SITE(48604)), TX(2711), TX(448)});
}
// uH 144627
Value f5100(Value p_42658, Value xH_42588, double kH_42587, double S44_42556, double yH_42589, double zH_42585, double TT_42558) { 
return listed({Value((num(add(xH_42588, Value((num(element(p_42658, 0.0)) * kH_42587)))) / S44_42556)), Value(((yH_42589 - ((num(element(p_42658, 2.0)) - zH_42585) * kH_42587)) / TT_42558))});
}
Value w5100(const Call& c) { (void)c; const Value xH_42588 = c.fn->held_()[0]; const double kH_42587 = num(c.fn->held_()[1]); const double S44_42556 = num(c.fn->held_()[2]); const double yH_42589 = num(c.fn->held_()[3]); const double zH_42585 = num(c.fn->held_()[4]); const double TT_42558 = num(c.fn->held_()[5]); return Value(f5100(c[0], xH_42588, kH_42587, S44_42556, yH_42589, zH_42585, TT_42558)); }
// function 144929
Value w5167(const Call& c) { (void)c;   const Value skin4_42831 = c.fn->held_()[0];  Value p_43004 = c[0]; 
return Value(({ Value t79661 = element(p_43004, 2.0); (num(t79661) - num(({ const Value t79659 = skin4_42831; ({ const Value t79660[] = {element(p_43004, 1.0)}; invoke(t79659, NM(148), SITE(49445), t79660, uint32_t(1)); }); }))); }));
}
// function 145241
Value w5232(const Call& c) { (void)c;   const Value s2_43431 = c.fn->held_()[0]; const double N8_43416 = num(c.fn->held_()[1]);  const Value t79851 = listOf(c[0]); Value a2_43447 = element(t79851, 0.0); Value b_43448 = element(t79851, 1.0); 
return f5230(a2_43447, b_43448, s2_43431, N8_43416);
}
// up6 145308
Value f5255(double d_43558, Box* topH_42599, Value len3_42562, Value m3_43556, Value liftH_42597, Value Ol_42570) { 
return ({ Value t79934 = ({ const Value t79929 = ({ const Value t79928[] = {Value(((num(len3_42562) - num(m3_43556)) + d_43558))}; call(topH_42599->v, undefined, t79928, uint32_t(1)); }); !t79929.none() ? t79929 : f5101(Value(((num(len3_42562) - num(m3_43556)) + d_43558)), Ol_42570, len3_42562); }); add(t79934, ({ const Value t79930 = global(NM(14), SITE(49541)); ({ Arr* t79931 = array(1); spread(t79931, ({ const Value t79932 = listed({Value(0.0), Value(15.0), Value(30.0), Value(45.0)}); ({ const Value t79933[] = {Value(function(w5256, "", 1, {liftH_42597, Value(d_43558)}, 2))}; invoke(t79932, NM(16), SITE(49542), t79933, uint32_t(1)); }); })); const Value t79931r = invoke(t79930, NM(130), SITE(49543), t79931->a, uint32_t(t79931->n)); keep(t79931); t79931r; }); })); });
}
// share9 147956
Value f5312(Value c2_43910, Value k_43881) { Globals& G = *now_; 
return ({ const Value t80459 = ({ const Value t80458 = element(G.PAINT3_4417, c2_43910); truthy(t80458) ? t80458 : get(G.PAINT3_4417, NM(559), SITE(49856)); }); ({ const Value t80460[] = {Value(function(w5313, "", 2, {k_43881}, 2))}; invoke(t80459, NM(16), SITE(49857), t80460, uint32_t(1)); }); });
}
// piece2 148001
Value f5317(Value a2_43942, Value b_43943, Value mid6_43944, Value half6_43945, Value ya_43946, Value yb_43947, Value c0_43948, Value c1_43949, Value c2_43950, Value da_43951, Value db5_43952, Value lat2_43953, Value q2_43954, Value T6_43925, Value E2_43926, Box* n3_43927) { Globals& G = *now_; 
(void)({ const Value t80584 = T6_43925; ({ const Value t80585[] = {a2_43942, G.Q4_4902}; invoke(t80584, NM(81), SITE(49930), t80585, uint32_t(2)); }); });
(void)({ const Value t80586 = T6_43925; ({ const Value t80587[] = {b_43943, G.R5_4903}; invoke(t80586, NM(81), SITE(49931), t80587, uint32_t(2)); }); });
for (Walk t80588(G.CORNER4_4911); t80588.next();) { const Value t80589 = listOf(t80588.now()); Value e_43955 = element(t80589, 0.0); Value k_43956 = element(t80589, 1.0);
(void)({ Value t80590 = (truthy(e_43955) ? G.R5_4903 : G.Q4_4902); Value t80591 = add(mid6_43944, Value((num(k_43956) * num(half6_43945)))); Value t80592 = (truthy(e_43955) ? yb_43947 : ya_43946); double t80593 = (num(k_43956) * num(half6_43945)); double t80594 = (num((truthy(e_43955) ? b_43943 : a2_43942)) - num(lat2_43953)); f5316(t80590, t80591, t80592, t80593, t80594, c0_43948, c1_43949, c2_43950, (truthy(e_43955) ? db5_43952 : da_43951), q2_43954, E2_43926, n3_43927); });
}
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
// function 154941
Value w5386(const Call& c) { (void)c;     Value v_44607 = c[0]; 
return Value(((num(v_44607) * 0.98) + 6.0));
}
// function 156293
Value w5415(const Call& c) { (void)c;     Value e_44710 = c[0]; 
return Value((num(get(e_44710, NM(7), SITE(51180))) - 0.02));
}
// absorb 160473
double f5459(double f3_45151, Value T6_45152, Value hum2_45153) { if (missing(T6_45152)) T6_45152 = Value(15.0); if (missing(hum2_45153)) hum2_45153 = Value(65.0); 
Value K2_45154 = add(T6_45152, Value(273.15)); double r4_45155 = (num(K2_45154) / 293.15); double sat_45156 = Jpow(10.0, (((-6.8346) * Jpow((273.16 / num(K2_45154)), 1.261)) + 4.6151)); double h4_45157 = (num(hum2_45153) * sat_45156); double fO_45158 = (24.0 + (((40400.0 * h4_45157) * (0.02 + h4_45157)) / (0.391 + h4_45157))); double fN_45159 = (Jpow(r4_45155, (-0.5)) * (9.0 + ((280.0 * h4_45157) * std::exp(((-4.17) * (Jpow(r4_45155, ((-1.0) / 3.0)) - 1.0))))));
return (((8.686 * f3_45151) * f3_45151) * ((1.84e-11 * std::sqrt(r4_45155)) + (Jpow(r4_45155, (-2.5)) * ({ double t83087 = ((0.01275 * std::exp(((-2239.1) / num(K2_45154)))) / (fO_45158 + ((f3_45151 * f3_45151) / fO_45158))); (t83087 + ((0.1068 * std::exp(((-3352.0) / num(K2_45154)))) / (fN_45159 + ((f3_45151 * f3_45151) / fN_45159)))); }))));
}
// W9 165300
Value f5487(Value t_45291, Value f4_45292, double b_45293, Value x_45273) { Globals& G = *now_; 
(void)({ const Value t83392 = ({ const Value t83391[] = {f4_45292, Value(b_45293)}; call(G.F_31, undefined, t83391, uint32_t(2)); }); set(x_45273, NM(26), t83392, SITE(51998)); t83392; });
return get(({ const Value t83393 = x_45273; ({ const Value t83394[] = {t_45291}; invoke(t83393, NM(28), SITE(51999), t83394, uint32_t(1)); }); }), NM(29), SITE(52000));
}
// function 172105
Value w5577(const Call& c) { (void)c;   const Value c2_45829 = c.fn->held_()[0];  Value q2_45835 = c[0]; 
return Value(({ Value t84381 = get(q2_45835, NM(6), SITE(52981)); equal(t84381, get(c2_45829, NM(532), SITE(52982))); }));
}
// function 171723
Value w5604(const Call& c) { (void)c;   const Value c2_45913 = c.fn->held_()[0];  Value x_45914 = c[0]; 
return Value(!truthy(({ const Value t84603 = get(get(c2_45913, NM(692), SITE(53227)), NM(862), SITE(53228)); ({ const Value t84604[] = {get(x_45914, NM(80), SITE(53229))}; invoke(t84603, NM(443), SITE(53230), t84604, uint32_t(1)); }); })));
}
// function 171849
Value w5633(const Call& c) { (void)c;   const Value eid_45980 = c.fn->held_()[0];  Value x_45984 = c[0]; 
return Value(({ Value t84795 = get(x_45984, NM(80), SITE(53397)); equal(t84795, Value(num(eid_45980))); }));
}
// late3 172087
Value f5658(Value s2_46043, Value answer3_45733, Box* stamp3_45672, Box* note2_45665, Box* a2_45686, Box* own9_45673, Box* cash3_45667, Box* pay3_45666, Box* worth3_45699, Box* bodily_45720, Box* show4_45701, Box* money2_45692, Box* between6_45676, Box* known5_45670, Box* OWNED2_45719, Box* makeCar2_45687, Box* pick7_45677, Box* carName2_45682, Box* low9_45691, Box* FAULTS2_45662) { 
Value q2_46044 = get(s2_46043, NM(244), SITE(53554));
if (truthy(({ const Value t84986 = q2_46044; !truthy(t84986) ? t84986 : ({ const Value t84984 = get(q2_46044, NM(152), SITE(53555)); ({ const Value t84985[] = {TX(3221)}; invoke(t84984, NM(201), SITE(53556), t84985, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t84987 = null; set(s2_46043, NM(244), t84987, SITE(53557)); t84987; });
(void)f5568(s2_46043, q2_46044, Value((equal(get(q2_46044, NM(152), SITE(53558)), TX(3058)) ? 1.0 : 0.0)), stamp3_45672, note2_45665, a2_45686, own9_45673, cash3_45667, pay3_45666, worth3_45699, bodily_45720, show4_45701, money2_45692, between6_45676, known5_45670, OWNED2_45719, makeCar2_45687, pick7_45677, carName2_45682, low9_45691, FAULTS2_45662);
}
}
return undefined;
}
Value w5658(const Call& c) { (void)c; const Value answer3_45733 = c.fn->held_()[0]; Box* stamp3_45672 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* note2_45665 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* a2_45686 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* own9_45673 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* cash3_45667 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* pay3_45666 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* worth3_45699 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* bodily_45720 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* show4_45701 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* money2_45692 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* between6_45676 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* known5_45670 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* OWNED2_45719 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* makeCar2_45687 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* pick7_45677 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carName2_45682 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* low9_45691 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* FAULTS2_45662 = reinterpret_cast<Box*>(c.fn->held_()[18].b); return Value(f5658(c[0], answer3_45733, stamp3_45672, note2_45665, a2_45686, own9_45673, cash3_45667, pay3_45666, worth3_45699, bodily_45720, show4_45701, money2_45692, between6_45676, known5_45670, OWNED2_45719, makeCar2_45687, pick7_45677, carName2_45682, low9_45691, FAULTS2_45662)); }
// function 173482
Value w5744(const Call& c) { (void)c;   const Value c2_46332 = c.fn->held_()[0];  Value f3_46362 = c[0]; 
return Value(less(element(c2_46332, f3_46362), Value(0.0), 2));
}
// function 173534
Value w5750(const Call& c) { (void)c;   const Value speedOf_46243 = c.fn->held_()[0]; const Value D11_46220 = c.fn->held_()[1];  Value x_46374 = c[0]; Value y_46375 = c[1]; 
return Value(({ Value t85673 = f5716(y_46375, D11_46220); (num(t85673) - num(f5716(x_46374, D11_46220))); }));
}
// function 174036
Value w5788(const Call& c) { Globals& G = *now_; (void)c;   const Value cls_46524 = c.fn->held_()[0]; const Value s2_46523 = c.fn->held_()[1];  Value id_46526 = c[0]; 
return ({ const Value t86132 = ({ const Value t86128 = get(element(G.RIVALS_5820, id_46526), NM(2310), SITE(54655)); ({ const Value t86129[] = {cls_46524}; invoke(t86128, NM(443), SITE(54656), t86129, uint32_t(1)); }); }); !truthy(t86132) ? t86132 : Value(({ Value t86131 = get(element(get(s2_46523, NM(2181), SITE(54657)), id_46526), NM(143), SITE(54658)); less(t86131, ({ const Value t86130[] = {s2_46523}; call(G.stamp2_5870, undefined, t86130, uint32_t(1)); }), 2); })); });
}
// driveOffers 174442
Value f5848(Value s2_46709) { Globals& G = *now_; 
if ((less(get(s2_46709, NM(91), SITE(55203)), Value(30.0), 0) || !truthy(({ const Value t86778[] = {s2_46709, Value((0.22 + (num(get(s2_46709, NM(91), SITE(55204))) / 300.0)))}; call(G.hit_5763, undefined, t86778, uint32_t(2)); })))) {
return Value(array());
}
Value sat_46710 = ({ const Value t86779[] = {get(s2_46709, NM(2136), SITE(55205))}; call(G.SATURDAY_5812, undefined, t86779, uint32_t(1)); }); Value o_46711 = Value(array());
if (truthy(({ const Value t86780 = sat_46710; ({ const Value t86781[] = {TX(3492)}; invoke(t86780, NM(443), SITE(55206), t86781, uint32_t(1)); }); }))) {
(void)({ const Value t86782 = o_46711; ({ Arr* t86783 = array(3); spread(t86783, (less(get(s2_46709, NM(91), SITE(55207)), Value(45.0), 3) ? listed({made(SHAPE(938), {({ const Value t86784[] = {s2_46709, listed({Value(2.0), Value(3.0), Value(4.0)})}; call(G.pick4_5761, undefined, t86784, uint32_t(2)); }), TX(3493), TX(3494)})}) : Value(array()))); spread(t86783, (less(get(s2_46709, NM(91), SITE(55208)), Value(38.0), 3) ? listed({made(SHAPE(938), {Value(1.0), TX(2650), TX(3495)})}) : Value(array()))); t86783->push(made(SHAPE(938), {Value(7.0), TX(3496), TX(3497)})); const Value t86783r = invoke(t86782, NM(2), SITE(55209), t86783->a, uint32_t(t86783->n)); keep(t86783); t86783r; }); });
}
if (truthy(({ const Value t86787 = ({ const Value t86785 = sat_46710; ({ const Value t86786[] = {TX(985)}; invoke(t86785, NM(443), SITE(55210), t86786, uint32_t(1)); }); }); !truthy(t86787) ? t86787 : Value(less(get(s2_46709, NM(91), SITE(55211)), Value(40.0), 3)); }))) {
(void)({ const Value t86788 = o_46711; ({ const Value t86789[] = {made(SHAPE(938), {Value(1.0), TX(2650), TX(3498)}), made(SHAPE(938), {Value(13.0), TX(2652), TX(3498)})}; invoke(t86788, NM(2), SITE(55212), t86789, uint32_t(2)); }); });
}
Value d_46712 = ({ const Value t86790[] = {s2_46709, (truthy(lengthOf(o_46711, SITE(55213))) ? o_46711 : listed({null}))}; call(G.pick4_5761, undefined, t86790, uint32_t(2)); });
if ((!truthy(d_46712) || ({ Value t86793 = get(({ Value t86791 = get(s2_46709, NM(2181), SITE(55214)); element(t86791, get(d_46712, NM(1914), SITE(55215))); }), NM(143), SITE(55216)); less(t86793, ({ const Value t86792[] = {s2_46709}; call(G.stamp2_5870, undefined, t86792, uint32_t(1)); }), 1); }))) {
return Value(array());
}
return listed({({ Obj* t86794 = object(3); copyInto(t86794, d_46712); t86794->put(NM(87), Value(0.4)); t86794->put(NM(2286), ({ const Value t86795[] = {Value(Jmin(2500.0, (num(get(({ Value t86796 = G.CARS6_5767; element(t86796, get(d_46712, NM(532), SITE(55217))); }), NM(2261), SITE(55218))) * 0.03)))}; call(G.round52_5757, undefined, t86795, uint32_t(1)); })); Value{t86794}; })});
}
// function 175681
Value w5885(const Call& c) { (void)c;     Value x_46854 = c[0]; 
return get(x_46854, NM(126), SITE(55784));
}
// function 175731
Value w5899(const Call& c) { (void)c;   const Value e_46876 = c.fn->held_()[0];  Value k3_46884 = c[0]; 
return Value(({ Value t87458 = element(get(e_46876, NM(2348), SITE(55845)), k3_46884); !equal(t87458, get(e_46876, NM(2347), SITE(55846))); }));
}
// function 176553
Value w5984(const Call& c) { (void)c;   const Value day17_47199 = c.fn->held_()[0];  Value r4_47203 = c[0]; 
return Value(equal(get(get(r4_47203, NM(779), SITE(57401)), NM(502), SITE(57402)), day17_47199));
}
// function 176561
Value w5993(const Call& c) { (void)c;     Value g_47212 = c[0]; 
return Value(equal(get(g_47212, NM(107), SITE(57420)), TX(3125)));
}
// function 179241
Value w6200(const Call& c) { (void)c;     Value p3_47950 = c[0]; 
(void)({ const Value t90690 = p3_47950; ({ const Value t90691[] = {Value(0.0), Value(0.08), Value(0.08), TX(4381), TX(4354), Value(0.005)}; invoke(t90690, NM(171), SITE(58478), t90691, uint32_t(6)); }); });
(void)({ const Value t90692 = p3_47950; ({ const Value t90693[] = {Value(0.0), Value(0.2), Value(0.055), TX(4381), TX(4354), Value(0.005)}; invoke(t90692, NM(171), SITE(58479), t90693, uint32_t(6)); }); });
(void)({ const Value t90694 = p3_47950; ({ const Value t90695[] = {Value((-0.045)), Value(0.24), Value(0.09), Value(0.02), TX(4295), Value(0.0)}; invoke(t90694, NM(61), SITE(58480), t90695, uint32_t(6)); }); });
(void)({ const Value t90696 = p3_47950; ({ const Value t90697[] = {Value(0.02), Value(0.2), Value(function(w6201, "", 1, {}, 2)), Value((-1.5))}; invoke(t90696, NM(638), SITE(58481), t90697, uint32_t(4)); }); });
return undefined;
}
// function 180063
Value w6268(const Call& c) { (void)c;   const Value dim15_48099 = c.fn->held_()[0]; const Value D11_48097 = c.fn->held_()[1]; const Value s2_48088 = c.fn->held_()[2];  Value p2_48208 = c[0]; 
(void)({ const Value t91440 = p2_48208; ({ const Value t91441[] = {Value(0.28), Value(0.34), Value(0.5)}; invoke(t91440, NM(239), SITE(58868), t91441, uint32_t(3)); }); });
(void)({ const Value t91442 = p2_48208; ({ const Value t91443[] = {listed({listed({Value(0.06), Value(0.06)}), listed({Value(0.5), Value(0.06)}), listed({Value(0.55), Value(0.96)}), listed({Value(0.01), Value(0.96)})}), ({ const Value t91444[] = {TX(4476)}; call(dim15_48099, undefined, t91444, uint32_t(1)); })}; invoke(t91442, NM(124), SITE(58869), t91443, uint32_t(2)); }); });
(void)({ const Value t91445 = p2_48208; ({ const Value t91446[] = {listed({listed({Value((-0.02)), Value(0.96)}), listed({Value(0.58), Value(0.96)}), listed({Value(0.52), Value(1.06)}), listed({Value(0.08), Value(1.06)})}), ({ const Value t91447[] = {TX(4477)}; call(dim15_48099, undefined, t91447, uint32_t(1)); })}; invoke(t91445, NM(124), SITE(58870), t91446, uint32_t(2)); }); });
(void)({ const Value t91448 = p2_48208; ({ const Value t91449[] = {Value(0.1), Value(0.08), Value(0.08), TX(1916)}; invoke(t91448, NM(171), SITE(58871), t91449, uint32_t(4)); }); });
(void)({ const Value t91450 = p2_48208; ({ const Value t91451[] = {get(D11_48097, NM(1291), SITE(58872)), Value(0.28), Value(0.5), Value(0.2), ({ const Value t91452[] = {TX(4466)}; call(dim15_48099, undefined, t91452, uint32_t(1)); })}; invoke(t91450, NM(174), SITE(58873), t91451, uint32_t(5)); }); });
(void)({ const Value t91453 = p2_48208; ({ const Value t91454[] = {(truthy(get(s2_48088, NM(2452), SITE(58874))) ? TX(4478) : TX(4479)), Value(0.28), Value(0.38), Value(0.06), ({ const Value t91455[] = {TX(4466)}; call(dim15_48099, undefined, t91455, uint32_t(1)); })}; invoke(t91453, NM(174), SITE(58875), t91454, uint32_t(5)); }); });
return undefined;
}
// function 180585
Value w6281(const Call& c) { (void)c;     Value p3_48283 = c[0]; 
(void)({ const Value t91737 = p3_48283; ({ const Value t91738[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.36), TX(1876), Value(1.0), Value(0.03)}; invoke(t91737, NM(61), SITE(59044), t91738, uint32_t(7)); }); });
for (Walk t91739(listed({Value(0.1), Value(0.36)})); t91739.next();) { Value a2_48284 = t91739.now();
(void)({ const Value t91740 = p3_48283; ({ const Value t91741[] = {a2_48284, Value(0.0), Value(0.04), Value(0.36), TX(4532), Value(0.0)}; invoke(t91740, NM(61), SITE(59045), t91741, uint32_t(6)); }); });
}
(void)({ const Value t91742 = p3_48283; ({ const Value t91743[] = {Value(0.25), Value(0.36), Value(0.06), Value(0.0), Value(M_PI), TX(4532), Value(0.02)}; invoke(t91742, NM(275), SITE(59046), t91743, uint32_t(7)); }); });
(void)({ const Value t91744 = p3_48283; ({ const Value t91745[] = {TX(4533), Value(0.25), Value(0.2), Value(0.05), TX(4534)}; invoke(t91744, NM(174), SITE(59047), t91745, uint32_t(5)); }); });
(void)({ const Value t91746 = p3_48283; ({ const Value t91747[] = {TX(4535), Value(0.25), Value(0.13), Value(0.038), TX(4534)}; invoke(t91746, NM(174), SITE(59048), t91747, uint32_t(5)); }); });
return undefined;
}
// function 181073
Value w6342(const Call& c) { (void)c;   const Value t_48384 = c.fn->held_()[0];  Value p2_48399 = c[0]; 
(void)({ const Value t92106 = p2_48399; ({ const Value t92107[] = {Value(0.0), Value(0.1), Value(0.4)}; invoke(t92106, NM(239), SITE(59251), t92107, uint32_t(3)); }); });
(void)({ const Value t92108 = p2_48399; ({ const Value t92109[] = {TX(4640), TX(4641)}; invoke(t92108, NM(473), SITE(59252), t92109, uint32_t(2)); }); });
{ double n3_48400 = 0.0;
for (; (n3_48400 < 12.0); (n3_48400 = (n3_48400 + 1.0))) {
{
double q2_48401 = (M_PI * (0.12 + (n3_48400 * 0.066)));
(void)({ const Value t92111 = p2_48399; ({ const Value t92112[] = {listed({listed({Value((std::cos(q2_48401) * 0.08)), Value((0.02 + (std::sin(q2_48401) * 0.08)))}), listed({Value((std::cos(q2_48401) * 0.115)), Value((0.02 + (std::sin(q2_48401) * 0.115)))})}), TX(4642), Value(0.006)}; invoke(t92111, NM(117), SITE(59253), t92112, uint32_t(3)); }); });
}
} }
(void)({ const Value t92113 = p2_48399; ({ const Value t92114[] = {Value(0.12), Value(0.022), Value(0.009), TX(4643), Value(0.0)}; invoke(t92113, NM(171), SITE(59254), t92114, uint32_t(5)); }); });
(void)({ const Value t92115 = p2_48399; ({ const Value t92116[] = {Value(0.085), Value(0.045), Value(0.005), TX(4643), Value(0.0)}; invoke(t92115, NM(171), SITE(59255), t92116, uint32_t(5)); }); });
for (Walk t92117(listed({Value((-0.05)), Value(0.04)})); t92117.next();) { Value d_48402 = t92117.now();
(void)({ const Value t92118 = p2_48399; ({ const Value t92119[] = {listed({listed({d_48402, Value(0.012)}), listed({add(d_48402, Value((0.015 * std::sin(({ double t92120 = (num(t_48384) * 9.0); (t92120 + (num(d_48402) * 50.0)); }))))), Value(0.0)})}), TX(4644), Value(0.01)}; invoke(t92118, NM(117), SITE(59256), t92119, uint32_t(3)); }); });
}
return undefined;
}
// function 181863
Value w6380(const Call& c) { (void)c;     Value p2_48517 = c[0]; 
return f2055(p2_48517, undefined);
}
// at 182154
Value w6457(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_48747 = c.fn->held_()[0]; const Value P15_48746 = c.fn->held_()[1]; const double t0_48749 = num(c.fn->held_()[2]); const Value d_48745 = c.fn->held_()[3]; const double x02_48750 = num(c.fn->held_()[4]);  Value t_48757 = c[0]; 
double dx_48758 = f6454(t_48757); Value m3_48759 = ({ Value t92847 = listed({listed({Value(0.0), get(G23_48747, NM(186), SITE(59671)), TX(509), made(SHAPE(1061), {Value(1.0)})}), listed({Value(5.1), Value((num(get(G23_48747, NM(186), SITE(59672))) - 0.1)), TX(509), made(SHAPE(561), {Value(1.0)})}), listed({Value(7.0), Value((num(get(G23_48747, NM(394), SITE(59673))) - 0.3)), TX(1386), made(SHAPE(1075), {Value(1.0), Value((-1.0))})}), listed({Value(9.0), Value((num(get(G23_48747, NM(394), SITE(59674))) - 0.3)), TX(1446), made(SHAPE(1075), {Value(1.0), Value((-1.0))})})}); f6115(t_48757, TX(3155), t92847, Value(object())); }); Value h4_48760 = ({ Value t92848 = listed({listed({Value(0.0), add(get(P15_48746, NM(526), SITE(59675)), Value(0.5)), TX(509)}), listed({Value(4.6), add(get(P15_48746, NM(526), SITE(59676)), Value(0.5)), TX(509)}), listed({Value(7.6), add(get(G23_48747, NM(166), SITE(59677)), Value(0.5)), TX(1213)})}); f6115(t_48757, TX(4645), t92848, made(SHAPE(273), {Value((-1.0))})); });
return made(SHAPE(1076), {made(SHAPE(1077), {Value(dx_48758), Value(less(t_48757, Value(5.0), 0)), Value((dx_48758 / num(get(get(G23_48747, NM(149), SITE(59678)), NM(61), SITE(59679))))), Value((dx_48758 / num(get(get(G23_48747, NM(149), SITE(59680)), NM(61), SITE(59681))))), Value(0.0), Value(true), ({ const Value t92849[] = {Value(0.035), Value(G.UP_6266), ({ const Value t92850[] = {t_48757, Value(t0_48749), Value((t0_48749 + 0.25))}; call(G.S37_6242, undefined, t92850, uint32_t(3)); })}; call(G.mix24_6237, undefined, t92849, uint32_t(3)); }), Value((less(t_48757, Value(t0_48749), 0) ? (0.012 * std::sin((num(t_48757) * 40.0))) : 0.0))}), ({ const Value t92851 = listed({(truthy(get(m3_48759, NM(1144), SITE(59682))) ? null : m3_48759), h4_48760}); ({ const Value t92852[] = {global(NM(332), SITE(59683))}; invoke(t92851, NM(70), SITE(59684), t92852, uint32_t(1)); }); }), (less(t_48757, Value(t0_48749), 0) ? listed({({ const Value t92853[] = {d_48745, G23_48747, Value(0.035), Value(dx_48758), Value(0.0), made(SHAPE(1073), {Value(1.0), t_48757})}; call(G.ghost_6267, undefined, t92853, uint32_t(6)); })}) : listed({({ const Value t92854[] = {d_48745, G23_48747, Value(G.UP_6266), Value(dx_48758), Value(0.0), made(SHAPE(1061), {Value(1.0)})}; call(G.ghost_6267, undefined, t92854, uint32_t(6)); })})), (less(t_48757, Value(t0_48749), 0) ? Value(array()) : listed({Value(function(w6458, "", 1, {t_48757, Value(t0_48749), Value(x02_48750), G23_48747}, 2))})), Value(function(w6460, "fx", 2, {t_48757, Value(t0_48749), Value(x02_48750), G23_48747}, 2))});
}
// function 182156
Value w6458(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48757 = c.fn->held_()[0]; const double t0_48749 = num(c.fn->held_()[1]); const double x02_48750 = num(c.fn->held_()[2]); const Value G23_48747 = c.fn->held_()[3];  Value p_48761 = c[0]; 
double u_48762 = ((num(t_48757) - t0_48749) / 0.28);
if ((u_48762 < 1.0)) {
(void)({ const Value t92855 = p_48761; ({ const Value t92856[] = {f6455(t_48757, x02_48750, G23_48747, t0_48749), Value(((0.39 * (1.0 - (u_48762 * u_48762))) - 0.03)), Value(function(w6459, "", 1, {t_48757}, 2)), Value(0.035)}; invoke(t92855, NM(638), SITE(59685), t92856, uint32_t(4)); }); });
} else {
(void)({ const Value t92857[] = {p_48761, f6455(t_48757, x02_48750, G23_48747, t0_48749), made(SHAPE(1073), {Value(1.0), t_48757}), Value((0.006 * std::sin((num(t_48757) * 31.0))))}; call(G.dropped_6269, undefined, t92857, uint32_t(4)); });
}
return undefined;
}
// view 182182
Value w6465(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48777 = c.fn->held_()[0];  Value t_48786 = c[0]; 
return listed({({ const Value t92908[] = {add(get(P15_48777, NM(186), SITE(59720)), Value(0.6)), Value((num(get(P15_48777, NM(186), SITE(59721))) - 0.1)), ({ const Value t92909[] = {t_48786, Value(1.0), Value(3.0)}; call(G.S37_6242, undefined, t92909, uint32_t(3)); })}; call(G.mix24_6237, undefined, t92908, uint32_t(3)); }), Value(1.05), Value(1.5)});
}
// function 182190
Value w6467(const Call& c) { (void)c;   const Value P15_48777 = c.fn->held_()[0];  Value m3_48794 = c[0]; 
return ({ const Value t92932 = ({ const Value t92930 = m3_48794; !truthy(t92930) ? t92930 : Value(({ Value t92929 = get(m3_48794, NM(7), SITE(59747)); less(t92929, Value((num(get(P15_48777, NM(12), SITE(59748))) - 0.5)), 1); })); }); !truthy(t92932) ? t92932 : Value(({ Value t92931 = get(m3_48794, NM(7), SITE(59749)); less(t92931, add(get(P15_48777, NM(526), SITE(59750)), Value(0.4)), 0); })); });
}
// function 182285
Value w6505(const Call& c) { (void)c;   const bool second4_48879 = truthy(c.fn->held_()[0]); const Value lx2_48883 = c.fn->held_()[1]; const Value t_48878 = c.fn->held_()[2]; const Value up6_48884 = c.fn->held_()[3]; const double s2_48880 = num(c.fn->held_()[4]); const Value P15_48868 = c.fn->held_()[5]; const Value wheels2_48882 = c.fn->held_()[6];  Value p_48894 = c[0]; 
if (second4_48879) {
(void)({ const Value t93090 = p_48894; ({ const Value t93091[] = {lx2_48883, Value(0.0), Value(function(w6506, "", 1, {t_48878, up6_48884, Value(s2_48880)}, 2))}; invoke(t93090, NM(638), SITE(59863), t93091, uint32_t(3)); }); });
}
(void)({ const Value t93092 = p_48894; ({ const Value t93093[] = {Value((num(get(P15_48868, NM(186), SITE(59864))) - 2.0)), Value(0.1), Value(function(w6507, "", 1, {}, 2))}; invoke(t93092, NM(638), SITE(59865), t93093, uint32_t(3)); }); });
for (Walk t93094(wheels2_48882); t93094.next();) { const Value t93095 = listOf(t93094.now()); Value x_48897 = element(t93095, 0.0); Value n3_48898 = element(t93095, 1.0);
(void)({ const Value t93096 = p_48894; ({ const Value t93097[] = {x_48897, Value(0.28), Value(function(w6508, "", 1, {}, 2)), Value(((-num(x_48897)) / 0.28))}; invoke(t93096, NM(638), SITE(59866), t93097, uint32_t(4)); }); });
}
{ Value a2_48900 = get(P15_48868, NM(12), SITE(59867));
for (; ({ Value t93099 = a2_48900; less(t93099, get(P15_48868, NM(526), SITE(59868)), 0); }); (void)(a2_48900 = add(a2_48900, Value(0.11)))) {
(void)({ const Value t93100 = p_48894; ({ const Value t93101[] = {listed({listed({a2_48900, Value((-0.06))}), listed({({ Value t93102 = a2_48900; add(t93102, Value((0.03 * std::sin((num(a2_48900) * 40.0))))); }), Value((0.1 + (0.08 * std::fabs(std::sin((num(a2_48900) * 17.0))))))})}), TX(4744), Value(0.014)}; invoke(t93100, NM(117), SITE(59869), t93101, uint32_t(3)); }); });
} }
return undefined;
}
// paint3 182438
Value f6532(Value c2_48986) { 
Value old3_48987 = ({ const Value t93312 = get(c2_48986, NM(123), SITE(60012)); !t93312.none() ? t93312 : Value(0.0); }); Value wild3_48988 = ({ const bool t93315 = equal(Value(kindOf(get(c2_48986, NM(1232), SITE(60013)))), TX(495)); !t93315 ? Value(t93315) : ({ const Value t93313 = get(c2_48986, NM(1232), SITE(60014)); ({ const Value t93314[] = {TX(4768)}; invoke(t93313, NM(201), SITE(60015), t93314, uint32_t(1)); }); }); });
return ((equal(get(c2_48986, NM(425), SITE(60016)), TX(3159)) && !truthy(wild3_48988)) ? f6533(c2_48986, old3_48987) : f6541(c2_48986, old3_48987, wild3_48988));
}
// function 182449
Value w6537(const Call& c) { (void)c;     Value p2_49017 = c[0]; 
return ({ const Value t93352 = p2_49017; ({ const Value t93353[] = {Value((-0.07)), Value((-0.03)), Value(0.14), Value(0.07), TX(795), Value(0.6)}; invoke(t93352, NM(61), SITE(60049), t93353, uint32_t(6)); }); });
}
// function 185420
Value w6691(const Call& c) { (void)c;   const Value P15_49679 = c.fn->held_()[0]; const double w_49696 = num(c.fn->held_()[1]);  Value p_49697 = c[0]; 
return ({ const Value t94564 = p_49697; ({ const Value t94565[] = {Value((num(get(P15_49679, NM(186), SITE(60805))) - 0.9)), Value(0.02), Value(function(w6692, "", 1, {Value(w_49696)}, 2))}; invoke(t94564, NM(638), SITE(60806), t94565, uint32_t(3)); }); });
}
// keepWear 194626
Value f6829() { Globals& G = *now_; 
Value t_50223 = get(G.host4_6791, NM(219), SITE(61743));
if (truthy(({ const Value t95714 = ({ const Value t95711 = ({ const Value t95709 = ({ const Value t95707 = ({ const Value t95706 = get(G.S43_6810, NM(654), SITE(61744)); truthy(t95706) ? t95706 : get(G.tour_7129, NM(2540), SITE(61745)); }); truthy(t95707) ? t95707 : Value(!equal(get(get(G.S43_6810, NM(2548), SITE(61746)), NM(2549), SITE(61747)), Value(2.0))); }); truthy(t95709) ? t95709 : Value(({ Value t95708 = get(G.S43_6810, NM(2542), SITE(61748)); equal(t95708, ({ 0.0; undefined; })); })); }); truthy(t95711) ? t95711 : Value(({ Value t95710 = get(t_50223, NM(2001), SITE(61749)); equal(t95710, ({ 0.0; undefined; })); })); }); truthy(t95714) ? t95714 : Value((({ Value t95713 = ({ const Value t95712 = global(NM(218), SITE(61750)); invoke(t95712, NM(219), SITE(61751), nullptr, uint32_t(0)); }); (num(t95713) - num(get(G.S43_6810, NM(2546), SITE(61752)))); }) < 1200.0)); }))) {
return undefined;
}
(void)({ Value t95716 = get(G.S43_6810, NM(785), SITE(61757)); Value t95717 = get(G.S43_6810, NM(2542), SITE(61758)); ({ const Value t95715 = listed({Value(Jmax(0.0, num(get(t_50223, NM(2001), SITE(61753))))), Value(Jmax(0.0, num(get(t_50223, NM(2008), SITE(61754))))), get(t_50223, NM(1845), SITE(61755)), Value((less(get(t_50223, NM(2154), SITE(61756)), Value(0.0), 1) ? 1.0 : 0.0))}); put(t95716, t95717, t95715); t95715; }); });
(void)({ const Value t95718 = G.store4_5170; ({ const Value t95719[] = {TX(5053), get(G.S43_6810, NM(785), SITE(61759))}; invoke(t95718, NM(76), SITE(61760), t95719, uint32_t(2)); }); });
return undefined;
}
Value w6829(const Call& c) { (void)c;  return Value(f6829()); }
// fuelOn 197196
Value f6878() { Globals& G = *now_; 
if ((less(get(get(G.host4_6791, NM(219), SITE(62659)), NM(2596), SITE(62660)), Value(0.0), 2) && less(get(get(G.host4_6791, NM(219), SITE(62661)), NM(1992), SITE(62662)), Value(2.0), 0))) {
return ({ const Value t96562 = G.host4_6791; ({ const Value t96563[] = {TX(54), made(SHAPE(1228), {Value(Jmin(10.0, num(get(get(get(G.S43_6810, NM(1146), SITE(62663)), NM(752), SITE(62664)), NM(130), SITE(62665)))))})}; invoke(t96562, NM(2539), SITE(62666), t96563, uint32_t(2)); }); });
}
(void)({ Value t96566 = G.tour_7129; ({ const bool t96565 = ({ const bool t96564 = true; set(G.tour_7129, NM(2597), Value(t96564), SITE(62667)); t96564; }); set(t96566, NM(751), Value(t96565), SITE(62668)); t96565; }); });
(void)({ const Value t96567[] = {Value(15.0)}; call(G.buzz_6849, undefined, t96567, uint32_t(1)); });
if (less(get(G.HUD_71, NM(474), SITE(62669)), Value(2.0), 1)) {
{
(void)({ const Value t96568 = get(G.body2_6784, NM(18), SITE(62670)); ({ const Value t96569[] = {TX(3232)}; invoke(t96568, NM(307), SITE(62671), t96569, uint32_t(1)); }); });
(void)({ const Value t96570[] = {G.tellT_7131}; call(global(NM(1335), SITE(62672)), undefined, t96570, uint32_t(1)); });
(void)(G.tellT_7131 = ({ const Value t96571[] = {Value(function(w6879, "", 0, {}, 2)), Value(2200.0)}; call(global(NM(223), SITE(62673)), undefined, t96571, uint32_t(2)); }));
}
}
return undefined;
}
// send 198555
Value w6914(const Call& c) { Globals& G = *now_; (void)c;     Value k_50549 = c[0]; Value v_50550 = c[1]; 
return ({ const Value t97636 = G.host4_6791; ({ const Value t97637[] = {TX(3010), made(SHAPE(1211), {k_50549, v_50550})}; invoke(t97636, NM(2539), SITE(63900), t97637, uint32_t(2)); }); });
}
// s 81
Value w6960(const Call& c) { (void)c; Value self = c.self;    Value kind3_50602 = c[0]; Value v_50603 = c[1]; Value t98024 = c[2]; if (t98024.undef()) t98024 = Value(0.0); Value d_50604 = t98024; 
return glue({({ const Value t98025 = self; ({ const Value t98026[] = {kind3_50602, v_50603, d_50604}; invoke(t98025, NM(2681), SITE(64307), t98026, uint32_t(3)); }); }), (equal(kind3_50602, TX(5297)) ? TX(2) : TX(67)), ({ const Value t98027 = self; ({ const Value t98028[] = {kind3_50602}; invoke(t98027, NM(91), SITE(64308), t98028, uint32_t(1)); }); })});
}
// there 676
Value w7019(const Call& c) { (void)c;      
return Value(!equal(get(get(get(global(NM(5), SITE(64884)), NM(6), SITE(64885)), NM(105), SITE(64886)), NM(545), SITE(64887)), TX(2387)));
}
// few 723
Value w7030(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t98667 = ({ const Value t98664 = ({ const bool t98662 = (equal(get(G.HUD_71, NM(474), SITE(64965)), Value(1.0)) || equal(get(G.HUD_71, NM(474), SITE(64966)), Value(2.0))); !t98662 ? Value(t98662) : call(G.there_69, undefined, nullptr, uint32_t(0)); }); !truthy(t98664) ? t98664 : ({ const Value t98663 = get(G.upright_67, NM(2579), SITE(64967)); truthy(t98663) ? t98663 : get(G.low_68, NM(2579), SITE(64968)); }); }); !truthy(t98667) ? t98667 : Value(!truthy(({ const Value t98665 = get(get(global(NM(5), SITE(64969)), NM(6), SITE(64970)), NM(18), SITE(64971)); ({ const Value t98666[] = {TX(5117)}; invoke(t98665, NM(2097), SITE(64972), t98666, uint32_t(1)); }); }))); });
}
// draw 1273
Value w7126(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_51255 = c[0]; 
Value x_51256 = ({ const Value t99575 = get(self, NM(103), SITE(65780)); invoke(t99575, NM(1293), SITE(65781), nullptr, uint32_t(0)); });
if ((!truthy(x_51256) || !truthy(get(self, NM(659), SITE(65782))))) {
return undefined;
}
const Value t99576 = get(self, NM(103), SITE(65783)); needObject(t99576); Value w_51257 = get(t99576, NM(4), SITE(65784)); Value h4_51258 = get(t99576, NM(140), SITE(65785)); double lh_51259 = (num(h4_51258) / num(lengthOf(get(self, NM(659), SITE(65786)), SITE(65787)))); double L5_51260 = 0.0; double R6_51261 = ((lh_51259 < 40.0) ? 84.0 : 62.0); double W9_51262 = (num(w_51257) - R6_51261);
(void)({ const Value t99577 = get(self, NM(103), SITE(65788)); ({ const Value t99578[] = {Value(function(w7127, "", 1, {Value(L5_51260), Value(lh_51259), w_51257, Value(R6_51261), Value(W9_51262), h4_51258, self}, 2))}; invoke(t99577, NM(1964), SITE(65789), t99578, uint32_t(1)); }); });
double cnt_51263 = ({ Value t99579 = get(self, NM(532), SITE(65790)); Jmin(num(t99579), num(get(self, NM(126), SITE(65791)))); }); double dx_51264 = (W9_51262 / (num(get(self, NM(126), SITE(65792))) - 1.0));
(void)({ const Value t99580 = get(self, NM(659), SITE(65793)); ({ const Value t99581[] = {Value(function(w7129, "", 2, {Value(lh_51259), x_51256, Value(cnt_51263), Value(W9_51262), Value(dx_51264), t_51255, w_51257, self}, 2))}; invoke(t99580, NM(21), SITE(65794), t99581, uint32_t(1)); }); });
return undefined;
}
// X 1379
Value w7143(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value w_51327 = c.fn->held_()[0];  Value r4_51336 = c[0]; 
return Value(((num(r4_51336) / num(get(self, NM(2720), SITE(65942)))) * num(w_51327)));
}
// at19 1510
Value f7165(Value v_51451, Value km_51452, Value clamp67_51404, Value U2_51413) { 
return ({ const Value t99911[] = {Value(({ double t99913 = ({ Value t99912 = get(v_51451, NM(1992), SITE(66061)); (num(t99912) / (f7163(U2_51413) ? 1.609 : 1.0)); }); (t99913 / num(f7164(km_51452, U2_51413))); })), Value(0.0), Value(1.03)}; call(clamp67_51404, undefined, t99911, uint32_t(3)); });
}
// cap 4439
Value w7371(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52840 = c[0]; Value px3_52841 = c[1]; Value py2_52842 = c[2]; Value size2_52843 = c[3]; Value color_52844 = c[4]; Value t103360 = c[5]; if (t103360.undef()) t103360 = Value(object()); Value o_52845 = t103360; 
if (({ double t103362 = (num(size2_52843) * num(get(self, NM(152), SITE(68081)))); less(Value(t103362), ({ const Value t103361 = get(o_52845, NM(123), SITE(68082)); truthy(t103361) ? t103361 : Value(7.4); }), 1); })) {
(void)({ const Value t103363 = self; ({ const Value t103364[] = {s2_52840, px3_52841, py2_52842, size2_52843, color_52844, ({ Obj* t103365 = object(2); t103365->put(NM(4), Value(500.0)); copyInto(t103365, o_52845); Value{t103365}; })}; invoke(t103363, NM(39), SITE(68083), t103364, uint32_t(6)); }); });
} else {
if (truthy(({ const Value t103366 = element(G.SIGN_146, s2_52840); !truthy(t103366) ? t103366 : Value(!equal(get(o_52845, NM(626), SITE(68084)), Value(0.0))); }))) {
{
double h4_52846 = ({ double t103367 = (num(size2_52843) * 1.35); Jmax(t103367, (8.6 / num(get(self, NM(152), SITE(68085))))); });
(void)({ const Value t103368 = self; ({ const Value t103369[] = {element(G.SIGN_146, s2_52840), add(px3_52841, Value((equal(get(o_52845, NM(265), SITE(68086)), TX(13)) ? (h4_52846 / 2.0) : 0.0))), py2_52842, Value(h4_52846), color_52844}; invoke(t103368, NM(626), SITE(68087), t103369, uint32_t(5)); }); });
}
}
}
return undefined;
}
// small 4888
Value w7416(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_53176 = c[0]; Value py2_53177 = c[1]; Value r4_53178 = c[2]; Value a0_53179 = c[3]; Value a1_53180 = c[4]; Value t103947 = c[5]; if (t103947.undef()) t103947 = Value(object()); Value o_53181 = t103947; 
Value n3_53182 = ({ const Value t103948 = get(o_53181, NM(126), SITE(68482)); truthy(t103948) ? t103948 : Value(4.0); });
(void)({ const Value t103949 = self; ({ const Value t103950[] = {px3_53176, py2_53177, r4_53178, ({ const Value t103951 = get(o_53181, NM(68), SITE(68483)); truthy(t103951) ? t103951 : TX(5518); })}; invoke(t103949, NM(349), SITE(68484), t103950, uint32_t(4)); }); });
(void)({ const Value t103952 = self; ({ Arr* t103953 = array(4); t103953->push(px3_53176); t103953->push(py2_53177); t103953->push(Value((num(r4_53178) - num(({ const Value t103954 = get(o_53181, NM(2751), SITE(68485)); truthy(t103954) ? t103954 : Value(1.6); }))))); spread(t103953, ({ const Value t103955 = get(o_53181, NM(169), SITE(68486)); truthy(t103955) ? t103955 : listed({TX(5539), TX(5527)}); })); const Value t103953r = invoke(t103952, NM(930), SITE(68487), t103953->a, uint32_t(t103953->n)); keep(t103953); t103953r; }); });
{ double i_53183 = 0.0;
for (; less(Value(i_53183), n3_53182, 2); (i_53183 = (i_53183 + 1.0))) {
{
Value a2_53184 = ({ const Value t103957[] = {({ const Value t103958[] = {a0_53179, a1_53180, Value((i_53183 / num(n3_53182)))}; call(G.mix_138, undefined, t103958, uint32_t(3)); })}; call(G.clk_137, undefined, t103957, uint32_t(1)); }); double c2_53185 = std::cos(num(a2_53184)); double s2_53186 = std::sin(num(a2_53184)); double R6_53187 = ({ double t103960 = (num(r4_53178) - num(({ const Value t103959 = get(o_53181, NM(2751), SITE(68488)); truthy(t103959) ? t103959 : Value(1.6); }))); (t103960 - (num(r4_53178) * 0.07)); });
(void)({ const Value t103961 = self; ({ const Value t103962[] = {(truthy(({ const Value t103966 = get(o_53181, NM(585), SITE(68491)); !truthy(t103966) ? t103966 : Value(({ double t103965 = i_53183; (t103965 >= (num(n3_53182) - num(({ const Value t103964 = get(o_53181, NM(2771), SITE(68492)); !t103964.none() ? t103964 : Value(1.0); })))); })); })) ? get(o_53181, NM(585), SITE(68489)) : ({ const Value t103963 = get(o_53181, NM(190), SITE(68490)); truthy(t103963) ? t103963 : TX(6161); })), Value((truthy(Jmod(i_53183, 2.0)) ? (num(r4_53178) * 0.035) : (num(r4_53178) * 0.06))), add(px3_53176, Value((c2_53185 * R6_53187))), add(py2_53177, Value((s2_53186 * R6_53187))), add(px3_53176, Value(((c2_53185 * R6_53187) * 0.8))), add(py2_53177, Value(((s2_53186 * R6_53187) * 0.8)))}; invoke(t103961, NM(49), SITE(68493), t103962, uint32_t(6)); }); });
}
} }
if (truthy(get(o_53181, NM(91), SITE(68494)))) {
(void)({ const Value t103967 = self; ({ const Value t103968[] = {get(o_53181, NM(91), SITE(68495)), px3_53176, add(py2_53177, Value((num(r4_53178) * num(({ const Value t103969 = get(o_53181, NM(318), SITE(68496)); truthy(t103969) ? t103969 : Value(0.52); }))))), ({ const Value t103970 = get(o_53181, NM(2752), SITE(68497)); truthy(t103970) ? t103970 : Value((num(r4_53178) * 0.34)); }), ({ const Value t103972 = ({ const Value t103971 = get(o_53181, NM(1643), SITE(68498)); truthy(t103971) ? t103971 : get(o_53181, NM(190), SITE(68499)); }); truthy(t103972) ? t103972 : TX(5523); }), (truthy(({ Value t103973 = G.SIGN_146; element(t103973, get(o_53181, NM(91), SITE(68500))); })) ? made(SHAPE(186), {Value(6.6)}) : made(SHAPE(1311), {Value(0.1), Value((num(r4_53178) * 1.2))}))}; invoke(t103967, NM(440), SITE(68501), t103968, uint32_t(6)); }); });
}
return undefined;
}
// function 6894
Value w7622(const Call& c) { (void)c;   const Value v_54126 = c.fn->held_()[0]; const Value S44_54124 = c.fn->held_()[1];  Value f3_54128 = c[0]; 
return (truthy(({ const Value t106959 = v_54126; ({ const Value t106960[] = {f3_54128}; invoke(t106959, NM(66), SITE(70426), t106960, uint32_t(1)); }); })) ? (less(f3_54128, get(S44_54124, NM(24), SITE(70425)), 3) ? TX(5856) : TX(6682)) : Value(0.0));
}
// function 7160
Value w7644(const Call& c) { (void)c;      
return null;
}
// marks 7246
Value w7650(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54313 = c[0]; Value D11_54314 = c[1]; Value S44_54315 = c[2]; Value t_54316 = c[3]; Value o_54317 = c[4]; Value rpm_54318 = c[5]; Value on14_54319 = c[6]; Value rim4_54320 = c[7]; 
Value x_54321 = get(p_54313, NM(7), SITE(70986)); double size2_54322 = Jmax(6.4, (5.4 / num(get(p_54313, NM(152), SITE(70987)))));
if (truthy(({ const Value t107447 = ({ const Value t107445 = on14_54319; !truthy(t107445) ? t107445 : Value(({ Value t107444 = get(self, NM(298), SITE(70988)); less(t107444, Value((num(get(S44_54315, NM(24), SITE(70989))) * 0.08)), 1); })); }); !truthy(t107447) ? t107447 : Value(({ double t107446 = (num(get(self, NM(298), SITE(70990))) - num(rpm_54318)); (t107446 > (num(get(S44_54315, NM(130), SITE(70991))) * 0.004)); })); }))) {
{
Value q2_54329 = f7651(Value(({ Value t107448 = get(self, NM(298), SITE(70992)); Jmin(num(t107448), num(get(S44_54315, NM(130), SITE(70993)))); })), D11_54314, S44_54315, rpm_54318, p_54313, rim4_54320, size2_54322);
if (truthy(q2_54329)) {
{
if (truthy(({ const Value t107449 = get(D11_54314, NM(2398), SITE(70994)); !truthy(t107449) ? t107449 : Value(!truthy(get(D11_54314, NM(1912), SITE(70995)))); }))) {
{
Value a2_54330 = ({ const Value t107450 = p_54313; ({ const Value t107451[] = {S44_54315, get(self, NM(298), SITE(70996))}; invoke(t107450, NM(1510), SITE(70997), t107451, uint32_t(2)); }); });
(void)({ const Value t107452 = p_54313; ({ const Value t107453[] = {get(S44_54315, NM(7), SITE(70998)), get(S44_54315, NM(8), SITE(70999)), a2_54330, TX(1393), Value((num(get(S44_54315, NM(61), SITE(71000))) * 0.8)), Value(1.8), get(D11_54314, NM(2398), SITE(71001)), Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t107452, NM(1520), SITE(71002), t107453, uint32_t(9)); }); });
}
} else {
(void)({ const Value t107454 = p_54313; ({ const Value t107455[] = {({ const Value t107456 = get(D11_54314, NM(298), SITE(71003)); truthy(t107456) ? t107456 : TX(6693); }), Value(2.2), element(q2_54329, 0.0), element(q2_54329, 1.0), ({ Value t107457 = element(q2_54329, 0.0); add(t107457, Value((num(element(q2_54329, 2.0)) * size2_54322))); }), ({ Value t107458 = element(q2_54329, 1.0); add(t107458, Value((num(element(q2_54329, 3.0)) * size2_54322))); })}; invoke(t107454, NM(49), SITE(71004), t107455, uint32_t(6)); }); });
}
}
}
}
}
if (((!equal(get(o_54317, NM(189), SITE(71005)), Value(false)) && less(get(t_54316, NM(2632), SITE(71006)), Value(0.0), 1)) && ({ Value t107459 = get(t_54316, NM(2632), SITE(71007)); less(t107459, get(S44_54315, NM(130), SITE(71008)), 0); }))) {
{
Value q2_54331 = f7651(get(t_54316, NM(2632), SITE(71009)), D11_54314, S44_54315, rpm_54318, p_54313, rim4_54320, size2_54322);
if (truthy(q2_54331)) {
{
const Value t107460 = listOf(q2_54331); Value a2_54332 = element(t107460, 0.0); Value b_54333 = element(t107460, 1.0); Value c2_54334 = element(t107460, 2.0); Value s2_54335 = element(t107460, 3.0);
(void)({ const Value t107461 = x_54321; invoke(t107461, NM(119), SITE(71010), nullptr, uint32_t(0)); });
(void)({ const Value t107462 = x_54321; ({ const Value t107463[] = {a2_54332, b_54333}; invoke(t107462, NM(326), SITE(71011), t107463, uint32_t(2)); }); });
(void)({ const Value t107464 = x_54321; ({ const Value t107465[] = {Value(({ Value t107466 = add(a2_54332, Value(((num(c2_54334) * size2_54322) * 1.5))); (num(t107466) - ((num(s2_54335) * size2_54322) * 0.85)); })), ({ Value t107467 = add(b_54333, Value(((num(s2_54335) * size2_54322) * 1.5))); add(t107467, Value(((num(c2_54334) * size2_54322) * 0.85))); })}; invoke(t107464, NM(276), SITE(71012), t107465, uint32_t(2)); }); });
(void)({ const Value t107468 = x_54321; ({ const Value t107469[] = {({ Value t107470 = add(a2_54332, Value(((num(c2_54334) * size2_54322) * 1.5))); add(t107470, Value(((num(s2_54335) * size2_54322) * 0.85))); }), Value(({ Value t107471 = add(b_54333, Value(((num(s2_54335) * size2_54322) * 1.5))); (num(t107471) - ((num(c2_54334) * size2_54322) * 0.85)); }))}; invoke(t107468, NM(276), SITE(71013), t107469, uint32_t(2)); }); });
(void)({ const Value t107472 = x_54321; invoke(t107472, NM(277), SITE(71014), nullptr, uint32_t(0)); });
(void)({ const Value t107473 = TX(225); set(x_54321, NM(303), t107473, SITE(71015)); t107473; });
(void)({ const Value t107475 = ({ const Value t107474 = get(D11_54314, NM(228), SITE(71016)); truthy(t107474) ? t107474 : TX(404); }); set(x_54321, NM(289), t107475, SITE(71017)); t107475; });
(void)({ const double t107476 = 2.6; set(x_54321, NM(290), Value(t107476), SITE(71018)); t107476; });
(void)({ const Value t107477 = x_54321; invoke(t107477, NM(291), SITE(71019), nullptr, uint32_t(0)); });
(void)({ const Value t107479 = ({ const Value t107478 = get(D11_54314, NM(2086), SITE(71020)); truthy(t107478) ? t107478 : TX(6694); }); set(x_54321, NM(27), t107479, SITE(71021)); t107479; });
(void)({ const Value t107480 = x_54321; invoke(t107480, NM(204), SITE(71022), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// H7 7707
Value f7709(double i_54589) { Globals& G = *now_; 
return ((i_54589 < 12.0) ? ({ const Value t107950[] = {Value(1.1), Value(3.2), Value((i_54589 / 12.0))}; call(G.mix2_189, undefined, t107950, uint32_t(3)); }) : Value(3.2));
}
// function 8200
Value w7769(const Call& c) { (void)c;   const Value g_54814 = c.fn->held_()[0]; const Value ink2_54790 = c.fn->held_()[1]; const Value tone3_54782 = c.fn->held_()[2]; const Value glow4_54783 = c.fn->held_()[3];  const Value t108453 = listOf(c[0]); Value a2_54815 = element(t108453, 0.0); Value q2_54816 = element(t108453, 1.0); 
return ({ const Value t108454 = g_54814; ({ const Value t108455[] = {a2_54815, f7766(q2_54816, undefined, undefined, tone3_54782, glow4_54783)}; invoke(t108454, NM(45), SITE(71964), t108455, uint32_t(2)); }); });
}
// nearOf 9538
Value w7897(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55361 = c[0]; 
return Value(({ double t109821 = ({ double t109820 = G.OURS_289; (t109820 - G.HALF_290); }); (t109821 - num(get(q2_55361, NM(203), SITE(73158)))); }));
}
// draw 10490
Value w7971(const Call& c) { (void)c;     Value x_55890 = c[0]; Value w_55891 = c[1]; Value h4_55892 = c[2]; Value r4_55893 = c[3]; 
(void)({ const Value t110853 = TX(6868); set(x_55890, NM(27), t110853, SITE(73961)); t110853; });
(void)({ const Value t110854 = x_55890; ({ const Value t110855[] = {Value(0.0), Value(0.0), w_55891, h4_55892}; invoke(t110854, NM(46), SITE(73962), t110855, uint32_t(4)); }); });
for (Walk t110856(listed({TX(6869), TX(6870), TX(6871)})); t110856.next();) { Value c2_55894 = t110856.now();
{ double i_55895 = 0.0;
for (; (i_55895 < 13.0); (i_55895 = (i_55895 + 1.0))) {
{
double X_55896 = (num(call(r4_55893, undefined, nullptr, uint32_t(0))) * num(w_55891)); double Y_55897 = (num(call(r4_55893, undefined, nullptr, uint32_t(0))) * num(h4_55892));
(void)({ const Value t110858 = c2_55894; set(x_55890, NM(27), t110858, SITE(73963)); t110858; });
(void)({ const Value t110859 = x_55890; invoke(t110859, NM(119), SITE(73964), nullptr, uint32_t(0)); });
{ double k_55898 = 0.0;
for (; (k_55898 <= 9.0); (k_55898 = (k_55898 + 1.0))) {
{
double a2_55899 = (k_55898 * 0.698); double R6_55900 = (num(h4_55892) * (0.1 + (0.16 * num(call(r4_55893, undefined, nullptr, uint32_t(0))))));
if (truthy(k_55898)) { (void)({ const Value t110861 = x_55890; ({ const Value t110862[] = {Value((X_55896 + ((std::cos((a2_55899 - 0.35)) * R6_55900) * 2.6))), Value((Y_55897 + ((std::sin((a2_55899 - 0.35)) * R6_55900) * 1.1))), Value((X_55896 + ((std::cos(a2_55899) * R6_55900) * 1.8))), Value((Y_55897 + ((std::sin(a2_55899) * R6_55900) * 0.8)))}; invoke(t110861, NM(327), SITE(73965), t110862, uint32_t(4)); }); });
 } else { (void)({ const Value t110863 = x_55890; ({ const Value t110864[] = {Value((X_55896 + (R6_55900 * 1.8))), Value(Y_55897)}; invoke(t110863, NM(326), SITE(73966), t110864, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t110865 = x_55890; invoke(t110865, NM(204), SITE(73967), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// other 10606
Value w7988(const Call& c) { Globals& G = *now_; (void)c;     Value i_55958 = c[0]; Value t110989 = c[1]; if (t110989.undef()) t110989 = Value(0.0); Value id_55959 = t110989; Value t110990 = c[2]; if (t110990.undef()) t110990 = ({ const Value t110991[] = {i_55958}; call(G.worn_383, undefined, t110991, uint32_t(1)); }); Value not_55960 = t110990; 
Value l_55961 = element(G.PAINTS_371, i_55958); Value own9_55962 = ({ Value t110993; t110993 = ({ const Value t110994 = element(G.KNOWN_386, id_55959); if (t110994.none()) goto L110992; element(t110994, i_55958); }); L110992: t110993; });
if (!looseEqual(own9_55962, null)) {
return element(l_55961, own9_55962);
}
double n3_55963 = ({ double t110996 = std::fabs((({ double t110995 = (num(id_55959) * 7.0); (t110995 + (num(i_55958) * 3.0)); }) + 1.0)); Jmod(t110996, num(lengthOf(l_55961, SITE(74027)))); });
if (equal(element(l_55961, n3_55963), not_55960)) {
(void)(n3_55963 = ({ double t110997 = (n3_55963 + 1.0); Jmod(t110997, num(lengthOf(l_55961, SITE(74028)))); }));
}
return element(l_55961, n3_55963);
}
// nose 11642
Value w8110(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56417 = c[0]; 
(void)({ const Value t111810 = P15_56417; ({ const Value t111811[] = {TX(6944), Value(36.0), Value(88.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.6), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t111810, NM(135), SITE(74269), t111811, uint32_t(4)); }); });
(void)({ const Value t111812 = P15_56417; ({ const Value t111813[] = {TX(6945), Value(0.7), TX(123), Value(0.8)}; invoke(t111812, NM(128), SITE(74270), t111813, uint32_t(4)); }); });
(void)({ const Value t111814 = P15_56417; ({ const Value t111815[] = {({ const Value t111816[] = {Value(46.0), Value(25.0), Value(99.0), Value(40.0), Value(12.0), Value((-1.0)), Value(0.0)}; call(G.pan_447, undefined, t111816, uint32_t(7)); }), Value(0.6), TX(123), Value(0.7)}; invoke(t111814, NM(117), SITE(74271), t111815, uint32_t(4)); }); });
(void)({ const Value t111817 = P15_56417; ({ const Value t111818[] = {({ const Value t111819[] = {Value((-0.7)), Value(58.0), Value(0.7), Value(97.0), Value(0.6)}; call(G.bx3_445, undefined, t111819, uint32_t(5)); }), TX(116), Value(0.8)}; invoke(t111817, NM(116), SITE(74272), t111818, uint32_t(3)); }); });
(void)({ const Value t111820 = P15_56417; ({ const Value t111821[] = {({ const Value t111822[] = {Value((-5.0)), Value(59.0), Value(5.0), Value(62.0), Value(1.2)}; call(G.bx3_445, undefined, t111822, uint32_t(5)); }), TX(116)}; invoke(t111820, NM(116), SITE(74273), t111821, uint32_t(2)); }); });
(void)f96(P15_56417, TX(117), Value(59.0), 67.0, 9.0, TX(116), undefined);
(void)({ const Value t111823 = P15_56417; ({ const Value t111824[] = {TX(143), ({ const Value t111825[] = {Value(60.5), Value(87.5), Value(4.6), Value(2.4)}; call(G.ov3_446, undefined, t111825, uint32_t(4)); })}; invoke(t111823, NM(133), SITE(74274), t111824, uint32_t(2)); }); });
(void)({ const Value t111826 = P15_56417; ({ const Value t111827[] = {({ const Value t111828[] = {Value(24.0), Value(31.0), Value(28.0), Value(45.0), Value(1.8)}; call(G.bx3_445, undefined, t111828, uint32_t(5)); }), TX(116)}; invoke(t111826, NM(129), SITE(74275), t111827, uint32_t(2)); }); });
return undefined;
}
// lid 14955
Value w8359(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57020 = c[0]; Value y_57021 = c[1]; Value col_57022 = c[2]; Value front7_57023 = c[3]; Value t115300 = c[4]; if (t115300.undef()) t115300 = TX(119); Value stripe_57024 = t115300; Value t115301 = c[5]; if (t115301.undef()) t115301 = Value(12.6); Value r4_57025 = t115301; 
if (truthy(({ const Value t115302 = P15_57020; invoke(t115302, NM(200), SITE(75308), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t115303 = P15_57020; ({ const Value t115304[] = {({ const Value t115305[] = {Value((-7.0)), Value((num(y_57021) - 18.0)), Value(7.0), Value((num(y_57021) - 6.0)), Value(3.0)}; call(G.bx3_445, undefined, t115305, uint32_t(5)); }), listed({Value(24.0), Value(24.0), Value(26.0)})}; invoke(t115303, NM(116), SITE(75309), t115304, uint32_t(2)); }); });
Value d_57026 = ({ const Value t115306[] = {listed({Value(((-num(r4_57025)) * 0.78)), Value((num(y_57021) - (num(r4_57025) * 1.12))), Value(5.0)}), listed({Value((num(r4_57025) * 0.78)), Value((num(y_57021) - (num(r4_57025) * 1.12))), Value(5.0)}), listed({r4_57025, Value((num(y_57021) - 1.0)), Value(9.0)}), listed({Value((num(r4_57025) * 0.86)), add(y_57021, Value((num(r4_57025) * 0.9))), Value(10.0)}), listed({Value(0.0), add(y_57021, Value((num(r4_57025) * 1.36))), Value(14.0)}), listed({Value(((-num(r4_57025)) * 0.86)), add(y_57021, Value((num(r4_57025) * 0.9))), Value(10.0)}), listed({Value((-num(r4_57025))), Value((num(y_57021) - 1.0)), Value(9.0)})}; call(G.pp_444, undefined, t115306, uint32_t(7)); });
(void)({ const Value t115307 = P15_57020; ({ const Value t115308[] = {d_57026, col_57022}; invoke(t115307, NM(116), SITE(75310), t115308, uint32_t(2)); }); });
if (!truthy(front7_57023)) {
{
(void)({ const Value t115309 = P15_57020; ({ const Value t115310[] = {({ const Value t115311[] = {Value((-1.8)), Value((num(y_57021) - num(r4_57025))), Value(1.8), add(y_57021, Value((num(r4_57025) * 1.1))), Value(1.0)}; call(G.bx3_445, undefined, t115311, uint32_t(5)); }), stripe_57024, Value(0.8)}; invoke(t115309, NM(116), SITE(75311), t115310, uint32_t(3)); }); });
(void)({ const Value t115312 = P15_57020; ({ const Value t115313[] = {({ const Value t115314[] = {Value(((-num(r4_57025)) * 0.7)), Value((num(y_57021) - (num(r4_57025) * 1.05))), Value((num(r4_57025) * 0.7)), Value((num(y_57021) - (num(r4_57025) * 0.72))), Value(2.0)}; call(G.bx3_445, undefined, t115314, uint32_t(5)); }), TX(70), Value(0.6)}; invoke(t115312, NM(116), SITE(75312), t115313, uint32_t(3)); }); });
}
}
(void)({ const Value t115315 = P15_57020; ({ const Value t115316[] = {d_57026, Value((num(y_57021) - (num(r4_57025) * 1.2))), add(y_57021, Value((num(r4_57025) * 1.2))), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.55), TX(70), Value(0.0)}), listed({Value(0.8), TX(92), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t115315, NM(127), SITE(75313), t115316, uint32_t(4)); }); });
if (truthy(front7_57023)) {
{
Value v_57027 = ({ const Value t115317[] = {Value((num(y_57021) - 4.6)), Value((num(r4_57025) * 0.82)), add(y_57021, Value(5.0)), Value((num(r4_57025) * 0.84)), Value(4.0), Value((-0.6)), Value(0.8)}; call(G.pan_447, undefined, t115317, uint32_t(7)); });
(void)({ const Value t115318 = P15_57020; ({ const Value t115319[] = {v_57027, listed({Value(18.0), Value(23.0), Value(27.0)})}; invoke(t115318, NM(116), SITE(75314), t115319, uint32_t(2)); }); });
(void)({ const Value t115320 = P15_57020; ({ const Value t115321[] = {v_57027, Value((num(y_57021) - 5.0)), add(y_57021, Value(6.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), G.SKY_455, Value(0.3)}), listed({Value(1.0), listed({Value(140.0), Value(156.0), Value(166.0)}), Value(0.55)})})}; invoke(t115320, NM(127), SITE(75315), t115321, uint32_t(4)); }); });
(void)({ const Value t115322 = P15_57020; ({ const Value t115323[] = {v_57027, Value(0.6), TX(70), Value(0.8)}; invoke(t115322, NM(117), SITE(75316), t115323, uint32_t(4)); }); });
for (Walk t115324(listed({Value(0.0)})); t115324.next();) { Value x_57028 = t115324.now();
(void)({ const Value t115325 = P15_57020; ({ const Value t115326[] = {({ const Value t115327[] = {Value((-4.0)), Value((num(y_57021) - (num(r4_57025) * 0.92))), Value(4.0), Value((num(y_57021) - (num(r4_57025) * 0.78))), Value(0.6)}; call(G.bx3_445, undefined, t115327, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t115325, NM(116), SITE(75317), t115326, uint32_t(3)); }); });
}
}
}
(void)({ const Value t115328 = P15_57020; ({ const Value t115329[] = {d_57026, Value(0.5), TX(70), Value(0.6)}; invoke(t115328, NM(117), SITE(75318), t115329, uint32_t(4)); }); });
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
// nose 15494
Value w8388(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57125 = c[0]; 
(void)({ Value t116056 = listed({Value(98.0), Value(74.0), Value(150.0), Value(44.0), Value(14.0), Value((-2.0)), Value(2.0)}); f115(P15_57125, t116056, made(SHAPE(11), {Value(0.0), Value(2.6)})); });
Value d_57126 = ({ const Value t116057[] = {Value(62.0), Value(86.0), Value(72.0), Value(84.0), Value(4.0), Value((-1.0)), Value((-1.0))}; call(G.pan_447, undefined, t116057, uint32_t(7)); });
(void)({ const Value t116058 = P15_57125; ({ const Value t116059[] = {d_57126, listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t116058, NM(116), SITE(75625), t116059, uint32_t(2)); }); });
(void)({ const Value t116060[] = {P15_57125, TX(117), ({ const Value t116061[] = {Value(44.0), Value(63.6), Value(82.0), Value(69.6), Value(3.0)}; call(G.bx3_445, undefined, t116061, uint32_t(5)); })}; call(G.strip_564, undefined, t116060, uint32_t(3)); });
(void)({ const Value t116062[] = {P15_57125, TX(143), ({ const Value t116063[] = {Value(83.0), Value(72.0), Value(90.0), Value(76.0), Value(1.6)}; call(G.bx3_445, undefined, t116063, uint32_t(5)); })}; call(G.strip_564, undefined, t116062, uint32_t(3)); });
(void)({ const Value t116064[] = {P15_57125, Value(25.0), Value(48.0), TX(129), Value(90.0), Value(80.0), Value(1.0)}; call(G.bump_7286, undefined, t116064, uint32_t(7)); });
(void)({ const Value t116065 = P15_57125; ({ const Value t116066[] = {({ const Value t116067[] = {Value((-14.0)), Value(52.0), Value(14.0), Value(56.0), Value(2.0)}; call(G.bx3_445, undefined, t116067, uint32_t(5)); }), TX(165)}; invoke(t116065, NM(116), SITE(75626), t116066, uint32_t(2)); }); });
(void)({ const Value t116068 = P15_57125; ({ const Value t116069[] = {({ const Value t116070[] = {Value(0.0), Value(67.0), Value(4.0)}; call(G.ov3_446, undefined, t116070, uint32_t(3)); }), TX(119)}; invoke(t116068, NM(116), SITE(75627), t116069, uint32_t(2)); }); });
(void)({ const Value t116071 = P15_57125; ({ const Value t116072[] = {({ const Value t116073[] = {Value(0.0), Value(67.0), Value(2.4)}; call(G.ov3_446, undefined, t116073, uint32_t(3)); }), listed({Value(70.0), Value(110.0), Value(120.0)})}; invoke(t116071, NM(116), SITE(75628), t116072, uint32_t(2)); }); });
return undefined;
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
// f3 20031
Value f8617(double g_58069, Value l_58065) { Globals& G = *now_; 
return ({ const Value t121680[] = {({ const Value t121682 = ({ const Value t121681[] = {call(l_58065, undefined, nullptr, uint32_t(0)), Value(g_58069)}; call(G.grown_658, undefined, t121681, uint32_t(2)); }); ({ const Value t121683[] = {Value(function(w8618, "", 1, {}, 2))}; invoke(t121682, NM(16), SITE(77655), t121683, uint32_t(1)); }); })}; call(G.over_645, undefined, t121680, uint32_t(1)); });
}
// function 23759
Value w8641(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_58150 = c.fn->held_()[0];  Value s2_58151 = c[0]; 
bool beside8_58152 = equal(element(s2_58151, 0.0), TX(252));
if (beside8_58152) {
(void)(s2_58151 = ({ const Value t121875 = s2_58151; ({ const Value t121876[] = {Value(1.0)}; invoke(t121875, NM(74), SITE(77741), t121876, uint32_t(1)); }); }));
}
Value m3_58153 = ({ const Value t121877 = s2_58151; ({ const Value t121878[] = {regex(TX(8165), "")}; invoke(t121877, NM(309), SITE(77742), t121878, uint32_t(1)); }); });
if (!truthy(m3_58153)) {
throw Thrown{({ const Value t121879[] = {add(TX(8166), ({ const Value t121880 = s2_58151; ({ const Value t121881[] = {Value(0.0), Value(60.0)}; invoke(t121880, NM(74), SITE(77744), t121881, uint32_t(2)); }); }))}; call(global(NM(1619), SITE(77743)), undefined, t121879, uint32_t(1)); })};
}
Value p_58154 = construct(global(NM(274), SITE(77745)), nullptr, uint32_t(0)); double n3_58155 = ({ const double t121882 = num(element(m3_58153, 6.0)); truthy(t121882) ? t121882 : 1.0; }); Value B14_58156 = listed({Value(1000000000.0), Value(1000000000.0), Value((-1000000000.0)), Value((-1000000000.0))}); Value P15_58157 = Value(array());
Box* ox_58158 = box(Value(0.0)); Box* oy_58159 = box(Value(0.0));
Value q2_58161 = made(SHAPE(36), {Value(function(w8643, "moveTo", 2, {Value(reinterpret_cast<uint64_t>(ox_58158), 0), Value(reinterpret_cast<uint64_t>(oy_58159), 0), p_58154, B14_58156, P15_58157}, 0)), Value(function(w8644, "lineTo", 2, {Value(reinterpret_cast<uint64_t>(ox_58158), 0), Value(reinterpret_cast<uint64_t>(oy_58159), 0), p_58154, B14_58156, P15_58157}, 0)), Value(function(w8645, "bezierCurveTo", 6, {Value(reinterpret_cast<uint64_t>(ox_58158), 0), Value(reinterpret_cast<uint64_t>(oy_58159), 0), p_58154, B14_58156, P15_58157}, 0)), Value(function(w8646, "closePath", 0, {p_58154}, 0)), Value(function(w8647, "arc", 6, {Value(reinterpret_cast<uint64_t>(ox_58158), 0), Value(reinterpret_cast<uint64_t>(oy_58159), 0), p_58154, B14_58156, P15_58157}, 0))});
{ double i_58193 = 0.0;
for (; (i_58193 < n3_58155); (i_58193 = (i_58193 + 1.0))) {
{
(void)(ox_58158->v = Value(({ double t121885 = i_58193; (t121885 * ({ const double t121884 = num(element(m3_58153, 7.0)); truthy(t121884) ? t121884 : 0.0; })); })));
(void)(oy_58159->v = Value(({ double t121887 = i_58193; (t121887 * ({ const double t121886 = num(element(m3_58153, 8.0)); truthy(t121886) ? t121886 : 0.0; })); })));
(void)f239(q2_58161, element(m3_58153, 9.0), ax2_58150, undefined);
}
} }
double w_58162 = ({ const double t121888 = num(element(m3_58153, 4.0)); truthy(t121888) ? t121888 : 0.0; }); double t_58163 = (({ double t121890 = ({ const double t121889 = num(element(m3_58153, 3.0)); truthy(t121889) ? t121889 : 0.0; }); (t121890 * G.TAU6_678); }) / 360.0); Value U2_58164 = listed({Value((-std::sin(t_58163))), Value(std::cos(t_58163))}); Value H7_58165 = ({ const Value t121891 = P15_58157; ({ const Value t121892[] = {Value(function(w8648, "", 1, {U2_58164}, 2))}; invoke(t121891, NM(16), SITE(77746), t121892, uint32_t(1)); }); }); double h0_58166 = num(({ const Value t121893 = global(NM(14), SITE(77747)); ({ Arr* t121894 = array(1); spread(t121894, H7_58165); const Value t121894r = invoke(t121893, NM(134), SITE(77748), t121894->a, uint32_t(t121894->n)); keep(t121894); t121894r; }); })); double h1_58167 = num(({ const Value t121895 = global(NM(14), SITE(77749)); ({ Arr* t121896 = array(1); spread(t121896, H7_58165); const Value t121896r = invoke(t121895, NM(130), SITE(77750), t121896->a, uint32_t(t121896->n)); keep(t121896); t121896r; }); })); Value a2_58168 = element(P15_58157, 0.0); Value b_58169 = element(P15_58157, ({ double t121897 = (num(lengthOf(P15_58157, SITE(77751))) - 1.0); Jmin(t121897, Jmax(1.0, (Jround((num(lengthOf(P15_58157, SITE(77752))) / n3_58155)) - 1.0))); })); double l_58170 = ({ const double t121901 = ({ double t121900 = ({ Value t121898 = element(b_58169, 0.0); (num(t121898) - num(element(a2_58168, 0.0))); }); Jhypot(t121900, ({ Value t121899 = element(b_58169, 1.0); (num(t121899) - num(element(a2_58168, 1.0))); })); }); truthy(t121901) ? t121901 : 1.0; });
double nx_58171 = ((-({ Value t121902 = element(b_58169, 1.0); (num(t121902) - num(element(a2_58168, 1.0))); })) / l_58170); double ny_58172 = (({ Value t121903 = element(b_58169, 0.0); (num(t121903) - num(element(a2_58168, 0.0))); }) / l_58170);
if (((ny_58172 < (-0.05)) || ((std::fabs(ny_58172) <= 0.05) && (nx_58171 > 0.0)))) {
{
(void)(nx_58171 = (-nx_58171));
(void)(ny_58172 = (-ny_58172));
}
}
return made(SHAPE(1453), {p_58154, Value(w_58162), Value(equal(element(m3_58153, 5.0), TX(246))), Value((equal(element(m3_58153, 1.0), TX(2)) ? 1.0 : num(element(m3_58153, 1.0)))), element(m3_58153, 2.0), (truthy(t_58163) ? listed({Value((num(element(U2_58164, 0.0)) * h1_58167)), Value((num(element(U2_58164, 1.0)) * h1_58167))}) : listed({Value(0.0), element(B14_58156, 3.0)})), (truthy(t_58163) ? listed({Value((num(element(U2_58164, 0.0)) * h0_58166)), Value((num(element(U2_58164, 1.0)) * h0_58166))}) : listed({Value(0.0), element(B14_58156, 1.0)})), listed({Value(nx_58171), Value(ny_58172)}), P15_58157, B14_58156, Value(beside8_58152)});
}
// at19 25405
Value f8707(Value i_58321, Value shut3_58315, Value a2_58314, Value n3_58316) { 
return (truthy(shut3_58315) ? element(a2_58314, Jmod(num(add(i_58321, n3_58316)), num(n3_58316))) : element(a2_58314, Jmax(0.0, Jmin((num(n3_58316) - 1.0), num(i_58321)))));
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
// bonnet 27194
Value w8791(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58730 = c[0]; 
Value s2_58731 = ({ const Value t125927[] = {TX(8847)}; call(G.half_737, undefined, t125927, uint32_t(1)); });
(void)({ const Value t125928 = P15_58730; ({ const Value t125929[] = {s2_58731, listed({Value(168.0), Value(186.0), Value(196.0)}), Value(0.1)}; invoke(t125928, NM(116), SITE(79166), t125929, uint32_t(3)); }); });
(void)({ const Value t125930 = P15_58730; ({ const Value t125931[] = {({ const Value t125932[] = {TX(8848)}; call(G.arch_738, undefined, t125932, uint32_t(1)); }), Value(0.8), TX(70), Value(0.75)}; invoke(t125930, NM(117), SITE(79167), t125931, uint32_t(4)); }); });
(void)({ const Value t125933 = P15_58730; ({ const Value t125934[] = {({ const Value t125935[] = {TX(8849)}; call(G.run2_740, undefined, t125935, uint32_t(1)); }), Value(0.5), TX(92), Value(0.3)}; invoke(t125933, NM(117), SITE(79168), t125934, uint32_t(4)); }); });
Value n3_58732 = ({ const Value t125936[] = {TX(8850)}; call(G.half_737, undefined, t125936, uint32_t(1)); });
(void)({ const Value t125937 = P15_58730; ({ const Value t125938[] = {n3_58732, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t125937, NM(116), SITE(79169), t125938, uint32_t(2)); }); });
(void)({ const Value t125939 = P15_58730; ({ const Value t125940[] = {n3_58732, Value((-34.0)), Value((-13.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t125939, NM(127), SITE(79170), t125940, uint32_t(4)); }); });
return undefined;
}
// function 27530
Value w8822(const Call& c) { Globals& G = *now_; (void)c;     Value t_58865 = c[0]; 
Value w_58866 = ({ const Value t126389 = ({ const Value t126388 = t_58865; invoke(t126388, NM(328), SITE(79363), nullptr, uint32_t(0)); }); ({ const Value t126390[] = {regex(TX(8893), "")}; invoke(t126389, NM(20), SITE(79364), t126390, uint32_t(1)); }); }); bool one11_58867 = equal(element(w_58866, 0.0), TX(2595));
if (one11_58867) {
(void)({ const Value t126391 = w_58866; invoke(t126391, NM(224), SITE(79365), nullptr, uint32_t(0)); });
}
if (equal(element(w_58866, 0.0), TX(273))) {
return made(SHAPE(1467), {({ const Value t126392[] = {element(w_58866, 1.0)}; call(G.three_798, undefined, t126392, uint32_t(1)); }), ({ const Value t126393[] = {element(w_58866, 2.0)}; call(G.three_798, undefined, t126393, uint32_t(1)); }), element(w_58866, 3.0)});
}
if (equal(element(w_58866, 0.0), TX(1784))) {
return made(SHAPE(1468), {({ const Value t126394[] = {element(w_58866, 1.0)}; call(G.three_798, undefined, t126394, uint32_t(1)); }), ({ const Value t126395[] = {element(w_58866, 2.0)}; call(G.three_798, undefined, t126395, uint32_t(1)); }), Value(num(element(w_58866, 3.0))), element(w_58866, 4.0)});
}
return made(SHAPE(1469), {Value(one11_58867), (equal(element(w_58866, 0.0), TX(4716)) ? TX(8894) : element(w_58866, 0.0)), Value(num(element(w_58866, 1.0))), ({ const Value t126398 = ({ const Value t126396 = w_58866; ({ const Value t126397[] = {Value(2.0)}; invoke(t126396, NM(74), SITE(79366), t126397, uint32_t(1)); }); }); ({ const Value t126399[] = {G.three_798}; invoke(t126398, NM(16), SITE(79367), t126399, uint32_t(1)); }); })});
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
// F6 31635
Value f9014(double d_59890) { Globals& G = *now_; 
return ({ const Value t132669[] = {glue({TX(122), Value((67.4 - d_59890)), TX(10136), Value((67.4 - d_59890)), TX(10137), Value((67.2 - d_59890)), TX(10138), Value((65.4 - d_59890)), TX(10139), Value((65.2 - d_59890)), TX(10140), Value((65.4 - d_59890)), TX(124), Value((86.0 + d_59890)), TX(1), Value((65.6 - d_59890)), TX(67), Value((88.6 + d_59890)), TX(10141), Value((89.0 + d_59890)), TX(6919), Value((89.2 + d_59890)), TX(10142), Value((89.0 + d_59890)), TX(1), Value((82.6 + d_59890)), TX(67), Value((87.4 + d_59890)), TX(1), Value((83.6 + d_59890)), TX(10143), Value((83.7 + d_59890)), TX(9214), Value((84.3 + d_59890)), TX(7112), Value((84.4 + d_59890)), TX(160), Value((84.4 + d_59890))})}; call(G.sym_803, undefined, t132669, uint32_t(1)); });
}
// lens2 33159
Value w9063(const Call& c) { (void)c;     Value P15_60305 = c[0]; Value d_60306 = c[1]; Value y02_60307 = c[2]; Value y12_60308 = c[3]; 
return ({ const Value t135285 = P15_60305; ({ const Value t135286[] = {d_60306, y02_60307, y12_60308, listed({listed({Value(0.0), TX(70), Value(0.22)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t135285, NM(135), SITE(82840), t135286, uint32_t(4)); }); });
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
// draw 35257
Value w9168(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60933 = c[0]; Value L5_60934 = c[1]; Value X_60935 = c[2]; 
Value q2_60936 = ({ const Value t139294[] = {Value((num(L5_60934) * 0.5))}; call(X_60935, undefined, t139294, uint32_t(1)); });
(void)({ const Value t139295[] = {P15_60933, Value((num(q2_60936) * 0.52)), Value((num(q2_60936) * 0.44)), Value(4.0), Value((num(L5_60934) - 4.0)), Value((-9.0)), Value(18.0), made(SHAPE(1488), {Value((num(L5_60934) * 0.3)), Value((num(L5_60934) * 0.5))})}; call(G.swell_923, undefined, t139295, uint32_t(8)); });
(void)({ const Value t139296[] = {P15_60933, Value((num(q2_60936) * 0.72)), Value((num(L5_60934) * 0.3)), Value((num(L5_60934) * 0.62)), Value((num(q2_60936) * 0.15)), Value(7.0)}; call(G.slits_931, undefined, t139296, uint32_t(6)); });
(void)({ const Value t139297[] = {P15_60933, listed({listed({Value((-31.0)), Value((num(L5_60934) * 0.42))}), listed({Value(31.0), Value((num(L5_60934) * 0.42))}), listed({Value(35.0), Value((num(L5_60934) * 0.6))}), listed({Value((-35.0)), Value((num(L5_60934) * 0.6))})}), made(SHAPE(1490), {Value(1.0), Value(0.35), Value(2.2)})}; call(G.hole3_930, undefined, t139297, uint32_t(3)); });
(void)({ const Value t139298 = P15_60933; ({ const Value t139299[] = {glue({TX(89), ({ const Value t139300[] = {Value((-num(q2_60936)))}; call(G.N3_922, undefined, t139300, uint32_t(1)); }), TX(1), ({ const Value t139301[] = {Value((num(L5_60934) * 0.8))}; call(G.N3_922, undefined, t139301, uint32_t(1)); }), TX(69), ({ const Value t139302[] = {q2_60936}; call(G.N3_922, undefined, t139302, uint32_t(1)); }), TX(1), ({ const Value t139303[] = {Value((num(L5_60934) * 0.8))}; call(G.N3_922, undefined, t139303, uint32_t(1)); })}), Value(0.6), TX(70), Value(0.8)}; invoke(t139298, NM(117), SITE(84191), t139299, uint32_t(4)); }); });
(void)({ const Value t139304 = P15_60933; ({ const Value t139305[] = {glue({TX(89), ({ const Value t139306[] = {Value((num(q2_60936) * 0.46))}; call(G.N3_922, undefined, t139306, uint32_t(1)); }), TX(6916), ({ const Value t139307[] = {Value((num(q2_60936) * 0.46))}; call(G.N3_922, undefined, t139307, uint32_t(1)); }), TX(1), ({ const Value t139308[] = {Value((num(L5_60934) * 0.8))}; call(G.N3_922, undefined, t139308, uint32_t(1)); })}), Value(0.6), TX(70), Value(0.8)}; invoke(t139304, NM(128), SITE(84192), t139305, uint32_t(4)); }); });
for (Walk t139309(listed({listed({Value(0.4), Value(0.76)}), listed({Value(0.4), Value(0.1)}), listed({Value(0.88), Value(0.76)})})); t139309.next();) { const Value t139310 = listOf(t139309.now()); Value x_60937 = element(t139310, 0.0); Value y_60938 = element(t139310, 1.0);
(void)({ const Value t139311 = P15_60933; ({ const Value t139312[] = {({ const Value t139313[] = {Value(((num(q2_60936) * num(x_60937)) - 1.5)), Value(((num(L5_60934) * num(y_60938)) - 1.5)), Value(((num(q2_60936) * num(x_60937)) + 1.5)), Value(((num(L5_60934) * num(y_60938)) + 1.5)), Value(1.4)}; call(G.box6_932, undefined, t139313, uint32_t(5)); }), TX(116)}; invoke(t139311, NM(129), SITE(84193), t139312, uint32_t(2)); }); });
}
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
// door 36279
Value w9292(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61523 = c[0]; 
Value I2_61524 = TX(11413); Value M7_61525 = listed({listed({Value(0.0), listed({Value(84.0), Value(88.0), Value(91.0)})}), listed({Value(0.5), listed({Value(136.0), Value(140.0), Value(143.0)})}), listed({Value(1.0), listed({Value(106.0), Value(110.0), Value(113.0)})})});
(void)({ const Value t140864 = D11_61523; ({ const Value t140865[] = {I2_61524, M7_61525}; invoke(t140864, NM(127), SITE(84776), t140865, uint32_t(2)); }); });
(void)({ const Value t140866 = D11_61523; ({ const Value t140867[] = {I2_61524, Value(0.6), TX(152), Value(0.85)}; invoke(t140866, NM(48), SITE(84777), t140867, uint32_t(4)); }); });
(void)({ const Value t140868 = D11_61523; ({ const Value t140869[] = {({ const Value t140870 = D11_61523; ({ const Value t140871[] = {Value(12.0), Value(12.5), Value(2.4)}; invoke(t140870, NM(15), SITE(84778), t140871, uint32_t(3)); }); }), TX(116), Value(1.0), Value(1.0)}; invoke(t140868, NM(116), SITE(84779), t140869, uint32_t(4)); }); });
(void)({ const Value t140872 = D11_61523; ({ const Value t140873[] = {TX(11414), Value(1.7), TX(116), Value(1.0), Value(3.0)}; invoke(t140872, NM(117), SITE(84780), t140873, uint32_t(5)); }); });
(void)({ const Value t140874 = D11_61523; ({ const Value t140875[] = {TX(11415), Value(0.35), TX(92), Value(0.5), Value(3.0)}; invoke(t140874, NM(117), SITE(84781), t140875, uint32_t(5)); }); });
(void)({ const Value t140876[] = {D11_61523, Value(30.0), Value(12.5), Value(7.0), Value(7.0)}; call(G.crank2_955, undefined, t140876, uint32_t(5)); });
(void)({ const Value t140877 = D11_61523; ({ const Value t140878[] = {TX(11416), listed({Value(44.0), Value(45.0), Value(48.0)}), Value(1.0), Value(5.0)}; invoke(t140877, NM(116), SITE(84782), t140878, uint32_t(4)); }); });
(void)({ const Value t140879 = D11_61523; ({ const Value t140880[] = {TX(11417), Value(0.6), listed({Value(116.0), Value(118.0), Value(120.0)}), Value(0.6), Value(5.0)}; invoke(t140879, NM(117), SITE(84783), t140880, uint32_t(5)); }); });
{ double i_61526 = 0.0;
for (; (i_61526 < 6.0); (i_61526 = (i_61526 + 1.0))) {
(void)({ const Value t140882 = D11_61523; ({ const Value t140883[] = {listed({listed({Value(4.0), Value((30.0 + (i_61526 * 1.5)))}), listed({Value(22.0), Value((30.0 + (i_61526 * 1.5)))})}), Value(0.4), listed({Value(80.0), Value(82.0), Value(84.0)}), Value(0.7)}; invoke(t140882, NM(117), SITE(84784), t140883, uint32_t(4)); }); });
} }
(void)({ const Value t140884 = D11_61523; ({ const Value t140885[] = {TX(11418), Value(0.4), TX(152), Value(0.5)}; invoke(t140884, NM(48), SITE(84785), t140885, uint32_t(4)); }); });
return undefined;
}
// door 37065
Value w9343(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61686 = c[0]; 
(void)({ const Value t141866 = D11_61686; ({ const Value t141867[] = {TX(11555), TX(120)}; invoke(t141866, NM(116), SITE(85250), t141867, uint32_t(2)); }); });
(void)({ const Value t141868 = D11_61686; ({ const Value t141869[] = {TX(11556), Value(0.5), TX(70), Value(0.7)}; invoke(t141868, NM(117), SITE(85251), t141869, uint32_t(4)); }); });
Value I2_61687 = TX(11557);
(void)({ const Value t141870 = D11_61686; ({ const Value t141871[] = {I2_61687, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t141870, NM(116), SITE(85252), t141871, uint32_t(2)); }); });
(void)({ const Value t141872 = D11_61686; ({ const Value t141873[] = {I2_61687, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t141872, NM(48), SITE(85253), t141873, uint32_t(4)); }); });
for (Walk t141874(listed({listed({Value(14.0), Value(22.0)}), listed({Value(30.0), Value(17.0)}), listed({Value(48.0), Value(33.0)}), listed({Value(22.0), Value(33.0)})})); t141874.next();) { const Value t141875 = listOf(t141874.now()); Value b_61688 = element(t141875, 0.0); Value h4_61689 = element(t141875, 1.0);
{
(void)({ const Value t141876 = D11_61686; ({ const Value t141877[] = {({ const Value t141878 = D11_61686; ({ const Value t141879[] = {b_61688, h4_61689, Value(1.0)}; invoke(t141878, NM(15), SITE(85254), t141879, uint32_t(3)); }); }), TX(70), Value(1.0), Value(1.0)}; invoke(t141876, NM(116), SITE(85255), t141877, uint32_t(4)); }); });
(void)({ const Value t141880 = D11_61686; ({ const Value t141881[] = {({ const Value t141882 = D11_61686; ({ const Value t141883[] = {b_61688, h4_61689, Value(1.0)}; invoke(t141882, NM(15), SITE(85256), t141883, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.6), Value(1.0)}; invoke(t141880, NM(48), SITE(85257), t141881, uint32_t(5)); }); });
}
}
(void)({ const Value t141884[] = {D11_61686, Value(15.0), Value(26.0), Value(6.0), Value((-4.0)), listed({Value(120.0), Value(126.0), Value(130.0)})}; call(G.crank5_969, undefined, t141884, uint32_t(6)); });
(void)({ const Value t141885 = D11_61686; ({ const Value t141886[] = {({ const Value t141887 = D11_61686; ({ const Value t141888[] = {Value(38.0), Value(5.0), Value(49.0), Value(7.4), Value(1.0)}; invoke(t141887, NM(488), SITE(85258), t141888, uint32_t(5)); }); }), TX(70)}; invoke(t141885, NM(116), SITE(85259), t141886, uint32_t(2)); }); });
(void)({ const Value t141889 = D11_61686; ({ const Value t141890[] = {({ const Value t141891 = D11_61686; ({ const Value t141892[] = {Value(39.0), Value(5.6), Value(48.0), Value(6.8), Value(0.6)}; invoke(t141891, NM(488), SITE(85260), t141892, uint32_t(5)); }); }), TX(152), Value(0.8), Value(1.0)}; invoke(t141889, NM(116), SITE(85261), t141890, uint32_t(4)); }); });
(void)({ const Value t141893 = D11_61686; ({ const Value t141894[] = {TX(11558), listed({Value(120.0), Value(127.0), Value(131.0)})}; invoke(t141893, NM(116), SITE(85262), t141894, uint32_t(2)); }); });
(void)({ const Value t141895 = D11_61686; ({ const Value t141896[] = {TX(11559), Value(0.8), listed({Value(196.0), Value(201.0), Value(204.0)}), Value(0.9)}; invoke(t141895, NM(117), SITE(85263), t141896, uint32_t(4)); }); });
(void)({ const Value t141897 = D11_61686; ({ const Value t141898[] = {TX(11560), Value(0.4), TX(70), Value(0.6)}; invoke(t141897, NM(117), SITE(85264), t141898, uint32_t(4)); }); });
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
// function 39648
Value w9508(const Call& c) { (void)c;   const double X_62495 = num(c.fn->held_()[0]);  Value q2_62497 = c[0]; 
return Value(((equal(get(q2_62497, NM(83), SITE(86628)), TX(486)) && (X_62495 > (num(get(q2_62497, NM(103), SITE(86629))) - 40.0))) && less(Value(X_62495), add(get(q2_62497, NM(101), SITE(86630)), Value(40.0)), 0)));
}
// blocks 40446
Value w9571(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62816 = c[0]; Value l_62817 = c[1]; Value T6_62818 = c[2]; 
Value p_62819 = element(l_62817, 0.0); Value P15_62820 = f419(K2_62816, made(SHAPE(76), {get(p_62819, NM(7), SITE(87024)), get(p_62819, NM(8), SITE(87025)), get(T6_62818, NM(302), SITE(87026)), ({ const Value t144543[] = {K2_62816, get(T6_62818, NM(522), SITE(87027))}; call(G.matAt_1150, undefined, t144543, uint32_t(2)); }), get(T6_62818, NM(190), SITE(87028)), get(T6_62818, NM(61), SITE(87029))}), undefined); Value k_62821 = ({ const Value t144544 = T6_62818; ({ const Value t144545[] = {Value(4.0)}; invoke(t144544, NM(61), SITE(87030), t144545, uint32_t(1)); }); }); Value church3_62822 = ({ const bool t144547 = !truthy(get(K2_62816, NM(1727), SITE(87031))); !t144547 ? Value(t144547) : ({ const Value t144546[] = {K2_62816, get(T6_62818, NM(522), SITE(87032)), get(T6_62818, NM(127), SITE(87033)), Value(104.0)}; call(G.kindAt_1142, undefined, t144546, uint32_t(4)); }); });
if (truthy(church3_62822)) {
(void)({ const Value t144548[] = {P15_62820, church3_62822, Value(104.0), get(T6_62818, NM(61), SITE(87034)), Value(double(i32(num(get(T6_62818, NM(127), SITE(87035)))) & i32(511.0)))}; call(G.paintChurch_1140, undefined, t144548, uint32_t(5)); });
} else {
if (less(k_62821, Value(0.1), 0)) {
{
(void)({ const Value t144549 = P15_62820; ({ const Value t144550[] = {Value(16.0), Value((-3.0)), Value(26.0), Value(74.0), listed({Value(128.0), Value(144.0), Value(150.0)})}; invoke(t144549, NM(488), SITE(87036), t144550, uint32_t(5)); }); });
(void)({ const Value t144551 = P15_62820; ({ const Value t144552[] = {Value(18.0), Value(4.0), Value(7.0), Value(19.0), Value(3.4), Value(3.6), Value(2.2), Value(2.3), Value(double(i32(num(get(T6_62818, NM(127), SITE(87037)))) & i32(511.0))), made(SHAPE(1520), {Value(0.92)})}; invoke(t144551, NM(495), SITE(87038), t144552, uint32_t(10)); }); });
(void)({ const Value t144553 = P15_62820; ({ const Value t144554[] = {Value(29.0), Value(73.0), Value(2.0), listed({Value(230.0), Value(60.0), Value(50.0)})}; invoke(t144553, NM(133), SITE(87039), t144554, uint32_t(4)); }); });
}
} else {
{ Box* e_62823 = box(Value(0.0));
for (bool t144555 = false;; t144555 = true) { if (t144555) { e_62823 = box(e_62823->v); (e_62823->v = Value((num(e_62823->v) + 1.0)));
 } if (!less(e_62823->v, Value(4.0), 0)) break;
{
double a2_62825 = (num(e_62823->v) * 24.0); double H7_62826 = (17.0 + (7.0 * num(f9572(1.0, T6_62818, e_62823)))); Value q2_62827 = ({ Value t144556 = listed({listed({Value(192.0), Value(176.0), Value(150.0)}), listed({Value(178.0), Value(150.0), Value(126.0)}), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(168.0), Value(164.0), Value(156.0)})}); element(t144556, double(i32((num(f9572(2.0, T6_62818, e_62823)) * 4.0)) | i32(0.0))); });
(void)({ const Value t144557 = P15_62820; ({ const Value t144558[] = {Value(a2_62825), Value((-3.0)), Value(23.6), Value((H7_62826 + 3.0)), q2_62827}; invoke(t144557, NM(488), SITE(87040), t144558, uint32_t(5)); }); });
if (less(f9572(3.0, T6_62818, e_62823), Value(0.6), 0)) {
(void)({ const Value t144559 = P15_62820; ({ const Value t144560[] = {listed({listed({Value((a2_62825 - 0.4)), Value(H7_62826)}), listed({Value((a2_62825 + 3.0)), Value((H7_62826 + 5.0))}), listed({Value((a2_62825 + 20.6)), Value((H7_62826 + 5.0))}), listed({Value((a2_62825 + 24.0)), Value(H7_62826)})}), ({ const Value t144561 = P15_62820; ({ const Value t144562[] = {listed({Value(112.0), Value(86.0), Value(78.0)})}; invoke(t144561, NM(491), SITE(87041), t144562, uint32_t(1)); }); })}; invoke(t144559, NM(487), SITE(87042), t144560, uint32_t(2)); }); });
}
(void)({ const Value t144563 = P15_62820; ({ const Value t144564[] = {Value((a2_62825 + 1.6)), Value(1.4), Value(8.0), Value((Jround((H7_62826 / 3.4)) - 1.0)), Value(2.7), Value(3.4), Value(1.3), Value(1.8), Value(double(i32(num(({ double t144565 = (num(get(T6_62818, NM(127), SITE(87043))) * 5.0); add(Value(t144565), e_62823->v); }))) & i32(1023.0)))}; invoke(t144563, NM(495), SITE(87044), t144564, uint32_t(9)); }); });
}
} }
}
}
return undefined;
}
// people 40488
Value w9583(const Call& c) { (void)c;     Value K2_62857 = c[0]; Value i_62858 = c[1]; Value z_62859 = c[2]; Value l_62860 = c[3]; 
if (less(get(get(K2_62857, NM(207), SITE(87092)), NM(577), SITE(87093)), Value((-14.0)), 0)) {
return undefined;
}
for (Walk t144604(l_62860); t144604.next();) { const Value t144605 = listOf(t144604.now()); Value a2_62861 = element(t144605, 0.0); Value o_62862 = element(t144605, 1.0); Value t144606 = element(t144605, 2.0); if (t144606.undef()) t144606 = Value(0.0); Value e_62863 = t144606;
(void)({ const Value t144607 = K2_62857; ({ const Value t144608[] = {add(get(i_62858, NM(103), SITE(87094)), a2_62861), z_62859, ({ Obj* t144609 = object(3); copyInto(t144609, ({ const Value t144610 = K2_62857; ({ const Value t144611[] = {Value(double(i32(num(add(Value(double(i32(num(({ Value t144612 = get(i_62858, NM(516), SITE(87095)); add(t144612, Value((num(a2_62861) * 7.0))); }))) | i32(0.0))), e_62863))) & i32(4095.0)))}; invoke(t144610, NM(578), SITE(87096), t144611, uint32_t(1)); }); })); t144609->put(NM(370), Value((truthy(double(i32(num(a2_62861)) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t144609, o_62862); Value{t144609}; })}; invoke(t144607, NM(579), SITE(87097), t144608, uint32_t(3)); }); });
}
return undefined;
}
// ec 40953
Value w9629(const Call& c) { Globals& G = *now_; (void)c;     Value p_63123 = c[0]; 
return ({ const Value t145303[] = {Value((Jround((num(p_63123) * 168.6)) * 10.0)), TX(1)}; call(G.dots_1192, undefined, t145303, uint32_t(2)); });
}
// german 41109
Value w9645(const Call& c) { Globals& G = *now_; (void)c;     Value i_63161 = c[0]; 
if (equal(get(i_63161, NM(256), SITE(87555)), TX(525))) {
return ((Jmod(num(({ const Value t145351 = get(i_63161, NM(716), SITE(87557)); !t145351.none() ? t145351 : ({ const Value t145350 = get(i_63161, NM(516), SITE(87558)); truthy(t145350) ? t145350 : Value(0.0); }); })), 3.0) == 0.0) ? TX(176) : ({ const Value t145349 = ({ Value t145348 = G.AGE_1220; element(t145348, get(i_63161, NM(623), SITE(87556))); }); truthy(t145349) ? t145349 : TX(11658); }));
}
Value u_63162 = ({ const Value t145352[] = {({ const Value t145353 = get(i_63161, NM(516), SITE(87559)); truthy(t145353) ? t145353 : Value(0.0); }), Value(91.0)}; call(G.hash_268, undefined, t145352, uint32_t(2)); }); bool odd3_63163 = !(Jmod(num(({ const Value t145355 = get(i_63161, NM(716), SITE(87560)); !t145355.none() ? t145355 : ({ const Value t145354 = get(i_63161, NM(516), SITE(87561)); truthy(t145354) ? t145354 : Value(0.0); }); })), 2.0) == 0.0); Value t_63164 = ({ const Value t145356 = G.STREETS_1219; ({ const Value t145357[] = {get(i_63161, NM(623), SITE(87562))}; invoke(t145356, NM(84), SITE(87563), t145357, uint32_t(1)); }); }); Value l_63165 = ({ const Value t145358 = G.LOWLAND_1217; ({ const Value t145359[] = {get(i_63161, NM(623), SITE(87564))}; invoke(t145358, NM(84), SITE(87565), t145359, uint32_t(1)); }); });
if (odd3_63163) {
return (truthy(({ const bool t145360 = less(u_63162, Value(0.85), 0); t145360 ? Value(t145360) : get(i_63161, NM(177), SITE(87566)); })) ? TX(533) : TX(2));
}
double c2_63166 = (truthy(({ const Value t145363 = t_63164; truthy(t145363) ? t145363 : ({ const Value t145361 = G.STEEP_1218; ({ const Value t145362[] = {get(i_63161, NM(623), SITE(87567))}; invoke(t145361, NM(84), SITE(87568), t145362, uint32_t(1)); }); }); })) ? 0.0 : (truthy(l_63165) ? 0.7 : 0.35)); double f3_63167 = (truthy(c2_63166) ? (truthy(l_63165) ? 0.22 : 0.5) : 0.85);
return (truthy(({ const bool t145364 = less(u_63162, Value(f3_63167), 0); t145364 ? Value(t145364) : get(i_63161, NM(177), SITE(87569)); })) ? TX(534) : (less(u_63162, Value((f3_63167 + c2_63166)), 0) ? TX(524) : TX(2)));
}
// alps 41140
Value w9655(const Call& c) { Globals& G = *now_; (void)c;     Value i_63181 = c[0]; 
return (equal(get(i_63181, NM(256), SITE(87594)), TX(525)) ? TX(2) : ({ const Value t145392 = ({ const Value t145391[] = {i_63181, listed({listed({TX(11664), G.PASS_1232}), listed({TX(2300), G.SUNNY_1233})})}; call(G.second3_1240, undefined, t145391, uint32_t(2)); }); truthy(t145392) ? t145392 : TX(2); }));
}
// row9 42164
Value f9794(Value f3_63770, double n3_63771, double peak3_63739, double W9_63738) { 
Value g_63772 = Value(array());
{ double e_63773 = 0.0;
for (; (e_63773 <= n3_63771); (e_63773 = (e_63773 + 1.0))) {
{
double a3_63774 = ((peak3_63739 - W9_63738) + (((2.0 * W9_63738) * e_63773) / n3_63771));
(void)({ const Value t146981 = g_63772; ({ const Value t146982[] = {listed({Value(a3_63774), ({ const Value t146983[] = {Value(a3_63774), Value(e_63773)}; call(f3_63770, undefined, t146983, uint32_t(2)); })})}; invoke(t146981, NM(2), SITE(88603), t146982, uint32_t(1)); }); });
}
} }
return g_63772;
}
// function 42224
Value w9808(const Call& c) { (void)c;     Value p_63829 = c[0]; 
return element(p_63829, 0.0);
}
// band 43030
Value w9854(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64174 = c[0]; Value q2_64175 = c[1]; Value T6_64176 = c[2]; 
const Value t148180 = K2_64174; needObject(t148180); Value c2_64177 = get(t148180, NM(186), SITE(89486)); const Value t148181 = T6_64176; needObject(t148181); Value m3_64178 = get(t148181, NM(302), SITE(89487));
{ double j_64179 = 0.0;
for (; (j_64179 < 9.0); (j_64179 = (j_64179 + 1.0))) {
{
Value X_64180 = ({ Value t148183 = get(q2_64175, NM(103), SITE(89488)); add(t148183, Value(((j_64179 - 4.0) * 1.35))); }); const Value t148186 = listOf(({ const Value t148184 = T6_64176; ({ const Value t148185[] = {X_64180}; invoke(t148184, NM(81), SITE(89489), t148185, uint32_t(1)); }); })); Value x_64181 = element(t148186, 0.0); Value y_64182 = element(t148186, 1.0);
(void)({ const Value t148187 = K2_64174; ({ const Value t148188[] = {X_64180, get(q2_64175, NM(522), SITE(89490)), made(SHAPE(1549), {TX(11709), TX(11710), Value(2.0), TX(11711), Value(1.0), TX(1078)})}; invoke(t148187, NM(579), SITE(89491), t148188, uint32_t(3)); }); });
(void)({ const Value t148192 = ({ const Value t148191 = ({ const Value t148189 = T6_64176; ({ const Value t148190[] = {listed({Value(214.0), Value(174.0), Value(84.0)})}; invoke(t148189, NM(204), SITE(89492), t148190, uint32_t(1)); }); }); set(c2_64177, NM(27), t148191, SITE(89493)); t148191; }); set(c2_64177, NM(289), t148192, SITE(89494)); t148192; });
if ((Jmod(j_64179, 4.0) == 3.0)) {
{
(void)({ const Value t148195 = ({ const Value t148193 = T6_64176; ({ const Value t148194[] = {listed({Value(210.0), Value(60.0), Value(50.0)})}; invoke(t148193, NM(204), SITE(89495), t148194, uint32_t(1)); }); }); set(c2_64177, NM(27), t148195, SITE(89496)); t148195; });
(void)({ const Value t148196 = c2_64177; invoke(t148196, NM(119), SITE(89497), nullptr, uint32_t(0)); });
(void)({ const Value t148197 = c2_64177; ({ const Value t148198[] = {add(x_64181, Value((0.4 * num(m3_64178)))), Value((num(y_64182) - (1.05 * num(m3_64178)))), Value((0.2 * num(m3_64178))), Value((0.42 * num(m3_64178))), Value(0.0), Value(0.0), Value(G.TAU11_1281)}; invoke(t148197, NM(324), SITE(89498), t148198, uint32_t(7)); }); });
(void)({ const Value t148199 = c2_64177; invoke(t148199, NM(204), SITE(89499), nullptr, uint32_t(0)); });
(void)({ const Value t148200 = get(T6_64176, NM(190), SITE(89500)); set(c2_64177, NM(289), t148200, SITE(89501)); t148200; });
(void)({ const double t148201 = 0.7; set(c2_64177, NM(290), Value(t148201), SITE(89502)); t148201; });
(void)({ const Value t148202 = c2_64177; invoke(t148202, NM(291), SITE(89503), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const double t148203 = Jmax(1.0, (0.07 * num(m3_64178))); set(c2_64177, NM(290), Value(t148203), SITE(89504)); t148203; });
(void)({ const Value t148204 = c2_64177; invoke(t148204, NM(119), SITE(89505), nullptr, uint32_t(0)); });
(void)({ const Value t148205 = c2_64177; ({ const Value t148206[] = {add(x_64181, Value((0.16 * num(m3_64178)))), Value((num(y_64182) - (1.5 * num(m3_64178))))}; invoke(t148205, NM(326), SITE(89506), t148206, uint32_t(2)); }); });
(void)({ const Value t148207 = c2_64177; ({ const Value t148208[] = {add(x_64181, Value((0.7 * num(m3_64178)))), Value((num(y_64182) - (1.46 * num(m3_64178))))}; invoke(t148207, NM(276), SITE(89507), t148208, uint32_t(2)); }); });
(void)({ const Value t148209 = c2_64177; invoke(t148209, NM(291), SITE(89508), nullptr, uint32_t(0)); });
(void)({ const Value t148210 = c2_64177; invoke(t148210, NM(119), SITE(89509), nullptr, uint32_t(0)); });
(void)({ const Value t148211 = c2_64177; ({ const Value t148212[] = {add(x_64181, Value((0.66 * num(m3_64178)))), Value((num(y_64182) - (1.47 * num(m3_64178))))}; invoke(t148211, NM(326), SITE(89510), t148212, uint32_t(2)); }); });
(void)({ const Value t148213 = c2_64177; ({ const Value t148214[] = {add(x_64181, Value((0.92 * num(m3_64178)))), Value((num(y_64182) - (1.64 * num(m3_64178))))}; invoke(t148213, NM(276), SITE(89511), t148214, uint32_t(2)); }); });
(void)({ const Value t148215 = c2_64177; ({ const Value t148216[] = {add(x_64181, Value((0.92 * num(m3_64178)))), Value((num(y_64182) - (1.3 * num(m3_64178))))}; invoke(t148215, NM(276), SITE(89512), t148216, uint32_t(2)); }); });
(void)({ const Value t148217 = c2_64177; invoke(t148217, NM(204), SITE(89513), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t148218 = K2_64174; ({ const Value t148219[] = {add(get(q2_64175, NM(103), SITE(89514)), Value(7.4)), get(q2_64175, NM(522), SITE(89515)), ({ Obj* t148220 = object(5); copyInto(t148220, ({ const Value t148221 = K2_64174; ({ const Value t148222[] = {get(q2_64175, NM(532), SITE(89516))}; invoke(t148221, NM(578), SITE(89517), t148222, uint32_t(1)); }); })); t148220->put(NM(361), TX(1417)); t148220->put(NM(370), Value((-1.0))); t148220->put(NM(297), Value(2.0)); t148220->put(NM(597), TX(11711)); Value{t148220}; })}; invoke(t148218, NM(579), SITE(89518), t148219, uint32_t(3)); }); });
return undefined;
}
// climbers 43240
Value w9864(const Call& c) { (void)c;     Value K2_64266 = c[0]; Value q2_64267 = c[1]; 
(void)({ const Value t148573 = K2_64266; ({ const Value t148574[] = {get(q2_64267, NM(103), SITE(89783)), get(q2_64267, NM(522), SITE(89784)), ({ Obj* t148575 = object(5); copyInto(t148575, ({ const Value t148576 = K2_64266; ({ const Value t148577[] = {get(q2_64267, NM(532), SITE(89785))}; invoke(t148576, NM(578), SITE(89786), t148577, uint32_t(1)); }); })); t148575->put(NM(297), Value(1.0)); t148575->put(NM(597), TX(11715)); t148575->put(NM(84), TX(510)); t148575->put(NM(790), TX(842)); Value{t148575}; })}; invoke(t148573, NM(579), SITE(89787), t148574, uint32_t(3)); }); });
(void)({ const Value t148578 = K2_64266; ({ const Value t148579[] = {add(get(q2_64267, NM(103), SITE(89788)), Value(1.4)), get(q2_64267, NM(522), SITE(89789)), ({ Obj* t148580 = object(6); copyInto(t148580, ({ const Value t148581 = K2_64266; ({ const Value t148582[] = {add(get(q2_64267, NM(532), SITE(89790)), Value(1.0))}; invoke(t148581, NM(578), SITE(89791), t148582, uint32_t(1)); }); })); t148580->put(NM(297), Value(1.0)); t148580->put(NM(597), TX(11716)); t148580->put(NM(84), TX(510)); t148580->put(NM(370), Value((-1.0))); t148580->put(NM(790), TX(11717)); Value{t148580}; })}; invoke(t148578, NM(579), SITE(89792), t148579, uint32_t(3)); }); });
(void)({ const Value t148583 = K2_64266; ({ const Value t148584[] = {made(SHAPE(521), {TX(11707), Value((num(get(q2_64267, NM(103), SITE(89793))) - 4.6)), Value(1.0), Value(0.0), Value(4.7), TX(11718), Value(0.0), Value(1.0), Value(true)}), get(q2_64267, NM(522), SITE(89794)), get(get(K2_64266, NM(515), SITE(89795)), NM(42), SITE(89796))}; invoke(t148583, NM(1604), SITE(89797), t148584, uint32_t(3)); }); });
return undefined;
}
// kindOf3 43546
Value w9876(const Call& c) { Globals& G = *now_; (void)c;     Value name_64366 = c[0]; Value t148915 = c[1]; if (t148915.undef()) t148915 = Value(0.0); Value seed2_64367 = t148915; 
return ({ const Value t148923 = ({ Value t148917; t148917 = ({ const Value t148920 = ({ const Value t148918 = G.KIND5_1310; ({ const Value t148919[] = {Value(function(w9877, "", 1, {name_64366}, 2))}; invoke(t148918, NM(208), SITE(90067), t148919, uint32_t(1)); }); }); if (t148920.none()) goto L148916; element(t148920, 1.0); }); L148916: t148917; }); truthy(t148923) ? t148923 : ({ Value t148922 = G.ALL2_1311; element(t148922, double(i32((num(({ const Value t148921[] = {seed2_64367, Value(71.0)}; call(G.hash_268, undefined, t148921, uint32_t(2)); })) * 5.0)) | i32(0.0))); }); });
}
// tollcastle 44613
Value w9940(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64946 = c[0]; Value i_64947 = c[1]; Value T6_64948 = c[2]; 
Value R6_64949 = ({ const Value t150607[] = {K2_64946}; call(G.river2_1313, undefined, t150607, uint32_t(1)); });
if (!truthy(R6_64949)) {
return undefined;
}
Value P15_64950 = ({ Value t150613 = ({ Obj* t150608 = object(2); copyInto(t150608, T6_64948); t150608->put(NM(8), ({ const Value t150609 = K2_64946; ({ const Value t150610[] = {get(R6_64949, NM(677), SITE(91064)), get(i_64947, NM(522), SITE(91065))}; invoke(t150609, NM(524), SITE(91066), t150610, uint32_t(2)); }); })); Value{t150608}; }); f419(K2_64946, t150613, made(SHAPE(273), {Value((less(({ const Value t150611 = T6_64948; ({ const Value t150612[] = {Value(1.0)}; invoke(t150611, NM(61), SITE(91067), t150612, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value w_64951 = listed({Value(226.0), Value(222.0), Value(210.0)});
(void)({ const Value t150614 = P15_64950; ({ const Value t150615[] = {listed({listed({Value((-34.0)), Value((-0.6))}), listed({Value((-28.0)), Value(1.8)}), listed({Value(30.0), Value(1.8)}), listed({Value(40.0), Value((-0.6))})}), listed({Value(126.0), Value(120.0), Value(106.0)})}; invoke(t150614, NM(487), SITE(91068), t150615, uint32_t(2)); }); });
(void)({ const Value t150616 = P15_64950; ({ const Value t150617[] = {listed({listed({Value((-23.0)), Value(1.0)}), listed({Value((-23.0)), Value(12.0)}), listed({Value(20.0), Value(12.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(1.0)})}), w_64951}; invoke(t150616, NM(487), SITE(91069), t150617, uint32_t(2)); }); });
(void)({ const Value t150618 = P15_64950; ({ const Value t150619[] = {listed({listed({Value((-24.0)), Value(11.8)}), listed({Value((-21.0)), Value(16.4)}), listed({Value(18.0), Value(16.4)}), listed({Value(28.0), Value(10.0)}), listed({Value(27.0), Value(8.8)}), listed({Value(20.0), Value(11.8)})}), ({ const Value t150620 = P15_64950; ({ const Value t150621[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t150620, NM(491), SITE(91070), t150621, uint32_t(1)); }); })}; invoke(t150618, NM(487), SITE(91071), t150619, uint32_t(2)); }); });
for (Walk t150622(listed({Value((-23.0)), Value((-11.0)), Value(1.0), Value(12.0)})); t150622.next();) { Value a2_64952 = t150622.now();
{
(void)({ const Value t150623 = P15_64950; ({ const Value t150624[] = {a2_64952, Value(11.0), Value(3.4), Value(5.0), w_64951}; invoke(t150623, NM(488), SITE(91072), t150624, uint32_t(5)); }); });
(void)({ const Value t150625 = P15_64950; ({ const Value t150626[] = {listed({listed({Value((num(a2_64952) - 0.4)), Value(16.0)}), listed({add(a2_64952, Value(1.7)), Value(20.4)}), listed({add(a2_64952, Value(3.8)), Value(16.0)})}), ({ const Value t150627 = P15_64950; ({ const Value t150628[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t150627, NM(491), SITE(91073), t150628, uint32_t(1)); }); })}; invoke(t150625, NM(487), SITE(91074), t150626, uint32_t(2)); }); });
}
}
(void)({ const Value t150629 = P15_64950; ({ const Value t150630[] = {Value((-6.0)), Value(12.0), Value(9.0), Value(17.0), w_64951}; invoke(t150629, NM(488), SITE(91075), t150630, uint32_t(5)); }); });
(void)({ const Value t150631 = P15_64950; ({ const Value t150632[] = {listed({listed({Value((-7.0)), Value(29.0)}), listed({Value((-1.5)), Value(35.0)}), listed({Value(4.0), Value(29.0)})}), ({ const Value t150633 = P15_64950; ({ const Value t150634[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t150633, NM(491), SITE(91076), t150634, uint32_t(1)); }); })}; invoke(t150631, NM(487), SITE(91077), t150632, uint32_t(2)); }); });
(void)({ const Value t150635 = P15_64950; ({ const Value t150636[] = {Value((-20.0)), Value(5.0), Value(9.0), Value(1.0), Value(4.6), Value(0.0), Value(1.0), Value(1.6), get(i_64947, NM(516), SITE(91078)), made(SHAPE(511), {Value(1.0), Value(0.7)})}; invoke(t150635, NM(495), SITE(91079), t150636, uint32_t(10)); }); });
(void)({ const Value t150637 = P15_64950; ({ const Value t150638[] = {Value((-4.0)), Value(16.0), Value(2.0), Value(3.0), Value(3.6), Value(4.0), Value(1.1), Value(1.6), add(get(i_64947, NM(516), SITE(91080)), Value(1.0))}; invoke(t150637, NM(495), SITE(91081), t150638, uint32_t(9)); }); });
(void)({ const Value t150639 = P15_64950; ({ const Value t150640[] = {listed({listed({Value((-23.0)), Value(1.0)}), listed({Value((-23.0)), Value(12.0)}), listed({Value(20.0), Value(12.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(1.0)})}), Value(0.4), Value(0.1)}; invoke(t150639, NM(493), SITE(91082), t150640, uint32_t(3)); }); });
(void)({ const Value t150641 = P15_64950; ({ const Value t150642[] = {listed({listed({Value((-6.0)), Value(12.0)}), listed({Value((-6.0)), Value(29.0)}), listed({Value(3.0), Value(29.0)}), listed({Value(3.0), Value(12.0)})}), Value(0.45), Value(0.1)}; invoke(t150641, NM(493), SITE(91083), t150642, uint32_t(3)); }); });
(void)({ const Value t150643 = P15_64950; ({ const Value t150644[] = {listed({listed({listed({Value(25.0), Value(9.0)}), listed({Value(25.0), Value(16.0)})})}), get(P15_64950, NM(190), SITE(91084)), Value(0.8)}; invoke(t150643, NM(210), SITE(91085), t150644, uint32_t(3)); }); });
(void)({ const Value t150645[] = {K2_64946, P15_64950, Value((-34.0)), Value(38.0), Value(4.0)}; call(G.mirror3_1042, undefined, t150645, uint32_t(5)); });
return undefined;
}
// merlons 44821
Value f9958(double a2_65070, double b_65071, double w_65072, Value q2_65073, Value P15_65062, Value T6_65056, double g_65057) { 
{ double e_65074 = 0.0;
for (; (e_65074 <= std::floor(((w_65072 / 2.4) - 0.5))); (e_65074 = (e_65074 + 1.0))) {
(void)({ const Value t151109 = P15_65062; ({ const Value t151110[] = {Value(((a2_65070 + (e_65074 * 2.4)) + 0.2)), Value((b_65071 - 0.1)), Value(1.3), Value(1.5), q2_65073, Value(((num(get(T6_65056, NM(302), SITE(91377))) * g_65057) > 1.2))}; invoke(t151109, NM(488), SITE(91378), t151110, uint32_t(6)); }); });
} }
return undefined;
}
// LEAFY 45831
Value w10051(const Call& c) { (void)c;     Value r4_65594 = c[0]; 
return (less(r4_65594, Value(0.55), 0) ? listed({TX(225), Value(8.0), Value(16.0)}) : (less(r4_65594, Value(0.72), 0) ? listed({TX(11728), Value(8.0), Value(15.0)}) : (less(r4_65594, Value(0.84), 0) ? listed({TX(1982), Value(14.0), Value(22.0)}) : listed({TX(24), Value(1.5), Value(4.0)}))));
}
// winter 45833
Value w10054(const Call& c) { (void)c;     Value e_65597 = c[0]; 
return Value(less(get(e_65597, NM(559), SITE(92048)), Value(0.4), 1));
}
// inside4 46314
Value w10084(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65661 = c[0]; Value K2_65662 = c[1]; Value a2_65663 = c[2]; Value b_65664 = c[3]; Value w_65665 = c[4]; Value h4_65666 = c[5]; Value i_65667 = c[6]; 

{ double r4_65671 = 0.0;
for (; (r4_65671 < 2.0); (r4_65671 = (r4_65671 + 1.0))) {
{
Value y_65672 = add(b_65664, Value((num(h4_65666) * (0.38 + (0.32 * r4_65671)))));
(void)({ const Value t152255 = P15_65661; ({ const Value t152256[] = {add(a2_65663, Value(0.1)), y_65672, Value((num(w_65665) - 0.2)), Value(0.05), f10085(listed({Value(104.0), Value(92.0), Value(80.0)}), K2_65662), Value(false)}; invoke(t152255, NM(488), SITE(92095), t152256, uint32_t(6)); }); });
{ double e_65673 = 0.0;
for (; ({ double t152258 = e_65673; (t152258 < ((num(w_65665) / 0.26) - 1.0)); }); (e_65673 = (e_65673 + 1.0))) {
if (less(({ const Value t152259[] = {i_65667, Value(r4_65671), Value(e_65673)}; call(G.hash_268, undefined, t152259, uint32_t(3)); }), Value(0.78), 0)) {
(void)({ const Value t152260 = P15_65661; ({ const Value t152261[] = {({ Value t152262 = add(a2_65663, Value(0.16)); add(t152262, Value((e_65673 * 0.26))); }), add(y_65672, Value(0.05)), Value((0.1 + (0.08 * num(({ const Value t152263[] = {i_65667, Value(e_65673), Value((r4_65671 + 3.0))}; call(G.hash_268, undefined, t152263, uint32_t(3)); }))))), Value((num(h4_65666) * (0.1 + (0.12 * num(({ const Value t152264[] = {i_65667, Value(e_65673), Value((r4_65671 + 5.0))}; call(G.hash_268, undefined, t152264, uint32_t(3)); })))))), f10085(({ Value t152266 = listed({listed({Value(150.0), Value(70.0), Value(58.0)}), listed({Value(86.0), Value(118.0), Value(84.0)}), listed({Value(190.0), Value(160.0), Value(90.0)}), listed({Value(90.0), Value(110.0), Value(140.0)})}); element(t152266, double(i32((num(({ const Value t152265[] = {i_65667, Value(e_65673), Value((r4_65671 + 7.0))}; call(G.hash_268, undefined, t152265, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), K2_65662), Value(false)}; invoke(t152260, NM(488), SITE(92096), t152261, uint32_t(6)); }); });
}
} }
}
} }
Value X_65669 = add(a2_65663, Value((num(w_65665) * (0.3 + (0.4 * num(({ const Value t152267[] = {i_65667, Value(9.0)}; call(G.hash_268, undefined, t152267, uint32_t(2)); })))))));
(void)({ const Value t152268 = P15_65661; ({ const Value t152269[] = {listed({listed({Value((num(X_65669) - 0.27)), b_65664}), listed({Value((num(X_65669) - 0.24)), add(b_65664, Value((num(h4_65666) * 0.42)))}), listed({Value((num(X_65669) - 0.08)), add(b_65664, Value((num(h4_65666) * 0.52)))}), listed({add(X_65669, Value(0.08)), add(b_65664, Value((num(h4_65666) * 0.52)))}), listed({add(X_65669, Value(0.24)), add(b_65664, Value((num(h4_65666) * 0.42)))}), listed({add(X_65669, Value(0.27)), b_65664})}), f10085(listed({Value(214.0), Value(210.0), Value(200.0)}), K2_65662), Value(false)}; invoke(t152268, NM(487), SITE(92097), t152269, uint32_t(3)); }); });
(void)({ const Value t152270 = P15_65661; ({ const Value t152271[] = {X_65669, add(add(b_65664, Value((num(h4_65666) * 0.52))), Value(0.13)), Value(0.13), f10085(listed({Value(176.0), Value(134.0), Value(110.0)}), K2_65662), Value(false)}; invoke(t152270, NM(349), SITE(92098), t152271, uint32_t(5)); }); });
return undefined;
}
// fleamarket 46789
Value w10122(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65926 = c[0]; Value q2_65927 = c[1]; Value T6_65928 = c[2]; 
Value P15_65929 = f419(K2_65926, T6_65928, undefined);
{ double e_65930 = 0.0;
for (; (e_65930 < 4.0); (e_65930 = (e_65930 + 1.0))) {
{
double a2_65931 = ((e_65930 - 1.5) * 4.0);
(void)({ const Value t152987[] = {P15_65929, Value((a2_65931 - 1.4)), Value(2.8)}; call(G.table_1392, undefined, t152987, uint32_t(3)); });
{ double u_65932 = 0.0;
for (; (u_65932 < 6.0); (u_65932 = (u_65932 + 1.0))) {
(void)({ const Value t152989 = P15_65929; ({ const Value t152990[] = {Value(((a2_65931 - 1.3) + (u_65932 * 0.45))), Value(0.8), Value(0.3), Value((0.2 + (0.4 * num(({ const Value t152991[] = {get(q2_65927, NM(532), SITE(92542)), Value(e_65930), Value(u_65932)}; call(G.hash_268, undefined, t152991, uint32_t(3)); }))))), ({ Value t152993 = listed({listed({Value(196.0), Value(160.0), Value(90.0)}), listed({Value(90.0), Value(120.0), Value(150.0)}), listed({Value(170.0), Value(70.0), Value(60.0)}), listed({Value(200.0), Value(200.0), Value(190.0)}), listed({Value(90.0), Value(80.0), Value(70.0)})}); element(t152993, double(i32((num(({ const Value t152992[] = {get(q2_65927, NM(532), SITE(92543)), Value(u_65932), Value(e_65930)}; call(G.hash_268, undefined, t152992, uint32_t(3)); })) * 5.0)) | i32(0.0))); }), Value(false)}; invoke(t152989, NM(488), SITE(92544), t152990, uint32_t(6)); }); });
} }
if (truthy(double(i32(e_65930) & i32(1.0)))) {
(void)({ const Value t152994[] = {P15_65929, Value(a2_65931), Value(2.6), Value(1.5), ({ Value t152995 = listed({listed({Value(120.0), Value(140.0), Value(90.0)}), listed({Value(196.0), Value(80.0), Value(60.0)})}); element(t152995, double(i32(e_65930) >> (u32(1.0) & 31))); })}; call(G.umbrella_1391, undefined, t152994, uint32_t(5)); });
}
(void)({ const Value t152996 = P15_65929; ({ const Value t152997[] = {listed({listed({listed({Value((a2_65931 + 1.8)), Value(0.0)}), listed({Value((a2_65931 + 1.8)), Value(1.7)}), listed({Value((a2_65931 + 3.0)), Value(1.7)}), listed({Value((a2_65931 + 3.0)), Value(0.0)})})}), get(P15_65929, NM(190), SITE(92545)), Value(0.9)}; invoke(t152996, NM(210), SITE(92546), t152997, uint32_t(3)); }); });
{ double u_65933 = 0.0;
for (; (u_65933 < 4.0); (u_65933 = (u_65933 + 1.0))) {
(void)({ const Value t152999 = P15_65929; ({ const Value t153000[] = {Value(((a2_65931 + 1.9) + (u_65933 * 0.28))), Value(0.7), Value(0.24), Value(0.95), ({ Value t153001 = listed({listed({Value(150.0), Value(60.0), Value(70.0)}), listed({Value(60.0), Value(84.0), Value(120.0)}), listed({Value(190.0), Value(170.0), Value(120.0)}), listed({Value(70.0), Value(100.0), Value(80.0)})}); element(t153001, u_65933); }), Value(false)}; invoke(t152999, NM(488), SITE(92547), t153000, uint32_t(6)); }); });
} }
}
} }
if (truthy(({ const Value t153002[] = {K2_65926}; call(G.out_1386, undefined, t153002, uint32_t(1)); }))) {
{ double e_65934 = 0.0;
for (; (e_65934 < 7.0); (e_65934 = (e_65934 + 1.0))) {
(void)({ const Value t153004[] = {K2_65926, q2_65927, Value(((-7.0) + (e_65934 * 2.3))), made(SHAPE(277), {Value((truthy(double(i32(e_65934) & i32(1.0))) ? 1.0 : (-1.0))), ((e_65934 == 3.0) ? TX(510) : ({ 0.0; undefined; }))}), Value(e_65934)}; call(G.one4_1388, undefined, t153004, uint32_t(5)); });
} }
}
return undefined;
}
// species 47428
Value w10165(const Call& c) { (void)c;     Value r4_66155 = c[0]; 
return (less(r4_66155, Value(0.85), 0) ? listed({TX(499), Value(9.0), Value(22.0)}) : listed({TX(24), Value(1.0), Value(2.5)}));
}
// far8 48830
Value w10221(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value H7_66323 = c.fn->held_()[0]; const Value X_66315 = c.fn->held_()[1]; const Value side8_66316 = c.fn->held_()[2];  Value z_66330 = c[0]; 
return Value((num(H7_66323) - num(({ const Value t153897 = self; ({ const Value t153898[] = {X_66315, z_66330, side8_66316}; invoke(t153897, NM(611), SITE(93138), t153898, uint32_t(3)); }); }))));
}
// open 48926
Value w10241(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_66421 = c[0]; Value side8_66422 = c[1]; 
for (Walk t154075(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t154075.next();) { Value d_66423 = t154075.now();
if (truthy(({ const Value t154076 = self; ({ const Value t154077[] = {Value(std::floor(({ Value t154078 = add(X_66421, d_66423); (num(t154078) / G.STEP_1503); }))), side8_66422}; invoke(t154076, NM(220), SITE(93264), t154077, uint32_t(2)); }); }))) {
return Value(false);
}
}
return Value((!truthy(({ const Value t154079 = self; ({ const Value t154080[] = {X_66421, side8_66422, Value(10.0)}; invoke(t154079, NM(629), SITE(93265), t154080, uint32_t(3)); }); })) || equal(({ const Value t154081 = self; ({ const Value t154082[] = {X_66421, side8_66422, Value(10.0)}; invoke(t154081, NM(629), SITE(93266), t154082, uint32_t(3)); }); }), TX(486))));
}
// function 49614
Value w10303(const Call& c) { (void)c;     Value i_66748 = c[0]; 
return Value(equal(get(i_66748, NM(83), SITE(93698)), TX(616)));
}
// walk 50366
Value w10380(const Call& c) { (void)c;     Value o_67156 = c[0]; 
return Value((equal(get(o_67156, NM(152), SITE(94093)), TX(2166)) ? 2.0 : 4.0));
}
// farm 50822
Value w10429(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.CARS_1682, NM(2963), SITE(94186)), get(G.TOW_1683, NM(2964), SITE(94187))});
}
// constructor 51886
Value w10483(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_67435 = c[0]; 
(void)({ const Value t156000 = T6_67435; set(self, NM(807), t156000, SITE(94636)); t156000; });
(void)({ const Value t156001 = Value(object()); set(self, NM(2989), t156001, SITE(94637)); t156001; });
(void)({ const Value t156002 = construct(global(NM(653), SITE(94638)), nullptr, uint32_t(0)); set(self, NM(2990), t156002, SITE(94639)); t156002; });
(void)({ const Value t156003 = Value(array()); set(self, NM(1176), t156003, SITE(94640)); t156003; });
(void)({ const Value t156004 = construct(global(NM(653), SITE(94641)), nullptr, uint32_t(0)); set(self, NM(871), t156004, SITE(94642)); t156004; });
(void)({ const Value t156007 = ({ const Value t156005 = global(NM(122), SITE(94643)); ({ const Value t156006[] = {made(SHAPE(6), {Value(32.0)}), Value(function(w10484, "", 2, {}, 2))}; invoke(t156005, NM(123), SITE(94644), t156006, uint32_t(2)); }); }); set(self, NM(710), t156007, SITE(94645)); t156007; });
(void)({ const Value t156008 = Value(array()); set(self, NM(12), t156008, SITE(94646)); t156008; });
(void)({ const double t156009 = 0.0; set(self, NM(2349), Value(t156009), SITE(94647)); t156009; });
(void)({ const Value t156010 = made(SHAPE(1627), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1973), t156010, SITE(94648)); t156010; });
(void)({ const double t156011 = (-1.0); set(self, NM(2131), Value(t156011), SITE(94649)); t156011; });
(void)({ const Value t156012 = self; invoke(t156012, NM(1398), SITE(94650), nullptr, uint32_t(0)); });
return self;
}
// function 52137
Value w10510(const Call& c) { (void)c;   const Value s2_67555 = c.fn->held_()[0];  Value o_67573 = c[0]; 
return Value((less(get(o_67573, NM(103), SITE(95094)), s2_67555, 0) && ({ Value t156441 = get(o_67573, NM(103), SITE(95095)); less(t156441, Value((num(s2_67555) - 130.0)), 1); })));
}
// reach9 52245
double f10528(Value o_67647, Value T6_67640) { 
return std::fabs(({ Value t156636 = get(o_67647, NM(103), SITE(95272)); (num(t156636) - num(get(T6_67640, NM(103), SITE(95273)))); }));
}
// slip 53336
Value w10639(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68146 = c[0]; Value z_68147 = c[1]; 
return Value((less(get(o_68146, NM(370), SITE(96534)), Value(0.0), 1) ? ({ double t157845 = (num(z_68147) - G.OURS_289); (t157845 / G.LANE_288); }) : ({ double t157848 = (num(get(get(o_68146, NM(779), SITE(96531)), NM(302), SITE(96532))) - 1.0); (t157848 - ({ double t157847 = (num(z_68147) - num(({ const Value t157846[] = {get(o_68146, NM(779), SITE(96533))}; call(G.base_295, undefined, t157846, uint32_t(1)); }))); (t157847 / G.LANE_288); })); })));
}
// carries 53605
Value w10673(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68339 = c[0]; Value v_68340 = c[1]; 
Value T6_68341 = get(self, NM(807), SITE(96842)); Value q2_68342 = get(T6_68341, NM(707), SITE(96843));
(void)({ const Value t158217 = null; set(self, NM(2989), t158217, SITE(96844)); t158217; });
if (((!less(v_68340, Value(0.3), 1) || !truthy(get(self, NM(459), SITE(96845)))) || !truthy(get(self, NM(3030), SITE(96846))))) {
return undefined;
}
double home2_68343 = (num(({ Value t158218 = get(q2_68342, NM(126), SITE(96847)); add(t158218, get(q2_68342, NM(302), SITE(96848))); })) - 1.0);
if (less(get(T6_68341, NM(143), SITE(96849)), Value((home2_68343 + 0.12)), 0)) {
{
if (truthy(({ const Value t158219 = self; ({ const Value t158220[] = {s2_68339, Value((10.0 + (num(v_68340) * 4.6))), Value((home2_68343 + ({ double t158221 = G.SLIM_1814; Jmax(t158221, num(get(self, NM(62), SITE(96850)))); })))}; invoke(t158219, NM(101), SITE(96851), t158220, uint32_t(3)); }); }))) {
{
(void)({ const bool t158222 = false; set(self, NM(3030), Value(t158222), SITE(96852)); t158222; });
(void)({ const double t158226 = ({ Value t158225 = get(self, NM(152), SITE(96853)); Jmin(num(t158225), (num(({ const Value t158223 = self; ({ const Value t158224[] = {s2_68339, v_68340}; invoke(t158223, NM(1893), SITE(96854), t158224, uint32_t(2)); }); })) - 1.0)); }); set(self, NM(152), Value(t158226), SITE(96855)); t158226; });
}
}
return undefined;
}
}
Value E2_68344 = ((({ Value t158230 = get(T6_68341, NM(507), SITE(96857)); (num(t158230) - num(({ const Value t158229 = get(self, NM(3047), SITE(96858)); !t158229.none() ? t158229 : Value((-9.0)); }))); }) < 0.5) ? made(SHAPE(1661), {Value(0.0)}) : ({ const Value t158227 = self; ({ const Value t158228[] = {s2_68339, Value((10.0 + (num(v_68340) * 4.6)))}; invoke(t158227, NM(101), SITE(96856), t158228, uint32_t(2)); }); }));
if (!truthy(E2_68344)) {
return undefined;
}
double m3_68345 = Jmax(0.1, (num(get(T6_68341, NM(143), SITE(96859))) - home2_68343)); double need3_68346 = ((m3_68345 / Jmax(0.12, Jmin(1.45, (num(v_68340) * 0.11)))) + 0.6); double wait_68347 = (((num(get(E2_68344, NM(473), SITE(96860))) / num(v_68340)) - need3_68346) - 0.3); Value go4_68348 = ((wait_68347 <= 0.0) ? Value(!truthy(({ const Value t158231 = self; ({ const Value t158232[] = {s2_68339, v_68340, Value(home2_68343), Value(0.0), Value(Jmin(0.7, (need3_68346 * 0.6)))}; invoke(t158231, NM(3048), SITE(96861), t158232, uint32_t(5)); }); }))) : ({ const Value t158237 = ({ const Value t158233 = self; ({ const Value t158234[] = {s2_68339, v_68340, Value(home2_68343), Value((wait_68347 - 0.1)), Value((wait_68347 + need3_68346))}; invoke(t158233, NM(3048), SITE(96862), t158234, uint32_t(5)); }); }); !truthy(t158237) ? t158237 : Value(!truthy(({ const Value t158235 = self; ({ const Value t158236[] = {s2_68339, v_68340, Value(home2_68343), Value(0.0), Value((need3_68346 + 0.3))}; invoke(t158235, NM(3048), SITE(96863), t158236, uint32_t(5)); }); }))); }));
if (!truthy(go4_68348)) {
{
(void)({ const double t158238 = Jmax(0.0, wait_68347); set(self, NM(2989), Value(t158238), SITE(96864)); t158238; });
return undefined;
}
}
(void)({ const bool t158239 = false; set(self, NM(3030), Value(t158239), SITE(96865)); t158239; });
(void)({ const double t158242 = (num(({ const Value t158240 = self; ({ const Value t158241[] = {s2_68339, v_68340}; invoke(t158240, NM(1893), SITE(96866), t158241, uint32_t(2)); }); })) - 1.0); set(self, NM(152), Value(t158242), SITE(96867)); t158242; });
(void)({ const bool t158243 = true; set(self, NM(2077), Value(t158243), SITE(96868)); t158243; });
(void)({ Value t158246 = get(self, NM(1973), SITE(96871)); ({ const Value t158245 = add(({ const Value t158244 = get(get(self, NM(1973), SITE(96869)), NM(3049), SITE(96870)); truthy(t158244) ? t158244 : Value(0.0); }), Value(1.0)); set(t158246, NM(3049), t158245, SITE(96872)); t158245; }); });
return undefined;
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
// worn2 56919
Value w10871(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69616 = c[0]; Value k_69617 = c[1]; 
double x_69618 = Jmod(num(s2_69616), G.LOOP_1923);
return Value(({ double t162432 = ({ double t162430 = (0.5 + (0.23 * num(({ const Value t162428[] = {Value(((x_69618 * 0.83) + (num(k_69617) * 2.1)))}; call(G.sin3_1915, undefined, t162428, uint32_t(1)); })))); (t162430 + (0.15 * num(({ const Value t162429[] = {Value(((x_69618 * 0.197) + (num(k_69617) * 4.3)))}; call(G.sin3_1915, undefined, t162429, uint32_t(1)); })))); }); (t162432 + (0.12 * num(({ const Value t162431[] = {Value(((x_69618 * 2.17) + (num(k_69617) * 1.3)))}; call(G.sin3_1915, undefined, t162431, uint32_t(1)); })))); }));
}
// look 56971
Value w10889(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_69648 = c[0]; Value t162489 = c[1]; if (t162489.undef()) t162489 = Value(1.0); Value side8_69649 = t162489; 
Value n3_69650 = ({ const Value t162490[] = {Value((num(s2_69648) / G.STEP5_1904))}; call(G.floor_1910, undefined, t162490, uint32_t(1)); }); double k_69651 = ({ double t162491 = (num(n3_69650) * 2.0); (t162491 + (less(side8_69649, Value(0.0), 0) ? 1.0 : 0.0)); });
return ({ const Value t162492 = self; ({ const Value t162493[] = {get(self, NM(207), SITE(101697)), Value(k_69651), Value(function(w10890, "", 0, {n3_69650, side8_69649, self}, 2)), Value(1500.0)}; invoke(t162492, NM(400), SITE(101698), t162493, uint32_t(4)); }); });
}
// scratch 57612
Value w11089(const Call& c) { Globals& G = *now_; (void)c;     Value t_70302 = c[0]; 
return made(SHAPE(1734), {listed({Value(0.03), Value((0.2 + (0.02 * num(({ const Value t163669[] = {Value((num(t_70302) * 13.0))}; call(G.sin4_1932, undefined, t163669, uint32_t(1)); })))))}), G.E_1946, Value(0.12), Value(0.02)});
}
// grow 60576
Value w11147(const Call& c) { (void)c;     Value l_70511 = c[0]; Value k_70512 = c[1]; Value x_70513 = c[2]; Value y_70514 = c[3]; 
return ({ const Value t164000 = l_70511; ({ const Value t164001[] = {Value(function(w11148, "", 1, {x_70513, k_70512, y_70514}, 2))}; invoke(t164000, NM(16), SITE(102204), t164001, uint32_t(1)); }); });
}
// iguanaReady 60905
Value w11152(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.IG_2030, NM(1336), SITE(102232)))) {
return undefined;
}
(void)({ const double t164056 = 1.0; set(G.IG_2030, NM(1336), Value(t164056), SITE(102233)); t164056; });
(void)({ Value t164060 = G.IG_2030; ({ const Value t164059 = ({ const Value t164057[] = {({ const Value t164058[] = {get(G.IG_2030, NM(365), SITE(102234)), Value(0.5)}; call(G.smooth_1969, undefined, t164058, uint32_t(2)); })}; call(G.P6_2014, undefined, t164057, uint32_t(1)); }); set(t164060, NM(129), t164059, SITE(102235)); t164059; }); });
(void)({ Value t164064 = G.IG_2030; ({ const Value t164063 = ({ const Value t164061[] = {({ const Value t164062[] = {get(G.IG_2030, NM(255), SITE(102236)), Value(0.55)}; call(G.smooth_1969, undefined, t164062, uint32_t(2)); })}; call(G.P6_2014, undefined, t164061, uint32_t(1)); }); set(t164064, NM(140), t164063, SITE(102237)); t164063; }); });
(void)({ Value t164068 = G.IG_2030; ({ const Value t164067 = ({ const Value t164065[] = {({ const Value t164066[] = {Value(0.12), Value((-0.62)), Value(31.0), Value(function(w11153, "", 1, {}, 2)), Value(function(w11154, "", 1, {}, 2))}; call(G.spines_2029, undefined, t164066, uint32_t(5)); })}; call(G.P6_2014, undefined, t164065, uint32_t(1)); }); set(t164068, NM(1046), t164067, SITE(102238)); t164067; }); });
Value s2_70534 = TX(2);
{ double i_70537 = 0.0;
for (; (i_70537 < 11.0); (i_70537 = (i_70537 + 1.0))) {
{
double X_70538 = ((-0.4) - (i_70537 * 0.076)); double w_70539 = (0.02 + (0.003 * Jmod(i_70537, 3.0)));
(void)(s2_70534 = ({ Value t164074 = s2_70534; add(t164074, glue({TX(89), Value((X_70538 + w_70539)), TX(67), add(({ const Value t164070[] = {G.TOP3_2026, Value((X_70538 + w_70539))}; call(G.at6_2028, undefined, t164070, uint32_t(2)); }), Value(0.004)), TX(473), Value((X_70538 - (w_70539 * 0.7))), TX(67), add(({ const Value t164071[] = {G.TOP3_2026, Value((X_70538 - (w_70539 * 0.7)))}; call(G.at6_2028, undefined, t164071, uint32_t(2)); }), Value(0.004)), TX(473), Value((X_70538 - (w_70539 * 1.3))), TX(67), Value((num(({ const Value t164072[] = {G.LOW3_2027, Value((X_70538 - (w_70539 * 1.3)))}; call(G.at6_2028, undefined, t164072, uint32_t(2)); })) - 0.004)), TX(473), Value((X_70538 + (w_70539 * 0.4))), TX(67), Value((num(({ const Value t164073[] = {G.LOW3_2027, Value((X_70538 + (w_70539 * 0.4)))}; call(G.at6_2028, undefined, t164073, uint32_t(2)); })) - 0.004)), TX(4008)})); }));
}
} }
(void)({ Value t164077 = G.IG_2030; ({ const Value t164076 = ({ const Value t164075[] = {s2_70534}; call(G.P6_2014, undefined, t164075, uint32_t(1)); }); set(t164077, NM(1069), t164076, SITE(102239)); t164076; }); });
(void)(s2_70534 = TX(2));
for (Walk t164078(listed({Value(0.1), Value(0.0), Value((-0.1)), Value((-0.2))})); t164078.next();) { Value X_70540 = t164078.now();
(void)(s2_70534 = ({ Value t164081 = s2_70534; add(t164081, glue({TX(89), add(X_70540, Value(0.022)), TX(67), ({ const Value t164079[] = {G.TOP3_2026, X_70540}; call(G.at6_2028, undefined, t164079, uint32_t(2)); }), TX(393), add(X_70540, Value(0.008)), TX(1892), add(X_70540, Value(0.012)), TX(11874), Value((num(X_70540) - 0.012)), TX(1892), Value((num(X_70540) - 0.02)), TX(67), ({ const Value t164080[] = {G.TOP3_2026, X_70540}; call(G.at6_2028, undefined, t164080, uint32_t(2)); }), TX(4008)})); }));
}
(void)({ Value t164084 = G.IG_2030; ({ const Value t164083 = ({ const Value t164082[] = {s2_70534}; call(G.P6_2014, undefined, t164082, uint32_t(1)); }); set(t164084, NM(1070), t164083, SITE(102240)); t164083; }); });
return undefined;
}
// coat 61690
Value w11182(const Call& c) { Globals& G = *now_; (void)c;     Value id_70626 = c[0]; 
return made(SHAPE(1750), {({ const Value t164209[] = {({ const Value t164210 = G.KIDS_2061; ({ const Value t164211[] = {G.TOPS_2059}; invoke(t164210, NM(358), SITE(102330), t164211, uint32_t(1)); }); }), id_70626, Value(8120.0)}; call(G.q_2064, undefined, t164209, uint32_t(3)); }), ({ const Value t164212[] = {G.BOOTS_2062, id_70626, Value(8121.0)}; call(G.q_2064, undefined, t164212, uint32_t(3)); }), ({ const Value t164213[] = {G.PACKS_2063, id_70626, Value(8122.0)}; call(G.q_2064, undefined, t164213, uint32_t(3)); }), (less(({ const Value t164214[] = {id_70626, Value(8123.0)}; call(G.hash_268, undefined, t164214, uint32_t(2)); }), Value(0.5), 0) ? TX(1089) : Value(0.0))});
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
// cols 62271
Value w11226(const Call& c) { (void)c;     Value y02_70749 = c[0]; Value y12_70750 = c[1]; Value a2_70751 = c[2]; Value b_70752 = c[3]; Value d_70753 = c[4]; 
Value l_70754 = Value(array());
{ Value x_70755 = a2_70751;
for (; less(x_70755, b_70752, 2); (void)(x_70755 = add(x_70755, d_70753))) {
(void)({ const Value t164700 = l_70754; ({ const Value t164701[] = {listed({listed({x_70755, y02_70749}), listed({x_70755, y12_70750})})}; invoke(t164700, NM(2), SITE(102748), t164701, uint32_t(1)); }); });
} }
return l_70754;
}
// function 63235
Value w11292(const Call& c) { Globals& G = *now_; (void)c;     Value a2_71123 = c[0]; 
return made(SHAPE(1759), {({ const Value t165917[] = {get(a2_71123, NM(103), SITE(103380)), Value((30.0 - num(get(a2_71123, NM(522), SITE(103381))))), Value(0.4), Value(0.4)}; call(G.box8_1759, undefined, t165917, uint32_t(4)); }), Value(true), get(a2_71123, NM(60), SITE(103382))});
}
// group2 64138
Value w11378(const Call& c) { (void)c;     Value S44_71441 = c[0]; Value who3_71442 = c[1]; Value n3_71443 = c[2]; Value t167176 = c[3]; if (t167176.undef()) t167176 = TX(13); Value from4_71444 = t167176; Value t167177 = c[4]; if (t167177.undef()) t167177 = Value(0.9); Value gap3_71445 = t167177; 
return ({ const Value t167178 = global(NM(122), SITE(104555)); ({ const Value t167179[] = {made(SHAPE(6), {n3_71443}), Value(function(w11379, "", 2, {S44_71441, who3_71442, from4_71444, gap3_71445}, 2))}; invoke(t167178, NM(123), SITE(104556), t167179, uint32_t(2)); }); });
}
// function 68714
Value w11461(const Call& c) { (void)c;     Value a2_71677 = c[0]; 
return ({ const Value t168690 = a2_71677; ({ const Value t168691[] = {Value(1.0)}; invoke(t168690, NM(143), SITE(105643), t168691, uint32_t(1)); }); });
}
// function 68901
static Sleeper g11483(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71738 = c[0]; 
Value a2_71739 = ({ const Value t169049 = S44_71738; ({ const Value t169050[] = {TX(1445), ({ const Value t169051 = S44_71738; ({ const Value t169052[] = {TX(13), TX(9)}; invoke(t169051, NM(1137), SITE(105897), t169052, uint32_t(2)); }); })}; invoke(t169049, NM(1138), SITE(105898), t169050, uint32_t(2)); }); });
(void)({ const Value t169053 = TX(967); set(a2_71739, NM(84), t169053, SITE(105899)); t169053; });
(void)(co_await Each{({ const Value t169054 = a2_71739; ({ const Value t169055[] = {Value((num(get(S44_71738, NM(7), SITE(105900))) - 1.0)), get(S44_71738, NM(522), SITE(105901))}; invoke(t169054, NM(1136), SITE(105902), t169055, uint32_t(2)); }); })});
Value t_71740 = ({ const Value t169056 = S44_71738; ({ const Value t169057[] = {TX(11935), add(get(S44_71738, NM(7), SITE(105903)), Value(0.4)), get(S44_71738, NM(522), SITE(105904))}; invoke(t169056, NM(411), SITE(105905), t169057, uint32_t(3)); }); });
(void)({ const Value t169058 = ({ 0.0; undefined; }); set(a2_71739, NM(84), t169058, SITE(105906)); t169058; });
{ double i_71741 = 0.0;
for (; (i_71741 < 4.0); (i_71741 = (i_71741 + 1.0))) {
{
(void)(co_await Each{({ const Value t169060 = a2_71739; ({ const Value t169061[] = {TX(1572), ({ const Value t169062 = S44_71738; ({ const Value t169063[] = {Value(4.0), Value(7.0)}; invoke(t169062, NM(126), SITE(105907), t169063, uint32_t(2)); }); }), made(SHAPE(299), {TX(1583), Value(1.0)})}; invoke(t169060, NM(1140), SITE(105908), t169061, uint32_t(3)); }); })});
(void)({ const Value t169064 = S44_71738; ({ const Value t169065[] = {({ const Value t169066 = S44_71738; ({ const Value t169067[] = {TX(4248), TX(2291), TX(3140), TX(1666)}; invoke(t169066, NM(1137), SITE(105909), t169067, uint32_t(4)); }); }), Value((-20.0)), a2_71739}; invoke(t169064, NM(1122), SITE(105910), t169065, uint32_t(3)); }); });
if (truthy(({ const Value t169068 = S44_71738; ({ const Value t169069[] = {Value(0.3)}; invoke(t169068, NM(124), SITE(105911), t169069, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t169070 = a2_71739; ({ const Value t169071[] = {TX(1133), Value(2.5)}; invoke(t169070, NM(1140), SITE(105912), t169071, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t169072 = a2_71739; ({ const Value t169073[] = {TX(1238), Value(1.4)}; invoke(t169072, NM(1140), SITE(105913), t169073, uint32_t(2)); }); })});
(void)({ const bool t169074 = true; set(t_71740, NM(1144), Value(t169074), SITE(105914)); t169074; });
(void)({ const Value t169075 = TX(11935); set(a2_71739, NM(84), t169075, SITE(105915)); t169075; });
(void)({ const Value t169076 = TX(1379); set(a2_71739, NM(698), t169076, SITE(105916)); t169076; });
(void)(co_await Each{({ const Value t169077 = a2_71739; invoke(t169077, NM(143), SITE(105917), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11483(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11483(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68975
static Sleeper g11489(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71755 = c[0]; 
Value s2_71756 = ({ const Value t169201 = S44_71755; ({ const Value t169202[] = {TX(13), TX(9)}; invoke(t169201, NM(1137), SITE(106011), t169202, uint32_t(2)); }); }); Value a2_71757 = ({ const Value t169203 = S44_71755; ({ const Value t169204[] = {({ const Value t169205 = S44_71755; ({ const Value t169206[] = {TX(53), TX(1123), TX(1367)}; invoke(t169205, NM(1137), SITE(106012), t169206, uint32_t(3)); }); }), s2_71756}; invoke(t169203, NM(1138), SITE(106013), t169204, uint32_t(2)); }); });
(void)({ const Value t169207 = S44_71755; ({ const Value t169208[] = {TX(1676), Value((-20.0)), a2_71757}; invoke(t169207, NM(1122), SITE(106014), t169208, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t169209 = a2_71757; ({ const Value t169210[] = {get(S44_71755, NM(7), SITE(106015)), get(S44_71755, NM(522), SITE(106016)), made(SHAPE(271), {Value(0.9)})}; invoke(t169209, NM(1136), SITE(106017), t169210, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t169211 = a2_71757; ({ const Value t169212[] = {TX(1400), Value(4.0)}; invoke(t169211, NM(1140), SITE(106018), t169212, uint32_t(2)); }); })});
(void)({ const Value t169213 = S44_71755; ({ const Value t169214[] = {TX(1676), Value((-20.0)), a2_71757}; invoke(t169213, NM(1122), SITE(106019), t169214, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t169215 = a2_71757; ({ const Value t169216[] = {Value((equal(s2_71756, TX(13)) ? 1.0 : (-1.0))), made(SHAPE(271), {Value(0.9)})}; invoke(t169215, NM(143), SITE(106020), t169216, uint32_t(2)); }); })});
co_return undefined;
}
Value w11489(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11489(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// slide 70189
static Sleeper g11552(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_71991 = c[0]; Value x_71992 = c[1]; Value t170055 = c[2]; if (t170055.undef()) t170055 = Value(1.2); Value v_71993 = t170055; Value t170056 = c[3]; if (t170056.undef()) t170056 = Value(false); Value back6_71994 = t170056; 
double d_71995 = (less(x_71992, get(a2_71991, NM(7), SITE(106694)), 1) ? 1.0 : (-1.0));
if (!truthy(back6_71994)) {
(void)({ const double t170057 = d_71995; set(a2_71991, NM(370), Value(t170057), SITE(106695)); t170057; });
}
while ((((num(x_71992) - num(get(a2_71991, NM(7), SITE(106696)))) * d_71995) > 0.01)) {
{
(void)({ const Value t170058 = a2_71991; const Value t170060 = get(t170058, NM(7), SITE(106697)); const Value t170061 = add(t170060, Value((d_71995 * ({ double t170062 = (num(v_71993) * num((co_await Rest{undefined}))); Jmin(t170062, ((num(x_71992) - num(get(a2_71991, NM(7), SITE(106698)))) * d_71995)); })))); set(t170058, NM(7), t170061, SITE(106699)); t170061; });
(void)({ const Value t170063 = get(a2_71991, NM(7), SITE(106700)); set(a2_71991, NM(374), t170063, SITE(106701)); t170063; });
}
}
co_return undefined;
}
Value w11552(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11552(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70796
Value w11660(const Call& c) { (void)c;     Value a2_72335 = c[0]; 
return ({ const Value t171095 = ({ const Value t171094 = get(a2_72335, NM(1193), SITE(107688)); !truthy(t171094) ? t171094 : Value(!truthy(get(a2_72335, NM(1144), SITE(107689)))); }); !truthy(t171095) ? t171095 : Value(less(get(a2_72335, NM(522), SITE(107690)), Value(24.95), 1)); });
}
// blanket 71061
Value w11706(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72576 = c[0]; Value a2_72577 = c[1]; Value x_72578 = c[2]; Value y_72579 = c[3]; Value m3_72580 = c[4]; Value t_72581 = c[5]; 
Value P15_72582 = ({ const Value t171466[] = {K2_72576, a2_72577, x_72578, y_72579, m3_72580}; call(G.pen2_2236, undefined, t171466, uint32_t(5)); });
(void)({ const Value t171467 = P15_72582; ({ const Value t171468[] = {Value(0.0), Value(0.01), ({ const Value t171469 = get(a2_72577, NM(111), SITE(107909)); truthy(t171469) ? t171469 : Value(1.1); }), Value(0.055), ({ const Value t171470[] = {({ const Value t171471 = get(a2_72577, NM(792), SITE(107910)); truthy(t171471) ? t171471 : TX(1669); })}; call(t_72581, undefined, t171470, uint32_t(1)); })}; invoke(t171467, NM(490), SITE(107911), t171468, uint32_t(5)); }); });
return undefined;
}
// wheelchair 71167
Value w11729(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72755 = c[0]; Value a2_72756 = c[1]; Value x_72757 = c[2]; Value y_72758 = c[3]; Value m3_72759 = c[4]; Value t_72760 = c[5]; Value line10_72761 = c[6]; 
Value P15_72762 = ({ const Value t171672[] = {K2_72755, a2_72756, x_72757, y_72758, m3_72759, line10_72761}; call(G.pen2_2236, undefined, t171672, uint32_t(6)); });
(void)({ const Value t171673 = get(P15_72762, NM(186), SITE(107999)); invoke(t171673, NM(119), SITE(108000), nullptr, uint32_t(0)); });
(void)({ const Value t171674 = get(P15_72762, NM(186), SITE(108001)); ({ const Value t171675[] = {({ const Value t171676 = P15_72762; ({ const Value t171677[] = {Value((-0.08))}; invoke(t171676, NM(481), SITE(108002), t171677, uint32_t(1)); }); }), ({ const Value t171678 = P15_72762; ({ const Value t171679[] = {Value(0.3)}; invoke(t171678, NM(485), SITE(108003), t171679, uint32_t(1)); }); }), Value((0.3 * num(m3_72759))), Value(0.0), Value(G.TAU20_2217)}; invoke(t171674, NM(275), SITE(108004), t171675, uint32_t(5)); }); });
(void)({ Value t171682 = get(P15_72762, NM(186), SITE(108005)); ({ const Value t171681 = ({ const Value t171680[] = {TX(655)}; call(t_72760, undefined, t171680, uint32_t(1)); }); set(t171682, NM(289), t171681, SITE(108006)); t171681; }); });
(void)({ Value t171685 = get(P15_72762, NM(186), SITE(108007)); ({ const Value t171684 = ({ const Value t171683[] = {Value(1.2), Value((0.035 * num(m3_72759)))}; call(G.max9_2213, undefined, t171683, uint32_t(2)); }); set(t171685, NM(290), t171684, SITE(108008)); t171684; }); });
(void)({ const Value t171686 = get(P15_72762, NM(186), SITE(108009)); invoke(t171686, NM(291), SITE(108010), nullptr, uint32_t(0)); });
(void)({ const Value t171687 = P15_72762; ({ const Value t171688[] = {Value(0.4), Value(0.09), Value(0.09), ({ const Value t171689[] = {TX(649)}; call(t_72760, undefined, t171689, uint32_t(1)); })}; invoke(t171687, NM(349), SITE(108011), t171688, uint32_t(4)); }); });
(void)({ const Value t171690 = P15_72762; ({ const Value t171691[] = {listed({listed({Value((-0.28)), Value(0.95)}), listed({Value((-0.24)), Value(0.46)}), listed({Value(0.26), Value(0.46)}), listed({Value(0.44), Value(0.12)})}), ({ const Value t171692[] = {TX(649)}; call(t_72760, undefined, t171692, uint32_t(1)); }), Value(0.05)}; invoke(t171690, NM(49), SITE(108012), t171691, uint32_t(3)); }); });
return undefined;
}
// function 71409
Value w11756(const Call& c) { (void)c;     Value q2_72959 = c[0]; Value r4_72960 = c[1]; 
return add(q2_72959, element(r4_72960, 1.0));
}
// hoist 72947
Value w11851(const Call& c) { Globals& G = *now_; (void)c;      
return G.hoist_2455;
}
// openOf 73805
Value w11949(const Call& c) { (void)c;     Value a2_73881 = c[0]; 
if (!truthy(a2_73881)) {
return Value(0.0);
}
Value heaps2_73882 = ({ Value t173817 = ({ Value t173816 = ({ Value t173815 = ({ Value t173814 = ({ Value t173813 = ({ double t173812 = (0.55 * num(get(a2_73881, NM(1282), SITE(109074)))); add(Value(t173812), get(a2_73881, NM(1283), SITE(109075))); }); add(t173813, Value((0.8 * num(get(a2_73881, NM(2270), SITE(109076)))))); }); add(t173814, Value((0.6 * num(get(a2_73881, NM(1280), SITE(109077)))))); }); add(t173815, Value((0.4 * num(get(a2_73881, NM(3173), SITE(109078)))))); }); add(t173816, Value((0.3 * num(get(a2_73881, NM(3174), SITE(109079)))))); }); add(t173817, Value((0.25 * num(get(a2_73881, NM(3175), SITE(109080)))))); }); Value shut3_73883 = ({ Value t173823 = ({ Value t173822 = ({ Value t173821 = ({ Value t173820 = ({ Value t173819 = ({ Value t173818 = get(a2_73881, NM(268), SITE(109081)); add(t173818, get(a2_73881, NM(2407), SITE(109082))); }); add(t173819, get(a2_73881, NM(1253), SITE(109083))); }); add(t173820, Value((0.8 * num(get(a2_73881, NM(417), SITE(109084)))))); }); add(t173821, Value((0.7 * num(get(a2_73881, NM(1254), SITE(109085)))))); }); add(t173822, Value((0.5 * num(get(a2_73881, NM(1288), SITE(109086)))))); }); add(t173823, get(a2_73881, NM(3176), SITE(109087))); });
return Value((num(heaps2_73882) / num(add(add(heaps2_73882, Value((1.2 * num(shut3_73883)))), Value(0.12)))));
}
// heavenOf 74733
Value w11991(const Call& c) { Globals& G = *now_; (void)c;     Value w_74106 = c[0]; 
Value h4_74107 = ({ const Value t174527 = G.heavens2_2358; ({ const Value t174528[] = {w_74106}; invoke(t174527, NM(75), SITE(109863), t174528, uint32_t(1)); }); });
if (!truthy(h4_74107)) {
(void)({ const Value t174529 = G.heavens2_2358; ({ const Value t174530[] = {w_74106, (h4_74107 = ({ const Value t174531[] = {w_74106}; construct(G.Heaven_2357, t174531, uint32_t(1)); }))}; invoke(t174529, NM(76), SITE(109864), t174530, uint32_t(2)); }); });
}
return h4_74107;
}
// turn 75244
Value w12003(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_74136 = c[0]; Value seconds_74137 = c[1]; 
(void)({ const double t174640 = 0.0; set(self, NM(3200), Value(t174640), SITE(109977)); t174640; });
if (equal(name_74136, get(self, NM(219), SITE(109978)))) {
{
if ((!truthy(seconds_74137) && less(get(self, NM(125), SITE(109979)), Value(1.0), 0))) {
{
(void)({ const double t174641 = 1.0; set(self, NM(125), Value(t174641), SITE(109980)); t174641; });
(void)({ const bool t174642 = true; set(self, NM(1398), Value(t174642), SITE(109981)); t174642; });
}
}
return undefined;
}
}
Value from4_74138 = get(self, NM(219), SITE(109982));
(void)({ const Value t174643 = from4_74138; set(self, NM(1313), t174643, SITE(109983)); t174643; });
(void)({ const Value t174644 = name_74136; set(self, NM(219), t174644, SITE(109984)); t174644; });
(void)({ const double t174645 = (truthy(seconds_74137) ? 0.0 : 1.0); set(self, NM(125), Value(t174645), SITE(109985)); t174645; });
(void)({ const Value t174647 = ({ const Value t174646 = seconds_74137; truthy(t174646) ? t174646 : Value(1.0); }); set(self, NM(604), t174647, SITE(109986)); t174647; });
(void)({ const double t174648 = 0.0; set(self, NM(1245), Value(t174648), SITE(109987)); t174648; });
(void)({ const double t174650 = (truthy(seconds_74137) ? ({ Value t174649 = get(self, NM(1164), SITE(109988)); Jmax(num(t174649), (less(seconds_74137, Value(30.0), 0) ? 40.0 : 0.0)); }) : 0.0); set(self, NM(1164), Value(t174650), SITE(109989)); t174650; });
if (!truthy(seconds_74137)) {
(void)({ const bool t174651 = true; set(self, NM(1398), Value(t174651), SITE(109990)); t174651; });
}
return undefined;
}
// foot8 76847
Value w12132(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value q2_74758 = c.fn->held_()[0]; const double slim4_74773 = num(c.fn->held_()[1]); const Value time_74764 = c.fn->held_()[2]; const Value c2_74759 = c.fn->held_()[3]; const Value K2_74757 = c.fn->held_()[4]; const Value z_74766 = c.fn->held_()[5]; const double m3_74767 = num(c.fn->held_()[6]); const Value soil_74778 = c.fn->held_()[7]; const double dusty2_74784 = num(c.fn->held_()[8]); const Value G23_74768 = c.fn->held_()[9];  Value front7_74816 = c[0]; Value a2_74817 = c[1]; 
double R6_74818 = (num(get(q2_74758, NM(61), SITE(111970))) * slim4_74773);
{ double i_74819 = 0.0;
for (; (i_74819 < 14.0); (i_74819 = (i_74819 + 1.0))) {
{
const Value t177082 = listOf(f380(time_74764, Value(0.45), Value(i_74819), Value(86.0))); Value u_74820 = element(t177082, 0.0); Value r4_74821 = element(t177082, 1.0); double an2_74822 = ({ double t177085 = ({ Value t177084 = ({ const Value t177083[] = {Value(1.0)}; call(r4_74821, undefined, t177083, uint32_t(1)); }); (num(t177084) * G.TAU27_2404); }); (t177085 + (num(time_74764) * 1.7)); }); bool F6_74823 = (std::sin(an2_74822) > 0.0);
if (!equal(Value(F6_74823), front7_74816)) {
continue;
}
double d_74824 = ((R6_74818 * (1.1 + (1.6 * num(u_74820)))) + 6.0);
(void)({ const Value t177086 = get(self, NM(296), SITE(111971)); ({ const Value t177087[] = {c2_74759, add(({ const Value t177088 = K2_74757; ({ const Value t177089[] = {get(q2_74758, NM(481), SITE(111972)), z_74766}; invoke(t177088, NM(523), SITE(111973), t177089, uint32_t(2)); }); }), Value(((std::cos(an2_74822) * d_74824) * m3_74767))), f12126(Value((4.0 + ((34.0 * num(u_74820)) * (1.0 + (R6_74818 / 40.0))))), K2_74757, G23_74768, z_74766), Value(((((R6_74818 * 1.1) + 20.0) * m3_74767) * (0.7 + (0.8 * num(u_74820))))), Value((((15.0 + (R6_74818 * 0.7)) * m3_74767) * num(add(Value(0.6), u_74820)))), soil_74778, Value(((num(a2_74817) * (1.0 - num(u_74820))) * dusty2_74784))}; invoke(t177086, NM(211), SITE(111974), t177087, uint32_t(7)); }); });
}
} }
return undefined;
}
// boxstand 78076
Value w12231(const Call& c) { (void)c;     Value p_75868 = c[0]; Value h4_75869 = c[1]; 
(void)({ const Value t178809 = p_75868; ({ const Value t178810[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value(0.24), Value(0.0)}), listed({Value(0.17), h4_75869}), listed({Value((-0.17)), h4_75869})}), TX(12077)}; invoke(t178809, NM(124), SITE(113442), t178810, uint32_t(2)); }); });
(void)({ const Value t178811 = p_75868; ({ const Value t178812[] = {listed({listed({Value((-0.15)), Value(0.05)}), listed({Value(0.15), Value(0.05)}), listed({Value(0.1), Value((num(h4_75869) - 0.07))}), listed({Value((-0.1)), Value((num(h4_75869) - 0.07))})}), TX(12078), Value(0.0)}; invoke(t178811, NM(124), SITE(113443), t178812, uint32_t(3)); }); });
(void)({ const Value t178813 = p_75868; ({ const Value t178814[] = {Value((-0.19)), Value((num(h4_75869) - 0.025)), Value(0.38), Value(0.025), TX(661), Value(1.0), Value(0.008)}; invoke(t178813, NM(61), SITE(113444), t178814, uint32_t(7)); }); });
return undefined;
}
// function 78935
Value w12343(const Call& c) { Globals& G = *now_; (void)c;   const bool late3_76196 = truthy(c.fn->held_()[0]);  Value p3_76207 = c[0]; 
(void)({ const Value t179853 = p3_76207; ({ const Value t179854[] = {listed({listed({Value((-1.15)), Value(0.0)}), listed({Value((-1.15)), Value(1.15)})}), TX(1843), Value(0.03)}; invoke(t179853, NM(117), SITE(114022), t179854, uint32_t(3)); }); });
(void)({ const Value t179855 = p3_76207; ({ const Value t179856[] = {listed({listed({Value(1.15), Value(0.0)}), listed({Value(1.15), Value(1.15)})}), TX(1843), Value(0.03)}; invoke(t179855, NM(117), SITE(114023), t179856, uint32_t(3)); }); });
(void)({ const Value t179857 = p3_76207; ({ const Value t179858[] = {Value((-1.2)), Value(0.75), Value(2.4), Value(0.44), f12340(TX(12298), TX(12299), late3_76196), G.INK5_2494, Value(0.01)}; invoke(t179857, NM(61), SITE(114024), t179858, uint32_t(7)); }); });
(void)({ const Value t179859 = p3_76207; ({ const Value t179860[] = {TX(12300), Value(0.0), Value(0.89), Value(0.25), TX(12301)}; invoke(t179859, NM(174), SITE(114025), t179860, uint32_t(5)); }); });
return undefined;
}
// floorOf 79176
Value w12368(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_76278 = c[0]; Value doy_76279 = c[1]; 
return (equal(kind3_76278, TX(1949)) ? listed({Value(98.0), Value(120.0), Value(62.0)}) : (equal(kind3_76278, TX(1950)) ? listed({Value(126.0), Value(112.0), Value(82.0)}) : (equal(kind3_76278, TX(1948)) ? ({ const Value t180018[] = {listed({Value(152.0), Value(136.0), Value(94.0)}), listed({Value(108.0), Value(132.0), Value(70.0)}), Value(({ Value t180021 = ({ const Value t180019[] = {doy_76279, Value(120.0), Value(165.0)}; call(G.ease_267, undefined, t180019, uint32_t(3)); }); (num(t180021) * (1.0 - num(({ const Value t180020[] = {doy_76279, Value(262.0), Value(300.0)}; call(G.ease_267, undefined, t180020, uint32_t(3)); })))); }))}; call(G.mixc2_2529, undefined, t180018, uint32_t(3)); }) : (equal(kind3_76278, TX(1951)) ? listed({Value(172.0), Value(158.0), Value(118.0)}) : listed({Value(72.0), Value(64.0), Value(56.0)})))));
}
// climber 79200
Value w12372(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76299 = c[0]; Value x02_76300 = c[1]; Value k_76301 = c[2]; 
Value leaf4_76303 = Value(array()); double n3_76304 = (less(k_76301, Value(1.0), 0) ? 11.0 : 15.0); double top3_76305 = (0.93 + (0.06 * num(f12373(199.0, s2_76299))));
{ double i_76307 = 0.0;
for (; (i_76307 < n3_76304); (i_76307 = (i_76307 + 1.0))) {
{
double u_76308 = (({ double t180037 = i_76307; (t180037 + (0.6 * num(f12373(i_76307, s2_76299)))); }) / n3_76304); double y_76309 = (0.03 + ((top3_76305 * 0.97) * u_76308));
if (((u_76308 < 0.5) && less(f12373((20.0 + i_76307), s2_76299), Value(0.3), 0))) {
continue;
}
double w_76310 = ({ Value t180039 = ({ const Value t180038[] = {Value(0.03), Value(0.068), Value(Jmin(1.0, (u_76308 * 1.5)))}; call(G.mix3_265, undefined, t180038, uint32_t(3)); }); (num(t180039) * (0.7 + (0.6 * num(f12373((40.0 + i_76307), s2_76299))))); });
(void)({ const Value t180040 = leaf4_76303; ({ const Value t180041[] = {({ const Value t180042[] = {Value(({ double t180043 = (num(s2_76299) * 23.0); (t180043 + i_76307); })), add(x02_76300, Value((((num(f12373((60.0 + i_76307), s2_76299)) - 0.5) * 0.07) * (0.5 + u_76308)))), Value(y_76309), Value(w_76310), Value(((0.034 + (0.014 * num(f12373((80.0 + i_76307), s2_76299)))) / num(k_76301))), Value((less(k_76301, Value(1.0), 0) ? 9.0 : 11.0)), Value(0.5)}; call(G.tuft_2534, undefined, t180042, uint32_t(7)); })}; invoke(t180040, NM(2), SITE(114103), t180041, uint32_t(1)); }); });
if (((u_76308 > 0.45) && ({ Value t180044 = f12373((100.0 + i_76307), s2_76299); less(t180044, Value((0.65 * num(k_76301))), 0); }))) {
{
double d_76311 = (less(f12373((120.0 + i_76307), s2_76299), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t180045 = leaf4_76303; ({ const Value t180046[] = {({ const Value t180047[] = {Value(({ double t180048 = (num(s2_76299) * 41.0); (t180048 + i_76307); })), add(x02_76300, Value((d_76311 * (0.055 + (0.05 * num(f12373((140.0 + i_76307), s2_76299))))))), Value(((y_76309 - 0.03) - (0.02 * num(f12373((160.0 + i_76307), s2_76299))))), Value(0.03), Value(0.042), Value(9.0), Value(0.5)}; call(G.tuft_2534, undefined, t180047, uint32_t(7)); })}; invoke(t180045, NM(2), SITE(114104), t180046, uint32_t(1)); }); });
}
}
}
} }
return ({ Arr* t180049 = array(2); t180049->push(({ const Value t180050[] = {x02_76300, Value(0.0), x02_76300, Value(0.99), Value(0.004), Value(0.003)}; call(G.pole_2535, undefined, t180050, uint32_t(6)); })); spread(t180049, leaf4_76303); Value{t180049}; });
}
// lab 80660
Value w12444(const Call& c) { Globals& G = *now_; (void)c;     Value c2_76735 = c[0]; 
Value r4_76736 = ({ const Value t180813[] = {element(c2_76735, 0.0)}; call(G.lin1_2586, undefined, t180813, uint32_t(1)); }); Value g_76737 = ({ const Value t180814[] = {element(c2_76735, 1.0)}; call(G.lin1_2586, undefined, t180814, uint32_t(1)); }); Value b_76738 = ({ const Value t180815[] = {element(c2_76735, 2.0)}; call(G.lin1_2586, undefined, t180815, uint32_t(1)); }); double l_76739 = Jcbrt(({ double t180817 = ({ double t180816 = (0.4122214708 * num(r4_76736)); (t180816 + (0.5363325363 * num(g_76737))); }); (t180817 + (0.0514459929 * num(b_76738))); })); double m3_76740 = Jcbrt(({ double t180819 = ({ double t180818 = (0.2119034982 * num(r4_76736)); (t180818 + (0.6806995451 * num(g_76737))); }); (t180819 + (0.1073969566 * num(b_76738))); })); double s2_76741 = Jcbrt(({ double t180821 = ({ double t180820 = (0.0883024619 * num(r4_76736)); (t180820 + (0.2817188376 * num(g_76737))); }); (t180821 + (0.6299787005 * num(b_76738))); }));
return listed({Value((((0.2104542553 * l_76739) + (0.793617785 * m3_76740)) - (0.0040720468 * s2_76741))), Value((((1.9779984951 * l_76739) - (2.428592205 * m3_76740)) + (0.4505937099 * s2_76741))), Value((((0.0259040371 * l_76739) + (0.7827717662 * m3_76740)) - (0.808675766 * s2_76741)))});
}
// function 80708
Value w12449(const Call& c) { (void)c;     Value r4_76783 = c[0]; 
return element(r4_76783, 0.0);
}
// at 81900
Value w12519(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77158 = c[0]; Value z_77159 = c[1]; 
if (({ Value t181760 = get(self, NM(677), SITE(115236)); !equal(t181760, ({ 0.0; undefined; })); })) {
return get(self, NM(677), SITE(115237));
}
double n3_77160 = 0.0;
while ((({ double t181761 = n3_77160; (t181761 < (num(lengthOf(G.Z3_2648, SITE(115238))) - 1.0)); }) && less(({ Value t181762 = G.Z3_2648; element(t181762, (n3_77160 + 1.0)); }), z_77159, 3))) {
(n3_77160 = (n3_77160 + 1.0));
}
double u_77161 = (({ double t181768 = (n3_77160 + 1.0); less(Value(t181768), lengthOf(G.Z3_2648, SITE(115239)), 0); }) ? ({ double t181767 = (num(z_77159) - num(({ Value t181763 = G.Z3_2648; element(t181763, n3_77160); }))); (t181767 / ({ Value t181766 = ({ Value t181764 = G.Z3_2648; element(t181764, (n3_77160 + 1.0)); }); (num(t181766) - num(({ Value t181765 = G.Z3_2648; element(t181765, n3_77160); }))); })); }) : 0.0); Value a2_77162 = element(({ const Value t181769 = self; ({ const Value t181770[] = {X_77158, ({ Value t181771 = G.Z3_2648; element(t181771, n3_77160); }), Value((700.0 + n3_77160))}; invoke(t181769, NM(42), SITE(115240), t181770, uint32_t(3)); }); }), 0.0);
return ((u_77161 > 0.01) ? ({ const Value t181772[] = {a2_77162, element(({ const Value t181773 = self; ({ const Value t181774[] = {X_77158, ({ Value t181775 = G.Z3_2648; element(t181775, (n3_77160 + 1.0)); }), Value((701.0 + n3_77160))}; invoke(t181773, NM(42), SITE(115241), t181774, uint32_t(3)); }); }), 0.0), Value(u_77161)}; call(G.mix3_265, undefined, t181772, uint32_t(3)); }) : a2_77162);
}
// up6 88561
Value f12723(double i_78389, Value Y_78321, Value D11_78372, Box* e_78384, double R6_78374) { 
return ({ Value t184712 = element(Y_78321, i_78389); add(t184712, Value((({ Value t184711 = element(D11_78372, i_78389); (num(t184711) * num(e_78384->v)); }) / R6_78374))); });
}
// species 88838
Value w12753(const Call& c) { (void)c;     Value r4_78489 = c[0]; 
return (less(r4_78489, Value(0.5), 0) ? listed({TX(225), Value(6.0), Value(12.0)}) : (less(r4_78489, Value(0.85), 0) ? listed({TX(12454), Value(9.0), Value(16.0)}) : listed({TX(24), Value(1.2), Value(2.4)})));
}
// vintage 89213
Value w12787(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78614 = c[0]; Value q2_78615 = c[1]; Value T6_78616 = c[2]; 
Value P15_78617 = f419(K2_78614, T6_78616, undefined);
(void)({ const Value t185096 = P15_78617; ({ const Value t185097[] = {listed({listed({listed({Value((-9.0)), Value(0.1)}), listed({Value((-6.0)), Value(3.0)}), listed({Value((-3.0)), Value(4.4)})}), listed({listed({Value((-9.0)), Value(0.3)}), listed({Value((-6.0)), Value(3.2)}), listed({Value((-3.0)), Value(4.6)})})}), listed({Value(130.0), Value(126.0), Value(120.0)}), Value(1.1)}; invoke(t185096, NM(210), SITE(117248), t185097, uint32_t(3)); }); });
double u_78618 = ((std::sin(num(({ double t185098 = (num(get(K2_78614, NM(507), SITE(117249))) * 0.12); add(Value(t185098), get(q2_78615, NM(532), SITE(117250))); }))) + 1.0) / 2.0); double a2_78619 = ((-9.0) + (5.6 * u_78618)); double b_78620 = ((u_78618 < 0.53) ? (0.3 + ((2.9 * u_78618) / 0.53)) : (3.2 + ((1.2 * (u_78618 - 0.53)) / 0.47)));
(void)({ const Value t185099 = P15_78617; ({ const Value t185100[] = {Value((a2_78619 - 0.7)), Value((b_78620 + 0.1)), Value(1.4), Value(0.7), listed({Value(188.0), Value(70.0), Value(54.0)})}; invoke(t185099, NM(488), SITE(117251), t185100, uint32_t(5)); }); });
(void)({ const Value t185101 = P15_78617; ({ const Value t185102[] = {Value((a2_78619 - 0.6)), Value((b_78620 + 0.8)), Value(1.2), Value(0.3), listed({Value(84.0), Value(54.0), Value(96.0)}), Value(false)}; invoke(t185101, NM(488), SITE(117252), t185102, uint32_t(6)); }); });
(void)({ const Value t185103 = P15_78617; ({ const Value t185104[] = {Value(0.0), Value(0.5), Value(3.2), Value(0.16), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t185103, NM(488), SITE(117253), t185104, uint32_t(5)); }); });
for (Walk t185105(listed({Value(0.7), Value(2.5)})); t185105.next();) { Value e_78621 = t185105.now();
(void)({ const Value t185106 = P15_78617; ({ const Value t185107[] = {e_78621, Value(0.32), Value(0.32), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t185106, NM(349), SITE(117254), t185107, uint32_t(4)); }); });
}
{ double e_78622 = 0.0;
for (; (e_78622 < 3.0); (e_78622 = (e_78622 + 1.0))) {
{
(void)({ const Value t185109 = P15_78617; ({ const Value t185110[] = {Value((0.1 + (e_78622 * 1.05))), Value(0.66), Value(0.95), Value(0.8), listed({Value(214.0), Value(178.0), Value(84.0)})}; invoke(t185109, NM(496), SITE(117255), t185110, uint32_t(5)); }); });
(void)({ const Value t185111 = P15_78617; ({ const Value t185112[] = {Value((0.57 + (e_78622 * 1.05))), Value(1.48), Value(0.44), Value(0.14), (truthy(double(i32(e_78622) & i32(1.0))) ? listed({Value(84.0), Value(54.0), Value(96.0)}) : listed({Value(160.0), Value(170.0), Value(84.0)})), Value(false)}; invoke(t185111, NM(490), SITE(117256), t185112, uint32_t(6)); }); });
}
} }
if (!truthy(({ const Value t185113[] = {K2_78614}; call(G.out4_2813, undefined, t185113, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t185114[] = {K2_78614, q2_78615, Value(4.0), made(SHAPE(1909), {TX(1080), Value((-1.0)), TX(510), TX(12465)})}; call(G.one6_2816, undefined, t185114, uint32_t(4)); });
(void)({ const Value t185115[] = {K2_78614, q2_78615, Value(5.4), made(SHAPE(1910), {Value((-1.0)), TX(510), TX(12466), Value(2.0), TX(11759)}), Value(1.0)}; call(G.one6_2816, undefined, t185115, uint32_t(5)); });
(void)({ const Value t185116[] = {K2_78614, q2_78615, Value((-1.4)), made(SHAPE(124), {TX(1417), Value(1.0)}), Value(2.0)}; call(G.one6_2816, undefined, t185116, uint32_t(5)); });
return undefined;
}
// function 92396
Value w13077(const Call& c) { (void)c;   const Value busy3_80076 = c.fn->held_()[0];  Value q2_80087 = c[0]; Value i_80088 = c[1]; Value a2_80089 = c[2]; 
return Value((!truthy(({ const Value t188812 = busy3_80076; ({ const Value t188813[] = {Value(function(w13078, "", 1, {q2_80087}, 2))}; invoke(t188812, NM(73), SITE(119476), t188813, uint32_t(1)); }); })) && (!truthy(i_80088) || (({ Value t188814 = get(q2_80087, NM(103), SITE(119477)); (num(t188814) - num(get(element(a2_80089, (num(i_80088) - 1.0)), NM(103), SITE(119478)))); }) > 200.0))));
}
// people3 93752
Value w13153(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80285 = c[0]; Value i_80286 = c[1]; Value z_80287 = c[2]; Value l_80288 = c[3]; 
if (!truthy(({ const Value t189060[] = {K2_80285}; call(G.day6_3003, undefined, t189060, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t189061 = l_80288; ({ const Value t189062[] = {Value(function(w13154, "", 2, {K2_80285, i_80286, z_80287}, 2))}; invoke(t189061, NM(21), SITE(119649), t189062, uint32_t(1)); }); });
return undefined;
}
// function 94056
Value w13191(const Call& c) { (void)c;   const Value c2_80528 = c.fn->held_()[0]; const Value P15_80527 = c.fn->held_()[1];  Value p_80534 = c[0]; 
return ({ const Value t189675 = c2_80528; ({ const Value t189676[] = {({ const Value t189677 = P15_80527; ({ const Value t189678[] = {element(p_80534, 0.0)}; invoke(t189677, NM(481), SITE(119987), t189678, uint32_t(1)); }); }), ({ const Value t189679 = P15_80527; ({ const Value t189680[] = {element(p_80534, 1.0)}; invoke(t189679, NM(485), SITE(119988), t189680, uint32_t(1)); }); })}; invoke(t189675, NM(276), SITE(119989), t189676, uint32_t(2)); }); });
}
// function 94153
Value w13202(const Call& c) { (void)c;     Value a2_80598 = c[0]; 
return listed({listed({a2_80598, Value(0.0)}), listed({a2_80598, Value(3.0)})});
}
// oldlodge 94677
Value w13245(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80877 = c[0]; Value i_80878 = c[1]; Value T6_80879 = c[2]; 
Value o_80880 = ({ const Value t190731[] = {K2_80877, i_80878, T6_80879, Value(18.0)}; call(G.across_2723, undefined, t190731, uint32_t(4)); });
if (!truthy(o_80880)) {
return undefined;
}
Value P15_80881 = ({ const Value t190732[] = {K2_80877, get(o_80880, NM(807), SITE(120662)), made(SHAPE(1560), {Value(Jmax(1.0, (0.9 / num(get(get(o_80880, NM(807), SITE(120663)), NM(302), SITE(120664)))))), Value((less(({ const Value t190733 = T6_80879; ({ const Value t190734[] = {Value(1.0)}; invoke(t190733, NM(61), SITE(120665), t190734, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t190732, uint32_t(3)); }); Value wood5_80882 = listed({Value(118.0), Value(76.0), Value(54.0)});
for (Walk t190735(listed({listed({Value((-44.0)), Value(34.0), Value(11.0)}), listed({Value(14.0), Value(32.0), Value(11.0)}), listed({Value((-16.0)), Value(34.0), Value(15.0)})})); t190735.next();) { const Value t190736 = listOf(t190735.now()); Value a2_80883 = element(t190736, 0.0); Value w_80884 = element(t190736, 1.0); Value h4_80885 = element(t190736, 2.0);
{
(void)({ const Value t190737 = P15_80881; ({ const Value t190738[] = {a2_80883, Value((-1.0)), w_80884, h4_80885, Value(8.0), wood5_80882, listed({Value(82.0), Value(104.0), Value(92.0)}), Value(3.0), Value(1.2)}; invoke(t190737, NM(282), SITE(120666), t190738, uint32_t(9)); }); });
(void)({ const Value t190739 = P15_80881; ({ const Value t190740[] = {add(a2_80883, Value(2.0)), Value(1.4), Value(double(i32((num(w_80884) / 4.2)) | i32(0.0))), Value(3.0), Value(4.2), Value(4.0), Value(1.9), Value(2.1), add(get(i_80878, NM(516), SITE(120667)), a2_80883)}; invoke(t190739, NM(495), SITE(120668), t190740, uint32_t(9)); }); });
}
}
for (Walk t190741(listed({Value((-34.0)), Value(1.0), Value(30.0)})); t190741.next();) { Value a2_80886 = t190741.now();
{
(void)({ const Value t190742 = P15_80881; ({ const Value t190743[] = {a2_80886, Value(14.0), Value(3.0), Value(12.0), listed({Value(146.0), Value(140.0), Value(132.0)})}; invoke(t190742, NM(488), SITE(120669), t190743, uint32_t(5)); }); });
if (less(get(get(K2_80877, NM(504), SITE(120670)), NM(608), SITE(120671)), Value(8.0), 0)) {
(void)({ const Value t190744 = P15_80881; ({ const Value t190745[] = {add(a2_80886, Value(1.5)), Value(26.0), Value(0.7), Value(3.0), Value(16.0), Value(0.35), Value(9.0)}; invoke(t190744, NM(499), SITE(120672), t190745, uint32_t(7)); }); });
}
}
}
(void)({ const Value t190746 = P15_80881; ({ const Value t190747[] = {Value((-54.0)), Value((-3.0)), Value(104.0), Value(2.0), listed({Value(140.0), Value(128.0), Value(112.0)})}; invoke(t190746, NM(488), SITE(120673), t190747, uint32_t(5)); }); });
{ double e_80887 = 0.0;
for (; (e_80887 < 9.0); (e_80887 = (e_80887 + 1.0))) {
(void)({ const Value t190749 = P15_80881; ({ const Value t190750[] = {Value(((-66.0) + (e_80887 * 17.0))), Value((-1.0)), Value((22.0 + (9.0 * num(({ const Value t190751[] = {get(i_80878, NM(516), SITE(120674)), Value(e_80887)}; call(G.hash_268, undefined, t190751, uint32_t(2)); }))))), TX(499), Value(e_80887)}; invoke(t190749, NM(500), SITE(120675), t190750, uint32_t(5)); }); });
} }
(void)({ const Value t190752 = P15_80881; ({ const Value t190753[] = {Value((-3.0)), Value((-2.6)), Value(26.0), Value(0.7), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t190752, NM(488), SITE(120676), t190753, uint32_t(5)); }); });
(void)({ const Value t190754[] = {K2_80877, P15_80881, Value((-54.0)), Value(50.0), Value(6.0), Value((-3.0))}; call(G.mirror3_1042, undefined, t190754, uint32_t(6)); });
return undefined;
}
// function 94723
Value w13250(const Call& c) { (void)c;     Value __80910 = c[0]; Value e_80911 = c[1]; 
return listed({listed({Value(((-12.0) + (num(e_80911) * 3.0))), Value((-0.4))}), listed({Value(((-12.0) + (num(e_80911) * 3.0))), Value(1.4)})});
}
// conjurer 95675
Value w13360(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81549 = c[0]; Value q2_81550 = c[1]; Value T6_81551 = c[2]; 
if (less(get(get(K2_81549, NM(504), SITE(121702)), NM(542), SITE(121703)), Value(0.3), 1)) {
return undefined;
}
Value P15_81552 = f419(K2_81549, T6_81551, undefined); double t_81553 = (num(get(K2_81549, NM(507), SITE(121704))) * 2.2);
(void)({ const Value t192398 = P15_81552; ({ const Value t192399[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(0.8), listed({Value(140.0), Value(40.0), Value(60.0)})}; invoke(t192398, NM(488), SITE(121705), t192399, uint32_t(5)); }); });
(void)({ const Value t192400[] = {K2_81549, q2_81550, Value((-1.1)), made(SHAPE(1979), {Value(1.0), TX(12901), TX(12901), Value(2.0), TX(12902), TX(1080)})}; call(G.one7_3028, undefined, t192400, uint32_t(4)); });
{ double e_81554 = 0.0;
for (; (e_81554 < 4.0); (e_81554 = (e_81554 + 1.0))) {
{
double u_81555 = Jmod(((t_81553 / 4.0) + (e_81554 / 4.0)), 1.0);
(void)({ const Value t192402 = P15_81552; ({ const Value t192403[] = {Value(((-0.5) + (1.1 * u_81555))), Value((1.3 + ((3.4 * u_81555) * (1.0 - u_81555)))), Value(0.1), ({ Value t192404 = listed({listed({Value(230.0), Value(70.0), Value(60.0)}), listed({Value(240.0), Value(200.0), Value(70.0)}), listed({Value(80.0), Value(150.0), Value(200.0)}), listed({Value(120.0), Value(190.0), Value(100.0)})}); element(t192404, e_81554); }), Value(false)}; invoke(t192402, NM(349), SITE(121706), t192403, uint32_t(5)); }); });
}
} }
{ double e_81556 = 0.0;
for (; (e_81556 < 5.0); (e_81556 = (e_81556 + 1.0))) {
(void)({ const Value t192406[] = {K2_81549, q2_81550, Value((2.0 + (e_81556 * 0.8))), made(SHAPE(1980), {Value((-1.0)), Value(((e_81556 == 1.0) ? 0.7 : 1.0)), ((e_81556 == 3.0) ? TX(1079) : ({ 0.0; undefined; }))}), Value((2.0 + e_81556))}; call(G.one7_3028, undefined, t192406, uint32_t(5)); });
} }
return undefined;
}
// jetwatchers 96056
Value w13402(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81773 = c[0]; Value q2_81774 = c[1]; Value T6_81775 = c[2]; 
Value P15_81776 = f419(K2_81773, T6_81775, undefined);
(void)({ const Value t192980[] = {K2_81773, q2_81774, Value((-5.0)), TX(766), Value(7.0), TX(12867)}; call(G.lying2_3033, undefined, t192980, uint32_t(6)); });
(void)({ const Value t192981 = P15_81776; ({ const Value t192982[] = {listed({listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.9), Value(1.4)}), listed({Value(2.4), Value(0.0)})})}), get(P15_81776, NM(190), SITE(122044)), Value(1.0)}; invoke(t192981, NM(210), SITE(122045), t192982, uint32_t(3)); }); });
(void)({ const Value t192983 = P15_81776; ({ const Value t192984[] = {Value(1.5), Value(1.4), Value(2.7), Value(1.75), Value(0.2), listed({Value(50.0), Value(50.0), Value(54.0)})}; invoke(t192983, NM(489), SITE(122046), t192984, uint32_t(6)); }); });
(void)({ const Value t192985[] = {K2_81773, q2_81774, Value(0.8), made(SHAPE(1964), {Value(1.0), TX(1080), Value(1.0)})}; call(G.one7_3028, undefined, t192985, uint32_t(4)); });
(void)({ const Value t192986[] = {K2_81773, q2_81774, Value(3.6), made(SHAPE(277), {Value(1.0), TX(1079)}), Value(1.0)}; call(G.one7_3028, undefined, t192986, uint32_t(5)); });
(void)({ const Value t192987[] = {K2_81773, q2_81774, Value(5.0), made(SHAPE(1574), {Value(1.0), TX(1324)}), Value(2.0)}; call(G.one7_3028, undefined, t192987, uint32_t(5)); });
return undefined;
}
// gnus 98376
Value w13628(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82960 = c[0]; Value q2_82961 = c[1]; Value T6_82962 = c[2]; 
(void)({ Value t195467 = (less(({ const Value t195464 = T6_82962; ({ const Value t195465[] = {Value(2.0)}; invoke(t195464, NM(61), SITE(123430), t195465, uint32_t(1)); }); }), Value(0.4), 0) ? listed({TX(13031), TX(13031), TX(1795)}) : TX(13031)); f3002(K2_82960, q2_82961, T6_82962, t195467, ({ const Value t195466[] = {T6_82962, Value(1.0), Value(5.0), Value(10.0)}; call(G.some_3122, undefined, t195466, uint32_t(4)); }), 34.0, undefined); });
return undefined;
}
// each 98451
Value w13649(const Call& c) { (void)c;   const Value K2_83036 = c.fn->held_()[0];  Value j_83039 = c[0]; 
return made(SHAPE(2034), {Value(((std::sin(({ double t195608 = (num(get(K2_83036, NM(507), SITE(123515))) * 1.4); (t195608 + (num(j_83039) * 2.1)); })) > 0.3) ? 0.8 : 0.0))});
}
// oryxes 98487
Value w13662(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83074 = c[0]; Value q2_83075 = c[1]; Value T6_83076 = c[2]; 
if (less(({ const Value t195658 = T6_83076; ({ const Value t195659[] = {Value(2.0)}; invoke(t195658, NM(61), SITE(123550), t195659, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)f3004(K2_83074, q2_83075, T6_83076, TX(13042), Value(3.0), 4.6, 1.2, 110.0, undefined);
} else {
(void)({ Value t195661 = ({ const Value t195660[] = {T6_83076, Value(1.0), Value(2.0), Value(7.0)}; call(G.some_3122, undefined, t195660, uint32_t(4)); }); f3002(K2_83074, q2_83075, T6_83076, TX(13042), t195661, 22.0, made(SHAPE(2040), {Value(0.1)})); });
}
return undefined;
}
// function 99104
Value w13745(const Call& c) { (void)c;   const Value T6_83516 = c.fn->held_()[0]; const Value K2_83514 = c.fn->held_()[1]; const Value i_83515 = c.fn->held_()[2];   
return f13742(listed({listed({TX(1608), Value((-27.0)), Value(1.0)}), listed({TX(1609), Value((-22.0)), Value(1.0)}), listed({TX(1795), Value(22.0), Value((-1.0))}), listed({TX(1795), Value(25.0), Value((-1.0))}), listed({TX(1795), Value(29.0), Value((-1.0))}), listed({TX(13043), Value(12.0), Value((-1.0))}), listed({TX(13043), Value(14.5), Value((-1.0))}), listed({TX(1794), Value(36.0), Value((-1.0))}), listed({TX(13042), Value((-13.0)), Value(1.0)}), listed({TX(13042), Value((-10.0)), Value(1.0)}), listed({TX(1333), Value(3.0), Value(1.0)}), listed({TX(1335), Value((-38.0)), Value(1.0)})}), T6_83516, K2_83514, i_83515);
}
// function 100536
Value w13878(const Call& c) { (void)c;   const Value K2_84158 = c.fn->held_()[0]; const Value S44_84155 = c.fn->held_()[1];   
(void)({ const Value t199034 = K2_84158; ({ const Value t199035[] = {add(get(S44_84155, NM(481), SITE(125769)), Value(0.1)), add(get(S44_84155, NM(522), SITE(125770)), Value(0.5)), ({ Obj* t199036 = object(3); copyInto(t199036, ({ const Value t199037 = K2_84158; ({ const Value t199038[] = {Value(double(i32(num(get(S44_84155, NM(532), SITE(125771)))) & i32(1023.0)))}; invoke(t199037, NM(578), SITE(125772), t199038, uint32_t(1)); }); })); t199036->put(NM(8), Value(0.0)); t199036->put(NM(370), Value(1.0)); Value{t199036}; })}; invoke(t199034, NM(579), SITE(125773), t199035, uint32_t(3)); }); });
(void)({ const Value t199039 = K2_84158; ({ const Value t199040[] = {add(get(S44_84155, NM(481), SITE(125774)), Value(1.9)), Value((num(get(S44_84155, NM(522), SITE(125775))) - 0.6)), ({ Obj* t199041 = object(3); copyInto(t199041, ({ const Value t199042 = K2_84158; ({ const Value t199043[] = {Value(double(i32(num(add(get(S44_84155, NM(532), SITE(125776)), Value(5.0)))) & i32(1023.0)))}; invoke(t199042, NM(578), SITE(125777), t199043, uint32_t(1)); }); })); t199041->put(NM(361), TX(636)); t199041->put(NM(370), Value((-1.0))); Value{t199041}; })}; invoke(t199039, NM(579), SITE(125778), t199040, uint32_t(3)); }); });
return undefined;
}
// along 100757
Value w13908(const Call& c) { (void)c;     Value l_84253 = restArgs(c, 0); 
return Value(function(w13909, "", 3, {l_84253}, 2));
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
// B4 105358
Value w14231(const Call& c) { (void)c;     Value w_86619 = c[0]; Value d_86620 = c[1]; Value h4_86621 = c[2]; Value m3_86622 = restArgs(c, 3); 
return made(SHAPE(2093), {listed({w_86619, d_86620, h4_86621}), m3_86622});
}
// function 106342
Value w14302(const Call& c) { (void)c;   const Value r4_87078 = c.fn->held_()[0]; Box* e_87081 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_87083 = c[0]; 
return ({ const Value t207079[] = {add(a2_87083, Value((num(e_87081->v) * 7.0)))}; call(r4_87078, undefined, t207079, uint32_t(1)); });
}
// function 106558
Value w14323(const Call& c) { (void)c;     Value a2_87231 = c[0]; 
return listed({listed({a2_87231, Value(0.0)}), listed({a2_87231, Value(2.5)})});
}
// function 106871
Value w14362(const Call& c) { Globals& G = *now_; (void)c;   const Value dry6_87467 = c.fn->held_()[0]; const Value wet7_87468 = c.fn->held_()[1]; const Value most2_87469 = c.fn->held_()[2];  Value d_87470 = c[0]; 
return ({ const Value t208214[] = {dry6_87467, wet7_87468, Value((num(({ const Value t208215[] = {d_87470}; call(G.green3_3348, undefined, t208215, uint32_t(1)); })) * num(most2_87469)))}; call(G.rgb8_3349, undefined, t208214, uint32_t(3)); });
}
// function 108395
Value w14460(const Call& c) { (void)c;   const Value S44_87728 = c.fn->held_()[0]; const double d_87731 = num(c.fn->held_()[1]);   
(void)f3066(S44_87728, (d_87731 * 1.35), 1.02, 1.8, 0.46, (truthy(double(i32(num(get(S44_87728, NM(532), SITE(131639)))) & i32(1.0))) ? listed({Value(120.0), Value(146.0), Value(66.0)}) : listed({Value(168.0), Value(150.0), Value(70.0)})), 5.0, MISSING);
(void)({ const Value t208738 = S44_87728; ({ const Value t208739[] = {Value((d_87731 * 2.9)), made(SHAPE(2068), {Value((-0.2)), Value((-d_87731)), TX(636)})}; invoke(t208738, NM(579), SITE(131640), t208739, uint32_t(2)); }); });
return undefined;
}
// kh 108730
Value w14519(const Call& c) { (void)c;      
return null;
}
// tint 109581
Value w14562(const Call& c) { (void)c;   const Value f3_88063 = c.fn->held_()[0]; const Value K2_88051 = c.fn->held_()[1];  Value q2_88065 = c[0]; 
return (((equal(Value(kindOf(q2_88065)), TX(495)) && equal(element(q2_88065, 0.0), TX(1791))) && equal(lengthOf(q2_88065, SITE(132000)), Value(7.0))) ? ({ const Value t209348[] = {({ const Value t209349 = K2_88051; ({ const Value t209350[] = {q2_88065}; invoke(t209349, NM(1602), SITE(131999), t209350, uint32_t(1)); }); })}; call(f3_88063, undefined, t209348, uint32_t(1)); }) : q2_88065);
}
// sawgrass 109682
Value w14570(const Call& c) { Globals& G = *now_; (void)c;     Value s2_88123 = c[0]; 
Value m3_88124 = Value(array());
{ double i_88125 = 0.0;
for (; (i_88125 < 12.0); (i_88125 = (i_88125 + 1.0))) {
{
double a2_88126 = ({ double t209462 = ((-0.5) + (i_88125 / 11.0)); (t209462 + (0.12 * (num(({ const Value t209461[] = {s2_88123, Value(i_88125)}; call(G.hash_268, undefined, t209461, uint32_t(2)); })) - 0.5))); }); double L5_88127 = (0.66 + (0.34 * num(({ const Value t209463[] = {s2_88123, Value(i_88125), Value(2.0)}; call(G.hash_268, undefined, t209463, uint32_t(3)); })))); double x_88128 = (std::sin(a2_88126) * L5_88127); double y_88129 = (std::cos(a2_88126) * L5_88127);
(void)({ const Value t209464 = m3_88124; ({ const Value t209465[] = {listed({listed({Value(((a2_88126 * 0.12) - 0.011)), Value(0.0)}), listed({Value(((x_88128 * 0.5) - 0.008)), Value((y_88129 * 0.62))}), listed({Value((x_88128 * 1.05)), Value(y_88129)}), listed({Value(((x_88128 * 0.5) + 0.012)), Value((y_88129 * 0.6))}), listed({Value(((a2_88126 * 0.12) + 0.012)), Value(0.0)})})}; invoke(t209464, NM(2), SITE(132035), t209465, uint32_t(1)); }); });
}
} }
return ({ const Value t209466[] = {m3_88124}; call(G.many3_3207, undefined, t209466, uint32_t(1)); });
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
// shades 111004
Value w14666(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88803 = c[0]; Value q2_88804 = c[1]; Value T6_88805 = c[2]; 
const Value t211706 = T6_88805; needObject(t211706); Value r4_88806 = get(t211706, NM(61), SITE(133335)); Value m3_88807 = get(t211706, NM(302), SITE(133336)); Value f3_88808 = get(T6_88805, NM(204), SITE(133337)); Value two11_88809 = ({ Value t211708 = G.SHADE_3441; element(t211708, double(i32((num(({ const Value t211707[] = {Value(1.0)}; call(r4_88806, undefined, t211707, uint32_t(1)); })) * 6.0)) | i32(0.0))); }); Value P15_88810 = ({ const Value t211709[] = {K2_88803, T6_88805}; call(G.small6_3446, undefined, t211709, uint32_t(2)); });
{ double j_88812 = 0.0;
for (; (j_88812 < 7.0); (j_88812 = (j_88812 + 1.0))) {
{
double a2_88813 = ((-9.0) + (j_88812 * 3.0)); Value col_88814 = (less(({ const Value t211714[] = {Value(2.0)}; call(r4_88806, undefined, t211714, uint32_t(1)); }), Value(0.6), 0) ? two11_88809 : ({ Value t211713 = G.SHADE_3441; element(t211713, Jmod(({ double t211712 = j_88812; (t211712 + double(i32((num(({ const Value t211711[] = {Value(3.0)}; call(r4_88806, undefined, t211711, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), 6.0)); }));
if (less(({ const Value t211715[] = {Value((10.0 + j_88812))}; call(r4_88806, undefined, t211715, uint32_t(1)); }), Value(0.86), 1)) {
continue;
}
(void)({ const Value t211716 = T6_88805; ({ const Value t211717[] = {({ const Value t211718 = P15_88810; ({ const Value t211719[] = {Value((a2_88813 + 0.8))}; invoke(t211718, NM(481), SITE(133338), t211719, uint32_t(1)); }); }), get(T6_88805, NM(8), SITE(133339)), Value(1.3)}; invoke(t211716, NM(239), SITE(133340), t211717, uint32_t(3)); }); });
(void)({ const Value t211720[] = {P15_88810, Value((a2_88813 - 0.7)), ({ const Value t211721[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_88808, undefined, t211721, uint32_t(1)); }), Value(true)}; call(G.lounger_3480, undefined, t211720, uint32_t(4)); });
(void)({ const Value t211722[] = {P15_88810, Value((a2_88813 + 1.5)), ({ const Value t211723[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_88808, undefined, t211723, uint32_t(1)); }), Value(less(({ const Value t211724[] = {Value((20.0 + j_88812))}; call(r4_88806, undefined, t211724, uint32_t(1)); }), Value(0.5), 0))}; call(G.lounger_3480, undefined, t211722, uint32_t(4)); });
(void)({ const Value t211725[] = {K2_88803, P15_88810, Value(a2_88813), Value(2.1), ({ const Value t211726[] = {col_88814}; call(f3_88808, undefined, t211726, uint32_t(1)); })}; call(G.parasol2_3481, undefined, t211725, uint32_t(5)); });
if (less(({ const Value t211727[] = {Value((30.0 + j_88812))}; call(r4_88806, undefined, t211727, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t211728 = P15_88810; ({ const Value t211729[] = {Value((a2_88813 + 0.3)), Value(0.92), Value(0.13), ({ const Value t211730[] = {listed({Value(190.0), Value(140.0), Value(108.0)})}; call(f3_88808, undefined, t211730, uint32_t(1)); }), Value(false)}; invoke(t211728, NM(349), SITE(133341), t211729, uint32_t(5)); }); });
(void)({ const Value t211731 = P15_88810; ({ const Value t211732[] = {listed({listed({listed({Value((a2_88813 - 1.4)), Value(0.42)}), listed({Value((a2_88813 - 0.4)), Value(0.46)}), listed({Value((a2_88813 + 0.2)), Value(0.8)})})}), ({ const Value t211733[] = {listed({Value(196.0), Value(146.0), Value(112.0)})}; call(f3_88808, undefined, t211733, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(m3_88807))))}; invoke(t211731, NM(210), SITE(133342), t211732, uint32_t(3)); }); });
(void)({ const Value t211734 = P15_88810; ({ const Value t211735[] = {listed({listed({listed({Value((a2_88813 - 0.7)), Value(0.46)}), listed({Value((a2_88813 - 0.3)), Value(0.48)})})}), ({ const Value t211736[] = {({ Value t211737 = G.SHADE_3441; element(t211737, Jmod(((j_88812 * 2.0) + 1.0), 6.0)); })}; call(f3_88808, undefined, t211736, uint32_t(1)); }), Value(Jmax(1.4, (0.24 * num(m3_88807))))}; invoke(t211734, NM(210), SITE(133343), t211735, uint32_t(3)); }); });
}
}
}
} }
double n3_88811 = double(i32((3.0 + (num(({ const Value t211738[] = {Value(5.0)}; call(r4_88806, undefined, t211738, uint32_t(1)); })) * 3.0))) | i32(0.0));
{ double j_88815 = 0.0;
for (; (j_88815 < n3_88811); (j_88815 = (j_88815 + 1.0))) {
(void)({ const Value t211740[] = {K2_88803, Value(({ double t211744 = ({ double t211742 = (num(get(q2_88804, NM(103), SITE(133344))) - 14.0); (t211742 + (30.0 * num(({ const Value t211741[] = {Value((40.0 + j_88815))}; call(r4_88806, undefined, t211741, uint32_t(1)); })))); }); (t211744 + std::sin(({ double t211743 = (num(get(K2_88803, NM(507), SITE(133345))) * 0.2); (t211743 + j_88815); }))); })), Value((124.0 + (30.0 * num(({ const Value t211745[] = {Value((50.0 + j_88815))}; call(r4_88806, undefined, t211745, uint32_t(1)); }))))), Value(j_88815)}; call(G.swimmer_3482, undefined, t211740, uint32_t(4)); });
} }
return undefined;
}
// icecream 111136
Value w14678(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88925 = c[0]; Value q2_88926 = c[1]; Value T6_88927 = c[2]; 
(void)({ const Value t211990[] = {K2_88925, made(SHAPE(1548), {TX(1166), get(q2_88926, NM(103), SITE(133510)), Value(1.0), Value(0.0), Value(5.4), TX(13407), Value(0.0), Value(1.0)}), Value((num(get(q2_88926, NM(522), SITE(133511))) - 1.2)), (less(get(q2_88926, NM(522), SITE(133514)), Value(52.0), 0) ? get(get(K2_88925, NM(515), SITE(133512)), NM(42), SITE(133513)) : Value(function(w14679, "", 1, {K2_88925, q2_88926}, 2)))}; call(G.park_3449, undefined, t211990, uint32_t(4)); });
double n3_88928 = (2.0 + double(i32((num(({ const Value t211991 = T6_88927; ({ const Value t211992[] = {Value(1.0)}; invoke(t211991, NM(61), SITE(133515), t211992, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_88930 = 0.0;
for (; (j_88930 < n3_88928); (j_88930 = (j_88930 + 1.0))) {
(void)({ const Value t211994 = K2_88925; ({ const Value t211995[] = {Value(({ double t211996 = (num(get(q2_88926, NM(103), SITE(133516))) - 1.6); (t211996 - (j_88930 * 0.9)); })), add(get(q2_88926, NM(522), SITE(133517)), Value(0.8)), ({ Obj* t211997 = object(3); copyInto(t211997, ({ const Value t211998 = K2_88925; ({ const Value t211999[] = {({ Value t212000 = get(q2_88926, NM(532), SITE(133518)); add(t212000, Value((j_88930 * 3.0))); })}; invoke(t211998, NM(578), SITE(133519), t211999, uint32_t(1)); }); })); t211997->put(NM(152), Value((truthy(double(i32(j_88930) & i32(1.0))) ? 0.68 : 1.0))); t211997->put(NM(370), Value(1.0)); Value{t211997}; })}; invoke(t211994, NM(579), SITE(133520), t211995, uint32_t(3)); }); });
} }
if (less(get(get(K2_88925, NM(207), SITE(133521)), NM(65), SITE(133522)), Value(0.02), 1)) {
{
Value P15_88931 = ({ const Value t212001[] = {K2_88925, T6_88927}; call(G.small6_3446, undefined, t212001, uint32_t(2)); });
(void)({ const Value t212002[] = {K2_88925, P15_88931, listed({listed({listed({Value((-2.6)), Value(2.7)}), listed({Value(1.2), Value(2.7)})})}), get(G.NEON3_3193, NM(1042), SITE(133523)), Value(1.2)}; call(G.tube6_3200, undefined, t212002, uint32_t(5)); });
}
}
return undefined;
}
// shower 111145
Value w14680(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88932 = c[0]; Value q2_88933 = c[1]; Value T6_88934 = c[2]; 
Value P15_88935 = ({ const Value t212005[] = {K2_88932, T6_88934}; call(G.small6_3446, undefined, t212005, uint32_t(2)); });
(void)({ const Value t212006 = P15_88935; ({ const Value t212007[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.3)}), listed({Value(0.4), Value(2.3)})})}), ({ const Value t212008 = T6_88934; ({ const Value t212009[] = {listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t212008, NM(204), SITE(133527), t212009, uint32_t(1)); }); }), Value(1.6)}; invoke(t212006, NM(210), SITE(133528), t212007, uint32_t(3)); }); });
(void)({ const Value t212010 = P15_88935; ({ const Value t212011[] = {Value((-0.9)), Value(0.0), Value(1.8), Value(0.14), ({ const Value t212012 = T6_88934; ({ const Value t212013[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; invoke(t212012, NM(204), SITE(133529), t212013, uint32_t(1)); }); })}; invoke(t212010, NM(488), SITE(133530), t212011, uint32_t(5)); }); });
if ((less(get(get(K2_88932, NM(207), SITE(133531)), NM(65), SITE(133532)), Value(0.5), 0) && less(get(get(K2_88932, NM(504), SITE(133533)), NM(608), SITE(133534)), Value(20.0), 1))) {
{
(void)({ const Value t212014[] = {K2_88932, add(get(q2_88933, NM(103), SITE(133535)), Value(0.3)), get(q2_88933, NM(522), SITE(133536)), get(q2_88933, NM(532), SITE(133537)), made(SHAPE(2122), {TX(509), listed({Value(0.04), Value((0.3 + (0.04 * std::sin((num(get(K2_88932, NM(507), SITE(133538))) * 6.0)))))})})}; call(G.swim_3452, undefined, t212014, uint32_t(5)); });
(void)({ const Value t212015 = P15_88935; ({ const Value t212016[] = {({ const Value t212017 = global(NM(122), SITE(133539)); ({ const Value t212018[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w14681, "", 2, {K2_88932, q2_88933}, 2))}; invoke(t212017, NM(123), SITE(133540), t212018, uint32_t(2)); }); }), ({ const Value t212019 = K2_88932; ({ const Value t212020[] = {G.WHITE17_3434, Value(0.5)}; invoke(t212019, NM(479), SITE(133541), t212020, uint32_t(2)); }); }), Value(0.8)}; invoke(t212015, NM(210), SITE(133542), t212016, uint32_t(3)); }); });
}
}
return undefined;
}
// pace3 113731
Value w14888(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90282 = c[0]; Value T6_90283 = c[1]; Value v_90284 = c[2]; Value far8_90285 = c[3]; Value t216161 = c[4]; if (t216161.undef()) t216161 = Value(3.0); Value n3_90286 = t216161; 
double u_90287 = (({ double t216168 = ({ double t216167 = ({ double t216166 = ({ double t216165 = (num(get(K2_90282, NM(507), SITE(135919))) * num(v_90284)); (t216165 + ({ double t216164 = (num(far8_90285) * 2.0); (t216164 * num(({ const Value t216162 = T6_90283; ({ const Value t216163[] = {n3_90286}; invoke(t216162, NM(61), SITE(135920), t216163, uint32_t(1)); }); }))); })); }); Jmod(t216166, (num(far8_90285) * 2.0)); }); (t216167 + (num(far8_90285) * 2.0)); }); Jmod(t216168, (num(far8_90285) * 2.0)); }) - num(far8_90285));
return listed({Value(u_90287), ({ const Value t216169[] = {Value(std::fabs(u_90287)), far8_90285, Value((num(far8_90285) * 0.85))}; call(G.ease_267, undefined, t216169, uint32_t(3)); })});
}
// function 114459
Value w14973(const Call& c) { Globals& G = *now_; (void)c;     Value e_90714 = c[0]; 
return ({ const Value t217231 = ({ const Value t217230[] = {e_90714}; call(G.night6_3584, undefined, t217230, uint32_t(1)); }); !truthy(t217231) ? t217231 : Value(less(get(get(e_90714, NM(504), SITE(136520)), NM(542), SITE(136521)), Value(0.05), 0)); });
}
// function 115132
Value w15014(const Call& c) { (void)c;     Value e_90754 = c[0]; 
return Value(less(get(get(e_90754, NM(504), SITE(136562)), NM(542), SITE(136563)), Value(0.3), 0));
}
// function 115994
Value w15092(const Call& c) { (void)c;   const double s2_91054 = num(c.fn->held_()[0]);  Value p_91057 = c[0]; 
return ((s2_91054 < 0.0) ? ({ const Value t217756 = p_91057; ({ const Value t217757[] = {Value(function(w15093, "", 2, {}, 2))}; invoke(t217756, NM(16), SITE(136925), t217757, uint32_t(1)); }); }) : p_91057);
}
// terrace 116009
Value w15094(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91061 = c[0]; Value w_91062 = c[1]; Value h4_91063 = c[2]; Value sd_91064 = c[3]; 
Value st6_91066 = ({ Value t217758 = G.STONE3_3655; element(t217758, Jmod(num(add(sd_91064, Value(2.0))), 5.0)); }); double n3_91067 = Jmax(3.0, Jround((num(h4_91063) / 9.0))); double side8_91068 = (less(f15095(1.0, sd_91064), Value(0.33), 0) ? 0.0 : (less(f15095(1.0, sd_91064), Value(0.66), 0) ? 1.0 : (-1.0)));
{ double i_91070 = 0.0;
for (; (i_91070 < n3_91067); (i_91070 = (i_91070 + 1.0))) {
{
double u_91071 = (i_91070 / n3_91067); double W9_91072 = (num(w_91062) * (1.0 - (0.74 * Jpow(u_91071, 1.1)))); double x_91073 = ((side8_91068 * (num(w_91062) - W9_91072)) * 0.42); double y_91074 = (num(h4_91063) * u_91071); double hh_91075 = (num(h4_91063) / n3_91067);
(void)({ const Value t217760 = B14_91061; ({ const Value t217761[] = {Value((x_91073 - (W9_91072 / 2.0))), Value(y_91074), Value(W9_91072), Value(hh_91075), (truthy(double(i32(i_91070) & i32(1.0))) ? ({ const Value t217762[] = {st6_91066, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.06)}; call(G.mixc4_3647, undefined, t217762, uint32_t(3)); }) : st6_91066), Value(0.26)}; invoke(t217760, NM(488), SITE(136926), t217761, uint32_t(6)); }); });
(void)({ const Value t217763 = B14_91061; ({ const Value t217764[] = {Value(((x_91073 - (W9_91072 / 2.0)) + 1.0)), Value(((x_91073 + (W9_91072 / 2.0)) - 1.0)), Value((y_91074 + 0.6)), Value(((y_91074 + hh_91075) - 0.4)), Value(3.0), Value((hh_91075 / Jmax(1.0, Jround((hh_91075 / 3.6))))), Value(0.74), Value(0.56), add(sd_91064, Value((i_91070 * 7.0))), Value(0.6)}; invoke(t217763, NM(1738), SITE(136927), t217764, uint32_t(10)); }); });
(void)({ const Value t217765 = B14_91061; ({ const Value t217766[] = {Value((x_91073 - (W9_91072 / 2.0))), Value(((y_91074 + hh_91075) - 0.2)), Value(W9_91072), Value(1.5), add(sd_91064, Value(i_91070)), Value(0.8)}; invoke(t217765, NM(97), SITE(136928), t217766, uint32_t(6)); }); });
}
} }
return undefined;
}
// hang 116101
Value w15107(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91137 = c[0]; Value w_91138 = c[1]; Value h4_91139 = c[2]; Value sd_91140 = c[3]; 
double n3_91142 = Jmax(3.0, Jround((num(h4_91139) / 16.0))); Value st6_91143 = ({ Value t217893 = G.STONE3_3655; element(t217893, Jmod(num(add(sd_91140, Value(3.0))), 5.0)); });
double y_91144 = 8.0;
{ double i_91147 = 0.0;
for (; (i_91147 < n3_91142); (i_91147 = (i_91147 + 1.0))) {
{
double W9_91148 = ({ double t217895 = (num(w_91138) * (1.0 - (0.62 * Jpow((i_91147 / n3_91142), 1.2)))); (t217895 * (0.94 + (0.12 * num(f15108(i_91147, sd_91140))))); }); double hh_91149 = (num(h4_91139) / n3_91142);
(void)({ const Value t217896 = B14_91137; ({ const Value t217897[] = {Value(((-W9_91148) / 2.0)), Value(((-y_91144) - hh_91149)), Value(W9_91148), Value((hh_91149 + (truthy(i_91147) ? 0.0 : 8.0))), (truthy(double(i32(i_91147) & i32(1.0))) ? ({ const Value t217898[] = {st6_91143, element(G.METAL2_3656, 0.0), Value(0.3)}; call(G.mixc4_3647, undefined, t217898, uint32_t(3)); }) : st6_91143)}; invoke(t217896, NM(488), SITE(136983), t217897, uint32_t(5)); }); });
(void)({ const Value t217899 = B14_91137; ({ const Value t217900[] = {Value((((-W9_91148) / 2.0) + 0.8)), Value(((W9_91148 / 2.0) - 0.8)), Value((((-y_91144) - hh_91149) + 0.8)), Value(((-y_91144) - 0.8)), Value(2.9), Value(3.7), Value(0.7), Value(0.5), add(sd_91140, Value(i_91147)), Value(0.66)}; invoke(t217899, NM(1738), SITE(136984), t217900, uint32_t(10)); }); });
if (truthy(({ const double t217901 = i_91147; !truthy(t217901) ? Value(t217901) : Value(less(f15108((i_91147 + 9.0), sd_91140), Value(0.6), 0)); }))) {
(void)({ const Value t217902 = B14_91137; ({ const Value t217903[] = {Value((((-W9_91148) / 2.0) - 0.6)), Value(((-y_91144) - 0.8)), Value((W9_91148 + 1.2)), Value(1.4), add(sd_91140, Value(i_91147))}; invoke(t217902, NM(97), SITE(136985), t217903, uint32_t(5)); }); });
}
(void)(y_91144 = (y_91144 + hh_91149));
}
} }
(void)({ const Value t217904 = B14_91137; ({ const Value t217905[] = {Value(((-num(w_91138)) / 2.0)), Value((-y_91144)), w_91138, Value(y_91144), Value(0.24)}; invoke(t217904, NM(15), SITE(136986), t217905, uint32_t(5)); }); });
double R6_91145 = (num(w_91138) * 0.2);
(void)({ const Value t217906 = B14_91137; ({ const Value t217907[] = {listed({listed({Value((-R6_91145)), Value((-y_91144))}), listed({Value(((-R6_91145) * 1.2)), Value(((-y_91144) - (R6_91145 * 1.6))), Value(0.0), Value(((-y_91144) - (R6_91145 * 1.9)))}), listed({Value((R6_91145 * 1.2)), Value(((-y_91144) - (R6_91145 * 1.6))), Value(R6_91145), Value((-y_91144))})}), ({ const Value t217908 = B14_91137; ({ const Value t217909[] = {G.WARM21_3648, Value(0.9), Value(0.3)}; invoke(t217908, NM(220), SITE(136987), t217909, uint32_t(3)); }); })}; invoke(t217906, NM(487), SITE(136988), t217907, uint32_t(2)); }); });
(void)({ const Value t217910 = B14_91137; ({ const Value t217911[] = {listed({listed({Value(((-R6_91145) * 1.05)), Value(((-y_91144) - (R6_91145 * 0.7)))}), listed({Value((R6_91145 * 1.05)), Value(((-y_91144) - (R6_91145 * 0.7)))})})}; invoke(t217910, NM(49), SITE(136989), t217911, uint32_t(1)); }); });
if (truthy(get(B14_91137, NM(126), SITE(136990)))) {
(void)({ const Value t217912 = B14_91137; ({ const Value t217913[] = {Value(0.0), Value(((-y_91144) - R6_91145)), Value((R6_91145 * 3.0)), G.WARM21_3648, Value(0.5)}; invoke(t217912, NM(470), SITE(136991), t217913, uint32_t(5)); }); });
}
(void)({ const Value t217914 = B14_91137; ({ const Value t217915[] = {listed({listed({Value(0.0), Value(((-y_91144) - (R6_91145 * 1.9)))}), listed({Value(0.0), Value((((-y_91144) - (R6_91145 * 1.9)) - 6.0))})}), listed({Value(180.0), Value(188.0), Value(192.0)}), Value(0.4)}; invoke(t217914, NM(49), SITE(136992), t217915, uint32_t(3)); }); });
return undefined;
}
// tree 116230
Value w15119(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91238 = c[0]; Value w_91239 = c[1]; Value h4_91240 = c[2]; Value sd_91241 = c[3]; 
double k_91243 = Jmod(num(sd_91241), 3.0); Value tr_91244 = listed({Value(104.0), Value(84.0), Value(64.0)});
(void)({ const Value t218085 = B14_91238; ({ const Value t218086[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(((0.1 * (num(f15120(1.0, sd_91241)) - 0.5)) * num(w_91239))), Value((num(h4_91240) * 0.5))})}), tr_91244, Value((num(h4_91240) * 0.045))}; invoke(t218085, NM(49), SITE(137048), t218086, uint32_t(3)); }); });
if ((k_91243 == 2.0)) {
{
{ double i_91246 = 0.0;
for (; (i_91246 < 7.0); (i_91246 = (i_91246 + 1.0))) {
{
double y_91247 = (num(h4_91240) * (0.2 + (0.11 * i_91246))); double W9_91248 = ({ double t218088 = (num(w_91239) * 0.42); (t218088 * (1.0 - (i_91246 / 8.0))); });
(void)({ const Value t218089 = B14_91238; ({ const Value t218090[] = {listed({listed({Value((-W9_91248)), Value(y_91247)}), listed({Value(((-W9_91248) * 0.3)), Value((y_91247 + (num(h4_91240) * 0.2)))}), listed({Value((W9_91248 * 0.3)), Value((y_91247 + (num(h4_91240) * 0.2)))}), listed({Value(W9_91248), Value(y_91247)})}), element(G.LEAFS_3654, 2.0), Value(0.16)}; invoke(t218089, NM(487), SITE(137049), t218090, uint32_t(3)); }); });
}
} }
return undefined;
}
}
for (Walk t218091(listed({Value((-0.2)), Value(0.22)})); t218091.next();) { Value x_91249 = t218091.now();
(void)({ const Value t218092 = B14_91238; ({ const Value t218093[] = {listed({listed({Value(0.0), Value((num(h4_91240) * 0.34))}), listed({Value((num(x_91249) * num(w_91239))), Value((num(h4_91240) * 0.6))})}), tr_91244, Value((num(h4_91240) * 0.025))}; invoke(t218092, NM(49), SITE(137050), t218093, uint32_t(3)); }); });
}
{ double e_91250 = 0.0;
for (; (e_91250 < 3.0); (e_91250 = (e_91250 + 1.0))) {
{
Value c2_91251 = get(B14_91238, NM(186), SITE(137051));
(void)({ const Value t218095 = c2_91251; invoke(t218095, NM(119), SITE(137052), nullptr, uint32_t(0)); });
{ double i_91252 = 0.0;
for (; (i_91252 < 9.0); (i_91252 = (i_91252 + 1.0))) {
{
double a2_91253 = ({ double t218097 = (i_91252 / 9.0); (t218097 * G.TAU47_3644); }); double R6_91254 = (num(w_91239) * (0.13 + (0.07 * num(f15120(({ double t218098 = i_91252; (t218098 + (e_91250 * 9.0)); }), sd_91241))))); double X_91255 = ({ double t218100 = ({ double t218099 = (std::cos(a2_91253) * num(w_91239)); (t218099 * (0.27 - (0.06 * e_91250))); }); (t218100 + (((e_91250 - 1.0) * 0.04) * num(w_91239))); }); double Y_91256 = ({ double t218102 = (num(h4_91240) * (0.66 + (0.03 * e_91250))); (t218102 + ({ double t218101 = (std::sin(a2_91253) * num(h4_91240)); (t218101 * (0.19 - (0.05 * e_91250))); })); });
(void)({ const Value t218103 = c2_91251; ({ const Value t218104[] = {Value((X_91255 + R6_91254)), Value(Y_91256)}; invoke(t218103, NM(326), SITE(137053), t218104, uint32_t(2)); }); });
(void)({ const Value t218105 = c2_91251; ({ const Value t218106[] = {Value(X_91255), Value(Y_91256), Value(R6_91254), Value(0.0), Value(G.TAU47_3644)}; invoke(t218105, NM(275), SITE(137054), t218106, uint32_t(5)); }); });
}
} }
(void)({ const Value t218111 = ({ const Value t218107 = B14_91238; ({ const Value t218108[] = {({ const Value t218109[] = {({ Value t218110 = G.LEAFS_3654; element(t218110, double(i32(num(add(sd_91241, Value(k_91243)))) & i32(3.0))); }), (truthy(e_91250) ? listed({Value(186.0), Value(196.0), Value(120.0)}) : listed({Value(36.0), Value(60.0), Value(42.0)})), Value((truthy(e_91250) ? (0.1 * e_91250) : 0.3))}; call(G.mixc4_3647, undefined, t218109, uint32_t(3)); })}; invoke(t218107, NM(779), SITE(137055), t218108, uint32_t(1)); }); }); set(c2_91251, NM(27), t218111, SITE(137056)); t218111; });
(void)({ const Value t218112 = c2_91251; invoke(t218112, NM(204), SITE(137057), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// stall 116810
Value w15195(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91597 = c[0]; 
(void)({ const Value t218948 = E2_91597; ({ const Value t218949[] = {TX(12666), Value(0.0), Value(0.0), Value(4.4), Value(3.2), Value(Jmod(std::fabs(num(get(E2_91597, NM(532), SITE(137483)))), 5.0))}; invoke(t218948, NM(691), SITE(137484), t218949, uint32_t(6)); }); });
if (less(get(E2_91597, NM(1141), SITE(137485)), Value(0.2), 1)) {
{
(void)({ const Value t218950 = E2_91597; ({ const Value t218951[] = {Value(1.0), Value(0.5), made(SHAPE(2159), {({ Value t218952 = listed({TX(4244), TX(635), TX(1379)}); element(t218952, Jmod(std::fabs(num(get(E2_91597, NM(532), SITE(137486)))), 3.0)); }), Value((-1.0)), TX(516), Value(0.0)}), Value(0.0), Value(0.5)}; invoke(t218950, NM(425), SITE(137487), t218951, uint32_t(5)); }); });
if (less(({ const Value t218953 = E2_91597; ({ const Value t218954[] = {Value(4.0)}; invoke(t218953, NM(61), SITE(137488), t218954, uint32_t(1)); }); }), Value(0.9), 0)) {
(void)({ const Value t218955 = E2_91597; ({ const Value t218956[] = {Value(2.0), Value((-1.4)), made(SHAPE(2148), {TX(637), Value(1.0), Value(1.0)}), Value(0.0), Value((-0.5))}; invoke(t218955, NM(425), SITE(137489), t218956, uint32_t(5)); }); });
}
if (less(({ const Value t218957 = E2_91597; ({ const Value t218958[] = {Value(5.0)}; invoke(t218957, NM(61), SITE(137490), t218958, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t218959 = E2_91597; ({ const Value t218960[] = {Value(3.0), Value(1.5), made(SHAPE(124), {TX(929), Value((-1.0))}), Value(0.0), Value((-0.5))}; invoke(t218959, NM(425), SITE(137491), t218960, uint32_t(5)); }); });
}
}
}
(void)({ const Value t218961[] = {E2_91597, Value(0.0), Value(2.1), Value(3.0)}; call(G.lamp5_3691, undefined, t218961, uint32_t(4)); });
return undefined;
}
// function 117089
Value w15219(const Call& c) { (void)c;   const Value s2_91682 = c.fn->held_()[0];  Value i_91683 = c[0]; 
return ({ const Value t219165[] = {({ const Value t219166 = s2_91682; ({ const Value t219167[] = {i_91683, add(i_91683, Value(2.0))}; invoke(t219166, NM(74), SITE(137637), t219167, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(137636)), undefined, t219165, uint32_t(2)); });
}
// half6 118755
double f15284(Value z_91863, Value q2_91847) { 
return std::sqrt(Jmax(0.0, ({ double t219451 = ({ Value t219449 = get(q2_91847, NM(329), SITE(137863)); (num(t219449) * num(get(q2_91847, NM(329), SITE(137864)))); }); (t219451 - Jpow(({ double t219450 = (60.0 - num(z_91863)); (t219450 - num(get(q2_91847, NM(1753), SITE(137865)))); }), 2.0)); })));
}
// function 121708
Value w15479(const Call& c) { (void)c;   const Value K2_92940 = c.fn->held_()[0];  Value X_92945 = c[0]; 
return ({ const Value t222405 = get(K2_92940, NM(515), SITE(139610)); ({ const Value t222406[] = {X_92945}; invoke(t222405, NM(42), SITE(139611), t222406, uint32_t(1)); }); });
}
// bon 122139
Value w15522(const Call& c) { (void)c;     Value d_93062 = c[0]; 
return Value((less(d_93062, Value(222.0), 1) && less(d_93062, Value(230.0), 0)));
}
// function 122149
Value w15528(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_93070 = c.fn->held_()[0]; const Value b_93071 = c.fn->held_()[1]; const Value t_93072 = c.fn->held_()[2];  Value i_93073 = c[0]; 
return ({ const Value t222557[] = {element(a2_93070, i_93073), element(b_93071, i_93073), t_93072}; call(G.mix3_265, undefined, t222557, uint32_t(3)); });
}
// function 123717
Value w15633(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93685 = c.fn->held_()[0]; const Value P15_93686 = c.fn->held_()[1]; const Value G23_93689 = c.fn->held_()[2]; const double n3_93692 = num(c.fn->held_()[3]); const Value X_93690 = c.fn->held_()[4];   
return ({ const Value t223599[] = {K2_93685, P15_93686, Value((num(G23_93689) * 0.5)), Value((num(G23_93689) * 0.5)), Value((n3_93692 + 1.0)), X_93690}; call(G.townhouse2_4013, undefined, t223599, uint32_t(6)); });
}
// g 125490
Value f15701(Value u_94115, double dir_94113) { 
return listed({Value((dir_94113 * ({ double t224587 = ((-15.0) + (33.0 * num(u_94115))); (t224587 - ((7.0 * std::sin((num(u_94115) * 3.2))) * num(u_94115))); }))), Value(({ double t224588 = ((9.4 * num(u_94115)) * num(u_94115)); (t224588 + (1.2 * num(u_94115))); }))});
}
// kimonos 126905
Value w15833(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95043 = c[0]; Value q2_95044 = c[1]; Value T6_95045 = c[2]; 
double n3_95046 = (1.0 + double(i32((num(({ const Value t227241 = T6_95045; ({ const Value t227242[] = {Value(3.0)}; invoke(t227241, NM(61), SITE(142054), t227242, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value summer3_95047 = ({ const Value t227243 = G.WHEN_3921; ({ const Value t227244[] = {({ const Value t227245[] = {K2_95043}; call(G.dayOf2_3916, undefined, t227245, uint32_t(1)); })}; invoke(t227243, NM(1787), SITE(142055), t227244, uint32_t(1)); }); }); bool still13_95048 = less(({ const Value t227246 = T6_95045; ({ const Value t227247[] = {Value(4.0)}; invoke(t227246, NM(61), SITE(142056), t227247, uint32_t(1)); }); }), Value(0.3), 0); bool par_95049 = ((less(get(get(K2_95043, NM(207), SITE(142057)), NM(502), SITE(142058)), Value(0.7), 1) && less(get(get(K2_95043, NM(504), SITE(142059)), NM(551), SITE(142060)), Value(0.5), 0)) && less(({ const Value t227248 = T6_95045; ({ const Value t227249[] = {Value(5.0)}; invoke(t227248, NM(61), SITE(142061), t227249, uint32_t(1)); }); }), Value(0.45), 0));
Value one11_95050 = Value(function(w15834, "one11", 4, {K2_95043, q2_95044, summer3_95047, Value(par_95049), T6_95045}, 2));
if (still13_95048) {
{ double j_95058 = 0.0;
for (; (j_95058 < n3_95046); (j_95058 = (j_95058 + 1.0))) {
(void)({ Value t227252 = ({ Value t227251 = get(q2_95044, NM(103), SITE(142062)); add(t227251, Value((j_95058 * 0.9))); }); double t227253 = j_95058; f15834(t227252, Value(t227253), Value((truthy(double(i32(j_95058) & i32(1.0))) ? (-1.0) : 1.0)), undefined, K2_95043, q2_95044, summer3_95047, par_95049, T6_95045); });
} }
} else {
(void)({ const Value t227254[] = {K2_95043, q2_95044, T6_95045, Value(n3_95046), Value(44.0), Value(0.75), one11_95050}; call(G.walkers3_4079, undefined, t227254, uint32_t(7)); });
}
return undefined;
}
// softly2 127952
Value w15951(const Call& c) { (void)c;     Value z_95687 = c[0]; Value f3_95688 = c[1]; 
if (less(z_95687, Value(100.0), 0)) {
return ({ const Value t228846[] = {Value(0.0)}; call(f3_95688, undefined, t228846, uint32_t(1)); });
}
double r4_95689 = Jmin((num(z_95687) * 0.42), 520.0);
return Value((num(({ Value t228857 = ({ Value t228855 = ({ Value t228853 = ({ Value t228851 = ({ Value t228849 = ({ const Value t228847[] = {Value((-r4_95689))}; call(f3_95688, undefined, t228847, uint32_t(1)); }); add(t228849, ({ const Value t228848[] = {Value(((-r4_95689) * 0.6))}; call(f3_95688, undefined, t228848, uint32_t(1)); })); }); add(t228851, ({ const Value t228850[] = {Value(((-r4_95689) * 0.2))}; call(f3_95688, undefined, t228850, uint32_t(1)); })); }); add(t228853, ({ const Value t228852[] = {Value((r4_95689 * 0.2))}; call(f3_95688, undefined, t228852, uint32_t(1)); })); }); add(t228855, ({ const Value t228854[] = {Value((r4_95689 * 0.6))}; call(f3_95688, undefined, t228854, uint32_t(1)); })); }); add(t228857, ({ const Value t228856[] = {Value(r4_95689)}; call(f3_95688, undefined, t228856, uint32_t(1)); })); })) / 6.0));
}
// size2 129083
Value f16033(double q2_96037, Value most2_95973) { Globals& G = *now_; 
return ({ const Value t229538 = ({ const Value t229536 = G.STEPS4_4182; ({ const Value t229537[] = {Value(function(w16034, "", 1, {Value(q2_96037)}, 2))}; invoke(t229536, NM(208), SITE(143405), t229537, uint32_t(1)); }); }); truthy(t229538) ? t229538 : most2_95973; });
}
// bent 129154
Value w16042(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_96068 = c[0]; 
return Value(!(({ Value t229594 = element(a2_96068, 1.0); less(t229594, Value((num(element(a2_96068, 0.0)) * 1.11)), 1); }) && ({ Value t229595 = element(a2_96068, 1.0); less(t229595, Value((num(element(a2_96068, 2.0)) * 1.25)), 1); })));
}
// one 129256
Value w16052(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_96109 = c[0]; 
Value c2_96110 = get(get(self, NM(475), SITE(143541)), NM(186), SITE(143542)); double z_96111 = 150.0; double n3_96112 = 8.0; double T6_96113 = ({ double t229685 = G.TREE_4178; (t229685 * num(get(q2_96109, NM(111), SITE(143543)))); }); double high4_96114 = 10.0; double k_96115 = 2.0; double m3_96116 = ((T6_96113 / k_96115) / high4_96114); Value hour_96117 = get(self, NM(633), SITE(143544));
(void)({ const double t229686 = 12.4; set(self, NM(633), Value(t229686), SITE(143545)); t229686; });
(void)({ const Value t229687 = c2_96110; ({ const Value t229688[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t229687, NM(118), SITE(143546), t229688, uint32_t(6)); }); });
(void)({ const Value t229689 = c2_96110; ({ const Value t229690[] = {Value(0.0), Value(0.0), Value(G.TREE_4178), Value(G.TREE_4178)}; invoke(t229689, NM(1928), SITE(143547), t229690, uint32_t(4)); }); });
(void)({ const Value t229691 = c2_96110; invoke(t229691, NM(35), SITE(143548), nullptr, uint32_t(0)); });
(void)({ const Value t229692 = Value(function(w16053, "", 0, {}, 2)); set(c2_96110, NM(121), t229692, SITE(143549)); t229692; });
{ Finally fin_229693([&] {
(void)eraseName(c2_96110, NM(121));
(void)({ const Value t229694 = c2_96110; invoke(t229694, NM(40), SITE(143550), nullptr, uint32_t(0)); });
(void)({ const Value t229695 = hour_96117; set(self, NM(633), t229695, SITE(143551)); t229695; });
});
try {
(void)({ const Value t229697 = self; ({ const Value t229698[] = {c2_96110, Value(1200.0), Value(100000.0), made(SHAPE(2243), {({ const Value t229699 = get(self, NM(81), SITE(143552)); !t229699.none() ? t229699 : Value(0.0); }), Value(((m3_96116 * z_96111) / 30.0)), Value(0.5), Value(1.0)}), Value(function(w16054, "", 1, {c2_96110, Value(n3_96112), Value(z_96111), q2_96109, Value(high4_96114), Value(k_96115)}, 2))}; invoke(t229697, NM(2041), SITE(143553), t229698, uint32_t(5)); }); });
}
 catch (Thrown& t229696) { (void)t229696; Value e_96151 = t229696.v;
(void)({ const Value t229700 = global(NM(2510), SITE(143554)); ({ const Value t229701[] = {TX(700), get(q2_96109, NM(91), SITE(143555)), get(e_96151, NM(2831), SITE(143556))}; invoke(t229700, NM(32), SITE(143557), t229701, uint32_t(3)); }); });
} }
(void)({ const Value t229702 = get(self, NM(537), SITE(143558)); ({ const Value t229703[] = {get(self, NM(2866), SITE(143559)), get(c2_96110, NM(1626), SITE(143560)), Value(({ double t229704 = Jmod(num(get(q2_96109, NM(126), SITE(143561))), 8.0); (t229704 * G.TREE_4178); })), Value(({ double t229705 = double(i32(num(get(q2_96109, NM(126), SITE(143562)))) >> (u32(3.0) & 31)); (t229705 * G.TREE_4178); })), Value(false)}; invoke(t229702, NM(204), SITE(143563), t229703, uint32_t(5)); }); });
return undefined;
}
// stood 130469
Value w16109(const Call& c) { (void)c;     Value D11_96291 = c[0]; Value drop4_96292 = c[1]; 
return Value(Jmax(num(D11_96291), (24.0 + (3.0 * (num(drop4_96292) - 5.0)))));
}
// g2 131259
Value f16157(Value s3_96636, double e_96637, Value S44_96604, Value a2_96601, Value m3_96603, Value u_96631) { Globals& G = *now_; 
Value p_96638 = ({ const Value t230442 = S44_96604; ({ const Value t230443[] = {s3_96636}; invoke(t230442, NM(450), SITE(144020), t230443, uint32_t(1)); }); }); Value q2_96639 = ({ const Value t230444 = S44_96604; ({ const Value t230445[] = {s3_96636}; invoke(t230444, NM(57), SITE(144021), t230445, uint32_t(1)); }); });
return ({ const Value t230446[] = {add(m3_96603, s3_96636), add(({ const Value t230447[] = {p_96638, q2_96639, u_96631}; call(G.mix3_265, undefined, t230447, uint32_t(3)); }), Value(e_96637)), Value((num(({ const Value t230448[] = {({ const Value t230449 = S44_96604; ({ const Value t230450[] = {s3_96636, p_96638}; invoke(t230449, NM(140), SITE(144022), t230450, uint32_t(2)); }); }), ({ const Value t230451 = S44_96604; ({ const Value t230452[] = {s3_96636, q2_96639}; invoke(t230451, NM(140), SITE(144023), t230452, uint32_t(2)); }); }), u_96631}; call(G.mix3_265, undefined, t230448, uint32_t(3)); })) - 0.16))}; call(a2_96601, undefined, t230446, uint32_t(3)); });
}
// sh4 131951
Value f16233(Value c3_97083, double k_97084) { 
return ({ const Value t231103 = c3_97083; ({ const Value t231104[] = {Value(function(w16234, "", 1, {Value(k_97084)}, 2))}; invoke(t231103, NM(16), SITE(144413), t231104, uint32_t(1)); }); });
}
// box11 131952
Value f16236(double u0_97094, double u1_97095, double y02_97096, double y12_97097, double w2_97098, Value c3_97099, Value roof6_97100, double back6_97062, Value L5_97053, double near14_97061, Value m3_97058, Value U2_97056, Value V5_97057) { if (missing(roof6_97100)) roof6_97100 = f16233(c3_97099, 1.12); 
(void)f16235(Value(u0_97094), Value(u1_97095), y02_97096, y12_97097, w2_97098, c3_97099, MISSING, MISSING, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
double u_97101 = ((back6_97062 > 0.0) ? u1_97095 : u0_97094);
(void)({ const Value t231107 = L5_97053; ({ const Value t231108[] = {f16232(Value(u_97101), Value(y02_97096), Value((-w2_97098)), m3_97058, U2_97056, V5_97057), f16232(Value(u_97101), Value(y02_97096), Value(w2_97098), m3_97058, U2_97056, V5_97057), f16232(Value(u_97101), Value(y12_97097), Value(w2_97098), m3_97058, U2_97056, V5_97057), f16232(Value(u_97101), Value(y12_97097), Value((-w2_97098)), m3_97058, U2_97056, V5_97057), f16233(c3_97099, 0.8), Value(3.0)}; invoke(t231107, NM(767), SITE(144415), t231108, uint32_t(6)); }); });
(void)({ const Value t231109 = L5_97053; ({ const Value t231110[] = {f16232(Value(u0_97094), Value(y12_97097), Value((-w2_97098)), m3_97058, U2_97056, V5_97057), f16232(Value(u1_97095), Value(y12_97097), Value((-w2_97098)), m3_97058, U2_97056, V5_97057), f16232(Value(u1_97095), Value(y12_97097), Value(w2_97098), m3_97058, U2_97056, V5_97057), f16232(Value(u0_97094), Value(y12_97097), Value(w2_97098), m3_97058, U2_97056, V5_97057), roof6_97100, Value(3.0)}; invoke(t231109, NM(767), SITE(144416), t231110, uint32_t(6)); }); });
return undefined;
}
// tent 133127
Value w16285(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97377 = c[0]; Value d_97378 = c[1]; Value w_97379 = c[2]; Value c2_97380 = c[3]; Value t231465 = c[4]; if (t231465.undef()) t231465 = Value(3.0); Value deep4_97381 = t231465; 
(void)({ const Value t231466 = self; ({ const Value t231467[] = {X_97377, d_97378}; invoke(t231466, NM(81), SITE(144622), t231467, uint32_t(2)); }); });
for (Walk t231468(listed({add(X_97377, Value(0.05)), Value((num(add(X_97377, w_97379)) - 0.05))})); t231468.next();) { Value q2_97382 = t231468.now();
for (Walk t231469(listed({d_97378, add(d_97378, deep4_97381)})); t231469.next();) { Value e_97383 = t231469.now();
(void)({ const Value t231470 = self; ({ const Value t231471[] = {q2_97382, e_97383, Value(0.0), Value(2.15), Value(0.05), get(G.C2_4392, NM(1848), SITE(144623))}; invoke(t231470, NM(700), SITE(144624), t231471, uint32_t(6)); }); });
}
}
(void)({ const Value t231472 = self; ({ const Value t231473[] = {Value((num(X_97377) - 0.1)), add(add(X_97377, w_97379), Value(0.1)), Value((num(d_97378) - 0.1)), add(d_97378, Value((num(deep4_97381) / 2.0))), Value(2.15), Value(2.95), c2_97380}; invoke(t231472, NM(675), SITE(144625), t231473, uint32_t(7)); }); });
(void)({ const Value t231474 = self; ({ const Value t231475[] = {Value((num(X_97377) - 0.1)), add(add(X_97377, w_97379), Value(0.1)), add(add(d_97378, deep4_97381), Value(0.1)), add(d_97378, Value((num(deep4_97381) / 2.0))), Value(2.15), Value(2.95), ({ const Value t231476[] = {c2_97380, Value(0.8)}; call(G.dim10_4391, undefined, t231476, uint32_t(2)); })}; invoke(t231474, NM(675), SITE(144626), t231475, uint32_t(7)); }); });
(void)({ const Value t231477 = self; ({ const Value t231478[] = {Value((num(X_97377) - 0.1)), add(add(X_97377, w_97379), Value(0.1)), Value(1.95), Value(2.16), Value((num(d_97378) - 0.1)), ({ const Value t231479[] = {c2_97380, Value(0.88)}; call(G.dim10_4391, undefined, t231479, uint32_t(2)); })}; invoke(t231477, NM(568), SITE(144627), t231478, uint32_t(6)); }); });
for (Walk t231480(listed({Value((num(X_97377) - 0.1)), add(add(X_97377, w_97379), Value(0.1))})); t231480.next();) { Value q2_97384 = t231480.now();
(void)({ const Value t231481 = self; ({ const Value t231482[] = {listed({listed({q2_97384, Value(2.15), Value((num(d_97378) - 0.1))}), listed({q2_97384, Value(2.15), add(add(d_97378, deep4_97381), Value(0.1))}), listed({q2_97384, Value(2.95), add(d_97378, Value((num(deep4_97381) / 2.0)))}), listed({q2_97384, Value(2.95), add(d_97378, Value((num(deep4_97381) / 2.0)))})}), ({ const Value t231483[] = {c2_97380, Value(0.7)}; call(G.dim10_4391, undefined, t231483, uint32_t(2)); })}; invoke(t231481, NM(169), SITE(144628), t231482, uint32_t(2)); }); });
}
return undefined;
}
// tyres 133595
Value w16328(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97735 = c[0]; Value d_97736 = c[1]; Value t232225 = c[2]; if (t232225.undef()) t232225 = Value(4.0); Value n3_97737 = t232225; 
(void)({ const Value t232226 = self; ({ const Value t232227[] = {X_97735, d_97736}; invoke(t232226, NM(81), SITE(144970), t232227, uint32_t(2)); }); });
{ double i_97738 = 0.0;
for (; less(Value(i_97738), n3_97737, 0); (i_97738 = (i_97738 + 1.0))) {
(void)({ const Value t232229 = self; ({ const Value t232230[] = {X_97735, add(X_97735, Value(0.62)), d_97736, add(d_97736, Value(0.62)), Value((i_97738 * 0.21)), Value(((i_97738 * 0.21) + 0.19)), ({ const Value t232231[] = {get(G.C2_4392, NM(995), SITE(144971)), Value((1.0 + (0.25 * double(i32(i_97738) & i32(1.0)))))}; call(G.dim10_4391, undefined, t232231, uint32_t(2)); })}; invoke(t232229, NM(488), SITE(144972), t232230, uint32_t(7)); }); });
} }
return undefined;
}
// runs3 133643
Value w16334(const Call& c) { Globals& G = *now_; (void)c;     Value s2_97783 = c[0]; 
return ({ const Value t232295 = G.RUN4_4401; const Value t232296 = s2_97783; Value t232294 = element(t232295, t232296); if (!truthy(t232294)) { t232294 = ({ const Value t232297 = Value(function(w16335, "", 0, {s2_97783}, 2)); call(t232297, undefined, nullptr, uint32_t(0)); }); put(t232295, t232296, t232294); } t232294; });
}
// drums 133715
Value w16342(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97829 = c[0]; Value a2_97830 = c[1]; Value b_97831 = c[2]; 
{ double X_97832 = (std::ceil((num(a2_97830) / 6.0)) * 6.0);
for (; less(Value(X_97832), b_97831, 0); (void)(X_97832 = (X_97832 + 6.0))) {
{
bool w_97833 = less(({ const Value t232414[] = {Value(80.0), Value(X_97832), add(get(K2_97829, NM(103), SITE(145052)), Value(2.0))}; call(G.hash_268, undefined, t232414, uint32_t(3)); }), Value(0.5), 0);
for (Walk t232415(listed({listed({Value(0.0), Value(0.3), (w_97833 ? get(G.C2_4392, NM(559), SITE(145053)) : get(G.C2_4392, NM(2491), SITE(145054)))}), listed({Value(0.3), Value(0.6), (w_97833 ? listed({Value(150.0), Value(66.0), Value(52.0)}) : get(G.C2_4392, NM(559), SITE(145055)))}), listed({Value(0.6), Value(0.88), (w_97833 ? get(G.C2_4392, NM(559), SITE(145056)) : get(G.C2_4392, NM(2491), SITE(145057)))})})); t232415.next();) { const Value t232416 = listOf(t232415.now()); Value y02_97834 = element(t232416, 0.0); Value y12_97835 = element(t232416, 1.0); Value c2_97836 = element(t232416, 2.0);
(void)({ const Value t232417 = K2_97829; ({ const Value t232418[] = {Value(X_97832), Value((X_97832 + 0.58)), Value(0.05), Value(0.63), y02_97834, y12_97835, ({ const Value t232419[] = {c2_97836, Value(0.95)}; call(G.dim10_4391, undefined, t232419, uint32_t(2)); })}; invoke(t232417, NM(488), SITE(145058), t232418, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// glowed 136377
Value f16548(Value f3_98875, Value q2_98876, Value fine2_98863) { Globals& G = *now_; 
return ({ const Value t234997[] = {q2_98876, Value(({ double t234998 = (0.72 + (0.42 * Jpow(std::cos((((Jmod(num(get(f3_98875, NM(103), SITE(146586))), 24.0) / 24.0) * M_PI) * 2.0)), 2.0))); (t234998 + (truthy(fine2_98863) ? 0.0 : 0.1)); }))}; call(G.dim12_4489, undefined, t234997, uint32_t(2)); });
}
// function 136479
Value w16572(const Call& c) { (void)c;     Value i_98985 = c[0]; 
return Value((equal(get(i_98985, NM(83), SITE(146683)), TX(54)) || (equal(get(i_98985, NM(83), SITE(146684)), TX(55)) && ({ Value t235261 = get(i_98985, NM(516), SITE(146685)); !equal(t235261, ({ 0.0; undefined; })); }))));
}
// darkAt 137019
Value w16724(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_99776 = c[0]; 
Box* d_99777 = box(Value(0.0));
(void)({ const Value t236150 = get(self, NM(268), SITE(147251)); ({ const Value t236151[] = {s2_99776, Value(function(w16725, "", 1, {Value(reinterpret_cast<uint64_t>(d_99777), 0)}, 2))}; invoke(t236150, NM(1937), SITE(147252), t236151, uint32_t(2)); }); });
return d_99777->v;
}
// P15 137330
Value f16766(Value f3_99987, Value o_99988, Value u_99989, Value out10_99974) { 
return listed({({ Value t236558 = get(f3_99987, NM(7), SITE(147692)); add(t236558, Value((num(get(f3_99987, NM(186), SITE(147693))) * num(o_99988)))); }), add(Value(({ Value t236559 = get(f3_99987, NM(552), SITE(147694)); (num(t236559) - num(get(out10_99974, NM(8), SITE(147695)))); })), u_99989), ({ Value t236560 = get(f3_99987, NM(522), SITE(147696)); add(t236560, Value((num(get(f3_99987, NM(126), SITE(147697))) * num(o_99988)))); })});
}
// u 137368
Value w16774(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value d_100040 = c.fn->held_()[0];  Value m3_100050 = c[0]; 
return Value(({ Value t236584 = ({ Value t236583 = get(d_100040, NM(7), SITE(147714)); add(t236583, Value(({ double t236582 = (num(m3_100050) - num(element(get(d_100040, NM(488), SITE(147715)), 0.0))); (t236582 * num(get(d_100040, NM(779), SITE(147716)))); }))); }); (num(t236584) / num(get(self, NM(3453), SITE(147717)))); }));
}
// gateOf 140404
Value w16897(const Call& c) { (void)c;     Value c2_100452 = c[0]; 
return made(SHAPE(2309), {get(c2_100452, NM(103), SITE(148361)), get(c2_100452, NM(101), SITE(148362)), get(c2_100452, NM(629), SITE(148363)), Value(8.0), Value(0.0), Value(0.3)});
}
// W 141931
Value w17049(const Call& c) { Globals& G = *now_; (void)c;   const Value side8_101171 = c.fn->held_()[0];  Value e_101241 = c[0]; 
return listed({({ Value t239436 = ({ const Value t239435[] = {get(e_101241, NM(103), SITE(149965))}; call(G.toFro3_4732, undefined, t239435, uint32_t(1)); }); add(t239436, Value((0.6 * num(get(e_101241, NM(140), SITE(149966)))))); }), Value(({ double t239438 = (num(side8_101171) * num(({ const Value t239437 = get(e_101241, NM(563), SITE(149967)); !t239437.none() ? t239437 : get(e_101241, NM(522), SITE(149968)); }))); (t239438 + (0.8 * num(get(e_101241, NM(140), SITE(149969))))); }))});
}
// function 142413
Value w17136(const Call& c) { (void)c;   const Value X_101638 = c.fn->held_()[0];  Value t_101641 = c[0]; 
return Value((less(X_101638, get(t_101641, NM(103), SITE(150458)), 1) && less(X_101638, get(t_101641, NM(101), SITE(150459)), 0)));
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
// function 142839
Value w17216(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_102109 = c.fn->held_()[0];  Value x_102128 = c[0]; 
return Value(({ Value t241280 = ({ const Value t241276 = get(self, NM(4), SITE(151805)); ({ const Value t241277[] = {add(add(get(i_102109, NM(1938), SITE(151806)), Value(25.0)), x_102128)}; invoke(t241276, NM(42), SITE(151807), t241277, uint32_t(1)); }); }); (num(t241280) - num(({ const Value t241278 = get(self, NM(4), SITE(151808)); ({ const Value t241279[] = {add(get(i_102109, NM(1938), SITE(151809)), Value(25.0))}; invoke(t241278, NM(42), SITE(151810), t241279, uint32_t(1)); }); }))); }));
}
// g 143999
Value w17337(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102902 = c[0]; Value y02_102903 = c[1]; Value y12_102904 = c[2]; Value stops2_102905 = c[3]; 
if (truthy(({ const Value t242844 = get(self, NM(775), SITE(153445)); !truthy(t242844) ? t242844 : ({ const Value t242842 = stops2_102905; ({ const Value t242843[] = {Value(function(w17338, "", 1, {}, 2))}; invoke(t242842, NM(73), SITE(153446), t242843, uint32_t(1)); }); }); }))) {
(void)({ const Value t242846 = element(({ const Value t242845[] = {d_102902}; call(G.path3_4750, undefined, t242845, uint32_t(1)); }), 0.0); set(self, NM(284), t242846, SITE(153447)); t242846; });
}
(void)({ const Value t242847 = self; ({ const Value t242848[] = {element(({ const Value t242849[] = {d_102902}; call(G.path3_4750, undefined, t242849, uint32_t(1)); }), 0.0), ({ const Value t242850 = get(self, NM(186), SITE(153448)); ({ const Value t242851[] = {Value(0.0), y02_102903, Value(0.0), y12_102904}; invoke(t242850, NM(301), SITE(153449), t242851, uint32_t(4)); }); }), stops2_102905}; invoke(t242847, NM(3564), SITE(153450), t242848, uint32_t(3)); }); });
if (truthy(({ const Value t242852 = get(get(self, NM(171), SITE(153451)), NM(426), SITE(153452)); !truthy(t242852) ? t242852 : Value(!truthy(get(self, NM(775), SITE(153453)))); }))) {
(void)({ const Value t242853 = self; ({ const Value t242854[] = {d_102902, y02_102903, y12_102904, element(stops2_102905, 0.0)}; invoke(t242853, NM(1507), SITE(153454), t242854, uint32_t(4)); }); });
}
return undefined;
}
// function 144366
Value w17363(const Call& c) { (void)c;     Value v_103008 = c[0]; 
return Value(Jround(num(v_103008)));
}
// dot3 145383
Value w17378(const Call& c) { (void)c;     Value a2_103056 = c[0]; Value b_103057 = c[1]; 
return Value(({ double t243092 = ({ double t243090 = ({ Value t243088 = element(a2_103056, 0.0); (num(t243088) * num(element(b_103057, 0.0))); }); (t243090 + ({ Value t243089 = element(a2_103056, 1.0); (num(t243089) * num(element(b_103057, 1.0))); })); }); (t243092 + ({ Value t243091 = element(a2_103056, 2.0); (num(t243091) * num(element(b_103057, 2.0))); })); }));
}
// wears 145658
Value w17435(const Call& c) { Globals& G = *now_; (void)c;     Value o_103291 = c[0]; 
return ((equal(get(o_103291, NM(152), SITE(153783)), TX(1618)) && ({ Value t243433 = get(o_103291, NM(80), SITE(153784)); !equal(t243433, ({ 0.0; undefined; })); })) ? ({ const Value t243432[] = {o_103291}; call(G.clad2_1665, undefined, t243432, uint32_t(1)); }) : ({ 0.0; undefined; }));
}
// fill 145685
Value w17443(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103305 = c[0]; Value canvas2_103306 = c[1]; Value t243475 = c[2]; if (t243475.undef()) t243475 = Value(0.0); Value x_103307 = t243475; Value t243476 = c[3]; if (t243476.undef()) t243476 = Value(0.0); Value y_103308 = t243476; Value t243477 = c[4]; if (t243477.undef()) t243477 = Value(true); Value mips_103309 = t243477; 
Value w_103310 = get(canvas2_103306, NM(29), SITE(153824)); Value h4_103311 = get(canvas2_103306, NM(42), SITE(153825)); Value c2_103312 = ({ const Value t243478 = canvas2_103306; ({ const Value t243479[] = {TX(20)}; invoke(t243478, NM(43), SITE(153826), t243479, uint32_t(1)); }); }); double row9_103313 = Jmax(1.0, std::floor((262144.0 / num(w_103310))));
{ double a2_103314 = 0.0;
for (; less(Value(a2_103314), h4_103311, 0); (void)(a2_103314 = (a2_103314 + row9_103313))) {
{
double n3_103315 = Jmin(row9_103313, (num(h4_103311) - a2_103314)); Value d_103316 = get(({ const Value t243481 = c2_103312; ({ const Value t243482[] = {Value(0.0), Value(a2_103314), w_103310, Value(n3_103315)}; invoke(t243481, NM(242), SITE(153827), t243482, uint32_t(4)); }); }), NM(235), SITE(153828)); Value u_103317 = ({ const Value t243483[] = {get(d_103316, NM(1788), SITE(153829))}; construct(global(NM(1789), SITE(153830)), t243483, uint32_t(1)); });
{ double i_103318 = 0.0; double j_103319 = 3.0;
for (; ({ double t243485 = i_103318; less(Value(t243485), lengthOf(u_103317, SITE(153831)), 0); }); (i_103318 = (i_103318 + 1.0)), (void)(j_103319 = (j_103319 + 4.0))) {
{
Value k_103320 = element(d_103316, j_103319);
if (equal(k_103320, Value(255.0))) {
continue;
}
if (equal(k_103320, Value(0.0))) {
{
(void)({ const double t243486 = 0.0; put(u_103317, Value(i_103318), Value(t243486)); t243486; });
continue;
}
}
(void)({ double t243488 = (j_103319 - 3.0); ({ const double t243487 = ((num(element(d_103316, (j_103319 - 3.0))) * num(k_103320)) / 255.0); put(d_103316, Value(t243488), Value(t243487)); t243487; }); });
(void)({ double t243490 = (j_103319 - 2.0); ({ const double t243489 = ((num(element(d_103316, (j_103319 - 2.0))) * num(k_103320)) / 255.0); put(d_103316, Value(t243490), Value(t243489)); t243489; }); });
(void)({ double t243492 = (j_103319 - 1.0); ({ const double t243491 = ((num(element(d_103316, (j_103319 - 1.0))) * num(k_103320)) / 255.0); put(d_103316, Value(t243492), Value(t243491)); t243491; }); });
}
} }
(void)({ const Value t243493 = self; ({ const Value t243494[] = {TX(490), get(t_103305, NM(80), SITE(153832)), ({ const Value t243495[] = {get(d_103316, NM(1788), SITE(153833))}; construct(global(NM(77), SITE(153834)), t243495, uint32_t(1)); }), w_103310, Value(n3_103315), x_103307, add(y_103308, Value(a2_103314))}; invoke(t243493, NM(1182), SITE(153835), t243494, uint32_t(7)); }); });
}
} }
if (truthy(({ const Value t243496 = get(t_103305, NM(3401), SITE(153836)); !truthy(t243496) ? t243496 : mips_103309; }))) {
(void)({ const Value t243497 = self; ({ const Value t243498[] = {TX(13936), get(t_103305, NM(80), SITE(153837))}; invoke(t243497, NM(1182), SITE(153838), t243498, uint32_t(2)); }); });
}
return undefined;
}
// clear 146014
Value w17481(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t243870 = true; set(self, NM(1398), Value(t243870), SITE(154322)); t243870; });
for (Walk t243871(listed({get(self, NM(450), SITE(154323)), get(self, NM(62), SITE(154324)), get(self, NM(53), SITE(154325)), get(self, NM(57), SITE(154326))})); t243871.next();) { Value m3_103410 = t243871.now();
(void)({ const Value t243872 = m3_103410; invoke(t243872, NM(478), SITE(154327), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 146425
Value w17527(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value K2_103546 = c.fn->held_()[0]; const Value m3_103583 = c.fn->held_()[1]; const Value id_103584 = c.fn->held_()[2];   
return ({ const Value t244422 = K2_103546; ({ const Value t244423[] = {get(m3_103583, NM(481), SITE(154828)), get(m3_103583, NM(522), SITE(154829)), ({ Obj* t244424 = object(2); copyInto(t244424, ({ const Value t244425[] = {m3_103583, K2_103546}; call(G.herdsman_2271, undefined, t244425, uint32_t(2)); })); t244424->put(NM(370), ({ const Value t244431 = ({ Value t244427; t244427 = ({ const Value t244430 = ({ const Value t244428 = get(self, NM(779), SITE(154830)); ({ const Value t244429[] = {id_103584}; invoke(t244428, NM(75), SITE(154831), t244429, uint32_t(1)); }); }); if (t244430.none()) goto L244426; get(t244430, NM(428), SITE(154832)); }); L244426: t244427; }); truthy(t244431) ? t244431 : Value(1.0); })); Value{t244424}; })}; invoke(t244422, NM(579), SITE(154833), t244423, uint32_t(3)); }); });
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
// function 149529
Value w17767(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const Value gl_104947 = c.fn->held_()[0]; const Value near14_105009 = c.fn->held_()[1]; const Value s2_104946 = c.fn->held_()[2]; const Value f3_104981 = c.fn->held_()[3]; const Value O2_105008 = c.fn->held_()[4]; const Value lit8_104992 = c.fn->held_()[5]; const Value ex_104976 = c.fn->held_()[6]; const Value ey_104977 = c.fn->held_()[7]; const Value ez_104978 = c.fn->held_()[8];  Value w2_105095 = c[0]; 
(void)({ const Value t248535 = gl_104947; ({ const Value t248536[] = {TX(13956), listed({Value(0.0), Value(0.0), Value((G.SEE2_4693 * 0.98)), w2_105095})}; invoke(t248535, NM(76), SITE(158380), t248536, uint32_t(2)); }); });
for (Walk t248537(near14_105009); t248537.next();) { Value q2_105096 = t248537.now();
if ((less(w2_105095, Value(2.0), 0) || ((num(get(q2_105096, NM(103), SITE(158381))) - num(s2_104946)) < 420.0))) {
{
for (Walk t248538(get(q2_105096, NM(637), SITE(158382))); t248538.next();) { Value i_105097 = t248538.now();
if (truthy(({ const Value t248546 = ({ const Value t248543 = ({ const Value t248542 = ({ Value t248540; t248540 = ({ const Value t248541 = i_105097; if (t248541.none()) goto L248539; get(t248541, NM(302), SITE(158383)); }); L248539: t248540; }); !truthy(t248542) ? t248542 : get(i_105097, NM(174), SITE(158384)); }); !truthy(t248543) ? t248543 : Value(equal(get(get(i_105097, NM(302), SITE(158385)), NM(83), SITE(158386)), TX(2618))); }); !truthy(t248546) ? t248546 : Value(!truthy(({ const Value t248545 = get(i_105097, NM(226), SITE(158387)); !truthy(t248545) ? t248545 : Value(({ double t248544 = (num(get(i_105097, NM(226), SITE(158388))) * num(f3_104981)); (t248544 < (0.42 * (num(get(q2_105096, NM(103), SITE(158389))) - num(s2_104946)))); })); }))); }))) {
{
(void)({ const Value t248547 = gl_104947; ({ const Value t248548[] = {get(i_105097, NM(174), SITE(158390))}; invoke(t248547, NM(1137), SITE(158391), t248548, uint32_t(1)); }); });
(void)f17758(i_105097, gl_104947, lit8_104992);
(void)({ const Value t248549 = gl_104947; ({ const Value t248550[] = {TX(624), f17744(q2_105096, ex_104976, ey_104977, ez_104978)}; invoke(t248549, NM(76), SITE(158392), t248550, uint32_t(2)); }); });
if (truthy(get(i_105097, NM(2139), SITE(158393)))) {
{
const Value t248553 = listOf(({ const Value t248551 = get(get(self, NM(173), SITE(158394)), NM(1160), SITE(158395)); ({ const Value t248552[] = {self, get(i_105097, NM(2139), SITE(158396))}; invoke(t248551, NM(764), SITE(158397), t248552, uint32_t(2)); }); })); Value a2_105098 = element(t248553, 0.0); Value b_105099 = element(t248553, 1.0);
(void)({ const Value t248554 = gl_104947; ({ const Value t248555[] = {TX(14010), a2_105098}; invoke(t248554, NM(76), SITE(158398), t248555, uint32_t(2)); }); });
(void)({ const Value t248556 = gl_104947; ({ const Value t248557[] = {TX(14011), b_105099}; invoke(t248556, NM(76), SITE(158399), t248557, uint32_t(2)); }); });
(void)({ const Value t248558 = gl_104947; ({ const Value t248559[] = {TX(14012), Value(1.0)}; invoke(t248558, NM(76), SITE(158400), t248559, uint32_t(2)); }); });
}
}
(void)({ const Value t248560 = gl_104947; ({ const Value t248561[] = {get(i_105097, NM(302), SITE(158401))}; invoke(t248560, NM(451), SITE(158402), t248561, uint32_t(1)); }); });
if (truthy(get(i_105097, NM(2139), SITE(158403)))) {
(void)({ const Value t248562 = gl_104947; ({ const Value t248563[] = {TX(14012), Value(0.0)}; invoke(t248562, NM(76), SITE(158404), t248563, uint32_t(2)); }); });
}
if (truthy(get(i_105097, NM(2792), SITE(158405)))) {
{
(void)({ const Value t248564 = gl_104947; ({ const Value t248565[] = {TX(3276), ({ const Value t248567 = ({ const Value t248566 = get(i_105097, NM(66), SITE(158406)); truthy(t248566) ? t248566 : listed({Value(1.0), Value(1.0), Value(1.0)}); }); ({ const Value t248568[] = {Value(function(w17768, "", 2, {lit8_104992}, 2))}; invoke(t248567, NM(16), SITE(158407), t248568, uint32_t(1)); }); })}; invoke(t248564, NM(76), SITE(158408), t248565, uint32_t(2)); }); });
(void)({ const Value t248569 = gl_104947; ({ const Value t248570[] = {get(i_105097, NM(2792), SITE(158409))}; invoke(t248569, NM(451), SITE(158410), t248570, uint32_t(1)); }); });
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
// function 149658
Value w17785(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_105120 = c.fn->held_()[0]; const Value seen4_105124 = c.fn->held_()[1];  Value q2_105141 = c[0]; 
return ({ const bool t248650 = ({ double t248647 = ({ Value t248646 = ({ Value t248645 = get(q2_105141, NM(103), SITE(158473)); add(t248645, Value((G.PIECE_4692 * 1.5))); }); (num(t248646) - num(get(K2_105120, NM(103), SITE(158474)))); }); (t248647 > (num(seen4_105124) * 0.82)); }); !t248650 ? Value(t248650) : ({ const Value t248648 = get(q2_105141, NM(637), SITE(158475)); ({ const Value t248649[] = {Value(function(w17786, "", 1, {}, 2))}; invoke(t248648, NM(73), SITE(158476), t248649, uint32_t(1)); }); }); });
}
// pearls 151039
Value w17904(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_106072 = c[0]; 
Value A3_106073 = construct(global(NM(274), SITE(160434)), nullptr, uint32_t(0)); Value B14_106074 = construct(global(NM(274), SITE(160435)), nullptr, uint32_t(0));
Box* seed2_106075 = box(Value(11.0));
const Value t250835 = listOf(({ const Value t250833 = get(p_106072, NM(192), SITE(160436)); ({ const Value t250834[] = {Value(function(w17906, "", 2, {}, 2)), listed({Value(99.0), Value((-99.0))})}; invoke(t250833, NM(132), SITE(160437), t250834, uint32_t(2)); }); })); Value x02_106077 = element(t250835, 0.0); Value x12_106078 = element(t250835, 1.0);
{ double i_106081 = 0.0;
for (; (i_106081 < 420.0); (i_106081 = (i_106081 + 1.0))) {
{
Value x_106082 = add(x02_106077, Value(({ double t250837 = (num(x12_106078) - num(x02_106077)); (t250837 * f17905(seed2_106075)); }))); Value lo_106083 = ({ const Value t250838 = p_106072; ({ const Value t250839[] = {x_106082, Value(0.0)}; invoke(t250838, NM(159), SITE(160438), t250839, uint32_t(2)); }); }); double hi_106084 = (num(({ const Value t250840 = p_106072; ({ const Value t250841[] = {x_106082, Value(1.0)}; invoke(t250840, NM(159), SITE(160439), t250841, uint32_t(2)); }); })) - 0.5);
if (((hi_106084 - num(lo_106083)) < 0.6)) {
continue;
}
double f3_106085 = std::sqrt(f17905(seed2_106075)); Value y_106086 = add(lo_106083, Value(((hi_106084 - num(lo_106083)) * f3_106085))); double r4_106087 = ((0.16 + ({ double t250842 = (0.3 * f17905(seed2_106075)); (t250842 * f17905(seed2_106075)); })) * (1.15 - (0.55 * f3_106085)));
(void)({ const Value t250843 = A3_106073; ({ const Value t250844[] = {add(x_106082, Value(r4_106087)), y_106086}; invoke(t250843, NM(326), SITE(160440), t250844, uint32_t(2)); }); });
(void)({ const Value t250845 = A3_106073; ({ const Value t250846[] = {x_106082, y_106086, Value(r4_106087), Value((r4_106087 * 0.55)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t250845, NM(324), SITE(160441), t250846, uint32_t(7)); }); });
(void)({ const Value t250847 = B14_106074; ({ const Value t250848[] = {add(x_106082, Value((r4_106087 * 0.55))), add(y_106086, Value((r4_106087 * 0.2)))}; invoke(t250847, NM(326), SITE(160442), t250848, uint32_t(2)); }); });
(void)({ const Value t250849 = B14_106074; ({ const Value t250850[] = {x_106082, add(y_106086, Value((r4_106087 * 0.2))), Value((r4_106087 * 0.55)), Value((r4_106087 * 0.25)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t250849, NM(324), SITE(160443), t250850, uint32_t(7)); }); });
}
} }
return listed({A3_106073, B14_106074});
}
// waveBoth 151771
Value w17960(const Call& c) { Globals& G = *now_; (void)c;     Value o_106372 = c[0]; Value u_106373 = c[1]; 
(void)({ const Value t251334[] = {o_106372, Value(G.STAND2_5056), Value((-3.0)), Value((-10.0)), TX(1417), TX(1417)}; call(G.pose3_5072, undefined, t251334, uint32_t(6)); });
double s2_106374 = std::sin(((num(u_106373) * G.TAU63_5032) * 1.1));
(void)({ const Value t251335 = o_106372; const Value t251336 = Value(11.0); const Value t251337 = element(t251335, t251336); const Value t251338 = add(t251337, Value((0.14 * s2_106374))); put(t251335, t251336, t251338); t251338; });
(void)({ const Value t251339 = o_106372; const Value t251340 = Value(9.0); const Value t251341 = element(t251339, t251340); const Value t251342 = add(t251341, Value((0.14 * s2_106374))); put(t251339, t251340, t251342); t251342; });
(void)({ const double t251343 = 1.0; put(o_106372, Value(13.0), Value(t251343)); t251343; });
return undefined;
}
// flames 154232
Value w18117(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107406 = c[0]; Value v_107407 = c[1]; 
(void)({ Value t254712 = ({ const Value t254705 = v_107407; ({ const Value t254706[] = {({ Value t254707 = get(self, NM(321), SITE(163571)); add(t254707, get(get(self, NM(186), SITE(163572)), NM(2149), SITE(163573))); })}; invoke(t254705, NM(481), SITE(163574), t254706, uint32_t(1)); }); }); double t254713 = ({ Value t254710 = get(v_107407, NM(8), SITE(163575)); (num(t254710) - ({ double t254709 = ({ double t254708 = (truthy(get(self, NM(2210), SITE(163578))) ? (0.55 - (0.3 * num(get(get(self, NM(2210), SITE(163576)), NM(2954), SITE(163577))))) : 0.62); (t254708 * num(get(get(self, NM(3464), SITE(163579)), NM(227), SITE(163580)))); }); (t254709 * num(get(v_107407, NM(152), SITE(163581)))); })); }); Value t254714 = get(v_107407, NM(152), SITE(163582)); Value t254715 = get(self, NM(1326), SITE(163583)); Value t254716 = get(self, NM(507), SITE(163584)); double t254717 = (num(get(self, NM(505), SITE(163585))) * 0.35); f4791(x_107406, t254712, t254713, t254714, t254715, t254716, t254717, 1.0, ({ const Value t254711 = get(self, NM(296), SITE(163586)); truthy(t254711) ? t254711 : Value(0.0); })); });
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
// ground 154994
Value w18171(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_107869 = c[0]; 
Value t_107870 = get(self, NM(174), SITE(164526)); Value M7_107871 = ({ Value t255763; t255763 = ({ const Value t255764 = get(self, NM(1510), SITE(164527)); if (t255764.none()) goto L255762; get(t255764, NM(173), SITE(164528)); }); L255762: t255763; }); Value now5_107872 = ({ const Value t255765 = global(NM(218), SITE(164529)); invoke(t255765, NM(219), SITE(164530), nullptr, uint32_t(0)); }); double dt_107873 = Jmin(0.1, ((num(now5_107872) - num(({ const Value t255766 = get(self, NM(3851), SITE(164531)); truthy(t255766) ? t255766 : now5_107872; }))) / 1000.0));
(void)({ const Value t255767 = now5_107872; set(self, NM(3851), t255767, SITE(164532)); t255767; });
if (truthy(({ const Value t255769 = ({ const bool t255768 = (!truthy(M7_107871) || !truthy(get(t_107870, NM(515), SITE(164533)))); t255768 ? Value(t255768) : get(st6_107869, NM(457), SITE(164534)); }); truthy(t255769) ? t255769 : get(get(t_107870, NM(515), SITE(164535)), NM(457), SITE(164536)); }))) {
return null;
}
Value side8_107874 = ({ const Value t255773 = ({ Value t255771; t255771 = ({ const Value t255772 = get(get(self, NM(1510), SITE(164537)), NM(1195), SITE(164538)); if (t255772.none()) goto L255770; get(t255772, NM(271), SITE(164539)); }); L255770: t255771; }); truthy(t255773) ? t255773 : Value(0.0); });
return ({ const Value t255776 = ({ const Value t255775 = self; Value t255774 = get(t255775, NM(3852), SITE(164540)); if (!truthy(t255774)) { t255774 = construct(G.Open_1534, nullptr, uint32_t(0)); set(t255775, NM(3852), t255774, SITE(164541)); } t255774; }); ({ const Value t255777[] = {get(t_107870, NM(515), SITE(164542)), M7_107871, get(st6_107869, NM(103), SITE(164543)), side8_107874, Value(dt_107873)}; invoke(t255776, NM(361), SITE(164544), t255777, uint32_t(5)); }); });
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
// beside8 156354
Value w18317(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value d_108481 = c[0]; 
Value l_108482 = ({ const Value t257848[] = {({ const Value t257853 = ({ Value t257850; t257850 = ({ const Value t257851 = get(self, NM(3876), SITE(166673)); const Value t257852 = get(t257851, NM(100), SITE(166674)); if (t257852.none()) goto L257849; call(t257852, t257851, nullptr, uint32_t(0)); }); L257849: t257850; }); truthy(t257853) ? t257853 : get(get(self, NM(3876), SITE(166675)), NM(1516), SITE(166676)); }), ({ const Value t257854 = get(get(self, NM(3876), SITE(166677)), NM(1645), SITE(166678)); ({ const Value t257855[] = {TX(14148), TX(2863)}; invoke(t257854, NM(75), SITE(166679), t257855, uint32_t(2)); }); })}; call(G.row5_5159, undefined, t257848, uint32_t(2)); });
return element(l_108482, ({ Value t257859 = ({ Value t257858 = add(({ const Value t257856 = l_108482; ({ const Value t257857[] = {get(self, NM(532), SITE(166680))}; invoke(t257856, NM(229), SITE(166681), t257857, uint32_t(1)); }); }), d_108481); add(t257858, lengthOf(l_108482, SITE(166682))); }); Jmod(num(t257859), num(lengthOf(l_108482, SITE(166683)))); }));
}
// row 157399
Value w18417(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108773 = c[0]; Value b_108774 = c[1]; Value a2_108775 = c[2]; 
return listed({get(b_108774, NM(1291), SITE(167617)), ({ const Value t258799[] = {Value(({ Value t258800 = get(b_108774, NM(103), SITE(167618)); (num(t258800) - num(get(get(H7_108773, NM(1565), SITE(167619)), NM(461), SITE(167620)))); })), Value(100.0)}; call(G.r_5246, undefined, t258799, uint32_t(2)); }), ({ const Value t258801[] = {get(b_108774, NM(8), SITE(167621)), Value(100.0)}; call(G.r_5246, undefined, t258801, uint32_t(2)); }), ({ const Value t258802[] = {get(b_108774, NM(296), SITE(167622)), Value(100.0)}; call(G.r_5246, undefined, t258802, uint32_t(2)); }), ({ const Value t258803[] = {get(b_108774, NM(866), SITE(167623)), Value(100.0)}; call(G.r_5246, undefined, t258803, uint32_t(2)); }), ({ const Value t258804[] = {get(b_108774, NM(857), SITE(167624)), Value(1000.0)}; call(G.r_5246, undefined, t258804, uint32_t(2)); }), ({ const Value t258805[] = {({ const Value t258806[] = {({ const Value t258807 = a2_108775; truthy(t258807) ? t258807 : Value(0.0); }), Value((-30.0)), Value(30.0)}; call(G.clamp4_264, undefined, t258806, uint32_t(3)); }), Value(100.0)}; call(G.r_5246, undefined, t258805, uint32_t(2)); }), ({ const Value t258808[] = {(truthy(get(b_108774, NM(1077), SITE(167627))) ? ({ const Value t258809 = get(b_108774, NM(0), SITE(167625)); truthy(t258809) ? t258809 : Value(0.0); }) : get(b_108774, NM(0), SITE(167626)))}; call(G.r_5246, undefined, t258808, uint32_t(1)); }), (truthy(get(b_108774, NM(1077), SITE(167630))) ? ({ const Value t258810 = get(b_108774, NM(38), SITE(167628)); truthy(t258810) ? t258810 : Value(0.0); }) : get(b_108774, NM(38), SITE(167629))), ({ const Value t258811[] = {({ const Value t258812 = get(b_108774, NM(2027), SITE(167631)); truthy(t258812) ? t258812 : Value(0.0); }), Value(100.0)}; call(G.r_5246, undefined, t258811, uint32_t(2)); }), ({ const Value t258813[] = {({ const Value t258814 = get(b_108774, NM(392), SITE(167632)); truthy(t258814) ? t258814 : Value(0.0); }), Value(100.0)}; call(G.r_5246, undefined, t258813, uint32_t(2)); }), Value(std::ceil(num(get(b_108774, NM(2034), SITE(167633))))), ({ const Value t258815 = G.OUTS_5242; ({ const Value t258816[] = {get(b_108774, NM(143), SITE(167634))}; invoke(t258815, NM(229), SITE(167635), t258816, uint32_t(1)); }); })});
}
// clamp28 157891
Value w18446(const Call& c) { (void)c;     Value x_108924 = c[0]; Value t259312 = c[1]; if (t259312.undef()) t259312 = Value(0.0); Value a2_108925 = t259312; Value t259313 = c[2]; if (t259313.undef()) t259313 = Value(1.0); Value b_108926 = t259313; 
return (less(x_108924, a2_108925, 0) ? a2_108925 : (less(x_108924, b_108926, 1) ? b_108926 : x_108924));
}
// function 158992
Value w18554(const Call& c) { (void)c;   const Value n3_109404 = c.fn->held_()[0];  Value q2_109418 = c[0]; 
return Value((std::fabs(({ Value t260606 = get(q2_109418, NM(302), SITE(169360)); (num(t260606) - num(get(n3_109404, NM(1853), SITE(169361)))); })) < 1.0));
}
// expect 159180
Value w18568(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109482 = c[0]; 
return ({ const bool t260779 = ({ Value t260777 = get(c2_109482, NM(2875), SITE(169658)); less(t260777, Value(G.RUN5_5345), 0); }); !t260779 ? Value(t260779) : Value(({ Value t260778 = get(get(get(c2_109482, NM(219), SITE(169659)), NM(2251), SITE(169660)), NM(1148), SITE(169661)); double(i32(num(t260778)) | i32(num(get(get(c2_109482, NM(219), SITE(169662)), NM(2263), SITE(169663))))); })); });
}
// worry 159180
Value w18569(const Call& c) { (void)c;     Value c2_109483 = c[0]; 
return ({ const Value t260780 = get(get(c2_109483, NM(219), SITE(169664)), NM(860), SITE(169665)); !truthy(t260780) ? t260780 : Value(less(get(c2_109483, NM(2379), SITE(169666)), Value(0.0), 1)); });
}
// pick 159837
Value w18622(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_109638 = c[0]; Value want_109639 = c[1]; Value many4_109640 = c[2]; Value t261673 = c[3]; if (t261673.undef()) t261673 = add(({ const Value t261674 = get(self, NM(4003), SITE(170459)); truthy(t261674) ? t261674 : Value(1.0); }), Value(1.0)); Value most2_109641 = t261673; 
double top3_109642 = (0.36 + (0.7 * num(get(self, NM(110), SITE(170460))))); Value S44_109643 = ({ const Value t261675 = get(self, NM(4003), SITE(170461)); truthy(t261675) ? t261675 : Value(1.0); }); Value L5_109644 = ({ const Value t261676 = element(get(self, NM(1633), SITE(170462)), g_109638); ({ const Value t261677[] = {Value(function(w18623, "", 1, {Value(top3_109642), many4_109640, most2_109641, want_109639, S44_109643, self}, 2))}; invoke(t261676, NM(70), SITE(170463), t261677, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_109644, SITE(170464)))) {
return null;
}
Value has10_109645 = ({ const Value t261678[] = {({ const Value t261679 = element(get(self, NM(1520), SITE(170465)), g_109638); truthy(t261679) ? t261679 : Value(array()); })}; construct(global(NM(306), SITE(170466)), t261678, uint32_t(1)); }); Value w_109646 = ({ const Value t261680 = L5_109644; ({ const Value t261681[] = {Value(function(w18624, "", 1, {want_109639, has10_109645, self}, 2))}; invoke(t261680, NM(16), SITE(170467), t261681, uint32_t(1)); }); });
double r4_109647 = ({ Value t261685 = ({ const Value t261682 = self; invoke(t261682, NM(1391), SITE(170468), nullptr, uint32_t(0)); }); (num(t261685) * num(({ const Value t261683 = w_109646; ({ const Value t261684[] = {Value(function(w18625, "", 2, {}, 2)), Value(0.0)}; invoke(t261683, NM(132), SITE(170469), t261684, uint32_t(2)); }); }))); }); double i_109648 = 0.0;
while ((({ double t261686 = i_109648; (t261686 < (num(lengthOf(w_109646, SITE(170470))) - 1.0)); }) && ((r4_109647 = ({ double t261687 = r4_109647; (t261687 - num(element(w_109646, i_109648))); })) > 0.0))) {
(i_109648 = (i_109648 + 1.0));
}
Value c2_109649 = element(L5_109644, i_109648);
(void)({ Value t261689 = get(self, NM(3184), SITE(170472)); Value t261690 = get(c2_109649, NM(80), SITE(170473)); ({ const Value t261688 = get(self, NM(563), SITE(170471)); put(t261689, t261690, t261688); t261688; }); });
if (truthy(element(get(self, NM(1520), SITE(170474)), g_109638))) {
(void)({ Value t261694 = get(self, NM(1520), SITE(170477)); ({ const Value t261693 = ({ const Value t261691 = element(get(self, NM(1520), SITE(170475)), g_109638); ({ const Value t261692[] = {Value(function(w18626, "", 1, {c2_109649}, 2))}; invoke(t261691, NM(70), SITE(170476), t261692, uint32_t(1)); }); }); put(t261694, g_109638, t261693); t261693; }); });
}
return c2_109649;
}
// function 160226
Value w18688(const Call& c) { (void)c;     Value e_109829 = c[0]; 
return Value((({ double t262394 = ({ Value t262391 = ({ Value t262388 = ({ const Value t262384 = e_109829; ({ const Value t262385[] = {TX(486)}; invoke(t262384, NM(81), SITE(171162), t262385, uint32_t(1)); }); }); add(t262388, Value((0.5 * num(({ const Value t262386 = e_109829; ({ const Value t262387[] = {Value(700.0)}; invoke(t262386, NM(450), SITE(171163), t262387, uint32_t(1)); }); }))))); }); (num(t262391) * num(({ const Value t262389 = e_109829; ({ const Value t262390[] = {Value((-3.0)), Value(2.0)}; invoke(t262389, NM(624), SITE(171164), t262390, uint32_t(2)); }); }))); }); (t262394 * num(({ const Value t262392 = e_109829; ({ const Value t262393[] = {Value(45.0), Value(265.0)}; invoke(t262392, NM(652), SITE(171165), t262393, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160442
Value w18883(const Call& c) { Globals& G = *now_; (void)c;     Value e_110027 = c[0]; 
return Value(({ Value t263747 = get(e_110027, NM(1078), SITE(171813)); (num(t263747) * num(({ const Value t263745 = ({ const Value t263744[] = {Value(8.6), Value(16.4)}; call(G.run6_5384, undefined, t263744, uint32_t(2)); }); ({ const Value t263746[] = {e_110027}; call(t263745, undefined, t263746, uint32_t(1)); }); }))); }));
}
// function 160450
Value w18891(const Call& c) { (void)c;     Value e_110035 = c[0]; 
return ({ const Value t263752 = e_110035; ({ const Value t263753[] = {Value(285.0), Value(110.0)}; invoke(t263752, NM(652), SITE(171815), t263753, uint32_t(2)); }); });
}
// function 160535
Value w18927(const Call& c) { (void)c;     Value e_110076 = c[0]; 
return Value(({ double t263974 = ({ double t263971 = ({ bool t263968 = (less(get(e_110076, NM(140), SITE(171910)), Value(1300.0), 1) && less(get(e_110076, NM(140), SITE(171911)), Value(2300.0), 0)); (double(t263968) * num(({ const Value t263966 = e_110076; ({ const Value t263967[] = {TX(14450), TX(2057)}; invoke(t263966, NM(81), SITE(171912), t263967, uint32_t(2)); }); }))); }); (t263971 * num(({ Value t263970 = ({ Value t263969 = get(e_110076, NM(4086), SITE(171913)); add(t263969, get(e_110076, NM(426), SITE(171914))); }); add(t263970, Value((0.3 * num(get(e_110076, NM(502), SITE(171915)))))); }))); }); (t263974 * num(({ const Value t263972 = e_110076; ({ const Value t263973[] = {Value(95.0), Value(190.0)}; invoke(t263972, NM(652), SITE(171916), t263973, uint32_t(2)); }); }))); }));
}
// function 160555
Value w18946(const Call& c) { (void)c;     Value e_110095 = c[0]; 
return Value((({ Value t264126 = ({ Value t264123 = ({ const Value t264119 = e_110095; ({ const Value t264120[] = {TX(26), TX(608), TX(1969), TX(14451)}; invoke(t264119, NM(81), SITE(171994), t264120, uint32_t(4)); }); }); add(t264123, Value((0.3 * num(({ const Value t264121 = e_110095; ({ const Value t264122[] = {TX(2240)}; invoke(t264121, NM(81), SITE(171995), t264122, uint32_t(1)); }); }))))); }); (num(t264126) * num(({ const Value t264124 = e_110095; ({ const Value t264125[] = {Value(12.0), Value(22.0)}; invoke(t264124, NM(624), SITE(171996), t264125, uint32_t(2)); }); }))); }) * 0.5));
}
// function 160614
Value w19000(const Call& c) { (void)c;     Value e_110149 = c[0]; 
return Value(({ double t264468 = ({ Value t264465 = ({ Value t264461 = ({ const Value t264457 = e_110149; ({ const Value t264458[] = {TX(2057), TX(1969), TX(634)}; invoke(t264457, NM(81), SITE(172190), t264458, uint32_t(3)); }); }); add(t264461, Value((0.4 * num(({ const Value t264459 = e_110149; ({ const Value t264460[] = {TX(3654)}; invoke(t264459, NM(81), SITE(172191), t264460, uint32_t(1)); }); }))))); }); (num(t264465) * ({ double t264464 = ({ double t264463 = ({ double t264462 = (num(get(e_110149, NM(549), SITE(172192))) * 0.9); (t264462 + (num(get(e_110149, NM(426), SITE(172193))) * 1.4)); }); (t264463 + (num(get(e_110149, NM(4086), SITE(172194))) * 1.2)); }); (t264464 + (0.12 * num(get(e_110149, NM(502), SITE(172195))))); })); }); (t264468 * num(add(({ const Value t264466 = e_110149; ({ const Value t264467[] = {Value(258.0), Value(330.0), Value(10.0)}; invoke(t264466, NM(652), SITE(172196), t264467, uint32_t(3)); }); }), Value(0.22)))); }));
}
// do 161030
Value w19098(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (!truthy(get(self, NM(472), SITE(173068)))) {
return undefined;
}
(void)({ const Value t265538 = self; ({ const Value t265539[] = {Value(9.0), Value(26.0), Value(1.0)}; invoke(t265538, NM(1169), SITE(173069), t265539, uint32_t(3)); }); });
(void)({ const Value t265540 = self; ({ const Value t265541[] = {Value(1.5), Value(0.4)}; invoke(t265540, NM(1737), SITE(173070), t265541, uint32_t(2)); }); });
return undefined;
}
// function 162855
Value w19313(const Call& c) { (void)c;     Value a2_111218 = c[0]; Value b_111219 = c[1]; 
return Value(({ Value t268383 = element(b_111219, 1.0); (num(t268383) - num(element(a2_111218, 1.0))); }));
}
// function 163934
Value w19434(const Call& c) { (void)c;   const Value x_111719 = c.fn->held_()[0]; const Value m3_111743 = c.fn->held_()[1]; const double y2_111744 = num(c.fn->held_()[2]); const Value k_111721 = c.fn->held_()[3]; const double shake_111728 = num(c.fn->held_()[4]);   
(void)({ const Value t269957 = x_111719; invoke(t269957, NM(119), SITE(177042), nullptr, uint32_t(0)); });
(void)({ const Value t269958 = x_111719; ({ const Value t269959[] = {m3_111743, Value((y2_111744 - (0.34 * num(k_111721))))}; invoke(t269958, NM(326), SITE(177043), t269959, uint32_t(2)); }); });
(void)({ const Value t269960 = x_111719; ({ const Value t269961[] = {add(m3_111743, Value(shake_111728)), Value((-9.0))}; invoke(t269960, NM(276), SITE(177044), t269961, uint32_t(2)); }); });
return undefined;
}
// roofed 164386
Value w19461(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t270560; t270560 = ({ const Value t270561 = get(self, NM(3109), SITE(177533)); if (t270561.none()) goto L270559; get(t270561, NM(491), SITE(177534)); }); L270559: t270560; })));
}
// lampPost 165079
Value w19565(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_112489 = c[0]; Value y_112490 = c[1]; Value m3_112491 = c[2]; Value ink2_112492 = c[3]; Value S44_112493 = c[4]; 
const Value t271807 = get(self, NM(1204), SITE(178599)); needObject(t271807); Value c2_112494 = get(t271807, NM(186), SITE(178600));
if (truthy(get(S44_112493, NM(1520), SITE(178601)))) {
{
for (Walk t271808(listed({Value((-0.18)), Value(0.14)})); t271808.next();) { Value e_112501 = t271808.now();
(void)({ Value t271809 = add(e_112501, Value(0.05)); f19566(e_112501, t271809, 0.0, 3.0, listed({Value(176.0), Value(148.0), Value(92.0)}), ink2_112492, c2_112494, x_112489, m3_112491, y_112490); });
}
(void)f19566(Value((-0.2)), Value(0.2), 0.7, 2.84, listed({Value(70.0), Value(104.0), Value(118.0)}), ink2_112492, c2_112494, x_112489, m3_112491, y_112490);
(void)f19566(Value(0.14), Value(0.2), 0.7, 2.84, listed({Value(56.0), Value(84.0), Value(96.0)}), ink2_112492, c2_112494, x_112489, m3_112491, y_112490);
{ double i_112502 = 0.0;
for (; (i_112502 < 3.0); (i_112502 = (i_112502 + 1.0))) {
(void)({ double t271811 = ((-0.3) + (i_112502 * 0.3)); double t271812 = ((-0.02) + (i_112502 * 0.3)); f19566(Value(t271811), Value(t271812), 0.0, 0.11, listed({Value(152.0), Value(86.0), Value(62.0)}), ink2_112492, c2_112494, x_112489, m3_112491, y_112490); });
} }
}
} else {
{
(void)f19566(Value((-0.35)), Value(0.35), 0.0, 0.12, listed({Value(132.0), Value(132.0), Value(128.0)}), ink2_112492, c2_112494, x_112489, m3_112491, y_112490);
(void)f19566(Value((-0.06)), Value(0.06), 0.0, 0.8, listed({Value(142.0), Value(148.0), Value(152.0)}), ink2_112492, c2_112494, x_112489, m3_112491, y_112490);
(void)f19566(Value((-0.1)), Value(0.1), 0.72, 2.8, listed({Value(26.0), Value(30.0), Value(34.0)}), ink2_112492, c2_112494, x_112489, m3_112491, y_112490);
}
}
if (truthy(get(S44_112493, NM(1520), SITE(178602)))) {
{
Value bk_112503 = Value(function(w19567, "bk", 2, {x_112489, m3_112491, y_112490}, 2));
(void)({ const Value t271814 = ({ const Value t271813[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(ink2_112492, undefined, t271813, uint32_t(1)); }); set(c2_112494, NM(289), t271814, SITE(178603)); t271814; });
(void)({ const double t271815 = Jmax(1.0, (0.05 * num(m3_112491))); set(c2_112494, NM(290), Value(t271815), SITE(178604)); t271815; });
for (Walk t271816(listed({Value(0.0), Value(1.05)})); t271816.next();) { Value q2_112506 = t271816.now();
{
(void)({ const Value t271817 = c2_112494; invoke(t271817, NM(119), SITE(178605), nullptr, uint32_t(0)); });
(void)({ const Value t271818 = c2_112494; ({ Arr* t271819 = array(4); spread(t271819, ({ const Value t271820[] = {q2_112506, Value(0.33)}; call(bk_112503, undefined, t271820, uint32_t(2)); })); t271819->push(Value((0.33 * num(m3_112491)))); t271819->push(Value(0.0)); t271819->push(Value(G.TAU67_5456)); const Value t271819r = invoke(t271818, NM(275), SITE(178606), t271819->a, uint32_t(t271819->n)); keep(t271819); t271819r; }); });
(void)({ const Value t271821 = c2_112494; invoke(t271821, NM(291), SITE(178607), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t271823 = ({ const Value t271822[] = {listed({Value(40.0), Value(70.0), Value(96.0)})}; call(ink2_112492, undefined, t271822, uint32_t(1)); }); set(c2_112494, NM(289), t271823, SITE(178608)); t271823; });
(void)({ const Value t271824 = c2_112494; invoke(t271824, NM(119), SITE(178609), nullptr, uint32_t(0)); });
for (Walk t271825(({ const Value t271827 = listed({listed({Value(0.0), Value(0.33)}), listed({Value(0.3), Value(0.78)}), listed({Value(0.9), Value(0.82)}), listed({Value(1.05), Value(0.33)}), listed({Value(0.88), Value(0.95)}), listed({Value(0.92), Value(0.74)}), listed({Value(0.38), Value(0.33)}), listed({Value(0.0), Value(0.33)})}); invoke(t271827, NM(71), SITE(178610), nullptr, uint32_t(0)); })); t271825.next();) { const Value t271826 = listOf(t271825.now()); Value i_112507 = element(t271826, 0.0); Value q2_112508 = element(t271826, 1.0);
if (truthy(i_112507)) { (void)({ const Value t271828 = c2_112494; ({ Arr* t271829 = array(1); spread(t271829, ({ Arr* t271830 = array(1); spread(t271830, q2_112508); const Value t271830r = call(bk_112503, undefined, t271830->a, uint32_t(t271830->n)); keep(t271830); t271830r; })); const Value t271829r = invoke(t271828, NM(276), SITE(178611), t271829->a, uint32_t(t271829->n)); keep(t271829); t271829r; }); });
 } else { (void)({ const Value t271831 = c2_112494; ({ Arr* t271832 = array(1); spread(t271832, ({ Arr* t271833 = array(1); spread(t271833, q2_112508); const Value t271833r = call(bk_112503, undefined, t271833->a, uint32_t(t271833->n)); keep(t271833); t271833r; })); const Value t271832r = invoke(t271831, NM(326), SITE(178612), t271832->a, uint32_t(t271832->n)); keep(t271832); t271832r; }); });
 }
}
(void)({ const Value t271834 = c2_112494; invoke(t271834, NM(291), SITE(178613), nullptr, uint32_t(0)); });
(void)f19566(Value(0.46), Value(0.74), 0.84, 0.9, listed({Value(38.0), Value(42.0), Value(46.0)}), ink2_112492, c2_112494, x_112489, m3_112491, y_112490);
}
} else {
{ double i_112509 = 0.0;
for (; (i_112509 < 7.0); (i_112509 = (i_112509 + 1.0))) {
(void)({ double t271836 = (2.62 - (i_112509 * 0.28)); double t271837 = (2.74 - (i_112509 * 0.28)); f19566(Value((-0.16)), Value((-0.08)), t271836, t271837, ((i_112509 < 5.0) ? listed({Value(104.0), Value(88.0), Value(52.0)}) : ((i_112509 == 5.0) ? listed({Value(34.0), Value(84.0), Value(58.0)}) : listed({Value(100.0), Value(38.0), Value(32.0)}))), ink2_112492, c2_112494, x_112489, m3_112491, y_112490); });
} }
}
return undefined;
}
// rest 166223
Value w19654(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t272851 = ({ const double t272850 = ({ const double t272849 = 0.0; set(self, NM(532), Value(t272849), SITE(179645)); t272849; }); set(self, NM(127), Value(t272850), SITE(179646)); t272850; }); set(self, NM(129), Value(t272851), SITE(179647)); t272851; });
(void)({ const Value t272852 = ({ 0.0; undefined; }); set(self, NM(1313), t272852, SITE(179648)); t272852; });
return undefined;
}
// leave 166472
Value w19672(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_112986 = get(self, NM(807), SITE(179953)); Value C7_112987 = get(self, NM(811), SITE(179954));
if (truthy(C7_112987)) {
{
(void)eraseName(C7_112987, NM(1059));
(void)({ Value t273197; t273197 = ({ const Value t273198 = get(C7_112987, NM(1037), SITE(179955)); if (t273198.none()) goto L273196; invoke(t273198, NM(478), SITE(179956), nullptr, uint32_t(0)); }); L273196: t273197; });
}
}
(void)({ const Value t273199 = Value(array()); set(T6_112986, NM(117), t273199, SITE(179957)); t273199; });
(void)({ const Value t273200 = null; set(T6_112986, NM(507), t273200, SITE(179958)); t273200; });
(void)({ const Value t273201 = get(T6_112986, NM(765), SITE(179959)); invoke(t273201, NM(1398), SITE(179960), nullptr, uint32_t(0)); });
return undefined;
}
// one 166566
Value w19678(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_113022 = c[0]; Value yes_113023 = c[1]; Value q2_113024 = c[2]; 
if ((!truthy(yes_113023) && !truthy(element(get(self, NM(220), SITE(180099)), n3_113022)))) {
return undefined;
}
(void)({ Value t273324 = get(self, NM(220), SITE(180100)); ({ const double t273323 = (truthy(yes_113023) ? 1.0 : 0.0); put(t273324, n3_113022, Value(t273323)); t273323; }); });
(void)({ const Value t273325 = self; ({ const Value t273326[] = {TX(1129), (truthy(yes_113023) ? q2_113024 : made(SHAPE(1634), {add(Value(G.ID_5540), n3_113022), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}))}; invoke(t273325, NM(2539), SITE(180101), t273326, uint32_t(2)); }); });
return undefined;
}
// function 166852
Value w19706(const Call& c) { (void)c;     Value p_113140 = c[0]; 
return get(p_113140, NM(641), SITE(180455));
}
// function 168329
Value w19821(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value h4_113677 = c[0]; 
return ({ const Value t275932 = get(get(self, NM(3876), SITE(182807)), NM(1645), SITE(182808)); ({ const Value t275933[] = {TX(14541), h4_113677}; invoke(t275932, NM(76), SITE(182809), t275933, uint32_t(2)); }); });
}
// level2 168872
Value w19882(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value x_113866 = c.fn->held_()[0]; const Value FUEL0_113910 = c.fn->held_()[1]; const Value t_113865 = c.fn->held_()[2];  Value X_114034 = c[0]; Value Y_114035 = c[1]; 
Value W9_114036 = get(({ const Value t277267 = x_113866; ({ const Value t277268[] = {FUEL0_113910}; invoke(t277267, NM(28), SITE(184500), t277268, uint32_t(1)); }); }), NM(29), SITE(184501));
(void)({ const Value t277269 = TX(14776); set(x_113866, NM(27), t277269, SITE(184502)); t277269; });
(void)({ const Value t277270 = x_113866; ({ const Value t277271[] = {X_114034, add(Y_114035, Value(4.0)), W9_114036, Value(2.5)}; invoke(t277270, NM(46), SITE(184503), t277271, uint32_t(4)); }); });
(void)({ const Value t277272 = TX(12); set(x_113866, NM(27), t277272, SITE(184504)); t277272; });
(void)({ const Value t277273 = x_113866; ({ const Value t277274[] = {X_114034, add(Y_114035, Value(4.0)), Value((num(W9_114036) * num(({ const Value t277275[] = {Value(({ Value t277277 = get(t_113865, NM(2596), SITE(184505)); (num(t277277) / num(({ const Value t277276 = get(self, NM(752), SITE(184506)); truthy(t277276) ? t277276 : get(t_113865, NM(2596), SITE(184507)); }))); }))}; call(G.clamp38_5600, undefined, t277275, uint32_t(1)); })))), Value(2.5)}; invoke(t277273, NM(46), SITE(184508), t277274, uint32_t(4)); }); });
return undefined;
}
// function 169021
Value w19904(const Call& c) { (void)c;   const Value L5_114101 = c.fn->held_()[0]; Box* k_114113 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_114114 = c[0]; Value i2_114115 = c[1]; 
if (({ Value t277375 = element(q2_114114, 2.0); less(t277375, element(element(L5_114101, k_114113->v), 2.0), 3); })) {
(void)(k_114113->v = i2_114115);
}
return undefined;
}
// down5 169558
Value w19957(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* f3_114315 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_114335 = c[0]; 
if (truthy(f3_114315->v)) {
return undefined;
}
(void)(f3_114315->v = made(SHAPE(2778), {get(e_114335, NM(2575), SITE(184963)), get(e_114335, NM(2570), SITE(184964)), get(e_114335, NM(2571), SITE(184965)), get(self, NM(81), SITE(184966)), Value(false), Value(0.0), get(e_114335, NM(2570), SITE(184967)), ({ const Value t277854 = global(NM(218), SITE(184968)); invoke(t277854, NM(219), SITE(184969), nullptr, uint32_t(0)); })}));
(void)({ const bool t277855 = false; set(self, NM(4038), Value(t277855), SITE(184970)); t277855; });
return undefined;
}
// mark 169626
Value w19969(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t277905 = get(self, NM(1056), SITE(185043)); ({ const Value t277906[] = {Value(function(w19970, "", 2, {self}, 2))}; invoke(t277905, NM(21), SITE(185044), t277906, uint32_t(1)); }); });
(void)({ const Value t277909 = get(({ const Value t277907 = get(self, NM(547), SITE(185045)); ({ const Value t277908[] = {TX(14821)}; invoke(t277907, NM(2586), SITE(185046), t277908, uint32_t(1)); }); }), NM(18), SITE(185047)); ({ const Value t277910[] = {TX(4127), Value(({ Value t277911 = get(self, NM(2140), SITE(185048)); equal(t277911, Value((num(get(self, NM(126), SITE(185049))) - 1.0))); }))}; invoke(t277909, NM(19), SITE(185050), t277910, uint32_t(2)); }); });
(void)({ const Value t277912 = self; invoke(t277912, NM(1309), SITE(185051), nullptr, uint32_t(0)); });
return undefined;
}
// on14 170317
bool f20041(Value i_114659, Value p_114649) { Globals& G = *now_; 
return (({ Value t278796 = ({ const Value t278795 = ({ Value t278793; t278793 = ({ const Value t278794 = element(get(p_114649, NM(2695), SITE(185858)), i_114659); if (t278794.none()) goto L278792; get(t278794, NM(114), SITE(185859)); }); L278792: t278793; }); truthy(t278795) ? t278795 : Value(0.0); }); less(t278796, Value(G.ON2_5641), 1); }) || !!truthy(({ Value t278798; t278798 = ({ const Value t278799 = element(get(p_114649, NM(2695), SITE(185860)), i_114659); if (t278799.none()) goto L278797; get(t278799, NM(3047), SITE(185861)); }); L278797: t278798; })));
}
// function 171248
Value w20103(const Call& c) { (void)c;     Value p2_114955 = c[0]; 
return get(p2_114955, NM(1232), SITE(186891));
}
// row9 171250
Value w20107(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value wears2_114942 = c.fn->held_()[0];  Value b_114959 = c[0]; 
return made(SHAPE(2801), {(truthy(get(b_114959, NM(1077), SITE(186899))) ? null : ({ const Value t279827[] = {b_114959}; call(wears2_114942, undefined, t279827, uint32_t(1)); })), (truthy(get(b_114959, NM(1077), SITE(186901))) ? TX(2) : get(({ const Value t279828[] = {b_114959}; call(wears2_114942, undefined, t279828, uint32_t(1)); }), NM(186), SITE(186900))), get(b_114959, NM(91), SITE(186902)), get(b_114959, NM(1146), SITE(186903)), get(b_114959, NM(532), SITE(186904)), get(b_114959, NM(103), SITE(186905)), get(b_114959, NM(8), SITE(186906)), Value(0.0), Value(0.0), Value(0.0), get(b_114959, NM(85), SITE(186907)), get(b_114959, NM(4), SITE(186908)), (truthy(get(b_114959, NM(1077), SITE(186912))) ? Value(0.0) : get(get(get(b_114959, NM(302), SITE(186909)), NM(779), SITE(186910)), NM(2025), SITE(186911))), Value(1.0), Value(0.0), Value(0.0), Value(100.0), G.NONE10_5693, Value(1.0), get(b_114959, NM(1077), SITE(186913)), Value(false), (truthy(({ const Value t279833 = get(b_114959, NM(1077), SITE(186918)); truthy(t279833) ? t279833 : get(b_114959, NM(1614), SITE(186919)); })) ? G.NONE10_5693 : ({ const Value t279832 = get(({ Value t279831 = get(self, NM(2601), SITE(186914)); element(t279831, ({ const Value t279829 = get(self, NM(2181), SITE(186915)); ({ const Value t279830[] = {b_114959}; invoke(t279829, NM(229), SITE(186916), t279830, uint32_t(1)); }); })); }), NM(717), SITE(186917)); truthy(t279832) ? t279832 : G.NONE10_5693; })), (truthy(get(b_114959, NM(1077), SITE(186922))) ? G.NONE10_5693 : get(get(b_114959, NM(425), SITE(186920)), NM(49), SITE(186921)))});
}
// function 171254
Value w20108(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_114960 = c[0]; Value b_114961 = c[1]; Value u_114962 = c[2]; Value side8_114963 = c[3]; Value fresh5_114964 = c[4]; 
return ({ const Value t279834 = self; ({ const Value t279835[] = {a2_114960, b_114961, u_114962, side8_114963, fresh5_114964}; invoke(t279834, NM(2226), SITE(186923), t279835, uint32_t(5)); }); });
}
// moved 172203
Value w20146(const Call& c) { (void)c;     Value x_115118 = c[0]; 
return Value(!!truthy(get(get(get(x_115118, NM(103), SITE(187556)), NM(2212), SITE(187557)), NM(49), SITE(187558))));
}
// act 172256
Value w20160(const Call& c) { (void)c;     Value x_115131 = c[0]; Value k_115132 = c[1]; Value D11_115133 = c[2]; 
if (equal(k_115132, TX(4247))) {
{
(void)({ const double t280334 = 1.0; set(get(x_115131, NM(116), SITE(187572)), NM(1899), Value(t280334), SITE(187573)); t280334; });
(void)({ const Value t280335 = D11_115133; ({ const Value t280336[] = {get(x_115131, NM(103), SITE(187574)), Value((-2.0)), TX(3051)}; invoke(t280335, NM(1085), SITE(187575), t280336, uint32_t(3)); }); });
(void)({ const Value t280337 = D11_115133; ({ const Value t280338[] = {get(x_115131, NM(103), SITE(187576)), TX(14995), TX(14996)}; invoke(t280337, NM(1152), SITE(187577), t280338, uint32_t(3)); }); });
}
}
return undefined;
}
// ask 172397
Value w20202(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(14015), TX(15150), TX(15151)}), listed({TX(13072), TX(15152), TX(15153)})})});
}
// ask 172805
Value w20324(const Call& c) { (void)c;     Value x_115279 = c[0]; 
return listed({TX(15648), listed({listed({TX(14313), TX(15649), TX(15650)}), listed({TX(3557), TX(15651), TX(15652)})})});
}
// lineId 173313
Value w20427(const Call& c) { (void)c;     Value scene3_115384 = c[0]; Value who3_115385 = c[1]; Value text2_115386 = c[2]; 
double h4_115387 = 7.0;
for (Walk t280527(add(who3_115385, text2_115386)); t280527.next();) { Value c2_115388 = t280527.now();
(void)(h4_115387 = double(u32(num(({ double t280530 = (h4_115387 * 31.0); add(Value(t280530), ({ const Value t280528 = c2_115388; ({ const Value t280529[] = {Value(0.0)}; invoke(t280528, NM(738), SITE(187935), t280529, uint32_t(1)); }); })); }))) >> (u32(0.0) & 31)));
}
return glue({scene3_115384, TX(2884), who3_115385, TX(2884), ({ const Value t280531 = Value(h4_115387); ({ const Value t280532[] = {Value(36.0)}; invoke(t280531, NM(1202), SITE(187936), t280532, uint32_t(1)); }); })});
}
// function 173582
Value w20443(const Call& c) { (void)c;     Value x_115406 = c[0]; Value y_115407 = c[1]; 
return add(x_115406, y_115407);
}
// his 173810
Value w20483(const Call& c) { (void)c;     Value r4_115486 = c[0]; 
return (equal(get(r4_115486, NM(4348), SITE(188000)), TX(250)) ? TX(15938) : TX(15942));
}
// person5 174025
Value w20539(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115601 = c[0]; Value id_115602 = c[1]; 
return ({ const Value t280861 = ({ const Value t280855 = element(G.RIVALS_5820, id_115602); truthy(t280855) ? t280855 : ({ Value t280852; t280852 = ({ const Value t280854 = ({ const Value t280853 = get(s2_115601, NM(2255), SITE(188152)); if (t280853.none()) goto L280851; get(t280853, NM(1524), SITE(188153)); }); if (t280854.none()) goto L280851; element(t280854, id_115602); }); L280851: t280852; }); }); truthy(t280861) ? t280861 : ({ const Value t280859 = ({ const Value t280858 = ({ const Value t280856 = global(NM(50), SITE(188154)); ({ const Value t280857[] = {get(s2_115601, NM(2175), SITE(188155))}; invoke(t280856, NM(1419), SITE(188156), t280857, uint32_t(1)); }); }); invoke(t280858, NM(212), SITE(188157), nullptr, uint32_t(0)); }); ({ const Value t280860[] = {Value(function(w20540, "", 1, {id_115602}, 2))}; invoke(t280859, NM(208), SITE(188158), t280860, uint32_t(1)); }); }); });
}
// wayOf 174138
Value w20576(const Call& c) { Globals& G = *now_; (void)c;     Value km_115665 = c[0]; 
return Value(Jmax(num(km_115665), ({ double t281007 = G.EVENINGKM_5906; Jmin(t281007, (num(km_115665) * G.STAND3_5907)); })));
}
// win 174456
Value w20609(const Call& c) { (void)c;      
return made(SHAPE(2830), {TX(264), Value(1.0), TX(15971)});
}
// function 174527
Value w20641(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115745 = c.fn->held_()[0];  Value c3_115747 = c[0]; 
return ({ const Value t281133 = ({ const Value t281132[] = {s2_115745, c3_115747}; call(G.fit2_5935, undefined, t281132, uint32_t(2)); }); !truthy(t281133) ? t281133 : Value((f5778(c3_115747) > 1200.0)); });
}
// text 174532
Value w20651(const Call& c) { (void)c;      
return TX(15999);
}
// title 174536
Value w20665(const Call& c) { (void)c;      
return TX(16007);
}
// trial 175366
Value w20785(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116041 = c[0]; 
Value e_116042 = get(s2_116041, NM(2255), SITE(189229));
(void)({ const Value t282304[] = {({ const Value t282306 = ({ const Value t282305 = e_116042; !truthy(t282305) ? t282305 : Value(equal(get(e_116042, NM(1913), SITE(189230)), TX(3638))); }); !truthy(t282306) ? t282306 : Value(less(get(e_116042, NM(2340), SITE(189231)), Value(0.0), 1)); }), TX(16218)}; call(G.need2_5943, undefined, t282304, uint32_t(2)); });
(void)({ const Value t282307 = TX(3657); set(e_116042, NM(1230), t282307, SITE(189232)); t282307; });
(void)({ const Value t282308 = TX(969); set(e_116042, NM(1913), t282308, SITE(189233)); t282308; });
return undefined;
}
// dial 175380
Value w20787(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116045 = c[0]; Value v_116046 = c[1]; 
Value e_116047 = get(s2_116045, NM(2255), SITE(189250));
(void)({ const Value t282326[] = {({ const Value t282328 = ({ const Value t282327 = e_116047; !truthy(t282327) ? t282327 : Value(equal(get(e_116047, NM(1913), SITE(189251)), TX(3638))); }); !truthy(t282328) ? t282328 : get(e_116047, NM(2305), SITE(189252)); }), TX(16220)}; call(G.need2_5943, undefined, t282326, uint32_t(2)); });
(void)(v_116046 = ({ const Value t282329[] = {Value(num(v_116046))}; call(G.r2_5753, undefined, t282329, uint32_t(1)); }));
Value c2_116048 = ({ Value t282330 = G.CLASSES_5803; element(t282330, get(e_116047, NM(2310), SITE(189253))); });
if (truthy(({ const Value t282331 = c2_116048; !truthy(t282331) ? t282331 : Value(equal(get(e_116047, NM(1458), SITE(189254)), Value(2.0))); }))) {
(void)(v_116046 = ({ const Value t282332[] = {v_116046, get(c2_116048, NM(319), SITE(189255)), get(c2_116048, NM(320), SITE(189256))}; call(G.clamp43_5752, undefined, t282332, uint32_t(3)); }));
}
(void)({ const Value t282333 = v_116046; set(e_116047, NM(2306), t282333, SITE(189257)); t282333; });
return undefined;
}
// summary 176534
Value w20860(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116199 = c[0]; 
return (truthy(s2_116199) ? made(SHAPE(2848), {get(s2_116199, NM(425), SITE(189520)), get(s2_116199, NM(652), SITE(189521)), get(s2_116199, NM(2136), SITE(189522)), get(s2_116199, NM(2121), SITE(189523)), ({ const Value t282639 = get(s2_116199, NM(1516), SITE(189524)); ({ const Value t282640[] = {Value(function(w20861, "", 1, {}, 2))}; invoke(t282639, NM(16), SITE(189525), t282640, uint32_t(1)); }); }), glue({TX(3912), get(s2_116199, NM(652), SITE(189526)), TX(16273), get(s2_116199, NM(2136), SITE(189527)), TX(3039), ({ const Value t282641[] = {get(s2_116199, NM(2121), SITE(189528))}; call(G.money_5756, undefined, t282641, uint32_t(1)); }), (truthy(lengthOf(get(s2_116199, NM(1516), SITE(189531)), SITE(189532))) ? glue({TX(2835), ({ const Value t282642[] = {get(element(get(s2_116199, NM(1516), SITE(189529)), 0.0), NM(532), SITE(189530))}; call(G.ours2_5776, undefined, t282642, uint32_t(1)); })}) : TX(16274)), (truthy(({ const Value t282645[] = {s2_116199}; call(G.place6_5999, undefined, t282645, uint32_t(1)); })) ? glue({TX(3039), ({ const Value t282643[] = {({ const Value t282644[] = {s2_116199}; call(G.place6_5999, undefined, t282644, uint32_t(1)); })}; call(G.cap3_5830, undefined, t282643, uint32_t(1)); })}) : TX(2)), TX(2884)})}) : null);
}
// base9 176618
Value w20879(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116235 = c[0]; 
return ({ Arr* t282710 = array(3); t282710->push(listed({TX(3965), ({ const Value t282711[] = {get(s2_116235, NM(2121), SITE(189630))}; call(G.money_5756, undefined, t282711, uint32_t(1)); })})); t282710->push(listed({TX(3125), Value(toStr(get(s2_116235, NM(2188), SITE(189631))))})); spread(t282710, (truthy(get(s2_116235, NM(2190), SITE(189634))) ? listed({listed({TX(16300), ({ const Value t282712[] = {get(get(s2_116235, NM(2190), SITE(189632)), NM(12), SITE(189633))}; call(G.money_5756, undefined, t282712, uint32_t(1)); })})}) : Value(array()))); Value{t282710}; });
}
// function 176707
Value w20915(const Call& c) { Globals& G = *now_; (void)c;     Value c3_116332 = c[0]; 
return ({ const Value t283303[] = {get(c3_116332, NM(532), SITE(190246))}; call(G.roadable_5843, undefined, t283303, uint32_t(1)); });
}
// slip 176720
Value w20930(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116351 = c[0]; 
Value p_116352 = get(s2_116351, NM(2222), SITE(190264));
if (truthy(get(p_116352, NM(670), SITE(190265)))) {
return made(SHAPE(2879), {TX(3025), get(p_116352, NM(91), SITE(190266)), ({ const Value t283330 = ({ const Value t283328 = ({ Arr* t283324 = array(2); t283324->push(({ Value t283326; t283326 = ({ const Value t283327 = get(p_116352, NM(2329), SITE(190267)); if (t283327.none()) goto L283325; get(t283327, NM(174), SITE(190268)); }); L283325: t283326; })); spread(t283324, get(p_116352, NM(210), SITE(190269))); Value{t283324}; }); ({ const Value t283329[] = {global(NM(332), SITE(190270))}; invoke(t283328, NM(70), SITE(190271), t283329, uint32_t(1)); }); }); ({ const Value t283331[] = {TX(67)}; invoke(t283330, NM(17), SITE(190272), t283331, uint32_t(1)); }); }), (looseEqual(get(p_116352, NM(2201), SITE(190275)), null) ? null : made(SHAPE(2880), {get(p_116352, NM(2201), SITE(190273)), get(p_116352, NM(2328), SITE(190274))})), ({ Arr* t283332 = array(4); t283332->push(listed({TX(16499), ({ const Value t283333[] = {get(p_116352, NM(57), SITE(190276))}; call(G.kms_6011, undefined, t283333, uint32_t(1)); })})); spread(t283332, (truthy(get(p_116352, NM(267), SITE(190281))) ? listed({listed({TX(16500), ({ const Value t283334[] = {get(p_116352, NM(267), SITE(190277))}; call(G.kms_6011, undefined, t283334, uint32_t(1)); })})}) : (({ Value t283336 = get(p_116352, NM(762), SITE(190279)); less(t283336, add(get(p_116352, NM(57), SITE(190280)), Value(0.5)), 1); }) ? listed({listed({TX(16501), ({ const Value t283335[] = {get(p_116352, NM(762), SITE(190278))}; call(G.kms_6011, undefined, t283335, uint32_t(1)); })})}) : Value(array())))); spread(t283332, ({ const Value t283338 = ({ const Value t283337 = get(p_116352, NM(2254), SITE(190282)); truthy(t283337) ? t283337 : Value(array()); }); ({ const Value t283339[] = {Value(function(w20931, "", 1, {}, 2))}; invoke(t283338, NM(16), SITE(190283), t283339, uint32_t(1)); }); })); spread(t283332, (truthy(({ const Value t283342 = get(p_116352, NM(2164), SITE(190287)); !truthy(t283342) ? t283342 : Value(!looseEqual(get(p_116352, NM(2201), SITE(190288)), null)); })) ? listed({listed({TX(16495), ({ const Value t283340[] = {get(p_116352, NM(2164), SITE(190284))}; call(G.kms_6011, undefined, t283340, uint32_t(1)); })}), listed({TX(16502), (truthy(get(p_116352, NM(441), SITE(190286))) ? add(TX(5096), ({ const Value t283341[] = {get(p_116352, NM(441), SITE(190285))}; call(G.money_5756, undefined, t283341, uint32_t(1)); })) : TX(16503))})}) : Value(array()))); Value{t283332}; }), get(p_116352, NM(1339), SITE(190289)), ({ const Value t283343 = G.ROADDO_5897; ({ const Value t283344[] = {Value(function(w20932, "", 1, {p_116352}, 2))}; invoke(t283343, NM(16), SITE(190290), t283344, uint32_t(1)); }); }), listed({made(SHAPE(850), {TX(2), TX(2), listed({({ const Value t283345[] = {(truthy(get(p_116352, NM(2226), SITE(190291))) ? TX(16504) : TX(3342)), listed({TX(2613)}), made(SHAPE(903), {Value(true)})}; call(G.ch_6013, undefined, t283345, uint32_t(3)); })})})})});
}
return made(SHAPE(2881), {TX(3025), (truthy(get(p_116352, NM(2266), SITE(190293))) ? TX(16505) : get(p_116352, NM(91), SITE(190292))), ({ const Value t283349 = ({ const Value t283347 = ({ Arr* t283346 = array(2); t283346->push(get(p_116352, NM(2374), SITE(190294))); spread(t283346, get(p_116352, NM(1884), SITE(190295))); Value{t283346}; }); ({ const Value t283348[] = {global(NM(332), SITE(190296))}; invoke(t283347, NM(70), SITE(190297), t283348, uint32_t(1)); }); }); ({ const Value t283350[] = {TX(67)}; invoke(t283349, NM(17), SITE(190298), t283350, uint32_t(1)); }); }), ({ Arr* t283351 = array(2); spread(t283351, ({ const Value t283353 = ({ const Value t283352 = get(p_116352, NM(2254), SITE(190299)); truthy(t283352) ? t283352 : Value(array()); }); ({ const Value t283354[] = {Value(function(w20933, "", 1, {}, 2))}; invoke(t283353, NM(16), SITE(190300), t283354, uint32_t(1)); }); })); spread(t283351, (less(({ Value t283360; t283360 = ({ const Value t283361 = get(p_116352, NM(2254), SITE(190303)); if (t283361.none()) goto L283359; lengthOf(t283361, SITE(190304)); }); L283359: t283360; }), Value(1.0), 1) ? listed({listed({TX(16506), ({ const Value t283355[] = {({ const Value t283356[] = {({ const Value t283357 = get(p_116352, NM(2254), SITE(190301)); ({ const Value t283358[] = {Value(function(w20934, "", 1, {}, 2))}; invoke(t283357, NM(16), SITE(190302), t283358, uint32_t(1)); }); })}; call(G.sum3_5755, undefined, t283356, uint32_t(1)); })}; call(G.plus_5835, undefined, t283355, uint32_t(1)); })})}) : Value(array()))); Value{t283351}; }), get(p_116352, NM(2104), SITE(190305)), listed({made(SHAPE(850), {TX(2), ({ const Value t283367 = ({ Value t283363; t283363 = ({ const Value t283366 = ({ const Value t283364 = get(s2_116351, NM(2293), SITE(190306)); ({ const Value t283365[] = {Value((-1.0))}; invoke(t283364, NM(81), SITE(190307), t283365, uint32_t(1)); }); }); if (t283366.none()) goto L283362; get(t283366, NM(174), SITE(190308)); }); L283362: t283363; }); truthy(t283367) ? t283367 : TX(2); }), listed({({ const Value t283368[] = {TX(3342), listed({TX(2613)}), made(SHAPE(903), {Value(true)})}; call(G.ch_6013, undefined, t283368, uint32_t(3)); })})})})});
}
// function 176726
Value w20937(const Call& c) { (void)c;     Value x_116365 = c[0]; Value y_116366 = c[1]; 
return Value(({ Value t283413 = element(y_116366, 1.0); (num(t283413) - num(element(x_116365, 1.0))); }));
}
// function 176747
Value w20960(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116380 = c.fn->held_()[0]; const Value j_116399 = c.fn->held_()[1];  const Value t283729 = c[0]; needObject(t283729); Value h4_116405 = get(t283729, NM(140), SITE(190637)); Value q2_116406 = get(t283729, NM(779), SITE(190638)); 
return ({ const Value t283730[] = {get(element(G.HANDS_5801, h4_116405), NM(91), SITE(190639)), listed({TX(1080), get(c2_116380, NM(80), SITE(190640)), j_116399, h4_116405}), made(SHAPE(859), {get(q2_116406, NM(758), SITE(190641)), get(q2_116406, NM(2188), SITE(190642)), Value(1.0), get(q2_116406, NM(442), SITE(190643)), (equal(h4_116405, TX(3155)) ? glue({get(q2_116406, NM(2188), SITE(190644)), TX(3223), (less(get(q2_116406, NM(2188), SITE(190645)), Value(1.0), 1) ? TX(295) : TX(2)), TX(3039), ({ const Value t283731[] = {get(q2_116406, NM(1134), SITE(190646))}; call(G.oneIn_5984, undefined, t283731, uint32_t(1)); }), TX(16598)}) : glue({get(element(G.HANDS_5801, h4_116405), NM(49), SITE(190647)), (less(get(q2_116406, NM(2192), SITE(190648)), Value(1.0), 1) ? TX(16599) : TX(2))}))})}; call(G.ch_6013, undefined, t283730, uint32_t(3)); });
}
// lose 176872
Value w21034(const Call& c) { (void)c;     Value s2_116532 = c[0]; Value n3_116533 = c[1]; 
(void)({ Value t284112 = get(s2_116532, NM(2212), SITE(191063)); ({ const Value t284111 = ({ const Value t284109 = ({ const Value t284108 = get(get(s2_116532, NM(2212), SITE(191060)), NM(1485), SITE(191061)); truthy(t284108) ? t284108 : Value(array()); }); ({ const Value t284110[] = {Value(function(w21035, "", 1, {n3_116533}, 2))}; invoke(t284109, NM(70), SITE(191062), t284110, uint32_t(1)); }); }); set(t284112, NM(1485), t284111, SITE(191064)); t284111; }); });
return undefined;
}
// function 177914
Value w21165(const Call& c) { Globals& G = *now_; (void)c;   const double u_116831 = num(c.fn->held_()[0]);  Value p_116834 = c[0]; 
if ((u_116831 < 0.52)) {
(void)({ const Value t284956 = p_116834; ({ const Value t284957[] = {Value(0.0), Value((0.16 - ((4.9 * u_116831) * u_116831))), Value(0.008), Value(0.014), TX(16795), Value(0.0)}; invoke(t284956, NM(472), SITE(192156), t284957, uint32_t(6)); }); });
} else {
if ((u_116831 < 1.1)) {
{
double f3_116835 = ((u_116831 - 0.52) / 0.58);
(void)({ const Value t284958 = p_116834; ({ const Value t284959[] = {Value(0.0), Value(((-G.DEEP5_6048) + 0.2)), Value((0.12 * f3_116835)), Value((0.02 * f3_116835)), Value(0.0), glue({TX(16796), Value((0.6 * (1.0 - f3_116835))), TX(22)})}; invoke(t284958, NM(472), SITE(192157), t284959, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 178369
Value w21218(const Call& c) { (void)c;     Value c2_117008 = c[0]; 
if (truthy(({ Value t285432; t285432 = ({ const Value t285433 = get(get(c2_117008, NM(103), SITE(192610)), NM(1577), SITE(192611)); if (t285433.none()) goto L285431; ({ const Value t285434[] = {TX(4216)}; invoke(t285433, NM(443), SITE(192612), t285434, uint32_t(1)); }); }); L285431: t285432; }))) {
return undefined;
}
(void)({ const Value t285435 = get(c2_117008, NM(1621), SITE(192613)); ({ const Value t285436[] = {get(c2_117008, NM(7), SITE(192614)), made(SHAPE(2935), {Value((1200.0 + (900.0 * std::sin((num(get(c2_117008, NM(174), SITE(192615))) * 0.8))))), Value(6000.0), Value(1.0)})}; invoke(t285435, NM(4186), SITE(192616), t285436, uint32_t(2)); }); });
return undefined;
}
// LOW 178512
Value w21251(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW12_6109);
}
// function 179117
Value w21315(const Call& c) { (void)c;   const Value id_117183 = c.fn->held_()[0];  Value z_117188 = c[0]; 
return Value(equal(element(z_117188, 0.0), id_117183));
}
// function 179120
Value w21317(const Call& c) { (void)c;     Value p2_117193 = c[0]; 
(void)({ const Value t285869 = p2_117193; ({ const Value t285870[] = {TX(16890), TX(4302), TX(16891), Value(0.014)}; invoke(t285869, NM(473), SITE(192888), t285870, uint32_t(4)); }); });
(void)({ const Value t285871 = p2_117193; ({ const Value t285872[] = {TX(16892), Value(0.0), TX(4302), Value(0.05)}; invoke(t285871, NM(473), SITE(192889), t285872, uint32_t(4)); }); });
(void)({ const Value t285873 = p2_117193; ({ const Value t285874[] = {Value((-0.29)), Value(0.0), Value(0.2), Value(0.045), TX(16893), Value(1.0)}; invoke(t285873, NM(61), SITE(192890), t285874, uint32_t(6)); }); });
(void)({ const Value t285875 = p2_117193; ({ const Value t285876[] = {Value((-0.285)), Value(0.045), Value(0.19), Value(0.02), TX(2644)}; invoke(t285875, NM(61), SITE(192891), t285876, uint32_t(5)); }); });
(void)({ const Value t285877 = p2_117193; ({ const Value t285878[] = {TX(16894), Value((-0.19)), Value(0.012), Value(0.024), TX(16895)}; invoke(t285877, NM(174), SITE(192892), t285878, uint32_t(5)); }); });
(void)({ const Value t285879 = p2_117193; ({ const Value t285880[] = {Value((-0.29)), Value(0.06), Value(0.05), Value(0.025), TX(16896), Value(1.0), Value(0.01)}; invoke(t285879, NM(61), SITE(192893), t285880, uint32_t(7)); }); });
(void)({ const Value t285881 = p2_117193; ({ const Value t285882[] = {Value(0.1), Value(0.0), Value(0.1), Value(0.012), TX(4298)}; invoke(t285881, NM(61), SITE(192894), t285882, uint32_t(5)); }); });
(void)({ const Value t285883 = p2_117193; ({ const Value t285884[] = {Value(0.09), Value(0.012), Value(0.12), Value(0.012), TX(4311)}; invoke(t285883, NM(61), SITE(192895), t285884, uint32_t(5)); }); });
(void)({ const Value t285885 = p2_117193; ({ const Value t285886[] = {Value(0.13), Value(0.035), Value(0.012), TX(1867)}; invoke(t285885, NM(171), SITE(192896), t285886, uint32_t(4)); }); });
(void)({ const Value t285887 = p2_117193; ({ const Value t285888[] = {Value(0.02), Value(0.14), Value(0.07), Value(0.055), TX(2644), TX(4378), Value(0.008)}; invoke(t285887, NM(61), SITE(192897), t285888, uint32_t(7)); }); });
(void)({ const Value t285889 = p2_117193; ({ const Value t285890[] = {TX(13571), Value(0.055), Value(0.158), Value(0.016), TX(4135)}; invoke(t285889, NM(174), SITE(192898), t285890, uint32_t(5)); }); });
return undefined;
}
// function 179305
Value w21346(const Call& c) { (void)c;     Value c2_117274 = c[0]; 
return ({ const Value t286112 = c2_117274; ({ const Value t286113[] = {TX(4258), Value(function(w21347, "", 1, {c2_117274}, 2))}; invoke(t286112, NM(2445), SITE(193048), t286113, uint32_t(2)); }); });
}
// function 179309
Value w21350(const Call& c) { (void)c;     Value c2_117278 = c[0]; 
Value q2_117279 = get(get(get(c2_117278, NM(892), SITE(193058)), NM(81), SITE(193059)), NM(4400), SITE(193060));
if (less(({ const Value t286118 = get(get(c2_117278, NM(103), SITE(193061)), NM(3463), SITE(193062)); !t286118.none() ? t286118 : Value(2.0); }), Value(1.0), 0)) {
return undefined;
}
(void)({ const Value t286119 = get(c2_117278, NM(124), SITE(193063)); ({ const Value t286120[] = {({ const Value t286121 = c2_117278; ({ const Value t286122[] = {Value((num(get(q2_117279, NM(7), SITE(193064))) - 0.01))}; invoke(t286121, NM(481), SITE(193065), t286122, uint32_t(1)); }); }), Value(({ Value t286123 = get(get(c2_117278, NM(806), SITE(193066)), NM(456), SITE(193067)); (num(t286123) - (0.735 * num(get(get(c2_117278, NM(806), SITE(193068)), NM(152), SITE(193069))))); })), Value(function(w21351, "", 1, {c2_117278}, 2))}; invoke(t286119, NM(81), SITE(193070), t286120, uint32_t(3)); }); });
return undefined;
}
// function 179341
Value w21361(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117302 = c.fn->held_()[0];  Value p_117303 = c[0]; 
Value d_117304 = ({ const Value t286163 = get(get(c2_117302, NM(103), SITE(193112)), NM(2458), SITE(193113)); truthy(t286163) ? t286163 : construct(global(NM(745), SITE(193114)), nullptr, uint32_t(0)); }); Value lit8_117305 = ({ const Value t286168 = ({ const Value t286167 = ({ const Value t286165 = get(get(c2_117302, NM(103), SITE(193115)), NM(4401), SITE(193116)); truthy(t286165) ? t286165 : Value(less(({ const Value t286164 = d_117304; invoke(t286164, NM(1389), SITE(193117), nullptr, uint32_t(0)); }), Value(18.0), 1)); }); truthy(t286167) ? t286167 : Value(less(({ const Value t286166 = d_117304; invoke(t286166, NM(1389), SITE(193118), nullptr, uint32_t(0)); }), Value(7.0), 0)); }); truthy(t286168) ? t286168 : Value((Jmod(num(get(c2_117302, NM(174), SITE(193119))), 40.0) < 26.0)); });
if (truthy(lit8_117305)) {
(void)({ const Value t286169 = p_117303; ({ const Value t286170[] = {Value(0.14), Value(0.12), Value(0.3), listed({Value(255.0), Value(206.0), Value(110.0)}), Value(0.7), Value(0.2)}; invoke(t286169, NM(470), SITE(193120), t286170, uint32_t(6)); }); });
}
(void)({ const Value t286171 = p_117303; ({ const Value t286172[] = {Value(0.125), Value(0.024), Value(0.01), Value(0.05), TX(2644), Value(0.0)}; invoke(t286171, NM(61), SITE(193121), t286172, uint32_t(6)); }); });
if (truthy(lit8_117305)) {
(void)({ const Value t286173 = p_117303; ({ const Value t286174[] = {Value(0.13), Value(0.085), Value(0.008), Value((0.014 + (0.002 * std::sin((num(get(c2_117302, NM(174), SITE(193122))) * 14.0))))), TX(16933), Value(0.0)}; invoke(t286173, NM(472), SITE(193123), t286174, uint32_t(6)); }); });
}
(void)({ const Value t286175 = p_117303; ({ const Value t286176[] = {Value((-0.02)), Value(0.2), Value(0.042), G.BRASS_6116}; invoke(t286175, NM(171), SITE(193124), t286176, uint32_t(4)); }); });
(void)({ const Value t286177 = p_117303; ({ const Value t286178[] = {Value((-0.02)), Value(0.2), Value(0.034), TX(4569), Value(0.0)}; invoke(t286177, NM(171), SITE(193125), t286178, uint32_t(5)); }); });
double h4_117306 = ({ double t286181 = Jmod(num(({ const Value t286179 = d_117304; invoke(t286179, NM(1389), SITE(193126), nullptr, uint32_t(0)); })), 12.0); (t286181 + (num(({ const Value t286180 = d_117304; invoke(t286180, NM(1390), SITE(193127), nullptr, uint32_t(0)); })) / 60.0)); }); double m3_117307 = (num(({ const Value t286182 = d_117304; invoke(t286182, NM(1390), SITE(193128), nullptr, uint32_t(0)); })) / 60.0);
(void)({ const Value t286183 = p_117303; ({ const Value t286184[] = {listed({listed({Value((-0.02)), Value(0.2)}), listed({Value(((-0.02) + (std::sin(((h4_117306 / 12.0) * num(G.TAU73_6099))) * 0.018))), Value((0.2 + (std::cos(((h4_117306 / 12.0) * num(G.TAU73_6099))) * 0.018)))})}), G.INK11_6103, Value(0.006)}; invoke(t286183, NM(117), SITE(193129), t286184, uint32_t(3)); }); });
(void)({ const Value t286185 = p_117303; ({ const Value t286186[] = {listed({listed({Value((-0.02)), Value(0.2)}), listed({Value(((-0.02) + (std::sin((m3_117307 * num(G.TAU73_6099))) * 0.029))), Value((0.2 + (std::cos((m3_117307 * num(G.TAU73_6099))) * 0.029)))})}), G.INK11_6103, Value(0.004)}; invoke(t286185, NM(117), SITE(193130), t286186, uint32_t(3)); }); });
if (truthy(get(get(c2_117302, NM(103), SITE(193131)), NM(4402), SITE(193132)))) {
return undefined;
}
if (truthy(lit8_117305)) {
(void)({ const Value t286187 = p_117303; ({ const Value t286188[] = {Value(0.04), Value(0.0), Value(function(w21362, "", 1, {c2_117302}, 2))}; invoke(t286187, NM(638), SITE(193133), t286188, uint32_t(3)); }); });
} else {
{
(void)({ const Value t286189 = p_117303; ({ const Value t286190[] = {TX(16934), TX(12219), Value(0.0)}; invoke(t286189, NM(473), SITE(193134), t286190, uint32_t(3)); }); });
(void)({ const Value t286191 = p_117303; ({ const Value t286192[] = {Value((-0.23)), Value(0.058), Value(0.13), Value(0.018), TX(16935), Value(0.0)}; invoke(t286191, NM(61), SITE(193135), t286192, uint32_t(6)); }); });
}
}
return undefined;
}
// homeOf 179741
Value w21459(const Call& c) { Globals& G = *now_; (void)c;      
return G.homeOf_6203;
}
// plan 179767
Value w21480(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan7_8402;
}
// function 180884
Value w21570(const Call& c) { (void)c;   const Value f3_117748 = c.fn->held_()[0];  Value c2_117749 = c[0]; 
if (!truthy(get(get(c2_117749, NM(892), SITE(194016)), NM(143), SITE(194017)))) {
(void)({ const Value t287409[] = {c2_117749}; call(f3_117748, undefined, t287409, uint32_t(1)); });
}
return undefined;
}
// on7 181264
Value w21666(const Call& c) { (void)c;     Value t_117962 = c[0]; Value a2_117963 = c[1]; Value b_117964 = c[2]; 
return Value((less(t_117962, a2_117963, 3) && less(t_117962, b_117964, 0)));
}
// function 183259
Value w21829(const Call& c) { (void)c;   const Value who3_118421 = c.fn->held_()[0]; const Value when2_118422 = c.fn->held_()[1];  Value l_118423 = c[0]; 
return Value((equal(element(l_118423, 1.0), who3_118421) && equal(element(l_118423, 2.0), when2_118422)));
}
// at 183434
Value w21881(const Call& c) { (void)c;   const Value h4_118551 = c.fn->held_()[0]; const Value a2_118550 = c.fn->held_()[1]; const Value P15_118549 = c.fn->held_()[2];  Value t_118554 = c[0]; 
return made(SHAPE(2952), {({ const Value t289337 = h4_118551; ({ const Value t289338[] = {t_118554}; invoke(t289337, NM(81), SITE(195342), t289338, uint32_t(1)); }); }), listed({Value(function(w21882, "", 1, {t_118554, a2_118550, P15_118549}, 2))})});
}
// at 183478
Value w21891(const Call& c) { (void)c;   const Value w_118581 = c.fn->held_()[0]; const Value k_118584 = c.fn->held_()[1]; const Value t0_118585 = c.fn->held_()[2]; const double a2_118582 = num(c.fn->held_()[3]); const Value P15_118580 = c.fn->held_()[4]; const Value h4_118583 = c.fn->held_()[5];  Value t_118587 = c[0]; 
Value m3_118588 = ({ const Value t289424 = w_118581; ({ const Value t289425[] = {t_118587}; invoke(t289424, NM(81), SITE(195412), t289425, uint32_t(1)); }); }); Value q2_118589 = ({ const Value t289426 = k_118584; ({ const Value t289427[] = {t_118587}; invoke(t289426, NM(81), SITE(195413), t289427, uint32_t(1)); }); }); Value front7_118590 = (truthy(m3_118588) ? (less(t_118587, t0_118585, 0) ? get(m3_118588, NM(7), SITE(195414)) : Value(a2_118582)) : Value(a2_118582)); Value gone2_118591 = (truthy(({ const Value t289429 = q2_118589; !truthy(t289429) ? t289429 : Value(less(t_118587, Value(({ Value t289428 = get(k_118584, NM(174), SITE(195417)); (num(t289428) - (((a2_118582 - num(get(P15_118580, NM(12), SITE(195418)))) + 0.5) / 1.3)); })), 0)); })) ? get(q2_118589, NM(7), SITE(195415)) : Value((less(t_118587, Value((num(get(k_118584, NM(174), SITE(195416))) - 3.0)), 1) ? 99.0 : (-99.0))));
return made(SHAPE(3000), {({ const Value t289430 = h4_118583; ({ const Value t289431[] = {t_118587}; invoke(t289430, NM(81), SITE(195419), t289431, uint32_t(1)); }); }), listed({({ const Value t289433 = m3_118588; !truthy(t289433) ? t289433 : ({ Obj* t289432 = object(4); copyInto(t289432, m3_118588); t289432->put(NM(84), TX(1078)); t289432->put(NM(792), TX(4166)); t289432->put(NM(400), Value(1.0)); Value{t289432}; }); }), q2_118589}), ({ const Value t289436 = ({ const Value t289434 = global(NM(122), SITE(195420)); ({ const Value t289435[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w21892, "", 2, {P15_118580}, 2))}; invoke(t289434, NM(123), SITE(195421), t289435, uint32_t(2)); }); }); ({ const Value t289437[] = {Value(function(w21893, "", 1, {front7_118590, gone2_118591}, 2))}; invoke(t289436, NM(70), SITE(195422), t289437, uint32_t(1)); }); })});
}
// function 183509
Value w21900(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118615 = c[0]; 
const Value t289500 = c2_118615; needObject(t289500); Value P15_118616 = get(t289500, NM(892), SITE(195469)); Value w_118617 = ({ const Value t289501[] = {TX(3161), get(P15_118616, NM(690), SITE(195470))}; construct(G.Way2_6083, t289501, uint32_t(2)); });
(void)({ const Value t289510 = ({ const Value t289508 = ({ const Value t289506 = ({ const Value t289504 = ({ const Value t289502 = w_118617; ({ const Value t289503[] = {Value((-1.0))}; invoke(t289502, NM(169), SITE(195471), t289503, uint32_t(1)); }); }); ({ const Value t289505[] = {TX(509), Value(3.0)}; invoke(t289504, NM(1140), SITE(195472), t289505, uint32_t(2)); }); }); ({ const Value t289507[] = {TX(509), Value(1.2), made(SHAPE(1041), {made(SHAPE(1065), {Value(0.5)})})}; invoke(t289506, NM(1140), SITE(195473), t289507, uint32_t(3)); }); }); ({ const Value t289509[] = {TX(1213), Value(2.6), made(SHAPE(1041), {made(SHAPE(1065), {Value(0.4)})})}; invoke(t289508, NM(1140), SITE(195474), t289509, uint32_t(3)); }); }); invoke(t289510, NM(101), SITE(195475), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {Value(10.0), listed({listed({Value(4.4), TX(3161), TX(17274)})}), Value(array()), Value(function(w21901, "at", 1, {P15_118616, w_118617}, 0))});
}
// function 184512
Value w22056(const Call& c) { (void)c;     Value p2_119020 = c[0]; 
(void)({ const Value t290799 = p2_119020; ({ const Value t290800[] = {Value((-0.012)), Value((-0.05)), Value(0.024), Value(0.1), TX(17307), Value(1.0)}; invoke(t290799, NM(61), SITE(196662), t290800, uint32_t(6)); }); });
(void)({ const Value t290801 = p2_119020; ({ const Value t290802[] = {Value((-0.028)), Value(0.04), Value(0.056), Value(0.03), TX(17307), Value(1.0)}; invoke(t290801, NM(61), SITE(196663), t290802, uint32_t(6)); }); });
return undefined;
}
// save 185051
Value w22149(const Call& c) { (void)c;   const Value app_119316 = c.fn->held_()[0];  Value m3_119319 = c[0]; 
return ({ const Value t291876 = get(app_119316, NM(1645), SITE(197730)); ({ const Value t291877[] = {TX(1593), m3_119319}; invoke(t291876, NM(76), SITE(197731), t291877, uint32_t(2)); }); });
}
// tone3 186443
Value f22379(Value q2_120039, Value G23_120025) { 
return glue({TX(470), ({ const Value t293594 = q2_120039; ({ const Value t293595[] = {Value(function(w22380, "", 2, {G23_120025}, 2))}; invoke(t293594, NM(16), SITE(198937), t293595, uint32_t(1)); }); }), TX(22)});
}
// function 186761
Value w22420(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t294022 = Value(object()); set(self, NM(4464), t294022, SITE(199219)); t294022; });
return undefined;
}
// function 187532
Value w22500(const Call& c) { (void)c;   const double w_120584 = num(c.fn->held_()[0]); const double h4_120585 = num(c.fn->held_()[1]); const Value col_120609 = c.fn->held_()[2]; const Value line10_120610 = c.fn->held_()[3]; const double rot_120586 = num(c.fn->held_()[4]);  Value p_120611 = c[0]; 
return ({ const Value t295240 = p_120611; ({ const Value t295241[] = {Value(0.0), Value(0.0), Value(function(w22501, "", 1, {Value(w_120584), Value(h4_120585), col_120609, line10_120610}, 2)), Value(rot_120586)}; invoke(t295240, NM(638), SITE(200335), t295241, uint32_t(4)); }); });
}
// st5 187617
Value w22523(const Call& c) { Globals& G = *now_; (void)c;     Value t_120690 = c[0]; Value a2_120691 = c[1]; Value b_120692 = c[2]; 
return ({ const Value t295353[] = {Value(({ double t295354 = (num(t_120690) - num(a2_120691)); (t295354 / (num(b_120692) - num(a2_120691))); }))}; call(G.ease30_6523, undefined, t295353, uint32_t(1)); });
}
// function 187791
Value w22545(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value till2_120732 = c.fn->held_()[0];   
return Value((num(till2_120732) - num(get(self, NM(174), SITE(200508)))));
}
// live 188838
Value w22682(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121341 = c.fn->held_()[0];  Value p_121342 = c[0]; Value t_121343 = c[1]; 
(void)({ const Value t297013[] = {p_121342, get(q2_121341, NM(2938), SITE(201405)), Value(7.7), Value((-1.0))}; call(G.auto_6581, undefined, t297013, uint32_t(4)); });
(void)({ const Value t297014[] = {p_121342, Value(4.6), TX(3155), made(SHAPE(3094), {t_121343, TX(1125), TX(1078), TX(1944)})}; call(G.man2_6577, undefined, t297014, uint32_t(4)); });
Value u_121344 = ({ const Value t297015[] = {t_121343, Value(3.2), Value(4.2)}; call(G.st5_6524, undefined, t297015, uint32_t(3)); });
(void)({ const Value t297016[] = {p_121342, Value(5.75), TX(3643), made(SHAPE(3095), {t_121343, Value((-1.0)), Value(0.0), TX(509), Value(0.0), made(SHAPE(1720), {(truthy(u_121344) ? listed({({ const Value t297017[] = {Value(0.12), Value(0.4), u_121344}; call(G.mix37_6569, undefined, t297017, uint32_t(3)); }), ({ const Value t297018[] = {Value((-0.2)), Value((-0.12)), u_121344}; call(G.mix37_6569, undefined, t297018, uint32_t(3)); })}) : listed({Value(0.27), Value(((-0.24) + (0.02 * num(({ const Value t297019[] = {t_121343}; call(G.sin10_6572, undefined, t297019, uint32_t(1)); })))))})), (less(t_121343, Value(3.2), 0) ? listed({Value(0.05), Value((-0.5))}) : listed({Value(0.22), Value((-0.3))})), Value((0.03 + (0.05 * num(u_121344)))), Value((0.05 * num(({ const Value t297020[] = {Value((num(t_121343) * 2.1))}; call(G.sin10_6572, undefined, t297020, uint32_t(1)); }))))})})}; call(G.man2_6577, undefined, t297016, uint32_t(4)); });
if (less(t_121343, Value(3.2), 0)) {
(void)({ const Value t297021[] = {p_121342, Value(5.46), Value(1.16), TX(4383)}; call(G.cup3_6587, undefined, t297021, uint32_t(4)); });
} else {
(void)({ const Value t297022 = p_121342; ({ const Value t297023[] = {Value((5.75 - num(({ const Value t297024[] = {Value(0.14), Value(0.47), u_121344}; call(G.mix37_6569, undefined, t297024, uint32_t(3)); })))), Value((1.2 + (0.07 * num(u_121344)))), Value(function(w22683, "", 1, {}, 2)), Value(0.12)}; invoke(t297022, NM(638), SITE(201406), t297023, uint32_t(4)); }); });
}
(void)({ const Value t297025[] = {p_121342, t_121343, Value(4.9), Value(1.26)}; call(G.steam3_6585, undefined, t297025, uint32_t(4)); });
return undefined;
}
// back 188955
Value w22706(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121386 = c.fn->held_()[0];  Value p_121387 = c[0]; Value w_121388 = c[1]; Value h4_121389 = c[2]; 
return ({ const Value t297120[] = {p_121387, w_121388, h4_121389, made(SHAPE(3103), {listed({listed({Value((equal(get(q2_121386, NM(391), SITE(201451)), TX(2751)) ? 4.0 : 2.0)), Value(2.9)})})})}; call(G.fore_6593, undefined, t297120, uint32_t(4)); });
}
// live 189649
Value w22820(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121681 = c.fn->held_()[0]; const bool T6_121682 = truthy(c.fn->held_()[1]); const Value y02_121684 = c.fn->held_()[2]; const Value draw5_121683 = c.fn->held_()[3]; const Value big4_121685 = c.fn->held_()[4]; const double foot8_121688 = num(c.fn->held_()[5]); const Value bw_121686 = c.fn->held_()[6]; const Value bh_121687 = c.fn->held_()[7];  Value p_121698 = c[0]; Value t_121699 = c[1]; 
(void)({ const Value t298013 = p_121698; ({ const Value t298014[] = {Value(3.3), Value(0.0), Value(function(w22821, "", 1, {q2_121681, Value(T6_121682), y02_121684, draw5_121683, big4_121685, t_121699, Value(foot8_121688), bw_121686, bh_121687}, 2))}; invoke(t298013, NM(638), SITE(201785), t298014, uint32_t(3)); }); });
(void)({ const Value t298015[] = {p_121698, Value(4.75), TX(3052), ({ Obj* t298016 = object(3); t298016->put(NM(174), t_121699); t298016->put(NM(370), Value((-1.0))); copyInto(t298016, (T6_121682 ? ({ Obj* t298017 = object(2); t298017->put(NM(361), (less(t_121699, Value(3.0), 0) ? TX(1400) : TX(929))); copyInto(t298017, (less(t_121699, Value(3.0), 3) ? made(SHAPE(1041), {made(SHAPE(1709), {listed({({ const Value t298018[] = {Value(0.2), Value(0.52), ({ const Value t298019[] = {t_121699, Value(3.0), Value(3.5)}; call(G.st5_6524, undefined, t298019, uint32_t(3)); })}; call(G.mix37_6569, undefined, t298018, uint32_t(3)); }), ({ const Value t298020[] = {Value((-0.22)), Value((-0.26)), ({ const Value t298021[] = {t_121699, Value(3.0), Value(3.5)}; call(G.st5_6524, undefined, t298021, uint32_t(3)); })}; call(G.mix37_6569, undefined, t298020, uint32_t(3)); })}), listed({Value(0.05), Value((-0.44))}), Value(0.05)})}) : Value(0.0))); Value{t298017}; }) : (less(t_121699, Value(4.4), 0) ? made(SHAPE(1041), {made(SHAPE(714), {listed({Value(0.42), Value(((-0.2) + (0.3 * std::sin((M_PI * num(({ const Value t298022[] = {Value(((num(t_121699) - 2.4) / 2.0))}; call(G.clamp64_6568, undefined, t298022, uint32_t(1)); })))))))}), listed({Value(0.36), Value((-0.26))}), Value(0.1)})}) : made(SHAPE(636), {TX(1400)})))); Value{t298016}; })}; call(G.man2_6577, undefined, t298015, uint32_t(4)); });
(void)({ const Value t298023[] = {p_121698, Value(1.95), TX(3155), made(SHAPE(1202), {add(t_121699, Value(1.0)), TX(637)})}; call(G.man2_6577, undefined, t298023, uint32_t(4)); });
return undefined;
}
// function 189806
Value w22849(const Call& c) { (void)c;     const Value t298219 = listOf(c[0]); Value t_121757 = element(t298219, 0.0); Value n3_121758 = element(t298219, 1.0); Value v_121759 = element(t298219, 2.0); Value s2_121760 = element(t298219, 3.0); Value b_121761 = element(t298219, 4.0); Value till2_121762 = element(t298219, 5.0); 
return listed({t_121757, n3_121758, Value((num(v_121759) - 3.0)), s2_121760, b_121761, till2_121762});
}
// clockface 190240
Value w22887(const Call& c) { Globals& G = *now_; (void)c;     Value p_121928 = c[0]; Value a2_121929 = c[1]; Value b_121930 = c[2]; Value r4_121931 = c[3]; Value hr_121932 = c[4]; Value mn_121933 = c[5]; Value t298492 = c[6]; if (t298492.undef()) t298492 = Value(object()); Value o_121934 = t298492; 
(void)({ const Value t298493 = p_121928; ({ const Value t298494[] = {a2_121929, b_121930, r4_121931, ({ const Value t298495 = get(o_121934, NM(68), SITE(202084)); truthy(t298495) ? t298495 : TX(5932); })}; invoke(t298493, NM(171), SITE(202085), t298494, uint32_t(4)); }); });
(void)({ const Value t298496 = p_121928; ({ const Value t298497[] = {a2_121929, b_121930, Value((num(r4_121931) * 0.87)), TX(18138)}; invoke(t298496, NM(171), SITE(202086), t298497, uint32_t(4)); }); });
{ double i_121936 = 0.0;
for (; (i_121936 < 12.0); (i_121936 = (i_121936 + 1.0))) {
{
double q2_121937 = (({ double t298499 = i_121936; (t298499 * num(G.TAU88_6621)); }) / 12.0); double u_121938 = (truthy(Jmod(i_121936, 3.0)) ? 0.74 : 0.66);
(void)({ const Value t298500 = p_121928; ({ const Value t298501[] = {listed({listed({add(a2_121929, Value(((num(({ const Value t298502[] = {Value(q2_121937)}; call(G.sin12_6625, undefined, t298502, uint32_t(1)); })) * num(r4_121931)) * u_121938))), add(b_121930, Value(((num(({ const Value t298503[] = {Value(q2_121937)}; call(G.cos11_6626, undefined, t298503, uint32_t(1)); })) * num(r4_121931)) * u_121938)))}), listed({add(a2_121929, Value(((num(({ const Value t298504[] = {Value(q2_121937)}; call(G.sin12_6625, undefined, t298504, uint32_t(1)); })) * num(r4_121931)) * 0.8))), add(b_121930, Value(((num(({ const Value t298505[] = {Value(q2_121937)}; call(G.cos11_6626, undefined, t298505, uint32_t(1)); })) * num(r4_121931)) * 0.8)))})}), TX(17884), Value((truthy(Jmod(i_121936, 3.0)) ? (num(r4_121931) * 0.025) : (num(r4_121931) * 0.05)))}; invoke(t298500, NM(117), SITE(202087), t298501, uint32_t(3)); }); });
}
} }

(void)({ double t298508 = (({ double t298507 = ({ double t298506 = Jmod(num(hr_121932), 12.0); (t298506 + (num(mn_121933) / 60.0)); }); (t298507 * num(G.TAU88_6621)); }) / 12.0); f22888(t298508, 0.44, (num(r4_121931) * 0.085), undefined, p_121928, a2_121929, r4_121931, b_121930); });
(void)({ double t298509 = ((num(mn_121933) * num(G.TAU88_6621)) / 60.0); f22888(t298509, 0.66, (num(r4_121931) * 0.06), undefined, p_121928, a2_121929, r4_121931, b_121930); });
if (({ Value t298510 = get(o_121934, NM(141), SITE(202088)); !equal(t298510, ({ 0.0; undefined; })); })) {
(void)({ double t298512 = (({ double t298511 = std::floor(num(get(o_121934, NM(141), SITE(202089)))); (t298511 * num(G.TAU88_6621)); }) / 60.0); f22888(t298512, 0.7, (num(r4_121931) * 0.02), TX(17435), p_121928, a2_121929, r4_121931, b_121930); });
}
(void)({ const Value t298513 = p_121928; ({ const Value t298514[] = {a2_121929, b_121930, Value((num(r4_121931) * 0.05)), TX(17435), Value(0.0)}; invoke(t298513, NM(171), SITE(202090), t298514, uint32_t(5)); }); });
return undefined;
}
// launch 191185
Value w23055(const Call& c) { (void)c;      
return f6798(1.0);
}
// pays 192781
Value w23354(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_123269 = c[0]; Value duel_123270 = c[1]; 
return glue({TX(18684), (truthy(duel_123270) ? TX(767) : TX(2)), TX(5098), ({ const Value t302243 = ({ const Value t302241 = l_123269; ({ const Value t302242[] = {Value(function(w23355, "", 2, {duel_123270}, 2))}; invoke(t302241, NM(16), SITE(204217), t302242, uint32_t(1)); }); }); ({ const Value t302244[] = {TX(2)}; invoke(t302243, NM(17), SITE(204218), t302244, uint32_t(1)); }); }), TX(2849)});
}
// function 193066
Value w23400(const Call& c) { Globals& G = *now_; (void)c;   const Value land3_123481 = c.fn->held_()[0];  Value p2_123485 = c[0]; 
return ({ const Value t302744 = ({ const Value t302743 = element(G.CUP2_6744, land3_123481); truthy(t302743) ? t302743 : get(G.CUP2_6744, NM(816), SITE(204557)); }); ({ const Value t302745[] = {p2_123485}; call(t302744, undefined, t302745, uint32_t(1)); }); });
}
// function 193824
Value w23546(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l2_123829 = c[0]; 
return Value(({ Value t303809 = get(l2_123829, NM(80), SITE(205326)); equal(t303809, Value(num(element(get(self, NM(81), SITE(205327)), 1.0)))); }));
}
// function 194042
Value w23578(const Call& c) { Globals& G = *now_; (void)c;   const Value e_123877 = c.fn->held_()[0];  Value q2_123894 = c[0]; 
return ({ const Value t304081 = ({ Value t304080 = get(e_123877, NM(107), SITE(205694)); add(t304080, get(e_123877, NM(39), SITE(205695))); }); ({ const Value t304082[] = {get(element(G.RIVALS_5820, q2_123894), NM(126), SITE(205696))}; invoke(t304081, NM(443), SITE(205697), t304082, uint32_t(1)); }); });
}
// function 194243
Value w23676(const Call& c) { (void)c;     Value l_124126 = c[0]; 
return Value(equal(get(l_124126, NM(1230), SITE(206410)), TX(3356)));
}
// function 194247
Value w23682(const Call& c) { (void)c;     Value a2_124137 = c[0]; Value b_124138 = c[1]; 
return Value((num(a2_124137) - num(b_124138)));
}
// diary 194255
Value w23687(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_124146 = c[0]; 
Box* y_124147 = box(Value(0.0));
(void)({ const Value t304839 = Value(array()); set(self, NM(4500), t304839, SITE(206456)); t304839; });
return made(SHAPE(3277), {TX(3967), listed({TX(3167)}), ({ Value t304853 = ({ const Value t304845 = ({ const Value t304843 = ({ const Value t304841 = ({ const Value t304840 = get(v_124146, NM(2186), SITE(206457)); truthy(t304840) ? t304840 : Value(array()); }); ({ const Value t304842[] = {Value(function(w23688, "", 1, {}, 2))}; invoke(t304841, NM(70), SITE(206458), t304842, uint32_t(1)); }); }); ({ const Value t304844[] = {Value(function(w23689, "", 1, {self}, 2))}; invoke(t304843, NM(16), SITE(206459), t304844, uint32_t(1)); }); }); ({ const Value t304846[] = {TX(2)}; invoke(t304845, NM(17), SITE(206460), t304846, uint32_t(1)); }); }); add(t304853, ({ const Value t304851 = ({ const Value t304849 = ({ const Value t304848 = ({ Arr* t304847 = array(1); spread(t304847, get(v_124146, NM(210), SITE(206461))); Value{t304847}; }); invoke(t304848, NM(59), SITE(206462), nullptr, uint32_t(0)); }); ({ const Value t304850[] = {Value(function(w23692, "", 1, {Value(reinterpret_cast<uint64_t>(y_124147), 0), self}, 2))}; invoke(t304849, NM(16), SITE(206463), t304850, uint32_t(1)); }); }); ({ const Value t304852[] = {TX(2)}; invoke(t304851, NM(17), SITE(206464), t304852, uint32_t(1)); }); })); })});
}
// function 195952
Value w23915(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_124443 = c.fn->held_()[0];   
(void)(G.woke_6993 = ({ const Value t306336 = global(NM(218), SITE(207872)); invoke(t306336, NM(219), SITE(207873), nullptr, uint32_t(0)); }));
if (truthy(({ const bool t306339 = equal(q2_124443, TX(14106)); !t306339 ? Value(t306339) : ({ const Value t306337 = get(G.body2_6784, NM(18), SITE(207874)); ({ const Value t306338[] = {TX(5059)}; invoke(t306337, NM(2097), SITE(207875), t306338, uint32_t(1)); }); }); }))) {
(void)call(G.peek_6994, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 196305
Value w23951(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306555 = get(G.S43_6810, NM(1146), SITE(208099)); !truthy(t306555) ? t306555 : f6868(); });
}
// function 196463
Value w24013(const Call& c) { Globals& G = *now_; (void)c;     Value k_124596 = c[0]; 
return Value((!truthy(({ const Value t306883 = listed({TX(5130), TX(178), TX(969), TX(15455)}); ({ const Value t306884[] = {k_124596}; invoke(t306883, NM(443), SITE(208364), t306884, uint32_t(1)); }); })) && !(equal(k_124596, TX(307)) && !equal(call(G.boxNow_6893, undefined, nullptr, uint32_t(0)), Value(0.0)))));
}
// function 196501
Value w24034(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_124623 = c.fn->held_()[0];  const Value t307036 = listOf(c[0]); Value a2_124624 = element(t307036, 0.0); 
return ({ const Value t307038 = ({ const Value t307037[] = {element(get(G.pad2_7200, NM(16), SITE(208521)), a2_124624)}; call(G.codes_5630, undefined, t307037, uint32_t(1)); }); ({ const Value t307039[] = {c2_124623}; invoke(t307038, NM(443), SITE(208522), t307039, uint32_t(1)); }); });
}
// function 197533
Value w24215(const Call& c) { Globals& G = *now_; (void)c;   const Value i_124823 = c.fn->held_()[0];  Value c2_124828 = c[0]; 
return Value(({ Value t308035 = get(c2_124828, NM(104), SITE(209372)); equal(t308035, get(({ Value t308034 = G.LANDS2_4153; element(t308034, ({ Value t308033 = add(({ const Value t308031 = G.LANDS2_4153; ({ const Value t308032[] = {Value(function(w24216, "", 1, {i_124823}, 2))}; invoke(t308031, NM(686), SITE(209373), t308032, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t308033), num(lengthOf(G.LANDS2_4153, SITE(209374)))); })); }), NM(80), SITE(209375))); }));
}
// put7 197715
Value f24238(Value ch2_124862, Value low9_124857) { 
return (truthy(low9_124857) ? ({ const Value t308230 = ch2_124862; invoke(t308230, NM(2208), SITE(209523), nullptr, uint32_t(0)); }) : ch2_124862);
}
// keep3 197733
Value w24253(const Call& c) { Globals& G = *now_; (void)c;     Value f3_124877 = c[0]; 
Value p0_124878 = call(G.pageNow_7189, undefined, nullptr, uint32_t(0)); Value k0_124879 = G.openK_7041; Value o_124880 = G.focusOn_7172; Value d_124881 = ({ const Value t308308 = o_124880; !truthy(t308308) ? t308308 : ({ Obj* t308307 = object(1); copyInto(t308307, get(o_124880, NM(105), SITE(209558))); Value{t308307}; }); }); Value n3_124882 = ({ const Value t308309 = call(G.things20_7171, undefined, nullptr, uint32_t(0)); ({ const Value t308310[] = {o_124880}; invoke(t308309, NM(229), SITE(209559), t308310, uint32_t(1)); }); });
(void)call(f3_124877, undefined, nullptr, uint32_t(0));
if (!truthy(call(G.inMenu_7169, undefined, nullptr, uint32_t(0)))) {
return ({ const Value t308311[] = {null}; call(G.point_7181, undefined, t308311, uint32_t(1)); });
}
if (truthy(G.aim2_7188)) {
{
Value e_124884 = G.aim2_7188;
(void)(G.aim2_7188 = null);
return ({ const Value t308312[] = {e_124884}; call(G.point_7181, undefined, t308312, uint32_t(1)); });
}
}
if (!equal(G.openK_7041, k0_124879)) {
return ({ const Value t308313[] = {(truthy(G.openK_7041) ? call(G.first3_7185, undefined, nullptr, uint32_t(0)) : ({ const Value t308315 = ({ const Value t308314[] = {k0_124879}; call(G.lineOf_7186, undefined, t308314, uint32_t(1)); }); truthy(t308315) ? t308315 : call(G.first3_7185, undefined, nullptr, uint32_t(0)); }))}; call(G.point_7181, undefined, t308313, uint32_t(1)); });
}
if (!equal(call(G.pageNow_7189, undefined, nullptr, uint32_t(0)), p0_124878)) {
return ({ const Value t308316[] = {call(G.first3_7185, undefined, nullptr, uint32_t(0))}; call(G.point_7181, undefined, t308316, uint32_t(1)); });
}
Value l_124883 = call(G.things20_7171, undefined, nullptr, uint32_t(0));
(void)({ const Value t308317[] = {(truthy(({ const Value t308322 = l_124883; ({ const Value t308323[] = {o_124880}; invoke(t308322, NM(443), SITE(209562), t308323, uint32_t(1)); }); })) ? o_124880 : ({ const Value t308321 = ({ const Value t308320 = ({ const Value t308318 = l_124883; ({ const Value t308319[] = {Value(function(w24254, "", 1, {d_124881}, 2))}; invoke(t308318, NM(208), SITE(209560), t308319, uint32_t(1)); }); }); truthy(t308320) ? t308320 : element(l_124883, Jmin(Jmax(0.0, num(n3_124882)), (num(lengthOf(l_124883, SITE(209561))) - 1.0))); }); truthy(t308321) ? t308321 : call(G.first3_7185, undefined, nullptr, uint32_t(0)); }))}; call(G.point_7181, undefined, t308317, uint32_t(1)); });
return undefined;
}
// function 197827
Value w24298(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t308396 = ({ const Value t308394 = ({ const Value t308391[] = {Value((-1.0))}; call(G.across3_7196, undefined, t308391, uint32_t(1)); }); truthy(t308394) ? t308394 : ({ const Value t308393 = call(G.still12_7195, undefined, nullptr, uint32_t(0)); !truthy(t308393) ? t308393 : ({ const Value t308392[] = {Value((-1.0))}; call(G.turn7_7197, undefined, t308392, uint32_t(1)); }); }); }); truthy(t308396) ? t308396 : ({ const bool t308395 = !equal(get(G.S43_6810, NM(1230), SITE(209616)), TX(52)); !t308395 ? Value(t308395) : call(G.cycBox_7015, undefined, nullptr, uint32_t(0)); }); });
}
void endOf42() {}
extern const Place PLACES42[] = {{(const void*)w17, "leafwork.js:27 function"},
{(const void*)f44, "roadshape.js:44 stretches"},
{(const void*)f70, "loads.js:42 t"},
{(const void*)f78, "loads.js:56 kin"},
{(const void*)w87, "traffic.js:25 lam"},
{(const void*)f128, "traffic.js:380 rack"},
{(const void*)w457, "germanykit.js:65 r"},
{(const void*)f537, "alpsview.js:14 r4"},
{(const void*)f580, "germanyland.js:84 X"}, {(const void*)w580, "germanyland.js:84 X"},
{(const void*)f841, "townfolk.js:57 of4"},
{(const void*)f876, "roadfine.js:29 glasses"},
{(const void*)f972, "figure.js:158 bone0"},
{(const void*)w1080, "figure.js:215 case2"},
{(const void*)w1082, "figure.js:215 skis"},
{(const void*)w1084, "figure.js:215 tyre"},
{(const void*)f1136, "fauna.js:287 wing4"},
{(const void*)w1144, "wildkin.js:17 ring"},
{(const void*)w1221, "stationroom.js:106 function"},
{(const void*)g1348, "stationlocal.js:54 function"}, {(const void*)w1348, "stationlocal.js:54 function"},
{(const void*)w1467, "stationlocal.js:126 function"},
{(const void*)g1540, "stationwild.js:10 function"}, {(const void*)w1540, "stationwild.js:10 function"},
{(const void*)g1544, "stationwild.js:12 function"}, {(const void*)w1544, "stationwild.js:12 function"},
{(const void*)w1552, "stationwild.js:17 function"},
{(const void*)g1662, "stationwild.js:61 function"}, {(const void*)w1662, "stationwild.js:61 function"},
{(const void*)f1772, "stationmoonrest.js:13 R6"},
{(const void*)w2108, "roadcut.js:44 function"},
{(const void*)f2171, "roadpaint.js:62 holes2"},
{(const void*)f2324, "roadview.js:400 band7"},
{(const void*)w2351, "roadview.js:458 function"},
{(const void*)f2352, "roadview.js:460 base_"},
{(const void*)f2400, "roadview.js:534 trees4"}, {(const void*)w2400, "roadview.js:534 trees4"},
{(const void*)f2540, "roadview.js:809 shadow3"},
{(const void*)w2556, "roadview.js:832 function"},
{(const void*)w2559, "roadview.js:832 function"},
{(const void*)f2745, "alpsvillage.js:34 e"},
{(const void*)w2798, "nevadaview.js:110 function"},
{(const void*)f2942, "nevadacanyon.js:34 wall6"},
{(const void*)f2946, "nevadacanyon.js:63 flush2"},
{(const void*)f3042, "africaview.js:126 T6"},
{(const void*)w3055, "africaview.js:145 function"},
{(const void*)w3061, "stalls.js:30 function"},
{(const void*)w3085, "africamarket.js:66 function"},
{(const void*)f3113, "asiaview.js:127 r4"}, {(const void*)w3113, "asiaview.js:127 r4"},
{(const void*)f3206, "asiaplaces.js:100 oldstreet"},
{(const void*)f3244, "africaplaces.js:56 barerows"},
{(const void*)f3264, "africaplaces.js:106 street3"},
{(const void*)f3718, "dreamview.js:30 at19"},
{(const void*)w3891, "japantokyo.js:175 function"},
{(const void*)w4017, "japanroad.js:7 centre"},
{(const void*)w4061, "coarse.js:47 function"},
{(const void*)w4151, "earth.js:72 function"},
{(const void*)w4178, "earth.js:84 function"},
{(const void*)f4199, "earth.js:100 fan2"},
{(const void*)w4267, "stand.js:13 function"},
{(const void*)f4336, "shuto.js:7 edge8"},
{(const void*)w4338, "shuto.js:8 function"},
{(const void*)f4350, "roofs.js:100 pumps2"},
{(const void*)f4502, "mend.js:15 tint4"},
{(const void*)f4570, "stop.js:87 r4"},
{(const void*)f4680, "form3.js:136 hid"},
{(const void*)f4810, "storypeople.js:36 sc"},
{(const void*)w4843, "meet.js:43 function"},
{(const void*)f4875, "meet.js:98 tone3"}, {(const void*)w4875, "meet.js:98 tone3"},
{(const void*)f4937, "tokyo.js:6 tokyo"},
{(const void*)f4945, "tokyo.js:31 deck3"},
{(const void*)w5055, "solid.js:8 function"},
{(const void*)f5100, "solid.js:45 uH"}, {(const void*)w5100, "solid.js:45 uH"},
{(const void*)w5167, "solid.js:81 function"},
{(const void*)w5232, "solid.js:141 function"},
{(const void*)f5255, "solid.js:154 up6"},
{(const void*)f5312, "pits.js:12 share9"},
{(const void*)f5317, "pools.js:10 piece2"},
{(const void*)f5340, "rear.js:68 show2"},
{(const void*)w5386, "crash.js:143 function"},
{(const void*)w5415, "garage.js:12 function"},
{(const void*)f5459, "surround.js:10 absorb"},
{(const void*)f5487, "board.js:48 W9"},
{(const void*)w5577, "builder.js:102 function"},
{(const void*)w5604, "builder.js:14 function"},
{(const void*)w5633, "builder.js:45 function"},
{(const void*)f5658, "builder.js:93 late3"}, {(const void*)w5658, "builder.js:93 late3"},
{(const void*)w5744, "careerroad.js:53 function"},
{(const void*)w5750, "careerroad.js:64 function"},
{(const void*)w5788, "career.js:285 function"},
{(const void*)f5848, "career.js:449 driveOffers"},
{(const void*)w5885, "career.js:721 function"},
{(const void*)w5899, "career.js:733 function"},
{(const void*)w5984, "career.js:930 function"},
{(const void*)w5993, "career.js:935 function"},
{(const void*)w6200, "shopollie.js:94 function"},
{(const void*)w6268, "shopdrive.js:49 function"},
{(const void*)w6281, "shophome.js:48 function"},
{(const void*)w6342, "shophome.js:115 function"},
{(const void*)w6380, "shopshed.js:138 function"},
{(const void*)w6457, "shopshed.js:238 at"},
{(const void*)w6458, "shopshed.js:240 function"},
{(const void*)w6465, "shopshed.js:251 view"},
{(const void*)w6467, "shopshed.js:254 function"},
{(const void*)w6505, "shopshed.js:280 function"},
{(const void*)f6532, "shoppaint.js:25 paint3"},
{(const void*)w6537, "shoppaint.js:32 function"},
{(const void*)w6691, "shopdeal.js:77 function"},
{(const void*)f6829, "main.js:80 keepWear"}, {(const void*)w6829, "main.js:80 keepWear"},
{(const void*)f6878, "main.js:540 fuelOn"},
{(const void*)w6914, "main.js:775 send"},
{(const void*)w6960, "units.js:23 s"},
{(const void*)w7019, "draw.js:170 there"},
{(const void*)w7030, "draw.js:189 few"},
{(const void*)w7126, "draw.js:322 draw"},
{(const void*)w7143, "draw.js:357 X"},
{(const void*)f7165, "dials2.js:12 at19"},
{(const void*)w7371, "dials.js:43 cap"},
{(const void*)w7416, "dials.js:124 small"},
{(const void*)w7622, "dials.js:464 function"},
{(const void*)w7644, "dials.js:550 function"},
{(const void*)w7650, "dials.js:566 marks"},
{(const void*)f7709, "clocks.js:95 H7"},
{(const void*)w7769, "clocks.js:257 function"},
{(const void*)w7897, "roadshape.js:21 nearOf"},
{(const void*)w7971, "paint.js:83 draw"},
{(const void*)w7988, "paint.js:107 other"},
{(const void*)w8110, "traffic.js:84 nose"},
{(const void*)w8359, "traffic.js:540 lid"},
{(const void*)w8371, "traffic.js:559 rear"},
{(const void*)w8388, "traffic.js:598 nose"},
{(const void*)w8518, "eight.js:573 draw"},
{(const void*)f8617, "dusk.js:37 f3"},
{(const void*)w8641, "carart.js:1426 function"},
{(const void*)f8707, "young.js:7 at19"},
{(const void*)w8774, "young.js:482 dash"},
{(const void*)w8791, "young.js:627 bonnet"},
{(const void*)w8822, "bikes.js:95 function"},
{(const void*)w8888, "street.js:286 front"},
{(const void*)w8910, "street.js:484 rear"},
{(const void*)f9014, "cars3.js:54 F6"},
{(const void*)w9063, "cars2.js:3 lens2"},
{(const void*)w9101, "cars2.js:395 rear"},
{(const void*)w9168, "hoods.js:57 draw"},
{(const void*)w9263, "room.js:64 mirror"},
{(const void*)w9292, "street.js:47 door"},
{(const void*)w9343, "cars2.js:9 door"},
{(const void*)w9487, "germanyview.js:57 rowers"},
{(const void*)w9508, "germanyview.js:89 function"},
{(const void*)w9571, "germanydom.js:40 blocks"},
{(const void*)w9583, "germanydom.js:52 people"},
{(const void*)w9629, "peoples.js:21 ec"},
{(const void*)w9645, "pumproofs.js:12 german"},
{(const void*)w9655, "pumproofs.js:24 alps"},
{(const void*)f9794, "alpsview.js:63 row9"},
{(const void*)w9808, "alpsview.js:79 function"},
{(const void*)w9854, "alpsview.js:151 band"},
{(const void*)w9864, "alpsview.js:161 climbers"},
{(const void*)w9876, "window.js:6 kindOf3"},
{(const void*)w9940, "germanysights.js:126 tollcastle"},
{(const void*)f9958, "germanysights.js:161 merlons"},
{(const void*)w10051, "germanyregions.js:5 LEAFY"},
{(const void*)w10054, "germanyregions.js:7 winter"},
{(const void*)w10084, "germanylittles.js:12 inside4"},
{(const void*)w10122, "germanylittles.js:87 fleamarket"},
{(const void*)w10165, "europe.js:68 species"},
{(const void*)w10221, "roadside.js:46 far8"},
{(const void*)w10241, "roadside.js:84 open"},
{(const void*)w10303, "townside.js:29 function"},
{(const void*)w10380, "roadlean.js:34 walk"},
{(const void*)w10429, "roadcars.js:68 farm"},
{(const void*)w10483, "roadfast.js:9 constructor"},
{(const void*)w10510, "roadfast.js:60 function"},
{(const void*)f10528, "roadfast.js:81 reach9"},
{(const void*)w10639, "roadroom.js:24 slip"},
{(const void*)w10673, "roadhand.js:25 carries"},
{(const void*)w10690, "roadhand.js:58 ask"},
{(const void*)w10871, "roadage.js:44 worn2"},
{(const void*)w10889, "roadage.js:57 look"},
{(const void*)w11089, "figure.js:112 scratch"},
{(const void*)w11147, "wildkin.js:25 grow"},
{(const void*)w11152, "wildkin.js:92 iguanaReady"},
{(const void*)w11182, "moonsuit.js:17 coat"},
{(const void*)g11221, "stationroom.js:62 guest"}, {(const void*)w11221, "stationroom.js:62 guest"},
{(const void*)w11226, "stationkinds.js:21 cols"},
{(const void*)w11292, "roadstop.js:121 function"},
{(const void*)w11378, "stationlocal.js:40 group2"},
{(const void*)w11461, "stationplays.js:107 function"},
{(const void*)g11483, "stationplays.js:120 function"}, {(const void*)w11483, "stationplays.js:120 function"},
{(const void*)g11489, "stationplays.js:124 function"}, {(const void*)w11489, "stationplays.js:124 function"},
{(const void*)g11552, "stationlife.js:99 slide"}, {(const void*)w11552, "stationlife.js:99 slide"},
{(const void*)w11660, "stationlife.js:219 function"},
{(const void*)w11706, "stationlife.js:262 blanket"},
{(const void*)w11729, "stationlife.js:264 wheelchair"},
{(const void*)w11756, "roadsky.js:42 function"},
{(const void*)w11851, "shopthings.js:1 hoist"},
{(const void*)w11949, "skylight.js:6 openOf"},
{(const void*)w11991, "clouds.js:209 heavenOf"},
{(const void*)w12003, "weather.js:76 turn"},
{(const void*)w12132, "wild.js:150 foot8"},
{(const void*)w12231, "shopthings.js:49 boxstand"},
{(const void*)w12343, "shopwrecks.js:88 function"},
{(const void*)w12368, "crops.js:32 floorOf"},
{(const void*)w12372, "cropforms.js:6 climber"},
{(const void*)w12444, "light.js:17 lab"},
{(const void*)w12449, "light.js:29 function"},
{(const void*)w12519, "roadview.js:125 at"},
{(const void*)f12723, "alpsland.js:42 up6"},
{(const void*)w12753, "alpsregions.js:16 species"},
{(const void*)w12787, "alpslittles.js:34 vintage"},
{(const void*)w13077, "nevadaland.js:124 function"},
{(const void*)w13153, "nevadasights.js:7 people3"},
{(const void*)w13191, "nevadasights.js:47 function"},
{(const void*)w13202, "nevadasights.js:57 function"},
{(const void*)w13245, "nevadasights.js:110 oldlodge"},
{(const void*)w13250, "nevadasights.js:114 function"},
{(const void*)w13360, "nevadalittles.js:83 conjurer"},
{(const void*)w13402, "nevadalittles.js:131 jetwatchers"},
{(const void*)w13628, "africalittles.js:31 gnus"},
{(const void*)w13649, "africalittles.js:43 each"},
{(const void*)w13662, "africalittles.js:49 oryxes"},
{(const void*)w13745, "africaview.js:30 function"},
{(const void*)w13878, "africamarket.js:27 function"},
{(const void*)w13908, "africamarket.js:58 along"},
{(const void*)w14142, "asiaplaces.js:145 floatvillage"},
{(const void*)w14197, "asiaplaces.js:210 nightmarket"},
{(const void*)w14231, "asiaplaces.js:258 B4"},
{(const void*)w14302, "africaplaces.js:166 function"},
{(const void*)w14323, "africaplaces.js:188 function"},
{(const void*)w14362, "africa.js:8 function"},
{(const void*)w14460, "asiabazaar.js:34 function"},
{(const void*)w14519, "asia.js:33 kh"},
{(const void*)w14562, "floridaview.js:17 tint"},
{(const void*)w14570, "floridaview.js:27 sawgrass"},
{(const void*)w14621, "floridaview.js:170 marina"},
{(const void*)w14666, "floridaview.js:227 shades"},
{(const void*)w14678, "floridaview.js:240 icecream"},
{(const void*)w14680, "floridaview.js:241 shower"},
{(const void*)w14888, "floridaplaces.js:251 pace3"},
{(const void*)w14973, "florida.js:21 function"},
{(const void*)w15014, "florida.js:99 function"},
{(const void*)w15092, "moonstamp.js:54 function"},
{(const void*)w15094, "moonstamp.js:56 terrace"},
{(const void*)w15107, "moonstamp.js:68 hang"},
{(const void*)w15119, "moonstamp.js:82 tree"},
{(const void*)w15195, "moontown.js:100 stall"},
{(const void*)w15219, "mooncity.js:5 function"},
{(const void*)f15284, "mooncity.js:242 half6"},
{(const void*)w15479, "dreamview.js:163 function"},
{(const void*)w15522, "japankit.js:16 bon"},
{(const void*)w15528, "japankit.js:20 function"},
{(const void*)w15633, "japantokyo.js:156 function"},
{(const void*)f15701, "japanplaces.js:40 g"},
{(const void*)w15833, "japanlittles.js:89 kimonos"},
{(const void*)w15951, "japan.js:30 softly2"},
{(const void*)f16033, "stamps.js:27 size2"},
{(const void*)w16042, "stamps.js:37 bent"},
{(const void*)w16052, "stamps.js:56 one"},
{(const void*)w16109, "gorge.js:32 stood"},
{(const void*)f16157, "roofs.js:67 g2"},
{(const void*)f16233, "rails.js:74 sh4"},
{(const void*)f16236, "rails.js:76 box11"},
{(const void*)w16285, "sites.js:52 tent"},
{(const void*)w16328, "sites.js:114 tyres"},
{(const void*)w16334, "sites.js:122 runs3"},
{(const void*)w16342, "sites.js:134 drums"},
{(const void*)f16548, "moon.js:69 glowed"},
{(const void*)w16572, "moon.js:89 function"},
{(const void*)w16724, "moon.js:180 darkAt"},
{(const void*)f16766, "moon.js:238 P15"},
{(const void*)w16774, "moon.js:244 u"},
{(const void*)w16897, "gate.js:8 gateOf"},
{(const void*)w17049, "scene.js:204 W"},
{(const void*)w17136, "scene.js:283 function"},
{(const void*)w17145, "scene.js:291 fence"},
{(const void*)w17216, "scene.js:374 function"},
{(const void*)w17337, "pen.js:30 g"},
{(const void*)w17363, "solid.js:4 function"},
{(const void*)w17378, "out.js:6 dot3"},
{(const void*)w17435, "fleet.js:15 wears"},
{(const void*)w17443, "maker.js:8 fill"},
{(const void*)w17481, "mirror.js:23 clear"},
{(const void*)w17527, "herd.js:22 function"},
{(const void*)w17646, "others.js:40 place"},
{(const void*)w17767, "view.js:81 function"},
{(const void*)w17785, "view.js:100 function"},
{(const void*)w17904, "glass.js:84 pearls"},
{(const void*)w17960, "scene.js:129 waveBoth"},
{(const void*)w18117, "scene.js:674 flames"},
{(const void*)w18136, "crash.js:44 step"},
{(const void*)w18171, "ride.js:14 ground"},
{(const void*)w18225, "strip.js:27 broken"},
{(const void*)w18317, "garage.js:32 beside8"},
{(const void*)w18417, "link.js:64 row"},
{(const void*)w18446, "pace.js:8 clamp28"},
{(const void*)w18554, "evening.js:79 function"},
{(const void*)w18568, "crowd.js:28 expect"},
{(const void*)w18569, "crowd.js:28 worry"},
{(const void*)w18622, "crowd.js:229 pick"},
{(const void*)w18688, "surroundlife.js:20 function"},
{(const void*)w18883, "surroundlife.js:210 function"},
{(const void*)w18891, "surroundlife.js:210 function"},
{(const void*)w18927, "surround.js:60 function"},
{(const void*)w18946, "surround.js:80 function"},
{(const void*)w19000, "surround.js:137 function"},
{(const void*)w19098, "surround.js:247 do"},
{(const void*)w19313, "announcer.js:70 function"},
{(const void*)w19434, "stage.js:144 function"},
{(const void*)w19461, "venue.js:36 roofed"},
{(const void*)w19565, "venue.js:173 lampPost"},
{(const void*)w19654, "roadaid.js:63 rest"},
{(const void*)w19672, "cast.js:8 leave"},
{(const void*)w19678, "heard.js:8 one"},
{(const void*)w19706, "reins.js:41 function"},
{(const void*)w19821, "tour.js:135 function"},
{(const void*)w19882, "tour.js:270 level2"},
{(const void*)w19904, "tour.js:311 function"},
{(const void*)w19957, "hello.js:34 down5"},
{(const void*)w19969, "hello.js:42 mark"},
{(const void*)f20041, "pad.js:78 on14"},
{(const void*)w20103, "heat.js:39 function"},
{(const void*)w20107, "heat.js:40 row9"},
{(const void*)w20108, "heat.js:41 function"},
{(const void*)w20146, "story.js:24 moved"},
{(const void*)w20160, "story.js:55 act"},
{(const void*)w20202, "story.js:132 ask"},
{(const void*)w20324, "story.js:346 ask"},
{(const void*)w20427, "story.js:592 lineId"},
{(const void*)w20443, "career.js:14 function"},
{(const void*)w20483, "career.js:172 his"},
{(const void*)w20539, "career.js:276 person5"},
{(const void*)w20576, "career.js:346 wayOf"},
{(const void*)w20609, "career.js:462 win"},
{(const void*)w20641, "career.js:492 function"},
{(const void*)w20651, "career.js:495 text"},
{(const void*)w20665, "career.js:499 title"},
{(const void*)w20785, "career.js:627 trial"},
{(const void*)w20787, "career.js:630 dial"},
{(const void*)w20860, "career.js:914 summary"},
{(const void*)w20879, "career.js:962 base9"},
{(const void*)w20915, "career.js:1007 function"},
{(const void*)w20930, "career.js:1014 slip"},
{(const void*)w20937, "career.js:1015 function"},
{(const void*)w20960, "career.js:1024 function"},
{(const void*)w21034, "career.js:1074 lose"},
{(const void*)w21165, "shoprudy.js:74 function"},
{(const void*)w21218, "shopmarta.js:43 function"},
{(const void*)w21251, "shopollie.js:1 LOW"},
{(const void*)w21315, "shopollie.js:77 function"},
{(const void*)w21317, "shopollie.js:79 function"},
{(const void*)w21346, "shopollie.js:105 function"},
{(const void*)w21350, "shopollie.js:107 function"},
{(const void*)w21361, "shopollie.js:110 function"},
{(const void*)w21459, "shophome.js:1 homeOf"},
{(const void*)w21480, "shopdrive.js:1 plan"},
{(const void*)w21570, "shophome.js:85 function"},
{(const void*)w21666, "shopshed.js:5 on7"},
{(const void*)w21829, "shoplines.js:37 function"},
{(const void*)w21881, "shoplife.js:31 at"},
{(const void*)w21891, "shoplife.js:35 at"},
{(const void*)w21900, "shoplife.js:37 function"},
{(const void*)w22056, "shop.js:33 function"},
{(const void*)w22149, "shopview.js:18 save"},
{(const void*)f22379, "firstplaces.js:122 tone3"},
{(const void*)w22420, "firstevening.js:40 function"},
{(const void*)w22500, "firstevening.js:178 function"},
{(const void*)w22523, "tin.js:7 st5"},
{(const void*)w22545, "tin.js:51 function"},
{(const void*)w22682, "weekcard.js:88 live"},
{(const void*)w22706, "weekcard.js:104 back"},
{(const void*)w22820, "weekcard.js:182 live"},
{(const void*)w22849, "weekcard.js:200 function"},
{(const void*)w22887, "storyart.js:34 clockface"},
{(const void*)w23055, "storyart.js:138 launch"},
{(const void*)w23354, "roadpages.js:36 pays"},
{(const void*)w23400, "roadcards.js:48 function"},
{(const void*)w23546, "careerview.js:110 function"},
{(const void*)w23578, "careerview.js:147 function"},
{(const void*)w23676, "careerview.js:256 function"},
{(const void*)w23682, "careerview.js:260 function"},
{(const void*)w23687, "careerview.js:264 diary"},
{(const void*)w23915, "main.js:315 function"},
{(const void*)w23951, "main.js:362 function"},
{(const void*)w24013, "main.js:423 function"},
{(const void*)w24034, "main.js:435 function"},
{(const void*)w24215, "main.js:587 function"},
{(const void*)f24238, "main.js:620 put7"},
{(const void*)w24253, "main.js:626 keep3"},
{(const void*)w24298, "main.js:636 function"},
{(const void*)endOf42, nullptr}};
extern const size_t PLACED42 = sizeof PLACES42 / sizeof(Place);
