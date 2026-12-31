#include "game.hpp"
// moveTo 10483
Value w111(const Call& c) { (void)c; Value self = c.self;  Box* cur_8194 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_8191 = c.fn->held_()[1]; Box* subs_8193 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_8192 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_8235 = c[0]; Value y_8236 = c[1]; 
(void)(cur_8194->v = null);
(void)f107(self, x_8235, y_8236, undefined, cur_8194, subs_8193, M7_8192);
(void)({ const Value t1152 = get(own9_8191, NM(181), SITE(795)); ({ const Value t1153[] = {self, x_8235, y_8236}; invoke(t1152, NM(241), SITE(796), t1153, uint32_t(3)); }); });
return undefined;
}
// rect 10524
Value w120(const Call& c) { (void)c; Value self = c.self;  Box* cur_8194 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_8191 = c.fn->held_()[1]; Box* subs_8193 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_8192 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_8274 = c[0]; Value y_8275 = c[1]; Value w_8276 = c[2]; Value h4_8277 = c[3]; 
(void)(cur_8194->v = null);
for (Walk t1207(listed({listed({x_8274, y_8275}), listed({add(x_8274, w_8276), y_8275}), listed({add(x_8274, w_8276), add(y_8275, h4_8277)}), listed({x_8274, add(y_8275, h4_8277)})})); t1207.next();) { const Value t1208 = listOf(t1207.now()); Value e_8278 = element(t1208, 0.0); Value g_8279 = element(t1208, 1.0);
(void)f107(self, e_8278, g_8279, undefined, cur_8194, subs_8193, M7_8192);
}
(void)(cur_8194->v = null);
(void)({ const Value t1209 = get(own9_8191, NM(229), SITE(827)); ({ const Value t1210[] = {self, x_8274, y_8275, w_8276, h4_8277}; invoke(t1209, NM(241), SITE(828), t1210, uint32_t(5)); }); });
return undefined;
}
// shift 10605
Value w132(const Call& c) { (void)c;   Box* ox_8335 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_8340 = c[0]; Value f3_8341 = c[1]; 
(void)(ox_8335->v = add(ox_8335->v, a2_8340));
(void)call(f3_8341, undefined, nullptr, uint32_t(0));
(void)(ox_8335->v = Value((num(ox_8335->v) - num(a2_8340))));
return undefined;
}
// beam 10641
Value w137(const Call& c) { (void)c;   Box* P15_8336 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_8323 = num(c.fn->held_()[1]);  Value a2_8358 = c[0]; Value b_8359 = c[1]; Value d_8360 = c[2]; Value e_8361 = c[3]; Value w_8362 = c[4]; Value q2_8363 = c[5]; 
double l_8364 = ({ const double t1295 = ({ double t1294 = (num(d_8360) - num(a2_8358)); Jhypot(t1294, (num(e_8361) - num(b_8359))); }); truthy(t1295) ? t1295 : 1.0; }); double u_8365 = ((((num(e_8361) - num(b_8359)) / l_8364) * num(w_8362)) / 2.0); double v_8366 = ((((num(d_8360) - num(a2_8358)) / l_8364) * num(w_8362)) / 2.0);
(void)({ const Value t1296 = P15_8336->v; ({ const Value t1297[] = {listed({listed({Value((num(a2_8358) - u_8365)), add(b_8359, Value(v_8366))}), listed({Value((num(d_8360) - u_8365)), add(e_8361, Value(v_8366))}), listed({add(d_8360, Value(u_8365)), Value((num(e_8361) - v_8366))}), listed({add(a2_8358, Value(u_8365)), Value((num(b_8359) - v_8366))})}), q2_8363, Value(((m3_8323 * num(w_8362)) > 2.2))}; invoke(t1296, NM(260), SITE(880), t1297, uint32_t(3)); }); });
return undefined;
}
// text 10847
Value w158(const Call& c) { (void)c;   const double m3_8323 = num(c.fn->held_()[0]); const Value c2_8318 = c.fn->held_()[1]; const Value K_8315 = c.fn->held_()[2]; const Value css12_8319 = c.fn->held_()[3]; const Value mixc17_8320 = c.fn->held_()[4]; const Value L3_8321 = c.fn->held_()[5]; const Value X_8329 = c.fn->held_()[6]; const Value Y_8330 = c.fn->held_()[7]; const Value x_8325 = c.fn->held_()[8]; Box* ox_8335 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_8324 = c.fn->held_()[10]; const double y_8326 = num(c.fn->held_()[11]);  Value t_8527 = c[0]; Value a2_8528 = c[1]; Value b_8529 = c[2]; Value size2_8530 = c[3]; Value t1605 = c[4]; if (t1605.undef()) t1605 = listed({Value(240.0), Value(234.0), Value(214.0)}); Value q2_8531 = t1605; Value t1606 = c[5]; if (t1606.undef()) t1606 = TX(11); Value align_8532 = t1606; Value t1607 = c[6]; if (t1607.undef()) t1607 = Value(1.0); Value al_8533 = t1607; 
double px3_8534 = (num(size2_8530) * m3_8323);
if ((px3_8534 < 5.0)) {
return undefined;
}
(void)({ const Value t1608 = c2_8318; invoke(t1608, NM(31), SITE(1026), nullptr, uint32_t(0)); });
(void)({ const Value t1611 = ({ const Value t1609 = K_8315; ({ const Value t1610[] = {Value(px3_8534), Value(700.0)}; invoke(t1609, NM(298), SITE(1027), t1610, uint32_t(2)); }); }); set(c2_8318, NM(24), t1611, SITE(1028)); t1611; });
(void)({ const Value t1612 = align_8532; set(c2_8318, NM(28), t1612, SITE(1029)); t1612; });
(void)({ const Value t1615 = ({ const Value t1613[] = {({ const Value t1614[] = {q2_8531, get(L3_8321, NM(78), SITE(1030)), Value((0.25 * num(get(L3_8321, NM(218), SITE(1031)))))}; call(mixc17_8320, undefined, t1614, uint32_t(3)); }), al_8533}; call(css12_8319, undefined, t1613, uint32_t(2)); }); set(c2_8318, NM(25), t1615, SITE(1032)); t1615; });
(void)({ const Value t1616 = c2_8318; ({ const Value t1617[] = {t_8527, f129(a2_8528, x_8325, ox_8335, m3_8323, dir_8324), Value(f130(b_8529, y_8326, m3_8323))}; invoke(t1616, NM(29), SITE(1033), t1617, uint32_t(3)); }); });
(void)({ const Value t1618 = c2_8318; invoke(t1618, NM(38), SITE(1034), nullptr, uint32_t(0)); });
return undefined;
}
// function 11286
Value w170(const Call& c) { (void)c;     Value v_8662 = c[0]; 
return Value(double(i32(num(v_8662)) | i32(0.0)));
}
// X 17657
Value f283(Value a2_9653, Value x_9625, Value m3_9627) { 
return add(x_9625, Value((num(a2_9653) * num(m3_9627))));
}
Value w283(const Call& c) { (void)c; const Value x_9625 = c.fn->held_()[0]; const Value m3_9627 = c.fn->held_()[1]; return Value(f283(c[0], x_9625, m3_9627)); }
// function 20219
Value w370(const Call& c) { (void)c;     Value a2_10215 = c[0]; Value b_10216 = c[1]; 
return Value(({ Value t5170 = get(a2_10215, NM(7), SITE(3268)); (num(t5170) - num(get(b_10216, NM(7), SITE(3269)))); }));
}
// joint3 19859
Value f401(Value c2_10316, Box* levels_9864, Box* wished_9877, Box* REG_9856, Box* journeys9_9863, Box* JOURNEYS_9857, Box* seed2_9853) { 
return ({ Value t5322 = f396(get(c2_10316, NM(371), SITE(3401)), levels_9864, wished_9877, REG_9856, journeys9_9863, JOURNEYS_9857, seed2_9853); element(t5322, get(c2_10316, NM(135), SITE(3402))); });
}
// tops2 20285
Value f424(Value a2_10373, Value b_10374, Box* find2_9893, Box* here3_9892, Box* journeys9_9863, Box* JOURNEYS_9857, Box* seed2_9853, Box* N8_9871, Box* chapters_9865, Box* build9_9889) { 
Value out10_10375 = Value(array());
Value c2_10376 = f417(a2_10373, here3_9892, journeys9_9863, JOURNEYS_9857, seed2_9853, N8_9871, chapters_9865, build9_9889);
{ double n3_10377 = 0.0;
for (; truthy(({ const bool t5406 = (n3_10377 < 9.0); !t5406 ? Value(t5406) : c2_10376; })); (n3_10377 = (n3_10377 + 1.0))) {
{
Value l_10378 = get(c2_10376, NM(481), SITE(3480));
{ double i_10379 = 0.0;
for (; ({ double t5408 = i_10379; less(Value(t5408), lengthOf(l_10378, SITE(3481)), 0); }); (i_10379 = (i_10379 + 1.0))) {
{
Value x02_10380 = ({ Value t5409 = get(c2_10376, NM(123), SITE(3482)); add(t5409, get(element(l_10378, i_10379), NM(7), SITE(3483))); }); Value x12_10381 = (({ double t5411 = (i_10379 + 1.0); less(Value(t5411), lengthOf(l_10378, SITE(3487)), 0); }) ? ({ Value t5410 = get(c2_10376, NM(123), SITE(3484)); add(t5410, get(element(l_10378, (i_10379 + 1.0)), NM(7), SITE(3485))); }) : get(c2_10376, NM(75), SITE(3486)));
if ((less(x12_10381, a2_10373, 2) || less(x02_10380, b_10374, 3))) {
continue;
}
Value made5_10382 = ({ const Value t5412 = get(element(l_10378, i_10379), NM(66), SITE(3488)); truthy(t5412) ? t5412 : (equal(get(element(l_10378, i_10379), NM(64), SITE(3489)), TX(217)) ? TX(217) : TX(29)); }); Value q2_10383 = ({ const Value t5413 = out10_10375; ({ const Value t5414[] = {Value((-1.0))}; invoke(t5413, NM(53), SITE(3490), t5414, uint32_t(1)); }); });
if (truthy(({ const Value t5416 = ({ const Value t5415 = q2_10383; !truthy(t5415) ? t5415 : Value(equal(get(q2_10383, NM(66), SITE(3491)), made5_10382)); }); !truthy(t5416) ? t5416 : Value(!equal(made5_10382, TX(32))); }))) {
(void)({ const Value t5417 = x12_10381; set(q2_10383, NM(121), t5417, SITE(3492)); t5417; });
} else {
(void)({ const Value t5418 = out10_10375; ({ const Value t5419[] = {made(SHAPE(71), {x02_10380, x12_10381, made5_10382, get(element(l_10378, i_10379), NM(64), SITE(3493)), get(element(l_10378, i_10379), NM(65), SITE(3494))})}; invoke(t5418, NM(2), SITE(3495), t5419, uint32_t(1)); }); });
}
}
} }
if (less(get(c2_10376, NM(75), SITE(3496)), b_10374, 3)) {
break;
}
(void)(c2_10376 = f417(add(get(c2_10376, NM(75), SITE(3497)), Value(1.0)), here3_9892, journeys9_9863, JOURNEYS_9857, seed2_9853, N8_9871, chapters_9865, build9_9889));
}
} }
return out10_10375;
}
Value w424(const Call& c) { (void)c; Box* find2_9893 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_9892 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_9863 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_9857 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_9853 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_9871 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_9865 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_9889 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f424(c[0], c[1], find2_9893, here3_9892, journeys9_9863, JOURNEYS_9857, seed2_9853, N8_9871, chapters_9865, build9_9889)); }
// driver 22221
Value f518(Value o_11046, Value k_11047, Value T5_11048, Value rnd5_11049) { Globals& G = *now_; 
Value c2_11050 = ({ const Value t6860 = ({ const Value t6859 = element(G.CAN_888, k_11047); truthy(t6859) ? t6859 : ({ Value t6858 = G.CAN_888; element(t6858, get(o_11046, NM(158), SITE(4659))); }); }); truthy(t6860) ? t6860 : get(G.CAN_888, NM(619), SITE(4660)); }); Value heavy_11051 = ({ const Value t6861 = G.HEAVY_889; ({ const Value t6862[] = {k_11047}; invoke(t6861, NM(57), SITE(4661), t6862, uint32_t(1)); }); }); Value O2_11052 = (truthy(heavy_11051) ? get(T5_11048, NM(620), SITE(4662)) : get(T5_11048, NM(499), SITE(4663))); double q2_11053 = Jmax((-2.2), num(({ const Value t6863[] = {rnd5_11049}; call(G.bell_897, undefined, t6863, uint32_t(1)); })));
(void)({ const Value t6864 = element(c2_11050, 0.0); set(o_11046, NM(621), t6864, SITE(4664)); t6864; });
(void)({ const double t6865 = (num(element(c2_11050, 1.0)) / 3.6); set(o_11046, NM(13), Value(t6865), SITE(4665)); t6865; });
(void)({ const double t6871 = (num(({ const Value t6870 = ({ const Value t6869 = ({ Value t6867; t6867 = ({ const Value t6868 = get(T5_11048, NM(622), SITE(4666)); if (t6868.none()) goto L6866; element(t6868, k_11047); }); L6866: t6867; }); truthy(t6869) ? t6869 : element(G.CAP_890, k_11047); }); truthy(t6870) ? t6870 : Value((num(element(c2_11050, 1.0)) * 0.97)); })) / 3.6); set(o_11046, NM(103), Value(t6871), SITE(4667)); t6871; });
(void)({ const Value t6872 = heavy_11051; set(o_11046, NM(620), t6872, SITE(4668)); t6872; });
(void)({ const double t6875 = ({ Value t6874 = get(o_11046, NM(103), SITE(4669)); Jmin(num(t6874), (num(({ Value t6873 = element(c2_11050, 2.0); add(t6873, Value(((num(element(c2_11050, 3.0)) * ((q2_11053 > 0.0) ? 1.12 : 0.9)) * q2_11053))); })) / 3.6)); }); set(o_11046, NM(488), Value(t6875), SITE(4670)); t6875; });
if (truthy(({ const Value t6876 = get(T5_11048, NM(623), SITE(4671)); !truthy(t6876) ? t6876 : Value(!truthy(heavy_11051)); }))) {
(void)({ const double t6879 = ({ Value t6878 = get(o_11046, NM(488), SITE(4672)); Jmax(num(t6878), ({ Value t6877 = get(o_11046, NM(103), SITE(4673)); Jmin(num(t6877), (num(get(T5_11048, NM(623), SITE(4674))) / 3.6)); })); }); set(o_11046, NM(488), Value(t6879), SITE(4675)); t6879; });
}
(void)({ const Value t6884 = ({ const Value t6880[] = {({ Value t6883 = element(O2_11052, 0.0); add(t6883, Value(({ Value t6882 = element(O2_11052, 1.0); (num(t6882) * num(({ const Value t6881[] = {rnd5_11049}; call(G.bell_897, undefined, t6881, uint32_t(1)); }))); }))); }), Value(0.8), element(O2_11052, 2.0)}; call(G.clamp4_224, undefined, t6880, uint32_t(3)); }); set(o_11046, NM(499), t6884, SITE(4676)); t6884; });
(void)({ const double t6886 = (truthy(heavy_11051) ? 1.0 : ({ double t6885 = (1.1 + Jmin(1.2, (num(get(o_11046, NM(621), SITE(4677))) / 220.0))); (t6885 + (0.3 * num(call(rnd5_11049, undefined, nullptr, uint32_t(0))))); })); set(o_11046, NM(624), Value(t6886), SITE(4678)); t6886; });
(void)({ const double t6887 = (truthy(heavy_11051) ? 1.0 : (0.5 + (0.2 * num(call(rnd5_11049, undefined, nullptr, uint32_t(0)))))); set(o_11046, NM(625), Value(t6887), SITE(4679)); t6887; });
(void)({ const double t6888 = (truthy(heavy_11051) ? 1.1 : (1.5 + (0.5 * num(call(rnd5_11049, undefined, nullptr, uint32_t(0)))))); set(o_11046, NM(626), Value(t6888), SITE(4680)); t6888; });
(void)({ const double t6889 = (truthy(heavy_11051) ? 1.6 : (1.15 + (0.5 * num(call(rnd5_11049, undefined, nullptr, uint32_t(0)))))); set(o_11046, NM(318), Value(t6889), SITE(4681)); t6889; });
(void)({ const double t6890 = 4.6; set(o_11046, NM(109), Value(t6890), SITE(4682)); t6890; });
return o_11046;
}
// lid 26813
Value w583(const Call& c) { (void)c;   const Value x_11550 = c.fn->held_()[0]; const Value y_11551 = c.fn->held_()[1]; const Value c2_11539 = c.fn->held_()[2]; const Value tint4_11542 = c.fn->held_()[3]; const Value o_11548 = c.fn->held_()[4]; const Value w_11540 = c.fn->held_()[5]; const Value line8_11543 = c.fn->held_()[6]; const Value area5_11545 = c.fn->held_()[7];   
Value X_11572 = add(x_11550, Value(0.02)); double Y_11573 = (num(y_11551) - 0.15); Value q2_11574 = listed({listed({Value((-0.14)), Value((-0.02))}), listed({Value((-0.11)), Value(0.09)}), listed({Value(0.0), Value(0.145)}), listed({Value(0.1), Value(0.09)}), listed({Value(0.14), Value(0.0)}), listed({Value(0.145), Value((-0.08))}), listed({Value(0.09), Value((-0.13))}), listed({Value((-0.08)), Value((-0.125))})});
(void)f580(listed({listed({X_11572, Value((Y_11573 + 0.06))}), listed({x_11550, y_11551})}), 0.014, undefined, line8_11543, c2_11539, w_11540);
(void)({ const Value t8205 = c2_11539; invoke(t8205, NM(174), SITE(5684), nullptr, uint32_t(0)); });
(void)({ const Value t8206 = q2_11574; ({ const Value t8207[] = {Value(function(w584, "", 2, {q2_11574, c2_11539, X_11572, Value(Y_11573)}, 2))}; invoke(t8206, NM(21), SITE(5685), t8207, uint32_t(1)); }); });
(void)({ const Value t8208 = c2_11539; ({ const Value t8209[] = {add(X_11572, element(element(q2_11574, 0.0), 0.0)), add(Value(Y_11573), element(element(q2_11574, 0.0), 1.0)), add(X_11572, Value((num(({ Value t8210 = element(element(q2_11574, 0.0), 0.0); add(t8210, element(element(q2_11574, 1.0), 0.0)); })) / 2.0))), Value((Y_11573 + (num(({ Value t8211 = element(element(q2_11574, 0.0), 1.0); add(t8211, element(element(q2_11574, 1.0), 1.0)); })) / 2.0)))}; invoke(t8208, NM(227), SITE(5686), t8209, uint32_t(4)); }); });
(void)({ const Value t8214 = ({ const Value t8212[] = {({ const Value t8213 = get(o_11548, NM(700), SITE(5687)); truthy(t8213) ? t8213 : TX(383); })}; call(tint4_11542, undefined, t8212, uint32_t(1)); }); set(c2_11539, NM(25), t8214, SITE(5688)); t8214; });
(void)({ const Value t8215 = c2_11539; invoke(t8215, NM(176), SITE(5689), nullptr, uint32_t(0)); });
if (less(w_11540, Value(0.12), 0)) {
{
(void)({ const Value t8216 = line8_11543; set(c2_11539, NM(173), t8216, SITE(5690)); t8216; });
(void)({ const double t8217 = (0.7 * num(w_11540)); set(c2_11539, NM(177), Value(t8217), SITE(5691)); t8217; });
(void)({ const Value t8218 = c2_11539; invoke(t8218, NM(178), SITE(5692), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t8219[] = {listed({listed({add(X_11572, Value(0.04)), Value((Y_11573 + 0.06))}), listed({add(X_11572, Value(0.115)), Value((Y_11573 + 0.068))}), listed({add(X_11572, Value(0.142)), Value((Y_11573 - 0.03))}), listed({add(X_11572, Value(0.05)), Value((Y_11573 - 0.03))})}), ({ const Value t8220[] = {TX(384)}; call(tint4_11542, undefined, t8220, uint32_t(1)); }), Value(false)}; call(area5_11545, undefined, t8219, uint32_t(3)); });
return undefined;
}
// melon 26888
Value w596(const Call& c) { (void)c;   const Value area5_11545 = c.fn->held_()[0]; const Value x_11550 = c.fn->held_()[1]; const Value y_11551 = c.fn->held_()[2]; const Value tint4_11542 = c.fn->held_()[3];   
return ({ const Value t8295[] = {listed({listed({Value((num(x_11550) - 0.1)), add(y_11551, Value(0.06))}), listed({add(x_11550, Value(0.14)), add(y_11551, Value(0.06))}), listed({add(x_11550, Value(0.02)), Value((num(y_11551) - 0.06))})}), ({ const Value t8296[] = {TX(398)}; call(tint4_11542, undefined, t8296, uint32_t(1)); })}; call(area5_11545, undefined, t8295, uint32_t(2)); });
}
// bucket 26919
Value w606(const Call& c) { (void)c;   const Value area5_11545 = c.fn->held_()[0]; const Value x_11550 = c.fn->held_()[1]; const Value y_11551 = c.fn->held_()[2]; const Value tint4_11542 = c.fn->held_()[3]; const Value o_11548 = c.fn->held_()[4]; const Value line8_11543 = c.fn->held_()[5]; const Value c2_11539 = c.fn->held_()[6]; const Value w_11540 = c.fn->held_()[7];   
(void)({ const Value t8335[] = {listed({listed({Value((num(x_11550) - 0.13)), Value((num(y_11551) - 0.1))}), listed({add(x_11550, Value(0.15)), Value((num(y_11551) - 0.1))}), listed({add(x_11550, Value(0.11)), Value((num(y_11551) - 0.38))}), listed({Value((num(x_11550) - 0.09)), Value((num(y_11551) - 0.38))})}), ({ const Value t8336[] = {({ const Value t8337 = get(o_11548, NM(165), SITE(5723)); truthy(t8337) ? t8337 : TX(408); })}; call(tint4_11542, undefined, t8336, uint32_t(1)); })}; call(area5_11545, undefined, t8335, uint32_t(2)); });
(void)f580(listed({listed({Value((num(x_11550) - 0.13)), Value((num(y_11551) - 0.1))}), listed({x_11550, add(y_11551, Value(0.02))}), listed({add(x_11550, Value(0.15)), Value((num(y_11551) - 0.1))})}), 0.012, undefined, line8_11543, c2_11539, w_11540);
return undefined;
}
// toe 27766
Value f690(Value l_11843, Value q2_11637, Box* c2_11631, Value suit2_11651, Value L42_11660, bool close3_11648, double down5_11677, Value o_11636, Value base10_11654) { Globals& G = *now_; 
const Value t9395 = listOf(element(get(l_11843, NM(236), SITE(6189)), 4.0)); Value fx2_11844 = element(t9395, 0.0); Value fy2_11845 = element(t9395, 1.0); Value w_11846 = element(get(l_11843, NM(4), SITE(6190)), 4.0);
if (truthy(get(q2_11637, NM(795), SITE(6191)))) {
{
(void)({ const Value t9396 = c2_11631->v; invoke(t9396, NM(174), SITE(6192), nullptr, uint32_t(0)); });
(void)({ const Value t9397 = c2_11631->v; ({ const Value t9398[] = {add(fx2_11844, Value(0.022)), add(fy2_11845, Value(0.004)), Value((num(w_11846) * 1.5)), Value((num(w_11846) * 0.86)), Value(0.0), Value(0.0), Value(G.TAU16_1025)}; invoke(t9397, NM(175), SITE(6193), t9398, uint32_t(7)); }); });
(void)({ Value t9401 = c2_11631->v; ({ const Value t9400 = (truthy(suit2_11651) ? get(suit2_11651, NM(804), SITE(6194)) : (truthy(get(l_11843, NM(352), SITE(6195))) ? ({ const Value t9399[] = {L42_11660, TX(497), Value(0.34)}; call(G.blend3_1040, undefined, t9399, uint32_t(3)); }) : L42_11660)); set(t9401, NM(25), t9400, SITE(6196)); t9400; }); });
(void)({ const Value t9402 = c2_11631->v; invoke(t9402, NM(176), SITE(6197), nullptr, uint32_t(0)); });
if (((close3_11648 && !truthy(get(l_11843, NM(352), SITE(6198)))) && !truthy(suit2_11651))) {
{
(void)({ const Value t9403 = c2_11631->v; invoke(t9403, NM(174), SITE(6199), nullptr, uint32_t(0)); });
for (Walk t9404(listed({Value(0.0), Value(0.032)})); t9404.next();) { Value d_11848 = t9404.now();
{
(void)({ const Value t9405 = c2_11631->v; ({ const Value t9406[] = {add(add(fx2_11844, d_11848), Value(0.012)), add(fy2_11845, Value(0.012))}; invoke(t9405, NM(181), SITE(6200), t9406, uint32_t(2)); }); });
(void)({ const Value t9407 = c2_11631->v; ({ const Value t9408[] = {add(add(fx2_11844, d_11848), Value(0.022)), Value((num(fy2_11845) - 0.016))}; invoke(t9407, NM(180), SITE(6201), t9408, uint32_t(2)); }); });
}
}
(void)({ const Value t9409 = TX(526); set(c2_11631->v, NM(173), t9409, SITE(6202)); t9409; });
(void)({ const double t9410 = 0.008; set(c2_11631->v, NM(177), Value(t9410), SITE(6203)); t9410; });
(void)({ const Value t9411 = c2_11631->v; invoke(t9411, NM(178), SITE(6204), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
double up6_11847 = (less(fy2_11845, Value(0.03), 1) ? (-0.5) : 0.0);
(void)({ const Value t9412 = c2_11631->v; invoke(t9412, NM(31), SITE(6205), nullptr, uint32_t(0)); });
(void)({ const Value t9413 = c2_11631->v; ({ const Value t9414[] = {fx2_11844, fy2_11845}; invoke(t9413, NM(195), SITE(6206), t9414, uint32_t(2)); }); });
(void)({ const Value t9415 = c2_11631->v; ({ const Value t9416[] = {Value((truthy(down5_11677) ? (-1.2) : up6_11847))}; invoke(t9415, NM(583), SITE(6207), t9416, uint32_t(1)); }); });
(void)({ const Value t9417 = c2_11631->v; invoke(t9417, NM(174), SITE(6208), nullptr, uint32_t(0)); });
(void)({ const Value t9418 = c2_11631->v; ({ const Value t9419[] = {Value(((-num(w_11846)) * 0.85)), Value(0.035)}; invoke(t9418, NM(181), SITE(6209), t9419, uint32_t(2)); }); });
(void)({ const Value t9420 = c2_11631->v; ({ const Value t9421[] = {Value((num(w_11846) * 0.8)), Value(0.035)}; invoke(t9420, NM(180), SITE(6210), t9421, uint32_t(2)); }); });
(void)({ const Value t9422 = c2_11631->v; ({ const Value t9423[] = {Value((num(w_11846) * 1.55)), Value((-0.02))}; invoke(t9422, NM(180), SITE(6211), t9423, uint32_t(2)); }); });
(void)({ const Value t9424 = c2_11631->v; ({ const Value t9425[] = {Value(((-num(w_11846)) * 1.05)), Value((-0.02))}; invoke(t9424, NM(180), SITE(6212), t9425, uint32_t(2)); }); });
(void)({ const Value t9426 = c2_11631->v; invoke(t9426, NM(179), SITE(6213), nullptr, uint32_t(0)); });
(void)({ Value t9432 = c2_11631->v; ({ const Value t9431 = (truthy(suit2_11651) ? get(suit2_11651, NM(804), SITE(6214)) : (truthy(({ const Value t9430 = get(o_11636, NM(306), SITE(6217)); !truthy(t9430) ? t9430 : get(q2_11637, NM(823), SITE(6218)); })) ? ({ const Value t9427 = o_11636; ({ const Value t9428[] = {get(q2_11637, NM(823), SITE(6215))}; invoke(t9427, NM(306), SITE(6216), t9428, uint32_t(1)); }); }) : ({ const Value t9429[] = {base10_11654, TX(527), Value(0.75)}; call(G.blend3_1040, undefined, t9429, uint32_t(3)); }))); set(t9432, NM(25), t9431, SITE(6219)); t9431; }); });
if (truthy(get(l_11843, NM(352), SITE(6220)))) {
(void)({ Value t9435 = c2_11631->v; ({ const Value t9434 = ({ const Value t9433[] = {get(c2_11631->v, NM(25), SITE(6221)), TX(497), Value(0.3)}; call(G.blend3_1040, undefined, t9433, uint32_t(3)); }); set(t9435, NM(25), t9434, SITE(6222)); t9434; }); });
}
(void)({ const Value t9436 = c2_11631->v; invoke(t9436, NM(176), SITE(6223), nullptr, uint32_t(0)); });
(void)({ const Value t9437 = c2_11631->v; invoke(t9437, NM(38), SITE(6224), nullptr, uint32_t(0)); });
return undefined;
}
Value w690(const Call& c) { (void)c; const Value q2_11637 = c.fn->held_()[0]; Box* c2_11631 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value suit2_11651 = c.fn->held_()[2]; const Value L42_11660 = c.fn->held_()[3]; const bool close3_11648 = truthy(c.fn->held_()[4]); const double down5_11677 = num(c.fn->held_()[5]); const Value o_11636 = c.fn->held_()[6]; const Value base10_11654 = c.fn->held_()[7]; return Value(f690(c[0], q2_11637, c2_11631, suit2_11651, L42_11660, close3_11648, down5_11677, o_11636, base10_11654)); }
// tail3 28780
Value f725(Value q2_11997, Value flare_12029, Value fly3_12010, Value a2_12025, Value b_12026, Value w_12009, Value tilt2_12031, Value c2_11991, Value name_11992, Value base10_12017, Value tipc_12019, Value back5_12018, bool near13_12005, double lw_12007, Value bx2_12023, Value ct_12032, Value st4_12033, double by3_12030, bool fine_12004, Value al_12047, Value line8_12008) { Globals& G = *now_; 
const Value t10873 = listOf(get(q2_11997, NM(563), SITE(7124))); Value tl_12120 = element(t10873, 0.0); Value tw_12121 = element(t10873, 1.0); double fan3_12122 = (num(tw_12121) * ({ double t10874 = (1.0 + (1.5 * num(flare_12029))); (t10874 + (0.4 * num(fly3_12010))); })); Value p_12123 = ({ double t10875 = ((-num(a2_12025)) * 0.85); f720(Value(t10875), Value((num(b_12026) * 0.15)), bx2_12023, ct_12032, st4_12033, by3_12030); }); double up6_12124 = (truthy(({ const Value t10878 = get(q2_11997, NM(665), SITE(7127)); !truthy(t10878) ? t10878 : Value(!truthy(w_12009)); })) ? 0.9 : (truthy(({ const Value t10877 = ({ const Value t10876 = get(q2_11997, NM(589), SITE(7125)); !truthy(t10876) ? t10876 : Value(!truthy(get(q2_11997, NM(849), SITE(7126)))); }); !truthy(t10877) ? t10877 : Value(!truthy(w_12009)); })) ? 0.5 : 0.0)); double d_12125 = ({ double t10880 = ({ double t10879 = ((num(add(tilt2_12031, G.PI4_1035)) - ((up6_12124 * (-1.0)) * (-1.0))) - 0.05); (t10879 + (truthy(get(q2_11997, NM(849), SITE(7128))) ? 0.1 : 0.0)); }); (t10880 + (truthy(flare_12029) ? (((-0.35) * num(flare_12029)) * (-1.0)) : 0.0)); }); Value ux_12126 = ({ const Value t10881[] = {Value(d_12125)}; call(G.cos3_1027, undefined, t10881, uint32_t(1)); }); Value uy_12127 = ({ const Value t10882[] = {Value(d_12125)}; call(G.sin3_1026, undefined, t10882, uint32_t(1)); }); Value e_12128 = listed({({ Value t10883 = element(p_12123, 0.0); add(t10883, Value((num(ux_12126) * num(tl_12120)))); }), ({ Value t10884 = element(p_12123, 1.0); add(t10884, Value((num(uy_12127) * num(tl_12120)))); })});
(void)({ const Value t10885 = c2_11991; invoke(t10885, NM(174), SITE(7129), nullptr, uint32_t(0)); });
(void)({ const Value t10886 = c2_11991; ({ const Value t10887[] = {Value(({ Value t10888 = element(p_12123, 0.0); (num(t10888) - ((num(uy_12127) * num(b_12026)) * 0.3)); })), ({ Value t10889 = element(p_12123, 1.0); add(t10889, Value((((num(ux_12126) * num(b_12026)) * 0.3) * 1.0))); })}; invoke(t10886, NM(181), SITE(7130), t10887, uint32_t(2)); }); });
(void)({ const Value t10890 = c2_11991; ({ const Value t10891[] = {Value(({ Value t10892 = element(e_12128, 0.0); (num(t10892) - (num(uy_12127) * fan3_12122)); })), ({ Value t10893 = element(e_12128, 1.0); add(t10893, Value((num(ux_12126) * fan3_12122))); })}; invoke(t10890, NM(180), SITE(7131), t10891, uint32_t(2)); }); });
(void)({ const Value t10894[] = {c2_11991, ({ Value t10895 = element(e_12128, 0.0); add(t10895, Value(((num(ux_12126) * num(tw_12121)) * 0.5))); }), ({ Value t10896 = element(e_12128, 1.0); add(t10896, Value(((num(uy_12127) * num(tw_12121)) * 0.5))); }), listed({({ Value t10897 = element(e_12128, 0.0); add(t10897, Value((num(uy_12127) * fan3_12122))); }), Value(({ Value t10898 = element(e_12128, 1.0); (num(t10898) - (num(ux_12126) * fan3_12122)); }))})}; call(G.curveTo_1076, undefined, t10894, uint32_t(4)); });
(void)({ const Value t10899 = c2_11991; ({ const Value t10900[] = {({ Value t10901 = element(p_12123, 0.0); add(t10901, Value(((num(uy_12127) * num(b_12026)) * 0.4))); }), Value(({ Value t10902 = element(p_12123, 1.0); (num(t10902) - ((num(ux_12126) * num(b_12026)) * 0.4)); }))}; invoke(t10899, NM(180), SITE(7132), t10900, uint32_t(2)); }); });
(void)({ const Value t10903 = c2_11991; invoke(t10903, NM(179), SITE(7133), nullptr, uint32_t(0)); });
(void)f722(2.0, fine_12004, al_12047, c2_11991, line8_12008, lw_12007);
(void)({ const Value t10908 = (truthy(({ const Value t10907 = get(q2_11997, NM(853), SITE(7137)); truthy(t10907) ? t10907 : Value(equal(name_11992, TX(604))); })) ? base10_12017 : (truthy(({ const Value t10906 = ({ const Value t10905 = get(q2_11997, NM(851), SITE(7134)); truthy(t10905) ? t10905 : get(q2_11997, NM(665), SITE(7135)); }); truthy(t10906) ? t10906 : get(q2_11997, NM(852), SITE(7136)); })) ? tipc_12019 : ({ const Value t10904[] = {back5_12018, tipc_12019, Value(0.35)}; call(G.blend3_1040, undefined, t10904, uint32_t(3)); }))); set(c2_11991, NM(25), t10908, SITE(7138)); t10908; });
(void)({ const Value t10909 = c2_11991; invoke(t10909, NM(176), SITE(7139), nullptr, uint32_t(0)); });
if (truthy(({ const bool t10912 = near13_12005; !t10912 ? Value(t10912) : ({ const Value t10911 = ({ const Value t10910 = flare_12029; truthy(t10910) ? t10910 : get(q2_11997, NM(665), SITE(7140)); }); truthy(t10911) ? t10911 : get(q2_11997, NM(852), SITE(7141)); }); }))) {
{
(void)({ const Value t10913 = c2_11991; invoke(t10913, NM(174), SITE(7142), nullptr, uint32_t(0)); });
for (Walk t10914(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t10914.next();) { Value s2_12129 = t10914.now();
{
(void)({ const Value t10915 = c2_11991; ({ const Value t10916[] = {element(p_12123, 0.0), element(p_12123, 1.0)}; invoke(t10915, NM(181), SITE(7143), t10916, uint32_t(2)); }); });
(void)({ const Value t10917 = c2_11991; ({ const Value t10918[] = {Value(({ Value t10919 = element(e_12128, 0.0); (num(t10919) - ((num(uy_12127) * fan3_12122) * num(s2_12129))); })), ({ Value t10920 = element(e_12128, 1.0); add(t10920, Value(((num(ux_12126) * fan3_12122) * num(s2_12129)))); })}; invoke(t10917, NM(180), SITE(7144), t10918, uint32_t(2)); }); });
}
}
(void)({ const Value t10921 = TX(605); set(c2_11991, NM(173), t10921, SITE(7145)); t10921; });
(void)({ const double t10922 = lw_12007; set(c2_11991, NM(177), Value(t10922), SITE(7146)); t10922; });
(void)({ const Value t10923 = c2_11991; invoke(t10923, NM(178), SITE(7147), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t10924 = get(q2_11997, NM(856), SITE(7148)); !truthy(t10924) ? t10924 : Value(!truthy(w_12009)); }))) {
{
(void)({ const Value t10925 = c2_11991; invoke(t10925, NM(174), SITE(7149), nullptr, uint32_t(0)); });
(void)({ const Value t10926 = c2_11991; ({ const Value t10927[] = {Value((num(element(p_12123, 0.0)) - 0.03)), Value((num(element(p_12123, 1.0)) - 0.03)), Value(0.14), Value(0.07), Value((-1.0)), Value(0.0), Value(G.TAU16_1025)}; invoke(t10926, NM(175), SITE(7150), t10927, uint32_t(7)); }); });
(void)({ const Value t10928 = back5_12018; set(c2_11991, NM(25), t10928, SITE(7151)); t10928; });
(void)({ const Value t10929 = c2_11991; invoke(t10929, NM(176), SITE(7152), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// empty 31119
Value f806(double light5_12803, Value heap5_12764, Value c2_12722, Value G17_12735, Value css12_12723, Value I2_12738, Value T5_12716, Value n3_12728) { if (missing(light5_12803)) light5_12803 = 1.0; 
return ({ const Value t13029 = heap5_12764; ({ const Value t13030[] = {Value(function(w807, "", 2, {c2_12722, G17_12735, Value(light5_12803), css12_12723, I2_12738, T5_12716, n3_12728}, 2))}; invoke(t13029, NM(21), SITE(8427), t13030, uint32_t(1)); }); });
}
// function 33767
Value w1031(const Call& c) { (void)c;     Value S38_13736 = c[0]; 
return ({ Obj* t15848 = object(5); copyInto(t15848, ({ const Value t15849 = S38_13736; ({ const Value t15850[] = {({ const Value t15851 = S38_13736; ({ const Value t15852[] = {TX(39), TX(714)}; invoke(t15851, NM(946), SITE(10222), t15852, uint32_t(2)); }); })}; invoke(t15849, NM(936), SITE(10223), t15850, uint32_t(1)); }); })); t15848->put(NM(697), Value(1.0)); t15848->put(NM(98), Value(2.0)); t15848->put(NM(99), TX(1064)); t15848->put(NM(88), Value(1.0)); Value{t15848}; });
}
// function 33992
static Sleeper g1077(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13822 = c[0]; 
Value c2_13823 = ({ const Value t16314 = S37_13822; ({ const Value t16315[] = {TX(1062), get(S37_13822, NM(7), SITE(10559)), add(get(S37_13822, NM(133), SITE(10560)), Value(0.04)), made(SHAPE(216), {TX(878)})}; invoke(t16314, NM(954), SITE(10561), t16315, uint32_t(4)); }); }); Value a2_13824 = ({ const Value t16316 = S37_13822; ({ const Value t16317[] = {TX(964), TX(730)}; invoke(t16316, NM(947), SITE(10562), t16317, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16318 = a2_13824; ({ const Value t16319[] = {get(S37_13822, NM(7), SITE(10563)), get(S37_13822, NM(133), SITE(10564))}; invoke(t16318, NM(945), SITE(10565), t16319, uint32_t(2)); }); })});
(void)({ const double t16320 = 1.0; set(a2_13824, NM(139), Value(t16320), SITE(10566)); t16320; });
(void)({ const Value t16321 = TX(1067); set(a2_13824, NM(476), t16321, SITE(10567)); t16321; });
(void)({ const Value t16322 = S37_13822; ({ const Value t16323[] = {TX(1063), Value((-24.0)), a2_13824}; invoke(t16322, NM(930), SITE(10568), t16323, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16324 = a2_13824; ({ const Value t16325[] = {TX(1067), ({ const Value t16326 = S37_13822; ({ const Value t16327[] = {Value(15.0), Value(30.0)}; invoke(t16326, NM(140), SITE(10569), t16327, uint32_t(2)); }); })}; invoke(t16324, NM(949), SITE(10570), t16325, uint32_t(2)); }); })});
if (truthy(({ const Value t16330 = get(get(S37_13822, NM(966), SITE(10571)), NM(815), SITE(10572)); truthy(t16330) ? t16330 : ({ const Value t16328 = S37_13822; ({ const Value t16329[] = {Value(0.4)}; invoke(t16328, NM(236), SITE(10573), t16329, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t16331 = S37_13822; ({ const Value t16332[] = {TX(1042), Value((-22.0)), a2_13824}; invoke(t16331, NM(930), SITE(10574), t16332, uint32_t(3)); }); });
(void)({ const double t16333 = 0.0; set(a2_13824, NM(476), Value(t16333), SITE(10575)); t16333; });
(void)(co_await Each{({ const Value t16334 = a2_13824; ({ const Value t16335[] = {TX(1006), Value(1.0)}; invoke(t16334, NM(949), SITE(10576), t16335, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16336 = a2_13824; ({ const Value t16337[] = {((equal(get(get(S37_13822, NM(896), SITE(10577)), NM(155), SITE(10578)), TX(874)) || equal(get(get(S37_13822, NM(896), SITE(10579)), NM(155), SITE(10580)), TX(895))) ? TX(861) : TX(1082)), Value(2.0)}; invoke(t16336, NM(949), SITE(10581), t16337, uint32_t(2)); }); })});
}
}
(void)({ const double t16338 = 0.0; set(a2_13824, NM(476), Value(t16338), SITE(10582)); t16338; });
(void)(co_await Each{({ const Value t16339 = a2_13824; ({ const Value t16340[] = {TX(775), Value(3.0)}; invoke(t16339, NM(949), SITE(10583), t16340, uint32_t(2)); }); })});
(void)({ const bool t16341 = true; set(c2_13823, NM(955), Value(t16341), SITE(10584)); t16341; });
(void)(co_await Each{({ const Value t16342 = a2_13824; invoke(t16342, NM(465), SITE(10585), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1077(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1077(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34072
static Sleeper g1087(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13846 = c[0]; 
Value l_13847 = ({ const Value t16476[] = {S37_13846, Value(function(w1088, "", 1, {}, 2)), Value(4.0), TX(12), Value(0.8)}; call(G.group_1287, undefined, t16476, uint32_t(5)); }); Value d_13848 = ({ const Value t16477 = S37_13846; ({ const Value t16478[] = {({ Obj* t16479 = object(2); copyInto(t16479, ({ const Value t16480 = S37_13846; ({ const Value t16481[] = {TX(715)}; invoke(t16480, NM(936), SITE(10675), t16481, uint32_t(1)); }); })); t16479->put(NM(86), TX(757)); Value{t16479}; }), TX(9)}; invoke(t16477, NM(947), SITE(10676), t16478, uint32_t(2)); }); });
(void)({ const Value t16482 = TX(698); set(d_13848, NM(57), t16482, SITE(10677)); t16482; });
(void)(co_await Each{({ const Value t16483 = S37_13846; ({ Arr* t16484 = array(2); t16484->push(({ const Value t16485 = d_13848; ({ const Value t16486[] = {add(get(S37_13846, NM(7), SITE(10678)), Value(2.6)), get(S37_13846, NM(133), SITE(10679))}; invoke(t16485, NM(945), SITE(10680), t16486, uint32_t(2)); }); })); spread(t16484, ({ const Value t16487 = l_13847; ({ const Value t16488[] = {Value(function(w1089, "", 2, {S37_13846}, 2))}; invoke(t16487, NM(16), SITE(10681), t16488, uint32_t(1)); }); })); const Value t16484r = invoke(t16483, NM(285), SITE(10682), t16484->a, uint32_t(t16484->n)); keep(t16484); t16484r; }); })});
Value t_13849 = ({ const Value t16489 = S37_13846; ({ const Value t16490[] = {TX(1099), get(d_13848, NM(7), SITE(10683)), add(get(d_13848, NM(133), SITE(10684)), Value(0.05))}; invoke(t16489, NM(954), SITE(10685), t16490, uint32_t(3)); }); });
(void)({ const double t16491 = (-1.0); set(d_13848, NM(139), Value(t16491), SITE(10686)); t16491; });
(void)({ const Value t16493 = ({ const Value t16492 = TX(698); set(d_13848, NM(138), t16492, SITE(10687)); t16492; }); set(d_13848, NM(476), t16493, SITE(10688)); t16493; });
Value o_13850 = ({ const Value t16494 = S37_13846; ({ const Value t16495[] = {TX(917), d_13848, Value((-12.0))}; invoke(t16494, NM(964), SITE(10689), t16495, uint32_t(3)); }); });
{ Box* i_13854 = box(Value(0.0));
for (bool t16496 = false;; t16496 = true) { if (t16496) { i_13854 = box(i_13854->v); (i_13854->v = Value((num(i_13854->v) + 1.0)));
 } if (!less(i_13854->v, Value(4.0), 0)) break;
(void)(co_await Each{({ const Value t16497 = S37_13846; ({ Arr* t16498 = array(1); spread(t16498, ({ const Value t16499 = l_13847; ({ const Value t16500[] = {Value(function(w1090, "", 1, {Value(reinterpret_cast<uint64_t>(i_13854), 0)}, 2))}; invoke(t16499, NM(16), SITE(10690), t16500, uint32_t(1)); }); })); const Value t16498r = invoke(t16497, NM(285), SITE(10691), t16498->a, uint32_t(t16498->n)); keep(t16498); t16498r; }); })});
} }
(void)call(o_13850, undefined, nullptr, uint32_t(0));
(void)({ const double t16501 = 0.0; set(d_13848, NM(476), Value(t16501), SITE(10692)); t16501; });
(void)({ const Value t16502 = TX(65); set(d_13848, NM(138), t16502, SITE(10693)); t16502; });
(void)({ const bool t16503 = true; set(t_13849, NM(955), Value(t16503), SITE(10694)); t16503; });
(void)({ const Value t16504 = S37_13846; ({ const Value t16505[] = {TX(836), Value((-16.0)), element(l_13847, 1.0)}; invoke(t16504, NM(930), SITE(10695), t16505, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16506 = S37_13846; ({ Arr* t16507 = array(1); spread(t16507, ({ const Value t16508 = l_13847; ({ const Value t16509[] = {Value(function(w1091, "", 1, {}, 2))}; invoke(t16508, NM(16), SITE(10696), t16509, uint32_t(1)); }); })); const Value t16507r = invoke(t16506, NM(285), SITE(10697), t16507->a, uint32_t(t16507->n)); keep(t16507); t16507r; }); })});
(void)(co_await Each{({ const Value t16510 = S37_13846; ({ Arr* t16511 = array(2); t16511->push(({ const Value t16512 = d_13848; ({ const Value t16513[] = {Value(1.0)}; invoke(t16512, NM(951), SITE(10698), t16513, uint32_t(1)); }); })); spread(t16511, ({ const Value t16514 = l_13847; ({ const Value t16515[] = {Value(function(w1092, "", 1, {}, 2))}; invoke(t16514, NM(16), SITE(10699), t16515, uint32_t(1)); }); })); const Value t16511r = invoke(t16510, NM(285), SITE(10700), t16511->a, uint32_t(t16511->n)); keep(t16511); t16511r; }); })});
co_return undefined;
}
Value w1087(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1087(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34740
static Sleeper g1179(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_14060 = c[0]; 
Value l_14061 = ({ const Value t18026[] = {S37_14060, TX(727), Value(3.0)}; call(G.group2_1290, undefined, t18026, uint32_t(3)); });
(void)(co_await Each{({ const Value t18027 = S37_14060; ({ Arr* t18028 = array(1); spread(t18028, ({ const Value t18029 = l_14061; ({ const Value t18030[] = {Value(function(w1180, "", 2, {S37_14060}, 2))}; invoke(t18029, NM(16), SITE(11678), t18030, uint32_t(1)); }); })); const Value t18028r = invoke(t18027, NM(285), SITE(11679), t18028->a, uint32_t(t18028->n)); keep(t18028); t18028r; }); })});
(void)({ const Value t18031 = l_14061; ({ const Value t18032[] = {Value(function(w1181, "", 1, {}, 2))}; invoke(t18031, NM(21), SITE(11680), t18032, uint32_t(1)); }); });
Value u_14062 = ({ const Value t18033 = S37_14060; ({ const Value t18034[] = {TX(1186), add(get(S37_14060, NM(7), SITE(11681)), Value(14.0)), Value(26.8), made(SHAPE(263), {Value(13.0), Value(20.0)})}; invoke(t18033, NM(954), SITE(11682), t18034, uint32_t(4)); }); });
double t_14063 = 0.0;
(void)(co_await Each{({ const Value t18035 = S37_14060; ({ const Value t18036[] = {Value(1.0)}; invoke(t18035, NM(881), SITE(11683), t18036, uint32_t(1)); }); })});
(void)({ const Value t18037 = l_14061; ({ const Value t18038[] = {Value(function(w1182, "", 1, {}, 2))}; invoke(t18037, NM(21), SITE(11684), t18038, uint32_t(1)); }); });
(void)({ const Value t18039 = S37_14060; ({ const Value t18040[] = {TX(1042), Value((-14.0)), element(l_14061, 0.0)}; invoke(t18039, NM(930), SITE(11685), t18040, uint32_t(3)); }); });
while ((t_14063 < 1.0)) {
{
(void)(t_14063 = ({ double t18041 = t_14063; (t18041 + (num((co_await Rest{undefined})) / 9.0)); }));
(void)({ const double t18044 = ({ double t18043 = ({ Value t18042 = add(get(S37_14060, NM(7), SITE(11686)), Value(14.0)); (num(t18042) - (22.0 * t_14063)); }); (t18043 + (2.0 * std::sin((t_14063 * 9.0)))); }); set(u_14062, NM(7), Value(t18044), SITE(11687)); t18044; });
(void)({ const double t18046 = ({ double t18045 = (13.0 + (2.0 * std::sin((t_14063 * 14.0)))); (t18045 + ((t_14063 > 0.85) ? ((t_14063 - 0.85) * 90.0) : 0.0)); }); set(u_14062, NM(665), Value(t18046), SITE(11688)); t18046; });
}
}
(void)({ const bool t18047 = true; set(u_14062, NM(955), Value(t18047), SITE(11689)); t18047; });
(void)({ const Value t18048 = l_14061; ({ const Value t18049[] = {Value(function(w1183, "", 1, {}, 2))}; invoke(t18048, NM(21), SITE(11690), t18049, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18050 = S37_14060; ({ const Value t18051[] = {({ const Value t18052 = element(l_14061, 0.0); ({ const Value t18053[] = {TX(983), Value(2.0)}; invoke(t18052, NM(949), SITE(11691), t18053, uint32_t(2)); }); }), ({ const Value t18054 = element(l_14061, 1.0); ({ const Value t18055[] = {TX(63), Value(3.0), made(SHAPE(118), {TX(63)})}; invoke(t18054, NM(949), SITE(11692), t18055, uint32_t(3)); }); }), ({ const Value t18056 = element(l_14061, 2.0); ({ const Value t18057[] = {TX(837), Value(3.0)}; invoke(t18056, NM(949), SITE(11693), t18057, uint32_t(2)); }); })}; invoke(t18050, NM(285), SITE(11694), t18051, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18058 = S37_14060; ({ Arr* t18059 = array(1); spread(t18059, ({ const Value t18060 = l_14061; ({ const Value t18061[] = {Value(function(w1184, "", 1, {S37_14060}, 2))}; invoke(t18060, NM(16), SITE(11695), t18061, uint32_t(1)); }); })); const Value t18059r = invoke(t18058, NM(285), SITE(11696), t18059->a, uint32_t(t18059->n)); keep(t18059); t18059r; }); })});
co_return undefined;
}
Value w1179(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1179(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34743
Value w1181(const Call& c) { (void)c;     Value a2_14066 = c[0]; 
return Value(({ const double t18065 = 1.0; set(a2_14066, NM(139), Value(t18065), SITE(11700)); t18065; }));
}
// function 34910
static Sleeper g1211(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_14094 = c.fn->held_()[0]; Box* c2_14098 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D10_14096 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t18439 = S37_14094; ({ const Value t18440[] = {Value(0.4)}; invoke(t18439, NM(881), SITE(11973), t18440, uint32_t(1)); }); })});
(void)({ const bool t18441 = false; set(c2_14098->v, NM(979), Value(t18441), SITE(11974)); t18441; });
if (truthy(get(c2_14098->v, NM(447), SITE(11975)))) {
(void)(co_await Each{({ const Value t18442 = c2_14098->v; ({ const Value t18443[] = {D10_14096, get(G.Z_1305, NM(136), SITE(11976)), made(SHAPE(218), {Value(true)})}; invoke(t18442, NM(945), SITE(11977), t18443, uint32_t(3)); }); })});
}
(void)({ const Value t18444 = D10_14096; set(c2_14098->v, NM(7), t18444, SITE(11978)); t18444; });
(void)({ Value t18446 = c2_14098->v; ({ const Value t18445 = get(G.Z_1305, NM(136), SITE(11979)); set(t18446, NM(133), t18445, SITE(11980)); t18445; }); });
(void)({ const double t18447 = (-1.0); set(c2_14098->v, NM(139), Value(t18447), SITE(11981)); t18447; });
co_return undefined;
}
Value w1211(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1211(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35333
Value w1246(const Call& c) { (void)c;   const Value S37_14199 = c.fn->held_()[0];  Value a2_14205 = c[0]; 
return ({ const Value t19257 = Value(function(w1247, "", 0, {S37_14199, a2_14205}, 0)); call(t19257, undefined, nullptr, uint32_t(0)); });
}
// function 36027
static Sleeper g1331(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_14418 = c.fn->held_()[0]; const Value p_14420 = c.fn->held_()[1];  
while (!truthy(get(a2_14418, NM(955), SITE(13449)))) {
{
(void)({ const Value t20661 = ({ Value t20660 = get(a2_14418, NM(7), SITE(13450)); add(t20660, Value((num(get(a2_14418, NM(139), SITE(13451))) * 0.8))); }); set(p_14420, NM(7), t20661, SITE(13452)); t20661; });
(void)({ const Value t20662 = get(a2_14418, NM(139), SITE(13453)); set(p_14420, NM(139), t20662, SITE(13454)); t20662; });
(void)({ const Value t20663 = get(a2_14418, NM(979), SITE(13455)); set(p_14420, NM(979), t20663, SITE(13456)); t20663; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t20664 = true; set(p_14420, NM(955), Value(t20664), SITE(13457)); t20664; });
co_return undefined;
}
Value w1331(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1331(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36256
Value w1353(const Call& c) { (void)c;     Value a2_14487 = c[0]; Value i_14488 = c[1]; 
(void)({ const double t21135 = 1.0; set(a2_14487, NM(139), Value(t21135), SITE(13781)); t21135; });
(void)({ const Value t21137 = ({ const Value t21136 = (equal(i_14488, Value(2.0)) ? TX(792) : TX(781)); set(a2_14487, NM(138), t21136, SITE(13782)); t21136; }); set(a2_14487, NM(476), t21137, SITE(13783)); t21137; });
return undefined;
}
// function 41417
Value w1560(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_15197 = c.fn->held_()[0]; const Value o_15196 = c.fn->held_()[1]; const bool big3_15202 = truthy(c.fn->held_()[2]); const Value c2_15191 = c.fn->held_()[3]; const Value name_15192 = c.fn->held_()[4]; const Value C6_15200 = c.fn->held_()[5]; const double m3_15199 = num(c.fn->held_()[6]); const Value al_15212 = c.fn->held_()[7]; const double w_15201 = num(c.fn->held_()[8]); const Value wag_15203 = c.fn->held_()[9]; const double turn5_15216 = num(c.fn->held_()[10]); const bool moving_15204 = truthy(c.fn->held_()[11]); const double ph_15208 = num(c.fn->held_()[12]);   
if (truthy(({ const Value t24736 = ({ const Value t24735 = get(q2_15197, NM(815), SITE(16341)); !truthy(t24735) ? t24735 : Value(!truthy(get(o_15196, NM(1042), SITE(16342)))); }); !truthy(t24736) ? t24736 : Value(big3_15202); }))) {
{
(void)({ const Value t24737 = c2_15191; invoke(t24737, NM(31), SITE(16343), nullptr, uint32_t(0)); });
(void)({ const Value t24738 = c2_15191; ({ const Value t24739[] = {Value((0.055 * num(get(q2_15197, NM(444), SITE(16344))))), Value(((-0.012) * num(get(q2_15197, NM(444), SITE(16345)))))}; invoke(t24738, NM(195), SITE(16346), t24739, uint32_t(2)); }); });
(void)({ const Value t24740 = c2_15191; ({ const Value t24741[] = {Value((-0.07))}; invoke(t24740, NM(583), SITE(16347), t24741, uint32_t(1)); }); });
(void)({ const Value t24742 = (equal(name_15192, TX(1212)) ? get(C6_15200, NM(1039), SITE(16348)) : get(C6_15200, NM(232), SITE(16349))); set(c2_15191, NM(173), t24742, SITE(16350)); t24742; });
(void)({ const double t24743 = Jmax((num(get(q2_15197, NM(444), SITE(16351))) * 0.032), (1.2 / m3_15199)); set(c2_15191, NM(177), Value(t24743), SITE(16352)); t24743; });
(void)f1550(c2_15191, q2_15197, turn5_15216);
(void)({ const Value t24744 = c2_15191; invoke(t24744, NM(38), SITE(16353), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t24745 = get(q2_15197, NM(1034), SITE(16354)); !truthy(t24745) ? t24745 : get(o_15196, NM(1035), SITE(16355)); }))) {
{
(void)({ const Value t24746 = get(C6_15200, NM(232), SITE(16356)); set(c2_15191, NM(25), t24746, SITE(16357)); t24746; });
(void)({ const Value t24747 = c2_15191; ({ const Value t24748[] = {get(q2_15197, NM(1034), SITE(16358))}; invoke(t24747, NM(176), SITE(16359), t24748, uint32_t(1)); }); });
}
}
if (truthy(get(q2_15197, NM(159), SITE(16360)))) {
{
(void)({ const Value t24749 = get(C6_15200, NM(232), SITE(16361)); set(c2_15191, NM(25), t24749, SITE(16362)); t24749; });
(void)({ const Value t24750 = c2_15191; ({ const Value t24751[] = {get(q2_15197, NM(159), SITE(16363))}; invoke(t24750, NM(176), SITE(16364), t24751, uint32_t(1)); }); });
}
}
(void)({ const Value t24752 = get(C6_15200, NM(196), SITE(16365)); set(c2_15191, NM(25), t24752, SITE(16366)); t24752; });
(void)({ const Value t24753 = c2_15191; ({ const Value t24754[] = {get(q2_15197, NM(197), SITE(16367))}; invoke(t24753, NM(176), SITE(16368), t24754, uint32_t(1)); }); });
if (truthy(get(q2_15197, NM(224), SITE(16369)))) {
{
(void)f1548(0.0, q2_15197, o_15196, wag_15203, moving_15204, ph_15208, c2_15191);
(void)({ const Value t24755 = c2_15191; invoke(t24755, NM(176), SITE(16370), nullptr, uint32_t(0)); });
}
}
(void)f1555(TX(563), q2_15197, big3_15202, name_15192, c2_15191, C6_15200);
if (truthy(({ const Value t24756 = get(q2_15197, NM(224), SITE(16371)); !truthy(t24756) ? t24756 : Value(big3_15202); }))) {
{
(void)({ const Value t24757 = get(C6_15200, NM(232), SITE(16372)); set(c2_15191, NM(173), t24757, SITE(16373)); t24757; });
(void)({ const double t24758 = 0.02; set(c2_15191, NM(177), Value(t24758), SITE(16374)); t24758; });
(void)({ const double t24759 = (num(al_15212) * 0.6); set(c2_15191, NM(45), Value(t24759), SITE(16375)); t24759; });
(void)({ const Value t24760 = c2_15191; invoke(t24760, NM(174), SITE(16376), nullptr, uint32_t(0)); });
{ double e_15306 = 0.0;
for (; (e_15306 < 5.0); (e_15306 = (e_15306 + 1.0))) {
{
double Y_15307 = ({ Value t24763 = element(get(q2_15197, NM(224), SITE(16377)), 1.0); (num(t24763) - ({ Value t24762 = element(get(q2_15197, NM(224), SITE(16378)), 3.0); (num(t24762) * (0.18 + (e_15306 * 0.1))); })); }); Value X_15308 = ({ Value t24764 = element(get(q2_15197, NM(224), SITE(16379)), 0.0); add(t24764, Value((num(element(get(q2_15197, NM(224), SITE(16380)), 2.0)) * 0.5))); });
(void)({ const Value t24765 = c2_15191; ({ const Value t24766[] = {Value((num(X_15308) - (num(element(get(q2_15197, NM(224), SITE(16381)), 2.0)) * 0.3))), Value(Y_15307)}; invoke(t24765, NM(181), SITE(16382), t24766, uint32_t(2)); }); });
(void)({ const Value t24767 = c2_15191; ({ const Value t24768[] = {add(X_15308, Value((num(element(get(q2_15197, NM(224), SITE(16383)), 2.0)) * 0.1))), Value((Y_15307 - 0.03))}; invoke(t24767, NM(180), SITE(16384), t24768, uint32_t(2)); }); });
}
} }
if (!truthy(get(o_15196, NM(790), SITE(16385)))) {
(void)({ const Value t24769 = c2_15191; invoke(t24769, NM(178), SITE(16386), nullptr, uint32_t(0)); });
}
(void)({ const Value t24770 = al_15212; set(c2_15191, NM(45), t24770, SITE(16387)); t24770; });
}
}
if (truthy(get(q2_15197, NM(808), SITE(16388)))) {
{
(void)({ const Value t24771 = get(C6_15200, NM(232), SITE(16389)); set(c2_15191, NM(173), t24771, SITE(16390)); t24771; });
(void)({ const Value t24772 = element(get(q2_15197, NM(808), SITE(16391)), 1.0); set(c2_15191, NM(177), t24772, SITE(16392)); t24772; });
(void)({ const Value t24773 = c2_15191; ({ const Value t24774[] = {element(get(q2_15197, NM(808), SITE(16393)), 0.0)}; invoke(t24773, NM(178), SITE(16394), t24774, uint32_t(1)); }); });
}
}
if (truthy(get(q2_15197, NM(1033), SITE(16395)))) {
{
(void)({ const Value t24775 = (truthy(get(q2_15197, NM(224), SITE(16398))) ? get(C6_15200, NM(330), SITE(16396)) : get(C6_15200, NM(196), SITE(16397))); set(c2_15191, NM(25), t24775, SITE(16399)); t24775; });
(void)({ const Value t24776 = c2_15191; ({ const Value t24777[] = {get(q2_15197, NM(1033), SITE(16400))}; invoke(t24776, NM(176), SITE(16401), t24777, uint32_t(1)); }); });
if (big3_15202) {
{
(void)({ const Value t24778 = get(C6_15200, NM(232), SITE(16402)); set(c2_15191, NM(173), t24778, SITE(16403)); t24778; });
(void)({ const double t24779 = Jmax(0.012, (w_15201 * 0.7)); set(c2_15191, NM(177), Value(t24779), SITE(16404)); t24779; });
(void)({ const Value t24780 = c2_15191; ({ const Value t24781[] = {get(q2_15197, NM(1033), SITE(16405))}; invoke(t24780, NM(178), SITE(16406), t24781, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t24782 = get(q2_15197, NM(837), SITE(16407)); !truthy(t24782) ? t24782 : Value(!truthy(get(o_15196, NM(1042), SITE(16408)))); }))) {
{
(void)({ const Value t24783 = get(C6_15200, NM(197), SITE(16409)); set(c2_15191, NM(25), t24783, SITE(16410)); t24783; });
(void)({ const Value t24784 = c2_15191; ({ const Value t24785[] = {get(q2_15197, NM(837), SITE(16411))}; invoke(t24784, NM(176), SITE(16412), t24785, uint32_t(1)); }); });
}
}
if (truthy(get(q2_15197, NM(824), SITE(16413)))) {
{
(void)({ const Value t24786 = c2_15191; invoke(t24786, NM(31), SITE(16414), nullptr, uint32_t(0)); });
(void)({ const Value t24787 = c2_15191; ({ const Value t24788[] = {Value(0.2), Value(0.0)}; invoke(t24787, NM(195), SITE(16415), t24788, uint32_t(2)); }); });
(void)({ const Value t24789 = c2_15191; ({ const Value t24790[] = {Value(({ double t24791 = (1.0 - (0.16 * Jmax(0.0, std::sin((num(wag_15203) * 1.9))))); (t24791 + (truthy(get(o_15196, NM(474), SITE(16416))) ? 0.12 : 0.0)); })), Value(1.0)}; invoke(t24789, NM(170), SITE(16417), t24790, uint32_t(2)); }); });
(void)({ const Value t24792 = c2_15191; ({ const Value t24793[] = {Value((-0.2)), Value(0.0)}; invoke(t24792, NM(195), SITE(16418), t24793, uint32_t(2)); }); });
(void)({ const Value t24794 = get(C6_15200, NM(330), SITE(16419)); set(c2_15191, NM(25), t24794, SITE(16420)); t24794; });
(void)({ const Value t24795 = c2_15191; ({ const Value t24796[] = {get(q2_15197, NM(824), SITE(16421))}; invoke(t24795, NM(176), SITE(16422), t24796, uint32_t(1)); }); });
(void)({ const Value t24798 = ({ const Value t24797 = get(C6_15200, NM(48), SITE(16423)); truthy(t24797) ? t24797 : get(C6_15200, NM(232), SITE(16424)); }); set(c2_15191, NM(173), t24798, SITE(16425)); t24798; });
(void)({ const double t24799 = (num(al_15212) * 0.5); set(c2_15191, NM(45), Value(t24799), SITE(16426)); t24799; });
(void)({ const double t24800 = (w_15201 * 0.9); set(c2_15191, NM(177), Value(t24800), SITE(16427)); t24800; });
(void)({ const Value t24801 = c2_15191; ({ const Value t24802[] = {get(q2_15197, NM(824), SITE(16428))}; invoke(t24801, NM(178), SITE(16429), t24802, uint32_t(1)); }); });
(void)({ const Value t24803 = al_15212; set(c2_15191, NM(45), t24803, SITE(16430)); t24803; });
(void)({ const Value t24804 = c2_15191; invoke(t24804, NM(38), SITE(16431), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_15197, NM(1043), SITE(16432)))) {
{
(void)({ const Value t24805 = get(C6_15200, NM(197), SITE(16433)); set(c2_15191, NM(25), t24805, SITE(16434)); t24805; });
(void)({ const Value t24806 = c2_15191; ({ const Value t24807[] = {get(q2_15197, NM(1043), SITE(16435))}; invoke(t24806, NM(176), SITE(16436), t24807, uint32_t(1)); }); });
(void)({ const Value t24808 = get(C6_15200, NM(232), SITE(16437)); set(c2_15191, NM(173), t24808, SITE(16438)); t24808; });
(void)({ const double t24809 = (w_15201 * 0.7); set(c2_15191, NM(177), Value(t24809), SITE(16439)); t24809; });
if (big3_15202) {
(void)({ const Value t24810 = c2_15191; ({ const Value t24811[] = {get(q2_15197, NM(1043), SITE(16440))}; invoke(t24810, NM(178), SITE(16441), t24811, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t24812 = get(q2_15197, NM(815), SITE(16442)); !truthy(t24812) ? t24812 : Value(!truthy(get(o_15196, NM(1042), SITE(16443)))); }))) {
{
(void)({ const Value t24813 = get(C6_15200, NM(197), SITE(16444)); set(c2_15191, NM(173), t24813, SITE(16445)); t24813; });
(void)({ const double t24814 = Jmax((num(get(q2_15197, NM(444), SITE(16446))) * 0.036), (1.3 / m3_15199)); set(c2_15191, NM(177), Value(t24814), SITE(16447)); t24814; });
(void)f1550(c2_15191, q2_15197, turn5_15216);
}
}
if (truthy(get(q2_15197, NM(797), SITE(16448)))) {
{
(void)({ const Value t24815 = get(C6_15200, NM(232), SITE(16449)); set(c2_15191, NM(173), t24815, SITE(16450)); t24815; });
(void)({ const double t24816 = Jmax(0.05, (1.2 / m3_15199)); set(c2_15191, NM(177), Value(t24816), SITE(16451)); t24816; });
(void)({ const Value t24817 = c2_15191; ({ const Value t24818[] = {get(q2_15197, NM(797), SITE(16452))}; invoke(t24817, NM(178), SITE(16453), t24818, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t24819 = get(q2_15197, NM(832), SITE(16454)); !truthy(t24819) ? t24819 : Value((m3_15199 > 7.0)); }))) {
{
(void)({ const Value t24820 = TX(1401); set(c2_15191, NM(25), t24820, SITE(16455)); t24820; });
double r_15309 = Jmax((0.016 * std::sqrt(num(get(q2_15197, NM(444), SITE(16456))))), (0.7 / m3_15199));
(void)({ const Value t24821 = c2_15191; invoke(t24821, NM(174), SITE(16457), nullptr, uint32_t(0)); });
(void)({ const Value t24822 = c2_15191; ({ const Value t24823[] = {element(get(q2_15197, NM(832), SITE(16458)), 0.0), element(get(q2_15197, NM(832), SITE(16459)), 1.0), Value(r_15309), Value(0.0), Value(G.TAU21_1376)}; invoke(t24822, NM(190), SITE(16460), t24823, uint32_t(5)); }); });
(void)({ const Value t24824 = c2_15191; invoke(t24824, NM(176), SITE(16461), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 48720
Value w1754(const Call& c) { Globals& G = *now_; (void)c;   Box* row7_16805 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value near13_16804 = c.fn->held_()[1]; const Value o_16787 = c.fn->held_()[2]; const Value flat11_16791 = c.fn->held_()[3]; const Value ox_16802 = c.fn->held_()[4]; const Value oy_16803 = c.fn->held_()[5]; const Value knit_16801 = c.fn->held_()[6]; const Value melt_16798 = c.fn->held_()[7]; const Value foot8_16790 = c.fn->held_()[8]; const Value fine_16794 = c.fn->held_()[9]; const Value rough_16792 = c.fn->held_()[10]; const Value wisp_16795 = c.fn->held_()[11]; const Value fray_16799 = c.fn->held_()[12]; const Value soft9_16793 = c.fn->held_()[13]; const Value bump3_16800 = c.fn->held_()[14]; const Value dark5_16796 = c.fn->held_()[15]; const Value high4_16797 = c.fn->held_()[16];  Value x_16806 = c[0]; Value y_16807 = c[1]; 
if (!equal(y_16807, row7_16805->v)) {
{
(void)(row7_16805->v = y_16807);
(void)({ const double t28468 = 0.0; set(near13_16804, NM(54), Value(t28468), SITE(18978)); t28468; });
for (Walk t28469(o_16787); t28469.next();) { Value q3_16820 = t28469.now();
if (({ double t28470 = std::fabs((num(y_16807) - num(element(q3_16820, 1.0)))); (t28470 < ((num(element(q3_16820, 2.0)) / num(flat11_16791)) * 1.5)); })) {
(void)({ const Value t28471 = near13_16804; ({ const Value t28472[] = {q3_16820}; invoke(t28471, NM(2), SITE(18979), t28472, uint32_t(1)); }); });
}
}
}
}
Value s1_16808 = ({ const Value t28473[] = {add(Value((num(x_16806) * 0.55)), ox_16802), add(Value((num(y_16807) * 0.55)), oy_16803)}; call(G.fb_1560, undefined, t28473, uint32_t(2)); }); Value s2_16809 = ({ const Value t28474[] = {add(Value((num(x_16806) * 1.7)), oy_16803), add(Value((num(y_16807) * 1.7)), ox_16802)}; call(G.fb_1560, undefined, t28474, uint32_t(2)); }); Value xx_16810 = ({ Value t28475 = add(x_16806, Value((0.06 * num(s1_16808)))); add(t28475, Value((0.025 * num(s2_16809)))); }); Value yy_16811 = ({ Value t28476 = add(y_16807, Value((0.045 * num(s1_16808)))); add(t28476, Value((0.015 * num(s2_16809)))); });
Value q2_16812 = Value((-3.0)); Value z_16813 = Value((less(knit_16801, Value(0.06), 1) ? (-0.3) : 0.0));
for (Walk t28477(near13_16804); t28477.next();) { const Value t28478 = listOf(t28477.now()); Value cx_16821 = element(t28478, 0.0); Value cy_16822 = element(t28478, 1.0); Value r_16823 = element(t28478, 2.0); Value f3_16824 = element(t28478, 3.0);
{
double dx_16825 = ((num(xx_16810) - num(cx_16821)) / num(r_16823)); double dy_16826 = (((num(yy_16811) - num(cy_16822)) * num(flat11_16791)) / num(r_16823)); double d_16827 = ((1.0 - (dx_16825 * dx_16825)) - (dy_16826 * dy_16826));
if ((d_16827 < (-1.6))) {
continue;
}
(void)(q2_16812 = ({ const Value t28479[] = {q2_16812, Value(d_16827), melt_16798}; call(G.join_1567, undefined, t28479, uint32_t(3)); }));
if (less(knit_16801, Value(0.06), 1)) {
(void)(z_16813 = ({ const Value t28480[] = {z_16813, Value(({ double t28481 = (0.7 * num(f3_16824)); (t28481 + (num(r_16823) * ((1.05 * d_16827) - 0.55))); })), knit_16801}; call(G.join_1567, undefined, t28480, uint32_t(3)); }));
} else {
if ((d_16827 > 0.0)) {
(void)(z_16813 = ({ const Value t28482[] = {z_16813, add(f3_16824, Value((num(r_16823) * std::sqrt(d_16827)))), knit_16801}; call(G.join_1567, undefined, t28482, uint32_t(3)); }));
}
}
}
}
if (less(q2_16812, Value((-0.95)), 0)) {
{
(void)(G.A_1562 = (G.H2_1563 = (G.O_1564 = Value(0.0))));
return undefined;
}
}
Value up6_16814 = ({ const Value t28483[] = {Value(((num(y_16807) - num(foot8_16790)) / 0.14))}; call(G.clamp4_224, undefined, t28483, uint32_t(1)); }); Value g_16815 = ({ const Value t28484[] = {add(Value(((num(x_16806) * num(fine_16794)) * 0.42)), ox_16802), add(Value(((num(y_16807) * num(fine_16794)) * 0.42)), oy_16803)}; call(G.wo_1561, undefined, t28484, uint32_t(2)); }); Value g2_16816 = ({ const Value t28485[] = {add(Value((num(x_16806) * num(fine_16794))), oy_16803), add(Value((num(y_16807) * num(fine_16794))), ox_16802)}; call(G.wo_1561, undefined, t28485, uint32_t(2)); }); Value s3_16817 = ({ const Value t28486[] = {add(Value((num(x_16806) * 4.1)), ox_16802), add(Value((num(y_16807) * 4.1)), oy_16803)}; call(G.fb_1560, undefined, t28486, uint32_t(2)); });
(void)(q2_16812 = ({ Value t28491 = q2_16812; add(t28491, Value(({ double t28490 = ({ double t28489 = ({ double t28488 = (num(rough_16792) * ({ double t28487 = ((num(g_16815) - 0.52) * 0.95); (t28487 + ((num(g2_16816) - 0.5) * 0.5)); })); (t28488 * (0.35 + (0.65 * num(up6_16814)))); }); (t28489 + (num(wisp_16795) * num(s2_16809))); }); (t28490 + (num(fray_16799) * num(s3_16817))); }))); }));
Value base10_16818 = ({ Value t28492 = add(foot8_16790, Value((0.016 * num(s1_16808)))); add(t28492, Value((0.014 * num(s2_16809)))); }); Value body3_16819 = ({ const Value t28493[] = {q2_16812, Value(0.1), Value(0.9)}; call(G.ease_227, undefined, t28493, uint32_t(3)); });
(void)(G.A_1562 = Value(({ Value t28497 = ({ const Value t28494[] = {q2_16812, Value((-0.08)), add(soft9_16793, Value((0.2 * (1.0 - num(up6_16814)))))}; call(G.ease_227, undefined, t28494, uint32_t(3)); }); (num(t28497) * num(({ const Value t28495[] = {y_16807, Value((num(base10_16818) - 0.03)), ({ Value t28496 = add(base10_16818, Value(0.045)); add(t28496, Value((0.03 * num(wisp_16795)))); })}; call(G.ease_227, undefined, t28495, uint32_t(3)); }))); })));
(void)(G.H2_1563 = ({ Value t28500 = z_16813; add(t28500, Value(({ double t28499 = ((({ double t28498 = (0.07 * num(g_16815)); (t28498 + (0.026 * num(g2_16816))); }) * num(bump3_16800)) * num(rough_16792)); (t28499 * (0.4 + (0.6 * num(body3_16819)))); }))); }));
(void)(G.O_1564 = Value(({ double t28504 = ({ double t28503 = ({ double t28502 = (num(dark5_16796) * (1.0 - num(({ const Value t28501[] = {y_16807, foot8_16790, add(foot8_16790, Value((0.42 * num(high4_16797))))}; call(G.ease_227, undefined, t28501, uint32_t(3)); })))); (t28502 * (0.55 + (0.45 * num(body3_16819)))); }); (t28503 + ((0.2 * (1.0 - num(g_16815))) * num(body3_16819))); }); (t28504 + (0.05 * num(s2_16809))); })));
return undefined;
}
// lowFog 50367
Value f1792(Value K_17600, Value was_17601, Value z_17602) { Globals& G = *now_; 
Value H6_17603 = ({ const Value t29839 = G.heavens2_1621; ({ const Value t29840[] = {get(K_17600, NM(144), SITE(19615))}; invoke(t29839, NM(191), SITE(19616), t29840, uint32_t(1)); }); }); Value R4_17604 = ({ Value t29842; t29842 = ({ const Value t29843 = H6_17603; if (t29843.none()) goto L29841; get(t29843, NM(115), SITE(19617)); }); L29841: t29842; });
if (!truthy(R4_17604)) {
return undefined;
}
if (less(get(R4_17604, NM(321), SITE(19618)), Value(0.02), 1)) {
(void)f1794(K_17600, H6_17603, get(R4_17604, NM(321), SITE(19619)), was_17601, z_17602);
}
Value a2_17605 = get(R4_17604, NM(1175), SITE(19620));
if (((less(a2_17605, Value(0.03), 0) || less(z_17602, Value(140.0), 0)) || less(was_17601, Value(8000.0), 1))) {
return undefined;
}
const Value t29844 = K_17600; needObject(t29844); Value c2_17606 = get(t29844, NM(154), SITE(19621)); Value box10_17607 = get(t29844, NM(107), SITE(19622)); Value right_17608 = get(t29844, NM(315), SITE(19623)); Value L3_17609 = get(t29844, NM(186), SITE(19624)); Value s2_17610 = get(t29844, NM(77), SITE(19625)); Value PX_17611 = get(t29844, NM(311), SITE(19626)); Value PY_17612 = get(t29844, NM(312), SITE(19627)); Value f3_17613 = get(t29844, NM(196), SITE(19628)); Value dz_17614 = get(t29844, NM(300), SITE(19629)); Value world_17615 = get(t29844, NM(144), SITE(19630)); Value land2_17616 = get(t29844, NM(78), SITE(19631)); Value time_17617 = get(t29844, NM(148), SITE(19632)); Value here3_17618 = get(t29844, NM(145), SITE(19633)); double zz_17619 = std::sqrt((num(was_17601) * num(z_17602))); double m3_17620 = (num(f3_17613) / num(add(Value(zz_17619), dz_17614))); double G17_17621 = (190.0 + (zz_17619 * 0.55)); Value b_17622 = ({ const Value t29845[] = {s2_17610, Value(zz_17619)}; call(PX_17611, undefined, t29845, uint32_t(2)); }); double lo_17623 = (std::floor((num(add(s2_17610, Value(((num(get(box10_17607, NM(7), SITE(19634))) - num(b_17622)) / m3_17620)))) / G17_17621)) - 1.0); double hi_17624 = (std::ceil((num(add(s2_17610, Value(((num(right_17608) - num(b_17622)) / m3_17620)))) / G17_17621)) + 1.0);
{ Box* i_17625 = box(Value(lo_17623));
for (bool t29846 = false;; t29846 = true) { if (t29846) { i_17625 = box(i_17625->v); (i_17625->v = Value((num(i_17625->v) + 1.0)));
 } if (!less(i_17625->v, Value(hi_17624), 2)) break;
{
Value come_17627 = ({ const Value t29847[] = {Value((({ double t29848 = (num(a2_17605) * 1.15); (t29848 - num(f1793(0.0, H6_17603, i_17625, z_17602))); }) / 0.25))}; call(G.clamp4_224, undefined, t29847, uint32_t(1)); });
if (less(come_17627, Value(0.0), 2)) {
continue;
}
Value id_17628 = glue({z_17602, TX(119), i_17625->v});
Value q2_17629 = ({ const Value t29849 = get(H6_17603, NM(1233), SITE(19635)); ({ const Value t29850[] = {id_17628}; invoke(t29849, NM(191), SITE(19636), t29850, uint32_t(1)); }); });
if (({ Value t29851 = q2_17629; equal(t29851, ({ 0.0; undefined; })); })) {
{
double X_17637 = (num(({ Value t29852 = i_17625->v; add(t29852, f1793(1.0, H6_17603, i_17625, z_17602)); })) * G17_17621); double d_17638 = (50.0 + (zz_17619 * 0.16)); Value y2_17639 = ({ const Value t29853 = land2_17616; ({ const Value t29854[] = {Value(X_17637), Value(zz_17619)}; invoke(t29853, NM(53), SITE(19637), t29854, uint32_t(2)); }); }); double dip2_17640 = ((num(({ Value t29859 = ({ const Value t29855 = land2_17616; ({ const Value t29856[] = {Value((X_17637 - d_17638)), Value(zz_17619)}; invoke(t29855, NM(53), SITE(19638), t29856, uint32_t(2)); }); }); add(t29859, ({ const Value t29857 = land2_17616; ({ const Value t29858[] = {Value((X_17637 + d_17638)), Value(zz_17619)}; invoke(t29857, NM(53), SITE(19639), t29858, uint32_t(2)); }); })); })) / 2.0) - num(y2_17639));
(void)(q2_17629 = (less(y2_17639, Value(1.5), 0) ? listed({Value(X_17637), Value(Jmax(0.0, num(y2_17639))), Value(1.0)}) : ((dip2_17640 > (0.004 * zz_17619)) ? listed({Value(X_17637), y2_17639, ({ const Value t29860[] = {Value(dip2_17640), Value((0.004 * zz_17619)), Value((0.02 * zz_17619))}; call(G.ease_227, undefined, t29860, uint32_t(3)); })}) : (((std::fabs(dip2_17640) < (0.0025 * zz_17619)) && less(f1793(5.0, H6_17603, i_17625, z_17602), Value(0.4), 0)) ? listed({Value(X_17637), y2_17639, Value(0.8)}) : null))));
if (less(get(get(H6_17603, NM(1233), SITE(19640)), NM(192), SITE(19641)), Value(700.0), 1)) {
(void)({ const Value t29861 = get(H6_17603, NM(1233), SITE(19642)); invoke(t29861, NM(193), SITE(19643), nullptr, uint32_t(0)); });
}
(void)({ const Value t29862 = get(H6_17603, NM(1233), SITE(19644)); ({ const Value t29863[] = {id_17628, q2_17629}; invoke(t29862, NM(194), SITE(19645), t29863, uint32_t(2)); }); });
}
}
if (!truthy(q2_17629)) {
continue;
}
double W9_17630 = (((150.0 + (zz_17619 * 0.42)) * num(({ const Value t29864[] = {Value(0.7), Value(1.3), f1793(2.0, H6_17603, i_17625, z_17602)}; call(G.mix3_225, undefined, t29864, uint32_t(3)); }))) * m3_17620); double T5_17631 = (W9_17630 * num(({ const Value t29865[] = {Value(0.11), Value(0.17), f1793(3.0, H6_17603, i_17625, z_17602)}; call(G.mix3_225, undefined, t29865, uint32_t(3)); }))); Value x_17632 = ({ const Value t29866[] = {({ Value t29868 = element(q2_17629, 0.0); add(t29868, Value((std::sin(num(({ double t29867 = (num(time_17617) * 0.02); add(Value(t29867), i_17625->v); }))) * 12.0))); }), Value(zz_17619)}; call(PX_17611, undefined, t29866, uint32_t(2)); }); Value y_17633 = add(({ const Value t29869[] = {element(q2_17629, 1.0), Value(zz_17619)}; call(PY_17612, undefined, t29869, uint32_t(2)); }), Value((T5_17631 * 0.22)));
if ((({ Value t29870 = add(x_17632, Value((W9_17630 / 2.0))); less(t29870, get(box10_17607, NM(7), SITE(19646)), 0); }) || less(Value((num(x_17632) - (W9_17630 / 2.0))), right_17608, 1))) {
continue;
}
double e_17634 = (1.0 + Jmod(std::fabs(num(add(Value((num(i_17625->v) * 7.0)), z_17602))), 6.0)); Value k_17635 = ({ const Value t29871 = H6_17603; ({ const Value t29872[] = {Value((-e_17634)), TX(1645), Value(256.0), Value(48.0), Value(((e_17634 * 97.0) + 5.0)), ({ 0.0; undefined; }), Value(400.0), made(SHAPE(350), {L3_17609, K_17600, Value(0.0), Value(0.05), Value(0.0), Value(0.0), Value(0.0)}), Value(1.0)}; invoke(t29871, NM(191), SITE(19647), t29872, uint32_t(9)); }); });
if (!truthy(k_17635)) {
continue;
}
(void)({ const double t29879 = ({ double t29878 = ({ double t29875 = ({ double t29873 = (0.82 * num(come_17627)); (t29873 * num(element(q2_17629, 2.0))); }); (t29875 * num(({ const Value t29874[] = {Value((num(time_17617) - num(get(k_17635, NM(1230), SITE(19648))))), Value(0.0), Value(1.4)}; call(G.ease_227, undefined, t29874, uint32_t(3)); }))); }); (t29878 * (1.0 - num(({ const Value t29876[] = {({ const Value t29877 = get(here3_17618, NM(1175), SITE(19649)); truthy(t29877) ? t29877 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_227, undefined, t29876, uint32_t(3)); })))); }); set(c2_17606, NM(45), Value(t29879), SITE(19650)); t29879; });
(void)({ const Value t29880 = c2_17606; ({ const Value t29881[] = {get(k_17635, NM(705), SITE(19651)), Value((num(x_17632) - (W9_17630 / 2.0))), Value((num(y_17633) - T5_17631)), Value(W9_17630), Value(T5_17631)}; invoke(t29880, NM(46), SITE(19652), t29881, uint32_t(5)); }); });
}
} }
(void)({ const double t29882 = 1.0; set(c2_17606, NM(45), Value(t29882), SITE(19653)); t29882; });
return undefined;
}
// kAt 54978
Value f1898(Value X_18354, Value parts4_18331) { 
return get(({ const Value t31333 = ({ const Value t31331 = parts4_18331; ({ const Value t31332[] = {Value(function(w1899, "", 1, {X_18354}, 2))}; invoke(t31331, NM(370), SITE(20507), t31332, uint32_t(1)); }); }); truthy(t31333) ? t31333 : element(parts4_18331, 0.0); }), NM(158), SITE(20508));
}
// curb 55366
Value f1981(Value K_18709, Value R4_18710) { Globals& G = *now_; 
const Value t31793 = K_18709; needObject(t31793); Value c2_18711 = get(t31793, NM(154), SITE(20784)); Value css12_18712 = get(t31793, NM(248), SITE(20785)); Value mixc17_18713 = get(t31793, NM(249), SITE(20786)); Value L3_18714 = get(t31793, NM(186), SITE(20787)); Value WHITE33_18715 = get(t31793, NM(1051), SITE(20788)); Value on13_18716 = Value(function(w1982, "on13", 1, {R4_18710}, 2));
for (Walk t31794(listed({listed({Value(function(w1983, "", 1, {R4_18710}, 2)), Value(0.7)}), listed({Value(function(w1984, "", 1, {R4_18710}, 2)), Value(0.95)})})); t31794.next();) { const Value t31795 = listOf(t31794.now()); Value z_18720 = element(t31795, 0.0); Value a2_18721 = element(t31795, 1.0);
{
(void)({ const Value t31796 = c2_18711; invoke(t31796, NM(174), SITE(20789), nullptr, uint32_t(0)); });
(void)({ const Value t31797[] = {K_18709, R4_18710, z_18720, on13_18716, Value(0.06)}; call(G.path2_1796, undefined, t31797, uint32_t(5)); });
(void)({ const Value t31802 = ({ const Value t31798[] = {({ const Value t31799[] = {({ const Value t31800 = L3_18714; ({ const Value t31801[] = {listed({Value(164.0), Value(162.0), Value(156.0)})}; invoke(t31800, NM(282), SITE(20790), t31801, uint32_t(1)); }); }), WHITE33_18715, Value(0.1)}; call(mixc17_18713, undefined, t31799, uint32_t(3)); }), a2_18721}; call(css12_18712, undefined, t31798, uint32_t(2)); }); set(c2_18711, NM(173), t31802, SITE(20791)); t31802; });
(void)({ const double t31803 = 1.7; set(c2_18711, NM(177), Value(t31803), SITE(20792)); t31803; });
(void)({ const Value t31804 = c2_18711; invoke(t31804, NM(178), SITE(20793), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// light2 55663
Value f1995(Value q2_18848) { Globals& G = *now_; 
double D10_18849 = (M_PI / 180.0); Value angle_18850 = (truthy(get(q2_18848, NM(15), SITE(20974))) ? Value(function(w1996, "", 1, {}, 2)) : get(global(NM(14), SITE(20972)), NM(1338), SITE(20973))); Value bend3_18851 = get(q2_18848, NM(454), SITE(20975));
if (truthy(({ Value t32026; t32026 = ({ const Value t32027 = bend3_18851; if (t32027.none()) goto L32025; get(t32027, NM(1339), SITE(20976)); }); L32025: t32026; }))) {
(void)(q2_18848 = ({ const Value t32031 = ({ const Value t32028 = bend3_18851; ({ const Value t32029[] = {({ Obj* t32030 = object(1); copyInto(t32030, q2_18848); Value{t32030}; })}; invoke(t32028, NM(1339), SITE(20977), t32029, uint32_t(1)); }); }); truthy(t32031) ? t32031 : q2_18848; }));
}
Value el2_18852 = ({ const Value t32032[] = {get(q2_18848, NM(339), SITE(20978)), Value((-18.0)), Value(65.0)}; call(G.clamp4_224, undefined, t32032, uint32_t(3)); }); Value half5_18853 = ({ const Value t32033 = get(q2_18848, NM(360), SITE(20979)); !t32033.none() ? t32033 : Value(1.0); }); Value t_18854 = ({ const Value t32034 = get(q2_18848, NM(147), SITE(20980)); !t32034.none() ? t32034 : Value(0.0); }); Value seed2_18855 = ({ const Value t32035 = get(q2_18848, NM(131), SITE(20981)); !t32035.none() ? t32035 : Value(1.0); }); Value az_18856 = ({ const Value t32036 = get(q2_18848, NM(342), SITE(20982)); !t32036.none() ? t32036 : Value(1.4); }); Value cloud2_18857 = ({ const Value t32037[] = {({ const Value t32038 = get(q2_18848, NM(201), SITE(20983)); !t32038.none() ? t32038 : Value(0.0); })}; call(G.clamp4_224, undefined, t32037, uint32_t(1)); }); Value rain2_18858 = ({ const Value t32039[] = {({ const Value t32040 = get(q2_18848, NM(128), SITE(20984)); !t32040.none() ? t32040 : Value(0.0); })}; call(G.clamp4_224, undefined, t32039, uint32_t(1)); }); Value sand3_18859 = ({ const Value t32041[] = {({ const Value t32042 = get(q2_18848, NM(204), SITE(20985)); !t32042.none() ? t32042 : Value(0.0); })}; call(G.clamp4_224, undefined, t32041, uint32_t(1)); }); Value wet7_18860 = ({ const Value t32043[] = {({ const Value t32044 = get(q2_18848, NM(508), SITE(20986)); !t32044.none() ? t32044 : Value(0.0); })}; call(G.clamp4_224, undefined, t32043, uint32_t(1)); }); Value white2_18861 = ({ const Value t32045[] = {({ const Value t32046 = get(q2_18848, NM(347), SITE(20987)); !t32046.none() ? t32046 : Value(0.0); })}; call(G.clamp4_224, undefined, t32045, uint32_t(1)); }); Value city4_18862 = ({ const Value t32047[] = {({ const Value t32048 = get(q2_18848, NM(405), SITE(20988)); !t32048.none() ? t32048 : Value(0.0); })}; call(G.clamp4_224, undefined, t32047, uint32_t(1)); }); Value arid_18863 = ({ const Value t32049[] = {({ const Value t32050 = get(q2_18848, NM(497), SITE(20989)); !t32050.none() ? t32050 : Value(0.0); })}; call(G.clamp4_224, undefined, t32049, uint32_t(1)); }); Value seen2_18864 = ({ const Value t32051 = get(q2_18848, NM(199), SITE(20990)); !t32051.none() ? t32051 : Value(30000.0); }); Value dim15_18865 = ({ const Value t32052[] = {({ const Value t32053 = get(q2_18848, NM(265), SITE(20991)); !t32053.none() ? t32053 : Value(0.0); })}; call(G.clamp4_224, undefined, t32052, uint32_t(1)); }); Value hail_18866 = ({ const Value t32054[] = {({ const Value t32055 = get(q2_18848, NM(1281), SITE(20992)); !t32055.none() ? t32055 : Value(0.0); })}; call(G.clamp4_224, undefined, t32054, uint32_t(1)); }); double snowy7_18867 = (num(rain2_18858) * num(({ const Value t32056[] = {({ const Value t32057 = get(q2_18848, NM(918), SITE(20993)); !t32057.none() ? t32057 : Value(0.0); })}; call(G.clamp4_224, undefined, t32056, uint32_t(1)); })));
double fog_18868 = ({ Value t32061 = ({ const Value t32058[] = {Value((1.0 - num(({ const Value t32059[] = {Value(std::log(Jmax(30.0, num(seen2_18864)))), Value(std::log(160.0)), Value(std::log(5200.0))}; call(G.ease_227, undefined, t32059, uint32_t(3)); }))))}; call(G.clamp4_224, undefined, t32058, uint32_t(1)); }); (num(t32061) * (1.0 - (0.75 * num(({ const Value t32060[] = {sand3_18859, Value(0.1), Value(0.5)}; call(G.ease_227, undefined, t32060, uint32_t(3)); }))))); }); double low9_18869 = ({ Value t32064 = ({ const Value t32062[] = {el2_18852, Value((-14.0)), Value((-8.0))}; call(G.ease_227, undefined, t32062, uint32_t(3)); }); (num(t32064) * (1.0 - num(({ const Value t32063[] = {el2_18852, Value(9.0), Value(22.0)}; call(G.ease_227, undefined, t32063, uint32_t(3)); })))); });
Value high4_18871 = ({ const Value t32065[] = {({ const Value t32071 = get(q2_18848, NM(444), SITE(20994)); !t32071.none() ? t32071 : Value(({ double t32070 = ({ Value t32068 = ({ const Value t32066[] = {f1997(1.0, seed2_18855, t_18854), Value((-0.45)), Value(0.85)}; call(G.ease_227, undefined, t32066, uint32_t(3)); }); (num(t32068) * num(({ const Value t32067[] = {cloud2_18857, Value(0.0), Value(0.22)}; call(G.ease_227, undefined, t32067, uint32_t(3)); }))); }); (t32070 * (1.0 - num(({ const Value t32069[] = {cloud2_18857, Value(0.75), Value(1.0)}; call(G.ease_227, undefined, t32069, uint32_t(3)); })))); })); })}; call(G.clamp4_224, undefined, t32065, uint32_t(1)); }); Value gap3_18872 = ({ const Value t32072[] = {({ const Value t32074 = get(q2_18848, NM(318), SITE(20995)); !t32074.none() ? t32074 : ({ const Value t32073[] = {f1997(2.0, seed2_18855, t_18854), Value((-0.35)), Value(0.75)}; call(G.ease_227, undefined, t32073, uint32_t(3)); }); })}; call(G.clamp4_224, undefined, t32072, uint32_t(1)); }); double purple_18873 = (({ Value t32076 = ({ const Value t32075[] = {f1997(3.0, seed2_18855, t_18854), Value(0.1), Value(0.9)}; call(G.ease_227, undefined, t32075, uint32_t(3)); }); (num(t32076) * (1.0 - num(cloud2_18857))); }) * (1.0 - fog_18868));
Value h4_18874 = ({ const Value t32077[] = {Value(({ double t32082 = ({ double t32080 = (0.16 + (0.85 * num(({ const Value t32078 = get(q2_18848, NM(382), SITE(20996)); !t32078.none() ? t32078 : Value(0.2); })))); (t32080 + (({ double t32079 = (0.13 * num(half5_18853)); (t32079 + (0.2 * num(f1997(4.0, seed2_18855, t_18854)))); }) * low9_18869)); }); (t32082 - ({ double t32081 = (0.22 * num(wet7_18860)); (t32081 * (1.0 - num(rain2_18858))); })); }))}; call(G.clamp4_224, undefined, t32077, uint32_t(1)); }); Value d_18875 = ({ const Value t32083[] = {Value(({ double t32084 = (num(sand3_18859) * 1.6); (t32084 + ((num(arid_18863) * (0.16 + (0.16 * num(half5_18853)))) * low9_18869)); }))}; call(G.clamp4_224, undefined, t32083, uint32_t(1)); }); Value wa_18876 = listed({Value(({ double t32085 = (1.0 - num(h4_18874)); (t32085 * (1.0 - num(d_18875))); })), Value((num(h4_18874) * (1.0 - num(d_18875)))), d_18875});
{
Value at15_18966 = ({ const Value t32086[] = {G.SE_1805, el2_18852, G.W4_1828}; call(G.near4_1827, undefined, t32086, uint32_t(3)); }); Value w_18967 = listed({element(G.W4_1828, 0.0), element(G.W4_1828, 1.0), element(G.W4_1828, 2.0), element(G.W4_1828, 3.0)});
(void)({ const Value t32087 = G.SL_1846; ({ const Value t32088[] = {Value(0.0)}; invoke(t32087, NM(176), SITE(20997), t32088, uint32_t(1)); }); });
{ double a2_18968 = 0.0;
for (; (a2_18968 < 3.0); (a2_18968 = (a2_18968 + 1.0))) {
if (less(element(wa_18876, a2_18968), Value(0.001), 1)) {
{ double k_18969 = 0.0;
for (; (k_18969 < 4.0); (k_18969 = (k_18969 + 1.0))) {
{
double g_18970 = ({ Value t32091 = element(w_18967, k_18969); (num(t32091) * num(element(wa_18876, a2_18968))); }); double o_18971 = ({ double t32094 = ({ double t32093 = (num(add(Value(({ double t32092 = a2_18968; (t32092 * num(G.NS_1817)); })), at15_18966)) - 1.0); (t32093 + k_18969); }); (t32094 * G.ROW2_1820); });
if (truthy(g_18970)) {
{ double i_18972 = 0.0;
for (; ({ double t32096 = i_18972; (t32096 < G.ROW2_1820); }); (i_18972 = (i_18972 + 1.0))) {
(void)({ const Value t32097 = G.SL_1846; const Value t32098 = Value(i_18972); const Value t32099 = element(t32097, t32098); const Value t32100 = add(t32099, Value((g_18970 * num(({ Value t32101 = G.SKY_1809; element(t32101, (o_18971 + i_18972)); }))))); put(t32097, t32098, t32100); t32100; });
} }
}
}
} }
}
} }
}
Value sunG_18878 = f1998(G.SUN_1810, 4.0, 0.0, el2_18852, wa_18876); Value sun2_18879 = f1998(G.SUN_1810, 4.0, 1.0, el2_18852, wa_18876); Value sun9_18880 = f1998(G.SUN_1810, 4.0, 3.0, el2_18852, wa_18876); Value skyG_18881 = f1998(G.LUX_1811, 1.0, 0.0, el2_18852, wa_18876);
double through_18882 = ({ double t32103 = (({ double t32102 = ((1.0 - (0.75 * Jpow(num(cloud2_18857), 3.4))) * (1.0 - (0.45 * num(rain2_18858)))); (t32102 * (1.0 - (0.6 * num(sand3_18859)))); }) * (1.0 - (0.3 * fog_18868))); (t32103 * (1.0 - (0.5 * num(dim15_18865)))); }); Value moon3_18883 = ({ const Value t32104[] = {({ const Value t32105 = get(q2_18848, NM(340), SITE(20998)); !t32105.none() ? t32105 : Value(0.0); })}; call(G.clamp4_224, undefined, t32104, uint32_t(1)); }); double sunLux_18884 = ({ double t32108 = ({ double t32106 = Jpow(10.0, num(element(sunG_18878, 0.0))); (t32106 * Jmax(0.0, std::sin((num(el2_18852) * D10_18849)))); }); (t32108 * (1.0 - num(({ const Value t32107[] = {cloud2_18857, Value(0.75), Value(1.0)}; call(G.ease_227, undefined, t32107, uint32_t(3)); })))); }); double skyLux_18885 = Jpow(10.0, num(element(skyG_18881, 0.0))); double lux_18886 = ({ double t32112 = (({ double t32111 = ((({ double t32109 = Jpow(10.0, num(element(sunG_18878, 0.0))); (t32109 * Jmax(0.0, std::sin((num(el2_18852) * D10_18849)))); }) + skyLux_18885) * through_18882); (t32111 + ({ double t32110 = (0.25 * num(moon3_18883)); (t32110 * (1.0 - (0.8 * num(cloud2_18857)))); })); }) + 0.002); (t32112 + (0.03 * num(city4_18862))); }); Value eel_18887 = ({ const Value t32113[] = {Value(std::log10(lux_18886))}; call(G.sunFor_1834, undefined, t32113, uint32_t(1)); });
Value L3_18888 = made(SHAPE(366), {el2_18852, Value(lux_18886), eel_18887, Value(fog_18868), high4_18871, gap3_18872, Value((1.0 - num(({ const Value t32114[] = {el2_18852, Value((-8.5)), Value((-1.0))}; call(G.ease_227, undefined, t32114, uint32_t(3)); })))), Value((1.0 - num(({ const Value t32115[] = {eel_18887, Value((-4.4)), Value(4.2)}; call(G.ease_227, undefined, t32115, uint32_t(3)); })))), ({ const Value t32116[] = {el2_18852, Value((-7.5)), Value(9.0)}; call(G.ease_227, undefined, t32116, uint32_t(3)); }), Value(0.0), Value(0.0), half5_18853, cloud2_18857});
(void)({ const double t32119 = ({ double t32118 = (num(moon3_18883) * (1.0 - num(({ const Value t32117[] = {el2_18852, Value((-7.0)), Value((-1.0))}; call(G.ease_227, undefined, t32117, uint32_t(3)); })))); (t32118 * (1.0 - (0.8 * num(cloud2_18857)))); }); set(L3_18888, NM(340), Value(t32119), SITE(20999)); t32119; });
(void)({ const double t32120 = (1.0 / (1.0 + (lux_18886 / 16.0))); set(L3_18888, NM(262), Value(t32120), SITE(21000)); t32120; });
(void)({ const double t32125 = ({ double t32124 = (({ Value t32123 = ({ const Value t32121[] = {el2_18852, Value((-0.6)), Value(9.0)}; call(G.ease_227, undefined, t32121, uint32_t(3)); }); (num(t32123) * (1.0 - (0.85 * num(({ const Value t32122[] = {cloud2_18857, Value(0.0), Value(1.0)}; call(G.ease_227, undefined, t32122, uint32_t(3)); }))))); }) * (1.0 - (0.9 * fog_18868))); (t32124 * (1.0 - (0.8 * num(sand3_18859)))); }); set(L3_18888, NM(277), Value(t32125), SITE(21001)); t32125; });
(void)({ const double t32126 = (num(white2_18861) * num(get(L3_18888, NM(278), SITE(21002)))); set(L3_18888, NM(258), Value(t32126), SITE(21003)); t32126; });
double eve6_18889 = ({ double t32131 = ({ Value t32129 = ({ const Value t32127[] = {el2_18852, Value((-10.5)), Value((-7.5))}; call(G.ease_227, undefined, t32127, uint32_t(3)); }); (num(t32129) * (1.0 - num(({ const Value t32128[] = {el2_18852, Value(6.0), Value(13.0)}; call(G.ease_227, undefined, t32128, uint32_t(3)); })))); }); (t32131 * (1.0 - num(({ const Value t32130[] = {rain2_18858, Value(0.05), Value(0.4)}; call(G.ease_227, undefined, t32130, uint32_t(3)); })))); }); Value deck4_18890 = ({ const Value t32132[] = {({ const Value t32133[] = {cloud2_18857, Value(0.45), Value(0.97)}; call(G.ease_227, undefined, t32133, uint32_t(3)); }), Value((0.88 * num(({ const Value t32134[] = {cloud2_18857, Value(0.66), Value(1.0)}; call(G.ease_227, undefined, t32134, uint32_t(3)); })))), Value(eve6_18889)}; call(G.mix3_225, undefined, t32132, uint32_t(3)); }); double gapE_18891 = Jmax(num(gap3_18872), ((0.55 * eve6_18889) * (1.0 - num(({ const Value t32135[] = {cloud2_18857, Value(0.88), Value(1.0)}; call(G.ease_227, undefined, t32135, uint32_t(3)); }))))); double slot_18892 = ({ double t32141 = ({ double t32139 = ({ double t32137 = (num(deck4_18890) * gapE_18891); (t32137 * (1.0 - (num(({ const Value t32136[] = {cloud2_18857, Value(0.93), Value(1.0)}; call(G.ease_227, undefined, t32136, uint32_t(3)); })) * 0.7))); }); (t32139 * num(({ const Value t32138[] = {el2_18852, Value((-7.0)), Value((-1.5))}; call(G.ease_227, undefined, t32138, uint32_t(3)); }))); }); (t32141 * (1.0 - num(({ const Value t32140[] = {el2_18852, Value(6.0), Value(13.0)}; call(G.ease_227, undefined, t32140, uint32_t(3)); })))); }); double glowOn_18893 = ({ Value t32144 = ({ const Value t32142[] = {el2_18852, Value((-4.5)), Value((-1.0))}; call(G.ease_227, undefined, t32142, uint32_t(3)); }); (num(t32144) * (1.0 - num(({ const Value t32143[] = {el2_18852, Value(3.0), Value(8.0)}; call(G.ease_227, undefined, t32143, uint32_t(3)); })))); }); double nightly2_18894 = (1.0 - num(({ const Value t32145[] = {el2_18852, Value((-10.0)), Value((-4.0))}; call(G.ease_227, undefined, t32145, uint32_t(3)); })));
double lowW_18895 = ({ Value t32148 = ({ const Value t32146[] = {el2_18852, Value((-10.5)), Value((-7.5))}; call(G.ease_227, undefined, t32146, uint32_t(3)); }); (num(t32148) * (1.0 - num(({ const Value t32147[] = {el2_18852, Value(6.0), Value(13.0)}; call(G.ease_227, undefined, t32147, uint32_t(3)); })))); }); Value LT_18896 = ((lowW_18895 > 0.0) ? ({ const Value t32149[] = {G.LOWE_1838, G.LOWC_1839, el2_18852}; call(G.curve2_1829, undefined, t32149, uint32_t(3)); }) : null); Value mood_18897 = f1997(5.0, seed2_18855, t_18854); double hot3_18898 = ({ double t32151 = (0.94 + (0.2 * num(f1997(6.0, seed2_18855, t_18854)))); (t32151 - (0.07 * num(({ const Value t32150[] = {Value((-num(half5_18853))), Value((-0.4)), Value(0.4)}; call(G.ease_227, undefined, t32150, uint32_t(3)); })))); }); double rot_18899 = ((({ double t32156 = ({ double t32153 = (9.0 * num(mood_18897)); (t32153 - (13.0 * num(({ const Value t32152[] = {Value((-num(half5_18853))), Value((-0.4)), Value(0.4)}; call(G.ease_227, undefined, t32152, uint32_t(3)); })))); }); (t32156 - (5.0 * num(({ const Value t32154[] = {({ const Value t32155 = get(q2_18848, NM(382), SITE(21004)); !t32155.none() ? t32155 : Value(0.2); })}; call(G.clamp4_224, undefined, t32154, uint32_t(1)); })))); }) + 2.0) * D10_18849); double cr_18900 = std::cos(rot_18899); double sr_18901 = std::sin(rot_18899); double pure_18902 = ({ double t32172 = ({ double t32170 = ({ double t32168 = ({ double t32165 = ({ double t32163 = ({ Value t32161 = ({ const Value t32157[] = {({ const Value t32159 = get(q2_18848, NM(1343), SITE(21005)); !t32159.none() ? t32159 : ({ const Value t32158[] = {f1997(7.0, seed2_18855, t_18854), Value((-0.3)), Value(0.35)}; call(G.ease_227, undefined, t32158, uint32_t(3)); }); })}; call(G.clamp4_224, undefined, t32157, uint32_t(1)); }); (num(t32161) * num(({ const Value t32160[] = {el2_18852, Value((-11.0)), Value((-8.5))}; call(G.ease_227, undefined, t32160, uint32_t(3)); }))); }); (t32163 * (1.0 - num(({ const Value t32162[] = {el2_18852, Value((-0.8)), Value(1.4)}; call(G.ease_227, undefined, t32162, uint32_t(3)); })))); }); (t32165 * (1.0 - num(({ const Value t32164[] = {cloud2_18857, Value(0.35), Value(0.8)}; call(G.ease_227, undefined, t32164, uint32_t(3)); })))); }); (t32168 * (1.0 - num(({ const Value t32166[] = {({ const Value t32167 = get(q2_18848, NM(382), SITE(21006)); !t32167.none() ? t32167 : Value(0.2); }), Value(0.35), Value(0.8)}; call(G.ease_227, undefined, t32166, uint32_t(3)); })))); }); (t32170 * (1.0 - num(({ const Value t32169[] = {Value(fog_18868), Value(0.02), Value(0.3)}; call(G.ease_227, undefined, t32169, uint32_t(3)); })))); }); (t32172 * (1.0 - num(({ const Value t32171[] = {rain2_18858, Value(0.02), Value(0.2)}; call(G.ease_227, undefined, t32171, uint32_t(3)); })))); }); Value PT4_18903 = (truthy(({ const bool t32175 = (pure_18902 > 0.01); !t32175 ? Value(t32175) : LT_18896; })) ? ({ const Value t32173[] = {G.PUREE_1842, G.PUREC_1843, ({ const Value t32174[] = {el2_18852, Value((-9.5)), Value(1.5)}; call(G.clamp4_224, undefined, t32174, uint32_t(3)); })}; call(G.curve2_1829, undefined, t32173, uint32_t(3)); }) : null);
double cityL_18904 = ({ double t32177 = ({ double t32176 = (num(city4_18862) * nightly2_18894); (t32176 * (0.05 + (0.085 * num(cloud2_18857)))); }); (t32177 * (1.0 - (0.4 * num(get(L3_18888, NM(340), SITE(21007)))))); }); double fogL_18905 = (0.5 * num(({ Value t32180 = ({ Value t32179 = G.SL_1846; element(t32179, ((({ double t32178 = (num(G.NV_1818) - 2.0); (t32178 * num(G.NA_1819)); }) * 3.0) + (5.0 * 3.0))); }); add(t32180, element(G.SL_1846, (5.0 * 3.0))); }))); Value sandL_18906 = ({ const Value t32181[] = {Value(fogL_18905), element(G.SL_1846, (5.0 * 3.0)), get(L3_18888, NM(278), SITE(21008))}; call(G.mix3_225, undefined, t32181, uint32_t(3)); });
double fresh4_18907 = ({ double t32192 = ({ double t32191 = ({ double t32189 = ({ double t32187 = ({ Value t32185 = ({ const Value t32182[] = {el2_18852, Value(5.0), Value(20.0)}; call(G.ease_227, undefined, t32182, uint32_t(3)); }); (num(t32185) * (1.0 - (0.8 * num(({ const Value t32183[] = {Value(((num(({ const Value t32184 = get(q2_18848, NM(382), SITE(21009)); !t32184.none() ? t32184 : Value(0.2); })) - 0.15) / 0.6))}; call(G.clamp4_224, undefined, t32183, uint32_t(1)); }))))); }); (t32187 * (1.0 - num(({ const Value t32186[] = {Value(fog_18868), Value(0.02), Value(0.3)}; call(G.ease_227, undefined, t32186, uint32_t(3)); })))); }); (t32189 * (1.0 - num(({ const Value t32188[] = {sand3_18859, Value(0.02), Value(0.3)}; call(G.ease_227, undefined, t32188, uint32_t(3)); })))); }); (t32191 * (1.0 - num(({ const Value t32190[] = {rain2_18858, Value(0.02), Value(0.3)}; call(G.ease_227, undefined, t32190, uint32_t(3)); })))); }); (t32192 * (truthy(bend3_18851) ? 0.0 : 1.0)); });
{ double v_18982 = 0.0;
for (; ({ double t32194 = v_18982; less(Value(t32194), G.NV_1818, 0); }); (v_18982 = (v_18982 + 1.0))) {
{ double a2_18983 = 0.0;
for (; ({ double t32196 = a2_18983; less(Value(t32196), G.NA_1819, 0); }); (a2_18983 = (a2_18983 + 1.0))) {
{
double i_18984 = (({ double t32198 = ({ double t32197 = v_18982; (t32197 * num(G.NA_1819)); }); (t32198 + a2_18983); }) * 3.0); Value ve_18985 = ({ Value t32199 = G.VE_1806; element(t32199, v_18982); }); Value va_18986 = ({ Value t32200 = G.VA_1807; element(t32200, a2_18983); }); double near13_18987 = std::exp((-Jpow((num(va_18986) / 62.0), 2.0)));
Value l_18988 = element(G.SL_1846, i_18984); Value A3_18989 = element(G.SL_1846, (i_18984 + 1.0)); Value B13_18990 = element(G.SL_1846, (i_18984 + 2.0));
if ((purple_18873 > 0.01)) {
{
double p_18991 = ({ double t32205 = ({ double t32204 = ({ double t32203 = (purple_18873 * num(({ const Value t32201[] = {el2_18852, Value((-7.0)), Value((-4.6))}; call(G.ease_227, undefined, t32201, uint32_t(3)); }))); (t32203 * (1.0 - num(({ const Value t32202[] = {el2_18852, Value((-4.2)), Value((-2.0))}; call(G.ease_227, undefined, t32202, uint32_t(3)); })))); }); (t32204 * std::exp((-Jpow((num(va_18986) / 55.0), 2.0)))); }); (t32205 * std::exp((-Jpow(((num(ve_18985) - 15.0) / 11.0), 2.0)))); });
(void)(A3_18989 = add(A3_18989, Value((0.034 * p_18991))));
(void)(B13_18990 = Value((num(B13_18990) - (0.006 * p_18991))));
(void)(l_18988 = add(l_18988, Value((0.02 * p_18991))));
}
}
{
double p_18992 = (1.0 - (({ double t32208 = (0.4 * (1.0 - num(({ const Value t32206[] = {el2_18852, Value((-7.0)), Value((-1.0))}; call(G.ease_227, undefined, t32206, uint32_t(3)); })))); (t32208 + (0.22 * (1.0 - num(({ const Value t32207[] = {el2_18852, Value((-12.0)), Value((-7.0))}; call(G.ease_227, undefined, t32207, uint32_t(3)); }))))); }) * near13_18987));
(void)(A3_18989 = Value((num(A3_18989) * p_18992)));
(void)(B13_18990 = Value((num(B13_18990) * p_18992)));
}
if ((fresh4_18907 > 0.01)) {
{
double p_18993 = ({ double t32213 = ({ double t32211 = (fresh4_18907 * (1.0 + ({ double t32209 = (0.55 * num(cloud2_18857)); (t32209 * (1.0 - num(deck4_18890))); }))); (t32211 * (0.55 + (0.45 * num(({ const Value t32210[] = {ve_18985, Value(0.0), Value(9.0)}; call(G.ease_227, undefined, t32210, uint32_t(3)); }))))); }); (t32213 * (1.0 - ((0.45 * near13_18987) * num(({ const Value t32212[] = {Value((20.0 - num(ve_18985))), Value(0.0), Value(16.0)}; call(G.ease_227, undefined, t32212, uint32_t(3)); }))))); });
(void)(B13_18990 = Value((num(B13_18990) - (0.034 * p_18993))));
(void)(A3_18989 = Value((num(A3_18989) - (0.004 * p_18993))));
(void)(l_18988 = add(l_18988, Value((0.014 * p_18993))));
}
}
{
double p_18994 = ({ double t32214 = ((num(half5_18853) * low9_18869) * (0.35 + (0.65 * near13_18987))); (t32214 * std::exp(((-num(ve_18985)) / 16.0))); });
(void)(B13_18990 = add(B13_18990, Value((0.013 * p_18994))));
(void)(A3_18989 = add(A3_18989, Value((0.005 * p_18994))));
}
{
double p_18995 = ({ double t32218 = (({ Value t32217 = ({ const Value t32215[] = {el2_18852, Value((-10.5)), Value((-6.5))}; call(G.ease_227, undefined, t32215, uint32_t(3)); }); (num(t32217) * (1.0 - num(({ const Value t32216[] = {el2_18852, Value((-4.5)), Value((-1.5))}; call(G.ease_227, undefined, t32216, uint32_t(3)); })))); }) * (1.0 - (0.85 * near13_18987))); (t32218 * (1.0 - (0.7 * num(cloud2_18857)))); });
(void)(B13_18990 = Value((num(B13_18990) - (0.015 * p_18995))));
(void)(A3_18989 = Value(({ Value t32219 = A3_18989; (num(t32219) - ((0.008 * p_18995) * (0.4 + (0.6 * num(get(L3_18888, NM(341), SITE(21010))))))); })));
(void)(l_18988 = add(l_18988, Value((0.016 * p_18995))));
(void)(B13_18990 = Value(({ Value t32224 = B13_18990; (num(t32224) - ({ double t32223 = ({ double t32222 = (0.007 * num(({ const Value t32220[] = {el2_18852, Value((-15.0)), Value((-11.0))}; call(G.ease_227, undefined, t32220, uint32_t(3)); }))); (t32222 * (1.0 - num(({ const Value t32221[] = {el2_18852, Value((-10.0)), Value((-7.0))}; call(G.ease_227, undefined, t32221, uint32_t(3)); })))); }); (t32223 * (1.0 - num(deck4_18890))); })); })));
}
if (truthy(LT_18896)) {
{
Value n3_18996 = ({ Value t32225 = G.NEAR4_1840; element(t32225, a2_18983); }); double i0_18997 = (v_18982 * 3.0); double j0_18998 = (num(({ Value t32226 = G.NV_1818; add(t32226, Value(v_18982)); })) * 3.0); double a0_19000 = (num(f1999(1.0, LT_18896, j0_18998, i0_18997, n3_18996)) * hot3_18898); double b02_19001 = (num(f1999(2.0, LT_18896, j0_18998, i0_18997, n3_18996)) * hot3_18898); Value wm_19002 = ({ const Value t32227[] = {Value((0.5 + (9.0 * b02_19001)))}; call(G.clamp4_224, undefined, t32227, uint32_t(1)); }); double a1_19003 = ((a0_19000 * cr_18900) - (b02_19001 * sr_18901)); double b1_19004 = ((a0_19000 * sr_18901) + (b02_19001 * cr_18900));
(void)(l_18988 = ({ const Value t32228[] = {l_18988, f1999(0.0, LT_18896, j0_18998, i0_18997, n3_18996), Value(lowW_18895)}; call(G.mix3_225, undefined, t32228, uint32_t(3)); }));
(void)(A3_18989 = ({ const Value t32229[] = {A3_18989, ({ const Value t32230[] = {Value(a0_19000), Value(a1_19003), wm_19002}; call(G.mix3_225, undefined, t32230, uint32_t(3)); }), Value(lowW_18895)}; call(G.mix3_225, undefined, t32229, uint32_t(3)); }));
(void)(B13_18990 = ({ const Value t32231[] = {B13_18990, ({ const Value t32232[] = {Value(b02_19001), Value(b1_19004), wm_19002}; call(G.mix3_225, undefined, t32232, uint32_t(3)); }), Value(lowW_18895)}; call(G.mix3_225, undefined, t32231, uint32_t(3)); }));
if (truthy(PT4_18903)) {
{
double p_19006 = (pure_18902 * num(n3_18996));
(void)(l_18988 = ({ const Value t32233[] = {l_18988, element(PT4_18903, i0_18997), Value(p_19006)}; call(G.mix3_225, undefined, t32233, uint32_t(3)); }));
(void)(A3_18989 = ({ const Value t32234[] = {A3_18989, element(PT4_18903, (i0_18997 + 1.0)), Value(p_19006)}; call(G.mix3_225, undefined, t32234, uint32_t(3)); }));
(void)(B13_18990 = ({ const Value t32235[] = {B13_18990, element(PT4_18903, (i0_18997 + 2.0)), Value(p_19006)}; call(G.mix3_225, undefined, t32235, uint32_t(3)); }));
}
}
}
}
if (less(high4_18871, Value(0.01), 1)) {
{
double p_19007 = (num(high4_18871) * 0.35);
(void)(A3_18989 = Value((num(A3_18989) * (1.0 - (0.3 * p_19007)))));
(void)(B13_18990 = Value((num(B13_18990) * (1.0 - (0.5 * p_19007)))));
(void)(l_18988 = ({ Value t32236 = l_18988; add(t32236, Value(((0.03 * p_19007) * num(get(L3_18888, NM(278), SITE(21011)))))); }));
}
}
if (less(cloud2_18857, Value(0.02), 1)) {
{
double open11_19008 = ({ double t32238 = (slot_18892 * std::exp((-Jpow(((num(va_18986) - 0.0) / 75.0), 2.0)))); (t32238 * (1.0 - num(({ const Value t32237[] = {ve_18985, Value(1.2), Value(7.5)}; call(G.ease_227, undefined, t32237, uint32_t(3)); })))); }); double g_19009 = (1.0 - (({ double t32240 = (0.82 * num(deck4_18890)); (t32240 + ({ double t32239 = (0.28 * num(cloud2_18857)); (t32239 * (1.0 - num(deck4_18890))); })); }) * (1.0 - open11_19008))); Value lt_19010 = ({ Value t32243 = G.SL_1846; element(t32243, (({ double t32242 = ({ double t32241 = (num(G.NV_1818) - 2.0); (t32241 * num(G.NA_1819)); }); (t32242 + a2_18983); }) * 3.0)); }); Value lh_19011 = ({ Value t32244 = G.SL_1846; element(t32244, (a2_18983 * 3.0)); }); Value flat11_19012 = add(lt_19010, Value(({ double t32248 = (num(lh_19011) - num(lt_19010)); (t32248 * ({ double t32247 = (0.3 * num(cloud2_18857)); (t32247 + ({ double t32246 = ({ double t32245 = (num(l_18988) - num(lt_19010)); (t32245 / Jmax(0.02, (num(lh_19011) - num(lt_19010)))); }); (t32246 * (1.0 - (0.45 * num(cloud2_18857)))); })); })); })));
(void)(A3_18989 = Value((num(A3_18989) * g_19009)));
(void)(B13_18990 = Value(({ double t32250 = (num(B13_18990) * g_19009); (t32250 - ({ double t32249 = ((0.012 * num(deck4_18890)) * (1.0 - open11_19008)); (t32249 * num(get(L3_18888, NM(278), SITE(21012)))); })); })));
(void)(l_18988 = ({ const Value t32251[] = {l_18988, Value((num(flat11_19012) * (1.0 - (0.045 * num(deck4_18890))))), Value((1.0 - open11_19008))}; call(G.mix3_225, undefined, t32251, uint32_t(3)); }));
double under14_19013 = ({ double t32253 = (((((1.25 * num(deck4_18890)) * (1.0 - open11_19008)) * gapE_18891) * glowOn_18893) * (0.25 + (0.75 * near13_18987))); (t32253 * num(({ const Value t32252[] = {ve_18985, Value(2.0), Value(9.0)}; call(G.ease_227, undefined, t32252, uint32_t(3)); }))); });
(void)(A3_18989 = add(A3_18989, Value((0.026 * under14_19013))));
(void)(B13_18990 = add(B13_18990, Value((0.022 * under14_19013))));
(void)(l_18988 = ({ Value t32258 = l_18988; add(t32258, Value(((0.02 * under14_19013) - ({ double t32257 = ({ double t32255 = ((0.028 * num(deck4_18890)) * (1.0 - open11_19008)); (t32255 * num(({ const Value t32254[] = {el2_18852, Value((-5.0)), Value(2.0)}; call(G.ease_227, undefined, t32254, uint32_t(3)); }))); }); (t32257 * (1.0 - num(({ const Value t32256[] = {el2_18852, Value(6.0), Value(16.0)}; call(G.ease_227, undefined, t32256, uint32_t(3)); })))); })))); }));
}
}
if (less(rain2_18858, Value(0.02), 1)) {
(void)(l_18988 = Value(({ Value t32262 = l_18988; (num(t32262) - ({ double t32261 = ({ double t32260 = (0.05 * (num(rain2_18858) - snowy7_18867)); (t32260 * num(({ const Value t32259[] = {ve_18985, Value(3.0), Value(20.0)}; call(G.ease_227, undefined, t32259, uint32_t(3)); }))); }); (t32261 * num(get(L3_18888, NM(278), SITE(21013)))); })); })));
}
if (less(white2_18861, Value(0.02), 1)) {
{
double p_19014 = ({ double t32264 = ({ double t32263 = (num(white2_18861) * num(deck4_18890)); (t32263 * num(get(L3_18888, NM(278), SITE(21014)))); }); (t32264 * (1.0 - (0.5 * num(rain2_18858)))); });
(void)(l_18988 = ({ Value t32265 = l_18988; add(t32265, Value((((0.86 - num(l_18988)) * 0.52) * p_19014))); }));
(void)(A3_18989 = add(A3_18989, Value((0.004 * p_19014))));
(void)(B13_18990 = Value((num(B13_18990) - (0.006 * p_19014))));
}
}
if ((snowy7_18867 > 0.005)) {
{
(void)(l_18988 = ({ Value t32268 = l_18988; add(t32268, Value(({ double t32267 = ((0.035 * snowy7_18867) * num(get(L3_18888, NM(278), SITE(21015)))); (t32267 * num(({ const Value t32266[] = {ve_18985, Value(2.0), Value(20.0)}; call(G.ease_227, undefined, t32266, uint32_t(3)); }))); }))); }));
(void)(A3_18989 = Value((num(A3_18989) * (1.0 - (0.5 * snowy7_18867)))));
(void)(B13_18990 = Value((num(B13_18990) * (1.0 - (0.4 * snowy7_18867)))));
}
}
if ((cityL_18904 > 0.002)) {
{
double c2_19015 = (cityL_18904 * std::exp(({ double t32269 = (-num(ve_18985)); (t32269 / (5.0 + (13.0 * num(cloud2_18857)))); })));
(void)(l_18988 = add(l_18988, Value(c2_19015)));
(void)(A3_18989 = add(A3_18989, Value((0.13 * c2_19015))));
(void)(B13_18990 = add(B13_18990, Value((0.36 * c2_19015))));
}
}
if ((fog_18868 > 0.01)) {
{
Value pale2_19016 = ({ const Value t32270[] = {el2_18852, Value((-6.0)), Value(1.0)}; call(G.ease_227, undefined, t32270, uint32_t(3)); }); double sunny_19017 = ({ double t32271 = (std::exp((-Jpow((num(va_18986) / 60.0), 2.0))) * num(pale2_19016)); (t32271 * (1.0 - (0.8 * num(deck4_18890)))); }); double F6_19018 = ({ Value t32276 = ({ const Value t32272[] = {Value(fog_18868), Value(0.0), Value(0.55)}; call(G.ease_227, undefined, t32272, uint32_t(3)); }); (num(t32276) * (1.0 - ({ double t32275 = (0.32 * num(({ const Value t32273[] = {ve_18985, Value(3.0), Value(30.0)}; call(G.ease_227, undefined, t32273, uint32_t(3)); }))); (t32275 * (1.0 - num(({ const Value t32274[] = {Value(fog_18868), Value(0.55), Value(1.0)}; call(G.ease_227, undefined, t32274, uint32_t(3)); })))); }))); });
(void)(l_18988 = ({ const Value t32277[] = {l_18988, Value(({ double t32280 = ((fogL_18905 + (0.055 * sunny_19017)) + (0.02 * num(get(L3_18888, NM(278), SITE(21016))))); (t32280 + ({ double t32279 = (0.03 * num(({ const Value t32278[] = {ve_18985, Value(5.0), Value(40.0)}; call(G.ease_227, undefined, t32278, uint32_t(3)); }))); (t32279 * num(get(L3_18888, NM(278), SITE(21017)))); })); })), Value(F6_19018)}; call(G.mix3_225, undefined, t32277, uint32_t(3)); }));
(void)(A3_18989 = ({ const Value t32281[] = {A3_18989, Value(((num(element(G.SL_1846, ((4.0 * 3.0) + 1.0))) * 0.05) + ((0.01 * sunny_19017) * low9_18869))), Value(F6_19018)}; call(G.mix3_225, undefined, t32281, uint32_t(3)); }));
(void)(B13_18990 = ({ const Value t32282[] = {B13_18990, Value((((-0.012) * (1.0 - sunny_19017)) + ((0.017 * sunny_19017) * low9_18869))), Value(F6_19018)}; call(G.mix3_225, undefined, t32282, uint32_t(3)); }));
}
}
if (less(sand3_18859, Value(0.02), 1)) {
{
Value F6_19019 = ({ const Value t32283[] = {sand3_18859, Value(0.0), Value(0.6)}; call(G.ease_227, undefined, t32283, uint32_t(3)); });
(void)(l_18988 = ({ const Value t32284[] = {l_18988, Value(({ double t32288 = (num(sandL_18906) * num(({ const Value t32285[] = {Value(0.86), Value(0.93), get(L3_18888, NM(278), SITE(21018))}; call(G.mix3_225, undefined, t32285, uint32_t(3)); }))); (t32288 - ({ double t32287 = (0.05 * num(({ const Value t32286[] = {ve_18985, Value(2.0), Value(30.0)}; call(G.ease_227, undefined, t32286, uint32_t(3)); }))); (t32287 * num(get(L3_18888, NM(278), SITE(21019)))); })); })), F6_19019}; call(G.mix3_225, undefined, t32284, uint32_t(3)); }));
Value dl_19020 = ({ const Value t32289[] = {el2_18852, Value((-5.0)), Value(7.0)}; call(G.ease_227, undefined, t32289, uint32_t(3)); }); double sn_19021 = (std::exp((-Jpow((num(va_18986) / 50.0), 2.0))) * num(dl_19020));
(void)(l_18988 = ({ Value t32290 = l_18988; add(t32290, Value(((0.055 * sn_19021) * num(F6_19019)))); }));
(void)(A3_18989 = ({ const Value t32291[] = {A3_18989, Value(((0.006 + (0.013 * num(dl_19020))) + (0.004 * sn_19021))), F6_19019}; call(G.mix3_225, undefined, t32291, uint32_t(3)); }));
(void)(B13_18990 = ({ const Value t32292[] = {B13_18990, Value(((0.018 + (0.034 * num(dl_19020))) + (0.012 * sn_19021))), F6_19019}; call(G.mix3_225, undefined, t32292, uint32_t(3)); }));
}
}
if (less(dim15_18865, Value(0.005), 1)) {
{
(void)(l_18988 = Value(({ Value t32295 = l_18988; (num(t32295) * (1.0 - ({ double t32294 = (num(dim15_18865) * (0.13 + (0.13 * num(({ const Value t32293[] = {ve_18985, Value(1.5), Value(24.0)}; call(G.ease_227, undefined, t32293, uint32_t(3)); }))))); (t32294 * (0.25 + (0.75 * num(get(L3_18888, NM(278), SITE(21020)))))); }))); })));
(void)(A3_18989 = Value(({ Value t32297 = A3_18989; (num(t32297) - ({ double t32296 = (0.006 * num(dim15_18865)); (t32296 * num(get(L3_18888, NM(278), SITE(21021)))); })); })));
}
}
if (less(hail_18866, Value(0.005), 1)) {
{
(void)(A3_18989 = Value(({ Value t32299 = A3_18989; (num(t32299) - ({ double t32298 = (0.016 * num(hail_18866)); (t32298 * num(get(L3_18888, NM(278), SITE(21022)))); })); })));
(void)(B13_18990 = ({ Value t32301 = B13_18990; add(t32301, Value(({ double t32300 = (0.008 * num(hail_18866)); (t32300 * num(get(L3_18888, NM(278), SITE(21023)))); }))); }));
}
}
if (less(white2_18861, Value(0.02), 1)) {
{
double s2_19022 = ({ double t32304 = ({ double t32303 = (num(white2_18861) * low9_18869); (t32303 * (1.0 - num(({ const Value t32302[] = {ve_18985, Value(2.0), Value(16.0)}; call(G.ease_227, undefined, t32302, uint32_t(3)); })))); }); (t32304 * (1.0 - num(deck4_18890))); });
(void)(A3_18989 = add(A3_18989, Value((0.006 * s2_19022))));
(void)(l_18988 = ({ Value t32306 = l_18988; add(t32306, Value((({ double t32305 = (0.012 * num(white2_18861)); (t32305 * (1.0 - num(get(L3_18888, NM(278), SITE(21024))))); }) * num(cloud2_18857)))); }));
}
}
if (less(get(L3_18888, NM(340), SITE(21025)), Value(0.01), 1)) {
{
double m3_19023 = (0.5 * num(get(L3_18888, NM(340), SITE(21026))));
(void)(l_18988 = ({ const Value t32307[] = {l_18988, Value(({ Value t32309 = l_18988; Jmax(num(t32309), (0.215 + (0.09 * (1.0 - num(({ const Value t32308[] = {ve_18985, Value(0.3), Value(21.0)}; call(G.ease_227, undefined, t32308, uint32_t(3)); })))))); })), Value(m3_19023)}; call(G.mix3_225, undefined, t32307, uint32_t(3)); }));
(void)(A3_18989 = ({ const Value t32310[] = {A3_18989, Value((-0.006)), Value(m3_19023)}; call(G.mix3_225, undefined, t32310, uint32_t(3)); }));
(void)(B13_18990 = ({ const Value t32311[] = {B13_18990, Value((-0.027)), Value(m3_19023)}; call(G.mix3_225, undefined, t32311, uint32_t(3)); }));
}
}
(void)({ Value t32313 = G.SL_1846; ({ const Value t32312 = l_18988; put(t32313, Value(i_18984), t32312); t32312; }); });
(void)({ Value t32315 = G.SL_1846; ({ const Value t32314 = A3_18989; put(t32315, Value((i_18984 + 1.0)), t32314); t32314; }); });
(void)({ Value t32317 = G.SL_1846; ({ const Value t32316 = B13_18990; put(t32317, Value((i_18984 + 2.0)), t32316); t32316; }); });
}
} }
} }
Value round__18908 = listed({Value(0.0), Value(0.0), Value(0.0)});
{
double n3_19024 = 0.0;
{ double v_19025 = 0.0;
for (; ({ double t32319 = v_19025; less(Value(t32319), G.NV_1818, 0); }); (v_19025 = (v_19025 + 1.0))) {
{
double u_19026 = Jmin(30.0, ({ Value t32323 = ({ Value t32321 = G.VE_1806; element(t32321, ({ double t32320 = (num(G.NV_1818) - 1.0); Jmin(t32320, (v_19025 + 1.0)); })); }); (num(t32323) - num(({ Value t32322 = G.VE_1806; element(t32322, Jmax(0.0, (v_19025 - 1.0))); }))); }));
{ double a2_19027 = 0.0;
for (; ({ double t32325 = a2_19027; less(Value(t32325), G.NA_1819, 0); }); (a2_19027 = (a2_19027 + 1.0))) {
{
double w_19028 = (u_19026 * ({ Value t32329 = ({ Value t32327 = G.VA_1807; element(t32327, ({ double t32326 = (num(G.NA_1819) - 1.0); Jmin(t32326, (a2_19027 + 1.0)); })); }); (num(t32329) - num(({ Value t32328 = G.VA_1807; element(t32328, Jmax(0.0, (a2_19027 - 1.0))); }))); })); double i_19029 = (({ double t32331 = ({ double t32330 = v_19025; (t32330 * num(G.NA_1819)); }); (t32331 + a2_19027); }) * 3.0);
(void)(n3_19024 = (n3_19024 + w_19028));
{ double e_19030 = 0.0;
for (; (e_19030 < 3.0); (e_19030 = (e_19030 + 1.0))) {
(void)({ const Value t32333 = round__18908; const Value t32334 = Value(e_19030); const Value t32335 = element(t32333, t32334); const Value t32336 = add(t32335, Value((w_19028 * num(({ Value t32337 = G.SL_1846; element(t32337, (i_19029 + e_19030)); }))))); put(t32333, t32334, t32336); t32336; });
} }
}
} }
}
} }
{ double e_19031 = 0.0;
for (; (e_19031 < 3.0); (e_19031 = (e_19031 + 1.0))) {
(void)({ const Value t32339 = round__18908; const Value t32340 = Value(e_19031); const Value t32341 = element(t32339, t32340); const double t32342 = (num(t32341) / n3_19024); put(t32339, t32340, Value(t32342)); t32342; });
} }
}
Value wide4_18909 = ({ const Value t32343 = get(q2_18848, NM(314), SITE(21027)); !t32343.none() ? t32343 : Value(1.0); }); Value lift6_18910 = ({ const Value t32344 = get(q2_18848, NM(675), SITE(21028)); !t32344.none() ? t32344 : Value(0.48); }); Value tex2_18911 = ({ const Value t32348 = ({ const Value t32347 = get(q2_18848, NM(1344), SITE(21029)); truthy(t32347) ? t32347 : ({ const Value t32345[] = {Value((({ double t32346 = G.TX_1844; (t32346 * G.TY_1845); }) * 4.0))}; construct(global(NM(528), SITE(21030)), t32345, uint32_t(1)); }); }); set(L3_18888, NM(1344), t32348, SITE(21031)); t32348; });
(void)({ const double t32349 = G.TX_1844; set(L3_18888, NM(1345), Value(t32349), SITE(21032)); t32349; });
(void)({ const double t32350 = G.TY_1845; set(L3_18888, NM(1346), Value(t32350), SITE(21033)); t32350; });

{ double x_19045 = 0.0;
for (; ({ double t32352 = x_19045; (t32352 < G.TX_1844); }); (x_19045 = (x_19045 + 1.0))) {
(void)({ double t32355 = (((({ double t32353 = x_19045; (t32353 / (G.TX_1844 - 1.0)); }) * 2.0) - 1.0) * num(wide4_18909)); Value t32356 = G.CO_1847; f2000(Value(t32355), t32356, (({ double t32354 = x_19045; (t32354 * num(G.NV_1818)); }) * 3.0), undefined, az_18856, angle_18850, D10_18849); });
} }

if (!truthy(get(q2_18848, NM(1347), SITE(21034)))) {
{ double y_19056 = 0.0;
for (; ({ double t32358 = y_19056; (t32358 < G.TY_1845); }); (y_19056 = (y_19056 + 1.0))) {
{
double ve_19057 = (std::atan(((1.0 - ({ double t32359 = y_19056; (t32359 / (G.TY_1845 - 1.0)); })) * num(lift6_18910))) / D10_18849); Value i_19058 = ({ const Value t32360[] = {G.VE_1806, Value(ve_19057), G.W4_1828}; call(G.near4_1827, undefined, t32360, uint32_t(3)); }); Value w0_19059 = element(G.W4_1828, 0.0); Value w1_19060 = element(G.W4_1828, 1.0); Value w2_19061 = element(G.W4_1828, 2.0); Value w3_19062 = element(G.W4_1828, 3.0);
{ double x_19063 = 0.0;
for (; ({ double t32362 = x_19063; (t32362 < G.TX_1844); }); (x_19063 = (x_19063 + 1.0))) {
{
double o_19064 = ({ double t32364 = (({ double t32363 = x_19063; (t32363 * num(G.NV_1818)); }) * 3.0); (t32364 + (num(i_19058) * 3.0)); }); double a2_19065 = (truthy(w0_19059) ? (o_19064 - 3.0) : o_19064); double z_19066 = (truthy(w3_19062) ? (o_19064 + 6.0) : o_19064); Value c2_19067 = ({ const Value t32365[] = {Value(({ double t32368 = ({ double t32367 = ({ double t32366 = (num(w0_19059) * num(element(G.CO_1847, a2_19065))); (t32366 + (num(w1_19060) * num(element(G.CO_1847, o_19064)))); }); (t32367 + (num(w2_19061) * num(element(G.CO_1847, (o_19064 + 3.0))))); }); (t32368 + (num(w3_19062) * num(element(G.CO_1847, z_19066)))); })), Value(({ double t32371 = ({ double t32370 = ({ double t32369 = (num(w0_19059) * num(element(G.CO_1847, (a2_19065 + 1.0)))); (t32369 + (num(w1_19060) * num(element(G.CO_1847, (o_19064 + 1.0))))); }); (t32370 + (num(w2_19061) * num(element(G.CO_1847, (o_19064 + 4.0))))); }); (t32371 + (num(w3_19062) * num(element(G.CO_1847, (z_19066 + 1.0))))); })), Value(({ double t32374 = ({ double t32373 = ({ double t32372 = (num(w0_19059) * num(element(G.CO_1847, (a2_19065 + 2.0)))); (t32372 + (num(w1_19060) * num(element(G.CO_1847, (o_19064 + 2.0))))); }); (t32373 + (num(w2_19061) * num(element(G.CO_1847, (o_19064 + 5.0))))); }); (t32374 + (num(w3_19062) * num(element(G.CO_1847, (z_19066 + 2.0))))); }))}; call(G.rgb5_1825, undefined, t32365, uint32_t(3)); }); double p_19068 = (({ double t32376 = ({ double t32375 = y_19056; (t32375 * G.TX_1844); }); (t32376 + x_19063); }) * 4.0);
(void)({ const Value t32377 = element(c2_19067, 0.0); put(tex2_18911, Value(p_19068), t32377); t32377; });
(void)({ const Value t32378 = element(c2_19067, 1.0); put(tex2_18911, Value((p_19068 + 1.0)), t32378); t32378; });
(void)({ const Value t32379 = element(c2_19067, 2.0); put(tex2_18911, Value((p_19068 + 2.0)), t32379); t32379; });
}
} }
}
} }
}

Value H_3_18915 = f2002(0.3); Value T_2_18916 = f2002(20.5);
(void)({ const Value t32381 = ({ Arr* t32380 = array(1); spread(t32380, H_3_18915); const Value t32380r = call(G.rgb5_1825, undefined, t32380->a, uint32_t(t32380->n)); keep(t32380); t32380r; }); set(L3_18888, NM(289), t32381, SITE(21035)); t32381; });
(void)({ const Value t32383 = ({ Arr* t32382 = array(1); spread(t32382, T_2_18916); const Value t32382r = call(G.rgb5_1825, undefined, t32382->a, uint32_t(t32382->n)); keep(t32382); t32382r; }); set(L3_18888, NM(13), t32383, SITE(21036)); t32383; });
(void)({ const Value t32385 = ({ Arr* t32384 = array(1); spread(t32384, f2002(45.0)); const Value t32384r = call(G.rgb5_1825, undefined, t32384->a, uint32_t(t32384->n)); keep(t32384); t32384r; }); set(L3_18888, NM(499), t32385, SITE(21037)); t32385; });
Value own__18917 = ({ const Value t32386 = G.SL_1846; invoke(t32386, NM(226), SITE(21038), nullptr, uint32_t(0)); }); Value co__18918 = ({ const Value t32387 = G.CO_1847; invoke(t32387, NM(226), SITE(21039), nullptr, uint32_t(0)); });
(void)({ const Value t32388 = Value(function(w2003, "", 1, {co__18918}, 2)); set(L3_18888, NM(363), t32388, SITE(21040)); t32388; });
Value one9_18919 = ({ const Value t32389[] = {Value((num(G.NV_1818) * 3.0))}; construct(global(NM(528), SITE(21041)), t32389, uint32_t(1)); });
(void)({ const Value t32390 = Value(function(w2004, "", 2, {one9_18919, own__18917, az_18856, angle_18850, Value(D10_18849)}, 2)); set(L3_18888, NM(336), t32390, SITE(21042)); t32390; });
Value own9_18920 = ({ const Value t32391[] = {G.OE_1831, G.OL_1832, el2_18852}; call(G.curve2_1829, undefined, t32391, uint32_t(3)); });
double town__18921 = ({ double t32392 = (num(city4_18862) * nightly2_18894); (t32392 * (0.3 + (0.7 * num(cloud2_18857)))); });
double cw_18922 = ({ const double t32397 = ({ double t32396 = ({ double t32394 = ((lowW_18895 * (1.0 - (0.75 * num(deck4_18890)))) * (1.0 - (0.8 * fog_18868))); (t32394 * (1.0 - num(({ const Value t32393[] = {sand3_18859, Value(0.1), Value(0.5)}; call(G.ease_227, undefined, t32393, uint32_t(3)); })))); }); (t32396 * (1.0 - num(({ const Value t32395[] = {rain2_18858, Value(0.1), Value(0.6)}; call(G.ease_227, undefined, t32395, uint32_t(3)); })))); }); set(L3_18888, NM(649), Value(t32397), SITE(21043)); t32397; }); double cl_18923 = ({ double t32400 = (cw_18922 * (1.0 - (0.8 * num(arid_18863)))); (t32400 * (1.0 - ({ double t32399 = (0.7 * num(({ const Value t32398[] = {el2_18852, Value(0.5), Value(7.0)}; call(G.ease_227, undefined, t32398, uint32_t(3)); }))); (t32399 * (1.0 - num(deck4_18890))); }))); });
(void)({ const Value t32404 = ({ const Value t32401[] = {add(({ Value t32403 = element(own9_18920, 0.0); add(t32403, Value(({ double t32402 = (0.012 * num(white2_18861)); (t32402 * num(get(L3_18888, NM(341), SITE(21044)))); }))); }), Value((0.022 * town__18921))), Value((num(add(element(own9_18920, 1.0), Value((0.003 * town__18921)))) - (0.002 * cl_18923))), Value((num(add(element(own9_18920, 2.0), Value((0.008 * town__18921)))) - (0.015 * cl_18923)))}; call(G.rgb5_1825, undefined, t32401, uint32_t(3)); }); set(L3_18888, NM(78), t32404, SITE(21045)); t32404; });
{
double b_19078 = (cl_18923 * 0.62);
(void)({ const Value t32405 = f2005(H_3_18915, f2002(13.0), b_19078); set(L3_18888, NM(352), t32405, SITE(21046)); t32405; });
(void)({ const Value t32406 = Value(function(w2006, "", 1, {Value(b_19078)}, 2)); set(L3_18888, NM(1348), t32406, SITE(21047)); t32406; });
}
(void)({ const Value t32411 = ({ const Value t32407[] = {Value(({ Value t32408 = element(own9_18920, 3.0); (num(t32408) * (1.0 - (0.03 * num(cloud2_18857)))); })), Value(({ Value t32409 = element(own9_18920, 4.0); (num(t32409) * (1.0 - (0.5 * num(deck4_18890)))); })), Value(({ Value t32410 = element(own9_18920, 5.0); (num(t32410) * (1.0 - (0.5 * num(deck4_18890)))); }))}; call(G.rgb5_1825, undefined, t32407, uint32_t(3)); }); set(L3_18888, NM(48), t32411, SITE(21048)); t32411; });
if (less(get(L3_18888, NM(340), SITE(21049)), Value(0.01), 1)) {
(void)({ const Value t32413 = ({ const Value t32412[] = {get(L3_18888, NM(48), SITE(21050)), listed({Value(92.0), Value(108.0), Value(122.0)}), Value((0.4 * num(get(L3_18888, NM(340), SITE(21051)))))}; call(G.mixc2_1814, undefined, t32412, uint32_t(3)); }); set(L3_18888, NM(48), t32413, SITE(21052)); t32413; });
}
(void)({ const Value t32415 = ({ const Value t32414[] = {get(L3_18888, NM(48), SITE(21053)), get(L3_18888, NM(78), SITE(21054)), Value((0.3 * num(get(L3_18888, NM(341), SITE(21055)))))}; call(G.mixc2_1814, undefined, t32414, uint32_t(3)); }); set(L3_18888, NM(48), t32415, SITE(21056)); t32415; });
double spot6_18924 = ({ Value t32419 = ({ const Value t32416[] = {({ const Value t32417 = get(q2_18848, NM(853), SITE(21057)); !t32417.none() ? t32417 : Value(0.0); })}; call(G.clamp4_224, undefined, t32416, uint32_t(1)); }); (num(t32419) * (1.0 - num(({ const Value t32418[] = {rain2_18858, Value(0.05), Value(0.3)}; call(G.ease_227, undefined, t32418, uint32_t(3)); })))); }); double cloudL_18925 = (num(cloud2_18857) * (1.0 - (0.92 * spot6_18924))); double clearSun_18926 = ({ double t32421 = ((1.0 - (num(deck4_18890) * (1.0 - (0.95 * spot6_18924)))) * (1.0 - fog_18868)); (t32421 * (1.0 - (0.85 * num(({ const Value t32420[] = {Value(cloudL_18925), Value(0.3), Value(0.8)}; call(G.ease_227, undefined, t32420, uint32_t(3)); }))))); }); double direct_18927 = (Jpow(10.0, num(element(sunG_18878, 0.0))) * clearSun_18926); double sL_18928 = Jmax(0.001, skyLux_18885); Value kSun_18930 = ({ const Value t32422[] = {Value(({ Value t32423 = element(sunG_18878, 1.0); (num(t32423) - num(element(G.T0_1836, 2.0))); })), Value(({ Value t32424 = element(sunG_18878, 2.0); (num(t32424) - num(element(G.T0_1836, 3.0))); })), Value((0.62 + (0.16 * cw_18922)))}; call(G.tintOf_1826, undefined, t32422, uint32_t(3)); }); Value sG_18931 = ({ const Value t32425[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(({ Value t32426 = element(skyG_18881, 1.0); (num(t32426) - num(element(G.T0_1836, 0.0))); })), Value(({ Value t32427 = element(skyG_18881, 2.0); (num(t32427) - num(element(G.T0_1836, 1.0))); })), Value(0.0)}), Value(((1.0 - (0.85 * num(deck4_18890))) * (1.0 - fog_18868)))}; call(G.lerp3_1848, undefined, t32425, uint32_t(3)); }); double blue2_18932 = (({ double t32431 = ({ Value t32430 = ({ const Value t32428[] = {el2_18852, Value(2.5), Value(12.0)}; call(G.ease_227, undefined, t32428, uint32_t(3)); }); (num(t32430) * (1.0 - num(({ const Value t32429[] = {sand3_18859, Value(0.05), Value(0.5)}; call(G.ease_227, undefined, t32429, uint32_t(3)); })))); }); (t32431 * (1.0 - (0.56 * num(deck4_18890)))); }) * (1.0 - (0.5 * fog_18868))); Value kSky0_18933 = ({ const Value t32432[] = {({ const Value t32433[] = {Value((num(element(sG_18931, 0.0)) - (0.009 * blue2_18932))), Value((num(element(sG_18931, 1.0)) - (0.046 * blue2_18932))), Value(0.8)}; call(G.tintOf_1826, undefined, t32433, uint32_t(3)); }), ({ const Value t32434[] = {Value((-0.014)), Value((-0.05)), Value(1.0)}; call(G.tintOf_1826, undefined, t32434, uint32_t(3)); }), Value((0.8 * cl_18923))}; call(G.lerp3_1848, undefined, t32432, uint32_t(3)); });
double damp_18934 = ({ double t32435 = (((1.0 - (0.2 * cloudL_18925)) * (1.0 + (0.1 * spot6_18924))) * (1.0 - (0.12 * num(rain2_18858)))); (t32435 * (1.0 - (0.2 * num(dim15_18865)))); }); double b0_18935 = (num(({ const Value t32436[] = {Value(0.34), Value(0.92), ({ const Value t32437[] = {el2_18852, Value((-7.0)), Value(24.0)}; call(G.ease_227, undefined, t32437, uint32_t(3)); })}; call(G.mix3_225, undefined, t32436, uint32_t(3)); })) * damp_18934); double grey_18936 = ((0.1 + (0.15 * cloudL_18925)) - (0.06 * spot6_18924)); double share0_18937 = ({ double t32439 = (num(get(L3_18888, NM(278), SITE(21058))) * 0.95); (t32439 + ({ double t32438 = (0.15 + (0.16 * num(get(L3_18888, NM(340), SITE(21059))))); (t32438 * (1.0 - num(get(L3_18888, NM(278), SITE(21060))))); })); }); Value dusty2_18938 = ({ const Value t32440[] = {sand3_18859, Value(0.0), Value(0.7)}; call(G.ease_227, undefined, t32440, uint32_t(3)); });
double REF_18939 = 103.5; double G_2_18940 = ({ double t32442 = ((0.82 + (0.18 * num(({ const Value t32441[] = {Value((-num(el2_18852))), Value(0.0), Value(7.0)}; call(G.ease_227, undefined, t32441, uint32_t(3)); })))) * Jcbrt(damp_18934)); (t32442 * num(element(round__18908, 0.0))); }); Value landL_18941 = ({ const Value t32443[] = {get(L3_18888, NM(78), SITE(21061))}; call(G.lab_1824, undefined, t32443, uint32_t(1)); }); Value land0_18943 = element(({ const Value t32444[] = {element(landL_18941, 0.0), Value(0.0), Value(0.0)}; call(G.rgb5_1825, undefined, t32444, uint32_t(3)); }), 0.0); double dusk__18944 = ({ const double t32452 = ({ ({ const Value t32445 = round__18908; set(L3_18888, NM(15), t32445, SITE(21062)); t32445; }); (({ double t32451 = ({ Value t32448 = ({ const Value t32446[] = {el2_18852, Value((-11.0)), Value((-6.5))}; call(G.ease_227, undefined, t32446, uint32_t(3)); }); (num(t32448) * (1.0 - num(({ const Value t32447[] = {el2_18852, Value(2.0), Value(13.0)}; call(G.ease_227, undefined, t32447, uint32_t(3)); })))); }); (t32451 * num(({ const Value t32449[] = {Value((G_2_18940 / num(f2008(({ const Value t32450[] = {land0_18943, Value((REF_18939 * b0_18935)), Value(share0_18937)}; call(G.mix3_225, undefined, t32450, uint32_t(3)); }))))), Value(0.88), Value(1.1)}; call(G.ease_227, undefined, t32449, uint32_t(3)); }))); })); }); set(L3_18888, NM(665), Value(t32452), SITE(21063)); t32452; });
if ((dusk__18944 > 0.0)) {
(void)({ const Value t32455 = ({ const Value t32453[] = {({ const Value t32454[] = {element(landL_18941, 0.0), Value(Jmax(num(element(landL_18941, 0.0)), (0.8 * G_2_18940))), Value(dusk__18944)}; call(G.mix3_225, undefined, t32454, uint32_t(3)); }), element(landL_18941, 1.0), element(landL_18941, 2.0)}; call(G.rgb5_1825, undefined, t32453, uint32_t(3)); }); set(L3_18888, NM(78), t32455, SITE(21064)); t32455; });
}
Value share__18945 = ({ const Value t32456[] = {Value(share0_18937), Value(0.95), Value(dusk__18944)}; call(G.mix3_225, undefined, t32456, uint32_t(3)); }); Value land1_18946 = ({ const Value t32457[] = {land0_18943, element(({ const Value t32458[] = {Value(Jmax(num(element(landL_18941, 0.0)), (0.8 * G_2_18940))), Value(0.0), Value(0.0)}; call(G.rgb5_1825, undefined, t32458, uint32_t(3)); }), 0.0), Value(dusk__18944)}; call(G.mix3_225, undefined, t32457, uint32_t(3)); }); Value b__18947 = ({ const Value t32459[] = {Value(b0_18935), Value(Jmax(0.05, ({ double t32462 = ({ Value t32461 = element(({ const Value t32460[] = {Value(G_2_18940), Value(0.0), Value(0.0)}; call(G.rgb5_1825, undefined, t32460, uint32_t(3)); }), 0.0); (num(t32461) - ((1.0 - num(share__18945)) * num(land1_18946))); }); (t32462 / (num(share__18945) * REF_18939)); }))), Value(dusk__18944)}; call(G.mix3_225, undefined, t32459, uint32_t(3)); }); Value kSky_18948 = ((dusk__18944 > 0.0) ? ({ const Value t32463[] = {kSky0_18933, ({ const Value t32464[] = {Value((0.38 * num(element(round__18908, 1.0)))), Value((0.38 * num(element(round__18908, 2.0)))), Value(1.0)}; call(G.tintOf_1826, undefined, t32464, uint32_t(3)); }), Value((0.8 * dusk__18944))}; call(G.lerp3_1848, undefined, t32463, uint32_t(3)); }) : kSky0_18933);
double f0_18949 = f2007((direct_18927 * Jmax(0.0, std::sin((num(el2_18852) * D10_18849)))), sL_18928); double f1_18950 = f2007((direct_18927 * 0.8), (sL_18928 * 0.5)); Value warm16_18951 = ({ const Value t32465[] = {kSky_18948, kSun_18930, Value(Jmax((f0_18949 * 0.85), (((0.6 * num(({ const Value t32466[] = {el2_18852, Value((-0.5)), Value(6.0)}; call(G.ease_227, undefined, t32466, uint32_t(3)); }))) * cw_18922) * clearSun_18926)))}; call(G.lerp3_1848, undefined, t32465, uint32_t(3)); }); Value lit7_18952 = ({ const Value t32467[] = {kSky_18948, kSun_18930, Value(f1_18950)}; call(G.lerp3_1848, undefined, t32467, uint32_t(3)); }); Value cool_18953 = kSky_18948;
double lowly_18954 = (1.0 - num(({ const Value t32468[] = {el2_18852, Value(14.0), Value(30.0)}; call(G.ease_227, undefined, t32468, uint32_t(3)); }))); Value bare6_18955 = listed({Value(1.01), Value(0.998), Value(0.988)});
Value M0_18957 = f2009(warm16_18951, 1.0, b__18947, bare6_18955); Value M1_18958 = f2009(lit7_18952, (1.0 + ((0.22 * f1_18950) * lowly_18954)), b__18947, bare6_18955); Value M22_18959 = f2009(cool_18953, (1.0 - ((0.16 * f1_18950) * lowly_18954)), b__18947, bare6_18955); Value land2_18960 = get(L3_18888, NM(78), SITE(21065));

(void)({ const Value t32469 = Value(function(w2011, "", 1, {M0_18957, Value(grey_18936), land2_18960, dusty2_18938, share__18945}, 2)); set(L3_18888, NM(282), t32469, SITE(21066)); t32469; });
(void)({ const Value t32470 = Value(function(w2012, "", 1, {M1_18958, Value(grey_18936), land2_18960, dusty2_18938, share__18945}, 2)); set(L3_18888, NM(219), t32470, SITE(21067)); t32470; });
(void)({ const Value t32471 = Value(function(w2013, "", 1, {M22_18959, Value(grey_18936), land2_18960, dusty2_18938, share__18945}, 2)); set(L3_18888, NM(330), t32471, SITE(21068)); t32471; });
(void)({ const double t32475 = ({ double t32474 = ((clearSun_18926 * lowW_18895) * num(({ const Value t32472[] = {el2_18852, Value((-1.6)), Value(2.2)}; call(G.ease_227, undefined, t32472, uint32_t(3)); }))); (t32474 * (1.0 - num(({ const Value t32473[] = {el2_18852, Value(8.0), Value(20.0)}; call(G.ease_227, undefined, t32473, uint32_t(3)); })))); }); set(L3_18888, NM(1349), Value(t32475), SITE(21069)); t32475; });
(void)({ const Value t32476 = Value(function(w2014, "", 1, {L3_18888}, 2)); set(L3_18888, NM(394), t32476, SITE(21070)); t32476; });
Value S03_18962 = listed({({ const Value t32477[] = {Value(0.9), Value(0.7), Value((1.0 - num(({ const Value t32478[] = {el2_18852, Value((-1.0)), Value(7.0)}; call(G.ease_227, undefined, t32478, uint32_t(3)); }))))}; call(G.mix3_225, undefined, t32477, uint32_t(3)); }), Value((num(({ const Value t32479[] = {element(sunG_18878, 1.0), Value((-0.02)), Value(0.125)}; call(G.clamp4_224, undefined, t32479, uint32_t(3)); })) * 0.85)), Value((num(({ const Value t32480[] = {element(sunG_18878, 2.0), Value(0.0), Value(0.125)}; call(G.clamp4_224, undefined, t32480, uint32_t(3)); })) * 0.95))});
{
double w_19099 = ({ double t32485 = ({ Value t32483 = ({ const Value t32481[] = {el2_18852, Value((-10.0)), Value((-7.0))}; call(G.ease_227, undefined, t32481, uint32_t(3)); }); (num(t32483) * (1.0 - num(({ const Value t32482[] = {el2_18852, Value(6.0), Value(12.0)}; call(G.ease_227, undefined, t32482, uint32_t(3)); })))); }); (t32485 * (1.0 - num(({ const Value t32484[] = {sand3_18859, Value(0.05), Value(0.4)}; call(G.ease_227, undefined, t32484, uint32_t(3)); })))); }); Value u_19100 = ({ const Value t32486[] = {el2_18852, Value((-2.6)), Value(7.0)}; call(G.ease_227, undefined, t32486, uint32_t(3)); }); double hu_19101 = (num(({ const Value t32487[] = {Value(36.0), Value(84.0), u_19100}; call(G.mix3_225, undefined, t32487, uint32_t(3)); })) * D10_18849); Value C6_19102 = ({ const Value t32488[] = {Value(0.185), Value(0.105), u_19100}; call(G.mix3_225, undefined, t32488, uint32_t(3)); });
(void)({ const Value t32494 = ({ const Value t32489[] = {Value((num(({ const Value t32490[] = {element(S03_18962, 0.0), ({ const Value t32491[] = {Value(0.7), Value(0.92), u_19100}; call(G.mix3_225, undefined, t32491, uint32_t(3)); }), Value(w_19099)}; call(G.mix3_225, undefined, t32490, uint32_t(3)); })) - (0.1 * fog_18868))), Value((num(({ const Value t32492[] = {element(S03_18962, 1.0), Value((num(C6_19102) * std::cos(hu_19101))), Value(w_19099)}; call(G.mix3_225, undefined, t32492, uint32_t(3)); })) * (1.0 - (0.7 * fog_18868)))), Value((num(({ const Value t32493[] = {element(S03_18962, 2.0), Value((num(C6_19102) * std::sin(hu_19101))), Value(w_19099)}; call(G.mix3_225, undefined, t32493, uint32_t(3)); })) * (1.0 - (0.7 * fog_18868))))}; call(G.rgb5_1825, undefined, t32489, uint32_t(3)); }); set(L3_18888, NM(246), t32494, SITE(21071)); t32494; });
}
(void)({ const Value t32498 = ({ const Value t32495 = L3_18888; ({ const Value t32496[] = {Value(std::tan(num(({ const Value t32497[] = {az_18856, Value((-1.2)), Value(1.2)}; call(G.clamp4_224, undefined, t32497, uint32_t(3)); })))), Value(1.2)}; invoke(t32495, NM(336), SITE(21072), t32496, uint32_t(2)); }); }); set(L3_18888, NM(329), t32498, SITE(21073)); t32498; });
(void)({ const double t32499 = ((low9_18869 * (1.0 - (0.8 * num(deck4_18890)))) * (1.0 - (0.6 * fog_18868))); set(L3_18888, NM(1341), Value(t32499), SITE(21074)); t32499; });
double free4_18963 = (1.0 - (num(({ const Value t32500[] = {cloud2_18857, Value(0.55), Value(0.98)}; call(G.ease_227, undefined, t32500, uint32_t(3)); })) * (1.0 - (0.9 * gapE_18891))));
(void)({ const Value t32507 = listed({Value((({ Value t32503 = ({ const Value t32501[] = {el2_18852, Value((-3.8)), Value((-0.4))}; call(G.ease_227, undefined, t32501, uint32_t(3)); }); (num(t32503) * (1.0 - num(({ const Value t32502[] = {el2_18852, Value(2.5), Value(8.0)}; call(G.ease_227, undefined, t32502, uint32_t(3)); })))); }) * free4_18963)), Value((({ Value t32506 = ({ const Value t32504[] = {el2_18852, Value((-4.6)), Value((-2.2))}; call(G.ease_227, undefined, t32504, uint32_t(3)); }); (num(t32506) * (1.0 - num(({ const Value t32505[] = {el2_18852, Value(3.0), Value(9.0)}; call(G.ease_227, undefined, t32505, uint32_t(3)); })))); }) * free4_18963))}); set(L3_18888, NM(1232), t32507, SITE(21075)); t32507; });
(void)({ const Value t32508 = Value(function(w2015, "", 3, {one9_18919, own__18917, sun9_18880, sun2_18879, L3_18888, az_18856, angle_18850, el2_18852, Value(fog_18868), deck4_18890, rain2_18858, Value(low9_18869), Value(cw_18922), mood_18897, half5_18853, Value(D10_18849)}, 2)); set(L3_18888, NM(201), t32508, SITE(21076)); t32508; });
{
double hu_19124 = (num(({ Value t32511 = ({ const Value t32509[] = {Value(4.0), Value(58.0), ({ const Value t32510[] = {el2_18852, Value((-3.0)), Value(7.0)}; call(G.ease_227, undefined, t32510, uint32_t(3)); })}; call(G.mix3_225, undefined, t32509, uint32_t(3)); }); add(t32511, Value((6.0 * num(mood_18897)))); })) * D10_18849); double C6_19125 = (0.085 + (0.02 * num(({ const Value t32512[] = {el2_18852, Value((-3.0)), Value(0.0)}; call(G.ease_227, undefined, t32512, uint32_t(3)); }))));
(void)({ const Value t32515 = ({ const Value t32513[] = {Value((0.74 - (0.06 * num(({ const Value t32514[] = {Value((-num(el2_18852))), Value((-1.0)), Value(3.0)}; call(G.ease_227, undefined, t32514, uint32_t(3)); }))))), Value((C6_19125 * std::cos(hu_19124))), Value((C6_19125 * std::sin(hu_19124)))}; call(G.rgb5_1825, undefined, t32513, uint32_t(3)); }); set(L3_18888, NM(646), t32515, SITE(21077)); t32515; });
(void)({ const double t32521 = (({ double t32520 = ({ Value t32518 = ({ const Value t32516[] = {el2_18852, Value((-3.6)), Value((-0.8))}; call(G.ease_227, undefined, t32516, uint32_t(3)); }); (num(t32518) * (1.0 - num(({ const Value t32517[] = {el2_18852, Value(6.0), Value(12.0)}; call(G.ease_227, undefined, t32517, uint32_t(3)); })))); }); (t32520 * (1.0 - (num(({ const Value t32519[] = {cloud2_18857, Value(0.55), Value(0.95)}; call(G.ease_227, undefined, t32519, uint32_t(3)); })) * (1.0 - (0.8 * gapE_18891))))); }) * (1.0 - fog_18868)); set(L3_18888, NM(645), Value(t32521), SITE(21078)); t32521; });
}
{
double e_19126 = (Jmax(num(el2_18852), 1.2) * D10_18849); double len2_19127 = Jmin(16.0, (1.0 / std::tan(e_19126)));
(void)({ const Value t32523 = made(SHAPE(367), {Value(((-std::sin(num(az_18856))) * len2_19127)), Value(((-std::cos(num(az_18856))) * len2_19127)), Value(len2_19127), ({ const Value t32522[] = {Value((0.35 + (0.03 * num(el2_18852))))}; call(G.clamp4_224, undefined, t32522, uint32_t(1)); })}); set(L3_18888, NM(1065), t32523, SITE(21079)); t32523; });
(void)({ const double t32525 = (((clearSun_18926 * low9_18869) * num(({ const Value t32524[] = {el2_18852, Value((-1.2)), Value(1.5)}; call(G.ease_227, undefined, t32524, uint32_t(3)); }))) * Jmax(0.0, (0.35 + (0.65 * std::cos(num(az_18856)))))); set(L3_18888, NM(221), Value(t32525), SITE(21080)); t32525; });
(void)({ const double t32526 = std::sin(num(az_18856)); set(L3_18888, NM(109), Value(t32526), SITE(21081)); t32526; });
(void)({ const double t32528 = (clearSun_18926 * num(({ const Value t32527[] = {el2_18852, Value((-0.8)), Value(3.0)}; call(G.ease_227, undefined, t32527, uint32_t(3)); }))); set(L3_18888, NM(297), Value(t32528), SITE(21082)); t32528; });
}
(void)({ const double t32529 = f1_18950; set(L3_18888, NM(1350), Value(t32529), SITE(21083)); t32529; });
(void)({ const double t32530 = Jmod((Jmod(num(t_18854), 24.0) + 24.0), 24.0); set(L3_18888, NM(127), Value(t32530), SITE(21084)); t32530; });
(void)({ const Value t32531 = Value(function(w2016, "", 2, {L3_18888}, 2)); set(L3_18888, NM(284), t32531, SITE(21085)); t32531; });
(void)({ const Value t32532 = Value(function(w2017, "", 1, {L3_18888}, 2)); set(L3_18888, NM(126), t32532, SITE(21086)); t32532; });
(void)({ const Value t32533 = Value(function(w2018, "", 1, {L3_18888}, 2)); set(L3_18888, NM(279), t32533, SITE(21087)); t32533; });
if (truthy(({ Value t32535; t32535 = ({ const Value t32536 = bend3_18851; if (t32536.none()) goto L32534; get(t32536, NM(1351), SITE(21088)); }); L32534: t32535; }))) {
(void)({ const Value t32537 = bend3_18851; ({ const Value t32538[] = {L3_18888, q2_18848}; invoke(t32537, NM(1351), SITE(21089), t32538, uint32_t(2)); }); });
}
return L3_18888;
}
// side7 58195
Value f2076(Value j_20005, double way__20006, bool up6_20007, double k2_19998, double u0_19996, Value x02_19911, Box* SP_19484, Value Y2_19912, double u1_19997, Box* land2_19400, double i0_19909, double dx_19908, Value z_19907, double M_2_19970, Box* c2_19382, Value world_19384, double n3_19906, Value way3_19960, Value from3_19915, Box* PX_19418, Value z2_19923, Box* PY_19419, Value R4_19916, Box* f3_19403, Value R22_19925, double dx2_19924, double G17_19967, Box* carX_19413, Box* s2_19405, Box* dz_19395, Box* yh_19415, Box* H0_19412, Box* bot_19416) { Globals& G = *now_; 
if (!truthy(k2_19998)) {
return undefined;
}
Value A4_20008 = (truthy(u0_19996) ? f2073(j_20005, u0_19996, i0_19909, dx_19908, way3_19960, from3_19915, world_19384, n3_19906, x02_19911, SP_19484, PX_19418, z2_19923, Y2_19912, PY_19419, R4_19916, land2_19400, f3_19403, z_19907, R22_19925, dx2_19924, G17_19967, carX_19413, s2_19405, dz_19395, yh_19415, H0_19412) : listed({add(x02_19911, Value((num(j_20005) * num(SP_19484->v)))), element(Y2_19912, j_20005)})); Value E2_20009 = f2074(j_20005, u1_19997, k2_19998, R4_19916, land2_19400, n3_19906, f3_19403, i0_19909, way3_19960, dx_19908, M_2_19970, world_19384, bot_19416, z_19907, from3_19915, x02_19911, SP_19484, PX_19418, z2_19923, Y2_19912, PY_19419, R22_19925, dx2_19924, G17_19967, carX_19413, s2_19405, dz_19395, yh_19415, H0_19412); double wide4_20010 = std::fabs(({ Value t35176 = element(E2_20009, 0.0); (num(t35176) - num(element(A4_20008, 0.0))); })); double L__20011 = ({ const double t35178 = Jhypot(wide4_20010, ({ Value t35177 = element(E2_20009, 1.0); (num(t35177) - num(element(A4_20008, 1.0))); })); truthy(t35178) ? t35178 : 1.0; }); Value foot_2_20012 = ({ const Value t35179[] = {({ const Value t35180 = land2_19400->v; ({ const Value t35181[] = {Value((num(add(Value(i0_19909), j_20005)) * dx_19908)), z_19907}; invoke(t35180, NM(321), SITE(22756), t35181, uint32_t(2)); }); }), Value(6.0), Value(14.0)}; call(G.ease_227, undefined, t35179, uint32_t(3)); }); double t_20013 = Jmin(24.0, std::floor((L__20011 / (2.2 * M_2_19970))));
{ double g_20014 = 1.0;
for (; (g_20014 < t_20013); (g_20014 = (g_20014 + 1.0))) {
{
double v2_20015 = (up6_20007 ? (1.0 - (g_20014 / t_20013)) : (g_20014 / t_20013));
double G_2_20016 = (up6_20007 ? (t_20013 - g_20014) : g_20014);
(void)({ const Value t35183 = c2_19382->v; ({ const Value t35184[] = {({ Value t35187 = ({ const Value t35185[] = {element(A4_20008, 0.0), element(E2_20009, 0.0), Value(v2_20015)}; call(G.mix3_225, undefined, t35185, uint32_t(3)); }); add(t35187, Value((((((way__20006 * k2_19998) * M_2_19970) * 1.5) * num(({ const Value t35186[] = {get(world_19384, NM(131), SITE(22757)), Value((1753.0 + n3_19906)), Value(((num(add(Value(i0_19909), j_20005)) * 8.0) + G_2_20016))}; call(G.hash_228, undefined, t35186, uint32_t(3)); }))) * (1.0 - (wide4_20010 / L__20011))))); }), Value(({ Value t35193 = ({ const Value t35188[] = {element(A4_20008, 1.0), element(E2_20009, 1.0), Value(v2_20015)}; call(G.mix3_225, undefined, t35188, uint32_t(3)); }); (num(t35193) - ({ double t35192 = (((num(foot_2_20012) * wide4_20010) / L__20011) * M_2_19970); (t35192 * ({ double t35191 = (1.4 + (2.6 * num(({ const Value t35189[] = {get(world_19384, NM(131), SITE(22758)), Value((1757.0 + n3_19906)), Value(((num(add(Value(i0_19909), j_20005)) * 8.0) + (G_2_20016 * 0.45)))}; call(G.noise_229, undefined, t35189, uint32_t(3)); })))); (t35191 + (1.2 * num(({ const Value t35190[] = {get(world_19384, NM(131), SITE(22759)), Value((1758.0 + n3_19906)), Value(((num(add(Value(i0_19909), j_20005)) * 8.0) + (G_2_20016 * 1.3)))}; call(G.noise_229, undefined, t35190, uint32_t(3)); })))); })); })); }))}; invoke(t35183, NM(180), SITE(22760), t35184, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 59000
Value w2150(const Call& c) { (void)c;   const Value l_20531 = c.fn->held_()[0];  Value a2_20557 = c[0]; Value __20558 = c[1]; Value i_20559 = c[2]; 
return ((Jmod(num(i_20559), 5.0) == 3.0) ? Value(Jmax(num(a2_20557), num(element(l_20531, i_20559)))) : a2_20557);
}
// dim15 59897
Value f2203(Value q2_20994, Value a2_20995, Box* tone3_19482, Value z_20985, Box* L3_19439, Box* ground5_19475, Box* airy2_19480, Value st4_19385, Box* here3_19410) { Globals& G = *now_; if (missing(a2_20995)) a2_20995 = Value(0.0); 
return ({ const Value t37831[] = {({ const Value t37832[] = {({ const Value t37833[] = {f2339(z_20985, ({ const Value t37834 = L3_19439->v; ({ const Value t37835[] = {({ const Value t37836[] = {q2_20994}; call(G.hex3_1812, undefined, t37836, uint32_t(1)); })}; invoke(t37834, NM(282), SITE(24272), t37835, uint32_t(1)); }); }), ground5_19475, L3_19439, airy2_19480, st4_19385, here3_19410), get(L3_19439->v, NM(78), SITE(24273)), Value((0.35 * num(get(L3_19439->v, NM(218), SITE(24274)))))}; call(G.mixc2_1814, undefined, t37833, uint32_t(3)); }), G.BLACK7_1892, a2_20995}; call(G.mixc2_1814, undefined, t37832, uint32_t(3)); })}; call(G.css2_1813, undefined, t37831, uint32_t(1)); });
}
Value w2203(const Call& c) { (void)c; Box* tone3_19482 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_20985 = c.fn->held_()[1]; Box* L3_19439 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground5_19475 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_19480 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_19385 = c.fn->held_()[5]; Box* here3_19410 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2203(c[0], c[1], tone3_19482, z_20985, L3_19439, ground5_19475, airy2_19480, st4_19385, here3_19410)); }
// isSea 57167
bool f2333(Value q2_21834, Box* RG_19396) { 
return !!truthy(get(element(RG_19396->v, q2_21834), NM(477), SITE(25517)));
}
// function 61515
Value w2437(const Call& c) { (void)c;   Box* WX_19440 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* myX_19645 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* carY_19644 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* me_19633 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* zMe_19632 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* len2_19401 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value laneZ3_19634 = c.fn->held_()[6]; Box* T5_19630 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* lampK_19449 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* highK_19450 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value st4_19385 = c.fn->held_()[10]; Box* keep4_19493 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* big3_19486 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* turn5_19399 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* sunX_19424 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* view10_19420 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* along3_19600 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* inTunnel_19499 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[18].b); const Value box10_19383 = c.fn->held_()[19]; Box* right_19417 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value world_19384 = c.fn->held_()[21]; Box* land2_19400 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* s2_19405 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* v_19392 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* vel_19391 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* f3_19403 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* k_19402 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* dz_19395 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* PX_19418 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* PY_19419 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* H0_19412 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_19415 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* bot_19416 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X02_19517 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* X12_19518 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* L3_19439 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* line8_19478 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* pale2_19477 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* white2_19433 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* here3_19410 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here__19437 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* time_19397 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sky2_19421 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lamps3_19452 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* glare_19456 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* thick_19458 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* win3_19461 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* hour_19457 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* dew_19485 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* doy_19428 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* sunEl_19422 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* bare6_19430 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* autumn2_19429 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* snow2_19431 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* ra_19434 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rb_19435 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rt_19436 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* RG_19396 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* now4_19464 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* own9_19390 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_19498 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_19507 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_19512 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_19513 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_19482 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across3_19558 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_19480 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_19472 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_19473 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground5_19475 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_19476 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_19483 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride6_19637 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* veh_19639 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk3_19593 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_19589 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_19597 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_19595 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_19594 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_19592 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_19598 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_19599 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* headlamp_19641 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* near13_19526 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_19533 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__19489 = reinterpret_cast<Box*>(c.fn->held_()[86].b);   
return ({ const Value t40507 = WX_19440->v; ({ const Value t40508[] = {f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489), made(SHAPE(438), {myX_19645->v, carY_19644->v, me_19633->v, zMe_19632->v, len2_19401->v, laneZ3_19634, get(T5_19630->v, NM(198), SITE(25890)), Value(Jmax(num(lampK_19449->v), num(highK_19450->v)))})}; invoke(t40507, NM(376), SITE(25891), t40508, uint32_t(2)); }); });
}
// function 66824
Value w2598(const Call& c) { (void)c;     Value v_23402 = c[0]; 
return Value((num(v_23402) * 0.8));
}
// G17 74347
double f2760(double n3_24467, double a2_24468, Value world_24443) { Globals& G = *now_; 
return (60.0 * num(({ const Value t45226[] = {get(world_24443, NM(131), SITE(28851)), Value((1821.0 + n3_24467)), Value((a2_24468 * 1.7))}; call(G.noise_229, undefined, t45226, uint32_t(3)); })));
}
// function 75879
Value w2828(const Call& c) { (void)c;     Value q2_25003 = c[0]; 
return Value((truthy(get(q2_25003, NM(1579), SITE(29484))) ? 1.0 : (truthy(get(q2_25003, NM(1580), SITE(29483))) ? 0.0 : 1.0)));
}
// over13 84448
Value f3014(Value K_26807, Value n3_26808, Value z_26809, Value i0_26810, Value N8_26811, Value x02_26812, Value dx_26813, Value SP_26814, Value Y_26815) { Globals& G = *now_; 
if (truthy(({ const Value t49994[] = {K_26807, TX(222)}; call(G.either_2695, undefined, t49994, uint32_t(2)); }))) {
{
if (equal(z_26809, Value(3600.0))) {
(void)f2992(K_26807);
}
if (truthy(({ const Value t49998 = ({ const Value t49997 = ({ const Value t49995[] = {K_26807, TX(2085)}; call(G.either_2695, undefined, t49995, uint32_t(2)); }); truthy(t49997) ? t49997 : ({ const Value t49996[] = {K_26807, TX(2086)}; call(G.either_2695, undefined, t49996, uint32_t(2)); }); }); !truthy(t49998) ? t49998 : element(G.WALL2_2697, z_26809); }))) {
(void)f2994(K_26807, n3_26808, z_26809, i0_26810, N8_26811, x02_26812, dx_26813, SP_26814, Y_26815);
}
if (truthy(({ const bool t50002 = (equal(z_26809, Value(95.0)) || equal(z_26809, Value(68.0))); !t50002 ? Value(t50002) : ({ const Value t50001 = get(({ Value t49999 = get(K_26807, NM(389), SITE(31624)); element(t49999, get(K_26807, NM(390), SITE(31625))); }), NM(1316), SITE(31626)); truthy(t50001) ? t50001 : get(({ Value t50000 = get(K_26807, NM(389), SITE(31627)); element(t50000, get(K_26807, NM(392), SITE(31628))); }), NM(1316), SITE(31629)); }); }))) {
(void)f2853(K_26807, z_26809, i0_26810, N8_26811, x02_26812, dx_26813, SP_26814, Y_26815, G.SAND2_2668);
}
if (truthy(({ const bool t50004 = equal(z_26809, Value(95.0)); !t50004 ? Value(t50004) : ({ const Value t50003[] = {K_26807, TX(2085)}; call(G.either_2695, undefined, t50003, uint32_t(2)); }); }))) {
(void)f2999(K_26807);
}
}
}
if (truthy(({ const bool t50008 = (equal(z_26809, Value(3600.0)) || equal(z_26809, Value(7500.0))); !t50008 ? Value(t50008) : ({ const Value t50007 = ({ const Value t50005[] = {K_26807, TX(2037)}; call(G.either_2695, undefined, t50005, uint32_t(2)); }); truthy(t50007) ? t50007 : ({ const Value t50006[] = {K_26807, TX(56)}; call(G.either_2695, undefined, t50006, uint32_t(2)); }); }); }))) {
(void)f2996(K_26807, n3_26808, z_26809, i0_26810, N8_26811, x02_26812, dx_26813, SP_26814, Y_26815);
}
if (truthy(({ const Value t50009[] = {K_26807, TX(2088)}; call(G.either_2695, undefined, t50009, uint32_t(2)); }))) {
{
if (truthy(element(G.DOME_2698, z_26809))) {
(void)f3007(K_26807, n3_26808, z_26809, i0_26810, N8_26811, x02_26812, dx_26813, SP_26814, Y_26815);
}
if (truthy(element(G.POOLS_2700, z_26809))) {
(void)f3009(K_26807, n3_26808, z_26809, i0_26810, N8_26811, dx_26813);
}
if (truthy(element(G.BLADES_2699, z_26809))) {
(void)f3011(K_26807, n3_26808, z_26809, i0_26810, N8_26811, x02_26812, dx_26813, SP_26814, Y_26815);
}
if (equal(z_26809, Value(68.0))) {
(void)f3002(K_26807);
}
}
}
if (truthy(({ const Value t50011 = ({ const Value t50010[] = {K_26807, TX(2089)}; call(G.either_2695, undefined, t50010, uint32_t(2)); }); !truthy(t50011) ? t50011 : element(G.ROWS_2_2701, z_26809); }))) {
(void)f3012(K_26807, n3_26808, z_26809, i0_26810, N8_26811, x02_26812, dx_26813, SP_26814, Y_26815);
}
return undefined;
}
Value w3014(const Call& c) { (void)c;  return Value(f3014(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 86032
Value w3035(const Call& c) { (void)c;   const Value world_26907 = c.fn->held_()[0];  Value q2_26928 = c[0]; 
return ({ const Value t50218 = world_26907; ({ const Value t50219[] = {q2_26928}; invoke(t50218, NM(40), SITE(31788), t50219, uint32_t(1)); }); });
}
// function 86926
Value w3088(const Call& c) { (void)c;   const Value K_27442 = c.fn->held_()[0];  Value q2_27445 = c[0]; 
return Value(((equal(get(q2_27445, NM(56), SITE(32337)), TX(56)) && ({ double t51463 = (num(get(q2_27445, NM(77), SITE(32338))) - 700.0); less(Value(t51463), get(K_27442, NM(77), SITE(32339)), 0); })) && ({ Value t51464 = add(get(q2_27445, NM(75), SITE(32340)), Value(700.0)); less(t51464, get(K_27442, NM(77), SITE(32341)), 1); })));
}
// isles 92588
Value f3268(Value K_28632, Value Q4_28633, Value z_28634, Value fog_28635) { Globals& G = *now_; 
const Value t54353 = K_28632; needObject(t54353); Value c2_28636 = get(t54353, NM(154), SITE(34159)); double G17_28637 = 210.0;
const Value t54355 = listOf(({ const Value t54354[] = {K_28632, z_28634, Value(90.0)}; call(G.span3_2932, undefined, t54354, uint32_t(3)); })); Value x02_28638 = element(t54355, 0.0); Value x12_28639 = element(t54355, 1.0);
{ Box* i_28640 = box(Value(std::floor((num(x02_28638) / G17_28637))));
for (bool t54356 = false;; t54356 = true) { if (t54356) { i_28640 = box(i_28640->v); (i_28640->v = Value((num(i_28640->v) + 1.0)));
 } if (!({ Value t54357 = i_28640->v; less(t54357, Value(std::ceil((num(x12_28639) / G17_28637))), 2); })) break;
{

if (less(f3269(0.0, Q4_28633, z_28634, i_28640), Value(0.72), 1)) {
continue;
}
double X_28642 = (num(({ Value t54358 = add(i_28640->v, Value(0.3)); add(t54358, Value((0.4 * num(f3269(1.0, Q4_28633, z_28634, i_28640))))); })) * G17_28637); double w_28643 = (34.0 + (30.0 * num(f3269(2.0, Q4_28633, z_28634, i_28640)))); double g_28644 = ({ Value t54361 = ({ const Value t54359 = Q4_28633; ({ const Value t54360[] = {Value(X_28642)}; invoke(t54359, NM(381), SITE(34160), t54360, uint32_t(1)); }); }); (num(t54361) - G.DEEP2_2968); });
if ((less(Value((X_28642 - w_28643)), add(({ const Value t54362 = Q4_28633; ({ const Value t54363[] = {z_28634}; invoke(t54362, NM(120), SITE(34161), t54363, uint32_t(1)); }); }), Value(12.0)), 0) || ((X_28642 + w_28643) > (num(({ const Value t54364 = Q4_28633; ({ const Value t54365[] = {z_28634}; invoke(t54364, NM(121), SITE(34162), t54365, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
double m3_28645 = ({ Value t54366 = get(K_28632, NM(196), SITE(34163)); (num(t54366) / num(add(z_28634, get(K_28632, NM(300), SITE(34164))))); }); Value P15_28646 = ({ const Value t54367[] = {K_28632, ({ const Value t54368 = K_28632; ({ const Value t54369[] = {Value(X_28642), z_28634}; invoke(t54368, NM(311), SITE(34165), t54369, uint32_t(2)); }); }), ({ const Value t54370 = K_28632; ({ const Value t54371[] = {Value(g_28644), z_28634}; invoke(t54370, NM(312), SITE(34166), t54371, uint32_t(2)); }); }), Value(m3_28645), ({ const Value t54372 = K_28632; ({ const Value t54373[] = {get(K_28632, NM(48), SITE(34167)), Value(0.5)}; invoke(t54372, NM(248), SITE(34168), t54373, uint32_t(2)); }); })}; call(G.pen5_2427, undefined, t54367, uint32_t(5)); }); Value D10_28648 = Value(array());
{ double e_28651 = (-1.0);
for (; (e_28651 <= 1.0); (e_28651 = (e_28651 + 1.0))) {
{
Value kind3_28652 = ({ Value t54375 = listed({TX(2191), TX(698), TX(2192), TX(2193)}); element(t54375, double(i32((num(f3269((4.0 + e_28651), Q4_28633, z_28634, i_28640)) * 4.0)) | i32(0.0))); });
if (truthy(({ const double t54376 = e_28651; !truthy(t54376) ? Value(t54376) : Value(less(f3269((7.0 + e_28651), Q4_28633, z_28634, i_28640), Value(0.3), 0)); }))) {
continue;
}
(void)({ const Value t54377 = D10_28648; ({ const Value t54378[] = {listed({Value((X_28642 + ((e_28651 * w_28643) * 0.56))), made(SHAPE(489), {kind3_28652, Value(Jround((equal(kind3_28652, TX(2191)) ? 30.0 : 15.0))), Value(Jround(({ double t54379 = (truthy(e_28651) ? 16.0 : 26.0); (t54379 + (34.0 * num(f3269((9.0 + e_28651), Q4_28633, z_28634, i_28640)))); }))), Value(double(i32((num(f3269((12.0 + e_28651), Q4_28633, z_28634, i_28640)) * 99.0)) | i32(0.0)))})})}; invoke(t54377, NM(2), SITE(34169), t54378, uint32_t(1)); }); });
}
} }
if (truthy(get(K_28632, NM(1619), SITE(34170)))) {
(void)({ const Value t54380 = K_28632; ({ const Value t54381[] = {TX(2194), made(SHAPE(517), {Value(X_28642), z_28634, Value(w_28643)})}; invoke(t54380, NM(1619), SITE(34171), t54381, uint32_t(2)); }); });
}
(void)({ const Value t54382 = c2_28636; invoke(t54382, NM(31), SITE(34172), nullptr, uint32_t(0)); });
(void)({ const Value t54383 = c2_28636; invoke(t54383, NM(174), SITE(34173), nullptr, uint32_t(0)); });
(void)({ const Value t54384 = c2_28636; ({ const Value t54385[] = {get(get(K_28632, NM(107), SITE(34174)), NM(7), SITE(34175)), ({ const Value t54386 = P15_28646; ({ const Value t54387[] = {Value(0.0)}; invoke(t54386, NM(256), SITE(34176), t54387, uint32_t(1)); }); }), Value(({ Value t54388 = get(K_28632, NM(315), SITE(34177)); (num(t54388) - num(get(get(K_28632, NM(107), SITE(34178)), NM(7), SITE(34179)))); })), Value(900.0)}; invoke(t54384, NM(229), SITE(34180), t54385, uint32_t(4)); }); });
(void)({ const Value t54389 = c2_28636; invoke(t54389, NM(305), SITE(34181), nullptr, uint32_t(0)); });
for (Walk t54390(D10_28648); t54390.next();) { const Value t54391 = listOf(t54390.now()); Value x_28653 = element(t54391, 0.0); Value d_28654 = element(t54391, 1.0);
(void)f3146(K_28632, Q4_28633, d_28654, x_28653, z_28634, Value((g_28644 - 3.0)), made(SHAPE(491), {Value(true), Value(0.32), Value(1.0)}));
}
(void)({ const Value t54392 = c2_28636; invoke(t54392, NM(38), SITE(34182), nullptr, uint32_t(0)); });
(void)({ const Value t54393 = P15_28646; ({ const Value t54394[] = {listed({listed({Value(((-w_28643) * 1.15)), Value(0.0)}), listed({Value((-w_28643)), Value(3.4), Value(((-w_28643) * 0.6)), Value(3.2)}), listed({Value((w_28643 * 0.6)), Value(3.4)}), listed({Value(w_28643), Value(3.2), Value((w_28643 * 1.15)), Value(0.0)})}), f3270(listed({Value(104.0), Value(100.0), Value(96.0)}), K_28632, fog_28635, z_28634)}; invoke(t54393, NM(501), SITE(34183), t54394, uint32_t(2)); }); });
(void)({ const Value t54395 = P15_28646; ({ const Value t54396[] = {Value((-w_28643)), Value(2.6), Value((2.0 * w_28643)), Value(0.9), f3270(listed({Value(150.0), Value(146.0), Value(136.0)}), K_28632, fog_28635, z_28634), Value(false)}; invoke(t54395, NM(107), SITE(34184), t54396, uint32_t(6)); }); });
for (Walk t54397(D10_28648); t54397.next();) { const Value t54398 = listOf(t54397.now()); Value x_28655 = element(t54398, 0.0); Value d_28656 = element(t54398, 1.0);
(void)f3146(K_28632, Q4_28633, d_28656, x_28655, z_28634, Value((g_28644 + 3.0)), undefined);
}
{ double e_28657 = 0.0;
for (; (e_28657 < 7.0); (e_28657 = (e_28657 + 1.0))) {
{
double x_28658 = (X_28642 + (((num(f3269((20.0 + e_28657), Q4_28633, z_28634, i_28640)) - 0.5) * 2.0) * w_28643)); double sd_28659 = double(i32((num(f3269((30.0 + e_28657), Q4_28633, z_28634, i_28640)) * 9.0)) | i32(0.0));
(void)({ const Value t54400[] = {K_28632, glue({TX(2195), Value(sd_28659)}), Value(9.0), Value((-0.3)), Value(12.0), ({ const Value t54401 = K_28632; ({ const Value t54402[] = {Value(x_28658), z_28634}; invoke(t54401, NM(311), SITE(34185), t54402, uint32_t(2)); }); }), ({ const Value t54403 = K_28632; ({ const Value t54404[] = {Value((g_28644 + 3.0)), z_28634}; invoke(t54403, NM(312), SITE(34186), t54404, uint32_t(2)); }); }), Value(m3_28645), Value(function(w3271, "", 1, {Value(sd_28659)}, 2))}; call(G.lay_6701, undefined, t54400, uint32_t(9)); });
}
} }
(void)({ const Value t54407 = ({ const Value t54405 = K_28632; ({ const Value t54406[] = {G.WARM20_2875, Value(0.9)}; invoke(t54405, NM(248), SITE(34187), t54406, uint32_t(2)); }); }); set(c2_28636, NM(25), t54407, SITE(34188)); t54407; });
{ double e_28661 = (-5.0);
for (; (e_28661 <= 5.0); (e_28661 = (e_28661 + 1.0))) {
(void)({ const Value t54409 = c2_28636; ({ const Value t54410[] = {({ const Value t54411 = P15_28646; ({ const Value t54412[] = {Value(((e_28661 * w_28643) * 0.19))}; invoke(t54411, NM(108), SITE(34189), t54412, uint32_t(1)); }); }), ({ const Value t54413 = P15_28646; ({ const Value t54414[] = {Value(2.2)}; invoke(t54413, NM(256), SITE(34190), t54414, uint32_t(1)); }); }), Value(1.5), Value(1.5)}; invoke(t54409, NM(44), SITE(34191), t54410, uint32_t(4)); }); });
} }
}
} }
return undefined;
}
// at15 93102
double f3319(double n3_29023, Box* i_29014, Value Q4_29009) { 
return Jmod(({ double t55338 = f3318(num(i_29014->v), n3_29023, Q4_29009); (t55338 + (({ double t55337 = f3318(num(i_29014->v), n3_29023, Q4_29009); (t55337 == f3318((num(i_29014->v) - 1.0), n3_29023, Q4_29009)); }) ? 1.0 : 0.0)); }), n3_29023);
}
// lockAir 94242
Value f3400(Value K_29634) { Globals& G = *now_; 
for (Walk t56589(({ const Value t56590[] = {K_29634}; call(G.seen_3012, undefined, t56590, uint32_t(1)); })); t56589.next();) { Value q2_29635 = t56589.now();
{
Value S37_29636 = ({ const Value t56591[] = {get(K_29634, NM(144), SITE(35563)), q2_29635}; call(G.lockState_2848, undefined, t56591, uint32_t(2)); }); const Value t56592 = K_29634; needObject(t56592); Value f3_29637 = get(t56592, NM(196), SITE(35564)); Value dz_29638 = get(t56592, NM(300), SITE(35565)); Value time_29639 = get(t56592, NM(148), SITE(35566)); Value PX_29640 = get(t56592, NM(311), SITE(35567)); Value PY_29641 = get(t56592, NM(312), SITE(35568)); Value c2_29642 = get(t56592, NM(154), SITE(35569));
{ double i_29645 = 0.0;
for (; ({ double t56594 = i_29645; less(Value(t56594), get(q2_29635, NM(1610), SITE(35570)), 0); }); (i_29645 = (i_29645 + 1.0))) {
{
double d_29646 = std::fabs(num(({ Value t56595 = get(S37_29636, NM(232), SITE(35571)); element(t56595, i_29645); }))); Value p_29647 = ({ Value t56596 = get(S37_29636, NM(236), SITE(35572)); element(t56596, i_29645); }); double a2_29648 = ({ Value t56599 = ({ const Value t56597[] = {Value((d_29646 / 0.12))}; call(G.clamp4_224, undefined, t56597, uint32_t(1)); }); (num(t56599) * num(({ const Value t56598[] = {p_29647, Value(0.01), Value(0.12)}; call(G.ease_227, undefined, t56598, uint32_t(3)); }))); }); Value w_29649 = (truthy(get(q2_29635, NM(109), SITE(35574))) ? Value(0.0) : ({ Value t56600 = get(S37_29636, NM(1616), SITE(35573)); element(t56600, i_29645); }));
if (((a2_29648 < 0.03) && less(w_29649, Value(0.03), 0))) {
continue;
}
{ double X_29650 = (std::ceil(((({ Value t56603 = ({ Value t56602 = get(q2_29635, NM(1609), SITE(35575)); element(t56602, i_29645); }); Jmax(num(t56603), num(get(K_29634, NM(142), SITE(35576)))); }) - 2.0) / 6.0)) * 6.0);
for (; ({ double t56606 = X_29650; (t56606 < (({ Value t56605 = ({ Value t56604 = get(q2_29635, NM(1609), SITE(35577)); element(t56604, (i_29645 + 1.0)); }); Jmin(num(t56605), num(get(K_29634, NM(143), SITE(35578)))); }) + 2.0)); }); (void)(X_29650 = (X_29650 + 6.0))) {
{
if ((({ double t56608 = X_29650; less(Value(t56608), add(({ Value t56607 = get(q2_29635, NM(1609), SITE(35579)); element(t56607, i_29645); }), Value(2.0)), 0); }) || ({ double t56610 = X_29650; (t56610 > (num(({ Value t56609 = get(q2_29635, NM(1609), SITE(35580)); element(t56609, (i_29645 + 1.0)); })) - 2.0)); }))) {
continue;
}
{ double e_29651 = 0.0;
for (; (e_29651 < 3.0); (e_29651 = (e_29651 + 1.0))) {
{
Value u_29652 = ({ double t56613 = (truthy(get(q2_29635, NM(109), SITE(35581))) ? 0.42 : 1.3); double t56614 = e_29651; f60(time_29639, t56613, t56614, Value(3.0), ({ const Value t56612[] = {Value(X_29650), Value(3.0)}; call(G.hash_228, undefined, t56612, uint32_t(2)); })); }); double z_29653 = (36.5 - (6.0 * Jmod(num(({ double t56616 = e_29651; add(Value(t56616), ({ const Value t56615[] = {Value(X_29650), Value(5.0)}; call(G.hash_228, undefined, t56615, uint32_t(2)); })); })), 1.0))); double m3_29654 = (num(f3_29637) / num(add(Value(z_29653), dz_29638))); bool top3_29655 = (double(i32((X_29650 / 6.0)) & i32(1.0)) == 0.0); double h4_29656 = (top3_29655 ? ({ double t56617 = (G.H3_3000 - 0.3); (t56617 - (2.6 * num(u_29652))); }) : (0.2 + (1.8 * num(u_29652))));
(void)({ const Value t56618[] = {K_29634, ({ const Value t56619[] = {Value(({ double t56621 = X_29650; (t56621 + (((num(({ const Value t56620[] = {Value(X_29650), Value(e_29651)}; call(G.hash_228, undefined, t56620, uint32_t(2)); })) - 0.5) * 3.0) * num(u_29652))); })), Value(z_29653)}; call(PX_29640, undefined, t56619, uint32_t(2)); }), ({ const Value t56622[] = {add(f3401(Value(X_29650), K_29634), Value(h4_29656)), Value(z_29653)}; call(PY_29641, undefined, t56622, uint32_t(2)); }), Value(((0.7 + (2.4 * num(u_29652))) * m3_29654)), (truthy(get(q2_29635, NM(109), SITE(35582))) ? listed({Value(226.0), Value(236.0), Value(244.0)}) : listed({Value(214.0), Value(196.0), Value(168.0)})), Value(({ double t56623 = (truthy(get(q2_29635, NM(109), SITE(35583))) ? (0.34 * a2_29648) : (0.42 * num(w_29649))); (t56623 * std::sin((M_PI * Jmin(1.0, ((num(u_29652) * 1.1) + 0.08))))); }))}; call(G.glow3_2428, undefined, t56618, uint32_t(6)); });
}
} }
}
} }
}
} }
if (truthy(get(q2_29635, NM(109), SITE(35584)))) {
{ double k_29657 = 0.0;
for (; ({ double t56625 = k_29657; less(Value(t56625), lengthOf(get(q2_29635, NM(1609), SITE(35585)), SITE(35586)), 0); }); (k_29657 = (k_29657 + 1.0))) {
{
Value l_29658 = (truthy(k_29657) ? ({ Value t56626 = get(S37_29636, NM(236), SITE(35587)); element(t56626, (k_29657 - 1.0)); }) : Value((less(get(q2_29635, NM(109), SITE(35588)), Value(0.0), 1) ? 0.0 : 1.0))); Value r_29659 = (({ double t56628 = k_29657; less(Value(t56628), get(q2_29635, NM(1610), SITE(35591)), 0); }) ? ({ Value t56627 = get(S37_29636, NM(236), SITE(35589)); element(t56627, k_29657); }) : Value((less(get(q2_29635, NM(109), SITE(35590)), Value(0.0), 1) ? 1.0 : 0.0))); double g_29660 = ({ double t56632 = ({ double t56630 = (num(l_29658) - num(r_29659)); (t56630 * Jmin(1.0, (num(({ Value t56629 = get(S37_29636, NM(137), SITE(35592)); element(t56629, k_29657); })) * 4.0))); }); (t56632 * (less(({ Value t56631 = get(S37_29636, NM(137), SITE(35593)); element(t56631, k_29657); }), Value(0.0), 1) ? 1.0 : 0.0)); });
if ((std::fabs(g_29660) < 0.03)) {
continue;
}
Value X_29661 = ({ Value t56633 = get(q2_29635, NM(1609), SITE(35594)); element(t56633, k_29657); }); double dir_29662 = Jsign(g_29660);
if ((less(X_29661, Value((num(get(K_29634, NM(142), SITE(35595))) - 12.0)), 0) || less(X_29661, add(get(K_29634, NM(143), SITE(35596)), Value(12.0)), 1))) {
continue;
}
(void)({ const Value t56634 = c2_29642; invoke(t56634, NM(174), SITE(35597), nullptr, uint32_t(0)); });
{ double e_29663 = 0.0;
for (; (e_29663 < 14.0); (e_29663 = (e_29663 + 1.0))) {
{
const Value t56636 = listOf(f61(time_29639, Value(2.2), Value(e_29663), Value(29.0))); Value u_29664 = element(t56636, 0.0); Value r4_29665 = element(t56636, 1.0); double z_29666 = (29.0 + (8.0 * num(({ const Value t56637[] = {Value(e_29663), Value(7.0)}; call(G.hash_228, undefined, t56637, uint32_t(2)); })))); double h4_29667 = (0.3 + (4.0 * num(({ const Value t56638[] = {Value(1.0)}; call(r4_29665, undefined, t56638, uint32_t(1)); })))); Value x_29668 = add(X_29661, Value((dir_29662 * ((12.0 * num(u_29664)) - 3.0)))); double L3_29669 = (1.6 + (2.0 * num(({ const Value t56639[] = {Value(2.0)}; call(r4_29665, undefined, t56639, uint32_t(1)); }))));
(void)({ const Value t56640 = c2_29642; ({ const Value t56641[] = {({ const Value t56642[] = {x_29668, Value(z_29666)}; call(PX_29640, undefined, t56642, uint32_t(2)); }), ({ const Value t56643[] = {add(f3401(X_29661, K_29634), Value(h4_29667)), Value(z_29666)}; call(PY_29641, undefined, t56643, uint32_t(2)); })}; invoke(t56640, NM(181), SITE(35598), t56641, uint32_t(2)); }); });
(void)({ const Value t56644 = c2_29642; ({ const Value t56645[] = {({ const Value t56646[] = {add(x_29668, Value((dir_29662 * L3_29669))), Value(z_29666)}; call(PX_29640, undefined, t56646, uint32_t(2)); }), ({ const Value t56647[] = {add(f3401(X_29661, K_29634), Value(h4_29667)), Value(z_29666)}; call(PY_29641, undefined, t56647, uint32_t(2)); })}; invoke(t56644, NM(180), SITE(35599), t56645, uint32_t(2)); }); });
}
} }
(void)({ const Value t56651 = ({ const Value t56648 = K_29634; ({ const Value t56649[] = {listed({Value(232.0), Value(240.0), Value(246.0)}), Value((0.5 * num(({ const Value t56650[] = {Value((std::fabs(g_29660) * 3.0))}; call(G.clamp4_224, undefined, t56650, uint32_t(1)); }))))}; invoke(t56648, NM(248), SITE(35600), t56649, uint32_t(2)); }); }); set(c2_29642, NM(173), t56651, SITE(35601)); t56651; });
(void)({ const double t56652 = 1.2; set(c2_29642, NM(177), Value(t56652), SITE(35602)); t56652; });
(void)({ const Value t56653 = c2_29642; invoke(t56653, NM(178), SITE(35603), nullptr, uint32_t(0)); });
}
} }
}
}
}
return undefined;
}
// gateFace 94309
Value f3405(Value B13_29683, double w_29684, double h4_29685, Value inner2_29686) { Globals& G = *now_; 
Value face5_29687 = ({ const Value t56680 = (truthy(inner2_29686) ? listed({Value(214.0), Value(200.0), Value(172.0)}) : listed({Value(168.0), Value(176.0), Value(182.0)})); ({ const Value t56681[] = {Value(function(w3406, "", 1, {}, 2))}; invoke(t56680, NM(16), SITE(35613), t56681, uint32_t(1)); }); }); double x_29688 = ((-w_29684) / 2.0);
for (Walk t56682(listed({Value(0.0), Value(1.0)})); t56682.next();) { Value e_29690 = t56682.now();
{
double y_29691 = ((num(e_29690) * h4_29685) / 2.0);
(void)({ const Value t56683 = B13_29683; ({ const Value t56684[] = {Value(x_29688), Value(y_29691), Value(w_29684), Value((h4_29685 / 2.0)), face5_29687, Value(0.0)}; invoke(t56683, NM(107), SITE(35614), t56684, uint32_t(6)); }); });
for (Walk t56685(listed({Value(0.9), Value(1.5), Value(2.1)})); t56685.next();) { Value r_29692 = t56685.now();
(void)({ const Value t56686 = B13_29683; ({ const Value t56687[] = {Value(x_29688), (truthy(e_29690) ? add(add(Value(y_29691), r_29692), Value(0.2)) : Value((((y_29691 + (h4_29685 / 2.0)) - num(r_29692)) - 0.4))), Value(w_29684), Value(0.14), ({ const Value t56688 = face5_29687; ({ const Value t56689[] = {Value(function(w3407, "", 1, {}, 2))}; invoke(t56688, NM(16), SITE(35615), t56689, uint32_t(1)); }); }), Value(0.0)}; invoke(t56686, NM(107), SITE(35616), t56687, uint32_t(6)); }); });
}
{ double u_29694 = 1.0;
for (; (u_29694 < 6.0); (u_29694 = (u_29694 + 1.0))) {
(void)({ const Value t56691 = B13_29683; ({ const Value t56692[] = {Value(((x_29688 + ((w_29684 * u_29694) / 6.0)) - 0.03)), Value(y_29691), Value(0.06), Value((h4_29685 / 2.0)), ({ const Value t56693 = face5_29687; ({ const Value t56694[] = {Value(function(w3408, "", 1, {}, 2))}; invoke(t56693, NM(16), SITE(35617), t56694, uint32_t(1)); }); }), Value(0.0)}; invoke(t56691, NM(107), SITE(35618), t56692, uint32_t(6)); }); });
} }
(void)({ const Value t56695[] = {B13_29683, Value(x_29688), Value((truthy(e_29690) ? (y_29691 + 0.3) : ((y_29691 + (h4_29685 / 2.0)) - 0.75))), Value(w_29684), Value(0.45)}; call(G.hazard_3018, undefined, t56695, uint32_t(5)); });
(void)({ const Value t56696 = B13_29683; ({ const Value t56697[] = {Value(x_29688), Value((truthy(e_29690) ? y_29691 : ((y_29691 + (h4_29685 / 2.0)) - 0.16))), Value(w_29684), Value(0.16), listed({Value(26.0), Value(28.0), Value(32.0)}), Value(0.0)}; invoke(t56696, NM(107), SITE(35619), t56697, uint32_t(6)); }); });
}
}
return undefined;
}
// paddies2 97108
Value f3487(Value K_30270, Value n3_30271, Value z_30272, Value i0_30273, Value N8_30274, Value x02_30275, Value dx_30276, Value SP_30277, Value Y_30278) { Globals& G = *now_; 
const Value t57978 = K_30270; needObject(t57978); Value c2_30279 = get(t57978, NM(154), SITE(36458)); Value L3_30280 = get(t57978, NM(186), SITE(36459)); Value css12_30281 = get(t57978, NM(248), SITE(36460)); Value mixc17_30282 = get(t57978, NM(249), SITE(36461)); Value world_30283 = get(t57978, NM(144), SITE(36462)); Value land2_30284 = get(t57978, NM(78), SITE(36463)); Value PX_30285 = get(t57978, NM(311), SITE(36464)); Value PY_30286 = get(t57978, NM(312), SITE(36465)); Value tone3_30287 = get(t57978, NM(299), SITE(36466)); Value W9_30288 = element(G.PLOT2_3203, z_30272); Value z2_30289 = ({ Value t57979 = G.ROWS5_3143; element(t57979, add(n3_30271, Value(1.0))); }); Value sd_30290 = get(world_30283, NM(131), SITE(36467)); Value d0_30291 = ({ const Value t57980[] = {K_30270}; call(G.dayOf2_3145, undefined, t57980, uint32_t(1)); }); double dx2_30292 = ({ double t57981 = (num(get(K_30270, NM(1494), SITE(36468))) * num(z2_30289)); (t57981 / num(get(K_30270, NM(196), SITE(36469)))); }); Value bunds_30295 = Value(array()); Value rows4_30296 = Value(object()); double m3_30297 = ({ Value t57982 = get(K_30270, NM(196), SITE(36470)); (num(t57982) / num(add(z2_30289, get(K_30270, NM(300), SITE(36471))))); }); bool white2_30298 = less(get(K_30270, NM(347), SITE(36472)), Value(0.35), 1);
{ Box* i_30303 = box(Value((std::floor(((num(i0_30273) * num(dx_30276)) / num(W9_30288))) - 1.0))); double b_30304 = (std::ceil(((num(add(i0_30273, N8_30274)) * num(dx_30276)) / num(W9_30288))) + 1.0);
for (bool t57983 = false;; t57983 = true) { if (t57983) { i_30303 = box(i_30303->v); (i_30303->v = Value((num(i_30303->v) + 1.0)));
 } if (!less(i_30303->v, Value(b_30304), 2)) break;
{
double X_30306 = (num(({ Value t57984 = i_30303->v; add(t57984, Value((0.1 * num(f3490(9.0, sd_30290, i_30303, n3_30271))))); })) * num(W9_30288)); double xb_30307 = (num(({ Value t57986 = add(i_30303->v, Value(1.0)); add(t57986, Value((0.1 * num(({ const Value t57985[] = {sd_30290, Value(3409.0), add(i_30303->v, Value(1.0)), n3_30271}; call(G.hash_228, undefined, t57985, uint32_t(4)); }))))); })) * num(W9_30288)); Value kind3_30308 = ({ const Value t57987 = world_30283; ({ const Value t57988[] = {Value(((X_30306 + xb_30307) / 2.0)), Value(function(w3491, "", 1, {}, 2))}; invoke(t57987, NM(317), SITE(36473), t57988, uint32_t(2)); }); });
if ((((less(kind3_30308, Value(0.75), 0) || less(f3490(0.0, sd_30290, i_30303, n3_30271), Value(0.9), 1)) || less(({ const Value t57989 = land2_30284; ({ const Value t57990[] = {Value(X_30306), z_30272}; invoke(t57989, NM(321), SITE(36474), t57990, uint32_t(2)); }); }), Value(0.5), 1)) || ({ double t57996 = ({ Value t57995 = ({ const Value t57991 = land2_30284; ({ const Value t57992[] = {Value(((X_30306 + xb_30307) / 2.0)), z_30272}; invoke(t57991, NM(53), SITE(36475), t57992, uint32_t(2)); }); }); (num(t57995) - num(({ const Value t57993 = world_30283; ({ const Value t57994[] = {Value(X_30306)}; invoke(t57993, NM(40), SITE(36476), t57994, uint32_t(1)); }); }))); }); (t57996 > (5.0 + (3.0 * num(f3490(8.0, sd_30290, i_30303, n3_30271))))); }))) {
continue;
}
Value l1_30309 = ({ const Value t57997[] = {Value(X_30306), z_30272}; call(PX_30285, undefined, t57997, uint32_t(2)); }); Value r12_30310 = ({ const Value t57998[] = {Value(xb_30307), z_30272}; call(PX_30285, undefined, t57998, uint32_t(2)); }); Value l2_30311 = ({ const Value t57999[] = {Value(X_30306), z2_30289}; call(PX_30285, undefined, t57999, uint32_t(2)); }); Value r22_30312 = ({ const Value t58000[] = {Value(xb_30307), z2_30289}; call(PX_30285, undefined, t58000, uint32_t(2)); });
if ((less(Value(Jmax(num(r12_30310), num(r22_30312))), get(get(K_30270, NM(107), SITE(36477)), NM(7), SITE(36478)), 0) || less(Value(Jmin(num(l1_30309), num(l2_30311))), get(K_30270, NM(315), SITE(36479)), 1))) {
continue;
}
Value ya_30313 = f3488(X_30306, dx_30276, i0_30273, N8_30274, Y_30278); Value yb_30314 = f3488(xb_30307, dx_30276, i0_30273, N8_30274, Y_30278); Value yc_30315 = f3489(X_30306, PY_30286, land2_30284, n3_30271, K_30270, dx2_30292, z2_30289); Value yd_30316 = f3489(xb_30307, PY_30286, land2_30284, n3_30271, K_30270, dx2_30292, z2_30289);
if ((less(yc_30315, add(ya_30313, Value(0.8)), 0) && less(yd_30316, add(yb_30314, Value(0.8)), 0))) {
continue;
}

const Value t58002 = listOf(({ const Value t58001[] = {add(d0_30291, Value(((num(f3490(1.0, sd_30290, i_30303, n3_30271)) - 0.5) * 16.0)))}; call(G.crop2_3151, undefined, t58001, uint32_t(1)); })); Value k_30319 = element(t58002, 0.0); Value u_30320 = element(t58002, 1.0);
if (less(f3490(7.0, sd_30290, i_30303, n3_30271), Value(0.1), 0)) {
(void)(k_30319 = TX(2245));
}
bool wet7_30321 = ((equal(k_30319, TX(61)) || equal(k_30319, TX(36))) || ((equal(k_30319, TX(2033)) && less(get(get(K_30270, NM(145), SITE(36480)), NM(508), SITE(36481)), Value(0.5), 1)) && less(f3490(2.0, sd_30290, i_30303, n3_30271), Value(0.4), 0)));
(void)f3493(c2_30279, l1_30309, r12_30310, l2_30311, r22_30312, ya_30313, yb_30314, yc_30315, yd_30316);
if ((wet7_30321 && !white2_30298)) {
{
(void)({ const Value t58004 = ({ const Value t58003[] = {K_30270}; call(G.sheen_2460, undefined, t58003, uint32_t(1)); }); set(c2_30279, NM(25), t58004, SITE(36482)); t58004; });
(void)({ const Value t58005 = c2_30279; invoke(t58005, NM(176), SITE(36483), nullptr, uint32_t(0)); });
if (equal(k_30319, TX(36))) {
{
(void)({ const Value t58010 = ({ const Value t58006[] = {({ const Value t58007[] = {z_30272, ({ const Value t58008 = L3_30280; ({ const Value t58009[] = {listed({Value(120.0), Value(144.0), Value(85.0)})}; invoke(t58008, NM(282), SITE(36484), t58009, uint32_t(1)); }); })}; call(tone3_30287, undefined, t58007, uint32_t(2)); }), Value((0.2 + (0.42 * num(u_30320))))}; call(css12_30281, undefined, t58006, uint32_t(2)); }); set(c2_30279, NM(25), t58010, SITE(36485)); t58010; });
(void)({ const Value t58011 = c2_30279; invoke(t58011, NM(176), SITE(36486), nullptr, uint32_t(0)); });
}
}
}
} else {
{
Value q2_30326 = (equal(k_30319, TX(2245)) ? listed({Value(108.0), Value(124.0), Value(80.0)}) : (equal(k_30319, TX(43)) ? ({ const Value t58012[] = {({ const Value t58013[] = {listed({Value(135.0), Value(159.0), Value(94.0)}), listed({Value(98.0), Value(122.0), Value(69.0)}), ({ const Value t58014[] = {u_30320, Value(0.0), Value(0.5)}; call(G.ease_227, undefined, t58014, uint32_t(3)); })}; call(mixc17_30282, undefined, t58013, uint32_t(3)); }), listed({Value(143.0), Value(154.0), Value(92.0)}), Value(({ double t58016 = (num(({ const Value t58015[] = {u_30320, Value(0.7), Value(1.0)}; call(G.ease_227, undefined, t58015, uint32_t(3)); })) * 0.7); (t58016 + (num(f3490(3.0, sd_30290, i_30303, n3_30271)) * 0.12)); }))}; call(mixc17_30282, undefined, t58012, uint32_t(3)); }) : (equal(k_30319, TX(2032)) ? ({ const Value t58017[] = {listed({Value(157.0), Value(161.0), Value(96.0)}), listed({Value(212.0), Value(172.0), Value(78.0)}), ({ const Value t58018[] = {add(u_30320, Value((0.3 * (num(f3490(3.0, sd_30290, i_30303, n3_30271)) - 0.5)))), Value(0.1), Value(0.6)}; call(G.ease_227, undefined, t58018, uint32_t(3)); })}; call(mixc17_30282, undefined, t58017, uint32_t(3)); }) : ({ const Value t58019[] = {listed({Value(156.0), Value(142.0), Value(98.0)}), listed({Value(128.0), Value(118.0), Value(88.0)}), f3490(4.0, sd_30290, i_30303, n3_30271)}; call(mixc17_30282, undefined, t58019, uint32_t(3)); }))));
(void)({ const Value t58026 = ({ const Value t58020[] = {({ const Value t58021[] = {z_30272, ({ const Value t58022 = K_30270; ({ const Value t58023[] = {({ const Value t58024 = L3_30280; ({ const Value t58025[] = {q2_30326}; invoke(t58024, NM(282), SITE(36487), t58025, uint32_t(1)); }); }), Value(1.0)}; invoke(t58022, NM(296), SITE(36488), t58023, uint32_t(2)); }); })}; call(tone3_30287, undefined, t58021, uint32_t(2)); })}; call(css12_30281, undefined, t58020, uint32_t(1)); }); set(c2_30279, NM(25), t58026, SITE(36489)); t58026; });
(void)({ const Value t58027 = c2_30279; invoke(t58027, NM(176), SITE(36490), nullptr, uint32_t(0)); });
}
}
if (((less(z_30272, Value(260.0), 2) && less(get(L3_30280, NM(278), SITE(36491)), Value(0.05), 1)) && !white2_30298)) {
{
Value e1_30327 = ({ const Value t58028[] = {Value(Jround(({ double t58029 = (num(r22_30312) - num(l2_30311)); (t58029 / (equal(k_30319, TX(36)) ? 6.0 : 8.0)); }))), Value(3.0), Value(40.0)}; call(G.clamp4_224, undefined, t58028, uint32_t(3)); }); Value G17_30328 = ({ const Value t58031 = rows4_30296; const Value t58032 = k_30319; Value t58030 = element(t58031, t58032); if (!truthy(t58030)) { t58030 = made(SHAPE(545), {({ Value t58033 = made(SHAPE(546), {listed({Value(84.0), Value(128.0), Value(48.0)}), listed({Value(118.0), Value(104.0), Value(70.0)}), listed({Value(168.0), Value(126.0), Value(50.0)}), listed({Value(79.0), Value(99.0), Value(56.0)}), listed({Value(85.0), Value(101.0), Value(62.0)}), listed({Value(116.0), Value(110.0), Value(88.0)})}); element(t58033, k_30319); }), Value(array())}); put(t58031, t58032, t58030); } t58030; });
if (!equal(k_30319, TX(61))) {
{ double e_30329 = 1.0;
for (; less(Value(e_30329), e1_30327, 0); (e_30329 = (e_30329 + 1.0))) {
(void)({ const Value t58035 = get(G17_30328, NM(198), SITE(36492)); ({ const Value t58036[] = {listed({f3492((e_30329 / num(e1_30327)), 0.04, l1_30309, r12_30310, l2_30311, r22_30312, ya_30313, yb_30314, yc_30315, yd_30316), f3492(({ double t58037 = (e_30329 / num(e1_30327)); (t58037 + (0.004 * (num(f3490(6.0, sd_30290, i_30303, n3_30271)) - 0.5))); }), 0.97, l1_30309, r12_30310, l2_30311, r22_30312, ya_30313, yb_30314, yc_30315, yd_30316)})}; invoke(t58035, NM(2), SITE(36493), t58036, uint32_t(1)); }); });
} }
}
}
}
(void)({ const Value t58038 = bunds_30295; ({ const Value t58039[] = {listed({f3492(0.0, 0.0, l1_30309, r12_30310, l2_30311, r22_30312, ya_30313, yb_30314, yc_30315, yd_30316), f3492(0.0, 1.0, l1_30309, r12_30310, l2_30311, r22_30312, ya_30313, yb_30314, yc_30315, yd_30316)}), listed({f3492(0.0, 1.0, l1_30309, r12_30310, l2_30311, r22_30312, ya_30313, yb_30314, yc_30315, yd_30316), f3492(1.0, 1.0, l1_30309, r12_30310, l2_30311, r22_30312, ya_30313, yb_30314, yc_30315, yd_30316)})}; invoke(t58038, NM(2), SITE(36494), t58039, uint32_t(2)); }); });
}
} }
for (Keys t58040(rows4_30296); t58040.next();) { Value k_30330 = t58040.now();
{
Value q2_30331 = element(rows4_30296, k_30330);
(void)({ const Value t58041 = c2_30279; invoke(t58041, NM(174), SITE(36495), nullptr, uint32_t(0)); });
for (Walk t58042(get(q2_30331, NM(198), SITE(36496))); t58042.next();) { const Value t58043 = listOf(t58042.now()); Value a2_30332 = element(t58043, 0.0); Value b_30333 = element(t58043, 1.0);
{
(void)({ const Value t58044 = c2_30279; ({ const Value t58045[] = {element(a2_30332, 0.0), element(a2_30332, 1.0)}; invoke(t58044, NM(181), SITE(36497), t58045, uint32_t(2)); }); });
(void)({ const Value t58046 = c2_30279; ({ const Value t58047[] = {element(b_30333, 0.0), element(b_30333, 1.0)}; invoke(t58046, NM(180), SITE(36498), t58047, uint32_t(2)); }); });
}
}
if (equal(k_30330, TX(36))) {
(void)({ const Value t58048 = c2_30279; ({ const Value t58049[] = {listed({Value(1.3), Value(2.4)})}; invoke(t58048, NM(1153), SITE(36499), t58049, uint32_t(1)); }); });
}
if (equal(k_30330, TX(2033))) {
(void)({ const Value t58050 = c2_30279; ({ const Value t58051[] = {listed({Value(1.6), Value(1.8)})}; invoke(t58050, NM(1153), SITE(36500), t58051, uint32_t(1)); }); });
}
(void)({ const Value t58055 = ({ const Value t58052[] = {({ const Value t58053 = L3_30280; ({ const Value t58054[] = {get(q2_30331, NM(581), SITE(36501))}; invoke(t58053, NM(282), SITE(36502), t58054, uint32_t(1)); }); }), Value((equal(k_30330, TX(36)) ? 0.8 : 0.28))}; call(css12_30281, undefined, t58052, uint32_t(2)); }); set(c2_30279, NM(173), t58055, SITE(36503)); t58055; });
(void)({ const double t58056 = (equal(k_30330, TX(36)) ? 1.1 : 0.7); set(c2_30279, NM(177), Value(t58056), SITE(36504)); t58056; });
(void)({ const Value t58057 = c2_30279; invoke(t58057, NM(178), SITE(36505), nullptr, uint32_t(0)); });
(void)({ const Value t58058 = c2_30279; ({ const Value t58059[] = {Value(array())}; invoke(t58058, NM(1153), SITE(36506), t58059, uint32_t(1)); }); });
}
}
(void)({ const Value t58060 = c2_30279; invoke(t58060, NM(174), SITE(36507), nullptr, uint32_t(0)); });
for (Walk t58061(bunds_30295); t58061.next();) { const Value t58062 = listOf(t58061.now()); Value a2_30334 = element(t58062, 0.0); Value b_30335 = element(t58062, 1.0);
{
(void)({ const Value t58063 = c2_30279; ({ const Value t58064[] = {element(a2_30334, 0.0), element(a2_30334, 1.0)}; invoke(t58063, NM(181), SITE(36508), t58064, uint32_t(2)); }); });
(void)({ const Value t58065 = c2_30279; ({ const Value t58066[] = {element(b_30335, 0.0), element(b_30335, 1.0)}; invoke(t58065, NM(180), SITE(36509), t58066, uint32_t(2)); }); });
}
}
(void)({ const Value t58074 = ({ const Value t58067[] = {({ const Value t58068[] = {({ const Value t58069[] = {z_30272, ({ const Value t58070 = K_30270; ({ const Value t58071[] = {({ const Value t58072 = L3_30280; ({ const Value t58073[] = {listed({Value(113.0), Value(125.0), Value(79.0)})}; invoke(t58072, NM(282), SITE(36510), t58073, uint32_t(1)); }); }), Value(1.0)}; invoke(t58070, NM(296), SITE(36511), t58071, uint32_t(2)); }); })}; call(tone3_30287, undefined, t58069, uint32_t(2)); }), get(L3_30280, NM(78), SITE(36512)), Value(0.2)}; call(mixc17_30282, undefined, t58068, uint32_t(3)); }), Value(0.95)}; call(css12_30281, undefined, t58067, uint32_t(2)); }); set(c2_30279, NM(173), t58074, SITE(36513)); t58074; });
(void)({ const Value t58076 = ({ const Value t58075[] = {Value((0.42 * m3_30297)), Value(0.8), Value(3.0)}; call(G.clamp4_224, undefined, t58075, uint32_t(3)); }); set(c2_30279, NM(177), t58076, SITE(36514)); t58076; });
(void)({ const Value t58077 = c2_30279; invoke(t58077, NM(178), SITE(36515), nullptr, uint32_t(0)); });
return undefined;
}
// r 97906
Value f3559(double n3_30911, Value s2_30889) { Globals& G = *now_; 
return ({ const Value t59423[] = {s2_30889, Value(n3_30911), Value(31.0)}; call(G.hash_228, undefined, t59423, uint32_t(3)); });
}
// flats_ 97964
Value f3565(Value K_30941, Value P15_30942, Value a2_30943, Value w_30944, Value s2_30945, Value X_30946, Value fl_30947, Value Z6_30948) { Globals& G = *now_; if (missing(Z6_30948)) Z6_30948 = Value(G.FZ_3210); 
const Value t59428 = K_30941; needObject(t59428); Value L3_30949 = get(t59428, NM(186), SITE(37239)); Value f3_30950 = ({ const Value t59429[] = {K_30941}; call(G.near6_2424, undefined, t59429, uint32_t(1)); }); double h4_30952 = 2.95; double g_30953 = 3.6; double top3_30954 = (g_30953 + (num(fl_30947) * h4_30952)); Value ti_30955 = ({ Value t59430 = listed({listed({Value(204.0), Value(192.0), Value(170.0)}), listed({Value(188.0), Value(172.0), Value(156.0)}), listed({Value(214.0), Value(212.0), Value(204.0)}), listed({Value(172.0), Value(150.0), Value(130.0)}), listed({Value(196.0), Value(200.0), Value(200.0)})}); element(t59430, double(i32((num(f3566(1.0, s2_30945)) * 5.0)) | i32(0.0))); }); double n3_30956 = Jmax(2.0, double(i32((num(w_30944) / 3.4)) | i32(0.0))); bool fine_30957 = ((less(get(get(K_30941, NM(145), SITE(37240)), NM(128), SITE(37241)), Value(0.05), 0) && less(get(L3_30949, NM(278), SITE(37242)), Value(0.4), 1)) && less(({ const Value t59431[] = {K_30941}; call(G.hourOf_3146, undefined, t59431, uint32_t(1)); }), Value(15.5), 0));
(void)({ const Value t59432[] = {K_30941, P15_30942, X_30946, a2_30943, w_30944, Value(top3_30954), Z6_30948, Value(11.0), ({ const Value t59433[] = {({ const Value t59434 = ti_30955; ({ const Value t59435[] = {Value(function(w3567, "", 1, {}, 2))}; invoke(t59434, NM(16), SITE(37243), t59435, uint32_t(1)); }); })}; call(f3_30950, undefined, t59433, uint32_t(1)); })}; call(G.flank2_3218, undefined, t59432, uint32_t(9)); });
(void)({ const Value t59436 = P15_30942; ({ const Value t59437[] = {a2_30943, Value(0.0), w_30944, Value(top3_30954), ({ const Value t59438[] = {ti_30955}; call(f3_30950, undefined, t59438, uint32_t(1)); })}; invoke(t59436, NM(107), SITE(37244), t59437, uint32_t(5)); }); });
(void)({ const Value t59439[] = {K_30941, P15_30942, add(a2_30943, Value(0.2)), Value(g_30953), Value((num(w_30944) - 0.4)), Value((num(fl_30947) * h4_30952)), Value((n3_30956 * 2.0)), fl_30947, s2_30945, made(SHAPE(557), {Value(0.82), Value(0.62), Value(0.55)})}; call(G.panes4_3164, undefined, t59439, uint32_t(10)); });
Value rail3_30958 = ({ const Value t59440[] = {({ const Value t59441 = ti_30955; ({ const Value t59442[] = {Value(function(w3568, "", 1, {}, 2))}; invoke(t59441, NM(16), SITE(37245), t59442, uint32_t(1)); }); })}; call(f3_30950, undefined, t59440, uint32_t(1)); });
{ double e_30962 = 0.0;
for (; less(Value(e_30962), fl_30947, 0); (e_30962 = (e_30962 + 1.0))) {
{
(void)({ const Value t59444 = P15_30942; ({ const Value t59445[] = {add(a2_30943, Value(0.1)), Value(((g_30953 + (e_30962 * h4_30952)) + 0.08)), Value((num(w_30944) - 0.2)), Value(0.92), rail3_30958, Value(false)}; invoke(t59444, NM(107), SITE(37246), t59445, uint32_t(6)); }); });
if (less(get(P15_30942, NM(250), SITE(37247)), Value(5.0), 1)) {
{ double k_30963 = 0.0;
for (; (k_30963 < n3_30956); (k_30963 = (k_30963 + 1.0))) {
{
Value v_30964 = ({ const Value t59447[] = {s2_30945, Value(e_30962), Value((k_30963 + 9.0))}; call(G.hash_228, undefined, t59447, uint32_t(3)); });
if ((fine_30957 && less(v_30964, Value(0.22), 0))) {
(void)({ const Value t59448 = P15_30942; ({ const Value t59449[] = {({ Value t59450 = add(a2_30943, Value(0.4)); add(t59450, Value(((k_30963 * num(w_30944)) / n3_30956))); }), Value(((g_30953 + (e_30962 * h4_30952)) + 0.2)), Value(((num(w_30944) / n3_30956) * 0.5)), Value(0.9), ({ const Value t59451[] = {({ const Value t59452[] = {listed({listed({Value(232.0), Value(206.0), Value(206.0)}), listed({Value(206.0), Value(218.0), Value(232.0)}), listed({Value(240.0), Value(238.0), Value(230.0)}), listed({Value(214.0), Value(196.0), Value(160.0)})}), Value((num(v_30964) * 4.5))}; call(G.pickOf3_3212, undefined, t59452, uint32_t(2)); })}; call(f3_30950, undefined, t59451, uint32_t(1)); }), Value(false)}; invoke(t59448, NM(107), SITE(37248), t59449, uint32_t(6)); }); });
} else {
if (less(v_30964, Value(0.8), 1)) {
(void)({ const Value t59453 = P15_30942; ({ const Value t59454[] = {({ Value t59455 = add(a2_30943, Value(0.3)); add(t59455, Value((((k_30963 + 0.6) * num(w_30944)) / n3_30956))); }), Value(((g_30953 + (e_30962 * h4_30952)) + 1.02)), Value(0.7), Value(0.5), ({ const Value t59456[] = {listed({Value(216.0), Value(216.0), Value(210.0)})}; call(f3_30950, undefined, t59456, uint32_t(1)); }), Value(false)}; invoke(t59453, NM(107), SITE(37249), t59454, uint32_t(6)); }); });
}
}
}
} }
}
}
} }
(void)({ const Value t59457 = P15_30942; ({ const Value t59458[] = {({ const Value t59461 = ({ const Value t59459 = global(NM(169), SITE(37250)); ({ const Value t59460[] = {made(SHAPE(12), {Value((n3_30956 + 1.0))}), Value(function(w3569, "", 2, {a2_30943, w_30944, Value(n3_30956), Value(g_30953), Value(top3_30954)}, 2))}; invoke(t59459, NM(125), SITE(37251), t59460, uint32_t(2)); }); }); ({ const Value t59462[] = {({ const Value t59463 = global(NM(169), SITE(37252)); ({ const Value t59464[] = {made(SHAPE(12), {fl_30947}), Value(function(w3570, "", 2, {a2_30943, Value(g_30953), Value(h4_30952), w_30944}, 2))}; invoke(t59463, NM(125), SITE(37253), t59464, uint32_t(2)); }); })}; invoke(t59461, NM(402), SITE(37254), t59462, uint32_t(1)); }); }), ({ const Value t59465[] = {K_30941, Value(0.22)}; call(G.shade7_3165, undefined, t59465, uint32_t(2)); }), Value(0.7)}; invoke(t59457, NM(261), SITE(37255), t59458, uint32_t(3)); }); });
(void)({ const Value t59466 = P15_30942; ({ const Value t59467[] = {Value((num(a2_30943) - 0.05)), Value(top3_30954), add(w_30944, Value(0.1)), Value(0.5), ({ const Value t59468[] = {({ const Value t59469 = ti_30955; ({ const Value t59470[] = {Value(function(w3571, "", 1, {}, 2))}; invoke(t59469, NM(16), SITE(37256), t59470, uint32_t(1)); }); })}; call(f3_30950, undefined, t59468, uint32_t(1)); })}; invoke(t59466, NM(107), SITE(37257), t59467, uint32_t(5)); }); });
if (less(f3566(2.0, s2_30945), Value(0.5), 0)) {
(void)({ const Value t59471 = P15_30942; ({ const Value t59472[] = {add(a2_30943, Value((num(w_30944) * 0.3))), Value((top3_30954 + 0.5)), Value(2.6), Value(2.1), ({ const Value t59473[] = {listed({Value(190.0), Value(192.0), Value(188.0)})}; call(f3_30950, undefined, t59473, uint32_t(1)); })}; invoke(t59471, NM(107), SITE(37258), t59472, uint32_t(5)); }); });
}
if (less(f3566(3.0, s2_30945), Value(0.5), 0)) {
{
(void)({ Value t59474 = add(a2_30943, Value(0.2)); double t59475 = (num(w_30944) * 0.5); f3549(K_30941, P15_30942, t59474, t59475, g_30953, add(s2_30945, Value(5.0)), X_30946, undefined); });
(void)({ const Value t59476 = P15_30942; ({ const Value t59477[] = {add(a2_30943, Value((num(w_30944) * 0.56))), Value(0.0), Value((num(w_30944) * 0.4)), Value((g_30953 - 0.6)), ({ const Value t59478 = K_30941; ({ const Value t59479[] = {({ const Value t59480 = K_30941; ({ const Value t59481[] = {({ const Value t59482 = L3_30949; ({ const Value t59483[] = {listed({Value(110.0), Value(104.0), Value(96.0)})}; invoke(t59482, NM(282), SITE(37259), t59483, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.7 * num(({ const Value t59484[] = {K_30941}; call(G.eve3_3157, undefined, t59484, uint32_t(1)); }))))}; invoke(t59480, NM(249), SITE(37260), t59481, uint32_t(3)); }); })}; invoke(t59478, NM(248), SITE(37261), t59479, uint32_t(1)); }); })}; invoke(t59476, NM(107), SITE(37262), t59477, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t59485 = P15_30942; ({ const Value t59486[] = {add(a2_30943, Value(0.2)), Value(0.0), Value((num(w_30944) - 0.4)), Value((g_30953 - 0.3)), ({ const Value t59487[] = {({ const Value t59488 = ti_30955; ({ const Value t59489[] = {Value(function(w3572, "", 1, {}, 2))}; invoke(t59488, NM(16), SITE(37263), t59489, uint32_t(1)); }); })}; call(f3_30950, undefined, t59487, uint32_t(1)); })}; invoke(t59485, NM(107), SITE(37264), t59486, uint32_t(5)); }); });
(void)({ const Value t59490 = P15_30942; ({ const Value t59491[] = {add(a2_30943, Value((num(w_30944) * 0.4))), Value(0.0), Value((num(w_30944) * 0.2)), Value(2.5), ({ const Value t59492 = K_30941; ({ const Value t59493[] = {({ const Value t59494 = K_30941; ({ const Value t59495[] = {({ const Value t59496 = L3_30949; ({ const Value t59497[] = {listed({Value(110.0), Value(116.0), Value(118.0)})}; invoke(t59496, NM(282), SITE(37265), t59497, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(196.0)}), Value((0.85 * num(({ const Value t59498[] = {K_30941}; call(G.eve3_3157, undefined, t59498, uint32_t(1)); }))))}; invoke(t59494, NM(249), SITE(37266), t59495, uint32_t(3)); }); })}; invoke(t59492, NM(248), SITE(37267), t59493, uint32_t(1)); }); })}; invoke(t59490, NM(107), SITE(37268), t59491, uint32_t(5)); }); });
{ double e_30971 = 0.0;
for (; (e_30971 < 3.0); (e_30971 = (e_30971 + 1.0))) {
(void)({ const Value t59500 = P15_30942; ({ const Value t59501[] = {({ const Value t59502[] = {Value(({ double t59503 = (num(s2_30945) * 3.0); (t59503 + e_30971); })), add(a2_30943, Value((num(w_30944) * (0.1 + (0.12 * e_30971))))), Value(0.5), Value(0.7), Value(0.5), Value(9.0), Value(0.3)}; call(G.blob2_2441, undefined, t59502, uint32_t(7)); }), ({ const Value t59504[] = {listed({Value(91.0), Value(108.0), Value(69.0)})}; call(f3_30950, undefined, t59504, uint32_t(1)); }), Value(false)}; invoke(t59500, NM(260), SITE(37269), t59501, uint32_t(3)); }); });
} }
}
}
return undefined;
}
Value w3565(const Call& c) { (void)c;  return Value(f3565(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// function 98882
Value w3668(const Call& c) { Globals& G = *now_; (void)c;     Value K2_31586 = c[0]; Value P15_31587 = c[1]; Value r_31588 = c[2]; Value i_31589 = c[3]; Value G17_31590 = c[4]; Value X_31591 = c[5]; 
double n3_31592 = std::fabs(num(i_31589));
if (less(({ const Value t61100[] = {Value(1.0)}; call(r_31588, undefined, t61100, uint32_t(1)); }), Value(0.09), 0)) {
{
(void)({ const Value t61101[] = {K2_31586, P15_31587, Value((num(G17_31590) * 0.4)), Value(7.0), TX(2335), ({ const Value t61102[] = {Value(n3_31592), Value(6.0)}; call(G.mod2_3211, undefined, t61102, uint32_t(2)); })}; call(G.grow2_3198, undefined, t61101, uint32_t(6)); });
(void)({ const Value t61103[] = {K2_31586, P15_31587, Value((num(G17_31590) * 0.78)), Value(2.0)}; call(G.lantern_3258, undefined, t61103, uint32_t(4)); });
(void)({ const Value t61104 = P15_31587; ({ const Value t61105[] = {({ Arr* t61106 = array(3); t61106->push(listed({listed({Value(0.0), Value(0.5)}), listed({G17_31590, Value(0.5)})})); t61106->push(listed({listed({Value(0.0), Value(1.0)}), listed({G17_31590, Value(1.0)})})); spread(t61106, ({ const Value t61107 = global(NM(169), SITE(38034)); ({ const Value t61108[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w3669, "", 2, {G17_31590}, 2))}; invoke(t61107, NM(125), SITE(38035), t61108, uint32_t(2)); }); })); Value{t61106}; }), ({ const Value t61110 = ({ const Value t61109[] = {K2_31586}; call(G.near6_2424, undefined, t61109, uint32_t(1)); }); ({ const Value t61111[] = {listed({Value(170.0), Value(144.0), Value(100.0)})}; call(t61110, undefined, t61111, uint32_t(1)); }); }), Value(1.3)}; invoke(t61104, NM(261), SITE(38036), t61105, uint32_t(3)); }); });
}
} else {
if (less(({ const Value t61112[] = {Value(1.0)}; call(r_31588, undefined, t61112, uint32_t(1)); }), Value(0.2), 0)) {
(void)({ const Value t61113[] = {K2_31586, P15_31587, Value(0.6), Value((num(G17_31590) - 1.4)), Value(n3_31592)}; call(G.storehouse_3263, undefined, t61113, uint32_t(5)); });
} else {
(void)f3662(K2_31586, P15_31587, 0.2, (num(G17_31590) - 0.5), n3_31592, X_31591);
}
}
return undefined;
}
// function 99578
Value w3714(const Call& c) { (void)c;   const Value a2_32022 = c.fn->held_()[0];  Value e_32026 = c[0]; 
return listed({listed({add(a2_32022, Value(10.0)), Value((0.7 + (truthy(double(i32(num(e_32026)) & i32(1.0))) ? 0.0 : 9.0)))}), listed({add(a2_32022, Value(15.0)), Value((0.7 + (truthy(double(i32(num(e_32026)) & i32(1.0))) ? 9.0 : 0.0)))})});
}
// run9 100692
Value f3737(Value X_32174, double z_32175, double h4_32176, double w_32177, Value q2_32178, double a2_32179, Value PX_32162, double len2_32170, Value K_32158, Value PY_32163, Value c2_32159, Value css12_32161, Value f3_32165, Value dz_32166, Value world_32164) { 
Value x02_32180 = ({ const Value t62915[] = {Value((num(X_32174) - len2_32170)), Value(z_32175)}; call(PX_32162, undefined, t62915, uint32_t(2)); }); Value x12_32181 = ({ const Value t62916[] = {add(X_32174, Value(len2_32170)), Value(z_32175)}; call(PX_32162, undefined, t62916, uint32_t(2)); });
if ((less(x12_32181, get(get(K_32158, NM(107), SITE(38903)), NM(7), SITE(38904)), 0) || less(x02_32180, get(K_32158, NM(315), SITE(38905)), 1))) {
return undefined;
}
Value y02_32182 = ({ const Value t62917[] = {add(f3736(Value((num(X_32174) - len2_32170)), world_32164), Value(h4_32176)), Value(z_32175)}; call(PY_32163, undefined, t62917, uint32_t(2)); }); Value y12_32183 = ({ const Value t62918[] = {add(f3736(add(X_32174, Value(len2_32170)), world_32164), Value(h4_32176)), Value(z_32175)}; call(PY_32163, undefined, t62918, uint32_t(2)); }); Value g_32184 = ({ const Value t62919 = c2_32159; ({ const Value t62920[] = {x02_32180, Value(0.0), x12_32181, Value(0.0)}; invoke(t62919, NM(280), SITE(38906), t62920, uint32_t(4)); }); });
(void)({ const Value t62921 = g_32184; ({ const Value t62922[] = {Value(0.0), ({ const Value t62923[] = {q2_32178, Value(0.0)}; call(css12_32161, undefined, t62923, uint32_t(2)); })}; invoke(t62921, NM(43), SITE(38907), t62922, uint32_t(2)); }); });
(void)({ const Value t62924 = g_32184; ({ const Value t62925[] = {Value(0.5), ({ const Value t62926[] = {q2_32178, Value(a2_32179)}; call(css12_32161, undefined, t62926, uint32_t(2)); })}; invoke(t62924, NM(43), SITE(38908), t62925, uint32_t(2)); }); });
(void)({ const Value t62927 = g_32184; ({ const Value t62928[] = {Value(1.0), ({ const Value t62929[] = {q2_32178, Value(0.0)}; call(css12_32161, undefined, t62929, uint32_t(2)); })}; invoke(t62927, NM(43), SITE(38909), t62928, uint32_t(2)); }); });
(void)({ const Value t62930 = c2_32159; invoke(t62930, NM(174), SITE(38910), nullptr, uint32_t(0)); });
(void)({ const Value t62931 = c2_32159; ({ const Value t62932[] = {x02_32180, y02_32182}; invoke(t62931, NM(181), SITE(38911), t62932, uint32_t(2)); }); });
(void)({ const Value t62933 = c2_32159; ({ const Value t62934[] = {x12_32181, y12_32183}; invoke(t62933, NM(180), SITE(38912), t62934, uint32_t(2)); }); });
(void)({ const Value t62935 = g_32184; set(c2_32159, NM(173), t62935, SITE(38913)); t62935; });
(void)({ const double t62937 = ({ double t62936 = (w_32177 * num(f3_32165)); (t62936 / num(add(Value(z_32175), dz_32166))); }); set(c2_32159, NM(177), Value(t62937), SITE(38914)); t62937; });
(void)({ const Value t62938 = c2_32159; invoke(t62938, NM(178), SITE(38915), nullptr, uint32_t(0)); });
return undefined;
}
// leaf4 103521
Value f3754(Value q2_32367) { 
return ({ const Value t63313 = ({ const Value t63310 = ({ const Value t63308 = q2_32367; !truthy(t63308) ? t63308 : Value(({ Value t63307 = element(q2_32367, 1.0); less(t63307, Value((num(element(q2_32367, 0.0)) * 1.12)), 1); })); }); !truthy(t63310) ? t63310 : Value(({ Value t63309 = element(q2_32367, 1.0); less(t63309, Value((num(element(q2_32367, 2.0)) * 1.3)), 1); })); }); !truthy(t63313) ? t63313 : Value(less(({ Value t63312 = ({ Value t63311 = element(q2_32367, 0.0); add(t63311, element(q2_32367, 1.0)); }); add(t63312, element(q2_32367, 2.0)); }), Value(330.0), 0)); });
}
// vines2 103665
Value f3778(Value sc_32514, Value X_32515, Value z_32516, Value side7_32517) { Globals& G = *now_; 
Value w_32518 = get(sc_32514, NM(4), SITE(39170));
if ((!equal(get(get(w_32518, NM(78), SITE(39171)), NM(49), SITE(39172)), TX(35)) || less(z_32516, Value(260.0), 0))) {
return null;
}
Value n3_32519 = ({ const Value t63477[] = {z_32516}; call(G.rowOf2_3401, undefined, t63477, uint32_t(1)); }); Value Q4_32520 = element(G.Z4_3396, n3_32519); Value W9_32521 = element(G.PANEL2_3408, Q4_32520);
if (!truthy(W9_32521)) {
return null;
}
double i_32522 = std::floor((num(X_32515) / num(W9_32521))); double k_32523 = (i_32522 + (less(side7_32517, Value(0.0), 1) ? G.OTHER_3397 : 0.0)); Value R4_32525 = ({ const Value t63478 = w_32518; ({ const Value t63479[] = {Value(({ double t63480 = (i_32522 * num(W9_32521)); (t63480 + (num(W9_32521) / 2.0)); })), Value(function(w3780, "", 1, {}, 2))}; invoke(t63478, NM(317), SITE(39173), t63479, uint32_t(2)); }); });
if (((!truthy(R4_32525) || ({ Value t63481 = f3779(0.0, w_32518, k_32523, n3_32519); less(t63481, Value((equal(Q4_32520, Value(480.0)) ? 0.4 : 0.9)), 1); })) || less(X_32515, Value(({ double t63482 = (i_32522 * num(W9_32521)); (t63482 + (num(W9_32521) * (0.82 + (0.18 * num(f3779(1.0, w_32518, k_32523, n3_32519)))))); })), 1))) {
return null;
}
double v_32526 = ({ double t63484 = (num(Q4_32520) - num(z_32516)); (t63484 / (num(Q4_32520) - num(({ Value t63483 = G.Z4_3396; element(t63483, add(n3_32519, Value(1.0))); })))); });
if ((equal(Q4_32520, Value(480.0)) ? ((v_32526 < 0.1) || (v_32526 > 0.6)) : (v_32526 < (0.1 + (0.22 * num(f3779(2.0, w_32518, k_32523, n3_32519))))))) {
return null;
}
return made(SHAPE(594), {({ const Value t63488 = f766(({ const Value t63486 = ({ const Value t63485[] = {get(sc_32514, NM(348), SITE(39174))}; call(G.VINES_501, undefined, t63485, uint32_t(1)); }); ({ const Value t63487[] = {Value(double(i32((num(f3779(3.0, w_32518, k_32523, n3_32519)) * 3.0)) | i32(0.0)))}; call(t63486, undefined, t63487, uint32_t(1)); }); }), undefined); ({ const Value t63489[] = {Value(function(w3781, "", 1, {}, 2))}; invoke(t63488, NM(16), SITE(39175), t63489, uint32_t(1)); }); }), Value(1.0), Value((num(W9_32521) / 26.0)), Value(1.0), add(Value((((k_32523 + 50000.0) * 64.0) + 13.0)), n3_32519), Value((i_32522 * num(W9_32521))), Value(({ double t63490 = (i_32522 * num(W9_32521)); (t63490 + (num(W9_32521) * (0.82 + (0.18 * num(f3779(1.0, w_32518, k_32523, n3_32519)))))); }))});
}
// function 103674
Value w3781(const Call& c) { (void)c;     Value v2_32529 = c[0]; 
return Value((num(v2_32529) * 1.14));
}
// function 104057
Value w3837(const Call& c) { (void)c;   const double X_33070 = num(c.fn->held_()[0]);  Value q2_33086 = c[0]; 
return Value((less(Value(X_33070), get(q2_33086, NM(77), SITE(39720)), 1) && less(Value(X_33070), get(q2_33086, NM(75), SITE(39721)), 0)));
}
// function 104409
Value w3885(const Call& c) { (void)c;   const Value l_33455 = c.fn->held_()[0]; const Value A3_33454 = c.fn->held_()[1]; const Value i_33456 = c.fn->held_()[2]; const Value N8_33369 = c.fn->held_()[3];  Value v_33457 = c[0]; Value j_33458 = c[1]; 
return ((less(j_33458, Value(4.0), 0) || less(j_33458, Value((num(lengthOf(l_33455, SITE(40173))) - 4.0)), 3)) ? v_33457 : Value(f3882(A3_33454, i_33456, j_33458, N8_33369)));
}
// function 104481
Value w3906(const Call& c) { (void)c;     Value e_33539 = c[0]; 
return Value((truthy(get(get(e_33539, NM(1016), SITE(40349)), NM(1633), SITE(40350))) ? 0.75 : 0.25));
}
// function 104542
Value w3927(const Call& c) { (void)c;     Value e_33585 = c[0]; 
return Value(Jmax(0.004, num(get(get(e_33585, NM(1016), SITE(40426)), NM(152), SITE(40427)))));
}
// function 105896
Value w4022(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_34280 = c.fn->held_()[0]; const double t2_34281 = num(c.fn->held_()[1]);  Value z2_34282 = c[0]; Value j2_34283 = c[1]; 
return ({ const Value t66320[] = {z2_34282, element(r4_34280, j2_34283), Value(t2_34281)}; call(G.mix3_225, undefined, t66320, uint32_t(3)); });
}
// P32 111465
Value f4258(Value t_36017, Value w2_36018, Value y2_36019, double xs_35989, Value z_35990) { 
return listed({Value((xs_35989 + (num(w2_36018) * std::sin(num(t_36017))))), y2_36019, Value((num(z_35990) - (num(w2_36018) * std::cos(num(t_36017)))))});
}
// function 111537
Value w4268(const Call& c) { (void)c;   Box* B13_35879 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return B13_35879->v;
}
// function 111705
Value w4316(const Call& c) { (void)c;     Value e_36296 = c[0]; 
return element(e_36296, 1.0);
}
// function 111823
Value w4328(const Call& c) { Globals& G = *now_; (void)c;   Box* x02_36374 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x12_36375 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value card4_36330 = c.fn->held_()[2]; const double q2_36342 = num(c.fn->held_()[3]); const double k_36336 = num(c.fn->held_()[4]);  Value s2_36408 = c[0]; 
return Value(less(({ const Value t69934[] = {get(s2_36408, NM(237), SITE(43449)), get(s2_36408, NM(238), SITE(43450)), f4326(x02_36374->v, card4_36330, q2_36342, k_36336), f4326(x12_36375->v, card4_36330, q2_36342, k_36336)}; call(G.cross3_3679, undefined, t69934, uint32_t(4)); }), Value(0.0), 1));
}
// function 111975
Value w4341(const Call& c) { (void)c;     Value s2_36504 = c[0]; 
return ({ Value t70083 = get(s2_36504, NM(121), SITE(43589)); add(t70083, get(s2_36504, NM(887), SITE(43590))); });
}
// disc 113439
Value f4450(double X_37125, Value o_37126, Value y_37127, double r_37128, Value c2_37129, Value L3_37043, Value out10_37044, Value cache2_37049, Value sc_37042, Value S03_37046) { 
{ double i_37130 = 0.0;
for (; (i_37130 < 6.0); (i_37130 = (i_37130 + 1.0))) {
{
double t_37131 = ((i_37130 * M_PI) / 3.0); double u_37132 = (t_37131 + (M_PI / 3.0));
(void)({ const Value t71434 = L3_37043; ({ const Value t71435[] = {f4451(t_37131, 1.0, X_37125, o_37126, r_37128, y_37127, out10_37044, cache2_37049, sc_37042, S03_37046), f4451(u_37132, 1.0, X_37125, o_37126, r_37128, y_37127, out10_37044, cache2_37049, sc_37042, S03_37046), f4451(u_37132, 0.02, X_37125, o_37126, r_37128, y_37127, out10_37044, cache2_37049, sc_37042, S03_37046), f4451(t_37131, 0.02, X_37125, o_37126, r_37128, y_37127, out10_37044, cache2_37049, sc_37042, S03_37046), c2_37129, Value(2.0)}; invoke(t71434, NM(1650), SITE(44453), t71435, uint32_t(6)); }); });
}
} }
return undefined;
}
// tone3 113601
Value f4479(Value q2_37373, Value K_37367, Value L3_37368) { Globals& G = *now_; 
return ({ const Value t71654 = K_37367; ({ const Value t71655[] = {({ const Value t71656 = K_37367; ({ const Value t71657[] = {({ const Value t71658 = L3_37368; ({ const Value t71659[] = {({ const Value t71660[] = {q2_37373}; call(G.hex3_1812, undefined, t71660, uint32_t(1)); })}; invoke(t71658, NM(282), SITE(44595), t71659, uint32_t(1)); }); }), get(L3_37368, NM(78), SITE(44596)), Value((0.3 * num(get(L3_37368, NM(218), SITE(44597)))))}; invoke(t71656, NM(249), SITE(44598), t71657, uint32_t(3)); }); })}; invoke(t71654, NM(248), SITE(44599), t71655, uint32_t(1)); }); });
}
Value w4479(const Call& c) { (void)c; const Value K_37367 = c.fn->held_()[0]; const Value L3_37368 = c.fn->held_()[1]; return Value(f4479(c[0], K_37367, L3_37368)); }
// function 114078
Value w4547(const Call& c) { (void)c;   const double z_37786 = num(c.fn->held_()[0]);  Value d_37791 = c[0]; 
return Value(less(add(d_37791, Value(60.0)), Value(z_37786), 1));
}
// function 116898
Value w4597(const Call& c) { Globals& G = *now_; (void)c;   const Value r_38055 = c.fn->held_()[0]; const double k_38058 = num(c.fn->held_()[1]);  Value e_38062 = c[0]; Value j_38063 = c[1]; 
return ({ const Value t72642[] = {e_38062, element(get(r_38055, NM(140), SITE(45252)), j_38063), Value(k_38058)}; call(G.mix3_225, undefined, t72642, uint32_t(3)); });
}
// function 117124
Value w4639(const Call& c) { (void)c;   const double k_38319 = num(c.fn->held_()[0]);  Value v_38320 = c[0]; 
return Value((num(v_38320) * k_38319));
}
// function 117760
Value w4772(const Call& c) { (void)c;   const double tw_38407 = num(c.fn->held_()[0]); const double kE_38409 = num(c.fn->held_()[1]); const double S37_38397 = num(c.fn->held_()[2]); const double sideY_38406 = num(c.fn->held_()[3]); const double th2_38408 = num(c.fn->held_()[4]); const double TT_38399 = num(c.fn->held_()[5]);  Value v_39020 = c[0]; 
return ({ double t74448 = (-num(element(v_39020, 0.0))); f4691(Value(t74448), element(v_39020, 1.0), Value(1.0), tw_38407, kE_38409, S37_38397, sideY_38406, th2_38408, TT_38399); });
}
// U2 117781
Value f4776(Value q2_39058, Value H6_39047, Value z0_39049, double kS_38405, double S37_38397, double sideY_38406, double TT_38399) { 
return ({ Value t74459 = ({ Value t74456 = get(H6_39047, NM(133), SITE(46242)); add(t74456, Value(((num(element(q2_39058, 2.0)) - num(z0_39049)) * 0.84))); }); f4690(t74459, ({ Value t74458 = get(H6_39047, NM(8), SITE(46243)); add(t74458, Value((({ Value t74457 = element(q2_39058, 1.0); (num(t74457) - num(get(H6_39047, NM(8), SITE(46244)))); }) * 0.84))); }), kS_38405, S37_38397, sideY_38406, TT_38399); });
}
// top3 117951
double f4808(Value m4_39315, Value len2_38403, Value Ol_38411) { 
return (num(f4676(Value((num(len2_38403) - num(m4_39315))), Ol_38411, len2_38403)) / 100.0);
}
// cost 156272
Value f5152(Value x_41327, Value who4_41328, Box* round53_41082, Box* HANDS2_41050) { Globals& G = *now_; 
return ({ const Value t78902 = ({ const Value t78898[] = {({ Value t78901 = get(x_41327, NM(496), SITE(49178)); add(t78901, Value((equal(who4_41328, TX(2925)) ? 0.0 : ({ double t78900 = ({ Value t78899 = get(x_41327, NM(2013), SITE(49179)); (num(t78899) * G.HOURS3_4885); }); (t78900 * num(get(element(HANDS2_41050->v, who4_41328), NM(1614), SITE(49180)))); })))); })}; call(round53_41082->v, undefined, t78898, uint32_t(1)); }); truthy(t78902) ? t78902 : Value(0.0); });
}
// newCareer 158094
Value w5258(const Call& c) { Globals& G = *now_; (void)c;     Value t79655 = c[0]; if (t79655.undef()) t79655 = Value(1.0); Value seed2_41631 = t79655; Value t79656 = c[1]; if (t79656.undef()) t79656 = Value(object()); const Value t79657 = t79656; needObject(t79657); Value t79658 = get(t79657, NM(438), SITE(49896)); if (t79658.undef()) t79658 = Value(2.0); Value level2_41632 = t79658; Value t79659 = get(t79657, NM(64), SITE(49897)); if (t79659.undef()) t79659 = TX(2); Value name_41633 = t79659; Value t79660 = get(t79657, NM(1215), SITE(49898)); if (t79660.undef()) t79660 = TX(3057); Value begin4_41634 = t79660; Value t79661 = get(t79657, NM(959), SITE(49899)); if (t79661.undef()) t79661 = ({ const Value t79662 = element(made(SHAPE(785), {Value(3600.0), Value(8000.0)}), begin4_41634); truthy(t79662) ? t79662 : Value(5000.0); }); Value start3_41635 = t79661; Value t79663 = get(t79657, NM(1932), SITE(49900)); if (t79663.undef()) t79663 = Value(5.0); Value fame_41636 = t79663; 
Value s2_41637 = made(SHAPE(786), {Value(G.VERSION_4910), seed2_41631, Value(double(i32((num(seed2_41631) * 2654435761.0)) | i32(0.0))), name_41633, Value(1.0), Value(1.0), Value(4.0), Value(0.0), Value(false), Value(false), start3_41635, fame_41636, Value(25.0), level2_41632, Value(array()), null, Value(1.0), Value(object()), null, Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(object()), Value(object()), Value(object()), Value(object()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(0.0), null, null, null, null, Value(array()), Value(object()), Value(array()), Value(object()), Value(object()), Value(object()), Value(object()), Value(object()), Value(object()), made(SHAPE(787), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(object())})});
for (Walk t79664(({ const Value t79666 = global(NM(50), SITE(49901)); ({ const Value t79667[] = {G.RIVALS_4981}; invoke(t79666, NM(51), SITE(49902), t79667, uint32_t(1)); }); })); t79664.next();) { const Value t79665 = listOf(t79664.now()); Value id_41641 = element(t79665, 0.0); Value r_41642 = element(t79665, 1.0);
(void)({ Value t79669 = get(s2_41637, NM(2006), SITE(49904)); ({ const Value t79668 = made(SHAPE(788), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), get(r_41642, NM(2074), SITE(49903)), Value(0.0), null, null, Value(0.0), Value(false)}); put(t79669, id_41641, t79668); t79668; }); });
}
Value f3_41638 = ({ const Value t79670[] = {s2_41637, G.FIRST4_4984}; call(G.shuffle_4925, undefined, t79670, uint32_t(2)); }); Value l_41639 = ({ const Value t79671[] = {s2_41637, G.LAST_4985}; call(G.shuffle_4925, undefined, t79671, uint32_t(2)); });
Box* n3_41640 = box(Value(0.0));
for (Walk t79672(({ const Value t79673 = global(NM(50), SITE(49905)); ({ const Value t79674[] = {G.CLASSES_4964}; invoke(t79673, NM(458), SITE(49906), t79674, uint32_t(1)); }); })); t79672.next();) { Value c2_41643 = t79672.now();
(void)({ Value t79678 = get(s2_41637, NM(2000), SITE(49909)); ({ const Value t79677 = ({ const Value t79675 = global(NM(169), SITE(49907)); ({ const Value t79676[] = {made(SHAPE(12), {Value(14.0)}), Value(function(w5259, "", 2, {c2_41643, Value(reinterpret_cast<uint64_t>(n3_41640), 0), f3_41638, l_41639, s2_41637}, 2))}; invoke(t79675, NM(125), SITE(49908), t79676, uint32_t(2)); }); }); put(t79678, c2_41643, t79677); t79677; }); });
}
(void)({ const Value t79681 = ({ const Value t79679 = global(NM(50), SITE(49910)); ({ const Value t79680[] = {G.CLASSES_4964}; invoke(t79679, NM(458), SITE(49911), t79680, uint32_t(1)); }); }); ({ const Value t79682[] = {Value(function(w5260, "", 1, {s2_41637}, 2))}; invoke(t79681, NM(21), SITE(49912), t79682, uint32_t(1)); }); });
(void)({ const Value t79683 = listed({f5311(s2_41637, Value(19.0), undefined), f5311(s2_41637, Value(14.0), undefined), f5311(s2_41637, Value(22.0), Value(0.2)), (equal(begin4_41634, TX(3058)) ? f5313(f5311(s2_41637, Value(9.0), Value(0.6)), 7400.0) : f5311(s2_41637, Value(9.0), Value(0.15))), f5311(s2_41637, Value(61.0), undefined)}); set(s2_41637, NM(1774), t79683, SITE(49913)); t79683; });
if (equal(begin4_41634, TX(3059))) {
{
Value c2_41649 = f5263(s2_41637, Value(19.0), Value(0.75));
(void)({ const Value t79684 = global(NM(50), SITE(49914)); ({ const Value t79685[] = {c2_41649, made(SHAPE(789), {Value(0.0), Value(58.0), Value(52.0), Value(55.0), Value(48.0), Value(340000.0), Value(340000.0), made(SHAPE(790), {TX(3060), Value(64.0)}), listed({made(SHAPE(733), {TX(808), Value(false)})})})}; invoke(t79684, NM(443), SITE(49915), t79685, uint32_t(2)); }); });
(void)({ const Value t79686 = get(s2_41637, NM(1417), SITE(49916)); ({ const Value t79687[] = {c2_41649}; invoke(t79686, NM(2), SITE(49917), t79687, uint32_t(1)); }); });
}
}
if (equal(begin4_41634, TX(3058))) {
(void)({ const Value t79688 = made(SHAPE(791), {Value(3400.0), Value(3000.0)}); set(s2_41637, NM(2015), t79688, SITE(49918)); t79688; });
}
(void)f5320(s2_41637);
(void)({ const Value t79689[] = {s2_41637, (equal(begin4_41634, TX(3059)) ? TX(3061) : (equal(begin4_41634, TX(3058)) ? TX(3062) : ({ const Value t79690[] = {s2_41637, TX(228), listed({TX(3063), TX(3064), TX(3065)})}; call(G.say3_4926, undefined, t79690, uint32_t(3)); })))}; call(G.note_4994, undefined, t79689, uint32_t(2)); });
return s2_41637;
}
// function 158332
Value w5281(const Call& c) { (void)c;   const Value got_41744 = c.fn->held_()[0];  Value id_41745 = c[0]; 
return Value(({ const double t79997 = 16.0; put(got_41744, id_41745, Value(t79997)); t79997; }));
}
// function 158666
Value w5321(const Call& c) { (void)c;   const Value now4_41870 = c.fn->held_()[0];  Value l_41876 = c[0]; 
return Value(less(get(l_41876, NM(894), SITE(50609)), now4_41870, 3));
}
// function 159963
Value w5376(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42046 = c.fn->held_()[0]; const bool low__42064 = truthy(c.fn->held_()[1]);  Value id_42068 = c[0]; 
return Value((({ Value t81223 = get(element(get(s2_42046, NM(2006), SITE(51252)), id_42068), NM(951), SITE(51253)); less(t81223, ({ const Value t81222[] = {s2_42046}; call(G.stamp2_5031, undefined, t81222, uint32_t(1)); }), 2); }) && !truthy(({ const bool t81226 = low__42064; !t81226 ? Value(t81226) : ({ const Value t81225 = ({ const Value t81224[] = {get(element(G.RIVALS_4981, id_42068), NM(135), SITE(51254))}; call(G.noRoof_5135, undefined, t81224, uint32_t(1)); }); truthy(t81225) ? t81225 : Value(equal(id_42068, TX(2499))); }); }))));
}
// function 160786
Value w5456(const Call& c) { (void)c;   const Value car3_42362 = c.fn->held_()[0];  Value l_42365 = c[0]; 
return f5455(get(l_42365, NM(957), SITE(52693)));
}
// function 160848
Value w5491(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42431 = c.fn->held_()[0];  Value c2_42435 = c[0]; 
return ({ const Value t82830[] = {s2_42431, c2_42435}; call(G.ready6_5029, undefined, t82830, uint32_t(2)); });
}
// function 161974
Value w5574(const Call& c) { Globals& G = *now_; (void)c;   const Value b_42710 = c.fn->held_()[0]; const Value a2_42709 = c.fn->held_()[1];  Value p2_42733 = c[0]; 
double L3_42734 = (num(b_42710) - num(a2_42709)); double D10_42735 = G.DEEP5_5207;
(void)({ const Value t83524 = p2_42733; ({ const Value t83525[] = {Value((-0.12)), Value(((-D10_42735) - 0.12)), Value((L3_42734 + 0.24)), Value((D10_42735 + 0.12)), TX(3918)}; invoke(t83524, NM(152), SITE(53356), t83525, uint32_t(5)); }); });
(void)({ const Value t83526 = p2_42733; ({ const Value t83527[] = {Value(0.0), Value((-D10_42735)), Value(L3_42734), Value(D10_42735), ({ const Value t83528 = p2_42733; ({ const Value t83529[] = {Value(0.0), Value(0.0), Value(0.0), Value((-D10_42735)), listed({Value(0.0), TX(3919)}), listed({Value(0.5), TX(3920)}), listed({Value(1.0), TX(3921)})}; invoke(t83528, NM(251), SITE(53357), t83529, uint32_t(7)); }); })}; invoke(t83526, NM(152), SITE(53358), t83527, uint32_t(5)); }); });
{ double n3_42736 = 0.0;
for (; (n3_42736 < 5.0); (n3_42736 = (n3_42736 + 1.0))) {
(void)({ const Value t83531 = p2_42733; ({ const Value t83532[] = {listed({listed({Value(0.0), Value((((-0.3) * n3_42736) - 0.15))}), listed({Value(L3_42734), Value((((-0.3) * n3_42736) - 0.15))})}), TX(3922), Value(0.01)}; invoke(t83531, NM(198), SITE(53359), t83532, uint32_t(3)); }); });
} }
(void)({ const Value t83533 = p2_42733; ({ const Value t83534[] = {Value((L3_42734 * 0.72)), Value(((-D10_42735) + 0.012)), Value(0.42), Value(0.02), TX(3923), Value(0.0)}; invoke(t83533, NM(231), SITE(53360), t83534, uint32_t(6)); }); });
(void)({ const Value t83535 = p2_42733; ({ const Value t83536[] = {listed({listed({Value((L3_42734 * 0.62)), Value(((-D10_42735) + 0.016))}), listed({Value((L3_42734 * 0.74)), Value(((-D10_42735) + 0.016))})}), TX(3924), Value(0.006)}; invoke(t83535, NM(198), SITE(53361), t83536, uint32_t(3)); }); });
{ double n3_42737 = 0.0;
for (; (n3_42737 < 5.0); (n3_42737 = (n3_42737 + 1.0))) {
(void)({ const Value t83538 = p2_42733; ({ const Value t83539[] = {listed({listed({Value(0.06), Value(((-0.25) - (n3_42737 * 0.27)))}), listed({Value(0.06), Value(((-0.2) - (n3_42737 * 0.27)))}), listed({Value(0.3), Value(((-0.2) - (n3_42737 * 0.27)))}), listed({Value(0.3), Value(((-0.25) - (n3_42737 * 0.27)))})}), TX(3925), Value(0.022)}; invoke(t83538, NM(198), SITE(53362), t83539, uint32_t(3)); }); });
} }
(void)({ const Value t83540 = p2_42733; ({ const Value t83541[] = {TX(3926), Value((L3_42734 * 0.5)), Value((-0.36)), Value(0.1), TX(3927)}; invoke(t83540, NM(147), SITE(53363), t83541, uint32_t(5)); }); });
(void)({ const Value t83542 = p2_42733; ({ const Value t83543[] = {Value((L3_42734 * 0.28)), Value((-D10_42735)), Value(function(w5575, "", 1, {}, 2))}; invoke(t83542, NM(447), SITE(53364), t83543, uint32_t(3)); }); });
(void)({ const Value t83544 = p2_42733; ({ const Value t83545[] = {Value((L3_42734 - 0.5)), Value((-1.02)), Value(0.5), Value(0.03), TX(3878)}; invoke(t83544, NM(152), SITE(53365), t83545, uint32_t(5)); }); });
(void)({ const Value t83546 = p2_42733; ({ const Value t83547[] = {Value((L3_42734 - 0.42)), Value((-0.99)), Value(function(w5576, "", 1, {}, 2))}; invoke(t83546, NM(447), SITE(53366), t83547, uint32_t(3)); }); });
return undefined;
}
// at15 164047
Value f5725(Value id_43333, Value P15_43291) { 
return element(get(P15_43291, NM(53), SITE(54152)), id_43333);
}
// function 164052
Value w5728(const Call& c) { Globals& G = *now_; (void)c;   const double W9_43315 = num(c.fn->held_()[0]); const Value dim15_43303 = c.fn->held_()[1]; const Value D10_43301 = c.fn->held_()[2]; const Value R4_43300 = c.fn->held_()[3]; const bool sn_43307 = truthy(c.fn->held_()[4]); const Value d_43302 = c.fn->held_()[5];  Value p2_43338 = c[0]; 
double E2_43339 = 2.62; double top3_43340 = (E2_43339 + (W9_43315 * 0.36));
(void)({ const Value t84866 = p2_43338; ({ const Value t84867[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(W9_43315), Value(0.0)}), listed({Value(W9_43315), Value(E2_43339)}), listed({Value((W9_43315 / 2.0)), Value(top3_43340)}), listed({Value(0.0), Value(E2_43339)})}), ({ const Value t84868[] = {get(D10_43301, NM(356), SITE(54157))}; call(dim15_43303, undefined, t84868, uint32_t(1)); })}; invoke(t84866, NM(236), SITE(54158), t84867, uint32_t(2)); }); });
(void)({ const Value t84869 = get(p2_43338, NM(7), SITE(54159)); invoke(t84869, NM(31), SITE(54160), nullptr, uint32_t(0)); });
(void)({ const Value t84870 = get(p2_43338, NM(7), SITE(54161)); invoke(t84870, NM(174), SITE(54162), nullptr, uint32_t(0)); });
(void)({ const Value t84871 = get(p2_43338, NM(7), SITE(54163)); ({ const Value t84872[] = {Value(0.0), Value(0.0)}; invoke(t84871, NM(181), SITE(54164), t84872, uint32_t(2)); }); });
(void)({ const Value t84873 = get(p2_43338, NM(7), SITE(54165)); ({ const Value t84874[] = {Value(W9_43315), Value(0.0)}; invoke(t84873, NM(180), SITE(54166), t84874, uint32_t(2)); }); });
(void)({ const Value t84875 = get(p2_43338, NM(7), SITE(54167)); ({ const Value t84876[] = {Value(W9_43315), Value(E2_43339)}; invoke(t84875, NM(180), SITE(54168), t84876, uint32_t(2)); }); });
(void)({ const Value t84877 = get(p2_43338, NM(7), SITE(54169)); ({ const Value t84878[] = {Value((W9_43315 / 2.0)), Value(top3_43340)}; invoke(t84877, NM(180), SITE(54170), t84878, uint32_t(2)); }); });
(void)({ const Value t84879 = get(p2_43338, NM(7), SITE(54171)); ({ const Value t84880[] = {Value(0.0), Value(E2_43339)}; invoke(t84879, NM(180), SITE(54172), t84880, uint32_t(2)); }); });
(void)({ const Value t84881 = get(p2_43338, NM(7), SITE(54173)); invoke(t84881, NM(179), SITE(54174), nullptr, uint32_t(0)); });
(void)({ const Value t84882 = get(p2_43338, NM(7), SITE(54175)); invoke(t84882, NM(305), SITE(54176), nullptr, uint32_t(0)); });
if (truthy(get(D10_43301, NM(2270), SITE(54177)))) {
{
{ double r_43344 = 0.0;
for (; (r_43344 < 58.0); (r_43344 = (r_43344 + 1.0))) {
{ double c2_43345 = (-1.0);
for (; (c2_43345 < (W9_43315 / 0.22)); (c2_43345 = (c2_43345 + 1.0))) {
if (less(call(R4_43300, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
{
double q2_43346 = ({ double t84885 = (c2_43345 * 0.22); (t84885 + (truthy(double(i32(r_43344) & i32(1.0))) ? 0.11 : 0.0)); });
Value l_43347 = ({ const Value t84886[] = {Value(q2_43346), Value(0.0), Value(W9_43315)}; call(G.clamp38_5328, undefined, t84886, uint32_t(3)); }); Value e_43348 = ({ const Value t84887[] = {Value((q2_43346 + 0.21)), Value(0.0), Value(W9_43315)}; call(G.clamp38_5328, undefined, t84887, uint32_t(3)); });
if (less(e_43348, l_43347, 1)) {
(void)({ const Value t84888 = p2_43338; ({ const Value t84889[] = {l_43347, Value((r_43344 * 0.075)), Value((num(e_43348) - num(l_43347))), Value(0.068), ({ const Value t84890[] = {({ const Value t84891[] = {({ const Value t84892[] = {get(D10_43301, NM(356), SITE(54178))}; call(G.hex12_5338, undefined, t84892, uint32_t(1)); }), listed({Value(70.0), Value(40.0), Value(34.0)}), Value((num(call(R4_43300, undefined, nullptr, uint32_t(0))) * 0.4))}; call(G.mixc16_5336, undefined, t84891, uint32_t(3)); })}; call(dim15_43303, undefined, t84890, uint32_t(1)); }), Value(0.0)}; invoke(t84888, NM(152), SITE(54179), t84889, uint32_t(6)); }); });
}
}
}
} }
} }
}
} else {
{ double n3_43349 = 0.0;
for (; (n3_43349 < (W9_43315 * 300.0)); (n3_43349 = (n3_43349 + 1.0))) {
(void)({ const Value t84894 = p2_43338; ({ const Value t84895[] = {Value((num(call(R4_43300, undefined, nullptr, uint32_t(0))) * W9_43315)), Value((num(call(R4_43300, undefined, nullptr, uint32_t(0))) * 4.4)), Value(0.02), Value(0.014), ({ const Value t84896[] = {({ const Value t84897[] = {({ const Value t84898[] = {get(D10_43301, NM(356), SITE(54180))}; call(G.hex12_5338, undefined, t84898, uint32_t(1)); }), (less(call(R4_43300, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? listed({Value(90.0), Value(84.0), Value(70.0)}) : listed({Value(255.0), Value(252.0), Value(240.0)})), Value(0.35)}; call(G.mixc16_5336, undefined, t84897, uint32_t(3)); }), Value(0.6)}; call(dim15_43303, undefined, t84896, uint32_t(2)); }), Value(0.0)}; invoke(t84894, NM(152), SITE(54181), t84895, uint32_t(6)); }); });
} }
}
(void)({ const Value t84899 = p2_43338; ({ const Value t84900[] = {Value(0.0), Value(0.0), Value(W9_43315), Value(0.26), ({ const Value t84901[] = {listed({Value(92.0), Value(88.0), Value(82.0)})}; call(dim15_43303, undefined, t84901, uint32_t(1)); })}; invoke(t84899, NM(152), SITE(54182), t84900, uint32_t(5)); }); });
(void)({ const Value t84902 = get(p2_43338, NM(7), SITE(54183)); invoke(t84902, NM(38), SITE(54184), nullptr, uint32_t(0)); });
(void)({ const Value t84903 = p2_43338; ({ const Value t84904[] = {Value((-0.03)), Value(0.0), Value(0.08), Value(E2_43339), ({ const Value t84905[] = {get(D10_43301, NM(1086), SITE(54185))}; call(dim15_43303, undefined, t84905, uint32_t(1)); }), Value(0.0)}; invoke(t84903, NM(152), SITE(54186), t84904, uint32_t(6)); }); });
(void)({ const Value t84906 = p2_43338; ({ const Value t84907[] = {Value((W9_43315 - 0.05)), Value(0.0), Value(0.08), Value(E2_43339), ({ const Value t84908[] = {get(D10_43301, NM(1086), SITE(54187))}; call(dim15_43303, undefined, t84908, uint32_t(1)); }), Value(0.0)}; invoke(t84906, NM(152), SITE(54188), t84907, uint32_t(6)); }); });
for (Walk t84909(listed({Value(0.0), Value(1.0)})); t84909.next();) { Value u_43350 = t84909.now();
{

(void)({ const Value t84910 = p2_43338; ({ const Value t84911[] = {listed({listed({Value(f5730((-0.32), u_43350, W9_43315)), Value((E2_43339 - 0.26))}), listed({Value(f5730((W9_43315 / 2.0), u_43350, W9_43315)), Value((top3_43340 + 0.06))}), listed({Value(f5730((W9_43315 / 2.0), u_43350, W9_43315)), Value((top3_43340 + 0.3))}), listed({Value(f5730((-0.32), u_43350, W9_43315)), Value((E2_43339 - 0.02))})}), ({ const Value t84912[] = {get(D10_43301, NM(1086), SITE(54189))}; call(dim15_43303, undefined, t84912, uint32_t(1)); })}; invoke(t84910, NM(236), SITE(54190), t84911, uint32_t(2)); }); });
(void)({ const Value t84913 = p2_43338; ({ const Value t84914[] = {listed({listed({Value(f5730((-0.36), u_43350, W9_43315)), Value((E2_43339 - 0.03))}), listed({Value(f5730((W9_43315 / 2.0), u_43350, W9_43315)), Value((top3_43340 + 0.29))}), listed({Value(f5730((W9_43315 / 2.0), u_43350, W9_43315)), Value((top3_43340 + 0.4))}), listed({Value(f5730((-0.4), u_43350, W9_43315)), Value((E2_43339 + 0.05))})}), ({ const Value t84915[] = {(sn_43307 ? TX(4114) : ({ const Value t84916 = get(D10_43301, NM(264), SITE(54191)); truthy(t84916) ? t84916 : TX(4149); }))}; call(dim15_43303, undefined, t84915, uint32_t(1)); })}; invoke(t84913, NM(236), SITE(54192), t84914, uint32_t(2)); }); });
}
}
(void)({ const Value t84917 = p2_43338; ({ const Value t84918[] = {listed({listed({Value((W9_43315 - 0.26)), Value(0.1)}), listed({Value((W9_43315 - 0.26)), Value((E2_43339 - 0.1))}), listed({Value((W9_43315 + 0.16)), Value((E2_43339 - 0.02))})}), ({ const Value t84919[] = {TX(4150)}; call(dim15_43303, undefined, t84919, uint32_t(1)); }), Value(0.07)}; invoke(t84917, NM(270), SITE(54193), t84918, uint32_t(3)); }); });
(void)({ const Value t84920 = p2_43338; ({ const Value t84921[] = {listed({listed({Value((W9_43315 - 0.26)), Value(0.12)}), listed({Value((W9_43315 - 0.1)), Value(0.04)})}), ({ const Value t84922[] = {TX(4150)}; call(dim15_43303, undefined, t84922, uint32_t(1)); }), Value(0.07)}; invoke(t84920, NM(270), SITE(54194), t84921, uint32_t(3)); }); });
for (Walk t84923(listed({Value(0.8), Value(2.0)})); t84923.next();) { Value y_43353 = t84923.now();
(void)({ const Value t84924 = p2_43338; ({ const Value t84925[] = {Value((W9_43315 - 0.31)), y_43353, Value(0.1), Value(0.04), ({ const Value t84926[] = {TX(4151)}; call(dim15_43303, undefined, t84926, uint32_t(1)); }), Value(0.0)}; invoke(t84924, NM(152), SITE(54195), t84925, uint32_t(6)); }); });
}
(void)({ const Value t84927 = p2_43338; ({ const Value t84928[] = {Value((W9_43315 / 2.0)), Value(3.05), Value(function(w5731, "", 1, {dim15_43303, D10_43301, d_43302}, 2))}; invoke(t84927, NM(447), SITE(54196), t84928, uint32_t(3)); }); });
return undefined;
}
// function 164108
Value w5735(const Call& c) { (void)c;   const Value dim15_43303 = c.fn->held_()[0]; const Value D10_43301 = c.fn->held_()[1];  Value p2_43360 = c[0]; 
(void)({ const Value t84978 = p2_43360; ({ const Value t84979[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.16), ({ const Value t84980[] = {TX(4158)}; call(dim15_43303, undefined, t84980, uint32_t(1)); }), Value(1.0), Value(0.02)}; invoke(t84978, NM(152), SITE(54220), t84979, uint32_t(7)); }); });
(void)({ const Value t84981 = p2_43360; ({ const Value t84982[] = {get(D10_43301, NM(1213), SITE(54221)), Value(0.1), Value(0.035), Value(0.12), TX(4159)}; invoke(t84981, NM(147), SITE(54222), t84982, uint32_t(5)); }); });
return undefined;
}
// function 164776
Value w5768(const Call& c) { (void)c;     Value p3_43487 = c[0]; 
(void)({ const Value t85544 = p3_43487; ({ const Value t85545[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.36), TX(1721), Value(1.0), Value(0.03)}; invoke(t85544, NM(152), SITE(54492), t85545, uint32_t(7)); }); });
for (Walk t85546(listed({Value(0.1), Value(0.36)})); t85546.next();) { Value a2_43488 = t85546.now();
(void)({ const Value t85547 = p3_43487; ({ const Value t85548[] = {a2_43488, Value(0.0), Value(0.04), Value(0.36), TX(4267), Value(0.0)}; invoke(t85547, NM(152), SITE(54493), t85548, uint32_t(6)); }); });
}
(void)({ const Value t85549 = p3_43487; ({ const Value t85550[] = {Value(0.25), Value(0.36), Value(0.06), Value(0.0), Value(M_PI), TX(4267), Value(0.02)}; invoke(t85549, NM(190), SITE(54494), t85550, uint32_t(7)); }); });
(void)({ const Value t85551 = p3_43487; ({ const Value t85552[] = {TX(4268), Value(0.25), Value(0.2), Value(0.05), TX(4269)}; invoke(t85551, NM(147), SITE(54495), t85552, uint32_t(5)); }); });
(void)({ const Value t85553 = p3_43487; ({ const Value t85554[] = {TX(4270), Value(0.25), Value(0.13), Value(0.038), TX(4269)}; invoke(t85553, NM(147), SITE(54496), t85554, uint32_t(5)); }); });
return undefined;
}
// function 164794
Value w5770(const Call& c) { (void)c;   const Value w_43457 = c.fn->held_()[0]; const Value k_43454 = c.fn->held_()[1]; const Value X_43455 = c.fn->held_()[2]; const Value P15_43451 = c.fn->held_()[3];  Value p2_43492 = c[0]; 
double L3_43493 = (num(w_43457) / num(k_43454));
(void)({ const Value t85562 = p2_43492; ({ const Value t85563[] = {Value(0.0), Value(0.0), Value(L3_43493), Value(0.13), TX(3863)}; invoke(t85562, NM(152), SITE(54500), t85563, uint32_t(5)); }); });
(void)({ const Value t85564 = p2_43492; ({ const Value t85565[] = {listed({listed({Value(0.0), Value(0.015)}), listed({Value(L3_43493), Value(0.015)})}), TX(4272), Value(0.01)}; invoke(t85564, NM(198), SITE(54501), t85565, uint32_t(3)); }); });
{ double a2_43494 = (Jmod((num(({ const Value t85567[] = {get(P15_43451, NM(154), SITE(54502))}; call(X_43455, undefined, t85567, uint32_t(1)); })) / num(k_43454)), 1.2) - 1.2);
for (; (a2_43494 < L3_43493); (void)(a2_43494 = (a2_43494 + 1.2))) {
(void)({ const Value t85568 = p2_43492; ({ const Value t85569[] = {Value(a2_43494), Value((-0.02)), Value(0.07), Value(0.15), TX(4273)}; invoke(t85568, NM(152), SITE(54503), t85569, uint32_t(5)); }); });
} }
return undefined;
}
// function 165256
Value w5828(const Call& c) { (void)c;     Value p2_43600 = c[0]; 
(void)({ const Value t85905 = p2_43600; ({ const Value t85906[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.09), TX(4371)}; invoke(t85905, NM(152), SITE(54695), t85906, uint32_t(5)); }); });
(void)({ const Value t85907 = p2_43600; ({ const Value t85908[] = {TX(4372), Value(0.08), Value(0.055), Value(0.034), TX(4111)}; invoke(t85907, NM(147), SITE(54696), t85908, uint32_t(5)); }); });
(void)({ const Value t85909 = p2_43600; ({ const Value t85910[] = {TX(4373), Value(0.08), Value(0.03), Value(0.014), TX(4286)}; invoke(t85909, NM(147), SITE(54697), t85910, uint32_t(5)); }); });
(void)({ const Value t85911 = p2_43600; ({ const Value t85912[] = {TX(4374), Value(0.08), Value(0.01), Value(0.014), TX(4286)}; invoke(t85911, NM(147), SITE(54698), t85912, uint32_t(5)); }); });
return undefined;
}
// view 166248
Value w5908(const Call& c) { (void)c;   const bool v_43842 = truthy(c.fn->held_()[0]); const Value G17_43841 = c.fn->held_()[1]; const Value P15_43840 = c.fn->held_()[2];  Value t_43850 = c[0]; 
return ((v_43842 && less(t_43850, Value(7.0), 1)) ? listed({Value((num(get(G17_43841, NM(1972), SITE(55014))) - 0.42)), Value(0.2), Value(6.0)}) : listed({get(P15_43840, NM(154), SITE(55015)), Value(1.15), Value(1.35)}));
}
// tells 166358
Value f5948(Value c2_43970, Value d_43971) { Globals& G = *now_; 
const Value t86671 = c2_43970; needObject(t86671); Value P15_43972 = get(t86671, NM(663), SITE(55138)); Value G17_43973 = get(t86671, NM(441), SITE(55139)); bool v_43974 = equal(get(d_43971, NM(158), SITE(55140)), TX(4421)); Value X_43975 = add(get(P15_43972, NM(152), SITE(55141)), Value(0.15)); Value r_43976 = ({ const Value t86672[] = {TX(2821), add(get(P15_43972, NM(315), SITE(55142)), Value(0.4))}; construct(G.Way2_5242, t86672, uint32_t(2)); }); Value z_43977 = ({ const Value t86673[] = {TX(2840), add(get(P15_43972, NM(315), SITE(55143)), Value(1.0))}; construct(G.Way2_5242, t86673, uint32_t(2)); });
(void)({ const Value t86682 = ({ const Value t86680 = ({ const Value t86678 = ({ const Value t86676 = ({ const Value t86674 = r_43976; ({ const Value t86675[] = {add(X_43975, Value(0.95)), Value(1.2)}; invoke(t86674, NM(945), SITE(55144), t86675, uint32_t(2)); }); }); ({ const Value t86677[] = {Value((-1.0))}; invoke(t86676, NM(674), SITE(55145), t86677, uint32_t(1)); }); }); ({ const Value t86679[] = {TX(65), Value(2.0), made(SHAPE(921), {made(SHAPE(945), {Value(0.2)})})}; invoke(t86678, NM(949), SITE(55146), t86679, uint32_t(3)); }); }); ({ const Value t86681[] = {TX(62), Value(9.0)}; invoke(t86680, NM(949), SITE(55147), t86681, uint32_t(2)); }); }); invoke(t86682, NM(75), SITE(55148), nullptr, uint32_t(0)); });
(void)({ const Value t86689 = ({ const Value t86687 = ({ const Value t86685 = ({ const Value t86683 = z_43977; ({ const Value t86684[] = {add(X_43975, Value(1.6)), Value(1.2)}; invoke(t86683, NM(945), SITE(55149), t86684, uint32_t(2)); }); }); ({ const Value t86686[] = {Value((-1.0))}; invoke(t86685, NM(674), SITE(55150), t86686, uint32_t(1)); }); }); ({ const Value t86688[] = {TX(65), Value(20.0), made(SHAPE(921), {made(SHAPE(945), {Value(0.3)})})}; invoke(t86687, NM(949), SITE(55151), t86688, uint32_t(3)); }); }); invoke(t86689, NM(75), SITE(55152), nullptr, uint32_t(0)); });
return made(SHAPE(958), {Value(6.2), listed({add(X_43975, Value(0.35)), Value(1.15), Value(1.55)}), listed({listed({Value(2.6), TX(2821), (truthy(({ const Value t86690[] = {d_43971}; call(G.eased_5437, undefined, t86690, uint32_t(1)); })) ? TX(4453) : TX(4454))})}), listed({listed({Value(0.1), TX(4440), Value(0.0), Value(0.5), Value(6.2)})}), Value(function(w5949, "at", 1, {r_43976, Value(v_43974), d_43971, G17_43973, z_43977, X_43975}, 2))});
}
// function 166384
Value w5958(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44002 = c[0]; 
return ({ const Value t86749[] = {p2_44002, Value(1.0)}; call(G.shadesOn_5408, undefined, t86749, uint32_t(2)); });
}
// function 166413
Value w5972(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44036 = c[0]; 
return ({ const Value t86799[] = {p2_44036, Value(0.44)}; call(G.sack_1765, undefined, t86799, uint32_t(2)); });
}
// sheet10 166636
Value f6023(Value p_44214, Value G17_44195, Value t_44207, double D10_44200, double A3_44197) { 
double a2_44215 = (num(get(G17_44195, NM(563), SITE(55491))) - 0.5); Value b_44216 = add(get(G17_44195, NM(561), SITE(55492)), Value(0.55)); double h4_44217 = Jmax(2.6, num(add(get(G17_44195, NM(444), SITE(55493)), Value(0.4))));
(void)({ const Value t87148 = p_44214; ({ const Value t87149[] = {Value(a2_44215), Value(0.01), Value((num(b_44216) - a2_44215)), Value(h4_44217), TX(4508), TX(4509), Value(0.0), Value(0.01)}; invoke(t87148, NM(152), SITE(55494), t87149, uint32_t(8)); }); });
{ double x_44218 = (a2_44215 + 0.22); double n3_44219 = 0.0;
for (; less(Value(x_44218), b_44216, 0); (void)(x_44218 = (x_44218 + 0.31)), (n3_44219 = (n3_44219 + 1.0))) {
(void)({ const Value t87151 = p_44214; ({ const Value t87152[] = {listed({listed({Value(x_44218), Value(h4_44217)}), listed({Value(({ double t87155 = ({ double t87153 = x_44218; (t87153 + (0.05 * std::sin((n3_44219 * 2.3)))); }); (t87155 + ((less(t_44207, Value(D10_44200), 0) && less(t_44207, Value(A3_44197), 1)) ? (0.012 * std::sin(({ double t87154 = (num(t_44207) * 5.0); (t87154 + n3_44219); }))) : 0.0)); })), Value(0.02)})}), (truthy(double(i32(n3_44219) & i32(1.0))) ? TX(4510) : TX(4511)), Value(0.016)}; invoke(t87151, NM(198), SITE(55495), t87152, uint32_t(3)); }); });
} }
{ double x_44220 = (a2_44215 + 0.1);
for (; less(Value(x_44220), b_44216, 0); (void)(x_44220 = (x_44220 + 0.72))) {
(void)({ const Value t87157 = p_44214; ({ const Value t87158[] = {Value(x_44220), Value((h4_44217 - 0.02)), Value(function(w6024, "", 1, {}, 2)), Value((0.06 * std::sin((x_44220 * 5.0))))}; invoke(t87157, NM(447), SITE(55496), t87158, uint32_t(4)); }); });
} }
return undefined;
}
Value w6023(const Call& c) { (void)c; const Value G17_44195 = c.fn->held_()[0]; const Value t_44207 = c.fn->held_()[1]; const double D10_44200 = num(c.fn->held_()[2]); const double A3_44197 = num(c.fn->held_()[3]); return Value(f6023(c[0], G17_44195, t_44207, D10_44200, A3_44197)); }
// function 167085
Value w6118(const Call& c) { (void)c;   const Value wx_44588 = c.fn->held_()[0]; const Value wy_44589 = c.fn->held_()[1]; const Value t_44591 = c.fn->held_()[2]; const Value wux_44594 = c.fn->held_()[3]; const Value arc2_44592 = c.fn->held_()[4]; const Value gx_44597 = c.fn->held_()[5];  Value p_44599 = c[0]; 
(void)({ const Value t87825 = p_44599; ({ const Value t87826[] = {Value((num(wx_44588) - 0.03)), Value((num(wy_44589) - 0.055)), Value(0.27), Value(0.1), (less(t_44591, Value(3.0), 0) ? TX(4567) : TX(4568)), Value(0.6), Value(0.01)}; invoke(t87825, NM(152), SITE(55856), t87826, uint32_t(7)); }); });
if (less(t_44591, Value(0.5), 1)) {
(void)({ const Value t87827 = p_44599; ({ const Value t87828[] = {listed({listed({Value((num(wx_44588) - 0.03)), add(wy_44589, Value(0.045))}), listed({wux_44594, add(wy_44589, Value(0.045))})}), (truthy(arc2_44592) ? TX(4569) : TX(4570)), Value(0.012)}; invoke(t87827, NM(198), SITE(55857), t87828, uint32_t(3)); }); });
}
if (less(t_44591, Value(3.4), 1)) {
(void)({ const Value t87829 = p_44599; ({ const Value t87830[] = {listed({listed({Value((num(wx_44588) - 0.03)), add(wy_44589, Value(0.045))}), listed({gx_44597, add(wy_44589, Value(0.045))})}), TX(1712), Value(0.014)}; invoke(t87829, NM(198), SITE(55858), t87830, uint32_t(3)); }); });
}
return undefined;
}
// function 169707
Value w6200(const Call& c) { (void)c;   const Value q3_44984 = c.fn->held_()[0];  Value o2_44985 = c[0]; 
return Value(({ Value t88566 = get(o2_44985, NM(49), SITE(56402)); equal(t88566, get(q3_44984, NM(49), SITE(56403))); }));
}
// function 169711
Value w6202(const Call& c) { (void)c;   const Value l_44977 = c.fn->held_()[0];  Value c2_44987 = c[0]; 
return Value(({ Value t88568 = get(c2_44987, NM(49), SITE(56406)); equal(t88568, get(get(l_44977, NM(957), SITE(56407)), NM(49), SITE(56408))); }));
}
// function 169787
Value w6225(const Call& c) { Globals& G = *now_; (void)c;   const double h4_45042 = num(c.fn->held_()[0]);  Value p2_45071 = c[0]; 
return ({ const Value t88659[] = {p2_45071, Value(h4_45042)}; call(G.lid5_5574, undefined, t88659, uint32_t(2)); });
}
// done 180991
Value w6384(const Call& c) { Globals& G = *now_; (void)c;   const Value runs5_45664 = c.fn->held_()[0];  Value level2_45667 = c[0]; 
(void)(G.hello_6091 = null);
(void)({ const Value t91162[] = {Value(1.0)}; call(G.greeted_4639, undefined, t91162, uint32_t(1)); });
(void)({ const Value t91163 = G.store4_4638; ({ const Value t91164[] = {TX(5068), Value(0.0)}; invoke(t91163, NM(194), SITE(59088), t91164, uint32_t(2)); }); });
if (!truthy(get(get(G.S36_5897, NM(2408), SITE(59089)), NM(1054), SITE(59090)))) {
(void)({ const Value t91165 = G.tilt_6092; ({ const Value t91166[] = {Value(false)}; invoke(t91165, NM(194), SITE(59091), t91166, uint32_t(1)); }); });
}
if (!equal(level2_45667, null)) {
{
(void)f6338(level2_45667, Value(true));
(void)f6344();
}
}
if (truthy(runs5_45664)) {
{
(void)({ const Value t91167 = G.host3_5878; ({ const Value t91168[] = {get(global(NM(5), SITE(59092)), NM(979), SITE(59093))}; invoke(t91167, NM(1471), SITE(59094), t91168, uint32_t(1)); }); });
if (truthy(({ const bool t91169 = !truthy(get(global(NM(5), SITE(59095)), NM(979), SITE(59096))); !t91169 ? Value(t91169) : call(G.stands4_5998, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.parkIt_6005, undefined, nullptr, uint32_t(0));
}
}
}
(void)({ const Value t91170[] = {(truthy(get(G.pad2_6168, NM(126), SITE(59097))) ? call(G.first2_6161, undefined, nullptr, uint32_t(0)) : null)}; call(G.point_6159, undefined, t91170, uint32_t(1)); });
return undefined;
}
// finer 182
Value w6426(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value cap4_45727 = (truthy(get(self, NM(2493), SITE(59203))) ? get(self, NM(553), SITE(59201)) : get(self, NM(13), SITE(59202)));
return (truthy(get(self, NM(2492), SITE(59208))) ? cap4_45727 : Value(({ double t91292 = ({ double t91291 = Jmin(num(cap4_45727), num(get(self, NM(1574), SITE(59204)))); Jmax(t91291, (num(cap4_45727) * num(get(self, NM(158), SITE(59205))))); }); (t91292 * num((truthy(get(self, NM(2493), SITE(59207))) ? get(G.WARM_37, NM(158), SITE(59206)) : Value(1.0)))); })));
}
// step 187
Value w6427(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_45728 = c[0]; Value t91293 = c[1]; if (t91293.undef()) t91293 = Value(30.0); Value v_45729 = t91293; 
double dt_45730 = (num(now4_45728) - num(get(self, NM(1297), SITE(59209)))); Value was_45731 = get(self, NM(3), SITE(59210));
(void)({ const Value t91294 = now4_45728; set(self, NM(1297), t91294, SITE(59211)); t91294; });
if (!((dt_45730 > 0.0) && (dt_45730 < 250.0))) {
return Value(false);
}
double s2_45732 = (dt_45730 / 1000.0); double late3_45733 = ((dt_45730 > G.LATE_35) ? 1.0 : 0.0);
({ const Value t91295 = self; const Value t91297 = get(t91295, NM(140), SITE(59212)); const double t91298 = (num(t91297) + 1.0); set(t91295, NM(140), Value(t91298), SITE(59213)); t91298; });
(void)({ const Value t91299 = self; const Value t91301 = get(t91299, NM(1668), SITE(59214)); const Value t91302 = add(t91301, Value(late3_45733)); set(t91299, NM(1668), t91302, SITE(59215)); t91302; });
if ((std::fabs(num(v_45729)) > 0.6)) {
{
(void)({ const double t91303 = 0.0; set(self, NM(476), Value(t91303), SITE(59216)); t91303; });
(void)({ const bool t91304 = true; set(self, NM(2493), Value(t91304), SITE(59217)); t91304; });
}
} else {
if (less(({ const Value t91305 = self; const Value t91307 = get(t91305, NM(476), SITE(59218)); const Value t91308 = add(t91307, Value(s2_45732)); set(t91305, NM(476), t91308, SITE(59219)); t91308; }), Value(1.5), 1)) {
(void)({ const bool t91309 = false; set(self, NM(2493), Value(t91309), SITE(59220)); t91309; });
}
}
if ((dt_45730 < 100.0)) {
{
double k_45734 = Jmin(0.05, (dt_45730 / 900.0));
(void)({ const Value t91310 = self; const Value t91312 = get(t91310, NM(2491), SITE(59221)); const Value t91313 = add(t91312, Value(((dt_45730 - num(get(self, NM(2491), SITE(59222)))) * k_45734))); set(t91310, NM(2491), t91313, SITE(59223)); t91313; });
(void)({ const Value t91314 = self; const Value t91316 = get(t91314, NM(975), SITE(59224)); const Value t91317 = add(t91316, Value(((late3_45733 - num(get(self, NM(975), SITE(59225)))) * k_45734))); set(t91314, NM(975), t91317, SITE(59226)); t91317; });
}
}
(void)({ const Value t91318 = self; const Value t91320 = get(t91318, NM(923), SITE(59227)); const Value t91321 = add(t91320, Value(((late3_45733 - num(get(self, NM(923), SITE(59228)))) * Jmin(0.05, (dt_45730 / 4000.0))))); set(t91318, NM(923), t91321, SITE(59229)); t91321; });
(void)({ const Value t91322 = self; const Value t91324 = get(t91322, NM(665), SITE(59230)); const Value t91325 = add(t91324, Value(s2_45732)); set(t91322, NM(665), t91325, SITE(59231)); t91325; });
(void)({ const Value t91326 = self; const Value t91328 = get(t91326, NM(1164), SITE(59232)); const Value t91329 = add(t91328, Value(s2_45732)); set(t91326, NM(1164), t91329, SITE(59233)); t91329; });
(void)({ const Value t91330 = self; const Value t91332 = get(t91330, NM(2494), SITE(59234)); const double t91333 = (num(t91332) - s2_45732); set(t91330, NM(2494), Value(t91333), SITE(59235)); t91333; });
if (truthy(get(self, NM(2492), SITE(59236)))) {
{
if (less(get(self, NM(975), SITE(59237)), Value(0.5), 0)) {
(void)({ const bool t91334 = false; set(self, NM(2492), Value(t91334), SITE(59238)); t91334; });
}
}
} else {
if (less(get(self, NM(975), SITE(59239)), Value(0.5), 1)) {
{
(void)({ const double t91335 = 0.0; set(self, NM(789), Value(t91335), SITE(59240)); t91335; });
if (less(get(self, NM(665), SITE(59241)), Value(6.0), 0)) {
{
(void)({ const double t91336 = Jmin(240.0, (num(get(self, NM(881), SITE(59242))) * 2.5)); set(self, NM(881), Value(t91336), SITE(59243)); t91336; });
(void)({ const double t91337 = 1000000000.0; set(self, NM(665), Value(t91337), SITE(59244)); t91337; });
}
}
if (({ Value t91339 = ({ const Value t91338 = self; invoke(t91338, NM(2495), SITE(59245), nullptr, uint32_t(0)); }); less(t91339, get(self, NM(1574), SITE(59246)), 1); })) {
{
(void)({ const Value t91340 = self; const Value t91342 = get(t91340, NM(158), SITE(59247)); const double t91343 = (num(t91342) * 0.84); set(t91340, NM(158), Value(t91343), SITE(59248)); t91343; });
(void)({ const double t91344 = 0.1; set(self, NM(975), Value(t91344), SITE(59249)); t91344; });
(void)({ const double t91345 = 0.0; set(self, NM(468), Value(t91345), SITE(59250)); t91345; });
(void)({ const double t91346 = 0.0; set(self, NM(1164), Value(t91346), SITE(59251)); t91346; });
(void)({ const Value t91347 = null; set(self, NM(1226), t91347, SITE(59252)); t91347; });
}
} else {
if (less(({ const Value t91348 = self; const Value t91350 = get(t91348, NM(468), SITE(59253)); const Value t91351 = add(t91350, Value(s2_45732)); set(t91348, NM(468), t91351, SITE(59254)); t91351; }), Value(5.0), 1)) {
{
(void)({ const double t91352 = 0.0; set(self, NM(468), Value(t91352), SITE(59255)); t91352; });
if ((less(get(self, NM(2491), SITE(59256)), Value(31.5), 1) && less(get(self, NM(2491), SITE(59257)), Value(35.2), 0))) {
{
(void)({ const bool t91353 = true; set(self, NM(2492), Value(t91353), SITE(59258)); t91353; });
(void)({ const double t91354 = 1.0; set(self, NM(158), Value(t91354), SITE(59259)); t91354; });
}
}
}
}
}
}
} else {
if (truthy(({ const Value t91357 = ({ const Value t91356 = get(self, NM(2493), SITE(59260)); !truthy(t91356) ? t91356 : Value(({ Value t91355 = get(self, NM(923), SITE(59261)); less(t91355, Value(G.FEW_36), 1); })); }); !truthy(t91357) ? t91357 : Value(less(get(self, NM(2494), SITE(59262)), Value(0.0), 2)); }))) {
{
(void)({ const double t91358 = 0.0; set(self, NM(789), Value(t91358), SITE(59263)); t91358; });
if (less(get(self, NM(1164), SITE(59264)), Value(5.0), 1)) {
{
if (truthy(({ const Value t91361 = ({ const Value t91360 = get(self, NM(1226), SITE(59265)); !truthy(t91360) ? t91360 : Value(({ Value t91359 = get(self, NM(923), SITE(59266)); less(t91359, Value((num(get(get(self, NM(1226), SITE(59267)), NM(923), SITE(59268))) * 0.75)), 1); })); }); !truthy(t91361) ? t91361 : Value(less(get(get(self, NM(1226), SITE(59269)), NM(140), SITE(59270)), Value(1.0), 3)); }))) {
{
(void)({ const Value t91362 = get(get(self, NM(1226), SITE(59271)), NM(158), SITE(59272)); set(self, NM(158), t91362, SITE(59273)); t91362; });
(void)({ const Value t91363 = null; set(self, NM(1226), t91363, SITE(59274)); t91363; });
(void)({ const double t91364 = 60.0; set(self, NM(2494), Value(t91364), SITE(59275)); t91364; });
}
} else {
if (({ Value t91366 = ({ const Value t91365 = self; invoke(t91365, NM(2495), SITE(59276), nullptr, uint32_t(0)); }); less(t91366, get(self, NM(1574), SITE(59277)), 1); })) {
{
(void)({ const Value t91371 = made(SHAPE(1120), {(truthy(get(self, NM(1226), SITE(59281))) ? get(get(self, NM(1226), SITE(59278)), NM(923), SITE(59279)) : get(self, NM(923), SITE(59280))), (truthy(get(self, NM(1226), SITE(59285))) ? get(get(self, NM(1226), SITE(59282)), NM(158), SITE(59283)) : get(self, NM(158), SITE(59284))), add(({ const Value t91370 = ({ Value t91368; t91368 = ({ const Value t91369 = get(self, NM(1226), SITE(59286)); if (t91369.none()) goto L91367; get(t91369, NM(140), SITE(59287)); }); L91367: t91368; }); !t91370.none() ? t91370 : Value((-1.0)); }), Value(1.0))}); set(self, NM(1226), t91371, SITE(59288)); t91371; });
(void)({ const Value t91372 = self; const Value t91374 = get(t91372, NM(158), SITE(59289)); const double t91375 = (num(t91374) * 0.88); set(t91372, NM(158), Value(t91375), SITE(59290)); t91375; });
}
}
}
(void)({ const double t91376 = 0.0; set(self, NM(1164), Value(t91376), SITE(59291)); t91376; });
if (less(get(self, NM(665), SITE(59292)), Value(12.0), 0)) {
{
(void)({ const double t91377 = Jmin(240.0, (num(get(self, NM(881), SITE(59293))) * 2.0)); set(self, NM(881), Value(t91377), SITE(59294)); t91377; });
(void)({ const double t91378 = 1000000000.0; set(self, NM(665), Value(t91378), SITE(59295)); t91378; });
}
}
}
}
}
} else {
if (({ Value t91379 = get(self, NM(923), SITE(59296)); less(t91379, Value((G.FEW_36 * 0.4)), 0); })) {
{
(void)({ const Value t91380 = null; set(self, NM(1226), t91380, SITE(59297)); t91380; });
if ((less(get(self, NM(158), SITE(59298)), Value(1.0), 0) && ({ Value t91385 = ({ const Value t91381 = self; const Value t91383 = get(t91381, NM(789), SITE(59299)); const Value t91384 = add(t91383, Value(s2_45732)); set(t91381, NM(789), t91384, SITE(59300)); t91384; }); less(t91385, get(self, NM(881), SITE(59301)), 1); }))) {
{
(void)({ const double t91386 = 0.0; set(self, NM(789), Value(t91386), SITE(59302)); t91386; });
(void)({ const double t91387 = 0.0; set(self, NM(665), Value(t91387), SITE(59303)); t91387; });
(void)({ const double t91388 = Jmin(1.0, (num(get(self, NM(158), SITE(59304))) / 0.88)); set(self, NM(158), Value(t91388), SITE(59305)); t91388; });
}
}
}
} else {
(void)({ const double t91389 = Jmax(0.0, (num(get(self, NM(789), SITE(59306))) - s2_45732)); set(self, NM(789), Value(t91389), SITE(59307)); t91389; });
}
}
}
}
(void)({ const Value t91391 = ({ const Value t91390 = self; invoke(t91390, NM(2495), SITE(59308), nullptr, uint32_t(0)); }); set(self, NM(3), t91391, SITE(59309)); t91391; });
return Value(!equal(get(self, NM(3), SITE(59310)), was_45731));
}
// c2 502
Value f6453(Value v_45814, Value unit3_45806) { Globals& G = *now_; 
return ({ const Value t91659 = G.U_21; ({ const Value t91660[] = {unit3_45806, v_45814}; invoke(t91659, NM(317), SITE(59604), t91660, uint32_t(2)); }); });
}
// path 4166
Value w6770(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_47767 = c[0]; Value t96061 = c[1]; if (t96061.undef()) t96061 = Value(0.0); Value r_47768 = t96061; 
Value x_47769 = get(self, NM(7), SITE(62464)); double n3_47770 = (num(lengthOf(q2_47767, SITE(62465))) / 2.0);
(void)({ const Value t96062 = x_47769; invoke(t96062, NM(174), SITE(62466), nullptr, uint32_t(0)); });
if (!truthy(r_47768)) {
{
{ double i_47771 = 0.0;
for (; (i_47771 < n3_47770); (i_47771 = (i_47771 + 1.0))) {
(void)({ const Value t96064 = x_47769; ({ const Value t96065[] = {element(q2_47767, (i_47771 * 2.0)), element(q2_47767, ((i_47771 * 2.0) + 1.0))}; invoke(t96064, NM(180), SITE(62467), t96065, uint32_t(2)); }); });
} }
(void)({ const Value t96066 = x_47769; invoke(t96066, NM(179), SITE(62468), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t96067 = x_47769; ({ const Value t96068[] = {Value((num(({ Value t96069 = element(q2_47767, 0.0); add(t96069, element(q2_47767, ((n3_47770 * 2.0) - 2.0))); })) / 2.0)), Value((num(({ Value t96070 = element(q2_47767, 1.0); add(t96070, element(q2_47767, ((n3_47770 * 2.0) - 1.0))); })) / 2.0))}; invoke(t96067, NM(181), SITE(62469), t96068, uint32_t(2)); }); });
{ double i_47772 = 0.0;
for (; (i_47772 < n3_47770); (i_47772 = (i_47772 + 1.0))) {
{
double j_47773 = Jmod((i_47772 + 1.0), n3_47770);
(void)({ const Value t96072 = x_47769; ({ const Value t96073[] = {element(q2_47767, (i_47772 * 2.0)), element(q2_47767, ((i_47772 * 2.0) + 1.0)), Value((num(({ Value t96074 = element(q2_47767, (i_47772 * 2.0)); add(t96074, element(q2_47767, (j_47773 * 2.0))); })) / 2.0)), Value((num(({ Value t96075 = element(q2_47767, ((i_47772 * 2.0) + 1.0)); add(t96075, element(q2_47767, ((j_47773 * 2.0) + 1.0))); })) / 2.0)), (truthy(({ const Value t96076 = global(NM(169), SITE(62470)); ({ const Value t96077[] = {r_47768}; invoke(t96076, NM(1492), SITE(62471), t96077, uint32_t(1)); }); })) ? element(r_47768, i_47772) : r_47768)}; invoke(t96072, NM(2580), SITE(62472), t96073, uint32_t(5)); }); });
}
} }
(void)({ const Value t96078 = x_47769; invoke(t96078, NM(179), SITE(62473), nullptr, uint32_t(0)); });
return undefined;
}
// function 6553
Value w7015(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value L3_48964 = c.fn->held_()[0]; const Value quiet4_48963 = c.fn->held_()[1]; const Value D10_48955 = c.fn->held_()[2]; const Value S37_48956 = c.fn->held_()[3];  Value b_48990 = c[0]; 
(void)({ const Value t99695 = self; ({ const Value t99696[] = {b_48990, L3_48964, Value(function(w7016, "", 1, {b_48990, quiet4_48963, D10_48955, S37_48956, self}, 2))}; invoke(t99695, NM(991), SITE(64955), t99696, uint32_t(3)); }); });
for (Walk t99697(get(L3_48964, NM(2594), SITE(64956))); t99697.next();) { Value q2_48993 = t99697.now();
if (truthy(get(q2_48993, NM(152), SITE(64957)))) {
{
(void)({ const double t99698 = 1.6; set(b_48990, NM(177), Value(t99698), SITE(64958)); t99698; });
(void)({ const Value t99699 = TX(6359); set(b_48990, NM(173), t99699, SITE(64959)); t99699; });
(void)({ const Value t99700 = b_48990; invoke(t99700, NM(174), SITE(64960), nullptr, uint32_t(0)); });
(void)({ const Value t99701 = b_48990; ({ const Value t99702[] = {get(q2_48993, NM(250), SITE(64961)), get(q2_48993, NM(154), SITE(64962)), Value((num(get(q2_48993, NM(152), SITE(64963))) - 0.8)), Value(0.0), Value(G.TAU2_99)}; invoke(t99701, NM(190), SITE(64964), t99702, uint32_t(5)); }); });
(void)({ const Value t99703 = b_48990; invoke(t99703, NM(178), SITE(64965), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// css 6914
Value w7047(const Call& c) { (void)c;     Value v_49153 = c[0]; Value t100026 = c[1]; if (t100026.undef()) t100026 = Value(1.0); Value a2_49154 = t100026; 
return glue({TX(89), ({ const Value t100027 = v_49153; ({ const Value t100028[] = {Value(function(w7048, "", 1, {}, 2))}; invoke(t100027, NM(16), SITE(65321), t100028, uint32_t(1)); }); }), TX(1), a2_49154, TX(21)});
}
// a2 7295
Value f7093(double f3_49341) { Globals& G = *now_; 
return ({ const Value t100321[] = {({ const Value t100322[] = {Value((-140.0)), Value(140.0), ({ const Value t100323[] = {Value(f3_49341)}; call(G.clamp3_152, undefined, t100323, uint32_t(1)); })}; call(G.mix2_153, undefined, t100322, uint32_t(3)); })}; call(G.rad_154, undefined, t100321, uint32_t(1)); });
}
// write 7717
Value w7153(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_49550 = c[0]; Value s2_49551 = c[1]; Value x_49552 = c[2]; Value y_49553 = c[3]; Value h4_49554 = c[4]; Value col_49555 = c[5]; Value st4_49556 = c[6]; 
if (({ double t100833 = (num(h4_49554) * num(get(p_49550, NM(2600), SITE(66054)))); (t100833 < (G.LEAST2_161 * 0.98)); })) {
return Value(false);
}
if (truthy(({ const Value t100834 = regex(TX(6448), ""); ({ const Value t100835[] = {s2_49551}; invoke(t100834, NM(225), SITE(66055), t100835, uint32_t(1)); }); }))) {
(void)({ const Value t100836 = p_49550; ({ const Value t100837[] = {s2_49551, x_49552, y_49553, h4_49554, col_49555, st4_49556}; invoke(t100836, NM(2557), SITE(66056), t100837, uint32_t(6)); }); });
} else {
(void)({ const Value t100838 = p_49550; ({ const Value t100839[] = {s2_49551, x_49552, y_49553, h4_49554, col_49555}; invoke(t100838, NM(2602), SITE(66057), t100839, uint32_t(5)); }); });
}
(void)({ const Value t100840 = get(self, NM(1225), SITE(66058)); ({ const Value t100841[] = {listed({get(self, NM(53), SITE(66059)), s2_49551, x_49552, y_49553, Value((num(h4_49554) * num(get(p_49550, NM(2600), SITE(66060)))))})}; invoke(t100840, NM(2), SITE(66061), t100841, uint32_t(1)); }); });
return Value(true);
}
// function 8071
Value w7193(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t101461 = self; ({ const Value t101462[] = {(truthy(get(global(NM(5), SITE(66671)), NM(979), SITE(66672))) ? TX(6489) : TX(6490))}; invoke(t101461, NM(2090), SITE(66673), t101462, uint32_t(1)); }); });
(void)({ const double t101463 = 0.0; set(self, NM(1297), Value(t101463), SITE(66674)); t101463; });
if (truthy(get(global(NM(5), SITE(66675)), NM(979), SITE(66676)))) {
(void)({ const Value t101464 = self; ({ const Value t101465[] = {Value(true)}; invoke(t101464, NM(2366), SITE(66677), t101465, uint32_t(1)); }); });
}
return undefined;
}
// now 8261
Value w7220(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t101731 = get(G.TICK_208, NM(147), SITE(66941)); !t101731.none() ? t101731 : ({ const Value t101730 = global(NM(1058), SITE(66942)); invoke(t101730, NM(966), SITE(66943), nullptr, uint32_t(0)); }); });
}
// pace 8838
Value w7284(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pos_50113 = c[0]; Value dt_50114 = c[1]; 
Value v_50115 = ((less(dt_50114, Value(0.0), 1) && !looseEqual(get(self, NM(2694), SITE(67396)), null)) ? ({ const Value t102345[] = {Value(((num(pos_50113) - num(get(self, NM(2694), SITE(67395)))) / num(dt_50114))), Value((-20.0)), Value(160.0)}; call(G.clamp4_224, undefined, t102345, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t102346 = pos_50113; set(self, NM(2694), t102346, SITE(67397)); t102346; });
(void)({ const Value t102351 = ({ Value t102350 = ({ const Value t102347 = get(self, NM(2101), SITE(67398)); truthy(t102347) ? t102347 : Value(0.0); }); add(t102350, Value(({ double t102349 = (num(v_50115) - num(({ const Value t102348 = get(self, NM(2101), SITE(67399)); truthy(t102348) ? t102348 : Value(0.0); }))); (t102349 * (1.0 - std::exp(((-num(dt_50114)) * 12.0)))); }))); }); set(self, NM(2101), t102351, SITE(67400)); t102351; });
return get(self, NM(2101), SITE(67401));
}
// fillRect 11262
Value w7432(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_50808 = c[0]; Value y_50809 = c[1]; Value w_50810 = c[2]; Value h4_50811 = c[3]; 
(void)({ const Value t103363 = get(G.P2_434, NM(44), SITE(68159)); ({ const Value t103364[] = {self, x_50808, y_50809, w_50810, h4_50811}; invoke(t103363, NM(241), SITE(68160), t103364, uint32_t(5)); }); });
if (truthy(({ const double t103365 = G.off_442; truthy(t103365) ? Value(t103365) : Value((((num(h4_50811) * num(G.ky_445)) < 6.0) && ((num(h4_50811) * num(G.ky_445)) > (-6.0)))); }))) {
return undefined;
}
Value a2_50812 = G.x0_437; Value b_50813 = G.y0_438; Value d_50814 = G.x1_439; Value e_50815 = G.y1_440;
(void)(G.x0_437 = Value(Jmin(num(x_50808), num(add(x_50808, w_50810)))));
(void)(G.y0_438 = Value(Jmin(num(y_50809), num(add(y_50809, h4_50811)))));
(void)(G.x1_439 = add(G.x0_437, Value(std::fabs(num(w_50810)))));
(void)(G.y1_440 = add(G.y0_438, Value(std::fabs(num(h4_50811)))));
(void)f168(true);
(void)(G.x0_437 = a2_50812);
(void)(G.y0_438 = b_50813);
(void)(G.x1_439 = d_50814);
(void)(G.y1_440 = e_50815);
return undefined;
}
// run2 12124
Value w7488(const Call& c) { (void)c;     Value K_51171 = c[0]; Value P15_51172 = c[1]; Value v_51173 = c[2]; Value ph_51174 = c[3]; Value dir_51175 = c[4]; 
return Value((num(dir_51175) * ({ double t104293 = Jmod(num(add(Value(Jmod(({ double t104292 = (num(get(K_51171, NM(148), SITE(68850))) * num(v_51173)); (t104292 + (num(ph_51174) * num(P15_51172))); }), num(P15_51172))), P15_51172)), num(P15_51172)); (t104293 - (num(P15_51172) / 2.0)); })));
}
// people 13003
Value w7576(const Call& c) { (void)c;     Value K_51612 = c[0]; Value i_51613 = c[1]; Value z_51614 = c[2]; Value l_51615 = c[3]; 
if (less(get(get(K_51612, NM(186), SITE(69464)), NM(367), SITE(69465)), Value((-14.0)), 0)) {
return undefined;
}
for (Walk t105283(l_51615); t105283.next();) { const Value t105284 = listOf(t105283.now()); Value a2_51616 = element(t105284, 0.0); Value o_51617 = element(t105284, 1.0); Value t105285 = element(t105284, 2.0); if (t105285.undef()) t105285 = Value(0.0); Value e_51618 = t105285;
(void)({ const Value t105286 = K_51612; ({ const Value t105287[] = {add(get(i_51613, NM(77), SITE(69466)), a2_51616), z_51614, ({ Obj* t105288 = object(3); copyInto(t105288, ({ const Value t105289 = K_51612; ({ const Value t105290[] = {Value(double(i32(num(add(Value(double(i32(num(({ Value t105291 = get(i_51613, NM(131), SITE(69467)); add(t105291, Value((num(a2_51616) * 7.0))); }))) | i32(0.0))), e_51618))) & i32(4095.0)))}; invoke(t105289, NM(368), SITE(69468), t105290, uint32_t(1)); }); })); t105288->put(NM(139), Value((truthy(double(i32(num(a2_51616)) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t105288, o_51617); Value{t105288}; })}; invoke(t105286, NM(151), SITE(69469), t105287, uint32_t(3)); }); });
}
return undefined;
}
// balloonup 15368
Value w7802(const Call& c) { Globals& G = *now_; (void)c;     Value K_52850 = c[0]; Value q2_52851 = c[1]; Value T5_52852 = c[2]; 
const Value t108824 = K_52850; needObject(t108824); Value c2_52853 = get(t108824, NM(154), SITE(71882)); const Value t108825 = T5_52852; needObject(t108825); Value x_52854 = get(t108825, NM(7), SITE(71883)); Value y_52855 = get(t108825, NM(8), SITE(71884)); Value m3_52856 = get(t108825, NM(250), SITE(71885)); double up6_52857 = (4.0 + (3.0 * std::sin(num(({ double t108826 = (num(get(K_52850, NM(148), SITE(71886))) * 0.05); add(Value(t108826), get(q2_52851, NM(135), SITE(71887))); }))))); double R4_52858 = (8.5 * num(m3_52856)); double Y_52859 = (num(y_52855) - ((up6_52857 + 17.0) * num(m3_52856)));
{ double e_52860 = 0.0;
for (; (e_52860 < 7.0); (e_52860 = (e_52860 + 1.0))) {
{
(void)({ const Value t108830 = ({ const Value t108828 = T5_52852; ({ const Value t108829[] = {(truthy(double(i32(e_52860) & i32(1.0))) ? listed({Value(224.0), Value(200.0), Value(96.0)}) : listed({Value(184.0), Value(58.0), Value(48.0)}))}; invoke(t108828, NM(176), SITE(71888), t108829, uint32_t(1)); }); }); set(c2_52853, NM(25), t108830, SITE(71889)); t108830; });
(void)({ const Value t108831 = c2_52853; invoke(t108831, NM(174), SITE(71890), nullptr, uint32_t(0)); });
(void)({ const Value t108832 = c2_52853; ({ const Value t108833[] = {x_52854, Value(Y_52859), Value((R4_52858 * (1.0 - (e_52860 / 7.0)))), Value((R4_52858 * 1.06)), Value(0.0), Value(0.0), Value(G.TAU11_637)}; invoke(t108832, NM(175), SITE(71891), t108833, uint32_t(7)); }); });
(void)({ const Value t108834 = c2_52853; invoke(t108834, NM(176), SITE(71892), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t108835 = get(T5_52852, NM(254), SITE(71893)); set(c2_52853, NM(173), t108835, SITE(71894)); t108835; });
(void)({ const double t108836 = 0.8; set(c2_52853, NM(177), Value(t108836), SITE(71895)); t108836; });
(void)({ const Value t108837 = c2_52853; invoke(t108837, NM(174), SITE(71896), nullptr, uint32_t(0)); });
(void)({ const Value t108838 = c2_52853; ({ const Value t108839[] = {x_52854, Value(Y_52859), Value(R4_52858), Value((R4_52858 * 1.06)), Value(0.0), Value(0.0), Value(G.TAU11_637)}; invoke(t108838, NM(175), SITE(71897), t108839, uint32_t(7)); }); });
(void)({ const Value t108840 = c2_52853; ({ const Value t108841[] = {Value((num(x_52854) - (R4_52858 * 0.5))), Value((Y_52859 + (R4_52858 * 0.94)))}; invoke(t108840, NM(181), SITE(71898), t108841, uint32_t(2)); }); });
(void)({ const Value t108842 = c2_52853; ({ const Value t108843[] = {Value((num(x_52854) - (0.8 * num(m3_52856)))), Value((num(y_52855) - ((up6_52857 + 1.4) * num(m3_52856))))}; invoke(t108842, NM(180), SITE(71899), t108843, uint32_t(2)); }); });
(void)({ const Value t108844 = c2_52853; ({ const Value t108845[] = {add(x_52854, Value((R4_52858 * 0.5))), Value((Y_52859 + (R4_52858 * 0.94)))}; invoke(t108844, NM(181), SITE(71900), t108845, uint32_t(2)); }); });
(void)({ const Value t108846 = c2_52853; ({ const Value t108847[] = {add(x_52854, Value((0.8 * num(m3_52856)))), Value((num(y_52855) - ((up6_52857 + 1.4) * num(m3_52856))))}; invoke(t108846, NM(180), SITE(71901), t108847, uint32_t(2)); }); });
(void)({ const Value t108848 = c2_52853; invoke(t108848, NM(178), SITE(71902), nullptr, uint32_t(0)); });
(void)({ const Value t108851 = ({ const Value t108849 = T5_52852; ({ const Value t108850[] = {listed({Value(120.0), Value(84.0), Value(52.0)})}; invoke(t108849, NM(176), SITE(71903), t108850, uint32_t(1)); }); }); set(c2_52853, NM(25), t108851, SITE(71904)); t108851; });
(void)({ const Value t108852 = c2_52853; ({ const Value t108853[] = {Value((num(x_52854) - (0.8 * num(m3_52856)))), Value((num(y_52855) - ((up6_52857 + 1.4) * num(m3_52856)))), Value((1.6 * num(m3_52856))), Value((1.3 * num(m3_52856)))}; invoke(t108852, NM(44), SITE(71905), t108853, uint32_t(4)); }); });
for (Walk t108854(listed({Value((-6.0)), Value(5.0), Value(7.0)})); t108854.next();) { Value e_52861 = t108854.now();
(void)({ const Value t108855 = K_52850; ({ const Value t108856[] = {add(get(q2_52851, NM(77), SITE(71906)), e_52861), get(q2_52851, NM(133), SITE(71907)), ({ Obj* t108857 = object(3); copyInto(t108857, ({ const Value t108858 = K_52850; ({ const Value t108859[] = {add(get(q2_52851, NM(135), SITE(71908)), e_52861)}; invoke(t108858, NM(368), SITE(71909), t108859, uint32_t(1)); }); })); t108857->put(NM(138), TX(1015)); t108857->put(NM(139), Value((less(e_52861, Value(0.0), 0) ? 1.0 : (-1.0)))); Value{t108857}; })}; invoke(t108855, NM(151), SITE(71910), t108856, uint32_t(3)); }); });
}
return undefined;
}
// krampus 15512
Value w7809(const Call& c) { Globals& G = *now_; (void)c;     Value K_52911 = c[0]; Value q2_52912 = c[1]; Value T5_52913 = c[2]; 
{ double j_52917 = 0.0;
for (; (j_52917 < 5.0); (j_52917 = (j_52917 + 1.0))) {
{
Value X_52918 = ({ Value t109094 = ({ Value t109092 = get(q2_52912, NM(77), SITE(72083)); add(t109092, Value(((j_52917 - 2.0) * 1.7))); }); add(t109094, Value((0.5 * std::sin(({ double t109093 = (num(get(K_52911, NM(148), SITE(72084))) * 1.4); (t109093 + (j_52917 * 2.0)); }))))); }); const Value t109097 = listOf(({ const Value t109095 = T5_52913; ({ const Value t109096[] = {X_52918}; invoke(t109095, NM(53), SITE(72085), t109096, uint32_t(1)); }); })); Value x2_52919 = element(t109097, 0.0); Value y2_52920 = element(t109097, 1.0); const Value t109098 = K_52911; needObject(t109098); Value c3_52921 = get(t109098, NM(154), SITE(72086)); const Value t109099 = T5_52913; needObject(t109099); Value m3_52922 = get(t109099, NM(250), SITE(72087));
(void)({ const Value t109100 = K_52911; ({ const Value t109101[] = {X_52918, get(q2_52912, NM(133), SITE(72088)), made(SHAPE(1307), {TX(6611), TX(6628), TX(1213), Value(({ double t109102 = (num(get(K_52911, NM(148), SITE(72089))) * 5.0); (t109102 + j_52917); })), Value(((std::sin(({ double t109103 = (num(get(K_52911, NM(148), SITE(72090))) * 0.7); (t109103 + j_52917); })) > 0.0) ? 1.0 : (-1.0)))})}; invoke(t109100, NM(151), SITE(72091), t109101, uint32_t(3)); }); });
(void)({ const Value t109106 = ({ const Value t109104 = T5_52913; ({ const Value t109105[] = {listed({Value(196.0), Value(180.0), Value(148.0)})}; invoke(t109104, NM(176), SITE(72092), t109105, uint32_t(1)); }); }); set(c3_52921, NM(173), t109106, SITE(72093)); t109106; });
(void)({ const double t109107 = Jmax(1.0, (0.07 * num(m3_52922))); set(c3_52921, NM(177), Value(t109107), SITE(72094)); t109107; });
(void)({ const Value t109108 = c3_52921; invoke(t109108, NM(174), SITE(72095), nullptr, uint32_t(0)); });
(void)({ const Value t109109 = c3_52921; ({ const Value t109110[] = {Value((num(x2_52919) - (0.07 * num(m3_52922)))), Value((num(y2_52920) - (1.64 * num(m3_52922))))}; invoke(t109109, NM(181), SITE(72096), t109110, uint32_t(2)); }); });
(void)({ const Value t109111 = c3_52921; ({ const Value t109112[] = {Value((num(x2_52919) - (0.26 * num(m3_52922)))), Value((num(y2_52920) - (1.86 * num(m3_52922)))), Value((num(x2_52919) - (0.14 * num(m3_52922)))), Value((num(y2_52920) - (2.14 * num(m3_52922))))}; invoke(t109111, NM(227), SITE(72097), t109112, uint32_t(4)); }); });
(void)({ const Value t109113 = c3_52921; ({ const Value t109114[] = {add(x2_52919, Value((0.09 * num(m3_52922)))), Value((num(y2_52920) - (1.64 * num(m3_52922))))}; invoke(t109113, NM(181), SITE(72098), t109114, uint32_t(2)); }); });
(void)({ const Value t109115 = c3_52921; ({ const Value t109116[] = {add(x2_52919, Value((0.28 * num(m3_52922)))), Value((num(y2_52920) - (1.86 * num(m3_52922)))), add(x2_52919, Value((0.16 * num(m3_52922)))), Value((num(y2_52920) - (2.14 * num(m3_52922))))}; invoke(t109115, NM(227), SITE(72099), t109116, uint32_t(4)); }); });
(void)({ const Value t109117 = c3_52921; invoke(t109117, NM(178), SITE(72100), nullptr, uint32_t(0)); });
}
} }
const Value t109120 = listOf(({ const Value t109118 = T5_52913; ({ const Value t109119[] = {add(get(q2_52912, NM(77), SITE(72101)), Value(5.0))}; invoke(t109118, NM(53), SITE(72102), t109119, uint32_t(1)); }); })); Value x_52914 = element(t109120, 0.0); Value y_52915 = element(t109120, 1.0); const Value t109121 = K_52911; needObject(t109121); Value c2_52916 = get(t109121, NM(154), SITE(72103));
if (less(get(get(K_52911, NM(186), SITE(72104)), NM(218), SITE(72105)), Value(0.01), 1)) {
{
(void)({ const Value t109126 = ({ const Value t109122 = K_52911; ({ const Value t109123[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.7 * num(({ const Value t109124 = get(K_52911, NM(186), SITE(72106)); ({ const Value t109125[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.5)}; invoke(t109124, NM(126), SITE(72107), t109125, uint32_t(4)); }); }))))}; invoke(t109122, NM(248), SITE(72108), t109123, uint32_t(2)); }); }); set(c2_52916, NM(25), t109126, SITE(72109)); t109126; });
(void)({ const Value t109127 = c2_52916; invoke(t109127, NM(174), SITE(72110), nullptr, uint32_t(0)); });
(void)({ const Value t109128 = c2_52916; ({ const Value t109129[] = {x_52914, Value((num(y_52915) - (0.5 * num(get(T5_52913, NM(250), SITE(72111)))))), Value(({ double t109130 = (0.4 + (0.1 * std::sin((num(get(K_52911, NM(148), SITE(72112))) * 12.0)))); (t109130 * num(get(T5_52913, NM(250), SITE(72113)))); })), Value(0.0), Value(G.TAU11_637)}; invoke(t109128, NM(190), SITE(72114), t109129, uint32_t(5)); }); });
(void)({ const Value t109131 = c2_52916; invoke(t109131, NM(176), SITE(72115), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// tw 16477
Value f7860(double a2_53343, double b_53344, double d_53345, double h4_53346, double c2_53347, Value P15_53339, Value w_53340, Value s2_53341) { 
(void)({ const Value t110383 = P15_53339; ({ const Value t110384[] = {Value(a2_53343), Value(b_53344), Value(d_53345), Value(h4_53346), w_53340}; invoke(t110383, NM(270), SITE(72943), t110384, uint32_t(5)); }); });
(void)({ const Value t110385 = P15_53339; ({ const Value t110386[] = {listed({listed({Value((a2_53343 - 0.7)), Value((b_53344 + h4_53346))}), listed({Value((a2_53343 + (d_53345 / 2.0))), Value(((b_53344 + h4_53346) + c2_53347))}), listed({Value(((a2_53343 + d_53345) + 0.7)), Value((b_53344 + h4_53346))})}), ({ const Value t110387 = P15_53339; ({ const Value t110388[] = {s2_53341}; invoke(t110387, NM(264), SITE(72944), t110388, uint32_t(1)); }); })}; invoke(t110385, NM(260), SITE(72945), t110386, uint32_t(2)); }); });
return undefined;
}
// port 17233
Value w7911(const Call& c) { Globals& G = *now_; (void)c;     Value sd_53779 = c[0]; Value X_53780 = c[1]; 
return Value((335.0 + (50.0 * num(({ const Value t111829[] = {sd_53779, Value(1421.0), Value((num(X_53780) / 2200.0))}; call(G.noise_229, undefined, t111829, uint32_t(3)); })))));
}
// disc 18776
Value w8044(const Call& c) { (void)c;   const Value P15_54408 = c.fn->held_()[0];  Value a2_54412 = c[0]; Value b_54413 = c[1]; Value r_54414 = c[2]; Value k_54415 = c[3]; Value s2_54416 = c[4]; 
return ({ const Value t113097 = P15_54408; ({ const Value t113098[] = {a2_54412, Value(((num(b_54413) * 0.2) + 0.72)), r_54414, k_54415, s2_54416}; invoke(t113097, NM(246), SITE(74603), t113098, uint32_t(5)); }); });
}
// carriage 19104
Value w8070(const Call& c) { Globals& G = *now_; (void)c;     Value K_54598 = c[0]; Value q2_54599 = c[1]; Value T5_54600 = c[2]; 
if (!truthy(({ const Value t113596[] = {K_54598}; call(G.out_742, undefined, t113596, uint32_t(1)); }))) {
return undefined;
}
Value g_54601 = ({ const Value t113597[] = {K_54598, Value(90.0), Value(1.7), Value((num(({ const Value t113598 = T5_54600; ({ const Value t113599[] = {Value(1.0)}; invoke(t113598, NM(152), SITE(74912), t113599, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_429, undefined, t113597, uint32_t(4)); }); Value X_54602 = ({ Value t113600 = get(q2_54599, NM(77), SITE(74913)); add(t113600, get(g_54601, NM(7), SITE(74914))); }); Value d_54603 = get(g_54601, NM(139), SITE(74915)); const Value t113603 = listOf(({ const Value t113601 = T5_54600; ({ const Value t113602[] = {Value((num(X_54602) - (num(d_54603) * 3.8)))}; invoke(t113601, NM(53), SITE(74916), t113602, uint32_t(1)); }); })); Value x_54604 = element(t113603, 0.0); Value y_54605 = element(t113603, 1.0); Value P15_54606 = ({ Value t113605 = ({ Obj* t113604 = object(3); copyInto(t113604, T5_54600); t113604->put(NM(7), x_54604); t113604->put(NM(8), y_54605); Value{t113604}; }); f128(K_54598, t113605, made(SHAPE(209), {d_54603})); });
(void)({ const Value t113606 = K_54598; ({ const Value t113607[] = {TX(1033), add(X_54602, Value((num(d_54603) * 0.4))), get(q2_54599, NM(133), SITE(74917)), made(SHAPE(425), {d_54603, Value(((num(get(g_54601, NM(105), SITE(74918))) * 1.8) + 1.0)), TX(6688), get(K_54598, NM(148), SITE(74919))})}; invoke(t113606, NM(973), SITE(74920), t113607, uint32_t(4)); }); });
(void)({ const Value t113608 = K_54598; ({ const Value t113609[] = {TX(1033), X_54602, get(q2_54599, NM(133), SITE(74921)), made(SHAPE(425), {d_54603, Value((num(get(g_54601, NM(105), SITE(74922))) * 1.8)), TX(769), get(K_54598, NM(148), SITE(74923))})}; invoke(t113608, NM(973), SITE(74924), t113609, uint32_t(4)); }); });
for (Walk t113610(listed({listed({Value((-1.1)), Value(0.62)}), listed({Value(1.2), Value(0.5)})})); t113610.next();) { const Value t113611 = listOf(t113610.now()); Value a2_54608 = element(t113611, 0.0); Value r_54609 = element(t113611, 1.0);
{
(void)({ const Value t113612 = P15_54606; ({ const Value t113613[] = {a2_54608, r_54609, r_54609, null}; invoke(t113612, NM(246), SITE(74925), t113613, uint32_t(4)); }); });
(void)({ const Value t113614 = P15_54606; ({ const Value t113615[] = {({ const Value t113616 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t113617[] = {Value(function(w8071, "", 1, {g_54601, r_54609, a2_54608}, 2))}; invoke(t113616, NM(16), SITE(74926), t113617, uint32_t(1)); }); }), get(P15_54606, NM(254), SITE(74927)), Value(0.7)}; invoke(t113614, NM(261), SITE(74928), t113615, uint32_t(3)); }); });
}
}
(void)({ const Value t113618 = P15_54606; ({ const Value t113619[] = {listed({listed({Value((-2.0)), Value(1.8)}), listed({Value((-1.7)), Value(0.95)}), listed({Value(0.7), Value(0.9)}), listed({Value(1.0), Value(1.5)}), listed({Value(0.2), Value(1.3)}), listed({Value((-1.0)), Value(1.3)})}), listed({Value(54.0), Value(62.0), Value(66.0)})}; invoke(t113618, NM(260), SITE(74929), t113619, uint32_t(2)); }); });
(void)({ const Value t113620 = P15_54606; ({ const Value t113621[] = {listed({listed({listed({Value(1.0), Value(1.1)}), listed({Value(3.4), Value(1.2)})})}), get(P15_54606, NM(254), SITE(74930)), Value(1.1)}; invoke(t113620, NM(261), SITE(74931), t113621, uint32_t(3)); }); });
(void)({ const Value t113622 = P15_54606; ({ const Value t113623[] = {listed({listed({listed({Value(0.9), Value(1.4)}), listed({Value(1.6), Value(1.5)}), listed({Value(1.6), Value(1.1)})})}), get(P15_54606, NM(254), SITE(74932)), Value(1.0)}; invoke(t113622, NM(261), SITE(74933), t113623, uint32_t(3)); }); });

(void)f8072((-1.5), made(SHAPE(915), {listed({Value(176.0), Value(90.0), Value(96.0)})}), T5_54600, X_54602, d_54603, K_54598, P15_54606);
(void)f8072((-0.8), made(SHAPE(915), {listed({Value(110.0), Value(130.0), Value(160.0)})}), T5_54600, X_54602, d_54603, K_54598, P15_54606);
(void)f8072(1.0, made(SHAPE(1343), {listed({Value(50.0), Value(52.0), Value(60.0)}), Value(2.0)}), T5_54600, X_54602, d_54603, K_54598, P15_54606);
return undefined;
}
// snowAt 20453
Value w8121(const Call& c) { (void)c;     Value land2_54828 = c[0]; Value day17_54829 = c[1]; 
return (truthy(get(land2_54828, NM(258), SITE(75263))) ? ({ const Value t114198 = land2_54828; ({ const Value t114199[] = {day17_54829}; invoke(t114198, NM(258), SITE(75262), t114199, uint32_t(1)); }); }) : Value((2100.0 + (1150.0 * std::cos(((((num(day17_54829) - 205.0) / 365.0) * 2.0) * M_PI))))));
}
// two2 20565
Value w8135(const Call& c) { (void)c;     Value o_54892 = c[0]; 
return Value((truthy(get(o_54892, NM(1419), SITE(75285))) ? (((equal(get(o_54892, NM(158), SITE(75278)), Value(12.0)) || equal(get(o_54892, NM(158), SITE(75279)), Value(13.0))) || equal(get(o_54892, NM(158), SITE(75280)), Value(14.0))) || equal(get(o_54892, NM(158), SITE(75281)), Value(20.0))) : ((equal(get(o_54892, NM(158), SITE(75282)), TX(1342)) || equal(get(o_54892, NM(158), SITE(75283)), TX(1216))) || equal(get(o_54892, NM(158), SITE(75284)), TX(2016)))));
}
// function 20748
Value w8146(const Call& c) { (void)c;   const Value c2_54930 = c.fn->held_()[0];  Value q2_54932 = c[0]; Value i_54933 = c[1]; 
return ({ const Value t114328 = c2_54930; const Value t114329 = element(t114328, (truthy(i_54933) ? TX(106) : TX(107))); ({ const Value t114330[] = {element(q2_54932, 0.0), element(q2_54932, 1.0)}; call(t114329, t114328, t114330, uint32_t(2)); }); });
}
// box2 21127
Value w8153(const Call& c) { Globals& G = *now_; (void)c;     Value more7_54955 = c[0]; 
return ({ Obj* t114357 = object(9); t114357->put(NM(561), Value(1.5)); t114357->put(NM(562), Value((-12.1))); t114357->put(NM(444), Value(4.0)); t114357->put(NM(121), TX(6710)); t114357->put(NM(584), G.UNDER_849); t114357->put(NM(198), TX(6711)); t114357->put(NM(4), G.BOG_848); t114357->put(NM(563), listed({Value((-12.1)), Value(1.0)})); copyInto(t114357, more7_54955); Value{t114357}; });
}
// farm 21204
Value w8165(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.CARS_856, NM(2728), SITE(75341)), get(G.TOW_857, NM(2729), SITE(75342))});
}
// function 22474
Value w8232(const Call& c) { (void)c;   const Value art2_55190 = c.fn->held_()[0];  Value e_55192 = c[0]; 
return ({ const bool t114988 = less(element(e_55192, 1.0), Value(0.0), 1); !t114988 ? Value(t114988) : ({ const bool t114987 = (!equal(Value(kindOf(element(e_55192, 0.0))), TX(1805)) || !truthy(art2_55190)); t114987 ? Value(t114987) : element(art2_55190, element(e_55192, 0.0)); }); });
}
// badge 22625
Value w8243(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55279 = c[0]; 
(void)({ const Value t115241 = global(NM(50), SITE(76152)); ({ const Value t115242[] = {o_55279, ({ const Value t115243[] = {get(get(self, NM(550), SITE(76153)), NM(550), SITE(76154)), ({ const Value t115244[] = {get(get(self, NM(550), SITE(76155)), NM(4), SITE(76156)), get(o_55279, NM(77), SITE(76157))}; call(G.policeAt_912, undefined, t115244, uint32_t(2)); })}; call(G.cop_932, undefined, t115243, uint32_t(2)); })}; invoke(t115241, NM(443), SITE(76158), t115242, uint32_t(2)); }); });
return undefined;
}
// function 22737
Value w8261(const Call& c) { (void)c;   const Value used_55349 = c.fn->held_()[0];  Value i_55352 = c[0]; 
return Value(!truthy(({ const Value t115468 = used_55349; ({ const Value t115469[] = {i_55352}; invoke(t115468, NM(57), SITE(76394), t115469, uint32_t(1)); }); })));
}
// solve 23023
Value w8294(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_55510 = c[0]; Value dt_55511 = c[1]; Value st4_55512 = c[2]; Value s2_55513 = c[3]; Value v_55514 = c[4]; 
Value T5_55515 = get(self, NM(550), SITE(76837)); Value l_55516 = get(T5_55515, NM(198), SITE(76838)); bool me_55517 = equal(M7_55510, T5_55515); Value dir_55518 = get(M7_55510, NM(139), SITE(76839)); Value sm_55519 = get(M7_55510, NM(77), SITE(76840)); double vm_55520 = Jmax(0.0, num(get(M7_55510, NM(182), SITE(76841)))); Value all6_55521 = (me_55517 ? l_55516 : ({ Arr* t115858 = array(2); spread(t115858, l_55516); t115858->push(T5_55515); Value{t115858}; }));
Value E2_55522 = null; double tm_55523 = 99.0;
Value foes_55524 = Value(array());
for (Walk t115859(all6_55521); t115859.next();) { Value o_55534 = t115859.now();
{
if (truthy(({ const Value t115863 = ({ const bool t115860 = (equal(o_55534, M7_55510) || equal(get(o_55534, NM(139), SITE(76842)), dir_55518)); t115860 ? Value(t115860) : get(o_55534, NM(541), SITE(76843)); }); truthy(t115863) ? t115863 : ({ const bool t115862 = equal(o_55534, T5_55515); !t115862 ? Value(t115862) : ({ const Value t115861 = get(st4_55512, NM(879), SITE(76844)); truthy(t115861) ? t115861 : Value((less(get(T5_55515, NM(951), SITE(76845)), Value((-0.9)), 0) && less(v_55514, Value(3.0), 0))); }); }); }))) {
continue;
}
if ((less(({ const Value t115864 = self; ({ const Value t115865[] = {o_55534}; invoke(t115864, NM(537), SITE(76846), t115865, uint32_t(1)); }); }), Value(0.3), 1) && less(get(o_55534, NM(182), SITE(76847)), Value(1.0), 1))) {
continue;
}
double d_55535 = ({ double t115867 = ((num(get(o_55534, NM(77), SITE(76848))) - num(sm_55519)) * num(dir_55518)); (t115867 - (num(({ Value t115866 = get(o_55534, NM(58), SITE(76849)); add(t115866, get(M7_55510, NM(58), SITE(76850))); })) / 2.0)); });
if ((d_55535 < ((-num(({ Value t115868 = get(o_55534, NM(58), SITE(76851)); add(t115868, get(M7_55510, NM(58), SITE(76852))); }))) - 1.0))) {
continue;
}
double t_55536 = (d_55535 / Jmax(2.0, (vm_55520 + Jmax(0.0, num(get(o_55534, NM(182), SITE(76853)))))));
(void)({ const Value t115869 = foes_55524; ({ const Value t115870[] = {listed({o_55534, Value(t_55536)})}; invoke(t115869, NM(2), SITE(76854), t115870, uint32_t(1)); }); });
if ((t_55536 < tm_55523)) {
{
(void)(tm_55523 = t_55536);
(void)(E2_55522 = o_55534);
}
}
}
}
if ((!truthy(E2_55522) || (tm_55523 > 3.6))) {
return undefined;
}

Value by3_55526 = null; Value soon2_55527 = null; Value ahead3_55528 = null;
double ma_55529 = Jmax(0.0, tm_55523);
for (Walk t115871(all6_55521); t115871.next();) { Value o_55538 = t115871.now();
{
if (truthy(({ const Value t115876 = ({ const Value t115873 = ({ const bool t115872 = (equal(o_55538, M7_55510) || !equal(get(o_55538, NM(139), SITE(76855)), dir_55518)); t115872 ? Value(t115872) : get(o_55538, NM(541), SITE(76856)); }); truthy(t115873) ? t115873 : Value(((equal(o_55538, T5_55515) && less(get(T5_55515, NM(951), SITE(76857)), Value((-0.9)), 0)) && less(v_55514, Value(2.0), 0))); }); truthy(t115876) ? t115876 : Value(less(({ const Value t115874 = self; ({ const Value t115875[] = {o_55538}; invoke(t115874, NM(537), SITE(76858), t115875, uint32_t(1)); }); }), Value(0.62), 1)); }))) {
continue;
}
double d_55539 = ((num(get(o_55538, NM(77), SITE(76859))) - num(sm_55519)) * num(dir_55518)); double rel_55540 = (Jmax(0.0, num(get(o_55538, NM(182), SITE(76860)))) - vm_55520);
if ((std::fabs(d_55539) < (f8295(o_55538, M7_55510) + 1.2))) {
(void)(by3_55526 = o_55538);
} else {
if (((d_55539 > 0.0) && (!truthy(ahead3_55528) || (d_55539 < ((num(get(ahead3_55528, NM(77), SITE(76861))) - num(sm_55519)) * num(dir_55518)))))) {
(void)(ahead3_55528 = o_55538);
}
}
if (((std::fabs((d_55539 + (rel_55540 * ma_55529))) < (f8295(o_55538, M7_55510) + 2.4)) || ((d_55539 > 0.0) && ((d_55539 + (rel_55540 * ma_55529)) < f8295(o_55538, M7_55510))))) {
(void)(soon2_55527 = o_55538);
}
}
}
if (!equal(E2_55522, T5_55515)) {
{
Value f3_55541 = (me_55517 ? ({ const Value t115877 = T5_55515; ({ const Value t115878[] = {E2_55522, Value(tm_55523)}; invoke(t115877, NM(2793), SITE(76862), t115878, uint32_t(2)); }); }) : Value((tm_55523 < 2.4)));
(void)({ Value t115882 = E2_55522; ({ const double t115881 = ({ Value t115880 = ({ const Value t115879 = get(E2_55522, NM(219), SITE(76863)); truthy(t115879) ? t115879 : Value(0.0); }); Jmax(num(t115880), (truthy(f3_55541) ? 0.12 : 0.0)); }); set(t115882, NM(219), Value(t115881), SITE(76864)); t115881; }); });
if (truthy(({ const bool t115883 = me_55517; !t115883 ? Value(t115883) : f3_55541; }))) {
(void)({ const bool t115884 = true; set(E2_55522, NM(1430), Value(t115884), SITE(76865)); t115884; });
}
}
}
bool clear2_55530 = (!truthy(by3_55526) && !truthy(soon2_55527)); Value B13_55531 = ({ const Value t115885 = by3_55526; truthy(t115885) ? t115885 : soon2_55527; }); double tail3_55532 = (truthy(B13_55531) ? ({ double t115887 = ({ double t115886 = (f8295(B13_55531, M7_55510) + 1.6); (t115886 + ((num(get(B13_55531, NM(77), SITE(76866))) - num(sm_55519)) * num(dir_55518))); }); (t115887 / Jmax(0.5, (vm_55520 - Jmax(0.0, num(get(B13_55531, NM(182), SITE(76867))))))); }) : 0.0);
if (clear2_55530) {
{
if (((tm_55523 < 3.4) || (me_55517 && less(get(T5_55515, NM(552), SITE(76868)), Value(0.3), 0)))) {
{
if (({ double t115890 = tm_55523; (t115890 < (me_55517 ? 2.6 : Jmax(2.6, num(add(({ const Value t115888 = self; ({ const Value t115889[] = {M7_55510, Value(0.0)}; invoke(t115888, NM(2570), SITE(76869), t115889, uint32_t(2)); }); }), Value(1.0)))))); })) {
(void)({ const Value t115891 = self; ({ const Value t115892[] = {M7_55510, Value(tm_55523)}; invoke(t115891, NM(562), SITE(76870), t115892, uint32_t(2)); }); });
}
}
}
if ((tm_55523 < (me_55517 ? 1.3 : 1.9))) {
(void)({ const Value t115893 = self; ({ const Value t115894[] = {E2_55522, Value(tm_55523)}; invoke(t115893, NM(359), SITE(76871), t115894, uint32_t(2)); }); });
}
(void)({ const Value t115895 = self; ({ const Value t115896[] = {M7_55510, E2_55522, Value(tm_55523), st4_55512}; invoke(t115895, NM(815), SITE(76872), t115896, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t115897 = self; ({ const Value t115898[] = {M7_55510, E2_55522, Value(tm_55523), st4_55512}; invoke(t115897, NM(815), SITE(76873), t115898, uint32_t(4)); }); });
if (truthy(({ const Value t115899 = B13_55531; !truthy(t115899) ? t115899 : Value(((tail3_55532 + 0.55) < tm_55523)); }))) {
return undefined;
}
if (truthy(({ const Value t115905 = ({ const Value t115901 = ({ const Value t115900 = B13_55531; !truthy(t115900) ? t115900 : Value(!equal(B13_55531, T5_55515)); }); !truthy(t115901) ? t115901 : Value(equal(get(B13_55531, NM(139), SITE(76874)), dir_55518)); }); !truthy(t115905) ? t115905 : Value(({ double t115904 = tm_55523; less(Value(t115904), add(({ const Value t115902 = self; ({ const Value t115903[] = {B13_55531, Value(G.OUT_937)}; invoke(t115902, NM(2570), SITE(76875), t115903, uint32_t(2)); }); }), Value(0.75)), 0); })); }))) {
(void)({ const Value t115906 = self; ({ const Value t115907[] = {B13_55531, Value(G.OUT_937), Value(0.3), Value(true)}; invoke(t115906, NM(2049), SITE(76876), t115907, uint32_t(4)); }); });
}
if ((tm_55523 > 1.75)) {
return undefined;
}
Value q2_55533 = get(self, NM(1747), SITE(76877));
if (((!truthy(q2_55533) || !equal(get(q2_55533, NM(1324), SITE(76878)), M7_55510)) || ({ Value t115908 = get(q2_55533, NM(442), SITE(76879)); !equal(t115908, E2_55522); }))) {
{
if (((me_55517 || equal(E2_55522, T5_55515)) || equal(B13_55531, T5_55515))) {
({ const Value t115909 = get(self, NM(1867), SITE(76880)); const Value t115911 = get(t115909, NM(1747), SITE(76881)); const double t115912 = (num(t115911) + 1.0); set(t115909, NM(1747), Value(t115912), SITE(76882)); t115912; });
}
(void)(q2_55533 = ({ const Value t115915 = made(SHAPE(1375), {M7_55510, E2_55522, B13_55531, Value(2.0), Value((0.3 + (0.6 * num(({ const Value t115913 = self; invoke(t115913, NM(1295), SITE(76883), nullptr, uint32_t(0)); }))))), Value((0.3 + (0.5 * num(({ const Value t115914 = self; invoke(t115914, NM(1295), SITE(76884), nullptr, uint32_t(0)); })))))}); set(self, NM(1747), t115915, SITE(76885)); t115915; }));
}
} else {
(void)({ Value t115917 = q2_55533; ({ const double t115916 = Jmax(num(get(q2_55533, NM(147), SITE(76886))), 0.6); set(t115917, NM(147), Value(t115916), SITE(76887)); t115916; }); });
}
(void)({ const Value t115918 = self; ({ const Value t115919[] = {M7_55510, Value(G.LEFT_936), Value(0.3), Value(true)}; invoke(t115918, NM(2049), SITE(76888), t115919, uint32_t(4)); }); });
(void)({ const Value t115920 = self; ({ const Value t115921[] = {B13_55531, Value(G.OUT_937), get(q2_55533, NM(121), SITE(76889)), Value(true)}; invoke(t115920, NM(2049), SITE(76890), t115921, uint32_t(4)); }); });
for (Walk t115922(foes_55524); t115922.next();) { const Value t115923 = listOf(t115922.now()); Value o_55542 = element(t115923, 0.0); Value t_55543 = element(t115923, 1.0);
if (less(t_55543, Value(Jmax(1.75, num((equal(o_55542, T5_55515) ? Value(0.0) : add(({ const Value t115924 = self; ({ const Value t115925[] = {o_55542, Value(G.OUT_937)}; invoke(t115924, NM(2570), SITE(76891), t115925, uint32_t(2)); }); }), Value(0.45)))))), 0)) {
(void)({ const Value t115926 = self; ({ const Value t115927[] = {o_55542, Value(G.OUT_937), get(q2_55533, NM(231), SITE(76892)), Value(true)}; invoke(t115926, NM(2049), SITE(76893), t115927, uint32_t(4)); }); });
}
}
if ((!equal(B13_55531, T5_55515) && less(get(B13_55531, NM(182), SITE(76894)), Value((vm_55520 - 4.0)), 1))) {
(void)({ const double t115929 = Jmax(num(({ const Value t115928 = get(B13_55531, NM(1976), SITE(76895)); truthy(t115928) ? t115928 : Value(0.0); })), 0.2); set(B13_55531, NM(1976), Value(t115929), SITE(76896)); t115929; });
}
if (!equal(E2_55522, T5_55515)) {
(void)({ Value t115932 = E2_55522; ({ const double t115931 = Jmax(num(({ const Value t115930 = get(E2_55522, NM(1976), SITE(76897)); truthy(t115930) ? t115930 : Value(0.0); })), 0.4); set(t115932, NM(1976), Value(t115931), SITE(76898)); t115931; }); });
}
return undefined;
}
// horn 23108
Value w8299(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_55550 = c[0]; Value E2_55551 = c[1]; Value tm_55552 = c[2]; Value st4_55553 = c[3]; 
Value T5_55554 = get(self, NM(550), SITE(76929));
if (truthy(({ const bool t115958 = (equal(E2_55551, T5_55554) || !equal(M7_55550, T5_55554)); t115958 ? Value(t115958) : get(st4_55553, NM(879), SITE(76930)); }))) {
return undefined;
}
Value e_55555 = ({ const Value t115959 = get(self, NM(2388), SITE(76931)); ({ const Value t115960[] = {E2_55551}; invoke(t115959, NM(191), SITE(76932), t115960, uint32_t(1)); }); });
if (!truthy(e_55555)) {
(void)({ const Value t115961 = get(self, NM(2388), SITE(76933)); ({ const Value t115962[] = {E2_55551, (e_55555 = made(SHAPE(1377), {get(T5_55554, NM(148), SITE(76934)), Value(0.0)}))}; invoke(t115961, NM(194), SITE(76935), t115962, uint32_t(2)); }); });
}
if (((less(tm_55552, Value(1.55), 0) && !truthy(get(e_55555, NM(2094), SITE(76936)))) && less(get(T5_55554, NM(951), SITE(76937)), Value(0.3), 1))) {
{
(void)({ const double t115963 = 1.0; set(e_55555, NM(2094), Value(t115963), SITE(76938)); t115963; });
bool sc_55556 = equal(({ Value t115965; t115965 = ({ const Value t115966 = get(self, NM(1174), SITE(76939)); if (t115966.none()) goto L115964; get(t115966, NM(137), SITE(76940)); }); L115964: t115965; }), E2_55551);
if (((sc_55556 || less(({ const Value t115967 = self; invoke(t115967, NM(1295), SITE(76941), nullptr, uint32_t(0)); }), Value(0.75), 0)) && ({ Value t115969 = get(T5_55554, NM(148), SITE(76942)); less(t115969, ({ const Value t115968 = get(self, NM(2425), SITE(76943)); truthy(t115968) ? t115968 : Value(0.0); }), 1); }))) {
{
(void)({ const Value t115970 = get(T5_55554, NM(1356), SITE(76944)); ({ const Value t115971[] = {E2_55551, ({ const Value t115972 = get(T5_55554, NM(1356), SITE(76945)); ({ const Value t115973[] = {Value((sc_55556 ? 2.0 : 1.0))}; invoke(t115972, NM(1347), SITE(76946), t115973, uint32_t(1)); }); }), TX(5035)}; invoke(t115970, NM(2731), SITE(76947), t115971, uint32_t(3)); }); });
(void)({ const Value t115974 = add(get(T5_55554, NM(148), SITE(76948)), Value(2.0)); set(self, NM(2425), t115974, SITE(76949)); t115974; });
if (less(({ const Value t115975 = self; invoke(t115975, NM(1295), SITE(76950), nullptr, uint32_t(0)); }), Value(0.34), 0)) {
(void)({ const Value t115976 = get(get(T5_55554, NM(1356), SITE(76951)), NM(2002), SITE(76952)); ({ const Value t115977[] = {made(SHAPE(1357), {E2_55551, Value((Jmax(0.2, num(tm_55552)) + 0.45)), Value(function(w8300, "do", 1, {T5_55554}, 2))})}; invoke(t115976, NM(2), SITE(76953), t115977, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// constructor 23352
Value w8317(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T5_55625 = c[0]; 
(void)({ const Value t116169 = T5_55625; set(self, NM(550), t116169, SITE(77166)); t116169; });
(void)({ const double t116170 = 0.0; set(self, NM(1867), Value(t116170), SITE(77167)); t116170; });
(void)({ const double t116171 = 0.0; set(self, NM(2802), Value(t116171), SITE(77168)); t116171; });
(void)({ const Value t116172 = null; set(self, NM(1749), t116172, SITE(77169)); t116172; });
(void)({ const double t116173 = 0.0; set(self, NM(2748), Value(t116173), SITE(77170)); t116173; });
(void)({ const double t116174 = 0.0; set(self, NM(894), Value(t116174), SITE(77171)); t116174; });
return self;
}
// headon 23649
Value w8348(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55818 = c[0]; Value z_55819 = c[1]; Value mid5_55820 = c[2]; 
Value T5_55821 = get(self, NM(550), SITE(77524));
if ((!equal(get(self, NM(310), SITE(77525)), o_55818) || ({ Value t116551 = add(z_55819, ({ const Value t116550[] = {o_55818}; call(G.halfOf_957, undefined, t116550, uint32_t(1)); })); less(t116551, add(mid5_55820, Value(0.25)), 0); }))) {
return Value(false);
}
Value back5_55822 = add(({ double t116561 = Jmin(12.0, ({ double t116556 = Jmax(0.0, ({ double t116554 = ({ Value t116552 = get(o_55818, NM(77), SITE(77526)); (num(t116552) - num(get(T5_55821, NM(77), SITE(77527)))); }); (t116554 + (num(({ Value t116553 = get(o_55818, NM(58), SITE(77528)); add(t116553, get(T5_55821, NM(58), SITE(77529))); })) / 2.0)); })); (t116556 / Jmax(1.0, ({ Value t116555 = get(T5_55821, NM(182), SITE(77530)); (num(t116555) - num(get(o_55818, NM(182), SITE(77531)))); }))); })); add(Value(t116561), ({ const Value t116557 = self; ({ const Value t116558[] = {o_55818, Value((num(z_55819) - num(({ const Value t116559 = self; ({ const Value t116560[] = {o_55818}; invoke(t116559, NM(133), SITE(77532), t116560, uint32_t(1)); }); }))))}; invoke(t116557, NM(2570), SITE(77533), t116558, uint32_t(2)); }); })); }), Value(1.0));
return ({ const Value t116562 = get(T5_55821, NM(198), SITE(77534)); ({ const Value t116563[] = {Value(function(w8349, "", 1, {o_55818, back5_55822}, 2))}; invoke(t116562, NM(55), SITE(77535), t116563, uint32_t(1)); }); });
}
// far7 24857
double f8460(Value x_56446, Value o_56429) { 
return ({ double t118392 = std::fabs(({ Value t118390 = get(x_56446, NM(77), SITE(79426)); (num(t118390) - num(get(o_56429, NM(77), SITE(79427)))); })); (t118392 - (num(({ Value t118391 = get(x_56446, NM(58), SITE(79428)); add(t118391, get(o_56429, NM(58), SITE(79429))); })) / 2.0)); });
}
// clear 25643
Value w8486(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_56759 = c[0]; Value v_56760 = c[1]; 
Value l_56761 = get(self, NM(198), SITE(81115));
{ double i_56762 = (num(lengthOf(l_56761, SITE(81116))) - 1.0);
for (; (i_56762 >= 0.0); (i_56762 = (i_56762 - 1.0))) {
{
Value o_56763 = element(l_56761, i_56762); double d_56764 = (num(get(o_56763, NM(77), SITE(81117))) - num(s2_56759));
if (truthy(({ const Value t119715 = ({ const Value t119714 = ({ const bool t119713 = less(get(o_56763, NM(139), SITE(81118)), Value(0.0), 0); t119713 ? Value(t119713) : get(o_56763, NM(541), SITE(81119)); }); truthy(t119714) ? t119714 : Value(less(get(o_56763, NM(53), SITE(81120)), Value(0.4), 0)); }); truthy(t119715) ? t119715 : get(o_56763, NM(630), SITE(81121)); }))) {
continue;
}
if ((((!truthy(get(get(self, NM(579), SITE(81122)), NM(126), SITE(81123))) && (d_56764 > (G.SIGHT_979 + 20.0))) && less(v_56760, add(get(o_56763, NM(182), SITE(81124)), Value(2.0)), 1)) && ((d_56764 / (num(v_56760) - num(get(o_56763, NM(182), SITE(81125))))) < 6.0))) {
{
for (Walk t119716(l_56761); t119716.next();) { Value q2_56765 = t119716.now();
if (((((!equal(q2_56765, o_56763) && less(get(q2_56765, NM(139), SITE(81126)), Value(0.0), 1)) && less(get(q2_56765, NM(53), SITE(81127)), Value(0.5), 0)) && !truthy(get(q2_56765, NM(541), SITE(81128)))) && ({ double t119720 = std::fabs(({ Value t119717 = get(q2_56765, NM(77), SITE(81129)); (num(t119717) - num(get(o_56763, NM(77), SITE(81130)))); })); (t119720 < ({ double t119719 = ((num(({ Value t119718 = get(q2_56765, NM(58), SITE(81131)); add(t119718, get(o_56763, NM(58), SITE(81132))); })) / 2.0) + 12.0); (t119719 + ((num(v_56760) - num(get(o_56763, NM(182), SITE(81133)))) * 0.5)); })); }))) {
{
(void)({ const Value t119721 = l_56761; ({ const Value t119722[] = {Value(i_56762), Value(1.0)}; invoke(t119721, NM(333), SITE(81134), t119722, uint32_t(2)); }); });
break;
}
}
}
}
}
}
} }
for (Walk t119723(l_56761); t119723.next();) { Value o_56766 = t119723.now();
{
(void)({ const double t119724 = 0.0; set(o_56766, NM(2), Value(t119724), SITE(81135)); t119724; });
if (truthy(({ const Value t119726 = ({ const bool t119725 = less(get(o_56766, NM(139), SITE(81136)), Value(0.0), 0); t119725 ? Value(t119725) : get(o_56766, NM(541), SITE(81137)); }); truthy(t119726) ? t119726 : Value(less(get(o_56766, NM(53), SITE(81138)), Value(0.5), 0)); }))) {
continue;
}
if ((less(get(self, NM(951), SITE(81139)), Value(0.6), 1) || less(get(self, NM(2652), SITE(81140)), Value(7.0), 1))) {
{
if ((((less(get(o_56766, NM(77), SITE(81141)), s2_56759, 1) && less(get(self, NM(951), SITE(81142)), Value(0.6), 1)) && less(v_56760, get(o_56766, NM(182), SITE(81143)), 1)) && (({ double t119727 = (num(get(o_56766, NM(77), SITE(81144))) - num(s2_56759)); (t119727 / (num(v_56760) - num(get(o_56766, NM(182), SITE(81145))))); }) < 6.0))) {
(void)({ const double t119728 = 5.0; set(o_56766, NM(2), Value(t119728), SITE(81146)); t119728; });
}
continue;
}
}
double d_56767 = (num(get(o_56766, NM(77), SITE(81147))) - num(s2_56759));
if ((((d_56767 > 0.0) && less(v_56760, get(o_56766, NM(182), SITE(81148)), 1)) && ((d_56767 / (num(v_56760) - num(get(o_56766, NM(182), SITE(81149))))) < 6.0))) {
(void)({ const double t119729 = 5.0; set(o_56766, NM(2), Value(t119729), SITE(81150)); t119729; });
} else {
if (((std::fabs(d_56767) < ((num(({ Value t119730 = get(o_56766, NM(58), SITE(81151)); add(t119730, get(self, NM(58), SITE(81152))); })) / 2.0) + 9.0)) && ({ Value t119731 = get(o_56766, NM(2516), SITE(81153)); equal(t119731, ({ 0.0; undefined; })); }))) {
(void)({ const double t119735 = (((((d_56767 > 0.0) || ({ Value t119732 = get(o_56766, NM(182), SITE(81154)); less(t119732, add(v_56760, Value(4.0)), 1); })) && ({ Value t119733 = get(o_56766, NM(103), SITE(81155)); less(t119733, add(v_56760, Value(3.0)), 1); })) && ({ Value t119734 = get(o_56766, NM(2362), SITE(81156)); less(t119734, Value((num(v_56760) - 4.0)), 1); })) ? 5.0 : (-5.0)); set(o_56766, NM(2), Value(t119735), SITE(81157)); t119735; });
}
}
}
}
return undefined;
}
// smoke 26079
Value w8514(const Call& c) { Globals& G = *now_; (void)c;     Value t_56838 = c[0]; 
Value u_56839 = ({ const Value t119835[] = {t_56838, Value(6.5), Value(0.9)}; call(G.tog_1015, undefined, t119835, uint32_t(3)); });
return made(SHAPE(640), {({ const Value t119836[] = {listed({Value(0.12), Value((-0.42))}), listed({Value(0.13), Value(0.12)}), u_56839}; call(G.mid2_1016, undefined, t119836, uint32_t(3)); }), listed({Value(0.06), Value((-0.3))}), Value((-0.03))});
}
// bend 27341
Value w8636(const Call& c) { Globals& G = *now_; (void)c;     Value ax2_57030 = c[0]; Value ay2_57031 = c[1]; Value bx2_57032 = c[2]; Value by3_57033 = c[3]; Value la_57034 = c[4]; Value lb_57035 = c[5]; Value sg_57036 = c[6]; 
double dx_57037 = (num(bx2_57032) - num(ax2_57030)); double dy_57038 = (num(by3_57033) - num(ay2_57031)); Value d_57039 = ({ const Value t120177 = ({ const Value t120176[] = {Value(dx_57037), Value(dy_57038)}; call(G.hypot3_1033, undefined, t120176, uint32_t(2)); }); truthy(t120177) ? t120177 : Value(0.000001); });
double m3_57040 = (num(add(la_57034, lb_57035)) * 0.9995);
if (less(d_57039, Value(m3_57040), 1)) {
(void)(d_57039 = Value(m3_57040));
}
Value a2_57041 = ({ const Value t120178[] = {Value(({ double t120182 = ({ double t120181 = ({ double t120179 = (num(la_57034) * num(la_57034)); (t120179 - (num(lb_57035) * num(lb_57035))); }); (t120181 + ({ Value t120180 = d_57039; (num(t120180) * num(d_57039)); })); }); (t120182 / (2.0 * num(d_57039))); })), Value((-num(la_57034))), la_57034}; call(G.clamp4_224, undefined, t120178, uint32_t(3)); }); Value h4_57042 = ({ const Value t120183[] = {({ const Value t120184[] = {Value(0.0), Value(({ double t120185 = (num(la_57034) * num(la_57034)); (t120185 - (num(a2_57041) * num(a2_57041))); }))}; call(G.max3_1029, undefined, t120184, uint32_t(2)); })}; call(G.sqrt3_1031, undefined, t120183, uint32_t(1)); }); Value l_57043 = ({ const Value t120187 = ({ const Value t120186[] = {Value(dx_57037), Value(dy_57038)}; call(G.hypot3_1033, undefined, t120186, uint32_t(2)); }); truthy(t120187) ? t120187 : Value(0.000001); });
(void)(dx_57037 = (dx_57037 / num(l_57043)));
(void)(dy_57038 = (dy_57038 / num(l_57043)));
return listed({Value(({ Value t120188 = add(ax2_57030, Value((dx_57037 * num(a2_57041)))); (num(t120188) - ((dy_57038 * num(h4_57042)) * num(sg_57036))); })), ({ Value t120189 = add(ay2_57031, Value((dy_57038 * num(a2_57041)))); add(t120189, Value(((dx_57037 * num(h4_57042)) * num(sg_57036)))); })});
}
// function 30852
Value w8781(const Call& c) { (void)c;     Value u_57591 = c[0]; 
return Value((!equal(get(u_57591, NM(158), SITE(81986)), TX(679)) && !equal(get(u_57591, NM(158), SITE(81987)), TX(683))));
}
// visit 30858
static Sleeper g8785(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_57596 = c[0]; Value t121225 = c[1]; if (t121225.undef()) t121225 = Value(12.0); Value secs2_57597 = t121225; Value t121226 = c[2]; if (t121226.undef()) t121226 = Value(object()); Value o_57598 = t121226; 
Value S37_57599 = get(a2_57596, NM(631), SITE(82001)); Value p_57600 = get(self, NM(236), SITE(82002)); Value t0_57601 = get(S37_57599, NM(147), SITE(82003)); Value had_57602 = get(a2_57596, NM(57), SITE(82004));
(void)(co_await Each{({ const Value t121227 = a2_57596; ({ const Value t121228[] = {get(p_57600, NM(887), SITE(82005)), get(G.IN_1209, NM(376), SITE(82006)), made(SHAPE(264), {Value(true), get(o_57598, NM(351), SITE(82007))})}; invoke(t121227, NM(945), SITE(82008), t121228, uint32_t(3)); }); })});
if (truthy(get(o_57598, NM(1000), SITE(82009)))) {
{
(void)(co_await Each{({ const Value t121229 = a2_57596; ({ const Value t121230[] = {get(p_57600, NM(104), SITE(82010)), add(get(G.IN_1209, NM(562), SITE(82011)), Value(0.1)), made(SHAPE(264), {Value(true), get(o_57598, NM(351), SITE(82012))})}; invoke(t121229, NM(945), SITE(82013), t121230, uint32_t(3)); }); })});
(void)({ const bool t121231 = true; set(a2_57596, NM(979), Value(t121231), SITE(82014)); t121231; });
(void)(co_await Each{({ const Value t121232 = S37_57599; ({ const Value t121233[] = {secs2_57597}; invoke(t121232, NM(881), SITE(82015), t121233, uint32_t(1)); }); })});
(void)({ const bool t121234 = false; set(a2_57596, NM(979), Value(t121234), SITE(82016)); t121234; });
if (truthy(({ const Value t121235 = S37_57599; ({ const Value t121236[] = {Value(0.4)}; invoke(t121235, NM(236), SITE(82017), t121236, uint32_t(1)); }); }))) {
co_return undefined;
}
(void)(secs2_57597 = Value(10.0));
}
}
Value took_57603 = Value(false);
while ((({ double t121237 = (num(get(S37_57599, NM(147), SITE(82018))) - num(t0_57601)); (t121237 < (num(secs2_57597) - 7.0)); }) && !truthy(get(self, NM(2871), SITE(82019))))) {
{
Value q2_57604 = ({ const Value t121238 = self; ({ const Value t121239[] = {S37_57599}; invoke(t121238, NM(853), SITE(82020), t121239, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t121240 = a2_57596; ({ const Value t121241[] = {({ Value t121244 = get(q2_57604, NM(7), SITE(82021)); add(t121244, ({ const Value t121242 = S37_57599; ({ const Value t121243[] = {Value((-0.2)), Value(0.2)}; invoke(t121242, NM(140), SITE(82022), t121243, uint32_t(2)); }); })); }), get(q2_57604, NM(133), SITE(82023)), made(SHAPE(1465), {Value(true)})}; invoke(t121240, NM(945), SITE(82024), t121241, uint32_t(3)); }); })});
if (truthy(({ const Value t121245 = S37_57599; ({ const Value t121246[] = {Value(0.5)}; invoke(t121245, NM(236), SITE(82025), t121246, uint32_t(1)); }); }))) {
(void)({ const double t121247 = (-num(get(a2_57596, NM(139), SITE(82026)))); set(a2_57596, NM(139), Value(t121247), SITE(82027)); t121247; });
}
if (equal(get(q2_57604, NM(158), SITE(82028)), TX(681))) {
{
(void)(co_await Each{({ const Value t121248 = a2_57596; ({ const Value t121249[] = {TX(389), ({ const Value t121250 = S37_57599; ({ const Value t121251[] = {Value(3.0), Value(6.0)}; invoke(t121250, NM(140), SITE(82029), t121251, uint32_t(2)); }); })}; invoke(t121248, NM(949), SITE(82030), t121249, uint32_t(2)); }); })});
(void)(took_57603 = TX(664));
}
} else {
if (equal(get(q2_57604, NM(158), SITE(82031)), TX(682))) {
(void)(co_await Each{({ const Value t121252 = a2_57596; ({ const Value t121253[] = {TX(982), ({ const Value t121254 = S37_57599; ({ const Value t121255[] = {Value(3.0), Value(9.0)}; invoke(t121254, NM(140), SITE(82032), t121255, uint32_t(2)); }); }), made(SHAPE(118), {TX(736)})}; invoke(t121252, NM(949), SITE(82033), t121253, uint32_t(3)); }); })});
} else {
{
(void)(co_await Each{({ const Value t121256 = a2_57596; ({ const Value t121257[] = {({ const Value t121258 = S37_57599; ({ const Value t121259[] = {TX(807), TX(1044), TX(202), TX(833), TX(64)}; invoke(t121258, NM(946), SITE(82034), t121259, uint32_t(5)); }); }), ({ const Value t121260 = S37_57599; ({ const Value t121261[] = {Value(1.2), Value(3.6)}; invoke(t121260, NM(140), SITE(82035), t121261, uint32_t(2)); }); })}; invoke(t121256, NM(949), SITE(82036), t121257, uint32_t(2)); }); })});
if (truthy(({ const Value t121262 = S37_57599; ({ const Value t121263[] = {Value(0.7)}; invoke(t121262, NM(236), SITE(82037), t121263, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t121264 = a2_57596; ({ const Value t121265[] = {TX(511), ({ const Value t121266 = S37_57599; ({ const Value t121267[] = {Value(0.7), Value(1.3)}; invoke(t121266, NM(140), SITE(82038), t121267, uint32_t(2)); }); })}; invoke(t121264, NM(949), SITE(82039), t121265, uint32_t(2)); }); })});
(void)(took_57603 = (equal(get(q2_57604, NM(158), SITE(82042)), TX(680)) ? ({ const Value t121268 = S37_57599; ({ const Value t121269[] = {TX(737), TX(859)}; invoke(t121268, NM(946), SITE(82040), t121269, uint32_t(2)); }); }) : ({ const Value t121270 = S37_57599; ({ const Value t121271[] = {TX(55), TX(719), TX(737), TX(364)}; invoke(t121270, NM(946), SITE(82041), t121271, uint32_t(4)); }); })));
if (equal(took_57603, TX(364))) {
{
(void)({ const double t121272 = 1.0; set(a2_57596, NM(161), Value(t121272), SITE(82043)); t121272; });
}
}
}
}
}
}
}
if (truthy(({ const Value t121273 = took_57603; !truthy(t121273) ? t121273 : Value(!equal(took_57603, TX(364))); }))) {
(void)({ const Value t121274 = took_57603; set(a2_57596, NM(57), t121274, SITE(82044)); t121274; });
}
}
}
if ((!equal(get(o_57598, NM(888), SITE(82045)), Value(false)) && !truthy(get(self, NM(2871), SITE(82046))))) {
(void)(co_await Each{({ const Value t121275 = self; ({ const Value t121276[] = {a2_57596}; invoke(t121275, NM(888), SITE(82047), t121276, uint32_t(1)); }); })});
}
(void)({ const double t121277 = 0.0; set(a2_57596, NM(161), Value(t121277), SITE(82048)); t121277; });
(void)({ const Value t121278 = had_57602; set(a2_57596, NM(57), t121278, SITE(82049)); t121278; });
co_return undefined;
}
Value w8785(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8785(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32464
Value w8896(const Call& c) { (void)c;   const Value q2_58164 = c.fn->held_()[0];  Value e_58166 = c[0]; 
return Value(!equal(e_58166, q2_58164));
}
// function 37299
static Sleeper g8999(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_58473 = c[0]; 
Value o_58474 = ({ const Value t124572 = S37_58473; ({ const Value t124573[] = {TX(727), ({ const Value t124574 = S37_58473; ({ const Value t124575[] = {TX(12), TX(9)}; invoke(t124574, NM(946), SITE(84458), t124575, uint32_t(2)); }); })}; invoke(t124572, NM(947), SITE(84459), t124573, uint32_t(2)); }); }); Value k_58475 = ({ const Value t124576[] = {S37_58473}; call(G.breed_1308, undefined, t124576, uint32_t(1)); }); Value d_58476 = ({ const Value t124577 = S37_58473; ({ const Value t124578[] = {k_58475, o_58474}; invoke(t124577, NM(948), SITE(84460), t124578, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t124579 = o_58474; ({ const Value t124580[] = {Value(({ Value t124581 = get(S37_58473, NM(7), SITE(84461)); (num(t124581) - num(get(o_58474, NM(139), SITE(84462)))); })), get(S37_58473, NM(133), SITE(84463))}; invoke(t124579, NM(945), SITE(84464), t124580, uint32_t(2)); }); })});
(void)({ const Value t124582 = TX(64); set(o_58474, NM(138), t124582, SITE(84465)); t124582; });
(void)(co_await Each{({ const Value t124583[] = {S37_58473, d_58476, ({ const Value t124584 = S37_58473; ({ const Value t124585[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t124584, NM(946), SITE(84466), t124585, uint32_t(3)); }); })}; call(G.sniff_6408, undefined, t124583, uint32_t(3)); })});
(void)({ const double t124586 = (-num(get(d_58476, NM(139), SITE(84467)))); set(d_58476, NM(139), Value(t124586), SITE(84468)); t124586; });
Value p_58477 = (co_await Each{({ const Value t124587[] = {S37_58473, d_58476, Value((truthy(({ const Value t124588 = G.SMALL2_1307; ({ const Value t124589[] = {k_58475}; invoke(t124588, NM(57), SITE(84469), t124589, uint32_t(1)); }); })) ? 0.7 : 1.1))}; call(G.poo_6410, undefined, t124587, uint32_t(3)); })});
(void)({ const Value t124590 = TX(65); set(o_58474, NM(138), t124590, SITE(84470)); t124590; });
if (!truthy((co_await Each{({ const Value t124591[] = {S37_58473, o_58474, p_58477, ({ const Value t124592 = S37_58473; ({ const Value t124593[] = {Value(0.72)}; invoke(t124592, NM(236), SITE(84471), t124593, uint32_t(1)); }); })}; call(G.pickup_6411, undefined, t124591, uint32_t(4)); })}))) {
{
Value w_58478 = ({ const Value t124594 = S37_58473; ({ const Value t124595[] = {({ const Value t124596 = S37_58473; ({ const Value t124597[] = {TX(714), TX(39), TX(964)}; invoke(t124596, NM(946), SITE(84472), t124597, uint32_t(3)); }); }), ({ const Value t124598 = S37_58473; ({ const Value t124599[] = {TX(12), TX(9)}; invoke(t124598, NM(946), SITE(84473), t124599, uint32_t(2)); }); })}; invoke(t124594, NM(947), SITE(84474), t124595, uint32_t(2)); }); });
(void)({ const Value t124600 = S37_58473; ({ const Value t124601[] = {({ const Value t124602 = o_58474; invoke(t124602, NM(951), SITE(84475), nullptr, uint32_t(0)); })}; invoke(t124600, NM(332), SITE(84476), t124601, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t124603 = w_58478; ({ const Value t124604[] = {add(get(S37_58473, NM(7), SITE(84477)), Value(1.4)), get(S37_58473, NM(133), SITE(84478))}; invoke(t124603, NM(945), SITE(84479), t124604, uint32_t(2)); }); })});
(void)({ const Value t124605 = w_58478; ({ const Value t124606[] = {o_58474}; invoke(t124605, NM(116), SITE(84480), t124606, uint32_t(1)); }); });
(void)({ const Value t124607 = S37_58473; ({ const Value t124608[] = {TX(1108), Value((-18.0)), w_58478}; invoke(t124607, NM(930), SITE(84481), t124608, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t124609 = w_58478; ({ const Value t124610[] = {TX(980), Value(4.0)}; invoke(t124609, NM(949), SITE(84482), t124610, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t124611 = w_58478; ({ const Value t124612[] = {TX(807), Value(3.0)}; invoke(t124611, NM(949), SITE(84483), t124612, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t124613 = w_58478; invoke(t124613, NM(951), SITE(84484), nullptr, uint32_t(0)); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t124614 = o_58474; ({ const Value t124615[] = {Value((equal(get(o_58474, NM(125), SITE(84485)), TX(12)) ? 1.0 : (-1.0)))}; invoke(t124614, NM(951), SITE(84486), t124615, uint32_t(1)); }); })});
co_return undefined;
}
Value w8999(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8999(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37766
Value w9035(const Call& c) { (void)c;   const Value S37_58582 = c.fn->held_()[0];  Value a2_58587 = c[0]; Value i_58588 = c[1]; 
return ({ const Value t125555 = a2_58587; ({ const Value t125556[] = {Value(({ Value t125557 = get(S37_58582, NM(7), SITE(85144)); (num(t125557) - (num(i_58588) * 0.5)); })), get(S37_58582, NM(133), SITE(85145))}; invoke(t125555, NM(945), SITE(85146), t125556, uint32_t(2)); }); });
}
// do 38965
static Sleeper g9100(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value pose3_58788 = c[0]; Value t126531 = c[1]; if (t126531.undef()) t126531 = Value(2.0); Value secs2_58789 = t126531; Value t126532 = c[2]; if (t126532.undef()) t126532 = Value(object()); Value o_58790 = t126532; 
if (truthy(({ const bool t126533 = !truthy(get(self, NM(447), SITE(85876))); !t126533 ? Value(t126533) : get(get(self, NM(896), SITE(85877)), NM(944), SITE(85878)); }))) {
{
if (truthy(({ const Value t126534 = G.NOAIR_1353; ({ const Value t126535[] = {pose3_58788}; invoke(t126534, NM(57), SITE(85879), t126535, uint32_t(1)); }); }))) {
{
(void)(pose3_58788 = TX(64));
(void)(o_58790 = ({ Obj* t126536 = object(2); copyInto(t126536, o_58790); t126536->put(NM(57), ({ 0.0; undefined; })); Value{t126536}; }));
}
} else {
(void)(pose3_58788 = ({ const Value t126538 = ({ Value t126537 = G.SIP_1354; element(t126537, pose3_58788); }); truthy(t126538) ? t126538 : pose3_58788; }));
}
}
}
const Value t126539 = o_58790; needObject(t126539); Value dir_58791 = get(t126539, NM(139), SITE(85880)); Value t126540 = get(t126539, NM(3), SITE(85881)); if (t126540.undef()) t126540 = Value(90.0); Value most_58792 = t126540; Value more7_58793 = restOf(t126539, {NM(139), NM(3)});
if ((equal(pose3_58788, TX(718)) && equal(get(o_58790, NM(57), SITE(85882)), TX(733)))) {
(void)({ const Value t126541 = get(self, NM(631), SITE(85883)); ({ const Value t126542[] = {TX(4457), Value((-30.0)), self, Value(0.8)}; invoke(t126541, NM(930), SITE(85884), t126542, uint32_t(4)); }); });
}
if (truthy(dir_58791)) {
(void)({ const Value t126543 = dir_58791; set(self, NM(139), t126543, SITE(85885)); t126543; });
}
if (({ Value t126544 = get(self, NM(138), SITE(85886)); !equal(t126544, pose3_58788); })) {
(void)({ const double t126545 = 0.0; set(self, NM(147), Value(t126545), SITE(85887)); t126545; });
}
(void)({ const Value t126546 = pose3_58788; set(self, NM(138), t126546, SITE(85888)); t126546; });
Value was_58794 = Value(object());
for (Keys t126547(more7_58793); t126547.next();) { Value k_58796 = t126547.now();
{
(void)({ const Value t126548 = element(self, k_58796); put(was_58794, k_58796, t126548); t126548; });
(void)({ const Value t126549 = element(more7_58793, k_58796); put(self, k_58796, t126549); t126549; });
}
}
Value t_58795 = Value(0.0);
while ((equal(Value(kindOf(secs2_58789)), TX(115)) ? (!truthy(call(secs2_58789, undefined, nullptr, uint32_t(0))) && less(t_58795, most_58792, 0)) : less(t_58795, secs2_58789, 0))) {
(void)(t_58795 = ({ Value t126550 = t_58795; add(t126550, (co_await Rest{undefined})); }));
}
(void)({ const Value t126551 = global(NM(50), SITE(85889)); ({ const Value t126552[] = {self, was_58794}; invoke(t126551, NM(443), SITE(85890), t126552, uint32_t(2)); }); });
if (!truthy(get(o_58790, NM(941), SITE(85891)))) {
{
(void)({ const Value t126554 = ({ const Value t126553 = get(self, NM(476), SITE(85892)); truthy(t126553) ? t126553 : TX(65); }); set(self, NM(138), t126554, SITE(85893)); t126554; });
(void)({ const double t126555 = 0.0; set(self, NM(147), Value(t126555), SITE(85894)); t126555; });
}
}
co_return undefined;
}
Value w9100(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9100(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// out 39299
Value w9144(const Call& c) { (void)c; Value self = c.self;  const Value L3_58923 = c.fn->held_()[0]; const bool near13_58925 = truthy(c.fn->held_()[1]);  Value who4_58927 = c[0]; Value t126975 = c[1]; if (t126975.undef()) t126975 = Value(0.0); Value seat3_58928 = t126975; 
(void)({ const Value t126976 = L3_58923; ({ const Value t126977[] = {TX(1182), Value((-16.0)), self}; invoke(t126976, NM(930), SITE(86244), t126977, uint32_t(3)); }); });
(void)({ const Value t126978 = L3_58923; ({ const Value t126979[] = {TX(1121), Value((-15.0)), self, Value(1.3)}; invoke(t126978, NM(930), SITE(86245), t126979, uint32_t(4)); }); });
Value a2_58929 = ({ const Value t126980 = L3_58923; ({ const Value t126981[] = {who4_58927, Value(({ Value t126982 = add(get(self, NM(7), SITE(86246)), Value(0.3)); (num(t126982) - (num(seat3_58928) * 0.9)); })), ({ Value t126983 = get(self, NM(109), SITE(86247)); add(t126983, Value(((near13_58925 ? (-0.05) : 0.05) * num(seat3_58928)))); })}; invoke(t126980, NM(466), SITE(86248), t126981, uint32_t(3)); }); });
(void)({ const Value t126984 = ({ Value t126988 = get(L3_58923, NM(896), SITE(86251)); Value t126989 = get(a2_58929, NM(7), SITE(86252)); f1521(t126988, a2_58929, t126989, get(a2_58929, NM(133), SITE(86253)), undefined); }); const Value t126985 = listOf(t126984); ({ const Value t126986 = element(t126985, 0.0); set(a2_58929, NM(7), t126986, SITE(86249)); t126986; }); ({ const Value t126987 = element(t126985, 1.0); set(a2_58929, NM(133), t126987, SITE(86250)); t126987; }); t126984; });
return a2_58929;
}
// step 39450
Value w9163(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_58994 = c[0]; 
Value dt_58995 = ({ const Value t127233[] = {Value(({ Value t127235 = get(st4_58994, NM(148), SITE(86465)); (num(t127235) - num(({ const Value t127234 = get(self, NM(148), SITE(86466)); !t127234.none() ? t127234 : get(st4_58994, NM(148), SITE(86467)); }))); })), Value(0.0), Value(0.1)}; call(G.clamp6_1348, undefined, t127233, uint32_t(3)); });
(void)({ const Value t127236 = get(st4_58994, NM(148), SITE(86468)); set(self, NM(148), t127236, SITE(86469)); t127236; });
(void)({ const Value t127237 = get(st4_58994, NM(956), SITE(86470)); set(self, NM(956), t127237, SITE(86471)); t127237; });
(void)({ const Value t127239 = ({ const Value t127238 = get(st4_58994, NM(966), SITE(86472)); truthy(t127238) ? t127238 : get(self, NM(966), SITE(86473)); }); set(self, NM(966), t127239, SITE(86474)); t127239; });
if (truthy(({ const Value t127241 = get(st4_58994, NM(956), SITE(86475)); !truthy(t127241) ? t127241 : Value(({ Value t127240 = get(get(st4_58994, NM(956), SITE(86476)), NM(77), SITE(86477)); !equal(t127240, get(self, NM(53), SITE(86478))); })); }))) {
{
(void)({ const Value t127242 = get(get(st4_58994, NM(956), SITE(86479)), NM(77), SITE(86480)); set(self, NM(53), t127242, SITE(86481)); t127242; });
(void)({ const Value t127244 = ({ const Value t127243[] = {get(self, NM(4), SITE(86482)), get(get(st4_58994, NM(956), SITE(86483)), NM(77), SITE(86484))}; call(G.wearAt_322, undefined, t127243, uint32_t(2)); }); set(self, NM(150), t127244, SITE(86485)); t127244; });
(void)({ const Value t127246 = (truthy(get(get(self, NM(4), SITE(86489)), NM(112), SITE(86490))) ? ({ const Value t127245[] = {get(self, NM(4), SITE(86486)), get(get(st4_58994, NM(956), SITE(86487)), NM(77), SITE(86488))}; call(G.peopleAt_302, undefined, t127245, uint32_t(2)); }) : TX(2)); set(self, NM(155), t127246, SITE(86491)); t127246; });
}
}
Value far7_58996 = ({ const Value t127247 = get(st4_58994, NM(337), SITE(86492)); !truthy(t127247) ? t127247 : Value((less(element(get(st4_58994, NM(337), SITE(86493)), 0.0), Value(45.0), 1) || less(element(get(st4_58994, NM(337), SITE(86494)), 1.0), Value((-45.0)), 0))); });
if (truthy(get(st4_58994, NM(337), SITE(86495)))) {
(void)({ const Value t127250 = (truthy(({ const bool t127249 = ({ Value t127248 = get(st4_58994, NM(832), SITE(86498)); equal(t127248, ({ 0.0; undefined; })); }); t127249 ? Value(t127249) : far7_58996; })) ? null : made(SHAPE(1504), {get(st4_58994, NM(832), SITE(86496)), get(st4_58994, NM(300), SITE(86497))})); set(self, NM(832), t127250, SITE(86499)); t127250; });
}
(void)({ const Value t127251 = (truthy(far7_58996) ? listed({Value((-14.0)), Value(15.0)}) : get(st4_58994, NM(337), SITE(86500))); set(self, NM(337), t127251, SITE(86501)); t127251; });
(void)({ const Value t127254 = (truthy(({ const Value t127253 = get(st4_58994, NM(872), SITE(86503)); !truthy(t127253) ? t127253 : Value(less(({ const Value t127252[] = {get(get(st4_58994, NM(872), SITE(86504)), NM(7), SITE(86505))}; call(G.abs7_1344, undefined, t127252, uint32_t(1)); }), Value(32.0), 0)); })) ? get(st4_58994, NM(872), SITE(86502)) : null); set(self, NM(872), t127254, SITE(86506)); t127254; });
(void)({ const Value t127257 = (truthy(({ const Value t127256 = get(st4_58994, NM(872), SITE(86508)); !truthy(t127256) ? t127256 : Value(less(({ const Value t127255[] = {get(get(st4_58994, NM(872), SITE(86509)), NM(7), SITE(86510))}; call(G.abs7_1344, undefined, t127255, uint32_t(1)); }), Value(150.0), 0)); })) ? get(st4_58994, NM(872), SITE(86507)) : null); set(self, NM(2488), t127257, SITE(86511)); t127257; });
(void)({ const Value t127261 = (truthy(({ const Value t127260 = get(self, NM(2488), SITE(86513)); !truthy(t127260) ? t127260 : Value(less(({ const Value t127258[] = {({ const Value t127259 = get(st4_58994, NM(182), SITE(86514)); truthy(t127259) ? t127259 : Value(0.0); })}; call(G.abs7_1344, undefined, t127258, uint32_t(1)); }), Value(0.1), 1)); })) ? get(st4_58994, NM(182), SITE(86512)) : Value(0.0)); set(self, NM(553), t127261, SITE(86515)); t127261; });
if (!truthy(get(st4_58994, NM(956), SITE(86516)))) {
{
if (truthy(({ const Value t127262 = lengthOf(get(self, NM(2901), SITE(86517)), SITE(86518)); truthy(t127262) ? t127262 : lengthOf(get(self, NM(12), SITE(86519)), SITE(86520)); }))) {
(void)({ const Value t127263 = self; invoke(t127263, NM(193), SITE(86521), nullptr, uint32_t(0)); });
}
(void)({ const Value t127264 = null; set(self, NM(1226), t127264, SITE(86522)); t127264; });
return undefined;
}
}
if (({ Value t127265 = get(self, NM(1226), SITE(86523)); !equal(t127265, get(get(st4_58994, NM(956), SITE(86524)), NM(77), SITE(86525))); })) {
{
(void)({ const Value t127266 = self; invoke(t127266, NM(193), SITE(86526), nullptr, uint32_t(0)); });
(void)({ const Value t127267 = get(get(st4_58994, NM(956), SITE(86527)), NM(77), SITE(86528)); set(self, NM(1226), t127267, SITE(86529)); t127267; });
(void)({ const double t127268 = 0.0; set(self, NM(2902), Value(t127268), SITE(86530)); t127268; });
(void)({ const Value t127269 = self; invoke(t127269, NM(959), SITE(86531), nullptr, uint32_t(0)); });
}
}
if (!truthy(dt_58995)) {
return undefined;
}
(void)({ const Value t127270 = self; const Value t127272 = get(t127270, NM(147), SITE(86532)); const Value t127273 = add(t127272, dt_58995); set(t127270, NM(147), t127273, SITE(86533)); t127273; });
if (truthy(get(st4_58994, NM(145), SITE(86534)))) {
(void)({ const Value t127274 = self; const Value t127276 = get(t127274, NM(2902), SITE(86535)); const Value t127277 = add(t127276, dt_58995); set(t127274, NM(2902), t127277, SITE(86536)); t127277; });
} else {
if (less(({ const Value t127278[] = {get(st4_58994, NM(182), SITE(86537))}; call(G.abs7_1344, undefined, t127278, uint32_t(1)); }), Value(2.0), 1)) {
(void)({ const Value t127280 = ({ const Value t127279[] = {Value(0.0), Value((num(get(self, NM(2902), SITE(86538))) - num(dt_58995)))}; call(G.max8_1343, undefined, t127279, uint32_t(2)); }); set(self, NM(2902), t127280, SITE(86539)); t127280; });
}
}
for (Walk t127281(get(get(self, NM(1425), SITE(86540)), NM(198), SITE(86541))); t127281.next();) { Value g_58997 = t127281.now();
if (truthy(({ const Value t127282 = get(g_58997, NM(1299), SITE(86542)); !truthy(t127282) ? t127282 : Value(less(get(g_58997, NM(147), SITE(86543)), Value(0.8), 3)); }))) {
{
(void)({ const bool t127283 = false; set(g_58997, NM(1299), Value(t127283), SITE(86544)); t127283; });
(void)({ const Value t127287 = ({ const Value t127284[] = {({ const Value t127285 = get(self, NM(318), SITE(86545)); truthy(t127285) ? t127285 : Value(0.0); }), Value((9.0 + (10.0 * num(({ const Value t127286 = self; invoke(t127286, NM(1295), SITE(86546), nullptr, uint32_t(0)); })))))}; call(G.max8_1343, undefined, t127284, uint32_t(2)); }); set(self, NM(318), t127287, SITE(86547)); t127287; });
Value S37_58998 = ({ const Value t127288[] = {self, made(SHAPE(1505), {TX(6859), Value(0.0), Value(true)}), made(SHAPE(224), {Value(({ Value t127289 = get(g_58997, NM(77), SITE(86548)); (num(t127289) - num(get(get(st4_58994, NM(956), SITE(86549)), NM(77), SITE(86550)))); })), Value((30.0 - num(get(g_58997, NM(879), SITE(86551)))))})}; construct(G.Scene_1358, t127288, uint32_t(3)); });
(void)({ const Value t127290 = get(S37_58998, NM(1417), SITE(86552)); ({ const Value t127291[] = {g_58997}; invoke(t127290, NM(2), SITE(86553), t127291, uint32_t(1)); }); });
(void)({ const Value t127292 = S37_58998; set(g_58997, NM(2044), t127292, SITE(86554)); t127292; });
(void)({ const Value t127293 = self; ({ const Value t127294[] = {S37_58998, ({ const Value t127295[] = {S37_58998, ({ const Value t127296 = S37_58998; ({ const Value t127297[] = {g_58997}; invoke(t127296, NM(2897), SITE(86555), t127297, uint32_t(1)); }); })}; call(G.visit_6415, undefined, t127295, uint32_t(2)); })}; invoke(t127293, NM(351), SITE(86556), t127294, uint32_t(2)); }); });
}
}
}
{ Value i_58999 = lengthOf(get(self, NM(2901), SITE(86557)), SITE(86558));
for (; truthy(({ const double t127299 = num(i_58999); i_58999 = Value((t127299 - 1.0)); t127299; })); ) {
{
Value S37_59000 = ({ Value t127300 = get(self, NM(2901), SITE(86559)); element(t127300, i_58999); });
Value on13_59001 = undefined;
{ try {
(void)(on13_59001 = ({ const Value t127302 = S37_59000; ({ const Value t127303[] = {dt_58995}; invoke(t127302, NM(413), SITE(86560), t127303, uint32_t(1)); }); }));
}
 catch (Thrown& t127301) { (void)t127301; Value e_59002 = t127301.v;
(void)(on13_59001 = Value(false));
if (truthy(get(self, NM(2903), SITE(86561)))) {
throw Thrown{({ const Value t127304 = global(NM(50), SITE(86562)); ({ const Value t127305[] = {e_59002, made(SHAPE(1506), {get(get(S37_59000, NM(919), SITE(86563)), NM(49), SITE(86564))})}; invoke(t127304, NM(443), SITE(86565), t127305, uint32_t(2)); }); })};
}
(void)({ const Value t127306 = global(NM(2330), SITE(86566)); ({ const Value t127307[] = {TX(6860), get(get(S37_59000, NM(919), SITE(86567)), NM(49), SITE(86568)), e_59002}; invoke(t127306, NM(36), SITE(86569), t127307, uint32_t(3)); }); });
} }
if (!truthy(on13_59001)) {
(void)({ const Value t127308 = self; ({ const Value t127309[] = {S37_59000}; invoke(t127308, NM(75), SITE(86570), t127309, uint32_t(1)); }); });
}
}
} }
if (truthy(get(self, NM(435), SITE(86571)))) {
{
(void)({ const Value t127310 = get(self, NM(435), SITE(86572)); ({ const Value t127311[] = {dt_58995}; invoke(t127310, NM(413), SITE(86573), t127311, uint32_t(1)); }); });
{ try {
(void)({ const Value t127313 = get(self, NM(2904), SITE(86574)); ({ const Value t127314[] = {dt_58995}; invoke(t127313, NM(413), SITE(86575), t127314, uint32_t(1)); }); });
}
 catch (Thrown& t127312) { (void)t127312; Value e_59003 = t127312.v;
if (truthy(get(self, NM(2903), SITE(86576)))) {
throw Thrown{({ const Value t127315 = global(NM(50), SITE(86577)); ({ const Value t127316[] = {e_59003, made(SHAPE(1506), {TX(1191)})}; invoke(t127315, NM(443), SITE(86578), t127316, uint32_t(2)); }); })};
}
(void)({ const Value t127317 = global(NM(2330), SITE(86579)); ({ const Value t127318[] = {TX(1191), e_59003}; invoke(t127317, NM(36), SITE(86580), t127318, uint32_t(2)); }); });
(void)({ const Value t127320 = ({ const Value t127319 = null; set(self, NM(435), t127319, SITE(86581)); t127319; }); set(self, NM(2904), t127320, SITE(86582)); t127320; });
} }
}
}
if (truthy(get(self, NM(553), SITE(86583)))) {
{
for (Walk t127321(get(self, NM(2901), SITE(86584))); t127321.next();) { Value S37_59004 = t127321.now();
for (Walk t127322(get(S37_59004, NM(198), SITE(86585))); t127322.next();) { Value a2_59005 = t127322.now();
if (truthy(({ const bool t127325 = ((((!truthy(get(a2_59005, NM(963), SITE(86586))) && !truthy(get(a2_59005, NM(447), SITE(86587)))) && !truthy(get(a2_59005, NM(979), SITE(86588)))) && !less(get(a2_59005, NM(665), SITE(86589)), Value(0.3), 1)) && !equal(get(a2_59005, NM(56), SITE(86590)), TX(674))); !t127325 ? Value(t127325) : ({ const Value t127323 = self; ({ const Value t127324[] = {get(a2_59005, NM(7), SITE(86591)), get(a2_59005, NM(133), SITE(86592))}; invoke(t127323, NM(2900), SITE(86593), t127324, uint32_t(2)); }); }); }))) {
{
double u_59006 = ({ Value t127328 = get(a2_59005, NM(133), SITE(86594)); (num(t127328) - num(({ const Value t127326 = self; ({ const Value t127327[] = {get(a2_59005, NM(7), SITE(86595))}; invoke(t127326, NM(537), SITE(86596), t127327, uint32_t(1)); }); }))); }); Value e_59007 = ({ const Value t127329[] = {Value(0.0), Value((({ Value t127332 = ({ const Value t127330[] = {Value(({ Value t127331 = get(a2_59005, NM(7), SITE(86597)); (num(t127331) - num(get(get(self, NM(2488), SITE(86598)), NM(7), SITE(86599)))); }))}; call(G.abs7_1344, undefined, t127330, uint32_t(1)); }); (num(t127332) - (num(get(get(self, NM(2488), SITE(86600)), NM(58), SITE(86601))) / 2.0)); }) - 0.6))}; call(G.max8_1343, undefined, t127329, uint32_t(2)); }); Value v_59008 = ({ const Value t127333[] = {Value(({ double t127337 = (1.45 - num(({ const Value t127334[] = {Value(u_59006)}; call(G.abs7_1344, undefined, t127334, uint32_t(1)); }))); (t127337 / num(({ const Value t127335[] = {Value(0.25), Value(((num(e_59007) / num(({ const Value t127336[] = {get(self, NM(553), SITE(86602))}; call(G.abs7_1344, undefined, t127336, uint32_t(1)); }))) - 0.3))}; call(G.max8_1343, undefined, t127335, uint32_t(2)); }))); })), Value(2.2), Value(4.5)}; call(G.clamp6_1348, undefined, t127333, uint32_t(3)); }); double q2_59009 = (num(v_59008) * num(dt_58995));
(void)({ const Value t127338 = a2_59005; const Value t127340 = get(t127338, NM(133), SITE(86603)); const Value t127341 = add(t127340, Value((((u_59006 < 0.0) ? (-1.0) : 1.0) * q2_59009))); set(t127338, NM(133), t127341, SITE(86604)); t127341; });
(void)({ const Value t127344 = ({ const Value t127342[] = {({ const Value t127343 = get(a2_59005, NM(2748), SITE(86605)); truthy(t127343) ? t127343 : Value(0.0); }), Value((num(dt_58995) * 1.5))}; call(G.max8_1343, undefined, t127342, uint32_t(2)); }); set(a2_59005, NM(2748), t127344, SITE(86606)); t127344; });
if (({ Value t127345 = get(a2_59005, NM(136), SITE(86607)); !equal(t127345, ({ 0.0; undefined; })); })) {
(void)({ const Value t127346 = a2_59005; ({ const Value t127347[] = {Value(q2_59009), v_59008}; invoke(t127346, NM(1767), SITE(86608), t127347, uint32_t(2)); }); });
}
}
}
}
}
}
}
(void)({ const Value t127350 = ({ const Value t127348 = get(self, NM(12), SITE(86609)); ({ const Value t127349[] = {Value(function(w9164, "", 1, {self}, 2))}; invoke(t127348, NM(52), SITE(86610), t127349, uint32_t(1)); }); }); set(self, NM(12), t127350, SITE(86611)); t127350; });
(void)({ const bool t127351 = false; set(get(self, NM(1425), SITE(86612)), NM(488), Value(t127351), SITE(86613)); t127351; });
if (truthy(({ const Value t127352 = get(st4_58994, NM(145), SITE(86614)); !truthy(t127352) ? t127352 : Value(less(get(self, NM(2902), SITE(86615)), Value(1.5), 1)); }))) {
(void)({ const Value t127353 = self; ({ const Value t127354[] = {dt_58995}; invoke(t127353, NM(1350), SITE(86616), t127354, uint32_t(1)); }); });
}
for (Walk t127355(get(self, NM(2901), SITE(86617))); t127355.next();) { Value S37_59011 = t127355.now();
for (Walk t127356(get(S37_59011, NM(198), SITE(86618))); t127356.next();) { Value a2_59012 = t127356.now();
if (!truthy(get(a2_59012, NM(2905), SITE(86619)))) {
{
(void)({ const double t127357 = 1.0; set(a2_59012, NM(2905), Value(t127357), SITE(86620)); t127357; });
if (truthy(({ const Value t127359 = ({ const Value t127358 = get(a2_59012, NM(963), SITE(86621)); truthy(t127358) ? t127358 : get(a2_59012, NM(447), SITE(86622)); }); truthy(t127359) ? t127359 : get(a2_59012, NM(979), SITE(86623)); }))) {
continue;
}
double sg_59013 = (({ Value t127361 = get(a2_59012, NM(7), SITE(86624)); less(t127361, Value((num(({ Value t127360 = element(get(self, NM(337), SITE(86625)), 0.0); add(t127360, element(get(self, NM(337), SITE(86626)), 1.0)); })) / 2.0)), 0); }) ? (-1.0) : 1.0);
{ double n3_59014 = 0.0;
for (; truthy(({ const bool t127365 = (n3_59014 < 20.0); !t127365 ? Value(t127365) : ({ const Value t127363 = get(get(self, NM(1425), SITE(86627)), NM(198), SITE(86628)); ({ const Value t127364[] = {Value(function(w9165, "", 1, {a2_59012, self}, 2))}; invoke(t127363, NM(55), SITE(86629), t127364, uint32_t(1)); }); }); })); (n3_59014 = (n3_59014 + 1.0))) {
(void)({ const Value t127366 = a2_59012; const Value t127368 = get(t127366, NM(7), SITE(86630)); const Value t127369 = add(t127368, Value((sg_59013 * 0.5))); set(t127366, NM(7), t127369, SITE(86631)); t127369; });
} }
}
}
}
}
return undefined;
}
// function 39818
Value w9229(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_59203 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_59202 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value x12_59204 = c.fn->held_()[2];  const Value t127929 = listOf(c[0]); Value zb_59225 = element(t127929, 0.0); Value a3_59226 = element(t127929, 1.0); Value b_59227 = element(t127929, 2.0); 
return Value((less(({ const Value t127930[] = {Value((num(zb_59225) - num(z0_59203->v)))}; call(G.abs7_1344, undefined, t127930, uint32_t(1)); }), Value(0.85), 0) && (less(x02_59202->v, a3_59226, 2) ? (({ Value t127931 = x02_59202->v; less(t127931, Value((num(a3_59226) - 1.0)), 1); }) && less(x12_59204, a3_59226, 1)) : (({ Value t127932 = x02_59202->v; less(t127932, add(b_59227, Value(1.0)), 0); }) && less(x12_59204, b_59227, 0)))));
}
// box 39942
Value w9257(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_59290 = c.fn->held_()[0]; const Value X_59292 = c.fn->held_()[1]; const Value Y_59293 = c.fn->held_()[2]; const Value m3_59288 = c.fn->held_()[3]; const Value line8_59289 = c.fn->held_()[4]; const Value x_59286 = c.fn->held_()[5]; const Value d_59291 = c.fn->held_()[6]; const Value y_59287 = c.fn->held_()[7];  Value u_59296 = c[0]; Value v_59297 = c[1]; Value w_59298 = c[2]; Value h4_59299 = c[3]; Value col_59300 = c[4]; Value t128065 = c[5]; if (t128065.undef()) t128065 = Value(true); Value ink_59301 = t128065; 
(void)({ const Value t128066 = c2_59290; invoke(t128066, NM(174), SITE(87284), nullptr, uint32_t(0)); });
(void)({ const Value t128067 = c2_59290; ({ const Value t128068[] = {({ const Value t128069[] = {f9255(u_59296, x_59286, m3_59288, d_59291), f9255(add(u_59296, w_59298), x_59286, m3_59288, d_59291)}; call(G.min8_1342, undefined, t128069, uint32_t(2)); }), Value(f9256(add(v_59297, h4_59299), y_59287, m3_59288)), Value((num(({ const Value t128070[] = {w_59298}; call(G.abs7_1344, undefined, t128070, uint32_t(1)); })) * num(m3_59288))), Value((num(h4_59299) * num(m3_59288)))}; invoke(t128067, NM(229), SITE(87285), t128068, uint32_t(4)); }); });
(void)({ const Value t128071 = col_59300; set(c2_59290, NM(25), t128071, SITE(87286)); t128071; });
(void)({ const Value t128072 = c2_59290; invoke(t128072, NM(176), SITE(87287), nullptr, uint32_t(0)); });
if (truthy(ink_59301)) {
{
(void)({ const Value t128073 = line8_59289; set(c2_59290, NM(173), t128073, SITE(87288)); t128073; });
(void)({ const double t128074 = 0.8; set(c2_59290, NM(177), Value(t128074), SITE(87289)); t128074; });
(void)({ const Value t128075 = c2_59290; invoke(t128075, NM(178), SITE(87290), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 41595
Value w9367(const Call& c) { (void)c;     Value a2_60038 = c[0]; Value q2_60039 = c[1]; 
return add(a2_60038, element(q2_60039, 1.0));
}
// quadraticCurveTo 42028
Value w9391(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60164 = c[0]; Value b_60165 = c[1]; Value x_60166 = c[2]; Value y_60167 = c[3]; 
const Value t129841 = listOf(get(self, NM(53), SITE(88547))); Value X_60168 = element(t129841, 0.0); Value Y_60169 = element(t129841, 1.0);
(void)({ const Value t129842 = self; ({ const Value t129843[] = {add(X_60168, Value((((num(a2_60164) - num(X_60168)) * 2.0) / 3.0))), add(Y_60169, Value((((num(b_60165) - num(Y_60169)) * 2.0) / 3.0))), add(x_60166, Value((((num(a2_60164) - num(x_60166)) * 2.0) / 3.0))), add(y_60167, Value((((num(b_60165) - num(y_60167)) * 2.0) / 3.0))), x_60166, y_60167}; invoke(t129842, NM(228), SITE(88548), t129843, uint32_t(6)); }); });
return undefined;
}
// nums 43653
Value w9445(const Call& c) { (void)c;     Value t_60420 = c[0]; 
return ({ const Value t130312 = ({ const Value t130311 = ({ const Value t130309 = t_60420; ({ const Value t130310[] = {regex(TX(1452), "g")}; invoke(t130309, NM(1075), SITE(88759), t130310, uint32_t(1)); }); }); truthy(t130311) ? t130311 : Value(array()); }); ({ const Value t130313[] = {Value(function(w9446, "", 1, {}, 2))}; invoke(t130312, NM(16), SITE(88760), t130313, uint32_t(1)); }); });
}
// function 46743
Value w9516(const Call& c) { (void)c;   const double n3_60608 = num(c.fn->held_()[0]); const Value q2_60604 = c.fn->held_()[1]; const Value L3_60610 = c.fn->held_()[2];  const Value t130771 = listOf(c[0]); Value x_60625 = element(t130771, 0.0); Value y_60626 = element(t130771, 1.0); Value r_60627 = element(t130771, 2.0); Value i_60628 = c[1]; 
const Value t130772 = listOf(f9515((num(i_60628) / n3_60608), L3_60610)); Value X_60629 = element(t130772, 0.0); Value Y_60630 = element(t130772, 1.0);
return listed({add(x_60625, Value(({ double t130773 = (num(X_60629) - num(x_60625)); (t130773 * num(get(q2_60604, NM(665), SITE(89023)))); }))), add(y_60626, Value(({ double t130774 = (num(Y_60630) - num(y_60626)); (t130774 * num(get(q2_60604, NM(665), SITE(89024)))); }))), r_60627});
}
// gears 48119
Value w9565(const Call& c) { Globals& G = *now_; (void)c;      
return G.gears_1741;
}
// wheel 48148
Value w9594(const Call& c) { Globals& G = *now_; (void)c;      
return G.wheel4_1690;
}
// rainAt 52251
Value w9940(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_62634 = c[0]; Value t_62635 = c[1]; 
Value W9_62636 = get(self, NM(799), SITE(92131)); double n3_62637 = Jround((num(X_62634) / 400.0)); Value m3_62638 = ({ const Value t135527 = self; Value t135526 = get(t135527, NM(352), SITE(92132)); if (!truthy(t135526)) { t135526 = construct(global(NM(412), SITE(92134)), nullptr, uint32_t(0)); set(t135527, NM(352), t135526, SITE(92133)); } t135526; }); Value v_62639 = ({ const Value t135528 = m3_62638; ({ const Value t135529[] = {Value(n3_62637)}; invoke(t135528, NM(191), SITE(92135), t135529, uint32_t(1)); }); });
if (truthy(({ const Value t135531 = v_62639; !truthy(t135531) ? t135531 : Value((({ Value t135530 = get(self, NM(148), SITE(92136)); (num(t135530) - num(element(v_62639, 2.0))); }) < 3.0)); }))) {
return v_62639;
}
Value o_62640 = ({ const Value t135532 = get(self, NM(4), SITE(92137)); ({ const Value t135533[] = {Value((n3_62637 * 400.0)), t_62635}; invoke(t135532, NM(53), SITE(92138), t135533, uint32_t(2)); }); });
if (less(get(m3_62638, NM(192), SITE(92139)), Value(160.0), 1)) {
(void)({ const Value t135534 = m3_62638; invoke(t135534, NM(193), SITE(92140), nullptr, uint32_t(0)); });
}
Value r_62641 = listed({(((({ Value t135535 = get(o_62640, NM(511), SITE(92143)); !equal(t135535, ({ 0.0; undefined; })); }) && equal(get(W9_62636, NM(966), SITE(92144)), TX(3267))) && less(get(W9_62636, NM(878), SITE(92145)), Value(1.0), 3)) ? get(o_62640, NM(511), SITE(92141)) : get(o_62640, NM(128), SITE(92142))), get(o_62640, NM(201), SITE(92146)), get(self, NM(148), SITE(92147))});
(void)({ const Value t135536 = m3_62638; ({ const Value t135537[] = {Value(n3_62637), r_62641}; invoke(t135536, NM(194), SITE(92148), t135537, uint32_t(2)); }); });
return r_62641;
}
// boxstand 53276
Value w10027(const Call& c) { (void)c;     Value p_63605 = c[0]; Value h4_63606 = c[1]; 
(void)({ const Value t137120 = p_63605; ({ const Value t137121[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value(0.24), Value(0.0)}), listed({Value(0.17), h4_63606}), listed({Value((-0.17)), h4_63606})}), TX(7062)}; invoke(t137120, NM(236), SITE(93474), t137121, uint32_t(2)); }); });
(void)({ const Value t137122 = p_63605; ({ const Value t137123[] = {listed({listed({Value((-0.15)), Value(0.05)}), listed({Value(0.15), Value(0.05)}), listed({Value(0.1), Value((num(h4_63606) - 0.07))}), listed({Value((-0.1)), Value((num(h4_63606) - 0.07))})}), TX(7063), Value(0.0)}; invoke(t137122, NM(236), SITE(93475), t137123, uint32_t(3)); }); });
(void)({ const Value t137124 = p_63605; ({ const Value t137125[] = {Value((-0.19)), Value((num(h4_63606) - 0.025)), Value(0.38), Value(0.025), TX(233), Value(1.0), Value(0.008)}; invoke(t137124, NM(152), SITE(93476), t137125, uint32_t(7)); }); });
return undefined;
}
// function 53745
Value w10072(const Call& c) { (void)c;   const Value p_63759 = c.fn->held_()[0]; const Value l_63762 = c.fn->held_()[1];  Value q2_63763 = c[0]; Value n3_63764 = c[1]; 
return ({ const Value t137736 = p_63759; ({ const Value t137737[] = {q2_63763, Value(0.21), Value(({ double t137738 = (less(lengthOf(l_63762, SITE(93803)), Value(1.0), 1) ? 0.135 : 0.09); (t137738 - (num(n3_63764) * 0.085)); })), Value(((less(lengthOf(l_63762, SITE(93804)), Value(1.0), 1) || less(lengthOf(q2_63763, SITE(93805)), Value(5.0), 1)) ? 0.075 : 0.1)), TX(4043)}; invoke(t137736, NM(147), SITE(93806), t137737, uint32_t(5)); }); });
}
// C6 54126
Value f10136(Value a2_63936, Value b_63937, bool late3_63933) { 
return (late3_63933 ? b_63937 : a2_63936);
}
// valley 56569
Value w10256(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_64526 = c[0]; Value z_64527 = c[1]; Value t139332 = c[2]; if (t139332.undef()) t139332 = Value(0.0); Value side7_64528 = t139332; 
Value d_64529 = (truthy(get(get(get(self, NM(4), SITE(94770)), NM(78), SITE(94771)), NM(153), SITE(94772))) ? ({ const Value t139333 = self; ({ const Value t139334[] = {X_64526, z_64527}; invoke(t139333, NM(3015), SITE(94769), t139334, uint32_t(2)); }); }) : Value(0.0));
if (truthy(get(self, NM(118), SITE(94773)))) {
return d_64529;
}
Value w_64530 = get(self, NM(4), SITE(94774));
if ((({ Value t139335 = get(self, NM(2693), SITE(94775)); equal(t139335, ({ 0.0; undefined; })); }) || (std::fabs((num(X_64526) - num(get(self, NM(2693), SITE(94776))))) > 2000.0))) {
{
(void)({ const Value t139336 = X_64526; set(self, NM(2693), t139336, SITE(94777)); t139336; });
(void)({ const Value t139339 = ({ const Value t139337 = w_64530; ({ const Value t139338[] = {Value((num(X_64526) - 5200.0)), add(X_64526, Value(5200.0)), TX(60)}; invoke(t139337, NM(74), SITE(94778), t139338, uint32_t(3)); }); }); set(self, NM(1405), t139339, SITE(94779)); t139339; });
}
}
for (Walk t139340(get(self, NM(1405), SITE(94780))); t139340.next();) { Value b_64531 = t139340.now();
{
if (truthy(get(b_64531, NM(388), SITE(94781)))) {
{
if (less(z_64527, Value(2600.0), 1)) {
continue;
}
double e2_64541 = ({ double t139341 = (num(X_64526) - num(get(b_64531, NM(77), SITE(94782)))); Jmin(t139341, (num(get(b_64531, NM(75), SITE(94783))) - num(X_64526))); });
if ((e2_64541 > 0.0)) {
(void)(d_64529 = Value(({ Value t139347 = d_64529; Jmax(num(t139347), ({ double t139346 = ({ Value t139344 = get(b_64531, NM(469), SITE(94784)); Jmax(num(t139344), num(add(({ const Value t139342 = w_64530; ({ const Value t139343[] = {X_64526}; invoke(t139342, NM(40), SITE(94785), t139343, uint32_t(1)); }); }), Value(2.5)))); }); (t139346 * num(({ const Value t139345[] = {Value(e2_64541), Value(0.0), Value(34.0)}; call(G.ease_227, undefined, t139345, uint32_t(3)); }))); })); })));
}
continue;
}
}
if (less(z_64527, Value(2600.0), 1)) {
continue;
}
Value f3_64532 = ({ const Value t139348 = self; ({ const Value t139349[] = {b_64531, X_64526, z_64527, side7_64528}; invoke(t139348, NM(3016), SITE(94786), t139349, uint32_t(4)); }); });
if (less(f3_64532, Value(0.0), 2)) {
continue;
}
double e_64533 = ({ double t139350 = (num(X_64526) - num(get(b_64531, NM(77), SITE(94787)))); Jmin(t139350, (num(get(b_64531, NM(75), SITE(94788))) - num(X_64526))); }); double off3_64534 = Jmax(0.0, (num(z_64527) - (less(side7_64528, Value(0.0), 1) ? 49.0 : 35.0))); Value sd_64535 = get(w_64530, NM(131), SITE(94789)); Value free4_64536 = ({ const Value t139351[] = {Value(off3_64534), Value(5.0), Value(13.0)}; call(G.ease_227, undefined, t139351, uint32_t(3)); }); Value rib_64538 = ((off3_64534 > 3.5) ? ({ Value t139354 = ({ const Value t139352[] = {sd_64535, add(Value(2651.0), side7_64528), Value((num(add(X_64526, Value((0.3 * off3_64534)))) / 31.0))}; call(G.noise_229, undefined, t139352, uint32_t(3)); }); add(t139354, Value((0.45 * num(({ const Value t139353[] = {sd_64535, add(Value(2654.0), side7_64528), Value(((num(X_64526) - (0.4 * off3_64534)) / 13.0))}; call(G.noise_229, undefined, t139353, uint32_t(3)); }))))); }) : Value(0.0)); double toe_64539 = (3.5 + (4.0 * num(({ const Value t139355[] = {rib_64538, Value((-0.05)), Value(0.7)}; call(G.ease_227, undefined, t139355, uint32_t(3)); })))); double most_64540 = ({ double t139366 = ({ double t139360 = (Jmax(0.0, (off3_64534 - toe_64539)) * ({ double t139358 = (1.3 - (0.22 * num(({ const Value t139356[] = {rib_64538, Value(0.0), Value(0.8)}; call(G.clamp4_224, undefined, t139356, uint32_t(3)); })))); (t139358 - (0.55 * num(({ const Value t139357[] = {rib_64538, Value((-0.8)), Value(0.0)}; call(G.clamp4_224, undefined, t139357, uint32_t(3)); })))); })); (t139360 + ((e_64533 > 0.0) ? (1.2 * (1.0 - num(({ const Value t139359[] = {Value(off3_64534), Value(0.0), Value(6.0)}; call(G.ease_227, undefined, t139359, uint32_t(3)); })))) : 0.0)); }); (t139366 + ({ double t139365 = f10257(((e_64533 + (num(free4_64536) * (({ double t139363 = (7.0 * num(({ const Value t139361[] = {sd_64535, add(Value(2657.0), side7_64528), Value((num(z_64527) / 19.0))}; call(G.noise_229, undefined, t139361, uint32_t(3)); }))); (t139363 + (3.0 * num(({ const Value t139362[] = {sd_64535, add(Value(2660.0), side7_64528), Value((num(z_64527) / 7.0))}; call(G.noise_229, undefined, t139362, uint32_t(3)); })))); }) - 1.0))) - 1.5), free4_64536); (t139365 * num(({ const Value t139364[] = {Value(2.4), Value(2.0), free4_64536}; call(G.mix3_225, undefined, t139364, uint32_t(3)); }))); })); });
(void)(d_64529 = Value(({ Value t139369 = d_64529; Jmax(num(t139369), Jmin(most_64540, ({ double t139368 = (num(get(b_64531, NM(469), SITE(94790))) * num(f3_64532)); (t139368 * (1.0 - num(({ const Value t139367[] = {z_64527, Value(500.0), Value(2600.0)}; call(G.ease_227, undefined, t139367, uint32_t(3)); })))); }))); })));
}
}
return d_64529;
}
// draw 62612
Value w10405(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65549 = c[0]; Value l_65550 = c[1]; Value T5_65551 = c[2]; 
Value q2_65552 = ({ const Value t141770 = l_65550; ({ const Value t141771[] = {Value(function(w10406, "", 1, {K2_65549}, 2))}; invoke(t141770, NM(52), SITE(96281), t141771, uint32_t(1)); }); });
if (truthy(lengthOf(q2_65552, SITE(96282)))) {
(void)({ const Value t141772[] = {K2_65549, q2_65552, T5_65551}; call(G.terrace2_1979, undefined, t141772, uint32_t(3)); });
}
return undefined;
}
// rider3 62682
Value w10418(const Call& c) { Globals& G = *now_; (void)c;     Value K_65612 = c[0]; Value x_65613 = c[1]; Value y_65614 = c[2]; Value h4_65615 = c[3]; Value lean5_65616 = c[4]; Value col_65617 = c[5]; Value board10_65618 = c[6]; 
const Value t141929 = K_65612; needObject(t141929); Value c2_65619 = get(t141929, NM(154), SITE(96371));
(void)({ const Value t141930 = c2_65619; invoke(t141930, NM(31), SITE(96372), nullptr, uint32_t(0)); });
(void)({ const Value t141931 = c2_65619; ({ const Value t141932[] = {x_65613, y_65614}; invoke(t141931, NM(195), SITE(96373), t141932, uint32_t(2)); }); });
(void)({ const Value t141933 = c2_65619; ({ const Value t141934[] = {Value((num(lean5_65616) * 0.34))}; invoke(t141933, NM(583), SITE(96374), t141934, uint32_t(1)); }); });
(void)({ const Value t141937 = ({ const Value t141935 = K_65612; ({ const Value t141936[] = {listed({Value(30.0), Value(34.0), Value(40.0)}), Value(0.9)}; invoke(t141935, NM(248), SITE(96375), t141936, uint32_t(2)); }); }); set(c2_65619, NM(173), t141937, SITE(96376)); t141937; });
(void)({ const double t141938 = Jmax(0.8, (num(h4_65615) * 0.055)); set(c2_65619, NM(177), Value(t141938), SITE(96377)); t141938; });
(void)({ const Value t141939 = c2_65619; invoke(t141939, NM(174), SITE(96378), nullptr, uint32_t(0)); });
if (truthy(board10_65618)) {
{
(void)({ const Value t141940 = c2_65619; ({ const Value t141941[] = {Value(((-num(h4_65615)) * 0.42)), Value(0.0)}; invoke(t141940, NM(181), SITE(96379), t141941, uint32_t(2)); }); });
(void)({ const Value t141942 = c2_65619; ({ const Value t141943[] = {Value((num(h4_65615) * 0.42)), Value(0.0)}; invoke(t141942, NM(180), SITE(96380), t141943, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t141944 = c2_65619; ({ const Value t141945[] = {Value(((-num(h4_65615)) * 0.46)), Value(((-num(h4_65615)) * 0.02))}; invoke(t141944, NM(181), SITE(96381), t141945, uint32_t(2)); }); });
(void)({ const Value t141946 = c2_65619; ({ const Value t141947[] = {Value((num(h4_65615) * 0.5)), Value(((-num(h4_65615)) * 0.02))}; invoke(t141946, NM(180), SITE(96382), t141947, uint32_t(2)); }); });
(void)({ const Value t141948 = c2_65619; ({ const Value t141949[] = {Value(((-num(h4_65615)) * 0.34)), Value((num(h4_65615) * 0.05))}; invoke(t141948, NM(181), SITE(96383), t141949, uint32_t(2)); }); });
(void)({ const Value t141950 = c2_65619; ({ const Value t141951[] = {Value((num(h4_65615) * 0.56)), Value((num(h4_65615) * 0.05))}; invoke(t141950, NM(180), SITE(96384), t141951, uint32_t(2)); }); });
}
}
(void)({ const Value t141952 = c2_65619; invoke(t141952, NM(178), SITE(96385), nullptr, uint32_t(0)); });
(void)({ const Value t141957 = ({ const Value t141953 = K_65612; ({ const Value t141954[] = {({ const Value t141955 = get(K_65612, NM(186), SITE(96386)); ({ const Value t141956[] = {listed({Value(44.0), Value(48.0), Value(58.0)})}; invoke(t141955, NM(282), SITE(96387), t141956, uint32_t(1)); }); })}; invoke(t141953, NM(248), SITE(96388), t141954, uint32_t(1)); }); }); set(c2_65619, NM(25), t141957, SITE(96389)); t141957; });
(void)({ const Value t141958 = c2_65619; ({ const Value t141959[] = {Value(((-num(h4_65615)) * 0.1)), Value(((-num(h4_65615)) * 0.45)), Value((num(h4_65615) * 0.2)), Value((num(h4_65615) * 0.45))}; invoke(t141958, NM(44), SITE(96390), t141959, uint32_t(4)); }); });
(void)({ const Value t141960 = col_65617; set(c2_65619, NM(25), t141960, SITE(96391)); t141960; });
(void)({ const Value t141961 = c2_65619; invoke(t141961, NM(174), SITE(96392), nullptr, uint32_t(0)); });
(void)({ const Value t141962 = c2_65619; ({ const Value t141963[] = {Value(0.0), Value(((-num(h4_65615)) * 0.6)), Value((num(h4_65615) * 0.15)), Value((num(h4_65615) * 0.23)), Value((num(lean5_65616) * 0.3)), Value(0.0), Value(G.TAU7_420)}; invoke(t141962, NM(175), SITE(96393), t141963, uint32_t(7)); }); });
(void)({ const Value t141964 = c2_65619; invoke(t141964, NM(176), SITE(96394), nullptr, uint32_t(0)); });
(void)({ const Value t141965 = c2_65619; invoke(t141965, NM(174), SITE(96395), nullptr, uint32_t(0)); });
(void)({ const Value t141966 = c2_65619; ({ const Value t141967[] = {Value(((num(h4_65615) * 0.03) * num(lean5_65616))), Value(((-num(h4_65615)) * 0.9)), Value((num(h4_65615) * 0.1)), Value(0.0), Value(G.TAU7_420)}; invoke(t141966, NM(190), SITE(96396), t141967, uint32_t(5)); }); });
(void)({ const Value t141973 = ({ const Value t141968 = K_65612; ({ const Value t141969[] = {({ const Value t141970 = get(K_65612, NM(186), SITE(96397)); ({ const Value t141971[] = {({ Value t141972 = listed({listed({Value(214.0), Value(214.0), Value(208.0)}), listed({Value(40.0), Value(60.0), Value(90.0)}), listed({Value(190.0), Value(60.0), Value(46.0)})}); element(t141972, double(i32(Jmod((num(h4_65615) * 10.0), 3.0)) | i32(0.0))); })}; invoke(t141970, NM(282), SITE(96398), t141971, uint32_t(1)); }); })}; invoke(t141968, NM(248), SITE(96399), t141969, uint32_t(1)); }); }); set(c2_65619, NM(25), t141973, SITE(96400)); t141973; });
(void)({ const Value t141974 = c2_65619; invoke(t141974, NM(176), SITE(96401), nullptr, uint32_t(0)); });
(void)({ const Value t141975 = c2_65619; invoke(t141975, NM(38), SITE(96402), nullptr, uint32_t(0)); });
return undefined;
}
// share 63056
Value w10467(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_65832 = c.fn->held_()[0]; const Value K_65823 = c.fn->held_()[1];  Value X_65840 = c[0]; 
return Value(({ Value t142601 = ({ const Value t142597[] = {({ const Value t142598[] = {sd_65832, Value(1671.0), Value((num(X_65840) / 640.0))}; call(G.noise_229, undefined, t142598, uint32_t(3)); }), Value((-0.1)), Value(0.1)}; call(G.ease_227, undefined, t142597, uint32_t(3)); }); (num(t142601) * num(({ const Value t142599 = get(K_65823, NM(144), SITE(96760)); ({ const Value t142600[] = {X_65840, Value(function(w10468, "", 1, {}, 2))}; invoke(t142599, NM(317), SITE(96761), t142600, uint32_t(2)); }); }))); }));
}
// middle 63238
Value w10488(const Call& c) { Globals& G = *now_; (void)c;     Value world_65944 = c[0]; Value t_65945 = c[1]; 
if (truthy(get(t_65945, NM(119), SITE(96835)))) {
return null;
}
Value look7_65946 = ({ const Value t142702[] = {world_65944, Value((num(({ Value t142703 = get(t_65945, NM(77), SITE(96836)); add(t142703, get(t_65945, NM(75), SITE(96837))); })) / 2.0))}; call(G.lookOf4_2018, undefined, t142702, uint32_t(2)); }); bool chalet2_65947 = equal(look7_65946, TX(1927)); double G17_65948 = (chalet2_65947 ? 15.5 : 60.0); double g_65949 = Jround(((num(({ Value t142704 = get(t_65945, NM(77), SITE(96838)); add(t142704, get(t_65945, NM(75), SITE(96839))); })) / 2.0) / G17_65948)); double A3_65950 = (g_65949 * G17_65948); Value l_65951 = ({ const Value t142705 = world_65944; ({ const Value t142706[] = {Value((A3_65950 - 3000.0)), Value((A3_65950 + 3000.0))}; invoke(t142705, NM(74), SITE(96840), t142706, uint32_t(2)); }); });
if (chalet2_65947) {
{
const Value t142707 = listOf(f31(world_65944, t_65945)); Value a2_65954 = element(t142707, 0.0); Value b_65955 = element(t142707, 1.0);
return (truthy(({ const bool t142709 = (less(Value(A3_65950), a2_65954, 1) && less(Value(A3_65950), b_65955, 0)); !t142709 ? Value(t142709) : ({ const Value t142708[] = {l_65951, Value((A3_65950 + 7.0)), Value(22.0)}; call(G.clear_341, undefined, t142708, uint32_t(3)); }); })) ? made(SHAPE(1635), {TX(7344), Value(1.0), Value(A3_65950), Value(94.0), Value(std::fabs(g_65949))}) : null);
}
}
if (truthy(({ const Value t142715 = ({ const Value t142713 = ({ const Value t142712 = get(get(({ const Value t142710 = world_65944; ({ const Value t142711[] = {Value(A3_65950)}; invoke(t142710, NM(112), SITE(96841), t142711, uint32_t(1)); }); }), NM(115), SITE(96842)), NM(1534), SITE(96843)); truthy(t142712) ? t142712 : Value(less(Value(A3_65950), add(get(t_65945, NM(77), SITE(96844)), Value(90.0)), 2)); }); truthy(t142713) ? t142713 : Value(((A3_65950 + G17_65948) >= (num(get(t_65945, NM(75), SITE(96845))) - 110.0))); }); truthy(t142715) ? t142715 : Value(!truthy(({ const Value t142714[] = {l_65951, Value((A3_65950 + (G17_65948 / 2.0))), Value(46.0)}; call(G.clear_341, undefined, t142714, uint32_t(3)); }))); }))) {
return null;
}
Value what_65952 = ({ const Value t142716 = element(made(SHAPE(1636), {TX(7345), TX(1922)}), look7_65946); truthy(t142716) ? t142716 : TX(7344); }); bool lift6_65953 = equal(what_65952, TX(1922));
return made(SHAPE(1637), {what_65952, Value((A3_65950 + (lift6_65953 ? 22.0 : 8.0))), Value((lift6_65953 ? 74.0 : 92.0)), Value(double(i32(g_65949) & i32(1023.0))), Value(g_65949)});
}
// day2 63335
Value w10495(const Call& c) { (void)c;     Value e_65970 = c[0]; 
return Value(less(get(e_65970, NM(218), SITE(96876)), Value(0.6), 0));
}
// chest 63340
Value w10500(const Call& c) { (void)c;     Value e_65975 = c[0]; 
return Value((less(get(e_65975, NM(348), SITE(96882)), Value(270.0), 1) && less(get(e_65975, NM(348), SITE(96883)), Value(358.0), 0)));
}
// larchwood 63343
Value w10504(const Call& c) { Globals& G = *now_; (void)c;     Value doy_65982 = c[0]; 
double y_65983 = Jmod((Jmod(num(doy_65982), 365.0) + 365.0), 365.0); Value k_65984 = listed({listed({Value(0.0), Value(3.0)}), listed({Value(84.0), Value(3.0)}), listed({Value(108.0), Value(1.0)}), listed({Value(160.0), Value(0.0)}), listed({Value(258.0), Value(0.0)}), listed({Value(285.0), Value(2.0)}), listed({Value(304.0), Value(2.0)}), listed({Value(326.0), Value(3.0)}), listed({Value(365.0), Value(3.0)})}); Value c2_65985 = listed({listed({Value(100.0), Value(116.0), Value(75.0)}), listed({Value(125.0), Value(142.0), Value(92.0)}), listed({Value(190.0), Value(146.0), Value(62.0)}), listed({Value(112.0), Value(98.0), Value(82.0)})}); Value i_65986 = ({ const Value t142761 = k_65984; ({ const Value t142762[] = {Value(function(w10505, "", 2, {Value(y_65983), k_65984}, 2))}; invoke(t142761, NM(460), SITE(96887), t142762, uint32_t(1)); }); });
return ({ const Value t142763[] = {element(c2_65985, element(element(k_65984, i_65986), 1.0)), element(c2_65985, element(element(k_65984, add(i_65986, Value(1.0))), 1.0)), Value(({ double t142765 = (y_65983 - num(element(element(k_65984, i_65986), 0.0))); (t142765 / ({ Value t142764 = element(element(k_65984, add(i_65986, Value(1.0))), 0.0); (num(t142764) - num(element(element(k_65984, i_65986), 0.0))); })); }))}; call(G.between2_2035, undefined, t142763, uint32_t(3)); });
}
// loads 64383
Value w10598(const Call& c) { (void)c;     Value k_66366 = c[0]; Value e_66367 = c[1]; 
return element((less(get(e_66367, NM(347), SITE(97348)), Value(0.3), 1) ? made(SHAPE(1657), {listed({listed({listed({TX(669), Value(5.0)}), listed({TX(55), Value(4.0)}), listed({TX(7479), Value(1.0)}), listed({TX(279), Value((truthy(get(e_66367, NM(1424), SITE(97346))) ? 3.0 : 0.0))})}), Value(0.62)}), listed({listed({listed({TX(669), Value(4.0)}), listed({TX(55), Value(4.0)}), listed({TX(7479), Value(0.6)})}), Value(0.55)}), listed({listed({listed({TX(669), Value(5.0)}), listed({TX(55), Value(1.0)}), listed({TX(7479), Value(0.6)}), listed({TX(279), Value((truthy(get(e_66367, NM(1424), SITE(97347))) ? 2.0 : 0.0))})}), Value(0.42)}), listed({listed({listed({TX(669), Value(4.0)}), listed({TX(7479), Value(1.0)})}), Value(0.3)}), listed({listed({listed({TX(669), Value(4.0)}), listed({TX(7479), Value(1.0)})}), Value(0.5)}), listed({listed({listed({TX(669), Value(3.0)}), listed({TX(55), Value(2.0)})}), Value(0.35)}), listed({listed({listed({TX(669), Value(1.0)})}), Value(0.5)}), listed({listed({listed({TX(669), Value(1.0)}), listed({TX(55), Value(1.0)})}), Value(0.3)}), listed({listed({listed({TX(669), Value(1.0)})}), Value(0.5)})}) : made(SHAPE(1658), {listed({listed({listed({TX(2622), Value(4.0)}), listed({TX(55), Value(3.0)}), listed({TX(7480), Value(0.6)}), listed({TX(7481), Value(0.5)})}), Value(0.4)}), listed({listed({listed({TX(2622), Value(3.0)}), listed({TX(55), Value(3.0)}), listed({TX(7480), Value(0.5)})}), Value(0.35)}), listed({listed({listed({TX(2622), Value(3.0)}), listed({TX(55), Value(1.0)})}), Value(0.2)}), listed({listed({listed({TX(2622), Value(1.0)}), listed({TX(7481), Value(1.0)})}), Value(0.16)}), listed({listed({listed({TX(7481), Value(1.0)}), listed({TX(2622), Value(1.0)}), listed({TX(7480), Value(0.4)})}), Value(0.3)}), listed({listed({listed({TX(2622), Value(1.0)}), listed({TX(7481), Value(1.0)}), listed({TX(7480), Value(0.5)})}), Value(0.4)}), listed({listed({listed({TX(2622), Value(1.0)})}), Value(0.12)})})), k_66366);
}
// pad3 64659
Value f10636(double x_66538, double y_66539, double a2_66540, double r_66541, double deep4_66542, Value m3_66536, Value s2_66535) { Globals& G = *now_; 
Value l_66543 = Value(array()); double cx_66544 = (x_66538 + (std::sin(a2_66540) * r_66541)); double cy_66545 = (y_66539 + (std::cos(a2_66540) * r_66541));
{ double e_66546 = 0.0;
for (; (e_66546 < 8.0); (e_66546 = (e_66546 + 1.0))) {
{
double t_66547 = ({ double t143874 = (e_66546 / 8.0); (t143874 * G.TAU35_2071); });
(void)({ const Value t143875 = l_66543; ({ const Value t143876[] = {listed({Value(((cx_66544 + (((std::cos(t_66547) * r_66541) * 0.72) * std::cos(a2_66540))) + ((std::sin(t_66547) * r_66541) * std::sin(a2_66540)))), Value(Jmax(0.0, ((cy_66545 - (((std::cos(t_66547) * r_66541) * 0.72) * std::sin(a2_66540))) + ((std::sin(t_66547) * r_66541) * std::cos(a2_66540)))))})}; invoke(t143875, NM(2), SITE(97566), t143876, uint32_t(1)); }); });
}
} }
(void)({ const Value t143877 = m3_66536; ({ const Value t143878[] = {l_66543}; invoke(t143877, NM(2), SITE(97567), t143878, uint32_t(1)); }); });
if (truthy(deep4_66542)) {
{
for (Walk t143879(listed({Value((-1.0)), Value(1.0)})); t143879.next();) { Value d_66548 = t143879.now();
if (less(({ const Value t143880[] = {s2_66535, lengthOf(m3_66536, SITE(97568))}; call(G.hash_228, undefined, t143880, uint32_t(2)); }), Value(0.82), 0)) {
(void)f10636((x_66538 + ((std::sin(a2_66540) * r_66541) * 1.8)), (y_66539 + ((std::cos(a2_66540) * r_66541) * 1.8)), (a2_66540 + (num(d_66548) * (0.45 + (0.4 * num(({ const Value t143881[] = {s2_66535, lengthOf(m3_66536, SITE(97569)), Value(2.0)}; call(G.hash_228, undefined, t143881, uint32_t(3)); })))))), (r_66541 * 0.82), (deep4_66542 - 1.0), m3_66536, s2_66535);
}
}
}
}
return undefined;
}
// LIT3 66807
Value w10819(const Call& c) { (void)c;     Value K_67542 = c[0]; Value P15_67543 = c[1]; Value l_67544 = c[2]; Value col_67545 = c[3]; Value t146621 = c[4]; if (t146621.undef()) t146621 = Value(0.5); Value al_67546 = t146621; 
double v_67547 = (num(get(get(K_67542, NM(186), SITE(99227)), NM(218), SITE(99228))) * num(al_67546));
if ((v_67547 < 0.02)) {
return undefined;
}
double a0_67548 = 1000000000.0; double a1_67549 = (-1000000000.0);
for (Walk t146622(l_67544); t146622.next();) { const Value t146623 = listOf(t146622.now()); Value b_67551 = element(t146623, 1.0);
{
(void)(a0_67548 = Jmin(a0_67548, Jmax(0.0, num(b_67551))));
(void)(a1_67549 = Jmax(a1_67549, num(b_67551)));
}
}
Value g_67550 = ({ const Value t146624 = get(K_67542, NM(154), SITE(99229)); ({ const Value t146625[] = {Value(0.0), ({ const Value t146626 = P15_67543; ({ const Value t146627[] = {Value(a0_67548)}; invoke(t146626, NM(256), SITE(99230), t146627, uint32_t(1)); }); }), Value(0.0), ({ const Value t146628 = P15_67543; ({ const Value t146629[] = {Value(a1_67549)}; invoke(t146628, NM(256), SITE(99231), t146629, uint32_t(1)); }); })}; invoke(t146624, NM(280), SITE(99232), t146625, uint32_t(4)); }); });
(void)({ const Value t146630 = g_67550; ({ const Value t146631[] = {Value(0.0), ({ const Value t146632 = K_67542; ({ const Value t146633[] = {col_67545, Value(v_67547)}; invoke(t146632, NM(248), SITE(99233), t146633, uint32_t(2)); }); })}; invoke(t146630, NM(43), SITE(99234), t146631, uint32_t(2)); }); });
(void)({ const Value t146634 = g_67550; ({ const Value t146635[] = {Value(0.5), ({ const Value t146636 = K_67542; ({ const Value t146637[] = {col_67545, Value((v_67547 * 0.5))}; invoke(t146636, NM(248), SITE(99235), t146637, uint32_t(2)); }); })}; invoke(t146634, NM(43), SITE(99236), t146635, uint32_t(2)); }); });
(void)({ const Value t146638 = g_67550; ({ const Value t146639[] = {Value(1.0), ({ const Value t146640 = K_67542; ({ const Value t146641[] = {col_67545, Value((v_67547 * 0.26))}; invoke(t146640, NM(248), SITE(99237), t146641, uint32_t(2)); }); })}; invoke(t146638, NM(43), SITE(99238), t146639, uint32_t(2)); }); });
(void)({ const Value t146642 = P15_67543; ({ const Value t146643[] = {l_67544}; invoke(t146642, NM(259), SITE(99239), t146643, uint32_t(1)); }); });
(void)({ const Value t146644 = g_67550; set(get(K_67542, NM(154), SITE(99240)), NM(25), t146644, SITE(99241)); t146644; });
(void)({ const Value t146645 = get(K_67542, NM(154), SITE(99242)); invoke(t146645, NM(176), SITE(99243), nullptr, uint32_t(0)); });
return undefined;
}
// function 67260
Value w10856(const Call& c) { Globals& G = *now_; (void)c;     Value e_67644 = c[0]; 
return ({ const Value t146801 = ({ const Value t146800[] = {e_67644}; call(G.dry_2192, undefined, t146800, uint32_t(1)); }); !truthy(t146801) ? t146801 : Value(less(get(get(e_67644, NM(145), SITE(99397)), NM(129), SITE(99398)), Value(17.0), 1)); });
}
// function 68537
Value w10942(const Call& c) { (void)c;     const Value t147610 = listOf(c[0]); Value a2_68045 = element(t147610, 0.0); Value b_68046 = element(t147610, 1.0); 
return listed({a2_68045, Value((num(b_68046) - 0.8))});
}
// doer 69704
Value w11053(const Call& c) { Globals& G = *now_; (void)c;     Value K_68732 = c[0]; Value q2_68733 = c[1]; Value d_68734 = c[2]; Value o_68735 = c[3]; Value t149646 = c[4]; if (t149646.undef()) t149646 = Value(0.0); Value i_68736 = t149646; 
if ((less(get(get(K_68732, NM(186), SITE(101081)), NM(367), SITE(101082)), Value((-14.0)), 0) && !truthy(get(o_68735, NM(341), SITE(101083))))) {
return undefined;
}
Value z_68737 = get(q2_68733, NM(133), SITE(101084)); Value X_68738 = add(get(q2_68733, NM(77), SITE(101085)), d_68734); Value x_68739 = ({ const Value t149647 = K_68732; ({ const Value t149648[] = {X_68738, z_68737}; invoke(t149647, NM(311), SITE(101086), t149648, uint32_t(2)); }); }); Value y_68740 = (less(z_68737, Value(52.0), 0) ? ({ const Value t149649 = K_68732; ({ const Value t149650[] = {({ const Value t149651 = get(K_68732, NM(144), SITE(101087)); ({ const Value t149652[] = {X_68738}; invoke(t149651, NM(40), SITE(101088), t149652, uint32_t(1)); }); }), z_68737}; invoke(t149649, NM(312), SITE(101089), t149650, uint32_t(2)); }); }) : add(({ const Value t149653 = K_68732; ({ const Value t149654[] = {({ const Value t149655 = get(K_68732, NM(78), SITE(101090)); ({ const Value t149656[] = {X_68738, z_68737}; invoke(t149655, NM(53), SITE(101091), t149656, uint32_t(2)); }); }), z_68737}; invoke(t149653, NM(312), SITE(101092), t149654, uint32_t(2)); }); }), Value(1.0)));
(void)({ const Value t149657[] = {K_68732, z_68737, x_68739, y_68740, add(Value((num(get(q2_68733, NM(135), SITE(101093))) * 3.0)), i_68736), o_68735}; call(G.manAt_2258, undefined, t149657, uint32_t(6)); });
return undefined;
}
// weaver 69958
Value w11086(const Call& c) { Globals& G = *now_; (void)c;     Value K_68928 = c[0]; Value q2_68929 = c[1]; Value T5_68930 = c[2]; 
Value P15_68931 = f128(K_68928, T5_68930, undefined);
(void)({ const Value t150046 = P15_68931; ({ const Value t150047[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(2.7)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(2.7)})}), listed({listed({Value((-3.3)), Value(2.7)}), listed({Value(3.3), Value(2.7)})}), listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(2.3)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(2.3)})}), listed({listed({Value((-1.4)), Value(2.2)}), listed({Value(1.4), Value(2.2)})}), listed({listed({Value((-1.4)), Value(0.3)}), listed({Value(1.4), Value(0.3)})})}), listed({Value(128.0), Value(96.0), Value(70.0)}), Value(1.5)}; invoke(t150046, NM(261), SITE(101357), t150047, uint32_t(3)); }); });
(void)({ const Value t150048 = P15_68931; ({ const Value t150049[] = {listed({listed({Value((-3.6)), Value(2.7)}), listed({Value((-3.4)), Value(3.0)}), listed({Value(3.4), Value(3.05)}), listed({Value(3.7), Value(2.7)})}), listed({Value(140.0), Value(132.0), Value(92.0)})}; invoke(t150048, NM(260), SITE(101358), t150049, uint32_t(2)); }); });
(void)({ const Value t150050 = P15_68931; ({ const Value t150051[] = {({ const Value t150052 = listed({Value((-1.0)), Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6), Value(1.0)}); ({ const Value t150053[] = {Value(function(w11087, "", 1, {}, 2))}; invoke(t150052, NM(16), SITE(101359), t150053, uint32_t(1)); }); }), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.7)}; invoke(t150050, NM(261), SITE(101360), t150051, uint32_t(3)); }); });
(void)({ const Value t150054 = P15_68931; ({ const Value t150055[] = {Value((-1.1)), Value(0.35), Value(2.2), Value(1.0), listed({Value(168.0), Value(54.0), Value(46.0)})}; invoke(t150054, NM(107), SITE(101361), t150055, uint32_t(5)); }); });
(void)({ const Value t150056 = P15_68931; ({ const Value t150057[] = {listed({listed({Value((-0.6)), Value(0.85)}), listed({Value(0.0), Value(0.45)}), listed({Value(0.6), Value(0.85)}), listed({Value(0.0), Value(1.25)})}), listed({Value(230.0), Value(218.0), Value(192.0)}), Value(false)}; invoke(t150056, NM(260), SITE(101362), t150057, uint32_t(3)); }); });
(void)({ const Value t150058 = P15_68931; ({ const Value t150059[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value(0.0), Value(0.62)}), listed({Value(0.3), Value(0.85)}), listed({Value(0.0), Value(1.08)})}), listed({Value(50.0), Value(46.0), Value(50.0)}), Value(false)}; invoke(t150058, NM(260), SITE(101363), t150059, uint32_t(3)); }); });
if (truthy(({ const Value t150060[] = {K_68928}; call(G.out5_2254, undefined, t150060, uint32_t(1)); }))) {
{
(void)({ const Value t150061[] = {K_68928, q2_68929, Value(1.9), made(SHAPE(1707), {TX(921), Value((-1.0)), TX(7878), TX(1026), TX(7879)})}; call(G.one4_2257, undefined, t150061, uint32_t(4)); });
(void)({ const Value t150062[] = {K_68928, q2_68929, Value((-4.4)), made(SHAPE(209), {Value(1.0)}), Value(1.0)}; call(G.one4_2257, undefined, t150062, uint32_t(5)); });
(void)({ const Value t150063[] = {K_68928, q2_68929, Value((-5.4)), made(SHAPE(213), {Value(1.0), TX(665)}), Value(2.0)}; call(G.one4_2257, undefined, t150063, uint32_t(5)); });
}
}
return undefined;
}
// word2 70956
Value w11205(const Call& c) { Globals& G = *now_; (void)c;     Value K_69564 = c[0]; Value P15_69565 = c[1]; Value t_69566 = c[2]; Value a2_69567 = c[3]; Value b_69568 = c[4]; Value h4_69569 = c[5]; Value col_69570 = c[6]; Value t151601 = c[7]; if (t151601.undef()) t151601 = Value(1.0); Value on13_69571 = t151601; 
return ({ const Value t151602[] = {K_69564, P15_69565, t_69566, a2_69567, b_69568, h4_69569, col_69570, on13_69571}; call(G.neonText_2082, undefined, t151602, uint32_t(8)); });
}
// over32 71692
Value w11254(const Call& c) { (void)c;     Value first3_69947 = c[0]; 
return Value(function(w11255, "", 9, {first3_69947}, 2));
}
// karoobush 72395
Value w11306(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70198 = c[0]; 
Value L3_70199 = Value(array()); Value W9_70200 = Value(array()); double n3_70201 = 5.0;
{ double i_70202 = 0.0;
for (; (i_70202 < n3_70201); (i_70202 = (i_70202 + 1.0))) {
{
double u_70203 = ((((i_70202 + 0.5) / n3_70201) * 2.0) - 1.0);
(void)({ const Value t153024 = W9_70200; ({ const Value t153025[] = {({ const Value t153026[] = {Value(0.0), Value(0.0), Value((u_70203 * 0.6)), Value(0.36), Value(0.016), Value(0.01)}; call(G.stick2_2308, undefined, t153026, uint32_t(6)); })}; invoke(t153024, NM(2), SITE(103096), t153025, uint32_t(1)); }); });
(void)({ const Value t153027 = L3_70199; ({ const Value t153028[] = {({ const Value t153029[] = {Value(({ double t153030 = (num(s2_70198) * 5.0); (t153030 + i_70202); })), Value((u_70203 * 0.66)), Value(((0.42 + (0.24 * (1.0 - (u_70203 * u_70203)))) + (0.1 * num(({ const Value t153031[] = {s2_70198, Value(i_70202)}; call(G.hash_228, undefined, t153031, uint32_t(2)); }))))), Value((0.25 + (0.07 * num(({ const Value t153032[] = {s2_70198, Value(i_70202), Value(2.0)}; call(G.hash_228, undefined, t153032, uint32_t(3)); }))))), Value((0.22 + (0.06 * num(({ const Value t153033[] = {s2_70198, Value(i_70202), Value(3.0)}; call(G.hash_228, undefined, t153033, uint32_t(3)); }))))), Value(10.0), Value(0.22)}; call(G.lobe_2309, undefined, t153029, uint32_t(7)); })}; invoke(t153027, NM(2), SITE(103097), t153028, uint32_t(1)); }); });
}
} }
return ({ const Value t153034[] = {({ const Value t153035[] = {L3_70199, W9_70200}; call(G.many2_2307, undefined, t153035, uint32_t(2)); }), listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.84)), Value(0.4)}), listed({Value((-0.3)), Value(0.9)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.7), Value(0.6)}), listed({Value(0.84), Value(0.1)})})}; call(G.far3_2311, undefined, t153034, uint32_t(2)); });
}
// photo 73233
Value w11449(const Call& c) { Globals& G = *now_; (void)c;     Value K_70765 = c[0]; Value q2_70766 = c[1]; Value T5_70767 = c[2]; 
(void)({ const Value t154334[] = {K_70765, q2_70766, made(SHAPE(1783), {({ Value t154337 = listed({TX(2098), TX(2021), TX(1106), TX(2006)}); element(t154337, double(i32((num(({ const Value t154335 = T5_70767; ({ const Value t154336[] = {Value(1.0)}; invoke(t154335, NM(152), SITE(103862), t154336, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value((num(get(q2_70766, NM(77), SITE(103863))) - 5.0)), Value(5.0), ({ Value t154340 = listed({TX(8061), TX(2022), TX(8052)}); element(t154340, double(i32((num(({ const Value t154338 = T5_70767; ({ const Value t154339[] = {Value(2.0)}; invoke(t154338, NM(152), SITE(103864), t154339, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })})}; call(G.van_2364, undefined, t154334, uint32_t(3)); });
{ double j_70768 = 0.0;
for (; ({ double t154344 = j_70768; (t154344 < (2.0 + double(i32((num(({ const Value t154342 = T5_70767; ({ const Value t154343[] = {Value(3.0)}; invoke(t154342, NM(152), SITE(103865), t154343, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_70768 = (j_70768 + 1.0))) {
(void)({ const Value t154345 = K_70765; ({ const Value t154346[] = {({ Value t154347 = get(q2_70766, NM(77), SITE(103866)); add(t154347, Value((j_70768 * 1.4))); }), ({ Value t154348 = get(q2_70766, NM(133), SITE(103867)); add(t154348, Value((0.3 * j_70768))); }), ({ Obj* t154349 = object(6); copyInto(t154349, ({ const Value t154350 = K_70765; ({ const Value t154351[] = {({ Value t154352 = get(q2_70766, NM(135), SITE(103868)); add(t154352, Value(j_70768)); })}; invoke(t154350, NM(368), SITE(103869), t154351, uint32_t(1)); }); })); t154349->put(NM(98), Value((less(({ const Value t154353 = T5_70767; ({ const Value t154354[] = {Value((6.0 + j_70768))}; invoke(t154353, NM(152), SITE(103870), t154354, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0))); t154349->put(NM(99), TX(2024)); t154349->put(NM(138), ((j_70768 == 1.0) ? TX(1015) : TX(65))); t154349->put(NM(57), (truthy(j_70768) ? ({ 0.0; undefined; }) : TX(665))); t154349->put(NM(139), Value((truthy(j_70768) ? (-1.0) : 1.0))); Value{t154349}; })}; invoke(t154345, NM(151), SITE(103871), t154346, uint32_t(3)); }); });
} }
return undefined;
}
// oldstation 74019
Value w11534(const Call& c) { Globals& G = *now_; (void)c;     Value K_71274 = c[0]; Value i_71275 = c[1]; Value T5_71276 = c[2]; 
if (!truthy(({ const Value t155889[] = {K_71274, i_71275, Value((-18.0)), Value(18.0)}; call(G.wide2_2371, undefined, t155889, uint32_t(4)); }))) {
return undefined;
}
Value P15_71277 = ({ const Value t155890[] = {K_71274, i_71275, T5_71276}; call(G.at6_2370, undefined, t155890, uint32_t(3)); }); Value wall5_71278 = ({ const Value t155891 = T5_71276; ({ const Value t155892[] = {listed({Value(214.0), Value(178.0), Value(138.0)})}; invoke(t155891, NM(255), SITE(104947), t155892, uint32_t(1)); }); }); Value rail3_71279 = ({ const Value t155893 = T5_71276; ({ const Value t155894[] = {listed({Value(122.0), Value(82.0), Value(64.0)})}; invoke(t155893, NM(255), SITE(104948), t155894, uint32_t(1)); }); });
(void)({ const Value t155895 = P15_71277; ({ const Value t155896[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(3.8), wall5_71278}; invoke(t155895, NM(107), SITE(104949), t155896, uint32_t(5)); }); });
(void)({ const Value t155897 = P15_71277; ({ const Value t155898[] = {listed({listed({Value((-7.6)), Value(3.7)}), listed({Value((-5.8)), Value(6.0)}), listed({Value(1.0), Value(6.0)}), listed({Value(2.0), Value(5.0)}), listed({Value(2.6), Value(5.8)}), listed({Value(5.8), Value(6.0)}), listed({Value(7.6), Value(3.7)})}), ({ const Value t155899 = T5_71276; ({ const Value t155900[] = {listed({Value(150.0), Value(92.0), Value(72.0)})}; invoke(t155899, NM(255), SITE(104950), t155900, uint32_t(1)); }); })}; invoke(t155897, NM(260), SITE(104951), t155898, uint32_t(2)); }); });
for (Walk t155901(listed({Value((-5.6)), Value((-2.8)), Value(3.2)})); t155901.next();) { Value a2_71280 = t155901.now();
(void)({ const Value t155902 = P15_71277; ({ const Value t155903[] = {listed({listed({a2_71280, Value(0.8)}), listed({a2_71280, Value(2.3)}), listed({add(a2_71280, Value(0.55)), Value(2.7)}), listed({add(a2_71280, Value(1.1)), Value(2.3)}), listed({add(a2_71280, Value(1.1)), Value(0.8)})}), ({ const Value t155904 = T5_71276; ({ const Value t155905[] = {listed({Value(58.0), Value(48.0), Value(46.0)})}; invoke(t155904, NM(255), SITE(104952), t155905, uint32_t(1)); }); })}; invoke(t155902, NM(260), SITE(104953), t155903, uint32_t(2)); }); });
}
(void)({ const Value t155906 = P15_71277; ({ const Value t155907[] = {Value(0.2), Value(0.0), Value(1.4), Value(2.5), ({ const Value t155908 = T5_71276; ({ const Value t155909[] = {listed({Value(50.0), Value(42.0), Value(40.0)})}; invoke(t155908, NM(255), SITE(104954), t155909, uint32_t(1)); }); })}; invoke(t155906, NM(107), SITE(104955), t155907, uint32_t(5)); }); });
(void)({ const Value t155910 = P15_71277; ({ const Value t155911[] = {listed({listed({Value((-8.4)), Value(0.0)}), listed({Value((-5.0)), Value(1.1)}), listed({Value((-2.0)), Value(0.7)}), listed({Value(0.2), Value(1.0)}), listed({Value(1.9), Value(0.5)}), listed({Value(5.0), Value(0.0)})}), ({ const Value t155912 = K_71274; ({ const Value t155913[] = {({ const Value t155914 = K_71274; ({ const Value t155915[] = {get(i_71275, NM(133), SITE(104956)), ({ const Value t155916 = get(K_71274, NM(186), SITE(104957)); ({ const Value t155917[] = {listed({Value(210.0), Value(158.0), Value(114.0)})}; invoke(t155916, NM(282), SITE(104958), t155917, uint32_t(1)); }); })}; invoke(t155914, NM(299), SITE(104959), t155915, uint32_t(2)); }); })}; invoke(t155912, NM(248), SITE(104960), t155913, uint32_t(1)); }); })}; invoke(t155910, NM(260), SITE(104961), t155911, uint32_t(2)); }); });
(void)({ const Value t155918 = P15_71277; ({ const Value t155919[] = {listed({listed({listed({Value(9.4), Value(0.0)}), listed({Value(9.4), Value(1.9)})}), listed({listed({Value(13.0), Value(0.0)}), listed({Value(13.0), Value(1.9)})})}), get(T5_71276, NM(48), SITE(104962)), Value(1.3)}; invoke(t155918, NM(261), SITE(104963), t155919, uint32_t(3)); }); });
(void)({ const Value t155920 = P15_71277; ({ const Value t155921[] = {Value(9.0), Value(1.2), Value(4.4), Value(1.0), ({ const Value t155922 = T5_71276; ({ const Value t155923[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; invoke(t155922, NM(255), SITE(104964), t155923, uint32_t(1)); }); })}; invoke(t155920, NM(107), SITE(104965), t155921, uint32_t(5)); }); });
(void)({ const Value t155924 = P15_71277; ({ const Value t155925[] = {({ Value t155926 = listed({TX(8086), TX(8087), TX(8088), TX(8089)}); element(t155926, Jmod(num(get(i_71275, NM(131), SITE(104966))), 4.0)); }), Value(11.2), Value(1.5), Value(0.52), ({ const Value t155927 = K_71274; ({ const Value t155928[] = {G.BLACK9_2340, Value(0.8)}; invoke(t155927, NM(248), SITE(104967), t155928, uint32_t(2)); }); })}; invoke(t155924, NM(37), SITE(104968), t155925, uint32_t(5)); }); });
(void)({ const Value t155929 = P15_71277; ({ const Value t155930[] = {listed({listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-12.6)), Value(5.6)})}), listed({listed({Value((-12.6)), Value(5.4)}), listed({Value((-10.8)), Value(4.6)})})}), rail3_71279, Value(Jmax(1.4, (0.14 * num(get(P15_71277, NM(250), SITE(104969))))))}; invoke(t155929, NM(261), SITE(104970), t155930, uint32_t(3)); }); });
(void)({ const Value t155931 = P15_71277; ({ const Value t155932[] = {listed({listed({listed({Value((-18.0)), Value(0.12)}), listed({Value(18.0), Value(0.12)})})}), rail3_71279, Value(1.4)}; invoke(t155931, NM(261), SITE(104971), t155932, uint32_t(3)); }); });
(void)({ const Value t155933[] = {K_71274, ({ const Value t155934[] = {K_71274, get(i_71275, NM(131), SITE(104972)), Value(0.0)}; call(G.day10_2333, undefined, t155934, uint32_t(3)); }), Value(function(w11535, "", 0, {K_71274, i_71275}, 2))}; call(G.show_2335, undefined, t155933, uint32_t(3)); });
return undefined;
}
// tuft2 74815
Value w11593(const Call& c) { (void)c;     Value S37_71522 = c[0]; Value x_71523 = c[1]; Value y_71524 = c[2]; 
return ({ const Value t156611 = get(S37_71522, NM(663), SITE(105398)); ({ const Value t156612[] = {listed({listed({Value((num(x_71523) - 0.16)), y_71524}), listed({Value((num(x_71523) - 0.3)), add(y_71524, Value(0.3))}), listed({Value((num(x_71523) - 0.08)), add(y_71524, Value(0.22))}), listed({x_71523, add(y_71524, Value(0.42))}), listed({add(x_71523, Value(0.1)), add(y_71524, Value(0.22))}), listed({add(x_71523, Value(0.3)), add(y_71524, Value(0.3))}), listed({add(x_71523, Value(0.16)), y_71524})}), ({ const Value t156613 = S37_71522; ({ const Value t156614[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; invoke(t156613, NM(255), SITE(105399), t156614, uint32_t(1)); }); }), Value(false)}; invoke(t156611, NM(260), SITE(105400), t156612, uint32_t(3)); }); });
}
// hand7 74839
Value f11598(double x_71534, double y_71535, double k_71536, Value q2_71537, Value P15_71531, Value S37_71530, Value mat5_71532) { 
(void)({ const Value t156651 = P15_71531; ({ const Value t156652[] = {listed({listed({listed({Value(x_71534), Value((y_71535 + (0.55 * k_71536)))}), listed({Value(x_71534), Value((y_71535 + (0.8 * k_71536)))})})}), get(S37_71530, NM(254), SITE(105415)), Value(1.4)}; invoke(t156651, NM(261), SITE(105416), t156652, uint32_t(3)); }); });
{ double e_71538 = 0.0;
for (; (e_71538 < 3.0); (e_71538 = (e_71538 + 1.0))) {
(void)({ const Value t156654 = P15_71531; ({ const Value t156655[] = {listed({listed({Value(((x_71534 - (0.3 * k_71536)) + (e_71538 * 0.02))), Value(((y_71535 + (0.42 * k_71536)) - ((e_71538 * 0.22) * k_71536)))}), listed({Value((x_71534 - (0.24 * k_71536))), Value(((y_71535 + (0.2 * k_71536)) - ((e_71538 * 0.22) * k_71536)))}), listed({Value(x_71534), Value(((y_71535 + (0.1 * k_71536)) - ((e_71538 * 0.22) * k_71536)))}), listed({Value((x_71534 + (0.24 * k_71536))), Value(((y_71535 + (0.2 * k_71536)) - ((e_71538 * 0.22) * k_71536)))}), listed({Value((x_71534 + (0.3 * k_71536))), Value(((y_71535 + (0.42 * k_71536)) - ((e_71538 * 0.22) * k_71536)))}), listed({Value(x_71534), Value(((y_71535 + (0.56 * k_71536)) - ((e_71538 * 0.22) * k_71536)))})}), ({ const Value t156656[] = {q2_71537}; call(mat5_71532, undefined, t156656, uint32_t(1)); }), Value((e_71538 < 2.0))}; invoke(t156654, NM(260), SITE(105417), t156655, uint32_t(3)); }); });
} }
return undefined;
}
// many3 75448
Value w11682(const Call& c) { Globals& G = *now_; (void)c;     Value l_71829 = c[0]; 
return ({ const Value t157497 = global(NM(50), SITE(105933)); ({ const Value t157498[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(511), {({ const Value t157499 = l_71829; ({ const Value t157500[] = {G.turned_2436}; invoke(t157499, NM(16), SITE(105934), t157500, uint32_t(1)); }); })})}; invoke(t157497, NM(443), SITE(105935), t157498, uint32_t(2)); }); });
}
// put7 75541
Value f11693(double n3_71929, double w_71930, double y_71931, double rx_71932, double ry_71933, double k_71934, Value m3_71924, Value s2_71922, double lean5_71923) { Globals& G = *now_; 
{ double i_71935 = 0.0;
for (; (i_71935 < n3_71929); (i_71935 = (i_71935 + 1.0))) {
{
double u_71936 = ((n3_71929 > 1.0) ? ((((i_71935 + 0.5) / n3_71929) * 2.0) - 1.0) : 0.0);
(void)({ const Value t157633 = m3_71924; ({ const Value t157634[] = {({ const Value t157635[] = {Value((({ double t157636 = (num(s2_71922) * 11.0); (t157636 + i_71935); }) + k_71934)), Value((((u_71936 * w_71930) + (lean5_71923 * (y_71931 - 0.3))) + (0.05 * (num(({ const Value t157637[] = {s2_71922, Value(i_71935), Value(k_71934)}; call(G.hash_228, undefined, t157637, uint32_t(3)); })) - 0.5)))), Value(((y_71931 + (0.1 * (num(({ const Value t157638[] = {s2_71922, Value(i_71935), Value((k_71934 + 1.0))}; call(G.hash_228, undefined, t157638, uint32_t(3)); })) - 0.5))) - ((0.07 * u_71936) * u_71936))), Value((rx_71932 * (0.8 + (0.4 * num(({ const Value t157639[] = {s2_71922, Value(i_71935), Value((k_71934 + 2.0))}; call(G.hash_228, undefined, t157639, uint32_t(3)); })))))), Value((ry_71933 * (0.85 + (0.3 * num(({ const Value t157640[] = {s2_71922, Value(i_71935), Value((k_71934 + 3.0))}; call(G.hash_228, undefined, t157640, uint32_t(3)); })))))), Value(13.0), Value(0.22)}; call(G.blob2_2441, undefined, t157635, uint32_t(7)); })}; invoke(t157633, NM(2), SITE(105968), t157634, uint32_t(1)); }); });
}
} }
return undefined;
}
// heads 75683
Value w11724(const Call& c) { (void)c;     Value l_72020 = c[0]; 
return ({ const Value t157803 = ({ const Value t157801 = l_72020; ({ const Value t157802[] = {Value(function(w11725, "", 1, {}, 2))}; invoke(t157801, NM(16), SITE(106001), t157802, uint32_t(1)); }); }); ({ const Value t157804[] = {TX(2)}; invoke(t157803, NM(17), SITE(106002), t157804, uint32_t(1)); }); });
}
// jeeps 78917
Value w11888(const Call& c) { Globals& G = *now_; (void)c;     Value K_73381 = c[0]; Value i_73382 = c[1]; Value T5_73383 = c[2]; 
const Value t161780 = T5_73383; needObject(t161780); Value r_73384 = get(t161780, NM(152), SITE(108632)); Value H6_73385 = Value(function(w11889, "H6", 1, {K_73381, i_73382}, 2)); double n3_73386 = (5.0 + double(i32((num(({ const Value t161781[] = {Value(1.0)}; call(r_73384, undefined, t161781, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value P15_73387 = ({ const Value t161782[] = {K_73381, T5_73383}; call(G.P0_2502, undefined, t161782, uint32_t(2)); });
{ double e_73389 = 0.0;
for (; (e_73389 < n3_73386); (e_73389 = (e_73389 + 1.0))) {
(void)({ const Value t161784 = K_73381; ({ const Value t161785[] = {made(SHAPE(460), {TX(2098), Value(({ double t161786 = (num(get(i_73382, NM(77), SITE(108633))) - 13.0); (t161786 + (e_73389 * 5.6)); })), Value((less(({ const Value t161787[] = {Value(2.0)}; call(r_73384, undefined, t161787, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(4.2), ({ Value t161789 = listed({TX(8162), TX(8163), TX(8164), TX(8165), TX(8166), TX(8167), TX(6679)}); element(t161789, Jmod(num(({ double t161788 = e_73389; add(Value(t161788), get(i_73382, NM(131), SITE(108634))); })), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), get(i_73382, NM(133), SITE(108635)), H6_73385}; invoke(t161784, NM(1501), SITE(108636), t161785, uint32_t(3)); }); });
} }
(void)({ const Value t161790 = P15_73387; ({ const Value t161791[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-23.4)), Value(2.2)}), listed({Value((-20.6)), Value(3.3)}), listed({Value((-17.8)), Value(2.2)}), listed({Value((-17.2)), Value(0.0)})}), ({ const Value t161792 = T5_73383; ({ const Value t161793[] = {listed({Value(84.0), Value(128.0), Value(158.0)})}; invoke(t161792, NM(255), SITE(108637), t161793, uint32_t(1)); }); })}; invoke(t161790, NM(260), SITE(108638), t161791, uint32_t(2)); }); });
(void)({ const Value t161794 = P15_73387; ({ const Value t161795[] = {Value((-22.0)), Value(0.0), Value(2.6), Value(1.0), ({ const Value t161796 = T5_73383; ({ const Value t161797[] = {listed({Value(160.0), Value(128.0), Value(94.0)})}; invoke(t161796, NM(255), SITE(108639), t161797, uint32_t(1)); }); })}; invoke(t161794, NM(107), SITE(108640), t161795, uint32_t(5)); }); });
(void)({ const Value t161798 = K_73381; ({ const Value t161799[] = {Value((num(get(i_73382, NM(77), SITE(108641))) - 19.0)), Value((num(get(i_73382, NM(133), SITE(108642))) - 0.6)), ({ Obj* t161800 = object(3); copyInto(t161800, ({ const Value t161801 = K_73381; ({ const Value t161802[] = {get(i_73382, NM(131), SITE(108643))}; invoke(t161801, NM(368), SITE(108644), t161802, uint32_t(1)); }); })); t161800->put(NM(57), TX(664)); t161800->put(NM(139), Value((-1.0))); Value{t161800}; })}; invoke(t161798, NM(151), SITE(108645), t161799, uint32_t(3)); }); });
{ double e_73390 = 0.0;
for (; (e_73390 < 2.0); (e_73390 = (e_73390 + 1.0))) {
(void)({ const Value t161804 = K_73381; ({ const Value t161805[] = {Value(({ double t161806 = (num(get(i_73382, NM(77), SITE(108646))) - 15.5); (t161806 + (e_73390 * 1.2)); })), Value((num(get(i_73382, NM(133), SITE(108647))) - 1.4)), ({ Obj* t161807 = object(3); copyInto(t161807, ({ const Value t161808 = K_73381; ({ const Value t161809[] = {({ Value t161810 = add(get(i_73382, NM(131), SITE(108648)), Value(2.0)); add(t161810, Value(e_73390)); })}; invoke(t161808, NM(368), SITE(108649), t161809, uint32_t(1)); }); })); t161807->put(NM(138), (truthy(e_73390) ? TX(1015) : TX(65))); t161807->put(NM(139), Value(1.0)); Value{t161807}; })}; invoke(t161804, NM(151), SITE(108650), t161805, uint32_t(3)); }); });
} }
if (less(get(get(K_73381, NM(186), SITE(108651)), NM(218), SITE(108652)), Value(0.01), 1)) {
(void)({ const Value t161811[] = {K_73381, P15_73387, listed({listed({Value((-20.6)), Value(2.4)})}), G.WARM15_2499, Value(1.0), Value(3.0)}; call(G.lampRow_2482, undefined, t161811, uint32_t(6)); });
}
return undefined;
}
// function 79827
Value w11975(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_74057 = c.fn->held_()[0];  Value j_74061 = c[0]; 
return Value(less(({ const Value t163677[] = {sd_74057, Value(2510.0), j_74061}; call(G.hash_228, undefined, t163677, uint32_t(3)); }), Value(0.9), 0));
}
// sand2 81294
Value w12104(const Call& c) { Globals& G = *now_; (void)c;     Value X_74930 = c[0]; Value z_74931 = c[1]; Value base10_74932 = c[2]; Value k_74933 = c[3]; Value sd_74934 = c[4]; 
Value n3_74935 = ({ const Value t166066[] = {sd_74934, k_74933, X_74930, z_74931}; call(G.roll2_2583, undefined, t166066, uint32_t(4)); }); double off3_74936 = Jmax(0.0, (num(z_74931) - 45.0)); Value low9_74937 = add(add(base10_74932, Value(((num(({ const Value t166067[] = {Value(off3_74936), Value(10.0), Value(200.0)}; call(G.ease_227, undefined, t166067, uint32_t(3)); })) * 1.2) * num(n3_74935)))), Value((off3_74936 * 0.003)));
if (less(z_74931, Value(420.0), 0)) {
return low9_74937;
}
double w_74938 = ((num(z_74931) * 0.2) + 260.0); double a2_74939 = (1.0 - std::fabs(num(({ const Value t166068[] = {sd_74934, add(k_74933, Value(100.0)), Value((num(X_74930) / w_74938))}; call(G.noise_229, undefined, t166068, uint32_t(3)); })))); double b_74940 = (1.0 - std::fabs(num(({ const Value t166069[] = {sd_74934, add(k_74933, Value(120.0)), Value((num(X_74930) / (w_74938 * 0.42)))}; call(G.noise_229, undefined, t166069, uint32_t(3)); })))); Value on13_74941 = ({ const Value t166070[] = {({ const Value t166071[] = {sd_74934, add(k_74933, Value(160.0)), Value((num(X_74930) / 5200.0))}; call(G.noise_229, undefined, t166071, uint32_t(3)); }), Value((-0.45)), Value(0.1)}; call(G.ease_227, undefined, t166070, uint32_t(3)); }); double tall2_74942 = (less(z_74931, Value(700.0), 0) ? 26.0 : (less(z_74931, Value(1300.0), 0) ? 70.0 : (less(z_74931, Value(2600.0), 0) ? 130.0 : (less(z_74931, Value(5000.0), 0) ? 200.0 : (less(z_74931, Value(9000.0), 0) ? 250.0 : 290.0)))));
return add(low9_74937, Value(({ double t166072 = ((tall2_74942 * num(on13_74941)) * ((0.1 + (0.66 * Jpow(a2_74939, 2.2))) + (((0.26 * b_74940) * b_74940) * a2_74939))); (t166072 * (less(z_74931, Value(20000.0), 1) ? 0.6 : 1.0)); })));
}
// species 83262
Value w12256(const Call& c) { (void)c;     Value r_75352 = c[0]; 
return (less(r_75352, Value(0.44), 0) ? listed({TX(8310), Value(13.0), Value(25.0)}) : (less(r_75352, Value(0.6), 0) ? listed({TX(8311), Value(11.0), Value(18.0)}) : (less(r_75352, Value(0.74), 0) ? listed({TX(8309), Value(8.0), Value(14.0)}) : (less(r_75352, Value(0.86), 0) ? listed({TX(1092), Value(2.6), Value(5.0)}) : (less(r_75352, Value(0.94), 0) ? listed({TX(7597), Value(8.0), Value(14.0)}) : listed({TX(8312), Value(1.2), Value(2.6)}))))));
}
// rocket2 84713
Value f12339(double y_75761, Value al_75762, double x_75763, Value c2_75743, Value P15_75749, Value T5_75742) { if (missing(x_75763)) x_75763 = 0.0; 
(void)({ const Value t167908 = c2_75743; invoke(t167908, NM(31), SITE(112200), nullptr, uint32_t(0)); });
(void)({ const Value t167909 = al_75762; set(c2_75743, NM(45), t167909, SITE(112201)); t167909; });
(void)({ const Value t167910 = P15_75749; ({ const Value t167911[] = {listed({listed({Value((x_75763 - 2.2)), Value(y_75761)}), listed({Value((x_75763 - 2.2)), Value((y_75761 + 26.0))}), listed({Value(x_75763), Value((y_75761 + 32.0))}), listed({Value((x_75763 + 2.2)), Value((y_75761 + 26.0))}), listed({Value((x_75763 + 2.2)), Value(y_75761)})}), ({ const Value t167912 = T5_75742; ({ const Value t167913[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; invoke(t167912, NM(255), SITE(112202), t167913, uint32_t(1)); }); })}; invoke(t167910, NM(260), SITE(112203), t167911, uint32_t(2)); }); });
(void)({ const Value t167914 = P15_75749; ({ const Value t167915[] = {listed({listed({Value((x_75763 - 4.0)), Value(y_75761)}), listed({Value((x_75763 - 4.0)), Value((y_75761 + 15.0))}), listed({Value((x_75763 - 3.1)), Value((y_75761 + 17.0))}), listed({Value((x_75763 - 2.2)), Value((y_75761 + 15.0))}), listed({Value((x_75763 - 2.2)), Value(y_75761)})}), ({ const Value t167916 = T5_75742; ({ const Value t167917[] = {listed({Value(224.0), Value(224.0), Value(218.0)})}; invoke(t167916, NM(255), SITE(112204), t167917, uint32_t(1)); }); })}; invoke(t167914, NM(260), SITE(112205), t167915, uint32_t(2)); }); });
(void)({ const Value t167918 = P15_75749; ({ const Value t167919[] = {listed({listed({Value((x_75763 + 4.0)), Value(y_75761)}), listed({Value((x_75763 + 4.0)), Value((y_75761 + 15.0))}), listed({Value((x_75763 + 3.1)), Value((y_75761 + 17.0))}), listed({Value((x_75763 + 2.2)), Value((y_75761 + 15.0))}), listed({Value((x_75763 + 2.2)), Value(y_75761)})}), ({ const Value t167920 = T5_75742; ({ const Value t167921[] = {listed({Value(224.0), Value(224.0), Value(218.0)})}; invoke(t167920, NM(255), SITE(112206), t167921, uint32_t(1)); }); })}; invoke(t167918, NM(260), SITE(112207), t167919, uint32_t(2)); }); });
(void)({ const Value t167922 = c2_75743; invoke(t167922, NM(38), SITE(112208), nullptr, uint32_t(0)); });
return undefined;
}
// flat6 86430
Value w12497(const Call& c) { Globals& G = *now_; (void)c;     Value X_76834 = c[0]; Value z_76835 = c[1]; Value base10_76836 = c[2]; Value k_76837 = c[3]; Value sd_76838 = c[4]; 
Value n3_76839 = ({ const Value t171151[] = {sd_76838, k_76837, X_76834, z_76835}; call(G.roll3_2746, undefined, t171151, uint32_t(4)); });
return Value(({ double t171154 = ({ double t171152 = (num(base10_76836) - 0.8); (t171152 + ((Jmin(num(z_76835), 1400.0) * 0.0008) * num(n3_76839))); }); (t171154 + (less(z_76835, Value(1500.0), 1) ? (3.0 + ({ double t171153 = (0.0009 * num(z_76835)); (t171153 * num(add(Value(1.0), n3_76839))); })) : 0.0)); }));
}
// trailerpark 87863
Value w12587(const Call& c) { Globals& G = *now_; (void)c;     Value K_77503 = c[0]; Value i_77504 = c[1]; Value T5_77505 = c[2]; 
Value P15_77506 = ({ const Value t173317[] = {K_77503, T5_77505}; call(G.P04_2735, undefined, t173317, uint32_t(2)); }); const Value t173318 = T5_77505; needObject(t173318); Value mat5_77507 = get(t173318, NM(255), SITE(115351)); Value r_77508 = get(t173318, NM(152), SITE(115352));
{ double e_77509 = 0.0;
for (; (e_77509 < 5.0); (e_77509 = (e_77509 + 1.0))) {
{
double a2_77510 = ((-48.0) + (e_77509 * 20.0)); double k_77511 = Jmod(num(({ Value t173320 = get(i_77504, NM(131), SITE(115353)); add(t173320, Value(e_77509)); })), 4.0); Value q2_77512 = element(listed({listed({Value(238.0), Value(236.0), Value(226.0)}), listed({Value(176.0), Value(210.0), Value(198.0)}), listed({Value(236.0), Value(196.0), Value(182.0)}), listed({Value(240.0), Value(222.0), Value(160.0)})}), k_77511); double w_77513 = (13.0 + (2.0 * num(({ const Value t173321[] = {Value(e_77509)}; call(r_77508, undefined, t173321, uint32_t(1)); }))));
if (truthy(({ const bool t173322 = (k_77511 == 2.0); !t173322 ? Value(t173322) : Value(double(i32(e_77509) & i32(1.0))); }))) {
{
(void)({ const Value t173323 = P15_77506; ({ const Value t173324[] = {listed({listed({Value(a2_77510), Value(0.7)}), listed({Value((a2_77510 - 0.8)), Value(2.9), Value((a2_77510 + 2.0)), Value(3.2)}), listed({Value((a2_77510 + 7.0)), Value(3.4)}), listed({Value((a2_77510 + 10.0)), Value(3.2), Value((a2_77510 + 9.0)), Value(0.7)})}), ({ const Value t173325[] = {listed({Value(208.0), Value(214.0), Value(214.0)})}; call(mat5_77507, undefined, t173325, uint32_t(1)); })}; invoke(t173323, NM(501), SITE(115354), t173324, uint32_t(2)); }); });
(void)({ const Value t173326 = P15_77506; ({ const Value t173327[] = {Value((a2_77510 + 4.4)), Value(0.5), Value(0.45), ({ const Value t173328[] = {listed({Value(48.0), Value(50.0), Value(52.0)})}; call(mat5_77507, undefined, t173328, uint32_t(1)); })}; invoke(t173326, NM(246), SITE(115355), t173327, uint32_t(4)); }); });
(void)({ const Value t173329 = P15_77506; ({ const Value t173330[] = {listed({listed({listed({Value((a2_77510 + 9.0)), Value(0.8)}), listed({Value((a2_77510 + 11.0)), Value(0.7)})})}), ({ const Value t173331[] = {listed({Value(120.0), Value(124.0), Value(124.0)})}; call(mat5_77507, undefined, t173331, uint32_t(1)); }), Value(1.4)}; invoke(t173329, NM(261), SITE(115356), t173330, uint32_t(3)); }); });
for (Walk t173332(listed({Value(1.4), Value(6.0)})); t173332.next();) { Value x_77514 = t173332.now();
(void)({ const Value t173333 = P15_77506; ({ const Value t173334[] = {add(Value(a2_77510), x_77514), Value(1.7), Value(1.8), Value(0.9), ({ const Value t173335[] = {K_77503, ({ const Value t173336[] = {add(Value(e_77509), x_77514)}; call(r_77508, undefined, t173336, uint32_t(1)); })}; call(G.pane3_2426, undefined, t173335, uint32_t(2)); })}; invoke(t173333, NM(107), SITE(115357), t173334, uint32_t(5)); }); });
}
}
} else {
{
(void)({ const Value t173337 = P15_77506; ({ const Value t173338[] = {Value(a2_77510), Value(0.7), Value(w_77513), Value(2.7), ({ const Value t173339[] = {q2_77512}; call(mat5_77507, undefined, t173339, uint32_t(1)); })}; invoke(t173337, NM(107), SITE(115358), t173338, uint32_t(5)); }); });
(void)({ const Value t173340 = P15_77506; ({ const Value t173341[] = {Value(a2_77510), Value(1.0), Value(w_77513), Value(0.7), ({ const Value t173342[] = {({ Value t173344 = G.TRIMS_2773; element(t173344, Jmod(num(({ double t173343 = e_77509; add(Value(t173343), get(i_77504, NM(131), SITE(115359))); })), 4.0)); })}; call(mat5_77507, undefined, t173342, uint32_t(1)); }), Value(false)}; invoke(t173340, NM(107), SITE(115360), t173341, uint32_t(6)); }); });
(void)({ const Value t173345 = P15_77506; ({ const Value t173346[] = {listed({listed({Value((a2_77510 - 0.3)), Value(3.3)}), listed({Value((a2_77510 + 0.3)), Value(3.8)}), listed({Value(((a2_77510 + w_77513) - 0.3)), Value(3.8)}), listed({Value(((a2_77510 + w_77513) + 0.3)), Value(3.3)})}), ({ const Value t173347[] = {listed({Value(206.0), Value(210.0), Value(208.0)})}; call(mat5_77507, undefined, t173347, uint32_t(1)); })}; invoke(t173345, NM(260), SITE(115361), t173346, uint32_t(2)); }); });
if (less(get(P15_77506, NM(250), SITE(115362)), Value(3.0), 1)) {
(void)({ const Value t173348 = P15_77506; ({ const Value t173349[] = {({ const Value t173350[] = {P15_77506, Value(a2_77510), Value((a2_77510 + w_77513)), Value(9.0), Value(0.0), Value(0.7)}; call(G.rows__2775, undefined, t173350, uint32_t(6)); }), ({ const Value t173351[] = {K_77503, Value(0.2)}; call(G.dark2_2737, undefined, t173351, uint32_t(2)); }), Value(1.0)}; invoke(t173348, NM(261), SITE(115363), t173349, uint32_t(3)); }); });
}
for (Walk t173352(listed({Value(0.06), Value(0.3), Value(0.74)})); t173352.next();) { Value u_77515 = t173352.now();
{
(void)({ const Value t173353 = P15_77506; ({ const Value t173354[] = {Value((a2_77510 + (w_77513 * num(u_77515)))), Value(1.8), Value(1.7), Value(1.1), ({ const Value t173355[] = {K_77503, ({ const Value t173356[] = {get(i_77504, NM(131), SITE(115364)), Value(e_77509), Value(double(i32((num(u_77515) * 9.0)) | i32(0.0)))}; call(G.hash_228, undefined, t173356, uint32_t(3)); })}; call(G.pane3_2426, undefined, t173355, uint32_t(2)); })}; invoke(t173353, NM(107), SITE(115365), t173354, uint32_t(5)); }); });
if (less(({ const Value t173357[] = {Value(({ double t173358 = (e_77509 * 3.0); (t173358 + (num(u_77515) * 10.0)); }))}; call(r_77508, undefined, t173357, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t173359 = P15_77506; ({ const Value t173360[] = {listed({listed({Value(((a2_77510 + (w_77513 * num(u_77515))) - 0.1)), Value(3.1)}), listed({Value(((a2_77510 + (w_77513 * num(u_77515))) - 0.5)), Value(2.6)}), listed({Value(((a2_77510 + (w_77513 * num(u_77515))) + 2.2)), Value(2.6)}), listed({Value(((a2_77510 + (w_77513 * num(u_77515))) + 1.8)), Value(3.1)})}), ({ const Value t173361[] = {({ Value t173364 = G.SHADE_2667; element(t173364, Jmod(num(({ Value t173363 = ({ double t173362 = e_77509; add(Value(t173362), get(i_77504, NM(131), SITE(115366))); }); add(t173363, Value(double(i32((num(u_77515) * 10.0)) | i32(0.0)))); })), 6.0)); })}; call(mat5_77507, undefined, t173361, uint32_t(1)); })}; invoke(t173359, NM(260), SITE(115367), t173360, uint32_t(2)); }); });
}
}
}
(void)({ const Value t173365 = P15_77506; ({ const Value t173366[] = {Value((a2_77510 + (w_77513 * 0.53))), Value(0.7), Value(1.0), Value(2.0), ({ const Value t173367[] = {listed({Value(246.0), Value(244.0), Value(236.0)})}; call(mat5_77507, undefined, t173367, uint32_t(1)); })}; invoke(t173365, NM(107), SITE(115368), t173366, uint32_t(5)); }); });
(void)({ const Value t173368 = P15_77506; ({ const Value t173369[] = {listed({listed({Value((a2_77510 + (w_77513 * 0.5))), Value(0.7)}), listed({Value(((a2_77510 + (w_77513 * 0.5)) - 0.3)), Value(0.0)}), listed({Value(((a2_77510 + (w_77513 * 0.62)) + 0.3)), Value(0.0)}), listed({Value((a2_77510 + (w_77513 * 0.62))), Value(0.7)})}), ({ const Value t173370[] = {listed({Value(190.0), Value(184.0), Value(170.0)})}; call(mat5_77507, undefined, t173370, uint32_t(1)); })}; invoke(t173368, NM(260), SITE(115369), t173369, uint32_t(2)); }); });
}
}
(void)({ const Value t173371 = P15_77506; ({ const Value t173372[] = {listed({listed({listed({Value(((a2_77510 + w_77513) + 0.4)), Value(0.0)}), listed({Value(((a2_77510 + w_77513) + 0.4)), Value(2.6)})}), listed({listed({Value(((a2_77510 + w_77513) + 3.0)), Value(0.0)}), listed({Value(((a2_77510 + w_77513) + 3.0)), Value(2.4)})})}), ({ const Value t173373[] = {listed({Value(220.0), Value(218.0), Value(208.0)})}; call(mat5_77507, undefined, t173373, uint32_t(1)); }), Value(1.2)}; invoke(t173371, NM(261), SITE(115370), t173372, uint32_t(3)); }); });
(void)({ const Value t173374 = P15_77506; ({ const Value t173375[] = {listed({listed({Value(((a2_77510 + w_77513) - 0.2)), Value(2.9)}), listed({Value(((a2_77510 + w_77513) + 3.4)), Value(2.5)}), listed({Value(((a2_77510 + w_77513) + 3.4)), Value(2.3)}), listed({Value(((a2_77510 + w_77513) - 0.2)), Value(2.6)})}), ({ const Value t173376[] = {({ Value t173378 = G.SHADE_2667; element(t173378, Jmod(num(({ double t173377 = (e_77509 * 2.0); add(Value(t173377), get(i_77504, NM(131), SITE(115371))); })), 6.0)); })}; call(mat5_77507, undefined, t173376, uint32_t(1)); })}; invoke(t173374, NM(260), SITE(115372), t173375, uint32_t(2)); }); });
if (less(({ const Value t173379[] = {Value((30.0 + e_77509))}; call(r_77508, undefined, t173379, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t173380[] = {P15_77506, Value(((a2_77510 + w_77513) + 1.6)), ({ const Value t173381[] = {({ Value t173382 = G.SHADE_2667; element(t173382, e_77509); })}; call(mat5_77507, undefined, t173381, uint32_t(1)); }), Value(1.0)}; call(G.lounger_2707, undefined, t173380, uint32_t(4)); });
if (truthy(({ const Value t173383[] = {K_77503}; call(G.day13_2740, undefined, t173383, uint32_t(1)); }))) {
(void)({ const Value t173384 = K_77503; ({ const Value t173385[] = {add(add(add(get(i_77504, NM(77), SITE(115373)), Value(a2_77510)), Value(w_77513)), Value(2.6)), Value((num(get(i_77504, NM(133), SITE(115374))) - 1.0)), ({ Obj* t173386 = object(3); copyInto(t173386, ({ const Value t173387 = K_77503; ({ const Value t173388[] = {({ Value t173389 = get(i_77504, NM(131), SITE(115375)); add(t173389, Value(e_77509)); })}; invoke(t173387, NM(368), SITE(115376), t173388, uint32_t(1)); }); })); t173386->put(NM(138), (less(({ const Value t173390[] = {Value((40.0 + e_77509))}; call(r_77508, undefined, t173390, uint32_t(1)); }), Value(0.5), 0) ? TX(65) : TX(1015))); t173386->put(NM(139), Value((-1.0))); Value{t173386}; })}; invoke(t173384, NM(151), SITE(115377), t173385, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t173391[] = {Value((50.0 + e_77509))}; call(r_77508, undefined, t173391, uint32_t(1)); }), Value(0.6), 0)) {
{ double p_77516 = 0.0;
for (; (p_77516 < 2.0); (p_77516 = (p_77516 + 1.0))) {
{
double x_77517 = ((a2_77510 + 2.0) + (p_77516 * 1.1));
(void)({ const Value t173393 = P15_77506; ({ const Value t173394[] = {listed({listed({listed({Value(x_77517), Value(0.0)}), listed({Value((x_77517 + 0.04)), Value(0.6)})})}), ({ const Value t173395[] = {listed({Value(90.0), Value(84.0), Value(80.0)})}; call(mat5_77507, undefined, t173395, uint32_t(1)); }), Value(0.9)}; invoke(t173393, NM(261), SITE(115378), t173394, uint32_t(3)); }); });
(void)({ const Value t173396 = P15_77506; ({ const Value t173397[] = {listed({listed({Value((x_77517 - 0.3)), Value(0.62)}), listed({Value(x_77517), Value(0.98), Value((x_77517 + 0.3)), Value(0.7)}), listed({Value((x_77517 + 0.1)), Value(0.5), Value((x_77517 - 0.3)), Value(0.62)})}), ({ const Value t173398[] = {listed({Value(240.0), Value(140.0), Value(156.0)})}; call(mat5_77507, undefined, t173398, uint32_t(1)); })}; invoke(t173396, NM(501), SITE(115379), t173397, uint32_t(2)); }); });
(void)({ const Value t173399 = P15_77506; ({ const Value t173400[] = {listed({listed({listed({Value((x_77517 + 0.28)), Value(0.72)}), listed({Value((x_77517 + 0.36)), Value(1.1)}), listed({Value((x_77517 + 0.5)), Value(1.0)})})}), ({ const Value t173401[] = {listed({Value(240.0), Value(140.0), Value(156.0)})}; call(mat5_77507, undefined, t173401, uint32_t(1)); }), Value(1.4)}; invoke(t173399, NM(261), SITE(115380), t173400, uint32_t(3)); }); });
}
} }
}
if (truthy(double(i32(e_77509) & i32(1.0)))) {
(void)({ double t173405 = (9.0 + (3.0 * num(({ const Value t173402[] = {Value((60.0 + e_77509))}; call(r_77508, undefined, t173402, uint32_t(1)); })))); Value t173406 = ({ Value t173403 = get(i_77504, NM(131), SITE(115381)); add(t173403, Value(e_77509)); }); f3015(K_77503, P15_77506, Value((a2_77510 - 2.6)), Value(t173405), t173406, ({ const Value t173404[] = {G.LEAF2_2731}; call(mat5_77507, undefined, t173404, uint32_t(1)); }), TX(2101)); });
}
}
} }
(void)({ const Value t173407[] = {K_77503, P15_77506, ({ const Value t173408 = global(NM(169), SITE(115382)); ({ const Value t173409[] = {made(SHAPE(12), {Value(15.0)}), Value(function(w12588, "", 2, {}, 2))}; invoke(t173408, NM(125), SITE(115383), t173409, uint32_t(2)); }); }), G.WARM18_2728, Value(1.0), Value(1.4)}; call(G.lampRow_2482, undefined, t173407, uint32_t(6)); });
return undefined;
}
// pace3 88118
Value w12614(const Call& c) { Globals& G = *now_; (void)c;     Value K_77668 = c[0]; Value T5_77669 = c[1]; Value v_77670 = c[2]; Value far7_77671 = c[3]; Value t173929 = c[4]; if (t173929.undef()) t173929 = Value(3.0); Value n3_77672 = t173929; 
double u_77673 = (({ double t173936 = ({ double t173935 = ({ double t173934 = ({ double t173933 = (num(get(K_77668, NM(148), SITE(115690))) * num(v_77670)); (t173933 + ({ double t173932 = (num(far7_77671) * 2.0); (t173932 * num(({ const Value t173930 = T5_77669; ({ const Value t173931[] = {n3_77672}; invoke(t173930, NM(152), SITE(115691), t173931, uint32_t(1)); }); }))); })); }); Jmod(t173934, (num(far7_77671) * 2.0)); }); (t173935 + (num(far7_77671) * 2.0)); }); Jmod(t173936, (num(far7_77671) * 2.0)); }) - num(far7_77671));
return listed({Value(u_77673), ({ const Value t173937[] = {Value(std::fabs(u_77673)), far7_77671, Value((num(far7_77671) * 0.85))}; call(G.ease_227, undefined, t173937, uint32_t(3)); })});
}
// x 88247
double f12630(double u2_77785, double d_77780) { 
return (u2_77785 * d_77780);
}
// function 88846
Value w12699(const Call& c) { Globals& G = *now_; (void)c;     Value e_78100 = c[0]; 
return ({ const Value t174999 = ({ const Value t174998[] = {e_78100}; call(G.night6_2811, undefined, t174998, uint32_t(1)); }); !truthy(t174999) ? t174999 : Value(less(get(get(e_78100, NM(145), SITE(116291)), NM(128), SITE(116292)), Value(0.05), 0)); });
}
// function 90648
Value w12849(const Call& c) { (void)c;     Value a2_78647 = c[0]; Value b_78648 = c[1]; 
return Value(({ Value t175893 = element(a2_78647, 0.0); (num(t175893) - num(element(b_78648, 0.0))); }));
}
// old 90879
Value w12873(const Call& c) { (void)c;     Value r_78807 = c[0]; 
return Value((9.6 + (5.4 * num(r_78807))));
}
// swing 90936
Value w12883(const Call& c) { (void)c;     Value B13_78840 = c[0]; 
for (Walk t176322(listed({Value((-1.0)), Value(1.0)})); t176322.next();) { Value s2_78841 = t176322.now();
{
(void)({ const Value t176323 = B13_78840; ({ const Value t176324[] = {listed({listed({Value(((num(s2_78841) * 2.3) - 0.7)), Value(0.0)}), listed({Value((num(s2_78841) * 2.3)), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t176323, NM(48), SITE(117007), t176324, uint32_t(3)); }); });
(void)({ const Value t176325 = B13_78840; ({ const Value t176326[] = {listed({listed({Value(((num(s2_78841) * 2.3) + 0.7)), Value(0.0)}), listed({Value((num(s2_78841) * 2.3)), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t176325, NM(48), SITE(117008), t176326, uint32_t(3)); }); });
}
}
(void)({ const Value t176327 = B13_78840; ({ const Value t176328[] = {listed({listed({Value((-2.3)), Value(4.2)}), listed({Value(2.3), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t176327, NM(48), SITE(117009), t176328, uint32_t(3)); }); });
return undefined;
}
// parasol 91034
Value w12898(const Call& c) { Globals& G = *now_; (void)c;     Value B13_78886 = c[0]; Value w_78887 = c[1]; Value h4_78888 = c[2]; Value sd_78889 = c[3]; 
Value q2_78890 = ({ Value t176471 = listed({listed({Value(214.0), Value(84.0), Value(66.0)}), listed({Value(240.0), Value(190.0), Value(70.0)}), listed({Value(70.0), Value(140.0), Value(150.0)})}); element(t176471, Jmod(num(sd_78889), 3.0)); });
(void)({ const Value t176472 = B13_78886; ({ const Value t176473[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})}), G.WHITE18_2895, Value(0.06)}; invoke(t176472, NM(48), SITE(117068), t176473, uint32_t(3)); }); });
(void)({ const Value t176474 = B13_78886; ({ const Value t176475[] = {listed({listed({Value((-1.4)), Value(2.1)}), listed({Value(0.0), Value(3.5), Value(1.4), Value(2.1)})}), q2_78890}; invoke(t176474, NM(260), SITE(117069), t176475, uint32_t(2)); }); });
(void)({ const Value t176476 = B13_78886; ({ const Value t176477[] = {listed({listed({Value((-0.5)), Value(2.1)}), listed({Value((-0.3)), Value(2.7), Value(0.0), Value(2.8)}), listed({Value(0.3), Value(2.7), Value(0.5), Value(2.1)})}), listed({Value(244.0), Value(240.0), Value(228.0)}), Value(0.0)}; invoke(t176476, NM(260), SITE(117070), t176477, uint32_t(3)); }); });
(void)({ const Value t176478 = B13_78886; ({ const Value t176479[] = {Value((-1.8)), Value(0.0), Value(3.4), Value(0.06), listed({Value(230.0), Value(226.0), Value(214.0)}), Value(0.0)}; invoke(t176478, NM(107), SITE(117071), t176479, uint32_t(6)); }); });
return undefined;
}
// dive 91313
Value w12933(const Call& c) { Globals& G = *now_; (void)c;     Value E2_79037 = c[0]; 
(void)({ const Value t176863 = E2_79037; ({ const Value t176864[] = {TX(8616), Value(0.0), Value(0.0), Value(5.0), Value(8.8)}; invoke(t176863, NM(466), SITE(117366), t176864, uint32_t(5)); }); });
if ((!truthy(get(E2_79037, NM(278), SITE(117367))) || less(get(E2_79037, NM(950), SITE(117368)), Value(0.3), 0))) {
return undefined;
}
double T5_79038 = 9.0; double u_79039 = Jmod(num(({ Value t176867 = get(E2_79037, NM(147), SITE(117369)); add(t176867, Value((5.0 * num(({ const Value t176865 = E2_79037; ({ const Value t176866[] = {Value(4.0)}; invoke(t176865, NM(152), SITE(117370), t176866, uint32_t(1)); }); }))))); })), T5_79038); double F6_79040 = 3.9;
Value o_79041 = made(SHAPE(1908), {Value(1.0), TX(2173), Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
if ((u_79039 < 2.4)) {
(void)({ const Value t176868 = E2_79037; ({ const Value t176869[] = {Value(1.0), ({ const Value t176870[] = {Value((-0.4)), Value(2.0), ({ const Value t176871[] = {Value((u_79039 / 1.6))}; call(G.clamp4_224, undefined, t176871, uint32_t(1)); })}; call(G.mix3_225, undefined, t176870, uint32_t(3)); }), ({ Obj* t176872 = object(5); copyInto(t176872, o_79041); t176872->put(NM(138), ((u_79039 < 1.6) ? ({ 0.0; undefined; }) : TX(835))); t176872->put(NM(136), ((u_79039 < 1.6) ? Value((u_79039 * 5.0)) : ({ 0.0; undefined; }))); t176872->put(NM(139), Value(1.0)); t176872->put(NM(665), Value(7.55)); Value{t176872}; })}; invoke(t176868, NM(936), SITE(117371), t176869, uint32_t(3)); }); });
} else {
if ((u_79039 < (2.4 + F6_79040))) {
{
double q2_79042 = (u_79039 - 2.4); double y_79043 = ((7.55 + (1.2 * q2_79042)) - (((G.G9_2894 / 2.0) * q2_79042) * q2_79042)); const Value t176873 = get(E2_79037, NM(1016), SITE(117372)); needObject(t176873); Value c2_79044 = get(t176873, NM(154), SITE(117373));
if ((y_79043 > (-0.6))) {
{
(void)({ const Value t176874 = c2_79044; invoke(t176874, NM(31), SITE(117374), nullptr, uint32_t(0)); });
(void)({ const Value t176875 = c2_79044; ({ const Value t176876[] = {({ const Value t176877 = get(E2_79037, NM(663), SITE(117375)); ({ const Value t176878[] = {Value((2.1 + (0.5 * q2_79042)))}; invoke(t176877, NM(108), SITE(117376), t176878, uint32_t(1)); }); }), ({ const Value t176879 = get(E2_79037, NM(663), SITE(117377)); ({ const Value t176880[] = {Value((y_79043 + 0.9))}; invoke(t176879, NM(256), SITE(117378), t176880, uint32_t(1)); }); })}; invoke(t176875, NM(195), SITE(117379), t176876, uint32_t(2)); }); });
(void)({ const Value t176881 = c2_79044; ({ const Value t176882[] = {Value((((q2_79042 / F6_79040) * M_PI) * 3.0))}; invoke(t176881, NM(583), SITE(117380), t176882, uint32_t(1)); }); });
(void)({ const Value t176883 = E2_79037; ({ const Value t176884[] = {Value(1.0), Value(0.0), Value((0.9 * num(get(E2_79037, NM(250), SITE(117381))))), ({ Obj* t176885 = object(3); copyInto(t176885, o_79041); t176885->put(NM(138), TX(835)); t176885->put(NM(139), Value(1.0)); Value{t176885}; })}; invoke(t176883, NM(1620), SITE(117382), t176884, uint32_t(4)); }); });
(void)({ const Value t176886 = c2_79044; invoke(t176886, NM(38), SITE(117383), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)({ const Value t176887 = E2_79037; ({ const Value t176888[] = {Value(2.0), Value((-1.6)), ({ Obj* t176889 = object(3); copyInto(t176889, o_79041); t176889->put(NM(138), TX(64)); t176889->put(NM(139), Value(1.0)); Value{t176889}; })}; invoke(t176887, NM(936), SITE(117384), t176888, uint32_t(3)); }); });
return undefined;
}
// pickItem 91369
Value w12940(const Call& c) { (void)c;     Value sq_79057 = c[0]; Value r_79058 = c[1]; 
Value l_79059 = ({ const Value t176920 = get(sq_79057, NM(456), SITE(117402)); ({ const Value t176921[] = {Value(function(w12941, "", 1, {}, 2))}; invoke(t176920, NM(52), SITE(117403), t176921, uint32_t(1)); }); });
double q2_79060 = (num(r_79058) * num(({ const Value t176922 = l_79059; ({ const Value t176923[] = {Value(function(w12942, "", 2, {}, 2)), Value(0.0)}; invoke(t176922, NM(459), SITE(117404), t176923, uint32_t(2)); }); })));
for (Walk t176924(l_79059); t176924.next();) { Value e_79064 = t176924.now();
if (((q2_79060 = ({ double t176925 = q2_79060; (t176925 - num(element(e_79064, 1.0))); })) < 0.0)) {
return element(e_79064, 0.0);
}
}
return element(element(l_79059, 0.0), 0.0);
}
// flow 91483
Value w12948(const Call& c) { (void)c;     Value t_79076 = c[0]; Value v_79077 = c[1]; Value len2_79078 = c[2]; 
return Value(Jmod(num(add(Value(Jmod((num(t_79076) * num(v_79077)), num(len2_79078))), len2_79078)), num(len2_79078)));
}
// function 91511
Value w12953(const Call& c) { (void)c;   const Value h4_79108 = c.fn->held_()[0]; const Value w_79107 = c.fn->held_()[1];   

return made(SHAPE(1911), {h4_79108, add(TX(563), get(h4_79108, NM(131), SITE(117439))), get(h4_79108, NM(131), SITE(117440)), get(h4_79108, NM(56), SITE(117441)), Value(true), f12954(0.0, h4_79108), f12954(1.0, h4_79108), Value(function(w12956, "ground", 1, {w_79107, h4_79108}, 2)), Value(function(w12957, "roof", 2, {h4_79108, w_79107}, 2)), Value(function(w12958, "top", 1, {h4_79108}, 2)), Value(function(w12959, "may", 2, {h4_79108, w_79107}, 2))});
}
// function 93145
Value w13015(const Call& c) { (void)c;      
return undefined;
}
// racks 93768
Value w13044(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79359 = c[0]; Value w_79360 = c[1]; Value h4_79361 = c[2]; Value sd_79362 = c[3]; 
(void)({ const Value t177476[] = {B13_79359, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_3014, undefined, t177476, uint32_t(3)); });
(void)({ const Value t177477 = B13_79359; ({ const Value t177478[] = {Value((-5.2)), Value(1.0), Value(10.4), Value(0.12), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t177477, NM(107), SITE(117759), t177478, uint32_t(5)); }); });
(void)({ const Value t177479 = B13_79359; ({ const Value t177480[] = {Value((-5.2)), Value(0.5), Value(10.4), Value(0.1), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t177479, NM(107), SITE(117760), t177480, uint32_t(5)); }); });
(void)({ const Value t177481 = B13_79359; ({ const Value t177482[] = {listed({listed({Value((-5.2)), Value(3.5)}), listed({Value(5.2), Value(3.5)})}), listed({Value(110.0), Value(116.0), Value(122.0)}), Value(0.09)}; invoke(t177481, NM(48), SITE(117761), t177482, uint32_t(3)); }); });
Value C6_79363 = listed({listed({Value(184.0), Value(88.0), Value(60.0)}), listed({Value(76.0), Value(122.0), Value(148.0)}), listed({Value(200.0), Value(154.0), Value(62.0)}), listed({Value(111.0), Value(140.0), Value(98.0)}), listed({Value(160.0), Value(96.0), Value(108.0)}), listed({Value(201.0), Value(189.0), Value(164.0)}), listed({Value(90.0), Value(111.0), Value(156.0)})});
{ double i_79364 = 0.0;
for (; (i_79364 < 9.0); (i_79364 = (i_79364 + 1.0))) {
{
if (less(({ const Value t177484[] = {sd_79362, Value(7.0), Value(i_79364)}; call(G.hash_228, undefined, t177484, uint32_t(3)); }), Value(0.2), 0)) {
continue;
}
double x_79365 = ((-4.7) + (i_79364 * 1.16)); Value q2_79366 = element(C6_79363, Jmod(num(add(sd_79362, Value((i_79364 * 3.0)))), 7.0)); double k_79367 = (less(({ const Value t177485[] = {sd_79362, Value(9.0), Value(i_79364)}; call(G.hash_228, undefined, t177485, uint32_t(3)); }), Value(0.2), 0) ? 0.7 : 1.0);
(void)({ const Value t177486 = B13_79359; ({ const Value t177487[] = {listed({listed({Value(x_79365), Value(3.5)}), listed({Value(x_79365), Value(3.4)})}), listed({Value(90.0), Value(96.0), Value(102.0)}), Value(0.05)}; invoke(t177486, NM(48), SITE(117762), t177487, uint32_t(3)); }); });
(void)({ const Value t177488 = B13_79359; ({ const Value t177489[] = {listed({listed({Value((x_79365 - (0.3 * k_79367))), Value(3.3)}), listed({Value((x_79365 - (0.4 * k_79367))), Value((3.3 - (0.8 * k_79367)))}), listed({Value((x_79365 - (0.24 * k_79367))), Value((3.3 - (0.8 * k_79367)))}), listed({Value((x_79365 - (0.2 * k_79367))), Value((3.3 - (0.7 * k_79367)))}), listed({Value((x_79365 - (0.2 * k_79367))), Value((3.3 - (1.9 * k_79367)))}), listed({Value((x_79365 - 0.02)), Value((3.3 - (1.9 * k_79367)))}), listed({Value(x_79365), Value((3.3 - (1.1 * k_79367)))}), listed({Value((x_79365 + 0.02)), Value((3.3 - (1.9 * k_79367)))}), listed({Value((x_79365 + (0.2 * k_79367))), Value((3.3 - (1.9 * k_79367)))}), listed({Value((x_79365 + (0.2 * k_79367))), Value((3.3 - (0.7 * k_79367)))}), listed({Value((x_79365 + (0.24 * k_79367))), Value((3.3 - (0.8 * k_79367)))}), listed({Value((x_79365 + (0.4 * k_79367))), Value((3.3 - (0.8 * k_79367)))}), listed({Value((x_79365 + (0.3 * k_79367))), Value(3.3)})}), q2_79366, Value(0.3)}; invoke(t177488, NM(260), SITE(117763), t177489, uint32_t(3)); }); });
(void)({ const Value t177490 = B13_79359; ({ const Value t177491[] = {Value(x_79365), Value(1.3), Value(0.19), (truthy(get(B13_79359, NM(140), SITE(117764))) ? listed({Value(150.0), Value(170.0), Value(180.0)}) : listed({Value(206.0), Value(226.0), Value(234.0)})), Value(0.5)}; invoke(t177490, NM(246), SITE(117765), t177491, uint32_t(5)); }); });
(void)({ const Value t177492 = B13_79359; ({ const Value t177493[] = {Value((x_79365 - 0.16)), Value(0.62), Value(0.14), Value(0.2), listed({Value(70.0), Value(60.0), Value(52.0)})}; invoke(t177492, NM(107), SITE(117766), t177493, uint32_t(5)); }); });
(void)({ const Value t177494 = B13_79359; ({ const Value t177495[] = {Value((x_79365 + 0.04)), Value(0.62), Value(0.14), Value(0.2), listed({Value(70.0), Value(60.0), Value(52.0)})}; invoke(t177494, NM(107), SITE(117767), t177495, uint32_t(5)); }); });
}
} }
(void)({ const Value t177496 = B13_79359; ({ const Value t177497[] = {(less(sd_79362, Value(15.0), 1) ? TX(8632) : (less(sd_79362, Value(7.0), 1) ? TX(8633) : TX(8634))), Value(0.0), Value(4.1), Value(0.62), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t177496, NM(37), SITE(117768), t177497, uint32_t(5)); }); });
(void)({ const Value t177498 = B13_79359; ({ const Value t177499[] = {Value((-5.6)), Value(5.1), Value(11.2), Value(0.7), sd_79362, Value(0.8)}; invoke(t177498, NM(71), SITE(117769), t177499, uint32_t(6)); }); });
(void)({ const Value t177500[] = {B13_79359, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_3013, undefined, t177500, uint32_t(2)); });
return undefined;
}
// function 95735
Value w13169(const Call& c) { (void)c;     Value __80042 = c[0]; Value e_80043 = c[1]; 
return Value((Jmod(num(e_80043), 2.0) == 0.0));
}
// bigflag 96016
Value w13191(const Call& c) { Globals& G = *now_; (void)c;     Value K_80239 = c[0]; Value q2_80240 = c[1]; Value T5_80241 = c[2]; 
Value P15_80242 = ({ const Value t179899[] = {K_80239, T5_80241}; call(G.small8_3093, undefined, t179899, uint32_t(2)); }); Value c2_80243 = ({ Value t179900 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(84.0), Value(128.0), Value(156.0)}), listed({Value(208.0), Value(164.0), Value(82.0)})}); element(t179900, Jmod(num(get(q2_80240, NM(135), SITE(119172))), 3.0)); });
(void)({ const Value t179901 = P15_80242; ({ const Value t179902[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.1)})}), listed({listed({Value(0.0), Value(3.0)}), listed({Value(2.0), Value(3.0)})})}), null, Value(1.2)}; invoke(t179901, NM(261), SITE(119173), t179902, uint32_t(3)); }); });
(void)({ const Value t179903 = P15_80242; ({ const Value t179904[] = {listed({listed({Value(0.0), Value(3.0)}), listed({Value(0.5), Value(2.9), Value(1.0), Value(3.0)}), listed({Value(1.5), Value(3.06), Value(2.0), Value(3.0)}), listed({Value(1.95), Value(1.9)}), listed({Value(1.4), Value(1.75), Value(1.0), Value(1.86)}), listed({Value(0.5), Value(1.96), Value(0.0), Value(1.84)})}), ({ const Value t179906 = ({ const Value t179905 = get(T5_80241, NM(176), SITE(119174)); truthy(t179905) ? t179905 : Value(function(w13192, "", 1, {K_80239}, 2)); }); ({ const Value t179907[] = {c2_80243}; call(t179906, undefined, t179907, uint32_t(1)); }); })}; invoke(t179903, NM(501), SITE(119175), t179904, uint32_t(2)); }); });
(void)({ const Value t179908 = P15_80242; ({ const Value t179909[] = {Value(1.0), Value(2.42), Value(0.3), ({ const Value t179910 = K_80239; ({ const Value t179911[] = {G.WHITE23_3082, Value(0.9)}; invoke(t179910, NM(248), SITE(119176), t179911, uint32_t(2)); }); }), Value(false)}; invoke(t179908, NM(246), SITE(119177), t179909, uint32_t(5)); }); });
return undefined;
}
// sw 96773
double f13280(double i_80657, Value K_80646, Value a2_80648) { 
return (0.05 * std::sin(num(add(Value(((num(get(K_80646, NM(148), SITE(119627))) * 1.3) + (i_80657 * 0.8))), a2_80648))));
}
// crown2 96807
Value w13284(const Call& c) { (void)c;     Value n3_80682 = c[0]; Value wide4_80683 = c[1]; Value low9_80684 = c[2]; Value high4_80685 = c[3]; Value rx_80686 = c[4]; Value ry_80687 = c[5]; Value t180764 = c[6]; if (t180764.undef()) t180764 = Value(0.0); Value lay3_80688 = t180764; 
return Value(function(w13285, "", 1, {low9_80684, n3_80682, wide4_80683, lay3_80688, high4_80685, rx_80686, ry_80687}, 2));
}
// signOn 97427
Value w13321(const Call& c) { Globals& G = *now_; (void)c;     Value K_80892 = c[0]; 
Value t_80893 = ({ const Value t181139[] = {K_80892}; call(G.hourOf_3146, undefined, t181139, uint32_t(1)); });
return Value(((less(t_80893, Value(5.0), 1) && less(t_80893, Value(15.5), 0)) ? 0.35 : ((less(t_80893, Value(2.0), 0) || less(t_80893, Value(15.5), 1)) ? 1.0 : 0.6)));
}
// farmhouse 99697
Value w13400(const Call& c) { Globals& G = *now_; (void)c;     Value K_81336 = c[0]; Value i_81337 = c[1]; Value T5_81338 = c[2]; 
(void)({ Value t181866 = ({ const Value t181865[] = {K_81336, T5_81338}; call(G.at7_3264, undefined, t181865, uint32_t(2)); }); f3718(K_81336, t181866, 0.0, get(i_81337, NM(131), SITE(120134)), undefined); });
if (less(({ const Value t181867 = T5_81338; ({ const Value t181868[] = {Value(1.0)}; invoke(t181867, NM(152), SITE(120135), t181868, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t181869[] = {K_81336, Value((num(get(i_81337, NM(77), SITE(120136))) - 9.0)), Value((num(get(i_81337, NM(133), SITE(120137))) - 3.0)), (less(({ const Value t181870 = T5_81338; ({ const Value t181871[] = {Value(2.0)}; invoke(t181870, NM(152), SITE(120138), t181871, uint32_t(1)); }); }), Value(0.6), 0) ? TX(2388) : TX(2294)), Value(1.0), get(i_81337, NM(131), SITE(120139))}; call(G.park3_3267, undefined, t181869, uint32_t(6)); });
}
return undefined;
}
// teafactory 100029
Value w13433(const Call& c) { Globals& G = *now_; (void)c;     Value K_81587 = c[0]; Value i_81588 = c[1]; Value T5_81589 = c[2]; 
Value P15_81590 = ({ const Value t182592[] = {K_81587, T5_81589}; call(G.at7_3264, undefined, t182592, uint32_t(2)); }); Value f3_81591 = ({ const Value t182593[] = {K_81587}; call(G.near6_2424, undefined, t182593, uint32_t(1)); }); Value s2_81592 = get(i_81588, NM(131), SITE(120520));
(void)({ const Value t182594 = P15_81590; ({ const Value t182595[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(6.0), ({ const Value t182596[] = {listed({Value(226.0), Value(224.0), Value(214.0)})}; call(f3_81591, undefined, t182596, uint32_t(1)); })}; invoke(t182594, NM(107), SITE(120521), t182595, uint32_t(5)); }); });
(void)({ const Value t182597 = P15_81590; ({ const Value t182598[] = {listed({listed({Value((-13.6)), Value(5.9)}), listed({Value(0.0), Value(10.0)}), listed({Value(13.6), Value(5.9)})}), ({ const Value t182599[] = {listed({Value(92.0), Value(130.0), Value(98.0)})}; call(f3_81591, undefined, t182599, uint32_t(1)); })}; invoke(t182597, NM(260), SITE(120522), t182598, uint32_t(2)); }); });
(void)({ const Value t182600 = P15_81590; ({ const Value t182601[] = {Value((-2.0)), Value(9.0), Value(4.0), Value(2.0), ({ const Value t182602[] = {listed({Value(200.0), Value(204.0), Value(200.0)})}; call(f3_81591, undefined, t182602, uint32_t(1)); })}; invoke(t182600, NM(107), SITE(120523), t182601, uint32_t(5)); }); });
(void)({ const Value t182603 = P15_81590; ({ const Value t182604[] = {Value((-11.0)), Value(0.6), Value(8.0), Value(3.0), ({ const Value t182605[] = {listed({Value(84.0), Value(96.0), Value(100.0)})}; call(f3_81591, undefined, t182605, uint32_t(1)); })}; invoke(t182603, NM(107), SITE(120524), t182604, uint32_t(5)); }); });
(void)({ const Value t182606 = P15_81590; ({ const Value t182607[] = {Value(2.0), Value(0.0), Value(6.0), Value(4.2), ({ const Value t182608[] = {listed({Value(110.0), Value(118.0), Value(116.0)})}; call(f3_81591, undefined, t182608, uint32_t(1)); })}; invoke(t182606, NM(107), SITE(120525), t182607, uint32_t(5)); }); });
(void)({ const Value t182609 = P15_81590; ({ const Value t182610[] = {TX(8700), Value((-7.0)), Value(4.2), Value(1.3), ({ const Value t182611[] = {listed({Value(52.0), Value(104.0), Value(62.0)})}; call(f3_81591, undefined, t182611, uint32_t(1)); })}; invoke(t182609, NM(37), SITE(120526), t182610, uint32_t(5)); }); });
if (truthy(({ const Value t182617 = ({ const Value t182612 = G.WHEN_3150; ({ const Value t182613[] = {({ const Value t182614[] = {K_81587}; call(G.dayOf2_3145, undefined, t182614, uint32_t(1)); })}; invoke(t182612, NM(1680), SITE(120527), t182613, uint32_t(1)); }); }); truthy(t182617) ? t182617 : Value((less(({ const Value t182615[] = {K_81587}; call(G.dayOf2_3145, undefined, t182615, uint32_t(1)); }), Value(104.0), 1) && less(({ const Value t182616[] = {K_81587}; call(G.dayOf2_3145, undefined, t182616, uint32_t(1)); }), Value(280.0), 0))); }))) {
(void)({ const Value t182618[] = {K_81587, P15_81590, Value(0.0), Value(11.0), Value(1.2), Value(9.0), Value(0.7), s2_81592}; call(G.steam_3206, undefined, t182618, uint32_t(8)); });
}
(void)({ const Value t182619[] = {K_81587, add(get(i_81588, NM(77), SITE(120528)), Value(11.0)), Value((num(get(i_81588, NM(133), SITE(120529))) - 3.0)), TX(2388), Value((-1.0)), s2_81592}; call(G.park3_3267, undefined, t182619, uint32_t(6)); });
(void)({ const Value t182620[] = {K_81587, P15_81590, listed({listed({Value(17.0), Value(6.0), TX(2398)}), listed({Value((-17.0)), Value(8.0), TX(2355)})}), s2_81592}; call(G.trees_3269, undefined, t182620, uint32_t(4)); });
return undefined;
}
// hex5 100760
Value w13496(const Call& c) { (void)c;     Value q2_82041 = c[0]; 
return add(TX(1395), ({ const Value t183917 = ({ const Value t183915 = q2_82041; ({ const Value t183916[] = {Value(function(w13497, "", 1, {}, 2))}; invoke(t183915, NM(16), SITE(121219), t183916, uint32_t(1)); }); }); ({ const Value t183918[] = {TX(2)}; invoke(t183917, NM(17), SITE(121220), t183918, uint32_t(1)); }); }));
}
// greensign 101595
Value w13591(const Call& c) { Globals& G = *now_; (void)c;     Value K_82656 = c[0]; Value q2_82657 = c[1]; Value T5_82658 = c[2]; 
Value P15_82659 = ({ const Value t185751[] = {K_82656, T5_82658}; call(G.at8_3303, undefined, t185751, uint32_t(2)); }); Value f3_82660 = ({ const Value t185752[] = {K_82656}; call(G.near6_2424, undefined, t185752, uint32_t(1)); }); Value W9_82661 = ({ const Value t185753[] = {listed({Value(242.0), Value(244.0), Value(242.0)})}; call(f3_82660, undefined, t185753, uint32_t(1)); }); Value k_82662 = ({ const Value t185754[] = {get(q2_82657, NM(135), SITE(122280)), Value(3.0)}; call(G.mod2_3211, undefined, t185754, uint32_t(2)); }); const Value t185757 = listOf(({ Value t185756 = G.ROUTES_3317; element(t185756, ({ const Value t185755[] = {get(q2_82657, NM(135), SITE(122281)), Value(8.0)}; call(G.mod2_3211, undefined, t185755, uint32_t(2)); })); })); Value near1_82663 = element(t185757, 0.0); Value far1_82664 = element(t185757, 1.0); Value gap3_82665 = element(t185757, 2.0); double w_82666 = 4.6;
(void)({ const Value t185758 = P15_82659; ({ const Value t185759[] = {listed({listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.7)), Value(5.4)})}), listed({listed({Value(1.7), Value(0.0)}), listed({Value(1.7), Value(5.4)})})}), ({ const Value t185760[] = {listed({Value(176.0), Value(180.0), Value(180.0)})}; call(f3_82660, undefined, t185760, uint32_t(1)); }), Value(Jmax(1.6, (0.14 * num(get(P15_82659, NM(250), SITE(122282))))))}; invoke(t185758, NM(261), SITE(122283), t185759, uint32_t(3)); }); });
(void)({ const Value t185761 = P15_82659; ({ const Value t185762[] = {Value(((-w_82666) / 2.0)), Value(2.7), Value(w_82666), Value(2.7), W9_82661}; invoke(t185761, NM(107), SITE(122284), t185762, uint32_t(5)); }); });
(void)({ const Value t185763 = P15_82659; ({ const Value t185764[] = {Value((((-w_82666) / 2.0) + 0.07)), Value(2.77), Value((w_82666 - 0.14)), Value(2.56), ({ const Value t185765 = K_82656; ({ const Value t185766[] = {({ const Value t185767 = K_82656; ({ const Value t185768[] = {({ const Value t185769 = get(K_82656, NM(186), SITE(122285)); ({ const Value t185770[] = {listed({Value(16.0), Value(112.0), Value(72.0)})}; invoke(t185769, NM(282), SITE(122286), t185770, uint32_t(1)); }); }), listed({Value(30.0), Value(150.0), Value(96.0)}), Value((0.5 * num(({ const Value t185771[] = {K_82656}; call(G.eve3_3157, undefined, t185771, uint32_t(1)); }))))}; invoke(t185767, NM(249), SITE(122287), t185768, uint32_t(3)); }); })}; invoke(t185765, NM(248), SITE(122288), t185766, uint32_t(1)); }); }), Value(false)}; invoke(t185763, NM(107), SITE(122289), t185764, uint32_t(6)); }); });
if (equal(k_82662, Value(2.0))) {
{
(void)({ const Value t185772 = P15_82659; ({ const Value t185773[] = {TX(8797), Value(0.0), Value(4.6), Value(0.46), W9_82661}; invoke(t185772, NM(37), SITE(122290), t185773, uint32_t(5)); }); });
(void)({ const Value t185774 = P15_82659; ({ const Value t185775[] = {TX(8798), Value(0.0), Value(3.9), Value(0.5), W9_82661}; invoke(t185774, NM(37), SITE(122291), t185775, uint32_t(5)); }); });
(void)({ const Value t185776 = listed({listed({TX(1493), Value(0.0)}), listed({TX(8799), Value(1.0)}), listed({TX(8800), Value(2.0)})}); ({ const Value t185777[] = {Value(function(w13592, "", 1, {P15_82659, W9_82661, f3_82660}, 2))}; invoke(t185776, NM(21), SITE(122292), t185777, uint32_t(1)); }); });
}
} else {
{ double e_82669 = 0.0;
for (; (e_82669 < 2.0); (e_82669 = (e_82669 + 1.0))) {
{
const Value t185780 = listOf(({ Value t185779 = G.PLACES4_3316; element(t185779, (truthy(e_82669) ? far1_82664 : near1_82663)); })); Value jp_82670 = element(t185780, 0.0); Value en_82671 = element(t185780, 1.0); double y_82672 = (4.36 - (e_82669 * 1.24));
(void)({ const Value t185781 = P15_82659; ({ const Value t185782[] = {jp_82670, Value((-2.0)), Value(y_82672), Value(0.66), W9_82661, TX(12)}; invoke(t185781, NM(37), SITE(122293), t185782, uint32_t(6)); }); });
(void)({ const Value t185783 = P15_82659; ({ const Value t185784[] = {en_82671, Value((-2.0)), Value((y_82672 - 0.34)), Value(0.26), W9_82661, TX(12)}; invoke(t185783, NM(37), SITE(122294), t185784, uint32_t(6)); }); });
(void)({ const Value t185785 = P15_82659; ({ const Value t185786[] = {add(Value(({ double t185788 = (8.0 + double(i32((num(({ const Value t185787[] = {get(q2_82657, NM(135), SITE(122295)), Value(8.0)}; call(G.hash_228, undefined, t185787, uint32_t(2)); })) * 40.0)) | i32(0.0))); (t185788 + (e_82669 * num(gap3_82665))); })), TX(356)), Value(2.05), Value(y_82672), Value(0.54), W9_82661, TX(9)}; invoke(t185785, NM(37), SITE(122296), t185786, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// mat5 101960
Value f13629(Value q2_82881, Value K_82869, Value T5_82872) { 
return ({ const Value t186365 = K_82869; ({ const Value t186366[] = {({ const Value t186367 = T5_82872; ({ const Value t186368[] = {q2_82881}; invoke(t186367, NM(663), SITE(122598), t186368, uint32_t(1)); }); })}; invoke(t186365, NM(248), SITE(122599), t186366, uint32_t(1)); }); });
}
// shore4 102294
Value w13668(const Call& c) { Globals& G = *now_; (void)c;     Value X_83032 = c[0]; Value z_83033 = c[1]; Value base10_83034 = c[2]; Value k_83035 = c[3]; Value sd_83036 = c[4]; 
Value s2_83037 = ({ const Value t186569[] = {sd_83036, X_83032}; call(G.SHORE2_3364, undefined, t186569, uint32_t(2)); }); Value n3_83038 = ({ const Value t186570[] = {sd_83036, k_83035, X_83032, Value(((num(z_83033) * 0.42) + 230.0)), Value(((num(z_83033) * 0.15) + 70.0)), Value(((num(z_83033) * 0.05) + 22.0))}; call(G.N34_3352, undefined, t186570, uint32_t(6)); });
if (less(z_83033, s2_83037, 0)) {
return ({ Value t186575 = ({ const Value t186571[] = {Value((num(base10_83034) - 0.6)), ({ const Value t186572[] = {Value(Jmax(2.2, (num(base10_83034) - 3.4))), Value(0.9), ({ const Value t186573[] = {z_83033, Value(58.0), s2_83037}; call(G.ease_227, undefined, t186573, uint32_t(3)); })}; call(G.mix3_225, undefined, t186572, uint32_t(3)); }), ({ const Value t186574[] = {z_83033, Value(40.0), Value(57.0)}; call(G.ease_227, undefined, t186574, uint32_t(3)); })}; call(G.mix3_225, undefined, t186571, uint32_t(3)); }); add(t186575, Value((0.2 * num(n3_83038)))); });
}
double cape2_83039 = (less(z_83033, Value(420.0), 1) ? (num(({ const Value t186576[] = {sd_83036, add(k_83035, Value(200.0)), Value((num(X_83032) / ((num(z_83033) * 0.5) + 500.0)))}; call(G.noise_229, undefined, t186576, uint32_t(3)); })) - 0.24) : (-1.0));
return Value(((cape2_83039 > 0.0) ? ({ double t186578 = ((1.0 - std::exp(((-cape2_83039) * 4.4))) * (110.0 + (num(z_83033) * 0.035))); (t186578 * (0.55 + (0.7 * num(({ const Value t186577[] = {sd_83036, add(k_83035, Value(100.0)), X_83032, Value(((num(z_83033) * 0.2) + 200.0))}; call(G.ribs2_3354, undefined, t186577, uint32_t(4)); }))))); }) : (-8.0)));
}
// function 103158
Value w13716(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value K_83185 = c[0]; 
(void)({ const Value t186858 = ({ const Value t186857[] = {get(self, NM(4), SITE(122888))}; call(G.heavenOf_1622, undefined, t186857, uint32_t(1)); }); ({ const Value t186859[] = {K_83185}; invoke(t186858, NM(1215), SITE(122889), t186859, uint32_t(1)); }); });
return Value(1.0);
}
// pines 104296
Value w13791(const Call& c) { Globals& G = *now_; (void)c;     Value sc_83472 = c[0]; Value X_83473 = c[1]; 
if (!equal(get(get(get(sc_83472, NM(4), SITE(123251)), NM(78), SITE(123252)), NM(49), SITE(123253)), TX(74))) {
return Value(0.0);
}
const Value t187283 = listOf(({ const Value t187281 = get(sc_83472, NM(4), SITE(123254)); ({ const Value t187282[] = {X_83473}; invoke(t187281, NM(416), SITE(123255), t187282, uint32_t(1)); }); })); Value a2_83474 = element(t187283, 0.0); Value b_83475 = element(t187283, 1.0); Value t_83476 = element(t187283, 2.0); Value R4_83477 = get(get(sc_83472, NM(78), SITE(123256)), NM(389), SITE(123257));
return ({ const Value t187284[] = {Value((truthy(get(element(R4_83477, a2_83474), NM(1579), SITE(123258))) ? 1.0 : 0.0)), Value((truthy(get(element(R4_83477, b_83475), NM(1579), SITE(123259))) ? 1.0 : 0.0)), t_83476}; call(G.mix3_225, undefined, t187284, uint32_t(3)); });
}
// steep2 104602
Value w13800(const Call& c) { Globals& G = *now_; (void)c;     Value sc_83499 = c[0]; Value X_83500 = c[1]; 
Value id_83501 = get(get(get(sc_83499, NM(4), SITE(123311)), NM(78), SITE(123312)), NM(49), SITE(123313)); Value kind3_83502 = get(({ const Value t187345 = get(sc_83499, NM(4), SITE(123314)); ({ const Value t187346[] = {X_83500}; invoke(t187345, NM(112), SITE(123315), t187346, uint32_t(1)); }); }), NM(114), SITE(123316)); Value q2_83503 = ({ const Value t187352 = ({ Value t187351 = G.LOOKS3_3468; element(t187351, ({ const Value t187350 = ({ Value t187348; t187348 = ({ const Value t187349 = element(G.TYPE_3469, id_83501); if (t187349.none()) goto L187347; element(t187349, kind3_83502); }); L187347: t187348; }); truthy(t187350) ? t187350 : (equal(id_83501, TX(136)) ? TX(193) : element(G.BASE_3470, id_83501)); })); }); truthy(t187352) ? t187352 : get(G.LOOKS3_3468, NM(364), SITE(123317)); });
return q2_83503;
}
// function 105282
Value w13858(const Call& c) { (void)c;   const Value s2_83940 = c.fn->held_()[0];  Value g_83941 = c[0]; 
return Value((less(s2_83940, get(g_83941, NM(77), SITE(123614)), 1) && less(s2_83940, get(g_83941, NM(75), SITE(123615)), 0)));
}
// lamp 106636
Value w13940(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84418 = c[0]; Value d_84419 = c[1]; Value y_84420 = c[2]; Value t188640 = c[3]; if (t188640.undef()) t188640 = Value(object()); Value o_84421 = t188640; 
(void)({ const Value t188641 = get(self, NM(273), SITE(124021)); ({ const Value t188642[] = {({ Obj* t188643 = object(8); t188643->put(NM(108), X_84418); t188643->put(NM(232), d_84419); t188643->put(NM(8), y_84420); t188643->put(NM(152), Value(4.6)); t188643->put(NM(154), listed({Value(1.0), Value(0.95), Value(0.84)})); t188643->put(NM(120), Value(0.85)); t188643->put(NM(1716), Value(4.4)); copyInto(t188643, o_84421); Value{t188643}; })}; invoke(t188641, NM(2), SITE(124022), t188642, uint32_t(1)); }); });
return undefined;
}
// function 106859
Value w13964(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* i_84597 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_84598 = restArgs(c, 0); 
return ({ Arr* t189011 = array(3); t189011->push(i_84597->v); t189011->push(Value((670.0 + (less(get(self, NM(77), SITE(124217)), Value(0.0), 1) ? 1.0 : 0.0)))); spread(t189011, q2_84598); const Value t189011r = call(G.hash_228, undefined, t189011->a, uint32_t(t189011->n)); keep(t189011); t189011r; });
}
// function 109521
Value w14148(const Call& c) { (void)c;   const Value s2_85649 = c.fn->held_()[0];  Value q2_85668 = c[0]; 
return Value((less(s2_85649, add(get(q2_85668, NM(77), SITE(125700)), Value(40.0)), 1) && less(s2_85649, Value((num(get(q2_85668, NM(75), SITE(125701))) - 40.0)), 0)));
}
// function 110535
Value w14389(const Call& c) { (void)c;     Value d_86879 = c[0]; 
return Value(!equal(get(d_86879, NM(277), SITE(126795)), Value(false)));
}
// quad 113825
Value w14553(const Call& c) { (void)c;     Value V4_87528 = c[0]; Value a2_87529 = c[1]; Value b_87530 = c[2]; Value c2_87531 = c[3]; Value d_87532 = c[4]; Value u0_87533 = c[5]; Value v0_87534 = c[6]; Value u1_87535 = c[7]; Value v1_87536 = c[8]; 
return ({ const Value t194802 = V4_87528; ({ Arr* t194803 = array(18); spread(t194803, a2_87529); t194803->push(u0_87533); t194803->push(v1_87536); spread(t194803, b_87530); t194803->push(u1_87535); t194803->push(v1_87536); spread(t194803, c2_87531); t194803->push(u1_87535); t194803->push(v0_87534); spread(t194803, a2_87529); t194803->push(u0_87533); t194803->push(v1_87536); spread(t194803, c2_87531); t194803->push(u1_87535); t194803->push(v0_87534); spread(t194803, d_87532); t194803->push(u0_87533); t194803->push(v0_87534); const Value t194803r = invoke(t194802, NM(2), SITE(127815), t194803->a, uint32_t(t194803->n)); keep(t194803); t194803r; }); });
}
// a2 114420
double f14597(Value q2_87662, Value l_87659, Value X_87656, Value H6_87660) { 
return ({ Value t195142 = ({ const Value t195139 = l_87659; ({ const Value t195140[] = {X_87656, q2_87662}; invoke(t195139, NM(53), SITE(128109), t195140, uint32_t(2)); }); }); Jmin(num(t195142), num(({ Value t195141 = add(H6_87660, Value(5.0)); add(t195141, Value(((num(q2_87662) - 45.0) * 1.05))); }))); });
}
// zOf 114438
Value w14603(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_87672 = c[0]; Value lat2_87673 = c[1]; 
return Value((less(lat2_87673, Value(0.0), 0) ? (30.0 - num(({ const Value t195165[] = {p_87672, lat2_87673}; call(G.bow2_3387, undefined, t195165, uint32_t(2)); }))) : ({ Value t195167 = add(Value(35.6), ({ const Value t195166[] = {p_87672, lat2_87673}; call(G.bow2_3387, undefined, t195166, uint32_t(2)); })); (num(t195167) - num(get(p_87672, NM(1689), SITE(128130)))); })));
}
// wander 114444
Value w14604(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_87674 = c[0]; Value o_87675 = c[1]; 
Value u_87676 = ({ const Value t195168[] = {o_87675, Value(120.0), Value(900.0)}; call(G.ease_227, undefined, t195168, uint32_t(3)); }); Value sd_87677 = get(get(self, NM(4), SITE(128131)), NM(131), SITE(128132));
return Value((less(u_87676, Value(0.0), 1) ? (num(u_87676) * ({ double t195173 = ({ double t195171 = (760.0 * num(({ const Value t195169[] = {sd_87677, Value(625.0), Value((num(o_87675) / 640.0)), Value((num(s2_87674) / 1900.0))}; call(G.noise2_230, undefined, t195169, uint32_t(4)); }))); (t195171 + (330.0 * num(({ const Value t195170[] = {sd_87677, Value(626.0), Value((num(o_87675) / 230.0)), Value((num(s2_87674) / 520.0))}; call(G.noise2_230, undefined, t195170, uint32_t(4)); })))); }); (t195173 + (90.0 * num(({ const Value t195172[] = {sd_87677, Value(627.0), Value((num(o_87675) / 90.0)), Value((num(s2_87674) / 200.0))}; call(G.noise2_230, undefined, t195172, uint32_t(4)); })))); })) : 0.0));
}
// step 116587
Value w14921(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_89557 = c[0]; Value a2_89558 = c[1]; Value dt_89559 = c[2]; 
(void)({ const Value t199080 = self; ({ const Value t199081[] = {get(st4_89557, NM(77), SITE(132079)), a2_89558, dt_89559}; invoke(t199080, NM(1901), SITE(132080), t199081, uint32_t(3)); }); });
Value p_89560 = element(get(self, NM(158), SITE(132081)), 0.0); double far7_89561 = (truthy(p_89560) ? std::fabs(num(({ const Value t199082[] = {Value((num(a2_89558) - num(get(p_89560, NM(120), SITE(132082)))))}; call(G.wrap_3865, undefined, t199082, uint32_t(1)); }))) : 9.0); double room8_89562 = (truthy(p_89560) ? Jmax(0.12, (({ double t199084 = ({ double t199083 = (num(get(p_89560, NM(799), SITE(132083))) / 2.0); (t199083 / num(get(p_89560, NM(298), SITE(132084)))); }); (t199084 - num(get(self, NM(360), SITE(132085)))); }) * 0.7)) : 0.0);
(void)({ const Value t199085 = self; const Value t199087 = get(t199085, NM(1164), SITE(132086)); const Value t199088 = add(t199087, dt_89559); set(t199085, NM(1164), t199088, SITE(132087)); t199088; });
bool jump_89563 = ((({ Value t199089 = get(self, NM(1167), SITE(132088)); !equal(t199089, ({ 0.0; undefined; })); }) && ({ Value t199090 = get(st4_89557, NM(147), SITE(132089)); !equal(t199090, ({ 0.0; undefined; })); })) && ({ double t199094 = std::fabs(({ double t199093 = ({ Value t199091 = get(st4_89557, NM(147), SITE(132090)); (num(t199091) - num(get(self, NM(1167), SITE(132091)))); }); (t199093 - (24.0 * Jround((({ Value t199092 = get(st4_89557, NM(147), SITE(132092)); (num(t199092) - num(get(self, NM(1167), SITE(132093)))); }) / 24.0)))); })); (t199094 > (0.15 + (num(dt_89559) * 0.2))); }));
(void)({ const Value t199095 = get(st4_89557, NM(147), SITE(132094)); set(self, NM(1167), t199095, SITE(132095)); t199095; });
if (jump_89563) {
(void)({ const bool t199096 = true; set(self, NM(3281), Value(t199096), SITE(132096)); t199096; });
}
if (truthy(({ const Value t199097 = get(self, NM(3281), SITE(132097)); !truthy(t199097) ? t199097 : Value(less(get(self, NM(147), SITE(132098)), Value(1.0), 0)); }))) {
(void)({ const double t199098 = Jmin(num(get(self, NM(499), SITE(132099))), 1.0); set(self, NM(499), Value(t199098), SITE(132100)); t199098; });
}
if (less(get(self, NM(147), SITE(132101)), Value(1.0), 0)) {
{
(void)({ const double t199100 = Jmin(1.0, num(({ Value t199099 = get(self, NM(147), SITE(132102)); add(t199099, Value((num(dt_89559) / num(get(self, NM(499), SITE(132103)))))); }))); set(self, NM(147), Value(t199100), SITE(132104)); t199100; });
if (less(get(self, NM(147), SITE(132105)), Value(1.0), 3)) {
{
(void)({ const Value t199101 = listed({element(get(self, NM(158), SITE(132106)), 1.0), null}); set(self, NM(158), t199101, SITE(132107)); t199101; });
}
}
return undefined;
}
}
Value soon2_89564 = ({ const Value t199103 = p_89560; !truthy(t199103) ? t199103 : ({ const Value t199102 = get(self, NM(3281), SITE(132108)); truthy(t199102) ? t199102 : Value((far7_89561 > room8_89562)); }); }); Value late3_89565 = ({ const Value t199109 = ({ const Value t199107 = ({ const Value t199105 = p_89560; !truthy(t199105) ? t199105 : Value(({ Value t199104 = get(st4_89557, NM(147), SITE(132109)); !equal(t199104, ({ 0.0; undefined; })); })); }); !truthy(t199107) ? t199107 : Value(({ Value t199106 = get(self, NM(1166), SITE(132110)); !equal(t199106, ({ 0.0; undefined; })); })); }); !truthy(t199109) ? t199109 : Value((std::fabs((Jmod((({ Value t199108 = get(st4_89557, NM(147), SITE(132111)); (num(t199108) - num(get(self, NM(1166), SITE(132112)))); }) + 36.0), 24.0) - 12.0)) > 0.3)); }); Value swift_89566 = ({ const Value t199115 = ({ const Value t199112 = ({ const Value t199110 = p_89560; !truthy(t199110) ? t199110 : Value(less(get(self, NM(2351), SITE(132113)), Value(4.0), 1)); }); !truthy(t199112) ? t199112 : Value(({ Value t199111 = get(st4_89557, NM(201), SITE(132114)); !equal(t199111, ({ 0.0; undefined; })); })); }); !truthy(t199115) ? t199115 : Value((std::fabs(({ Value t199114 = get(st4_89557, NM(201), SITE(132115)); (num(t199114) - num(({ const Value t199113 = get(self, NM(201), SITE(132116)); !t199113.none() ? t199113 : get(st4_89557, NM(201), SITE(132117)); }))); })) > 0.2)); }); double way3_89567 = std::fabs(({ Value t199117 = get(st4_89557, NM(77), SITE(132118)); (num(t199117) - num(({ const Value t199116 = get(self, NM(77), SITE(132119)); !t199116.none() ? t199116 : get(st4_89557, NM(77), SITE(132120)); }))); })); bool on13_89568 = (({ Value t199118 = get(self, NM(1164), SITE(132121)); less(t199118, Value(G.GO2_3866), 1); }) || ((way3_89567 > G.WAY4_3867) && ({ Value t199119 = get(self, NM(2351), SITE(132122)); less(t199119, Value(G.SOON3_3868), 1); })));
(void)({ const Value t199121 = add(({ const Value t199120 = get(self, NM(2351), SITE(132123)); !t199120.none() ? t199120 : Value(0.0); }), dt_89559); set(self, NM(2351), t199121, SITE(132124)); t199121; });
if (truthy(({ const bool t199126 = !truthy(get(self, NM(2763), SITE(132125))); !t199126 ? Value(t199126) : ({ const Value t199125 = ({ const Value t199124 = ({ const Value t199123 = ({ const bool t199122 = !truthy(p_89560); t199122 ? Value(t199122) : soon2_89564; }); truthy(t199123) ? t199123 : swift_89566; }); truthy(t199124) ? t199124 : late3_89565; }); truthy(t199125) ? t199125 : Value(on13_89568); }); }))) {
{
(void)({ const Value t199127 = get(st4_89557, NM(201), SITE(132126)); set(self, NM(201), t199127, SITE(132127)); t199127; });
(void)({ const Value t199128 = get(st4_89557, NM(147), SITE(132128)); set(self, NM(1166), t199128, SITE(132129)); t199128; });
double pace5_89569 = (way3_89567 / Jmax(0.1, num(get(self, NM(2351), SITE(132130)))));
(void)({ const double t199130 = (truthy(soon2_89564) ? 1.2 : (truthy(late3_89565) ? 2.5 : (truthy(swift_89566) ? 4.0 : ({ double t199129 = (G.SOON3_3868 - 0.5); Jmax(t199129, Jmin(14.0, (G.WAY4_3867 / Jmax(1.0, pace5_89569)))); })))); set(self, NM(499), Value(t199130), SITE(132131)); t199130; });
(void)({ const double t199131 = 0.0; set(self, NM(2351), Value(t199131), SITE(132132)); t199131; });
(void)({ const Value t199132 = get(st4_89557, NM(77), SITE(132133)); set(self, NM(77), t199132, SITE(132134)); t199132; });
(void)({ const double t199137 = ({ const Value t199133 = self; const Value t199135 = get(t199133, NM(140), SITE(132135)); const double t199136 = (num(t199135) + 1.0); set(t199133, NM(140), Value(t199136), SITE(132136)); t199136; }); set(self, NM(2763), Value(t199137), SITE(132137)); t199137; });
(void)({ const bool t199138 = false; set(self, NM(3281), Value(t199138), SITE(132138)); t199138; });
Value k_89570 = ({ const Value t199140 = ({ const bool t199139 = !truthy(p_89560); !t199139 ? Value(t199139) : get(self, NM(1347), SITE(132139)); }); set(self, NM(3291), t199140, SITE(132140)); t199140; });
(void)({ const Value t199141 = self; ({ const Value t199142[] = {made(SHAPE(2095), {get(self, NM(2763), SITE(132141)), a2_89558, (truthy(k_89570) ? Value(double(i32(num(get(self, NM(799), SITE(132142)))) >> (u32(1.0) & 31))) : get(self, NM(799), SITE(132143))), (truthy(k_89570) ? Value(double(i32(num(get(self, NM(215), SITE(132144)))) >> (u32(1.0) & 31))) : get(self, NM(215), SITE(132145))), (truthy(k_89570) ? Value(({ double t199144 = ({ Value t199143 = get(self, NM(298), SITE(132146)); (num(t199143) * double(i32(num(get(self, NM(799), SITE(132147)))) >> (u32(1.0) & 31))); }); (t199144 / num(get(self, NM(799), SITE(132148)))); })) : get(self, NM(298), SITE(132149))), get(self, NM(1299), SITE(132150)), ({ const Value t199150 = ({ Arr* t199145 = array(1); spread(t199145, ({ const Value t199149 = ({ Value t199147; t199147 = ({ const Value t199148 = get(self, NM(3280), SITE(132151)); if (t199148.none()) goto L199146; invoke(t199148, NM(1319), SITE(132152), nullptr, uint32_t(0)); }); L199146: t199147; }); truthy(t199149) ? t199149 : Value(array()); })); Value{t199145}; }); ({ const Value t199151[] = {Value(function(w14922, "", 1, {}, 2))}; invoke(t199150, NM(490), SITE(132153), t199151, uint32_t(1)); }); }), st4_89557})}; invoke(t199141, NM(535), SITE(132154), t199142, uint32_t(1)); }); });
(void)({ const bool t199152 = false; set(self, NM(1299), Value(t199152), SITE(132155)); t199152; });
}
}
return undefined;
}
// up6 116652
double f14929(Value e_89611) { 
return ({ double t199247 = ({ Value t199246 = get(e_89611, NM(642), SITE(132254)); (num(t199246) - num(get(e_89611, NM(13), SITE(132255)))); }); (t199247 / num(get(e_89611, NM(3276), SITE(132256)))); });
}
// gx 116764
Value w14951(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_89686 = c[0]; Value x02_89687 = c[1]; Value x12_89688 = c[2]; Value stops2_89689 = c[3]; 
(void)({ const Value t199381 = self; ({ const Value t199382[] = {element(({ const Value t199383[] = {d_89686}; call(G.path3_3878, undefined, t199383, uint32_t(1)); }), 0.0), ({ const Value t199384 = get(self, NM(154), SITE(132343)); ({ const Value t199385[] = {x02_89687, Value(0.0), x12_89688, Value(0.0)}; invoke(t199384, NM(280), SITE(132344), t199385, uint32_t(4)); }); }), stops2_89689}; invoke(t199381, NM(3303), SITE(132345), t199382, uint32_t(3)); }); });
return undefined;
}
// line5 118270
Value w15006(const Call& c) { (void)c;     Value P15_89910 = c[0]; Value l_89911 = restArgs(c, 1); 
for (Walk t199746(l_89911); t199746.next();) { Value d_89912 = t199746.now();
(void)({ const Value t199747 = P15_89910; ({ const Value t199748[] = {d_89912, Value(0.5), TX(2550), Value(0.75)}; invoke(t199747, NM(1847), SITE(132512), t199748, uint32_t(4)); }); });
}
return undefined;
}
// nose 118532
Value w15026(const Call& c) { Globals& G = *now_; (void)c;     Value P15_89954 = c[0]; 
(void)({ Value t199966 = ({ const Value t199965[] = {listed({Value(46.0), Value(56.0), Value(3.0)}), listed({Value(78.0), Value(58.0), Value(5.0)}), listed({Value(84.6), Value(68.0), Value(7.0)}), listed({Value(50.0), Value(68.0), Value(4.0)})}; call(G.pp_3899, undefined, t199965, uint32_t(4)); }); f4835(P15_89954, t199966, Value(56.0), Value(68.0), Value(58.0), Value(62.0), 4.8, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t199967 = P15_89954; ({ const Value t199968[] = {({ const Value t199969[] = {Value(69.0), Value(63.0), Value(3.8)}; call(G.ov_3901, undefined, t199969, uint32_t(3)); }), Value(0.5), TX(2577), Value(0.7)}; invoke(t199967, NM(1847), SITE(132574), t199968, uint32_t(4)); }); });
(void)({ const Value t199970 = P15_89954; ({ const Value t199971[] = {TX(1905), ({ const Value t199972[] = {listed({Value(79.0), Value(58.4), Value(2.0)}), listed({Value(87.0), Value(61.0), Value(3.0)}), listed({Value(85.0), Value(68.6), Value(3.0)}), listed({Value(80.0), Value(68.0), Value(2.0)})}; call(G.pp_3899, undefined, t199972, uint32_t(4)); })}; invoke(t199970, NM(272), SITE(132575), t199971, uint32_t(2)); }); });
Value d_89955 = ({ const Value t199973[] = {Value(55.0), Value(36.0), Value(67.0), Value(41.0), Value(5.0), Value(0.0), Value(0.9)}; call(G.pan2_3902, undefined, t199973, uint32_t(7)); });
(void)({ const Value t199974[] = {P15_89954, d_89955, Value(55.0), Value(67.0)}; call(G.hole2_3925, undefined, t199974, uint32_t(4)); });
{ double x_89956 = 4.0;
for (; (x_89956 < 38.0); (void)(x_89956 = (x_89956 + 5.0))) {
(void)({ const Value t199976 = P15_89954; ({ const Value t199977[] = {glue({TX(1694), Value(x_89956), TX(8962), Value((x_89956 + 1.2)), TX(8963)}), Value(0.7), TX(2594), Value(0.6)}; invoke(t199976, NM(1847), SITE(132576), t199977, uint32_t(4)); }); });
} }
(void)({ const Value t199978 = P15_89954; ({ const Value t199979[] = {d_89955, Value(1.1), TX(2594), Value(0.85)}; invoke(t199978, NM(198), SITE(132577), t199979, uint32_t(4)); }); });
(void)({ const Value t199980[] = {P15_89954, ({ const Value t199981[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan2_3902, undefined, t199981, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole2_3925, undefined, t199980, uint32_t(4)); });
(void)({ const Value t199982 = P15_89954; ({ const Value t199983[] = {({ const Value t199984[] = {Value(70.0), Value(32.0), Value(6.4), Value(4.2)}; call(G.ov_3901, undefined, t199984, uint32_t(4)); }), TX(1477)}; invoke(t199982, NM(121), SITE(132578), t199983, uint32_t(2)); }); });
(void)f4847(P15_89954, 70.0, 32.0, 3.4);
return undefined;
}
// nose 118796
Value w15049(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90000 = c[0]; 
(void)({ Value t200212 = ({ const Value t200211[] = {listed({Value(44.0), Value(60.0), Value(3.0)}), listed({Value(80.0), Value(61.0), Value(4.0)}), listed({Value(86.0), Value(72.0), Value(6.0)}), listed({Value(47.0), Value(72.0), Value(4.0)})}; call(G.pp_3899, undefined, t200211, uint32_t(4)); }); f4835(P15_90000, t200212, Value(60.0), Value(72.0), Value(58.0), Value(66.0), 4.8, listed({Value(120.0), Value(132.0), Value(138.0)})); });
(void)({ const Value t200213 = P15_90000; ({ const Value t200214[] = {({ const Value t200215[] = {Value(70.0), Value(66.4), Value(4.4)}; call(G.ov_3901, undefined, t200215, uint32_t(3)); }), Value(0.5), TX(2577), Value(0.8)}; invoke(t200213, NM(1847), SITE(132654), t200214, uint32_t(4)); }); });
(void)({ const Value t200216 = P15_90000; ({ const Value t200217[] = {TX(1905), ({ const Value t200218[] = {listed({Value(79.0), Value(61.0), Value(2.0)}), listed({Value(88.0), Value(63.0), Value(3.0)}), listed({Value(86.6), Value(72.0), Value(3.0)}), listed({Value(81.0), Value(72.0), Value(2.0)})}; call(G.pp_3899, undefined, t200218, uint32_t(4)); })}; invoke(t200216, NM(272), SITE(132655), t200217, uint32_t(2)); }); });
Value d_90001 = ({ const Value t200219[] = {Value(58.0), Value(36.0), Value(72.0), Value(41.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3902, undefined, t200219, uint32_t(7)); });
(void)({ const Value t200220[] = {P15_90000, d_90001, Value(58.0), Value(72.0)}; call(G.hole2_3925, undefined, t200220, uint32_t(4)); });
(void)({ const Value t200221[] = {P15_90000, Value(59.0), Value(72.0), Value(5.0), Value(35.0), Value(40.0), TX(2594), Value(0.6)}; call(G.slats_3924, undefined, t200221, uint32_t(8)); });
(void)({ const Value t200222 = P15_90000; ({ const Value t200223[] = {d_90001, Value(1.2), TX(1476), Value(0.8)}; invoke(t200222, NM(198), SITE(132656), t200223, uint32_t(4)); }); });
(void)({ const Value t200224[] = {P15_90000, ({ const Value t200225[] = {Value(26.0), Value(46.0), Value(34.0), Value(50.0), Value(3.0)}; call(G.pan2_3902, undefined, t200225, uint32_t(5)); }), Value(26.0), Value(34.0)}; call(G.hole2_3925, undefined, t200224, uint32_t(4)); });
if (equal(({ const Value t200226 = get(get(P15_90000, NM(137), SITE(132657)), NM(591), SITE(132658)); truthy(t200226) ? t200226 : TX(308); }), TX(308))) {
{
(void)({ const Value t200227 = P15_90000; ({ const Value t200228[] = {({ const Value t200229[] = {Value(50.0), Value(52.0), Value(3.4)}; call(G.ov_3901, undefined, t200229, uint32_t(3)); }), G.RDD_3936}; invoke(t200227, NM(121), SITE(132659), t200228, uint32_t(2)); }); });
(void)({ const Value t200230 = P15_90000; ({ const Value t200231[] = {({ const Value t200232[] = {Value(50.0), Value(52.0), Value(3.4)}; call(G.ov_3901, undefined, t200232, uint32_t(3)); }), Value(0.5), TX(2594), Value(0.9)}; invoke(t200230, NM(1847), SITE(132660), t200231, uint32_t(4)); }); });
}
}
return undefined;
}
// function 121546
Value w15260(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_90500 = c.fn->held_()[0];   
return ({ const Value t203159 = P15_90500; ({ const Value t203160[] = {({ const Value t203161[] = {listed({Value(46.0), Value(230.0)}), listed({Value(80.0), Value(230.0)}), listed({Value(80.0), Value(296.0)}), listed({Value(60.0), Value(296.0)})}; call(G.pp_3899, undefined, t203161, uint32_t(4)); }), listed({Value(160.0), Value(154.0), Value(142.0)}), Value(0.3)}; invoke(t203159, NM(121), SITE(133508), t203160, uint32_t(3)); }); });
}
// nose 122315
Value w15302(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90655 = c[0]; 
(void)({ Value t204208 = listed({Value(98.0), Value(74.0), Value(150.0), Value(44.0), Value(14.0), Value((-2.0)), Value(2.0)}); f4855(P15_90655, t204208, TX(12), made(SHAPE(697), {Value(124.0), Value(32.0), Value(0.8), Value(0.0), Value(2.6)})); });
Value d_90656 = ({ const Value t204209[] = {Value(62.0), Value(86.0), Value(72.0), Value(84.0), Value(4.0), Value((-1.0)), Value((-1.0))}; call(G.pan2_3902, undefined, t204209, uint32_t(7)); });
(void)({ const Value t204210 = P15_90655; ({ const Value t204211[] = {d_90656, listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t204210, NM(196), SITE(133878), t204211, uint32_t(2)); }); });
(void)({ const Value t204212[] = {P15_90655, TX(202), ({ const Value t204213[] = {Value(44.0), Value(63.6), Value(82.0), Value(69.6), Value(3.0)}; call(G.bx_3900, undefined, t204213, uint32_t(5)); })}; call(G.strip2_4017, undefined, t204212, uint32_t(3)); });
(void)({ const Value t204214[] = {P15_90655, TX(1905), ({ const Value t204215[] = {Value(83.0), Value(72.0), Value(90.0), Value(76.0), Value(1.6)}; call(G.bx_3900, undefined, t204215, uint32_t(5)); })}; call(G.strip2_4017, undefined, t204214, uint32_t(3)); });
(void)({ const Value t204216[] = {P15_90655, Value(25.0), Value(48.0), TX(2577), Value(90.0), Value(80.0), Value(1.0)}; call(G.bump2_7049, undefined, t204216, uint32_t(7)); });
(void)({ const Value t204217 = P15_90655; ({ const Value t204218[] = {({ const Value t204219[] = {Value((-14.0)), Value(52.0), Value(14.0), Value(56.0), Value(2.0)}; call(G.bx_3900, undefined, t204219, uint32_t(5)); }), TX(2607)}; invoke(t204217, NM(196), SITE(133879), t204218, uint32_t(2)); }); });
(void)({ const Value t204220 = P15_90655; ({ const Value t204221[] = {({ const Value t204222[] = {Value(0.0), Value(67.0), Value(4.0)}; call(G.ov_3901, undefined, t204222, uint32_t(3)); }), TX(2555)}; invoke(t204220, NM(196), SITE(133880), t204221, uint32_t(2)); }); });
(void)({ const Value t204223 = P15_90655; ({ const Value t204224[] = {({ const Value t204225[] = {Value(0.0), Value(67.0), Value(2.4)}; call(G.ov_3901, undefined, t204225, uint32_t(3)); }), listed({Value(70.0), Value(110.0), Value(120.0)})}; invoke(t204223, NM(196), SITE(133881), t204224, uint32_t(2)); }); });
return undefined;
}
// back 122454
Value w15316(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90676 = c[0]; 
(void)({ const Value t204336[] = {P15_90676, ({ const Value t204337[] = {Value(106.0), Value(54.0), Value(138.0), Value(38.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan2_3902, undefined, t204337, uint32_t(7)); }), Value(106.0), Value(140.0), Value(2.2)}; call(G.one6_3943, undefined, t204336, uint32_t(5)); });
(void)({ const Value t204338[] = {P15_90676, ({ const Value t204339[] = {Value(106.0), Value(54.0), Value(138.0), Value(38.0), Value(12.0)}; call(G.pan2_3902, undefined, t204339, uint32_t(5)); }), Value(function(w15317, "", 0, {P15_90676}, 2))}; call(G.inside10_3907, undefined, t204338, uint32_t(3)); });
(void)({ const Value t204340 = P15_90676; ({ const Value t204341[] = {({ const Value t204342[] = {Value(70.0), Value(70.0), Value(86.0), Value(68.0), Value(6.0)}; call(G.pan2_3902, undefined, t204342, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t204340, NM(196), SITE(133915), t204341, uint32_t(2)); }); });
for (Walk t204343(listed({Value(26.0)})); t204343.next();) { Value x_90677 = t204343.now();
{
(void)({ const Value t204344 = P15_90676; ({ const Value t204345[] = {({ const Value t204346[] = {x_90677, Value(78.0), Value(16.0), Value(6.0)}; call(G.ov_3901, undefined, t204346, uint32_t(4)); }), listed({Value(44.0), Value(50.0), Value(54.0)})}; invoke(t204344, NM(121), SITE(133916), t204345, uint32_t(2)); }); });
(void)({ const Value t204347 = P15_90676; ({ const Value t204348[] = {({ const Value t204349[] = {x_90677, Value(78.0), Value(12.0), Value(4.0)}; call(G.ov_3901, undefined, t204349, uint32_t(4)); }), listed({Value(120.0), Value(178.0), Value(204.0)}), Value(0.7)}; invoke(t204347, NM(121), SITE(133917), t204348, uint32_t(3)); }); });
}
}
(void)({ const Value t204350[] = {P15_90676, TX(46), ({ const Value t204351[] = {Value(52.0), Value(75.0), Value(86.0), Value(81.0), Value(3.0)}; call(G.bx_3900, undefined, t204351, uint32_t(5)); })}; call(G.strip2_4017, undefined, t204350, uint32_t(3)); });
(void)({ const Value t204352[] = {P15_90676, TX(1905), ({ const Value t204353[] = {Value(80.0), Value(66.0), Value(90.0), Value(70.0), Value(1.6)}; call(G.bx_3900, undefined, t204353, uint32_t(5)); })}; call(G.strip2_4017, undefined, t204352, uint32_t(3)); });
(void)({ const Value t204354 = P15_90676; ({ const Value t204355[] = {TX(1475), ({ const Value t204356[] = {Value((-12.0)), Value(92.0), Value(12.0), Value(94.6), Value(1.0)}; call(G.bx_3900, undefined, t204356, uint32_t(5)); })}; invoke(t204354, NM(272), SITE(133918), t204355, uint32_t(2)); }); });
return undefined;
}
// lid 122689
Value w15335(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90729 = c[0]; 
(void)f4888(P15_90729);
(void)({ const Value t204569 = P15_90729; ({ const Value t204570[] = {({ const Value t204571[] = {Value((-132.0)), Value(126.0), Value(132.0), Value(148.0)}; call(G.bx_3900, undefined, t204571, uint32_t(4)); }), TX(2607), Value(0.9)}; invoke(t204569, NM(196), SITE(133983), t204570, uint32_t(3)); }); });
return undefined;
}
// function 125268
Value w15459(const Call& c) { (void)c;     const Value t209455 = listOf(c[0]); Value x_91379 = element(t209455, 0.0); Value y_91380 = element(t209455, 1.0); Value c2_91381 = element(t209455, 2.0); 
return listed({Value((-num(x_91379))), y_91380, c2_91381});
}
// dash 126301
Value w15515(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91682 = c[0]; 
(void)({ const Value t211618 = P15_91682; ({ const Value t211619[] = {({ const Value t211620[] = {Value(24.0), Value(23.0), Value(23.0), Value(7.4), Value(2.0)}; call(G.box6_4059, undefined, t211620, uint32_t(5)); }), TX(1477)}; invoke(t211618, NM(196), SITE(136373), t211619, uint32_t(2)); }); });
(void)({ const Value t211621 = P15_91682; ({ const Value t211622[] = {({ const Value t211623[] = {Value(25.2), Value(24.2), Value(20.6), Value(5.0), Value(1.2)}; call(G.box6_4059, undefined, t211623, uint32_t(5)); }), Value(24.0), Value(29.4), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t211621, NM(251), SITE(136374), t211622, uint32_t(4)); }); });
(void)({ const Value t211624 = P15_91682; ({ const Value t211625[] = {({ const Value t211626[] = {Value(34.0), Value(30.0), Value(3.0), Value(20.0)}; call(G.box6_4059, undefined, t211626, uint32_t(4)); }), TX(1477)}; invoke(t211624, NM(196), SITE(136375), t211625, uint32_t(2)); }); });
Value d_91683 = ({ const Value t211627[] = {TX(10577)}; call(G.shut_4056, undefined, t211627, uint32_t(1)); });
(void)({ const Value t211628 = P15_91682; ({ const Value t211629[] = {d_91683, listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t211628, NM(196), SITE(136376), t211629, uint32_t(2)); }); });
(void)({ const Value t211630 = P15_91682; ({ const Value t211631[] = {d_91683, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(72.0), Value(77.0), Value(81.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.9)})})}; invoke(t211630, NM(251), SITE(136377), t211631, uint32_t(4)); }); });
(void)({ const Value t211632 = P15_91682; ({ const Value t211633[] = {({ const Value t211634[] = {TX(10578)}; call(G.shut_4056, undefined, t211634, uint32_t(1)); }), Value((-32.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(26.0), Value(28.0), Value(30.0)})})})}; invoke(t211632, NM(251), SITE(136378), t211633, uint32_t(4)); }); });
(void)({ const Value t211635 = P15_91682; ({ const Value t211636[] = {({ const Value t211637[] = {TX(10579)}; call(G.run4_4057, undefined, t211637, uint32_t(1)); }), Value(0.8), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.9)}; invoke(t211635, NM(198), SITE(136379), t211636, uint32_t(4)); }); });
(void)({ const Value t211638 = P15_91682; ({ const Value t211639[] = {({ const Value t211640[] = {TX(10580)}; call(G.run4_4057, undefined, t211640, uint32_t(1)); }), Value(0.8), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.9)}; invoke(t211638, NM(198), SITE(136380), t211639, uint32_t(4)); }); });
(void)({ const Value t211641 = P15_91682; ({ const Value t211642[] = {({ const Value t211643[] = {TX(10581)}; call(G.shut_4056, undefined, t211643, uint32_t(1)); }), Value((-44.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(0.8), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(20.0), Value(22.0), Value(24.0)})})})}; invoke(t211641, NM(251), SITE(136381), t211642, uint32_t(4)); }); });
(void)({ const Value t211644 = P15_91682; ({ const Value t211645[] = {({ const Value t211646[] = {TX(10582)}; call(G.shut_4056, undefined, t211646, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t211644, NM(196), SITE(136382), t211645, uint32_t(2)); }); });
(void)({ const Value t211647 = P15_91682; ({ const Value t211648[] = {({ const Value t211649[] = {TX(10583)}; call(G.run4_4057, undefined, t211649, uint32_t(1)); }), Value(0.4), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t211647, NM(198), SITE(136383), t211648, uint32_t(4)); }); });
(void)({ const Value t211650 = P15_91682; ({ const Value t211651[] = {({ const Value t211652[] = {TX(10584)}; call(G.shut_4056, undefined, t211652, uint32_t(1)); }), Value((-56.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(31.0), Value(33.0)})}), listed({Value(1.0), listed({Value(56.0), Value(60.0), Value(64.0)})})})}; invoke(t211650, NM(251), SITE(136384), t211651, uint32_t(4)); }); });
(void)({ const Value t211653[] = {P15_91682, Value(34.0), Value((-31.4)), Value(10.6), Value(7.0), Value(5.0), Value(4.0)}; call(G.vent3_4067, undefined, t211653, uint32_t(7)); });
(void)({ const Value t211654[] = {P15_91682, Value(46.0), Value((-31.8)), Value(10.6), Value(7.0), Value(5.0), Value(4.0)}; call(G.vent3_4067, undefined, t211654, uint32_t(7)); });
for (Walk t211655(listed({Value(39.0), Value(51.4)})); t211655.next();) { Value x_91684 = t211655.now();
{
(void)({ const Value t211656 = P15_91682; ({ const Value t211657[] = {({ const Value t211658[] = {x_91684, Value((-37.2)), Value(3.6)}; call(G.ov2_4058, undefined, t211658, uint32_t(3)); }), TX(1477)}; invoke(t211656, NM(196), SITE(136385), t211657, uint32_t(2)); }); });
(void)({ const Value t211659 = P15_91682; ({ const Value t211660[] = {({ const Value t211661[] = {x_91684, Value((-37.2)), Value(3.6)}; call(G.ov2_4058, undefined, t211661, uint32_t(3)); }), Value(0.4), TX(2577), Value(0.7)}; invoke(t211659, NM(198), SITE(136386), t211660, uint32_t(4)); }); });
(void)({ const Value t211662 = P15_91682; ({ const Value t211663[] = {glue({TX(1694), Value((num(x_91684) - 2.0)), TX(10585)}), Value(1.3), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(1.0)}; invoke(t211662, NM(198), SITE(136387), t211663, uint32_t(4)); }); });
}
}
(void)({ const Value t211664 = P15_91682; ({ const Value t211665[] = {({ const Value t211666[] = {Value(34.0), Value((-46.4)), Value(22.8), Value(4.4), Value(0.5)}; call(G.box6_4059, undefined, t211666, uint32_t(5)); }), TX(1477)}; invoke(t211664, NM(196), SITE(136388), t211665, uint32_t(2)); }); });
for (Walk t211667(listed({Value(37.0), Value(42.4), Value(47.8), Value(53.2)})); t211667.next();) { Value x_91685 = t211667.now();
(void)({ const Value t211668 = P15_91682; ({ const Value t211669[] = {({ const Value t211670[] = {x_91685, Value((-44.2)), Value(1.5)}; call(G.ov2_4058, undefined, t211670, uint32_t(3)); }), listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t211668, NM(196), SITE(136389), t211669, uint32_t(2)); }); });
}
(void)({ const Value t211671 = P15_91682; ({ const Value t211672[] = {({ const Value t211673[] = {Value(34.0), Value((-54.0)), Value(22.8), Value(6.0), Value(0.5)}; call(G.box6_4059, undefined, t211673, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t211671, NM(196), SITE(136390), t211672, uint32_t(2)); }); });
(void)({ const Value t211674[] = {P15_91682, Value((-45.0)), Value((-33.0)), Value(11.0), Value(8.0), Value(5.0), Value(4.0)}; call(G.vent3_4067, undefined, t211674, uint32_t(7)); });
return undefined;
}
// draw 126632
Value w15529(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91729 = c[0]; 
Value c2_91730 = listed({Value(58.0), Value(62.0), Value(66.0)});
(void)({ const Value t212325[] = {P15_91729, Value(5.0), Value(25.0)}; call(G.stalks_4068, undefined, t212325, uint32_t(3)); });
Value h4_91731 = ({ const Value t212326[] = {TX(10722)}; call(G.half2_4054, undefined, t212326, uint32_t(1)); });
(void)({ const Value t212327 = P15_91729; ({ const Value t212328[] = {h4_91731, Value((-17.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(53.0)})}), listed({Value(0.6), c2_91730}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t212327, NM(251), SITE(136604), t212328, uint32_t(4)); }); });
(void)({ const Value t212329 = P15_91729; ({ const Value t212330[] = {({ const Value t212331[] = {TX(10723)}; call(G.run4_4057, undefined, t212331, uint32_t(1)); }), Value(0.4), TX(1477), Value(0.5)}; invoke(t212329, NM(1847), SITE(136605), t212330, uint32_t(4)); }); });
(void)({ const Value t212332 = P15_91729; ({ const Value t212333[] = {({ const Value t212334[] = {TX(10724)}; call(G.arch2_4055, undefined, t212334, uint32_t(1)); }), Value(0.3), TX(1477), Value(0.4)}; invoke(t212332, NM(198), SITE(136606), t212333, uint32_t(4)); }); });
(void)({ const Value t212335[] = {P15_91729, Value(18.8), Value(3.2), c2_91730}; call(G.rim2_4065, undefined, t212335, uint32_t(4)); });
(void)({ const Value t212336 = P15_91729; ({ const Value t212337[] = {({ const Value t212338[] = {Value(0.0), Value((-0.4)), Value(4.8)}; call(G.ov2_4058, undefined, t212338, uint32_t(3)); }), Value(0.4), TX(1477), Value(0.7)}; invoke(t212336, NM(198), SITE(136607), t212337, uint32_t(4)); }); });
(void)({ const Value t212339 = P15_91729; ({ const Value t212340[] = {({ const Value t212341[] = {Value(0.0), Value((-0.4)), Value(4.6)}; call(G.ov2_4058, undefined, t212341, uint32_t(3)); }), Value((-5.0)), Value(4.4), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(61.0)})}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)})})})}; invoke(t212339, NM(251), SITE(136608), t212340, uint32_t(4)); }); });
return undefined;
}
// bonnet 127589
Value w15560(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91897 = c[0]; 
Value f3_91898 = ({ const Value t214184[] = {TX(11045)}; call(G.half2_4054, undefined, t214184, uint32_t(1)); });
(void)({ const Value t214185 = P15_91897; ({ const Value t214186[] = {f3_91898, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t214185, NM(196), SITE(137219), t214186, uint32_t(2)); }); });
(void)({ const Value t214187 = P15_91897; ({ const Value t214188[] = {f3_91898, Value((-30.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.16)})})}; invoke(t214187, NM(251), SITE(137220), t214188, uint32_t(4)); }); });
(void)({ const Value t214189 = P15_91897; ({ const Value t214190[] = {({ const Value t214191[] = {TX(11046)}; call(G.arch2_4055, undefined, t214191, uint32_t(1)); }), Value(1.0), TX(1499), Value(1.0)}; invoke(t214189, NM(198), SITE(137221), t214190, uint32_t(4)); }); });
(void)({ const Value t214192 = P15_91897; ({ const Value t214193[] = {({ const Value t214194[] = {TX(11047)}; call(G.arch2_4055, undefined, t214194, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.7)}; invoke(t214192, NM(198), SITE(137222), t214193, uint32_t(4)); }); });
return undefined;
}
// dash 128658
Value w15611(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92168 = c[0]; 
(void)({ const Value t215910 = P15_92168; ({ const Value t215911[] = {TX(11426), listed({Value(62.0), Value(64.0), Value(65.0)})}; invoke(t215910, NM(196), SITE(137910), t215911, uint32_t(2)); }); });
(void)({ const Value t215912 = P15_92168; ({ const Value t215913[] = {TX(11427), Value((-28.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(122.0), Value(124.0), Value(125.0)}), Value(0.7)})})}; invoke(t215912, NM(251), SITE(137911), t215913, uint32_t(4)); }); });
(void)({ const Value t215914 = P15_92168; ({ const Value t215915[] = {TX(11428), TX(1477)}; invoke(t215914, NM(196), SITE(137912), t215915, uint32_t(2)); }); });
(void)({ const Value t215916 = P15_92168; ({ const Value t215917[] = {TX(11429), Value(0.6), listed({Value(104.0), Value(106.0), Value(107.0)}), Value(0.7)}; invoke(t215916, NM(198), SITE(137913), t215917, uint32_t(4)); }); });
(void)({ const Value t215918[] = {P15_92168, Value(31.0), Value((-28.0)), Value(11.0), Value(7.6), Value(4.0)}; call(G.slats2_4134, undefined, t215918, uint32_t(6)); });
Value M7_92169 = TX(11430);
(void)({ const Value t215919 = P15_92168; ({ const Value t215920[] = {M7_92169, listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t215919, NM(196), SITE(137914), t215920, uint32_t(2)); }); });
(void)({ const Value t215921 = P15_92168; ({ const Value t215922[] = {M7_92169, Value((-51.0)), Value((-22.0)), listed({listed({Value(0.0), TX(1477), Value(0.35)}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(133.0)}), Value(0.5)})})}; invoke(t215921, NM(251), SITE(137915), t215922, uint32_t(4)); }); });
(void)({ const Value t215923 = P15_92168; ({ const Value t215924[] = {M7_92169, Value(0.4), TX(1477), Value(0.7)}; invoke(t215923, NM(198), SITE(137916), t215924, uint32_t(4)); }); });
(void)({ const Value t215925[] = {P15_92168, Value((-49.4)), Value((-26.4)), Value(11.4), Value(5.6), Value(4.0)}; call(G.slats2_4134, undefined, t215925, uint32_t(6)); });
(void)({ const Value t215926[] = {P15_92168, Value((-36.4)), Value((-26.4)), Value(11.4), Value(5.6), Value(4.0)}; call(G.slats2_4134, undefined, t215926, uint32_t(6)); });
(void)({ const Value t215927 = P15_92168; ({ const Value t215928[] = {({ const Value t215929[] = {Value((-42.9)), Value((-26.4)), Value(1.4), Value(5.4), Value(0.4)}; call(G.box7_4108, undefined, t215929, uint32_t(5)); }), TX(1477), Value(0.7)}; invoke(t215927, NM(196), SITE(137917), t215928, uint32_t(3)); }); });
(void)({ const Value t215930 = P15_92168; ({ const Value t215931[] = {({ const Value t215932[] = {Value((-42.0)), Value((-34.4)), Value(22.0), Value(5.6), Value(0.5)}; call(G.box7_4108, undefined, t215932, uint32_t(5)); }), TX(1477)}; invoke(t215930, NM(196), SITE(137918), t215931, uint32_t(2)); }); });
(void)({ const Value t215933 = P15_92168; ({ const Value t215934[] = {({ const Value t215935[] = {Value((-42.0)), Value((-33.6)), Value(10.0), Value(2.2), Value(0.3)}; call(G.box7_4108, undefined, t215935, uint32_t(5)); }), listed({Value(82.0), Value(116.0), Value(98.0)})}; invoke(t215933, NM(196), SITE(137919), t215934, uint32_t(2)); }); });
(void)({ const Value t215936 = P15_92168; ({ const Value t215937[] = {({ const Value t215938[] = {Value((-42.0)), Value((-41.4)), Value(22.0), Value(6.4), Value(0.5)}; call(G.box7_4108, undefined, t215938, uint32_t(5)); }), TX(1477)}; invoke(t215936, NM(196), SITE(137920), t215937, uint32_t(2)); }); });
(void)({ const Value t215939 = P15_92168; ({ const Value t215940[] = {TX(11431), Value(0.5), TX(2577), Value(0.8)}; invoke(t215939, NM(198), SITE(137921), t215940, uint32_t(4)); }); });
(void)({ const Value t215941 = P15_92168; ({ const Value t215942[] = {({ const Value t215943[] = {Value((-27.4)), Value((-25.6)), Value(1.4)}; call(G.ell_4107, undefined, t215943, uint32_t(3)); }), TX(45)}; invoke(t215941, NM(196), SITE(137922), t215942, uint32_t(2)); }); });
for (Walk t215944(listed({Value((-31.0)), Value((-37.0)), Value((-43.0))})); t215944.next();) { Value y_92170 = t215944.now();
{
(void)({ const Value t215945 = P15_92168; ({ const Value t215946[] = {({ const Value t215947[] = {Value((-27.6)), y_92170, Value(2.2)}; call(G.ell_4107, undefined, t215947, uint32_t(3)); }), TX(1477)}; invoke(t215945, NM(196), SITE(137923), t215946, uint32_t(2)); }); });
(void)({ const Value t215948 = P15_92168; ({ const Value t215949[] = {({ const Value t215950[] = {Value((-27.6)), y_92170, Value(2.2)}; call(G.ell_4107, undefined, t215950, uint32_t(3)); }), Value(0.4), TX(2577), Value(0.9)}; invoke(t215948, NM(198), SITE(137924), t215949, uint32_t(4)); }); });
(void)({ const Value t215951 = P15_92168; ({ const Value t215952[] = {glue({TX(11432), y_92170, TX(11433)}), Value(0.5), TX(1628), Value(0.9)}; invoke(t215951, NM(198), SITE(137925), t215952, uint32_t(4)); }); });
}
}
(void)({ const Value t215953[] = {P15_92168, Value((-73.0)), Value((-27.6)), Value(9.0), Value(6.0), Value(4.0)}; call(G.slats2_4134, undefined, t215953, uint32_t(6)); });
(void)({ const Value t215954 = P15_92168; ({ const Value t215955[] = {TX(11434), Value(0.5), TX(1477), Value(0.6)}; invoke(t215954, NM(198), SITE(137926), t215955, uint32_t(4)); }); });
(void)({ const Value t215956 = P15_92168; ({ const Value t215957[] = {TX(11435), TX(1477), Value(0.6)}; invoke(t215956, NM(196), SITE(137927), t215957, uint32_t(3)); }); });
(void)({ const Value t215958[] = {P15_92168, Value((-51.0)), Value(20.0)}; call(G.mirror7_4113, undefined, t215958, uint32_t(3)); });
return undefined;
}
// el 129226
Value w15640(const Call& c) { (void)c;     Value x_92339 = c[0]; Value y_92340 = c[1]; Value a2_92341 = c[2]; Value t216892 = c[3]; if (t216892.undef()) t216892 = a2_92341; Value b_92342 = t216892; 
return glue({TX(1694), Value((num(x_92339) - num(a2_92341))), TX(1), y_92340, TX(8935), a2_92341, TX(1), b_92342, TX(2639), Value((2.0 * num(a2_92341))), TX(8936), a2_92341, TX(1), b_92342, TX(2639), Value(((-2.0) * num(a2_92341))), TX(8937)});
}
// vent5 129270
Value w15649(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92386 = c[0]; Value x_92387 = c[1]; Value y_92388 = c[2]; Value w_92389 = c[3]; Value h4_92390 = c[4]; Value t216975 = c[5]; if (t216975.undef()) t216975 = Value(4.0); Value n3_92391 = t216975; Value t216976 = c[6]; if (t216976.undef()) t216976 = Value(0.0); Value up6_92392 = t216976; 
(void)({ const Value t216977 = P15_92386; ({ const Value t216978[] = {({ const Value t216979[] = {x_92387, y_92388, w_92389, h4_92390, Value(0.8)}; call(G.rr_4139, undefined, t216979, uint32_t(5)); }), TX(1477)}; invoke(t216977, NM(196), SITE(138340), t216978, uint32_t(2)); }); });
{ double i_92393 = 1.0;
for (; less(Value(i_92393), n3_92391, 2); (i_92393 = (i_92393 + 1.0))) {
(void)({ const Value t216981 = P15_92386; ({ const Value t216982[] = {glue({TX(1694), add(x_92387, Value(0.9)), TX(1), add(y_92388, Value(({ double t216983 = (num(h4_92390) * i_92393); (t216983 / num(add(n3_92391, Value(1.0)))); }))), TX(2547), Value((num(add(x_92387, w_92389)) - 0.9)), TX(1), add(y_92388, Value(({ double t216984 = (num(h4_92390) * i_92393); (t216984 / num(add(n3_92391, Value(1.0)))); })))}), Value(((num(h4_92390) / num(add(n3_92391, Value(1.0)))) * 0.34)), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t216981, NM(198), SITE(138341), t216982, uint32_t(4)); }); });
} }
if (truthy(up6_92392)) {
(void)({ const Value t216985 = P15_92386; ({ const Value t216986[] = {glue({TX(1694), add(x_92387, Value((num(w_92389) / 2.0))), TX(1), add(y_92388, Value(0.5)), TX(2547), add(x_92387, Value((num(w_92389) / 2.0))), TX(1), Value((num(add(y_92388, h4_92390)) - 0.5))}), Value(0.6), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(1.0)}; invoke(t216985, NM(198), SITE(138342), t216986, uint32_t(4)); }); });
}
(void)({ const Value t216987 = P15_92386; ({ const Value t216988[] = {({ const Value t216989[] = {x_92387, y_92388, w_92389, h4_92390, Value(0.8)}; call(G.rr_4139, undefined, t216989, uint32_t(5)); }), Value(0.45), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.7)}; invoke(t216987, NM(198), SITE(138343), t216988, uint32_t(4)); }); });
return undefined;
}
// draw 134676
Value w15869(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93834 = c[0]; Value L3_93835 = c[1]; Value X_93836 = c[2]; 
const Value t226748 = listOf(({ const Value t226747[] = {P15_93834, L3_93835, X_93836, made(SHAPE(2135), {Value(0.52), Value(0.46), Value(20.0), Value(12.0), Value(6.0)})}; call(G.gap2_4228, undefined, t226747, uint32_t(4)); })); Value x_93837 = element(t226748, 0.0); Value y_93838 = element(t226748, 1.0);
(void)({ const Value t226749[] = {P15_93834, ({ const Value t226750[] = {Value((num(x_93837) * 0.74)), Value(0.0), Value((num(x_93837) * 0.3)), y_93838}; call(G.between4_4239, undefined, t226750, uint32_t(4)); }), Value(0.0), y_93838, Value(0.1)}; call(G.raise_4231, undefined, t226749, uint32_t(5)); });
(void)({ const Value t226751[] = {P15_93834, ({ const Value t226752[] = {Value((num(x_93837) * 0.74)), Value(0.0), Value((num(x_93837) * 0.3)), y_93838}; call(G.two7_4237, undefined, t226752, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_4230, undefined, t226751, uint32_t(4)); });
(void)({ const Value t226753[] = {P15_93834, ({ const Value t226754[] = {Value((num(x_93837) * 1.34)), Value(0.0), Value((num(x_93837) * 1.22)), Value((num(y_93838) - 8.0)), Value(3.0)}; call(G.two7_4237, undefined, t226754, uint32_t(5)); }), Value(0.4), Value(1.4)}; call(G.fold_4230, undefined, t226753, uint32_t(4)); });
(void)({ const Value t226755[] = {P15_93834, Value((num(x_93837) * 1.62)), Value((num(x_93837) * 1.6)), Value(0.0), add(L3_93835, Value(20.0)), Value(2.6), Value(28.0), made(SHAPE(2131), {Value(3.0)})}; call(G.wing2_4226, undefined, t226755, uint32_t(8)); });
(void)({ const Value t226756 = P15_93834; ({ const Value t226757[] = {glue({TX(1694), ({ const Value t226758[] = {Value((num(x_93837) * 0.3))}; call(G.N5_4224, undefined, t226758, uint32_t(1)); }), TX(1), ({ const Value t226759[] = {add(y_93838, Value(11.0))}; call(G.N5_4224, undefined, t226759, uint32_t(1)); }), TX(2547), ({ const Value t226760[] = {Value((num(x_93837) * 0.92))}; call(G.N5_4224, undefined, t226760, uint32_t(1)); }), TX(1), ({ const Value t226761[] = {add(y_93838, Value(5.0))}; call(G.N5_4224, undefined, t226761, uint32_t(1)); }), TX(2547), ({ const Value t226762[] = {Value((num(x_93837) * 0.86))}; call(G.N5_4224, undefined, t226762, uint32_t(1)); }), TX(1), ({ const Value t226763[] = {add(y_93838, Value(9.0))}; call(G.N5_4224, undefined, t226763, uint32_t(1)); }), TX(2547), ({ const Value t226764[] = {Value((num(x_93837) * 0.34))}; call(G.N5_4224, undefined, t226764, uint32_t(1)); }), TX(1), ({ const Value t226765[] = {add(y_93838, Value(15.0))}; call(G.N5_4224, undefined, t226765, uint32_t(1)); }), TX(2548)}), TX(1477), Value(0.9)}; invoke(t226756, NM(121), SITE(141976), t226757, uint32_t(3)); }); });
return undefined;
}
// function 135226
Value w15950(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_94201 = c.fn->held_()[0];  Value a2_94204 = c[0]; Value p_94205 = c[1]; 
return ({ const Value t227589[] = {a2_94204, p_94205, Value((1.0 / num(m3_94201)))}; call(G.add9_4247, undefined, t227589, uint32_t(3)); });
}
// stopWay 136015
Value w16047(const Call& c) { (void)c;     Value d_94555 = c[0]; Value chute2_94556 = c[1]; Value t228426 = c[2]; if (t228426.undef()) t228426 = Value(1.0); Value more7_94557 = t228426; Value t228427 = c[3]; if (t228427.undef()) t228427 = Value(1.0); Value hold4_94558 = t228427; 
double v0_94559 = (num(get(d_94555, NM(1915), SITE(142927))) / 3.6); double way3_94560 = (Jmax(5.0, (less(more7_94557, Value(1.03), 1) ? ({ double t228428 = ((num(get(d_94555, NM(1916), SITE(142928))) * num(more7_94557)) - (0.45 * v0_94559)); (t228428 * (0.8 + (0.2 * num(more7_94557)))); }) : (({ double t228429 = (num(get(d_94555, NM(1916), SITE(142929))) - 10.0); (t228429 - ((truthy(chute2_94556) ? 1.2 : 0.4) * v0_94559)); }) / 1.2))) / Jmin(1.0, num(hold4_94558)));
return Value(function(w16048, "", 1, {Value(way3_94560), chute2_94556, Value(v0_94559)}, 2));
}
// function 136497
Value w16115(const Call& c) { (void)c;   const Value m3_94927 = c.fn->held_()[0];  Value k_94931 = c[0]; 
return ({ Value t229181 = ({ Value t229180 = ({ Value t229179 = element(m3_94927, k_94931); add(t229179, element(m3_94927, add(Value(4.0), k_94931))); }); add(t229180, element(m3_94927, add(Value(8.0), k_94931))); }); add(t229181, element(m3_94927, add(Value(12.0), k_94931))); });
}
// constructor 137647
Value w16177(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t230347 = Value(array()); set(self, NM(198), t230347, SITE(144504)); t230347; });
(void)({ const Value t230348 = null; set(self, NM(872), t230348, SITE(144505)); t230348; });
(void)({ const double t230349 = 0.0; set(self, NM(553), Value(t230349), SITE(144506)); t230349; });
(void)({ const double t230350 = 0.0; set(self, NM(634), Value(t230350), SITE(144507)); t230350; });
(void)({ const Value t230351 = null; set(self, NM(182), t230351, SITE(144508)); t230351; });
(void)({ const double t230352 = 0.0; set(self, NM(137), Value(t230352), SITE(144509)); t230352; });
(void)({ const double t230353 = 0.0; set(self, NM(551), Value(t230353), SITE(144510)); t230353; });
(void)({ const double t230354 = 0.0; set(self, NM(109), Value(t230354), SITE(144511)); t230354; });
(void)({ const double t230355 = 0.0; set(self, NM(2806), Value(t230355), SITE(144512)); t230355; });
(void)({ const double t230357 = ({ const double t230356 = 0.0; set(self, NM(3368), Value(t230356), SITE(144513)); t230356; }); set(self, NM(3369), Value(t230357), SITE(144514)); t230357; });
return self;
}
// function 137885
Value w16202(const Call& c) { (void)c;     Box* s2_95561 = box(c[0]); 
return Value(function(w16203, "", 0, {Value(reinterpret_cast<uint64_t>(s2_95561), 0)}, 2));
}
// h4 138011
double f16215(double q3_95669, Box* i_95658, Value seed2_95652) { 
double s2_95670 = (std::sin(({ double t231124 = ((num(add(i_95658->v, Value(1.0))) * 12.99) + (q3_95669 * 78.23)); (t231124 + (num(seed2_95652) * 3.7)); })) * 43758.5);
return (s2_95670 - std::floor(s2_95670));
}
// lay2 138142
Value w16227(const Call& c) { Globals& G = *now_; (void)c;     Value R4_95717 = c[0]; Value a2_95718 = c[1]; Value d_95719 = c[2]; 
double i_95720 = 0.0;
while ((({ double t231226 = i_95720; (t231226 < (num(lengthOf(G.AT2_4382, SITE(145303))) - 2.0)); }) && less(({ Value t231227 = G.AT2_4382; element(t231227, (i_95720 + 1.0)); }), d_95719, 0))) {
(i_95720 = (i_95720 + 1.0));
}
Value u_95721 = ({ const Value t231228[] = {Value(({ double t231233 = (num(d_95719) - num(({ Value t231229 = G.AT2_4382; element(t231229, i_95720); }))); (t231233 / ({ Value t231232 = ({ Value t231230 = G.AT2_4382; element(t231230, (i_95720 + 1.0)); }); (num(t231232) - num(({ Value t231231 = G.AT2_4382; element(t231231, i_95720); }))); })); }))}; call(G.clamp4_224, undefined, t231228, uint32_t(1)); });
return ({ const Value t231234[] = {element(a2_95718, i_95720), element(a2_95718, (i_95720 + 1.0)), u_95721}; call(G.mix3_225, undefined, t231234, uint32_t(3)); });
}
// function 138757
Value w16274(const Call& c) { (void)c;     Value a2_96000 = c[0]; Value b_96001 = c[1]; 
return Value(({ Value t232399 = get(b_96001, NM(77), SITE(146333)); (num(t232399) - num(get(a2_96000, NM(77), SITE(146334)))); }));
}
// function 139041
Value w16310(const Call& c) { (void)c;     Value i_96090 = c[0]; 
return ({ Value t232559; t232559 = ({ const Value t232560 = i_96090; if (t232560.none()) goto L232558; get(t232560, NM(462), SITE(146465)); }); L232558: t232559; });
}
// function 139088
Value w16313(const Call& c) { (void)c;   const Value v_96097 = c.fn->held_()[0];  Value q2_96113 = c[0]; 
return ({ const Value t232658 = ({ const Value t232656 = ({ const Value t232654 = get(q2_96113, NM(137), SITE(146553)); !truthy(t232654) ? t232654 : Value(less(get(q2_96113, NM(232), SITE(146554)), Value(90.0), 0)); }); !truthy(t232656) ? t232656 : Value(less(({ const Value t232655 = get(get(q2_96113, NM(137), SITE(146555)), NM(139), SITE(146556)); !t232655.none() ? t232655 : Value(1.0); }), Value(0.0), 1)); }); !truthy(t232658) ? t232658 : Value((std::fabs((num(({ const Value t232657 = get(get(q2_96113, NM(137), SITE(146557)), NM(182), SITE(146558)); truthy(t232657) ? t232657 : Value(0.0); })) - num(v_96097))) < (std::fabs(num(v_96097)) * 0.28))); });
}
// under_ 139222
Value w16322(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_96220 = c[0]; 
Value d_96221 = ({ const Value t232860 = self; Value t232859 = get(t232860, NM(2254), SITE(146765)); if (!truthy(t232859)) { t232859 = ({ Arr* t232861 = array(2); spread(t232861, G.LAMPS_290); t232861->push(Value(0.0)); Value{t232861}; }); set(t232860, NM(2254), t232859, SITE(146766)); } t232859; }); Value t_96222 = ({ const Value t232864 = get(self, NM(340), SITE(146767)); !truthy(t232864) ? t232864 : get(({ const Value t232862 = get(self, NM(4), SITE(146768)); ({ const Value t232863[] = {s2_96220}; invoke(t232862, NM(112), SITE(146769), t232863, uint32_t(1)); }); }), NM(900), SITE(146770)); }); Value m3_96223 = ({ const Value t232866 = t_96222; !truthy(t232866) ? t232866 : ({ const Value t232865[] = {self}; call(G.gl2_4410, undefined, t232865, uint32_t(1)); }); });
if (truthy(m3_96223)) {
{
{ double i_96224 = 0.0;
for (; (i_96224 < 3.0); (i_96224 = (i_96224 + 1.0))) {
(void)({ double t232873 = i_96224; ({ const Value t232872 = ({ const Value t232868[] = {({ Value t232871 = ({ Value t232870 = ({ Value t232869 = element(m3_96223, i_96224); add(t232869, element(m3_96223, (4.0 + i_96224))); }); add(t232870, element(m3_96223, (8.0 + i_96224))); }); add(t232871, element(m3_96223, (12.0 + i_96224))); })}; call(G.clamp4_224, undefined, t232868, uint32_t(1)); }); put(d_96221, Value(t232873), t232872); t232872; }); });
} }
(void)({ const double t232877 = ({ Value t232876 = ({ const Value t232874[] = {Value((num(s2_96220) - num(get(t_96222, NM(77), SITE(146771))))), Value((-1.0)), Value(15.0)}; call(G.ease_227, undefined, t232874, uint32_t(3)); }); (num(t232876) * (1.0 - num(({ const Value t232875[] = {Value((num(s2_96220) - num(get(t_96222, NM(75), SITE(146772))))), Value((-15.0)), Value(1.0)}; call(G.ease_227, undefined, t232875, uint32_t(3)); })))); }); put(d_96221, Value(3.0), Value(t232877)); t232877; });
}
} else {
{
{ double i_96225 = 0.0;
for (; (i_96225 < 3.0); (i_96225 = (i_96225 + 1.0))) {
(void)({ double t232881 = i_96225; ({ const Value t232880 = ({ Value t232879 = G.LAMPS_290; element(t232879, i_96225); }); put(d_96221, Value(t232881), t232880); t232880; }); });
} }
(void)({ const double t232882 = f25(get(self, NM(4), SITE(146773)), s2_96220); put(d_96221, Value(3.0), Value(t232882)); t232882; });
}
}
if (truthy(({ Value t232884; t232884 = ({ const Value t232885 = get(get(self, NM(4), SITE(146774)), NM(1789), SITE(146775)); if (t232885.none()) goto L232883; get(t232885, NM(264), SITE(146776)); }); L232883: t232884; }))) {
{
{ double i_96226 = 0.0;
for (; (i_96226 < 3.0); (i_96226 = (i_96226 + 1.0))) {
(void)({ double t232889 = i_96226; ({ const Value t232888 = ({ Value t232887 = G.LEVEL7_4408; element(t232887, i_96226); }); put(d_96221, Value(t232889), t232888); t232888; }); });
} }
(void)({ const double t232890 = 1.0; put(d_96221, Value(3.0), Value(t232890)); t232890; });
}
}
return element(d_96221, 3.0);
}
// door 141029
Value w16475(const Call& c) { (void)c;     Value D10_96892 = c[0]; 
(void)({ const Value t235386 = D10_96892; ({ const Value t235387[] = {TX(13658), Value(0.4), TX(1477), Value(0.8)}; invoke(t235386, NM(198), SITE(148123), t235387, uint32_t(4)); }); });
{ double b_96893 = 4.0;
for (; (b_96893 < 60.0); (void)(b_96893 = (b_96893 + 6.0))) {
(void)({ const Value t235389 = D10_96892; ({ const Value t235390[] = {({ const Value t235391 = D10_96892; ({ const Value t235392[] = {Value(b_96893), Value(1.7), Value(0.5)}; invoke(t235391, NM(15), SITE(148124), t235392, uint32_t(3)); }); }), listed({Value(128.0), Value(134.0), Value(138.0)})}; invoke(t235389, NM(196), SITE(148125), t235390, uint32_t(2)); }); });
} }
(void)({ const Value t235393 = D10_96892; ({ const Value t235394[] = {({ const Value t235395 = D10_96892; ({ const Value t235396[] = {Value(8.0), Value(12.0), Value(40.0), Value(30.0), Value(3.0)}; invoke(t235395, NM(107), SITE(148126), t235396, uint32_t(5)); }); }), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t235393, NM(196), SITE(148127), t235394, uint32_t(2)); }); });
(void)({ const Value t235397 = D10_96892; ({ const Value t235398[] = {({ const Value t235399 = D10_96892; ({ const Value t235400[] = {Value(8.0), Value(12.0), Value(40.0), Value(30.0), Value(3.0)}; invoke(t235399, NM(107), SITE(148128), t235400, uint32_t(5)); }); }), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; invoke(t235397, NM(47), SITE(148129), t235398, uint32_t(4)); }); });
(void)({ const Value t235401 = D10_96892; ({ const Value t235402[] = {({ const Value t235403 = D10_96892; ({ const Value t235404[] = {Value(44.0), Value(9.0), Value(54.0), Value(12.0), Value(1.0)}; invoke(t235403, NM(107), SITE(148130), t235404, uint32_t(5)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t235401, NM(196), SITE(148131), t235402, uint32_t(2)); }); });
(void)({ const Value t235405 = D10_96892; ({ const Value t235406[] = {TX(13818), Value(1.1), listed({Value(180.0), Value(28.0), Value(30.0)}), Value(0.9), Value(2.0)}; invoke(t235405, NM(198), SITE(148132), t235406, uint32_t(5)); }); });
(void)({ const Value t235407 = D10_96892; ({ const Value t235408[] = {TX(13817), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t235407, NM(47), SITE(148133), t235408, uint32_t(4)); }); });
return undefined;
}
// tone 141288
Value w16508(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_96987 = c[0]; 
return Value(function(w16509, "", 1, {L3_96987}, 2));
}
// crossed 142272
Value w16596(const Call& c) { Globals& G = *now_; (void)c;     Value o_97419 = c[0]; Value u_97420 = c[1]; 
(void)({ const Value t236652[] = {o_97419, Value(G.STAND2_4527), Value((-3.0)), Value(8.0), TX(997), TX(997)}; call(G.pose2_4543, undefined, t236652, uint32_t(6)); });
(void)({ const Value t236653 = o_97419; const Value t236654 = Value(2.0); const Value t236655 = element(t236653, t236654); const Value t236656 = add(t236655, Value(({ double t236657 = (std::sin((num(u_97420) * 3.0)) * 2.0); (t236657 * G.D6_4501); }))); put(t236653, t236654, t236656); t236656; });
return undefined;
}
// beckon 142384
Value w16614(const Call& c) { Globals& G = *now_; (void)c;     Value o_97468 = c[0]; Value u_97469 = c[1]; 
(void)({ const Value t236780[] = {o_97468, Value(G.STAND2_4527), Value(0.0), Value(0.0), TX(1015), TX(1015)}; call(G.pose2_4543, undefined, t236780, uint32_t(6)); });
double s2_97470 = std::sin(((num(u_97469) * G.TAU63_4500) * 0.9));
(void)({ const Value t236781 = o_97468; const Value t236782 = Value(10.0); const Value t236783 = element(t236781, t236782); const double t236784 = (num(t236783) - (0.16 + (0.16 * s2_97470))); put(t236781, t236782, Value(t236784)); t236784; });
(void)({ const Value t236785 = o_97468; const Value t236786 = Value(12.0); const Value t236787 = element(t236785, t236786); const double t236788 = (num(t236787) - (0.16 + (0.16 * s2_97470))); put(t236785, t236786, Value(t236788)); t236788; });
(void)({ const Value t236789 = o_97468; const Value t236790 = Value(9.0); const Value t236791 = element(t236789, t236790); const Value t236792 = add(t236791, Value(0.1)); put(t236789, t236790, t236792); t236792; });
(void)({ const Value t236793 = o_97468; const Value t236794 = Value(11.0); const Value t236795 = element(t236793, t236794); const Value t236796 = add(t236795, Value(0.1)); put(t236793, t236794, t236796); t236796; });
return undefined;
}
// exhale 143100
Value w16653(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_97628 = c[0]; Value life_97629 = c[1]; Value size2_97630 = c[2]; Value t237321 = c[3]; if (t237321.undef()) t237321 = Value(1.0); Value push_97631 = t237321; 
if (truthy(get(self, NM(1225), SITE(149677)))) {
{
double f3_97636 = (1.0 - num(({ const Value t237322[] = {Value(((num(({ const Value t237323 = get(self, NM(2191), SITE(149678)); truthy(t237323) ? t237323 : Value(0.0); })) - 0.5) / 1.8))}; call(G.clamp19_4505, undefined, t237322, uint32_t(1)); })));
if (((f3_97636 <= 0.0) || less(call(G.rnd2_3733, undefined, nullptr, uint32_t(0)), Value(f3_97636), 1))) {
return undefined;
}
(void)(life_97629 = Value((num(life_97629) * (0.3 + (0.25 * f3_97636)))));
(void)(size2_97630 = Value((num(size2_97630) * (0.5 + (0.25 * f3_97636)))));
(void)(push_97631 = Value(1.6));
}
}
Value g_97632 = get(self, NM(3211), SITE(149679)); Value x_97633 = get(self, NM(237), SITE(149680)); bool up6_97634 = equal(get(self, NM(56), SITE(149681)), TX(1339)); Value n3_97635 = lengthOf(get(g_97632, NM(1768), SITE(149682)), SITE(149683));
{ double i_97637 = (less(n3_97635, Value(2.0), 1) ? double(i32((num(call(G.rnd2_3733, undefined, nullptr, uint32_t(0))) * num(n3_97635))) | i32(0.0)) : 0.0); double k_97638 = 0.0;
for (; (k_97638 < Jmin(num(n3_97635), 2.0)); (k_97638 = (k_97638 + 1.0)), (void)(i_97637 = Jmod((i_97637 + 1.0), num(n3_97635)))) {
{
Value q2_97639 = ({ Value t237325 = get(g_97632, NM(1768), SITE(149684)); element(t237325, i_97637); });
(void)({ const Value t237326 = self; ({ const Value t237327[] = {get(q2_97639, NM(7), SITE(149685)), get(q2_97639, NM(8), SITE(149686))}; invoke(t237326, NM(956), SITE(149687), t237327, uint32_t(2)); }); });
(void)({ const Value t237328 = self; ({ const Value t237329[] = {type_97628, add(x_97633, get(self, NM(1861), SITE(149688))), get(self, NM(3463), SITE(149689)), Value(({ Value t237332 = get(self, NM(182), SITE(149690)); (num(t237332) - ({ Value t237331 = (up6_97634 ? Value(0.3) : ({ const Value t237330[] = {Value(0.6), Value(1.6)}; call(G.between3_3735, undefined, t237330, uint32_t(2)); })); (num(t237331) * num(push_97631)); })); })), (up6_97634 ? Value(({ Value t237334 = ({ const Value t237333[] = {Value(1.2), Value(2.4)}; call(G.between3_3735, undefined, t237333, uint32_t(2)); }); (num(t237334) * num(push_97631)); })) : ({ const Value t237335[] = {Value(0.0), Value(0.35)}; call(G.between3_3735, undefined, t237335, uint32_t(2)); })), Value(({ Value t237337 = life_97629; (num(t237337) * num(({ const Value t237336[] = {Value(0.8), Value(1.2)}; call(G.between3_3735, undefined, t237336, uint32_t(2)); }))); })), size2_97630}; invoke(t237328, NM(822), SITE(149691), t237329, uint32_t(7)); }); });
}
} }
return undefined;
}
// car 144007
Value w16708(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98088 = c[0]; Value v_98089 = c[1]; Value look7_98090 = c[2]; 
if (!truthy(get(self, NM(3211), SITE(150996)))) {
return undefined;
}
Value g_98091 = get(self, NM(3211), SITE(150997)); Value k_98092 = get(v_98089, NM(158), SITE(150998)); Value p_98093 = get(self, NM(2455), SITE(150999)); Value c2_98094 = get(self, NM(2037), SITE(151000)); bool on13_98095 = less(get(self, NM(438), SITE(151001)), Value(0.0), 1); Value ox_98096 = ({ const Value t239010 = v_98089; ({ const Value t239011[] = {get(self, NM(237), SITE(151002))}; invoke(t239010, NM(108), SITE(151003), t239011, uint32_t(1)); }); }); Value y_98097 = get(v_98089, NM(8), SITE(151004)); Value t_98098 = get(self, NM(966), SITE(151005)); Value o_98099 = get(self, NM(2354), SITE(151006));
(void)({ const Value t239012 = x_98088; invoke(t239012, NM(31), SITE(151007), nullptr, uint32_t(0)); });
if (on13_98095) {
{
if (less(get(p_98093, NM(1116), SITE(151008)), Value(0.002), 1)) {
(void)f16709(Value(0.0), Value((-num(get(p_98093, NM(1116), SITE(151009))))), x_98088, ox_98096, k_98092, y_98097);
}
if (less(get(p_98093, NM(675), SITE(151010)), Value(0.002), 1)) {
(void)({ Value t239014 = ({ Value t239013 = get(g_98091, NM(376), SITE(151011)); add(t239013, Value((num(get(g_98091, NM(3215), SITE(151012))) * 0.3))); }); f16709(t239014, get(p_98093, NM(675), SITE(151013)), x_98088, ox_98096, k_98092, y_98097); });
}
if (truthy(({ const Value t239015 = get(self, NM(2150), SITE(151014)); !truthy(t239015) ? t239015 : get(get(self, NM(2150), SITE(151015)), NM(665), SITE(151016)); }))) {
(void)({ Value t239016 = get(g_98091, NM(376), SITE(151017)); f16709(t239016, Value((num(get(get(self, NM(2150), SITE(151018)), NM(665), SITE(151019))) * 0.13)), x_98088, ox_98096, k_98092, y_98097); });
}
if (truthy(({ const Value t239017 = c2_98094; !truthy(t239017) ? t239017 : get(c2_98094, NM(2946), SITE(151020)); }))) {
{
(void)({ const Value t239018 = x_98088; ({ const Value t239019[] = {Value(0.0), y_98097}; invoke(t239018, NM(195), SITE(151021), t239019, uint32_t(2)); }); });
(void)({ const Value t239020 = x_98088; ({ const Value t239021[] = {Value(1.0), ({ const Value t239022[] = {Value(1.0), Value(0.42), get(c2_98094, NM(2946), SITE(151022))}; call(G.mix13_4506, undefined, t239022, uint32_t(3)); })}; invoke(t239020, NM(170), SITE(151023), t239021, uint32_t(2)); }); });
(void)({ const Value t239023 = x_98088; ({ const Value t239024[] = {Value(0.0), Value((-num(y_98097)))}; invoke(t239023, NM(195), SITE(151024), t239024, uint32_t(2)); }); });
}
}
}
}
double small11_98101 = ((((std::fabs(num(get(p_98093, NM(2269), SITE(151027)))) * num(k_98092)) < 0.35) && (std::fabs(num(get(p_98093, NM(2269), SITE(151028)))) > 0.0001)) ? (Jsign(num(get(p_98093, NM(2269), SITE(151025)))) * 0.35) : ((num(get(p_98093, NM(2269), SITE(151026))) * num(k_98092)) * 0.5)); double dy_98102 = (on13_98095 ? ((num(({ Value t239027 = ({ Value t239025 = get(p_98093, NM(3474), SITE(151029)); add(t239025, get(p_98093, NM(846), SITE(151030))); }); add(t239027, ({ const Value t239026 = get(self, NM(3541), SITE(151031)); truthy(t239026) ? t239026 : Value(0.0); })); })) * num(k_98092)) + small11_98101) : 0.0);
(void)({ const double t239029 = (truthy(get(self, NM(2126), SITE(151037))) ? (truthy(get(get(self, NM(2126), SITE(151035)), NM(53), SITE(151036))) ? (num(lengthOf(get(({ Value t239028 = G.ART_1497; element(t239028, get(self, NM(135), SITE(151032))); }), NM(610), SITE(151033)), SITE(151034))) - 1.0) : 0.0) : (-1.0)); set(o_98099, NM(667), Value(t239029), SITE(151038)); t239029; });
(void)({ const double t239031 = (truthy(({ const Value t239030 = get(self, NM(2126), SITE(151040)); !truthy(t239030) ? t239030 : Value(on13_98095); })) ? (num(get(p_98093, NM(3475), SITE(151039))) * 0.5) : 0.0); set(o_98099, NM(1146), Value(t239031), SITE(151041)); t239031; });
(void)({ const Value t239037 = (!on13_98095 ? Value(0.0) : (truthy(c2_98094) ? Value((num(get(p_98093, NM(184), SITE(151042))) * 0.5)) : ({ Value t239036 = ({ Value t239033 = get(p_98093, NM(184), SITE(151043)); add(t239033, Value(({ Value t239032 = get(p_98093, NM(2269), SITE(151044)); (num(t239032) / num(get(self, NM(1147), SITE(151045)))); }))); }); add(t239036, Value((truthy(get(self, NM(2126), SITE(151050))) ? ({ double t239035 = ({ double t239034 = (truthy(get(get(self, NM(2126), SITE(151046)), NM(53), SITE(151047))) ? (-1.0) : 1.0); (t239034 * num(get(p_98093, NM(3475), SITE(151048)))); }); (t239035 / num(get(self, NM(1147), SITE(151049)))); }) : 0.0))); }))); set(o_98099, NM(184), t239037, SITE(151051)); t239037; });
(void)({ const Value t239038 = get(p_98093, NM(553), SITE(151052)); set(o_98099, NM(553), t239038, SITE(151053)); t239038; });
(void)({ const Value t239039 = get(p_98093, NM(488), SITE(151054)); set(o_98099, NM(1152), t239039, SITE(151055)); t239039; });
(void)({ const Value t239040 = get(self, NM(1151), SITE(151056)); set(o_98099, NM(1151), t239040, SITE(151057)); t239040; });
if (less(get(self, NM(1151), SITE(151058)), Value(0.0), 1)) {
(void)({ const Value t239041 = o_98099; const Value t239043 = get(t239041, NM(184), SITE(151059)); const double t239044 = (num(t239043) - 0.055); set(t239041, NM(184), Value(t239044), SITE(151060)); t239044; });
}
(void)({ const Value t239045 = get(p_98093, NM(1131), SITE(151061)); set(o_98099, NM(1131), t239045, SITE(151062)); t239045; });
if ((((!truthy(get(self, NM(3542), SITE(151063))) || ({ Value t239046 = element(get(self, NM(3542), SITE(151064)), 0.0); !equal(t239046, get(self, NM(135), SITE(151065))); })) || ({ Value t239047 = element(get(self, NM(3542), SITE(151066)), 1.0); !equal(t239047, get(self, NM(1654), SITE(151067))); })) || ({ Value t239048 = element(get(self, NM(3542), SITE(151068)), 3.0); !equal(t239048, Value(!!truthy(get(self, NM(577), SITE(151069))))); }))) {
(void)({ const Value t239051 = listed({get(self, NM(135), SITE(151070)), get(self, NM(1654), SITE(151071)), ({ const Value t239049[] = {get(self, NM(135), SITE(151072)), get(self, NM(1654), SITE(151073)), ({ const Value t239050 = get(self, NM(895), SITE(151074)); !truthy(t239050) ? t239050 : Value(!truthy(get(self, NM(577), SITE(151075)))); })}; call(G.racer_1518, undefined, t239049, uint32_t(3)); }), Value(!!truthy(get(self, NM(577), SITE(151076))))}); set(self, NM(3542), t239051, SITE(151077)); t239051; });
}
(void)({ const Value t239052 = (truthy(get(self, NM(3536), SITE(151079))) ? G.DRIVES_1519 : element(get(self, NM(3542), SITE(151078)), 2.0)); set(o_98099, NM(936), t239052, SITE(151080)); t239052; });
(void)({ const bool t239053 = less(get(t_98098, NM(564), SITE(151081)), Value(0.05), 1); set(o_98099, NM(564), Value(t239053), SITE(151082)); t239053; });
if (equal(get(self, NM(56), SITE(151083)), TX(134))) {
{
(void)({ const Value t239054 = get(p_98093, NM(954), SITE(151084)); set(o_98099, NM(954), t239054, SITE(151085)); t239054; });
(void)({ const Value t239057 = (truthy(c2_98094) ? Value(0.0) : ({ const Value t239055[] = {Value(((num(({ const Value t239056 = get(t_98098, NM(0), SITE(151086)); truthy(t239056) ? t239056 : Value(0.0); })) / 700.0) - 0.3))}; call(G.clamp19_4505, undefined, t239055, uint32_t(1)); })); set(o_98099, NM(559), t239057, SITE(151087)); t239057; });
(void)({ const Value t239058 = get(self, NM(1031), SITE(151088)); set(o_98099, NM(1031), t239058, SITE(151089)); t239058; });
}
}
(void)({ const Value t239060 = ({ const Value t239059[] = {get(self, NM(936), SITE(151090))}; call(G.worn_1450, undefined, t239059, uint32_t(1)); }); set(o_98099, NM(282), t239060, SITE(151091)); t239060; });
(void)({ const Value t239061 = null; set(o_98099, NM(299), t239061, SITE(151092)); t239061; });
if (truthy(look7_98090)) {
(void)({ const Value t239062 = global(NM(50), SITE(151093)); ({ const Value t239063[] = {o_98099, look7_98090}; invoke(t239062, NM(443), SITE(151094), t239063, uint32_t(2)); }); });
}
if (({ Value t239064 = get(o_98099, NM(476), SITE(151095)); !equal(t239064, ({ 0.0; undefined; })); })) {
{
Value w_98105 = ({ const Value t239065 = get(o_98099, NM(1156), SITE(151096)); truthy(t239065) ? t239065 : Value(0.0); });
(void)({ const Value t239066 = (truthy(get(self, NM(1901), SITE(151098))) ? w_98105 : get(o_98099, NM(476), SITE(151097))); set(o_98099, NM(1155), t239066, SITE(151099)); t239066; });
if (equal(get(self, NM(1901), SITE(151100)), Value(1.0))) {
(void)({ const Value t239067 = get(o_98099, NM(476), SITE(151101)); set(o_98099, NM(1156), t239067, SITE(151102)); t239067; });
}
}
}
(void)({ const Value t239068 = get(get(o_98099, NM(282), SITE(151103)), NM(154), SITE(151104)); set(self, NM(1654), t239068, SITE(151105)); t239068; });
(void)({ const Value t239071 = (truthy(get(o_98099, NM(299), SITE(151111))) ? ({ const Value t239069 = o_98099; ({ const Value t239070[] = {get(get(o_98099, NM(282), SITE(151106)), NM(154), SITE(151107))}; invoke(t239069, NM(299), SITE(151108), t239070, uint32_t(1)); }); }) : get(get(o_98099, NM(282), SITE(151109)), NM(154), SITE(151110))); set(self, NM(1049), t239071, SITE(151112)); t239071; });
(void)({ const Value t239072 = get(o_98099, NM(299), SITE(151113)); set(self, NM(299), t239072, SITE(151114)); t239072; });
(void)({ const Value t239074 = ({ const Value t239073 = look7_98090; !truthy(t239073) ? t239073 : get(look7_98090, NM(48), SITE(151115)); }); set(self, NM(2596), t239074, SITE(151116)); t239074; });
(void)({ const Value t239078 = (truthy(({ const Value t239077 = ({ const bool t239076 = on13_98095; !t239076 ? Value(t239076) : get(self, NM(2910), SITE(151118)); }); !truthy(t239077) ? t239077 : Value(equal(get(self, NM(2340), SITE(151119)), TX(1405))); })) ? ({ const Value t239075 = self; invoke(t239075, NM(1133), SITE(151117), nullptr, uint32_t(0)); }) : null); set(o_98099, NM(1133), t239078, SITE(151120)); t239078; });
if (truthy(({ const Value t239080 = ({ const bool t239079 = on13_98095; !t239079 ? Value(t239079) : get(self, NM(2910), SITE(151121)); }); !truthy(t239080) ? t239080 : Value(equal(get(self, NM(2340), SITE(151122)), TX(1386))); }))) {
(void)({ const Value t239081 = self; ({ const Value t239082[] = {x_98088, ox_98096, Value((num(y_98097) - dy_98102)), k_98092}; invoke(t239081, NM(1027), SITE(151123), t239082, uint32_t(4)); }); });
}
if (truthy(get(self, NM(273), SITE(151124)))) {
{
Value q2_98106 = get(self, NM(273), SITE(151125));
(void)({ const bool t239083 = less(get(q2_98106, NM(564), SITE(151126)), Value(0.05), 1); set(o_98099, NM(564), Value(t239083), SITE(151127)); t239083; });
(void)({ const bool t239084 = (less(get(q2_98106, NM(468), SITE(151128)), Value(0.05), 1) || less(get(q2_98106, NM(444), SITE(151129)), Value(0.05), 1)); set(o_98099, NM(72), Value(t239084), SITE(151130)); t239084; });
(void)({ const bool t239090 = !!truthy(({ const Value t239089 = ({ const Value t239088 = ({ const Value t239087 = ({ const Value t239086 = ({ const bool t239085 = on13_98095; !t239085 ? Value(t239085) : get(self, NM(2910), SITE(151131)); }); !truthy(t239086) ? t239086 : Value(!truthy(get(self, NM(2340), SITE(151132)))); }); !truthy(t239087) ? t239087 : Value(less(get(get(self, NM(2910), SITE(151133)), NM(147), SITE(151134)), Value(0.3), 1)); }); !truthy(t239088) ? t239088 : Value(less(get(get(self, NM(2910), SITE(151135)), NM(147), SITE(151136)), Value(2.1), 0)); }); !truthy(t239089) ? t239089 : Value((Jmod((num(get(get(self, NM(2910), SITE(151137)), NM(147), SITE(151138))) - 0.3), 0.6) < 0.3)); })); set(o_98099, NM(601), Value(t239090), SITE(151139)); t239090; });
if (truthy(get(o_98099, NM(601), SITE(151140)))) {
(void)({ const bool t239091 = true; set(o_98099, NM(72), Value(t239091), SITE(151141)); t239091; });
}
}
}
if (((((!truthy(c2_98094) || less(get(c2_98094, NM(196), SITE(151142)), Value(0.02), 0)) || equal(get(self, NM(56), SITE(151143)), TX(1279))) || equal(get(self, NM(56), SITE(151144)), TX(134))) || equal(get(self, NM(56), SITE(151145)), TX(3931)))) {
{
if (truthy(({ Value t239092 = G.OUT2_1769; element(t239092, get(self, NM(936), SITE(151146))); }))) {
(void)({ const Value t239093 = self; ({ const Value t239094[] = {x_98088, ox_98096, Value((num(y_98097) - dy_98102)), k_98092, o_98099, look7_98090}; invoke(t239093, NM(3543), SITE(151147), t239094, uint32_t(6)); }); });
}
(void)({ Value t239095 = get(self, NM(135), SITE(151148)); f1685(x_98088, t239095, ox_98096, Value((num(y_98097) - dy_98102)), k_98092, o_98099); });
}
} else {
(void)({ const Value t239096 = self; ({ const Value t239097[] = {x_98088, ox_98096, y_98097, k_98092, c2_98094, o_98099}; invoke(t239096, NM(1466), SITE(151149), t239097, uint32_t(6)); }); });
}
(void)({ const Value t239098 = x_98088; invoke(t239098, NM(38), SITE(151150), nullptr, uint32_t(0)); });
if (on13_98095) {
{
(void)({ const Value t239099 = x_98088; invoke(t239099, NM(31), SITE(151151), nullptr, uint32_t(0)); });
(void)({ const Value t239100 = self; ({ const Value t239101[] = {x_98088, v_98089, ox_98096, y_98097, k_98092}; invoke(t239100, NM(3544), SITE(151152), t239101, uint32_t(5)); }); });
(void)({ const Value t239102 = x_98088; invoke(t239102, NM(38), SITE(151153), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// tree 146319
Value w16886(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99349 = c[0]; Value l_99350 = c[1]; Value r_99351 = c[2]; Value y_99352 = c[3]; Value H6_99353 = c[4]; Value t_99354 = c[5]; Value rival_99355 = c[6]; Value pos_99356 = c[7]; Value w_99357 = c[8]; Value h4_99358 = c[9]; 
if (truthy(({ const Value t242532 = get(self, NM(1500), SITE(154387)); !truthy(t242532) ? t242532 : ({ const Value t242530 = get(get(global(NM(5), SITE(154388)), NM(6), SITE(154389)), NM(18), SITE(154390)); ({ const Value t242531[] = {TX(4865)}; invoke(t242530, NM(2393), SITE(154391), t242531, uint32_t(1)); }); }); }))) {
(void)(H6_99353 = Value(({ Value t242537 = H6_99353; Value t242538 = (truthy(({ const bool t242534 = less(w_99357, h4_99358, 1); t242534 ? Value(t242534) : get(({ const Value t242533 = self; invoke(t242533, NM(283), SITE(154392), nullptr, uint32_t(0)); }), NM(2027), SITE(154393)); })) ? H6_99353 : Value(136.0)); Jmin(Jmin(num(t242537), num(t242538)), Jmax(88.0, ((num(({ const Value t242535 = get(self, NM(1500), SITE(154394)); ({ const Value t242536[] = {Value((num(r_99351) - (num(H6_99353) * 0.37))), r_99351}; invoke(t242535, NM(2336), SITE(154395), t242536, uint32_t(2)); }); })) - num(y_99352)) - 5.0))); })));
}
{
Value o_99363 = get(({ const Value t242539 = self; invoke(t242539, NM(283), SITE(154396), nullptr, uint32_t(0)); }), NM(499), SITE(154397));
if (less(o_99363, Value(0.0), 1)) {
(void)(H6_99353 = Value(({ Value t242540 = H6_99353; Jmin(num(t242540), Jmax(88.0, ((num(o_99363) - num(y_99352)) - 8.0))); })));
}
}
(void)({ const Value t242541 = listed({Value((num(r_99351) - (num(H6_99353) * 0.37))), y_99352, r_99351, add(y_99352, H6_99353)}); set(self, NM(2348), t242541, SITE(154398)); t242541; });
double W9_99359 = Jround((num(H6_99353) * 0.37)); bool up6_99360 = (equal(get(t_99354, NM(1799), SITE(154399)), Value(0.0)) && ({ Value t242542 = get(t_99354, NM(2443), SITE(154400)); !equal(t242542, ({ 0.0; undefined; })); })); double L3_99361 = ({ double t242550 = (num(r_99351) - W9_99359); Value t242551 = H6_99353; f4384(x_99349, t242550, y_99352, t242551, made(SHAPE(2304), {({ const Value t242543[] = {pos_99356, get(t_99354, NM(1799), SITE(154401)), get(t_99354, NM(1797), SITE(154402))}; call(G.beams2_3718, undefined, t242543, uint32_t(3)); }), (truthy(rival_99355) ? ({ const Value t242544[] = {get(rival_99355, NM(1798), SITE(154403)), get(t_99354, NM(1799), SITE(154404))}; call(G.beams2_3718, undefined, t242544, uint32_t(2)); }) : null), ({ const Value t242545 = get(t_99354, NM(276), SITE(154405)); truthy(t242545) ? t242545 : Value(0.0); }), get(self, NM(1781), SITE(154406)), Value((up6_99360 && !truthy(({ const bool t242549 = (equal(get(self, NM(1478), SITE(154407)), Value(2.0)) && !truthy(get(({ const Value t242546 = self; invoke(t242546, NM(283), SITE(154408), nullptr, uint32_t(0)); }), NM(314), SITE(154409)))); !t242549 ? Value(t242549) : ({ const Value t242547 = get(get(global(NM(5), SITE(154410)), NM(6), SITE(154411)), NM(18), SITE(154412)); ({ const Value t242548[] = {TX(4865)}; invoke(t242547, NM(2393), SITE(154413), t242548, uint32_t(1)); }); }); }))))})); });
(void)({ L3_99361; undefined; });
double slim4_99362 = (truthy(({ const bool t242553 = !truthy(get(({ const Value t242552 = self; invoke(t242552, NM(283), SITE(154414), nullptr, uint32_t(0)); }), NM(314), SITE(154415))); !t242553 ? Value(t242553) : get(self, NM(1747), SITE(154416)); })) ? 22.0 : 0.0);
if ((up6_99360 && equal(get(self, NM(1478), SITE(154417)), Value(2.0)))) {
(void)({ double t242559 = (num(add(l_99350, Value(142.0))) - slim4_99362); f4388(x_99349, t242559, ({ Value t242558 = add(y_99352, Value(24.0)); add(t242558, Value((truthy(({ const Value t242557 = get(({ const Value t242554 = self; invoke(t242554, NM(283), SITE(154418), nullptr, uint32_t(0)); }), NM(2027), SITE(154419)); !truthy(t242557) ? t242557 : ({ const Value t242556 = get(self, NM(1747), SITE(154420)); truthy(t242556) ? t242556 : Value(!truthy(get(({ const Value t242555 = self; invoke(t242555, NM(283), SITE(154421), nullptr, uint32_t(0)); }), NM(499), SITE(154422)))); }); })) ? 58.0 : (less(w_99357, h4_99358, 1) ? 9.0 : 0.0)))); }), (132.0 - slim4_99362), pos_99356); });
}
return undefined;
}
// function 146481
Value w16898(const Call& c) { (void)c;     Value c2_99375 = c[0]; 
return Value(equal(get(get(c2_99375, NM(1196), SITE(154440)), NM(3598), SITE(154441)), Value(6.0)));
}
// function 146847
Value w16967(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value t2_99514 = c.fn->held_()[0]; Box* was_99515 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
Value now4_99516 = ({ Value t243042 = add(get(t2_99514, NM(3576), SITE(154890)), TX(2535)); add(t243042, get(t2_99514, NM(3622), SITE(154891))); });
if (truthy(({ const bool t243043 = !equal(now4_99516, was_99515->v); !t243043 ? Value(t243043) : get(t2_99514, NM(3576), SITE(154892)); }))) {
{
(void)(was_99515->v = now4_99516);
(void)({ const Value t243044 = self; invoke(t243044, NM(109), SITE(154893), nullptr, uint32_t(0)); });
(void)({ Value t243046; t243046 = ({ const Value t243049 = ({ const Value t243047 = get(self, NM(74), SITE(154894)); ({ const Value t243048[] = {TX(13965)}; invoke(t243047, NM(2417), SITE(154895), t243048, uint32_t(1)); }); }); if (t243049.none()) goto L243045; ({ const Value t243050[] = {made(SHAPE(2311), {TX(13966), TX(11)})}; invoke(t243049, NM(3618), SITE(154896), t243050, uint32_t(1)); }); }); L243045: t243046; });
}
}
return undefined;
}
// function 146990
Value w16985(const Call& c) { Globals& G = *now_; (void)c;   const Value o_99559 = c.fn->held_()[0]; const Value s2_99557 = c.fn->held_()[1];  Value r_99570 = c[0]; Value g_99571 = c[1]; 
return ({ const Value t243248[] = {add(TX(1410), g_99571), glue({({ const Value t243249 = G.U_21; ({ const Value t243250[] = {Value(((((num(get(s2_99557, NM(1898), SITE(155125))) * M_PI) / 30.0) / num(r_99570)) * 3.6))}; invoke(t243249, NM(182), SITE(155126), t243250, uint32_t(1)); }); }), TX(220), get(G.U_21, NM(140), SITE(155127))})}; call(o_99559, undefined, t243248, uint32_t(2)); });
}
// function 148314
Value w17138(const Call& c) { (void)c;     Value e_99981 = c[0]; 
return Value((({ double t245067 = ({ Value t245064 = ({ const Value t245060 = e_99981; ({ const Value t245061[] = {TX(228), TX(1849), TX(14117)}; invoke(t245060, NM(53), SITE(156761), t245061, uint32_t(3)); }); }); (num(t245064) * num(({ Value t245063 = ({ Value t245062 = get(e_99981, NM(3724), SITE(156762)); add(t245062, get(e_99981, NM(3725), SITE(156763))); }); add(t245063, Value((0.2 * num(get(e_99981, NM(278), SITE(156764)))))); }))); }); (t245067 * num(({ const Value t245065 = e_99981; ({ const Value t245066[] = {Value(60.0), Value(185.0)}; invoke(t245065, NM(411), SITE(156765), t245066, uint32_t(2)); }); }))); }) * 0.6));
}
// function 148327
Value w17150(const Call& c) { Globals& G = *now_; (void)c;     Value e_99993 = c[0]; 
return Value((({ Value t245161 = ({ const Value t245158[] = {e_99993, TX(6785), TX(1955), TX(855)}; call(G.at13_4690, undefined, t245158, uint32_t(4)); }); (num(t245161) * num(({ const Value t245159 = e_99993; ({ const Value t245160[] = {Value(0.0), Value(6.0)}; invoke(t245159, NM(394), SITE(156812), t245160, uint32_t(2)); }); }))); }) * 0.6));
}
// function 148338
Value w17161(const Call& c) { Globals& G = *now_; (void)c;     Value e_100004 = c[0]; 
return Value((({ Value t245248 = ({ const Value t245246[] = {e_100004, TX(38), TX(1953), TX(1969), TX(14126), TX(56), TX(1956)}; call(G.at13_4690, undefined, t245246, uint32_t(7)); }); (num(t245248) * num(({ Value t245247 = get(e_100004, NM(278), SITE(156853)); add(t245247, get(e_100004, NM(3725), SITE(156854))); }))); }) * 0.8));
}
// function 148410
Value w17227(const Call& c) { Globals& G = *now_; (void)c;     Value e_100070 = c[0]; 
return Value((({ double t245667 = ({ Value t245664 = ({ const Value t245661[] = {e_100070, TX(14145), TX(197), TX(14146), TX(2064), TX(14147)}; call(G.at13_4690, undefined, t245661, uint32_t(6)); }); (num(t245664) * num(({ Value t245663 = ({ Value t245662 = get(e_100070, NM(3725), SITE(157058)); add(t245662, get(e_100070, NM(341), SITE(157059))); }); add(t245663, Value((0.2 * num(get(e_100070, NM(278), SITE(157060)))))); }))); }); (t245667 * num(({ const Value t245665 = e_100070; ({ const Value t245666[] = {Value(122.0), Value(215.0), Value(8.0)}; invoke(t245665, NM(411), SITE(157061), t245666, uint32_t(3)); }); }))); }) * 1.1));
}
// function 148461
Value w17275(const Call& c) { Globals& G = *now_; (void)c;     Value e_100118 = c[0]; 
return Value((({ Value t246078 = ({ const Value t246077[] = {e_100118, TX(188), TX(14120), TX(6573), TX(14167), TX(1812), TX(2127), TX(14149), TX(14138)}; call(G.at13_4690, undefined, t246077, uint32_t(9)); }); (num(t246078) * (equal(get(e_100118, NM(393), SITE(157226)), TX(14138)) ? 0.4 : 1.0)); }) * 0.25));
}
// function 148608
Value w17362(const Call& c) { (void)c;     Value e_100213 = c[0]; 
return Value(({ double t246511 = ({ double t246508 = ({ bool t246505 = (less(get(e_100213, NM(197), SITE(157438)), Value(1300.0), 1) && less(get(e_100213, NM(197), SITE(157439)), Value(2300.0), 0)); (double(t246505) * num(({ const Value t246503 = e_100213; ({ const Value t246504[] = {TX(14122), TX(1902)}; invoke(t246503, NM(53), SITE(157440), t246504, uint32_t(2)); }); }))); }); (t246508 * num(({ Value t246507 = ({ Value t246506 = get(e_100213, NM(3724), SITE(157441)); add(t246506, get(e_100213, NM(3725), SITE(157442))); }); add(t246507, Value((0.3 * num(get(e_100213, NM(278), SITE(157443)))))); }))); }); (t246511 * num(({ const Value t246509 = e_100213; ({ const Value t246510[] = {Value(95.0), Value(190.0)}; invoke(t246509, NM(411), SITE(157444), t246510, uint32_t(2)); }); }))); }));
}
// function 148615
Value w17369(const Call& c) { (void)c;     Value e_100220 = c[0]; 
return Value(({ double t246574 = ({ double t246573 = ({ Value t246570 = ({ const Value t246566 = e_100220; ({ const Value t246567[] = {TX(1902), TX(1849)}; invoke(t246566, NM(53), SITE(157474), t246567, uint32_t(2)); }); }); (num(t246570) * num(({ const Value t246568 = e_100220; ({ const Value t246569[] = {Value(4.0), Value(9.0)}; invoke(t246568, NM(394), SITE(157475), t246569, uint32_t(2)); }); }))); }); (t246573 * num(({ const Value t246571 = e_100220; ({ const Value t246572[] = {Value(275.0), Value(95.0), Value(25.0)}; invoke(t246571, NM(411), SITE(157476), t246572, uint32_t(3)); }); }))); }); (t246574 * (truthy(get(e_100220, NM(3727), SITE(157477))) ? 0.0 : 0.55)); }));
}
// function 148672
Value w17422(const Call& c) { (void)c;     Value e_100273 = c[0]; 
return Value((({ Value t246903 = ({ const Value t246899 = e_100273; ({ const Value t246900[] = {TX(204), TX(56), TX(3378), TX(222)}; invoke(t246899, NM(53), SITE(157667), t246900, uint32_t(4)); }); }); (num(t246903) * ({ double t246902 = ({ double t246901 = (0.9 * num(get(e_100273, NM(278), SITE(157668)))); (t246901 + (0.7 * num(get(e_100273, NM(3725), SITE(157669))))); }); (t246902 + (0.25 * num(get(e_100273, NM(341), SITE(157670))))); })); }) * 0.8));
}
// near_ 148823
Value w17493(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_100370 = c[0]; Value r_100371 = c[1]; 
return Value((truthy(({ Value t247508; t247508 = ({ const Value t247509 = get(self, NM(473), SITE(158040)); if (t247509.none()) goto L247507; ({ const Value t247510[] = {Value(function(w17494, "", 1, {what_100370, r_100371, self}, 2))}; invoke(t247509, NM(55), SITE(158041), t247510, uint32_t(1)); }); }); L247507: t247508; })) ? 1.0 : 0.0));
}
// one9 149173
Value w17543(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value k_100558 = c.fn->held_()[0]; const double L3_100560 = num(c.fn->held_()[1]);  Value x_100569 = c[0]; Value z2_100570 = c[1]; Value wait_100571 = c[2]; 
return ({ const Value t248207 = get(self, NM(2002), SITE(158719)); ({ const Value t248208[] = {made(SHAPE(2346), {add(get(self, NM(147), SITE(158720)), wait_100571), Value(function(w17544, "do", 0, {k_100558, x_100569, z2_100570, Value(L3_100560), self}, 2))})}; invoke(t248207, NM(2), SITE(158721), t248208, uint32_t(1)); }); });
}
// noise 149556
Value w17584(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t248841 = c[0]; if (t248841.undef()) t248841 = Value(object()); const Value t248842 = t248841; needObject(t248842); Value what_100727 = get(t248842, NM(110), SITE(159324)); Value t248843 = get(t248842, NM(1360), SITE(159325)); if (t248843.undef()) t248843 = Value(40.0); Value dist_100728 = t248843; Value t248844 = get(t248842, NM(770), SITE(159326)); if (t248844.undef()) t248844 = Value(0.0); Value pan3_100729 = t248844; Value t248845 = get(t248842, NM(438), SITE(159327)); if (t248845.undef()) t248845 = Value(1.0); Value level2_100730 = t248845; 
if (truthy(({ const Value t248849 = ({ const bool t248848 = (!truthy(get(self, NM(1934), SITE(159328))) || !truthy(what_100727)); t248848 ? Value(t248848) : ({ const Value t248846 = G.NOT_MINE_4735; ({ const Value t248847[] = {what_100727}; invoke(t248846, NM(57), SITE(159329), t248847, uint32_t(1)); }); }); }); truthy(t248849) ? t248849 : get(self, NM(944), SITE(159330)); }))) {
return Value(false);
}
if (equal(what_100727, TX(7040))) {
{
(void)({ const Value t248852 = ({ const Value t248850[] = {Value(({ const double t248851 = num(level2_100730); truthy(t248851) ? t248851 : 0.0; }))}; call(G.lim5_4722, undefined, t248850, uint32_t(1)); }); set(self, NM(128), t248852, SITE(159331)); t248852; });
(void)({ const Value t248853 = get(self, NM(147), SITE(159332)); set(self, NM(2986), t248853, SITE(159333)); t248853; });
return Value(true);
}
}
if (truthy(({ const bool t248854 = equal(what_100727, TX(1810)); !t248854 ? Value(t248854) : get(self, NM(1779), SITE(159334)); }))) {
{
(void)({ const Value t248855 = get(self, NM(3772), SITE(159335)); ({ const Value t248856[] = {Value((Jmax(80.0, num(dist_100728)) / G.SOUND_4725))}; invoke(t248855, NM(1192), SITE(159336), t248856, uint32_t(1)); }); });
return Value(true);
}
}
if (equal(what_100727, TX(1810))) {
{
double d_100736 = Jmax(80.0, num(dist_100728)); Value k2_100737 = ((d_100736 < 900.0) ? TX(14210) : ((d_100736 < 2600.0) ? ({ Value t248858 = listed({TX(14211), TX(14212)}); element(t248858, double(i32((num(({ const Value t248857 = self; invoke(t248857, NM(1295), SITE(159337), nullptr, uint32_t(0)); })) * 2.0)) | i32(0.0))); }) : ({ Value t248860 = listed({TX(14212), TX(14213)}); element(t248860, double(i32((num(({ const Value t248859 = self; invoke(t248859, NM(1295), SITE(159338), nullptr, uint32_t(0)); })) * 2.0)) | i32(0.0))); })));
if (((d_100736 > 16000.0) || ({ Value t248862 = get(self, NM(147), SITE(159339)); less(t248862, ({ const Value t248861 = get(get(self, NM(476), SITE(159340)), NM(1192), SITE(159341)); !t248861.none() ? t248861 : Value((-1.0)); }), 0); }))) {
return Value(false);
}
(void)({ Value t248864 = get(self, NM(476), SITE(159343)); ({ const Value t248863 = add(get(self, NM(147), SITE(159342)), Value(3.0)); set(t248864, NM(1192), t248863, SITE(159344)); t248863; }); });
(void)({ const Value t248865 = get(self, NM(3772), SITE(159345)); ({ const Value t248866[] = {Value((d_100736 / G.SOUND_4725))}; invoke(t248865, NM(1192), SITE(159346), t248866, uint32_t(1)); }); });
(void)({ const Value t248867 = self; ({ const Value t248868[] = {k2_100737, Value((d_100736 / G.SOUND_4725)), Value((1.0 - (13.0 * std::log10((d_100736 / 300.0))))), made(SHAPE(2376), {Value((num(pan3_100729) * 0.5)), ({ const Value t248869[] = {Value((d_100736 / 9000.0)), Value(0.0), Value(0.85)}; call(G.lim5_4722, undefined, t248869, uint32_t(3)); }), Value(2.0)})}; invoke(t248867, NM(3683), SITE(159347), t248868, uint32_t(4)); }); });
return Value(true);
}
}
Value q2_100731 = element(G.SAYS_4732, what_100727);
if ((!truthy(q2_100731) || ({ Value t248871 = get(self, NM(147), SITE(159348)); less(t248871, ({ const Value t248870 = element(get(self, NM(476), SITE(159349)), what_100727); !t248870.none() ? t248870 : Value((-1.0)); }), 0); }))) {
return Value(false);
}
Value by3_100732 = ({ const Value t248872[] = {Value((1.15 - Jpow((num(get(self, NM(1883), SITE(159350))) / 95.0), 1.4)))}; call(G.lim5_4722, undefined, t248872, uint32_t(1)); });
if (less(by3_100732, Value(0.08), 0)) {
return Value(false);
}
Value all6_100733 = ({ const Value t248873 = element(q2_100731, 0.0); ({ const Value t248874[] = {Value(function(w17585, "", 1, {self}, 2))}; invoke(t248873, NM(490), SITE(159351), t248874, uint32_t(1)); }); }); Value L3_100734 = ({ const Value t248875 = all6_100733; ({ const Value t248876[] = {Value(function(w17586, "", 1, {all6_100733, what_100727, self}, 2))}; invoke(t248875, NM(52), SITE(159352), t248876, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_100734, SITE(159353)))) {
return Value(false);
}
Value k_100735 = element(L3_100734, double(i32(({ Value t248878 = ({ const Value t248877 = self; invoke(t248877, NM(1295), SITE(159354), nullptr, uint32_t(0)); }); (num(t248878) * num(lengthOf(L3_100734, SITE(159355)))); })) | i32(0.0)));
(void)({ const Value t248881 = k_100735; put(({ const Value t248880 = self; Value t248879 = get(t248880, NM(1952), SITE(159356)); if (!truthy(t248879)) { t248879 = Value(object()); set(t248880, NM(1952), t248879, SITE(159357)); } t248879; }), what_100727, t248881); t248881; });
(void)({ Value t248886 = get(self, NM(476), SITE(159360)); ({ const Value t248885 = ({ Value t248884 = get(self, NM(147), SITE(159358)); add(t248884, Value(({ Value t248883 = element(q2_100731, 2.0); (num(t248883) * (0.8 + (0.6 * num(({ const Value t248882 = self; invoke(t248882, NM(1295), SITE(159359), nullptr, uint32_t(0)); }))))); }))); }); put(t248886, what_100727, t248885); t248885; }); });
(void)({ const Value t248887 = self; ({ const Value t248888[] = {k_100735, Value((0.05 + (0.2 * num(({ const Value t248889 = self; invoke(t248889, NM(1295), SITE(159361), nullptr, uint32_t(0)); }))))), Value(((num(element(q2_100731, 1.0)) - (14.0 * std::log10((Jmax(10.0, num(dist_100728)) / 10.0)))) + (20.0 * std::log10(num(by3_100732))))), made(SHAPE(2377), {pan3_100729, dist_100728, Value((equal(what_100727, TX(7046)) ? 1.0 : 0.0)), Value(({ Value t248892 = ({ const Value t248890 = element(q2_100731, 3.0); truthy(t248890) ? t248890 : Value(1.0); }); (num(t248892) * (0.96 + (0.08 * num(({ const Value t248891 = self; invoke(t248891, NM(1295), SITE(159362), nullptr, uint32_t(0)); }))))); }))})}; invoke(t248887, NM(3683), SITE(159363), t248888, uint32_t(4)); }); });
return Value(true);
}
// chain 149980
Value w17636(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_100893 = get(get(self, NM(197), SITE(159924)), NM(2047), SITE(159925));
if (equal(c2_100893, get(self, NM(2047), SITE(159926)))) {
{
if (({ Value t249471 = get(self, NM(3788), SITE(159927)); !equal(t249471, get(self, NM(78), SITE(159928))); })) {
(void)({ const Value t249472 = self; invoke(t249472, NM(566), SITE(159929), nullptr, uint32_t(0)); });
}
return undefined;
}
}
(void)({ const Value t249473 = c2_100893; set(self, NM(2047), t249473, SITE(159930)); t249473; });
(void)({ const Value t249474 = Value(object()); set(self, NM(304), t249474, SITE(159931)); t249474; });
for (Walk t249475(get(self, NM(1382), SITE(159932))); t249475.next();) { Value v_100899 = t249475.now();
(void)({ const Value t249476 = null; set(v_100899, NM(657), t249476, SITE(159933)); t249476; });
}
Value m3_100894 = get(self, NM(966), SITE(159934));
if (truthy(({ Value t249478; t249478 = ({ const Value t249479 = m3_100894; if (t249479.none()) goto L249477; get(t249479, NM(657), SITE(159935)); }); L249477: t249478; }))) {
{
(void)({ const bool t249480 = true; set(m3_100894, NM(2187), Value(t249480), SITE(159936)); t249480; });
(void)({ const Value t249485 = made(SHAPE(2384), {get(m3_100894, NM(158), SITE(159937)), ({ const Value t249481[] = {Value(({ Value t249483 = ({ Value t249482 = get(m3_100894, NM(53), SITE(159938)); add(t249482, get(self, NM(147), SITE(159939))); }); (num(t249483) - num(get(m3_100894, NM(3785), SITE(159940)))); })), Value(0.0), Value((num(get(({ Value t249484 = get(self, NM(3768), SITE(159941)); element(t249484, get(m3_100894, NM(158), SITE(159942))); }), NM(77), SITE(159943))) - 6.0))}; call(G.lim5_4722, undefined, t249481, uint32_t(3)); }), Value(true)}); set(self, NM(966), t249485, SITE(159944)); t249485; });
}
}

(void)({ const Value t249486 = f17637(Value(0.0), c2_100893); set(self, NM(951), t249486, SITE(159945)); t249486; });
Value top3_100898 = ({ const Value t249487 = c2_100893; invoke(t249487, NM(3697), SITE(159946), nullptr, uint32_t(0)); });
(void)({ const double t249488 = (-10.0); set(get(top3_100898, NM(3698), SITE(159947)), NM(515), Value(t249488), SITE(159948)); t249488; });
(void)({ const double t249489 = 8.0; set(get(top3_100898, NM(688), SITE(159949)), NM(515), Value(t249489), SITE(159950)); t249489; });
(void)({ const double t249490 = 8.0; set(get(top3_100898, NM(1918), SITE(159951)), NM(515), Value(t249490), SITE(159952)); t249490; });
(void)({ const double t249491 = 0.004; set(get(top3_100898, NM(3699), SITE(159953)), NM(515), Value(t249491), SITE(159954)); t249491; });
(void)({ const double t249492 = 0.2; set(get(top3_100898, NM(3700), SITE(159955)), NM(515), Value(t249492), SITE(159956)); t249492; });
(void)({ const Value t249493 = f17638(TX(14113), Value(16000.0), undefined, c2_100893); set(self, NM(299), t249493, SITE(159957)); t249493; });
(void)({ const Value t249494 = get(self, NM(299), SITE(159958)); ({ const Value t249495[] = {top3_100898}; invoke(t249494, NM(3696), SITE(159959), t249495, uint32_t(1)); }); });
(void)({ const Value t249496 = top3_100898; ({ const Value t249497[] = {get(self, NM(951), SITE(159960))}; invoke(t249496, NM(3696), SITE(159961), t249497, uint32_t(1)); }); });
(void)({ const Value t249498 = get(self, NM(951), SITE(159962)); ({ const Value t249499[] = {get(c2_100893, NM(3694), SITE(159963))}; invoke(t249498, NM(3696), SITE(159964), t249499, uint32_t(1)); }); });
(void)({ const Value t249500 = f17637(Value(1.0), c2_100893); set(self, NM(2207), t249500, SITE(159965)); t249500; });
(void)({ const Value t249501 = get(self, NM(2207), SITE(159966)); ({ const Value t249502[] = {get(self, NM(299), SITE(159967))}; invoke(t249501, NM(3696), SITE(159968), t249502, uint32_t(1)); }); });
(void)({ const Value t249503 = f17637(Value(1.0), c2_100893); set(self, NM(815), t249503, SITE(159969)); t249503; });
(void)({ const Value t249504 = f17638(TX(14222), Value(560.0), Value(2.4), c2_100893); set(self, NM(3789), t249504, SITE(159970)); t249504; });
(void)({ const double t249505 = 5.0; set(get(get(self, NM(3789), SITE(159971)), NM(657), SITE(159972)), NM(515), Value(t249505), SITE(159973)); t249505; });
(void)({ const Value t249506 = f17638(TX(14222), Value(2700.0), Value(2.0), c2_100893); set(self, NM(3790), t249506, SITE(159974)); t249506; });
(void)({ const double t249507 = 7.0; set(get(get(self, NM(3790), SITE(159975)), NM(657), SITE(159976)), NM(515), Value(t249507), SITE(159977)); t249507; });
(void)({ const Value t249508 = f17638(TX(14223), Value(8000.0), Value(1.6), c2_100893); set(self, NM(3791), t249508, SITE(159978)); t249508; });
(void)({ const Value t249509 = f17637(Value(0.16), c2_100893); set(self, NM(3792), t249509, SITE(159979)); t249509; });
(void)({ const Value t249510 = f17638(TX(14114), Value(300.0), Value(0.8), c2_100893); set(self, NM(3793), t249510, SITE(159980)); t249510; });
(void)({ const Value t249511 = f17638(TX(14114), Value(240.0), undefined, c2_100893); set(self, NM(3794), t249511, SITE(159981)); t249511; });
(void)({ const Value t249513 = ({ const Value t249512 = c2_100893; invoke(t249512, NM(3795), SITE(159982), nullptr, uint32_t(0)); }); set(self, NM(1330), t249513, SITE(159983)); t249513; });
(void)({ const Value t249514 = f17638(TX(14222), Value(1300.0), Value(0.9), c2_100893); set(self, NM(3796), t249514, SITE(159984)); t249514; });
(void)({ const Value t249515 = f17638(TX(14113), Value(4500.0), Value(0.8), c2_100893); set(self, NM(3797), t249515, SITE(159985)); t249515; });
(void)({ const Value t249516 = f17638(TX(14113), Value(5200.0), undefined, c2_100893); set(self, NM(3798), t249516, SITE(159986)); t249516; });
(void)({ const Value t249517 = f17637(Value(1.0), c2_100893); set(self, NM(1086), t249517, SITE(159987)); t249517; });
(void)({ const Value t249518 = f17637(Value(0.0), c2_100893); set(self, NM(388), t249518, SITE(159988)); t249518; });
(void)({ const Value t249519 = f17637(Value(0.16), c2_100893); set(self, NM(3739), t249519, SITE(159989)); t249519; });
(void)({ const Value t249520 = get(self, NM(815), SITE(159990)); ({ const Value t249521[] = {get(self, NM(3793), SITE(159991))}; invoke(t249520, NM(3696), SITE(159992), t249521, uint32_t(1)); }); });
(void)({ const Value t249522 = get(self, NM(3793), SITE(159993)); ({ const Value t249523[] = {get(self, NM(1330), SITE(159994))}; invoke(t249522, NM(3696), SITE(159995), t249523, uint32_t(1)); }); });
(void)({ const Value t249524 = get(self, NM(1330), SITE(159996)); ({ const Value t249525[] = {get(self, NM(3794), SITE(159997))}; invoke(t249524, NM(3696), SITE(159998), t249525, uint32_t(1)); }); });
(void)({ const Value t249526 = get(self, NM(3794), SITE(159999)); ({ const Value t249527[] = {get(self, NM(3789), SITE(160000))}; invoke(t249526, NM(3696), SITE(160001), t249527, uint32_t(1)); }); });
(void)({ const Value t249528 = get(self, NM(3789), SITE(160002)); ({ const Value t249529[] = {get(self, NM(3796), SITE(160003))}; invoke(t249528, NM(3696), SITE(160004), t249529, uint32_t(1)); }); });
(void)({ const Value t249530 = get(self, NM(3796), SITE(160005)); ({ const Value t249531[] = {get(self, NM(3790), SITE(160006))}; invoke(t249530, NM(3696), SITE(160007), t249531, uint32_t(1)); }); });
(void)({ const Value t249532 = get(self, NM(3790), SITE(160008)); ({ const Value t249533[] = {get(self, NM(3797), SITE(160009))}; invoke(t249532, NM(3696), SITE(160010), t249533, uint32_t(1)); }); });
(void)({ const Value t249534 = get(self, NM(3797), SITE(160011)); ({ const Value t249535[] = {get(self, NM(3798), SITE(160012))}; invoke(t249534, NM(3696), SITE(160013), t249535, uint32_t(1)); }); });
(void)({ const Value t249536 = get(self, NM(3798), SITE(160014)); ({ const Value t249537[] = {get(self, NM(1086), SITE(160015))}; invoke(t249536, NM(3696), SITE(160016), t249537, uint32_t(1)); }); });
(void)({ const Value t249538 = get(self, NM(3796), SITE(160017)); ({ const Value t249539[] = {get(self, NM(3791), SITE(160018))}; invoke(t249538, NM(3696), SITE(160019), t249539, uint32_t(1)); }); });
(void)({ const Value t249540 = get(self, NM(3791), SITE(160020)); ({ const Value t249541[] = {get(self, NM(3792), SITE(160021))}; invoke(t249540, NM(3696), SITE(160022), t249541, uint32_t(1)); }); });
(void)({ const Value t249542 = get(self, NM(3792), SITE(160023)); ({ const Value t249543[] = {get(self, NM(1086), SITE(160024))}; invoke(t249542, NM(3696), SITE(160025), t249543, uint32_t(1)); }); });
(void)({ const Value t249544 = get(self, NM(1086), SITE(160026)); ({ const Value t249545[] = {get(self, NM(388), SITE(160027))}; invoke(t249544, NM(3696), SITE(160028), t249545, uint32_t(1)); }); });
(void)({ const Value t249546 = get(self, NM(388), SITE(160029)); ({ const Value t249547[] = {get(self, NM(299), SITE(160030))}; invoke(t249546, NM(3696), SITE(160031), t249547, uint32_t(1)); }); });
for (Walk t249548(G.ABOVE_4731); t249548.next();) { const Value t249549 = listOf(t249548.now()); Value s2_100908 = element(t249549, 0.0); Value g_100909 = element(t249549, 1.0); Value side7_100910 = element(t249549, 2.0); Value dull_100911 = element(t249549, 3.0);
{
Value d_100912 = f17639(s2_100908, c2_100893); Value l_100913 = f17638(TX(14113), dull_100911, undefined, c2_100893); Value e_100914 = f17637(g_100909, c2_100893);
(void)({ const Value t249550 = get(self, NM(3798), SITE(160032)); ({ const Value t249551[] = {d_100912}; invoke(t249550, NM(3696), SITE(160033), t249551, uint32_t(1)); }); });
(void)({ const Value t249552 = d_100912; ({ const Value t249553[] = {l_100913}; invoke(t249552, NM(3696), SITE(160034), t249553, uint32_t(1)); }); });
(void)({ const Value t249554 = l_100913; ({ const Value t249555[] = {e_100914}; invoke(t249554, NM(3696), SITE(160035), t249555, uint32_t(1)); }); });
Value end_100915 = e_100914;
if (truthy(get(c2_100893, NM(3714), SITE(160036)))) {
{
(void)(end_100915 = ({ const Value t249556 = c2_100893; invoke(t249556, NM(3714), SITE(160037), nullptr, uint32_t(0)); }));
(void)({ const Value t249557 = side7_100910; set(get(end_100915, NM(770), SITE(160038)), NM(515), t249557, SITE(160039)); t249557; });
(void)({ const Value t249558 = e_100914; ({ const Value t249559[] = {end_100915}; invoke(t249558, NM(3696), SITE(160040), t249559, uint32_t(1)); }); });
}
}
(void)({ const Value t249560 = end_100915; ({ const Value t249561[] = {get(self, NM(3739), SITE(160041))}; invoke(t249560, NM(3696), SITE(160042), t249561, uint32_t(1)); }); });
}
}
(void)({ const Value t249562 = get(self, NM(3739), SITE(160043)); ({ const Value t249563[] = {get(self, NM(1086), SITE(160044))}; invoke(t249562, NM(3696), SITE(160045), t249563, uint32_t(1)); }); });
(void)({ const Value t249564 = self; invoke(t249564, NM(566), SITE(160046), nullptr, uint32_t(0)); });
return undefined;
}
// airs 150373
Value w17664(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_101068 = c[0]; 
Box* r_101069 = box(Value(271.0));

Value out10_101074 = Value(function(w17669, "out10", 1, {self}, 2));
Value air_101075 = f17666(7.0, Value(function(w17670, "", 2, {Value(reinterpret_cast<uint64_t>(r_101069), 0)}, 2)), c2_101068); Value dry6_101076 = f17666(11.3, Value(function(w17671, "", 2, {c2_101068, Value(reinterpret_cast<uint64_t>(r_101069), 0)}, 2)), c2_101068);
Value hi_101077 = f17667(TX(14114), 260.0, c2_101068); Value lo_101078 = f17667(TX(14113), 1150.0, c2_101068); Value split4_101079 = ({ const Value t250077 = c2_101068; ({ const Value t250078[] = {Value(2.0)}; invoke(t250077, NM(3813), SITE(160524), t250078, uint32_t(1)); }); }); Value join2_101080 = ({ const Value t250079 = c2_101068; ({ const Value t250080[] = {Value(2.0)}; invoke(t250079, NM(3703), SITE(160525), t250080, uint32_t(1)); }); }); Value l_101081 = f17668(c2_101068); Value R4_101082 = f17668(c2_101068);
(void)({ const Value t250081 = air_101075; ({ const Value t250082[] = {hi_101077}; invoke(t250081, NM(3696), SITE(160526), t250082, uint32_t(1)); }); });
(void)({ const Value t250083 = hi_101077; ({ const Value t250084[] = {lo_101078}; invoke(t250083, NM(3696), SITE(160527), t250084, uint32_t(1)); }); });
(void)({ const Value t250085 = lo_101078; ({ const Value t250086[] = {split4_101079}; invoke(t250085, NM(3696), SITE(160528), t250086, uint32_t(1)); }); });
(void)({ const Value t250087 = split4_101079; ({ const Value t250088[] = {l_101081, Value(0.0)}; invoke(t250087, NM(3696), SITE(160529), t250088, uint32_t(2)); }); });
(void)({ const Value t250089 = split4_101079; ({ const Value t250090[] = {R4_101082, Value(1.0)}; invoke(t250089, NM(3696), SITE(160530), t250090, uint32_t(2)); }); });
(void)({ const Value t250091 = l_101081; ({ const Value t250092[] = {join2_101080, Value(0.0), Value(0.0)}; invoke(t250091, NM(3696), SITE(160531), t250092, uint32_t(3)); }); });
(void)({ const Value t250093 = R4_101082; ({ const Value t250094[] = {join2_101080, Value(0.0), Value(1.0)}; invoke(t250093, NM(3696), SITE(160532), t250094, uint32_t(3)); }); });
(void)({ const Value t250095 = join2_101080; ({ const Value t250096[] = {get(self, NM(2207), SITE(160533))}; invoke(t250095, NM(3696), SITE(160534), t250096, uint32_t(1)); }); });
Value deep4_101083 = f17667(TX(14114), 42.0, c2_101068); Value deeper_101084 = f17667(TX(14113), 150.0, c2_101068); Value low9_101085 = ({ const Value t250097[] = {f17668(c2_101068)}; call(out10_101074, undefined, t250097, uint32_t(1)); });
(void)({ const Value t250098 = air_101075; ({ const Value t250099[] = {deep4_101083}; invoke(t250098, NM(3696), SITE(160535), t250099, uint32_t(1)); }); });
(void)({ const Value t250100 = deep4_101083; ({ const Value t250101[] = {deeper_101084}; invoke(t250100, NM(3696), SITE(160536), t250101, uint32_t(1)); }); });
(void)({ const Value t250102 = deeper_101084; ({ const Value t250103[] = {low9_101085}; invoke(t250102, NM(3696), SITE(160537), t250103, uint32_t(1)); }); });
Value top3_101086 = f17667(TX(14114), 1900.0, c2_101068); Value soft9_101087 = f17667(TX(14113), 6200.0, c2_101068); Value g_101088 = ({ const Value t250104[] = {f17668(c2_101068)}; call(out10_101074, undefined, t250104, uint32_t(1)); });
(void)({ const Value t250105 = dry6_101076; ({ const Value t250106[] = {top3_101086}; invoke(t250105, NM(3696), SITE(160538), t250106, uint32_t(1)); }); });
(void)({ const Value t250107 = top3_101086; ({ const Value t250108[] = {soft9_101087}; invoke(t250107, NM(3696), SITE(160539), t250108, uint32_t(1)); }); });
(void)({ const Value t250109 = soft9_101087; ({ const Value t250110[] = {g_101088}; invoke(t250109, NM(3696), SITE(160540), t250110, uint32_t(1)); }); });
return made(SHAPE(2397), {c2_101068, hi_101077, lo_101078, l_101081, R4_101082, low9_101085, g_101088});
}
// busy 150983
Value w17765(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ Value t251016 = ({ const Value t251015 = global(NM(1058), SITE(161319)); invoke(t251015, NM(966), SITE(161320), nullptr, uint32_t(0)); }); less(t251016, get(self, NM(962), SITE(161321)), 0); }));
}
// clamp25 153484
Value w18029(const Call& c) { (void)c;     Value x_102780 = c[0]; Value t254723 = c[1]; if (t254723.undef()) t254723 = Value(0.0); Value a2_102781 = t254723; Value t254724 = c[2]; if (t254724.undef()) t254724 = Value(1.0); Value b_102782 = t254724; 
return (less(x_102780, a2_102781, 0) ? a2_102781 : (less(x_102780, b_102782, 1) ? b_102782 : x_102780));
}
// goTo 153902
Value w18057(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_102922 = c[0]; 
Value g_102923 = ({ Value t255252; t255252 = ({ const Value t255254 = ({ Value t255253 = G.GO3_4826; element(t255253, get(get(self, NM(194), SITE(165018)), NM(78), SITE(165019))); }); if (t255254.none()) goto L255251; ({ const Value t255255[] = {Value(function(w18058, "", 1, {type_102922}, 2))}; invoke(t255254, NM(370), SITE(165020), t255255, uint32_t(1)); }); }); L255251: t255252; });
if (!truthy(g_102923)) {
return Value(false);
}
if (!truthy(get(self, NM(144), SITE(165021)))) {
(void)({ const Value t255256 = self; invoke(t255256, NM(388), SITE(165022), nullptr, uint32_t(0)); });
}
Value w_102924 = get(self, NM(144), SITE(165023)); Value s0_102925 = ({ const Value t255257 = w_102924; ({ const Value t255258[] = {type_102922, add(get(self, NM(1798), SITE(165024)), Value(400.0))}; invoke(t255257, NM(418), SITE(165025), t255258, uint32_t(2)); }); });
if (looseEqual(s0_102925, null)) {
return Value(false);
}
Value l_102926 = ({ const Value t255259 = w_102924; ({ const Value t255260[] = {Value((num(s0_102925) - 500.0)), add(s0_102925, Value(4000.0))}; invoke(t255259, NM(74), SITE(165026), t255260, uint32_t(2)); }); }); Value door4_102927 = element(({ const Value t255263 = ({ const Value t255261 = l_102926; ({ const Value t255262[] = {Value(function(w18059, "", 1, {s0_102925, type_102922}, 2))}; invoke(t255261, NM(52), SITE(165027), t255262, uint32_t(1)); }); }); ({ const Value t255264[] = {Value(function(w18060, "", 2, {}, 2))}; invoke(t255263, NM(67), SITE(165028), t255264, uint32_t(1)); }); }), 0.0); Value edge5_102928 = (truthy(door4_102927) ? Value(({ Value t255265 = get(door4_102927, NM(77), SITE(165029)); (num(t255265) - (equal(get(door4_102927, NM(56), SITE(165030)), TX(56)) ? 90.0 : 130.0)); })) : add(s0_102925, Value(400.0)));
Value p_102929 = edge5_102928; Value best2_102930 = Value(1000000000.0);
{ double n3_102935 = 0.0;
for (; (n3_102935 < 24.0); (n3_102935 = (n3_102935 + 1.0))) {
{
Value q2_102936 = add(edge5_102928, Value((truthy(door4_102927) ? ((-n3_102935) * 25.0) : (n3_102935 * 50.0)))); Value bad_102937 = ({ Value t255272 = ({ Value t255271 = ({ const Value t255267 = l_102926; ({ const Value t255268[] = {Value(function(w18061, "", 2, {door4_102927, q2_102936}, 2)), Value(0.0)}; invoke(t255267, NM(459), SITE(165031), t255268, uint32_t(2)); }); }); add(t255271, Value((Jmax(0.0, (std::fabs(num(get(({ const Value t255269 = w_102924; ({ const Value t255270[] = {q2_102936, Value(12.0)}; invoke(t255269, NM(53), SITE(165032), t255270, uint32_t(2)); }); }), NM(407), SITE(165033)))) - 0.06)) * 10.0))); }); add(t255272, Value((n3_102935 / 40.0))); });
if (less(bad_102937, best2_102930, 0)) {
{
(void)(best2_102930 = bad_102937);
(void)(p_102929 = q2_102936);
}
}
}
} }
(void)({ const double t255273 = Jmax(1200.0, num(p_102929)); set(self, NM(1798), Value(t255273), SITE(165034)); t255273; });
(void)({ const Value t255274 = listed({get(self, NM(1798), SITE(165035)), element(g_102923, 1.0), get(get(self, NM(194), SITE(165036)), NM(78), SITE(165037))}); set(self, NM(3858), t255274, SITE(165038)); t255274; });
(void)({ const Value t255275 = self; ({ const Value t255276[] = {Value(true)}; invoke(t255275, NM(31), SITE(165039), t255276, uint32_t(1)); }); });
(void)({ const Value t255277 = null; set(self, NM(144), t255277, SITE(165040)); t255277; });
return element(g_102923, 1.0);
}
// function 155053
Value w18182(const Call& c) { (void)c;     Value q2_103420 = c[0]; 
return get(q2_103420, NM(182), SITE(167174));
}
// ease12 155192
Value w18191(const Call& c) { Globals& G = *now_; (void)c;     Value a2_103516 = c[0]; Value b_103517 = c[1]; Value x_103518 = c[2]; 
Value u_103519 = ({ const Value t257177[] = {Value(({ double t257178 = (num(x_103518) - num(a2_103516)); (t257178 / (num(b_103517) - num(a2_103516))); }))}; call(G.clamp28_4847, undefined, t257177, uint32_t(1)); });
return Value(({ double t257179 = (num(u_103519) * num(u_103519)); (t257179 * (3.0 - (2.0 * num(u_103519)))); }));
}
// read 155423
Value w18231(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_103593 = c[0]; 
Value l_103594 = get(self, NM(3138), SITE(167546));
if (!truthy(lengthOf(l_103594, SITE(167547)))) {
return undefined;
}
Value i_103595 = ({ const Value t257456 = l_103594; ({ const Value t257457[] = {Value(function(w18232, "", 1, {}, 2))}; invoke(t257456, NM(460), SITE(167548), t257457, uint32_t(1)); }); });
if (less(i_103595, Value(0.0), 0)) {
(void)(i_103595 = ({ const Value t257458 = l_103594; ({ const Value t257459[] = {Value(function(w18233, "", 1, {self}, 2))}; invoke(t257458, NM(460), SITE(167549), t257459, uint32_t(1)); }); }));
}
if (less(i_103595, Value(0.0), 0)) {
(void)(i_103595 = Value(0.0));
}
const Value t257460 = listOf(element(l_103594, i_103595)); Value n3_103596 = element(t257460, 0.0); Value j_103597 = element(t257460, 1.0);
if (!truthy(({ const Value t257461 = j_103597; ({ const Value t257462[] = {ms_103593}; invoke(t257461, NM(413), SITE(167550), t257462, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t257463 = l_103594; ({ const Value t257464[] = {i_103595, Value(1.0)}; invoke(t257463, NM(333), SITE(167551), t257464, uint32_t(2)); }); });
if (equal(n3_103596, TX(2570))) {
(void)({ const Value t257465 = f5082(j_103597); set(self, NM(957), t257465, SITE(167552)); t257465; });
} else {
(void)({ const Value t257466 = j_103597; put(get(self, NM(3906), SITE(167553)), n3_103596, t257466); t257466; });
}
(void)({ const Value t257467 = self; ({ const Value t257468[] = {n3_103596, j_103597}; invoke(t257467, NM(466), SITE(167554), t257468, uint32_t(2)); }); });
return undefined;
}
// Y 155538
double f18241(Value z_103667, double hy2_103644, double high4_103649, double K_103653) { 
return (hy2_103644 + ((high4_103649 * K_103653) / num(z_103667)));
}
// get 155785
Value w18256(const Call& c) { (void)c;      
return ({ const Value t257869 = ({ Value t257866; t257866 = ({ const Value t257867 = global(NM(2473), SITE(167902)); const Value t257868 = get(t257867, NM(3918), SITE(167903)); if (t257868.none()) goto L257865; call(t257868, t257867, nullptr, uint32_t(0)); }); L257865: t257866; }); truthy(t257869) ? t257869 : Value(array()); });
}
// can 156014
Value w18288(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3587), SITE(168151)))) {
return ({ const Value t258145 = ({ Value t258143; t258143 = ({ const Value t258144 = get(global(NM(1140), SITE(168152)), NM(3936), SITE(168153)); if (t258144.none()) goto L258142; get(t258144, NM(3935), SITE(168154)); }); L258142: t258143; }); !t258145.none() ? t258145 : null; });
}
Value p_103850 = ({ const Value t258146 = get(self, NM(768), SITE(168155)); invoke(t258146, NM(370), SITE(168156), nullptr, uint32_t(0)); });
return (truthy(p_103850) ? Value(!!truthy(({ Value t258148; t258148 = ({ const Value t258149 = get(p_103850, NM(3931), SITE(168157)); if (t258149.none()) goto L258147; get(t258149, NM(3932), SITE(168158)); }); L258147: t258148; }))) : null);
}
// none 156770
Value w18320(const Call& c) { (void)c;     Value x_103920 = c[0]; 
(void)({ const double t258305 = 1.0; set(get(x_103920, NM(196), SITE(168297)), NM(630), Value(t258305), SITE(168298)); t258305; });
return TX(14580);
}
// then 157185
Value w18450(const Call& c) { (void)c;     Value x_104032 = c[0]; Value k_104033 = c[1]; 
return (equal(k_104033, TX(15067)) ? listed({listed({TX(1446), TX(15071)}), listed({TX(2), TX(15072)}), listed({TX(2), TX(15073)}), listed({TX(2499), TX(15074), TX(14736)}), listed({TX(1446), TX(15075)}), listed({TX(2), TX(15076)}), listed({TX(2499), TX(14918), TX(14736)})}) : listed({listed({TX(2499), TX(14800), TX(184)}), listed({TX(1446), TX(15077)}), listed({TX(2), TX(15078)})}));
}
// say3 157887
Value w18607(const Call& c) { (void)c;     Value s2_104208 = c[0]; Value key7_104209 = c[1]; Value a2_104210 = c[2]; 
double k_104211 = std::floor(({ double t258531 = f5249(s2_104208); (t258531 * num(lengthOf(a2_104210, SITE(168673)))); }));
if ((less(lengthOf(a2_104210, SITE(168674)), Value(1.0), 1) && ({ Value t258532 = element(get(s2_104208, NM(2094), SITE(168675)), key7_104209); equal(t258532, Value(k_104211)); }))) {
(void)(k_104211 = ({ double t258533 = (k_104211 + 1.0); Jmod(t258533, num(lengthOf(a2_104210, SITE(168676)))); }));
}
(void)({ Value t258535 = get(s2_104208, NM(2094), SITE(168677)); ({ const double t258534 = k_104211; put(t258535, key7_104209, Value(t258534)); t258534; }); });
return element(a2_104210, k_104211);
}
// foreign 157978
Value w18615(const Call& c) { (void)c;     Value e_104234 = c[0]; Value car3_104235 = c[1]; 
return Value(!!truthy(({ const Value t258556 = ({ const Value t258555 = get(car3_104235, NM(2007), SITE(168679)); truthy(t258555) ? t258555 : ({ Value t258553; t258553 = ({ const Value t258554 = e_104234; if (t258554.none()) goto L258552; get(t258554, NM(60), SITE(168680)); }); L258552: t258553; }); }); truthy(t258556) ? t258556 : Value(!less(get(car3_104235, NM(49), SITE(168681)), Value(0.0), 3)); })));
}
// function 158026
Value w18628(const Call& c) { Globals& G = *now_; (void)c;   const Value i_104252 = c.fn->held_()[0];  Value f3_104253 = c[0]; 
return Value((((!equal(f3_104253, TX(3262)) && !truthy(({ const Value t258594 = ({ const Value t258593 = get(element(G.FAULTS_4950, f3_104253), NM(977), SITE(168698)); truthy(t258593) ? t258593 : Value(array()); }); ({ const Value t258595[] = {({ const Value t258596[] = {i_104252, f3_104253}; call(G.whose_4951, undefined, t258596, uint32_t(2)); })}; invoke(t258594, NM(292), SITE(168699), t258595, uint32_t(1)); }); }))) && !truthy(({ const Value t258600 = get(element(G.FAULTS_4950, f3_104253), NM(310), SITE(168700)); !truthy(t258600) ? t258600 : Value(!truthy(({ const Value t258597 = get(element(G.FAULTS_4950, f3_104253), NM(310), SITE(168701)); ({ const Value t258598[] = {({ const Value t258599[] = {i_104252, f3_104253}; call(G.whose_4951, undefined, t258599, uint32_t(2)); })}; invoke(t258597, NM(292), SITE(168702), t258598, uint32_t(1)); }); }))); }))) && !(equal(get(element(G.FAULTS_4950, f3_104253), NM(1828), SITE(168703)), TX(2797)) && !truthy(get(element(G.CARS4_4928, i_104252), NM(1974), SITE(168704))))));
}
// ollieDoes 158039
Value w18632(const Call& c) { Globals& G = *now_; (void)c;     Value i_104260 = c[0]; Value part2_104261 = c[1]; 
return Value(((equal(part2_104261, TX(55)) || equal(part2_104261, TX(2953))) || (less(get(element(G.CARS4_4928, i_104260), NM(411), SITE(168708)), Value(1996.0), 0) && !equal(part2_104261, TX(2797)))));
}
// function 158368
Value w18711(const Call& c) { (void)c;   const Value car3_104416 = c.fn->held_()[0];  Value l_104417 = c[0]; 
return Value(({ Value t258889 = ({ const Value t258888 = get(car3_104416, NM(2028), SITE(168902)); truthy(t258888) ? t258888 : Value(0.0); }); less(t258889, get(l_104417, NM(53), SITE(168903)), 3); }));
}
// jobsNow 158425
Value w18733(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104453 = c[0]; 
Value j_104454 = (truthy(({ const Value t258980[] = {s2_104453, Value(Jmin(0.75, ({ double t258982 = (0.36 + (num(get(s2_104453, NM(64), SITE(168958))) / 400.0)); (t258982 + (0.03 * num(({ const Value t258981 = get(s2_104453, NM(2131), SITE(168959)); truthy(t258981) ? t258981 : Value(0.0); })))); })))}; call(G.hit_4924, undefined, t258980, uint32_t(2)); })) ? f5284(s2_104453, undefined) : null);
return (truthy(j_104454) ? listed({j_104454}) : Value(array()));
}
// function 158630
Value w18748(const Call& c) { Globals& G = *now_; (void)c;     Value q2_104469 = c[0]; 
return ({ const Value t259004 = ({ const Value t259003[] = {q2_104469}; call(G.q4_5082, undefined, t259003, uint32_t(1)); }); !truthy(t259004) ? t259004 : get(q2_104469, NM(147), SITE(168987)); });
}
// title 158819
Value w18834(const Call& c) { (void)c;      
return TX(15617);
}
// text 158820
Value w18843(const Call& c) { (void)c;      
return TX(15624);
}
// bottle 159264
Value w18902(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104716 = c[0]; Value id_104717 = c[1]; 
(void)({ const Value t259727[] = {s2_104716}; call(G.free2_5105, undefined, t259727, uint32_t(1)); });
Value c2_104718 = ({ const Value t259728[] = {s2_104716, id_104717}; call(G.own8_5032, undefined, t259728, uint32_t(2)); });
(void)({ const Value t259729[] = {({ const Value t259733 = ({ Value t259731; t259731 = get(({ const Value t259732 = c2_104718; if (t259732.none()) goto L259730; get(t259732, NM(560), SITE(169539)); }), NM(2106), SITE(169540)); L259730: t259731; }); !truthy(t259733) ? t259733 : Value(less(get(c2_104718, NM(706), SITE(169541)), Value(5.0), 0)); }), TX(15707)}; call(G.need2_5104, undefined, t259729, uint32_t(2)); });
(void)({ const Value t259734[] = {s2_104716, Value(90.0)}; call(G.cash_5107, undefined, t259734, uint32_t(2)); });
(void)f5261(s2_104716, Value((-90.0)), TX(2964));
(void)({ const double t259735 = 5.0; set(c2_104718, NM(706), Value(t259735), SITE(169542)); t259735; });
return undefined;
}
// summary 160796
Value w19012(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104978 = c[0]; 
return (truthy(s2_104978) ? made(SHAPE(2543), {get(s2_104978, NM(936), SITE(170230)), get(s2_104978, NM(411), SITE(170231)), get(s2_104978, NM(1957), SITE(170232)), get(s2_104978, NM(1942), SITE(170233)), ({ const Value t260601 = get(s2_104978, NM(1417), SITE(170234)); ({ const Value t260602[] = {Value(function(w19013, "", 1, {}, 2))}; invoke(t260601, NM(16), SITE(170235), t260602, uint32_t(1)); }); }), glue({TX(3642), get(s2_104978, NM(411), SITE(170236)), TX(15879), get(s2_104978, NM(1957), SITE(170237)), TX(2807), ({ const Value t260603[] = {get(s2_104978, NM(1942), SITE(170238))}; call(G.money_4917, undefined, t260603, uint32_t(1)); }), (truthy(lengthOf(get(s2_104978, NM(1417), SITE(170241)), SITE(170242))) ? glue({TX(2726), ({ const Value t260604[] = {get(element(get(s2_104978, NM(1417), SITE(170239)), 0.0), NM(135), SITE(170240))}; call(G.ours2_4937, undefined, t260604, uint32_t(1)); })}) : TX(15880)), (truthy(({ const Value t260607[] = {s2_104978}; call(G.place6_5160, undefined, t260607, uint32_t(1)); })) ? glue({TX(2807), ({ const Value t260605[] = {({ const Value t260606[] = {s2_104978}; call(G.place6_5160, undefined, t260606, uint32_t(1)); })}; call(G.cap3_4991, undefined, t260605, uint32_t(1)); })}) : TX(2)), TX(2846)})}) : null);
}
// hopeOf 160802
Value w19019(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104989 = c[0]; Value c2_104990 = c[1]; Value dist_104991 = c[2]; 
Value m3_104992 = ({ const Value t260634[] = {s2_104989, get(c2_104990, NM(135), SITE(170280)), dist_104991}; call(G.markOf_5166, undefined, t260634, uint32_t(3)); }); Value e_104993 = ({ const Value t260635[] = {c2_104990, dist_104991}; call(G.expected_5025, undefined, t260635, uint32_t(2)); });
return glue({TX(15892), ({ const Value t260636[] = {m3_104992}; call(G.sec5_4919, undefined, t260636, uint32_t(1)); }), TX(3523), (less(e_104993, m3_104992, 2) ? TX(15893) : (less(e_104993, Value((num(m3_104992) * 1.008)), 2) ? TX(15894) : glue({TX(15895), ({ const Value t260637[] = {Value((num(e_104993) - num(m3_104992)))}; call(G.sec5_4919, undefined, t260637, uint32_t(1)); }), TX(15896)}))), TX(220)});
}
// cond 160863
Value w19027(const Call& c) { (void)c;     Value v_105005 = c[0]; 
return (less(v_105005, Value(0.0), 2) ? TX(4970) : (less(v_105005, Value(15.0), 0) ? TX(15907) : (less(v_105005, Value(38.0), 0) ? TX(15908) : (less(v_105005, Value(60.0), 0) ? TX(15151) : (less(v_105005, Value(82.0), 0) ? TX(2831) : TX(4969))))));
}
// paid 160880
Value w19032(const Call& c) { (void)c;     Value q2_105015 = c[0]; Value s2_105016 = c[1]; 
Value l_105017 = ({ const Value t260678 = ({ const Value t260676 = ({ const Value t260675 = get(q2_105015, NM(2074), SITE(170341)); truthy(t260675) ? t260675 : Value(array()); }); ({ const Value t260677[] = {global(NM(519), SITE(170342))}; invoke(t260676, NM(52), SITE(170343), t260677, uint32_t(1)); }); }); ({ const Value t260679[] = {Value(function(w19033, "", 1, {q2_105015, s2_105016}, 2))}; invoke(t260678, NM(16), SITE(170344), t260679, uint32_t(1)); }); });
return (less(lengthOf(l_105017, SITE(170347)), Value(1.0), 1) ? glue({element(l_105017, 0.0), TX(15910), ({ const Value t260682 = ({ const Value t260680 = l_105017; ({ const Value t260681[] = {Value(1.0)}; invoke(t260680, NM(226), SITE(170345), t260681, uint32_t(1)); }); }); ({ const Value t260683[] = {TX(2726)}; invoke(t260682, NM(17), SITE(170346), t260683, uint32_t(1)); }); }), TX(15911)}) : TX(2));
}
// event 160904
Value w19056(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105055 = c[0]; Value key7_105056 = c[1]; 
Value q2_105057 = f5358(s2_105055, key7_105056);
if (!truthy(q2_105057)) {
return ({ const Value t260846 = G.V3_5182; ({ const Value t260847[] = {s2_105055}; invoke(t260846, NM(1957), SITE(170537), t260847, uint32_t(1)); }); });
}
Value refs_105058 = ({ const Value t260848[] = {s2_105055}; call(G.refsOf_5169, undefined, t260848, uint32_t(1)); }); Value g_105059 = Value(array());
if (truthy(get(q2_105057, NM(937), SITE(170538)))) {
(void)({ const Value t260849 = g_105059; ({ const Value t260850[] = {made(SHAPE(2552), {get(q2_105057, NM(937), SITE(170539)), TX(2), listed({({ const Value t260851[] = {glue({TX(15943), ({ const Value t260852[] = {get(q2_105057, NM(937), SITE(170540))}; call(G.carName_4934, undefined, t260852, uint32_t(1)); })}), listed({TX(15944), key7_105056, TX(3359)}), made(SHAPE(2553), {TX(15945), Value(true)})}; call(G.ch_5174, undefined, t260851, uint32_t(3)); })})})}; invoke(t260849, NM(2), SITE(170541), t260850, uint32_t(1)); }); });
}
if (truthy(get(q2_105057, NM(251), SITE(170542)))) {
{
Value r_105060 = ({ Value t260853 = G.RIVALS_4981; element(t260853, get(get(q2_105057, NM(251), SITE(170543)), NM(1800), SITE(170544))); }); Value m3_105061 = ({ Value t260854 = get(s2_105055, NM(2006), SITE(170545)); element(t260854, get(get(q2_105057, NM(251), SITE(170546)), NM(1800), SITE(170547))); }); double k_105062 = num(element(({ const Value t260855 = key7_105056; ({ const Value t260856[] = {TX(119)}; invoke(t260855, NM(20), SITE(170548), t260856, uint32_t(1)); }); }), 1.0));
(void)({ const Value t260857 = g_105059; ({ const Value t260858[] = {made(SHAPE(2554), {get(r_105060, NM(140), SITE(170549)), glue({get(r_105060, NM(140), SITE(170550)), TX(2726), ({ const Value t260859[] = {get(r_105060, NM(135), SITE(170551))}; call(G.carName_4934, undefined, t260859, uint32_t(1)); })}), glue({get(r_105060, NM(48), SITE(170552)), TX(15946), ({ const Value t260860[] = {r_105060}; call(G.his_4990, undefined, t260860, uint32_t(1)); }), TX(220), ({ const Value t260861[] = {get(r_105060, NM(135), SITE(170553))}; call(G.ride5_4943, undefined, t260861, uint32_t(1)); }), TX(15797), ({ const Value t260862[] = {get(get(q2_105057, NM(251), SITE(170554)), NM(2143), SITE(170555))}; call(G.sec5_4919, undefined, t260862, uint32_t(1)); }), TX(15947), (truthy(get(m3_105061, NM(1154), SITE(170565))) ? glue({TX(15948), ({ const Value t260863[] = {(({ Value t260869 = get(m3_105061, NM(1154), SITE(170562)); less(t260869, Value((num(element(get(({ Value t260868 = G.T4_4933; element(t260868, get(r_105060, NM(135), SITE(170563))); }), NM(1914), SITE(170564)), 0.0)) * 1.3)), 1); }) ? Value(({ double t260867 = ({ Value t260865 = get(m3_105061, NM(1154), SITE(170556)); (num(t260865) * num(element(get(({ Value t260864 = G.T4_4933; element(t260864, get(r_105060, NM(135), SITE(170557))); }), NM(1914), SITE(170558)), 0.0))); }); (t260867 / num(element(get(({ Value t260866 = G.T4_4933; element(t260866, get(r_105060, NM(135), SITE(170559))); }), NM(1914), SITE(170560)), 2.0))); })) : get(m3_105061, NM(1154), SITE(170561)))}; call(G.sec5_4919, undefined, t260863, uint32_t(1)); }), TX(2846)}) : TX(2)), TX(220), (truthy(({ Value t260870 = get(m3_105061, NM(4), SITE(170569)); add(t260870, get(m3_105061, NM(198), SITE(170570))); })) ? glue({TX(15949), get(m3_105061, NM(198), SITE(170566)), TX(2726), (equal(get(r_105060, NM(3950), SITE(170567)), TX(1400)) ? TX(15540) : TX(15541)), TX(220), get(m3_105061, NM(4), SITE(170568)), TX(2846)}) : TX(15950)), (truthy(get(m3_105061, NM(2100), SITE(170574))) ? add(({ Value t260876 = add(add(TX(220), ({ const Value t260871[] = {({ const Value t260872[] = {r_105060}; call(G.he_4989, undefined, t260872, uint32_t(1)); })}; call(G.cap3_4991, undefined, t260871, uint32_t(1)); })), TX(15951)); add(t260876, ({ const Value t260873[] = {Value(({ Value t260875 = element(get(({ Value t260874 = G.T4_4933; element(t260874, get(r_105060, NM(135), SITE(170571))); }), NM(1914), SITE(170572)), 0.0); (num(t260875) * num(get(r_105060, NM(879), SITE(170573)))); }))}; call(G.sec5_4919, undefined, t260873, uint32_t(1)); })); }), TX(2846)) : TX(2)), (truthy(get(get(q2_105057, NM(251), SITE(170577)), NM(1213), SITE(170578))) ? add(add(TX(15952), get(get(q2_105057, NM(251), SITE(170575)), NM(1213), SITE(170576))), TX(15953)) : TX(2))}), get(r_105060, NM(135), SITE(170579)), ({ Arr* t260877 = array(3); t260877->push(({ const Value t260878[] = {TX(15954), listed({TX(14475), Value(k_105062), TX(2795)}), made(SHAPE(755), {TX(15955), (less(get(get(q2_105057, NM(251), SITE(170580)), NM(2019), SITE(170581)), Value(2.0), 3) ? TX(15956) : TX(2))})}; call(G.ch_5174, undefined, t260878, uint32_t(3)); })); spread(t260877, (truthy(get(get(q2_105057, NM(251), SITE(170587)), NM(835), SITE(170588))) ? Value(array()) : listed({({ const Value t260879[] = {TX(15957), listed({TX(14475), Value(k_105062), TX(15958)}), made(SHAPE(824), {(less(get(get(q2_105057, NM(251), SITE(170585)), NM(2019), SITE(170586)), Value(2.0), 3) ? TX(15956) : (({ double t260880 = (num(get(get(q2_105057, NM(251), SITE(170582)), NM(2122), SITE(170583))) * 2.0); less(Value(t260880), get(m3_105061, NM(2074), SITE(170584)), 1); }) ? TX(15820) : TX(2)))})}; call(G.ch_5174, undefined, t260879, uint32_t(3)); })}))); t260877->push(({ const Value t260881[] = {TX(15959), listed({TX(2828), Value(k_105062)})}; call(G.ch_5174, undefined, t260881, uint32_t(2)); })); Value{t260877}; })})}; invoke(t260857, NM(2), SITE(170589), t260858, uint32_t(1)); }); });
}
}
for (Walk t260882((truthy(get(q2_105057, NM(937), SITE(170590))) ? Value(array()) : refs_105058)); t260882.next();) { Value ref_105063 = t260882.now();
{
Value m3_105064 = f5366(s2_105055, key7_105056, ref_105063);
if (truthy(({ const bool t260885 = !truthy(get(m3_105064, NM(957), SITE(170591))); t260885 ? Value(t260885) : ({ const Value t260883 = regex(TX(15960), ""); ({ const Value t260884[] = {get(m3_105064, NM(879), SITE(170592))}; invoke(t260883, NM(225), SITE(170593), t260884, uint32_t(1)); }); }); }))) {
continue;
}
Value c2_105065 = get(m3_105064, NM(957), SITE(170594)); bool own__105066 = (!truthy(get(c2_105065, NM(2007), SITE(170595))) && !truthy(get(m3_105064, NM(1901), SITE(170596)))); Value txt_105067 = glue({(truthy(get(m3_105064, NM(1901), SITE(170602))) ? glue({get(({ Value t260886 = G.RIVALS_4981; element(t260886, get(get(m3_105064, NM(1901), SITE(170597)), NM(1800), SITE(170598))); }), NM(140), SITE(170599)), TX(15961), ({ const Value t260887[] = {get(get(m3_105064, NM(1901), SITE(170600)), NM(2083), SITE(170601))}; call(G.money_4917, undefined, t260887, uint32_t(1)); }), TX(15962)}) : TX(2)), (equal(get(q2_105057, NM(56), SITE(170604)), TX(3270)) ? ({ const Value t260888[] = {s2_105055, c2_105065, get(q2_105057, NM(1360), SITE(170603))}; call(G.hopeOf_5167, undefined, t260888, uint32_t(3)); }) : TX(2)), TX(15963), ({ const Value t260889[] = {({ const Value t260890[] = {c2_105065, get(q2_105057, NM(1360), SITE(170605)), get(q2_105057, NM(381), SITE(170606))}; call(G.expected_5025, undefined, t260890, uint32_t(3)); })}; call(G.sec5_4919, undefined, t260889, uint32_t(1)); }), TX(2729), ({ Value t260892 = made(SHAPE(2555), {TX(2), TX(15964), TX(15965), TX(15966)}); element(t260892, ({ const Value t260891[] = {c2_105065, get(q2_105057, NM(1360), SITE(170607)), get(q2_105057, NM(381), SITE(170608))}; call(G.basis_5027, undefined, t260891, uint32_t(3)); })); }), TX(15967), ({ const Value t260893[] = {get(c2_105065, NM(1893), SITE(170609))}; call(G.cond_5173, undefined, t260893, uint32_t(1)); }), TX(2726), ({ const Value t260895 = ({ const Value t260894[] = {get(c2_105065, NM(135), SITE(170610)), get(get(c2_105065, NM(1742), SITE(170611)), NM(56), SITE(170612))}; call(G.tyreName_4948, undefined, t260894, uint32_t(2)); }); invoke(t260895, NM(2035), SITE(170613), nullptr, uint32_t(0)); }), TX(15968), Value(Jround(num(get(get(c2_105065, NM(1742), SITE(170614)), NM(12), SITE(170615))))), TX(15969), (truthy(({ const Value t260897 = get(q2_105057, NM(251), SITE(170620)); !truthy(t260897) ? t260897 : get(get(q2_105057, NM(251), SITE(170621)), NM(959), SITE(170622)); })) ? glue({TX(220), (less(get(get(q2_105057, NM(251), SITE(170616)), NM(959), SITE(170617)), Value(0.0), 1) ? TX(15970) : TX(15971)), TX(220), ({ const Value t260896[] = {Value(std::fabs(num(get(get(q2_105057, NM(251), SITE(170618)), NM(959), SITE(170619)))))}; call(G.sec5_4919, undefined, t260896, uint32_t(1)); }), TX(3293)}) : TX(2))}); Value ch__105068 = Value(array());
Value fee_105069 = (truthy(get(m3_105064, NM(1901), SITE(170624))) ? Value(0.0) : get(m3_105064, NM(2151), SITE(170623))); Value r_105070 = Value(toStr(ref_105063));
if (!truthy(get(m3_105064, NM(2152), SITE(170625)))) {
(void)({ const Value t260898 = ch__105068; ({ const Value t260899[] = {({ const Value t260900[] = {(truthy(({ const bool t260901 = equal(get(q2_105057, NM(278), SITE(170626)), TX(3007)); !t260901 ? Value(t260901) : get(q2_105057, NM(251), SITE(170627)); })) ? TX(15972) : TX(14066)), listed({TX(15944), key7_105056, r_105070}), made(SHAPE(2556), {fee_105069, get(m3_105064, NM(879), SITE(170628)), Value((equal(get(q2_105057, NM(278), SITE(170629)), TX(3007)) ? 1.0 : 0.0)), Value(true), (truthy(get(q2_105057, NM(251), SITE(170635))) ? (truthy(get(get(q2_105057, NM(251), SITE(170632)), NM(835), SITE(170633))) ? TX(15973) : glue({TX(15974), ({ const Value t260902[] = {get(get(q2_105057, NM(251), SITE(170630)), NM(2122), SITE(170631))}; call(G.money_4917, undefined, t260902, uint32_t(1)); }), TX(2846)})) : ({ const Value t260903[] = {get(m3_105064, NM(560), SITE(170634))}; call(G.partsText_5138, undefined, t260903, uint32_t(1)); }))})}; call(G.ch_5174, undefined, t260900, uint32_t(3)); })}; invoke(t260898, NM(2), SITE(170636), t260899, uint32_t(1)); }); });
}
if ((((own__105066 && !truthy(get(q2_105057, NM(251), SITE(170637)))) && !equal(get(q2_105057, NM(56), SITE(170638)), TX(3272))) && !truthy(({ const Value t260904 = regex(TX(15975), ""); ({ const Value t260905[] = {get(m3_105064, NM(879), SITE(170639))}; invoke(t260904, NM(225), SITE(170640), t260905, uint32_t(1)); }); })))) {
(void)({ const Value t260906 = ch__105068; ({ const Value t260907[] = {({ const Value t260908[] = {TX(15976), listed({TX(15944), key7_105056, r_105070, Value(1.0)}), made(SHAPE(2557), {add(fee_105069, ({ const Value t260909[] = {s2_105055, c2_105065}; call(G.premiumOf_5129, undefined, t260909, uint32_t(2)); })), get(m3_105064, NM(2152), SITE(170641)), ({ const Value t260912 = get(m3_105064, NM(879), SITE(170642)); truthy(t260912) ? t260912 : (({ Value t260911 = get(s2_105055, NM(2085), SITE(170643)); less(t260911, ({ const Value t260910[] = {s2_105055}; call(G.stamp2_5031, undefined, t260910, uint32_t(1)); }), 1); }) ? TX(3357) : TX(2)); }), glue({({ const Value t260913[] = {({ Arr* t260914 = array(2); spread(t260914, get(m3_105064, NM(560), SITE(170644))); t260914->push(listed({TX(15977), ({ const Value t260915[] = {s2_105055, c2_105065}; call(G.premiumOf_5129, undefined, t260915, uint32_t(2)); })})); Value{t260914}; })}; call(G.partsText_5138, undefined, t260913, uint32_t(1)); }), TX(2807), (truthy(get(m3_105064, NM(2152), SITE(170645))) ? TX(15978) : TX(2)), TX(15979), ({ const Value t260916[] = {({ const Value t260917[] = {s2_105055, c2_105065}; call(G.riskOf_5130, undefined, t260917, uint32_t(2)); })}; call(G.money_4917, undefined, t260916, uint32_t(1)); }), TX(15980)})})}; call(G.ch_5174, undefined, t260908, uint32_t(3)); })}; invoke(t260906, NM(2), SITE(170646), t260907, uint32_t(1)); }); });
}
for (Walk t260918((truthy(({ const Value t260919 = regex(TX(3700), ""); ({ const Value t260920[] = {get(m3_105064, NM(879), SITE(170648))}; invoke(t260919, NM(225), SITE(170649), t260920, uint32_t(1)); }); })) ? get(m3_105064, NM(1944), SITE(170647)) : Value(array()))); t260918.next();) { Value k_105071 = t260918.now();
(void)({ const Value t260921 = ch__105068; ({ const Value t260922[] = {({ const Value t260923[] = {get(element(G.GEAR_5033, k_105071), NM(64), SITE(170650)), listed({TX(2676), k_105071, get(c2_105065, NM(49), SITE(170651))}), made(SHAPE(2558), {get(element(G.GEAR_5033, k_105071), NM(496), SITE(170652)), ({ const Value t260924 = get(element(G.GEAR_5033, k_105071), NM(2013), SITE(170653)); truthy(t260924) ? t260924 : Value(0.0); }), glue({TX(15981), get(element(G.GEAR_5033, k_105071), NM(2110), SITE(170654)), TX(2846)})})}; call(G.ch_5174, undefined, t260923, uint32_t(3)); })}; invoke(t260921, NM(2), SITE(170655), t260922, uint32_t(1)); }); });
}
(void)({ const Value t260925 = g_105059; ({ const Value t260926[] = {made(SHAPE(2559), {get(c2_105065, NM(135), SITE(170656)), ({ const Value t260927[] = {c2_105065}; call(G.coatOf_5007, undefined, t260927, uint32_t(1)); }), get(c2_105065, NM(49), SITE(170657)), (truthy(get(m3_105064, NM(879), SITE(170659))) ? Value((-1.0)) : (truthy(get(m3_105064, NM(1901), SITE(170658))) ? Value(0.0) : ({ const Value t260928[] = {c2_105065, q2_105057}; call(G.suits2_5168, undefined, t260928, uint32_t(2)); }))), (truthy(get(m3_105064, NM(1901), SITE(170667))) ? glue({get(({ Value t260929 = G.RIVALS_4981; element(t260929, get(get(m3_105064, NM(1901), SITE(170660)), NM(1800), SITE(170661))); }), NM(140), SITE(170662)), TX(3125), ({ const Value t260930[] = {get(c2_105065, NM(135), SITE(170663))}; call(G.carName_4934, undefined, t260930, uint32_t(1)); })}) : (truthy(get(c2_105065, NM(2007), SITE(170666))) ? glue({({ const Value t260931[] = {get(c2_105065, NM(135), SITE(170664))}; call(G.carName_4934, undefined, t260931, uint32_t(1)); }), TX(15982)}) : ({ const Value t260932[] = {get(c2_105065, NM(135), SITE(170665))}; call(G.ours2_4937, undefined, t260932, uint32_t(1)); }))), add(txt_105067, (truthy(({ const Value t260933[] = {s2_105055, q2_105057, c2_105065}; call(G.isThere_5136, undefined, t260933, uint32_t(3)); })) ? TX(15983) : TX(2))), ch__105068})}; invoke(t260925, NM(2), SITE(170668), t260926, uint32_t(1)); }); });
}
}
(void)({ const Value t260934 = g_105059; ({ const Value t260935[] = {Value(function(w19057, "", 2, {}, 2))}; invoke(t260934, NM(67), SITE(170669), t260935, uint32_t(1)); }); });
if (truthy(get(q2_105057, NM(1474), SITE(170670)))) {
{
for (Walk t260936(get(s2_105055, NM(1417), SITE(170671))); t260936.next();) { Value c2_105074 = t260936.now();
if (truthy(({ const Value t260941 = ({ const Value t260939 = ({ const Value t260937[] = {get(c2_105074, NM(135), SITE(170672))}; call(G.roadable_5004, undefined, t260937, uint32_t(1)); }); !truthy(t260939) ? t260939 : ({ const Value t260938[] = {s2_105055, c2_105074}; call(G.ready6_5029, undefined, t260938, uint32_t(2)); }); }); !truthy(t260941) ? t260941 : Value(!truthy(({ const Value t260940[] = {s2_105055, q2_105057, c2_105074}; call(G.isThere_5136, undefined, t260940, uint32_t(3)); }))); }))) {
(void)({ Value t260943; t260943 = ({ const Value t260947 = ({ const Value t260946 = ({ const Value t260944 = g_105059; ({ const Value t260945[] = {Value(function(w19058, "", 1, {c2_105074}, 2))}; invoke(t260944, NM(370), SITE(170673), t260945, uint32_t(1)); }); }); if (t260946.none()) goto L260942; get(t260946, NM(2008), SITE(170674)); }); ({ const Value t260948[] = {made(SHAPE(2560), {TX(15984), get(c2_105074, NM(49), SITE(170675)), get(q2_105057, NM(1474), SITE(170676)), Value(1.0), glue({({ const Value t260949[] = {Value((num(get(q2_105057, NM(1526), SITE(170677))) * 2.0))}; call(G.kms_5172, undefined, t260949, uint32_t(1)); }), TX(15985), ({ const Value t260950[] = {({ const Value t260951[] = {s2_105055, c2_105074, Value((num(get(q2_105057, NM(1526), SITE(170678))) * 2.0)), get(q2_105057, NM(1474), SITE(170679))}; call(G.fuelBill_5071, undefined, t260951, uint32_t(4)); })}; call(G.money_4917, undefined, t260950, uint32_t(1)); }), TX(15986), ({ const Value t260952[] = {Value(6.0)}; call(G.kms_5172, undefined, t260952, uint32_t(1)); }), TX(15987)}), (truthy(get(s2_105055, NM(2013), SITE(170680))) ? TX(2) : TX(2970))})}; invoke(t260947, NM(2), SITE(170681), t260948, uint32_t(1)); }); }); L260942: t260943; });
}
}
}
}
if ((!truthy(lengthOf(g_105059, SITE(170682))) || (!truthy(lengthOf(refs_105058, SITE(170683))) && !truthy(get(q2_105057, NM(937), SITE(170684)))))) {
(void)({ const Value t260953 = g_105059; ({ const Value t260954[] = {made(SHAPE(745), {TX(15988), TX(15989), listed({({ const Value t260955[] = {TX(15990), listed({TX(3677)})}; call(G.go_5175, undefined, t260955, uint32_t(2)); }), ({ const Value t260956[] = {TX(15991), listed({TX(3677)})}; call(G.go_5175, undefined, t260956, uint32_t(2)); })})})}; invoke(t260953, NM(2), SITE(170685), t260954, uint32_t(1)); }); });
}
return made(SHAPE(2561), {TX(3664), get(q2_105057, NM(64), SITE(170686)), get(q2_105057, NM(278), SITE(170687)), ({ const Value t260958 = glue({get(q2_105057, NM(37), SITE(170688)), TX(220), ({ const Value t260957[] = {q2_105057, s2_105055}; call(G.paid_5179, undefined, t260957, uint32_t(2)); })}); invoke(t260958, NM(1086), SITE(170689), nullptr, uint32_t(0)); }), listed({listed({TX(15992), (truthy(get(q2_105057, NM(2073), SITE(170691))) ? ({ const Value t260959[] = {get(q2_105057, NM(2073), SITE(170690))}; call(G.money_4917, undefined, t260959, uint32_t(1)); }) : TX(226))}), listed({TX(3696), ({ const Value t260960[] = {get(s2_105055, NM(1942), SITE(170692))}; call(G.money_4917, undefined, t260960, uint32_t(1)); })})}), g_105059});
}
// engine 161041
Value w19135(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105219 = c[0]; Value arg_105220 = c[1]; 
return ({ const Value t261768 = ({ const Value t261764 = G.W8_5183; ({ const Value t261765[] = {s2_105219, arg_105220}; invoke(t261764, NM(1961), SITE(171443), t261765, uint32_t(2)); }); }); truthy(t261768) ? t261768 : ({ const Value t261766 = G.V3_5182; ({ const Value t261767[] = {s2_105219}; invoke(t261766, NM(2149), SITE(171444), t261767, uint32_t(1)); }); }); });
}
// function 161058
Value w19149(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_105242 = c.fn->held_()[0];  Value x_105251 = c[0]; 
return made(SHAPE(2599), {TX(2570), get(get(x_105251, NM(957), SITE(171582)), NM(135), SITE(171583)), ({ const Value t261892[] = {get(x_105251, NM(957), SITE(171584))}; call(G.coatOf_5007, undefined, t261892, uint32_t(1)); }), ({ const Value t261893[] = {get(get(x_105251, NM(957), SITE(171585)), NM(135), SITE(171586))}; call(G.carName_4934, undefined, t261893, uint32_t(1)); }), glue({({ const Value t261894[] = {get(x_105251, NM(535), SITE(171587))}; call(G.money_4917, undefined, t261894, uint32_t(1)); }), TX(2726), get(({ Value t261895 = G.CARS4_4928; element(t261895, get(get(x_105251, NM(957), SITE(171588)), NM(135), SITE(171589))); }), NM(411), SITE(171590)), TX(2807), (({ Value t261896 = get(x_105251, NM(535), SITE(171592)); less(t261896, get(s2_105242, NM(1942), SITE(171593)), 1); }) ? TX(16247) : get(x_105251, NM(125), SITE(171591)))}), listed({({ const Value t261897[] = {({ const Value t261898[] = {get(get(x_105251, NM(957), SITE(171594)), NM(135), SITE(171595))}; call(G.carName_4934, undefined, t261898, uint32_t(1)); }), listed({TX(3677), get(x_105251, NM(49), SITE(171596))})}; call(G.go_5175, undefined, t261897, uint32_t(2)); })})});
}
// function 161076
Value w19168(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_105271 = c.fn->held_()[0];  Value v_105279 = c[0]; 
return ({ const Value t262013[] = {glue({TX(16335), ({ const Value t262014[] = {v_105279}; call(G.money_4917, undefined, t262014, uint32_t(1)); })}), listed({TX(3058), v_105279}), made(SHAPE(2548), {v_105279, glue({TX(16336), ({ const Value t262015[] = {Value((num(v_105279) * 1.12))}; call(G.money_4917, undefined, t262015, uint32_t(1)); }), TX(2846)}), (({ Value t262017 = get(get(s2_105271, NM(1982), SITE(171713)), NM(3967), SITE(171714)); less(t262017, ({ const Value t262016[] = {s2_105271}; call(G.stamp2_5031, undefined, t262016, uint32_t(1)); }), 1); }) ? TX(15719) : TX(2))})}; call(G.ch_5174, undefined, t262013, uint32_t(3)); });
}
// title 161403
Value w19232(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_105447 = get(get(get(self, NM(3587), SITE(172295)), NM(631), SITE(172296)), NM(1826), SITE(172297));
return (truthy(get(r_105447, NM(428), SITE(172318))) ? (truthy(({ Value t262485; t262485 = ({ const Value t262486 = get(r_105447, NM(1639), SITE(172300)); if (t262486.none()) goto L262484; get(t262486, NM(1994), SITE(172301)); }); L262484: t262485; })) ? get(get(r_105447, NM(1639), SITE(172298)), NM(1994), SITE(172299)) : TX(16372)) : (truthy(get(get(r_105447, NM(351), SITE(172316)), NM(2038), SITE(172317))) ? glue({TX(16373), get(get(get(r_105447, NM(351), SITE(172302)), NM(2038), SITE(172303)), NM(64), SITE(172304)), (truthy(get(get(r_105447, NM(351), SITE(172312)), NM(882), SITE(172313))) ? ({ const Value t262487 = self; ({ const Value t262488[] = {get(r_105447, NM(351), SITE(172305))}; invoke(t262487, NM(475), SITE(172306), t262488, uint32_t(1)); }); }) : (truthy(get(get(r_105447, NM(351), SITE(172310)), NM(2109), SITE(172311))) ? glue({TX(16374), ({ const Value t262489 = get(get(r_105447, NM(351), SITE(172307)), NM(2109), SITE(172308)); ({ const Value t262490[] = {Value(2.0)}; invoke(t262489, NM(189), SITE(172309), t262490, uint32_t(1)); }); })}) : TX(2)))}) : add(get(get(r_105447, NM(351), SITE(172314)), NM(278), SITE(172315)), TX(16375))));
}
// function 161737
Value w19260(const Call& c) { (void)c;   Box* s2_105492 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_105492->v = Value(Jmod((num(s2_105492->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 162069
Value w19288(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_105542 = c.fn->held_()[0];  Value p2_105544 = c[0]; 
return ({ const Value t262741[] = {p2_105544, made(SHAPE(2622), {get(c2_105542, NM(147), SITE(172609)), ({ const Value t262742[] = {get(c2_105542, NM(147), SITE(172610)), get(c2_105542, NM(77), SITE(172611))}; call(G.pumping_5214, undefined, t262742, uint32_t(2)); }), ({ const Value t262743 = get(get(c2_105542, NM(77), SITE(172612)), NM(603), SITE(172613)); !t262743.none() ? t262743 : Value((0.35 + (0.5 * (Jmod(num(get(c2_105542, NM(147), SITE(172614))), 53.0) / 53.0)))); })})}; call(G.compressor_1711, undefined, t262741, uint32_t(2)); });
}
// function 162564
Value w19353(const Call& c) { (void)c;     Value c2_105748 = c[0]; 
if (truthy(({ Value t263283; t263283 = ({ const Value t263284 = get(get(c2_105748, NM(77), SITE(173164)), NM(1471), SITE(173165)); if (t263284.none()) goto L263282; ({ const Value t263285[] = {TX(842)}; invoke(t263284, NM(292), SITE(173166), t263285, uint32_t(1)); }); }); L263282: t263283; }))) {
return undefined;
}
Value st4_105749 = get(c2_105748, NM(1518), SITE(173167)); Value a2_105750 = get(st4_105749, NM(510), SITE(173168)); Value t_105751 = get(st4_105749, NM(148), SITE(173169));
(void)({ const double t263286 = (0.1 + (0.06 * std::sin((num(get(c2_105748, NM(147), SITE(173170))) * 0.5)))); set(st4_105749, NM(510), Value(t263286), SITE(173171)); t263286; });
(void)({ const Value t263287 = get(c2_105748, NM(147), SITE(173172)); set(st4_105749, NM(148), t263287, SITE(173173)); t263287; });
(void)({ const double t263288 = (num(get(c2_105748, NM(147), SITE(173174))) * 3.0); set(st4_105749, NM(1709), Value(t263288), SITE(173175)); t263288; });
(void)({ const double t263290 = ({ double t263289 = (9.25 * num(get(c2_105748, NM(147), SITE(173176)))); (t263289 - (2.7 * std::cos((num(get(c2_105748, NM(147), SITE(173177))) * 0.5)))); }); set(st4_105749, NM(3824), Value(t263290), SITE(173178)); t263290; });
(void)({ const double t263292 = ({ double t263291 = (1.35 * num(get(c2_105748, NM(147), SITE(173179)))); (t263291 - (1.62 * std::cos((num(get(c2_105748, NM(147), SITE(173180))) * 0.5)))); }); set(st4_105749, NM(955), Value(t263292), SITE(173181)); t263292; });
(void)({ const Value t263293 = st4_105749; ({ const Value t263294[] = {get(c2_105748, NM(7), SITE(173182))}; invoke(t263293, NM(3833), SITE(173183), t263294, uint32_t(1)); }); });
(void)({ const Value t263295 = a2_105750; set(st4_105749, NM(510), t263295, SITE(173184)); t263295; });
(void)({ const Value t263296 = t_105751; set(st4_105749, NM(148), t263296, SITE(173185)); t263296; });
return undefined;
}
// ALWAYS 162696
Value w19378(const Call& c) { Globals& G = *now_; (void)c;      
return G.ALWAYS_5324;
}
// function 163495
Value w19478(const Call& c) { (void)c;     Value c2_106011 = c[0]; 
return ({ const Value t263954 = c2_106011; ({ const Value t263955[] = {TX(3990), Value(function(w19479, "", 1, {c2_106011}, 2))}; invoke(t263954, NM(2264), SITE(173592), t263955, uint32_t(2)); }); });
}
// function 163851
Value w19554(const Call& c) { (void)c;     Value p2_106214 = c[0]; 
(void)({ const Value t264406 = p2_106214; ({ const Value t264407[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.03), TX(4044)}; invoke(t264406, NM(152), SITE(173966), t264407, uint32_t(5)); }); });
(void)({ const Value t264408 = p2_106214; ({ const Value t264409[] = {listed({listed({Value(0.0), Value(0.03)}), listed({Value(0.2), Value(0.03)}), listed({Value(0.18), Value(0.06)}), listed({Value(0.02), Value(0.06)})}), TX(4045), Value(0.0)}; invoke(t264408, NM(236), SITE(173967), t264409, uint32_t(3)); }); });
return undefined;
}
// function 163860
Value w19556(const Call& c) { (void)c;     Value q2_106218 = c[0]; 
return listed({q2_106218, TX(2676), Value(0.0), Value(0.2)});
}
// function 163904
Value w19571(const Call& c) { (void)c;      
return Value(1.0);
}
// DIM 163947
Value w19603(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM2_5334;
}
// function 164390
Value w19641(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_106299 = c.fn->held_()[0];  Value p_106314 = c[0]; 
(void)({ const Value t264697 = p_106314; ({ const Value t264698[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.36), TX(1500), G.INK12_5330, Value(0.01)}; invoke(t264697, NM(152), SITE(174199), t264698, uint32_t(7)); }); });
(void)({ const Value t264699 = p_106314; ({ const Value t264700[] = {Value(toStr(get(get(c2_106299, NM(77), SITE(174200)), NM(1757), SITE(174201)))), Value(0.35), Value(0.1), Value(0.2), TX(16604), TX(11), Value(600.0)}; invoke(t264699, NM(147), SITE(174202), t264700, uint32_t(7)); }); });
return undefined;
}
// function 165097
Value w19712(const Call& c) { (void)c;   const double o_106502 = num(c.fn->held_()[0]);  Value p2_106506 = c[0]; 
(void)({ const Value t265287 = p2_106506; ({ const Value t265288[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.3))})}), TX(16704), Value(0.012)}; invoke(t265287, NM(198), SITE(174595), t265288, uint32_t(3)); }); });
(void)({ const Value t265289 = p2_106506; ({ const Value t265290[] = {Value((-0.02)), Value((-0.36)), Value(0.04), Value(0.07), TX(4180)}; invoke(t265289, NM(152), SITE(174596), t265290, uint32_t(5)); }); });
(void)({ const Value t265291 = p2_106506; ({ const Value t265292[] = {Value(0.0), Value((-0.4)), Value(0.045), ((o_106502 > 0.3) ? TX(16543) : TX(16398))}; invoke(t265291, NM(137), SITE(174597), t265292, uint32_t(4)); }); });
(void)({ const Value t265293 = p2_106506; ({ const Value t265294[] = {listed({listed({Value(0.09), Value(0.0)}), listed({Value(0.09), Value((-0.55))})}), TX(16705), Value(0.005)}; invoke(t265293, NM(198), SITE(174598), t265294, uint32_t(3)); }); });
(void)({ const Value t265295 = p2_106506; ({ const Value t265296[] = {Value(0.09), Value((-0.56)), Value(0.012), TX(3939)}; invoke(t265295, NM(137), SITE(174599), t265296, uint32_t(4)); }); });
if ((o_106502 > 0.3)) {
{
(void)({ const Value t265297 = p2_106506; ({ const Value t265298[] = {Value(0.0), Value((-0.4)), Value(0.6), listed({Value(255.0), Value(224.0), Value(150.0)}), Value((0.8 * o_106502))}; invoke(t265297, NM(329), SITE(174600), t265298, uint32_t(5)); }); });
(void)({ const Value t265299 = p2_106506; ({ const Value t265300[] = {Value(0.0), Value((-0.8)), Value(2.4), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.24 * o_106502)), Value(1.6)}; invoke(t265299, NM(329), SITE(174601), t265300, uint32_t(6)); }); });
}
}
return undefined;
}
// function 165398
Value w19776(const Call& c) { (void)c;     Value q2_106660 = c[0]; 
return Value(less(({ Value t265730 = ({ const Value t265724 = ({ Value t265722; t265722 = ({ const Value t265723 = get(q2_106660, NM(465), SITE(174954)); if (t265723.none()) goto L265721; get(t265723, NM(2092), SITE(174955)); }); L265721: t265722; }); truthy(t265724) ? t265724 : Value(0.0); }); add(t265730, ({ const Value t265729 = ({ Value t265726; t265726 = ({ const Value t265728 = ({ const Value t265727 = get(q2_106660, NM(465), SITE(174956)); if (t265727.none()) goto L265725; get(t265727, NM(1385), SITE(174957)); }); if (t265728.none()) goto L265725; lengthOf(t265728, SITE(174958)); }); L265725: t265726; }); truthy(t265729) ? t265729 : Value(0.0); })); }), Value(0.0), 1));
}
// rgb9 166579
Value w19929(const Call& c) { (void)c;     Value c2_107062 = c[0]; 
return ({ const Value t266767 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t266768[] = {Value(function(w19930, "", 1, {c2_107062}, 2))}; invoke(t266767, NM(16), SITE(175550), t266768, uint32_t(1)); }); });
}
// function 167498
Value w19974(const Call& c) { (void)c;     Value p2_107185 = c[0]; 
return ({ const Value t266913 = p2_107185; ({ const Value t266914[] = {Value(0.0), Value(0.004), Value(0.035), Value(0.016), TX(7207), Value(1.0), Value(0.004)}; invoke(t266913, NM(152), SITE(175658), t266914, uint32_t(7)); }); });
}
// at 167726
Value w20044(const Call& c) { (void)c;   const Value h4_107379 = c.fn->held_()[0]; const Value k_107378 = c.fn->held_()[1];  Value t_107382 = c[0]; 
return made(SHAPE(2646), {({ const Value t267419 = h4_107379; ({ const Value t267420[] = {t_107382}; invoke(t267419, NM(53), SITE(176068), t267420, uint32_t(1)); }); }), listed({({ const Value t267421 = k_107378; ({ const Value t267422[] = {t_107382}; invoke(t267421, NM(53), SITE(176069), t267422, uint32_t(1)); }); })})});
}
// gain 168292
Value w20133(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(146), SITE(176592))) ? ({ double t268018 = (num(get(get(self, NM(146), SITE(176588)), NM(144), SITE(176589))) / 0.8); (t268018 * num(get(get(self, NM(146), SITE(176590)), NM(2377), SITE(176591)))); }) : 0.0));
}
// some2 168337
static Sleeper g20146(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[5]; const Value l_107606 = c.fn->held_()[0]; const Value c2_107597 = c.fn->held_()[1]; const Value get_107600 = c.fn->held_()[2]; const Value put7_107607 = c.fn->held_()[3]; Box* miss_107608 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  
{ Value k_107625 = undefined;
for (; truthy(({ const Value t268116 = (k_107625 = ({ const Value t268115 = l_107606; invoke(t268115, NM(257), SITE(176673), nullptr, uint32_t(0)); })); !truthy(t268116) ? t268116 : Value(equal(get(self, NM(2019), SITE(176674)), c2_107597)); })); ) {
{ bool t268119 = false; Value t268118; try {
Value b_107626 = (co_await Wait{({ const Value t268120[] = {glue({get(self, NM(4038), SITE(176675)), k_107625, TX(14112)}), TX(16920)}; call(get_107600, undefined, t268120, uint32_t(2)); })});
(void)({ const Value t268121[] = {k_107625, (co_await Wait{f20139(b_107626, c2_107597)})}; call(put7_107607, undefined, t268121, uint32_t(2)); });
}
 catch (Thrown& t268117) { t268119 = true; t268118 = t268117.v; } if (t268119) { Value e_107627 = t268118;
(void)({ const Value t268122 = get(self, NM(2157), SITE(176676)); ({ const Value t268123[] = {k_107625}; invoke(t268122, NM(516), SITE(176677), t268123, uint32_t(1)); }); });
(miss_107608->v = Value((num(miss_107608->v) + 1.0)));
(void)({ const Value t268124 = global(NM(2330), SITE(176678)); ({ const Value t268125[] = {TX(16921), k_107625, e_107627}; invoke(t268124, NM(36), SITE(176679), t268125, uint32_t(3)); }); });
} }
} }
co_return undefined;
}
Value w20146(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g20146(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 168594
Value w20174(const Call& c) { (void)c;   const Value x_107718 = c.fn->held_()[0];   
(void)eraseName(x_107718, NM(29));
return undefined;
}
// function 169211
Value w20278(const Call& c) { Globals& G = *now_; (void)c;   const Value t_108025 = c.fn->held_()[0];  Value p2_108052 = c[0]; 
(void)({ const Value t269679 = p2_108052; ({ const Value t269680[] = {Value(0.35), Value(0.06), Value(0.5), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.3), Value(0.1)}; invoke(t269679, NM(329), SITE(178243), t269680, uint32_t(6)); }); });
(void)({ const Value t269681[] = {p2_108052, made(SHAPE(2733), {t_108025, Value(1.0), Value(1.0)})}; call(G.robot_1736, undefined, t269681, uint32_t(2)); });
return undefined;
}
// function 169312
Value w20308(const Call& c) { (void)c;   const Value id_108091 = c.fn->held_()[0];  Value q2_108102 = c[0]; 
return Value(({ Value t269883 = get(q2_108102, NM(49), SITE(178443)); equal(t269883, Value(num(id_108091))); }));
}
// on10 169398
Value w20324(const Call& c) { (void)c;     Value t_108146 = c[0]; Value a2_108147 = c[1]; Value b_108148 = c[2]; 
return Value((less(t_108146, a2_108147, 3) && less(t_108146, b_108148, 0)));
}
// function 169585
Value w20361(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_108247 = c.fn->held_()[0]; const Value m3_108248 = c.fn->held_()[1]; const Value u_108250 = c.fn->held_()[2];  Value p_108251 = c[0]; 
return ({ const Value t270203[] = {p_108251, G17_108247, m3_108248, u_108250}; call(G.floor8_5549, undefined, t270203, uint32_t(4)); });
}
// prepare 171241
Value w20583(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value all6_109013 = c[0]; 
for (Walk t272243((truthy(all6_109013) ? listed({TX(1133), TX(703), get(get(self, NM(1154), SITE(180177)), NM(956), SITE(180178))}) : listed({TX(1133), TX(703), TX(17230), TX(3059), TX(3057), TX(3058)}))); t272243.next();) { Value k_109014 = t272243.now();
if (!truthy(element(get(self, NM(4074), SITE(180179)), k_109014))) {
{
(void)({ const Value t272244 = self; ({ const Value t272245[] = {k_109014}; invoke(t272244, NM(4081), SITE(180180), t272245, uint32_t(1)); }); });
if (!truthy(all6_109013)) {
return undefined;
}
}
}
}
return undefined;
}
// rag 171713
Value f20629(double i_109334) { Globals& G = *now_; 
return listed({Value(((num(({ const Value t273062[] = {Value(7.0), Value(i_109334)}; call(G.hash_228, undefined, t273062, uint32_t(2)); })) - 0.5) * 0.13)), Value(((num(({ const Value t273063[] = {Value(8.0), Value(i_109334)}; call(G.hash_228, undefined, t273063, uint32_t(2)); })) - 0.5) * 0.006)), Value(((num(({ const Value t273064[] = {Value(9.0), Value(i_109334)}; call(G.hash_228, undefined, t273064, uint32_t(2)); })) - 0.5) * 0.006))});
}
// function 172720
Value w20779(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_109921 = c.fn->held_()[0];  Value p2_109922 = c[0]; 
return ({ const Value t274387[] = {p2_109922, made(SHAPE(915), {c2_109921})}; call(G.mug_1718, undefined, t274387, uint32_t(2)); });
}
// function 173540
Value w20902(const Call& c) { Globals& G = *now_; (void)c;   Box* i_110303 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_110304 = c[0]; 
return ({ const Value t275424[] = {p3_110304, Value((0.2 + (0.035 * num(i_110303->v))))}; call(G.spanner_1716, undefined, t275424, uint32_t(2)); });
}
// function 173584
Value w20914(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110323 = c[0]; 
(void)({ const Value t275493 = p2_110323; ({ const Value t275494[] = {Value(0.2), Value(0.5), Value(0.4)}; invoke(t275493, NM(330), SITE(182210), t275494, uint32_t(3)); }); });
(void)({ const Value t275495 = p2_110323; ({ const Value t275496[] = {listed({listed({Value((-0.35)), Value(0.0)}), listed({Value(0.62), Value(0.0)}), listed({Value(0.55), Value(0.06)}), listed({Value((-0.28)), Value(0.06)})}), TX(1713)}; invoke(t275495, NM(236), SITE(182211), t275496, uint32_t(2)); }); });
(void)({ const Value t275497 = p2_110323; ({ const Value t275498[] = {Value((-0.12)), Value(0.05), Value(0.16), Value(0.1), TX(4087), G.INK21_5726, Value(0.02)}; invoke(t275497, NM(152), SITE(182212), t275498, uint32_t(7)); }); });
(void)({ const Value t275499 = p2_110323; ({ const Value t275500[] = {Value(0.12), Value(0.1), Value(0.05), TX(3895)}; invoke(t275499, NM(137), SITE(182213), t275500, uint32_t(4)); }); });
(void)({ const Value t275501 = p2_110323; ({ const Value t275502[] = {Value(0.26), Value(0.08), Value(0.03), TX(1687)}; invoke(t275501, NM(137), SITE(182214), t275502, uint32_t(4)); }); });
(void)({ const Value t275503 = p2_110323; ({ const Value t275504[] = {listed({listed({Value(0.36), Value(0.07)}), listed({Value(0.5), Value(0.08)})}), TX(1712), Value(0.025)}; invoke(t275503, NM(198), SITE(182215), t275504, uint32_t(3)); }); });
(void)({ const Value t275505 = p2_110323; ({ const Value t275506[] = {Value((-0.27)), Value(0.06), Value(0.07), Value(0.05), TX(3895)}; invoke(t275505, NM(152), SITE(182216), t275506, uint32_t(5)); }); });
return undefined;
}
// ridge7 174365
Value f21008(double n3_110601, double hi_110602, Value c3_110603, double k_110604, Value y_110597, Value w_110596, Value p_110595) { Globals& G = *now_; 
Value l_110605 = listed({listed({Value((-0.2)), Value((num(y_110597) - 0.3))})});
{ double i_110606 = 0.0;
for (; (i_110606 <= n3_110601); (i_110606 = (i_110606 + 1.0))) {
(void)({ const Value t276229 = l_110605; ({ const Value t276230[] = {listed({Value((({ double t276231 = (i_110606 / n3_110601); (t276231 * num(add(w_110596, Value(0.4)))); }) - 0.2)), add(y_110597, Value((hi_110602 * (0.35 + (0.65 * num(({ const Value t276232[] = {Value(k_110604), Value(i_110606)}; call(G.hash_228, undefined, t276232, uint32_t(2)); })))))))})}; invoke(t276229, NM(2), SITE(182584), t276230, uint32_t(1)); }); });
} }
(void)({ const Value t276233 = l_110605; ({ const Value t276234[] = {listed({add(w_110596, Value(0.2)), Value((num(y_110597) - 0.3))})}; invoke(t276233, NM(2), SITE(182585), t276234, uint32_t(1)); }); });
(void)({ const Value t276235 = p_110595; ({ const Value t276236[] = {l_110605, c3_110603, Value(0.0)}; invoke(t276235, NM(236), SITE(182586), t276236, uint32_t(3)); }); });
return undefined;
}
// live 175170
Value w21152(const Call& c) { Globals& G = *now_; (void)c;     Value p_111025 = c[0]; Value t_111026 = c[1]; Value q2_111027 = c[2]; 
(void)({ const Value t277431[] = {p_111025, Value(3.55), Value(1.0)}; call(G.bike_5822, undefined, t277431, uint32_t(3)); });
(void)({ const Value t277432 = q2_111027; ({ const Value t277433[] = {p_111025, t_111026, TX(3005), Value(1.95), made(SHAPE(2854), {Value(1.0), TX(64)})}; invoke(t277432, NM(2032), SITE(183128), t277433, uint32_t(5)); }); });
(void)({ const Value t277434[] = {p_111025, t_111026, Value(5.4), Value(3.0), Value(70.0)}; call(G.drops_5803, undefined, t277434, uint32_t(5)); });
return undefined;
}
// back 175228
Value w21164(const Call& c) { Globals& G = *now_; (void)c;     Value p_111046 = c[0]; Value w_111047 = c[1]; Value h4_111048 = c[2]; 
(void)({ const Value t277478[] = {p_111046, w_111047, h4_111048, TX(17967), TX(17968)}; call(G.night10_5745, undefined, t277478, uint32_t(5)); });
(void)({ const Value t277479[] = {p_111046, w_111047, Value(0.8), TX(17969), TX(17970)}; call(G.hills4_5790, undefined, t277479, uint32_t(5)); });
for (Walk t277480(listed({listed({Value(0.6), TX(17971)}), listed({Value(1.9), TX(17972)}), listed({Value(6.7), TX(17973)})})); t277480.next();) { const Value t277481 = listOf(t277480.now()); Value a2_111049 = element(t277481, 0.0); Value c2_111050 = element(t277481, 1.0);
{
(void)({ const Value t277482 = p_111046; ({ const Value t277483[] = {Value((num(a2_111049) - 0.55)), Value(0.4), Value(1.1), Value(1.0), c2_111050}; invoke(t277482, NM(152), SITE(183147), t277483, uint32_t(5)); }); });
(void)({ const Value t277484 = p_111046; ({ const Value t277485[] = {listed({listed({Value((num(a2_111049) - 0.7)), Value(1.4)}), listed({add(a2_111049, Value(0.7)), Value(1.4)}), listed({add(a2_111049, Value(0.5)), Value(1.72)}), listed({Value((num(a2_111049) - 0.5)), Value(1.72)})}), TX(17974)}; invoke(t277484, NM(236), SITE(183148), t277485, uint32_t(2)); }); });
(void)({ const Value t277486 = p_111046; ({ const Value t277487[] = {Value((num(a2_111049) - 0.15)), Value(0.4), Value(0.3), Value(0.62), TX(17937)}; invoke(t277486, NM(152), SITE(183149), t277487, uint32_t(5)); }); });
}
}
for (Walk t277488(listed({Value(2.9), Value(5.7)})); t277488.next();) { Value a2_111051 = t277488.now();
{
(void)({ const Value t277489 = p_111046; ({ const Value t277490[] = {listed({listed({a2_111051, Value(0.4)}), listed({add(a2_111051, Value(0.1)), Value(2.6)})}), TX(3775), Value(0.09)}; invoke(t277489, NM(270), SITE(183150), t277490, uint32_t(3)); }); });
{ double i_111052 = 0.0;
for (; (i_111052 < 7.0); (i_111052 = (i_111052 + 1.0))) {
{
double q2_111053 = ((i_111052 * 0.9) - 0.2);
(void)({ const Value t277492 = p_111046; ({ const Value t277493[] = {glue({TX(1694), add(a2_111051, Value(0.1)), TX(17975), ({ Value t277495 = add(a2_111051, Value(0.1)); add(t277495, Value((num(({ const Value t277494[] = {Value(q2_111053)}; call(G.cos10_5785, undefined, t277494, uint32_t(1)); })) * 0.5))); }), TX(220), Value((2.8 + (num(({ const Value t277496[] = {Value(q2_111053)}; call(G.sin11_5784, undefined, t277496, uint32_t(1)); })) * 0.4))), TX(220), ({ Value t277498 = add(a2_111051, Value(0.1)); add(t277498, Value((num(({ const Value t277497[] = {Value(q2_111053)}; call(G.cos10_5785, undefined, t277497, uint32_t(1)); })) * 0.85))); }), TX(220), Value((2.45 + (num(({ const Value t277499[] = {Value(q2_111053)}; call(G.sin11_5784, undefined, t277499, uint32_t(1)); })) * 0.5)))}), Value(0.0), TX(17976), Value(0.07)}; invoke(t277492, NM(232), SITE(183151), t277493, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t277500 = p_111046; ({ const Value t277501[] = {Value((-0.1)), Value(0.2), add(w_111047, Value(0.2)), Value(0.3), TX(17977), Value(0.0)}; invoke(t277500, NM(152), SITE(183152), t277501, uint32_t(6)); }); });
(void)({ const Value t277502 = p_111046; ({ const Value t277503[] = {Value((-0.1)), Value((-2.0)), add(w_111047, Value(0.2)), Value(2.3), ({ const Value t277504 = p_111046; ({ const Value t277505[] = {Value(0.0), Value(0.3), Value(0.0), Value((-0.7)), listed({Value(0.0), TX(17883)}), listed({Value(1.0), TX(17978)})}; invoke(t277504, NM(251), SITE(183153), t277505, uint32_t(6)); }); }), Value(0.0)}; invoke(t277502, NM(152), SITE(183154), t277503, uint32_t(6)); }); });
(void)({ const Value t277506 = p_111046; ({ const Value t277507[] = {Value((-0.1)), Value(0.02), add(w_111047, Value(0.2)), Value(0.18), TX(17979), Value(0.0)}; invoke(t277506, NM(152), SITE(183155), t277507, uint32_t(6)); }); });
{ double i_111054 = 0.0;
for (; (i_111054 < 60.0); (i_111054 = (i_111054 + 1.0))) {
(void)({ const Value t277509 = p_111046; ({ const Value t277510[] = {Value((num(({ const Value t277511[] = {Value(i_111054), Value(1.0)}; call(G.hash_228, undefined, t277511, uint32_t(2)); })) * num(w_111047))), Value(((-0.02) - (0.45 * num(({ const Value t277512[] = {Value(i_111054), Value(2.0)}; call(G.hash_228, undefined, t277512, uint32_t(2)); }))))), Value(0.05), Value(0.012), (truthy(Jmod(i_111054, 2.0)) ? TX(17980) : TX(17981)), Value(0.0)}; invoke(t277509, NM(231), SITE(183156), t277510, uint32_t(6)); }); });
} }
(void)({ const Value t277513 = p_111046; ({ const Value t277514[] = {listed({listed({Value(4.05), Value(0.2)}), listed({Value(4.05), Value(1.7)})}), TX(3775), Value(0.05)}; invoke(t277513, NM(270), SITE(183157), t277514, uint32_t(3)); }); });
(void)({ const Value t277515 = p_111046; ({ const Value t277516[] = {listed({listed({Value(5.15), Value(0.2)}), listed({Value(5.15), Value(1.7)})}), TX(3775), Value(0.05)}; invoke(t277515, NM(270), SITE(183158), t277516, uint32_t(3)); }); });
for (Walk t277517(listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.85), Value(0.12)})})); t277517.next();) { const Value t277518 = listOf(t277517.now()); Value y_111055 = element(t277518, 0.0); Value x_111056 = element(t277518, 1.0);
(void)({ const Value t277519 = p_111046; ({ const Value t277520[] = {add(Value(4.0), x_111056), y_111055, Value(1.2), Value(0.06), TX(7171)}; invoke(t277519, NM(152), SITE(183159), t277520, uint32_t(5)); }); });
}
(void)({ const Value t277521 = p_111046; ({ const Value t277522[] = {Value(4.02), Value(1.66), Value(1.16), Value(0.05), TX(7171)}; invoke(t277521, NM(152), SITE(183160), t277522, uint32_t(5)); }); });
(void)({ const Value t277523 = p_111046; ({ const Value t277524[] = {listed({listed({Value(3.9), Value(1.72)}), listed({Value(5.3), Value(1.72)}), listed({Value(5.2), Value(1.82)}), listed({Value(4.0), Value(1.82)})}), TX(4642)}; invoke(t277523, NM(236), SITE(183161), t277524, uint32_t(2)); }); });
return undefined;
}
// function 175556
Value w21216(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_111185 = c.fn->held_()[0]; const Value dir_111186 = c.fn->held_()[1]; const Value c2_111187 = c.fn->held_()[2];  Value p2_111189 = c[0]; 
return ({ const Value t277949[] = {p2_111189, a2_111185, dir_111186, c2_111187}; call(G.chair2_5806, undefined, t277949, uint32_t(4)); });
}
// over 175906
Value w21281(const Call& c) { (void)c;     Value p_111402 = c[0]; 
return ({ const Value t278440 = p_111402; ({ const Value t278441[] = {Value(0.05), Value(0.05), Value(0.6), listed({Value(255.0), Value(150.0), Value(80.0)}), Value(0.35)}; invoke(t278440, NM(329), SITE(183582), t278441, uint32_t(5)); }); });
}
// over 176422
Value w21390(const Call& c) { (void)c;     Value p_111744 = c[0]; 
return ({ const Value t279242 = p_111744; ({ const Value t279243[] = {Value(0.8), Value(0.6), Value(1.0), listed({Value(255.0), Value(230.0), Value(170.0)}), Value(0.25)}; invoke(t279242, NM(329), SITE(183962), t279243, uint32_t(5)); }); });
}
// frame 176638
Value w21431(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_111869 = c[0]; 
if (truthy(({ const Value t279574 = ({ const Value t279573 = ({ const bool t279568 = !truthy(get(get(self, NM(107), SITE(184225)), NM(1909), SITE(184226))); t279568 ? Value(t279568) : get(global(NM(5), SITE(184227)), NM(979), SITE(184228)); }); truthy(t279573) ? t279573 : ({ Value t279570; t279570 = ({ const Value t279571 = get(self, NM(3587), SITE(184229)); const Value t279572 = get(t279571, NM(2908), SITE(184230)); if (t279572.none()) goto L279569; call(t279572, t279571, nullptr, uint32_t(0)); }); L279569: t279570; }); }); truthy(t279574) ? t279574 : Value(!truthy(get(self, NM(232), SITE(184231)))); }))) {
return undefined;
}
Value w_111870 = get(get(self, NM(154), SITE(184232)), NM(3576), SITE(184233));
if (!truthy(w_111870)) {
return undefined;
}
if ((!equal(w_111870, get(self, NM(4), SITE(184234))) || ({ Value t279575 = get(self, NM(2638), SITE(184235)); !equal(t279575, global(NM(1141), SITE(184236))); }))) {
{
(void)({ const Value t279576 = w_111870; set(self, NM(4), t279576, SITE(184237)); t279576; });
(void)({ const Value t279577 = global(NM(1141), SITE(184238)); set(self, NM(2638), t279577, SITE(184239)); t279577; });
(void)({ const Value t279578 = null; set(self, NM(113), t279578, SITE(184240)); t279578; });
(void)({ const bool t279579 = true; set(self, NM(1299), Value(t279579), SITE(184241)); t279579; });
}
}
if (!truthy(get(self, NM(950), SITE(184242)))) {
{
if (truthy(get(self, NM(1299), SITE(184243)))) {
{
(void)({ const bool t279580 = false; set(self, NM(1299), Value(t279580), SITE(184244)); t279580; });
(void)({ const Value t279581 = self; invoke(t279581, NM(322), SITE(184245), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
Value s2_111871 = ({ const Value t279583 = add(({ const Value t279582 = get(self, NM(881), SITE(184246)); truthy(t279582) ? t279582 : Value(0.0); }), dt_111869); set(self, NM(881), t279583, SITE(184247)); t279583; });
if (less(s2_111871, Value(0.03), 0)) {
return undefined;
}
(void)({ const double t279584 = 0.0; set(self, NM(881), Value(t279584), SITE(184248)); t279584; });
(void)({ const Value t279585 = self; const Value t279587 = get(t279585, NM(147), SITE(184249)); const Value t279588 = add(t279587, Value(Jmin(num(s2_111871), 0.1))); set(t279585, NM(147), t279588, SITE(184250)); t279588; });
(void)({ const Value t279589 = self; const Value t279591 = get(t279589, NM(1917), SITE(184251)); const Value t279592 = add(t279591, Value(Jmin(num(s2_111871), 0.1))); set(t279589, NM(1917), t279592, SITE(184252)); t279592; });
Value snd_111872 = get(get(self, NM(3587), SITE(184253)), NM(930), SITE(184254));
(void)({ Value t279594; t279594 = ({ const Value t279595 = snd_111872; if (t279595.none()) goto L279593; ({ const Value t279596[] = {TX(4129), get(self, NM(1952), SITE(184255))}; invoke(t279595, NM(388), SITE(184256), t279596, uint32_t(2)); }); }); L279593: t279594; });
while ((({ Value t279597 = get(self, NM(3683), SITE(184257)); less(t279597, lengthOf(get(get(self, NM(663), SITE(184258)), NM(2171), SITE(184259)), SITE(184260)), 0); }) && ({ Value t279599 = element(({ Value t279598 = get(get(self, NM(663), SITE(184261)), NM(2171), SITE(184262)); element(t279598, get(self, NM(3683), SITE(184263))); }), 0.0); less(t279599, get(self, NM(147), SITE(184264)), 2); }))) {
{
const Value t279605 = listOf(({ Value t279604 = get(get(self, NM(663), SITE(184265)), NM(2171), SITE(184266)); element(t279604, ({ const Value t279600 = self; const double t279602 = num(get(t279600, NM(3683), SITE(184267))); const double t279603 = (t279602 + 1.0); set(t279600, NM(3683), Value(t279603), SITE(184268)); t279602; })); })); Value k_111873 = element(t279605, 1.0); Value dB_111874 = element(t279605, 2.0); Value t279606 = element(t279605, 3.0); if (t279606.undef()) t279606 = Value(0.5); Value side7_111875 = t279606; Value t279607 = element(t279605, 4.0); if (t279607.undef()) t279607 = Value(0.0); Value behind6_111876 = t279607;
if (truthy(snd_111872)) {
{
(void)({ const Value t279608 = (truthy(behind6_111876) ? TX(2893) : TX(4129)); set(snd_111872, NM(435), t279608, SITE(184269)); t279608; });
(void)({ const Value t279609 = snd_111872; ({ const Value t279610[] = {k_111873, Value((num(dB_111874) - 3.0)), side7_111875, Value(function(w21432, "", 0, {}, 2)), null, made(SHAPE(2765), {behind6_111876})}; invoke(t279609, NM(919), SITE(184270), t279610, uint32_t(6)); }); });
}
}
}
}
(void)({ Value t279612; t279612 = ({ const Value t279613 = snd_111872; if (t279613.none()) goto L279611; ({ const Value t279614[] = {Value(array())}; invoke(t279613, NM(2457), SITE(184271), t279614, uint32_t(1)); }); }); L279611: t279612; });
(void)({ const Value t279615 = self; invoke(t279615, NM(322), SITE(184272), nullptr, uint32_t(0)); });
return undefined;
}
// steps 177501
Value w21607(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_112212 = c[0]; 
Value c2_112213 = ({ const Value t281112 = ({ Value t281109; t281109 = ({ const Value t281110 = get(self, NM(3587), SITE(185885)); const Value t281111 = get(t281110, NM(4077), SITE(185886)); if (t281111.none()) goto L281108; call(t281111, t281110, nullptr, uint32_t(0)); }); L281108: t281109; }); truthy(t281112) ? t281112 : Value(object()); }); Value it_112214 = ({ const Value t281113[] = {get(get(r_112212, NM(957), SITE(185887)), NM(135), SITE(185888))}; call(G.ride5_4943, undefined, t281113, uint32_t(1)); }); bool foot8_112215 = equal(get(c2_112213, NM(107), SITE(185889)), Value(2.0)); Value keys4_112216 = get(c2_112213, NM(458), SITE(185890)); Value k_112217 = (truthy(keys4_112216) ? Value(function(w21608, "", 1, {keys4_112216}, 2)) : Value(function(w21609, "", 0, {}, 2))); bool pro2_112218 = equal(get(r_112212, NM(276), SITE(185891)), TX(3380)); bool shift_112219 = less(get(c2_112213, NM(107), SITE(185892)), Value(0.0), 1); Value live3_112220 = ({ Value t281115; t281115 = get(({ const Value t281117 = ({ Value t281116 = G.LEVELS3_4281; element(t281116, get(r_112212, NM(438), SITE(185893))); }); if (t281117.none()) goto L281114; get(t281117, NM(194), SITE(185894)); }), NM(818), SITE(185895)); L281114: t281115; }); Value l_112221 = ({ Arr* t281118 = array(6); spread(t281118, (truthy(live3_112220) ? listed({listed({TX(4615), glue({TX(18459), (equal(get(c2_112213, NM(107), SITE(185896)), Value(2.0)) ? glue({TX(18460), ({ const Value t281119[] = {TX(835)}; call(k_112217, undefined, t281119, uint32_t(1)); }), TX(18461)}) : TX(2))})})}) : Value(array()))); t281118->push(listed({TX(14106), glue({TX(18462), ({ const Value t281120[] = {TX(14106)}; call(k_112217, undefined, t281120, uint32_t(1)); }), TX(18463)})})); spread(t281118, (truthy(get(c2_112213, NM(48), SITE(185898))) ? listed({listed({TX(1847), glue({TX(18464), (foot8_112215 ? glue({TX(18465), ({ const Value t281121[] = {TX(835)}; call(k_112217, undefined, t281121, uint32_t(1)); }), TX(18466)}) : glue({TX(18467), ({ const Value t281122[] = {TX(4858)}; call(k_112217, undefined, t281122, uint32_t(1)); }), TX(18468)})), (equal(get(c2_112213, NM(1478), SITE(185897)), Value(2.0)) ? glue({TX(18469), it_112214, TX(18470)}) : glue({TX(18471), (equal(it_112214, TX(1279)) ? TX(8902) : TX(6722)), TX(2846)}))})})}) : Value(array()))); t281118->push(listed({TX(46), glue({TX(18472), ({ const Value t281123[] = {TX(4933)}; call(k_112217, undefined, t281123, uint32_t(1)); }), TX(18473), ({ const Value t281124[] = {TX(4858)}; call(k_112217, undefined, t281124, uint32_t(1)); }), TX(18474), it_112214, TX(220), (truthy(get(c2_112213, NM(48), SITE(185899))) ? TX(18475) : TX(18476)), TX(18477), (foot8_112215 ? (truthy(get(c2_112213, NM(48), SITE(185900))) ? TX(18478) : glue({TX(18479), ({ const Value t281125[] = {TX(835)}; call(k_112217, undefined, t281125, uint32_t(1)); }), TX(18480)})) : TX(2))})})); t281118->push(listed({TX(14094), glue({TX(18481), (pro2_112218 ? TX(18482) : TX(18483)), TX(18484), (foot8_112215 ? glue({TX(18485)}) : TX(2))})})); t281118->push(listed({TX(2493), glue({(shift_112219 ? glue({TX(18486), ({ const Value t281126[] = {TX(835)}; call(k_112217, undefined, t281126, uint32_t(1)); }), TX(18487), (foot8_112215 ? TX(18488) : TX(2)), TX(2807)}) : TX(2)), TX(18489), (!truthy(({ const Value t281127[] = {get(r_112212, NM(438), SITE(185901))}; call(G.stopsFor_4284, undefined, t281127, uint32_t(1)); })) ? TX(2) : glue({TX(18490), it_112214, TX(18491)})), TX(2846)})})); Value{t281118}; });
return glue({TX(18492), ({ const Value t281130 = ({ const Value t281128 = l_112221; ({ const Value t281129[] = {Value(function(w21610, "", 1, {keys4_112216, c2_112213, Value(shift_112219), self}, 2))}; invoke(t281128, NM(16), SITE(185902), t281129, uint32_t(1)); }); }); ({ const Value t281131[] = {TX(2)}; invoke(t281130, NM(17), SITE(185903), t281131, uint32_t(1)); }); }), TX(2740)});
}
// on13 177668
Value w21678(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value me_112359 = c.fn->held_()[0]; Box* k_112365 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value l_112361 = c.fn->held_()[2]; const Value q2_112357 = c.fn->held_()[3]; const Value room8_112360 = c.fn->held_()[4]; Box* on13_112366 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
if ((!equal(me_112359, get(self, NM(380), SITE(186371))) || ({ Value t281606 = k_112365->v; less(t281606, lengthOf(l_112361, SITE(186372)), 3); }))) {
return undefined;
}
const Value t281608 = listOf(element(l_112361, ({ const double t281607 = num(k_112365->v); k_112365->v = Value((t281607 + 1.0)); t281607; }))); Value w_112369 = element(t281608, 0.0); Value t_112370 = element(t281608, 1.0); Value len2_112371 = ({ const Value t281609 = get(self, NM(182), SITE(186373)); ({ const Value t281610[] = {({ const Value t281611[] = {get(q2_112357, NM(49), SITE(186374)), w_112369, t_112370}; call(G.lineId_4909, undefined, t281611, uint32_t(3)); }), made(SHAPE(2946), {room8_112360, Value((num(({ const Value t281612 = self; ({ const Value t281613[] = {w_112369}; invoke(t281612, NM(109), SITE(186375), t281613, uint32_t(1)); }); })) * 1.6))})}; invoke(t281609, NM(994), SITE(186376), t281610, uint32_t(2)); }); });
if (truthy(len2_112371)) {
(void)({ const Value t281615 = ({ const Value t281614[] = {on13_112366->v, Value((num(add(len2_112371, Value(0.3))) * 1000.0))}; call(global(NM(1060), SITE(186377)), undefined, t281614, uint32_t(2)); }); set(self, NM(514), t281615, SITE(186378)); t281615; });
}
return undefined;
}
// can5 178534
Value w21749(const Call& c) { (void)c;   const Value out10_112473 = c.fn->held_()[0];   
return Value(!!truthy(out10_112473));
}
// muchKey 179195
Value w21861(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_5897, NM(337), SITE(187458)), TX(2832)) ? TX(18693) : (equal(get(G.S36_5897, NM(337), SITE(187457)), TX(38)) ? TX(18694) : TX(2)));
}
// sky 179574
Value w21964(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t283279 = G.SKYSET_6132; ({ const Value t283280[] = {Value(function(w21965, "", 1, {}, 2))}; invoke(t283279, NM(319), SITE(187982), t283280, uint32_t(1)); }); });
}
// site 180040
Value w22031(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_5897, NM(1789), SITE(188314));
}
// open 180046
Value w22042(const Call& c) { Globals& G = *now_; (void)c;     Value car3_112781 = c[0]; 
if (!truthy(get(G.S36_5897, NM(2385), SITE(188351)))) {
return Value(false);
}
(void)({ const Value t283665 = G.host3_5878; ({ const Value t283666[] = {f6150(TX(2893), ({ const Value t283670 = ({ Value t283668; t283668 = ({ const Value t283669 = get(G.host3_5878, NM(2047), SITE(188352)); if (t283669.none()) goto L283667; get(t283669, NM(3806), SITE(188353)); }); L283667: t283668; }); truthy(t283670) ? t283670 : Value(48000.0); }), undefined)}; invoke(t283665, NM(571), SITE(188354), t283666, uint32_t(1)); }); });
if (truthy(({ const Value t283671 = G.runs4_6151; ({ const Value t283672[] = {car3_112781, null, Value(true)}; invoke(t283671, NM(2024), SITE(188355), t283672, uint32_t(3)); }); }))) {
return Value(true);
}
(void)({ const Value t283673 = G.host3_5878; ({ const Value t283674[] = {null}; invoke(t283673, NM(571), SITE(188356), t283674, uint32_t(1)); }); });
return Value(false);
}
// function 180223
Value w22107(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t283847 = !equal(get(G.S36_5897, NM(1047), SITE(188475)), TX(38)); !t283847 ? Value(t283847) : call(G.togDemo_6083, undefined, nullptr, uint32_t(0)); });
}
void endOf6() {}
extern const Place PLACES6[] = {{(const void*)w111, "mould.js:22 moveTo"},
{(const void*)w120, "mould.js:26 rect"},
{(const void*)w132, "germanykit.js:8 shift"},
{(const void*)w137, "germanykit.js:13 beam"},
{(const void*)w158, "germanykit.js:37 text"},
{(const void*)w170, "form.js:50 function"},
{(const void*)f283, "germanyland.js:84 X"}, {(const void*)w283, "germanyland.js:84 X"},
{(const void*)w370, "road.js:162 function"},
{(const void*)f401, "road.js:46 joint3"},
{(const void*)f424, "road.js:183 tops2"}, {(const void*)w424, "road.js:183 tops2"},
{(const void*)f518, "roaddrivers.js:72 driver"},
{(const void*)w583, "figure.js:204 lid"},
{(const void*)w596, "figure.js:207 melon"},
{(const void*)w606, "figure.js:208 bucket"},
{(const void*)f690, "fauna.js:181 toe"}, {(const void*)w690, "fauna.js:181 toe"},
{(const void*)f725, "fauna.js:291 tail3"},
{(const void*)f806, "stationroom.js:83 empty"},
{(const void*)w1031, "stationlocal.js:110 function"},
{(const void*)g1077, "stationlocal.js:129 function"}, {(const void*)w1077, "stationlocal.js:129 function"},
{(const void*)g1087, "stationlocal.js:139 function"}, {(const void*)w1087, "stationlocal.js:139 function"},
{(const void*)g1179, "stationwild.js:30 function"}, {(const void*)w1179, "stationwild.js:30 function"},
{(const void*)w1181, "stationwild.js:30 function"},
{(const void*)g1211, "stationwild.js:42 function"}, {(const void*)w1211, "stationwild.js:42 function"},
{(const void*)w1246, "stationwild.js:56 function"},
{(const void*)g1331, "stationrest.js:62 function"}, {(const void*)w1331, "stationrest.js:62 function"},
{(const void*)w1353, "stationrest.js:71 function"},
{(const void*)w1560, "africabeasts.js:109 function"},
{(const void*)w1754, "cloudpaint.js:30 function"},
{(const void*)f1792, "clouds.js:244 lowFog"},
{(const void*)f1898, "roadpaint.js:22 kAt"},
{(const void*)f1981, "roadpaint.js:93 curb"},
{(const void*)f1995, "light.js:55 light2"},
{(const void*)f2076, "roadview.js:384 side7"},
{(const void*)w2150, "roadview.js:506 function"},
{(const void*)f2203, "roadview.js:593 dim15"}, {(const void*)w2203, "roadview.js:593 dim15"},
{(const void*)f2333, "roadview.js:203 isSea"},
{(const void*)w2437, "roadview.js:853 function"},
{(const void*)w2598, "nevadaland.js:108 function"},
{(const void*)f2760, "africaview.js:134 G17"},
{(const void*)w2828, "asiaview.js:123 function"},
{(const void*)f3014, "floridaview.js:120 over13"}, {(const void*)w3014, "floridaview.js:120 over13"},
{(const void*)w3035, "floridaview.js:323 function"},
{(const void*)w3088, "floridaplaces.js:133 function"},
{(const void*)f3268, "mooncity.js:177 isles"},
{(const void*)f3319, "mooncity.js:231 at15"},
{(const void*)f3400, "moonlockview.js:110 lockAir"},
{(const void*)f3405, "moonlockview.js:127 gateFace"},
{(const void*)f3487, "japankit.js:140 paddies2"},
{(const void*)f3559, "japantokyo.js:119 r"},
{(const void*)f3565, "japantokyo.js:135 flats_"}, {(const void*)w3565, "japantokyo.js:135 flats_"},
{(const void*)w3668, "japantowns.js:40 function"},
{(const void*)w3714, "japansights.js:90 function"},
{(const void*)f3737, "japanroad.js:24 run9"},
{(const void*)f3754, "stamps.js:71 leaf4"},
{(const void*)f3778, "coarse.js:56 vines2"},
{(const void*)w3781, "coarse.js:58 function"},
{(const void*)w3837, "gorge.js:81 function"},
{(const void*)w3885, "earth.js:40 function"},
{(const void*)w3906, "earth.js:67 function"},
{(const void*)w3927, "earth.js:76 function"},
{(const void*)w4022, "portal.js:54 function"},
{(const void*)f4258, "form3.js:152 P32"},
{(const void*)w4268, "form3.js:120 function"},
{(const void*)w4316, "form3.js:171 function"},
{(const void*)w4328, "form3.js:195 function"},
{(const void*)w4341, "houses.js:16 function"},
{(const void*)f4450, "meet.js:61 disc"},
{(const void*)f4479, "meet.js:98 tone3"}, {(const void*)w4479, "meet.js:98 tone3"},
{(const void*)w4547, "cliffs.js:8 function"},
{(const void*)w4597, "skin.js:15 function"},
{(const void*)w4639, "solid.js:10 function"},
{(const void*)w4772, "solid.js:101 function"},
{(const void*)f4776, "solid.js:107 U2"},
{(const void*)f4808, "solid.js:143 top3"},
{(const void*)f5152, "builder.js:18 cost"},
{(const void*)w5258, "career.js:175 newCareer"},
{(const void*)w5281, "career.js:290 function"},
{(const void*)w5321, "career.js:421 function"},
{(const void*)w5376, "career.js:717 function"},
{(const void*)w5456, "career.js:905 function"},
{(const void*)w5491, "career.js:941 function"},
{(const void*)w5574, "shoprudy.js:53 function"},
{(const void*)f5725, "shopdrive.js:34 at15"},
{(const void*)w5728, "shopdrive.js:36 function"},
{(const void*)w5735, "shopdrive.js:37 function"},
{(const void*)w5768, "shophome.js:48 function"},
{(const void*)w5770, "shophome.js:49 function"},
{(const void*)w5828, "shophome.js:114 function"},
{(const void*)w5908, "shopshed.js:199 view"},
{(const void*)f5948, "shopshed.js:245 tells"},
{(const void*)w5958, "shopshed.js:254 function"},
{(const void*)w5972, "shopshed.js:263 function"},
{(const void*)f6023, "shoppaint.js:32 sheet10"}, {(const void*)w6023, "shoppaint.js:32 sheet10"},
{(const void*)w6118, "shopacts.js:133 function"},
{(const void*)w6200, "shopdeal.js:113 function"},
{(const void*)w6202, "shopdeal.js:114 function"},
{(const void*)w6225, "shopbig.js:34 function"},
{(const void*)w6384, "main.js:663 done"},
{(const void*)w6426, "draw.js:16 finer"},
{(const void*)w6427, "draw.js:18 step"},
{(const void*)f6453, "draw.js:109 c2"},
{(const void*)w6770, "dials.js:83 path"},
{(const void*)w7015, "dials.js:523 function"},
{(const void*)w7047, "clocks.js:7 css"},
{(const void*)f7093, "clocks.js:152 a2"},
{(const void*)w7153, "clocks.js:272 write"},
{(const void*)w7193, "report.js:18 function"},
{(const void*)w7220, "beat.js:6 now"},
{(const void*)w7284, "motion.js:74 pace"},
{(const void*)w7432, "form.js:46 fillRect"},
{(const void*)w7488, "germanyview.js:81 run2"},
{(const void*)w7576, "germanydom.js:52 people"},
{(const void*)w7802, "alpsview.js:146 balloonup"},
{(const void*)w7809, "alpsview.js:153 krampus"},
{(const void*)f7860, "germanysights.js:83 tw"},
{(const void*)w7911, "germanyland.js:6 port"},
{(const void*)w8044, "germanylittles.js:41 disc"},
{(const void*)w8070, "germanylittles.js:91 carriage"},
{(const void*)w8121, "road.js:223 snowAt"},
{(const void*)w8135, "roadlean.js:8 two2"},
{(const void*)w8146, "roadfine.js:6 function"},
{(const void*)w8153, "roadcars.js:8 box2"},
{(const void*)w8165, "roadcars.js:68 farm"},
{(const void*)w8232, "roadfast.js:24 function"},
{(const void*)w8243, "roadfast.js:53 badge"},
{(const void*)w8261, "roadfast.js:77 function"},
{(const void*)w8294, "roadclose.js:60 solve"},
{(const void*)w8299, "roadclose.js:79 horn"},
{(const void*)w8317, "roadsolid.js:34 constructor"},
{(const void*)w8348, "roadroom.js:48 headon"},
{(const void*)f8460, "traffic.js:76 far7"},
{(const void*)w8486, "traffic.js:222 clear"},
{(const void*)w8514, "figure.js:27 smoke"},
{(const void*)w8636, "fauna.js:99 bend"},
{(const void*)w8781, "stationroom.js:26 function"},
{(const void*)g8785, "stationroom.js:28 visit"}, {(const void*)w8785, "stationroom.js:28 visit"},
{(const void*)w8896, "roadstop.js:161 function"},
{(const void*)g8999, "stationplays.js:85 function"}, {(const void*)w8999, "stationplays.js:85 function"},
{(const void*)w9035, "stationplays.js:107 function"},
{(const void*)g9100, "stationlife.js:49 do"}, {(const void*)w9100, "stationlife.js:49 do"},
{(const void*)w9144, "stationlife.js:106 out"},
{(const void*)w9163, "stationlife.js:129 step"},
{(const void*)w9229, "stationlife.js:210 function"},
{(const void*)w9257, "stationlife.js:247 box"},
{(const void*)w9367, "roadherd.js:22 function"},
{(const void*)w9391, "carlines.js:70 quadraticCurveTo"},
{(const void*)w9445, "carpipes.js:18 nums"},
{(const void*)w9516, "carart.js:1343 function"},
{(const void*)w9565, "shopthings.js:1 gears"},
{(const void*)w9594, "shopthings.js:1 wheel"},
{(const void*)w9940, "weatherview.js:42 rainAt"},
{(const void*)w10027, "shopthings.js:49 boxstand"},
{(const void*)w10072, "shopthings.js:118 function"},
{(const void*)f10136, "shopwrecks.js:85 C6"},
{(const void*)w10256, "roadview.js:63 valley"},
{(const void*)w10405, "alpsvillage.js:16 draw"},
{(const void*)w10418, "alpsvillage.js:31 rider3"},
{(const void*)w10467, "alpsland.js:25 share"},
{(const void*)w10488, "alpsland.js:69 middle"},
{(const void*)w10495, "alpsregions.js:5 day2"},
{(const void*)w10500, "alpsregions.js:5 chest"},
{(const void*)w10504, "alpsregions.js:7 larchwood"},
{(const void*)w10598, "alps.js:69 loads"},
{(const void*)f10636, "nevadaview.js:34 pad3"},
{(const void*)w10819, "nevadaland.js:106 LIT3"},
{(const void*)w10856, "nevadaregions.js:14 function"},
{(const void*)w10942, "nevadasights.js:51 function"},
{(const void*)w11053, "nevadalittles.js:16 doer"},
{(const void*)w11086, "nevadalittles.js:62 weaver"},
{(const void*)w11205, "nevadacity.js:12 word2"},
{(const void*)w11254, "nevadacity.js:144 over32"},
{(const void*)w11306, "africaplants.js:26 karoobush"},
{(const void*)w11449, "africalittles.js:92 photo"},
{(const void*)w11534, "africaview.js:73 oldstation"},
{(const void*)w11593, "africamarket.js:7 tuft2"},
{(const void*)f11598, "africamarket.js:12 hand7"},
{(const void*)w11682, "asiaview.js:33 many3"},
{(const void*)f11693, "asiaview.js:47 put7"},
{(const void*)w11724, "asiaview.js:76 heads"},
{(const void*)w11888, "asiaplaces.js:174 jeeps"},
{(const void*)w11975, "africaplaces.js:24 function"},
{(const void*)w12104, "africa.js:29 sand2"},
{(const void*)w12256, "asia.js:54 species"},
{(const void*)f12339, "floridaview.js:158 rocket2"},
{(const void*)w12497, "floridaplaces.js:41 flat6"},
{(const void*)w12587, "floridaplaces.js:226 trailerpark"},
{(const void*)w12614, "floridaplaces.js:251 pace3"},
{(const void*)f12630, "floridaplaces.js:272 x"},
{(const void*)w12699, "florida.js:21 function"},
{(const void*)w12849, "moontown.js:9 function"},
{(const void*)w12873, "moontown.js:46 old"},
{(const void*)w12883, "moontown.js:56 swing"},
{(const void*)w12898, "moontown.js:69 parasol"},
{(const void*)w12933, "moontown.js:114 dive"},
{(const void*)w12940, "moontown.js:135 pickItem"},
{(const void*)w12948, "mooncity.js:8 flow"},
{(const void*)w12953, "mooncity.js:15 function"},
{(const void*)w13015, "mooncity.js:244 function"},
{(const void*)w13044, "moonlockview.js:27 racks"},
{(const void*)w13169, "dreamview.js:111 function"},
{(const void*)w13191, "dreamview.js:145 bigflag"},
{(const void*)f13280, "japankit.js:85 sw"},
{(const void*)w13284, "japankit.js:93 crown2"},
{(const void*)w13321, "japantokyo.js:7 signOn"},
{(const void*)w13400, "japanplaces.js:17 farmhouse"},
{(const void*)w13433, "japanplaces.js:49 teafactory"},
{(const void*)w13496, "japanlittles.js:19 hex5"},
{(const void*)w13591, "japanlittles.js:126 greensign"},
{(const void*)f13629, "japancars.js:37 mat5"},
{(const void*)w13668, "japan.js:26 shore4"},
{(const void*)w13716, "stamps.js:15 function"},
{(const void*)w13791, "earth.js:20 pines"},
{(const void*)w13800, "earth.js:98 steep2"},
{(const void*)w13858, "gallery.js:6 function"},
{(const void*)w13940, "sites.js:37 lamp"},
{(const void*)w13964, "sites.js:69 function"},
{(const void*)w14148, "close.js:26 function"},
{(const void*)w14389, "moon.js:190 function"},
{(const void*)w14553, "lines.js:15 quad"},
{(const void*)f14597, "scene.js:46 a2"},
{(const void*)w14603, "scene.js:52 zOf"},
{(const void*)w14604, "scene.js:56 wander"},
{(const void*)w14921, "sky.js:55 step"},
{(const void*)f14929, "sky.js:70 up6"},
{(const void*)w14951, "pen.js:30 gx"},
{(const void*)w15006, "traffic.js:60 line5"},
{(const void*)w15026, "traffic.js:102 nose"},
{(const void*)w15049, "traffic.js:143 nose"},
{(const void*)w15260, "traffic.js:510 function"},
{(const void*)w15302, "traffic.js:601 nose"},
{(const void*)w15316, "traffic.js:619 back"},
{(const void*)w15335, "traffic.js:648 lid"},
{(const void*)w15459, "young.js:11 function"},
{(const void*)w15515, "young.js:363 dash"},
{(const void*)w15529, "young.js:486 draw"},
{(const void*)w15560, "young.js:754 bonnet"},
{(const void*)w15611, "street.js:357 dash"},
{(const void*)w15640, "icons.js:7 el"},
{(const void*)w15649, "icons.js:25 vent5"},
{(const void*)w15869, "hoods.js:38 draw"},
{(const void*)w15950, "out.js:21 function"},
{(const void*)w16047, "rules.js:43 stopWay"},
{(const void*)w16115, "moonview.js:85 function"},
{(const void*)w16177, "others.js:19 constructor"},
{(const void*)w16202, "fall.js:5 function"},
{(const void*)f16215, "fall.js:36 h4"},
{(const void*)w16227, "rear.js:33 lay2"},
{(const void*)w16274, "view.js:54 function"},
{(const void*)w16310, "view.js:92 function"},
{(const void*)w16313, "view.js:97 function"},
{(const void*)w16322, "view.js:124 under_"},
{(const void*)w16475, "cars2.js:52 door"},
{(const void*)w16508, "cab.js:44 tone"},
{(const void*)w16596, "scene.js:135 crossed"},
{(const void*)w16614, "scene.js:153 beckon"},
{(const void*)w16653, "scene.js:314 exhale"},
{(const void*)w16708, "scene.js:559 car"},
{(const void*)w16886, "strip.js:104 tree"},
{(const void*)w16898, "order.js:4 function"},
{(const void*)w16967, "garage.js:62 function"},
{(const void*)w16985, "garage.js:83 function"},
{(const void*)w17138, "surroundlife.js:35 function"},
{(const void*)w17150, "surroundlife.js:48 function"},
{(const void*)w17161, "surroundlife.js:59 function"},
{(const void*)w17227, "surroundlife.js:129 function"},
{(const void*)w17275, "surroundlife.js:179 function"},
{(const void*)w17362, "surround.js:60 function"},
{(const void*)w17369, "surround.js:67 function"},
{(const void*)w17422, "surround.js:123 function"},
{(const void*)w17493, "surround.js:189 near_"},
{(const void*)w17543, "surround.js:263 one9"},
{(const void*)w17584, "station.js:72 noise"},
{(const void*)w17636, "station.js:160 chain"},
{(const void*)w17664, "station.js:224 airs"},
{(const void*)w17765, "announcer.js:86 busy"},
{(const void*)w18029, "roadaid.js:8 clamp25"},
{(const void*)w18057, "tour.js:24 goTo"},
{(const void*)w18182, "jpg.js:24 function"},
{(const void*)w18191, "hello.js:6 ease12"},
{(const void*)w18231, "hello.js:53 read"},
{(const void*)f18241, "hello.js:72 Y"},
{(const void*)w18256, "pad.js:26 get"},
{(const void*)w18288, "rumble.js:10 can"},
{(const void*)w18320, "story.js:41 none"},
{(const void*)w18450, "story.js:278 then"},
{(const void*)w18607, "career.js:24 say3"},
{(const void*)w18615, "career.js:79 foreign"},
{(const void*)w18628, "career.js:113 function"},
{(const void*)w18632, "career.js:128 ollieDoes"},
{(const void*)w18711, "career.js:312 function"},
{(const void*)w18733, "career.js:348 jobsNow"},
{(const void*)w18748, "career.js:407 function"},
{(const void*)w18834, "career.js:501 title"},
{(const void*)w18843, "career.js:502 text"},
{(const void*)w18902, "career.js:580 bottle"},
{(const void*)w19012, "career.js:908 summary"},
{(const void*)w19019, "career.js:916 hopeOf"},
{(const void*)w19027, "career.js:950 cond"},
{(const void*)w19032, "career.js:957 paid"},
{(const void*)w19056, "career.js:972 event"},
{(const void*)w19135, "career.js:1033 engine"},
{(const void*)w19149, "career.js:1043 function"},
{(const void*)w19168, "career.js:1048 function"},
{(const void*)w19232, "careerrun.js:96 title"},
{(const void*)w19260, "shoprudy.js:6 function"},
{(const void*)w19288, "shoprudy.js:70 function"},
{(const void*)w19353, "shopmarta.js:44 function"},
{(const void*)w19378, "shopollie.js:1 ALWAYS"},
{(const void*)w19478, "shopollie.js:104 function"},
{(const void*)w19554, "shopollie.js:183 function"},
{(const void*)w19556, "shopollie.js:184 function"},
{(const void*)w19571, "shopollie.js:191 function"},
{(const void*)w19603, "shopdrive.js:1 DIM"},
{(const void*)w19641, "shopdrive.js:62 function"},
{(const void*)w19712, "shophome.js:89 function"},
{(const void*)w19776, "shophome.js:137 function"},
{(const void*)w19929, "shoppaint.js:8 rgb9"},
{(const void*)w19974, "shoplife.js:20 function"},
{(const void*)w20044, "shoplife.js:39 at"},
{(const void*)w20133, "shopsound.js:22 gain"},
{(const void*)g20146, "shopsound.js:32 some2"}, {(const void*)w20146, "shopsound.js:32 some2"},
{(const void*)w20174, "shop.js:14 function"},
{(const void*)w20278, "shop.js:117 function"},
{(const void*)w20308, "shopview.js:37 function"},
{(const void*)w20324, "shopdeal.js:6 on10"},
{(const void*)w20361, "shopdeal.js:60 function"},
{(const void*)w20583, "firstevening.js:94 prepare"},
{(const void*)f20629, "firstevening.js:176 rag"},
{(const void*)w20779, "weekcard.js:33 function"},
{(const void*)w20902, "weekcard.js:146 function"},
{(const void*)w20914, "weekcard.js:151 function"},
{(const void*)f21008, "storyart.js:21 ridge7"},
{(const void*)w21152, "storyart.js:121 live"},
{(const void*)w21164, "storyart.js:128 back"},
{(const void*)w21216, "storyart.js:149 function"},
{(const void*)w21281, "storyart.js:188 over"},
{(const void*)w21390, "storyart.js:227 over"},
{(const void*)w21431, "storyart.js:270 frame"},
{(const void*)w21607, "careerview.js:216 steps"},
{(const void*)w21678, "storyvoice.js:26 on13"},
{(const void*)w21749, "main.js:221 can5"},
{(const void*)w21861, "main.js:312 muchKey"},
{(const void*)w21964, "main.js:413 sky"},
{(const void*)w22031, "main.js:479 site"},
{(const void*)w22042, "main.js:480 open"},
{(const void*)w22107, "main.js:504 function"},
{(const void*)endOf6, nullptr}};
extern const size_t PLACED6 = sizeof PLACES6 / sizeof(Place);
