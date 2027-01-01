#include "game.hpp"
// inside2 10178
double f60(Value w_9094, Value s2_9095) { Globals& G = *now_; 
double k_9096 = 0.0;
for (Walk t711(({ const Value t712 = w_9094; ({ const Value t713[] = {Value((num(s2_9095) - 20.0)), add(s2_9095, Value(20.0)), TX(61)}; invoke(t712, NM(100), SITE(350), t713, uint32_t(3)); }); })); t711.next();) { Value t_9097 = t711.now();
if (!truthy(get(t_9097, NM(102), SITE(351)))) {
(void)(k_9096 = ({ double t717 = k_9096; Jmax(t717, ({ Value t716 = ({ const Value t714[] = {Value((num(s2_9095) - num(get(t_9097, NM(103), SITE(352))))), Value((-1.0)), Value(15.0)}; call(G.ease_267, undefined, t714, uint32_t(3)); }); (num(t716) * (1.0 - num(({ const Value t715[] = {Value((num(s2_9095) - num(get(t_9097, NM(101), SITE(353))))), Value((-15.0)), Value(1.0)}; call(G.ease_267, undefined, t715, uint32_t(3)); })))); })); }));
}
}
if ((equal(get(get(w_9094, NM(104), SITE(354)), NM(80), SITE(355)), TX(56)) && (k_9096 < 0.4))) {
for (Walk t718(({ const Value t719 = w_9094; ({ const Value t720[] = {Value((num(s2_9095) - 20.0)), add(s2_9095, Value(20.0)), TX(62)}; invoke(t719, NM(100), SITE(356), t720, uint32_t(3)); }); })); t718.next();) { Value g_9098 = t718.now();
(void)(k_9096 = ({ double t724 = k_9096; Jmax(t724, ({ double t723 = (0.4 * num(({ const Value t721[] = {Value((num(s2_9095) - num(get(g_9098, NM(103), SITE(357))))), Value((-1.0)), Value(9.0)}; call(G.ease_267, undefined, t721, uint32_t(3)); }))); (t723 * (1.0 - num(({ const Value t722[] = {Value((num(s2_9095) - num(get(g_9098, NM(101), SITE(358))))), Value((-9.0)), Value(1.0)}; call(G.ease_267, undefined, t722, uint32_t(3)); })))); })); }));
}
}
return k_9096;
}
// ROUND2 10844
Value f76(double s2_9237, double u_9238) { 
return listed({Value(0.0), Value(u_9238), Value((s2_9237 * std::sqrt((1.0 - (u_9238 * u_9238)))))});
}
// function 11384
Value w90(const Call& c) { (void)c;     Value q2_9310 = c[0]; 
return ({ const Value t985 = q2_9310; ({ const Value t986[] = {TX(115)}; invoke(t985, NM(20), SITE(463), t986, uint32_t(1)); }); });
}
// function 11463
Value w101(const Call& c) { (void)c;     Value p_9367 = c[0]; 
return element(p_9367, 0.0);
}
// front 12100
Value w113(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_9395 = c.fn->held_()[0]; const Value low9_9399 = c.fn->held_()[1]; const Value s2_9396 = c.fn->held_()[2];  Value P15_9403 = c[0]; 
for (Walk t1299(({ const Value t1300 = get(q2_9395, NM(179), SITE(616)); truthy(t1300) ? t1300 : get(q2_9395, NM(174), SITE(617)); })); t1299.next();) { Value t_9404 = t1299.now();
(void)({ const Value t1301 = P15_9403; ({ Arr* t1302 = array(1); spread(t1302, t_9404); const Value t1302r = invoke(t1301, NM(150), SITE(618), t1302->a, uint32_t(t1302->n)); keep(t1302); t1302r; }); });
}
if (truthy(element(({ const Value t1303 = get(q2_9395, NM(179), SITE(619)); truthy(t1303) ? t1303 : get(q2_9395, NM(174), SITE(620)); }), 0.0))) {
(void)({ const Value t1304[] = {P15_9403, Value(({ Value t1307 = element(element(({ const Value t1305 = get(q2_9395, NM(179), SITE(621)); truthy(t1305) ? t1305 : get(q2_9395, NM(174), SITE(622)); }), 0.0), 0.0); (num(t1307) - (num(element(element(({ const Value t1306 = get(q2_9395, NM(179), SITE(623)); truthy(t1306) ? t1306 : get(q2_9395, NM(174), SITE(624)); }), 0.0), 2.0)) * 0.3)); })), ({ const Value t1308 = get(q2_9395, NM(175), SITE(625)); !t1308.none() ? t1308 : Value((num(low9_9399) - 8.0)); }), ({ const Value t1309 = get(q2_9395, NM(176), SITE(626)); !t1309.none() ? t1309 : Value(12.0); })}; call(G.below_459, undefined, t1304, uint32_t(4)); });
}
(void)({ Value t1311; t1311 = ({ const Value t1312 = q2_9395; const Value t1313 = get(t1312, NM(177), SITE(627)); if (t1313.none()) goto L1310; ({ const Value t1314[] = {P15_9403, Value(0.0)}; call(t1313, t1312, t1314, uint32_t(2)); }); }); L1310: t1311; });
(void)({ const Value t1315 = P15_9403; ({ const Value t1316[] = {({ const Value t1317[] = {s2_9396}; call(G.shell_450, undefined, t1317, uint32_t(1)); }), get(q2_9395, NM(178), SITE(628))}; invoke(t1315, NM(116), SITE(629), t1316, uint32_t(2)); }); });
(void)({ const Value t1318[] = {P15_9403, ({ const Value t1319[] = {s2_9396}; call(G.shell_450, undefined, t1319, uint32_t(1)); }), Value(function(w114, "", 0, {q2_9395, P15_9403}, 2))}; call(G.inside3_452, undefined, t1318, uint32_t(3)); });
(void)f84(P15_9403, s2_9396, ({ const Value t1320 = get(q2_9395, NM(152), SITE(630)); !t1320.none() ? t1320 : Value(0.35); }));
(void)({ const Value t1321 = q2_9395; ({ const Value t1322[] = {P15_9403}; invoke(t1321, NM(166), SITE(631), t1322, uint32_t(1)); }); });
if (truthy(get(q2_9395, NM(173), SITE(632)))) {
(void)({ Arr* t1323 = array(4); t1323->push(P15_9403); spread(t1323, ({ const Value t1324 = get(q2_9395, NM(173), SITE(633)); ({ const Value t1325[] = {Value(0.0), Value(4.0)}; invoke(t1324, NM(74), SITE(634), t1325, uint32_t(2)); }); })); t1323->push(Value(false)); t1323->push(element(get(q2_9395, NM(173), SITE(635)), 4.0)); const Value t1323r = call(G.bigear_490, undefined, t1323->a, uint32_t(t1323->n)); keep(t1323); t1323r; });
}
if (!equal(get(q2_9395, NM(68), SITE(636)), Value(0.0))) {
(void)({ const Value t1326 = P15_9403; ({ const Value t1327[] = {({ const Value t1328[] = {s2_9396}; call(G.shell_450, undefined, t1328, uint32_t(1)); }), Value(0.5), TX(123), Value(0.5)}; invoke(t1326, NM(117), SITE(637), t1327, uint32_t(4)); }); });
}
(void)({ Value t1330; t1330 = ({ const Value t1331 = q2_9395; const Value t1332 = get(t1331, NM(159), SITE(638)); if (t1332.none()) goto L1329; ({ const Value t1333[] = {P15_9403, Value(0.0)}; call(t1332, t1331, t1333, uint32_t(2)); }); }); L1329: t1330; });
return undefined;
}
// function 19934
Value w218(const Call& c) { (void)c;     Value h4_10198 = c[0]; Value v_10199 = c[1]; 
return Value((less(v_10199, Value(35.0), 1) || (std::fabs(num(h4_10198)) > (less(v_10199, Value(14.0), 1) ? 50.0 : 95.0))));
}
// shade2 20039
Value f220(Value c2_10207, Value glass3_10208, Value q2_10209, double a2_10210, double k_10211, Value eye5_10212) { Globals& G = *now_; if (missing(a2_10210)) a2_10210 = 1.0; if (missing(k_10211)) k_10211 = 1.0; if (missing(eye5_10212)) eye5_10212 = Value(0.0); 
(void)({ const Value t2932 = c2_10207; invoke(t2932, NM(35), SITE(1378), nullptr, uint32_t(0)); });
(void)({ const Value t2933 = c2_10207; ({ const Value t2934[] = {glass3_10208}; invoke(t2933, NM(121), SITE(1379), t2934, uint32_t(1)); }); });
if (!(k_10211 == 1.0)) {
(void)({ const Value t2935 = c2_10207; ({ const Value t2936[] = {Value(k_10211), Value(k_10211)}; invoke(t2935, NM(188), SITE(1380), t2936, uint32_t(2)); }); });
}
if (truthy(eye5_10212)) {
{
(void)({ const Value t2937 = c2_10207; ({ const Value t2938[] = {Value(0.0), Value((num(eye5_10212) * (1.0 - G.LIES_665)))}; invoke(t2937, NM(187), SITE(1381), t2938, uint32_t(2)); }); });
(void)({ const Value t2939 = c2_10207; ({ const Value t2940[] = {Value(1.0), Value(G.LIES_665)}; invoke(t2939, NM(188), SITE(1382), t2940, uint32_t(2)); }); });
}
}
(void)({ const Value t2941 = TX(210); set(c2_10207, NM(27), t2941, SITE(1383)); t2941; });
if (!(a2_10210 == 1.0)) {
(void)({ const Value t2942 = c2_10207; const Value t2944 = get(t2942, NM(30), SITE(1384)); const double t2945 = (num(t2944) * a2_10210); set(t2942, NM(30), Value(t2945), SITE(1385)); t2945; });
}
(void)({ const Value t2946 = c2_10207; ({ const Value t2947[] = {get(q2_10209, NM(211), SITE(1386))}; invoke(t2946, NM(204), SITE(1387), t2947, uint32_t(1)); }); });
(void)({ const Value t2948 = TX(211); set(c2_10207, NM(27), t2948, SITE(1388)); t2948; });
(void)({ const Value t2949 = c2_10207; ({ const Value t2950[] = {get(q2_10209, NM(300), SITE(1389))}; invoke(t2949, NM(204), SITE(1390), t2950, uint32_t(1)); }); });
(void)({ const Value t2951 = c2_10207; invoke(t2951, NM(40), SITE(1391), nullptr, uint32_t(0)); });
return undefined;
}
// moveTo 23627
Value w264(const Call& c) { (void)c;   const Value o_10570 = c.fn->held_()[0]; const double c2_10565 = num(c.fn->held_()[1]); const double d_10566 = num(c.fn->held_()[2]);  Value x_10572 = c[0]; Value y_10573 = c[1]; 
return ({ const Value t3687 = o_10570; ({ Arr* t3688 = array(1); spread(t3688, f263(x_10572, y_10573, c2_10565, d_10566)); const Value t3688r = invoke(t3687, NM(326), SITE(1894), t3688->a, uint32_t(t3688->n)); keep(t3688); t3688r; }); });
}
// gable 38179
Value w435(const Call& c) { (void)c;   Box* P15_11526 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_11513 = num(c.fn->held_()[1]);  Value a2_11584 = c[0]; Value b_11585 = c[1]; Value w_11586 = c[2]; Value h4_11587 = c[3]; Value rise_11588 = c[4]; Value wall6_11589 = c[5]; Value roof6_11590 = c[6]; Value t6197 = c[7]; if (t6197.undef()) t6197 = Value(0.4); Value ov5_11591 = t6197; 
(void)({ const Value t6198 = P15_11526->v; ({ const Value t6199[] = {listed({listed({a2_11584, b_11585}), listed({a2_11584, add(b_11585, h4_11587)}), listed({add(a2_11584, Value((num(w_11586) / 2.0))), add(add(b_11585, h4_11587), rise_11588)}), listed({add(a2_11584, w_11586), add(b_11585, h4_11587)}), listed({add(a2_11584, w_11586), b_11585})}), wall6_11589}; invoke(t6198, NM(487), SITE(3736), t6199, uint32_t(2)); }); });
double k_11592 = (num(rise_11588) / (num(w_11586) / 2.0)); double t_11593 = Jmax(0.32, (0.9 / m3_11513));
(void)({ const Value t6200 = P15_11526->v; ({ const Value t6201[] = {listed({listed({Value((num(a2_11584) - num(ov5_11591))), Value(({ Value t6202 = add(b_11585, h4_11587); (num(t6202) - (num(ov5_11591) * k_11592)); }))}), listed({add(a2_11584, Value((num(w_11586) / 2.0))), add(add(b_11585, h4_11587), rise_11588)}), listed({add(add(a2_11584, w_11586), ov5_11591), Value(({ Value t6203 = add(b_11585, h4_11587); (num(t6203) - (num(ov5_11591) * k_11592)); }))}), listed({add(add(a2_11584, w_11586), ov5_11591), Value((({ Value t6204 = add(b_11585, h4_11587); (num(t6204) - (num(ov5_11591) * k_11592)); }) + t_11593))}), listed({add(a2_11584, Value((num(w_11586) / 2.0))), add(add(add(b_11585, h4_11587), rise_11588), Value((t_11593 * 1.3)))}), listed({Value((num(a2_11584) - num(ov5_11591))), Value((({ Value t6205 = add(b_11585, h4_11587); (num(t6205) - (num(ov5_11591) * k_11592)); }) + t_11593))})}), ({ const Value t6206 = P15_11526->v; ({ const Value t6207[] = {roof6_11590}; invoke(t6206, NM(491), SITE(3737), t6207, uint32_t(1)); }); })}; invoke(t6200, NM(487), SITE(3738), t6201, uint32_t(2)); }); });
return undefined;
}
// function 38248
Value w444(const Call& c) { (void)c;   const Value c2_11508 = c.fn->held_()[0]; const Value r4_11657 = c.fn->held_()[1]; const Value css12_11509 = c.fn->held_()[2]; const Value q2_11658 = c.fn->held_()[3];  Value g_11667 = c[0]; Value e_11668 = c[1]; 
(void)({ const Value t6316 = c2_11508; invoke(t6316, NM(119), SITE(3787), nullptr, uint32_t(0)); });
{ double k_11669 = 0.0;
for (; ({ double t6318 = k_11669; less(Value(t6318), lengthOf(g_11667, SITE(3788)), 0); }); (void)(k_11669 = (k_11669 + 2.0))) {
(void)({ const Value t6319 = c2_11508; ({ const Value t6320[] = {element(g_11667, k_11669), element(g_11667, (k_11669 + 1.0)), r4_11657, r4_11657}; invoke(t6319, NM(120), SITE(3789), t6320, uint32_t(4)); }); });
} }
(void)({ const Value t6322 = ({ const Value t6321[] = {q2_11658, Value((num(e_11668) / 20.0))}; call(css12_11509, undefined, t6321, uint32_t(2)); }); set(c2_11508, NM(27), t6322, SITE(3790)); t6322; });
(void)({ const Value t6323 = c2_11508; invoke(t6323, NM(204), SITE(3791), nullptr, uint32_t(0)); });
return undefined;
}
// tree 38283
Value w447(const Call& c) { Globals& G = *now_; (void)c;   const double m3_11513 = num(c.fn->held_()[0]); const Value K2_11505 = c.fn->held_()[1]; const Value c2_11508 = c.fn->held_()[2]; const Value X_11519 = c.fn->held_()[3]; const Value Y_11520 = c.fn->held_()[4]; const Value mat5_11518 = c.fn->held_()[5]; const Value col_11524 = c.fn->held_()[6]; const Value mixc18_11510 = c.fn->held_()[7]; const Value ink2_11517 = c.fn->held_()[8]; const Value L5_11511 = c.fn->held_()[9]; const Value css12_11509 = c.fn->held_()[10]; const Value x_11515 = c.fn->held_()[11]; Box* ox_11525 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value dir_11514 = c.fn->held_()[13]; const double y_11516 = num(c.fn->held_()[14]);  Value a2_11692 = c[0]; Value b_11693 = c[1]; Value h4_11694 = c[2]; Value t6374 = c[3]; if (t6374.undef()) t6374 = TX(225); Value kind3_11695 = t6374; Value t6375 = c[4]; if (t6375.undef()) t6375 = Value(1.0); Value n3_11696 = t6375; 
Value was_11697 = ({ const Value t6376[] = {Value(true)}; call(G.still3_1014, undefined, t6376, uint32_t(1)); }); Value s2_11698 = ({ const Value t6379 = ({ const bool t6378 = ((num(h4_11694) * m3_11513) > 40.0); !t6378 ? Value(t6378) : ({ Value t6377 = get(K2_11505, NM(508), SITE(3810)); element(t6377, add(kind3_11695, TX(498))); }); }); truthy(t6379) ? t6379 : element(get(K2_11505, NM(508), SITE(3811)), kind3_11695); }); bool leafless_11699 = (less(get(K2_11505, NM(294), SITE(3812)), Value(0.5), 1) && !truthy(({ const Value t6380 = listed({TX(499), TX(500), TX(501), TX(24), TX(502), TX(503), TX(504)}); ({ const Value t6381[] = {kind3_11695}; invoke(t6380, NM(443), SITE(3813), t6381, uint32_t(1)); }); })));
if (leafless_11699) {
{
Value l_11702 = ({ Value t6382 = get(get(K2_11505, NM(508), SITE(3814)), NM(294), SITE(3815)); element(t6382, Jmod(num(n3_11696), 6.0)); });
(void)({ const Value t6383 = c2_11508; invoke(t6383, NM(119), SITE(3816), nullptr, uint32_t(0)); });
for (Walk t6384(l_11702); t6384.next();) { const Value t6385 = listOf(t6384.now()); Value p_11703 = element(t6385, 0.0); Value q2_11704 = element(t6385, 1.0); Value e_11705 = element(t6385, 2.0); Value g_11706 = element(t6385, 3.0); Value deep4_11707 = element(t6385, 4.0);
if ((((num(h4_11694) * m3_11513) > 26.0) || less(deep4_11707, Value(1.0), 1))) {
{
(void)({ const Value t6386 = c2_11508; ({ const Value t6387[] = {f420(add(a2_11692, Value((num(p_11703) * num(h4_11694)))), x_11515, ox_11525, m3_11513, dir_11514), Value(f421(add(b_11693, Value((num(q2_11704) * num(h4_11694)))), y_11516, m3_11513))}; invoke(t6386, NM(326), SITE(3817), t6387, uint32_t(2)); }); });
(void)({ const Value t6388 = c2_11508; ({ const Value t6389[] = {f420(add(a2_11692, Value((num(e_11705) * num(h4_11694)))), x_11515, ox_11525, m3_11513, dir_11514), Value(f421(add(b_11693, Value((num(g_11706) * num(h4_11694)))), y_11516, m3_11513))}; invoke(t6388, NM(276), SITE(3818), t6389, uint32_t(2)); }); });
}
}
}
(void)({ const Value t6391 = ({ const Value t6390[] = {listed({Value(92.0), Value(80.0), Value(70.0)})}; call(mat5_11518, undefined, t6390, uint32_t(1)); }); set(c2_11508, NM(289), t6391, SITE(3819)); t6391; });
(void)({ const Value t6393 = ({ const Value t6392[] = {Value(((num(h4_11694) * m3_11513) * 0.012)), Value(0.7), Value(1.8)}; call(G.clamp4_264, undefined, t6392, uint32_t(3)); }); set(c2_11508, NM(290), t6393, SITE(3820)); t6393; });
(void)({ const Value t6394 = c2_11508; invoke(t6394, NM(291), SITE(3821), nullptr, uint32_t(0)); });
(void)({ const Value t6395[] = {was_11697}; call(G.still3_1014, undefined, t6395, uint32_t(1)); });
return undefined;
}
}
(void)({ const Value t6396 = c2_11508; invoke(t6396, NM(119), SITE(3822), nullptr, uint32_t(0)); });
(void)({ const Value t6397[] = {c2_11508, f420(a2_11692, x_11515, ox_11525, m3_11513, dir_11514), Value(f421(b_11693, y_11516, m3_11513)), Value((num(h4_11694) * m3_11513)), element(s2_11698, Jmod(num(n3_11696), num(lengthOf(s2_11698, SITE(3823)))))}; call(G.grown2_1015, undefined, t6397, uint32_t(5)); });
(void)({ const Value t6398 = K2_11505; ({ const Value t6399[] = {c2_11508, element(s2_11698, Jmod(num(n3_11696), num(lengthOf(s2_11698, SITE(3824))))), f420(a2_11692, x_11515, ox_11525, m3_11513, dir_11514), Value(f421(b_11693, y_11516, m3_11513)), Value((num(h4_11694) * m3_11513))}; invoke(t6398, NM(509), SITE(3825), t6399, uint32_t(5)); }); });
(void)({ const Value t6406 = f422(({ const Value t6400 = K2_11505; ({ const Value t6401[] = {({ const Value t6402[] = {((equal(kind3_11695, TX(499)) || equal(kind3_11695, TX(501))) ? listed({Value(63.0), Value(76.0), Value(52.0)}) : ({ const Value t6403 = element(made(SHAPE(58), {listed({Value(92.0), Value(104.0), Value(72.0)})}), kind3_11695); truthy(t6403) ? t6403 : listed({Value(89.0), Value(105.0), Value(67.0)}); })), listed({Value(168.0), Value(132.0), Value(66.0)}), Value(({ double t6405 = ({ double t6404 = (equal(kind3_11695, TX(503)) ? 0.0 : 1.0); (t6404 * num(get(K2_11505, NM(511), SITE(3826)))); }); (t6405 * ((equal(kind3_11695, TX(499)) || equal(kind3_11695, TX(501))) ? 0.0 : 0.7)); }))}; call(mixc18_11510, undefined, t6402, uint32_t(3)); }), Value(0.45)}; invoke(t6400, NM(512), SITE(3827), t6401, uint32_t(2)); }); }), mat5_11518); set(c2_11508, NM(27), t6406, SITE(3828)); t6406; });
(void)({ const Value t6407 = c2_11508; invoke(t6407, NM(204), SITE(3829), nullptr, uint32_t(0)); });
(void)({ const Value t6408 = ink2_11517; set(c2_11508, NM(289), t6408, SITE(3830)); t6408; });
(void)({ const double t6409 = 0.7; set(c2_11508, NM(290), Value(t6409), SITE(3831)); t6409; });
(void)({ const Value t6410 = c2_11508; invoke(t6410, NM(35), SITE(3832), nullptr, uint32_t(0)); });
(void)({ const Value t6411 = c2_11508; const Value t6413 = get(t6411, NM(30), SITE(3833)); const double t6414 = (num(t6413) * 0.5); set(t6411, NM(30), Value(t6414), SITE(3834)); t6414; });
(void)({ const Value t6415 = c2_11508; invoke(t6415, NM(291), SITE(3835), nullptr, uint32_t(0)); });
(void)({ const Value t6416 = c2_11508; invoke(t6416, NM(40), SITE(3836), nullptr, uint32_t(0)); });
double T7_11700 = (num(h4_11694) * m3_11513); Value w_11701 = ({ const bool t6418 = (T7_11700 > 28.0); !t6418 ? Value(t6418) : ({ const Value t6417[] = {kind3_11695, element(s2_11698, Jmod(num(n3_11696), num(lengthOf(s2_11698, SITE(3837)))))}; call(G.workOf_284, undefined, t6417, uint32_t(2)); }); });
if (truthy(w_11701)) {
{
double A3_11708 = ({ Value t6420 = ({ const Value t6419[] = {Value(((T7_11700 - 28.0) / 22.0))}; call(G.clamp4_264, undefined, t6419, uint32_t(1)); }); (num(t6420) * (0.28 + (0.72 * num(get(L5_11511, NM(502), SITE(3838)))))); }); Value sun_11709 = ({ const Value t6421[] = {Value((0.45 + (0.55 * ({ Value t6423 = get(L5_11511, NM(501), SITE(3839)); Jmax(num(t6423), ({ const double t6422 = (0.7 * num(get(L5_11511, NM(513), SITE(3840)))); truthy(t6422) ? t6422 : 0.0; })); }))))}; call(G.clamp4_264, undefined, t6421, uint32_t(1)); });
(void)({ Value t6424 = get(w_11701, NM(65), SITE(3841)); f448(t6424, G.BLACK3_1032, (0.2 * A3_11708), c2_11508, X_11519, a2_11692, T7_11700, Y_11520, b_11693, css12_11509, x_11515, ox_11525, m3_11513, dir_11514, y_11516); });
(void)({ const Value t6425[] = {({ const Value t6426[] = {({ const Value t6427 = get(L5_11511, NM(271), SITE(3842)); truthy(t6427) ? t6427 : Value(0.0); })}; call(G.sunLean_1026, undefined, t6426, uint32_t(1)); }), Value(function(w449, "", 2, {w_11701, Value(A3_11708), sun_11709, Value(T7_11700), c2_11508, X_11519, a2_11692, Y_11520, b_11693, css12_11509, x_11515, Value(reinterpret_cast<uint64_t>(ox_11525), 0), Value(m3_11513), dir_11514, Value(y_11516)}, 2))}; call(G.halves_1028, undefined, t6425, uint32_t(2)); });
if ((T7_11700 > 62.0)) {
(void)({ Value t6428 = get(w_11701, NM(69), SITE(3843)); f448(t6428, G.BLACK3_1032, (0.4 * A3_11708), c2_11508, X_11519, a2_11692, T7_11700, Y_11520, b_11693, css12_11509, x_11515, ox_11525, m3_11513, dir_11514, y_11516); });
}
}
}
if ((equal(kind3_11695, TX(225)) && (T7_11700 > 34.0))) {
{
(void)({ const Value t6430 = ({ const Value t6429[] = {listed({Value(98.0), Value(82.0), Value(66.0)})}; call(mat5_11518, undefined, t6429, uint32_t(1)); }); set(c2_11508, NM(27), t6430, SITE(3844)); t6430; });
(void)({ const Value t6431 = c2_11508; ({ const Value t6432[] = {Value((num(f420(a2_11692, x_11515, ox_11525, m3_11513, dir_11514)) - (0.016 * T7_11700))), Value((f421(b_11693, y_11516, m3_11513) - (0.24 * T7_11700))), Value((0.032 * T7_11700)), Value((0.24 * T7_11700))}; invoke(t6431, NM(46), SITE(3845), t6432, uint32_t(4)); }); });
}
}
(void)({ const Value t6433[] = {was_11697}; call(G.still3_1014, undefined, t6433, uint32_t(1)); });
return undefined;
}
// paint2 38591
Value f460(bool rect_11836) { Globals& G = *now_; 
Value f3_11837 = get(G.c_1045, NM(27), SITE(4040));
if (!equal(Value(kindOf(f3_11837)), TX(495))) {
return undefined;
}
double w_11838 = ({ Value t6730 = G.x1_1048; (num(t6730) - num(G.x0_1046)); }); double h4_11839 = ({ Value t6731 = G.y1_1049; (num(t6731) - num(G.y0_1047)); }); double W9_11840 = (w_11838 * std::fabs(num(G.kx_1053))); double H7_11841 = (h4_11839 * std::fabs(num(G.ky_1054)));
if ((((((less(Value(W9_11840), get(G.S10_1050, NM(62), SITE(4041)), 1) && !G.up_1072) || (W9_11840 < 4.0)) || (H7_11841 < 6.0)) || !truthy(({ const Value t6732[] = {f3_11837}; call(G.solid_1071, undefined, t6732, uint32_t(1)); }))) || !equal(get(G.c_1045, NM(468), SITE(4042)), TX(493)))) {
return undefined;
}
double a2_11842 = ((Jmin(1.0, ((H7_11841 - 6.0) / 10.0)) * Jmin(1.0, ((W9_11840 - 4.0) / 6.0))) * num(({ const Value t6733[] = {Value(W9_11840)}; call(G.less_1073, undefined, t6733, uint32_t(1)); })));
if ((a2_11842 < 0.05)) {
return undefined;
}
(G.n_1052 = Value((num(G.n_1052) + 1.0)));
double mx_11843 = (num(({ Value t6734 = G.x0_1046; add(t6734, G.x1_1048); })) / 2.0); double my_11844 = (num(({ Value t6735 = G.y0_1047; add(t6735, G.y1_1049); })) / 2.0); Value sx_11845 = (G.up_1072 ? Value(0.0) : (less(G.kx_1053, Value(0.0), 0) ? Value((-num(get(G.S10_1050, NM(7), SITE(4043))))) : get(G.S10_1050, NM(7), SITE(4044)))); double sy_11846 = ({ double t6736 = (less(G.ky_1054, Value(0.0), 0) ? 1.0 : (-1.0)); (t6736 * num((G.up_1072 ? Value(1.0) : get(G.S10_1050, NM(8), SITE(4045))))); }); double r4_11847 = (((std::fabs(num(sx_11845)) * w_11838) + (std::fabs(sy_11846) * h4_11839)) / 2.0); Value g_11848 = ({ const Value t6737 = get(G.P2_1043, NM(301), SITE(4046)); ({ const Value t6738[] = {G.c_1045, Value((mx_11843 + (num(sx_11845) * r4_11847))), Value((my_11844 + (sy_11846 * r4_11847))), Value((mx_11843 - (num(sx_11845) * r4_11847))), Value((my_11844 - (sy_11846 * r4_11847)))}; invoke(t6737, NM(467), SITE(4047), t6738, uint32_t(5)); }); });
(void)({ const Value t6739 = g_11848; ({ const Value t6740[] = {Value(0.0), get(G.S10_1050, NM(533), SITE(4048))}; invoke(t6739, NM(45), SITE(4049), t6740, uint32_t(2)); }); });
(void)({ const Value t6741 = g_11848; ({ const Value t6742[] = {Value(0.38), get(G.S10_1050, NM(534), SITE(4050))}; invoke(t6741, NM(45), SITE(4051), t6742, uint32_t(2)); }); });
(void)({ const Value t6743 = g_11848; ({ const Value t6744[] = {Value(0.5), get(G.S10_1050, NM(535), SITE(4052))}; invoke(t6743, NM(45), SITE(4053), t6744, uint32_t(2)); }); });
(void)({ const Value t6745 = g_11848; ({ const Value t6746[] = {Value(1.0), get(G.S10_1050, NM(536), SITE(4054))}; invoke(t6745, NM(45), SITE(4055), t6746, uint32_t(2)); }); });
Value A3_11849 = get(G.c_1045, NM(30), SITE(4056));
(void)({ Value t6748 = G.c_1045; ({ const double t6747 = (num(A3_11849) * a2_11842); set(t6748, NM(30), Value(t6747), SITE(4057)); t6747; }); });
(void)({ const Value t6749 = g_11848; set(G.c_1045, NM(27), t6749, SITE(4058)); t6749; });
if (rect_11836) {
(void)({ const Value t6750 = get(G.P2_1043, NM(46), SITE(4059)); ({ const Value t6751[] = {G.c_1045, G.x0_1046, G.y0_1047, Value(w_11838), Value(h4_11839)}; invoke(t6750, NM(467), SITE(4060), t6751, uint32_t(5)); }); });
} else {
(void)({ const Value t6752 = get(G.P2_1043, NM(204), SITE(4061)); ({ const Value t6753[] = {G.c_1045}; invoke(t6752, NM(467), SITE(4062), t6753, uint32_t(1)); }); });
}
(void)({ const Value t6754 = f3_11837; set(G.c_1045, NM(27), t6754, SITE(4063)); t6754; });
(void)({ const Value t6755 = A3_11849; set(G.c_1045, NM(30), t6755, SITE(4064)); t6755; });
return undefined;
}
// function 38771
Value w462(const Call& c) { (void)c;     Value v_11854 = c[0]; 
return Value(double(i32(num(v_11854)) | i32(0.0)));
}
// done 38809
Value f463() { Globals& G = *now_; 
if (!truthy(G.c_1045)) {
return Value(0.0);
}
if (equal(get(G.c_1045, NM(537), SITE(4094)), Value(true))) {
{
(void)(G.n_1052 = ({ const Value t6773 = global(NM(539), SITE(4095)); ({ const Value t6774[] = {G.c_1045}; invoke(t6773, NM(101), SITE(4096), t6774, uint32_t(1)); }); }));
(void)(G.c_1045 = null);
return G.n_1052;
}
}
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
for (Walk t6775(G.NAMES2_1044); t6775.next();) { Value k_11856 = t6775.now();
(void)eraseAt(G.c_1045, k_11856);
}
(void)(G.c_1045 = null);
return G.n_1052;
}
// churchAt 40164
Value f505(Value world_12289, Value type_12290, Value rows6_12291, Value every2_12292, Value z_12293, Value g_12294, Value G23_12295) { Globals& G = *now_; 
double X_12296 = (num(add(g_12294, Value(0.5))) * num(G23_12295)); Value c2_12297 = ({ const Value t7559 = world_12289; ({ const Value t7560[] = {Value(X_12296)}; invoke(t7559, NM(455), SITE(4605), t7560, uint32_t(1)); }); });
if (!equal(get(c2_12297, NM(199), SITE(4606)), type_12290)) {
return null;
}
Value id_12298 = glue({get(world_12289, NM(516), SITE(4607)), TX(115), Value(double(i32(num(get(c2_12297, NM(461), SITE(4608)))) | i32(0.0))), TX(115), type_12290});
Value l_12299 = ({ const Value t7561 = G.made3_1138; ({ const Value t7562[] = {id_12298}; invoke(t7561, NM(75), SITE(4609), t7562, uint32_t(1)); }); });
if (!truthy(l_12299)) {
{
Value dom_12300 = ({ const Value t7563 = type_12290; ({ const Value t7564[] = {TX(511)}; invoke(t7563, NM(201), SITE(4610), t7564, uint32_t(1)); }); }); Value all6_12301 = ({ const Value t7565 = G.NAMES3_1136; ({ const Value t7566[] = {Value(function(w506, "", 1, {type_12290}, 2))}; invoke(t7565, NM(70), SITE(4611), t7566, uint32_t(1)); }); }); double L5_12302 = ({ Value t7567 = get(c2_12297, NM(101), SITE(4612)); (num(t7567) - num(get(c2_12297, NM(461), SITE(4613)))); }); Value n3_12303 = ({ const Value t7568[] = {Value(Jround((L5_12302 / num(every2_12292)))), Value(1.0), (truthy(dom_12300) ? Value(5.0) : lengthOf(all6_12301, SITE(4614)))}; call(G.clamp4_264, undefined, t7568, uint32_t(3)); }); Value R6_12306 = f508(({ Arr* t7569 = array(1); spread(t7569, G.RHINE_1137); Value{t7569}; }), world_12289, dom_12300, c2_12297); Value o_12307 = f508(({ const Value t7570 = all6_12301; ({ const Value t7571[] = {Value(function(w510, "", 1, {}, 2))}; invoke(t7570, NM(70), SITE(4615), t7571, uint32_t(1)); }); }), world_12289, dom_12300, c2_12297); Value order3_12308 = (!truthy(dom_12300) ? f508(all6_12301, world_12289, dom_12300, c2_12297) : (equal(type_12290, TX(512)) ? listed({element(R6_12306, 0.0), element(o_12307, 0.0), element(R6_12306, 1.0), element(o_12307, 1.0), element(o_12307, 2.0)}) : listed({element(R6_12306, 2.0), element(o_12307, 3.0), element(o_12307, 4.0), element(o_12307, 5.0), element(o_12307, 6.0)})));
(void)(l_12299 = Value(array()));
{ double k_12316 = 0.0;
for (; less(Value(k_12316), n3_12303, 0); (k_12316 = (k_12316 + 1.0))) {
(void)({ const Value t7573 = l_12299; ({ const Value t7574[] = {made(SHAPE(66), {({ Value t7577 = get(c2_12297, NM(461), SITE(4616)); add(t7577, Value(((({ double t7576 = (k_12316 + 0.5); (t7576 + (0.56 * (num(({ double t7575 = (2.0 + (equal(type_12290, TX(513)) ? 4.0 : 0.0)); f507(t7575, Value(k_12316), world_12289, dom_12300, c2_12297); })) - 0.5))); }) * L5_12302) / num(n3_12303)))); }), element(rows6_12291, double(i32(({ Value t7578 = f507(3.0, Value(k_12316), world_12289, dom_12300, c2_12297); (num(t7578) * num(lengthOf(rows6_12291, SITE(4617)))); })) | i32(0.0))), element(order3_12308, k_12316)})}; invoke(t7573, NM(2), SITE(4618), t7574, uint32_t(1)); }); });
} }
if (less(get(G.made3_1138, NM(111), SITE(4619)), Value(40.0), 1)) {
(void)({ const Value t7579 = G.made3_1138; invoke(t7579, NM(478), SITE(4620), nullptr, uint32_t(0)); });
}
(void)({ const Value t7580 = G.made3_1138; ({ const Value t7581[] = {id_12298, l_12299}; invoke(t7580, NM(76), SITE(4621), t7581, uint32_t(2)); }); });
}
}
return ({ const Value t7587 = ({ Value t7583; t7583 = ({ const Value t7586 = ({ const Value t7584 = l_12299; ({ const Value t7585[] = {Value(function(w511, "", 1, {z_12293, G23_12295, g_12294}, 2))}; invoke(t7584, NM(208), SITE(4622), t7585, uint32_t(1)); }); }); if (t7586.none()) goto L7582; get(t7586, NM(83), SITE(4623)); }); L7582: t7583; }); truthy(t7587) ? t7587 : null; });
}
// narrow 40389
Value f518(Value P15_12372, double a2_12373, double w_12374, double h4_12375, Value q2_12376, double i_12377, Value m3_12378) { 
double R6_12379 = Jmin((w_12374 * 0.85), 8.0);
(void)({ const Value t7733 = P15_12372; ({ const Value t7734[] = {Value(a2_12373), Value((-2.0)), Value(w_12374), Value((h4_12375 + 2.0)), q2_12376}; invoke(t7733, NM(488), SITE(4706), t7734, uint32_t(5)); }); });
double k_12381 = double(i32((num(f519(1.0, i_12377)) * 3.0)) | i32(0.0));
if ((k_12381 == 0.0)) {
(void)({ const Value t7735 = P15_12372; ({ const Value t7736[] = {Value(a2_12373), Value((h4_12375 - 0.1)), Value(w_12374), Value(0.1), Value(R6_12379), q2_12376, listed({Value(106.0), Value(78.0), Value(70.0)}), Value(0.25)}; invoke(t7735, NM(494), SITE(4707), t7736, uint32_t(8)); }); });
} else {
if ((k_12381 == 1.0)) {
{
(void)({ const Value t7737 = P15_12372; ({ const Value t7738[] = {listed({listed({Value(a2_12373), Value(h4_12375)}), listed({Value(a2_12373), Value((h4_12375 + (R6_12379 * 0.3)))}), listed({Value((a2_12373 + (w_12374 * 0.16))), Value((h4_12375 + (R6_12379 * 0.3)))}), listed({Value((a2_12373 + (w_12374 * 0.16))), Value((h4_12375 + (R6_12379 * 0.66)))}), listed({Value((a2_12373 + (w_12374 * 0.34))), Value((h4_12375 + (R6_12379 * 0.66)))}), listed({Value((a2_12373 + (w_12374 * 0.34))), Value((h4_12375 + R6_12379))}), listed({Value((a2_12373 + (w_12374 * 0.66))), Value((h4_12375 + R6_12379))}), listed({Value((a2_12373 + (w_12374 * 0.66))), Value((h4_12375 + (R6_12379 * 0.66)))}), listed({Value((a2_12373 + (w_12374 * 0.84))), Value((h4_12375 + (R6_12379 * 0.66)))}), listed({Value((a2_12373 + (w_12374 * 0.84))), Value((h4_12375 + (R6_12379 * 0.3)))}), listed({Value((a2_12373 + w_12374)), Value((h4_12375 + (R6_12379 * 0.3)))}), listed({Value((a2_12373 + w_12374)), Value(h4_12375)})}), q2_12376}; invoke(t7737, NM(487), SITE(4708), t7738, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t7739 = P15_12372; ({ const Value t7740[] = {listed({listed({Value((a2_12373 - 0.2)), Value((h4_12375 - 0.1))}), listed({Value((a2_12373 + (w_12374 * 0.12))), Value((h4_12375 + (R6_12379 * 0.9)))}), listed({Value((a2_12373 + (w_12374 * 0.88))), Value((h4_12375 + (R6_12379 * 0.9)))}), listed({Value(((a2_12373 + w_12374) + 0.2)), Value((h4_12375 - 0.1))})}), ({ const Value t7741 = P15_12372; ({ const Value t7742[] = {listed({Value(98.0), Value(84.0), Value(82.0)})}; invoke(t7741, NM(491), SITE(4709), t7742, uint32_t(1)); }); })}; invoke(t7739, NM(487), SITE(4710), t7740, uint32_t(2)); }); });
if (less(m3_12378, Value(1.2), 1)) {
{ double e_12386 = 0.0; double l_12387 = ((w_12374 > 9.5) ? 3.0 : 2.0);
for (; (e_12386 < l_12387); (e_12386 = (e_12386 + 1.0))) {
{
double u_12388 = ((a2_12373 + ((w_12374 * (e_12386 + 1.0)) / (l_12387 + 1.0))) - 0.85);
(void)({ const Value t7744 = P15_12372; ({ const Value t7745[] = {Value(u_12388), Value((h4_12375 + 1.0)), Value(1.7), Value(2.1), q2_12376}; invoke(t7744, NM(488), SITE(4711), t7745, uint32_t(5)); }); });
(void)({ const Value t7746 = P15_12372; ({ const Value t7747[] = {listed({listed({Value((u_12388 - 0.2)), Value((h4_12375 + 3.1))}), listed({Value((u_12388 + 0.2)), Value((h4_12375 + 3.7))}), listed({Value((u_12388 + 1.5)), Value((h4_12375 + 3.7))}), listed({Value((u_12388 + 1.9)), Value((h4_12375 + 3.1))})}), ({ const Value t7748 = P15_12372; ({ const Value t7749[] = {listed({Value(98.0), Value(84.0), Value(82.0)})}; invoke(t7748, NM(491), SITE(4712), t7749, uint32_t(1)); }); })}; invoke(t7746, NM(487), SITE(4713), t7747, uint32_t(2)); }); });
(void)({ const Value t7750 = P15_12372; ({ const Value t7751[] = {Value((u_12388 + 0.4)), Value((h4_12375 + 1.35)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(1.4), Value(((i_12377 * 5.0) + e_12386)), (less(m3_12378, Value(3.0), 1) ? made(SHAPE(67), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t7750, NM(495), SITE(4714), t7751, uint32_t(10)); }); });
}
} }
}
}
}
}
if (((k_12381 < 2.0) && less(m3_12378, Value(1.2), 1))) {
{
(void)({ const Value t7752 = P15_12372; ({ const Value t7753[] = {Value(((a2_12373 + (w_12374 / 2.0)) - 0.5)), Value((h4_12375 + (R6_12379 * 0.3))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.5), Value(((i_12377 * 5.0) + 9.0)), (less(m3_12378, Value(3.0), 1) ? made(SHAPE(67), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t7752, NM(495), SITE(4715), t7753, uint32_t(10)); }); });
if ((w_12374 > 7.5)) {
(void)({ const Value t7754 = P15_12372; ({ const Value t7755[] = {Value(((a2_12373 + (w_12374 * 0.27)) - 0.4)), Value((h4_12375 + 0.55)), Value(2.0), Value(1.0), Value((w_12374 * 0.46)), Value(0.0), Value(0.8), Value(1.2), Value(((i_12377 * 5.0) + 11.0)), (less(m3_12378, Value(3.0), 1) ? made(SHAPE(67), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t7754, NM(495), SITE(4716), t7755, uint32_t(10)); }); });
}
}
}
double fl_12382 = Jmax(3.0, Jround(((h4_12375 - 3.4) / 3.0))); double n3_12383 = Jmax(2.0, Jround((w_12374 / 2.6))); double up6_12384 = ((h4_12375 - 4.4) / (fl_12382 - 1.0));
(void)({ const Value t7756 = P15_12372; ({ const Value t7757[] = {Value((a2_12373 + (w_12374 * 0.14))), Value(4.5), Value(n3_12383), Value((fl_12382 - 1.0)), Value((((w_12374 * 0.74) / (n3_12383 - 0.28)) * 0.98)), Value(up6_12384), Value((((w_12374 * 0.74) / n3_12383) * 0.52)), Value(1.7), Value(((i_12377 * 7.0) + 3.0)), (less(m3_12378, Value(3.0), 1) ? made(SHAPE(67), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t7756, NM(495), SITE(4717), t7757, uint32_t(10)); }); });
return undefined;
}
// P15 41208
Value f528(Value c2_12447, Value K2_12441) { 
return ({ const Value t7918 = K2_12441; ({ const Value t7919[] = {({ const Value t7920 = get(K2_12441, NM(207), SITE(4851)); ({ const Value t7921[] = {c2_12447}; invoke(t7920, NM(193), SITE(4852), t7921, uint32_t(1)); }); }), get(get(K2_12441, NM(207), SITE(4853)), NM(104), SITE(4854)), Value(0.1)}; invoke(t7918, NM(480), SITE(4855), t7919, uint32_t(3)); }); });
}
// r4 43432
Value f556(double n3_12680, Value world_12660, Box* i_12670) { Globals& G = *now_; 
return ({ const Value t8566[] = {get(world_12660, NM(516), SITE(5269)), Value((940.0 + n3_12680)), i_12670->v}; call(G.hash_268, undefined, t8566, uint32_t(3)); });
}
// put7 47829
Value f642(Value kind4_13380, Value x2_13381, Value o_13382, Value c2_13201, Value items_13244) { if (missing(o_13382)) o_13382 = Value(object()); 
Value it_13383 = ({ Obj* t10085 = object(4); t10085->put(NM(83), kind4_13380); t10085->put(NM(103), add(get(c2_13201, NM(461), SITE(6147)), x2_13381)); t10085->put(NM(7), x2_13381); copyInto(t10085, o_13382); Value{t10085}; });
(void)({ const Value t10086 = items_13244; ({ const Value t10087[] = {it_13383}; invoke(t10086, NM(2), SITE(6148), t10087, uint32_t(1)); }); });
return it_13383;
}
Value w642(const Call& c) { (void)c; const Value c2_13201 = c.fn->held_()[0]; const Value items_13244 = c.fn->held_()[1]; return Value(f642(c[0], c[1], c[2], c2_13201, items_13244)); }
// function 47894
Value w659(const Call& c) { (void)c;   const Value c2_13201 = c.fn->held_()[0]; Box* owners_13159 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* seed2_13132 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_13135 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_13142 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_13136 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value q2_13433 = c[0]; 
return f733(c2_13201, element(q2_13433, 0.0), owners_13159, seed2_13132, REG_13135, journeys9_13142, JOURNEYS_13136);
}
// function 47903
Value w665(const Call& c) { (void)c;   const Value seen4_13254 = c.fn->held_()[0];  Value q2_13448 = c[0]; 
return ({ const Value t10172 = seen4_13254; ({ const Value t10173[] = {element(q2_13448, 0.0)}; invoke(t10172, NM(84), SITE(6210), t10173, uint32_t(1)); }); });
}
// arm3 49442
Value f847(double d_14305, double s2_14269, Value o_14263, double fat_14278, double sh4_14272, double sway2_14277, Value L5_14273) { 
double swing3_14306 = ((d_14305 > 0.0) ? (-s2_14269) : s2_14269); Value held6_14307 = ({ const bool t11283 = (d_14305 > 0.0); !t11283 ? Value(t11283) : get(o_14263, NM(791), SITE(7102)); }); Value e_14308 = listed({Value(((d_14305 * 0.265) * fat_14278)), Value((sh4_14272 - 0.27))}); Value q2_14309 = (truthy(held6_14307) ? listed({Value((d_14305 * 0.16)), Value((sh4_14272 - 0.06))}) : listed({Value(((d_14305 * (0.25 - (0.03 * std::fabs(swing3_14306)))) * fat_14278)), Value(((sh4_14272 - 0.5) + (0.07 * Jmax(0.0, swing3_14306))))}));
(void)({ Value t11284 = listed({listed({Value((((d_14305 * 0.185) * fat_14278) + sway2_14277)), Value((sh4_14272 - 0.04))}), e_14308, q2_14309}); f843(t11284, 0.085, (truthy(get(o_14263, NM(594), SITE(7105))) ? get(o_14263, NM(284), SITE(7103)) : get(o_14263, NM(588), SITE(7104))), L5_14273); });
if (truthy(get(o_14263, NM(594), SITE(7106)))) {
(void)({ Value t11285 = listed({listed({Value((((d_14305 * 0.185) * fat_14278) + sway2_14277)), Value((sh4_14272 - 0.04))}), listed({Value(((d_14305 * 0.235) * fat_14278)), Value((sh4_14272 - 0.18))})}); f843(t11285, 0.1, get(o_14263, NM(588), SITE(7107)), L5_14273); });
}
(void)({ Value t11286 = element(q2_14309, 0.0); Value t11287 = element(q2_14309, 1.0); f844(t11286, t11287, 0.042, 0.042, get(o_14263, NM(284), SITE(7108)), L5_14273); });
if (truthy(({ const bool t11288 = (d_14305 < 0.0); !t11288 ? Value(t11288) : get(o_14263, NM(788), SITE(7109)); }))) {
{
(void)f843(listed({q2_14309, listed({element(q2_14309, 0.0), Value((num(element(q2_14309, 1.0)) - 0.1))})}), 0.02, TX(655), L5_14273);
(void)({ Value t11290 = listed({listed({Value((num(element(q2_14309, 0.0)) - 0.11)), Value((num(element(q2_14309, 1.0)) - 0.1))}), listed({add(element(q2_14309, 0.0), Value(0.11)), Value((num(element(q2_14309, 1.0)) - 0.1))}), listed({add(element(q2_14309, 0.0), Value(0.12)), Value((num(element(q2_14309, 1.0)) - 0.34))}), listed({Value((num(element(q2_14309, 0.0)) - 0.12)), Value((num(element(q2_14309, 1.0)) - 0.34))})}); f845(t11290, ({ const Value t11289 = get(o_14263, NM(789), SITE(7110)); truthy(t11289) ? t11289 : TX(656); }), L5_14273); });
}
}
return q2_14309;
}
// lid 57935
Value w987(const Call& c) { (void)c;   const Value x_15496 = c.fn->held_()[0]; const Value y_15497 = c.fn->held_()[1]; const Value c2_15485 = c.fn->held_()[2]; const Value tint4_15488 = c.fn->held_()[3]; const Value o_15494 = c.fn->held_()[4]; const Value w_15486 = c.fn->held_()[5]; const Value line10_15489 = c.fn->held_()[6]; const Value area6_15491 = c.fn->held_()[7];   
Value X_15518 = add(x_15496, Value(0.02)); double Y_15519 = (num(y_15497) - 0.15); Value q2_15520 = listed({listed({Value((-0.14)), Value((-0.02))}), listed({Value((-0.11)), Value(0.09)}), listed({Value(0.0), Value(0.145)}), listed({Value(0.1), Value(0.09)}), listed({Value(0.14), Value(0.0)}), listed({Value(0.145), Value((-0.08))}), listed({Value(0.09), Value((-0.13))}), listed({Value((-0.08)), Value((-0.125))})});
(void)f984(listed({listed({X_15518, Value((Y_15519 + 0.06))}), listed({x_15496, y_15497})}), 0.014, undefined, line10_15489, c2_15485, w_15486);
(void)({ const Value t14057 = c2_15485; invoke(t14057, NM(119), SITE(9194), nullptr, uint32_t(0)); });
(void)({ const Value t14058 = q2_15520; ({ const Value t14059[] = {Value(function(w988, "", 2, {q2_15520, c2_15485, X_15518, Value(Y_15519)}, 2))}; invoke(t14058, NM(21), SITE(9195), t14059, uint32_t(1)); }); });
(void)({ const Value t14060 = c2_15485; ({ const Value t14061[] = {add(X_15518, element(element(q2_15520, 0.0), 0.0)), add(Value(Y_15519), element(element(q2_15520, 0.0), 1.0)), add(X_15518, Value((num(({ Value t14062 = element(element(q2_15520, 0.0), 0.0); add(t14062, element(element(q2_15520, 1.0), 0.0)); })) / 2.0))), Value((Y_15519 + (num(({ Value t14063 = element(element(q2_15520, 0.0), 1.0); add(t14063, element(element(q2_15520, 1.0), 1.0)); })) / 2.0)))}; invoke(t14060, NM(327), SITE(9196), t14061, uint32_t(4)); }); });
(void)({ const Value t14066 = ({ const Value t14064[] = {({ const Value t14065 = get(o_15494, NM(160), SITE(9197)); truthy(t14065) ? t14065 : TX(314); })}; call(tint4_15488, undefined, t14064, uint32_t(1)); }); set(c2_15485, NM(27), t14066, SITE(9198)); t14066; });
(void)({ const Value t14067 = c2_15485; invoke(t14067, NM(204), SITE(9199), nullptr, uint32_t(0)); });
if (less(w_15486, Value(0.12), 0)) {
{
(void)({ const Value t14068 = line10_15489; set(c2_15485, NM(289), t14068, SITE(9200)); t14068; });
(void)({ const double t14069 = (0.7 * num(w_15486)); set(c2_15485, NM(290), Value(t14069), SITE(9201)); t14069; });
(void)({ const Value t14070 = c2_15485; invoke(t14070, NM(291), SITE(9202), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t14071[] = {listed({listed({add(X_15518, Value(0.04)), Value((Y_15519 + 0.06))}), listed({add(X_15518, Value(0.115)), Value((Y_15519 + 0.068))}), listed({add(X_15518, Value(0.142)), Value((Y_15519 - 0.03))}), listed({add(X_15518, Value(0.05)), Value((Y_15519 - 0.03))})}), ({ const Value t14072[] = {TX(802)}; call(tint4_15488, undefined, t14072, uint32_t(1)); }), Value(false)}; call(area6_15491, undefined, t14071, uint32_t(3)); });
return undefined;
}
// cup 57968
Value w992(const Call& c) { (void)c;   const Value x_15496 = c.fn->held_()[0]; const Value y_15497 = c.fn->held_()[1]; const Value tint4_15488 = c.fn->held_()[2]; const Value o_15494 = c.fn->held_()[3]; const Value area6_15491 = c.fn->held_()[4];   
return ({ double t14092 = (num(x_15496) - 0.03); double t14093 = (num(y_15497) - 0.03); f983(Value(t14092), Value(t14093), 0.075, 0.11, ({ const Value t14090[] = {({ const Value t14091 = get(o_15494, NM(792), SITE(9206)); truthy(t14091) ? t14091 : TX(804); })}; call(tint4_15488, undefined, t14090, uint32_t(1)); }), undefined, area6_15491); });
}
// gascan 58037
Value w1009(const Call& c) { (void)c;   const Value x_15496 = c.fn->held_()[0]; const Value y_15497 = c.fn->held_()[1]; const Value tint4_15488 = c.fn->held_()[2]; const Value area6_15491 = c.fn->held_()[3]; const Value line10_15489 = c.fn->held_()[4]; const Value c2_15485 = c.fn->held_()[5]; const Value w_15486 = c.fn->held_()[6];   
(void)({ double t14185 = (num(x_15496) - 0.14); double t14186 = (num(y_15497) - 0.34); f983(Value(t14185), Value(t14186), 0.3, 0.3, ({ const Value t14184[] = {TX(825)}; call(tint4_15488, undefined, t14184, uint32_t(1)); }), undefined, area6_15491); });
(void)f984(listed({listed({Value((num(x_15496) - 0.06)), Value((num(y_15497) - 0.04))}), listed({add(x_15496, Value(0.04)), Value((num(y_15497) - 0.04))})}), 0.03, undefined, line10_15489, c2_15485, w_15486);
return undefined;
}
// hump2 59035
Value f1105(Value q2_15583, Box* c2_15577) { 
if ((!truthy(get(q2_15583, NM(89), SITE(9804))) && !truthy(get(q2_15583, NM(1030), SITE(9805))))) {
return undefined;
}
(void)({ const Value t15428 = c2_15577->v; invoke(t15428, NM(119), SITE(9806), nullptr, uint32_t(0)); });
if (truthy(get(q2_15583, NM(89), SITE(9807)))) {
{
(void)({ const Value t15429 = c2_15577->v; ({ const Value t15430[] = {Value(0.16), Value(0.94)}; invoke(t15429, NM(326), SITE(9808), t15430, uint32_t(2)); }); });
(void)({ const Value t15431 = c2_15577->v; ({ const Value t15432[] = {Value(0.24), Value(1.2), Value(0.4), Value(1.2)}; invoke(t15431, NM(327), SITE(9809), t15432, uint32_t(4)); }); });
(void)({ const Value t15433 = c2_15577->v; ({ const Value t15434[] = {Value(0.54), Value(1.18), Value(0.56), Value(0.96)}; invoke(t15433, NM(327), SITE(9810), t15434, uint32_t(4)); }); });
(void)({ const Value t15435 = c2_15577->v; invoke(t15435, NM(277), SITE(9811), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_15583, NM(1030), SITE(9812)))) {
{
(void)({ const Value t15436 = c2_15577->v; ({ const Value t15437[] = {Value(0.4), Value(0.62)}; invoke(t15436, NM(326), SITE(9813), t15437, uint32_t(2)); }); });
(void)({ const Value t15438 = c2_15577->v; ({ const Value t15439[] = {Value(0.62), Value(0.36), Value(0.78), Value(0.7)}; invoke(t15438, NM(327), SITE(9814), t15439, uint32_t(4)); }); });
(void)({ const Value t15440 = c2_15577->v; invoke(t15440, NM(277), SITE(9815), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 64534
static Sleeper g1412(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17616 = c[0]; 
Value a2_17617 = ({ const Value t21319 = S44_17616; ({ const Value t21320[] = {({ Obj* t21321 = object(9); copyInto(t21321, ({ const Value t21322 = S44_17616; ({ const Value t21323[] = {TX(1122)}; invoke(t21322, NM(425), SITE(13477), t21323, uint32_t(1)); }); })); t21321->put(NM(588), TX(1446)); t21321->put(NM(258), TX(1446)); t21321->put(NM(284), TX(1447)); t21321->put(NM(911), Value(1.0)); t21321->put(NM(297), Value(0.0)); t21321->put(NM(594), Value(0.0)); t21321->put(NM(590), Value(0.0)); t21321->put(NM(786), Value(0.0)); Value{t21321}; }), TX(13)}; invoke(t21319, NM(1138), SITE(13478), t21320, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21324 = a2_17617; ({ const Value t21325[] = {get(S44_17616, NM(7), SITE(13479)), get(S44_17616, NM(522), SITE(13480))}; invoke(t21324, NM(1136), SITE(13481), t21325, uint32_t(2)); }); })});
Value k_17618 = ({ const Value t21326[] = {S44_17616, listed({TX(1345), TX(1402), TX(1168)}), Value(2.0), TX(9), Value(0.7)}; call(G.group2_2155, undefined, t21326, uint32_t(5)); });
(void)(co_await Each{({ const Value t21327 = S44_17616; ({ Arr* t21328 = array(1); spread(t21328, ({ const Value t21329 = k_17618; ({ const Value t21330[] = {Value(function(w1413, "", 2, {S44_17616}, 2))}; invoke(t21329, NM(16), SITE(13482), t21330, uint32_t(1)); }); })); const Value t21328r = invoke(t21327, NM(292), SITE(13483), t21328->a, uint32_t(t21328->n)); keep(t21328); t21328r; }); })});
(void)({ const Value t21331 = k_17618; ({ const Value t21332[] = {Value(function(w1414, "", 1, {}, 2))}; invoke(t21331, NM(21), SITE(13484), t21332, uint32_t(1)); }); });
(void)({ const double t21333 = 1.0; set(a2_17617, NM(370), Value(t21333), SITE(13485)); t21333; });
(void)(co_await Each{({ const Value t21334 = S44_17616; ({ const Value t21335[] = {({ const Value t21336 = a2_17617; ({ const Value t21337[] = {TX(286), Value(2.5)}; invoke(t21336, NM(1140), SITE(13486), t21337, uint32_t(2)); }); }), ({ const Value t21338 = element(k_17618, 0.0); ({ const Value t21339[] = {TX(1074), Value(2.5), made(SHAPE(182), {TX(635)})}; invoke(t21338, NM(1140), SITE(13487), t21339, uint32_t(3)); }); }), ({ const Value t21340 = element(k_17618, 1.0); ({ const Value t21341[] = {TX(1182), Value(2.5)}; invoke(t21340, NM(1140), SITE(13488), t21341, uint32_t(2)); }); })}; invoke(t21334, NM(292), SITE(13489), t21335, uint32_t(3)); }); })});
(void)({ const Value t21342 = S44_17616; ({ const Value t21343[] = {TX(1415), Value((-20.0)), element(k_17618, 1.0)}; invoke(t21342, NM(1122), SITE(13490), t21343, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21344 = S44_17616; ({ const Value t21345[] = {({ const Value t21346 = a2_17617; ({ const Value t21347[] = {TX(1448), Value(3.0)}; invoke(t21346, NM(1140), SITE(13491), t21347, uint32_t(2)); }); }), ({ const Value t21348 = element(k_17618, 0.0); ({ const Value t21349[] = {TX(1448), Value(3.0), made(SHAPE(182), {TX(635)})}; invoke(t21348, NM(1140), SITE(13492), t21349, uint32_t(3)); }); }), ({ const Value t21350 = element(k_17618, 1.0); ({ const Value t21351[] = {TX(1264), Value(3.0)}; invoke(t21350, NM(1140), SITE(13493), t21351, uint32_t(2)); }); })}; invoke(t21344, NM(292), SITE(13494), t21345, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21352 = a2_17617; ({ const Value t21353[] = {TX(1124), Value(5.0), made(SHAPE(182), {TX(1143)})}; invoke(t21352, NM(1140), SITE(13495), t21353, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21354 = S44_17616; ({ Arr* t21355 = array(2); t21355->push(({ const Value t21356 = a2_17617; ({ const Value t21357[] = {Value((-1.0))}; invoke(t21356, NM(143), SITE(13496), t21357, uint32_t(1)); }); })); spread(t21355, ({ const Value t21358 = k_17618; ({ const Value t21359[] = {Value(function(w1415, "", 1, {}, 2))}; invoke(t21358, NM(16), SITE(13497), t21359, uint32_t(1)); }); })); const Value t21355r = invoke(t21354, NM(292), SITE(13498), t21355->a, uint32_t(t21355->n)); keep(t21355); t21355r; }); })});
co_return undefined;
}
Value w1412(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1412(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65073
Value w1504(const Call& c) { (void)c;     Value S45_17804 = c[0]; 
return ({ Obj* t22503 = object(6); copyInto(t22503, ({ const Value t22504 = S45_17804; ({ const Value t22505[] = {({ const Value t22506 = S45_17804; ({ const Value t22507[] = {TX(1122), TX(1345), TX(53), TX(1121)}; invoke(t22506, NM(1137), SITE(14319), t22507, uint32_t(4)); }); })}; invoke(t22504, NM(425), SITE(14320), t22505, uint32_t(1)); }); })); t22503->put(NM(297), Value(2.0)); t22503->put(NM(597), TX(1504)); t22503->put(NM(588), TX(1505)); t22503->put(NM(258), TX(1506)); t22503->put(NM(590), Value(1.0)); Value{t22503}; });
}
// function 65444
static Sleeper g1567(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17935 = c[0]; 
Value o_17936 = ({ const Value t23390 = S44_17935; ({ const Value t23391[] = {TX(1134), TX(13)}; invoke(t23390, NM(1138), SITE(14857), t23391, uint32_t(2)); }); }); Value d_17937 = ({ const Value t23392 = S44_17935; ({ const Value t23393[] = {({ const Value t23394[] = {S44_17935}; call(G.breed_2176, undefined, t23394, uint32_t(1)); }), o_17936, made(SHAPE(274), {Value(false)})}; invoke(t23392, NM(1139), SITE(14858), t23393, uint32_t(3)); }); });
(void)({ const bool t23395 = true; set(d_17937, NM(710), Value(t23395), SITE(14859)); t23395; });
(void)({ const bool t23396 = true; set(d_17937, NM(1141), Value(t23396), SITE(14860)); t23396; });
(void)({ const Value t23397 = add(get(o_17936, NM(7), SITE(14861)), Value(5.0)); set(d_17937, NM(7), t23397, SITE(14862)); t23397; });
(void)({ const double t23398 = 1.0; set(d_17937, NM(370), Value(t23398), SITE(14863)); t23398; });
(void)({ const Value t23399 = TX(928); set(o_17936, NM(698), t23399, SITE(14864)); t23399; });
(void)({ const Value t23400 = S44_17935; ({ const Value t23401[] = {TX(1509), Value((-12.0)), o_17936}; invoke(t23400, NM(1122), SITE(14865), t23401, uint32_t(3)); }); });
{ Box* i_17938 = box(Value(0.0));
for (bool t23402 = false;; t23402 = true) { if (t23402) { i_17938 = box(i_17938->v); (i_17938->v = Value((num(i_17938->v) + 1.0)));
 } if (!less(i_17938->v, Value(4.0), 0)) break;
{
Value x_17939 = ({ Value t23406 = ({ Value t23403 = get(S44_17935, NM(7), SITE(14866)); add(t23403, Value((truthy(double(i32(num(i_17938->v)) & i32(1.0))) ? 3.0 : (-3.0)))); }); add(t23406, ({ const Value t23404 = S44_17935; ({ const Value t23405[] = {Value((-1.0)), Value(1.0)}; invoke(t23404, NM(126), SITE(14867), t23405, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t23407 = S44_17935; ({ const Value t23408[] = {({ const Value t23409 = d_17937; ({ const Value t23410[] = {x_17939, Value((num(get(S44_17935, NM(522), SITE(14868))) - 0.1)), made(SHAPE(271), {Value(4.6)})}; invoke(t23409, NM(1136), SITE(14869), t23410, uint32_t(3)); }); }), ({ const Value t23411 = Value(function(w1568, "", 0, {S44_17935, o_17936, x_17939, Value(reinterpret_cast<uint64_t>(i_17938), 0)}, 0)); call(t23411, undefined, nullptr, uint32_t(0)); })}; invoke(t23407, NM(292), SITE(14870), t23408, uint32_t(2)); }); })});
(void)({ const Value t23412[] = {S44_17935, d_17937}; call(G.bark_2177, undefined, t23412, uint32_t(2)); });
(void)(co_await Each{({ const Value t23413 = o_17936; ({ const Value t23414[] = {TX(1497), Value(1.4)}; invoke(t23413, NM(1140), SITE(14871), t23414, uint32_t(2)); }); })});
}
} }
(void)({ const double t23415 = 0.0; set(o_17936, NM(698), Value(t23415), SITE(14872)); t23415; });
(void)(co_await Each{({ const Value t23416 = o_17936; ({ const Value t23417[] = {TX(1212), Value(2.0)}; invoke(t23416, NM(1140), SITE(14873), t23417, uint32_t(2)); }); })});
(void)({ const double t23419 = (({ Value t23418 = get(d_17937, NM(7), SITE(14874)); less(t23418, get(o_17936, NM(7), SITE(14875)), 1); }) ? 1.0 : (-1.0)); set(o_17936, NM(370), Value(t23419), SITE(14876)); t23419; });
(void)(co_await Each{({ const Value t23420 = o_17936; ({ const Value t23421[] = {TX(1238), Value(2.0), made(SHAPE(182), {TX(1126)})}; invoke(t23420, NM(1140), SITE(14877), t23421, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23422 = d_17937; ({ const Value t23423[] = {({ Value t23424 = get(o_17936, NM(7), SITE(14878)); add(t23424, Value((num(get(o_17936, NM(370), SITE(14879))) * 0.6))); }), Value((num(get(S44_17935, NM(522), SITE(14880))) - 0.1)), made(SHAPE(271), {Value(2.0)})}; invoke(t23422, NM(1136), SITE(14881), t23423, uint32_t(3)); }); })});
(void)({ const double t23425 = 0.3; set(d_17937, NM(1001), Value(t23425), SITE(14882)); t23425; });
(void)(co_await Each{({ const Value t23426 = o_17936; ({ const Value t23427[] = {TX(1238), Value(3.0)}; invoke(t23426, NM(1140), SITE(14883), t23427, uint32_t(2)); }); })});
(void)({ const double t23428 = 0.0; set(d_17937, NM(1001), Value(t23428), SITE(14884)); t23428; });
(void)({ const bool t23430 = ({ const bool t23429 = false; set(d_17937, NM(1141), Value(t23429), SITE(14885)); t23429; }); set(d_17937, NM(710), Value(t23430), SITE(14886)); t23430; });
(void)({ const bool t23431 = true; set(d_17937, NM(1143), Value(t23431), SITE(14887)); t23431; });
(void)(co_await Each{({ const Value t23432 = o_17936; invoke(t23432, NM(143), SITE(14888), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1567(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1567(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65741
static Sleeper g1595(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18007 = c.fn->held_()[0]; const Value l_18010 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t24023 = S44_18007; ({ const Value t24024[] = {Value(1.4)}; invoke(t24023, NM(1079), SITE(15310), t24024, uint32_t(1)); }); })});
(void)({ const Value t24025 = l_18010; ({ const Value t24026[] = {Value(function(w1596, "", 1, {}, 2))}; invoke(t24025, NM(21), SITE(15311), t24026, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24027 = S44_18007; ({ Arr* t24028 = array(1); spread(t24028, ({ const Value t24029 = l_18010; ({ const Value t24030[] = {Value(function(w1597, "", 1, {S44_18007}, 2))}; invoke(t24029, NM(16), SITE(15312), t24030, uint32_t(1)); }); })); const Value t24028r = invoke(t24027, NM(292), SITE(15313), t24028->a, uint32_t(t24028->n)); keep(t24028); t24028r; }); })});
(void)({ const Value t24031 = l_18010; ({ const Value t24032[] = {Value(function(w1598, "", 1, {}, 2))}; invoke(t24031, NM(21), SITE(15314), t24032, uint32_t(1)); }); });
co_return undefined;
}
Value w1595(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1595(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65785
Value w1607(const Call& c) { (void)c;     Value a2_18042 = c[0]; 
return Value(({ const bool t24237 = true; set(a2_18042, NM(1167), Value(t24237), SITE(15454)); t24237; }));
}
// function 66251
Value w1648(const Call& c) { (void)c;   const Value S44_18125 = c.fn->held_()[0];  Value a2_18131 = c[0]; 
return ({ const Value t25071 = Value(function(w1649, "", 0, {S44_18125, a2_18131}, 0)); call(t25071, undefined, nullptr, uint32_t(0)); });
}
// function 66874
Value w1725(const Call& c) { (void)c;     Value a2_18318 = c[0]; 
return ({ const Value t26288 = a2_18318; ({ const Value t26289[] = {TX(1182), Value(2.0)}; invoke(t26288, NM(1140), SITE(16825), t26289, uint32_t(2)); }); });
}
// function 69431
Value w1896(const Call& c) { (void)c;   const Value S44_18852 = c.fn->held_()[0];  Value a2_18859 = c[0]; 
return ({ const Value t29605 = a2_18859; ({ const Value t29606[] = {({ const Value t29607 = S44_18852; ({ const Value t29608[] = {TX(1571), TX(1238), TX(1780)}; invoke(t29607, NM(1137), SITE(18996), t29608, uint32_t(3)); }); }), Value(7.0)}; invoke(t29605, NM(1140), SITE(18997), t29606, uint32_t(2)); }); });
}
// box11 73118
static Sleeper g1979(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const double n3_19428 = num(c.fn->held_()[0]); const Value h4_19417 = c.fn->held_()[1]; const Value w_19416 = c.fn->held_()[2]; const Value S44_19430 = c.fn->held_()[3]; const Value Z7_19431 = c.fn->held_()[4]; Value rad3_19490 = c[0]; 
Value a2_19491 = ({ const Value t31110[] = {Value(n3_19428)}; construct(global(NM(205), SITE(20233)), t31110, uint32_t(1)); }); Value q2_19492 = ({ const Value t31111[] = {Value(n3_19428)}; construct(global(NM(205), SITE(20234)), t31111, uint32_t(1)); }); Value B14_19493 = ({ const Value t31112[] = {Value(n3_19428)}; construct(global(NM(205), SITE(20235)), t31112, uint32_t(1)); });
{ double j_19496 = 0.0;
for (; less(Value(j_19496), h4_19417, 0); (j_19496 = (j_19496 + 1.0))) {
{
Value s3_19497 = Value(0.0); double t2_19498 = 0.0;
double o_19499 = (j_19496 * num(w_19416));
{ double i_19500 = (-num(rad3_19490));
for (; less(Value(i_19500), w_19416, 0); (i_19500 = (i_19500 + 1.0))) {
{
if ((less(add(Value(i_19500), rad3_19490), w_19416, 0) && less(element(S44_19430, add(Value((o_19499 + i_19500)), rad3_19490)), Value(0.0), 1))) {
{
(void)(s3_19497 = ({ Value t31115 = s3_19497; add(t31115, element(Z7_19431, add(Value((o_19499 + i_19500)), rad3_19490))); }));
(t2_19498 = (t2_19498 + 1.0));
}
}
if (((((i_19500 - num(rad3_19490)) - 1.0) >= 0.0) && less(element(S44_19430, (((o_19499 + i_19500) - num(rad3_19490)) - 1.0)), Value(0.0), 1))) {
{
(void)(s3_19497 = Value(({ Value t31116 = s3_19497; (num(t31116) - num(element(Z7_19431, (((o_19499 + i_19500) - num(rad3_19490)) - 1.0)))); })));
(t2_19498 = (t2_19498 - 1.0));
}
}
if ((i_19500 >= 0.0)) {
{
(void)({ double t31118 = (o_19499 + i_19500); ({ const Value t31117 = s3_19497; put(a2_19491, Value(t31118), t31117); t31117; }); });
(void)({ double t31120 = (o_19499 + i_19500); ({ const double t31119 = t2_19498; put(q2_19492, Value(t31120), Value(t31119)); t31119; }); });
}
}
}
} }
if ((Jmod(j_19496, 8.0) == 7.0)) {
(void)(co_await Rest{Value((num(w_19416) * 0.5))});
}
}
} }
Value s2_19494 = ({ const Value t31121[] = {w_19416}; construct(global(NM(205), SITE(20236)), t31121, uint32_t(1)); }); Value t_19495 = ({ const Value t31122[] = {w_19416}; construct(global(NM(205), SITE(20237)), t31122, uint32_t(1)); });
{ double j_19501 = (-num(rad3_19490));
for (; less(Value(j_19501), h4_19417, 0); (j_19501 = (j_19501 + 1.0))) {
{
double add11_19502 = (num(add(Value(j_19501), rad3_19490)) * num(w_19416)); double off3_19503 = (((j_19501 - num(rad3_19490)) - 1.0) * num(w_19416)); double to2_19504 = (j_19501 * num(w_19416));
if (less(add(Value(j_19501), rad3_19490), h4_19417, 0)) {
{ double i_19505 = 0.0;
for (; less(Value(i_19505), w_19416, 0); (i_19505 = (i_19505 + 1.0))) {
{
(void)({ const Value t31125 = s2_19494; const Value t31126 = Value(i_19505); const Value t31127 = element(t31125, t31126); const Value t31128 = add(t31127, element(a2_19491, (add11_19502 + i_19505))); put(t31125, t31126, t31128); t31128; });
(void)({ const Value t31129 = t_19495; const Value t31130 = Value(i_19505); const Value t31131 = element(t31129, t31130); const Value t31132 = add(t31131, element(q2_19492, (add11_19502 + i_19505))); put(t31129, t31130, t31132); t31132; });
}
} }
}
if ((((j_19501 - num(rad3_19490)) - 1.0) >= 0.0)) {
{ double i_19506 = 0.0;
for (; less(Value(i_19506), w_19416, 0); (i_19506 = (i_19506 + 1.0))) {
{
(void)({ const Value t31134 = s2_19494; const Value t31135 = Value(i_19506); const Value t31136 = element(t31134, t31135); const double t31137 = (num(t31136) - num(element(a2_19491, (off3_19503 + i_19506)))); put(t31134, t31135, Value(t31137)); t31137; });
(void)({ const Value t31138 = t_19495; const Value t31139 = Value(i_19506); const Value t31140 = element(t31138, t31139); const double t31141 = (num(t31140) - num(element(q2_19492, (off3_19503 + i_19506)))); put(t31138, t31139, Value(t31141)); t31141; });
}
} }
}
if ((j_19501 >= 0.0)) {
{ double i_19507 = 0.0;
for (; less(Value(i_19507), w_19416, 0); (i_19507 = (i_19507 + 1.0))) {
(void)({ double t31145 = (to2_19504 + i_19507); ({ const double t31144 = (less(element(t_19495, i_19507), Value(0.5), 1) ? ({ Value t31143 = element(s2_19494, i_19507); (num(t31143) / num(element(t_19495, i_19507))); }) : 0.0); put(B14_19493, Value(t31145), Value(t31144)); t31144; }); });
} }
}
if ((Jmod(j_19501, 8.0) == 7.0)) {
(void)(co_await Rest{Value((num(w_19416) * 0.4))});
}
}
} }
co_return B14_19493;
}
Value w1979(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1979(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// inside13 74756
bool f2005(double l_20055, Value r4_20056, Value stay_20013, Value carX_20006, double half0_20027, Value box11_19995, Value right2_19996) { 
return (truthy(stay_20013) ? (less(r4_20056, Value((num(carX_20006) - half0_20027)), 1) && less(Value(l_20055), add(carX_20006, Value(half0_20027)), 0)) : (less(r4_20056, get(box11_19995, NM(7), SITE(20759)), 1) && less(Value(l_20055), right2_19996, 0)));
}
// function 79367
Value w2100(const Call& c) { Globals& G = *now_; (void)c;   const double side8_20710 = num(c.fn->held_()[0]); const double see3_20711 = num(c.fn->held_()[1]); const Value c2_20678 = c.fn->held_()[2]; const Value css12_20679 = c.fn->held_()[3]; const Value mixc18_20680 = c.fn->held_()[4]; const Value col_20693 = c.fn->held_()[5];  Value l_20798 = c[0]; Value o2_20799 = c[1]; 
double lit8_20800 = ({ double t33699 = ((side8_20710 * (truthy(o2_20799) ? 1.0 : (-1.0))) * 0.7); (t33699 + (truthy(o2_20799) ? (-0.55) : 0.45)); }); double al_20801 = ((std::fabs(lit8_20800) * 0.19) * see3_20711);
if (((al_20801 < 0.01) || !truthy(lengthOf(l_20798, SITE(21652))))) {
return undefined;
}
(void)({ const Value t33700 = c2_20678; invoke(t33700, NM(119), SITE(21653), nullptr, uint32_t(0)); });
for (Walk t33701(l_20798); t33701.next();) { Value p_20802 = t33701.now();
{
(void)f2093(p_20802, c2_20678);
(void)({ const Value t33702 = c2_20678; invoke(t33702, NM(277), SITE(21654), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t33706 = ({ const Value t33703[] = {((lit8_20800 > 0.0) ? ({ const Value t33704[] = {col_20693, listed({Value(240.0), Value(222.0), Value(190.0)}), Value(0.55)}; call(mixc18_20680, undefined, t33704, uint32_t(3)); }) : ({ const Value t33705[] = {col_20693, G.BLACK7_2538, Value(0.5)}; call(mixc18_20680, undefined, t33705, uint32_t(3)); })), Value(Jmin(0.5, (al_20801 * 1.5)))}; call(css12_20679, undefined, t33703, uint32_t(2)); }); set(c2_20678, NM(27), t33706, SITE(21655)); t33706; });
(void)({ const Value t33707 = c2_20678; invoke(t33707, NM(204), SITE(21656), nullptr, uint32_t(0)); });
return undefined;
}
// tailGlow 81437
Value f2272(Value K2_22110, double x_22111, double y_22112, double m3_22113, Value a2_22114, Value wet7_22115) { if (missing(wet7_22115)) wet7_22115 = Value(0.0); 
const Value t35855 = K2_22110; needObject(t35855); Value c2_22116 = get(t35855, NM(186), SITE(22845)); Value css12_22117 = get(t35855, NM(479), SITE(22846)); Value RED22_22118 = get(t35855, NM(1453), SITE(22847)); Value glare2_22119 = get(t35855, NM(1452), SITE(22848)); double A3_22120 = (num(a2_22114) * (0.1 + (0.34 * num(glare2_22119)))); double R6_22121 = ((2.6 + (2.2 * num(wet7_22115))) * m3_22113);
(void)({ const Value t35856 = c2_22116; invoke(t35856, NM(35), SITE(22849), nullptr, uint32_t(0)); });
(void)({ const Value t35857 = c2_22116; ({ const Value t35858[] = {Value((x_22111 - (0.35 * R6_22121))), Value((y_22112 + (0.05 * m3_22113)))}; invoke(t35857, NM(187), SITE(22850), t35858, uint32_t(2)); }); });
(void)({ const Value t35859 = c2_22116; ({ const Value t35860[] = {Value(1.0), Value(0.2)}; invoke(t35859, NM(188), SITE(22851), t35860, uint32_t(2)); }); });
Value g_22122 = ({ const Value t35861 = c2_22116; ({ const Value t35862[] = {Value((0.3 * R6_22121)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(R6_22121)}; invoke(t35861, NM(44), SITE(22852), t35862, uint32_t(6)); }); });
(void)({ const Value t35863 = g_22122; ({ const Value t35864[] = {Value(0.0), ({ const Value t35865[] = {RED22_22118, Value(A3_22120)}; call(css12_22117, undefined, t35865, uint32_t(2)); })}; invoke(t35863, NM(45), SITE(22853), t35864, uint32_t(2)); }); });
(void)({ const Value t35866 = g_22122; ({ const Value t35867[] = {Value(0.4), ({ const Value t35868[] = {RED22_22118, Value((A3_22120 * 0.38))}; call(css12_22117, undefined, t35868, uint32_t(2)); })}; invoke(t35866, NM(45), SITE(22854), t35867, uint32_t(2)); }); });
(void)({ const Value t35869 = g_22122; ({ const Value t35870[] = {Value(1.0), ({ const Value t35871[] = {RED22_22118, Value(0.0)}; call(css12_22117, undefined, t35871, uint32_t(2)); })}; invoke(t35869, NM(45), SITE(22855), t35870, uint32_t(2)); }); });
(void)({ const Value t35872 = g_22122; set(c2_22116, NM(27), t35872, SITE(22856)); t35872; });
(void)({ const Value t35873 = c2_22116; invoke(t35873, NM(119), SITE(22857), nullptr, uint32_t(0)); });
(void)({ const Value t35874 = c2_22116; ({ const Value t35875[] = {Value(0.0), Value(0.0), Value(R6_22121), Value(0.0), Value(7.0)}; invoke(t35874, NM(275), SITE(22858), t35875, uint32_t(5)); }); });
(void)({ const Value t35876 = c2_22116; invoke(t35876, NM(204), SITE(22859), nullptr, uint32_t(0)); });
(void)({ const Value t35877 = c2_22116; invoke(t35877, NM(40), SITE(22860), nullptr, uint32_t(0)); });
(void)({ Value t35878 = made(SHAPE(422), {c2_22116, css12_22117, Value((0.16 + (0.84 * num(get(K2_22110, NM(1214), SITE(22861))))))}); double t35879 = ((1.2 + (1.6 * num(get(K2_22110, NM(1214), SITE(22862))))) * m3_22113); f2269(t35878, Value(x_22111), (y_22112 - (0.7 * m3_22113)), t35879, RED22_22118, (num(a2_22114) * (0.35 + (0.6 * num(glare2_22119))))); });
return undefined;
}
// function 83890
Value w2372(const Call& c) { (void)c;   const Value l_23163 = c.fn->held_()[0];  Value v2_23204 = c[0]; Value i_23205 = c[1]; 
return Value(({ double t38948 = (2.0 * num(v2_23204)); (t38948 - num(element(element(l_23163, (num(lengthOf(l_23163, SITE(24768))) - 3.0)), i_23205))); }));
}
// function 83921
Value w2378(const Call& c) { (void)c;     Value R7_23249 = c[0]; 
return get(R7_23249, NM(454), SITE(24849));
}
// fronts14 84043
Value f2386(Box* f3_22179, Box* dz_22171, Box* s2_22181, Box* carX_22189, Value box11_22159, Box* right2_22193, Box* smear_22260, Value world_22160, Box* near14_22310, Box* clearOf_22317, Box* PX_22194, Box* PY_22195, Box* line10_22255, Box* c2_22158, Box* L5_22216, Box* hour_22234, Box* win3_22238, Box* yh_22191, Box* H0_22188, Value st6_22161, Box* keep4_22270, Box* big4_22263, Box* turn8_22175, Box* sunX_22200, Box* view10_22196, Box* along4_22390, Box* inTunnel_22276, Box* land2_22176, Box* v_22168, Box* vel_22167, Box* k_22178, Box* bot_22192, Box* X0_22294, Box* X1_22295, Box* pale2_22254, Box* white2_22210, Box* here3_22186, Box* here__22214, Box* time_22173, Box* sky3_22197, Box* lamps4_22229, Box* lampK_22226, Box* glare2_22233, Box* thick_22235, Box* dew_22262, Box* doy_22205, Box* sunEl_22198, Box* bare6_22207, Box* autumn2_22206, Box* snow2_22208, Box* ra_22211, Box* rb_22212, Box* rt_22213, Box* RG_22172, Box* now4_22241, Box* own9_22166, Box* len3_22177, Box* water5_22275, Box* seaNow_22284, Box* FARS2_22289, Box* motor_22290, Box* tone3_22259, Box* across4_22342, Box* airy2_22257, Box* frost_22249, Box* dry6_22250, Box* ground8_22252, Box* rock3_22253, Box* ride6_22429, Box* veh_22431, Box* folk4_22383, Box* lives_22379, Box* herd_22387, Box* animal_22385, Box* stroll2_22384, Box* looks_22382, Box* dust2_22388, Box* blinkOn_22389, Box* headlamp_22433, Box* kit__22266) { Globals& G = *now_; 
double z_23294 = 60.0; double m3_23295 = (num(f3_22179->v) / num(add(Value(z_23294), dz_22171->v))); double G23_23296 = 17.0; double a2_23297 = std::floor((((num(s2_22181->v) - ((num(carX_22189->v) - num(get(box11_22159, NM(7), SITE(24896)))) / m3_23295)) - 30.0) / G23_23296)); double b_23298 = std::ceil((num(add(add(s2_22181->v, Value(((num(right2_22193->v) - num(carX_22189->v)) / m3_23295))), Value(12.0))) / G23_23296)); double blur3_23299 = (num(smear_22260->v) * m3_23295);
{ Box* i_23300 = box(Value(a2_23297));
for (bool t39160 = false;; t39160 = true) { if (t39160) { i_23300 = box(i_23300->v); (i_23300->v = Value((num(i_23300->v) + 1.0)));
 } if (!less(i_23300->v, Value(b_23298), 2)) break;
{
double X_23301 = (num(i_23300->v) * G23_23296); Value t_23303 = ({ const Value t39161[] = {made(SHAPE(468), {world_22160, near14_22310->v}), Value(X_23301)}; call(G.homeAt_996, undefined, t39161, uint32_t(2)); });
if (((!truthy(t_23303) || less(f2387(0.0, world_22160, i_23300), Value(0.66), 1)) || !f2648(Value((X_23301 + 8.0)), Value(24.0), near14_22310))) {
continue;
}
double W9_23304 = ((10.0 + (6.0 * num(f2387(1.0, world_22160, i_23300)))) * m3_23295); double fl_23305 = (1.0 + double(i32((num(f2387(2.0, world_22160, i_23300)) * 3.0)) | i32(0.0))); double H7_23306 = (((fl_23305 * 2.9) + 0.8) * m3_23295); Value x_23307 = f2590(Value(X_23301), Value(z_23294), carX_22189, s2_22181, f3_22179, dz_22171); double y_23308 = (f2591(({ const Value t39162 = world_22160; ({ const Value t39163[] = {Value((X_23301 + 7.0))}; invoke(t39162, NM(42), SITE(24897), t39163, uint32_t(1)); }); }), Value(z_23294), yh_22191, H0_22188, f3_22179, dz_22171) + 2.0); Value gable_23309 = f2387(3.0, world_22160, i_23300); double roof6_23310 = (less(gable_23309, Value(0.75), 0) ? ((2.2 + (2.4 * num(f2387(4.0, world_22160, i_23300)))) * m3_23295) : (0.5 * m3_23295)); Value wall6_23311 = ({ Value t39164 = listed({listed({Value(158.0), Value(146.0), Value(124.0)}), listed({Value(140.0), Value(132.0), Value(122.0)}), listed({Value(150.0), Value(116.0), Value(96.0)}), listed({Value(170.0), Value(166.0), Value(152.0)}), listed({Value(126.0), Value(132.0), Value(134.0)})}); element(t39164, double(i32((num(f2387(5.0, world_22160, i_23300)) * 5.0)) | i32(0.0))); }); Value ink2_23312 = ({ const Value t39165[] = {line10_22255->v, Value(0.55)}; call(G.css2_2576, undefined, t39165, uint32_t(2)); });
(void)({ const Value t39166 = ink2_23312; set(c2_22158->v, NM(289), t39166, SITE(24898)); t39166; });
(void)({ const double t39167 = 1.0; set(c2_22158->v, NM(290), Value(t39167), SITE(24899)); t39167; });
if (truthy(({ const Value t39168 = get(get(world_22160, NM(104), SITE(24900)), NM(631), SITE(24901)); !truthy(t39168) ? t39168 : Value(less(f2387(9.0, world_22160, i_23300), Value(0.42), 0)); }))) {
{
(void)({ const Value t39169 = get(world_22160, NM(104), SITE(24902)); ({ const Value t39170[] = {f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266), x_23307, Value(y_23308), Value(m3_23295), made(SHAPE(469), {Value((7.4 + (2.0 * num(f2387(1.0, world_22160, i_23300))))), Value(2.0), ({ Value t39171 = get(world_22160, NM(516), SITE(24903)); add(t39171, Value((num(i_23300->v) * 7.0))); })})}; invoke(t39169, NM(631), SITE(24904), t39170, uint32_t(5)); }); });
continue;
}
}
(void)({ const Value t39172 = c2_22158->v; invoke(t39172, NM(119), SITE(24905), nullptr, uint32_t(0)); });
(void)({ const Value t39173 = c2_22158->v; ({ const Value t39174[] = {x_23307, Value((y_23308 - H7_23306)), Value(W9_23304), Value(H7_23306)}; invoke(t39173, NM(120), SITE(24906), t39174, uint32_t(4)); }); });
(void)({ Value t39180 = c2_22158->v; ({ const Value t39179 = ({ const Value t39175[] = {({ const Value t39176[] = {({ const Value t39177 = L5_22216->v; ({ const Value t39178[] = {wall6_23311}; invoke(t39177, NM(193), SITE(24907), t39178, uint32_t(1)); }); }), get(L5_22216->v, NM(104), SITE(24908)), Value(0.2)}; call(G.mixc3_2577, undefined, t39176, uint32_t(3)); })}; call(G.css2_2576, undefined, t39175, uint32_t(1)); }); set(t39180, NM(27), t39179, SITE(24909)); t39179; }); });
(void)({ const Value t39181 = c2_22158->v; invoke(t39181, NM(204), SITE(24910), nullptr, uint32_t(0)); });
(void)({ const Value t39182 = c2_22158->v; invoke(t39182, NM(291), SITE(24911), nullptr, uint32_t(0)); });
(void)({ const Value t39183 = c2_22158->v; invoke(t39183, NM(119), SITE(24912), nullptr, uint32_t(0)); });
if (less(gable_23309, Value(0.3), 0)) {
{
(void)({ const Value t39184 = c2_22158->v; ({ const Value t39185[] = {Value((num(x_23307) - (0.4 * m3_23295))), Value((y_23308 - H7_23306))}; invoke(t39184, NM(326), SITE(24913), t39185, uint32_t(2)); }); });
(void)({ const Value t39186 = c2_22158->v; ({ const Value t39187[] = {add(x_23307, Value((W9_23304 / 2.0))), Value(((y_23308 - H7_23306) - (roof6_23310 * 1.3)))}; invoke(t39186, NM(276), SITE(24914), t39187, uint32_t(2)); }); });
(void)({ const Value t39188 = c2_22158->v; ({ const Value t39189[] = {add(add(x_23307, Value(W9_23304)), Value((0.4 * m3_23295))), Value((y_23308 - H7_23306))}; invoke(t39188, NM(276), SITE(24915), t39189, uint32_t(2)); }); });
}
} else {
if (less(gable_23309, Value(0.75), 0)) {
{
(void)({ const Value t39190 = c2_22158->v; ({ const Value t39191[] = {Value((num(x_23307) - (0.4 * m3_23295))), Value((y_23308 - H7_23306))}; invoke(t39190, NM(326), SITE(24916), t39191, uint32_t(2)); }); });
(void)({ const Value t39192 = c2_22158->v; ({ const Value t39193[] = {add(x_23307, Value((0.9 * m3_23295))), Value(((y_23308 - H7_23306) - roof6_23310))}; invoke(t39192, NM(276), SITE(24917), t39193, uint32_t(2)); }); });
(void)({ const Value t39194 = c2_22158->v; ({ const Value t39195[] = {Value((num(add(x_23307, Value(W9_23304))) - (0.9 * m3_23295))), Value(((y_23308 - H7_23306) - roof6_23310))}; invoke(t39194, NM(276), SITE(24918), t39195, uint32_t(2)); }); });
(void)({ const Value t39196 = c2_22158->v; ({ const Value t39197[] = {add(add(x_23307, Value(W9_23304)), Value((0.4 * m3_23295))), Value((y_23308 - H7_23306))}; invoke(t39196, NM(276), SITE(24919), t39197, uint32_t(2)); }); });
Value q2_23317 = add(x_23307, Value((W9_23304 * 0.72)));
(void)({ const Value t39198 = c2_22158->v; ({ const Value t39199[] = {q2_23317, Value(((y_23308 - H7_23306) - (roof6_23310 * 0.8)))}; invoke(t39198, NM(326), SITE(24920), t39199, uint32_t(2)); }); });
(void)({ const Value t39200 = c2_22158->v; ({ const Value t39201[] = {q2_23317, Value((((y_23308 - H7_23306) - roof6_23310) - (1.0 * m3_23295)))}; invoke(t39200, NM(276), SITE(24921), t39201, uint32_t(2)); }); });
(void)({ const Value t39202 = c2_22158->v; ({ const Value t39203[] = {add(q2_23317, Value((0.8 * m3_23295))), Value((((y_23308 - H7_23306) - roof6_23310) - (1.0 * m3_23295)))}; invoke(t39202, NM(276), SITE(24922), t39203, uint32_t(2)); }); });
(void)({ const Value t39204 = c2_22158->v; ({ const Value t39205[] = {add(q2_23317, Value((0.8 * m3_23295))), Value(((y_23308 - H7_23306) - (roof6_23310 * 0.8)))}; invoke(t39204, NM(276), SITE(24923), t39205, uint32_t(2)); }); });
}
} else {
(void)({ const Value t39206 = c2_22158->v; ({ const Value t39207[] = {Value((num(x_23307) - (0.2 * m3_23295))), Value(((y_23308 - H7_23306) - roof6_23310)), Value((W9_23304 + (0.4 * m3_23295))), Value(roof6_23310)}; invoke(t39206, NM(120), SITE(24924), t39207, uint32_t(4)); }); });
}
}
(void)({ const Value t39208 = c2_22158->v; invoke(t39208, NM(277), SITE(24925), nullptr, uint32_t(0)); });
(void)({ Value t39214 = c2_22158->v; ({ const Value t39213 = ({ const Value t39209[] = {({ const Value t39210[] = {({ const Value t39211 = L5_22216->v; ({ const Value t39212[] = {(less(gable_23309, Value(0.75), 0) ? listed({Value(128.0), Value(78.0), Value(62.0)}) : listed({Value(104.0), Value(106.0), Value(108.0)}))}; invoke(t39211, NM(624), SITE(24926), t39212, uint32_t(1)); }); }), get(L5_22216->v, NM(104), SITE(24927)), Value(0.2)}; call(G.mixc3_2577, undefined, t39210, uint32_t(3)); })}; call(G.css2_2576, undefined, t39209, uint32_t(1)); }); set(t39214, NM(27), t39213, SITE(24928)); t39213; }); });
(void)({ const Value t39215 = c2_22158->v; invoke(t39215, NM(204), SITE(24929), nullptr, uint32_t(0)); });
(void)({ const Value t39216 = c2_22158->v; invoke(t39216, NM(291), SITE(24930), nullptr, uint32_t(0)); });
double nw_23313 = Jmax(2.0, Jround(((W9_23304 / m3_23295) / 3.0))); bool shopF_23314 = less(f2387(6.0, world_22160, i_23300), Value(0.4), 0); double open__23315 = ({ double t39220 = ({ Value t39219 = ({ const Value t39217[] = {get(L5_22216->v, NM(577), SITE(24931)), f2387(8.0, world_22160, i_23300), Value(3.0), Value((-2.0)), Value(0.5)}; call(G.lampAt_2612, undefined, t39217, uint32_t(5)); }); (num(t39219) * (1.0 - (0.8 * num(({ const Value t39218[] = {hour_22234->v, add(Value(22.0), f2387(9.0, world_22160, i_23300)), add(Value(22.1), f2387(9.0, world_22160, i_23300))}; call(G.ease_267, undefined, t39218, uint32_t(3)); }))))); }); (t39220 * (less(hour_22234->v, add(Value(5.0), f2387(9.0, world_22160, i_23300)), 0) ? 0.2 : 1.0)); });
{ double u_23318 = 0.0;
for (; (u_23318 < fl_23305); (u_23318 = (u_23318 + 1.0))) {
{ double j_23319 = 0.0;
for (; (j_23319 < nw_23313); (j_23319 = (j_23319 + 1.0))) {
{
double wx_23320 = (num(add(x_23307, Value(((W9_23304 * (j_23319 + 0.5)) / nw_23313)))) - (0.55 * m3_23295)); double wy_23321 = (y_23308 - (((u_23318 * 2.9) + 2.3) * m3_23295)); Value on14_23322 = ({ const Value t39223[] = {({ const Value t39224[] = {i_23300->v, Value(j_23319), Value((u_23318 + 7.0))}; call(G.hash_268, undefined, t39224, uint32_t(3)); }), ({ const Value t39225[] = {i_23300->v, Value(j_23319), Value((u_23318 + 8.0))}; call(G.hash_268, undefined, t39225, uint32_t(3)); })}; call(win3_22238->v, undefined, t39223, uint32_t(2)); });
if ((!truthy(u_23318) && shopF_23314)) {
continue;
}
(void)({ Value t39232 = c2_22158->v; ({ const Value t39231 = ({ const Value t39226[] = {({ const Value t39227[] = {({ const Value t39228[] = {({ const Value t39229 = L5_22216->v; ({ const Value t39230[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t39229, NM(193), SITE(24932), t39230, uint32_t(1)); }); }), get(L5_22216->v, NM(104), SITE(24933)), Value(0.3)}; call(G.mixc3_2577, undefined, t39228, uint32_t(3)); }), G.WARM11_2652, Value((0.85 * num(on14_23322)))}; call(G.mixc3_2577, undefined, t39227, uint32_t(3)); })}; call(G.css2_2576, undefined, t39226, uint32_t(1)); }); set(t39232, NM(27), t39231, SITE(24934)); t39231; }); });
(void)({ const Value t39233 = c2_22158->v; ({ const Value t39234[] = {Value(wx_23320), Value(wy_23321), Value((1.1 * m3_23295)), Value((1.35 * m3_23295))}; invoke(t39233, NM(46), SITE(24935), t39234, uint32_t(4)); }); });
if (truthy(({ const bool t39235 = (blur3_23299 < 9.0); !t39235 ? Value(t39235) : Value(u_23318); }))) {
(void)({ const Value t39236 = c2_22158->v; ({ const Value t39237[] = {Value(wx_23320), Value(wy_23321), Value((1.1 * m3_23295)), Value((1.35 * m3_23295))}; invoke(t39236, NM(607), SITE(24936), t39237, uint32_t(4)); }); });
}
}
} }
} }
if (shopF_23314) {
{
(void)({ Value t39243 = c2_22158->v; ({ const Value t39242 = ({ const Value t39238[] = {({ const Value t39239[] = {({ const Value t39240 = L5_22216->v; ({ const Value t39241[] = {listed({Value(84.0), Value(98.0), Value(106.0)})}; invoke(t39240, NM(193), SITE(24937), t39241, uint32_t(1)); }); }), G.WARM11_2652, Value((0.55 * open__23315))}; call(G.mixc3_2577, undefined, t39239, uint32_t(3)); })}; call(G.css2_2576, undefined, t39238, uint32_t(1)); }); set(t39243, NM(27), t39242, SITE(24938)); t39242; }); });
(void)({ const Value t39244 = c2_22158->v; ({ const Value t39245[] = {add(x_23307, Value((0.6 * m3_23295))), Value((y_23308 - (2.4 * m3_23295))), Value((W9_23304 - (1.2 * m3_23295))), Value((2.0 * m3_23295))}; invoke(t39244, NM(46), SITE(24939), t39245, uint32_t(4)); }); });
(void)({ Value t39251 = c2_22158->v; ({ const Value t39250 = ({ const Value t39246[] = {({ const Value t39247 = L5_22216->v; ({ const Value t39248[] = {({ Value t39249 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)})}); element(t39249, double(i32((num(f2387(7.0, world_22160, i_23300)) * 3.0)) | i32(0.0))); })}; invoke(t39247, NM(193), SITE(24940), t39248, uint32_t(1)); }); })}; call(G.css2_2576, undefined, t39246, uint32_t(1)); }); set(t39251, NM(27), t39250, SITE(24941)); t39250; }); });
(void)({ const Value t39252 = c2_22158->v; invoke(t39252, NM(119), SITE(24942), nullptr, uint32_t(0)); });
(void)({ const Value t39253 = c2_22158->v; ({ const Value t39254[] = {add(x_23307, Value((0.4 * m3_23295))), Value((y_23308 - (2.9 * m3_23295)))}; invoke(t39253, NM(326), SITE(24943), t39254, uint32_t(2)); }); });
(void)({ const Value t39255 = c2_22158->v; ({ const Value t39256[] = {Value((num(add(x_23307, Value(W9_23304))) - (0.4 * m3_23295))), Value((y_23308 - (2.9 * m3_23295)))}; invoke(t39255, NM(276), SITE(24944), t39256, uint32_t(2)); }); });
(void)({ const Value t39257 = c2_22158->v; ({ const Value t39258[] = {add(x_23307, Value(W9_23304)), Value((y_23308 - (2.3 * m3_23295)))}; invoke(t39257, NM(276), SITE(24945), t39258, uint32_t(2)); }); });
(void)({ const Value t39259 = c2_22158->v; ({ const Value t39260[] = {x_23307, Value((y_23308 - (2.3 * m3_23295)))}; invoke(t39259, NM(276), SITE(24946), t39260, uint32_t(2)); }); });
(void)({ const Value t39261 = c2_22158->v; invoke(t39261, NM(204), SITE(24947), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
Value w2386(const Call& c) { (void)c; Box* f3_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_22171 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* s2_22181 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carX_22189 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box11_22159 = c.fn->held_()[4]; Box* right2_22193 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* smear_22260 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value world_22160 = c.fn->held_()[7]; Box* near14_22310 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* clearOf_22317 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* PX_22194 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PY_22195 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* line10_22255 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* L5_22216 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* hour_22234 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* win3_22238 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* yh_22191 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* H0_22188 = reinterpret_cast<Box*>(c.fn->held_()[18].b); const Value st6_22161 = c.fn->held_()[19]; Box* keep4_22270 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* big4_22263 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* turn8_22175 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* sunX_22200 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* view10_22196 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* along4_22390 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* inTunnel_22276 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* land2_22176 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* v_22168 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_22167 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_22178 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_22192 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X0_22294 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X1_22295 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* pale2_22254 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* white2_22210 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* here3_22186 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* here__22214 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* time_22173 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* sky3_22197 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lamps4_22229 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* lampK_22226 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* glare2_22233 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* thick_22235 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* dew_22262 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* doy_22205 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sunEl_22198 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* bare6_22207 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* autumn2_22206 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* snow2_22208 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* ra_22211 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* rb_22212 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rt_22213 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* RG_22172 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* now4_22241 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* own9_22166 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* len3_22177 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* water5_22275 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* seaNow_22284 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* FARS2_22289 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* motor_22290 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* tone3_22259 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across4_22342 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* airy2_22257 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_22249 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_22250 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ground8_22252 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_22253 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride6_22429 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_22431 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk4_22383 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_22379 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_22387 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_22385 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_22384 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_22382 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_22388 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_22389 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_22433 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__22266 = reinterpret_cast<Box*>(c.fn->held_()[79].b); return Value(f2386(f3_22179, dz_22171, s2_22181, carX_22189, box11_22159, right2_22193, smear_22260, world_22160, near14_22310, clearOf_22317, PX_22194, PY_22195, line10_22255, c2_22158, L5_22216, hour_22234, win3_22238, yh_22191, H0_22188, st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, land2_22176, v_22168, vel_22167, k_22178, bot_22192, X0_22294, X1_22295, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, kit__22266)); }
// bed3 85881
double f2520(double y_24240, double X_24241, Box* PY_22195, Value world_22160, double TZ2_24213, Value a2_24214, Box* yh_22191, Box* H0_22188, Box* f3_22179, Box* dz_22171) { Globals& G = *now_; 
return f2591(Value(({ double t41959 = ({ double t41957 = ((f2521(Value(X_24241), world_22160, a2_24214) - 7.0) + (y_24240 * 1.15)); (t41957 + (1.9 * num(({ const Value t41956[] = {get(world_22160, NM(516), SITE(26549)), Value(680.0), Value(((X_24241 / 60.0) + (y_24240 * 0.13)))}; call(G.noise_269, undefined, t41956, uint32_t(3)); })))); }); (t41959 + (0.5 * num(({ const Value t41958[] = {get(world_22160, NM(516), SITE(26550)), Value((684.0 + y_24240)), Value((X_24241 / 11.0))}; call(G.noise_269, undefined, t41958, uint32_t(3)); })))); })), Value(TZ2_24213), yh_22191, H0_22188, f3_22179, dz_22171);
}
// draw 82874
Value w2658(const Call& c) { Globals& G = *now_; (void)c;   const Value rill_22240 = c.fn->held_()[0]; const Value st6_22161 = c.fn->held_()[1]; Box* keep4_22270 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big4_22263 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn8_22175 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_22200 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_22196 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along4_22390 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_22276 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box11_22159 = c.fn->held_()[10]; Box* right2_22193 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_22160 = c.fn->held_()[12]; Box* land2_22176 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_22181 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_22168 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_22167 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_22179 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_22178 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_22171 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_22194 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_22195 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22188 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_22191 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_22192 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X0_22294 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X1_22295 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L5_22216 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line10_22255 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_22254 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_22210 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_22186 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__22214 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_22173 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky3_22197 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps4_22229 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_22226 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_22233 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_22235 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_22238 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_22234 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_22262 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_22205 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_22198 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_22207 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_22206 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_22208 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_22211 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_22212 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_22213 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_22172 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_22241 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_22166 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len3_22177 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_22275 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_22284 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_22289 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_22290 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_22259 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across4_22342 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_22257 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_22249 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_22250 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground8_22252 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_22253 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_22260 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_22429 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_22431 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk4_22383 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_22379 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_22387 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_22385 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_22384 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_22382 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_22388 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_22389 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_22433 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near14_22310 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_22317 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__22266 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return ({ const Value t43563[] = {f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266), rill_22240, Value(1500.0), listed({Value(44.0), Value(84.0), Value(96.0)})}; call(G.still4_1096, undefined, t43563, uint32_t(4)); });
}
// function 85600
Value w2689(const Call& c) { (void)c;   const Value RR__22398 = c.fn->held_()[0]; const Value st6_22161 = c.fn->held_()[1]; Box* keep4_22270 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big4_22263 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn8_22175 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_22200 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_22196 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along4_22390 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_22276 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box11_22159 = c.fn->held_()[10]; Box* right2_22193 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_22160 = c.fn->held_()[12]; Box* land2_22176 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_22181 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_22168 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_22167 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_22179 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_22178 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_22171 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_22194 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_22195 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22188 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_22191 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_22192 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X0_22294 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X1_22295 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L5_22216 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line10_22255 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_22254 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_22210 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_22186 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__22214 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_22173 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky3_22197 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps4_22229 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_22226 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_22233 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_22235 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_22238 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_22234 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_22262 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_22205 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_22198 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_22207 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_22206 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_22208 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_22211 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_22212 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_22213 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_22172 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_22241 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_22166 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len3_22177 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_22275 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_22284 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_22289 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_22290 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_22259 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across4_22342 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_22257 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_22249 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_22250 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground8_22252 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_22253 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_22260 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_22429 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_22431 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk4_22383 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_22379 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_22387 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_22385 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_22384 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_22382 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_22388 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_22389 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_22433 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near14_22310 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_22317 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__22266 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f2130(f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266), RR__22398);
}
// lay6 86828
Value f2712(Value q2_25310, Value dir_25274, double up6_25292, double lean6_25293, Value x_25281, double y_25282) { 
(void)({ const Value t43846 = q2_25310; ({ const Value t43847[] = {dir_25274, Value(up6_25292), Value(lean6_25293), Value(1.0), x_25281, Value(y_25282)}; invoke(t43846, NM(1536), SITE(27731), t43847, uint32_t(6)); }); });
(void)({ const bool t43848 = true; set(q2_25310, NM(1263), Value(t43848), SITE(27732)); t43848; });
return undefined;
}
// function 97238
Value w2963(const Call& c) { Globals& G = *now_; (void)c;   const double a2_26955 = num(c.fn->held_()[0]); const double b_26956 = num(c.fn->held_()[1]);  Value v_26964 = c[0]; 
return listed({Value((a2_26955 + (1.3 * std::cos((num(v_26964) * G.TAU7_1029))))), Value(((b_26956 + 8.6) + (1.3 * std::sin((num(v_26964) * G.TAU7_1029)))))});
}
// q2 98049
Value f2989(double n3_27115, Value s2_27101) { Globals& G = *now_; 
return ({ const Value t47735[] = {s2_27101, Value(n3_27115)}; call(G.hash_268, undefined, t47735, uint32_t(2)); });
}
// function 98321
Value w3009(const Call& c) { (void)c;   const Value K2_27265 = c.fn->held_()[0]; const Value load_27270 = c.fn->held_()[1];  Value P16_27276 = c[0]; 
(void)({ const Value t48048 = P16_27276; ({ const Value t48049[] = {listed({listed({listed({Value((-0.3)), Value(0.82)}), listed({Value((-1.12)), Value(0.82)})}), listed({listed({Value((-1.0)), Value(0.82)}), listed({Value((-0.55)), Value(0.36)})})}), get(K2_27265, NM(190), SITE(30357)), Value(1.4)}; invoke(t48048, NM(210), SITE(30358), t48049, uint32_t(3)); }); });
(void)({ const Value t48050[] = {P16_27276}; call(load_27270, undefined, t48050, uint32_t(1)); });
return undefined;
}
// stallRow 100318
Value f3072(Value K2_27754, Value o_27755) { Globals& G = *now_; 
const Value t49015 = K2_27754; needObject(t49015); Value world_27756 = get(t49015, NM(515), SITE(30957)); Value box11_27757 = get(t49015, NM(488), SITE(30958)); Value right2_27758 = get(t49015, NM(526), SITE(30959)); Value PX_27759 = get(t49015, NM(523), SITE(30960)); Value around2_27760 = get(t49015, NM(450), SITE(30961)); Value z_27761 = ({ const Value t49016 = get(o_27755, NM(522), SITE(30962)); truthy(t49016) ? t49016 : Value(47.0); }); double m3_27762 = ({ Value t49017 = get(K2_27754, NM(116), SITE(30963)); (num(t49017) / num(add(z_27761, get(K2_27754, NM(517), SITE(30964))))); }); Value G23_27763 = ({ const Value t49018 = get(o_27755, NM(678), SITE(30965)); truthy(t49018) ? t49018 : Value(5.4); }); Value sd_27764 = ({ const Value t49019 = get(o_27755, NM(516), SITE(30966)); truthy(t49019) ? t49019 : Value(2700.0); }); Value xl_27765 = ({ const Value t49020[] = {get(K2_27754, NM(103), SITE(30967)), z_27761}; call(PX_27759, undefined, t49020, uint32_t(2)); }); double a2_27766 = (std::floor((({ Value t49021 = get(K2_27754, NM(103), SITE(30968)); (num(t49021) - ((num(xl_27765) - num(get(box11_27757, NM(7), SITE(30969)))) / m3_27762)); }) / num(G23_27763))) - 1.0); double b_27767 = (std::ceil((num(({ Value t49022 = get(K2_27754, NM(103), SITE(30970)); add(t49022, Value(((num(right2_27758) - num(xl_27765)) / m3_27762))); })) / num(G23_27763))) + 1.0);
(void)({ const double t49023 = 0.9; set(get(K2_27754, NM(186), SITE(30971)), NM(290), Value(t49023), SITE(30972)); t49023; });
(void)({ const Value t49024 = TX(225); set(get(K2_27754, NM(186), SITE(30973)), NM(303), t49024, SITE(30974)); t49024; });
{ double i_27768 = a2_27766;
for (; (i_27768 <= b_27767); (i_27768 = (i_27768 + 1.0))) {
{
double X_27769 = (({ double t49028 = (i_27768 + 0.5); (t49028 + ({ double t49027 = (truthy(get(get(K2_27754, NM(268), SITE(30975)), NM(1463), SITE(30976))) ? 0.0 : 0.24); (t49027 * (num(({ const Value t49026[] = {get(world_27756, NM(516), SITE(30977)), sd_27764, Value(i_27768)}; call(G.hash_268, undefined, t49026, uint32_t(3)); })) - 0.5)); })); }) * num(G23_27763)); Value t_27770 = ({ const Value t49029 = around2_27760; ({ const Value t49030[] = {Value(function(w3073, "", 1, {Value(X_27769)}, 2))}; invoke(t49029, NM(208), SITE(30978), t49030, uint32_t(1)); }); });
if (!truthy(t_27770)) {
continue;
}
Value kinds4_27771 = ({ const Value t49031 = o_27755; ({ const Value t49032[] = {({ Value t49035 = get(K2_27754, NM(619), SITE(30979)); element(t49035, get(({ const Value t49033 = world_27756; ({ const Value t49034[] = {Value(X_27769)}; invoke(t49033, NM(455), SITE(30980), t49034, uint32_t(1)); }); }), NM(199), SITE(30981))); })}; invoke(t49031, NM(1673), SITE(30982), t49032, uint32_t(1)); }); });
if (!truthy(kinds4_27771)) {
continue;
}
Value crowd6_27772 = ({ const Value t49036[] = {({ const Value t49037[] = {get(world_27756, NM(516), SITE(30983)), add(sd_27764, Value(1.0)), Value((X_27769 / 210.0))}; call(G.noise_269, undefined, t49037, uint32_t(3)); }), Value((-0.55)), Value(0.25)}; call(G.ease_267, undefined, t49036, uint32_t(3)); });
if (truthy(({ const bool t49049 = (({ Value t49044 = ({ const Value t49038[] = {get(world_27756, NM(516), SITE(30984)), add(sd_27764, Value(2.0)), Value(i_27768)}; call(G.hash_268, undefined, t49038, uint32_t(3)); }); less(t49044, Value(({ Value t49043 = ({ const Value t49039 = get(o_27755, NM(710), SITE(30985)); !t49039.none() ? t49039 : Value(0.86); }); (num(t49043) * num(({ Value t49042 = ({ const Value t49040 = get(o_27755, NM(1674), SITE(30986)); !t49040.none() ? t49040 : Value(0.22); }); add(t49042, Value(((1.0 - num(({ const Value t49041 = get(o_27755, NM(1674), SITE(30987)); !t49041.none() ? t49041 : Value(0.22); }))) * num(crowd6_27772)))); }))); })), 1); }) || !truthy(({ const Value t49045 = K2_27754; ({ const Value t49046[] = {Value(X_27769), Value(((num(G23_27763) * 0.6) + 9.0))}; invoke(t49045, NM(530), SITE(30988), t49046, uint32_t(2)); }); }))); t49049 ? Value(t49049) : ({ const Value t49047 = around2_27760; ({ const Value t49048[] = {Value(function(w3074, "", 1, {Value(X_27769), o_27755, G23_27763}, 2))}; invoke(t49047, NM(73), SITE(30989), t49048, uint32_t(1)); }); }); }))) {
continue;
}
Value n3_27773 = lengthOf(kinds4_27771, SITE(30990)); double R6_27774 = std::floor((i_27768 / num(n3_27773))); double e_27775 = Jmod(num(add(Value(Jmod(i_27768, num(n3_27773))), n3_27773)), num(n3_27773)); double off3_27776 = double(i32((num(({ const Value t49050[] = {get(world_27756, NM(516), SITE(30991)), add(sd_27764, Value(3.0)), Value(R6_27774)}; call(G.hash_268, undefined, t49050, uint32_t(3)); })) * num(n3_27773))) | i32(0.0)); Value step5_27777 = ({ const Value t49051 = listed({Value(5.0), Value(7.0), Value(3.0), Value(1.0)}); ({ const Value t49052[] = {Value(function(w3075, "", 1, {n3_27773}, 2))}; invoke(t49051, NM(208), SITE(30992), t49052, uint32_t(1)); }); }); Value name_27778 = element(kinds4_27771, Jmod(((e_27775 * num(step5_27777)) + off3_27776), num(n3_27773))); Value S44_27779 = ({ double t49053 = double(i32(num(add(Value((i_27768 * 7.0)), sd_27764))) & i32(65535.0)); f3056(K2_27754, Value(X_27769), z_27761, t49053, made(SHAPE(527), {get(o_27755, NM(579), SITE(30993)), get(o_27755, NM(629), SITE(30994))})); }); Value alone_27780 = get(get(K2_27754, NM(268), SITE(30995)), NM(1463), SITE(30996));
if (truthy(alone_27780)) {
{
(void)({ const Value t49054 = get(K2_27754, NM(186), SITE(30997)); invoke(t49054, NM(35), SITE(30998), nullptr, uint32_t(0)); });
(void)({ const Value t49055 = get(K2_27754, NM(186), SITE(30999)); invoke(t49055, NM(119), SITE(31000), nullptr, uint32_t(0)); });
(void)({ const Value t49056 = get(K2_27754, NM(186), SITE(31001)); ({ const Value t49057[] = {({ const Value t49058[] = {Value((i_27768 * num(G23_27763))), z_27761}; call(PX_27759, undefined, t49058, uint32_t(2)); }), Value((num(get(box11_27757, NM(8), SITE(31002))) - 4000.0)), Value((num(G23_27763) * m3_27762)), Value(9000.0)}; invoke(t49056, NM(120), SITE(31003), t49057, uint32_t(4)); }); });
(void)({ const Value t49059 = get(K2_27754, NM(186), SITE(31004)); invoke(t49059, NM(121), SITE(31005), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t49060 = get(o_27755, NM(451), SITE(31006)); const Value t49061 = element(t49060, name_27778); ({ const Value t49062[] = {S44_27779}; call(t49061, t49060, t49062, uint32_t(1)); }); });
if (less(({ const Value t49063 = S44_27779; ({ const Value t49064[] = {Value(77.0)}; invoke(t49063, NM(61), SITE(31007), t49064, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t49065 = S44_27779; ({ const Value t49066[] = {Value(0.2), Value(2.05), Value(3.0)}; invoke(t49065, NM(1672), SITE(31008), t49066, uint32_t(3)); }); });
}
if (truthy(alone_27780)) {
(void)({ const Value t49067 = get(K2_27754, NM(186), SITE(31009)); invoke(t49067, NM(40), SITE(31010), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
// function 101795
Value w3144(const Call& c) { (void)c;   const Value c2_28299 = c.fn->held_()[0];  Value p_28324 = c[0]; Value i_28325 = c[1]; 
return ({ const Value t50246 = c2_28299; const Value t50247 = element(t50246, (truthy(i_28325) ? TX(257) : TX(258))); ({ const Value t50248[] = {element(p_28324, 0.0), element(p_28324, 1.0)}; call(t50247, t50246, t50248, uint32_t(2)); }); });
}
// kind3 103775
double f3188(double X_28710, Value sd_28702) { Globals& G = *now_; 
return (less(({ const Value t51199[] = {sd_28702, Value(2320.0), Value((X_28710 / 1900.0))}; call(G.noise_269, undefined, t51199, uint32_t(3)); }), Value((-0.05)), 1) ? 1.0 : 2.0);
}
// R6 105504
Value f3235(Value q2_29161, Value world_29150, Value K2_29137) { 
return (equal(Value(kindOf(get(q2_29161, NM(1709), SITE(32728)))), TX(505)) ? ({ const Value t52126 = q2_29161; ({ const Value t52127[] = {Value(Jmod(num(({ Value t52128 = get(world_29150, NM(576), SITE(32723)); add(t52128, Value((num(get(get(K2_29137, NM(268), SITE(32724)), NM(174), SITE(32725))) / 24.0))); })), 365.0))}; invoke(t52126, NM(1709), SITE(32726), t52127, uint32_t(1)); }); }) : ({ const Value t52129 = get(q2_29161, NM(1709), SITE(32727)); truthy(t52129) ? t52129 : Value(100000.0); }));
}
// function 105538
Value w3238(const Call& c) { (void)c;   const Value c2_29146 = c.fn->held_()[0];   
return ({ const Value t52137 = c2_29146; invoke(t52137, NM(204), SITE(32730), nullptr, uint32_t(0)); });
}
// function 112396
Value w3365(const Call& c) { (void)c;   const double a2_30416 = num(c.fn->held_()[0]); const double b_30417 = num(c.fn->held_()[1]);  Value __30418 = c[0]; Value e_30419 = c[1]; 
return listed({listed({Value((a2_30416 + ((num(e_30419) * (b_30417 - a2_30416)) / 14.0))), Value(3.3)}), listed({Value((a2_30416 + ((num(e_30419) * (b_30417 - a2_30416)) / 14.0))), Value(4.2)})});
}
// function 117693
Value w3498(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_31299 = c.fn->held_()[0]; const double X_31375 = num(c.fn->held_()[1]); const double z_31377 = num(c.fn->held_()[2]); const Value K2_31287 = c.fn->held_()[3]; const Value c2_31290 = c.fn->held_()[4]; const Value time_31292 = c.fn->held_()[5]; const Value Q6_31288 = c.fn->held_()[6]; const Value seen4_31297 = c.fn->held_()[7];   
(void)f3481(TX(2318), Value(X_31375), Value(z_31377), Value(5.0), Value(3.0), Value(1.0), G.FOUNTAIN_3730, seen4_31297, K2_31287, Q6_31288);
double m3_31389 = ({ Value t57051 = get(K2_31287, NM(116), SITE(35626)); (num(t57051) / num(add(Value(z_31377), get(K2_31287, NM(517), SITE(35627))))); });
(void)({ const Value t57054 = ({ const Value t57052 = K2_31287; ({ const Value t57053[] = {listed({Value(214.0), Value(236.0), Value(244.0)}), Value(0.75)}; invoke(t57052, NM(479), SITE(35628), t57053, uint32_t(2)); }); }); set(c2_31290, NM(289), t57054, SITE(35629)); t57054; });
(void)({ const double t57055 = 1.0; set(c2_31290, NM(290), Value(t57055), SITE(35630)); t57055; });
(void)({ const Value t57056 = c2_31290; invoke(t57056, NM(119), SITE(35631), nullptr, uint32_t(0)); });
{ double e_31390 = 0.0;
for (; (e_31390 < 7.0); (e_31390 = (e_31390 + 1.0))) {
{
double a2_31391 = ({ double t57059 = ((e_31390 - 3.0) * 0.4); (t57059 * (0.9 + (0.1 * std::sin(({ double t57058 = (num(time_31292) * 3.0); (t57058 + e_31390); }))))); }); Value x_31392 = ({ const Value t57060 = K2_31287; ({ const Value t57061[] = {Value(X_31375), Value(z_31377)}; invoke(t57060, NM(523), SITE(35632), t57061, uint32_t(2)); }); }); Value y_31393 = ({ const Value t57062 = K2_31287; ({ const Value t57063[] = {add(({ const Value t57064 = Q6_31288; ({ const Value t57065[] = {Value(X_31375)}; invoke(t57064, NM(611), SITE(35633), t57065, uint32_t(1)); }); }), Value(2.3)), Value(z_31377)}; invoke(t57062, NM(524), SITE(35634), t57063, uint32_t(2)); }); });
(void)({ const Value t57066 = c2_31290; ({ const Value t57067[] = {x_31392, y_31393}; invoke(t57066, NM(326), SITE(35635), t57067, uint32_t(2)); }); });
(void)({ const Value t57068 = c2_31290; ({ const Value t57069[] = {add(x_31392, Value(((a2_31391 * 0.7) * m3_31389))), Value((num(y_31393) - (1.3 * m3_31389))), add(x_31392, Value(((a2_31391 * 1.9) * m3_31389))), add(y_31393, Value((1.6 * m3_31389)))}; invoke(t57068, NM(327), SITE(35636), t57069, uint32_t(4)); }); });
}
} }
(void)({ const Value t57070 = c2_31290; invoke(t57070, NM(291), SITE(35637), nullptr, uint32_t(0)); });
return undefined;
}
// lining 118450
Value f3584(Value K2_31902, Value t_31903) { Globals& G = *now_; 
const Value t58406 = K2_31902; needObject(t58406); Value c2_31904 = get(t58406, NM(186), SITE(36382)); Value PX_31905 = get(t58406, NM(523), SITE(36383)); Value PY_31906 = get(t58406, NM(524), SITE(36384)); Value world_31907 = get(t58406, NM(515), SITE(36385)); Value X0_31908 = get(t58406, NM(613), SITE(36386)); Value X1_31909 = get(t58406, NM(614), SITE(36387)); Value L5_31910 = get(t58406, NM(207), SITE(36388)); double a2_31911 = Jmax(num(add(get(t_31903, NM(103), SITE(36389)), Value(1.0))), num(X0_31908)); double b_31912 = Jmin((num(get(t_31903, NM(101), SITE(36390))) - 1.0), num(X1_31909));
if ((b_31912 <= a2_31911)) {
return undefined;
}
double z_31913 = 37.0; Value tone3_31914 = ({ Value t58408 = listed({listed({Value(240.0), Value(178.0), Value(84.0)}), listed({Value(206.0), Value(220.0), Value(224.0)}), listed({Value(170.0), Value(214.0), Value(226.0)})}); element(t58408, ({ const Value t58407 = get(t_31903, NM(373), SITE(36391)); truthy(t58407) ? t58407 : Value(0.0); })); });
(void)({ const Value t58409 = c2_31904; invoke(t58409, NM(119), SITE(36392), nullptr, uint32_t(0)); });
{ double X_31923 = (std::floor((a2_31911 / 6.0)) * 6.0);
for (; (X_31923 <= b_31912); (void)(X_31923 = (X_31923 + 6.0))) {
{
if ((((X_31923 < a2_31911) || !f3586(X_31923, t_31903)) || !f3586((X_31923 + 6.0), t_31903))) {
continue;
}
Value xa_31924 = ({ const Value t58411[] = {Value(X_31923), Value(z_31913)}; call(PX_31905, undefined, t58411, uint32_t(2)); }); Value xb_31925 = ({ const Value t58412[] = {Value((X_31923 + 6.0)), Value(z_31913)}; call(PX_31905, undefined, t58412, uint32_t(2)); }); Value y02_31926 = ({ const Value t58413[] = {add(f3585(X_31923, world_31907), Value(6.1)), Value(z_31913)}; call(PY_31906, undefined, t58413, uint32_t(2)); }); Value y12_31927 = ({ const Value t58414[] = {f3585(X_31923, world_31907), Value(z_31913)}; call(PY_31906, undefined, t58414, uint32_t(2)); });
(void)({ const Value t58415 = c2_31904; ({ const Value t58416[] = {xa_31924, y02_31926, Value(((num(xb_31925) - num(xa_31924)) + 0.6)), Value((num(y12_31927) - num(y02_31926)))}; invoke(t58415, NM(120), SITE(36393), t58416, uint32_t(4)); }); });
}
} }
(void)({ const Value t58417 = f3588(listed({Value(70.0), Value(72.0), Value(78.0)}), K2_31902); set(c2_31904, NM(27), t58417, SITE(36394)); t58417; });
(void)({ const Value t58418 = c2_31904; invoke(t58418, NM(204), SITE(36395), nullptr, uint32_t(0)); });
(void)({ const Value t58419 = c2_31904; invoke(t58419, NM(119), SITE(36396), nullptr, uint32_t(0)); });
for (Walk t58420(listed({Value(1.1), Value(4.6), Value(5.1)})); t58420.next();) { Value h4_31928 = t58420.now();
{ double X_31929 = (std::floor((a2_31911 / 6.0)) * 6.0);
for (; (X_31929 <= b_31912); (void)(X_31929 = (X_31929 + 6.0))) {
if ((((X_31929 >= a2_31911) && f3586(X_31929, t_31903)) && f3586((X_31929 + 6.0), t_31903))) {
{
(void)({ const Value t58422 = c2_31904; ({ const Value t58423[] = {({ const Value t58424[] = {Value(X_31929), Value(z_31913)}; call(PX_31905, undefined, t58424, uint32_t(2)); }), ({ const Value t58425[] = {add(f3585(X_31929, world_31907), h4_31928), Value(z_31913)}; call(PY_31906, undefined, t58425, uint32_t(2)); })}; invoke(t58422, NM(326), SITE(36397), t58423, uint32_t(2)); }); });
(void)({ const Value t58426 = c2_31904; ({ const Value t58427[] = {add(({ const Value t58428[] = {Value((X_31929 + 6.0)), Value(z_31913)}; call(PX_31905, undefined, t58428, uint32_t(2)); }), Value(0.5)), ({ const Value t58429[] = {add(f3585((X_31929 + 6.0), world_31907), h4_31928), Value(z_31913)}; call(PY_31906, undefined, t58429, uint32_t(2)); })}; invoke(t58426, NM(276), SITE(36398), t58427, uint32_t(2)); }); });
}
}
} }
}
(void)({ const Value t58430 = f3588(listed({Value(140.0), Value(142.0), Value(144.0)}), K2_31902); set(c2_31904, NM(289), t58430, SITE(36399)); t58430; });
(void)({ const double t58431 = 1.2; set(c2_31904, NM(290), Value(t58431), SITE(36400)); t58431; });
(void)({ const Value t58432 = c2_31904; invoke(t58432, NM(291), SITE(36401), nullptr, uint32_t(0)); });
double calm2_31918 = (1.0 - (0.85 * num(({ const Value t58433[] = {Value((num(get(K2_31902, NM(618), SITE(36402))) / 1.2))}; call(G.clamp4_264, undefined, t58433, uint32_t(1)); }))));
if ((calm2_31918 > 0.1)) {
{
(void)({ const Value t58434 = c2_31904; invoke(t58434, NM(119), SITE(36403), nullptr, uint32_t(0)); });
{ double X_31930 = (std::ceil((a2_31911 / 12.0)) * 12.0);
for (; (X_31930 < b_31912); (void)(X_31930 = (X_31930 + 12.0))) {
{
if (!f3586(X_31930, t_31903)) {
continue;
}
(void)({ const Value t58436 = c2_31904; ({ const Value t58437[] = {({ const Value t58438[] = {Value(X_31930), Value(28.6)}; call(PX_31905, undefined, t58438, uint32_t(2)); }), ({ const Value t58439[] = {add(f3585(X_31930, world_31907), Value(6.2)), Value(28.6)}; call(PY_31906, undefined, t58439, uint32_t(2)); })}; invoke(t58436, NM(326), SITE(36404), t58437, uint32_t(2)); }); });
(void)({ const Value t58440 = c2_31904; ({ const Value t58441[] = {({ const Value t58442[] = {Value(X_31930), Value(z_31913)}; call(PX_31905, undefined, t58442, uint32_t(2)); }), ({ const Value t58443[] = {add(f3585(X_31930, world_31907), Value(6.1)), Value(z_31913)}; call(PY_31906, undefined, t58443, uint32_t(2)); })}; invoke(t58440, NM(276), SITE(36405), t58441, uint32_t(2)); }); });
(void)({ const Value t58444 = c2_31904; ({ const Value t58445[] = {({ const Value t58446[] = {Value(X_31930), Value(z_31913)}; call(PX_31905, undefined, t58446, uint32_t(2)); }), ({ const Value t58447[] = {f3585(X_31930, world_31907), Value(z_31913)}; call(PY_31906, undefined, t58447, uint32_t(2)); })}; invoke(t58444, NM(276), SITE(36406), t58445, uint32_t(2)); }); });
}
} }
(void)({ const Value t58450 = ({ const Value t58448 = K2_31902; ({ const Value t58449[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), Value((0.8 * calm2_31918))}; invoke(t58448, NM(479), SITE(36407), t58449, uint32_t(2)); }); }); set(c2_31904, NM(289), t58450, SITE(36408)); t58450; });
(void)({ const double t58451 = 2.6; set(c2_31904, NM(290), Value(t58451), SITE(36409)); t58451; });
(void)({ const Value t58452 = c2_31904; invoke(t58452, NM(291), SITE(36410), nullptr, uint32_t(0)); });
(void)({ const Value t58455 = ({ const Value t58453 = K2_31902; ({ const Value t58454[] = {tone3_31914, Value((0.22 * calm2_31918))}; invoke(t58453, NM(479), SITE(36411), t58454, uint32_t(2)); }); }); set(c2_31904, NM(289), t58455, SITE(36412)); t58455; });
(void)({ const double t58456 = 0.8; set(c2_31904, NM(290), Value(t58456), SITE(36413)); t58456; });
(void)({ const Value t58457 = c2_31904; invoke(t58457, NM(291), SITE(36414), nullptr, uint32_t(0)); });
}
}
{ double X_31931 = (std::ceil((a2_31911 / 96.0)) * 96.0);
for (; (X_31931 < b_31912); (void)(X_31931 = (X_31931 + 96.0))) {
{
if ((!f3586((X_31931 - 4.0), t_31903) || !f3586((X_31931 + 4.0), t_31903))) {
continue;
}
double m3_31932 = ({ Value t58459 = get(K2_31902, NM(116), SITE(36415)); (num(t58459) / num(add(Value(z_31913), get(K2_31902, NM(517), SITE(36416))))); }); Value Q6_31933 = ({ const Value t58460[] = {K2_31902, ({ const Value t58461[] = {Value(X_31931), Value(z_31913)}; call(PX_31905, undefined, t58461, uint32_t(2)); }), ({ const Value t58462[] = {f3585(X_31931, world_31907), Value(z_31913)}; call(PY_31906, undefined, t58462, uint32_t(2)); }), Value(m3_31932), ({ const Value t58463 = K2_31902; ({ const Value t58464[] = {listed({Value(20.0), Value(22.0), Value(26.0)}), Value(0.8)}; invoke(t58463, NM(479), SITE(36417), t58464, uint32_t(2)); }); })}; call(G.pen5_3196, undefined, t58460, uint32_t(5)); });
(void)({ const Value t58465 = Q6_31933; ({ const Value t58466[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(2.6), ({ const Value t58467 = K2_31902; ({ const Value t58468[] = {listed({Value(22.0), Value(40.0), Value(34.0)})}; invoke(t58467, NM(479), SITE(36418), t58468, uint32_t(1)); }); })}; invoke(t58465, NM(488), SITE(36419), t58466, uint32_t(5)); }); });
(void)({ const Value t58469 = Q6_31933; ({ const Value t58470[] = {Value((-0.8)), Value(2.7), Value(1.6), Value(0.5), ({ const Value t58471 = K2_31902; ({ const Value t58472[] = {listed({Value(70.0), Value(226.0), Value(150.0)}), Value(0.95)}; invoke(t58471, NM(479), SITE(36420), t58472, uint32_t(2)); }); })}; invoke(t58469, NM(488), SITE(36421), t58470, uint32_t(5)); }); });
(void)({ const Value t58473[] = {K2_31902, ({ const Value t58474 = Q6_31933; ({ const Value t58475[] = {Value(0.0)}; invoke(t58474, NM(481), SITE(36422), t58475, uint32_t(1)); }); }), ({ const Value t58476 = Q6_31933; ({ const Value t58477[] = {Value(2.4)}; invoke(t58476, NM(485), SITE(36423), t58477, uint32_t(1)); }); }), Value((3.4 * m3_31932)), listed({Value(80.0), Value(226.0), Value(150.0)}), Value(0.3)}; call(G.glow3_3197, undefined, t58473, uint32_t(6)); });
(void)({ const Value t58478 = Q6_31933; ({ const Value t58479[] = {({ const Value t58481 = Value((({ double t58480 = X_31931; (t58480 - num(get(t_31903, NM(103), SITE(36424)))); }) / 1000.0)); ({ const Value t58482[] = {Value(1.0)}; invoke(t58481, NM(437), SITE(36425), t58482, uint32_t(1)); }); }), Value(3.0), Value(2.4), Value(1.0), ({ const Value t58483 = K2_31902; ({ const Value t58484[] = {listed({Value(220.0), Value(224.0), Value(220.0)}), Value(0.75)}; invoke(t58483, NM(479), SITE(36426), t58484, uint32_t(2)); }); })}; invoke(t58478, NM(39), SITE(36427), t58479, uint32_t(5)); }); });
}
} }
(void)({ L5_31910; undefined; });
return undefined;
}
// function 118793
Value w3633(const Call& c) { (void)c;   const Value cl_32158 = c.fn->held_()[0];  Value x_32168 = c[0]; Value e_32169 = c[1]; Value y_32170 = c[2]; 
return ({ const Value t58973 = ({ const Value t58972[] = {x_32168, e_32169, y_32170}; call(cl_32158, undefined, t58972, uint32_t(3)); }); ({ const Value t58974[] = {Value(function(w3634, "", 0, {e_32169}, 2))}; invoke(t58973, NM(16), SITE(36793), t58974, uint32_t(1)); }); });
}
// edgeOf2 119807
Value f3684(Value K2_32679, Value q2_32680, Value S44_32681, double k_32682) { Globals& G = *now_; 
Value X_32683 = element(get(q2_32680, NM(1718), SITE(37409)), k_32682); Value o_32684 = element(get(S44_32681, NM(171), SITE(37410)), k_32682); double m3_32685 = ({ Value t60057 = get(K2_32679, NM(116), SITE(37411)); (num(t60057) / num(({ Value t60056 = G.Z0_3769; add(t60056, get(K2_32679, NM(517), SITE(37412))); }))); }); const Value t60059 = ({ const Value t60058[] = {K2_32679, X_32683}; call(G.quadOf_3797, undefined, t60058, uint32_t(2)); }); needObject(t60059); Value p_32686 = get(t60059, NM(124), SITE(37413)); Value P15_32687 = ({ Arr* t60060 = array(4); t60060->push(K2_32679); spread(t60060, ({ const Value t60061[] = {G.Z0_3769, Value(0.0)}; call(p_32686, undefined, t60061, uint32_t(2)); })); t60060->push(Value(m3_32685)); t60060->push(({ const Value t60062 = K2_32679; ({ const Value t60063[] = {G.BLACK18_3774, Value(0.7)}; invoke(t60062, NM(479), SITE(37414), t60063, uint32_t(2)); }); })); const Value t60060r = call(G.pen5_3196, undefined, t60060->a, uint32_t(t60060->n)); keep(t60060); t60060r; }); double up6_32688 = (G.HALF4_3772 * num(o_32684));
(void)({ const double t60064 = 0.9; set(get(K2_32679, NM(186), SITE(37415)), NM(290), Value(t60064), SITE(37416)); t60064; });
if (((G.HALF4_3772 - up6_32688) > 0.03)) {
(void)f3670(K2_32679, P15_32687, 0.0, (G.HALF4_3772 - up6_32688), 1.0);
}
if (({ double t60065 = (G.HALF4_3772 + up6_32688); (t60065 < G.H4_3771); })) {
(void)({ double t60067 = (G.HALF4_3772 + up6_32688); f3670(K2_32679, P15_32687, t60067, ({ double t60066 = G.H4_3771; Jmin(t60066, (G.GATE_3603 + up6_32688)); }), (-1.0)); });
}
return undefined;
}
// house5 121711
Value f3757(Value K2_33215, Value P15_33216, Value r4_33217, Value mat5_33218, double i_33219, double G23_33220, Value name_33221) { Globals& G = *now_; 
const Value t61142 = K2_33215; needObject(t61142); Value L5_33222 = get(t61142, NM(207), SITE(38117)); Value c2_33223 = get(t61142, NM(186), SITE(38118)); Value kind3_33225 = (truthy(double(i32(i_33219) & i32(1.0))) ? ({ const Value t61145 = ({ const Value t61143 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t61144[] = {Value(function(w3759, "", 1, {Value(i_33219), K2_33215}, 2))}; invoke(t61143, NM(16), SITE(38119), t61144, uint32_t(1)); }); }); ({ const Value t61146[] = {Value(function(w3760, "", 1, {Value(i_33219), K2_33215}, 2))}; invoke(t61145, NM(208), SITE(38120), t61146, uint32_t(1)); }); }) : Value(f3758(i_33219, K2_33215))); Value wall6_33226 = ({ const Value t61147[] = {({ Value t61149 = G.HULL4_3857; element(t61149, double(i32((num(({ const Value t61148[] = {Value(2.0)}; call(r4_33217, undefined, t61148, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_33218, undefined, t61147, uint32_t(1)); }); Value dark5_33227 = ({ const Value t61150[] = {listed({Value(92.0), Value(96.0), Value(104.0)})}; call(mat5_33218, undefined, t61150, uint32_t(1)); }); Value col_33228 = ({ Value t61152 = listed({G.CYAN2_3852, G.AMBER3_3854, G.ROSE3_3855, G.MINT2_3856, G.VIOLET2_3853}); element(t61152, double(i32((num(({ const Value t61151[] = {Value(3.0)}; call(r4_33217, undefined, t61151, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); Value warm16_33229 = ({ const Value t61153 = K2_33215; ({ const Value t61154[] = {({ const Value t61155 = K2_33215; ({ const Value t61156[] = {({ const Value t61157 = mat5_33218; ({ const Value t61158[] = {listed({Value(84.0), Value(96.0), Value(106.0)})}; invoke(t61157, NM(1757), SITE(38121), t61158, uint32_t(1)); }); }), G.WARM24_3849, Value((0.82 * num(({ const Value t61159 = L5_33222; ({ const Value t61160[] = {({ const Value t61161[] = {Value(4.0)}; call(r4_33217, undefined, t61161, uint32_t(1)); }), Value(1.0), Value((-3.0)), Value(0.5)}; invoke(t61159, NM(220), SITE(38122), t61160, uint32_t(4)); }); }))))}; invoke(t61155, NM(480), SITE(38123), t61156, uint32_t(3)); }); })}; invoke(t61153, NM(479), SITE(38124), t61154, uint32_t(1)); }); });

if (equal(kind3_33225, Value(0.0))) {
{
(void)f3739(K2_33215, P15_33216, Value(9.0), Value(8.4), made(SHAPE(603), {mat5_33218, Value(i_33219), Value(0.9), listed({Value(180.0), Value(240.0), Value(200.0)})}));
(void)f3763(9.0, MISSING, P15_33216, dark5_33227, warm16_33229, L5_33222, K2_33215);
(void)f3761(9.0, 8.6, 1.1, MISSING, P15_33216, name_33221, mat5_33218, K2_33215, col_33228, L5_33222, r4_33217);
}
} else {
if (equal(kind3_33225, Value(1.0))) {
{
for (Walk t61162(({ Arr* t61164 = array(3); t61164->push(listed({Value(0.0), Value(0.0), Value(18.0)})); t61164->push(listed({Value(2.0), Value(4.6), Value(14.0)})); spread(t61164, (less(({ const Value t61165[] = {Value(6.0)}; call(r4_33217, undefined, t61165, uint32_t(1)); }), Value(0.6), 0) ? listed({listed({Value(4.0), Value(9.2), Value(9.0)})}) : Value(array()))); Value{t61164}; })); t61162.next();) { const Value t61163 = listOf(t61162.now()); Value x_33242 = element(t61163, 0.0); Value y_33243 = element(t61163, 1.0); Value w_33244 = element(t61163, 2.0);
{
(void)({ const Value t61166 = P15_33216; ({ const Value t61167[] = {listed({listed({add(x_33242, Value(1.0)), y_33243}), listed({x_33242, add(y_33243, Value(0.4)), x_33242, add(y_33243, Value(2.2))}), listed({x_33242, add(y_33243, Value(4.2)), add(x_33242, Value(1.2)), add(y_33243, Value(4.4))}), listed({Value((num(add(x_33242, w_33244)) - 1.2)), add(y_33243, Value(4.4))}), listed({add(x_33242, w_33244), add(y_33243, Value(4.2)), add(x_33242, w_33244), add(y_33243, Value(2.2))}), listed({add(x_33242, w_33244), add(y_33243, Value(0.4)), Value((num(add(x_33242, w_33244)) - 1.0)), y_33243})}), wall6_33226}; invoke(t61166, NM(722), SITE(38125), t61167, uint32_t(2)); }); });
(void)({ const Value t61168 = P15_33216; ({ const Value t61169[] = {listed({listed({listed({add(x_33242, Value((num(w_33244) * 0.3))), add(y_33243, Value(0.1))}), listed({add(x_33242, Value((num(w_33244) * 0.3))), add(y_33243, Value(4.3))})}), listed({listed({add(x_33242, Value((num(w_33244) * 0.7))), add(y_33243, Value(0.1))}), listed({add(x_33242, Value((num(w_33244) * 0.7))), add(y_33243, Value(4.3))})})}), null, Value(0.7)}; invoke(t61168, NM(210), SITE(38126), t61169, uint32_t(3)); }); });
{ double e_33245 = 0.0;
for (; ({ double t61171 = e_33245; (t61171 < std::floor((num(w_33244) / 3.4))); }); (e_33245 = (e_33245 + 1.0))) {
if (truthy(({ const Value t61173 = y_33243; truthy(t61173) ? t61173 : Value((std::fabs((num(({ Value t61172 = add(x_33242, Value(2.0)); add(t61172, Value((e_33245 * 3.4))); })) - 9.0)) > 2.0)); }))) {
(void)({ const Value t61174 = P15_33216; ({ const Value t61175[] = {({ Value t61176 = add(x_33242, Value(2.0)); add(t61176, Value((e_33245 * 3.4))); }), add(y_33243, Value(2.5)), Value(0.85), ({ const Value t61177[] = {K2_33215, ({ const Value t61178[] = {Value(i_33219), Value(e_33245), Value(double(i32(num(y_33243)) | i32(0.0)))}; call(G.hash_268, undefined, t61178, uint32_t(3)); })}; call(G.pane7_3195, undefined, t61177, uint32_t(2)); }), Value(true)}; invoke(t61174, NM(349), SITE(38127), t61175, uint32_t(5)); }); });
}
} }
}
}
(void)f3763(9.0, MISSING, P15_33216, dark5_33227, warm16_33229, L5_33222, K2_33215);
(void)f3761(9.0, (less(({ const Value t61179[] = {Value(6.0)}; call(r4_33217, undefined, t61179, uint32_t(1)); }), Value(0.6), 0) ? 14.2 : 9.6), MISSING, MISSING, P15_33216, name_33221, mat5_33218, K2_33215, col_33228, L5_33222, r4_33217);
}
} else {
if (equal(kind3_33225, Value(2.0))) {
{
(void)({ const Value t61180 = P15_33216; ({ const Value t61181[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(9.4), Value(9.0), Value(9.6)}), listed({Value(18.0), Value(9.4), Value(18.0), Value(0.0)})}), wall6_33226}; invoke(t61180, NM(722), SITE(38128), t61181, uint32_t(2)); }); });
for (Walk t61182(listed({Value(0.82), Value(0.64)})); t61182.next();) { Value u_33246 = t61182.now();
(void)({ const Value t61183 = P15_33216; ({ const Value t61184[] = {listed({({ const Value t61185 = global(NM(122), SITE(38129)); ({ const Value t61186[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w3764, "", 2, {u_33246}, 2))}; invoke(t61185, NM(123), SITE(38130), t61186, uint32_t(2)); }); })}), null, Value(0.7)}; invoke(t61183, NM(210), SITE(38131), t61184, uint32_t(3)); }); });
}
(void)({ const Value t61187 = P15_33216; ({ const Value t61188[] = {listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.6), Value(5.8), Value(9.0), Value(6.0)}), listed({Value(14.4), Value(5.8), Value(14.6), Value(0.0)})}), warm16_33229}; invoke(t61187, NM(722), SITE(38132), t61188, uint32_t(2)); }); });
(void)({ const Value t61189 = P15_33216; ({ const Value t61190[] = {listed({listed({listed({Value(6.2), Value(0.0)}), listed({Value(6.2), Value(5.2)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(6.0)})}), listed({listed({Value(11.8), Value(0.0)}), listed({Value(11.8), Value(5.2)})})}), null, Value(0.8)}; invoke(t61189, NM(210), SITE(38133), t61190, uint32_t(3)); }); });
if (less(({ const Value t61191[] = {Value(7.0)}; call(r4_33217, undefined, t61191, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t61192 = P15_33216; ({ const Value t61193[] = {listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(3.2)}), listed({Value(7.8), Value(4.4), Value(9.0), Value(4.6)}), listed({Value(10.2), Value(4.4), Value(10.6), Value(3.2)}), listed({Value(10.6), Value(0.0)})}), ({ const Value t61194[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_33218, undefined, t61194, uint32_t(1)); })}; invoke(t61192, NM(722), SITE(38134), t61193, uint32_t(2)); }); });
}
}
(void)f3761(9.0, 7.3, 1.05, 0.0, P15_33216, name_33221, mat5_33218, K2_33215, col_33228, L5_33222, r4_33217);
}
} else {
if (equal(kind3_33225, Value(3.0))) {
{
double h4_33250 = (8.0 + (5.0 * num(({ const Value t61195[] = {Value(8.0)}; call(r4_33217, undefined, t61195, uint32_t(1)); }))));
(void)({ const Value t61196 = P15_33216; ({ const Value t61197[] = {listed({listed({Value(0.4), Value(0.0)}), listed({Value(1.4), Value((h4_33250 * 0.6))}), listed({Value(1.6), Value(h4_33250), Value(5.0), Value(h4_33250)}), listed({Value(11.0), Value((h4_33250 * 1.04))}), listed({Value(16.6), Value(h4_33250), Value(16.8), Value((h4_33250 * 0.6))}), listed({Value(17.8), Value(0.0)})}), wall6_33226}; invoke(t61196, NM(722), SITE(38135), t61197, uint32_t(2)); }); });
(void)({ const Value t61198 = c2_33223; const Value t61200 = get(t61198, NM(30), SITE(38136)); const double t61201 = (num(t61200) * 0.45); set(t61198, NM(30), Value(t61201), SITE(38137)); t61201; });
(void)({ const Value t61202 = P15_33216; ({ const Value t61203[] = {({ const Value t61204 = global(NM(122), SITE(38138)); ({ const Value t61205[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w3765, "", 2, {Value(h4_33250)}, 2))}; invoke(t61204, NM(123), SITE(38139), t61205, uint32_t(2)); }); }), null, Value(0.7)}; invoke(t61202, NM(210), SITE(38140), t61203, uint32_t(3)); }); });
(void)({ const Value t61206 = c2_33223; const Value t61208 = get(t61206, NM(30), SITE(38141)); const double t61209 = (num(t61208) / 0.45); set(t61206, NM(30), Value(t61209), SITE(38142)); t61209; });
{ double y_33253 = 4.0;
for (; (y_33253 < (h4_33250 - 2.0)); (void)(y_33253 = (y_33253 + 3.4))) {
{ double e_33254 = 0.0;
for (; (e_33254 < 4.0); (e_33254 = (e_33254 + 1.0))) {
(void)({ const Value t61212 = P15_33216; ({ const Value t61213[] = {listed({listed({Value((3.4 + (e_33254 * 3.4))), Value(y_33253)}), listed({Value((3.4 + (e_33254 * 3.4))), Value((y_33253 + 1.7)), Value((4.2 + (e_33254 * 3.4))), Value((y_33253 + 1.7))}), listed({Value((5.0 + (e_33254 * 3.4))), Value((y_33253 + 1.7)), Value((5.0 + (e_33254 * 3.4))), Value(y_33253)})}), ({ const Value t61214[] = {K2_33215, ({ const Value t61215[] = {Value(i_33219), Value(e_33254), Value(double(i32(y_33253) | i32(0.0)))}; call(G.hash_268, undefined, t61215, uint32_t(3)); })}; call(G.pane7_3195, undefined, t61214, uint32_t(2)); })}; invoke(t61212, NM(722), SITE(38143), t61213, uint32_t(2)); }); });
} }
} }
(void)f3763(9.0, MISSING, P15_33216, dark5_33227, warm16_33229, L5_33222, K2_33215);
(void)f3761(9.0, (h4_33250 + 0.8), MISSING, MISSING, P15_33216, name_33221, mat5_33218, K2_33215, col_33228, L5_33222, r4_33217);
}
} else {
{
double tall2_33255 = (2.0 + double(i32((num(({ const Value t61216[] = {Value(9.0)}; call(r4_33217, undefined, t61216, uint32_t(1)); })) * 2.0)) | i32(0.0)));
(void)f3761(9.0, (1.55 + (tall2_33255 * 4.0)), 1.1, 0.7, P15_33216, name_33221, mat5_33218, K2_33215, col_33228, L5_33222, r4_33217);
{ double e_33256 = 0.0;
for (; (e_33256 < 3.0); (e_33256 = (e_33256 + 1.0))) {
{ double y_33257 = 0.0;
for (; (y_33257 < tall2_33255); (y_33257 = (y_33257 + 1.0))) {
{
(void)({ const Value t61219 = P15_33216; ({ const Value t61220[] = {Value((0.6 + (e_33256 * 5.8))), Value((1.2 + (y_33257 * 4.0))), Value(5.2), Value(3.7), (truthy(({ double t61222 = double(i32(y_33257) & i32(1.0)); double(i32(t61222) ^ i32(double(i32(e_33256) & i32(1.0)))); })) ? wall6_33226 : ({ const Value t61221[] = {listed({Value(186.0), Value(190.0), Value(194.0)})}; call(mat5_33218, undefined, t61221, uint32_t(1)); }))}; invoke(t61219, NM(488), SITE(38144), t61220, uint32_t(5)); }); });
if (truthy(({ const bool t61223 = !(e_33256 == 1.0); t61223 ? Value(t61223) : Value(y_33257); }))) {
(void)({ const Value t61224 = P15_33216; ({ const Value t61225[] = {Value((1.6 + (e_33256 * 5.8))), Value((2.2 + (y_33257 * 4.0))), Value(3.2), Value(1.6), ({ const Value t61226[] = {K2_33215, ({ const Value t61227[] = {Value(i_33219), Value(e_33256), Value(y_33257)}; call(G.hash_268, undefined, t61227, uint32_t(3)); })}; call(G.pane7_3195, undefined, t61226, uint32_t(2)); })}; invoke(t61224, NM(488), SITE(38145), t61225, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t61228 = P15_33216; ({ const Value t61229[] = {listed({listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.2)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(1.2)})}), listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.0), Value(1.2)})}), listed({listed({Value(17.0), Value(0.0)}), listed({Value(17.0), Value(1.2)})})}), null, Value(1.6)}; invoke(t61228, NM(210), SITE(38146), t61229, uint32_t(3)); }); });
(void)({ const Value t61230 = P15_33216; ({ const Value t61231[] = {listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.5), Value(0.4)}), listed({Value(7.5), Value(0.8)}), listed({Value(7.9), Value(0.8)}), listed({Value(7.9), Value(1.25)}), listed({Value(10.1), Value(1.25)}), listed({Value(10.1), Value(0.8)}), listed({Value(10.5), Value(0.8)}), listed({Value(10.5), Value(0.4)}), listed({Value(11.0), Value(0.0)})}), ({ const Value t61232[] = {listed({Value(150.0), Value(154.0), Value(160.0)})}; call(mat5_33218, undefined, t61232, uint32_t(1)); })}; invoke(t61230, NM(487), SITE(38147), t61231, uint32_t(2)); }); });
(void)f3763(9.0, 1.25, P15_33216, dark5_33227, warm16_33229, L5_33222, K2_33215);
(void)f3743(K2_33215, P15_33216, 15.0, Value(14.0), Value(1.7), Value(0.8), ({ const Value t61233[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_33218, undefined, t61233, uint32_t(1)); }), dark5_33227);
}
}
}
}
}
return undefined;
}
// function 122612
Value w3774(const Call& c) { (void)c;   const Value c2_33265 = c.fn->held_()[0]; const Value x_33276 = c.fn->held_()[1]; const double u_33277 = num(c.fn->held_()[2]); const Value base11_33280 = c.fn->held_()[3]; const Value css12_33267 = c.fn->held_()[4]; const Value mixc18_33268 = c.fn->held_()[5]; const Value rock3_33285 = c.fn->held_()[6]; const Value L5_33266 = c.fn->held_()[7]; const Value far8_33272 = c.fn->held_()[8];  Value sun_33319 = c[0]; Value share9_33320 = c[1]; 
(void)({ const Value t61410 = c2_33265; invoke(t61410, NM(119), SITE(38280), nullptr, uint32_t(0)); });
{ double i_33321 = 0.0;
for (; (i_33321 <= 30.0); (i_33321 = (i_33321 + 1.0))) {
{
double r4_33322 = ((i_33321 / 30.0) * 9.0);
(void)({ const Value t61412 = c2_33265; const Value t61413 = element(t61412, (truthy(i_33321) ? TX(257) : TX(258))); ({ const Value t61414[] = {Value((num(x_33276) - ((num(sun_33319) * r4_33322) * u_33277))), Value(f3769((f3770(Value(((-num(sun_33319)) * r4_33322)), far8_33272) - 380.0), base11_33280, u_33277))}; call(t61413, t61412, t61414, uint32_t(2)); }); });
}
} }
(void)({ const Value t61415 = c2_33265; ({ const Value t61416[] = {Value((num(x_33276) - ((num(sun_33319) * 3.2) * u_33277))), base11_33280}; invoke(t61415, NM(276), SITE(38281), t61416, uint32_t(2)); }); });
(void)({ const Value t61417 = c2_33265; ({ const Value t61418[] = {add(x_33276, Value(((num(sun_33319) * 0.5) * u_33277))), base11_33280}; invoke(t61417, NM(276), SITE(38282), t61418, uint32_t(2)); }); });
(void)({ const Value t61419 = c2_33265; ({ const Value t61420[] = {Value((num(x_33276) - ((num(sun_33319) * 0.5) * u_33277))), Value(f3769(1700.0, base11_33280, u_33277))}; invoke(t61419, NM(276), SITE(38283), t61420, uint32_t(2)); }); });
(void)({ const Value t61421 = c2_33265; ({ const Value t61422[] = {add(x_33276, Value(((num(sun_33319) * 0.12) * u_33277))), Value(f3769(2700.0, base11_33280, u_33277))}; invoke(t61421, NM(276), SITE(38284), t61422, uint32_t(2)); }); });
(void)({ const Value t61423 = c2_33265; invoke(t61423, NM(277), SITE(38285), nullptr, uint32_t(0)); });
(void)({ const Value t61427 = ({ const Value t61424[] = {({ const Value t61425[] = {rock3_33285, ({ const Value t61426[] = {get(L5_33266, NM(13), SITE(38286)), get(L5_33266, NM(104), SITE(38287)), Value(0.4)}; call(mixc18_33268, undefined, t61426, uint32_t(3)); }), Value(0.5)}; call(mixc18_33268, undefined, t61425, uint32_t(3)); }), Value((((0.3 * num(get(L5_33266, NM(501), SITE(38288)))) + 0.1) * num(share9_33320)))}; call(css12_33267, undefined, t61424, uint32_t(2)); }); set(c2_33265, NM(27), t61427, SITE(38289)); t61427; });
(void)({ const Value t61428 = c2_33265; invoke(t61428, NM(204), SITE(38290), nullptr, uint32_t(0)); });
return undefined;
}
// X2 122845
Value f3800(double X_33546, Value K2_33478, Value z_33480, Value p0_33518, Value z2_33514) { 
return ({ Value t61916 = get(K2_33478, NM(103), SITE(38556)); add(t61916, Value(({ double t61915 = ({ double t61914 = (num(({ const Value t61912 = K2_33478; ({ const Value t61913[] = {Value(X_33546), z_33480}; invoke(t61912, NM(523), SITE(38557), t61913, uint32_t(2)); }); })) - num(p0_33518)); (t61914 * num(add(z2_33514, get(K2_33478, NM(517), SITE(38558))))); }); (t61915 / num(get(K2_33478, NM(116), SITE(38559)))); }))); });
}
// function 123573
Value w3867(const Call& c) { (void)c;     Value v_34062 = c[0]; 
return Value((num(v_34062) * 0.86));
}
// function 123794
Value w3893(const Call& c) { (void)c;   const Value c2_34168 = c.fn->held_()[0]; const Value PX_34173 = c.fn->held_()[1]; const Value za_34214 = c.fn->held_()[2]; const Value ha_34215 = c.fn->held_()[3]; const Value PY_34174 = c.fn->held_()[4]; const Value world_34172 = c.fn->held_()[5];  Value X_34219 = c[0]; Value i_34220 = c[1]; 
return ({ const Value t63533 = c2_34168; const Value t63534 = element(t63533, (truthy(i_34220) ? TX(257) : TX(258))); ({ const Value t63535[] = {({ const Value t63536[] = {X_34219, ({ const Value t63537[] = {X_34219}; call(za_34214, undefined, t63537, uint32_t(1)); })}; call(PX_34173, undefined, t63536, uint32_t(2)); }), ({ Value t63540 = ({ const Value t63538[] = {X_34219}; call(za_34214, undefined, t63538, uint32_t(1)); }); f3889(X_34219, t63540, ({ const Value t63539[] = {X_34219}; call(ha_34215, undefined, t63539, uint32_t(1)); }), PY_34174, world_34172); })}; call(t63534, t63533, t63535, uint32_t(2)); }); });
}
// function 126209
Value w4019(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_35187 = c.fn->held_()[0];  Value X_35201 = c[0]; 
return ({ const Value t66281[] = {K2_35187, X_35201, Value((-1.0))}; call(G.deckAt2_4065, undefined, t66281, uint32_t(3)); });
}
// function 126387
Value w4032(const Call& c) { (void)c;     Value v_35334 = c[0]; 
return Value((num(v_35334) * 0.9));
}
// corner5 129838
Value f4120(Value t_36036, Value k_36037, Value L5_35977, Value m3_36032) { 
bool out__36038 = (equal(k_36037, TX(275)) || equal(k_36037, TX(2564))); Value c2_36039 = (equal(element(k_36037, 0.0), TX(2563)) ? get(t_36036, NM(537), SITE(41446)) : get(t_36036, NM(1795), SITE(41447)));
(void)({ const Value t67581 = L5_35977; ({ const Value t67582[] = {element(t_36036, k_36037), c2_36039, Value(0.0), Value(({ double t67583 = Jmod(num(get(t_36036, NM(481), SITE(41448))), 4000.0); (t67583 + (equal(k_36037, TX(275)) ? (-9.0) : (equal(k_36037, TX(2563)) ? (-4.0) : (equal(k_36037, TX(246)) ? 4.0 : 9.0)))); })), get(t_36036, NM(522), SITE(41449)), m3_36032, Value((out__36038 ? 0.06 : 1.0))}; invoke(t67581, NM(691), SITE(41450), t67582, uint32_t(7)); }); });
return undefined;
}
// put4 130055
Value f4142(Value L5_36217, Value l_36218, double kind3_36219, Value col_36220, Value W9_36221, Value second4_36222, Value share9_36223) { Globals& G = *now_; 
for (Walk t68019(G.T3_4236); t68019.next();) { Value t_36224 = t68019.now();
for (Walk t68020(t_36224); t68020.next();) { Value i_36225 = t68020.now();
{
Value e_36226 = element(l_36218, i_36225); Value w_36227 = ({ const Value t68021[] = {e_36226}; call(W9_36221, undefined, t68021, uint32_t(1)); });
(void)({ const Value t68022 = L5_36217; ({ const Value t68023[] = {get(e_36226, NM(124), SITE(41764)), ({ const Value t68024[] = {e_36226}; call(col_36220, undefined, t68024, uint32_t(1)); }), Value(kind3_36219), element(w_36227, 0.0), element(w_36227, 1.0), (truthy(second4_36222) ? ({ const Value t68025[] = {e_36226}; call(second4_36222, undefined, t68025, uint32_t(1)); }) : null), (truthy(second4_36222) ? ({ const Value t68026[] = {e_36226, i_36225}; call(share9_36223, undefined, t68026, uint32_t(2)); }) : Value(0.0))}; invoke(t68022, NM(691), SITE(41765), t68023, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 130179
Value w4186(const Call& c) { (void)c;     Value e_36338 = c[0]; 
return get(get(e_36338, NM(1204), SITE(42042)), NM(61), SITE(42043));
}
// craters 130947
Value f4326(Value sc_37401, Value L5_37402, Value out10_37403, double S03_37404, Value len3_37405, Value free4_37406, Value toFro4_37407) { Globals& G = *now_; 
Value w_37408 = get(sc_37401, NM(4), SITE(43270)); Value sd_37409 = get(w_37408, NM(516), SITE(43271)); Value M7_37410 = get(sc_37401, NM(548), SITE(43272));
for (Walk t69973(listed({Value((-1.0)), Value(1.0)})); t69973.next();) { Value side8_37411 = t69973.now();
{ Box* n3_37412 = box(Value(0.0));
for (bool t69974 = false;; t69974 = true) { if (t69974) { n3_37412 = box(n3_37412->v); (n3_37412->v = Value((num(n3_37412->v) + 1.0)));
 } if (!({ Value t69975 = n3_37412->v; less(t69975, lengthOf(G.KINDS10_4282, SITE(43273)), 0); })) break;
{
const Value t69977 = listOf(({ Value t69976 = G.KINDS10_4282; element(t69976, n3_37412->v); })); Value G23_37413 = element(t69977, 0.0); Value often3_37414 = element(t69977, 1.0); Value r0_37415 = element(t69977, 2.0); Value r12_37416 = element(t69977, 3.0); Value d0_37417 = element(t69977, 4.0); Value d1_37418 = element(t69977, 5.0);
{ Box* i_37419 = box(Value(std::ceil(((S03_37404 - (num(G23_37413) * 0.5)) / num(G23_37413)))));
for (bool t69978 = false;; t69978 = true) { if (t69978) { i_37419 = box(i_37419->v); (i_37419->v = Value((num(i_37419->v) + 1.0)));
 } if (!({ double t69979 = (num(add(i_37419->v, Value(0.5))) * num(G23_37413)); less(Value(t69979), add(Value(S03_37404), len3_37405), 0); })) break;
{
double X_37421 = (num(({ Value t69980 = add(i_37419->v, Value(0.2)); add(t69980, Value((0.6 * num(f4327(1.0, sd_37409, n3_37412, side8_37411, i_37419))))); })) * num(G23_37413));
if (((less(f4327(0.0, sd_37409, n3_37412, side8_37411, i_37419), often3_37414, 1) || (X_37421 < S03_37404)) || less(Value(X_37421), add(Value(S03_37404), len3_37405), 3))) {
continue;
}
Value R6_37422 = add(r0_37415, Value(({ double t69981 = (num(r12_37416) - num(r0_37415)); (t69981 * Jpow(num(f4327(2.0, sd_37409, n3_37412, side8_37411, i_37419)), 1.7)); }))); Value D11_37423 = ({ const Value t69982[] = {add(d0_37417, Value((2.1 * num(R6_37422)))), d1_37418, Value(Jpow(num(f4327(3.0, sd_37409, n3_37412, side8_37411, i_37419)), 1.6))}; call(G.mix3_265, undefined, t69982, uint32_t(3)); }); double wide4_37424 = (2.1 * num(R6_37422));
if (truthy(({ const Value t69992 = ({ const Value t69989 = ({ const bool t69987 = (((num(D11_37423) - wide4_37424) < 14.0) || !truthy(({ const Value t69983[] = {Value(X_37421), Value(wide4_37424)}; call(free4_37406, undefined, t69983, uint32_t(2)); }))); t69987 ? Value(t69987) : ({ const Value t69986 = M7_37410; !truthy(t69986) ? t69986 : lengthOf(({ const Value t69984 = M7_37410; ({ const Value t69985[] = {Value((X_37421 - wide4_37424)), Value((X_37421 + wide4_37424))}; invoke(t69984, NM(1818), SITE(43274), t69985, uint32_t(2)); }); }), SITE(43275)); }); }); truthy(t69989) ? t69989 : ({ const Value t69988[] = {w_37408, Value(X_37421)}; call(G.domeAt_3629, undefined, t69988, uint32_t(2)); }); }); truthy(t69992) ? t69992 : Value(less(({ const Value t69990 = w_37408; ({ const Value t69991[] = {Value(X_37421), Value(function(w4328, "", 1, {}, 2))}; invoke(t69990, NM(267), SITE(43276), t69991, uint32_t(2)); }); }), Value(0.2), 1)); }))) {
continue;
}
if (truthy(({ const Value t69995 = ({ const Value t69993 = w_37408; ({ const Value t69994[] = {Value(((X_37421 - wide4_37424) - 20.0)), Value(((X_37421 + wide4_37424) + 20.0))}; invoke(t69993, NM(100), SITE(43277), t69994, uint32_t(2)); }); }); ({ const Value t69996[] = {Value(function(w4329, "", 1, {D11_37423, Value(wide4_37424), Value(X_37421)}, 2))}; invoke(t69995, NM(73), SITE(43278), t69996, uint32_t(1)); }); }))) {
continue;
}
bool fresh5_37425 = less(f4327(4.0, sd_37409, n3_37412, side8_37411, i_37419), Value(0.2), 0); double N8_37426 = (less(R6_37422, Value(9.0), 1) ? 16.0 : (less(R6_37422, Value(3.8), 1) ? 12.0 : 8.0)); double top3_37427 = ({ double t69997 = ((fresh5_37425 ? 0.4 : (0.24 + (0.1 * num(f4327(5.0, sd_37409, n3_37412, side8_37411, i_37419))))) * num(R6_37422)); Jmin(t69997, (1.3 + (0.13 * num(R6_37422)))); }); double low__37428 = (0.05 * num(R6_37422)); double lift6_37429 = (0.05 + (0.006 * num(R6_37422))); Value rows6_37430 = listed({listed({Value(2.1), Value((-0.12))}), listed({Value(1.5), Value(0.2)}), listed({Value(1.02), Value(1.0)}), listed({Value(0.9), Value(0.84)}), listed({Value(0.6), Value(0.16)}), listed({Value(0.0), Value(0.0)})}); Value net5_37431 = Value(array());
Value p0_37432 = ({ const Value t69998 = sc_37401; ({ const Value t69999[] = {Value(X_37421), out10_37403}; invoke(t69998, NM(178), SITE(43279), t69999, uint32_t(2)); }); }); Value e0_37433 = (less(side8_37411, Value(0.0), 0) ? get(p0_37432, NM(768), SITE(43280)) : get(p0_37432, NM(774), SITE(43281))); Value H0_37434 = ({ const Value t70000 = sc_37401; ({ const Value t70001[] = {p0_37432, side8_37411, add(e0_37433, D11_37423), Value(X_37421)}; invoke(t70000, NM(775), SITE(43282), t70001, uint32_t(4)); }); }); Value K2_37435 = get(({ const Value t70002 = sc_37401; ({ const Value t70003[] = {Value(X_37421), add(Value(30.0), D11_37423), H0_37434, side8_37411}; invoke(t70002, NM(1792), SITE(43283), t70003, uint32_t(4)); }); }), NM(186), SITE(43284)); Value pale2_37436 = ({ const Value t70004 = K2_37435; ({ const Value t70005[] = {Value(function(w4330, "", 1, {Value(fresh5_37425)}, 2))}; invoke(t70004, NM(16), SITE(43285), t70005, uint32_t(1)); }); }); Value wall6_37437 = ({ const Value t70006 = K2_37435; ({ const Value t70007[] = {Value(function(w4331, "", 1, {Value(fresh5_37425)}, 2))}; invoke(t70006, NM(16), SITE(43286), t70007, uint32_t(1)); }); }); Value dim15_37438 = ({ const Value t70008 = K2_37435; ({ const Value t70009[] = {Value(function(w4332, "", 1, {}, 2))}; invoke(t70008, NM(16), SITE(43287), t70009, uint32_t(1)); }); }); Value tint4_37439 = listed({K2_37435, K2_37435, pale2_37436, wall6_37437, wall6_37437, dim15_37438}); Value tilt2_37440 = listed({Value((-0.1)), Value((-0.5)), Value((-0.3)), Value(0.9), Value(0.7), Value(0.0)});
bool bad_37441 = false;
{ double j_37448 = 0.0;
for (; (({ double t70011 = j_37448; less(Value(t70011), lengthOf(rows6_37430, SITE(43288)), 0); }) && !bad_37441); (j_37448 = (j_37448 + 1.0))) {
{
const Value t70012 = listOf(element(rows6_37430, j_37448)); Value q2_37449 = element(t70012, 0.0); Value u_37450 = element(t70012, 1.0); Value l_37451 = Value(array());
{ double e_37452 = 0.0;
for (; ({ double t70014 = e_37452; (t70014 < (truthy(q2_37449) ? N8_37426 : 1.0)); }); (e_37452 = (e_37452 + 1.0))) {
{
double a2_37453 = ({ double t70015 = (e_37452 / N8_37426); (t70015 * G.TAU55_4281); }); double k_37454 = ({ double t70018 = (num(R6_37422) * num(q2_37449)); (t70018 * (1.0 + (less(q2_37449, Value(0.3), 1) ? ({ double t70017 = (0.1 * (num(({ const Value t70016[] = {sd_37409, Value((1970.0 + e_37452)), i_37419->v, n3_37412->v}; call(G.hash_268, undefined, t70016, uint32_t(4)); })) - 0.5)); (t70017 + (0.07 * std::sin(((2.0 * a2_37453) + (6.0 * num(f4327(6.0, sd_37409, n3_37412, side8_37411, i_37419))))))); }) : 0.0))); }); Value high4_37455 = ({ const Value t70019[] = {Value(low__37428), Value(top3_37427), Value(Jpow((0.5 + (0.5 * std::cos((a2_37453 - 0.9)))), 1.4))}; call(G.mix3_265, undefined, t70019, uint32_t(3)); }); double x_37456 = (X_37421 + (k_37454 * std::cos(a2_37453))); Value d_37457 = add(D11_37423, Value((k_37454 * std::sin(a2_37453)))); Value p_37458 = ({ const Value t70020 = sc_37401; ({ const Value t70021[] = {Value(x_37456), out10_37403}; invoke(t70020, NM(178), SITE(43289), t70021, uint32_t(2)); }); }); Value o_37459 = add((less(side8_37411, Value(0.0), 0) ? get(p_37458, NM(768), SITE(43290)) : get(p_37458, NM(774), SITE(43291))), d_37457); Value h4_37460 = ({ const Value t70022 = sc_37401; ({ const Value t70023[] = {p_37458, side8_37411, o_37459, Value(x_37456)}; invoke(t70022, NM(775), SITE(43292), t70023, uint32_t(4)); }); }); Value v_37461 = ({ const Value t70024[] = {p_37458, Value((num(side8_37411) * num(o_37459)))}; call(G.lay3_4169, undefined, t70024, uint32_t(2)); });
if (({ double t70025 = std::fabs((num(h4_37460) - num(H0_37434))); (t70025 > ((1.1 * num(R6_37422)) + 1.0)); })) {
{
(void)(bad_37441 = true);
break;
}
}
Value y_37462 = ({ Value t70028 = add(h4_37460, Value(lift6_37429)); add(t70028, Value(({ double t70027 = (num(high4_37455) * num(u_37450)); (t70027 * (less(u_37450, Value(0.5), 1) ? (0.9 + (0.2 * num(({ const Value t70026[] = {sd_37409, Value((1990.0 + e_37452)), i_37419->v, n3_37412->v}; call(G.hash_268, undefined, t70026, uint32_t(4)); })))) : 1.0)); }))); });
Value g_37463 = ({ const Value t70029[] = {side8_37411, Value((num(element(tilt2_37440, j_37448)) * std::sin(a2_37453))), Value((num(element(tilt2_37440, j_37448)) * std::cos(a2_37453)))}; call(G.light3_4215, undefined, t70029, uint32_t(3)); }); double f3_37464 = Jmax(0.55, (less(g_37463, Value(1.0), 1) ? (1.0 + ({ double t70030 = (((j_37448 > 2.0) && (j_37448 < 5.0)) ? 2.6 : 1.0); (t70030 * (num(g_37463) - 1.0)); })) : (1.0 + (1.5 * (num(g_37463) - 1.0)))));
(void)({ const Value t70031 = l_37451; ({ const Value t70032[] = {made(SHAPE(672), {({ const Value t70033 = element(tint4_37439, j_37448); ({ const Value t70034[] = {Value(function(w4333, "", 1, {Value(f3_37464)}, 2))}; invoke(t70033, NM(16), SITE(43293), t70034, uint32_t(1)); }); }), listed({({ Value t70035 = get(p_37458, NM(7), SITE(43294)); add(t70035, element(v_37461, 0.0)); }), Value((num(y_37462) - num(get(out10_37403, NM(8), SITE(43295))))), ({ Value t70036 = get(p_37458, NM(522), SITE(43296)); add(t70036, element(v_37461, 1.0)); })}), listed({({ Value t70038 = ({ const Value t70037[] = {Value(x_37456)}; call(toFro4_37407, undefined, t70037, uint32_t(1)); }); add(t70038, Value((0.6 * num(y_37462)))); }), Value(({ double t70039 = (num(side8_37411) * num(d_37457)); (t70039 + (0.8 * num(y_37462))); }))})})}; invoke(t70031, NM(2), SITE(43297), t70032, uint32_t(1)); }); });
}
} }
(void)({ const Value t70040 = net5_37431; ({ const Value t70041[] = {l_37451}; invoke(t70040, NM(2), SITE(43298), t70041, uint32_t(1)); }); });
}
} }
if (bad_37441) {
continue;
}
{ double j_37466 = 0.0;
for (; ({ double t70043 = (j_37466 + 1.0); less(Value(t70043), lengthOf(net5_37431, SITE(43299)), 0); }); (j_37466 = (j_37466 + 1.0))) {
{ double e_37467 = 0.0;
for (; (e_37467 < N8_37426); (e_37467 = (e_37467 + 1.0))) {
{
Value A3_37468 = ({ Value t70045 = element(net5_37431, j_37466); element(t70045, e_37467); }); Value B14_37469 = ({ Value t70046 = element(net5_37431, j_37466); element(t70046, Jmod((e_37467 + 1.0), N8_37426)); }); Value C7_37470 = ({ const Value t70048 = ({ Value t70047 = element(net5_37431, (j_37466 + 1.0)); element(t70047, Jmod((e_37467 + 1.0), N8_37426)); }); truthy(t70048) ? t70048 : element(element(net5_37431, (j_37466 + 1.0)), 0.0); }); Value E2_37471 = ({ const Value t70050 = ({ Value t70049 = element(net5_37431, (j_37466 + 1.0)); element(t70049, e_37467); }); truthy(t70050) ? t70050 : element(element(net5_37431, (j_37466 + 1.0)), 0.0); });
for (Walk t70051((less(lengthOf(element(net5_37431, (j_37466 + 1.0)), SITE(43300)), Value(1.0), 1) ? (less(side8_37411, Value(0.0), 0) ? listed({A3_37468, B14_37469, C7_37470, A3_37468, C7_37470, E2_37471}) : listed({B14_37469, A3_37468, E2_37471, B14_37469, E2_37471, C7_37470})) : (less(side8_37411, Value(0.0), 0) ? listed({A3_37468, B14_37469, E2_37471}) : listed({B14_37469, A3_37468, E2_37471})))); t70051.next();) { Value q2_37472 = t70051.now();
(void)({ const Value t70052 = L5_37402; ({ const Value t70053[] = {get(q2_37472, NM(124), SITE(43301)), get(q2_37472, NM(186), SITE(43302)), Value(0.0), element(get(q2_37472, NM(4), SITE(43303)), 0.0), element(get(q2_37472, NM(4), SITE(43304)), 1.0)}; invoke(t70052, NM(691), SITE(43305), t70053, uint32_t(5)); }); });
}
}
} }
} }
}
} }
}
} }
}
return undefined;
}
// join2 135209
Value f4518(double k_38936, Value N8_38911, Box* i_38928, Value n3_38931, Value X_38912) { 
Value m3_38937 = (((k_38936 > 0.0) && (k_38936 < (num(N8_38911) - 1.0))) ? (equal(Value(k_38936), i_38928->v) ? f4517(k_38936, (k_38936 + 1.0), X_38912) : f4517((k_38936 - 1.0), k_38936, X_38912)) : null);
if ((!truthy(m3_38937) || (({ double t72346 = ({ Value t72344 = element(m3_38937, 0.0); (num(t72344) * num(element(n3_38931, 0.0))); }); (t72346 + ({ Value t72345 = element(m3_38937, 1.0); (num(t72345) * num(element(n3_38931, 1.0))); })); }) < 0.3))) {
return n3_38931;
}
Value x_38938 = ({ Value t72347 = element(n3_38931, 0.0); add(t72347, element(m3_38937, 0.0)); }); Value z_38939 = ({ Value t72348 = element(n3_38931, 1.0); add(t72348, element(m3_38937, 1.0)); }); double q3_38940 = (2.0 / ({ double t72349 = (num(x_38938) * num(x_38938)); (t72349 + (num(z_38939) * num(z_38939))); }));
return listed({Value((num(x_38938) * q3_38940)), Value((num(z_38939) * q3_38940))});
}
// function 138356
Value w4720(const Call& c) { (void)c;     Value s2_40273 = c[0]; 
return get(s2_40273, NM(129), SITE(46320));
}
// at19 138900
double f4785(Value p2_40688, Value X_40678, Value W9_40680) { Globals& G = *now_; 
double e_40689 = (1.0 / 1.24); double v_40690 = (less(p2_40688, Value(0.0), 2) ? (e_40689 * (1.0 - std::sqrt(num(({ const Value t75331[] = {Value(((-num(p2_40688)) / 12.0))}; call(G.clamp13_4551, undefined, t75331, uint32_t(1)); }))))) : (e_40689 + ((1.0 - e_40689) * num(({ const Value t75332[] = {Value(std::sqrt((num(p2_40688) / 1.2)))}; call(G.clamp13_4551, undefined, t75332, uint32_t(1)); })))));
return ({ double t75333 = (num(X_40678) - num(W9_40680)); (t75333 + (v_40690 * num(W9_40680))); });
}
// function 140346
Value w4892(const Call& c) { Globals& G = *now_; (void)c;   const Value gl_41380 = c.fn->held_()[0];   
Value t_41393 = ({ const Value t76838 = gl_41380; ({ const Value t76839[] = {Value(256.0), Value(256.0)}; invoke(t76838, NM(1442), SITE(47807), t76839, uint32_t(2)); }); });
(void)({ const Value t76840 = gl_41380; ({ const Value t76841[] = {t_41393, call(G.canopy3_4639, undefined, nullptr, uint32_t(0))}; invoke(t76840, NM(204), SITE(47808), t76841, uint32_t(2)); }); });
return t_41393;
}
// room5 140382
Value f4898(Value w_41412, Value g_41413, Value s2_41414) { Globals& G = *now_; 
Value q2_41415 = ({ const Value t76855 = w_41412; ({ const Value t76856[] = {s2_41414}; invoke(t76855, NM(661), SITE(47810), t76856, uint32_t(1)); }); }); double l_41416 = (truthy(({ const Value t76861 = get(g_41413, NM(629), SITE(47812)); !truthy(t76861) ? t76861 : Value(less(get(q2_41415, NM(740), SITE(47813)), Value(0.5), 0)); })) ? ({ double t76858 = G.OURS_289; (t76858 - num(({ const Value t76857[] = {q2_41415}; call(G.farOf_299, undefined, t76857, uint32_t(1)); }))); }) : ({ double t76860 = (-G.HALF_290); (t76860 - ({ double t76859 = G.LANE_288; (t76859 * (num(get(q2_41415, NM(126), SITE(47811))) - 1.0)); })); })); Value r4_41417 = ({ double t76862 = G.HALF_290; add(Value(t76862), get(q2_41415, NM(203), SITE(47814))); }); bool apart4_41418 = (!truthy(get(g_41413, NM(629), SITE(47815))) || less(get(q2_41415, NM(740), SITE(47816)), Value(0.5), 1));
return made(SHAPE(728), {Value(l_41416), r4_41417, Value((l_41416 - (apart4_41418 ? 0.45 : 0.8))), add(r4_41417, Value(0.8)), Value((num(add(Value((l_41416 + 0.2)), r4_41417)) / 2.0)), Value(apart4_41418)});
}
// full 144147
Value f5026(Value p_42223) { 
double q2_42224 = (({ double t78023 = ({ double t78021 = ({ Value t78019 = element(p_42223, 0.0); (num(t78019) * num(element(p_42223, 0.0))); }); (t78021 + ({ Value t78020 = element(p_42223, 1.0); (num(t78020) * num(element(p_42223, 1.0))); })); }); (t78023 + ({ Value t78022 = element(p_42223, 2.0); (num(t78022) * num(element(p_42223, 2.0))); })); }) + 1.0);
return ({ Arr* t78024 = array(3); spread(t78024, p_42223); t78024->push(Value(q2_42224)); t78024->push(Value(std::sqrt(q2_42224))); Value{t78024}; });
}
// function 144252
Value w5041(const Call& c) { (void)c;   const Value b_42334 = c.fn->held_()[0];  Value v_42336 = c[0]; Value e_42337 = c[1]; 
return Value((num(element(b_42334, e_42337)) - num(v_42336)));
}
// function 144372
Value w5071(const Call& c) { (void)c;      
return Value(0.0);
}
// f3 144816
Value w5145(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// patch6 144868
Value f5155(Value poly2_42949, Value what_42950, Value sx_42951, Value own__42952, Value E2_42526, Box* trim2_42528, Value bay4_42788, Value Hd_42562, double zH_42564, Value uH_42569, Value put7_42583, Value V5_42582, Value len3_42541, double kS_42543, double S44_42535, double sideY_42544, double TT_42537, double tw_42545, double kE_42547, double th2_42546) { 
if (!truthy(poly2_42949)) {
return undefined;
}
double s2_42953 = Jsign(num(sx_42951));
Value k_42954 = Value(0.0); Value f3_42955 = undefined; double mode_42956 = 0.0;
if (equal(what_42950, Value(3.0))) {
(void)(f3_42955 = Value(function(w5156, "f3", 1, {Value(kS_42543), Value(S44_42535), Value(sideY_42544), Value(TT_42537)}, 2)));
} else {
if (equal(what_42950, Value(1.0))) {
{
(void)(f3_42955 = Value(function(w5157, "f3", 1, {Value(tw_42545), Value(kE_42547), Value(S44_42535), Value(sideY_42544), Value(th2_42546), Value(TT_42537)}, 2)));
(void)(mode_42956 = 1.0);
}
} else {
if (equal(what_42950, Value(2.0))) {
{
(void)(f3_42955 = Value(function(w5158, "f3", 1, {Value(tw_42545), Value(kE_42547), Value(S44_42535), Value(sideY_42544), Value(th2_42546), Value(TT_42537)}, 2)));
(void)(mode_42956 = 2.0);
}
} else {
{
Value z_42960 = ({ const Value t79558 = poly2_42949; ({ const Value t79559[] = {Value(function(w5159, "", 1, {}, 2))}; invoke(t79558, NM(16), SITE(49377), t79559, uint32_t(1)); }); }); double zm_42961 = (num(({ Value t79564 = ({ const Value t79560 = global(NM(14), SITE(49378)); ({ Arr* t79561 = array(1); spread(t79561, z_42960); const Value t79561r = invoke(t79560, NM(134), SITE(49379), t79561->a, uint32_t(t79561->n)); keep(t79561); t79561r; }); }); add(t79564, ({ const Value t79562 = global(NM(14), SITE(49380)); ({ Arr* t79563 = array(1); spread(t79563, z_42960); const Value t79563r = invoke(t79562, NM(130), SITE(49381), t79563->a, uint32_t(t79563->n)); keep(t79563); t79563r; }); })); })) / 2.0); double y_42962 = ({ Value t79567 = ({ const Value t79565 = poly2_42949; ({ const Value t79566[] = {Value(function(w5160, "", 2, {}, 2)), Value(0.0)}; invoke(t79565, NM(132), SITE(49382), t79566, uint32_t(2)); }); }); (num(t79567) / num(lengthOf(poly2_42949, SITE(49383)))); });
(void)(k_42954 = ({ const Value t79572 = own__42952; truthy(t79572) ? t79572 : Value((less(Value(y_42962), ({ const Value t79571 = get(E2_42526, NM(386), SITE(49386)); truthy(t79571) ? t79571 : Value(0.0); }), 0) ? 3.0 : (truthy(({ const Value t79570 = trim2_42528->v; !truthy(t79570) ? t79570 : Value(less(Value(y_42962), ({ const Value t79569 = ({ const Value t79568 = get(E2_42526, NM(736), SITE(49384)); truthy(t79568) ? t79568 : get(E2_42526, NM(138), SITE(49385)); }); truthy(t79569) ? t79569 : Value(90.0); }), 1)); })) ? 2.0 : 1.0))); }));
(void)(f3_42955 = Value(function(w5161, "f3", 0, {}, 2)));
if (truthy(({ const Value t79574 = ({ const Value t79573 = bay4_42788; !truthy(t79573) ? t79573 : Value((zm_42961 > (num(element(bay4_42788, 0.0)) - 2.0))); }); !truthy(t79574) ? t79574 : Value(less(Value(zm_42961), element(bay4_42788, 1.0), 0)); }))) {
(void)(k_42954 = Value(4.0));
}
if (truthy(({ const Value t79578 = ({ const Value t79575 = Hd_42562; !truthy(t79575) ? t79575 : Value(less(k_42954, Value(3.0), 0)); }); !truthy(t79578) ? t79578 : Value(less(({ const Value t79576 = global(NM(14), SITE(49387)); ({ Arr* t79577 = array(1); spread(t79577, z_42960); const Value t79577r = invoke(t79576, NM(134), SITE(49388), t79577->a, uint32_t(t79577->n)); keep(t79577); t79577r; }); }), Value((zH_42564 - 4.0)), 1)); }))) {
{
(void)(k_42954 = Value((truthy(({ const Value t79581 = trim2_42528->v; !truthy(t79581) ? t79581 : Value(less(Value(y_42962), (truthy(({ const Value t79580 = get(get(E2_42526, NM(164), SITE(49392)), NM(736), SITE(49393)); !truthy(t79580) ? t79580 : Value(less(element(get(element(poly2_42949, 0.0), NM(126), SITE(49394)), 1.0), Value(0.45), 1)); })) ? get(get(E2_42526, NM(164), SITE(49389)), NM(736), SITE(49390)) : ({ const Value t79579 = get(E2_42526, NM(736), SITE(49391)); truthy(t79579) ? t79579 : Value(999.0); })), 1)); })) ? 2.0 : 1.0)));
(void)(f3_42955 = uH_42569);
}
}
}
}
}
}
{ double i_42966 = 1.0;
for (; ({ double t79583 = i_42966; (t79583 < (num(lengthOf(poly2_42949, SITE(49395))) - 1.0)); }); (i_42966 = (i_42966 + 1.0))) {
for (Walk t79584(((s2_42953 > 0.0) ? listed({element(poly2_42949, 0.0), element(poly2_42949, i_42966), element(poly2_42949, (i_42966 + 1.0))}) : listed({element(poly2_42949, (i_42966 + 1.0)), element(poly2_42949, i_42966), element(poly2_42949, 0.0)}))); t79584.next();) { Value q2_42967 = t79584.now();
(void)({ Value t79586 = get(q2_42967, NM(124), SITE(49396)); Value t79587 = ({ const Value t79585[] = {get(q2_42967, NM(124), SITE(49397))}; call(f3_42955, undefined, t79585, uint32_t(1)); }); Value t79588 = k_42954; double t79589 = mode_42956; f5117(t79586, t79587, t79588, Value(t79589), get(q2_42967, NM(126), SITE(49398)), V5_42582, len3_42541); });
}
} }
return undefined;
}
// d 144914
double f5170(Value z_42995, Value skin4_42810, Value O2_42782, Value len3_42541, Box* topH_42578, Value base11_42786, Value E2_42526, Box* hem_42792, Value roof6_42787, Value bay4_42788) { 
const Value t79648 = listOf(f5129(z_42995, O2_42782, len3_42541, topH_42578, base11_42786, E2_42526, hem_42792, roof6_42787, bay4_42788)); Value t_42996 = element(t79648, 0.0); Value b_42997 = element(t79648, 1.0);
return ({ double t79649 = (num(t_42996) - Jmin(3.2, ((num(t_42996) - num(b_42997)) * 0.25))); Jmin(t79649, num(get(skin4_42810, NM(13), SITE(49440)))); });
}
// N36 145246
Value f5238(Value n3_43472) { 
return listed({element(n3_43472, 2.0), element(n3_43472, 1.0), element(n3_43472, 0.0)});
}
Value w5238(const Call& c) { (void)c;  return Value(f5238(c[0])); }
// function 155979
Value w5396(const Call& c) { Globals& G = *now_; (void)c;     Value f3_44617 = c[0]; 
return glue({TX(2862), ({ const Value t82095[] = {f3_44617}; call(G.esc_5133, undefined, t82095, uint32_t(1)); }), TX(2804)});
}
// function 157947
Value w5456(const Call& c) { (void)c;     Value a2_45104 = c[0]; Value b_45105 = c[1]; 
return Value(({ double t83057 = std::fabs((({ Value t83055 = get(a2_45104, NM(2011), SITE(51736)); (num(t83055) / num(get(f5451(get(a2_45104, NM(532), SITE(51737))), NM(2011), SITE(51738)))); }) - 1.0)); (t83057 - std::fabs((({ Value t83056 = get(b_45105, NM(2011), SITE(51739)); (num(t83056) / num(get(f5451(get(b_45105, NM(532), SITE(51740))), NM(2011), SITE(51741)))); }) - 1.0))); }));
}
// shelf 171462
Value f5598(Value s2_45880) { 
return ({ const Value t84559 = ({ Value t84557; t84557 = ({ const Value t84558 = get(s2_45880, NM(364), SITE(53202)); if (t84558.none()) goto L84556; get(t84558, NM(2199), SITE(53203)); }); L84556: t84557; }); truthy(t84559) ? t84559 : Value(array()); });
}
// begin 171590
Value w5632(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_45675 = c.fn->held_()[0]; Box* own9_45650 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_45646 = c.fn->held_()[2]; Box* ready7_45651 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_45644 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay3_45643 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K2_45636 = c.fn->held_()[6]; Box* stamp3_45649 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* bodily_45697 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* OWNED2_45696 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* FAULTS2_45639 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_45955 = c[0]; Value id_45956 = c[1]; Value eid_45957 = c[2]; 
(void)({ const Value t84732[] = {s2_45955}; call(free4_45675, undefined, t84732, uint32_t(1)); });
Value c2_45958 = ({ const Value t84733[] = {s2_45955, id_45956}; call(own9_45650->v, undefined, t84733, uint32_t(2)); }); Value e_45959 = ({ const Value t84734 = f5598(s2_45955); ({ const Value t84735[] = {Value(function(w5633, "", 1, {eid_45957}, 2))}; invoke(t84734, NM(208), SITE(53358), t84735, uint32_t(1)); }); });
(void)({ const Value t84736[] = {e_45959, TX(3199)}; call(need3_45646, undefined, t84736, uint32_t(2)); });
(void)f5624(s2_45955, c2_45958, get(e_45959, NM(152), SITE(53359)), need3_45646, stamp3_45649);
(void)({ const Value t84737[] = {({ const Value t84741 = ({ const Value t84740 = ({ const Value t84739 = ({ const Value t84738[] = {s2_45955, c2_45958}; call(ready7_45651->v, undefined, t84738, uint32_t(2)); }); truthy(t84739) ? t84739 : Value(less(get(c2_45958, NM(2001), SITE(53360)), Value(0.0), 2)); }); truthy(t84740) ? t84740 : Value(less(get(c2_45958, NM(2008), SITE(53361)), Value(0.0), 2)); }); truthy(t84741) ? t84741 : Value(less(get(c2_45958, NM(2152), SITE(53362)), Value(0.0), 2)); }), TX(3086)}; call(need3_45646, undefined, t84737, uint32_t(2)); });
(void)({ const Value t84742[] = {Value(!truthy(get(c2_45958, NM(2189), SITE(53363)))), TX(3099)}; call(need3_45646, undefined, t84742, uint32_t(2)); });
(void)({ const Value t84743[] = {Value(({ Value t84747 = ({ Value t84745; t84745 = ({ const Value t84746 = get(s2_45955, NM(2190), SITE(53364)); if (t84746.none()) goto L84744; get(t84746, NM(220), SITE(53365)); }); L84744: t84745; }); !equal(t84747, get(c2_45958, NM(80), SITE(53366))); })), TX(3116)}; call(need3_45646, undefined, t84743, uint32_t(2)); });
(void)({ const Value t84748[] = {Value(!truthy(get(c2_45958, NM(288), SITE(53367)))), TX(3132)}; call(need3_45646, undefined, t84748, uint32_t(2)); });
(void)({ const Value t84749[] = {Value(less(get(s2_45955, NM(2188), SITE(53368)), Value(0.0), 1)), TX(3200)}; call(need3_45646, undefined, t84749, uint32_t(2)); });
Value again4_45960 = ({ Value t84751; t84751 = ({ const Value t84752 = get(e_45959, NM(391), SITE(53369)); if (t84752.none()) goto L84750; get(t84752, NM(292), SITE(53370)); }); L84750: t84751; });
if (truthy(again4_45960)) {
(void)({ const Value t84753[] = {s2_45955, Value(G.GASKETS_5687)}; call(cash3_45644->v, undefined, t84753, uint32_t(2)); });
}
(void)({ Value t84757 = get(s2_45955, NM(364), SITE(53372)); ({ const Value t84756 = ({ const Value t84754 = f5598(s2_45955); ({ const Value t84755[] = {Value(function(w5634, "", 1, {e_45959}, 2))}; invoke(t84754, NM(70), SITE(53371), t84755, uint32_t(1)); }); }); set(t84757, NM(2199), t84756, SITE(53373)); t84756; }); });
(void)f5622(s2_45955, c2_45958, e_45959, bodily_45697, OWNED2_45696, FAULTS2_45639);
if (truthy(get(e_45959, NM(391), SITE(53374)))) {
{
(void)({ Value t84761 = get(c2_45958, NM(692), SITE(53378)); ({ const Value t84760 = ({ const Value t84758 = get(get(e_45959, NM(391), SITE(53375)), NM(1082), SITE(53376)); ({ const Value t84759[] = {Value(function(w5635, "", 1, {}, 2))}; invoke(t84758, NM(70), SITE(53377), t84759, uint32_t(1)); }); }); set(t84761, NM(1082), t84760, SITE(53379)); t84760; }); });
if (truthy(again4_45960)) {
{
(void)({ const Value t84762[] = {s2_45955, Value((-G.GASKETS_5687)), TX(3194)}; call(pay3_45643->v, undefined, t84762, uint32_t(3)); });
(void)({ Value t84769 = get(c2_45958, NM(692), SITE(53384)); ({ const Value t84768 = ({ const Value t84766 = ({ const Value t84764 = get(({ Value t84763 = G.KITS_130; element(t84763, get(e_45959, NM(152), SITE(53380))); }), NM(880), SITE(53381)); ({ const Value t84765[] = {Value(function(w5636, "", 1, {}, 2))}; invoke(t84764, NM(16), SITE(53382), t84765, uint32_t(1)); }); }); ({ const Value t84767[] = {Value(function(w5637, "", 1, {}, 2))}; invoke(t84766, NM(70), SITE(53383), t84767, uint32_t(1)); }); }); set(t84769, NM(1082), t84768, SITE(53385)); t84768; }); });
}
}
}
}
(void)({ const Value t84770 = made(SHAPE(869), {TX(3020), (truthy(again4_45960) ? TX(3027) : TX(3021)), Value((truthy(again4_45960) ? 4.0 : 1.0)), Value(0.0)}); set(c2_45958, NM(2148), t84770, SITE(53386)); t84770; });
(void)({ const Value t84771 = get(K2_45636, NM(2205), SITE(53387)); ({ const Value t84772[] = {s2_45955, id_45956}; invoke(t84771, NM(2206), SITE(53388), t84772, uint32_t(2)); }); });
return undefined;
}
// grid 173307
Value w5759(const Call& c) { Globals& G = *now_; (void)c;   const Value own9_46213 = c.fn->held_()[0]; const Value D11_46197 = c.fn->held_()[1];  Value s2_46371 = c[0]; 
Value e_46372 = get(s2_46371, NM(2255), SITE(54302)); Value c2_46373 = ({ const Value t85717[] = {s2_46371, get(e_46372, NM(2252), SITE(54303))}; call(own9_46213, undefined, t85717, uint32_t(2)); }); Value C7_46374 = ({ Value t85718 = G.CIRCLES_5715; element(t85718, get(e_46372, NM(104), SITE(54304))); });
return made(SHAPE(901), {TX(3334), ({ const Value t85719[] = {get(e_46372, NM(80), SITE(54305))}; call(G.courseIn_5730, undefined, t85719, uint32_t(1)); }), C7_46374, get(e_46372, NM(104), SITE(54306)), get(c2_46373, NM(532), SITE(54307)), ({ const Value t85720 = D11_46197; ({ const Value t85721[] = {c2_46373}; invoke(t85720, NM(2187), SITE(54308), t85721, uint32_t(1)); }); }), c2_46373, get(e_46372, NM(91), SITE(54309)), glue({get(e_46372, NM(502), SITE(54310)), TX(2835), get(C7_46374, NM(91), SITE(54311))}), get(C7_46374, NM(1148), SITE(54312)), get(e_46372, NM(1914), SITE(54313)), (truthy(get(e_46372, NM(1914), SITE(54316))) ? get(({ Value t85722 = G.MEET_5716; element(t85722, get(e_46372, NM(1914), SITE(54314))); }), NM(1299), SITE(54315)) : TX(2)), ({ const Value t85723 = get(e_46372, NM(2217), SITE(54317)); truthy(t85723) ? t85723 : null; }), ({ const Value t85724 = get(e_46372, NM(2248), SITE(54318)); ({ const Value t85725[] = {Value(function(w5760, "", 1, {D11_46197, s2_46371}, 2))}; invoke(t85724, NM(16), SITE(54319), t85725, uint32_t(1)); }); }), get(e_46372, NM(459), SITE(54320)), listed({made(SHAPE(847), {TX(2), listed({({ const Value t85726 = D11_46197; ({ const Value t85727[] = {TX(3335), listed({TX(3336)}), made(SHAPE(852), {TX(3337)})}; invoke(t85726, NM(1261), SITE(54321), t85727, uint32_t(3)); }); })})})})});
}
// function 173913
Value w5807(const Call& c) { (void)c;   const Value s2_46541 = c.fn->held_()[0];  Value id2_46553 = c[0]; 
return Value(!truthy(get(element(get(s2_46541, NM(2181), SITE(54766)), id2_46553), NM(446), SITE(54767))));
}
// function 176077
Value w5946(const Call& c) { (void)c;     Value c2_47083 = c[0]; 
return Value(!truthy(get(c2_47083, NM(2337), SITE(57003))));
}
// function 176267
Value w5969(const Call& c) { (void)c;   const Value car3_47135 = c.fn->held_()[0];  Value l_47138 = c[0]; 
return f5968(get(l_47138, NM(1146), SITE(57230)));
}
// function 177424
Value w6053(const Call& c) { (void)c;     Value p2_47444 = c[0]; 
(void)({ const Value t89547 = p2_47444; ({ const Value t89548[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.03), TX(4145)}; invoke(t89547, NM(61), SITE(57828), t89548, uint32_t(5)); }); });
for (Walk t89549(listed({Value(0.12), Value(1.1)})); t89549.next();) { Value a2_47445 = t89549.now();
(void)({ const Value t89550 = p2_47444; ({ const Value t89551[] = {listed({listed({a2_47445, Value(0.0)}), listed({a2_47445, Value((-0.16))}), listed({add(a2_47445, Value(0.001)), Value(0.0)})}), TX(1842), Value(0.02)}; invoke(t89550, NM(117), SITE(57829), t89551, uint32_t(3)); }); });
}
return undefined;
}
// M7 177965
Value f6097(Value q2_47579, double left_47568) { 
return add(Value(left_47568), q2_47579);
}
// function 178352
Value w6129(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_47683 = truthy(c.fn->held_()[0]); const Value t_47685 = c.fn->held_()[1];  Value p2_47691 = c[0]; 
return (clu_47683 ? ({ const Value t90068[] = {p2_47691, made(SHAPE(1008), {Value(less(t_47685, Value(2.5), 1))})}; call(G.clutch_2449, undefined, t90068, uint32_t(2)); }) : ({ const Value t90069[] = {p2_47691}; call(G.gears_2486, undefined, t90069, uint32_t(1)); }));
}
// at 178407
Value w6151(const Call& c) { (void)c;   const Value at19_47748 = c.fn->held_()[0]; const Value a2_47746 = c.fn->held_()[1]; const Value c2_47732 = c.fn->held_()[2]; const double T1_47747 = num(c.fn->held_()[3]); const Value y02_47742 = c.fn->held_()[4]; const double y12_47743 = num(c.fn->held_()[5]); const bool swap4_47738 = truthy(c.fn->held_()[6]); const Value X_47741 = c.fn->held_()[7]; const double end2_47744 = num(c.fn->held_()[8]); const double mx_47745 = num(c.fn->held_()[9]); const Value up6_47740 = c.fn->held_()[10]; const Value i1_47736 = c.fn->held_()[11]; const Value i2_47737 = c.fn->held_()[12];  Value t_47764 = c[0]; 
if (less(t_47764, Value(8.7), 0)) {
return f6144(t_47764, T1_47747, y02_47742, y12_47743, swap4_47738, X_47741, end2_47744, c2_47732, mx_47745, up6_47740, i1_47736, i2_47737);
}
Value q2_47765 = ({ const Value t90185 = a2_47746; ({ const Value t90186[] = {t_47764}; invoke(t90185, NM(81), SITE(58240), t90186, uint32_t(1)); }); });
for (Walk t90187(get(q2_47765, NM(2426), SITE(58241))); t90187.next();) { Value m3_47766 = t90187.now();
if (equal(get(m3_47766, NM(425), SITE(58242)), TX(3155))) {
(void)({ const Value t90188 = get(c2_47732, NM(425), SITE(58243)); set(m3_47766, NM(425), t90188, SITE(58244)); t90188; });
}
}
return q2_47765;
}
// function 178826
Value w6180(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47881 = c[0]; 
(void)({ const Value t90523 = p2_47881; ({ const Value t90524[] = {Value(0.0), Value(0.0), Value(1.02), Value(0.46), TX(4340)}; invoke(t90523, NM(61), SITE(58412), t90524, uint32_t(5)); }); });
(void)({ const Value t90525 = G.HAM_6118; ({ const Value t90526[] = {Value(function(w6181, "", 2, {p2_47881}, 2))}; invoke(t90525, NM(21), SITE(58413), t90526, uint32_t(1)); }); });
return undefined;
}
// function 178847
Value w6186(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47891 = c[0]; 
return ({ const Value t90551[] = {p2_47891, made(SHAPE(1020), {TX(4360), TX(4361)})}; call(G.under9_6112, undefined, t90551, uint32_t(2)); });
}
// idle2 179193
Value f6202(Value t_47936, Value P15_47937, Value s2_47938) { 
Value l_47939 = listed({listed({TX(1124), made(SHAPE(185), {TX(1077), TX(4383)})}), listed({TX(1384), made(SHAPE(182), {TX(1142)})}), listed({TX(1212)}), listed({TX(509), made(SHAPE(182), {TX(1230)})}), listed({TX(636)}), listed({TX(1510)}), listed({TX(1445)})}); double q2_47940 = (num(t_47936) / 7.4); double i_47941 = std::floor(q2_47940); const Value t90679 = listOf(element(l_47939, ({ Value t90678 = add(Value((i_47941 * 3.0)), ({ const Value t90677 = get(s2_47938, NM(126), SITE(58474)); truthy(t90677) ? t90677 : Value(0.0); })); Jmod(num(t90678), num(lengthOf(l_47939, SITE(58475)))); }))); Value pose4_47942 = element(t90679, 0.0); Value o_47943 = element(t90679, 1.0);
return ({ Obj* t90680 = object(6); t90680->put(NM(425), TX(3160)); t90680->put(NM(7), get(P15_47937, NM(690), SITE(58476))); t90680->put(NM(361), pose4_47942); t90680->put(NM(174), Value(((q2_47940 - i_47941) * 7.4))); t90680->put(NM(370), Value(1.0)); copyInto(t90680, o_47943); Value{t90680}; });
}
Value w6202(const Call& c) { (void)c;  return Value(f6202(c[0], c[1], c[2])); }
// plan7 179532
Value f6229(Value i_48044, Value wide4_48045, Value G23_48046, Value q2_48047) { Globals& G = *now_; if (missing(wide4_48045)) wide4_48045 = Value(0.0); if (missing(q2_48047)) q2_48047 = Value(object()); 
Value A3_48048 = element(G.ART2_708, i_48044); double c2_48049 = (num(({ Value t90871 = get(A3_48048, NM(394), SITE(58588)); add(t90871, get(A3_48048, NM(166), SITE(58589))); })) / 2.0); double h4_48050 = ({ double t90872 = G.HALF7_6158; Jmax(t90872, (num(lengthOf(A3_48048, SITE(58590))) / 2.0)); }); double l_48051 = ((c2_48049 - h4_48050) - 0.22); double r4_48052 = ((c2_48049 + h4_48050) + 0.2); Value W9_48053 = Value(array()); Value D11_48055 = ({ Value t90874 = G.PLACES7_6162; element(t90874, ({ const Value t90873 = get(q2_48047, NM(1145), SITE(58591)); truthy(t90873) ? t90873 : TX(3336); })); });
if (equal(get(D11_48055, NM(83), SITE(58592)), TX(1110))) {
{
(void)f6230(TX(4396), (c2_48049 - 1.05), 1.42, TX(1534), made(SHAPE(287), {listed({Value(1.25), Value(1.0)})}), W9_48053);
(void)f6230(TX(4397), (c2_48049 + 0.62), 0.02, TX(1534), made(SHAPE(287), {listed({Value(0.86), Value(2.02)})}), W9_48053);
(void)f6230(TX(4398), (c2_48049 + 1.62), 1.1, TX(1534), made(SHAPE(287), {listed({Value(0.36), Value(0.46)})}), W9_48053);
(void)f6230(TX(1962), (c2_48049 + 0.34), 1.75, TX(1534), made(SHAPE(287), {listed({Value(0.2), Value(0.16)})}), W9_48053);
(void)f6230(TX(4399), (c2_48049 + 0.97), 2.2, TX(1534), made(SHAPE(287), {listed({Value(0.18), Value(0.28)})}), W9_48053);
(void)f6230(TX(1736), (l_48051 - 0.5), 0.0, TX(2605), made(SHAPE(287), {listed({Value(0.56), Value(1.07)})}), W9_48053);
(void)f6230(TX(4400), (r4_48052 + 0.02), 0.0, TX(2605), made(SHAPE(287), {listed({Value(0.24), Value(0.5)})}), W9_48053);
}
}
if (equal(get(D11_48055, NM(83), SITE(58593)), TX(4401))) {
{
(void)f6230(TX(4402), (c2_48049 - 1.5), 0.02, TX(1534), made(SHAPE(287), {listed({Value(2.7), Value(2.7)})}), W9_48053);
(void)f6230(TX(4403), (c2_48049 + 1.45), 1.9, TX(1534), made(SHAPE(287), {listed({Value(0.16), Value(0.16)})}), W9_48053);
(void)f6230(TX(2019), (r4_48052 - 0.05), 0.0, TX(2605), made(SHAPE(287), {listed({Value(1.15), Value(1.35)})}), W9_48053);
(void)f6230(TX(4404), (l_48051 - 0.5), 0.0, TX(2605), made(SHAPE(287), {listed({Value(0.36), Value(0.72)})}), W9_48053);
}
}
if (equal(get(D11_48055, NM(83), SITE(58594)), TX(628))) {
{
(void)f6230(TX(1962), (c2_48049 - 0.1), 2.12, TX(1534), made(SHAPE(287), {listed({Value(0.34), Value(0.22)})}), W9_48053);
(void)f6230(TX(2348), (l_48051 - 0.34), 0.0, TX(2605), made(SHAPE(287), {listed({Value(0.16), Value(0.95)})}), W9_48053);
(void)f6230(TX(4405), (r4_48052 + 0.15), 0.0, TX(2605), made(SHAPE(287), {listed({Value(0.78), Value(1.0)})}), W9_48053);
}
}
if (equal(get(D11_48055, NM(83), SITE(58595)), TX(3638))) {
{
(void)f6230(TX(4406), (r4_48052 - 0.35), 0.02, TX(2605), made(SHAPE(287), {listed({Value(2.2), Value(2.5)})}), W9_48053);
(void)f6230(TX(4407), (r4_48052 + 0.1), 0.0, TX(2605), made(SHAPE(287), {listed({Value(0.52), Value(0.4)})}), W9_48053);
(void)f6230(TX(1111), (l_48051 - 1.0), 0.02, TX(1534), made(SHAPE(287), {listed({Value(0.8), Value(1.3)})}), W9_48053);
}
}
return made(SHAPE(1034), {W9_48053, ({ const Value t90875 = global(NM(50), SITE(58596)); ({ const Value t90876[] = {({ const Value t90877 = W9_48053; ({ const Value t90878[] = {Value(function(w6231, "", 1, {}, 2))}; invoke(t90877, NM(16), SITE(58597), t90878, uint32_t(1)); }); })}; invoke(t90875, NM(1388), SITE(58598), t90876, uint32_t(1)); }); }), Value(l_48051), Value(r4_48052), Value(c2_48049), Value(1.0), ({ const Value t90879 = get(q2_48047, NM(1145), SITE(58599)); truthy(t90879) ? t90879 : TX(3336); }), Value((l_48051 - 0.72)), Value((l_48051 - 0.06)), (equal(get(D11_48055, NM(83), SITE(58600)), TX(1110)) ? listed({Value((c2_48049 - 2.35)), Value((c2_48049 + 2.45))}) : listed({Value((c2_48049 - 1.9)), Value((c2_48049 + 2.25))})), Value(Jmax((r4_48052 + 0.5), (c2_48049 + 2.95)))});
}
Value w6229(const Call& c) { (void)c;  return Value(f6229(c[0], c[1], c[2], c[3])); }
// function 179799
Value w6267(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_48076 = c.fn->held_()[0];  Value p2_48184 = c[0]; 
(void)({ const Value t91407 = p2_48184; ({ const Value t91408[] = {Value(0.26), Value(0.32), Value(0.5)}; invoke(t91407, NM(239), SITE(58856), t91408, uint32_t(3)); }); });
(void)({ const Value t91409 = p2_48184; ({ const Value t91410[] = {Value(0.0), Value(0.0), Value(0.52), Value(0.3), ({ const Value t91411[] = {TX(4473)}; call(dim15_48076, undefined, t91411, uint32_t(1)); }), G.INK12_6153, Value(0.03)}; invoke(t91409, NM(61), SITE(58857), t91410, uint32_t(7)); }); });
(void)({ const Value t91412 = p2_48184; ({ const Value t91413[] = {Value((-0.02)), Value(0.28), Value(0.56), Value(0.1), ({ const Value t91414[] = {TX(4474)}; call(dim15_48076, undefined, t91414, uint32_t(1)); }), G.INK12_6153, Value(0.02)}; invoke(t91412, NM(61), SITE(58858), t91413, uint32_t(7)); }); });
(void)({ const Value t91415 = p2_48184; ({ const Value t91416[] = {TX(4475), Value(0.26), Value(0.1), Value(0.07), ({ const Value t91417[] = {TX(4474)}; call(dim15_48076, undefined, t91417, uint32_t(1)); })}; invoke(t91415, NM(174), SITE(58859), t91416, uint32_t(5)); }); });
return undefined;
}
// function 180475
Value w6306(const Call& c) { Globals& G = *now_; (void)c;   const Value H7_48235 = c.fn->held_()[0];  Value p2_48303 = c[0]; 
if (truthy(({ const Value t91850[] = {H7_48235, TX(2020)}; call(G.has9_6188, undefined, t91850, uint32_t(2)); }))) {
{
(void)({ const Value t91851[] = {p2_48303}; call(G.bench_2459, undefined, t91851, uint32_t(1)); });
if (!truthy(({ const Value t91852[] = {H7_48235, TX(4497)}; call(G.has9_6188, undefined, t91852, uint32_t(2)); }))) {
(void)({ const Value t91853[] = {p2_48303}; call(G.under10_6193, undefined, t91853, uint32_t(1)); });
}
}
} else {
(void)({ const Value t91854[] = {p2_48303}; call(G.trestle_6192, undefined, t91854, uint32_t(1)); });
}
return undefined;
}
// view 181666
Value w6395(const Call& c) { Globals& G = *now_; (void)c;   const double t1_48516 = num(c.fn->held_()[0]); const Value P15_48514 = c.fn->held_()[1];  Value t_48528 = c[0]; 
return (less(t_48528, Value(t1_48516), 0) ? listed({({ const Value t92544[] = {Value((num(get(P15_48514, NM(186), SITE(59451))) - 1.4)), Value((num(get(P15_48514, NM(186), SITE(59452))) - 0.3)), ({ const Value t92545[] = {t_48528, Value(2.0), Value(t1_48516)}; call(G.S37_6224, undefined, t92545, uint32_t(3)); })}; call(G.mix24_6219, undefined, t92544, uint32_t(3)); }), Value(1.15), Value(1.42)}) : listed({Value((num(get(P15_48514, NM(186), SITE(59453))) - 0.2)), Value(1.15), Value(1.35)}));
}
// at 181777
Value w6413(const Call& c) { Globals& G = *now_; (void)c;   const double t0_48587 = num(c.fn->held_()[0]); const double t1_48588 = num(c.fn->held_()[1]); const Value X_48586 = c.fn->held_()[2]; const Value G23_48585 = c.fn->held_()[3]; const Value d_48583 = c.fn->held_()[4]; const Value f3_48590 = c.fn->held_()[5];  Value t_48593 = c[0]; 
bool run9_48594 = less(t_48593, Value(0.6), 1); double down5_48595 = ({ double t92643 = (Jpow(num(({ const Value t92641[] = {Value(((num(t_48593) - t0_48587) / (t1_48588 - t0_48587)))}; call(G.clamp51_6220, undefined, t92641, uint32_t(1)); })), 2.0) * 0.85); (t92643 + (0.15 * num(({ const Value t92642[] = {t_48593, Value((t0_48587 - 0.4)), Value(t0_48587)}; call(G.S37_6224, undefined, t92642, uint32_t(3)); })))); }); double bump3_48596 = (Jmax(0.0, (1.0 - (std::fabs(((num(t_48593) - t1_48588) - 0.1)) * 10.0))) * 0.012); Value a2_48597 = ({ const Value t92644[] = {Value((-0.05)), Value(G.CHIN_6245), Value(down5_48595)}; call(G.mix24_6219, undefined, t92644, uint32_t(3)); }); Value y_48598 = ({ Value t92645 = listed({listed({Value(0.0), X_48586, TX(1212)}), listed({Value(t0_48587), X_48586, TX(1385)}), listed({Value(9.6), X_48586, TX(509)}), listed({Value(10.4), Value((num(X_48586) - 0.5)), TX(1237)}), listed({Value(12.0), Value((num(X_48586) - 0.5)), TX(509)}), listed({Value(13.3), Value((num(get(G23_48585, NM(186), SITE(59527))) - 0.1)), TX(4670)}), listed({Value(14.6), Value((num(get(G23_48585, NM(186), SITE(59528))) - 0.1)), TX(1240)})}); f6115(t_48593, TX(3155), t92645, made(SHAPE(273), {Value((-1.0))})); }); Value z_48599 = ({ Value t92646 = listed({listed({Value(0.0), add(X_48586, Value(0.85)), TX(1399)}), listed({Value((t0_48587 + 0.4)), add(X_48586, Value(0.85)), TX(1132)}), listed({Value(8.6), add(X_48586, Value(0.85)), TX(1212)})}); f6115(t_48593, TX(3052), t92646, made(SHAPE(273), {Value((-1.0))})); });
return made(SHAPE(1056), {made(SHAPE(1057), {Value(true), Value(run9_48594), add(a2_48597, Value(bump3_48596)), Value((run9_48594 ? (0.014 * std::sin((num(t_48593) * 34.0))) : 0.0))}), listed({z_48599, y_48598}), listed({({ const Value t92647[] = {d_48583, G23_48585, add(a2_48597, Value(bump3_48596)), Value(0.0), Value((run9_48594 ? (0.01 * std::sin((num(t_48593) * 34.0))) : 0.0))}; call(G.ghost_6249, undefined, t92647, uint32_t(5)); })}), made(SHAPE(1058), {Value(Jmin(num(t_48593), 12.4)), Value(Jmax(0.0, (num(t_48593) - 11.85))), ({ const Value t92648[] = {t_48593, Value(7.0), Value(9.0)}; call(G.S37_6224, undefined, t92648, uint32_t(3)); })}), made(SHAPE(1059), {Value(less(t_48593, Value(12.4), 3))}), Value(function(w6414, "fx", 3, {Value(run9_48594), G23_48585, d_48583, t_48593, Value(t1_48588)}, 2)), listed({Value(function(w6415, "", 1, {t_48593, Value(t1_48588), G23_48585, f3_48590}, 2))})});
}
// function 181828
Value w6429(const Call& c) { Globals& G = *now_; (void)c;   const bool v_48638 = truthy(c.fn->held_()[0]); const Value G23_48637 = c.fn->held_()[1]; const Value t_48643 = c.fn->held_()[2];  Value p_48648 = c[0]; 
if (v_48638) {
(void)({ const Value t92718[] = {p_48648, Value((num(get(G23_48637, NM(2149), SITE(59600))) - 0.52)), ({ const Value t92719[] = {t_48643, Value(0.3), Value(4.0)}; call(G.S37_6224, undefined, t92719, uint32_t(3)); }), t_48643}; call(G.glitter_6255, undefined, t92718, uint32_t(4)); });
}
return undefined;
}
// view 181880
Value w6448(const Call& c) { (void)c;   const double mid6_48705 = num(c.fn->held_()[0]); const Value G23_48699 = c.fn->held_()[1];  Value t_48706 = c[0]; 
return ((less(t_48706, Value(4.2), 0) || less(t_48706, Value(8.4), 1)) ? listed({Value(mid6_48705), Value(1.2), Value(1.0)}) : listed({Value((num(get(G23_48699, NM(394), SITE(59644))) - 0.1)), Value(0.8), Value(2.6)}));
}
// fx 182101
Value w6524(const Call& c) { Globals& G = *now_; (void)c;   const Value run9_48909 = c.fn->held_()[0]; const Value G23_48897 = c.fn->held_()[1]; const Value t_48908 = c.fn->held_()[2];  Value x_48918 = c[0]; Value V5_48919 = c[1]; 
if (truthy(run9_48909)) {
(void)({ const Value t93192[] = {x_48918, V5_48919, G23_48897, Value(19.0), t_48908, Value(9.0), (less(t_48908, Value(13.0), 0) ? listed({Value(150.0), Value(156.0), Value(170.0)}) : listed({Value(186.0), Value(190.0), Value(196.0)})), Value(0.75)}; call(G.hazy_6240, undefined, t93192, uint32_t(8)); });
}
return undefined;
}
// at 182187
Value w6535(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_48968 = c.fn->held_()[0]; const double D11_48973 = num(c.fn->held_()[1]); const double A3_48970 = num(c.fn->held_()[2]); const Value px3_48976 = c.fn->held_()[3]; const Value from4_48967 = c.fn->held_()[4]; const Value way4_48974 = c.fn->held_()[5]; const double B14_48971 = num(c.fn->held_()[6]); const double C7_48972 = num(c.fn->held_()[7]); const Value col_48969 = c.fn->held_()[8]; const Value drip2_48977 = c.fn->held_()[9]; const double dy_48978 = num(c.fn->held_()[10]);  Value t_48980 = c[0]; 
Value sheet10_48981 = Value(function(w6536, "sheet10", 1, {G23_48968, t_48980, Value(D11_48973), Value(A3_48970)}, 2));
if (less(t_48980, Value(A3_48970), 0)) {
{
Value n3_48995 = ({ const Value t93297[] = {Value((num(t_48980) / 0.82))}; call(G.clamp52_6267, undefined, t93297, uint32_t(1)); }); Value m4_48996 = ({ Value t93298 = listed({listed({Value(0.0), px3_48976, TX(4392)})}); f6115(t_48980, TX(3159), t93298, made(SHAPE(273), {Value((-1.0))})); });
(void)({ double t93301 = ({ double t93299 = (num(px3_48976) - 0.5); (t93299 + (0.1 * std::sin((num(t_48980) * 11.0)))); }); double t93302 = ({ double t93300 = (truthy(get(G23_48968, NM(589), SITE(60029))) ? 0.62 : (num(get(G23_48968, NM(227), SITE(60028))) * 0.8)); (t93300 + (0.05 * std::sin((num(t_48980) * 7.0)))); }); f6116(m4_48996, Value(t93301), Value(t93302), made(SHAPE(1101), {Value(1.0), Value(0.12)})); });
return made(SHAPE(1102), {made(SHAPE(1103), {made(SHAPE(1104), {from4_48967, Value(array()), made(SHAPE(1105), {add(Value(0.25), n3_48995), Value(1.0)})})}), made(SHAPE(1106), {null}), listed({sheet10_48981}), listed({m4_48996})});
}
}
if (less(t_48980, Value(D11_48973), 0)) {
{
Value q2_48997 = ({ Obj* t93303 = object(2); copyInto(t93303, ({ const Value t93304 = way4_48974; ({ const Value t93305[] = {t_48980}; invoke(t93304, NM(81), SITE(60030), t93305, uint32_t(1)); }); })); t93303->put(NM(174), t_48980); Value{t93303}; }); Value m4_48998 = f6531(TX(3159), q2_48997, t_48980, 0.0, made(SHAPE(1107), {Value(1.0), TX(4724)})); Value go4_48999 = ({ const Value t93308 = ({ const Value t93306[] = {t_48980, Value((A3_48970 + 0.06)), Value((B14_48971 - 0.02))}; call(G.on8_6270, undefined, t93306, uint32_t(3)); }); truthy(t93308) ? t93308 : ({ const Value t93307[] = {t_48980, Value((C7_48972 + 0.06)), Value((D11_48973 - 0.04))}; call(G.on8_6270, undefined, t93307, uint32_t(3)); }); });
return made(SHAPE(1108), {made(SHAPE(1103), {made(SHAPE(1104), {from4_48967, get(q2_48997, NM(1064), SITE(60031)), made(SHAPE(1105), {Value(2.0), Value(1.0)})})}), made(SHAPE(1109), {Value(true), null}), listed({sheet10_48981}), listed({m4_48998}), listed({({ const Value t93309[] = {m4_48998, Value((num(get(G23_48968, NM(394), SITE(60032))) - 2.4)), Value(0.3), TX(4770)}; call(G.hose_6277, undefined, t93309, uint32_t(4)); })}), (truthy(go4_48999) ? ({ const Value t93310[] = {q2_48997, col_48969, Value(false)}; call(G.mist4_6276, undefined, t93310, uint32_t(3)); }) : null)});
}
}
double u_48982 = (num(t_48980) - D11_48973); Value run9_48983 = ({ const Value t93311[] = {Value(u_48982), Value(0.1), Value(1.0)}; call(G.S38_6269, undefined, t93311, uint32_t(3)); }); Value m3_48984 = ({ Value t93312 = listed({listed({Value(0.0), add(drip2_48977, Value(0.72)), TX(4244), made(SHAPE(182), {TX(1230)})}), listed({Value(0.62), add(drip2_48977, Value(0.72)), TX(1445)})}); f6115(Value(u_48982), TX(3159), t93312, made(SHAPE(1110), {Value((-1.0)), Value(0.0)})); });
if ((u_48982 < 0.55)) {
(void)f6116(m3_48984, add(drip2_48977, Value(0.2)), Value((dy_48978 + 0.12)), undefined);
}
Value deep4_48985 = glue({TX(218), ({ const Value t93314 = ({ const Value t93313[] = {col_48969}; call(G.rgb11_6274, undefined, t93313, uint32_t(1)); }); ({ const Value t93315[] = {Value(function(w6538, "", 1, {}, 2))}; invoke(t93314, NM(16), SITE(60033), t93315, uint32_t(1)); }); }), TX(4771)}); Value lit8_48986 = glue({TX(218), ({ const Value t93317 = ({ const Value t93316[] = {col_48969}; call(G.rgb11_6274, undefined, t93316, uint32_t(1)); }); ({ const Value t93318[] = {Value(function(w6539, "", 1, {}, 2))}; invoke(t93317, NM(16), SITE(60034), t93318, uint32_t(1)); }); }), TX(4772)});
return made(SHAPE(1111), {made(SHAPE(1103), {made(SHAPE(1104), {from4_48967, null, made(SHAPE(1105), {Value(2.0), Value(1.0)})})}), listed({sheet10_48981}), listed({m3_48984}), listed({Value(function(w6540, "", 1, {Value(dy_48978), run9_48983, G23_48968, drip2_48977, deep4_48985, lit8_48986}, 2))})});
}
// at 182500
Value w6598(const Call& c) { Globals& G = *now_; (void)c;   const bool engine3_49254 = truthy(c.fn->held_()[0]); const double y02_49256 = num(c.fn->held_()[1]); const double y12_49257 = num(c.fn->held_()[2]); const Value what_49249 = c.fn->held_()[3]; const Value c2_49248 = c.fn->held_()[4]; const Value mx_49258 = c.fn->held_()[5]; const double dir_49259 = num(c.fn->held_()[6]); const double F6_49253 = num(c.fn->held_()[7]); const Value X_49255 = c.fn->held_()[8]; const double up6_49252 = num(c.fn->held_()[9]); const bool lift6_49251 = truthy(c.fn->held_()[10]); const Value G23_49250 = c.fn->held_()[11];  Value t_49261 = c[0]; 
double down5_49262 = ({ Value t93807 = ({ const Value t93803[] = {t_49261, Value(0.8), Value(1.9)}; call(G.S39_6282, undefined, t93803, uint32_t(3)); }); (num(t93807) * (1.0 - (engine3_49254 ? 0.0 : ({ double t93806 = (0.5 * num(({ const Value t93804[] = {t_49261, Value(3.34), Value(3.66)}; call(G.S39_6282, undefined, t93804, uint32_t(3)); }))); (t93806 + (0.5 * num(({ const Value t93805[] = {t_49261, Value(3.78), Value(4.12)}; call(G.S39_6282, undefined, t93805, uint32_t(3)); })))); })))); }); Value y_49263 = ({ const Value t93808[] = {Value(y02_49256), Value(y12_49257), Value(down5_49262)}; call(G.mix26_6278, undefined, t93808, uint32_t(3)); }); Value show4_49264 = ({ const bool t93810 = equal(what_49249, TX(3007)); !t93810 ? Value(t93810) : ({ const Value t93809[] = {t_49261, Value(1.95), Value(3.25)}; call(G.on9_6283, undefined, t93809, uint32_t(3)); }); }); bool fresh5_49265 = less(t_49261, Value(2.6), 1); Value m3_49266 = ({ Value t93811 = get(c2_49248, NM(425), SITE(60306)); Value t93812 = listed({listed({Value(0.0), mx_49258, TX(283), made(SHAPE(182), {TX(4242)})}), listed({Value(0.85), mx_49258, TX(4392)}), listed({Value((equal(what_49249, TX(3007)) ? 1.95 : 2.2)), mx_49258, TX(509), made(SHAPE(182), {TX(1230)})}), listed({Value(3.3), mx_49258, TX(4392)}), listed({Value(4.2), mx_49258, (engine3_49254 ? TX(1212) : TX(283)), (engine3_49254 ? Value(object()) : made(SHAPE(182), {TX(4242)}))})}); f6115(t_49261, t93811, t93812, made(SHAPE(1125), {Value(dir_49259), Value(F6_49253)})); });
if ((engine3_49254 && less(t_49261, Value(4.2), 1))) {
} else {
if ((less(t_49261, Value(0.85), 0) || less(t_49261, Value(4.2), 1))) {
{
double e_49267 = (Jmin((y02_49256 + 0.06), (F6_49253 + 1.9)) + (0.035 * num(({ const Value t93813[] = {t_49261, Value((less(t_49261, Value(1.0), 0) ? 0.02 : 4.22))}; call(G.swing2_6059, undefined, t93813, uint32_t(2)); }))));
(void)f6116(m3_49266, Value((num(X_49255) - (dir_49259 * 0.22))), Value(e_49267), undefined);
}
} else {
if (!truthy(show4_49264)) {
(void)({ double t93814 = (num(X_49255) - (dir_49259 * (engine3_49254 ? 0.42 : 0.34))); Value t93815 = add(y_49263, Value(0.14)); f6116(m3_49266, Value(t93814), t93815, made(SHAPE(1013), {Value(1.0)})); });
} else {
{
(void)f6116(m3_49266, add(mx_49258, Value((dir_49259 * 0.34))), Value((F6_49253 + 1.42)), undefined);
(void)({ const Value t93816 = null; set(m3_49266, NM(84), t93816, SITE(60307)); t93816; });
}
}
}
}
return made(SHAPE(1135), {made(SHAPE(1136), {Value(up6_49252), Value(0.0)}), Value((lift6_49251 ? up6_49252 : 0.0)), Value(!lift6_49251), Value(array()), listed({m3_49266}), listed({Value(function(w6599, "", 1, {X_49255, Value(F6_49253), y_49263, Value(engine3_49254), G23_49250, Value(down5_49262), show4_49264, mx_49258, Value(dir_49259), Value(fresh5_49265)}, 2))})});
}
// fx 182594
Value w6625(const Call& c) { Globals& G = *now_; (void)c;   const Value arc2_49340 = c.fn->held_()[0]; const double wx_49336 = num(c.fn->held_()[1]); const double wy_49337 = num(c.fn->held_()[2]); const Value t_49339 = c.fn->held_()[3];  Value x_49343 = c[0]; Value V5_49344 = c[1]; Value X_49345 = c[2]; 
if (truthy(arc2_49340)) {
(void)({ const Value t93958[] = {x_49343, ({ const Value t93959[] = {Value(wx_49336)}; call(X_49345, undefined, t93959, uint32_t(1)); }), Value(({ Value t93960 = get(V5_49344, NM(8), SITE(60373)); (num(t93960) - (wy_49337 * num(get(V5_49344, NM(152), SITE(60374))))); })), get(V5_49344, NM(152), SITE(60375)), t_49339, Value(22.0), Value(0.7)}; call(G.sparks2_6044, undefined, t93958, uint32_t(7)); });
}
return undefined;
}
// planOf3 187872
Value f6775(Value raced3_49987, Value cups2_49988) { Globals& G = *now_; 
Value P15_49989 = made(SHAPE(1191), {Value(array()), listed({listed({Value(0.0), TX(3155)})}), Value(array()), listed({listed({Value(2.4), TX(4934), Value((-9.0)), Value(0.3), Value(0.85)})}), Value(0.0)}); Value H7_49990 = get(P15_49989, NM(1520), SITE(61237));
Box* t_49991 = box(Value(0.55));
(void)({ const Value t95097 = H7_49990; ({ const Value t95098[] = {({ Arr* t95099 = array(3); t95099->push(Value(0.1)); spread(t95099, G.OFF6_6537); t95099->push(TX(4935)); Value{t95099}; })}; invoke(t95097, NM(2), SITE(61238), t95098, uint32_t(1)); }); });
{ double n3_49992 = ({ double t95101 = G.WEEKS2_6539; (t95101 - G.LEFT3_6540); });
for (; ({ double t95102 = n3_49992; (t95102 < G.WEEKS2_6539); }); (n3_49992 = (n3_49992 + 1.0))) {
{
const Value t95104 = listOf(({ const Value t95103[] = {Value(n3_49992)}; call(G.cell2_6543, undefined, t95103, uint32_t(1)); })); Value x_49993 = element(t95104, 0.0); Value y_49994 = element(t95104, 1.0); Value W9_49995 = element(t95104, 2.0); Value h4_49996 = element(t95104, 3.0); double a2_49997 = (num(W9_49995) * 0.3); double b_49998 = (num(h4_49996) * 0.28);
(void)({ const Value t95105 = H7_49990; ({ const Value t95106[] = {listed({t_49991->v, Value((num(x_49993) - a2_49997)), add(y_49994, Value(b_49998)), TX(4935)}), listed({add(t_49991->v, Value(0.15)), add(x_49993, Value(a2_49997)), Value((num(y_49994) - b_49998)), TX(4935)}), listed({add(t_49991->v, Value(0.24)), add(x_49993, Value(a2_49997)), add(y_49994, Value(b_49998)), TX(4935)}), listed({add(t_49991->v, Value(0.39)), Value((num(x_49993) - a2_49997)), Value((num(y_49994) - b_49998)), TX(4935)})}; invoke(t95105, NM(2), SITE(61239), t95106, uint32_t(4)); }); });
(void)({ const Value t95107 = get(P15_49989, NM(707), SITE(61240)); ({ const Value t95108[] = {listed({t_49991->v, Value(n3_49992)})}; invoke(t95107, NM(2), SITE(61241), t95108, uint32_t(1)); }); });
(void)({ const Value t95109 = get(P15_49989, NM(2358), SITE(61242)); ({ const Value t95110[] = {listed({t_49991->v, TX(4825), Value(4.0), Value(0.75), Value(0.0), add(t_49991->v, Value(0.16))}), listed({add(t_49991->v, Value(0.24)), TX(4825), Value(3.0), Value(0.75), Value(0.0), add(t_49991->v, Value(0.4))})}; invoke(t95109, NM(2), SITE(61243), t95110, uint32_t(2)); }); });
(void)(t_49991->v = ({ Value t95111 = t_49991->v; add(t95111, Value(G.STEP19_6541)); }));
}
} }
(void)(t_49991->v = add(t_49991->v, Value(0.05)));
(void)({ const Value t95112 = H7_49990; ({ const Value t95113[] = {({ Arr* t95114 = array(3); t95114->push(t_49991->v); spread(t95114, G.OFF6_6537); t95114->push(Value(0.0)); Value{t95114}; })}; invoke(t95112, NM(2), SITE(61244), t95113, uint32_t(1)); }); });
if (truthy(raced3_49987)) {
{
(void)({ const Value t95115 = H7_49990; ({ const Value t95116[] = {({ Arr* t95117 = array(3); t95117->push(add(t_49991->v, Value(0.05))); spread(t95117, G.OFF6_6537); t95117->push(TX(4936)); Value{t95117}; }), listed({add(t_49991->v, Value(0.7)), add(element(G.NAIL_6536, 0.0), Value(0.004)), add(element(G.NAIL_6536, 1.0), Value(0.016)), Value(0.0)}), listed({add(t_49991->v, Value(1.0)), add(element(G.NAIL_6536, 0.0), Value(0.05)), add(element(G.NAIL_6536, 1.0), Value(0.05)), Value(0.0)}), ({ Arr* t95118 = array(3); t95118->push(add(t_49991->v, Value(1.4))); spread(t95118, G.OFF6_6537); t95118->push(Value(0.0)); Value{t95118}; })}; invoke(t95115, NM(2), SITE(61245), t95116, uint32_t(4)); }); });
(void)({ const Value t95119 = add(t_49991->v, Value(0.7)); set(P15_49989, NM(2514), t95119, SITE(61246)); t95119; });
(void)({ const Value t95120 = get(P15_49989, NM(2358), SITE(61247)); ({ const Value t95121[] = {listed({get(P15_49989, NM(2514), SITE(61248)), TX(1142), Value(2.0), Value(0.9)}), listed({add(get(P15_49989, NM(2514), SITE(61249)), Value(0.05)), TX(4714), Value((-5.0)), Value(0.9)})}; invoke(t95120, NM(2), SITE(61250), t95121, uint32_t(2)); }); });
(void)(t_49991->v = add(t_49991->v, Value(1.4)));
}
}
if (truthy(cups2_49988)) {
{
(void)({ const Value t95122 = H7_49990; ({ const Value t95123[] = {({ Arr* t95124 = array(3); t95124->push(add(t_49991->v, Value(0.1))); spread(t95124, G.OFF6_6537); t95124->push(TX(1077)); Value{t95124}; }), listed({add(t_49991->v, Value(1.1)), add(element(G.CUP_6538, 0.0), Value(0.04)), add(element(G.CUP_6538, 1.0), Value(0.012)), TX(1077)}), listed({add(t_49991->v, Value(1.3)), add(element(G.CUP_6538, 0.0), Value(0.04)), element(G.CUP_6538, 1.0), Value(0.0)}), listed({add(t_49991->v, Value(1.55)), add(element(G.CUP_6538, 0.0), Value(0.1)), add(element(G.CUP_6538, 1.0), Value(0.08)), Value(0.0)}), ({ Arr* t95125 = array(3); t95125->push(add(t_49991->v, Value(2.1))); spread(t95125, G.OFF6_6537); t95125->push(Value(0.0)); Value{t95125}; })}; invoke(t95122, NM(2), SITE(61251), t95123, uint32_t(5)); }); });
(void)({ const Value t95126 = add(t_49991->v, Value(1.3)); set(P15_49989, NM(76), t95126, SITE(61252)); t95126; });
(void)({ const Value t95127 = get(P15_49989, NM(2358), SITE(61253)); ({ const Value t95128[] = {listed({get(P15_49989, NM(76), SITE(61254)), TX(4709), Value((-2.0)), Value(0.4)})}; invoke(t95127, NM(2), SITE(61255), t95128, uint32_t(1)); }); });
(void)(t_49991->v = add(t_49991->v, Value(2.1)));
(void)({ const Value t95129 = t_49991->v; set(P15_49989, NM(1326), t95129, SITE(61256)); t95129; });
(void)({ const Value t95130 = G.FIRE_6545; ({ const Value t95131[] = {Value(function(w6776, "", 2, {P15_49989, Value(reinterpret_cast<uint64_t>(t_49991), 0)}, 2))}; invoke(t95130, NM(21), SITE(61257), t95131, uint32_t(1)); }); });
(void)({ const Value t95132 = get(P15_49989, NM(2358), SITE(61258)); ({ const Value t95133[] = {listed({add(t_49991->v, Value(0.7)), TX(1239), Value((-3.0)), Value(0.3), Value(0.85)})}; invoke(t95132, NM(2), SITE(61259), t95133, uint32_t(1)); }); });
(void)(t_49991->v = add(t_49991->v, Value(5.6)));
}
} else {
{
(void)({ const Value t95134 = get(P15_49989, NM(2358), SITE(61260)); ({ const Value t95135[] = {listed({add(t_49991->v, Value(0.9)), TX(4685), Value(0.0), Value(0.15), Value(0.85)})}; invoke(t95134, NM(2), SITE(61261), t95135, uint32_t(1)); }); });
(void)(t_49991->v = add(t_49991->v, Value(2.2)));
}
}
(void)({ const double t95136 = Jmax(num(t_49991->v), 8.4); set(P15_49989, NM(101), Value(t95136), SITE(61262)); t95136; });
return P15_49989;
}
// DAWN 191141
Value f6798(double go4_50109) { 
return made(SHAPE(1199), {Value(7.4), Value(0.6), listed({Value(178.0), Value(160.0), Value(172.0)}), listed({listed({Value(6.4), Value(1.4), Value(4.0), Value(2.2), listed({Value(255.0), Value(196.0), Value(140.0)}), Value(0.45)})}), ((go4_50109 == 1.0) ? listed({listed({Value(0.3), TX(1586), Value((-4.0)), Value(0.4)}), listed({Value(1.2), TX(5031), Value((-2.0)), Value(0.6)}), listed({Value(2.6), TX(5031), Value((-8.0)), Value(0.9), Value(0.4)})}) : listed({listed({Value(0.5), TX(5032), Value((-14.0)), Value(0.3), Value(0.7)}), listed({Value(2.5), TX(5033), Value((-16.0)), Value(0.8), Value(0.7)})})), Value(function(w6799, "back", 3, {}, 2)), Value(function(w6800, "live", 3, {Value(go4_50109)}, 2))});
}
// ourCar 192427
Value f6801(Value sim_50121, Value info_50122, Value body3_50123) { Globals& G = *now_; 
Value b_50124 = ({ const Value t95453[] = {get(sim_50121, NM(532), SITE(61492))}; call(G.bodyOf_127, undefined, t95453, uint32_t(1)); }); double up6_50126 = (truthy(({ const Value t95457 = ({ const Value t95456 = ({ const bool t95455 = !equal(b_50124, get(sim_50121, NM(532), SITE(61493))); !t95455 ? Value(t95455) : body3_50123; }); !truthy(t95456) ? t95456 : f6802(body3_50123); }); !truthy(t95457) ? t95457 : f6802(info_50122); })) ? ({ Value t95454 = f6802(info_50122); (num(t95454) / num(f6802(body3_50123))); }) : 1.0);
return made(SHAPE(1207), {b_50124, ({ const Value t95464 = ({ Value t95459; t95459 = ({ const Value t95460 = get(info_50122, NM(1274), SITE(61494)); if (t95460.none()) goto L95458; get(t95460, NM(2529), SITE(61495)); }); L95458: t95459; }); truthy(t95464) ? t95464 : ({ Value t95462; t95462 = ({ const Value t95463 = f5451(b_50124); if (t95463.none()) goto L95461; get(t95463, NM(2011), SITE(61496)); }); L95461: t95462; }); }), Value((Jround(((({ Value t95469 = get(sim_50121, NM(449), SITE(61497)); (num(t95469) * num(({ const Value t95468 = ({ Value t95466; t95466 = ({ const Value t95467 = get(sim_50121, NM(76), SITE(61498)); if (t95467.none()) goto L95465; get(t95467, NM(2070), SITE(61499)); }); L95465: t95466; }); truthy(t95468) ? t95468 : Value(1.0); }))); }) * up6_50126) * 1000.0)) / 1000.0)), get(sim_50121, NM(91), SITE(61500))});
}
// endTrial 194478
Value f6835(Value stop2_50206) { Globals& G = *now_; 
if (!truthy(G.trial_6822)) {
return undefined;
}
(void)({ const Value t95753[] = {G.trial_6822}; call(global(NM(2556), SITE(61853)), undefined, t95753, uint32_t(1)); });
(void)(G.trial_6822 = Value(0.0));
(void)({ const Value t95754 = G.host4_6773; ({ const Value t95755[] = {TX(1600), made(SHAPE(107), {Value(false)})}; invoke(t95754, NM(2539), SITE(61854), t95755, uint32_t(2)); }); });
(void)({ const Value t95756 = G.host4_6773; ({ const Value t95757[] = {TX(5054), made(SHAPE(1217), {Value(0.0), Value(0.0), Value(0.0)})}; invoke(t95756, NM(2539), SITE(61855), t95757, uint32_t(2)); }); });
if (truthy(stop2_50206)) {
(void)({ const Value t95758 = G.host4_6773; ({ const Value t95759[] = {TX(2824), made(SHAPE(107), {Value(false)})}; invoke(t95758, NM(2539), SITE(61856), t95759, uint32_t(2)); }); });
}
return undefined;
}
// free3 197859
Value f6909(Value t_50463) { Globals& G = *now_; 
(void)({ Value t97019 = get(G.HUD_71, NM(563), SITE(63199)); ({ const Value t97018 = ({ const Value t97017 = TX(2); set(get(G.HUD_71, NM(563), SITE(63197)), NM(359), t97017, SITE(63198)); t97017; }); set(t97019, NM(507), t97018, SITE(63200)); t97018; }); });
(void)({ const Value t97020[] = {(equal(get(G.S43_6792, NM(1230), SITE(63201)), TX(52)) ? call(G.rivalData_6825, undefined, nullptr, uint32_t(0)) : null)}; call(G.beside7_7195, undefined, t97020, uint32_t(1)); });
if (equal(get(G.S43_6792, NM(1230), SITE(63202)), TX(3063))) {
{
(void)({ Value t97023 = G.ck_7193; ({ const Value t97022 = ({ const Value t97021 = TX(2); set(G.cs_7194, NM(109), t97021, SITE(63203)); t97021; }); set(t97023, NM(109), t97022, SITE(63204)); t97022; }); });
return undefined;
}
}
if (equal(get(G.S43_6792, NM(1230), SITE(63205)), TX(2386))) {
{
Value b_50464 = get(G.stage_6785, NM(2086), SITE(63206));
(void)({ Value t97027 = G.ck_7193; ({ const Value t97026 = (truthy(b_50464) ? glue({({ const Value t97024 = G.U_21; ({ const Value t97025[] = {TX(2824), element(element(b_50464, 0.0), 1.0)}; invoke(t97024, NM(103), SITE(63207), t97025, uint32_t(2)); }); }), TX(2861), element(element(b_50464, 0.0), 0.0)}) : TX(2)); set(t97027, NM(109), t97026, SITE(63208)); t97026; }); });
(void)({ Value t97031 = G.cs_7194; ({ const Value t97030 = (truthy(b_50464) ? glue({({ const Value t97028 = G.U_21; ({ const Value t97029[] = {TX(2827), element(element(b_50464, 1.0), 1.0)}; invoke(t97028, NM(103), SITE(63209), t97029, uint32_t(2)); }); }), TX(2861), element(element(b_50464, 1.0), 0.0)}) : TX(2)); set(t97031, NM(109), t97030, SITE(63210)); t97030; }); });
return undefined;
}
}
(void)({ Value t97036 = G.ck_7193; ({ const Value t97035 = (!looseEqual(get(G.trip3_7196, NM(219), SITE(63214)), null) ? ({ Value t97034 = ({ const Value t97032 = get(G.trip3_7196, NM(219), SITE(63211)); ({ const Value t97033[] = {Value(2.0)}; invoke(t97032, NM(437), SITE(63212), t97033, uint32_t(1)); }); }); add(t97034, glue({TX(5252), Value((less(get(G.U_21, NM(152), SITE(63213)), Value(1.0), 0) ? 60.0 : 100.0))})); }) : TX(2)); set(t97036, NM(109), t97035, SITE(63215)); t97035; }); });
(void)({ Value t97040 = G.cs_7194; ({ const Value t97039 = (less(get(G.trip3_7196, NM(13), SITE(63219)), Value(1.0), 1) ? glue({TX(5253), ({ const Value t97037 = G.U_21; ({ const Value t97038[] = {get(G.trip3_7196, NM(13), SITE(63216))}; invoke(t97037, NM(296), SITE(63217), t97038, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(63218))}) : TX(2)); set(t97040, NM(109), t97039, SITE(63220)); t97039; }); });
return undefined;
}
// send 198373
Value w6917(const Call& c) { Globals& G = *now_; (void)c;     Value k_50534 = c[0]; Value v_50535 = c[1]; 
return ({ const Value t97880 = G.host4_6773; ({ const Value t97881[] = {TX(3010), made(SHAPE(1211), {k_50534, v_50535})}; invoke(t97880, NM(2539), SITE(64181), t97881, uint32_t(2)); }); });
}
// door4 198588
Value f6929() { Globals& G = *now_; 
(void)({ const Value t97924 = G.rum_7179; invoke(t97924, NM(757), SITE(64223), nullptr, uint32_t(0)); });
(void)call(G.quiet3_6334, undefined, nullptr, uint32_t(0));
(void)({ Value t97926 = G.S43_6792; ({ const Value t97925 = get(G.S43_6792, NM(1230), SITE(64224)); set(t97926, NM(545), t97925, SITE(64225)); t97925; }); });
(void)({ const bool t97928 = true; set(({ const Value t97927[] = {TX(5194)}; call(G.__6765, undefined, t97927, uint32_t(1)); }), NM(1167), Value(t97928), SITE(64226)); t97928; });
(void)({ const bool t97930 = false; set(({ const Value t97929[] = {TX(5193)}; call(G.__6765, undefined, t97929, uint32_t(1)); }), NM(1167), Value(t97930), SITE(64227)); t97930; });
(void)({ const bool t97931 = false; set(G.S43_6792, NM(2558), Value(t97931), SITE(64228)); t97931; });
(void)({ const bool t97933 = false; set(({ const Value t97932[] = {TX(5363)}; call(G.__6765, undefined, t97932, uint32_t(1)); }), NM(1167), Value(t97933), SITE(64229)); t97933; });
(void)({ const Value t97934 = get(G.body2_6766, NM(18), SITE(64230)); ({ const Value t97935[] = {TX(3561)}; invoke(t97934, NM(307), SITE(64231), t97935, uint32_t(1)); }); });
(void)({ const Value t97936 = G.host4_6773; ({ const Value t97937[] = {Value(true)}; invoke(t97936, NM(1577), SITE(64232), t97937, uint32_t(1)); }); });
(void)f6873();
(void)f6872();
(void)({ const Value t97938[] = {({ const Value t97939[] = {TX(5364)}; call(G.__6765, undefined, t97939, uint32_t(1)); })}; call(G.point_7161, undefined, t97938, uint32_t(1)); });
return undefined;
}
// chip 298
Value w6976(const Call& c) { Globals& G = *now_; (void)c;      
Value now4_50632 = ({ const Value t98187 = global(NM(218), SITE(64467)); invoke(t98187, NM(219), SITE(64468), nullptr, uint32_t(0)); });
if (truthy(({ Value t98189; t98189 = ({ const Value t98190 = get(G.CHIP_48, NM(514), SITE(64469)); if (t98190.none()) goto L98188; invoke(t98190, NM(441), SITE(64470), nullptr, uint32_t(0)); }); L98188: t98189; }))) {
{
(void)({ Value t98192; t98192 = ({ const Value t98193 = get(get(G.CHIP_48, NM(514), SITE(64471)), NM(2428), SITE(64472)); if (t98193.none()) goto L98191; ({ const Value t98194[] = {Value(false)}; invoke(t98193, NM(2649), SITE(64473), t98194, uint32_t(1)); }); }); L98191: t98192; });
(void)({ Value t98196 = G.CHIP_48; ({ const Value t98195 = ({ 0.0; undefined; }); set(t98196, NM(514), t98195, SITE(64474)); t98195; }); });
(void)({ Value t98198 = G.CHIP_48; ({ const Value t98197 = (((num(now4_50632) - num(get(G.CHIP_48, NM(1324), SITE(64476)))) > 60000.0) ? Value(1.0) : add(get(G.CHIP_48, NM(2139), SITE(64475)), Value(1.0))); set(t98198, NM(2139), t98197, SITE(64477)); t98197; }); });
(void)({ Value t98200 = G.CHIP_48; ({ const Value t98199 = add(now4_50632, Value((700.0 * Jpow(num(get(G.CHIP_48, NM(2139), SITE(64478))), 2.0)))); set(t98200, NM(81), t98199, SITE(64479)); t98199; }); });
}
}
if (((!truthy(get(G.CHIP_48, NM(220), SITE(64480))) || less(get(G.CHIP_48, NM(2139), SITE(64481)), Value(6.0), 1)) || less(now4_50632, get(G.CHIP_48, NM(81), SITE(64482)), 0))) {
return null;
}
if (({ Value t98201 = get(G.CHIP_48, NM(514), SITE(64483)); equal(t98201, ({ 0.0; undefined; })); })) {
{
(void)call(G.watch_29, undefined, nullptr, uint32_t(0));
(void)({ const Value t98202 = now4_50632; set(G.CHIP_48, NM(1324), t98202, SITE(64484)); t98202; });
(void)({ Value t98208 = G.CHIP_48; ({ const Value t98207 = ({ const Value t98203 = G.Flat_28; ({ const Value t98204[] = {({ const Value t98205 = global(NM(5), SITE(64485)); ({ const Value t98206[] = {TX(19)}; invoke(t98205, NM(41), SITE(64486), t98206, uint32_t(1)); }); })}; invoke(t98203, NM(222), SITE(64487), t98204, uint32_t(1)); }); }); set(t98208, NM(514), t98207, SITE(64488)); t98207; }); });
if (truthy(get(G.CHIP_48, NM(514), SITE(64489)))) {
{
(void)({ const Value t98209[] = {get(G.CHIP_48, NM(514), SITE(64490))}; call(G.passOn_50, undefined, t98209, uint32_t(1)); });
(void)({ const double t98210 = 0.0; set(G.CHIP_48, NM(1291), Value(t98210), SITE(64491)); t98210; });
}
} else {
if ((({ const Value t98211 = G.CHIP_48; const Value t98213 = get(t98211, NM(1291), SITE(64492)); const double t98214 = (num(t98213) + 1.0); set(t98211, NM(1291), Value(t98214), SITE(64493)); t98214; }) < 5.0)) {
{
(void)({ Value t98216 = G.CHIP_48; ({ const Value t98215 = ({ 0.0; undefined; }); set(t98216, NM(514), t98215, SITE(64494)); t98215; }); });
(void)({ Value t98218 = G.CHIP_48; ({ const Value t98217 = add(now4_50632, Value((1000.0 * Jpow(num(get(G.CHIP_48, NM(1291), SITE(64495))), 2.0)))); set(t98218, NM(81), t98217, SITE(64496)); t98217; }); });
(void)({ const Value t98219 = global(NM(2510), SITE(64497)); ({ const Value t98220[] = {add(TX(5380), get(G.CHIP_48, NM(1291), SITE(64498)))}; invoke(t98219, NM(32), SITE(64499), t98220, uint32_t(1)); }); });
return null;
}
}
}
}
}
return get(G.CHIP_48, NM(514), SITE(64500));
}
// metric 520
Value w7000(const Call& c) { (void)c;     Value car3_50709 = c[0]; 
return listed({listed({TX(2814), listed({listed({TX(2864), TX(2823), TX(2824), Value(0.0), get(car3_50709, NM(2532), SITE(64745))}), listed({TX(5385), TX(2826), TX(2827), Value(0.0), get(car3_50709, NM(2533), SITE(64746)), Value(0.0), Value(0.0), Value(((-num(get(car3_50709, NM(2533), SITE(64747)))) * 0.3))}), listed({TX(5386), TX(5387), TX(5388), Value(1.0), Value((equal(get(car3_50709, NM(2073), SITE(64748)), TX(1329)) ? 16.0 : 32.0)), Value(0.0), Value(0.0), Value((-4.0))}), listed({TX(5389), TX(5390), TX(5388), Value(0.0), get(car3_50709, NM(2534), SITE(64749))}), listed({TX(5391), TX(5392), TX(5114), Value(0.0), Value((equal(get(car3_50709, NM(2073), SITE(64750)), TX(1329)) ? 130.0 : 300.0))}), listed({TX(5393), TX(5394), TX(5395), Value(1.0), Value(40.0)}), listed({TX(5396), TX(5397), TX(5114), Value(1.0), Value(50.0)}), listed({TX(4548), TX(5398), TX(4548), Value(1.0), Value(32.0), Value(25.0), Value(29.0)})})}), listed({TX(5399), ({ Arr* t98438 = array(6); t98438->push((equal(get(car3_50709, NM(2073), SITE(64754)), TX(1329)) ? listed({TX(1666), TX(5400), TX(1666), Value(2.0), Value(1.1)}) : listed({TX(5228), TX(5401), TX(5228), Value(2.0), Value((num(get(car3_50709, NM(2070), SITE(64751))) * 1.8)), Value((num(get(car3_50709, NM(2070), SITE(64752))) * 1.12)), Value((num(get(car3_50709, NM(2070), SITE(64753))) * 1.35))}))); spread(t98438, (equal(get(car3_50709, NM(2073), SITE(64755)), TX(2876)) ? listed({listed({TX(5402), TX(5403), TX(5404), Value(0.0), Value(170.0)})}) : Value(array()))); t98438->push(listed({TX(2681), TX(5405), TX(5406), Value(0.0), Value((num(get(car3_50709, NM(2532), SITE(64756))) * 1.25))})); t98438->push(listed({TX(54), TX(5407), TX(5406), Value(1.0), Value((num(get(car3_50709, NM(2532), SITE(64757))) * 0.09))})); t98438->push(listed({TX(5408), TX(5409), TX(5324), Value(1.0), ({ const Value t98442 = ({ Value t98440; t98440 = ({ const Value t98441 = get(car3_50709, NM(752), SITE(64758)); if (t98441.none()) goto L98439; get(t98441, NM(130), SITE(64759)); }); L98439: t98440; }); truthy(t98442) ? t98442 : Value(60.0); })})); spread(t98438, (less(({ Value t98444; t98444 = ({ const Value t98445 = get(car3_50709, NM(2359), SITE(64760)); if (t98445.none()) goto L98443; get(t98445, NM(2304), SITE(64761)); }); L98443: t98444; }), Value(0.0), 1) ? listed({listed({TX(1262), TX(5410), TX(5114), Value(0.0), Value(100.0)})}) : Value(array()))); Value{t98438}; })}), listed({TX(3551), ({ const Value t98446 = listed({listed({TX(5411), TX(5412), TX(5297), Value(0.0), Value(1100.0), Value(960.0), Value(1040.0)}), listed({TX(5413), TX(5414), TX(5297), Value(0.0), Value(160.0), Value(120.0), Value(135.0), Value(40.0)}), listed({TX(5415), TX(5416), TX(5388), Value(1.0), Value(7.0)}), listed({TX(5417), TX(5418), TX(5297), Value(0.0), Value(130.0), Value(106.0), Value(115.0), Value(40.0)})}); ({ const Value t98447[] = {Value(function(w7001, "", 1, {car3_50709}, 2))}; invoke(t98446, NM(70), SITE(64762), t98447, uint32_t(1)); }); })}), listed({TX(5419), listed({listed({TX(5420), TX(5421), TX(5422), Value(0.0), get(car3_50709, NM(2536), SITE(64763))}), listed({TX(3025), TX(5423), TX(5114), Value(0.0), Value(100.0), Value(25.0), Value(60.0), Value((-100.0)), Value(100.0)}), listed({TX(5424), TX(5161), TX(5297), Value(0.0), Value(500.0), Value(300.0), Value(420.0)}), listed({TX(5425), TX(5426), TX(5427), Value(0.0), get(car3_50709, NM(2006), SITE(64764))}), listed({TX(5428), TX(5429), TX(5430), Value(0.0), Value(900.0)})})}), listed({TX(5431), listed({listed({TX(199), TX(5432), TX(199), Value(2.0), Value(1.6), Value(0.0), Value(0.0), Value((-1.6))}), listed({TX(5433), TX(5434), TX(5297), Value(0.0), Value(220.0), Value(130.0), Value(165.0), Value(20.0)}), listed({TX(5435), TX(5436), TX(5297), Value(0.0), Value(900.0), Value(430.0), Value(650.0), Value(20.0)}), listed({TX(3303), TX(5437), TX(5114), Value(0.0), Value(100.0)})})})});
}
// function 563
Value w7011(const Call& c) { (void)c;     Value a2_50737 = c[0]; Value i_50738 = c[1]; 
return add(a2_50737, Value((truthy(get(i_50738, NM(126), SITE(64810))) ? 0.72 : 1.0)));
}
// few 723
Value w7030(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t98641 = ({ const Value t98638 = ({ const bool t98636 = (equal(get(G.HUD_71, NM(474), SITE(64951)), Value(1.0)) || equal(get(G.HUD_71, NM(474), SITE(64952)), Value(2.0))); !t98636 ? Value(t98636) : call(G.there_69, undefined, nullptr, uint32_t(0)); }); !truthy(t98638) ? t98638 : ({ const Value t98637 = get(G.upright_67, NM(2579), SITE(64953)); truthy(t98637) ? t98637 : get(G.low_68, NM(2579), SITE(64954)); }); }); !truthy(t98641) ? t98641 : Value(!truthy(({ const Value t98639 = get(get(global(NM(5), SITE(64955)), NM(6), SITE(64956)), NM(18), SITE(64957)); ({ const Value t98640[] = {TX(5117)}; invoke(t98639, NM(2097), SITE(64958), t98640, uint32_t(1)); }); }))); });
}
// function 1117
Value w7109(const Call& c) { (void)c;   const Value all6_51093 = c.fn->held_()[0]; const double ch2_51099 = num(c.fn->held_()[1]); const double foot8_51103 = num(c.fn->held_()[2]); const double fs_51102 = num(c.fn->held_()[3]); const double over25_51104 = num(c.fn->held_()[4]); const Value cw_51098 = c.fn->held_()[5]; const Value row9_51097 = c.fn->held_()[6]; const Value h4_51095 = c.fn->held_()[7]; const double L5_51096 = num(c.fn->held_()[8]); const Value w_51094 = c.fn->held_()[9]; const double y02_51100 = num(c.fn->held_()[10]);  Value b_51119 = c[0]; 
return ({ const Value t99291 = all6_51093; ({ const Value t99292[] = {Value(function(w7110, "", 2, {Value(ch2_51099), Value(foot8_51103), b_51119, Value(fs_51102), Value(over25_51104), cw_51098, row9_51097, h4_51095, Value(L5_51096), w_51094, Value(y02_51100)}, 2))}; invoke(t99291, NM(21), SITE(65539), t99292, uint32_t(1)); }); });
}
// constructor 1363
Value w7137(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_51291 = c[0]; 
(void)({ const Value t99693 = ({ const Value t99692[] = {el2_51291}; construct(G.Surface_53, t99692, uint32_t(1)); }); set(self, NM(103), t99693, SITE(65866)); t99693; });
return self;
}
// max 1614
Value w7177(const Call& c) { (void)c;     Value r4_51513 = c[0]; 
return Value(((std::ceil(((num(r4_51513) * 1.12) / 1000.0)) * 1000.0) + 1000.0));
}
// live 2135
Value w7214(const Call& c) { (void)c;   const Value clk2_51378 = c.fn->held_()[0]; const Value clamp66_51380 = c.fn->held_()[1]; const Value water5_51383 = c.fn->held_()[2]; const Value fuel2_51384 = c.fn->held_()[3]; const Value LEAN4_51394 = c.fn->held_()[4]; const Value SOFT11_51396 = c.fn->held_()[5]; const Value TOP17_51400 = c.fn->held_()[6]; const Value bodyOf3_51390 = c.fn->held_()[7]; const Value U2_51389 = c.fn->held_()[8];  Value p_51751 = c[0]; Value S44_51752 = c[1]; Value D11_51753 = c[2]; Value v_51754 = c[3]; 
Value t_51755 = get(v_51754, NM(174), SITE(66563)); Value R6_51756 = TX(5767);
(void)({ const Value t100797 = p_51751; ({ const Value t100798[] = {Value(120.0), Value((-17.0)), ({ const Value t100799[] = {Value(((-52.0) + (104.0 * num(({ const Value t100800[] = {({ const Value t100801[] = {t_51755}; call(water5_51383, undefined, t100801, uint32_t(1)); })}; call(clamp66_51380, undefined, t100800, uint32_t(1)); })))))}; call(clk2_51378, undefined, t100799, uint32_t(1)); }), TX(1392), Value(25.0), Value(2.0), R6_51756, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t100797, NM(1520), SITE(66564), t100798, uint32_t(9)); }); });
(void)({ const Value t100802 = p_51751; ({ const Value t100803[] = {Value(120.0), Value((-17.0)), Value(4.6), TX(5754)}; invoke(t100802, NM(349), SITE(66565), t100803, uint32_t(4)); }); });
(void)({ const Value t100804 = p_51751; ({ const Value t100805[] = {Value(120.0), Value(36.0), ({ const Value t100806[] = {Value(((-52.0) + (104.0 * num(({ const Value t100807[] = {t_51755, D11_51753}; call(fuel2_51384, undefined, t100807, uint32_t(2)); })))))}; call(clk2_51378, undefined, t100806, uint32_t(1)); }), TX(1392), Value(25.0), Value(2.0), R6_51756, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t100804, NM(1520), SITE(66566), t100805, uint32_t(9)); }); });
(void)({ const Value t100808 = p_51751; ({ const Value t100809[] = {Value(120.0), Value(36.0), Value(4.6), TX(5754)}; invoke(t100808, NM(349), SITE(66567), t100809, uint32_t(4)); }); });
if (truthy(get(v_51754, NM(220), SITE(66568)))) {
{
(void)({ const Value t100810 = p_51751; ({ const Value t100811[] = {Value((-125.5)), Value(75.0), Value(15.0), Value(11.0), TX(5768)}; invoke(t100810, NM(120), SITE(66569), t100811, uint32_t(5)); }); });
(void)({ const Value t100812 = get(p_51751, NM(7), SITE(66570)); invoke(t100812, NM(35), SITE(66571), nullptr, uint32_t(0)); });
(void)({ const Value t100813 = get(p_51751, NM(7), SITE(66572)); ({ const Value t100814[] = {Value((-118.0)), Value(80.5)}; invoke(t100813, NM(187), SITE(66573), t100814, uint32_t(2)); }); });
(void)({ const Value t100815 = get(p_51751, NM(7), SITE(66574)); ({ const Value t100816[] = {Value((-0.16))}; invoke(t100815, NM(279), SITE(66575), t100816, uint32_t(1)); }); });
(void)({ const Value t100817 = p_51751; ({ const Value t100818[] = {Value((-11.0)), Value((-4.6)), Value(22.0), Value(9.2), TX(5769)}; invoke(t100817, NM(120), SITE(66576), t100818, uint32_t(5)); }); });
(void)({ const Value t100819 = get(p_51751, NM(7), SITE(66577)); invoke(t100819, NM(40), SITE(66578), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t100820 = p_51751; ({ const Value t100821[] = {Value((-138.0)), Value(80.5), Value(3.4), TX(5589), ({ const Value t100822 = get(v_51754, NM(220), SITE(66579)); !truthy(t100822) ? t100822 : Value(!truthy(get(t_51755, NM(2543), SITE(66580)))); }), TX(5590)}; invoke(t100820, NM(133), SITE(66581), t100821, uint32_t(6)); }); });
(void)f7160(p_51751, get(v_51754, NM(1119), SITE(66582)), Value(28.0), Value(30.0), 14.0, 3.0, TX(5515), TX(5522), SOFT11_51396);
(void)({ const Value t100823 = p_51751; ({ const Value t100824[] = {get(v_51754, NM(38), SITE(66583)), Value((-89.0)), Value(30.0), Value(16.0), ({ const Value t100825 = v_51754; ({ const Value t100826[] = {TX(5754), TX(5770)}; invoke(t100825, NM(190), SITE(66584), t100826, uint32_t(2)); }); }), ({ Obj* t100827 = object(2); copyInto(t100827, LEAN4_51394); t100827->put(NM(1961), Value(20.0)); Value{t100827}; })}; invoke(t100823, NM(2747), SITE(66585), t100824, uint32_t(6)); }); });
for (Walk t100828(listed({listed({Value(28.0), Value((-2.0)), ({ const Value t100830[] = {Value(((-126.0) + (252.0 * num(f7165(v_51754, f7161(D11_51753, TOP17_51400, bodyOf3_51390), clamp66_51380, U2_51389)))))}; call(clk2_51378, undefined, t100830, uint32_t(1)); })}), listed({Value((-89.0)), Value((-4.0)), ({ const Value t100831 = p_51751; ({ const Value t100832[] = {S44_51752, get(v_51754, NM(0), SITE(66586))}; invoke(t100831, NM(1510), SITE(66587), t100832, uint32_t(2)); }); })})})); t100828.next();) { const Value t100829 = listOf(t100828.now()); Value x_51757 = element(t100829, 0.0); Value y_51758 = element(t100829, 1.0); Value w_51759 = element(t100829, 2.0);
{
(void)({ const Value t100833 = p_51751; ({ const Value t100834[] = {x_51757, y_51758, w_51759, TX(5537), Value(51.0), Value(4.0), R6_51756, Value(0.0)}; invoke(t100833, NM(1520), SITE(66588), t100834, uint32_t(8)); }); });
(void)({ const Value t100835 = p_51751; ({ const Value t100836[] = {x_51757, y_51758, Value(9.5), TX(408)}; invoke(t100835, NM(349), SITE(66589), t100836, uint32_t(4)); }); });
(void)({ const Value t100837 = p_51751; ({ const Value t100838[] = {x_51757, y_51758, Value(9.5), Value(1.0), TX(5771)}; invoke(t100837, NM(48), SITE(66590), t100838, uint32_t(5)); }); });
}
}
return undefined;
}
// max 2657
Value w7256(const Call& c) { (void)c;      
return Value(10000.0);
}
// max 3068
Value w7290(const Call& c) { (void)c;     Value r4_52314 = c[0]; 
return Value((std::ceil(((num(r4_52314) * 1.1) / 1000.0)) * 1000.0));
}
// on 7928
Value w7723(const Call& c) { Globals& G = *now_; (void)c;     Value p_54634 = c[0]; Value v_54635 = c[1]; Value t_54636 = c[2]; Value c2_54637 = c[3]; 
Value I2_54638 = TX(6754); Value x_54639 = get(p_54634, NM(7), SITE(71537));
if (truthy(get(c2_54637, NM(158), SITE(71538)))) {
{
(void)({ const Value t108026 = x_54639; invoke(t108026, NM(119), SITE(71539), nullptr, uint32_t(0)); });
(void)({ const Value t108027 = x_54639; ({ const Value t108028[] = {Value((-7.7)), Value(3.6)}; invoke(t108027, NM(326), SITE(71540), t108028, uint32_t(2)); }); });
(void)({ const Value t108029 = x_54639; ({ const Value t108030[] = {Value((-7.7)), Value((-0.4))}; invoke(t108029, NM(276), SITE(71541), t108030, uint32_t(2)); }); });
(void)({ const Value t108031 = x_54639; ({ const Value t108032[] = {Value((-7.4)), Value((-2.8)), Value((-5.1)), Value((-3.2))}; invoke(t108031, NM(327), SITE(71542), t108032, uint32_t(4)); }); });
(void)({ const Value t108033 = x_54639; ({ const Value t108034[] = {Value(5.1), Value((-3.2))}; invoke(t108033, NM(276), SITE(71543), t108034, uint32_t(2)); }); });
(void)({ const Value t108035 = x_54639; ({ const Value t108036[] = {Value(7.4), Value((-2.8)), Value(7.7), Value((-0.4))}; invoke(t108035, NM(327), SITE(71544), t108036, uint32_t(4)); }); });
(void)({ const Value t108037 = x_54639; ({ const Value t108038[] = {Value(7.7), Value(3.6)}; invoke(t108037, NM(276), SITE(71545), t108038, uint32_t(2)); }); });
(void)({ const Value t108039 = x_54639; invoke(t108039, NM(277), SITE(71546), nullptr, uint32_t(0)); });
(void)({ const Value t108040 = get(c2_54637, NM(158), SITE(71547)); set(x_54639, NM(27), t108040, SITE(71548)); t108040; });
(void)({ const Value t108041 = x_54639; invoke(t108041, NM(204), SITE(71549), nullptr, uint32_t(0)); });
}
}
Value f3_54640 = ({ const Value t108042[] = {Value(((({ Value t108043 = get(v_54635, NM(0), SITE(71550)); (num(t108043) / num(get(v_54635, NM(24), SITE(71551)))); }) - 0.72) / 0.26))}; call(G.clamp3_188, undefined, t108042, uint32_t(1)); });
{ double i_54641 = 0.0;
for (; (i_54641 < 9.0); (i_54641 = (i_54641 + 1.0))) {
{
double a2_54642 = (M_PI * (0.12 + (0.095 * i_54641)));
if (({ double t108045 = (num(f3_54640) * 9.0); (t108045 > i_54641); })) {
(void)({ const Value t108046 = p_54634; ({ const Value t108047[] = {Value(((-std::cos(a2_54642)) * 9.0)), Value((1.6 - (std::sin(a2_54642) * 7.6))), Value(0.46), ((i_54641 < 4.0) ? TX(6757) : ((i_54641 < 7.0) ? TX(6758) : TX(5833)))}; invoke(t108046, NM(349), SITE(71552), t108047, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t108048[] = {p_54634, Value((-4.6)), Value((-2.2)), Value(9.2), Value(0.8), Value(({ Value t108049 = get(v_54635, NM(0), SITE(71553)); (num(t108049) / num(get(v_54635, NM(130), SITE(71554)))); })), I2_54638, TX(6759)}; call(G.bar_214, undefined, t108048, uint32_t(8)); });
(void)({ const Value t108050 = p_54634; ({ const Value t108051[] = {get(v_54635, NM(38), SITE(71555)), Value(0.0), Value(1.0), Value(2.9), I2_54638}; invoke(t108050, NM(2681), SITE(71556), t108051, uint32_t(5)); }); });
(void)({ const Value t108052 = p_54634; ({ const Value t108053[] = {({ const Value t108054 = G.U_21; ({ const Value t108055[] = {TX(5297), get(v_54635, NM(777), SITE(71557))}; invoke(t108054, NM(2681), SITE(71558), t108055, uint32_t(2)); }); }), Value((-4.9)), Value(0.4), Value(1.3), I2_54638}; invoke(t108052, NM(2681), SITE(71559), t108053, uint32_t(5)); }); });
(void)({ const Value t108056 = p_54634; ({ const Value t108057[] = {TX(5495), Value((-4.9)), Value(2.4), Value(0.8), I2_54638}; invoke(t108056, NM(2791), SITE(71560), t108057, uint32_t(5)); }); });
(void)({ const Value t108058 = p_54634; ({ const Value t108059[] = {({ const Value t108060 = G.U_21; ({ const Value t108061[] = {TX(5297), get(v_54635, NM(2544), SITE(71561))}; invoke(t108060, NM(2681), SITE(71562), t108061, uint32_t(2)); }); }), Value(4.9), Value(0.4), Value(1.3), I2_54638}; invoke(t108058, NM(2681), SITE(71563), t108059, uint32_t(5)); }); });
(void)({ const Value t108062 = p_54634; ({ const Value t108063[] = {TX(4147), Value(4.9), Value(2.4), Value(0.8), I2_54638}; invoke(t108062, NM(2791), SITE(71564), t108063, uint32_t(5)); }); });
return undefined;
}
// function 8076
Value w7754(const Call& c) { (void)c;   const Value gone2_54725 = c.fn->held_()[0];  Value c2_54727 = c[0]; 
return Value((equal(get(c2_54727, NM(152), SITE(71765)), TX(5463)) && !equal(c2_54727, gone2_54725)));
}
// function 8267
Value w7776(const Call& c) { (void)c;   const Value a2_54818 = c.fn->held_()[0]; const Value b_54819 = c.fn->held_()[1]; const Value f3_54820 = c.fn->held_()[2];  Value c2_54821 = c[0]; Value i_54822 = c[1]; 
Value p_54823 = element(a2_54818, i_54822); Value q2_54824 = ({ Value t108491; t108491 = ({ const Value t108492 = b_54819; if (t108492.none()) goto L108490; element(t108492, i_54822); }); L108490: t108491; });
if (!truthy(p_54823)) {
return undefined;
}
Value l_54825 = (((!truthy(q2_54824) || ({ Value t108495 = lengthOf(q2_54824, SITE(71997)); !equal(t108495, lengthOf(p_54823, SITE(71998))); })) || less(f3_54820, Value(0.004), 2)) ? p_54823 : ({ const Value t108493 = p_54823; ({ const Value t108494[] = {Value(function(w7777, "", 2, {q2_54824, f3_54820}, 2))}; invoke(t108493, NM(16), SITE(71996), t108494, uint32_t(1)); }); }));
Box* n3_54826 = box(Value(0.0));
if (truthy(get(c2_54821, NM(1288), SITE(71999)))) {
(void)({ const Value t108498 = ({ const Value t108496 = get(c2_54821, NM(1288), SITE(72000)); ({ const Value t108497[] = {Value(function(w7778, "", 0, {l_54825, Value(reinterpret_cast<uint64_t>(n3_54826), 0)}, 2))}; invoke(t108496, NM(16), SITE(72001), t108497, uint32_t(1)); }); }); set(c2_54821, NM(1288), t108498, SITE(72002)); t108498; });
}
Value col_54827 = element(l_54825, ({ const double t108499 = num(n3_54826->v); n3_54826->v = Value((t108499 + 1.0)); t108499; })); Value win3_54828 = element(l_54825, ({ const double t108500 = num(n3_54826->v); n3_54826->v = Value((t108500 + 1.0)); t108500; }));
if (truthy(get(c2_54821, NM(178), SITE(72003)))) {
(void)({ const Value t108501 = col_54827; set(c2_54821, NM(178), t108501, SITE(72004)); t108501; });
}
if (truthy(({ Value t108503; t108503 = ({ const Value t108504 = get(c2_54821, NM(154), SITE(72005)); if (t108504.none()) goto L108502; get(t108504, NM(178), SITE(72006)); }); L108502: t108503; }))) {
(void)({ const Value t108505 = win3_54828; set(get(c2_54821, NM(154), SITE(72007)), NM(178), t108505, SITE(72008)); t108505; });
}
if (truthy(({ Value t108507; t108507 = ({ const Value t108508 = get(c2_54821, NM(2799), SITE(72009)); if (t108508.none()) goto L108506; get(t108508, NM(178), SITE(72010)); }); L108506: t108507; }))) {
(void)({ Value t108512 = get(c2_54821, NM(2799), SITE(72014)); ({ const Value t108511 = ({ const Value t108509 = get(get(c2_54821, NM(2799), SITE(72011)), NM(178), SITE(72012)); ({ const Value t108510[] = {Value(function(w7779, "", 0, {l_54825, Value(reinterpret_cast<uint64_t>(n3_54826), 0)}, 2))}; invoke(t108509, NM(16), SITE(72013), t108510, uint32_t(1)); }); }); set(t108512, NM(178), t108511, SITE(72015)); t108511; }); });
}
return undefined;
}
// parts2 8912
Value w7856(const Call& c) { Globals& G = *now_; (void)c;     Value A3_55166 = c[0]; Value s2_55167 = c[1]; Value key7_55168 = c[2]; 
if (!truthy(A3_55166)) {
return G.START_252;
}
Value M7_55169 = get(A3_55166, NM(173), SITE(72973)); Value sky3_55170 = get(M7_55169, NM(544), SITE(72974)); double land2_55171 = ({ double t109484 = (0.67 * num(({ const Value t109482[] = {get(M7_55169, NM(450), SITE(72975)), Value((num(s2_55167) - 30.0)), add(s2_55167, Value(700.0)), Value(100.0)}; call(G.span_256, undefined, t109482, uint32_t(4)); }))); (t109484 + (0.33 * num(({ const Value t109483[] = {get(M7_55169, NM(53), SITE(72976)), Value((num(s2_55167) - 30.0)), add(s2_55167, Value(700.0)), Value(200.0)}; call(G.span_256, undefined, t109483, uint32_t(4)); })))); }); bool up6_55172 = less(get(M7_55169, NM(1974), SITE(72977)), Value(0.0), 1);
Value v_55173 = listed({Value((equal(get(M7_55169, NM(2866), SITE(72978)), null) ? 0.0 : 1.0)), Value((up6_55172 ? land2_55171 : 0.0)), (up6_55172 ? ({ const Value t109485[] = {get(M7_55169, NM(450), SITE(72979)), Value((num(s2_55167) - 30.0)), add(s2_55167, Value(260.0)), Value(100.0), G.built_257}; call(G.span_256, undefined, t109485, uint32_t(5)); }) : Value(0.0)), Value((!truthy(sky3_55170) ? 0.0 : (truthy(element(get(sky3_55170, NM(152), SITE(72981)), 0.0)) ? 1.0 : (0.96 * num(({ const Value t109486 = get(sky3_55170, NM(2867), SITE(72980)); truthy(t109486) ? t109486 : Value(0.0); })))))), Value((truthy(({ Value t109488; t109488 = ({ const Value t109491 = ({ const Value t109489 = get(M7_55169, NM(1516), SITE(72982)); ({ const Value t109490[] = {key7_55168}; invoke(t109489, NM(75), SITE(72983), t109490, uint32_t(1)); }); }); if (t109491.none()) goto L109487; get(t109491, NM(815), SITE(72984)); }); L109487: t109488; })) ? 1.0 : 0.0))});
if (truthy(get(get(A3_55166, NM(4), SITE(72985)), NM(457), SITE(72986)))) {
return ({ const Value t109492 = G.WORDS_251; ({ const Value t109493[] = {Value(function(w7857, "", 2, {v_55173}, 2))}; invoke(t109492, NM(16), SITE(72987), t109493, uint32_t(1)); }); });
}
return ({ const Value t109494 = G.WORDS_251; ({ const Value t109495[] = {Value(function(w7858, "", 2, {v_55173}, 2))}; invoke(t109494, NM(16), SITE(72988), t109495, uint32_t(1)); }); });
}
// zOf 9536
Value w7895(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55332 = c[0]; Value at19_55333 = c[1]; Value dir_55334 = c[2]; 
return (less(dir_55334, Value(0.0), 1) ? Value(({ double t109788 = G.OURS_289; (t109788 + (G.LANE_288 * num(at19_55333))); })) : ({ Value t109791 = ({ const Value t109789[] = {q2_55332}; call(G.base_295, undefined, t109789, uint32_t(1)); }); add(t109791, Value(({ double t109790 = G.LANE_288; (t109790 * ((-num(at19_55333)) - 1.0)); }))); }));
}
// event 9750
Value w7919(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_55395 = c[0]; Value t109921 = c[1]; if (t109921.undef()) t109921 = Value(0.0); Value a2_55396 = t109921; 
Value t_55397 = ({ const Value t109922 = get(self, NM(174), SITE(73228)); truthy(t109922) ? t109922 : Value(object()); });
if ((equal(e_55395, Value(1.0)) && (less(get(t_55397, NM(2876), SITE(73229)), Value(0.5), 1) || less(get(t_55397, NM(127), SITE(73230)), Value(0.12), 1)))) {
(void)({ const Value t109923 = self; ({ const Value t109924[] = {({ const Value t109925[] = {Value((0.5 + (1.5 * std::fabs(num(({ const Value t109926 = get(t_55397, NM(127), SITE(73231)); truthy(t109926) ? t109926 : Value(0.0); })))))), Value(0.5), Value(2.2)}; call(G.clamp4_264, undefined, t109925, uint32_t(3)); })}; invoke(t109923, NM(1080), SITE(73232), t109924, uint32_t(1)); }); });
} else {
if (equal(e_55395, Value(24.0))) {
(void)({ const Value t109927 = self; ({ const Value t109928[] = {Value(3.4)}; invoke(t109927, NM(1080), SITE(73233), t109928, uint32_t(1)); }); });
} else {
if ((equal(e_55395, Value(5.0)) || equal(e_55395, Value(6.0)))) {
(void)({ const Value t109929 = self; ({ const Value t109930[] = {Value(2.8)}; invoke(t109929, NM(1080), SITE(73234), t109930, uint32_t(1)); }); });
} else {
if (equal(e_55395, Value(20.0))) {
(void)({ const Value t109931 = self; ({ const Value t109932[] = {Value(2.2)}; invoke(t109931, NM(1080), SITE(73235), t109932, uint32_t(1)); }); });
} else {
if (equal(e_55395, Value(3.0))) {
(void)({ const Value t109933 = self; ({ const Value t109934[] = {Value(1.0)}; invoke(t109933, NM(1080), SITE(73236), t109934, uint32_t(1)); }); });
}
}
}
}
}
(void)({ a2_55396; undefined; });
return undefined;
}
// leaf 10747
Value w8016(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56036 = c[0]; Value w_56037 = c[1]; Value h4_56038 = c[2]; 
(void)({ const Value t111128 = P15_56036; ({ const Value t111129[] = {({ const Value t111130[] = {Value((-5.0)), Value((-5.0)), add(w_56037, Value(5.0)), add(h4_56038, Value(5.0))}; call(G.bx_400, undefined, t111130, uint32_t(4)); }), listed({Value(84.0), Value(110.0), Value(56.0)})}; invoke(t111128, NM(116), SITE(74066), t111129, uint32_t(2)); }); });
(void)({ const Value t111131[] = {P15_56036, w_56037, h4_56038, Value(130.0), listed({Value(132.0), Value(166.0), Value(86.0)}), Value(3.0)}; call(G.leaves_405, undefined, t111131, uint32_t(6)); });
return undefined;
}
// livery 11860
Value w8124(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56413 = c[0]; Value s2_56414 = c[1]; Value t111983 = c[2]; if (t111983.undef()) t111983 = get(get(P15_56413, NM(171), SITE(74312)), NM(829), SITE(74313)); Value k_56415 = t111983; 
return ({ const Value t111984[] = {P15_56413, ({ const Value t111985[] = {s2_56414}; call(G.shell_450, undefined, t111985, uint32_t(1)); }), Value(function(w8125, "", 0, {k_56415, P15_56413}, 2))}; call(G.inside3_452, undefined, t111984, uint32_t(3)); });
}
// nose 13175
Value w8223(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56656 = c[0]; 
Value v_56657 = listed({Value(120.0), Value(117.0), Value(290.0), Value(104.0), Value(30.0), Value(0.0), Value(3.0)});
(void)f115(P15_56656, v_56657, made(SHAPE(1419), {Value(3.0), Value(0.0)}));
(void)({ const Value t113508[] = {P15_56656, ({ Arr* t113509 = array(1); spread(t113509, v_56657); const Value t113509r = call(G.pan_447, undefined, t113509->a, uint32_t(t113509->n)); keep(t113509); t113509r; }), Value(function(w8224, "", 0, {P15_56656}, 2))}; call(G.inside3_452, undefined, t113508, uint32_t(3)); });
(void)({ const Value t113510 = P15_56656; ({ const Value t113511[] = {({ const Value t113512[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(278.0), Value(2.0)}; call(G.bx3_445, undefined, t113512, uint32_t(5)); }), listed({Value(150.0), Value(220.0), Value(200.0)}), Value(0.3)}; invoke(t113510, NM(116), SITE(74754), t113511, uint32_t(3)); }); });
(void)({ Value t113514 = ({ const Value t113513[] = {Value(62.0), Value(96.0), Value(118.0), Value(106.0), Value(5.0)}; call(G.bx3_445, undefined, t113513, uint32_t(5)); }); f97(P15_56656, t113514, Value(96.0), Value(106.0), Value(78.0), Value(101.0), 3.6, listed({Value(160.0), Value(172.0), Value(178.0)})); });
(void)({ const Value t113515 = P15_56656; ({ const Value t113516[] = {TX(143), ({ const Value t113517[] = {Value(108.0), Value(88.0), Value(118.0), Value(93.0), Value(2.0)}; call(G.bx3_445, undefined, t113517, uint32_t(5)); })}; invoke(t113515, NM(133), SITE(74755), t113516, uint32_t(2)); }); });
(void)({ const Value t113518 = P15_56656; ({ const Value t113519[] = {TX(7060), Value(0.6), TX(123), Value(0.4)}; invoke(t113518, NM(117), SITE(74756), t113519, uint32_t(4)); }); });
(void)({ const Value t113520[] = {P15_56656, ({ const Value t113521[] = {Value(38.0), Value(66.0), Value(54.0), Value(72.0), Value(6.0)}; call(G.pan_447, undefined, t113521, uint32_t(5)); }), Value(38.0), Value(54.0)}; call(G.hole_470, undefined, t113520, uint32_t(4)); });
(void)({ const Value t113522[] = {P15_56656, Value(124.0), Value(106.0), Value(false)}; call(G.wipe_462, undefined, t113522, uint32_t(4)); });
return undefined;
}
// back 15577
Value w8397(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57112 = c[0]; 
Value d_57113 = ({ const Value t116093[] = {Value((-66.0)), Value(60.0), Value(66.0), Value(206.0), Value(5.0)}; call(G.bx3_445, undefined, t116093, uint32_t(5)); });
(void)({ const Value t116094 = P15_57112; ({ const Value t116095[] = {d_57113, listed({Value(196.0), Value(198.0), Value(196.0)})}; invoke(t116094, NM(116), SITE(75627), t116095, uint32_t(2)); }); });
(void)({ const Value t116096 = P15_57112; ({ const Value t116097[] = {({ const Value t116098[] = {Value((-66.0)), Value(108.0), Value(66.0), Value(122.0)}; call(G.bx3_445, undefined, t116098, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116096, NM(116), SITE(75628), t116097, uint32_t(3)); }); });
{ double y_57114 = 74.0;
for (; (y_57114 < 204.0); (void)(y_57114 = (y_57114 + 14.0))) {
{
(void)({ const Value t116100 = P15_57112; ({ const Value t116101[] = {glue({TX(7222), Value(y_57114), TX(7223), Value(y_57114)}), Value(0.9), TX(70), Value(0.3)}; invoke(t116100, NM(117), SITE(75629), t116101, uint32_t(4)); }); });
(void)({ const Value t116102 = P15_57112; ({ const Value t116103[] = {glue({TX(7222), Value((y_57114 - 1.2)), TX(7223), Value((y_57114 - 1.2))}), Value(0.7), TX(92), Value(0.4)}; invoke(t116102, NM(117), SITE(75630), t116103, uint32_t(4)); }); });
}
} }
(void)({ const Value t116104 = P15_57112; ({ const Value t116105[] = {d_57113, Value(60.0), Value(206.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), TX(70), Value(0.0)})})}; invoke(t116104, NM(127), SITE(75631), t116105, uint32_t(4)); }); });
(void)({ const Value t116106 = P15_57112; ({ const Value t116107[] = {d_57113, Value(1.2), TX(119), Value(0.8)}; invoke(t116106, NM(117), SITE(75632), t116107, uint32_t(4)); }); });
(void)({ const Value t116108 = P15_57112; ({ const Value t116109[] = {({ const Value t116110[] = {Value((-12.0)), Value(68.0), Value(12.0), Value(72.0), Value(1.4)}; call(G.bx3_445, undefined, t116110, uint32_t(5)); }), TX(119)}; invoke(t116108, NM(116), SITE(75633), t116109, uint32_t(2)); }); });
(void)({ const Value t116111[] = {P15_57112, TX(60), ({ const Value t116112[] = {Value(75.0), Value(72.0), Value(84.0), Value(104.0), Value(3.0)}; call(G.bx3_445, undefined, t116112, uint32_t(5)); })}; call(G.strip_564, undefined, t116111, uint32_t(3)); });
(void)({ const Value t116113[] = {P15_57112, TX(143), ({ const Value t116114[] = {Value(75.0), Value(62.0), Value(84.0), Value(69.0), Value(2.0)}; call(G.bx3_445, undefined, t116114, uint32_t(5)); })}; call(G.strip_564, undefined, t116113, uint32_t(3)); });
(void)({ const Value t116115 = P15_57112; ({ const Value t116116[] = {TX(287), ({ const Value t116117[] = {Value((-16.0)), Value(218.0), Value(16.0), Value(221.0), Value(1.2)}; call(G.bx3_445, undefined, t116117, uint32_t(5)); })}; invoke(t116115, NM(133), SITE(75634), t116116, uint32_t(2)); }); });
(void)({ const Value t116118[] = {P15_57112, Value(36.0), Value(54.0), TX(129), Value(86.0), Value(80.0)}; call(G.bump_7266, undefined, t116118, uint32_t(6)); });
(void)({ const Value t116119 = P15_57112; ({ const Value t116120[] = {TX(144), ({ const Value t116121[] = {Value(60.0), Value(42.0), Value(74.0), Value(47.0), Value(1.6)}; call(G.bx3_445, undefined, t116121, uint32_t(5)); })}; invoke(t116119, NM(133), SITE(75635), t116120, uint32_t(2)); }); });
return undefined;
}
// rear 15607
Value w8399(const Call& c) { (void)c;     Value P15_57117 = c[0]; 
(void)f145(P15_57117, 0.0);
return undefined;
}
// first 15898
Value w8424(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57178 = c[0]; 
(void)({ const Value t116424[] = {P15_57178, Value(0.0), Value(217.0)}; call(G.beacon_568, undefined, t116424, uint32_t(3)); });
return undefined;
}
// function 20014
Value w8612(const Call& c) { Globals& G = *now_; (void)c;   const Value at19_58026 = c.fn->held_()[0];  Value v_58035 = c[0]; 
return ({ const Value t121632[] = {add(at19_58026, element(v_58035, 2.0)), element(v_58035, 1.0), element(v_58035, 4.0)}; call(G.st2_657, undefined, t121632, uint32_t(3)); });
}
// without 20112
Value w8627(const Call& c) { Globals& G = *now_; (void)c;     Value t_58078 = c[0]; Value S44_58079 = c[1]; 
return (truthy(S44_58079) ? ({ const Value t121742 = ({ const Value t121741[] = {t_58078}; call(G.split_669, undefined, t121741, uint32_t(1)); }); ({ const Value t121743[] = {Value(function(w8628, "", 2, {S44_58079}, 2))}; invoke(t121742, NM(70), SITE(77677), t121743, uint32_t(1)); }); }) : t_58078);
}
// function 23995
Value w8669(const Call& c) { (void)c;     Value a2_58210 = c[0]; 
return element(a2_58210, 1.0);
}
// list 25400
Value w8704(const Call& c) { (void)c;     Value s2_58285 = c[0]; 
return ({ const Value t122199 = ({ const Value t122197 = ({ const Value t122196 = s2_58285; invoke(t122196, NM(328), SITE(77938), nullptr, uint32_t(0)); }); ({ const Value t122198[] = {regex(TX(244), "")}; invoke(t122197, NM(20), SITE(77939), t122198, uint32_t(1)); }); }); ({ const Value t122200[] = {Value(function(w8705, "", 1, {}, 2))}; invoke(t122199, NM(16), SITE(77940), t122200, uint32_t(1)); }); });
}
// dash 27071
Value w8784(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58677 = c[0]; 
(void)({ const Value t125721 = P15_58677; ({ const Value t125722[] = {({ const Value t125723[] = {TX(8819)}; call(G.shut_739, undefined, t125723, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t125721, NM(116), SITE(79091), t125722, uint32_t(2)); }); });
(void)({ const Value t125724 = P15_58677; ({ const Value t125725[] = {TX(8820), Value(0.4), TX(129), Value(0.5)}; invoke(t125724, NM(117), SITE(79092), t125725, uint32_t(4)); }); });
(void)({ const Value t125726 = P15_58677; ({ const Value t125727[] = {({ const Value t125728[] = {TX(8821)}; call(G.shut_739, undefined, t125728, uint32_t(1)); }), Value((-60.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(43.0)})}), listed({Value(0.7), listed({Value(58.0), Value(61.0), Value(63.0)})}), listed({Value(0.92), listed({Value(84.0), Value(88.0), Value(90.0)})}), listed({Value(1.0), listed({Value(116.0), Value(120.0), Value(122.0)})})})}; invoke(t125726, NM(127), SITE(79093), t125727, uint32_t(4)); }); });

(void)f8785(({ const Value t125729[] = {TX(8822)}; call(G.shut_739, undefined, t125729, uint32_t(1)); }), (-46.0), (-16.0), P15_58677);
(void)f8785(({ const Value t125730[] = {TX(8823)}; call(G.shut_739, undefined, t125730, uint32_t(1)); }), (-60.0), (-23.0), P15_58677);
for (Walk t125731(listed({listed({TX(8824), Value(0.0)}), listed({TX(8825), Value(0.0)}), listed({TX(8826), Value(0.0)}), listed({TX(8827), Value(0.0)}), listed({TX(8828), Value(0.0)})})); t125731.next();) { const Value t125732 = listOf(t125731.now()); Value d_58683 = element(t125732, 0.0); Value y_58684 = element(t125732, 1.0);
(void)({ const Value t125733 = P15_58677; ({ const Value t125734[] = {d_58683, Value(0.3), listed({Value(58.0), Value(30.0), Value(16.0)}), Value(0.5)}; invoke(t125733, NM(117), SITE(79094), t125734, uint32_t(4)); }); });
}

(void)f8786(Value((-8.4)), (-27.2), 11.2, Value(90.0), P15_58677);
(void)f8786(Value(12.6), (-27.2), 10.2, Value(200.0), P15_58677);
(void)f8786(Value((-25.8)), (-22.8), 4.4, Value(130.0), P15_58677);
(void)f8786(Value((-25.8)), (-32.6), 4.4, Value(60.0), P15_58677);
(void)f8786(Value(27.0), (-22.8), 3.8, Value(110.0), P15_58677);
(void)f8786(Value(27.0), (-31.6), 3.8, Value(70.0), P15_58677);
for (Walk t125735(listed({Value(42.4), Value(52.0), Value(61.6)})); t125735.next();) { Value x_58689 = t125735.now();
(void)f8786(x_58689, (-31.0), 4.4, undefined, P15_58677);
}
{ double x_58690 = 40.0;
for (; (x_58690 < 68.0); (void)(x_58690 = (x_58690 + 4.0))) {
{
(void)({ const Value t125737 = P15_58677; ({ const Value t125738[] = {glue({TX(89), Value(x_58690), TX(8829)}), Value(1.2), TX(116), Value(1.0)}; invoke(t125737, NM(117), SITE(79095), t125738, uint32_t(4)); }); });
(void)({ const Value t125739 = P15_58677; ({ const Value t125740[] = {({ const Value t125741[] = {Value(x_58690), Value((-46.4)), Value(1.0)}; call(G.ov4_741, undefined, t125741, uint32_t(3)); }), TX(116)}; invoke(t125739, NM(116), SITE(79096), t125740, uint32_t(2)); }); });
}
} }
(void)({ const Value t125742 = P15_58677; ({ const Value t125743[] = {({ const Value t125744[] = {Value(47.0), Value((-55.0)), Value(2.6)}; call(G.ov4_741, undefined, t125744, uint32_t(3)); }), listed({Value(150.0), Value(32.0), Value(26.0)})}; invoke(t125742, NM(116), SITE(79097), t125743, uint32_t(2)); }); });
(void)({ const Value t125745 = P15_58677; ({ const Value t125746[] = {({ const Value t125747[] = {Value(59.0), Value((-55.0)), Value(2.6)}; call(G.ov4_741, undefined, t125747, uint32_t(3)); }), listed({Value(196.0), Value(160.0), Value(40.0)})}; invoke(t125745, NM(116), SITE(79098), t125746, uint32_t(2)); }); });
(void)({ const Value t125748[] = {P15_58677, Value((-52.0)), Value((-34.0)), Value(12.0), Value(7.0), Value(3.0), Value(2.0)}; call(G.vent2_750, undefined, t125748, uint32_t(7)); });
(void)({ const Value t125749[] = {P15_58677, Value(73.6), Value((-34.6)), Value(8.0), Value(5.6), Value(3.0), Value(2.0)}; call(G.vent2_750, undefined, t125749, uint32_t(7)); });
return undefined;
}
// draw 27330
Value w8799(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58737 = c[0]; 
(void)({ const Value t126121 = P15_58737; ({ const Value t126122[] = {TX(8883), Value(1.6), TX(70), Value(1.0)}; invoke(t126121, NM(128), SITE(79230), t126122, uint32_t(4)); }); });
(void)({ const Value t126123 = P15_58737; ({ const Value t126124[] = {({ const Value t126125[] = {Value(56.0), Value(13.6), Value(9.0), Value(5.6)}; call(G.ov4_741, undefined, t126125, uint32_t(4)); }), TX(70)}; invoke(t126123, NM(129), SITE(79231), t126124, uint32_t(2)); }); });
(void)({ const Value t126126 = P15_58737; ({ const Value t126127[] = {({ const Value t126128[] = {Value(56.0), Value(13.6), Value(7.8), Value(4.5)}; call(G.ov4_741, undefined, t126128, uint32_t(4)); }), Value(9.0), Value(18.0), Value(1.0)}; invoke(t126126, NM(148), SITE(79232), t126127, uint32_t(4)); }); });
(void)({ const Value t126129[] = {P15_58737, ({ const Value t126130[] = {TX(8884)}; call(G.run2_740, undefined, t126130, uint32_t(1)); }), Value(2.9), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.22)}; call(G.tube4_756, undefined, t126129, uint32_t(5)); });
(void)({ const Value t126131[] = {P15_58737, ({ const Value t126132[] = {TX(8885)}; call(G.run2_740, undefined, t126132, uint32_t(1)); }), Value(1.2), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}; call(G.tube4_756, undefined, t126131, uint32_t(5)); });
(void)({ const Value t126133 = P15_58737; ({ const Value t126134[] = {({ const Value t126135[] = {Value(26.4), Value(1.6), Value(7.0), Value(7.4), Value(1.4)}; call(G.box4_742, undefined, t126135, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t126133, NM(129), SITE(79233), t126134, uint32_t(2)); }); });
(void)({ const Value t126136 = P15_58737; ({ const Value t126137[] = {({ const Value t126138[] = {Value(30.0), Value(4.4), Value(1.1)}; call(G.ov4_741, undefined, t126138, uint32_t(3)); }), TX(59), Value(0.8)}; invoke(t126136, NM(129), SITE(79234), t126137, uint32_t(3)); }); });
(void)({ const Value t126139 = P15_58737; ({ const Value t126140[] = {({ const Value t126141[] = {Value(21.0), Value(6.4), Value(5.4), Value(4.6), Value(1.2)}; call(G.box4_742, undefined, t126141, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t126139, NM(129), SITE(79235), t126140, uint32_t(2)); }); });
(void)({ const Value t126142[] = {P15_58737, TX(8886), Value(5.4), TX(70), Value(0.1)}; call(G.tube4_756, undefined, t126142, uint32_t(5)); });
return undefined;
}
// dash 28741
Value w8879(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59098 = c[0]; 
(void)({ const Value t127683 = P15_59098; ({ const Value t127684[] = {TX(9156), listed({Value(38.0), Value(42.0), Value(50.0)})}; invoke(t127683, NM(116), SITE(79845), t127684, uint32_t(2)); }); });
(void)({ const Value t127685 = P15_59098; ({ const Value t127686[] = {TX(9157), Value((-26.0)), Value((-13.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(96.0), Value(104.0), Value(118.0)}), Value(0.7)})})}; invoke(t127685, NM(127), SITE(79846), t127686, uint32_t(4)); }); });
(void)({ const Value t127687 = P15_59098; ({ const Value t127688[] = {TX(9158), listed({Value(122.0), Value(121.0), Value(116.0)})}; invoke(t127687, NM(116), SITE(79847), t127688, uint32_t(2)); }); });
(void)({ const Value t127689 = P15_59098; ({ const Value t127690[] = {TX(9159), Value(0.6), TX(70), Value(0.7)}; invoke(t127689, NM(117), SITE(79848), t127690, uint32_t(4)); }); });
(void)({ const Value t127691 = P15_59098; ({ const Value t127692[] = {TX(9160), TX(70)}; invoke(t127691, NM(116), SITE(79849), t127692, uint32_t(2)); }); });
(void)({ const Value t127693 = P15_59098; ({ const Value t127694[] = {TX(9161), Value(0.6), listed({Value(84.0), Value(91.0), Value(102.0)}), Value(0.7)}; invoke(t127693, NM(117), SITE(79850), t127694, uint32_t(4)); }); });
(void)({ const Value t127695[] = {P15_59098, Value((-33.0)), Value((-28.6)), Value(10.0), Value(8.0), Value(4.0)}; call(G.slats2_832, undefined, t127695, uint32_t(6)); });
(void)({ const Value t127696[] = {P15_59098, Value(31.6), Value((-26.0)), Value(13.0), Value(7.6), Value(4.0)}; call(G.slats2_832, undefined, t127696, uint32_t(6)); });
(void)({ const Value t127697[] = {P15_59098, Value(46.0), Value((-26.0)), Value(13.0), Value(7.6), Value(4.0)}; call(G.slats2_832, undefined, t127697, uint32_t(6)); });
for (Walk t127698(listed({Value(27.6), Value(33.0), Value(38.6), Value(44.4), Value(50.0)})); t127698.next();) { Value x_59099 = t127698.now();
(void)({ const Value t127699 = P15_59098; ({ const Value t127700[] = {({ const Value t127701[] = {x_59099, Value((-32.6)), Value(4.8), Value(3.0), Value(0.6)}; call(G.box5_806, undefined, t127701, uint32_t(5)); }), TX(70), Value(0.75)}; invoke(t127699, NM(116), SITE(79851), t127700, uint32_t(3)); }); });
}
(void)({ const Value t127702 = P15_59098; ({ const Value t127703[] = {TX(9162), TX(59)}; invoke(t127702, NM(116), SITE(79852), t127703, uint32_t(2)); }); });
(void)({ const Value t127704 = P15_59098; ({ const Value t127705[] = {TX(9163), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t127704, NM(116), SITE(79853), t127705, uint32_t(2)); }); });
(void)({ const Value t127706 = P15_59098; ({ const Value t127707[] = {({ const Value t127708[] = {Value(39.0), Value((-42.0)), Value(19.0), Value(4.4), Value(0.6)}; call(G.box5_806, undefined, t127708, uint32_t(5)); }), TX(70)}; invoke(t127706, NM(116), SITE(79854), t127707, uint32_t(2)); }); });
(void)({ const Value t127709 = P15_59098; ({ const Value t127710[] = {({ const Value t127711[] = {Value(39.0), Value((-48.4)), Value(19.0), Value(5.4), Value(0.6)}; call(G.box5_806, undefined, t127711, uint32_t(5)); }), TX(70)}; invoke(t127709, NM(116), SITE(79855), t127710, uint32_t(2)); }); });
(void)({ const Value t127712 = P15_59098; ({ const Value t127713[] = {({ const Value t127714[] = {Value(39.0), Value((-47.6)), Value(9.0), Value(2.0), Value(0.3)}; call(G.box5_806, undefined, t127714, uint32_t(5)); }), listed({Value(72.0), Value(96.0), Value(74.0)})}; invoke(t127712, NM(116), SITE(79856), t127713, uint32_t(2)); }); });
(void)({ const Value t127715 = P15_59098; ({ const Value t127716[] = {({ const Value t127717[] = {Value(39.0), Value((-55.4)), Value(19.0), Value(5.4), Value(0.6)}; call(G.box5_806, undefined, t127717, uint32_t(5)); }), TX(70)}; invoke(t127715, NM(116), SITE(79857), t127716, uint32_t(2)); }); });
(void)({ const Value t127718 = P15_59098; ({ const Value t127719[] = {({ const Value t127720[] = {Value(39.0), Value((-54.6)), Value(9.0), Value(2.0), Value(0.3)}; call(G.box5_806, undefined, t127720, uint32_t(5)); }), listed({Value(72.0), Value(96.0), Value(74.0)})}; invoke(t127718, NM(116), SITE(79858), t127719, uint32_t(2)); }); });
(void)({ const Value t127721 = P15_59098; ({ const Value t127722[] = {TX(9164), Value(0.5), TX(70), Value(0.5)}; invoke(t127721, NM(117), SITE(79859), t127722, uint32_t(4)); }); });
(void)({ const Value t127723[] = {P15_59098, Value(73.6), Value((-26.4)), Value(9.0), Value(6.0), Value(4.0)}; call(G.slats2_832, undefined, t127723, uint32_t(6)); });
(void)({ const Value t127724 = P15_59098; ({ const Value t127725[] = {TX(9165), Value(0.4), TX(70), Value(0.5)}; invoke(t127724, NM(117), SITE(79860), t127725, uint32_t(4)); }); });
(void)({ const Value t127726 = P15_59098; ({ const Value t127727[] = {({ const Value t127728[] = {Value(68.0), Value((-47.4)), Value(6.0), Value(1.8), Value(0.6)}; call(G.box5_806, undefined, t127728, uint32_t(5)); }), TX(70), Value(0.6)}; invoke(t127726, NM(116), SITE(79861), t127727, uint32_t(3)); }); });
(void)({ const Value t127729[] = {P15_59098, Value(51.0), Value(20.0)}; call(G.mirror_811, undefined, t127729, uint32_t(3)); });
return undefined;
}
// front 32326
Value w9037(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60046 = c[0]; 
Value D11_60047 = ({ const Value t133830[] = {G.F39_878}; call(G.sym_803, undefined, t133830, uint32_t(1)); });
(void)({ const Value t133831 = P15_60046; ({ const Value t133832[] = {Value(74.4), Value(32.0), Value(22.5)}; invoke(t133831, NM(150), SITE(82261), t133832, uint32_t(3)); }); });
(void)({ const Value t133833 = P15_60046; ({ const Value t133834[] = {TX(10397), TX(281)}; invoke(t133833, NM(129), SITE(82262), t133834, uint32_t(2)); }); });
(void)({ const Value t133835 = P15_60046; ({ const Value t133836[] = {TX(10395), TX(281)}; invoke(t133835, NM(116), SITE(82263), t133836, uint32_t(2)); }); });
(void)({ const Value t133837[] = {P15_60046, Value(118.0), Value(13.0), Value(22.0)}; call(G.under2_809, undefined, t133837, uint32_t(4)); });
(void)({ const Value t133838 = P15_60046; ({ const Value t133839[] = {D11_60047}; invoke(t133838, NM(116), SITE(82264), t133839, uint32_t(1)); }); });
(void)({ const Value t133840[] = {P15_60046, D11_60047, Value(88.5), Value(19.0), Value(141.5)}; call(G.round6_807, undefined, t133840, uint32_t(5)); });
Value W9_60048 = TX(10398);
(void)({ const Value t133841[] = {P15_60046, W9_60048, TX(10399), Value(93.0), Value(132.0)}; call(G.pane3_810, undefined, t133841, uint32_t(5)); });
(void)({ const Value t133842 = P15_60046; ({ const Value t133843[] = {TX(10400), Value(0.9), TX(70), Value(1.0)}; invoke(t133842, NM(117), SITE(82265), t133843, uint32_t(4)); }); });
(void)({ const Value t133844 = P15_60046; ({ const Value t133845[] = {({ const Value t133846[] = {Value((-58.0)), Value(92.6), Value(1.3)}; call(G.ell_805, undefined, t133846, uint32_t(3)); }), TX(70)}; invoke(t133844, NM(116), SITE(82266), t133845, uint32_t(2)); }); });
(void)({ const Value t133847 = P15_60046; ({ const Value t133848[] = {({ const Value t133849[] = {Value(6.0), Value(92.8), Value(1.3)}; call(G.ell_805, undefined, t133849, uint32_t(3)); }), TX(70)}; invoke(t133847, NM(116), SITE(82267), t133848, uint32_t(2)); }); });
Value N8_60049 = TX(10401);
(void)({ const Value t133850 = P15_60046; ({ const Value t133851[] = {N8_60049, Value(68.0), Value(92.0), listed({listed({Value(0.0), TX(113), Value(0.55)}), listed({Value(0.5), TX(113), Value(0.24)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t133850, NM(127), SITE(82268), t133851, uint32_t(4)); }); });
(void)({ const Value t133852 = P15_60046; ({ const Value t133853[] = {TX(10402), Value(0.5), TX(123), Value(0.8)}; invoke(t133852, NM(128), SITE(82269), t133853, uint32_t(4)); }); });
(void)({ const Value t133854 = P15_60046; ({ const Value t133855[] = {TX(10403), Value(68.0), Value(91.0), listed({listed({Value(0.0), TX(281), Value(0.34)}), listed({Value(0.7), TX(281), Value(0.16)}), listed({Value(1.0), TX(281), Value(0.02)})})}; invoke(t133854, NM(135), SITE(82270), t133855, uint32_t(4)); }); });
(void)({ const Value t133856 = P15_60046; ({ const Value t133857[] = {TX(10404), Value(0.45), TX(113), Value(0.6)}; invoke(t133856, NM(128), SITE(82271), t133857, uint32_t(4)); }); });
Value V5_60050 = TX(10405);
(void)({ const Value t133858 = P15_60046; ({ const Value t133859[] = {V5_60050, listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t133858, NM(129), SITE(82272), t133859, uint32_t(2)); }); });
{ double x_60055 = 5.0;
for (; (x_60055 < 30.0); (void)(x_60055 = (x_60055 + 1.5))) {
(void)({ const Value t133861 = P15_60046; ({ const Value t133862[] = {glue({TX(89), Value(x_60055), TX(10406), Value((x_60055 + 0.4)), TX(10407)}), Value(0.25), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.5)}; invoke(t133861, NM(128), SITE(82273), t133862, uint32_t(4)); }); });
} }
(void)({ const Value t133863 = P15_60046; ({ const Value t133864[] = {V5_60050, Value(0.45), TX(123), Value(0.8)}; invoke(t133863, NM(128), SITE(82274), t133864, uint32_t(4)); }); });
(void)({ const Value t133865 = P15_60046; ({ const Value t133866[] = {TX(10408), Value(80.0), Value(87.0), listed({listed({Value(0.0), TX(281), Value(0.7)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t133865, NM(135), SITE(82275), t133866, uint32_t(4)); }); });
(void)({ const Value t133867 = P15_60046; ({ const Value t133868[] = {TX(10409), Value(0.5), TX(281), Value(0.4)}; invoke(t133867, NM(117), SITE(82276), t133868, uint32_t(4)); }); });
(void)({ const Value t133869 = P15_60046; ({ const Value t133870[] = {TX(10410), TX(70), Value(0.85)}; invoke(t133869, NM(116), SITE(82277), t133870, uint32_t(3)); }); });
(void)({ const Value t133871 = P15_60046; ({ const Value t133872[] = {TX(10410), Value(0.4), TX(123), Value(0.6)}; invoke(t133871, NM(117), SITE(82278), t133872, uint32_t(4)); }); });
(void)({ const Value t133873 = P15_60046; ({ const Value t133874[] = {TX(10411), Value(0.55), TX(123), Value(0.85)}; invoke(t133873, NM(117), SITE(82279), t133874, uint32_t(4)); }); });
Value G23_60051 = TX(10412);
(void)({ const Value t133875 = P15_60046; ({ const Value t133876[] = {TX(10413), Value(53.0), Value(67.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t133875, NM(127), SITE(82280), t133876, uint32_t(4)); }); });
(void)({ const Value t133877 = P15_60046; ({ const Value t133878[] = {G23_60051, TX(70)}; invoke(t133877, NM(116), SITE(82281), t133878, uint32_t(2)); }); });
(void)({ const Value t133879[] = {P15_60046, Value(0.0), Value(25.0), Value(55.6), Value(66.0), Value(2.6)}; call(G.mesh_879, undefined, t133879, uint32_t(6)); });
(void)({ const Value t133880 = P15_60046; ({ const Value t133881[] = {G23_60051, Value(0.5), TX(123), Value(0.8)}; invoke(t133880, NM(117), SITE(82282), t133881, uint32_t(4)); }); });
(void)({ const Value t133882 = P15_60046; ({ const Value t133883[] = {TX(10414), Value(0.45), TX(123), Value(0.7)}; invoke(t133882, NM(128), SITE(82283), t133883, uint32_t(4)); }); });
Value L5_60052 = TX(10415);
(void)({ const Value t133884 = P15_60046; ({ const Value t133885[] = {L5_60052, listed({Value(38.0), Value(43.0), Value(46.0)})}; invoke(t133884, NM(129), SITE(82284), t133885, uint32_t(2)); }); });
(void)({ const Value t133886 = P15_60046; ({ const Value t133887[] = {TX(10416), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t133886, NM(129), SITE(82285), t133887, uint32_t(2)); }); });
(void)({ const Value t133888 = P15_60046; ({ const Value t133889[] = {TX(10417), listed({Value(176.0), Value(186.0), Value(191.0)})}; invoke(t133888, NM(129), SITE(82286), t133889, uint32_t(2)); }); });
(void)({ const Value t133890 = P15_60046; ({ const Value t133891[] = {TX(117), ({ const Value t133892[] = {Value(48.6), Value(61.6), Value(3.6)}; call(G.ell_805, undefined, t133892, uint32_t(3)); })}; invoke(t133890, NM(133), SITE(82287), t133891, uint32_t(2)); }); });
(void)({ const Value t133893 = P15_60046; ({ const Value t133894[] = {TX(7020), ({ const Value t133895[] = {Value(38.2), Value(61.4), Value(3.0), Value(7.0), Value(0.6)}; call(G.box5_806, undefined, t133895, uint32_t(5)); })}; invoke(t133893, NM(133), SITE(82288), t133894, uint32_t(2)); }); });
{ double x_60056 = 42.0;
for (; (x_60056 < 57.0); (void)(x_60056 = (x_60056 + 1.4))) {
(void)({ const Value t133897 = P15_60046; ({ const Value t133898[] = {glue({TX(89), Value(x_60056), TX(10418), Value(x_60056), TX(10256)}), Value(0.18), TX(129), Value(0.5)}; invoke(t133897, NM(128), SITE(82289), t133898, uint32_t(4)); }); });
} }
(void)({ const Value t133899 = P15_60046; ({ const Value t133900[] = {TX(143), TX(10419), listed({Value(196.0), Value(178.0), Value(148.0)})}; invoke(t133899, NM(133), SITE(82290), t133900, uint32_t(3)); }); });
(void)({ const Value t133901 = P15_60046; ({ const Value t133902[] = {TX(10420), Value(0.5), TX(70), Value(0.85)}; invoke(t133901, NM(128), SITE(82291), t133902, uint32_t(4)); }); });
(void)({ const Value t133903 = P15_60046; ({ const Value t133904[] = {L5_60052, Value(56.0), Value(67.4), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t133903, NM(135), SITE(82292), t133904, uint32_t(4)); }); });
(void)({ const Value t133905 = P15_60046; ({ const Value t133906[] = {L5_60052, Value(0.5), TX(123), Value(0.85)}; invoke(t133905, NM(128), SITE(82293), t133906, uint32_t(4)); }); });
(void)({ const Value t133907 = P15_60046; ({ const Value t133908[] = {TX(10421), Value(49.0), Value(55.0), listed({listed({Value(0.0), TX(113), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t133907, NM(127), SITE(82294), t133908, uint32_t(4)); }); });
(void)({ const Value t133909 = P15_60046; ({ const Value t133910[] = {TX(10422), Value(0.45), TX(123), Value(0.7)}; invoke(t133909, NM(128), SITE(82295), t133910, uint32_t(4)); }); });
(void)({ const Value t133911 = P15_60046; ({ const Value t133912[] = {TX(10423), Value(28.0), Value(51.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.6), TX(281), Value(0.08)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t133911, NM(135), SITE(82296), t133912, uint32_t(4)); }); });
(void)({ const Value t133913 = P15_60046; ({ const Value t133914[] = {TX(10424), Value(0.4), TX(123), Value(0.5)}; invoke(t133913, NM(128), SITE(82297), t133914, uint32_t(4)); }); });
Value O2_60053 = TX(10425);
(void)({ const Value t133915 = P15_60046; ({ const Value t133916[] = {O2_60053, TX(70)}; invoke(t133915, NM(129), SITE(82298), t133916, uint32_t(2)); }); });
(void)({ const Value t133917[] = {P15_60046, Value(45.4), Value(57.4), Value(29.6), Value(46.0), Value(2.8)}; call(G.mesh_879, undefined, t133917, uint32_t(6)); });
(void)({ const Value t133918 = P15_60046; ({ const Value t133919[] = {O2_60053, Value(0.45), TX(123), Value(0.8)}; invoke(t133918, NM(128), SITE(82299), t133919, uint32_t(4)); }); });
(void)({ const Value t133920 = P15_60046; ({ const Value t133921[] = {({ const Value t133922[] = {Value(67.0), Value(38.8), Value(10.8)}; call(G.ell_805, undefined, t133922, uint32_t(3)); }), TX(281)}; invoke(t133920, NM(129), SITE(82300), t133921, uint32_t(2)); }); });
(void)({ const Value t133923 = P15_60046; ({ const Value t133924[] = {({ const Value t133925[] = {Value(67.0), Value(38.8), Value(10.8)}; call(G.ell_805, undefined, t133925, uint32_t(3)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t133923, NM(128), SITE(82301), t133924, uint32_t(4)); }); });
(void)({ const Value t133926 = P15_60046; ({ const Value t133927[] = {({ const Value t133928[] = {Value(67.0), Value(38.8), Value(9.0)}; call(G.ell_805, undefined, t133928, uint32_t(3)); }), TX(70)}; invoke(t133926, NM(129), SITE(82302), t133927, uint32_t(2)); }); });
(void)({ const Value t133929 = P15_60046; ({ const Value t133930[] = {({ const Value t133931[] = {Value(67.0), Value(38.8), Value(7.8)}; call(G.ell_805, undefined, t133931, uint32_t(3)); }), TX(116)}; invoke(t133929, NM(129), SITE(82303), t133930, uint32_t(2)); }); });
(void)({ const Value t133932 = P15_60046; ({ const Value t133933[] = {({ const Value t133934[] = {Value(67.0), Value(38.8), Value(7.0)}; call(G.ell_805, undefined, t133934, uint32_t(3)); }), listed({Value(160.0), Value(170.0), Value(176.0)})}; invoke(t133932, NM(129), SITE(82304), t133933, uint32_t(2)); }); });
(void)({ const Value t133935 = P15_60046; ({ const Value t133936[] = {({ const Value t133937[] = {Value(67.0), Value(38.8), Value(7.0)}; call(G.ell_805, undefined, t133937, uint32_t(3)); }), Value(31.0), Value(46.0), listed({listed({Value(0.0), TX(92), Value(0.3)}), listed({Value(0.5), TX(70), Value(0.04)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t133935, NM(135), SITE(82305), t133936, uint32_t(4)); }); });
(void)({ const Value t133938 = P15_60046; ({ const Value t133939[] = {TX(10426), Value(0.25), TX(129), Value(0.6)}; invoke(t133938, NM(128), SITE(82306), t133939, uint32_t(4)); }); });
(void)({ const Value t133940 = P15_60046; ({ const Value t133941[] = {({ const Value t133942[] = {Value(67.0), Value(38.8), Value(3.0)}; call(G.ell_805, undefined, t133942, uint32_t(3)); }), Value(0.25), TX(129), Value(0.6)}; invoke(t133940, NM(128), SITE(82307), t133941, uint32_t(4)); }); });
Value M7_60054 = TX(10427);
(void)({ const Value t133943 = P15_60046; ({ const Value t133944[] = {M7_60054, TX(70)}; invoke(t133943, NM(116), SITE(82308), t133944, uint32_t(2)); }); });
(void)({ const Value t133945 = P15_60046; ({ const Value t133946[] = {({ const Value t133947[] = {Value(0.0), Value(37.4), Value(58.0), Value(15.0), Value(1.0)}; call(G.box5_806, undefined, t133947, uint32_t(5)); }), Value(30.0), Value(45.0), listed({listed({Value(0.0), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.6)}), listed({Value(0.5), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.5)})})}; invoke(t133945, NM(127), SITE(82309), t133946, uint32_t(4)); }); });
{ double y_60057 = 31.0;
for (; (y_60057 < 45.0); (void)(y_60057 = (y_60057 + 1.2))) {
(void)({ const Value t133949 = P15_60046; ({ const Value t133950[] = {glue({TX(10428), Value(y_60057), TX(10429), Value(y_60057)}), Value(0.4), TX(70), Value(0.7)}; invoke(t133949, NM(117), SITE(82310), t133950, uint32_t(4)); }); });
} }
(void)({ const Value t133951[] = {P15_60046, Value(0.0), Value(33.0), Value(28.0), Value(46.4), Value(3.4), listed({Value(16.0), Value(18.0), Value(19.0)}), Value(0.8)}; call(G.mesh_879, undefined, t133951, uint32_t(8)); });
(void)({ const Value t133952 = P15_60046; ({ const Value t133953[] = {M7_60054, Value(0.5), TX(123), Value(0.8)}; invoke(t133952, NM(117), SITE(82311), t133953, uint32_t(4)); }); });
(void)({ const Value t133954 = P15_60046; ({ const Value t133955[] = {TX(10430), Value(28.0), Value(48.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.2)})})}; invoke(t133954, NM(135), SITE(82312), t133955, uint32_t(4)); }); });
(void)({ const Value t133956 = P15_60046; ({ const Value t133957[] = {TX(10431), Value(0.35), TX(123), Value(0.5)}; invoke(t133956, NM(128), SITE(82313), t133957, uint32_t(4)); }); });
(void)({ const Value t133958 = P15_60046; ({ const Value t133959[] = {TX(10432), Value(0.55), TX(123), Value(0.75)}; invoke(t133958, NM(117), SITE(82314), t133959, uint32_t(4)); }); });
(void)({ const Value t133960 = P15_60046; ({ const Value t133961[] = {TX(10433), Value(18.0), Value(26.0), listed({listed({Value(0.0), TX(1973), Value(0.5)}), listed({Value(0.5), TX(281), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t133960, NM(127), SITE(82315), t133961, uint32_t(4)); }); });
(void)({ const Value t133962 = P15_60046; ({ const Value t133963[] = {TX(10434), TX(70)}; invoke(t133962, NM(129), SITE(82316), t133963, uint32_t(2)); }); });
(void)({ const Value t133964 = P15_60046; ({ const Value t133965[] = {TX(10435), Value(0.5), TX(281), Value(0.9)}; invoke(t133964, NM(128), SITE(82317), t133965, uint32_t(4)); }); });
for (Walk t133966(listed({Value(32.0), Value(36.6), Value(41.2), Value(45.8)})); t133966.next();) { Value y_60058 = t133966.now();
(void)({ const Value t133967 = P15_60046; ({ const Value t133968[] = {glue({TX(10436), y_60058, TX(10437), add(y_60058, Value(0.3)), TX(10437), add(y_60058, Value(2.2)), TX(10438), add(y_60058, Value(1.8)), TX(91)}), TX(70), Value(0.85)}; invoke(t133967, NM(129), SITE(82318), t133968, uint32_t(3)); }); });
}
(void)({ const Value t133969 = P15_60046; ({ const Value t133970[] = {({ const Value t133971[] = {Value(39.6), Value(37.6), Value(34.6), Value(18.0), Value(0.8)}; call(G.box5_806, undefined, t133971, uint32_t(5)); }), TX(70)}; invoke(t133969, NM(116), SITE(82319), t133970, uint32_t(2)); }); });
(void)({ const Value t133972 = P15_60046; ({ const Value t133973[] = {Value(39.6), Value(37.6), Value(33.0), Value(16.5)}; invoke(t133972, NM(136), SITE(82320), t133973, uint32_t(4)); }); });
(void)({ const Value t133974 = P15_60046; ({ const Value t133975[] = {({ const Value t133976[] = {Value(80.6), Value(79.6), Value(1.3), Value(1.0)}; call(G.ell_805, undefined, t133976, uint32_t(4)); }), listed({Value(222.0), Value(130.0), Value(50.0)})}; invoke(t133974, NM(129), SITE(82321), t133975, uint32_t(2)); }); });
return undefined;
}
// draw 32463
Value w9040(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60076 = c[0]; 
(void)({ const Value t134070 = P15_60076; ({ const Value t134071[] = {({ const Value t134072[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t134072, uint32_t(3)); }), Value(3.1), listed({Value(36.0), Value(38.0), Value(40.0)}), Value(1.0)}; invoke(t134070, NM(117), SITE(82357), t134071, uint32_t(4)); }); });
(void)({ const Value t134073 = P15_60076; ({ const Value t134074[] = {({ const Value t134075[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_805, undefined, t134075, uint32_t(3)); }), Value(0.6), listed({Value(108.0), Value(112.0), Value(115.0)}), Value(0.5)}; invoke(t134073, NM(117), SITE(82358), t134074, uint32_t(4)); }); });
(void)({ const Value t134076 = P15_60076; ({ const Value t134077[] = {({ const Value t134078[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_805, undefined, t134078, uint32_t(3)); }), Value(0.22), listed({Value(52.0), Value(66.0), Value(150.0)}), Value(0.8)}; invoke(t134076, NM(117), SITE(82359), t134077, uint32_t(4)); }); });
Value H7_60077 = TX(10458);
(void)({ const Value t134079 = P15_60076; ({ const Value t134080[] = {H7_60077, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t134079, NM(116), SITE(82360), t134080, uint32_t(2)); }); });
(void)({ const Value t134081 = P15_60076; ({ const Value t134082[] = {H7_60077, Value((-17.0)), Value(6.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(91.0)}), Value(0.5)})})}; invoke(t134081, NM(127), SITE(82361), t134082, uint32_t(4)); }); });
(void)({ const Value t134083 = P15_60076; ({ const Value t134084[] = {H7_60077, Value(0.35), TX(70), Value(0.8)}; invoke(t134083, NM(117), SITE(82362), t134084, uint32_t(4)); }); });
for (Walk t134085(listed({Value((-1.0)), Value(1.0)})); t134085.next();) { Value s2_60078 = t134085.now();
{
(void)({ const Value t134086 = P15_60076; ({ const Value t134087[] = {glue({TX(89), Value((num(s2_60078) * 9.0)), TX(10459), Value((num(s2_60078) * 9.6)), TX(484), Value((num(s2_60078) * 10.0)), TX(10460), Value((num(s2_60078) * 9.4)), TX(10461)}), Value(0.3), TX(70), Value(0.7)}; invoke(t134086, NM(117), SITE(82363), t134087, uint32_t(4)); }); });
}
}
(void)({ const Value t134088 = P15_60076; ({ const Value t134089[] = {({ const Value t134090[] = {Value(0.0), Value(0.0), Value(4.7)}; call(G.ell_805, undefined, t134090, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t134088, NM(116), SITE(82364), t134089, uint32_t(2)); }); });
(void)({ const Value t134091 = P15_60076; ({ const Value t134092[] = {({ const Value t134093[] = {Value(0.0), Value(0.0), Value(4.7)}; call(G.ell_805, undefined, t134093, uint32_t(3)); }), Value((-5.0)), Value(5.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t134091, NM(127), SITE(82365), t134092, uint32_t(4)); }); });
{ double i_60079 = 0.0;
for (; (i_60079 < 6.0); (i_60079 = (i_60079 + 1.0))) {
{
double a2_60080 = (((i_60079 * M_PI) / 3.0) + 0.5);
(void)({ const Value t134095 = P15_60076; ({ const Value t134096[] = {({ const Value t134097[] = {Value((3.7 * std::cos(a2_60080))), Value((3.7 * std::sin(a2_60080))), Value(0.42)}; call(G.ell_805, undefined, t134097, uint32_t(3)); }), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t134095, NM(116), SITE(82366), t134096, uint32_t(2)); }); });
}
} }
(void)({ const Value t134098 = P15_60076; ({ const Value t134099[] = {({ const Value t134100[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ell_805, undefined, t134100, uint32_t(3)); }), TX(70)}; invoke(t134098, NM(116), SITE(82367), t134099, uint32_t(2)); }); });
(void)({ const Value t134101 = P15_60076; ({ const Value t134102[] = {({ const Value t134103[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ell_805, undefined, t134103, uint32_t(3)); }), Value(0.3), TX(152), Value(0.7)}; invoke(t134101, NM(117), SITE(82368), t134102, uint32_t(4)); }); });
(void)({ const Value t134104 = P15_60076; ({ const Value t134105[] = {({ const Value t134106[] = {Value((-0.1)), Value((-7.8)), Value(5.0), Value(1.0), Value(0.2)}; call(G.box5_806, undefined, t134106, uint32_t(5)); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.7)}; invoke(t134104, NM(116), SITE(82369), t134105, uint32_t(3)); }); });
return undefined;
}
// rear 32712
Value w9048(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60143 = c[0]; 
Value D11_60144 = ({ const Value t134502[] = {G.B42_885}; call(G.sym_803, undefined, t134502, uint32_t(1)); });
(void)({ const Value t134503 = P15_60143; ({ const Value t134504[] = {Value(75.4), Value(35.8), Value(31.5)}; invoke(t134503, NM(150), SITE(82524), t134504, uint32_t(3)); }); });
(void)({ const Value t134505[] = {P15_60143, Value(122.0), Value(13.0), Value(34.0)}; call(G.under2_809, undefined, t134505, uint32_t(4)); });
(void)({ const Value t134506 = P15_60143; ({ const Value t134507[] = {D11_60144}; invoke(t134506, NM(116), SITE(82525), t134507, uint32_t(1)); }); });
(void)({ const Value t134508[] = {P15_60143, D11_60144, Value(91.0), Value(21.0), Value(113.6)}; call(G.round6_807, undefined, t134508, uint32_t(5)); });
(void)({ const Value t134509[] = {P15_60143, D11_60144, Value(76.0), Value(84.0), Value(90.0), TX(113), Value(0.4)}; call(G.band3_808, undefined, t134509, uint32_t(7)); });
if (!truthy(get(get(P15_60143, NM(171), SITE(82526)), NM(1194), SITE(82527)))) {
(void)({ const Value t134510 = P15_60143; ({ const Value t134511[] = {TX(10530), listed({Value(20.0), Value(26.0), Value(30.0)})}; invoke(t134510, NM(129), SITE(82528), t134511, uint32_t(2)); }); });
}
(void)({ const Value t134512 = P15_60143; ({ const Value t134513[] = {TX(10531), Value(0.5), TX(123), Value(0.5)}; invoke(t134512, NM(128), SITE(82529), t134513, uint32_t(4)); }); });
Value V5_60145 = TX(10532);
(void)({ const Value t134514 = P15_60143; ({ const Value t134515[] = {V5_60145, TX(70)}; invoke(t134514, NM(129), SITE(82530), t134515, uint32_t(2)); }); });
(void)({ const Value t134516 = P15_60143; ({ const Value t134517[] = {V5_60145, Value(88.0), Value(110.0), listed({listed({Value(0.0), listed({Value(28.0), Value(34.0), Value(38.0)})}), listed({Value(0.5), listed({Value(48.0), Value(60.0), Value(68.0)})}), listed({Value(1.0), listed({Value(96.0), Value(112.0), Value(122.0)})})})}; invoke(t134516, NM(135), SITE(82531), t134517, uint32_t(4)); }); });
(void)({ const Value t134518 = P15_60143; ({ const Value t134519[] = {V5_60145, Value(0.7), TX(70), Value(0.95)}; invoke(t134518, NM(128), SITE(82532), t134519, uint32_t(4)); }); });
{ double y_60150 = 91.0;
for (; (y_60150 < 107.0); (void)(y_60150 = (y_60150 + 2.6))) {
(void)({ const Value t134521 = P15_60143; ({ const Value t134522[] = {glue({TX(89), Value((20.8 - ((y_60150 - 89.0) * 0.19))), TX(1), Value(y_60150), TX(69), Value((53.0 - ((y_60150 - 90.0) * 0.62))), TX(1), Value((y_60150 + 0.3))}), Value(0.2), TX(70), Value(0.5)}; invoke(t134521, NM(128), SITE(82533), t134522, uint32_t(4)); }); });
} }
Value K2_60146 = TX(10533);
(void)({ const Value t134523 = P15_60143; ({ const Value t134524[] = {K2_60146}; invoke(t134523, NM(116), SITE(82534), t134524, uint32_t(1)); }); });
(void)({ const Value t134525 = P15_60143; ({ const Value t134526[] = {K2_60146, Value(88.0), Value(112.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t134525, NM(127), SITE(82535), t134526, uint32_t(4)); }); });
(void)({ const Value t134527 = P15_60143; ({ const Value t134528[] = {TX(10534), Value(0.4), TX(123), Value(0.6)}; invoke(t134527, NM(117), SITE(82536), t134528, uint32_t(4)); }); });
for (Walk t134529(listed({Value(90.4), Value(95.2), Value(100.0), Value(104.8)})); t134529.next();) { Value y_60151 = t134529.now();
{
double e_60152 = (20.0 - ((num(y_60151) - 88.6) * 0.18));
(void)({ const Value t134530 = P15_60143; ({ const Value t134531[] = {glue({TX(89), Value((e_60152 - 3.4)), TX(1), y_60151, TX(69), Value((e_60152 - 0.5)), TX(1), add(y_60151, Value(0.5)), TX(69), Value((e_60152 - 1.1)), TX(1), add(y_60151, Value(3.6)), TX(69), Value((e_60152 - 3.8)), TX(1), add(y_60151, Value(3.0)), TX(91)}), TX(70), Value(0.94)}; invoke(t134530, NM(129), SITE(82537), t134531, uint32_t(3)); }); });
}
}
Value J4_60147 = TX(10535);
(void)({ const Value t134532 = P15_60143; ({ const Value t134533[] = {J4_60147, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t134532, NM(116), SITE(82538), t134533, uint32_t(2)); }); });
{ double x_60153 = (-23.0);
for (; (x_60153 < 24.0); (void)(x_60153 = (x_60153 + 1.8))) {
(void)({ const Value t134535 = P15_60143; ({ const Value t134536[] = {glue({TX(89), Value(x_60153), TX(10536), Value((x_60153 * 1.03)), TX(10537)}), Value(0.3), listed({Value(76.0), Value(82.0), Value(87.0)}), Value(0.6)}; invoke(t134535, NM(117), SITE(82539), t134536, uint32_t(4)); }); });
} }
(void)({ const Value t134537 = P15_60143; ({ const Value t134538[] = {J4_60147, Value(0.4), TX(123), Value(0.7)}; invoke(t134537, NM(117), SITE(82540), t134538, uint32_t(4)); }); });
for (Walk t134539(listed({listed({Value(31.0), Value(42.0)}), listed({Value(46.0), Value(54.0)})})); t134539.next();) { const Value t134540 = listOf(t134539.now()); Value a2_60154 = element(t134540, 0.0); Value b_60155 = element(t134540, 1.0);
(void)({ const Value t134541 = P15_60143; ({ const Value t134542[] = {glue({TX(89), a2_60154, TX(10538), b_60155, TX(10539), Value((num(b_60155) - 1.0)), TX(10540), add(a2_60154, Value(1.0)), TX(10541)}), TX(70), Value(0.85)}; invoke(t134541, NM(129), SITE(82541), t134542, uint32_t(3)); }); });
}
(void)({ const Value t134543 = P15_60143; ({ const Value t134544[] = {TX(10542), Value(0.55), TX(123), Value(0.7)}; invoke(t134543, NM(117), SITE(82542), t134544, uint32_t(4)); }); });
Value G23_60148 = ({ const Value t134545[] = {TX(10543)}; call(G.sym_803, undefined, t134545, uint32_t(1)); });
(void)({ const Value t134546 = P15_60143; ({ const Value t134547[] = {G23_60148, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t134546, NM(116), SITE(82543), t134547, uint32_t(2)); }); });
(void)({ const Value t134548 = P15_60143; ({ const Value t134549[] = {G23_60148, Value(62.0), Value(81.0), listed({listed({Value(0.0), listed({Value(50.0), Value(54.0), Value(57.0)}), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(1.0)})})}; invoke(t134548, NM(127), SITE(82544), t134549, uint32_t(4)); }); });
{ double y_60156 = 64.0;
for (; (y_60156 < 80.0); (void)(y_60156 = (y_60156 + 1.5))) {
(void)({ const Value t134551 = P15_60143; ({ const Value t134552[] = {glue({TX(10544), Value(y_60156), TX(9890), Value(y_60156)}), Value(0.42), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.6)}; invoke(t134551, NM(117), SITE(82545), t134552, uint32_t(4)); }); });
} }
{ double x_60157 = 6.0;
for (; (x_60157 < 47.0); (void)(x_60157 = (x_60157 + 8.0))) {
(void)({ const Value t134554 = P15_60143; ({ const Value t134555[] = {glue({TX(89), Value(x_60157), TX(10545), Value(x_60157), TX(10546)}), Value(0.4), TX(70), Value(0.8)}; invoke(t134554, NM(128), SITE(82546), t134555, uint32_t(4)); }); });
} }
(void)({ const Value t134556 = P15_60143; ({ const Value t134557[] = {G23_60148, Value(0.5), TX(123), Value(0.8)}; invoke(t134556, NM(117), SITE(82547), t134557, uint32_t(4)); }); });
for (Walk t134558(listed({listed({Value(56.6), listed({Value(150.0), Value(24.0), Value(26.0)}), TX(60)}), listed({Value(73.4), listed({Value(168.0), Value(44.0), Value(30.0)}), TX(143)})})); t134558.next();) { const Value t134559 = listOf(t134558.now()); Value x_60158 = element(t134559, 0.0); Value col_60159 = element(t134559, 1.0); Value on14_60160 = element(t134559, 2.0);
{
(void)({ const Value t134560 = P15_60143; ({ const Value t134561[] = {({ const Value t134562[] = {x_60158, Value(71.6), Value(7.9)}; call(G.ell_805, undefined, t134562, uint32_t(3)); }), TX(70)}; invoke(t134560, NM(129), SITE(82548), t134561, uint32_t(2)); }); });
(void)({ const Value t134563 = P15_60143; ({ const Value t134564[] = {on14_60160, ({ const Value t134565[] = {x_60158, Value(71.6), Value(7.3)}; call(G.ell_805, undefined, t134565, uint32_t(3)); }), col_60159}; invoke(t134563, NM(133), SITE(82549), t134564, uint32_t(3)); }); });
if (equal(on14_60160, TX(143))) {
(void)({ const Value t134566 = P15_60143; ({ const Value t134567[] = {TX(60), ({ const Value t134568[] = {x_60158, Value(71.6), Value(3.4)}; call(G.ell_805, undefined, t134568, uint32_t(3)); }), listed({Value(170.0), Value(40.0), Value(30.0)})}; invoke(t134566, NM(133), SITE(82550), t134567, uint32_t(3)); }); });
}
(void)({ const Value t134569 = P15_60143; ({ const Value t134570[] = {({ const Value t134571[] = {x_60158, Value(71.6), Value(7.3)}; call(G.ell_805, undefined, t134571, uint32_t(3)); }), Value(64.0), Value(79.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.55), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t134569, NM(135), SITE(82551), t134570, uint32_t(4)); }); });
(void)({ const Value t134572 = P15_60143; ({ const Value t134573[] = {({ const Value t134574[] = {x_60158, Value(71.6), Value(7.3)}; call(G.ell_805, undefined, t134574, uint32_t(3)); }), Value(0.4), listed({Value(54.0), Value(14.0), Value(14.0)}), Value(0.8)}; invoke(t134572, NM(128), SITE(82552), t134573, uint32_t(4)); }); });
(void)({ const Value t134575 = P15_60143; ({ const Value t134576[] = {({ const Value t134577[] = {x_60158, Value(71.6), Value(4.6)}; call(G.ell_805, undefined, t134577, uint32_t(3)); }), Value(0.25), TX(70), Value(0.4)}; invoke(t134575, NM(128), SITE(82553), t134576, uint32_t(4)); }); });
(void)({ const Value t134578 = P15_60143; ({ const Value t134579[] = {({ const Value t134580[] = {Value((num(x_60158) - 2.0)), Value(74.8), Value(2.0), Value(1.1)}; call(G.ell_805, undefined, t134580, uint32_t(4)); }), TX(92), Value(0.3)}; invoke(t134578, NM(129), SITE(82554), t134579, uint32_t(3)); }); });
}
}
(void)({ const Value t134581 = P15_60143; ({ const Value t134582[] = {Value(0.0), Value(71.4), Value(52.0), Value(11.0)}; invoke(t134581, NM(136), SITE(82555), t134582, uint32_t(4)); }); });
for (Walk t134583(listed({Value(57.6), Value(52.0)})); t134583.next();) { Value y_60161 = t134583.now();
{
for (Walk t134584(listed({listed({Value(4.0), Value(38.0)}), listed({Value(43.0), Value(73.0)})})); t134584.next();) { const Value t134585 = listOf(t134584.now()); Value a2_60162 = element(t134585, 0.0); Value b_60163 = element(t134585, 1.0);
{
(void)({ const Value t134586 = P15_60143; ({ const Value t134587[] = {glue({TX(89), add(a2_60162, Value(1.0)), TX(1), Value((num(y_60161) - 1.5)), TX(69), Value((num(b_60163) - (less(y_60161, Value(55.0), 0) ? 1.6 : 0.6))), TX(1), Value((num(y_60161) - 1.5)), TX(124), add(b_60163, Value(0.6)), TX(1), Value((num(y_60161) - 0.6)), TX(67), add(b_60163, Value(0.6)), TX(1), add(y_60161, Value(0.8)), TX(67), Value((num(b_60163) - 0.4)), TX(1), add(y_60161, Value(1.5)), TX(69), add(a2_60162, Value(1.0)), TX(1), add(y_60161, Value(1.5)), TX(124), Value((num(a2_60162) - 0.4)), TX(1), add(y_60161, Value(0.8)), TX(67), Value((num(a2_60162) - 0.4)), TX(1), Value((num(y_60161) - 0.8)), TX(67), add(a2_60162, Value(1.0)), TX(1), Value((num(y_60161) - 1.5)), TX(91)}), TX(70), Value(0.94)}; invoke(t134586, NM(129), SITE(82556), t134587, uint32_t(3)); }); });
(void)({ const Value t134588 = P15_60143; ({ const Value t134589[] = {glue({TX(89), add(a2_60162, Value(1.0)), TX(1), Value((num(y_60161) - 1.7)), TX(69), Value((num(b_60163) - 1.0)), TX(1), Value((num(y_60161) - 1.7))}), Value(0.35), TX(113), Value(0.7)}; invoke(t134588, NM(128), SITE(82557), t134589, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t134590 = P15_60143; ({ const Value t134591[] = {TX(144), ({ const Value t134592[] = {Value(68.4), Value(57.6), Value(6.4), Value(2.0), Value(0.6)}; call(G.box5_806, undefined, t134592, uint32_t(5)); }), listed({Value(178.0), Value(182.0), Value(182.0)})}; invoke(t134590, NM(133), SITE(82558), t134591, uint32_t(3)); }); });
(void)({ const Value t134593 = P15_60143; ({ const Value t134594[] = {({ const Value t134595[] = {Value((-68.4)), Value(57.6), Value(6.4), Value(2.0), Value(0.6)}; call(G.box5_806, undefined, t134595, uint32_t(5)); }), listed({Value(158.0), Value(26.0), Value(28.0)})}; invoke(t134593, NM(116), SITE(82559), t134594, uint32_t(2)); }); });
(void)({ const Value t134596 = P15_60143; ({ const Value t134597[] = {({ const Value t134598[] = {Value(68.4), Value(52.0), Value(5.6), Value(2.0), Value(0.6)}; call(G.box5_806, undefined, t134598, uint32_t(5)); }), listed({Value(158.0), Value(26.0), Value(28.0)})}; invoke(t134596, NM(129), SITE(82560), t134597, uint32_t(2)); }); });
(void)({ const Value t134599 = P15_60143; ({ const Value t134600[] = {({ const Value t134601[] = {TX(10547)}; call(G.sym_803, undefined, t134601, uint32_t(1)); }), Value(40.0), Value(46.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t134599, NM(127), SITE(82561), t134600, uint32_t(4)); }); });
Value U2_60149 = ({ const Value t134602[] = {TX(10548)}; call(G.sym_803, undefined, t134602, uint32_t(1)); });
(void)({ const Value t134603 = P15_60143; ({ const Value t134604[] = {U2_60149, listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t134603, NM(116), SITE(82562), t134604, uint32_t(2)); }); });
(void)({ const Value t134605 = P15_60143; ({ const Value t134606[] = {U2_60149, Value(26.0), Value(45.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.9)})})}; invoke(t134605, NM(127), SITE(82563), t134606, uint32_t(4)); }); });
(void)({ const Value t134607 = P15_60143; ({ const Value t134608[] = {U2_60149, Value(0.5), TX(123), Value(0.8)}; invoke(t134607, NM(117), SITE(82564), t134608, uint32_t(4)); }); });
for (Walk t134609(listed({Value((-27.0)), Value((-17.0)), Value(17.0), Value(27.0)})); t134609.next();) { Value x_60164 = t134609.now();
(void)({ const Value t134610 = P15_60143; ({ const Value t134611[] = {x_60164, Value(36.6), Value(4.5), Value(4.5), Value(false)}; invoke(t134610, NM(153), SITE(82565), t134611, uint32_t(5)); }); });
}
for (Walk t134612(listed({Value(6.0), Value(38.0)})); t134612.next();) { Value x_60165 = t134612.now();
(void)({ const Value t134613 = P15_60143; ({ const Value t134614[] = {glue({TX(89), x_60165, TX(9980), x_60165, TX(10549)}), Value(0.8), TX(70), Value(0.9)}; invoke(t134613, NM(128), SITE(82566), t134614, uint32_t(4)); }); });
}
(void)({ const Value t134615 = P15_60143; ({ const Value t134616[] = {TX(10550), Value(0.4), TX(123), Value(0.28)}; invoke(t134615, NM(128), SITE(82567), t134616, uint32_t(4)); }); });
return undefined;
}
// dash 33313
Value w9067(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60317 = c[0]; 
(void)({ const Value t135534 = P15_60317; ({ const Value t135535[] = {({ const Value t135536[] = {Value(25.0), Value(24.4), Value(22.0), Value(6.8), Value(2.6)}; call(G.box4_742, undefined, t135536, uint32_t(5)); }), TX(70)}; invoke(t135534, NM(116), SITE(82920), t135535, uint32_t(2)); }); });
(void)({ const Value t135537 = P15_60317; ({ const Value t135538[] = {({ const Value t135539[] = {Value(26.2), Value(25.6), Value(19.6), Value(4.4), Value(1.6)}; call(G.box4_742, undefined, t135539, uint32_t(5)); }), Value(25.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t135537, NM(127), SITE(82921), t135538, uint32_t(4)); }); });
(void)({ const Value t135540 = P15_60317; ({ const Value t135541[] = {({ const Value t135542[] = {Value(35.0), Value(31.0), Value(2.4), Value(18.0)}; call(G.box4_742, undefined, t135542, uint32_t(4)); }), TX(70)}; invoke(t135540, NM(116), SITE(82922), t135541, uint32_t(2)); }); });
Value d_60318 = ({ const Value t135543[] = {TX(10728)}; call(G.shut_739, undefined, t135543, uint32_t(1)); });
(void)({ const Value t135544 = P15_60317; ({ const Value t135545[] = {d_60318, listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t135544, NM(116), SITE(82923), t135545, uint32_t(2)); }); });
(void)({ const Value t135546 = P15_60317; ({ const Value t135547[] = {d_60318, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(0.7), listed({Value(70.0), Value(74.0), Value(78.0)})}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(125.0)})})})}; invoke(t135546, NM(127), SITE(82924), t135547, uint32_t(4)); }); });
for (Walk t135548(listed({Value(46.0), Value(86.0)})); t135548.next();) { Value x_60320 = t135548.now();
{
(void)({ const Value t135549 = P15_60317; ({ const Value t135550[] = {({ const Value t135551[] = {x_60320, Value((-23.8)), Value(4.6), Value(0.9)}; call(G.ov4_741, undefined, t135551, uint32_t(4)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t135549, NM(117), SITE(82925), t135550, uint32_t(4)); }); });
(void)({ const Value t135552 = P15_60317; ({ const Value t135553[] = {({ const Value t135554[] = {x_60320, Value((-23.8)), Value(3.4), Value(0.5)}; call(G.ov4_741, undefined, t135554, uint32_t(4)); }), TX(70), Value(0.4)}; invoke(t135552, NM(116), SITE(82926), t135553, uint32_t(3)); }); });
}
}
(void)({ const Value t135555 = P15_60317; ({ const Value t135556[] = {({ const Value t135557[] = {TX(10729)}; call(G.shut_739, undefined, t135557, uint32_t(1)); }), TX(70)}; invoke(t135555, NM(116), SITE(82927), t135556, uint32_t(2)); }); });
(void)({ const Value t135558 = P15_60317; ({ const Value t135559[] = {({ const Value t135560[] = {TX(10730)}; call(G.shut_739, undefined, t135560, uint32_t(1)); }), Value((-49.0)), Value((-36.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value(0.16), listed({Value(150.0), Value(157.0), Value(161.0)})}), listed({Value(0.24), listed({Value(104.0), Value(110.0), Value(114.0)})}), listed({Value(0.8), listed({Value(132.0), Value(139.0), Value(143.0)})}), listed({Value(1.0), listed({Value(176.0), Value(182.0), Value(186.0)})})})}; invoke(t135558, NM(127), SITE(82928), t135559, uint32_t(4)); }); });
(void)({ const Value t135561 = P15_60317; ({ const Value t135562[] = {TX(10731), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t135561, NM(117), SITE(82929), t135562, uint32_t(4)); }); });
(void)({ const Value t135563 = P15_60317; ({ const Value t135564[] = {TX(10732), Value(0.6), TX(70), Value(0.7)}; invoke(t135563, NM(117), SITE(82930), t135564, uint32_t(4)); }); });
(void)({ const Value t135565 = P15_60317; ({ const Value t135566[] = {({ const Value t135567[] = {TX(10733)}; call(G.shut_739, undefined, t135567, uint32_t(1)); }), Value((-70.0)), Value((-50.0)), listed({listed({Value(0.0), listed({Value(86.0), Value(92.0), Value(96.0)})}), listed({Value(1.0), listed({Value(128.0), Value(135.0), Value(139.0)})})})}; invoke(t135565, NM(127), SITE(82931), t135566, uint32_t(4)); }); });
(void)({ const Value t135568 = P15_60317; ({ const Value t135569[] = {({ const Value t135570[] = {Value(38.0), Value((-44.6)), Value(19.0), Value(6.0), Value(0.7)}; call(G.box4_742, undefined, t135570, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t135568, NM(116), SITE(82932), t135569, uint32_t(2)); }); });
(void)({ const Value t135571 = P15_60317; ({ const Value t135572[] = {({ const Value t135573[] = {Value(38.0), Value((-44.6)), Value(19.0), Value(6.0), Value(0.7)}; call(G.box4_742, undefined, t135573, uint32_t(5)); }), Value(0.4), TX(129), Value(0.8)}; invoke(t135571, NM(117), SITE(82933), t135572, uint32_t(4)); }); });
(void)({ const Value t135574 = P15_60317; ({ const Value t135575[] = {({ const Value t135576[] = {Value(43.0), Value((-42.8)), Value(9.4), Value(2.6), Value(0.3)}; call(G.box4_742, undefined, t135576, uint32_t(5)); }), listed({Value(62.0), Value(86.0), Value(88.0)})}; invoke(t135574, NM(116), SITE(82934), t135575, uint32_t(2)); }); });
for (Walk t135577(listed({Value(40.4), Value(54.8)})); t135577.next();) { Value x_60321 = t135577.now();
(void)({ const Value t135578 = P15_60317; ({ const Value t135579[] = {({ const Value t135580[] = {x_60321, Value((-41.6)), Value(1.3)}; call(G.ov4_741, undefined, t135580, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t135578, NM(116), SITE(82935), t135579, uint32_t(2)); }); });
}
(void)({ const Value t135581 = P15_60317; ({ const Value t135582[] = {({ const Value t135583[] = {Value(62.0), Value((-44.0)), Value(13.0), Value(5.0), Value(0.8)}; call(G.box4_742, undefined, t135583, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t135581, NM(116), SITE(82936), t135582, uint32_t(2)); }); });
for (Walk t135584(listed({listed({Value((-40.8)), Value(66.0)}), listed({Value((-42.4)), Value(71.0)})})); t135584.next();) { const Value t135585 = listOf(t135584.now()); Value y_60322 = element(t135585, 0.0); Value x_60323 = element(t135585, 1.0);
{
(void)({ const Value t135586 = P15_60317; ({ const Value t135587[] = {glue({TX(10734), y_60322, TX(10735)}), Value(0.4), listed({Value(96.0), Value(101.0), Value(105.0)})}; invoke(t135586, NM(117), SITE(82937), t135587, uint32_t(3)); }); });
(void)({ const Value t135588 = P15_60317; ({ const Value t135589[] = {({ const Value t135590[] = {x_60323, Value((num(y_60322) - 0.7)), Value(2.0), Value(1.4), Value(0.3)}; call(G.box4_742, undefined, t135590, uint32_t(5)); }), TX(152)}; invoke(t135588, NM(116), SITE(82938), t135589, uint32_t(2)); }); });
}
}
for (Walk t135591(listed({Value((-48.0)), Value((-42.4)), Value((-36.8))})); t135591.next();) { Value x_60324 = t135591.now();
{
(void)({ const Value t135592 = P15_60317; ({ const Value t135593[] = {({ const Value t135594[] = {x_60324, Value((-41.4)), Value(2.1)}; call(G.ov4_741, undefined, t135594, uint32_t(3)); }), TX(70)}; invoke(t135592, NM(116), SITE(82939), t135593, uint32_t(2)); }); });
(void)({ const Value t135595 = P15_60317; ({ const Value t135596[] = {({ const Value t135597[] = {x_60324, Value((-41.4)), Value(1.9)}; call(G.ov4_741, undefined, t135597, uint32_t(3)); }), Value(0.4), listed({Value(90.0), Value(95.0), Value(99.0)})}; invoke(t135595, NM(117), SITE(82940), t135596, uint32_t(3)); }); });
(void)({ const Value t135598 = P15_60317; ({ const Value t135599[] = {({ const Value t135600[] = {x_60324, Value((-41.4)), Value(0.7)}; call(G.ov4_741, undefined, t135600, uint32_t(3)); }), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.7)}; invoke(t135598, NM(116), SITE(82941), t135599, uint32_t(3)); }); });
}
}
(void)({ const Value t135601[] = {P15_60317, Value(84.0), Value((-43.6)), Value(15.0), Value(4.6), Value(2.0), Value(3.0)}; call(G.vent2_750, undefined, t135601, uint32_t(7)); });
(void)({ const Value t135602[] = {P15_60317, Value((-70.0)), Value((-43.6)), Value(13.0), Value(4.6), Value(2.0), Value(3.0)}; call(G.vent2_750, undefined, t135602, uint32_t(7)); });
Value h4_60319 = ({ const Value t135603[] = {TX(10736)}; call(G.shut_739, undefined, t135603, uint32_t(1)); });
(void)({ const Value t135604 = P15_60317; ({ const Value t135605[] = {h4_60319, listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t135604, NM(116), SITE(82942), t135605, uint32_t(2)); }); });
(void)({ const Value t135606 = P15_60317; ({ const Value t135607[] = {h4_60319, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(65.0)})}), listed({Value(1.0), listed({Value(110.0), Value(115.0), Value(119.0)})})})}; invoke(t135606, NM(127), SITE(82943), t135607, uint32_t(4)); }); });
(void)({ const Value t135608 = P15_60317; ({ const Value t135609[] = {({ const Value t135610[] = {TX(10737)}; call(G.shut_739, undefined, t135610, uint32_t(1)); }), Value((-45.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(74.0)})}), listed({Value(0.7), listed({Value(70.0), Value(79.0), Value(88.0)})}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(42.0)})})})}; invoke(t135608, NM(127), SITE(82944), t135609, uint32_t(4)); }); });
(void)({ const Value t135611 = P15_60317; ({ const Value t135612[] = {({ const Value t135613[] = {TX(10738)}; call(G.run2_740, undefined, t135613, uint32_t(1)); }), Value(0.7), TX(70), Value(0.8)}; invoke(t135611, NM(117), SITE(82945), t135612, uint32_t(4)); }); });
(void)({ const Value t135614 = P15_60317; ({ const Value t135615[] = {({ const Value t135616[] = {TX(10739)}; call(G.shut_739, undefined, t135616, uint32_t(1)); }), Value((-70.0)), Value((-57.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(41.0), Value(43.0)})}), listed({Value(1.0), listed({Value(66.0), Value(70.0), Value(74.0)})})})}; invoke(t135614, NM(127), SITE(82946), t135615, uint32_t(4)); }); });
(void)({ const Value t135617 = P15_60317; ({ const Value t135618[] = {({ const Value t135619[] = {TX(10740)}; call(G.run2_740, undefined, t135619, uint32_t(1)); }), Value(1.3), TX(128), Value(1.0)}; invoke(t135617, NM(117), SITE(82947), t135618, uint32_t(4)); }); });
(void)({ const Value t135620 = P15_60317; ({ const Value t135621[] = {({ const Value t135622[] = {Value(43.7), Value((-48.0)), Value(2.9)}; call(G.ov4_741, undefined, t135622, uint32_t(3)); }), Value((-51.0)), Value((-45.0)), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)})}), listed({Value(0.45), listed({Value(150.0), Value(158.0), Value(162.0)})}), listed({Value(1.0), listed({Value(226.0), Value(232.0), Value(235.0)})})})}; invoke(t135620, NM(127), SITE(82948), t135621, uint32_t(4)); }); });
(void)({ const Value t135623 = P15_60317; ({ const Value t135624[] = {({ const Value t135625[] = {Value(42.9), Value((-46.9)), Value(0.9), Value(0.7)}; call(G.ov4_741, undefined, t135625, uint32_t(4)); }), TX(92), Value(0.7)}; invoke(t135623, NM(116), SITE(82949), t135624, uint32_t(3)); }); });
return undefined;
}
// dash 34770
Value w9126(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60638 = c[0]; 
Value tube8_60639 = TX(11250);
(void)({ const Value t138383 = P15_60638; ({ const Value t138384[] = {tube8_60639, Value(5.0), listed({Value(46.0), Value(56.0), Value(62.0)}), Value(1.0)}; invoke(t138383, NM(117), SITE(83909), t138384, uint32_t(4)); }); });
(void)({ const Value t138385 = P15_60638; ({ const Value t138386[] = {TX(11251), Value(1.2), listed({Value(122.0), Value(136.0), Value(144.0)}), Value(0.55)}; invoke(t138385, NM(117), SITE(83910), t138386, uint32_t(4)); }); });
(void)({ const Value t138387 = P15_60638; ({ const Value t138388[] = {TX(11252), Value(1.2), TX(70), Value(0.9)}; invoke(t138387, NM(117), SITE(83911), t138388, uint32_t(4)); }); });
(void)({ const Value t138389 = P15_60638; ({ const Value t138390[] = {TX(11253), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t138389, NM(116), SITE(83912), t138390, uint32_t(2)); }); });
(void)({ const Value t138391 = P15_60638; ({ const Value t138392[] = {TX(11254), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t138391, NM(116), SITE(83913), t138392, uint32_t(2)); }); });
Value A3_60640 = ({ const Value t138393[] = {TX(11255)}; call(G.shut_739, undefined, t138393, uint32_t(1)); });
(void)({ const Value t138394 = P15_60638; ({ const Value t138395[] = {A3_60640, listed({Value(118.0), Value(125.0), Value(130.0)})}; invoke(t138394, NM(116), SITE(83914), t138395, uint32_t(2)); }); });
(void)({ const Value t138396 = P15_60638; ({ const Value t138397[] = {A3_60640, Value((-62.0)), Value((-36.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.14)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138396, NM(127), SITE(83915), t138397, uint32_t(4)); }); });
(void)({ const Value t138398 = P15_60638; ({ const Value t138399[] = {({ const Value t138400[] = {TX(11256)}; call(G.run2_740, undefined, t138400, uint32_t(1)); }), Value(0.4), TX(92), Value(0.3)}; invoke(t138398, NM(117), SITE(83916), t138399, uint32_t(4)); }); });
{ double x_60645 = (-70.0);
for (; (x_60645 < 27.0); (void)(x_60645 = (x_60645 + 5.6))) {
{
(void)({ const Value t138402 = P15_60638; ({ const Value t138403[] = {({ const Value t138404[] = {Value(x_60645), Value((-38.0)), Value(0.5)}; call(G.ov4_741, undefined, t138404, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t138402, NM(116), SITE(83917), t138403, uint32_t(2)); }); });
(void)({ const Value t138405 = P15_60638; ({ const Value t138406[] = {({ const Value t138407[] = {Value((x_60645 + 1.4)), Value((-44.8)), Value(0.5)}; call(G.ov4_741, undefined, t138407, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t138405, NM(116), SITE(83918), t138406, uint32_t(2)); }); });
}
} }
for (Walk t138408(listed({listed({Value(33.0), Value((-41.6))}), listed({Value(37.0), Value((-46.6))}), listed({Value(41.0), Value((-51.8))}), listed({Value(30.0), Value((-47.0))}), listed({Value(34.6), Value((-51.4))})})); t138408.next();) { const Value t138409 = listOf(t138408.now()); Value x_60646 = element(t138409, 0.0); Value y_60647 = element(t138409, 1.0);
(void)({ const Value t138410 = P15_60638; ({ const Value t138411[] = {({ const Value t138412[] = {x_60646, y_60647, Value(0.5)}; call(G.ov4_741, undefined, t138412, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t138410, NM(116), SITE(83919), t138411, uint32_t(2)); }); });
}
(void)({ const Value t138413 = P15_60638; ({ const Value t138414[] = {({ const Value t138415[] = {Value(30.6), Value((-42.8)), Value(2.9)}; call(G.ov4_741, undefined, t138415, uint32_t(3)); }), listed({Value(140.0), Value(24.0), Value(26.0)})}; invoke(t138413, NM(116), SITE(83920), t138414, uint32_t(2)); }); });
(void)({ const Value t138416 = P15_60638; ({ const Value t138417[] = {({ const Value t138418[] = {Value(30.6), Value((-42.8)), Value(2.9)}; call(G.ov4_741, undefined, t138418, uint32_t(3)); }), Value((-45.7)), Value((-39.9)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t138416, NM(127), SITE(83921), t138417, uint32_t(4)); }); });
{ double i_60648 = 0.0;
for (; (i_60648 < 6.0); (i_60648 = (i_60648 + 1.0))) {
{
double t_60649 = ((i_60648 * M_PI) / 3.0);
(void)({ const Value t138420 = P15_60638; ({ const Value t138421[] = {({ const Value t138422[] = {Value((30.6 + (std::cos(t_60649) * 2.7))), Value(((-42.8) + (std::sin(t_60649) * 2.7))), Value(0.6)}; call(G.ov4_741, undefined, t138422, uint32_t(3)); }), listed({Value(96.0), Value(14.0), Value(18.0)})}; invoke(t138420, NM(116), SITE(83922), t138421, uint32_t(2)); }); });
}
} }
(void)({ const Value t138423 = P15_60638; ({ const Value t138424[] = {({ const Value t138425[] = {Value(30.6), Value((-42.8)), Value(1.0)}; call(G.ov4_741, undefined, t138425, uint32_t(3)); }), listed({Value(180.0), Value(186.0), Value(190.0)})}; invoke(t138423, NM(116), SITE(83923), t138424, uint32_t(2)); }); });
Value H7_60641 = ({ const Value t138426[] = {TX(11257)}; call(G.shut_739, undefined, t138426, uint32_t(1)); });
(void)({ const Value t138427 = P15_60638; ({ const Value t138428[] = {H7_60641, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t138427, NM(116), SITE(83924), t138428, uint32_t(2)); }); });
(void)({ const Value t138429 = P15_60638; ({ const Value t138430[] = {H7_60641, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.5)})})}; invoke(t138429, NM(127), SITE(83925), t138430, uint32_t(4)); }); });
(void)({ const Value t138431 = P15_60638; ({ const Value t138432[] = {({ const Value t138433[] = {TX(11258)}; call(G.run2_740, undefined, t138433, uint32_t(1)); }), Value(0.5), listed({Value(64.0), Value(69.0), Value(73.0)}), Value(0.7)}; invoke(t138431, NM(117), SITE(83926), t138432, uint32_t(4)); }); });
Value X_60642 = ({ const Value t138434[] = {Value(28.0), Value((-31.0)), Value(9.0), Value(5.4), Value(0.5)}; call(G.box4_742, undefined, t138434, uint32_t(5)); });
(void)({ const Value t138435 = P15_60638; ({ const Value t138436[] = {X_60642, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t138435, NM(116), SITE(83927), t138436, uint32_t(2)); }); });
(void)({ const Value t138437 = P15_60638; ({ const Value t138438[] = {X_60642, Value(0.4), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t138437, NM(117), SITE(83928), t138438, uint32_t(4)); }); });
(void)({ const Value t138439 = P15_60638; ({ const Value t138440[] = {({ const Value t138441[] = {Value(30.4), Value((-28.2)), Value(0.7)}; call(G.ov4_741, undefined, t138441, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t138439, NM(116), SITE(83929), t138440, uint32_t(2)); }); });
(void)({ const Value t138442 = P15_60638; ({ const Value t138443[] = {({ const Value t138444[] = {Value(34.4), Value((-28.2)), Value(0.7)}; call(G.ov4_741, undefined, t138444, uint32_t(3)); }), listed({Value(170.0), Value(26.0), Value(28.0)})}; invoke(t138442, NM(116), SITE(83930), t138443, uint32_t(2)); }); });
Value R6_60643 = ({ const Value t138445[] = {TX(11259)}; call(G.shut_739, undefined, t138445, uint32_t(1)); });
(void)({ const Value t138446 = P15_60638; ({ const Value t138447[] = {R6_60643, listed({Value(30.0), Value(33.0), Value(40.0)})}; invoke(t138446, NM(116), SITE(83931), t138447, uint32_t(2)); }); });
(void)({ const Value t138448 = P15_60638; ({ const Value t138449[] = {R6_60643, Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.7), listed({Value(66.0), Value(76.0), Value(96.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(124.0), Value(138.0), Value(164.0)}), Value(0.6)})})}; invoke(t138448, NM(127), SITE(83932), t138449, uint32_t(4)); }); });
(void)({ const Value t138450[] = {P15_60638, Value(14.6), Value((-21.9)), Value(1.3), listed({Value(196.0), Value(26.0), Value(30.0)})}; call(G.bulb_911, undefined, t138450, uint32_t(5)); });
(void)({ const Value t138451[] = {P15_60638, Value(18.6), Value((-22.1)), Value(1.3), listed({Value(196.0), Value(26.0), Value(30.0)})}; call(G.bulb_911, undefined, t138451, uint32_t(5)); });
(void)({ const Value t138452[] = {P15_60638, Value((-19.2)), Value((-23.0)), Value(1.4), listed({Value(206.0), Value(168.0), Value(32.0)})}; call(G.bulb_911, undefined, t138452, uint32_t(5)); });
(void)({ const Value t138453[] = {P15_60638, Value((-19.2)), Value((-33.6)), Value(1.4), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_911, undefined, t138453, uint32_t(5)); });
(void)({ const Value t138454[] = {P15_60638, Value((-52.4)), Value((-24.4)), Value(1.3), listed({Value(30.0), Value(128.0), Value(66.0)})}; call(G.bulb_911, undefined, t138454, uint32_t(5)); });
for (Walk t138455(listed({Value((-58.0)), Value((-54.0)), Value((-50.0))})); t138455.next();) { Value x_60650 = t138455.now();
(void)({ const Value t138456[] = {P15_60638, x_60650, Value((-33.4))}; call(G.flick_912, undefined, t138456, uint32_t(3)); });
}
for (Walk t138457(listed({listed({Value((-54.0)), Value((-30.0)), Value(12.0)}), listed({Value((-19.2)), Value((-20.7)), Value(5.4)}), listed({Value((-19.2)), Value((-36.0)), Value(5.4)}), listed({Value((-39.0)), Value((-35.6)), Value(6.0)}), listed({Value((-29.0)), Value((-35.6)), Value(6.0)})})); t138457.next();) { const Value t138458 = listOf(t138457.now()); Value x_60651 = element(t138458, 0.0); Value y_60652 = element(t138458, 1.0); Value w_60653 = element(t138458, 2.0);
{
(void)({ const Value t138459 = P15_60638; ({ const Value t138460[] = {({ const Value t138461[] = {Value((num(x_60651) - (num(w_60653) / 2.0))), Value((num(y_60652) - 0.55)), w_60653, Value(1.1), Value(0.2)}; call(G.box4_742, undefined, t138461, uint32_t(5)); }), listed({Value(206.0), Value(211.0), Value(213.0)}), Value(0.85)}; invoke(t138459, NM(116), SITE(83933), t138460, uint32_t(3)); }); });
(void)({ const Value t138462 = P15_60638; ({ const Value t138463[] = {glue({TX(89), Value(((num(x_60651) - (num(w_60653) / 2.0)) + 0.7)), TX(1), y_60652, TX(7341), Value((num(add(x_60651, Value((num(w_60653) / 2.0)))) - 0.7))}), Value(0.4), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t138462, NM(117), SITE(83934), t138463, uint32_t(4)); }); });
}
}
(void)({ const Value t138464[] = {P15_60638, listed({listed({Value((-72.0)), Value((-24.0))}), listed({Value((-69.0)), Value((-35.0))}), listed({Value(24.0), Value((-35.0))}), listed({Value(42.4), Value((-24.0))})})}; call(G.screws_910, undefined, t138464, uint32_t(2)); });
(void)({ const Value t138465 = P15_60638; ({ const Value t138466[] = {({ const Value t138467[] = {Value((-64.0)), Value((-29.0)), Value(3.0)}; call(G.ov4_741, undefined, t138467, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t138465, NM(116), SITE(83935), t138466, uint32_t(2)); }); });
(void)({ const Value t138468 = P15_60638; ({ const Value t138469[] = {({ const Value t138470[] = {Value((-64.0)), Value((-29.0)), Value(1.5)}; call(G.ov4_741, undefined, t138470, uint32_t(3)); }), TX(70)}; invoke(t138468, NM(116), SITE(83936), t138469, uint32_t(2)); }); });
(void)({ const Value t138471 = P15_60638; ({ const Value t138472[] = {({ const Value t138473[] = {TX(11260)}; call(G.shut_739, undefined, t138473, uint32_t(1)); }), listed({Value(196.0), Value(30.0), Value(28.0)})}; invoke(t138471, NM(116), SITE(83937), t138472, uint32_t(2)); }); });
(void)({ const Value t138474 = P15_60638; ({ const Value t138475[] = {TX(11261), Value(2.0), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(1.0)}; invoke(t138474, NM(117), SITE(83938), t138475, uint32_t(4)); }); });
(void)({ const Value t138476 = P15_60638; ({ const Value t138477[] = {TX(11262), Value(0.5), TX(92), Value(0.35)}; invoke(t138476, NM(117), SITE(83939), t138477, uint32_t(4)); }); });
Value K2_60644 = ({ const Value t138478[] = {Value(38.4), Value((-57.0)), Value(5.4), Value(8.6), Value(2.6)}; call(G.box4_742, undefined, t138478, uint32_t(5)); });
(void)({ const Value t138479 = P15_60638; ({ const Value t138480[] = {K2_60644, listed({Value(222.0), Value(220.0), Value(208.0)})}; invoke(t138479, NM(116), SITE(83940), t138480, uint32_t(2)); }); });
(void)({ const Value t138481 = P15_60638; ({ const Value t138482[] = {K2_60644, Value((-57.0)), Value((-48.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t138481, NM(127), SITE(83941), t138482, uint32_t(4)); }); });
return undefined;
}
// draw 35579
Value w9211(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61145 = c[0]; Value L5_61146 = c[1]; Value X_61147 = c[2]; 
const Value t139817 = listOf(({ const Value t139816[] = {P15_61145, L5_61146, X_61147, made(SHAPE(1479), {Value(0.84), Value(0.74), Value(9.0), Value(12.0), Value(5.0)})}; call(G.gap_926, undefined, t139816, uint32_t(4)); })); Value x_61148 = element(t139817, 0.0); Value y_61149 = element(t139817, 1.0);
(void)({ const Value t139818[] = {P15_61145, ({ const Value t139819[] = {Value((num(x_61148) * 0.7)), Value(0.0), Value((num(x_61148) * 0.48)), Value((num(y_61149) - 4.0)), Value(3.0)}; call(G.between_937, undefined, t139819, uint32_t(5)); }), Value(0.0), y_61149, Value(0.07)}; call(G.raise_929, undefined, t139818, uint32_t(5)); });
(void)({ const Value t139820[] = {P15_61145, ({ const Value t139821[] = {Value((num(x_61148) * 0.7)), Value(0.0), Value((num(x_61148) * 0.48)), Value((num(y_61149) - 4.0)), Value(3.0)}; call(G.two3_935, undefined, t139821, uint32_t(5)); }), Value(0.28)}; call(G.fold_928, undefined, t139820, uint32_t(3)); });
return undefined;
}
// function 35705
Value w9241(const Call& c) { (void)c;     const Value t140015 = listOf(c[0]); Value b_61275 = element(t140015, 0.0); Value h4_61276 = element(t140015, 1.0); Value i_61277 = c[1]; 
return listed({b_61275, h4_61276, Value(false), i_61277});
}
// door 36252
Value w9291(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61497 = c[0]; 
(void)({ const Value t140809 = D11_61497; ({ const Value t140810[] = {({ const Value t140811 = D11_61497; ({ const Value t140812[] = {Value(0.0), Value(60.0)}; invoke(t140811, NM(1274), SITE(84748), t140812, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.7), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t140809, NM(127), SITE(84749), t140810, uint32_t(2)); }); });
Value I2_61498 = TX(11407);
(void)({ const Value t140813 = D11_61497; ({ const Value t140814[] = {I2_61498, listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t140813, NM(116), SITE(84750), t140814, uint32_t(2)); }); });
(void)({ const Value t140815 = D11_61497; ({ const Value t140816[] = {I2_61498, Value(0.6), TX(70), Value(0.8)}; invoke(t140815, NM(48), SITE(84751), t140816, uint32_t(4)); }); });
(void)({ const Value t140817 = D11_61497; ({ const Value t140818[] = {TX(11408), Value(0.35), listed({Value(104.0), Value(106.0), Value(108.0)}), Value(0.5)}; invoke(t140817, NM(117), SITE(84752), t140818, uint32_t(4)); }); });
(void)({ const Value t140819 = D11_61497; ({ const Value t140820[] = {TX(11409), Value(0.4), TX(70), Value(0.8)}; invoke(t140819, NM(117), SITE(84753), t140820, uint32_t(4)); }); });
(void)({ const Value t140821 = D11_61497; ({ const Value t140822[] = {TX(11410), Value(0.25), listed({Value(96.0), Value(98.0), Value(100.0)}), Value(0.45)}; invoke(t140821, NM(117), SITE(84754), t140822, uint32_t(4)); }); });
(void)({ const Value t140823 = D11_61497; ({ const Value t140824[] = {({ const Value t140825 = D11_61497; ({ const Value t140826[] = {Value(20.0), Value(11.0), Value(32.0), Value(14.0), Value(1.2)}; invoke(t140825, NM(488), SITE(84755), t140826, uint32_t(5)); }); }), TX(152), Value(1.0), Value(2.0)}; invoke(t140823, NM(116), SITE(84756), t140824, uint32_t(4)); }); });
(void)({ const Value t140827 = D11_61497; ({ const Value t140828[] = {listed({listed({Value(21.0), Value(11.6)}), listed({Value(31.0), Value(11.6)})}), Value(0.3), TX(92), Value(0.5), Value(2.0)}; invoke(t140827, NM(117), SITE(84757), t140828, uint32_t(5)); }); });
(void)({ const Value t140829 = D11_61497; ({ const Value t140830[] = {({ const Value t140831 = D11_61497; ({ const Value t140832[] = {Value(20.0), Value(12.5), Value(2.2)}; invoke(t140831, NM(15), SITE(84758), t140832, uint32_t(3)); }); }), TX(152), Value(1.0), Value(2.0)}; invoke(t140829, NM(116), SITE(84759), t140830, uint32_t(4)); }); });
(void)({ const Value t140833[] = {D11_61497, Value(15.0), Value(27.0), Value(5.0), Value(8.0)}; call(G.crank2_955, undefined, t140833, uint32_t(5)); });
(void)({ const Value t140834 = D11_61497; ({ const Value t140835[] = {TX(11411), Value(1.8), TX(70), Value(1.0), Value(5.0)}; invoke(t140834, NM(117), SITE(84760), t140835, uint32_t(5)); }); });
(void)({ const Value t140836 = D11_61497; ({ const Value t140837[] = {TX(11412), Value(0.35), listed({Value(110.0), Value(112.0), Value(114.0)}), Value(0.6), Value(5.0)}; invoke(t140836, NM(117), SITE(84761), t140837, uint32_t(5)); }); });
return undefined;
}
// door 37166
Value w9347(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61676 = c[0]; 
Value I2_61677 = TX(11574);
(void)({ const Value t141942 = D11_61676; ({ const Value t141943[] = {I2_61677, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t141942, NM(116), SITE(85282), t141943, uint32_t(2)); }); });
(void)({ const Value t141944 = D11_61676; ({ const Value t141945[] = {I2_61677, Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t141944, NM(48), SITE(85283), t141945, uint32_t(4)); }); });
(void)({ const Value t141946 = D11_61676; ({ const Value t141947[] = {({ const Value t141948 = D11_61676; ({ const Value t141949[] = {Value(12.0), Value(14.0), Value(26.0), Value(21.0), Value(3.0)}; invoke(t141948, NM(488), SITE(85284), t141949, uint32_t(5)); }); }), TX(70)}; invoke(t141946, NM(116), SITE(85285), t141947, uint32_t(2)); }); });
(void)({ const Value t141950 = D11_61676; ({ const Value t141951[] = {({ const Value t141952 = D11_61676; ({ const Value t141953[] = {Value(14.0), Value(15.6), Value(24.0), Value(18.6), Value(1.2)}; invoke(t141952, NM(488), SITE(85286), t141953, uint32_t(5)); }); }), TX(152), Value(0.85), Value(1.0)}; invoke(t141950, NM(116), SITE(85287), t141951, uint32_t(4)); }); });
(void)({ const Value t141954 = D11_61676; ({ const Value t141955[] = {TX(11575), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(4.0)}; invoke(t141954, NM(116), SITE(85288), t141955, uint32_t(4)); }); });
for (Walk t141956(listed({Value(34.0), Value(40.0), Value(46.0)})); t141956.next();) { Value b_61678 = t141956.now();
(void)({ const Value t141957 = D11_61676; ({ const Value t141958[] = {({ const Value t141959 = D11_61676; ({ const Value t141960[] = {b_61678, Value(31.4), add(b_61678, Value(4.0)), Value(33.4), Value(0.5)}; invoke(t141959, NM(488), SITE(85289), t141960, uint32_t(5)); }); }), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(1.0), Value(4.0)}; invoke(t141957, NM(116), SITE(85290), t141958, uint32_t(4)); }); });
}
(void)({ const Value t141961 = D11_61676; ({ const Value t141962[] = {TX(11576), Value(0.4), TX(70), Value(0.7)}; invoke(t141961, NM(117), SITE(85291), t141962, uint32_t(4)); }); });
(void)({ const Value t141963[] = {D11_61676, Value(6.0), Value(48.0), Value(6.0)}; call(G.speaker4_968, undefined, t141963, uint32_t(4)); });
return undefined;
}
// sight 38950
Value w9453(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_62100 = c[0]; 
double k_62101 = (-Jround(num(get(i_62100, NM(103), SITE(85881)))));
Value b_62102 = ({ const Value t142763 = get(self, NM(1743), SITE(85882)); ({ const Value t142764[] = {Value((k_62101 + 0.5))}; invoke(t142763, NM(75), SITE(85883), t142764, uint32_t(1)); }); });
if (({ Value t142765 = b_62102; equal(t142765, ({ 0.0; undefined; })); })) {
{
(void)(b_62102 = ({ const Value t142766 = self; ({ const Value t142767[] = {made(SHAPE(1512), {get(i_62100, NM(103), SITE(85884)), TX(587), ({ Obj* t142768 = object(2); copyInto(t142768, ({ Value t142769 = G.KIND4_1081; element(t142769, (equal(get(get(get(self, NM(4), SITE(85885)), NM(104), SITE(85886)), NM(80), SITE(85887)), TX(56)) ? TX(11592) : TX(11593))); })); t142768->put(NM(571), Value(1.0)); Value{t142768}; }), Value(330.0), Value((equal(get(get(get(self, NM(4), SITE(85888)), NM(104), SITE(85889)), NM(80), SITE(85890)), TX(56)) ? 172.0 : 136.0)), Value(620.0), Value(k_62101), TX(2)}), Value(0.85)}; invoke(t142766, NM(677), SITE(85891), t142767, uint32_t(2)); }); }));
(void)({ const Value t142770 = get(self, NM(1743), SITE(85892)); ({ const Value t142771[] = {Value((k_62101 + 0.5)), b_62102}; invoke(t142770, NM(76), SITE(85893), t142771, uint32_t(2)); }); });
}
}
return b_62102;
}
// function 38975
Value w9456(const Call& c) { (void)c;   const Value l_62109 = c.fn->held_()[0];  Value q2_62117 = c[0]; Value n3_62118 = c[1]; 
return Value(!truthy(({ const Value t142812 = l_62109; ({ const Value t142813[] = {Value(function(w9457, "", 2, {n3_62118, q2_62117}, 2))}; invoke(t142812, NM(73), SITE(85921), t142813, uint32_t(1)); }); })));
}
// function 41178
Value w9682(const Call& c) { Globals& G = *now_; (void)c;     Value x_63191 = c[0]; 
return ({ Value t145448 = get(G.PLANE_1244, NM(176), SITE(87627)); add(t145448, ({ const Value t145446 = G.PLANE_1244; ({ const Value t145447[] = {x_63191}; invoke(t145446, NM(1214), SITE(87628), t145447, uint32_t(1)); }); })); });
}
// function 41358
Value w9709(const Call& c) { (void)c;     const Value t145840 = listOf(c[0]); Value x_63343 = element(t145840, 0.0); Value o_63344 = element(t145840, 1.0); 
return listed({Value((-num(x_63343))), o_63344});
}
// smoke 41692
Value w9763(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63548 = c[0]; Value x_63549 = c[1]; Value y_63550 = c[2]; Value m3_63551 = c[3]; Value h4_63552 = c[4]; 
const Value t146434 = K2_63548; needObject(t146434); Value c2_63553 = get(t146434, NM(186), SITE(88214)); Value css12_63554 = get(t146434, NM(479), SITE(88215)); Value mixc18_63555 = get(t146434, NM(480), SITE(88216)); Value L5_63556 = get(t146434, NM(207), SITE(88217));
Value col_63557 = ({ const Value t146435[] = {get(L5_63556, NM(506), SITE(88218)), G.WHITE6_1282, Value(0.3)}; call(mixc18_63555, undefined, t146435, uint32_t(3)); });
{ double e_63558 = 0.0;
for (; (e_63558 < 9.0); (e_63558 = (e_63558 + 1.0))) {
{
Value u_63559 = ({ Value t146437 = get(K2_63548, NM(507), SITE(88219)); f379(t146437, 0.09, e_63558, Value(9.0), h4_63552); });
Value X_63560 = add(x_63549, Value((({ double t146441 = (({ double t146439 = (num(u_63559) * 9.0); (t146439 + (std::sin(({ double t146438 = (num(u_63559) * 7.0); (t146438 + (num(h4_63552) * 9.0)); })) * 0.7)); }) * num(m3_63551)); (t146441 * (-Jsign(num(({ const Value t146440 = get(get(K2_63548, NM(504), SITE(88220)), NM(505), SITE(88221)); truthy(t146440) ? t146440 : Value(1.0); }))))); }) * 0.5))); double Y_63561 = (num(y_63550) - ((num(u_63559) * 7.0) * num(m3_63551))); double r4_63562 = ((0.22 + (num(u_63559) * 1.25)) * num(m3_63551));
(void)({ double t146442 = (0.34 * Jpow((1.0 - num(u_63559)), 1.4)); f417(c2_63553, X_63560, Value(Y_63561), r4_63562, col_63557, Value(t146442), Value(e_63558)); });
}
} }
(void)({ css12_63554; undefined; });
return undefined;
}
// foot8 42088
double f9785(double X_63696, Value K2_63665, Value z_63673) { 
return (num(({ const Value t146832 = get(K2_63665, NM(104), SITE(88518)); ({ const Value t146833[] = {Value(X_63696), z_63673}; invoke(t146832, NM(81), SITE(88519), t146833, uint32_t(2)); }); })) - 1.0);
}
// function 45789
Value w10045(const Call& c) { Globals& G = *now_; (void)c;   const Value k_65537 = c.fn->held_()[0];  Value K2_65538 = c[0]; Value i_65539 = c[1]; Value T6_65540 = c[2]; 
if (truthy(({ const Value t152116[] = {K2_65538, i_65539, get(i_65539, NM(522), SITE(91990))}; call(G.wet2_1372, undefined, t152116, uint32_t(3)); }))) {
(void)({ const Value t152117 = G.sights3_1321; const Value t152118 = element(t152117, k_65537); ({ const Value t152119[] = {K2_65538, i_65539, T6_65540}; call(t152118, t152117, t152119, uint32_t(3)); }); });
}
return undefined;
}
// flowerfield 46914
Value w10134(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65985 = c[0]; Value q2_65986 = c[1]; Value T6_65987 = c[2]; 
Value doy_65988 = ({ const Value t153212[] = {K2_65985}; call(G.doyOf_1039, undefined, t153212, uint32_t(1)); }); Value P15_65989 = f419(K2_65985, T6_65987, undefined);
if ((less(doy_65988, Value(334.0), 1) && less(doy_65988, Value(359.0), 0))) {
{
(void)({ const Value t153213 = P15_65989; ({ const Value t153214[] = {({ Arr* t153215 = array(2); t153215->push(listed({listed({Value((-7.0)), Value(1.0)}), listed({Value(7.0), Value(1.0)})})); spread(t153215, ({ const Value t153216 = listed({Value((-7.0)), Value((-3.5)), Value(0.0), Value(3.5), Value(7.0)}); ({ const Value t153217[] = {Value(function(w10135, "", 1, {}, 2))}; invoke(t153216, NM(16), SITE(92712), t153217, uint32_t(1)); }); })); Value{t153215}; }), listed({Value(150.0), Value(122.0), Value(88.0)}), Value(1.1)}; invoke(t153213, NM(210), SITE(92713), t153214, uint32_t(3)); }); });
{ double e_65992 = 0.0;
for (; (e_65992 < 11.0); (e_65992 = (e_65992 + 1.0))) {
(void)({ const Value t153219 = P15_65989; ({ const Value t153220[] = {Value(((-6.4) + (e_65992 * 1.25))), Value(0.0), Value((1.6 + (1.2 * num(({ const Value t153221 = T6_65987; ({ const Value t153222[] = {Value(e_65992)}; invoke(t153221, NM(61), SITE(92714), t153222, uint32_t(1)); }); }))))), TX(499), Value(e_65992)}; invoke(t153219, NM(500), SITE(92715), t153220, uint32_t(5)); }); });
} }
(void)({ const Value t153223 = P15_65989; ({ const Value t153224[] = {Value((-10.0)), Value(0.0), Value(2.0), Value(2.0), listed({Value(140.0), Value(100.0), Value(70.0)})}; invoke(t153223, NM(488), SITE(92716), t153224, uint32_t(5)); }); });
(void)({ const Value t153225 = P15_65989; ({ const Value t153226[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(3.1)})}), listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.75)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.0), Value(3.1)})}), ({ const Value t153227 = global(NM(122), SITE(92717)); ({ const Value t153228[] = {made(SHAPE(6), {Value(25.0)}), Value(function(w10136, "", 2, {}, 2))}; invoke(t153227, NM(123), SITE(92718), t153228, uint32_t(2)); }); })}), get(P15_65989, NM(190), SITE(92719)), Value(0.9)}; invoke(t153225, NM(210), SITE(92720), t153226, uint32_t(3)); }); });
(void)({ const Value t153229 = P15_65989; ({ const Value t153230[] = {Value((-3.2)), Value(3.3), Value(6.4), Value(0.95), listed({Value(58.0), Value(84.0), Value(62.0)})}; invoke(t153229, NM(488), SITE(92721), t153230, uint32_t(5)); }); });
(void)({ const Value t153231 = P15_65989; ({ const Value t153232[] = {listed({listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.6)), Value(3.3)})}), listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.6), Value(3.3)})})}), get(P15_65989, NM(190), SITE(92722)), Value(1.0)}; invoke(t153231, NM(210), SITE(92723), t153232, uint32_t(3)); }); });
(void)({ const Value t153233 = P15_65989; ({ const Value t153234[] = {TX(11774), Value(0.0), Value(3.54), Value(0.62), listed({Value(240.0), Value(232.0), Value(210.0)})}; invoke(t153233, NM(39), SITE(92724), t153234, uint32_t(5)); }); });
{ double e_65995 = 0.0;
for (; (e_65995 <= 12.0); (e_65995 = (e_65995 + 1.0))) {
(void)({ const Value t153236 = P15_65989; ({ const Value t153237[] = {Value(((-7.0) + ((e_65995 * 14.0) / 12.0))), Value((3.0 - (0.3 * std::sin((e_65995 * 1.05))))), Value(1.7), listed({Value(255.0), Value(216.0), Value(130.0)}), Value(0.95), Value(0.5)}; invoke(t153236, NM(133), SITE(92725), t153237, uint32_t(6)); }); });
} }
(void)({ const Value t153238[] = {K2_65985, q2_65986, Value(1.0), made(SHAPE(1587), {Value(3.0), TX(688), Value((-1.0))})}; call(G.one4_1388, undefined, t153238, uint32_t(4)); });
(void)({ const Value t153239[] = {K2_65985, q2_65986, Value(3.4), made(SHAPE(1588), {Value(3.0), TX(11747), TX(1079), Value(1.0)}), Value(1.0)}; call(G.one4_1388, undefined, t153239, uint32_t(5)); });
(void)({ const Value t153240 = K2_65985; ({ const Value t153241[] = {Value((num(get(q2_65986, NM(103), SITE(92726))) - 1.0)), get(q2_65986, NM(522), SITE(92727)), ({ const Value t153242[] = {K2_65985, add(get(q2_65986, NM(532), SITE(92728)), Value(2.0)), made(SHAPE(1589), {TX(1416), Value(3.0), TX(11748)})}; call(G.kids_1040, undefined, t153242, uint32_t(3)); })}; invoke(t153240, NM(579), SITE(92729), t153241, uint32_t(3)); }); });
return undefined;
}
}
double on14_65990 = ({ Value t153245 = ({ const Value t153243[] = {doy_65988, Value(176.0), Value(200.0)}; call(G.ease_267, undefined, t153243, uint32_t(3)); }); (num(t153245) * (1.0 - num(({ const Value t153244[] = {doy_65988, Value(276.0), Value(296.0)}; call(G.ease_267, undefined, t153244, uint32_t(3)); })))); });
(void)({ const Value t153246 = P15_65989; ({ const Value t153247[] = {Value((-6.4)), Value(1.0), Value(3.0), Value(1.3), listed({Value(58.0), Value(96.0), Value(72.0)})}; invoke(t153246, NM(488), SITE(92730), t153247, uint32_t(5)); }); });
(void)({ const Value t153248 = P15_65989; ({ const Value t153249[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(1.0)})}), listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(1.0)})})}), get(P15_65989, NM(190), SITE(92731)), Value(1.1)}; invoke(t153248, NM(210), SITE(92732), t153249, uint32_t(3)); }); });
(void)({ const Value t153250 = P15_65989; ({ const Value t153251[] = {TX(564), Value((-4.9)), Value(1.45), Value(0.66), listed({Value(246.0), Value(236.0), Value(200.0)})}; invoke(t153250, NM(39), SITE(92733), t153251, uint32_t(5)); }); });
if ((on14_65990 > 0.1)) {
{ double e_65996 = 0.0;
for (; (e_65996 < 26.0); (e_65996 = (e_65996 + 1.0))) {
{
double a2_65997 = ((-2.4) + (e_65996 * 0.42)); double h4_65998 = ((1.1 + (0.7 * num(({ const Value t153253 = T6_65987; ({ const Value t153254[] = {Value(e_65996)}; invoke(t153253, NM(61), SITE(92734), t153254, uint32_t(1)); }); })))) * on14_65990);
(void)({ const Value t153255 = P15_65989; ({ const Value t153256[] = {listed({listed({listed({Value(a2_65997), Value(0.0)}), listed({Value(a2_65997), Value(h4_65998)})})}), listed({Value(84.0), Value(116.0), Value(60.0)}), Value(0.9)}; invoke(t153255, NM(210), SITE(92735), t153256, uint32_t(3)); }); });
(void)({ const Value t153257 = P15_65989; ({ const Value t153258[] = {Value(a2_65997), Value(h4_65998), Value(0.24), ({ Value t153259 = listed({listed({Value(226.0), Value(184.0), Value(50.0)}), listed({Value(226.0), Value(190.0), Value(60.0)}), listed({Value(196.0), Value(60.0), Value(90.0)}), listed({Value(222.0), Value(120.0), Value(60.0)})}); element(t153259, double(i32(e_65996) & i32(3.0))); }), Value(false)}; invoke(t153257, NM(349), SITE(92736), t153258, uint32_t(5)); }); });
if (!truthy(double(i32(e_65996) & i32(2.0)))) {
(void)({ const Value t153260 = P15_65989; ({ const Value t153261[] = {Value(a2_65997), Value(h4_65998), Value(0.1), listed({Value(92.0), Value(62.0), Value(40.0)}), Value(false)}; invoke(t153260, NM(349), SITE(92737), t153261, uint32_t(5)); }); });
}
}
} }
}
if (truthy(({ const bool t153263 = (on14_65990 > 0.5); !t153263 ? Value(t153263) : ({ const Value t153262[] = {K2_65985}; call(G.out_1386, undefined, t153262, uint32_t(1)); }); }))) {
(void)({ const Value t153264[] = {K2_65985, q2_65986, Value(3.0), made(SHAPE(1589), {TX(1079), Value(2.0), TX(11775)})}; call(G.one4_1388, undefined, t153264, uint32_t(4)); });
}
return undefined;
}
// signOff 48741
Value w10213(const Call& c) { Globals& G = *now_; (void)c;     Value q2_66252 = c[0]; Value side8_66253 = c[1]; Value rail4_66254 = c[2]; 
return (truthy(rail4_66254) ? add(({ const Value t153749[] = {q2_66252, side8_66253}; call(G.railOff_1512, undefined, t153749, uint32_t(2)); }), Value(0.5)) : add(({ const Value t153750[] = {q2_66252, side8_66253}; call(G.postOff_1513, undefined, t153750, uint32_t(2)); }), Value(0.2)));
}
// track 48934
Value w10244(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_66403 = c[0]; Value z_66404 = c[1]; Value side8_66405 = c[2]; 
Value w_66406 = get(self, NM(4), SITE(93259)); Value q2_66407 = ({ const Value t154066 = w_66406; ({ const Value t154067[] = {X_66403}; invoke(t154066, NM(661), SITE(93260), t154067, uint32_t(1)); }); });
if (truthy(({ const Value t154073 = ({ const Value t154070 = ({ const Value t154068 = self; ({ const Value t154069[] = {X_66403, side8_66405, Value(16.0)}; invoke(t154068, NM(629), SITE(93261), t154069, uint32_t(3)); }); }); truthy(t154070) ? t154070 : Value(less(get(q2_66407, NM(740), SITE(93262)), Value(0.02), 1)); }); truthy(t154073) ? t154073 : ({ const Value t154071 = self; ({ const Value t154072[] = {X_66403, side8_66405}; invoke(t154071, NM(729), SITE(93263), t154072, uint32_t(2)); }); }); }))) {
return Value(false);
}
for (Walk t154074(listed({Value((-16.0)), Value(0.0), Value(16.0)})); t154074.next();) { Value d_66410 = t154074.now();
if (truthy(({ const Value t154075 = self; ({ const Value t154076[] = {Value(std::floor(({ Value t154077 = add(X_66403, d_66410); (num(t154077) / G.STEP_1503); }))), side8_66405}; invoke(t154075, NM(220), SITE(93264), t154076, uint32_t(2)); }); }))) {
return Value(false);
}
}
if (truthy(({ const bool t154083 = less(side8_66405, Value(0.0), 0); !t154083 ? Value(t154083) : ({ Value t154079; t154079 = lengthOf(({ const Value t154080 = get(self, NM(104), SITE(93265)); const Value t154081 = get(t154080, NM(1480), SITE(93266)); if (t154081.none()) goto L154078; ({ const Value t154082[] = {Value((num(X_66403) - 20.0)), add(X_66403, Value(20.0))}; call(t154081, t154080, t154082, uint32_t(2)); }); }), SITE(93267)); L154078: t154079; }); }))) {
return Value(false);
}
Value was_66408 = ({ const Value t154084 = w_66406; ({ const Value t154085[] = {X_66403}; invoke(t154084, NM(42), SITE(93268), t154085, uint32_t(1)); }); }); double at19_66409 = 45.0;
if ((std::fabs(({ Value t154088 = ({ const Value t154086 = self; ({ const Value t154087[] = {X_66403, Value(53.0), side8_66405}; invoke(t154086, NM(611), SITE(93269), t154087, uint32_t(3)); }); }); (num(t154088) - num(was_66408)); })) > 1.6)) {
return Value(false);
}
{ double e_66411 = 53.0;
for (; less(Value(e_66411), z_66404, 2); (void)(e_66411 = (e_66411 + 5.0))) {
{
Value h4_66412 = ({ const Value t154090 = self; ({ const Value t154091[] = {X_66403, Value(e_66411), side8_66405}; invoke(t154090, NM(611), SITE(93270), t154091, uint32_t(3)); }); });
if (({ double t154093 = std::fabs((num(h4_66412) - num(was_66408))); (t154093 > ((0.24 * ({ double t154092 = e_66411; (t154092 - at19_66409); })) + 0.3)); })) {
return Value(false);
}
(void)(was_66408 = h4_66412);
(void)(at19_66409 = e_66411);
}
} }
return Value(true);
}
// verge_ 48993
Value w10257(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_66456 = c[0]; Value side8_66457 = c[1]; 
Value v_66458 = ({ const Value t154178 = self; ({ const Value t154179[] = {s2_66456, side8_66457}; invoke(t154178, NM(2943), SITE(93324), t154179, uint32_t(2)); }); });
if (truthy(({ const Value t154180 = get(get(self, NM(4), SITE(93325)), NM(457), SITE(93326)); truthy(t154180) ? t154180 : Value(less(v_66458, Value(0.2), 2)); }))) {
return v_66458;
}
Value r4_66459 = ({ const Value t154181 = self; ({ const Value t154182[] = {Value((num(s2_66456) - 5.0)), add(s2_66456, Value(5.0)), side8_66457}; invoke(t154181, NM(2449), SITE(93327), t154182, uint32_t(3)); }); });
return (equal(r4_66459, null) ? v_66458 : Value(Jmax(0.2, Jmin(num(v_66458), (num(r4_66459) - 0.2)))));
}
// steers 50580
Value w10390(const Call& c) { Globals& G = *now_; (void)c;     Value x_67140 = c[0]; Value y_67141 = c[1]; 
return ({ const Value t155317[] = {get(({ const Value t155318[] = {Value(1.0), Value(0.0)}; call(G.sits_1645, undefined, t155318, uint32_t(2)); }), NM(817), SITE(94084)), x_67140, y_67141}; call(G.placed2_1646, undefined, t155317, uint32_t(3)); });
}
// mine2 52802
Value w10575(const Call& c) { Globals& G = *now_; (void)c;     Value T6_67857 = c[0]; Value t157226 = c[1]; if (t157226.undef()) t157226 = get(T6_67857, NM(707), SITE(95966)); Value q2_67858 = t157226; 
return made(SHAPE(1647), {Value(true), get(T6_67857, NM(103), SITE(95967)), ({ double t157229 = (-num(({ const Value t157227[] = {q2_67858, get(T6_67857, NM(143), SITE(95968))}; call(G.oursAt_297, undefined, t157227, uint32_t(2)); }))); add(Value(t157229), ({ const Value t157228 = get(T6_67857, NM(224), SITE(95969)); truthy(t157228) ? t157228 : Value(0.0); })); }), (truthy(get(T6_67857, NM(639), SITE(95972))) ? get(get(T6_67857, NM(639), SITE(95970)), NM(858), SITE(95971)) : Value(0.0)), Value(((num(get(T6_67857, NM(85), SITE(95973))) / 2.0) - 0.1)), Value((num(({ const Value t157230[] = {T6_67857}; call(G.halfOf_1757, undefined, t157230, uint32_t(1)); })) - 0.02))});
}
// late 53877
Value w10671(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68461 = c[0]; 
return ({ Value t158673 = ({ const Value t158670 = o_68461; Value t158669 = get(t158670, NM(1771), SITE(97361)); if (t158669.none()) { t158669 = Value((2.1 + (1.3 * num(({ const Value t158671 = get(self, NM(807), SITE(97363)); invoke(t158671, NM(1391), SITE(97364), nullptr, uint32_t(0)); }))))); set(t158670, NM(1771), t158669, SITE(97362)); } t158669; }); add(t158673, (less(get(o_68461, NM(85), SITE(97365)), Value(7.0), 1) ? add(Value(0.7), ({ const Value t158672[] = {o_68461}; call(G.tailOf_1747, undefined, t158672, uint32_t(1)); })) : Value(0.0))); });
}
// way 53985
Value w10681(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68512 = c[0]; Value t_68513 = c[1]; Value me_68514 = c[2]; Value W9_68515 = c[3]; Value t158843 = c[4]; if (t158843.undef()) t158843 = Value(false); Value ask2_68516 = t158843; 
Value S44_68517 = get(self, NM(857), SITE(97568));
(void)({ const Value t158844 = (less(get(o_68512, NM(370), SITE(97569)), Value(0.0), 1) ? o_68512 : null); set(S44_68517, NM(382), t158844, SITE(97570)); t158844; });
(void)({ const Value t158847 = ({ const Value t158845 = self; ({ const Value t158846[] = {o_68512}; invoke(t158845, NM(3061), SITE(97571), t158846, uint32_t(1)); }); }); set(S44_68517, NM(459), t158847, SITE(97572)); t158847; });
Value r4_68518 = ({ const Value t158848 = self; ({ const Value t158849[] = {o_68512, t_68513, me_68514, W9_68515, ask2_68516}; invoke(t158848, NM(3062), SITE(97573), t158849, uint32_t(5)); }); });
(void)({ const Value t158850 = null; set(S44_68517, NM(382), t158850, SITE(97574)); t158850; });
(void)({ const bool t158851 = false; set(S44_68517, NM(459), Value(t158851), SITE(97575)); t158851; });
return r4_68518;
}
// function 56681
Value w10839(const Call& c) { (void)c;     Value a2_69482 = c[0]; Value c2_69483 = c[1]; 
return Value(double(i32(num(({ double t162178 = (num(a2_69482) * 31.0); add(Value(t162178), ({ const Value t162176 = c2_69483; ({ const Value t162177[] = {Value(0.0)}; invoke(t162176, NM(738), SITE(101458), t162177, uint32_t(1)); }); })); }))) | i32(0.0)));
}
// function 56705
Value w10847(const Call& c) { (void)c;     Value i_69499 = c[0]; 
return Value(equal(get(i_69499, NM(83), SITE(101471)), TX(62)));
}
// function 57033
Value w10916(const Call& c) { (void)c;   const Value b_69878 = c.fn->held_()[0]; const Value u_69879 = c.fn->held_()[1]; const Value c2_69870 = c.fn->held_()[2]; Box* i_69876 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double n3_69872 = num(c.fn->held_()[4]);  Value v_69882 = c[0]; Value k_69883 = c[1]; 
return ({ Value t162899 = add(v_69882, Value(((num(element(b_69878, k_69883)) - num(v_69882)) * num(u_69879)))); add(t162899, Value((0.02 * ({ double t162898 = ({ Value t162897 = add(v_69882, element(b_69878, k_69883)); (num(t162897) - num(element(element(c2_69870, Jmod((num(add(i_69876->v, Value(n3_69872))) - 1.0), n3_69872)), k_69883))); }); (t162898 - num(element(element(c2_69870, Jmod(num(add(i_69876->v, Value(2.0))), n3_69872)), k_69883))); })))); });
}
// stand 57175
Value w10952(const Call& c) { Globals& G = *now_; (void)c;     Value t_70036 = c[0]; 
return made(SHAPE(1700), {Value((0.02 * num(({ const Value t163171[] = {Value((num(t_70036) * 0.7))}; call(G.sin3_1887, undefined, t163171, uint32_t(1)); })))), G.D4_1900, G.E_1901});
}
// jack 57352
Value w11049(const Call& c) { Globals& G = *now_; (void)c;     Value t_70155 = c[0]; 
Value u_70156 = ({ const Value t163378[] = {({ const Value t163379[] = {Value((num(t_70155) * 4.0))}; call(G.sin3_1887, undefined, t163379, uint32_t(1)); })}; call(G.abs2_1889, undefined, t163378, uint32_t(1)); });
return made(SHAPE(1735), {({ const Value t163380[] = {listed({Value(0.2), Value((-0.46))}), listed({Value(0.16), Value(0.52)}), u_70156}; call(G.mid2_1899, undefined, t163380, uint32_t(3)); }), ({ const Value t163381[] = {listed({Value((-0.16)), Value((-0.46))}), listed({Value((-0.14)), Value(0.52)}), u_70156}; call(G.mid2_1899, undefined, t163381, uint32_t(3)); }), listed({listed({Value((0.06 + (0.24 * num(u_70156)))), Value(0.0)}), listed({Value(((-0.04) - (0.24 * num(u_70156)))), Value(0.0)})}), Value((0.1 * num(({ const Value t163382[] = {({ const Value t163383[] = {Value((num(t_70155) * 8.0))}; call(G.sin3_1887, undefined, t163383, uint32_t(1)); })}; call(G.abs2_1889, undefined, t163382, uint32_t(1)); }))))});
}
// skate 57368
Value w11059(const Call& c) { Globals& G = *now_; (void)c;     Value t_70167 = c[0]; 
return made(SHAPE(1739), {Value(0.74), Value(0.14), listed({Value(0.36), Value(((-0.1) + (0.05 * num(({ const Value t163407[] = {Value((num(t_70167) * 2.0))}; call(G.sin3_1887, undefined, t163407, uint32_t(1)); })))))}), listed({Value((-0.34)), Value((-0.06))}), listed({listed({Value(0.26), Value(0.1)}), listed({Value((-0.24)), Value(0.1)})})});
}
// P5 58351
Value w11087(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70229 = c[0]; 
return (G.DOM3_1919 ? ({ const Value t163504[] = {s2_70229}; construct(global(NM(274), SITE(101892)), t163504, uint32_t(1)); }) : s2_70229);
}
// ready2 61022
Value w11127(const Call& c) { Globals& G = *now_; (void)c;     Value q2_70420 = c[0]; 
if (!truthy(get(q2_70420, NM(1336), SITE(102028)))) {
{
for (Walk t163806(listed({TX(74), TX(978), TX(249), TX(11875), TX(11876), TX(777)})); t163806.next();) { Value k_70421 = t163806.now();
if (equal(Value(kindOf(element(q2_70420, k_70421))), TX(495))) {
{
if (equal(k_70421, TX(978))) {
{
(void)({ const Value t163807 = element(q2_70420, k_70421); set(q2_70420, NM(1071), t163807, SITE(102029)); t163807; });
if (truthy(({ const Value t163809 = ({ const Value t163808 = get(q2_70420, NM(1001), SITE(102030)); !truthy(t163808) ? t163808 : get(q2_70420, NM(124), SITE(102031)); }); !truthy(t163809) ? t163809 : get(q2_70420, NM(258), SITE(102032)); }))) {
(void)({ const Value t163811 = ({ const Value t163810[] = {q2_70420}; call(G.reach3_1996, undefined, t163810, uint32_t(1)); }); set(q2_70420, NM(1068), t163811, SITE(102033)); t163811; });
}
}
}
if (equal(k_70421, TX(74))) {
(void)({ const Value t163813 = ({ const Value t163812[] = {element(q2_70420, k_70421), get(q2_70420, NM(227), SITE(102034))}; call(G.ridge_1997, undefined, t163812, uint32_t(2)); }); set(q2_70420, NM(158), t163813, SITE(102035)); t163813; });
}
(void)({ const Value t163815 = ({ const Value t163814[] = {element(q2_70420, k_70421)}; call(G.P7_1992, undefined, t163814, uint32_t(1)); }); put(q2_70420, k_70421, t163815); t163815; });
}
}
}
(void)({ const bool t163816 = true; set(q2_70420, NM(1336), Value(t163816), SITE(102036)); t163816; });
}
}
return q2_70420;
}
// slope 61420
Value w11154(const Call& c) { Globals& G = *now_; (void)c;     Value d_70495 = c[0]; Value u_70496 = c[1]; 
return Value(std::atan(({ Value t163957 = ({ const Value t163955[] = {add(d_70495, Value(0.5)), u_70496}; call(G.lat_2030, undefined, t163955, uint32_t(2)); }); (num(t163957) - num(({ const Value t163956[] = {Value((num(d_70495) - 0.5)), u_70496}; call(G.lat_2030, undefined, t163956, uint32_t(2)); }))); })));
}
// need 61530
Value w11160(const Call& c) { Globals& G = *now_; (void)c;     Value len3_70515 = c[0]; Value t163980 = c[1]; if (t163980.undef()) t163980 = Value(1.8); Value wid_70516 = t163980; 
Value k_70517 = add(add(Value(Jround((num(len3_70515) * 5.0))), TX(67)), wid_70516);
Value n3_70518 = ({ const Value t163981 = G.need__2048; ({ const Value t163982[] = {k_70517}; invoke(t163981, NM(75), SITE(102135), t163982, uint32_t(1)); }); });
if (({ Value t163983 = n3_70518; equal(t163983, ({ 0.0; undefined; })); })) {
{
{ (void)(n3_70518 = Value(0.3));
for (; less(n3_70518, Value(6.0), 0); (void)(n3_70518 = add(n3_70518, Value(0.1)))) {
if (!truthy(get(({ Value t163987 = made(SHAPE(1748), {Value(0.0), get(G.STOP_1423, NM(442), SITE(102136)), Value(0.0), len3_70515, Value(0.0), wid_70516}); Value t163988 = get(G.YARD_2022, NM(1084), SITE(102137)); f1183(t163987, t163988, Value(0.0), listed({made(SHAPE(1747), {({ const Value t163985[] = {add(({ double t163986 = (num(len3_70515) / 2.0); add(Value(t163986), n3_70518); }), Value(2.2)), get(G.STOP_1423, NM(442), SITE(102138)), Value(4.4), Value(1.8)}; call(G.box8_2038, undefined, t163985, uint32_t(4)); })})}), Value(14.0), MISSING, undefined, undefined, undefined); }), NM(1080), SITE(102139)))) {
break;
}
} }
(void)({ const Value t163989 = G.need__2048; ({ const Value t163990[] = {k_70517, n3_70518}; invoke(t163989, NM(76), SITE(102140), t163990, uint32_t(2)); }); });
}
}
return n3_70518;
}
// q 61639
Value w11177(const Call& c) { Globals& G = *now_; (void)c;     Value l_70582 = c[0]; Value a2_70583 = restArgs(c, 1); 
return element(l_70582, std::floor(({ Value t164140 = ({ Arr* t164139 = array(1); spread(t164139, a2_70583); const Value t164139r = call(G.hash_268, undefined, t164139->a, uint32_t(t164139->n)); keep(t164139); t164139r; }); (num(t164140) * num(lengthOf(l_70582, SITE(102285)))); })));
}
// function 61732
Value w11189(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value G23_70608 = c.fn->held_()[0];  Value x_70612 = c[0]; 
return Value((((less(x_70612, Value((num(element(G23_70608, 0.0)) - 0.3)), 0) || less(x_70612, add(element(G23_70608, 1.0), Value(0.3)), 1)) && less(x_70612, add(get(get(self, NM(2444), SITE(102327)), NM(60), SITE(102328)), Value(0.2)), 1)) && less(x_70612, Value((num(get(get(self, NM(2444), SITE(102329)), NM(129), SITE(102330))) - 0.2)), 0)));
}
// function 62387
Value w11236(const Call& c) { (void)c;   const Value B14_70772 = c.fn->held_()[0]; const Value x_70794 = c.fn->held_()[1]; const double w_70788 = num(c.fn->held_()[2]); const Value P15_70774 = c.fn->held_()[3]; const double t_70789 = num(c.fn->held_()[4]); const Value n3_70796 = c.fn->held_()[5];  Value c2_70805 = c[0]; Value e_70806 = c[1]; 
return ({ double t164919 = (num(e_70806) * 0.6); f11235(t164919, ((num(e_70806) * 0.6) + 0.6), 6.05, 7.25, c2_70805, B14_70772, x_70794, w_70788, P15_70774, t_70789, n3_70796); });
}
// rice 62612
Value w11254(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70934 = c[0]; Value i_70935 = c[1]; Value B14_70936 = c[2]; Value T6_70937 = c[3]; 
Value P15_70938 = get(T6_70937, NM(887), SITE(103033)); Value tile2_70939 = ({ const Value t165369[] = {K2_70934, T6_70937, listed({Value(84.0), Value(92.0), Value(102.0)})}; call(G.top2_2091, undefined, t165369, uint32_t(3)); }); Value white2_70940 = listed({Value(236.0), Value(234.0), Value(224.0)}); Value band7_70941 = listed({Value(211.0), Value(180.0), Value(90.0)});
(void)({ const Value t165370 = B14_70936; ({ const Value t165371[] = {Value(4.6), Value(0.0), Value(7.8), Value(5.0), ({ const Value t165372[] = {white2_70940}; call(P15_70938, undefined, t165372, uint32_t(1)); })}; invoke(t165370, NM(120), SITE(103034), t165371, uint32_t(5)); }); });
(void)({ const Value t165373 = B14_70936; ({ const Value t165374[] = {Value(4.6), Value(0.0), Value(7.8), Value(1.5), ({ const Value t165375[] = {listed({Value(70.0), Value(72.0), Value(76.0)})}; call(P15_70938, undefined, t165375, uint32_t(1)); }), Value(false)}; invoke(t165373, NM(120), SITE(103035), t165374, uint32_t(6)); }); });
if (less(get(B14_70936, NM(302), SITE(103036)), Value(6.0), 1)) {
(void)({ const Value t165376 = B14_70936; ({ const Value t165377[] = {({ Arr* t165378 = array(2); spread(t165378, ({ const Value t165379 = global(NM(122), SITE(103037)); ({ const Value t165380[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w11255, "", 2, {}, 2))}; invoke(t165379, NM(123), SITE(103038), t165380, uint32_t(2)); }); })); spread(t165378, ({ const Value t165381 = global(NM(122), SITE(103039)); ({ const Value t165382[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w11256, "", 2, {}, 2))}; invoke(t165381, NM(123), SITE(103040), t165382, uint32_t(2)); }); })); Value{t165378}; }), Value(0.8), Value(0.8), white2_70940}; invoke(t165376, NM(210), SITE(103041), t165377, uint32_t(4)); }); });
}
(void)({ const Value t165383 = B14_70936; ({ const Value t165384[] = {listed({listed({Value(3.8), Value(4.8)}), listed({Value(5.4), Value(7.2)}), listed({Value(11.6), Value(7.2)}), listed({Value(13.2), Value(4.8)})}), tile2_70939}; invoke(t165383, NM(509), SITE(103042), t165384, uint32_t(2)); }); });
if (!truthy(get(T6_70937, NM(656), SITE(103043)))) {
(void)({ const Value t165385 = B14_70936; ({ const Value t165386[] = {Value(5.1), Value(7.1), Value(6.8), Value(0.34), tile2_70939}; invoke(t165385, NM(120), SITE(103044), t165386, uint32_t(5)); }); });
}
if (less(get(B14_70936, NM(302), SITE(103045)), Value(5.0), 1)) {
(void)({ const Value t165387 = B14_70936; ({ const Value t165388[] = {({ const Value t165389[] = {Value(5.0), Value(7.0), Value(5.2), Value(11.8), Value(0.55)}; call(G.cols_2090, undefined, t165389, uint32_t(5)); }), Value(0.6), Value(0.35)}; invoke(t165387, NM(210), SITE(103046), t165388, uint32_t(3)); }); });
}
(void)({ const Value t165390[] = {B14_70936, Value(7.8), Value(2.6), Value(1.5), Value(1.4), ({ const Value t165391[] = {listed({Value(72.0), Value(74.0), Value(78.0)})}; call(P15_70938, undefined, t165391, uint32_t(1)); })}; call(G.lone2_2095, undefined, t165390, uint32_t(6)); });
(void)({ const Value t165392[] = {B14_70936, Value(7.95), Value(2.75), Value(1.2), Value(1.1), ({ const Value t165393[] = {listed({Value(96.0), Value(88.0), Value(78.0)})}; call(P15_70938, undefined, t165393, uint32_t(1)); }), Value(false)}; call(G.lone2_2095, undefined, t165392, uint32_t(7)); });
(void)({ const Value t165394 = B14_70936; ({ const Value t165395[] = {Value((-9.2)), Value(0.0), Value(13.4), Value(3.4), ({ const Value t165396[] = {listed({Value(214.0), Value(216.0), Value(208.0)})}; call(P15_70938, undefined, t165396, uint32_t(1)); })}; invoke(t165394, NM(120), SITE(103047), t165395, uint32_t(5)); }); });
if (less(get(B14_70936, NM(302), SITE(103048)), Value(6.0), 1)) {
(void)({ const Value t165397 = B14_70936; ({ const Value t165398[] = {({ const Value t165399[] = {Value(0.0), Value(3.4), Value((-9.0)), Value(4.1), Value(0.6)}; call(G.cols_2090, undefined, t165399, uint32_t(5)); }), Value(0.4), Value(0.22)}; invoke(t165397, NM(210), SITE(103049), t165398, uint32_t(3)); }); });
}
(void)({ const Value t165400 = B14_70936; ({ const Value t165401[] = {listed({listed({Value((-9.7)), Value(3.3)}), listed({Value((-9.1)), Value(4.5)}), listed({Value(4.0), Value(4.5)}), listed({Value(4.6), Value(3.3)})}), ({ const Value t165402[] = {K2_70934, T6_70937, listed({Value(146.0), Value(154.0), Value(152.0)})}; call(G.top2_2091, undefined, t165402, uint32_t(3)); })}; invoke(t165400, NM(509), SITE(103050), t165401, uint32_t(2)); }); });
(void)({ const Value t165403 = T6_70937; ({ const Value t165404[] = {B14_70936}; invoke(t165403, NM(647), SITE(103051), t165404, uint32_t(1)); }); });
(void)({ const Value t165405 = B14_70936; ({ const Value t165406[] = {Value((-9.2)), Value(2.86), Value(13.4), Value(0.62), ({ const Value t165407[] = {band7_70941}; call(P15_70938, undefined, t165407, uint32_t(1)); })}; invoke(t165405, NM(120), SITE(103052), t165406, uint32_t(5)); }); });
(void)({ const Value t165408 = B14_70936; ({ const Value t165409[] = {Value((-9.2)), Value(2.78), Value(13.4), Value(0.1), ({ const Value t165410[] = {listed({Value(122.0), Value(91.0), Value(62.0)})}; call(P15_70938, undefined, t165410, uint32_t(1)); }), Value(false)}; invoke(t165408, NM(120), SITE(103053), t165409, uint32_t(6)); }); });
(void)({ const Value t165411[] = {K2_70934, B14_70936, T6_70937, TX(11907), Value((-5.8)), Value(2.96), Value(0.46), listed({Value(84.0), Value(60.0), Value(40.0)})}; call(G.say2_2088, undefined, t165411, uint32_t(8)); });
(void)({ const Value t165412 = B14_70936; ({ const Value t165413[] = {Value(4.7), Value(0.0), Value(0.5), Value(1.1), ({ const Value t165414[] = {listed({Value(190.0), Value(54.0), Value(44.0)})}; call(P15_70938, undefined, t165414, uint32_t(1)); })}; invoke(t165412, NM(120), SITE(103054), t165413, uint32_t(5)); }); });
(void)({ const Value t165415 = B14_70936; ({ const Value t165416[] = {Value(5.3), Value(0.0), Value(0.5), Value(1.1), ({ const Value t165417[] = {listed({Value(190.0), Value(54.0), Value(44.0)})}; call(P15_70938, undefined, t165417, uint32_t(1)); })}; invoke(t165415, NM(120), SITE(103055), t165416, uint32_t(5)); }); });
if (!truthy(get(T6_70937, NM(656), SITE(103056)))) {
{ double e_70946 = 0.0;
for (; (e_70946 < 3.0); (e_70946 = (e_70946 + 1.0))) {
{
double x_70947 = ((-21.0) + (e_70946 * 3.7)); Value q2_70948 = ({ const Value t165419[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; call(P15_70938, undefined, t165419, uint32_t(1)); });
(void)({ const Value t165420 = B14_70936; ({ const Value t165421[] = {listed({listed({Value(x_70947), Value(0.4)}), listed({Value(x_70947), Value(1.02)}), listed({Value((x_70947 + 1.9)), Value(1.02)}), listed({Value((x_70947 + 1.9)), Value(1.75)}), listed({Value((x_70947 + 2.7)), Value(1.75)}), listed({Value((x_70947 + 3.15)), Value(1.1)}), listed({Value((x_70947 + 3.15)), Value(0.4)})}), q2_70948}; invoke(t165420, NM(509), SITE(103057), t165421, uint32_t(2)); }); });
(void)({ const Value t165422 = B14_70936; ({ const Value t165423[] = {listed({listed({Value((x_70947 + 2.0)), Value(1.1)}), listed({Value((x_70947 + 2.0)), Value(1.62)}), listed({Value((x_70947 + 2.62)), Value(1.62)}), listed({Value((x_70947 + 2.95)), Value(1.1)})}), ({ const Value t165424[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; call(P15_70938, undefined, t165424, uint32_t(1)); })}; invoke(t165422, NM(509), SITE(103058), t165423, uint32_t(2)); }); });
for (Walk t165425(listed({Value(0.55), Value(2.6)})); t165425.next();) { Value u_70949 = t165425.now();
(void)({ const Value t165426 = B14_70936; ({ const Value t165427[] = {add(Value(x_70947), u_70949), Value(0.3), Value(0.3), ({ const Value t165428[] = {listed({Value(38.0), Value(40.0), Value(42.0)})}; call(P15_70938, undefined, t165428, uint32_t(1)); })}; invoke(t165426, NM(349), SITE(103059), t165427, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// function 63982
static Sleeper g11355(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_71345 = c.fn->held_()[0]; const Value eat_71346 = c.fn->held_()[1]; Value S44_71347 = c[0]; 
Value c2_71348 = ({ const Value t166771 = S44_71347; ({ const Value t166772[] = {TX(1616), get(S44_71347, NM(7), SITE(104268)), get(S44_71347, NM(522), SITE(104269)), ({ Obj* t166773 = object(3); t166773->put(NM(62), Value(1.6)); copyInto(t166773, get(o_71345, NM(1127), SITE(104270))); t166773->put(NM(39), ({ const Value t166782 = (({ Value t166778 = get(get(S44_71347, NM(1093), SITE(104277)), NM(81), SITE(104278)); equal(t166778, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : ({ const Value t166774[] = {get(get(S44_71347, NM(1093), SITE(104271)), NM(4), SITE(104272)), get(get(S44_71347, NM(1093), SITE(104273)), NM(81), SITE(104274)), ({ Value t166776; t166776 = ({ const Value t166777 = get(o_71345, NM(1127), SITE(104275)); if (t166777.none()) goto L166775; get(t166777, NM(39), SITE(104276)); }); L166775: t166776; })}; call(G.wordAt_1196, undefined, t166774, uint32_t(3)); })); !t166782.none() ? t166782 : ({ Value t166780; t166780 = ({ const Value t166781 = get(o_71345, NM(1127), SITE(104279)); if (t166781.none()) goto L166779; get(t166781, NM(39), SITE(104280)); }); L166779: t166780; }); })); Value{t166773}; })}; invoke(t166771, NM(411), SITE(104281), t166772, uint32_t(4)); }); }); Value a2_71349 = ({ const Value t166783 = S44_71347; ({ const Value t166784[] = {({ const Value t166785 = get(o_71345, NM(425), SITE(104282)); truthy(t166785) ? t166785 : TX(1164); }), TX(13), add(get(S44_71347, NM(522), SITE(104283)), Value(0.12))}; invoke(t166783, NM(1138), SITE(104284), t166784, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t166786 = a2_71349; ({ const Value t166787[] = {Value((num(get(S44_71347, NM(7), SITE(104285))) - 0.3)), add(get(S44_71347, NM(522), SITE(104286)), Value(0.12))}; invoke(t166786, NM(1136), SITE(104287), t166787, uint32_t(2)); }); })});
(void)({ const double t166788 = 1.0; set(a2_71349, NM(370), Value(t166788), SITE(104288)); t166788; });
{ double i_71350 = 0.0;
for (; ({ double t166792 = i_71350; less(Value(t166792), ({ const Value t166790 = S44_71347; ({ const Value t166791[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t166790, NM(1137), SITE(104289), t166791, uint32_t(3)); }); }), 0); }); (i_71350 = (i_71350 + 1.0))) {
{
Value b_71351 = ({ const Value t166793 = S44_71347; ({ const Value t166794[] = {({ const Value t166795 = get(o_71345, NM(1128), SITE(104290)); truthy(t166795) ? t166795 : TX(1134); }), TX(9)}; invoke(t166793, NM(1138), SITE(104291), t166794, uint32_t(2)); }); });
if (truthy(get(o_71345, NM(1122), SITE(104292)))) {
(void)({ const Value t166796 = S44_71347; ({ const Value t166797[] = {get(o_71345, NM(1122), SITE(104293)), ({ const Value t166798 = get(o_71345, NM(1123), SITE(104294)); truthy(t166798) ? t166798 : Value((-24.0)); }), c2_71348}; invoke(t166796, NM(1122), SITE(104295), t166797, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t166799 = S44_71347; ({ const Value t166800[] = {({ const Value t166801 = b_71351; ({ const Value t166802[] = {add(get(S44_71347, NM(7), SITE(104296)), Value(1.5)), get(S44_71347, NM(522), SITE(104297))}; invoke(t166801, NM(1136), SITE(104298), t166802, uint32_t(2)); }); }), ({ const Value t166803 = a2_71349; ({ const Value t166804[] = {({ const Value t166805 = S44_71347; ({ const Value t166806[] = {TX(117), TX(1141), TX(1212), TX(1245)}; invoke(t166805, NM(1137), SITE(104299), t166806, uint32_t(4)); }); }), ({ const Value t166807 = S44_71347; ({ const Value t166808[] = {Value(4.0), Value(8.0)}; invoke(t166807, NM(126), SITE(104300), t166808, uint32_t(2)); }); }), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t166803, NM(1140), SITE(104301), t166804, uint32_t(3)); }); })}; invoke(t166799, NM(292), SITE(104302), t166800, uint32_t(2)); }); })});
(void)({ const double t166809 = (-1.0); set(b_71351, NM(370), Value(t166809), SITE(104303)); t166809; });
(void)(co_await Each{({ const Value t166810 = b_71351; ({ const Value t166811[] = {TX(928), Value(1.4)}; invoke(t166810, NM(1140), SITE(104304), t166811, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166812 = S44_71347; ({ const Value t166813[] = {({ const Value t166814 = a2_71349; ({ const Value t166815[] = {({ const Value t166816 = get(o_71345, NM(1296), SITE(104305)); truthy(t166816) ? t166816 : TX(117); }), ({ const Value t166817 = S44_71347; ({ const Value t166818[] = {Value(3.0), Value(6.0)}; invoke(t166817, NM(126), SITE(104306), t166818, uint32_t(2)); }); })}; invoke(t166814, NM(1140), SITE(104307), t166815, uint32_t(2)); }); }), ({ const Value t166819 = b_71351; ({ const Value t166820[] = {TX(636), ({ const Value t166821 = S44_71347; ({ const Value t166822[] = {Value(3.0), Value(5.0)}; invoke(t166821, NM(126), SITE(104308), t166822, uint32_t(2)); }); })}; invoke(t166819, NM(1140), SITE(104309), t166820, uint32_t(2)); }); })}; invoke(t166812, NM(292), SITE(104310), t166813, uint32_t(2)); }); })});
(void)({ const Value t166824 = ({ const Value t166823 = get(o_71345, NM(84), SITE(104311)); truthy(t166823) ? t166823 : TX(1282); }); set(b_71351, NM(84), t166824, SITE(104312)); t166824; });
if (truthy(get(o_71345, NM(792), SITE(104313)))) {
(void)({ const Value t166827 = ({ const Value t166825 = S44_71347; ({ const Value t166826[] = {get(o_71345, NM(792), SITE(104314))}; invoke(t166825, NM(1137), SITE(104315), t166826, uint32_t(1)); }); }); set(b_71351, NM(792), t166827, SITE(104316)); t166827; });
}
(void)(co_await Each{({ const Value t166828 = b_71351; ({ const Value t166829[] = {({ Value t166832 = get(S44_71347, NM(7), SITE(104317)); add(t166832, ({ const Value t166830 = S44_71347; ({ const Value t166831[] = {Value(2.0), Value(3.0)}; invoke(t166830, NM(126), SITE(104318), t166831, uint32_t(2)); }); })); }), get(S44_71347, NM(522), SITE(104319))}; invoke(t166828, NM(1136), SITE(104320), t166829, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166833 = b_71351; ({ const Value t166834[] = {eat_71346, ({ const Value t166835 = S44_71347; ({ const Value t166836[] = {Value(6.0), Value(14.0)}; invoke(t166835, NM(126), SITE(104321), t166836, uint32_t(2)); }); })}; invoke(t166833, NM(1140), SITE(104322), t166834, uint32_t(2)); }); })});
if (truthy(({ const Value t166837 = S44_71347; ({ const Value t166838[] = {Value(0.35)}; invoke(t166837, NM(124), SITE(104323), t166838, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t166839 = b_71351; ({ const Value t166840[] = {TX(1264), Value(1.6)}; invoke(t166839, NM(1140), SITE(104324), t166840, uint32_t(2)); }); })});
}
(void)({ const Value t166841 = ({ 0.0; undefined; }); set(b_71351, NM(84), t166841, SITE(104325)); t166841; });
(void)({ const Value t166842 = S44_71347; ({ const Value t166843[] = {({ const Value t166844 = b_71351; ({ const Value t166845[] = {Value(1.0)}; invoke(t166844, NM(143), SITE(104326), t166845, uint32_t(1)); }); })}; invoke(t166842, NM(453), SITE(104327), t166843, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t166846 = a2_71349; ({ const Value t166847[] = {TX(1212), Value(3.0)}; invoke(t166846, NM(1140), SITE(104328), t166847, uint32_t(2)); }); })});
(void)({ const bool t166848 = true; set(c2_71348, NM(1144), Value(t166848), SITE(104329)); t166848; });
(void)(co_await Each{({ const Value t166849 = a2_71349; ({ const Value t166850[] = {Value((-1.0))}; invoke(t166849, NM(143), SITE(104330), t166850, uint32_t(1)); }); })});
co_return undefined;
}
Value w11355(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11355(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64106
Value w11371(const Call& c) { (void)c;     Value a2_71396 = c[0]; 
(void)({ const double t167102 = 0.0; set(a2_71396, NM(698), Value(t167102), SITE(104508)); t167102; });
(void)({ const Value t167103 = TX(509); set(a2_71396, NM(361), t167103, SITE(104509)); t167103; });
return undefined;
}
// function 68546
Value w11441(const Call& c) { (void)c;   const Value p_71592 = c.fn->held_()[0];  Value a2_71593 = c[0]; 
return ({ const Value t168298 = a2_71593; ({ const Value t168299[] = {p_71592, Value(3.3), made(SHAPE(273), {Value(1.0)})}; invoke(t168298, NM(1140), SITE(105381), t168299, uint32_t(3)); }); });
}
// now 70034
Value w11530(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(1093), SITE(106484)), NM(219), SITE(106485));
}
// q2 70058
Value w11538(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_71911 = c[0]; 
return element(l_71911, double(i32(({ Value t169906 = ({ const Value t169905 = self; invoke(t169905, NM(61), SITE(106578), nullptr, uint32_t(0)); }); (num(t169906) * num(lengthOf(l_71911, SITE(106579)))); })) | i32(0.0)));
}
// covered 70970
Value w11691(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72428 = c[0]; Value a2_72429 = c[1]; Value x_72430 = c[2]; Value y_72431 = c[3]; Value m3_72432 = c[4]; Value t_72433 = c[5]; Value line10_72434 = c[6]; 
Value P15_72435 = ({ const Value t171276[] = {K2_72428, a2_72429, x_72430, y_72431, m3_72432, line10_72434}; call(G.pen2_2234, undefined, t171276, uint32_t(6)); }); double u_72436 = (truthy(get(a2_72429, NM(66), SITE(107816))) ? 0.75 : 0.22);
(void)({ const Value t171277 = P15_72435; ({ const Value t171278[] = {Value(0.05), Value(0.3), Value(0.9), Value(0.34), glue({TX(11980), ({ const Value t171279 = Value((u_72436 * 0.3)); ({ const Value t171280[] = {Value(3.0)}; invoke(t171279, NM(437), SITE(107817), t171280, uint32_t(1)); }); }), TX(22)})}; invoke(t171277, NM(490), SITE(107818), t171278, uint32_t(5)); }); });
(void)({ const Value t171281 = P15_72435; ({ const Value t171282[] = {listed({listed({Value((-0.72)), Value(0.0)}), listed({Value((-0.66)), Value(0.34)}), listed({Value((-0.3)), Value(0.52)}), listed({Value(0.1), Value(0.66)}), listed({Value(0.5), Value(0.4)}), listed({Value(0.7), Value(0.26)}), listed({Value(0.74), Value(0.0)})}), ({ const Value t171283[] = {TX(11981)}; call(t_72433, undefined, t171283, uint32_t(1)); })}; invoke(t171281, NM(509), SITE(107819), t171282, uint32_t(2)); }); });
(void)({ const Value t171284 = P15_72435; ({ const Value t171285[] = {listed({listed({Value((-0.5)), Value(0.4)}), listed({Value((-0.42)), Value(0.0)})}), ({ const Value t171286[] = {TX(11982)}; call(t_72433, undefined, t171286, uint32_t(1)); }), Value(0.02)}; invoke(t171284, NM(49), SITE(107820), t171285, uint32_t(3)); }); });
(void)({ const Value t171287 = P15_72435; ({ const Value t171288[] = {listed({listed({Value(0.24), Value(0.56)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t171289[] = {TX(11982)}; call(t_72433, undefined, t171289, uint32_t(1)); }), Value(0.02)}; invoke(t171287, NM(49), SITE(107821), t171288, uint32_t(3)); }); });
(void)({ const Value t171290 = P15_72435; ({ const Value t171291[] = {listed({listed({Value((-0.72)), Value(0.03)}), listed({Value(0.74), Value(0.03)})}), glue({TX(11983), ({ const Value t171292 = Value(u_72436); ({ const Value t171293[] = {Value(2.0)}; invoke(t171292, NM(437), SITE(107822), t171293, uint32_t(1)); }); }), TX(22)}), Value(0.035)}; invoke(t171290, NM(49), SITE(107823), t171291, uint32_t(3)); }); });
return undefined;
}
// frisbee 71292
Value w11743(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72857 = c[0]; Value a2_72858 = c[1]; Value x_72859 = c[2]; Value y_72860 = c[3]; Value m3_72861 = c[4]; Value t_72862 = c[5]; 
return ({ const Value t171862 = ({ const Value t171861[] = {K2_72857, a2_72858, x_72859, y_72860, m3_72861}; call(G.pen2_2234, undefined, t171861, uint32_t(5)); }); ({ const Value t171863[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.03), ({ const Value t171864[] = {TX(1419)}; call(t_72862, undefined, t171864, uint32_t(1)); })}; invoke(t171862, NM(490), SITE(108109), t171863, uint32_t(5)); }); });
}
// net 71750
Value w11767(const Call& c) { Globals& G = *now_; (void)c;     Value x02_72987 = c[0]; Value x12_72988 = c[1]; Value y02_72989 = c[2]; Value y12_72990 = c[3]; Value g_72991 = c[4]; Value sd_72992 = c[5]; 
Value t_72993 = TX(2);
{ double j_72994 = 0.0; Value y_72995 = y02_72989;
for (; less(y_72995, y12_72990, 0); (void)(y_72995 = ({ Value t172486 = y_72995; add(t172486, Value((num(g_72991) * 0.86))); })), (j_72994 = (j_72994 + 1.0))) {
{ double i_72996 = 0.0; Value x_72997 = add(x02_72987, Value(((double(i32(j_72994) & i32(1.0)) * num(g_72991)) / 2.0)));
for (; less(x_72997, x12_72988, 0); (void)(x_72997 = add(x_72997, g_72991)), (i_72996 = (i_72996 + 1.0))) {
{
Value p_72998 = TX(2);
{ double e_72999 = 0.0;
for (; (e_72999 < 6.0); (e_72999 = (e_72999 + 1.0))) {
{
double a2_73000 = ((({ double t172490 = e_72999; (t172490 * G.TAU22_2244); }) / 6.0) + 0.5); double r4_73001 = (num(g_72991) * (0.41 + (0.12 * num(({ const Value t172491[] = {sd_72992, Value(i_72996), Value(j_72994), Value(e_72999)}; call(G.hash_268, undefined, t172491, uint32_t(4)); })))));
(void)(p_72998 = ({ Value t172501 = p_72998; add(t172501, ({ Value t172500 = add(({ Value t172497 = (truthy(e_72999) ? TX(473) : TX(89)); add(t172497, ({ const Value t172495 = ({ Value t172494 = add(x_72997, Value((std::cos(a2_73000) * r4_73001))); add(t172494, Value(({ double t172493 = (num(g_72991) * 0.12); (t172493 * (num(({ const Value t172492[] = {sd_72992, Value(i_72996), Value(j_72994)}; call(G.hash_268, undefined, t172492, uint32_t(3)); })) - 0.5)); }))); }); ({ const Value t172496[] = {Value(3.0)}; invoke(t172495, NM(437), SITE(108601), t172496, uint32_t(1)); }); })); }), TX(67)); add(t172500, ({ const Value t172498 = add(y_72995, Value((std::sin(a2_73000) * r4_73001))); ({ const Value t172499[] = {Value(3.0)}; invoke(t172498, NM(437), SITE(108602), t172499, uint32_t(1)); }); })); })); }));
}
} }
(void)(t_72993 = ({ Value t172502 = t_72993; add(t172502, add(p_72998, TX(4008))); }));
}
} }
} }
return t_72993;
}
// wallfan 72951
Value w11875(const Call& c) { Globals& G = *now_; (void)c;      
return G.wallfan_2469;
}
// med 73293
Value w11900(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73365 = c[0]; Value seed2_73366 = c[1]; Value r4_73367 = c[2]; 
Value l_73368 = Value(array()); double foot8_73369 = 0.07; double n3_73370 = (2.0 + double(i32((num(call(r4_73367, undefined, nullptr, uint32_t(0))) * 2.6)) | i32(0.0))); double top3_73371 = double(i32((num(call(r4_73367, undefined, nullptr, uint32_t(0))) * n3_73370)) | i32(0.0));
(void)({ const Value t173145[] = {l_73368, r4_73367, Value((num(W9_73365) * 0.08)), Value((num(W9_73365) * 0.92)), Value(foot8_73369), ({ const Value t173146[] = {Value(0.12), Value(0.2)}; call(r4_73367, undefined, t173146, uint32_t(2)); }), Value((std::ceil((num(W9_73365) * 6.0)) + 3.0))}; call(G.bank3_2296, undefined, t173145, uint32_t(7)); });
{ double i_73372 = 0.0;
for (; (i_73372 < n3_73370); (i_73372 = (i_73372 + 1.0))) {
{
double at19_73373 = (num(W9_73365) * (0.17 + ((0.66 * num(({ double t173149 = i_73372; add(Value(t173149), ({ const Value t173148[] = {Value(0.15), Value(0.85)}; call(r4_73367, undefined, t173148, uint32_t(2)); })); }))) / n3_73370))); Value t_73374 = ((i_73372 == top3_73371) ? ({ const Value t173150[] = {Value(0.54), Value(0.69)}; call(r4_73367, undefined, t173150, uint32_t(2)); }) : ({ const Value t173151[] = {Value(0.25), Value(0.5)}; call(r4_73367, undefined, t173151, uint32_t(2)); })); double wa_73375 = ({ double t173153 = ((num(W9_73365) * num(({ const Value t173152[] = {Value(0.13), Value(0.24)}; call(r4_73367, undefined, t173152, uint32_t(2)); }))) * std::sqrt((2.6 / n3_73370))); double t173154 = (num(W9_73365) * 0.28); Jmin(Jmin(t173153, t173154), (num(t_73374) * 2.2)); });
(void)({ Value t173159 = ({ const Value t173155[] = {W9_73365, Value(at19_73373), Value(wa_73375)}; call(G.within3_2295, undefined, t173155, uint32_t(3)); }); Value t173160 = ({ const Value t173156[] = {Value(1.4), Value(2.3)}; call(r4_73367, undefined, t173156, uint32_t(2)); }); Value t173161 = ({ const Value t173157[] = {Value((-0.25)), Value(0.04)}; call(r4_73367, undefined, t173157, uint32_t(2)); }); f1980(l_73368, r4_73367, t173159, Value(foot8_73369), t_73374, Value(wa_73375), t173160, t173161, ({ const Value t173158[] = {Value((-0.05)), Value(0.08)}; call(r4_73367, undefined, t173158, uint32_t(2)); })); });
}
} }
return listed({l_73368, made(SHAPE(1829), {Value(3.0), Value(6.0), Value(foot8_73369), Value(1.15)}), made(SHAPE(1828), {Value(foot8_73369), Value(0.8), Value(0.42), Value(0.66), Value(0.6)})});
}
// rise 74457
Value w11977(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_73982 = c[0]; Value now4_73983 = c[1]; 
if (!truthy(get(q2_73982, NM(129), SITE(109432)))) {
return Value(0.0);
}
if (({ Value t174137 = get(q2_73982, NM(3182), SITE(109433)); equal(t174137, get(q2_73982, NM(628), SITE(109434))); })) {
return ({ const Value t174138[] = {Value(({ double t174140 = ({ Value t174139 = get(self, NM(507), SITE(109435)); (num(t174139) - num(get(q2_73982, NM(123), SITE(109436)))); }); (t174140 / num(get(get(q2_73982, NM(1067), SITE(109437)), NM(529), SITE(109438)))); }))}; call(G.clamp4_264, undefined, t174138, uint32_t(1)); });
}
Value to2_73984 = (({ Value t174146 = get(q2_73982, NM(3182), SITE(109444)); less(t174146, Value(G.FORMS3_2353), 1); }) ? ({ const Value t174141[] = {get(q2_73982, NM(584), SITE(109439))}; call(G.clamp4_264, undefined, t174141, uint32_t(1)); }) : ({ const Value t174142[] = {Value(({ double t174145 = ({ Value t174143 = get(q2_73982, NM(428), SITE(109440)); (num(t174143) - num(get(q2_73982, NM(628), SITE(109441)))); }); (t174145 / ({ Value t174144 = get(q2_73982, NM(3182), SITE(109442)); (num(t174144) - num(get(q2_73982, NM(628), SITE(109443)))); })); }))}; call(G.clamp4_264, undefined, t174142, uint32_t(1)); }));
return (truthy(now4_73983) ? to2_73984 : Value(Jmin(num(to2_73984), num(({ Value t174149 = get(q2_73982, NM(125), SITE(109445)); add(t174149, Value((num(({ const Value t174147[] = {Value(({ Value t174148 = get(self, NM(507), SITE(109446)); (num(t174148) - num(get(q2_73982, NM(3184), SITE(109447)))); })), Value(0.0), Value(3.0)}; call(G.clamp4_264, undefined, t174147, uint32_t(3)); })) * 0.12))); })))));
}
// next 74595
Value w11984(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_74012 = c[0]; 
Value form2_74013 = ({ const Value t174318 = self; ({ const Value t174319[] = {q2_74012}; invoke(t174318, NM(3186), SITE(109667), t174319, uint32_t(1)); }); });
(void)({ const Value t174323 = made(SHAPE(1848), {q2_74012, Value(true), form2_74013, ({ const Value t174320[] = {get(q2_74012, NM(83), SITE(109668)), get(q2_74012, NM(874), SITE(109669)), get(q2_74012, NM(1261), SITE(109670)), get(q2_74012, NM(516), SITE(109671)), add(get(q2_74012, NM(2875), SITE(109672)), Value(1.0)), ({ const Value t174321 = self; ({ const Value t174322[] = {q2_74012, form2_74013}; invoke(t174321, NM(3187), SITE(109673), t174322, uint32_t(2)); }); })}; call(G.shape5_7575, undefined, t174320, uint32_t(6)); })}); set(self, NM(2148), t174323, SITE(109674)); t174323; });
return undefined;
}
// pick 75254
Value w12002(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_74104 = c[0]; 
double r4_74105 = ({ Value t174597 = ({ const Value t174594 = self; invoke(t174594, NM(1391), SITE(109960), nullptr, uint32_t(0)); }); (num(t174597) * num(({ const Value t174595 = l_74104; ({ const Value t174596[] = {Value(function(w12003, "", 2, {}, 2)), Value(0.0)}; invoke(t174595, NM(132), SITE(109961), t174596, uint32_t(2)); }); }))); });
for (Walk t174598(l_74104); t174598.next();) { Value e_74108 = t174598.now();
if (((r4_74105 = ({ double t174599 = r4_74105; (t174599 - num(element(e_74108, 1.0))); })) <= 0.0)) {
return element(e_74108, 0.0);
}
}
return ({ Value t174601; t174601 = ({ const Value t174602 = element(l_74104, 0.0); if (t174602.none()) goto L174600; element(t174602, 0.0); }); L174600: t174601; });
}
// launch 75972
Value w12061(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74386 = c[0]; Value k_74387 = c[1]; 
Value R6_74388 = element(G.RATES2_2403, k_74387); Value r4_74389 = get(self, NM(1391), SITE(110878)); Value z_74390 = ({ const Value t175628[] = {element(get(R6_74388, NM(522), SITE(110879)), 0.0), element(get(R6_74388, NM(522), SITE(110880)), 1.0), call(r4_74389, undefined, nullptr, uint32_t(0))}; call(G.mix3_265, undefined, t175628, uint32_t(3)); }); double m3_74391 = ({ Value t175629 = get(K2_74386, NM(116), SITE(110881)); (num(t175629) / num(add(z_74390, get(K2_74386, NM(517), SITE(110882))))); }); Value L5_74392 = ({ Value t175633 = get(K2_74386, NM(103), SITE(110883)); add(t175633, Value((({ Value t175632 = get(get(K2_74386, NM(488), SITE(110884)), NM(7), SITE(110885)); (num(t175632) - num(({ const Value t175630 = K2_74386; ({ const Value t175631[] = {get(K2_74386, NM(103), SITE(110886)), z_74390}; invoke(t175630, NM(523), SITE(110887), t175631, uint32_t(2)); }); }))); }) / m3_74391))); }); Value Q6_74393 = ({ Value t175637 = get(K2_74386, NM(103), SITE(110888)); add(t175637, Value((({ Value t175636 = get(K2_74386, NM(526), SITE(110889)); (num(t175636) - num(({ const Value t175634 = K2_74386; ({ const Value t175635[] = {get(K2_74386, NM(103), SITE(110890)), z_74390}; invoke(t175634, NM(523), SITE(110891), t175635, uint32_t(2)); }); }))); }) / m3_74391))); }); double W9_74394 = (num(Q6_74393) - num(L5_74392)); double wd_74395 = (less(get(get(K2_74386, NM(504), SITE(110892)), NM(505), SITE(110893)), Value(0.0), 1) ? (-1.0) : 1.0); Value v_74396 = ({ const Value t175638 = get(get(K2_74386, NM(268), SITE(110894)), NM(296), SITE(110895)); truthy(t175638) ? t175638 : Value(0.0); });
if (truthy(({ const Value t175640 = ({ const Value t175639 = get(K2_74386, NM(366), SITE(110896)); !truthy(t175639) ? t175639 : get(R6_74388, NM(1048), SITE(110897)); }); !truthy(t175640) ? t175640 : Value(less(z_74390, Value(45.0), 0)); }))) {
return null;
}
double sp_74397 = ({ double t175641 = Jmax(5.0, std::fabs(num(get(get(K2_74386, NM(504), SITE(110898)), NM(505), SITE(110899))))); (t175641 * num(get(R6_74388, NM(116), SITE(110900)))); });
double rel_74398 = ((wd_74395 * sp_74397) - num(v_74396));
double s2_74399 = ((rel_74398 < 0.0) ? (-1.0) : 1.0);
(void)(rel_74398 = (s2_74399 * num(({ const Value t175642[] = {Value(std::fabs(rel_74398)), Value((W9_74394 / 13.0)), Value((W9_74394 / num(get(R6_74388, NM(807), SITE(110901)))))}; call(G.clamp4_264, undefined, t175642, uint32_t(3)); }))));
Value X_74400 = ((s2_74399 < 0.0) ? add(Q6_74393, Value(3.0)) : Value((num(L5_74392) - 3.0)));
Value e_74401 = made(SHAPE(1860), {k_74387, z_74390, X_74400, add(Value(rel_74398), v_74396), Value(rel_74398), Value(s2_74399), Value(wd_74395), Value(0.0), Value(({ double t175647 = (({ const Value t175643 = self; const Value t175645 = get(t175643, NM(126), SITE(110902)); const double t175646 = (num(t175645) + 1.0); set(t175643, NM(126), Value(t175646), SITE(110903)); t175646; }) * 7.0); (t175647 + double(i32((num(call(r4_74389, undefined, nullptr, uint32_t(0))) * 900.0)) | i32(0.0))); })), (truthy(get(R6_74388, NM(1048), SITE(110906))) ? Value(0.0) : ({ const Value t175648[] = {get(R6_74388, NM(3228), SITE(110904)), get(R6_74388, NM(3229), SITE(110905)), call(r4_74389, undefined, nullptr, uint32_t(0))}; call(G.mix3_265, undefined, t175648, uint32_t(3)); })), call(r4_74389, undefined, nullptr, uint32_t(0)), Value(({ double t175649 = (less(call(r4_74389, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0); (t175649 * (1.5 + (3.0 * num(call(r4_74389, undefined, nullptr, uint32_t(0)))))); }))});
(void)({ const Value t175650 = get(self, NM(117), SITE(110907)); ({ const Value t175651[] = {e_74401}; invoke(t175650, NM(2), SITE(110908), t175651, uint32_t(1)); }); });
return e_74401;
}
// function 78635
Value w12294(const Call& c) { (void)c;     Value p2_76052 = c[0]; 
(void)({ const Value t179554 = p2_76052; ({ const Value t179555[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.23), TX(2784)}; invoke(t179554, NM(61), SITE(113845), t179555, uint32_t(5)); }); });
return undefined;
}
// lamp3 78659
Value w12299(const Call& c) { Globals& G = *now_; (void)c;     Value p_76061 = c[0]; 
(void)({ const Value t179587 = p_76061; ({ const Value t179588[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(4382)}; invoke(t179587, NM(61), SITE(113861), t179588, uint32_t(5)); }); });
(void)({ const Value t179589 = p_76061; ({ const Value t179590[] = {TX(12235), TX(12236), TX(1842), Value(0.01)}; invoke(t179589, NM(473), SITE(113862), t179590, uint32_t(4)); }); });
(void)({ const Value t179591 = p_76061; ({ const Value t179592[] = {Value(0.0), Value(0.12), Value(0.02), Value(0.0), Value(G.TAU29_2419), G.STEEL4_2428, Value(0.008)}; invoke(t179591, NM(275), SITE(113863), t179592, uint32_t(7)); }); });
return undefined;
}
// function 81326
Value w12485(const Call& c) { (void)c;   const Value turn8_76873 = c.fn->held_()[0]; const Value X_76875 = c.fn->held_()[1]; const Value paint4_76874 = c.fn->held_()[2];   
return ({ const Value t181156[] = {X_76875, paint4_76874}; call(turn8_76873, undefined, t181156, uint32_t(2)); });
}
// open 81728
Value w12504(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77014 = c[0]; Value z_77015 = c[1]; 
Value seen4_77016 = ({ const Value t181438 = get(self, NM(561), SITE(115003)); ({ const Value t181439[] = {X_77014, z_77015}; invoke(t181438, NM(545), SITE(115004), t181439, uint32_t(2)); }); });
if (less(seen4_77016, Value(1.0), 0)) {
return seen4_77016;
}
(void)({ const Value t181440 = self; ({ const Value t181441[] = {X_77014, Value(1000000000.0), Value(0.0)}; invoke(t181440, NM(569), SITE(115005), t181441, uint32_t(3)); }); });
for (Walk t181442(get(self, NM(478), SITE(115006))); t181442.next();) { Value i_77017 = t181442.now();
if ((less(z_77015, ({ Value t181443 = get(i_77017, NM(522), SITE(115007)); add(t181443, Value((truthy(get(i_77017, NM(450), SITE(115008))) ? 25.0 : 0.0))); }), 0) && ({ double t181445 = std::fabs((num(X_77014) - num(get(i_77017, NM(103), SITE(115009))))); (t181445 < ({ double t181444 = (equal(get(i_77017, NM(603), SITE(115010)), TX(599)) ? 230.0 : 45.0); (t181444 + (num(z_77015) * 0.42)); })); }))) {
return Value((((equal(get(i_77017, NM(603), SITE(115012)), TX(599)) || equal(get(i_77017, NM(603), SITE(115013)), TX(12330))) || equal(get(i_77017, NM(603), SITE(115014)), TX(12331))) ? 0.12 : (truthy(get(i_77017, NM(450), SITE(115011))) ? 0.0 : 0.3)));
}
}
return Value(1.0);
}
// row 81806
Value w12509(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_77072 = c[0]; Value f3_77073 = c[1]; Value i_77074 = c[2]; 
Value r4_77075 = element(get(self, NM(866), SITE(115125)), n3_77072); double q2_77076 = double(i32(num(i_77074)) & i32(1023.0));
if (!equal(element(get(r4_77075, NM(532), SITE(115126)), q2_77076), i_77074)) {
{
const Value t181627 = listOf(({ const Value t181624 = self; ({ const Value t181625[] = {Value((({ double t181626 = (num(i_77074) * G.STEP8_2647); (t181626 * num(element(G.Z3_2646, n3_77072))); }) / num(f3_77073))), element(G.Z3_2646, n3_77072), add(Value(700.0), n3_77072)}; invoke(t181624, NM(42), SITE(115127), t181625, uint32_t(3)); }); })); Value h4_77077 = element(t181627, 0.0); Value s2_77078 = element(t181627, 1.0);
(void)({ const Value t181628 = i_77074; put(get(r4_77075, NM(532), SITE(115128)), Value(q2_77076), t181628); t181628; });
(void)({ const Value t181629 = h4_77077; put(get(r4_77075, NM(140), SITE(115129)), Value(q2_77076), t181629); t181629; });
(void)({ const Value t181630 = s2_77078; put(get(r4_77075, NM(699), SITE(115130)), Value(q2_77076), t181630); t181630; });
}
}
return Value(q2_77076);
}
// share 88482
Value w12709(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_78281 = c.fn->held_()[0]; const Value K2_78272 = c.fn->held_()[1];  Value X_78289 = c[0]; 
return Value(({ Value t184638 = ({ const Value t184634[] = {({ const Value t184635[] = {sd_78281, Value(1671.0), Value((num(X_78289) / 640.0))}; call(G.noise_269, undefined, t184635, uint32_t(3)); }), Value((-0.1)), Value(0.1)}; call(G.ease_267, undefined, t184634, uint32_t(3)); }); (num(t184638) * num(({ const Value t184636 = get(K2_78272, NM(515), SITE(116923)); ({ const Value t184637[] = {X_78289, Value(function(w12710, "", 1, {}, 2))}; invoke(t184636, NM(267), SITE(116924), t184637, uint32_t(2)); }); }))); }));
}
// vintage 89190
Value w12784(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78573 = c[0]; Value q2_78574 = c[1]; Value T6_78575 = c[2]; 
Value P15_78576 = f419(K2_78573, T6_78575, undefined);
(void)({ const Value t185031 = P15_78576; ({ const Value t185032[] = {listed({listed({listed({Value((-9.0)), Value(0.1)}), listed({Value((-6.0)), Value(3.0)}), listed({Value((-3.0)), Value(4.4)})}), listed({listed({Value((-9.0)), Value(0.3)}), listed({Value((-6.0)), Value(3.2)}), listed({Value((-3.0)), Value(4.6)})})}), listed({Value(130.0), Value(126.0), Value(120.0)}), Value(1.1)}; invoke(t185031, NM(210), SITE(117207), t185032, uint32_t(3)); }); });
double u_78577 = ((std::sin(num(({ double t185033 = (num(get(K2_78573, NM(507), SITE(117208))) * 0.12); add(Value(t185033), get(q2_78574, NM(532), SITE(117209))); }))) + 1.0) / 2.0); double a2_78578 = ((-9.0) + (5.6 * u_78577)); double b_78579 = ((u_78577 < 0.53) ? (0.3 + ((2.9 * u_78577) / 0.53)) : (3.2 + ((1.2 * (u_78577 - 0.53)) / 0.47)));
(void)({ const Value t185034 = P15_78576; ({ const Value t185035[] = {Value((a2_78578 - 0.7)), Value((b_78579 + 0.1)), Value(1.4), Value(0.7), listed({Value(188.0), Value(70.0), Value(54.0)})}; invoke(t185034, NM(488), SITE(117210), t185035, uint32_t(5)); }); });
(void)({ const Value t185036 = P15_78576; ({ const Value t185037[] = {Value((a2_78578 - 0.6)), Value((b_78579 + 0.8)), Value(1.2), Value(0.3), listed({Value(84.0), Value(54.0), Value(96.0)}), Value(false)}; invoke(t185036, NM(488), SITE(117211), t185037, uint32_t(6)); }); });
(void)({ const Value t185038 = P15_78576; ({ const Value t185039[] = {Value(0.0), Value(0.5), Value(3.2), Value(0.16), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t185038, NM(488), SITE(117212), t185039, uint32_t(5)); }); });
for (Walk t185040(listed({Value(0.7), Value(2.5)})); t185040.next();) { Value e_78580 = t185040.now();
(void)({ const Value t185041 = P15_78576; ({ const Value t185042[] = {e_78580, Value(0.32), Value(0.32), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t185041, NM(349), SITE(117213), t185042, uint32_t(4)); }); });
}
{ double e_78581 = 0.0;
for (; (e_78581 < 3.0); (e_78581 = (e_78581 + 1.0))) {
{
(void)({ const Value t185044 = P15_78576; ({ const Value t185045[] = {Value((0.1 + (e_78581 * 1.05))), Value(0.66), Value(0.95), Value(0.8), listed({Value(214.0), Value(178.0), Value(84.0)})}; invoke(t185044, NM(496), SITE(117214), t185045, uint32_t(5)); }); });
(void)({ const Value t185046 = P15_78576; ({ const Value t185047[] = {Value((0.57 + (e_78581 * 1.05))), Value(1.48), Value(0.44), Value(0.14), (truthy(double(i32(e_78581) & i32(1.0))) ? listed({Value(84.0), Value(54.0), Value(96.0)}) : listed({Value(160.0), Value(170.0), Value(84.0)})), Value(false)}; invoke(t185046, NM(490), SITE(117215), t185047, uint32_t(6)); }); });
}
} }
if (!truthy(({ const Value t185048[] = {K2_78573}; call(G.out4_2811, undefined, t185048, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t185049[] = {K2_78573, q2_78574, Value(4.0), made(SHAPE(1909), {TX(1079), Value((-1.0)), TX(510), TX(12465)})}; call(G.one6_2814, undefined, t185049, uint32_t(4)); });
(void)({ const Value t185050[] = {K2_78573, q2_78574, Value(5.4), made(SHAPE(1910), {Value((-1.0)), TX(510), TX(12466), Value(2.0), TX(11759)}), Value(1.0)}; call(G.one6_2814, undefined, t185050, uint32_t(5)); });
(void)({ const Value t185051[] = {K2_78573, q2_78574, Value((-1.4)), made(SHAPE(124), {TX(1416), Value(1.0)}), Value(2.0)}; call(G.one6_2814, undefined, t185051, uint32_t(5)); });
return undefined;
}
// firs 89522
Value w12824(const Call& c) { (void)c;     Value r4_78780 = c[0]; Value d_78781 = c[1]; Value H7_78782 = c[2]; 
return (less(H7_78782, Value(1650.0), 1) ? (less(r4_78780, Value(0.42), 0) ? listed({TX(1984), Value(9.0), Value(18.0)}) : (less(r4_78780, Value(0.6), 0) ? listed({TX(499), Value(7.0), Value(14.0)}) : (less(r4_78780, Value(0.8), 0) ? listed({TX(12455), Value(0.9), Value(2.0)}) : listed({TX(504), Value(0.8), Value(2.6)})))) : (less(r4_78780, Value(0.6), 0) ? listed({TX(499), Value(12.0), Value(26.0)}) : (less(r4_78780, Value(0.8), 0) ? listed({TX(1984), Value(12.0), Value(24.0)}) : (less(r4_78780, Value(0.87), 0) ? listed({TX(225), Value(8.0), Value(15.0)}) : (less(r4_78780, Value(0.92), 0) ? listed({TX(24), Value(1.2), Value(3.0)}) : listed({TX(504), Value(0.8), Value(2.4)}))))));
}
// species 89618
Value w12828(const Call& c) { (void)c;     Value r4_78788 = c[0]; 
return (less(r4_78788, Value(0.4), 0) ? listed({TX(499), Value(10.0), Value(20.0)}) : (less(r4_78788, Value(0.85), 0) ? listed({TX(225), Value(6.0), Value(12.0)}) : listed({TX(24), Value(1.2), Value(2.4)})));
}
// head4 90112
Value w12881(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79007 = c[0]; Value x_79008 = c[1]; Value y_79009 = c[2]; Value r4_79010 = c[3]; Value n3_79011 = c[4]; 
Value l_79012 = Value(array());
{ double e_79013 = 0.0;
for (; less(Value(e_79013), n3_79011, 0); (e_79013 = (e_79013 + 1.0))) {
{
double a2_79014 = ({ double t185940 = (e_79013 / num(n3_79011)); (t185940 * G.TAU36_2839); }); double k_79015 = (num(r4_79010) * ({ double t185942 = (truthy(double(i32(e_79013) & i32(1.0))) ? 0.8 : 1.04); (t185942 + (0.14 * (num(({ const Value t185941[] = {s2_79007, Value(e_79013), n3_79011}; call(G.hash_268, undefined, t185941, uint32_t(3)); })) - 0.5))); }));
(void)({ const Value t185943 = l_79012; ({ const Value t185944[] = {listed({add(x_79008, Value((std::cos(a2_79014) * k_79015))), Value(Jmax(0.02, num(add(y_79009, Value(((std::sin(a2_79014) * k_79015) * 0.8))))))})}; invoke(t185943, NM(2), SITE(117740), t185944, uint32_t(1)); }); });
}
} }
return l_79012;
}
// function 91128
Value w12948(const Call& c) { (void)c;     Value a2_79414 = c[0]; 
return listed({listed({a2_79414, Value(0.0)}), listed({a2_79414, Value(6.0)})});
}
// mustangs 91253
Value w12966(const Call& c) { (void)c;     Value K2_79515 = c[0]; Value q2_79516 = c[1]; Value T6_79517 = c[2]; 
(void)({ const Value t187610 = K2_79515; ({ const Value t187611[] = {q2_79516, TX(1434), made(SHAPE(1516), {Value(double(i32((3.0 + (num(({ const Value t187612 = T6_79517; ({ const Value t187613[] = {Value(1.0)}; invoke(t187612, NM(61), SITE(118765), t187613, uint32_t(1)); }); })) * 5.0))) | i32(0.0))), Value(20.0), listed({listed({TX(12513), TX(1025)}), listed({TX(12515), TX(12546)}), listed({TX(12514), TX(906)}), listed({TX(12547), TX(12548)}), listed({TX(12549), TX(1025)})})})}; invoke(t187610, NM(1579), SITE(118766), t187611, uint32_t(3)); }); });
return undefined;
}
// function 92660
Value w13093(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_80096 = c.fn->held_()[0];  Value K2_80097 = c[0]; Value i_80098 = c[1]; Value T6_80099 = c[2]; 
if (!truthy(({ const Value t188829[] = {K2_80097, i_80098}; call(G.wet3_2791, undefined, t188829, uint32_t(2)); }))) {
return ({ const Value t188830[] = {K2_80097, i_80098, T6_80099}; call(f3_80096, undefined, t188830, uint32_t(3)); });
}
Value z_80100 = add(({ const Value t188831[] = {get(K2_80097, NM(515), SITE(119517)), get(i_80098, NM(103), SITE(119518))}; call(G.far3_1114, undefined, t188831, uint32_t(2)); }), Value(24.0));
if (less(z_80100, Value(200.0), 0)) {
return undefined;
}
double m3_80101 = ({ Value t188832 = get(K2_80097, NM(116), SITE(119519)); (num(t188832) / num(add(z_80100, get(K2_80097, NM(517), SITE(119520))))); });
(void)({ const Value t188833[] = {K2_80097, ({ Obj* t188834 = object(2); copyInto(t188834, i_80098); t188834->put(NM(522), z_80100); Value{t188834}; }), ({ Obj* t188835 = object(5); copyInto(t188835, T6_80099); t188835->put(NM(481), ({ const Value t188836 = K2_80097; ({ const Value t188837[] = {get(i_80098, NM(103), SITE(119521)), z_80100}; invoke(t188836, NM(523), SITE(119522), t188837, uint32_t(2)); }); })); t188835->put(NM(8), add(({ const Value t188838 = K2_80097; ({ const Value t188839[] = {({ const Value t188840 = get(K2_80097, NM(104), SITE(119523)); ({ const Value t188841[] = {get(i_80098, NM(103), SITE(119524)), z_80100}; invoke(t188840, NM(81), SITE(119525), t188841, uint32_t(2)); }); }), z_80100}; invoke(t188838, NM(524), SITE(119526), t188839, uint32_t(2)); }); }), Value(1.0))); t188835->put(NM(302), Value(m3_80101)); t188835->put(NM(484), ({ const Value t188842[] = {K2_80097, z_80100}; call(G.near23_2778, undefined, t188842, uint32_t(2)); })); Value{t188835}; })}; call(f3_80096, undefined, t188833, uint32_t(3)); });
return undefined;
}
// regions5 92678
Value w13102(const Call& c) { Globals& G = *now_; (void)c;     Value old3_80110 = c[0]; Value plain12_80111 = c[1]; 
const Value t188853 = old3_80110; needObject(t188853); Value basin2_80112 = get(t188853, NM(3302), SITE(119539)); Value mojave_80113 = get(t188853, NM(1811), SITE(119540)); Value buttes2_80114 = get(t188853, NM(1640), SITE(119541)); Value town2_80115 = get(t188853, NM(462), SITE(119542)); Value wild3_80116 = get(mojave_80113, NM(589), SITE(119543)); Value water5_80117 = made(SHAPE(1944), {Value(0.0), Value(true), Value(false), Value(false), Value(false), Value(array()), listed({Value(70.0), Value(262.0)})}); Value only2_80118 = Value(function(w13103, "only2", 1, {}, 2));
return made(SHAPE(1945), {({ Obj* t188854 = object(36); copyInto(t188854, basin2_80112); t188854->put(NM(91), TX(12611)); t188854->put(NM(677), Value(1284.0)); t188854->put(NM(96), Value(14000.0)); t188854->put(NM(714), Value(1.4)); t188854->put(NM(655), listed({Value(1300.0), Value(2100.0)})); t188854->put(NM(715), Value(0.3)); t188854->put(NM(130), Value(3.0)); t188854->put(NM(61), listed({Value(6000.0), Value(20000.0)})); t188854->put(NM(682), Value(0.92)); t188854->put(NM(685), Value(30.0)); t188854->put(NM(505), Value(5.6)); t188854->put(NM(3255), Value(true)); t188854->put(NM(1395), Value(true)); t188854->put(NM(565), Value(false)); t188854->put(NM(1597), Value(0.0)); t188854->put(NM(192), get(G.SHAPE3_2913, NM(3303), SITE(119544))); t188854->put(NM(359), Value(2300.0)); t188854->put(NM(697), Value(3400.0)); t188854->put(NM(1469), listed({Value(124.0), Value(112.0), Value(112.0)})); t188854->put(NM(692), Value(array())); t188854->put(NM(611), listed({Value(244.0), Value(242.0), Value(236.0)})); t188854->put(NM(1076), listed({listed({Value(250.0), Value(249.0), Value(245.0)}), listed({Value(232.0), Value(228.0), Value(218.0)})})); t188854->put(NM(1539), Value(0.1)); t188854->put(NM(566), listed({Value(198.0), Value(190.0), Value(180.0)})); t188854->put(NM(450), Value(array())); t188854->put(NM(475), Value(0.02)); t188854->put(NM(454), Value(0.0)); t188854->put(NM(1480), Value(0.0)); t188854->put(NM(1537), listed({Value(190.0), Value(178.0), Value(136.0)})); t188854->put(NM(1114), Value(function(w13105, "species", 1, {}, 2))); t188854->put(NM(696), listed({listed({TX(12612), Value(300.0), Value(520.0), Value(1.0)}), listed({TX(12613), Value(170.0), Value(300.0), Value(1.0)}), listed({TX(12614), Value(90.0), Value(160.0), Value(1.0)}), listed({TX(12615), Value(259.0), Value(259.0)}), listed({TX(12612), Value(340.0), Value(560.0), Value(1.0)}), listed({TX(1989), Value(1400.0), Value(2600.0)}), listed({TX(12616), Value(120.0), Value(200.0), Value(1.0)}), listed({TX(12617), Value(1700.0), Value(2700.0)})})); t188854->put(NM(342), Value(true)); t188854->put(NM(732), listed({listed({TX(11631), Value(1.0)}), listed({TX(11634), Value(1.0)}), listed({TX(12010), Value(1.4)}), listed({TX(12618), Value(0.8)}), listed({TX(12368), Value(0.6)})})); t188854->put(NM(589), listed({listed({TX(12619), Value(2.4), Value(60.0), Value(120.0), Value(0.0), G.dry_2961}), listed({TX(12620), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2961}), listed({TX(12621), Value(1.6), Value(56.0), Value(70.0), Value(0.0), G.dry_2961}), listed({TX(12622), Value(1.0), Value(58.0), Value(80.0)}), listed({TX(12623), Value(2.0), Value(54.0), Value(66.0)}), listed({TX(12624), Value(1.2), Value(56.0), Value(72.0)}), listed({TX(12625), Value(1.6), Value(300.0), Value(700.0), Value(0.0), Value(function(w13106, "", 1, {}, 2))}), listed({TX(1823), Value(1.4), Value(200.0), Value(380.0), Value(0.0), G.dry_2961}), listed({TX(2015), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12353), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2958}), listed({TX(1074), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2961}), listed({TX(12626), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.night_2959}), listed({TX(12627), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12593), Value(0.6), Value(0.0), Value(0.0), Value(1.0)})})); t188854->put(NM(1563), listed({listed({TX(616), Value(1.6), Value(300.0), Value(600.0), Value(0.0), G.night_2959}), listed({TX(12628), Value(1.0), Value(56.0), Value(62.0)}), listed({TX(12629), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_2961}), listed({TX(12630), Value(1.4), Value(200.0), Value(300.0), Value(0.0), G.day4_2958})})); Value{t188854}; }), ({ Obj* t188855 = object(29); copyInto(t188855, mojave_80113); t188855->put(NM(91), TX(12631)); t188855->put(NM(677), Value(1180.0)); t188855->put(NM(96), Value(7000.0)); t188855->put(NM(714), Value(44.0)); t188855->put(NM(655), listed({Value(600.0), Value(980.0)})); t188855->put(NM(715), Value(6.0)); t188855->put(NM(61), listed({Value(1100.0), Value(5200.0)})); t188855->put(NM(682), Value(0.52)); t188855->put(NM(685), Value(24.0)); t188855->put(NM(505), Value(4.0)); t188855->put(NM(342), Value(false)); t188855->put(NM(565), Value(false)); t188855->put(NM(3311), Value(true)); t188855->put(NM(192), ({ const Value t188856[] = {made(SHAPE(1946), {Value(420.0), Value(1100.0), Value(0.018), Value(7000.0), Value(2.4)})}; call(plain12_80111, undefined, t188856, uint32_t(1)); })); t188855->put(NM(359), Value(1700.0)); t188855->put(NM(697), Value(2600.0)); t188855->put(NM(1469), listed({Value(150.0), Value(120.0), Value(98.0)})); t188855->put(NM(611), listed({Value(180.0), Value(152.0), Value(114.0)})); t188855->put(NM(1076), listed({listed({Value(190.0), Value(164.0), Value(126.0)}), listed({Value(170.0), Value(142.0), Value(104.0)})})); t188855->put(NM(566), listed({Value(186.0), Value(154.0), Value(124.0)})); t188855->put(NM(450), listed({listed({TX(12632), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(12633), Value(0.4), Value(0.9), Value(0.12)}), listed({TX(12634), Value(0.3), Value(0.7), Value(0.05)})})); t188855->put(NM(475), Value(1.5)); t188855->put(NM(1480), Value(0.12)); t188855->put(NM(87), Value(0.5)); t188855->put(NM(1114), Value(function(w13107, "species", 1, {}, 2))); t188855->put(NM(696), listed({listed({TX(12635), Value(130.0), Value(230.0)}), listed({TX(12636), Value(300.0), Value(560.0)}), listed({TX(12635), Value(160.0), Value(300.0)}), listed({TX(12637), Value(92.0), Value(140.0), Value(1.0)}), listed({TX(12636), Value(340.0), Value(620.0)}), listed({TX(12638), Value(130.0), Value(240.0)}), listed({TX(12639), Value(74.0), Value(100.0), Value(1.0)}), listed({TX(12640), Value(260.0), Value(460.0)})})); t188855->put(NM(589), ({ Arr* t188857 = array(10); t188857->push(listed({TX(12641), Value(4.0), Value(54.0), Value(72.0)})); t188857->push(listed({TX(12642), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2961})); t188857->push(listed({TX(12643), Value(1.6), Value(56.0), Value(66.0), Value(0.0), G.dry_2961})); t188857->push(listed({TX(12644), Value(1.4), Value(56.0), Value(66.0), Value(0.0), G.dusk3_2960})); t188857->push(listed({TX(12626), Value(2.4), Value(0.0), Value(0.0), Value(1.0), G.night_2959})); t188857->push(listed({TX(1477), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_2962})); t188857->push(listed({TX(12645), Value(1.2), Value(58.0), Value(110.0), Value(0.0), G.day4_2958})); t188857->push(listed({TX(12646), Value(1.2), Value(53.0), Value(58.0), Value(0.0), G.day4_2958})); spread(t188857, ({ const Value t188858[] = {wild3_80116, TX(1226), TX(1227), TX(11922), TX(12647), TX(1074), TX(2015), TX(12353), TX(12648), TX(1399), TX(2018)}; call(only2_80118, undefined, t188858, uint32_t(11)); })); t188857->push(listed({TX(1747), Value(0.9), Value(0.0), Value(0.0), Value(1.0), G.warm8_2962})); Value{t188857}; })); t188855->put(NM(1563), listed({listed({TX(12649), Value(1.0), Value(57.0), Value(64.0)}), listed({TX(616), Value(1.4), Value(300.0), Value(600.0), Value(0.0), G.night_2959}), listed({TX(1203), Value(1.4), Value(54.0), Value(58.0), Value(0.0), G.dry_2961})})); Value{t188855}; }), ({ Obj* t188859 = object(35); copyInto(t188859, buttes2_80114); t188859->put(NM(91), TX(12650)); t188859->put(NM(737), Value(0.06)); t188859->put(NM(677), Value(1480.0)); t188859->put(NM(96), Value(5200.0)); t188859->put(NM(714), Value(60.0)); t188859->put(NM(655), listed({Value(420.0), Value(700.0)})); t188859->put(NM(715), Value(7.0)); t188859->put(NM(130), Value(7.6)); t188859->put(NM(672), Value(44.0)); t188859->put(NM(673), Value(24.0)); t188859->put(NM(61), listed({Value(280.0), Value(2200.0)})); t188859->put(NM(682), Value(0.34)); t188859->put(NM(685), Value(24.0)); t188859->put(NM(505), Value(3.2)); t188859->put(NM(1640), Value(0.0)); t188859->put(NM(1986), Value(true)); t188859->put(NM(708), Value(90.0)); t188859->put(NM(192), get(G.SHAPE3_2913, NM(3305), SITE(119545))); t188859->put(NM(359), Value(1500.0)); t188859->put(NM(697), Value(2400.0)); t188859->put(NM(1469), listed({Value(172.0), Value(104.0), Value(78.0)})); t188859->put(NM(1555), Value(true)); t188859->put(NM(1597), Value(0.1)); t188859->put(NM(611), listed({Value(184.0), Value(116.0), Value(80.0)})); t188859->put(NM(1076), listed({listed({Value(196.0), Value(132.0), Value(94.0)}), listed({Value(172.0), Value(106.0), Value(72.0)}), listed({Value(200.0), Value(150.0), Value(112.0)})})); t188859->put(NM(566), listed({Value(190.0), Value(104.0), Value(70.0)})); t188859->put(NM(450), listed({listed({TX(26), Value(0.3), Value(0.7), Value(0.22)}), listed({TX(12633), Value(0.4), Value(0.8), Value(0.08)})})); t188859->put(NM(475), Value(0.72)); t188859->put(NM(1480), Value(0.5)); t188859->put(NM(1114), Value(function(w13108, "species", 1, {}, 2))); t188859->put(NM(692), listed({listed({TX(592), Value(1.4), Value(60.0), Value(150.0), Value(14.0), Value(46.0)}), listed({TX(61), Value(0.5), Value(120.0), Value(420.0)})})); t188859->put(NM(696), listed({listed({TX(12651), Value(300.0), Value(520.0)}), listed({TX(12652), Value(150.0), Value(260.0)}), listed({TX(12653), Value(96.0), Value(102.0), Value(1.0)}), listed({TX(12654), Value(330.0), Value(560.0)}), listed({TX(12655), Value(151.0), Value(168.0)}), listed({TX(12656), Value(74.0), Value(92.0), Value(1.0)}), listed({TX(12652), Value(180.0), Value(320.0)}), listed({TX(12657), Value(420.0), Value(760.0)}), listed({TX(12654), Value(330.0), Value(560.0)}), listed({TX(12651), Value(340.0), Value(600.0)})})); t188859->put(NM(589), listed({listed({TX(12658), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2961}), listed({TX(12659), Value(1.8), Value(53.0), Value(56.0)}), listed({TX(12660), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2961}), listed({TX(12661), Value(1.6), Value(56.0), Value(74.0), Value(0.0), G.dry_2961}), listed({TX(12662), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2961}), listed({TX(12641), Value(2.4), Value(54.0), Value(74.0)}), listed({TX(12663), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12664), Value(1.2), Value(56.0), Value(72.0), Value(0.0), G.dry_2961}), listed({TX(12645), Value(1.6), Value(58.0), Value(110.0), Value(0.0), G.day4_2958}), listed({TX(12665), Value(1.0), Value(54.0), Value(64.0), Value(0.0), G.day4_2958}), listed({TX(1074), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2961}), listed({TX(12666), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2961}), listed({TX(1209), Value(1.0), Value(56.0), Value(84.0), Value(0.0), G.dry_2961}), listed({TX(1226), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(11922), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_2959}), listed({TX(12353), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2958}), listed({TX(2015), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12644), Value(1.0), Value(56.0), Value(66.0), Value(0.0), G.dusk3_2960}), listed({TX(12626), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.night_2959})})); t188859->put(NM(1563), listed({listed({TX(12667), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.dry_2961}), listed({TX(12629), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_2961}), listed({TX(87), Value(2.0), Value(180.0), Value(340.0), Value(0.0), G.dry_2961})})); Value{t188859}; }), ({ Obj* t188860 = object(28); copyInto(t188860, town2_80115); t188860->put(NM(91), TX(12668)); t188860->put(NM(689), TX(52)); t188860->put(NM(342), Value(false)); t188860->put(NM(837), Value(true)); t188860->put(NM(677), Value(620.0)); t188860->put(NM(682), Value(0.84)); t188860->put(NM(61), listed({Value(1600.0), Value(5000.0)})); t188860->put(NM(685), Value(5.0)); t188860->put(NM(505), Value(2.2)); t188860->put(NM(701), Value(false)); t188860->put(NM(1098), TX(305)); t188860->put(NM(192), get(G.SHAPE3_2913, NM(635), SITE(119546))); t188860->put(NM(177), listed({Value(500.0), Value(900.0)})); t188860->put(NM(611), listed({Value(150.0), Value(136.0), Value(118.0)})); t188860->put(NM(1076), listed({listed({Value(158.0), Value(146.0), Value(128.0)})})); t188860->put(NM(1539), Value(0.0)); t188860->put(NM(475), Value(0.02)); t188860->put(NM(454), Value(0.0)); t188860->put(NM(450), Value(array())); t188860->put(NM(87), Value(1.6)); t188860->put(NM(845), TX(52)); t188860->put(NM(721), Value(13.0)); t188860->put(NM(696), listed({listed({TX(12669), Value(300.0), Value(380.0), Value(1.0)}), listed({TX(12670), Value(150.0), Value(170.0), Value(1.0)}), listed({TX(11732), Value(420.0), Value(470.0), Value(1.0)}), listed({TX(12671), Value(140.0), Value(165.0), Value(1.0)}), listed({TX(12669), Value(320.0), Value(400.0), Value(1.0)}), listed({TX(12672), Value(210.0), Value(260.0), Value(1.0)})})); t188860->put(NM(1114), Value(function(w13109, "species", 1, {}, 2))); t188860->put(NM(732), listed({listed({TX(11632), Value(2.0)}), listed({TX(12011), Value(1.6)}), listed({TX(12010), Value(1.0)}), listed({TX(11634), Value(0.6)})})); t188860->put(NM(589), listed({listed({TX(4898), Value(7.0), Value(0.0), Value(0.0)}), listed({TX(12673), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(12674), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(12675), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(12676), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(12677), Value(1.8), Value(0.0), Value(0.0)}), listed({TX(12678), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(11642), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(2015), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(12593), Value(0.6), Value(0.0), Value(0.0)}), listed({TX(1074), Value(1.0), Value(0.0), Value(0.0)})})); t188860->put(NM(1563), listed({listed({TX(12679), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(12680), Value(1.6), Value(0.0), Value(0.0)})})); Value{t188860}; }), ({ Obj* t188861 = object(30); copyInto(t188861, town2_80115); t188861->put(NM(91), TX(12681)); t188861->put(NM(689), TX(2105)); t188861->put(NM(342), Value(false)); t188861->put(NM(2403), Value(true)); t188861->put(NM(1665), Value(1800.0)); t188861->put(NM(677), Value(690.0)); t188861->put(NM(655), listed({Value(460.0), Value(620.0)})); t188861->put(NM(682), Value(0.5)); t188861->put(NM(61), listed({Value(600.0), Value(2400.0)})); t188861->put(NM(685), Value(5.0)); t188861->put(NM(505), Value(2.6)); t188861->put(NM(701), Value(false)); t188861->put(NM(1098), TX(305)); t188861->put(NM(192), get(G.SHAPE3_2913, NM(635), SITE(119547))); t188861->put(NM(177), listed({Value(500.0), Value(1000.0)})); t188861->put(NM(611), listed({Value(166.0), Value(142.0), Value(112.0)})); t188861->put(NM(1076), listed({listed({Value(176.0), Value(154.0), Value(124.0)}), listed({Value(112.0), Value(138.0), Value(72.0)})})); t188861->put(NM(1539), Value(0.22)); t188861->put(NM(475), Value(0.3)); t188861->put(NM(454), Value(0.62)); t188861->put(NM(450), Value(array())); t188861->put(NM(87), Value(1.2)); t188861->put(NM(845), TX(486)); t188861->put(NM(721), Value(15.0)); t188861->put(NM(696), listed({listed({TX(12682), Value(90.0), Value(130.0), Value(1.0)}), listed({TX(12683), Value(72.0), Value(84.0), Value(1.0)}), listed({TX(768), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(12684), Value(72.0), Value(92.0), Value(1.0)}), listed({TX(12685), Value(180.0), Value(300.0), Value(1.0)}), listed({TX(12686), Value(130.0), Value(200.0), Value(1.0)}), listed({TX(12683), Value(72.0), Value(84.0), Value(1.0)}), listed({TX(12682), Value(90.0), Value(130.0), Value(1.0)})})); t188861->put(NM(1114), Value(function(w13110, "species", 1, {}, 2))); t188861->put(NM(732), listed({listed({TX(11632), Value(2.0)}), listed({TX(138), Value(2.0)}), listed({TX(11634), Value(1.0)}), listed({TX(12011), Value(0.6)}), listed({TX(12010), Value(0.8)})})); t188861->put(NM(589), listed({listed({TX(12687), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2958}), listed({TX(12688), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2961}), listed({TX(12689), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2958}), listed({TX(12690), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.dry_2961}), listed({TX(12691), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.warm8_2962}), listed({TX(12692), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry_2961}), listed({TX(12693), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2958}), listed({TX(12694), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.warm8_2962}), listed({TX(2015), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(12695), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(12646), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2958}), listed({TX(12696), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.day4_2958})})); t188861->put(NM(1563), listed({listed({TX(1226), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(12679), Value(1.0), Value(0.0), Value(0.0)})})); Value{t188861}; }), ({ Obj* t188862 = object(38); copyInto(t188862, mojave_80113); copyInto(t188862, water5_80117); t188862->put(NM(91), TX(12697)); t188862->put(NM(677), add(get(G.LEVEL5_2904, NM(1650), SITE(119548)), Value(10.0))); t188862->put(NM(96), Value(2600.0)); t188862->put(NM(714), Value(5.0)); t188862->put(NM(655), listed({Value(340.0), Value(480.0)})); t188862->put(NM(715), Value(2.6)); t188862->put(NM(130), Value(7.0)); t188862->put(NM(672), Value(55.0)); t188862->put(NM(673), Value(26.0)); t188862->put(NM(61), listed({Value(260.0), Value(1700.0)})); t188862->put(NM(682), Value(0.24)); t188862->put(NM(685), Value(13.0)); t188862->put(NM(505), Value(4.0)); t188862->put(NM(175), add(get(G.LEVEL5_2904, NM(1650), SITE(119549)), Value(6.0))); t188862->put(NM(575), Value((-0.5))); t188862->put(NM(676), made(SHAPE(1903), {get(G.LEVEL5_2904, NM(1650), SITE(119550)), listed({Value(36.0), Value(88.0), Value(116.0)})})); t188862->put(NM(567), get(G.BANK3_2905, NM(1650), SITE(119551))); t188862->put(NM(48), Value(true)); t188862->put(NM(192), get(G.SHAPE3_2913, NM(1650), SITE(119552))); t188862->put(NM(1469), listed({Value(146.0), Value(98.0), Value(78.0)})); t188862->put(NM(359), Value(900.0)); t188862->put(NM(697), Value(1700.0)); t188862->put(NM(1597), Value(0.0)); t188862->put(NM(708), Value(90.0)); t188862->put(NM(611), listed({Value(172.0), Value(128.0), Value(96.0)})); t188862->put(NM(1076), listed({listed({Value(182.0), Value(140.0), Value(106.0)}), listed({Value(160.0), Value(114.0), Value(86.0)})})); t188862->put(NM(1539), Value(0.2)); t188862->put(NM(566), listed({Value(152.0), Value(98.0), Value(76.0)})); t188862->put(NM(475), Value(0.34)); t188862->put(NM(454), Value(0.0)); t188862->put(NM(450), listed({listed({TX(12632), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(26), Value(0.3), Value(0.5), Value(0.08)})})); t188862->put(NM(1114), Value(function(w13111, "species", 1, {}, 2))); t188862->put(NM(696), listed({listed({TX(12698), Value(260.0), Value(300.0)}), listed({TX(12699), Value(160.0), Value(235.0)}), listed({TX(12700), Value(130.0), Value(170.0)}), listed({TX(12701), Value(108.0), Value(126.0)}), listed({TX(12702), Value(152.0), Value(210.0)}), listed({TX(12703), Value(108.0), Value(124.0)}), listed({TX(12699), Value(160.0), Value(252.0)}), listed({TX(12700), Value(130.0), Value(170.0)})})); t188862->put(NM(732), listed({listed({TX(11631), Value(2.4)}), listed({TX(12368), Value(1.6)}), listed({TX(12647), Value(1.4)}), listed({TX(12011), Value(0.6)})})); t188862->put(NM(589), listed({listed({TX(12704), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.day4_2958}), listed({TX(12705), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2958}), listed({TX(2282), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2962}), listed({TX(12706), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1220), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.day4_2958}), listed({TX(12645), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2958}), listed({TX(2015), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1074), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2961}), listed({TX(12353), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.day4_2958}), listed({TX(1227), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_2962}), listed({TX(12707), Value(1.8), Value(0.0), Value(0.0), Value(0.0), Value(function(w13112, "", 1, {}, 2))}), listed({TX(12644), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dusk3_2960}), listed({TX(12593), Value(0.5), Value(0.0), Value(0.0), Value(1.0)})})); t188862->put(NM(1563), listed({listed({TX(12708), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(616), Value(1.0), Value(300.0), Value(420.0), Value(0.0), G.night_2959})})); Value{t188862}; }), ({ Obj* t188863 = object(46); copyInto(t188863, basin2_80112); t188863->put(NM(91), TX(12709)); t188863->put(NM(737), Value(0.15)); t188863->put(NM(719), Value(false)); t188863->put(NM(704), Value(true)); t188863->put(NM(677), Value(2360.0)); t188863->put(NM(96), Value(4200.0)); t188863->put(NM(714), Value(46.0)); t188863->put(NM(655), listed({Value(360.0), Value(540.0)})); t188863->put(NM(715), Value(7.0)); t188863->put(NM(130), Value(7.4)); t188863->put(NM(672), Value(44.0)); t188863->put(NM(673), Value(24.0)); t188863->put(NM(61), listed({Value(220.0), Value(1700.0)})); t188863->put(NM(682), Value(0.3)); t188863->put(NM(685), Value(22.0)); t188863->put(NM(505), Value(4.0)); t188863->put(NM(575), Value(0.1)); t188863->put(NM(708), Value(90.0)); t188863->put(NM(192), get(G.SHAPE3_2913, NM(3312), SITE(119553))); t188863->put(NM(359), Value(1500.0)); t188863->put(NM(697), Value(2400.0)); t188863->put(NM(1469), listed({Value(112.0), Value(118.0), Value(92.0)})); t188863->put(NM(1597), Value(0.4)); t188863->put(NM(1555), Value(true)); t188863->put(NM(175), Value(1200.0)); t188863->put(NM(845), TX(12609)); t188863->put(NM(1098), TX(623)); t188863->put(NM(1538), Value(false)); t188863->put(NM(138), listed({Value(2000.0), Value(3050.0), ({ const Value t188864[] = {listed({Value(84.0), Value(106.0), Value(68.0)}), listed({Value(176.0), Value(142.0), Value(66.0)})}; call(G.golden_2906, undefined, t188864, uint32_t(2)); })})); t188863->put(NM(611), ({ const Value t188865[] = {listed({Value(118.0), Value(128.0), Value(74.0)}), listed({Value(156.0), Value(136.0), Value(82.0)})}; call(G.golden_2906, undefined, t188865, uint32_t(2)); })); t188863->put(NM(1076), listed({listed({Value(128.0), Value(138.0), Value(80.0)}), listed({Value(112.0), Value(122.0), Value(72.0)})})); t188863->put(NM(1539), Value(0.2)); t188863->put(NM(566), listed({Value(150.0), Value(132.0), Value(116.0)})); t188863->put(NM(450), listed({listed({TX(26), Value(0.3), Value(0.7), Value(0.1)})})); t188863->put(NM(475), Value(0.74)); t188863->put(NM(454), Value(0.01)); t188863->put(NM(1480), Value(0.24)); t188863->put(NM(1537), listed({Value(156.0), Value(158.0), Value(92.0)})); t188863->put(NM(1554), Value(3000.0)); t188863->put(NM(1114), Value(function(w13113, "species", 3, {}, 2))); t188863->put(NM(696), listed({listed({TX(12710), Value(151.0), Value(164.0)}), listed({TX(12711), Value(96.0), Value(103.0), Value(1.0)}), listed({TX(12712), Value(300.0), Value(460.0)}), listed({TX(12713), Value(151.0), Value(164.0)}), listed({TX(12714), Value(96.0), Value(103.0), Value(1.0)}), listed({TX(12715), Value(151.0), Value(170.0)}), listed({TX(12710), Value(151.0), Value(164.0)}), listed({TX(12716), Value(420.0), Value(760.0)})})); t188863->put(NM(732), listed({listed({TX(12717), Value(2.4)}), listed({TX(12368), Value(1.8)}), listed({TX(11634), Value(1.4)}), listed({TX(138), Value(2.0)})})); t188863->put(NM(692), listed({listed({TX(592), Value(1.6), Value(40.0), Value(110.0), Value(8.0), Value(24.0)})})); t188863->put(NM(589), listed({listed({TX(12718), Value(3.0), Value(60.0), Value(120.0), Value(0.0), G.day4_2958}), listed({TX(12719), Value(2.0), Value(54.0), Value(80.0)}), listed({TX(12720), Value(1.0), Value(56.0), Value(76.0), Value(0.0), G.warm8_2962}), listed({TX(12721), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.fall_2964}), listed({TX(12722), Value(1.4), Value(53.0), Value(55.0)}), listed({TX(12723), Value(2.0), Value(54.0), Value(64.0), Value(0.0), G.snowy5_2963}), listed({TX(12724), Value(1.0), Value(58.0), Value(80.0), Value(0.0), G.snowy5_2963}), listed({TX(12725), Value(1.4), Value(54.0), Value(60.0), Value(0.0), G.summer2_2965}), listed({TX(12726), Value(1.6), Value(54.0), Value(60.0)}), listed({TX(12644), Value(1.4), Value(56.0), Value(66.0), Value(0.0), G.dusk3_2960}), listed({TX(1209), Value(1.4), Value(56.0), Value(80.0), Value(0.0), G.dry_2961}), listed({TX(12727), Value(1.0), Value(58.0), Value(100.0), Value(0.0), G.day4_2958}), listed({TX(2015), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1074), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2961}), listed({TX(12728), Value(1.0), Value(62.0), Value(120.0), Value(0.0), G.day4_2958}), listed({TX(12662), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.dry_2961})})); t188863->put(NM(1563), listed({listed({TX(1203), Value(1.0), Value(54.0), Value(58.0), Value(0.0), G.dry_2961}), listed({TX(12729), Value(2.0), Value(54.0), Value(57.0), Value(0.0), G.day4_2958}), listed({TX(87), Value(1.0), Value(180.0), Value(340.0), Value(0.0), G.dry_2961})})); Value{t188863}; }), ({ Obj* t188866 = object(47); copyInto(t188866, basin2_80112); copyInto(t188866, water5_80117); t188866->put(NM(91), TX(12730)); t188866->put(NM(737), Value(1.01)); t188866->put(NM(719), Value(false)); t188866->put(NM(704), Value(false)); t188866->put(NM(677), add(get(G.LEVEL5_2904, NM(1656), SITE(119554)), Value(9.0))); t188866->put(NM(96), Value(2600.0)); t188866->put(NM(714), Value(5.0)); t188866->put(NM(655), listed({Value(340.0), Value(470.0)})); t188866->put(NM(715), Value(2.6)); t188866->put(NM(130), Value(6.0)); t188866->put(NM(672), Value(55.0)); t188866->put(NM(673), Value(26.0)); t188866->put(NM(61), listed({Value(240.0), Value(1600.0)})); t188866->put(NM(682), Value(0.24)); t188866->put(NM(685), Value(14.0)); t188866->put(NM(505), Value(3.0)); t188866->put(NM(175), add(get(G.LEVEL5_2904, NM(1656), SITE(119555)), Value(5.0))); t188866->put(NM(575), Value(0.1)); t188866->put(NM(708), Value(80.0)); t188866->put(NM(676), made(SHAPE(1903), {get(G.LEVEL5_2904, NM(1656), SITE(119556)), listed({Value(30.0), Value(98.0), Value(122.0)})})); t188866->put(NM(567), get(G.BANK3_2905, NM(1656), SITE(119557))); t188866->put(NM(3313), Value(true)); t188866->put(NM(192), get(G.SHAPE3_2913, NM(1656), SITE(119558))); t188866->put(NM(1469), listed({Value(122.0), Value(122.0), Value(116.0)})); t188866->put(NM(359), Value(900.0)); t188866->put(NM(697), Value(1700.0)); t188866->put(NM(1597), Value(0.1)); t188866->put(NM(845), TX(12609)); t188866->put(NM(1538), Value(false)); t188866->put(NM(1098), TX(623)); t188866->put(NM(611), listed({Value(128.0), Value(118.0), Value(86.0)})); t188866->put(NM(1076), listed({listed({Value(118.0), Value(116.0), Value(76.0)}), listed({Value(142.0), Value(130.0), Value(100.0)})})); t188866->put(NM(1539), Value(0.16)); t188866->put(NM(566), listed({Value(168.0), Value(162.0), Value(152.0)})); t188866->put(NM(138), listed({add(get(G.LEVEL5_2904, NM(1656), SITE(119559)), Value(20.0)), Value(2560.0), listed({Value(62.0), Value(82.0), Value(58.0)})})); t188866->put(NM(475), Value(0.52)); t188866->put(NM(454), Value(0.05)); t188866->put(NM(450), Value(array())); t188866->put(NM(1537), listed({Value(150.0), Value(148.0), Value(92.0)})); t188866->put(NM(1554), Value(2700.0)); t188866->put(NM(1114), Value(function(w13114, "species", 1, {}, 2))); t188866->put(NM(696), listed({listed({TX(12731), Value(500.0), Value(900.0)}), listed({TX(12732), Value(175.0), Value(250.0)}), listed({TX(12733), Value(151.0), Value(170.0)}), listed({TX(12734), Value(160.0), Value(250.0)}), listed({TX(12735), Value(500.0), Value(900.0)}), listed({TX(12732), Value(170.0), Value(252.0)}), listed({TX(12736), Value(500.0), Value(900.0)}), listed({TX(12731), Value(500.0), Value(900.0)}), listed({TX(12716), Value(700.0), Value(1200.0)})})); t188866->put(NM(732), listed({listed({TX(11631), Value(1.6)}), listed({TX(12717), Value(1.8)}), listed({TX(12368), Value(1.2)}), listed({TX(11634), Value(1.4)}), listed({TX(138), Value(1.4)})})); t188866->put(NM(589), listed({listed({TX(12737), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2962}), listed({TX(12738), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2962}), listed({TX(1558), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(12739), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2961}), listed({TX(12641), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(12740), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snowy5_2963}), listed({TX(12723), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy5_2963}), listed({TX(2015), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1074), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2961}), listed({TX(12353), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2958}), listed({TX(12719), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(12705), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2958}), listed({TX(12707), Value(1.2), Value(0.0), Value(0.0), Value(0.0), Value(function(w13115, "", 1, {}, 2))}), listed({TX(12741), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.day4_2958}), listed({TX(12644), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dusk3_2960})})); t188866->put(NM(1563), listed({listed({TX(12675), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2961}), listed({TX(1203), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2961})})); Value{t188866}; }), ({ Obj* t188867 = object(32); copyInto(t188867, mojave_80113); t188867->put(NM(91), TX(12742)); t188867->put(NM(677), Value(700.0)); t188867->put(NM(96), Value(12000.0)); t188867->put(NM(714), Value(8.0)); t188867->put(NM(655), listed({Value(900.0), Value(1500.0)})); t188867->put(NM(715), Value(1.4)); t188867->put(NM(130), Value(3.4)); t188867->put(NM(61), listed({Value(3500.0), Value(12000.0)})); t188867->put(NM(682), Value(0.8)); t188867->put(NM(685), Value(24.0)); t188867->put(NM(505), Value(5.0)); t188867->put(NM(342), Value(false)); t188867->put(NM(565), Value(true)); t188867->put(NM(1597), Value(1.0)); t188867->put(NM(192), get(G.SHAPE3_2913, NM(3314), SITE(119560))); t188867->put(NM(359), Value(1500.0)); t188867->put(NM(697), Value(2300.0)); t188867->put(NM(1098), TX(623)); t188867->put(NM(1469), listed({Value(142.0), Value(112.0), Value(94.0)})); t188867->put(NM(692), Value(array())); t188867->put(NM(611), listed({Value(192.0), Value(168.0), Value(132.0)})); t188867->put(NM(1076), listed({listed({Value(204.0), Value(184.0), Value(150.0)}), listed({Value(180.0), Value(154.0), Value(118.0)})})); t188867->put(NM(475), Value(0.26)); t188867->put(NM(454), Value(0.0)); t188867->put(NM(1480), Value(0.0)); t188867->put(NM(450), listed({listed({TX(12632), Value(0.5), Value(1.1), Value(0.08)}), listed({TX(26), Value(0.3), Value(0.5), Value(0.08)})})); t188867->put(NM(1114), Value(function(w13116, "species", 1, {}, 2))); t188867->put(NM(696), listed({listed({TX(12743), Value(230.0), Value(380.0), Value(1.0)}), listed({TX(12744), Value(260.0), Value(420.0), Value(1.0)}), listed({TX(12745), Value(300.0), Value(460.0), Value(1.0)}), listed({TX(12746), Value(420.0), Value(760.0)}), listed({TX(12743), Value(260.0), Value(420.0), Value(1.0)}), listed({TX(12747), Value(200.0), Value(340.0), Value(1.0)}), listed({TX(12748), Value(380.0), Value(620.0), Value(1.0)}), listed({TX(12617), Value(1700.0), Value(2700.0)})})); t188867->put(NM(732), listed({listed({TX(12010), Value(2.4)}), listed({TX(12618), Value(1.4)}), listed({TX(12368), Value(1.0)}), listed({TX(12647), Value(1.4)}), listed({TX(12011), Value(1.0)})})); t188867->put(NM(589), listed({listed({TX(12749), Value(2.4), Value(0.0), Value(0.0), Value(1.0), G.day4_2958}), listed({TX(12750), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12630), Value(3.0), Value(200.0), Value(300.0), Value(0.0), G.day4_2958}), listed({TX(12751), Value(1.4), Value(56.0), Value(64.0)}), listed({TX(12752), Value(1.4), Value(56.0), Value(62.0)}), listed({TX(12753), Value(1.0), Value(60.0), Value(80.0), Value(0.0), G.dry_2961}), listed({TX(1424), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(1227), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_2962}), listed({TX(1226), Value(1.0), Value(54.0), Value(74.0)}), listed({TX(12593), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2018), Value(0.8), Value(57.0), Value(74.0)}), listed({TX(1823), Value(1.4), Value(200.0), Value(380.0), Value(0.0), G.dry_2961}), listed({TX(12625), Value(1.4), Value(300.0), Value(700.0), Value(0.0), Value(function(w13117, "", 1, {}, 2))}), listed({TX(2015), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(11922), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_2959}), listed({TX(12626), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.night_2959})})); t188867->put(NM(1563), listed({listed({TX(616), Value(4.0), Value(300.0), Value(600.0), Value(0.0), G.night_2959}), listed({TX(12754), Value(1.6), Value(60.0), Value(70.0), Value(0.0), G.day4_2958}), listed({TX(12755), Value(1.6), Value(180.0), Value(300.0), Value(0.0), G.dry_2961})})); Value{t188867}; }), ({ Obj* t188868 = object(35); copyInto(t188868, get(old3_80110, NM(3315), SITE(119561))); t188868->put(NM(91), TX(12756)); t188868->put(NM(737), Value(0.15)); t188868->put(NM(677), Value(1420.0)); t188868->put(NM(96), Value(5000.0)); t188868->put(NM(714), Value(60.0)); t188868->put(NM(655), listed({Value(420.0), Value(680.0)})); t188868->put(NM(715), Value(7.0)); t188868->put(NM(130), Value(7.4)); t188868->put(NM(672), Value(44.0)); t188868->put(NM(673), Value(24.0)); t188868->put(NM(61), listed({Value(300.0), Value(2400.0)})); t188868->put(NM(682), Value(0.36)); t188868->put(NM(685), Value(20.0)); t188868->put(NM(505), Value(4.0)); t188868->put(NM(3316), Value(true)); t188868->put(NM(708), Value(90.0)); t188868->put(NM(192), ({ const Value t188869[] = {made(SHAPE(1946), {Value(700.0), Value(1200.0), Value(0.034), Value(5200.0), Value(4.0)})}; call(plain12_80111, undefined, t188869, uint32_t(1)); })); t188868->put(NM(359), Value(1300.0)); t188868->put(NM(697), Value(2100.0)); t188868->put(NM(1469), listed({Value(148.0), Value(104.0), Value(84.0)})); t188868->put(NM(1555), Value(true)); t188868->put(NM(1098), TX(623)); t188868->put(NM(575), Value((-0.44))); t188868->put(NM(611), listed({Value(162.0), Value(120.0), Value(90.0)})); t188868->put(NM(1076), listed({listed({Value(174.0), Value(134.0), Value(102.0)}), listed({Value(148.0), Value(106.0), Value(80.0)}), listed({Value(150.0), Value(132.0), Value(104.0)})})); t188868->put(NM(566), listed({Value(166.0), Value(104.0), Value(78.0)})); t188868->put(NM(475), Value(0.6)); t188868->put(NM(454), Value(0.03)); t188868->put(NM(1480), Value(0.42)); t188868->put(NM(1114), Value(function(w13118, "species", 1, {}, 2))); t188868->put(NM(696), listed({listed({TX(12757), Value(1810.0), Value(1900.0)}), listed({TX(12758), Value(520.0), Value(900.0)}), listed({TX(12759), Value(260.0), Value(460.0)}), listed({TX(12760), Value(151.0), Value(164.0)}), listed({TX(12761), Value(700.0), Value(1200.0)}), listed({TX(12640), Value(170.0), Value(340.0)}), listed({TX(12757), Value(1810.0), Value(1900.0)}), listed({TX(12758), Value(560.0), Value(900.0)}), listed({TX(12759), Value(280.0), Value(480.0)}), listed({TX(12762), Value(100.0), Value(180.0), Value(1.0)})})); t188868->put(NM(692), listed({listed({TX(592), Value(1.0), Value(50.0), Value(140.0), Value(10.0), Value(30.0)}), listed({TX(61), Value(0.5), Value(120.0), Value(340.0)})})); t188868->put(NM(589), listed({listed({TX(12763), Value(2.0), Value(56.0), Value(62.0), Value(0.0), G.day4_2958}), listed({TX(12764), Value(2.0), Value(54.0), Value(58.0)}), listed({TX(12765), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12766), Value(1.8), Value(0.0), Value(0.0), Value(1.0), G.day4_2958}), listed({TX(12767), Value(1.4), Value(58.0), Value(76.0)}), listed({TX(12768), Value(1.6), Value(53.0), Value(58.0)}), listed({TX(1220), Value(1.6), Value(54.0), Value(90.0), Value(0.0), G.day4_2958}), listed({TX(2015), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1399), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2018), Value(1.2), Value(57.0), Value(74.0)}), listed({TX(2013), Value(1.0), Value(58.0), Value(68.0)}), listed({TX(12769), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2958}), listed({TX(1226), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(12647), Value(0.8), Value(54.0), Value(64.0), Value(0.0), G.day4_2958}), listed({TX(12593), Value(0.5), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12770), Value(1.4), Value(54.0), Value(58.0), Value(0.0), G.dry_2961}), listed({TX(1074), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.dry_2961})})); t188868->put(NM(1563), listed({listed({TX(12771), Value(2.0), Value(700.0), Value(1200.0), Value(0.0), G.dry_2961}), listed({TX(12772), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12773), Value(1.0), Value(54.0), Value(60.0)})})); Value{t188868}; }), ({ Obj* t188870 = object(32); copyInto(t188870, buttes2_80114); t188870->put(NM(91), TX(12774)); t188870->put(NM(677), Value(1660.0)); t188870->put(NM(96), Value(6000.0)); t188870->put(NM(714), Value(36.0)); t188870->put(NM(655), listed({Value(480.0), Value(800.0)})); t188870->put(NM(715), Value(5.0)); t188870->put(NM(61), listed({Value(700.0), Value(3600.0)})); t188870->put(NM(682), Value(0.46)); t188870->put(NM(685), Value(25.0)); t188870->put(NM(505), Value(5.0)); t188870->put(NM(1640), Value(0.0)); t188870->put(NM(184), Value(true)); t188870->put(NM(192), get(G.SHAPE3_2913, NM(3309), SITE(119562))); t188870->put(NM(359), Value(1700.0)); t188870->put(NM(697), Value(2700.0)); t188870->put(NM(1469), listed({Value(156.0), Value(108.0), Value(100.0)})); t188870->put(NM(1597), Value(0.1)); t188870->put(NM(611), listed({Value(186.0), Value(162.0), Value(140.0)})); t188870->put(NM(1076), listed({listed({Value(196.0), Value(174.0), Value(154.0)}), listed({Value(170.0), Value(138.0), Value(122.0)}), listed({Value(160.0), Value(134.0), Value(128.0)})})); t188870->put(NM(566), listed({Value(172.0), Value(128.0), Value(116.0)})); t188870->put(NM(450), listed({listed({TX(26), Value(0.2), Value(0.5), Value(0.07)})})); t188870->put(NM(475), Value(0.16)); t188870->put(NM(1480), Value(0.0)); t188870->put(NM(454), Value(0.0)); t188870->put(NM(1537), listed({Value(176.0), Value(156.0), Value(104.0)})); t188870->put(NM(1114), Value(function(w13119, "species", 1, {}, 2))); t188870->put(NM(692), listed({listed({TX(592), Value(0.8), Value(50.0), Value(120.0), Value(8.0), Value(18.0)})})); t188870->put(NM(696), listed({listed({TX(12775), Value(130.0), Value(220.0)}), listed({TX(12776), Value(96.0), Value(104.0), Value(1.0)}), listed({TX(12777), Value(96.0), Value(103.0)}), listed({TX(12778), Value(110.0), Value(180.0), Value(1.0)}), listed({TX(12775), Value(150.0), Value(260.0)}), listed({TX(12779), Value(151.0), Value(166.0)}), listed({TX(12655), Value(151.0), Value(168.0)})})); t188870->put(NM(732), listed({listed({TX(12368), Value(2.0)}), listed({TX(12647), Value(1.6)}), listed({TX(12717), Value(1.4)}), listed({TX(11634), Value(1.6)})})); t188870->put(NM(589), listed({listed({TX(12780), Value(4.0), Value(53.0), Value(62.0)}), listed({TX(12781), Value(2.0), Value(54.0), Value(62.0), Value(0.0), G.dry_2961}), listed({TX(12782), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2961}), listed({TX(12783), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2961}), listed({TX(12784), Value(2.0), Value(53.0), Value(58.0), Value(0.0), G.warm8_2962}), listed({TX(934), Value(2.0), Value(60.0), Value(120.0), Value(0.0), G.day4_2958}), listed({TX(12558), Value(2.0), Value(64.0), Value(130.0), Value(0.0), G.day4_2958}), listed({TX(1074), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2961}), listed({TX(12666), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2961}), listed({TX(12728), Value(1.0), Value(62.0), Value(120.0), Value(0.0), G.day4_2958}), listed({TX(2015), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12772), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(11922), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_2959}), listed({TX(1424), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1226), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(12353), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.day4_2958})})); t188870->put(NM(1563), listed({listed({TX(12649), Value(2.4), Value(57.0), Value(64.0)}), listed({TX(12629), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_2961}), listed({TX(87), Value(1.0), Value(180.0), Value(340.0), Value(0.0), G.dry_2961})})); Value{t188870}; }), ({ Obj* t188871 = object(38); copyInto(t188871, basin2_80112); t188871->put(NM(91), TX(12785)); t188871->put(NM(719), Value(false)); t188871->put(NM(575), Value(0.1)); t188871->put(NM(677), Value(1500.0)); t188871->put(NM(96), Value(9000.0)); t188871->put(NM(714), Value(10.0)); t188871->put(NM(655), listed({Value(760.0), Value(1200.0)})); t188871->put(NM(715), Value(1.6)); t188871->put(NM(130), Value(4.0)); t188871->put(NM(61), listed({Value(1800.0), Value(8000.0)})); t188871->put(NM(682), Value(0.74)); t188871->put(NM(685), Value(18.0)); t188871->put(NM(505), Value(3.4)); t188871->put(NM(87), Value(0.6)); t188871->put(NM(1597), Value(0.8)); t188871->put(NM(3317), Value(true)); t188871->put(NM(192), get(G.SHAPE3_2913, NM(3314), SITE(119563))); t188871->put(NM(359), Value(1200.0)); t188871->put(NM(697), Value(2000.0)); t188871->put(NM(1098), TX(623)); t188871->put(NM(1538), Value(false)); t188871->put(NM(1469), listed({Value(128.0), Value(108.0), Value(94.0)})); t188871->put(NM(845), TX(179)); t188871->put(NM(708), Value(100.0)); t188871->put(NM(611), listed({Value(146.0), Value(138.0), Value(96.0)})); t188871->put(NM(1076), listed({listed({Value(104.0), Value(138.0), Value(60.0)}), listed({Value(118.0), Value(148.0), Value(66.0)}), listed({Value(168.0), Value(154.0), Value(104.0)}), listed({Value(92.0), Value(126.0), Value(58.0)})})); t188871->put(NM(1539), Value(0.72)); t188871->put(NM(475), Value(0.22)); t188871->put(NM(454), Value(0.1)); t188871->put(NM(1480), Value(0.0)); t188871->put(NM(450), listed({listed({TX(26), Value(0.3), Value(0.7), Value(0.05)})})); t188871->put(NM(1537), listed({Value(146.0), Value(156.0), Value(84.0)})); t188871->put(NM(1114), Value(function(w13120, "species", 1, {}, 2))); t188871->put(NM(696), listed({listed({TX(12786), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(12787), Value(90.0), Value(140.0), Value(1.0)}), listed({TX(12788), Value(150.0), Value(230.0), Value(1.0)}), listed({TX(12789), Value(110.0), Value(180.0), Value(1.0)}), listed({TX(12790), Value(90.0), Value(130.0), Value(1.0)}), listed({TX(12786), Value(120.0), Value(190.0), Value(1.0)}), listed({TX(12791), Value(160.0), Value(260.0), Value(1.0)}), listed({TX(12792), Value(92.0), Value(150.0), Value(1.0)})})); t188871->put(NM(732), listed({listed({TX(11634), Value(2.0)}), listed({TX(12368), Value(2.0)}), listed({TX(11633), Value(1.6)}), listed({TX(12793), Value(1.4)}), listed({TX(12396), Value(1.4)})})); t188871->put(NM(589), listed({listed({TX(12794), Value(1.8), Value(60.0), Value(90.0), Value(0.0), G.dry_2961}), listed({TX(12795), Value(1.6), Value(64.0), Value(100.0), Value(0.0), G.summer2_2965}), listed({TX(12796), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer2_2965}), listed({TX(12797), Value(1.6), Value(58.0), Value(80.0), Value(0.0), G.dry_2961}), listed({TX(12798), Value(2.0), Value(58.0), Value(90.0), Value(0.0), G.day4_2958}), listed({TX(12799), Value(2.4), Value(60.0), Value(120.0), Value(0.0), G.day4_2958}), listed({TX(12800), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2958}), listed({TX(12801), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2962}), listed({TX(12802), Value(2.0), Value(54.0), Value(66.0)}), listed({TX(12803), Value(1.2), Value(54.0), Value(58.0)}), listed({TX(12695), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2015), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12804), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12805), Value(1.6), Value(58.0), Value(100.0), Value(0.0), G.day4_2958}), listed({TX(2011), Value(1.6), Value(70.0), Value(140.0)}), listed({TX(12806), Value(1.0), Value(54.0), Value(60.0), Value(0.0), G.warm8_2962})})); t188871->put(NM(1563), listed({listed({TX(2002), Value(2.0), Value(120.0), Value(200.0), Value(0.0), G.dry_2961}), listed({TX(12807), Value(1.6), Value(54.0), Value(57.0), Value(0.0), G.day4_2958}), listed({TX(12808), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry_2961})})); Value{t188871}; })});
}
// day6 93724
Value w13149(const Call& c) { (void)c;     Value K2_80243 = c[0]; 
return Value((less(get(get(K2_80243, NM(207), SITE(119604)), NM(577), SITE(119605)), Value((-3.0)), 1) && less(get(get(K2_80243, NM(504), SITE(119606)), NM(542), SITE(119607)), Value(0.3), 0)));
}
// logpile 95953
Value w13389(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81684 = c[0]; Value q2_81685 = c[1]; Value T6_81686 = c[2]; 
Value P15_81687 = f419(K2_81684, T6_81686, undefined);
{ double r4_81688 = 0.0;
for (; (r4_81688 < 3.0); (r4_81688 = (r4_81688 + 1.0))) {
{ double e_81689 = 0.0;
for (; ({ double t192814 = e_81689; (t192814 < (8.0 - r4_81688)); }); (e_81689 = (e_81689 + 1.0))) {
{
(void)({ const Value t192815 = P15_81687; ({ const Value t192816[] = {Value(({ double t192817 = ((-2.4) + (e_81689 * 0.7)); (t192817 + (r4_81688 * 0.35)); })), Value((0.34 + (r4_81688 * 0.6))), Value(0.34), listed({Value(196.0), Value(156.0), Value(108.0)})}; invoke(t192815, NM(349), SITE(121953), t192816, uint32_t(4)); }); });
(void)({ const Value t192818 = P15_81687; ({ const Value t192819[] = {Value(({ double t192820 = ((-2.4) + (e_81689 * 0.7)); (t192820 + (r4_81688 * 0.35)); })), Value((0.34 + (r4_81688 * 0.6))), Value(0.13), listed({Value(160.0), Value(118.0), Value(78.0)}), Value(false)}; invoke(t192818, NM(349), SITE(121954), t192819, uint32_t(5)); }); });
}
} }
} }
if (truthy(({ const Value t192821[] = {K2_81684}; call(G.snowy6_3024, undefined, t192821, uint32_t(1)); }))) {
return undefined;
}
if (truthy(({ const bool t192825 = less(({ const Value t192822 = T6_81686; ({ const Value t192823[] = {Value(1.0)}; invoke(t192822, NM(61), SITE(121955), t192823, uint32_t(1)); }); }), Value(0.5), 0); !t192825 ? Value(t192825) : ({ const Value t192824[] = {K2_81684}; call(G.out5_3023, undefined, t192824, uint32_t(1)); }); }))) {
(void)({ const Value t192826[] = {K2_81684, q2_81685, Value(4.2), made(SHAPE(1577), {TX(1079), Value((-1.0)), Value(4.0), TX(12924)})}; call(G.one7_3026, undefined, t192826, uint32_t(4)); });
}
return undefined;
}
// function 96063
Value w13403(const Call& c) { (void)c;     const Value t192961 = listOf(c[0]); Value a2_81747 = element(t192961, 0.0); Value b_81748 = element(t192961, 1.0); 
return listed({Value(({ double t192962 = (num(a2_81747) * 0.95); (t192962 - (num(b_81748) * 0.3)); })), Value(({ double t192963 = (4.8 + (num(b_81748) * 0.95)); (t192963 + (num(a2_81747) * 0.3)); }))});
}
// function 97718
Value w13530(const Call& c) { (void)c;     Value k_82491 = c[0]; 
return listed({k_82491, listed({listed({TX(12994), TX(12995), TX(12996), TX(12997), TX(12998), TX(12999), TX(13000), TX(13001), TX(13002), TX(13003), TX(13004), TX(13005), TX(13006), TX(13007), TX(13008), TX(13009), TX(13010), TX(13011), TX(13012), TX(13013), TX(13014), TX(13015), TX(13016), TX(13017)}), listed({TX(13018), TX(13019), TX(13020), TX(13021), TX(13022), TX(13023), TX(13024), TX(13025), TX(13026), TX(13027), TX(13028), TX(13004), TX(13029), TX(13030)})})});
}
// marula 98005
Value w13574(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195174[] = {Value(5.0), Value(function(w13575, "", 1, {}, 2))}; call(G.set6_3075, undefined, t195174, uint32_t(2)); });
}
// each 98359
Value w13628(const Call& c) { (void)c;   const Value K2_82922 = c.fn->held_()[0]; const Value l_82926 = c.fn->held_()[1]; const Value T6_82924 = c.fn->held_()[2];  Value j_82929 = c[0]; 
return made(SHAPE(2023), {Value((0.3 + (0.3 * std::sin(num(add(Value((num(get(K2_82922, NM(507), SITE(123397))) * 0.7)), j_82929)))))), Value((equal(element(l_82926, j_82929), TX(1607)) ? (0.86 + (0.22 * num(({ const Value t195415 = T6_82924; ({ const Value t195416[] = {add(Value(20.0), j_82929)}; invoke(t195415, NM(61), SITE(123398), t195416, uint32_t(1)); }); })))) : (0.8 + (0.3 * num(({ const Value t195417 = T6_82924; ({ const Value t195418[] = {add(Value(20.0), j_82929)}; invoke(t195417, NM(61), SITE(123399), t195418, uint32_t(1)); }); }))))))});
}
// impala 98374
Value w13635(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82943 = c[0]; Value q2_82944 = c[1]; Value T6_82945 = c[2]; 
(void)({ Value t195432 = ({ const Value t195431[] = {T6_82945, Value(1.0), Value(5.0), Value(10.0)}; call(G.some_3120, undefined, t195431, uint32_t(4)); }); f3002(K2_82943, q2_82944, T6_82945, TX(1797), t195432, 22.0, made(SHAPE(2020), {Value(function(w13636, "each", 2, {}, 2))})); });
return undefined;
}
// tortoises 98483
Value w13662(const Call& c) { (void)c;     Value K2_83051 = c[0]; Value q2_83052 = c[1]; Value T6_83053 = c[2]; 
double u_83054 = ({ double t195625 = (num(get(K2_83051, NM(507), SITE(123525))) * 0.02); (t195625 + (num(({ const Value t195623 = T6_83053; ({ const Value t195624[] = {Value(1.0)}; invoke(t195623, NM(61), SITE(123526), t195624, uint32_t(1)); }); })) * 6.0)); });
(void)({ const Value t195626 = K2_83051; ({ const Value t195627[] = {TX(1478), add(get(q2_83052, NM(103), SITE(123527)), Value((2.4 * std::sin(u_83054)))), get(q2_83052, NM(522), SITE(123528)), made(SHAPE(2032), {Value(((std::cos(u_83054) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K2_83051, NM(507), SITE(123529))) * 0.06)), Value(1.25)})}; invoke(t195626, NM(1161), SITE(123530), t195627, uint32_t(4)); }); });
return undefined;
}
// nightgrill 98759
Value w13702(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83263 = c[0]; Value q2_83264 = c[1]; Value T6_83265 = c[2]; 
Value P15_83266 = ({ const Value t196352[] = {K2_83263, q2_83264, T6_83265}; call(G.straight3_3119, undefined, t196352, uint32_t(3)); });
(void)({ const Value t196353[] = {K2_83263, P15_83266, Value(0.0), Value(1.2), Value(7.0), Value(0.24)}; call(G.smoke2_3115, undefined, t196353, uint32_t(6)); });
(void)({ const Value t196354[] = {K2_83263, P15_83266, Value(0.0), ({ const Value t196355 = T6_83265; ({ const Value t196356[] = {listed({Value(196.0), Value(74.0), Value(52.0)})}; invoke(t196355, NM(204), SITE(123987), t196356, uint32_t(1)); }); })}; call(G.parasol_3130, undefined, t196354, uint32_t(4)); });
(void)({ const Value t196357 = P15_83266; ({ const Value t196358[] = {Value((-0.9)), Value(0.5), Value(1.8), Value(0.32), ({ const Value t196359 = T6_83265; ({ const Value t196360[] = {listed({Value(60.0), Value(58.0), Value(58.0)})}; invoke(t196359, NM(204), SITE(123988), t196360, uint32_t(1)); }); })}; invoke(t196357, NM(488), SITE(123989), t196358, uint32_t(5)); }); });
(void)({ const Value t196361 = P15_83266; ({ const Value t196362[] = {listed({listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.5)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.5)})})}), get(T6_83265, NM(190), SITE(123990)), Value(1.4)}; invoke(t196361, NM(210), SITE(123991), t196362, uint32_t(3)); }); });
(void)({ const Value t196363 = P15_83266; ({ const Value t196364[] = {Value((-0.85)), Value(0.82), Value(1.7), Value(0.06), ({ const Value t196365 = K2_83263; ({ const Value t196366[] = {listed({Value(255.0), Value(130.0), Value(50.0)}), Value(0.95)}; invoke(t196365, NM(479), SITE(123992), t196366, uint32_t(2)); }); }), Value(false)}; invoke(t196363, NM(488), SITE(123993), t196364, uint32_t(6)); }); });
(void)({ const Value t196367[] = {K2_83263, ({ const Value t196368 = P15_83266; ({ const Value t196369[] = {Value(0.0)}; invoke(t196368, NM(481), SITE(123994), t196369, uint32_t(1)); }); }), ({ const Value t196370 = P15_83266; ({ const Value t196371[] = {Value(1.0)}; invoke(t196370, NM(485), SITE(123995), t196371, uint32_t(1)); }); }), Value((4.0 * num(get(P15_83266, NM(302), SITE(123996))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.34)}; call(G.glow2_2848, undefined, t196367, uint32_t(6)); });
{ double e_83267 = 0.0;
for (; (e_83267 < 5.0); (e_83267 = (e_83267 + 1.0))) {
(void)({ const Value t196373 = P15_83266; ({ const Value t196374[] = {Value(((-0.7) + (e_83267 * 0.32))), Value(0.88), Value(0.2), Value(0.06), ({ const Value t196375 = T6_83265; ({ const Value t196376[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; invoke(t196375, NM(204), SITE(123997), t196376, uint32_t(1)); }); }), Value(false)}; invoke(t196373, NM(488), SITE(123998), t196374, uint32_t(6)); }); });
} }
(void)({ const Value t196377 = K2_83263; ({ const Value t196378[] = {Value((num(get(q2_83264, NM(103), SITE(123999))) - 1.3)), get(q2_83264, NM(522), SITE(124000)), ({ Obj* t196379 = object(2); copyInto(t196379, ({ const Value t196380 = K2_83263; ({ const Value t196381[] = {get(q2_83264, NM(532), SITE(124001))}; invoke(t196380, NM(578), SITE(124002), t196381, uint32_t(1)); }); })); t196379->put(NM(361), TX(1079)); Value{t196379}; })}; invoke(t196377, NM(579), SITE(124003), t196378, uint32_t(3)); }); });
{ double j_83268 = 0.0;
for (; (j_83268 < 3.0); (j_83268 = (j_83268 + 1.0))) {
(void)({ const Value t196383 = K2_83263; ({ const Value t196384[] = {({ Value t196385 = add(get(q2_83264, NM(103), SITE(124004)), Value(1.5)); add(t196385, Value((j_83268 * 0.8))); }), ({ Value t196386 = get(q2_83264, NM(522), SITE(124005)); add(t196386, Value((0.2 * j_83268))); }), ({ Obj* t196387 = object(3); copyInto(t196387, ({ const Value t196388 = K2_83263; ({ const Value t196389[] = {add(({ Value t196390 = get(q2_83264, NM(532), SITE(124006)); add(t196390, Value(j_83268)); }), Value(2.0))}; invoke(t196388, NM(578), SITE(124007), t196389, uint32_t(1)); }); })); t196387->put(NM(370), Value((-1.0))); t196387->put(NM(84), (truthy(j_83268) ? ({ 0.0; undefined; }) : TX(1077))); Value{t196387}; })}; invoke(t196383, NM(579), SITE(124008), t196384, uint32_t(3)); }); });
} }
{
(void)({ const Value t196391 = P15_83266; ({ const Value t196392[] = {listed({listed({listed({Value((-1.2)), Value(2.3)}), listed({Value(1.2), Value(2.3)})})}), get(T6_83265, NM(190), SITE(124009)), Value(0.6)}; invoke(t196391, NM(210), SITE(124010), t196392, uint32_t(3)); }); });
{ double e_83269 = 0.0;
for (; (e_83269 < 4.0); (e_83269 = (e_83269 + 1.0))) {
(void)({ const Value t196394 = P15_83266; ({ const Value t196395[] = {Value(((-0.9) + (e_83269 * 0.6))), Value(2.2), Value(0.07), ({ const Value t196396 = K2_83263; ({ const Value t196397[] = {({ const Value t196398 = K2_83263; ({ const Value t196399[] = {({ const Value t196400 = get(K2_83263, NM(207), SITE(124011)); ({ const Value t196401[] = {listed({Value(150.0), Value(146.0), Value(132.0)})}; invoke(t196400, NM(193), SITE(124012), t196401, uint32_t(1)); }); }), G.WARM13_3108, ({ const Value t196402[] = {K2_83263, get(q2_83264, NM(532), SITE(124013))}; call(G.lamp4_3103, undefined, t196402, uint32_t(2)); })}; invoke(t196398, NM(480), SITE(124014), t196399, uint32_t(3)); }); })}; invoke(t196396, NM(479), SITE(124015), t196397, uint32_t(1)); }); })}; invoke(t196394, NM(349), SITE(124016), t196395, uint32_t(4)); }); });
} }
}
return undefined;
}
// tea 99403
Value w13778(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83685 = c[0]; Value i_83686 = c[1]; Value T6_83687 = c[2]; 
const Value t197647 = K2_83685; needObject(t197647); Value c2_83688 = get(t197647, NM(186), SITE(124899)); Value PX_83689 = get(t197647, NM(523), SITE(124900)); Value PY_83690 = get(t197647, NM(524), SITE(124901)); Value L5_83691 = get(t197647, NM(207), SITE(124902)); Value m3_83692 = get(T6_83687, NM(302), SITE(124903)); double W9_83693 = 70.0; Value y02_83694 = ({ const Value t197648 = get(K2_83685, NM(104), SITE(124904)); ({ const Value t197649[] = {get(i_83686, NM(103), SITE(124905)), get(i_83686, NM(522), SITE(124906))}; invoke(t197648, NM(81), SITE(124907), t197649, uint32_t(2)); }); });
if (!truthy(({ const Value t197650[] = {K2_83685, i_83686, Value((-90.0)), Value(90.0)}; call(G.wide2_3140, undefined, t197650, uint32_t(4)); }))) {
return undefined;
}
(void)({ const Value t197651 = c2_83688; invoke(t197651, NM(119), SITE(124908), nullptr, uint32_t(0)); });
{ double e_83695 = 0.0;
for (; (e_83695 <= 24.0); (e_83695 = (e_83695 + 1.0))) {
{
double a2_83696 = (((e_83695 / 24.0) * 2.0) - 1.0);
(void)({ const Value t197653 = c2_83688; const Value t197654 = element(t197653, (truthy(e_83695) ? TX(257) : TX(258))); ({ const Value t197655[] = {({ Value t197656 = get(T6_83687, NM(481), SITE(124909)); add(t197656, Value(((a2_83696 * W9_83693) * num(m3_83692)))); }), Value(({ Value t197660 = ({ const Value t197657[] = {({ const Value t197658 = get(K2_83685, NM(104), SITE(124910)); ({ const Value t197659[] = {add(get(i_83686, NM(103), SITE(124911)), Value((a2_83696 * W9_83693))), get(i_83686, NM(522), SITE(124912))}; invoke(t197658, NM(81), SITE(124913), t197659, uint32_t(2)); }); }), get(i_83686, NM(522), SITE(124914))}; call(PY_83690, undefined, t197657, uint32_t(2)); }); (num(t197660) - ((13.0 * (1.0 - (a2_83696 * a2_83696))) * num(m3_83692))); }))}; call(t197654, t197653, t197655, uint32_t(2)); }); });
}
} }
{ double e_83697 = 24.0;
for (; (e_83697 >= 0.0); (e_83697 = (e_83697 - 1.0))) {
{
double a2_83698 = (((e_83697 / 24.0) * 2.0) - 1.0);
(void)({ const Value t197662 = c2_83688; ({ const Value t197663[] = {({ Value t197664 = get(T6_83687, NM(481), SITE(124915)); add(t197664, Value(((a2_83698 * W9_83693) * num(m3_83692)))); }), ({ Value t197668 = ({ const Value t197665[] = {({ const Value t197666 = get(K2_83685, NM(104), SITE(124916)); ({ const Value t197667[] = {add(get(i_83686, NM(103), SITE(124917)), Value((a2_83698 * W9_83693))), get(i_83686, NM(522), SITE(124918))}; invoke(t197666, NM(81), SITE(124919), t197667, uint32_t(2)); }); }), get(i_83686, NM(522), SITE(124920))}; call(PY_83690, undefined, t197665, uint32_t(2)); }); add(t197668, Value((3.0 * num(m3_83692)))); })}; invoke(t197662, NM(276), SITE(124921), t197663, uint32_t(2)); }); });
}
} }
(void)({ const Value t197669 = c2_83688; invoke(t197669, NM(277), SITE(124922), nullptr, uint32_t(0)); });
(void)({ const Value t197672 = ({ const Value t197670 = T6_83687; ({ const Value t197671[] = {listed({Value(110.0), Value(134.0), Value(81.0)})}; invoke(t197670, NM(484), SITE(124923), t197671, uint32_t(1)); }); }); set(c2_83688, NM(27), t197672, SITE(124924)); t197672; });
(void)({ const Value t197673 = c2_83688; invoke(t197673, NM(204), SITE(124925), nullptr, uint32_t(0)); });
(void)({ const Value t197674 = c2_83688; invoke(t197674, NM(35), SITE(124926), nullptr, uint32_t(0)); });
(void)({ const Value t197675 = c2_83688; invoke(t197675, NM(121), SITE(124927), nullptr, uint32_t(0)); });
(void)({ const Value t197678 = ({ const Value t197676 = K2_83685; ({ const Value t197677[] = {G.BLACK10_3109, Value(0.22)}; invoke(t197676, NM(479), SITE(124928), t197677, uint32_t(2)); }); }); set(c2_83688, NM(289), t197678, SITE(124929)); t197678; });
(void)({ const double t197679 = Jmax(0.7, (0.5 * num(m3_83692))); set(c2_83688, NM(290), Value(t197679), SITE(124930)); t197679; });
(void)({ const Value t197680 = c2_83688; invoke(t197680, NM(119), SITE(124931), nullptr, uint32_t(0)); });
{ double r4_83699 = 0.0;
for (; (r4_83699 < 9.0); (r4_83699 = (r4_83699 + 1.0))) {
{ double e_83700 = 0.0;
for (; (e_83700 <= 24.0); (e_83700 = (e_83700 + 1.0))) {
{
double a2_83701 = (((e_83700 / 24.0) * 2.0) - 1.0); double h4_83702 = (((13.0 * (1.0 - (a2_83701 * a2_83701))) * (1.0 - (r4_83699 / 9.0))) - 1.0);
(void)({ const Value t197683 = c2_83688; const Value t197684 = element(t197683, (truthy(e_83700) ? TX(257) : TX(258))); ({ const Value t197685[] = {({ Value t197686 = get(T6_83687, NM(481), SITE(124932)); add(t197686, Value(((a2_83701 * W9_83693) * num(m3_83692)))); }), Value(({ Value t197690 = ({ const Value t197687[] = {({ const Value t197688 = get(K2_83685, NM(104), SITE(124933)); ({ const Value t197689[] = {add(get(i_83686, NM(103), SITE(124934)), Value((a2_83701 * W9_83693))), get(i_83686, NM(522), SITE(124935))}; invoke(t197688, NM(81), SITE(124936), t197689, uint32_t(2)); }); }), get(i_83686, NM(522), SITE(124937))}; call(PY_83690, undefined, t197687, uint32_t(2)); }); (num(t197690) - (h4_83702 * num(m3_83692))); }))}; call(t197684, t197683, t197685, uint32_t(2)); }); });
}
} }
} }
(void)({ const Value t197691 = c2_83688; invoke(t197691, NM(291), SITE(124938), nullptr, uint32_t(0)); });
(void)({ const Value t197692 = c2_83688; invoke(t197692, NM(40), SITE(124939), nullptr, uint32_t(0)); });
(void)({ listed({L5_83691, y02_83694}); undefined; });
(void)({ const Value t197693[] = {K2_83685, ({ const Value t197694[] = {K2_83685, get(i_83686, NM(516), SITE(124940)), Value(0.8)}; call(G.day10_3102, undefined, t197694, uint32_t(3)); }), Value(function(w13779, "", 0, {K2_83685, T6_83687, Value(W9_83693), m3_83692, PY_83690, i_83686}, 2))}; call(G.show_3104, undefined, t197693, uint32_t(3)); });
return undefined;
}
// function 99580
Value w13790(const Call& c) { (void)c;   const Value K2_83774 = c.fn->held_()[0]; const Value i_83775 = c.fn->held_()[1];   
{ double j_83794 = 0.0;
for (; (j_83794 < 3.0); (j_83794 = (j_83794 + 1.0))) {
(void)({ const Value t197988 = K2_83774; ({ const Value t197989[] = {({ Value t197990 = add(get(i_83775, NM(103), SITE(125119)), Value(6.0)); add(t197990, Value((j_83794 * 1.6))); }), Value((num(get(i_83775, NM(522), SITE(125120))) - 1.0)), ({ Obj* t197991 = object(4); copyInto(t197991, ({ const Value t197992 = K2_83774; ({ const Value t197993[] = {Value(Jmod(num(({ Value t197994 = get(i_83775, NM(516), SITE(125121)); add(t197994, Value(j_83794)); })), 41.0))}; invoke(t197992, NM(578), SITE(125122), t197993, uint32_t(1)); }); })); t197991->put(NM(84), (truthy(j_83794) ? ({ 0.0; undefined; }) : TX(1078))); t197991->put(NM(297), Value(2.0)); t197991->put(NM(597), TX(13093)); Value{t197991}; })}; invoke(t197988, NM(579), SITE(125123), t197989, uint32_t(3)); }); });
} }
return undefined;
}
// mats 100679
Value w13897(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84193 = c[0]; 
const Value t199224 = S44_84193; needObject(t199224); Value P15_84194 = get(t199224, NM(887), SITE(125869)); Value mat5_84195 = get(t199224, NM(484), SITE(125870));
{ double e_84196 = 0.0;
for (; (e_84196 < 5.0); (e_84196 = (e_84196 + 1.0))) {
{
double x_84197 = ((-1.8) + (e_84196 * 0.5)); double h4_84198 = (1.5 + (0.3 * num(({ const Value t199226 = S44_84193; ({ const Value t199227[] = {Value((10.0 + e_84196))}; invoke(t199226, NM(61), SITE(125871), t199227, uint32_t(1)); }); }))));
(void)({ const Value t199228 = P15_84194; ({ const Value t199229[] = {listed({listed({Value((x_84197 - 0.17)), Value(0.0)}), listed({Value((x_84197 - 0.13)), Value(h4_84198)}), listed({Value((x_84197 + 0.15)), Value(h4_84198)}), listed({Value((x_84197 + 0.19)), Value(0.0)})}), ({ const Value t199230[] = {({ Value t199232 = listed({listed({Value(212.0), Value(184.0), Value(126.0)}), listed({Value(190.0), Value(96.0), Value(66.0)}), listed({Value(222.0), Value(200.0), Value(146.0)}), listed({Value(110.0), Value(122.0), Value(92.0)})}); element(t199232, Jmod(num(({ double t199231 = e_84196; add(Value(t199231), get(S44_84193, NM(532), SITE(125872))); })), 4.0)); })}; call(mat5_84195, undefined, t199230, uint32_t(1)); })}; invoke(t199228, NM(487), SITE(125873), t199229, uint32_t(2)); }); });
}
} }
(void)({ const Value t199233 = S44_84193; ({ const Value t199234[] = {Value(function(w13898, "", 0, {P15_84194, mat5_84195, S44_84193}, 2))}; invoke(t199233, NM(233), SITE(125874), t199234, uint32_t(1)); }); });
(void)({ const Value t199235[] = {S44_84193, Value(0.4)}; call(G.seller_3174, undefined, t199235, uint32_t(2)); });
(void)({ const Value t199236[] = {S44_84193, listed({Value(3.0)})}; call(G.buyers_3175, undefined, t199236, uint32_t(2)); });
return undefined;
}
// skyscrapers 102585
Value w14048(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85125 = c[0]; Value i_85126 = c[1]; Value T6_85127 = c[2]; 
const Value t201570 = T6_85127; needObject(t201570); Value r4_85128 = get(t201570, NM(61), SITE(127241)); const Value t201571 = K2_85125; needObject(t201571); Value c2_85129 = get(t201571, NM(186), SITE(127242)); Value css12_85130 = get(t201571, NM(479), SITE(127243)); Value L5_85131 = get(t201571, NM(207), SITE(127244)); double m3_85132 = Jmax(num(get(T6_85127, NM(302), SITE(127245))), 0.3); Value P15_85133 = ({ const Value t201572[] = {K2_85125, get(T6_85127, NM(481), SITE(127246)), add(get(T6_85127, NM(8), SITE(127247)), Value(2.0)), Value(m3_85132), get(T6_85127, NM(49), SITE(127248))}; call(G.pen5_3196, undefined, t201572, uint32_t(5)); }); Value l_85134 = Value(array());
(void)({ const double t201573 = 0.8; set(c2_85129, NM(290), Value(t201573), SITE(127249)); t201573; });
{ double j_85135 = 0.0;
for (; (j_85135 < 13.0); (j_85135 = (j_85135 + 1.0))) {
{
double a2_85136 = ({ double t201576 = ((j_85135 - 6.5) * 24.0); (t201576 + (12.0 * num(({ const Value t201575[] = {Value(1.0), Value(j_85135)}; call(r4_85128, undefined, t201575, uint32_t(2)); })))); }); double mid6_85137 = (1.0 - (std::fabs((j_85135 - 6.0)) / 7.0)); double h4_85138 = ({ double t201579 = (18.0 + (30.0 * num(({ const Value t201577[] = {Value(2.0), Value(j_85135)}; call(r4_85128, undefined, t201577, uint32_t(2)); })))); (t201579 + ((120.0 * mid6_85137) * num(({ const Value t201578[] = {Value(3.0), Value(j_85135)}; call(r4_85128, undefined, t201578, uint32_t(2)); })))); }); double w_85139 = (13.0 + (9.0 * num(({ const Value t201580[] = {Value(4.0), Value(j_85135)}; call(r4_85128, undefined, t201580, uint32_t(2)); })))); Value q2_85140 = ({ const Value t201581 = T6_85127; ({ const Value t201582[] = {({ Value t201584 = listed({listed({Value(186.0), Value(182.0), Value(172.0)}), listed({Value(150.0), Value(164.0), Value(172.0)}), listed({Value(204.0), Value(186.0), Value(156.0)})}); element(t201584, double(i32((num(({ const Value t201583[] = {Value(5.0), Value(j_85135)}; call(r4_85128, undefined, t201583, uint32_t(2)); })) * 3.0)) | i32(0.0))); })}; invoke(t201581, NM(484), SITE(127250), t201582, uint32_t(1)); }); });
(void)({ const Value t201585 = P15_85133; ({ const Value t201586[] = {Value(a2_85136), Value(0.0), Value(w_85139), Value(h4_85138), q2_85140}; invoke(t201585, NM(488), SITE(127251), t201586, uint32_t(5)); }); });
if (less(({ const Value t201587[] = {Value(6.0), Value(j_85135)}; call(r4_85128, undefined, t201587, uint32_t(2)); }), Value(0.35), 0)) {
{
(void)({ const Value t201588 = P15_85133; ({ const Value t201589[] = {Value((a2_85136 + (w_85139 * 0.14))), Value(h4_85138), Value((w_85139 * 0.72)), Value(5.0), q2_85140}; invoke(t201588, NM(488), SITE(127252), t201589, uint32_t(5)); }); });
(void)({ const Value t201590 = P15_85133; ({ const Value t201591[] = {Value((a2_85136 + (w_85139 * 0.3))), Value((h4_85138 + 5.0)), Value((w_85139 * 0.4)), Value(4.0), q2_85140}; invoke(t201590, NM(488), SITE(127253), t201591, uint32_t(5)); }); });
}
}
if ((h4_85138 > 80.0)) {
{
(void)({ const Value t201592 = P15_85133; ({ const Value t201593[] = {listed({listed({listed({Value((a2_85136 + (w_85139 / 2.0))), Value((less(({ const Value t201594[] = {Value(6.0), Value(j_85135)}; call(r4_85128, undefined, t201594, uint32_t(2)); }), Value(0.35), 0) ? (h4_85138 + 9.0) : h4_85138))}), listed({Value((a2_85136 + (w_85139 / 2.0))), Value((h4_85138 + 16.0))})})})}; invoke(t201592, NM(210), SITE(127254), t201593, uint32_t(1)); }); });
if (truthy(get(T6_85127, NM(24), SITE(127255)))) { (void)({ const Value t201595 = l_85134; ({ const Value t201596[] = {listed({Value((a2_85136 + (w_85139 / 2.0))), Value((h4_85138 + 16.0))})}; invoke(t201595, NM(2), SITE(127256), t201596, uint32_t(1)); }); });
 }
}
}
double rows6_85141 = Jmin(9.0, double(i32(((h4_85138 * m3_85132) / 5.0)) | i32(0.0))); double cols3_85142 = Jmin(4.0, double(i32(((w_85139 * m3_85132) / 3.0)) | i32(0.0)));
if (less(get(L5_85131, NM(65), SITE(127257)), Value(0.01), 1)) {
{
(void)({ const Value t201598 = ({ const Value t201597[] = {G.WARM15_3187, Value((0.8 * num(get(L5_85131, NM(65), SITE(127258)))))}; call(css12_85130, undefined, t201597, uint32_t(2)); }); set(c2_85129, NM(27), t201598, SITE(127259)); t201598; });
{ double e_85143 = 0.0;
for (; (e_85143 < rows6_85141); (e_85143 = (e_85143 + 1.0))) {
{ double k_85144 = 0.0;
for (; (k_85144 < cols3_85142); (k_85144 = (k_85144 + 1.0))) {
if (less(({ const Value t201601[] = {({ Value t201602 = get(i_85126, NM(516), SITE(127260)); add(t201602, Value(j_85135)); }), Value(e_85143), Value(k_85144)}; call(G.hash_268, undefined, t201601, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t201603 = c2_85129; ({ const Value t201604[] = {({ const Value t201605 = P15_85133; ({ const Value t201606[] = {Value((a2_85136 + ((w_85139 * (k_85144 + 0.4)) / cols3_85142)))}; invoke(t201605, NM(481), SITE(127261), t201606, uint32_t(1)); }); }), ({ const Value t201607 = P15_85133; ({ const Value t201608[] = {Value(((h4_85138 * (e_85143 + 0.7)) / rows6_85141))}; invoke(t201607, NM(485), SITE(127262), t201608, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t201603, NM(46), SITE(127263), t201604, uint32_t(4)); }); });
}
} }
} }
if (less(({ const Value t201609[] = {Value(7.0), Value(j_85135)}; call(r4_85128, undefined, t201609, uint32_t(2)); }), Value(0.3), 0)) {
{
(void)({ const Value t201614 = ({ const Value t201610[] = {({ Value t201613 = G.NEON3_3191; element(t201613, ({ Value t201612 = G.COLS4_3192; element(t201612, Jmod(({ double t201611 = j_85135; (t201611 + std::floor((num(get(K2_85125, NM(507), SITE(127264))) / 3.0))); }), 7.0)); })); }), Value((0.8 * num(get(L5_85131, NM(65), SITE(127265)))))}; call(css12_85130, undefined, t201610, uint32_t(2)); }); set(c2_85129, NM(27), t201614, SITE(127266)); t201614; });
(void)({ const Value t201615 = c2_85129; ({ const Value t201616[] = {({ const Value t201617 = P15_85133; ({ const Value t201618[] = {Value(a2_85136)}; invoke(t201617, NM(481), SITE(127267), t201618, uint32_t(1)); }); }), ({ const Value t201619 = P15_85133; ({ const Value t201620[] = {Value(h4_85138)}; invoke(t201619, NM(485), SITE(127268), t201620, uint32_t(1)); }); }), Value((w_85139 * m3_85132)), Value(1.5)}; invoke(t201615, NM(46), SITE(127269), t201616, uint32_t(4)); }); });
(void)({ const Value t201621 = c2_85129; ({ const Value t201622[] = {({ const Value t201623 = P15_85133; ({ const Value t201624[] = {Value(a2_85136)}; invoke(t201623, NM(481), SITE(127270), t201624, uint32_t(1)); }); }), ({ const Value t201625 = P15_85133; ({ const Value t201626[] = {Value(h4_85138)}; invoke(t201625, NM(485), SITE(127271), t201626, uint32_t(1)); }); }), Value(1.2), Value(((h4_85138 * m3_85132) * 0.7))}; invoke(t201621, NM(46), SITE(127272), t201622, uint32_t(4)); }); });
}
}
}
} else {
if ((m3_85132 > 0.5)) {
{
Value n3_85145 = ({ const Value t201627[] = {Value(double(i32((h4_85138 / 7.0)) | i32(0.0))), Value(4.0), Value(18.0)}; call(G.clamp4_264, undefined, t201627, uint32_t(3)); });
(void)({ const Value t201628 = P15_85133; ({ const Value t201629[] = {({ const Value t201630 = global(NM(122), SITE(127273)); ({ const Value t201631[] = {made(SHAPE(6), {Value((num(n3_85145) - 1.0))}), Value(function(w14049, "", 2, {Value(a2_85136), Value(w_85139), Value(h4_85138), n3_85145}, 2))}; invoke(t201630, NM(123), SITE(127274), t201631, uint32_t(2)); }); }), ({ const Value t201632[] = {G.BLACK12_3188, Value(0.14)}; call(css12_85130, undefined, t201632, uint32_t(2)); }), Value(Jmax(0.6, (1.6 * m3_85132)))}; invoke(t201628, NM(210), SITE(127275), t201629, uint32_t(3)); }); });
(void)({ const Value t201633 = P15_85133; ({ const Value t201634[] = {Value((a2_85136 + (w_85139 * 0.62))), Value(0.0), Value((w_85139 * 0.38)), Value(h4_85138), ({ const Value t201635[] = {G.BLACK12_3188, Value(0.09)}; call(css12_85130, undefined, t201635, uint32_t(2)); }), Value(false)}; invoke(t201633, NM(488), SITE(127276), t201634, uint32_t(6)); }); });
}
}
}
}
} }
for (Walk t201636(l_85134); t201636.next();) { const Value t201637 = listOf(t201636.now()); Value a2_85148 = element(t201637, 0.0); Value b_85149 = element(t201637, 1.0);
{
(void)({ const Value t201639 = ({ const Value t201638[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(L5_85131, NM(65), SITE(127277))}; call(css12_85130, undefined, t201638, uint32_t(2)); }); set(c2_85129, NM(27), t201639, SITE(127278)); t201639; });
(void)({ const Value t201640 = c2_85129; ({ const Value t201641[] = {Value((num(({ const Value t201642 = P15_85133; ({ const Value t201643[] = {a2_85148}; invoke(t201642, NM(481), SITE(127279), t201643, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t201644 = P15_85133; ({ const Value t201645[] = {b_85149}; invoke(t201644, NM(485), SITE(127280), t201645, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t201640, NM(46), SITE(127281), t201641, uint32_t(4)); }); });
}
}
return undefined;
}
// region 103636
Value w14120(const Call& c) { (void)c;     Value K2_85704 = c[0]; Value X_85705 = c[1]; 
return get(({ const Value t203207 = get(K2_85704, NM(515), SITE(128409)); ({ const Value t203208[] = {X_85705}; invoke(t203207, NM(455), SITE(128410), t203208, uint32_t(1)); }); }), NM(329), SITE(128411));
}
// cones 103662
Value w14127(const Call& c) { (void)c;     Value sd_85719 = c[0]; Value X_85720 = c[1]; 
double i_85721 = std::floor((num(X_85720) / 19000.0));
return ({ const Value t203237 = listed({Value((i_85721 - 1.0)), Value(i_85721), Value((i_85721 + 1.0))}); ({ const Value t203238[] = {Value(function(w14128, "", 1, {sd_85719}, 2))}; invoke(t203237, NM(16), SITE(128418), t203238, uint32_t(1)); }); });
}
// bougain 103932
Value w14134(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85765 = c[0]; Value P15_85766 = c[1]; Value a2_85767 = c[2]; Value b_85768 = c[3]; Value w_85769 = c[4]; Value h4_85770 = c[5]; Value s2_85771 = c[6]; Value mat5_85772 = c[7]; 
(void)({ const Value t203278 = P15_85766; ({ const Value t203279[] = {({ const Value t203280[] = {s2_85771, a2_85767, b_85768, w_85769, h4_85770, Value(25.0), Value(0.22)}; call(G.blob2_3209, undefined, t203280, uint32_t(7)); }), ({ const Value t203281[] = {listed({Value(102.0), Value(120.0), Value(74.0)})}; call(mat5_85772, undefined, t203281, uint32_t(1)); }), Value(false)}; invoke(t203278, NM(487), SITE(128419), t203279, uint32_t(3)); }); });
(void)({ const Value t203282[] = {P15_85766, add(s2_85771, Value(5.0)), a2_85767, b_85768, Value((num(w_85769) * 0.8)), Value((num(h4_85770) * 0.8)), ({ const Value t203283[] = {listed({Value(196.0), Value(62.0), Value(120.0)})}; call(mat5_85772, undefined, t203283, uint32_t(1)); }), ({ const Value t203284[] = {listed({Value(170.0), Value(50.0), Value(106.0)})}; call(mat5_85772, undefined, t203284, uint32_t(1)); })}; call(G.bloom_3208, undefined, t203282, uint32_t(8)); });
return undefined;
}
// roof6 104477
Value f14154(double a2_85939, double w_85940, double y_85941, double h4_85942, Value P15_85929, Value green5_85932, Value T6_85928) { 
(void)({ const Value t203884 = P15_85929; ({ const Value t203885[] = {listed({listed({Value((a2_85939 - w_85940)), Value((y_85941 + 0.5))}), listed({Value((a2_85939 - (w_85940 * 0.9))), Value(y_85941), Value((a2_85939 - (w_85940 * 0.74))), Value((y_85941 + h4_85942))}), listed({Value((a2_85939 + (w_85940 * 0.74))), Value((y_85941 + h4_85942))}), listed({Value((a2_85939 + (w_85940 * 0.9))), Value(y_85941), Value((a2_85939 + w_85940)), Value((y_85941 + 0.5))}), listed({Value((a2_85939 + (w_85940 * 0.88))), Value((y_85941 - 0.3))}), listed({Value((a2_85939 - (w_85940 * 0.88))), Value((y_85941 - 0.3))})}), green5_85932}; invoke(t203884, NM(722), SITE(128785), t203885, uint32_t(2)); }); });
for (Walk t203886(listed({Value((-1.0)), Value(1.0)})); t203886.next();) { Value d_85943 = t203886.now();
(void)({ const Value t203887 = P15_85929; ({ const Value t203888[] = {listed({listed({Value((a2_85939 + ((num(d_85943) * w_85940) * 0.7))), Value((y_85941 + h4_85942))}), listed({Value((a2_85939 + ((num(d_85943) * w_85940) * 0.5))), Value(((y_85941 + h4_85942) + 1.2)), Value((a2_85939 + ((num(d_85943) * w_85940) * 0.3))), Value(((y_85941 + h4_85942) + 0.5))}), listed({Value((a2_85939 + ((num(d_85943) * w_85940) * 0.16))), Value((y_85941 + h4_85942)), Value((a2_85939 + ((num(d_85943) * w_85940) * 0.1))), Value(((y_85941 + h4_85942) + 0.7))})}), null, ({ const Value t203889 = T6_85928; ({ const Value t203890[] = {listed({Value(214.0), Value(120.0), Value(70.0)})}; invoke(t203889, NM(484), SITE(128786), t203890, uint32_t(1)); }); })}; invoke(t203887, NM(722), SITE(128787), t203888, uint32_t(3)); }); });
}
(void)({ const Value t203891 = P15_85929; ({ const Value t203892[] = {Value(a2_85939), Value(((y_85941 + h4_85942) + 0.7)), Value(0.32), ({ const Value t203893 = T6_85928; ({ const Value t203894[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; invoke(t203893, NM(484), SITE(128788), t203894, uint32_t(1)); }); })}; invoke(t203891, NM(349), SITE(128789), t203892, uint32_t(4)); }); });
return undefined;
}
// tasting 105900
Value w14259(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86724 = c[0]; Value i_86725 = c[1]; Value T6_86726 = c[2]; 
const Value t205970 = T6_86726; needObject(t205970); Value r4_86727 = get(t205970, NM(61), SITE(130016)); Value P15_86728 = ({ const Value t205971[] = {K2_86724, T6_86726, ({ const Value t205972[] = {T6_86726}; call(G.flip2_3315, undefined, t205972, uint32_t(1)); })}; call(G.P02_3312, undefined, t205971, uint32_t(3)); }); Value st6_86729 = ({ const Value t205973 = T6_86726; ({ const Value t205974[] = {listed({Value(164.0), Value(146.0), Value(122.0)})}; invoke(t205973, NM(484), SITE(130017), t205974, uint32_t(1)); }); });
(void)({ const Value t205975 = P15_86728; ({ const Value t205976[] = {Value((-17.0)), Value(0.0), Value(14.0), Value(5.0), st6_86729}; invoke(t205975, NM(488), SITE(130018), t205976, uint32_t(5)); }); });
(void)({ const Value t205977 = P15_86728; ({ const Value t205978[] = {Value((-3.0)), Value(0.0), Value(20.0), Value(4.2), ({ const Value t205979 = T6_86726; ({ const Value t205980[] = {listed({Value(96.0), Value(104.0), Value(106.0)})}; invoke(t205979, NM(484), SITE(130019), t205980, uint32_t(1)); }); })}; invoke(t205977, NM(488), SITE(130020), t205978, uint32_t(5)); }); });
{ double e_86730 = 0.0;
for (; (e_86730 < 7.0); (e_86730 = (e_86730 + 1.0))) {
(void)({ const Value t205982 = P15_86728; ({ const Value t205983[] = {Value(((-2.4) + (e_86730 * 2.7))), Value(0.3), Value(2.4), Value(3.3), ({ const Value t205984[] = {K2_86724, Value((0.2 + (0.1 * e_86730)))}; call(G.pane7_3195, undefined, t205984, uint32_t(2)); })}; invoke(t205982, NM(488), SITE(130021), t205983, uint32_t(5)); }); });
} }
(void)({ const Value t205985 = P15_86728; ({ const Value t205986[] = {Value((-19.0)), Value(4.9), Value(38.0), Value(0.5), ({ const Value t205987 = T6_86726; ({ const Value t205988[] = {listed({Value(112.0), Value(88.0), Value(70.0)})}; invoke(t205987, NM(484), SITE(130022), t205988, uint32_t(1)); }); })}; invoke(t205985, NM(488), SITE(130023), t205986, uint32_t(5)); }); });
{ double e_86731 = 0.0;
for (; (e_86731 < 6.0); (e_86731 = (e_86731 + 1.0))) {
{
(void)({ const Value t205990 = P15_86728; ({ const Value t205991[] = {Value(((-15.6) + (e_86731 * 1.3))), Value(0.6), Value(0.6), ({ const Value t205992 = T6_86726; ({ const Value t205993[] = {listed({Value(146.0), Value(104.0), Value(70.0)})}; invoke(t205992, NM(484), SITE(130024), t205993, uint32_t(1)); }); })}; invoke(t205990, NM(349), SITE(130025), t205991, uint32_t(4)); }); });
if ((e_86731 < 5.0)) {
(void)({ const Value t205994 = P15_86728; ({ const Value t205995[] = {Value(((-14.95) + (e_86731 * 1.3))), Value(1.66), Value(0.6), ({ const Value t205996 = T6_86726; ({ const Value t205997[] = {listed({Value(134.0), Value(94.0), Value(64.0)})}; invoke(t205996, NM(484), SITE(130026), t205997, uint32_t(1)); }); })}; invoke(t205994, NM(349), SITE(130027), t205995, uint32_t(4)); }); });
}
}
} }
{ double e_86732 = 0.0;
for (; (e_86732 < 3.0); (e_86732 = (e_86732 + 1.0))) {
{
double a2_86733 = (20.0 + (e_86732 * 4.0));
(void)({ const Value t205999 = P15_86728; ({ const Value t206000[] = {listed({listed({listed({Value(a2_86733), Value(0.0)}), listed({Value(a2_86733), Value(2.4)})})}), ({ const Value t206001 = T6_86726; ({ const Value t206002[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; invoke(t206001, NM(484), SITE(130028), t206002, uint32_t(1)); }); }), Value(1.1)}; invoke(t205999, NM(210), SITE(130029), t206000, uint32_t(3)); }); });
(void)({ const Value t206003 = P15_86728; ({ const Value t206004[] = {listed({listed({Value((a2_86733 - 1.5)), Value(2.1)}), listed({Value(a2_86733), Value(2.8)}), listed({Value((a2_86733 + 1.5)), Value(2.1)})}), ({ const Value t206005 = T6_86726; ({ const Value t206006[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t206005, NM(484), SITE(130030), t206006, uint32_t(1)); }); })}; invoke(t206003, NM(487), SITE(130031), t206004, uint32_t(2)); }); });
if (less(({ const Value t206007[] = {K2_86724, ({ Value t206008 = get(i_86725, NM(516), SITE(130032)); add(t206008, Value(e_86732)); })}; call(G.day10_3102, undefined, t206007, uint32_t(2)); }), Value(0.4), 1)) {
{
(void)({ const Value t206009 = K2_86724; ({ const Value t206010[] = {({ Value t206011 = get(i_86725, NM(103), SITE(130033)); add(t206011, Value((num(get(P15_86728, NM(370), SITE(130034))) * (a2_86733 - 0.8)))); }), Value((num(get(i_86725, NM(522), SITE(130035))) - 0.5)), ({ Obj* t206012 = object(5); copyInto(t206012, ({ const Value t206013 = K2_86724; ({ const Value t206014[] = {({ Value t206015 = get(i_86725, NM(516), SITE(130036)); add(t206015, Value(e_86732)); })}; invoke(t206013, NM(578), SITE(130037), t206014, uint32_t(1)); }); })); t206012->put(NM(361), TX(1323)); t206012->put(NM(818), TX(1500)); t206012->put(NM(370), get(P15_86728, NM(370), SITE(130038))); t206012->put(NM(84), TX(1077)); Value{t206012}; })}; invoke(t206009, NM(579), SITE(130039), t206010, uint32_t(3)); }); });
if (less(({ const Value t206016[] = {Value((e_86732 + 5.0))}; call(r4_86727, undefined, t206016, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t206017 = K2_86724; ({ const Value t206018[] = {({ Value t206019 = get(i_86725, NM(103), SITE(130040)); add(t206019, Value((num(get(P15_86728, NM(370), SITE(130041))) * (a2_86733 + 0.9)))); }), Value((num(get(i_86725, NM(522), SITE(130042))) - 0.5)), ({ Obj* t206020 = object(4); copyInto(t206020, ({ const Value t206021 = K2_86724; ({ const Value t206022[] = {add(({ Value t206023 = get(i_86725, NM(516), SITE(130043)); add(t206023, Value(e_86732)); }), Value(4.0))}; invoke(t206021, NM(578), SITE(130044), t206022, uint32_t(1)); }); })); t206020->put(NM(361), TX(1323)); t206020->put(NM(818), TX(1500)); t206020->put(NM(370), Value((-num(get(P15_86728, NM(370), SITE(130045)))))); Value{t206020}; })}; invoke(t206017, NM(579), SITE(130046), t206018, uint32_t(3)); }); });
}
}
}
}
} }
return undefined;
}
// function 106908
Value w14379(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_87531 = c.fn->held_()[0]; const Value b_87532 = c.fn->held_()[1]; const Value most2_87533 = c.fn->held_()[2];  Value d_87534 = c[0]; 
return ({ const Value t208263[] = {a2_87531, b_87532, Value((num(({ const Value t208264[] = {d_87534}; call(G.capeGreen_3366, undefined, t208264, uint32_t(1)); })) * num(most2_87533)))}; call(G.rgb8_3347, undefined, t208263, uint32_t(3)); });
}
// N32 108652
Value w14501(const Call& c) { Globals& G = *now_; (void)c;     Value sd_87854 = c[0]; Value k_87855 = c[1]; Value X_87856 = c[2]; Value a2_87857 = c[3]; Value b_87858 = c[4]; Value c2_87859 = c[5]; 
return Value(({ double t209094 = ({ double t209092 = (num(({ const Value t209090[] = {sd_87854, k_87855, Value((num(X_87856) / num(a2_87857)))}; call(G.noise_269, undefined, t209090, uint32_t(3)); })) * 0.6); (t209092 + (num(({ const Value t209091[] = {sd_87854, add(k_87855, Value(40.0)), Value((num(X_87856) / num(b_87858)))}; call(G.noise_269, undefined, t209091, uint32_t(3)); })) * 0.27)); }); (t209094 + (num(({ const Value t209093[] = {sd_87854, add(k_87855, Value(80.0)), Value((num(X_87856) / num(c2_87859)))}; call(G.noise_269, undefined, t209093, uint32_t(3)); })) * 0.13)); }));
}
// slashpine 109680
Value w14574(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t209423[] = {Value(6.0), ({ const Value t209424[] = {G.slashpine_3452}; call(G.mid3_3226, undefined, t209424, uint32_t(1)); })}; call(G.set7_3203, undefined, t209423, uint32_t(2)); });
}
// function 111335
Value w14704(const Call& c) { (void)c;   const Value T6_89056 = c.fn->held_()[0];  Value q22_89064 = c[0]; 
return ({ const Value t212457 = T6_89056; ({ const Value t212458[] = {q22_89064}; invoke(t212457, NM(204), SITE(133850), t212458, uint32_t(1)); }); });
}
// S15 111795
Value w14742(const Call& c) { (void)c;     Value w_89270 = c[0]; Value d_89271 = c[1]; Value h4_89272 = c[2]; Value at19_89273 = c[3]; Value m3_89274 = restArgs(c, 4); 
return made(SHAPE(2094), {listed({w_89270, d_89271, h4_89272}), at19_89273, m3_89274});
}
// flat8 112020
Value w14768(const Call& c) { Globals& G = *now_; (void)c;     Value X_89407 = c[0]; Value z_89408 = c[1]; Value base11_89409 = c[2]; Value k_89410 = c[3]; Value sd_89411 = c[4]; 
Value n3_89412 = ({ const Value t213318[] = {sd_89411, k_89410, X_89407, z_89408}; call(G.roll4_3517, undefined, t213318, uint32_t(4)); });
return Value(({ double t213321 = ({ double t213319 = (num(base11_89409) - 0.8); (t213319 + ((Jmin(num(z_89408), 1400.0) * 0.0008) * num(n3_89412))); }); (t213321 + (less(z_89408, Value(1500.0), 1) ? (3.0 + ({ double t213320 = (0.0009 * num(z_89408)); (t213320 * num(add(Value(1.0), n3_89412))); })) : 0.0)); }));
}
// person2 112264
Value w14772(const Call& c) { (void)c;     Value K2_89419 = c[0]; Value X_89420 = c[1]; Value seed2_89421 = c[2]; Value t213337 = c[3]; if (t213337.undef()) t213337 = Value(object()); Value o_89422 = t213337; 
return ({ const Value t213338 = K2_89419; ({ const Value t213339[] = {X_89420, Value(59.4), ({ Obj* t213340 = object(2); copyInto(t213340, ({ const Value t213341 = K2_89419; ({ const Value t213342[] = {seed2_89421}; invoke(t213341, NM(578), SITE(134414), t213342, uint32_t(1)); }); })); copyInto(t213340, o_89422); Value{t213340}; })}; invoke(t213338, NM(579), SITE(134415), t213339, uint32_t(3)); }); });
}
// function 112943
Value w14809(const Call& c) { (void)c;   const Value K2_89688 = c.fn->held_()[0]; const Value i_89689 = c.fn->held_()[1];  Value X_89704 = c[0]; 
return ({ const Value t214278 = get(K2_89688, NM(104), SITE(134911)); ({ const Value t214279[] = {X_89704, get(i_89689, NM(522), SITE(134912))}; invoke(t214278, NM(81), SITE(134913), t214279, uint32_t(2)); }); });
}
// edge8 113126
Value f14825(double k_89837, double e_89838, Value sd_89822, Value i_89812, double zn_89821, double zf_89820) { Globals& G = *now_; 
double g2_89839 = ((e_89838 / 48.0) * G.TAU45_3497); double q2_89840 = (k_89837 * (1.0 + (0.12 * num(({ const Value t214760[] = {sd_89822, Value((1780.0 + double(i32(num(get(i_89812, NM(516), SITE(135176)))) & i32(63.0)))), Value((((std::cos(g2_89839) * 1.6) + 5.0) + std::sin(g2_89839)))}; call(G.noise_269, undefined, t214760, uint32_t(3)); })))));
return listed({Value(((std::cos(g2_89839) * 46.0) * q2_89840)), ({ const Value t214761[] = {Value(zn_89821), Value(zf_89820), ({ const Value t214762[] = {Value((0.5 + ((0.5 * std::sin(g2_89839)) * q2_89840))), Value((-0.03)), Value(1.05)}; call(G.clamp4_264, undefined, t214762, uint32_t(3)); })}; call(G.mix3_265, undefined, t214761, uint32_t(3)); })});
}
// firetower 113223
Value w14830(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89893 = c[0]; Value i_89894 = c[1]; Value T6_89895 = c[2]; 
Value P15_89896 = ({ const Value t214891[] = {K2_89893, T6_89895}; call(G.P04_3506, undefined, t214891, uint32_t(2)); }); const Value t214892 = T6_89895; needObject(t214892); Value mat5_89897 = get(t214892, NM(484), SITE(135239)); Value st6_89898 = ({ const Value t214893[] = {listed({Value(172.0), Value(176.0), Value(174.0)})}; call(mat5_89897, undefined, t214893, uint32_t(1)); }); double H7_89899 = 30.0;
(void)({ const Value t214894 = P15_89896; ({ const Value t214895[] = {({ Arr* t214896 = array(5); t214896->push(listed({listed({Value((-num(f14831(0.0, H7_89899)))), Value(0.0)}), listed({Value((-num(f14831(H7_89899, H7_89899)))), Value(H7_89899)})})); t214896->push(listed({listed({f14831(0.0, H7_89899), Value(0.0)}), listed({f14831(H7_89899, H7_89899), Value(H7_89899)})})); spread(t214896, ({ const Value t214897 = global(NM(122), SITE(135240)); ({ const Value t214898[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14832, "", 2, {Value(H7_89899)}, 2))}; invoke(t214897, NM(123), SITE(135241), t214898, uint32_t(2)); }); })); spread(t214896, ({ const Value t214899 = global(NM(122), SITE(135242)); ({ const Value t214900[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14833, "", 2, {Value(H7_89899)}, 2))}; invoke(t214899, NM(123), SITE(135243), t214900, uint32_t(2)); }); })); spread(t214896, ({ const Value t214901 = global(NM(122), SITE(135244)); ({ const Value t214902[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w14834, "", 2, {Value(H7_89899)}, 2))}; invoke(t214901, NM(123), SITE(135245), t214902, uint32_t(2)); }); })); Value{t214896}; }), st6_89898, Value(1.2)}; invoke(t214894, NM(210), SITE(135246), t214895, uint32_t(3)); }); });
(void)({ const Value t214903 = P15_89896; ({ const Value t214904[] = {listed({({ const Value t214905 = global(NM(122), SITE(135247)); ({ const Value t214906[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w14835, "", 2, {}, 2))}; invoke(t214905, NM(123), SITE(135248), t214906, uint32_t(2)); }); })}), ({ const Value t214907[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_89897, undefined, t214907, uint32_t(1)); }), Value(1.3)}; invoke(t214903, NM(210), SITE(135249), t214904, uint32_t(3)); }); });
(void)({ const Value t214908 = P15_89896; ({ const Value t214909[] = {Value((-2.4)), Value(H7_89899), Value(4.8), Value(0.3), st6_89898}; invoke(t214908, NM(488), SITE(135250), t214909, uint32_t(5)); }); });
(void)({ const Value t214910 = P15_89896; ({ const Value t214911[] = {Value((-2.1)), Value((H7_89899 + 0.3)), Value(4.2), Value(2.6), ({ const Value t214912[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_89897, undefined, t214912, uint32_t(1)); })}; invoke(t214910, NM(488), SITE(135251), t214911, uint32_t(5)); }); });
(void)({ const Value t214913 = P15_89896; ({ const Value t214914[] = {Value((-1.8)), Value((H7_89899 + 1.2)), Value(3.6), Value(1.1), ({ const Value t214915[] = {K2_89893, Value(0.3)}; call(G.pane7_3195, undefined, t214915, uint32_t(2)); })}; invoke(t214913, NM(488), SITE(135252), t214914, uint32_t(5)); }); });
(void)({ const Value t214916 = P15_89896; ({ const Value t214917[] = {listed({listed({Value((-2.8)), Value((H7_89899 + 2.8))}), listed({Value(0.0), Value((H7_89899 + 4.8))}), listed({Value(2.8), Value((H7_89899 + 2.8))})}), ({ const Value t214918[] = {listed({Value(152.0), Value(84.0), Value(68.0)})}; call(mat5_89897, undefined, t214918, uint32_t(1)); })}; invoke(t214916, NM(487), SITE(135253), t214917, uint32_t(2)); }); });
(void)({ const Value t214919[] = {K2_89893, P15_89896, listed({listed({Value(0.0), Value((H7_89899 + 5.0))})}), G.RED15_3501}; call(G.lampRow_3256, undefined, t214919, uint32_t(4)); });
return undefined;
}
// shellpickers 113827
Value w14899(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90341 = c[0]; Value q2_90342 = c[1]; Value T6_90343 = c[2]; 
(void)({ const Value t216326 = K2_90341; ({ const Value t216327[] = {get(q2_90342, NM(103), SITE(135999)), get(q2_90342, NM(522), SITE(136000)), ({ Obj* t216328 = object(5); copyInto(t216328, ({ const Value t216329 = K2_90341; ({ const Value t216330[] = {get(q2_90342, NM(532), SITE(136001))}; invoke(t216329, NM(578), SITE(136002), t216330, uint32_t(1)); }); })); t216328->put(NM(361), TX(1079)); t216328->put(NM(370), Value(1.0)); t216328->put(NM(297), Value(1.0)); t216328->put(NM(597), TX(13204)); Value{t216328}; })}; invoke(t216326, NM(579), SITE(136003), t216327, uint32_t(3)); }); });
(void)({ const Value t216331 = K2_90341; ({ const Value t216332[] = {add(get(q2_90342, NM(103), SITE(136004)), Value(2.4)), add(get(q2_90342, NM(522), SITE(136005)), Value(1.0)), ({ Obj* t216333 = object(3); copyInto(t216333, ({ const Value t216334 = K2_90341; ({ const Value t216335[] = {add(get(q2_90342, NM(532), SITE(136006)), Value(1.0))}; invoke(t216334, NM(578), SITE(136007), t216335, uint32_t(1)); }); })); t216333->put(NM(370), Value((-1.0))); t216333->put(NM(361), TX(1416)); Value{t216333}; })}; invoke(t216331, NM(579), SITE(136008), t216332, uint32_t(3)); }); });
(void)({ const Value t216336 = K2_90341; ({ const Value t216337[] = {add(get(q2_90342, NM(103), SITE(136009)), Value(4.0)), get(q2_90342, NM(522), SITE(136010)), ({ Obj* t216338 = object(4); copyInto(t216338, ({ const Value t216339 = K2_90341; ({ const Value t216340[] = {add(get(q2_90342, NM(532), SITE(136011)), Value(2.0))}; invoke(t216339, NM(578), SITE(136012), t216340, uint32_t(1)); }); })); t216338->put(NM(152), Value(0.6)); t216338->put(NM(361), TX(1079)); t216338->put(NM(370), Value((-1.0))); Value{t216338}; })}; invoke(t216336, NM(579), SITE(136013), t216337, uint32_t(3)); }); });
Value P15_90344 = ({ const Value t216341[] = {K2_90341, T6_90343}; call(G.S02_3548, undefined, t216341, uint32_t(2)); }); Value f3_90345 = get(T6_90343, NM(204), SITE(136014));
(void)({ const Value t216342 = P15_90344; ({ const Value t216343[] = {listed({listed({Value(4.7), Value(0.0)}), listed({Value(4.62), Value(0.3)}), listed({Value(5.0), Value(0.3)}), listed({Value(4.92), Value(0.0)})}), ({ const Value t216344[] = {listed({Value(226.0), Value(84.0), Value(72.0)})}; call(f3_90345, undefined, t216344, uint32_t(1)); })}; invoke(t216342, NM(487), SITE(136015), t216343, uint32_t(2)); }); });
{ double e_90346 = 0.0;
for (; (e_90346 < 8.0); (e_90346 = (e_90346 + 1.0))) {
(void)({ const Value t216346 = P15_90344; ({ const Value t216347[] = {Value(({ double t216350 = ((-3.0) + (e_90346 * 0.5)); (t216350 + (num(({ const Value t216348 = T6_90343; ({ const Value t216349[] = {Value(e_90346)}; invoke(t216348, NM(61), SITE(136016), t216349, uint32_t(1)); }); })) * 0.3)); })), Value(0.05), Value(0.06), ({ const Value t216351[] = {(truthy(double(i32(e_90346) & i32(1.0))) ? listed({Value(240.0), Value(214.0), Value(196.0)}) : listed({Value(214.0), Value(170.0), Value(150.0)}))}; call(f3_90345, undefined, t216351, uint32_t(1)); }), Value(false)}; invoke(t216346, NM(349), SITE(136017), t216347, uint32_t(5)); }); });
} }
return undefined;
}
// function 115637
Value w15045(const Call& c) { Globals& G = *now_; (void)c;   const double free4_90800 = num(c.fn->held_()[0]); const Value sum5_90801 = c.fn->held_()[1]; const Value halls_90802 = c.fn->held_()[2]; const Value c2_90789 = c.fn->held_()[3]; Box* x_90803 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value seed2_90792 = c.fn->held_()[5];  Value kind3_90811 = c[0]; Value i_90812 = c[1]; 
double len3_90813 = ((free4_90800 * num(get(element(G.HALL_3623, kind3_90811), NM(87), SITE(136644)))) / num(sum5_90801)); Value H7_90814 = element(G.HALL_3623, kind3_90811);
(void)({ const Value t217325 = halls_90802; ({ const Value t217326[] = {made(SHAPE(2141), {({ Value t217327 = get(c2_90789, NM(461), SITE(136645)); add(t217327, x_90803->v); }), add(({ Value t217328 = get(c2_90789, NM(461), SITE(136646)); add(t217328, x_90803->v); }), Value(len3_90813)), kind3_90811, Value(({ Value t217331 = get(H7_90814, NM(227), SITE(136647)); (num(t217331) * num(({ const Value t217329[] = {Value(0.88), Value(1.14), ({ const Value t217330[] = {seed2_90792, Value(7001.0), get(c2_90789, NM(80), SITE(136648)), i_90812}; call(G.hash_268, undefined, t217330, uint32_t(4)); })}; call(G.mix3_265, undefined, t217329, uint32_t(3)); }))); })), get(H7_90814, NM(64), SITE(136649)), Value(std::floor((1000000.0 * num(({ const Value t217332[] = {seed2_90792, Value(7002.0), get(c2_90789, NM(80), SITE(136650)), i_90812}; call(G.hash_268, undefined, t217332, uint32_t(4)); })))))})}; invoke(t217325, NM(2), SITE(136651), t217326, uint32_t(1)); }); });
(void)(x_90803->v = ({ Value t217333 = x_90803->v; add(t217333, Value((len3_90813 + G.WALL4_3622))); }));
return undefined;
}
// function 115971
Value w15089(const Call& c) { (void)c;   const double s2_91013 = num(c.fn->held_()[0]);  Value p_91016 = c[0]; 
return ((s2_91013 < 0.0) ? ({ const Value t217691 = p_91016; ({ const Value t217692[] = {Value(function(w15090, "", 2, {}, 2))}; invoke(t217691, NM(16), SITE(136884), t217692, uint32_t(1)); }); }) : p_91016);
}
// crystal 116178
Value w15113(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91168 = c[0]; Value w_91169 = c[1]; Value h4_91170 = c[2]; Value sd_91171 = c[3]; 
Value col_91172 = ({ Value t217960 = listed({listed({Value(150.0), Value(226.0), Value(236.0)}), listed({Value(186.0), Value(166.0), Value(250.0)}), listed({Value(250.0), Value(196.0), Value(130.0)}), listed({Value(150.0), Value(240.0), Value(196.0)})}); element(t217960, Jmod(num(sd_91171), 4.0)); }); double n3_91173 = (5.0 + Jmod(num(sd_91171), 4.0));
if (truthy(get(B14_91168, NM(126), SITE(136990)))) {
(void)({ const Value t217961 = B14_91168; ({ const Value t217962[] = {Value(0.0), Value((num(h4_91170) * 0.25)), Value((num(w_91169) * 0.75)), col_91172, Value(0.4)}; invoke(t217961, NM(470), SITE(136991), t217962, uint32_t(5)); }); });
}
{ Box* i_91174 = box(Value(0.0));
for (bool t217963 = false;; t217963 = true) { if (t217963) { i_91174 = box(i_91174->v); (i_91174->v = Value((num(i_91174->v) + 1.0)));
 } if (!less(i_91174->v, Value(n3_91173), 0)) break;
{
double a2_91176 = ((num(f15114(1.0, sd_91171, i_91174)) - 0.5) * 1.5); double H7_91177 = ((num(h4_91170) * (0.4 + (0.6 * num(f15114(2.0, sd_91171, i_91174))))) * (1.0 - (0.3 * std::fabs(a2_91176)))); double W9_91178 = (H7_91177 * (0.07 + (0.05 * num(f15114(3.0, sd_91171, i_91174))))); double x_91179 = (((num(f15114(4.0, sd_91171, i_91174)) - 0.5) * num(w_91169)) * 0.5); Value t_91180 = listed({Value((x_91179 + (std::sin(a2_91176) * H7_91177))), Value((std::cos(a2_91176) * H7_91177))}); Value u_91181 = listed({Value(((std::cos(a2_91176) * W9_91178) / 2.0)), Value((((-std::sin(a2_91176)) * W9_91178) / 2.0))}); Value up6_91182 = listed({Value(((std::sin(a2_91176) * W9_91178) * 0.9)), Value(((std::cos(a2_91176) * W9_91178) * 0.9))});
Value p_91183 = listed({listed({Value((x_91179 - num(element(u_91181, 0.0)))), Value((-0.6))}), listed({Value(({ Value t217964 = element(t_91180, 0.0); (num(t217964) - num(element(u_91181, 0.0))); })), Value(({ Value t217965 = element(t_91180, 1.0); (num(t217965) - num(element(u_91181, 1.0))); }))}), listed({({ Value t217966 = element(t_91180, 0.0); add(t217966, element(up6_91182, 0.0)); }), ({ Value t217967 = element(t_91180, 1.0); add(t217967, element(up6_91182, 1.0)); })}), listed({({ Value t217968 = element(t_91180, 0.0); add(t217968, element(u_91181, 0.0)); }), ({ Value t217969 = element(t_91180, 1.0); add(t217969, element(u_91181, 1.0)); })}), listed({add(Value(x_91179), element(u_91181, 0.0)), Value((-0.6))})}); Value g_91184 = ({ const Value t217970 = get(B14_91168, NM(186), SITE(136992)); ({ const Value t217971[] = {Value(x_91179), Value(0.0), element(t_91180, 0.0), element(t_91180, 1.0)}; invoke(t217970, NM(301), SITE(136993), t217971, uint32_t(4)); }); });
Value c0_91185 = (truthy(get(B14_91168, NM(126), SITE(136994))) ? ({ const Value t217972[] = {col_91172, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.3)}; call(G.mixc4_3645, undefined, t217972, uint32_t(3)); }) : ({ const Value t217973[] = {col_91172, listed({Value(240.0), Value(246.0), Value(248.0)}), Value(0.5)}; call(G.mixc4_3645, undefined, t217973, uint32_t(3)); })); Value c1_91186 = (truthy(get(B14_91168, NM(126), SITE(136995))) ? ({ const Value t217974[] = {col_91172, listed({Value(20.0), Value(26.0), Value(40.0)}), Value(0.62)}; call(G.mixc4_3645, undefined, t217974, uint32_t(3)); }) : ({ const Value t217975[] = {col_91172, listed({Value(150.0), Value(170.0), Value(180.0)}), Value(0.4)}; call(G.mixc4_3645, undefined, t217975, uint32_t(3)); }));
(void)({ const Value t217976 = g_91184; ({ const Value t217977[] = {Value(0.0), ({ const Value t217978[] = {c0_91185, Value(0.95)}; call(G.css3_3644, undefined, t217978, uint32_t(2)); })}; invoke(t217976, NM(45), SITE(136996), t217977, uint32_t(2)); }); });
(void)({ const Value t217979 = g_91184; ({ const Value t217980[] = {Value(0.5), ({ const Value t217981[] = {({ const Value t217982[] = {c0_91185, c1_91186, Value(0.6)}; call(G.mixc4_3645, undefined, t217982, uint32_t(3)); }), Value(0.92)}; call(G.css3_3644, undefined, t217981, uint32_t(2)); })}; invoke(t217979, NM(45), SITE(136997), t217980, uint32_t(2)); }); });
(void)({ const Value t217983 = g_91184; ({ const Value t217984[] = {Value(1.0), ({ const Value t217985[] = {({ const Value t217986[] = {c1_91186, c0_91185, Value(0.35)}; call(G.mixc4_3645, undefined, t217986, uint32_t(3)); }), Value(0.95)}; call(G.css3_3644, undefined, t217985, uint32_t(2)); })}; invoke(t217983, NM(45), SITE(136998), t217984, uint32_t(2)); }); });
(void)({ const Value t217987 = B14_91168; ({ const Value t217988[] = {p_91183, g_91184, Value(0.0)}; invoke(t217987, NM(487), SITE(136999), t217988, uint32_t(3)); }); });
(void)({ const Value t217989 = B14_91168; ({ const Value t217990[] = {listed({listed({Value(x_91179), Value((-0.6))}), listed({element(t_91180, 0.0), element(t_91180, 1.0)}), listed({({ Value t217991 = element(t_91180, 0.0); add(t217991, element(up6_91182, 0.0)); }), ({ Value t217992 = element(t_91180, 1.0); add(t217992, element(up6_91182, 1.0)); })}), listed({({ Value t217993 = element(t_91180, 0.0); add(t217993, element(u_91181, 0.0)); }), ({ Value t217994 = element(t_91180, 1.0); add(t217994, element(u_91181, 1.0)); })}), listed({add(Value(x_91179), element(u_91181, 0.0)), Value((-0.6))})}), ({ const Value t217995[] = {(truthy(get(B14_91168, NM(126), SITE(137000))) ? listed({Value(10.0), Value(16.0), Value(30.0)}) : listed({Value(90.0), Value(120.0), Value(140.0)})), Value(0.3)}; call(G.css3_3644, undefined, t217995, uint32_t(2)); }), Value(0.0)}; invoke(t217989, NM(487), SITE(137001), t217990, uint32_t(3)); }); });
(void)({ const Value t217996 = B14_91168; ({ const Value t217997[] = {listed({element(p_91183, 0.0), element(p_91183, 1.0), element(p_91183, 2.0), element(p_91183, 3.0), element(p_91183, 4.0)}), ({ const Value t217998[] = {({ const Value t217999[] = {col_91172, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.7)}; call(G.mixc4_3645, undefined, t217999, uint32_t(3)); }), Value(0.75)}; call(G.css3_3644, undefined, t217998, uint32_t(2)); })}; invoke(t217996, NM(49), SITE(137002), t217997, uint32_t(2)); }); });
(void)({ const Value t218000 = B14_91168; ({ const Value t218001[] = {listed({listed({Value(x_91179), Value(0.0)}), listed({element(t_91180, 0.0), element(t_91180, 1.0)}), element(p_91183, 2.0)}), ({ const Value t218002[] = {({ const Value t218003[] = {col_91172, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.7)}; call(G.mixc4_3645, undefined, t218003, uint32_t(3)); }), Value(0.5)}; call(G.css3_3644, undefined, t218002, uint32_t(2)); })}; invoke(t218000, NM(49), SITE(137003), t218001, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 117105
Value w15232(const Call& c) { (void)c;   const Value d_91692 = c.fn->held_()[0]; const Value w_91691 = c.fn->held_()[1];   

return made(SHAPE(2175), {d_91692, add(TX(75), get(d_91692, NM(516), SITE(137640))), get(d_91692, NM(516), SITE(137641)), TX(273), Value(function(w15234, "a", 1, {d_91692}, 2)), Value(function(w15235, "b", 1, {d_91692}, 2)), Value(function(w15236, "ground", 1, {w_91691, d_91692}, 2)), Value(function(w15237, "may", 2, {d_91692}, 2))});
}
// round10 118868
Value w15292(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91831 = c[0]; Value r4_91832 = c[1]; 
(void)({ const Value t219398 = c2_91831; invoke(t219398, NM(119), SITE(137836), nullptr, uint32_t(0)); });
(void)({ const Value t219399 = c2_91831; ({ const Value t219400[] = {Value(0.0), Value(0.0), r4_91832, Value(0.0), Value(G.TAU50_3748)}; invoke(t219399, NM(275), SITE(137837), t219400, uint32_t(5)); }); });
return undefined;
}
// lockFolk 119889
Value w15340(const Call& c) { (void)c;     Value q2_92032 = c[0]; 
Value l_92033 = Value(array());
{ Box* i_92034 = box(Value(0.0));
for (bool t219853 = false;; t219853 = true) { if (t219853) { i_92034 = box(i_92034->v); (i_92034->v = Value((num(i_92034->v) + 1.0)));
 } if (!({ Value t219854 = i_92034->v; less(t219854, get(q2_92032, NM(1719), SITE(138041)), 0); })) break;
(void)({ const Value t219855 = f3685(q2_92032, num(i_92034->v)); ({ const Value t219856[] = {Value(function(w15341, "", 2, {l_92033, Value(reinterpret_cast<uint64_t>(i_92034), 0)}, 2))}; invoke(t219855, NM(21), SITE(138042), t219856, uint32_t(1)); }); });
} }
return l_92033;
}
// surveyor 120234
Value w15368(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92232 = c[0]; Value q2_92233 = c[1]; Value T6_92234 = c[2]; 
Value P15_92235 = ({ const Value t220458[] = {K2_92232, T6_92234}; call(G.small8_3861, undefined, t220458, uint32_t(2)); });
(void)({ const Value t220459 = P15_92235; ({ const Value t220460[] = {listed({listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.4)})})}), null, Value(1.1)}; invoke(t220459, NM(210), SITE(138426), t220460, uint32_t(3)); }); });
(void)({ const Value t220461 = P15_92235; ({ const Value t220462[] = {Value((-0.2)), Value(1.4), Value(0.5), Value(0.3), ({ const Value t220463 = T6_92234; ({ const Value t220464[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t220463, NM(204), SITE(138427), t220464, uint32_t(1)); }); })}; invoke(t220461, NM(488), SITE(138428), t220462, uint32_t(5)); }); });
(void)({ const Value t220465[] = {K2_92232, Value((num(get(q2_92233, NM(103), SITE(138429))) - 0.9)), get(q2_92233, NM(522), SITE(138430)), made(SHAPE(2185), {Value(1.0), TX(1079), ({ Value t220466 = G.HUE2_3869; element(t220466, double(i32(num(get(q2_92233, NM(532), SITE(138431)))) & i32(3.0))); })})}; call(G.who_3870, undefined, t220465, uint32_t(4)); });
(void)({ const Value t220467[] = {K2_92232, add(get(q2_92233, NM(103), SITE(138432)), Value(13.0)), get(q2_92233, NM(522), SITE(138433)), made(SHAPE(2186), {Value((-1.0)), ({ Value t220468 = G.HUE2_3869; element(t220468, double(i32(num(add(get(q2_92233, NM(532), SITE(138434)), Value(1.0)))) & i32(3.0))); })})}; call(G.who_3870, undefined, t220467, uint32_t(4)); });
(void)({ const Value t220469 = P15_92235; ({ const Value t220470[] = {listed({listed({listed({Value(12.5), Value(0.0)}), listed({Value(12.5), Value(2.6)})})}), ({ const Value t220471 = T6_92234; ({ const Value t220472[] = {listed({Value(220.0), Value(90.0), Value(70.0)})}; invoke(t220471, NM(204), SITE(138435), t220472, uint32_t(1)); }); }), Value(1.6)}; invoke(t220469, NM(210), SITE(138436), t220470, uint32_t(3)); }); });
return undefined;
}
// r 121216
Value w15433(const Call& c) { (void)c;   const Value r4_92569 = c.fn->held_()[0];  Value n3_92571 = c[0]; 
return ({ const Value t221408[] = {add(n3_92571, Value(9.0))}; call(r4_92569, undefined, t221408, uint32_t(1)); });
}
// yukata 122115
Value w15518(const Call& c) { (void)c;     Value d_93020 = c[0]; 
return Value((less(d_93020, Value(182.0), 1) && less(d_93020, Value(246.0), 0)));
}
// fadeAt 122984
Value w15589(const Call& c) { Globals& G = *now_; (void)c;     Value u_93455 = c[0]; Value a2_93456 = c[1]; Value b_93457 = c[2]; Value r4_93458 = c[3]; 
return Value(({ Value t223303 = ({ const Value t223301[] = {Value(((num(u_93455) - num(a2_93456)) / num(r4_93458)))}; call(G.clamp4_264, undefined, t223301, uint32_t(1)); }); (num(t223303) * num(({ const Value t223302[] = {Value(((num(b_93457) - num(u_93455)) / num(r4_93458)))}; call(G.clamp4_264, undefined, t223302, uint32_t(1)); }))); }));
}
// roadwork 126627
Value w15806(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94814 = c[0]; Value q2_94815 = c[1]; Value T6_94816 = c[2]; 
Value P15_94817 = ({ const Value t226599[] = {K2_94814, T6_94816}; call(G.at11_4073, undefined, t226599, uint32_t(2)); }); Value f3_94818 = ({ const Value t226600[] = {K2_94814}; call(G.near6_3193, undefined, t226600, uint32_t(1)); }); const Value t226601 = K2_94814; needObject(t226601); Value L5_94819 = get(t226601, NM(207), SITE(141675)); double on14_94820 = double(i32(std::floor((num(get(K2_94814, NM(507), SITE(141676))) * 1.3))) & i32(1.0));
(void)({ const Value t226602 = T6_94816; ({ const Value t226603[] = {get(T6_94816, NM(7), SITE(141677)), get(T6_94816, NM(8), SITE(141678)), Value(2.4)}; invoke(t226602, NM(239), SITE(141679), t226603, uint32_t(3)); }); });
{ double e_94823 = 0.0;
for (; (e_94823 < 6.0); (e_94823 = (e_94823 + 1.0))) {
{
double a2_94824 = ((-3.4) + (e_94823 * 1.3));
(void)({ const Value t226605 = P15_94817; ({ const Value t226606[] = {listed({listed({Value((a2_94824 - 0.2)), Value(0.0)}), listed({Value((a2_94824 - 0.05)), Value(0.68)}), listed({Value((a2_94824 + 0.05)), Value(0.68)}), listed({Value((a2_94824 + 0.2)), Value(0.0)})}), ({ const Value t226607[] = {listed({Value(226.0), Value(84.0), Value(40.0)})}; call(f3_94818, undefined, t226607, uint32_t(1)); })}; invoke(t226605, NM(487), SITE(141680), t226606, uint32_t(2)); }); });
(void)({ const Value t226608 = P15_94817; ({ const Value t226609[] = {Value((a2_94824 - 0.12)), Value(0.28), Value(0.24), Value(0.14), ({ const Value t226610[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_94818, undefined, t226610, uint32_t(1)); }), Value(false)}; invoke(t226608, NM(488), SITE(141681), t226609, uint32_t(6)); }); });
if (truthy(({ const bool t226612 = less(({ const Value t226611[] = {K2_94814}; call(G.eve3_3926, undefined, t226611, uint32_t(1)); }), Value(0.1), 1); !t226612 ? Value(t226612) : Value(double(i32((e_94823 + on14_94820)) & i32(1.0))); }))) {
{
(void)({ const Value t226613 = P15_94817; ({ const Value t226614[] = {Value(a2_94824), Value(0.76), Value(0.06), ({ const Value t226615 = K2_94814; ({ const Value t226616[] = {listed({Value(255.0), Value(90.0), Value(60.0)})}; invoke(t226615, NM(479), SITE(141682), t226616, uint32_t(1)); }); }), Value(false)}; invoke(t226613, NM(349), SITE(141683), t226614, uint32_t(5)); }); });
(void)({ const Value t226617[] = {K2_94814, ({ const Value t226618 = P15_94817; ({ const Value t226619[] = {Value(a2_94824)}; invoke(t226618, NM(481), SITE(141684), t226619, uint32_t(1)); }); }), ({ const Value t226620 = P15_94817; ({ const Value t226621[] = {Value(0.76)}; invoke(t226620, NM(485), SITE(141685), t226621, uint32_t(1)); }); }), Value((0.8 * num(get(P15_94817, NM(302), SITE(141686))))), G.RED17_3910, Value((0.5 * num(({ const Value t226622[] = {K2_94814}; call(G.eve3_3926, undefined, t226622, uint32_t(1)); }))))}; call(G.glow3_3197, undefined, t226617, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t226623 = P15_94817; ({ const Value t226624[] = {Value((-1.0)), Value(0.4), Value(2.0), Value(1.1), ({ const Value t226625[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_94818, undefined, t226625, uint32_t(1)); })}; invoke(t226623, NM(488), SITE(141687), t226624, uint32_t(5)); }); });
(void)({ const Value t226626 = P15_94817; ({ const Value t226627[] = {Value((-1.0)), Value(1.2), Value(2.0), Value(0.3), ({ const Value t226628[] = {listed({Value(240.0), Value(196.0), Value(40.0)})}; call(f3_94818, undefined, t226628, uint32_t(1)); }), Value(false)}; invoke(t226626, NM(488), SITE(141688), t226627, uint32_t(6)); }); });
(void)({ const Value t226629 = P15_94817; ({ const Value t226630[] = {TX(13749), Value(0.0), Value(0.64), Value(0.42), ({ const Value t226631[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_94818, undefined, t226631, uint32_t(1)); })}; invoke(t226629, NM(39), SITE(141689), t226630, uint32_t(5)); }); });
(void)({ const Value t226632 = P15_94817; ({ const Value t226633[] = {listed({listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.8)), Value(0.4)})}), listed({listed({Value(0.8), Value(0.0)}), listed({Value(0.8), Value(0.4)})})}), ({ const Value t226634[] = {listed({Value(120.0), Value(120.0), Value(120.0)})}; call(f3_94818, undefined, t226634, uint32_t(1)); }), Value(1.0)}; invoke(t226632, NM(210), SITE(141690), t226633, uint32_t(3)); }); });
double w_94821 = std::sin((num(get(K2_94814, NM(507), SITE(141691))) * 2.6)); Value Q6_94822 = ({ const Value t226635[] = {K2_94814, ({ Value t226636 = get(T6_94816, NM(7), SITE(141692)); add(t226636, Value((4.2 * num(get(T6_94816, NM(302), SITE(141693)))))); }), get(T6_94816, NM(8), SITE(141694)), get(T6_94816, NM(302), SITE(141695)), get(T6_94816, NM(190), SITE(141696))}; call(G.pen6_3917, undefined, t226635, uint32_t(5)); });
(void)({ const Value t226637 = K2_94814; ({ const Value t226638[] = {add(get(q2_94815, NM(103), SITE(141697)), Value(4.2)), get(q2_94815, NM(522), SITE(141698)), ({ Obj* t226639 = object(7); copyInto(t226639, ({ const Value t226640 = K2_94814; ({ const Value t226641[] = {get(q2_94815, NM(532), SITE(141699))}; invoke(t226640, NM(578), SITE(141700), t226641, uint32_t(1)); }); })); t226639->put(NM(588), TX(13750)); t226639->put(NM(258), TX(13750)); t226639->put(NM(297), Value(4.0)); t226639->put(NM(597), TX(11628)); t226639->put(NM(370), Value((-1.0))); t226639->put(NM(361), TX(490)); Value{t226639}; })}; invoke(t226637, NM(579), SITE(141701), t226638, uint32_t(3)); }); });
(void)({ const Value t226642 = Q6_94822; ({ const Value t226643[] = {listed({listed({listed({Value((-0.12)), Value(1.36)}), listed({Value(0.12), Value(0.96)})}), listed({listed({Value(0.12), Value(1.36)}), listed({Value((-0.12)), Value(0.96)})})}), ({ const Value t226644[] = {listed({Value(226.0), Value(240.0), Value(80.0)})}; call(f3_94818, undefined, t226644, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P15_94817, NM(302), SITE(141702))))))}; invoke(t226642, NM(210), SITE(141703), t226643, uint32_t(3)); }); });
(void)({ const Value t226645 = Q6_94822; ({ const Value t226646[] = {listed({listed({listed({Value((-0.45)), Value(1.06)}), listed({Value(((-0.45) - (0.6 * std::cos((w_94821 * 0.7))))), Value((1.06 + (0.6 * std::sin((w_94821 * 0.7)))))})})}), ({ const Value t226647 = K2_94814; ({ const Value t226648[] = {({ const Value t226649 = K2_94814; ({ const Value t226650[] = {({ const Value t226651 = L5_94819; ({ const Value t226652[] = {listed({Value(220.0), Value(60.0), Value(50.0)})}; invoke(t226651, NM(193), SITE(141704), t226652, uint32_t(1)); }); }), G.RED17_3910, ({ const Value t226653[] = {K2_94814}; call(G.eve3_3926, undefined, t226653, uint32_t(1)); })}; invoke(t226649, NM(480), SITE(141705), t226650, uint32_t(3)); }); })}; invoke(t226647, NM(479), SITE(141706), t226648, uint32_t(1)); }); }), Value(Jmax(1.6, (0.08 * num(get(P15_94817, NM(302), SITE(141707))))))}; invoke(t226645, NM(210), SITE(141708), t226646, uint32_t(3)); }); });
if (less(({ const Value t226654 = T6_94816; ({ const Value t226655[] = {Value(2.0)}; invoke(t226654, NM(61), SITE(141709), t226655, uint32_t(1)); }); }), Value(0.6), 0)) {
{
double a2_94825 = (-7.6);
(void)({ const Value t226656 = P15_94817; ({ const Value t226657[] = {Value(a2_94825), Value(0.3), Value(2.4), Value(0.9), ({ const Value t226658[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_94818, undefined, t226658, uint32_t(1)); })}; invoke(t226656, NM(488), SITE(141710), t226657, uint32_t(5)); }); });
(void)({ const Value t226659 = P15_94817; ({ const Value t226660[] = {Value((a2_94825 + 0.3)), Value(1.2), Value(1.1), Value(1.0), ({ const Value t226661[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_94818, undefined, t226661, uint32_t(1)); })}; invoke(t226659, NM(488), SITE(141711), t226660, uint32_t(5)); }); });
(void)({ const Value t226662 = P15_94817; ({ const Value t226663[] = {Value((a2_94825 + 0.5)), Value(1.4), Value(0.7), Value(0.6), ({ const Value t226664[] = {listed({Value(80.0), Value(96.0), Value(106.0)})}; call(f3_94818, undefined, t226664, uint32_t(1)); }), Value(false)}; invoke(t226662, NM(488), SITE(141712), t226663, uint32_t(6)); }); });
(void)({ const Value t226665 = P15_94817; ({ const Value t226666[] = {Value((a2_94825 - 0.2)), Value(0.0), Value(2.8), Value(0.4), ({ const Value t226667[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_94818, undefined, t226667, uint32_t(1)); })}; invoke(t226665, NM(488), SITE(141713), t226666, uint32_t(5)); }); });
(void)({ const Value t226668 = P15_94817; ({ const Value t226669[] = {({ const Value t226670 = listed({listed({Value((a2_94825 + 1.6)), Value(1.4)}), listed({Value((a2_94825 + 2.6)), Value(3.2), Value((a2_94825 + 3.4)), Value(2.6)}), listed({Value((a2_94825 + 4.0)), Value(1.4)}), listed({Value((a2_94825 + 3.8)), Value(1.3)}), listed({Value((a2_94825 + 3.2)), Value(2.3), Value((a2_94825 + 2.6)), Value(2.6)}), listed({Value((a2_94825 + 1.9)), Value(1.2)})}); ({ const Value t226671[] = {Value(function(w15807, "", 1, {}, 2))}; invoke(t226670, NM(16), SITE(141714), t226671, uint32_t(1)); }); }), ({ const Value t226672[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_94818, undefined, t226672, uint32_t(1)); })}; invoke(t226668, NM(722), SITE(141715), t226669, uint32_t(2)); }); });
(void)({ const Value t226673 = P15_94817; ({ const Value t226674[] = {listed({listed({Value((a2_94825 + 3.6)), Value(1.5)}), listed({Value((a2_94825 + 4.3)), Value(1.4)}), listed({Value((a2_94825 + 4.1)), Value(0.7)}), listed({Value((a2_94825 + 3.5)), Value(0.9)})}), ({ const Value t226675[] = {listed({Value(90.0), Value(88.0), Value(84.0)})}; call(f3_94818, undefined, t226675, uint32_t(1)); })}; invoke(t226673, NM(487), SITE(141716), t226674, uint32_t(2)); }); });
}
}
return undefined;
}
// function 128581
Value w15970(const Call& c) { (void)c;     Value r4_95682 = c[0]; 
return listed({r4_95682, ({ const Value t228820 = get(r4_95682, NM(1414), SITE(142893)); !t228820.none() ? t228820 : Value(1.0); })});
}
// get 128760
Value w15986(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value j_95765 = c[0]; 
Value q2_95766 = ({ const Value t229126 = get(self, NM(1302), SITE(143084)); ({ const Value t229127[] = {j_95765}; invoke(t229126, NM(75), SITE(143085), t229127, uint32_t(1)); }); });
if (!truthy(q2_95766)) {
{
(void)(q2_95766 = listed({Value(0.0), Value(0.0)}));
double m3_95767 = (num(j_95765) * 10.0);
if (less(Value((m3_95767 + 260.0)), get(self, NM(126), SITE(143086)), 1)) {
(void)({ const Value t229128 = self; ({ const Value t229129[] = {Value((m3_95767 + 300.0))}; invoke(t229128, NM(1552), SITE(143087), t229129, uint32_t(1)); }); });
}
if (less(Value((m3_95767 - 240.0)), get(self, NM(302), SITE(143088)), 2)) {
(void)({ const Value t229130 = self; ({ const Value t229131[] = {Value((m3_95767 - 300.0))}; invoke(t229130, NM(158), SITE(143089), t229131, uint32_t(1)); }); });
}
{ double e_95768 = (-240.0);
for (; (e_95768 <= 240.0); (void)(e_95768 = (e_95768 + 2.0))) {
{
double k_95769 = ({ Value t229135 = ({ Value t229134 = get(self, NM(1204), SITE(143090)); element(t229134, ({ Value t229133 = add(get(self, NM(171), SITE(143091)), Value(m3_95767)); add(t229133, Value(e_95768)); })); }); (num(t229135) * (1.0 - (std::fabs(e_95768) / 270.0))); });
(void)({ Value t229137 = q2_95766; ({ const double t229136 = Jmax(num(element(q2_95766, 0.0)), (-k_95769)); put(t229137, Value(0.0), Value(t229136)); t229136; }); });
(void)({ Value t229139 = q2_95766; ({ const double t229138 = Jmax(num(element(q2_95766, 1.0)), k_95769); put(t229139, Value(1.0), Value(t229138)); t229138; }); });
}
} }
if (less(get(get(self, NM(1302), SITE(143092)), NM(111), SITE(143093)), Value(4000.0), 1)) {
(void)({ const Value t229140 = get(self, NM(1302), SITE(143094)); invoke(t229140, NM(478), SITE(143095), nullptr, uint32_t(0)); });
}
(void)({ const Value t229141 = get(self, NM(1302), SITE(143096)); ({ const Value t229142[] = {j_95765, q2_95766}; invoke(t229141, NM(76), SITE(143097), t229142, uint32_t(2)); }); });
}
}
return q2_95766;
}
// aside 128893
Value w16001(const Call& c) { Globals& G = *now_; (void)c;     Value p_95853 = c[0]; Value o_95854 = c[1]; 
return (truthy(get(p_95853, NM(1856), SITE(143196))) ? ({ const Value t229282[] = {p_95853, o_95854}; call(G.lay3_4169, undefined, t229282, uint32_t(2)); }) : listed({Value((num(get(p_95853, NM(186), SITE(143194))) * num(o_95854))), Value((num(get(p_95853, NM(126), SITE(143195))) * num(o_95854)))}));
}
// bow2 128921
Value w16006(const Call& c) { (void)c;     Value p_95879 = c[0]; Value o_95880 = c[1]; 
Value k_95881 = (less(o_95880, Value(0.0), 0) ? get(p_95879, NM(1859), SITE(143210)) : get(p_95879, NM(1503), SITE(143211))); double d_95882 = std::fabs(num(o_95880));
if ((!less(k_95881, Value(0.00002), 1) || (d_95882 < 60.0))) {
return o_95880;
}
double R6_95883 = ((0.9 / num(k_95881)) - 60.0);
return Value((Jsign(num(o_95880)) * (60.0 + (R6_95883 * std::tanh(((d_95882 - 60.0) / R6_95883))))));
}
// paint_ 128995
Value w16018(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at19_95912 = c[0]; Box* draw5_95913 = box(c[1]); 
Box* run__95927 = box();
Value c2_95914 = get(self, NM(256), SITE(143267)); double W9_95915 = 512.0; double H7_95916 = 384.0;
Box* m3_95917 = box(get(at19_95912, NM(302), SITE(143268))); Value box11_95918 = null; double up6_95919 = 0.82;
Box* notes_95920 = box(null); Box* tone3_95921 = box(null); Box* hue3_95922 = box(null); Box* leaf4_95923 = box(null); Box* plumes_95924 = box(null);
Value draw__95925 = draw5_95913->v;
(void)(draw5_95913->v = Value(function(w16019, "draw5", 1, {at19_95912, draw__95925, self}, 2)));
Value run9_95926 = Value(function(w16021, "run9", 0, {at19_95912, Value(reinterpret_cast<uint64_t>(run__95927), 0), Value(reinterpret_cast<uint64_t>(plumes_95924), 0)}, 2)); run__95927->v = Value(function(w16024, "run_", 7, {at19_95912, Value(reinterpret_cast<uint64_t>(leaf4_95923), 0), Value(reinterpret_cast<uint64_t>(hue3_95922), 0), Value(reinterpret_cast<uint64_t>(tone3_95921), 0), Value(reinterpret_cast<uint64_t>(draw5_95913), 0), Value(reinterpret_cast<uint64_t>(notes_95920), 0), self}, 2));
if (truthy(get(at19_95912, NM(488), SITE(143269)))) {
{
(void)(box11_95918 = get(get(at19_95912, NM(488), SITE(143270)), NM(129), SITE(143271)));
(void)(m3_95917->v = get(get(at19_95912, NM(488), SITE(143272)), NM(302), SITE(143273)));
}
} else {
if (truthy(get(at19_95912, NM(111), SITE(143274)))) {
{
const Value t229365 = listOf(get(at19_95912, NM(111), SITE(143275))); Value a2_95991 = element(t229365, 0.0); Value b_95992 = element(t229365, 1.0); Value q2_95993 = element(t229365, 2.0);
(void)(m3_95917->v = q2_95993);
(void)(box11_95918 = ({ const Value t229368 = listed({Value(((W9_95915 / 2.0) - ({ double t229366 = (num(a2_95991) / 2.0); (t229366 * num(m3_95917->v)); }))), Value(((H7_95916 * up6_95919) - (num(b_95992) * num(m3_95917->v)))), Value(((W9_95915 / 2.0) + ({ double t229367 = (num(a2_95991) / 2.0); (t229367 * num(m3_95917->v)); }))), Value(((H7_95916 * up6_95919) + (5.0 * num(m3_95917->v))))}); ({ const Value t229369[] = {get(global(NM(14), SITE(143276)), NM(15), SITE(143277))}; invoke(t229368, NM(16), SITE(143278), t229369, uint32_t(1)); }); }));
}
} else {
{ double i_95994 = 0.0;
for (; (i_95994 < 4.0); (i_95994 = (i_95994 + 1.0))) {
{
(void)({ const Value t229371 = self; ({ const Value t229372[] = {Value(true)}; invoke(t229371, NM(121), SITE(143279), t229372, uint32_t(1)); }); });
{ Finally fin_229373([&] {
(void)({ const Value t229374 = self; ({ const Value t229375[] = {Value(false)}; invoke(t229374, NM(121), SITE(143280), t229375, uint32_t(1)); }); });
});
{
(void)({ const Value t229376[] = {c2_95914, Value(W9_95915), Value(H7_95916), m3_95917->v, Value((W9_95915 / 2.0)), Value((H7_95916 * up6_95919)), Value(1.0)}; call(run9_95926, undefined, t229376, uint32_t(7)); });
}
}
(void)(box11_95918 = f4042(c2_95914, W9_95915, H7_95916, (truthy(get(self, NM(549), SITE(143281))) ? 4.0 : 24.0)));
if (!truthy(box11_95918)) {
return null;
}
if (truthy(get(at19_95912, NM(295), SITE(143282)))) {
{
(void)({ Value t229379 = box11_95918; ({ const double t229378 = Jround(((W9_95915 / 2.0) - ({ Value t229377 = get(at19_95912, NM(295), SITE(143283)); (num(t229377) * num(m3_95917->v)); }))); put(t229379, Value(0.0), Value(t229378)); t229378; }); });
(void)({ Value t229382 = box11_95918; ({ const double t229381 = Jround(((W9_95915 / 2.0) + ({ Value t229380 = get(at19_95912, NM(295), SITE(143284)); (num(t229380) * num(m3_95917->v)); }))); put(t229382, Value(2.0), Value(t229381)); t229381; }); });
break;
}
}
bool edge8_95995 = ((less(element(box11_95918, 0.0), Value(1.0), 2) || less(element(box11_95918, 2.0), Value((W9_95915 - 2.0)), 3)) || less(element(box11_95918, 1.0), Value(1.0), 2));
if ((!edge8_95995 || ({ Value t229383 = m3_95917->v; less(t229383, Value((num(get(at19_95912, NM(302), SITE(143285))) * 0.13)), 0); }))) {
break;
}
(void)(m3_95917->v = Value((num(m3_95917->v) * 0.55)));
}
} }
}
}
if (truthy(get(at19_95912, NM(64), SITE(143286)))) {
(void)({ Value t229387 = box11_95918; ({ const double t229386 = ({ Value t229385 = element(box11_95918, 3.0); Jmin(num(t229385), Jround(((H7_95916 * up6_95919) + ({ Value t229384 = get(at19_95912, NM(64), SITE(143287)); (num(t229384) * num(m3_95917->v)); })))); }); put(t229387, Value(3.0), Value(t229386)); t229386; }); });
}
double w_95928 = (({ Value t229388 = element(box11_95918, 2.0); (num(t229388) - num(element(box11_95918, 0.0))); }) + 3.0); double h4_95929 = (({ Value t229389 = element(box11_95918, 3.0); (num(t229389) - num(element(box11_95918, 1.0))); }) + 3.0); double broad2_95930 = (truthy(({ const Value t229391 = get(at19_95912, NM(1596), SITE(143289)); !truthy(t229391) ? t229391 : Value(((w_95928 / num(m3_95917->v)) > 90.0)); })) ? ({ Value t229390 = get(at19_95912, NM(1596), SITE(143288)); (num(t229390) / num(m3_95917->v)); }) : 0.0); Value long4_95931 = ({ const Value t229393 = ({ const double t229392 = broad2_95930; !truthy(t229392) ? Value(t229392) : Value(((w_95928 / num(m3_95917->v)) > 500.0)); }); !truthy(t229393) ? t229393 : Value(((h4_95929 / num(m3_95917->v)) < 40.0)); }); Value most2_95932 = (truthy(broad2_95930) ? Value((truthy(long4_95931) ? 4096.0 : (((w_95928 / num(m3_95917->v)) > 220.0) ? 2048.0 : 1024.0))) : ({ const Value t229394 = get(at19_95912, NM(3), SITE(143290)); truthy(t229394) ? t229394 : Value(512.0); })); Value tall2_95933 = ({ const Value t229395 = get(at19_95912, NM(226), SITE(143291)); truthy(t229395) ? t229395 : (truthy(broad2_95930) ? Value(Jmin(1024.0, (num(most2_95932) / 2.0))) : most2_95932); }); Value k_95934 = ({ const Value t229396 = get(at19_95912, NM(152), SITE(143292)); truthy(t229396) ? t229396 : Value(3.0); }); double TW_95936 = Jround(Jmin(num(most2_95932), num(f16030(std::ceil((w_95928 * Jmax((num(k_95934) * 0.8), broad2_95930))), most2_95932)))); double TH2_95937 = Jround(Jmin(num(tall2_95933), num(f16030(std::ceil((h4_95929 * Jmax((num(k_95934) * 0.8), broad2_95930))), most2_95932)))); double kx2_95938 = Jmin((TW_95936 / w_95928), Jmax((num(k_95934) * 1.5), broad2_95930)); double ky2_95939 = Jmin((TH2_95937 / h4_95929), Jmax((num(k_95934) * 1.5), broad2_95930)); Value keep4_95940 = made(SHAPE(2237), {box11_95918, m3_95917->v}); Value out10_95941 = ({ const Value t229397 = self; ({ const Value t229398[] = {Value(TW_95936), Value(TH2_95937)}; invoke(t229397, NM(3395), SITE(143293), t229398, uint32_t(2)); }); }); double ox_95942 = (((W9_95915 / 2.0) - num(element(box11_95918, 0.0))) + 1.5); double oy_95943 = (((H7_95916 * up6_95919) - num(element(box11_95918, 1.0))) + 1.5);
Value j_95944 = (!truthy(broad2_95930) ? Value(1.0) : ({ const Value t229399[] = {Value(({ Value t229400 = get(at19_95912, NM(302), SITE(143294)); (num(t229400) / num(m3_95917->v)); })), Value(1.0), Value(Jmax(1.0, Jmin(kx2_95938, ky2_95939)))}; call(G.clamp4_264, undefined, t229399, uint32_t(3)); }));
Box* text2_95945 = box(Value(false));
Value go4_95946 = Value(function(w16032, "go4", 1, {out10_95941, at19_95912, Value(reinterpret_cast<uint64_t>(text2_95945), 0), run9_95926, Value(w_95928), j_95944, Value(h4_95929), Value(reinterpret_cast<uint64_t>(m3_95917), 0), Value(ox_95942), Value(oy_95943), Value(kx2_95938), Value(ky2_95939), self}, 2));
Box* form2_95947 = box(null);
Value noon2_95948 = Value(function(w16035, "noon2", 0, {go4_95946, at19_95912, Value(reinterpret_cast<uint64_t>(notes_95920), 0), out10_95941, Value(reinterpret_cast<uint64_t>(m3_95917), 0), Value(ox_95942), Value(TW_95936), Value(kx2_95938), Value(oy_95943), Value(TH2_95937), Value(ky2_95939), Value(reinterpret_cast<uint64_t>(form2_95947), 0), self}, 2)); Value fresh5_95949 = ({ const Value t229401 = get(at19_95912, NM(3396), SITE(143295)); !truthy(t229401) ? t229401 : get(at19_95912, NM(1398), SITE(143296)); }); Value first4_95950 = ({ const Value t229402 = fresh5_95949; !truthy(t229402) ? t229402 : get(self, NM(215), SITE(143297)); });
if (truthy(first4_95950)) {
(void)call(noon2_95948, undefined, nullptr, uint32_t(0));
}
(void)call(go4_95946, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t229403 = fresh5_95949; !truthy(t229403) ? t229403 : leaf4_95923->v; }))) {
{
(void)({ const Value t229406 = ({ const Value t229404 = self; ({ const Value t229405[] = {leaf4_95923->v}; invoke(t229404, NM(2060), SITE(143298), t229405, uint32_t(1)); }); }); set(self, NM(215), t229406, SITE(143299)); t229406; });
if (truthy(({ const Value t229407 = get(self, NM(215), SITE(143300)); !truthy(t229407) ? t229407 : Value(!truthy(first4_95950)); }))) {
{
(void)call(noon2_95948, undefined, nullptr, uint32_t(0));
(void)call(go4_95946, undefined, nullptr, uint32_t(0));
}
}
}
}
if (truthy(({ const Value t229408 = get(at19_95912, NM(111), SITE(143301)); !truthy(t229408) ? t229408 : Value(!truthy(f4042(out10_95941, TW_95936, TH2_95937, MISSING))); }))) {
return null;
}
Value t_95951 = ({ const Value t229409 = get(self, NM(537), SITE(143302)); ({ const Value t229410[] = {Value(TW_95936), Value(TH2_95937)}; invoke(t229409, NM(1442), SITE(143303), t229410, uint32_t(2)); }); });
(void)({ const Value t229411 = get(self, NM(537), SITE(143304)); ({ const Value t229412[] = {t_95951, get(out10_95941, NM(1626), SITE(143305))}; invoke(t229411, NM(204), SITE(143306), t229412, uint32_t(2)); }); });
double X0_95952 = ((-ox_95942) / num(m3_95917->v)); double Y1_95953 = (oy_95943 / num(m3_95917->v)); double sx_95954 = (kx2_95938 * num(m3_95917->v)); double sy_95955 = (ky2_95939 * num(m3_95917->v));
return made(SHAPE(2238), {t_95951, text2_95945->v, notes_95920->v, plumes_95924->v, tone3_95921->v, hue3_95922->v, form2_95947->v, Value(!!truthy(broad2_95930)), m3_95917->v, out10_95941, Value(function(w16036, "pick", 2, {out10_95941, Value(TW_95936), Value(TH2_95937), Value(X0_95952), Value(sx_95954), Value(Y1_95953), Value(sy_95955), Value(reinterpret_cast<uint64_t>(tone3_95921), 0), self}, 2)), keep4_95940, Value(((-ox_95942) / num(m3_95917->v))), Value((((TW_95936 / kx2_95938) - ox_95942) / num(m3_95917->v))), Value((oy_95943 / num(m3_95917->v))), Value(((oy_95943 - (TH2_95937 / ky2_95939)) / num(m3_95917->v))), (truthy(get(at19_95912, NM(568), SITE(143307))) ? f4043(out10_95941, TW_95936, TH2_95937, kx2_95938, ky2_95939, m3_95917->v, ox_95942, oy_95943) : null), Value(function(w16037, "again", 1, {go4_95946, t_95951, out10_95941, self}, 2)), Value(function(w16038, "free", 0, {t_95951, self}, 2))});
}
// below3 130445
Value w16105(const Call& c) { Globals& G = *now_; (void)c;     Value name_96248 = c[0]; Value d_96249 = c[1]; 
return (truthy(({ const Value t229906 = G.SHRUB_4258; ({ const Value t229907[] = {name_96248}; invoke(t229906, NM(84), SITE(143743), t229907, uint32_t(1)); }); })) ? Value(0.16) : element(G.SINK_4255, name_96248));
}
// function 131242
Value w16156(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_96600 = c.fn->held_()[0]; const double u_96601 = num(c.fn->held_()[1]);  Value v_96602 = c[0]; Value n3_96603 = c[1]; 
return ({ const Value t230390[] = {v_96602, element(q2_96600, n3_96603), Value(u_96601)}; call(G.mix3_265, undefined, t230390, uint32_t(3)); });
}
// family 131432
Value w16180(const Call& c) { Globals& G = *now_; (void)c;     Value l_96738 = c[0]; Value i_96739 = c[1]; 
const Value t230567 = ({ const Value t230566[] = {i_96739}; call(G.familyOf_1228, undefined, t230566, uint32_t(1)); }); needObject(t230567); Value alp2_96740 = get(t230567, NM(871), SITE(144055)); Value c2_96741 = get(t230567, NM(568), SITE(144056)); Value ridge9_96742 = get(t230567, NM(341), SITE(144057)); double s2_96743 = (-5.12); double f3_96744 = 27.4; double D11_96745 = (truthy(alp2_96740) ? 6.95 : 10.5); Value glass3_96746 = listed({Value(74.0), Value(86.0), Value(94.0)});
(void)({ const Value t230568[] = {l_96738, Value(s2_96743), Value(f3_96744), Value(0.0), Value(D11_96745), Value(5.95), c2_96741, Value(0.0)}; call(G.onEnd_4308, undefined, t230568, uint32_t(8)); });
(void)({ const Value t230569 = l_96738; ({ const Value t230570[] = {made(SHAPE(2247), {Value(s2_96743), Value(f3_96744), Value(5.95), Value(D11_96745), Value((num(ridge9_96742) - 6.15)), c2_96741, Value(0.0), Value(1.0)})}; invoke(t230569, NM(2), SITE(144058), t230570, uint32_t(1)); }); });
for (Walk t230571((truthy(alp2_96740) ? listed({Value(28.6), Value(31.6)}) : listed({Value(29.4), Value(34.3)}))); t230571.next();) { Value o_96747 = t230571.now();
{
(void)({ const Value t230572[] = {l_96738, Value(s2_96743), Value((num(o_96747) - 0.5)), Value(4.75), Value(2.3), Value(1.0), listed({Value(70.0), Value(99.0), Value(122.0)}), Value(0.02)}; call(G.onEnd_4308, undefined, t230572, uint32_t(8)); });
(void)({ const Value t230573[] = {l_96738, Value(s2_96743), o_96747, Value(4.75), Value(1.3), Value(1.0), glass3_96746, Value(0.04)}; call(G.onEnd_4308, undefined, t230573, uint32_t(8)); });
}
}
if (!truthy(alp2_96740)) {
(void)({ const Value t230574[] = {l_96738, Value(s2_96743), Value(((f3_96744 + (D11_96745 / 2.0)) - 0.35)), Value(7.3), Value(0.7), Value(0.7), glass3_96746, Value(0.02)}; call(G.onEnd_4308, undefined, t230574, uint32_t(8)); });
}
return undefined;
}
// van 133013
Value w16275(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97278 = c[0]; Value d_97279 = c[1]; Value c2_97280 = c[2]; Value t231236 = c[3]; if (t231236.undef()) t231236 = Value(5.4); Value long4_97281 = t231236; Value t231237 = c[4]; if (t231237.undef()) t231237 = Value(2.45); Value high4_97282 = t231237; 
(void)({ const Value t231238 = self; ({ const Value t231239[] = {X_97278, d_97279}; invoke(t231238, NM(81), SITE(144497), t231239, uint32_t(2)); }); });
double h0_97283 = 0.42; double y_97284 = (num(high4_97282) * 0.5); Value D11_97285 = add(d_97279, Value(1.95));
(void)({ const Value t231240 = self; ({ const Value t231241[] = {X_97278, Value((num(add(X_97278, long4_97281)) - 1.0)), d_97279, D11_97285, Value(h0_97283), high4_97282, c2_97280}; invoke(t231240, NM(488), SITE(144498), t231241, uint32_t(7)); }); });
(void)({ const Value t231242 = self; ({ const Value t231243[] = {listed({listed({Value((num(add(X_97278, long4_97281)) - 1.0)), Value(h0_97283), d_97279}), listed({add(X_97278, long4_97281), Value(h0_97283), d_97279}), listed({add(X_97278, long4_97281), Value(y_97284), d_97279}), listed({Value((num(add(X_97278, long4_97281)) - 1.0)), high4_97282, d_97279})}), ({ const Value t231244[] = {c2_97280, Value(0.92)}; call(G.dim10_4389, undefined, t231244, uint32_t(2)); })}; invoke(t231242, NM(169), SITE(144499), t231243, uint32_t(2)); }); });
(void)({ const Value t231245 = self; ({ const Value t231246[] = {listed({listed({add(X_97278, long4_97281), Value(y_97284), d_97279}), listed({add(X_97278, long4_97281), Value(y_97284), D11_97285}), listed({Value((num(add(X_97278, long4_97281)) - 1.0)), high4_97282, D11_97285}), listed({Value((num(add(X_97278, long4_97281)) - 1.0)), high4_97282, d_97279})}), get(G.C2_4390, NM(228), SITE(144500))}; invoke(t231245, NM(169), SITE(144501), t231246, uint32_t(2)); }); });
(void)({ const Value t231247 = self; ({ const Value t231248[] = {add(X_97278, long4_97281), d_97279, D11_97285, Value(h0_97283), Value(y_97284), ({ const Value t231249[] = {c2_97280, Value(0.8)}; call(G.dim10_4389, undefined, t231249, uint32_t(2)); })}; invoke(t231247, NM(271), SITE(144502), t231248, uint32_t(6)); }); });
(void)({ const Value t231250 = self; ({ const Value t231251[] = {Value((num(add(X_97278, long4_97281)) - 1.9)), Value((num(add(X_97278, long4_97281)) - 0.85)), Value((y_97284 + 0.05)), Value((num(high4_97282) - 0.3)), Value((num(d_97279) - 0.02)), get(G.C2_4390, NM(228), SITE(144503))}; invoke(t231250, NM(568), SITE(144504), t231251, uint32_t(6)); }); });
(void)({ const Value t231252 = self; ({ const Value t231253[] = {listed({add(X_97278, Value(0.95)), Value((num(add(X_97278, long4_97281)) - 0.95))}), Value((num(d_97279) - 0.03)), Value(0.36)}; invoke(t231252, NM(1564), SITE(144505), t231253, uint32_t(3)); }); });
return undefined;
}
// cart 133399
Value w16314(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97593 = c[0]; Value d_97594 = c[1]; Value t231886 = c[2]; if (t231886.undef()) t231886 = listed({Value(184.0), Value(160.0), Value(104.0)}); Value load_97595 = t231886; 
(void)({ const Value t231887 = self; ({ const Value t231888[] = {add(X_97593, Value(2.0)), d_97594}; invoke(t231887, NM(81), SITE(144800), t231888, uint32_t(2)); }); });
Value D11_97596 = add(d_97594, Value(1.5)); Value w_97597 = listed({Value(122.0), Value(88.0), Value(58.0)});
(void)({ const Value t231889 = self; ({ const Value t231890[] = {X_97593, add(X_97593, Value(2.9)), add(d_97594, Value(0.1)), Value((num(D11_97596) - 0.1)), Value(0.92), Value(1.02), w_97597}; invoke(t231889, NM(488), SITE(144801), t231890, uint32_t(7)); }); });
for (Walk t231891(listed({add(d_97594, Value(0.12)), Value((num(D11_97596) - 0.12))})); t231891.next();) { Value e_97598 = t231891.now();
{
(void)({ const Value t231892 = self; ({ const Value t231893[] = {X_97593, Value(1.42), e_97598, add(X_97593, Value(2.9)), Value(1.42), e_97598, Value(0.07), w_97597}; invoke(t231892, NM(146), SITE(144802), t231893, uint32_t(8)); }); });
{ double i_97599 = 0.0;
for (; (i_97599 < 6.0); (i_97599 = (i_97599 + 1.0))) {
(void)({ const Value t231895 = self; ({ const Value t231896[] = {({ Value t231897 = add(X_97593, Value(0.1)); add(t231897, Value((i_97599 * 0.54))); }), e_97598, Value(1.02), Value(1.45), Value(0.05), ({ const Value t231898[] = {w_97597, Value(0.9)}; call(G.dim10_4389, undefined, t231898, uint32_t(2)); })}; invoke(t231895, NM(700), SITE(144803), t231896, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t231899 = self; ({ const Value t231900[] = {add(X_97593, Value(2.9)), Value(0.95), add(d_97594, Value(0.5)), add(X_97593, Value(5.2)), Value(0.16), add(d_97594, Value(0.72)), Value(0.1), w_97597}; invoke(t231899, NM(146), SITE(144804), t231900, uint32_t(8)); }); });
(void)({ const Value t231901 = self; ({ const Value t231902[] = {add(X_97593, Value(2.9)), Value(0.95), Value((num(D11_97596) - 0.5)), add(X_97593, Value(5.2)), Value(0.16), Value((num(D11_97596) - 0.72)), Value(0.1), ({ const Value t231903[] = {w_97597, Value(0.9)}; call(G.dim10_4389, undefined, t231903, uint32_t(2)); })}; invoke(t231901, NM(146), SITE(144805), t231902, uint32_t(8)); }); });
(void)({ const Value t231904 = self; ({ const Value t231905[] = {add(X_97593, Value(5.1)), Value(0.14), add(d_97594, Value(0.1)), add(X_97593, Value(5.22)), Value(0.14), Value((num(D11_97596) - 0.1)), Value(0.1), ({ const Value t231906[] = {w_97597, Value(1.1)}; call(G.dim10_4389, undefined, t231906, uint32_t(2)); })}; invoke(t231904, NM(146), SITE(144806), t231905, uint32_t(8)); }); });
for (Walk t231907(listed({d_97594, D11_97596})); t231907.next();) { Value e_97600 = t231907.now();
{
{ double i_97601 = 0.0;
for (; (i_97601 < 10.0); (i_97601 = (i_97601 + 1.0))) {
{
double a2_97602 = (((i_97601 / 10.0) * M_PI) * 2.0); double b_97603 = (a2_97602 + (M_PI / 5.0)); double r4_97604 = 0.74;
(void)({ const Value t231909 = self; ({ const Value t231910[] = {add(add(X_97593, Value(1.4)), Value((std::cos(a2_97602) * r4_97604))), Value((0.72 + (std::sin(a2_97602) * r4_97604))), e_97600, add(add(X_97593, Value(1.4)), Value((std::cos(b_97603) * r4_97604))), Value((0.72 + (std::sin(b_97603) * r4_97604))), e_97600, Value(0.1), ({ const Value t231911[] = {listed({Value(112.0), Value(78.0), Value(52.0)}), Value(0.9)}; call(G.dim10_4389, undefined, t231911, uint32_t(2)); })}; invoke(t231909, NM(146), SITE(144807), t231910, uint32_t(8)); }); });
if ((i_97601 < 5.0)) {
(void)({ const Value t231912 = self; ({ const Value t231913[] = {Value((num(add(X_97593, Value(1.4))) - (std::cos(a2_97602) * r4_97604))), Value((0.74 - (std::sin(a2_97602) * r4_97604))), e_97600, add(add(X_97593, Value(1.4)), Value((std::cos(a2_97602) * r4_97604))), Value((0.74 + (std::sin(a2_97602) * r4_97604))), e_97600, Value(0.05), listed({Value(150.0), Value(66.0), Value(50.0)})}; invoke(t231912, NM(146), SITE(144808), t231913, uint32_t(8)); }); });
}
}
} }
(void)({ const Value t231914 = self; ({ const Value t231915[] = {add(X_97593, Value(1.4)), Value(0.74), Value(0.13), Value((num(e_97600) - 0.03)), listed({Value(188.0), Value(150.0), Value(74.0)})}; invoke(t231914, NM(349), SITE(144809), t231915, uint32_t(5)); }); });
}
}
if (truthy(load_97595)) {
{
(void)({ const Value t231916 = self; ({ const Value t231917[] = {add(X_97593, Value(0.9)), Value(1.45), add(d_97594, Value(0.75)), Value(0.72), load_97595, Value(0.8)}; invoke(t231916, NM(261), SITE(144810), t231917, uint32_t(6)); }); });
(void)({ const Value t231918 = self; ({ const Value t231919[] = {add(X_97593, Value(1.95)), Value(1.5), add(d_97594, Value(0.75)), Value(0.78), ({ const Value t231920[] = {load_97595, Value(1.05)}; call(G.dim10_4389, undefined, t231920, uint32_t(2)); }), Value(0.8)}; invoke(t231918, NM(261), SITE(144811), t231919, uint32_t(6)); }); });
}
}
return undefined;
}
// function 135516
Value w16447(const Call& c) { (void)c;   const Value y02_98367 = c.fn->held_()[0];   
return y02_98367;
}
// function 136824
Value w16666(const Call& c) { (void)c;   const Value h4_99475 = c.fn->held_()[0];  Value s2_99490 = c[0]; 
return Value((less(s2_99490, add(get(h4_99475, NM(60), SITE(147009)), Value(18.0)), 1) && less(s2_99490, Value((num(get(h4_99475, NM(129), SITE(147010))) - 18.0)), 0)));
}
// function 136837
Value w16676(const Call& c) { (void)c;   const Value o_99512 = c.fn->held_()[0];  Value f3_99516 = c[0]; 
return Value((num(({ const Value t235844[] = {f3_99516}; call(o_99512, undefined, t235844, uint32_t(1)); })) - 3.0));
}
// function 136882
Value w16700(const Call& c) { (void)c;   const Value k_99572 = c.fn->held_()[0];  Value p_99586 = c[0]; Value o2_99587 = c[1]; Value y_99588 = c[2]; 
return ({ const Value t235906 = k_99572; ({ const Value t235907[] = {p_99586, o2_99587, Value((num(y_99588) - num(get(p_99586, NM(552), SITE(147070)))))}; invoke(t235906, NM(3443), SITE(147071), t235907, uint32_t(3)); }); });
}
// far 137040
Value w16726(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_99749 = c[0]; 
Value a2_99750 = ({ const Value t236124 = get(get(self, NM(780), SITE(147253)), NM(60), SITE(147254)); !t236124.none() ? t236124 : get(get(self, NM(780), SITE(147255)), NM(103), SITE(147256)); }); Value b_99751 = ({ const Value t236125 = get(get(self, NM(780), SITE(147257)), NM(129), SITE(147258)); !t236125.none() ? t236125 : get(get(self, NM(780), SITE(147259)), NM(101), SITE(147260)); });
return Value((less(s2_99749, a2_99750, 0) ? (num(a2_99750) - num(s2_99749)) : (less(s2_99749, b_99751, 1) ? (num(s2_99749) - num(b_99751)) : 0.0)));
}
// Y 137160
Value f16739(double y_99815, double h4_99795, double q2_99792, Value d_99789) { 
return add(Value(((h4_99795 - y_99815) / q2_99792)), get(d_99789, NM(319), SITE(147444)));
}
// function 137897
Value w16800(const Call& c) { Globals& G = *now_; (void)c;   const Value o_100119 = c.fn->held_()[0]; const Value k_100122 = c.fn->held_()[1];  Value v_100123 = c[0]; Value i_100124 = c[1]; 
return ({ const Value t236729[] = {element(o_100119, i_100124), v_100123, k_100122}; call(G.mix3_265, undefined, t236729, uint32_t(3)); });
}
// onGrid 141017
Value w16921(const Call& c) { (void)c;     Value d_100475 = c[0]; 
return Value((std::fabs(({ double t237533 = (num(d_100475) / 10.0); (t237533 - Jround((num(d_100475) / 10.0))); })) < 0.000001));
}
// unbridged 141362
Value w16968(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100661 = c[0]; 
Value l_100662 = get(self, NM(1470), SITE(148777));
if (((!truthy(l_100662) || less(X_100661, get(l_100662, NM(60), SITE(148778)), 0)) || less(X_100661, get(l_100662, NM(129), SITE(148779)), 1))) {
{
double a2_100664 = (num(X_100661) - 400.0); Value b_100665 = add(X_100661, Value(1600.0));
(void)(l_100662 = ({ const Value t238031 = made(SHAPE(2312), {Value(a2_100664), b_100665, ({ const Value t238029 = get(self, NM(4), SITE(148780)); ({ const Value t238030[] = {Value((a2_100664 - 5200.0)), add(b_100665, Value(900.0)), TX(592)}; invoke(t238029, NM(100), SITE(148781), t238030, uint32_t(3)); }); })}); set(self, NM(1470), t238031, SITE(148782)); t238031; }));
}
}
double u_100663 = 1.0;
for (Walk t238032(get(l_100662, NM(117), SITE(148783))); t238032.next();) { Value q2_100666 = t238032.now();
(void)(u_100663 = ({ double t238035 = u_100663; Jmin(t238035, num(({ const Value t238033[] = {Value(({ double t238034 = (num(get(q2_100666, NM(103), SITE(148784))) - num(X_100661)); Jmax(t238034, (num(X_100661) - num(get(q2_100666, NM(101), SITE(148785))))); })), Value(400.0), Value(800.0)}; call(G.ease_267, undefined, t238033, uint32_t(3)); }))); }));
}
return Value(u_100663);
}
// function 142125
Value w17093(const Call& c) { (void)c;     Value i_101364 = c[0]; 
return Value(equal(get(i_101364, NM(83), SITE(150020)), TX(616)));
}
// ring7 143348
Value w17276(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  Box* n3_102584 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value most2_102582 = c.fn->held_()[1];  Value map_102590 = c[0]; Value a3_102591 = c[1]; Value b_102592 = c[2]; Value make6_102593 = c[3]; Value first4_102594 = c[4]; 
if (!truthy(first4_102594)) {
{
for (Walk t241838(map_102590); t241838.next();) { const Value t241839 = listOf(t241838.now()); Value k_102595 = element(t241839, 0.0); Value q2_102596 = element(t241839, 1.0);
if ((less(k_102595, Value((num(a3_102591) - 1.0)), 0) || less(k_102595, add(b_102592, Value(1.0)), 1))) {
{
(void)({ const Value t241840 = self; ({ const Value t241841[] = {q2_102596}; invoke(t241840, NM(710), SITE(152406), t241841, uint32_t(1)); }); });
(void)({ const Value t241842 = map_102590; ({ const Value t241843[] = {k_102595}; invoke(t241842, NM(115), SITE(152407), t241843, uint32_t(1)); }); });
}
}
}
}
}
{ Value k_102597 = a3_102591;
for (; (less(k_102597, b_102592, 2) && less(n3_102584->v, most2_102582, 0)); (k_102597 = Value((num(k_102597) + 1.0)))) {
{
Value q2_102598 = ({ const Value t241845 = map_102590; ({ const Value t241846[] = {k_102597}; invoke(t241845, NM(75), SITE(152408), t241846, uint32_t(1)); }); });
if ((!truthy(q2_102598) || ((std::fabs(({ Value t241847 = get(q2_102598, NM(559), SITE(152409)); (num(t241847) - num(get(self, NM(559), SITE(152410)))); })) > 0.2) && less(n3_102584->v, Value(1.0), 0)))) {
{
Value e2_102599 = ({ const Value t241848[] = {k_102597}; call(make6_102593, undefined, t241848, uint32_t(1)); });
if (!truthy(e2_102599)) {
{
(n3_102584->v = Value((num(n3_102584->v) + 1.0)));
return undefined;
}
}
(void)({ const Value t241849 = get(self, NM(559), SITE(152411)); set(e2_102599, NM(559), t241849, SITE(152412)); t241849; });
(void)({ const Value t241850 = k_102597; set(e2_102599, NM(152), t241850, SITE(152413)); t241850; });
if (truthy(q2_102598)) {
(void)({ const Value t241851 = self; ({ const Value t241852[] = {q2_102598}; invoke(t241851, NM(710), SITE(152414), t241852, uint32_t(1)); }); });
}
(void)({ const Value t241853 = map_102590; ({ const Value t241854[] = {k_102597, e2_102599}; invoke(t241853, NM(76), SITE(152415), t241854, uint32_t(2)); }); });
(n3_102584->v = Value((num(n3_102584->v) + 1.0)));
}
}
}
} }
return undefined;
}
// function 143443
Value w17285(const Call& c) { (void)c;   const Value g_102632 = c.fn->held_()[0];  Value K2_102635 = c[0]; 
return ({ const Value t242033 = K2_102635; ({ const Value t242034[] = {g_102632}; invoke(t242033, NM(1152), SITE(152612), t242034, uint32_t(1)); }); });
}
// function 145923
Value w17469(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ Value t243728; t243728 = ({ const Value t243729 = get(self, NM(145), SITE(154181)); if (t243729.none()) goto L243727; invoke(t243729, NM(3578), SITE(154182), nullptr, uint32_t(0)); }); L243727: t243728; });
(void)({ const Value t243730 = null; set(self, NM(145), t243730, SITE(154183)); t243730; });
Value s2_103350 = get(self, NM(544), SITE(154184));
if (truthy(s2_103350)) {
(void)({ const double t243731 = 0.0; set(s2_103350, NM(2988), Value(t243731), SITE(154185)); t243731; });
}
return undefined;
}
// stands2 147971
Value w17623(const Call& c) { (void)c;     Value o_104248 = c[0]; Value H7_104249 = c[1]; 
return (truthy(get(o_104248, NM(1518), SITE(156054))) ? listed({made(SHAPE(2401), {get(o_104248, NM(103), SITE(156046)), ({ const Value t245972[] = {get(o_104248, NM(103), SITE(156047))}; call(H7_104249, undefined, t245972, uint32_t(1)); }), Value(std::atan((({ Value t245975 = ({ const Value t245973[] = {add(get(o_104248, NM(103), SITE(156048)), Value(1.0))}; call(H7_104249, undefined, t245973, uint32_t(1)); }); (num(t245975) - num(({ const Value t245974[] = {Value((num(get(o_104248, NM(103), SITE(156049))) - 1.0))}; call(H7_104249, undefined, t245974, uint32_t(1)); }))); }) / 2.0)))})}) : ({ Value t245977 = get(o_104248, NM(152), SITE(156050)); Value t245978 = get(o_104248, NM(148), SITE(156051)); Value t245979 = get(o_104248, NM(103), SITE(156052)); f886(t245977, t245978, t245979, ({ const Value t245976 = get(o_104248, NM(370), SITE(156053)); truthy(t245976) ? t245976 : Value(1.0); }), H7_104249); }));
}
// draw 148283
Value w17659(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104471 = c[0]; Value K2_104472 = c[1]; Value L5_104473 = c[2]; const Value t246678 = c[3]; needObject(t246678); Value E2_104474 = get(t246678, NM(679), SITE(156771)); Value V5_104475 = get(t246678, NM(806), SITE(156772)); Value wind_104476 = get(t246678, NM(505), SITE(156773)); Value dt_104477 = get(t246678, NM(2648), SITE(156774)); Value px3_104478 = get(t246678, NM(185), SITE(156775)); Value fw_104479 = get(t246678, NM(1823), SITE(156776)); Value y02_104480 = get(t246678, NM(368), SITE(156777)); Value grade_104481 = get(t246678, NM(648), SITE(156778)); Value eaves_104482 = get(t246678, NM(3632), SITE(156779)); Value glass3_104483 = get(t246678, NM(228), SITE(156780)); 
Value h4_104484 = get(K2_104472, NM(504), SITE(156781)); Value gl_104485 = get(self, NM(537), SITE(156782)); Value l_104486 = Value(array()); double r4_104487 = ({ Value t246679 = get(h4_104484, NM(542), SITE(156783)); (num(t246679) * (1.0 - num(get(h4_104484, NM(1111), SITE(156784))))); }); double q2_104488 = ({ Value t246680 = get(h4_104484, NM(542), SITE(156785)); (num(t246680) * num(get(h4_104484, NM(1111), SITE(156786)))); }); Value WHITE36_104489 = listed({Value(255.0), Value(255.0), Value(255.0)}); Value sky3_104490 = ({ const Value t246681 = K2_104472; ({ const Value t246682[] = {get(L5_104473, NM(506), SITE(156787)), WHITE36_104489, Value((0.08 + (0.27 * num(get(L5_104473, NM(502), SITE(156788))))))}; invoke(t246681, NM(480), SITE(156789), t246682, uint32_t(3)); }); }); double day17_104491 = (0.35 + (0.65 * num(get(L5_104473, NM(502), SITE(156790)))));
if (truthy(({ const Value t246683 = get(K2_104472, NM(528), SITE(156791)); truthy(t246683) ? t246683 : get(h4_104484, NM(491), SITE(156792)); }))) {
return Value(0.0);
}
(void)({ const Value t246686 = ({ const Value t246684[] = {({ Value t246685 = get(self, NM(819), SITE(156793)); add(t246685, Value(((less(dt_104477, Value(0.0215), 1) ? (-0.3) : 0.1) * num(dt_104477)))); }), Value(0.4), Value(1.0)}; call(G.clamp4_264, undefined, t246684, uint32_t(3)); }); set(self, NM(819), t246686, SITE(156794)); t246686; });
if ((r4_104487 > 0.015)) {
{
Value c2_104495 = ({ const Value t246687 = K2_104472; ({ const Value t246688[] = {sky3_104490, WHITE36_104489, Value((0.05 + (0.25 * num(get(L5_104473, NM(502), SITE(156795))))))}; invoke(t246687, NM(480), SITE(156796), t246688, uint32_t(3)); }); }); double g2_104496 = (truthy(glass3_104483) ? 0.5 : 1.0);
(void)({ const Value t246689 = l_104486; ({ const Value t246690[] = {listed({TX(13980), Value((0.12 + (0.7 * r4_104487))), listed({Value(18.0), Value(11.0), Value(18.0)}), Value(8.6), Value(1.0), Value(0.0045), Value((1.0 / 38.0)), c2_104495, Value(((0.62 * g2_104496) * g2_104496))}), listed({TX(2564), Value((0.15 + (0.85 * r4_104487))), listed({Value(64.0), Value(26.0), Value(64.0)}), Value(8.0), Value(1.0), Value(0.012), Value((1.0 / 30.0)), c2_104495, Value((0.5 * g2_104496))}), listed({TX(13981), Value((0.1 + (0.7 * r4_104487))), listed({Value(190.0), Value(60.0), Value(190.0)}), Value(7.5), Value(1.0), Value(0.034), Value((1.0 / 24.0)), c2_104495, Value((0.34 * (0.5 + (0.5 * g2_104496))))})}; invoke(t246689, NM(2), SITE(156797), t246690, uint32_t(3)); }); });
}
}
if ((q2_104488 > 0.02)) {
{
Value c2_104497 = ({ const Value t246695 = ({ const Value t246691 = K2_104472; ({ const Value t246692[] = {({ const Value t246693 = K2_104472; ({ const Value t246694[] = {get(L5_104473, NM(506), SITE(156798)), WHITE36_104489, Value((0.12 + (0.43 * num(get(L5_104473, NM(502), SITE(156799))))))}; invoke(t246693, NM(480), SITE(156800), t246694, uint32_t(3)); }); }), WHITE36_104489, Value((0.08 + (0.67 * num(get(L5_104473, NM(502), SITE(156801))))))}; invoke(t246691, NM(480), SITE(156802), t246692, uint32_t(3)); }); }); ({ const Value t246696[] = {Value(function(w17660, "", 1, {Value(day17_104491)}, 2))}; invoke(t246695, NM(16), SITE(156803), t246696, uint32_t(1)); }); }); Value st6_104498 = ({ const Value t246697 = get(h4_104484, NM(1286), SITE(156804)); truthy(t246697) ? t246697 : Value(0.0); }); double f3_104499 = (1.15 + (1.1 * num(st6_104498)));
(void)({ const Value t246698 = l_104486; ({ const Value t246699[] = {listed({TX(13982), Value((0.08 + (0.5 * q2_104488))), listed({Value(14.0), Value(8.0), Value(14.0)}), Value(f3_104499), Value(1.0), Value(0.0075), Value((1.0 / 60.0)), c2_104497, Value(0.92), Value(0.5)}), listed({TX(13983), Value((0.2 + (0.8 * q2_104488))), listed({Value(46.0), Value(22.0), Value(46.0)}), Value((f3_104499 * 0.95)), Value(1.0), Value(0.014), Value((1.0 / 60.0)), c2_104497, Value(0.9), Value(0.4)}), listed({TX(13984), Value((0.2 + (0.8 * q2_104488))), listed({Value(150.0), Value(50.0), Value(150.0)}), Value((f3_104499 * 0.9)), Value(1.0), Value(0.034), Value((1.0 / 60.0)), c2_104497, Value(0.75), Value(0.3)})}; invoke(t246698, NM(2), SITE(156805), t246699, uint32_t(3)); }); });
}
}
if (less(get(h4_104484, NM(1376), SITE(156806)), Value(0.03), 1)) {
{
Value c2_104501 = ({ const Value t246702 = ({ const Value t246700 = K2_104472; ({ const Value t246701[] = {get(L5_104473, NM(49), SITE(156807)), WHITE36_104489, Value(0.75)}; invoke(t246700, NM(480), SITE(156808), t246701, uint32_t(3)); }); }); ({ const Value t246703[] = {Value(function(w17661, "", 1, {Value(day17_104491)}, 2))}; invoke(t246702, NM(16), SITE(156809), t246703, uint32_t(1)); }); });
(void)({ const Value t246704 = l_104486; ({ const Value t246705[] = {listed({TX(13985), Value((0.05 + (0.16 * num(get(h4_104484, NM(1376), SITE(156810)))))), listed({Value(16.0), Value(10.0), Value(16.0)}), Value(14.0), Value(0.5), Value(0.008), Value((1.0 / 70.0)), c2_104501, Value(0.95)}), listed({TX(13986), Value((0.1 + (0.4 * num(get(h4_104484, NM(1376), SITE(156811)))))), listed({Value(50.0), Value(24.0), Value(50.0)}), Value(14.0), Value(0.5), Value(0.014), Value((1.0 / 60.0)), c2_104501, Value(0.85)})}; invoke(t246704, NM(2), SITE(156812), t246705, uint32_t(2)); }); });
}
}
if (less(get(h4_104484, NM(564), SITE(156813)), Value(0.06), 1)) {
{
Value c2_104503 = ({ const Value t246706 = L5_104473; ({ const Value t246707[] = {listed({Value(206.0), Value(164.0), Value(112.0)})}; invoke(t246706, NM(193), SITE(156814), t246707, uint32_t(1)); }); });
Value own9_104504 = listed({Value(0.81), Value(0.64), Value(0.44)});
(void)({ const Value t246708 = l_104486; ({ const Value t246709[] = {listed({TX(13987), Value((0.1 + (0.5 * num(get(h4_104484, NM(564), SITE(156815)))))), listed({Value(26.0), Value(9.0), Value(26.0)}), Value(0.25), Value(1.05), Value(0.004), Value((1.0 / 45.0)), c2_104503, Value(0.55), Value(0.5), Value(0.0), null, own9_104504}), listed({TX(13988), Value((0.2 + (0.7 * num(get(h4_104484, NM(564), SITE(156816)))))), listed({Value(90.0), Value(22.0), Value(90.0)}), Value(0.2), Value(1.0), Value(0.016), Value((1.0 / 40.0)), c2_104503, Value(0.4), Value(0.6), Value(0.0), null, own9_104504})}; invoke(t246708, NM(2), SITE(156817), t246709, uint32_t(2)); }); });
}
}
for (Walk t246710(({ Value t246711 = get(get(K2_104472, NM(515), SITE(156818)), NM(668), SITE(156819)); f2043(K2_104472, t246711, get(K2_104472, NM(103), SITE(156820))); })); t246710.next();) { Value q3_104505 = t246710.now();
(void)({ const Value t246712 = get(q3_104505, NM(1396), SITE(156821)); ({ const Value t246713[] = {Value(function(w17662, "", 2, {l_104486, q3_104505, L5_104473}, 2))}; invoke(t246712, NM(21), SITE(156822), t246713, uint32_t(1)); }); });
}
if (!truthy(lengthOf(l_104486, SITE(156823)))) {
return Value(0.0);
}
Value g_104492 = get(gl_104485, NM(127), SITE(156824));
double n3_104493 = 0.0;
(void)({ const Value t246714 = gl_104485; ({ const Value t246715[] = {TX(13944), made(SHAPE(2411), {px3_104478, Value((1.0 - num(({ const Value t246716[] = {get(L5_104473, NM(65), SITE(156825)), Value(0.15), Value(0.6)}; call(G.ease_267, undefined, t246716, uint32_t(3)); })))), element(eaves_104482, 0.0), element(eaves_104482, 1.0)})}; invoke(t246714, NM(855), SITE(156826), t246715, uint32_t(2)); }); });
(void)({ const Value t246717 = g_104492; ({ const Value t246718[] = {Value(false)}; invoke(t246717, NM(1828), SITE(156827), t246718, uint32_t(1)); }); });
for (Walk t246719(l_104486); t246719.next();) { const Value t246720 = listOf(t246719.now()); Value id_104509 = element(t246720, 0.0); Value share9_104510 = element(t246720, 1.0); Value box11_104511 = element(t246720, 2.0); Value fall3_104512 = element(t246720, 3.0); Value take3_104513 = element(t246720, 4.0); Value size2_104514 = element(t246720, 5.0); Value expo_104515 = element(t246720, 6.0); Value col_104516 = element(t246720, 7.0); Value a2_104517 = element(t246720, 8.0); Value t246721 = element(t246720, 9.0); if (t246721.undef()) t246721 = Value(0.0); Value wander2_104518 = t246721; Value t246722 = element(t246720, 10.0); if (t246722.undef()) t246722 = Value(0.0); Value leaf4_104519 = t246722; Value t246723 = element(t246720, 11.0); if (t246723.undef()) t246723 = null; Value puff3_104520 = t246723; Value t246724 = element(t246720, 12.0); if (t246724.undef()) t246724 = null; Value own9_104521 = t246724;
{
Value w_104522 = ({ const Value t246726 = get(self, NM(762), SITE(156828)); const Value t246727 = id_104509; Value t246725 = element(t246726, t246727); if (!truthy(t246725)) { t246725 = made(SHAPE(2412), {Value(0.0), Value(0.0), Value(0.0)}); put(t246726, t246727, t246725); } t246725; }); Value v_104523 = listed({Value((num(element(wind_104476, 0.0)) * num(take3_104513))), Value((-num(fall3_104512))), Value((num(element(wind_104476, 2.0)) * num(take3_104513)))});
(void)({ const Value t246730 = ({ const Value t246728[] = {({ Value t246729 = get(w_104522, NM(7), SITE(156829)); add(t246729, Value((num(element(v_104523, 0.0)) * num(dt_104477)))); }), element(box11_104511, 0.0)}; call(G.mod3_4921, undefined, t246728, uint32_t(2)); }); set(w_104522, NM(7), t246730, SITE(156830)); t246730; });
(void)({ const Value t246733 = ({ const Value t246731[] = {({ Value t246732 = get(w_104522, NM(8), SITE(156831)); add(t246732, Value((num(element(v_104523, 1.0)) * num(dt_104477)))); }), element(box11_104511, 1.0)}; call(G.mod3_4921, undefined, t246731, uint32_t(2)); }); set(w_104522, NM(8), t246733, SITE(156832)); t246733; });
(void)({ const Value t246736 = ({ const Value t246734[] = {({ Value t246735 = get(w_104522, NM(522), SITE(156833)); add(t246735, Value((num(element(v_104523, 2.0)) * num(dt_104477)))); }), element(box11_104511, 2.0)}; call(G.mod3_4921, undefined, t246734, uint32_t(2)); }); set(w_104522, NM(522), t246736, SITE(156834)); t246736; });
double m3_104524 = (truthy(puff3_104520) ? Jmax(1.0, Jround(({ double t246737 = (num(share9_104510) * G.MOST17_4922); (t246737 * num(get(self, NM(819), SITE(156835)))); }))) : Jround(({ double t246740 = ({ Value t246739 = ({ const Value t246738[] = {share9_104510}; call(G.clamp4_264, undefined, t246738, uint32_t(1)); }); (num(t246739) * G.MOST17_4922); }); (t246740 * num(get(self, NM(819), SITE(156836)))); })));
if (((m3_104524 < 4.0) && !truthy(puff3_104520))) {
continue;
}
(void)(n3_104493 = (n3_104493 + m3_104524));
double ahead3_104525 = 0.36; Value C7_104526 = listed({Value((({ Value t246741 = element(fw_104479, 0.0); (num(t246741) * num(element(box11_104511, 0.0))); }) * ahead3_104525)), Value((num(element(box11_104511, 1.0)) * 0.22)), Value((({ Value t246742 = element(fw_104479, 2.0); (num(t246742) * num(element(box11_104511, 2.0))); }) * ahead3_104525))});
(void)({ const Value t246743 = gl_104485; ({ const Value t246744[] = {TX(178), box11_104511}; invoke(t246743, NM(76), SITE(156837), t246744, uint32_t(2)); }); });
(void)({ const Value t246745 = gl_104485; ({ const Value t246746[] = {TX(5200), listed({({ const Value t246747[] = {Value(({ Value t246748 = get(w_104522, NM(7), SITE(156838)); (num(t246748) - num(element(E2_104474, 0.0))); })), element(box11_104511, 0.0)}; call(G.mod3_4921, undefined, t246747, uint32_t(2)); }), ({ const Value t246749[] = {Value(({ Value t246750 = get(w_104522, NM(8), SITE(156839)); (num(t246750) - num(element(E2_104474, 1.0))); })), element(box11_104511, 1.0)}; call(G.mod3_4921, undefined, t246749, uint32_t(2)); }), ({ const Value t246751[] = {Value(({ Value t246752 = get(w_104522, NM(522), SITE(156840)); (num(t246752) - num(element(E2_104474, 2.0))); })), element(box11_104511, 2.0)}; call(G.mod3_4921, undefined, t246751, uint32_t(2)); })})}; invoke(t246745, NM(76), SITE(156841), t246746, uint32_t(2)); }); });
(void)({ const Value t246753 = gl_104485; ({ const Value t246754[] = {TX(287), C7_104526}; invoke(t246753, NM(76), SITE(156842), t246754, uint32_t(2)); }); });
(void)({ const Value t246755 = gl_104485; ({ const Value t246756[] = {TX(13989), listed({Value((({ Value t246757 = element(v_104523, 0.0); (num(t246757) - num(element(V5_104475, 0.0))); }) * num(expo_104515))), Value((({ Value t246758 = element(v_104523, 1.0); (num(t246758) - num(element(V5_104475, 1.0))); }) * num(expo_104515))), Value((({ Value t246759 = element(v_104523, 2.0); (num(t246759) - num(element(V5_104475, 2.0))); }) * num(expo_104515)))})}; invoke(t246755, NM(76), SITE(156843), t246756, uint32_t(2)); }); });
(void)({ const Value t246760 = gl_104485; ({ const Value t246761[] = {TX(13990), listed({Value((num(element(col_104516, 0.0)) / 255.0)), Value((num(element(col_104516, 1.0)) / 255.0)), Value((num(element(col_104516, 2.0)) / 255.0)), a2_104517})}; invoke(t246760, NM(76), SITE(156844), t246761, uint32_t(2)); }); });
(void)({ const Value t246762 = gl_104485; ({ const Value t246763[] = {TX(13991), ({ const Value t246764 = own9_104521; truthy(t246764) ? t246764 : G.PALE4_4923; })}; invoke(t246762, NM(76), SITE(156845), t246763, uint32_t(2)); }); });
(void)({ const Value t246765 = gl_104485; ({ const Value t246766[] = {TX(13956), listed({size2_104514, wander2_104518, (truthy(puff3_104520) ? add(leaf4_104519, Value(4.0)) : leaf4_104519), Value((truthy(({ const bool t246767 = equal(element(id_104509, 0.0), TX(75)); t246767 ? Value(t246767) : leaf4_104519; })) ? 0.0 : 1.0))})}; invoke(t246765, NM(76), SITE(156846), t246766, uint32_t(2)); }); });
if (truthy(puff3_104520)) {
{
(void)({ const Value t246768 = gl_104485; ({ const Value t246769[] = {TX(1970), listed({Value((num(element(fw_104479, 0.0)) * num(grade_104481))), y02_104480, Value((num(element(fw_104479, 2.0)) * num(grade_104481)))})}; invoke(t246768, NM(76), SITE(156847), t246769, uint32_t(2)); }); });
(void)({ const Value t246770 = gl_104485; ({ const Value t246771[] = {TX(927), (truthy(get(puff3_104520, NM(757), SITE(156851))) ? listed({Value((-9.0)), Value((-8.0)), Value(0.045), get(puff3_104520, NM(87), SITE(156848))}) : listed({get(puff3_104520, NM(319), SITE(156849)), get(puff3_104520, NM(320), SITE(156850)), Value(0.0), Value(1.0)}))}; invoke(t246770, NM(76), SITE(156852), t246771, uint32_t(2)); }); });
}
}
(void)({ const Value t246772 = gl_104485; ({ const Value t246773[] = {get(self, NM(1890), SITE(156853)), Value(0.0), Value((m3_104524 * 6.0))}; invoke(t246772, NM(451), SITE(156854), t246773, uint32_t(3)); }); });
}
}
Value hit3_104494 = ((r4_104487 > 0.05) ? ({ const Value t246774[] = {Value((r4_104487 * 1.1))}; call(G.clamp4_264, undefined, t246774, uint32_t(1)); }) : (less(get(h4_104484, NM(1376), SITE(156856)), Value(0.05), 1) ? get(h4_104484, NM(1376), SITE(156855)) : Value(0.0)));
if (truthy(hit3_104494)) {
{
bool hail_104527 = (r4_104487 <= 0.05); Value box11_104528 = listed({Value(26.0), Value(1.0), Value(26.0)}); double m3_104529 = Jround(({ double t246775 = (num(hit3_104494) * 1500.0); (t246775 * num(get(self, NM(819), SITE(156857)))); })); Value c2_104530 = ({ const Value t246776 = K2_104472; ({ const Value t246777[] = {sky3_104490, WHITE36_104489, Value((0.03 + (0.45 * num(get(L5_104473, NM(502), SITE(156858))))))}; invoke(t246776, NM(480), SITE(156859), t246777, uint32_t(3)); }); });
(void)({ const Value t246778 = gl_104485; ({ const Value t246779[] = {TX(178), box11_104528}; invoke(t246778, NM(76), SITE(156860), t246779, uint32_t(2)); }); });
(void)({ const Value t246780 = gl_104485; ({ const Value t246781[] = {TX(5200), listed({({ const Value t246782[] = {Value((-num(element(E2_104474, 0.0)))), Value(26.0)}; call(G.mod3_4921, undefined, t246782, uint32_t(2)); }), Value(0.0), ({ const Value t246783[] = {Value((-num(element(E2_104474, 2.0)))), Value(26.0)}; call(G.mod3_4921, undefined, t246783, uint32_t(2)); })})}; invoke(t246780, NM(76), SITE(156861), t246781, uint32_t(2)); }); });
(void)({ const Value t246784 = gl_104485; ({ const Value t246785[] = {TX(287), listed({Value((num(element(fw_104479, 0.0)) * 11.0)), Value(0.0), Value((num(element(fw_104479, 2.0)) * 11.0))})}; invoke(t246784, NM(76), SITE(156862), t246785, uint32_t(2)); }); });
(void)({ const Value t246786 = gl_104485; ({ const Value t246787[] = {TX(13989), listed({Value((num(element(fw_104479, 0.0)) * num(grade_104481))), y02_104480, Value((num(element(fw_104479, 2.0)) * num(grade_104481)))})}; invoke(t246786, NM(76), SITE(156863), t246787, uint32_t(2)); }); });
(void)({ const Value t246788 = gl_104485; ({ const Value t246789[] = {TX(13990), listed({Value((num(element(c2_104530, 0.0)) / 255.0)), Value((num(element(c2_104530, 1.0)) / 255.0)), Value((num(element(c2_104530, 2.0)) / 255.0)), Value((hail_104527 ? 0.9 : 0.5))})}; invoke(t246788, NM(76), SITE(156864), t246789, uint32_t(2)); }); });
(void)({ const Value t246790 = gl_104485; ({ const Value t246791[] = {TX(13991), G.PALE4_4923}; invoke(t246790, NM(76), SITE(156865), t246791, uint32_t(2)); }); });
(void)({ const Value t246792 = gl_104485; ({ const Value t246793[] = {TX(13956), listed({Value((hail_104527 ? 0.012 : 0.03)), Value(0.0), Value((hail_104527 ? 3.0 : 2.0)), Value(1.0)})}; invoke(t246792, NM(76), SITE(156866), t246793, uint32_t(2)); }); });
(void)({ const Value t246794 = gl_104485; ({ const Value t246795[] = {get(self, NM(1890), SITE(156867)), Value(0.0), Value((m3_104529 * 6.0))}; invoke(t246794, NM(451), SITE(156868), t246795, uint32_t(3)); }); });
}
}
(void)({ const Value t246796 = g_104492; ({ const Value t246797[] = {Value(true)}; invoke(t246796, NM(1828), SITE(156869), t246797, uint32_t(1)); }); });
(void)({ G.mix3_265; undefined; });
return Value(n3_104493);
}
// beside6 148439
Value w17674(const Call& c) { Globals& G = *now_; (void)c;     Value w_104583 = c[0]; Value s2_104584 = c[1]; Value A3_104585 = c[2]; 
double k_104586 = std::floor((num(s2_104584) / G.LOT2_4943)); Value S44_104587 = get(A3_104585, NM(1298), SITE(156942));
if ((equal(({ Value t246903; t246903 = ({ const Value t246904 = S44_104587; if (t246904.none()) goto L246902; get(t246904, NM(152), SITE(156943)); }); L246902: t246903; }), Value(k_104586)) && equal(get(S44_104587, NM(4), SITE(156944)), w_104583))) {
return S44_104587;
}
Value n3_104588 = ({ const Value t246905 = made(SHAPE(2413), {Value(k_104586), w_104583, Value(array()), Value(array()), Value(array()), null, null, Value(1.0)}); set(A3_104585, NM(1298), t246905, SITE(156945)); t246905; }); Value id_104589 = get(get(w_104583, NM(104), SITE(156946)), NM(80), SITE(156947)); double a2_104590 = ((num(s2_104584) - G.BACK5_4942) - 6.0); Value b_104591 = add(s2_104584, Value(G.LOT2_4943)); Value G23_104592 = element(G.GROWS_4941, id_104589);
if ((!truthy(G23_104592) || !truthy(element(G.TOWN3_4939, id_104589)))) {
return n3_104588;
}
Value shut3_104593 = ({ Arr* t246906 = array(2); spread(t246906, ({ const Value t246907 = w_104583; ({ const Value t246908[] = {Value(a2_104590), b_104591, TX(61)}; invoke(t246907, NM(100), SITE(156948), t246908, uint32_t(3)); }); })); spread(t246906, ({ const Value t246909 = w_104583; ({ const Value t246910[] = {Value(a2_104590), b_104591, TX(592)}; invoke(t246909, NM(100), SITE(156949), t246910, uint32_t(3)); }); })); Value{t246906}; });
(void)({ const Value t246911 = element(G23_104592, 2.0); set(n3_104588, NM(97), t246911, SITE(156950)); t246911; });
(void)({ const Value t246912 = element(G23_104592, 3.0); set(n3_104588, NM(3635), t246912, SITE(156951)); t246912; });
Value rows6_104595 = f378(w_104583, Value(a2_104590), b_104591);
for (Walk t246913(rows6_104595); t246913.next();) { Value t_104603 = t246913.now();
{
Value type_104604 = ({ const Value t246918 = ({ const Value t246917 = get(t_104603, NM(256), SITE(156952)); truthy(t246917) ? t246917 : get(({ const Value t246914 = w_104583; ({ const Value t246915[] = {Value((({ double t246916 = Jmax(num(get(t_104603, NM(60), SITE(156953))), a2_104590); (t246916 + Jmin(num(get(t_104603, NM(129), SITE(156954))), num(b_104591))); }) / 2.0))}; invoke(t246914, NM(455), SITE(156955), t246915, uint32_t(1)); }); }), NM(199), SITE(156956)); }); truthy(t246918) ? t246918 : TX(2); }); Value H7_104605 = (truthy(({ const Value t246919 = G.HIGH5_4940; ({ const Value t246920[] = {type_104604}; invoke(t246919, NM(72), SITE(156957), t246920, uint32_t(1)); }); })) ? listed({Value(16.0), Value(34.0), G.TOWER4_4937}) : element(G.TOWN3_4939, id_104589)); Value g_104606 = ({ const Value t246921[] = {get(t_104603, NM(256), SITE(156958))}; call(G.lotOf_994, undefined, t246921, uint32_t(1)); });
(void)({ const Value t246922 = element(H7_104605, 2.0); set(n3_104588, NM(1206), t246922, SITE(156959)); t246922; });
{ double i_104607 = std::floor((Jmax(num(get(t_104603, NM(60), SITE(156960))), a2_104590) / num(g_104606)));
for (; ({ double t246924 = (i_104607 * num(g_104606)); (t246924 < Jmin(num(get(t_104603, NM(129), SITE(156961))), num(b_104591))); }); (i_104607 = (i_104607 + 1.0))) {
for (Walk t246925(listed({Value((-1.0)), Value(1.0)})); t246925.next();) { Value side8_104608 = t246925.now();
{
double p_104609 = ({ Value t246926 = get(t_104603, NM(60), SITE(156962)); Jmax(num(t246926), (i_104607 * num(g_104606))); }); double q2_104610 = ({ Value t246927 = get(t_104603, NM(129), SITE(156963)); Jmin(num(t246927), num(add(Value((i_104607 * num(g_104606))), g_104606))); });
if (truthy(({ const Value t246930 = ({ const bool t246928 = ((q2_104610 - p_104609) < 3.0); t246928 ? Value(t246928) : f17675(((p_104609 + q2_104610) / 2.0), shut3_104593); }); truthy(t246930) ? t246930 : Value(less(({ const Value t246929[] = {get(w_104583, NM(516), SITE(156964)), Value(881.0), Value(i_104607), side8_104608}; call(G.hash_268, undefined, t246929, uint32_t(4)); }), Value(0.06), 0)); }))) {
continue;
}
(void)({ const Value t246931 = get(n3_104588, NM(454), SITE(156965)); ({ const Value t246932[] = {listed({Value(p_104609), Value(q2_104610), side8_104608, ({ const Value t246933[] = {element(H7_104605, 0.0), element(H7_104605, 1.0), ({ const Value t246934[] = {get(w_104583, NM(516), SITE(156966)), Value(882.0), Value(i_104607), side8_104608}; call(G.hash_268, undefined, t246934, uint32_t(4)); })}; call(G.mix3_265, undefined, t246933, uint32_t(3)); }), Value(double(i32((num(({ const Value t246935[] = {get(w_104583, NM(516), SITE(156967)), Value(883.0), Value(i_104607), side8_104608}; call(G.hash_268, undefined, t246935, uint32_t(4)); })) * 4.0)) | i32(0.0)))})}; invoke(t246931, NM(2), SITE(156968), t246932, uint32_t(1)); }); });
}
}
} }
{ double X_104611 = (std::ceil((Jmax(num(get(t_104603, NM(60), SITE(156969))), a2_104590) / 35.0)) * 35.0);
for (; ({ double t246937 = X_104611; (t246937 < Jmin(num(get(t_104603, NM(129), SITE(156970))), num(b_104591))); }); (void)(X_104611 = (X_104611 + 35.0))) {
(void)({ const Value t246938 = get(n3_104588, NM(197), SITE(156971)); ({ const Value t246939[] = {Value(X_104611)}; invoke(t246938, NM(2), SITE(156972), t246939, uint32_t(1)); }); });
} }
}
}
const Value t246942 = listOf(({ const Value t246940 = w_104583; ({ const Value t246941[] = {Value((num(s2_104584) - 40.0))}; invoke(t246940, NM(658), SITE(156973), t246941, uint32_t(1)); }); })); Value ra_104596 = element(t246942, 0.0); Value rb_104597 = element(t246942, 1.0); Value u_104598 = element(t246942, 2.0); Value R6_104599 = get(get(w_104583, NM(104), SITE(156974)), NM(649), SITE(156975)); double thick_104600 = Jmin(1.0, num(({ const Value t246943[] = {({ const Value t246947 = ({ Value t246945; t246945 = ({ const Value t246946 = element(R6_104599, ra_104596); if (t246946.none()) goto L246944; get(t246946, NM(475), SITE(156976)); }); L246944: t246945; }); truthy(t246947) ? t246947 : Value(0.0); }), ({ const Value t246951 = ({ Value t246949; t246949 = ({ const Value t246950 = element(R6_104599, rb_104597); if (t246950.none()) goto L246948; get(t246950, NM(475), SITE(156977)); }); L246948: t246949; }); truthy(t246951) ? t246951 : Value(0.0); }), u_104598}; call(G.mix3_265, undefined, t246943, uint32_t(3)); })));
{ double i_104612 = std::floor((a2_104590 / 8.0));
for (; less(Value((i_104612 * 8.0)), b_104591, 0); (i_104612 = (i_104612 + 1.0))) {
for (Walk t246953(listed({Value((-1.0)), Value(1.0)})); t246953.next();) { Value side8_104613 = t246953.now();
{ double r4_104614 = 0.0;
for (; (r4_104614 < 2.0); (r4_104614 = (r4_104614 + 1.0))) {
{
double X_104615 = (num(({ double t246956 = i_104612; add(Value(t246956), ({ const Value t246955[] = {get(w_104583, NM(516), SITE(156978)), Value((884.0 + r4_104614)), Value(i_104612), side8_104613}; call(G.hash_268, undefined, t246955, uint32_t(4)); })); })) * 8.0);
if (truthy(({ const Value t246961 = ({ const bool t246958 = less(({ const Value t246957[] = {get(w_104583, NM(516), SITE(156979)), Value((886.0 + r4_104614)), Value(i_104612), side8_104613}; call(G.hash_268, undefined, t246957, uint32_t(4)); }), Value((thick_104600 * 0.92)), 1); t246958 ? Value(t246958) : f17675(X_104615, shut3_104593); }); truthy(t246961) ? t246961 : ({ const Value t246959 = rows6_104595; ({ const Value t246960[] = {Value(function(w17677, "", 1, {Value(X_104615)}, 2))}; invoke(t246959, NM(73), SITE(156980), t246960, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t246962 = get(n3_104588, NM(475), SITE(156981)); ({ const Value t246963[] = {listed({Value(X_104615), side8_104613, Value(({ double t246965 = (7.0 + (13.0 * r4_104614)); (t246965 + (8.0 * num(({ const Value t246964[] = {get(w_104583, NM(516), SITE(156982)), Value((888.0 + r4_104614)), Value(i_104612), side8_104613}; call(G.hash_268, undefined, t246964, uint32_t(4)); })))); })), ({ const Value t246966[] = {element(G23_104592, 0.0), element(G23_104592, 1.0), ({ const Value t246967[] = {get(w_104583, NM(516), SITE(156983)), Value((890.0 + r4_104614)), Value(i_104612), side8_104613}; call(G.hash_268, undefined, t246967, uint32_t(4)); })}; call(G.mix3_265, undefined, t246966, uint32_t(3)); })})}; invoke(t246962, NM(2), SITE(156984), t246963, uint32_t(1)); }); });
}
} }
}
} }
return n3_104588;
}
// farSpot 150038
Value w17815(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_105461 = c[0]; Value e_105462 = c[1]; 
Value T6_105463 = get(self, NM(1565), SITE(159061));
if ((!equal(get(q2_105461, NM(220), SITE(159062)), T6_105463) || ({ Value t249370 = get(q2_105461, NM(461), SITE(159063)); !equal(t249370, get(T6_105463, NM(461), SITE(159064))); }))) {
{
Value p_105464 = ({ const Value t249371 = T6_105463; ({ const Value t249372[] = {get(q2_105461, NM(481), SITE(159065)), Value(object())}; invoke(t249371, NM(81), SITE(159066), t249372, uint32_t(2)); }); }); Value l_105465 = ({ const Value t249373 = T6_105463; ({ const Value t249374[] = {p_105464, get(q2_105461, NM(481), SITE(159067)), Value((30.0 - num(get(q2_105461, NM(522), SITE(159068)))))}; invoke(t249373, NM(2467), SITE(159069), t249374, uint32_t(3)); }); });
(void)({ const Value t249375 = T6_105463; set(q2_105461, NM(220), t249375, SITE(159070)); t249375; });
(void)({ const Value t249376 = get(T6_105463, NM(461), SITE(159071)); set(q2_105461, NM(461), t249376, SITE(159072)); t249376; });
(void)({ const Value t249377 = get(p_105464, NM(60), SITE(159073)); set(q2_105461, NM(60), t249377, SITE(159074)); t249377; });
(void)({ const Value t249379 = ({ Value t249378 = get(p_105464, NM(7), SITE(159075)); add(t249378, element(l_105465, 0.0)); }); set(q2_105461, NM(7), t249379, SITE(159076)); t249379; });
(void)({ const Value t249381 = ({ Value t249380 = get(p_105464, NM(522), SITE(159077)); add(t249380, element(l_105465, 1.0)); }); set(q2_105461, NM(1412), t249381, SITE(159078)); t249381; });
if (truthy(get(q2_105461, NM(212), SITE(159079)))) {
{
double R6_105466 = Jmax(400.0, (({ Value t249382 = get(q2_105461, NM(322), SITE(159080)); (num(t249382) - num(get(q2_105461, NM(321), SITE(159081)))); }) * 0.4)); Value A3_105467 = ({ const Value t249383 = T6_105463; ({ const Value t249384[] = {Value((num(get(q2_105461, NM(481), SITE(159082))) - R6_105466)), Value(object())}; invoke(t249383, NM(81), SITE(159083), t249384, uint32_t(2)); }); }); Value B14_105468 = ({ const Value t249385 = T6_105463; ({ const Value t249386[] = {add(get(q2_105461, NM(481), SITE(159084)), Value(R6_105466)), Value(object())}; invoke(t249385, NM(81), SITE(159085), t249386, uint32_t(2)); }); }); double a2_105469 = ({ const double t249390 = ({ double t249389 = ({ Value t249387 = get(B14_105468, NM(7), SITE(159086)); (num(t249387) - num(get(A3_105467, NM(7), SITE(159087)))); }); std::atan2(t249389, ({ Value t249388 = get(A3_105467, NM(522), SITE(159088)); (num(t249388) - num(get(B14_105468, NM(522), SITE(159089)))); })); }); set(q2_105461, NM(60), Value(t249390), SITE(159090)); t249390; });
double far8_105470 = 0.0;
{ double e2_105472 = (-1.0);
for (; (e2_105472 <= 1.0); (void)(e2_105472 = (e2_105472 + 0.1))) {
{
Value w_105473 = ({ const Value t249392 = T6_105463; ({ const Value t249393[] = {({ Value t249394 = get(q2_105461, NM(481), SITE(159091)); add(t249394, Value((e2_105472 * R6_105466))); }), Value(object())}; invoke(t249392, NM(81), SITE(159092), t249393, uint32_t(2)); }); });
(void)(far8_105470 = ({ double t249398 = far8_105470; Jmin(t249398, ({ double t249397 = (({ Value t249395 = get(w_105473, NM(7), SITE(159093)); (num(t249395) - num(get(p_105464, NM(7), SITE(159094)))); }) * std::cos(a2_105469)); (t249397 + (({ Value t249396 = get(w_105473, NM(522), SITE(159095)); (num(t249396) - num(get(p_105464, NM(522), SITE(159096)))); }) * std::sin(a2_105469))); })); }));
}
} }
double o_105471 = ({ double t249399 = (30.0 - num(get(q2_105461, NM(522), SITE(159097)))); Jmin(t249399, (far8_105470 - 300.0)); });
(void)({ const Value t249400 = add(get(p_105464, NM(7), SITE(159098)), Value((std::cos(a2_105469) * o_105471))); set(q2_105461, NM(7), t249400, SITE(159099)); t249400; });
(void)({ const Value t249401 = add(get(p_105464, NM(522), SITE(159100)), Value((std::sin(a2_105469) * o_105471))); set(q2_105461, NM(1412), t249401, SITE(159101)); t249401; });
}
}
}
}
return listed({Value(({ Value t249402 = get(q2_105461, NM(7), SITE(159102)); (num(t249402) - num(element(e_105462, 0.0))); })), Value(({ Value t249403 = get(q2_105461, NM(552), SITE(159103)); (num(t249403) - num(element(e_105462, 1.0))); })), Value(({ Value t249404 = get(q2_105461, NM(1412), SITE(159104)); (num(t249404) - num(element(e_105462, 2.0))); }))});
}
// function 151543
Value w17937(const Call& c) { (void)c;     Value p_106243 = c[0]; 
return element(p_106243, 0.0);
}
// constructor 152334
Value w17995(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)superCall(self, c.fn, nullptr, uint32_t(0), fresh);
(void)({ const double t251570 = 2.0; set(self, NM(677), Value(t251570), SITE(160834)); t251570; });
(void)({ const Value t251571 = Value(object()); set(self, NM(1294), t251571, SITE(160835)); t251571; });
(void)({ const Value t251572 = Value(array()); set(self, NM(200), t251572, SITE(160836)); t251572; });
(void)({ const Value t251573 = made(SHAPE(2459), {Value(1.0), Value(0.0), Value(0.36), Value(0.0), Value(0.0)}); set(self, NM(1464), t251573, SITE(160837)); t251573; });
(void)({ const Value t251574 = Value(object()); set(self, NM(2069), t251574, SITE(160838)); t251574; });
(void)({ const Value t251576 = ({ const Value t251575[] = {Value(6.0)}; construct(global(NM(205), SITE(160839)), t251575, uint32_t(1)); }); set(self, NM(3461), t251576, SITE(160840)); t251576; });
(void)({ const Value t251577 = listed({Value(0.0), Value(0.0)}); set(self, NM(855), t251577, SITE(160841)); t251577; });
(void)({ const Value t251578 = construct(G.Rubber_4869, nullptr, uint32_t(0)); set(self, NM(1972), t251578, SITE(160842)); t251578; });
(void)({ const double t251581 = ({ const double t251580 = ({ const double t251579 = 0.0; set(self, NM(610), Value(t251579), SITE(160843)); t251579; }); set(self, NM(271), Value(t251580), SITE(160844)); t251580; }); set(self, NM(295), Value(t251581), SITE(160845)); t251581; });
(void)({ const Value t251582 = null; set(self, NM(1512), t251582, SITE(160846)); t251582; });
(void)({ const Value t251583 = construct(G.Heat_5021, nullptr, uint32_t(0)); set(self, NM(2540), t251583, SITE(160847)); t251583; });
(void)({ const Value t251584 = made(SHAPE(2460), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(true)}); set(self, NM(2040), t251584, SITE(160848)); t251584; });
(void)({ const Value t251585 = null; set(self, NM(3463), t251585, SITE(160849)); t251585; });
(void)({ const double t251586 = 0.0; set(self, NM(166), Value(t251586), SITE(160850)); t251586; });
(void)({ const double t251587 = 0.0; set(self, NM(296), Value(t251587), SITE(160851)); t251587; });
(void)({ const double t251588 = 0.0; set(self, NM(507), Value(t251588), SITE(160852)); t251588; });
(void)({ const double t251589 = (-0.5); set(self, NM(505), Value(t251589), SITE(160853)); t251589; });
(void)({ const Value t251590 = Value(object()); set(self, NM(219), t251590, SITE(160854)); t251590; });
(void)({ const Value t251591 = null; set(self, NM(3756), t251591, SITE(160855)); t251591; });
(void)({ const double t251592 = 0.0; set(self, NM(3757), Value(t251592), SITE(160856)); t251592; });
(void)({ const Value t251593 = self; invoke(t251593, NM(2665), SITE(160857), nullptr, uint32_t(0)); });
return self;
}
// towing 153091
Value w18051(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_106818 = c[0]; 
Value g_106819 = get(self, NM(3463), SITE(162125)); Value m3_106820 = get(self, NM(1785), SITE(162126));
if (!truthy(get(self, NM(2270), SITE(162127)))) {
{
if (((({ Value t253145 = get(m3_106820, NM(7), SITE(162128)); less(t253145, Value((num(({ Value t253144 = get(self, NM(321), SITE(162129)); add(t253144, get(g_106819, NM(394), SITE(162130))); })) - 6.0)), 1); }) || less(get(self, NM(1326), SITE(162131)), Value(0.02), 1)) || equal(get(self, NM(83), SITE(162132)), TX(529)))) {
return undefined;
}
(void)({ const Value t253147 = made(SHAPE(2477), {Value(0.0), Value((num(({ Value t253146 = get(self, NM(321), SITE(162133)); add(t253146, get(g_106819, NM(394), SITE(162134))); })) - 32.0)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2270), t253147, SITE(162135)); t253147; });
}
}
Value r4_106821 = get(self, NM(2270), SITE(162136)); double gap3_106822 = ({ double t253149 = (num(({ Value t253148 = get(self, NM(321), SITE(162137)); add(t253148, get(g_106819, NM(394), SITE(162138))); })) - 0.55); (t253149 - num(get(r4_106821, NM(7), SITE(162139)))); });
(void)({ const Value t253150 = r4_106821; const Value t253152 = get(t253150, NM(174), SITE(162140)); const Value t253153 = add(t253152, dt_106818); set(t253150, NM(174), t253153, SITE(162141)); t253153; });
(void)({ const Value t253154 = r4_106821; const Value t253156 = get(t253154, NM(186), SITE(162142)); const Value t253157 = add(t253156, dt_106818); set(t253154, NM(186), t253157, SITE(162143)); t253157; });
if (equal(get(r4_106821, NM(103), SITE(162144)), Value(0.0))) {
{
(void)({ const Value t253158 = r4_106821; const Value t253160 = get(t253158, NM(296), SITE(162145)); const Value t253161 = add(t253160, ({ const Value t253162[] = {Value((Jmin(5.5, std::sqrt(Jmax(0.0, (1.8 * gap3_106822)))) - num(get(r4_106821, NM(296), SITE(162146))))), Value(((-3.0) * num(dt_106818))), Value((1.4 * num(dt_106818)))}; call(G.clamp20_5027, undefined, t253162, uint32_t(3)); })); set(t253158, NM(296), t253161, SITE(162147)); t253161; });
if (((gap3_106822 < 0.03) || (less(get(r4_106821, NM(296), SITE(162148)), Value(0.02), 0) && less(get(r4_106821, NM(174), SITE(162149)), Value(3.0), 1)))) {
{
(void)({ const double t253163 = 1.0; set(r4_106821, NM(103), Value(t253163), SITE(162150)); t253163; });
(void)({ const double t253165 = ({ const double t253164 = 0.0; set(r4_106821, NM(296), Value(t253164), SITE(162151)); t253164; }); set(r4_106821, NM(186), Value(t253165), SITE(162152)); t253165; });
}
}
}
} else {
if (equal(get(r4_106821, NM(103), SITE(162153)), Value(1.0))) {
{
(void)({ const Value t253167 = ({ const Value t253166[] = {Value((num(get(r4_106821, NM(186), SITE(162154))) / 1.4))}; call(G.ease10_5029, undefined, t253166, uint32_t(1)); }); set(r4_106821, NM(3821), t253167, SITE(162155)); t253167; });
if (less(get(r4_106821, NM(186), SITE(162156)), Value(1.8), 1)) {
{
(void)({ const double t253168 = 2.0; set(r4_106821, NM(103), Value(t253168), SITE(162157)); t253168; });
(void)({ const double t253169 = 0.0; set(r4_106821, NM(186), Value(t253169), SITE(162158)); t253169; });
}
}
}
} else {
if (equal(get(r4_106821, NM(103), SITE(162159)), Value(2.0))) {
{
(void)({ const Value t253171 = ({ const Value t253170[] = {Value((num(get(r4_106821, NM(186), SITE(162160))) / 2.2))}; call(G.ease10_5029, undefined, t253170, uint32_t(1)); }); set(r4_106821, NM(145), t253171, SITE(162161)); t253171; });
if (less(get(r4_106821, NM(186), SITE(162162)), Value(2.8), 1)) {
(void)({ const double t253172 = 3.0; set(r4_106821, NM(103), Value(t253172), SITE(162163)); t253172; });
}
}
} else {
{
(void)({ const double t253174 = Jmax((-6.0), ({ Value t253173 = get(r4_106821, NM(296), SITE(162164)); (num(t253173) - (0.7 * num(dt_106818))); })); set(r4_106821, NM(296), Value(t253174), SITE(162165)); t253174; });
(void)({ const Value t253175 = r4_106821; const Value t253177 = get(t253175, NM(1580), SITE(162166)); const Value t253178 = add(t253177, Value((num(get(r4_106821, NM(296), SITE(162167))) * num(dt_106818)))); set(t253175, NM(1580), t253178, SITE(162168)); t253178; });
}
}
}
}
(void)({ const Value t253179 = r4_106821; const Value t253181 = get(t253179, NM(7), SITE(162169)); const Value t253182 = add(t253181, Value((num(get(r4_106821, NM(296), SITE(162170))) * num(dt_106818)))); set(t253179, NM(7), t253182, SITE(162171)); t253182; });
(void)({ const Value t253183 = r4_106821; const Value t253185 = get(t253183, NM(4), SITE(162172)); const Value t253186 = add(t253185, Value(((num(get(r4_106821, NM(296), SITE(162173))) * num(dt_106818)) / 0.42))); set(t253183, NM(4), t253186, SITE(162174)); t253186; });
return undefined;
}
// warm14 154847
Value w18152(const Call& c) { Globals& G = *now_; (void)c;     Value worker_107763 = c[0]; 
(void)({ const Value t255535 = G.GL2_4859; invoke(t255535, NM(743), SITE(164317), nullptr, uint32_t(0)); });
if (truthy(worker_107763)) {
(void)call(G.warm13_4795, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// read5 156006
Value w18264(const Call& c) { (void)c;     Value k_108305 = c[0]; Value d_108306 = c[1]; 
{ try {
return ({ const Value t257431 = ({ const Value t257427 = global(NM(2615), SITE(166269)); ({ const Value t257428[] = {({ const Value t257429 = global(NM(3882), SITE(166270)); ({ const Value t257430[] = {k_108305}; invoke(t257429, NM(3883), SITE(166271), t257430, uint32_t(1)); }); })}; invoke(t257427, NM(3884), SITE(166272), t257428, uint32_t(1)); }); }); !t257431.none() ? t257431 : d_108306; });
}
 catch (Thrown& t257426) { (void)t257426; 
return d_108306;
} }
}
// asked4 156741
Value w18366(const Call& c) { Globals& G = *now_; (void)c;      
Value n3_108550 = call(G.friend_5189, undefined, nullptr, uint32_t(0));
return ({ const bool t258196 = (!!truthy(n3_108550) && !G.coming_5187); !t258196 ? Value(t258196) : ({ const Value t258195 = n3_108550; invoke(t258195, NM(1763), SITE(167036), nullptr, uint32_t(0)); }); });
}
// clamp24 156764
Value w18368(const Call& c) { (void)c;     Value x_108552 = c[0]; Value t258199 = c[1]; if (t258199.undef()) t258199 = Value(0.0); Value a2_108553 = t258199; Value t258200 = c[2]; if (t258200.undef()) t258200 = Value(1.0); Value b_108554 = t258200; 
return (less(x_108552, a2_108553, 0) ? a2_108553 : (less(x_108552, b_108554, 1) ? b_108554 : x_108552));
}
// alone 157232
Value w18396(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_108654 = c[0]; 
if (!truthy(get(self, NM(450), SITE(167343)))) {
return undefined;
}
Value H7_108655 = get(self, NM(552), SITE(167344));
(void)({ const bool t258528 = false; set(self, NM(450), Value(t258528), SITE(167345)); t258528; });
(void)({ const Value t258529 = why_108654; set(self, NM(2307), t258529, SITE(167346)); t258529; });
(void)({ const bool t258530 = true; set(self, NM(2428), Value(t258530), SITE(167347)); t258530; });
if (!truthy(H7_108655)) {
return undefined;
}
for (Walk t258531(({ const Value t258532 = get(H7_108655, NM(200), SITE(167348)); invoke(t258532, NM(74), SITE(167349), nullptr, uint32_t(0)); })); t258531.next();) { Value b_108656 = t258531.now();
if ((equal(get(b_108656, NM(507), SITE(167350)), null) && !truthy(get(b_108656, NM(143), SITE(167351))))) {
{
(void)({ const Value t258533 = H7_108655; ({ const Value t258534[] = {b_108656}; invoke(t258533, NM(1591), SITE(167352), t258534, uint32_t(1)); }); });
(void)({ const Value t258535 = get(b_108656, NM(91), SITE(167353)); set(self, NM(441), t258535, SITE(167354)); t258535; });
}
}
}
for (Walk t258536(({ const Value t258537 = get(H7_108655, NM(3933), SITE(167355)); invoke(t258537, NM(74), SITE(167356), nullptr, uint32_t(0)); })); t258536.next();) { Value b_108657 = t258536.now();
(void)({ const Value t258538 = H7_108655; ({ const Value t258539[] = {b_108657}; invoke(t258538, NM(1591), SITE(167357), t258539, uint32_t(1)); }); });
}
(void)({ Value t258541; t258541 = ({ const Value t258542 = get(H7_108655, NM(1195), SITE(167358)); const Value t258543 = get(t258542, NM(1591), SITE(167359)); if (t258543.none()) goto L258540; call(t258543, t258542, nullptr, uint32_t(0)); }); L258540: t258541; });
if ((!equal(get(get(H7_108655, NM(219), SITE(167360)), NM(1913), SITE(167361)), TX(2897)) && !equal(get(get(H7_108655, NM(219), SITE(167362)), NM(1913), SITE(167363)), TX(2896)))) {
{
if ((!equal(get(self, NM(3917), SITE(167364)), null) && ({ double t258545 = ({ Value t258544 = get(self, NM(3917), SITE(167365)); (num(t258544) - num(get(get(self, NM(153), SITE(167366)), NM(2227), SITE(167367)))); }); (t258545 > G.LATE4_5223); }))) {
(void)({ const Value t258546 = null; set(self, NM(3917), t258546, SITE(167368)); t258546; });
}
}
}
return undefined;
}
// leave 157249
Value w18397(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(450), SITE(167369)))) {
return undefined;
}
(void)({ const Value t258547 = self; ({ const Value t258548[] = {get(G.SAY4_5216, NM(3925), SITE(167370))}; invoke(t258547, NM(1182), SITE(167371), t258548, uint32_t(1)); }); });
(void)({ const bool t258549 = false; set(self, NM(450), Value(t258549), SITE(167372)); t258549; });
return undefined;
}
// step 157600
Value w18423(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_108750 = c[0]; 
Value dt_108751 = ({ const Value t258833[] = {({ const Value t258834 = get(o_108750, NM(2648), SITE(167618)); truthy(t258834) ? t258834 : Value(0.0); }), Value(0.0), Value(0.25)}; call(G.clamp26_5252, undefined, t258833, uint32_t(3)); });
(void)({ const Value t258835 = null; set(self, NM(1080), t258835, SITE(167619)); t258835; });
(void)({ const double t258836 = 0.0; set(self, NM(2065), Value(t258836), SITE(167620)); t258836; });
if (!less(dt_108751, Value(0.0), 1)) {
return self;
}
double n3_108752 = std::ceil((num(dt_108751) / G.STEP14_5261)); double h4_108753 = (num(dt_108751) / n3_108752);
Value scrub3_108754 = Value(0.0); double slip3_108755 = 0.0; double use_108756 = 0.0;
{ double i_108757 = 0.0;
for (; (i_108757 < n3_108752); (i_108757 = (i_108757 + 1.0))) {
{
if (truthy(get(self, NM(710), SITE(167621)))) {
(void)({ const Value t258838[] = {self, Value(h4_108753), o_108750}; call(G.roll5_8235, undefined, t258838, uint32_t(3)); });
} else {
(void)({ const Value t258839 = self; ({ const Value t258840[] = {Value(h4_108753), o_108750}; invoke(t258839, NM(1315), SITE(167622), t258840, uint32_t(2)); }); });
}
(void)(scrub3_108754 = ({ Value t258841 = scrub3_108754; add(t258841, get(self, NM(1546), SITE(167623))); }));
(void)(slip3_108755 = ({ double t258842 = slip3_108755; Jmax(t258842, num(get(self, NM(219), SITE(167624)))); }));
(void)(use_108756 = ({ double t258843 = use_108756; Jmax(t258843, num(get(self, NM(855), SITE(167625)))); }));
}
} }
(void)({ const double t258844 = (num(scrub3_108754) / n3_108752); set(self, NM(1546), Value(t258844), SITE(167626)); t258844; });
(void)({ const double t258845 = use_108756; set(self, NM(855), Value(t258845), SITE(167627)); t258845; });
(void)({ const Value t258846 = self; const Value t258848 = get(t258846, NM(2222), SITE(167628)); const Value t258849 = add(t258848, Value(({ double t258853 = ({ double t258850 = slip3_108755; (t258850 - num(get(self, NM(2222), SITE(167629)))); }); (t258853 * (1.0 - std::exp(({ double t258852 = (-num(dt_108751)); (t258852 / (({ double t258851 = slip3_108755; less(Value(t258851), get(self, NM(2222), SITE(167630)), 1); }) ? 0.07 : 0.16)); })))); }))); set(t258846, NM(2222), t258849, SITE(167631)); t258849; });
if ((less(get(self, NM(2222), SITE(167632)), Value(0.004), 0) && !truthy(slip3_108755))) {
(void)({ const double t258854 = 0.0; set(self, NM(2222), Value(t258854), SITE(167633)); t258854; });
}
return self;
}
// longer2 157903
Value w18442(const Call& c) { Globals& G = *now_; (void)c;     Value metres_108867 = c[0]; Value i_108868 = c[1]; 
return (truthy(({ const Value t259215[] = {i_108868}; call(G.bike_5291, undefined, t259215, uint32_t(1)); })) ? Value(0.0) : ({ const Value t259214[] = {Value(((num(metres_108867) - 8000.0) / 11000.0)), Value(0.0), Value(1.2)}; call(G.clamp4_264, undefined, t259214, uint32_t(3)); }));
}
// highY 158035
Value w18459(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_108910 = c[0]; 
return Value((({ Value t259300 = element(get(get(self, NM(1565), SITE(168014)), NM(12), SITE(168015)), k_108910); (num(t259300) - (num(get(self, NM(4), SITE(168016))) / 2.0)); }) - 0.1));
}
// tap 158752
Value w18520(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_109237 = c[0]; 
Value n3_109238 = get(self, NM(1400), SITE(168940)); const Value t260187 = listOf(({ const Value t260185 = v_109237; ({ const Value t260186[] = {TX(115)}; invoke(t260185, NM(20), SITE(168941), t260186, uint32_t(1)); }); })); Value k_109239 = element(t260187, 0.0); Value i_109240 = element(t260187, 1.0); Value q2_109241 = tail(t260187, 2); Value name_109242 = ({ const Value t260188 = q2_109241; ({ const Value t260189[] = {TX(115)}; invoke(t260188, NM(17), SITE(168942), t260189, uint32_t(1)); }); });
if (equal(k_109239, TX(5031))) {
return ({ const Value t260190 = self; invoke(t260190, NM(101), SITE(168943), nullptr, uint32_t(0)); });
}
if (equal(k_109239, TX(272))) {
{
if (truthy(n3_109238)) {
{
(void)({ const Value t260191 = TX(2); set(self, NM(3961), t260191, SITE(168944)); t260191; });
if (equal(get(self, NM(2537), SITE(168945)), TX(14299))) {
(void)({ const Value t260192 = n3_109238; invoke(t260192, NM(2428), SITE(168946), nullptr, uint32_t(0)); });
} else {
{
(void)({ const Value t260193 = n3_109238; invoke(t260193, NM(3965), SITE(168947), nullptr, uint32_t(0)); });
(void)({ const Value t260194 = n3_109238; ({ const Value t260195[] = {Value(true)}; invoke(t260194, NM(2194), SITE(168948), t260195, uint32_t(1)); }); });
}
}
}
} else {
(void)({ const Value t260196 = self; invoke(t260196, NM(1148), SITE(168949), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (!truthy(n3_109238)) {
return undefined;
}
if ((equal(k_109239, TX(14302)) || equal(k_109239, TX(3059)))) {
return ({ ({ const Value t260197 = n3_109238; ({ const Value t260198[] = {Value(equal(k_109239, TX(14302)))}; invoke(t260197, NM(2137), SITE(168950), t260198, uint32_t(1)); }); }); undefined; });
}
if (equal(k_109239, TX(278))) {
return ({ ({ const double t260199 = num(i_109240); set(self, NM(255), Value(t260199), SITE(168951)); t260199; }); undefined; });
}
if (equal(k_109239, TX(14303))) {
{
Value l_109243 = get(n3_109238, NM(450), SITE(168952)); Value at19_109244 = (equal(element(l_109243, num(i_109240)), name_109242) ? Value(num(i_109240)) : ({ const Value t260200 = l_109243; ({ const Value t260201[] = {name_109242}; invoke(t260200, NM(229), SITE(168953), t260201, uint32_t(1)); }); }));
if (truthy(({ const bool t260204 = less(at19_109244, Value(0.0), 3); !t260204 ? Value(t260204) : ({ const Value t260202 = n3_109238; ({ const Value t260203[] = {at19_109244}; invoke(t260202, NM(3969), SITE(168954), t260203, uint32_t(1)); }); }); }))) {
(void)({ const Value t260205 = name_109242; set(self, NM(3961), t260205, SITE(168955)); t260205; });
}
}
}
return undefined;
}
// function 159706
Value w18608(const Call& c) { (void)c;   const Value c2_109536 = c.fn->held_()[0];  Value x_109541 = c[0]; 
return Value(!equal(x_109541, get(c2_109536, NM(80), SITE(170277))));
}
// function 159729
Value w18616(const Call& c) { (void)c;   const Value v3_109567 = c.fn->held_()[0];  Value o_109568 = c[0]; 
return Value(equal(element(o_109568, 0.0), v3_109567));
}
// function 160133
Value w18713(const Call& c) { Globals& G = *now_; (void)c;     Value e_109759 = c[0]; 
return Value(({ double t262513 = ({ double t262510 = ({ Value t262507 = ({ const Value t262505[] = {e_109759, TX(12805), TX(14447), TX(14445), TX(1950)}; call(G.at16_5353, undefined, t262505, uint32_t(5)); }); (num(t262507) * (truthy(({ const Value t262506 = get(e_109759, NM(1449), SITE(171123)); truthy(t262506) ? t262506 : Value(less(get(e_109759, NM(542), SITE(171124)), Value(0.1), 1)); })) ? 1.4 : 0.1)); }); (t262510 * num(({ Value t262509 = ({ Value t262508 = get(e_109759, NM(549), SITE(171125)); add(t262508, get(e_109759, NM(426), SITE(171126))); }); add(t262509, Value((0.5 * num(get(e_109759, NM(502), SITE(171127)))))); }))); }); (t262513 * num(({ const Value t262511 = e_109759; ({ const Value t262512[] = {Value(95.0), Value(255.0)}; invoke(t262511, NM(652), SITE(171128), t262512, uint32_t(2)); }); }))); }));
}
// function 160242
Value w18815(const Call& c) { Globals& G = *now_; (void)c;     Value e_109861 = c[0]; 
return Value((({ double t263260 = ({ Value t263256 = ({ const Value t263253[] = {e_109861, TX(2230), TX(13074), TX(14452), TX(14481), TX(13105), TX(2102)}; call(G.at16_5353, undefined, t263253, uint32_t(7)); }); (num(t263256) * num(add(({ const Value t263254 = e_109861; ({ const Value t263255[] = {Value(1600.0)}; invoke(t263254, NM(450), SITE(171458), t263255, uint32_t(1)); }); }), Value(0.4)))); }); (t263260 * num(({ Value t263259 = ({ const Value t263257[] = {e_109861, Value(6.0), Value(9.0)}; call(G.hours_5354, undefined, t263257, uint32_t(3)); }); add(t263259, Value((0.8 * num(({ const Value t263258[] = {e_109861, Value(15.5), Value(18.4)}; call(G.hours_5354, undefined, t263258, uint32_t(3)); }))))); }))); }) * 0.8));
}
// function 160377
Value w18890(const Call& c) { (void)c;     Value e_109944 = c[0]; 
return Value((({ double t263593 = ({ double t263590 = ({ Value t263587 = ({ const Value t263585 = e_109944; ({ const Value t263586[] = {TX(2056)}; invoke(t263585, NM(81), SITE(171620), t263586, uint32_t(1)); }); }); (num(t263587) * (equal(get(e_109944, NM(104), SITE(171621)), TX(56)) ? 1.0 : 0.3)); }); (t263590 * num(({ const Value t263588 = e_109944; ({ const Value t263589[] = {Value((-2.0)), Value(3.0)}; invoke(t263588, NM(624), SITE(171622), t263589, uint32_t(2)); }); }))); }); (t263593 * num(add(({ const Value t263591 = e_109944; ({ const Value t263592[] = {Value(30.0), Value(190.0)}; invoke(t263591, NM(652), SITE(171623), t263592, uint32_t(2)); }); }), Value(0.1)))); }) * 0.8));
}
// function 160388
Value w18901(const Call& c) { (void)c;     Value e_109955 = c[0]; 
return Value((({ Value t263674 = ({ const Value t263670 = e_109955; ({ const Value t263671[] = {TX(571)}; invoke(t263670, NM(81), SITE(171658), t263671, uint32_t(1)); }); }); (num(t263674) * num(({ const Value t263672 = e_109955; ({ const Value t263673[] = {Value((-5.0)), Value(0.0)}; invoke(t263672, NM(624), SITE(171659), t263673, uint32_t(2)); }); }))); }) * 1.3));
}
// function 160391
Value w18904(const Call& c) { (void)c;     Value e_109958 = c[0]; 
return Value((({ double t263694 = ({ Value t263691 = get(e_109958, NM(1751), SITE(171668)); (num(t263691) * num(({ Value t263690 = ({ Value t263689 = get(e_109958, NM(549), SITE(171669)); add(t263689, get(e_109958, NM(426), SITE(171670))); }); add(t263690, Value((0.3 * num(get(e_109958, NM(502), SITE(171671)))))); }))); }); (t263694 * num(({ const Value t263692 = e_109958; ({ const Value t263693[] = {Value(120.0), Value(190.0)}; invoke(t263692, NM(652), SITE(171672), t263693, uint32_t(2)); }); }))); }) * 1.6));
}
// function 160474
Value w18981(const Call& c) { (void)c;     Value e_110035 = c[0]; 
return Value(({ double t264220 = ({ Value t264217 = ({ const Value t264214 = e_110035; ({ const Value t264215[] = {TX(2056), TX(3654), TX(1968)}; invoke(t264214, NM(81), SITE(171966), t264215, uint32_t(3)); }); }); (num(t264217) * num(({ Value t264216 = get(e_110035, NM(549), SITE(171967)); add(t264216, Value((0.6 * num(get(e_110035, NM(426), SITE(171968)))))); }))); }); (t264220 * num(({ const Value t264218 = e_110035; ({ const Value t264219[] = {Value(118.0), Value(225.0), Value(8.0)}; invoke(t264218, NM(652), SITE(171969), t264219, uint32_t(3)); }); }))); }));
}
// function 160477
Value w18984(const Call& c) { Globals& G = *now_; (void)c;     Value e_110038 = c[0]; 
return Value((({ Value t264249 = ({ const Value t264240 = e_110038; ({ const Value t264241[] = {TX(600), TX(2056)}; invoke(t264240, NM(81), SITE(171981), t264241, uint32_t(2)); }); }); (num(t264249) * ({ double t264248 = ({ Value t264244 = ({ const Value t264242[] = {get(e_110038, NM(633), SITE(171982)), Value(5.7), Value(5.95)}; call(G.up4_5373, undefined, t264242, uint32_t(3)); }); (num(t264244) * (1.0 - num(({ const Value t264243[] = {get(e_110038, NM(633), SITE(171983)), Value(6.4), Value(6.7)}; call(G.up4_5373, undefined, t264243, uint32_t(3)); })))); }); (t264248 + ({ Value t264247 = ({ const Value t264245[] = {get(e_110038, NM(633), SITE(171984)), Value(17.2), Value(17.5)}; call(G.up4_5373, undefined, t264245, uint32_t(3)); }); (num(t264247) * (1.0 - num(({ const Value t264246[] = {get(e_110038, NM(633), SITE(171985)), Value(18.6), Value(18.9)}; call(G.up4_5373, undefined, t264246, uint32_t(3)); })))); })); })); }) * 2.5));
}
// function 160499
Value w19009(const Call& c) { Globals& G = *now_; (void)c;     Value e_110063 = c[0]; 
return Value(({ double t264440 = ({ double t264437 = ({ Value t264435 = ({ const Value t264432 = e_110063; ({ const Value t264433[] = {Value(140.0), Value(300.0)}; invoke(t264432, NM(652), SITE(172083), t264433, uint32_t(2)); }); }); (num(t264435) * num(({ Value t264434 = get(e_110063, NM(549), SITE(172084)); add(t264434, Value((0.7 * num(get(e_110063, NM(426), SITE(172085)))))); }))); }); (t264437 * num(({ const Value t264436[] = {get(e_110063, NM(608), SITE(172086)), Value(12.0), Value(18.0)}; call(G.up4_5373, undefined, t264436, uint32_t(3)); }))); }); (t264440 * num(({ const Value t264438 = e_110063; ({ const Value t264439[] = {TX(14440), TX(486), TX(608), TX(26)}; invoke(t264438, NM(81), SITE(172087), t264439, uint32_t(4)); }); }))); }));
}
// function 160501
Value w19015(const Call& c) { (void)c;     Value e_110069 = c[0]; 
return Value((({ Value t264478 = ({ Value t264475 = ({ double t264474 = (0.35 * num(get(e_110069, NM(502), SITE(172104)))); add(Value(t264474), get(e_110069, NM(426), SITE(172105))); }); add(t264475, get(e_110069, NM(549), SITE(172106))); }); (num(t264478) * num(({ const Value t264476 = e_110069; ({ const Value t264477[] = {TX(3654), TX(600), TX(34), TX(633), TX(486)}; invoke(t264476, NM(81), SITE(172107), t264477, uint32_t(5)); }); }))); }) * 0.9));
}
// function 161236
Value w19114(const Call& c) { (void)c;     Value v_110415 = c[0]; 
return made(SHAPE(2617), {get(get(v_110415, NM(124), SITE(173354)), NM(296), SITE(173355)), get(get(v_110415, NM(124), SITE(173356)), NM(4105), SITE(173357))});
}
// function 161367
Value w19133(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value all6_110483 = c.fn->held_()[0]; const Value what_110477 = c.fn->held_()[1];  Value k2_110489 = c[0]; 
return Value((less(lengthOf(all6_110483, SITE(173617)), Value(2.0), 0) || !equal(k2_110489, ({ Value t266123; t266123 = ({ const Value t266124 = get(self, NM(2131), SITE(173618)); if (t266124.none()) goto L266122; element(t266124, what_110477); }); L266122: t266123; }))));
}
// function 161641
Value w19161(const Call& c) { (void)c;   const Value g_110594 = c.fn->held_()[0]; const Value s2_110593 = c.fn->held_()[1];   
{ try {
(void)({ const Value t266524 = g_110594; invoke(t266524, NM(3903), SITE(173997), nullptr, uint32_t(0)); });
(void)({ const Value t266525 = s2_110593; invoke(t266525, NM(3903), SITE(173998), nullptr, uint32_t(0)); });
}
 catch (Thrown& t266523) { (void)t266523; 
} }
return undefined;
}
// make6 162163
Value f19213(double sec7_110839, Value f3_110840, Value c2_110818) { 
double n3_110841 = double(i32((num(get(c2_110818, NM(4157), SITE(174793))) * sec7_110839)) | i32(0.0)); double h4_110842 = double(i32((num(get(c2_110818, NM(4157), SITE(174794))) * 0.4)) | i32(0.0)); Value b_110843 = ({ const Value t267338 = c2_110818; ({ const Value t267339[] = {Value(2.0), Value(n3_110841), get(c2_110818, NM(4157), SITE(174795))}; invoke(t267338, NM(4158), SITE(174796), t267339, uint32_t(3)); }); });
{ double ch2_110845 = 0.0;
for (; (ch2_110845 < 2.0); (ch2_110845 = (ch2_110845 + 1.0))) {
{
Value x_110846 = ({ const Value t267341 = b_110843; ({ const Value t267342[] = {Value(ch2_110845)}; invoke(t267341, NM(4159), SITE(174797), t267342, uint32_t(1)); }); });
(void)({ const Value t267343[] = {x_110846, Value(n3_110841)}; call(f3_110840, undefined, t267343, uint32_t(2)); });
{ double i_110847 = 0.0;
for (; (i_110847 < h4_110842); (i_110847 = (i_110847 + 1.0))) {
{
double w_110848 = (i_110847 / h4_110842);
(void)({ double t267347 = i_110847; ({ const double t267346 = ({ double t267345 = (num(element(x_110846, i_110847)) * std::sqrt(w_110848)); (t267345 + (num(element(x_110846, ((n3_110841 - h4_110842) + i_110847))) * std::sqrt((1.0 - w_110848)))); }); put(x_110846, Value(t267347), Value(t267346)); t267346; }); });
}
} }
}
} }
Value s2_110844 = ({ const Value t267348 = c2_110818; invoke(t267348, NM(4066), SITE(174798), nullptr, uint32_t(0)); });
(void)({ const Value t267349 = b_110843; set(s2_110844, NM(1788), t267349, SITE(174799)); t267349; });
(void)({ const bool t267350 = true; set(s2_110844, NM(1153), Value(t267350), SITE(174800)); t267350; });
(void)({ const double t267351 = (sec7_110839 - 0.4); set(s2_110844, NM(4076), Value(t267351), SITE(174801)); t267351; });
(void)({ const Value t267352 = s2_110844; invoke(t267352, NM(1148), SITE(174802), nullptr, uint32_t(0)); });
return s2_110844;
}
// draw 164037
Value w19427(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_111713 = c[0]; Value light5_111714 = c[1]; 
if (!truthy(get(get(self, NM(103), SITE(176987)), NM(7), SITE(176988)))) {
return undefined;
}
if (!truthy(get(G.CHIP_48, NM(2066), SITE(176989)))) {
(void)({ Value t269976; t269976 = ({ const Value t269978 = ({ const Value t269977 = get(G.CHIP_48, NM(514), SITE(176990)); if (t269977.none()) goto L269975; get(t269977, NM(2428), SITE(176991)); }); if (t269978.none()) goto L269975; ({ const Value t269979[] = {Value(false)}; invoke(t269978, NM(2649), SITE(176992), t269979, uint32_t(1)); }); }); L269975: t269976; });
}
(void)({ Value t269981; t269981 = ({ const Value t269982 = get(self, NM(103), SITE(176993)); const Value t269983 = get(t269982, NM(2649), SITE(176994)); if (t269983.none()) goto L269980; ({ const Value t269984[] = {get(G.CHIP_48, NM(2066), SITE(176995))}; call(t269983, t269982, t269984, uint32_t(1)); }); }); L269980: t269981; });
{ Finally fin_269985([&] {
(void)({ Value t269987; t269987 = ({ const Value t269988 = get(self, NM(103), SITE(176996)); const Value t269989 = get(t269988, NM(101), SITE(176997)); if (t269989.none()) goto L269986; call(t269989, t269988, nullptr, uint32_t(0)); }); L269986: t269987; });
});
{
(void)({ const Value t269990 = self; ({ const Value t269991[] = {t_111713, light5_111714}; invoke(t269990, NM(193), SITE(176998), t269991, uint32_t(2)); }); });
}
}
return undefined;
}
// NTH 165028
Value w19558(const Call& c) { (void)c;     Value n3_112432 = c[0]; 
return add(n3_112432, ({ const Value t271668 = ({ Value t271667 = listed({TX(1277), TX(1118), TX(14633), TX(14634)}); element(t271667, (((Jmod(num(n3_112432), 100.0) > 10.0) && (Jmod(num(n3_112432), 100.0) < 14.0)) ? 0.0 : Jmod(num(n3_112432), 10.0))); }); truthy(t271668) ? t271668 : TX(1277); }));
}
// wish 165579
Value w19601(const Call& c) { (void)c;     Value D11_112588 = c[0]; Value side8_112589 = c[1]; Value over25_112590 = c[2]; Value hand7_112591 = c[3]; 
if (truthy(({ const bool t271980 = !truthy(D11_112588); t271980 ? Value(t271980) : get(D11_112588, NM(638), SITE(178775)); }))) {
return null;
}
if (truthy(({ const bool t271981 = less(side8_112589, Value(0.0), 0); !t271981 ? Value(t271981) : get(D11_112588, NM(610), SITE(178776)); }))) {
return Value(true);
}
if ((less(side8_112589, Value(0.0), 1) && !truthy(over25_112590))) {
{
if ((!truthy(get(D11_112588, NM(610), SITE(178777))) && (equal(get(get(D11_112588, NM(685), SITE(178778)), NM(754), SITE(178779)), TX(265)) || equal(get(get(D11_112588, NM(685), SITE(178780)), NM(754), SITE(178781)), TX(63))))) {
return Value(true);
}
if (truthy(({ const Value t271982 = get(D11_112588, NM(610), SITE(178782)); truthy(t271982) ? t271982 : hand7_112591; }))) {
return Value(false);
}
}
}
return null;
}
// stop2 166116
Value w19639(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value again4_112777 = c.fn->held_()[0]; const Value foot8_112772 = c.fn->held_()[1];   
(void)({ const Value t272729 = self; invoke(t272729, NM(478), SITE(179538), nullptr, uint32_t(0)); });
return ((less(again4_112777, Value(0.0), 1) && less(foot8_112772, Value(0.05), 0)) ? made(SHAPE(2704), {Value(0.0), Value(0.0), Value(false), listed({TX(5042)}), again4_112777}) : null);
}
// hold 167834
Value w19782(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value src_113413 = c[0]; Value x_113414 = c[1]; 
if (truthy(({ const bool t275003 = !truthy(x_113414); !t275003 ? Value(t275003) : get(self, NM(2653), SITE(181832)); }))) {
(void)({ const Value t275004 = get(self, NM(2653), SITE(181833)); ({ const Value t275005[] = {src_113413, Value(0.0)}; invoke(t275004, NM(737), SITE(181834), t275005, uint32_t(2)); }); });
}
if ((!truthy(get(self, NM(2540), SITE(181835))) && !truthy(get(self, NM(2651), SITE(181836))))) {
return Value(false);
}
(void)({ const Value t275009 = ({ const Value t275007 = self; Value t275006 = get(t275007, NM(2653), SITE(181837)); if (!truthy(t275006)) { t275006 = ({ const Value t275008[] = {self}; construct(G.Reins_5539, t275008, uint32_t(1)); }); set(t275007, NM(2653), t275006, SITE(181838)); } t275006; }); ({ const Value t275010[] = {src_113413, x_113414}; invoke(t275009, NM(737), SITE(181839), t275010, uint32_t(2)); }); });
return Value(true);
}
// function 168606
Value w19852(const Call& c) { (void)c;     Value a2_113847 = c[0]; Value b_113848 = c[1]; 
return add(a2_113847, b_113848);
}
// need3 168746
Value f19871(Box* L5_113906, Value x_113697) { 
return ({ const Value t276955 = L5_113906->v; ({ const Value t276956[] = {Value(function(w19872, "", 2, {x_113697}, 2)), Value((-7.0))}; invoke(t276955, NM(132), SITE(184216), t276956, uint32_t(2)); }); });
}
// constructor 170760
Value w20050(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_114699 = c[0]; Value track3_114700 = c[1]; 
Value q2_114701 = ({ const Value t279087 = f5451(get(p_114699, NM(532), SITE(186115))); set(self, NM(780), t279087, SITE(186116)); t279087; });
(void)({ const Value t279088[] = {self}; call(G.blank3_5655, undefined, t279088, uint32_t(1)); });
(void)({ const Value t279089 = track3_114700; set(self, NM(1565), t279089, SITE(186117)); t279089; });
(void)({ const Value t279090 = get(p_114699, NM(1291), SITE(186118)); set(self, NM(1291), t279090, SITE(186119)); t279090; });
(void)({ const Value t279091 = get(p_114699, NM(532), SITE(186120)); set(self, NM(532), t279091, SITE(186121)); t279091; });
(void)({ const Value t279094 = ({ const Value t279093 = get(p_114699, NM(425), SITE(186122)); truthy(t279093) ? t279093 : ({ Obj* t279092 = object(2); copyInto(t279092, G.QUIET2_5657); t279092->put(NM(91), get(p_114699, NM(91), SITE(186123))); Value{t279092}; }); }); set(self, NM(425), t279094, SITE(186124)); t279094; });
(void)({ const Value t279096 = ({ const Value t279095 = get(p_114699, NM(91), SITE(186125)); truthy(t279095) ? t279095 : get(get(self, NM(425), SITE(186126)), NM(91), SITE(186127)); }); set(self, NM(91), t279096, SITE(186128)); t279096; });
(void)({ const Value t279098 = ({ const Value t279097 = get(p_114699, NM(1146), SITE(186129)); truthy(t279097) ? t279097 : get(q2_114701, NM(91), SITE(186130)); }); set(self, NM(1146), t279098, SITE(186131)); t279098; });
(void)({ const Value t279100 = ({ const Value t279099 = get(p_114699, NM(2011), SITE(186132)); truthy(t279099) ? t279099 : get(q2_114701, NM(2011), SITE(186133)); }); set(self, NM(2011), t279100, SITE(186134)); t279100; });
(void)({ const Value t279102 = ({ const Value t279101 = get(p_114699, NM(449), SITE(186135)); truthy(t279101) ? t279101 : Value(1.0); }); set(self, NM(449), t279102, SITE(186136)); t279102; });
(void)({ const Value t279103 = get(q2_114701, NM(85), SITE(186137)); set(self, NM(85), t279103, SITE(186138)); t279103; });
(void)({ const Value t279104 = get(q2_114701, NM(62), SITE(186139)); set(self, NM(4), t279104, SITE(186140)); t279104; });
(void)({ const Value t279106 = ({ const Value t279105 = get(p_114699, NM(1232), SITE(186141)); truthy(t279105) ? t279105 : null; }); set(self, NM(1232), t279106, SITE(186142)); t279106; });
(void)({ const bool t279107 = !truthy(get(p_114699, NM(425), SITE(186143))); set(self, NM(1614), Value(t279107), SITE(186144)); t279107; });
(void)({ const Value t279108 = made(SHAPE(2786), {q2_114701, get(q2_114701, NM(2025), SITE(186145)), Value(1.0)}); set(self, NM(302), t279108, SITE(186146)); t279108; });
(void)({ const Value t279110 = ({ Value t279109 = get(self, NM(2011), SITE(186147)); f5452(q2_114701, track3_114700, Value(0.87), Value(0.7), t279109, get(track3_114700, NM(2020), SITE(186148)), undefined); }); set(self, NM(142), t279110, SITE(186149)); t279110; });
(void)({ const Value t279111 = global(NM(50), SITE(186150)); ({ const Value t279112[] = {self, made(SHAPE(2787), {Value(true), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(100.0), ({ const Value t279113[] = {get(p_114699, NM(532), SITE(186151))}; call(G.softOf_5292, undefined, t279113, uint32_t(1)); }), Value(false), Value(true), TX(2), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), null, Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((-1000000000000000000.0)), get(q2_114701, NM(2025), SITE(186152)), Value(0.0)})}; invoke(t279111, NM(55), SITE(186153), t279112, uint32_t(2)); }); });
return self;
}
// unlike2 170906
Value w20062(const Call& c) { Globals& G = *now_; (void)c;     Value a2_114741 = c[0]; Value b_114742 = c[1]; 
Value p_114743 = ({ const Value t279243[] = {a2_114741}; call(G.rgb10_5677, undefined, t279243, uint32_t(1)); }); Value q2_114744 = ({ const Value t279244[] = {b_114742}; call(G.rgb10_5677, undefined, t279244, uint32_t(1)); }); double m3_114745 = (num(({ Value t279245 = element(p_114743, 0.0); add(t279245, element(q2_114744, 0.0)); })) / 512.0); Value d_114746 = listed({Value(({ Value t279246 = element(p_114743, 0.0); (num(t279246) - num(element(q2_114744, 0.0))); })), Value(({ Value t279247 = element(p_114743, 1.0); (num(t279247) - num(element(q2_114744, 1.0))); })), Value(({ Value t279248 = element(p_114743, 2.0); (num(t279248) - num(element(q2_114744, 2.0))); }))});
return Value(std::sqrt(({ double t279253 = ({ double t279251 = ({ double t279249 = ((2.0 + m3_114745) * num(element(d_114746, 0.0))); (t279249 * num(element(d_114746, 0.0))); }); (t279251 + ({ double t279250 = (4.0 * num(element(d_114746, 1.0))); (t279250 * num(element(d_114746, 1.0))); })); }); (t279253 + ({ double t279252 = ((3.0 - m3_114745) * num(element(d_114746, 2.0))); (t279252 * num(element(d_114746, 2.0))); })); })));
}
// only 172049
Value w20144(const Call& c) { (void)c;     Value x_114966 = c[0]; 
return Value(!truthy(get(get(x_114966, NM(103), SITE(187178)), NM(2285), SITE(187179))));
}
// log 172600
Value w20304(const Call& c) { (void)c;      
return TX(15675);
}
// log 172655
Value w20320(const Call& c) { (void)c;     Value x_115133 = c[0]; Value k_115134 = c[1]; Value was_115135 = c[2]; 
return (truthy(was_115135) ? TX(15736) : TX(15737));
}
// then 172721
Value w20339(const Call& c) { (void)c;     Value x_115157 = c[0]; Value k_115158 = c[1]; 
return (equal(k_115158, TX(3232)) ? listed({listed({TX(248), TX(15374)}), listed({TX(2), TX(15828)}), listed({TX(2652), TX(15829), TX(15135)}), listed({TX(2), (truthy(get(get(x_115157, NM(116), SITE(187444)), NM(133), SITE(187445))) ? TX(15830) : (equal(get(get(get(x_115157, NM(103), SITE(187441)), NM(2212), SITE(187442)), NM(101), SITE(187443)), TX(3239)) ? TX(15831) : TX(15832)))}), listed({TX(2652), (truthy(get(get(x_115157, NM(116), SITE(187449)), NM(133), SITE(187450))) ? TX(15833) : (equal(get(get(get(x_115157, NM(103), SITE(187446)), NM(2212), SITE(187447)), NM(101), SITE(187448)), TX(3239)) ? TX(15834) : TX(15835))), TX(14045)}), listed({TX(2652), TX(15286), TX(15836)}), listed({TX(248), TX(273)}), listed({TX(2), TX(15837)})}) : (equal(k_115158, TX(2681)) ? listed({listed({TX(2652), TX(15838), TX(15135)}), listed({TX(2), TX(15839)})}) : (equal(k_115158, TX(2577)) ? listed({listed({TX(2652), TX(15840), TX(14045)})}) : listed({listed({TX(2652), TX(15841), TX(14045)}), listed({TX(2), TX(15842)})}))));
}
// function 172811
Value w20368(const Call& c) { (void)c;     Value x_115175 = c[0]; 
return get(get(x_115175, NM(116), SITE(187468)), NM(2214), SITE(187469));
}
// function 172828
Value w20377(const Call& c) { (void)c;     Value x_115184 = c[0]; 
return Value((equal(get(get(get(x_115184, NM(103), SITE(187495)), NM(2212), SITE(187496)), NM(101), SITE(187497)), TX(3238)) || equal(get(get(get(x_115184, NM(103), SITE(187498)), NM(2212), SITE(187499)), NM(101), SITE(187500)), TX(2594))));
}
// bodyBill 173669
Value w20476(const Call& c) { Globals& G = *now_; (void)c;     Value i_115355 = c[0]; Value points_115356 = c[1]; 
return Value(Jmax(120.0, (((num(points_115356) * ({ Value t280308 = get(element(G.CARS6_5749, i_115355), NM(2261), SITE(187655)); (num(t280308) - num(get(element(G.CARS6_5749, i_115355), NM(2262), SITE(187656)))); })) / 55.0) * 1.9)));
}
// fuelPrice 173874
Value w20543(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115481 = c[0]; Value land2_115482 = c[1]; 
Value d_115483 = ({ Value t280563 = ({ const Value t280557[] = {s2_115481}; call(G.stamp2_5852, undefined, t280557, uint32_t(1)); }); add(t280563, Value((num(({ const Value t280560 = ({ const Value t280558 = global(NM(50), SITE(187831)); ({ const Value t280559[] = {G.LAND2_5883}; invoke(t280558, NM(112), SITE(187832), t280559, uint32_t(1)); }); }); ({ const Value t280561[] = {({ const Value t280562[] = {land2_115482}; call(G.landOf3_5885, undefined, t280562, uint32_t(1)); })}; invoke(t280560, NM(229), SITE(187833), t280561, uint32_t(1)); }); })) * 7.0))); });
return ({ const Value t280564[] = {Value(({ Value t280568 = get(({ Value t280566 = G.LAND2_5883; element(t280566, ({ const Value t280565[] = {land2_115482}; call(G.landOf3_5885, undefined, t280565, uint32_t(1)); })); }), NM(685), SITE(187834)); (num(t280568) * ({ double t280567 = (1.0 + (0.05 * std::sin((num(d_115483) * 0.9)))); (t280567 + (0.03 * std::sin((num(d_115483) * 2.7)))); })); }))}; call(G.r2_5735, undefined, t280564, uint32_t(1)); });
}
// dayOf3 176278
Value w20831(const Call& c) { (void)c;     Value s2_116021 = c[0]; 
return (truthy(get(s2_116021, NM(2255), SITE(189143))) ? (equal(get(get(s2_116021, NM(2255), SITE(189141)), NM(83), SITE(189142)), TX(3298)) ? get(get(s2_116021, NM(2255), SITE(189131)), NM(502), SITE(189132)) : (truthy(({ const Value t282230 = ({ const Value t282228 = listed({TX(3554), TX(3555)}); ({ const Value t282229[] = {get(get(s2_116021, NM(2255), SITE(189136)), NM(83), SITE(189137))}; invoke(t282228, NM(443), SITE(189138), t282229, uint32_t(1)); }); }); truthy(t282230) ? t282230 : Value(equal(get(get(s2_116021, NM(2255), SITE(189139)), NM(1903), SITE(189140)), TX(609))); })) ? TX(3237) : (equal(({ Value t282226; t282226 = ({ const Value t282227 = get(get(s2_116021, NM(2255), SITE(189133)), NM(544), SITE(189134)); if (t282227.none()) goto L282225; get(t282227, NM(542), SITE(189135)); }); L282225: t282226; }), TX(3558)) ? TX(3294) : TX(3236)))) : TX(2));
}
// function 176460
Value w20895(const Call& c) { (void)c;   const Value c2_116145 = c.fn->held_()[0];  Value x_116166 = c[0]; 
return Value(!equal(x_116166, c2_116145));
}
// function 176565
Value w20985(const Call& c) { Globals& G = *now_; (void)c;     const Value t283649 = listOf(c[0]); Value k_116321 = element(t283649, 0.0); Value v_116322 = element(t283649, 1.0); 
return listed({({ const Value t283650[] = {k_116321}; call(G.cap3_5812, undefined, t283650, uint32_t(1)); }), ({ const Value t283651[] = {v_116322}; call(G.money_5738, undefined, t283651, uint32_t(1)); })});
}
// function 176637
Value w21021(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t283724 = self; invoke(t283724, NM(1315), SITE(190684), nullptr, uint32_t(0)); });
}
// function 177592
Value w21108(const Call& c) { (void)c;     Value c2_116604 = c[0]; 
return ({ const Value t284431 = c2_116604; ({ const Value t284432[] = {TX(4101), Value(function(w21109, "", 1, {c2_116604}, 2))}; invoke(t284431, NM(2445), SITE(191616), t284432, uint32_t(2)); }); });
}
// function 178105
Value w21184(const Call& c) { (void)c;     Value c2_116816 = c[0]; 
if (truthy(get(get(c2_116816, NM(103), SITE(192185)), NM(4384), SITE(192186)))) {
return undefined;
}
double g_116817 = ({ Value t285001 = get(get(c2_116816, NM(806), SITE(192187)), NM(8), SITE(192188)); (num(t285001) - (0.13 * num(get(get(c2_116816, NM(806), SITE(192189)), NM(152), SITE(192190))))); }); Value a2_116818 = add(get(get(get(get(c2_116816, NM(887), SITE(192191)), NM(81), SITE(192192)), NM(886), SITE(192193)), NM(7), SITE(192194)), Value(0.1)); double L5_116819 = Jmax(1.2, (num(add(get(get(c2_116816, NM(887), SITE(192195)), NM(61), SITE(192196)), Value(0.2))) - num(a2_116818))); double v_116820 = 0.22; double T22_116821 = (((2.0 * L5_116819) / v_116820) + 6.0); double u_116822 = Jmod(num(get(c2_116816, NM(174), SITE(192197))), T22_116821); double d1_116823 = (L5_116819 / v_116820); double dir_116824 = ((u_116822 < (d1_116823 + 3.0)) ? 1.0 : (-1.0)); Value X_116825 = ((u_116822 < d1_116823) ? add(a2_116818, Value((u_116822 * v_116820))) : ((u_116822 < (d1_116823 + 3.0)) ? add(a2_116818, Value(L5_116819)) : ((u_116822 < ((2.0 * d1_116823) + 3.0)) ? Value((num(add(a2_116818, Value(L5_116819))) - (((u_116822 - d1_116823) - 3.0) * v_116820))) : a2_116818)));
(void)({ const Value t285002 = get(c2_116816, NM(124), SITE(192198)); ({ const Value t285003[] = {({ const Value t285004 = c2_116816; ({ const Value t285005[] = {X_116825}; invoke(t285004, NM(481), SITE(192199), t285005, uint32_t(1)); }); }), Value(g_116817), Value(function(w21185, "", 1, {c2_116816, Value(dir_116824)}, 2))}; invoke(t285002, NM(81), SITE(192200), t285003, uint32_t(3)); }); });
(void)({ const Value t285006 = X_116825; set(get(c2_116816, NM(103), SITE(192201)), NM(4385), t285006, SITE(192202)); t285006; });
return undefined;
}
// S23 178158
Value w21195(const Call& c) { Globals& G = *now_; (void)c;     Value t_116844 = c[0]; Value a2_116845 = c[1]; Value b_116846 = c[2]; 
return ({ const Value t285058[] = {Value(({ double t285059 = (num(t_116844) - num(a2_116845)); (t285059 / (num(b_116846) - num(a2_116845))); }))}; call(G.ease18_6056, undefined, t285058, uint32_t(1)); });
}
// function 178199
Value w21201(const Call& c) { (void)c;   const Value t_116861 = c.fn->held_()[0];  Value q2_116864 = c[0]; 
return Value((less(t_116861, q2_116864, 0) ? ((num(q2_116864) - num(t_116861)) / 0.09) : ((num(t_116861) - num(q2_116864)) / 0.2)));
}
// go 178215
Value w21206(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_116876 = c[0]; Value t285100 = c[1]; if (t285100.undef()) t285100 = Value(1.15); Value v_116877 = t285100; Value t285101 = c[2]; if (t285101.undef()) t285101 = Value(object()); Value o_116878 = t285101; 
if ((std::fabs((num(x_116876) - num(get(self, NM(7), SITE(192283))))) > 0.03)) {
{
(void)({ const Value t285102 = get(self, NM(152), SITE(192284)); ({ const Value t285103[] = {listed({get(self, NM(174), SITE(192285)), get(self, NM(7), SITE(192286)), TX(509), o_116878})}; invoke(t285102, NM(2), SITE(192287), t285103, uint32_t(1)); }); });
(void)({ const Value t285104 = self; const Value t285106 = get(t285104, NM(174), SITE(192288)); const Value t285107 = add(t285106, Value((std::fabs((num(x_116876) - num(get(self, NM(7), SITE(192289))))) / num(v_116877)))); set(t285104, NM(174), t285107, SITE(192290)); t285107; });
(void)({ const Value t285108 = (truthy(get(o_116878, NM(158), SITE(192293))) ? get(self, NM(370), SITE(192291)) : Value(Jsign((num(x_116876) - num(get(self, NM(7), SITE(192292))))))); set(self, NM(370), t285108, SITE(192294)); t285108; });
(void)({ const Value t285109 = x_116876; set(self, NM(7), t285109, SITE(192295)); t285109; });
}
}
return self;
}
// run8 178448
Value w21265(const Call& c) { (void)c;     Value G23_116931 = c[0]; 
return Value(({ double t285167 = (truthy(({ const Value t285162 = get(G23_116931, NM(1934), SITE(192337)); !truthy(t285162) ? t285162 : get(G23_116931, NM(148), SITE(192338)); })) ? (({ double t285161 = ({ Value t285160 = get(G23_116931, NM(186), SITE(192334)); (num(t285160) - num(get(G23_116931, NM(2149), SITE(192335)))); }); (t285161 + (num(get(G23_116931, NM(1008), SITE(192336))) / 2.0)); }) + 0.1) : 0.0); double t285168 = ({ Value t285164 = ({ Value t285163 = get(get(G23_116931, NM(149), SITE(192339)), NM(7), SITE(192340)); add(t285163, Value((num(get(get(G23_116931, NM(149), SITE(192341)), NM(61), SITE(192342))) * 0.6))); }); (num(t285164) - num(get(G23_116931, NM(186), SITE(192343)))); }); Jmax(Jmax(Jmax(1.95, t285167), t285168), ({ double t285166 = ({ Value t285165 = get(G23_116931, NM(186), SITE(192344)); (num(t285165) - num(get(get(G23_116931, NM(158), SITE(192345)), NM(7), SITE(192346)))); }); (t285166 + (num(get(get(G23_116931, NM(158), SITE(192347)), NM(61), SITE(192348))) * 0.6)); })); }));
}
// function 179331
Value w21363(const Call& c) { (void)c;   const Value x_117238 = c.fn->held_()[0]; const Value t_117240 = c.fn->held_()[1];  Value p_117241 = c[0]; 
(void)({ const Value t285963 = p_117241; ({ const Value t285964[] = {add(x_117238, Value(0.3)), Value(1.36), Value(function(w21364, "", 1, {t_117240}, 2)), Value((-0.5)), Value(0.95)}; invoke(t285963, NM(638), SITE(192889), t285964, uint32_t(5)); }); });
(void)({ const Value t285965 = p_117241; ({ const Value t285966[] = {add(x_117238, Value(0.52)), Value(1.02), Value(function(w21365, "", 1, {}, 2))}; invoke(t285965, NM(638), SITE(192890), t285966, uint32_t(3)); }); });
(void)({ const Value t285967 = p_117241; ({ const Value t285968[] = {listed({listed({add(x_117238, Value(0.54)), Value(1.36)}), listed({add(x_117238, Value(0.54)), Value(1.12)})}), TX(16931), Value(0.012)}; invoke(t285967, NM(117), SITE(192891), t285968, uint32_t(3)); }); });
return undefined;
}
// fits 179482
Value w21426(const Call& c) { Globals& G = *now_; (void)c;      
return G.fits2_6184;
}
// state 179511
Value w21450(const Call& c) { Globals& G = *now_; (void)c;      
return G.state2_6169;
}
// function 180636
Value w21544(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117576 = c[0]; 
const Value t286995 = c2_117576; needObject(t286995); Value P15_117577 = get(t286995, NM(887), SITE(193620)); Value V5_117578 = get(t286995, NM(806), SITE(193621)); Value X_117579 = get(t286995, NM(481), SITE(193622)); Value s2_117580 = get(t286995, NM(103), SITE(193623)); Value t_117581 = get(t286995, NM(174), SITE(193624)); Value tube8_117582 = ({ const Value t286996[] = {get(P15_117577, NM(552), SITE(193625)), TX(4503)}; call(G.has9_6188, undefined, t286996, uint32_t(2)); }); double o_117583 = (truthy(get(s2_117580, NM(4403), SITE(193627))) ? 0.0 : (truthy(get(s2_117580, NM(2447), SITE(193626))) ? ((std::sin((num(t_117581) * 70.0)) > 0.0) ? 1.0 : 0.1) : 1.0));
if (truthy(tube8_117582)) {
{
for (Walk t286997(listed({Value((num(get(P15_117577, NM(186), SITE(193628))) - 1.15)), add(get(P15_117577, NM(186), SITE(193629)), Value(1.15))})); t286997.next();) { Value m3_117584 = t286997.now();
(void)({ const Value t286998 = get(c2_117576, NM(124), SITE(193630)); ({ const Value t286999[] = {({ const Value t287000[] = {m3_117584}; call(X_117579, undefined, t287000, uint32_t(1)); }), Value(({ Value t287002 = get(V5_117578, NM(456), SITE(193631)); (num(t287002) - ({ double t287001 = (G.HIGH10_6180 - 0.06); (t287001 * num(get(V5_117578, NM(152), SITE(193632)))); })); })), Value(function(w21545, "", 1, {Value(o_117583)}, 2))}; invoke(t286998, NM(81), SITE(193633), t286999, uint32_t(3)); }); });
}
return undefined;
}
}
(void)({ const Value t287003 = get(c2_117576, NM(124), SITE(193634)); ({ const Value t287004[] = {({ const Value t287005[] = {get(P15_117577, NM(133), SITE(193635))}; call(X_117579, undefined, t287005, uint32_t(1)); }), Value(({ Value t287007 = get(V5_117578, NM(456), SITE(193636)); (num(t287007) - ({ double t287006 = G.HIGH10_6180; (t287006 * num(get(V5_117578, NM(152), SITE(193637)))); })); })), Value(function(w21546, "", 1, {Value(o_117583), t_117581, s2_117580}, 2))}; invoke(t287003, NM(81), SITE(193638), t287004, uint32_t(3)); }); });
return undefined;
}
// play 181551
Value w21732(const Call& c) { (void)c;   const Value d_118055 = c.fn->held_()[0];  Value c2_118056 = c[0]; 
return f6515(c2_118056, d_118055);
}
// function 183131
Value w21834(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118329 = c[0]; 
Value w_118330 = ({ const Value t288816[] = {TX(3159), get(get(c2_118329, NM(887), SITE(194839)), NM(690), SITE(194840))}; construct(G.Way2_6065, t288816, uint32_t(2)); });
(void)({ const Value t288825 = ({ const Value t288823 = ({ const Value t288821 = ({ const Value t288819 = ({ const Value t288817 = w_118330; ({ const Value t288818[] = {Value(1.0)}; invoke(t288817, NM(169), SITE(194841), t288818, uint32_t(1)); }); }); ({ const Value t288820[] = {TX(636), Value(7.0), made(SHAPE(1041), {made(SHAPE(2990), {Value(0.1), Value(0.75)})})}; invoke(t288819, NM(1140), SITE(194842), t288820, uint32_t(3)); }); }); ({ const Value t288822[] = {TX(1385), Value(0.8)}; invoke(t288821, NM(1140), SITE(194843), t288822, uint32_t(2)); }); }); ({ const Value t288824[] = {TX(1136), Value(2.0)}; invoke(t288823, NM(1140), SITE(194844), t288824, uint32_t(2)); }); }); invoke(t288825, NM(101), SITE(194845), nullptr, uint32_t(0)); });
return made(SHAPE(2939), {get(w_118330, NM(174), SITE(194846)), listed({listed({Value(8.0), TX(3159), TX(17242)})}), listed({listed({Value(0.98), TX(1464), Value(0.0), Value(0.2)}), listed({Value(4.91), TX(1464), Value(0.0), Value(0.2)})}), Value(function(w21835, "at", 1, {w_118330, c2_118329}, 2))});
}
// at 183266
Value w21874(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_118450 = c.fn->held_()[0]; const Value h4_118448 = c.fn->held_()[1]; const Value k_118447 = c.fn->held_()[2]; const double a2_118446 = num(c.fn->held_()[3]);  Value t_118451 = c[0]; 
Value f3_118452 = ({ const Value t289121[] = {Value(((num(t_118451) - num(t0_118450)) / 0.34))}; call(G.clamp54_6305, undefined, t289121, uint32_t(1)); }); double b_118453 = (less(t_118451, add(t0_118450, Value(0.34)), 1) ? ({ double t289122 = (std::fabs(std::sin((((num(t_118451) - num(t0_118450)) - 0.34) * 11.0))) * 0.16); (t289122 * std::exp(((-((num(t_118451) - num(t0_118450)) - 0.34)) * 5.0))); }) : 0.0);
return made(SHAPE(2959), {({ const Value t289123 = h4_118448; ({ const Value t289124[] = {t_118451}; invoke(t289123, NM(81), SITE(195097), t289124, uint32_t(1)); }); }), listed({({ const Value t289125 = k_118447; ({ const Value t289126[] = {t_118451}; invoke(t289125, NM(81), SITE(195098), t289126, uint32_t(1)); }); })}), (truthy(({ const Value t289127[] = {t_118451, t0_118450, add(t0_118450, Value(2.0))}; call(G.on10_6310, undefined, t289127, uint32_t(3)); })) ? listed({Value(function(w21875, "", 1, {Value(a2_118446), f3_118452, Value(b_118453)}, 2))}) : Value(array()))});
}
// function 183342
Value w21896(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118518 = c[0]; 
const Value t289311 = c2_118518; needObject(t289311); Value P15_118519 = get(t289311, NM(887), SITE(195246)); Value x_118520 = add(get(get(get(P15_118519, NM(81), SITE(195247)), NM(3435), SITE(195248)), NM(7), SITE(195249)), Value(0.62)); Value w_118521 = ({ const Value t289312[] = {TX(3161), get(P15_118519, NM(690), SITE(195250)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6065, t289312, uint32_t(3)); });
(void)({ const Value t289315 = ({ const Value t289313 = w_118521; ({ const Value t289314[] = {x_118520, Value(1.1)}; invoke(t289313, NM(1136), SITE(195251), t289314, uint32_t(2)); }); }); ({ const Value t289316[] = {Value((-1.0))}; invoke(t289315, NM(169), SITE(195252), t289316, uint32_t(1)); }); });
Value t0_118522 = get(w_118521, NM(174), SITE(195253));
(void)({ const Value t289321 = ({ const Value t289319 = ({ const Value t289317 = w_118521; ({ const Value t289318[] = {TX(490), Value(3.2), made(SHAPE(1041), {made(SHAPE(2945), {listed({Value(0.36), Value((-0.14))}), Value(0.12)})})}; invoke(t289317, NM(1140), SITE(195254), t289318, uint32_t(3)); }); }); ({ const Value t289320[] = {get(P15_118519, NM(690), SITE(195255)), Value(1.1)}; invoke(t289319, NM(1136), SITE(195256), t289320, uint32_t(2)); }); }); invoke(t289321, NM(101), SITE(195257), nullptr, uint32_t(0)); });
return made(SHAPE(2939), {get(w_118521, NM(174), SITE(195258)), listed({listed({add(t0_118522, Value(1.4)), TX(3161), TX(17269)})}), listed({listed({t0_118522, TX(1660), Value(0.0), Value(0.75), add(t0_118522, Value(3.2))})}), Value(function(w21897, "at", 1, {w_118521, t0_118522, x_118520}, 2))});
}
// function 183969
Value w21994(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value n4_118760 = c[0]; 
return ({ const Value t289985 = get(self, NM(4423), SITE(195820)); ({ const Value t289986[] = {n4_118760}; invoke(t289985, NM(84), SITE(195821), t289986, uint32_t(1)); }); });
}
// base 185785
Value w22296(const Call& c) { Globals& G = *now_; (void)c;     Value p_119588 = c[0]; Value b_119589 = c[1]; 
Value R6_119590 = ({ const Value t292527[] = {Value(23.0)}; call(G.rng7_6425, undefined, t292527, uint32_t(1)); });
(void)({ const Value t292528[] = {p_119588, b_119589}; call(G.sky_6436, undefined, t292528, uint32_t(2)); });
for (Walk t292529(listed({listed({Value((-9.6)), Value(3.6), Value(2.7), TX(17425), Value(1.5)}), listed({Value((-5.4)), Value(3.4), Value(2.3), TX(17426), Value(1.7)}), listed({Value(2.2), Value(4.0), Value(2.6), TX(17427), Value(1.8)}), listed({Value(7.2), Value(3.2), Value(2.4), TX(17428), Value(1.6)})})); t292529.next();) { const Value t292530 = listOf(t292529.now()); Value a2_119591 = element(t292530, 0.0); Value w_119592 = element(t292530, 1.0); Value h4_119593 = element(t292530, 2.0); Value c2_119594 = element(t292530, 3.0); Value r4_119595 = element(t292530, 4.0);
{
(void)({ const Value t292531 = p_119588; ({ const Value t292532[] = {a2_119591, Value(0.0), w_119592, h4_119593, c2_119594, Value(0.0)}; invoke(t292531, NM(61), SITE(198218), t292532, uint32_t(6)); }); });
(void)({ const Value t292533 = p_119588; ({ const Value t292534[] = {listed({listed({Value((num(a2_119591) - 0.25)), Value((num(h4_119593) - 0.05))}), listed({add(a2_119591, Value((num(w_119592) * 0.5))), add(h4_119593, r4_119595)}), listed({add(add(a2_119591, w_119592), Value(0.25)), Value((num(h4_119593) - 0.05))})}), TX(17429), Value(0.0)}; invoke(t292533, NM(124), SITE(198219), t292534, uint32_t(3)); }); });
(void)({ const Value t292535 = p_119588; ({ const Value t292536[] = {add(a2_119591, Value((num(w_119592) * 0.68))), add(h4_119593, Value((num(r4_119595) * 0.35))), Value(0.34), Value((num(r4_119595) * 0.75)), TX(17430), Value(0.0)}; invoke(t292535, NM(61), SITE(198220), t292536, uint32_t(6)); }); });
for (Walk t292537(listed({listed({Value(0.16), Value(0.95)}), listed({Value(0.62), Value(0.95)})})); t292537.next();) { const Value t292538 = listOf(t292537.now()); Value u_119596 = element(t292538, 0.0); Value y_119597 = element(t292538, 1.0);
(void)({ const Value t292539 = p_119588; ({ const Value t292540[] = {add(a2_119591, Value((num(w_119592) * num(u_119596)))), Value((num(h4_119593) * 0.32)), Value(0.62), Value((num(y_119597) * 0.8)), TX(17431), Value(0.0)}; invoke(t292539, NM(61), SITE(198221), t292540, uint32_t(6)); }); });
}
}
}
(void)({ const Value t292541 = p_119588; ({ const Value t292542[] = {element(b_119589, 0.0), Value(0.0), Value(({ Value t292543 = element(b_119589, 1.0); (num(t292543) - num(element(b_119589, 0.0))); })), Value(1.0), TX(17432), Value(0.0)}; invoke(t292541, NM(61), SITE(198222), t292542, uint32_t(6)); }); });
{ Value a2_119598 = element(b_119589, 0.0);
for (; ({ Value t292545 = a2_119598; less(t292545, element(b_119589, 1.0), 0); }); (void)(a2_119598 = add(a2_119598, Value(0.2)))) {
{
(void)({ const Value t292546 = p_119588; ({ const Value t292547[] = {a2_119598, Value(({ double t292548 = (1.0 + (0.07 * std::sin((num(a2_119598) * 3.0)))); (t292548 + (0.06 * num(call(R6_119590, undefined, nullptr, uint32_t(0))))); })), Value(0.2), ({ Value t292549 = listed({TX(17432), TX(17433), TX(17434)}); element(t292549, double(i32((num(call(R6_119590, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t292546, NM(171), SITE(198223), t292547, uint32_t(5)); }); });
}
} }
{ double i_119599 = 0.0;
for (; ({ double t292552 = i_119599; (t292552 < (({ Value t292551 = element(b_119589, 1.0); (num(t292551) - num(element(b_119589, 0.0))); }) * 14.0)); }); (i_119599 = (i_119599 + 1.0))) {
(void)({ const Value t292553 = p_119588; ({ const Value t292554[] = {({ const Value t292555[] = {element(b_119589, 0.0), element(b_119589, 1.0), call(R6_119590, undefined, nullptr, uint32_t(0))}; call(G.mix31_6422, undefined, t292555, uint32_t(3)); }), Value((0.1 + (num(call(R6_119590, undefined, nullptr, uint32_t(0))) * 0.95))), Value((0.05 + (0.05 * num(call(R6_119590, undefined, nullptr, uint32_t(0)))))), (less(call(R6_119590, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17435) : TX(17436)), Value(0.0)}; invoke(t292553, NM(171), SITE(198224), t292554, uint32_t(5)); }); });
} }
(void)({ const Value t292556[] = {p_119588, b_119589, Value(0.12), TX(17437), TX(17438), R6_119590, Value(16.0)}; call(G.wet6_6437, undefined, t292556, uint32_t(7)); });
(void)({ const Value t292557[] = {p_119588, listed({listed({Value((-1.4)), Value((-0.7)), Value(0.8)}), listed({Value(2.6), Value((-1.2)), Value(1.1)}), listed({Value((-5.2)), Value((-0.9)), Value(1.0)})})}; call(G.pools4_6438, undefined, t292557, uint32_t(2)); });
(void)({ const Value t292558[] = {p_119588, Value((-1.55)), Value(0.0), Value(6.2), R6_119590}; call(G.tree5_6439, undefined, t292558, uint32_t(5)); });
if (less(element(b_119589, 0.0), Value((-7.0)), 0)) {
(void)({ const Value t292559[] = {p_119588, Value((-7.9)), Value(0.0), Value(5.0), R6_119590}; call(G.tree5_6439, undefined, t292559, uint32_t(5)); });
}
(void)({ const Value t292560 = p_119588; ({ const Value t292561[] = {listed({listed({Value(1.55), Value(0.0)}), listed({Value(1.55), Value(4.1)})}), TX(1842), Value(0.09)}; invoke(t292560, NM(496), SITE(198225), t292561, uint32_t(3)); }); });
(void)({ const Value t292562 = p_119588; ({ const Value t292563[] = {listed({listed({Value(1.55), Value(4.1)}), listed({Value(1.5), Value(4.25)}), listed({Value(1.0), Value(4.32)})}), TX(1842), Value(0.06)}; invoke(t292562, NM(496), SITE(198226), t292563, uint32_t(3)); }); });
(void)({ const Value t292564 = p_119588; ({ const Value t292565[] = {TX(17439), TX(17440)}; invoke(t292564, NM(473), SITE(198227), t292565, uint32_t(2)); }); });
for (Walk t292566(listed({Value(0.55), Value(1.05)})); t292566.next();) { Value y_119600 = t292566.now();
(void)({ const Value t292567 = p_119588; ({ const Value t292568[] = {listed({listed({element(b_119589, 0.0), Value((num(y_119600) - 0.15))}), listed({element(b_119589, 1.0), Value((num(y_119600) - 0.15))})}), TX(17441), Value(0.05)}; invoke(t292567, NM(117), SITE(198228), t292568, uint32_t(3)); }); });
}
{ double a2_119601 = std::ceil(num(element(b_119589, 0.0)));
for (; ({ double t292570 = a2_119601; less(Value(t292570), element(b_119589, 1.0), 0); }); (void)(a2_119601 = (a2_119601 + 1.5))) {
(void)({ const Value t292571 = p_119588; ({ const Value t292572[] = {Value(a2_119601), Value((-0.1)), Value(0.1), Value(1.15), TX(17441), Value(1.0)}; invoke(t292571, NM(61), SITE(198229), t292572, uint32_t(6)); }); });
} }
return undefined;
}
// over 186047
Value w22320(const Call& c) { Globals& G = *now_; (void)c;     Value p_119736 = c[0]; Value c2_119737 = c[1]; 
Value L5_119738 = ({ const Value t292884 = G.barn_6457; ({ const Value t292885[] = {c2_119737}; invoke(t292884, NM(189), SITE(198370), t292885, uint32_t(1)); }); }); const Value t292886 = c2_119737; needObject(t292886); Value t_119739 = get(t292886, NM(174), SITE(198371)); Value T6_119740 = get(t292886, NM(807), SITE(198372));
(void)({ const Value t292887 = p_119736; ({ const Value t292888[] = {listed({listed({Value(0.7), Value(G.DH2_6451)}), listed({Value(0.7), Value(2.62)})}), TX(6765), Value(0.02)}; invoke(t292887, NM(496), SITE(198373), t292888, uint32_t(3)); }); });
(void)({ const Value t292889 = p_119736; ({ const Value t292890[] = {TX(17493), TX(17494)}; invoke(t292889, NM(473), SITE(198374), t292890, uint32_t(2)); }); });
(void)({ const Value t292891 = p_119736; ({ const Value t292892[] = {Value(0.7), Value(2.49), Value(0.055), (less(L5_119738, Value(0.5), 1) ? TX(17495) : TX(17496)), Value(0.0)}; invoke(t292891, NM(171), SITE(198375), t292892, uint32_t(5)); }); });
if (less(L5_119738, Value(0.02), 1)) {
{
(void)({ const Value t292893 = p_119736; ({ const Value t292894[] = {Value(0.7), Value(2.47), Value(0.8), G.WARM27_6429, Value((0.6 * num(L5_119738)))}; invoke(t292893, NM(470), SITE(198376), t292894, uint32_t(5)); }); });
(void)({ const Value t292895 = p_119736; ({ const Value t292896[] = {Value(0.7), Value(1.9), Value(2.5), G.WARM27_6429, Value((0.12 * num(L5_119738)))}; invoke(t292895, NM(470), SITE(198377), t292896, uint32_t(5)); }); });
}
}
if (truthy(get(c2_119737, NM(220), SITE(198378)))) {
{
(void)({ const Value t292897 = p_119736; ({ const Value t292898[] = {Value(3.26), Value(0.67), Value(0.55), G.COOL6_6430, Value(0.75)}; invoke(t292897, NM(470), SITE(198379), t292898, uint32_t(5)); }); });
(void)({ const Value t292899 = p_119736; ({ const Value t292900[] = {Value(3.9), Value(0.6), Value(1.2), G.COOL6_6430, Value(0.22), Value(0.5)}; invoke(t292899, NM(470), SITE(198380), t292900, uint32_t(6)); }); });
(void)({ const Value t292901 = p_119736; ({ const Value t292902[] = {Value((-0.66)), Value(0.82), Value(0.3), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.5)}; invoke(t292901, NM(470), SITE(198381), t292902, uint32_t(5)); }); });
}
}
double dust2_119742 = ((num(t_119739) - G.PULL_6445) - 0.2);
if (((dust2_119742 > 0.0) && (dust2_119742 < 4.0))) {
{ double n3_119749 = 0.0;
for (; (n3_119749 < 16.0); (n3_119749 = (n3_119749 + 1.0))) {
{
double b_119750 = (n3_119749 * 0.07); double a2_119751 = (dust2_119742 - b_119750); double l_119752 = (1.6 + (num(({ const Value t292904[] = {Value(5.0), Value(n3_119749)}; call(G.hash_268, undefined, t292904, uint32_t(2)); })) * 1.2));
if (((a2_119751 <= 0.0) || (a2_119751 > l_119752))) {
continue;
}
double q2_119753 = (a2_119751 / l_119752); double X_119754 = ((2.9 - (n3_119749 * 0.24)) - (a2_119751 * 0.22)); double Y_119755 = ((1.25 - (0.4 * num(({ const Value t292905[] = {Value(6.0), Value(n3_119749)}; call(G.hash_268, undefined, t292905, uint32_t(2)); })))) + (0.22 * a2_119751));
(void)({ const Value t292906[] = {p_119736, Value(X_119754), Value(Y_119755), Value((0.12 + (0.3 * std::sqrt(q2_119753)))), listed({Value(206.0), Value(190.0), Value(156.0)}), Value(((0.26 * (1.0 - q2_119753)) * Jmin(1.0, (a2_119751 * 6.0)))), Value(n3_119749)}; call(G.smoke4_6434, undefined, t292906, uint32_t(7)); });
}
} }
}
Value ex_119743 = ({ const Value t292908 = element(get(({ Value t292907 = G.ART2_708; element(t292907, get(get(get(c2_119737, NM(473), SITE(198382)), NM(2282), SITE(198383)), NM(532), SITE(198384))); }), NM(313), SITE(198385)), 0.0); truthy(t292908) ? t292908 : made(SHAPE(33), {Value((-0.62)), Value(0.25)}); });
(void)({ const Value t292909 = G.TRY2_6447; ({ const Value t292910[] = {Value(function(w22324, "", 2, {t_119739, ex_119743, p_119736}, 2))}; invoke(t292909, NM(21), SITE(198386), t292910, uint32_t(1)); }); });
Value r4_119745 = get(c2_119737, NM(4452), SITE(198387));
if (!looseEqual(r4_119745, null)) {
{
{ double n3_119773 = 0.0;
for (; (n3_119773 < 26.0); (n3_119773 = (n3_119773 + 1.0))) {
(void)({ Value t292913 = add(r4_119745, Value((n3_119773 * 0.028))); double t292914 = (n3_119773 + 40.0); Value t292915 = (truthy(Jmod(n3_119773, 3.0)) ? listed({Value(70.0), Value(64.0), Value(58.0)}) : listed({Value(44.0), Value(41.0), Value(39.0)})); f22322(t292913, t292914, 1.25, t292915, 0.8, add(Value(3.6), ({ const Value t292912[] = {Value(3.0), Value(n3_119773)}; call(G.hash_268, undefined, t292912, uint32_t(2)); })), t_119739, ex_119743, p_119736); });
} }
{ double n3_119774 = 0.0;
for (; (n3_119774 < 30.0); (n3_119774 = (n3_119774 + 1.0))) {
(void)({ Value t292919 = ({ Value t292917 = add(r4_119745, Value(0.35)); add(t292917, Value((n3_119774 * 0.085))); }); double t292920 = (n3_119774 + 80.0); Value t292921 = listed({Value(168.0), Value(162.0), Value(150.0)}); f22322(t292919, t292920, 1.5, t292921, 0.5, Value((4.2 + (1.4 * num(({ const Value t292918[] = {Value(4.0), Value(n3_119774)}; call(G.hash_268, undefined, t292918, uint32_t(2)); }))))), t_119739, ex_119743, p_119736); });
} }
}
}
if (truthy(({ const Value t292923 = get(c2_119737, NM(563), SITE(198388)); !truthy(t292923) ? t292923 : Value(less(({ const Value t292922 = get(c2_119737, NM(2377), SITE(198389)); truthy(t292922) ? t292922 : Value(0.0); }), Value(2.0), 1)); }))) {
{ double n3_119775 = 0.0;
for (; (n3_119775 < 9.0); (n3_119775 = (n3_119775 + 1.0))) {
{
const Value t292925 = listOf(f380(T6_119740, Value(0.42), Value(n3_119775), Value(3.0))); Value q2_119776 = element(t292925, 0.0); Value f3_119777 = element(t292925, 1.0); double X_119778 = ({ double t292926 = (num(get(ex_119743, NM(7), SITE(198390))) - 0.05); (t292926 - (1.1 * Jpow(num(q2_119776), 0.7))); }); Value Y_119779 = ({ Value t292929 = ({ Value t292927 = get(ex_119743, NM(8), SITE(198391)); add(t292927, Value((0.35 * num(q2_119776)))); }); add(t292929, Value((0.06 * (num(({ const Value t292928[] = {Value(1.0)}; call(f3_119777, undefined, t292928, uint32_t(1)); })) - 0.5)))); }); double g_119780 = f22321(X_119778, Y_119779);
(void)({ const Value t292930[] = {p_119736, Value(X_119778), Y_119779, Value((0.04 + (0.2 * num(q2_119776)))), ({ const Value t292931 = listed({Value(150.0), Value(146.0), Value(138.0)}); ({ const Value t292932[] = {Value(function(w22325, "", 1, {Value(g_119780)}, 2))}; invoke(t292931, NM(16), SITE(198392), t292932, uint32_t(1)); }); }), Value(({ double t292935 = ({ double t292934 = (0.2 * (1.0 - num(q2_119776))); (t292934 * Jmin(1.0, ((num(({ const Value t292933 = get(c2_119737, NM(2377), SITE(198393)); truthy(t292933) ? t292933 : Value(0.0); })) - 2.0) / 2.0))); }); (t292935 * Jmin(1.0, (num(q2_119776) * 8.0))); })), Value(n3_119775)}; call(G.smoke4_6434, undefined, t292930, uint32_t(7)); });
}
} }
}
double say6_119746 = ((num(t_119739) - G.START5_6448) - 3.2);
if (((say6_119746 > 0.0) && (say6_119746 < 4.4))) {
(void)({ const Value t292936[] = {p_119736, Value(1.36), Value(1.62), Value(function(w22326, "", 1, {Value(say6_119746), c2_119737}, 2))}; call(G.px2_6431, undefined, t292936, uint32_t(4)); });
}
return undefined;
}
// function 186683
Value w22406(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value at19_120030 = c.fn->held_()[0];   
return Value((num(at19_120030) - num(get(self, NM(174), SITE(199071)))));
}
// function 187534
Value w22514(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value till2_120552 = c.fn->held_()[0];   
return Value((num(till2_120552) - num(get(self, NM(174), SITE(200105)))));
}
// block 187751
Value w22543(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120664 = c[0]; Value a2_120665 = c[1]; Value b_120666 = c[2]; 
(void)({ const Value t295398 = p_120664; ({ const Value t295399[] = {Value((num(a2_120665) - 0.08)), b_120666, Value(0.16), Value(0.07), ({ const Value t295400 = p_120664; ({ const Value t295401[] = {Value(0.0), b_120666, Value(0.0), add(b_120666, Value(0.07)), listed({Value(0.0), TX(4544)}), listed({Value(1.0), TX(17773)})}; invoke(t295400, NM(127), SITE(200368), t295401, uint32_t(6)); }); }), Value(1.0), Value(0.003), Value(0.0018)}; invoke(t295398, NM(61), SITE(200369), t295399, uint32_t(8)); }); });
(void)({ const Value t295402 = p_120664; ({ const Value t295403[] = {listed({listed({Value((num(a2_120665) - 0.08)), add(b_120666, Value(0.055))}), listed({Value((num(a2_120665) - 0.03)), add(b_120666, Value(0.07))})}), TX(17694), Value(0.0014)}; invoke(t295402, NM(117), SITE(200370), t295403, uint32_t(3)); }); });
(void)({ const Value t295404 = p_120664; ({ const Value t295405[] = {listed({listed({add(a2_120665, Value(0.08)), add(b_120666, Value(0.055))}), listed({add(a2_120665, Value(0.03)), add(b_120666, Value(0.07))})}), TX(17694), Value(0.0014)}; invoke(t295404, NM(117), SITE(200371), t295405, uint32_t(3)); }); });
for (Walk t295406(listed({Value((-0.042)), Value(0.042)})); t295406.next();) { Value d_120667 = t295406.now();
(void)({ const Value t295407 = p_120664; ({ const Value t295408[] = {Value((num(add(a2_120665, d_120667)) - 0.003)), b_120666, Value(0.006), Value(0.07), TX(4133), Value(0.0)}; invoke(t295407, NM(61), SITE(200372), t295408, uint32_t(6)); }); });
}
(void)({ const Value t295409 = self; ({ const Value t295410[] = {p_120664, TX(17774), a2_120665, add(b_120666, Value(0.024)), Value(0.024), Value(0.07), TX(4920), Value(700.0)}; invoke(t295409, NM(39), SITE(200373), t295410, uint32_t(8)); }); });
return undefined;
}
// man2 188220
Value w22601(const Call& c) { Globals& G = *now_; (void)c;     Value p_120924 = c[0]; Value a2_120925 = c[1]; Value who3_120926 = c[2]; Value t296029 = c[3]; if (t296029.undef()) t296029 = Value(object()); Value o_120927 = t296029; Value t296030 = c[4]; if (t296030.undef()) t296030 = Value(0.0); Value y_120928 = t296030; 
Value q2_120929 = ({ Obj* t296031 = object(2); copyInto(t296031, ({ const Value t296033 = ({ const Value t296032 = element(G.WHO2_6558, who3_120926); truthy(t296032) ? t296032 : element(G.LOOKS6_6311, who3_120926); }); truthy(t296033) ? t296033 : get(G.LOOKS6_6311, NM(1128), SITE(200783)); })); copyInto(t296031, o_120927); Value{t296031}; });
(void)({ const Value t296036 = ({ const Value t296035 = ({ const Value t296034 = get(o_120927, NM(174), SITE(200784)); truthy(t296034) ? t296034 : Value(0.0); }); set(q2_120929, NM(174), t296035, SITE(200785)); t296035; }); set(q2_120929, NM(507), t296036, SITE(200786)); t296036; });
if ((!truthy(y_120928) && !equal(get(o_120927, NM(239), SITE(200787)), Value(0.0)))) {
(void)({ const Value t296037 = p_120924; ({ const Value t296038[] = {a2_120925, Value(0.32), Value(0.42), Value(0.045)}; invoke(t296037, NM(239), SITE(200788), t296038, uint32_t(4)); }); });
}
(void)({ const Value t296039[] = {p_120924, a2_120925, y_120928, Value(function(w22602, "", 2, {q2_120929}, 2))}; call(G.px2_6431, undefined, t296039, uint32_t(4)); });
return undefined;
}
// function 188685
Value w22673(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121205 = c[0]; 
return ({ const Value t296698[] = {p3_121205, made(SHAPE(1035), {TX(1943)})}; call(G.mug_2463, undefined, t296698, uint32_t(2)); });
}
// live 189003
Value w22724(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121340 = c.fn->held_()[0];  Value p_121341 = c[0]; Value t_121342 = c[1]; 
double a2_121343 = 3.9;
bool up6_121344 = (less(t_121342, Value(3.8), 1) && less(t_121342, Value(7.4), 0)); bool big4_121345 = less(({ const Value t297034[] = {get(q2_121340, NM(1072), SITE(201195))}; call(G.long3_6561, undefined, t297034, uint32_t(1)); }), Value(6.0), 1);
if (big4_121345) {
(void)f22725(q2_121340, p_121341, a2_121343);
}
(void)({ const Value t297035 = p_121341; ({ const Value t297036[] = {Value((big4_121345 ? 4.7 : ({ double t297039 = (a2_121343 + (num(({ const Value t297037[] = {get(q2_121340, NM(1072), SITE(201196))}; call(G.long3_6561, undefined, t297037, uint32_t(1)); })) / 2.0)); (t297039 - (less(({ const Value t297038[] = {get(q2_121340, NM(1072), SITE(201197))}; call(G.long3_6561, undefined, t297038, uint32_t(1)); }), Value(3.0), 0) ? 0.1 : 0.5)); }))), Value((-0.03)), Value(function(w22726, "", 1, {t_121342, Value(up6_121344)}, 2))}; invoke(t297035, NM(638), SITE(201198), t297036, uint32_t(3)); }); });
if (!big4_121345) {
(void)f22725(q2_121340, p_121341, a2_121343);
}
return undefined;
}
// function 189085
Value w22736(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121383 = c[0]; 
(void)({ const Value t297147 = p2_121383; ({ const Value t297148[] = {Value(0.0), Value(0.0), Value(1.15), Value(0.72), TX(12121), G.INK21_6549, Value(0.01)}; invoke(t297147, NM(61), SITE(201235), t297148, uint32_t(7)); }); });
{ Box* i_121384 = box(Value(0.0));
for (bool t297149 = false;; t297149 = true) { if (t297149) { i_121384 = box(i_121384->v); (i_121384->v = Value((num(i_121384->v) + 1.0)));
 } if (!less(i_121384->v, Value(7.0), 0)) break;
(void)({ const Value t297150 = p2_121383; ({ const Value t297151[] = {Value((0.12 + (num(i_121384->v) * 0.15))), Value(0.16), Value(function(w22737, "", 1, {Value(reinterpret_cast<uint64_t>(i_121384), 0)}, 2)), Value(0.0)}; invoke(t297150, NM(638), SITE(201236), t297151, uint32_t(4)); }); });
} }
return undefined;
}
// live 190342
Value w22920(const Call& c) { Globals& G = *now_; (void)c;     Value p_121957 = c[0]; Value t_121958 = c[1]; Value q2_121959 = c[2]; 
if (equal(get(q2_121959, NM(1137), SITE(201947)), TX(1112))) {
(void)({ const Value t298602[] = {p_121957, Value(0.56), Value(0.03), TX(4383), Value(0.9)}; call(G.MUG_6665, undefined, t298602, uint32_t(5)); });
}
if (equal(get(q2_121959, NM(1137), SITE(201948)), TX(272))) {
{
(void)({ const Value t298603 = p_121957; ({ const Value t298604[] = {Value(0.095), Value(0.183), Value(0.05), Value(0.0145), TX(18153), G.INK22_6604, Value(0.003), Value(0.001)}; invoke(t298603, NM(61), SITE(201949), t298604, uint32_t(8)); }); });
(void)({ const Value t298605 = p_121957; ({ const Value t298606[] = {Value(0.103), Value(0.183), Value(0.018), Value(0.0145), TX(4786), Value(0.0)}; invoke(t298605, NM(61), SITE(201950), t298606, uint32_t(6)); }); });
}
}
return undefined;
}
// function 190671
Value w22978(const Call& c) { Globals& G = *now_; (void)c;     Value p3_122085 = c[0]; 
(void)({ const Value t299101 = p3_122085; ({ const Value t299102[] = {listed({listed({Value((-0.09)), Value(0.0)}), listed({Value(0.09), Value(0.0)}), listed({Value(0.09), Value(0.035)}), listed({Value(0.045), Value(0.035)}), listed({Value(0.045), Value(0.11)}), listed({Value((-0.045)), Value(0.11)}), listed({Value((-0.045)), Value(0.035)}), listed({Value((-0.09)), Value(0.035)})}), TX(4354)}; invoke(t299101, NM(124), SITE(202152), t299102, uint32_t(2)); }); });
for (Walk t299103(listed({Value((-0.07)), Value(0.07)})); t299103.next();) { Value a3_122086 = t299103.now();
(void)({ const Value t299104 = p3_122085; ({ const Value t299105[] = {a3_122086, Value(0.018), Value(0.008), TX(1842), Value(0.0)}; invoke(t299104, NM(171), SITE(202153), t299105, uint32_t(5)); }); });
}
(void)({ const Value t299106 = p3_122085; ({ const Value t299107[] = {Value((-0.035)), Value(0.04), Value(0.07), Value(0.26), TX(17828), G.INK22_6604, Value(0.015)}; invoke(t299106, NM(61), SITE(202154), t299107, uint32_t(7)); }); });
(void)({ const Value t299108 = p3_122085; ({ const Value t299109[] = {Value((-0.03)), Value(0.3), Value(0.06), Value(0.05), TX(1866)}; invoke(t299108, NM(61), SITE(202155), t299109, uint32_t(5)); }); });
return undefined;
}
// slipOf 191245
Value w23067(const Call& c) { (void)c;     Value p_122328 = c[0]; Value a2_122329 = c[1]; Value b_122330 = c[2]; Value rot_122331 = c[3]; Value f3_122332 = c[4]; 
return ({ const Value t299796 = p_122328; ({ const Value t299797[] = {a2_122329, b_122330, Value(function(w23068, "", 1, {f3_122332}, 2)), rot_122331}; invoke(t299796, NM(638), SITE(202458), t299797, uint32_t(4)); }); });
}
// live 191261
Value w23073(const Call& c) { Globals& G = *now_; (void)c;     Value p_122345 = c[0]; Value t_122346 = c[1]; Value q3_122347 = c[2]; 
bool right2_122348 = equal(get(q3_122347, NM(1137), SITE(202470)), TX(9)); double y_122349 = (num(get(q3_122347, NM(552), SITE(202471))) / 2.0); Value u_122350 = (right2_122348 ? ({ const Value t299822[] = {q3_122347, t_122346, Value(0.9), Value(1.4)}; call(G.since_6653, undefined, t299822, uint32_t(4)); }) : Value(0.0)); double mn_122351 = (47.0 - (7.0 * num(u_122350))); double r4_122352 = 0.235;
(void)({ const Value t299823 = p_122345; ({ const Value t299824[] = {Value(0.38), Value(0.3), Value(0.2), Value(0.1)}; invoke(t299823, NM(239), SITE(202472), t299824, uint32_t(4)); }); });
(void)({ const Value t299825[] = {p_122345, Value(0.38), Value(y_122349), Value(r4_122352), Value(9.0), Value(mn_122351), made(SHAPE(3129), {TX(17852), (truthy(get(q3_122347, NM(757), SITE(202473))) ? Value(12.0) : add(t_122346, Value(4.0)))})}; call(G.clockface_6623, undefined, t299825, uint32_t(7)); });
(void)({ const Value t299826 = p_122345; ({ const Value t299827[] = {Value(0.3), Value((y_122349 + 0.1)), Value(0.1), Value(0.05), TX(12149), Value(0.0)}; invoke(t299826, NM(472), SITE(202474), t299827, uint32_t(6)); }); });
double a2_122353 = ((mn_122351 * num(G.TAU88_6603)) / 60.0);
if (right2_122348) {
(void)({ double t299831 = ((0.38 + ((num(({ const Value t299828[] = {Value(a2_122353)}; call(G.sin12_6607, undefined, t299828, uint32_t(1)); })) * r4_122352) * 0.55)) + 0.157); double t299832 = ((y_122349 + ((num(({ const Value t299829[] = {Value(a2_122353)}; call(G.cos11_6608, undefined, t299829, uint32_t(1)); })) * r4_122352) * 0.55)) - 0.115); f6786(p_122345, TX(928), Value(t299831), Value(t299832), Value((-0.62)), 1.05, ({ Obj* t299830 = object(2); copyInto(t299830, get(G.CUFF_6657, NM(2311), SITE(202475))); t299830->put(NM(370), Value((-1.0))); Value{t299830}; })); });
} else {
(void)({ const Value t299833[] = {p_122345, t_122346, Value(0.66), Value((y_122349 + 0.16)), Value(0.1), Value(0.9)}; call(G.moth_6601, undefined, t299833, uint32_t(6)); });
}
return undefined;
}
// sitdown 191324
Value w23090(const Call& c) { (void)c;     Value q2_122401 = c[0]; 
return made(SHAPE(1194), {Value(2.7), Value(0.5), listed({Value(104.0), Value(110.0), Value(146.0)}), listed({listed({Value(1.0), Value(0.4), Value(1.2), Value(0.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.7)})}), listed({listed({Value(1.2), TX(18220), Value((-18.0)), Value(0.8), Value(0.9)})}), Value(function(w23091, "back", 3, {}, 2)), Value(function(w23092, "live", 3, {}, 2)), Value(function(w23094, "over", 1, {}, 2))});
}
// what 191494
Value w23124(const Call& c) { (void)c;     Value p2_122510 = c[0]; Value h4_122511 = c[1]; 
return ({ const Value t300247 = p2_122510; ({ const Value t300248[] = {add(element(h4_122511, 0.0), Value(0.1)), Value((num(element(h4_122511, 1.0)) - 0.09)), Value(function(w23125, "", 1, {}, 2))}; invoke(t300247, NM(638), SITE(202666), t300248, uint32_t(3)); }); });
}
// function 191973
Value w23228(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122830 = c[0]; 
return ({ const Value t300980[] = {p2_122830, Value(0.0), Value(0.0), Value(0.15), made(SHAPE(3131), {Value(1.0), listed({Value(10.0), Value(0.0)})})}; call(G.tower5_6624, undefined, t300980, uint32_t(5)); });
}
// heard 192296
Value w23276(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_122981 = c[0]; 
Value h4_122982 = get(self, NM(140), SITE(203427));
(void)({ Value t301441; t301441 = ({ const Value t301442 = get(get(self, NM(3871), SITE(203428)), NM(2398), SITE(203429)); if (t301442.none()) goto L301440; ({ const Value t301443[] = {q2_122981}; invoke(t301442, NM(159), SITE(203430), t301443, uint32_t(1)); }); }); L301440: t301441; });
return glue({TX(18631), ({ const Value t301444[] = {get(q2_122981, NM(2237), SITE(203431))}; call(h4_122982, undefined, t301444, uint32_t(1)); }), TX(2965), ({ const Value t301447 = ({ const Value t301445 = get(q2_122981, NM(210), SITE(203432)); ({ const Value t301446[] = {Value(function(w23277, "", 1, {h4_122982}, 2))}; invoke(t301445, NM(16), SITE(203433), t301446, uint32_t(1)); }); }); ({ const Value t301448[] = {TX(2)}; invoke(t301447, NM(17), SITE(203434), t301448, uint32_t(1)); }); }), TX(2849)});
}
// frame 192419
Value w23294(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_123008 = c[0]; 
if (truthy(get(self, NM(220), SITE(203650)))) {
(void)({ const Value t301633 = get(self, NM(1518), SITE(203651)); ({ const Value t301634[] = {dt_123008}; invoke(t301633, NM(386), SITE(203652), t301634, uint32_t(1)); }); });
} else {
(void)({ const Value t301635 = get(self, NM(4259), SITE(203653)); ({ const Value t301636[] = {dt_123008}; invoke(t301635, NM(386), SITE(203654), t301636, uint32_t(1)); }); });
}
return undefined;
}
// cap4 192457
Value w23296(const Call& c) { (void)c;     Value t_123011 = c[0]; 
return ({ Value t301643 = ({ const Value t301640 = element(t_123011, 0.0); invoke(t301640, NM(1697), SITE(203659), nullptr, uint32_t(0)); }); add(t301643, ({ const Value t301641 = t_123011; ({ const Value t301642[] = {Value(1.0)}; invoke(t301641, NM(74), SITE(203660), t301642, uint32_t(1)); }); })); });
}
// function 192557
Value w23337(const Call& c) { (void)c;     Value q2_123143 = c[0]; 
return Value((!looseEqual(get(q2_123143, NM(507), SITE(204024)), null) && !truthy(get(q2_123143, NM(143), SITE(204025)))));
}
// houses2 192639
Value w23348(const Call& c) { Globals& G = *now_; (void)c;     Value p_123205 = c[0]; Value a2_123206 = c[1]; Value y_123207 = c[2]; Value s2_123208 = c[3]; Value n3_123209 = c[4]; Value o_123210 = c[5]; 
{ double i_123211 = 0.0;
for (; less(Value(i_123211), n3_123209, 0); (i_123211 = (i_123211 + 1.0))) {
{
Value x_123212 = add(a2_123206, Value(((i_123211 * 0.66) * num(s2_123208)))); double h4_123213 = ((0.42 + (0.16 * num(({ const Value t302078[] = {Value(61.0), Value(i_123211)}; call(G.hash_268, undefined, t302078, uint32_t(2)); })))) * num(s2_123208)); Value c2_123214 = ({ Value t302079 = listed({TX(18735), TX(18736), TX(18737)}); element(t302079, Jmod(i_123211, 3.0)); });
(void)({ const Value t302080 = p_123205; ({ const Value t302081[] = {x_123212, y_123207, Value((0.6 * num(s2_123208))), Value(h4_123213), c2_123214, TX(18738), Value(0.01)}; invoke(t302080, NM(61), SITE(204060), t302081, uint32_t(7)); }); });
(void)({ const Value t302082 = p_123205; ({ const Value t302083[] = {listed({listed({Value((num(x_123212) - (0.05 * num(s2_123208)))), add(y_123207, Value(h4_123213))}), listed({add(x_123212, Value((0.65 * num(s2_123208)))), add(y_123207, Value(h4_123213))}), listed({add(x_123212, Value((0.3 * num(s2_123208)))), ({ Value t302084 = add(y_123207, Value(h4_123213)); add(t302084, Value((0.34 * num(s2_123208)))); })})}), ({ const Value t302085 = get(o_123210, NM(491), SITE(204061)); truthy(t302085) ? t302085 : TX(18739); }), TX(18740), Value(0.01)}; invoke(t302082, NM(124), SITE(204062), t302083, uint32_t(4)); }); });
for (Walk t302086(listed({Value(0.1), Value(0.36)})); t302086.next();) { Value q2_123215 = t302086.now();
(void)({ const Value t302087 = p_123205; ({ const Value t302088[] = {add(x_123212, Value((num(q2_123215) * num(s2_123208)))), add(y_123207, Value((h4_123213 * 0.42))), Value((0.12 * num(s2_123208))), Value((0.15 * num(s2_123208))), (equal(get(o_123210, NM(633), SITE(204063)), Value(6.0)) ? TX(18741) : TX(18742)), Value(0.0)}; invoke(t302087, NM(61), SITE(204064), t302088, uint32_t(6)); }); });
}
if (truthy(get(o_123210, NM(4480), SITE(204065)))) {
{
(void)({ const Value t302089 = p_123205; ({ const Value t302090[] = {listed({listed({x_123212, add(y_123207, Value((h4_123213 * 0.78)))}), listed({add(x_123212, Value((0.6 * num(s2_123208)))), add(y_123207, Value((h4_123213 * 0.78)))})}), TX(18743), Value((0.022 * num(s2_123208)))}; invoke(t302089, NM(117), SITE(204066), t302090, uint32_t(3)); }); });
(void)({ const Value t302091 = p_123205; ({ const Value t302092[] = {listed({listed({add(x_123212, Value((0.3 * num(s2_123208)))), y_123207}), listed({add(x_123212, Value((0.3 * num(s2_123208)))), add(y_123207, Value(h4_123213))})}), TX(18743), Value((0.022 * num(s2_123208)))}; invoke(t302091, NM(117), SITE(204067), t302092, uint32_t(3)); }); });
(void)({ const Value t302093 = p_123205; ({ const Value t302094[] = {listed({listed({add(x_123212, Value(0.02)), add(y_123207, Value(0.02))}), listed({add(x_123212, Value((0.3 * num(s2_123208)))), add(y_123207, Value((h4_123213 * 0.78)))})}), TX(18743), Value((0.016 * num(s2_123208)))}; invoke(t302093, NM(117), SITE(204068), t302094, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 193266
Value w23463(const Call& c) { (void)c;   const Value E2_123568 = c.fn->held_()[0]; const Value t_123570 = c.fn->held_()[1];  Value p2_123575 = c[0]; 
return ({ const Value t302917 = E2_123568; ({ const Value t302918[] = {p2_123575, t_123570}; invoke(t302917, NM(159), SITE(204438), t302918, uint32_t(2)); }); });
}
// function 193778
Value w23538(const Call& c) { (void)c;   const Value s2_123692 = c.fn->held_()[0];  Value __123693 = c[0]; Value k_123694 = c[1]; 
return glue({TX(18920), (less(k_123694, get(s2_123692, NM(2188), SITE(205213)), 0) ? TX(2613) : TX(2)), TX(14141)});
}
// steps_ 193822
Value w23568(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_123761 = c[0]; 
return glue({TX(18944), ({ const Value t303797[] = {get(g_123761, NM(107), SITE(205417))}; call(G.h3_6751, undefined, t303797, uint32_t(1)); }), TX(18945), ({ const Value t303800 = ({ const Value t303798 = get(g_123761, NM(880), SITE(205418)); ({ const Value t303799[] = {Value(function(w23569, "", 1, {}, 2))}; invoke(t303798, NM(16), SITE(205419), t303799, uint32_t(1)); }); }); ({ const Value t303801[] = {TX(2)}; invoke(t303800, NM(17), SITE(205420), t303801, uint32_t(1)); }); }), TX(18946)});
}
// function 193851
Value w23579(const Call& c) { (void)c;     Value q2_123793 = c[0]; 
return Value(equal(get(get(q2_123793, NM(1146), SITE(205477)), NM(532), SITE(205478)), Value(9.0)));
}
// function 193897
Value w23609(const Call& c) { (void)c;     Value c2_123852 = c[0]; 
return get(c2_123852, NM(2191), SITE(205795));
}
// box11 193961
Value w23633(const Call& c) { (void)c;   const Value on14_123910 = c.fn->held_()[0];  Value x_123914 = c[0]; const Value t304290 = listOf(c[1]); Value y_123915 = element(t304290, 0.0); Value hh_123916 = element(t304290, 1.0); Value id_123917 = c[2]; Value t_123918 = c[3]; 
return glue({TX(3000), x_123914, TX(2988), y_123915, TX(19065), hh_123916, TX(19066), (truthy(({ const Value t304298 = on14_123910; ({ const Value t304299[] = {id_123917}; invoke(t304298, NM(443), SITE(205893), t304299, uint32_t(1)); }); })) ? TX(2613) : (truthy(({ const Value t304297 = ({ const Value t304293 = ({ const Value t304291 = on14_123910; ({ const Value t304292[] = {TX(2687)}; invoke(t304291, NM(443), SITE(205891), t304292, uint32_t(1)); }); }); !truthy(t304293) ? t304293 : Value(equal(id_123917, TX(74))); }); truthy(t304297) ? t304297 : ({ const Value t304296 = ({ const Value t304294 = on14_123910; ({ const Value t304295[] = {TX(6148)}; invoke(t304294, NM(443), SITE(205892), t304295, uint32_t(1)); }); }); !truthy(t304296) ? t304296 : Value(equal(id_123917, TX(2584))); }); })) ? TX(3561) : TX(2))), TX(3002), (truthy(t_123918) ? glue({TX(19067), add(x_123914, Value(15.0)), TX(2988), add(add(y_123915, Value((num(hh_123916) / 2.0))), Value(3.0)), TX(5155), (truthy(({ const Value t304300 = on14_123910; ({ const Value t304301[] = {id_123917}; invoke(t304300, NM(443), SITE(205894), t304301, uint32_t(1)); }); })) ? TX(2613) : TX(2)), TX(5098), t_123918, TX(19068)}) : TX(2))});
}
// once 194101
Value w23694(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_124034 = c[0]; Value who3_124035 = c[1]; Value text2_124036 = c[2]; 
Value k_124037 = add(add(scene3_124034, who3_124035), text2_124036);
if (equal(k_124037, get(self, NM(2253), SITE(206332)))) {
return Value(0.0);
}
(void)({ const Value t304729 = k_124037; set(self, NM(2253), t304729, SITE(206333)); t304729; });
return ({ const Value t304730 = self; ({ const Value t304731[] = {scene3_124034, who3_124035, text2_124036}; invoke(t304730, NM(1182), SITE(206334), t304731, uint32_t(3)); }); });
}
// tuneOf 194268
Value w23719(const Call& c) { Globals& G = *now_; (void)c;     Value i_124079 = c[0]; 
Value f3_124080 = ({ const Value t304843[] = {element(G.cars5_6770, i_124079)}; call(G.freshTune_6799, undefined, t304843, uint32_t(1)); });
if (truthy(get(G.S43_6792, NM(654), SITE(206445)))) {
return (equal(i_124079, get(G.S43_6792, NM(532), SITE(206447))) ? ({ const Value t304844 = G.runs4_7117; ({ const Value t304845[] = {f3_124080}; invoke(t304844, NM(2359), SITE(206446), t304845, uint32_t(1)); }); }) : f3_124080);
}
Value t_124081 = ({ Obj* t304846 = object(2); copyInto(t304846, f3_124080); copyInto(t304846, (truthy(get(get(G.S43_6792, NM(2548), SITE(206452)), NM(2359), SITE(206453))) ? ({ const Value t304847 = G.store4_5158; ({ const Value t304848[] = {add(TX(14247), i_124079), Value(object())}; invoke(t304847, NM(75), SITE(206448), t304848, uint32_t(2)); }); }) : made(SHAPE(2752), {({ const Value t304854 = ({ Value t304850; t304850 = ({ const Value t304853 = ({ const Value t304851 = G.store4_5158; ({ const Value t304852[] = {add(TX(14247), i_124079), Value(object())}; invoke(t304851, NM(75), SITE(206449), t304852, uint32_t(2)); }); }); if (t304853.none()) goto L304849; get(t304853, NM(685), SITE(206450)); }); L304849: t304850; }); !t304854.none() ? t304854 : get(f3_124080, NM(685), SITE(206451)); })}))); Value{t304846}; });
if (!truthy(get(get(G.S43_6792, NM(2548), SITE(206454)), NM(685), SITE(206455)))) {
(void)({ const Value t304855 = get(f3_124080, NM(685), SITE(206456)); set(t_124081, NM(685), t304855, SITE(206457)); t304855; });
}
return t_124081;
}
// lampDown 195460
Value w23835(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(call(G.noLamps_6931, undefined, nullptr, uint32_t(0)))) {
(void)({ const double t305721 = 1.0; set(G.lamps3_6930, NM(227), Value(t305721), SITE(207278)); t305721; });
}
return undefined;
}
// function 195714
Value w23891(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6830();
if (equal(get(G.S43_6792, NM(1230), SITE(207478)), TX(52))) {
(void)f6850();
}
return undefined;
}
// noteOf 196114
Value w23934(const Call& c) { Globals& G = *now_; (void)c;     Value k_124317 = c[0]; Value note2_124318 = c[1]; 
return (truthy(note2_124318) ? glue({TX(19297), k_124317, TX(14229), (truthy(({ const Value t306182 = G.shown2_7021; ({ const Value t306183[] = {k_124317}; invoke(t306182, NM(84), SITE(207740), t306183, uint32_t(1)); }); })) ? TX(2) : TX(6816)), TX(5143), note2_124318, TX(2965)}) : TX(2));
}
// vols 196222
Value f23991(Value l_124431) { 
return ({ const Value t306537 = ({ const Value t306535 = l_124431; ({ const Value t306536[] = {Value(function(w23992, "", 1, {}, 2))}; invoke(t306535, NM(16), SITE(208034), t306536, uint32_t(1)); }); }); ({ const Value t306538[] = {TX(2)}; invoke(t306537, NM(17), SITE(208035), t306538, uint32_t(1)); }); });
}
// function 196228
Value w23996(const Call& c) { Globals& G = *now_; (void)c;     Value k_124438 = c[0]; 
return ({ const Value t306583 = G.U_21; ({ const Value t306584[] = {k_124438}; invoke(t306583, NM(91), SITE(208089), t306584, uint32_t(1)); }); });
}
// onScreen 196251
Value w24011(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t306648 = ({ const Value t306638[] = {TX(19580), TX(19581), G.MUCH_6989, get(get(G.S43_6792, NM(233), SITE(208134)), NM(4519), SITE(208135)), ({ Value t306645 = add(({ Value t306639 = G.MUCHLINE_7062; element(t306639, get(get(G.S43_6792, NM(233), SITE(208136)), NM(4519), SITE(208137))); }), TX(19582)); add(t306645, (truthy(get(G.pad2_7180, NM(220), SITE(208142))) ? glue({TX(19583), ({ const Value t306644 = ({ const Value t306643 = ({ const Value t306640 = G.pad2_7180; ({ const Value t306641[] = {element(({ const Value t306642[] = {get(get(G.pad2_7180, NM(16), SITE(208138)), NM(474), SITE(208139))}; call(G.codes_5615, undefined, t306642, uint32_t(1)); }), 0.0)}; invoke(t306640, NM(91), SITE(208140), t306641, uint32_t(1)); }); }); invoke(t306643, NM(2208), SITE(208141), nullptr, uint32_t(0)); }); truthy(t306644) ? t306644 : TX(19584); }), TX(2884)}) : TX(2))); })}; call(G.ask_7039, undefined, t306638, uint32_t(5)); }); add(t306648, ({ const Value t306646[] = {TX(19585), TX(19586), G.MUCH_6989, get(get(G.S43_6792, NM(233), SITE(208143)), NM(4518), SITE(208144)), add(({ Value t306647 = G.MUCHLINE_7062; element(t306647, get(get(G.S43_6792, NM(233), SITE(208145)), NM(4518), SITE(208146))); }), TX(19587))}; call(G.ask_7039, undefined, t306646, uint32_t(5)); })); });
}
// labels 196461
Value w24077(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307017 = ({ const Value t307015 = G.shEl_7019; ({ const Value t307016[] = {TX(14811)}; invoke(t307015, NM(2590), SITE(208438), t307016, uint32_t(1)); }); }); ({ const Value t307018[] = {Value(function(w24078, "", 1, {}, 2))}; invoke(t307017, NM(21), SITE(208439), t307018, uint32_t(1)); }); });
}
// function 196761
Value w24093(const Call& c) { Globals& G = *now_; (void)c;     Value e_124563 = c[0]; 
if (truthy(({ const bool t307345 = equal(get(get(e_124563, NM(3890), SITE(208696)), NM(80), SITE(208697)), TX(19734)); !t307345 ? Value(t307345) : ({ const Value t307343 = G.evening2_7028; ({ const Value t307344[] = {get(get(e_124563, NM(3890), SITE(208698)), NM(114), SITE(208699))}; invoke(t307343, NM(4529), SITE(208700), t307344, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t307346 = get(e_124563, NM(3890), SITE(208701)); invoke(t307346, NM(1407), SITE(208702), nullptr, uint32_t(0)); });
(void)f6869(TX(3027), Value(true));
}
}
return undefined;
}
// auto 196921
Value w24113(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.auto2_6967, undefined, nullptr, uint32_t(0));
}
// endHeat 197018
Value w24133(const Call& c) { (void)c;      
return f6891();
}
// page 197669
Value w24278(const Call& c) { Globals& G = *now_; (void)c;     Value d_124730 = c[0]; 
if (truthy(G.hello_7013)) {
return ({ const Value t308096 = G.hello_7013; ({ const Value t308097[] = {d_124730}; invoke(t308096, NM(610), SITE(209264), t308097, uint32_t(1)); }); });
}
if (!truthy(get(G.S43_6792, NM(2558), SITE(209265)))) {
return undefined;
}
if (truthy(({ const Value t308099 = ({ const Value t308098 = G.sheet9_7017; !truthy(t308098) ? t308098 : Value(!equal(G.sheet9_7017, TX(3249))); }); !truthy(t308099) ? t308099 : Value(!equal(G.sheet9_7017, TX(3027))); }))) {
{
(void)(G.openK_7022 = TX(2));
Value k_124731 = ({ const Value t308100 = G.PAGES3_7020; ({ const Value t308101[] = {Value(function(w24279, "", 1, {}, 2))}; invoke(t308100, NM(16), SITE(209266), t308101, uint32_t(1)); }); });
(void)f6869(element(k_124731, ({ Value t308105 = ({ Value t308104 = add(({ const Value t308102 = k_124731; ({ const Value t308103[] = {G.sheet9_7017}; invoke(t308102, NM(229), SITE(209267), t308103, uint32_t(1)); }); }), d_124730); add(t308104, lengthOf(k_124731, SITE(209268))); }); Jmod(num(t308105), num(lengthOf(k_124731, SITE(209269)))); })), Value(true));
(void)({ const Value t308106[] = {call(G.first3_7165, undefined, nullptr, uint32_t(0))}; call(G.point_7161, undefined, t308106, uint32_t(1)); });
}
} else {
if (!equal(G.sheet9_7017, TX(3249))) {
{
Value v_124733 = ({ const Value t308110 = ({ Arr* t308107 = array(1); spread(t308107, ({ const Value t308108 = global(NM(5), SITE(209270)); ({ const Value t308109[] = {TX(19752)}; invoke(t308108, NM(2590), SITE(209271), t308109, uint32_t(1)); }); })); Value{t308107}; }); ({ const Value t308111[] = {Value(function(w24280, "", 1, {}, 2))}; invoke(t308110, NM(16), SITE(209272), t308111, uint32_t(1)); }); }); Value at19_124734 = (equal(G.sheet9_7017, TX(3027)) ? TX(3356) : call(G.lit7_7144, undefined, nullptr, uint32_t(0)));
(void)(G.tabbed_7108 = equal(G.sheet9_7017, TX(3027)));
if (truthy(G.sheet9_7017)) {
(void)f6869(G.sheet9_7017, undefined);
}
Value to__124735 = element(v_124733, ({ Value t308115 = ({ Value t308114 = add(({ const Value t308112 = v_124733; ({ const Value t308113[] = {at19_124734}; invoke(t308112, NM(229), SITE(209273), t308113, uint32_t(1)); }); }), d_124730); add(t308114, lengthOf(v_124733, SITE(209274))); }); Jmod(num(t308115), num(lengthOf(v_124733, SITE(209275)))); }));
if ((({ Value t308116 = to__124735; equal(t308116, get(G.S43_6792, NM(545), SITE(209276))); }) && !truthy(get(G.tour_7109, NM(2540), SITE(209277))))) {
(void)(to__124735 = element(v_124733, ({ Value t308120 = ({ Value t308119 = add(({ const Value t308117 = v_124733; ({ const Value t308118[] = {to__124735}; invoke(t308117, NM(229), SITE(209278), t308118, uint32_t(1)); }); }), d_124730); add(t308119, lengthOf(v_124733, SITE(209279))); }); Jmod(num(t308120), num(lengthOf(v_124733, SITE(209280)))); })));
}
(void)({ const Value t308121[] = {to__124735}; call(G.toward2_7143, undefined, t308121, uint32_t(1)); });
(void)(G.tabbed_7108 = false);
(void)call(G.settle4_7173, undefined, nullptr, uint32_t(0));
}
}
}
return undefined;
}
// remeasure 198312
Value w24299(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t308263 = G.tour_7109; ({ const double t308262 = ({ const double t308261 = 0.0; set(G.strip5_6784, NM(1823), Value(t308261), SITE(209468)); t308261; }); set(t308263, NM(1823), Value(t308262), SITE(209469)); t308262; }); });
(void)({ Value t308266 = get(G.mini_6780, NM(103), SITE(209472)); ({ const bool t308265 = ({ const bool t308264 = true; set(get(G.tach_6778, NM(103), SITE(209470)), NM(2580), Value(t308264), SITE(209471)); t308264; }); set(t308266, NM(2580), Value(t308265), SITE(209473)); t308265; }); });
return undefined;
}
void endOf18() {}
extern const Place PLACES18[] = {{(const void*)f60, "shelter.js:10 inside2"},
{(const void*)f76, "loads.js:51 ROUND2"},
{(const void*)w90, "traffic.js:26 function"},
{(const void*)w101, "traffic.js:47 function"},
{(const void*)w113, "traffic.js:153 front"},
{(const void*)w218, "bones.js:90 function"},
{(const void*)f220, "dusk.js:43 shade2"},
{(const void*)w264, "carart.js:1396 moveTo"},
{(const void*)w435, "germanykit.js:21 gable"},
{(const void*)w444, "germanykit.js:31 function"},
{(const void*)w447, "germanykit.js:34 tree"},
{(const void*)f460, "form.js:23 paint2"},
{(const void*)w462, "form.js:50 function"},
{(const void*)f463, "form.js:56 done"},
{(const void*)f505, "germanchurches.js:46 churchAt"},
{(const void*)f518, "germanydom.js:35 narrow"},
{(const void*)f528, "pumproofs.js:58 P15"},
{(const void*)f556, "alpsview.js:177 r4"},
{(const void*)f642, "road.js:123 put7"}, {(const void*)w642, "road.js:123 put7"},
{(const void*)w659, "road.js:143 function"},
{(const void*)w665, "road.js:143 function"},
{(const void*)f847, "townfolk.js:68 arm3"},
{(const void*)w987, "figure.js:204 lid"},
{(const void*)w992, "figure.js:206 cup"},
{(const void*)w1009, "figure.js:208 gascan"},
{(const void*)f1105, "fauna.js:194 hump2"},
{(const void*)g1412, "stationlocal.js:93 function"}, {(const void*)w1412, "stationlocal.js:93 function"},
{(const void*)w1504, "stationlocal.js:149 function"},
{(const void*)g1567, "stationwild.js:21 function"}, {(const void*)w1567, "stationwild.js:21 function"},
{(const void*)g1595, "stationwild.js:33 function"}, {(const void*)w1595, "stationwild.js:33 function"},
{(const void*)w1607, "stationwild.js:39 function"},
{(const void*)w1648, "stationwild.js:56 function"},
{(const void*)w1725, "stationrest.js:58 function"},
{(const void*)w1896, "stationmoon.js:33 function"},
{(const void*)g1979, "cloudpaint.js:58 box11"}, {(const void*)w1979, "cloudpaint.js:58 box11"},
{(const void*)f2005, "clouds.js:226 inside13"},
{(const void*)w2100, "roadcut.js:33 function"},
{(const void*)f2272, "lightview.js:32 tailGlow"},
{(const void*)w2372, "roadview.js:488 function"},
{(const void*)w2378, "roadview.js:494 function"},
{(const void*)f2386, "roadview.js:507 fronts14"}, {(const void*)w2386, "roadview.js:507 fronts14"},
{(const void*)f2520, "roadview.js:759 bed3"},
{(const void*)w2658, "roadview.js:320 draw"},
{(const void*)w2689, "roadview.js:709 function"},
{(const void*)f2712, "roadview.js:911 lay6"},
{(const void*)w2963, "nevadacity.js:141 function"},
{(const void*)f2989, "africahouses.js:16 q2"},
{(const void*)w3009, "africalittles.js:21 function"},
{(const void*)f3072, "stalls.js:48 stallRow"},
{(const void*)w3144, "asiaview.js:190 function"},
{(const void*)f3188, "asiaplaces.js:56 kind3"},
{(const void*)f3235, "africaplaces.js:41 R6"},
{(const void*)w3238, "africaplaces.js:45 function"},
{(const void*)w3365, "floridaplaces.js:107 function"},
{(const void*)w3498, "mooncity.js:108 function"},
{(const void*)f3584, "mooncity.js:199 lining"},
{(const void*)w3633, "moonsky.js:16 function"},
{(const void*)f3684, "moonlockview.js:105 edgeOf2"},
{(const void*)f3757, "dreamview.js:173 house5"},
{(const void*)w3774, "japankit.js:132 function"},
{(const void*)f3800, "japankit.js:174 X2"},
{(const void*)w3867, "japantokyo.js:139 function"},
{(const void*)w3893, "japantokyo.js:176 function"},
{(const void*)w4019, "japanroad.js:16 function"},
{(const void*)w4032, "japanlittles.js:23 function"},
{(const void*)f4120, "bridges.js:49 corner5"},
{(const void*)f4142, "earth.js:55 put4"},
{(const void*)w4186, "earth.js:86 function"},
{(const void*)f4326, "craters.js:5 craters"},
{(const void*)f4518, "mend.js:24 join2"},
{(const void*)w4720, "form3.js:202 function"},
{(const void*)f4785, "lineup.js:20 at19"},
{(const void*)w4892, "meet.js:127 function"},
{(const void*)f4898, "gate.js:10 room5"},
{(const void*)f5026, "skin.js:18 full"},
{(const void*)w5041, "skin.js:29 function"},
{(const void*)w5071, "solid.js:13 function"},
{(const void*)w5145, "solid.js:73 f3"},
{(const void*)f5155, "solid.js:80 patch6"},
{(const void*)f5170, "solid.js:82 d"},
{(const void*)f5238, "solid.js:145 N36"}, {(const void*)w5238, "solid.js:145 N36"},
{(const void*)w5396, "carbook.js:20 function"},
{(const void*)w5456, "rivals.js:47 function"},
{(const void*)f5598, "builder.js:14 shelf"},
{(const void*)w5632, "builder.js:45 begin"},
{(const void*)w5759, "careerroad.js:70 grid"},
{(const void*)w5807, "career.js:362 function"},
{(const void*)w5946, "career.js:872 function"},
{(const void*)w5969, "career.js:911 function"},
{(const void*)w6053, "shoprudy.js:34 function"},
{(const void*)f6097, "shopmarta.js:10 M7"},
{(const void*)w6129, "shopunder.js:28 function"},
{(const void*)w6151, "shopunder.js:49 at"},
{(const void*)w6180, "shopollie.js:70 function"},
{(const void*)w6186, "shopollie.js:72 function"},
{(const void*)f6202, "shopollie.js:127 idle2"}, {(const void*)w6202, "shopollie.js:127 idle2"},
{(const void*)f6229, "shopdrive.js:17 plan7"}, {(const void*)w6229, "shopdrive.js:17 plan7"},
{(const void*)w6267, "shopdrive.js:48 function"},
{(const void*)w6306, "shophome.js:63 function"},
{(const void*)w6395, "shopshed.js:164 view"},
{(const void*)w6413, "shopshed.js:191 at"},
{(const void*)w6429, "shopshed.js:208 function"},
{(const void*)w6448, "shopshed.js:231 view"},
{(const void*)w6524, "shopshed.js:296 fx"},
{(const void*)w6535, "shoppaint.js:31 at"},
{(const void*)w6598, "shopacts.js:73 at"},
{(const void*)w6625, "shopacts.js:113 fx"},
{(const void*)f6775, "lastweek.js:14 planOf3"},
{(const void*)f6798, "storyart.js:154 DAWN"},
{(const void*)f6801, "careerfield.js:9 ourCar"},
{(const void*)f6835, "main.js:101 endTrial"},
{(const void*)f6909, "main.js:675 free3"},
{(const void*)w6917, "main.js:791 send"},
{(const void*)f6929, "main.js:821 door4"},
{(const void*)w6976, "draw.js:41 chip"},
{(const void*)w7000, "draw.js:109 metric"},
{(const void*)w7011, "draw.js:125 function"},
{(const void*)w7030, "draw.js:189 few"},
{(const void*)w7109, "draw.js:294 function"},
{(const void*)w7137, "draw.js:353 constructor"},
{(const void*)w7177, "dials2.js:32 max"},
{(const void*)w7214, "dials2.js:133 live"},
{(const void*)w7256, "dials2.js:244 max"},
{(const void*)w7290, "dials2.js:332 max"},
{(const void*)w7723, "clocks.js:184 on"},
{(const void*)w7754, "clocks.js:233 function"},
{(const void*)w7776, "clocks.js:275 function"},
{(const void*)w7856, "ready.js:10 parts2"},
{(const void*)w7895, "roadshape.js:18 zOf"},
{(const void*)w7919, "motion.js:42 event"},
{(const void*)w8016, "loads.js:30 leaf"},
{(const void*)w8124, "traffic.js:113 livery"},
{(const void*)w8223, "traffic.js:290 nose"},
{(const void*)w8397, "traffic.js:609 back"},
{(const void*)w8399, "traffic.js:612 rear"},
{(const void*)w8424, "traffic.js:650 first"},
{(const void*)w8612, "dusk.js:32 function"},
{(const void*)w8627, "carvents.js:42 without"},
{(const void*)w8669, "carart.js:1482 function"},
{(const void*)w8704, "young.js:6 list"},
{(const void*)w8784, "young.js:592 dash"},
{(const void*)w8799, "young.js:665 draw"},
{(const void*)w8879, "street.js:198 dash"},
{(const void*)w9037, "cars3.js:238 front"},
{(const void*)w9040, "cars3.js:275 draw"},
{(const void*)w9048, "cars3.js:338 rear"},
{(const void*)w9067, "cars2.js:60 dash"},
{(const void*)w9126, "groupc.js:122 dash"},
{(const void*)w9211, "hoods.js:109 draw"},
{(const void*)w9241, "room.js:34 function"},
{(const void*)w9291, "street.js:41 door"},
{(const void*)w9347, "cars2.js:33 door"},
{(const void*)w9453, "water.js:59 sight"},
{(const void*)w9456, "water.js:64 function"},
{(const void*)w9682, "pumproofs.js:40 function"},
{(const void*)w9709, "germanystation.js:37 function"},
{(const void*)w9763, "alpsview.js:9 smoke"},
{(const void*)f9785, "alpsview.js:54 foot8"},
{(const void*)w10045, "germanyland.js:172 function"},
{(const void*)w10134, "germanylittles.js:103 flowerfield"},
{(const void*)w10213, "roadside.js:19 signOff"},
{(const void*)w10244, "roadside.js:86 track"},
{(const void*)w10257, "roadside.js:105 verge_"},
{(const void*)w10390, "roadfine.js:42 steers"},
{(const void*)w10575, "roadsolid.js:24 mine2"},
{(const void*)w10671, "roadhand.js:113 late"},
{(const void*)w10681, "roadhand.js:140 way"},
{(const void*)w10839, "roadage.js:49 function"},
{(const void*)w10847, "roadage.js:53 function"},
{(const void*)w10916, "roadage.js:146 function"},
{(const void*)w10952, "figure.js:10 stand"},
{(const void*)w11049, "figure.js:109 jack"},
{(const void*)w11059, "figure.js:119 skate"},
{(const void*)w11087, "fauna.js:14 P5"},
{(const void*)w11127, "roadbeasts.js:28 ready2"},
{(const void*)w11154, "roadyard.js:25 slope"},
{(const void*)w11160, "roadyard.js:59 need"},
{(const void*)w11177, "moonsuit.js:6 q"},
{(const void*)w11189, "stationroom.js:22 function"},
{(const void*)w11236, "stationkinds.js:59 function"},
{(const void*)w11254, "stationkinds.js:127 rice"},
{(const void*)g11355, "stationlocal.js:20 function"}, {(const void*)w11355, "stationlocal.js:20 function"},
{(const void*)w11371, "stationlocal.js:38 function"},
{(const void*)w11441, "stationplays.js:98 function"},
{(const void*)w11530, "stationlife.js:72 now"},
{(const void*)w11538, "stationlife.js:76 q2"},
{(const void*)w11691, "stationlife.js:257 covered"},
{(const void*)w11743, "stationlife.js:267 frisbee"},
{(const void*)w11767, "africabeasts.js:8 net"},
{(const void*)w11875, "shopthings.js:1 wallfan"},
{(const void*)w11900, "cloudpaint.js:106 med"},
{(const void*)w11977, "clouds.js:172 rise"},
{(const void*)w11984, "clouds.js:190 next"},
{(const void*)w12002, "weather.js:84 pick"},
{(const void*)w12061, "wild.js:39 launch"},
{(const void*)w12294, "shopthings.js:135 function"},
{(const void*)w12299, "shopthings.js:139 lamp3"},
{(const void*)w12485, "stills.js:32 function"},
{(const void*)w12504, "roadview.js:84 open"},
{(const void*)w12509, "roadview.js:112 row"},
{(const void*)w12709, "alpsland.js:30 share"},
{(const void*)w12784, "alpslittles.js:34 vintage"},
{(const void*)w12824, "alps.js:15 firs"},
{(const void*)w12828, "alps.js:35 species"},
{(const void*)w12881, "nevadaview.js:37 head4"},
{(const void*)w12948, "nevadaview.js:241 function"},
{(const void*)w12966, "nevadaview.js:270 mustangs"},
{(const void*)w13093, "nevadaland.js:181 function"},
{(const void*)w13102, "nevadaregions.js:7 regions5"},
{(const void*)w13149, "nevadasights.js:6 day6"},
{(const void*)w13389, "nevadalittles.js:121 logpile"},
{(const void*)w13403, "nevadalittles.js:134 function"},
{(const void*)w13530, "nevada.js:65 function"},
{(const void*)w13574, "africaplants.js:35 marula"},
{(const void*)w13628, "africalittles.js:33 each"},
{(const void*)w13635, "africalittles.js:37 impala"},
{(const void*)w13662, "africalittles.js:53 tortoises"},
{(const void*)w13702, "africalittles.js:85 nightgrill"},
{(const void*)w13778, "africaview.js:62 tea"},
{(const void*)w13790, "africaview.js:71 function"},
{(const void*)w13897, "africamarket.js:44 mats"},
{(const void*)w14048, "asiaview.js:331 skyscrapers"},
{(const void*)w14120, "asiaplaces.js:9 region"},
{(const void*)w14127, "asiaplaces.js:21 cones"},
{(const void*)w14134, "asiaplaces.js:81 bougain"},
{(const void*)f14154, "asiaplaces.js:168 roof6"},
{(const void*)w14259, "africaplaces.js:122 tasting"},
{(const void*)w14379, "africa.js:32 function"},
{(const void*)w14501, "asia.js:7 N32"},
{(const void*)w14574, "floridaview.js:30 slashpine"},
{(const void*)w14704, "floridaview.js:267 function"},
{(const void*)w14742, "floridaview.js:358 S15"},
{(const void*)w14768, "floridaplaces.js:41 flat8"},
{(const void*)w14772, "floridaplaces.js:89 person2"},
{(const void*)w14809, "floridaplaces.js:179 function"},
{(const void*)f14825, "floridaplaces.js:197 edge8"},
{(const void*)w14830, "floridaplaces.js:206 firetower"},
{(const void*)w14899, "floridaplaces.js:270 shellpickers"},
{(const void*)w15045, "moonplace.js:12 function"},
{(const void*)w15089, "moonstamp.js:54 function"},
{(const void*)w15113, "moonstamp.js:78 crystal"},
{(const void*)w15232, "mooncity.js:16 function"},
{(const void*)w15292, "moonsky.js:38 round10"},
{(const void*)w15340, "moonlockview.js:123 lockFolk"},
{(const void*)w15368, "moonsights.js:50 surveyor"},
{(const void*)w15433, "dreamview.js:105 r"},
{(const void*)w15518, "japankit.js:16 yukata"},
{(const void*)w15589, "japankit.js:187 fadeAt"},
{(const void*)w15806, "japanlittles.js:65 roadwork"},
{(const void*)w15970, "japan.js:129 function"},
{(const void*)w15986, "track.js:38 get"},
{(const void*)w16001, "track.js:66 aside"},
{(const void*)w16006, "track.js:70 bow2"},
{(const void*)w16018, "stamps.js:20 paint_"},
{(const void*)w16105, "gorge.js:31 below3"},
{(const void*)w16156, "roofs.js:68 function"},
{(const void*)w16180, "roofs.js:122 family"},
{(const void*)w16275, "sites.js:41 van"},
{(const void*)w16314, "sites.js:96 cart"},
{(const void*)w16447, "stop.js:16 function"},
{(const void*)w16666, "moon.js:157 function"},
{(const void*)w16676, "moon.js:158 function"},
{(const void*)w16700, "moon.js:162 function"},
{(const void*)w16726, "moon.js:187 far"},
{(const void*)f16739, "moon.js:207 Y"},
{(const void*)w16800, "form3.js:104 function"},
{(const void*)w16921, "scene.js:11 onGrid"},
{(const void*)w16968, "scene.js:88 unbridged"},
{(const void*)w17093, "scene.js:237 function"},
{(const void*)w17276, "scene.js:467 ring7"},
{(const void*)w17285, "scene.js:480 function"},
{(const void*)w17469, "mirror.js:13 function"},
{(const void*)w17623, "others.js:15 stands2"},
{(const void*)w17659, "fall.js:10 draw"},
{(const void*)w17674, "rear.js:12 beside6"},
{(const void*)w17815, "view.js:208 farSpot"},
{(const void*)w17937, "scene.js:87 function"},
{(const void*)w17995, "scene.js:268 constructor"},
{(const void*)w18051, "scene.js:495 towing"},
{(const void*)w18152, "ride.js:5 warm14"},
{(const void*)w18264, "profile.js:2 read5"},
{(const void*)w18366, "together.js:17 asked4"},
{(const void*)w18368, "body.js:4 clamp24"},
{(const void*)w18396, "link.js:58 alone"},
{(const void*)w18397, "link.js:59 leave"},
{(const void*)w18423, "wheel.js:34 step"},
{(const void*)w18442, "rivals.js:24 longer2"},
{(const void*)w18459, "rivals.js:76 highY"},
{(const void*)w18520, "evening.js:40 tap"},
{(const void*)w18608, "crowd.js:232 function"},
{(const void*)w18616, "crowd.js:244 function"},
{(const void*)w18713, "surroundlife.js:65 function"},
{(const void*)w18815, "surroundlife.js:172 function"},
{(const void*)w18890, "surround.js:41 function"},
{(const void*)w18901, "surround.js:52 function"},
{(const void*)w18904, "surround.js:55 function"},
{(const void*)w18981, "surround.js:136 function"},
{(const void*)w18984, "surround.js:139 function"},
{(const void*)w19009, "surround.js:162 function"},
{(const void*)w19015, "surround.js:164 function"},
{(const void*)w19114, "station.js:37 function"},
{(const void*)w19133, "station.js:76 function"},
{(const void*)w19161, "station.js:133 function"},
{(const void*)f19213, "station.js:225 make6"},
{(const void*)w19427, "stage.js:165 draw"},
{(const void*)w19558, "board.js:10 NTH"},
{(const void*)w19601, "roaddock.js:19 wish"},
{(const void*)w19639, "roadaid.js:71 stop2"},
{(const void*)w19782, "tour.js:85 hold"},
{(const void*)w19852, "tour.js:260 function"},
{(const void*)f19871, "tour.js:296 need3"},
{(const void*)w20050, "fed.js:18 constructor"},
{(const void*)w20062, "heat.js:26 unlike2"},
{(const void*)w20144, "story.js:86 only"},
{(const void*)w20304, "story.js:362 log"},
{(const void*)w20320, "story.js:386 log"},
{(const void*)w20339, "story.js:423 then"},
{(const void*)w20368, "story.js:481 function"},
{(const void*)w20377, "story.js:498 function"},
{(const void*)w20476, "career.js:223 bodyBill"},
{(const void*)w20543, "career.js:342 fuelPrice"},
{(const void*)w20831, "career.js:915 dayOf3"},
{(const void*)w20895, "career.js:1011 function"},
{(const void*)w20985, "career.js:1056 function"},
{(const void*)w21021, "careerrun.js:18 function"},
{(const void*)w21108, "shoprudy.js:65 function"},
{(const void*)w21184, "shopmarta.js:41 function"},
{(const void*)w21195, "shopway.js:3 S23"},
{(const void*)w21201, "shopway.js:17 function"},
{(const void*)w21206, "shopway.js:23 go"},
{(const void*)w21265, "shopollie.js:14 run8"},
{(const void*)w21363, "shopollie.js:177 function"},
{(const void*)w21426, "shophome.js:1 fits"},
{(const void*)w21450, "shopdrive.js:1 state"},
{(const void*)w21544, "shophome.js:89 function"},
{(const void*)w21732, "shopshed.js:116 play"},
{(const void*)w21834, "shoplife.js:27 function"},
{(const void*)w21874, "shoplife.js:38 at"},
{(const void*)w21896, "shoplife.js:46 function"},
{(const void*)w21994, "shopsound.js:46 function"},
{(const void*)w22296, "firstplaces.js:30 base"},
{(const void*)w22320, "firstplaces.js:87 over"},
{(const void*)w22406, "firstevening.js:70 function"},
{(const void*)w22514, "tin.js:51 function"},
{(const void*)w22543, "tin.js:103 block"},
{(const void*)w22601, "weekcard.js:24 man2"},
{(const void*)w22673, "weekcard.js:102 function"},
{(const void*)w22724, "weekcard.js:138 live"},
{(const void*)w22736, "weekcard.js:146 function"},
{(const void*)w22920, "storyart.js:91 live"},
{(const void*)w22978, "storyart.js:120 function"},
{(const void*)w23067, "storyart.js:168 slipOf"},
{(const void*)w23073, "storyart.js:172 live"},
{(const void*)w23090, "storyart.js:181 sitdown"},
{(const void*)w23124, "storyart.js:191 what"},
{(const void*)w23228, "storyart.js:229 function"},
{(const void*)w23276, "storyview.js:40 heard"},
{(const void*)w23294, "storyview.js:68 frame"},
{(const void*)w23296, "roadpages.js:7 cap4"},
{(const void*)w23337, "roadpages.js:55 function"},
{(const void*)w23348, "roadcards.js:28 houses2"},
{(const void*)w23463, "roadcards.js:119 function"},
{(const void*)w23538, "careerview.js:143 function"},
{(const void*)w23568, "careerview.js:170 steps_"},
{(const void*)w23579, "careerview.js:181 function"},
{(const void*)w23609, "careerview.js:210 function"},
{(const void*)w23633, "careerview.js:241 box11"},
{(const void*)w23694, "storyvoice.js:21 once"},
{(const void*)w23719, "main.js:44 tuneOf"},
{(const void*)w23835, "main.js:287 lampDown"},
{(const void*)w23891, "main.js:316 function"},
{(const void*)w23934, "main.js:384 noteOf"},
{(const void*)f23991, "main.js:428 vols"},
{(const void*)w23996, "main.js:430 function"},
{(const void*)w24011, "main.js:442 onScreen"},
{(const void*)w24077, "main.js:491 labels"},
{(const void*)w24093, "main.js:515 function"},
{(const void*)w24113, "main.js:538 auto"},
{(const void*)w24133, "main.js:551 endHeat"},
{(const void*)w24278, "main.js:644 page"},
{(const void*)w24299, "main.js:778 remeasure"},
{(const void*)endOf18, nullptr}};
extern const size_t PLACED18 = sizeof PLACES18 / sizeof(Place);
