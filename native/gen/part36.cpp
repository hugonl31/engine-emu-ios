#include "game.hpp"
// function 8973
Value w13(const Call& c) { (void)c;   const Value i_7724 = c.fn->held_()[0];  Value e_7725 = c[0]; 
return Value((({ Value t168 = get(i_7724, NM(7), SITE(106)); less(t168, add(e_7725, Value(260.0)), 0); }) && ({ Value t171 = ({ Value t170 = get(i_7724, NM(7), SITE(107)); add(t170, ({ const Value t169 = get(i_7724, NM(59), SITE(108)); truthy(t169) ? t169 : Value(0.0); })); }); less(t171, Value((num(e_7725) - 260.0)), 1); })));
}
// function 10070
Value w49(const Call& c) { (void)c;   const double X_7965 = num(c.fn->held_()[0]);  Value t_7974 = c[0]; 
return Value((less(Value(X_7965), add(get(t_7974, NM(134), SITE(435)), Value(5.0)), 1) && (X_7965 < (num(get(t_7974, NM(135), SITE(436))) - 5.0))));
}
// dab 10512
Value f75(Value c2_8140, Value x_8141, Value y_8142, double rx_8143, Value ry_8144, Value paint4_8145, double a2_8146) { Globals& G = *now_; 
(void)({ const Value t772 = ({ const Value t770[] = {({ const Value t771[] = {Value(a2_8146), Value(5.0)}; call(G.each_442, undefined, t771, uint32_t(2)); })}; call(paint4_8145, undefined, t770, uint32_t(1)); }); set(c2_8140, NM(27), t772, SITE(617)); t772; });
{ double e_8147 = 0.0;
for (; (e_8147 < 5.0); (e_8147 = (e_8147 + 1.0))) {
{
double k_8148 = (0.5 + (0.22 * e_8147));
(void)({ const Value t774 = c2_8140; invoke(t774, NM(186), SITE(618), nullptr, uint32_t(0)); });
(void)({ const Value t775 = c2_8140; ({ const Value t776[] = {x_8141, y_8142, Value((rx_8143 * k_8148)), Value((num(ry_8144) * k_8148)), Value(0.0), Value(0.0), Value((M_PI * 2.0))}; invoke(t775, NM(187), SITE(619), t776, uint32_t(7)); }); });
(void)({ const Value t777 = c2_8140; invoke(t777, NM(188), SITE(620), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 11067
Value w127(const Call& c) { (void)c;   const Value t_8533 = c.fn->held_()[0]; const Value o_8530 = c.fn->held_()[1]; const Value m3_8531 = c.fn->held_()[2]; const Value e_8532 = c.fn->held_()[3];  Value i_8534 = c[0]; 
return Value(({ double t1273 = ({ double t1271 = ({ double t1268 = Jpow((1.0 - num(t_8533)), 2.0); (t1268 * num(element(o_8530, i_8534))); }); (t1271 + ({ double t1270 = ({ double t1269 = (2.0 * num(t_8533)); (t1269 * (1.0 - num(t_8533))); }); (t1270 * num(element(m3_8531, i_8534))); })); }); (t1273 + ({ double t1272 = (num(t_8533) * num(t_8533)); (t1272 * num(element(e_8532, i_8534))); })); }));
}
// l 11301
Value f160(double u_8731, double v_8732, Value a2_8723, Value w_8725, Value b_8724, double e_8729, Value w1_8728, Value h4_8726) { 
return listed({listed({add(a2_8723, Value((num(w_8725) * u_8731))), b_8724}), listed({({ Value t1527 = add(a2_8723, Value(e_8729)); add(t1527, Value((num(w1_8728) * u_8731))); }), add(b_8724, h4_8726)}), listed({({ Value t1528 = add(a2_8723, Value(e_8729)); add(t1528, Value((num(w1_8728) * v_8732))); }), add(b_8724, h4_8726)}), listed({add(a2_8723, Value((num(w_8725) * v_8732))), b_8724})});
}
// cover 11505
bool f173(Value K_8871, Value z_8872, Value i0_8873, Value N8_8874, Value x02_8875, Value dx_8876, Value SP_8877, Value Y_8878, Value col_8879, Value share9_8880, double al_8881) { Globals& G = *now_; if (missing(al_8881)) al_8881 = 1.0; 
const Value t1848 = K_8871; needObject(t1848); Value c2_8882 = get(t1848, NM(167), SITE(1187)); Value css12_8883 = get(t1848, NM(268), SITE(1188)); Value q2_8884 = ({ const Value t1849 = K_8871; ({ const Value t1850[] = {z_8872, ({ const Value t1851 = K_8871; ({ const Value t1852[] = {({ const Value t1853 = get(K_8871, NM(198), SITE(1189)); ({ const Value t1854[] = {col_8879}; invoke(t1853, NM(302), SITE(1190), t1854, uint32_t(1)); }); }), Value(0.8)}; invoke(t1851, NM(315), SITE(1191), t1852, uint32_t(2)); }); })}; invoke(t1849, NM(318), SITE(1192), t1850, uint32_t(2)); }); }); Value g_8885 = ({ const Value t1855 = c2_8882; ({ const Value t1856[] = {x02_8875, Value(0.0), add(x02_8875, Value(((num(N8_8874) - 1.0) * num(SP_8877)))), Value(0.0)}; invoke(t1855, NM(300), SITE(1193), t1856, uint32_t(4)); }); });
double any2_8886 = 0.0;
{ double e_8887 = 0.0;
for (; (e_8887 <= 12.0); (e_8887 = (e_8887 + 1.0))) {
{
Value v_8888 = ({ const Value t1858[] = {({ const Value t1859[] = {Value((num(add(i0_8873, Value(({ double t1860 = (e_8887 / 12.0); (t1860 * (num(N8_8874) - 1.0)); })))) * num(dx_8876)))}; call(share9_8880, undefined, t1859, uint32_t(1)); })}; call(G.clamp4_256, undefined, t1858, uint32_t(1)); });
(void)(any2_8886 = Jmax(any2_8886, num(v_8888)));
(void)({ const Value t1861 = g_8885; ({ const Value t1862[] = {Value((e_8887 / 12.0)), ({ const Value t1863[] = {q2_8884, Value((num(v_8888) * al_8881))}; call(css12_8883, undefined, t1863, uint32_t(2)); })}; invoke(t1861, NM(45), SITE(1194), t1862, uint32_t(2)); }); });
}
} }
if ((any2_8886 < 0.01)) {
return false;
}
(void)({ const Value t1864 = c2_8882; invoke(t1864, NM(186), SITE(1195), nullptr, uint32_t(0)); });
{ double i_8889 = 0.0;
for (; less(Value(i_8889), N8_8874, 0); (i_8889 = (i_8889 + 1.0))) {
(void)({ const Value t1866 = c2_8882; ({ const Value t1867[] = {add(x02_8875, Value((i_8889 * num(SP_8877)))), element(Y_8878, i_8889)}; invoke(t1866, NM(192), SITE(1196), t1867, uint32_t(2)); }); });
} }
(void)({ const Value t1868 = c2_8882; ({ const Value t1869[] = {add(x02_8875, Value(((num(N8_8874) - 1.0) * num(SP_8877)))), add(get(K_8871, NM(326), SITE(1197)), Value(2.0))}; invoke(t1868, NM(192), SITE(1198), t1869, uint32_t(2)); }); });
(void)({ const Value t1870 = c2_8882; ({ const Value t1871[] = {x02_8875, add(get(K_8871, NM(326), SITE(1199)), Value(2.0))}; invoke(t1870, NM(192), SITE(1200), t1871, uint32_t(2)); }); });
(void)({ const Value t1872 = c2_8882; invoke(t1872, NM(191), SITE(1201), nullptr, uint32_t(0)); });
(void)({ const Value t1873 = g_8885; set(c2_8882, NM(27), t1873, SITE(1202)); t1873; });
(void)({ const Value t1874 = c2_8882; invoke(t1874, NM(188), SITE(1203), nullptr, uint32_t(0)); });
return true;
}
// function 13525
Value w242(const Call& c) { (void)c;     Value v_9498 = c[0]; 
return Value((num(v_9498) * 0.88));
}
// function 20645
Value w350(const Call& c) { (void)c;   const Value high4_10240 = c.fn->held_()[0]; const Value a2_10407 = c.fn->held_()[1]; const Value humps_10238 = c.fn->held_()[2]; const double m3_10229 = num(c.fn->held_()[3]); const Value X_10227 = c.fn->held_()[4]; const Value E2_10235 = c.fn->held_()[5]; const Value H6_10233 = c.fn->held_()[6]; const Value G17_10234 = c.fn->held_()[7];  Value u_10409 = c[0]; 
return Value(std::fabs(num(element(f338(add(a2_10407, u_10409), humps_10238, m3_10229, X_10227, E2_10235, H6_10233, G17_10234), 1.0))));
}
// kind3 20404
Value f398(Value j_10572, Box* JOURNEYS_10144, Box* seed2_10140) { 
Value n3_10573 = lengthOf(JOURNEYS_10144->v, SITE(3433)); double b_10574 = std::floor((num(j_10572) / num(n3_10573))); Value l_10575 = f396(b_10574, JOURNEYS_10144, seed2_10140); Value last4_10576 = ({ Value t5356 = f396((b_10574 - 1.0), JOURNEYS_10144, seed2_10140); element(t5356, (num(n3_10573) - 1.0)); });
if ((less(n3_10573, Value(2.0), 1) && equal(element(l_10575, 0.0), last4_10576))) {
(void)({ const Value t5357 = listed({element(l_10575, 1.0), element(l_10575, 0.0)}); const Value t5358 = listOf(t5357); ({ const Value t5359 = element(t5358, 0.0); put(l_10575, Value(0.0), t5359); t5359; }); ({ const Value t5360 = element(t5358, 1.0); put(l_10575, Value(1.0), t5360); t5360; }); t5357; });
}
return element(l_10575, (num(j_10572) - (b_10574 * num(n3_10573))));
}
// function 20410
Value w401(const Call& c) { Globals& G = *now_; (void)c;   Box* JOURNEYS_10144 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_10579 = c.fn->held_()[1]; Box* seed2_10140 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
Value list6_10580 = element(JOURNEYS_10144->v, f398(j_10579, JOURNEYS_10144, seed2_10140)); Value raw_10581 = ({ const Value t5376 = list6_10580; ({ const Value t5377[] = {Value(function(w402, "", 2, {Value(reinterpret_cast<uint64_t>(seed2_10140), 0), j_10579}, 2))}; invoke(t5376, NM(16), SITE(3445), t5377, uint32_t(1)); }); }); Value sum5_10582 = ({ const Value t5378 = raw_10581; ({ const Value t5379[] = {Value(function(w403, "", 2, {}, 2))}; invoke(t5378, NM(475), SITE(3446), t5379, uint32_t(1)); }); }); Value out10_10583 = Value(array());
Box* s2_10584 = box(Value((num(j_10579) * G.J2_822)));
(void)({ const Value t5380 = list6_10580; ({ const Value t5381[] = {Value(function(w404, "", 2, {raw_10581, sum5_10582, out10_10583, Value(reinterpret_cast<uint64_t>(s2_10584), 0), j_10579}, 2))}; invoke(t5380, NM(21), SITE(3447), t5381, uint32_t(1)); }); });
(void)({ Value t5385 = element(out10_10583, (num(lengthOf(out10_10583, SITE(3450))) - 1.0)); ({ const double t5384 = ({ double t5383 = ({ Value t5382 = add(j_10579, Value(1.0)); (num(t5382) * G.J2_822); }); (t5383 - num(get(element(out10_10583, (num(lengthOf(out10_10583, SITE(3448))) - 1.0)), NM(137), SITE(3449)))); }); set(t5385, NM(198), Value(t5384), SITE(3451)); t5384; }); });
return out10_10583;
}
// ok2 20456
Value f430(Value q2_10649, Value p_10647) { 
return ({ const Value t5471 = p_10647; ({ const Value t5472[] = {Value(function(w431, "", 1, {q2_10649}, 2))}; invoke(t5471, NM(336), SITE(3512), t5472, uint32_t(1)); }); });
}
Value w430(const Call& c) { (void)c; const Value p_10647 = c.fn->held_()[0]; return Value(f430(c[0], p_10647)); }
// function 33452
Value w780(const Call& c) { (void)c;   const Value c2_13194 = c.fn->held_()[0];  Value q2_13288 = c[0]; Value i_13289 = c[1]; 
return ({ const Value t11380 = c2_13194; const Value t11381 = element(t11380, (truthy(i_13289) ? TX(134) : TX(135))); ({ const Value t11382[] = {element(q2_13288, 0.0), element(q2_13288, 1.0)}; call(t11381, t11380, t11382, uint32_t(2)); }); });
}
// knife 34102
Value w857(const Call& c) { (void)c;   const Value x_13370 = c.fn->held_()[0]; const Value y_13371 = c.fn->held_()[1]; const Value tint4_13362 = c.fn->held_()[2]; const Value line9_13363 = c.fn->held_()[3]; const Value c2_13359 = c.fn->held_()[4]; const Value w_13360 = c.fn->held_()[5];   
return ({ Value t12024 = listed({listed({x_13370, y_13371}), listed({add(x_13370, Value(0.16)), add(y_13371, Value(0.02))})}); f797(t12024, 0.025, ({ const Value t12023[] = {TX(743)}; call(tint4_13362, undefined, t12023, uint32_t(1)); }), line9_13363, c2_13359, w_13360); });
}
// person 37231
Value f981(Value c2_14319, Value x_14320, Value y_14321, Value m3_14322, Value o_14323) { Globals& G = *now_; if (missing(o_14323)) o_14323 = Value(object()); 
Value n3_14324 = ({ const Value t15713 = get(o_14323, NM(997), SITE(10260)); !t15713.none() ? t15713 : ({ const Value t15712[] = {o_14323}; call(G.own3_1330, undefined, t15712, uint32_t(1)); }); }); bool going2_14325 = ({ Value t15714 = get(o_14323, NM(149), SITE(10261)); !equal(t15714, ({ 0.0; undefined; })); }); Value has10_14326 = (({ Value t15717 = get(o_14323, NM(58), SITE(10264)); isIn(t15717, G.HAS_1329); }) ? ({ Value t15715 = G.HAS_1329; element(t15715, get(o_14323, NM(58), SITE(10262))); }) : ({ const Value t15716 = get(o_14323, NM(58), SITE(10263)); truthy(t15716) ? t15716 : ({ 0.0; undefined; }); })); Value q2_14327 = ({ Obj* t15718 = object(4); copyInto(t15718, o_14323); t15718->put(NM(58), has10_14326); t15718->put(NM(175), ((equal(get(o_14323, NM(58), SITE(10266)), TX(99)) || equal(get(o_14323, NM(58), SITE(10267)), TX(962))) ? ({ const Value t15719 = get(o_14323, NM(175), SITE(10265)); truthy(t15719) ? t15719 : TX(961); }) : ({ 0.0; undefined; }))); t15718->put(NM(161), ({ Value t15721 = ({ const Value t15720 = get(o_14323, NM(161), SITE(10268)); truthy(t15720) ? t15720 : Value(0.0); }); add(t15721, Value((num(n3_14324) * 0.37))); })); Value{t15718}; });
if ((equal(get(o_14323, NM(151), SITE(10269)), TX(89)) || going2_14325)) {
(void)({ const Value t15722 = TX(88); set(q2_14327, NM(151), t15722, SITE(10270)); t15722; });
} else {
if ((!truthy(get(o_14323, NM(151), SITE(10271))) || equal(get(o_14323, NM(151), SITE(10272)), TX(88)))) {
(void)({ const Value t15725 = (equal(get(o_14323, NM(58), SITE(10278)), TX(967)) ? TX(963) : (equal(get(o_14323, NM(58), SITE(10277)), TX(966)) ? TX(964) : (equal(get(o_14323, NM(58), SITE(10276)), TX(665)) ? TX(965) : (truthy(({ const Value t15724 = get(o_14323, NM(58), SITE(10274)); truthy(t15724) ? t15724 : get(o_14323, NM(176), SITE(10275)); })) ? TX(88) : ({ Value t15723 = G.IDLE_1328; element(t15723, Jmod(num(n3_14324), num(lengthOf(G.IDLE_1328, SITE(10273))))); }))))); set(q2_14327, NM(151), t15725, SITE(10279)); t15725; });
} else {
if ((equal(get(o_14323, NM(151), SITE(10280)), TX(968)) && equal(get(o_14323, NM(58), SITE(10281)), TX(969)))) {
(void)({ const Value t15726 = TX(970); set(q2_14327, NM(151), t15726, SITE(10282)); t15726; });
}
}
}
if (truthy(get(o_14323, NM(998), SITE(10283)))) {
(void)({ const Value t15728 = ({ const Value t15727 = listed({Value(0.08), Value(0.37)}); set(q2_14327, NM(803), t15727, SITE(10284)); t15727; }); set(q2_14327, NM(802), t15728, SITE(10285)); t15728; });
} else {
if (truthy(get(o_14323, NM(176), SITE(10286)))) {
(void)({ const Value t15729 = listed({Value(0.2), Value((-0.15))}); set(q2_14327, NM(802), t15729, SITE(10287)); t15729; });
} else {
if (truthy(get(o_14323, NM(225), SITE(10288)))) {
(void)({ const Value t15730 = listed({Value(0.48), Value((-0.12))}); set(q2_14327, NM(802), t15730, SITE(10289)); t15730; });
} else {
if (equal(get(o_14323, NM(58), SITE(10290)), TX(971))) {
(void)({ const Value t15731 = listed({Value(0.28), Value(0.2)}); set(q2_14327, NM(802), t15731, SITE(10291)); t15731; });
} else {
if ((equal(get(o_14323, NM(58), SITE(10292)), TX(665)) && going2_14325)) {
(void)({ const Value t15732 = listed({Value(0.3), Value(0.14)}); set(q2_14327, NM(802), t15732, SITE(10293)); t15732; });
}
}
}
}
}
(void)f764(c2_14319, x_14320, y_14321, m3_14322, q2_14327);
return undefined;
}
Value w981(const Call& c) { (void)c;  return Value(f981(c[0], c[1], c[2], c[3], c[4])); }
// function 39828
Value w1125(const Call& c) { Globals& G = *now_; (void)c;   const Value P16_15141 = c.fn->held_()[0];  Value B13_15186 = c[0]; 
for (Walk t17651(listed({listed({Value((G.BIN_1469 - 0.3)), listed({Value(74.0), Value(96.0), Value(80.0)})}), listed({Value((G.BIN_1469 + 0.2)), listed({Value(92.0), Value(98.0), Value(104.0)})})})); t17651.next();) { const Value t17652 = listOf(t17651.now()); Value x_15187 = element(t17652, 0.0); Value col_15188 = element(t17652, 1.0);
{
(void)({ const Value t17653 = B13_15186; ({ const Value t17654[] = {x_15187, Value(0.0), Value(0.42), Value(0.84), ({ const Value t17655[] = {col_15188}; call(P16_15141, undefined, t17655, uint32_t(1)); })}; invoke(t17653, NM(250), SITE(11539), t17654, uint32_t(5)); }); });
(void)({ const Value t17656 = B13_15186; ({ const Value t17657[] = {listed({listed({Value((num(x_15187) - 0.04)), Value(0.84)}), listed({add(x_15187, Value(0.04)), Value(1.0)}), listed({add(x_15187, Value(0.38)), Value(1.0)}), listed({add(x_15187, Value(0.46)), Value(0.84)})}), ({ const Value t17658[] = {listed({Value(58.0), Value(64.0), Value(66.0)})}; call(P16_15141, undefined, t17658, uint32_t(1)); })}; invoke(t17656, NM(312), SITE(11540), t17657, uint32_t(2)); }); });
}
}
return undefined;
}
// tree 39876
Value f1138(Value K_15224, Value B13_15225, Value name_15226, Value x_15227, Value h4_15228, Value n3_15229) { Globals& G = *now_; 
const Value t17717 = K_15224; needObject(t17717); Value c2_15230 = get(t17717, NM(167), SITE(11573)); Value css12_15231 = get(t17717, NM(268), SITE(11574)); Value mixc17_15232 = get(t17717, NM(269), SITE(11575)); Value L3_15233 = get(t17717, NM(198), SITE(11576)); Value land2_15234 = get(t17717, NM(79), SITE(11577)); double T5_15235 = (num(h4_15228) * num(get(B13_15225, NM(270), SITE(11578)))); Value l_15236 = ({ const Value t17720 = ({ const bool t17719 = (T5_15235 > 40.0); !t17719 ? Value(t17719) : ({ Value t17718 = get(K_15224, NM(309), SITE(11579)); element(t17718, add(name_15226, TX(136))); }); }); truthy(t17720) ? t17720 : element(get(K_15224, NM(309), SITE(11580)), name_15226); }); Value g_15237 = element(l_15236, Jmod(num(n3_15229), num(lengthOf(l_15236, SITE(11581))))); Value X_15238 = ({ const Value t17721 = B13_15225; ({ const Value t17722[] = {x_15227}; invoke(t17721, NM(122), SITE(11582), t17722, uint32_t(1)); }); }); Value Y_15239 = ({ const Value t17723 = B13_15225; ({ const Value t17724[] = {Value(0.0), x_15227}; invoke(t17723, NM(276), SITE(11583), t17724, uint32_t(2)); }); }); Value gold2_15240 = ({ Value t17726; t17726 = ({ const Value t17727 = get(land2_15234, NM(1045), SITE(11584)); if (t17727.none()) goto L17725; element(t17727, name_15226); }); L17725: t17726; }); Value stem2_15243 = ({ const Value t17735 = ({ const Value t17734 = ({ Value t17729; t17729 = ({ const Value t17730 = get(get(get(K_15224, NM(157), SITE(11585)), NM(79), SITE(11586)), NM(1046), SITE(11587)); if (t17730.none()) goto L17728; element(t17730, name_15226); }); L17728: t17729; }); truthy(t17734) ? t17734 : ({ Value t17732; t17732 = ({ const Value t17733 = get(get(get(K_15224, NM(157), SITE(11588)), NM(79), SITE(11589)), NM(1047), SITE(11590)); if (t17733.none()) goto L17731; element(t17733, name_15226); }); L17731: t17732; }); }); truthy(t17735) ? t17735 : listed({Value(92.0), Value(76.0), Value(62.0)}); });
if (truthy(({ const Value t17736 = gold2_15240; !truthy(t17736) ? t17736 : Value(less(get(K_15224, NM(310), SITE(11591)), Value(0.5), 1)); }))) {
{
Value wood4_15255 = f1140(listed({Value(84.0), Value(74.0), Value(66.0)}), css12_15231, L3_15233, mixc17_15232); Value q2_15256 = ({ Value t17737 = get(get(K_15224, NM(309), SITE(11592)), NM(310), SITE(11593)); element(t17737, Jmod(num(n3_15229), num(lengthOf(get(get(K_15224, NM(309), SITE(11594)), NM(310), SITE(11595)), SITE(11596))))); });
for (Walk t17738(listed({Value(0.0), Value(1.0)})); t17738.next();) { Value pass2_15257 = t17738.now();
{
(void)({ const Value t17739 = c2_15230; invoke(t17739, NM(186), SITE(11597), nullptr, uint32_t(0)); });
for (Walk t17740(q2_15256); t17740.next();) { const Value t17741 = listOf(t17740.now()); Value a2_15258 = element(t17741, 0.0); Value b_15259 = element(t17741, 1.0); Value e_15260 = element(t17741, 2.0); Value f3_15261 = element(t17741, 3.0); Value deep4_15262 = element(t17741, 4.0);
{
if (!equal(Value((less(deep4_15262, Value(2.0), 1) ? 0.0 : 1.0)), pass2_15257)) {
continue;
}
(void)({ const Value t17742 = c2_15230; ({ const Value t17743[] = {add(X_15238, Value((num(a2_15258) * T5_15235))), Value((num(Y_15239) - (num(b_15259) * T5_15235)))}; invoke(t17742, NM(193), SITE(11598), t17743, uint32_t(2)); }); });
(void)({ const Value t17744 = c2_15230; ({ const Value t17745[] = {add(X_15238, Value((num(e_15260) * T5_15235))), Value((num(Y_15239) - (num(f3_15261) * T5_15235)))}; invoke(t17744, NM(192), SITE(11599), t17745, uint32_t(2)); }); });
}
}
(void)({ const Value t17746 = TX(109); set(c2_15230, NM(184), t17746, SITE(11600)); t17746; });
(void)({ const Value t17747 = wood4_15255; set(c2_15230, NM(185), t17747, SITE(11601)); t17747; });
(void)({ const Value t17750 = (truthy(pass2_15257) ? ({ const Value t17748[] = {Value((T5_15235 * 0.011)), Value(0.6), Value(1.6)}; call(G.clamp4_256, undefined, t17748, uint32_t(3)); }) : ({ const Value t17749[] = {Value((T5_15235 * 0.024)), Value(1.0), Value(5.0)}; call(G.clamp4_256, undefined, t17749, uint32_t(3)); })); set(c2_15230, NM(189), t17750, SITE(11602)); t17750; });
(void)({ const Value t17751 = c2_15230; invoke(t17751, NM(190), SITE(11603), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t17752 = c2_15230; invoke(t17752, NM(186), SITE(11604), nullptr, uint32_t(0)); });
(void)({ const Value t17753 = q2_15256; ({ const Value t17754[] = {Value(function(w1141, "", 2, {c2_15230, X_15238, Value(T5_15235), Y_15239}, 2))}; invoke(t17753, NM(21), SITE(11605), t17754, uint32_t(1)); }); });
(void)({ const Value t17756 = ({ const Value t17755[] = {Value((T5_15235 * 0.005)), Value(0.5), Value(1.1)}; call(G.clamp4_256, undefined, t17755, uint32_t(3)); }); set(c2_15230, NM(189), t17756, SITE(11606)); t17756; });
(void)({ const Value t17757 = c2_15230; invoke(t17757, NM(190), SITE(11607), nullptr, uint32_t(0)); });
(void)({ const Value t17758 = TX(338); set(c2_15230, NM(184), t17758, SITE(11608)); t17758; });
return undefined;
}
}
Value leaf4_15244 = ({ const Value t17760 = ({ const Value t17759 = element(get(land2_15234, NM(1002), SITE(11609)), name_15226); truthy(t17759) ? t17759 : get(get(land2_15234, NM(1002), SITE(11610)), NM(15), SITE(11611)); }); truthy(t17760) ? t17760 : listed({Value(96.0), Value(118.0), Value(72.0)}); });
if (truthy(gold2_15240)) {
(void)(leaf4_15244 = ({ const Value t17761[] = {leaf4_15244, gold2_15240, Value((0.5 * num(get(K_15224, NM(314), SITE(11612)))))}; call(mixc17_15232, undefined, t17761, uint32_t(3)); }));
}
Value paint4_15245 = f1139(({ const Value t17762 = K_15224; ({ const Value t17763[] = {({ const Value t17764 = L3_15233; ({ const Value t17765[] = {leaf4_15244}; invoke(t17764, NM(302), SITE(11613), t17765, uint32_t(1)); }); }), Value(0.45)}; invoke(t17762, NM(315), SITE(11614), t17763, uint32_t(2)); }); }), mixc17_15232, L3_15233);
(void)f1142(listed({g_15237}), paint4_15245, MISSING, c2_15230, K_15224, X_15238, Y_15239, T5_15235, css12_15231);
if (truthy(({ const bool t17766 = less(get(K_15224, NM(363), SITE(11615)), Value(0.2), 1); !t17766 ? Value(t17766) : get(g_15237, NM(278), SITE(11616)); }))) {
(void)({ Value t17769 = get(g_15237, NM(278), SITE(11617)); Value t17770 = ({ const Value t17767[] = {get(L3_15233, NM(79), SITE(11618)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t17768 = (0.2 + (0.16 * num(get(L3_15233, NM(356), SITE(11619))))); (t17768 + (0.64 * num(get(L3_15233, NM(298), SITE(11620))))); }))}; call(mixc17_15232, undefined, t17767, uint32_t(3)); }); f1142(t17769, t17770, (0.85 * num(get(K_15224, NM(363), SITE(11621)))), c2_15230, K_15224, X_15238, Y_15239, T5_15235, css12_15231); });
}
(void)({ Value t17777 = ({ const Value t17774 = get(g_15237, NM(788), SITE(11622)); truthy(t17774) ? t17774 : (truthy(get(g_15237, NM(236), SITE(11624))) ? listed({get(g_15237, NM(236), SITE(11623))}) : (less(({ const Value t17773[] = {g_15237}; call(G.low2_1481, undefined, t17773, uint32_t(1)); }), Value(0.12), 1) ? listed({listed({listed({Value((-0.013)), Value((-0.004))}), listed({Value((-0.012)), add(({ const Value t17771[] = {g_15237}; call(G.low2_1481, undefined, t17771, uint32_t(1)); }), Value(0.02))}), listed({Value(0.012), add(({ const Value t17772[] = {g_15237}; call(G.low2_1481, undefined, t17772, uint32_t(1)); }), Value(0.02))}), listed({Value(0.013), Value((-0.004))})})}) : Value(array()))); }); f1142(t17777, f1139(({ const Value t17775 = L3_15233; ({ const Value t17776[] = {stem2_15243}; invoke(t17775, NM(302), SITE(11625), t17776, uint32_t(1)); }); }), mixc17_15232, L3_15233), MISSING, c2_15230, K_15224, X_15238, Y_15239, T5_15235, css12_15231); });
(void)({ const Value t17778 = c2_15230; invoke(t17778, NM(186), SITE(11626), nullptr, uint32_t(0)); });
(void)({ const Value t17779 = K_15224; ({ const Value t17780[] = {c2_15230, g_15237, X_15238, Y_15239, Value(T5_15235)}; invoke(t17779, NM(312), SITE(11627), t17780, uint32_t(5)); }); });
(void)({ const Value t17781 = get(K_15224, NM(274), SITE(11628)); set(c2_15230, NM(185), t17781, SITE(11629)); t17781; });
(void)({ const double t17782 = 0.7; set(c2_15230, NM(189), Value(t17782), SITE(11630)); t17782; });
(void)({ const Value t17783 = c2_15230; invoke(t17783, NM(35), SITE(11631), nullptr, uint32_t(0)); });
(void)({ const Value t17784 = c2_15230; const Value t17786 = get(t17784, NM(30), SITE(11632)); const double t17787 = (num(t17786) * 0.35); set(t17784, NM(30), Value(t17787), SITE(11633)); t17787; });
(void)({ const Value t17788 = c2_15230; invoke(t17788, NM(190), SITE(11634), nullptr, uint32_t(0)); });
(void)({ const Value t17789 = c2_15230; invoke(t17789, NM(40), SITE(11635), nullptr, uint32_t(0)); });
Value w_15247 = ({ const Value t17790[] = {name_15226, g_15237}; call(G.workOf_461, undefined, t17790, uint32_t(2)); });
if (!truthy(w_15247)) {
return undefined;
}
double day17_15248 = (0.28 + (0.72 * num(get(L3_15233, NM(298), SITE(11636))))); double k_15249 = (less(get(L3_15233, NM(123), SITE(11637)), Value(0.0), 1) ? 1.0 : 0.0); Value sun_15250 = ({ const Value t17791[] = {Value((0.45 + (0.55 * ({ Value t17793 = get(L3_15233, NM(297), SITE(11638)); Jmax(num(t17793), ({ const double t17792 = (0.7 * num(get(L3_15233, NM(316), SITE(11639)))); truthy(t17792) ? t17792 : 0.0; })); }))))}; call(G.clamp4_256, undefined, t17791, uint32_t(1)); }); Value BLACK22_15251 = listed({Value(8.0), Value(10.0), Value(12.0)}); Value light5_15252 = ({ const Value t17794[] = {paint4_15245, ({ const Value t17795[] = {({ const Value t17796 = L3_15233; ({ const Value t17797[] = {leaf4_15244}; invoke(t17796, NM(231), SITE(11640), t17797, uint32_t(1)); }); }), get(L3_15233, NM(267), SITE(11641)), Value(0.22)}; call(mixc17_15232, undefined, t17795, uint32_t(3)); }), Value(0.62)}; call(mixc17_15232, undefined, t17794, uint32_t(3)); });
(void)f1142(get(w_15247, NM(233), SITE(11642)), paint4_15245, MISSING, c2_15230, K_15224, X_15238, Y_15239, T5_15235, css12_15231);
(void)({ Value t17799 = get(w_15247, NM(230), SITE(11643)); f1142(t17799, ({ const Value t17798[] = {paint4_15245, BLACK22_15251, Value(0.36)}; call(mixc17_15232, undefined, t17798, uint32_t(3)); }), (0.6 * day17_15248), c2_15230, K_15224, X_15238, Y_15239, T5_15235, css12_15231); });
(void)({ Value t17800 = element(get(w_15247, NM(231), SITE(11644)), k_15249); f1142(t17800, light5_15252, ((0.72 * day17_15248) * num(sun_15250)), c2_15230, K_15224, X_15238, Y_15239, T5_15235, css12_15231); });
(void)({ Value t17801 = element(get(w_15247, NM(232), SITE(11645)), k_15249); f1142(t17801, light5_15252, ((0.8 * day17_15248) * num(sun_15250)), c2_15230, K_15224, X_15238, Y_15239, T5_15235, css12_15231); });
(void)({ Value t17803 = get(w_15247, NM(234), SITE(11646)); f1142(t17803, ({ const Value t17802[] = {paint4_15245, BLACK22_15251, Value(0.72)}; call(mixc17_15232, undefined, t17802, uint32_t(3)); }), (0.6 * day17_15248), c2_15230, K_15224, X_15238, Y_15239, T5_15235, css12_15231); });
return undefined;
}
// function 40921
Value w1260(const Call& c) { (void)c;     Value S37_15581 = c[0]; 
return ({ Obj* t19570 = object(5); copyInto(t19570, ({ const Value t19571 = S37_15581; ({ const Value t19572[] = {TX(1013)}; invoke(t19571, NM(700), SITE(12714), t19572, uint32_t(1)); }); })); t19570->put(NM(113), Value(2.0)); t19570->put(NM(114), TX(1371)); t19570->put(NM(826), Value(1.0)); t19570->put(NM(813), TX(1372)); Value{t19570}; });
}
// function 41180
Value w1311(const Call& c) { (void)c;     Value q2_15686 = c[0]; 
return Value(({ const bool t20167 = true; set(q2_15686, NM(1073), Value(t20167), SITE(13137)); t20167; }));
}
// n 41184
Value w1312(const Call& c) { (void)c;     Value S37_15687 = c[0]; 
return ({ const Value t20168 = S37_15687; ({ const Value t20169[] = {Value(3.0), Value(4.0), Value(6.0)}; invoke(t20168, NM(1066), SITE(13138), t20169, uint32_t(3)); }); });
}
// function 41511
Value w1366(const Call& c) { (void)c;     Value a2_15801 = c[0]; 
return ({ const Value t20941 = a2_15801; ({ const Value t20942[] = {TX(1322), Value(6.0)}; invoke(t20941, NM(1069), SITE(13606), t20942, uint32_t(2)); }); });
}
// function 41698
static Sleeper g1390(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15857 = c[0]; 
Value r_15858 = ({ const Value t21354 = S37_15857; ({ const Value t21355[] = {TX(1262), TX(13)}; invoke(t21354, NM(1067), SITE(13882), t21355, uint32_t(2)); }); }); Value c2_15859 = ({ const Value t21356 = S37_15857; ({ const Value t21357[] = {TX(1059), TX(13)}; invoke(t21356, NM(1067), SITE(13883), t21357, uint32_t(2)); }); }); Value s2_15860 = ({ const Value t21358 = S37_15857; ({ const Value t21359[] = {TX(1236), TX(13)}; invoke(t21358, NM(1067), SITE(13884), t21359, uint32_t(2)); }); });
(void)({ const Value t21360 = TX(967); set(c2_15859, NM(58), t21360, SITE(13885)); t21360; });
(void)({ const Value t21361 = c2_15859; const Value t21363 = get(t21361, NM(7), SITE(13886)); const Value t21364 = add(t21363, Value(1.0)); set(t21361, NM(7), t21364, SITE(13887)); t21364; });
(void)(co_await Each{({ const Value t21365 = S37_15857; ({ const Value t21366[] = {({ const Value t21367 = r_15858; ({ const Value t21368[] = {Value((num(get(S37_15857, NM(7), SITE(13888))) - 1.2)), get(S37_15857, NM(146), SITE(13889))}; invoke(t21367, NM(1065), SITE(13890), t21368, uint32_t(2)); }); }), ({ const Value t21369 = c2_15859; ({ const Value t21370[] = {add(get(S37_15857, NM(7), SITE(13891)), Value(1.2)), get(S37_15857, NM(146), SITE(13892))}; invoke(t21369, NM(1065), SITE(13893), t21370, uint32_t(2)); }); }), ({ const Value t21371 = s2_15860; ({ const Value t21372[] = {add(get(S37_15857, NM(7), SITE(13894)), Value(2.1)), get(S37_15857, NM(146), SITE(13895))}; invoke(t21371, NM(1065), SITE(13896), t21372, uint32_t(2)); }); })}; invoke(t21365, NM(305), SITE(13897), t21366, uint32_t(3)); }); })});
(void)({ const double t21373 = 1.0; set(r_15858, NM(152), Value(t21373), SITE(13898)); t21373; });
(void)({ const double t21375 = ({ const double t21374 = (-1.0); set(s2_15860, NM(152), Value(t21374), SITE(13899)); t21374; }); set(c2_15859, NM(152), Value(t21375), SITE(13900)); t21375; });
{ double i_15861 = 0.0;
for (; (i_15861 < 3.0); (i_15861 = (i_15861 + 1.0))) {
{
(void)({ const Value t21377 = S37_15857; ({ const Value t21378[] = {({ const Value t21379 = c2_15859; ({ const Value t21380[] = {TX(963), Value(9.0), made(SHAPE(140), {TX(967)})}; invoke(t21379, NM(1069), SITE(13901), t21380, uint32_t(3)); }); })}; invoke(t21377, NM(348), SITE(13902), t21378, uint32_t(1)); }); });
(void)({ const Value t21381 = S37_15857; ({ const Value t21382[] = {({ const Value t21383 = s2_15860; ({ const Value t21384[] = {TX(1269), Value(9.0)}; invoke(t21383, NM(1069), SITE(13903), t21384, uint32_t(2)); }); })}; invoke(t21381, NM(348), SITE(13904), t21382, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21385 = r_15858; ({ const Value t21386[] = {TX(1078), Value(6.0), made(SHAPE(140), {TX(1343)})}; invoke(t21385, NM(1069), SITE(13905), t21386, uint32_t(3)); }); })});
if ((i_15861 < 2.0)) {
{
Value p_15862 = ({ const Value t21387 = S37_15857; ({ const Value t21388[] = {TX(1025), ({ const Value t21389 = S37_15857; ({ const Value t21390[] = {TX(13), TX(9)}; invoke(t21389, NM(1066), SITE(13906), t21390, uint32_t(2)); }); })}; invoke(t21387, NM(1067), SITE(13907), t21388, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21391 = p_15862; ({ const Value t21392[] = {add(get(S37_15857, NM(7), SITE(13908)), Value(0.1)), get(S37_15857, NM(146), SITE(13909)), made(SHAPE(229), {Value(1.8)})}; invoke(t21391, NM(1065), SITE(13910), t21392, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21393 = p_15862; ({ const Value t21394[] = {TX(1308), Value(2.0), made(SHAPE(231), {Value(1.0)})}; invoke(t21393, NM(1069), SITE(13911), t21394, uint32_t(3)); }); })});
(void)({ const Value t21395 = S37_15857; ({ const Value t21396[] = {TX(1401), Value((-16.0)), r_15858}; invoke(t21395, NM(1051), SITE(13912), t21396, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21397 = S37_15857; ({ const Value t21398[] = {({ const Value t21399 = r_15858; ({ const Value t21400[] = {TX(1273), Value(2.4)}; invoke(t21399, NM(1069), SITE(13913), t21400, uint32_t(2)); }); }), ({ const Value t21401 = c2_15859; ({ const Value t21402[] = {TX(1276), Value(2.0)}; invoke(t21401, NM(1069), SITE(13914), t21402, uint32_t(2)); }); })}; invoke(t21397, NM(305), SITE(13915), t21398, uint32_t(2)); }); })});
(void)({ const Value t21403 = S37_15857; ({ const Value t21404[] = {({ const Value t21405 = p_15862; invoke(t21405, NM(585), SITE(13916), nullptr, uint32_t(0)); })}; invoke(t21403, NM(348), SITE(13917), t21404, uint32_t(1)); }); });
}
}
}
} }
(void)(co_await Each{({ const Value t21406 = S37_15857; ({ const Value t21407[] = {({ const Value t21408 = r_15858; ({ const Value t21409[] = {TX(1155), Value(2.0)}; invoke(t21408, NM(1069), SITE(13918), t21409, uint32_t(2)); }); }), ({ const Value t21410 = c2_15859; ({ const Value t21411[] = {TX(1155), Value(2.0)}; invoke(t21410, NM(1069), SITE(13919), t21411, uint32_t(2)); }); }), ({ const Value t21412 = s2_15860; ({ const Value t21413[] = {TX(1323), Value(2.0)}; invoke(t21412, NM(1069), SITE(13920), t21413, uint32_t(2)); }); })}; invoke(t21406, NM(305), SITE(13921), t21407, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21414 = S37_15857; ({ const Value t21415[] = {({ const Value t21416 = r_15858; ({ const Value t21417[] = {Value((-1.0))}; invoke(t21416, NM(585), SITE(13922), t21417, uint32_t(1)); }); }), ({ const Value t21418 = c2_15859; ({ const Value t21419[] = {Value(1.0)}; invoke(t21418, NM(585), SITE(13923), t21419, uint32_t(1)); }); }), ({ const Value t21420 = s2_15860; ({ const Value t21421[] = {Value(1.0)}; invoke(t21420, NM(585), SITE(13924), t21421, uint32_t(1)); }); })}; invoke(t21414, NM(305), SITE(13925), t21415, uint32_t(3)); }); })});
co_return undefined;
}
Value w1390(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1390(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42278
static Sleeper g1444(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15994 = c[0]; 
Value s2_15995 = ({ const Value t22556 = S37_15994; ({ const Value t22557[] = {Value((-1.0)), Value(1.0)}; invoke(t22556, NM(1066), SITE(14719), t22557, uint32_t(2)); }); }); Value l_15996 = ({ const Value t22558[] = {S37_15994, listed({TX(1025), TX(1025)}), Value(2.0), (less(s2_15995, Value(0.0), 1) ? TX(9) : TX(13))}; call(G.group3_1497, undefined, t22558, uint32_t(4)); });
(void)(co_await Each{({ const Value t22559 = S37_15994; ({ Arr* t22560 = array(1); spread(t22560, ({ const Value t22561 = l_15996; ({ const Value t22562[] = {Value(function(w1445, "", 2, {S37_15994, s2_15995}, 2))}; invoke(t22561, NM(16), SITE(14720), t22562, uint32_t(1)); }); })); const Value t22560r = invoke(t22559, NM(305), SITE(14721), t22560->a, uint32_t(t22560->n)); keep(t22560); t22560r; }); })});
(void)({ const Value t22563 = TX(1017); set(element(l_15996, 0.0), NM(58), t22563, SITE(14722)); t22563; });
Value h4_15997 = ({ const Value t22564 = S37_15994; ({ const Value t22565[] = {TX(1445), null, made(SHAPE(246), {(less(s2_15995, Value(0.0), 1) ? Value((num(element(get(S37_15994, NM(353), SITE(14723)), 0.0)) - 2.0)) : add(element(get(S37_15994, NM(353), SITE(14724)), 1.0), Value(2.0))), get(S37_15994, NM(146), SITE(14725))})}; invoke(t22564, NM(1068), SITE(14726), t22565, uint32_t(3)); }); }); Value g_15998 = ({ const Value t22570 = ({ const Value t22566 = S37_15994; ({ const Value t22567[] = {Value(0.5)}; invoke(t22566, NM(259), SITE(14727), t22567, uint32_t(1)); }); }); !truthy(t22570) ? t22570 : ({ const Value t22568 = S37_15994; ({ const Value t22569[] = {TX(1445), null, made(SHAPE(246), {(less(s2_15995, Value(0.0), 1) ? Value((num(element(get(S37_15994, NM(353), SITE(14728)), 0.0)) - 5.0)) : add(element(get(S37_15994, NM(353), SITE(14729)), 1.0), Value(5.0))), Value((num(get(S37_15994, NM(146), SITE(14730))) - 0.2))})}; invoke(t22568, NM(1068), SITE(14731), t22569, uint32_t(3)); }); }); });
(void)({ const Value t22571 = S37_15994; ({ const Value t22572[] = {TX(1445), Value((-8.0)), h4_15997}; invoke(t22571, NM(1051), SITE(14732), t22572, uint32_t(3)); }); });
(void)({ const Value t22573 = S37_15994; ({ const Value t22574[] = {({ const Value t22575 = element(l_15996, 0.0); ({ const Value t22576[] = {TX(1016), Value(3.0), made(SHAPE(140), {TX(1017)})}; invoke(t22575, NM(1069), SITE(14733), t22576, uint32_t(3)); }); })}; invoke(t22573, NM(348), SITE(14734), t22574, uint32_t(1)); }); });
if (truthy(g_15998)) {
(void)({ const Value t22577 = S37_15994; ({ const Value t22578[] = {({ const Value t22579 = g_15998; ({ const Value t22580[] = {Value(({ Value t22581 = get(S37_15994, NM(7), SITE(14735)); (num(t22581) - (num(s2_15995) * 3.4)); })), Value((num(get(S37_15994, NM(146), SITE(14736))) - 0.2)), made(SHAPE(229), {Value(2.4)})}; invoke(t22579, NM(1065), SITE(14737), t22580, uint32_t(3)); }); })}; invoke(t22577, NM(348), SITE(14738), t22578, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t22582 = h4_15997; ({ const Value t22583[] = {Value(({ Value t22584 = get(S37_15994, NM(7), SITE(14739)); (num(t22584) - (num(s2_15995) * 2.0)); })), get(S37_15994, NM(146), SITE(14740)), made(SHAPE(229), {Value(3.0)})}; invoke(t22582, NM(1065), SITE(14741), t22583, uint32_t(3)); }); })});
(void)({ const Value t22585 = S37_15994; ({ const Value t22586[] = {TX(1335), Value((-8.0)), element(l_15996, 0.0)}; invoke(t22585, NM(1051), SITE(14742), t22586, uint32_t(3)); }); });
(void)({ Value t22588 = element(l_15996, 0.0); ({ const Value t22587 = ({ 0.0; undefined; }); set(t22588, NM(58), t22587, SITE(14743)); t22587; }); });
Value b_15999 = ({ const Value t22589 = S37_15994; ({ const Value t22590[] = {TX(671), Value(({ Value t22591 = get(S37_15994, NM(7), SITE(14744)); (num(t22591) - (num(s2_15995) * 0.4)); })), get(S37_15994, NM(146), SITE(14745))}; invoke(t22589, NM(688), SITE(14746), t22590, uint32_t(3)); }); });
(void)({ const Value t22592 = S37_15994; ({ const Value t22593[] = {({ const Value t22594 = S37_15994; ({ Arr* t22595 = array(1); spread(t22595, ({ const Value t22596 = l_15996; ({ const Value t22597[] = {Value(function(w1446, "", 1, {S37_15994, s2_15995}, 2))}; invoke(t22596, NM(16), SITE(14747), t22597, uint32_t(1)); }); })); const Value t22595r = invoke(t22594, NM(305), SITE(14748), t22595->a, uint32_t(t22595->n)); keep(t22595); t22595r; }); })}; invoke(t22592, NM(348), SITE(14749), t22593, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22598 = h4_15997; ({ const Value t22599[] = {Value(({ Value t22600 = get(S37_15994, NM(7), SITE(14750)); (num(t22600) - (num(s2_15995) * 0.8)); })), get(S37_15994, NM(146), SITE(14751)), made(SHAPE(229), {Value(1.4)})}; invoke(t22598, NM(1065), SITE(14752), t22599, uint32_t(3)); }); })});
(void)({ const double t22601 = 1.0; set(h4_15997, NM(919), Value(t22601), SITE(14753)); t22601; });
(void)({ const Value t22602 = S37_15994; ({ const Value t22603[] = {TX(1493), Value((-12.0)), h4_15997}; invoke(t22602, NM(1051), SITE(14754), t22603, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22604 = S37_15994; ({ const Value t22605[] = {({ const Value t22606 = S37_15994; ({ const Value t22607[] = {Value(6.0), Value(10.0)}; invoke(t22606, NM(153), SITE(14755), t22607, uint32_t(2)); }); })}; invoke(t22604, NM(1004), SITE(14756), t22605, uint32_t(1)); }); })});
(void)({ const double t22608 = 0.0; set(h4_15997, NM(919), Value(t22608), SITE(14757)); t22608; });
(void)({ const bool t22609 = true; set(b_15999, NM(1073), Value(t22609), SITE(14758)); t22609; });
(void)({ const Value t22610 = S37_15994; ({ const Value t22611[] = {TX(1445), Value((-8.0)), h4_15997}; invoke(t22610, NM(1051), SITE(14759), t22611, uint32_t(3)); }); });
Value m3_16000 = ({ const Value t22612 = S37_15994; ({ const Value t22613[] = {TX(1257), (less(s2_15995, Value(0.0), 1) ? TX(9) : TX(13))}; invoke(t22612, NM(1067), SITE(14760), t22613, uint32_t(2)); }); });
(void)({ const Value t22614 = TX(969); set(m3_16000, NM(58), t22614, SITE(14761)); t22614; });
(void)(co_await Each{({ const Value t22615 = m3_16000; ({ const Value t22616[] = {({ Value t22617 = get(S37_15994, NM(7), SITE(14762)); add(t22617, Value((num(s2_15995) * 2.4))); }), get(S37_15994, NM(146), SITE(14763))}; invoke(t22615, NM(1065), SITE(14764), t22616, uint32_t(2)); }); })});
(void)({ const Value t22618 = S37_15994; ({ const Value t22619[] = {TX(1401), Value((-10.0)), m3_16000}; invoke(t22618, NM(1051), SITE(14765), t22619, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22620 = m3_16000; ({ const Value t22621[] = {TX(378), Value(1.6), made(SHAPE(231), {Value((-num(s2_15995)))})}; invoke(t22620, NM(1069), SITE(14766), t22621, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22622 = S37_15994; ({ const Value t22623[] = {({ const Value t22624 = m3_16000; ({ const Value t22625[] = {TX(970), Value(3.0), made(SHAPE(231), {Value((-num(s2_15995)))})}; invoke(t22624, NM(1069), SITE(14767), t22625, uint32_t(3)); }); }), ({ const Value t22626 = Value(function(w1447, "", 0, {h4_15997, s2_15995, S37_15994}, 0)); call(t22626, undefined, nullptr, uint32_t(0)); }), (truthy(g_15998) ? ({ const Value t22627 = Value(function(w1448, "", 0, {g_15998, s2_15995, S37_15994}, 0)); call(t22627, undefined, nullptr, uint32_t(0)); }) : ({ const Value t22628 = S37_15994; ({ const Value t22629[] = {Value(0.0)}; invoke(t22628, NM(1004), SITE(14768), t22629, uint32_t(1)); }); }))}; invoke(t22622, NM(305), SITE(14769), t22623, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22630 = m3_16000; ({ const Value t22631[] = {TX(1023), Value(3.0)}; invoke(t22630, NM(1069), SITE(14770), t22631, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22632 = m3_16000; ({ const Value t22633[] = {s2_15995}; invoke(t22632, NM(585), SITE(14771), t22633, uint32_t(1)); }); })});
co_return undefined;
}
Value w1444(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1444(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42357
static Sleeper g1456(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_16016 = c.fn->held_()[0]; const Value S37_16004 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t22749 = b_16016; ({ const Value t22750[] = {Value((num(element(get(S37_16004, NM(353), SITE(14869)), 0.0)) - 3.0)), get(b_16016, NM(146), SITE(14870)), made(SHAPE(229), {Value(4.0)})}; invoke(t22749, NM(1065), SITE(14871), t22750, uint32_t(3)); }); })});
(void)({ const bool t22751 = true; set(b_16016, NM(1073), Value(t22751), SITE(14872)); t22751; });
co_return undefined;
}
Value w1456(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1456(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42465
static Sleeper g1470(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16034 = c[0]; 
Value w_16035 = ({ const Value t22956 = S37_16034; ({ const Value t22957[] = {TX(1257), TX(9)}; invoke(t22956, NM(1067), SITE(15022), t22957, uint32_t(2)); }); }); Value b_16036 = (co_await Each{({ const Value t22958[] = {S37_16034, w_16035, add(get(S37_16034, NM(7), SITE(15023)), Value(0.8))}; call(G.bring_6648, undefined, t22958, uint32_t(3)); })});
(void)(co_await Each{({ const Value t22959 = w_16035; ({ const Value t22960[] = {Value(1.0)}; invoke(t22959, NM(585), SITE(15024), t22960, uint32_t(1)); }); })});
Value k_16037 = ({ const Value t22961 = S37_16034; ({ const Value t22962[] = {TX(1503), null, made(SHAPE(289), {Value((num(element(get(S37_16034, NM(353), SITE(15025)), 0.0)) - 2.0)), Value((num(get(S37_16034, NM(146), SITE(15026))) - 0.05)), Value(2.0)})}; invoke(t22961, NM(1068), SITE(15027), t22962, uint32_t(3)); }); }); Value l_16038 = ({ const Value t22963[] = {S37_16034, TX(1025), Value(2.0), TX(9)}; call(G.group3_1497, undefined, t22963, uint32_t(4)); });
(void)({ const Value t22964 = S37_16034; ({ const Value t22965[] = {({ const Value t22966 = S37_16034; ({ Arr* t22967 = array(1); spread(t22967, ({ const Value t22968 = l_16038; ({ const Value t22969[] = {Value(function(w1471, "", 2, {S37_16034}, 2))}; invoke(t22968, NM(16), SITE(15028), t22969, uint32_t(1)); }); })); const Value t22967r = invoke(t22966, NM(305), SITE(15029), t22967->a, uint32_t(t22967->n)); keep(t22967); t22967r; }); })}; invoke(t22964, NM(348), SITE(15030), t22965, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22970 = k_16037; ({ const Value t22971[] = {Value((num(get(S37_16034, NM(7), SITE(15031))) - 0.5)), get(S37_16034, NM(146), SITE(15032)), made(SHAPE(229), {Value(1.2)})}; invoke(t22970, NM(1065), SITE(15033), t22971, uint32_t(3)); }); })});
(void)({ const Value t22972 = S37_16034; ({ const Value t22973[] = {TX(1335), Value((-10.0)), element(l_16038, 0.0)}; invoke(t22972, NM(1051), SITE(15034), t22973, uint32_t(3)); }); });
(void)({ const Value t22974 = S37_16034; ({ const Value t22975[] = {({ const Value t22976 = element(l_16038, 0.0); ({ const Value t22977[] = {TX(963), Value(8.0), made(SHAPE(257), {TX(86), Value((-1.0))})}; invoke(t22976, NM(1069), SITE(15035), t22977, uint32_t(3)); }); })}; invoke(t22974, NM(348), SITE(15036), t22975, uint32_t(1)); }); });
(void)({ const Value t22978 = S37_16034; ({ const Value t22979[] = {({ const Value t22980 = element(l_16038, 1.0); ({ const Value t22981[] = {Value(1.0), made(SHAPE(240), {Value(true)})}; invoke(t22980, NM(585), SITE(15037), t22981, uint32_t(2)); }); })}; invoke(t22978, NM(348), SITE(15038), t22979, uint32_t(1)); }); });
(void)({ const Value t22982 = S37_16034; ({ const Value t22983[] = {TX(1493), Value((-8.0)), k_16037}; invoke(t22982, NM(1051), SITE(15039), t22983, uint32_t(3)); }); });
(void)({ const Value t22984 = S37_16034; ({ const Value t22985[] = {TX(1316), Value((-10.0)), b_16036, Value(0.6)}; invoke(t22984, NM(1051), SITE(15040), t22985, uint32_t(4)); }); });
(void)({ const double t22986 = 1.0; set(b_16036, NM(1089), Value(t22986), SITE(15041)); t22986; });
(void)({ const double t22987 = 1.0; set(k_16037, NM(919), Value(t22987), SITE(15042)); t22987; });
(void)(co_await Each{({ const Value t22988 = S37_16034; ({ const Value t22989[] = {({ const Value t22990 = S37_16034; ({ const Value t22991[] = {Value(9.0), Value(15.0)}; invoke(t22990, NM(153), SITE(15043), t22991, uint32_t(2)); }); })}; invoke(t22988, NM(1004), SITE(15044), t22989, uint32_t(1)); }); })});
(void)({ const double t22992 = 0.0; set(k_16037, NM(919), Value(t22992), SITE(15045)); t22992; });
(void)(co_await Each{({ const Value t22993 = S37_16034; ({ const Value t22994[] = {Value(function(w1472, "", 0, {S37_16034}, 2)), Value(5.0)}; invoke(t22993, NM(1080), SITE(15046), t22994, uint32_t(2)); }); })});
(void)({ const Value t22995 = S37_16034; ({ const Value t22996[] = {TX(1493), Value((-8.0)), k_16037}; invoke(t22995, NM(1051), SITE(15047), t22996, uint32_t(3)); }); });
(void)({ const Value t22997 = S37_16034; ({ const Value t22998[] = {({ const Value t22999 = element(l_16038, 0.0); ({ const Value t23000[] = {Value(1.0), made(SHAPE(240), {Value(true)})}; invoke(t22999, NM(585), SITE(15048), t23000, uint32_t(2)); }); })}; invoke(t22997, NM(348), SITE(15049), t22998, uint32_t(1)); }); });
(void)({ const double t23001 = (-1.0); set(k_16037, NM(152), Value(t23001), SITE(15050)); t23001; });
(void)(co_await Each{({ const Value t23002 = k_16037; ({ const Value t23003[] = {Value((num(element(get(S37_16034, NM(353), SITE(15051)), 0.0)) - 3.0)), get(S37_16034, NM(146), SITE(15052)), made(SHAPE(229), {Value(3.0)})}; invoke(t23002, NM(1065), SITE(15053), t23003, uint32_t(3)); }); })});
(void)({ const bool t23004 = true; set(k_16037, NM(1073), Value(t23004), SITE(15054)); t23004; });
Value m3_16039 = ({ const Value t23005 = S37_16034; ({ const Value t23006[] = {TX(1257), TX(9)}; invoke(t23005, NM(1067), SITE(15055), t23006, uint32_t(2)); }); });
(void)({ const Value t23007 = TX(969); set(m3_16039, NM(58), t23007, SITE(15056)); t23007; });
(void)(co_await Each{({ const Value t23008 = m3_16039; ({ const Value t23009[] = {add(get(S37_16034, NM(7), SITE(15057)), Value(1.5)), get(S37_16034, NM(146), SITE(15058))}; invoke(t23008, NM(1065), SITE(15059), t23009, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23010 = m3_16039; ({ const Value t23011[] = {TX(1276), Value(2.0)}; invoke(t23010, NM(1069), SITE(15060), t23011, uint32_t(2)); }); })});
(void)({ const double t23012 = 0.0; set(b_16036, NM(1089), Value(t23012), SITE(15061)); t23012; });
(void)(co_await Each{({ const Value t23013 = m3_16039; ({ const Value t23014[] = {TX(970), Value(5.0)}; invoke(t23013, NM(1069), SITE(15062), t23014, uint32_t(2)); }); })});
(void)({ const Value t23015 = ({ 0.0; undefined; }); set(m3_16039, NM(58), t23015, SITE(15063)); t23015; });
(void)(co_await Each{({ const Value t23016[] = {S37_16034, m3_16039, b_16036}; call(G.takeIn_6649, undefined, t23016, uint32_t(3)); })});
co_return undefined;
}
Value w1470(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1470(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43321
Value w1572(const Call& c) { (void)c;     Value a2_16309 = c[0]; 
return ({ const Value t24692 = a2_16309; ({ const Value t24693[] = {Value((-1.0))}; invoke(t24692, NM(585), SITE(16148), t24693, uint32_t(1)); }); });
}
// function 43374
Value w1579(const Call& c) { (void)c;   const Value S37_16316 = c.fn->held_()[0];  Value a2_16324 = c[0]; Value i_16325 = c[1]; 
return ({ const Value t24812 = Value(function(w1580, "", 0, {a2_16324, S37_16316, i_16325}, 0)); call(t24812, undefined, nullptr, uint32_t(0)); });
}
// function 43531
static Sleeper g1593(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16392 = c[0]; 
Value T5_16393 = ({ const Value t25110 = get(S37_16392, NM(1018), SITE(16415)); ({ const Value t25111[] = {S37_16392, get(S37_16392, NM(7), SITE(16416))}; invoke(t25110, NM(1103), SITE(16417), t25111, uint32_t(2)); }); });
if (!truthy(T5_16393)) {
co_return undefined;
}
Value m3_16394 = ({ const Value t25112 = S37_16392; ({ const Value t25113[] = {({ const Value t25114 = S37_16392; ({ const Value t25115[] = {TX(1236), TX(1013)}; invoke(t25114, NM(1066), SITE(16418), t25115, uint32_t(2)); }); }), TX(13)}; invoke(t25112, NM(1067), SITE(16419), t25113, uint32_t(2)); }); }); Value k_16395 = ({ const Value t25116 = S37_16392; ({ const Value t25117[] = {TX(1469), TX(13)}; invoke(t25116, NM(1067), SITE(16420), t25117, uint32_t(2)); }); }); const Value t25119 = listOf(({ const Value t25118[] = {T5_16393}; call(G.seats_1500, undefined, t25118, uint32_t(1)); })); Value p_16396 = element(t25119, 0.0); Value q2_16397 = element(t25119, 1.0);
(void)({ const Value t25120 = ({ 0.0; undefined; }); set(m3_16394, NM(58), t25120, SITE(16421)); t25120; });
(void)({ const Value t25121 = k_16395; const Value t25123 = get(t25121, NM(7), SITE(16422)); const double t25124 = (num(t25123) - 0.7); set(t25121, NM(7), Value(t25124), SITE(16423)); t25124; });
(void)(co_await Each{({ const Value t25125 = S37_16392; ({ const Value t25126[] = {({ const Value t25127 = m3_16394; ({ const Value t25128[] = {element(p_16396, 0.0), element(p_16396, 1.0), G.slow2_1506}; invoke(t25127, NM(1065), SITE(16424), t25128, uint32_t(3)); }); }), ({ const Value t25129 = k_16395; ({ const Value t25130[] = {add(get(T5_16393, NM(7), SITE(16425)), Value(1.7)), Value((G.TZ_1466 - 0.3)), G.slow2_1506}; invoke(t25129, NM(1065), SITE(16426), t25130, uint32_t(3)); }); })}; invoke(t25125, NM(305), SITE(16427), t25126, uint32_t(2)); }); })});
(void)({ const Value t25131 = element(p_16396, 2.0); set(m3_16394, NM(152), t25131, SITE(16428)); t25131; });
(void)({ const Value t25133 = ({ const Value t25132 = TX(1214); set(m3_16394, NM(151), t25132, SITE(16429)); t25132; }); set(m3_16394, NM(492), t25133, SITE(16430)); t25133; });
(void)({ const double t25134 = (-1.0); set(k_16395, NM(152), Value(t25134), SITE(16431)); t25134; });
{ double i_16398 = 0.0;
for (; (i_16398 < 4.0); (i_16398 = (i_16398 + 1.0))) {
{
(void)(co_await Each{({ const Value t25136 = S37_16392; ({ const Value t25137[] = {({ const Value t25138 = m3_16394; ({ const Value t25139[] = {({ const Value t25140 = S37_16392; ({ const Value t25141[] = {TX(1620), TX(1359), TX(1214)}; invoke(t25140, NM(1066), SITE(16432), t25141, uint32_t(3)); }); }), Value(4.0), made(SHAPE(143), {TX(1034), TX(1621)})}; invoke(t25138, NM(1069), SITE(16433), t25139, uint32_t(3)); }); }), ({ const Value t25142 = k_16395; ({ const Value t25143[] = {({ const Value t25144 = S37_16392; ({ const Value t25145[] = {TX(1299), TX(964), TX(1130), TX(230)}; invoke(t25144, NM(1066), SITE(16434), t25145, uint32_t(4)); }); }), Value(4.0), made(SHAPE(143), {(truthy(({ const Value t25146 = S37_16392; ({ const Value t25147[] = {Value(0.5)}; invoke(t25146, NM(259), SITE(16435), t25147, uint32_t(1)); }); })) ? TX(1034) : ({ 0.0; undefined; })), TX(1622)})}; invoke(t25142, NM(1069), SITE(16436), t25143, uint32_t(3)); }); })}; invoke(t25136, NM(305), SITE(16437), t25137, uint32_t(2)); }); })});
if (truthy(({ const Value t25148 = S37_16392; ({ const Value t25149[] = {Value(0.6)}; invoke(t25148, NM(259), SITE(16438), t25149, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t25150[] = {S37_16392, k_16395, ({ Value t25153 = get(T5_16393, NM(7), SITE(16439)); add(t25153, ({ const Value t25151 = S37_16392; ({ const Value t25152[] = {Value(1.7), Value(3.2)}; invoke(t25151, NM(153), SITE(16440), t25152, uint32_t(2)); }); })); }), Value(0.35)}; call(G.leap_6646, undefined, t25150, uint32_t(4)); })});
}
}
} }
(void)({ q2_16397; undefined; });
(void)({ const double t25154 = 0.0; set(m3_16394, NM(492), Value(t25154), SITE(16441)); t25154; });
(void)({ const Value t25155 = TX(88); set(m3_16394, NM(151), t25155, SITE(16442)); t25155; });
(void)(co_await Each{({ const Value t25156 = m3_16394; ({ const Value t25157[] = {add(get(T5_16393, NM(7), SITE(16443)), Value(1.2)), Value(24.2), G.slow2_1506}; invoke(t25156, NM(1065), SITE(16444), t25157, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25158 = S37_16392; ({ const Value t25159[] = {({ const Value t25160 = m3_16394; ({ const Value t25161[] = {Value(1.0), G.slow2_1506}; invoke(t25160, NM(585), SITE(16445), t25161, uint32_t(2)); }); }), ({ const Value t25162 = k_16395; ({ const Value t25163[] = {Value(1.0), G.slow2_1506}; invoke(t25162, NM(585), SITE(16446), t25163, uint32_t(2)); }); })}; invoke(t25158, NM(305), SITE(16447), t25159, uint32_t(2)); }); })});
co_return undefined;
}
Value w1593(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1593(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45534
Value w1704(const Call& c) { (void)c;   const Value S37_16722 = c.fn->held_()[0];  Value a2_16731 = c[0]; 
return ({ const Value t27251 = a2_16731; ({ const Value t27252[] = {({ const Value t27253 = S37_16722; ({ const Value t27254[] = {TX(963), TX(1023), TX(817)}; invoke(t27253, NM(1066), SITE(17805), t27254, uint32_t(3)); }); }), Value(3.0), made(SHAPE(140), {TX(967)})}; invoke(t27251, NM(1069), SITE(17806), t27252, uint32_t(3)); }); });
}
// headland 59641
Value f2147(double n3_20741, Value z_20742, double dx_20743, double i0_20744, double N8_20745, Value x02_20746, Box* B13_20096, Box* Y_20095, Value RIM3_20099, Box* RG_19949, Box* ra_19987, Box* rb_19988, Value world_19937, Box* c2_19935, Box* SP_20037, Box* airy2_20033, Box* time_19950, Box* L3_19992, Box* f3_19956, Box* dz_19948, Box* tone3_20035, Box* rock3_20029, Value J4_20097, Box* ground5_20028, Value st4_19938, Box* here3_19963) { 
double m3_20747 = (num(f3_19956->v) / num(add(z_20742, dz_19948->v))); Value r_20748 = f2386(z_20742, rock3_20029->v, ground5_20028, L3_19992, airy2_20033, st4_19938, here3_19963);
double a2_20749 = (-1.0);
{ double i_20769 = 0.0;
for (; (i_20769 <= N8_20745); (i_20769 = (i_20769 + 1.0))) {
{
bool on13_20770 = (((i_20769 < N8_20745) && (({ Value t35892 = element(B13_20096->v, i_20769); (num(t35892) - num(element(Y_20095->v, i_20769))); }) > 3.0)) && !truthy(element(J4_20097, i_20769)));
if ((on13_20770 && (a2_20749 < 0.0))) {
(void)(a2_20749 = i_20769);
}
if ((!on13_20770 && (a2_20749 >= 0.0))) {
{
(void)({ double t35893 = a2_20749; f2148(t35893, (i_20769 - 1.0), m3_20747, B13_20096, Y_20095, RIM3_20099, RG_19949, ra_19987, rb_19988, world_19937, n3_20741, i0_20744, c2_19935, x02_20746, SP_20037, r_20748, z_20742, airy2_20033, time_19950, L3_19992, st4_19938, here3_19963); });
(void)(a2_20749 = (-1.0));
}
}
}
} }
return undefined;
}
// face5 61143
Value f2258(Value q2_21603, Box* f3_19956, Box* dz_19948, Box* X02_20070, Box* X12_20071, Box* along3_20153, Box* smear_20036, Box* L3_19992, Value world_19937, Box* RG_19949, Box* frost_20025, Box* PX_19971, Box* PY_19972, Box* c2_19935, Box* LEAFS2_20020, Box* ground5_20028, Value box10_19936, Value h4_19941, Box* line9_20031, Box* white2_19986, Box* snowy7_20024, Box* carX_19966, Box* s2_19958, Box* yh_19968, Box* H0_19965, Value st4_19938, Box* keep4_20046, Box* big4_20039, Box* turn6_19952, Box* sunX_19977, Box* view10_19973, Box* inTunnel_20052, Box* right_19970, Box* land2_19953, Box* v_19945, Box* vel_19944, Box* k_19955, Box* bot_19969, Box* pale2_20030, Box* here3_19963, Box* here__19990, Box* time_19950, Box* sky2_19974, Box* lamps3_20005, Box* lampK_20002, Box* glare2_20009, Box* thick_20011, Box* win3_20014, Box* hour_20010, Box* dew_20038, Box* doy_19981, Box* sunEl_19975, Box* bare6_19983, Box* autumn2_19982, Box* snow2_19984, Box* ra_19987, Box* rb_19988, Box* rt_19989, Box* now4_20017, Box* own9_19943, Box* len2_19954, Box* water5_20051, Box* seaNow_20060, Box* FARS2_20065, Box* motor_20066, Box* tone3_20035, Box* across3_20111, Box* airy2_20033, Box* dry6_20026, Box* rock3_20029, Box* ride6_20190, Box* veh_20192, Box* folk3_20146, Box* lives_20142, Box* herd_20150, Box* animal_20148, Box* stroll2_20147, Box* looks_20145, Box* dust2_20151, Box* blinkOn_20152, Box* headlamp_20194, Box* near13_20079, Box* clearOf_20086, Box* kit__20042) { Globals& G = *now_; 
Value z_21604 = add(f2409(Value((num(({ Value t38305 = get(q2_21603, NM(134), SITE(24494)); add(t38305, get(q2_21603, NM(135), SITE(24495))); })) / 2.0)), world_19937), Value(2.3)); double m3_21605 = (num(f3_19956->v) / num(add(z_21604, dz_19948->v))); double a2_21606 = ({ Value t38306 = get(q2_21603, NM(134), SITE(24496)); Jmax(num(t38306), (num(X02_20070->v) - 6.0)); }); double b_21607 = ({ Value t38307 = get(q2_21603, NM(135), SITE(24497)); Jmin(num(t38307), num(add(X12_20071->v, Value(6.0)))); }); Value XS_21608 = f2257(Value(a2_21606), Value(b_21607), Value(1.3)); double nn_21609 = (num(lengthOf(XS_21608, SITE(24498))) - 1.0); double blur3_21610 = (num(smear_20036->v) * m3_21605); double crisp_21611 = (1.0 - num(({ const Value t38308[] = {Value((blur3_21610 / 26.0))}; call(G.clamp4_256, undefined, t38308, uint32_t(1)); }))); Value r_21612 = ({ const Value t38309 = L3_19992->v; ({ const Value t38310[] = {({ const Value t38312 = ({ const Value t38311[] = {get(get(world_19937, NM(79), SITE(24499)), NM(50), SITE(24500)), get(q2_21603, NM(57), SITE(24501))}; call(G.soilOf2_1883, undefined, t38311, uint32_t(2)); }); truthy(t38312) ? t38312 : get(element(RG_19949->v, get(q2_21603, NM(57), SITE(24502))), NM(370), SITE(24503)); })}; invoke(t38309, NM(302), SITE(24504), t38310, uint32_t(1)); }); }); Value col_21613 = f2382(r_21612, Value(0.3), snowy7_20024, white2_19986); Value top3_21615 = Value(function(w2260, "top3", 1, {q2_21603, world_19937}, 2)); Value pts3_21616 = Value(array());
for (Walk t38313(XS_21608); t38313.next();) { Value X_21621 = t38313.now();
{
(void)({ const Value t38314 = pts3_21616; ({ const Value t38315[] = {listed({f2365(X_21621, z_21604, carX_19966, s2_19958, f3_19956, dz_19948), Value(f2366(({ const Value t38316 = world_19937; ({ const Value t38317[] = {X_21621}; invoke(t38316, NM(42), SITE(24505), t38317, uint32_t(1)); }); }), z_21604, yh_19968, H0_19965, f3_19956, dz_19948)), Value((f2260(X_21621, q2_21603, world_19937) * m3_21605)), X_21621})}; invoke(t38314, NM(2), SITE(24506), t38315, uint32_t(1)); }); });
}
}
(void)({ const Value t38318 = c2_19935->v; invoke(t38318, NM(186), SITE(24507), nullptr, uint32_t(0)); });
if (!truthy(get(element(RG_19949->v, get(q2_21603, NM(57), SITE(24508))), NM(1312), SITE(24509)))) {
{ double i_21622 = std::floor((a2_21606 / 3.1));
for (; (i_21622 < (b_21607 / 3.1)); (i_21622 = (i_21622 + 1.0))) {
{
Value R5_21623 = ({ const Value t38320[] = {get(world_19937, NM(144), SITE(24510)), Value(999.0), Value(i_21622)}; call(G.hash_260, undefined, t38320, uint32_t(3)); });
if (less(R5_21623, Value(0.5), 1)) {
continue;
}
double X_21624 = (({ double t38321 = i_21622; (t38321 + (2.0 * num(R5_21623))); }) * 3.1); Value x_21625 = f2365(Value(X_21624), z_21604, carX_19966, s2_19958, f3_19956, dz_19948); double y_21626 = ({ double t38326 = ({ double t38324 = f2366(({ const Value t38322 = world_19937; ({ const Value t38323[] = {Value(X_21624)}; invoke(t38322, NM(42), SITE(24511), t38323, uint32_t(1)); }); }), z_21604, yh_19968, H0_19965, f3_19956, dz_19948); (t38324 - (f2260(Value(X_21624), q2_21603, world_19937) * m3_21605)); }); (t38326 + (({ double t38325 = (0.1 + (0.22 * num(R5_21623))); (t38325 * (0.7 + (2.0 * num(R5_21623)))); }) * m3_21605)); });
(void)({ const Value t38327[] = {c2_19935->v, ({ Value t38329 = ({ Value t38328 = G.SHAPES2_2021; element(t38328, (truthy(get(element(RG_19949->v, get(q2_21603, NM(57), SITE(24513))), NM(514), SITE(24514))) ? (truthy(get(G.SHAPES2_2021, NM(1489), SITE(24512))) ? TX(1929) : TX(1910)) : TX(115))); }); element(t38329, double(i32(i_21622) & i32(3.0))); }), x_21625, Value(y_21626), Value(((0.7 + (2.0 * num(R5_21623))) * m3_21605)), Value((1.0 + (blur3_21610 / 40.0)))}; call(G.poly_2031, undefined, t38327, uint32_t(6)); });
}
} }
}
(void)({ Value t38335 = c2_19935->v; ({ const Value t38334 = ({ const Value t38330[] = {f2382(({ const Value t38331 = L3_19992->v; ({ const Value t38332[] = {element(LEAFS2_20020->v, (truthy(({ const Value t38333 = get(element(RG_19949->v, get(q2_21603, NM(57), SITE(24515))), NM(514), SITE(24516)); !truthy(t38333) ? t38333 : get(LEAFS2_20020->v, NM(1489), SITE(24517)); })) ? TX(1929) : TX(115)))}; invoke(t38331, NM(302), SITE(24518), t38332, uint32_t(1)); }); }), Value(0.92), snowy7_20024, white2_19986)}; call(G.css2_1915, undefined, t38330, uint32_t(1)); }); set(t38335, NM(27), t38334, SITE(24519)); t38334; }); });
(void)({ const Value t38336 = c2_19935->v; invoke(t38336, NM(188), SITE(24520), nullptr, uint32_t(0)); });
(void)({ const Value t38337 = c2_19935->v; invoke(t38337, NM(186), SITE(24521), nullptr, uint32_t(0)); });
(void)({ const Value t38338 = pts3_21616; ({ const Value t38339[] = {Value(function(w2261, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19935), 0)}, 2))}; invoke(t38338, NM(21), SITE(24522), t38339, uint32_t(1)); }); });
{ double i_21629 = nn_21609;
for (; (i_21629 >= 0.0); (i_21629 = (i_21629 - 1.0))) {
(void)({ const Value t38341 = c2_19935->v; ({ const Value t38342[] = {element(element(pts3_21616, i_21629), 0.0), add(element(element(pts3_21616, i_21629), 1.0), Value(2.0))}; invoke(t38341, NM(192), SITE(24523), t38342, uint32_t(2)); }); });
} }
(void)({ const Value t38343 = c2_19935->v; invoke(t38343, NM(191), SITE(24524), nullptr, uint32_t(0)); });
(void)({ Value t38346 = c2_19935->v; ({ const Value t38345 = ({ const Value t38344[] = {col_21613}; call(G.css2_1915, undefined, t38344, uint32_t(1)); }); set(t38346, NM(27), t38345, SITE(24525)); t38345; }); });
(void)({ const Value t38347[] = {Value(function(w2262, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19935), 0)}, 2))}; call(G.row_522, undefined, t38347, uint32_t(1)); });
Value sno_21617 = ({ const Value t38348[] = {get(L3_19992->v, NM(79), SITE(24526)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t38349 = (0.2 + (0.16 * num(get(L3_19992->v, NM(356), SITE(24527))))); (t38349 + (0.64 * num(get(L3_19992->v, NM(298), SITE(24528))))); }))}; call(G.mixc2_1916, undefined, t38348, uint32_t(3)); });
(void)({ const Value t38350 = c2_19935->v; invoke(t38350, NM(35), SITE(24529), nullptr, uint32_t(0)); });
(void)({ const Value t38351 = c2_19935->v; invoke(t38351, NM(322), SITE(24530), nullptr, uint32_t(0)); });
(void)({ Value t38352 = f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042); f1886(t38352, q2_21603, made(SHAPE(429), {pts3_21616, z_21604, Value(m3_21605), Value(a2_21606), Value(b_21607), top3_21615, col_21613, ground5_20028->v, sno_21617, Value(crisp_21611), Value(blur3_21610)})); });
if (truthy(({ const Value t38353 = get(q2_21603, NM(1318), SITE(24531)); !truthy(t38353) ? t38353 : Value((crisp_21611 > 0.15)); }))) {
{
Value na_21630 = ({ const Value t38354[] = {get(q2_21603, NM(134), SITE(24532)), get(q2_21603, NM(135), SITE(24533)), Value(0.28)}; call(G.mix3_257, undefined, t38354, uint32_t(3)); }); Value nb_21631 = ({ const Value t38355[] = {get(q2_21603, NM(134), SITE(24534)), get(q2_21603, NM(135), SITE(24535)), Value((0.28 + (0.3 * num(({ const Value t38356[] = {get(q2_21603, NM(148), SITE(24536)), Value(5.0)}; call(G.hash_260, undefined, t38356, uint32_t(2)); })))))}; call(G.mix3_257, undefined, t38355, uint32_t(3)); });
(void)({ const Value t38357 = c2_19935->v; invoke(t38357, NM(186), SITE(24537), nullptr, uint32_t(0)); });
(void)({ const Value t38358 = c2_19935->v; ({ const Value t38359[] = {f2365(na_21630, z_21604, carX_19966, s2_19958, f3_19956, dz_19948), Value(0.0)}; invoke(t38358, NM(193), SITE(24538), t38359, uint32_t(2)); }); });
{ double X_21634 = Jmax(num(na_21630), a2_21606);
for (; (X_21634 < Jmin(num(nb_21631), b_21607)); (void)(X_21634 = (X_21634 + 0.8))) {
for (Walk t38361(listed({Value((-1.0)), Value(1.0)})); t38361.next();) { Value d_21635 = t38361.now();
{
double y02_21636 = f2366(({ const Value t38362 = world_19937; ({ const Value t38363[] = {Value(X_21634)}; invoke(t38362, NM(42), SITE(24539), t38363, uint32_t(1)); }); }), z_21604, yh_19968, H0_19965, f3_19956, dz_19948);
(void)({ const Value t38364 = c2_19935->v; ({ const Value t38365[] = {f2365(Value(X_21634), z_21604, carX_19966, s2_19958, f3_19956, dz_19948), Value(y02_21636)}; invoke(t38364, NM(193), SITE(24540), t38365, uint32_t(2)); }); });
(void)({ const Value t38366 = c2_19935->v; ({ const Value t38367[] = {f2365(Value(({ double t38368 = X_21634; (t38368 + (num(d_21635) * 6.0)); })), z_21604, carX_19966, s2_19958, f3_19956, dz_19948), Value((y02_21636 - (9.0 * m3_21605)))}; invoke(t38366, NM(192), SITE(24541), t38367, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t38369 = c2_19935->v; invoke(t38369, NM(35), SITE(24542), nullptr, uint32_t(0)); });
Value xa_21632 = f2365(na_21630, z_21604, carX_19966, s2_19958, f3_19956, dz_19948); Value xb_21633 = f2365(nb_21631, z_21604, carX_19966, s2_19958, f3_19956, dz_19948);
(void)({ const Value t38370 = c2_19935->v; invoke(t38370, NM(186), SITE(24543), nullptr, uint32_t(0)); });
(void)({ const Value t38371 = c2_19935->v; ({ const Value t38372[] = {xa_21632, get(box10_19936, NM(8), SITE(24544)), Value((num(xb_21633) - num(xa_21632))), h4_19941}; invoke(t38371, NM(250), SITE(24545), t38372, uint32_t(4)); }); });
(void)({ const Value t38373 = c2_19935->v; invoke(t38373, NM(322), SITE(24546), nullptr, uint32_t(0)); });
(void)({ const Value t38374 = c2_19935->v; invoke(t38374, NM(186), SITE(24547), nullptr, uint32_t(0)); });
{ double X_21637 = std::floor((Jmax(num(na_21630), a2_21606) - 7.0));
for (; (X_21637 < (Jmin(num(nb_21631), b_21607) + 7.0)); (void)(X_21637 = (X_21637 + 0.9))) {
for (Walk t38376(listed({Value((-1.0)), Value(1.0)})); t38376.next();) { Value d_21638 = t38376.now();
{
double y02_21639 = (f2366(({ const Value t38377 = world_19937; ({ const Value t38378[] = {Value(X_21637)}; invoke(t38377, NM(42), SITE(24548), t38378, uint32_t(1)); }); }), z_21604, yh_19968, H0_19965, f3_19956, dz_19948) - (0.3 * m3_21605));
(void)({ const Value t38379 = c2_19935->v; ({ const Value t38380[] = {f2365(Value(X_21637), z_21604, carX_19966, s2_19958, f3_19956, dz_19948), Value(y02_21639)}; invoke(t38379, NM(193), SITE(24549), t38380, uint32_t(2)); }); });
(void)({ const Value t38381 = c2_19935->v; ({ const Value t38382[] = {f2365(Value(({ double t38383 = X_21637; (t38383 + (num(d_21638) * 7.0)); })), z_21604, carX_19966, s2_19958, f3_19956, dz_19948), Value((y02_21639 - (11.0 * m3_21605)))}; invoke(t38381, NM(192), SITE(24550), t38382, uint32_t(2)); }); });
}
}
} }
(void)({ Value t38387 = c2_19935->v; ({ const Value t38386 = ({ const Value t38384[] = {({ const Value t38385[] = {line9_20031->v, G.WHITE9_1991, Value(0.3)}; call(G.mixc2_1916, undefined, t38385, uint32_t(3)); }), Value((0.26 * crisp_21611))}; call(G.css2_1915, undefined, t38384, uint32_t(2)); }); set(t38387, NM(185), t38386, SITE(24551)); t38386; }); });
(void)({ const double t38388 = 0.7; set(c2_19935->v, NM(189), Value(t38388), SITE(24552)); t38388; });
(void)({ const Value t38389 = c2_19935->v; invoke(t38389, NM(190), SITE(24553), nullptr, uint32_t(0)); });
(void)({ const Value t38390 = c2_19935->v; invoke(t38390, NM(40), SITE(24554), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t38391 = c2_19935->v; invoke(t38391, NM(40), SITE(24555), nullptr, uint32_t(0)); });
if (less(white2_19986->v, Value(0.4), 1)) {
{
(void)({ const Value t38392 = c2_19935->v; invoke(t38392, NM(186), SITE(24556), nullptr, uint32_t(0)); });
(void)({ const Value t38393 = pts3_21616; ({ const Value t38394[] = {Value(function(w2263, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19935), 0)}, 2))}; invoke(t38393, NM(21), SITE(24557), t38394, uint32_t(1)); }); });
(void)({ const Value t38395 = TX(109); set(c2_19935->v, NM(183), t38395, SITE(24558)); t38395; });
(void)({ Value t38400 = c2_19935->v; ({ const Value t38399 = ({ const Value t38396[] = {({ const Value t38397[] = {get(L3_19992->v, NM(79), SITE(24559)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t38398 = (0.2 + (0.16 * num(get(L3_19992->v, NM(356), SITE(24560))))); (t38398 + (0.64 * num(get(L3_19992->v, NM(298), SITE(24561))))); }))}; call(G.mixc2_1916, undefined, t38397, uint32_t(3)); })}; call(G.css2_1915, undefined, t38396, uint32_t(1)); }); set(t38400, NM(185), t38399, SITE(24562)); t38399; }); });
(void)({ Value t38402 = c2_19935->v; ({ const double t38401 = ((0.95 * m3_21605) * num(white2_19986->v)); set(t38402, NM(189), Value(t38401), SITE(24563)); t38401; }); });
(void)({ const Value t38403 = c2_19935->v; invoke(t38403, NM(190), SITE(24564), nullptr, uint32_t(0)); });
(void)({ const Value t38404 = TX(1686); set(c2_19935->v, NM(183), t38404, SITE(24565)); t38404; });
}
}
if ((crisp_21611 > 0.02)) {
{
Value dry7_21642 = ({ const Value t38405 = get(element(RG_19949->v, get(q2_21603, NM(57), SITE(24566))), NM(514), SITE(24567)); truthy(t38405) ? t38405 : get(element(RG_19949->v, get(q2_21603, NM(57), SITE(24568))), NM(1312), SITE(24569)); });
for (Walk t38406(listed({listed({Value(0.0), ({ const Value t38408[] = {ground5_20028->v, G.BLACK7_1994, Value(0.16)}; call(G.mixc2_1916, undefined, t38408, uint32_t(3)); }), Value(1.0)}), listed({Value(1.0), ({ const Value t38409[] = {ground5_20028->v, listed({Value(226.0), Value(214.0), Value(176.0)}), Value((0.12 * num(get(L3_19992->v, NM(298), SITE(24570)))))}; call(G.mixc2_1916, undefined, t38409, uint32_t(3)); }), Value(1.0)})})); t38406.next();) { const Value t38407 = listOf(t38406.now()); Value k2_21643 = element(t38407, 0.0); Value tint4_21644 = element(t38407, 1.0); Value al_21645 = element(t38407, 2.0);
{
(void)({ const Value t38410 = c2_19935->v; invoke(t38410, NM(186), SITE(24571), nullptr, uint32_t(0)); });
{ double i_21646 = std::floor((a2_21606 / 0.7));
for (; (i_21646 < (b_21607 / 0.7)); (i_21646 = (i_21646 + 1.0))) {
{
Value R5_21647 = ({ const Value t38412[] = {get(world_19937, NM(144), SITE(24572)), Value(1003.0), Value(i_21646)}; call(G.hash_260, undefined, t38412, uint32_t(3)); });
if ((less(R5_21647, Value((truthy(dry7_21642) ? 0.42 : 0.82)), 1) || !equal(Value(double(i32(i_21646) & i32(1.0))), k2_21643))) {
continue;
}
double X_21648 = (num(({ double t38414 = i_21646; add(Value(t38414), ({ const Value t38413[] = {get(world_19937, NM(144), SITE(24573)), Value(1004.0), Value(i_21646)}; call(G.hash_260, undefined, t38413, uint32_t(3)); })); })) * 0.7);
if ((less(Value(X_21648), add(get(q2_21603, NM(134), SITE(24574)), Value(1.0)), 0) || (X_21648 > (num(get(q2_21603, NM(135), SITE(24575))) - 1.0)))) {
continue;
}
Value x_21649 = f2365(Value(X_21648), z_21604, carX_19966, s2_19958, f3_19956, dz_19948); double y_21650 = (({ double t38417 = f2366(({ const Value t38415 = world_19937; ({ const Value t38416[] = {Value(X_21648)}; invoke(t38415, NM(42), SITE(24576), t38416, uint32_t(1)); }); }), z_21604, yh_19968, H0_19965, f3_19956, dz_19948); (t38417 - (f2260(Value(X_21648), q2_21603, world_19937) * m3_21605)); }) + 1.6); double H_3_21651 = ((0.16 + ({ double t38418 = (0.5 * num(R5_21647)); (t38418 * (truthy(dry7_21642) ? 0.8 : 1.0)); })) * m3_21605); double W9_21652 = (((0.16 + (0.3 * num(({ const Value t38419[] = {get(world_19937, NM(144), SITE(24577)), Value(1005.0), Value(i_21646)}; call(G.hash_260, undefined, t38419, uint32_t(3)); })))) * m3_21605) + (blur3_21610 * 0.3));
(void)({ const Value t38420 = c2_19935->v; ({ const Value t38421[] = {Value((num(x_21649) - W9_21652)), Value(y_21650)}; invoke(t38420, NM(193), SITE(24578), t38421, uint32_t(2)); }); });
(void)({ const Value t38422 = c2_19935->v; ({ const Value t38423[] = {Value((num(x_21649) - (W9_21652 * 0.55))), Value((y_21650 - (H_3_21651 * 0.55)))}; invoke(t38422, NM(192), SITE(24579), t38423, uint32_t(2)); }); });
(void)({ const Value t38424 = c2_19935->v; ({ const Value t38425[] = {Value((num(x_21649) - (W9_21652 * 0.3))), Value((y_21650 - (H_3_21651 * 0.3)))}; invoke(t38424, NM(192), SITE(24580), t38425, uint32_t(2)); }); });
(void)({ const Value t38426 = c2_19935->v; ({ const Value t38427[] = {add(x_21649, Value((W9_21652 * 0.08))), Value((y_21650 - H_3_21651))}; invoke(t38426, NM(192), SITE(24581), t38427, uint32_t(2)); }); });
(void)({ const Value t38428 = c2_19935->v; ({ const Value t38429[] = {add(x_21649, Value((W9_21652 * 0.3))), Value((y_21650 - (H_3_21651 * 0.42)))}; invoke(t38428, NM(192), SITE(24582), t38429, uint32_t(2)); }); });
(void)({ const Value t38430 = c2_19935->v; ({ const Value t38431[] = {add(x_21649, Value((W9_21652 * 0.7))), Value((y_21650 - (H_3_21651 * 0.62)))}; invoke(t38430, NM(192), SITE(24583), t38431, uint32_t(2)); }); });
(void)({ const Value t38432 = c2_19935->v; ({ const Value t38433[] = {add(x_21649, Value(W9_21652)), Value(y_21650)}; invoke(t38432, NM(192), SITE(24584), t38433, uint32_t(2)); }); });
}
} }
(void)({ Value t38436 = c2_19935->v; ({ const Value t38435 = ({ const Value t38434[] = {tint4_21644, al_21645}; call(G.css2_1915, undefined, t38434, uint32_t(2)); }); set(t38436, NM(27), t38435, SITE(24585)); t38435; }); });
(void)({ const Value t38437 = c2_19935->v; invoke(t38437, NM(188), SITE(24586), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t38438 = c2_19935->v; invoke(t38438, NM(186), SITE(24587), nullptr, uint32_t(0)); });
{ double i_21653 = std::floor((a2_21606 / 1.7));
for (; (i_21653 < (b_21607 / 1.7)); (i_21653 = (i_21653 + 1.0))) {
{
Value R5_21654 = ({ const Value t38440[] = {get(world_19937, NM(144), SITE(24588)), Value(1001.0), Value(i_21653)}; call(G.hash_260, undefined, t38440, uint32_t(3)); });
if (less(R5_21654, Value(0.4), 1)) {
continue;
}
double X_21655 = (({ double t38441 = i_21653; (t38441 + (num(R5_21654) / 0.4)); }) * 1.7); Value x_21656 = f2365(Value(X_21655), Value((num(z_21604) - 0.8)), carX_19966, s2_19958, f3_19956, dz_19948); double y_21657 = ({ Value t38444 = ({ const Value t38442 = world_19937; ({ const Value t38443[] = {Value(X_21655)}; invoke(t38442, NM(42), SITE(24589), t38443, uint32_t(1)); }); }); f2366(t38444, Value((num(z_21604) - 0.8)), yh_19968, H0_19965, f3_19956, dz_19948); }); double u_21658 = ((0.2 + (0.9 * num(R5_21654))) * m3_21605);
(void)({ const Value t38445 = c2_19935->v; ({ const Value t38446[] = {Value((num(x_21656) - u_21658)), Value(y_21657)}; invoke(t38445, NM(193), SITE(24590), t38446, uint32_t(2)); }); });
(void)({ const Value t38447 = c2_19935->v; ({ const Value t38448[] = {Value((num(x_21656) - (u_21658 * 0.6))), Value((y_21657 - (u_21658 * 0.8)))}; invoke(t38447, NM(192), SITE(24591), t38448, uint32_t(2)); }); });
(void)({ const Value t38449 = c2_19935->v; ({ const Value t38450[] = {add(x_21656, Value((u_21658 * 0.4))), Value((y_21657 - (u_21658 * 0.9)))}; invoke(t38449, NM(192), SITE(24592), t38450, uint32_t(2)); }); });
(void)({ const Value t38451 = c2_19935->v; ({ const Value t38452[] = {add(add(x_21656, Value(u_21658)), Value((blur3_21610 * 0.2))), Value(y_21657)}; invoke(t38451, NM(192), SITE(24593), t38452, uint32_t(2)); }); });
}
} }
(void)({ Value t38456 = c2_19935->v; ({ const Value t38455 = ({ const Value t38453[] = {({ const Value t38454[] = {col_21613, G.BLACK7_1994, Value(0.24)}; call(G.mixc2_1916, undefined, t38454, uint32_t(3)); })}; call(G.css2_1915, undefined, t38453, uint32_t(1)); }); set(t38456, NM(27), t38455, SITE(24594)); t38455; }); });
(void)({ const Value t38457 = c2_19935->v; invoke(t38457, NM(188), SITE(24595), nullptr, uint32_t(0)); });
(void)({ const Value t38458 = c2_19935->v; invoke(t38458, NM(35), SITE(24596), nullptr, uint32_t(0)); });
(void)({ const Value t38459 = c2_19935->v; ({ const Value t38460[] = {Value(((-0.05) * m3_21605)), Value(((-0.07) * m3_21605))}; invoke(t38459, NM(207), SITE(24597), t38460, uint32_t(2)); }); });
(void)({ const Value t38461 = c2_19935->v; invoke(t38461, NM(322), SITE(24598), nullptr, uint32_t(0)); });
(void)({ Value t38465 = c2_19935->v; ({ const Value t38464 = ({ const Value t38462[] = {({ const Value t38463[] = {col_21613, listed({Value(222.0), Value(206.0), Value(178.0)}), Value((0.14 * num(get(L3_19992->v, NM(298), SITE(24599)))))}; call(G.mixc2_1916, undefined, t38463, uint32_t(3)); })}; call(G.css2_1915, undefined, t38462, uint32_t(1)); }); set(t38465, NM(27), t38464, SITE(24600)); t38464; }); });
(void)({ const Value t38466 = c2_19935->v; invoke(t38466, NM(188), SITE(24601), nullptr, uint32_t(0)); });
(void)({ const Value t38467 = c2_19935->v; invoke(t38467, NM(40), SITE(24602), nullptr, uint32_t(0)); });
return undefined;
}
// function 61655
Value w2297(const Call& c) { (void)c;   Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_21815 = c[0]; Value i_21816 = c[1]; 
return ({ const Value t38991 = c2_19935->v; const Value t38992 = element(t38991, (truthy(i_21816) ? TX(134) : TX(135))); ({ Arr* t38993 = array(1); spread(t38993, p_21815); const Value t38993r = call(t38992, t38991, t38993->a, uint32_t(t38993->n)); keep(t38993); t38993r; }); });
}
// sign5 61884
Value f2312(Value i_21931, Value hot4_21932, Value world_19937, Box* f3_19956, Box* dz_19948, Box* PX_19971, Value box10_19936, Box* right_19970, Box* L3_19992, Box* c2_19935, Box* near13_20079, Box* board10_20177, Value st4_19938, Box* PY_19972, Box* line9_20031, Box* pale2_20030, Box* smear_20036, Box* RG_19949, Box* land2_19953, Box* carX_19966, Box* s2_19958, Box* yh_19968, Box* H0_19965, Box* keep4_20046, Box* big4_20039, Box* turn6_19952, Box* sunX_19977, Box* view10_19973, Box* along3_20153, Box* inTunnel_20052, Box* v_19945, Box* vel_19944, Box* k_19955, Box* bot_19969, Box* X02_20070, Box* X12_20071, Box* white2_19986, Box* here3_19963, Box* here__19990, Box* time_19950, Box* sky2_19974, Box* lamps3_20005, Box* lampK_20002, Box* glare2_20009, Box* thick_20011, Box* win3_20014, Box* hour_20010, Box* dew_20038, Box* doy_19981, Box* sunEl_19975, Box* bare6_19983, Box* autumn2_19982, Box* snow2_19984, Box* ra_19987, Box* rb_19988, Box* rt_19989, Box* now4_20017, Box* own9_19943, Box* len2_19954, Box* water5_20051, Box* seaNow_20060, Box* FARS2_20065, Box* motor_20066, Box* tone3_20035, Box* across3_20111, Box* airy2_20033, Box* frost_20025, Box* dry6_20026, Box* ground5_20028, Box* rock3_20029, Box* ride6_20190, Box* veh_20192, Box* folk3_20146, Box* lives_20142, Box* herd_20150, Box* animal_20148, Box* stroll2_20147, Box* looks_20145, Box* dust2_20151, Box* blinkOn_20152, Box* headlamp_20194, Box* clearOf_20086, Box* kit__20042) { Globals& G = *now_; 
bool US3_21933 = equal(get(get(world_19937, NM(79), SITE(24976)), NM(1353), SITE(24977)), TX(658));
Value z_21934 = f2411(get(i_21931, NM(78), SITE(24978)), world_19937, land2_19953); double K_21935 = (num(f3_19956->v) / num(add(z_21934, dz_19948->v))); Value txt_21938 = Value(function(w2315, "txt", 4, {Value(reinterpret_cast<uint64_t>(c2_19935), 0)}, 2));
if (equal(get(i_21931, NM(57), SITE(24979)), TX(41))) {
for (Walk t39162(({ const Value t39163[] = {get(world_19937, NM(79), SITE(24980))}; call(G.boardsOf_836, undefined, t39163, uint32_t(1)); })); t39162.next();) { Value d_21950 = t39162.now();
{
Box* X_21951 = box(Value((({ Value t39164 = get(i_21931, NM(78), SITE(24981)); (num(t39164) - num(get(G.STOP_832, NM(139), SITE(24982)))); }) - num(d_21950))));
if (truthy(({ const Value t39165 = near13_20079->v; ({ const Value t39166[] = {Value(function(w2316, "", 1, {Value(reinterpret_cast<uint64_t>(X_21951), 0)}, 2))}; invoke(t39165, NM(56), SITE(24983), t39166, uint32_t(1)); }); }))) {
(void)(X_21951->v = Value((num(X_21951->v) - 26.0)));
}
if (!f2313(X_21951->v, MISSING, PX_19971, z_21934, box10_19936, right_19970, carX_19966, s2_19958, f3_19956, dz_19948)) {
continue;
}
Value a2_21952 = f2314(X_21951->v, L3_19992, hot4_21932); bool last4_21953 = (equal(d_21950, Value(300.0)) && !truthy(({ const Value t39167[] = {get(world_19937, NM(79), SITE(24984))}; call(G.countsDown_835, undefined, t39167, uint32_t(1)); }))); double W9_21954 = (less(d_21950, Value(300.0), 1) ? 44.0 : (last4_21953 ? (US3_21933 ? 58.0 : 34.0) : 13.0)); const Value t39173 = listOf(({ Value t39171 = X_21951->v; Value t39172 = ({ const Value t39168[] = {({ const Value t39169[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), a2_21952}; call(G.mixc2_1916, undefined, t39169, uint32_t(3)); })}; call(G.css2_1915, undefined, t39168, uint32_t(1)); }); f2310(t39171, z_21934, Value(1.5), Value(W9_21954), Value(((last4_21953 && US3_21933) ? 26.0 : 17.0)), t39172, ({ const Value t39170[] = {G.WHITE9_1991, Value((0.8 * num(a2_21952)))}; call(G.css2_1915, undefined, t39170, uint32_t(2)); }), undefined, f3_19956, dz_19948, PX_19971, PY_19972, world_19937, smear_20036, line9_20031, c2_19935, carX_19966, s2_19958, yh_19968, H0_19965); })); Value x_21955 = element(t39173, 0.0); Value y_21956 = element(t39173, 1.0);
if (less(d_21950, Value(300.0), 1)) {
{
(void)f2319((num(x_21955) - 15.0), y_21956, a2_21952, c2_19935);
(void)({ Value t39175 = (equal(get(st4_19938, NM(1012), SITE(24985)), TX(999)) ? add((equal(d_21950, Value(2000.0)) ? TX(1930) : TX(1931)), TX(1932)) : add(Value((num(d_21950) / 1000.0)), TX(1933))); Value t39176 = add(x_21955, Value(7.0)); Value t39177 = add(y_21956, Value(4.0)); f2315(t39175, t39176, t39177, ({ const Value t39174[] = {G.WHITE9_1991, a2_21952}; call(G.css2_1915, undefined, t39174, uint32_t(2)); }), Value(10.5), undefined, c2_19935); });
}
} else {
if (last4_21953) {
{
double h5_21958 = (US3_21933 ? (-5.0) : 0.0); Value q2_21959 = add(x_21955, Value((US3_21933 ? 10.0 : 7.0)));
(void)({ double t39178 = (US3_21933 ? (num(x_21955) - 9.0) : (num(x_21955) - 8.0)); f2319(t39178, add(y_21956, Value(h5_21958)), a2_21952, c2_19935); });
(void)({ Value t39181 = c2_19935->v; ({ const Value t39180 = ({ const Value t39179[] = {G.WHITE9_1991, a2_21952}; call(G.css2_1915, undefined, t39179, uint32_t(2)); }); set(t39181, NM(185), t39180, SITE(24986)); t39180; }); });
(void)({ const double t39182 = 1.8; set(c2_19935->v, NM(189), Value(t39182), SITE(24987)); t39182; });
(void)({ const Value t39183 = c2_19935->v; invoke(t39183, NM(186), SITE(24988), nullptr, uint32_t(0)); });
(void)({ const Value t39184 = c2_19935->v; ({ const Value t39185[] = {Value((num(q2_21959) - 4.0)), add(add(y_21956, Value(h5_21958)), Value(4.0))}; invoke(t39184, NM(193), SITE(24989), t39185, uint32_t(2)); }); });
(void)({ const Value t39186 = c2_19935->v; ({ const Value t39187[] = {add(q2_21959, Value(4.0)), Value((num(add(y_21956, Value(h5_21958))) - 4.0))}; invoke(t39186, NM(192), SITE(24990), t39187, uint32_t(2)); }); });
(void)({ const Value t39188 = c2_19935->v; ({ const Value t39189[] = {Value((num(q2_21959) - 1.5)), Value((num(add(y_21956, Value(h5_21958))) - 4.0))}; invoke(t39188, NM(193), SITE(24991), t39189, uint32_t(2)); }); });
(void)({ const Value t39190 = c2_19935->v; ({ const Value t39191[] = {add(q2_21959, Value(4.0)), Value((num(add(y_21956, Value(h5_21958))) - 4.0))}; invoke(t39190, NM(192), SITE(24992), t39191, uint32_t(2)); }); });
(void)({ const Value t39192 = c2_19935->v; ({ const Value t39193[] = {add(q2_21959, Value(4.0)), add(add(y_21956, Value(h5_21958)), Value(1.5))}; invoke(t39192, NM(192), SITE(24993), t39193, uint32_t(2)); }); });
(void)({ const Value t39194 = c2_19935->v; invoke(t39194, NM(190), SITE(24994), nullptr, uint32_t(0)); });
if (US3_21933) {
(void)({ Value t39196 = add(y_21956, Value(9.5)); f2315(TX(1934), x_21955, t39196, ({ const Value t39195[] = {G.WHITE9_1991, a2_21952}; call(G.css2_1915, undefined, t39195, uint32_t(2)); }), Value(9.5), undefined, c2_19935); });
}
}
} else {
{
(void)({ Value t39199 = c2_19935->v; ({ const Value t39198 = ({ const Value t39197[] = {G.WHITE9_1991, a2_21952}; call(G.css2_1915, undefined, t39197, uint32_t(2)); }); set(t39199, NM(185), t39198, SITE(24995)); t39198; }); });
(void)({ const double t39200 = 1.5; set(c2_19935->v, NM(189), Value(t39200), SITE(24996)); t39200; });
(void)({ const Value t39201 = c2_19935->v; invoke(t39201, NM(186), SITE(24997), nullptr, uint32_t(0)); });
{ double e_21960 = 0.0;
for (; ({ double t39203 = e_21960; (t39203 < (num(d_21950) / 100.0)); }); (e_21960 = (e_21960 + 1.0))) {
{
(void)({ const Value t39204 = c2_19935->v; ({ const Value t39205[] = {Value((num(x_21955) - 3.5)), Value(({ Value t39206 = add(y_21956, Value(5.0)); (num(t39206) - (e_21960 * 4.4)); }))}; invoke(t39204, NM(193), SITE(24998), t39205, uint32_t(2)); }); });
(void)({ const Value t39207 = c2_19935->v; ({ const Value t39208[] = {add(x_21955, Value(3.5)), Value(({ Value t39209 = add(y_21956, Value(2.0)); (num(t39209) - (e_21960 * 4.4)); }))}; invoke(t39207, NM(192), SITE(24999), t39208, uint32_t(2)); }); });
}
} }
(void)({ const Value t39210 = c2_19935->v; invoke(t39210, NM(190), SITE(25000), nullptr, uint32_t(0)); });
}
}
}
(void)({ const double t39211 = 1.0; set(c2_19935->v, NM(30), Value(t39211), SITE(25001)); t39211; });
}
}
}
if ((equal(get(i_21931, NM(57), SITE(25002)), TX(246)) && US3_21933)) {
{
if (!f2313(get(i_21931, NM(78), SITE(25003)), MISSING, PX_19971, z_21934, box10_19936, right_19970, carX_19966, s2_19958, f3_19956, dz_19948)) {
return undefined;
}
Value a2_21961 = f2314(get(i_21931, NM(78), SITE(25004)), L3_19992, hot4_21932); Value n3_21962 = (equal(get(st4_19938, NM(1012), SITE(25007)), TX(999)) ? Value((Jround(((num(get(i_21931, NM(194), SITE(25005))) / 1.609) / 5.0)) * 5.0)) : get(i_21931, NM(194), SITE(25006))); const Value t39215 = listOf(({ Value t39214 = get(i_21931, NM(78), SITE(25008)); f2310(t39214, z_21934, Value(1.9), Value(19.0), Value(24.0), ({ const Value t39212[] = {({ const Value t39213[] = {get(L3_19992->v, NM(79), SITE(25009)), G.WHITE9_1991, Value((0.82 * num(a2_21961)))}; call(G.mixc2_1916, undefined, t39213, uint32_t(3)); })}; call(G.css2_1915, undefined, t39212, uint32_t(1)); }), TX(1935), undefined, f3_19956, dz_19948, PX_19971, PY_19972, world_19937, smear_20036, line9_20031, c2_19935, carX_19966, s2_19958, yh_19968, H0_19965); })); Value x_21963 = element(t39215, 0.0); Value y_21964 = element(t39215, 1.0);
(void)f2315(TX(1936), x_21963, Value((num(y_21964) - 5.4)), TX(1935), Value(5.0), Value(700.0), c2_19935);
(void)f2315(TX(1937), x_21963, Value((num(y_21964) - 0.6)), TX(1935), Value(5.0), Value(700.0), c2_19935);
(void)({ Value t39216 = add(y_21964, Value(9.4)); f2315(n3_21962, x_21963, t39216, TX(1935), Value((less(n3_21962, Value(99.0), 1) ? 9.6 : 11.5)), Value(700.0), c2_19935); });
(void)({ const double t39217 = 1.0; set(c2_19935->v, NM(30), Value(t39217), SITE(25010)); t39217; });
return undefined;
}
}
if ((equal(get(i_21931, NM(57), SITE(25011)), TX(246)) && f2313(get(i_21931, NM(78), SITE(25012)), MISSING, PX_19971, z_21934, box10_19936, right_19970, carX_19966, s2_19958, f3_19956, dz_19948))) {
{
Value a2_21965 = f2314(get(i_21931, NM(78), SITE(25013)), L3_19992, hot4_21932); Value x_21966 = f2365(get(i_21931, NM(78), SITE(25014)), z_21934, carX_19966, s2_19958, f3_19956, dz_19948); double y_21967 = f2366(({ const Value t39218 = world_19937; ({ const Value t39219[] = {get(i_21931, NM(78), SITE(25015))}; invoke(t39218, NM(42), SITE(25016), t39219, uint32_t(1)); }); }), z_21934, yh_19968, H0_19965, f3_19956, dz_19948); double yy_21968 = (y_21967 - (2.5 * K_21935)); double R5_21969 = 8.6;
(void)({ Value t39223 = c2_19935->v; ({ const Value t39222 = ({ const Value t39220[] = {({ const Value t39221[] = {line9_20031->v, pale2_20030->v, Value(0.45)}; call(G.mixc2_1916, undefined, t39221, uint32_t(3)); }), Value(0.9)}; call(G.css2_1915, undefined, t39220, uint32_t(2)); }); set(t39223, NM(185), t39222, SITE(25017)); t39222; }); });
(void)({ const double t39224 = Jmax(1.4, (0.07 * K_21935)); set(c2_19935->v, NM(189), Value(t39224), SITE(25018)); t39224; });
(void)({ const Value t39225 = c2_19935->v; invoke(t39225, NM(186), SITE(25019), nullptr, uint32_t(0)); });
(void)({ const Value t39226 = c2_19935->v; ({ const Value t39227[] = {x_21966, Value(y_21967)}; invoke(t39226, NM(193), SITE(25020), t39227, uint32_t(2)); }); });
(void)({ const Value t39228 = c2_19935->v; ({ const Value t39229[] = {x_21966, Value((yy_21968 + R5_21969))}; invoke(t39228, NM(192), SITE(25021), t39229, uint32_t(2)); }); });
(void)({ const Value t39230 = c2_19935->v; invoke(t39230, NM(190), SITE(25022), nullptr, uint32_t(0)); });
(void)({ Value t39233 = c2_19935->v; ({ const double t39232 = (1.0 - (0.5 * num(({ const Value t39231[] = {Value(((num(smear_20036->v) * K_21935) / 30.0))}; call(G.clamp4_256, undefined, t39231, uint32_t(1)); })))); set(t39233, NM(30), Value(t39232), SITE(25023)); t39232; }); });
(void)({ const Value t39234 = c2_19935->v; invoke(t39234, NM(186), SITE(25024), nullptr, uint32_t(0)); });
(void)({ const Value t39235 = c2_19935->v; ({ const Value t39236[] = {x_21966, Value(yy_21968), Value(R5_21969), Value(0.0), Value(G.TAU34_1978)}; invoke(t39235, NM(202), SITE(25025), t39236, uint32_t(5)); }); });
(void)({ Value t39240 = c2_19935->v; ({ const Value t39239 = ({ const Value t39237[] = {({ const Value t39238[] = {get(L3_19992->v, NM(79), SITE(25026)), G.WHITE9_1991, Value((0.82 * num(a2_21965)))}; call(G.mixc2_1916, undefined, t39238, uint32_t(3)); })}; call(G.css2_1915, undefined, t39237, uint32_t(1)); }); set(t39240, NM(27), t39239, SITE(25027)); t39239; }); });
(void)({ const Value t39241 = c2_19935->v; invoke(t39241, NM(188), SITE(25028), nullptr, uint32_t(0)); });
if (truthy(get(i_21931, NM(194), SITE(25029)))) {
{
(void)({ Value t39245 = c2_19935->v; ({ const Value t39244 = ({ const Value t39242[] = {({ const Value t39243[] = {get(L3_19992->v, NM(79), SITE(25030)), listed({Value(214.0), Value(48.0), Value(42.0)}), a2_21965}; call(G.mixc2_1916, undefined, t39243, uint32_t(3)); })}; call(G.css2_1915, undefined, t39242, uint32_t(1)); }); set(t39245, NM(185), t39244, SITE(25031)); t39244; }); });
(void)({ const double t39246 = 2.2; set(c2_19935->v, NM(189), Value(t39246), SITE(25032)); t39246; });
(void)({ const Value t39247 = c2_19935->v; invoke(t39247, NM(186), SITE(25033), nullptr, uint32_t(0)); });
(void)({ const Value t39248 = c2_19935->v; ({ const Value t39249[] = {x_21966, Value(yy_21968), Value((R5_21969 - 1.2)), Value(0.0), Value(G.TAU34_1978)}; invoke(t39248, NM(202), SITE(25034), t39249, uint32_t(5)); }); });
(void)({ const Value t39250 = c2_19935->v; invoke(t39250, NM(190), SITE(25035), nullptr, uint32_t(0)); });
(void)({ Value t39253 = (equal(get(st4_19938, NM(1012), SITE(25038)), TX(999)) ? Value((Jround(((num(get(i_21931, NM(194), SITE(25036))) / 1.609) / 5.0)) * 5.0)) : get(i_21931, NM(194), SITE(25037))); Value t39254 = ({ const Value t39251[] = {({ const Value t39252[] = {world_19937, get(i_21931, NM(78), SITE(25039))}; call(G.figureAt_1126, undefined, t39252, uint32_t(2)); })}; call(G.css2_1915, undefined, t39251, uint32_t(1)); }); f2315(t39253, x_21966, Value((yy_21968 + 3.8)), t39254, Value((less(get(i_21931, NM(194), SITE(25040)), Value(99.0), 1) ? 10.0 : 11.5)), Value(700.0), c2_19935); });
}
} else {
{
(void)({ const Value t39255 = TX(683); set(c2_19935->v, NM(185), t39255, SITE(25041)); t39255; });
(void)({ const double t39256 = 1.0; set(c2_19935->v, NM(189), Value(t39256), SITE(25042)); t39256; });
(void)({ const Value t39257 = c2_19935->v; invoke(t39257, NM(186), SITE(25043), nullptr, uint32_t(0)); });
for (Walk t39258(listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)})); t39258.next();) { Value q2_21970 = t39258.now();
{
(void)({ const Value t39259 = c2_19935->v; ({ const Value t39260[] = {add(Value((num(x_21966) - 5.0)), q2_21970), Value(((yy_21968 + 5.0) + (num(q2_21970) * 0.5)))}; invoke(t39259, NM(193), SITE(25044), t39260, uint32_t(2)); }); });
(void)({ const Value t39261 = c2_19935->v; ({ const Value t39262[] = {add(add(x_21966, Value(5.0)), q2_21970), Value(((yy_21968 - 5.0) + (num(q2_21970) * 0.5)))}; invoke(t39261, NM(192), SITE(25045), t39262, uint32_t(2)); }); });
}
}
(void)({ const Value t39263 = c2_19935->v; invoke(t39263, NM(190), SITE(25046), nullptr, uint32_t(0)); });
}
}
(void)({ const double t39264 = 1.0; set(c2_19935->v, NM(30), Value(t39264), SITE(25047)); t39264; });
}
}
if (equal(get(i_21931, NM(57), SITE(25048)), TX(663))) {
{
if (f2313(get(i_21931, NM(78), SITE(25049)), MISSING, PX_19971, z_21934, box10_19936, right_19970, carX_19966, s2_19958, f3_19956, dz_19948)) {
(void)({ Value t39267 = f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042); Value t39268 = f2365(get(i_21931, NM(78), SITE(25050)), z_21934, carX_19966, s2_19958, f3_19956, dz_19948); double t39269 = f2366(({ const Value t39265 = world_19937; ({ const Value t39266[] = {get(i_21931, NM(78), SITE(25051))}; invoke(t39265, NM(42), SITE(25052), t39266, uint32_t(1)); }); }), z_21934, yh_19968, H0_19965, f3_19956, dz_19948); Value t39270 = get(i_21931, NM(153), SITE(25053)); f1786(t39267, t39268, t39269, K_21935, t39270, f2314(get(i_21931, NM(78), SITE(25054)), L3_19992, hot4_21932), txt_21938); });
}
return undefined;
}
}

if (equal(get(i_21931, NM(57), SITE(25055)), TX(225))) {
(void)({ Value t39275 = get(i_21931, NM(78), SITE(25056)); Value t39276 = get(i_21931, NM(65), SITE(25057)); f2317(t39275, t39276, (equal(get(st4_19938, NM(1012), SITE(25062)), TX(999)) ? add(({ const Value t39271 = Value(Jround((num(get(i_21931, NM(42), SITE(25058))) * 3.281))); ({ const Value t39272[] = {TX(1938)}; invoke(t39271, NM(1495), SITE(25059), t39272, uint32_t(1)); }); }), TX(1939)) : add(({ const Value t39273 = get(i_21931, NM(42), SITE(25060)); ({ const Value t39274[] = {TX(1938)}; invoke(t39273, NM(1495), SITE(25061), t39274, uint32_t(1)); }); }), TX(1860))), undefined, undefined, US3_21933, world_19937, c2_19935, board10_20177, z_21934, L3_19992, txt_21938, PX_19971, box10_19936, right_19970, carX_19966, s2_19958, f3_19956, dz_19948, hot4_21932, PY_19972, smear_20036, line9_20031, yh_19968, H0_19965); });
}
if (equal(get(i_21931, NM(57), SITE(25063)), TX(79))) {
(void)({ Value t39277 = get(i_21931, NM(78), SITE(25064)); f2317(t39277, get(i_21931, NM(65), SITE(25065)), null, Value(true), undefined, US3_21933, world_19937, c2_19935, board10_20177, z_21934, L3_19992, txt_21938, PX_19971, box10_19936, right_19970, carX_19966, s2_19958, f3_19956, dz_19948, hot4_21932, PY_19972, smear_20036, line9_20031, yh_19968, H0_19965); });
}
if (equal(get(i_21931, NM(57), SITE(25066)), TX(223))) {
(void)({ Value t39282 = get(i_21931, NM(78), SITE(25067)); Value t39283 = Value(toStr(get(i_21931, NM(153), SITE(25068)))); f2317(t39282, t39283, (equal(get(st4_19938, NM(1012), SITE(25073)), TX(999)) ? add(({ const Value t39278 = Value(Jround((num(get(i_21931, NM(42), SITE(25069))) * 3.281))); ({ const Value t39279[] = {TX(1938)}; invoke(t39278, NM(1495), SITE(25070), t39279, uint32_t(1)); }); }), TX(1939)) : add(({ const Value t39280 = get(i_21931, NM(42), SITE(25071)); ({ const Value t39281[] = {TX(1938)}; invoke(t39280, NM(1495), SITE(25072), t39281, uint32_t(1)); }); }), TX(1860))), Value(false), Value(true), US3_21933, world_19937, c2_19935, board10_20177, z_21934, L3_19992, txt_21938, PX_19971, box10_19936, right_19970, carX_19966, s2_19958, f3_19956, dz_19948, hot4_21932, PY_19972, smear_20036, line9_20031, yh_19968, H0_19965); });
}
if (equal(get(i_21931, NM(57), SITE(25074)), TX(83))) {
(void)({ double t39284 = (num(get(i_21931, NM(78), SITE(25075))) - 45.0); f2317(Value(t39284), get(i_21931, NM(65), SITE(25076)), undefined, undefined, undefined, US3_21933, world_19937, c2_19935, board10_20177, z_21934, L3_19992, txt_21938, PX_19971, box10_19936, right_19970, carX_19966, s2_19958, f3_19956, dz_19948, hot4_21932, PY_19972, smear_20036, line9_20031, yh_19968, H0_19965); });
}
if (equal(get(i_21931, NM(57), SITE(25077)), TX(48))) {
(void)({ double t39289 = (num(get(i_21931, NM(78), SITE(25078))) - 130.0); Value t39290 = get(i_21931, NM(65), SITE(25079)); f2317(Value(t39289), t39290, (equal(get(st4_19938, NM(1012), SITE(25086)), TX(999)) ? add(({ const Value t39285 = Value((num(get(i_21931, NM(59), SITE(25080))) / 1609.0)); ({ const Value t39286[] = {Value(1.0)}; invoke(t39285, NM(201), SITE(25081), t39286, uint32_t(1)); }); }), TX(1932)) : (less(get(i_21931, NM(59), SITE(25085)), Value(950.0), 1) ? add(({ const Value t39287 = Value((num(get(i_21931, NM(59), SITE(25082))) / 1000.0)); ({ const Value t39288[] = {Value(1.0)}; invoke(t39287, NM(201), SITE(25083), t39288, uint32_t(1)); }); }), TX(1933)) : add(Value((Jround((num(get(i_21931, NM(59), SITE(25084))) / 10.0)) * 10.0)), TX(1860)))), undefined, undefined, US3_21933, world_19937, c2_19935, board10_20177, z_21934, L3_19992, txt_21938, PX_19971, box10_19936, right_19970, carX_19966, s2_19958, f3_19956, dz_19948, hot4_21932, PY_19972, smear_20036, line9_20031, yh_19968, H0_19965); });
}
if (equal(get(i_21931, NM(57), SITE(25087)), TX(42))) {
for (Walk t39291(listed({Value(1000.0), Value(300.0)})); t39291.next();) { Value e_21985 = t39291.now();
{
double X_21986 = (({ Value t39292 = get(i_21931, NM(78), SITE(25088)); (num(t39292) - num(get(G.STOP_832, NM(139), SITE(25089)))); }) - num(e_21985));
if (!f2313(Value(X_21986), 90.0, PX_19971, z_21934, box10_19936, right_19970, carX_19966, s2_19958, f3_19956, dz_19948)) {
continue;
}
Value q2_21987 = f2314(Value(X_21986), L3_19992, hot4_21932); Value t_21988 = (equal(e_21985, Value(1000.0)) ? (equal(get(st4_19938, NM(1012), SITE(25090)), TX(999)) ? TX(1940) : TX(1941)) : (equal(get(st4_19938, NM(1012), SITE(25091)), TX(999)) ? TX(1942) : TX(1943))); const Value t39297 = listOf(({ Value t39296 = ({ const Value t39293[] = {({ const Value t39294[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), q2_21987}; call(G.mixc2_1916, undefined, t39294, uint32_t(3)); })}; call(G.css2_1915, undefined, t39293, uint32_t(1)); }); f2310(Value(X_21986), z_21934, Value(1.6), Value((US3_21933 ? 66.0 : 56.0)), Value((US3_21933 ? 26.0 : 17.0)), t39296, ({ const Value t39295[] = {G.WHITE9_1991, Value((0.7 * num(q2_21987)))}; call(G.css2_1915, undefined, t39295, uint32_t(2)); }), undefined, f3_19956, dz_19948, PX_19971, PY_19972, world_19937, smear_20036, line9_20031, c2_19935, carX_19966, s2_19958, yh_19968, H0_19965); })); Value x_21989 = element(t39297, 0.0); Value y_21990 = element(t39297, 1.0);
if (US3_21933) {
{
(void)({ double t39299 = (num(y_21990) - 1.0); f2315(TX(1944), x_21989, Value(t39299), ({ const Value t39298[] = {G.WHITE9_1991, q2_21987}; call(G.css2_1915, undefined, t39298, uint32_t(2)); }), Value(10.5), undefined, c2_19935); });
(void)({ Value t39301 = add(y_21990, Value(9.5)); f2315(t_21988, x_21989, t39301, ({ const Value t39300[] = {G.WHITE9_1991, q2_21987}; call(G.css2_1915, undefined, t39300, uint32_t(2)); }), Value(9.5), undefined, c2_19935); });
}
} else {
{
(void)({ double t39303 = (num(x_21989) - 20.0); Value t39304 = add(y_21990, Value(4.8)); f2315(TX(396), Value(t39303), t39304, ({ const Value t39302[] = {G.WHITE9_1991, q2_21987}; call(G.css2_1915, undefined, t39302, uint32_t(2)); }), Value(13.0), Value(700.0), c2_19935); });
(void)f2318((num(x_21989) - 6.0), y_21990, q2_21987, c2_19935);
(void)({ Value t39306 = add(x_21989, Value(14.0)); Value t39307 = add(y_21990, Value(4.0)); f2315(t_21988, t39306, t39307, ({ const Value t39305[] = {G.WHITE9_1991, q2_21987}; call(G.css2_1915, undefined, t39305, uint32_t(2)); }), Value(10.0), undefined, c2_19935); });
}
}
(void)({ const double t39308 = 1.0; set(c2_19935->v, NM(30), Value(t39308), SITE(25092)); t39308; });
}
}
}
if ((((equal(get(i_21931, NM(57), SITE(25093)), TX(42)) || equal(get(i_21931, NM(57), SITE(25094)), TX(226))) && f2313(Value((num(get(i_21931, NM(78), SITE(25095))) - 20.0)), MISSING, PX_19971, z_21934, box10_19936, right_19970, carX_19966, s2_19958, f3_19956, dz_19948)) && !truthy(get(element(RG_19949->v, get(({ const Value t39309 = world_19937; ({ const Value t39310[] = {get(i_21931, NM(78), SITE(25096))}; invoke(t39309, NM(126), SITE(25097), t39310, uint32_t(1)); }); }), NM(128), SITE(25098))), NM(166), SITE(25099))))) {
{
bool wide4_21991 = (US3_21933 && equal(get(i_21931, NM(57), SITE(25100)), TX(42))); const Value t39317 = listOf(({ double t39314 = (num(get(i_21931, NM(78), SITE(25101))) - 20.0); double t39315 = (equal(get(i_21931, NM(57), SITE(25102)), TX(42)) ? 2.9 : 1.5); Value t39316 = ({ const Value t39311[] = {({ const Value t39312[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), f2314(get(i_21931, NM(78), SITE(25103)), L3_19992, hot4_21932)}; call(G.mixc2_1916, undefined, t39312, uint32_t(3)); })}; call(G.css2_1915, undefined, t39311, uint32_t(1)); }); f2310(Value(t39314), z_21934, Value(t39315), Value((wide4_21991 ? 54.0 : 15.0)), Value(15.0), t39316, ({ const Value t39313[] = {G.WHITE9_1991, Value(0.7)}; call(G.css2_1915, undefined, t39313, uint32_t(2)); }), undefined, f3_19956, dz_19948, PX_19971, PY_19972, world_19937, smear_20036, line9_20031, c2_19935, carX_19966, s2_19958, yh_19968, H0_19965); })); Value x_21992 = element(t39317, 0.0); Value y_21993 = element(t39317, 1.0);
if (equal(get(i_21931, NM(57), SITE(25104)), TX(42))) {
(void)({ Value t39319 = add(y_21993, Value((wide4_21991 ? 3.8 : 4.6))); f2315((wide4_21991 ? TX(1944) : TX(396)), x_21992, t39319, ({ const Value t39318[] = {G.WHITE9_1991, Value(0.95)}; call(G.css2_1915, undefined, t39318, uint32_t(2)); }), Value((wide4_21991 ? 10.5 : 13.0)), undefined, c2_19935); });
} else {
{
(void)({ Value t39322 = c2_19935->v; ({ const Value t39321 = ({ const Value t39320[] = {G.WHITE9_1991, Value(0.95)}; call(G.css2_1915, undefined, t39320, uint32_t(2)); }); set(t39322, NM(185), t39321, SITE(25105)); t39321; }); });
(void)({ const double t39323 = 1.1; set(c2_19935->v, NM(189), Value(t39323), SITE(25106)); t39323; });
(void)({ const Value t39324 = c2_19935->v; invoke(t39324, NM(186), SITE(25107), nullptr, uint32_t(0)); });
(void)({ const Value t39325 = c2_19935->v; ({ const Value t39326[] = {Value((num(x_21992) - 5.0)), add(y_21993, Value(3.5))}; invoke(t39325, NM(193), SITE(25108), t39326, uint32_t(2)); }); });
(void)({ const Value t39327 = c2_19935->v; ({ const Value t39328[] = {Value((num(x_21992) - 1.5)), Value((num(y_21993) - 2.5))}; invoke(t39327, NM(192), SITE(25109), t39328, uint32_t(2)); }); });
(void)({ const Value t39329 = c2_19935->v; ({ const Value t39330[] = {add(x_21992, Value(1.0)), add(y_21993, Value(1.0))}; invoke(t39329, NM(192), SITE(25110), t39330, uint32_t(2)); }); });
(void)({ const Value t39331 = c2_19935->v; ({ const Value t39332[] = {add(x_21992, Value(2.8)), Value((num(y_21993) - 1.0))}; invoke(t39331, NM(192), SITE(25111), t39332, uint32_t(2)); }); });
(void)({ const Value t39333 = c2_19935->v; ({ const Value t39334[] = {add(x_21992, Value(5.4)), add(y_21993, Value(3.5))}; invoke(t39333, NM(192), SITE(25112), t39334, uint32_t(2)); }); });
(void)({ const Value t39335 = c2_19935->v; invoke(t39335, NM(190), SITE(25113), nullptr, uint32_t(0)); });
}
}
(void)({ const double t39336 = 1.0; set(c2_19935->v, NM(30), Value(t39336), SITE(25114)); t39336; });
}
}
return undefined;
}
Value w2312(const Call& c) { (void)c; const Value world_19937 = c.fn->held_()[0]; Box* f3_19956 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_19948 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_19971 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_19936 = c.fn->held_()[4]; Box* right_19970 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* L3_19992 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* near13_20079 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* board10_20177 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value st4_19938 = c.fn->held_()[10]; Box* PY_19972 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* line9_20031 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* pale2_20030 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* smear_20036 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* RG_19949 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* land2_19953 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_19966 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_19958 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_19968 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_19965 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* keep4_20046 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* big4_20039 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* turn6_19952 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* sunX_19977 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* view10_19973 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* along3_20153 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* inTunnel_20052 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* v_19945 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_19944 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_19955 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_19969 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X02_20070 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X12_20071 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* white2_19986 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* here3_19963 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* here__19990 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* time_19950 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* sky2_19974 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* lamps3_20005 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lampK_20002 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* glare2_20009 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* thick_20011 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* win3_20014 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* hour_20010 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* dew_20038 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* doy_19981 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sunEl_19975 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bare6_19983 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* autumn2_19982 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* snow2_19984 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* ra_19987 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rb_19988 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rt_19989 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* now4_20017 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* own9_19943 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* len2_19954 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* water5_20051 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* seaNow_20060 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* FARS2_20065 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* motor_20066 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* tone3_20035 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across3_20111 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* airy2_20033 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_20025 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_20026 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ground5_20028 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_20029 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride6_20190 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_20192 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk3_20146 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_20142 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_20150 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_20148 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_20147 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_20145 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_20151 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_20152 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_20194 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_20086 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__20042 = reinterpret_cast<Box*>(c.fn->held_()[80].b); return Value(f2312(c[0], c[1], world_19937, f3_19956, dz_19948, PX_19971, box10_19936, right_19970, L3_19992, c2_19935, near13_20079, board10_20177, st4_19938, PY_19972, line9_20031, pale2_20030, smear_20036, RG_19949, land2_19953, carX_19966, s2_19958, yh_19968, H0_19965, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, v_19945, vel_19944, k_19955, bot_19969, X02_20070, X12_20071, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, clearOf_20086, kit__20042)); }
// function 59183
Value w2447(const Call& c) { Globals& G = *now_; (void)c;   const Value z_22591 = c.fn->held_()[0]; Box* land2_19953 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_22590 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_19937 = c.fn->held_()[3];  Value X_22679 = c[0]; 
return (less(z_22591, Value(80.0), 1) ? ({ const Value t40685 = land2_19953->v; ({ const Value t40686[] = {X_22679, ({ Value t40687 = G.Z3_1984; element(t40687, add(n3_22590->v, Value(1.0))); })}; invoke(t40685, NM(54), SITE(25923), t40686, uint32_t(2)); }); }) : ({ const Value t40688[] = {({ const Value t40689 = land2_19953->v; ({ const Value t40690[] = {X_22679, Value(53.0)}; invoke(t40689, NM(54), SITE(25924), t40690, uint32_t(2)); }); }), ({ const Value t40691 = world_19937; ({ const Value t40692[] = {X_22679}; invoke(t40691, NM(42), SITE(25925), t40692, uint32_t(1)); }); }), Value(0.5)}; call(G.mix3_257, undefined, t40688, uint32_t(3)); }));
}
// line9 62754
Value f2491(Value l_22901, Value c2_22882, Value x_22886, double a2_22891, Value b_22892, Value w_22888, double base10_22907, Box* lo_22902, double span7_22906, Value h4_22889, Value air_22904) { 
return ({ const Value t41148 = l_22901; ({ const Value t41149[] = {Value(function(w2492, "", 2, {c2_22882, x_22886, Value(a2_22891), b_22892, w_22888, Value(base10_22907), Value(reinterpret_cast<uint64_t>(lo_22902), 0), Value(span7_22906), h4_22889, air_22904}, 2))}; invoke(t41148, NM(21), SITE(26311), t41149, uint32_t(1)); }); });
}
// function 65991
Value w2548(const Call& c) { Globals& G = *now_; (void)c;   const Value o_23206 = c.fn->held_()[0]; const Value q2_23209 = c.fn->held_()[1]; const Value K_23205 = c.fn->held_()[2]; const Value z_23207 = c.fn->held_()[3];  Value c2_23210 = c[0]; Value dim15_23211 = c[1]; Value x02_23212 = c[2]; 
(void)({ const Value t41654 = c2_23210; ({ const Value t41655[] = {Value((-num(x02_23212))), Value(0.0)}; invoke(t41654, NM(207), SITE(26663), t41655, uint32_t(2)); }); });
(void)({ const Value t41661 = ({ const Value t41656[] = {({ const Value t41657[] = {(equal(({ Value t41659; t41659 = ({ const Value t41660 = get(o_23206, NM(302), SITE(26665)); if (t41660.none()) goto L41658; element(t41660, 0.0); }); L41658: t41659; }), TX(550)) ? get(o_23206, NM(302), SITE(26664)) : TX(1978))}; call(G.hexed_2175, undefined, t41657, uint32_t(1)); })}; call(dim15_23211, undefined, t41656, uint32_t(1)); }); set(c2_23210, NM(27), t41661, SITE(26666)); t41661; });
(void)({ const Value t41662 = c2_23210; ({ const Value t41663[] = {element(q2_23209, 0.0)}; invoke(t41662, NM(188), SITE(26667), t41663, uint32_t(1)); }); });
(void)({ const Value t41664 = c2_23210; ({ const Value t41665[] = {element(q2_23209, 0.0)}; invoke(t41664, NM(190), SITE(26668), t41665, uint32_t(1)); }); });
if ((({ Value t41666 = get(K_23205, NM(208), SITE(26669)); (num(t41666) / num(add(z_23207, get(K_23205, NM(319), SITE(26670))))); }) > 5.0)) {
{
(void)({ const Value t41667 = c2_23210; const Value t41669 = get(t41667, NM(189), SITE(26671)); const double t41670 = (num(t41669) * 0.7); set(t41667, NM(189), Value(t41670), SITE(26672)); t41670; });
(void)({ const Value t41671 = c2_23210; const Value t41673 = get(t41671, NM(30), SITE(26673)); const double t41674 = (num(t41673) * 0.5); set(t41671, NM(30), Value(t41674), SITE(26674)); t41674; });
(void)({ const Value t41675 = c2_23210; ({ const Value t41676[] = {element(q2_23209, 1.0)}; invoke(t41675, NM(190), SITE(26675), t41676, uint32_t(1)); }); });
(void)({ const Value t41677 = c2_23210; const Value t41679 = get(t41677, NM(30), SITE(26676)); const double t41680 = (num(t41679) / 0.5); set(t41677, NM(30), Value(t41680), SITE(26677)); t41680; });
}
}
return undefined;
}
// tower3 77011
Value f2862(Value K_25412, Value x_25413, Value y_25414, double w_25415, Value h4_25416, Value o_25417) { Globals& G = *now_; 
const Value t46311 = K_25412; needObject(t46311); Value c2_25418 = get(t46311, NM(167), SITE(29492)); Value L3_25419 = get(t46311, NM(198), SITE(29493)); Value css12_25420 = get(t46311, NM(268), SITE(29494)); Value mixc17_25421 = get(t46311, NM(269), SITE(29495)); double air_25423 = ({ double t46315 = (num(({ const Value t46312 = K_25412; ({ const Value t46313[] = {get(o_25417, NM(146), SITE(29496))}; invoke(t46312, NM(324), SITE(29497), t46313, uint32_t(1)); }); })) * 0.82); (t46315 + (0.1 * num(({ const Value t46314[] = {get(o_25417, NM(146), SITE(29498)), Value(1500.0), Value(8000.0)}; call(G.ease_259, undefined, t46314, uint32_t(3)); })))); }); double n3_25425 = (less(h4_25416, Value(26.0), 1) ? 26.0 : 16.0); Value l_25426 = Value(array()); Value sh3_25427 = ({ const Value t46316[] = {Value(2.2), Value(5.0), f2863(1.0, MISSING, o_25417)}; call(G.mix3_257, undefined, t46316, uint32_t(3)); }); double lean5_25428 = ((num(f2863(2.0, MISSING, o_25417)) - 0.5) * 0.3); double step4_25429 = (less(f2863(3.0, MISSING, o_25417), Value(0.5), 0) ? (0.3 + (0.3 * num(f2863(4.0, MISSING, o_25417)))) : 0.0);
{ double i_25438 = 0.0;
for (; (i_25438 <= n3_25425); (i_25438 = (i_25438 + 1.0))) {
{
double a2_25439 = ((-1.0) + ((2.0 * i_25438) / n3_25425));
double v_25440 = Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(a2_25439), num(sh3_25427)))), 0.62);
if (truthy(({ const double t46318 = step4_25429; !truthy(t46318) ? Value(t46318) : Value(((a2_25439 * (less(f2863(5.0, MISSING, o_25417), Value(0.5), 0) ? 1.0 : (-1.0))) > 0.25)); }))) {
(void)(v_25440 = (v_25440 * (1.0 - step4_25429)));
}
(void)({ const Value t46319 = l_25426; ({ const Value t46320[] = {listed({add(x_25413, Value((((a2_25439 + ((lean5_25428 * v_25440) * 0.5)) * w_25415) / 2.0))), Value(({ double t46322 = (num(y_25414) - ({ double t46321 = (num(h4_25416) * v_25440); (t46321 * (1.0 + (0.07 * (num(f2863(10.0, i_25438, o_25417)) - 0.5)))); })); (t46322 - (truthy(double(i32(i_25438) & i32(1.0))) ? Jmin(1.8, (num(h4_25416) * 0.03)) : 0.0)); }))})}; invoke(t46319, NM(2), SITE(29499), t46320, uint32_t(1)); }); });
}
} }

(void)f2865(c2_25418, l_25426);
Value leaf4_25431 = f2864(listed({Value(74.0), Value(100.0), Value(58.0)}), mixc17_25421, L3_25419, air_25423);
(void)({ const Value t46324 = ({ const Value t46323[] = {leaf4_25431}; call(css12_25420, undefined, t46323, uint32_t(1)); }); set(c2_25418, NM(27), t46324, SITE(29500)); t46324; });
(void)({ const Value t46325 = c2_25418; invoke(t46325, NM(188), SITE(29501), nullptr, uint32_t(0)); });
if (less(h4_25416, Value(7.0), 0)) {
return undefined;
}
(void)({ const Value t46326 = c2_25418; invoke(t46326, NM(35), SITE(29502), nullptr, uint32_t(0)); });
(void)f2865(c2_25418, l_25426);
(void)({ const Value t46327 = c2_25418; invoke(t46327, NM(322), SITE(29503), nullptr, uint32_t(0)); });
(void)({ const Value t46328 = c2_25418; invoke(t46328, NM(186), SITE(29504), nullptr, uint32_t(0)); });
Value m3_25432 = ({ const Value t46329[] = {Value(Jround((w_25415 / 11.0))), Value(2.0), Value(7.0)}; call(G.clamp4_256, undefined, t46329, uint32_t(3)); });
{ double i_25443 = 0.0;
for (; less(Value(i_25443), m3_25432, 0); (i_25443 = (i_25443 + 1.0))) {
{
double a2_25444 = ((-0.86) + ((1.72 * ({ double t46331 = (i_25443 + 0.5); (t46331 + (0.5 * (num(f2863(20.0, i_25443, o_25417)) - 0.5))); })) / num(m3_25432))); double top3_25445 = ((0.8 - ((0.34 * a2_25444) * a2_25444)) - (0.22 * num(f2863(21.0, i_25443, o_25417)))); double bot_25446 = (0.1 + (0.3 * num(f2863(22.0, i_25443, o_25417)))); double b_25447 = (w_25415 * (0.045 + (0.05 * num(f2863(23.0, i_25443, o_25417))))); Value X_25448 = add(x_25413, Value((((a2_25444 + (lean5_25428 * 0.3)) * w_25415) / 2.0)));
if (less(f2863(24.0, i_25443, o_25417), Value(0.2), 0)) {
continue;
}
(void)({ const Value t46332 = c2_25418; ({ const Value t46333[] = {Value((num(X_25448) - (b_25447 * 0.7))), Value((num(y_25414) - (num(h4_25416) * top3_25445)))}; invoke(t46332, NM(193), SITE(29505), t46333, uint32_t(2)); }); });
(void)({ const Value t46334 = c2_25418; ({ const Value t46335[] = {add(X_25448, Value((b_25447 * 0.4))), Value((num(y_25414) - (num(h4_25416) * (top3_25445 + 0.06))))}; invoke(t46334, NM(192), SITE(29506), t46335, uint32_t(2)); }); });
(void)({ const Value t46336 = c2_25418; ({ const Value t46337[] = {add(X_25448, Value(b_25447)), Value((num(y_25414) - (num(h4_25416) * num(({ const Value t46338[] = {Value(top3_25445), Value(bot_25446), Value(0.35)}; call(G.mix3_257, undefined, t46338, uint32_t(3)); })))))}; invoke(t46336, NM(192), SITE(29507), t46337, uint32_t(2)); }); });
(void)({ const Value t46339 = c2_25418; ({ const Value t46340[] = {add(X_25448, Value((b_25447 * 0.7))), Value((num(y_25414) - (num(h4_25416) * num(({ const Value t46341[] = {Value(top3_25445), Value(bot_25446), Value(0.6)}; call(G.mix3_257, undefined, t46341, uint32_t(3)); })))))}; invoke(t46339, NM(192), SITE(29508), t46340, uint32_t(2)); }); });
(void)({ const Value t46342 = c2_25418; ({ const Value t46343[] = {add(X_25448, Value((b_25447 * 0.9))), Value((num(y_25414) - (num(h4_25416) * bot_25446)))}; invoke(t46342, NM(192), SITE(29509), t46343, uint32_t(2)); }); });
(void)({ const Value t46344 = c2_25418; ({ const Value t46345[] = {Value((num(X_25448) - (b_25447 * 0.5))), Value((num(y_25414) - (num(h4_25416) * (bot_25446 - 0.03))))}; invoke(t46344, NM(192), SITE(29510), t46345, uint32_t(2)); }); });
(void)({ const Value t46346 = c2_25418; ({ const Value t46347[] = {Value((num(X_25448) - (b_25447 * 1.1))), Value((num(y_25414) - (num(h4_25416) * num(({ const Value t46348[] = {Value(top3_25445), Value(bot_25446), Value(0.7)}; call(G.mix3_257, undefined, t46348, uint32_t(3)); })))))}; invoke(t46346, NM(192), SITE(29511), t46347, uint32_t(2)); }); });
(void)({ const Value t46349 = c2_25418; ({ const Value t46350[] = {Value((num(X_25448) - (b_25447 * 0.5))), Value((num(y_25414) - (num(h4_25416) * num(({ const Value t46351[] = {Value(top3_25445), Value(bot_25446), Value(0.3)}; call(G.mix3_257, undefined, t46351, uint32_t(3)); })))))}; invoke(t46349, NM(192), SITE(29512), t46350, uint32_t(2)); }); });
(void)({ const Value t46352 = c2_25418; invoke(t46352, NM(191), SITE(29513), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t46354 = ({ const Value t46353[] = {f2864(listed({Value(186.0), Value(176.0), Value(154.0)}), mixc17_25421, L3_25419, air_25423), Value(0.92)}; call(css12_25420, undefined, t46353, uint32_t(2)); }); set(c2_25418, NM(27), t46354, SITE(29514)); t46354; });
(void)({ const Value t46355 = c2_25418; invoke(t46355, NM(188), SITE(29515), nullptr, uint32_t(0)); });
if (less(h4_25416, Value(16.0), 1)) {
{
(void)({ const Value t46357 = ({ const Value t46356[] = {f2864(listed({Value(92.0), Value(88.0), Value(76.0)}), mixc17_25421, L3_25419, air_25423), Value(0.5)}; call(css12_25420, undefined, t46356, uint32_t(2)); }); set(c2_25418, NM(185), t46357, SITE(29516)); t46357; });
(void)({ const double t46358 = 0.7; set(c2_25418, NM(189), Value(t46358), SITE(29517)); t46358; });
(void)({ const Value t46359 = c2_25418; invoke(t46359, NM(190), SITE(29518), nullptr, uint32_t(0)); });
}
}
if (less(h4_25416, Value(16.0), 1)) {
{
(void)({ const Value t46360 = c2_25418; invoke(t46360, NM(186), SITE(29519), nullptr, uint32_t(0)); });
{ double i_25449 = 0.0;
for (; ({ double t46362 = i_25449; (t46362 < (num(m3_25432) * 3.0)); }); (i_25449 = (i_25449 + 1.0))) {
{
Value X_25450 = add(x_25413, Value(((((-0.9) + (1.8 * num(f2863(30.0, i_25449, o_25417)))) * w_25415) / 2.0))); double y02_25451 = (num(y_25414) - (num(h4_25416) * (0.2 + (0.55 * num(f2863(31.0, i_25449, o_25417))))));
(void)({ const Value t46363 = c2_25418; ({ const Value t46364[] = {X_25450, Value(y02_25451)}; invoke(t46363, NM(193), SITE(29520), t46364, uint32_t(2)); }); });
(void)({ const Value t46365 = c2_25418; ({ const Value t46366[] = {add(X_25450, Value(((num(f2863(32.0, i_25449, o_25417)) - 0.5) * 2.0))), Value((y02_25451 + (num(h4_25416) * (0.08 + (0.16 * num(f2863(33.0, i_25449, o_25417)))))))}; invoke(t46365, NM(192), SITE(29521), t46366, uint32_t(2)); }); });
}
} }
(void)({ const Value t46368 = ({ const Value t46367[] = {f2864(listed({Value(56.0), Value(60.0), Value(48.0)}), mixc17_25421, L3_25419, air_25423), Value(0.45)}; call(css12_25420, undefined, t46367, uint32_t(2)); }); set(c2_25418, NM(185), t46368, SITE(29522)); t46368; });
(void)({ const double t46369 = 0.8; set(c2_25418, NM(189), Value(t46369), SITE(29523)); t46369; });
(void)({ const Value t46370 = c2_25418; invoke(t46370, NM(190), SITE(29524), nullptr, uint32_t(0)); });
}
}
Value d_25433 = get(o_25417, NM(297), SITE(29525)); double hard_25434 = ({ double t46371 = (0.2 + (0.5 * num(get(L3_25419, NM(297), SITE(29526))))); (t46371 * (0.35 + (0.65 * num(get(L3_25419, NM(298), SITE(29527)))))); });
(void)({ const Value t46372 = c2_25418; invoke(t46372, NM(186), SITE(29528), nullptr, uint32_t(0)); });
(void)({ const Value t46373 = c2_25418; ({ const Value t46374[] = {Value((num(x_25413) - ((num(d_25433) * w_25415) * 0.02))), Value((num(y_25414) - (num(h4_25416) * 1.1)))}; invoke(t46373, NM(193), SITE(29529), t46374, uint32_t(2)); }); });
(void)({ const Value t46375 = c2_25418; ({ const Value t46376[] = {Value((num(x_25413) - ((num(d_25433) * w_25415) * 0.1))), Value((num(y_25414) - (num(h4_25416) * 0.6)))}; invoke(t46375, NM(192), SITE(29530), t46376, uint32_t(2)); }); });
(void)({ const Value t46377 = c2_25418; ({ const Value t46378[] = {Value((num(x_25413) - ((num(d_25433) * w_25415) * 0.04))), Value((num(y_25414) - (num(h4_25416) * 0.3)))}; invoke(t46377, NM(192), SITE(29531), t46378, uint32_t(2)); }); });
(void)({ const Value t46379 = c2_25418; ({ const Value t46380[] = {Value((num(x_25413) - ((num(d_25433) * w_25415) * 0.12))), add(y_25414, Value(2.0))}; invoke(t46379, NM(192), SITE(29532), t46380, uint32_t(2)); }); });
(void)({ const Value t46381 = c2_25418; ({ const Value t46382[] = {Value((num(x_25413) - (num(d_25433) * w_25415))), add(y_25414, Value(2.0))}; invoke(t46381, NM(192), SITE(29533), t46382, uint32_t(2)); }); });
(void)({ const Value t46383 = c2_25418; ({ const Value t46384[] = {Value((num(x_25413) - (num(d_25433) * w_25415))), Value((num(y_25414) - (num(h4_25416) * 1.1)))}; invoke(t46383, NM(192), SITE(29534), t46384, uint32_t(2)); }); });
(void)({ const Value t46385 = c2_25418; invoke(t46385, NM(191), SITE(29535), nullptr, uint32_t(0)); });
(void)({ const Value t46388 = ({ const Value t46386[] = {({ const Value t46387[] = {f2864(listed({Value(44.0), Value(60.0), Value(50.0)}), mixc17_25421, L3_25419, air_25423), get(L3_25419, NM(79), SITE(29536)), Value(0.2)}; call(mixc17_25421, undefined, t46387, uint32_t(3)); }), Value(hard_25434)}; call(css12_25420, undefined, t46386, uint32_t(2)); }); set(c2_25418, NM(27), t46388, SITE(29537)); t46388; });
(void)({ const Value t46389 = c2_25418; invoke(t46389, NM(188), SITE(29538), nullptr, uint32_t(0)); });
(void)({ const Value t46390 = c2_25418; invoke(t46390, NM(186), SITE(29539), nullptr, uint32_t(0)); });
{ double i_25452 = 0.0;
for (; (i_25452 <= 12.0); (i_25452 = (i_25452 + 1.0))) {
(void)({ const Value t46392 = c2_25418; ({ const Value t46393[] = {Value(({ double t46394 = (num(x_25413) - (w_25415 * 0.6)); (t46394 + (((w_25415 * 1.2) * i_25452) / 12.0)); })), Value((num(y_25414) - (num(h4_25416) * (0.09 + (0.07 * num(f2863(40.0, i_25452, o_25417)))))))}; invoke(t46392, NM(192), SITE(29540), t46393, uint32_t(2)); }); });
} }
(void)({ const Value t46395 = c2_25418; ({ const Value t46396[] = {add(x_25413, Value(w_25415)), add(y_25414, Value(3.0))}; invoke(t46395, NM(192), SITE(29541), t46396, uint32_t(2)); }); });
(void)({ const Value t46397 = c2_25418; ({ const Value t46398[] = {Value((num(x_25413) - w_25415)), add(y_25414, Value(3.0))}; invoke(t46397, NM(192), SITE(29542), t46398, uint32_t(2)); }); });
(void)({ const Value t46399 = c2_25418; invoke(t46399, NM(191), SITE(29543), nullptr, uint32_t(0)); });
(void)({ const Value t46401 = ({ const Value t46400[] = {f2864((truthy(get(o_25417, NM(493), SITE(29544))) ? listed({Value(58.0), Value(62.0), Value(58.0)}) : listed({Value(58.0), Value(84.0), Value(48.0)})), mixc17_25421, L3_25419, air_25423)}; call(css12_25420, undefined, t46400, uint32_t(1)); }); set(c2_25418, NM(27), t46401, SITE(29545)); t46401; });
(void)({ const Value t46402 = c2_25418; invoke(t46402, NM(188), SITE(29546), nullptr, uint32_t(0)); });
(void)({ const Value t46403 = c2_25418; invoke(t46403, NM(40), SITE(29547), nullptr, uint32_t(0)); });
(void)({ const Value t46404 = c2_25418; invoke(t46404, NM(186), SITE(29548), nullptr, uint32_t(0)); });
(void)({ const Value t46405 = l_25426; ({ const Value t46406[] = {Value(function(w2867, "", 2, {c2_25418}, 2))}; invoke(t46405, NM(21), SITE(29549), t46406, uint32_t(1)); }); });
(void)({ const Value t46409 = ({ const Value t46407[] = {({ const Value t46408[] = {get(K_25412, NM(49), SITE(29550)), get(L3_25419, NM(308), SITE(29551)), Value(air_25423)}; call(mixc17_25421, undefined, t46408, uint32_t(3)); }), Value(0.6)}; call(css12_25420, undefined, t46407, uint32_t(2)); }); set(c2_25418, NM(185), t46409, SITE(29552)); t46409; });
(void)({ const double t46410 = 0.9; set(c2_25418, NM(189), Value(t46410), SITE(29553)); t46410; });
(void)({ const Value t46411 = c2_25418; invoke(t46411, NM(190), SITE(29554), nullptr, uint32_t(0)); });
return undefined;
}
// function 79348
Value w2939(const Call& c) { (void)c;   const Value z_26076 = c.fn->held_()[0];  Value q2_26099 = c[0]; 
return Value(((((equal(get(q2_26099, NM(57), SITE(30374)), TX(222)) && ({ Value t47823 = get(q2_26099, NM(146), SITE(30375)); less(t47823, add(z_26076, Value(60.0)), 0); })) && ({ Value t47824 = get(q2_26099, NM(146), SITE(30376)); less(t47824, Value((num(z_26076) - 60.0)), 1); })) || equal(get(q2_26099, NM(57), SITE(30377)), TX(41))) || equal(get(q2_26099, NM(57), SITE(30378)), TX(42))));
}
// ring7 81053
Value f2990(double k_26549, Value c2_26527, Value world_26533, Value cx_26540, Value a2_26541, Value zc_26543, Value b_26542, Value PX_26531, Value PY_26532, Value H6_26535) { Globals& G = *now_; 
(void)({ const Value t48820 = c2_26527; invoke(t48820, NM(186), SITE(30912), nullptr, uint32_t(0)); });
{ double e_26550 = 0.0;
for (; (e_26550 <= 72.0); (e_26550 = (e_26550 + 1.0))) {
{
double g2_26551 = ({ double t48822 = (e_26550 / 72.0); (t48822 * G.TAU42_2640); }); double q2_26552 = (k_26549 * (1.0 + (0.12 * num(({ const Value t48823[] = {get(world_26533, NM(144), SITE(30913)), Value((2514.0 + double(i32(num(cx_26540)) | i32(0.0)))), Value((((std::cos(g2_26551) * 1.6) + 7.0) + std::sin(g2_26551)))}; call(G.noise_261, undefined, t48823, uint32_t(3)); }))))); const Value t48825 = listOf(({ Value t48824 = add(cx_26540, Value(((num(a2_26541) * q2_26552) * std::cos(g2_26551)))); f2989(t48824, add(zc_26543, Value(((num(b_26542) * Jmin(1.1, q2_26552)) * std::sin(g2_26551)))), PX_26531, PY_26532, H6_26535); })); Value x_26553 = element(t48825, 0.0); Value y_26554 = element(t48825, 1.0);
(void)({ const Value t48826 = c2_26527; const Value t48827 = element(t48826, (truthy(e_26550) ? TX(134) : TX(135))); ({ const Value t48828[] = {x_26553, y_26554}; call(t48827, t48826, t48828, uint32_t(2)); }); });
}
} }
(void)({ const Value t48829 = c2_26527; invoke(t48829, NM(191), SITE(30914), nullptr, uint32_t(0)); });
return undefined;
}
// r 81432
Value f3022(Value n3_26886, Value world_26863, Box* i_26880) { Globals& G = *now_; 
return ({ const Value t49493[] = {get(world_26863, NM(144), SITE(31234)), add(Value(2550.0), n3_26886), i_26880->v}; call(G.hash_260, undefined, t49493, uint32_t(3)); });
}
Value w3022(const Call& c) { (void)c; const Value world_26863 = c.fn->held_()[0]; Box* i_26880 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3022(c[0], world_26863, i_26880)); }
// function 86500
Value w3063(const Call& c) { (void)c;   const Value c2_27323 = c.fn->held_()[0]; const Value P16_27315 = c.fn->held_()[1]; const Value a2_27316 = c.fn->held_()[2]; const Value h4_27317 = c.fn->held_()[3];  const Value t50343 = listOf(c[0]); Value x_27325 = element(t50343, 0.0); Value y_27326 = element(t50343, 1.0); Value i_27327 = c[1]; 
return ({ const Value t50344 = c2_27323; const Value t50345 = element(t50344, (truthy(i_27327) ? TX(134) : TX(135))); ({ const Value t50346[] = {({ const Value t50347 = P16_27315; ({ const Value t50348[] = {add(a2_27316, Value((num(x_27325) * num(h4_27317))))}; invoke(t50347, NM(122), SITE(31785), t50348, uint32_t(1)); }); }), ({ const Value t50349 = P16_27315; ({ const Value t50350[] = {Value((num(y_27326) * num(h4_27317)))}; invoke(t50349, NM(276), SITE(31786), t50350, uint32_t(1)); }); })}; call(t50345, t50344, t50346, uint32_t(2)); }); });
}
// dress3 87157
Value f3067(Value K_27345, Value o_27346, Value z_27347, Value H6_27348) { Globals& G = *now_; 
if ((f2547(K_27345, o_27346, z_27347, H6_27348) || !truthy(({ const Value t50419 = G.DRESSED2_2825; ({ const Value t50420[] = {get(o_27346, NM(87), SITE(31825))}; invoke(t50419, NM(58), SITE(31826), t50420, uint32_t(1)); }); })))) {
return undefined;
}
const Value t50421 = K_27345; needObject(t50421); Value L3_27349 = get(t50421, NM(198), SITE(31827)); double id_27350 = std::fabs(num(({ const Value t50422 = get(o_27346, NM(50), SITE(31828)); truthy(t50422) ? t50422 : Value(0.0); })));
if (equal(get(o_27346, NM(87), SITE(31829)), TX(2143))) {
(void)f3068(1.0, Value(function(w3071, "", 3, {Value(id_27350)}, 2)), K_27345, o_27346, z_27347, H6_27348);
} else {
if (equal(get(o_27346, NM(87), SITE(31830)), TX(2144))) {
(void)f3068(1.0, Value(function(w3072, "", 3, {}, 2)), K_27345, o_27346, z_27347, H6_27348);
} else {
(void)f3068(0.0, Value(function(w3073, "", 3, {o_27346, Value(id_27350), L3_27349, z_27347, K_27345}, 2)), K_27345, o_27346, z_27347, H6_27348);
}
}
return undefined;
}
Value w3067(const Call& c) { (void)c;  return Value(f3067(c[0], c[1], c[2], c[3])); }
// function 87325
Value w3093(const Call& c) { (void)c;   const double a2_27493 = num(c.fn->held_()[0]); const double w_27494 = num(c.fn->held_()[1]); const double y_27513 = num(c.fn->held_()[2]);  Value __27515 = c[0]; Value v_27516 = c[1]; 
return listed({listed({Value(((a2_27493 - 0.5) + ((num(v_27516) * (w_27494 + 1.0)) / 16.0))), Value((y_27513 + 0.1))}), listed({Value(((a2_27493 - 0.5) + ((num(v_27516) * (w_27494 + 1.0)) / 16.0))), Value((y_27513 + 0.95))})});
}
// tone 93017
Value w3224(const Call& c) { (void)c;   const Value K_28634 = c.fn->held_()[0];  Value v_28647 = c[0]; 
return f3223(v_28647, K_28634);
}
// r 93745
Value f3311(double n3_29097, Value Q6_29085, double z_29086, Box* i_29091) { Globals& G = *now_; 
return ({ const Value t54572[] = {get(Q6_29085, NM(144), SITE(34243)), Value((7600.0 + n3_29097)), Value(double(i32(z_29086) | i32(0.0))), i_29091->v}; call(G.hash_260, undefined, t54572, uint32_t(4)); });
}
// nebula 94569
Value f3403(Value sd_29694) { Globals& G = *now_; 
if (!equal(({ Value t55934; t55934 = ({ const Value t55935 = G.cloudy2_3096; if (t55935.none()) goto L55933; get(t55935, NM(1638), SITE(35142)); }); L55933: t55934; }), sd_29694)) {
{
(void)(G.cloudy2_3096 = null);
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value el2_29698 = ({ const Value t55936 = global(NM(5), SITE(35143)); ({ const Value t55937[] = {TX(19)}; invoke(t55936, NM(41), SITE(35144), t55937, uint32_t(1)); }); });
(void)({ const double t55938 = G.NW_3097; set(el2_29698, NM(29), Value(t55938), SITE(35145)); t55938; });
(void)({ const double t55939 = G.NT_3099; set(el2_29698, NM(42), Value(t55939), SITE(35146)); t55939; });
Value g_29699 = ({ const Value t55940 = el2_29698; ({ const Value t55941[] = {TX(20)}; invoke(t55940, NM(43), SITE(35147), t55941, uint32_t(1)); }); }); Value im2_29700 = ({ Value t55943; t55943 = ({ const Value t55944 = g_29699; if (t55944.none()) goto L55942; const Value t55945 = get(t55944, NM(794), SITE(35148)); if (t55945.none()) goto L55942; ({ const Value t55946[] = {Value(G.NW_3097), Value(G.NT_3099)}; call(t55945, t55944, t55946, uint32_t(2)); }); }); L55942: t55943; });
if (!truthy(({ Value t55948; t55948 = ({ const Value t55949 = im2_29700; if (t55949.none()) goto L55947; get(t55949, NM(591), SITE(35149)); }); L55947: t55948; }))) {
return null;
}
(void)(G.cloudy2_3096 = made(SHAPE(527), {sd_29694, el2_29698, g_29699, im2_29700, Value(0.0)}));
}
}
Value q2_29695 = G.cloudy2_3096;
if (({ Value t55950 = get(q2_29695, NM(387), SITE(35150)); less(t55950, Value(G.NT_3099), 3); })) {
return get(q2_29695, NM(355), SITE(35151));
}
Value im_29697 = get(q2_29695, NM(1664), SITE(35152));
{ double n3_29710 = 0.0;
for (; ((n3_29710 < 6.0) && ({ Value t55956 = get(q2_29695, NM(387), SITE(35155)); less(t55956, Value(G.NT_3099), 0); })); (n3_29710 = (n3_29710 + 1.0)), ({ const Value t55951 = q2_29695; const Value t55953 = get(t55951, NM(387), SITE(35153)); const double t55954 = (num(t55953) + 1.0); set(t55951, NM(387), Value(t55954), SITE(35154)); t55954; })) {
{ double i_29711 = 0.0;
for (; ({ double t55958 = i_29711; (t55958 < G.NW_3097); }); (i_29711 = (i_29711 + 1.0))) {
{
Value j_29712 = get(q2_29695, NM(387), SITE(35156)); double x_29713 = ({ double t55960 = ({ double t55959 = i_29711; (t55959 / G.NW_3097); }); (t55960 * G.TAU49_3083); }); double y_29714 = (((num(j_29712) / G.NH_3098) - 0.5) * 2.0); double line9_29715 = ((y_29714 + 0.42) - (0.52 * std::sin((x_29713 + 1.0)))); double o_29716 = (({ double t55961 = (num(j_29712) * G.NW_3097); (t55961 + i_29711); }) * 4.0);
if ((std::fabs(line9_29715) > 0.75)) {
{
(void)({ const double t55962 = 0.0; put(get(im_29697, NM(591), SITE(35157)), Value((o_29716 + 3.0)), Value(t55962)); t55962; });
continue;
}
}
double f1_29717 = f3404(3300.0, (x_29713 * 1.4), (y_29714 * 2.4), sd_29694); double f22_29718 = f3404(3330.0, ((x_29713 * 2.0) + 2.0), (y_29714 * 3.0), sd_29694); double w_29719 = (line9_29715 + (0.07 * f1_29717)); double band7_29720 = ((0.62 * std::exp((-Jpow((w_29719 / 0.1), 2.0)))) + (0.16 * std::exp((-Jpow((line9_29715 / 0.3), 2.0))))); double core2_29721 = (std::exp((-Jpow((w_29719 / 0.075), 2.0))) * std::exp((-Jpow((std::sin(((x_29713 - 1.2) / 2.0)) / 0.3), 2.0)))); double dust2_29722 = (num(({ const Value t55963[] = {Value((f22_29718 + (0.3 * f1_29717))), Value((-0.2)), Value(0.35)}; call(G.ease_259, undefined, t55963, uint32_t(3)); })) * std::exp((-Jpow(((line9_29715 - (0.06 * f22_29718)) / 0.07), 2.0)))); double k_29723 = (((band7_29720 + (0.45 * core2_29721)) * ({ double t55966 = (0.22 + (0.55 * num(({ const Value t55964[] = {Value(f1_29717), Value((-0.5)), Value(0.6)}; call(G.ease_259, undefined, t55964, uint32_t(3)); })))); (t55966 + (0.5 * num(({ const Value t55965[] = {Value(f22_29718), Value((-0.1)), Value(0.6)}; call(G.ease_259, undefined, t55965, uint32_t(3)); })))); })) * (1.0 - (0.8 * dust2_29722)));
(void)({ const double t55967 = 150.0; put(get(im_29697, NM(591), SITE(35158)), Value(o_29716), Value(t55967)); t55967; });
(void)({ const double t55968 = (152.0 - (6.0 * core2_29721)); put(get(im_29697, NM(591), SITE(35159)), Value((o_29716 + 1.0)), Value(t55968)); t55968; });
(void)({ const double t55969 = (170.0 - (40.0 * core2_29721)); put(get(im_29697, NM(591), SITE(35160)), Value((o_29716 + 2.0)), Value(t55969)); t55969; });
(void)({ const double t55970 = (215.0 * (1.0 - std::exp(((-1.3) * k_29723)))); put(get(im_29697, NM(591), SITE(35161)), Value((o_29716 + 3.0)), Value(t55970)); t55970; });
}
} }
} }
if (({ Value t55971 = get(q2_29695, NM(387), SITE(35162)); less(t55971, Value(G.NT_3099), 3); })) {
(void)({ const Value t55972 = get(q2_29695, NM(271), SITE(35163)); ({ const Value t55973[] = {im_29697, Value(0.0), Value(0.0)}; invoke(t55972, NM(597), SITE(35164), t55973, uint32_t(3)); }); });
}
return null;
}
// live 95118
Value f3418(Value K_29916, Value q2_29917, Value S37_29918, Value i_29919, Value k_29920, Value X_29921, Value x_29922, Value y_29923, double m3_29924, Value p_29925, Value T5_29926) { Globals& G = *now_; 
Value P16_29927 = ({ const Value t56338[] = {K_29916, x_29922, y_29923, Value(m3_29924), ({ const Value t56339 = K_29916; ({ const Value t56340[] = {G.BLACK17_3109, Value(0.5)}; invoke(t56339, NM(268), SITE(35392), t56340, uint32_t(2)); }); })}; call(G.pen5_2532, undefined, t56338, uint32_t(5)); }); const Value t56341 = K_29916; needObject(t56341); Value c2_29928 = get(t56341, NM(167), SITE(35393)); Value time_29929 = get(t56341, NM(161), SITE(35394)); Value d_29930 = element(get(S37_29918, NM(253), SITE(35395)), i_29919); bool pump_29931 = (std::fabs(num(d_29930)) > 0.012); double h4_29932 = Jround((1013.0 * num(p_29925)));
(void)({ const double t56342 = 0.8; set(c2_29928, NM(189), Value(t56342), SITE(35396)); t56342; });
if (equal(k_29920, TX(2260))) {
{
bool on13_29933 = ((pump_29931 && (Jmod((num(time_29929) * 2.0), 1.0) < 0.7)) || !pump_29931); Value u_29934 = ({ const Value t56343[] = {q2_29917, i_29919}; call(G.role_3116, undefined, t56343, uint32_t(2)); }); Value t1_29935 = (truthy(get(q2_29917, NM(123), SITE(35397))) ? add(Value(h4_29932), TX(2196)) : TX(2262)); Value t2_29936 = (truthy(get(q2_29917, NM(123), SITE(35399))) ? (pump_29931 ? (less(d_29930, Value(0.0), 1) ? TX(2263) : TX(2264)) : (less(p_29925, Value(0.97), 1) ? TX(2265) : (less(p_29925, Value(0.06), 0) ? TX(2266) : TX(2267)))) : (less(element(get(S37_29918, NM(1631), SITE(35398)), i_29919), Value(0.3), 1) ? TX(2268) : TX(2267)));
(void)({ const Value t56344 = P16_29927; ({ const Value t56345[] = {Value(1.05), Value(1.75), Value(4.2), Value(2.8), ({ const Value t56346 = K_29916; ({ const Value t56347[] = {listed({Value(10.0), Value(14.0), Value(16.0)}), Value(0.95)}; invoke(t56346, NM(268), SITE(35400), t56347, uint32_t(2)); }); }), Value(true)}; invoke(t56344, NM(84), SITE(35401), t56345, uint32_t(6)); }); });
if (on13_29933) {
(void)({ const Value t56348 = P16_29927; ({ const Value t56349[] = {t2_29936, Value(3.15), Value(2.1), Value(0.56), ({ const Value t56350 = K_29916; ({ const Value t56351[] = {T5_29926}; invoke(t56350, NM(268), SITE(35402), t56351, uint32_t(1)); }); })}; invoke(t56348, NM(39), SITE(35403), t56349, uint32_t(5)); }); });
}
(void)({ const Value t56352 = P16_29927; ({ const Value t56353[] = {t1_29935, Value(3.15), Value(3.45), Value(0.86), ({ const Value t56354 = K_29916; ({ const Value t56355[] = {({ const Value t56356 = K_29916; ({ const Value t56357[] = {T5_29926, G.WHITE20_3108, Value(0.4)}; invoke(t56356, NM(269), SITE(35404), t56357, uint32_t(3)); }); })}; invoke(t56354, NM(268), SITE(35405), t56355, uint32_t(1)); }); })}; invoke(t56352, NM(39), SITE(35406), t56353, uint32_t(5)); }); });
double w_29937 = 3.7;
(void)({ const Value t56358 = P16_29927; ({ const Value t56359[] = {Value(1.3), Value(3.0), Value(w_29937), Value(0.18), ({ const Value t56360 = K_29916; ({ const Value t56361[] = {listed({Value(60.0), Value(64.0), Value(68.0)})}; invoke(t56360, NM(268), SITE(35407), t56361, uint32_t(1)); }); }), Value(false)}; invoke(t56358, NM(84), SITE(35408), t56359, uint32_t(6)); }); });
(void)({ const Value t56362 = P16_29927; ({ const Value t56363[] = {Value(1.3), Value(3.0), Value((w_29937 * num(({ const Value t56364[] = {p_29925}; call(G.clamp4_256, undefined, t56364, uint32_t(1)); })))), Value(0.18), ({ const Value t56365 = K_29916; ({ const Value t56366[] = {T5_29926}; invoke(t56365, NM(268), SITE(35409), t56366, uint32_t(1)); }); }), Value(false)}; invoke(t56362, NM(84), SITE(35410), t56363, uint32_t(6)); }); });
(void)({ u_29934; undefined; });
Value dark5_29939 = listed({Value(58.0), Value(66.0), Value(74.0)}); Value far7_29940 = (less(get(q2_29917, NM(123), SITE(35411)), Value(0.0), 0) ? ({ const Value t56367[] = {K_29916, q2_29917}; call(G.nextAir_3130, undefined, t56367, uint32_t(2)); }) : TX(2));
if (truthy(({ const bool t56369 = less(({ const Value t56368[] = {q2_29917, i_29919}; call(G.role_3116, undefined, t56368, uint32_t(2)); }), Value(2.0), 0); !t56369 ? Value(t56369) : get(q2_29917, NM(123), SITE(35412)); }))) {
(void)f3419((less(get(q2_29917, NM(123), SITE(35415)), Value(0.0), 1) ? ({ const Value t56370 = get(q2_29917, NM(65), SITE(35413)); invoke(t56370, NM(1603), SITE(35414), nullptr, uint32_t(0)); }) : ({ const Value t56371 = far7_29940; truthy(t56371) ? t56371 : TX(2269); })), 0.6, dark5_29939, P16_29927, K_29916);
} else {
(void)f3419((less(get(q2_29917, NM(123), SITE(35423)), Value(0.0), 0) ? (equal(u_29934, Value(3.0)) ? TX(2270) : TX(2269)) : (truthy(get(q2_29917, NM(123), SITE(35422))) ? add(TX(2271), ({ const Value t56372 = get(q2_29917, NM(65), SITE(35416)); invoke(t56372, NM(1603), SITE(35417), nullptr, uint32_t(0)); })) : (equal(({ Value t56378; t56378 = ({ const Value t56379 = get(q2_29917, NM(1623), SITE(35420)); if (t56379.none()) goto L56377; get(t56379, NM(57), SITE(35421)); }); L56377: t56378; }), TX(1885)) ? TX(2272) : add(TX(2273), ({ Value t56376 = made(SHAPE(531), {TX(2274), TX(2275), TX(2276)}); element(t56376, ({ Value t56374; t56374 = ({ const Value t56375 = get(q2_29917, NM(1623), SITE(35418)); if (t56375.none()) goto L56373; get(t56375, NM(57), SITE(35419)); }); L56373: t56374; })); }))))), 0.54, dark5_29939, P16_29927, K_29916);
}
}
} else {
if (equal(k_29920, TX(2277))) {
{
double a2_29944 = (M_PI * (1.25 - (1.5 * num(({ const Value t56380[] = {Value((num(p_29925) * 1.013))}; call(G.clamp4_256, undefined, t56380, uint32_t(1)); }))))); double sh3_29945 = (pump_29931 ? (0.012 * std::sin((num(time_29929) * 31.0))) : 0.0);
(void)({ const Value t56381 = P16_29927; ({ const Value t56382[] = {listed({listed({listed({Value(((-1.6) - (0.25 * std::cos(a2_29944)))), Value((3.2 - (0.25 * std::sin(a2_29944))))}), listed({Value(((-1.6) + (1.18 * std::cos((a2_29944 + sh3_29945))))), Value((3.2 + (1.18 * std::sin((a2_29944 + sh3_29945)))))})})}), ({ const Value t56383 = K_29916; ({ const Value t56384[] = {listed({Value(206.0), Value(52.0), Value(40.0)})}; invoke(t56383, NM(268), SITE(35424), t56384, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * m3_29924)))}; invoke(t56381, NM(281), SITE(35425), t56382, uint32_t(3)); }); });
(void)({ const Value t56385 = P16_29927; ({ const Value t56386[] = {Value((-1.6)), Value(3.2), Value(0.11), ({ const Value t56387 = K_29916; ({ const Value t56388[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t56387, NM(268), SITE(35426), t56388, uint32_t(1)); }); }), Value(false)}; invoke(t56385, NM(267), SITE(35427), t56386, uint32_t(5)); }); });
for (Walk t56389(listed({listed({Value(0.0), Value(less(p_29925, Value(0.1), 0)), G.RED15_3110}), listed({Value(1.0), Value(pump_29931), G.AMBER_2985}), listed({Value(2.0), Value(less(p_29925, Value(0.95), 1)), G.GREEN5_3111})})); t56389.next();) { const Value t56390 = listOf(t56389.now()); Value e_29946 = element(t56390, 0.0); Value on13_29947 = element(t56390, 1.0); Value q__29948 = element(t56390, 2.0);
{
(void)({ const Value t56391 = P16_29927; ({ const Value t56392[] = {add(Value(2.2), e_29946), Value(3.9), Value(0.22), ({ const Value t56393 = K_29916; ({ const Value t56394[] = {q__29948, Value((truthy(on13_29947) ? 1.0 : 0.22))}; invoke(t56393, NM(268), SITE(35428), t56394, uint32_t(2)); }); }), Value(false)}; invoke(t56391, NM(267), SITE(35429), t56392, uint32_t(5)); }); });
if (truthy(on13_29947)) {
(void)({ const Value t56395[] = {K_29916, ({ const Value t56396 = P16_29927; ({ const Value t56397[] = {add(Value(2.2), e_29946)}; invoke(t56396, NM(122), SITE(35430), t56397, uint32_t(1)); }); }), ({ const Value t56398 = P16_29927; ({ const Value t56399[] = {Value(3.9)}; invoke(t56398, NM(276), SITE(35431), t56399, uint32_t(1)); }); }), Value((1.1 * m3_29924)), q__29948, Value(0.5)}; call(G.glow3_2533, undefined, t56395, uint32_t(6)); });
}
}
}
}
} else {
if (equal(k_29920, TX(2278))) {
for (Walk t56400(listed({Value((-3.4)), Value(0.0), Value(3.4)})); t56400.next();) { Value e_29949 = t56400.now();
{
Value a2_29950 = add(Value((num(time_29929) * (pump_29931 ? 16.0 : 1.2))), e_29949);
(void)({ const Value t56401 = P16_29927; ({ const Value t56402[] = {listed({listed({listed({Value((num(e_29949) - (0.5 * std::cos(num(a2_29950))))), Value((2.5 - (0.5 * std::sin(num(a2_29950)))))}), listed({add(e_29949, Value((0.5 * std::cos(num(a2_29950))))), Value((2.5 + (0.5 * std::sin(num(a2_29950)))))})})}), ({ const Value t56403 = K_29916; ({ const Value t56404[] = {listed({Value(60.0), Value(66.0), Value(72.0)})}; invoke(t56403, NM(268), SITE(35432), t56404, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * m3_29924)))}; invoke(t56401, NM(281), SITE(35433), t56402, uint32_t(3)); }); });
}
}
} else {
if (equal(k_29920, TX(2279))) {
{
Value id_29951 = add(Value((num(({ const Value t56405[] = {q2_29917}; call(G.sum2_3128, undefined, t56405, uint32_t(1)); })) * 7.0)), i_29919); bool near13_29952 = (std::fabs((num(get(K_29916, NM(997), SITE(35434))) - num(X_29921))) < 16.0); Value L3_29953 = f3217(id_29951);
(void)({ const Value t56406 = c2_29928; invoke(t56406, NM(35), SITE(35435), nullptr, uint32_t(0)); });
(void)({ const Value t56407 = c2_29928; invoke(t56407, NM(186), SITE(35436), nullptr, uint32_t(0)); });
(void)({ const Value t56408 = c2_29928; ({ const Value t56409[] = {({ const Value t56410 = P16_29927; ({ const Value t56411[] = {Value((-4.2))}; invoke(t56410, NM(122), SITE(35437), t56411, uint32_t(1)); }); }), ({ const Value t56412 = P16_29927; ({ const Value t56413[] = {Value(4.3)}; invoke(t56412, NM(276), SITE(35438), t56413, uint32_t(1)); }); }), Value((8.4 * m3_29924)), Value((2.86 * m3_29924))}; invoke(t56408, NM(250), SITE(35439), t56409, uint32_t(4)); }); });
(void)({ const Value t56414 = c2_29928; invoke(t56414, NM(322), SITE(35440), nullptr, uint32_t(0)); });
(void)({ Value t56422 = ({ const Value t56415 = P16_29927; ({ const Value t56416[] = {Value((-0.7))}; invoke(t56415, NM(122), SITE(35441), t56416, uint32_t(1)); }); }); Value t56423 = ({ const Value t56417 = P16_29927; ({ const Value t56418[] = {Value(0.62)}; invoke(t56417, NM(276), SITE(35442), t56418, uint32_t(1)); }); }); f764(c2_29928, t56422, t56423, Value(m3_29924), ({ Obj* t56419 = object(9); copyInto(t56419, L3_29953); t56419->put(NM(87), Value(1.0)); t56419->put(NM(152), Value(1.0)); t56419->put(NM(151), (near13_29952 ? TX(1308) : TX(1015))); t56419->put(NM(58), (near13_29952 ? ({ 0.0; undefined; }) : TX(966))); t56419->put(NM(323), Value(function(w3420, "tint", 1, {K_29916}, 2))); t56419->put(NM(49), ({ const Value t56420 = K_29916; ({ const Value t56421[] = {listed({Value(40.0), Value(34.0), Value(30.0)}), Value(0.5)}; invoke(t56420, NM(268), SITE(35443), t56421, uint32_t(2)); }); })); t56419->put(NM(160), add(time_29929, id_29951)); t56419->put(NM(161), add(time_29929, id_29951)); Value{t56419}; })); });
(void)({ const Value t56424 = c2_29928; invoke(t56424, NM(40), SITE(35444), nullptr, uint32_t(0)); });
if (less(({ const Value t56425[] = {id_29951, Value(3.0)}; call(G.hash_260, undefined, t56425, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ Value t56430 = ({ const Value t56426 = P16_29927; ({ const Value t56427[] = {Value(2.9)}; invoke(t56426, NM(122), SITE(35445), t56427, uint32_t(1)); }); }); f3225(K_29916, t56430, (num(({ const Value t56428 = P16_29927; ({ const Value t56429[] = {Value(1.44)}; invoke(t56428, NM(276), SITE(35446), t56429, uint32_t(1)); }); })) - (0.8 * m3_29924)), m3_29924, id_29951); });
}
}
} else {
if ((equal(k_29920, TX(2280)) && pump_29931)) {
for (Walk t56431(listed({Value((-2.6)), Value(2.4)})); t56431.next();) { Value e_29955 = t56431.now();
(void)({ const Value t56432 = P16_29927; ({ const Value t56433[] = {Value((num(e_29955) - 1.7)), Value(4.24), Value(3.4), Value(0.1), ({ const Value t56434 = K_29916; ({ const Value t56435[] = {G.AMBER_2985, Value(((Jmod((num(time_29929) * 3.0), 1.0) < 0.5) ? 0.9 : 0.3))}; invoke(t56434, NM(268), SITE(35447), t56435, uint32_t(2)); }); }), Value(false)}; invoke(t56432, NM(84), SITE(35448), t56433, uint32_t(6)); }); });
}
}
}
}
}
}
return undefined;
}
// function 98997
Value w3598(const Call& c) { (void)c;   const Value a2_31310 = c.fn->held_()[0]; const double h4_31312 = num(c.fn->held_()[1]);  Value __31336 = c[0]; Value e_31337 = c[1]; Value l_31338 = c[2]; 
return listed({({ Value t59522 = add(a2_31310, Value(0.2)); add(t59522, Value((num(e_31337) * 0.7))); }), Value((h4_31312 - 1.08))});
}
// function 99380
Value w3646(const Call& c) { (void)c;     Value e_31629 = c[0]; 
return listed({listed({Value(((-1.1) + (num(e_31629) * 0.7))), Value(0.0)}), listed({Value(((-0.4) + (num(e_31629) * 0.7))), Value(1.6)})});
}
// H6 99709
Value f3678(Value X_31876, Value world_31869) { 
return ({ const Value t60865 = world_31869; ({ const Value t60866[] = {X_31876}; invoke(t60865, NM(42), SITE(37888), t60866, uint32_t(1)); }); });
}
// r 105277
Value f3878(Value e_33573, Value sd_33544, Box* i_33557, Box* j_33553, Value side7_33555) { Globals& G = *now_; 
return ({ const Value t64624[] = {sd_33544, add(Value(1730.0), e_33573), ({ double t64625 = (num(i_33557->v) * 64.0); add(Value(t64625), j_33553->v); }), side7_33555}; call(G.hash_260, undefined, t64624, uint32_t(4)); });
}
Value w3878(const Call& c) { (void)c; const Value sd_33544 = c.fn->held_()[0]; Box* i_33557 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* j_33553 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side7_33555 = c.fn->held_()[3]; return Value(f3878(c[0], sd_33544, i_33557, j_33553, side7_33555)); }
// function 105717
Value w3948(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_34005 = c.fn->held_()[0];  Value e_34030 = c[0]; 
return ({ const Value t65478[] = {sc_34005, get(e_34030, NM(1133), SITE(40458))}; call(G.G__3574, undefined, t65478, uint32_t(2)); });
}
// fr 106171
Value f4012(Value c2_34287, Value sc_34273) { 
return ({ const Value t65868 = sc_34273; ({ const Value t65869[] = {c2_34287}; invoke(t65868, NM(315), SITE(40845), t65869, uint32_t(1)); }); });
}
// glow4 107292
double f4093(double o_34930, double h4_34931, Value s2_34932, Value t_34806, Value rowsOf2_34837) { Globals& G = *now_; 
double ds_34933 = std::fabs(({ double t67180 = ({ double t67179 = ({ double t67178 = ({ double t67177 = (num(s2_34932) - num(get(t_34806, NM(78), SITE(41492)))); Jmod(t67177, G.LAMPS2_382); }); (t67178 + (G.LAMPS2_382 * 1.5)); }); Jmod(t67179, G.LAMPS2_382); }); (t67180 - (G.LAMPS2_382 / 2.0)); }));
double g_34934 = 0.0;
for (Walk t67181(rowsOf2_34837); t67181.next();) { Value r_34935 = t67181.now();
(void)(g_34934 = ({ double t67182 = g_34934; (t67182 + (1.0 / (1.0 + (((Jpow((o_34930 - num(r_34935)), 2.0) + Jpow((h4_34931 - 5.2), 2.0)) + (ds_34933 * ds_34933)) / 3.2)))); }));
}
return g_34934;
}
// function 109787
Value w4144(const Call& c) { (void)c;   const Value q2_35363 = c.fn->held_()[0]; const Value L3_35361 = c.fn->held_()[1]; const Value out10_35360 = c.fn->held_()[2];  Value i_35394 = c[0]; Value X_35395 = c[1]; Value h4_35396 = c[2]; 
if (({ Value t67658 = ({ const Value t67657[] = {Value(0.0)}; call(h4_35396, undefined, t67657, uint32_t(1)); }); less(t67658, Value((equal(q2_35363, TX(40)) ? 0.75 : 0.2)), 0); })) {
{
Value o_35397 = ({ Value t67660 = add(L3_35361, Value(1.0)); add(t67660, Value((7.0 * num(({ const Value t67659[] = {Value(1.0)}; call(h4_35396, undefined, t67659, uint32_t(1)); }))))); }); Value l_35398 = Value(array());
{ double k_35399 = 0.0;
for (; (k_35399 < 4.0); (k_35399 = (k_35399 + 1.0))) {
(void)({ const Value t67662 = l_35398; ({ const Value t67663[] = {listed({add(X_35395, Value(({ double t67665 = k_35399; (t67665 * (1.0 + (2.0 * num(({ const Value t67664[] = {Value(2.0)}; call(h4_35396, undefined, t67664, uint32_t(1)); }))))); }))), add(o_35397, Value(((num(({ const Value t67666[] = {Value(3.0), Value(k_35399)}; call(h4_35396, undefined, t67666, uint32_t(2)); })) - 0.5) * 1.6)))})}; invoke(t67662, NM(2), SITE(41711), t67663, uint32_t(1)); }); });
} }
(void)({ const Value t67667 = out10_35360; ({ const Value t67668[] = {made(SHAPE(617), {l_35398, Value(0.06), listed({Value(0.56), Value(0.56), Value(0.57)})})}; invoke(t67667, NM(2), SITE(41712), t67668, uint32_t(1)); }); });
}
}
if (({ Value t67670 = ({ const Value t67669[] = {Value(4.0)}; call(h4_35396, undefined, t67669, uint32_t(1)); }); less(t67670, Value((equal(q2_35363, TX(40)) ? 0.22 : 0.3)), 0); })) {
{
Value o_35400 = ({ Value t67672 = add(L3_35361, Value(0.4)); add(t67672, Value((6.4 * num(({ const Value t67671[] = {Value(5.0)}; call(h4_35396, undefined, t67671, uint32_t(1)); }))))); }); double v_35401 = (less(({ const Value t67673[] = {Value(6.0)}; call(h4_35396, undefined, t67673, uint32_t(1)); }), Value(0.6), 0) ? 0.76 : 1.14);
double w_35402 = (1.2 + (1.8 * num(({ const Value t67674[] = {Value(7.0)}; call(h4_35396, undefined, t67674, uint32_t(1)); })))); double k_35403 = (2.0 + (5.0 * num(({ const Value t67675[] = {Value(8.0)}; call(h4_35396, undefined, t67675, uint32_t(1)); }))));
(void)({ const Value t67676 = out10_35360; ({ const Value t67677[] = {made(SHAPE(616), {listed({listed({X_35395, o_35400}), listed({add(X_35395, Value(k_35403)), o_35400}), listed({add(X_35395, Value(k_35403)), add(o_35400, Value(w_35402))}), listed({X_35395, add(o_35400, Value(w_35402))})}), listed({Value(v_35401), Value(v_35401), Value(v_35401)})})}; invoke(t67676, NM(2), SITE(41713), t67677, uint32_t(1)); }); });
}
}
return undefined;
}
// function 109802
Value w4146(const Call& c) { (void)c;   const Value out10_35360 = c.fn->held_()[0];  Value i_35407 = c[0]; Value X_35408 = c[1]; Value h4_35409 = c[2]; 
(void)({ const Value t67682 = out10_35360; ({ const Value t67683[] = {made(SHAPE(616), {listed({listed({X_35408, Value((-2.7))}), listed({add(X_35408, Value(0.6)), Value((-2.7))}), listed({add(X_35408, Value(0.6)), Value((-2.35))}), listed({X_35408, Value((-2.35))})}), listed({Value(0.5), Value(0.5), Value(0.52)})})}; invoke(t67682, NM(2), SITE(41715), t67683, uint32_t(1)); }); });
return undefined;
}
// r 110318
Value f4220(double q2_35926, Value e_35927, Value sd_35905, double n3_35909) { Globals& G = *now_; if (missing(e_35927)) e_35927 = Value(0.0); 
return ({ const Value t68296[] = {sd_35905, Value((2030.0 + q2_35926)), Value(n3_35909), e_35927}; call(G.hash_260, undefined, t68296, uint32_t(4)); });
}
// ground3 110440
Value f4230(Value sc_36034, Value L3_36035, Value i_36036, Value at15_36037, Value out10_36038) { Globals& G = *now_; 
Value T5_36039 = ({ const Value t68396[] = {sc_36034, L3_36035, at15_36037, out10_36038}; call(G.tools_3764, undefined, t68396, uint32_t(4)); }); const Value t68397 = T5_36039; needObject(t68397); Value a2_36040 = get(t68397, NM(134), SITE(42027)); Value flat11_36041 = get(t68397, NM(577), SITE(42028)); Value box10_36042 = get(t68397, NM(84), SITE(42029)); Value S03_36043 = get(out10_36038, NM(78), SITE(42030)); Value S110_36044 = ({ Value t68398 = get(out10_36038, NM(78), SITE(42031)); add(t68398, get(out10_36038, NM(59), SITE(42032))); }); bool fuel2_36045 = equal(get(i_36036, NM(57), SITE(42033)), TX(41)); bool seen2_36048 = less(get(sc_36034, NM(363), SITE(42034)), Value(0.3), 0);
Value C6_36051 = get(({ const Value t68399 = sc_36034; ({ const Value t68400[] = {get(i_36036, NM(78), SITE(42035)), Value(36.0), ({ const Value t68401 = sc_36034; ({ const Value t68402[] = {get(i_36036, NM(78), SITE(42036)), Value(36.0)}; invoke(t68401, NM(332), SITE(42037), t68402, uint32_t(2)); }); }), Value(1.0)}; invoke(t68399, NM(1705), SITE(42038), t68400, uint32_t(4)); }); }), NM(167), SITE(42039));
Value was_36052 = null;
{ double s2_36069 = Jmax(num(S03_36043), ({ Value t68404 = get(i_36036, NM(78), SITE(42040)); (num(t68404) - num(get(G.STOP_832, NM(139), SITE(42041)))); })); double e_36070 = Jmin(num(S110_36044), num(({ Value t68405 = get(i_36036, NM(78), SITE(42042)); add(t68405, get(G.STOP_832, NM(139), SITE(42043))); })));
for (; (s2_36069 <= e_36070); (void)(s2_36069 = ((s2_36069 < e_36070) ? Jmin((s2_36069 + 5.0), e_36070) : (e_36070 + 1.0)))) {
{
Value v_36071 = f4234(s2_36069, i_36036, sc_36034, out10_36038); bool on13_36072 = (({ Value t68406 = element(v_36071, 1.0); (num(t68406) - num(element(v_36071, 0.0))); }) > 0.5);
if (truthy(({ const Value t68408 = was_36052; !truthy(t68408) ? t68408 : ({ const bool t68407 = on13_36072; t68407 ? Value(t68407) : get(was_36052, NM(81), SITE(42044)); }); }))) {
{
const Value t68409 = listOf(get(was_36052, NM(194), SITE(42045))); Value x02_36073 = element(t68409, 0.0); Value y02_36074 = element(t68409, 1.0); const Value t68410 = listOf(v_36071); Value x12_36075 = element(t68410, 0.0); Value y12_36076 = element(t68410, 1.0); Value g_36077 = ({ const Value t68411 = sc_36034; ({ const Value t68412[] = {listed({Value((num(element(C6_36051, 0.0)) * 0.95)), Value((num(element(C6_36051, 1.0)) * 0.95)), Value((num(element(C6_36051, 2.0)) * 0.95))})}; invoke(t68411, NM(315), SITE(42046), t68412, uint32_t(1)); }); }); double h4_36078 = 0.13;
(void)({ const Value t68413 = L3_36035; ({ const Value t68414[] = {({ const Value t68415[] = {get(was_36052, NM(78), SITE(42047)), x02_36073, Value(h4_36078)}; call(a2_36040, undefined, t68415, uint32_t(3)); }), ({ const Value t68416[] = {get(was_36052, NM(78), SITE(42048)), y02_36074, Value(h4_36078)}; call(a2_36040, undefined, t68416, uint32_t(3)); }), ({ const Value t68417[] = {Value(s2_36069), y12_36076, Value(h4_36078)}; call(a2_36040, undefined, t68417, uint32_t(3)); }), ({ const Value t68418[] = {Value(s2_36069), x12_36075, Value(h4_36078)}; call(a2_36040, undefined, t68418, uint32_t(3)); }), g_36077, Value(0.0), listed({Value((({ Value t68419 = get(was_36052, NM(78), SITE(42049)); (num(t68419) - num(get(i_36036, NM(78), SITE(42050)))); }) + 500.0)), add(Value(30.0), x02_36073)}), listed({Value((({ Value t68420 = get(was_36052, NM(78), SITE(42051)); (num(t68420) - num(get(i_36036, NM(78), SITE(42052)))); }) + 500.0)), add(Value(30.0), y02_36074)}), listed({Value((({ double t68421 = s2_36069; (t68421 - num(get(i_36036, NM(78), SITE(42053)))); }) + 500.0)), add(Value(30.0), y12_36076)}), listed({Value((({ double t68422 = s2_36069; (t68422 - num(get(i_36036, NM(78), SITE(42054)))); }) + 500.0)), add(Value(30.0), x12_36075)})}; invoke(t68413, NM(1665), SITE(42055), t68414, uint32_t(10)); }); });
for (Walk t68423(listed({listed({x02_36073, x12_36075, Value(1.0)}), listed({y02_36074, y12_36076, Value((-1.0))})})); t68423.next();) { const Value t68424 = listOf(t68423.now()); Value p_36079 = element(t68424, 0.0); Value q2_36080 = element(t68424, 1.0); Value e2_36081 = element(t68424, 2.0);
{
(void)({ const Value t68425 = L3_36035; ({ const Value t68426[] = {({ const Value t68427[] = {get(was_36052, NM(78), SITE(42056)), p_36079, Value(0.0)}; call(a2_36040, undefined, t68427, uint32_t(3)); }), ({ const Value t68428[] = {Value(s2_36069), q2_36080, Value(0.0)}; call(a2_36040, undefined, t68428, uint32_t(3)); }), ({ const Value t68429[] = {Value(s2_36069), q2_36080, Value((h4_36078 + 0.01))}; call(a2_36040, undefined, t68429, uint32_t(3)); }), ({ const Value t68430[] = {get(was_36052, NM(78), SITE(42057)), p_36079, Value((h4_36078 + 0.01))}; call(a2_36040, undefined, t68430, uint32_t(3)); }), listed({Value((num(element(G.KERB4_3750, 0.0)) * 0.8)), Value((num(element(G.KERB4_3750, 1.0)) * 0.8)), Value((num(element(G.KERB4_3750, 2.0)) * 0.8))}), Value(3.0)}; invoke(t68425, NM(1665), SITE(42058), t68426, uint32_t(6)); }); });
(void)({ const Value t68431 = L3_36035; ({ const Value t68432[] = {({ const Value t68433[] = {get(was_36052, NM(78), SITE(42059)), p_36079, Value((h4_36078 + 0.012))}; call(a2_36040, undefined, t68433, uint32_t(3)); }), ({ const Value t68434[] = {get(was_36052, NM(78), SITE(42060)), add(p_36079, Value((num(e2_36081) * 0.16))), Value((h4_36078 + 0.012))}; call(a2_36040, undefined, t68434, uint32_t(3)); }), ({ const Value t68435[] = {Value(s2_36069), add(q2_36080, Value((num(e2_36081) * 0.16))), Value((h4_36078 + 0.012))}; call(a2_36040, undefined, t68435, uint32_t(3)); }), ({ const Value t68436[] = {Value(s2_36069), q2_36080, Value((h4_36078 + 0.012))}; call(a2_36040, undefined, t68436, uint32_t(3)); }), G.KERB4_3750, Value(3.0)}; invoke(t68431, NM(1665), SITE(42061), t68432, uint32_t(6)); }); });
}
}
}
}
(void)(was_36052 = made(SHAPE(627), {Value(s2_36069), v_36071, Value(on13_36072)}));
}
} }
(void)({ double t68439 = (({ Value t68437 = get(i_36036, NM(78), SITE(42062)); (num(t68437) - num(get(G.STOP_832, NM(139), SITE(42063)))); }) - 28.0); Value t68440 = add(({ Value t68438 = get(i_36036, NM(78), SITE(42064)); add(t68438, get(G.STOP_832, NM(139), SITE(42065))); }), Value(28.0)); f4233(t68439, t68440, Value(function(w4235, "", 1, {i_36036, Value(fuel2_36045), sc_36034, out10_36038}, 2)), 0.08, undefined, seen2_36048, S03_36043, S110_36044, flat11_36041); });
if (seen2_36048) {
for (Walk t68441(listed({Value((-1.0)), Value(1.0)})); t68441.next();) { Value e_36085 = t68441.now();
{ double q2_36086 = 104.0;
for (; ({ double t68443 = q2_36086; less(Value(t68443), add(get(G.STOP_832, NM(139), SITE(42066)), Value(20.0)), 0); }); (void)(q2_36086 = (q2_36086 + 6.0))) {
{
Value s2_36087 = ({ Value t68444 = get(i_36036, NM(78), SITE(42067)); add(t68444, Value((num(e_36085) * q2_36086))); });
if (((f4232(s2_36087, S03_36043, S110_36044) && ({ double t68447 = (({ Value t68446 = ({ const Value t68445[] = {Value(q2_36086)}; call(G.slip_837, undefined, t68445, uint32_t(1)); }); (num(t68446) * num(get(G.YARD_1367, NM(571), SITE(42068)))); }) - 1.75); less(Value(t68447), add(f4231(s2_36087, sc_36034, out10_36038), Value(1.0)), 0); })) && ({ double t68451 = ({ Value t68450 = ({ const Value t68448[] = {i_36036, s2_36087}; call(G.tar4_3760, undefined, t68448, uint32_t(2)); }); Jmin(num(t68450), num(({ const Value t68449[] = {i_36036, add(s2_36087, Value(3.0))}; call(G.tar4_3760, undefined, t68449, uint32_t(2)); }))); }); less(Value(t68451), add(f4231(s2_36087, sc_36034, out10_36038), Value(0.25)), 1); }))) {
(void)({ const Value t68452[] = {s2_36087, add(s2_36087, Value(3.0)), Value((num(f4231(s2_36087, sc_36034, out10_36038)) - 0.1)), add(f4231(s2_36087, sc_36034, out10_36038), Value(0.22)), G.WHITE28_3749}; call(flat11_36041, undefined, t68452, uint32_t(5)); });
}
}
} }
}
}
if (seen2_36048) {
for (Walk t68453((fuel2_36045 ? listed({Value(15.6), Value(8.6)}) : listed({Value(12.6)}))); t68453.next();) { Value o_36088 = t68453.now();
{ double q2_36089 = (-58.0);
for (; (q2_36089 < 58.0); (void)(q2_36089 = (q2_36089 + 4.5))) {
{
Value s2_36090 = ({ Value t68455 = get(i_36036, NM(78), SITE(42069)); add(t68455, Value(q2_36089)); });
if (f4232(s2_36090, S03_36043, S110_36044)) {
(void)({ const Value t68456[] = {s2_36090, add(s2_36090, Value(2.4)), Value((num(({ const Value t68457[] = {Value(q2_36089), o_36088}; call(G.lat_1372, undefined, t68457, uint32_t(2)); })) - 0.06)), add(({ const Value t68458[] = {Value(q2_36089), o_36088}; call(G.lat_1372, undefined, t68458, uint32_t(2)); }), Value(0.06)), G.WHITE28_3749, Value(0.03), Value(3.0), Value((num(({ const Value t68459[] = {Value((q2_36089 + 2.4)), o_36088}; call(G.lat_1372, undefined, t68459, uint32_t(2)); })) - 0.06)), add(({ const Value t68460[] = {Value((q2_36089 + 2.4)), o_36088}; call(G.lat_1372, undefined, t68460, uint32_t(2)); }), Value(0.06))}; call(flat11_36041, undefined, t68456, uint32_t(9)); });
}
}
} }
}
}
if (seen2_36048) {
for (Walk t68461((fuel2_36045 ? listed({Value(17.1), Value(7.4)}) : listed({Value(14.1)}))); t68461.next();) { Value o_36091 = t68461.now();
for (Walk t68462(listed({Value((-96.0)), Value((-34.0)), Value(24.0), Value(70.0)})); t68462.next();) { Value q2_36092 = t68462.now();
{
Value s2_36093 = add(get(i_36036, NM(78), SITE(42070)), q2_36092); Value z_36094 = ({ const Value t68463[] = {q2_36092, o_36091}; call(G.lat_1372, undefined, t68463, uint32_t(2)); });
if (!f4232(s2_36093, S03_36043, S110_36044)) {
continue;
}
(void)({ const Value t68464[] = {Value((num(s2_36093) - 1.9)), add(s2_36093, Value(0.4)), Value((num(z_36094) - 0.1)), add(z_36094, Value(0.1)), G.WHITE28_3749}; call(flat11_36041, undefined, t68464, uint32_t(5)); });
(void)({ const Value t68465 = L3_36035; ({ const Value t68466[] = {({ const Value t68467[] = {add(s2_36093, Value(0.4)), Value((num(z_36094) - 0.48)), Value(0.03)}; call(a2_36040, undefined, t68467, uint32_t(3)); }), ({ const Value t68468[] = {add(s2_36093, Value(0.4)), add(z_36094, Value(0.48)), Value(0.03)}; call(a2_36040, undefined, t68468, uint32_t(3)); }), ({ const Value t68469[] = {add(s2_36093, Value(2.0)), ({ const Value t68470[] = {add(q2_36092, Value(2.0)), o_36091}; call(G.lat_1372, undefined, t68470, uint32_t(2)); }), Value(0.03)}; call(a2_36040, undefined, t68469, uint32_t(3)); }), ({ const Value t68471[] = {add(s2_36093, Value(2.0)), ({ const Value t68472[] = {add(q2_36092, Value(2.0)), o_36091}; call(G.lat_1372, undefined, t68472, uint32_t(2)); }), Value(0.03)}; call(a2_36040, undefined, t68471, uint32_t(3)); }), G.WHITE28_3749, Value(3.0)}; invoke(t68465, NM(1665), SITE(42071), t68466, uint32_t(6)); }); });
}
}
}
}
if (fuel2_36045) {
{
if (seen2_36048) {
{
for (Walk t68473(G.BAYS_3756); t68473.next();) { const Value t68474 = listOf(t68473.now()); Value b0_36095 = element(t68474, 0.0); Value b1_36096 = element(t68474, 1.0);
{ Value q2_36097 = b0_36095;
for (; ({ Value t68477 = q2_36097; less(t68477, add(b1_36096, Value(0.1)), 2); }); (void)(q2_36097 = ({ Value t68475 = q2_36097; add(t68475, Value(G.BAY3_3753)); }))) {
if (f4232(({ Value t68478 = get(i_36036, NM(78), SITE(42072)); add(t68478, q2_36097); }), S03_36043, S110_36044)) {
{
Value s2_36098 = ({ Value t68479 = get(i_36036, NM(78), SITE(42073)); add(t68479, q2_36097); }); double e_36099 = ({ double t68482 = (num(({ const Value t68480[] = {i_36036, Value((num(s2_36098) - 0.1))}; call(G.tar4_3760, undefined, t68480, uint32_t(2)); })) - 0.12); Jmin(Jmin(24.0, t68482), (num(({ const Value t68481[] = {i_36036, add(s2_36098, Value(0.1))}; call(G.tar4_3760, undefined, t68481, uint32_t(2)); })) - 0.12)); });
if ((e_36099 > 20.0)) {
(void)({ const Value t68483[] = {Value((num(s2_36098) - 0.05)), add(s2_36098, Value(0.05)), Value(19.1), Value(e_36099), G.WHITE28_3749}; call(flat11_36041, undefined, t68483, uint32_t(5)); });
}
}
}
} }
}
}
}
{ double q2_36100 = (-70.0);
for (; (q2_36100 < 70.0); (void)(q2_36100 = (q2_36100 + 5.0))) {
if (f4232(({ Value t68485 = get(i_36036, NM(78), SITE(42074)); add(t68485, Value(q2_36100)); }), S03_36043, S110_36044)) {
{
Value t_36101 = listed({({ const Value t68486[] = {i_36036, ({ Value t68487 = get(i_36036, NM(78), SITE(42075)); add(t68487, Value(q2_36100)); })}; call(G.tar4_3760, undefined, t68486, uint32_t(2)); }), ({ const Value t68488[] = {i_36036, add(({ Value t68489 = get(i_36036, NM(78), SITE(42076)); add(t68489, Value(q2_36100)); }), Value(5.0))}; call(G.tar4_3760, undefined, t68488, uint32_t(2)); })});
if (less(({ const Value t68490 = global(NM(14), SITE(42077)); ({ Arr* t68491 = array(1); spread(t68491, t_36101); const Value t68491r = invoke(t68490, NM(257), SITE(42078), t68491->a, uint32_t(t68491->n)); keep(t68491); t68491r; }); }), Value(23.6), 0)) {
continue;
}
(void)({ const Value t68492[] = {({ Value t68493 = get(i_36036, NM(78), SITE(42079)); add(t68493, Value(q2_36100)); }), add(({ Value t68494 = get(i_36036, NM(78), SITE(42080)); add(t68494, Value(q2_36100)); }), Value(5.0)), element(t_36101, 0.0), add(element(t_36101, 0.0), Value(1.9)), G.WALK2_3751, Value(0.14), Value(5.0), element(t_36101, 1.0), add(element(t_36101, 1.0), Value(1.9))}; call(flat11_36041, undefined, t68492, uint32_t(9)); });
(void)({ const Value t68495 = L3_36035; ({ const Value t68496[] = {({ const Value t68497[] = {({ Value t68498 = get(i_36036, NM(78), SITE(42081)); add(t68498, Value(q2_36100)); }), element(t_36101, 0.0), Value(0.0)}; call(a2_36040, undefined, t68497, uint32_t(3)); }), ({ const Value t68499[] = {add(({ Value t68500 = get(i_36036, NM(78), SITE(42082)); add(t68500, Value(q2_36100)); }), Value(5.0)), element(t_36101, 1.0), Value(0.0)}; call(a2_36040, undefined, t68499, uint32_t(3)); }), ({ const Value t68501[] = {add(({ Value t68502 = get(i_36036, NM(78), SITE(42083)); add(t68502, Value(q2_36100)); }), Value(5.0)), element(t_36101, 1.0), Value(0.14)}; call(a2_36040, undefined, t68501, uint32_t(3)); }), ({ const Value t68503[] = {({ Value t68504 = get(i_36036, NM(78), SITE(42084)); add(t68504, Value(q2_36100)); }), element(t_36101, 0.0), Value(0.14)}; call(a2_36040, undefined, t68503, uint32_t(3)); }), G.KERB4_3750, Value(3.0)}; invoke(t68495, NM(1665), SITE(42085), t68496, uint32_t(6)); }); });
}
}
} }
}
}
for (Walk t68505((fuel2_36045 ? listed({Value((-88.0)), Value((-58.0)), Value((-28.0)), Value(28.0), Value(58.0), Value(88.0)}) : listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)}))); t68505.next();) { Value q2_36102 = t68505.now();
{
Value s2_36103 = add(get(i_36036, NM(78), SITE(42086)), q2_36102); Value o_36104 = ({ Value t68508 = ({ const Value t68506[] = {i_36036, s2_36103}; call(G.tar4_3760, undefined, t68506, uint32_t(2)); }); add(t68508, Value(((fuel2_36045 && less(({ const Value t68507[] = {q2_36102}; call(G.abs9_3754, undefined, t68507, uint32_t(1)); }), Value(60.0), 0)) ? 1.2 : 0.8))); });
if (!f4232(s2_36103, S03_36043, S110_36044)) {
continue;
}
Value p_36105 = ({ const Value t68509 = sc_36034; ({ const Value t68510[] = {s2_36103, out10_36038}; invoke(t68509, NM(200), SITE(42087), t68510, uint32_t(2)); }); });
(void)({ const Value t68511 = sc_36034; ({ const Value t68512[] = {L3_36035, p_36105, at15_36037, o_36104, Value(0.16), Value(7.7), Value(0.16), G.POLE3_3752, Value((-0.1))}; invoke(t68511, NM(1034), SITE(42088), t68512, uint32_t(9)); }); });
(void)({ const Value t68513 = sc_36034; ({ const Value t68514[] = {L3_36035, p_36105, at15_36037, Value((num(o_36104) - 0.9)), Value(1.9), Value(0.1), Value(0.12), G.POLE3_3752, Value(7.5)}; invoke(t68513, NM(1034), SITE(42089), t68514, uint32_t(9)); }); });
(void)({ const Value t68515 = sc_36034; ({ const Value t68516[] = {L3_36035, p_36105, at15_36037, Value((num(o_36104) - 1.7)), Value(0.8), Value(0.12), Value(0.3), listed({Value(190.0), Value(194.0), Value(194.0)}), Value(7.4)}; invoke(t68515, NM(1034), SITE(42090), t68516, uint32_t(9)); }); });
(void)({ const Value t68517 = get(out10_36038, NM(293), SITE(42091)); ({ const Value t68518[] = {made(SHAPE(607), {({ const Value t68519[] = {s2_36103, Value((num(o_36104) - 1.7)), Value(7.36)}; call(a2_36040, undefined, t68519, uint32_t(3)); }), Value(3.2), listed({Value(1.0), Value(0.92), Value(0.78)}), Value(0.7), add(Value(40.0), ({ const Value t68520[] = {q2_36102}; call(G.abs9_3754, undefined, t68520, uint32_t(1)); })), ({ const Value t68521[] = {s2_36103, Value((num(o_36104) - 3.0)), Value(0.05)}; call(a2_36040, undefined, t68521, uint32_t(3)); })})}; invoke(t68517, NM(2), SITE(42092), t68518, uint32_t(1)); }); });
}
}
return undefined;
}
// near13 110441
Value f4231(Value s2_36053, Value sc_36034, Value out10_36038) { 
Value p_36054 = ({ const Value t68522 = sc_36034; ({ const Value t68523[] = {s2_36053, out10_36038}; invoke(t68522, NM(200), SITE(42093), t68523, uint32_t(2)); }); });
return get(p_36054, NM(1716), SITE(42094));
}
// canopy3 110528
Value f4237(Value s2_36127, Value o_36128, Value g_36129, Value R5_36116, Value W9_36117, Value box10_36114, double IN3_36122, Value L3_36107, Value a2_36111, Value roof5_36120, Value sc_36108, Value flat11_36113, Value top3_36121) { Globals& G = *now_; 
Value y_36130 = add(g_36129, Value(2.4)); Value pole2_36131 = (truthy(get(R5_36116, NM(1043), SITE(42134))) ? listed({Value(170.0), Value(176.0), Value(178.0)}) : f4239(W9_36117, 0.8));
for (Walk t68621(listed({Value((-1.5)), Value(1.5)})); t68621.next();) { Value x2_36139 = t68621.now();
for (Walk t68622(listed({Value((-1.02)), Value(1.02)})); t68622.next();) { Value z2_36140 = t68622.now();
(void)({ const Value t68623[] = {Value((num(add(s2_36127, x2_36139)) - 0.05)), add(add(s2_36127, x2_36139), Value(0.05)), Value((num(add(o_36128, z2_36140)) - 0.05)), add(add(o_36128, z2_36140), Value(0.05)), Value((num(g_36129) - IN3_36122)), y_36130, pole2_36131}; call(box10_36114, undefined, t68623, uint32_t(7)); });
}
}
if (truthy(get(R5_36116, NM(1043), SITE(42135)))) {
{
double N8_36141 = 6.0; Value c2_36143 = listed({Value(146.0), Value(144.0), Value(138.0)});
{ double e2_36145 = 0.0;
for (; (e2_36145 < N8_36141); (e2_36145 = (e2_36145 + 1.0))) {
{
double u_36146 = (((e2_36145 / N8_36141) * 2.0) - 1.0); double v_36147 = ((((e2_36145 + 1.0) / N8_36141) * 2.0) - 1.0); Value s0_36148 = add(s2_36127, Value((u_36146 * 1.95))); Value s1_36149 = add(s2_36127, Value((v_36147 * 1.95))); Value q0_36150 = f4238(u_36146, g_36129); Value q1_36151 = f4238(v_36147, g_36129); double k_36152 = (0.9 + (0.1 * double(i32(e2_36145) & i32(1.0))));
(void)({ const Value t68625 = L3_36107; ({ const Value t68626[] = {({ const Value t68627[] = {s0_36148, Value((num(o_36128) - 1.25)), add(q0_36150, Value(0.36))}; call(a2_36111, undefined, t68627, uint32_t(3)); }), ({ const Value t68628[] = {s0_36148, add(o_36128, Value(1.25)), add(q0_36150, Value(0.36))}; call(a2_36111, undefined, t68628, uint32_t(3)); }), ({ const Value t68629[] = {s1_36149, add(o_36128, Value(1.25)), add(q1_36151, Value(0.36))}; call(a2_36111, undefined, t68629, uint32_t(3)); }), ({ const Value t68630[] = {s1_36149, Value((num(o_36128) - 1.25)), add(q1_36151, Value(0.36))}; call(a2_36111, undefined, t68630, uint32_t(3)); }), f4239(c2_36143, (k_36152 * 1.08)), Value(3.0)}; invoke(t68625, NM(1665), SITE(42136), t68626, uint32_t(6)); }); });
(void)({ const Value t68631 = L3_36107; ({ const Value t68632[] = {({ const Value t68633[] = {s1_36149, Value((num(o_36128) - 1.25)), q1_36151}; call(a2_36111, undefined, t68633, uint32_t(3)); }), ({ const Value t68634[] = {s1_36149, add(o_36128, Value(1.25)), q1_36151}; call(a2_36111, undefined, t68634, uint32_t(3)); }), ({ const Value t68635[] = {s0_36148, add(o_36128, Value(1.25)), q0_36150}; call(a2_36111, undefined, t68635, uint32_t(3)); }), ({ const Value t68636[] = {s0_36148, Value((num(o_36128) - 1.25)), q0_36150}; call(a2_36111, undefined, t68636, uint32_t(3)); }), f4239(c2_36143, 0.9), Value(G.CEIL_3591)}; invoke(t68631, NM(1665), SITE(42137), t68632, uint32_t(6)); }); });
for (Walk t68637(listed({Value((-1.25)), Value(1.25)})); t68637.next();) { Value z2_36153 = t68637.now();
(void)({ const Value t68638 = L3_36107; ({ const Value t68639[] = {({ const Value t68640[] = {s1_36149, add(o_36128, z2_36153), q1_36151}; call(a2_36111, undefined, t68640, uint32_t(3)); }), ({ const Value t68641[] = {s0_36148, add(o_36128, z2_36153), q0_36150}; call(a2_36111, undefined, t68641, uint32_t(3)); }), ({ const Value t68642[] = {s0_36148, add(o_36128, z2_36153), add(q0_36150, Value(0.36))}; call(a2_36111, undefined, t68642, uint32_t(3)); }), ({ const Value t68643[] = {s1_36149, add(o_36128, z2_36153), add(q1_36151, Value(0.36))}; call(a2_36111, undefined, t68643, uint32_t(3)); }), f4239(c2_36143, (k_36152 * 0.86)), Value(3.0)}; invoke(t68638, NM(1665), SITE(42138), t68639, uint32_t(6)); }); });
}
}
} }
for (Walk t68644(listed({Value((-1.95)), Value(1.95)})); t68644.next();) { Value x2_36154 = t68644.now();
(void)({ const Value t68645 = L3_36107; ({ const Value t68646[] = {({ const Value t68647[] = {add(s2_36127, x2_36154), Value((num(o_36128) - 1.25)), f4238(1.0, g_36129)}; call(a2_36111, undefined, t68647, uint32_t(3)); }), ({ const Value t68648[] = {add(s2_36127, x2_36154), add(o_36128, Value(1.25)), f4238(1.0, g_36129)}; call(a2_36111, undefined, t68648, uint32_t(3)); }), ({ const Value t68649[] = {add(s2_36127, x2_36154), add(o_36128, Value(1.25)), add(f4238(1.0, g_36129), Value(0.36))}; call(a2_36111, undefined, t68649, uint32_t(3)); }), ({ const Value t68650[] = {add(s2_36127, x2_36154), Value((num(o_36128) - 1.25)), add(f4238(1.0, g_36129), Value(0.36))}; call(a2_36111, undefined, t68650, uint32_t(3)); }), f4239(c2_36143, 0.8), Value(3.0)}; invoke(t68645, NM(1665), SITE(42139), t68646, uint32_t(6)); }); });
}
return undefined;
}
}
if (equal(get(R5_36116, NM(346), SITE(42140)), TX(212))) {
{
(void)({ const Value t68651[] = {Value((num(s2_36127) - 2.15)), add(s2_36127, Value(2.15)), Value((num(o_36128) - 1.3)), add(o_36128, Value(1.3)), y_36130, add(y_36130, Value(0.2)), roof5_36120}; call(box10_36114, undefined, t68651, uint32_t(7)); });
if (less(get(sc_36108, NM(363), SITE(42141)), Value(0.2), 1)) {
(void)({ const Value t68652[] = {Value((num(s2_36127) - 2.15)), add(s2_36127, Value(2.15)), Value((num(o_36128) - 1.3)), add(o_36128, Value(1.3)), top3_36121, add(y_36130, Value(0.22))}; call(flat11_36113, undefined, t68652, uint32_t(6)); });
}
return undefined;
}
}
double x_36132 = 2.3; double z_36133 = 1.4; double th2_36134 = (equal(get(R5_36116, NM(346), SITE(42142)), TX(1006)) ? 0.16 : 0.08); double h4_36135 = (equal(get(R5_36116, NM(346), SITE(42143)), TX(1006)) ? 1.05 : 0.72); double r_36136 = (equal(get(R5_36116, NM(346), SITE(42144)), TX(1006)) ? 0.7 : 1.6); Value e_36137 = add(y_36130, Value(th2_36134)); Value t_36138 = add(e_36137, Value(h4_36135));
(void)({ const Value t68653[] = {Value((num(s2_36127) - x_36132)), add(s2_36127, Value(x_36132)), Value((num(o_36128) - z_36133)), add(o_36128, Value(z_36133)), y_36130, e_36137, f4239(roof5_36120, 0.62)}; call(box10_36114, undefined, t68653, uint32_t(7)); });
(void)({ const Value t68654 = L3_36107; ({ const Value t68655[] = {({ const Value t68656[] = {add(s2_36127, Value(x_36132)), Value((num(o_36128) - z_36133)), e_36137}; call(a2_36111, undefined, t68656, uint32_t(3)); }), ({ const Value t68657[] = {Value((num(s2_36127) - x_36132)), Value((num(o_36128) - z_36133)), e_36137}; call(a2_36111, undefined, t68657, uint32_t(3)); }), ({ const Value t68658[] = {Value((num(s2_36127) - r_36136)), o_36128, t_36138}; call(a2_36111, undefined, t68658, uint32_t(3)); }), ({ const Value t68659[] = {add(s2_36127, Value(r_36136)), o_36128, t_36138}; call(a2_36111, undefined, t68659, uint32_t(3)); }), top3_36121, Value(3.0)}; invoke(t68654, NM(1665), SITE(42145), t68655, uint32_t(6)); }); });
(void)({ const Value t68660 = L3_36107; ({ const Value t68661[] = {({ const Value t68662[] = {Value((num(s2_36127) - x_36132)), add(o_36128, Value(z_36133)), e_36137}; call(a2_36111, undefined, t68662, uint32_t(3)); }), ({ const Value t68663[] = {add(s2_36127, Value(x_36132)), add(o_36128, Value(z_36133)), e_36137}; call(a2_36111, undefined, t68663, uint32_t(3)); }), ({ const Value t68664[] = {add(s2_36127, Value(r_36136)), o_36128, t_36138}; call(a2_36111, undefined, t68664, uint32_t(3)); }), ({ const Value t68665[] = {Value((num(s2_36127) - r_36136)), o_36128, t_36138}; call(a2_36111, undefined, t68665, uint32_t(3)); }), f4239(top3_36121, 0.82), Value(3.0)}; invoke(t68660, NM(1665), SITE(42146), t68661, uint32_t(6)); }); });
for (Walk t68666(listed({Value((-1.0)), Value(1.0)})); t68666.next();) { Value k_36155 = t68666.now();
(void)({ const Value t68667 = L3_36107; ({ const Value t68668[] = {({ const Value t68669[] = {add(s2_36127, Value((num(k_36155) * x_36132))), Value((num(o_36128) - z_36133)), e_36137}; call(a2_36111, undefined, t68669, uint32_t(3)); }), ({ const Value t68670[] = {add(s2_36127, Value((num(k_36155) * x_36132))), add(o_36128, Value(z_36133)), e_36137}; call(a2_36111, undefined, t68670, uint32_t(3)); }), ({ const Value t68671[] = {add(s2_36127, Value((num(k_36155) * r_36136))), o_36128, t_36138}; call(a2_36111, undefined, t68671, uint32_t(3)); }), ({ const Value t68672[] = {add(s2_36127, Value((num(k_36155) * r_36136))), o_36128, t_36138}; call(a2_36111, undefined, t68672, uint32_t(3)); }), f4239(top3_36121, 0.9), Value(3.0)}; invoke(t68667, NM(1665), SITE(42147), t68668, uint32_t(6)); }); });
}
if (equal(get(R5_36116, NM(346), SITE(42148)), TX(970))) {
(void)({ const Value t68673[] = {Value(((num(s2_36127) - r_36136) - 0.15)), add(add(s2_36127, Value(r_36136)), Value(0.15)), Value((num(o_36128) - 0.09)), add(o_36128, Value(0.09)), Value((num(t_36138) - 0.05)), add(t_36138, Value(0.1)), listed({Value(120.0), Value(56.0), Value(40.0)})}; call(box10_36114, undefined, t68673, uint32_t(7)); });
}
return undefined;
}
// x 110600
double f4244(double q2_36207) { 
return ((-16.0) + (q2_36207 * 2.35));
}
// function 112647
Value w4286(const Call& c) { (void)c;     Value s2_36478 = c[0]; 
return Value(((equal(get(s2_36478, NM(1779), SITE(43063)), TX(88)) || equal(get(s2_36478, NM(1779), SITE(43064)), TX(1880))) || equal(get(s2_36478, NM(1779), SITE(43065)), TX(2203))));
}
// function 113302
Value w4407(const Call& c) { (void)c;   const Value r_37110 = c.fn->held_()[0];  Value o_37112 = c[0]; 
return Value((({ Value t70488 = element(o_37112, 0.0); equal(t70488, element(r_37110, 0.0)); }) && ({ Value t70489 = element(o_37112, 1.0); equal(t70489, element(r_37110, 1.0)); })));
}
// clusters 113395
Value f4411(Value f3_37132) { 
Value g_37133 = ({ const Value t70516 = get(f3_37132, NM(210), SITE(43821)); ({ const Value t70517[] = {Value(function(w4412, "", 1, {}, 2))}; invoke(t70516, NM(53), SITE(43822), t70517, uint32_t(1)); }); });
(void)({ const Value t70518 = g_37133; ({ const Value t70519[] = {Value(function(w4413, "", 2, {}, 2))}; invoke(t70518, NM(21), SITE(43823), t70519, uint32_t(1)); }); });
{ double r_37138 = 0.0;
for (; (r_37138 < 4.0); (r_37138 = (r_37138 + 1.0))) {
for (Walk t70521(g_37133); t70521.next();) { Value s2_37139 = t70521.now();
for (Walk t70522(g_37133); t70522.next();) { Value q2_37140 = t70522.now();
if (((({ Value t70523 = get(s2_37139, NM(1795), SITE(43824)); !equal(t70523, get(q2_37140, NM(1795), SITE(43825))); }) && (({ double t70526 = ({ Value t70524 = get(s2_37139, NM(261), SITE(43826)); Jmin(num(t70524), num(get(q2_37140, NM(261), SITE(43827)))); }); (t70526 - ({ Value t70525 = get(s2_37139, NM(260), SITE(43828)); Jmax(num(t70525), num(get(q2_37140, NM(260), SITE(43829)))); })); }) > (-0.6))) && (({ double t70531 = ({ Value t70529 = ({ Value t70527 = get(s2_37139, NM(135), SITE(43830)); add(t70527, get(s2_37139, NM(1009), SITE(43831))); }); Jmin(num(t70529), num(({ Value t70528 = get(q2_37140, NM(135), SITE(43832)); add(t70528, get(q2_37140, NM(1009), SITE(43833))); }))); }); (t70531 - ({ Value t70530 = get(s2_37139, NM(135), SITE(43834)); Jmax(num(t70530), num(get(q2_37140, NM(135), SITE(43835)))); })); }) > (-0.9)))) {
{
double n3_37141 = ({ Value t70532 = get(s2_37139, NM(1795), SITE(43836)); Jmin(num(t70532), num(get(q2_37140, NM(1795), SITE(43837)))); });
(void)({ const double t70534 = ({ const double t70533 = n3_37141; set(q2_37140, NM(1795), Value(t70533), SITE(43838)); t70533; }); set(s2_37139, NM(1795), Value(t70534), SITE(43839)); t70534; });
}
}
}
}
} }

for (Walk t70535(get(f3_37132, NM(210), SITE(43840))); t70535.next();) { Value s2_37144 = t70535.now();
(void)({ const Value t70536 = f4414(s2_37144); set(s2_37144, NM(1795), t70536, SITE(43841)); t70536; });
}
return undefined;
}
// at15 113546
Value f4442(Value x_37325, Value b_37326, Value off3_37311, Value cols3_37316, Value sc_37307, Value mid5_37310, double sg_37312, Value out10_37309) { Globals& G = *now_; 
Value p_37327 = f4441(x_37325, cols3_37316, sc_37307, mid5_37310, sg_37312, out10_37309); Value o_37328 = ({ const Value t70760[] = {p_37327, add(off3_37311, b_37326)}; call(G.bow2_3494, undefined, t70760, uint32_t(2)); });
return listed({({ Value t70761 = get(p_37327, NM(7), SITE(44046)); add(t70761, Value((num(get(p_37327, NM(167), SITE(44047))) * num(o_37328)))); }), ({ Value t70762 = get(p_37327, NM(146), SITE(44048)); add(t70762, Value((num(get(p_37327, NM(153), SITE(44049))) * num(o_37328)))); })});
}
Value w4442(const Call& c) { (void)c; const Value off3_37311 = c.fn->held_()[0]; const Value cols3_37316 = c.fn->held_()[1]; const Value sc_37307 = c.fn->held_()[2]; const Value mid5_37310 = c.fn->held_()[3]; const double sg_37312 = num(c.fn->held_()[4]); const Value out10_37309 = c.fn->held_()[5]; return Value(f4442(c[0], c[1], off3_37311, cols3_37316, sc_37307, mid5_37310, sg_37312, out10_37309)); }
// P16 114296
Value f4483(Value l_37607, Value c2_37608, double e_37609, Value K_37603, Value X_37604, Value d_37605) { if (missing(e_37609)) e_37609 = 0.0; 
{ double i_37610 = 1.0;
for (; ({ double t71300 = (i_37610 + 1.0); less(Value(t71300), lengthOf(l_37607, SITE(44471)), 0); }); (void)(i_37610 = (i_37610 + 2.0))) {
{
Value q2_37611 = ({ const Value t71301 = element(l_37607, (i_37610 + 2.0)); truthy(t71301) ? t71301 : element(l_37607, (i_37610 + 1.0)); });
(void)({ const Value t71302 = K_37603; ({ const Value t71303[] = {({ const Value t71304 = listed({element(l_37607, 0.0), element(l_37607, i_37610), element(l_37607, (i_37610 + 1.0)), q2_37611}); ({ const Value t71305[] = {Value(function(w4484, "", 1, {X_37604, d_37605, Value(e_37609)}, 2))}; invoke(t71304, NM(16), SITE(44472), t71305, uint32_t(1)); }); }), c2_37608}; invoke(t71302, NM(804), SITE(44473), t71303, uint32_t(2)); }); });
}
} }
return undefined;
}
// P16 115232
Value f4579(Value o_38215, Value g_38216, Value w_38213) { 
return listed({({ Value t72560 = element(o_38215, 0.0); add(t72560, Value((num(element(w_38213, 0.0)) * num(g_38216)))); }), element(o_38215, 1.0), ({ Value t72561 = element(o_38215, 2.0); add(t72561, Value((num(element(w_38213, 2.0)) * num(g_38216)))); })});
}
// function 118759
Value w4700(const Call& c) { (void)c;     Value l2_38944 = c[0]; 
return ({ const Value t73509 = l2_38944; ({ const Value t73510[] = {Value(function(w4701, "", 1, {}, 2))}; invoke(t73509, NM(16), SITE(45778), t73510, uint32_t(1)); }); });
}
// function 118812
Value w4707(const Call& c) { (void)c;     Value v_39002 = c[0]; 
return v_39002;
}
// function 119268
Value w4793(const Call& c) { (void)c;   const double kS_39118 = num(c.fn->held_()[0]); const double S37_39110 = num(c.fn->held_()[1]); const double sideY_39119 = num(c.fn->held_()[2]); const double TT_39112 = num(c.fn->held_()[3]);  Value p_39465 = c[0]; 
return ({ Value t74840 = element(p_39465, 2.0); f4769(t74840, element(p_39465, 1.0), kS_39118, S37_39110, sideY_39119, TT_39112); });
}
// f3 119273
Value w4795(const Call& c) { (void)c;   const double kS_39118 = num(c.fn->held_()[0]); const double S37_39110 = num(c.fn->held_()[1]); const double sideY_39119 = num(c.fn->held_()[2]); const double TT_39112 = num(c.fn->held_()[3]);  Value p_39466 = c[0]; 
return ({ Value t74841 = element(p_39466, 2.0); f4769(t74841, element(p_39466, 1.0), kS_39118, S37_39110, sideY_39119, TT_39112); });
}
// function 119389
Value w4825(const Call& c) { (void)c;   const Value O2_39348 = c.fn->held_()[0]; Box* hem_39357 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value z_39568 = c[0]; 
return (less(z_39568, Value(1.0), 0) ? element(({ const Value t74963 = O2_39348; ({ const Value t74964[] = {Value(1.0)}; invoke(t74963, NM(54), SITE(46609), t74964, uint32_t(1)); }); }), 1.0) : (less(z_39568, add(element(hem_39357->v, 0.0), Value(26.0)), 0) ? element(({ const Value t74965 = O2_39348; ({ const Value t74966[] = {z_39568}; invoke(t74965, NM(54), SITE(46610), t74966, uint32_t(1)); }); }), 1.0) : null));
}
// b 119527
Value f4856(double e2_39788, double g2_39789, Value x02_39762, Value H6_39761, Value z0_39763, Value R5_39764) { 
const Value t75075 = listOf(f4854(e2_39788, g2_39789, R5_39764, x02_39762, H6_39761, z0_39763)); Value n4_39790 = element(t75075, 1.0);
return listed({listed({add(x02_39762, Value((num(element(n4_39790, 0.0)) * 19.0))), Value(({ double t75076 = (num(get(H6_39761, NM(8), SITE(46654))) - 29.0); (t75076 + (num(element(n4_39790, 1.0)) * 16.0)); })), Value(({ double t75077 = (num(z0_39763) - 2.0); (t75077 + (num(element(n4_39790, 2.0)) * 9.0)); }))}), n4_39790});
}
// rubber 139105
Value f5008(Value A3_40632, Value st4_40633, double from3_40634, Value wet7_40635) { Globals& G = *now_; 
Value R5_40636 = get(st4_40633, NM(1889), SITE(47386)); Value m3_40637 = ({ Value t76609; t76609 = ({ const Value t76610 = R5_40636; if (t76610.none()) goto L76608; get(t76610, NM(270), SITE(47387)); }); L76608: t76609; });
if (((!truthy(m3_40637) || !truthy(get(m3_40637, NM(1890), SITE(47388)))) || less(({ Value t76611 = get(m3_40637, NM(1314), SITE(47389)); add(t76611, get(R5_40636, NM(78), SITE(47390))); }), Value(from3_40634), 0))) {
return undefined;
}
Value P16_40638 = get(m3_40637, NM(797), SITE(47391)); Value T5_40639 = get(A3_40632, NM(1474), SITE(47392)); Value E2_40640 = get(A3_40632, NM(957), SITE(47393)); Value gl_40641 = get(A3_40632, NM(344), SITE(47394));
Value S37_40642 = get(A3_40632, NM(1198), SITE(47395));
if (((!truthy(S37_40642) || !equal(get(S37_40642, NM(270), SITE(47396)), m3_40637)) || ({ Value t76612 = get(S37_40642, NM(1891), SITE(47397)); !equal(t76612, get(get(A3_40632, NM(1733), SITE(47398)), NM(1891), SITE(47399))); }))) {
(void)(S37_40642 = ({ const Value t76621 = made(SHAPE(711), {m3_40637, get(get(A3_40632, NM(1733), SITE(47400)), NM(1891), SITE(47401)), ({ const Value t76613[] = {Value(({ double t76614 = G.NR_4484; (t76614 * G.C4_4493); }))}; construct(global(NM(456), SITE(47402)), t76613, uint32_t(1)); }), ({ const Value t76615[] = {Value(G.NR_4484)}; construct(global(NM(1328), SITE(47403)), t76615, uint32_t(1)); }), ({ const Value t76620 = ({ Value t76617; t76617 = ({ const Value t76618 = S37_40642; if (t76618.none()) goto L76616; get(t76618, NM(648), SITE(47404)); }); L76616: t76617; }); truthy(t76620) ? t76620 : ({ const Value t76619[] = {Value((G.MOST15_4494 * 84.0))}; construct(global(NM(544), SITE(47405)), t76619, uint32_t(1)); }); })}); set(A3_40632, NM(1198), t76621, SITE(47406)); t76621; }));
}
Value W9_40643 = get(S37_40642, NM(927), SITE(47407)); Value B13_40644 = get(S37_40642, NM(648), SITE(47408)); Value F7_40645 = ({ const Value t76622[] = {A3_40632, R5_40636}; call(G.feet2_4499, undefined, t76622, uint32_t(2)); }); double pair3_40646 = (truthy(get(R5_40636, NM(767), SITE(47409))) ? 1.0 : 2.0);
double n3_40647 = 0.0;
{ double i_40648 = 0.0;
for (; (({ double t76624 = i_40648; (t76624 < G.NR_4484); }) && ({ double t76625 = n3_40647; (t76625 < (num(lengthOf(B13_40644, SITE(47410))) - 84.0)); })); (i_40648 = (i_40648 + 1.0))) {
{
Value v_40649 = ({ Value t76626 = get(m3_40637, NM(565), SITE(47411)); element(t76626, i_40648); });
if (!truthy(v_40649)) {
continue;
}
double j_40650 = ({ double t76627 = i_40648; (t76627 * G.RP_4485); }); Value s0_40651 = ({ Value t76628 = element(P16_40638, j_40650); add(t76628, get(R5_40636, NM(78), SITE(47412))); }); Value s1_40652 = ({ Value t76629 = element(P16_40638, (j_40650 + 3.0)); add(t76629, get(R5_40636, NM(78), SITE(47413))); });
if ((((less(s0_40651, Value(from3_40634), 0) && less(s1_40652, Value(from3_40634), 0)) || (less(s0_40651, Value((from3_40634 + G.SEEN3_4495)), 1) && less(s1_40652, Value((from3_40634 + G.SEEN3_4495)), 1))) || (equal(s0_40651, s1_40652) && less(element(P16_40638, (j_40650 + 5.0)), Value(0.02), 0)))) {
continue;
}
Value f3_40653 = ({ const Value t76630 = m3_40637; ({ const Value t76631[] = {Value(i_40648)}; invoke(t76630, NM(12), SITE(47414), t76631, uint32_t(1)); }); });
if (less(f3_40653, Value(0.0), 2)) {
{
(void)({ Value t76633 = get(m3_40637, NM(565), SITE(47415)); ({ const double t76632 = 0.0; put(t76633, Value(i_40648), Value(t76632)); t76632; }); });
continue;
}
}
double c2_40654 = ({ double t76634 = i_40648; (t76634 * G.C4_4493); }); Value half6_40655 = element(F7_40645, (num(element(P16_40638, (j_40650 + 6.0))) * 2.0)); Value h4_40656 = element(F7_40645, ((num(element(P16_40638, (j_40650 + 6.0))) * 2.0) + 1.0));
if (!equal(({ Value t76635 = get(S37_40642, NM(565), SITE(47416)); element(t76635, i_40648); }), v_40649)) {
{
(void)({ Value t76637 = get(S37_40642, NM(565), SITE(47417)); ({ const Value t76636 = v_40649; put(t76637, Value(i_40648), t76636); t76636; }); });
{ double e_40659 = 0.0;
for (; (e_40659 < 2.0); (e_40659 = (e_40659 + 1.0))) {
{
Value p_40660 = ({ const Value t76639 = T5_40639; ({ const Value t76640[] = {(truthy(e_40659) ? s1_40652 : s0_40651), G.Q2_4492}; invoke(t76639, NM(54), SITE(47418), t76640, uint32_t(2)); }); }); Value o_40661 = ({ Value t76641 = element(P16_40638, (j_40650 + (truthy(e_40659) ? 4.0 : 1.0))); add(t76641, get(R5_40636, NM(150), SITE(47419))); }); double ca_40662 = std::cos(num(get(p_40660, NM(134), SITE(47420)))); double sa_40663 = std::sin(num(get(p_40660, NM(134), SITE(47421)))); double k_40664 = (c2_40654 + (e_40659 * 5.0));
(void)({ const Value t76643 = ({ Value t76642 = get(p_40660, NM(7), SITE(47422)); add(t76642, Value((ca_40662 * num(o_40661)))); }); put(W9_40643, Value(k_40664), t76643); t76643; });
(void)({ const Value t76644 = get(p_40660, NM(8), SITE(47423)); put(W9_40643, Value((k_40664 + 1.0)), t76644); t76644; });
(void)({ const Value t76646 = ({ Value t76645 = get(p_40660, NM(146), SITE(47424)); add(t76645, Value((sa_40663 * num(o_40661)))); }); put(W9_40643, Value((k_40664 + 2.0)), t76646); t76646; });
(void)({ const double t76647 = ca_40662; put(W9_40643, Value((k_40664 + 3.0)), Value(t76647)); t76647; });
(void)({ const double t76648 = sa_40663; put(W9_40643, Value((k_40664 + 4.0)), Value(t76648)); t76648; });
}
} }
}
}
Value k0_40657 = ({ const Value t76649[] = {Value((num(element(P16_40638, (j_40650 + 2.0))) * num(f3_40653))), wet7_40635}; call(G.share8_4497, undefined, t76649, uint32_t(2)); }); Value k1_40658 = ({ const Value t76650[] = {Value((num(element(P16_40638, (j_40650 + 5.0))) * num(f3_40653))), wet7_40635}; call(G.share8_4497, undefined, t76650, uint32_t(2)); });
{ double t_40665 = 0.0;
for (; (t_40665 < pair3_40646); (t_40665 = (t_40665 + 1.0))) {
{
Value g_40666 = ((pair3_40646 == 1.0) ? Value(0.0) : (truthy(t_40665) ? half6_40655 : Value((-num(half6_40655)))));
{ double q2_40667 = 0.0;
for (; (q2_40667 < 6.0); (q2_40667 = (q2_40667 + 1.0))) {
{
double end_40668 = ((((q2_40667 == 1.0) || (q2_40667 == 2.0)) || (q2_40667 == 4.0)) ? 5.0 : 0.0); double e_40669 = ((((q2_40667 == 0.0) || (q2_40667 == 1.0)) || (q2_40667 == 3.0)) ? (-1.0) : 1.0); double k_40670 = (c2_40654 + end_40668); Value x_40671 = element(W9_40643, (k_40670 + 3.0)); Value z_40672 = element(W9_40643, (k_40670 + 4.0));
(void)({ double t76657 = ({ const double t76655 = n3_40647; n3_40647 = (t76655 + 1.0); t76655; }); ({ const double t76656 = ({ Value t76654 = ({ Value t76653 = element(W9_40643, k_40670); add(t76653, Value((num(x_40671) * num(g_40666)))); }); (num(t76654) - num(element(E2_40640, 0.0))); }); put(B13_40644, Value(t76657), Value(t76656)); t76656; }); });
(void)({ double t76661 = ({ const double t76659 = n3_40647; n3_40647 = (t76659 + 1.0); t76659; }); ({ const double t76660 = ({ Value t76658 = element(W9_40643, (k_40670 + 1.0)); (num(t76658) - num(element(E2_40640, 1.0))); }); put(B13_40644, Value(t76661), Value(t76660)); t76660; }); });
(void)({ double t76666 = ({ const double t76664 = n3_40647; n3_40647 = (t76664 + 1.0); t76664; }); ({ const double t76665 = ({ Value t76663 = ({ Value t76662 = element(W9_40643, (k_40670 + 2.0)); add(t76662, Value((num(z_40672) * num(g_40666)))); }); (num(t76663) - num(element(E2_40640, 2.0))); }); put(B13_40644, Value(t76666), Value(t76665)); t76665; }); });
(void)({ double t76669 = ({ const double t76667 = n3_40647; n3_40647 = (t76667 + 1.0); t76667; }); ({ const double t76668 = (num(x_40671) * e_40669); put(B13_40644, Value(t76669), Value(t76668)); t76668; }); });
(void)({ double t76672 = ({ const double t76670 = n3_40647; n3_40647 = (t76670 + 1.0); t76670; }); ({ const double t76671 = (num(z_40672) * e_40669); put(B13_40644, Value(t76672), Value(t76671)); t76671; }); });
(void)({ double t76675 = ({ const double t76673 = n3_40647; n3_40647 = (t76673 + 1.0); t76673; }); ({ const double t76674 = (num(h4_40656) * e_40669); put(B13_40644, Value(t76675), Value(t76674)); t76674; }); });
(void)({ const Value t76677 = (truthy(end_40668) ? k1_40658 : k0_40657); put(B13_40644, Value(({ const double t76676 = n3_40647; n3_40647 = (t76676 + 1.0); t76676; })), t76677); t76677; });
}
} }
}
} }
}
} }
if (truthy(n3_40647)) {
{
(void)({ const Value t76678 = gl_40641; ({ const Value t76679[] = {TX(659), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t76678, NM(206), SITE(47425), t76679, uint32_t(2)); }); });
(void)({ const Value t76680 = gl_40641; ({ const Value t76681[] = {TX(2688), B13_40644, Value(n3_40647)}; invoke(t76680, NM(945), SITE(47426), t76681, uint32_t(3)); }); });
}
}
return undefined;
}
// cog 144649
Value f5072(Value c2_41317, Value x_41318, double y_41319, double r_41320, double a2_41321) { Globals& G = *now_; 
{ double n3_41322 = 0.0;
for (; (n3_41322 < 10.0); (n3_41322 = (n3_41322 + 1.0))) {
for (Walk t78022(listed({listed({Value(0.0), Value(0.76)}), listed({Value(0.12), Value(1.0)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.48), Value(0.76)})})); t78022.next();) { const Value t78023 = listOf(t78022.now()); Value u_41323 = element(t78023, 0.0); Value q2_41324 = element(t78023, 1.0);
{
double e_41325 = (a2_41321 + (({ double t78025 = ({ double t78024 = n3_41322; (t78024 + (num(u_41323) * 1.6)); }); (t78025 * G.TAU62_4661); }) / 10.0));
(void)({ const Value t78026 = c2_41317; ({ const Value t78027[] = {add(x_41318, Value(((std::cos(e_41325) * r_41320) * num(q2_41324)))), Value((y_41319 + ((std::sin(e_41325) * r_41320) * num(q2_41324))))}; invoke(t78026, NM(192), SITE(48349), t78027, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t78028 = c2_41317; invoke(t78028, NM(191), SITE(48350), nullptr, uint32_t(0)); });
(void)({ const Value t78029 = c2_41317; ({ const Value t78030[] = {add(x_41318, Value((r_41320 * 0.3))), Value(y_41319)}; invoke(t78029, NM(193), SITE(48351), t78030, uint32_t(2)); }); });
(void)({ const Value t78031 = c2_41317; ({ const Value t78032[] = {x_41318, Value(y_41319), Value((r_41320 * 0.3)), Value(0.0), Value(G.TAU62_4661), Value(true)}; invoke(t78031, NM(202), SITE(48352), t78032, uint32_t(6)); }); });
return undefined;
}
// function 149017
Value w5132(const Call& c) { (void)c;     Value a2_41625 = c[0]; Value v_41626 = c[1]; 
return add(a2_41625, Value((num(v_41626) * num(v_41626))));
}
// function 158634
Value w5181(const Call& c) { (void)c;   const Value id_41942 = c.fn->held_()[0];  Value g_41949 = c[0]; 
return Value(!equal(get(g_41949, NM(1075), SITE(49220)), id_41942));
}
// car3 162875
Value f5533(Value c2_43127) { Globals& G = *now_; 
if ((!truthy(c2_43127) || !truthy(({ Value t83251 = G.CARS4_5089; element(t83251, get(c2_43127, NM(148), SITE(53165))); })))) {
return undefined;
}
Value w_43128 = ({ const Value t83252[] = {Value((1.0 - (num(({ Value t83254 = ({ Value t83253 = get(c2_43127, NM(1919), SITE(53166)); add(t83253, get(c2_43127, NM(1926), SITE(53167))); }); add(t83254, get(c2_43127, NM(6), SITE(53168))); })) / 300.0))), Value(0.0), Value(1.0)}; call(G.clamp31_5074, undefined, t83252, uint32_t(3)); });
(void)({ const Value t83256 = c2_43127; Value t83255 = get(t83256, NM(2014), SITE(53169)); if (t83255.none()) { t83255 = Value((Jround((({ double t83261 = ({ Value t83259 = ({ const Value t83258 = ({ Value t83257 = G.ODO_5163; element(t83257, get(c2_43127, NM(148), SITE(53171))); }); truthy(t83258) ? t83258 : Value(0.0); }); (num(t83259) * (0.65 + (0.7 * num(w_43128)))); }); (t83261 * (0.9 + (0.02 * ({ const double t83260 = Jmod((num(get(c2_43127, NM(50), SITE(53172))) * 7.0), 10.0); truthy(t83260) ? t83260 : 0.0; })))); }) / 100.0)) * 100.0)); set(t83256, NM(2014), t83255, SITE(53170)); } t83255; });
(void)({ const Value t83263 = c2_43127; Value t83262 = get(t83263, NM(1238), SITE(53173)); if (t83262.none()) { t83262 = get(c2_43127, NM(2014), SITE(53175)); set(t83263, NM(1238), t83262, SITE(53174)); } t83262; });
(void)({ const Value t83265 = c2_43127; Value t83264 = get(t83265, NM(2053), SITE(53176)); if (t83264.none()) { t83264 = Value(Jround(Jmin(45.0, (num(({ const Value t83266 = get(c2_43127, NM(1490), SITE(53178)); truthy(t83266) ? t83266 : Value(0.0); })) * 0.5)))); set(t83265, NM(2053), t83264, SITE(53177)); } t83264; });
return undefined;
}
Value w5533(const Call& c) { (void)c;  return Value(f5533(c[0])); }
// function 164009
Value w5635(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43453 = c[0]; 
return ({ const Value t84123 = p2_43453; ({ const Value t84124[] = {Value(0.28), Value(0.0), G.bottles_1814}; invoke(t84123, NM(463), SITE(53795), t84124, uint32_t(3)); }); });
}
// function 164053
Value w5650(const Call& c) { (void)c;     Value p2_43491 = c[0]; 
{ double n3_43492 = 0.0;
for (; (n3_43492 < 11.0); (n3_43492 = (n3_43492 + 1.0))) {
{
double u_43493 = (n3_43492 * 0.62); double r_43494 = (0.075 - (n3_43492 * 0.006));
(void)({ const Value t84215 = p2_43491; ({ const Value t84216[] = {Value((std::cos(u_43493) * r_43494)), Value((std::sin(u_43493) * r_43494)), Value((0.022 - (n3_43492 * 0.0014))), TX(3957), TX(3958), Value(0.005)}; invoke(t84215, NM(150), SITE(53841), t84216, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 164928
Value w5705(const Call& c) { (void)c;   const Value t_43712 = c.fn->held_()[0];  Value q2_43720 = c[0]; 
return Value((less(t_43712, q2_43720, 0) ? 0.0 : std::exp(((-(num(t_43712) - num(q2_43720))) * 14.0))));
}
// function 165293
Value w5736(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43780 = c.fn->held_()[0];  Value p2_43843 = c[0]; 
(void)({ const Value t84922 = p2_43843; ({ const Value t84923[] = {Value((-0.03)), Value((-0.03)), Value(1.26), Value(0.72), TX(4079)}; invoke(t84922, NM(165), SITE(54297), t84923, uint32_t(5)); }); });
{ double r_43844 = 0.0;
for (; (r_43844 < 4.0); (r_43844 = (r_43844 + 1.0))) {
{ double c2_43845 = 0.0;
for (; (c2_43845 < 6.0); (c2_43845 = (c2_43845 + 1.0))) {
{
double n3_43846 = ({ double t84926 = (r_43844 * 6.0); (t84926 + c2_43845); }); double a2_43847 = (0.01 + (c2_43845 * 0.198)); double b_43848 = (0.5 - (r_43844 * 0.163)); bool out10_43849 = equal(Value(n3_43846), ({ const Value t84927 = get(s2_43780, NM(404), SITE(54298)); !t84927.none() ? t84927 : Value(9.0); }));
(void)({ const Value t84928 = p2_43843; ({ const Value t84929[] = {Value(a2_43847), Value(b_43848), Value(0.186), Value(0.15), ({ const Value t84930 = p2_43843; ({ const Value t84931[] = {Value(0.0), Value(b_43848), Value(0.0), Value((b_43848 + 0.15)), listed({Value(0.0), TX(4080)}), listed({Value(1.0), TX(4081)})}; invoke(t84930, NM(271), SITE(54299), t84931, uint32_t(6)); }); })}; invoke(t84928, NM(165), SITE(54300), t84929, uint32_t(5)); }); });
(void)({ const Value t84932 = p2_43843; ({ const Value t84933[] = {Value((a2_43847 + 0.025)), Value((b_43848 + 0.075)), Value(0.136), Value(0.048), TX(4082), TX(4083), Value(0.005)}; invoke(t84932, NM(165), SITE(54301), t84933, uint32_t(7)); }); });
(void)({ const Value t84934 = p2_43843; ({ const Value t84935[] = {element(G.LABEL_5454, n3_43846), Value((a2_43847 + 0.093)), Value((b_43848 + 0.087)), Value((less(lengthOf(element(G.LABEL_5454, n3_43846), SITE(54302)), Value(8.0), 1) ? 0.024 : 0.031)), TX(4084)}; invoke(t84934, NM(160), SITE(54303), t84935, uint32_t(5)); }); });
(void)({ const Value t84936 = p2_43843; ({ const Value t84937[] = {Value((a2_43847 + 0.093)), Value((b_43848 + 0.035)), Value(0.012), G.BRASS_5436}; invoke(t84936, NM(150), SITE(54304), t84937, uint32_t(4)); }); });
if (out10_43849) {
{
(void)({ const Value t84938 = p2_43843; ({ const Value t84939[] = {Value((a2_43847 - 0.006)), Value((b_43848 - 0.012)), Value(0.198), Value(0.03), TX(4085)}; invoke(t84938, NM(165), SITE(54305), t84939, uint32_t(5)); }); });
(void)({ const Value t84940 = p2_43843; ({ const Value t84941[] = {Value(a2_43847), Value((b_43848 + 0.138)), Value(0.186), Value(0.02), TX(4086), Value(0.0)}; invoke(t84940, NM(165), SITE(54306), t84941, uint32_t(6)); }); });
}
}
}
} }
} }
return undefined;
}
// function 166983
Value w5866(const Call& c) { (void)c;   const Value p2_44283 = c.fn->held_()[0];  const Value t86321 = listOf(c[0]); Value q2_44284 = element(t86321, 0.0); Value c2_44285 = element(t86321, 1.0); Value n3_44286 = c[1]; 
(void)({ const Value t86322 = p2_44283; ({ const Value t86323[] = {Value((num(n3_44286) * 0.155)), Value(0.0), Value(0.13), Value(0.13), TX(4337), TX(4338), Value(0.015)}; invoke(t86322, NM(165), SITE(55020), t86323, uint32_t(7)); }); });
(void)({ const Value t86324 = p2_44283; ({ const Value t86325[] = {Value(((num(n3_44286) * 0.155) + 0.01)), Value(0.008), Value(0.11), Value((equal(n3_44286, Value(2.0)) ? 0.11 : 0.05)), c2_44285, Value(0.0)}; invoke(t86324, NM(165), SITE(55021), t86325, uint32_t(6)); }); });
(void)({ const Value t86326 = p2_44283; ({ const Value t86327[] = {Value(((num(n3_44286) * 0.155) - 0.004)), Value(0.128), Value(0.138), Value(0.022), TX(4152), Value(1.0), Value(0.004)}; invoke(t86326, NM(165), SITE(55022), t86327, uint32_t(7)); }); });
(void)({ const Value t86328 = p2_44283; ({ const Value t86329[] = {q2_44284, Value(((num(n3_44286) * 0.155) + 0.065)), Value(0.05), Value(0.028), TX(4260)}; invoke(t86328, NM(160), SITE(55023), t86329, uint32_t(5)); }); });
return undefined;
}
// function 167324
Value w5900(const Call& c) { (void)c;     Value p2_44354 = c[0]; 
(void)({ const Value t86560 = p2_44354; ({ const Value t86561[] = {Value(0.0), Value(0.0), Value(0.4), Value(0.26), TX(4343)}; invoke(t86560, NM(165), SITE(55163), t86561, uint32_t(5)); }); });
(void)({ const Value t86562 = p2_44354; ({ const Value t86563[] = {Value(0.02), Value(0.02), Value(0.36), Value(0.22), TX(4397), Value(0.0)}; invoke(t86562, NM(165), SITE(55164), t86563, uint32_t(6)); }); });
(void)({ const Value t86564 = listed({listed({TX(3917), Value(0.1), TX(4398)}), listed({TX(4399), Value(0.2), TX(4400)}), listed({TX(4401), Value(0.3), TX(4164)})}); ({ const Value t86565[] = {Value(function(w5901, "", 1, {p2_44354}, 2))}; invoke(t86564, NM(21), SITE(55165), t86565, uint32_t(1)); }); });
(void)({ const Value t86566 = p2_44354; ({ const Value t86567[] = {TX(4402), Value(0.2), Value((-0.035)), Value(0.034), TX(4260)}; invoke(t86566, NM(160), SITE(55166), t86567, uint32_t(5)); }); });
return undefined;
}
// function 167375
Value w5909(const Call& c) { (void)c;   const Value t_44352 = c.fn->held_()[0];  Value p3_44373 = c[0]; 
(void)({ const Value t86624 = p3_44373; ({ const Value t86625[] = {Value(9.0), Value((-0.07)), Value(0.0), Value(0.055), made(SHAPE(924), {Value(1.0)})}; invoke(t86624, NM(1075), SITE(55192), t86625, uint32_t(5)); }); });
(void)({ const Value t86626 = p3_44373; ({ const Value t86627[] = {Value(0.0), Value(0.07), Value(function(w5910, "", 1, {t_44352}, 2)), Value(0.0), Value(0.7)}; invoke(t86626, NM(463), SITE(55193), t86627, uint32_t(5)); }); });
return undefined;
}
// function 167377
Value w5910(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44352 = c.fn->held_()[0];  Value p4_44374 = c[0]; 
return ({ const Value t86628[] = {p4_44374, made(SHAPE(814), {t_44352})}; call(G.mouse_1835, undefined, t86628, uint32_t(2)); });
}
// function 167624
Value w5921(const Call& c) { Globals& G = *now_; (void)c;     Value i_44422 = c[0]; 
return listed({Value((std::cos(((num(i_44422) * num(G.TAU74_5560)) / 6.0)) * 0.024)), Value((std::sin(((num(i_44422) * num(G.TAU74_5560)) / 6.0)) * 0.024))});
}
// caught 168529
Value f6052(Value c2_44806) { Globals& G = *now_; 
const Value t87512 = c2_44806; needObject(t87512); Value P16_44807 = get(t87512, NM(797), SITE(55736)); Value G17_44808 = get(t87512, NM(457), SITE(55737)); double hit3_44809 = 1.3; double len2_44812 = 13.6; Value d_44813 = ({ const Value t87513[] = {TX(4495), Value((num(get(G17_44808, NM(167), SITE(55738))) - 0.25)), made(SHAPE(966), {Value(4.0), Value(1.0), made(SHAPE(502), {Value(1.0)})})}; construct(G.Way2_5403, t87513, uint32_t(3)); });
(void)({ const Value t87522 = ({ const Value t87520 = ({ const Value t87518 = ({ const Value t87516 = ({ const Value t87514 = d_44813; ({ const Value t87515[] = {Value((num(get(G17_44808, NM(669), SITE(55739))) - 0.45)), Value(0.9)}; invoke(t87514, NM(1065), SITE(55740), t87515, uint32_t(2)); }); }); ({ const Value t87517[] = {Value(1.0)}; invoke(t87516, NM(804), SITE(55741), t87517, uint32_t(1)); }); }); ({ const Value t87519[] = {TX(88), Value(0.8)}; invoke(t87518, NM(1069), SITE(55742), t87519, uint32_t(2)); }); }); ({ const Value t87521[] = {TX(1015), Value(40.0), made(SHAPE(140), {TX(966)})}; invoke(t87520, NM(1069), SITE(55743), t87521, uint32_t(3)); }); }); invoke(t87522, NM(76), SITE(55744), nullptr, uint32_t(0)); });
return made(SHAPE(929), {Value(len2_44812), listed({Value(9.6)}), Value(function(w6055, "view", 1, {P16_44807, G17_44808}, 2)), Value(array()), listed({listed({Value(0.0), TX(4497), Value(0.0), Value(0.6), Value((hit3_44809 + 1.26))}), listed({Value((hit3_44809 + 0.02)), TX(4485), Value(5.0), Value(0.1), Value((hit3_44809 + 0.88))}), listed({Value((hit3_44809 + 0.02)), TX(4498), Value(4.0), Value(0.15)}), listed({Value((hit3_44809 + 0.9)), TX(4021), Value(2.0), Value(0.3)}), listed({Value(6.2), TX(1314), Value(3.0)})}), Value(function(w6056, "at", 1, {P16_44807, G17_44808, Value(hit3_44809), d_44813}, 0))});
}
Value w6052(const Call& c) { (void)c;  return Value(f6052(c[0])); }
// at 168557
Value w6066(const Call& c) { Globals& G = *now_; (void)c;   const Value P16_44836 = c.fn->held_()[0]; const Value X_44838 = c.fn->held_()[1];  Value t_44846 = c[0]; 
bool second4_44847 = less(t_44846, Value(6.8), 1); double s2_44848 = (num(t_44846) - 6.8); Value L3_44849 = Value(array()); Value wheels2_44850 = Value(array());
for (Walk t87570(listed({listed({Value(0.0), Value((-1.2))}), listed({Value(1.0), Value(1.0)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(5.4)}), listed({Value(4.0), Value(7.2)}), listed({Value(5.0), Value(9.0)})})); t87570.next();) { const Value t87571 = listOf(t87570.now()); Value n3_44854 = element(t87571, 0.0); Value a2_44855 = element(t87571, 1.0);
{
const Value t87572 = listOf(f6064(n3_44854, a2_44855, t_44846, X_44838, P16_44836)); Value x_44856 = element(t87572, 0.0); Value u_44857 = element(t87572, 1.0);
if ((less(u_44857, Value(0.0), 2) || less(u_44857, Value(1.0), 3))) {
continue;
}
Value who3_44858 = ({ Value t87573 = listed({TX(3400), TX(4510), TX(4505), TX(4420)}); element(t87573, Jmod(num(n3_44854), 4.0)); });
(void)({ const Value t87574 = L3_44849; ({ const Value t87575[] = {made(SHAPE(974), {who3_44858, add(TX(266), n3_44854), add(x_44856, Value(0.55)), Value((-1.0)), TX(4511), Value((num(add(x_44856, Value(0.55))) / 0.42)), Value(1.0), made(SHAPE(934), {listed({Value(0.42), Value((-0.38))}), listed({Value(0.4), Value((-0.42))}), Value(0.4), Value(0.84)}), t_44846})}; invoke(t87574, NM(2), SITE(55783), t87575, uint32_t(1)); }); });
(void)({ const Value t87576 = wheels2_44850; ({ const Value t87577[] = {listed({x_44856, n3_44854})}; invoke(t87576, NM(2), SITE(55784), t87577, uint32_t(1)); }); });
}
}
Value lx2_44851 = (second4_44847 ? ({ Value t87581 = ({ const Value t87578[] = {add(get(P16_44836, NM(332), SITE(55785)), Value(2.6)), add(X_44838, Value(3.6)), ({ const Value t87579[] = {Value(s2_44848), Value(0.0), Value(2.2)}; call(G.S19_5562, undefined, t87579, uint32_t(3)); })}; call(G.mix25_5557, undefined, t87578, uint32_t(3)); }); add(t87581, Value((num(({ const Value t87580[] = {Value(s2_44848), Value(4.2), Value(6.4)}; call(G.S19_5562, undefined, t87580, uint32_t(3)); })) * 2.2))); }) : Value(99.0)); Value up6_44852 = (second4_44847 ? ({ const Value t87582[] = {Value(s2_44848), Value(2.2), Value(4.0)}; call(G.S19_5562, undefined, t87582, uint32_t(3)); }) : Value(0.0)); Value sit2_44853 = made(SHAPE(975), {TX(4505), TX(4504), Value((num(get(P16_44836, NM(167), SITE(55786))) - 2.62)), Value(1.0), ((Jmod(num(t_44846), 7.0) < 4.0) ? TX(1214) : TX(1358)), Value(Jmod(num(t_44846), 7.0)), TX(966), TX(4246), Value(0.1), TX(4512)});
if ((Jmod(num(t_44846), 7.0) < 4.0)) {
{
(void)({ const Value t87583 = made(SHAPE(976), {listed({Value(0.1), Value(0.14)})}); set(sit2_44853, NM(797), t87583, SITE(55787)); t87583; });
(void)({ const Value t87584 = TX(86); set(sit2_44853, NM(58), t87584, SITE(55788)); t87584; });
}
}
return made(SHAPE(977), {Value(1.0), ({ Arr* t87585 = array(3); t87585->push(sit2_44853); spread(t87585, L3_44849); spread(t87585, (second4_44847 ? listed({made(SHAPE(969), {TX(2863), add(lx2_44851, Value(1.25)), Value((-1.0)), TX(2290), t_44846, Value(0.72), Value(1.0), TX(4506)})}) : listed({made(SHAPE(965), {TX(2863), add(X_44838, Value(2.55)), Value((-1.0)), TX(85), t_44846})}))); Value{t87585}; }), listed({Value(function(w6067, "", 1, {X_44838, Value(second4_44847), Value(s2_44848), t_44846}, 2))}), made(SHAPE(294), {up6_44852}), listed({Value(function(w6069, "", 1, {P16_44836}, 2))}), listed({Value(function(w6070, "", 1, {Value(second4_44847), lx2_44851, t_44846, up6_44852, Value(s2_44848), P16_44836, wheels2_44850}, 2))})});
}
// function 169056
Value w6164(const Call& c) { (void)c;   const Value X_45246 = c.fn->held_()[0]; const double F7_45244 = num(c.fn->held_()[1]); const Value y_45254 = c.fn->held_()[2]; const bool engine3_45245 = truthy(c.fn->held_()[3]); const Value G17_45241 = c.fn->held_()[4]; const double down5_45253 = num(c.fn->held_()[5]); const Value show4_45255 = c.fn->held_()[6]; const Value mx_45249 = c.fn->held_()[7]; const double dir_45250 = num(c.fn->held_()[8]); const bool fresh4_45256 = truthy(c.fn->held_()[9]);  Value p_45259 = c[0]; 
(void)({ const Value t88340 = p_45259; ({ const Value t88341[] = {X_45246, Value(F7_45244), Value(function(w6165, "", 1, {y_45254, Value(F7_45244)}, 2))}; invoke(t88340, NM(463), SITE(56250), t88341, uint32_t(3)); }); });
(void)({ const Value t88342 = p_45259; ({ const Value t88343[] = {X_45246, y_45254, Value(function(w6166, "", 1, {Value(engine3_45245), G17_45241, Value(down5_45253)}, 2))}; invoke(t88342, NM(463), SITE(56251), t88343, uint32_t(3)); }); });
if (truthy(show4_45255)) {
(void)({ const Value t88344 = p_45259; ({ const Value t88345[] = {add(mx_45249, Value((dir_45250 * 0.36))), Value((F7_45244 + 1.46)), Value(function(w6168, "", 1, {Value(fresh4_45256)}, 2)), Value(0.0), Value(1.15)}; invoke(t88344, NM(463), SITE(56252), t88345, uint32_t(5)); }); });
}
return undefined;
}
// function 171802
Value w6276(const Call& c) { (void)c;   const Value l2_45744 = c.fn->held_()[0];  Value q2_45745 = c[0]; 
return Value(({ Value t89253 = get(q2_45745, NM(50), SITE(56882)); equal(t89253, get(l2_45744, NM(50), SITE(56883))); }));
}
// crease 176369
Value f6354(double x_46074, Value y_46075, Value p_46057) { 
return ({ const Value t89869 = p_46057; ({ const Value t89870[] = {listed({listed({Value(x_46074), Value((num(y_46075) - 0.006))}), listed({Value((x_46074 + 0.004)), add(y_46075, Value(0.006))})}), TX(4792), Value(0.0022)}; invoke(t89869, NM(210), SITE(57392), t89870, uint32_t(3)); }); });
}
// people8 183108
Value f6446(Value t_46397, double dt_46398) { Globals& G = *now_; 
Value sc_46399 = (equal(get(G.S36_6058, NM(1161), SITE(59197)), TX(39)) ? get(G.strip4_6050, NM(2069), SITE(59196)) : null); Value out10_46400 = ({ const Value t91529 = ({ Value t91527; t91527 = ({ const Value t91528 = sc_46399; if (t91528.none()) goto L91526; get(t91528, NM(2472), SITE(59198)); }); L91526: t91527; }); truthy(t91529) ? t91529 : Value(0.0); }); Value jet_46401 = ({ const Value t91533 = ({ Value t91531; t91531 = ({ const Value t91532 = sc_46399; if (t91532.none()) goto L91530; get(t91532, NM(1727), SITE(59199)); }); L91530: t91531; }); truthy(t91533) ? t91533 : Value(0.0); });
if (!equal(jet_46401, G.wasJet_6404)) {
(void)({ const Value t91534 = G.host3_6039; ({ const Value t91535[] = {TX(66), made(SHAPE(1096), {Value(77.0), (G.wasJet_6404 = jet_46401)})}; invoke(t91534, NM(2389), SITE(59200), t91535, uint32_t(2)); }); });
}
if ((!equal(out10_46400, G.wasOut_6403) && (((std::fabs((num(out10_46400) - num(G.wasOut_6403))) > 0.02) || equal(out10_46400, Value(1.0))) || equal(out10_46400, Value(0.0))))) {
{
(void)({ const Value t91536 = G.host3_6039; ({ const Value t91537[] = {TX(66), made(SHAPE(1096), {Value(74.0), out10_46400})}; invoke(t91536, NM(2389), SITE(59201), t91537, uint32_t(2)); }); });
if (equal(out10_46400, Value(1.0))) {
(void)({ const Value t91538 = G.stand7_6041; ({ const Value t91539[] = {TX(5098)}; invoke(t91538, NM(81), SITE(59202), t91539, uint32_t(1)); }); });
}
(void)(G.wasOut_6403 = out10_46400);
}
}
Value m3_46402 = (equal(get(G.S36_6058, NM(1161), SITE(59205)), TX(39)) ? get(get(G.strip4_6050, NM(2069), SITE(59203)), NM(1694), SITE(59204)) : null);
if (!equal(m3_46402, G.man3_6401)) {
{
(void)(G.man3_6401 = m3_46402);
(void)(G.gone_6402 = false);
if (truthy(m3_46402)) {
(void)({ const Value t91540 = G.stand7_6041; ({ const Value t91541[] = {TX(2830)}; invoke(t91540, NM(81), SITE(59206), t91541, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t91549 = ({ const Value t91545 = ({ const Value t91543 = ({ const Value t91542 = G.man3_6401; !truthy(t91542) ? t91542 : Value(!G.gone_6402); }); !truthy(t91543) ? t91543 : get(G.man3_6401, NM(730), SITE(59207)); }); !truthy(t91545) ? t91545 : Value(({ Value t91544 = get(G.man3_6401, NM(87), SITE(59208)); less(t91544, Value((num(lengthOf(get(G.man3_6401, NM(730), SITE(59209)), SITE(59210))) - 2.0)), 3); })); }); !truthy(t91549) ? t91549 : Value(equal(({ Value t91547; t91547 = ({ const Value t91548 = get(G.man3_6401, NM(259), SITE(59211)); if (t91548.none()) goto L91546; get(t91548, NM(1065), SITE(59212)); }); L91546: t91547; }), TX(89))); }))) {
{
(void)(G.gone_6402 = true);
(void)({ const Value t91550 = G.stand7_6041; ({ const Value t91551[] = {TX(89)}; invoke(t91550, NM(81), SITE(59213), t91551, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t91553 = ({ const bool t91552 = equal(get(G.S36_6058, NM(1161), SITE(59214)), TX(2874)); !t91552 ? Value(t91552) : get(G.S36_6058, NM(2408), SITE(59215)); }); !truthy(t91553) ? t91553 : Value(!truthy(call(G.away2_6349, undefined, nullptr, uint32_t(0)))); }))) {
{
if (!truthy(get(G.tour_6350, NM(157), SITE(59216)))) {
(void)({ const Value t91554 = G.tour_6350; invoke(t91554, NM(404), SITE(59217), nullptr, uint32_t(0)); });
}
Value w_46403 = get(G.tour_6350, NM(157), SITE(59218)); double o_46404 = ({ Value t91556 = G.station4_6042; ({ const double t91555 = (double(i32(num(get(G.station4_6042, NM(153), SITE(59219)))) | i32(0.0)) + 1.0); set(t91556, NM(153), Value(t91555), SITE(59220)); t91555; }); });
if (((Jmod(o_46404, 15.0) == 1.0) || !truthy(get(G.station4_6042, NM(527), SITE(59221))))) {
(void)({ Value t91560 = G.station4_6042; ({ const Value t91559 = ({ const Value t91557 = w_46403; ({ const Value t91558[] = {get(G.tour_6350, NM(1821), SITE(59222)), get(G.tour_6350, NM(140), SITE(59223))}; invoke(t91557, NM(54), SITE(59224), t91558, uint32_t(2)); }); }); set(t91560, NM(527), t91559, SITE(59225)); t91559; }); });
}
Value a2_46405 = get(G.station4_6042, NM(527), SITE(59226));
{
double f3_46406 = (truthy(({ Value t91562; t91562 = ({ const Value t91563 = get(G.tour_6350, NM(1514), SITE(59228)); if (t91563.none()) goto L91561; get(t91563, NM(2474), SITE(59229)); }); L91561: t91562; })) ? (truthy(get(G.tour_6350, NM(2473), SITE(59227))) ? (-1.0) : 1.0) : 0.0);
if ((!equal(Value(f3_46406), get(G.station4_6042, NM(392), SITE(59230))) || (Jmod(o_46404, 90.0) == 2.0))) {
{
(void)({ const double t91564 = f3_46406; set(G.station4_6042, NM(392), Value(t91564), SITE(59231)); t91564; });
(void)({ const Value t91565 = G.host3_6039; ({ const Value t91566[] = {TX(66), made(SHAPE(1096), {Value(83.0), Value(f3_46406)})}; invoke(t91565, NM(2389), SITE(59232), t91566, uint32_t(2)); }); });
}
}
}
(void)({ Value t91571 = G.station4_6042; ({ const bool t91570 = equal(({ Value t91568; t91568 = ({ const Value t91569 = get(get(G.tour_6350, NM(473), SITE(59233)), NM(556), SITE(59234)); if (t91569.none()) goto L91567; get(t91569, NM(57), SITE(59235)); }); L91567: t91568; }), TX(42)); set(t91571, NM(2475), Value(t91570), SITE(59236)); t91570; }); });
(void)({ const Value t91572 = G.station4_6042; ({ const Value t91573[] = {({ Obj* t91574 = object(18); copyInto(t91574, get(G.tour_6350, NM(473), SITE(59237))); t91574->put(NM(224), (equal(({ Value t91581; t91581 = ({ const Value t91582 = get(get(G.tour_6350, NM(473), SITE(59244)), NM(556), SITE(59245)); if (t91582.none()) goto L91580; get(t91582, NM(57), SITE(59246)); }); L91580: t91581; }), TX(42)) ? Value(({ Value t91579 = ({ const Value t91575 = get(get(G.tour_6350, NM(473), SITE(59238)), NM(224), SITE(59239)); truthy(t91575) ? t91575 : Value(0.0); }); (num(t91579) * (truthy(({ Value t91577; t91577 = ({ const Value t91578 = get(G.tour_6350, NM(585), SITE(59240)); if (t91578.none()) goto L91576; get(t91578, NM(1104), SITE(59241)); }); L91576: t91577; })) ? 0.5 : 0.36)); })) : get(get(G.tour_6350, NM(473), SITE(59242)), NM(224), SITE(59243)))); t91574->put(NM(79), ({ Value t91584; t91584 = ({ const Value t91585 = get(w_46403, NM(79), SITE(59247)); if (t91585.none()) goto L91583; get(t91585, NM(50), SITE(59248)); }); L91583: t91584; })); t91574->put(NM(1909), get(t_46397, NM(1909), SITE(59249))); t91574->put(NM(141), (truthy(get(a2_46405, NM(278), SITE(59251))) ? Value(0.0) : get(a2_46405, NM(141), SITE(59250)))); t91574->put(NM(142), get(a2_46405, NM(142), SITE(59252))); t91574->put(NM(487), Value(!!truthy(get(a2_46405, NM(487), SITE(59253))))); t91574->put(NM(230), Value((truthy(get(G.tour_6350, NM(230), SITE(59254))) ? 1.0 : 0.0))); t91574->put(NM(493), ({ const Value t91586 = regex(TX(5099), ""); ({ const Value t91587[] = {get(a2_46405, NM(409), SITE(59255))}; invoke(t91586, NM(88), SITE(59256), t91587, uint32_t(1)); }); })); t91574->put(NM(1442), get(G.tour_6350, NM(1442), SITE(59257))); t91574->put(NM(157), w_46403); t91574->put(NM(1821), get(G.tour_6350, NM(1821), SITE(59258))); t91574->put(NM(140), get(G.tour_6350, NM(140), SITE(59259))); t91574->put(NM(298), get(w_46403, NM(382), SITE(59260))); t91574->put(NM(527), a2_46405); t91574->put(NM(161), get(G.tour_6350, NM(161), SITE(59261))); t91574->put(NM(942), get(G.tour_6350, NM(2476), SITE(59262))); t91574->put(NM(2477), get(G.tour_6350, NM(224), SITE(59263))); Value{t91574}; })}; invoke(t91572, NM(2069), SITE(59264), t91573, uint32_t(1)); }); });
(void)(G.nearN_6175 = Jmod((G.nearN_6175 + 1.0), 6.0));
if (!truthy(G.nearN_6175)) {
for (Walk t91588(({ const Value t91589 = get(G.tour_6350, NM(224), SITE(59265)); truthy(t91589) ? t91589 : Value(array()); })); t91588.next();) { Value n3_46407 = t91588.now();
(void)({ const Value t91590 = G.host3_6039; ({ const Value t91591[] = {TX(1019), n3_46407}; invoke(t91590, NM(2389), SITE(59266), t91591, uint32_t(2)); }); });
}
}
for (Walk t91592(({ const Value t91597 = ({ Value t91594; t91594 = ({ const Value t91595 = get(G.tour_6350, NM(1376), SITE(59267)); if (t91595.none()) goto L91593; ({ const Value t91596[] = {Value(0.0)}; invoke(t91595, NM(349), SITE(59268), t91596, uint32_t(1)); }); }); L91593: t91594; }); truthy(t91597) ? t91597 : Value(array()); })); t91592.next();) { Value n3_46408 = t91592.now();
{
if ((!G.airless_6071 && ((equal(get(n3_46408, NM(124), SITE(59269)), TX(650)) || equal(get(n3_46408, NM(124), SITE(59270)), TX(225))) || equal(get(n3_46408, NM(124), SITE(59271)), TX(1861))))) {
(void)({ const Value t91598 = G.host3_6039; ({ const Value t91599[] = {get(n3_46408, NM(124), SITE(59272)), n3_46408}; invoke(t91598, NM(2389), SITE(59273), t91599, uint32_t(2)); }); });
}
if ((!equal(get(n3_46408, NM(124), SITE(59274)), TX(650)) && !equal(get(n3_46408, NM(124), SITE(59275)), TX(225)))) {
(void)({ const Value t91600 = G.station4_6042; ({ const Value t91601[] = {n3_46408}; invoke(t91600, NM(1340), SITE(59276), t91601, uint32_t(1)); }); });
}
}
}
if (truthy(get(G.tour_6350, NM(1018), SITE(59277)))) {
(void)({ const Value t91602 = G.station4_6042; ({ const Value t91603[] = {get(G.tour_6350, NM(1018), SITE(59278)), get(G.tour_6350, NM(130), SITE(59279))}; invoke(t91602, NM(1018), SITE(59280), t91603, uint32_t(2)); }); });
}
}
} else {
{
if (truthy(get(G.station4_6042, NM(392), SITE(59281)))) {
{
(void)({ const double t91604 = 0.0; set(G.station4_6042, NM(392), Value(t91604), SITE(59282)); t91604; });
(void)({ const Value t91605 = G.host3_6039; ({ const Value t91606[] = {TX(66), made(SHAPE(1096), {Value(83.0), Value(0.0)})}; invoke(t91605, NM(2389), SITE(59283), t91606, uint32_t(2)); }); });
}
}
(void)({ const Value t91607 = G.station4_6042; ({ const Value t91608[] = {made(SHAPE(830), {Value(true)})}; invoke(t91607, NM(2069), SITE(59284), t91608, uint32_t(1)); }); });
}
}
{
bool road6_46409 = equal(get(G.S36_6058, NM(1161), SITE(59285)), TX(2874)); double off3_46410 = (road6_46409 ? (Jround((20.0 * Jmax(0.0, Jmin(1.0, ({ Value t91613 = ({ const Value t91612 = ({ Value t91610; t91610 = ({ const Value t91611 = get(G.tour_6350, NM(1035), SITE(59286)); if (t91611.none()) goto L91609; get(t91611, NM(710), SITE(59287)); }); L91609: t91610; }); truthy(t91612) ? t91612 : Value(0.0); }); (num(t91613) / num(get(G.STOP_832, NM(710), SITE(59288)))); }))))) / 20.0) : 0.0); bool foot8_46411 = ((road6_46409 && !!truthy(get(G.tour_6350, NM(585), SITE(59289)))) || ((equal(get(G.S36_6058, NM(1161), SITE(59290)), TX(39)) && !!truthy(({ Value t91615; t91615 = ({ const Value t91616 = get(G.strip4_6050, NM(2069), SITE(59291)); if (t91616.none()) goto L91614; get(t91616, NM(1694), SITE(59292)); }); L91614: t91615; }))) && !truthy(get(get(G.strip4_6050, NM(2069), SITE(59293)), NM(1017), SITE(59294)))));
if ((!(off3_46410 == G.aside5_6069) || !(foot8_46411 == G.afoot_6070))) {
{
(void)(G.aside5_6069 = off3_46410);
(void)(G.afoot_6070 = foot8_46411);
(void)f6383();
}
}
}
{
Value a2_46412 = (equal(get(G.S36_6058, NM(1161), SITE(59296)), TX(2874)) ? ({ const Value t91617 = get(G.station4_6042, NM(375), SITE(59295)); !t91617.none() ? t91617 : Value(1.0); }) : Value(1.0)); bool q2_46413 = ({ bool t91618 = G.airless_6071; !(t91618 == (equal(get(G.S36_6058, NM(1161), SITE(59297)), TX(2874)) && !!truthy(get(G.station4_6042, NM(1064), SITE(59298))))); });
if ((q2_46413 || (!equal(a2_46412, G.thin_6072) && ((std::fabs((num(a2_46412) - num(G.thin_6072))) > 0.07) || equal(a2_46412, Value(1.0)))))) {
{
if (q2_46413) {
(void)(G.airless_6071 = !G.airless_6071);
}
(void)(G.thin_6072 = ({ const Value t91619 = a2_46412; truthy(t91619) ? t91619 : Value(1.0); }));
(void)f6383();
}
}
}
if (((equal(get(G.S36_6058, NM(1161), SITE(59299)), TX(39)) && equal(get(t_46397, NM(1822), SITE(59300)), Value(2.0))) && less(({ const Value t91624 = ({ Value t91621; t91621 = ({ const Value t91623 = ({ const Value t91622 = get(G.strip4_6050, NM(2069), SITE(59301)); if (t91622.none()) goto L91620; get(t91622, NM(2478), SITE(59302)); }); if (t91623.none()) goto L91620; get(t91623, NM(653), SITE(59303)); }); L91620: t91621; }); truthy(t91624) ? t91624 : Value(0.0); }), Value(0.06), 1))) {
(void)({ const Value t91625 = G.stand7_6041; ({ const Value t91626[] = {TX(5100)}; invoke(t91625, NM(81), SITE(59304), t91626, uint32_t(1)); }); });
}
if (truthy(({ const Value t91627 = call(G.racing_6082, undefined, nullptr, uint32_t(0)); !truthy(t91627) ? t91627 : get(G.venue_6351, NM(158), SITE(59305)); }))) {
(void)({ const Value t91628 = G.pa_6040; ({ const Value t91629[] = {get(G.venue_6351, NM(50), SITE(59306))}; invoke(t91628, NM(54), SITE(59307), t91629, uint32_t(1)); }); });
}
(void)({ const Value t91630 = G.pa_6040; ({ const Value t91631[] = {({ const Value t91632 = call(G.racing_6082, undefined, nullptr, uint32_t(0)); !truthy(t91632) ? t91632 : Value(!truthy(call(G.away2_6349, undefined, nullptr, uint32_t(0)))); }), G.welcome_6084}; invoke(t91630, NM(2479), SITE(59308), t91631, uint32_t(2)); }); });
if (truthy(({ const Value t91636 = ({ const Value t91635 = ({ const Value t91634 = ({ const Value t91633 = get(G.pa_6040, NM(729), SITE(59309)); !truthy(t91633) ? t91633 : get(G.pa_6040, NM(1960), SITE(59310)); }); !truthy(t91634) ? t91634 : call(G.racing_6082, undefined, nullptr, uint32_t(0)); }); !truthy(t91635) ? t91635 : Value(!truthy(call(G.away2_6349, undefined, nullptr, uint32_t(0)))); }); !truthy(t91636) ? t91636 : Value(less(get(G.S36_6058, NM(1490), SITE(59311)), Value(0.0), 1)); }))) {
{
(void)({ const bool t91637 = false; set(G.pa_6040, NM(729), Value(t91637), SITE(59312)); t91637; });
(void)call(G.welcome_6084, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t91638 = G.stand7_6041; ({ const Value t91639[] = {made(SHAPE(1116), {(truthy(({ const Value t91641 = ({ const Value t91640 = call(G.away2_6349, undefined, nullptr, uint32_t(0)); truthy(t91640) ? t91640 : Value(!truthy(get(G.S36_6058, NM(2408), SITE(59313)))); }); truthy(t91641) ? t91641 : Value(!truthy(call(G.racing_6082, undefined, nullptr, uint32_t(0)))); })) ? TX(2540) : TX(39))})}; invoke(t91638, NM(2069), SITE(59314), t91639, uint32_t(1)); }); });
(void)({ const Value t91642 = G.stand7_6041; ({ const Value t91643[] = {t_46397, Value(dt_46398), (truthy(({ const Value t91645 = get(G.S36_6058, NM(2413), SITE(59317)); !truthy(t91645) ? t91645 : Value(equal(get(t_46397, NM(1822), SITE(59318)), Value(2.0))); })) ? Value(({ Value t91644 = get(t_46397, NM(1821), SITE(59315)); (num(t91644) - num(get(f6393(t_46397), NM(1821), SITE(59316)))); })) : null)}; invoke(t91642, NM(2480), SITE(59319), t91643, uint32_t(3)); }); });
return undefined;
}
// createElement 11
Value w6470(const Call& c) { (void)c;   const Value el2_46451 = c.fn->held_()[0]; const Value no_46450 = c.fn->held_()[1];  Value k_46452 = c[0]; 
return (equal(k_46452, TX(19)) ? ({ const Value t91968[] = {Value(1.0), Value(1.0)}; construct(global(NM(1950), SITE(59659)), t91968, uint32_t(2)); }) : f6467(no_46450));
}
// constructor 458
Value w6527(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t92359 = c[0]; if (t92359.undef()) t92359 = Value(0.7); Value hz_46565 = t92359; Value t92360 = c[1]; if (t92360.undef()) t92360 = Value(6.0); Value follow3_46566 = t92360; Value t92361 = c[2]; if (t92361.undef()) t92361 = Value(60.0); Value every2_46567 = t92361; 
(void)({ const Value t92362 = hz_46565; set(self, NM(2537), t92362, SITE(60087)); t92362; });
(void)({ const Value t92363 = follow3_46566; set(self, NM(2538), t92363, SITE(60088)); t92363; });
(void)({ const Value t92364 = every2_46567; set(self, NM(336), t92364, SITE(60089)); t92364; });
(void)({ const Value t92365 = Value(object()); set(self, NM(270), t92365, SITE(60090)); t92365; });
return self;
}
// berth 881
Value w6596(const Call& c) { Globals& G = *now_; (void)c;     Value w_46829 = c[0]; 
return ((!truthy(get(G.low_63, NM(2431), SITE(60547))) || !truthy(call(G.there_64, undefined, nullptr, uint32_t(0)))) ? ({ const Value t92916[] = {w_46829}; call(G.flanks_102, undefined, t92916, uint32_t(1)); }) : (truthy(call(G.eights_100, undefined, nullptr, uint32_t(0))) ? listed({Value((G.COL_99 + 3.0)), Value((({ double t92917 = (num(w_46829) - num(call(G.eights_100, undefined, nullptr, uint32_t(0)))); (t92917 + G.COL_99); }) + 3.0))}) : (truthy(call(G.roomy_70, undefined, nullptr, uint32_t(0))) ? (truthy(({ const bool t92918 = !truthy(get(G.EYE_105, NM(1849), SITE(60545))); !t92918 ? Value(t92918) : get(G.HUD_66, NM(254), SITE(60546)); })) ? listed({Value(6.0), Value(((2.0 * num(call(G.slim_72, undefined, nullptr, uint32_t(0)))) + 34.0))}) : listed({add(call(G.slim_72, undefined, nullptr, uint32_t(0)), Value(20.0)), (truthy(get(G.EYE_105, NM(1849), SITE(60544))) ? Value(14.0) : add(call(G.slim_72, undefined, nullptr, uint32_t(0)), Value(20.0)))})) : listed({({ const Value t92919[] = {Value((num(w_46829) * 0.2)), Value(52.0), Value(62.0)}; call(G.clamp_34, undefined, t92919, uint32_t(3)); }), Value(0.0)}))));
}
// few 957
Value w6616(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_46877 = c[0]; 
const Value t93017 = get(self, NM(78), SITE(60631)); needObject(t93017); Value w_46878 = get(t93017, NM(4), SITE(60632)); Value h4_46879 = get(t93017, NM(209), SITE(60633)); Value car3_46880 = get(self, NM(1075), SITE(60634)); Value G17_46881 = ({ const Value t93018[] = {w_46878, h4_46879, get(G.HUD_66, NM(635), SITE(60635))}; call(G.group_88, undefined, t93018, uint32_t(3)); }); Value race_46882 = get(G.EYE_105, NM(1849), SITE(60636)); Value S37_46883 = get(G.HUD_66, NM(1111), SITE(60637)); bool less2_46884 = equal(get(G.HUD_66, NM(254), SITE(60638)), Value(1.0)); Value grey2_46885 = (!truthy(get(G17_46881, NM(668), SITE(60640))) ? call(G.pastel_106, undefined, nullptr, uint32_t(0)) : (truthy(get(G.HUD_66, NM(222), SITE(60639))) ? G.NAME_90 : TX(5195))); double v_46886 = std::fabs(Jround(num(({ const Value t93019 = get(self, NM(918), SITE(60641)); ({ const Value t93020[] = {TX(1709), Value(({ Value t93022 = ({ const Value t93021 = get(t_46877, NM(1909), SITE(60642)); truthy(t93021) ? t93021 : Value(0.0); }); (num(t93022) * num(get(G.U_21, NM(87), SITE(60643)))); })), Value(300.0), Value(0.0)}; invoke(t93019, NM(54), SITE(60644), t93020, uint32_t(4)); }); })))); Value low__46887 = (truthy(get(S37_46883, NM(484), SITE(60647))) ? get(G.C_30, NM(32), SITE(60645)) : get(G.C_30, NM(39), SITE(60646))); Value dry6_46888 = ({ const Value t93024 = race_46882; !truthy(t93024) ? t93024 : ({ const Value t93023[] = {t_46877, car3_46880}; call(G.thirsty_84, undefined, t93023, uint32_t(2)); }); });
Value run9_46889 = (truthy(race_46882) ? ({ const Value t93025[] = {car3_46880, t_46877, get(self, NM(918), SITE(60648))}; call(G.raced_86, undefined, t93025, uint32_t(3)); }) : Value(array())); Value first3_46890 = (truthy(race_46882) ? run9_46889 : listed({listed({TX(4972), ({ const Value t93026[] = {({ const Value t93027 = get(self, NM(918), SITE(60649)); ({ const Value t93028[] = {TX(41), ({ const Value t93029 = get(t_46877, NM(2449), SITE(60650)); truthy(t93029) ? t93029 : Value(0.0); }), Value(60.0), Value(1.0)}; invoke(t93027, NM(54), SITE(60651), t93028, uint32_t(4)); }); })}; call(G.litres_82, undefined, t93026, uint32_t(1)); }), ({ const Value t93030 = G.U_21; ({ const Value t93031[] = {TX(5075)}; invoke(t93030, NM(65), SITE(60652), t93031, uint32_t(1)); }); }), (truthy(get(S37_46883, NM(1209), SITE(60653))) ? TX(12) : low__46887), TX(5187)}), listed({TX(5197), ({ const Value t93032 = get(S37_46883, NM(2459), SITE(60654)); !t93032.none() ? t93032 : TX(3505); }), get(S37_46883, NM(59), SITE(60655)), low__46887, (truthy(get(S37_46883, NM(105), SITE(60656))) ? TX(5198) : TX(5199))})})); Value own9_46891 = (truthy(({ const bool t93037 = !truthy(get(G17_46881, NM(668), SITE(60663))); t93037 ? Value(t93037) : race_46882; })) ? Value(array()) : (less2_46884 ? ({ const Value t93033[] = {car3_46880, t_46877, get(self, NM(918), SITE(60657))}; call(G.ownOf_89, undefined, t93033, uint32_t(3)); }) : ({ const Value t93035 = listed({get(S37_46883, NM(531), SITE(60658)), listed({TX(5200), ({ const Value t93034 = get(S37_46883, NM(161), SITE(60659)); truthy(t93034) ? t93034 : TX(2); }), TX(2), get(G.C_30, NM(39), SITE(60660)), TX(5201)})}); ({ const Value t93036[] = {global(NM(536), SITE(60661))}; invoke(t93035, NM(53), SITE(60662), t93036, uint32_t(1)); }); }))); Value R5_46892 = get(G.HUD_66, NM(367), SITE(60664)); Value gear_46893 = (equal(get(t_46877, NM(38), SITE(60668)), Value((-1.0))) ? (truthy(get(car3_46880, NM(688), SITE(60665))) ? TX(396) : TX(17)) : (!truthy(get(t_46877, NM(38), SITE(60667))) ? TX(18) : Value(toStr(get(t_46877, NM(38), SITE(60666))))));
Value worn__46894 = ({ const Value t93038 = listed({listed({TX(5202), get(t_46877, NM(1919), SITE(60669))}), listed({TX(5203), get(t_46877, NM(1926), SITE(60670))})}); ({ const Value t93039[] = {Value(function(w6617, "", 1, {}, 2))}; invoke(t93038, NM(53), SITE(60671), t93039, uint32_t(1)); }); }); double full_46895 = Jround((num(({ const Value t93040[] = {({ const Value t93041 = get(S37_46883, NM(558), SITE(60672)); truthy(t93041) ? t93041 : Value(0.0); })}; call(G.clamp_34, undefined, t93040, uint32_t(1)); })) * 60.0)); double pile_46896 = ({ Value t93044 = G.HUD_66; ({ const double t93043 = (truthy(({ const bool t93042 = (!truthy(get(G17_46881, NM(668), SITE(60673))) && less(lengthOf(first3_46890, SITE(60674)), Value(2.0), 1)); !t93042 ? Value(t93042) : lengthOf(worn__46894, SITE(60675)); })) ? 15.0 : 0.0); set(t93044, NM(1780), Value(t93043), SITE(60676)); t93043; }); }); Value sig_46897 = ({ const Value t93051 = listed({first3_46890, own9_46891, (truthy(({ const Value t93045 = get(G17_46881, NM(668), SITE(60681)); !truthy(t93045) ? t93045 : Value(!truthy(race_46882)); })) ? listed({get(S37_46883, NM(13), SITE(60677)), get(S37_46883, NM(2511), SITE(60678)), get(S37_46883, NM(450), SITE(60679)), get(S37_46883, NM(581), SITE(60680))}) : TX(2)), (truthy(({ const Value t93047 = get(G17_46881, NM(668), SITE(60688)); !truthy(t93047) ? t93047 : race_46882; })) ? listed({get(R5_46892, NM(161), SITE(60682)), get(R5_46892, NM(335), SITE(60683)), get(R5_46892, NM(1425), SITE(60684)), get(R5_46892, NM(2388), SITE(60685)), (truthy(get(R5_46892, NM(335), SITE(60687))) ? TX(2) : Value(Jround(num(({ const Value t93046 = get(t_46877, NM(2467), SITE(60686)); truthy(t93046) ? t93046 : Value(0.0); })))))}) : TX(2)), (truthy(get(G17_46881, NM(668), SITE(60690))) ? add(gear_46893, (truthy(get(t_46877, NM(2458), SITE(60689))) ? TX(5204) : TX(2))) : TX(2)), ({ const Value t93048 = worn__46894; ({ const Value t93049[] = {Value(function(w6618, "", 1, {}, 2))}; invoke(t93048, NM(16), SITE(60691), t93049, uint32_t(1)); }); }), Value(v_46886), grey2_46885, Value(Jround((num(({ const Value t93050[] = {Value(((num(get(G.EYE_105, NM(36), SITE(60692))) - 0.4) * 2.5))}; call(G.clamp_34, undefined, t93050, uint32_t(1)); })) * 5.0))), get(G.U_21, NM(153), SITE(60693)), get(S37_46883, NM(516), SITE(60694)), (truthy(get(S37_46883, NM(1209), SITE(60695))) ? Value(full_46895) : TX(2)), get(G17_46881, NM(668), SITE(60696)), get(G17_46881, NM(7), SITE(60697)), get(G17_46881, NM(253), SITE(60698)), get(G17_46881, NM(76), SITE(60699)), get(G17_46881, NM(2545), SITE(60700)), get(G.HUD_66, NM(254), SITE(60701)), get(get(get(self, NM(78), SITE(60702)), NM(355), SITE(60703)), NM(29), SITE(60704)), get(get(get(self, NM(78), SITE(60705)), NM(355), SITE(60706)), NM(42), SITE(60707)), w_46878, h4_46879}); ({ const Value t93052[] = {TX(50)}; invoke(t93051, NM(17), SITE(60708), t93052, uint32_t(1)); }); });
if ((equal(get(self, NM(2549), SITE(60709)), sig_46897) && !truthy(get(get(self, NM(78), SITE(60710)), NM(2432), SITE(60711))))) {
return undefined;
}
Value x_46898 = ({ const Value t93053 = get(self, NM(78), SITE(60712)); invoke(t93053, NM(1227), SITE(60713), nullptr, uint32_t(0)); });
if (!truthy(x_46898)) {
return undefined;
}
(void)({ const Value t93054 = sig_46897; set(self, NM(2549), t93054, SITE(60714)); t93054; });
(void)({ const bool t93055 = false; set(get(self, NM(78), SITE(60715)), NM(2432), Value(t93055), SITE(60716)); t93055; });
if (truthy(({ const bool t93056 = !truthy(get(G17_46881, NM(668), SITE(60717))); t93056 ? Value(t93056) : get(G.HUD_66, NM(222), SITE(60718)); }))) {
{
(void)({ const Value t93057 = (truthy(get(G17_46881, NM(668), SITE(60719))) ? TX(15) : TX(1968)); set(x_46898, NM(37), t93057, SITE(60720)); t93057; });
(void)({ const double t93058 = (4.0 * num(get(get(self, NM(78), SITE(60721)), NM(253), SITE(60722)))); set(x_46898, NM(25), Value(t93058), SITE(60723)); t93058; });
}
}
Value worn4_46900 = Value(function(w6620, "worn4", 2, {worn__46894, x_46898, grey2_46885, G17_46881, self}, 2));
if (truthy(get(G17_46881, NM(668), SITE(60724)))) {
{
Value f3_46916 = ({ const Value t93059[] = {Value(({ Value t93060 = get(G17_46881, NM(123), SITE(60725)); (num(t93060) * (truthy(race_46882) ? 0.4 : 0.335)); })), Value(36.0), Value((truthy(race_46882) ? 60.0 : 49.0))}; call(G.clamp_34, undefined, t93059, uint32_t(3)); }); double y12_46917 = (num(h4_46879) - (truthy(race_46882) ? 38.0 : 67.0)); double y2_46918 = (num(h4_46879) - 21.0); double cw_46919 = ((num(w_46878) - num(get(G17_46881, NM(7), SITE(60726)))) / 2.0); double fz_46920 = ((cw_46919 < 62.0) ? 17.0 : 20.0);
(void)({ Value t93062 = ({ const Value t93061[] = {Value((num(f3_46916) * (less(lengthOf(gear_46893, SITE(60727)), Value(1.0), 1) ? 0.58 : 0.84))), Value(600.0)}; call(G.F_31, undefined, t93061, uint32_t(2)); }); f4(x_46898, gear_46893, Value(0.0), Value(y12_46917), t93062, (truthy(get(t_46877, NM(2458), SITE(60729))) ? get(G.C_30, NM(32), SITE(60728)) : grey2_46885), TX(13)); });
(void)f6619(Value((num(f3_46916) * 0.7)), y12_46917, f3_46916, x_46898, v_46886, S37_46883, race_46882, G17_46881, grey2_46885);
(void)({ const Value t93063[] = {get(G17_46881, NM(7), SITE(60730)), Value((num(h4_46879) - 3.0))}; call(worn4_46900, undefined, t93063, uint32_t(2)); });
if (truthy(race_46882)) {
{
Value dry__46921 = (truthy(({ const Value t93067 = lengthOf(run9_46889, SITE(60732)); !truthy(t93067) ? t93067 : Value(equal(element(({ const Value t93065 = run9_46889; ({ const Value t93066[] = {Value((-1.0))}; invoke(t93065, NM(54), SITE(60733), t93066, uint32_t(1)); }); }), 0.0), TX(4972))); })) ? ({ const Value t93064 = run9_46889; invoke(t93064, NM(229), SITE(60731), nullptr, uint32_t(0)); }) : null); double y02_46922 = (num(h4_46879) - 68.0); double wide4_46923 = (less2_46884 ? ((cw_46919 < 62.0) ? 18.0 : 23.0) : 30.0); Value more8_46924 = (truthy(({ const bool t93068 = less2_46884; !t93068 ? Value(t93068) : get(R5_46892, NM(335), SITE(60734)); })) ? run9_46889 : Value(array()));
if (truthy(dry__46921)) {
{
while (less(lengthOf(more8_46924, SITE(60735)), Value(1.0), 1)) {
(void)({ const Value t93069 = more8_46924; invoke(t93069, NM(229), SITE(60736), nullptr, uint32_t(0)); });
}
(void)({ const Value t93070 = more8_46924; ({ const Value t93071[] = {dry__46921}; invoke(t93070, NM(2), SITE(60737), t93071, uint32_t(1)); }); });
}
}
if (truthy(get(R5_46892, NM(335), SITE(60738)))) {
{
(void)({ const Value t93072[] = {x_46898, listed({TX(5205), ({ Value t93073 = (truthy(get(R5_46892, NM(1425), SITE(60739))) ? TX(4877) : TX(4876)); add(t93073, get(R5_46892, NM(335), SITE(60740))); }), TX(389), (truthy(get(R5_46892, NM(1425), SITE(60742))) ? get(G.C_30, NM(32), SITE(60741)) : TX(12)), add(TX(4876), (less(lengthOf(get(R5_46892, NM(335), SITE(60744)), SITE(60745)), Value(4.0), 1) ? get(R5_46892, NM(335), SITE(60743)) : TX(5206)))}), get(G17_46881, NM(7), SITE(60746)), Value(y02_46922), Value(wide4_46923), grey2_46885}; call(G.figure_97, undefined, t93072, uint32_t(6)); });
(void)({ const Value t93074[] = {x_46898, listed({TX(5200), get(R5_46892, NM(161), SITE(60747)), TX(2), get(G.C_30, NM(39), SITE(60748)), get(R5_46892, NM(161), SITE(60749))}), get(G17_46881, NM(7), SITE(60750)), Value(y2_46918), Value((less2_46884 ? fz_46920 : 23.0)), grey2_46885}; call(G.figure_97, undefined, t93074, uint32_t(6)); });
}
} else {
{
Value T_2_46925 = element(({ const Value t93075[] = {car3_46880, t_46877, get(self, NM(918), SITE(60751)), Value(1.0)}; call(G.raced_86, undefined, t93075, uint32_t(4)); }), 0.0);
(void)({ const Value t93076 = TX(2781); put(T_2_46925, Value(0.0), t93076); t93076; });
(void)({ const Value t93077[] = {x_46898, T_2_46925, get(G17_46881, NM(7), SITE(60752)), Value(y02_46922), Value(30.0), grey2_46885}; call(G.figure_97, undefined, t93077, uint32_t(6)); });
if (truthy(get(R5_46892, NM(2388), SITE(60753)))) {
{
(void)({ const Value t93078[] = {x_46898, TX(5207), get(G17_46881, NM(7), SITE(60754)), Value((y2_46918 - 19.5)), Value(12.0), grey2_46885}; call(G.label_55, undefined, t93078, uint32_t(6)); });
double z_46926 = 19.0;
(void)({ const Value t93080 = ({ const Value t93079[] = {Value(z_46926), Value(600.0)}; call(G.F_31, undefined, t93079, uint32_t(2)); }); set(x_46898, NM(26), t93080, SITE(60755)); t93080; });
while (((z_46926 > 12.0) && ({ Value t93083 = get(({ const Value t93081 = x_46898; ({ const Value t93082[] = {get(R5_46892, NM(2388), SITE(60756))}; invoke(t93081, NM(28), SITE(60757), t93082, uint32_t(1)); }); }), NM(29), SITE(60758)); less(t93083, Value(((truthy(dry__46921) ? cw_46919 : (cw_46919 * 2.0)) - 4.0)), 1); }))) {
(void)({ const Value t93085 = ({ const Value t93084[] = {Value((z_46926 = (z_46926 - 1.0))), Value(600.0)}; call(G.F_31, undefined, t93084, uint32_t(2)); }); set(x_46898, NM(26), t93085, SITE(60759)); t93085; });
}
(void)({ const Value t93086 = get(G.C_30, NM(39), SITE(60760)); set(x_46898, NM(27), t93086, SITE(60761)); t93086; });
(void)({ const Value t93087 = TX(13); set(x_46898, NM(31), t93087, SITE(60762)); t93087; });
(void)({ const Value t93088[] = {x_46898, get(R5_46892, NM(2388), SITE(60763)), get(G17_46881, NM(7), SITE(60764)), Value(y2_46918)}; call(G.ink_50, undefined, t93088, uint32_t(4)); });
}
}
}
}
(void)({ const Value t93089 = more8_46924; ({ const Value t93090[] = {Value(function(w6622, "", 2, {x_46898, G17_46881, Value(cw_46919), more8_46924, Value(y2_46918), h4_46879, Value(fz_46920), grey2_46885}, 2))}; invoke(t93089, NM(21), SITE(60765), t93090, uint32_t(1)); }); });
}
} else {
{
double X_46929 = (truthy(get(S37_46883, NM(13), SITE(60766))) ? 40.0 : 0.0); const Value t93092 = listOf(({ const Value t93091 = get(S37_46883, NM(581), SITE(60767)); truthy(t93091) ? t93091 : listed({TX(3505), TX(2)}); })); Value n__46930 = element(t93092, 0.0); Value u__46931 = element(t93092, 1.0); Value unit3_46932 = ((less2_46884 || less(get(G17_46881, NM(123), SITE(60769)), Value(130.0), 0)) ? ({ const Value t93093 = u__46931; ({ const Value t93094[] = {TX(1933), TX(2)}; invoke(t93093, NM(1575), SITE(60768), t93094, uint32_t(2)); }); }) : u__46931); Value now4_46933 = listed({TX(5208), n__46930, unit3_46932, get(G.C_30, NM(39), SITE(60770)), TX(5187)}); bool tilt2_46934 = (less2_46884 && ((num(get(G17_46881, NM(123), SITE(60771))) - X_46929) > 112.0));
if (truthy(get(S37_46883, NM(13), SITE(60772)))) {
(void)({ const Value t93095[] = {x_46898, Value(16.0), Value((num(h4_46879) - 37.0)), Value(16.0), get(S37_46883, NM(13), SITE(60773)), get(S37_46883, NM(2511), SITE(60774)), get(S37_46883, NM(516), SITE(60775))}; call(G.roundel_95, undefined, t93095, uint32_t(7)); });
}
if (tilt2_46934) {
(void)({ const Value t93096[] = {x_46898, listed({TX(5209), ({ const Value t93097 = get(S37_46883, NM(450), SITE(60776)); truthy(t93097) ? t93097 : TX(10); }), TX(4895), get(G.C_30, NM(39), SITE(60777)), TX(5210)}), Value(X_46929), Value(y2_46918), Value(18.0), grey2_46885}; call(G.figure_97, undefined, t93096, uint32_t(6)); });
}
(void)({ const Value t93098[] = {x_46898, now4_46933, Value((X_46929 + (tilt2_46934 ? 46.0 : 0.0))), Value(y2_46918), Value(18.0), grey2_46885}; call(G.figure_97, undefined, t93098, uint32_t(6)); });
(void)({ const Value t93100 = ({ Arr* t93099 = array(2); spread(t93099, first3_46890); spread(t93099, own9_46891); Value{t93099}; }); ({ const Value t93101[] = {Value(function(w6623, "", 2, {x_46898, G17_46881, Value(cw_46919), Value(y2_46918), h4_46879, Value(fz_46920), grey2_46885}, 2))}; invoke(t93100, NM(21), SITE(60778), t93101, uint32_t(1)); }); });
(void)({ Value t93102 = get(G17_46881, NM(7), SITE(60779)); f6621(t93102, (num(h4_46879) - 66.0), (cw_46919 - 10.0), S37_46883, x_46898, full_46895); });
}
}
}
} else {
{
double e_46937 = ({ Value t93103 = get(G17_46881, NM(76), SITE(60780)); (num(t93103) - num(get(G17_46881, NM(7), SITE(60781)))); }); double cw_46938 = (truthy(get(G17_46881, NM(2545), SITE(60782))) ? 0.0 : Jmin(62.0, (e_46937 / 2.0))); Value top3_46939 = (less(lengthOf(first3_46890, SITE(60784)), Value(2.0), 1) ? ({ const Value t93104 = first3_46890; invoke(t93104, NM(229), SITE(60783), nullptr, uint32_t(0)); }) : null); double y_46940 = (num(h4_46879) - (truthy(get(G17_46881, NM(2545), SITE(60785))) ? 106.0 : 94.0)); double fz_46941 = (truthy(get(G17_46881, NM(2545), SITE(60787))) ? 15.0 : (truthy(({ const Value t93106 = ({ const Value t93105 = get(S37_46883, NM(105), SITE(60786)); !truthy(t93105) ? t93105 : Value(!truthy(race_46882)); }); !truthy(t93106) ? t93106 : Value((e_46937 < 112.0)); })) ? 15.5 : 17.5));
(void)({ Value t93107 = get(G17_46881, NM(7), SITE(60788)); double t93108 = (num(h4_46879) - (truthy(get(G17_46881, NM(2545), SITE(60789))) ? 78.0 : 57.0)); f6619(t93107, t93108, Value((truthy(get(G17_46881, NM(2545), SITE(60790))) ? 32.0 : 42.0)), x_46898, v_46886, S37_46883, race_46882, G17_46881, grey2_46885); });
(void)({ const Value t93109[] = {get(G17_46881, NM(7), SITE(60791)), Value((y_46940 - (truthy(top3_46939) ? 15.0 : 0.0)))}; call(worn4_46900, undefined, t93109, uint32_t(2)); });
if (truthy(top3_46939)) {
{
(void)({ const Value t93110[] = {x_46898, element(top3_46939, 0.0), get(G17_46881, NM(7), SITE(60792)), Value(y_46940), Value(11.5), grey2_46885}; call(G.label_55, undefined, t93110, uint32_t(6)); });
(void)({ Value t93112 = element(top3_46939, 1.0); Value t93113 = add(get(G17_46881, NM(7), SITE(60793)), Value(25.0)); Value t93114 = ({ const Value t93111[] = {Value(14.5), Value(600.0)}; call(G.F_31, undefined, t93111, uint32_t(2)); }); f4(x_46898, t93112, t93113, Value(y_46940), t93114, element(top3_46939, 3.0), TX(13)); });
(void)({ const Value t93116 = ({ const Value t93115[] = {Value(14.5), Value(600.0)}; call(G.F_31, undefined, t93115, uint32_t(2)); }); set(x_46898, NM(26), t93116, SITE(60794)); t93116; });
Value W9_46942 = get(({ const Value t93117 = x_46898; ({ const Value t93118[] = {element(top3_46939, 1.0)}; invoke(t93117, NM(28), SITE(60795), t93118, uint32_t(1)); }); }), NM(29), SITE(60796));
(void)({ const Value t93119[] = {x_46898, element(top3_46939, 2.0), add(add(get(G17_46881, NM(7), SITE(60797)), Value(28.0)), W9_46942), Value(y_46940), Value(11.5), grey2_46885}; call(G.label_55, undefined, t93119, uint32_t(6)); });
}
}
(void)({ const Value t93120 = first3_46890; ({ const Value t93121[] = {Value(function(w6624, "", 2, {x_46898, G17_46881, Value(cw_46938), h4_46879, Value(fz_46941), grey2_46885}, 2))}; invoke(t93120, NM(21), SITE(60798), t93121, uint32_t(1)); }); });
(void)({ Value t93122 = get(G17_46881, NM(7), SITE(60799)); f6621(t93122, (num(h4_46879) - 15.0), (cw_46938 - 10.0), S37_46883, x_46898, full_46895); });
}
}
(void)({ const Value t93123 = TX(131); set(x_46898, NM(37), t93123, SITE(60800)); t93123; });
(void)({ const double t93124 = 0.0; set(x_46898, NM(25), Value(t93124), SITE(60801)); t93124; });
return undefined;
}
// Y 1345
Value w6667(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double y02_47169 = num(c.fn->held_()[0]); const Value k_47168 = c.fn->held_()[1]; const double H6_47156 = num(c.fn->held_()[2]);  Value v_47174 = c[0]; 
return Value((y02_47169 - (num(({ const Value t93677[] = {Value((num(v_47174) / num(element(get(self, NM(13), SITE(61280)), k_47168))))}; call(G.clamp_34, undefined, t93677, uint32_t(1)); })) * (H6_47156 - 20.0))));
}
// drums 1439
Value f6681(Value p_47260, Value s2_47261, Value x_47262, Value y_47263, double h4_47264, double n3_47265, Value ink2_47266, Value bed3_47267, Value SOFT9_47246) { if (missing(ink2_47266)) ink2_47266 = TX(5264); if (missing(bed3_47267)) bed3_47267 = TX(5265); 
if (truthy(get(p_47260, NM(2183), SITE(61355)))) {
return undefined;
}
if (truthy(get(p_47260, NM(551), SITE(61356)))) {
(void)({ const Value t93764 = p_47260; ({ const Value t93765[] = {s2_47261, x_47262, y_47263}; invoke(t93764, NM(2049), SITE(61357), t93765, uint32_t(3)); }); });
}
(void)(s2_47261 = ({ const Value t93766 = Value(toStr(s2_47261)); ({ const Value t93767[] = {Value(n3_47265), TX(249)}; invoke(t93766, NM(1132), SITE(61358), t93767, uint32_t(2)); }); }));
double w_47268 = (h4_47264 * 0.82); double W9_47269 = (n3_47265 * w_47268);
(void)({ const Value t93768 = p_47260; ({ const Value t93769[] = {Value(((num(x_47262) - (W9_47269 / 2.0)) - 2.0)), Value((num(y_47263) - (h4_47264 * 0.68))), Value((W9_47269 + 4.0)), Value((h4_47264 * 1.36)), Value(2.0), TX(5266), TX(5267)}; invoke(t93768, NM(84), SITE(61359), t93769, uint32_t(7)); }); });
{ double i_47270 = 0.0;
for (; (i_47270 < n3_47265); (i_47270 = (i_47270 + 1.0))) {
{
double l_47271 = ({ double t93771 = (num(x_47262) - (W9_47269 / 2.0)); (t93771 + (i_47270 * w_47268)); });
(void)({ const Value t93772 = p_47260; ({ const Value t93773[] = {Value((l_47271 + 0.6)), Value((num(y_47263) - (h4_47264 * 0.62))), Value((w_47268 - 1.2)), Value((h4_47264 * 1.24)), bed3_47267}; invoke(t93772, NM(250), SITE(61360), t93773, uint32_t(5)); }); });
(void)({ const Value t93774 = p_47260; ({ const Value t93775[] = {Value((l_47271 + 0.6)), Value((num(y_47263) - (h4_47264 * 0.62))), Value((w_47268 - 1.2)), Value((h4_47264 * 0.22)), TX(443)}; invoke(t93774, NM(250), SITE(61361), t93775, uint32_t(5)); }); });
(void)({ const Value t93776 = p_47260; ({ const Value t93777[] = {Value((l_47271 + 0.6)), add(y_47263, Value((h4_47264 * 0.4))), Value((w_47268 - 1.2)), Value((h4_47264 * 0.22)), TX(443)}; invoke(t93776, NM(250), SITE(61362), t93777, uint32_t(5)); }); });
if (equal(({ Value t93778 = s2_47261; element(t93778, i_47270); }), TX(249))) {
(void)({ const Value t93779 = p_47260; ({ const Value t93780[] = {Value((l_47271 + 0.6)), Value((num(y_47263) - (h4_47264 * 0.62))), Value((w_47268 - 1.2)), Value((h4_47264 * 1.24)), TX(5268)}; invoke(t93779, NM(250), SITE(61363), t93780, uint32_t(5)); }); });
} else {
(void)({ const Value t93781 = p_47260; ({ const Value t93782[] = {({ Value t93783 = s2_47261; element(t93783, i_47270); }), Value((l_47271 + (w_47268 / 2.0))), y_47263, Value((h4_47264 * 0.8)), ink2_47266, SOFT9_47246}; invoke(t93781, NM(2584), SITE(61364), t93782, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// live 1906
Value w6724(const Call& c) { (void)c;   const Value clk2_47228 = c.fn->held_()[0]; const Value clamp54_47230 = c.fn->held_()[1]; const Value water5_47233 = c.fn->held_()[2]; const Value fuel2_47234 = c.fn->held_()[3]; const Value oilP2_47231 = c.fn->held_()[4]; const Value oilT2_47232 = c.fn->held_()[5]; const Value volt2_47236 = c.fn->held_()[6]; const Value SANS3_47242 = c.fn->held_()[7]; const Value SOFT9_47246 = c.fn->held_()[8]; const Value TOP13_47250 = c.fn->held_()[9]; const Value bodyOf3_47240 = c.fn->held_()[10]; const Value U2_47239 = c.fn->held_()[11];  Value p_47514 = c[0]; Value S37_47515 = c[1]; Value D10_47516 = c[2]; Value v_47517 = c[3]; 
Value t_47518 = get(v_47517, NM(160), SITE(61742)); Value R5_47519 = TX(5456);
(void)f6725((-90.0), ({ const Value t94436[] = {t_47518}; call(water5_47233, undefined, t94436, uint32_t(1)); }), clk2_47228, clamp54_47230, p_47514, R5_47519);
(void)f6725(0.0, ({ const Value t94437[] = {t_47518, D10_47516}; call(fuel2_47234, undefined, t94437, uint32_t(2)); }), clk2_47228, clamp54_47230, p_47514, R5_47519);
(void)f6725(90.0, Value((1.0 - num(({ const Value t94438[] = {t_47518}; call(oilP2_47231, undefined, t94438, uint32_t(1)); })))), clk2_47228, clamp54_47230, p_47514, R5_47519);
(void)({ const Value t94439 = p_47514; ({ const Value t94440[] = {Value((-62.0)), Value(65.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t94441[] = {t_47518}; call(oilT2_47232, undefined, t94441, uint32_t(1)); }), R5_47519}; invoke(t94439, NM(2590), SITE(61743), t94440, uint32_t(7)); }); });
if (less(get(v_47517, NM(1909), SITE(61744)), Value(0.5), 1)) {
{
if (!truthy(get(D10_47516, NM(1105), SITE(61745)))) {
(void)({ const double t94442 = 0.0; set(D10_47516, NM(2595), Value(t94442), SITE(61746)); t94442; });
}
(void)({ const Value t94443 = D10_47516; const Value t94445 = get(t94443, NM(2595), SITE(61747)); const Value t94446 = add(t94445, get(v_47517, NM(2483), SITE(61748))); set(t94443, NM(2595), t94446, SITE(61749)); t94446; });
}
}
(void)({ const bool t94447 = less(get(v_47517, NM(1909), SITE(61750)), Value(0.5), 1); set(D10_47516, NM(1105), Value(t94447), SITE(61751)); t94447; });
(void)({ const Value t94448 = p_47514; ({ const Value t94449[] = {Value(0.0), Value(65.0), Value(26.0), Value(0.0), Value(360.0), Value(Jmod((num(({ const Value t94450 = get(D10_47516, NM(2595), SITE(61752)); truthy(t94450) ? t94450 : Value(0.0); })) / 60.0), 1.0)), R5_47519}; invoke(t94448, NM(2590), SITE(61753), t94449, uint32_t(7)); }); });
(void)({ const Value t94451 = p_47514; ({ const Value t94452[] = {Value(62.0), Value(65.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t94453[] = {t_47518}; call(volt2_47236, undefined, t94453, uint32_t(1)); }), R5_47519}; invoke(t94451, NM(2590), SITE(61754), t94452, uint32_t(7)); }); });
(void)f6681(p_47514, get(v_47517, NM(1048), SITE(61755)), Value((-11.0)), Value((-4.0)), 14.0, 3.0, TX(5443), undefined, SOFT9_47246);
(void)({ const Value t94454 = p_47514; ({ const Value t94455[] = {get(v_47517, NM(38), SITE(61756)), Value(97.0), Value((-8.0)), Value(15.0), ({ const Value t94456 = v_47517; ({ const Value t94457[] = {TX(5443), TX(5457)}; invoke(t94456, NM(274), SITE(61757), t94457, uint32_t(2)); }); }), ({ Obj* t94458 = object(2); copyInto(t94458, SANS3_47242); t94458->put(NM(2435), Value(20.0)); Value{t94458}; })}; invoke(t94454, NM(2584), SITE(61758), t94455, uint32_t(6)); }); });
for (Walk t94459(listed({listed({Value((-11.0)), ({ const Value t94461[] = {Value(((-124.0) + (248.0 * num(f6686(v_47517, f6682(D10_47516, TOP13_47250, bodyOf3_47240), clamp54_47230, U2_47239)))))}; call(clk2_47228, undefined, t94461, uint32_t(1)); }), Value(47.0)}), listed({Value(97.0), ({ const Value t94462 = p_47514; ({ const Value t94463[] = {S37_47515, get(v_47517, NM(0), SITE(61759))}; invoke(t94462, NM(1428), SITE(61760), t94463, uint32_t(2)); }); }), Value(49.0)})})); t94459.next();) { const Value t94460 = listOf(t94459.now()); Value x_47524 = element(t94460, 0.0); Value w_47525 = element(t94460, 1.0); Value L3_47526 = element(t94460, 2.0);
{
(void)({ const Value t94464 = p_47514; ({ const Value t94465[] = {x_47524, Value((-38.0)), w_47525, TX(5286), L3_47526, Value(4.0), R5_47519, Value(0.0)}; invoke(t94464, NM(685), SITE(61761), t94465, uint32_t(8)); }); });
(void)({ const Value t94466 = p_47514; ({ const Value t94467[] = {x_47524, Value((-38.0)), Value(9.0), TX(5362)}; invoke(t94466, NM(267), SITE(61762), t94467, uint32_t(4)); }); });
(void)({ const Value t94468 = p_47514; ({ const Value t94469[] = {x_47524, Value((-38.0)), Value(9.0), Value(1.0), TX(4192)}; invoke(t94468, NM(48), SITE(61763), t94469, uint32_t(5)); }); });
}
}
return undefined;
}
// function 2151
Value w6738(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_47622 = c.fn->held_()[0]; const Value N8_47627 = c.fn->held_()[1];  Value f3_47631 = c[0]; Value i_47632 = c[1]; 
return ({ const Value t94811 = p_47622; ({ const Value t94812[] = {element(element(get(self, NM(1194), SITE(61962)), i_47632), 0.0), element(element(get(self, NM(1194), SITE(61963)), i_47632), 1.0), Value(20.0), Value((-62.0)), Value(62.0), f3_47631, N8_47627}; invoke(t94811, NM(2590), SITE(61964), t94812, uint32_t(7)); }); });
}
// snail 4242
Value w6880(const Call& c) { (void)c;     Value p_48594 = c[0]; Value x_48595 = c[1]; Value y_48596 = c[2]; Value h4_48597 = c[3]; Value c2_48598 = c[4]; Value w_48599 = c[5]; 
double q2_48600 = (num(h4_48597) / 2.0);
(void)({ const Value t97030 = p_48594; ({ const Value t97031[] = {Value((num(x_48595) - (q2_48600 * 0.2))), add(y_48596, Value((q2_48600 * 0.15))), Value((q2_48600 * 0.72)), w_48599, c2_48598}; invoke(t97030, NM(48), SITE(63247), t97031, uint32_t(5)); }); });
(void)({ const Value t97032 = p_48594; ({ const Value t97033[] = {Value((num(x_48595) - (q2_48600 * 0.2))), add(y_48596, Value((q2_48600 * 0.15))), Value((q2_48600 * 0.22)), c2_48598}; invoke(t97032, NM(267), SITE(63248), t97033, uint32_t(4)); }); });
(void)({ const Value t97034 = p_48594; ({ const Value t97035[] = {c2_48598, w_48599, Value((num(x_48595) - (q2_48600 * 0.2))), Value((num(y_48596) - (q2_48600 * 0.57))), add(x_48595, Value(q2_48600)), Value((num(y_48596) - (q2_48600 * 0.57))), add(x_48595, Value(q2_48600)), add(y_48596, Value((q2_48600 * 0.05))), add(x_48595, Value((q2_48600 * 0.5))), add(y_48596, Value((q2_48600 * 0.05)))}; invoke(t97034, NM(49), SITE(63249), t97035, uint32_t(10)); }); });
return undefined;
}
// W9 4311
double f6888(Value c2_48663, Value t_48646, Value r_48647, Value w_48645, Box* h4_48640) { 
return ({ Value t97170 = (equal(c2_48663, TX(2888)) ? t_48646 : ((equal(c2_48663, TX(4681)) && less(r_48647, Value(0.5), 1)) ? Value((num(w_48645) * 0.62)) : w_48645)); (num(t97170) * num(h4_48640->v)); });
}
// rnd5 4571
double f6916(Box* s2_48848) { 
return (num((s2_48848->v = Value(Jmod((num(s2_48848->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// lamp 4722
Value w6928(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_48952 = c[0]; Value py2_48953 = c[1]; Value r_48954 = c[2]; Value c2_48955 = c[3]; Value on13_48956 = c[4]; Value t97654 = c[5]; if (t97654.undef()) t97654 = TX(5886); Box* rim4_48957 = box(t97654); 
Value off3_48958 = (truthy(get(self, NM(357), SITE(63681))) ? TX(5887) : TX(5393));
if (truthy(get(self, NM(357), SITE(63682)))) {
(void)(rim4_48957->v = TX(5268));
}
if (truthy(({ const Value t97655 = on13_48956; !truthy(t97655) ? t97655 : get(self, NM(133), SITE(63683)); }))) {
(void)({ const Value t97656 = get(self, NM(133), SITE(63684)); ({ const Value t97657[] = {Value(function(w6929, "", 0, {px3_48952, py2_48953, r_48954, c2_48955, on13_48956, Value(reinterpret_cast<uint64_t>(rim4_48957), 0), self}, 2))}; invoke(t97656, NM(2), SITE(63685), t97657, uint32_t(1)); }); });
}
if (truthy(on13_48956)) {
{
(void)({ const double t97658 = 0.22; set(get(self, NM(7), SITE(63686)), NM(30), Value(t97658), SITE(63687)); t97658; });
(void)({ const Value t97659 = self; ({ const Value t97660[] = {px3_48952, py2_48953, Value((num(r_48954) * 2.0)), c2_48955}; invoke(t97659, NM(267), SITE(63688), t97660, uint32_t(4)); }); });
(void)({ const double t97661 = 1.0; set(get(self, NM(7), SITE(63689)), NM(30), Value(t97661), SITE(63690)); t97661; });
}
}
(void)({ const Value t97662 = self; ({ const Value t97663[] = {px3_48952, py2_48953, Value((num(r_48954) * 1.18)), rim4_48957->v}; invoke(t97662, NM(267), SITE(63691), t97663, uint32_t(4)); }); });
(void)({ const Value t97664 = self; ({ const Value t97665[] = {px3_48952, py2_48953, r_48954, (truthy(on13_48956) ? c2_48955 : off3_48958)}; invoke(t97664, NM(267), SITE(63692), t97665, uint32_t(4)); }); });
if (truthy(on13_48956)) {
(void)({ const Value t97666 = self; ({ const Value t97667[] = {Value((num(px3_48952) - (num(r_48954) * 0.25))), Value((num(py2_48953) - (num(r_48954) * 0.3))), Value((num(r_48954) * 0.3)), TX(4584)}; invoke(t97666, NM(267), SITE(63693), t97667, uint32_t(4)); }); });
}
return undefined;
}
// num2 4891
Value w6967(const Call& c) { (void)c;     Value p_49090 = c[0]; Value s2_49091 = c[1]; Value x_49092 = c[2]; Value y_49093 = c[3]; Value h4_49094 = c[4]; Value c2_49095 = c[5]; Value t97890 = c[6]; if (t97890.undef()) t97890 = Value(0.0); Value fit4_49096 = t97890; Value t97891 = c[7]; if (t97891.undef()) t97891 = Value(object()); Value o_49097 = t97891; 
return ({ const Value t97892 = p_49090; ({ const Value t97893[] = {Value(toStr(s2_49091)), x_49092, y_49093, h4_49094, c2_49095, ({ Obj* t97894 = object(3); t97894->put(NM(4), Value(600.0)); t97894->put(NM(2435), fit4_49096); copyInto(t97894, o_49097); Value{t97894}; })}; invoke(t97892, NM(39), SITE(63844), t97893, uint32_t(6)); }); });
}
// T 6378
Value w7094(const Call& c) { (void)c;     Value f3_49740 = c[0]; 
return Value(((-8.0) - (16.0 * num(f3_49740))));
}
// pos 6382
Value w7096(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_49744 = c[0]; Value r_49745 = c[1]; 
Value f3_49746 = ({ const Value t100140[] = {Value((num(r_49745) / num(get(S37_49744, NM(256), SITE(65264)))))}; call(G.clamp2_128, undefined, t100140, uint32_t(1)); });
return listed({({ const Value t100141 = self; ({ const Value t100142[] = {f3_49746}; invoke(t100141, NM(122), SITE(65265), t100142, uint32_t(1)); }); }), Value(5.0), Value(0.0), Value(1.0)});
}
// function 7320
Value w7187(const Call& c) { Globals& G = *now_; (void)c;     Value n3_50238 = c[0]; 
return Value(Jround(num(({ const Value t101431[] = {n3_50238, Value(0.0), Value(255.0)}; call(G.clamp3_180, undefined, t101431, uint32_t(3)); }))));
}
// v 7349
Value w7196(const Call& c) { (void)c;     Value t_50253 = c[0]; 
return Value((truthy(get(t_50253, NM(2393), SITE(66510))) ? 0.55 : 0.0));
}
// function 8640
Value w7354(const Call& c) { (void)c;   const Value G17_50917 = c.fn->held_()[0];  Value b_50932 = c[0]; Value i_50933 = c[1]; Value a2_50934 = c[2]; 
return lengthOf(({ const Value t103104 = G17_50917; ({ const Value t103105[] = {Value(function(w7355, "", 1, {b_50932, a2_50934, i_50933}, 2))}; invoke(t103104, NM(53), SITE(68082), t103105, uint32_t(1)); }); }), SITE(68083));
}
// gr 9715
Value w7478(const Call& c) { (void)c;     Value p_51558 = c[0]; 
return ({ const Value t104307 = Value((num(p_51558) * 1.1)); ({ const Value t104308[] = {Value(2.0)}; invoke(t104307, NM(201), SITE(68994), t104308, uint32_t(1)); }); });
}
// frac 10218
Value w7505(const Call& c) { (void)c;     Value x_51643 = c[0]; 
return Value((num(x_51643) - std::floor(num(x_51643))));
}
// function 12397
Value w7621(const Call& c) { (void)c;   const Value c2_52067 = c.fn->held_()[0]; const Value X_52068 = c.fn->held_()[1]; const Value Y_52069 = c.fn->held_()[2]; const Value x_52062 = c.fn->held_()[3]; const Value m3_52064 = c.fn->held_()[4]; const Value dir_52066 = c.fn->held_()[5]; const Value y_52063 = c.fn->held_()[6];  const Value t105100 = listOf(c[0]); Value a2_52083 = element(t105100, 0.0); Value b_52084 = element(t105100, 1.0); Value i_52085 = c[1]; 
return ({ const Value t105101 = c2_52067; const Value t105102 = element(t105101, (truthy(i_52085) ? TX(134) : TX(135))); ({ const Value t105103[] = {f7616(a2_52083, x_52062, m3_52064, dir_52066), Value(f7617(b_52084, y_52063, m3_52064))}; call(t105102, t105101, t105103, uint32_t(2)); }); });
}
// run2 12692
Value w7638(const Call& c) { (void)c;     Value K_52273 = c[0]; Value P16_52274 = c[1]; Value v_52275 = c[2]; Value ph_52276 = c[3]; Value dir_52277 = c[4]; 
return Value((num(dir_52277) * ({ double t105721 = Jmod(num(add(Value(Jmod(({ double t105720 = (num(get(K_52273, NM(161), SITE(70029))) * num(v_52275)); (t105720 + (num(ph_52276) * num(P16_52274))); }), num(P16_52274))), P16_52274)), num(P16_52274)); (t105721 - (num(P16_52274) / 2.0)); })));
}
// lo 12741
Value f7655(double X_52369, Value PY_52330, Value land2_52328, Value n3_52316, Value f3_52336, double dx2_52362, double z2_52357) { 
return ({ const Value t105945[] = {({ Value t105949 = get(({ Value t105946 = get(land2_52328, NM(778), SITE(70192)); element(t105946, add(n3_52316, Value(1.0))); }), NM(209), SITE(70193)); element(t105949, ({ const Value t105947 = land2_52328; ({ const Value t105948[] = {add(n3_52316, Value(1.0)), f3_52336, Value(Jround((X_52369 / dx2_52362)))}; invoke(t105947, NM(1420), SITE(70194), t105948, uint32_t(3)); }); })); }), Value(z2_52357)}; call(PY_52330, undefined, t105945, uint32_t(2)); });
}
// age2 13279
Value f7696(Value k2_52596, Value used_52583) { 
return ({ const Value t106454 = used_52583; ({ const Value t106455[] = {k2_52596}; invoke(t106454, NM(586), SITE(70454), t106455, uint32_t(1)); }); });
}
// promenade 13543
Value w7716(const Call& c) { Globals& G = *now_; (void)c;     Value K_52686 = c[0]; Value l_52687 = c[1]; Value T5_52688 = c[2]; 
Value P16_52689 = f140(K_52686, made(SHAPE(38), {get(element(l_52687, 0.0), NM(7), SITE(70597)), get(element(l_52687, 0.0), NM(8), SITE(70598)), get(T5_52688, NM(270), SITE(70599)), ({ const Value t106674[] = {K_52686, get(T5_52688, NM(146), SITE(70600))}; call(G.matAt_598, undefined, t106674, uint32_t(2)); }), get(T5_52688, NM(274), SITE(70601)), get(T5_52688, NM(165), SITE(70602))}), undefined); double w_52690 = ({ double t106678 = ({ Value t106677 = get(({ const Value t106675 = l_52687; ({ const Value t106676[] = {Value((-1.0))}; invoke(t106675, NM(54), SITE(70603), t106676, uint32_t(1)); }); }), NM(7), SITE(70604)); (num(t106677) - num(get(element(l_52687, 0.0), NM(7), SITE(70605)))); }); (t106678 / num(get(T5_52688, NM(270), SITE(70606)))); });
(void)({ const Value t106679 = P16_52689; ({ const Value t106680[] = {({ Arr* t106681 = array(3); t106681->push(listed({listed({Value(0.0), Value(1.05)}), listed({Value(w_52690), Value(1.05)})})); t106681->push(listed({listed({Value(0.0), Value(0.6)}), listed({Value(w_52690), Value(0.6)})})); spread(t106681, ({ const Value t106682 = l_52687; ({ const Value t106683[] = {Value(function(w7718, "", 1, {l_52687, T5_52688}, 2))}; invoke(t106682, NM(16), SITE(70607), t106683, uint32_t(1)); }); })); Value{t106681}; }), listed({Value(84.0), Value(92.0), Value(96.0)}), Value(1.0)}; invoke(t106679, NM(281), SITE(70608), t106680, uint32_t(3)); }); });
for (Walk t106684(l_52687); t106684.next();) { Value p_52694 = t106684.now();
{
if ((Jmod(num(get(p_52694, NM(148), SITE(70609))), 7.0) == 3.0)) {
{
double u_52695 = f7717(p_52694, l_52687, T5_52688);
(void)({ const Value t106685 = P16_52689; ({ const Value t106686[] = {listed({listed({listed({Value(u_52695), Value(0.0)}), listed({Value(u_52695), Value(4.6)})})}), listed({Value(70.0), Value(78.0), Value(82.0)}), Value(1.6)}; invoke(t106685, NM(281), SITE(70610), t106686, uint32_t(3)); }); });
(void)({ const Value t106687 = P16_52689; ({ const Value t106688[] = {Value((u_52695 - 0.28)), Value(4.5), Value(0.56), Value(0.7), listed({Value(230.0), Value(226.0), Value(204.0)})}; invoke(t106687, NM(84), SITE(70611), t106688, uint32_t(5)); }); });
(void)({ const Value t106689 = P16_52689; ({ const Value t106690[] = {Value(u_52695), Value(4.8), Value(3.0), G.WARM4_479, Value(1.0), Value(0.4)}; invoke(t106689, NM(292), SITE(70612), t106690, uint32_t(6)); }); });
(void)({ const Value t106691 = P16_52689; ({ const Value t106692[] = {Value(u_52695), Value(4.7), Value(3.6), G.WARM4_479, Value(0.2), Value(0.4)}; invoke(t106691, NM(294), SITE(70613), t106692, uint32_t(6)); }); });
}
}
if (truthy(({ const bool t106693 = (Jmod(num(get(p_52694, NM(148), SITE(70614))), 7.0) == 6.0); !t106693 ? Value(t106693) : Value(double(i32(num(get(T5_52688, NM(271), SITE(70615)))) & i32(1.0))); }))) {
(void)({ const Value t106694 = P16_52689; ({ const Value t106695[] = {Value(f7717(p_52694, l_52687, T5_52688)), Value((-0.2)), Value((7.0 + (2.0 * num(get(p_52694, NM(209), SITE(70616)))))), TX(109), Value(double(i32(num(({ Value t106696 = get(p_52694, NM(148), SITE(70617)); add(t106696, get(T5_52688, NM(271), SITE(70618))); }))) & i32(7.0)))}; invoke(t106694, NM(296), SITE(70619), t106695, uint32_t(5)); }); });
}
}
}
return undefined;
}
// sure 13566
Value w7724(const Call& c) { Globals& G = *now_; (void)c;   const Value K_52697 = c.fn->held_()[0]; const Value z_52699 = c.fn->held_()[1];  Value g_52712 = c[0]; 
return ({ const Value t106707[] = {K_52697, Value((equal(z_52699, Value(900.0)) ? 620.0 : 330.0)), g_52712, Value(104.0)}; call(G.kindAt_590, undefined, t106707, uint32_t(4)); });
}
// rect 14172
Value w7811(const Call& c) { (void)c;   const Value B13_53027 = c.fn->held_()[0]; const Value y_53044 = c.fn->held_()[1];  Value x_53075 = c[0]; Value u_53076 = c[1]; Value w_53077 = c[2]; Value h4_53078 = c[3]; Value f3_53079 = c[4]; Value s2_53080 = c[5]; 
return ({ const Value t107659 = B13_53027; ({ const Value t107660[] = {Value((3.0 + (num(x_53075) * 1.5))), ({ Value t107661 = add(y_53044, Value(0.2)); add(t107661, Value((num(u_53076) * 1.5))); }), Value((num(w_53077) * 1.5)), Value((num(h4_53078) * 1.5)), f3_53079, s2_53080}; invoke(t107659, NM(250), SITE(71253), t107660, uint32_t(6)); }); });
}
// band7 14275
Value f7827(double lo_53173, double hi_53174, Value fill_53175, Value c2_53159, Value N8_53158, Value l_53157) { 
(void)({ const Value t107919 = c2_53159; invoke(t107919, NM(186), SITE(71429), nullptr, uint32_t(0)); });
{ double n3_53176 = 1.0;
for (; ({ double t107921 = n3_53176; (t107921 < (num(N8_53158) - 1.0)); }); (n3_53176 = (n3_53176 + 1.0))) {
(void)({ const Value t107922 = c2_53159; const Value t107923 = element(t107922, ((n3_53176 > 1.0) ? TX(134) : TX(135))); ({ const Value t107924[] = {element(element(l_53157, n3_53176), 0.0), element(element(l_53157, n3_53176), lo_53173)}; call(t107923, t107922, t107924, uint32_t(2)); }); });
} }
{ double n3_53177 = (num(N8_53158) - 2.0);
for (; (n3_53177 > 0.0); (n3_53177 = (n3_53177 - 1.0))) {
(void)({ const Value t107926 = c2_53159; ({ const Value t107927[] = {element(element(l_53157, n3_53177), 0.0), element(element(l_53157, n3_53177), hi_53174)}; invoke(t107926, NM(192), SITE(71430), t107927, uint32_t(2)); }); });
} }
(void)({ const Value t107928 = c2_53159; invoke(t107928, NM(191), SITE(71431), nullptr, uint32_t(0)); });
(void)({ const Value t107929 = fill_53175; set(c2_53159, NM(27), t107929, SITE(71432)); t107929; });
(void)({ const Value t107930 = c2_53159; invoke(t107930, NM(188), SITE(71433), nullptr, uint32_t(0)); });
return undefined;
}
// function 14307
Value w7831(const Call& c) { (void)c;     Value y_53189 = c[0]; 
return listed({listed({Value((-9.0)), y_53189}), listed({Value((-3.2)), y_53189})});
}
// snowman 15782
Value w7953(const Call& c) { Globals& G = *now_; (void)c;     Value K_53902 = c[0]; Value q2_53903 = c[1]; Value T5_53904 = c[2]; 
const Value t109974 = K_53902; needObject(t109974); Value c2_53905 = get(t109974, NM(167), SITE(72831)); Value css12_53906 = get(t109974, NM(268), SITE(72832)); Value L3_53907 = get(t109974, NM(198), SITE(72833)); const Value t109975 = T5_53904; needObject(t109975); Value x_53908 = get(t109975, NM(7), SITE(72834)); Value y_53909 = get(t109975, NM(8), SITE(72835)); Value m3_53910 = get(t109975, NM(270), SITE(72836));
(void)({ const Value t109976 = T5_53904; ({ const Value t109977[] = {x_53908, y_53909, Value(0.7)}; invoke(t109976, NM(346), SITE(72837), t109977, uint32_t(3)); }); });
(void)({ const Value t109981 = ({ const Value t109978[] = {({ const Value t109979 = K_53902; ({ const Value t109980[] = {get(L3_53907, NM(79), SITE(72838)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.22 + (0.7 * num(get(L3_53907, NM(298), SITE(72839))))))}; invoke(t109979, NM(269), SITE(72840), t109980, uint32_t(3)); }); })}; call(css12_53906, undefined, t109978, uint32_t(1)); }); set(c2_53905, NM(27), t109981, SITE(72841)); t109981; });
(void)({ const Value t109982 = get(T5_53904, NM(274), SITE(72842)); set(c2_53905, NM(185), t109982, SITE(72843)); t109982; });
(void)({ const double t109983 = 0.9; set(c2_53905, NM(189), Value(t109983), SITE(72844)); t109983; });
for (Walk t109984(listed({listed({Value(0.5), Value(0.55)}), listed({Value(1.25), Value(0.4)}), listed({Value(1.82), Value(0.27)})})); t109984.next();) { const Value t109985 = listOf(t109984.now()); Value b_53911 = element(t109985, 0.0); Value r_53912 = element(t109985, 1.0);
{
(void)({ const Value t109986 = c2_53905; invoke(t109986, NM(186), SITE(72845), nullptr, uint32_t(0)); });
(void)({ const Value t109987 = c2_53905; ({ const Value t109988[] = {x_53908, Value((num(y_53909) - (num(b_53911) * num(m3_53910)))), Value((num(r_53912) * num(m3_53910))), Value(0.0), Value(G.TAU11_695)}; invoke(t109987, NM(202), SITE(72846), t109988, uint32_t(5)); }); });
(void)({ const Value t109989 = c2_53905; invoke(t109989, NM(188), SITE(72847), nullptr, uint32_t(0)); });
(void)({ const Value t109990 = c2_53905; invoke(t109990, NM(190), SITE(72848), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t109993 = ({ const Value t109991 = T5_53904; ({ const Value t109992[] = {listed({Value(220.0), Value(116.0), Value(40.0)})}; invoke(t109991, NM(188), SITE(72849), t109992, uint32_t(1)); }); }); set(c2_53905, NM(27), t109993, SITE(72850)); t109993; });
(void)({ const Value t109994 = c2_53905; invoke(t109994, NM(186), SITE(72851), nullptr, uint32_t(0)); });
(void)({ const Value t109995 = c2_53905; ({ const Value t109996[] = {x_53908, Value((num(y_53909) - (1.86 * num(m3_53910))))}; invoke(t109995, NM(193), SITE(72852), t109996, uint32_t(2)); }); });
(void)({ const Value t109997 = c2_53905; ({ const Value t109998[] = {add(x_53908, Value((0.38 * num(m3_53910)))), Value((num(y_53909) - (1.8 * num(m3_53910))))}; invoke(t109997, NM(192), SITE(72853), t109998, uint32_t(2)); }); });
(void)({ const Value t109999 = c2_53905; ({ const Value t110000[] = {x_53908, Value((num(y_53909) - (1.77 * num(m3_53910))))}; invoke(t109999, NM(192), SITE(72854), t110000, uint32_t(2)); }); });
(void)({ const Value t110001 = c2_53905; invoke(t110001, NM(188), SITE(72855), nullptr, uint32_t(0)); });
(void)({ const Value t110002 = TX(617); set(c2_53905, NM(27), t110002, SITE(72856)); t110002; });
(void)({ const Value t110003 = c2_53905; ({ const Value t110004[] = {Value((num(x_53908) - (0.28 * num(m3_53910)))), Value((num(y_53909) - (2.14 * num(m3_53910)))), Value((0.56 * num(m3_53910))), Value((0.08 * num(m3_53910)))}; invoke(t110003, NM(46), SITE(72857), t110004, uint32_t(4)); }); });
(void)({ const Value t110005 = c2_53905; ({ const Value t110006[] = {Value((num(x_53908) - (0.2 * num(m3_53910)))), Value((num(y_53909) - (2.5 * num(m3_53910)))), Value((0.4 * num(m3_53910))), Value((0.38 * num(m3_53910)))}; invoke(t110005, NM(46), SITE(72858), t110006, uint32_t(4)); }); });
for (Walk t110007(listed({Value(1.15), Value(1.38)})); t110007.next();) { Value b_53913 = t110007.now();
(void)({ const Value t110008 = c2_53905; ({ const Value t110009[] = {add(x_53908, Value((0.02 * num(m3_53910)))), Value((num(y_53909) - (num(b_53913) * num(m3_53910)))), Value(1.5), Value(1.5)}; invoke(t110008, NM(46), SITE(72859), t110009, uint32_t(4)); }); });
}
if (less(get(get(K_53902, NM(198), SITE(72860)), NM(383), SITE(72861)), Value((-2.0)), 1)) {
{
(void)({ const Value t110010 = K_53902; ({ const Value t110011[] = {add(get(q2_53903, NM(78), SITE(72862)), Value(1.6)), get(q2_53903, NM(146), SITE(72863)), ({ const Value t110012[] = {K_53902, get(q2_53903, NM(148), SITE(72864)), made(SHAPE(4), {TX(968), Value((-1.0))})}; call(G.kid_713, undefined, t110012, uint32_t(3)); })}; invoke(t110010, NM(164), SITE(72865), t110011, uint32_t(3)); }); });
(void)({ const Value t110013 = K_53902; ({ const Value t110014[] = {Value((num(get(q2_53903, NM(78), SITE(72866))) - 1.5)), get(q2_53903, NM(146), SITE(72867)), ({ const Value t110015[] = {K_53902, add(get(q2_53903, NM(148), SITE(72868)), Value(1.0)), made(SHAPE(4), {TX(1308), Value(1.0)})}; call(G.kid_713, undefined, t110015, uint32_t(3)); })}; invoke(t110013, NM(164), SITE(72869), t110014, uint32_t(3)); }); });
}
}
return undefined;
}
// function 16869
Value w8007(const Call& c) { Globals& G = *now_; (void)c;   const Value P16_54361 = c.fn->held_()[0];  const Value t111497 = listOf(c[0]); Value a2_54367 = element(t111497, 0.0); Value h4_54368 = element(t111497, 1.0); Value k_54369 = element(t111497, 2.0); 
double w_54370 = 13.0; double b_54371 = (num(h4_54368) * 0.5); Value wall5_54372 = (equal(k_54369, Value(0.0)) ? listed({Value(148.0), Value(82.0), Value(64.0)}) : listed({Value(142.0), Value(92.0), Value(76.0)}));
(void)({ const Value t111498 = P16_54361; ({ const Value t111499[] = {add(a2_54367, Value(10.0)), Value(0.0), Value(44.0), Value(25.0), wall5_54372}; invoke(t111498, NM(84), SITE(73916), t111499, uint32_t(5)); }); });
(void)({ const Value t111500 = P16_54361; ({ const Value t111501[] = {listed({listed({add(a2_54367, Value(9.0)), Value(24.0)}), listed({add(a2_54367, Value(14.0)), Value(38.0)}), listed({add(a2_54367, Value(50.0)), Value(38.0)}), listed({add(a2_54367, Value(55.0)), Value(24.0)})}), ({ const Value t111502 = P16_54361; ({ const Value t111503[] = {G.COPPER2_733}; invoke(t111502, NM(284), SITE(73917), t111503, uint32_t(1)); }); })}; invoke(t111500, NM(280), SITE(73918), t111501, uint32_t(2)); }); });
(void)({ const Value t111504 = P16_54361; ({ const Value t111505[] = {a2_54367, Value(0.0), Value(w_54370), Value(b_54371), wall5_54372}; invoke(t111504, NM(84), SITE(73919), t111505, uint32_t(5)); }); });
(void)({ const Value t111506 = P16_54361; ({ const Value t111507[] = {listed({listed({a2_54367, Value(0.0)}), listed({a2_54367, Value(b_54371)}), listed({add(a2_54367, Value(w_54370)), Value(b_54371)}), listed({add(a2_54367, Value(w_54370)), Value(0.0)})}), Value(0.45), Value((0.1 + (num(k_54369) * 0.05)))}; invoke(t111506, NM(287), SITE(73920), t111507, uint32_t(3)); }); });
if (equal(k_54369, Value(2.0))) {
{
(void)({ const Value t111508 = P16_54361; ({ const Value t111509[] = {listed({listed({Value((num(a2_54367) - 1.0)), Value(b_54371)}), listed({add(a2_54367, Value(2.0)), Value((b_54371 + 8.0))}), listed({add(a2_54367, Value(2.0)), Value((b_54371 + 16.0))}), listed({a2_54367, Value((b_54371 + 18.0))}), listed({add(a2_54367, Value(3.0)), Value((b_54371 + 27.0))}), listed({add(a2_54367, Value(5.2)), Value((b_54371 + 30.0))}), listed({add(a2_54367, Value((w_54370 / 2.0))), h4_54368}), listed({add(a2_54367, Value(7.8)), Value((b_54371 + 30.0))}), listed({add(a2_54367, Value(10.0)), Value((b_54371 + 27.0))}), listed({add(a2_54367, Value(13.0)), Value((b_54371 + 18.0))}), listed({add(a2_54367, Value(11.0)), Value((b_54371 + 16.0))}), listed({add(a2_54367, Value(11.0)), Value((b_54371 + 8.0))}), listed({add(a2_54367, Value(14.0)), Value(b_54371)})}), G.COPPER2_733}; invoke(t111508, NM(280), SITE(73921), t111509, uint32_t(2)); }); });
}
} else {
if (equal(k_54369, Value(3.0))) {
{
(void)({ const Value t111510 = P16_54361; ({ const Value t111511[] = {listed({listed({Value((num(a2_54367) - 1.0)), Value(b_54371)}), listed({Value((num(a2_54367) - 1.4)), Value((b_54371 + 5.0))}), listed({add(a2_54367, Value(2.0)), Value((b_54371 + 12.0))}), listed({add(a2_54367, Value(3.6)), Value((b_54371 + 13.0))}), listed({add(a2_54367, Value(3.6)), Value((b_54371 + 20.0))}), listed({add(a2_54367, Value(2.6)), Value((b_54371 + 24.0))}), listed({add(a2_54367, Value((w_54370 / 2.0))), h4_54368}), listed({add(a2_54367, Value(10.4)), Value((b_54371 + 24.0))}), listed({add(a2_54367, Value(9.4)), Value((b_54371 + 20.0))}), listed({add(a2_54367, Value(9.4)), Value((b_54371 + 13.0))}), listed({add(a2_54367, Value(11.0)), Value((b_54371 + 12.0))}), listed({add(a2_54367, Value(14.4)), Value((b_54371 + 5.0))}), listed({add(a2_54367, Value(14.0)), Value(b_54371)})}), G.COPPER2_733}; invoke(t111510, NM(280), SITE(73922), t111511, uint32_t(2)); }); });
}
} else {
(void)({ const Value t111512 = P16_54361; ({ const Value t111513[] = {listed({listed({Value((num(a2_54367) - 0.8)), Value(b_54371)}), listed({add(a2_54367, Value((w_54370 / 2.0))), h4_54368}), listed({add(add(a2_54367, Value(w_54370)), Value(0.8)), Value(b_54371)})}), (truthy(k_54369) ? listed({Value(96.0), Value(104.0), Value(102.0)}) : G.COPPER2_733)}; invoke(t111512, NM(280), SITE(73923), t111513, uint32_t(2)); }); });
}
}
(void)({ const Value t111514 = P16_54361; ({ const Value t111515[] = {add(a2_54367, Value((w_54370 / 2.0))), Value((b_54371 - 6.0)), Value(2.6), listed({Value(224.0), Value(216.0), Value(190.0)}), Value(false)}; invoke(t111514, NM(267), SITE(73924), t111515, uint32_t(5)); }); });
return undefined;
}
// stacks 18083
Value w8099(const Call& c) { Globals& G = *now_; (void)c;     Value P16_55124 = c[0]; Value r_55125 = c[1]; Value s2_55126 = c[2]; 
{ double e_55129 = 0.0;
for (; (e_55129 < 7.0); (e_55129 = (e_55129 + 1.0))) {
{
double a3_55130 = ((-46.0) + (e_55129 * 13.0)); double n3_55131 = (1.0 + double(i32((num(({ const Value t113716[] = {s2_55126, Value(e_55129)}; call(G.hash_260, undefined, t113716, uint32_t(2)); })) * 5.0)) | i32(0.0)));
{ double u_55132 = 0.0;
for (; (u_55132 < n3_55131); (u_55132 = (u_55132 + 1.0))) {
(void)({ const Value t113718 = P16_55124; ({ const Value t113719[] = {Value(a3_55130), Value(((u_55132 * 2.6) - 0.4)), Value(12.2), Value(2.6), ({ Value t113721 = G.BOXES_753; element(t113721, double(i32((num(({ const Value t113720[] = {s2_55126, Value(e_55129), Value((u_55132 + 1.0))}; call(G.hash_260, undefined, t113720, uint32_t(3)); })) * 5.0)) | i32(0.0))); })}; invoke(t113718, NM(84), SITE(75224), t113719, uint32_t(5)); }); });
} }
}
} }
Value q2_55127 = listed({Value(196.0), Value(160.0), Value(62.0)}); double a2_55128 = ((-20.0) + (40.0 * num(({ const Value t113722[] = {Value(2.0)}; call(r_55125, undefined, t113722, uint32_t(1)); }))));
(void)({ const Value t113723 = P16_55124; ({ const Value t113724[] = {listed({listed({listed({Value(a2_55128), Value(0.0)}), listed({Value(a2_55128), Value(21.0)})}), listed({listed({Value((a2_55128 + 27.0)), Value(0.0)}), listed({Value((a2_55128 + 27.0)), Value(21.0)})})}), q2_55127, Value(Jmax(1.2, (1.4 * num(get(P16_55124, NM(270), SITE(75225))))))}; invoke(t113723, NM(281), SITE(75226), t113724, uint32_t(3)); }); });
(void)({ Value t113726; t113726 = ({ const Value t113727 = P16_55124; const Value t113728 = get(t113727, NM(282), SITE(75227)); if (t113728.none()) goto L113725; ({ const Value t113729[] = {Value((a2_55128 - 3.0)), Value(22.0), Value((a2_55128 + 30.0)), Value(22.0), Value(2.4), q2_55127}; call(t113728, t113727, t113729, uint32_t(6)); }); }); L113725: t113726; });
(void)({ const Value t113730 = P16_55124; ({ const Value t113731[] = {Value((a2_55128 + 9.0)), Value(18.0), Value(3.0), Value(3.0), listed({Value(200.0), Value(204.0), Value(204.0)})}; invoke(t113730, NM(84), SITE(75228), t113731, uint32_t(5)); }); });
(void)({ const Value t113732 = P16_55124; ({ const Value t113733[] = {Value((a2_55128 + 13.0)), Value(23.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)})}; invoke(t113732, NM(292), SITE(75229), t113733, uint32_t(4)); }); });
return undefined;
}
// function 18696
Value w8154(const Call& c) { Globals& G = *now_; (void)c;   const Value k_55370 = c.fn->held_()[0];  Value K_55371 = c[0]; Value i_55372 = c[1]; Value T5_55373 = c[2]; 
(void)({ const Value t114207 = get(K_55371, NM(167), SITE(75558)); invoke(t114207, NM(35), SITE(75559), nullptr, uint32_t(0)); });
(void)({ const Value t114208 = G.sights3_735; const Value t114209 = element(t114208, k_55370); ({ const Value t114210[] = {K_55371, i_55372, T5_55373}; call(t114209, t114208, t114210, uint32_t(3)); }); });
(void)({ const Value t114211 = get(K_55371, NM(167), SITE(75560)); invoke(t114211, NM(40), SITE(75561), nullptr, uint32_t(0)); });
return undefined;
}
// function 19188
Value w8189(const Call& c) { (void)c;   const Value a2_55439 = c.fn->held_()[0]; const Value w_55440 = c.fn->held_()[1]; const Value b_55443 = c.fn->held_()[2]; const Value h4_55444 = c.fn->held_()[3];  Value __55445 = c[0]; Value e_55446 = c[1]; 
return listed({add(a2_55439, Value(((num(w_55440) * num(add(e_55446, Value(0.5)))) / 9.0))), add(b_55443, Value(({ double t114276 = (num(h4_55444) * (0.62 + (0.38 * std::sin(((M_PI * num(add(e_55446, Value(0.5)))) / 9.0))))); (t114276 * (truthy(double(i32(num(e_55446)) & i32(1.0))) ? 1.0 : 0.8)); })))});
}
// disc 19363
Value w8204(const Call& c) { (void)c;   const Value P16_55539 = c.fn->held_()[0];  Value a2_55543 = c[0]; Value b_55544 = c[1]; Value r_55545 = c[2]; Value k_55546 = c[3]; Value s2_55547 = c[4]; 
return ({ const Value t114561 = P16_55539; ({ const Value t114562[] = {a2_55543, Value(((num(b_55544) * 0.2) + 0.72)), r_55545, k_55546, s2_55547}; invoke(t114561, NM(267), SITE(75790), t114562, uint32_t(5)); }); });
}
// dockAt 21085
Value w8287(const Call& c) { Globals& G = *now_; (void)c;     Value i_55972 = c[0]; Value n3_55973 = c[1]; 
return ({ Value t115671 = get(i_55972, NM(78), SITE(76456)); add(t115671, Value(({ double t115670 = (num(n3_55973) - ((num(get(G.STOP_832, NM(1025), SITE(76457))) - 1.0) / 2.0)); (t115670 * num(get(G.STOP_832, NM(335), SITE(76458)))); }))); });
}
// function 21678
Value w8339(const Call& c) { (void)c;   const Value i_56165 = c.fn->held_()[0];  Value t_56166 = c[0]; 
Value m3_56167 = ({ const Value t115979 = t_56166; ({ const Value t115980[] = {regex(TX(6803), "")}; invoke(t115979, NM(602), SITE(76559), t115980, uint32_t(1)); }); });
if (!truthy(m3_56167)) {
throw Thrown{({ const Value t115981[] = {add(add(add(TX(6804), i_56165), TX(2852)), t_56166)}; call(global(NM(1530), SITE(76560)), undefined, t115981, uint32_t(1)); })};
}
return listed({element(m3_56167, 2.0), made(SHAPE(1371), {(truthy(element(m3_56167, 1.0)) ? TX(255) : (equal(element(m3_56167, 3.0), TX(342)) ? TX(6805) : (equal(element(m3_56167, 3.0), TX(867)) ? TX(6806) : TX(397)))), Value(({ double t115982 = (truthy(element(m3_56167, 4.0)) ? num(element(m3_56167, 4.0)) : 1.0); (t115982 * (equal(element(m3_56167, 3.0), TX(324)) ? (-1.0) : 1.0)); })), Value(equal(element(m3_56167, 3.0), TX(349)))})});
}
// draw 23042
Value w8372(const Call& c) { (void)c;     Value x_56344 = c[0]; Value w_56345 = c[1]; Value h4_56346 = c[2]; 
Value g_56347 = ({ const Value t116251 = x_56344; ({ const Value t116252[] = {Value(0.0), Value(0.0), Value(0.0), h4_56346}; invoke(t116251, NM(300), SITE(76689), t116252, uint32_t(4)); }); });
(void)({ const Value t116253 = listed({listed({TX(6843), Value(0.0)}), listed({TX(6844), Value(0.3)}), listed({TX(6845), Value(0.46)}), listed({TX(4610), Value(0.5)}), listed({TX(6846), Value(0.62)}), listed({TX(6847), Value(0.82)}), listed({TX(6848), Value(1.0)})}); ({ const Value t116254[] = {Value(function(w8373, "", 1, {g_56347}, 2))}; invoke(t116253, NM(21), SITE(76690), t116254, uint32_t(1)); }); });
(void)({ const Value t116255 = g_56347; set(x_56344, NM(27), t116255, SITE(76691)); t116255; });
(void)({ const Value t116256 = x_56344; ({ const Value t116257[] = {Value(0.0), Value(0.0), w_56345, h4_56346}; invoke(t116256, NM(46), SITE(76692), t116257, uint32_t(4)); }); });
return undefined;
}
// worn 23135
Value w8386(const Call& c) { Globals& G = *now_; (void)c;     Value i_56396 = c[0]; 
return ({ const Value t116367[] = {i_56396, ({ const Value t116369 = element(G.mine_941, i_56396); !t116369.none() ? t116369 : ({ const Value t116368[] = {i_56396}; call(G.first_940, undefined, t116368, uint32_t(1)); }); })}; call(G.paintOf_938, undefined, t116367, uint32_t(2)); });
}
// function 26188
Value w8416(const Call& c) { (void)c;   const Value U2_56500 = c.fn->held_()[0];  Value v_56530 = c[0]; 
return Value(({ double t116624 = ({ Value t116622 = element(v_56530, 0.0); (num(t116622) * num(element(U2_56500, 0.0))); }); (t116624 + ({ Value t116623 = element(v_56530, 1.0); (num(t116623) * num(element(U2_56500, 1.0))); })); }));
}
// VISOR 26234
Value w8419(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t116642 = G.visor_980; if (t116642.none()) { t116642 = ({ const Value t116643[] = {TX(6881)}; call(G.make3_973, undefined, t116643, uint32_t(1)); }); G.visor_980 = t116642; } t116642; });
}
// end 29662
Value w8583(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57057 = c[0]; Value st4_57058 = c[1]; 
Value T5_57059 = get(self, NM(566), SITE(78036)); Value q2_57060 = get(self, NM(2069), SITE(78037)); double d_57061 = (num(get(q2_57060, NM(78), SITE(78038))) - num(s2_57057));
if (((d_57061 < (-1000.0)) || (d_57061 > 14000.0))) {
{
(void)({ const Value t117978 = null; set(self, NM(2069), t117978, SITE(78039)); t117978; });
return undefined;
}
}
if (truthy(({ const Value t117980 = ({ const Value t117979 = get(q2_57060, NM(210), SITE(78040)); truthy(t117979) ? t117979 : Value((d_57061 > 950.0)); }); truthy(t117980) ? t117980 : Value((d_57061 < 420.0)); }))) {
{
if ((!truthy(get(q2_57060, NM(210), SITE(78041))) && (d_57061 < 420.0))) {
(void)({ const Value t117981 = null; set(self, NM(2069), t117981, SITE(78042)); t117981; });
}
return undefined;
}
}
(void)({ st4_57058; undefined; });
Value A3_57062 = ({ const Value t117982 = get(T5_57059, NM(4), SITE(78043)); ({ const Value t117983[] = {get(q2_57060, NM(78), SITE(78044))}; invoke(t117982, NM(154), SITE(78045), t117983, uint32_t(1)); }); }); double at15_57063 = (less(get(A3_57062, NM(1347), SITE(78047)), Value(1.5), 1) ? (-1.08) : ((-0.66) - (Jmax(0.0, num(get(A3_57062, NM(1347), SITE(78046)))) * 0.2)));
(void)({ const Value t117984 = Value(array()); set(q2_57060, NM(210), t117984, SITE(78048)); t117984; });
Box* x_57064 = box(get(q2_57060, NM(78), SITE(78049)));
(void)({ const Value t117985 = get(q2_57060, NM(1434), SITE(78050)); ({ const Value t117986[] = {Value(function(w8584, "", 2, {q2_57060, Value(reinterpret_cast<uint64_t>(x_57064), 0), Value(at15_57063), T5_57059}, 2))}; invoke(t117985, NM(21), SITE(78051), t117986, uint32_t(1)); }); });
({ const Value t117987 = get(self, NM(1890), SITE(78052)); const Value t117989 = get(t117987, NM(2069), SITE(78053)); const double t117990 = (num(t117989) + 1.0); set(t117987, NM(2069), Value(t117990), SITE(78054)); t117990; });
return undefined;
}
// gate 29800
Value w8607(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57135 = c[0]; Value v_57136 = c[1]; Value hit3_57137 = c[2]; Value t_57138 = c[3]; 
Value T5_57139 = get(self, NM(566), SITE(78244));
if (truthy(({ const bool t118184 = !truthy(hit3_57137); t118184 ? Value(t118184) : get(self, NM(1186), SITE(78245)); }))) {
return Value(true);
}
double half6_57140 = (num(({ Value t118185 = get(hit3_57137, NM(59), SITE(78246)); add(t118185, get(T5_57139, NM(59), SITE(78247))); })) / 2.0);
if (truthy(({ const bool t118187 = ({ Value t118186 = get(T5_57139, NM(1164), SITE(78248)); less(t118186, get(T5_57139, NM(194), SITE(78249)), 1); }); !t118187 ? Value(t118187) : get(get(T5_57139, NM(4), SITE(78250)), NM(54), SITE(78251)); }))) {
{
Value c2_57142 = ({ const Value t118188 = get(T5_57139, NM(120), SITE(78252)); ({ const Value t118189[] = {add(s2_57135, Value(70.0))}; invoke(t118188, NM(54), SITE(78253), t118189, uint32_t(1)); }); });
if (truthy(({ const Value t118191 = ({ const Value t118190 = get(c2_57142, NM(435), SITE(78254)); truthy(t118190) ? t118190 : get(c2_57142, NM(487), SITE(78255)); }); truthy(t118191) ? t118191 : Value(less(get(c2_57142, NM(518), SITE(78256)), Value((1.0 / 160.0)), 1)); }))) {
return Value(false);
}
}
}
Value need3_57141 = add(({ const Value t118192 = self; ({ const Value t118193[] = {Value(((num(get(hit3_57137, NM(78), SITE(78257))) - num(s2_57135)) - half6_57140)), Value(half6_57140), Value((num(v_57136) - num(get(hit3_57137, NM(194), SITE(78258)))))}; invoke(t118192, NM(669), SITE(78259), t118193, uint32_t(3)); }); }), Value(1.0));
for (Walk t118194(get(T5_57139, NM(210), SITE(78260))); t118194.next();) { Value o_57143 = t118194.now();
if (((less(get(o_57143, NM(152), SITE(78261)), Value(0.0), 0) && !truthy(get(o_57143, NM(557), SITE(78262)))) && less(get(o_57143, NM(194), SITE(78263)), Value(3.0), 1))) {
{
double d_57144 = (num(get(o_57143, NM(78), SITE(78264))) - num(s2_57135));
if (((d_57144 < 0.0) || less(Value(d_57144), add(Value(G.FAR_1133), v_57136), 1))) {
continue;
}
double tm_57145 = ({ double t118196 = (d_57144 - (num(({ Value t118195 = get(o_57143, NM(59), SITE(78265)); add(t118195, get(T5_57139, NM(59), SITE(78266))); })) / 2.0)); (t118196 / num(add(v_57136, get(o_57143, NM(194), SITE(78267))))); });
if ((less(Value(tm_57145), need3_57141, 0) && (tm_57145 > (-0.2)))) {
{
if ((({ Value t118198 = get(T5_57139, NM(161), SITE(78268)); (num(t118198) - num(({ const Value t118197 = get(self, NM(82), SITE(78269)); truthy(t118197) ? t118197 : Value((-9.0)); }))); }) > 3.0)) {
({ const Value t118199 = get(self, NM(1890), SITE(78270)); const Value t118201 = get(t118199, NM(1004), SITE(78271)); const double t118202 = (num(t118201) + 1.0); set(t118199, NM(1004), Value(t118202), SITE(78272)); t118202; });
}
(void)({ const Value t118203 = get(T5_57139, NM(161), SITE(78273)); set(self, NM(82), t118203, SITE(78274)); t118203; });
return Value(false);
}
}
}
}
}
return Value(true);
}
// step 29821
Value w8608(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_57146 = c[0]; Value s2_57147 = c[1]; Value v_57148 = c[2]; Value q2_57149 = c[3]; Value N8_57150 = c[4]; Value st4_57151 = c[5]; Value here3_57152 = c[6]; 
Value T5_57153 = get(self, NM(566), SITE(78275)); Value l_57154 = get(T5_57153, NM(210), SITE(78276)); Value time_57155 = get(T5_57153, NM(161), SITE(78277));
(void)({ const Value t118204 = s2_57147; set(T5_57153, NM(78), t118204, SITE(78278)); t118204; });
(void)({ const Value t118205 = v_57148; set(T5_57153, NM(194), t118205, SITE(78279)); t118205; });
(void)({ const double t118206 = 1.0; set(T5_57153, NM(152), Value(t118206), SITE(78280)); t118206; });
(void)({ const Value t118207 = q2_57149; set(T5_57153, NM(730), t118207, SITE(78281)); t118207; });
(void)({ const Value t118208 = get(T5_57153, NM(585), SITE(78282)); set(T5_57153, NM(54), t118208, SITE(78283)); t118208; });
Value was_57156 = get(self, NM(2803), SITE(78284));
(void)({ const Value t118209 = null; set(self, NM(2803), t118209, SITE(78285)); t118209; });
for (Walk t118210(l_57154); t118210.next();) { Value o_57159 = t118210.now();
if (less(get(o_57159, NM(2804), SITE(78286)), Value(0.0), 1)) {
(void)({ const Value t118211 = o_57159; const Value t118213 = get(t118211, NM(2804), SITE(78287)); const double t118214 = (num(t118213) - num(dt_57146)); set(t118211, NM(2804), Value(t118214), SITE(78288)); t118214; });
} else {
if (({ Value t118215 = get(o_57159, NM(2074), SITE(78289)); !equal(t118215, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t118216 = ({ 0.0; undefined; }); set(o_57159, NM(2074), t118216, SITE(78290)); t118216; });
(void)({ const bool t118217 = false; set(o_57159, NM(1164), Value(t118217), SITE(78291)); t118217; });
}
}
}
}
bool open11_57157 = ((((((equal(N8_57150, Value(1.0)) && !truthy(get(here3_57152, NM(138), SITE(78292)))) && !truthy(get(here3_57152, NM(487), SITE(78293)))) && !truthy(get(st4_57151, NM(710), SITE(78294)))) && less(v_57148, Value(13.0), 1)) && !truthy(get(get(T5_57153, NM(768), SITE(78295)), NM(2791), SITE(78296)))) && !truthy(lengthOf(get(T5_57153, NM(2805), SITE(78297)), SITE(78298))));
if (equal(get(self, NM(531), SITE(78299)), null)) {
{
(void)({ const double t118222 = ({ Value t118221 = ({ const Value t118218 = self; ({ const Value t118219[] = {st4_57151}; invoke(t118218, NM(336), SITE(78300), t118219, uint32_t(1)); }); }); (num(t118221) * (0.3 + (0.7 * num(({ const Value t118220 = self; invoke(t118220, NM(1308), SITE(78301), nullptr, uint32_t(0)); }))))); }); set(self, NM(531), Value(t118222), SITE(78302)); t118222; });
(void)({ const Value t118225 = ({ const Value t118223 = self; ({ const Value t118224[] = {st4_57151, Value(2.2)}; invoke(t118223, NM(336), SITE(78303), t118224, uint32_t(2)); }); }); set(self, NM(1472), t118225, SITE(78304)); t118225; });
}
}
if ((open11_57157 && less(get(T5_57153, NM(1070), SITE(78305)), Value(0.02), 1))) {
{
(void)({ const Value t118226 = self; const Value t118228 = get(t118226, NM(531), SITE(78306)); const double t118229 = (num(t118228) - num(dt_57146)); set(t118226, NM(531), Value(t118229), SITE(78307)); t118229; });
(void)({ const Value t118230 = self; const Value t118232 = get(t118230, NM(1472), SITE(78308)); const double t118233 = (num(t118232) - num(dt_57146)); set(t118230, NM(1472), Value(t118233), SITE(78309)); t118233; });
}
}
if (((equal(N8_57150, Value(1.0)) && !truthy(get(st4_57151, NM(710), SITE(78310)))) && !truthy(get(get(T5_57153, NM(685), SITE(78311)), NM(81), SITE(78312))))) {
(void)({ const Value t118234 = self; ({ const Value t118235[] = {dt_57146, s2_57147, v_57148, st4_57151, Value(open11_57157), time_57155}; invoke(t118234, NM(430), SITE(78313), t118235, uint32_t(6)); }); });
} else {
(void)({ const Value t118236 = null; set(self, NM(1186), t118236, SITE(78314)); t118236; });
}
if (((((equal(N8_57150, Value(1.0)) && !truthy(get(st4_57151, NM(710), SITE(78315)))) && !truthy(get(get(T5_57153, NM(685), SITE(78316)), NM(81), SITE(78317)))) && less(v_57148, Value(3.0), 2)) && less(get(T5_57153, NM(585), SITE(78318)), Value(0.3), 1))) {
{
for (Walk t118237(l_57154); t118237.next();) { Value o_57160 = t118237.now();
if ((less(get(o_57160, NM(152), SITE(78319)), Value(0.0), 0) && !truthy(get(o_57160, NM(557), SITE(78320))))) {
{
double d_57161 = (num(get(o_57160, NM(78), SITE(78321))) - num(s2_57147));
if (((d_57161 > (((-num(({ Value t118238 = get(o_57160, NM(59), SITE(78322)); add(t118238, get(T5_57153, NM(59), SITE(78323))); }))) / 2.0) - 1.0)) && (d_57161 < (40.0 + (num(get(o_57160, NM(194), SITE(78324))) * 3.2))))) {
{
(void)({ const Value t118239 = self; ({ const Value t118240[] = {o_57160, Value((-0.72)), Value(0.5), Value(true)}; invoke(t118239, NM(2074), SITE(78325), t118240, uint32_t(4)); }); });
if ((less(get(o_57160, NM(194), SITE(78326)), Value(6.0), 1) && (d_57161 > 0.0))) {
(void)({ const double t118242 = Jmax(num(({ const Value t118241 = get(o_57160, NM(2002), SITE(78327)); truthy(t118241) ? t118241 : Value(0.0); })), 0.2); set(o_57160, NM(2002), Value(t118242), SITE(78328)); t118242; });
}
}
}
}
}
}
}
}
for (Walk t118243(l_57154); t118243.next();) { Value o_57162 = t118243.now();
if (((((!truthy(get(o_57162, NM(557), SITE(78329))) && (({ Value t118244 = get(o_57162, NM(2806), SITE(78330)); equal(t118244, ({ 0.0; undefined; })); }) || (less(get(o_57162, NM(2807), SITE(78331)), time_57155, 1) && less(({ const Value t118245 = self; ({ const Value t118246[] = {o_57162}; invoke(t118245, NM(553), SITE(78332), t118246, uint32_t(1)); }); }), Value(1.15), 0)))) && (less(get(o_57162, NM(194), SITE(78333)), Value(4.0), 1) || !truthy(get(get(get(T5_57153, NM(4), SITE(78334)), NM(79), SITE(78335)), NM(2808), SITE(78336))))) && less((less(get(o_57162, NM(152), SITE(78341)), Value(0.0), 1) ? get(get(o_57162, NM(730), SITE(78337)), NM(153), SITE(78338)) : get(get(o_57162, NM(730), SITE(78339)), NM(270), SITE(78340))), Value(1.5), 0)) && less(({ const Value t118247 = self; ({ const Value t118248[] = {o_57162}; invoke(t118247, NM(553), SITE(78342), t118248, uint32_t(1)); }); }), Value(0.22), 1))) {
(void)({ const Value t118249 = self; ({ const Value t118250[] = {o_57162, dt_57146, st4_57151, s2_57147, v_57148}; invoke(t118249, NM(2809), SITE(78343), t118250, uint32_t(5)); }); });
}
}
if (((((equal(N8_57150, Value(1.0)) && !truthy(get(st4_57151, NM(710), SITE(78344)))) && !truthy(get(get(T5_57153, NM(685), SITE(78345)), NM(81), SITE(78346)))) && less(v_57148, Value(3.0), 1)) && (less(get(T5_57153, NM(585), SITE(78347)), Value(0.15), 1) || less(get(T5_57153, NM(568), SITE(78348)), Value(0.3), 1)))) {
(void)({ const Value t118251 = self; ({ const Value t118252[] = {T5_57153, dt_57146, st4_57151, s2_57147, v_57148}; invoke(t118251, NM(2809), SITE(78349), t118252, uint32_t(5)); }); });
}
if (truthy(({ const Value t118254 = ({ const Value t118253 = was_57156; !truthy(t118253) ? t118253 : Value(!truthy(get(self, NM(2803), SITE(78350)))); }); !truthy(t118254) ? t118254 : Value(less(get(was_57156, NM(54), SITE(78351)), Value(0.0), 0)); }))) {
(void)({ const Value t118257 = ((({ const double t118256 = (num(({ const Value t118255 = get(was_57156, NM(12), SITE(78352)); !t118255.none() ? t118255 : Value(0.5); })) - num(dt_57146)); set(was_57156, NM(12), Value(t118256), SITE(78353)); t118256; }) > 0.0) ? was_57156 : null); set(self, NM(2803), t118257, SITE(78354)); t118257; });
}
if (truthy(({ const Value t118262 = get(self, NM(1762), SITE(78355)); !truthy(t118262) ? t118262 : Value((({ const Value t118258 = get(self, NM(1762), SITE(78356)); const Value t118260 = get(t118258, NM(160), SITE(78357)); const double t118261 = (num(t118260) - num(dt_57146)); set(t118258, NM(160), Value(t118261), SITE(78358)); t118261; }) < 0.0)); }))) {
(void)({ const Value t118263 = null; set(self, NM(1762), t118263, SITE(78359)); t118263; });
}
for (Walk t118264(get(self, NM(2411), SITE(78360))); t118264.next();) { const Value t118265 = listOf(t118264.now()); Value o_57163 = element(t118265, 0.0); Value e_57164 = element(t118265, 1.0);
if ((!truthy(({ const Value t118266 = l_57154; ({ const Value t118267[] = {o_57163}; invoke(t118266, NM(311), SITE(78361), t118267, uint32_t(1)); }); })) || ((num(time_57155) - num(get(e_57164, NM(160), SITE(78362)))) > 30.0))) {
(void)({ const Value t118268 = get(self, NM(2411), SITE(78363)); ({ const Value t118269[] = {o_57163}; invoke(t118268, NM(533), SITE(78364), t118269, uint32_t(1)); }); });
}
}
for (Walk t118270(l_57154); t118270.next();) { Value o_57165 = t118270.now();
if (!truthy(get(o_57165, NM(557), SITE(78365)))) {
{
Value z2_57166 = ({ const Value t118271 = get(T5_57153, NM(4), SITE(78366)); ({ const Value t118272[] = {get(o_57165, NM(78), SITE(78367)), get(o_57165, NM(54), SITE(78368)), get(o_57165, NM(152), SITE(78369))}; invoke(t118271, NM(146), SITE(78370), t118272, uint32_t(3)); }); });
(void)({ const Value t118279 = ({ const Value t118273[] = {Value((less(get(o_57165, NM(152), SITE(78375)), Value(0.0), 1) ? ((num(({ const Value t118274 = T5_57153; ({ const Value t118275[] = {get(o_57165, NM(730), SITE(78371))}; invoke(t118274, NM(2810), SITE(78372), t118275, uint32_t(1)); }); })) - num(z2_57166)) + 0.85) : ({ Value t118278 = add(z2_57166, Value(0.85)); (num(t118278) - num(({ const Value t118276 = T5_57153; ({ const Value t118277[] = {get(o_57165, NM(730), SITE(78373))}; invoke(t118276, NM(2811), SITE(78374), t118277, uint32_t(1)); }); }))); }))), Value(0.0), Value(1.8)}; call(G.clamp4_256, undefined, t118273, uint32_t(3)); }); set(o_57165, NM(1332), t118279, SITE(78376)); t118279; });
}
}
}
Value z_57158 = add(Value(30.0), ({ const Value t118280[] = {q2_57149, get(T5_57153, NM(585), SITE(78377))}; call(G.oursAt_273, undefined, t118280, uint32_t(2)); }));
(void)({ const Value t118288 = (truthy(get(st4_57151, NM(710), SITE(78381))) ? Value((num(({ const Value t118281 = get(st4_57151, NM(1330), SITE(78378)); truthy(t118281) ? t118281 : Value(0.0); })) * 0.9)) : (less(v_57148, Value(2.0), 0) ? Value(0.0) : ({ const Value t118282[] = {Value((({ double t118287 = (num(({ const Value t118283 = T5_57153; ({ const Value t118284[] = {q2_57149}; invoke(t118283, NM(2810), SITE(78379), t118284, uint32_t(1)); }); })) - num(z_57158)); Jmax(t118287, (num(z_57158) - num(({ const Value t118285 = T5_57153; ({ const Value t118286[] = {q2_57149}; invoke(t118285, NM(2811), SITE(78380), t118286, uint32_t(1)); }); })))); }) + 0.85)), Value(0.0), Value(1.8)}; call(G.clamp4_256, undefined, t118282, uint32_t(3)); }))); set(self, NM(1332), t118288, SITE(78382)); t118288; });
return undefined;
}
// near13 30001
double f8624(Value o_57271, Value M7_57244) { 
return (num(({ Value t118546 = get(o_57271, NM(59), SITE(78643)); add(t118546, get(M7_57244, NM(59), SITE(78644))); })) / 2.0);
}
// lean 30661
Value w8683(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57593 = c[0]; Value t_57594 = c[1]; Value me_57595 = c[2]; Value W9_57596 = c[3]; Value wild3_57597 = c[4]; 
Value T5_57598 = get(self, NM(566), SITE(79331)); Value near13_57599 = ({ const Value t119235 = ({ const Value t119233 = get(T5_57598, NM(210), SITE(79332)); ({ const Value t119234[] = {Value(function(w8684, "", 1, {o_57593}, 2))}; invoke(t119233, NM(53), SITE(79333), t119234, uint32_t(1)); }); }); ({ const Value t119236[] = {Value(function(w8685, "", 2, {o_57593}, 2))}; invoke(t119235, NM(68), SITE(79334), t119236, uint32_t(1)); }); });
for (Walk t119237(near13_57599); t119237.next();) { Value q2_57603 = t119237.now();
{
Value E2_57604 = ({ const Value t119238 = self; ({ const Value t119239[] = {q2_57603, Value(2.0)}; invoke(t119238, NM(1345), SITE(79335), t119239, uint32_t(2)); }); }); Value h4_57605 = ({ const Value t119240[] = {q2_57603}; call(G.halfOf_1155, undefined, t119240, uint32_t(1)); }); Value z0_57606 = ({ const Value t119241 = self; ({ const Value t119242[] = {q2_57603}; invoke(t119241, NM(146), SITE(79336), t119242, uint32_t(1)); }); }); double side7_57607 = (less(z0_57606, ({ const Value t119243 = self; ({ const Value t119244[] = {o_57593}; invoke(t119243, NM(146), SITE(79337), t119244, uint32_t(1)); }); }), 1) ? (-1.0) : 1.0); bool out10_57608 = equal(Value(side7_57607), get(o_57593, NM(152), SITE(79338)));
if (truthy(({ const Value t119245 = wild3_57597; !truthy(t119245) ? t119245 : Value(!out10_57608); }))) {
continue;
}
for (Walk t119246((truthy(wild3_57597) ? listed({({ const Value t119247 = self; ({ const Value t119248[] = {q2_57603, Value(side7_57607)}; invoke(t119247, NM(214), SITE(79339), t119248, uint32_t(2)); }); })}) : (out10_57608 ? listed({((side7_57607 > 0.0) ? add(add(get(E2_57604, NM(612), SITE(79340)), h4_57605), Value(0.05)) : Value(((num(get(E2_57604, NM(613), SITE(79341))) - num(h4_57605)) - 0.05)))}) : (truthy(get(E2_57604, NM(539), SITE(79345))) ? listed({({ Value t119249 = get(E2_57604, NM(624), SITE(79342)); add(t119249, Value((side7_57607 * num(h4_57605)))); })}) : listed({({ Value t119250 = get(E2_57604, NM(624), SITE(79343)); add(t119250, Value((side7_57607 * num(h4_57605)))); }), Value(({ Value t119251 = get(E2_57604, NM(624), SITE(79344)); (num(t119251) - (side7_57607 * num(add(h4_57605, Value(0.2))))); }))}))))); t119246.next();) { Value to2_57609 = t119246.now();
{
if (((side7_57607 > 0.0) ? ((num(z0_57606) - num(to2_57609)) < 0.3) : ((num(to2_57609) - num(z0_57606)) < 0.3))) {
continue;
}
if (truthy(({ const Value t119254 = ({ const Value t119252 = self; ({ const Value t119253[] = {q2_57603, Value(2.4), o_57593}; invoke(t119252, NM(1124), SITE(79346), t119253, uint32_t(3)); }); }); ({ const Value t119255[] = {Value(function(w8686, "", 1, {z0_57606, to2_57609, h4_57605}, 2))}; invoke(t119254, NM(56), SITE(79347), t119255, uint32_t(1)); }); }))) {
continue;
}
Value u_57610 = ({ Value t119257; t119257 = ({ const Value t119258 = self; const Value t119259 = get(t119258, NM(2511), SITE(79348)); if (t119259.none()) goto L119256; ({ const Value t119260[] = {q2_57603}; call(t119259, t119258, t119260, uint32_t(1)); }); }); L119256: t119257; });
if (truthy(({ const Value t119264 = ({ const Value t119262 = u_57610; !truthy(t119262) ? t119262 : Value(({ Value t119261 = get(u_57610, NM(135), SITE(79349)); less(t119261, Value((Jmin(num(z0_57606), num(to2_57609)) - num(h4_57605))), 1); })); }); !truthy(t119264) ? t119264 : Value(({ Value t119263 = get(u_57610, NM(134), SITE(79350)); less(t119263, add(Value(Jmax(num(z0_57606), num(to2_57609))), h4_57605), 0); })); }))) {
continue;
}
(void)({ const Value t119265 = to2_57609; set(q2_57603, NM(277), t119265, SITE(79351)); t119265; });
Value r_57611 = ({ const Value t119266 = self; ({ const Value t119267[] = {o_57593, t_57594, me_57595, W9_57596}; invoke(t119266, NM(386), SITE(79352), t119267, uint32_t(4)); }); });
(void)({ const Value t119268 = ({ 0.0; undefined; }); set(q2_57603, NM(277), t119268, SITE(79353)); t119268; });
if (truthy(({ const Value t119269 = r_57611; !truthy(t119269) ? t119269 : Value(!less(get(r_57611, NM(1004), SITE(79354)), Value(0.0), 1)); }))) {
return ({ Obj* t119270 = object(3); copyInto(t119270, r_57611); t119270->put(NM(348), q2_57603); t119270->put(NM(80), to2_57609); Value{t119270}; });
}
}
}
}
}
return null;
}
// function 30720
Value w8695(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_57639 = c[0]; 
return ({ const Value t119357 = self; ({ const Value t119358[] = {o_57639}; invoke(t119357, NM(694), SITE(79432), t119358, uint32_t(1)); }); });
}
// twin 31728
Value w8778(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58128 = c[0]; 
Value same_58129 = Value(function(w8779, "same", 1, {o_58128}, 2));
return ({ const Value t120879 = ({ const Value t120875 = get(self, NM(210), SITE(81008)); ({ const Value t120876[] = {same_58129}; invoke(t120875, NM(56), SITE(81009), t120876, uint32_t(1)); }); }); truthy(t120879) ? t120879 : ({ const Value t120877 = get(self, NM(1073), SITE(81010)); ({ const Value t120878[] = {same_58129}; invoke(t120877, NM(56), SITE(81011), t120878, uint32_t(1)); }); }); });
}
// third 32195
Value w8814(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_58333 = c[0]; Value v_58334 = c[1]; 
bool over23_58335 = less(get(self, NM(585), SITE(81802)), Value(1.6), 1);
bool slow5_58336 = false; bool block7_58337 = false;
for (Walk t121508(get(self, NM(210), SITE(81803))); t121508.next();) { Value q2_58338 = t121508.now();
{
if (truthy(({ const bool t121509 = less(get(q2_58338, NM(152), SITE(81804)), Value(0.0), 0); t121509 ? Value(t121509) : get(q2_58338, NM(557), SITE(81805)); }))) {
continue;
}
double d_58339 = (num(get(q2_58338, NM(78), SITE(81806))) - num(s2_58333)); double g_58340 = (std::fabs(d_58339) - (num(({ Value t121510 = get(q2_58338, NM(59), SITE(81807)); add(t121510, get(self, NM(59), SITE(81808))); })) / 2.0)); double dv3_58341 = ((d_58339 > 0.0) ? (num(v_58334) - num(get(q2_58338, NM(194), SITE(81809)))) : (num(get(q2_58338, NM(194), SITE(81810))) - num(v_58334)));
if (((less(get(q2_58338, NM(54), SITE(81811)), Value(0.5), 1) && less(get(q2_58338, NM(54), SITE(81812)), Value(1.5), 0)) || equal(get(q2_58338, NM(553), SITE(81813)), Value(1.0)))) {
{
if (((((d_58339 > 0.0) && (dv3_58341 > 0.4)) && (g_58340 < Jmax(13.0, (dv3_58341 * 2.8)))) || (less(get(self, NM(585), SITE(81814)), Value(1.2), 1) && (g_58340 < (3.0 + ((d_58339 < 0.0) ? (0.06 * num(v_58334)) : 0.0)))))) {
(void)(slow5_58336 = true);
}
}
}
if ((less(get(q2_58338, NM(54), SITE(81815)), Value(1.45), 1) || equal(get(q2_58338, NM(553), SITE(81816)), Value(2.0)))) {
{
if ((over23_58335 ? (((d_58339 > 0.0) && (dv3_58341 > 0.0)) && ((g_58340 / dv3_58341) < 1.2)) : ((g_58340 < 2.5) || ((dv3_58341 > 0.0) && ((g_58340 / dv3_58341) < ((d_58339 > 0.0) ? 2.2 : 1.3)))))) {
(void)(block7_58337 = true);
}
}
}
}
}
return Value(((slow5_58336 && !block7_58337) ? 2.0 : 1.0));
}
// fall 33306
Value w8949(const Call& c) { Globals& G = *now_; (void)c;     Value t_58738 = c[0]; 
Value u_58739 = ({ const Value t122801[] = {t_58738, Value(0.0), Value(0.45)}; call(G.ease3_1221, undefined, t122801, uint32_t(3)); });
return made(SHAPE(1481), {Value(((-1.35) * num(u_58739))), ({ const Value t122802[] = {Value(0.9), Value(0.16), Value((num(u_58739) * num(u_58739)))}; call(G.mix5_1220, undefined, t122802, uint32_t(3)); }), listed({Value(0.4), Value(0.1)}), listed({Value((-0.3)), Value(0.2)}), listed({({ const Value t122803[] = {listed({Value(0.08), Value((-0.85))}), listed({Value(0.03), Value((-0.6))}), u_58739}; call(G.mid2_1223, undefined, t122803, uint32_t(3)); }), ({ const Value t122804[] = {listed({Value((-0.07)), Value((-0.85))}), listed({Value(0.09), Value((-0.68))}), u_58739}; call(G.mid2_1223, undefined, t122804, uint32_t(3)); })}), Value(1.0)});
}
// reach2 36975
Value w9019(const Call& c) { (void)c;     Value q2_59000 = c[0]; 
Value x_59001 = Value(0.0); Value y_59002 = Value(0.0); double low9_59003 = 9.0;
double s2_59004 = std::sin((-num(get(q2_59000, NM(919), SITE(83279))))); double k_59005 = std::cos(num(get(q2_59000, NM(919), SITE(83280))));
for (Walk t123232(({ const Value t123234 = get(q2_59000, NM(209), SITE(83281)); ({ const Value t123235[] = {regex(TX(6951), "g")}; invoke(t123234, NM(2344), SITE(83282), t123235, uint32_t(1)); }); })); t123232.next();) { const Value t123233 = listOf(t123232.now()); Value t_59008 = element(t123233, 1.0); Value n3_59009 = element(t123233, 2.0);
{
Value v_59010 = ({ const Value t123239 = ({ const Value t123238 = ({ const Value t123236 = n3_59009; ({ const Value t123237[] = {regex(TX(6950), "g")}; invoke(t123236, NM(602), SITE(83283), t123237, uint32_t(1)); }); }); truthy(t123238) ? t123238 : Value(array()); }); ({ const Value t123240[] = {global(NM(601), SITE(83284))}; invoke(t123239, NM(16), SITE(83285), t123240, uint32_t(1)); }); });
if (equal(t_59008, TX(1987))) {
(void)(x_59001 = element(v_59010, 0.0));
} else {
if (equal(t_59008, TX(1726))) {
(void)(y_59002 = element(v_59010, 0.0));
} else {
{
(void)(x_59001 = element(v_59010, (num(lengthOf(v_59010, SITE(83286))) - 2.0)));
(void)(y_59002 = element(v_59010, (num(lengthOf(v_59010, SITE(83287))) - 1.0)));
}
}
}
(void)(low9_59003 = ({ double t123242 = low9_59003; Jmin(t123242, ({ double t123241 = (num(x_59001) * s2_59004); (t123241 + (num(y_59002) * k_59005)); })); }));
}
}
double need3_59006 = Jmax(0.0, (num(({ double t123243 = low9_59003; add(Value(t123243), element(get(q2_59000, NM(259), SITE(83288)), 1.0)); })) - 0.05)); double dip2_59007 = Jmin((0.07 * num(get(q2_59000, NM(460), SITE(83289)))), need3_59006);
(void)({ const double t123244 = Jmin(0.45, ((need3_59006 - dip2_59007) / Jmax(0.1, (-low9_59003)))); set(q2_59000, NM(105), Value(t123244), SITE(83290)); t123244; });
return Value(dip2_59007);
}
// constructor 37880
Value w9109(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value life_59347 = c[0]; Value spec2_59348 = c[1]; Value seed2_59349 = c[2]; 
(void)({ const Value t123913 = global(NM(51), SITE(83778)); ({ const Value t123914[] = {self, made(SHAPE(1497), {life_59347, spec2_59348, seed2_59349, f1002(spec2_59348, seed2_59349), Value(array()), Value(0.0), listed({null, null}), Value(array())})}; invoke(t123913, NM(459), SITE(83779), t123914, uint32_t(2)); }); });
return self;
}
// path 37884
Value w9110(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_59350 = c[0]; Value z0_59351 = c[1]; Value x12_59352 = c[2]; Value z1_59353 = c[3]; 
Value G17_59354 = get(get(self, NM(259), SITE(83780)), NM(457), SITE(83781)); Value m3_59355 = get(G.IN_1416, NM(1015), SITE(83782)); Value out10_59356 = Value(array());
if (truthy(({ const Value t123917 = G17_59354; !truthy(t123917) ? t123917 : Value(((({ double t123915 = (num(z0_59351) - num(m3_59355)); (t123915 * (num(z1_59353) - num(m3_59355))); }) < 0.0) || less(({ const Value t123916[] = {Value((num(z0_59351) - num(m3_59355)))}; call(G.abs5_1409, undefined, t123916, uint32_t(1)); }), Value(0.3), 0))); }))) {
{
Value c2_59357 = ({ const Value t123922 = element(({ const Value t123920 = ({ const Value t123918 = listed({x02_59350, x12_59352, get(get(self, NM(259), SITE(83783)), NM(1009), SITE(83784)), Value((num(element(G17_59354, 0.0)) - 0.4)), add(element(G17_59354, 1.0), Value(0.4))}); ({ const Value t123919[] = {Value(function(w9111, "", 1, {G17_59354, self}, 2))}; invoke(t123918, NM(53), SITE(83785), t123919, uint32_t(1)); }); }); ({ const Value t123921[] = {Value(function(w9112, "", 2, {x02_59350, x12_59352}, 2))}; invoke(t123920, NM(68), SITE(83786), t123921, uint32_t(1)); }); }), 0.0); !t123922.none() ? t123922 : get(get(self, NM(259), SITE(83787)), NM(1009), SITE(83788)); });
(void)({ const Value t123923 = out10_59356; ({ const Value t123924[] = {listed({c2_59357, z0_59351}), listed({c2_59357, z1_59353})}; invoke(t123923, NM(2), SITE(83789), t123924, uint32_t(2)); }); });
}
}
(void)({ const Value t123925 = out10_59356; ({ const Value t123926[] = {listed({x12_59352, z1_59353})}; invoke(t123925, NM(2), SITE(83790), t123926, uint32_t(1)); }); });
return ({ const Value t123927 = out10_59356; ({ const Value t123928[] = {Value(function(w9113, "", 1, {}, 2))}; invoke(t123927, NM(16), SITE(83791), t123928, uint32_t(1)); }); });
}
// pay 37948
static Sleeper g9127(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_59389 = c[0]; 
Value S37_59390 = get(a2_59389, NM(769), SITE(83921)); Value p_59391 = get(self, NM(259), SITE(83922));
if (!truthy(({ const Value t124044 = get(self, NM(730), SITE(83923)); ({ const Value t124045[] = {a2_59389}; invoke(t124044, NM(311), SITE(83924), t124045, uint32_t(1)); }); }))) {
(void)({ const Value t124046 = get(self, NM(730), SITE(83925)); ({ const Value t124047[] = {a2_59389}; invoke(t124046, NM(2), SITE(83926), t124047, uint32_t(1)); }); });
}
Value at15_59392 = Value((-1.0)); Value t_59393 = Value(0.0);
while ((less(t_59393, Value(50.0), 0) && !truthy(get(self, NM(2902), SITE(83927))))) {
{
Value n3_59395 = ({ const Value t124048 = get(self, NM(730), SITE(83928)); ({ const Value t124049[] = {a2_59389}; invoke(t124048, NM(388), SITE(83929), t124049, uint32_t(1)); }); });
if (less(n3_59395, Value(0.0), 0)) {
break;
}
if (!equal(n3_59395, at15_59392)) {
{
(void)(at15_59392 = n3_59395);
(void)(co_await Each{({ const Value t124050 = a2_59389; ({ const Value t124051[] = {Value(({ Value t124053 = get(p_59391, NM(1010), SITE(83930)); (num(t124053) - ({ double t124052 = ((num(get(p_59391, NM(78), SITE(83931))) * 0.72) * num(n3_59395)); (t124052 * (less(n3_59395, Value(2.0), 1) ? 0.6 : 1.0)); })); })), Value(({ Value t124054 = get(G.IN_1416, NM(1016), SITE(83932)); (num(t124054) - (0.16 * double(i32(num(n3_59395)) & i32(1.0)))); })), made(SHAPE(1498), {Value(true)})}; invoke(t124050, NM(1065), SITE(83933), t124051, uint32_t(3)); }); })});
(void)({ const Value t124055 = get(p_59391, NM(78), SITE(83934)); set(a2_59389, NM(152), t124055, SITE(83935)); t124055; });
(void)({ const Value t124058 = (truthy(n3_59395) ? ({ const Value t124056 = S37_59390; ({ const Value t124057[] = {TX(87), TX(1290), TX(86)}; invoke(t124056, NM(1066), SITE(83936), t124057, uint32_t(3)); }); }) : TX(85)); set(a2_59389, NM(151), t124058, SITE(83937)); t124058; });
}
} else {
if (!truthy(n3_59395)) {
break;
}
}
(void)(t_59393 = ({ Value t124059 = t_59393; add(t124059, (co_await Rest{undefined})); }));
}
}
if (!truthy(get(self, NM(2902), SITE(83938)))) {
{
(void)({ const Value t124060 = a2_59389; set(self, NM(2901), t124060, SITE(83939)); t124060; });
(void)({ const Value t124061 = get(p_59391, NM(78), SITE(83940)); set(a2_59389, NM(152), t124061, SITE(83941)); t124061; });
(void)(co_await Each{({ const Value t124062 = a2_59389; ({ const Value t124063[] = {TX(85), ({ const Value t124064 = S37_59390; ({ const Value t124065[] = {Value(1.4), Value(3.0)}; invoke(t124064, NM(153), SITE(83942), t124065, uint32_t(2)); }); })}; invoke(t124062, NM(1069), SITE(83943), t124063, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t124066 = a2_59389; ({ const Value t124067[] = {TX(230), ({ const Value t124068 = S37_59390; ({ const Value t124069[] = {Value(1.0), Value(2.0)}; invoke(t124068, NM(153), SITE(83944), t124069, uint32_t(2)); }); })}; invoke(t124066, NM(1069), SITE(83945), t124067, uint32_t(2)); }); })});
(void)({ const Value t124070 = S37_59390; ({ const Value t124071[] = {TX(6961), Value((-28.0)), a2_59389}; invoke(t124070, NM(1051), SITE(83946), t124071, uint32_t(3)); }); });
(void)({ const Value t124073 = add(({ const Value t124072 = get(self, NM(2903), SITE(83947)); truthy(t124072) ? t124072 : Value(0.0); }), Value(1.0)); set(self, NM(2903), t124073, SITE(83948)); t124073; });
(void)(co_await Each{({ const Value t124074 = a2_59389; ({ const Value t124075[] = {TX(817), ({ const Value t124076 = S37_59390; ({ const Value t124077[] = {Value(0.8), Value(1.4)}; invoke(t124076, NM(153), SITE(83949), t124077, uint32_t(2)); }); })}; invoke(t124074, NM(1069), SITE(83950), t124075, uint32_t(2)); }); })});
if (truthy(({ const Value t124078 = S37_59390; ({ const Value t124079[] = {Value(0.3)}; invoke(t124078, NM(259), SITE(83951), t124079, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t124080 = a2_59389; ({ const Value t124081[] = {TX(1073), Value(1.6)}; invoke(t124080, NM(1069), SITE(83952), t124081, uint32_t(2)); }); })});
}
}
}
(void)({ const Value t124082 = null; set(self, NM(2901), t124082, SITE(83953)); t124082; });
(void)({ const Value t124083 = TX(88); set(a2_59389, NM(151), t124083, SITE(83954)); t124083; });
Value i_59394 = ({ const Value t124084 = get(self, NM(730), SITE(83955)); ({ const Value t124085[] = {a2_59389}; invoke(t124084, NM(388), SITE(83956), t124085, uint32_t(1)); }); });
if (less(i_59394, Value(0.0), 3)) {
(void)({ const Value t124086 = get(self, NM(730), SITE(83957)); ({ const Value t124087[] = {i_59394, Value(1.0)}; invoke(t124086, NM(349), SITE(83958), t124087, uint32_t(2)); }); });
}
co_return undefined;
}
Value w9127(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9127(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// doorOf 39249
Value w9198(const Call& c) { Globals& G = *now_; (void)c;     Value world_59782 = c[0]; Value i_59783 = c[1]; 
Value R5_59784 = ({ const Value t125365[] = {world_59782, i_59783}; call(G.roomOf_1448, undefined, t125365, uint32_t(2)); });
return (truthy(R5_59784) ? ({ Value t125366 = element(get(R5_59784, NM(1008), SITE(84632)), 0.0); add(t125366, Value((num(element(get(R5_59784, NM(1008), SITE(84633)), 1.0)) / 2.0))); }) : ({ const Value t125370 = ({ Value t125368; t125368 = ({ const Value t125369 = get(get(world_59782, NM(79), SITE(84634)), NM(556), SITE(84635)); if (t125369.none()) goto L125367; get(t125369, NM(1008), SITE(84636)); }); L125367: t125368; }); !t125370.none() ? t125370 : Value(3.2); }));
}
// constructor 39307
Value w9206(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_59814 = c[0]; 
(void)({ const Value t125474 = w_59814; set(self, NM(4), t125474, SITE(84685)); t125474; });
(void)({ const Value t125475 = Value(array()); set(self, NM(210), t125475, SITE(84686)); t125475; });
(void)({ const Value t125476 = null; set(self, NM(148), t125476, SITE(84687)); t125476; });
(void)({ const double t125477 = 0.0; set(self, NM(81), Value(t125477), SITE(84688)); t125477; });
(void)({ const double t125478 = 0.0; set(self, NM(153), Value(t125478), SITE(84689)); t125478; });
(void)({ const Value t125479 = null; set(self, NM(942), t125479, SITE(84690)); t125479; });
(void)({ const Value t125480 = null; set(self, NM(444), t125480, SITE(84691)); t125480; });
(void)({ const double t125481 = 0.0; set(self, NM(2183), Value(t125481), SITE(84692)); t125481; });
return self;
}
// function 40153
Value w9279(const Call& c) { (void)c;     Value q2_60103 = c[0]; 
return Value(!truthy(get(q2_60103, NM(1007), SITE(85800))));
}
// function 44249
static Sleeper g9332(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_60231 = c[0]; 
Value a2_60232 = ({ const Value t127148 = S37_60231; ({ const Value t127149[] = {TX(1257), TX(268)}; invoke(t127148, NM(1067), SITE(86187), t127149, uint32_t(2)); }); });
Value b_60233 = (co_await Each{({ const Value t127150[] = {S37_60231, a2_60232, add(get(S37_60231, NM(7), SITE(86188)), Value(0.5))}; call(G.bring_6648, undefined, t127150, uint32_t(3)); })});
(void)(co_await Each{({ const Value t127151 = a2_60232; ({ const Value t127152[] = {TX(230), Value(3.0)}; invoke(t127151, NM(1069), SITE(86189), t127152, uint32_t(2)); }); })});
(void)({ const double t127153 = 1.0; set(a2_60232, NM(173), Value(t127153), SITE(86190)); t127153; });
(void)({ const Value t127154 = TX(102); set(a2_60232, NM(174), t127154, SITE(86191)); t127154; });
(void)(co_await Each{({ const Value t127155 = a2_60232; ({ const Value t127156[] = {TX(87), Value(1.2)}; invoke(t127155, NM(1069), SITE(86192), t127156, uint32_t(2)); }); })});
if (truthy(({ const Value t127157 = S37_60231; ({ const Value t127158[] = {Value(0.25)}; invoke(t127157, NM(259), SITE(86193), t127158, uint32_t(1)); }); }))) {
{
(void)({ const Value t127159 = S37_60231; ({ const Value t127160[] = {TX(1316), Value((-14.0)), b_60233}; invoke(t127159, NM(1051), SITE(86194), t127160, uint32_t(3)); }); });
(void)({ const double t127161 = 1.0; set(b_60233, NM(1089), Value(t127161), SITE(86195)); t127161; });
(void)(co_await Each{({ const Value t127162 = a2_60232; ({ const Value t127163[] = {TX(1276), Value(2.0)}; invoke(t127162, NM(1069), SITE(86196), t127163, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127164 = a2_60232; ({ const Value t127165[] = {TX(1128), Value(3.0)}; invoke(t127164, NM(1069), SITE(86197), t127165, uint32_t(2)); }); })});
(void)({ const double t127166 = 0.0; set(b_60233, NM(1089), Value(t127166), SITE(86198)); t127166; });
}
}
(void)(co_await Each{({ const Value t127167[] = {S37_60231, a2_60232, b_60233}; call(G.takeIn_6649, undefined, t127167, uint32_t(3)); })});
co_return undefined;
}
Value w9332(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9332(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44764
static Sleeper g9369(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_60349 = c[0]; 
Value a2_60350 = ({ const Value t128165 = S37_60349; ({ const Value t128166[] = {TX(1025), TX(13)}; invoke(t128165, NM(1067), SITE(86907), t128166, uint32_t(2)); }); }); Value b_60351 = ({ const Value t128167 = S37_60349; ({ const Value t128168[] = {TX(1025), TX(9)}; invoke(t128167, NM(1067), SITE(86908), t128168, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t128169 = S37_60349; ({ const Value t128170[] = {({ const Value t128171 = a2_60350; ({ const Value t128172[] = {Value((num(get(S37_60349, NM(7), SITE(86909))) - 0.5)), get(S37_60349, NM(146), SITE(86910)), made(SHAPE(293), {Value(function(w9370, "stop", 0, {}, 2))})}; invoke(t128171, NM(1065), SITE(86911), t128172, uint32_t(3)); }); }), ({ const Value t128173 = b_60351; ({ const Value t128174[] = {add(get(S37_60349, NM(7), SITE(86912)), Value(0.5)), get(S37_60349, NM(146), SITE(86913))}; invoke(t128173, NM(1065), SITE(86914), t128174, uint32_t(2)); }); })}; invoke(t128169, NM(305), SITE(86915), t128170, uint32_t(2)); }); })});
Value j_60352 = get(get(S37_60349, NM(581), SITE(86916)), NM(79), SITE(86917));
(void)(co_await Each{({ const Value t128175 = S37_60349; ({ const Value t128176[] = {({ const Value t128177 = a2_60350; ({ const Value t128178[] = {(equal(j_60352, TX(97)) ? TX(1375) : ({ const Value t128179 = S37_60349; ({ const Value t128180[] = {TX(1459), TX(1464), TX(1308)}; invoke(t128179, NM(1066), SITE(86918), t128180, uint32_t(3)); }); })), Value(2.0)}; invoke(t128177, NM(1069), SITE(86919), t128178, uint32_t(2)); }); }), ({ const Value t128181 = b_60351; ({ const Value t128182[] = {(equal(j_60352, TX(97)) ? TX(1375) : TX(1459)), Value(2.0)}; invoke(t128181, NM(1069), SITE(86920), t128182, uint32_t(2)); }); })}; invoke(t128175, NM(305), SITE(86921), t128176, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128183[] = {S37_60349, a2_60350, b_60351, ({ const Value t128184 = S37_60349; ({ const Value t128185[] = {Value(10.0), Value(26.0)}; invoke(t128184, NM(153), SITE(86922), t128185, uint32_t(2)); }); })}; call(G.chat_6656, undefined, t128183, uint32_t(4)); })});
(void)(co_await Each{({ const Value t128186 = S37_60349; ({ const Value t128187[] = {({ const Value t128188 = a2_60350; ({ const Value t128189[] = {TX(1308), Value(1.4)}; invoke(t128188, NM(1069), SITE(86923), t128189, uint32_t(2)); }); }), ({ const Value t128190 = b_60351; ({ const Value t128191[] = {TX(1308), Value(1.4)}; invoke(t128190, NM(1069), SITE(86924), t128191, uint32_t(2)); }); })}; invoke(t128186, NM(305), SITE(86925), t128187, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128192 = S37_60349; ({ const Value t128193[] = {({ const Value t128194 = a2_60350; ({ const Value t128195[] = {Value(1.0)}; invoke(t128194, NM(585), SITE(86926), t128195, uint32_t(1)); }); }), ({ const Value t128196 = b_60351; ({ const Value t128197[] = {Value((-1.0))}; invoke(t128196, NM(585), SITE(86927), t128197, uint32_t(1)); }); })}; invoke(t128192, NM(305), SITE(86928), t128193, uint32_t(2)); }); })});
co_return undefined;
}
Value w9369(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9369(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44968
static Sleeper g9396(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_60421 = c[0]; 
Value a2_60422 = ({ const Value t128588 = S37_60421; ({ const Value t128589[] = {TX(1025)}; invoke(t128588, NM(1067), SITE(87209), t128589, uint32_t(1)); }); }); Value b_60423 = ({ const Value t128590 = S37_60421; ({ const Value t128591[] = {TX(1025)}; invoke(t128590, NM(1067), SITE(87210), t128591, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t128592 = S37_60421; ({ const Value t128593[] = {({ const Value t128594 = a2_60422; ({ const Value t128595[] = {Value((num(get(S37_60421, NM(7), SITE(87211))) - 0.5)), get(S37_60421, NM(146), SITE(87212))}; invoke(t128594, NM(1065), SITE(87213), t128595, uint32_t(2)); }); }), ({ const Value t128596 = b_60423; ({ const Value t128597[] = {add(get(S37_60421, NM(7), SITE(87214)), Value(0.5)), get(S37_60421, NM(146), SITE(87215))}; invoke(t128596, NM(1065), SITE(87216), t128597, uint32_t(2)); }); })}; invoke(t128592, NM(305), SITE(87217), t128593, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128598 = S37_60421; ({ const Value t128599[] = {({ const Value t128600 = a2_60422; ({ const Value t128601[] = {TX(378), Value(2.0), made(SHAPE(231), {Value(1.0)})}; invoke(t128600, NM(1069), SITE(87218), t128601, uint32_t(3)); }); }), ({ const Value t128602 = b_60423; ({ const Value t128603[] = {TX(1131), Value(2.0)}; invoke(t128602, NM(1069), SITE(87219), t128603, uint32_t(2)); }); })}; invoke(t128598, NM(305), SITE(87220), t128599, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128604[] = {S37_60421, a2_60422, b_60423, ({ const Value t128605 = S37_60421; ({ const Value t128606[] = {Value(14.0), Value(30.0)}; invoke(t128605, NM(153), SITE(87221), t128606, uint32_t(2)); }); })}; call(G.chat_6656, undefined, t128604, uint32_t(4)); })});
(void)(co_await Each{({ const Value t128607 = S37_60421; ({ const Value t128608[] = {({ const Value t128609 = a2_60422; ({ const Value t128610[] = {Value(1.0), made(SHAPE(240), {Value(true)})}; invoke(t128609, NM(585), SITE(87222), t128610, uint32_t(2)); }); }), ({ const Value t128611 = b_60423; ({ const Value t128612[] = {Value((-1.0)), made(SHAPE(240), {Value(true)})}; invoke(t128611, NM(585), SITE(87223), t128612, uint32_t(2)); }); })}; invoke(t128607, NM(305), SITE(87224), t128608, uint32_t(2)); }); })});
co_return undefined;
}
Value w9396(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9396(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45105
static Sleeper g9409(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60459 = c[0]; 
Value a2_60460 = ({ const Value t128868 = S37_60459; ({ const Value t128869[] = {TX(1025)}; invoke(t128868, NM(1067), SITE(87409), t128869, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t128870 = a2_60460; ({ const Value t128871[] = {get(S37_60459, NM(7), SITE(87410)), get(S37_60459, NM(146), SITE(87411))}; invoke(t128870, NM(1065), SITE(87412), t128871, uint32_t(2)); }); })});
(void)({ const Value t128872 = S37_60459; ({ const Value t128873[] = {TX(1300), Value((-22.0)), a2_60460}; invoke(t128872, NM(1051), SITE(87413), t128873, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t128874 = a2_60460; ({ const Value t128875[] = {TX(1276), Value(1.4)}; invoke(t128874, NM(1069), SITE(87414), t128875, uint32_t(2)); }); })});
{ double i_60461 = 0.0;
for (; (i_60461 < 4.0); (i_60461 = (i_60461 + 1.0))) {
{
(void)(co_await Each{({ const Value t128877 = a2_60460; ({ const Value t128878[] = {({ Value t128881 = get(S37_60459, NM(7), SITE(87415)); add(t128881, ({ const Value t128879 = S37_60459; ({ const Value t128880[] = {Value((-1.2)), Value(1.2)}; invoke(t128879, NM(153), SITE(87416), t128880, uint32_t(2)); }); })); }), get(S37_60459, NM(146), SITE(87417)), made(SHAPE(229), {Value(0.6)})}; invoke(t128877, NM(1065), SITE(87418), t128878, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t128882 = a2_60460; ({ const Value t128883[] = {TX(1128), ({ const Value t128884 = S37_60459; ({ const Value t128885[] = {Value(1.0), Value(2.4)}; invoke(t128884, NM(153), SITE(87419), t128885, uint32_t(2)); }); })}; invoke(t128882, NM(1069), SITE(87420), t128883, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t128886 = S37_60459; ({ const Value t128887[] = {Value(0.4)}; invoke(t128886, NM(259), SITE(87421), t128887, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t128888 = a2_60460; ({ const Value t128889[] = {TX(1463), Value(3.0)}; invoke(t128888, NM(1069), SITE(87422), t128889, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t128890 = a2_60460; ({ const Value t128891[] = {(truthy(({ const Value t128892 = S37_60459; ({ const Value t128893[] = {Value(0.6)}; invoke(t128892, NM(259), SITE(87423), t128893, uint32_t(1)); }); })) ? TX(1155) : TX(1131)), Value(2.0)}; invoke(t128890, NM(1069), SITE(87424), t128891, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128894 = a2_60460; invoke(t128894, NM(585), SITE(87425), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9409(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9409(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// car 46327
static Sleeper g9476(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t129714 = c[0]; if (t129714.undef()) t129714 = Value(object()); Value o_60704 = t129714; 
Value g_60705 = ({ const Value t129715 = get(get(self, NM(1018), SITE(88090)), NM(1442), SITE(88091)); ({ const Value t129716[] = {({ Obj* t129717 = object(3); t129717->put(NM(535), Value(true)); t129717->put(NM(553), TX(1456)); copyInto(t129717, o_60704); Value{t129717}; })}; invoke(t129715, NM(2908), SITE(88092), t129716, uint32_t(1)); }); });
if (!truthy(g_60705)) {
co_return null;
}
(void)({ const Value t129718 = get(self, NM(1434), SITE(88093)); ({ const Value t129719[] = {g_60705}; invoke(t129718, NM(2), SITE(88094), t129719, uint32_t(1)); }); });
(void)({ const Value t129720 = self; set(g_60705, NM(2069), t129720, SITE(88095)); t129720; });
(void)(co_await Each{({ const Value t129721 = self; ({ const Value t129722[] = {Value(function(w9477, "", 0, {g_60705}, 2)), Value(75.0)}; invoke(t129721, NM(1080), SITE(88096), t129722, uint32_t(2)); }); })});
if (less(get(g_60705, NM(160), SITE(88097)), Value(0.0), 0)) {
{
(void)({ const bool t129723 = false; set(g_60705, NM(535), Value(t129723), SITE(88098)); t129723; });
co_return null;
}
}
(void)(co_await Each{({ const Value t129724 = self; ({ const Value t129725[] = {Value(0.8)}; invoke(t129724, NM(1004), SITE(88099), t129725, uint32_t(1)); }); })});
co_return ({ const Value t129726 = self; ({ const Value t129727[] = {g_60705}; invoke(t129726, NM(2928), SITE(88100), t129727, uint32_t(1)); }); });
}
Value w9476(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9476(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46491
Value w9503(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value guests2_60767 = c.fn->held_()[0];  Value a2_60771 = c[0]; Value z_60772 = c[1]; Value dt_60773 = c[2]; Value now4_60774 = c[3]; Value t129980 = c[4]; if (t129980.undef()) t129980 = z_60772; Value car3_60775 = t129980; 
if (truthy(({ const Value t129981 = get(a2_60771, NM(1101), SITE(88324)); !truthy(t129981) ? t129981 : Value(!truthy(get(a2_60771, NM(504), SITE(88325)))); }))) {
(void)({ const Value t129982 = guests2_60767; ({ const Value t129983[] = {get(a2_60771, NM(1101), SITE(88326)), z_60772, dt_60773, now4_60774, car3_60775}; invoke(t129982, NM(2309), SITE(88327), t129983, uint32_t(5)); }); });
}
double sg_60776 = ({ const double t129985 = Jsign((less(({ const Value t129984[] = {Value((num(car3_60775) - num(z_60772)))}; call(G.abs7_1551, undefined, t129984, uint32_t(1)); }), Value(0.4), 1) ? (num(get(a2_60771, NM(146), SITE(88328))) - num(car3_60775)) : (num(get(a2_60771, NM(146), SITE(88329))) - num(z_60772)))); truthy(t129985) ? t129985 : 1.0; }); Value to2_60777 = ({ Value t129986 = get(a2_60771, NM(146), SITE(88330)); add(t129986, Value(((sg_60776 * 0.8) * num(dt_60773)))); });
if (truthy(({ const bool t129990 = (less(to2_60777, Value(24.6), 1) || less(to2_60777, Value(7.6), 0)); t129990 ? Value(t129990) : ({ const bool t129989 = !truthy(now4_60774); !t129989 ? Value(t129989) : ({ const Value t129987 = self; ({ const Value t129988[] = {get(a2_60771, NM(7), SITE(88331)), to2_60777}; invoke(t129987, NM(1126), SITE(88332), t129988, uint32_t(2)); }); }); }); }))) {
return undefined;
}
(void)({ const Value t129991 = to2_60777; set(a2_60771, NM(146), t129991, SITE(88333)); t129991; });
(void)({ const double t129992 = 0.7; set(a2_60771, NM(2772), Value(t129992), SITE(88334)); t129992; });
(void)({ Value t129994; t129994 = ({ const Value t129995 = a2_60771; const Value t129996 = get(t129995, NM(1787), SITE(88335)); if (t129996.none()) goto L129993; ({ const Value t129997[] = {Value((0.8 * num(dt_60773))), Value(0.8)}; call(t129996, t129995, t129997, uint32_t(2)); }); }); L129993: t129994; });
return undefined;
}
// function 46664
Value w9526(const Call& c) { (void)c;     Value x_60839 = c[0]; 
return made(SHAPE(1545), {x_60839, null});
}
// alone 46915
Value w9583(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_61041 = c[0]; Value a2_61042 = c[1]; 
Value P16_61043 = get(self, NM(1074), SITE(89073));
if (!truthy(P16_61043)) {
return undefined;
}
(void)({ Value t130753 = ({ Obj* t130740 = object(2); copyInto(t130740, K_61041); t130740->put(NM(1018), self); Value{t130740}; }); Value t130754 = ({ const Value t130741 = K_61041; ({ const Value t130742[] = {({ Value t130743 = get(P16_61043, NM(78), SITE(89074)); add(t130743, get(a2_61042, NM(7), SITE(89075))); }), get(a2_61042, NM(146), SITE(89076))}; invoke(t130741, NM(328), SITE(89077), t130742, uint32_t(2)); }); }); Value t130755 = ({ const Value t130744 = K_61041; ({ const Value t130745[] = {({ Value t130750 = ({ const Value t130746 = get(K_61041, NM(157), SITE(89078)); ({ const Value t130747[] = {({ Value t130748 = get(P16_61043, NM(78), SITE(89079)); add(t130748, get(a2_61042, NM(7), SITE(89080))); })}; invoke(t130746, NM(42), SITE(89081), t130747, uint32_t(1)); }); }); add(t130750, ({ const Value t130749 = get(a2_61042, NM(668), SITE(89082)); truthy(t130749) ? t130749 : Value(0.0); })); }), get(a2_61042, NM(146), SITE(89083))}; invoke(t130744, NM(329), SITE(89084), t130745, uint32_t(2)); }); }); f1748(t130753, a2_61042, t130754, t130755, ({ Value t130752 = get(K_61041, NM(208), SITE(89085)); (num(t130752) / num(({ Value t130751 = get(a2_61042, NM(146), SITE(89086)); add(t130751, get(K_61041, NM(319), SITE(89087))); }))); })); });
return undefined;
}
// can 47187
Value w9630(const Call& c) { Globals& G = *now_; (void)c;     Value K_61319 = c[0]; Value a2_61320 = c[1]; Value x_61321 = c[2]; Value y_61322 = c[3]; Value m3_61323 = c[4]; Value t_61324 = c[5]; Value line9_61325 = c[6]; 
return ({ const Value t131133 = ({ const Value t131132[] = {K_61319, a2_61320, x_61321, y_61322, m3_61323, line9_61325}; call(G.pen2_1573, undefined, t131132, uint32_t(6)); }); ({ const Value t131134[] = {Value((-0.035)), Value(0.0), Value(0.07), Value(0.12), ({ const Value t131135[] = {({ const Value t131136 = get(a2_61320, NM(177), SITE(89290)); truthy(t131136) ? t131136 : TX(1171); })}; call(t_61324, undefined, t131135, uint32_t(1)); })}; invoke(t131133, NM(84), SITE(89291), t131134, uint32_t(5)); }); });
}
// pram 47264
Value w9646(const Call& c) { Globals& G = *now_; (void)c;     Value K_61446 = c[0]; Value a2_61447 = c[1]; Value x_61448 = c[2]; Value y_61449 = c[3]; Value m3_61450 = c[4]; Value t_61451 = c[5]; Value line9_61452 = c[6]; 
Value P16_61453 = ({ const Value t131274[] = {K_61446, a2_61447, x_61448, y_61449, m3_61450, line9_61452}; call(G.pen2_1573, undefined, t131274, uint32_t(6)); });
(void)({ const Value t131275[] = {P16_61453, t_61451, Value((-0.26)), Value(0.13)}; call(G.wheel3_1574, undefined, t131275, uint32_t(4)); });
(void)({ const Value t131276[] = {P16_61453, t_61451, Value(0.26), Value(0.13)}; call(G.wheel3_1574, undefined, t131276, uint32_t(4)); });
(void)({ const Value t131277 = P16_61453; ({ const Value t131278[] = {listed({listed({Value((-0.36)), Value(0.72)}), listed({Value((-0.2)), Value(0.42)}), listed({Value(0.26), Value(0.42)}), listed({Value(0.38), Value(0.7)})}), ({ const Value t131279[] = {({ const Value t131280 = get(a2_61447, NM(177), SITE(89346)); truthy(t131280) ? t131280 : TX(7002); })}; call(t_61451, undefined, t131279, uint32_t(1)); })}; invoke(t131277, NM(312), SITE(89347), t131278, uint32_t(2)); }); });
(void)({ const Value t131281 = P16_61453; ({ const Value t131282[] = {listed({listed({Value((-0.36)), Value(0.72)}), listed({Value((-0.56)), Value(0.98)})}), ({ const Value t131283[] = {TX(108)}; call(t_61451, undefined, t131283, uint32_t(1)); }), Value(0.03)}; invoke(t131281, NM(49), SITE(89348), t131282, uint32_t(3)); }); });
(void)({ const Value t131284 = get(P16_61453, NM(167), SITE(89349)); invoke(t131284, NM(186), SITE(89350), nullptr, uint32_t(0)); });
(void)({ const Value t131285 = get(P16_61453, NM(167), SITE(89351)); ({ const Value t131286[] = {({ const Value t131287 = P16_61453; ({ const Value t131288[] = {Value(0.1)}; invoke(t131287, NM(122), SITE(89352), t131288, uint32_t(1)); }); }), ({ const Value t131289 = P16_61453; ({ const Value t131290[] = {Value(0.7)}; invoke(t131289, NM(276), SITE(89353), t131290, uint32_t(1)); }); }), Value((0.28 * num(m3_61450))), (less(get(a2_61447, NM(152), SITE(89354)), Value(0.0), 1) ? Value(((-num(G.PI8_1553)) / 2.0)) : G.PI8_1553), Value((less(get(a2_61447, NM(152), SITE(89355)), Value(0.0), 1) ? 0.0 : (num(G.PI8_1553) * 1.5)))}; invoke(t131285, NM(202), SITE(89356), t131286, uint32_t(5)); }); });
(void)({ const Value t131291 = get(P16_61453, NM(167), SITE(89357)); ({ const Value t131292[] = {({ const Value t131293 = P16_61453; ({ const Value t131294[] = {Value(0.1)}; invoke(t131293, NM(122), SITE(89358), t131294, uint32_t(1)); }); }), ({ const Value t131295 = P16_61453; ({ const Value t131296[] = {Value(0.7)}; invoke(t131295, NM(276), SITE(89359), t131296, uint32_t(1)); }); })}; invoke(t131291, NM(192), SITE(89360), t131292, uint32_t(2)); }); });
(void)({ Value t131300 = get(P16_61453, NM(167), SITE(89362)); ({ const Value t131299 = ({ const Value t131297[] = {({ const Value t131298 = get(a2_61447, NM(177), SITE(89361)); truthy(t131298) ? t131298 : TX(7002); })}; call(t_61451, undefined, t131297, uint32_t(1)); }); set(t131300, NM(27), t131299, SITE(89363)); t131299; }); });
(void)({ const Value t131301 = get(P16_61453, NM(167), SITE(89364)); invoke(t131301, NM(188), SITE(89365), nullptr, uint32_t(0)); });
return undefined;
}
// rnd 47475
Value w9670(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t131600[] = {get(get(self, NM(4), SITE(89538)), NM(144), SITE(89539)), Value(830.0), Value(({ const Value t131601 = self; const Value t131603 = get(t131601, NM(153), SITE(89540)); const double t131604 = (num(t131603) + 1.0); set(t131601, NM(153), Value(t131604), SITE(89541)); t131604; }))}; call(G.hash_260, undefined, t131600, uint32_t(3)); });
}
// boxstand 49029
Value w9750(const Call& c) { Globals& G = *now_; (void)c;      
return G.boxstand_1794;
}
// compressor 49036
Value w9757(const Call& c) { Globals& G = *now_; (void)c;      
return G.compressor_1812;
}
// drainer 49039
Value w9760(const Call& c) { Globals& G = *now_; (void)c;      
return G.drainer_1841;
}
// function 50271
Value w9972(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_63041 = c.fn->held_()[0]; const Value s1_63042 = c.fn->held_()[1]; const double sa_63039 = num(c.fn->held_()[2]); const double ca_63038 = num(c.fn->held_()[3]); const Value k_63040 = c.fn->held_()[4]; const Value s2_63034 = c.fn->held_()[5]; const Value ph_63035 = c.fn->held_()[6]; const double feather2_63043 = num(c.fn->held_()[7]);  Value U2_63044 = c[0]; Value Z6_63045 = c[1]; Value lod_63046 = c[2]; 
Value m3_63047 = ({ const Value t134275[] = {add(Value((num(U2_63044) * 0.1)), s0_63041), add(Value((num(Z6_63045) * 0.1)), s1_63042)}; call(G.fb_1651, undefined, t134275, uint32_t(2)); }); Value m22_63048 = ({ const Value t134276[] = {add(Value((num(U2_63044) * 0.5)), s1_63042), add(Value((num(Z6_63045) * 0.3)), s0_63041)}; call(G.fb_1651, undefined, t134276, uint32_t(2)); }); double y_63049 = ({ double t134277 = (num(U2_63044) * sa_63039); (t134277 + (num(Z6_63045) * ca_63038)); }); double x_63050 = (({ double t134279 = ({ double t134278 = (num(U2_63044) * ca_63038); (t134278 - (num(Z6_63045) * sa_63039)); }); (t134279 + (0.07 * num(m3_63047))); }) * num(k_63040));
double q2_63051 = 0.0;
{ double j_63052 = (-1.0);
for (; (j_63052 < 2.0); (j_63052 = (j_63052 + 1.0))) {
{
double i_63053 = (std::floor(x_63050) + j_63052); Value on13_63054 = ({ const Value t134281[] = {s2_63034, Value(31.0), Value(i_63053)}; call(G.hash_260, undefined, t134281, uint32_t(3)); });
if (less(on13_63054, Value(0.1), 0)) {
continue;
}
double e_63055 = (((x_63050 - i_63053) - 0.5) - (0.3 * (num(({ const Value t134282[] = {s2_63034, Value(33.0), Value(i_63053)}; call(G.hash_260, undefined, t134282, uint32_t(3)); })) - 0.5))); double wd_63056 = (0.13 + (0.15 * num(({ const Value t134283[] = {s2_63034, Value(32.0), Value(i_63053)}; call(G.hash_260, undefined, t134283, uint32_t(3)); })))); Value sh3_63057 = ({ Value t134286 = ({ const Value t134284[] = {Value((((y_63049 * 0.15) + (num(on13_63054) * 7.7)) + (0.12 * e_63055))), Value(({ double t134285 = (num(on13_63054) * 3.3); (t134285 + (num(ph_63035) * 0.003)); }))}; call(G.fb_1651, undefined, t134284, uint32_t(2)); }); add(t134286, Value((0.35 * num(m22_63048)))); }); Value bar3_63058 = ({ const Value t134287[] = {Value((((y_63049 + ((feather2_63043 * e_63055) * 0.7)) * 0.95) + (num(on13_63054) * 5.0))), add(Value((x_63050 * 0.1)), s1_63042)}; call(G.fb_1651, undefined, t134287, uint32_t(2)); }); Value th2_63059 = ({ const Value t134288[] = {add(Value(((y_63049 + ((feather2_63043 * e_63055) * 1.2)) * 2.3)), on13_63054), add(Value((e_63055 * 0.3)), s0_63041)}; call(G.fb_1651, undefined, t134288, uint32_t(2)); }); double v_63060 = ((e_63055 + (0.1 * num(m22_63048))) / wd_63056);
(void)(q2_63051 = ({ double t134294 = q2_63051; (t134294 + ({ double t134293 = (std::exp((((-v_63060) * v_63060) * 1.1)) * num(({ const Value t134289[] = {sh3_63057, Value((-0.55)), Value(0.12)}; call(G.ease_259, undefined, t134289, uint32_t(3)); }))); (t134293 * num(({ const Value t134290[] = {Value(({ double t134292 = (0.62 + (num(({ const Value t134291[] = {Value(0.15), Value(0.85), lod_63046}; call(G.mix3_257, undefined, t134291, uint32_t(3)); })) * num(bar3_63058))); (t134292 + ((0.6 * num(th2_63059)) * num(lod_63046))); }))}; call(G.clamp4_256, undefined, t134290, uint32_t(1)); }))); })); }));
}
} }
(void)(G.A_1653 = Value((1.0 - std::exp(((-1.5) * q2_63051)))));
(void)(G.H2_1654 = Value(0.0));
(void)(G.O_1655 = Value((0.2 * (1.0 - num(G.A_1653)))));
return undefined;
}
// tell 52105
Value w10057(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_63499 = c[0]; Value t135812 = c[1]; if (t135812.undef()) t135812 = Value(object()); const Value t135813 = t135812; needObject(t135813); Value t135814 = get(t135813, NM(284), SITE(92299)); if (t135814.undef()) t135814 = Value(0.0); Value roof5_63500 = t135814; Value t135815 = get(t135813, NM(2854), SITE(92300)); if (t135815.undef()) t135815 = Value(false); Value easy2_63501 = t135815; Value volume_63502 = get(t135813, NM(2400), SITE(92301)); Value t135816 = get(t135813, NM(2246), SITE(92302)); if (t135816.undef()) t135816 = null; Value as_63503 = t135816; 
Value o_63504 = ({ const Value t135817 = as_63503; truthy(t135817) ? t135817 : get(self, NM(1314), SITE(92303)); });
if (!truthy(o_63504)) {
return undefined;
}
Value g_63505 = (truthy(as_63503) ? Value(0.0) : ({ const Value t135818 = self; invoke(t135818, NM(2996), SITE(92304), nullptr, uint32_t(0)); })); Value L3_63506 = listed({listed({Value(90.0), Value(({ Value t135820 = ({ const Value t135819 = get(o_63504, NM(1310), SITE(92305)); truthy(t135819) ? t135819 : Value(0.0); }); (num(t135820) * (1.0 - (0.45 * num(g_63505)))); })), Value(0.01)}), listed({Value(91.0), Value(({ Value t135822 = ({ const Value t135821 = get(o_63504, NM(2961), SITE(92306)); truthy(t135821) ? t135821 : Value(0.0); }); (num(t135822) * (1.0 - (0.8 * num(g_63505)))); })), Value(0.01)}), listed({Value(92.0), ({ const Value t135823 = (truthy(as_63503) ? get(as_63503, NM(1936), SITE(92307)) : get(self, NM(2992), SITE(92308))); truthy(t135823) ? t135823 : Value(0.0); }), Value(0.04)}), listed({Value(93.0), Value(({ Value t135826 = ({ const Value t135824 = get(o_63504, NM(141), SITE(92309)); truthy(t135824) ? t135824 : Value(0.0); }); (num(t135826) * (1.0 - num(({ const Value t135825 = get(o_63504, NM(1039), SITE(92310)); truthy(t135825) ? t135825 : Value(0.0); })))); })), Value(0.01)}), listed({Value(94.0), ({ const Value t135827 = get(o_63504, NM(1294), SITE(92311)); truthy(t135827) ? t135827 : Value(0.0); }), Value(0.01)}), listed({Value(95.0), ({ const Value t135828 = get(o_63504, NM(216), SITE(92312)); truthy(t135828) ? t135828 : Value(0.0); }), Value(0.01)}), listed({Value(96.0), ({ const Value t135829 = get(o_63504, NM(123), SITE(92313)); truthy(t135829) ? t135829 : Value(0.0); }), Value(0.3)}), listed({Value(97.0), ({ const Value t135830[] = {Value(({ Value t135834 = ({ const Value t135831 = get(o_63504, NM(1295), SITE(92314)); truthy(t135831) ? t135831 : Value(0.0); }); (num(t135834) * num(({ const Value t135832[] = {Value((num(({ const Value t135833 = get(o_63504, NM(350), SITE(92315)); truthy(t135833) ? t135833 : Value(0.0); })) / 12.0)), Value(0.0), Value(1.6)}; call(G.clamp4_256, undefined, t135832, uint32_t(3)); }))); }))}; call(G.clamp4_256, undefined, t135830, uint32_t(1)); }), Value(0.02)}), listed({Value(99.0), (truthy(get(o_63504, NM(487), SITE(92316))) ? Value(1.0) : roof5_63500), Value(0.02)}), listed({Value(100.0), Value((truthy(easy2_63501) ? 0.5 : 1.0)), Value(0.01)}), listed({Value(101.0), (truthy(as_63503) ? Value(0.0) : ({ const Value t135835 = self; invoke(t135835, NM(2995), SITE(92317), nullptr, uint32_t(0)); })), Value(0.01)}), listed({Value(104.0), Value(({ Value t135838 = ({ const Value t135836 = get(o_63504, NM(141), SITE(92318)); truthy(t135836) ? t135836 : Value(0.0); }); (num(t135838) * num(({ const Value t135837 = get(o_63504, NM(1039), SITE(92319)); truthy(t135837) ? t135837 : Value(0.0); }))); })), Value(0.01)}), listed({Value(105.0), (truthy(get(self, NM(310), SITE(92321))) ? Value(0.0) : ({ const Value t135839 = get(o_63504, NM(350), SITE(92320)); truthy(t135839) ? t135839 : Value(0.0); })), Value(0.3)}), listed({Value(106.0), (truthy(as_63503) ? Value(0.0) : ({ const Value t135840 = get(self, NM(2388), SITE(92322)); truthy(t135840) ? t135840 : Value(0.0); })), Value(0.01)}), listed({Value(107.0), (truthy(as_63503) ? Value(0.0) : ({ const Value t135841 = get(self, NM(2994), SITE(92323)); truthy(t135841) ? t135841 : Value(0.0); })), Value(0.04)})});
if (truthy(as_63503)) {
(void)({ const Value t135842 = L3_63506; ({ const Value t135843[] = {listed({Value(102.0), ({ const Value t135844 = get(as_63503, NM(671), SITE(92324)); truthy(t135844) ? t135844 : Value(0.0); }), Value(0.3)}), listed({Value(103.0), ({ const Value t135845 = get(as_63503, NM(527), SITE(92325)); !t135845.none() ? t135845 : Value(20.0); }), Value(0.5)})}; invoke(t135842, NM(2), SITE(92326), t135843, uint32_t(2)); }); });
}
if (!equal(volume_63502, ({ 0.0; undefined; }))) {
(void)({ const Value t135846 = L3_63506; ({ const Value t135847[] = {listed({Value(98.0), volume_63502, Value(0.01)})}; invoke(t135846, NM(2), SITE(92327), t135847, uint32_t(1)); }); });
}
for (Walk t135848(L3_63506); t135848.next();) { const Value t135849 = listOf(t135848.now()); Value k_63507 = element(t135849, 0.0); Value v_63508 = element(t135849, 1.0); Value e_63509 = element(t135849, 2.0);
if (((({ Value t135850 = element(G.TOLD2_1742, k_63507); equal(t135850, ({ 0.0; undefined; })); }) || less(Value(std::fabs((num(element(G.TOLD2_1742, k_63507)) - num(v_63508)))), e_63509, 3)) || (equal(v_63508, Value(0.0)) && !equal(element(G.TOLD2_1742, k_63507), Value(0.0))))) {
{
(void)({ const Value t135851 = v_63508; put(G.TOLD2_1742, k_63507, t135851); t135851; });
(void)({ const Value t135852[] = {k_63507, Value(num(({ const Value t135853 = v_63508; ({ const Value t135854[] = {Value(3.0)}; invoke(t135853, NM(201), SITE(92328), t135854, uint32_t(1)); }); })))}; call(send2_63499, undefined, t135852, uint32_t(2)); });
}
}
}
return undefined;
}
// function 53771
Value w10194(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value K_64358 = c.fn->held_()[0]; const double X_64395 = num(c.fn->held_()[1]);   
const Value t138183 = K_64358; needObject(t138183); Value c3_64396 = get(t138183, NM(167), SITE(94248)); Value was_64397 = get(c3_64396, NM(30), SITE(94249));
(void)({ const double t138185 = (num(was_64397) * num(({ const Value t138184[] = {get(get(get(self, NM(927), SITE(94250)), NM(397), SITE(94251)), NM(287), SITE(94252)), Value(3.0), Value(7.0)}; call(G.ease_259, undefined, t138184, uint32_t(3)); }))); set(c3_64396, NM(30), Value(t138185), SITE(94253)); t138185; });
(void)({ const Value t138186 = self; ({ const Value t138187[] = {K_64358, Value(X_64395)}; invoke(t138186, NM(412), SITE(94254), t138187, uint32_t(2)); }); });
(void)({ const Value t138188 = was_64397; set(c3_64396, NM(30), t138188, SITE(94255)); t138188; });
return undefined;
}
// fetchOut 55435
Value w10375(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t140284 = G.asked3_1873; if (!truthy(t140284)) { t140284 = ({ const Value t140287 = ({ const Value t140285 = global(NM(3031), SITE(95626)); ({ const Value t140286[] = {G.shopwrecks_exports_1611}; invoke(t140285, NM(3032), SITE(95627), t140286, uint32_t(1)); }); }); ({ const Value t140288[] = {Value(function(w10376, "", 1, {}, 2))}; invoke(t140287, NM(1258), SITE(95628), t140288, uint32_t(1)); }); }); G.asked3_1873 = t140284; } t140284; });
}
// cloud 56014
Value w10396(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_65515 = c[0]; 
const Value t140539 = K_65515; needObject(t140539); Value L3_65516 = get(t140539, NM(198), SITE(95809)); Value mixc17_65517 = get(t140539, NM(269), SITE(95810)); Value world_65518 = get(t140539, NM(157), SITE(95811)); Value S37_65519 = get(world_65518, NM(1812), SITE(95812)); Value t_65520 = get(S37_65519, NM(323), SITE(95813)); bool salt_65521 = equal(get(S37_65519, NM(520), SITE(95814)), TX(2500)); Value c2_65522 = ({ const Value t140540[] = {({ const Value t140541 = L3_65516; ({ const Value t140542[] = {(salt_65521 ? listed({Value(255.0), Value(253.0), Value(246.0)}) : ({ const Value t140543 = t_65520; ({ const Value t140544[] = {Value(function(w10397, "", 2, {}, 2))}; invoke(t140543, NM(16), SITE(95815), t140544, uint32_t(1)); }); }))}; invoke(t140541, NM(302), SITE(95816), t140542, uint32_t(1)); }); }), get(L3_65516, NM(308), SITE(95817)), Value((salt_65521 ? 0.06 : 0.08))}; call(mixc17_65517, undefined, t140540, uint32_t(3)); });
return ({ const Value t140545[] = {c2_65522, ({ const Value t140546 = t_65520; ({ const Value t140547[] = {Value(function(w10398, "", 1, {}, 2))}; invoke(t140546, NM(16), SITE(95818), t140547, uint32_t(1)); }); }), Value((0.8 * num(get(L3_65516, NM(230), SITE(95819)))))}; call(mixc17_65517, undefined, t140545, uint32_t(3)); });
}
// function 56020
Value w10401(const Call& c) { (void)c;     Value v_65534 = c[0]; 
return Value((num(v_65534) * 0.5));
}
// larch 65616
Value w10822(const Call& c) { (void)c;     Value set8_67782 = c[0]; Value h4_67783 = c[1]; Value S37_67784 = c[2]; 
return get(S37_67784, NM(400), SITE(98869));
}
// function 66457
Value w10894(const Call& c) { (void)c;   const Value r_68083 = c.fn->held_()[0];  Value q2_68095 = c[0]; Value e_68096 = c[1]; 
return Value(less(({ const Value t146197[] = {add(Value(30.0), e_68096)}; call(r_68083, undefined, t146197, uint32_t(1)); }), Value(0.75), 0));
}
// stall 67176
Value w10970(const Call& c) { Globals& G = *now_; (void)c;     Value K_68582 = c[0]; Value q2_68583 = c[1]; Value T5_68584 = c[2]; 
Value P16_68585 = ({ const Value t147859[] = {K_68582, q2_68583, T5_68584}; call(G.straight_2221, undefined, t147859, uint32_t(3)); }); Value wood4_68586 = ({ const Value t147860 = T5_68584; ({ const Value t147861[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; invoke(t147860, NM(188), SITE(100334), t147861, uint32_t(1)); }); });
(void)({ const Value t147862 = P16_68585; ({ const Value t147863[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.2)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.4)})}), listed({listed({Value((-0.2)), Value(0.0)}), listed({Value((-0.2)), Value(2.3)})})}), wood4_68586, Value(Jmax(1.5, (0.09 * num(get(T5_68584, NM(270), SITE(100335))))))}; invoke(t147862, NM(281), SITE(100336), t147863, uint32_t(3)); }); });
(void)({ const Value t147864 = P16_68585; ({ const Value t147865[] = {listed({listed({Value((-2.9)), Value(2.1)}), listed({Value((-2.8)), Value(2.45)}), listed({Value(2.9), Value(2.7)}), listed({Value(2.9), Value(2.3)})}), ({ const Value t147866 = T5_68584; ({ const Value t147867[] = {listed({Value(150.0), Value(132.0), Value(96.0)})}; invoke(t147866, NM(188), SITE(100337), t147867, uint32_t(1)); }); })}; invoke(t147864, NM(280), SITE(100338), t147865, uint32_t(2)); }); });
(void)({ const Value t147868 = P16_68585; ({ const Value t147869[] = {Value((-2.2)), Value(0.7), Value(4.4), Value(0.1), wood4_68586}; invoke(t147868, NM(84), SITE(100339), t147869, uint32_t(5)); }); });
{ double e_68587 = 0.0;
for (; (e_68587 < 5.0); (e_68587 = (e_68587 + 1.0))) {
(void)({ const Value t147871 = P16_68585; ({ const Value t147872[] = {Value(((-2.0) + (e_68587 * 0.84))), Value(0.0), Value(0.5), Value(0.74), ({ const Value t147873 = T5_68584; ({ const Value t147874[] = {({ Value t147875 = listed({listed({Value(164.0), Value(60.0), Value(48.0)}), listed({Value(60.0), Value(112.0), Value(128.0)}), listed({Value(206.0), Value(160.0), Value(84.0)})}); element(t147875, Jmod(e_68587, 3.0)); })}; invoke(t147873, NM(188), SITE(100340), t147874, uint32_t(1)); }); }), Value(false)}; invoke(t147871, NM(84), SITE(100341), t147872, uint32_t(6)); }); });
} }
{ double e_68588 = 0.0;
for (; (e_68588 < 9.0); (e_68588 = (e_68588 + 1.0))) {
(void)({ const Value t147877 = P16_68585; ({ const Value t147878[] = {Value(((-1.9) + (e_68588 * 0.46))), Value(0.86), Value(0.06), ({ const Value t147879 = T5_68584; ({ const Value t147880[] = {(truthy(double(i32(e_68588) & i32(1.0))) ? listed({Value(92.0), Value(186.0), Value(184.0)}) : listed({Value(220.0), Value(214.0), Value(200.0)}))}; invoke(t147879, NM(188), SITE(100342), t147880, uint32_t(1)); }); })}; invoke(t147877, NM(267), SITE(100343), t147878, uint32_t(4)); }); });
} }
(void)({ const Value t147881 = P16_68585; ({ const Value t147882[] = {Value(0.4), Value(1.1), Value(1.5), Value(0.9), ({ const Value t147883 = T5_68584; ({ const Value t147884[] = {listed({Value(164.0), Value(62.0), Value(48.0)})}; invoke(t147883, NM(188), SITE(100344), t147884, uint32_t(1)); }); })}; invoke(t147881, NM(84), SITE(100345), t147882, uint32_t(5)); }); });
(void)({ const Value t147885 = P16_68585; ({ const Value t147886[] = {listed({listed({listed({Value(0.4), Value(1.55)}), listed({Value(1.15), Value(1.9)}), listed({Value(1.9), Value(1.55)}), listed({Value(1.15), Value(1.2)}), listed({Value(0.4), Value(1.55)})})}), ({ const Value t147887 = T5_68584; ({ const Value t147888[] = {listed({Value(224.0), Value(208.0), Value(172.0)})}; invoke(t147887, NM(188), SITE(100346), t147888, uint32_t(1)); }); }), Value(1.2)}; invoke(t147885, NM(281), SITE(100347), t147886, uint32_t(3)); }); });
(void)({ const Value t147889 = K_68582; ({ const Value t147890[] = {Value((num(get(q2_68583, NM(78), SITE(100348))) - 1.2)), add(get(q2_68583, NM(146), SITE(100349)), Value(0.5)), ({ Obj* t147891 = object(4); copyInto(t147891, ({ const Value t147892 = K_68582; ({ const Value t147893[] = {get(q2_68583, NM(148), SITE(100350))}; invoke(t147892, NM(384), SITE(100351), t147893, uint32_t(1)); }); })); t147891->put(NM(169), TX(795)); t147891->put(NM(151), TX(1214)); t147891->put(NM(722), TX(1278)); Value{t147891}; })}; invoke(t147889, NM(164), SITE(100352), t147890, uint32_t(3)); }); });
if (less(({ const Value t147894 = T5_68584; ({ const Value t147895[] = {Value(1.0)}; invoke(t147894, NM(165), SITE(100353), t147895, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t147896 = K_68582; ({ const Value t147897[] = {add(get(q2_68583, NM(78), SITE(100354)), Value(3.4)), Value((num(get(q2_68583, NM(146), SITE(100355))) - 0.4)), ({ Obj* t147898 = object(3); copyInto(t147898, ({ const Value t147899 = K_68582; ({ const Value t147900[] = {add(get(q2_68583, NM(148), SITE(100356)), Value(9.0))}; invoke(t147899, NM(384), SITE(100357), t147900, uint32_t(1)); }); })); t147898->put(NM(152), Value((-1.0))); t147898->put(NM(58), TX(967)); Value{t147898}; })}; invoke(t147896, NM(164), SITE(100358), t147897, uint32_t(3)); }); });
}
return undefined;
}
// function 68264
Value w11065(const Call& c) { Globals& G = *now_; (void)c;   const Value x_69029 = c.fn->held_()[0]; const Value y_69030 = c.fn->held_()[1]; const double m3_69019 = num(c.fn->held_()[2]); const Value ink2_69024 = c.fn->held_()[3]; const Value r_69028 = c.fn->held_()[4];  Value K2_69036 = c[0]; 
return ({ const Value t148762 = global(NM(51), SITE(100867)); ({ const Value t148763[] = {f140(K2_69036, made(SHAPE(38), {x_69029, y_69030, Value(m3_69019), ({ const Value t148764[] = {K2_69036}; call(G.near5_2182, undefined, t148764, uint32_t(1)); }), ink2_69024, r_69028}), undefined), made(SHAPE(1699), {K2_69036, ({ const Value t148765[] = {K2_69036, x_69029, y_69030, Value(m3_69019), ink2_69024}; call(G.pen4_2184, undefined, t148765, uint32_t(5)); })})}; invoke(t148762, NM(459), SITE(100868), t148763, uint32_t(2)); }); });
}
// function 69629
Value w11154(const Call& c) { (void)c;     Value p_69361 = c[0]; Value q2_69362 = c[1]; 
return Value(({ Value t149345 = element(p_69361, 1.0); (num(t149345) - num(element(q2_69362, 1.0))); }));
}
// fountains 69890
Value w11178(const Call& c) { Globals& G = *now_; (void)c;     Value K_69524 = c[0]; Value i_69525 = c[1]; Value T5_69526 = c[2]; 
Value P16_69527 = ({ const Value t149801[] = {K_69524, T5_69526}; call(G.kit3_2336, undefined, t149801, uint32_t(2)); }); Value c2_69528 = get(K_69524, NM(167), SITE(101448)); Value d_69529 = get(get(K_69524, NM(198), SITE(101449)), NM(230), SITE(101450)); Value t_69530 = get(K_69524, NM(161), SITE(101451)); double on13_69531 = (0.35 + (0.65 * num(({ const Value t149802[] = {Value(std::sin(num(({ double t149803 = (num(t_69530) * 0.05); add(Value(t149803), get(i_69525, NM(144), SITE(101452))); })))), Value((-0.5)), Value(0.2)}; call(G.ease_259, undefined, t149802, uint32_t(3)); }))));
(void)({ const Value t149804 = P16_69527; ({ const Value t149805[] = {Value((-46.0)), Value((-1.4)), Value(92.0), Value(2.0), listed({Value(206.0), Value(194.0), Value(172.0)})}; invoke(t149804, NM(84), SITE(101453), t149805, uint32_t(5)); }); });
(void)({ const Value t149806 = P16_69527; ({ const Value t149807[] = {listed({listed({Value((-44.0)), Value(0.5)}), listed({Value((-42.0)), Value(1.3)}), listed({Value(42.0), Value(1.3)}), listed({Value(44.0), Value(0.5)})}), ({ const Value t149808 = K_69524; ({ const Value t149809[] = {({ const Value t149810 = K_69524; ({ const Value t149811[] = {get(get(K_69524, NM(198), SITE(101454)), NM(308), SITE(101455)), get(get(K_69524, NM(198), SITE(101456)), NM(79), SITE(101457)), Value(0.5)}; invoke(t149810, NM(269), SITE(101458), t149811, uint32_t(3)); }); })}; invoke(t149808, NM(268), SITE(101459), t149809, uint32_t(1)); }); }), Value(false)}; invoke(t149806, NM(280), SITE(101460), t149807, uint32_t(3)); }); });
Value water5_69532 = ({ const Value t149812 = K_69524; ({ const Value t149813[] = {get(get(K_69524, NM(198), SITE(101461)), NM(79), SITE(101462)), listed({Value(234.0), Value(242.0), Value(248.0)}), Value((0.34 + (0.56 * num(get(get(K_69524, NM(198), SITE(101463)), NM(298), SITE(101464))))))}; invoke(t149812, NM(269), SITE(101465), t149813, uint32_t(3)); }); }); Value l_69533 = Value(array()); Value g_69534 = Value(array());
{ double e_69539 = 0.0;
for (; (e_69539 < 26.0); (e_69539 = (e_69539 + 1.0))) {
{
double a2_69540 = ((-38.0) + (e_69539 * 3.04)); double h4_69541 = f11179(e_69539, on13_69531, t_69530); double lean5_69542 = (2.4 * std::sin(({ double t149815 = (num(t_69530) * 0.5); (t149815 + (e_69539 * 0.3)); })));
(void)({ const Value t149816 = l_69533; ({ const Value t149817[] = {listed({listed({Value(a2_69540), Value(0.9)}), listed({Value((a2_69540 + (lean5_69542 * 0.4))), Value((h4_69541 * 0.7))}), listed({Value((a2_69540 + lean5_69542)), Value(h4_69541)})})}; invoke(t149816, NM(2), SITE(101466), t149817, uint32_t(1)); }); });
(void)({ const Value t149818 = g_69534; ({ const Value t149819[] = {listed({Value((a2_69540 + lean5_69542)), Value(h4_69541), Value(e_69539)})}; invoke(t149818, NM(2), SITE(101467), t149819, uint32_t(1)); }); });
}
} }

{ Box* e_69545 = box(Value(0.0));
for (bool t149820 = false;; t149820 = true) { if (t149820) { e_69545 = box(e_69545->v); (e_69545->v = Value((num(e_69545->v) + 1.0)));
 } if (!less(e_69545->v, Value(6.0), 0)) break;
{
Value q2_69546 = (less(d_69529, Value(0.02), 1) ? ({ const Value t149821 = l_69533; ({ const Value t149822[] = {Value(function(w11182, "", 1, {Value(reinterpret_cast<uint64_t>(e_69545), 0)}, 2))}; invoke(t149821, NM(53), SITE(101468), t149822, uint32_t(1)); }); }) : (truthy(e_69545->v) ? Value(array()) : l_69533));
if (!truthy(lengthOf(q2_69546, SITE(101469)))) {
continue;
}
Value col_69547 = (less(d_69529, Value(0.02), 1) ? f11180(e_69545->v, K_69524, water5_69532, d_69529) : water5_69532);
(void)({ const Value t149823 = P16_69527; ({ const Value t149824[] = {q2_69546, ({ const Value t149825 = K_69524; ({ const Value t149826[] = {col_69547, Value((0.22 + (0.1 * num(d_69529))))}; invoke(t149825, NM(268), SITE(101470), t149826, uint32_t(2)); }); }), Value(Jmax(3.0, (1.0 * num(get(P16_69527, NM(270), SITE(101471))))))}; invoke(t149823, NM(281), SITE(101472), t149824, uint32_t(3)); }); });
(void)({ const Value t149827 = P16_69527; ({ const Value t149828[] = {q2_69546, ({ const Value t149829 = K_69524; ({ const Value t149830[] = {col_69547, Value((0.5 + (0.2 * num(d_69529))))}; invoke(t149829, NM(268), SITE(101473), t149830, uint32_t(2)); }); }), Value(1.4)}; invoke(t149827, NM(281), SITE(101474), t149828, uint32_t(3)); }); });
}
} }
for (Walk t149831(g_69534); t149831.next();) { const Value t149832 = listOf(t149831.now()); Value a2_69549 = element(t149832, 0.0); Value h4_69550 = element(t149832, 1.0); Value e_69551 = element(t149832, 2.0);
(void)({ Value t149838 = ({ const Value t149833 = P16_69527; ({ const Value t149834[] = {a2_69549}; invoke(t149833, NM(122), SITE(101475), t149834, uint32_t(1)); }); }); Value t149839 = ({ const Value t149835 = P16_69527; ({ const Value t149836[] = {h4_69550}; invoke(t149835, NM(276), SITE(101476), t149836, uint32_t(1)); }); }); double t149840 = ({ double t149837 = (0.7 + (num(h4_69550) * 0.07)); (t149837 * num(get(P16_69527, NM(270), SITE(101477)))); }); f70(c2_69528, t149838, t149839, t149840, (less(d_69529, Value(0.02), 1) ? f11180(f11181(a2_69549), K_69524, water5_69532, d_69529) : water5_69532), Value(0.3), e_69551); });
}
if (less(d_69529, Value(0.02), 1)) {
{ double e_69552 = 0.0;
for (; (e_69552 < 6.0); (e_69552 = (e_69552 + 1.0))) {
(void)({ const Value t149842 = P16_69527; ({ const Value t149843[] = {Value(((-32.0) + (e_69552 * 13.0))), Value(4.0), Value(11.0), ({ const Value t149844[] = {K_69524, Value((e_69552 + 1.0)), Value(15.0)}; call(G.hue2_2270, undefined, t149844, uint32_t(3)); }), Value(0.3)}; invoke(t149842, NM(294), SITE(101478), t149843, uint32_t(5)); }); });
} }
}
(void)({ const Value t149845[] = {K_69524, i_69525, Value((num(get(i_69525, NM(146), SITE(101479))) - 1.0)), listed({listed({Value((-20.0)), made(SHAPE(235), {Value(1.0), TX(967)})}), listed({Value((-12.0)), made(SHAPE(231), {Value(1.0)})}), listed({Value((-11.0)), made(SHAPE(231), {Value((-1.0))})}), listed({Value(6.0), made(SHAPE(4), {TX(1308), Value(1.0)})}), listed({Value(16.0), made(SHAPE(231), {Value((-1.0))})})})}; call(G.people3_2342, undefined, t149845, uint32_t(4)); });
return undefined;
}
// streamliner 71056
Value w11302(const Call& c) { Globals& G = *now_; (void)c;     Value K_70277 = c[0]; Value q2_70278 = c[1]; Value T5_70279 = c[2]; 
Value P16_70280 = f140(K_70277, T5_70279, undefined); Value c2_70281 = ({ Value t151880 = listed({listed({Value(206.0), Value(60.0), Value(44.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(70.0), Value(120.0), Value(160.0)})}); element(t151880, Jmod(std::fabs(num(get(q2_70278, NM(148), SITE(102751)))), 3.0)); });
(void)({ const Value t151881 = T5_70279; ({ const Value t151882[] = {get(T5_70279, NM(7), SITE(102752)), get(T5_70279, NM(8), SITE(102753)), Value(4.0)}; invoke(t151881, NM(346), SITE(102754), t151882, uint32_t(3)); }); });
(void)({ const Value t151883 = P16_70280; ({ const Value t151884[] = {listed({listed({Value((-4.6)), Value(0.3)}), listed({Value((-4.8)), Value(0.75)}), listed({Value((-3.0)), Value(1.02)}), listed({Value((-0.8)), Value(1.3)}), listed({Value(0.4), Value(1.25)}), listed({Value(4.8), Value(0.42)}), listed({Value(4.8), Value(0.26)})}), c2_70281}; invoke(t151883, NM(280), SITE(102755), t151884, uint32_t(2)); }); });
(void)({ const Value t151885 = P16_70280; ({ const Value t151886[] = {listed({listed({Value((-1.0)), Value(1.2)}), listed({Value((-0.7)), Value(1.42)}), listed({Value(0.1), Value(1.4)}), listed({Value(0.6), Value(1.14)})}), listed({Value(76.0), Value(92.0), Value(102.0)})}; invoke(t151885, NM(280), SITE(102756), t151886, uint32_t(2)); }); });
(void)({ const Value t151887 = P16_70280; ({ const Value t151888[] = {listed({listed({Value((-4.6)), Value(0.8)}), listed({Value((-5.1)), Value(2.0)}), listed({Value((-4.1)), Value(2.0)}), listed({Value((-3.4)), Value(1.0)})}), listed({Value(230.0), Value(226.0), Value(216.0)})}; invoke(t151887, NM(280), SITE(102757), t151888, uint32_t(2)); }); });
(void)({ const Value t151889 = P16_70280; ({ const Value t151890[] = {Value(toStr(Value((17.0 + Jmod(std::fabs(num(get(q2_70278, NM(148), SITE(102758)))), 80.0))))), Value((-1.8)), Value(0.6), Value(0.5), listed({Value(240.0), Value(236.0), Value(224.0)})}; invoke(t151889, NM(39), SITE(102759), t151890, uint32_t(5)); }); });
for (Walk t151891(listed({Value((-3.2)), Value(2.6)})); t151891.next();) { Value a2_70282 = t151891.now();
(void)({ const Value t151892 = P16_70280; ({ const Value t151893[] = {a2_70282, Value(0.3), Value(0.3), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t151892, NM(267), SITE(102760), t151893, uint32_t(4)); }); });
}
if (!truthy(({ const Value t151894[] = {K_70277}; call(G.out5_2359, undefined, t151894, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t151895[] = {K_70277, q2_70278, Value((-6.0)), made(SHAPE(4), {TX(968), Value(1.0)})}; call(G.one4_2362, undefined, t151895, uint32_t(4)); });
(void)({ const Value t151896[] = {K_70277, q2_70278, Value(1.6), made(SHAPE(1705), {TX(968), Value((-1.0)), Value(1.0)}), Value(1.0)}; call(G.one4_2362, undefined, t151896, uint32_t(5)); });
(void)({ const Value t151897[] = {K_70277, q2_70278, Value(6.6), made(SHAPE(1719), {Value((-1.0)), TX(966), TX(7070)}), Value(2.0)}; call(G.one4_2362, undefined, t151897, uint32_t(5)); });
return undefined;
}
// skaters 71440
Value w11341(const Call& c) { Globals& G = *now_; (void)c;     Value K_70496 = c[0]; Value q2_70497 = c[1]; Value T5_70498 = c[2]; 
Value P16_70499 = f140(K_70496, T5_70498, undefined);
for (Walk t152400(listed({Value((-1.0)), Value(1.0)})); t152400.next();) { Value d_70501 = t152400.now();
(void)({ const Value t152401 = P16_70499; ({ const Value t152402[] = {({ const Value t152403 = listed({listed({Value(2.3), Value(0.0)}), listed({Value(3.0), Value(0.12)}), listed({Value(3.6), Value(0.45)}), listed({Value(4.0), Value(1.3)}), listed({Value(4.7), Value(1.3)}), listed({Value(4.7), Value(0.0)})}); ({ const Value t152404[] = {Value(function(w11342, "", 1, {d_70501}, 2))}; invoke(t152403, NM(16), SITE(103098), t152404, uint32_t(1)); }); }), listed({Value(176.0), Value(170.0), Value(160.0)})}; invoke(t152401, NM(280), SITE(103099), t152402, uint32_t(2)); }); });
}
Value g_70500 = ({ const Value t152405[] = {K_70496, Value(2.1), Value(2.4), ({ const Value t152406 = T5_70498; ({ const Value t152407[] = {Value(1.0)}; invoke(t152406, NM(165), SITE(103100), t152407, uint32_t(1)); }); })}; call(G.toFro_486, undefined, t152405, uint32_t(4)); });
(void)({ const Value t152408 = P16_70499; ({ const Value t152409[] = {listed({listed({listed({Value((num(get(g_70500, NM(7), SITE(103101))) - 0.4)), Value(0.14)}), listed({add(get(g_70500, NM(7), SITE(103102)), Value(0.4)), Value(0.14)})})}), listed({Value(180.0), Value(70.0), Value(60.0)}), Value(Jmax(1.4, (0.05 * num(get(T5_70498, NM(270), SITE(103103))))))}; invoke(t152408, NM(281), SITE(103104), t152409, uint32_t(3)); }); });
for (Walk t152410(listed({Value((-0.24)), Value(0.24)})); t152410.next();) { Value a2_70504 = t152410.now();
(void)({ const Value t152411 = P16_70499; ({ const Value t152412[] = {add(get(g_70500, NM(7), SITE(103105)), a2_70504), Value(0.06), Value(0.05), listed({Value(230.0), Value(226.0), Value(214.0)}), Value(false)}; invoke(t152411, NM(267), SITE(103106), t152412, uint32_t(5)); }); });
}
(void)({ const Value t152413[] = {K_70496, get(q2_70497, NM(146), SITE(103107)), ({ const Value t152414 = P16_70499; ({ const Value t152415[] = {get(g_70500, NM(7), SITE(103108))}; invoke(t152414, NM(122), SITE(103109), t152415, uint32_t(1)); }); }), ({ const Value t152416 = P16_70499; ({ const Value t152417[] = {Value(0.15)}; invoke(t152416, NM(276), SITE(103110), t152417, uint32_t(1)); }); }), get(q2_70497, NM(148), SITE(103111)), made(SHAPE(1741), {({ const Value t152418 = get(g_70500, NM(152), SITE(103112)); truthy(t152418) ? t152418 : Value(1.0); }), Value(0.88), Value(4.0), TX(2415), TX(1353)})}; call(G.manAt_2363, undefined, t152413, uint32_t(6)); });
(void)({ const Value t152419[] = {K_70496, q2_70497, Value(5.6), made(SHAPE(1742), {Value((-1.0)), Value(0.85), TX(1214)}), Value(1.0)}; call(G.one4_2362, undefined, t152419, uint32_t(5)); });
(void)({ const Value t152420[] = {K_70496, q2_70497, Value((-5.4)), made(SHAPE(1736), {Value(1.0), Value(0.86), TX(966)}), Value(2.0)}; call(G.one4_2362, undefined, t152420, uint32_t(5)); });
return undefined;
}
// icecreamvan 71498
Value w11348(const Call& c) { Globals& G = *now_; (void)c;     Value K_70538 = c[0]; Value q2_70539 = c[1]; Value T5_70540 = c[2]; 
Value P16_70541 = f140(K_70538, T5_70540, undefined);
(void)({ const Value t152508 = T5_70540; ({ const Value t152509[] = {get(T5_70540, NM(7), SITE(103154)), get(T5_70540, NM(8), SITE(103155)), Value(2.8)}; invoke(t152508, NM(346), SITE(103156), t152509, uint32_t(3)); }); });
(void)({ const Value t152510 = P16_70541; ({ const Value t152511[] = {listed({listed({Value((-2.7)), Value(0.35)}), listed({Value((-2.7)), Value(2.5)}), listed({Value(1.6), Value(2.5)}), listed({Value(2.2), Value(1.5)}), listed({Value(2.8), Value(1.3)}), listed({Value(2.8), Value(0.35)})}), listed({Value(240.0), Value(236.0), Value(226.0)})}; invoke(t152510, NM(280), SITE(103157), t152511, uint32_t(2)); }); });
(void)({ const Value t152512 = P16_70541; ({ const Value t152513[] = {Value((-1.9)), Value(1.15), Value(2.2), Value(0.85), listed({Value(92.0), Value(110.0), Value(120.0)})}; invoke(t152512, NM(84), SITE(103158), t152513, uint32_t(5)); }); });
(void)({ const Value t152514 = P16_70541; ({ const Value t152515[] = {listed({listed({Value((-2.1)), Value(2.1)}), listed({Value((-2.3)), Value(1.75)}), listed({Value(0.7), Value(1.75)}), listed({Value(0.5), Value(2.1)})}), listed({Value(226.0), Value(120.0), Value(140.0)})}; invoke(t152514, NM(280), SITE(103159), t152515, uint32_t(2)); }); });
(void)({ const Value t152516 = P16_70541; ({ const Value t152517[] = {listed({listed({Value(1.05), Value(1.45)}), listed({Value(1.05), Value(2.1)}), listed({Value(1.72), Value(2.1)}), listed({Value(2.05), Value(1.5)})}), listed({Value(92.0), Value(110.0), Value(120.0)})}; invoke(t152516, NM(280), SITE(103160), t152517, uint32_t(2)); }); });
(void)({ const Value t152518 = P16_70541; ({ const Value t152519[] = {listed({listed({listed({Value(1.0), Value(0.5)}), listed({Value(1.0), Value(2.2)}), listed({Value(1.76), Value(2.2)})}), listed({listed({Value(2.1), Value(1.44)}), listed({Value(2.1), Value(0.72)})})}), get(P16_70541, NM(274), SITE(103161)), Value(0.7)}; invoke(t152518, NM(281), SITE(103162), t152519, uint32_t(3)); }); });
(void)({ const Value t152520 = P16_70541; ({ const Value t152521[] = {Value(2.76), Value(0.9), Value(1.8), listed({Value(255.0), Value(240.0), Value(210.0)})}; invoke(t152520, NM(292), SITE(103163), t152521, uint32_t(4)); }); });
(void)({ const Value t152522 = P16_70541; ({ const Value t152523[] = {Value((-2.7)), Value(0.8), Value(1.4), listed({Value(255.0), Value(60.0), Value(46.0)})}; invoke(t152522, NM(292), SITE(103164), t152523, uint32_t(4)); }); });
(void)({ const Value t152524 = P16_70541; ({ const Value t152525[] = {({ const Value t152526 = listed({listed({Value((-1.1)), Value(2.5)}), listed({Value((-0.75)), Value(3.1)}), listed({Value((-0.4)), Value(2.5)})}); ({ const Value t152527[] = {Value(function(w11349, "", 1, {}, 2))}; invoke(t152526, NM(16), SITE(103165), t152527, uint32_t(1)); }); }), listed({Value(206.0), Value(160.0), Value(100.0)})}; invoke(t152524, NM(280), SITE(103166), t152525, uint32_t(2)); }); });
(void)({ const Value t152528 = P16_70541; ({ const Value t152529[] = {Value((-0.75)), Value(3.2), Value(0.3), listed({Value(246.0), Value(226.0), Value(230.0)})}; invoke(t152528, NM(267), SITE(103167), t152529, uint32_t(4)); }); });
for (Walk t152530(listed({Value((-1.8)), Value(1.8)})); t152530.next();) { Value a2_70544 = t152530.now();
(void)({ const Value t152531 = P16_70541; ({ const Value t152532[] = {a2_70544, Value(0.36), Value(0.36), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t152531, NM(267), SITE(103168), t152532, uint32_t(4)); }); });
}
if (!truthy(({ const Value t152533[] = {K_70538}; call(G.out5_2359, undefined, t152533, uint32_t(1)); }))) {
return undefined;
}
{ double e_70545 = 0.0;
for (; (e_70545 < 4.0); (e_70545 = (e_70545 + 1.0))) {
(void)({ const Value t152535[] = {K_70538, q2_70539, Value(({ double t152538 = ((-4.0) + (e_70545 * 0.75)); (t152538 + (0.3 * num(({ const Value t152536 = T5_70540; ({ const Value t152537[] = {Value((e_70545 + 4.0))}; invoke(t152536, NM(165), SITE(103169), t152537, uint32_t(1)); }); })))); })), made(SHAPE(1745), {Value(((e_70545 == 1.0) ? (-1.0) : 1.0)), Value((0.62 + (0.16 * num(({ const Value t152539 = T5_70540; ({ const Value t152540[] = {Value((e_70545 + 9.0))}; invoke(t152539, NM(165), SITE(103170), t152540, uint32_t(1)); }); }))))), (truthy(e_70545) ? ({ 0.0; undefined; }) : TX(890)), ({ Value t152541 = listed({TX(1304), TX(85), TX(87), TX(817)}); element(t152541, e_70545); })}), Value(e_70545)}; call(G.doer_2364, undefined, t152535, uint32_t(5)); });
} }
return undefined;
}
// R5 71770
Value f11379(Value l_70693) { 
return ({ const Value t152915 = l_70693; ({ const Value t152916[] = {Value(function(w11380, "", 1, {}, 2))}; invoke(t152915, NM(16), SITE(103390), t152916, uint32_t(1)); }); });
}
// bulbs 72203
Value w11433(const Call& c) { Globals& G = *now_; (void)c;     Value K_70986 = c[0]; Value P16_70987 = c[1]; Value a2_70988 = c[2]; Value b_70989 = c[3]; Value d_70990 = c[4]; Value e_70991 = c[5]; Value n3_70992 = c[6]; Value t153636 = c[7]; if (t153636.undef()) t153636 = listed({Value(255.0), Value(220.0), Value(140.0)}); Value q2_70993 = t153636; Value t153637 = c[8]; if (t153637.undef()) t153637 = Value(1.6); Value r_70994 = t153637; Value t153638 = c[9]; if (t153638.undef()) t153638 = Value(2.4); Value v_70995 = t153638; 
if (less(get(get(K_70986, NM(198), SITE(103863)), NM(230), SITE(103864)), Value(0.04), 0)) {
return undefined;
}
(void)({ const Value t153639[] = {K_70986, P16_70987, Value(function(w11434, "", 2, {n3_70992, a2_70988, d_70990, b_70989, e_70991, v_70995, r_70994, q2_70993}, 2))}; call(G.alive_1969, undefined, t153639, uint32_t(3)); });
return undefined;
}
// function 74812
Value w11721(const Call& c) { (void)c;     Value a2_72424 = c[0]; 
return listed({listed({Value((num(a2_72424) * 0.6)), Value(8.0)}), listed({Value((num(a2_72424) * 1.15)), Value(3.2)})});
}
// function 75874
Value w11796(const Call& c) { (void)c;   const Value i_72877 = c.fn->held_()[0];  Value t_72889 = c[0]; 
return Value(((equal(get(t_72889, NM(57), SITE(106852)), TX(79)) && ({ Value t158515 = get(i_72877, NM(78), SITE(106853)); less(t158515, get(t_72889, NM(78), SITE(106854)), 1); })) && ({ Value t158516 = get(i_72877, NM(78), SITE(106855)); less(t158516, get(t_72889, NM(76), SITE(106856)), 0); })));
}
// ohi 76871
Value w11933(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73431 = c[0]; 
double y02_73432 = (0.17 + (0.05 * num(({ const Value t159779[] = {s2_73431, Value(1.0)}; call(G.hash_260, undefined, t159779, uint32_t(2)); })))); Value C6_73433 = listed({listed({Value((-0.31)), Value(0.5)}), listed({Value(0.3), Value(0.54)}), listed({Value((-0.36)), Value(0.68)}), listed({Value(0.35), Value(0.72)}), listed({Value((-0.13)), Value(0.62)}), listed({Value(0.12), Value(0.66)}), listed({Value((-0.2)), Value(0.84)}), listed({Value(0.19), Value(0.87)}), listed({Value(0.0), Value(0.95)})}); Value bark2_73434 = listed({({ const Value t159780[] = {Value(0.0), Value(0.0), Value(0.0), Value((y02_73432 + 0.02)), Value(0.026), Value(0.02)}; call(G.stick3_2543, undefined, t159780, uint32_t(6)); })}); Value m3_73435 = Value(array());
(void)({ const Value t159781 = C6_73433; ({ const Value t159782[] = {Value(function(w11934, "", 2, {s2_73431, Value(y02_73432), bark2_73434, m3_73435}, 2))}; invoke(t159781, NM(21), SITE(107530), t159782, uint32_t(1)); }); });
Value g_73436 = ({ const Value t159783[] = {({ Arr* t159784 = array(2); spread(t159784, bark2_73434); spread(t159784, m3_73435); Value{t159784}; })}; call(G.many3_2542, undefined, t159783, uint32_t(1)); });
(void)({ const Value t159785 = listed({listed({Value((-0.026)), Value(0.0)}), listed({Value((-0.02)), Value(y02_73432)}), listed({Value((-0.17)), Value(0.45)}), listed({Value((-0.155)), Value(0.455)}), listed({Value((-0.012)), Value((y02_73432 + 0.1))}), listed({Value((-0.09)), Value(0.56)}), listed({Value((-0.075)), Value(0.565)}), listed({Value(0.004), Value((y02_73432 + 0.12))}), listed({Value(0.08), Value(0.58)}), listed({Value(0.095), Value(0.575)}), listed({Value(0.014), Value((y02_73432 + 0.09))}), listed({Value(0.16), Value(0.47)}), listed({Value(0.175), Value(0.465)}), listed({Value(0.022), Value(y02_73432)}), listed({Value(0.026), Value(0.0)})}); set(g_73436, NM(236), t159785, SITE(107531)); t159785; });
(void)({ const double t159786 = 13.0; set(g_73436, NM(1462), Value(t159786), SITE(107532)); t159786; });
(void)({ const Value t159787 = listed({listed({Value((-0.022)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.36)), Value(0.44)}), listed({Value((-0.44)), Value(0.64)}), listed({Value((-0.3)), Value(0.84)}), listed({Value((-0.06)), Value(0.99)}), listed({Value(0.12), Value(0.99)}), listed({Value(0.33), Value(0.86)}), listed({Value(0.44), Value(0.68)}), listed({Value(0.34), Value(0.48)}), listed({Value(0.018), Value(0.3)}), listed({Value(0.022), Value(0.0)})}); set(g_73436, NM(368), t159787, SITE(107533)); t159787; });
return g_73436;
}
// squid 78056
Value w12003(const Call& c) { Globals& G = *now_; (void)c;     Value K_73904 = c[0]; Value i_73905 = c[1]; Value T5_73906 = c[2]; 
const Value t161176 = K_73904; needObject(t161176); Value c2_73907 = get(t161176, NM(167), SITE(108422)); Value css12_73908 = get(t161176, NM(268), SITE(108423)); Value L3_73909 = get(t161176, NM(198), SITE(108424)); const Value t161177 = T5_73906; needObject(t161177); Value r_73910 = get(t161177, NM(165), SITE(108425)); Value y_73911 = ({ const Value t161178 = K_73904; ({ const Value t161179[] = {Value(0.0), get(i_73905, NM(146), SITE(108426))}; invoke(t161178, NM(329), SITE(108427), t161179, uint32_t(2)); }); }); double n3_73912 = 6.0;
{ double j_73913 = 0.0;
for (; (j_73913 < n3_73912); (j_73913 = (j_73913 + 1.0))) {
{
Value x_73914 = ({ Value t161184 = get(T5_73906, NM(122), SITE(108428)); add(t161184, Value(({ double t161183 = ({ double t161182 = ((j_73913 - (n3_73912 / 2.0)) * 240.0); (t161182 + (160.0 * num(({ const Value t161181[] = {Value(j_73913)}; call(r_73910, undefined, t161181, uint32_t(1)); })))); }); (t161183 * num(get(T5_73906, NM(270), SITE(108429)))); }))); });
if (less(get(L3_73909, NM(230), SITE(108430)), Value(0.9), 0)) {
{
(void)({ const Value t161187 = ({ const Value t161185 = T5_73906; ({ const Value t161186[] = {listed({Value(86.0), Value(100.0), Value(110.0)})}; invoke(t161185, NM(275), SITE(108431), t161186, uint32_t(1)); }); }); set(c2_73907, NM(27), t161187, SITE(108432)); t161187; });
(void)({ const Value t161188 = c2_73907; ({ const Value t161189[] = {Value((num(x_73914) - 2.4)), Value((num(y_73911) - 1.6)), Value(4.8), Value(1.8)}; invoke(t161188, NM(46), SITE(108433), t161189, uint32_t(4)); }); });
(void)({ const Value t161190 = c2_73907; ({ const Value t161191[] = {Value((num(x_73914) - 1.0)), Value((num(y_73911) - 3.4)), Value(1.0), Value(2.0)}; invoke(t161190, NM(46), SITE(108434), t161191, uint32_t(4)); }); });
}
}
if (less(get(L3_73909, NM(230), SITE(108435)), Value(0.01), 0)) {
continue;
}
(void)({ const Value t161192[] = {K_73904, x_73914, Value((num(y_73911) - 2.0)), Value(30.0), (less(({ const Value t161193[] = {Value((10.0 + j_73913))}; call(r_73910, undefined, t161193, uint32_t(1)); }), Value(0.7), 0) ? listed({Value(120.0), Value(255.0), Value(190.0)}) : listed({Value(220.0), Value(240.0), Value(255.0)})), Value((0.5 * num(get(L3_73909, NM(230), SITE(108436)))))}; call(G.glow3_2533, undefined, t161192, uint32_t(6)); });
(void)({ const Value t161195 = ({ const Value t161194[] = {listed({Value(226.0), Value(255.0), Value(240.0)}), get(L3_73909, NM(230), SITE(108437))}; call(css12_73908, undefined, t161194, uint32_t(2)); }); set(c2_73907, NM(27), t161195, SITE(108438)); t161195; });
(void)({ const Value t161196 = c2_73907; ({ const Value t161197[] = {Value((num(x_73914) - 1.8)), Value((num(y_73911) - 2.4)), Value(3.6), Value(1.8)}; invoke(t161196, NM(46), SITE(108439), t161197, uint32_t(4)); }); });
(void)({ const Value t161199 = ({ const Value t161198[] = {listed({Value(120.0), Value(255.0), Value(190.0)}), Value((0.26 * num(get(L3_73909, NM(230), SITE(108440)))))}; call(css12_73908, undefined, t161198, uint32_t(2)); }); set(c2_73907, NM(27), t161199, SITE(108441)); t161199; });
(void)({ const Value t161200 = c2_73907; ({ const Value t161201[] = {Value((num(x_73914) - 0.8)), add(y_73911, Value(0.6)), Value(1.6), Value(9.0)}; invoke(t161200, NM(46), SITE(108442), t161201, uint32_t(4)); }); });
}
} }
return undefined;
}
// groves2 79274
Value w12096(const Call& c) { Globals& G = *now_; (void)c;     Value X_74619 = c[0]; Value z_74620 = c[1]; Value base10_74621 = c[2]; Value k_74622 = c[3]; Value sd_74623 = c[4]; 
double n3_74624 = ({ double t163148 = (num(({ const Value t163146[] = {sd_74623, k_74622, Value((num(X_74619) / ((num(z_74620) * 0.42) + 200.0)))}; call(G.noise_261, undefined, t163146, uint32_t(3)); })) * 0.65); (t163148 + (num(({ const Value t163147[] = {sd_74623, add(k_74622, Value(40.0)), Value((num(X_74619) / ((num(z_74620) * 0.15) + 60.0)))}; call(G.noise_261, undefined, t163147, uint32_t(3)); })) * 0.35)); }); double off3_74625 = Jmax(0.0, (num(z_74620) - 46.0)); double r_74626 = (1.06 - Jhypot(num(({ const Value t163149[] = {sd_74623, add(k_74622, Value(100.0)), Value((num(X_74619) / ((num(z_74620) * 0.3) + 420.0)))}; call(G.noise_261, undefined, t163149, uint32_t(3)); })), 0.18));
return Value(({ double t163150 = ((num(base10_74621) - 0.6) + ((Jmin(off3_74625, 1500.0) * 0.045) * (0.3 + n3_74624))); (t163150 + (less(z_74620, Value(2500.0), 0) ? 0.0 : ((((less(z_74620, Value(9000.0), 0) ? 130.0 : 460.0) * r_74626) * r_74626) + (60.0 * n3_74624)))); }));
}
// jeeps 80112
Value w12121(const Call& c) { Globals& G = *now_; (void)c;     Value K_74827 = c[0]; Value i_74828 = c[1]; Value T5_74829 = c[2]; 
const Value t163834 = T5_74829; needObject(t163834); Value r_74830 = get(t163834, NM(165), SITE(110172)); Value H6_74831 = Value(function(w12122, "H6", 1, {K_74827, i_74828}, 2)); double n3_74832 = (5.0 + double(i32((num(({ const Value t163835[] = {Value(1.0)}; call(r_74830, undefined, t163835, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value P16_74833 = ({ const Value t163836[] = {K_74827, T5_74829}; call(G.P0_2608, undefined, t163836, uint32_t(2)); });
{ double e_74835 = 0.0;
for (; (e_74835 < n3_74832); (e_74835 = (e_74835 + 1.0))) {
(void)({ const Value t163838 = K_74827; ({ const Value t163839[] = {made(SHAPE(462), {TX(2148), Value(({ double t163840 = (num(get(i_74828, NM(78), SITE(110173))) - 13.0); (t163840 + (e_74835 * 5.6)); })), Value((less(({ const Value t163841[] = {Value(2.0)}; call(r_74830, undefined, t163841, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(4.2), ({ Value t163843 = listed({TX(8254), TX(8255), TX(8256), TX(8257), TX(8258), TX(8259), TX(6756)}); element(t163843, Jmod(num(({ double t163842 = e_74835; add(Value(t163842), get(i_74828, NM(144), SITE(110174))); })), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), get(i_74828, NM(146), SITE(110175)), H6_74831}; invoke(t163838, NM(1515), SITE(110176), t163839, uint32_t(3)); }); });
} }
(void)({ const Value t163844 = P16_74833; ({ const Value t163845[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-23.4)), Value(2.2)}), listed({Value((-20.6)), Value(3.3)}), listed({Value((-17.8)), Value(2.2)}), listed({Value((-17.2)), Value(0.0)})}), ({ const Value t163846 = T5_74829; ({ const Value t163847[] = {listed({Value(84.0), Value(128.0), Value(158.0)})}; invoke(t163846, NM(275), SITE(110177), t163847, uint32_t(1)); }); })}; invoke(t163844, NM(280), SITE(110178), t163845, uint32_t(2)); }); });
(void)({ const Value t163848 = P16_74833; ({ const Value t163849[] = {Value((-22.0)), Value(0.0), Value(2.6), Value(1.0), ({ const Value t163850 = T5_74829; ({ const Value t163851[] = {listed({Value(160.0), Value(128.0), Value(94.0)})}; invoke(t163850, NM(275), SITE(110179), t163851, uint32_t(1)); }); })}; invoke(t163848, NM(84), SITE(110180), t163849, uint32_t(5)); }); });
(void)({ const Value t163852 = K_74827; ({ const Value t163853[] = {Value((num(get(i_74828, NM(78), SITE(110181))) - 19.0)), Value((num(get(i_74828, NM(146), SITE(110182))) - 0.6)), ({ Obj* t163854 = object(3); copyInto(t163854, ({ const Value t163855 = K_74827; ({ const Value t163856[] = {get(i_74828, NM(144), SITE(110183))}; invoke(t163855, NM(384), SITE(110184), t163856, uint32_t(1)); }); })); t163854->put(NM(58), TX(966)); t163854->put(NM(152), Value((-1.0))); Value{t163854}; })}; invoke(t163852, NM(164), SITE(110185), t163853, uint32_t(3)); }); });
{ double e_74836 = 0.0;
for (; (e_74836 < 2.0); (e_74836 = (e_74836 + 1.0))) {
(void)({ const Value t163858 = K_74827; ({ const Value t163859[] = {Value(({ double t163860 = (num(get(i_74828, NM(78), SITE(110186))) - 15.5); (t163860 + (e_74836 * 1.2)); })), Value((num(get(i_74828, NM(146), SITE(110187))) - 1.4)), ({ Obj* t163861 = object(3); copyInto(t163861, ({ const Value t163862 = K_74827; ({ const Value t163863[] = {({ Value t163864 = add(get(i_74828, NM(144), SITE(110188)), Value(2.0)); add(t163864, Value(e_74836)); })}; invoke(t163862, NM(384), SITE(110189), t163863, uint32_t(1)); }); })); t163861->put(NM(151), (truthy(e_74836) ? TX(1308) : TX(88))); t163861->put(NM(152), Value(1.0)); Value{t163861}; })}; invoke(t163858, NM(164), SITE(110190), t163859, uint32_t(3)); }); });
} }
if (less(get(get(K_74827, NM(198), SITE(110191)), NM(230), SITE(110192)), Value(0.01), 1)) {
(void)({ const Value t163865[] = {K_74827, P16_74833, listed({listed({Value((-20.6)), Value(2.4)})}), G.WARM15_2605, Value(1.0), Value(3.0)}; call(G.lampRow_2588, undefined, t163865, uint32_t(6)); });
}
return undefined;
}
// steamworks 81676
Value w12238(const Call& c) { Globals& G = *now_; (void)c;     Value K_75717 = c[0]; Value i_75718 = c[1]; Value T5_75719 = c[2]; 
Value P16_75720 = ({ const Value t166271[] = {K_75717, T5_75719, ({ const Value t166272[] = {T5_75719}; call(G.flip_2649, undefined, t166272, uint32_t(1)); })}; call(G.P02_2646, undefined, t166271, uint32_t(3)); }); const Value t166273 = K_75717; needObject(t166273); Value c2_75721 = get(t166273, NM(167), SITE(111616)); Value L3_75722 = get(t166273, NM(198), SITE(111617)); Value time_75723 = get(t166273, NM(161), SITE(111618)); Value tin_75724 = ({ const Value t166274 = T5_75719; ({ const Value t166275[] = {listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t166274, NM(275), SITE(111619), t166275, uint32_t(1)); }); }); Value pipe6_75725 = ({ const Value t166276 = T5_75719; ({ const Value t166277[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t166276, NM(275), SITE(111620), t166277, uint32_t(1)); }); });
(void)({ const Value t166278 = P16_75720; ({ const Value t166279[] = {Value((-24.0)), Value(0.0), Value(26.0), Value(9.0), tin_75724}; invoke(t166278, NM(84), SITE(111621), t166279, uint32_t(5)); }); });
(void)({ const Value t166280 = P16_75720; ({ const Value t166281[] = {Value((-24.0)), Value(8.0), Value(26.0), Value(1.4), ({ const Value t166282 = T5_75719; ({ const Value t166283[] = {listed({Value(74.0), Value(122.0), Value(110.0)})}; invoke(t166282, NM(275), SITE(111622), t166283, uint32_t(1)); }); })}; invoke(t166280, NM(84), SITE(111623), t166281, uint32_t(5)); }); });
{ double e_75726 = 0.0;
for (; (e_75726 < 5.0); (e_75726 = (e_75726 + 1.0))) {
(void)({ const Value t166285 = P16_75720; ({ const Value t166286[] = {Value(((-22.0) + (e_75726 * 5.0))), Value(3.0), Value(3.4), Value(1.6), ({ const Value t166287[] = {K_75717, Value((0.1 + (e_75726 * 0.17)))}; call(G.pane3_2531, undefined, t166287, uint32_t(2)); })}; invoke(t166285, NM(84), SITE(111624), t166286, uint32_t(5)); }); });
} }
{ double e_75727 = 0.0;
for (; (e_75727 < 5.0); (e_75727 = (e_75727 + 1.0))) {
{
double a2_75728 = (7.0 + (e_75727 * 6.4));
(void)({ const Value t166289 = P16_75720; ({ const Value t166290[] = {listed({listed({Value(a2_75728), Value(0.0)}), listed({Value((a2_75728 + 0.7)), Value(9.0)}), listed({Value((a2_75728 + 5.0)), Value(9.0)}), listed({Value((a2_75728 + 5.7)), Value(0.0)})}), ({ const Value t166291 = T5_75719; ({ const Value t166292[] = {listed({Value(176.0), Value(180.0), Value(176.0)})}; invoke(t166291, NM(275), SITE(111625), t166292, uint32_t(1)); }); })}; invoke(t166289, NM(280), SITE(111626), t166290, uint32_t(2)); }); });
{ double q2_75729 = 0.0;
for (; (q2_75729 < 6.0); (q2_75729 = (q2_75729 + 1.0))) {
{
Value u_75730 = ({ double t166294 = q2_75729; f62(time_75723, 0.1, t166294, Value(6.0), Value((e_75727 * 0.17))); });
(void)({ Value t166304 = ({ const Value t166295 = P16_75720; ({ const Value t166296[] = {Value(((a2_75728 + 2.8) + ((12.0 * num(u_75730)) * num(u_75730))))}; invoke(t166295, NM(122), SITE(111627), t166296, uint32_t(1)); }); }); Value t166305 = ({ const Value t166297 = P16_75720; ({ const Value t166298[] = {Value((9.6 + (18.0 * num(u_75730))))}; invoke(t166297, NM(276), SITE(111628), t166298, uint32_t(1)); }); }); double t166306 = ({ double t166299 = (1.6 + (6.0 * num(u_75730))); (t166299 * num(get(T5_75719, NM(270), SITE(111629)))); }); Value t166307 = ({ const Value t166300 = K_75717; ({ const Value t166301[] = {get(L3_75722, NM(308), SITE(111630)), G.WHITE15_2641, Value((0.3 + (0.4 * num(get(L3_75722, NM(298), SITE(111631))))))}; invoke(t166300, NM(269), SITE(111632), t166301, uint32_t(3)); }); }); double t166308 = ({ double t166303 = (0.5 * (1.0 - num(u_75730))); (t166303 * num(({ const Value t166302[] = {u_75730, Value(0.0), Value(0.08)}; call(G.ease_259, undefined, t166302, uint32_t(3)); }))); }); f70(c2_75721, t166304, t166305, t166306, t166307, Value(t166308), Value(q2_75729)); });
}
} }
}
} }
(void)({ const Value t166309 = P16_75720; ({ const Value t166310[] = {listed({listed({listed({Value((-24.0)), Value(2.0)}), listed({Value((-34.0)), Value(2.0)}), listed({Value((-34.0)), Value(5.0)}), listed({Value((-42.0)), Value(5.0)}), listed({Value((-42.0)), Value(2.0)}), listed({Value((-70.0)), Value(2.0)})}), listed({listed({Value((-24.0)), Value(3.2)}), listed({Value((-33.0)), Value(3.2)}), listed({Value((-33.0)), Value(6.2)}), listed({Value((-43.4)), Value(6.2)}), listed({Value((-43.4)), Value(3.2)}), listed({Value((-70.0)), Value(3.2)})})}), pipe6_75725, Value(Jmax(1.4, (0.8 * num(get(T5_75719, NM(270), SITE(111633))))))}; invoke(t166309, NM(281), SITE(111634), t166310, uint32_t(3)); }); });
(void)({ const Value t166311 = P16_75720; ({ const Value t166312[] = {({ const Value t166313 = global(NM(181), SITE(111635)); ({ const Value t166314[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w12239, "", 2, {}, 2))}; invoke(t166313, NM(139), SITE(111636), t166314, uint32_t(2)); }); }), ({ const Value t166315 = T5_75719; ({ const Value t166316[] = {listed({Value(140.0), Value(140.0), Value(136.0)})}; invoke(t166315, NM(275), SITE(111637), t166316, uint32_t(1)); }); }), Value(1.0)}; invoke(t166311, NM(281), SITE(111638), t166312, uint32_t(3)); }); });
if (less(get(L3_75722, NM(230), SITE(111639)), Value(0.01), 1)) {
(void)({ const Value t166317[] = {K_75717, P16_75720, listed({listed({Value((-22.0)), Value(9.6)}), listed({Value(2.0), Value(9.6)}), listed({Value(38.0), Value(9.4)})}), listed({Value(236.0), Value(238.0), Value(224.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2588, undefined, t166317, uint32_t(6)); });
}
return undefined;
}
// function 82219
Value w12294(const Call& c) { (void)c;   const double n3_76117 = num(c.fn->held_()[0]); const Value K_76111 = c.fn->held_()[1]; const Value q2_76112 = c.fn->held_()[2]; const double dir_76114 = num(c.fn->held_()[3]); const Value u_76115 = c.fn->held_()[4];   
{ double j_76118 = 0.0;
for (; (j_76118 < n3_76117); (j_76118 = (j_76118 + 1.0))) {
(void)({ const Value t167570 = K_76111; ({ const Value t167571[] = {((j_76118 == (n3_76117 - 1.0)) ? TX(1926) : TX(1505)), ({ Value t167572 = get(q2_76112, NM(78), SITE(112377)); add(t167572, Value((dir_76114 * (num(u_76115) - (j_76118 * 2.7))))); }), ({ Value t167573 = get(q2_76112, NM(146), SITE(112378)); add(t167573, Value((Jmod(j_76118, 3.0) * 0.9))); }), made(SHAPE(1861), {Value(dir_76114), Value(({ double t167574 = (num(u_76115) * 1.6); (t167574 + j_76118); })), ({ Value t167575 = get(K_76111, NM(161), SITE(112379)); add(t167575, Value(j_76118)); }), TX(7600), Value(double(i32(j_76118) & i32(3.0)))})}; invoke(t167570, NM(1090), SITE(112380), t167571, uint32_t(4)); }); });
} }
(void)({ Value t167577 = ({ Value t167576 = get(q2_76112, NM(78), SITE(112381)); add(t167576, Value((dir_76114 * num(add(u_76115, Value(3.0)))))); }); Value t167578 = get(q2_76112, NM(146), SITE(112382)); Value t167579 = get(q2_76112, NM(148), SITE(112383)); f3032(K_76111, t167577, t167578, t167579, dir_76114, Value((num(u_76115) * 4.2))); });
(void)({ Value t167581 = ({ Value t167580 = get(q2_76112, NM(78), SITE(112384)); add(t167580, Value((dir_76114 * ((num(u_76115) - (n3_76117 * 2.7)) - 0.6)))); }); double t167582 = (num(get(q2_76112, NM(146), SITE(112385))) - 0.3); Value t167583 = add(get(q2_76112, NM(148), SITE(112386)), Value(1.0)); f3032(K_76111, t167581, Value(t167582), t167583, dir_76114, Value(((num(u_76115) * 4.2) + 1.0))); });
return undefined;
}
// up6 82269
Value f12301(Value a2_76157, Value b_76158, Value k_76159, Value j_76160, Value K_76149, Value q2_76150) { 
Value w_76161 = add(get(K_76149, NM(161), SITE(112458)), j_76160);
(void)({ const Value t167687 = K_76149; ({ const Value t167688[] = {TX(1036), add(get(q2_76150, NM(78), SITE(112459)), a2_76157), get(q2_76150, NM(146), SITE(112460)), made(SHAPE(1863), {Value((truthy(double(i32(num(j_76160)) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.3), w_76161, k_76159, ({ Value t167689 = listed({TX(1918), TX(7621), TX(8289), TX(7678)}); element(t167689, Jmod(num(j_76160), 4.0)); }), b_76158})}; invoke(t167687, NM(1090), SITE(112461), t167688, uint32_t(4)); }); });
return undefined;
}
// rgb6 82436
Value w12318(const Call& c) { (void)c;     Value a2_76281 = c[0]; Value b_76282 = c[1]; Value t_76283 = c[2]; 
return ({ const Value t168016 = a2_76281; ({ const Value t168017[] = {Value(function(w12319, "", 2, {b_76282, t_76283}, 2))}; invoke(t168016, NM(16), SITE(112693), t168017, uint32_t(1)); }); });
}
// species 83094
Value w12363(const Call& c) { (void)c;     Value r_76419 = c[0]; 
return (less(r_76419, Value(0.8), 0) ? listed({TX(275), Value(0.4), Value(0.9)}) : listed({TX(142), Value(0.5), Value(1.6)}));
}
// seller2 83756
Value w12386(const Call& c) { (void)c;     Value S37_76454 = c[0]; Value t168178 = c[1]; if (t168178.undef()) t168178 = Value(0.0); Value x_76455 = t168178; Value t168179 = c[2]; if (t168179.undef()) t168179 = Value(0.0); Value e_76456 = t168179; 
return ({ const Value t168180 = S37_76454; ({ const Value t168181[] = {Value(function(w12387, "", 0, {S37_76454, x_76455, e_76456}, 2))}; invoke(t168180, NM(589), SITE(112735), t168181, uint32_t(1)); }); });
}
// kind2 83978
Value w12423(const Call& c) { (void)c;     Value K_76559 = c[0]; Value X_76560 = c[1]; 
return get(({ Value t168568 = get(K_76559, NM(405), SITE(112964)); element(t168568, get(({ const Value t168566 = get(K_76559, NM(157), SITE(112965)); ({ const Value t168567[] = {X_76560}; invoke(t168566, NM(126), SITE(112966), t168567, uint32_t(1)); }); }), NM(128), SITE(112967))); }), NM(130), SITE(112968));
}
// each2 83981
Value w12426(const Call& c) { (void)c;     Value K_76565 = c[0]; Value z_76566 = c[1]; Value G17_76567 = c[2]; Value f3_76568 = c[3]; 
double m3_76569 = ({ Value t168577 = get(K_76565, NM(208), SITE(112976)); (num(t168577) / num(add(z_76566, get(K_76565, NM(319), SITE(112977))))); }); Value x02_76570 = ({ const Value t168578 = K_76565; ({ const Value t168579[] = {get(K_76565, NM(78), SITE(112978)), z_76566}; invoke(t168578, NM(328), SITE(112979), t168579, uint32_t(2)); }); }); double a2_76571 = (std::floor((({ Value t168580 = get(K_76565, NM(78), SITE(112980)); (num(t168580) - (((num(x02_76570) - num(get(get(K_76565, NM(84), SITE(112981)), NM(7), SITE(112982)))) + 60.0) / m3_76569)); }) / num(G17_76567))) - 1.0); double b_76572 = std::ceil((num(({ Value t168581 = get(K_76565, NM(78), SITE(112983)); add(t168581, Value((((num(get(K_76565, NM(332), SITE(112984))) - num(x02_76570)) + 60.0) / m3_76569))); })) / num(G17_76567)));
(void)({ const double t168582 = 0.9; set(get(K_76565, NM(167), SITE(112985)), NM(189), Value(t168582), SITE(112986)); t168582; });
{ double i_76573 = a2_76571;
for (; (i_76573 <= b_76572); (i_76573 = (i_76573 + 1.0))) {
(void)({ const Value t168584[] = {Value(i_76573), Value((i_76573 * num(G17_76567))), Value(m3_76569)}; call(f3_76568, undefined, t168584, uint32_t(3)); });
} }
return undefined;
}
// function 84227
Value w12456(const Call& c) { (void)c;     Value e_76707 = c[0]; 
return Value(less(get(e_76707, NM(230), SITE(113170)), Value(0.4), 0));
}
// species 84782
Value w12498(const Call& c) { (void)c;     Value r_76807 = c[0]; 
return (less(r_76807, Value(0.5), 0) ? listed({TX(7690), Value(7.0), Value(12.0)}) : (less(r_76807, Value(0.7), 0) ? listed({TX(1385), Value(2.4), Value(4.0)}) : listed({TX(8402), Value(7.0), Value(12.0)})));
}
// function 85324
Value w12546(const Call& c) { (void)c;     Value x_76983 = c[0]; 
return glue({TX(278), Value((num(x_76983) - 0.18)), TX(8421), x_76983, TX(8422), add(x_76983, Value(0.18)), TX(8423), add(x_76983, Value(0.13)), TX(8424), add(x_76983, Value(0.13)), TX(8425)});
}
// col 85688
Value f12557(Value d_77041, Value css12_77028, Value K_77024, Value L3_77029) { 
return ({ const Value t169522[] = {({ const Value t169523 = K_77024; ({ const Value t169524[] = {({ const Value t169525 = K_77024; ({ const Value t169526[] = {d_77041, ({ const Value t169527 = L3_77029; ({ const Value t169528[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; invoke(t169527, NM(302), SITE(113461), t169528, uint32_t(1)); }); })}; invoke(t169525, NM(318), SITE(113462), t169526, uint32_t(2)); }); }), get(L3_77029, NM(79), SITE(113463)), Value(0.1)}; invoke(t169523, NM(269), SITE(113464), t169524, uint32_t(3)); }); })}; call(css12_77028, undefined, t169522, uint32_t(1)); });
}
// condos 85946
Value w12573(const Call& c) { Globals& G = *now_; (void)c;     Value K_77221 = c[0]; Value i_77222 = c[1]; Value T5_77223 = c[2]; 
const Value t169977 = T5_77223; needObject(t169977); Value r_77224 = get(t169977, NM(165), SITE(113749)); const Value t169978 = K_77221; needObject(t169978); Value c2_77225 = get(t169978, NM(167), SITE(113750)); Value css12_77226 = get(t169978, NM(268), SITE(113751)); Value L3_77227 = get(t169978, NM(198), SITE(113752)); Value m3_77228 = get(T5_77223, NM(270), SITE(113753)); Value P16_77229 = ({ const Value t169979[] = {K_77221, i_77222, T5_77223}; call(G.begin_2777, undefined, t169979, uint32_t(3)); }); Value l_77230 = Value(array());
{ double e_77231 = 0.0;
for (; (e_77231 < 11.0); (e_77231 = (e_77231 + 1.0))) {
{
double h4_77232 = ({ double t169982 = (26.0 + (92.0 * Jpow(num(({ const Value t169981[] = {get(i_77222, NM(144), SITE(113754)), Value(e_77231), Value(1.0)}; call(G.hash_260, undefined, t169981, uint32_t(3)); })), 1.4))); (t169982 * (1.0 - (0.05 * std::fabs((e_77231 - 5.0))))); }); double w_77233 = (14.0 + (12.0 * num(({ const Value t169983[] = {get(i_77222, NM(144), SITE(113755)), Value(e_77231), Value(2.0)}; call(G.hash_260, undefined, t169983, uint32_t(3)); })))); double x_77234 = ({ double t169985 = ((e_77231 - 5.5) * 21.0); (t169985 + (9.0 * num(({ const Value t169984[] = {get(i_77222, NM(144), SITE(113756)), Value(e_77231), Value(3.0)}; call(G.hash_260, undefined, t169984, uint32_t(3)); })))); });
(void)({ const Value t169986 = l_77230; ({ const Value t169987[] = {listed({({ const Value t169988[] = {get(i_77222, NM(144), SITE(113757)), Value(e_77231), Value(4.0)}; call(G.hash_260, undefined, t169988, uint32_t(3)); }), Value(x_77234), Value(w_77233), Value(h4_77232), Value(e_77231)})}; invoke(t169986, NM(2), SITE(113758), t169987, uint32_t(1)); }); });
}
} }
(void)({ const Value t169989 = l_77230; ({ const Value t169990[] = {Value(function(w12574, "", 2, {}, 2))}; invoke(t169989, NM(68), SITE(113759), t169990, uint32_t(1)); }); });
for (Walk t169991(l_77230); t169991.next();) { const Value t169992 = listOf(t169991.now()); Value k_77237 = element(t169992, 0.0); Value x_77238 = element(t169992, 1.0); Value w_77239 = element(t169992, 2.0); Value h4_77240 = element(t169992, 3.0); Value e_77241 = element(t169992, 4.0);
{
bool glass3_77242 = less(k_77237, Value(0.4), 0); Value q2_77243 = ({ const Value t169993 = T5_77223; ({ const Value t169994[] = {(glass3_77242 ? listed({Value(132.0), Value(166.0), Value(178.0)}) : ({ Value t169995 = G.PASTEL_2770; element(t169995, Jmod(num(e_77241), 8.0)); }))}; invoke(t169993, NM(275), SITE(113760), t169994, uint32_t(1)); }); });
(void)({ const Value t169996 = P16_77229; ({ const Value t169997[] = {x_77238, Value((-2.0)), w_77239, add(h4_77240, Value(2.0)), q2_77243}; invoke(t169996, NM(84), SITE(113761), t169997, uint32_t(5)); }); });
if (less(k_77237, Value(0.7), 1)) {
(void)({ const Value t169998 = P16_77229; ({ const Value t169999[] = {add(x_77238, Value((num(w_77239) * 0.25))), h4_77240, Value((num(w_77239) * 0.5)), Value(5.0), q2_77243}; invoke(t169998, NM(84), SITE(113762), t169999, uint32_t(5)); }); });
} else {
if (less(k_77237, Value(0.5), 1)) {
(void)({ const Value t170000 = P16_77229; ({ const Value t170001[] = {listed({listed({x_77238, h4_77240}), listed({add(x_77238, Value((num(w_77239) * 0.5))), add(h4_77240, Value(9.0))}), listed({add(x_77238, w_77239), h4_77240})}), q2_77243}; invoke(t170000, NM(280), SITE(113763), t170001, uint32_t(2)); }); });
}
}
if (less(m3_77228, Value(0.5), 1)) {
(void)({ const Value t170002 = P16_77229; ({ const Value t170003[] = {({ const Value t170004 = global(NM(181), SITE(113764)); ({ const Value t170005[] = {made(SHAPE(12), {Value(Jmin(12.0, double(i32((num(h4_77240) / 6.0)) | i32(0.0))))}), Value(function(w12575, "", 2, {x_77238, w_77239}, 2))}; invoke(t170004, NM(139), SITE(113765), t170005, uint32_t(2)); }); }), ({ const Value t170006[] = {get(K_77221, NM(49), SITE(113766)), Value(0.28)}; call(css12_77226, undefined, t170006, uint32_t(2)); }), Value(0.7)}; invoke(t170002, NM(281), SITE(113767), t170003, uint32_t(3)); }); });
}
if (less(get(L3_77227, NM(230), SITE(113768)), Value(0.01), 1)) {
{
double n3_77246 = Jmin(46.0, double(i32(((num(h4_77240) * num(w_77239)) / 26.0)) | i32(0.0)));
{ double v_77247 = 0.0;
for (; (v_77247 < n3_77246); (v_77247 = (v_77247 + 1.0))) {
{
Value on13_77248 = ({ const Value t170008 = L3_77227; ({ const Value t170009[] = {({ const Value t170010[] = {e_77241, Value(v_77247), Value(1.0)}; call(G.hash_260, undefined, t170010, uint32_t(3)); }), ({ const Value t170011[] = {e_77241, Value(v_77247), Value(2.0)}; call(G.hash_260, undefined, t170011, uint32_t(3)); })}; invoke(t170008, NM(304), SITE(113769), t170009, uint32_t(2)); }); });
if (less(on13_77248, Value(0.03), 0)) {
continue;
}
(void)({ const Value t170014 = ({ const Value t170012[] = {(less(({ const Value t170013[] = {e_77241, Value(v_77247), Value(5.0)}; call(G.hash_260, undefined, t170013, uint32_t(3)); }), Value(0.2), 0) ? listed({Value(170.0), Value(214.0), Value(255.0)}) : G.WARM17_2767), Value((0.85 * num(on13_77248)))}; call(css12_77226, undefined, t170012, uint32_t(2)); }); set(c2_77225, NM(27), t170014, SITE(113770)); t170014; });
(void)({ const Value t170015 = c2_77225; ({ const Value t170016[] = {({ const Value t170017 = P16_77229; ({ const Value t170018[] = {({ Value t170021 = add(x_77238, Value(1.5)); add(t170021, Value(({ double t170020 = (num(w_77239) - 3.0); (t170020 * num(({ const Value t170019[] = {e_77241, Value(v_77247), Value(3.0)}; call(G.hash_260, undefined, t170019, uint32_t(3)); }))); }))); })}; invoke(t170017, NM(122), SITE(113771), t170018, uint32_t(1)); }); }), ({ const Value t170022 = P16_77229; ({ const Value t170023[] = {Value((4.0 + ({ double t170025 = (num(h4_77240) - 6.0); (t170025 * num(({ const Value t170024[] = {e_77241, Value(v_77247), Value(4.0)}; call(G.hash_260, undefined, t170024, uint32_t(3)); }))); })))}; invoke(t170022, NM(276), SITE(113772), t170023, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t170015, NM(46), SITE(113773), t170016, uint32_t(4)); }); });
}
} }
if (less(k_77237, Value(0.5), 1)) {
(void)({ const Value t170026[] = {K_77221, P16_77229, listed({listed({listed({x_77238, h4_77240}), listed({add(x_77238, w_77239), h4_77240})})}), ({ Value t170028 = G.NEON3_2527; element(t170028, ({ Value t170027 = G.TUBES_2772; element(t170027, Jmod(num(e_77241), 7.0)); })); }), Value(1.2)}; call(G.tube4_2534, undefined, t170026, uint32_t(5)); });
}
}
}
}
}
(void)({ r_77224; undefined; });
return undefined;
}
// vulturemeal 86964
Value w12669(const Call& c) { Globals& G = *now_; (void)c;     Value K_77958 = c[0]; Value q2_77959 = c[1]; Value T5_77960 = c[2]; 
{ double j_77961 = 0.0;
for (; (j_77961 < 4.0); (j_77961 = (j_77961 + 1.0))) {
{
Value P16_77962 = ({ const Value t172382[] = {K_77958, ({ Value t172384 = get(T5_77960, NM(7), SITE(115231)); add(t172384, Value(({ double t172383 = ((j_77961 - 1.5) * 0.8); (t172383 * num(get(T5_77960, NM(270), SITE(115232)))); }))); }), get(T5_77960, NM(8), SITE(115233)), get(T5_77960, NM(270), SITE(115234)), get(T5_77960, NM(274), SITE(115235)), Value((truthy(double(i32(j_77961) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_2532, undefined, t172382, uint32_t(6)); }); double peck_77963 = (Jmax(0.0, std::sin(({ double t172385 = (num(get(K_77958, NM(161), SITE(115236))) * 2.0); (t172385 + (j_77961 * 2.0)); }))) * 0.2);
(void)({ const Value t172386 = P16_77962; ({ const Value t172387[] = {listed({listed({listed({Value(0.12), Value(0.48)}), listed({Value(0.34), Value((0.5 - peck_77963))})})}), ({ const Value t172388 = T5_77960; ({ const Value t172389[] = {listed({Value(112.0), Value(92.0), Value(90.0)})}; invoke(t172388, NM(188), SITE(115237), t172389, uint32_t(1)); }); }), Value(Jmax(1.4, (0.1 * num(get(T5_77960, NM(270), SITE(115238))))))}; invoke(t172386, NM(281), SITE(115239), t172387, uint32_t(3)); }); });
(void)({ const Value t172390 = P16_77962; ({ const Value t172391[] = {Value(0.38), Value((0.52 - peck_77963)), Value(0.06), ({ const Value t172392 = T5_77960; ({ const Value t172393[] = {listed({Value(122.0), Value(98.0), Value(96.0)})}; invoke(t172392, NM(188), SITE(115240), t172393, uint32_t(1)); }); }), Value(false)}; invoke(t172390, NM(267), SITE(115241), t172391, uint32_t(5)); }); });
(void)({ const Value t172394 = P16_77962; ({ const Value t172395[] = {listed({listed({listed({Value(0.42), Value((0.52 - peck_77963))}), listed({Value(0.52), Value((0.45 - peck_77963))})})}), ({ const Value t172396 = T5_77960; ({ const Value t172397[] = {listed({Value(206.0), Value(198.0), Value(182.0)})}; invoke(t172396, NM(188), SITE(115242), t172397, uint32_t(1)); }); }), Value(1.1)}; invoke(t172394, NM(281), SITE(115243), t172395, uint32_t(3)); }); });
(void)({ const Value t172398 = P16_77962; ({ const Value t172399[] = {listed({listed({Value((-0.52)), Value(0.16)}), listed({Value((-0.34)), Value(0.54), Value(0.02), Value(0.6)}), listed({Value(0.24), Value(0.62), Value(0.24), Value(0.42)}), listed({Value(0.14), Value(0.2), Value((-0.04)), Value(0.16)}), listed({Value((-0.3)), Value(0.1), Value((-0.52)), Value(0.16)})}), ({ const Value t172400 = T5_77960; ({ const Value t172401[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; invoke(t172400, NM(188), SITE(115244), t172401, uint32_t(1)); }); })}; invoke(t172398, NM(518), SITE(115245), t172399, uint32_t(2)); }); });
(void)({ const Value t172402 = P16_77962; ({ const Value t172403[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.2)})}), listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.1), Value(0.2)})})}), get(T5_77960, NM(274), SITE(115246))}; invoke(t172402, NM(281), SITE(115247), t172403, uint32_t(2)); }); });
}
} }
return undefined;
}
// mat5 87377
Value f12702(Value q2_78136, Value K_78125, Value T5_78128) { 
return ({ const Value t173002 = K_78125; ({ const Value t173003[] = {({ const Value t173004 = T5_78128; ({ const Value t173005[] = {q2_78136}; invoke(t173004, NM(797), SITE(115660), t173005, uint32_t(1)); }); })}; invoke(t173002, NM(268), SITE(115661), t173003, uint32_t(1)); }); });
}
// function 88575
Value w12773(const Call& c) { (void)c;     Value x_78589 = c[0]; 
return listed({listed({x_78589, Value(1.6)}), listed({x_78589, Value(4.6)})});
}
// function 88660
Value w12778(const Call& c) { (void)c;     Value x_78637 = c[0]; 
return listed({x_78637, Value(3.2)});
}
// function 88725
Value w12784(const Call& c) { (void)c;   const Value K_78670 = c.fn->held_()[0]; const Value i_78671 = c.fn->held_()[1];  Value X_78683 = c[0]; 
return ({ const Value t174530 = get(K_78670, NM(79), SITE(116459)); ({ const Value t174531[] = {X_78683, Value((num(get(i_78671, NM(146), SITE(116460))) - 2.0))}; invoke(t174530, NM(54), SITE(116461), t174531, uint32_t(2)); }); });
}
// w 88830
Value f12793(double y_78774, double H6_78772) { Globals& G = *now_; 
return ({ const Value t174807[] = {Value(4.4), Value(1.7), Value((y_78774 / H6_78772))}; call(G.mix3_257, undefined, t174807, uint32_t(3)); });
}
// x 89443
double f12863(double u2_79231, double d_79226) { 
return (u2_79231 * d_79226);
}
// blackbear 89584
Value w12879(const Call& c) { Globals& G = *now_; (void)c;     Value K_79327 = c[0]; Value q2_79328 = c[1]; Value T5_79329 = c[2]; 
double dir_79330 = (less(({ const Value t176569 = T5_79329; ({ const Value t176570[] = {Value(1.0)}; invoke(t176569, NM(165), SITE(117564), t176570, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t176572 = listOf(({ const Value t176571[] = {K_79327, T5_79329, Value(0.7), Value(26.0)}; call(G.pace3_2884, undefined, t176571, uint32_t(4)); })); Value u_79331 = element(t176572, 0.0); Value a2_79332 = element(t176572, 1.0); Value f3_79333 = get(T5_79329, NM(188), SITE(117565));
(void)({ const Value t176573[] = {K_79327, a2_79332, Value(function(w12880, "", 0, {K_79327, q2_79328, Value(dir_79330), u_79331, T5_79329, f3_79333}, 2))}; call(G.faded2_2885, undefined, t176573, uint32_t(3)); });
return undefined;
}
// species 90500
Value w12957(const Call& c) { (void)c;     Value r_79570 = c[0]; 
return (less(r_79570, Value(0.74), 0) ? listed({TX(8572), Value(13.0), Value(26.0)}) : (less(r_79570, Value(0.88), 0) ? listed({TX(2151), Value(5.0), Value(10.0)}) : listed({TX(8602), Value(1.2), Value(2.2)})));
}
// function 90626
Value w12968(const Call& c) { Globals& G = *now_; (void)c;     Value e_79581 = c[0]; 
return ({ const Value t177077 = ({ const Value t177076 = ({ const Value t177075[] = {e_79581}; call(G.night6_2917, undefined, t177075, uint32_t(1)); }); !truthy(t177076) ? t177076 : Value(less(get(e_79581, NM(364), SITE(117868)), Value(80.0), 1)); }); !truthy(t177077) ? t177077 : Value(less(get(e_79581, NM(364), SITE(117869)), Value(170.0), 0)); });
}
// box 91399
Value w13036(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_79792 = c[0]; Value y_79793 = c[1]; Value w_79794 = c[2]; Value h4_79795 = c[3]; Value v_79796 = c[4]; Value t177394 = c[5]; if (t177394.undef()) t177394 = Value(0.34); Value s2_79797 = t177394; 
const Value t177395 = self; needObject(t177395); Value c2_79798 = get(t177395, NM(167), SITE(118138));
if (truthy(v_79796)) {
{
(void)({ const Value t177400 = (!truthy(({ const Value t177398 = global(NM(181), SITE(118140)); ({ const Value t177399[] = {v_79796}; invoke(t177398, NM(1506), SITE(118141), t177399, uint32_t(1)); }); })) ? v_79796 : ({ const Value t177396 = self; ({ const Value t177397[] = {v_79796}; invoke(t177396, NM(730), SITE(118139), t177397, uint32_t(1)); }); })); set(c2_79798, NM(27), t177400, SITE(118142)); t177400; });
(void)({ const Value t177401 = c2_79798; ({ const Value t177402[] = {x_79792, y_79793, w_79794, h4_79795}; invoke(t177401, NM(46), SITE(118143), t177402, uint32_t(4)); }); });
}
}
if (truthy(s2_79797)) {
{
(void)({ const Value t177403 = self; ({ const Value t177404[] = {(equal(s2_79797, Value(true)) ? Value(0.34) : s2_79797)}; invoke(t177403, NM(274), SITE(118144), t177404, uint32_t(1)); }); });
(void)({ const Value t177405 = c2_79798; ({ const Value t177406[] = {x_79792, y_79793, w_79794, h4_79795}; invoke(t177405, NM(394), SITE(118145), t177406, uint32_t(4)); }); });
}
}
return undefined;
}
// function 93012
Value w13204(const Call& c) { Globals& G = *now_; (void)c;     Value k_80584 = c[0]; 
return element(G.BEASTS_1317, k_80584);
}
// role 94830
Value w13262(const Call& c) { (void)c;     Value q2_80734 = c[0]; Value i_80735 = c[1]; 
return (less(get(q2_80734, NM(123), SITE(119211)), Value(0.0), 1) ? i_80735 : Value((less(get(q2_80734, NM(123), SITE(119210)), Value(0.0), 0) ? ((num(get(q2_80734, NM(1625), SITE(119209))) - 1.0) - num(i_80735)) : 4.0)));
}
// function 97089
Value w13419(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_81636 = c.fn->held_()[0]; const Value sd_81635 = c.fn->held_()[1]; const Value k_81637 = c.fn->held_()[2];  Value __81638 = c[0]; Value e_81639 = c[1]; 
double a2_81640 = ({ double t181843 = (num(e_81639) / num(n3_81636)); (t181843 * G.TAU52_3183); }); double r_81641 = (0.78 + (0.34 * num(({ const Value t181844[] = {sd_81635, e_81639, k_81637}; call(G.hash_260, undefined, t181844, uint32_t(3)); }))));
return listed({Value((std::cos(a2_81640) * r_81641)), Value(((std::sin(a2_81640) * r_81641) * 0.86))});
}
// robot 97209
Value w13429(const Call& c) { Globals& G = *now_; (void)c;     Value K_81710 = c[0]; Value q2_81711 = c[1]; Value T5_81712 = c[2]; 
const Value t182029 = listOf(({ const Value t182025[] = {({ Value t182028 = get(K_81710, NM(161), SITE(120768)); add(t182028, Value((200.0 * num(({ const Value t182026 = q2_81711; ({ const Value t182027[] = {Value(1.0)}; invoke(t182026, NM(165), SITE(120769), t182027, uint32_t(1)); }); }))))); }), Value(0.9), Value(9.0)}; call(G.turn2_3198, undefined, t182025, uint32_t(3)); })); Value u_81713 = element(t182029, 0.0); Value dir_81714 = element(t182029, 1.0); Value X_81715 = add(get(q2_81711, NM(78), SITE(120770)), u_81713); Value m3_81716 = get(T5_81712, NM(270), SITE(120771)); Value x_81717 = ({ const Value t182030 = K_81710; ({ const Value t182031[] = {X_81715, get(q2_81711, NM(146), SITE(120772))}; invoke(t182030, NM(328), SITE(120773), t182031, uint32_t(2)); }); }); Value y_81718 = add(({ const Value t182032 = K_81710; ({ const Value t182033[] = {(less(get(q2_81711, NM(146), SITE(120779)), Value(52.0), 0) ? ({ const Value t182034 = get(K_81710, NM(157), SITE(120774)); ({ const Value t182035[] = {X_81715}; invoke(t182034, NM(42), SITE(120775), t182035, uint32_t(1)); }); }) : ({ const Value t182036 = get(K_81710, NM(79), SITE(120776)); ({ const Value t182037[] = {X_81715, get(q2_81711, NM(146), SITE(120777))}; invoke(t182036, NM(54), SITE(120778), t182037, uint32_t(2)); }); })), get(q2_81711, NM(146), SITE(120780))}; invoke(t182032, NM(329), SITE(120781), t182033, uint32_t(2)); }); }), Value(1.0)); Value P16_81719 = ({ const Value t182038[] = {K_81710, x_81717, y_81718, m3_81716, get(T5_81712, NM(274), SITE(120782)), dir_81714}; call(G.pen5_2532, undefined, t182038, uint32_t(6)); }); Value f3_81720 = get(T5_81712, NM(188), SITE(120783)); bool hi_81721 = (std::fabs((num(X_81715) - num(get(K_81710, NM(78), SITE(120784))))) < 16.0); Value t_81722 = get(K_81710, NM(161), SITE(120785));
(void)({ const double t182039 = 0.9; set(get(K_81710, NM(167), SITE(120786)), NM(189), Value(t182039), SITE(120787)); t182039; });
(void)({ const Value t182040 = T5_81712; ({ const Value t182041[] = {x_81717, y_81718, Value(0.8)}; invoke(t182040, NM(346), SITE(120788), t182041, uint32_t(3)); }); });
for (Walk t182042(listed({Value((-0.46)), Value(0.0), Value(0.46)})); t182042.next();) { Value e_81724 = t182042.now();
(void)({ const Value t182043 = P16_81719; ({ const Value t182044[] = {e_81724, Value(0.17), Value(0.17), ({ const Value t182045[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(f3_81720, undefined, t182045, uint32_t(1)); }), Value(true)}; invoke(t182043, NM(267), SITE(120789), t182044, uint32_t(5)); }); });
}
(void)({ const Value t182046 = P16_81719; ({ const Value t182047[] = {listed({listed({Value((-0.62)), Value(0.3)}), listed({Value((-0.6)), Value(1.0)}), listed({Value((-0.4)), Value(1.12), Value(0.0), Value(1.12)}), listed({Value(0.5), Value(1.1), Value(0.6), Value(0.9)}), listed({Value(0.62), Value(0.3)})}), ({ const Value t182048[] = {({ Value t182049 = listed({listed({Value(222.0), Value(220.0), Value(212.0)}), listed({Value(214.0), Value(164.0), Value(72.0)}), listed({Value(130.0), Value(176.0), Value(184.0)})}); element(t182049, Jmod(num(get(q2_81711, NM(148), SITE(120790))), 3.0)); })}; call(f3_81720, undefined, t182048, uint32_t(1)); })}; invoke(t182046, NM(518), SITE(120791), t182047, uint32_t(2)); }); });
(void)({ const Value t182050 = P16_81719; ({ const Value t182051[] = {listed({listed({listed({Value(0.05), Value(1.1)}), listed({Value(0.1), Value(1.5)})})}), null, Value(1.2)}; invoke(t182050, NM(281), SITE(120792), t182051, uint32_t(3)); }); });
(void)({ const Value t182052 = P16_81719; ({ const Value t182053[] = {Value((-0.18)), Value(1.46), Value(0.6), Value(0.34), ({ const Value t182054[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(f3_81720, undefined, t182054, uint32_t(1)); })}; invoke(t182052, NM(84), SITE(120793), t182053, uint32_t(5)); }); });
double w_81723 = (std::sin(num(({ double t182055 = (num(t_81722) * 0.7); add(Value(t182055), get(q2_81711, NM(148), SITE(120794))); }))) * 0.06);
(void)({ const Value t182056 = P16_81719; ({ const Value t182057[] = {Value((0.1 + w_81723)), Value(1.63), Value(0.08), ({ const Value t182058 = K_81710; ({ const Value t182059[] = {G.CYAN2_3187, Value(0.95)}; invoke(t182058, NM(268), SITE(120795), t182059, uint32_t(2)); }); }), Value(false)}; invoke(t182056, NM(267), SITE(120796), t182057, uint32_t(5)); }); });
(void)({ const Value t182060 = P16_81719; ({ const Value t182061[] = {Value((0.3 + w_81723)), Value(1.63), Value(0.08), ({ const Value t182062 = K_81710; ({ const Value t182063[] = {G.CYAN2_3187, Value(0.95)}; invoke(t182062, NM(268), SITE(120797), t182063, uint32_t(2)); }); }), Value(false)}; invoke(t182060, NM(267), SITE(120798), t182061, uint32_t(5)); }); });
(void)({ const Value t182064 = P16_81719; ({ const Value t182065[] = {listed({(hi_81721 ? listed({listed({Value(0.3), Value(0.9)}), listed({Value(0.7), Value(1.3)}), listed({Value((0.76 + (0.12 * std::sin((num(t_81722) * 7.0))))), Value(1.72)})}) : listed({listed({Value(0.3), Value(0.84)}), listed({Value(0.66), Value(0.64)}), listed({Value(0.86), Value(0.8)})}))}), null, Value(1.3)}; invoke(t182064, NM(281), SITE(120799), t182065, uint32_t(3)); }); });
return undefined;
}
// nanohana 97715
Value w13470(const Call& c) { Globals& G = *now_; (void)c;     Value d_81882 = c[0]; 
return ({ const Value t182362[] = {d_81882, Value(62.0), Value(76.0), Value(98.0), Value(108.0)}; call(G.span4_3253, undefined, t182362, uint32_t(5)); });
}
// function 98019
Value w13525(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_82183 = c.fn->held_()[0];  Value i_82184 = c[0]; 
return ({ const Value t182890[] = {add(s2_82183, i_82184), Value(((((num(i_82184) / 5.0) * 2.0) - 1.0) * 0.42)), Value((0.42 + (0.16 * num(({ const Value t182891[] = {s2_82183, i_82184}; call(G.hash_260, undefined, t182891, uint32_t(2)); }))))), Value(0.24), Value(0.3), Value(10.0), Value(0.2)}; call(G.blob2_2546, undefined, t182890, uint32_t(7)); });
}
// function 101248
Value w13673(const Call& c) { (void)c;   const Value d_83089 = c.fn->held_()[0];  Value q2_83093 = c[0]; 
return Value((less(d_83089, element(q2_83093, 0.0), 3) && less(d_83089, element(q2_83093, 1.0), 0)));
}
// add7 101892
Value w13724(const Call& c) { Globals& G = *now_; (void)c;     Value o_83474 = c[0]; 
for (Keys t185941(o_83474); t185941.next();) { Value k_83475 = t185941.now();
(void)({ const Value t185943 = G.BEASTS_1317; const Value t185944 = k_83475; Value t185942 = element(t185943, t185944); if (!truthy(t185942)) { t185942 = ({ const Value t185945[] = {element(o_83474, k_83475)}; call(G.P28_3404, undefined, t185945, uint32_t(1)); }); put(t185943, t185944, t185942); } t185942; });
}
return undefined;
}
// cyclists 102874
Value w13841(const Call& c) { Globals& G = *now_; (void)c;     Value K_84200 = c[0]; Value q2_84201 = c[1]; Value T5_84202 = c[2]; 
double n3_84203 = (2.0 + double(i32((num(({ const Value t188059 = T5_84202; ({ const Value t188060[] = {Value(1.0)}; invoke(t188059, NM(165), SITE(123933), t188060, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_84204 = (less(({ const Value t188061 = T5_84202; ({ const Value t188062[] = {Value(2.0)}; invoke(t188061, NM(165), SITE(123934), t188062, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t188066 = listOf(({ const Value t188063[] = {get(K_84200, NM(161), SITE(123935)), Value(6.4), Value(170.0), Value((num(({ const Value t188064 = T5_84202; ({ const Value t188065[] = {Value(3.0)}; invoke(t188064, NM(165), SITE(123936), t188065, uint32_t(1)); }); })) * 170.0)), Value(12.0)}; call(G.way_3312, undefined, t188063, uint32_t(5)); })); Value u_84205 = element(t188066, 0.0); Value a2_84206 = element(t188066, 1.0); Value g_84207 = get(get(K_84200, NM(167), SITE(123937)), NM(30), SITE(123938)); Value H6_84208 = get(get(K_84200, NM(157), SITE(123939)), NM(42), SITE(123940));
if (less(a2_84206, Value(0.02), 0)) {
return undefined;
}
(void)({ Value t188068 = get(K_84200, NM(167), SITE(123941)); ({ const double t188067 = (num(g_84207) * num(a2_84206)); set(t188068, NM(30), Value(t188067), SITE(123942)); t188067; }); });
{ double j_84209 = 0.0;
for (; (j_84209 < n3_84203); (j_84209 = (j_84209 + 1.0))) {
(void)({ const Value t188070 = K_84200; ({ const Value t188071[] = {made(SHAPE(1989), {TX(2065), add(Value(700.0), ({ const Value t188072[] = {({ Value t188073 = get(q2_84201, NM(148), SITE(123943)); add(t188073, Value(j_84209)); }), Value(90.0)}; call(G.mod2_3315, undefined, t188072, uint32_t(2)); })), ({ Value t188074 = get(q2_84201, NM(78), SITE(123944)); add(t188074, Value((dir_84204 * (num(u_84205) - (j_84209 * 3.1))))); }), Value(dir_84204), Value((6.4 * dir_84204)), Value(1.8), ({ Value t188075 = listed({TX(896), TX(8906), TX(7566)}); element(t188075, Jmod(j_84209, 3.0)); }), Value(((num(u_84205) - (j_84209 * 3.1)) / 0.34))}), get(q2_84201, NM(146), SITE(123945)), H6_84208}; invoke(t188070, NM(1515), SITE(123946), t188071, uint32_t(3)); }); });
} }
(void)({ const Value t188076 = g_84207; set(get(K_84200, NM(167), SITE(123947)), NM(30), t188076, SITE(123948)); t188076; });
return undefined;
}
// walk 104198
Value w13934(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_84571 = c[0]; Value a2_84572 = c[1]; Value b_84573 = c[2]; 
const Value t188790 = listOf(q2_84571); Value h4_84574 = element(t188790, 0.0); Value k_84575 = element(t188790, 1.0); Value x_84576 = element(t188790, 2.0); Value z_84577 = element(t188790, 3.0); Value was_84578 = ({ const Value t188791 = self; ({ const Value t188792[] = {a2_84572}; invoke(t188791, NM(3165), SITE(124311), t188792, uint32_t(1)); }); });
{ Value s2_84579 = add(a2_84572, Value(G.STEP9_3485));
for (; ({ Value t188795 = s2_84579; less(t188795, add(b_84573, Value(0.01)), 2); }); (void)(s2_84579 = ({ Value t188793 = s2_84579; add(t188793, Value(G.STEP9_3485)); }))) {
{
Value want_84580 = ({ const Value t188796 = self; ({ const Value t188797[] = {s2_84579}; invoke(t188796, NM(3165), SITE(124312), t188797, uint32_t(1)); }); }); Value h0_84581 = h4_84574;
(void)(k_84575 = ({ const Value t188798[] = {k_84575, h0_84581, want_84580, was_84578}; call(G.turn3_3491, undefined, t188798, uint32_t(4)); }));
(void)(h4_84574 = add(h0_84581, Value(({ Value t188799 = k_84575; (num(t188799) * G.STEP9_3485); }))));
(void)(x_84576 = ({ Value t188801 = x_84576; add(t188801, Value(({ double t188800 = std::sin((num(add(h4_84574, h0_84581)) / 2.0)); (t188800 * G.STEP9_3485); }))); }));
(void)(z_84577 = Value(({ Value t188803 = z_84577; (num(t188803) - ({ double t188802 = std::cos((num(add(h4_84574, h0_84581)) / 2.0)); (t188802 * G.STEP9_3485); })); })));
(void)(was_84578 = want_84580);
}
} }
return listed({h4_84574, k_84575, x_84576, z_84577});
}
// function 104403
Value w13960(const Call& c) { (void)c;   const Value k2_84717 = c.fn->held_()[0]; const Value ox2_84715 = c.fn->held_()[1]; const Value m4_84714 = c.fn->held_()[2]; const Value oy2_84716 = c.fn->held_()[3]; const Value k22_84718 = c.fn->held_()[4];  const Value t189052 = listOf(c[0]); Value x_84719 = element(t189052, 0.0); Value y_84720 = element(t189052, 1.0); Value dx_84721 = element(t189052, 2.0); Value dy_84722 = element(t189052, 3.0); Value r0_84723 = element(t189052, 4.0); Value r12_84724 = element(t189052, 5.0); Value col_84725 = element(t189052, 6.0); Value al_84726 = element(t189052, 7.0); 
return listed({Value((((num(x_84719) / num(k2_84717)) - num(ox2_84715)) / num(m4_84714))), Value(((num(oy2_84716) - (num(y_84720) / num(k22_84718))) / num(m4_84714))), Value(((num(dx_84721) / num(k2_84717)) / num(m4_84714))), Value((((-num(dy_84722)) / num(k22_84718)) / num(m4_84714))), Value(((num(r0_84723) / num(k2_84717)) / num(m4_84714))), Value(((num(r12_84724) / num(k2_84717)) / num(m4_84714))), col_84725, al_84726});
}
// function 104763
Value w14000(const Call& c) { (void)c;   const Value a2_84868 = c.fn->held_()[0]; const Value b_84869 = c.fn->held_()[1]; const Value out10_84870 = c.fn->held_()[2];  Value K_84871 = c[0]; 
for (Walk t189332(get(K_84871, NM(102), SITE(124780))); t189332.next();) { Value q2_84872 = t189332.now();
if ((less(get(q2_84872, NM(78), SITE(124781)), a2_84868, 3) && less(get(q2_84872, NM(78), SITE(124782)), b_84869, 0))) {
(void)({ const Value t189333 = out10_84870; ({ const Value t189334[] = {q2_84872}; invoke(t189333, NM(2), SITE(124783), t189334, uint32_t(1)); }); });
}
}
return Value(1.0);
}
// function 106089
Value w14075(const Call& c) { (void)c;   const Value S37_85238 = c.fn->held_()[0];  Value x2_85263 = c[0]; Value o2_85264 = c[1]; 
return ({ const Value t189916 = S37_85238; ({ const Value t189917[] = {x2_85263, o2_85264}; invoke(t189916, NM(209), SITE(125120), t189917, uint32_t(2)); }); });
}
// of2 107562
Value w14176(const Call& c) { Globals& G = *now_; (void)c;     Value set8_85840 = c[0]; Value n3_85841 = c[1]; 
Value id_85842 = add(set8_85840, n3_85841);
Value q2_85843 = ({ const Value t190657 = G.READ_3681; ({ const Value t190658[] = {id_85842}; invoke(t190657, NM(203), SITE(125576), t190658, uint32_t(1)); }); });
if (!truthy(q2_85843)) {
{
Value l_85844 = ({ const Value t190660 = ({ Value t190659 = element(G.MIX2_3680, set8_85840); element(t190659, add(n3_85841, Value(1.0))); }); ({ const Value t190661[] = {TX(1)}; invoke(t190660, NM(20), SITE(125577), t190661, uint32_t(1)); }); });
(void)({ const Value t190662 = G.READ_3681; ({ const Value t190663[] = {id_85842, (q2_85843 = made(SHAPE(2007), {element(l_85844, 0.0), f14177(element(l_85844, 1.0)), f14177(element(l_85844, 2.0)), (equal(element(l_85844, 3.0), TX(324)) ? null : element(l_85844, 3.0)), f14177(element(l_85844, 4.0)), (equal(element(l_85844, 5.0), TX(324)) ? null : element(l_85844, 5.0)), element(l_85844, 6.0), Value(equal(element(l_85844, 7.0), TX(40))), Value(equal(element(l_85844, 7.0), TX(1293))), ({ Value t190664 = G.FROM_3679; element(t190664, element(element(G.MIX2_3680, set8_85840), 0.0)); })}))}; invoke(t190662, NM(206), SITE(125578), t190663, uint32_t(2)); }); });
}
}
return q2_85843;
}
// odds 108647
Value w14268(const Call& c) { Globals& G = *now_; (void)c;     Value K_86486 = c[0]; Value a2_86487 = c[1]; Value b_86488 = c[2]; 
Box* MAKE_86497 = box();
Value g_86489 = get(get(K_86486, NM(1812), SITE(126184)), NM(335), SITE(126185)); Value lime_86490 = listed({Value(212.0), Value(208.0), Value(196.0)}); Value bam_86491 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value S37_86492 = add(get(K_86486, NM(78), SITE(126186)), Value(2.0));

MAKE_86497->v = made(SHAPE(2013), {Value(function(w14274, "straw", 2, {K_86486, a2_86487, b_86488, g_86489, S37_86492}, 2)), Value(function(w14276, "tyres", 2, {lime_86490, K_86486, a2_86487, b_86488, g_86489, S37_86492}, 2)), Value(function(w14278, "drums", 2, {lime_86490, K_86486, g_86489, a2_86487, b_86488, S37_86492}, 2)), Value(function(w14280, "bags", 2, {K_86486, a2_86487, b_86488, g_86489, S37_86492}, 2)), Value(function(w14282, "bamboo", 2, {K_86486, bam_86491, a2_86487, b_86488, g_86489, S37_86492}, 2)), Value(function(w14284, "rope", 2, {K_86486, lime_86490, a2_86487, b_86488, g_86489, S37_86492, bam_86491}, 2)), Value(function(w14286, "bricks", 2, {K_86486, a2_86487, b_86488, g_86489, S37_86492}, 2)), Value(function(w14288, "cloth", 2, {K_86486, a2_86487, b_86488, g_86489, S37_86492, bam_86491}, 2)), Value(function(w14290, "cart", 2, {Value(reinterpret_cast<uint64_t>(MAKE_86497), 0), K_86486, a2_86487, b_86488, g_86489, S37_86492}, 2))});
for (Walk t191928(({ const Value t191930[] = {get(K_86486, NM(78), SITE(126187))}; call(G.runs3_3699, undefined, t191930, uint32_t(1)); })); t191928.next();) { const Value t191929 = listOf(t191928.now()); Value A3_86611 = element(t191929, 0.0); Value B13_86612 = element(t191929, 1.0); Value kind3_86613 = element(t191929, 2.0);
if ((less(B13_86612, a2_86487, 1) && less(A3_86611, b_86488, 0))) {
(void)({ const Value t191931 = MAKE_86497->v; const Value t191932 = element(t191931, kind3_86613); ({ const Value t191933[] = {A3_86611, B13_86612}; call(t191932, t191931, t191933, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t191935 = ({ const Value t191934 = g_86489; !truthy(t191934) ? t191934 : Value(less(element(g_86489, 0.0), a2_86487, 3)); }); !truthy(t191935) ? t191935 : Value(less(element(g_86489, 0.0), b_86488, 0)); }))) {
for (Walk t191936(listed({Value((num(element(g_86489, 0.0)) - 0.1)), add(element(g_86489, 1.0), Value(0.1))})); t191936.next();) { Value X_86614 = t191936.now();
{
(void)f14272(X_86614, 0.3, 2.3, MISSING, K_86486, bam_86491);
(void)({ const Value t191937 = K_86486; ({ const Value t191938[] = {listed({listed({X_86614, Value(1.9), Value(0.28)}), listed({add(X_86614, Value(0.5)), Value(2.05), Value(0.28)}), listed({add(X_86614, Value(0.5)), Value(2.05), Value(0.28)}), listed({X_86614, Value(2.25), Value(0.28)})}), listed({Value(192.0), Value(112.0), Value(56.0)})}; invoke(t191937, NM(804), SITE(126188), t191938, uint32_t(2)); }); });
}
}
}
return undefined;
}
// build 108925
Value w14305(const Call& c) { Globals& G = *now_; (void)c;     Value K_86704 = c[0]; Value X_86705 = c[1]; Value near13_86706 = c[2]; Value s2_86707 = c[3]; 
(void)({ const Value t192359 = K_86704; ({ const Value t192360[] = {add(X_86705, Value(12.0)), Value(5.0)}; invoke(t192359, NM(54), SITE(126369), t192360, uint32_t(2)); }); });
if (less(near13_86706, Value(0.04), 1)) {
(void)({ const Value t192361[] = {K_86704, Value((num(X_86705) - 4.0)), add(X_86705, Value(30.0)), Value(9.0)}; call(G.rope2_3701, undefined, t192361, uint32_t(4)); });
}
Value x_86708 = add(X_86705, Value(1.0));
if ((less(s2_86707, Value(0.0), 0) && equal(get(K_86704, NM(153), SITE(126370)), Value(0.0)))) {
{
(void)({ const Value t192362 = K_86704; ({ const Value t192363[] = {add(x_86708, Value(1.0)), Value(6.0), Value(6.0), get(G.C2_3689, NM(1537), SITE(126371)), Value(3.0)}; invoke(t192362, NM(1756), SITE(126372), t192363, uint32_t(5)); }); });
(void)({ const Value t192364 = K_86704; ({ const Value t192365[] = {add(x_86708, Value(2.0)), add(x_86708, Value(6.0)), Value(6.6), Value(7.2), Value(0.0), Value(0.8), get(G.C2_3689, NM(363), SITE(126373))}; invoke(t192364, NM(84), SITE(126374), t192365, uint32_t(7)); }); });
(void)({ const Value t192366 = K_86704; ({ const Value t192367[] = {add(x_86708, Value(3.0)), Value(7.6), Value(0.42), Value(1.0)}; invoke(t192366, NM(1694), SITE(126375), t192367, uint32_t(4)); }); });
(void)({ const Value t192368 = K_86704; ({ const Value t192369[] = {add(x_86708, Value(4.6)), Value(7.6), Value(0.42), Value(1.0)}; invoke(t192368, NM(1694), SITE(126376), t192369, uint32_t(4)); }); });
(void)({ const Value t192370 = K_86704; ({ const Value t192371[] = {add(x_86708, Value(8.4)), Value(6.4), Value(4.4)}; invoke(t192370, NM(942), SITE(126377), t192371, uint32_t(3)); }); });
(void)({ const Value t192372 = K_86704; ({ const Value t192373[] = {add(x_86708, Value(10.0)), Value(13.0)}; invoke(t192372, NM(1758), SITE(126378), t192373, uint32_t(2)); }); });
(void)(x_86708 = add(x_86708, Value(18.0)));
}
}
while (({ Value t192374 = x_86708; less(t192374, add(X_86705, Value(22.0)), 0); })) {
{
Value q2_86709 = ({ const Value t192375 = K_86704; invoke(t192375, NM(165), SITE(126379), nullptr, uint32_t(0)); });
if (({ Value t192377 = ({ const Value t192376 = K_86704; invoke(t192376, NM(165), SITE(126380), nullptr, uint32_t(0)); }); less(t192377, Value((0.25 + (0.75 * num(near13_86706)))), 1); })) {
{
(void)(x_86708 = add(x_86708, Value(6.0)));
continue;
}
}
if (less(q2_86709, Value(0.3), 0)) {
{
(void)({ const Value t192378 = K_86704; ({ const Value t192379[] = {x_86708, Value((11.0 + (3.0 * num(({ const Value t192380 = K_86704; invoke(t192380, NM(165), SITE(126381), nullptr, uint32_t(0)); }))))), ({ const Value t192381 = K_86704; ({ const Value t192382[] = {G.CARS2_3692}; invoke(t192381, NM(1066), SITE(126382), t192382, uint32_t(1)); }); }), Value(3.0)}; invoke(t192378, NM(1759), SITE(126383), t192379, uint32_t(4)); }); });
(void)(x_86708 = add(x_86708, Value(6.4)));
}
} else {
if (less(q2_86709, Value(0.55), 0)) {
{
double d_86710 = (11.0 + (2.0 * num(({ const Value t192383 = K_86704; invoke(t192383, NM(165), SITE(126384), nullptr, uint32_t(0)); }))));
(void)({ const Value t192384 = K_86704; ({ const Value t192385[] = {x_86708, Value(d_86710), Value(3.4), ({ const Value t192386 = K_86704; ({ const Value t192387[] = {G.TENTS_3690}; invoke(t192386, NM(1066), SITE(126385), t192387, uint32_t(1)); }); })}; invoke(t192384, NM(1756), SITE(126386), t192385, uint32_t(4)); }); });
{ double i_86711 = 0.0;
for (; (i_86711 < 3.0); (i_86711 = (i_86711 + 1.0))) {
(void)({ const Value t192389 = K_86704; ({ const Value t192390[] = {({ Value t192391 = add(x_86708, Value(0.6)); add(t192391, Value(i_86711)); }), Value((d_86710 + 0.9))}; invoke(t192389, NM(3190), SITE(126387), t192390, uint32_t(2)); }); });
} }
(void)(x_86708 = add(x_86708, Value(4.6)));
}
} else {
if (less(q2_86709, Value(0.72), 0)) {
{
(void)({ const Value t192392 = K_86704; ({ const Value t192393[] = {x_86708, Value((15.0 + (4.0 * num(({ const Value t192394 = K_86704; invoke(t192394, NM(165), SITE(126388), nullptr, uint32_t(0)); })))))}; invoke(t192392, NM(1758), SITE(126389), t192393, uint32_t(2)); }); });
(void)({ const Value t192395 = K_86704; ({ const Value t192396[] = {add(x_86708, Value(5.4)), Value(12.6), ({ const Value t192397 = K_86704; ({ const Value t192398[] = {G.TENTS_3690}; invoke(t192397, NM(1066), SITE(126390), t192398, uint32_t(1)); }); })}; invoke(t192395, NM(1754), SITE(126391), t192396, uint32_t(3)); }); });
(void)({ const Value t192399 = K_86704; ({ const Value t192400[] = {add(x_86708, Value(4.5)), Value(12.8)}; invoke(t192399, NM(3190), SITE(126392), t192400, uint32_t(2)); }); });
(void)(x_86708 = add(x_86708, Value(8.0)));
}
} else {
if (less(q2_86709, Value(0.86), 0)) {
{
(void)({ const Value t192401 = K_86704; ({ const Value t192402[] = {x_86708, Value(14.0), ({ const Value t192403 = K_86704; ({ const Value t192404[] = {G.CARS2_3692}; invoke(t192403, NM(1066), SITE(126393), t192404, uint32_t(1)); }); })}; invoke(t192401, NM(1755), SITE(126394), t192402, uint32_t(3)); }); });
(void)(x_86708 = add(x_86708, Value(6.6)));
}
} else {
{
(void)({ const Value t192405 = K_86704; ({ const Value t192406[] = {x_86708, Value(12.0)}; invoke(t192405, NM(54), SITE(126395), t192406, uint32_t(2)); }); });
(void)({ const Value t192407 = K_86704; ({ const Value t192408[] = {add(x_86708, Value(1.4)), Value(12.0), ({ const Value t192409 = K_86704; ({ const Value t192410[] = {G.TENTS_3690}; invoke(t192409, NM(1066), SITE(126396), t192410, uint32_t(1)); }); })}; invoke(t192407, NM(1754), SITE(126397), t192408, uint32_t(3)); }); });
(void)({ const Value t192411 = K_86704; ({ const Value t192412[] = {add(x_86708, Value(0.7)), Value(12.2)}; invoke(t192411, NM(3190), SITE(126398), t192412, uint32_t(2)); }); });
(void)({ const Value t192413 = K_86704; ({ const Value t192414[] = {add(x_86708, Value(2.0)), Value(12.2)}; invoke(t192413, NM(3190), SITE(126399), t192414, uint32_t(2)); }); });
(void)(x_86708 = add(x_86708, Value(4.0)));
}
}
}
}
}
}
}
if (((Jmod(num(get(K_86704, NM(153), SITE(126400))), 3.0) == 0.0) && less(X_86705, Value(420.0), 0))) {
(void)({ const Value t192415 = K_86704; ({ const Value t192416[] = {Value((num(X_86705) - 2.6)), Value(3.4)}; invoke(t192415, NM(3188), SITE(126401), t192416, uint32_t(2)); }); });
}
if ((Jmod(num(get(K_86704, NM(153), SITE(126402))), 3.0) == 1.0)) {
(void)({ const Value t192417 = K_86704; ({ const Value t192418[] = {Value((num(X_86705) - 2.0)), Value(4.0), Value(4.2), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t192417, NM(3189), SITE(126403), t192418, uint32_t(4)); }); });
}
return undefined;
}
// shine4 110342
Value w14365(const Call& c) { (void)c;     Value c2_87007 = c[0]; 
return ({ const Value t193535 = c2_87007; !truthy(t193535) ? t193535 : listed({Value(Jmin(1.0, (num(element(c2_87007, 0.0)) / 240.0))), Value(Jmin(1.0, (num(element(c2_87007, 1.0)) / 246.0))), Value(Jmin(1.0, (num(element(c2_87007, 2.0)) / 262.0)))}); });
}
// lanterns 111764
Value w14613(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// far4 112290
Value w14705(const Call& c) { Globals& G = *now_; (void)c;     Value a2_88704 = c[0]; Value b_88705 = c[1]; 
return (truthy(({ const Value t196061 = a2_88704; !truthy(t196061) ? t196061 : b_88705; })) ? ({ Value t196060 = ({ Value t196057 = ({ const Value t196053[] = {Value(({ Value t196054 = element(a2_88704, 0.0); (num(t196054) - num(element(b_88705, 0.0))); }))}; call(G.abs10_3806, undefined, t196053, uint32_t(1)); }); add(t196057, ({ const Value t196055[] = {Value(({ Value t196056 = element(a2_88704, 1.0); (num(t196056) - num(element(b_88705, 1.0))); }))}; call(G.abs10_3806, undefined, t196055, uint32_t(1)); })); }); add(t196060, ({ const Value t196058[] = {Value(({ Value t196059 = element(a2_88704, 2.0); (num(t196059) - num(element(b_88705, 2.0))); }))}; call(G.abs10_3806, undefined, t196058, uint32_t(1)); })); }) : Value(60.0));
}
// convex 112689
Value w14716(const Call& c) { (void)c;     Value p_88740 = c[0]; 
{ double i_88741 = 0.0;
for (; ({ double t196133 = i_88741; less(Value(t196133), lengthOf(p_88740, SITE(128897)), 0); }); (i_88741 = (i_88741 + 1.0))) {
{
Value a2_88742 = element(p_88740, i_88741); Value b_88743 = element(p_88740, ({ double t196134 = (i_88741 + 1.0); Jmod(t196134, num(lengthOf(p_88740, SITE(128898)))); })); Value c2_88744 = element(p_88740, ({ double t196135 = (i_88741 + 2.0); Jmod(t196135, num(lengthOf(p_88740, SITE(128899)))); }));
if ((({ double t196142 = ({ double t196138 = ({ Value t196136 = element(b_88743, 0.0); (num(t196136) - num(element(a2_88742, 0.0))); }); (t196138 * ({ Value t196137 = element(c2_88744, 1.0); (num(t196137) - num(element(b_88743, 1.0))); })); }); (t196142 - ({ double t196141 = ({ Value t196139 = element(b_88743, 1.0); (num(t196139) - num(element(a2_88742, 1.0))); }); (t196141 * ({ Value t196140 = element(c2_88744, 0.0); (num(t196140) - num(element(b_88743, 0.0))); })); })); }) < (-0.0001))) {
return Value(false);
}
}
} }
return Value(true);
}
// clear 114075
Value w14794(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t196443 = get(self, NM(769), SITE(129145)); ({ const Value t196444[] = {Value(0.0)}; invoke(t196443, NM(188), SITE(129146), t196444, uint32_t(1)); }); });
(void)({ const Value t196445 = get(self, NM(1133), SITE(129147)); ({ const Value t196446[] = {Value(0.0)}; invoke(t196445, NM(188), SITE(129148), t196446, uint32_t(1)); }); });
(void)({ const Value t196447 = get(self, NM(648), SITE(129149)); ({ const Value t196448[] = {Value(0.0)}; invoke(t196447, NM(188), SITE(129150), t196448, uint32_t(1)); }); });
(void)({ const double t196451 = ({ const double t196450 = ({ const double t196449 = 0.0; set(self, NM(3234), Value(t196449), SITE(129151)); t196449; }); set(self, NM(3235), Value(t196450), SITE(129152)); t196450; }); set(self, NM(2627), Value(t196451), SITE(129153)); t196451; });
(void)({ const Value t196452 = get(self, NM(567), SITE(129154)); ({ const Value t196453[] = {Value(0.0)}; invoke(t196452, NM(188), SITE(129155), t196453, uint32_t(1)); }); });
return undefined;
}
// boards9 114964
Value w14817(const Call& c) { (void)c;     Value m3_89061 = c[0]; Value a2_89062 = c[1]; Value b_89063 = c[2]; 
Value l_89064 = Value(array());
{ double X_89065 = 100.0;
for (; ({ double t196920 = X_89065; (t196920 < (num(get(m3_89061, NM(1765), SITE(129421))) - 20.0)); }); (void)(X_89065 = (X_89065 + 100.0))) {
(void)({ const Value t196921 = l_89064; ({ const Value t196922[] = {listed({Value(X_89065), add(Value(X_89065), TX(1860)), Value(0.0)})}; invoke(t196921, NM(2), SITE(129422), t196922, uint32_t(1)); }); });
} }
for (Walk t196923(listed({Value(100.0), Value(50.0)})); t196923.next();) { Value q2_89066 = t196923.now();
if (({ double t196924 = (num(get(m3_89061, NM(76), SITE(129423))) - num(q2_89066)); less(Value(t196924), add(get(m3_89061, NM(1765), SITE(129424)), Value(20.0)), 1); })) {
(void)({ const Value t196925 = l_89064; ({ const Value t196926[] = {listed({Value((num(get(m3_89061, NM(76), SITE(129425))) - num(q2_89066))), add(q2_89066, TX(1860)), Value(1.0)})}; invoke(t196925, NM(2), SITE(129426), t196926, uint32_t(1)); }); });
}
}
return ({ const Value t196927 = l_89064; ({ const Value t196928[] = {Value(function(w14818, "", 1, {m3_89061, a2_89062, b_89063}, 2))}; invoke(t196927, NM(53), SITE(129427), t196928, uint32_t(1)); }); });
}
// function 115592
Value w14840(const Call& c) { (void)c;     Value q2_89127 = c[0]; 
return Value((truthy(get(q2_89127, NM(3117), SITE(129501))) ? 1.0 : 0.0));
}
// line9 116414
Value w14950(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value T5_89696 = c.fn->held_()[0]; const Value w_89695 = c.fn->held_()[1]; const Value ox_89699 = c.fn->held_()[2]; const Value oy_89700 = c.fn->held_()[3]; const Value oz_89701 = c.fn->held_()[4]; const Value stops2_89714 = c.fn->held_()[5]; const Value tun_89711 = c.fn->held_()[6];  Value s2_89742 = c[0]; 
Value p_89743 = ({ const Value t198619 = T5_89696; ({ const Value t198620[] = {s2_89742, Value(object())}; invoke(t198619, NM(54), SITE(130827), t198620, uint32_t(2)); }); }); Value q2_89744 = ({ const Value t198621 = w_89695; ({ const Value t198622[] = {s2_89742}; invoke(t198621, NM(154), SITE(130828), t198622, uint32_t(1)); }); });
return ({ Obj* t198623 = object(13); t198623->put(NM(78), s2_89742); copyInto(t198623, ({ const Value t198624 = T5_89696; ({ const Value t198625[] = {s2_89742, Value(object())}; invoke(t198624, NM(1126), SITE(130829), t198625, uint32_t(2)); }); })); t198623->put(NM(7), Value((num(get(p_89743, NM(7), SITE(130830))) - num(ox_89699)))); t198623->put(NM(8), Value((num(get(p_89743, NM(8), SITE(130831))) - num(oy_89700)))); t198623->put(NM(146), Value((num(get(p_89743, NM(146), SITE(130832))) - num(oz_89701)))); t198623->put(NM(167), Value(std::cos(num(get(p_89743, NM(134), SITE(130833)))))); t198623->put(NM(153), Value(std::sin(num(get(p_89743, NM(134), SITE(130834)))))); t198623->put(NM(227), get(p_89743, NM(8), SITE(130835))); t198623->put(NM(730), q2_89744); t198623->put(NM(1700), Value((num(({ const Value t198626[] = {q2_89744}; call(G.farOf_275, undefined, t198626, uint32_t(1)); })) - 30.0))); t198623->put(NM(1701), ({ double t198631 = (30.0 - num(({ const Value t198627[] = {q2_89744}; call(G.nearOf_274, undefined, t198627, uint32_t(1)); }))); add(Value(t198631), (truthy(f14948(s2_89742, stops2_89714)) ? ({ const Value t198628 = self; ({ const Value t198629[] = {f14948(s2_89742, stops2_89714), s2_89742, Value((30.0 - num(({ const Value t198630[] = {q2_89744}; call(G.nearOf_274, undefined, t198630, uint32_t(1)); }))))}; invoke(t198628, NM(1457), SITE(130836), t198629, uint32_t(3)); }); }) : Value(0.0))); })); t198623->put(NM(1716), Value((30.0 - num(({ const Value t198632[] = {q2_89744}; call(G.nearOf_274, undefined, t198632, uint32_t(1)); }))))); t198623->put(NM(1712), f14944(s2_89742, tun_89711)); Value{t198623}; });
}
// put7 116745
Value f15009(Value p_90000, Value u_90001, Value lights3_89729, Value V5_89728, Value at15_89722, Value race_89993, double lap2_89995, Value off3_89726, Value w_89695, Value P16_89707, Box* i_89991, Value step4_89692, Value M7_89708, Value C6_89996, Value oy_89700) { Globals& G = *now_; 
double o_90002 = (less(u_90001, Value(0.0), 0) ? ({ double t198854 = (-num(get(p_90000, NM(1700), SITE(131078)))); (t198854 * (-num(u_90001))); }) : (num(get(p_90000, NM(1701), SITE(131079))) * num(u_90001))); double base10_90003 = (30.0 - num(({ const Value t198855[] = {get(p_90000, NM(730), SITE(131080))}; call(G.nearOf_274, undefined, t198855, uint32_t(1)); }))); Value li_90004 = ({ const Value t198856 = lights3_89729; ({ const Value t198857[] = {Value(function(w15010, "", 1, {p_90000}, 2))}; invoke(t198856, NM(386), SITE(131081), t198857, uint32_t(1)); }); });
(void)({ const Value t198858 = V5_89728; ({ Arr* t198859 = array(18); spread(t198859, f14952(p_90000, Value(o_90002), get(p_90000, NM(227), SITE(131082)), oy_89700)); t198859->push(Value(o_90002)); t198859->push(Value((truthy(race_89993) ? ({ Value t198860 = get(p_90000, NM(78), SITE(131083)); (num(t198860) - num(get(race_89993, NM(78), SITE(131084)))); }) : (num(get(p_90000, NM(78), SITE(131085))) - lap2_89995)))); t198859->push(get(get(p_90000, NM(730), SITE(131086)), NM(153), SITE(131087))); t198859->push(get(get(p_90000, NM(730), SITE(131088)), NM(270), SITE(131089))); t198859->push(get(get(p_90000, NM(730), SITE(131090)), NM(1348), SITE(131091))); t198859->push(get(get(p_90000, NM(730), SITE(131092)), NM(539), SITE(131093))); t198859->push(get(get(p_90000, NM(730), SITE(131094)), NM(1347), SITE(131095))); t198859->push(get(get(p_90000, NM(730), SITE(131096)), NM(368), SITE(131097))); t198859->push(get(get(p_90000, NM(730), SITE(131098)), NM(624), SITE(131099))); t198859->push((truthy(({ const Value t198861 = lengthOf(off3_89726, SITE(131102)); !truthy(t198861) ? t198861 : f15005(p_90000, off3_89726); })) ? Value(3.0) : get(get(p_90000, NM(730), SITE(131100)), NM(214), SITE(131101)))); t198859->push((truthy(race_89993) ? get(race_89993, NM(1765), SITE(131103)) : Value((truthy(({ const Value t198862 = w_89695; ({ const Value t198863[] = {get(p_90000, NM(78), SITE(131104))}; invoke(t198862, NM(435), SITE(131105), t198863, uint32_t(1)); }); })) ? 1.0 : 0.0)))); t198859->push((truthy(race_89993) ? ({ const Value t198864 = get(get(w_89695, NM(1812), SITE(131106)), NM(67), SITE(131107)); !t198864.none() ? t198864 : Value(3.0); }) : Value(f15008(({ Value t198865 = get(element(P16_89707, i_89991->v), NM(78), SITE(131108)); add(t198865, Value((num(step4_89692) / 2.0))); }), w_89695)))); t198859->push(Value((truthy(li_90004) ? ({ Value t198866 = add(Value(50.0), get(p_90000, NM(78), SITE(131109))); (num(t198866) - num(get(li_90004, NM(78), SITE(131110)))); }) : 0.0))); t198859->push((truthy(get(p_90000, NM(1712), SITE(131118))) ? (truthy(({ Value t198869; t198869 = ({ const Value t198870 = M7_89708; if (t198870.none()) goto L198868; get(t198870, NM(160), SITE(131113)); }); L198868: t198869; })) ? ({ const Value t198867[] = {get(M7_89708, NM(160), SITE(131111)), get(p_90000, NM(78), SITE(131112))}; call(G.share7_3802, undefined, t198867, uint32_t(2)); }) : Value(0.5)) : Value((truthy(({ Value t198874; t198874 = ({ const Value t198876 = ({ const Value t198875 = M7_89708; if (t198875.none()) goto L198873; get(t198875, NM(3123), SITE(131116)); }); ({ const Value t198877[] = {Value(function(w15011, "", 1, {p_90000}, 2))}; invoke(t198876, NM(56), SITE(131117), t198877, uint32_t(1)); }); }); L198873: t198874; })) ? 0.5 : (truthy(({ const bool t198872 = !truthy(get(p_90000, NM(1712), SITE(131114))); !t198872 ? Value(t198872) : ({ const Value t198871[] = {w_89695, get(p_90000, NM(78), SITE(131115))}; call(G.roofed_3625, undefined, t198871, uint32_t(2)); }); })) ? 0.45 : 0.0))))); t198859->push(element(C6_89996, 0.0)); t198859->push(element(C6_89996, 1.0)); t198859->push(element(C6_89996, 2.0)); const Value t198859r = invoke(t198858, NM(2), SITE(131119), t198859->a, uint32_t(t198859->n)); keep(t198859); t198859r; }); });
(void)({ base10_90003; undefined; });
return undefined;
}
// function 117140
Value w15085(const Call& c) { (void)c;   const Value X_90399 = c.fn->held_()[0];  Value q3_90422 = c[0]; 
return Value((equal(get(q3_90422, NM(57), SITE(131748)), TX(666)) && (({ double t199679 = std::fabs((num(X_90399) - num(get(q3_90422, NM(78), SITE(131749))))); Jmin(t199679, std::fabs((num(X_90399) - num(get(q3_90422, NM(76), SITE(131750)))))); }) < 36.0)));
}
// function 117140
Value w15088(const Call& c) { (void)c;   const Value X_90399 = c.fn->held_()[0]; const Value side7_90386 = c.fn->held_()[1]; const Value z_90389 = c.fn->held_()[2];  Value q3_90425 = c[0]; 
return Value(((((std::fabs((num(X_90399) - num(get(q3_90425, NM(78), SITE(131755))))) < 24.0) && less(side7_90386, Value(0.0), 1)) && less(z_90389, Value(110.0), 0)) && equal(get(q3_90425, NM(57), SITE(131756)), TX(41))));
}
// function 117494
Value w15139(const Call& c) { (void)c;   const Value st4_90669 = c.fn->held_()[0];  Value K_90726 = c[0]; 
return ({ const Value t200546 = get(get(st4_90669, NM(4), SITE(132763)), NM(79), SITE(132764)); ({ const Value t200547[] = {K_90726}; invoke(t200546, NM(1425), SITE(132765), t200547, uint32_t(1)); }); });
}
// plate 118562
Value w15258(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_91505 = c[0]; Value y_91506 = c[1]; Value w_91507 = c[2]; Value h4_91508 = c[3]; 
Value d_91509 = glue({TX(278), Value((num(x_91505) - (num(w_91507) / 2.0))), TX(1), Value((num(y_91506) - (num(h4_91508) / 2.0))), TX(2594), w_91507, TX(2595), h4_91508, TX(2594), Value((-num(w_91507))), TX(280)});
(void)({ const Value t202146 = self; ({ const Value t202147[] = {d_91509, TX(2506)}; invoke(t202146, NM(208), SITE(134390), t202147, uint32_t(2)); }); });
(void)({ const Value t202148 = self; ({ const Value t202149[] = {d_91509, Value(0.5), TX(260), Value(0.7)}; invoke(t202148, NM(210), SITE(134391), t202149, uint32_t(4)); }); });
return undefined;
}
// sheet5 118823
Value w15265(const Call& c) { (void)c;     Value w_91532 = c[0]; Value h4_91533 = c[1]; 
Value k_91534 = ({ const Value t202177 = global(NM(5), SITE(134398)); ({ const Value t202178[] = {TX(19)}; invoke(t202177, NM(41), SITE(134399), t202178, uint32_t(1)); }); });
(void)({ const Value t202179 = w_91532; set(k_91534, NM(29), t202179, SITE(134400)); t202179; });
(void)({ const Value t202180 = h4_91533; set(k_91534, NM(42), t202180, SITE(134401)); t202180; });
return ({ const Value t202181 = k_91534; ({ const Value t202182[] = {TX(20), made(SHAPE(85), {Value(true)})}; invoke(t202181, NM(43), SITE(134402), t202182, uint32_t(2)); }); });
}
// function 120324
Value w15326(const Call& c) { Globals& G = *now_; (void)c;   const Value k_91724 = c.fn->held_()[0]; const Value P16_91722 = c.fn->held_()[1];   
for (Walk t202675((equal(Value(kindOf(k_91724)), TX(130)) ? ({ const Value t202677 = element(G.LIV_4076, k_91724); truthy(t202677) ? t202677 : Value(array()); }) : k_91724)); t202675.next();) { const Value t202676 = listOf(t202675.now()); Value a2_91725 = element(t202676, 0.0); Value b_91726 = element(t202676, 1.0); Value col_91727 = element(t202676, 2.0);
(void)({ const Value t202678 = P16_91722; ({ const Value t202679[] = {({ const Value t202680[] = {Value((-110.0)), a2_91725, Value(110.0), b_91726}; call(G.bx2_4044, undefined, t202680, uint32_t(4)); }), col_91727}; invoke(t202678, NM(208), SITE(134557), t202679, uint32_t(2)); }); });
}
return undefined;
}
// back 123224
Value w15546(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92254 = c[0]; 
(void)({ const Value t205729[] = {P16_92254, ({ const Value t205730[] = {Value(236.0), Value(74.0), Value(292.0), Value(72.0), Value(9.0), Value(0.0), Value(1.0)}; call(G.pan2_4046, undefined, t205730, uint32_t(7)); }), Value(236.0), Value(292.0), Value(2.4)}; call(G.one6_4087, undefined, t205729, uint32_t(5)); });
(void)({ const Value t205731[] = {P16_92254, ({ const Value t205732[] = {Value(236.0), Value(74.0), Value(292.0), Value(72.0), Value(9.0)}; call(G.pan2_4046, undefined, t205732, uint32_t(5)); }), Value(function(w15547, "", 0, {P16_92254}, 2))}; call(G.inside9_4051, undefined, t205731, uint32_t(3)); });
(void)({ const Value t205733[] = {P16_92254, Value((-86.0)), Value(86.0), Value(92.0), Value(150.0), Value(9.0)}; call(G.vents2_4107, undefined, t205733, uint32_t(6)); });
(void)({ const Value t205734 = P16_92254; ({ const Value t205735[] = {({ const Value t205736[] = {Value((-98.0)), Value(84.0), Value(98.0), Value(222.0), Value(5.0)}; call(G.bx2_4044, undefined, t205736, uint32_t(5)); }), Value(0.7), TX(2593), Value(0.7)}; invoke(t205734, NM(210), SITE(135461), t205735, uint32_t(4)); }); });
(void)({ const Value t205737[] = {P16_92254, listed({listed({Value(106.0), Value(98.0)}), listed({Value(121.0), Value(98.0)}), listed({Value(121.0), Value(158.0)}), listed({Value(106.0), Value(158.0)})}), TX(9246), Value(true), Value(3.0)}; call(G.lam_7275, undefined, t205737, uint32_t(5)); });
(void)({ const Value t205738[] = {P16_92254, Value(36.0), Value(66.0), TX(404), Value(126.0), Value(121.0)}; call(G.bump2_7278, undefined, t205738, uint32_t(6)); });
(void)({ const Value t205739 = P16_92254; ({ const Value t205740[] = {Value(0.0), Value(74.0), Value(30.5), Value(14.0)}; invoke(t205739, NM(635), SITE(135462), t205740, uint32_t(4)); }); });
(void)({ const Value t205741 = P16_92254; ({ const Value t205742[] = {TX(379), ({ const Value t205743[] = {Value((-14.0)), Value(342.0), Value(14.0), Value(345.0), Value(1.0)}; call(G.bx2_4044, undefined, t205743, uint32_t(5)); })}; invoke(t205741, NM(292), SITE(135463), t205742, uint32_t(2)); }); });
for (Walk t205744(listed({Value((-12.0)), Value(0.0), Value(12.0)})); t205744.next();) { Value x_92255 = t205744.now();
(void)({ const Value t205745 = P16_92254; ({ const Value t205746[] = {({ const Value t205747[] = {Value((num(x_92255) - 4.0)), Value(349.0), add(x_92255, Value(4.0)), Value(352.4), Value(1.0)}; call(G.bx2_4044, undefined, t205747, uint32_t(5)); }), TX(46)}; invoke(t205745, NM(208), SITE(135464), t205746, uint32_t(2)); }); });
}
(void)({ const Value t205748[] = {P16_92254, Value(108.0), Value(340.0)}; call(G.tops_4123, undefined, t205748, uint32_t(3)); });
(void)({ const Value t205749[] = {P16_92254, Value(60.0), Value(88.0), Value(226.0), Value(356.0), Value(7.0), TX(2636)}; call(G.rungs_4088, undefined, t205749, uint32_t(7)); });
(void)({ const Value t205750[] = {P16_92254, Value((-84.0)), Value(33.0), Value(5.0)}; call(G.pipe2_4059, undefined, t205750, uint32_t(4)); });
(void)({ const Value t205751 = P16_92254; ({ const Value t205752[] = {({ const Value t205753[] = {Value(100.0), Value(44.0), Value(118.0), Value(47.0), Value(1.0)}; call(G.bx2_4044, undefined, t205753, uint32_t(5)); }), TX(9022)}; invoke(t205751, NM(135), SITE(135465), t205752, uint32_t(2)); }); });
(void)({ const Value t205754 = P16_92254; ({ const Value t205755[] = {({ const Value t205756[] = {Value((-14.0)), Value(316.0), Value(14.0), Value(324.0), Value(2.0)}; call(G.bx2_4044, undefined, t205756, uint32_t(5)); }), TX(260), Value(0.7)}; invoke(t205754, NM(208), SITE(135466), t205755, uint32_t(3)); }); });
return undefined;
}
// rear 123668
Value w15573(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92351 = c[0]; 
if (truthy(get(get(P16_92351, NM(150), SITE(135712)), NM(724), SITE(135713)))) {
{
Value q2_92357 = ({ const Value t206357[] = {listed({Value((-19.0)), Value(60.0), Value(4.0)}), listed({Value(19.0), Value(60.0), Value(4.0)}), listed({Value(16.0), Value(96.0), Value(7.0)}), listed({Value((-16.0)), Value(96.0), Value(7.0)})}; call(G.pp_4043, undefined, t206357, uint32_t(4)); });
(void)({ const Value t206358 = P16_92351; ({ const Value t206359[] = {q2_92357, TX(404)}; invoke(t206358, NM(208), SITE(135714), t206359, uint32_t(2)); }); });
(void)({ const Value t206360 = P16_92351; ({ const Value t206361[] = {q2_92357, Value(60.0), Value(96.0), listed({listed({Value(0.0), G.SH_4052, Value(0.5)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t206360, NM(271), SITE(135715), t206361, uint32_t(4)); }); });
(void)({ const Value t206362 = P16_92351; ({ const Value t206363[] = {q2_92357, Value(0.5), TX(2593), Value(0.7)}; invoke(t206362, NM(210), SITE(135716), t206363, uint32_t(4)); }); });
}
}
(void)({ const Value t206364[] = {P16_92351, Value(97.0), Value(32.0), Value(113.0)}; call(G.bars3_4156, undefined, t206364, uint32_t(4)); });
(void)({ const Value t206365[] = {P16_92351, Value(31.4), Value(113.0)}; call(G.mirrorglass_4157, undefined, t206365, uint32_t(3)); });
(void)({ const Value t206366[] = {P16_92351, Value(22.0), Value(12.0)}; call(G.tyre_4145, undefined, t206366, uint32_t(3)); });
const Value t206368 = ({ const Value t206367[] = {P16_92351}; call(G.clad2_4153, undefined, t206367, uint32_t(1)); }); needObject(t206368); Value sk_92352 = get(t206368, NM(3339), SITE(135717)); Value jac_92353 = get(t206368, NM(725), SITE(135718)); Value legs_92354 = get(t206368, NM(683), SITE(135719)); Value helm_92355 = get(t206368, NM(728), SITE(135720));
(void)({ const Value t206369[] = {P16_92351, listed({Value(18.0), Value(126.0)}), listed({Value(29.0), Value(110.0)}), listed({Value(30.0), Value(98.0)}), sk_92352, Value(7.4), sk_92352}; call(G.arm_4149, undefined, t206369, uint32_t(7)); });
(void)({ const Value t206370[] = {P16_92351, listed({Value(12.0), Value(78.0)}), listed({Value(22.0), Value(62.0)}), listed({Value(18.0), Value(27.0)}), legs_92354, Value(13.0)}; call(G.leg_4148, undefined, t206370, uint32_t(6)); });
(void)({ const Value t206371[] = {P16_92351, Value(74.0), Value(132.0), Value(17.0), Value(21.0), jac_92353}; call(G.trunk2_4150, undefined, t206371, uint32_t(6)); });
if (!truthy(get(get(P16_92351, NM(150), SITE(135721)), NM(724), SITE(135722)))) {
(void)({ const Value t206372 = P16_92351; ({ const Value t206373[] = {TX(9293), Value(10.4), jac_92353, Value(1.0)}; invoke(t206372, NM(574), SITE(135723), t206373, uint32_t(4)); }); });
}
(void)({ const Value t206374 = P16_92351; ({ const Value t206375[] = {({ const Value t206376[] = {Value((-16.0)), Value(26.0), Value(4.6)}; call(G.ov2_4045, undefined, t206376, uint32_t(3)); }), TX(2619)}; invoke(t206374, NM(208), SITE(135724), t206375, uint32_t(2)); }); });
(void)({ const Value t206377 = P16_92351; ({ const Value t206378[] = {({ const Value t206379[] = {Value((-16.0)), Value(26.0), Value(3.0)}; call(G.ov2_4045, undefined, t206379, uint32_t(3)); }), TX(260)}; invoke(t206377, NM(208), SITE(135725), t206378, uint32_t(2)); }); });
Value b_92356 = ({ const Value t206380[] = {listed({Value((-8.0)), Value(34.0), Value(4.0)}), listed({Value(8.0), Value(34.0), Value(4.0)}), listed({Value(17.0), Value(54.0), Value(8.0)}), listed({Value(15.0), Value(74.0), Value(6.0)}), listed({Value((-15.0)), Value(74.0), Value(6.0)}), listed({Value((-17.0)), Value(54.0), Value(8.0)})}; call(G.pp_4043, undefined, t206380, uint32_t(6)); });
(void)({ const Value t206381 = P16_92351; ({ const Value t206382[] = {b_92356, TX(404)}; invoke(t206381, NM(208), SITE(135726), t206382, uint32_t(2)); }); });
(void)({ const Value t206383 = P16_92351; ({ const Value t206384[] = {b_92356, Value(34.0), Value(74.0), listed({listed({Value(0.0), G.SH_4052, Value(0.45)}), listed({Value(0.5), G.SH_4052, Value(0.04)}), listed({Value(1.0), TX(281), Value(0.26)})})}; invoke(t206383, NM(271), SITE(135727), t206384, uint32_t(4)); }); });
(void)({ const Value t206385 = P16_92351; ({ const Value t206386[] = {b_92356, Value((-17.0)), Value(17.0), listed({listed({Value(0.0), G.SH_4052, Value(0.3)}), listed({Value(0.25), G.SH_4052, Value(0.0)}), listed({Value(0.75), G.SH_4052, Value(0.0)}), listed({Value(1.0), G.SH_4052, Value(0.3)})})}; invoke(t206385, NM(1870), SITE(135728), t206386, uint32_t(4)); }); });
(void)({ const Value t206387 = P16_92351; ({ const Value t206388[] = {b_92356, Value(0.6), TX(2593), Value(0.7)}; invoke(t206387, NM(210), SITE(135729), t206388, uint32_t(4)); }); });
(void)({ const Value t206389 = P16_92351; ({ const Value t206390[] = {({ const Value t206391[] = {listed({Value((-15.0)), Value(72.0), Value(3.0)}), listed({Value(15.0), Value(72.0), Value(3.0)}), listed({Value(16.0), Value(80.0), Value(4.0)}), listed({Value((-16.0)), Value(80.0), Value(4.0)})}; call(G.pp_4043, undefined, t206391, uint32_t(4)); }), listed({Value(40.0), Value(36.0), Value(34.0)})}; invoke(t206389, NM(208), SITE(135730), t206390, uint32_t(2)); }); });
(void)({ const Value t206392 = P16_92351; ({ const Value t206393[] = {TX(9294), Value(1.8), TX(380), Value(1.0)}; invoke(t206392, NM(574), SITE(135731), t206393, uint32_t(4)); }); });
(void)({ const Value t206394 = P16_92351; ({ const Value t206395[] = {TX(47), ({ const Value t206396[] = {listed({Value(0.0), Value(59.0), Value(0.0)}), listed({Value(7.0), Value(59.0), Value(2.0)}), listed({Value(8.0), Value(67.0), Value(3.0)}), listed({Value(0.0), Value(67.0), Value(0.0)})}; call(G.pp_4043, undefined, t206396, uint32_t(4)); })}; invoke(t206394, NM(292), SITE(135732), t206395, uint32_t(2)); }); });
(void)({ const Value t206397 = P16_92351; ({ const Value t206398[] = {TX(1954), ({ const Value t206399[] = {Value(13.0), Value(62.0), Value(2.8), Value(3.6)}; call(G.ov2_4045, undefined, t206399, uint32_t(4)); })}; invoke(t206397, NM(292), SITE(135733), t206398, uint32_t(2)); }); });
(void)({ const Value t206400 = P16_92351; ({ const Value t206401[] = {({ const Value t206402[] = {listed({Value((-7.0)), Value(30.0), Value(1.0)}), listed({Value(7.0), Value(30.0), Value(1.0)}), listed({Value(7.0), Value(46.0), Value(1.0)}), listed({Value((-7.0)), Value(46.0), Value(1.0)})}; call(G.pp_4043, undefined, t206402, uint32_t(4)); }), TX(2598)}; invoke(t206400, NM(208), SITE(135734), t206401, uint32_t(2)); }); });
(void)({ const Value t206403 = P16_92351; ({ const Value t206404[] = {Value(0.0), Value(48.0), Value(18.0), Value(14.0)}; invoke(t206403, NM(635), SITE(135735), t206404, uint32_t(4)); }); });
(void)({ const Value t206405[] = {P16_92351, Value(145.0), Value(0.0), sk_92352, helm_92355}; call(G.head4_4154, undefined, t206405, uint32_t(5)); });
(void)f506(P16_92351, get(get(P16_92351, NM(150), SITE(135736)), NM(1857), SITE(135737)), TX(293));
return undefined;
}
// first 123766
Value w15577(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92373 = c[0]; Value back5_92374 = c[1]; 
Value r_92375 = ({ const Value t206483[] = {listed({Value((-64.0)), Value(186.0), Value(3.0)}), listed({Value(64.0), Value(186.0), Value(3.0)}), listed({Value(62.0), Value(204.0), Value(8.0)}), listed({Value(40.0), Value(211.0), Value(14.0)}), listed({Value((-40.0)), Value(211.0), Value(14.0)}), listed({Value((-62.0)), Value(204.0), Value(8.0)})}; call(G.pp_4043, undefined, t206483, uint32_t(6)); });
(void)({ const Value t206484 = P16_92373; ({ const Value t206485[] = {({ const Value t206486[] = {listed({Value((-60.0)), Value(96.0)}), listed({Value(60.0), Value(96.0)}), listed({Value(59.0), Value(190.0)}), listed({Value((-59.0)), Value(190.0)})}; call(G.pp_4043, undefined, t206486, uint32_t(4)); }), (truthy(back5_92374) ? listed({Value(26.0), Value(28.0), Value(30.0)}) : listed({Value(30.0), Value(33.0), Value(35.0)})), Value(0.96)}; invoke(t206484, NM(208), SITE(135770), t206485, uint32_t(3)); }); });
if (truthy(back5_92374)) {
{
(void)({ const Value t206487 = P16_92373; ({ const Value t206488[] = {({ const Value t206489[] = {Value((-54.0)), Value(96.0), Value(54.0), Value(140.0), Value(6.0)}; call(G.bx2_4044, undefined, t206489, uint32_t(5)); }), listed({Value(92.0), Value(44.0), Value(40.0)})}; invoke(t206487, NM(208), SITE(135771), t206488, uint32_t(2)); }); });
(void)({ const Value t206490 = P16_92373; ({ const Value t206491[] = {({ const Value t206492[] = {Value((-54.0)), Value(96.0), Value(54.0), Value(140.0), Value(6.0)}; call(G.bx2_4044, undefined, t206492, uint32_t(5)); }), Value(96.0), Value(140.0), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(1.0), TX(260), Value(0.1)})})}; invoke(t206490, NM(271), SITE(135772), t206491, uint32_t(4)); }); });
(void)({ const Value t206493[] = {P16_92373, listed({listed({Value((-26.0)), Value(160.0), Value(0.0)}), listed({Value(24.0), Value(156.0), Value(1.0)})})}; call(G.crowd2_4159, undefined, t206493, uint32_t(2)); });
(void)({ const Value t206494 = P16_92373; ({ const Value t206495[] = {({ const Value t206496[] = {listed({Value((-60.0)), Value(96.0)}), listed({Value(60.0), Value(96.0)}), listed({Value(59.6), Value(128.0)}), listed({Value((-59.6)), Value(128.0)})}; call(G.pp_4043, undefined, t206496, uint32_t(4)); }), TX(2649)}; invoke(t206494, NM(208), SITE(135773), t206495, uint32_t(2)); }); });
(void)({ const Value t206497 = P16_92373; ({ const Value t206498[] = {({ const Value t206499[] = {listed({Value((-60.0)), Value(96.0)}), listed({Value(60.0), Value(96.0)}), listed({Value(59.6), Value(128.0)}), listed({Value((-59.6)), Value(128.0)})}; call(G.pp_4043, undefined, t206499, uint32_t(4)); }), Value(96.0), Value(128.0), listed({listed({Value(0.0), TX(260), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t206497, NM(271), SITE(135774), t206498, uint32_t(4)); }); });
{ double x_92376 = 0.0;
for (; (x_92376 < 60.0); (void)(x_92376 = (x_92376 + 12.0))) {
(void)({ const Value t206501 = P16_92373; ({ const Value t206502[] = {glue({TX(278), Value(x_92376), TX(9300), Value(x_92376), TX(9301)}), Value(0.6), TX(260), Value(0.4)}; invoke(t206501, NM(574), SITE(135775), t206502, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t206503 = P16_92373; ({ const Value t206504[] = {({ const Value t206505[] = {Value(57.0), Value(92.0), Value(61.0), Value(190.0), Value(1.4)}; call(G.bx2_4044, undefined, t206505, uint32_t(5)); }), TX(380)}; invoke(t206503, NM(135), SITE(135776), t206504, uint32_t(2)); }); });
(void)({ const Value t206506 = P16_92373; ({ const Value t206507[] = {TX(9302), Value(0.9), TX(260), Value(0.45)}; invoke(t206506, NM(574), SITE(135777), t206507, uint32_t(4)); }); });
(void)({ const Value t206508 = P16_92373; ({ const Value t206509[] = {r_92375, TX(404)}; invoke(t206508, NM(208), SITE(135778), t206509, uint32_t(2)); }); });
(void)({ const Value t206510 = P16_92373; ({ const Value t206511[] = {r_92375, Value(186.0), Value(211.0), listed({listed({Value(0.0), G.SH_4052, Value(0.4)}), listed({Value(0.5), G.SH_4052, Value(0.0)}), listed({Value(1.0), TX(281), Value(0.26)})})}; invoke(t206510, NM(271), SITE(135779), t206511, uint32_t(4)); }); });
(void)({ const Value t206512 = P16_92373; ({ const Value t206513[] = {r_92375, Value(0.6), TX(2593), Value(0.7)}; invoke(t206512, NM(210), SITE(135780), t206513, uint32_t(4)); }); });
{ double x_92377 = 0.0;
for (; (x_92377 < 62.0); (void)(x_92377 = (x_92377 + 9.0))) {
(void)({ const Value t206515 = P16_92373; ({ const Value t206516[] = {glue({TX(278), Value(x_92377), TX(9303), Value((x_92377 + 4.5)), TX(9304), Value((((x_92377 + 9.0) > 63.0) ? 63.0 : (x_92377 + 9.0))), TX(9305)}), Value(1.2), TX(2649), Value(1.0)}; invoke(t206515, NM(574), SITE(135781), t206516, uint32_t(4)); }); });
} }
(void)({ const Value t206517 = P16_92373; ({ const Value t206518[] = {({ const Value t206519[] = {Value((-63.0)), Value(186.0), Value(63.0), Value(190.0), Value(1.0)}; call(G.bx2_4044, undefined, t206519, uint32_t(5)); }), TX(2649)}; invoke(t206517, NM(208), SITE(135782), t206518, uint32_t(2)); }); });
(void)({ const Value t206520 = P16_92373; ({ const Value t206521[] = {({ const Value t206522[] = {Value((-17.0)), Value(193.0), Value(17.0), Value(204.0), Value(2.0)}; call(G.bx2_4044, undefined, t206522, uint32_t(5)); }), listed({Value(206.0), Value(196.0), Value(120.0)})}; invoke(t206520, NM(208), SITE(135783), t206521, uint32_t(2)); }); });
(void)({ const Value t206523 = P16_92373; ({ const Value t206524[] = {({ const Value t206525[] = {Value((-14.0)), Value(197.0), Value(14.0), Value(200.0), Value(1.0)}; call(G.bx2_4044, undefined, t206525, uint32_t(5)); }), listed({Value(60.0), Value(60.0), Value(56.0)}), Value(0.7)}; invoke(t206523, NM(208), SITE(135784), t206524, uint32_t(3)); }); });
if (!truthy(back5_92374)) {
(void)({ const Value t206526[] = {P16_92373, Value(24.0), Value(12.0)}; call(G.tyre_4145, undefined, t206526, uint32_t(3)); });
}
return undefined;
}
// mooncar 123915
Value w15584(const Call& c) { (void)c;     Value q2_92404 = c[0]; 
return f4925(({ Obj* t206721 = object(4); t206721->put(NM(87), Value(0.7)); t206721->put(NM(815), Value(100.0)); copyInto(t206721, q2_92404); t206721->put(NM(1654), ({ Obj* t206722 = object(2); t206722->put(NM(589), listed({TX(8153), TX(9321)})); copyInto(t206722, ({ const Value t206723 = get(q2_92404, NM(1654), SITE(135853)); truthy(t206723) ? t206723 : Value(object()); })); Value{t206722}; })); Value{t206721}; }));
}
// front 125045
Value w15681(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92644 = c[0]; 
Value B13_92645 = ({ const Value t208107[] = {G.S22_4183, TX(9487)}; call(G.hull4_4177, undefined, t208107, uint32_t(2)); });
(void)({ const Value t208108 = P16_92644; ({ const Value t208109[] = {Value(83.6), Value(33.6), Value(23.5)}; invoke(t208108, NM(723), SITE(136291), t208109, uint32_t(3)); }); });
(void)({ const Value t208110 = P16_92644; ({ const Value t208111[] = {({ const Value t208112[] = {TX(9488)}; call(G.m_4176, undefined, t208112, uint32_t(1)); }), TX(260)}; invoke(t208110, NM(208), SITE(136292), t208111, uint32_t(2)); }); });
(void)({ const Value t208113 = P16_92644; ({ const Value t208114[] = {B13_92645}; invoke(t208113, NM(208), SITE(136293), t208114, uint32_t(1)); }); });
(void)({ const Value t208115[] = {P16_92644, B13_92645, Value(193.7), Value(121.3), Value(14.0), Value(58.0)}; call(G.round12_4180, undefined, t208115, uint32_t(6)); });
(void)({ const Value t208116 = P16_92644; ({ const Value t208117[] = {({ const Value t208118[] = {TX(9489)}; call(G.m_4176, undefined, t208118, uint32_t(1)); }), TX(260)}; invoke(t208116, NM(208), SITE(136294), t208117, uint32_t(2)); }); });
(void)({ const Value t208119 = P16_92644; ({ const Value t208120[] = {({ const Value t208121[] = {TX(9490)}; call(G.m_4176, undefined, t208121, uint32_t(1)); }), Value(81.0), Value(117.0), listed({listed({Value(0.0), TX(366)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t208119, NM(271), SITE(136295), t208120, uint32_t(4)); }); });
(void)({ const Value t208122 = P16_92644; ({ const Value t208123[] = {({ const Value t208124[] = {TX(9491)}; call(G.s_4175, undefined, t208124, uint32_t(1)); }), Value(0.35), TX(2593), Value(0.4)}; invoke(t208122, NM(574), SITE(136296), t208123, uint32_t(4)); }); });
Value K_92646 = ({ const Value t208125[] = {TX(9492)}; call(G.m_4176, undefined, t208125, uint32_t(1)); });
(void)({ const Value t208126 = P16_92644; ({ const Value t208127[] = {K_92646, Value(55.0), Value(82.0), listed({listed({Value(0.0), TX(373), Value(0.22)}), listed({Value(0.35), TX(307), Value(0.05)}), listed({Value(1.0), TX(307), Value(0.42)})})}; invoke(t208126, NM(271), SITE(136297), t208127, uint32_t(4)); }); });
(void)({ const Value t208128 = P16_92644; ({ const Value t208129[] = {({ const Value t208130[] = {TX(9493)}; call(G.s_4175, undefined, t208130, uint32_t(1)); }), Value(62.0), Value(83.0), listed({listed({Value(0.0), TX(307), Value(0.0)}), listed({Value(0.6), TX(307), Value(0.22)}), listed({Value(1.0), TX(307), Value(0.55)})})}; invoke(t208128, NM(1871), SITE(136298), t208129, uint32_t(4)); }); });
(void)({ const Value t208131 = P16_92644; ({ const Value t208132[] = {({ const Value t208133[] = {TX(9494)}; call(G.s_4175, undefined, t208133, uint32_t(1)); }), Value(0.35), TX(2593), Value(0.7)}; invoke(t208131, NM(574), SITE(136299), t208132, uint32_t(4)); }); });
(void)({ const Value t208134 = P16_92644; ({ const Value t208135[] = {({ const Value t208136[] = {TX(9495)}; call(G.s_4175, undefined, t208136, uint32_t(1)); }), Value(62.0), Value(81.0), listed({listed({Value(0.0), TX(373), Value(0.0)}), listed({Value(0.6), TX(373), Value(0.28)}), listed({Value(1.0), TX(373), Value(0.05)})})}; invoke(t208134, NM(1871), SITE(136300), t208135, uint32_t(4)); }); });
(void)({ const Value t208137 = P16_92644; ({ const Value t208138[] = {({ const Value t208139[] = {TX(9496)}; call(G.s_4175, undefined, t208139, uint32_t(1)); }), Value(0.5), TX(2593), Value(0.85)}; invoke(t208137, NM(210), SITE(136301), t208138, uint32_t(4)); }); });
(void)({ const Value t208140 = P16_92644; ({ const Value t208141[] = {({ const Value t208142[] = {TX(9497)}; call(G.s_4175, undefined, t208142, uint32_t(1)); }), TX(260)}; invoke(t208140, NM(135), SITE(136302), t208141, uint32_t(2)); }); });
(void)({ const Value t208143 = P16_92644; ({ const Value t208144[] = {({ const Value t208145[] = {TX(9498)}; call(G.s_4175, undefined, t208145, uint32_t(1)); }), TX(260), Value(0.9)}; invoke(t208143, NM(135), SITE(136303), t208144, uint32_t(3)); }); });
Value L3_92647 = ({ const Value t208146[] = {TX(9499)}; call(G.s_4175, undefined, t208146, uint32_t(1)); });
(void)({ const Value t208147 = P16_92644; ({ const Value t208148[] = {L3_92647, listed({Value(26.0), Value(31.0), Value(36.0)})}; invoke(t208147, NM(135), SITE(136304), t208148, uint32_t(2)); }); });
(void)({ const Value t208149 = P16_92644; ({ const Value t208150[] = {L3_92647, Value(0.4), TX(2593), Value(0.9)}; invoke(t208149, NM(574), SITE(136305), t208150, uint32_t(4)); }); });
(void)({ const Value t208151 = P16_92644; ({ const Value t208152[] = {L3_92647, Value(53.0), Value(78.0), listed({listed({Value(0.0), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.5)}), listed({Value(0.35), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.2)})})}; invoke(t208151, NM(1871), SITE(136306), t208152, uint32_t(4)); }); });
(void)({ const Value t208153 = P16_92644; ({ const Value t208154[] = {TX(230), ({ const Value t208155[] = {Value(72.4), Value(60.4), Value(3.5)}; call(G.ring4_4178, undefined, t208155, uint32_t(3)); }), listed({Value(122.0), Value(132.0), Value(138.0)})}; invoke(t208153, NM(292), SITE(136307), t208154, uint32_t(3)); }); });
(void)({ const Value t208156 = P16_92644; ({ const Value t208157[] = {({ const Value t208158[] = {Value(72.4), Value(60.4), Value(1.8)}; call(G.ring4_4178, undefined, t208158, uint32_t(3)); }), Value(0.35), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.9)}; invoke(t208156, NM(574), SITE(136308), t208157, uint32_t(4)); }); });
(void)({ const Value t208159 = P16_92644; ({ const Value t208160[] = {TX(9024), ({ const Value t208161[] = {TX(9500)}; call(G.s_4175, undefined, t208161, uint32_t(1)); }), listed({Value(150.0), Value(158.0), Value(163.0)})}; invoke(t208159, NM(292), SITE(136309), t208160, uint32_t(3)); }); });
{ double y_92649 = 67.6;
for (; (y_92649 < 76.4); (void)(y_92649 = (y_92649 + 1.45))) {
(void)({ const Value t208163 = P16_92644; ({ const Value t208164[] = {glue({TX(9501), Value(y_92649), TX(9502), Value(y_92649)}), Value(0.3), listed({Value(30.0), Value(35.0), Value(39.0)}), Value(0.9)}; invoke(t208163, NM(574), SITE(136310), t208164, uint32_t(4)); }); });
} }
(void)({ const Value t208165 = P16_92644; ({ const Value t208166[] = {TX(1954), ({ const Value t208167[] = {TX(9503)}; call(G.s_4175, undefined, t208167, uint32_t(1)); }), listed({Value(150.0), Value(122.0), Value(92.0)})}; invoke(t208165, NM(292), SITE(136311), t208166, uint32_t(3)); }); });
(void)({ const Value t208168[] = {P16_92644, B13_92645, Value(44.0), Value(54.0), TX(307), Value(0.2)}; call(G.band5_4181, undefined, t208168, uint32_t(6)); });
(void)({ const Value t208169[] = {P16_92644, B13_92645, Value(18.0), Value(30.0), TX(307), Value(0.16)}; call(G.band5_4181, undefined, t208169, uint32_t(6)); });
(void)({ const Value t208170 = P16_92644; ({ const Value t208171[] = {({ const Value t208172[] = {TX(9504)}; call(G.s_4175, undefined, t208172, uint32_t(1)); }), Value(0.35), TX(2593), Value(0.32)}; invoke(t208170, NM(210), SITE(136312), t208171, uint32_t(4)); }); });
Value M7_92648 = ({ const Value t208173[] = {TX(9505)}; call(G.m_4176, undefined, t208173, uint32_t(1)); });
(void)({ const Value t208174 = P16_92644; ({ const Value t208175[] = {M7_92648, TX(260)}; invoke(t208174, NM(208), SITE(136313), t208175, uint32_t(2)); }); });
(void)({ const Value t208176 = P16_92644; ({ const Value t208177[] = {M7_92648, Value(0.5), TX(2593), Value(0.8)}; invoke(t208176, NM(210), SITE(136314), t208177, uint32_t(4)); }); });
(void)({ const Value t208178 = P16_92644; ({ const Value t208179[] = {({ const Value t208180[] = {TX(9506)}; call(G.s_4175, undefined, t208180, uint32_t(1)); }), Value(30.0), Value(43.0), listed({listed({Value(0.0), listed({Value(44.0), Value(49.0), Value(53.0)})}), listed({Value(1.0), listed({Value(20.0), Value(23.0), Value(26.0)})})})}; invoke(t208178, NM(1871), SITE(136315), t208179, uint32_t(4)); }); });
{ double x_92650 = 32.0;
for (; (x_92650 < 70.0); (void)(x_92650 = (x_92650 + 2.4))) {
(void)({ const Value t208182 = P16_92644; ({ const Value t208183[] = {glue({TX(278), Value(x_92650), TX(9507), Value(x_92650), TX(9508)}), Value(0.25), TX(260), Value(0.7)}; invoke(t208182, NM(574), SITE(136316), t208183, uint32_t(4)); }); });
} }
(void)({ const Value t208184 = P16_92644; ({ const Value t208185[] = {({ const Value t208186[] = {TX(9509)}; call(G.m_4176, undefined, t208186, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t208184, NM(208), SITE(136317), t208185, uint32_t(2)); }); });
(void)({ const Value t208187 = P16_92644; ({ const Value t208188[] = {({ const Value t208189[] = {TX(9510)}; call(G.s_4175, undefined, t208189, uint32_t(1)); }), Value(1.7), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(1.0)}; invoke(t208187, NM(574), SITE(136318), t208188, uint32_t(4)); }); });
(void)({ const Value t208190 = P16_92644; ({ const Value t208191[] = {({ const Value t208192[] = {TX(9511)}; call(G.s_4175, undefined, t208192, uint32_t(1)); }), Value(0.45), listed({Value(128.0), Value(136.0), Value(141.0)}), Value(0.7)}; invoke(t208190, NM(574), SITE(136319), t208191, uint32_t(4)); }); });
(void)({ const Value t208193 = P16_92644; ({ const Value t208194[] = {Value(0.0), Value(30.6), Value(36.0), Value(11.0)}; invoke(t208193, NM(635), SITE(136320), t208194, uint32_t(4)); }); });
(void)({ const Value t208195 = P16_92644; ({ const Value t208196[] = {({ const Value t208197[] = {TX(9512)}; call(G.s_4175, undefined, t208197, uint32_t(1)); }), Value(0.35), TX(2593), Value(0.4)}; invoke(t208195, NM(574), SITE(136321), t208196, uint32_t(4)); }); });
return undefined;
}
// bonnet 126810
Value w15732(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93078 = c[0]; 
Value d_93079 = ({ const Value t211745[] = {TX(10215)}; call(G.s_4175, undefined, t211745, uint32_t(1)); });
(void)({ const Value t211746 = P16_93078; ({ const Value t211747[] = {d_93079}; invoke(t211746, NM(208), SITE(137560), t211747, uint32_t(1)); }); });
(void)({ const Value t211748 = P16_93078; ({ const Value t211749[] = {d_93079, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(373), Value(0.5)}), listed({Value(0.55), TX(307), Value(0.04)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t211748, NM(271), SITE(137561), t211749, uint32_t(4)); }); });
(void)({ const Value t211750 = P16_93078; ({ const Value t211751[] = {({ const Value t211752[] = {TX(10216)}; call(G.s_4175, undefined, t211752, uint32_t(1)); }), Value(0.35), TX(2593), Value(0.4)}; invoke(t211750, NM(210), SITE(137562), t211751, uint32_t(4)); }); });
(void)({ const Value t211753 = P16_93078; ({ const Value t211754[] = {({ const Value t211755[] = {TX(10217)}; call(G.s_4175, undefined, t211755, uint32_t(1)); }), Value(0.35), TX(2593), Value(0.4)}; invoke(t211753, NM(210), SITE(137563), t211754, uint32_t(4)); }); });
(void)({ const Value t211756 = P16_93078; ({ const Value t211757[] = {({ const Value t211758[] = {TX(10218)}; call(G.s_4175, undefined, t211758, uint32_t(1)); }), Value(0.8), TX(260), Value(1.0)}; invoke(t211756, NM(210), SITE(137564), t211757, uint32_t(4)); }); });
(void)({ const Value t211759 = P16_93078; ({ const Value t211760[] = {({ const Value t211761[] = {TX(10219)}; call(G.s_4175, undefined, t211761, uint32_t(1)); }), Value(0.8), TX(260), Value(1.0)}; invoke(t211759, NM(210), SITE(137565), t211760, uint32_t(4)); }); });
return undefined;
}
// function 128265
Value w15814(const Call& c) { Globals& G = *now_; (void)c;   const Value P16_93488 = c.fn->held_()[0];   
Value b_93489 = ({ const Value t214777[] = {TX(10784)}; call(G.shut_4202, undefined, t214777, uint32_t(1)); });
(void)({ const Value t214778 = P16_93488; ({ const Value t214779[] = {b_93489, Value((-30.0)), Value((-16.0)), listed({listed({Value(0.0), TX(373)}), listed({Value(0.6), TX(404)}), listed({Value(1.0), TX(307)})})}; invoke(t214778, NM(271), SITE(138565), t214779, uint32_t(4)); }); });
(void)({ const Value t214780 = P16_93488; ({ const Value t214781[] = {({ const Value t214782[] = {TX(10785)}; call(G.run4_4203, undefined, t214782, uint32_t(1)); }), Value(0.5), TX(2593), Value(0.7)}; invoke(t214780, NM(210), SITE(138566), t214781, uint32_t(4)); }); });
(void)({ const Value t214783 = P16_93488; ({ const Value t214784[] = {({ const Value t214785[] = {TX(10786)}; call(G.run4_4203, undefined, t214785, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.5)}; invoke(t214783, NM(210), SITE(138567), t214784, uint32_t(4)); }); });
(void)({ const Value t214786 = P16_93488; ({ const Value t214787[] = {({ const Value t214788[] = {TX(10787)}; call(G.run4_4203, undefined, t214788, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.4)}; invoke(t214786, NM(210), SITE(138568), t214787, uint32_t(4)); }); });
(void)({ const Value t214789 = P16_93488; ({ const Value t214790[] = {({ const Value t214791[] = {TX(10788)}; call(G.run4_4203, undefined, t214791, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.4)}; invoke(t214789, NM(210), SITE(138569), t214790, uint32_t(4)); }); });
return undefined;
}
// dash 131080
Value w15947(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94198 = c[0]; 
(void)({ const Value t219731[] = {P16_94198, TX(11750), Value((-27.0)), Value((-14.4))}; call(G.lid3_4297, undefined, t219731, uint32_t(4)); });
(void)({ const Value t219732 = P16_94198; ({ const Value t219733[] = {TX(11751), TX(260)}; invoke(t219732, NM(208), SITE(140415), t219733, uint32_t(2)); }); });
(void)({ const Value t219734 = P16_94198; ({ const Value t219735[] = {TX(11752), Value((-39.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(1.0), listed({Value(20.0), Value(22.0), Value(24.0)})})})}; invoke(t219734, NM(271), SITE(140416), t219735, uint32_t(4)); }); });
(void)({ const Value t219736[] = {P16_94198, Value((-55.0)), Value((-33.6)), Value(19.0), Value(6.8), Value(5.0)}; call(G.vent5_4294, undefined, t219736, uint32_t(6)); });
(void)({ const Value t219737 = P16_94198; ({ const Value t219738[] = {TX(11753), Value(0.5), TX(260), Value(0.8)}; invoke(t219737, NM(210), SITE(140417), t219738, uint32_t(4)); }); });
(void)({ const Value t219739[] = {P16_94198, Value((-48.0)), Value((-42.0)), Value(2.6)}; call(G.knob_4295, undefined, t219739, uint32_t(4)); });
(void)({ const Value t219740 = P16_94198; ({ const Value t219741[] = {TX(11754), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t219740, NM(208), SITE(140418), t219741, uint32_t(2)); }); });
(void)({ const Value t219742 = P16_94198; ({ const Value t219743[] = {TX(11755), Value(0.4), listed({Value(80.0), Value(84.0), Value(88.0)}), Value(0.6)}; invoke(t219742, NM(210), SITE(140419), t219743, uint32_t(4)); }); });
(void)({ const Value t219744[] = {P16_94198, Value(29.0), Value((-30.6)), Value(16.0), Value(6.0), Value(4.0)}; call(G.vent5_4294, undefined, t219744, uint32_t(6)); });
(void)({ const Value t219745[] = {P16_94198, Value(46.0), Value((-30.8)), Value(16.0), Value(6.0), Value(4.0)}; call(G.vent5_4294, undefined, t219745, uint32_t(6)); });
(void)({ const Value t219746 = P16_94198; ({ const Value t219747[] = {({ const Value t219748[] = {Value(29.4), Value((-39.0)), Value(20.0), Value(5.6), Value(0.5)}; call(G.rr_4285, undefined, t219748, uint32_t(5)); }), TX(260)}; invoke(t219746, NM(208), SITE(140420), t219747, uint32_t(2)); }); });
(void)({ const Value t219749 = P16_94198; ({ const Value t219750[] = {({ const Value t219751[] = {Value(31.0), Value((-36.4)), Value(9.0), Value(2.0), Value(0.3)}; call(G.rr_4285, undefined, t219751, uint32_t(5)); }), listed({Value(70.0), Value(42.0), Value(24.0)}), Value(0.8)}; invoke(t219749, NM(208), SITE(140421), t219750, uint32_t(3)); }); });
(void)({ const Value t219752 = P16_94198; ({ const Value t219753[] = {({ const Value t219754[] = {Value(51.0), Value((-39.0)), Value(10.6), Value(5.6), Value(0.5)}; call(G.rr_4285, undefined, t219754, uint32_t(5)); }), TX(260)}; invoke(t219752, NM(208), SITE(140422), t219753, uint32_t(2)); }); });
for (Walk t219755(listed({Value(53.0), Value(55.6), Value(58.2)})); t219755.next();) { Value x_94199 = t219755.now();
for (Walk t219756(listed({Value((-37.8)), Value((-35.6))})); t219756.next();) { Value y_94200 = t219756.now();
(void)({ const Value t219757 = P16_94198; ({ const Value t219758[] = {({ const Value t219759[] = {x_94199, y_94200, Value(1.8), Value(1.3), Value(0.2)}; call(G.rr_4285, undefined, t219759, uint32_t(5)); }), listed({Value(74.0), Value(78.0), Value(82.0)})}; invoke(t219757, NM(208), SITE(140423), t219758, uint32_t(2)); }); });
}
}
for (Walk t219760(listed({Value(33.6), Value(45.0), Value(56.4)})); t219760.next();) { Value x_94201 = t219760.now();
(void)({ const Value t219761[] = {P16_94198, x_94201, Value((-44.6)), Value(2.8)}; call(G.knob_4295, undefined, t219761, uint32_t(4)); });
}
(void)({ const Value t219762 = P16_94198; ({ const Value t219763[] = {TX(11756), Value(0.5), TX(260), Value(0.8)}; invoke(t219762, NM(210), SITE(140424), t219763, uint32_t(4)); }); });
(void)({ const Value t219764[] = {P16_94198, Value(69.0), Value((-36.4)), Value(10.0), Value(6.0), Value(5.0)}; call(G.vent5_4294, undefined, t219764, uint32_t(6)); });
(void)({ const Value t219765[] = {P16_94198, Value(34.0), Value(17.6)}; call(G.mirror8_4298, undefined, t219765, uint32_t(3)); });
return undefined;
}
// draw 131553
Value w15961(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94265 = c[0]; 

for (Walk t220595(listed({Value(14.0), Value(166.0), Value(270.0)})); t220595.next();) { Value a2_94276 = t220595.now();
(void)f15962(a2_94276, undefined, P16_94265);
}
(void)({ const Value t220596[] = {P16_94265, Value(19.8), Value(2.1), listed({Value(150.0), Value(92.0), Value(40.0)}), listed({Value(214.0), Value(160.0), Value(92.0)})}; call(G.rim3_4296, undefined, t220596, uint32_t(5)); });
(void)({ const Value t220597 = P16_94265; ({ const Value t220598[] = {({ const Value t220599[] = {Value(0.0), Value(0.0), Value(19.8)}; call(G.el_4286, undefined, t220599, uint32_t(3)); }), Value(0.3), listed({Value(60.0), Value(32.0), Value(14.0)}), Value(0.8)}; invoke(t220597, NM(210), SITE(140739), t220598, uint32_t(4)); }); });
(void)({ const Value t220600 = P16_94265; ({ const Value t220601[] = {({ const Value t220602[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_4286, undefined, t220602, uint32_t(3)); }), TX(380)}; invoke(t220600, NM(208), SITE(140740), t220601, uint32_t(2)); }); });
(void)({ const Value t220603 = P16_94265; ({ const Value t220604[] = {({ const Value t220605[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_4286, undefined, t220605, uint32_t(3)); }), Value((-5.4)), Value(5.4), listed({listed({Value(0.0), TX(2619)}), listed({Value(1.0), TX(281), Value(0.4)})})}; invoke(t220603, NM(271), SITE(140741), t220604, uint32_t(4)); }); });
(void)({ const Value t220606 = P16_94265; ({ const Value t220607[] = {({ const Value t220608[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_4286, undefined, t220608, uint32_t(3)); }), Value(0.35), TX(260), Value(0.7)}; invoke(t220606, NM(210), SITE(140742), t220607, uint32_t(4)); }); });
(void)({ const Value t220609 = P16_94265; ({ const Value t220610[] = {({ const Value t220611[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.el_4286, undefined, t220611, uint32_t(3)); }), TX(260)}; invoke(t220609, NM(208), SITE(140743), t220610, uint32_t(2)); }); });
(void)({ const Value t220612 = P16_94265; ({ const Value t220613[] = {({ const Value t220614[] = {Value(0.0), Value(0.0), Value(2.9)}; call(G.el_4286, undefined, t220614, uint32_t(3)); }), listed({Value(58.0), Value(54.0), Value(40.0)})}; invoke(t220612, NM(208), SITE(140744), t220613, uint32_t(2)); }); });
return undefined;
}
// bonnet 132566
Value w15996(const Call& c) { (void)c;     Value P16_94502 = c[0]; 
Value d_94503 = TX(12274);
(void)({ const Value t222324 = P16_94502; ({ const Value t222325[] = {d_94503, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(373)}), listed({Value(0.7), TX(404)}), listed({Value(1.0), TX(307)})})}; invoke(t222324, NM(271), SITE(141420), t222325, uint32_t(4)); }); });
(void)({ const Value t222326 = P16_94502; ({ const Value t222327[] = {d_94503, Value(0.35), TX(2593), Value(0.6)}; invoke(t222326, NM(210), SITE(141421), t222327, uint32_t(4)); }); });
(void)({ const Value t222328 = P16_94502; ({ const Value t222329[] = {TX(12275), Value(0.8), TX(307), Value(0.6)}; invoke(t222328, NM(210), SITE(141422), t222329, uint32_t(4)); }); });
(void)({ const Value t222330 = P16_94502; ({ const Value t222331[] = {TX(12276), Value(0.8), TX(307), Value(0.6)}; invoke(t222330, NM(210), SITE(141423), t222331, uint32_t(4)); }); });
(void)({ const Value t222332 = P16_94502; ({ const Value t222333[] = {TX(12277), Value(1.0), TX(260), Value(0.9)}; invoke(t222332, NM(210), SITE(141424), t222333, uint32_t(4)); }); });
return undefined;
}
// bonnet 132851
Value w16019(const Call& c) { (void)c;     Value P16_94618 = c[0]; 
Value N8_94619 = TX(12348);
(void)({ const Value t222705 = P16_94618; ({ const Value t222706[] = {N8_94619, Value((-20.0)), Value((-8.4)), listed({listed({Value(0.0), TX(373)}), listed({Value(0.55), TX(404)}), listed({Value(1.0), TX(307)})})}; invoke(t222705, NM(271), SITE(141573), t222706, uint32_t(4)); }); });
(void)({ const Value t222707 = P16_94618; ({ const Value t222708[] = {TX(12349), Value(0.4), TX(2593), Value(0.6)}; invoke(t222707, NM(210), SITE(141574), t222708, uint32_t(4)); }); });
(void)({ const Value t222709 = P16_94618; ({ const Value t222710[] = {TX(12350), Value(0.9), TX(373), Value(0.3)}; invoke(t222709, NM(210), SITE(141575), t222710, uint32_t(4)); }); });
(void)({ const Value t222711 = P16_94618; ({ const Value t222712[] = {TX(12351), Value(0.4), TX(2593), Value(0.4)}; invoke(t222711, NM(210), SITE(141576), t222712, uint32_t(4)); }); });
for (Walk t222713(listed({Value(6.0), Value(46.0)})); t222713.next();) { Value x_94620 = t222713.now();
(void)({ const Value t222714 = P16_94618; ({ const Value t222715[] = {glue({TX(278), Value((num(x_94620) - 6.0)), TX(12352), add(x_94620, Value(6.0)), TX(12352), add(x_94620, Value(7.0)), TX(12353), Value((num(x_94620) - 7.0)), TX(12354)}), TX(260), Value(0.55)}; invoke(t222714, NM(208), SITE(141577), t222715, uint32_t(3)); }); });
}
(void)({ const Value t222716 = P16_94618; ({ const Value t222717[] = {TX(12355), Value(0.8), TX(2636), Value(0.9)}; invoke(t222716, NM(210), SITE(141578), t222717, uint32_t(4)); }); });
return undefined;
}
// q2 133979
Value f16052(Value p_94925, Value s2_94922) { 
return ({ const Value t224808 = p_94925; ({ const Value t224809[] = {Value(function(w16053, "", 1, {s2_94922}, 2))}; invoke(t224808, NM(16), SITE(142397), t224809, uint32_t(1)); }); });
}
// front 135245
Value w16097(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95206 = c[0]; 
(void)({ const Value t227135 = P16_95206; ({ const Value t227136[] = {({ const Value t227137[] = {Value((-62.0)), Value(16.0), Value(124.0), Value(24.0)}; call(G.box6_4205, undefined, t227137, uint32_t(4)); }), TX(260)}; invoke(t227135, NM(208), SITE(143207), t227136, uint32_t(2)); }); });
(void)({ const Value t227138 = P16_95206; ({ const Value t227139[] = {Value(76.8), Value(30.3), Value(22.5)}; invoke(t227138, NM(723), SITE(143208), t227139, uint32_t(3)); }); });
(void)({ const Value t227140[] = {P16_95206, ({ const Value t227141[] = {G.E52f_4355}; call(G.half2_4200, undefined, t227141, uint32_t(1)); }), Value(200.0), Value(15.0), Value(107.0), Value(74.0)}; call(G.paint2_4207, undefined, t227140, uint32_t(6)); });
(void)({ const Value t227142[] = {P16_95206, ({ const Value t227143[] = {TX(13197)}; call(G.half2_4200, undefined, t227143, uint32_t(1)); }), ({ const Value t227144[] = {TX(13198)}; call(G.half2_4200, undefined, t227144, uint32_t(1)); }), Value(79.0), Value(105.0)}; call(G.pane6_4209, undefined, t227142, uint32_t(5)); });
(void)({ const Value t227145 = P16_95206; ({ const Value t227146[] = {({ const Value t227147[] = {TX(13199)}; call(G.run4_4203, undefined, t227147, uint32_t(1)); }), Value(1.3), TX(260), Value(0.95)}; invoke(t227145, NM(210), SITE(143209), t227146, uint32_t(4)); }); });
(void)({ const Value t227148 = P16_95206; ({ const Value t227149[] = {({ const Value t227150[] = {TX(13200)}; call(G.run4_4203, undefined, t227150, uint32_t(1)); }), Value(0.9), TX(260), Value(0.95)}; invoke(t227148, NM(210), SITE(143210), t227149, uint32_t(4)); }); });
(void)({ const Value t227151 = P16_95206; ({ const Value t227152[] = {({ const Value t227153[] = {TX(13201)}; call(G.half2_4200, undefined, t227153, uint32_t(1)); }), Value(42.0), Value(79.0), listed({listed({Value(0.0), TX(307), Value(0.05)}), listed({Value(0.5), TX(307), Value(0.26)}), listed({Value(1.0), TX(307), Value(0.46)})})}; invoke(t227151, NM(271), SITE(143211), t227152, uint32_t(4)); }); });
(void)({ const Value t227154 = P16_95206; ({ const Value t227155[] = {({ const Value t227156[] = {TX(13202)}; call(G.half2_4200, undefined, t227156, uint32_t(1)); }), Value(43.0), Value(78.6), listed({listed({Value(0.0), TX(373), Value(0.02)}), listed({Value(1.0), TX(373), Value(0.16)})})}; invoke(t227154, NM(271), SITE(143212), t227155, uint32_t(4)); }); });
(void)({ const Value t227157 = P16_95206; ({ const Value t227158[] = {({ const Value t227159[] = {TX(13203)}; call(G.run4_4203, undefined, t227159, uint32_t(1)); }), Value(0.6), TX(2593), Value(0.6)}; invoke(t227157, NM(574), SITE(143213), t227158, uint32_t(4)); }); });
(void)({ const Value t227160 = P16_95206; ({ const Value t227161[] = {({ const Value t227162[] = {TX(13204)}; call(G.shut_4202, undefined, t227162, uint32_t(1)); }), Value(43.0), Value(78.0), listed({listed({Value(0.0), TX(307), Value(0.4)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t227160, NM(1871), SITE(143214), t227161, uint32_t(4)); }); });
(void)({ const Value t227163 = P16_95206; ({ const Value t227164[] = {({ const Value t227165[] = {TX(13205)}; call(G.run4_4203, undefined, t227165, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.7)}; invoke(t227163, NM(574), SITE(143215), t227164, uint32_t(4)); }); });
(void)({ const Value t227166 = P16_95206; ({ const Value t227167[] = {({ const Value t227168[] = {TX(13206)}; call(G.run4_4203, undefined, t227168, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.7)}; invoke(t227166, NM(210), SITE(143216), t227167, uint32_t(4)); }); });
Value D10_95207 = ({ const Value t227169[] = {TX(13207)}; call(G.shut_4202, undefined, t227169, uint32_t(1)); });
if (truthy(({ const Value t227170[] = {P16_95206}; call(G.LIT4_4215, undefined, t227170, uint32_t(1)); }))) {
{
(void)({ const Value t227171 = P16_95206; ({ const Value t227172[] = {D10_95207, TX(260)}; invoke(t227171, NM(135), SITE(143217), t227172, uint32_t(2)); }); });
(void)({ const Value t227173 = P16_95206; ({ const Value t227174[] = {({ const Value t227175[] = {TX(13208)}; call(G.shut_4202, undefined, t227175, uint32_t(1)); })}; invoke(t227173, NM(135), SITE(143218), t227174, uint32_t(1)); }); });
(void)({ const Value t227176 = P16_95206; ({ const Value t227177[] = {({ const Value t227178[] = {TX(13208)}; call(G.shut_4202, undefined, t227178, uint32_t(1)); }), Value(0.5), TX(2593), Value(0.8)}; invoke(t227176, NM(574), SITE(143219), t227177, uint32_t(4)); }); });
(void)({ const Value t227179 = P16_95206; ({ const Value t227180[] = {({ const Value t227181[] = {TX(13209)}; call(G.shut_4202, undefined, t227181, uint32_t(1)); }), TX(260)}; invoke(t227179, NM(135), SITE(143220), t227180, uint32_t(2)); }); });
for (Walk t227182(listed({Value(56.6), Value(72.0)})); t227182.next();) { Value x_95212 = t227182.now();
{
(void)({ const Value t227183 = P16_95206; ({ const Value t227184[] = {({ const Value t227185[] = {x_95212, Value(73.2), Value(5.0)}; call(G.ov3_4204, undefined, t227185, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t227183, NM(135), SITE(143221), t227184, uint32_t(2)); }); });
(void)({ const Value t227186 = P16_95206; ({ const Value t227187[] = {TX(230), ({ const Value t227188[] = {x_95212, Value(73.2), Value(4.3)}; call(G.ov3_4204, undefined, t227188, uint32_t(3)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t227186, NM(292), SITE(143222), t227187, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t227189 = P16_95206; ({ const Value t227190[] = {D10_95207, Value(0.45), TX(2593), Value(0.85)}; invoke(t227189, NM(574), SITE(143223), t227190, uint32_t(4)); }); });
(void)({ const Value t227191 = P16_95206; ({ const Value t227192[] = {D10_95207, Value(56.0), Value(67.0), listed({listed({Value(0.0), TX(307), Value(0.02)}), listed({Value(1.0), TX(307), Value(0.3)})})}; invoke(t227191, NM(1871), SITE(143224), t227192, uint32_t(4)); }); });
}
}
Value L3_95208 = ({ const Value t227193[] = {TX(13210)}; call(G.shut_4202, undefined, t227193, uint32_t(1)); });
(void)({ const Value t227194 = P16_95206; ({ const Value t227195[] = {L3_95208, TX(260)}; invoke(t227194, NM(135), SITE(143225), t227195, uint32_t(2)); }); });
Value G17_95209 = ({ const Value t227196[] = {TX(13211)}; call(G.shut_4202, undefined, t227196, uint32_t(1)); });
(void)({ const Value t227197 = P16_95206; ({ const Value t227198[] = {G17_95209, listed({Value(176.0), Value(184.0), Value(187.0)})}; invoke(t227197, NM(135), SITE(143226), t227198, uint32_t(2)); }); });
(void)({ const Value t227199 = P16_95206; ({ const Value t227200[] = {TX(9024), ({ const Value t227201[] = {TX(13212)}; call(G.shut_4202, undefined, t227201, uint32_t(1)); }), listed({Value(204.0), Value(211.0), Value(214.0)})}; invoke(t227199, NM(292), SITE(143227), t227200, uint32_t(3)); }); });
(void)({ const Value t227202 = P16_95206; ({ const Value t227203[] = {TX(1954), ({ const Value t227204[] = {TX(13213)}; call(G.shut_4202, undefined, t227204, uint32_t(1)); }), listed({Value(206.0), Value(156.0), Value(112.0)})}; invoke(t227202, NM(292), SITE(143228), t227203, uint32_t(3)); }); });
{ double x_95213 = 53.0;
for (; (x_95213 < 80.0); (void)(x_95213 = (x_95213 + 2.2))) {
(void)({ const Value t227206 = P16_95206; ({ const Value t227207[] = {glue({TX(278), Value(x_95213), TX(13214)}), Value(0.22), TX(260), Value(0.25)}; invoke(t227206, NM(574), SITE(143229), t227207, uint32_t(4)); }); });
} }
(void)({ const Value t227208 = P16_95206; ({ const Value t227209[] = {G17_95209, Value(46.0), Value(53.4), listed({listed({Value(0.0), TX(260), Value(0.1)}), listed({Value(0.6), TX(281), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.35)})})}; invoke(t227208, NM(1871), SITE(143230), t227209, uint32_t(4)); }); });
Value N8_95210 = ({ const Value t227210[] = {TX(13215)}; call(G.half2_4200, undefined, t227210, uint32_t(1)); });
(void)({ const Value t227211 = P16_95206; ({ const Value t227212[] = {N8_95210, Value(31.0), Value(43.0), listed({listed({Value(0.0), TX(373), Value(0.4)}), listed({Value(0.45), TX(307), Value(0.0)}), listed({Value(0.85), TX(307), Value(0.35)}), listed({Value(1.0), TX(307), Value(0.55)})})}; invoke(t227211, NM(271), SITE(143231), t227212, uint32_t(4)); }); });
(void)({ const Value t227213 = P16_95206; ({ const Value t227214[] = {({ const Value t227215[] = {TX(13216)}; call(G.half2_4200, undefined, t227215, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.5)}; invoke(t227213, NM(210), SITE(143232), t227214, uint32_t(4)); }); });
(void)({ const Value t227216 = P16_95206; ({ const Value t227217[] = {({ const Value t227218[] = {TX(13217)}; call(G.half2_4200, undefined, t227218, uint32_t(1)); }), TX(1867)}; invoke(t227216, NM(208), SITE(143233), t227217, uint32_t(2)); }); });
(void)({ const Value t227219 = P16_95206; ({ const Value t227220[] = {({ const Value t227221[] = {TX(13217)}; call(G.half2_4200, undefined, t227221, uint32_t(1)); }), Value(23.0), Value(31.0), listed({listed({Value(0.0), TX(260), Value(0.2)}), listed({Value(1.0), TX(260), Value(0.55)})})}; invoke(t227219, NM(271), SITE(143234), t227220, uint32_t(4)); }); });
(void)({ const Value t227222 = P16_95206; ({ const Value t227223[] = {({ const Value t227224[] = {Value(5.0), Value(24.6), Value(27.0), Value(4.8), Value(1.0)}; call(G.box6_4205, undefined, t227224, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t227222, NM(135), SITE(143235), t227223, uint32_t(2)); }); });
{ double x_95214 = 7.0;
for (; (x_95214 < 31.0); (void)(x_95214 = (x_95214 + 2.0))) {
(void)({ const Value t227226 = P16_95206; ({ const Value t227227[] = {glue({TX(278), Value(x_95214), TX(13218)}), Value(0.25), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}; invoke(t227226, NM(574), SITE(143236), t227227, uint32_t(4)); }); });
} }
(void)({ const Value t227228 = P16_95206; ({ const Value t227229[] = {({ const Value t227230[] = {Value(5.0), Value(24.6), Value(27.0), Value(4.8), Value(1.0)}; call(G.box6_4205, undefined, t227230, uint32_t(5)); }), Value(0.5), TX(404), Value(0.7)}; invoke(t227228, NM(574), SITE(143237), t227229, uint32_t(4)); }); });
(void)({ const Value t227231 = P16_95206; ({ const Value t227232[] = {({ const Value t227233[] = {Value(40.0), Value(24.6), Value(14.0), Value(4.8), Value(0.8)}; call(G.box6_4205, undefined, t227233, uint32_t(5)); }), listed({Value(40.0), Value(44.0), Value(47.0)})}; invoke(t227231, NM(135), SITE(143238), t227232, uint32_t(2)); }); });
(void)({ const Value t227234 = P16_95206; ({ const Value t227235[] = {TX(1695), ({ const Value t227236[] = {Value(41.0), Value(25.4), Value(12.0), Value(3.4), Value(0.6)}; call(G.box6_4205, undefined, t227236, uint32_t(5)); }), listed({Value(190.0), Value(198.0), Value(202.0)})}; invoke(t227234, NM(292), SITE(143239), t227235, uint32_t(3)); }); });
Value lip_95211 = ({ const Value t227237[] = {TX(13219)}; call(G.half2_4200, undefined, t227237, uint32_t(1)); });
(void)({ const Value t227238 = P16_95206; ({ const Value t227239[] = {lip_95211}; invoke(t227238, NM(208), SITE(143240), t227239, uint32_t(1)); }); });
(void)({ const Value t227240 = P16_95206; ({ const Value t227241[] = {lip_95211, Value(15.0), Value(23.6), listed({listed({Value(0.0), TX(1867), Value(0.5)}), listed({Value(0.6), TX(373), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.4)})})}; invoke(t227240, NM(271), SITE(143241), t227241, uint32_t(4)); }); });
(void)({ const Value t227242 = P16_95206; ({ const Value t227243[] = {({ const Value t227244[] = {TX(13220)}; call(G.half2_4200, undefined, t227244, uint32_t(1)); }), Value(0.5), TX(2593), Value(0.7)}; invoke(t227242, NM(210), SITE(143242), t227243, uint32_t(4)); }); });
(void)({ const Value t227245 = P16_95206; ({ const Value t227246[] = {Value(0.0), Value(36.8), Value(36.0), Value(9.0)}; invoke(t227245, NM(635), SITE(143243), t227246, uint32_t(4)); }); });
(void)({ const Value t227247 = P16_95206; ({ const Value t227248[] = {({ const Value t227249[] = {TX(13221)}; call(G.shut_4202, undefined, t227249, uint32_t(1)); }), Value(24.0), Value(69.0), listed({listed({Value(0.0), TX(373), Value(0.3)}), listed({Value(0.7), TX(307), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.45)})})}; invoke(t227247, NM(1871), SITE(143244), t227248, uint32_t(4)); }); });
(void)({ const Value t227250 = P16_95206; ({ const Value t227251[] = {({ const Value t227252[] = {TX(13222)}; call(G.run4_4203, undefined, t227252, uint32_t(1)); }), Value(0.45), TX(2593), Value(0.5)}; invoke(t227250, NM(574), SITE(143245), t227251, uint32_t(4)); }); });
return undefined;
}
// draw 136352
Value w16163(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95617 = c[0]; Value L3_95618 = c[1]; Value X_95619 = c[2]; 
const Value t229200 = listOf(({ const Value t229199[] = {P16_95617, L3_95618, X_95619, made(SHAPE(2162), {Value(0.86), Value(0.8), Value(8.0), Value(14.0), Value(5.0), Value(0.74), Value(0.52), Value(0.06), Value(0.3)})}; call(G.plain9_4386, undefined, t229199, uint32_t(4)); })); Value x_95620 = element(t229200, 0.0); Value y_95621 = element(t229200, 1.0);
(void)({ const Value t229201[] = {P16_95617, Value(25.0), Value(22.0), Value(24.0), Value(72.0), Value(7.5), Value(13.0), made(SHAPE(2163), {Value(44.0), Value(4.0)})}; call(G.swell_4371, undefined, t229201, uint32_t(8)); });
if (!truthy(get(get(P16_95617, NM(150), SITE(143917)), NM(414), SITE(143918)))) {
(void)({ const Value t229202 = P16_95617; ({ const Value t229203[] = {({ const Value t229204[] = {Value((-28.0)), Value(24.0), Value(28.0), Value(74.0), Value(8.0)}; call(G.box8_4380, undefined, t229204, uint32_t(5)); }), Value(24.0), Value(74.0), listed({listed({Value(0.0), TX(260), Value(0.02)}), listed({Value(0.8), TX(260), Value(0.16)}), listed({Value(1.0), TX(260), Value(0.05)})})}; invoke(t229202, NM(271), SITE(143919), t229203, uint32_t(4)); }); });
}
(void)({ x_95620; undefined; });
(void)({ y_95621; undefined; });
return undefined;
}
// draw 136387
Value w16168(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95642 = c[0]; Value L3_95643 = c[1]; Value X_95644 = c[2]; 
Value q2_95645 = ({ const Value t229259[] = {Value((num(L3_95643) * 0.5))}; call(X_95644, undefined, t229259, uint32_t(1)); });
(void)({ const Value t229260[] = {P16_95642, Value((num(q2_95645) * 0.72)), Value((num(L3_95643) * 0.3)), Value((num(L3_95643) * 0.62)), Value((num(q2_95645) * 0.15)), Value(7.0)}; call(G.slits_4379, undefined, t229260, uint32_t(6)); });
(void)({ const Value t229261[] = {P16_95642, listed({listed({Value((-31.0)), Value((num(L3_95643) * 0.46))}), listed({Value(31.0), Value((num(L3_95643) * 0.46))}), listed({Value(35.0), Value((num(L3_95643) * 0.6))}), listed({Value((-35.0)), Value((num(L3_95643) * 0.6))})}), made(SHAPE(2165), {Value(1.0), Value(0.35), Value(2.2)})}; call(G.hole3_4378, undefined, t229261, uint32_t(3)); });
(void)({ const Value t229262 = P16_95642; ({ const Value t229263[] = {glue({TX(278), ({ const Value t229264[] = {Value((-num(q2_95645)))}; call(G.N5_4370, undefined, t229264, uint32_t(1)); }), TX(1), ({ const Value t229265[] = {Value((num(L3_95643) * 0.8))}; call(G.N5_4370, undefined, t229265, uint32_t(1)); }), TX(259), ({ const Value t229266[] = {q2_95645}; call(G.N5_4370, undefined, t229266, uint32_t(1)); }), TX(1), ({ const Value t229267[] = {Value((num(L3_95643) * 0.8))}; call(G.N5_4370, undefined, t229267, uint32_t(1)); })}), Value(0.6), TX(260), Value(0.8)}; invoke(t229262, NM(210), SITE(143924), t229263, uint32_t(4)); }); });
(void)({ const Value t229268 = P16_95642; ({ const Value t229269[] = {glue({TX(278), ({ const Value t229270[] = {Value((num(q2_95645) * 0.46))}; call(G.N5_4370, undefined, t229270, uint32_t(1)); }), TX(6801), ({ const Value t229271[] = {Value((num(q2_95645) * 0.46))}; call(G.N5_4370, undefined, t229271, uint32_t(1)); }), TX(1), ({ const Value t229272[] = {Value((num(L3_95643) * 0.8))}; call(G.N5_4370, undefined, t229272, uint32_t(1)); })}), Value(0.6), TX(260), Value(0.8)}; invoke(t229268, NM(574), SITE(143925), t229269, uint32_t(4)); }); });
for (Walk t229273(listed({listed({Value(0.4), Value(0.76)}), listed({Value(0.4), Value(0.1)}), listed({Value(0.88), Value(0.76)})})); t229273.next();) { const Value t229274 = listOf(t229273.now()); Value x_95646 = element(t229274, 0.0); Value y_95647 = element(t229274, 1.0);
(void)({ const Value t229275 = P16_95642; ({ const Value t229276[] = {({ const Value t229277[] = {Value(((num(q2_95645) * num(x_95646)) - 1.5)), Value(((num(L3_95643) * num(y_95647)) - 1.5)), Value(((num(q2_95645) * num(x_95646)) + 1.5)), Value(((num(L3_95643) * num(y_95647)) + 1.5)), Value(1.4)}; call(G.box8_4380, undefined, t229277, uint32_t(5)); }), TX(380)}; invoke(t229275, NM(135), SITE(143926), t229276, uint32_t(2)); }); });
}
return undefined;
}
// from2 137070
Value w16280(const Call& c) { Globals& G = *now_; (void)c;     Value n3_96137 = c[0]; 
(void)(G.ids_4409 = n3_96137);
return undefined;
}
// stamp 140239
Value w16540(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value K_97551 = c[0]; 
(void)({ const Value t233890 = ({ const Value t233889[] = {get(self, NM(4), SITE(147506))}; call(G.heavenOf_1713, undefined, t233889, uint32_t(1)); }); ({ const Value t233891[] = {K_97551}; invoke(t233890, NM(1227), SITE(147507), t233891, uint32_t(1)); }); });
return K_97551;
}
// side7 141385
Value w16680(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double H6_98395 = num(c.fn->held_()[0]); const Value base10_98397 = c.fn->held_()[1]; const Value vf_98392 = c.fn->held_()[2];  Value k_98405 = c[0]; Value t236157 = c[1]; if (t236157.undef()) t236157 = Value(0.0); Value o_98406 = t236157; Value t236158 = c[2]; if (t236158.undef()) t236158 = Value(0.0); Value g_98407 = t236158; 
return ({ const Value t236159 = listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.4), Value(0.5)}), listed({Value(3.4), Value(0.18)}), listed({Value(7.0), Value(0.0)}), listed({Value((H6_98395 * 0.25)), Value(0.0)}), listed({Value((H6_98395 * 0.5)), Value(0.0)}), listed({Value((H6_98395 * 0.75)), Value(0.0)}), listed({Value(H6_98395), Value(0.0)}), listed({Value((H6_98395 * 1.35)), Value(0.0)})}); ({ const Value t236160[] = {Value(function(w16681, "", 1, {Value(H6_98395), k_98405, base10_98397, g_98407, vf_98392, o_98406, self}, 2))}; invoke(t236159, NM(16), SITE(149356), t236160, uint32_t(1)); }); });
}
// function 141389
Value w16683(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value a2_98413 = c.fn->held_()[0];  Value p_98415 = c[0]; Value i_98416 = c[1]; 
return listed({Value(({ Value t236176 = element(p_98415, 0.0); (num(t236176) * num(get(self, NM(78), SITE(149362)))); })), element(p_98415, 1.0), Value((equal(i_98416, Value(0.0)) || equal(i_98416, Value((num(lengthOf(a2_98413, SITE(149363))) - 1.0)))))});
}
// clamp15 142975
Value w16781(const Call& c) { (void)c;     Value x_98768 = c[0]; Value t238135 = c[1]; if (t238135.undef()) t238135 = Value(0.0); Value a2_98769 = t238135; Value t238136 = c[2]; if (t238136.undef()) t238136 = Value(1.0); Value b_98770 = t238136; 
return (less(x_98768, a2_98769, 0) ? a2_98769 : (less(x_98768, b_98770, 1) ? b_98770 : x_98768));
}
// clip 144391
Value w16919(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_99353 = c[0]; Value u_99354 = c[1]; 
Value K_99355 = get(p_99353, NM(474), SITE(151460)); Value n3_99356 = lengthOf(K_99355, SITE(151461));
double i_99357 = 0.0;
while ((({ double t239577 = i_99357; (t239577 < (num(n3_99356) - 2.0)); }) && less(get(element(K_99355, (i_99357 + 1.0)), NM(160), SITE(151462)), u_99354, 2))) {
(i_99357 = (i_99357 + 1.0));
}
Value a2_99358 = element(K_99355, i_99357); Value b_99359 = element(K_99355, (i_99357 + 1.0)); double h4_99360 = ({ Value t239578 = get(b_99359, NM(160), SITE(151463)); (num(t239578) - num(get(a2_99358, NM(160), SITE(151464)))); }); Value f3_99361 = ({ const Value t239579[] = {Value(((num(u_99354) - num(get(a2_99358, NM(160), SITE(151465)))) / h4_99360))}; call(G.clamp19_4666, undefined, t239579, uint32_t(1)); }); Value z_99362 = element(K_99355, (i_99357 - 1.0)); Value e_99363 = element(K_99355, (i_99357 + 2.0)); double f22_99364 = (num(f3_99361) * num(f3_99361)); double f32_99365 = (f22_99364 * num(f3_99361));
{ double j_99366 = 0.0;
for (; (j_99366 < 15.0); (j_99366 = (j_99366 + 1.0))) {
{
Value v0_99367 = ({ Value t239581 = get(a2_99358, NM(194), SITE(151466)); element(t239581, j_99366); }); Value v1_99368 = ({ Value t239582 = get(b_99359, NM(194), SITE(151467)); element(t239582, j_99366); }); double d_99369 = ((num(v1_99368) - num(v0_99367)) / h4_99360);
double m0_99370 = 0.0; double m1_99371 = 0.0;
if (truthy(z_99362)) {
{
double q2_99373 = ({ double t239585 = (num(v0_99367) - num(({ Value t239583 = get(z_99362, NM(194), SITE(151468)); element(t239583, j_99366); }))); (t239585 / ({ Value t239584 = get(a2_99358, NM(160), SITE(151469)); (num(t239584) - num(get(z_99362, NM(160), SITE(151470)))); })); });
if (((q2_99373 * d_99369) > 0.0)) {
(void)(m0_99370 = (((2.0 * q2_99373) * d_99369) / (q2_99373 + d_99369)));
}
}
}
if (truthy(e_99363)) {
{
double q2_99374 = ({ double t239588 = (num(({ Value t239586 = get(e_99363, NM(194), SITE(151471)); element(t239586, j_99366); })) - num(v1_99368)); (t239588 / ({ Value t239587 = get(e_99363, NM(160), SITE(151472)); (num(t239587) - num(get(b_99359, NM(160), SITE(151473)))); })); });
if (((q2_99374 * d_99369) > 0.0)) {
(void)(m1_99371 = (((2.0 * q2_99374) * d_99369) / (q2_99374 + d_99369)));
}
}
}
double v_99372 = ({ double t239592 = ({ double t239591 = ({ double t239590 = ((((2.0 * f32_99365) - (3.0 * f22_99364)) + 1.0) * num(v0_99367)); (t239590 + ({ double t239589 = (num(add(Value((f32_99365 - (2.0 * f22_99364))), f3_99361)) * h4_99360); (t239589 * m0_99370); })); }); (t239591 + (((3.0 * f22_99364) - (2.0 * f32_99365)) * num(v1_99368))); }); (t239592 + (((f32_99365 - f22_99364) * h4_99360) * m1_99371)); });
if (({ double t239593 = j_99366; (t239593 < G.N7_4698); })) {
(void)({ Value t239595 = get(self, NM(153), SITE(151474)); ({ const double t239594 = v_99372; put(t239595, Value(j_99366), Value(t239594)); t239594; }); });
} else {
if ((j_99366 == 13.0)) {
(void)({ const Value t239596 = add(get(p_99353, NM(7), SITE(151475)), Value(v_99372)); set(self, NM(7), t239596, SITE(151476)); t239596; });
} else {
(void)({ const double t239597 = v_99372; set(self, NM(804), Value(t239597), SITE(151477)); t239597; });
}
}
}
} }
(void)({ Value t239599 = get(self, NM(153), SITE(151478)); ({ const double t239598 = 0.0; put(t239599, Value(G.N7_4698), Value(t239598)); t239598; }); });
if (truthy(get(p_99353, NM(491), SITE(151479)))) {
(void)({ const Value t239600 = get(self, NM(78), SITE(151480)); ({ const Value t239601[] = {get(self, NM(153), SITE(151481))}; invoke(t239600, NM(206), SITE(151482), t239601, uint32_t(1)); }); });
} else {
(void)({ const Value t239602 = self; ({ const Value t239603[] = {Value((num(u_99354) / 0.25))}; invoke(t239602, NM(432), SITE(151483), t239603, uint32_t(1)); }); });
}
(void)({ const Value t239604 = (less(f3_99361, Value(0.5), 0) ? get(a2_99358, NM(2540), SITE(151484)) : get(b_99359, NM(2540), SITE(151485))); set(self, NM(2540), t239604, SITE(151486)); t239604; });
return undefined;
}
// follow 146639
Value w17063(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_100341 = c[0]; Value along3_100342 = c[1]; Value dt_100343 = c[2]; 
Value c2_100344 = get(f3_100341, NM(2062), SITE(154137)); Value p_100345 = get(self, NM(259), SITE(154138)); Value C6_100346 = get(self, NM(167), SITE(154139)); Value ps_100347 = get(f3_100341, NM(2478), SITE(154140)); bool bike2_100348 = equal(get(C6_100346, NM(57), SITE(154141)), TX(1572));
(void)({ const Value t242685 = f3_100341; set(self, NM(543), t242685, SITE(154142)); t242685; });
(void)({ const Value t242687 = ({ const Value t242686 = get(f3_100341, NM(1244), SITE(154143)); truthy(t242686) ? t242686 : Value(0.0); }); set(self, NM(1244), t242687, SITE(154144)); t242687; });
(void)({ const Value t242688 = global(NM(51), SITE(154145)); ({ const Value t242689[] = {p_100345, G.REST2_4747}; invoke(t242688, NM(459), SITE(154146), t242689, uint32_t(2)); }); });
if (truthy(c2_100344)) {
{
if (!equal(get(self, NM(57), SITE(154147)), TX(2723))) {
{
(void)({ const Value t242690 = TX(2723); set(self, NM(57), t242690, SITE(154148)); t242690; });
(void)({ const Value t242691 = get(c2_100344, NM(144), SITE(154149)); set(self, NM(144), t242691, SITE(154150)); t242691; });
(void)({ const double t242692 = (less(get(f3_100341, NM(709), SITE(154152)), Value(0.0), 1) ? (less(element(get(c2_100344, NM(144), SITE(154151)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)) : 0.0); set(self, NM(709), Value(t242692), SITE(154153)); t242692; });
}
}
if ((less(get(f3_100341, NM(709), SITE(154154)), Value(0.0), 1) && !truthy(get(self, NM(709), SITE(154155))))) {
(void)({ const double t242693 = (less(element(get(c2_100344, NM(144), SITE(154156)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)); set(self, NM(709), Value(t242693), SITE(154157)); t242693; });
}
(void)({ const Value t242694 = get(c2_100344, NM(160), SITE(154158)); set(self, NM(160), t242694, SITE(154159)); t242694; });
(void)({ const Value t242695 = get(c2_100344, NM(1347), SITE(154160)); set(self, NM(1347), t242695, SITE(154161)); t242695; });
(void)({ const Value t242696 = c2_100344; set(self, NM(644), t242696, SITE(154162)); t242696; });
(void)({ const Value t242697 = along3_100342; set(p_100345, NM(399), t242697, SITE(154163)); t242697; });
(void)({ const Value t242699 = ({ const Value t242698 = get(c2_100344, NM(208), SITE(154164)); truthy(t242698) ? t242698 : Value(0.0); }); set(p_100345, NM(1908), t242699, SITE(154165)); t242699; });
(void)({ const Value t242700 = self; ({ const Value t242701[] = {p_100345, get(c2_100344, NM(160), SITE(154166)), get(c2_100344, NM(1347), SITE(154167)), Value((-num(get(ps_100347, NM(805), SITE(154168))))), ({ const Value t242702 = get(ps_100347, NM(3523), SITE(154169)); truthy(t242702) ? t242702 : Value(0.0); }), ({ const Value t242703 = get(c2_100344, NM(2976), SITE(154170)); truthy(t242703) ? t242703 : Value(0.0); })}; invoke(t242700, NM(796), SITE(154171), t242701, uint32_t(6)); }); });
(void)({ const bool t242705 = (truthy(({ const bool t242704 = bike2_100348; !t242704 ? Value(t242704) : get(c2_100344, NM(2028), SITE(154176)); })) ? less(get(c2_100344, NM(160), SITE(154172)), Value(1.5), 1) : (less(lengthOf(get(f3_100341, NM(168), SITE(154173)), SITE(154174)), Value(0.0), 1) || less(get(c2_100344, NM(160), SITE(154175)), Value(3.2), 1))); set(self, NM(516), Value(t242705), SITE(154177)); t242705; });
return undefined;
}
}
(void)({ const Value t242706 = null; set(self, NM(644), t242706, SITE(154178)); t242706; });
Value w_100349 = ({ const Value t242707 = get(ps_100347, NM(653), SITE(154179)); truthy(t242707) ? t242707 : Value(0.0); });
if (less(w_100349, Value(0.003), 1)) {
(void)({ const Value t242708 = self; ({ const Value t242709[] = {p_100345, w_100349, get(C6_100346, NM(731), SITE(154180))}; invoke(t242708, NM(621), SITE(154181), t242709, uint32_t(3)); }); });
}
if (truthy(({ const Value t242710 = get(f3_100341, NM(2151), SITE(154182)); !truthy(t242710) ? t242710 : Value(less(get(f3_100341, NM(194), SITE(154183)), Value(2.0), 1)); }))) {
{
Value b_100351 = get(f3_100341, NM(2151), SITE(154184)); double a2_100352 = ({ double t242712 = (0.055 * num(({ const Value t242711[] = {Value((num(get(f3_100341, NM(194), SITE(154185))) / 28.0))}; call(G.clamp20_4739, undefined, t242711, uint32_t(1)); }))); (t242712 * std::exp(((-num(get(b_100351, NM(160), SITE(154186)))) * 1.0))); }); double q2_100353 = (({ Value t242713 = get(b_100351, NM(160), SITE(154187)); (num(t242713) * G.TAU63_4742); }) * 1.05);
(void)({ const double t242714 = (a2_100352 * std::sin(q2_100353)); set(p_100345, NM(770), Value(t242714), SITE(154188)); t242714; });
(void)({ const double t242715 = ((((-1.9) * a2_100352) * std::sin((q2_100353 - 0.9))) - (((1.9 * a2_100352) * std::sin(0.9)) * std::exp(((-num(get(b_100351, NM(160), SITE(154189)))) * 3.0)))); set(p_100345, NM(123), Value(t242715), SITE(154190)); t242715; });
(void)({ const double t242717 = ((num(({ const Value t242716 = get(ps_100347, NM(3524), SITE(154191)); truthy(t242716) ? t242716 : Value(0.0); })) * 0.5) + ((a2_100352 * 0.5) * std::sin((q2_100353 + 0.6)))); set(p_100345, NM(569), Value(t242717), SITE(154192)); t242717; });
(void)({ const Value t242718 = p_100345; const Value t242720 = get(t242718, NM(668), SITE(154193)); const double t242721 = (num(t242720) - (num(({ const Value t242722 = get(ps_100347, NM(3524), SITE(154194)); truthy(t242722) ? t242722 : Value(0.0); })) * 0.5)); set(t242718, NM(668), Value(t242721), SITE(154195)); t242721; });
(void)({ const Value t242723 = TX(7012); set(self, NM(57), t242723, SITE(154196)); t242723; });
(void)({ const Value t242724 = get(b_100351, NM(160), SITE(154197)); set(self, NM(160), t242724, SITE(154198)); t242724; });
}
} else {
{
(void)({ const Value t242725 = (truthy(get(f3_100341, NM(2101), SITE(154200))) ? TX(1458) : (truthy(get(f3_100341, NM(84), SITE(154199))) ? TX(13922) : TX(2))); set(self, NM(57), t242725, SITE(154201)); t242725; });
(void)({ const Value t242726 = (truthy(get(f3_100341, NM(2101), SITE(154207))) ? get(get(f3_100341, NM(2101), SITE(154202)), NM(160), SITE(154203)) : (truthy(get(f3_100341, NM(84), SITE(154206))) ? get(get(f3_100341, NM(84), SITE(154204)), NM(160), SITE(154205)) : Value((-1.0)))); set(self, NM(160), t242726, SITE(154208)); t242726; });
}
}
Value M7_100350 = ({ const Value t242728 = self; Value t242727 = get(t242728, NM(1654), SITE(154209)); if (!truthy(t242727)) { t242727 = construct(G.Loose_3892, nullptr, uint32_t(0)); set(t242728, NM(1654), t242727, SITE(154210)); } t242727; });
if (truthy(({ const Value t242732 = ({ const Value t242731 = ({ const Value t242730 = ({ const Value t242729 = get(f3_100341, NM(84), SITE(154211)); !truthy(t242729) ? t242729 : Value(equal(get(get(f3_100341, NM(84), SITE(154212)), NM(1161), SITE(154213)), Value(2.0))); }); !truthy(t242730) ? t242730 : Value(!truthy(get(get(f3_100341, NM(84), SITE(154214)), NM(3556), SITE(154215)))); }); !truthy(t242731) ? t242731 : Value(less(get(get(f3_100341, NM(84), SITE(154216)), NM(160), SITE(154217)), Value(3.0), 0)); }); !truthy(t242732) ? t242732 : Value(less(get(f3_100341, NM(194), SITE(154218)), Value(1.5), 1)); }))) {
{ Value i_100354 = ({ const Value t242734 = M7_100350; ({ const Value t242735[] = {Value(0.0), Value((60.0 * num(({ const Value t242736[] = {Value((num(get(f3_100341, NM(194), SITE(154219))) / 20.0))}; call(G.clamp20_4739, undefined, t242736, uint32_t(1)); })))), dt_100343}; invoke(t242734, NM(2878), SITE(154220), t242735, uint32_t(3)); }); });
for (; truthy(({ const double t242737 = num(i_100354); i_100354 = Value((t242737 - 1.0)); t242737; })); ) {
(void)({ const Value t242738 = M7_100350; ({ const Value t242739[] = {Value(({ double t242742 = (num(get(f3_100341, NM(260), SITE(154221))) - 0.2); (t242742 - (num(({ const Value t242740[] = {({ Value t242741 = get(M7_100350, NM(3235), SITE(154222)); add(t242741, i_100354); })}; call(G.rand_4745, undefined, t242740, uint32_t(1)); })) * 0.5)); })), Value(0.04), Value(({ Value t242745 = get(f3_100341, NM(194), SITE(154223)); (num(t242745) * (0.55 + (0.4 * num(({ const Value t242743[] = {({ double t242744 = (num(get(M7_100350, NM(3235), SITE(154224))) * 3.0); add(Value(t242744), i_100354); })}; call(G.rand_4745, undefined, t242743, uint32_t(1)); }))))); })), Value((0.6 + (3.4 * num(({ const Value t242746[] = {({ double t242747 = (num(get(M7_100350, NM(3235), SITE(154225))) * 7.0); add(Value(t242747), i_100354); })}; call(G.rand_4745, undefined, t242746, uint32_t(1)); }))))), Value((0.25 + (0.5 * num(({ const Value t242748[] = {({ double t242749 = (num(get(M7_100350, NM(3235), SITE(154226))) * 5.0); add(Value(t242749), i_100354); })}; call(G.rand_4745, undefined, t242748, uint32_t(1)); })))))}; invoke(t242738, NM(3243), SITE(154227), t242739, uint32_t(5)); }); });
} }
}
(void)({ const double t242750 = 0.0; set(M7_100350, NM(307), Value(t242750), SITE(154228)); t242750; });
(void)({ const Value t242751 = get(f3_100341, NM(3238), SITE(154229)); set(M7_100350, NM(3238), t242751, SITE(154230)); t242751; });
(void)({ const Value t242752 = M7_100350; ({ const Value t242753[] = {dt_100343}; invoke(t242752, NM(2580), SITE(154231), t242753, uint32_t(1)); }); });
(void)({ const double t242754 = 0.0; set(self, NM(1347), Value(t242754), SITE(154232)); t242754; });
(void)({ const bool t242755 = false; set(self, NM(516), Value(t242755), SITE(154233)); t242755; });
return undefined;
}
// card 147131
Value w17092(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_100731 = c[0]; Value key7_100732 = c[1]; Value W9_100733 = c[2]; Value H6_100734 = c[3]; Value m3_100735 = c[4]; Value draw4_100736 = c[5]; Value p_100737 = c[6]; Value lit7_100738 = c[7]; Value over23_100739 = c[8]; 
Value gl_100740 = get(A3_100731, NM(344), SITE(154921)); Value g_100741 = get(gl_100740, NM(271), SITE(154922)); Value o_100742 = ({ const Value t243555 = ({ const Value t243558 = A3_100731; Value t243557 = get(t243558, NM(2648), SITE(154923)); if (!truthy(t243557)) { t243557 = Value(object()); set(t243558, NM(2648), t243557, SITE(154924)); } t243557; }); const Value t243556 = key7_100732; Value t243554 = element(t243555, t243556); if (!truthy(t243554)) { t243554 = made(SHAPE(2293), {({ const Value t243559 = gl_100740; ({ const Value t243560[] = {W9_100733, H6_100734}; invoke(t243559, NM(1361), SITE(154925), t243560, uint32_t(2)); }); }), ({ const Value t243565 = ({ const Value t243561 = global(NM(51), SITE(154926)); ({ const Value t243562[] = {({ const Value t243563 = global(NM(5), SITE(154927)); ({ const Value t243564[] = {TX(19)}; invoke(t243563, NM(41), SITE(154928), t243564, uint32_t(1)); }); }), made(SHAPE(658), {W9_100733, H6_100734})}; invoke(t243561, NM(459), SITE(154929), t243562, uint32_t(2)); }); }); ({ const Value t243566[] = {TX(20), made(SHAPE(85), {Value(true)})}; invoke(t243565, NM(43), SITE(154930), t243566, uint32_t(2)); }); }), Value(0.0)}); put(t243555, t243556, t243554); } t243554; });
if ((Jmod(({ const Value t243567 = o_100742; const double t243569 = num(get(t243567, NM(153), SITE(154931))); const double t243570 = (t243569 + 1.0); set(t243567, NM(153), Value(t243570), SITE(154932)); t243569; }), 2.0) == 0.0)) {
{
(void)({ const Value t243571 = get(o_100742, NM(167), SITE(154933)); ({ const Value t243572[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t243571, NM(572), SITE(154934), t243572, uint32_t(6)); }); });
(void)({ const Value t243573 = get(o_100742, NM(167), SITE(154935)); ({ const Value t243574[] = {Value(0.0), Value(0.0), W9_100733, H6_100734}; invoke(t243573, NM(1837), SITE(154936), t243574, uint32_t(4)); }); });
(void)({ const Value t243575[] = {get(o_100742, NM(167), SITE(154937))}; call(draw4_100736, undefined, t243575, uint32_t(1)); });
(void)({ const Value t243576 = gl_100740; ({ const Value t243577[] = {get(o_100742, NM(160), SITE(154938)), get(get(o_100742, NM(167), SITE(154939)), NM(1537), SITE(154940))}; invoke(t243576, NM(188), SITE(154941), t243577, uint32_t(2)); }); });
}
}
Value e_100743 = get(A3_100731, NM(957), SITE(154942)); double x_100744 = ({ Value t243578 = element(p_100737, 0.0); (num(t243578) - num(element(e_100743, 0.0))); }); double y_100745 = ({ Value t243579 = element(p_100737, 1.0); (num(t243579) - num(element(e_100743, 1.0))); }); double z_100746 = ({ Value t243580 = element(p_100737, 2.0); (num(t243580) - num(element(e_100743, 2.0))); }); double deep4_100747 = ({ double t243581 = (x_100744 * num(element(get(A3_100731, NM(1735), SITE(154943)), 0.0))); (t243581 + (z_100746 * num(element(get(A3_100731, NM(1735), SITE(154944)), 2.0)))); });
if ((deep4_100747 < 0.3)) {
return undefined;
}
double far7_100748 = Jmax(1.0, (3.6 / Jmax(0.3, deep4_100747))); Value X_100749 = get(A3_100731, NM(1510), SITE(154945)); double w_100750 = ((num(W9_100733) / num(m3_100735)) / 2.0); double h4_100751 = (num(H6_100734) / num(m3_100735)); Value l_100752 = ({ const Value t243583 = self; Value t243582 = get(t243583, NM(3613), SITE(154946)); if (!truthy(t243582)) { t243582 = ({ const Value t243584[] = {Value(30.0)}; construct(global(NM(544), SITE(154948)), t243584, uint32_t(1)); }); set(t243583, NM(3613), t243582, SITE(154947)); } t243582; });
double j_100753 = 0.0;
for (Walk t243585(G.CORN3_4748); t243585.next();) { const Value t243586 = listOf(t243585.now()); Value u_100754 = element(t243586, 0.0); Value v_100755 = element(t243586, 1.0);
{
double s2_100756 = (less(v_100755, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ double t243589 = ({ const double t243587 = j_100753; j_100753 = (t243587 + 1.0); t243587; }); ({ const double t243588 = ((x_100744 + ((num(element(X_100749, 0.0)) * num(u_100754)) * w_100750)) * far7_100748); put(l_100752, Value(t243589), Value(t243588)); t243588; }); });
(void)({ const double t243591 = ((y_100745 + (s2_100756 * h4_100751)) * far7_100748); put(l_100752, Value(({ const double t243590 = j_100753; j_100753 = (t243590 + 1.0); t243590; })), Value(t243591)); t243591; });
(void)({ double t243594 = ({ const double t243592 = j_100753; j_100753 = (t243592 + 1.0); t243592; }); ({ const double t243593 = ((z_100746 + ((num(element(X_100749, 2.0)) * num(u_100754)) * w_100750)) * far7_100748); put(l_100752, Value(t243594), Value(t243593)); t243593; }); });
(void)({ double t243597 = ({ const double t243595 = j_100753; j_100753 = (t243595 + 1.0); t243595; }); ({ const double t243596 = (0.5 + (num(u_100754) * 0.5)); put(l_100752, Value(t243597), Value(t243596)); t243596; }); });
(void)({ const double t243599 = (1.0 - s2_100756); put(l_100752, Value(({ const double t243598 = j_100753; j_100753 = (t243598 + 1.0); t243598; })), Value(t243599)); t243599; });
}
}
(void)({ const Value t243600 = g_100741; ({ const Value t243601[] = {get(g_100741, NM(1738), SITE(154949))}; invoke(t243600, NM(1739), SITE(154950), t243601, uint32_t(1)); }); });
(void)({ const Value t243602 = g_100741; ({ const Value t243603[] = {Value(false)}; invoke(t243602, NM(1740), SITE(154951), t243603, uint32_t(1)); }); });
if (truthy(over23_100739)) {
(void)({ const Value t243604 = g_100741; ({ const Value t243605[] = {get(g_100741, NM(3321), SITE(154952))}; invoke(t243604, NM(1901), SITE(154953), t243605, uint32_t(1)); }); });
}
(void)({ const Value t243606 = gl_100740; ({ const Value t243607[] = {TX(2512), made(SHAPE(659), {Value(0.0), listed({Value((truthy(lit7_100738) ? 1.0 : 0.0)), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t243608 = lit7_100738; truthy(t243608) ? t243608 : listed({Value(1.0), Value(1.0), Value(1.0)}); })})}; invoke(t243606, NM(763), SITE(154954), t243607, uint32_t(2)); }); });
(void)({ const Value t243609 = g_100741; ({ const Value t243610[] = {element(get(get(get(get(gl_100740, NM(259), SITE(154955)), NM(1732), SITE(154956)), NM(573), SITE(154957)), NM(804), SITE(154958)), 0.0), Value(0.0), Value(0.0)}; invoke(t243609, NM(3614), SITE(154959), t243610, uint32_t(3)); }); });
(void)({ const Value t243611 = g_100741; ({ const Value t243612[] = {element(get(get(get(get(gl_100740, NM(259), SITE(154960)), NM(1732), SITE(154961)), NM(573), SITE(154962)), NM(54), SITE(154963)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t243611, NM(1741), SITE(154964), t243612, uint32_t(4)); }); });
(void)({ const Value t243613 = gl_100740; ({ const Value t243614[] = {get(o_100742, NM(160), SITE(154965))}; invoke(t243613, NM(1066), SITE(154966), t243614, uint32_t(1)); }); });
(void)({ const Value t243615 = gl_100740; ({ const Value t243616[] = {TX(2512), l_100752, Value(30.0)}; invoke(t243615, NM(945), SITE(154967), t243616, uint32_t(3)); }); });
(void)({ const Value t243617 = g_100741; ({ const Value t243618[] = {Value(true)}; invoke(t243617, NM(1740), SITE(154968), t243618, uint32_t(1)); }); });
if (truthy(over23_100739)) {
(void)({ const Value t243619 = g_100741; ({ const Value t243620[] = {get(g_100741, NM(3321), SITE(154969))}; invoke(t243619, NM(1739), SITE(154970), t243620, uint32_t(1)); }); });
}
return undefined;
}
// level 147430
Value w17118(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_100812 = c[0]; Value box10_100813 = c[1]; Value q2_100814 = c[2]; 
if (!truthy(get(q2_100814, NM(1383), SITE(155141)))) {
return get(q2_100814, NM(308), SITE(155142));
}
if (({ Value t243759 = get(box10_100813, NM(209), SITE(155143)); less(t243759, Value((num(get(box10_100813, NM(4), SITE(155144))) * 0.5)), 0); })) {
return ({ 0.0; undefined; });
}
Value foot8_100815 = ({ const Value t243760 = get(q2_100814, NM(215), SITE(155145)); !t243760.none() ? t243760 : Value(6.0); }); Value C6_100816 = ({ const bool t243764 = equal(get(q2_100814, NM(1383), SITE(155146)), Value(2.0)); !t243764 ? Value(t243764) : ({ Value t243762; t243762 = ({ const Value t243763 = element(G.ENDS2_4389, i_100812); if (t243763.none()) goto L243761; get(t243763, NM(1491), SITE(155147)); }); L243761: t243762; }); }); Value D10_100817 = ({ Value t243766; t243766 = ({ const Value t243767 = C6_100816; if (t243767.none()) goto L243765; get(t243767, NM(2134), SITE(155148)); }); L243765: t243766; });
if (truthy(({ const Value t243768 = C6_100816; !truthy(t243768) ? t243768 : Value(!truthy(D10_100817)); }))) {
return ({ 0.0; undefined; });
}
double y_100818 = (truthy(C6_100816) ? ({ double t243776 = ({ double t243772 = (num(get(box10_100813, NM(209), SITE(155149))) - num(foot8_100815)); (t243772 - ({ double t243771 = ({ double t243769 = (num(element(D10_100817, 2.0)) * 1.16); (t243769 - num(element(D10_100817, 1.0))); }); (t243771 * num(({ const Value t243770[] = {box10_100813}; call(G.scaleOf_4756, undefined, t243770, uint32_t(1)); }))); })); }); Jmin(t243776, (-num(({ const Value t243773 = G.Cab_4632; ({ const Value t243774[] = {i_100812, box10_100813, ({ const Value t243775[] = {box10_100813}; call(G.scaleOf_4756, undefined, t243775, uint32_t(1)); }), made(SHAPE(2296), {Value(1.0), Value(function(w17119, "floor", 2, {foot8_100815, box10_100813}, 2))})}; invoke(t243773, NM(3623), SITE(155150), t243774, uint32_t(4)); }); })))); }) : ({ double t243777 = (num(get(box10_100813, NM(209), SITE(155151))) - num(foot8_100815)); (t243777 - (0.29 * num(get(box10_100813, NM(4), SITE(155152))))); }));
Value low9_100819 = ({ const Value t243778[] = {Value((y_100818 / num(get(box10_100813, NM(209), SITE(155153))))), Value((truthy(C6_100816) ? 0.26 : 0.4)), Value((truthy(C6_100816) ? 0.64 : ({ double t243782 = (truthy(({ const Value t243779[] = {i_100812}; call(G.lensOf_4648, undefined, t243779, uint32_t(1)); })) ? 0.5 : 0.62); (t243782 * (1.0 - ({ Value t243781 = ({ const Value t243780 = get(q2_100814, NM(704), SITE(155154)); truthy(t243780) ? t243780 : Value(0.0); }); (num(t243781) / num(get(box10_100813, NM(209), SITE(155155)))); }))); })))}; call(G.clamp21_4754, undefined, t243778, uint32_t(3)); });
double up6_100820 = ({ double t243784 = ({ Value t243783 = get(self, NM(413), SITE(155156)); (num(t243783) * num(get(self, NM(413), SITE(155157)))); }); (t243784 * (3.0 - (2.0 * num(get(self, NM(413), SITE(155158)))))); }); double high4_100821 = Jmin(num(low9_100819), G.HIGH4_4758);
if (truthy(({ const Value t243787 = ({ const Value t243786 = C6_100816; !truthy(t243786) ? t243786 : ({ const Value t243785 = get(q2_100814, NM(504), SITE(155159)); truthy(t243785) ? t243785 : Value(less(get(self, NM(413), SITE(155160)), Value(0.0), 1)); }); }); !truthy(t243787) ? t243787 : Value(less(Value(high4_100821), low9_100819, 0)); }))) {
(void)({ const Value t243788 = listed({Value((high4_100821 * num(get(box10_100813, NM(209), SITE(155161))))), Value((num(low9_100819) * num(get(box10_100813, NM(209), SITE(155162)))))}); set(self, NM(195), t243788, SITE(155163)); t243788; });
}
return (truthy(C6_100816) ? add(low9_100819, Value(((high4_100821 - num(low9_100819)) * up6_100820))) : low9_100819);
}
// list 148416
Value w17218(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t245352 = get(G.D8_4796, NM(75), SITE(156758)); ({ const Value t245353[] = {Value(function(w17219, "", 1, {}, 2))}; invoke(t245352, NM(16), SITE(156759), t245353, uint32_t(1)); }); });
}
// function 150200
Value w17430(const Call& c) { (void)c;     Value e_101855 = c[0]; 
return Value((({ Value t247712 = ({ const Value t247708 = get(e_101855, NM(1659), SITE(159014)); truthy(t247708) ? t247708 : ({ const Value t247706 = e_101855; ({ const Value t247707[] = {TX(84)}; invoke(t247706, NM(54), SITE(159015), t247707, uint32_t(1)); }); }); }); (num(t247712) * num(({ Value t247711 = ({ Value t247710 = ({ Value t247709 = get(e_101855, NM(3775), SITE(159016)); add(t247709, get(e_101855, NM(3774), SITE(159017))); }); add(t247710, Value((0.3 * num(get(e_101855, NM(298), SITE(159018)))))); }); add(t247711, Value((0.3 * num(get(e_101855, NM(357), SITE(159019)))))); }))); }) * 0.35));
}
// function 150307
Value w17529(const Call& c) { (void)c;     Value e_101954 = c[0]; 
return Value(({ double t248406 = ({ double t248405 = ({ Value t248402 = ({ const Value t248398 = e_101954; ({ const Value t248399[] = {TX(3419), TX(232)}; invoke(t248398, NM(54), SITE(159357), t248399, uint32_t(2)); }); }); (num(t248402) * num(({ const Value t248400 = e_101954; ({ const Value t248401[] = {Value(0.0), Value(5.0)}; invoke(t248400, NM(410), SITE(159358), t248401, uint32_t(2)); }); }))); }); (t248405 * num(add(({ const Value t248403 = e_101954; ({ const Value t248404[] = {Value(262.0), Value(335.0)}; invoke(t248403, NM(427), SITE(159359), t248404, uint32_t(2)); }); }), Value(0.1)))); }); (t248406 * (truthy(get(e_101954, NM(3776), SITE(159360))) ? 1.2 : 0.6)); }));
}
// function 150611
Value w17780(const Call& c) { (void)c;     Value e_102213 = c[0]; 
return Value((equal(get(e_102213, NM(451), SITE(160195)), TX(231)) ? 1.0 : (equal(get(e_102213, NM(451), SITE(160194)), TX(206)) ? 0.5 : 0.0)));
}
// signs 151045
Value w17842(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_102433 = c[0]; 
if ((equal(get(get(self, NM(252), SITE(160956)), NM(79), SITE(160957)), TX(34)) && !looseEqual(get(o_102433, NM(161), SITE(160958)), null))) {
{
for (Walk t250881(({ const Value t250882 = get(self, NM(489), SITE(160959)); truthy(t250882) ? t250882 : Value(array()); })); t250881.next();) { Value i_102446 = t250881.now();
if (equal(get(i_102446, NM(124), SITE(160960)), TX(2254))) {
{
double s2_102447 = (Jmod(num(({ Value t250883 = get(o_102433, NM(161), SITE(160961)); add(t250883, Value(Jmod(num(get(i_102446, NM(144), SITE(160962))), 240.0))); })), 240.0) - 96.0); double d_102448 = ({ double t250885 = ({ Value t250884 = get(i_102446, NM(78), SITE(160963)); (num(t250884) - num(get(self, NM(1821), SITE(160964)))); }); Jhypot({t250885, num(get(i_102446, NM(146), SITE(160965))), 300.0}); }); Value key7_102449 = add(TX(2254), Value(double(i32(num(get(i_102446, NM(78), SITE(160966)))) | i32(0.0))));
if ((((s2_102447 > (d_102448 / 343.0)) && (s2_102447 < ((d_102448 / 343.0) + 3.0))) && ({ Value t250887 = get(self, NM(160), SITE(160967)); less(t250887, ({ const Value t250886 = element(get(self, NM(2057), SITE(160968)), key7_102449); !t250886.none() ? t250886 : Value((-9.0)); }), 1); }))) {
{
(void)({ Value t250889 = get(self, NM(2057), SITE(160970)); ({ const Value t250888 = add(get(self, NM(160), SITE(160969)), Value(200.0)); put(t250889, key7_102449, t250888); t250888; }); });
Value L5_102450 = ({ const Value t250890 = self; ({ const Value t250891[] = {TX(14223)}; invoke(t250890, NM(3802), SITE(160971), t250891, uint32_t(1)); }); });
if (truthy(({ const Value t250892 = lengthOf(L5_102450, SITE(160972)); !truthy(t250892) ? t250892 : Value((d_102448 < 5000.0)); }))) {
{
(void)({ const Value t250893 = get(self, NM(150), SITE(160973)); ({ const Value t250894[] = {made(SHAPE(2373), {element(L5_102450, 0.0), TX(1575), get(i_102446, NM(78), SITE(160974)), get(i_102446, NM(146), SITE(160975)), Value(400.0), Value(Jmin(47.0, num(({ const Value t250895 = self; ({ const Value t250896[] = {Value(140.0), get(i_102446, NM(78), SITE(160976)), get(i_102446, NM(146), SITE(160977)), Value(300.0)}; invoke(t250895, NM(3801), SITE(160978), t250896, uint32_t(4)); }); })))), Value(1.0), Value(2.0)})}; invoke(t250893, NM(1040), SITE(160979), t250894, uint32_t(1)); }); });
(void)({ Value t250898; t250898 = ({ const Value t250899 = self; const Value t250900 = get(t250899, NM(1995), SITE(160980)); if (t250900.none()) goto L250897; ({ const Value t250901[] = {made(SHAPE(2374), {get(self, NM(160), SITE(160981)), TX(14223)})}; call(t250900, t250899, t250901, uint32_t(1)); }); }); L250897: t250898; });
}
}
}
}
}
}
}
}
}
Value e_102434 = get(self, NM(252), SITE(160982)); Value h4_102435 = get(o_102433, NM(140), SITE(160983));
if ((looseEqual(h4_102435, null) || !equal(get(e_102434, NM(79), SITE(160984)), TX(164)))) {
return undefined;
}
double q2_102436 = std::floor(((num(h4_102435) * 4.0) + 0.000001)); Value was_102437 = get(self, NM(412), SITE(160985));
(void)({ const double t250902 = q2_102436; set(self, NM(412), Value(t250902), SITE(160986)); t250902; });
if (truthy(({ const bool t250903 = (equal(was_102437, null) || !equal(Value(q2_102436), add(was_102437, Value(1.0)))); t250903 ? Value(t250903) : get(e_102434, NM(487), SITE(160987)); }))) {
return undefined;
}
double H6_102438 = Jmod((Jmod(num(h4_102435), 24.0) + 24.0), 24.0); double n3_102439 = Jround((H6_102438 * 4.0)); bool pupils_102440 = (((less(get(e_102434, NM(1983), SITE(160988)), Value(0.0), 1) && less(get(e_102434, NM(1983), SITE(160989)), Value(6.0), 0)) && !truthy(({ const Value t250904 = e_102434; ({ const Value t250905[] = {Value(203.0), Value(243.0), Value(1.0)}; invoke(t250904, NM(427), SITE(160990), t250905, uint32_t(3)); }); }))) && !truthy(({ const Value t250906 = e_102434; ({ const Value t250907[] = {Value(357.0), Value(7.0), Value(1.0)}; invoke(t250906, NM(427), SITE(160991), t250907, uint32_t(3)); }); }))); Value k_102441 = ((n3_102439 == 68.0) ? TX(14224) : (truthy(({ const bool t250910 = pupils_102440; !t250910 ? Value(t250910) : ({ const Value t250908 = listed({Value(34.0), Value(50.0), Value(62.0)}); ({ const Value t250909[] = {Value(n3_102439)}; invoke(t250908, NM(311), SITE(160992), t250909, uint32_t(1)); }); }); })) ? TX(14225) : null));
if ((!truthy(k_102441) || !truthy(lengthOf(({ const Value t250911 = self; ({ const Value t250912[] = {k_102441}; invoke(t250911, NM(3802), SITE(160993), t250912, uint32_t(1)); }); }), SITE(160994))))) {
return undefined;
}
Value at15_102442 = (equal(k_102441, TX(14224)) ? ({ const Value t250917 = ({ const Value t250913 = self; ({ const Value t250914[] = {Value(2600.0)}; invoke(t250913, NM(481), SITE(160995), t250914, uint32_t(1)); }); }); truthy(t250917) ? t250917 : (truthy(({ const Value t250915 = e_102434; ({ const Value t250916[] = {TX(79)}; invoke(t250915, NM(54), SITE(160998), t250916, uint32_t(1)); }); })) ? made(SHAPE(2375), {get(self, NM(1821), SITE(160996)), Value(700.0), Value(Jround((num(get(self, NM(1821), SITE(160997))) / 4000.0)))}) : null); }) : ({ const Value t250924 = ({ const Value t250918 = get(self, NM(489), SITE(160999)); ({ const Value t250919[] = {Value(function(w17843, "", 1, {self}, 2))}; invoke(t250918, NM(386), SITE(161000), t250919, uint32_t(1)); }); }); truthy(t250924) ? t250924 : (truthy(({ const Value t250923 = ({ const Value t250920 = e_102434; ({ const Value t250921[] = {TX(79), TX(232)}; invoke(t250920, NM(54), SITE(161002), t250921, uint32_t(2)); }); }); !truthy(t250923) ? t250923 : Value(less(({ const Value t250922[] = {Value(Jround((num(get(self, NM(1821), SITE(161003))) / 3000.0))), Value(71.0)}; call(G.hash_260, undefined, t250922, uint32_t(2)); }), Value(0.5), 0)); })) ? made(SHAPE(2375), {add(get(self, NM(1821), SITE(161001)), Value(200.0)), Value(640.0), Value(3.0)}) : null); }));
if (!truthy(at15_102442)) {
return undefined;
}
double L3_102443 = (equal(k_102441, TX(14224)) ? 112.0 : 106.0); Value one9_102444 = Value(function(w17844, "one9", 3, {k_102441, Value(L3_102443), self}, 2)); double z_102445 = Jmax(420.0, num(({ const Value t250925[] = {get(at15_102442, NM(146), SITE(161004))}; call(G.i__4879, undefined, t250925, uint32_t(1)); })));
(void)({ const Value t250926[] = {Value((num(get(at15_102442, NM(78), SITE(161005))) - 260.0)), Value(z_102445), Value(0.5)}; call(one9_102444, undefined, t250926, uint32_t(3)); });
if (equal(k_102441, TX(14224))) {
(void)({ const Value t250927[] = {add(get(at15_102442, NM(78), SITE(161006)), Value(520.0)), Value((z_102445 + 460.0)), Value((1.6 + (0.5 * num(({ const Value t250928[] = {({ const Value t250929 = get(at15_102442, NM(144), SITE(161007)); truthy(t250929) ? t250929 : Value(1.0); }), Value(72.0)}; call(G.hash_260, undefined, t250928, uint32_t(2)); })))))}; call(one9_102444, undefined, t250927, uint32_t(3)); });
}
(void)({ Value t250931; t250931 = ({ const Value t250932 = self; const Value t250933 = get(t250932, NM(1995), SITE(161008)); if (t250933.none()) goto L250930; ({ const Value t250934[] = {made(SHAPE(2376), {get(self, NM(160), SITE(161009)), k_102441, h4_102435})}; call(t250933, t250932, t250934, uint32_t(1)); }); }); L250930: t250931; });
return undefined;
}
// function 151343
Value w17873(const Call& c) { (void)c;   const Value log_102544 = c.fn->held_()[0];  Value e_102556 = c[0]; 
return ({ const Value t251330[] = {({ Obj* t251331 = object(2); t251331->put(NM(3821), Value(true)); copyInto(t251331, e_102556); Value{t251331}; })}; call(log_102544, undefined, t251330, uint32_t(1)); });
}
// constructor 152626
Value w18000(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_103104 = c[0]; Value t253235 = c[1]; if (t253235.undef()) t253235 = get(global(NM(14), SITE(163237)), NM(1309), SITE(163238)); Value rnd5_103105 = t253235; 
(void)({ const Value t253236 = host4_103104; set(self, NM(209), t253236, SITE(163239)); t253236; });
(void)({ const Value t253237 = rnd5_103105; set(self, NM(1308), t253237, SITE(163240)); t253237; });
(void)({ const Value t253238 = made(SHAPE(2427), {Value(0.0), Value(2.0), Value(1.0)}); set(self, NM(206), t253238, SITE(163241)); t253238; });
(void)({ const Value t253239 = Value(array()); set(self, NM(1124), t253239, SITE(163242)); t253239; });
(void)({ const Value t253240 = Value(object()); set(self, NM(194), t253240, SITE(163243)); t253240; });
(void)({ const Value t253241 = self; invoke(t253241, NM(3868), SITE(163244), nullptr, uint32_t(0)); });
(void)({ const double t253242 = 0.0; set(self, NM(1080), Value(t253242), SITE(163245)); t253242; });
(void)({ const Value t253244 = ({ const Value t253243 = global(NM(580), SITE(163246)); invoke(t253243, NM(581), SITE(163247), nullptr, uint32_t(0)); }); set(self, NM(2183), t253244, SITE(163248)); t253244; });
(void)({ const Value t253245 = Value(array()); set(self, NM(1995), t253245, SITE(163249)); t253245; });
return self;
}
// says 153337
Value w18135(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103498 = c[0]; Value w_103499 = c[1]; 
Value T5_103500 = get(self, NM(2359), SITE(164286));
if (truthy(T5_103500)) {
(void)({ Value t254423 = get(T5_103500, NM(78), SITE(164287)); Value t254424 = ({ const Value t254417 = get(self, NM(194), SITE(164288)); ({ const Value t254418[] = {get(get(self, NM(1694), SITE(164289)), NM(7), SITE(164290))}; invoke(t254417, NM(122), SITE(164291), t254418, uint32_t(1)); }); }); double t254425 = ({ Value t254419 = get(get(self, NM(194), SITE(164292)), NM(8), SITE(164293)); (num(t254419) - (1.92 * num(get(get(self, NM(194), SITE(164294)), NM(87), SITE(164295))))); }); f5151(x_103498, t254423, t254424, t254425, w_103499, ({ Value t254422 = ({ const Value t254420[] = {Value((num(get(T5_103500, NM(160), SITE(164296))) * 4.0))}; call(G.clamp23_4924, undefined, t254420, uint32_t(1)); }); (num(t254422) * num(({ const Value t254421[] = {Value(((3.4 - num(get(T5_103500, NM(160), SITE(164297)))) * 6.0))}; call(G.clamp23_4924, undefined, t254421, uint32_t(1)); }))); }), undefined); });
}
return undefined;
}
// function 153345
Value w18138(const Call& c) { (void)c;     Value q2_103505 = c[0]; 
return Value(less(lengthOf(({ const Value t254436 = q2_103505; ({ const Value t254437[] = {Value(function(w18139, "", 1, {}, 2))}; invoke(t254436, NM(53), SITE(164306), t254437, uint32_t(1)); }); }), SITE(164307)), Value(9.0), 1));
}
// blind 154402
Value w18212(const Call& c) { (void)c;      
return Value(false);
}
// function 154457
Value w18223(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_103968 = c[0]; 
return ({ const Value t255972 = self; ({ const Value t255973[] = {v_103968}; invoke(t255972, NM(61), SITE(165487), t255973, uint32_t(1)); }); });
}
// function 154620
Value w18243(const Call& c) { (void)c;     Value p_104145 = c[0]; Value q2_104146 = c[1]; 
return Value(({ Value t256435 = element(q2_104146, 0.0); (num(t256435) - num(element(p_104145, 0.0))); }));
}
// glow 155094
Value w18305(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t257136 = get(self, NM(1133), SITE(166451)); needObject(t257136); Value c2_104542 = get(t257136, NM(167), SITE(166452)); Value lit7_104543 = get(t257136, NM(231), SITE(166453)); Value thick_104544 = get(t257136, NM(1144), SITE(166454));
if (truthy(({ const bool t257140 = less(lit7_104543, Value(0.04), 0); t257140 ? Value(t257140) : ({ Value t257138; t257138 = ({ const Value t257139 = get(get(self, NM(1133), SITE(166455)), NM(1812), SITE(166456)); if (t257139.none()) goto L257137; get(t257139, NM(284), SITE(166457)); }); L257137: t257138; }); }))) {
return undefined;
}
double h4_104545 = Jmin(1.0, (0.35 + (num(thick_104544) * 2.5)));
for (Walk t257141(({ const Value t257143 = get(self, NM(3889), SITE(166458)); truthy(t257143) ? t257143 : Value(array()); })); t257141.next();) { const Value t257142 = listOf(t257141.now()); Value x_104546 = element(t257142, 0.0); Value y_104547 = element(t257142, 1.0); Value e_104548 = element(t257142, 2.0);
{
(void)({ Value t257146 = add(y_104547, Value(1.0)); double t257147 = (13.0 + (24.0 * num(thick_104544))); double t257148 = (11.0 + (20.0 * num(thick_104544))); Value t257149 = (truthy(e_104548) ? ({ const Value t257144 = get(e_104548, NM(167), SITE(166459)); ({ const Value t257145[] = {Value(function(w18306, "", 1, {}, 2))}; invoke(t257144, NM(16), SITE(166460), t257145, uint32_t(1)); }); }) : G.LAMP7_4940); f1857(c2_104542, x_104546, t257146, Value(t257147), Value(t257148), t257149, Value(((0.5 * num(lit7_104543)) * h4_104545))); });
(void)({ const Value t257151 = ({ const Value t257150[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), lit7_104543}; call(G.css2_1915, undefined, t257150, uint32_t(2)); }); set(c2_104542, NM(27), t257151, SITE(166461)); t257151; });
(void)({ const Value t257152 = c2_104542; ({ const Value t257153[] = {Value((num(x_104546) - 4.0)), Value((num(y_104547) - 1.0)), Value(8.0), Value(2.0)}; invoke(t257152, NM(46), SITE(166462), t257153, uint32_t(4)); }); });
}
}
return undefined;
}
// clear 155578
Value w18340(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t257716 = false; set(self, NM(81), Value(t257716), SITE(167060)); t257716; });
(void)({ const double t257717 = 0.0; set(self, NM(135), Value(t257717), SITE(167061)); t257717; });
(void)({ const double t257718 = 0.0; set(self, NM(271), Value(t257718), SITE(167062)); t257718; });
(void)({ const double t257719 = 0.0; set(self, NM(148), Value(t257719), SITE(167063)); t257719; });
(void)({ const double t257720 = 0.0; set(self, NM(1419), Value(t257720), SITE(167064)); t257720; });
(void)({ const double t257721 = 0.0; set(self, NM(1439), Value(t257721), SITE(167065)); t257721; });
(void)({ const Value t257722 = ({ 0.0; undefined; }); set(self, NM(1238), t257722, SITE(167066)); t257722; });
return undefined;
}
// function 155989
Value w18377(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  Box* go4_104856 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* at15_104853 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value el2_104852 = c.fn->held_()[2];  Value e_104859 = c[0]; 
if (!truthy(get(self, NM(2907), SITE(167672)))) {
{
(void)(go4_104856->v = made(SHAPE(2491), {get(e_104859, NM(2427), SITE(167673)), get(e_104859, NM(2422), SITE(167674)), get(e_104859, NM(2423), SITE(167675))}));
return undefined;
}
}
if (truthy(at15_104853->v)) {
return undefined;
}
(void)(at15_104853->v = made(SHAPE(2492), {get(e_104859, NM(2427), SITE(167676)), get(e_104859, NM(2422), SITE(167677)), get(self, NM(3908), SITE(167678)), ({ const Value t258243[] = {e_104859}; call(G.fingerTime_46, undefined, t258243, uint32_t(1)); })}));
{ try {
(void)({ const Value t258245 = el2_104852; ({ const Value t258246[] = {get(e_104859, NM(2427), SITE(167679))}; invoke(t258245, NM(2428), SITE(167680), t258246, uint32_t(1)); }); });
}
 catch (Thrown& t258244) { (void)t258244; 
} }
return undefined;
}
// q2 156360
Value f18414(Value text_104984, Value cls_104985, Value first3_104986, bool rest5_104979, Value n3_104976) { if (missing(first3_104986)) first3_104986 = Value(true); 
return ({ const Value t258829 = global(NM(51), SITE(168374)); ({ const Value t258830[] = {listed({text_104984, glue({cls_104985, TX(14401), ((rest5_104979 && !equal(({ Value t258832; t258832 = ({ const Value t258833 = n3_104976; if (t258833.none()) goto L258831; get(t258833, NM(87), SITE(168375)); }); L258831: t258832; }), TX(255))) ? TX(14402) : TX(2))})}), made(SHAPE(2506), {first3_104986})}; invoke(t258829, NM(459), SITE(168376), t258830, uint32_t(2)); }); });
}
// d 156403
Value f18419(Value m4_105011) { Globals& G = *now_; 
return (less(get(G.U_21, NM(87), SITE(168573)), Value(1.0), 0) ? (less(m4_105011, Value(800.0), 1) ? add(({ const Value t258958 = Value((num(m4_105011) / 1609.34)); ({ const Value t258959[] = {Value(1.0)}; invoke(t258958, NM(201), SITE(168571), t258959, uint32_t(1)); }); }), TX(1932)) : add(Value((Jround(((num(m4_105011) * 1.0936) / 10.0)) * 10.0)), TX(14405))) : (less(m4_105011, Value(1000.0), 3) ? add(({ const Value t258960 = Value((num(m4_105011) / 1000.0)); ({ const Value t258961[] = {Value(1.0)}; invoke(t258960, NM(201), SITE(168572), t258961, uint32_t(1)); }); }), TX(1933)) : add(Value((Jround((num(m4_105011) / 10.0)) * 10.0)), TX(1860))));
}
Value w18419(const Call& c) { (void)c;  return Value(f18419(c[0])); }
// W0 156761
Value f18462(Value top__105108, Value L3_105242, double tight2_105243) { 
return ({ double t259810 = (truthy(top__105108) ? 36.0 : 0.0); add(Value(t259810), ({ const Value t259808 = L3_105242; ({ const Value t259809[] = {Value(function(w18463, "", 2, {Value(tight2_105243)}, 2)), Value(0.0)}; invoke(t259808, NM(475), SITE(169627), t259809, uint32_t(2)); }); })); });
}
// function 156843
Value w18479(const Call& c) { (void)c;   const Value x_105061 = c.fn->held_()[0];  Value s2_105305 = c[0]; Value q2_105306 = c[1]; 
return add(s2_105305, f18475(q2_105306, x_105061));
}
// function 157320
Value w18515(const Call& c) { Globals& G = *now_; (void)c;   const Value o_105491 = c.fn->held_()[0];  Value n3_105499 = c[0]; 
return ({ const Value t260285[] = {n3_105499, ({ Value t260288 = get(o_105491, NM(1049), SITE(169976)); element(t260288, ({ const Value t260286 = G.INDEX_5014; ({ const Value t260287[] = {n3_105499}; invoke(t260286, NM(388), SITE(169977), t260287, uint32_t(1)); }); })); })}; call(G.pic2_5019, undefined, t260285, uint32_t(2)); });
}
// function 157382
Value w18532(const Call& c) { (void)c;     Value v_105527 = c[0]; 
return element(v_105527, 0.0);
}
// function 157504
Value w18550(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_105559 = c[0]; 
return ({ const Value t260481 = ({ Value t260480 = get(self, NM(3958), SITE(170189)); element(t260480, get(self, NM(1987), SITE(170190))); }); ({ const Value t260482[] = {glue({TX(14525), element(q2_105559, 0.0), TX(14126)})}; invoke(t260481, NM(2439), SITE(170191), t260482, uint32_t(1)); }); });
}
// get 157862
Value w18573(const Call& c) { (void)c;      
return ({ const Value t260880 = ({ Value t260877; t260877 = ({ const Value t260878 = global(NM(2496), SITE(170536)); const Value t260879 = get(t260878, NM(3967), SITE(170537)); if (t260879.none()) goto L260876; call(t260879, t260878, nullptr, uint32_t(0)); }); L260876: t260877; }); truthy(t260880) ? t260880 : Value(array()); });
}
// no 157888
Value w18577(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((1.0 - num(({ const Value t260897 = self; invoke(t260897, NM(2026), SITE(170555), nullptr, uint32_t(0)); }))));
}
// ask 159005
Value w18677(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(170), TX(14774), TX(14775)}), listed({TX(14519), TX(14776), TX(14777)})})});
}
// none 159114
Value w18711(const Call& c) { (void)c;      
return TX(14920);
}
// then 159282
Value w18768(const Call& c) { (void)c;     Value x_106000 = c[0]; Value k_106001 = c[1]; 
return (equal(k_106001, TX(15111)) ? listed({listed({TX(345), TX(15115)}), listed({TX(2), TX(15116)}), listed({TX(2), TX(15117)}), listed({TX(2545), TX(15118), TX(14780)}), listed({TX(345), TX(15119)}), listed({TX(2), TX(15120)}), listed({TX(2545), TX(14962), TX(14780)})}) : listed({listed({TX(2545), TX(14844), TX(212)}), listed({TX(345), TX(15121)}), listed({TX(2), TX(15122)})}));
}
// tease 159294
Value w18773(const Call& c) { (void)c;      
return TX(15128);
}
// lines 159346
Value w18789(const Call& c) { Globals& G = *now_; (void)c;     Value x_106020 = c[0]; 
return ({ Arr* t261420 = array(10); t261420->push(listed({TX(2), TX(15203)})); spread(t261420, (truthy(({ const Value t261421[] = {x_106020}; call(G.know_5056, undefined, t261421, uint32_t(1)); })) ? Value(array()) : listed({listed({TX(2543), TX(15204), TX(15205)}), listed({TX(2), TX(15206)}), listed({TX(2972), TX(15207), TX(2472)})}))); t261420->push(listed({TX(345), TX(15208)})); t261420->push(listed({TX(2543), TX(15209), TX(14631)})); t261420->push(listed({TX(2972), TX(15210), TX(2472)})); t261420->push(listed({TX(14792), TX(15211), TX(15212)})); t261420->push(listed({TX(2543), TX(15213), TX(15214)})); t261420->push(listed({TX(2), TX(15215)})); spread(t261420, (truthy(get(get(x_106020, NM(208), SITE(171073)), NM(2082), SITE(171074))) ? listed({listed({TX(14792), TX(15216), TX(14811)}), listed({TX(2), TX(15217)})}) : Value(array()))); t261420->push(listed({TX(2543), TX(15218), TX(15219)})); Value{t261420}; });
}
// lines 159626
Value w18858(const Call& c) { (void)c;     Value x_106105 = c[0]; 
return listed({listed({TX(2), TX(15526)}), listed({TX(2545), TX(15527), TX(15351)}), listed({TX(2545), TX(15528), TX(15351)}), listed({TX(2), TX(15529)})});
}
// function 159697
Value w18879(const Call& c) { (void)c;     Value x_106113 = c[0]; 
return get(get(x_106113, NM(208), SITE(171250)), NM(75), SITE(171251));
}
// say3 159984
Value w18925(const Call& c) { (void)c;     Value s2_106176 = c[0]; Value key7_106177 = c[1]; Value a2_106178 = c[2]; 
double k_106179 = std::floor(({ double t261566 = f5327(s2_106176); (t261566 * num(lengthOf(a2_106178, SITE(171327)))); }));
if ((less(lengthOf(a2_106178, SITE(171328)), Value(1.0), 1) && ({ Value t261567 = element(get(s2_106176, NM(2119), SITE(171329)), key7_106177); equal(t261567, Value(k_106179)); }))) {
(void)(k_106179 = ({ double t261568 = (k_106179 + 1.0); Jmod(t261568, num(lengthOf(a2_106178, SITE(171330)))); }));
}
(void)({ Value t261570 = get(s2_106176, NM(2119), SITE(171331)); ({ const double t261569 = k_106179; put(t261570, key7_106177, Value(t261569)); t261569; }); });
return element(a2_106178, k_106179);
}
// function 160912
Value w19136(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106508 = c.fn->held_()[0];  Value c2_106509 = c[0]; 
return ({ const Value t262160 = ({ const Value t262159[] = {s2_106508, c2_106509}; call(G.fit2_5257, undefined, t262159, uint32_t(2)); }); !truthy(t262160) ? t262160 : Value(!truthy(get(c2_106509, NM(2002), SITE(171743)))); });
}
// ok 160916
Value w19149(const Call& c) { (void)c;     Value s2_106514 = c[0]; 
return ({ const Value t262168 = get(s2_106514, NM(1434), SITE(171759)); ({ const Value t262169[] = {Value(function(w19150, "", 1, {s2_106514}, 2))}; invoke(t262168, NM(56), SITE(171760), t262169, uint32_t(1)); }); });
}
// show3 160961
Value w19169(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106527 = c[0]; Value place9_106528 = c[1]; Value i_106529 = c[2]; Value what_106530 = c[3]; Value parts4_106531 = c[4]; Value hours2_106532 = c[5]; Value t262201 = c[6]; if (t262201.undef()) t262201 = null; Value botched_106533 = t262201; 
(void)({ const Value t262203 = made(SHAPE(2554), {place9_106528, i_106529, what_106530, parts4_106531, Value(Jround(num(({ const Value t262202[] = {Value((3.0 + (num(hours2_106532) * 0.55))), Value(4.0), Value(12.0)}; call(G.clamp31_5074, undefined, t262202, uint32_t(3)); })))), botched_106533}); set(s2_106527, NM(589), t262203, SITE(171787)); t262203; });
return undefined;
}
// guestFor 161958
Value w19300(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106876 = c[0]; 
Value l_106877 = ({ Arr* t263496 = array(4); t263496->push(Value(23.0)); t263496->push(Value(5.0)); t263496->push(Value(8.0)); spread(t263496, ({ const Value t263500 = ({ Arr* t263497 = array(2); spread(t263497, ({ const Value t263498 = G.GROUPC_5293; ({ const Value t263499[] = {Value(1.0)}; invoke(t263498, NM(237), SITE(172773), t263499, uint32_t(1)); }); })); t263497->push(Value(44.0)); Value{t263497}; }); ({ const Value t263501[] = {Value(function(w19301, "", 1, {}, 2))}; invoke(t263500, NM(53), SITE(172774), t263501, uint32_t(1)); }); })); Value{t263496}; });
return ({ const Value t263505 = element(l_106877, double(i32(({ Value t263504 = ({ Value t263503 = ({ Value t263502 = get(s2_106876, NM(144), SITE(172775)); add(t263502, Value((num(get(s2_106876, NM(427), SITE(172776))) * 2.0))); }); add(t263503, Value((less(get(s2_106876, NM(1983), SITE(172777)), Value(15.0), 1) ? 1.0 : 0.0))); }); Jmod(num(t263504), num(lengthOf(l_106877, SITE(172778)))); })) | i32(0.0))); !t263505.none() ? t263505 : Value(23.0); });
}
// function 163069
Value w19397(const Call& c) { (void)c;   const Value look7_107074 = c.fn->held_()[0];  const Value t264305 = listOf(c[0]); Value k_107092 = element(t264305, 0.0); Value n3_107093 = element(t264305, 1.0); 
return listed({n3_107093, ({ const Value t264306 = look7_107074; ({ const Value t264307[] = {Value(function(w19398, "", 1, {k_107092}, 2))}; invoke(t264306, NM(56), SITE(173612), t264307, uint32_t(1)); }); })});
}
// function 163078
Value w19408(const Call& c) { Globals& G = *now_; (void)c;     const Value t264403 = listOf(c[0]); Value n3_107112 = element(t264403, 0.0); Value v_107113 = element(t264403, 1.0); 
return listed({({ const Value t264404[] = {n3_107112}; call(G.cap3_5152, undefined, t264404, uint32_t(1)); }), ({ const Value t264405[] = {v_107113}; call(G.money_5078, undefined, t264405, uint32_t(1)); })});
}
// function 163091
Value w19422(const Call& c) { (void)c;     Value x_107140 = c[0]; 
return get(x_107140, NM(208), SITE(173960));
}
// function 163116
Value w19445(const Call& c) { Globals& G = *now_; (void)c;     Value x_107173 = c[0]; 
return get(element(G.GEAR_5194, x_107173), NM(65), SITE(174052));
}
// lose 163210
Value w19494(const Call& c) { (void)c;     Value s2_107263 = c[0]; Value n3_107264 = c[1]; 
(void)({ Value t265075 = get(s2_107263, NM(2064), SITE(174394)); ({ const Value t265074 = ({ const Value t265072 = ({ const Value t265071 = get(get(s2_107263, NM(2064), SITE(174391)), NM(1402), SITE(174392)); truthy(t265071) ? t265071 : Value(array()); }); ({ const Value t265073[] = {Value(function(w19495, "", 1, {n3_107264}, 2))}; invoke(t265072, NM(53), SITE(174393), t265073, uint32_t(1)); }); }); set(t265075, NM(1402), t265074, SITE(174395)); t265074; }); });
return undefined;
}
// function 164649
Value w19666(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107700 = c.fn->held_()[0];  Value p2_107702 = c[0]; 
return ({ const Value t266301[] = {p2_107702, made(SHAPE(2651), {get(c2_107700, NM(160), SITE(175786)), get(get(c2_107700, NM(78), SITE(175787)), NM(2335), SITE(175788))})}; call(G.plant2_1836, undefined, t266301, uint32_t(2)); });
}
// swing2 164728
Value w19679(const Call& c) { (void)c;     Value t_107734 = c[0]; Value from3_107735 = c[1]; 
return Value((-std::cos(((num(t_107734) - num(from3_107735)) * 9.0))));
}
// fits 164809
Value w19712(const Call& c) { Globals& G = *now_; (void)c;      
return G.fits_5441;
}
// folds 165111
Value w19755(const Call& c) { (void)c;     Value p_107852 = c[0]; Value l_107853 = c[1]; Value t266636 = c[2]; if (t266636.undef()) t266636 = TX(16515); Value c2_107854 = t266636; 
for (Walk t266637(l_107853); t266637.next();) { Value q2_107855 = t266637.now();
(void)({ const Value t266638 = p_107852; ({ const Value t266639[] = {q2_107855, Value(0.0), c2_107854, Value(0.009)}; invoke(t266638, NM(253), SITE(176028), t266639, uint32_t(4)); }); });
}
return undefined;
}
// bl 165613
Value f19807(Value q2_107998, double a2_107992, double R5_107993, Value p_107995) { Globals& G = *now_; 
double u_107999 = std::cos(num(add(Value(a2_107992), q2_107998))); double v_108000 = std::sin(num(add(Value(a2_107992), q2_107998))); double y_108001 = (v_108000 * 0.05); double e_108002 = (u_107999 * R5_107993); double th2_108003 = (0.035 + (0.03 * std::fabs(v_108000)));
(void)({ const Value t267026 = p_107995; ({ const Value t267027[] = {listed({listed({Value(0.0), Value(0.045)}), listed({Value((e_108002 * 0.3)), Value(((y_108001 * 0.3) + (th2_108003 * 1.25)))}), listed({Value((e_108002 * 0.8)), Value(((y_108001 * 0.8) + th2_108003))}), listed({Value(e_108002), Value((y_108001 + (th2_108003 * 0.4)))}), listed({Value(e_108002), Value((y_108001 - (th2_108003 * 0.4)))}), listed({Value((e_108002 * 0.8)), Value(((y_108001 * 0.8) - th2_108003))}), listed({Value((e_108002 * 0.3)), Value(((y_108001 * 0.3) - (th2_108003 * 1.25)))}), listed({Value(0.0), Value((-0.045))})}), ((v_108000 > 0.0) ? TX(16585) : TX(16586))}; invoke(t267026, NM(259), SITE(176292), t267027, uint32_t(2)); }); });
(void)({ const Value t267028 = p_107995; ({ const Value t267029[] = {listed({listed({Value((e_108002 * 0.12)), Value((y_108001 * 0.1))}), listed({Value((e_108002 * 0.78)), Value((y_108001 * 0.78))})}), TX(16587), Value(0.008)}; invoke(t267028, NM(210), SITE(176293), t267029, uint32_t(3)); }); });
(void)({ const Value t267030 = p_107995; ({ const Value t267031[] = {listed({listed({Value((e_108002 * 0.86)), Value(((y_108001 * 0.86) + (th2_108003 * 0.8)))}), listed({Value(e_108002), Value((y_108001 + (th2_108003 * 0.4)))}), listed({Value(e_108002), Value((y_108001 - (th2_108003 * 0.4)))}), listed({Value((e_108002 * 0.86)), Value(((y_108001 * 0.86) - (th2_108003 * 0.8)))})}), G.BRASS_5436}; invoke(t267030, NM(259), SITE(176294), t267031, uint32_t(2)); }); });
return undefined;
}
// function 165627
Value w19810(const Call& c) { (void)c;   const Value c2_108006 = c.fn->held_()[0];  Value p_108007 = c[0]; 
return ({ const Value t267035 = p_108007; ({ const Value t267036[] = {Value(0.36), Value(0.685), Value(function(w19811, "", 1, {c2_108006}, 2))}; invoke(t267035, NM(463), SITE(176298), t267036, uint32_t(3)); }); });
}
// at 165775
Value w19832(const Call& c) { (void)c;   const Value a2_108085 = c.fn->held_()[0]; const Value more8_108086 = c.fn->held_()[1];  Value t_108090 = c[0]; 
Value q2_108091 = ({ const Value t267209 = a2_108085; ({ const Value t267210[] = {t_108090}; invoke(t267209, NM(54), SITE(176463), t267210, uint32_t(1)); }); });
for (Walk t267211(({ const Value t267212 = get(q2_108091, NM(2267), SITE(176464)); truthy(t267212) ? t267212 : Value(array()); })); t267211.next();) { Value m3_108092 = t267211.now();
{
if (equal(get(m3_108092, NM(700), SITE(176465)), TX(2973))) {
(void)({ const Value t267213 = TX(2972); set(m3_108092, NM(700), t267213, SITE(176466)); t267213; });
}
if (equal(get(m3_108092, NM(700), SITE(176467)), TX(1293))) {
(void)({ const Value t267214 = TX(3400); set(m3_108092, NM(700), t267214, SITE(176468)); t267214; });
}
}
}
return ({ Obj* t267215 = object(2); copyInto(t267215, q2_108091); copyInto(t267215, more8_108086); Value{t267215}; });
}
// overall 166794
Value w20010(const Call& c) { (void)c;     Value p_108413 = c[0]; Value s2_108414 = c[1]; 
(void)({ const Value t268174 = p_108413; ({ const Value t268175[] = {Value(0.28), Value(1.06), Value(0.02), TX(1800)}; invoke(t268174, NM(150), SITE(177154), t268175, uint32_t(4)); }); });
Value c2_108415 = (equal(get(s2_108414, NM(801), SITE(177156)), Value(2.0)) ? TX(3993) : (truthy(get(s2_108414, NM(801), SITE(177155))) ? TX(16724) : TX(3917))); Value e_108416 = (equal(get(s2_108414, NM(801), SITE(177158)), Value(2.0)) ? TX(4260) : (truthy(get(s2_108414, NM(801), SITE(177157))) ? TX(1764) : TX(16725)));
(void)({ const Value t268176 = p_108413; ({ const Value t268177[] = {TX(16726), ({ const Value t268178 = p_108413; ({ const Value t268179[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.0), listed({Value(0.0), TX(16727)}), listed({Value(0.4), c2_108415}), listed({Value(1.0), TX(16728)})}; invoke(t268178, NM(271), SITE(177159), t268179, uint32_t(7)); }); })}; invoke(t268176, NM(253), SITE(177160), t268177, uint32_t(2)); }); });
(void)({ const Value t268180 = p_108413; ({ const Value t268181[] = {listed({listed({Value(0.28), Value(1.02)}), listed({Value(0.28), Value(0.44)})}), e_108416, Value(0.01)}; invoke(t268180, NM(210), SITE(177161), t268181, uint32_t(3)); }); });
for (Walk t268182(listed({Value(0.12), Value(0.44)})); t268182.next();) { Value a2_108417 = t268182.now();
(void)({ const Value t268183 = p_108413; ({ const Value t268184[] = {listed({listed({a2_108417, Value(0.94)}), listed({Value((num(a2_108417) - (less(a2_108417, Value(0.2), 0) ? 0.05 : (-0.05)))), Value(0.56)})}), e_108416, Value(0.018)}; invoke(t268183, NM(210), SITE(177162), t268184, uint32_t(3)); }); });
}
if (equal(get(s2_108414, NM(801), SITE(177163)), Value(2.0))) {
(void)({ const Value t268185 = p_108413; ({ const Value t268186[] = {TX(16729), Value(0.19), Value(0.82), Value(0.045), e_108416}; invoke(t268185, NM(160), SITE(177164), t268186, uint32_t(5)); }); });
} else {
if (!truthy(get(s2_108414, NM(801), SITE(177165)))) {
{
(void)({ const Value t268187 = p_108413; ({ const Value t268188[] = {Value(0.32), Value(0.74), Value(0.09), Value(0.07), TX(2537), Value(0.0)}; invoke(t268187, NM(165), SITE(177166), t268188, uint32_t(6)); }); });
(void)({ const Value t268189 = p_108413; ({ const Value t268190[] = {TX(4526), Value(0.365), Value(0.762), Value(0.03), TX(3909)}; invoke(t268189, NM(160), SITE(177167), t268190, uint32_t(5)); }); });
}
}
}
return undefined;
}
// at 167432
Value w20072(const Call& c) { (void)c;   const Value g_108571 = c.fn->held_()[0]; const Value h4_108572 = c.fn->held_()[1]; const Value t1_108575 = c.fn->held_()[2];  Value t_108576 = c[0]; 
Value m3_108577 = ({ const Value t268600 = g_108571; ({ const Value t268601[] = {t_108576}; invoke(t268600, NM(54), SITE(177496), t268601, uint32_t(1)); }); });
return made(SHAPE(2680), {({ const Value t268602 = h4_108572; ({ const Value t268603[] = {t_108576}; invoke(t268602, NM(54), SITE(177497), t268603, uint32_t(1)); }); }), listed({m3_108577}), (truthy(({ const bool t268604 = less(t_108576, t1_108575, 3); !t268604 ? Value(t268604) : m3_108577; })) ? listed({Value(function(w20073, "", 1, {m3_108577}, 2))}) : Value(array()))});
}
// function 167460
Value w20082(const Call& c) { (void)c;     Value p2_108599 = c[0]; 
return ({ const Value t268675 = p2_108599; ({ const Value t268676[] = {Value(0.0), Value(0.0), Value(0.07), Value(0.4), Value(4.6), TX(4260), Value(0.012)}; invoke(t268675, NM(202), SITE(177547), t268676, uint32_t(7)); }); });
}
// things 167556
Value w20124(const Call& c) { (void)c;      
return Value(array());
}
// loader 168028
Value w20177(const Call& c) { Globals& G = *now_; (void)c;     Value p_108859 = c[0]; Value t_108860 = c[1]; Value u_108861 = c[2]; Value load_108862 = c[3]; Value t269468 = c[4]; if (t269468.undef()) t269468 = Value(function(w20178, "what", 1, {}, 2)); Value what_108863 = t269468; 
double hy2_108865 = (0.5 + (num(u_108861) * 1.5)); Value lamp8_108866 = TX(7315);
(void)({ const Value t269469 = p_108859; ({ const Value t269470[] = {Value(0.6), Value(1.7), Value(0.5)}; invoke(t269469, NM(346), SITE(178029), t269470, uint32_t(3)); }); });
(void)({ const Value t269471 = p_108859; ({ const Value t269472[] = {listed({listed({Value(0.2), Value(1.15)}), listed({Value((-1.25)), Value((hy2_108865 + 0.22))})}), TX(16876), Value(0.13)}; invoke(t269471, NM(290), SITE(178030), t269472, uint32_t(3)); }); });
(void)({ const Value t269473 = p_108859; ({ const Value t269474[] = {listed({listed({Value(0.35), Value(0.8)}), listed({Value((-0.45)), Value((num(({ const Value t269475[] = {Value(1.15), Value((hy2_108865 + 0.22)), Value(0.5)}; call(G.mix25_5557, undefined, t269475, uint32_t(3)); })) - 0.06))})}), TX(4246), Value(0.07)}; invoke(t269473, NM(290), SITE(178031), t269474, uint32_t(3)); }); });
(void)({ const Value t269476 = p_108859; ({ const Value t269477[] = {Value((-1.5)), Value((hy2_108865 + 0.1)), Value(0.32), Value(0.3), TX(16877)}; invoke(t269476, NM(165), SITE(178032), t269477, uint32_t(5)); }); });
for (Walk t269478(listed({Value(0.0)})); t269478.next();) { Value a2_108867 = t269478.now();
(void)({ const Value t269479 = p_108859; ({ const Value t269480[] = {listed({listed({Value((-1.45)), Value((hy2_108865 + 0.1))}), listed({Value((-2.35)), Value((hy2_108865 + 0.02))}), listed({Value((-2.35)), Value((hy2_108865 - 0.03))}), listed({Value((-1.45)), Value((hy2_108865 - 0.03))})}), TX(1740)}; invoke(t269479, NM(259), SITE(178033), t269480, uint32_t(2)); }); });
}
if (truthy(load_108862)) {
(void)({ const Value t269481 = p_108859; ({ const Value t269482[] = {Value((-1.95)), Value((hy2_108865 - 0.02)), Value(function(w20179, "", 1, {what_108863, t_108860}, 2))}; invoke(t269481, NM(463), SITE(178034), t269482, uint32_t(3)); }); });
}
(void)({ const Value t269483 = p_108859; ({ const Value t269484[] = {Value((-0.1)), Value(0.72), Value(1.3), Value(0.42), TX(16878), G.INK14_5561, Value(0.06)}; invoke(t269483, NM(165), SITE(178035), t269484, uint32_t(7)); }); });
(void)({ const Value t269485 = p_108859; ({ const Value t269486[] = {Value(0.75), Value(0.95), Value(1.0), Value(0.85), Value(0.0), TX(552), Value(0.07)}; invoke(t269485, NM(165), SITE(178036), t269486, uint32_t(7)); }); });
(void)({ const Value t269487 = p_108859; ({ const Value t269488[] = {listed({listed({Value(0.72), Value(0.9)}), listed({Value(1.85), Value(0.9)}), listed({Value(1.75), Value(2.35)}), listed({Value(0.86), Value(2.35)})}), TX(16879), G.INK14_5561, Value(0.02)}; invoke(t269487, NM(259), SITE(178037), t269488, uint32_t(4)); }); });
(void)({ const Value t269489 = p_108859; ({ const Value t269490[] = {Value(0.72), Value(2.33), Value(1.16), Value(0.1), TX(16878), G.INK14_5561, Value(0.03)}; invoke(t269489, NM(165), SITE(178038), t269490, uint32_t(7)); }); });
(void)({ const Value t269491 = p_108859; ({ const Value t269492[] = {listed({listed({Value(0.42), Value(1.14)}), listed({Value(0.42), Value(1.75)})}), TX(552), Value(0.06)}; invoke(t269491, NM(290), SITE(178039), t269492, uint32_t(3)); }); });
(void)({ const Value t269493 = p_108859; ({ const Value t269494[] = {Value((-0.02)), Value(0.95), Value(0.07), lamp8_108866}; invoke(t269493, NM(150), SITE(178040), t269494, uint32_t(4)); }); });
(void)({ const Value t269495 = p_108859; ({ const Value t269496[] = {Value((-0.4)), Value(0.9), Value(1.4), listed({Value(255.0), Value(230.0), Value(160.0)}), Value(0.3)}; invoke(t269495, NM(245), SITE(178041), t269496, uint32_t(5)); }); });
for (Walk t269497(listed({listed({Value(0.08), Value(0.46)}), listed({Value(1.45), Value(0.8)})})); t269497.next();) { const Value t269498 = listOf(t269497.now()); Value x_108870 = element(t269498, 0.0); Value r_108871 = element(t269498, 1.0);
(void)({ const Value t269499 = p_108859; ({ const Value t269500[] = {x_108870, r_108871, Value(function(w20181, "", 1, {r_108871, t_108860}, 2))}; invoke(t269499, NM(463), SITE(178042), t269500, uint32_t(3)); }); });
}
return undefined;
}
// frame 170913
Value w20523(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t271888 = listOf(c[0]); Value m3_109764 = element(t271888, 0.0); Value y_109765 = element(t271888, 1.0); Value z_109766 = element(t271888, 2.0); 
Value V5_109767 = get(self, NM(565), SITE(180074)); Value X_109768 = ({ const Value t271889 = V5_109767; ({ const Value t271890[] = {m3_109764}; invoke(t271889, NM(122), SITE(180075), t271890, uint32_t(1)); }); }); double Y_109769 = ({ Value t271891 = get(V5_109767, NM(8), SITE(180076)); (num(t271891) - (num(y_109765) * num(get(V5_109767, NM(87), SITE(180077))))); });
(void)(z_109766 = Value(({ Value t271893 = z_109766; Jmin(num(t271893), (({ Value t271892 = get(V5_109767, NM(4), SITE(180078)); (num(t271892) / num(get(V5_109767, NM(87), SITE(180079)))); }) / 3.4)); })));
return made(SHAPE(2737), {z_109766, ({ const Value t271894[] = {X_109768, Value(({ double t271895 = (num(get(V5_109767, NM(4), SITE(180080))) / 2.0); (t271895 / num(z_109766)); })), Value(({ Value t271897 = get(V5_109767, NM(4), SITE(180081)); (num(t271897) - ({ double t271896 = (num(get(V5_109767, NM(4), SITE(180082))) / 2.0); (t271896 / num(z_109766)); })); }))}; call(G.clamp44_5685, undefined, t271894, uint32_t(3)); }), ({ const Value t271898[] = {Value(Y_109769), Value(({ double t271899 = (num(get(V5_109767, NM(209), SITE(180083))) / 2.0); (t271899 / num(z_109766)); })), Value(({ Value t271901 = get(V5_109767, NM(209), SITE(180084)); (num(t271901) - ({ double t271900 = (num(get(V5_109767, NM(209), SITE(180085))) / 2.0); (t271900 / num(z_109766)); })); }))}; call(G.clamp44_5685, undefined, t271898, uint32_t(3)); })});
}
// look5 171676
Value w20676(const Call& c) { Globals& G = *now_; (void)c;     Value P16_110207 = c[0]; Value G17_110208 = c[1]; Value t273232 = c[2]; if (t273232.undef()) t273232 = Value(1.32); Value more8_110209 = t273232; 
Value a2_110210 = add(({ const Value t273233[] = {P16_110207}; call(G.spot4_5716, undefined, t273233, uint32_t(1)); }), more8_110209); double w_110211 = ((num(a2_110210) - num(get(G17_110208, NM(669), SITE(181374)))) + 0.35);
return listed({Value((num(add(get(G17_110208, NM(669), SITE(181375)), a2_110210)) / 2.0)), Value(1.15), ({ const Value t273234[] = {Value((({ Value t273235 = get(P16_110207, NM(332), SITE(181376)); (num(t273235) - num(get(P16_110207, NM(12), SITE(181377)))); }) / w_110211)), Value(1.0), Value(1.4)}; call(G.clamp45_5702, undefined, t273234, uint32_t(3)); })});
}
// function 171682
Value w20679(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_110215 = c.fn->held_()[0]; const Value m3_110216 = c.fn->held_()[1]; const Value u_110218 = c.fn->held_()[2];  Value p_110219 = c[0]; 
return ({ const Value t273238[] = {p_110219, G17_110215, m3_110216, u_110218}; call(G.floor8_5710, undefined, t273238, uint32_t(4)); });
}
// go 172086
Value w20731(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t273468 = null; set(self, NM(367), t273468, SITE(181566)); t273468; });
(void)({ const double t273469 = 1.0; set(self, NM(1007), Value(t273469), SITE(181567)); t273469; });
(void)({ Value t273471; t273471 = ({ const Value t273472 = get(self, NM(3733), SITE(181568)); const Value t273473 = get(t273472, NM(1007), SITE(181569)); if (t273473.none()) goto L273470; call(t273473, t273472, nullptr, uint32_t(0)); }); L273470: t273471; });
return undefined;
}
// st 172245
Value w20758(const Call& c) { Globals& G = *now_; (void)c;     Value t_110388 = c[0]; Value a2_110389 = c[1]; Value b_110390 = c[2]; 
return ({ const Value t273722[] = {Value(({ double t273723 = (num(t_110388) - num(a2_110389)); (t273723 / (num(b_110390) - num(a2_110389))); }))}; call(G.ease23_5761, undefined, t273722, uint32_t(1)); });
}
// who2 172261
Value w20764(const Call& c) { Globals& G = *now_; (void)c;     Value p_110403 = c[0]; Value m3_110404 = c[1]; Value look7_110405 = c[2]; Value T5_110406 = c[3]; 
return ({ const Value t273733[] = {p_110403, get(m3_110404, NM(7), SITE(181780)), ({ const Value t273734 = get(m3_110404, NM(8), SITE(181781)); truthy(t273734) ? t273734 : Value(0.0); }), Value(function(w20765, "", 2, {look7_110405, m3_110404, T5_110406}, 2))}; call(G.px2_5769, undefined, t273733, uint32_t(4)); });
}
// planks2 172263
Value w20768(const Call& c) { (void)c;     Value p_110418 = c[0]; Value a2_110419 = c[1]; Value b_110420 = c[2]; Value w_110421 = c[3]; Value h4_110422 = c[4]; Value step4_110423 = c[5]; Value col_110424 = c[6]; Value R5_110425 = c[7]; Value t273737 = c[8]; if (t273737.undef()) t273737 = Value(0.22); Value dark5_110426 = t273737; 
(void)({ const Value t273738 = p_110418; ({ const Value t273739[] = {a2_110419, b_110420, w_110421, h4_110422, col_110424, Value(0.0)}; invoke(t273738, NM(165), SITE(181782), t273739, uint32_t(6)); }); });
{ Value q2_110427 = a2_110419;
for (; ({ Value t273741 = q2_110427; less(t273741, Value((num(add(a2_110419, w_110421)) - 0.01)), 0); }); (void)(q2_110427 = add(q2_110427, step4_110423))) {
{
double e_110428 = Jmin(num(step4_110423), ({ Value t273742 = add(a2_110419, w_110421); (num(t273742) - num(q2_110427)); }));
(void)({ const Value t273743 = p_110418; ({ const Value t273744[] = {q2_110427, b_110420, Value(e_110428), h4_110422, glue({TX(17082), ({ const Value t273745 = Value((num(call(R5_110425, undefined, nullptr, uint32_t(0))) * num(dark5_110426))); ({ const Value t273746[] = {Value(3.0)}; invoke(t273745, NM(201), SITE(181783), t273746, uint32_t(1)); }); }), TX(22)}), Value(0.0)}; invoke(t273743, NM(165), SITE(181784), t273744, uint32_t(6)); }); });
(void)({ const Value t273747 = p_110418; ({ const Value t273748[] = {listed({listed({q2_110427, b_110420}), listed({q2_110427, add(b_110420, h4_110422)})}), TX(17083), Value(0.014)}; invoke(t273747, NM(210), SITE(181785), t273748, uint32_t(3)); }); });
if (less(call(R5_110425, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
(void)({ const Value t273749 = p_110418; ({ const Value t273750[] = {listed({listed({add(q2_110427, Value((e_110428 * 0.5))), add(b_110420, Value((num(h4_110422) * num(call(R5_110425, undefined, nullptr, uint32_t(0))))))}), listed({({ Value t273751 = q2_110427; add(t273751, Value((e_110428 * (0.45 + (0.1 * num(call(R5_110425, undefined, nullptr, uint32_t(0)))))))); }), add(b_110420, Value((num(h4_110422) * num(call(R5_110425, undefined, nullptr, uint32_t(0))))))})}), TX(17084), Value(0.01)}; invoke(t273749, NM(210), SITE(181786), t273750, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// cloth3 172385
Value w20784(const Call& c) { Globals& G = *now_; (void)c;     Value p_110496 = c[0]; Value u_110497 = c[1]; Value T5_110498 = c[2]; 
Value C6_110499 = TX(17123); Value xe_110500 = ({ const Value t273897[] = {Value(3.46), Value((-0.86)), u_110497}; call(G.mix34_5760, undefined, t273897, uint32_t(3)); }); double n3_110501 = 22.0; Value L3_110502 = Value(array());
if (less(u_110497, Value(0.985), 0)) {
{
double a0_110505 = (-0.8);
{ double i_110508 = 0.0;
for (; (i_110508 <= n3_110501); (i_110508 = (i_110508 + 1.0))) {
{
Value a2_110509 = ({ const Value t273899[] = {Value(a0_110505), xe_110500, Value((i_110508 / n3_110501))}; call(G.mix34_5760, undefined, t273899, uint32_t(3)); });
(void)({ const Value t273900 = L3_110502; ({ const Value t273901[] = {listed({a2_110509, ({ Value t273904 = add(({ const Value t273902[] = {({ const Value t273903[] = {a2_110509, Value((-0.72)), Value(3.36)}; call(G.clamp48_5759, undefined, t273903, uint32_t(3)); })}; call(G.topAt_5781, undefined, t273902, uint32_t(1)); }), Value(0.045)); add(t273904, Value(((i_110508 == n3_110501) ? (-0.03) : (0.012 * std::sin((num(a2_110509) * 7.0)))))); })})}; invoke(t273900, NM(2), SITE(181843), t273901, uint32_t(1)); }); });
}
} }
Value hand7_110506 = (less(u_110497, Value(0.02), 1) ? listed({Value(((-1.12) - (0.3 * num(u_110497)))), Value(1.02)}) : null); Value low9_110507 = Value(array());
{ double i_110510 = n3_110501;
for (; (i_110510 >= 0.0); (i_110510 = (i_110510 - 1.0))) {
{
Value a2_110511 = ({ const Value t273906[] = {Value((a0_110505 - 0.04)), add(xe_110500, Value((0.07 * (1.0 - num(u_110497))))), Value((i_110510 / n3_110501))}; call(G.mix34_5760, undefined, t273906, uint32_t(3)); });
(void)({ const Value t273907 = low9_110507; ({ const Value t273908[] = {listed({a2_110511, Value(({ double t273909 = f20785(a2_110511, u_110497); (t273909 + ((less(u_110497, Value(0.0), 1) && (i_110510 > (n3_110501 - 3.0))) ? ((0.1 * ((i_110510 - n3_110501) + 3.0)) * num(u_110497)) : 0.0)); }))})}; invoke(t273907, NM(2), SITE(181844), t273908, uint32_t(1)); }); });
}
} }
(void)({ const Value t273910 = p_110496; ({ const Value t273911[] = {({ Arr* t273912 = array(3); spread(t273912, L3_110502); spread(t273912, low9_110507); spread(t273912, (truthy(hand7_110506) ? listed({listed({Value((-1.0)), Value(0.25)}), hand7_110506, listed({Value((-0.86)), Value(1.05)})}) : Value(array()))); Value{t273912}; }), ({ const Value t273913 = p_110496; ({ const Value t273914[] = {Value(0.0), Value(1.5), Value(0.0), Value(0.1), listed({Value(0.0), TX(17124)}), listed({Value(0.45), C6_110499}), listed({Value(1.0), TX(17125)})}; invoke(t273913, NM(271), SITE(181845), t273914, uint32_t(7)); }); }), Value(1.0), Value(0.012)}; invoke(t273910, NM(259), SITE(181846), t273911, uint32_t(4)); }); });
{ double i_110512 = 1.0;
for (; (i_110512 < 13.0); (i_110512 = (i_110512 + 1.0))) {
{
Value a2_110513 = ({ const Value t273916[] = {Value(a0_110505), xe_110500, Value((i_110512 / 13.0))}; call(G.mix34_5760, undefined, t273916, uint32_t(3)); }); Value y_110514 = ({ const Value t273917[] = {({ const Value t273918[] = {a2_110513, Value((-0.72)), Value(3.36)}; call(G.clamp48_5759, undefined, t273918, uint32_t(3)); })}; call(G.topAt_5781, undefined, t273917, uint32_t(1)); }); double w_110515 = (0.05 * std::sin((i_110512 * 2.7))); double e_110516 = (0.5 + (0.5 * std::sin((i_110512 * 4.1))));
(void)({ const Value t273919 = p_110496; ({ const Value t273920[] = {listed({listed({a2_110513, add(y_110514, Value(0.02))}), listed({add(a2_110513, Value(w_110515)), ({ const Value t273921[] = {y_110514, Value(0.2), Value(0.5)}; call(G.mix34_5760, undefined, t273921, uint32_t(3)); })}), listed({add(a2_110513, Value((w_110515 * 1.7))), Value((f20785(a2_110513, u_110497) + 0.02))})}), glue({TX(17126), Value((0.16 + (0.16 * e_110516))), TX(22)}), Value((0.018 + (0.014 * e_110516)))}; invoke(t273919, NM(210), SITE(181847), t273920, uint32_t(3)); }); });
(void)({ const Value t273922 = p_110496; ({ const Value t273923[] = {listed({listed({add(a2_110513, Value(0.05)), Value((num(y_110514) - 0.02))}), listed({add(add(a2_110513, Value(0.05)), Value(w_110515)), ({ const Value t273924[] = {y_110514, Value(0.2), Value(0.45)}; call(G.mix34_5760, undefined, t273924, uint32_t(3)); })})}), TX(17127), Value(0.02)}; invoke(t273922, NM(210), SITE(181848), t273923, uint32_t(3)); }); });
}
} }
(void)({ const Value t273925 = p_110496; ({ const Value t273926[] = {({ const Value t273927[] = {Value(a0_110505), xe_110500, Value(0.42)}; call(G.mix34_5760, undefined, t273927, uint32_t(3)); }), Value(0.62), Value(Jmin(0.36, (Jmax(0.0, (num(xe_110500) - a0_110505)) * 0.2))), Value(0.3), TX(17128), TX(17129), Value(0.0), Value(0.008)}; invoke(t273925, NM(165), SITE(181849), t273926, uint32_t(8)); }); });
if (truthy(hand7_110506)) {
for (Walk t273928(listed({Value(0.3), Value(0.6)})); t273928.next();) { Value q2_110517 = t273928.now();
(void)({ const Value t273929 = p_110496; ({ const Value t273930[] = {listed({listed({({ const Value t273931[] = {Value((-0.8)), element(hand7_110506, 0.0), q2_110517}; call(G.mix34_5760, undefined, t273931, uint32_t(3)); }), ({ const Value t273932[] = {Value(1.05), element(hand7_110506, 1.0), q2_110517}; call(G.mix34_5760, undefined, t273932, uint32_t(3)); })}), listed({Value(((-0.98) + (0.1 * num(q2_110517)))), Value(0.3)})}), TX(17130), Value(0.014)}; invoke(t273929, NM(210), SITE(181850), t273930, uint32_t(3)); }); });
}
}
}
}
if (less(u_110497, Value(0.03), 1)) {
{
double w_110518 = (0.16 + (0.36 * num(u_110497))); double h4_110519 = (0.1 + (0.3 * num(u_110497))); double x_110520 = (-0.93);
(void)({ const Value t273933 = get(p_110496, NM(7), SITE(181851)); invoke(t273933, NM(186), SITE(181852), nullptr, uint32_t(0)); });
(void)({ const Value t273934 = get(p_110496, NM(7), SITE(181853)); ({ const Value t273935[] = {Value((x_110520 - w_110518)), Value((-0.05))}; invoke(t273934, NM(193), SITE(181854), t273935, uint32_t(2)); }); });
{ double i_110521 = 0.0;
for (; (i_110521 <= 12.0); (i_110521 = (i_110521 + 1.0))) {
{
double e_110522 = (i_110521 / 12.0);
(void)({ const Value t273937 = get(p_110496, NM(7), SITE(181855)); ({ const Value t273938[] = {Value(((x_110520 - w_110518) + ((2.0 * w_110518) * e_110522))), Value(((-0.05) + ((Jpow(std::sin((e_110522 * M_PI)), 0.7) * h4_110519) * (1.0 + (0.16 * std::sin(((i_110521 * 2.3) + 1.0)))))))}; invoke(t273937, NM(192), SITE(181856), t273938, uint32_t(2)); }); });
}
} }
(void)({ const Value t273939 = get(p_110496, NM(7), SITE(181857)); invoke(t273939, NM(191), SITE(181858), nullptr, uint32_t(0)); });
(void)({ Value t273943 = get(p_110496, NM(7), SITE(181860)); ({ const Value t273942 = ({ const Value t273940 = p_110496; ({ const Value t273941[] = {Value(0.0), Value(h4_110519), Value(0.0), Value((-0.05)), listed({Value(0.0), TX(17124)}), listed({Value(1.0), TX(17131)})}; invoke(t273940, NM(271), SITE(181859), t273941, uint32_t(6)); }); }); set(t273943, NM(27), t273942, SITE(181861)); t273942; }); });
(void)({ const Value t273944 = get(p_110496, NM(7), SITE(181862)); invoke(t273944, NM(188), SITE(181863), nullptr, uint32_t(0)); });
(void)({ const Value t273945 = p_110496; ({ const Value t273946[] = {Value(1.0), Value(0.012)}; invoke(t273945, NM(274), SITE(181864), t273946, uint32_t(2)); }); });
{ double i_110523 = 0.0;
for (; (i_110523 < 6.0); (i_110523 = (i_110523 + 1.0))) {
(void)({ const Value t273948 = p_110496; ({ const Value t273949[] = {listed({listed({Value(((x_110520 - (w_110518 * 0.8)) + ((i_110523 * w_110518) * 0.3))), Value(0.0)}), listed({Value(((x_110520 - (w_110518 * 0.6)) + ((i_110523 * w_110518) * 0.26))), Value((h4_110519 * (0.35 + (0.35 * Jpow(std::sin((i_110523 * 1.9)), 2.0)))))}), listed({Value(((x_110520 - (w_110518 * 0.3)) + ((i_110523 * w_110518) * 0.2))), Value((h4_110519 * 0.3))})}), TX(17132), Value(0.014)}; invoke(t273948, NM(210), SITE(181865), t273949, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// function 175363
Value w21181(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112152 = c.fn->held_()[0];  Value p2_112161 = c[0]; 
(void)({ const Value t278120 = p2_112161; ({ const Value t278121[] = {Value(0.006), Value((-0.006)), Value(0.36), Value(0.32), TX(17612), Value(0.0)}; invoke(t278120, NM(165), SITE(184699), t278121, uint32_t(6)); }); });
(void)({ const Value t278122 = p2_112161; ({ const Value t278123[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.32), TX(17613), G.INK21_5887, Value(0.002), Value(0.003)}; invoke(t278122, NM(165), SITE(184700), t278123, uint32_t(8)); }); });
{ double i_112162 = 1.0;
for (; (i_112162 < 6.0); (i_112162 = (i_112162 + 1.0))) {
(void)({ const Value t278125 = p2_112161; ({ const Value t278126[] = {Value(0.0), Value((0.045 * i_112162)), Value(0.36), Value(0.0012), TX(17614), Value(0.0)}; invoke(t278125, NM(165), SITE(184701), t278126, uint32_t(6)); }); });
} }
if (!looseEqual(({ Value t278128; t278128 = ({ const Value t278129 = get(q2_112152, NM(1526), SITE(184702)); if (t278129.none()) goto L278127; get(t278129, NM(148), SITE(184703)); }); L278127: t278128; }), null)) {
{
Value L3_112163 = ({ const Value t278130[] = {get(q2_112152, NM(1526), SITE(184704))}; call(G.long3_5899, undefined, t278130, uint32_t(1)); });
(void)({ const Value t278131 = p2_112161; ({ const Value t278132[] = {get(get(q2_112152, NM(1526), SITE(184705)), NM(148), SITE(184706)), Value((0.18 - ((num(({ const Value t278133[] = {get(q2_112152, NM(1526), SITE(184707))}; call(G.mid4_5900, undefined, t278133, uint32_t(1)); })) * 0.27) / num(L3_112163)))), Value(0.1), Value((0.27 / num(L3_112163))), made(SHAPE(2829), {TX(399), TX(4477), Value(1.0), Value(0.0)})}; invoke(t278131, NM(1075), SITE(184708), t278132, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t278134 = p2_112161; ({ const Value t278135[] = {listed({listed({Value(0.1), Value(0.11)}), listed({Value(0.22), Value(0.09)}), listed({Value(0.22), Value(0.2)}), listed({Value(0.1), Value(0.22)})}), Value(0.0), TX(4477), Value(0.004)}; invoke(t278134, NM(259), SITE(184709), t278135, uint32_t(4)); }); });
(void)({ const Value t278136 = p2_112161; ({ const Value t278137[] = {listed({listed({Value(0.22), Value(0.09)}), listed({Value(0.28), Value(0.13)}), listed({Value(0.28), Value(0.235)}), listed({Value(0.22), Value(0.2)})}), Value(0.0), TX(4477), Value(0.004)}; invoke(t278136, NM(259), SITE(184710), t278137, uint32_t(4)); }); });
(void)({ const Value t278138 = p2_112161; ({ const Value t278139[] = {listed({listed({Value(0.1), Value(0.22)}), listed({Value(0.165), Value(0.25)}), listed({Value(0.28), Value(0.235)})}), TX(4477), Value(0.004)}; invoke(t278138, NM(210), SITE(184711), t278139, uint32_t(3)); }); });
(void)({ const Value t278140 = p2_112161; ({ const Value t278141[] = {listed({listed({Value(0.16), Value(0.1)}), listed({Value(0.16), Value(0.21)}), listed({Value(0.22), Value(0.243)})}), TX(4477), Value(0.003)}; invoke(t278140, NM(210), SITE(184712), t278141, uint32_t(3)); }); });
}
}
(void)({ const Value t278142 = p2_112161; ({ const Value t278143[] = {({ const Value t278147 = ({ Value t278145; t278145 = ({ const Value t278146 = get(q2_112152, NM(1526), SITE(184713)); if (t278146.none()) goto L278144; get(t278146, NM(1010), SITE(184714)); }); L278144: t278145; }); truthy(t278147) ? t278147 : TX(2); }), Value(0.18), Value(0.036), Value(0.05), TX(17092), TX(11), Value(600.0)}; invoke(t278142, NM(160), SITE(184715), t278143, uint32_t(7)); }); });
(void)({ const Value t278148 = p2_112161; ({ const Value t278149[] = {({ const Value t278153 = ({ Value t278151; t278151 = ({ const Value t278152 = get(q2_112152, NM(1526), SITE(184716)); if (t278152.none()) goto L278150; get(t278152, NM(671), SITE(184717)); }); L278150: t278151; }); truthy(t278153) ? t278153 : TX(2); }), Value(0.18), Value(0.272), Value(0.032), TX(4477), TX(11), Value(600.0)}; invoke(t278148, NM(160), SITE(184718), t278149, uint32_t(7)); }); });
return undefined;
}
// pcar 175380
Value w21182(const Call& c) { (void)c;     Value q2_112164 = c[0]; 
return made(SHAPE(2820), {Value(9.0), Value(8.2), listed({Value(146.0), Value(146.0), Value(160.0)}), listed({listed({Value(2.0), Value(1.9), Value(3.4), Value(2.4), listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.62)})}), listed({listed({Value(0.0), TX(4502), Value((-10.0)), Value(0.8), Value(0.2)}), listed({Value(2.4), TX(815), Value((-4.0)), Value(0.4)}), listed({Value(5.2), TX(815), Value((-3.0)), Value(0.7)}), listed({Value(6.7), TX(815), Value((-6.0)), Value(0.4)})}), Value(function(w21183, "back", 3, {}, 2)), Value(function(w21184, "live", 2, {q2_112164}, 0))});
}
// torch 175569
Value w21212(const Call& c) { Globals& G = *now_; (void)c;     Value t_112238 = c[0]; 
Value w_112239 = listed({listed({Value(0.0), Value(0.5), Value(0.9)}), listed({Value(1.0), Value(1.95), Value(0.86)}), listed({Value(3.2), Value(1.95), Value(0.86)}), listed({Value(4.2), Value(2.65), Value((-0.02))}), listed({Value(5.7), Value(2.65), Value((-0.02))}), listed({Value(6.6), Value(3.75), Value((-0.02))}), listed({Value(7.4), Value(3.75), Value((-0.02))}), listed({Value(8.3), Value(2.7), Value(0.4)})});
double i_112240 = 0.0;
while ((({ double t278355 = i_112240; (t278355 < (num(lengthOf(w_112239, SITE(184807))) - 2.0)); }) && less(element(element(w_112239, (i_112240 + 1.0)), 0.0), t_112238, 2))) {
(i_112240 = (i_112240 + 1.0));
}
Value u_112241 = ({ const Value t278356[] = {t_112238, element(element(w_112239, i_112240), 0.0), element(element(w_112239, (i_112240 + 1.0)), 0.0)}; call(G.st3_5844, undefined, t278356, uint32_t(3)); }); Value x_112242 = ({ const Value t278357[] = {element(element(w_112239, i_112240), 1.0), element(element(w_112239, (i_112240 + 1.0)), 1.0), u_112241}; call(G.mix38_5889, undefined, t278357, uint32_t(3)); }); Value y_112243 = ({ const Value t278358[] = {element(element(w_112239, i_112240), 2.0), element(element(w_112239, (i_112240 + 1.0)), 2.0), u_112241}; call(G.mix38_5889, undefined, t278358, uint32_t(3)); }); double k_112244 = (less(t_112238, Value(7.4), 1) ? (1.0 + (1.6 * num(({ const Value t278359[] = {t_112238, Value(7.4), Value(8.3)}; call(G.st3_5844, undefined, t278359, uint32_t(3)); })))) : 1.0);
return listed({listed({x_112242, y_112243, Value((0.95 * k_112244)), Value((0.62 * k_112244)), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(1.0)}), listed({x_112242, y_112243, Value((0.5 * k_112244)), Value((0.34 * k_112244)), listed({Value(255.0), Value(244.0), Value(220.0)}), Value(0.6)})});
}
// function 175671
Value w21230(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112289 = c[0]; 
(void)({ const Value t278520[] = {p2_112289, Value(0.3)}; call(G.boxstand_1794, undefined, t278520, uint32_t(2)); });
return undefined;
}
// cousin 175814
Value w21255(const Call& c) { (void)c;     Value q2_112352 = c[0]; 
return made(SHAPE(2817), {Value(5.4), Value((-0.38)), Value(8.8), listed({Value(186.0), Value(166.0), Value(146.0)}), listed({listed({Value(2.7), Value(1.5), Value(2.6), Value(1.3), listed({Value(255.0), Value(220.0), Value(164.0)}), Value(0.7)})}), listed({listed({Value(0.5), TX(4484), Value((-6.0)), Value(0.4)}), listed({Value(2.2), TX(4601), Value((-5.0)), Value(0.6), Value(0.0), Value(4.4)}), listed({Value(5.2), TX(4601), Value((-5.0)), Value(0.5), Value(0.0), Value(6.6)}), listed({Value(6.8), TX(4489), Value((-5.0)), Value(0.5)})}), Value(function(w21256, "back", 3, {}, 2)), Value(function(w21259, "live", 2, {}, 2))});
}
// function 175938
Value w21273(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112388 = c.fn->held_()[0]; const bool T5_112389 = truthy(c.fn->held_()[1]); const Value y02_112391 = c.fn->held_()[2]; const Value draw4_112390 = c.fn->held_()[3]; const Value big4_112392 = c.fn->held_()[4]; const Value t_112406 = c.fn->held_()[5]; const double foot8_112395 = num(c.fn->held_()[6]); const Value bw_112393 = c.fn->held_()[7]; const Value bh_112394 = c.fn->held_()[8];  Value p2_112407 = c[0]; 
(void)({ const Value t278904 = p2_112407; ({ const Value t278905[] = {Value(0.0), Value(0.95), Value(0.6)}; invoke(t278904, NM(346), SITE(184987), t278905, uint32_t(3)); }); });
if (equal(get(q2_112388, NM(2011), SITE(184988)), TX(2672))) {
{
(void)({ const Value t278906 = p2_112407; ({ const Value t278907[] = {listed({listed({Value((-0.64)), Value(0.0)}), listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.43)), Value(0.24)})}), TX(17695)}; invoke(t278906, NM(259), SITE(184989), t278907, uint32_t(2)); }); });
(void)({ const Value t278908 = p2_112407; ({ const Value t278909[] = {listed({listed({Value(0.64), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.43), Value(0.24)})}), TX(17695)}; invoke(t278908, NM(259), SITE(184990), t278909, uint32_t(2)); }); });
}
} else {
if (equal(get(q2_112388, NM(2011), SITE(184991)), TX(4475))) {
for (Walk t278910(listed({Value((-0.42)), Value(0.42)})); t278910.next();) { Value a2_112408 = t278910.now();
{
(void)({ const Value t278911 = p2_112407; ({ const Value t278912[] = {Value((num(a2_112408) - 0.33)), Value(0.0), Value(0.66), Value(0.15), TX(4590), G.INK21_5887, Value(0.06)}; invoke(t278911, NM(165), SITE(184992), t278912, uint32_t(7)); }); });
{ double i_112409 = 0.0;
for (; (i_112409 < 9.0); (i_112409 = (i_112409 + 1.0))) {
(void)({ const Value t278914 = p2_112407; ({ const Value t278915[] = {Value(({ double t278916 = (num(a2_112408) - 0.28); (t278916 + (i_112409 * 0.065)); })), Value(0.03), Value(0.012), Value(0.09), TX(17719), Value(0.0)}; invoke(t278914, NM(165), SITE(184993), t278915, uint32_t(6)); }); });
} }
}
}
} else {
{
for (Walk t278917(listed({Value((-0.75)), Value((-0.06)), Value(0.62)})); t278917.next();) { Value a2_112410 = t278917.now();
(void)({ const Value t278918 = p2_112407; ({ const Value t278919[] = {a2_112410, Value(0.0), Value(0.14), Value(0.09), TX(17695)}; invoke(t278918, NM(165), SITE(184994), t278919, uint32_t(5)); }); });
}
(void)({ const Value t278920 = p2_112407; ({ const Value t278921[] = {Value((-0.8)), Value(0.09), Value(1.6), Value(0.04), TX(16835)}; invoke(t278920, NM(165), SITE(184995), t278921, uint32_t(5)); }); });
}
}
}
if (T5_112389) {
(void)({ const Value t278922 = p2_112407; ({ const Value t278923[] = {Value(0.0), Value(0.13), Value(function(w21274, "", 1, {}, 2))}; invoke(t278922, NM(463), SITE(184996), t278923, uint32_t(3)); }); });
} else {
{
(void)({ const Value t278924 = p2_112407; ({ const Value t278925[] = {Value(0.0), y02_112391, Value(function(w21275, "", 1, {draw4_112390}, 2)), Value(0.0), big4_112392}; invoke(t278924, NM(463), SITE(184997), t278925, uint32_t(5)); }); });
Value u_112412 = ({ const Value t278926[] = {Value(((num(t_112406) - 2.4) / 2.0))}; call(G.clamp52_5888, undefined, t278926, uint32_t(1)); });
if (less(u_112412, Value(1.0), 0)) {
(void)({ const Value t278927 = p2_112407; ({ const Value t278928[] = {Value(0.0), Value(foot8_112395), Value(function(w21276, "", 1, {bw_112393, bh_112394, u_112412, big4_112392, t_112406}, 2)), Value(0.0), big4_112392}; invoke(t278927, NM(463), SITE(184998), t278928, uint32_t(5)); }); });
} else {
(void)({ const Value t278929 = p2_112407; ({ const Value t278930[] = {Value(1.35), Value(0.0), Value(function(w21277, "", 1, {}, 2))}; invoke(t278929, NM(463), SITE(184999), t278930, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 176505
Value w21334(const Call& c) { (void)c;   const Value a2_112616 = c.fn->held_()[0]; const Value h4_112619 = c.fn->held_()[1]; const Value b_112617 = c.fn->held_()[2]; const Value y_112618 = c.fn->held_()[3];  Value p2_112621 = c[0]; 
(void)({ const Value t279345 = TX(17796); set(get(p2_112621, NM(7), SITE(185263)), NM(185), t279345, SITE(185264)); t279345; });
(void)({ Value t279349 = get(p2_112621, NM(7), SITE(185266)); ({ const Value t279348 = ({ const Value t279346 = p2_112621; ({ const Value t279347[] = {Value(0.008)}; invoke(t279346, NM(4), SITE(185265), t279347, uint32_t(1)); }); }); set(t279349, NM(189), t279348, SITE(185267)); t279348; }); });
(void)({ const Value t279350 = get(p2_112621, NM(7), SITE(185268)); invoke(t279350, NM(186), SITE(185269), nullptr, uint32_t(0)); });
{ double x_112622 = (num(a2_112616) - num(h4_112619));
for (; less(Value(x_112622), b_112617, 0); (void)(x_112622 = (x_112622 + 0.11))) {
{
(void)({ const Value t279352 = get(p2_112621, NM(7), SITE(185270)); ({ const Value t279353[] = {Value(x_112622), y_112618}; invoke(t279352, NM(193), SITE(185271), t279353, uint32_t(2)); }); });
(void)({ const Value t279354 = get(p2_112621, NM(7), SITE(185272)); ({ const Value t279355[] = {add(Value(x_112622), h4_112619), add(y_112618, h4_112619)}; invoke(t279354, NM(192), SITE(185273), t279355, uint32_t(2)); }); });
(void)({ const Value t279356 = get(p2_112621, NM(7), SITE(185274)); ({ const Value t279357[] = {add(Value(x_112622), h4_112619), y_112618}; invoke(t279356, NM(193), SITE(185275), t279357, uint32_t(2)); }); });
(void)({ const Value t279358 = get(p2_112621, NM(7), SITE(185276)); ({ const Value t279359[] = {Value(x_112622), add(y_112618, h4_112619)}; invoke(t279358, NM(192), SITE(185277), t279359, uint32_t(2)); }); });
}
} }
(void)({ const Value t279360 = get(p2_112621, NM(7), SITE(185278)); invoke(t279360, NM(190), SITE(185279), nullptr, uint32_t(0)); });
return undefined;
}
// back 176720
Value w21374(const Call& c) { Globals& G = *now_; (void)c;     Value p_112768 = c[0]; Value w_112769 = c[1]; Value h4_112770 = c[2]; Value q2_112771 = c[3]; 
(void)({ const Value t279691[] = {p_112768, Value((-0.1)), add(w_112769, Value(0.2)), add(h4_112770, Value(0.2)), TX(17850)}; call(G.block6_5909, undefined, t279691, uint32_t(5)); });
for (Walk t279692(listed({Value(1.2), Value(3.4), Value(5.6)})); t279692.next();) { Value a2_112772 = t279692.now();
(void)({ const Value t279693 = p_112768; ({ const Value t279694[] = {a2_112772, Value(2.5), Value(1.2), Value(0.8), TX(17851), G.INK22_5942, Value(0.02)}; invoke(t279693, NM(165), SITE(185436), t279694, uint32_t(7)); }); });
}
(void)({ const Value t279695 = p_112768; ({ const Value t279696[] = {Value((-0.1)), Value((-2.0)), add(w_112769, Value(0.2)), Value(2.72), ({ const Value t279697 = p_112768; ({ const Value t279698[] = {Value(0.0), Value(0.72), Value(0.0), Value((-0.6)), listed({Value(0.0), TX(17852)}), listed({Value(1.0), TX(17853)})}; invoke(t279697, NM(271), SITE(185437), t279698, uint32_t(6)); }); }), Value(0.0)}; invoke(t279695, NM(165), SITE(185438), t279696, uint32_t(6)); }); });
for (Walk t279699(G.UNDERSHEETS_5975); t279699.next();) { const Value t279700 = listOf(t279699.now()); Value i_112773 = element(t279700, 0.0); Value a2_112774 = element(t279700, 1.0); Value y_112775 = element(t279700, 2.0); Value s2_112776 = element(t279700, 3.0); Value al_112777 = element(t279700, 4.0);
(void)({ const Value t279701 = p_112768; ({ const Value t279702[] = {al_112777, Value(function(w21375, "", 0, {p_112768, a2_112774, y_112775, q2_112771, i_112773, s2_112776}, 2))}; invoke(t279701, NM(1129), SITE(185439), t279702, uint32_t(2)); }); });
}
(void)({ const Value t279703 = p_112768; ({ const Value t279704[] = {Value(6.55), Value(0.0), Value(0.5), Value(0.62), TX(17512)}; invoke(t279703, NM(165), SITE(185440), t279704, uint32_t(5)); }); });
{ double i_112779 = 0.0;
for (; (i_112779 < 6.0); (i_112779 = (i_112779 + 1.0))) {
(void)({ const Value t279706 = p_112768; ({ const Value t279707[] = {Value((6.6 + (i_112779 * 0.07))), Value(0.1), Value(0.035), Value(0.42), TX(4609), Value(0.0)}; invoke(t279706, NM(165), SITE(185441), t279707, uint32_t(6)); }); });
} }
return undefined;
}
// live 176781
Value w21384(const Call& c) { Globals& G = *now_; (void)c;   const Value o_112796 = c.fn->held_()[0];  Value p_112800 = c[0]; Value t_112801 = c[1]; Value q2_112802 = c[2]; 
if (truthy(({ const Value t279764 = q2_112802; ({ const Value t279765[] = {TX(2543)}; invoke(t279764, NM(58), SITE(185485), t279765, uint32_t(1)); }); }))) {
(void)({ const Value t279766 = q2_112802; ({ const Value t279767[] = {p_112800, t_112801, TX(2543), Value(1.2), made(SHAPE(578), {TX(87)})}; invoke(t279766, NM(2057), SITE(185486), t279767, uint32_t(5)); }); });
}
(void)({ const Value t279768 = q2_112802; ({ const Value t279769[] = {p_112800, t_112801, TX(2545), Value(3.55), made(SHAPE(1082), {TX(4774), Value(1.0)})}; invoke(t279768, NM(2057), SITE(185487), t279769, uint32_t(5)); }); });
if (truthy(get(o_112796, NM(1075), SITE(185488)))) {
{
(void)({ const Value t279770 = o_112796; ({ const Value t279771[] = {p_112800, t_112801, q2_112802}; invoke(t279770, NM(1075), SITE(185489), t279771, uint32_t(3)); }); });
}
}
(void)({ const Value t279772[] = {p_112800, Value((-0.2)), Value(3.0), Value((-0.12)), Value(1.25)}; call(G.chainlink_5958, undefined, t279772, uint32_t(5)); });
(void)({ const Value t279773[] = {p_112800, Value(4.5), Value(6.0), Value((-0.12)), Value(1.25)}; call(G.chainlink_5958, undefined, t279773, uint32_t(5)); });
if (truthy(get(o_112796, NM(945), SITE(185490)))) {
(void)({ const Value t279774 = o_112796; ({ const Value t279775[] = {p_112800, t_112801, q2_112802}; invoke(t279774, NM(945), SITE(185491), t279775, uint32_t(3)); }); });
}
return undefined;
}
// mick 177078
Value w21439(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t280192[] = {Value(false)}; call(G.SHED_5974, undefined, t280192, uint32_t(1)); });
}
// function 177226
Value w21462(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112974 = c[0]; 
(void)({ const Value t280411 = p2_112974; ({ const Value t280412[] = {Value((-0.1)), Value(0.8), Value(0.5), Value(0.06)}; invoke(t280411, NM(346), SITE(185760), t280412, uint32_t(4)); }); });
(void)({ const Value t280413 = p2_112974; ({ const Value t280414[] = {Value((-0.72)), Value(0.12), Value(1.25), Value(0.34), TX(17992), G.INK22_5942, Value(0.05)}; invoke(t280413, NM(165), SITE(185761), t280414, uint32_t(7)); }); });
(void)({ const Value t280415 = p2_112974; ({ const Value t280416[] = {Value((-0.1)), Value(0.46), Value(0.5), Value(0.3), TX(17992), G.INK22_5942, Value(0.04)}; invoke(t280415, NM(165), SITE(185762), t280416, uint32_t(7)); }); });
(void)({ const Value t280417 = p2_112974; ({ const Value t280418[] = {listed({listed({Value((-0.42)), Value(0.46)}), listed({Value((-0.5)), Value(0.98)})}), TX(5681), Value(0.04)}; invoke(t280417, NM(290), SITE(185763), t280418, uint32_t(3)); }); });
for (Walk t280419(listed({Value((-0.52)), Value(0.32)})); t280419.next();) { Value x_112975 = t280419.now();
(void)({ const Value t280420 = p2_112974; ({ const Value t280421[] = {x_112975, Value(0.13), Value(0.13), TX(5288)}; invoke(t280420, NM(150), SITE(185764), t280421, uint32_t(4)); }); });
}
(void)({ const Value t280422 = p2_112974; ({ const Value t280423[] = {Value((-0.62)), Value(0.04), Value(0.22), Value(0.05), TX(17723)}; invoke(t280422, NM(252), SITE(185765), t280423, uint32_t(5)); }); });
return undefined;
}
// function 177533
Value w21515(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113102 = c[0]; 
return ({ const Value t280817[] = {p2_113102, Value(2.0)}; call(G.lying_1792, undefined, t280817, uint32_t(2)); });
}
// function 177648
Value w21534(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_113153 = c.fn->held_()[0]; const Value dir_113154 = c.fn->held_()[1]; const Value c2_113155 = c.fn->held_()[2];  Value p2_113157 = c[0]; 
return ({ const Value t280978[] = {p2_113157, a2_113153, dir_113154, c2_113155}; call(G.chair2_5967, undefined, t280978, uint32_t(4)); });
}
// function 177736
Value w21540(const Call& c) { Globals& G = *now_; (void)c;   const Value w_113169 = c.fn->held_()[0]; const Value k_113173 = c.fn->held_()[1]; const Value o_113171 = c.fn->held_()[2];  Value p2_113174 = c[0]; 
(void)({ Arr* t281009 = array(4); t281009->push(p2_113174); t281009->push(Value((num(w_113169) / num(k_113173)))); t281009->push(Value(0.12)); spread(t281009, ({ const Value t281010 = get(o_113171, NM(2374), SITE(186023)); truthy(t281010) ? t281010 : Value(array()); })); const Value t281009r = call(G.hills4_5951, undefined, t281009->a, uint32_t(t281009->n)); keep(t281009); t281009r; });
(void)({ const Value t281011[] = {p2_113174, Value((num(w_113169) / num(k_113173))), Value(0.08), get(o_113171, NM(255), SITE(186024))}; call(G.trees2_5952, undefined, t281011, uint32_t(4)); });
return undefined;
}
// function 177964
Value w21592(const Call& c) { Globals& G = *now_; (void)c;   const Value t_113349 = c.fn->held_()[0];  Value p2_113352 = c[0]; 
(void)({ const Value t281420 = p2_113352; ({ const Value t281421[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value((-0.02))})}), TX(1764), Value(0.012)}; invoke(t281420, NM(290), SITE(186210), t281421, uint32_t(3)); }); });
(void)({ const Value t281422 = p2_113352; ({ const Value t281423[] = {listed({listed({Value(0.01), Value((-0.01))}), listed({Value((0.03 + (0.008 * num(({ const Value t281424[] = {Value((num(t_113349) * 2.0))}; call(G.sin11_5945, undefined, t281424, uint32_t(1)); }))))), Value((-0.09))})}), TX(17537), Value(0.006)}; invoke(t281422, NM(210), SITE(186211), t281423, uint32_t(3)); }); });
return undefined;
}
// function 178080
Value w21618(const Call& c) { Globals& G = *now_; (void)c;     Value p_113430 = c[0]; Value w_113431 = c[1]; Value h4_113432 = c[2]; Value q3_113433 = c[3]; 
(void)({ const Value t281620[] = {p_113430, w_113431, h4_113432, ({ Obj* t281621 = object(4); copyInto(t281621, G.NIGHTFIELD_5984); t281621->put(NM(8), Value(0.62)); t281621->put(NM(87), Value(0.34)); t281621->put(NM(444), Value(0.0)); Value{t281621}; })}; call(G.FAR13_5993, undefined, t281620, uint32_t(4)); });
Value f3_113434 = ({ const Value t281625 = ({ Value t281623; t281623 = ({ const Value t281624 = get(q3_113433, NM(334), SITE(186302)); if (t281624.none()) goto L281622; get(t281624, NM(208), SITE(186303)); }); L281622: t281623; }); truthy(t281625) ? t281625 : Value(object()); });
(void)({ const Value t281626[] = {p_113430, w_113431, Value((num(h4_113432) * 0.5)), TX(18185), TX(18186), Value(110.0), Value(0.2)}; call(G.grass2_5950, undefined, t281626, uint32_t(7)); });
if (truthy(get(f3_113434, NM(75), SITE(186304)))) {
{
(void)({ const Value t281627[] = {p_113430, Value((-0.1)), Value(0.5), Value((num(h4_113432) * 0.34)), Value(object())}; call(G.rail2_5955, undefined, t281627, uint32_t(5)); });
(void)({ const Value t281628 = p_113430; ({ const Value t281629[] = {glue({TX(18187), Value(((num(h4_113432) * 0.34) + 0.34)), TX(18188), Value(((num(h4_113432) * 0.34) + 0.2)), TX(18189), Value(((num(h4_113432) * 0.34) + 0.34)), TX(1726), Value(((num(h4_113432) * 0.34) + 0.64)), TX(18188), Value(((num(h4_113432) * 0.34) + 0.5)), TX(4514), Value(((num(h4_113432) * 0.34) + 0.64)), TX(3780)}), ({ const Value t281630 = p_113430; ({ const Value t281631[] = {Value(0.0), Value(((num(h4_113432) * 0.34) + 0.2)), Value(0.0), Value(((num(h4_113432) * 0.34) + 0.64)), listed({Value(0.0), TX(4800)}), listed({Value(0.45), TX(4801)}), listed({Value(1.0), TX(1729)})}; invoke(t281630, NM(271), SITE(186305), t281631, uint32_t(7)); }); }), G.INK22_5942, Value(0.004)}; invoke(t281628, NM(253), SITE(186306), t281629, uint32_t(4)); }); });
(void)({ const Value t281632[] = {p_113430, Value(1.5), Value(2.1), Value((num(h4_113432) * 0.34)), Value(object())}; call(G.rail2_5955, undefined, t281632, uint32_t(5)); });
}
} else {
{
(void)({ const Value t281633[] = {p_113430, Value((-0.1)), Value(0.4), Value((num(h4_113432) * 0.34)), made(SHAPE(1081), {Value(1.0)})}; call(G.rail2_5955, undefined, t281633, uint32_t(5)); });
(void)({ const Value t281634 = p_113430; ({ const Value t281635[] = {Value(0.4), Value(((num(h4_113432) * 0.34) + 0.5)), Value(function(w21619, "", 1, {}, 2)), Value((-0.8))}; invoke(t281634, NM(463), SITE(186307), t281635, uint32_t(4)); }); });
(void)({ const Value t281636[] = {p_113430, Value(1.72), Value(2.1), Value((num(h4_113432) * 0.34)), made(SHAPE(1081), {Value(1.0)})}; call(G.rail2_5955, undefined, t281636, uint32_t(5)); });
}
}
return undefined;
}
// function 178926
Value w21772(const Call& c) { (void)c;   const Value k_113888 = c.fn->held_()[0];  Value c3_113890 = c[0]; 
return Value(equal(get(c3_113890, NM(87), SITE(187208)), k_113888));
}
// me 179066
Value w21801(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];     
Value c2_113925 = ({ const Value t283053 = get(f5535(get(self, NM(78), SITE(187355))), NM(1075), SITE(187356)); truthy(t283053) ? t283053 : element(get(get(self, NM(78), SITE(187357)), NM(1434), SITE(187358)), 0.0); });
return (truthy(c2_113925) ? made(SHAPE(1087), {get(c2_113925, NM(148), SITE(187359)), ({ const Value t283054[] = {c2_113925}; call(G.coatOf_5168, undefined, t283054, uint32_t(1)); })}) : null);
}
// function 179624
Value w21940(const Call& c) { Globals& G = *now_; (void)c;     Value x_114233 = c[0]; 
return glue({TX(18445), ({ const Value t284246[] = {x_114233}; call(G.h3_6018, undefined, t284246, uint32_t(1)); }), TX(2739)});
}
// over 179753
Value w21993(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_114333 = c[0]; Value again4_114334 = c[1]; 
if (((!truthy(again4_114334) && ({ Value t284618 = get(self, NM(1978), SITE(189000)); equal(t284618, get(q2_114333, NM(50), SITE(189001))); })) || !truthy(({ const Value t284619 = self; invoke(t284619, NM(139), SITE(189002), nullptr, uint32_t(0)); })))) {
return undefined;
}
(void)({ const Value t284620 = self; invoke(t284620, NM(1088), SITE(189003), nullptr, uint32_t(0)); });
Value me_114335 = get(self, NM(396), SITE(189004)); Value room8_114336 = ({ const Value t284621[] = {get(q2_114333, NM(2091), SITE(189005))}; call(G.hall4_6028, undefined, t284621, uint32_t(1)); }); Value l_114337 = ({ const Value t284622 = get(q2_114333, NM(281), SITE(189006)); ({ const Value t284623[] = {Value(function(w21994, "", 1, {}, 2))}; invoke(t284622, NM(53), SITE(189007), t284623, uint32_t(1)); }); });
(void)({ const Value t284629 = ({ const Value t284624 = self; ({ const Value t284625[] = {({ const Value t284626[] = {({ const Value t284627 = l_114337; ({ const Value t284628[] = {Value(function(w21995, "", 1, {}, 2))}; invoke(t284627, NM(16), SITE(189008), t284628, uint32_t(1)); }); })}; construct(global(NM(488), SITE(189009)), t284626, uint32_t(1)); })}; invoke(t284624, NM(742), SITE(189010), t284625, uint32_t(1)); }); }); ({ const Value t284630[] = {Value(function(w21996, "", 1, {me_114335, l_114337, q2_114333, room8_114336, again4_114334, self}, 2))}; invoke(t284629, NM(1258), SITE(189011), t284630, uint32_t(1)); }); });
return undefined;
}
// function 180862
Value w22096(const Call& c) { Globals& G = *now_; (void)c;     Value v_114493 = c[0]; 
if (truthy(call(G.pro_6136, undefined, nullptr, uint32_t(0)))) {
{
(void)(G.byUp_6140 = ((!truthy(v_114493) && less(get(get(G.host3_6039, NM(581), SITE(189754)), NM(38), SITE(189755)), Value(0.0), 3)) ? 1.0 : 0.0));
(void)call(G.foot7_6144, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// handName 180870
Value w22098(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t285396 = G.BIKE_6147; ({ const Value t285397[] = {get(G.S36_6058, NM(148), SITE(189760))}; invoke(t285396, NM(311), SITE(189761), t285397, uint32_t(1)); }); })) ? TX(18704) : (equal(get(G.S36_6058, NM(148), SITE(189759)), Value(1.0)) ? TX(18705) : (equal(get(G.S36_6058, NM(148), SITE(189758)), Value(15.0)) ? TX(18706) : TX(18707))));
}
// flatWay 181582
Value w22214(const Call& c) { (void)c;      
return Value(less(global(NM(10), SITE(190229)), Value(520.0), 2));
}
// function 181665
Value w22262(const Call& c) { Globals& G = *now_; (void)c;   const Value o_114673 = c.fn->held_()[0];  Value v_114679 = c[0]; 
return ({ const Value t286109 = ({ const bool t286106 = !equal(G.openK_6267, TX(18781)); t286106 ? Value(t286106) : ({ const Value t286105[] = {v_114679, get(o_114673, NM(81), SITE(190406))}; call(G.isOn_6277, undefined, t286105, uint32_t(2)); }); }); truthy(t286109) ? t286109 : Value(!truthy(({ const Value t286107 = listed({Value(1.0), Value(2.0), Value(G.MINE_1718)}); ({ const Value t286108[] = {Value(num(v_114679))}; invoke(t286107, NM(311), SITE(190407), t286108, uint32_t(1)); }); }))); });
}
// controls 182406
Value w22418(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(2990), {get(get(G.S36_6058, NM(2429), SITE(191188)), NM(12), SITE(191189)), get(get(G.S36_6058, NM(2429), SITE(191190)), NM(224), SITE(191191)), ({ const Value t287041 = get(G.S36_6058, NM(2436), SITE(191192)); truthy(t287041) ? t287041 : Value(Jmax(1.0, num(get(get(G.S36_6058, NM(2398), SITE(191193)), NM(84), SITE(191194))))); }), get(get(G.S36_6058, NM(2398), SITE(191195)), NM(49), SITE(191196)), get(get(G.S36_6058, NM(2398), SITE(191197)), NM(1492), SITE(191198)), (truthy(get(G.pad2_6376, NM(81), SITE(191213))) ? made(SHAPE(2991), {({ const Value t287042 = G.pad2_6376; ({ const Value t287043[] = {get(get(G.pad2_6376, NM(16), SITE(191199)), NM(1996), SITE(191200))}; invoke(t287042, NM(65), SITE(191201), t287043, uint32_t(1)); }); }), ({ const Value t287044 = G.pad2_6376; ({ const Value t287045[] = {get(get(G.pad2_6376, NM(16), SITE(191202)), NM(670), SITE(191203))}; invoke(t287044, NM(65), SITE(191204), t287045, uint32_t(1)); }); }), ({ const Value t287046 = G.pad2_6376; ({ const Value t287047[] = {get(get(G.pad2_6376, NM(16), SITE(191205)), NM(1945), SITE(191206))}; invoke(t287046, NM(65), SITE(191207), t287047, uint32_t(1)); }); }), ({ const Value t287048 = G.pad2_6376; ({ const Value t287049[] = {get(get(G.pad2_6376, NM(16), SITE(191208)), NM(668), SITE(191209))}; invoke(t287048, NM(65), SITE(191210), t287049, uint32_t(1)); }); })}) : (truthy(get(({ const Value t287050[] = {TX(19157)}; call(global(NM(4183), SITE(191211)), undefined, t287050, uint32_t(1)); }), NM(2431), SITE(191212))) ? made(SHAPE(2991), {TX(19140), TX(8063), TX(1745), TX(6989)}) : null))});
}
// room7 182497
Value w22442(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(G.hello_6259) ? ({ const Value t287147[] = {TX(5111)}; call(G.__6031, undefined, t287147, uint32_t(1)); }) : (truthy(G.sheet9_6262) ? ({ const Value t287150 = ({ const Value t287148 = G.shEl_6264; ({ const Value t287149[] = {TX(4916)}; invoke(t287148, NM(2439), SITE(191281), t287149, uint32_t(1)); }); }); truthy(t287150) ? t287150 : G.shEl_6264; }) : (!truthy(get(G.S36_6058, NM(2408), SITE(191283))) ? ({ const Value t287151[] = {TX(5113)}; call(G.__6031, undefined, t287151, uint32_t(1)); }) : (truthy(call(G.open9_6361, undefined, nullptr, uint32_t(0))) ? ({ const Value t287152[] = {TX(4843)}; call(G.__6031, undefined, t287152, uint32_t(1)); }) : (truthy(call(G.away2_6349, undefined, nullptr, uint32_t(0))) ? ({ const Value t287153[] = {(equal(get(G.S36_6058, NM(353), SITE(191282)), TX(241)) ? TX(4968) : TX(4969))}; call(G.__6031, undefined, t287153, uint32_t(1)); }) : ({ const Value t287154[] = {TX(4967)}; call(G.__6031, undefined, t287154, uint32_t(1)); }))))));
}
// find 182535
Value w22458(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t287229 = G.pad2_6376; invoke(t287229, NM(386), SITE(191325), nullptr, uint32_t(0)); });
}
// function 182578
Value w22487(const Call& c) { Globals& G = *now_; (void)c;      
if ((equal(get(G.S36_6058, NM(1161), SITE(191343)), TX(2290)) && !truthy(({ const Value t287260 = get(G.body2_6032, NM(18), SITE(191344)); ({ const Value t287261[] = {TX(5014)}; invoke(t287260, NM(2416), SITE(191345), t287261, uint32_t(1)); }); })))) {
return call(G.togDemo_6247, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t287262[] = {G.againT_6371}; call(global(NM(1253), SITE(191346)), undefined, t287262, uint32_t(1)); });
if (((equal(get(G.S36_6058, NM(1161), SITE(191347)), TX(39)) && less(call(G.phase_6222, undefined, nullptr, uint32_t(0)), Value(1.0), 3)) && less(call(G.phase_6222, undefined, nullptr, uint32_t(0)), Value(2.0), 2))) {
(void)(G.againT_6371 = ({ const Value t287263[] = {G.again3_6374, Value(600.0)}; call(global(NM(583), SITE(191348)), undefined, t287263, uint32_t(2)); }));
} else {
(void)call(G.again3_6374, undefined, nullptr, uint32_t(0));
}
return undefined;
}
void endOf36() {}
extern const Place PLACES36[] = {{(const void*)w13, "roadshape.js:46 function"},
{(const void*)w49, "townfolk.js:50 function"},
{(const void*)f75, "shadows.js:14 dab"},
{(const void*)w127, "mould.js:35 function"},
{(const void*)f160, "germanykit.js:26 l"},
{(const void*)f173, "germanykit.js:59 cover"},
{(const void*)w242, "germanydom.js:38 function"},
{(const void*)w350, "road.js:128 function"},
{(const void*)f398, "road.js:24 kind3"},
{(const void*)w401, "road.js:26 function"},
{(const void*)f430, "road.js:50 ok2"}, {(const void*)w430, "road.js:50 ok2"},
{(const void*)w780, "figure.js:159 function"},
{(const void*)w857, "figure.js:212 knife"},
{(const void*)f981, "roadbeasts.js:62 person"}, {(const void*)w981, "roadbeasts.js:62 person"},
{(const void*)w1125, "restplace.js:46 function"},
{(const void*)f1138, "restplace.js:63 tree"},
{(const void*)w1260, "stationlocal.js:115 function"},
{(const void*)w1311, "stationlocal.js:141 function"},
{(const void*)w1312, "stationlocal.js:142 n"},
{(const void*)w1366, "stationwild.js:17 function"},
{(const void*)g1390, "stationwild.js:26 function"}, {(const void*)w1390, "stationwild.js:26 function"},
{(const void*)g1444, "stationwild.js:54 function"}, {(const void*)w1444, "stationwild.js:54 function"},
{(const void*)g1456, "stationwild.js:55 function"}, {(const void*)w1456, "stationwild.js:55 function"},
{(const void*)g1470, "stationwild.js:59 function"}, {(const void*)w1470, "stationwild.js:59 function"},
{(const void*)w1572, "stationrest.js:71 function"},
{(const void*)w1579, "stationrest.js:74 function"},
{(const void*)g1593, "stationmoonrest.js:23 function"}, {(const void*)w1593, "stationmoonrest.js:23 function"},
{(const void*)w1704, "stationmoon.js:31 function"},
{(const void*)f2147, "roadview.js:418 headland"},
{(const void*)f2258, "roadview.js:607 face5"},
{(const void*)w2297, "roadview.js:694 function"},
{(const void*)f2312, "roadview.js:723 sign5"}, {(const void*)w2312, "roadview.js:723 sign5"},
{(const void*)w2447, "roadview.js:345 function"},
{(const void*)f2491, "roadview.js:869 line9"},
{(const void*)w2548, "nevadaview.js:63 function"},
{(const void*)f2862, "asiaview.js:103 tower3"},
{(const void*)w2939, "asiaplaces.js:51 function"},
{(const void*)f2990, "africaplaces.js:36 ring7"},
{(const void*)f3022, "africaplaces.js:108 r"}, {(const void*)w3022, "africaplaces.js:108 r"},
{(const void*)w3063, "floridaview.js:217 function"},
{(const void*)f3067, "floridaview.js:304 dress3"}, {(const void*)w3067, "floridaview.js:304 dress3"},
{(const void*)w3093, "floridaview.js:346 function"},
{(const void*)w3224, "mooncity.js:66 tone"},
{(const void*)f3311, "mooncity.js:172 r"},
{(const void*)f3403, "moonsky.js:54 nebula"},
{(const void*)f3418, "moonlockview.js:51 live"},
{(const void*)w3598, "japantokyo.js:101 function"},
{(const void*)w3646, "japantokyo.js:175 function"},
{(const void*)f3678, "japantokyo.js:226 H6"},
{(const void*)f3878, "gorge.js:80 r"}, {(const void*)w3878, "gorge.js:80 r"},
{(const void*)w3948, "earth.js:74 function"},
{(const void*)f4012, "roofs.js:80 fr"},
{(const void*)f4093, "borewall.js:30 glow4"},
{(const void*)w4144, "sites.js:315 function"},
{(const void*)w4146, "sites.js:315 function"},
{(const void*)f4220, "canyon.js:39 r"},
{(const void*)f4230, "stop.js:17 ground3"},
{(const void*)f4231, "stop.js:18 near13"},
{(const void*)f4237, "stop.js:40 canopy3"},
{(const void*)f4244, "stop.js:55 x"},
{(const void*)w4286, "form3.js:82 function"},
{(const void*)w4407, "form3.js:203 function"},
{(const void*)f4411, "houses.js:13 clusters"},
{(const void*)f4442, "houses.js:41 at15"}, {(const void*)w4442, "houses.js:41 at15"},
{(const void*)f4483, "storypeople.js:16 P16"},
{(const void*)f4579, "meet.js:128 P16"},
{(const void*)w4700, "skin.js:32 function"},
{(const void*)w4707, "skin.js:39 function"},
{(const void*)w4793, "solid.js:70 function"},
{(const void*)w4795, "solid.js:70 f3"},
{(const void*)w4825, "solid.js:80 function"},
{(const void*)f4856, "solid.js:110 b"},
{(const void*)f5008, "marks.js:10 rubber"},
{(const void*)f5072, "scene.js:236 cog"},
{(const void*)w5132, "rival.js:13 function"},
{(const void*)w5181, "builder.js:66 function"},
{(const void*)f5533, "career.js:904 car3"}, {(const void*)w5533, "career.js:904 car3"},
{(const void*)w5635, "shoprudy.js:39 function"},
{(const void*)w5650, "shoprudy.js:50 function"},
{(const void*)w5705, "shopunder.js:39 function"},
{(const void*)w5736, "shopollie.js:66 function"},
{(const void*)w5866, "shophome.js:57 function"},
{(const void*)w5900, "shophome.js:109 function"},
{(const void*)w5909, "shophome.js:116 function"},
{(const void*)w5910, "shophome.js:116 function"},
{(const void*)w5921, "shopshed.js:26 function"},
{(const void*)f6052, "shopshed.js:267 caught"}, {(const void*)w6052, "shopshed.js:267 caught"},
{(const void*)w6066, "shopshed.js:277 at"},
{(const void*)w6164, "shopacts.js:76 function"},
{(const void*)w6276, "shopdeal.js:112 function"},
{(const void*)f6354, "storynear.js:89 crease"},
{(const void*)f6446, "main.js:658 people8"},
{(const void*)w6470, "shim.js:2 createElement"},
{(const void*)w6527, "draw.js:90 constructor"},
{(const void*)w6596, "draw.js:233 berth"},
{(const void*)w6616, "draw.js:255 few"},
{(const void*)w6667, "draw.js:353 Y"},
{(const void*)f6681, "dials2.js:6 drums"},
{(const void*)w6724, "dials2.js:100 live"},
{(const void*)w6738, "dials2.js:145 function"},
{(const void*)w6880, "dials.js:32 snail"},
{(const void*)f6888, "dials.js:46 W9"},
{(const void*)f6916, "dials.js:91 rnd5"},
{(const void*)w6928, "dials.js:122 lamp"},
{(const void*)w6967, "dials.js:164 num2"},
{(const void*)w7094, "dials.js:421 T"},
{(const void*)w7096, "dials.js:421 pos"},
{(const void*)w7187, "clocks.js:7 function"},
{(const void*)w7196, "clocks.js:21 v"},
{(const void*)w7354, "report.js:42 function"},
{(const void*)w7478, "peoples.js:19 gr"},
{(const void*)w7505, "flow.js:5 frac"},
{(const void*)w7621, "germanyview.js:6 function"},
{(const void*)w7638, "germanyview.js:81 run2"},
{(const void*)f7655, "germanyview.js:91 lo"},
{(const void*)f7696, "germanchurches.js:62 age2"},
{(const void*)w7716, "germanydom.js:42 promenade"},
{(const void*)w7724, "germanydom.js:46 sure"},
{(const void*)w7811, "pumproofs.js:70 rect"},
{(const void*)f7827, "germanystation.js:38 band7"},
{(const void*)w7831, "germanystation.js:48 function"},
{(const void*)w7953, "alpsview.js:145 snowman"},
{(const void*)w8007, "germanysights.js:62 function"},
{(const void*)w8099, "germanyland.js:45 stacks"},
{(const void*)w8154, "germanyland.js:176 function"},
{(const void*)w8189, "germanylittles.js:10 function"},
{(const void*)w8204, "germanylittles.js:41 disc"},
{(const void*)w8287, "road.js:258 dockAt"},
{(const void*)w8339, "carlines.js:66 function"},
{(const void*)w8372, "paint.js:81 draw"},
{(const void*)w8386, "paint.js:97 worn"},
{(const void*)w8416, "carart.js:1271 function"},
{(const void*)w8419, "carart.js:1284 VISOR"},
{(const void*)w8583, "roadfast.js:69 end"},
{(const void*)w8607, "roadclose.js:18 gate"},
{(const void*)w8608, "roadclose.js:21 step"},
{(const void*)f8624, "roadclose.js:62 near13"},
{(const void*)w8683, "roadroom.js:60 lean"},
{(const void*)w8695, "roadhand.js:11 function"},
{(const void*)w8778, "traffic.js:48 twin"},
{(const void*)w8814, "traffic.js:147 third"},
{(const void*)w8949, "figure.js:122 fall"},
{(const void*)w9019, "roadbeasts.js:33 reach2"},
{(const void*)w9109, "stationroom.js:20 constructor"},
{(const void*)w9110, "stationroom.js:22 path"},
{(const void*)g9127, "stationroom.js:33 pay"}, {(const void*)w9127, "stationroom.js:33 pay"},
{(const void*)w9198, "roadstop.js:94 doorOf"},
{(const void*)w9206, "roadstop.js:110 constructor"},
{(const void*)w9279, "stationlocal.js:26 function"},
{(const void*)g9332, "stationplays.js:79 function"}, {(const void*)w9332, "stationplays.js:79 function"},
{(const void*)g9369, "stationplays.js:104 function"}, {(const void*)w9369, "stationplays.js:104 function"},
{(const void*)g9396, "stationplays.js:116 function"}, {(const void*)w9396, "stationplays.js:116 function"},
{(const void*)g9409, "stationplays.js:126 function"}, {(const void*)w9409, "stationplays.js:126 function"},
{(const void*)g9476, "stationlife.js:105 car"}, {(const void*)w9476, "stationlife.js:105 car"},
{(const void*)w9503, "stationlife.js:126 function"},
{(const void*)w9526, "stationlife.js:160 function"},
{(const void*)w9583, "stationlife.js:222 alone"},
{(const void*)w9630, "stationlife.js:263 can"},
{(const void*)w9646, "stationlife.js:264 pram"},
{(const void*)w9670, "roadsky.js:32 rnd"},
{(const void*)w9750, "shopthings.js:1 boxstand"},
{(const void*)w9757, "shopthings.js:1 compressor"},
{(const void*)w9760, "shopthings.js:1 drainer"},
{(const void*)w9972, "cloudpaint.js:180 function"},
{(const void*)w10057, "weather.js:216 tell"},
{(const void*)w10194, "weatherview.js:119 function"},
{(const void*)w10375, "outside.js:8 fetchOut"},
{(const void*)w10396, "roaddust.js:49 cloud"},
{(const void*)w10401, "roaddust.js:50 function"},
{(const void*)w10822, "alps.js:65 larch"},
{(const void*)w10894, "nevadaview.js:167 function"},
{(const void*)w10970, "nevadaview.js:287 stall"},
{(const void*)w11065, "nevadaland.js:148 function"},
{(const void*)w11154, "nevadasights.js:36 function"},
{(const void*)w11178, "nevadasights.js:62 fountains"},
{(const void*)w11302, "nevadalittles.js:35 streamliner"},
{(const void*)w11341, "nevadalittles.js:93 skaters"},
{(const void*)w11348, "nevadalittles.js:100 icecreamvan"},
{(const void*)f11379, "nevadalittles.js:134 R5"},
{(const void*)w11433, "nevadacity.js:11 bulbs"},
{(const void*)w11721, "africaview.js:33 function"},
{(const void*)w11796, "stalls.js:16 function"},
{(const void*)w11933, "asiaview.js:57 ohi"},
{(const void*)w12003, "asiaview.js:286 squid"},
{(const void*)w12096, "asiaplaces.js:30 groves2"},
{(const void*)w12121, "asiaplaces.js:174 jeeps"},
{(const void*)w12238, "africaplaces.js:142 steamworks"},
{(const void*)w12294, "africaplaces.js:207 function"},
{(const void*)f12301, "africaplaces.js:215 up6"},
{(const void*)w12318, "africa.js:8 rgb6"},
{(const void*)w12363, "africa.js:107 species"},
{(const void*)w12386, "asiabazaar.js:8 seller2"},
{(const void*)w12423, "asiabazaar.js:40 kind2"},
{(const void*)w12426, "asiabazaar.js:41 each2"},
{(const void*)w12456, "asiabazaar.js:81 function"},
{(const void*)w12498, "asia.js:89 species"},
{(const void*)w12546, "floridaview.js:57 function"},
{(const void*)f12557, "floridaview.js:138 col"},
{(const void*)w12573, "floridaview.js:166 condos"},
{(const void*)w12669, "floridaview.js:272 vulturemeal"},
{(const void*)f12702, "floridaview.js:354 mat5"},
{(const void*)w12773, "floridaplaces.js:181 function"},
{(const void*)w12778, "floridaplaces.js:188 function"},
{(const void*)w12784, "floridaplaces.js:194 function"},
{(const void*)f12793, "floridaplaces.js:206 w"},
{(const void*)f12863, "floridaplaces.js:272 x"},
{(const void*)w12879, "floridaplaces.js:290 blackbear"},
{(const void*)w12957, "florida.js:75 species"},
{(const void*)w12968, "florida.js:89 function"},
{(const void*)w13036, "moonstamp.js:16 box"},
{(const void*)w13204, "mooncity.js:65 function"},
{(const void*)w13262, "moonlockview.js:11 role"},
{(const void*)w13419, "dreamview.js:130 function"},
{(const void*)w13429, "dreamview.js:154 robot"},
{(const void*)w13470, "japankit.js:15 nanohana"},
{(const void*)w13525, "japankit.js:98 function"},
{(const void*)w13673, "japanplaces.js:55 function"},
{(const void*)w13724, "japanlittles.js:5 add7"},
{(const void*)w13841, "japanlittles.js:141 cyclists"},
{(const void*)w13934, "track.js:19 walk"},
{(const void*)w13960, "stamps.js:22 function"},
{(const void*)w14000, "stamps.js:76 function"},
{(const void*)w14075, "roofs.js:59 function"},
{(const void*)w14176, "fans.js:25 of2"},
{(const void*)w14268, "sites.js:137 odds"},
{(const void*)w14305, "sites.js:184 build"},
{(const void*)w14365, "stakes.js:3 shine4"},
{(const void*)w14613, "moon.js:160 lanterns"},
{(const void*)w14705, "form3.js:11 far4"},
{(const void*)w14716, "form3.js:88 convex"},
{(const void*)w14794, "loose.js:41 clear"},
{(const void*)w14817, "meet.js:76 boards9"},
{(const void*)w14840, "wetland.js:6 function"},
{(const void*)w14950, "scene.js:181 line9"},
{(const void*)f15009, "scene.js:225 put7"},
{(const void*)w15085, "scene.js:300 function"},
{(const void*)w15088, "scene.js:300 function"},
{(const void*)w15139, "scene.js:365 function"},
{(const void*)w15258, "pen.js:47 plate"},
{(const void*)w15265, "solid.js:4 sheet5"},
{(const void*)w15326, "traffic.js:112 function"},
{(const void*)w15546, "traffic.js:509 back"},
{(const void*)w15573, "traffic.js:561 rear"},
{(const void*)w15577, "traffic.js:572 first"},
{(const void*)w15584, "traffic.js:588 mooncar"},
{(const void*)w15681, "eight.js:123 front"},
{(const void*)w15732, "v12.js:68 bonnet"},
{(const void*)w15814, "young.js:474 function"},
{(const void*)w15947, "icons.js:103 dash"},
{(const void*)w15961, "icons.js:307 draw"},
{(const void*)w15996, "icons.js:704 bonnet"},
{(const void*)w16019, "cars3.js:82 bonnet"},
{(const void*)f16052, "cars3.js:382 q2"},
{(const void*)w16097, "cars2.js:355 front"},
{(const void*)w16163, "hoods.js:49 draw"},
{(const void*)w16168, "hoods.js:57 draw"},
{(const void*)w16280, "maker.js:4 from2"},
{(const void*)w16540, "view.js:9 stamp"},
{(const void*)w16680, "room.js:51 side7"},
{(const void*)w16683, "room.js:52 function"},
{(const void*)w16781, "cab.js:6 clamp15"},
{(const void*)w16919, "scene.js:182 clip"},
{(const void*)w17063, "crash.js:18 follow"},
{(const void*)w17092, "crash.js:116 card"},
{(const void*)w17118, "ride.js:33 level"},
{(const void*)w17218, "profile.js:11 list"},
{(const void*)w17430, "surroundlife.js:26 function"},
{(const void*)w17529, "surroundlife.js:130 function"},
{(const void*)w17780, "surround.js:166 function"},
{(const void*)w17842, "surround.js:259 signs"},
{(const void*)w17873, "station.js:37 function"},
{(const void*)w18000, "announcer.js:21 constructor"},
{(const void*)w18135, "stage.js:72 says"},
{(const void*)w18138, "stage.js:75 function"},
{(const void*)w18212, "venue.js:54 blind"},
{(const void*)w18223, "venue.js:71 function"},
{(const void*)w18243, "venue.js:107 function"},
{(const void*)w18305, "venue.js:178 glow"},
{(const void*)w18340, "roadaid.js:56 clear"},
{(const void*)w18377, "tour.js:53 function"},
{(const void*)f18414, "tour.js:126 q2"},
{(const void*)f18419, "tour.js:140 d"}, {(const void*)w18419, "tour.js:140 d"},
{(const void*)f18462, "tour.js:232 W0"},
{(const void*)w18479, "tour.js:251 function"},
{(const void*)w18515, "hello.js:25 function"},
{(const void*)w18532, "hello.js:36 function"},
{(const void*)w18550, "hello.js:54 function"},
{(const void*)w18573, "pad.js:26 get"},
{(const void*)w18577, "pad.js:30 no"},
{(const void*)w18677, "story.js:119 ask"},
{(const void*)w18711, "story.js:180 none"},
{(const void*)w18768, "story.js:278 then"},
{(const void*)w18773, "story.js:285 tease"},
{(const void*)w18789, "story.js:313 lines"},
{(const void*)w18858, "story.js:431 lines"},
{(const void*)w18879, "story.js:475 function"},
{(const void*)w18925, "career.js:24 say3"},
{(const void*)w19136, "career.js:497 function"},
{(const void*)w19149, "career.js:501 ok"},
{(const void*)w19169, "career.js:530 show3"},
{(const void*)w19300, "career.js:692 guestFor"},
{(const void*)w19397, "career.js:1004 function"},
{(const void*)w19408, "career.js:1007 function"},
{(const void*)w19422, "career.js:1011 function"},
{(const void*)w19445, "career.js:1023 function"},
{(const void*)w19494, "career.js:1064 lose"},
{(const void*)w19666, "shopmarta.js:40 function"},
{(const void*)w19679, "shopway.js:11 swing2"},
{(const void*)w19712, "shopollie.js:1 fits"},
{(const void*)w19755, "shopollie.js:34 folds"},
{(const void*)f19807, "shopollie.js:108 bl"},
{(const void*)w19810, "shopollie.js:109 function"},
{(const void*)w19832, "shopollie.js:137 at"},
{(const void*)w20010, "shophome.js:38 overall"},
{(const void*)w20072, "shophome.js:131 at"},
{(const void*)w20082, "shophome.js:134 function"},
{(const void*)w20124, "shopshed.js:5 things"},
{(const void*)w20177, "shopshed.js:94 loader"},
{(const void*)w20523, "shop.js:55 frame"},
{(const void*)w20676, "shopdeal.js:58 look5"},
{(const void*)w20679, "shopdeal.js:60 function"},
{(const void*)w20731, "shopfilm.js:26 go"},
{(const void*)w20758, "firstplaces.js:7 st"},
{(const void*)w20764, "firstplaces.js:12 who2"},
{(const void*)w20768, "firstplaces.js:14 planks2"},
{(const void*)w20784, "firstplaces.js:47 cloth3"},
{(const void*)w21181, "weekcard.js:120 function"},
{(const void*)w21182, "weekcard.js:121 pcar"},
{(const void*)w21212, "weekcard.js:141 torch"},
{(const void*)w21230, "weekcard.js:150 function"},
{(const void*)w21255, "weekcard.js:172 cousin"},
{(const void*)w21273, "weekcard.js:182 function"},
{(const void*)w21334, "storyart.js:30 function"},
{(const void*)w21374, "storyart.js:68 back"},
{(const void*)w21384, "storyart.js:76 live"},
{(const void*)w21439, "storyart.js:105 mick"},
{(const void*)w21462, "storyart.js:119 function"},
{(const void*)w21515, "storyart.js:141 function"},
{(const void*)w21534, "storyart.js:149 function"},
{(const void*)w21540, "storyart.js:159 function"},
{(const void*)w21592, "storyart.js:187 function"},
{(const void*)w21618, "storyart.js:195 function"},
{(const void*)w21772, "storyview.js:62 function"},
{(const void*)w21801, "careerview.js:71 me"},
{(const void*)w21940, "careerview.js:240 function"},
{(const void*)w21993, "storyvoice.js:22 over"},
{(const void*)w22096, "main.js:258 function"},
{(const void*)w22098, "main.js:260 handName"},
{(const void*)w22214, "main.js:360 flatWay"},
{(const void*)w22262, "main.js:395 function"},
{(const void*)w22418, "main.js:529 controls"},
{(const void*)w22442, "main.js:541 room7"},
{(const void*)w22458, "main.js:550 find"},
{(const void*)w22487, "main.js:553 function"},
{(const void*)endOf36, nullptr}};
extern const size_t PLACED36 = sizeof PLACES36 / sizeof(Place);
