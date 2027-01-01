#include "game.hpp"
// freight 13540
Value f120(Value P15_9401, Value k_9402, double x_9403, double y_9404, double m3_9405, Value col_9406, bool front7_9407) { Globals& G = *now_; 
Value c2_9408 = get(P15_9401, NM(186), SITE(682)); Value o_9409 = get(P15_9401, NM(171), SITE(683)); Value b_9410 = get(P15_9401, NM(152), SITE(684));
(void)({ const Value t1459 = c2_9408; invoke(t1459, NM(35), SITE(685), nullptr, uint32_t(0)); });
(void)({ const Value t1460 = c2_9408; ({ const Value t1461[] = {Value(x_9403), Value(y_9404)}; invoke(t1460, NM(187), SITE(686), t1461, uint32_t(2)); }); });
(void)({ const Value t1462 = c2_9408; ({ const Value t1463[] = {Value(m3_9405), Value(m3_9405)}; invoke(t1462, NM(188), SITE(687), t1463, uint32_t(2)); }); });
(void)({ const Value t1464 = made(SHAPE(10), {Value(true)}); set(P15_9401, NM(171), t1464, SITE(688)); t1464; });
(void)({ const Value t1474 = ({ Obj* t1465 = object(6); copyInto(t1465, b_9410); t1465->put(NM(6), col_9406); t1465->put(NM(64), ({ const Value t1466 = col_9406; ({ const Value t1467[] = {Value(function(w121, "", 1, {}, 2))}; invoke(t1466, NM(16), SITE(689), t1467, uint32_t(1)); }); })); t1465->put(NM(65), ({ const Value t1468 = col_9406; ({ const Value t1469[] = {Value(function(w122, "", 1, {}, 2))}; invoke(t1468, NM(16), SITE(690), t1469, uint32_t(1)); }); })); t1465->put(NM(189), ({ const Value t1470 = col_9406; ({ const Value t1471[] = {Value(function(w123, "", 1, {}, 2))}; invoke(t1470, NM(16), SITE(691), t1471, uint32_t(1)); }); })); t1465->put(NM(190), ({ const Value t1472 = col_9406; ({ const Value t1473[] = {Value(function(w124, "", 1, {}, 2))}; invoke(t1472, NM(16), SITE(692), t1473, uint32_t(1)); }); })); Value{t1465}; }); set(P15_9401, NM(152), t1474, SITE(693)); t1474; });
(void)({ const Value t1475 = element(G.KINDS_471, k_9402); const Value t1476 = element(t1475, (front7_9407 ? TX(132) : TX(104))); ({ const Value t1477[] = {P15_9401}; call(t1476, t1475, t1477, uint32_t(1)); }); });
(void)({ const Value t1478 = o_9409; set(P15_9401, NM(171), t1478, SITE(694)); t1478; });
(void)({ const Value t1479 = b_9410; set(P15_9401, NM(152), t1479, SITE(695)); t1479; });
(void)({ const Value t1480 = c2_9408; invoke(t1480, NM(40), SITE(696), nullptr, uint32_t(0)); });
return undefined;
}
// bodyMesh 19871
Value f199(Value J4_10030, Value face7_10031, Value o_10032) { if (missing(o_10032)) o_10032 = Value(object()); 
Value N8_10033 = ({ const Value t2803 = get(o_10032, NM(126), SITE(1343)); truthy(t2803) ? t2803 : Value(8.0); });
for (Walk t2804(f188(J4_10030, o_10032)); t2804.next();) { Value q2_10034 = t2804.now();
(void)({ Value t2806 = get(q2_10034, NM(268), SITE(1344)); Value t2807 = get(q2_10034, NM(267), SITE(1345)); Value t2808 = (truthy(({ const Value t2805 = get(q2_10034, NM(269), SITE(1346)); truthy(t2805) ? t2805 : get(q2_10034, NM(272), SITE(1347)); })) ? add(N8_10033, Value(4.0)) : N8_10033); f200(t2806, t2807, face7_10031, t2808, Value((truthy(get(q2_10034, NM(269), SITE(1348))) ? 2.0 : 1.0)), undefined); });
}
(void)f208(J4_10030, face7_10031, o_10032);
return undefined;
}
// tip 20265
Value f232(Value c2_10265, Value q2_10266, Value A3_10267, Value tone3_10268, bool fine2_10269) { Globals& G = *now_; 
Value g_10270 = ({ const Value t3149 = c2_10265; ({ const Value t3150[] = {({ Value t3152 = get(q2_10266, NM(315), SITE(1521)); add(t3152, Value(({ Value t3151 = get(q2_10266, NM(317), SITE(1522)); (num(t3151) * num(get(q2_10266, NM(320), SITE(1523)))); }))); }), ({ Value t3154 = get(q2_10266, NM(316), SITE(1524)); add(t3154, Value(({ Value t3153 = get(q2_10266, NM(318), SITE(1525)); (num(t3153) * num(get(q2_10266, NM(320), SITE(1526)))); }))); }), ({ Value t3156 = get(q2_10266, NM(315), SITE(1527)); add(t3156, Value(({ Value t3155 = get(q2_10266, NM(317), SITE(1528)); (num(t3155) * num(get(q2_10266, NM(319), SITE(1529)))); }))); }), ({ Value t3158 = get(q2_10266, NM(316), SITE(1530)); add(t3158, Value(({ Value t3157 = get(q2_10266, NM(318), SITE(1531)); (num(t3157) * num(get(q2_10266, NM(319), SITE(1532)))); }))); })}; invoke(t3149, NM(301), SITE(1533), t3150, uint32_t(4)); }); }); double w_10271 = ({ Value t3159 = get(q2_10266, NM(322), SITE(1534)); (num(t3159) - num(get(q2_10266, NM(321), SITE(1535)))); });
(void)({ const Value t3160 = c2_10265; invoke(t3160, NM(35), SITE(1536), nullptr, uint32_t(0)); });
(void)({ const Value t3161 = A3_10267; set(c2_10265, NM(30), t3161, SITE(1537)); t3161; });
(void)({ const Value t3163 = ({ const Value t3162[] = {g_10270, get(G.METAL_675, NM(323), SITE(1538)), tone3_10268}; call(G.round5_676, undefined, t3162, uint32_t(3)); }); set(c2_10265, NM(27), t3163, SITE(1539)); t3163; });
(void)({ const Value t3164 = c2_10265; ({ const Value t3165[] = {get(q2_10266, NM(124), SITE(1540))}; invoke(t3164, NM(204), SITE(1541), t3165, uint32_t(1)); }); });
(void)({ const Value t3166 = c2_10265; ({ const Value t3167[] = {get(q2_10266, NM(124), SITE(1542))}; invoke(t3166, NM(121), SITE(1543), t3167, uint32_t(1)); }); });
Value s2_10272 = ({ const Value t3168 = c2_10265; ({ const Value t3169[] = {get(q2_10266, NM(321), SITE(1544)), Value(0.0), get(q2_10266, NM(322), SITE(1545)), Value(0.0)}; invoke(t3168, NM(301), SITE(1546), t3169, uint32_t(4)); }); });
(void)({ const Value t3170 = s2_10272; ({ const Value t3171[] = {Value(0.0), TX(230)}; invoke(t3170, NM(45), SITE(1547), t3171, uint32_t(2)); }); });
(void)({ const Value t3172 = s2_10272; ({ const Value t3173[] = {Value(0.45), TX(231)}; invoke(t3172, NM(45), SITE(1548), t3173, uint32_t(2)); }); });
(void)({ const Value t3174 = s2_10272; ({ const Value t3175[] = {Value(1.0), TX(232)}; invoke(t3174, NM(45), SITE(1549), t3175, uint32_t(2)); }); });
(void)({ const Value t3176 = s2_10272; set(c2_10265, NM(27), t3176, SITE(1550)); t3176; });
(void)({ const Value t3177 = c2_10265; ({ const Value t3178[] = {Value((num(get(q2_10266, NM(321), SITE(1551))) - 1.0)), Value((num(get(q2_10266, NM(316), SITE(1552))) - 20.0)), Value((w_10271 + 2.0)), Value(40.0)}; invoke(t3177, NM(46), SITE(1553), t3178, uint32_t(4)); }); });
if (fine2_10269) {
{
double h4_10273 = ({ Value t3179 = get(q2_10266, NM(320), SITE(1554)); (num(t3179) - num(get(q2_10266, NM(319), SITE(1555)))); }); double e_10274 = Jmin(1.5, (w_10271 * 0.16)); Value y_10275 = ({ Value t3183 = get(q2_10266, NM(316), SITE(1556)); add(t3183, Value(({ double t3182 = ({ Value t3180 = get(q2_10266, NM(321), SITE(1557)); (num(t3180) - num(get(q2_10266, NM(315), SITE(1558)))); }); (t3182 * ({ double t3181 = (-num(get(q2_10266, NM(317), SITE(1559)))); (t3181 / num(get(q2_10266, NM(318), SITE(1560)))); })); }))); });
(void)({ const Value t3185 = ({ const Value t3184[] = {TX(233)}; call(tone3_10268, undefined, t3184, uint32_t(1)); }); set(c2_10265, NM(27), t3185, SITE(1561)); t3185; });
(void)({ const Value t3186 = c2_10265; invoke(t3186, NM(119), SITE(1562), nullptr, uint32_t(0)); });
(void)({ const Value t3187 = c2_10265; ({ const Value t3188[] = {add(get(q2_10266, NM(321), SITE(1563)), Value((e_10274 * 0.45))), y_10275, Value((e_10274 * 0.62)), Value((h4_10273 * 0.36)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t3187, NM(324), SITE(1564), t3188, uint32_t(7)); }); });
(void)({ const Value t3189 = c2_10265; invoke(t3189, NM(204), SITE(1565), nullptr, uint32_t(0)); });
(void)({ const Value t3190 = TX(234); set(c2_10265, NM(27), t3190, SITE(1566)); t3190; });
(void)({ const Value t3191 = c2_10265; ({ const Value t3192[] = {add(get(q2_10266, NM(321), SITE(1567)), Value((e_10274 * 1.35))), Value((num(y_10275) - h4_10273)), Value(0.35), Value((2.0 * h4_10273))}; invoke(t3191, NM(46), SITE(1568), t3192, uint32_t(4)); }); });
}
}
(void)({ const Value t3193 = c2_10265; invoke(t3193, NM(40), SITE(1569), nullptr, uint32_t(0)); });
return undefined;
}
// glow4 24092
Value f307(Value l_10805, Value low9_10806, Value ctx_10722, Value topL_10753, Value footL_10754, Value lum2_10743, Value fill_10742, Value d_10729) { Globals& G = *now_; 
Value g_10807 = ({ const Value t4341 = ctx_10722; ({ const Value t4342[] = {Value(0.0), topL_10753, Value(0.0), footL_10754}; invoke(t4341, NM(301), SITE(2418), t4342, uint32_t(4)); }); }); double n3_10808 = (truthy(element(l_10805, 5.0)) ? 0.62 : (less(lum2_10743, Value(0.7), 1) ? 0.85 : (less(lum2_10743, Value(0.2), 0) ? 0.4 : 0.6))); Value up6_10809 = ({ const Value t4343[] = {element(l_10805, 3.0), element(l_10805, 4.0), Value(n3_10808)}; call(G.mix4_712, undefined, t4343, uint32_t(3)); }); Value down5_10810 = ({ const Value t4344[] = {fill_10742, element(l_10805, 4.0), Value(n3_10808)}; call(G.mix4_712, undefined, t4344, uint32_t(3)); }); double Y_10811 = (equal(element(l_10805, 3.0), fill_10742) ? 0.0 : (1.0 - ({ double t4346 = (num(({ const Value t4345 = get(d_10729, NM(231), SITE(2419)); truthy(t4345) ? t4345 : Value((num(get(d_10729, NM(227), SITE(2420))) * 0.56)); })) - num(footL_10754)); (t4346 / (num(topL_10753) - num(footL_10754))); })));
for (Walk t4347(low9_10806); t4347.next();) { const Value t4348 = listOf(t4347.now()); Value t_10812 = element(t4348, 0.0); Value a3_10813 = element(t4348, 1.0);
(void)({ const Value t4349 = g_10807; ({ const Value t4350[] = {t_10812, glue({TX(218), ({ const Value t4353 = ({ const Value t4351 = (less(t_10812, Value(Y_10811), 0) ? up6_10809 : down5_10810); ({ const Value t4352[] = {regex(TX(310), "gi")}; invoke(t4351, NM(309), SITE(2421), t4352, uint32_t(1)); }); }); ({ const Value t4354[] = {Value(function(w308, "", 1, {}, 2))}; invoke(t4353, NM(16), SITE(2422), t4354, uint32_t(1)); }); }), TX(1), a3_10813, TX(22)})}; invoke(t4349, NM(45), SITE(2423), t4350, uint32_t(2)); }); });
}
return g_10807;
}
// beginPath 39482
Value w459(const Call& c) { (void)c; Value self = c.self;  Box* subs_11749 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cur_11750 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* told5_11751 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value own9_11747 = c.fn->held_()[3];   
(void)(subs_11749->v = Value(array()));
(void)(cur_11750->v = null);
(void)(told5_11751->v = Value(false));
(void)({ const Value t6614 = get(own9_11747, NM(119), SITE(4142)); ({ const Value t6615[] = {self}; invoke(t6614, NM(516), SITE(4143), t6615, uint32_t(1)); }); });
return undefined;
}
// path 39629
Value w482(const Call& c) { (void)c;   const Value c2_11885 = c.fn->held_()[0]; const Value X_11896 = c.fn->held_()[1]; const Value Y_11897 = c.fn->held_()[2]; const Value x_11892 = c.fn->held_()[3]; Box* ox_11902 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double m3_11890 = num(c.fn->held_()[5]); const Value dir_11891 = c.fn->held_()[6]; const double y_11893 = num(c.fn->held_()[7]);  Value l_11909 = c[0]; 
(void)({ const Value t6727 = c2_11885; invoke(t6727, NM(119), SITE(4214), nullptr, uint32_t(0)); });
{ double i_11910 = 0.0;
for (; ({ double t6729 = i_11910; less(Value(t6729), lengthOf(l_11909, SITE(4215)), 0); }); (i_11910 = (i_11910 + 1.0))) {
(void)({ const Value t6730 = c2_11885; const Value t6731 = element(t6730, (truthy(i_11910) ? TX(257) : TX(258))); ({ const Value t6732[] = {f478(element(element(l_11909, i_11910), 0.0), x_11892, ox_11902, m3_11890, dir_11891), Value(f479(element(element(l_11909, i_11910), 1.0), y_11893, m3_11890))}; call(t6731, t6730, t6732, uint32_t(2)); }); });
} }
(void)({ const Value t6733 = c2_11885; invoke(t6733, NM(277), SITE(4216), nullptr, uint32_t(0)); });
return undefined;
}
// area 39634
Value w483(const Call& c) { (void)c;   Box* P15_11903 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value col_11901 = c.fn->held_()[1]; const Value c2_11885 = c.fn->held_()[2]; const bool edge7_11899 = truthy(c.fn->held_()[3]); const Value ink2_11894 = c.fn->held_()[4]; const double w0_11898 = num(c.fn->held_()[5]); const Value mat5_11895 = c.fn->held_()[6];  Value l_11911 = c[0]; Value q2_11912 = c[1]; Value t6734 = c[2]; if (t6734.undef()) t6734 = Value(true); Value s2_11913 = t6734; 
(void)({ const Value t6735 = P15_11903->v; ({ const Value t6736[] = {l_11911}; invoke(t6735, NM(314), SITE(4217), t6736, uint32_t(1)); }); });
if (truthy(q2_11912)) {
{
(void)({ const Value t6737 = f480(q2_11912, mat5_11895); set(c2_11885, NM(27), t6737, SITE(4218)); t6737; });
(void)({ const Value t6738 = c2_11885; invoke(t6738, NM(204), SITE(4219), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t6739 = s2_11913; !truthy(t6739) ? t6739 : Value((edge7_11899 || !truthy(q2_11912))); }))) {
{
(void)({ const Value t6740 = ink2_11894; set(c2_11885, NM(289), t6740, SITE(4220)); t6740; });
(void)({ const double t6741 = w0_11898; set(c2_11885, NM(290), Value(t6741), SITE(4221)); t6741; });
(void)({ const Value t6742 = c2_11885; invoke(t6742, NM(291), SITE(4222), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// text 39865
Value w508(const Call& c) { (void)c;   const double m3_11890 = num(c.fn->held_()[0]); const Value c2_11885 = c.fn->held_()[1]; const Value K2_11882 = c.fn->held_()[2]; const Value css12_11886 = c.fn->held_()[3]; const Value mixc18_11887 = c.fn->held_()[4]; const Value L5_11888 = c.fn->held_()[5]; const Value X_11896 = c.fn->held_()[6]; const Value Y_11897 = c.fn->held_()[7]; const Value x_11892 = c.fn->held_()[8]; Box* ox_11902 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_11891 = c.fn->held_()[10]; const double y_11893 = num(c.fn->held_()[11]);  Value t_12096 = c[0]; Value a2_12097 = c[1]; Value b_12098 = c[2]; Value size2_12099 = c[3]; Value t7072 = c[4]; if (t7072.undef()) t7072 = listed({Value(240.0), Value(234.0), Value(214.0)}); Value q2_12100 = t7072; Value t7073 = c[5]; if (t7073.undef()) t7073 = TX(11); Value align_12101 = t7073; Value t7074 = c[6]; if (t7074.undef()) t7074 = Value(1.0); Value al_12102 = t7074; 
double px3_12103 = (num(size2_12099) * m3_11890);
if ((px3_12103 < 5.0)) {
return undefined;
}
(void)({ const Value t7075 = c2_11885; invoke(t7075, NM(35), SITE(4375), nullptr, uint32_t(0)); });
(void)({ const Value t7078 = ({ const Value t7076 = K2_11882; ({ const Value t7077[] = {Value(px3_12103), Value(700.0)}; invoke(t7076, NM(586), SITE(4376), t7077, uint32_t(2)); }); }); set(c2_11885, NM(26), t7078, SITE(4377)); t7078; });
(void)({ const Value t7079 = align_12101; set(c2_11885, NM(31), t7079, SITE(4378)); t7079; });
(void)({ const Value t7082 = ({ const Value t7080[] = {({ const Value t7081[] = {q2_12100, get(L5_11888, NM(104), SITE(4379)), Value((0.25 * num(get(L5_11888, NM(65), SITE(4380)))))}; call(mixc18_11887, undefined, t7081, uint32_t(3)); }), al_12102}; call(css12_11886, undefined, t7080, uint32_t(2)); }); set(c2_11885, NM(27), t7082, SITE(4381)); t7082; });
(void)({ const Value t7083 = c2_11885; ({ const Value t7084[] = {t_12096, f478(a2_12097, x_11892, ox_11902, m3_11890, dir_11891), Value(f479(b_12098, y_11893, m3_11890))}; invoke(t7083, NM(33), SITE(4382), t7084, uint32_t(3)); }); });
(void)({ const Value t7085 = c2_11885; invoke(t7085, NM(40), SITE(4383), nullptr, uint32_t(0)); });
return undefined;
}
// X 42801
Value f591(double a2_12886, Value x_12863, Value m3_12865) { 
return add(x_12863, Value((a2_12886 * num(m3_12865))));
}
// done2 42804
Value f593(Value f3_12888, Value c2_12867, Value wall6_12874, Value fl_12873, Value css12_12868) { 
(void)({ const Value t8774 = c2_12867; invoke(t8774, NM(277), SITE(5473), nullptr, uint32_t(0)); });
(void)({ const Value t8775 = f3_12888; set(c2_12867, NM(27), t8775, SITE(5474)); t8775; });
(void)({ const Value t8776 = c2_12867; invoke(t8776, NM(204), SITE(5475), nullptr, uint32_t(0)); });
if ((equal(f3_12888, wall6_12874) && less(fl_12873, Value(0.01), 1))) {
{
(void)({ const Value t8778 = ({ const Value t8777[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.46 * num(fl_12873)))}; call(css12_12868, undefined, t8777, uint32_t(2)); }); set(c2_12867, NM(27), t8778, SITE(5476)); t8778; });
(void)({ const Value t8779 = c2_12867; invoke(t8779, NM(204), SITE(5477), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t8780 = c2_12867; invoke(t8780, NM(291), SITE(5478), nullptr, uint32_t(0)); });
return undefined;
}
// function 44509
Value w612(const Call& c) { Globals& G = *now_; (void)c;   const double up6_13074 = num(c.fn->held_()[0]);  Value v_13077 = c[0]; Value i_13078 = c[1]; 
return Value((((num(v_13077) * num(element(G.LAMP_1359, i_13078))) / 255.0) * up6_13074));
}
// ok2 48608
Value f776(Value q2_13943, Value p_13941) { 
return ({ const Value t10843 = p_13941; ({ const Value t10844[] = {Value(function(w777, "", 1, {q2_13943}, 2))}; invoke(t10843, NM(597), SITE(6771), t10844, uint32_t(1)); }); });
}
Value w776(const Call& c) { (void)c; const Value p_13941 = c.fn->held_()[0]; return Value(f776(c[0], p_13941)); }
// function 50551
Value w878(const Call& c) { (void)c;   const Value c2_14654 = c.fn->held_()[0];  Value p_14672 = c[0]; Value i_14673 = c[1]; 
return ({ const Value t12301 = c2_14654; const Value t12302 = element(t12301, (truthy(i_14673) ? TX(257) : TX(258))); ({ const Value t12303[] = {element(p_14672, 0.0), element(p_14672, 1.0)}; call(t12302, t12301, t12303, uint32_t(2)); }); });
}
// function 56788
Value w932(const Call& c) { (void)c;     Value q2_15212 = c[0]; 
return q2_15212;
}
// probe 57603
Value w1041(const Call& c) { (void)c;   const Value x_15338 = c.fn->held_()[0]; const Value y_15339 = c.fn->held_()[1]; const Value tint4_15330 = c.fn->held_()[2]; const Value disc2_15334 = c.fn->held_()[3]; const Value it_15340 = c.fn->held_()[4]; const Value line10_15331 = c.fn->held_()[5]; const Value c2_15327 = c.fn->held_()[6]; const Value w_15328 = c.fn->held_()[7];   
(void)({ Value t14216 = listed({listed({Value((num(x_15338) - 0.05)), y_15339}), listed({add(x_15338, Value(0.2)), Value((num(y_15339) - 0.06))})}); f964(t14216, 0.02, ({ const Value t14215[] = {TX(852)}; call(tint4_15330, undefined, t14215, uint32_t(1)); }), line10_15331, c2_15327, w_15328); });
(void)({ const Value t14217[] = {Value((num(x_15338) - 0.05)), y_15339, Value(0.03), it_15340, Value(false)}; call(disc2_15334, undefined, t14217, uint32_t(5)); });
return undefined;
}
// surf 57654
Value w1055(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_15327 = c.fn->held_()[0]; const Value x_15338 = c.fn->held_()[1]; const Value y_15339 = c.fn->held_()[2]; const Value it_15340 = c.fn->held_()[3]; const Value line10_15331 = c.fn->held_()[4]; const Value w_15328 = c.fn->held_()[5];   
(void)({ const Value t14284 = c2_15327; invoke(t14284, NM(119), SITE(9153), nullptr, uint32_t(0)); });
(void)({ const Value t14285 = c2_15327; ({ const Value t14286[] = {add(x_15338, Value(0.02)), add(y_15339, Value(0.08)), Value(1.05), Value(0.16), Value(0.04), Value(0.0), Value(G.TAU16_1841)}; invoke(t14285, NM(324), SITE(9154), t14286, uint32_t(7)); }); });
(void)({ const Value t14287 = it_15340; set(c2_15327, NM(27), t14287, SITE(9155)); t14287; });
(void)({ const Value t14288 = c2_15327; invoke(t14288, NM(204), SITE(9156), nullptr, uint32_t(0)); });
(void)({ const Value t14289 = line10_15331; set(c2_15327, NM(289), t14289, SITE(9157)); t14289; });
(void)({ const double t14290 = (0.8 * num(w_15328)); set(c2_15327, NM(290), Value(t14290), SITE(9158)); t14290; });
(void)({ const Value t14291 = c2_15327; invoke(t14291, NM(291), SITE(9159), nullptr, uint32_t(0)); });
return undefined;
}
// function 59856
Value w1129(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_15994 = c.fn->held_()[0]; Box* A3_16024 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K2_15996 = c.fn->held_()[2]; Box* c2_15989 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value fine2_16002 = c.fn->held_()[4]; const Value base11_15999 = c.fn->held_()[5]; const Value m0_15992 = c.fn->held_()[6]; const Value skin4_16007 = c.fn->held_()[7]; const Value near15_16001 = c.fn->held_()[8];   
if (truthy(get(q2_15994, NM(1006), SITE(10731)))) {
{
(void)({ Value t16956 = c2_15989->v; ({ const double t16955 = ({ Value t16954 = A3_16024->v; (num(t16954) * num(get(K2_15996, NM(452), SITE(10732)))); }); set(t16956, NM(30), Value(t16955), SITE(10733)); t16955; }); });
(void)({ Value t16958 = c2_15989->v; ({ const Value t16957 = get(K2_15996, NM(49), SITE(10734)); set(t16958, NM(289), t16957, SITE(10735)); t16957; }); });
(void)({ Value t16960 = c2_15989->v; ({ const double t16959 = (num(get(K2_15996, NM(1048), SITE(10736))) * 2.0); set(t16960, NM(290), Value(t16959), SITE(10737)); t16959; }); });
if (truthy(fine2_16002)) {
{
(void)({ const Value t16961 = c2_15989->v; ({ const Value t16962[] = {get(q2_15994, NM(329), SITE(10738))}; invoke(t16961, NM(291), SITE(10739), t16962, uint32_t(1)); }); });
(void)({ const Value t16963 = c2_15989->v; ({ const Value t16964[] = {get(q2_15994, NM(542), SITE(10740))}; invoke(t16963, NM(291), SITE(10741), t16964, uint32_t(1)); }); });
}
}
(void)({ Value t16966 = c2_15989->v; ({ const Value t16965 = A3_16024->v; set(t16966, NM(30), t16965, SITE(10742)); t16965; }); });
(void)({ const Value t16967 = base11_15999; set(c2_15989->v, NM(27), t16967, SITE(10743)); t16967; });
(void)({ const Value t16968 = c2_15989->v; ({ const Value t16969[] = {get(q2_15994, NM(542), SITE(10744))}; invoke(t16968, NM(204), SITE(10745), t16969, uint32_t(1)); }); });
(void)({ Value t16972 = c2_15989->v; ({ const Value t16971 = ({ const Value t16970[] = {base11_15999, TX(1035), Value(0.2)}; call(G.blend3_1878, undefined, t16970, uint32_t(3)); }); set(t16972, NM(27), t16971, SITE(10746)); t16971; }); });
(void)({ const Value t16973 = c2_15989->v; ({ const Value t16974[] = {get(q2_15994, NM(329), SITE(10747))}; invoke(t16973, NM(204), SITE(10748), t16974, uint32_t(1)); }); });
}
} else {
{
if (truthy(fine2_16002)) {
{
(void)({ Value t16977 = c2_15989->v; ({ const double t16976 = ({ Value t16975 = A3_16024->v; (num(t16975) * num(get(K2_15996, NM(452), SITE(10749)))); }); set(t16977, NM(30), Value(t16976), SITE(10750)); t16976; }); });
(void)({ Value t16979 = c2_15989->v; ({ const Value t16978 = get(K2_15996, NM(49), SITE(10751)); set(t16979, NM(289), t16978, SITE(10752)); t16978; }); });
(void)({ Value t16981 = c2_15989->v; ({ const double t16980 = (num(get(K2_15996, NM(1048), SITE(10753))) * 2.0); set(t16981, NM(290), Value(t16980), SITE(10754)); t16980; }); });
(void)({ const Value t16982 = c2_15989->v; ({ const Value t16983[] = {get(q2_15994, NM(542), SITE(10755))}; invoke(t16982, NM(291), SITE(10756), t16983, uint32_t(1)); }); });
(void)({ Value t16985 = c2_15989->v; ({ const Value t16984 = A3_16024->v; set(t16985, NM(30), t16984, SITE(10757)); t16984; }); });
}
}
(void)({ const Value t16986 = base11_15999; set(c2_15989->v, NM(27), t16986, SITE(10758)); t16986; });
(void)({ const Value t16987 = c2_15989->v; ({ const Value t16988[] = {get(q2_15994, NM(542), SITE(10759))}; invoke(t16987, NM(204), SITE(10760), t16988, uint32_t(1)); }); });
}
}
if ((!truthy(fine2_16002) && less(m0_15992, Value(5.0), 1))) {
{
(void)({ const Value t16989 = skin4_16007; set(c2_15989->v, NM(27), t16989, SITE(10761)); t16989; });
(void)({ const Value t16990 = c2_15989->v; ({ const Value t16991[] = {get(q2_15994, NM(586), SITE(10762))}; invoke(t16990, NM(204), SITE(10763), t16991, uint32_t(1)); }); });
}
}
if (truthy(fine2_16002)) {
{
if (!truthy(get(q2_15994, NM(1006), SITE(10764)))) {
{
(void)({ const Value t16992 = c2_15989->v; invoke(t16992, NM(119), SITE(10765), nullptr, uint32_t(0)); });
(void)({ const Value t16993[] = {c2_15989->v, listed({listed({Value(0.052), Value(0.1)}), listed({Value(0.066), Value(0.062)}), listed({Value(0.06), Value(0.02)}), listed({Value(0.07), Value((-0.012))}), listed({Value(0.03), Value((-0.014))}), listed({Value(0.012), Value(0.02)}), listed({Value(0.026), Value(0.07)})})}; call(G.trace3_1925, undefined, t16993, uint32_t(2)); });
(void)({ const Value t16994 = K2_15996; ({ const Value t16995[] = {({ const Value t16996[] = {base11_15999, TX(1035), Value(0.28)}; call(G.blend3_1878, undefined, t16996, uint32_t(3)); })}; invoke(t16994, NM(204), SITE(10766), t16995, uint32_t(1)); }); });
}
}
(void)({ const Value t16997 = skin4_16007; set(c2_15989->v, NM(27), t16997, SITE(10767)); t16997; });
(void)({ const Value t16998 = c2_15989->v; ({ const Value t16999[] = {get(q2_15994, NM(586), SITE(10768))}; invoke(t16998, NM(204), SITE(10769), t16999, uint32_t(1)); }); });
(void)({ const Value t17000 = c2_15989->v; invoke(t17000, NM(119), SITE(10770), nullptr, uint32_t(0)); });
(void)({ const Value t17001 = c2_15989->v; ({ const Value t17002[] = {Value(0.052), Value(0.124)}; invoke(t17001, NM(326), SITE(10771), t17002, uint32_t(2)); }); });
(void)({ const Value t17003 = c2_15989->v; ({ const Value t17004[] = {Value(0.07), Value(0.134), Value(0.087), Value(0.117)}; invoke(t17003, NM(327), SITE(10772), t17004, uint32_t(4)); }); });
(void)({ const Value t17005 = K2_15996; ({ const Value t17006[] = {({ const Value t17007[] = {base11_15999, TX(900), Value(0.5)}; call(G.blend3_1878, undefined, t17007, uint32_t(3)); }), Value(0.011)}; invoke(t17005, NM(451), SITE(10773), t17006, uint32_t(2)); }); });
}
}
(void)({ Value t17009 = c2_15989->v; ({ const Value t17008 = A3_16024->v; set(t17009, NM(30), t17008, SITE(10774)); t17008; }); });
double ex_16072 = (truthy(get(q2_15994, NM(1006), SITE(10775))) ? (-0.012) : (-0.006)); double ey_16073 = (truthy(get(q2_15994, NM(1006), SITE(10776))) ? 0.082 : 0.078); double er_16074 = (truthy(get(q2_15994, NM(1006), SITE(10777))) ? 0.019 : 0.026);
if (truthy(fine2_16002)) {
{
(void)({ const Value t17010 = c2_15989->v; invoke(t17010, NM(119), SITE(10778), nullptr, uint32_t(0)); });
(void)({ const Value t17011 = c2_15989->v; ({ const Value t17012[] = {Value(ex_16072), Value(ey_16073), Value((er_16074 * 0.82)), Value(er_16074), Value(0.25), Value(0.0), Value(G.TAU18_1915)}; invoke(t17011, NM(324), SITE(10779), t17012, uint32_t(7)); }); });
(void)({ const Value t17013 = K2_15996; ({ const Value t17014[] = {(truthy(get(q2_15994, NM(1006), SITE(10780))) ? ({ const Value t17015[] = {base11_15999, TX(1036), Value(0.3)}; call(G.blend3_1878, undefined, t17015, uint32_t(3)); }) : ({ const Value t17016[] = {skin4_16007, base11_15999, Value(0.25)}; call(G.blend3_1878, undefined, t17016, uint32_t(3)); }))}; invoke(t17013, NM(204), SITE(10781), t17014, uint32_t(1)); }); });
}
}
if (truthy(near15_16001)) {
{
(void)({ const Value t17017 = K2_15996; ({ const Value t17018[] = {TX(1037), get(K2_15996, NM(1048), SITE(10782))}; invoke(t17017, NM(451), SITE(10783), t17018, uint32_t(2)); }); });
(void)({ const Value t17019 = c2_15989->v; invoke(t17019, NM(119), SITE(10784), nullptr, uint32_t(0)); });
(void)({ const Value t17020 = c2_15989->v; ({ const Value t17021[] = {Value((ex_16072 + 0.003)), Value((ey_16073 - 0.002)), Value((er_16074 * 0.42)), Value((er_16074 * 0.56)), Value(0.25), Value(0.0), Value(G.TAU18_1915)}; invoke(t17020, NM(324), SITE(10785), t17021, uint32_t(7)); }); });
(void)({ const Value t17022 = K2_15996; ({ const Value t17023[] = {({ const Value t17024[] = {skin4_16007, TX(1038), Value(0.4)}; call(G.blend3_1878, undefined, t17024, uint32_t(3)); })}; invoke(t17022, NM(204), SITE(10786), t17023, uint32_t(1)); }); });
}
}
return undefined;
}
// function 60765
Value w1155(const Call& c) { (void)c;     Value q2_16357 = c[0]; 
return f1151(q2_16357, false);
}
// function 63504
Value w1313(const Call& c) { (void)c;   const Value a2_17258 = c.fn->held_()[0]; const Value b_17259 = c.fn->held_()[1];  Value y_17264 = c[0]; 
return listed({listed({a2_17258, y_17264}), listed({b_17259, y_17264})});
}
// n 64314
Value w1410(const Call& c) { (void)c;     Value S44_17510 = c[0]; 
return ({ const Value t21411 = S44_17510; ({ const Value t21412[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t21411, NM(1128), SITE(13543), t21412, uint32_t(3)); }); });
}
// function 64373
Value w1419(const Call& c) { (void)c;     Value a2_17533 = c[0]; 
return Value(({ const double t21521 = 0.0; set(a2_17533, NM(723), Value(t21521), SITE(13624)); t21521; }));
}
// function 65444
Value w1585(const Call& c) { (void)c;     Value a2_17901 = c[0]; 
return Value(({ const double t24069 = 1.0; set(a2_17901, NM(896), Value(t24069), SITE(15332)); t24069; }));
}
// function 65778
static Sleeper g1610(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17959 = c[0]; 
Value v_17960 = (co_await Each{({ const Value t24590 = S44_17959; ({ const Value t24591[] = {made(SHAPE(329), {TX(1387), Value((num(({ const Value t24592[] = {S44_17959}; call(G.door_2135, undefined, t24592, uint32_t(1)); })) - 5.0)), Value(true)})}; invoke(t24590, NM(1137), SITE(15703), t24591, uint32_t(1)); }); })});
if (!truthy(v_17960)) {
co_return undefined;
}
Value l_17961 = listed({({ const Value t24593 = v_17960; ({ const Value t24594[] = {TX(1368)}; invoke(t24593, NM(143), SITE(15704), t24594, uint32_t(1)); }); }), ({ const Value t24595 = v_17960; ({ const Value t24596[] = {TX(1368), Value(0.7)}; invoke(t24595, NM(143), SITE(15705), t24596, uint32_t(2)); }); })});
(void)({ const Value t24597 = l_17961; ({ const Value t24598[] = {Value(function(w1611, "", 1, {}, 2))}; invoke(t24597, NM(21), SITE(15706), t24598, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24599 = S44_17959; ({ const Value t24600[] = {({ const Value t24601 = element(l_17961, 0.0); ({ const Value t24602[] = {add(get(v_17960, NM(149), SITE(15707)), Value(1.0)), get(v_17960, NM(271), SITE(15708)), made(SHAPE(281), {Value(true)})}; invoke(t24601, NM(1127), SITE(15709), t24602, uint32_t(3)); }); }), ({ const Value t24603 = element(l_17961, 1.0); ({ const Value t24604[] = {Value((num(get(v_17960, NM(158), SITE(15710))) - 1.0)), get(v_17960, NM(271), SITE(15711)), made(SHAPE(281), {Value(true)})}; invoke(t24603, NM(1127), SITE(15712), t24604, uint32_t(3)); }); })}; invoke(t24599, NM(292), SITE(15713), t24600, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24605 = S44_17959; ({ const Value t24606[] = {({ const Value t24607 = element(l_17961, 0.0); ({ const Value t24608[] = {TX(1414), Value(3.0), made(SHAPE(276), {Value((-1.0)), TX(1414)})}; invoke(t24607, NM(1131), SITE(15714), t24608, uint32_t(3)); }); }), ({ const Value t24609 = element(l_17961, 1.0); ({ const Value t24610[] = {TX(1183), Value(3.0), made(SHAPE(181), {TX(498)})}; invoke(t24609, NM(1131), SITE(15715), t24610, uint32_t(3)); }); })}; invoke(t24605, NM(292), SITE(15716), t24606, uint32_t(2)); }); })});
(void)({ Value t24612 = element(l_17961, 0.0); ({ const Value t24611 = ({ 0.0; undefined; }); set(t24612, NM(84), t24611, SITE(15717)); t24611; }); });
Value s2_17962 = ({ const Value t24613 = S44_17959; ({ const Value t24614[] = {TX(1368), TX(9)}; invoke(t24613, NM(1129), SITE(15718), t24614, uint32_t(2)); }); });
(void)({ const Value t24615 = TX(597); set(s2_17962, NM(84), t24615, SITE(15719)); t24615; });
(void)(co_await Each{({ const Value t24616 = s2_17962; ({ const Value t24617[] = {add(get(v_17960, NM(149), SITE(15720)), Value(2.0)), get(v_17960, NM(271), SITE(15721))}; invoke(t24616, NM(1127), SITE(15722), t24617, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24618 = S44_17959; ({ const Value t24619[] = {({ const Value t24620 = element(l_17961, 0.0); ({ const Value t24621[] = {TX(1564), Value(1.6), made(SHAPE(272), {Value(1.0)})}; invoke(t24620, NM(1131), SITE(15723), t24621, uint32_t(3)); }); }), ({ const Value t24622 = s2_17962; ({ const Value t24623[] = {TX(1564), Value(1.6), made(SHAPE(272), {Value((-1.0))})}; invoke(t24622, NM(1131), SITE(15724), t24623, uint32_t(3)); }); })}; invoke(t24618, NM(292), SITE(15725), t24619, uint32_t(2)); }); })});
(void)({ const Value t24624 = TX(597); set(s2_17962, NM(84), t24624, SITE(15726)); t24624; });
(void)({ const Value t24625 = S44_17959; ({ const Value t24626[] = {({ const Value t24627 = s2_17962; ({ const Value t24628[] = {Value(1.0), made(SHAPE(270), {Value(2.0)})}; invoke(t24627, NM(143), SITE(15727), t24628, uint32_t(2)); }); })}; invoke(t24625, NM(453), SITE(15728), t24626, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24629 = S44_17959; ({ const Value t24630[] = {({ const Value t24631 = v_17960; ({ const Value t24632[] = {element(l_17961, 0.0)}; invoke(t24631, NM(1138), SITE(15729), t24632, uint32_t(1)); }); }), ({ const Value t24633 = v_17960; ({ const Value t24634[] = {element(l_17961, 1.0), Value(0.6)}; invoke(t24633, NM(1138), SITE(15730), t24634, uint32_t(2)); }); })}; invoke(t24629, NM(292), SITE(15731), t24630, uint32_t(2)); }); })});
(void)({ const Value t24635 = v_17960; invoke(t24635, NM(1139), SITE(15732), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t24636 = S44_17959; ({ const Value t24637[] = {Value(0.8)}; invoke(t24636, NM(1069), SITE(15733), t24637, uint32_t(1)); }); })});
(void)({ const Value t24638 = v_17960; invoke(t24638, NM(1161), SITE(15734), nullptr, uint32_t(0)); });
Value c2_17963 = (co_await Each{({ const Value t24639[] = {S44_17959, Value((num(({ const Value t24640[] = {S44_17959}; call(G.door_2135, undefined, t24640, uint32_t(1)); })) - 3.0)), Value(true)}; call(G.police_7488, undefined, t24639, uint32_t(3)); })});
if (truthy(c2_17963)) {
{
Value p_17965 = ({ const Value t24641 = c2_17963; ({ const Value t24642[] = {({ const Value t24643 = S44_17959; invoke(t24643, NM(1159), SITE(15735), nullptr, uint32_t(0)); })}; invoke(t24641, NM(143), SITE(15736), t24642, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24644 = p_17965; ({ const Value t24645[] = {add(get(c2_17963, NM(149), SITE(15737)), Value(1.2)), get(c2_17963, NM(271), SITE(15738))}; invoke(t24644, NM(1127), SITE(15739), t24645, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24646 = p_17965; ({ const Value t24647[] = {TX(1414), Value(3.0), made(SHAPE(181), {TX(1414)})}; invoke(t24646, NM(1131), SITE(15740), t24647, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24648 = p_17965; ({ const Value t24649[] = {TX(1237), Value(2.0)}; invoke(t24648, NM(1131), SITE(15741), t24649, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24650 = p_17965; ({ const Value t24651[] = {Value(9.0)}; invoke(t24650, NM(636), SITE(15742), t24651, uint32_t(1)); }); })});
(void)({ const Value t24652 = TX(1074); set(p_17965, NM(84), t24652, SITE(15743)); t24652; });
(void)(co_await Each{({ const Value t24653 = p_17965; ({ const Value t24654[] = {TX(1121), Value(7.0), made(SHAPE(181), {TX(1074)})}; invoke(t24653, NM(1131), SITE(15744), t24654, uint32_t(3)); }); })});
(void)({ const Value t24655 = ({ 0.0; undefined; }); set(p_17965, NM(84), t24655, SITE(15745)); t24655; });
(void)(co_await Each{({ const Value t24656 = c2_17963; ({ const Value t24657[] = {p_17965}; invoke(t24656, NM(1138), SITE(15746), t24657, uint32_t(1)); }); })});
(void)({ const Value t24658 = c2_17963; invoke(t24658, NM(1139), SITE(15747), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t24659 = S44_17959; ({ const Value t24660[] = {Value(1.4)}; invoke(t24659, NM(1069), SITE(15748), t24660, uint32_t(1)); }); })});
(void)({ const Value t24661 = c2_17963; invoke(t24661, NM(1140), SITE(15749), nullptr, uint32_t(0)); });
}
}
co_return undefined;
}
Value w1610(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1610(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66093
static Sleeper g1649(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18023 = c.fn->held_()[0]; const Value i_18035 = c.fn->held_()[1]; const Value m3_18034 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t25255 = S44_18023; ({ const Value t25256[] = {Value((num(i_18035) * 0.15))}; invoke(t25255, NM(1069), SITE(16199), t25256, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t25257 = m3_18034; ({ const Value t25258[] = {add(element(get(S44_18023, NM(603), SITE(16200)), 1.0), Value(3.0)), get(m3_18034, NM(493), SITE(16201)), made(SHAPE(270), {Value(4.4)})}; invoke(t25257, NM(1127), SITE(16202), t25258, uint32_t(3)); }); })});
(void)({ const bool t25259 = true; set(m3_18034, NM(1135), Value(t25259), SITE(16203)); t25259; });
co_return undefined;
}
Value w1649(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1649(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66519
static Sleeper g1702(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18168 = c[0]; 
Value a2_18169 = ({ const Value t26062 = S44_18168; ({ const Value t26063[] = {({ const Value t26064 = S44_18168; ({ const Value t26065[] = {TX(1119), TX(1135), TX(1165), TX(1342)}; invoke(t26064, NM(1128), SITE(16680), t26065, uint32_t(4)); }); }), ({ const Value t26066 = S44_18168; ({ const Value t26067[] = {TX(13), TX(9)}; invoke(t26066, NM(1128), SITE(16681), t26067, uint32_t(2)); }); })}; invoke(t26062, NM(1129), SITE(16682), t26063, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26068 = a2_18169; ({ const Value t26069[] = {get(S44_18168, NM(7), SITE(16683)), get(S44_18168, NM(493), SITE(16684))}; invoke(t26068, NM(1127), SITE(16685), t26069, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26070 = a2_18169; ({ const Value t26071[] = {TX(117), Value(1.6)}; invoke(t26070, NM(1131), SITE(16686), t26071, uint32_t(2)); }); })});
Value b_18170 = ({ const Value t26072 = S44_18168; ({ const Value t26073[] = {TX(1394), get(S44_18168, NM(7), SITE(16687)), add(get(S44_18168, NM(493), SITE(16688)), Value(0.1)), made(SHAPE(279), {({ const Value t26074 = S44_18168; ({ const Value t26075[] = {TX(1665), TX(1666), TX(1667)}; invoke(t26074, NM(1128), SITE(16689), t26075, uint32_t(3)); }); })})}; invoke(t26072, NM(411), SITE(16690), t26073, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t26076 = a2_18169; ({ const Value t26077[] = {TX(1079), Value(3.0)}; invoke(t26076, NM(1131), SITE(16691), t26077, uint32_t(2)); }); })});
Value t0_18171 = get(S44_18168, NM(174), SITE(16692)); Value T6_18172 = ({ const Value t26078 = S44_18168; ({ const Value t26079[] = {Value(35.0), Value(80.0)}; invoke(t26078, NM(126), SITE(16693), t26079, uint32_t(2)); }); });
while (less(Value((num(get(S44_18168, NM(174), SITE(16694))) - num(t0_18171))), T6_18172, 0)) {
{
(void)(co_await Each{({ const Value t26080 = a2_18169; ({ const Value t26081[] = {TX(1668), Value(8.0)}; invoke(t26080, NM(1131), SITE(16695), t26081, uint32_t(2)); }); })});
if (truthy(({ const Value t26082 = S44_18168; ({ const Value t26083[] = {Value(0.6)}; invoke(t26082, NM(124), SITE(16696), t26083, uint32_t(1)); }); }))) {
(void)({ const Value t26084 = S44_18168; ({ const Value t26085[] = {TX(1461), Value((-28.0)), a2_18169}; invoke(t26084, NM(1113), SITE(16697), t26085, uint32_t(3)); }); });
}
}
}
(void)(co_await Each{({ const Value t26086 = a2_18169; ({ const Value t26087[] = {TX(1079), Value(2.0)}; invoke(t26086, NM(1131), SITE(16698), t26087, uint32_t(2)); }); })});
(void)({ const Value t26088 = a2_18169; ({ const Value t26089[] = {TX(1669), Value((-24.0))}; invoke(t26088, NM(1173), SITE(16699), t26089, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26090 = a2_18169; ({ const Value t26091[] = {TX(1178), Value(3.3)}; invoke(t26090, NM(1131), SITE(16700), t26091, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26092 = a2_18169; ({ const Value t26093[] = {TX(117), Value(1.6)}; invoke(t26092, NM(1131), SITE(16701), t26093, uint32_t(2)); }); })});
(void)({ const bool t26094 = true; set(b_18170, NM(1135), Value(t26094), SITE(16702)); t26094; });
(void)(co_await Each{({ const Value t26095 = a2_18169; invoke(t26095, NM(143), SITE(16703), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1702(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1702(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66564
Value w1711(const Call& c) { (void)c;     Value a2_18191 = c[0]; 
return ({ const Value t26180 = a2_18191; ({ const Value t26181[] = {Value((-1.0)), made(SHAPE(281), {Value(true)})}; invoke(t26180, NM(143), SITE(16752), t26181, uint32_t(2)); }); });
}
// function 68892
Value w1843(const Call& c) { (void)c;     Value a2_18637 = c[0]; 
return ({ const Value t28934 = a2_18637; ({ const Value t28935[] = {TX(499), Value(5.0)}; invoke(t28934, NM(1131), SITE(18542), t28935, uint32_t(2)); }); });
}
// function 69145
Value w1889(const Call& c) { (void)c;   const Value S44_18732 = c.fn->held_()[0];  Value a2_18740 = c[0]; 
return ({ const Value t29545 = a2_18740; ({ const Value t29546[] = {({ const Value t29547 = S44_18732; ({ const Value t29548[] = {TX(1237), TX(498), TX(497)}; invoke(t29547, NM(1128), SITE(18957), t29548, uint32_t(3)); }); }), Value(5.0), made(SHAPE(181), {({ 0.0; undefined; })})}; invoke(t29545, NM(1131), SITE(18958), t29546, uint32_t(3)); }); });
}
// function 71961
Value w1940(const Call& c) { (void)c;   const Value C7_18990 = c.fn->held_()[0]; const Value c2_18981 = c.fn->held_()[1]; const Value q2_18987 = c.fn->held_()[2]; const Value o_18986 = c.fn->held_()[3];   
(void)({ const Value t30347 = get(C7_18990, NM(294), SITE(19680)); set(c2_18981, NM(289), t30347, SITE(19681)); t30347; });
(void)f1931((truthy(get(q2_18987, NM(162), SITE(19682))) ? 0.05 : 0.12), q2_18987, o_18986, c2_18981);
return undefined;
}
// starSide 78425
Value f2045(Value p_20426, Value s2_20427) { Globals& G = *now_; if (missing(s2_20427)) s2_20427 = Value(object()); 
Value hot3_20428 = ({ const Value t32937 = get(s2_20427, NM(457), SITE(21268)); truthy(t32937) ? t32937 : Value(0.0); });
(void)({ const Value t32938 = p_20426; ({ const Value t32939[] = {Value((-0.62)), Value((-0.3)), Value(0.5), Value(0.6), TX(1882), G.INK5_2470, Value(0.06)}; invoke(t32938, NM(61), SITE(21269), t32939, uint32_t(7)); }); });
(void)({ const Value t32940 = p_20426; ({ const Value t32941[] = {Value((-0.52)), Value((-0.38)), Value(0.22), Value(0.1), TX(1839), G.INK5_2470, Value(0.02)}; invoke(t32940, NM(61), SITE(21270), t32941, uint32_t(7)); }); });
(void)({ const Value t32942 = p_20426; ({ const Value t32943[] = {listed({listed({Value((-0.16)), Value(0.4)}), listed({Value((-0.24)), Value(0.1)}), listed({Value((-0.22)), Value((-0.46))}), listed({Value((-0.6)), Value((-0.62))})}), TX(1873), Value(0.075)}; invoke(t32942, NM(570), SITE(21271), t32943, uint32_t(3)); }); });
for (Walk t32944(listed({Value(0.0), Value(8.0), Value(1.0), Value(7.0)})); t32944.next();) { Value a2_20443 = t32944.now();
if ((less(a2_20443, Value(8.0), 0) || equal(a2_20443, Value(8.0)))) {
(void)f2046(((num(a2_20443) * num(G.TAU30_2469)) / 9.0), p_20426, hot3_20428, s2_20427);
}
}
for (Walk t32945(listed({Value(4.0), Value(3.0)})); t32945.next();) { Value a2_20444 = t32945.now();
(void)f2046(((num(a2_20444) * num(G.TAU30_2469)) / 9.0), p_20426, hot3_20428, s2_20427);
}
for (Walk t32946(listed({Value(2.0)})); t32946.next();) { Value a2_20445 = t32946.now();
(void)f2046(((num(a2_20445) * num(G.TAU30_2469)) / 9.0), p_20426, hot3_20428, s2_20427);
}
(void)({ const Value t32947 = p_20426; ({ const Value t32948[] = {listed({listed({Value(0.1), Value((-0.24))}), listed({Value(0.22), Value((-0.2))}), listed({Value(0.42), Value((-0.13))}), listed({Value(0.46), Value((-0.08))}), listed({Value(0.46), Value(0.08)}), listed({Value(0.42), Value(0.13)}), listed({Value(0.22), Value(0.2)}), listed({Value(0.1), Value(0.24)})}), ({ const Value t32949 = p_20426; ({ const Value t32950[] = {Value(0.0), Value((-0.24)), Value(0.0), Value(0.24), listed({Value(0.0), TX(1866)}), listed({Value(0.6), TX(1860)}), listed({Value(1.0), TX(1829)})}; invoke(t32949, NM(127), SITE(21272), t32950, uint32_t(7)); }); })}; invoke(t32947, NM(124), SITE(21273), t32948, uint32_t(2)); }); });
(void)({ const Value t32951 = p_20426; ({ const Value t32952[] = {listed({listed({Value(0.22), Value((-0.2))}), listed({Value(0.22), Value(0.2)})}), G.INK5_2470, Value(0.006)}; invoke(t32951, NM(117), SITE(21274), t32952, uint32_t(3)); }); });
(void)({ const Value t32953 = p_20426; ({ const Value t32954[] = {Value(0.46), Value(0.0), Value(function(w2048, "", 1, {}, 2)), Value((-0.12))}; invoke(t32953, NM(664), SITE(21275), t32954, uint32_t(4)); }); });
if (!equal(get(s2_20427, NM(1391), SITE(21276)), Value(0.0))) {
{
(void)({ const Value t32955 = p_20426; ({ const Value t32956[] = {Value((-0.02)), Value((-0.54)), Value(function(w2049, "", 1, {hot3_20428}, 2))}; invoke(t32955, NM(664), SITE(21277), t32956, uint32_t(3)); }); });
if (less(hot3_20428, Value(0.5), 0)) {
(void)({ const Value t32957 = p_20426; ({ const Value t32958[] = {Value(0.1), Value((-0.4)), Value(function(w2050, "", 1, {}, 2)), Value((-0.75))}; invoke(t32957, NM(664), SITE(21278), t32958, uint32_t(4)); }); });
} else {
(void)({ const Value t32959 = p_20426; ({ const Value t32960[] = {Value(0.1), Value((-0.4)), Value(function(w2051, "", 1, {}, 2)), Value(0.0)}; invoke(t32959, NM(664), SITE(21279), t32960, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w2045(const Call& c) { (void)c;  return Value(f2045(c[0], c[1])); }
// function 79040
Value w2082(const Call& c) { Globals& G = *now_; (void)c;   const double side8_20574 = num(c.fn->held_()[0]); const double see3_20575 = num(c.fn->held_()[1]); const Value c2_20542 = c.fn->held_()[2]; const Value css12_20543 = c.fn->held_()[3]; const Value mixc18_20544 = c.fn->held_()[4]; const Value col_20557 = c.fn->held_()[5];  Value l_20662 = c[0]; Value o2_20663 = c[1]; 
double lit8_20664 = ({ double t33543 = ((side8_20574 * (truthy(o2_20663) ? 1.0 : (-1.0))) * 0.7); (t33543 + (truthy(o2_20663) ? (-0.55) : 0.45)); }); double al_20665 = ((std::fabs(lit8_20664) * 0.19) * see3_20575);
if (((al_20665 < 0.01) || !truthy(lengthOf(l_20662, SITE(21552))))) {
return undefined;
}
(void)({ const Value t33544 = c2_20542; invoke(t33544, NM(119), SITE(21553), nullptr, uint32_t(0)); });
for (Walk t33545(l_20662); t33545.next();) { Value p_20666 = t33545.now();
{
(void)f2075(p_20666, c2_20542);
(void)({ const Value t33546 = c2_20542; invoke(t33546, NM(277), SITE(21554), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t33550 = ({ const Value t33547[] = {((lit8_20664 > 0.0) ? ({ const Value t33548[] = {col_20557, listed({Value(240.0), Value(222.0), Value(190.0)}), Value(0.55)}; call(mixc18_20544, undefined, t33548, uint32_t(3)); }) : ({ const Value t33549[] = {col_20557, G.BLACK7_2516, Value(0.5)}; call(mixc18_20544, undefined, t33549, uint32_t(3)); })), Value(Jmin(0.5, (al_20665 * 1.5)))}; call(css12_20543, undefined, t33547, uint32_t(2)); }); set(c2_20542, NM(27), t33550, SITE(21555)); t33550; });
(void)({ const Value t33551 = c2_20542; invoke(t33551, NM(204), SITE(21556), nullptr, uint32_t(0)); });
return undefined;
}
// function 79834
Value w2137(const Call& c) { (void)c;   const Value R6_21060 = c.fn->held_()[0]; const Value a2_21061 = c.fn->held_()[1]; const Value b_21062 = c.fn->held_()[2];  Value i_21075 = c[0]; 
Value X_21076 = ({ Value t34140 = get(R6_21060, NM(498), SITE(22006)); add(t34140, Value((num(i_21075) * num(get(R6_21060, NM(1414), SITE(22007)))))); });
return Value((less(X_21076, a2_21061, 3) && less(X_21076, b_21062, 2)));
}
// marks 79912
Value f2148(Value K2_21147, Value R6_21148) { Globals& G = *now_; 
Box* mid6_21189 = box();
const Value t34265 = K2_21147; needObject(t34265); Value c2_21149 = get(t34265, NM(186), SITE(22073)); Value PX_21150 = get(t34265, NM(592), SITE(22074)); Value PY_21151 = get(t34265, NM(593), SITE(22075)); Value world_21152 = get(t34265, NM(500), SITE(22076)); Value css12_21153 = get(t34265, NM(555), SITE(22077)); Value mixc18_21154 = get(t34265, NM(556), SITE(22078)); Value L5_21155 = get(t34265, NM(207), SITE(22079)); Value WHITE36_21156 = get(t34265, NM(1225), SITE(22080)); Value BLACK23_21157 = get(t34265, NM(1226), SITE(22081)); Value smear_21158 = get(t34265, NM(645), SITE(22082)); Value ground8_21159 = get(t34265, NM(640), SITE(22083)); Value v_21160 = get(t34265, NM(296), SITE(22084)); const Value t34266 = R6_21148; needObject(t34266); Value Q6_21161 = get(t34266, NM(1253), SITE(22085)); Value M7_21162 = get(t34266, NM(1416), SITE(22086)); Value X0_21163 = get(t34266, NM(498), SITE(22087)); Value X1_21164 = get(t34266, NM(499), SITE(22088)); Value dX_21165 = get(t34266, NM(1414), SITE(22089)); Value P15_21166 = get(t34266, NM(876), SITE(22090)); Value H7_21167 = get(world_21152, NM(42), SITE(22091)); Value S44_21168 = f883(world_21152, Value((num(add(X0_21163, X1_21164)) / 2.0))); Value land2_21169 = get(world_21152, NM(104), SITE(22092)); bool uniform_21170 = (({ Value t34267 = element(Q6_21161, 0.0); equal(t34267, element(Q6_21161, M7_21162)); }) && ({ Value t34268 = element(Q6_21161, 0.0); equal(t34268, element(Q6_21161, double(i32(num(M7_21162)) >> (u32(1.0) & 31)))); })); Value white2_21172 = ({ const Value t34269[] = {get(L5_21155, NM(49), SITE(22093)), WHITE36_21156, Value(({ double t34270 = (0.45 + (0.3 * num(get(L5_21155, NM(576), SITE(22094))))); (t34270 - (0.27 * num(get(L5_21155, NM(65), SITE(22095))))); }))}; call(mixc18_21154, undefined, t34269, uint32_t(3)); }); Value at19_21174 = Value(function(w2151, "at19", 1, {Q6_21161, X0_21163, dX_21165, M7_21162}, 2));
Value bare6_21175 = get(R6_21148, NM(86), SITE(22096));
Value A_3_21176 = ({ const Value t34271[] = {world_21152}; call(G.ageOf_1840, undefined, t34271, uint32_t(1)); }); Value parts5_21177 = ({ const Value t34272 = A_3_21176; ({ const Value t34273[] = {X0_21163, X1_21164}; invoke(t34272, NM(631), SITE(22097), t34273, uint32_t(2)); }); });

Value kinds4_21181 = Value(array());
{ double k_21224 = std::floor((num(X0_21163) / G.PATCH_1649));
for (; less(Value(({ double t34275 = k_21224; (t34275 * G.PATCH_1649); })), X1_21164, 0); (k_21224 = (k_21224 + 1.0))) {
{
Value q2_21225 = f883(world_21152, Value(({ double t34276 = k_21224; (t34276 * G.PATCH_1649); })));
if (!truthy(({ const Value t34277 = kinds4_21181; ({ const Value t34278[] = {q2_21225}; invoke(t34277, NM(443), SITE(22098), t34278, uint32_t(1)); }); }))) {
(void)({ const Value t34279 = kinds4_21181; ({ const Value t34280[] = {q2_21225}; invoke(t34279, NM(2), SITE(22099), t34280, uint32_t(1)); }); });
}
}
} }


Value loose3_21185 = Value(function(w2160, "loose3", 1, {S44_21168}, 2)); Value rim0_21186 = Value(function(w2161, "rim0", 1, {}, 2)); Value rim1_21187 = Value(function(w2162, "rim1", 1, {}, 2));
(void)({ Value t34281 = Value(function(w2163, "", 1, {rim0_21186, Q6_21161}, 2)); Value t34282 = get(S44_21168, NM(452), SITE(22100)); double t34283 = (0.6 * num(get(element(Q6_21161, double(i32(num(M7_21162)) >> (u32(1.0) & 31))), NM(452), SITE(22101)))); f2154(t34281, t34282, t34283, 1.0, Value(function(w2164, "", 1, {loose3_21185, S44_21168}, 2)), 2.0, parts5_21177, c2_21149, M7_21162, bare6_21175, Q6_21161, PX_21150, PY_21151, H7_21167, X0_21163, dX_21165, css12_21153, smear_21158, A_3_21176, mixc18_21154, WHITE36_21156, L5_21155, BLACK23_21157, white2_21172); });
(void)({ Value t34284 = Value(function(w2165, "", 1, {rim1_21187, Q6_21161}, 2)); Value t34285 = get(S44_21168, NM(452), SITE(22102)); double t34286 = (0.95 * num(get(element(Q6_21161, double(i32(num(M7_21162)) >> (u32(1.0) & 31))), NM(452), SITE(22103)))); f2154(t34284, t34285, t34286, 1.6, Value(function(w2166, "", 1, {loose3_21185, S44_21168}, 2)), 0.0, parts5_21177, c2_21149, M7_21162, bare6_21175, Q6_21161, PX_21150, PY_21151, H7_21167, X0_21163, dX_21165, css12_21153, smear_21158, A_3_21176, mixc18_21154, WHITE36_21156, L5_21155, BLACK23_21157, white2_21172); });
if (truthy(f2157(loose3_21185, uniform_21170, Q6_21161, M7_21162))) {
{
(void)f2156(rim0_21186, get(S44_21168, NM(452), SITE(22104)), 0.6, loose3_21185, 1.0, MISSING, kinds4_21181, parts5_21177, smear_21158, v_21160, c2_21149, at19_21174, X0_21163, dX_21165, M7_21162, bare6_21175, world_21152, PX_21150, PY_21151, H7_21167, css12_21153, A_3_21176, Q6_21161, mixc18_21154, WHITE36_21156, L5_21155, BLACK23_21157, white2_21172);
(void)f2156(rim1_21187, get(S44_21168, NM(452), SITE(22105)), 0.95, loose3_21185, 1.0, MISSING, kinds4_21181, parts5_21177, smear_21158, v_21160, c2_21149, at19_21174, X0_21163, dX_21165, M7_21162, bare6_21175, world_21152, PX_21150, PY_21151, H7_21167, css12_21153, A_3_21176, Q6_21161, mixc18_21154, WHITE36_21156, L5_21155, BLACK23_21157, white2_21172);
}
}
if (truthy(({ const bool t34287 = !truthy(f2157(Value(function(w2167, "", 1, {}, 2)), uniform_21170, Q6_21161, M7_21162)); t34287 ? Value(t34287) : f2157(Value(function(w2168, "", 1, {}, 2)), uniform_21170, Q6_21161, M7_21162); }))) {
(void)f2206(K2_21147, R6_21148);
}
if (truthy(get(S44_21168, NM(387), SITE(22106)))) {
{ Box* l_21265 = box(Value(1.0));
for (bool t34288 = false;; t34288 = true) { if (t34288) { l_21265 = box(l_21265->v); (l_21265->v = Value((num(l_21265->v) + 1.0)));
 } if (!({ Value t34289 = l_21265->v; less(t34289, Value(f2159(TX(1958), M7_21162, Q6_21161)), 0); })) break;
(void)({ Value t34290 = Value(function(w2169, "", 0, {Value(reinterpret_cast<uint64_t>(l_21265), 0)}, 2)); Value t34291 = Value(function(w2170, "", 1, {Value(reinterpret_cast<uint64_t>(l_21265), 0)}, 2)); f2156(t34290, TX(70), 0.75, t34291, num(add(Value(2.0), l_21265->v)), 1.0, kinds4_21181, parts5_21177, smear_21158, v_21160, c2_21149, at19_21174, X0_21163, dX_21165, M7_21162, bare6_21175, world_21152, PX_21150, PY_21151, H7_21167, css12_21153, A_3_21176, Q6_21161, mixc18_21154, WHITE36_21156, L5_21155, BLACK23_21157, white2_21172); });
} }
}
{ Box* l_21267 = box(Value(1.0));
for (bool t34292 = false;; t34292 = true) { if (t34292) { l_21267 = box(l_21267->v); (l_21267->v = Value((num(l_21267->v) + 1.0)));
 } if (!({ Value t34293 = l_21267->v; less(t34293, Value(f2159(TX(1958), M7_21162, Q6_21161)), 0); })) break;
(void)({ Value t34294 = Value(function(w2171, "", 0, {Value(reinterpret_cast<uint64_t>(l_21267), 0)}, 2)); Value t34295 = Value(function(w2172, "", 1, {Value(reinterpret_cast<uint64_t>(l_21267), 0)}, 2)); f2156(t34294, TX(92), 0.9, t34295, num(add(Value(2.0), l_21267->v)), MISSING, kinds4_21181, parts5_21177, smear_21158, v_21160, c2_21149, at19_21174, X0_21163, dX_21165, M7_21162, bare6_21175, world_21152, PX_21150, PY_21151, H7_21167, css12_21153, A_3_21176, Q6_21161, mixc18_21154, WHITE36_21156, L5_21155, BLACK23_21157, white2_21172); });
} }
{ Box* l_21269 = box(Value(1.0));
for (bool t34296 = false;; t34296 = true) { if (t34296) { l_21269 = box(l_21269->v); (l_21269->v = Value((num(l_21269->v) + 1.0)));
 } if (!({ Value t34297 = l_21269->v; less(t34297, Value(f2159(TX(249), M7_21162, Q6_21161)), 0); })) break;
(void)({ Value t34298 = Value(function(w2173, "", 1, {Value(reinterpret_cast<uint64_t>(l_21269), 0)}, 2)); Value t34299 = Value(function(w2174, "", 1, {Value(reinterpret_cast<uint64_t>(l_21269), 0)}, 2)); f2156(t34298, TX(92), 0.8, t34299, num(add(Value(4.0), l_21269->v)), MISSING, kinds4_21181, parts5_21177, smear_21158, v_21160, c2_21149, at19_21174, X0_21163, dX_21165, M7_21162, bare6_21175, world_21152, PX_21150, PY_21151, H7_21167, css12_21153, A_3_21176, Q6_21161, mixc18_21154, WHITE36_21156, L5_21155, BLACK23_21157, white2_21172); });
} }

mid6_21189->v = Value(function(w2179, "mid6", 1, {}, 2)); Value blind_21190 = get(R6_21148, NM(687), SITE(22107));
if (truthy(f2157(Value(function(w2181, "", 1, {}, 2)), uniform_21170, Q6_21161, M7_21162))) {
{
Value two11_21286 = get(S44_21168, NM(1417), SITE(22108));
{
Value K0_21287 = get(S44_21168, NM(1418), SITE(22109)); Value k_21288 = get(S44_21168, NM(1185), SITE(22110));
if (truthy(({ const Value t34300 = get(S44_21168, NM(97), SITE(22111)); !truthy(t34300) ? t34300 : f2157(Value(function(w2183, "", 1, {}, 2)), uniform_21170, Q6_21161, M7_21162); }))) {
(void)f2175(Value(function(w2184, "", 1, {}, 2)), Q6_21161, c2_21149, PX_21150, X0_21163, dX_21165, mid6_21189, PY_21151, H7_21167, css12_21153, M7_21162, bare6_21175, mixc18_21154, L5_21155);
}
(void)f2156(mid6_21189->v, K0_21287, 0.92, Value(function(w2185, "", 2, {blind_21190}, 2)), MISSING, MISSING, kinds4_21181, parts5_21177, smear_21158, v_21160, c2_21149, at19_21174, X0_21163, dX_21165, M7_21162, bare6_21175, world_21152, PX_21150, PY_21151, H7_21167, css12_21153, A_3_21176, Q6_21161, mixc18_21154, WHITE36_21156, L5_21155, BLACK23_21157, white2_21172);
for (Walk t34301((truthy(two11_21286) ? listed({Value((-1.0)), Value(1.0)}) : listed({Value(0.0)}))); t34301.next();) { Value e_21295 = t34301.now();
(void)({ Value t34302 = Value(function(w2186, "", 1, {Value(reinterpret_cast<uint64_t>(mid6_21189), 0), Q6_21161, e_21295}, 2)); double t34303 = (truthy(two11_21286) ? 0.95 : 1.5); f2154(t34302, k_21288, 0.9, t34303, Value(function(w2187, "", 2, {blind_21190}, 2)), MISSING, parts5_21177, c2_21149, M7_21162, bare6_21175, Q6_21161, PX_21150, PY_21151, H7_21167, X0_21163, dX_21165, css12_21153, smear_21158, A_3_21176, mixc18_21154, WHITE36_21156, L5_21155, BLACK23_21157, white2_21172); });
}
for (Walk t34304(listed({Value((-1.0)), Value(1.0)})); t34304.next();) { Value e_21299 = t34304.now();
(void)({ Value t34305 = Value(function(w2188, "", 1, {Value(reinterpret_cast<uint64_t>(mid6_21189), 0), Q6_21161, e_21299}, 2)); Value t34306 = (equal(K0_21287, TX(58)) ? TX(58) : k_21288); f2154(t34305, t34306, 0.85, 1.1, Value(function(w2189, "", 1, {}, 2)), MISSING, parts5_21177, c2_21149, M7_21162, bare6_21175, Q6_21161, PX_21150, PY_21151, H7_21167, X0_21163, dX_21165, css12_21153, smear_21158, A_3_21176, mixc18_21154, WHITE36_21156, L5_21155, BLACK23_21157, white2_21172); });
}
}
if (!uniform_21170) {
{
(void)({ const Value t34307 = c2_21149; invoke(t34307, NM(119), SITE(22112), nullptr, uint32_t(0)); });
{ double j_21302 = std::floor((num(X0_21163) / 5.0));
for (; less(Value((j_21302 * 5.0)), X1_21164, 0); (j_21302 = (j_21302 + 1.0))) {
{
double X_21303 = (j_21302 * 5.0); Value i_21304 = ({ const Value t34309[] = {Value(Jround(((X_21303 - num(X0_21163)) / num(dX_21165)))), Value(0.0), M7_21162}; call(G.clamp11_2535, undefined, t34309, uint32_t(3)); }); Value q2_21305 = element(Q6_21161, i_21304);
if (truthy(({ const bool t34310 = ((!less(get(q2_21305, NM(4), SITE(22113)), Value(0.02), 1) || less(get(q2_21305, NM(763), SITE(22114)), Value(0.1), 1)) || !f2180(q2_21305)); t34310 ? Value(t34310) : element(bare6_21175, i_21304); }))) {
continue;
}
double z_21306 = f2179(q2_21305);
(void)({ const Value t34311 = c2_21149; ({ const Value t34312[] = {({ const Value t34313[] = {Value(X_21303), Value((z_21306 - 0.3))}; call(PX_21150, undefined, t34313, uint32_t(2)); }), ({ const Value t34314[] = {({ const Value t34315[] = {Value(X_21303)}; call(H7_21167, undefined, t34315, uint32_t(1)); }), Value((z_21306 - 0.3))}; call(PY_21151, undefined, t34314, uint32_t(2)); })}; invoke(t34311, NM(326), SITE(22115), t34312, uint32_t(2)); }); });
(void)({ const Value t34316 = c2_21149; ({ const Value t34317[] = {({ const Value t34318[] = {Value((X_21303 + 2.4)), Value((z_21306 + 0.5))}; call(PX_21150, undefined, t34318, uint32_t(2)); }), ({ const Value t34319[] = {({ const Value t34320[] = {Value(X_21303)}; call(H7_21167, undefined, t34320, uint32_t(1)); }), Value((z_21306 + 0.5))}; call(PY_21151, undefined, t34319, uint32_t(2)); })}; invoke(t34316, NM(276), SITE(22116), t34317, uint32_t(2)); }); });
}
} }
(void)({ const Value t34322 = ({ const Value t34321[] = {f2150(get(S44_21168, NM(1418), SITE(22117)), mixc18_21154, WHITE36_21156, L5_21155, BLACK23_21157, white2_21172), Value((0.6 / (1.0 + (num(smear_21158) * 0.8))))}; call(css12_21153, undefined, t34321, uint32_t(2)); }); set(c2_21149, NM(289), t34322, SITE(22118)); t34322; });
(void)({ const double t34323 = 1.2; set(c2_21149, NM(290), Value(t34323), SITE(22119)); t34323; });
(void)({ const Value t34324 = c2_21149; invoke(t34324, NM(291), SITE(22120), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f2157(Value(function(w2190, "", 1, {}, 2)), uniform_21170, Q6_21161, M7_21162))) {
{
Value k_21310 = get(S44_21168, NM(1419), SITE(22121));
(void)({ Value t34325 = Value(function(w2193, "", 1, {Q6_21161}, 2)); f2154(t34325, k_21310, 0.75, 1.2, Value(function(w2194, "", 1, {}, 2)), MISSING, parts5_21177, c2_21149, M7_21162, bare6_21175, Q6_21161, PX_21150, PY_21151, H7_21167, X0_21163, dX_21165, css12_21153, smear_21158, A_3_21176, mixc18_21154, WHITE36_21156, L5_21155, BLACK23_21157, white2_21172); });
(void)({ Value t34326 = Value(function(w2195, "", 1, {Q6_21161}, 2)); f2154(t34326, k_21310, 0.4, 0.9, Value(function(w2196, "", 1, {}, 2)), MISSING, parts5_21177, c2_21149, M7_21162, bare6_21175, Q6_21161, PX_21150, PY_21151, H7_21167, X0_21163, dX_21165, css12_21153, smear_21158, A_3_21176, mixc18_21154, WHITE36_21156, L5_21155, BLACK23_21157, white2_21172); });

Value grass4_21312 = Value(function(w2200, "grass4", 1, {}, 2)); Value wall6_21313 = Value(function(w2201, "wall6", 1, {}, 2));
(void)({ Value t34327 = Value(function(w2202, "", 1, {}, 2)); f2197(grass4_21312, t34327, Value(function(w2203, "", 1, {}, 2)), 0.0, 0.0, c2_21149, Q6_21161, PX_21150, X0_21163, dX_21165, PY_21151, P15_21166, M7_21162); });
(void)({ const Value t34330 = ({ const Value t34328[] = {(truthy(get(R6_21148, NM(503), SITE(22123))) ? ({ const Value t34329[] = {get(R6_21148, NM(1420), SITE(22122)), BLACK23_21157, Value(0.35)}; call(mixc18_21154, undefined, t34329, uint32_t(3)); }) : ground8_21159)}; call(css12_21153, undefined, t34328, uint32_t(1)); }); set(c2_21149, NM(27), t34330, SITE(22124)); t34330; });
(void)({ const Value t34331 = c2_21149; invoke(t34331, NM(204), SITE(22125), nullptr, uint32_t(0)); });
Value zw_21314 = Value(function(w2204, "zw", 1, {}, 2));
if (truthy(f2157(wall6_21313, uniform_21170, Q6_21161, M7_21162))) {
{
(void)f2197(wall6_21313, zw_21314, zw_21314, 0.0, 0.85, c2_21149, Q6_21161, PX_21150, X0_21163, dX_21165, PY_21151, P15_21166, M7_21162);
(void)({ const Value t34336 = ({ const Value t34332[] = {({ const Value t34333[] = {({ const Value t34334 = L5_21155; ({ const Value t34335[] = {listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t34334, NM(193), SITE(22126), t34335, uint32_t(1)); }); }), get(L5_21155, NM(104), SITE(22127)), Value(0.22)}; call(mixc18_21154, undefined, t34333, uint32_t(3)); })}; call(css12_21153, undefined, t34332, uint32_t(1)); }); set(c2_21149, NM(27), t34336, SITE(22128)); t34336; });
(void)({ const Value t34337 = c2_21149; invoke(t34337, NM(204), SITE(22129), nullptr, uint32_t(0)); });
(void)f2197(wall6_21313, zw_21314, zw_21314, 0.78, 0.87, c2_21149, Q6_21161, PX_21150, X0_21163, dX_21165, PY_21151, P15_21166, M7_21162);
(void)({ const Value t34342 = ({ const Value t34338[] = {({ const Value t34339[] = {({ const Value t34340 = L5_21155; ({ const Value t34341[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t34340, NM(193), SITE(22130), t34341, uint32_t(1)); }); }), get(L5_21155, NM(104), SITE(22131)), Value(0.15)}; call(mixc18_21154, undefined, t34339, uint32_t(3)); })}; call(css12_21153, undefined, t34338, uint32_t(1)); }); set(c2_21149, NM(27), t34342, SITE(22132)); t34342; });
(void)({ const Value t34343 = c2_21149; invoke(t34343, NM(204), SITE(22133), nullptr, uint32_t(0)); });
Value fade_21339 = ({ const Value t34344[] = {Value((1.0 - (num(smear_21158) / 2.4)))}; call(G.clamp11_2535, undefined, t34344, uint32_t(1)); });
if (less(fade_21339, Value(0.05), 1)) {
{
(void)({ const Value t34345 = c2_21149; invoke(t34345, NM(119), SITE(22134), nullptr, uint32_t(0)); });
{ double X_21340 = (std::ceil((num(X0_21163) / 6.0)) * 6.0);
for (; less(Value(X_21340), X1_21164, 0); (void)(X_21340 = (X_21340 + 6.0))) {
{
Value q2_21341 = f2151(Value(X_21340), Q6_21161, X0_21163, dX_21165, M7_21162);
if (!f2201(q2_21341)) {
continue;
}
double z_21342 = f2204(q2_21341);
(void)({ const Value t34347 = c2_21149; ({ const Value t34348[] = {({ const Value t34349[] = {Value(X_21340), Value(z_21342)}; call(PX_21150, undefined, t34349, uint32_t(2)); }), ({ const Value t34350[] = {({ const Value t34351[] = {Value(X_21340)}; call(H7_21167, undefined, t34351, uint32_t(1)); }), Value(z_21342)}; call(PY_21151, undefined, t34350, uint32_t(2)); })}; invoke(t34347, NM(326), SITE(22135), t34348, uint32_t(2)); }); });
(void)({ const Value t34352 = c2_21149; ({ const Value t34353[] = {({ const Value t34354[] = {Value(X_21340), Value(z_21342)}; call(PX_21150, undefined, t34354, uint32_t(2)); }), ({ const Value t34355[] = {add(({ const Value t34356[] = {Value(X_21340)}; call(H7_21167, undefined, t34356, uint32_t(1)); }), Value(0.8)), Value(z_21342)}; call(PY_21151, undefined, t34355, uint32_t(2)); })}; invoke(t34352, NM(276), SITE(22136), t34353, uint32_t(2)); }); });
}
} }
(void)({ const Value t34358 = ({ const Value t34357[] = {BLACK23_21157, Value((0.3 * num(fade_21339)))}; call(css12_21153, undefined, t34357, uint32_t(2)); }); set(c2_21149, NM(289), t34358, SITE(22137)); t34358; });
(void)({ const double t34359 = 0.9; set(c2_21149, NM(290), Value(t34359), SITE(22138)); t34359; });
(void)({ const Value t34360 = c2_21149; invoke(t34360, NM(291), SITE(22139), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f2157(grass4_21312, uniform_21170, Q6_21161, M7_21162))) {
{
if (uniform_21170) {
(void)({ const Value t34361 = R6_21148; ({ const Value t34362[] = {X0_21163, X1_21164, Value(f2204(element(Q6_21161, 0.0))), Value(0.78), Value(1.0)}; invoke(t34361, NM(763), SITE(22140), t34362, uint32_t(5)); }); });
} else {
{
Box* a2_21343 = box(null);

{ double i_21347 = 0.0;
for (; less(Value(i_21347), M7_21162, 2); (i_21347 = (i_21347 + 1.0))) {
{
Value X_21348 = add(X0_21163, Value((i_21347 * num(dX_21165))));
if (f2200(element(Q6_21161, i_21347))) {
(void)({ Value t34364 = a2_21343->v; if (t34364.none()) { t34364 = X_21348; a2_21343->v = t34364; } t34364; });
} else {
(void)f2205(X_21348, a2_21343, R6_21148, zw_21314, at19_21174, Q6_21161, X0_21163, dX_21165, M7_21162);
}
}
} }
(void)f2205(X1_21164, a2_21343, R6_21148, zw_21314, at19_21174, Q6_21161, X0_21163, dX_21165, M7_21162);
}
}
}
}
}
}
(void)f2210(K2_21147, R6_21148, f2150(TX(92), mixc18_21154, WHITE36_21156, L5_21155, BLACK23_21157, white2_21172), at19_21174);
(void)f2212(K2_21147, R6_21148, white2_21172);
(void)({ land2_21169; undefined; });
return undefined;
}
// solid3 79922
Value f2154(Value z_21202, Value k_21203, double a2_21204, double W9_21205, Value on14_21206, double w_21207, Value parts5_21177, Value c2_21149, Value M7_21162, Value bare6_21175, Value Q6_21161, Value PX_21150, Value PY_21151, Value H7_21167, Value X0_21163, Value dX_21165, Value css12_21153, Value smear_21158, Value A_3_21176, Value mixc18_21154, Value WHITE36_21156, Value L5_21155, Value BLACK23_21157, Value white2_21172) { Globals& G = *now_; if (missing(w_21207)) w_21207 = 1.0; 
for (Walk t34379(parts5_21177); t34379.next();) { Value q2_21208 = t34379.now();
{
if (equal(get(get(q2_21208, NM(152), SITE(22146)), NM(83), SITE(22147)), TX(42))) {
continue;
}
Value l_21209 = ({ Value t34380 = get(q2_21208, NM(60), SITE(22148)); f2153(w_21207, t34380, get(q2_21208, NM(129), SITE(22149)), smear_21158, A_3_21176); });
Value from4_21210 = get(q2_21208, NM(60), SITE(22150)); Box* any2_21211 = box(Value(false));
(void)({ const Value t34381 = c2_21149; invoke(t34381, NM(119), SITE(22151), nullptr, uint32_t(0)); });
for (Walk t34382(({ Arr* t34384 = array(2); spread(t34384, l_21209); t34384->push(listed({get(q2_21208, NM(129), SITE(22152)), get(q2_21208, NM(129), SITE(22153))})); Value{t34384}; })); t34382.next();) { const Value t34383 = listOf(t34382.now()); Value g0_21212 = element(t34383, 0.0); Value g1_21213 = element(t34383, 1.0);
{
if (less(g0_21212, add(from4_21210, Value(0.05)), 1)) {
{
Box* pen7_21214 = box(Value(false));
double i0_21216 = (std::floor(((num(from4_21210) - num(X0_21163)) / num(dX_21165))) + 1.0); double i1_21217 = (std::ceil(((num(g0_21212) - num(X0_21163)) / num(dX_21165))) - 1.0);
(void)({ Value t34386 = from4_21210; f2155(t34386, ({ const Value t34385[] = {Value((i0_21216 - 1.0)), Value(0.0), M7_21162}; call(G.clamp11_2535, undefined, t34385, uint32_t(3)); }), M7_21162, bare6_21175, on14_21206, Q6_21161, pen7_21214, z_21202, PX_21150, PY_21151, H7_21167, c2_21149, any2_21211); });
{ double i_21223 = i0_21216;
for (; (i_21223 <= i1_21217); (i_21223 = (i_21223 + 1.0))) {
(void)({ Value t34388 = add(X0_21163, Value((i_21223 * num(dX_21165)))); f2155(t34388, Value(i_21223), M7_21162, bare6_21175, on14_21206, Q6_21161, pen7_21214, z_21202, PX_21150, PY_21151, H7_21167, c2_21149, any2_21211); });
} }
(void)f2155(g0_21212, ({ const Value t34389[] = {Value((i1_21217 + 1.0)), Value(0.0), M7_21162}; call(G.clamp11_2535, undefined, t34389, uint32_t(3)); }), M7_21162, bare6_21175, on14_21206, Q6_21161, pen7_21214, z_21202, PX_21150, PY_21151, H7_21167, c2_21149, any2_21211);
}
}
(void)(from4_21210 = Value(Jmax(num(from4_21210), num(g1_21213))));
}
}
if (!truthy(any2_21211->v)) {
continue;
}
(void)({ const Value t34391 = ({ const Value t34390[] = {f2150(k_21203, mixc18_21154, WHITE36_21156, L5_21155, BLACK23_21157, white2_21172), Value((a2_21204 * f2152(get(get(q2_21208, NM(152), SITE(22154)), NM(193), SITE(22155)))))}; call(css12_21153, undefined, t34390, uint32_t(2)); }); set(c2_21149, NM(289), t34391, SITE(22156)); t34391; });
(void)({ const double t34392 = W9_21205; set(c2_21149, NM(290), Value(t34392), SITE(22157)); t34392; });
(void)({ const Value t34393 = c2_21149; invoke(t34393, NM(291), SITE(22158), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 80048
Value w2195(const Call& c) { (void)c;   const Value Q6_21161 = c.fn->held_()[0];  Value i_21319 = c[0]; 
return Value(f2192(element(Q6_21161, i_21319)));
}
// run9 80049
Value f2197(Value f3_21321, Value z0_21322, Value z1_21323, double a2_21324, double b_21325, Value c2_21149, Value Q6_21161, Value PX_21150, Value X0_21163, Value dX_21165, Value PY_21151, Value P15_21166, Value M7_21162) { 
(void)({ const Value t34503 = c2_21149; invoke(t34503, NM(119), SITE(22220), nullptr, uint32_t(0)); });
Box* l_21326 = box(Value(array()));

{ double i_21333 = 0.0;
for (; less(Value(i_21333), M7_21162, 2); (i_21333 = (i_21333 + 1.0))) {
if (truthy(({ const Value t34505[] = {element(Q6_21161, i_21333)}; call(f3_21321, undefined, t34505, uint32_t(1)); }))) {
(void)({ const Value t34506 = l_21326->v; ({ const Value t34507[] = {Value(i_21333)}; invoke(t34506, NM(2), SITE(22221), t34507, uint32_t(1)); }); });
} else {
(void)f2198(l_21326, z0_21322, Q6_21161, c2_21149, PX_21150, X0_21163, dX_21165, PY_21151, P15_21166, a2_21324, z1_21323, b_21325);
}
} }
(void)f2198(l_21326, z0_21322, Q6_21161, c2_21149, PX_21150, X0_21163, dX_21165, PY_21151, P15_21166, a2_21324, z1_21323, b_21325);
return undefined;
}
// function 80071
Value w2203(const Call& c) { (void)c;     Value q2_21337 = c[0]; 
return Value((f2192(q2_21337) - 0.5));
}
// function 80679
Value w2238(const Call& c) { (void)c;   const Value M22_21599 = c.fn->held_()[0]; const double grey2_21576 = num(c.fn->held_()[1]); const Value land2_21600 = c.fn->held_()[2]; const Value dusty2_21578 = c.fn->held_()[3]; const Value share__21585 = c.fn->held_()[4];  Value o_21737 = c[0]; 
return f2235(o_21737, M22_21599, grey2_21576, land2_21600, dusty2_21578, share__21585);
}
// function 80681
Value w2239(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_21528 = c.fn->held_()[0];  Value o_21738 = c[0]; 
return ({ const Value t35365[] = {({ const Value t35366 = L5_21528; ({ const Value t35367[] = {o_21738}; invoke(t35366, NM(193), SITE(22538), t35367, uint32_t(1)); }); }), ({ const Value t35368[] = {({ const Value t35369 = L5_21528; ({ const Value t35370[] = {o_21738}; invoke(t35369, NM(66), SITE(22539), t35370, uint32_t(1)); }); }), get(L5_21528, NM(349), SITE(22540)), Value(0.34)}; call(G.mixc3_2555, undefined, t35368, uint32_t(3)); }), Value((0.85 * num(get(L5_21528, NM(1439), SITE(22541)))))}; call(G.mixc3_2555, undefined, t35365, uint32_t(3)); });
}
// cirrus 82254
Value f2268(Value deg_22367, Value tan_22368, Box* time_22037, Value st6_22025, Box* k_22042, Box* dz_22035, Box* f3_22043, Box* s2_22045, Box* carX_22053, Value box11_22023, Box* right2_22057, Value world_22024, Box* L5_22080, Box* PX_22058, Box* yh_22055, Box* c2_22022, Box* here3_22050) { Globals& G = *now_; 
double z_22369 = 34000.0; double G22_22370 = 9000.0; double drift2_22371 = ({ double t37293 = (num(time_22037->v) * 9.0); (t37293 + (num(get(st6_22025, NM(174), SITE(23907))) * 14000.0)); }); double more8_22372 = (2.0 + std::ceil(((({ double t37294 = ((210.0 * num(k_22042->v)) / 11.0); (t37294 * num(add(Value(z_22369), dz_22035->v))); }) / num(f3_22043->v)) / G22_22370))); double a2_22373 = (std::floor((({ Value t37296 = add(s2_22045->v, Value(drift2_22371)); (num(t37296) - (({ double t37295 = (num(carX_22053->v) - num(get(box11_22023, NM(7), SITE(23908)))); (t37295 * num(add(Value(z_22369), dz_22035->v))); }) / num(f3_22043->v))); }) / G22_22370)) - more8_22372); double b_22374 = (std::ceil((num(({ Value t37298 = add(s2_22045->v, Value(drift2_22371)); add(t37298, Value((({ double t37297 = (num(right2_22057->v) - num(carX_22053->v)); (t37297 * num(add(Value(z_22369), dz_22035->v))); }) / num(f3_22043->v)))); })) / G22_22370)) + more8_22372); double lean6_22375 = (0.06 + (0.1 * num(({ const Value t37299[] = {get(world_22024, NM(492), SITE(23909)), Value(920.0), Value(std::floor((num(get(st6_22025, NM(174), SITE(23910))) / 24.0)))}; call(G.hash_268, undefined, t37299, uint32_t(3)); }))));
{ Box* i_22376 = box(Value(a2_22373));
for (bool t37300 = false;; t37300 = true) { if (t37300) { i_22376 = box(i_22376->v); (i_22376->v = Value((num(i_22376->v) + 1.0)));
 } if (!less(i_22376->v, Value(b_22374), 2)) break;
{ Box* j_22377 = box(Value(0.0));
for (bool t37301 = false;; t37301 = true) { if (t37301) { j_22377 = box(j_22377->v); (j_22377->v = Value((num(j_22377->v) + 1.0)));
 } if (!less(j_22377->v, Value(4.0), 0)) break;
{
Value come_22379 = ({ const Value t37302[] = {Value((({ double t37303 = (num(get(L5_22080->v, NM(227), SITE(23911))) * 1.1); (t37303 - num(f2269(0.0, world_22024, i_22376, j_22377))); }) / 0.25))}; call(G.clamp4_264, undefined, t37302, uint32_t(1)); });
if (less(come_22379, Value(0.0), 2)) {
continue;
}
Value X_22380 = f2571(Value(((num(({ Value t37304 = i_22376->v; add(t37304, f2269(1.0, world_22024, i_22376, j_22377)); })) * G22_22370) - drift2_22371)), Value(z_22369), carX_22053, s2_22045, f3_22043, dz_22035); double Y2_22381 = (num(yh_22055->v) - ({ double t37305 = (num(yh_22055->v) - num(get(box11_22023, NM(8), SITE(23912)))); (t37305 * (0.34 + (0.62 * num(f2269(2.0, world_22024, i_22376, j_22377))))); })); double W9_22382 = (((60.0 + (150.0 * num(f2269(3.0, world_22024, i_22376, j_22377)))) * num(k_22042->v)) / 11.0);
if ((({ Value t37306 = add(X_22380, Value(W9_22382)); less(t37306, get(box11_22023, NM(7), SITE(23913)), 0); }) || less(Value((num(X_22380) - W9_22382)), right2_22057->v, 1))) {
continue;
}
const Value t37312 = listOf(({ const Value t37307 = L5_22080->v; ({ const Value t37308[] = {({ const Value t37309[] = {({ const Value t37310[] = {X_22380, get(box11_22023, NM(7), SITE(23914)), right2_22057->v}; call(G.clamp4_264, undefined, t37310, uint32_t(3)); })}; call(tan_22368, undefined, t37309, uint32_t(1)); }), ({ const Value t37311[] = {Value(Y2_22381)}; call(deg_22367, undefined, t37311, uint32_t(1)); }), Value(1.0)}; invoke(t37307, NM(533), SITE(23915), t37308, uint32_t(3)); }); })); Value rim4_22383 = element(t37312, 1.0); Value g_22384 = ({ const Value t37313 = c2_22022->v; ({ const Value t37314[] = {Value((num(X_22380) - W9_22382)), Value(0.0), add(X_22380, Value(W9_22382)), Value(0.0)}; invoke(t37313, NM(301), SITE(23916), t37314, uint32_t(4)); }); }); double A4_22385 = ({ double t37320 = ({ double t37317 = ({ double t37316 = ({ double t37315 = (0.2 * num(come_22379)); (t37315 * (0.5 + (0.5 * num(f2269(4.0, world_22024, i_22376, j_22377))))); }); (t37316 * (1.0 - (0.6 * num(get(L5_22080->v, NM(607), SITE(23917)))))); }); (t37317 * (1.0 - num(get(L5_22080->v, NM(1246), SITE(23918))))); }); (t37320 * (1.0 - num(({ const Value t37318[] = {({ const Value t37319 = get(here3_22050->v, NM(534), SITE(23919)); truthy(t37319) ? t37319 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t37318, uint32_t(3)); })))); });
(void)({ const Value t37321 = g_22384; ({ const Value t37322[] = {Value(0.0), ({ const Value t37323[] = {rim4_22383, Value(0.0)}; call(G.css2_2554, undefined, t37323, uint32_t(2)); })}; invoke(t37321, NM(45), SITE(23920), t37322, uint32_t(2)); }); });
(void)({ const Value t37324 = g_22384; ({ const Value t37325[] = {Value(0.35), ({ const Value t37326[] = {rim4_22383, Value(A4_22385)}; call(G.css2_2554, undefined, t37326, uint32_t(2)); })}; invoke(t37324, NM(45), SITE(23921), t37325, uint32_t(2)); }); });
(void)({ const Value t37327 = g_22384; ({ const Value t37328[] = {Value(0.6), ({ const Value t37329[] = {rim4_22383, Value((A4_22385 * 0.7))}; call(G.css2_2554, undefined, t37329, uint32_t(2)); })}; invoke(t37327, NM(45), SITE(23922), t37328, uint32_t(2)); }); });
(void)({ const Value t37330 = g_22384; ({ const Value t37331[] = {Value(1.0), ({ const Value t37332[] = {rim4_22383, Value(0.0)}; call(G.css2_2554, undefined, t37332, uint32_t(2)); })}; invoke(t37330, NM(45), SITE(23923), t37331, uint32_t(2)); }); });
(void)({ const Value t37333 = g_22384; set(c2_22022->v, NM(289), t37333, SITE(23924)); t37333; });
{ double e_22387 = 0.0;
for (; (e_22387 < 4.0); (e_22387 = (e_22387 + 1.0))) {
{
double o_22388 = ((({ double t37335 = (e_22387 - 1.5); (t37335 * (1.6 + (3.0 * num(f2269(5.0, world_22024, i_22376, j_22377))))); }) * num(k_22042->v)) / 14.0); double h0_22389 = ((W9_22382 * lean6_22375) * (0.6 + (0.8 * num(({ const Value t37336[] = {get(world_22024, NM(492), SITE(23925)), Value(928.0), ({ double t37337 = (num(i_22376->v) * 9.0); add(Value(t37337), j_22377->v); }), Value(e_22387)}; call(G.hash_268, undefined, t37336, uint32_t(4)); })))));
(void)({ Value t37341 = c2_22022->v; ({ const double t37340 = (((0.7 + (1.7 * num(({ const Value t37338[] = {get(world_22024, NM(492), SITE(23926)), Value(929.0), ({ double t37339 = (num(i_22376->v) * 9.0); add(Value(t37339), j_22377->v); }), Value(e_22387)}; call(G.hash_268, undefined, t37338, uint32_t(4)); })))) * num(k_22042->v)) / 14.0); set(t37341, NM(290), Value(t37340), SITE(23927)); t37340; }); });
(void)({ const Value t37342 = c2_22022->v; invoke(t37342, NM(119), SITE(23928), nullptr, uint32_t(0)); });
(void)({ const Value t37343 = c2_22022->v; ({ const Value t37344[] = {Value((num(X_22380) - W9_22382)), Value(((Y2_22381 + (o_22388 * 0.5)) + (h0_22389 * 0.4)))}; invoke(t37343, NM(326), SITE(23929), t37344, uint32_t(2)); }); });
(void)({ const Value t37345 = c2_22022->v; ({ const Value t37346[] = {Value((num(X_22380) - (W9_22382 * 0.1))), Value((Y2_22381 + o_22388)), add(X_22380, Value(W9_22382)), Value(((Y2_22381 + (o_22388 * 1.7)) - h0_22389))}; invoke(t37345, NM(327), SITE(23930), t37346, uint32_t(4)); }); });
(void)({ const Value t37347 = c2_22022->v; invoke(t37347, NM(291), SITE(23931), nullptr, uint32_t(0)); });
}
} }
}
} }
} }
return undefined;
}
// function 84122
Value w2406(const Call& c) { (void)c;   const double k2_23428 = num(c.fn->held_()[0]);  Value w2_23429 = c[0]; Value T7_23430 = c[1]; 
return (less(T7_23430, Value(72.0), 0) ? element(get(w2_23429, NM(66), SITE(25209)), k2_23428) : element(({ const Value t39669 = w2_23429; Value t39668 = get(t39669, NM(99), SITE(25210)); if (!truthy(t39668)) { t39668 = listed({({ Arr* t39670 = array(2); spread(t39670, element(get(w2_23429, NM(66), SITE(25212)), 0.0)); spread(t39670, element(get(w2_23429, NM(67), SITE(25213)), 0.0)); Value{t39670}; }), ({ Arr* t39671 = array(2); spread(t39671, element(get(w2_23429, NM(66), SITE(25214)), 1.0)); spread(t39671, element(get(w2_23429, NM(67), SITE(25215)), 1.0)); Value{t39671}; })}); set(t39669, NM(99), t39668, SITE(25211)); } t39668; }), k2_23428));
}
// base11 85544
double f2503(Value X_24103, Value world_22024, Value a2_24075) { 
return ({ double t41794 = Jround(num(({ const Value t41792 = world_22024; ({ const Value t41793[] = {a2_24075}; invoke(t41792, NM(42), SITE(26434), t41793, uint32_t(1)); }); }))); (t41794 + (0.05 * (num(X_24103) - num(a2_24075)))); });
}
// function 86204
Value w2553(const Call& c) { Globals& G = *now_; (void)c;     Value q3_24477 = c[0]; 
return Value(({ Value t42996 = get(q3_24477, NM(442), SITE(27177)); equal(t42996, get(G.BAY_1969, NM(1584), SITE(27178))); }));
}
// airy2 81939
double f2590(Value z_24677, Value st6_22025, Box* here3_22050) { 
return (truthy(get(st6_22025, NM(1455), SITE(27225))) ? 0.0 : (1.0 - std::exp(({ double t43102 = ((-3.912) * num(z_24677)); (t43102 / num(get(here3_22050->v, NM(531), SITE(27224)))); }))));
}
Value w2590(const Call& c) { (void)c; const Value st6_22025 = c.fn->held_()[0]; Box* here3_22050 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2590(c[0], st6_22025, here3_22050)); }
// orb 82067
Value f2614(Value o_24773, double r4_24774, Value moon3_24775, Value turn9_24748, Value box11_22023, Box* k_22042, Box* here3_22050, Box* L5_22080, Value world_22024, Box* sunEl_22062, Box* c2_22022, Box* view10_22060, Value st6_22025, Box* w_22027, Box* f3_22043, Value cx_24747, Box* yh_22055, Box* RG_22036, Box* ra_22075, Box* rt_22077, Box* rb_22076) { Globals& G = *now_; 
Value p_24776 = ({ Value t43196 = get(o_24773, NM(608), SITE(27266)); f2612(t43196, ({ Value t43195 = get(o_24773, NM(605), SITE(27267)); add(t43195, Value(({ double t43194 = (1.7 * G.RAD8_2618); (t43194 * (1.0 - num(({ const Value t43192[] = {Value(({ Value t43193 = get(o_24773, NM(605), SITE(27268)); (num(t43193) / G.RAD8_2618); })), Value(3.0), Value(20.0)}; call(G.ease_267, undefined, t43192, uint32_t(3)); })))); }))); }), view10_22060, st6_22025, w_22027, f3_22043, cx_24747, yh_22055); });
if (((!truthy(p_24776) || less(get(o_24773, NM(605), SITE(27269)), Value((-0.06)), 0)) || ({ Value t43198 = element(p_24776, 1.0); less(t43198, Value(({ Value t43197 = get(box11_22023, NM(8), SITE(27270)); (num(t43197) - Jmax((9.0 * r4_24774), ((118.0 * num(k_22042->v)) / 11.0))); })), 0); }))) {
return undefined;
}
const Value t43199 = listOf(p_24776); Value X_24777 = element(t43199, 0.0); Value Y2_24778 = element(t43199, 1.0); double a2_24779 = ({ double t43207 = ({ double t43204 = ({ double t43202 = (truthy(moon3_24775) ? (1.0 - num(({ const Value t43200[] = {get(here3_22050->v, NM(533), SITE(27271)), Value(0.3), Value(0.85)}; call(G.ease_267, undefined, t43200, uint32_t(3)); }))) : (1.0 - (0.85 * num(get(here3_22050->v, NM(533), SITE(27272)))))); (t43202 * num((truthy(moon3_24775) ? ({ const Value t43201[] = {Value(0.4), Value(1.0), get(L5_22080->v, NM(607), SITE(27273))}; call(G.mix3_265, undefined, t43201, uint32_t(3)); }) : Value(1.0)))); }); (t43204 * (1.0 - num(({ const Value t43203[] = {get(L5_22080->v, NM(1246), SITE(27274)), Value((truthy(moon3_24775) ? 0.1 : 0.35)), Value((truthy(moon3_24775) ? 0.6 : 0.95))}; call(G.ease_267, undefined, t43203, uint32_t(3)); })))); }); (t43207 * (truthy(get(get(world_22024, NM(104), SITE(27276)), NM(64), SITE(27277))) ? (1.0 - ({ Value t43206 = f2576(TX(1971), RG_22036, ra_22075, rt_22077, rb_22076); (num(t43206) * num(({ const Value t43205[] = {Value((-num(get(o_24773, NM(605), SITE(27275))))), Value(0.005), Value(0.055)}; call(G.ease_267, undefined, t43205, uint32_t(3)); }))); })) : 1.0)); }); double low9_24780 = (1.0 - num(({ const Value t43208[] = {get(o_24773, NM(605), SITE(27278)), Value(0.0), Value(0.25)}; call(G.ease_267, undefined, t43208, uint32_t(3)); })));
if (!truthy(moon3_24775)) {
{
double R6_24783 = ({ double t43210 = ((118.0 * num(k_22042->v)) / 11.0); (t43210 * num(({ const Value t43209[] = {Value(0.75), Value(1.0), get(L5_22080->v, NM(863), SITE(27279))}; call(G.mix3_265, undefined, t43209, uint32_t(3)); }))); }); double A4_24784 = ({ double t43213 = (a2_24779 * num(({ const Value t43211[] = {Value(0.3), Value(0.62), get(L5_22080->v, NM(863), SITE(27280))}; call(G.mix3_265, undefined, t43211, uint32_t(3)); }))); (t43213 * num(({ const Value t43212[] = {sunEl_22062->v, Value((-3.4)), Value((-0.4))}; call(G.ease_267, undefined, t43212, uint32_t(3)); }))); }); Value h5_24785 = ({ const Value t43214 = c2_22022->v; ({ const Value t43215[] = {X_24777, Y2_24778, Value(0.0), X_24777, Y2_24778, Value(R6_24783)}; invoke(t43214, NM(44), SITE(27281), t43215, uint32_t(6)); }); }); Value q2_24786 = ({ const Value t43216[] = {get(L5_22080->v, NM(349), SITE(27282)), G.WHITE10_2631, Value((0.35 * num(({ const Value t43217[] = {sunEl_22062->v, Value(0.0), Value(8.0)}; call(G.ease_267, undefined, t43217, uint32_t(3)); }))))}; call(G.mixc3_2555, undefined, t43216, uint32_t(3)); });
(void)({ const Value t43218 = h5_24785; ({ const Value t43219[] = {Value(0.0), ({ const Value t43220[] = {q2_24786, Value(A4_24784)}; call(G.css2_2554, undefined, t43220, uint32_t(2)); })}; invoke(t43218, NM(45), SITE(27283), t43219, uint32_t(2)); }); });
(void)({ const Value t43221 = h5_24785; ({ const Value t43222[] = {Value(0.1), ({ const Value t43223[] = {q2_24786, Value((A4_24784 * 0.62))}; call(G.css2_2554, undefined, t43223, uint32_t(2)); })}; invoke(t43221, NM(45), SITE(27284), t43222, uint32_t(2)); }); });
(void)({ const Value t43224 = h5_24785; ({ const Value t43225[] = {Value(0.3), ({ const Value t43226[] = {get(L5_22080->v, NM(349), SITE(27285)), Value((A4_24784 * 0.25))}; call(G.css2_2554, undefined, t43226, uint32_t(2)); })}; invoke(t43224, NM(45), SITE(27286), t43225, uint32_t(2)); }); });
(void)({ const Value t43227 = h5_24785; ({ const Value t43228[] = {Value(0.62), ({ const Value t43229[] = {get(L5_22080->v, NM(349), SITE(27287)), Value((A4_24784 * 0.06))}; call(G.css2_2554, undefined, t43229, uint32_t(2)); })}; invoke(t43227, NM(45), SITE(27288), t43228, uint32_t(2)); }); });
(void)({ const Value t43230 = h5_24785; ({ const Value t43231[] = {Value(1.0), ({ const Value t43232[] = {get(L5_22080->v, NM(349), SITE(27289)), Value(0.0)}; call(G.css2_2554, undefined, t43232, uint32_t(2)); })}; invoke(t43230, NM(45), SITE(27290), t43231, uint32_t(2)); }); });
(void)({ const Value t43233 = h5_24785; set(c2_22022->v, NM(27), t43233, SITE(27291)); t43233; });
(void)({ const Value t43234 = c2_22022->v; ({ const Value t43235[] = {Value((num(X_24777) - R6_24783)), Value((num(Y2_24778) - R6_24783)), Value((2.0 * R6_24783)), Value((2.0 * R6_24783))}; invoke(t43234, NM(46), SITE(27292), t43235, uint32_t(4)); }); });
}
}
Value gl_24781 = ({ const Value t43236 = c2_22022->v; ({ const Value t43237[] = {X_24777, Y2_24778, Value((r4_24774 * 0.6)), X_24777, Y2_24778, Value((r4_24774 * 9.0))}; invoke(t43236, NM(44), SITE(27293), t43237, uint32_t(6)); }); }); Value col_24782 = (truthy(moon3_24775) ? ({ const Value t43238[] = {listed({Value(214.0), Value(224.0), Value(232.0)}), listed({Value(230.0), Value(190.0), Value(140.0)}), Value(low9_24780)}; call(G.mixc3_2555, undefined, t43238, uint32_t(3)); }) : get(L5_22080->v, NM(349), SITE(27294)));
{
double g0_24787 = ((truthy(moon3_24775) ? ({ double t43239 = (0.26 * num(get(L5_22080->v, NM(607), SITE(27295)))); (t43239 * num(get(o_24773, NM(66), SITE(27296)))); }) : 0.2) * a2_24779);
(void)({ const Value t43240 = gl_24781; ({ const Value t43241[] = {Value(0.0), ({ const Value t43242[] = {col_24782, Value(g0_24787)}; call(G.css2_2554, undefined, t43242, uint32_t(2)); })}; invoke(t43240, NM(45), SITE(27297), t43241, uint32_t(2)); }); });
if (truthy(moon3_24775)) {
{
(void)({ const Value t43243 = gl_24781; ({ const Value t43244[] = {Value(0.12), ({ const Value t43245[] = {col_24782, Value((g0_24787 * 0.52))}; call(G.css2_2554, undefined, t43245, uint32_t(2)); })}; invoke(t43243, NM(45), SITE(27298), t43244, uint32_t(2)); }); });
(void)({ const Value t43246 = gl_24781; ({ const Value t43247[] = {Value(0.3), ({ const Value t43248[] = {col_24782, Value((g0_24787 * 0.22))}; call(G.css2_2554, undefined, t43248, uint32_t(2)); })}; invoke(t43246, NM(45), SITE(27299), t43247, uint32_t(2)); }); });
(void)({ const Value t43249 = gl_24781; ({ const Value t43250[] = {Value(0.6), ({ const Value t43251[] = {col_24782, Value((g0_24787 * 0.06))}; call(G.css2_2554, undefined, t43251, uint32_t(2)); })}; invoke(t43249, NM(45), SITE(27300), t43250, uint32_t(2)); }); });
}
}
(void)({ const Value t43252 = gl_24781; ({ const Value t43253[] = {Value(1.0), ({ const Value t43254[] = {col_24782, Value(0.0)}; call(G.css2_2554, undefined, t43254, uint32_t(2)); })}; invoke(t43252, NM(45), SITE(27301), t43253, uint32_t(2)); }); });
}
(void)({ const Value t43255 = gl_24781; set(c2_22022->v, NM(27), t43255, SITE(27302)); t43255; });
(void)({ const Value t43256 = c2_22022->v; ({ const Value t43257[] = {Value((num(X_24777) - (r4_24774 * 9.0))), Value((num(Y2_24778) - (r4_24774 * 9.0))), Value((r4_24774 * 18.0)), Value((r4_24774 * 18.0))}; invoke(t43256, NM(46), SITE(27303), t43257, uint32_t(4)); }); });
(void)({ Value t43260 = c2_22022->v; ({ const Value t43259 = ({ const Value t43258[] = {col_24782, Value((0.95 * a2_24779))}; call(G.css2_2554, undefined, t43258, uint32_t(2)); }); set(t43260, NM(27), t43259, SITE(27304)); t43259; }); });
if (!truthy(moon3_24775)) {
{
double seen4_24788 = (a2_24779 * (1.0 - num(({ const Value t43261[] = {get(here3_22050->v, NM(533), SITE(27305)), Value(0.5), Value(0.85)}; call(G.ease_267, undefined, t43261, uint32_t(3)); }))));
if ((seen4_24788 < 0.01)) {
return undefined;
}
double R6_24789 = (r4_24774 * 1.5); Value q2_24790 = ({ const Value t43262 = c2_22022->v; ({ const Value t43263[] = {X_24777, Y2_24778, Value(0.0), X_24777, Y2_24778, Value(R6_24789)}; invoke(t43262, NM(44), SITE(27306), t43263, uint32_t(6)); }); }); Value core2_24791 = ({ const Value t43264[] = {get(L5_22080->v, NM(349), SITE(27307)), listed({Value(255.0), Value(250.0), Value(226.0)}), ({ const Value t43265[] = {Value(0.45), Value(0.95), ({ const Value t43266[] = {sunEl_22062->v, Value((-2.2)), Value(2.2)}; call(G.ease_267, undefined, t43266, uint32_t(3)); })}; call(G.mix3_265, undefined, t43265, uint32_t(3)); })}; call(G.mixc3_2555, undefined, t43264, uint32_t(3)); });
(void)({ const Value t43267 = q2_24790; ({ const Value t43268[] = {Value(0.0), ({ const Value t43269[] = {core2_24791, Value(seen4_24788)}; call(G.css2_2554, undefined, t43269, uint32_t(2)); })}; invoke(t43267, NM(45), SITE(27308), t43268, uint32_t(2)); }); });
(void)({ const Value t43270 = q2_24790; ({ const Value t43271[] = {Value(0.46), ({ const Value t43272[] = {core2_24791, Value(seen4_24788)}; call(G.css2_2554, undefined, t43272, uint32_t(2)); })}; invoke(t43270, NM(45), SITE(27309), t43271, uint32_t(2)); }); });
(void)({ const Value t43273 = q2_24790; ({ const Value t43274[] = {Value(0.64), ({ const Value t43275[] = {({ const Value t43276[] = {core2_24791, get(L5_22080->v, NM(349), SITE(27310)), Value(0.35)}; call(G.mixc3_2555, undefined, t43276, uint32_t(3)); }), Value((0.82 * seen4_24788))}; call(G.css2_2554, undefined, t43275, uint32_t(2)); })}; invoke(t43273, NM(45), SITE(27311), t43274, uint32_t(2)); }); });
(void)({ const Value t43277 = q2_24790; ({ const Value t43278[] = {Value(0.8), ({ const Value t43279[] = {get(L5_22080->v, NM(349), SITE(27312)), Value((0.3 * seen4_24788))}; call(G.css2_2554, undefined, t43279, uint32_t(2)); })}; invoke(t43277, NM(45), SITE(27313), t43278, uint32_t(2)); }); });
(void)({ const Value t43280 = q2_24790; ({ const Value t43281[] = {Value(1.0), ({ const Value t43282[] = {get(L5_22080->v, NM(349), SITE(27314)), Value(0.0)}; call(G.css2_2554, undefined, t43282, uint32_t(2)); })}; invoke(t43280, NM(45), SITE(27315), t43281, uint32_t(2)); }); });
(void)({ const Value t43283 = q2_24790; set(c2_22022->v, NM(27), t43283, SITE(27316)); t43283; });
(void)({ const Value t43284 = c2_22022->v; invoke(t43284, NM(119), SITE(27317), nullptr, uint32_t(0)); });
(void)({ const Value t43285 = c2_22022->v; ({ const Value t43286[] = {X_24777, Y2_24778, Value(R6_24789), Value(0.0), Value(G.TAU35_2617)}; invoke(t43285, NM(275), SITE(27318), t43286, uint32_t(5)); }); });
(void)({ const Value t43287 = c2_22022->v; invoke(t43287, NM(204), SITE(27319), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ Value t43294 = c2_22022->v; ({ const Value t43293 = ({ const Value t43288[] = {({ const Value t43289[] = {col_24782, listed({Value(150.0), Value(176.0), Value(200.0)}), Value(0.5)}; call(G.mixc3_2555, undefined, t43289, uint32_t(3)); }), Value(({ double t43292 = ((0.05 + (0.045 * (1.0 - num(({ const Value t43290[] = {get(o_24773, NM(66), SITE(27320)), Value(0.02), Value(0.35)}; call(G.ease_267, undefined, t43290, uint32_t(3)); }))))) * a2_24779); (t43292 * num(({ const Value t43291[] = {get(L5_22080->v, NM(607), SITE(27321)), Value(0.3), Value(1.0)}; call(G.ease_267, undefined, t43291, uint32_t(3)); }))); }))}; call(G.css2_2554, undefined, t43288, uint32_t(2)); }); set(t43294, NM(27), t43293, SITE(27322)); t43293; }); });
(void)({ const Value t43295 = c2_22022->v; invoke(t43295, NM(119), SITE(27323), nullptr, uint32_t(0)); });
(void)({ const Value t43296 = c2_22022->v; ({ const Value t43297[] = {X_24777, Y2_24778, Value(r4_24774), Value(0.0), Value(G.TAU35_2617)}; invoke(t43296, NM(275), SITE(27324), t43297, uint32_t(5)); }); });
(void)({ const Value t43298 = c2_22022->v; invoke(t43298, NM(204), SITE(27325), nullptr, uint32_t(0)); });
(void)({ const Value t43299 = c2_22022->v; invoke(t43299, NM(35), SITE(27326), nullptr, uint32_t(0)); });
(void)({ const Value t43300 = c2_22022->v; ({ const Value t43301[] = {X_24777, Y2_24778}; invoke(t43300, NM(187), SITE(27327), t43301, uint32_t(2)); }); });
(void)({ const Value t43302 = c2_22022->v; ({ const Value t43303[] = {Value(({ double t43305 = ((truthy(get(o_24773, NM(772), SITE(27328))) ? 1.0 : (-1.0)) * 0.55); (t43305 * (1.0 - num(({ const Value t43304[] = {get(o_24773, NM(605), SITE(27329)), Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t43304, uint32_t(3)); })))); }))}; invoke(t43302, NM(279), SITE(27330), t43303, uint32_t(1)); }); });
if (!truthy(get(o_24773, NM(772), SITE(27331)))) {
(void)({ const Value t43306 = c2_22022->v; ({ const Value t43307[] = {Value((-1.0)), Value(1.0)}; invoke(t43306, NM(188), SITE(27332), t43307, uint32_t(2)); }); });
}
(void)({ Value t43311 = c2_22022->v; ({ const Value t43310 = ({ const Value t43308[] = {(less(get(o_24773, NM(66), SITE(27333)), Value(0.4), 0) ? ({ const Value t43309[] = {col_24782, listed({Value(255.0), Value(252.0), Value(240.0)}), Value(0.7)}; call(G.mixc3_2555, undefined, t43309, uint32_t(3)); }) : col_24782), Value(Jmin(1.0, ((less(get(o_24773, NM(66), SITE(27334)), Value(0.4), 0) ? 1.3 : 0.95) * a2_24779)))}; call(G.css2_2554, undefined, t43308, uint32_t(2)); }); set(t43311, NM(27), t43310, SITE(27335)); t43310; }); });
(void)({ const Value t43312 = c2_22022->v; invoke(t43312, NM(119), SITE(27336), nullptr, uint32_t(0)); });
(void)({ const Value t43313 = c2_22022->v; ({ const Value t43314[] = {Value(0.0), Value(0.0), Value(r4_24774), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0))}; invoke(t43313, NM(275), SITE(27337), t43314, uint32_t(5)); }); });
(void)({ const Value t43315 = c2_22022->v; ({ const Value t43316[] = {Value(0.0), Value(0.0), Value((std::fabs((1.0 - (2.0 * Jmax(0.13, num(get(o_24773, NM(66), SITE(27338))))))) * r4_24774)), Value(r4_24774), Value(0.0), Value((M_PI / 2.0)), Value(((-M_PI) / 2.0)), Value(less(get(o_24773, NM(66), SITE(27339)), Value(0.5), 0))}; invoke(t43315, NM(324), SITE(27340), t43316, uint32_t(8)); }); });
(void)({ const Value t43317 = c2_22022->v; invoke(t43317, NM(204), SITE(27341), nullptr, uint32_t(0)); });
(void)({ const Value t43318 = c2_22022->v; invoke(t43318, NM(40), SITE(27342), nullptr, uint32_t(0)); });
return undefined;
}
// r 88331
Value w2742(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_25435 = c.fn->held_()[0]; const Value q2_25437 = c.fn->held_()[1];  Value n3_25440 = c[0]; 
return ({ const Value t44289[] = {get(get(K2_25435, NM(500), SITE(28089)), NM(492), SITE(28090)), add(Value(1750.0), n3_25440), ({ const Value t44290 = get(q2_25437, NM(127), SITE(28091)); truthy(t44290) ? t44290 : Value(0.0); })}; call(G.hash_268, undefined, t44289, uint32_t(3)); });
}
// function 88336
Value w2745(const Call& c) { (void)c;     Value q2_25454 = c[0]; 
return Value(equal(get(q2_25454, NM(83), SITE(28151)), TX(492)));
}
// function 91612
Value w2829(const Call& c) { (void)c;   const Value c2_25983 = c.fn->held_()[0];  const Value t45515 = listOf(c[0]); Value x_25999 = element(t45515, 0.0); Value y_26000 = element(t45515, 1.0); Value e_26001 = c[1]; 
return ({ const Value t45516 = c2_25983; const Value t45517 = element(t45516, (truthy(e_26001) ? TX(257) : TX(258))); ({ const Value t45518[] = {x_25999, y_26000}; call(t45517, t45516, t45518, uint32_t(2)); }); });
}
// digger 96878
Value f2941(Value K2_26807, Value P15_26808, double a2_26809, double b_26810, Value C7_26811) { Globals& G = *now_; 
double u_26812 = (0.5 + (0.5 * std::sin((num(get(K2_26807, NM(502), SITE(29780))) * 1.2)))); double h4_26813 = 11.0; Value q2_26814 = listed({Value(96.0), Value(70.0), Value(60.0)});
(void)({ const Value t47191 = P15_26808; ({ const Value t47192[] = {listed({listed({Value((a2_26809 - 1.6)), Value(b_26810)}), listed({Value((a2_26809 - 1.4)), Value((b_26810 + 4.4))}), listed({Value((a2_26809 - 2.0)), Value((b_26810 + 7.4))}), listed({Value((a2_26809 + 2.0)), Value((b_26810 + 7.4))}), listed({Value((a2_26809 + 1.4)), Value((b_26810 + 4.4))}), listed({Value((a2_26809 + 1.6)), Value(b_26810)})}), q2_26814}; invoke(t47191, NM(562), SITE(29781), t47192, uint32_t(2)); }); });
(void)({ const Value t47193 = P15_26808; ({ const Value t47194[] = {Value(a2_26809), Value((b_26810 + 8.6)), Value(1.3), listed({Value(220.0), Value(176.0), Value(140.0)})}; invoke(t47193, NM(349), SITE(29782), t47194, uint32_t(4)); }); });
(void)({ const Value t47195 = P15_26808; ({ const Value t47196[] = {listed({listed({Value((a2_26809 - 2.4)), Value((b_26810 + 9.2))}), listed({Value((a2_26809 - 1.2)), Value((b_26810 + 9.6))}), listed({Value((a2_26809 - 1.0)), Value((b_26810 + 10.9))}), listed({Value((a2_26809 + 1.0)), Value((b_26810 + 10.9))}), listed({Value((a2_26809 + 1.2)), Value((b_26810 + 9.6))}), listed({Value((a2_26809 + 2.4)), Value((b_26810 + 9.2))})}), listed({Value(150.0), Value(104.0), Value(62.0)})}; invoke(t47195, NM(562), SITE(29783), t47196, uint32_t(2)); }); });
double hx7_26815 = (a2_26809 + 4.4); double hy2_26816 = ((b_26810 + 5.0) + (3.0 * u_26812));
(void)({ const Value t47197[] = {K2_26807, P15_26808, listed({listed({listed({Value((a2_26809 + 1.8)), Value((b_26810 + 7.0))}), listed({Value((a2_26809 + 3.4)), Value(((b_26810 + 6.0) + (1.4 * u_26812)))}), listed({Value(hx7_26815), Value(hy2_26816)})}), listed({listed({Value((a2_26809 - 1.8)), Value((b_26810 + 7.0))}), listed({Value((a2_26809 - 3.0)), Value((b_26810 + 5.0))}), listed({Value((a2_26809 - 1.4)), Value((b_26810 + 4.6))})})}), get(G.NEON2_2822, NM(1107), SITE(29784)), Value(2.4)}; call(G.tube5_2827, undefined, t47197, uint32_t(5)); });
(void)({ const Value t47198 = P15_26808; ({ const Value t47199[] = {listed({listed({Value((hx7_26815 - 1.0)), Value(hy2_26816)}), listed({Value((hx7_26815 - 0.7)), Value((hy2_26816 - 0.5))}), listed({Value((hx7_26815 + 1.1)), Value((hy2_26816 - 0.5))}), listed({Value((hx7_26815 + 1.4)), Value(hy2_26816)})}), listed({Value(230.0), Value(190.0), Value(90.0)})}; invoke(t47198, NM(562), SITE(29785), t47199, uint32_t(2)); }); });
{ double e_26817 = 0.0;
for (; (e_26817 < 4.0); (e_26817 = (e_26817 + 1.0))) {
(void)({ const Value t47201 = P15_26808; ({ const Value t47202[] = {Value(((hx7_26815 - 0.6) + (e_26817 * 0.5))), Value((hy2_26816 + 0.3)), Value(2.0), listed({Value(255.0), Value(226.0), Value(120.0)}), Value((0.5 + (0.5 * std::sin(({ double t47203 = (num(get(K2_26807, NM(502), SITE(29786))) * 3.0); (t47203 + e_26817); })))))}; invoke(t47201, NM(133), SITE(29787), t47202, uint32_t(5)); }); });
} }
(void)({ const Value t47204[] = {K2_26807, P15_26808, listed({listed({listed({Value((a2_26809 - 1.6)), Value(b_26810)}), listed({Value((a2_26809 - 1.4)), Value((b_26810 + 4.4))}), listed({Value((a2_26809 - 2.0)), Value((b_26810 + 7.4))}), listed({Value((a2_26809 + 2.0)), Value((b_26810 + 7.4))}), listed({Value((a2_26809 + 1.4)), Value((b_26810 + 4.4))}), listed({Value((a2_26809 + 1.6)), Value(b_26810)})}), ({ const Value t47205[] = {Value(12.0), Value(function(w2942, "", 1, {Value(a2_26809), Value(b_26810)}, 2))}; call(G.ring2_3029, undefined, t47205, uint32_t(2)); })}), C7_26811, Value(1.5)}; call(G.tube5_2827, undefined, t47204, uint32_t(5)); });
(void)({ h4_26813; undefined; });
return undefined;
}
// function 98556
Value w2997(const Call& c) { (void)c;   const Value K2_27156 = c.fn->held_()[0]; const Value X_27157 = c.fn->held_()[1]; const Value z_27158 = c.fn->held_()[2]; const Value i_27159 = c.fn->held_()[3];   
(void)({ const Value t47968 = K2_27156; ({ const Value t47969[] = {Value((num(X_27157) - 2.9)), z_27158, ({ Obj* t47970 = object(3); copyInto(t47970, ({ const Value t47971 = K2_27156; ({ const Value t47972[] = {i_27159}; invoke(t47971, NM(631), SITE(30294), t47972, uint32_t(1)); }); })); t47970->put(NM(361), TX(1320)); t47970->put(NM(801), TX(1497)); Value{t47970}; })}; invoke(t47968, NM(505), SITE(30295), t47969, uint32_t(3)); }); });
(void)({ const Value t47973 = K2_27156; ({ const Value t47974[] = {add(X_27157, Value(3.8)), z_27158, ({ Obj* t47975 = object(4); copyInto(t47975, ({ const Value t47976 = K2_27156; ({ const Value t47977[] = {add(i_27159, Value(1.0))}; invoke(t47976, NM(631), SITE(30296), t47977, uint32_t(1)); }); })); t47975->put(NM(84), ((Jmod(num(get(K2_27156, NM(502), SITE(30297))), 20.0) < 9.0) ? TX(1075) : TX(1074))); t47975->put(NM(297), Value(2.0)); t47975->put(NM(469), TX(2172)); Value{t47975}; })}; invoke(t47973, NM(505), SITE(30298), t47974, uint32_t(3)); }); });
return undefined;
}
// function 101453
Value w3125(const Call& c) { (void)c;   const Value c2_28153 = c.fn->held_()[0];  Value p_28182 = c[0]; Value i_28183 = c[1]; 
return ({ const Value t50067 = c2_28153; const Value t50068 = element(t50067, (truthy(i_28183) ? TX(257) : TX(258))); ({ const Value t50069[] = {element(p_28182, 0.0), element(p_28182, 1.0)}; call(t50068, t50067, t50069, uint32_t(2)); }); });
}
// ring7 105113
Value f3212(double k_28977, Value c2_28955, Value world_28961, Value cx_28968, Value a2_28969, Value zc_28971, Value b_28970, Value PX_28959, Value PY_28960, Value H7_28963) { Globals& G = *now_; 
(void)({ const Value t51853 = c2_28955; invoke(t51853, NM(119), SITE(32552), nullptr, uint32_t(0)); });
{ double e_28978 = 0.0;
for (; (e_28978 <= 72.0); (e_28978 = (e_28978 + 1.0))) {
{
double g2_28979 = ({ double t51855 = (e_28978 / 72.0); (t51855 * G.TAU43_3284); }); double q2_28980 = (k_28977 * (1.0 + (0.12 * num(({ const Value t51856[] = {get(world_28961, NM(492), SITE(32553)), Value((2514.0 + double(i32(num(cx_28968)) | i32(0.0)))), Value((((std::cos(g2_28979) * 1.6) + 7.0) + std::sin(g2_28979)))}; call(G.noise_269, undefined, t51856, uint32_t(3)); }))))); const Value t51858 = listOf(({ Value t51857 = add(cx_28968, Value(((num(a2_28969) * q2_28980) * std::cos(g2_28979)))); f3211(t51857, add(zc_28971, Value(((num(b_28970) * Jmin(1.1, q2_28980)) * std::sin(g2_28979)))), PX_28959, PY_28960, H7_28963); })); Value x_28981 = element(t51858, 0.0); Value y_28982 = element(t51858, 1.0);
(void)({ const Value t51859 = c2_28955; const Value t51860 = element(t51859, (truthy(e_28978) ? TX(257) : TX(258))); ({ const Value t51861[] = {x_28981, y_28982}; call(t51860, t51859, t51861, uint32_t(2)); }); });
}
} }
(void)({ const Value t51862 = c2_28955; invoke(t51862, NM(277), SITE(32554), nullptr, uint32_t(0)); });
return undefined;
}
// herder 106217
Value f3254(Value K2_29339, Value X_29340, Value z_29341, Value i_29342, double dir_29343, Value walk6_29344) { Globals& G = *now_; if (missing(dir_29343)) dir_29343 = 1.0; 
double s2_29345 = (equal(walk6_29344, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk6_29344)) * 0.06)); Value q2_29346 = ({ Value t52600 = listed({listed({Value(186.0), Value(52.0), Value(44.0)}), listed({Value(160.0), Value(44.0), Value(62.0)}), listed({Value(66.0), Value(74.0), Value(140.0)})}); element(t52600, Jmod(double(i32(num(i_29342)) & i32(255.0)), 3.0)); });
(void)({ const Value t52601 = K2_29339; ({ const Value t52602[] = {X_29340, z_29341, ({ Obj* t52603 = object(5); copyInto(t52603, ({ const Value t52604 = K2_29339; ({ const Value t52605[] = {i_29342}; invoke(t52604, NM(631), SITE(32909), t52605, uint32_t(1)); }); })); t52603->put(NM(258), TX(2232)); t52603->put(NM(370), Value(dir_29343)); t52603->put(NM(496), walk6_29344); t52603->put(NM(152), Value(1.04)); Value{t52603}; })}; invoke(t52601, NM(505), SITE(32910), t52602, uint32_t(3)); }); });
Value P15_29347 = ({ const Value t52606[] = {K2_29339, X_29340, z_29341, Value(dir_29343), listed({listed({Value(((-0.24) - s2_29345)), Value(0.5)}), listed({Value((-0.2)), Value(1.46)}), listed({Value(0.1), Value(1.54)}), listed({Value(0.24), Value(1.3)}), listed({Value((0.26 + s2_29345)), Value(0.56)})}), q2_29346}; call(G.cloth_3315, undefined, t52606, uint32_t(6)); });
if (less(get(P15_29347, NM(302), SITE(32911)), Value(5.0), 1)) {
(void)({ const Value t52607 = P15_29347; ({ const Value t52608[] = {listed({listed({listed({Value((-0.2)), Value(0.8)}), listed({Value(0.24), Value(0.86)})}), listed({listed({Value((-0.2)), Value(1.1)}), listed({Value(0.24), Value(1.14)})}), listed({listed({Value(0.0), Value(0.54)}), listed({Value(0.0), Value(1.5)})})}), ({ const Value t52609 = K2_29339; ({ const Value t52610[] = {listed({Value(44.0), Value(34.0), Value(44.0)}), Value(0.4)}; invoke(t52609, NM(555), SITE(32912), t52610, uint32_t(2)); }); }), Value(0.7)}; invoke(t52607, NM(210), SITE(32913), t52608, uint32_t(3)); }); });
}
(void)({ const Value t52611 = P15_29347; ({ const Value t52612[] = {listed({listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.36), Value(1.7)})})}), ({ const Value t52613 = K2_29339; ({ const Value t52614[] = {({ const Value t52615 = K2_29339; ({ const Value t52616[] = {({ const Value t52617 = get(K2_29339, NM(207), SITE(32914)); ({ const Value t52618[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; invoke(t52617, NM(193), SITE(32915), t52618, uint32_t(1)); }); }), get(get(K2_29339, NM(207), SITE(32916)), NM(104), SITE(32917)), Value(0.2)}; invoke(t52615, NM(556), SITE(32918), t52616, uint32_t(3)); }); })}; invoke(t52613, NM(555), SITE(32919), t52614, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(P15_29347, NM(302), SITE(32920))))))}; invoke(t52611, NM(210), SITE(32921), t52612, uint32_t(3)); }); });
return undefined;
}
// function 111271
Value w3304(const Call& c) { (void)c;   const Value world_29833 = c.fn->held_()[0];  Value q2_29854 = c[0]; 
return ({ const Value t53548 = world_29833; ({ const Value t53549[] = {q2_29854}; invoke(t53548, NM(42), SITE(33554), t53549, uint32_t(1)); }); });
}
// function 112045
Value w3344(const Call& c) { (void)c;   const double a2_30270 = num(c.fn->held_()[0]); const double b_30271 = num(c.fn->held_()[1]);  Value __30272 = c[0]; Value e_30273 = c[1]; 
return listed({listed({Value((a2_30270 + ((num(e_30273) * (b_30271 - a2_30270)) / 14.0))), Value(3.3)}), listed({Value((a2_30270 + ((num(e_30273) * (b_30271 - a2_30270)) / 14.0))), Value(4.2)})});
}
// mover 112120
Value f3352(Value K2_30325, Value t_30326) { Globals& G = *now_; 
const Value t54699 = K2_30325; needObject(t54699); Value PX_30327 = get(t54699, NM(592), SITE(34043)); Value PY_30328 = get(t54699, NM(593), SITE(34044)); Value f3_30329 = get(t54699, NM(116), SITE(34045)); Value dz_30330 = get(t54699, NM(587), SITE(34046)); Value s2_30331 = get(t54699, NM(103), SITE(34047)); Value box11_30332 = get(t54699, NM(476), SITE(34048)); Value right2_30333 = get(t54699, NM(595), SITE(34049)); Value world_30334 = get(t54699, NM(500), SITE(34050)); double z_30335 = 58.0; double m3_30336 = (num(f3_30329) / num(add(Value(z_30335), dz_30330))); Value a2_30337 = add(get(t_30326, NM(103), SITE(34051)), Value(160.0)); double b_30338 = (num(get(t_30326, NM(101), SITE(34052))) - 180.0);
if (((b_30338 - num(a2_30337)) < 200.0)) {
return undefined;
}
Value mat5_30339 = ({ const Value t54700[] = {K2_30325}; call(G.near6_3171, undefined, t54700, uint32_t(1)); }); Value con_30341 = ({ const Value t54701[] = {listed({Value(198.0), Value(196.0), Value(188.0)})}; call(mat5_30339, undefined, t54701, uint32_t(1)); }); double x02_30342 = Jmax(num(a2_30337), (num(add(s2_30331, Value((({ Value t54703 = get(box11_30332, NM(7), SITE(34053)); (num(t54703) - num(({ const Value t54702[] = {s2_30331, Value(z_30335)}; call(PX_30327, undefined, t54702, uint32_t(2)); }))); }) / m3_30336)))) - 10.0)); double x12_30343 = Jmin(b_30338, num(add(add(s2_30331, Value(((num(right2_30333) - num(({ const Value t54704[] = {s2_30331, Value(z_30335)}; call(PX_30327, undefined, t54704, uint32_t(2)); }))) / m3_30336))), Value(10.0))));
if ((x12_30343 <= x02_30342)) {
return undefined;
}
(void)({ const double t54705 = 0.9; set(get(K2_30325, NM(186), SITE(34054)), NM(290), Value(t54705), SITE(34055)); t54705; });
{ double i_30348 = std::ceil(((x02_30342 - 4.0) / 27.0));
for (; ((i_30348 * 27.0) < (x12_30343 + 4.0)); (i_30348 = (i_30348 + 1.0))) {
{
double X_30349 = (i_30348 * 27.0);
if (((less(Value(X_30349), a2_30337, 0) || (X_30349 > b_30338)) || !truthy(({ const Value t54707 = K2_30325; ({ const Value t54708[] = {Value(X_30349), Value(6.0)}; invoke(t54707, NM(598), SITE(34056), t54708, uint32_t(2)); }); })))) {
continue;
}
Value P15_30350 = ({ const Value t54709[] = {K2_30325, ({ const Value t54710[] = {Value(X_30349), Value(z_30335)}; call(PX_30327, undefined, t54710, uint32_t(2)); }), f3353(Value(X_30349), PY_30328, world_30334, z_30335), Value(m3_30336), ({ const Value t54711 = K2_30325; ({ const Value t54712[] = {get(K2_30325, NM(49), SITE(34057)), Value(0.7)}; invoke(t54711, NM(555), SITE(34058), t54712, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t54709, uint32_t(5)); });
(void)({ const Value t54713 = P15_30350; ({ const Value t54714[] = {listed({listed({Value((-0.55)), Value(0.0)}), listed({Value((-0.45)), Value((G.LINE_3520 - 1.3))}), listed({Value((-1.3)), Value((G.LINE_3520 - 0.2))}), listed({Value(1.3), Value((G.LINE_3520 - 0.2))}), listed({Value(0.45), Value((G.LINE_3520 - 1.3))}), listed({Value(0.55), Value(0.0)})}), con_30341}; invoke(t54713, NM(562), SITE(34059), t54714, uint32_t(2)); }); });
(void)({ const Value t54715 = P15_30350; ({ const Value t54716[] = {listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.1), Value((G.LINE_3520 - 1.2))}), listed({Value(0.45), Value((G.LINE_3520 - 1.3))}), listed({Value(0.55), Value(0.0)})}), ({ const Value t54717[] = {K2_30325, Value(0.13)}; call(G.dark3_3486, undefined, t54717, uint32_t(2)); }), Value(false)}; invoke(t54715, NM(562), SITE(34060), t54716, uint32_t(3)); }); });
}
} }
Value go4_30344 = ({ const Value t54718 = K2_30325; ({ const Value t54719[] = {Value(x02_30342), Value(x12_30343), Value(12.0)}; invoke(t54718, NM(642), SITE(34061), t54719, uint32_t(3)); }); }); const Value t54720 = K2_30325; needObject(t54720); Value c2_30345 = get(t54720, NM(186), SITE(34062));
for (Walk t54721(listed({Value(0.0), Value(1.0)})); t54721.next();) { Value k_30358 = t54721.now();
{
double L__30359 = ((b_30338 - num(a2_30337)) - 60.0); double u_30360 = Jmod(({ double t54723 = ({ double t54722 = (num(get(K2_30325, NM(502), SITE(34063))) * 9.0); (t54722 + (Jmod(num(get(t_30326, NM(103), SITE(34064))), 97.0) * 7.0)); }); (t54723 + (num(k_30358) * L__30359)); }), (2.0 * L__30359)); Value on14_30361 = ({ const Value t54724[] = {Value(((Jmin(u_30360, ((2.0 * L__30359) - u_30360)) > L__30359) ? 0.0 : 1.0)), Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t54724, uint32_t(3)); }); Value X_30362 = add(add(a2_30337, Value(30.0)), Value(((u_30360 < L__30359) ? u_30360 : (-1000000.0)))); Value ends4_30363 = ({ const Value t54725[] = {Value(({ double t54726 = ((num(X_30362) - num(a2_30337)) - 30.0); Jmin(t54726, ((b_30338 - 30.0) - num(X_30362))); })), Value(0.0), Value(60.0)}; call(G.ease_267, undefined, t54725, uint32_t(3)); });
if (((u_30360 > L__30359) || less(ends4_30363, Value(0.0), 2))) {
continue;
}
Value g_30364 = get(c2_30345, NM(30), SITE(34065));
(void)({ const double t54727 = ((num(g_30364) * num(ends4_30363)) * num(on14_30361)); set(c2_30345, NM(30), Value(t54727), SITE(34066)); t54727; });
for (Walk t54728(listed({Value((-6.1)), Value(6.1)})); t54728.next();) { Value d_30365 = t54728.now();
{
Value P15_30366 = ({ const Value t54729[] = {K2_30325, ({ const Value t54730[] = {add(X_30362, d_30365), Value(z_30335)}; call(PX_30327, undefined, t54730, uint32_t(2)); }), f3353(add(X_30362, d_30365), PY_30328, world_30334, z_30335), Value(m3_30336), ({ const Value t54731 = K2_30325; ({ const Value t54732[] = {get(K2_30325, NM(49), SITE(34067)), Value(0.7)}; invoke(t54731, NM(555), SITE(34068), t54732, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t54729, uint32_t(5)); });
(void)({ const Value t54733 = P15_30366; ({ const Value t54734[] = {listed({listed({Value((-5.8)), Value((G.LINE_3520 + 0.3))}), listed({Value((-5.8)), Value((G.LINE_3520 + 2.9))}), listed({Value((-5.6)), Value((G.LINE_3520 + 3.5)), Value((-5.0)), Value((G.LINE_3520 + 3.5))}), listed({Value(5.0), Value((G.LINE_3520 + 3.5))}), listed({Value(5.6), Value((G.LINE_3520 + 3.5)), Value(5.8), Value((G.LINE_3520 + 2.9))}), listed({Value(5.8), Value((G.LINE_3520 + 0.3))})}), ({ const Value t54735[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; call(mat5_30339, undefined, t54735, uint32_t(1)); })}; invoke(t54733, NM(747), SITE(34069), t54734, uint32_t(2)); }); });
(void)({ const Value t54736 = P15_30366; ({ const Value t54737[] = {Value((-5.4)), Value((G.LINE_3520 + 1.4)), Value(10.8), Value(1.4), ({ const Value t54738 = K2_30325; ({ const Value t54739[] = {({ const Value t54740 = K2_30325; ({ const Value t54741[] = {({ const Value t54742 = get(K2_30325, NM(207), SITE(34070)); ({ const Value t54743[] = {listed({Value(62.0), Value(80.0), Value(92.0)})}; invoke(t54742, NM(193), SITE(34071), t54743, uint32_t(1)); }); }), listed({Value(232.0), Value(238.0), Value(226.0)}), Value((0.85 * num(get(get(K2_30325, NM(207), SITE(34072)), NM(65), SITE(34073)))))}; invoke(t54740, NM(556), SITE(34074), t54741, uint32_t(3)); }); })}; invoke(t54738, NM(555), SITE(34075), t54739, uint32_t(1)); }); })}; invoke(t54736, NM(476), SITE(34076), t54737, uint32_t(5)); }); });
(void)({ const Value t54744 = P15_30366; ({ const Value t54745[] = {Value((-5.8)), Value((G.LINE_3520 + 0.6)), Value(11.6), Value(0.35), ({ const Value t54746[] = {element(listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(226.0), Value(150.0), Value(74.0)})}), k_30358)}; call(mat5_30339, undefined, t54746, uint32_t(1)); }), Value(false)}; invoke(t54744, NM(476), SITE(34077), t54745, uint32_t(6)); }); });
{ double e_30367 = 0.0;
for (; (e_30367 < 4.0); (e_30367 = (e_30367 + 1.0))) {
if (less(({ const Value t54748[] = {Value(double(i32(num(get(t_30326, NM(103), SITE(34078)))) | i32(0.0))), k_30358, add(Value(e_30367), d_30365)}; call(G.hash_268, undefined, t54748, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t54749[] = {K2_30325, P15_30366, Value(((-4.0) + (e_30367 * 2.5))), Value((G.LINE_3520 + 1.3)), ({ const Value t54750[] = {({ Value t54752 = G.SHADE_3417; element(t54752, Jmod(({ double t54751 = e_30367; (t54751 + (num(k_30358) * 2.0)); }), 6.0)); })}; call(mat5_30339, undefined, t54750, uint32_t(1)); }), ({ const Value t54753[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_30339, undefined, t54753, uint32_t(1)); }), Value(true)}; call(G.body_3494, undefined, t54749, uint32_t(7)); });
}
} }
(void)({ const Value t54754 = P15_30366; ({ const Value t54755[] = {listed({listed({listed({Value((-1.8)), Value((G.LINE_3520 + 0.5))}), listed({Value((-1.8)), Value((G.LINE_3520 + 3.3))})}), listed({listed({Value(1.8), Value((G.LINE_3520 + 0.5))}), listed({Value(1.8), Value((G.LINE_3520 + 3.3))})})}), ({ const Value t54756[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_30339, undefined, t54756, uint32_t(1)); }), Value(1.4)}; invoke(t54754, NM(210), SITE(34079), t54755, uint32_t(3)); }); });
}
}
(void)({ const Value t54757 = g_30364; set(c2_30345, NM(30), t54757, SITE(34080)); t54757; });
}
}
(void)({ double t54758 = (G.LINE_3520 - 0.3); f3354(t54758, (G.LINE_3520 + 0.5), con_30341, Value(1.0), c2_30345, go4_30344, PX_30327, z_30335, m3_30336, K2_30325, PY_30328, world_30334); });
(void)({ double t54760 = (G.LINE_3520 - 0.3); double t54761 = (G.LINE_3520 - 0.05); f3354(t54760, t54761, ({ const Value t54759[] = {K2_30325, Value(0.16)}; call(G.dark3_3486, undefined, t54759, uint32_t(2)); }), undefined, c2_30345, go4_30344, PX_30327, z_30335, m3_30336, K2_30325, PY_30328, world_30334); });
return undefined;
}
// stop2 115077
Value f3376(Value k_30565, Value dir_30566, Value free4_30567, Value shut3_30529, Value q2_30532, Box* S44_30533, Value under13_30540) { 
return ({ const Value t55541 = shut3_30529; ({ const Value t55542[] = {made(SHAPE(545), {({ Value t55543 = element(get(q2_30532, NM(1710), SITE(34611)), k_30565); add(t55543, Value((num(dir_30566) * 1.2))); }), Value(0.0), Value(less(dir_30566, Value(0.0), 1)), Value(less(dir_30566, Value(0.0), 0)), free4_30567, made(SHAPE(181), {Value(function(w3377, "has", 1, {free4_30567, Value(reinterpret_cast<uint64_t>(S44_30533), 0), k_30565, under13_30540}, 2))})})}; invoke(t55541, NM(2), SITE(34612), t55542, uint32_t(1)); }); });
}
// edge7 116861
Value f3431(double d2_30932, double n3_30920, double i0_30919, double dx_30918, Value ys_30922, Value c2_30911, double top3_30921, Value Q6_30907, Value z_30908, Value bottom2_30925, Value PX_30914) { Globals& G = *now_; 
{ double i_30933 = 0.0;
for (; (i_30933 < n3_30920); (i_30933 = (i_30933 + 1.0))) {
{
double X_30934 = ((i0_30919 + i_30933) * dx_30918); Value y_30935 = element(ys_30922, i_30933);
(void)({ const Value t56126 = c2_30911; const Value t56127 = element(t56126, (truthy(i_30933) ? TX(257) : TX(258))); ({ const Value t56128[] = {f3430(i_30933, PX_30914, i0_30919, dx_30918, z_30908), (less(y_30935, Value(top3_30921), 2) ? Value(top3_30921) : (less(({ const Value t56130 = Q6_30907; ({ const Value t56131[] = {Value(X_30934), z_30908}; invoke(t56130, NM(565), SITE(35031), t56131, uint32_t(2)); }); }), Value(0.0), 0) ? bottom2_30925 : Value((num(y_30935) - (d2_30932 * (1.0 + (0.7 * num(({ const Value t56129[] = {get(Q6_30907, NM(492), SITE(35030)), Value(7201.0), Value((X_30934 / (9.0 + (num(z_30908) * 0.04))))}; call(G.noise_269, undefined, t56129, uint32_t(3)); })))))))))}; call(t56127, t56126, t56128, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 117305
Value w3469(const Call& c) { Globals& G = *now_; (void)c;   const Value st6_31143 = c.fn->held_()[0]; const Value seen4_31151 = c.fn->held_()[1]; const Value at19_31155 = c.fn->held_()[2]; const Value K2_31141 = c.fn->held_()[3]; const Value Q6_31142 = c.fn->held_()[4]; const Value U2_31156 = c.fn->held_()[5]; const Value thing2_31153 = c.fn->held_()[6]; const Value busy3_31148 = c.fn->held_()[7]; const Value time_31146 = c.fn->held_()[8]; const Value c2_31144 = c.fn->held_()[9]; const Value row9_31154 = c.fn->held_()[10];  Value i_31227 = c[0]; Value r4_31228 = c[1]; 
double X_31229 = (num(({ Value t56834 = add(i_31227, Value(0.5)); add(t56834, Value((0.5 * (num(({ const Value t56833[] = {Value(1.0)}; call(r4_31228, undefined, t56833, uint32_t(1)); })) - 0.5)))); })) * 9.0); Value q2_31230 = ({ const Value t56835[] = {Value(0.0)}; call(r4_31228, undefined, t56835, uint32_t(1)); }); double z_31231 = (52.0 + (3.0 * num(({ const Value t56836[] = {Value(2.0)}; call(r4_31228, undefined, t56836, uint32_t(1)); })))); double sd_31232 = std::floor((num(({ const Value t56837[] = {Value(3.0)}; call(r4_31228, undefined, t56837, uint32_t(1)); })) * 12.0));
if (truthy(get(st6_31143, NM(663), SITE(35483)))) {
{
double g_31233 = Jmod((Jmod(num(i_31227), 24.0) + 24.0), 24.0); double C7_31234 = (num(add(i_31227, Value(0.5))) * 9.0);
if (truthy(({ const Value t56839 = ({ const Value t56838 = get(st6_31143, NM(34), SITE(35484)); !truthy(t56838) ? t56838 : Value((g_31233 > 9.0)); }); !truthy(t56839) ? t56839 : Value((g_31233 < 13.0)); }))) {
{
if (((g_31233 == 11.0) && f3457(Value(C7_31234), Value(54.0), Value(16.0), K2_31141, Q6_31142))) {
(void)f3466(Value(54.0), Value(function(w3470, "", 0, {K2_31141, Q6_31142, U2_31156, st6_31143, Value(C7_31234), r4_31228, i_31227}, 2)), row9_31154);
}
return undefined;
}
}
if (truthy(double(i32(num(i_31227)) & i32(1.0)))) {
{
Value own9_31235 = ({ const Value t56840[] = {st6_31143, get(Q6_31142, NM(492), SITE(35485)), i_31227}; call(G.landmark_3674, undefined, t56840, uint32_t(3)); });
if (truthy(({ const Value t56842 = ({ const Value t56841 = own9_31235; truthy(t56841) ? t56841 : Value(less(q2_31230, get(st6_31143, NM(87), SITE(35486)), 0)); }); !truthy(t56842) ? t56842 : Value(f3457(Value(C7_31234), Value(z_31231), Value(6.0), K2_31141, Q6_31142)); }))) {
{
Value it_31236 = ({ const Value t56845 = own9_31235; truthy(t56845) ? t56845 : ({ const Value t56843[] = {st6_31143, ({ const Value t56844[] = {Value(4.0)}; call(r4_31228, undefined, t56844, uint32_t(1)); })}; call(G.pickItem_3675, undefined, t56843, uint32_t(2)); }); });
(void)f3466(Value(z_31231), Value(function(w3471, "", 0, {K2_31141, Q6_31142, U2_31156, it_31236, Value(C7_31234), Value(z_31231), r4_31228, i_31227}, 2)), row9_31154);
return undefined;
}
}
}
}
}
}
if (!f3457(Value(X_31229), Value(z_31231), undefined, K2_31141, Q6_31142)) {
return undefined;
}
if (less(q2_31230, get(st6_31143, NM(552), SITE(35487)), 0)) {
(void)f3466(Value(z_31231), Value(function(w3472, "", 0, {st6_31143, thing2_31153, Value(X_31229), Value(z_31231), Value(sd_31232), seen4_31151, K2_31141, Q6_31142}, 2)), row9_31154);
} else {
if ((less(q2_31230, add(get(st6_31143, NM(552), SITE(35488)), Value(0.1)), 0) && !equal(get(Q6_31142, NM(83), SITE(35489)), TX(1992)))) {
(void)f3466(Value(z_31231), Value(function(w3473, "", 0, {thing2_31153, Value(X_31229), Value(z_31231), Value(sd_31232), seen4_31151, K2_31141, Q6_31142}, 2)), row9_31154);
} else {
if (truthy(({ const bool t56846 = less(q2_31230, add(get(st6_31143, NM(552), SITE(35490)), Value(0.18)), 0); !t56846 ? Value(t56846) : get(st6_31143, NM(1638), SITE(35491)); }))) {
(void)f3466(Value(z_31231), Value(function(w3474, "", 0, {Value(X_31229), K2_31141, Q6_31142, Value(z_31231), r4_31228, busy3_31148}, 2)), row9_31154);
} else {
if (truthy(({ const bool t56847 = less(q2_31230, add(get(st6_31143, NM(552), SITE(35492)), Value(0.24)), 0); !t56847 ? Value(t56847) : get(st6_31143, NM(1638), SITE(35493)); }))) {
(void)f3466(Value(z_31231), Value(function(w3475, "", 0, {thing2_31153, Value(X_31229), Value(z_31231), Value(sd_31232), seen4_31151, K2_31141, Q6_31142}, 2)), row9_31154);
} else {
if (truthy(({ const bool t56848 = less(q2_31230, add(get(st6_31143, NM(552), SITE(35494)), Value(0.27)), 0); !t56848 ? Value(t56848) : get(st6_31143, NM(1103), SITE(35495)); }))) {
(void)f3466(Value(z_31231), Value(function(w3476, "", 0, {thing2_31153, Value(X_31229), Value(z_31231), busy3_31148, time_31146, r4_31228, K2_31141, seen4_31151, Q6_31142}, 2)), row9_31154);
} else {
if (truthy(({ const bool t56849 = less(q2_31230, add(get(st6_31143, NM(552), SITE(35496)), Value(0.3)), 0); !t56849 ? Value(t56849) : get(st6_31143, NM(1103), SITE(35497)); }))) {
(void)f3466(Value(z_31231), Value(function(w3477, "", 0, {thing2_31153, Value(X_31229), Value(z_31231), K2_31141, c2_31144, time_31146, Q6_31142, seen4_31151}, 2)), row9_31154);
}
}
}
}
}
}
if ((less(({ const Value t56850[] = {Value(20.0)}; call(r4_31228, undefined, t56850, uint32_t(1)); }), Value(0.2), 0) && !equal(get(Q6_31142, NM(83), SITE(35498)), TX(1992)))) {
(void)f3466(Value(43.0), Value(function(w3478, "", 0, {seen4_31151, Value(X_31229), thing2_31153, r4_31228, busy3_31148, K2_31141, i_31227, Q6_31142}, 2)), row9_31154);
}
return undefined;
}
// function 117371
Value w3487(const Call& c) { (void)c;   const Value K2_31141 = c.fn->held_()[0]; const Value Q6_31142 = c.fn->held_()[1];   
return f3409(K2_31141, Q6_31142, 46.3);
}
// function 117479
Value w3507(const Call& c) { (void)c;   const Value K2_31320 = c.fn->held_()[0]; const Value Q6_31321 = c.fn->held_()[1]; const Value U2_31322 = c.fn->held_()[2]; const double X_31330 = num(c.fn->held_()[3]); const Value r4_31329 = c.fn->held_()[4];   
return f3516(K2_31320, Q6_31321, U2_31322, Value(X_31330), ({ const Value t57093[] = {Value(3.0)}; call(r4_31329, undefined, t57093, uint32_t(1)); }));
}
// r4 117831
Value f3538(double n3_31575, Value Q6_31559, Value z_31560, Box* i_31566) { Globals& G = *now_; 
return ({ const Value t57745[] = {get(Q6_31559, NM(492), SITE(35958)), Value((7620.0 + n3_31575)), Value(double(i32(num(z_31560)) | i32(0.0))), i_31566->v}; call(G.hash_268, undefined, t57745, uint32_t(4)); });
}
// boats 117910
Value f3543(Value K2_31618, Value Q6_31619) { Globals& G = *now_; 
if (truthy(get(K2_31618, NM(1720), SITE(36037)))) {
return undefined;
}
for (Walk t57868(listed({listed({Value(150.0), Value(2.2), Value(150.0)}), listed({Value(98.0), Value((-1.6)), Value(120.0)})})); t57868.next();) { const Value t57869 = listOf(t57868.now()); Value z_31620 = element(t57869, 0.0); Value v_31621 = element(t57869, 1.0); Value G22_31622 = element(t57869, 2.0);
{
const Value t57871 = listOf(({ const Value t57870[] = {K2_31618, z_31620, Value(20.0)}; call(G.span3_3681, undefined, t57870, uint32_t(3)); })); Value x02_31623 = element(t57871, 0.0); Value x12_31624 = element(t57871, 1.0); double off3_31625 = (num(v_31621) * num(get(K2_31618, NM(502), SITE(36038))));
{ Box* i_31626 = box(Value(std::floor(((num(x02_31623) - off3_31625) / num(G22_31622)))));
for (bool t57872 = false;; t57872 = true) { if (t57872) { i_31626 = box(i_31626->v); (i_31626->v = Value((num(i_31626->v) + 1.0)));
 } if (!({ Value t57873 = i_31626->v; less(t57873, Value(std::ceil(((num(x12_31624) - off3_31625) / num(G22_31622)))), 2); })) break;
{

if (less(f3544(0.0, Q6_31619, z_31620, i_31626), Value(0.7), 1)) {
continue;
}
double X_31628 = ((num(({ Value t57874 = i_31626->v; add(t57874, f3544(1.0, Q6_31619, z_31620, i_31626)); })) * num(G22_31622)) + off3_31625);
if ((less(Value(X_31628), add(({ const Value t57875 = Q6_31619; ({ const Value t57876[] = {z_31620}; invoke(t57875, NM(60), SITE(36039), t57876, uint32_t(1)); }); }), Value(14.0)), 0) || (X_31628 > (num(({ const Value t57877 = Q6_31619; ({ const Value t57878[] = {z_31620}; invoke(t57877, NM(129), SITE(36040), t57878, uint32_t(1)); }); })) - 14.0)))) {
continue;
}
double m3_31629 = ({ Value t57879 = get(K2_31618, NM(116), SITE(36041)); (num(t57879) / num(add(z_31620, get(K2_31618, NM(587), SITE(36042))))); }); Value P15_31630 = ({ const Value t57880[] = {K2_31618, ({ const Value t57881 = K2_31618; ({ const Value t57882[] = {Value(X_31628), z_31620}; invoke(t57881, NM(592), SITE(36043), t57882, uint32_t(2)); }); }), ({ const Value t57883 = K2_31618; ({ const Value t57884[] = {Value(({ double t57889 = ({ Value t57887 = ({ const Value t57885 = Q6_31619; ({ const Value t57886[] = {Value(X_31628)}; invoke(t57885, NM(640), SITE(36044), t57886, uint32_t(1)); }); }); (num(t57887) - G.DEEP2_3717); }); (t57889 + (0.06 * std::sin(num(({ double t57888 = (num(get(K2_31618, NM(502), SITE(36045))) * 0.9); add(Value(t57888), i_31626->v); }))))); })), z_31620}; invoke(t57883, NM(593), SITE(36046), t57884, uint32_t(2)); }); }), Value(m3_31629), ({ const Value t57890 = K2_31618; ({ const Value t57891[] = {get(K2_31618, NM(49), SITE(36047)), Value(0.7)}; invoke(t57890, NM(555), SITE(36048), t57891, uint32_t(2)); }); }), Value(Jsign(num(v_31621)))}; call(G.pen5_3174, undefined, t57880, uint32_t(6)); }); bool big4_31632 = less(f3544(2.0, Q6_31619, z_31620, i_31626), Value(0.4), 0);
(void)({ const double t57892 = 0.8; set(get(K2_31618, NM(186), SITE(36049)), NM(290), Value(t57892), SITE(36050)); t57892; });
if (big4_31632) {
{
(void)({ const Value t57893 = P15_31630; ({ const Value t57894[] = {listed({listed({Value((-9.0)), Value(1.4)}), listed({Value((-8.4)), Value(0.0)}), listed({Value(7.6), Value(0.0)}), listed({Value(9.4), Value(0.6), Value(10.0), Value(1.7)})}), f3545(listed({Value(206.0), Value(208.0), Value(204.0)}), K2_31618)}; invoke(t57893, NM(747), SITE(36051), t57894, uint32_t(2)); }); });
(void)({ const Value t57895 = P15_31630; ({ const Value t57896[] = {listed({listed({Value((-7.0)), Value(1.5)}), listed({Value((-6.6)), Value(3.8), Value((-3.0)), Value(3.9)}), listed({Value(4.0), Value(3.9)}), listed({Value(6.4), Value(3.4), Value(7.0), Value(1.7)})}), ({ const Value t57897 = K2_31618; ({ const Value t57898[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.3 + (0.6 * num(get(get(K2_31618, NM(207), SITE(36052)), NM(65), SITE(36053))))))}; invoke(t57897, NM(555), SITE(36054), t57898, uint32_t(2)); }); })}; invoke(t57895, NM(747), SITE(36055), t57896, uint32_t(2)); }); });
(void)({ const Value t57899 = P15_31630; ({ const Value t57900[] = {({ const Value t57901 = listed({Value((-4.0)), Value((-1.0)), Value(2.0)}); ({ const Value t57902[] = {Value(function(w3546, "", 1, {}, 2))}; invoke(t57901, NM(16), SITE(36056), t57902, uint32_t(1)); }); })}; invoke(t57899, NM(210), SITE(36057), t57900, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t57903 = P15_31630; ({ const Value t57904[] = {listed({listed({Value((-3.0)), Value(0.9)}), listed({Value((-2.6)), Value(0.0)}), listed({Value(2.4), Value(0.0)}), listed({Value(3.2), Value(0.3), Value(3.6), Value(1.1)})}), f3545(({ const Value t57906 = ({ Value t57905 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(200.0), Value(168.0)})}); element(t57905, double(i32(Jmod(num(i_31626->v), 3.0)) & i32(3.0))); }); truthy(t57906) ? t57906 : listed({Value(214.0), Value(200.0), Value(168.0)}); }), K2_31618)}; invoke(t57903, NM(747), SITE(36058), t57904, uint32_t(2)); }); });
(void)({ const Value t57907 = P15_31630; ({ const Value t57908[] = {Value((-0.6)), Value(1.5), Value(0.24), f3545(listed({Value(180.0), Value(140.0), Value(110.0)}), K2_31618)}; invoke(t57907, NM(349), SITE(36059), t57908, uint32_t(4)); }); });
(void)({ const Value t57909 = P15_31630; ({ const Value t57910[] = {listed({listed({listed({Value((-0.7)), Value(0.8)}), listed({Value((-0.6)), Value(1.3)})})}), f3545(listed({Value(70.0), Value(90.0), Value(120.0)}), K2_31618), Value(Jmax(1.4, (0.4 * m3_31629)))}; invoke(t57909, NM(210), SITE(36060), t57910, uint32_t(3)); }); });
}
}
(void)({ Value t57914 = get(K2_31618, NM(186), SITE(36062)); ({ const Value t57913 = ({ const Value t57911 = K2_31618; ({ const Value t57912[] = {G.WARM21_3624, Value(0.28)}; invoke(t57911, NM(555), SITE(36061), t57912, uint32_t(2)); }); }); set(t57914, NM(27), t57913, SITE(36063)); t57913; }); });
{ double e_31636 = 0.0;
for (; (e_31636 < 4.0); (e_31636 = (e_31636 + 1.0))) {
(void)({ const Value t57916 = get(K2_31618, NM(186), SITE(36064)); ({ const Value t57917[] = {Value(({ Value t57920 = ({ const Value t57918 = P15_31630; ({ const Value t57919[] = {Value(0.0)}; invoke(t57918, NM(477), SITE(36065), t57919, uint32_t(1)); }); }); (num(t57920) - (((4.0 - e_31636) * m3_31629) * 0.6)); })), ({ const Value t57921 = P15_31630; ({ const Value t57922[] = {Value(((-0.5) - (e_31636 * 0.7)))}; invoke(t57921, NM(560), SITE(36066), t57922, uint32_t(1)); }); }), Value((((4.0 - e_31636) * m3_31629) * 1.2)), Value(1.0)}; invoke(t57916, NM(46), SITE(36067), t57917, uint32_t(4)); }); });
} }
}
} }
}
}
return undefined;
}
// Y 118232
Value f3575(Value p_31855, Value K2_31824, Value G22_31834) { 
return ({ const Value t58569 = K2_31824; ({ const Value t58570[] = {add(G22_31834, element(p_31855, 2.0)), element(p_31855, 1.0)}; invoke(t58569, NM(593), SITE(36493), t58570, uint32_t(2)); }); });
}
// flash2 118837
Value f3635(Value K2_32270) { Globals& G = *now_; 
const Value t59205 = K2_32270; needObject(t59205); Value w_32271 = get(t59205, NM(500), SITE(36944)); Value time_32272 = get(t59205, NM(502), SITE(36945)); Value s2_32273 = get(t59205, NM(103), SITE(36946)); Value c2_32274 = get(t59205, NM(186), SITE(36947)); Value L5_32275 = get(t59205, NM(207), SITE(36948)); Value f3_32276 = get(t59205, NM(116), SITE(36949)); Value dz_32277 = get(t59205, NM(587), SITE(36950)); Value e_32278 = f3615(get(w_32271, NM(492), SITE(36951)), TX(2353), time_32272);
if (!truthy(e_32278)) {
return undefined;
}
Value m3_32279 = ({ const Value t59206 = G.kept10_3743; ({ const Value t59207[] = {w_32271}; invoke(t59206, NM(75), SITE(36952), t59207, uint32_t(1)); }); });
if (!truthy(m3_32279)) {
(void)({ const Value t59208 = G.kept10_3743; ({ const Value t59209[] = {w_32271, (m3_32279 = Value(object()))}; invoke(t59208, NM(76), SITE(36953), t59209, uint32_t(2)); }); });
}
if (({ Value t59213 = ({ Value t59211; t59211 = ({ const Value t59212 = get(m3_32279, NM(399), SITE(36954)); if (t59212.none()) goto L59210; get(t59212, NM(126), SITE(36955)); }); L59210: t59211; }); !equal(t59213, get(e_32278, NM(126), SITE(36956))); })) {
(void)({ Value t59217 = m3_32279; ({ const Value t59216 = made(SHAPE(587), {get(e_32278, NM(126), SITE(36957)), add(s2_32273, Value(((num(({ const Value t59214 = e_32278; ({ const Value t59215[] = {Value(4.0)}; invoke(t59214, NM(61), SITE(36958), t59215, uint32_t(1)); }); })) - 0.15) * 1700.0)))}); set(t59217, NM(399), t59216, SITE(36959)); t59216; }); });
}
Value X_32280 = get(get(m3_32279, NM(399), SITE(36960)), NM(477), SITE(36961)); double z_32281 = 3300.0; Value x_32282 = ({ const Value t59218 = K2_32270; ({ const Value t59219[] = {X_32280, Value(z_32281)}; invoke(t59218, NM(592), SITE(36962), t59219, uint32_t(2)); }); }); Value y_32283 = ({ const Value t59220 = K2_32270; ({ const Value t59221[] = {({ const Value t59222 = get(K2_32270, NM(104), SITE(36963)); ({ const Value t59223[] = {X_32280, Value(z_32281)}; invoke(t59222, NM(81), SITE(36964), t59223, uint32_t(2)); }); }), Value(z_32281)}; invoke(t59220, NM(593), SITE(36965), t59221, uint32_t(2)); }); }); double k_32284 = (num(f3_32276) / num(add(Value(z_32281), dz_32277))); Value t_32285 = get(e_32278, NM(174), SITE(36966));
if ((std::fabs((num(X_32280) - num(s2_32273))) > 5000.0)) {
return undefined;
}
if (less(t_32285, Value(0.5), 0)) {
{
double a2_32289 = (less(t_32285, Value(0.06), 0) ? (num(t_32285) / 0.06) : std::exp(((-(num(t_32285) - 0.06)) * 8.0)));
(void)({ const Value t59224[] = {c2_32274, x_32282, Value((num(y_32283) - 1.0)), Value(34.0), listed({Value(255.0), Value(246.0), Value(226.0)}), Value(a2_32289)}; call(G.lamp6_3745, undefined, t59224, uint32_t(6)); });
(void)({ const Value t59225[] = {c2_32274, x_32282, Value((num(y_32283) - 1.0)), Value(2.0), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(a2_32289)}; call(G.dot2_3746, undefined, t59225, uint32_t(6)); });
}
}
Value col_32286 = ({ const Value t59226[] = {({ const Value t59227 = L5_32275; ({ const Value t59228[] = {listed({Value(196.0), Value(195.0), Value(190.0)})}; invoke(t59227, NM(193), SITE(36967), t59228, uint32_t(1)); }); }), get(L5_32275, NM(104), SITE(36968)), Value(0.1)}; call(G.mixc3_2555, undefined, t59226, uint32_t(3)); }); double V5_32287 = (34.0 + (16.0 * num(({ const Value t59229 = e_32278; ({ const Value t59230[] = {Value(5.0)}; invoke(t59229, NM(61), SITE(36969), t59230, uint32_t(1)); }); })))); double g_32288 = 1.62;
{ Box* i_32290 = box(Value(0.0));
for (bool t59231 = false;; t59231 = true) { if (t59231) { i_32290 = box(i_32290->v); (i_32290->v = Value((num(i_32290->v) + 1.0)));
 } if (!less(i_32290->v, Value(60.0), 0)) break;
{
double v_32292 = (V5_32287 * (0.35 + (0.65 * num(f3636(1.0, w_32271, e_32278, i_32290))))); double a2_32293 = (0.72 + (0.24 * (num(f3636(2.0, w_32271, e_32278, i_32290)) - 0.5))); double d_32294 = (truthy(double(i32(num(i_32290->v)) & i32(1.0))) ? 1.0 : (-1.0)); double h4_32295 = ({ double t59232 = ((v_32292 * std::sin(a2_32293)) * num(t_32285)); (t59232 - (((g_32288 / 2.0) * num(t_32285)) * num(t_32285))); });
if ((h4_32295 < 0.0)) {
continue;
}
double o_32296 = ({ double t59233 = (((v_32292 * std::cos(a2_32293)) * num(t_32285)) * d_32294); (t59233 * (0.25 + (0.75 * std::sqrt((1.0 - Jpow(num(f3636(3.0, w_32271, e_32278, i_32290)), 2.0)))))); });
(void)({ const Value t59235 = ({ const Value t59234[] = {col_32286, Value((0.5 * (1.0 - ((0.5 * num(t_32285)) / 60.0))))}; call(G.css2_2554, undefined, t59234, uint32_t(2)); }); set(c2_32274, NM(27), t59235, SITE(36970)); t59235; });
double q2_32297 = (1.1 + (num(t_32285) * 0.03));
(void)({ const Value t59236 = c2_32274; ({ const Value t59237[] = {Value((num(add(x_32282, Value((o_32296 * k_32284)))) - (q2_32297 / 2.0))), Value(((num(y_32283) - (h4_32295 * k_32284)) - (q2_32297 / 2.0))), Value(q2_32297), Value(q2_32297)}; invoke(t59236, NM(46), SITE(36971), t59237, uint32_t(4)); }); });
}
} }
return undefined;
}
// tint 119194
Value w3642(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_32344 = c.fn->held_()[0];  Value v_32382 = c[0]; 
return ({ const Value t59472[] = {K2_32344, ({ const Value t59473[] = {v_32382}; call(G.hexa_3772, undefined, t59473, uint32_t(1)); }), Value(0.92)}; call(G.lit5_3757, undefined, t59472, uint32_t(3)); });
}
// G22 119483
Value f3670(Value X_32570, Value K2_32560) { 
return ({ const Value t59984 = get(K2_32560, NM(500), SITE(37370)); ({ const Value t59985[] = {X_32570}; invoke(t59984, NM(42), SITE(37371), t59985, uint32_t(1)); }); });
}
// r4 120659
Value f3708(double n3_32894, Value world_32878, Box* e_32884, Box* i_32890) { Globals& G = *now_; 
return ({ const Value t60633[] = {get(world_32878, NM(492), SITE(37772)), add(add(Value(3400.0), e_32884->v), Value((n3_32894 * 9.0))), i_32890->v}; call(G.hash_268, undefined, t60633, uint32_t(3)); });
}
// glassdome 120774
Value f3718(Value K2_32950, Value P15_32951, Value x_32952, Value R6_32953, Value o_32954) { Globals& G = *now_; if (missing(o_32954)) o_32954 = Value(object()); 
const Value t60748 = K2_32950; needObject(t60748); Value c2_32955 = get(t60748, NM(186), SITE(37865)); Value L5_32956 = get(t60748, NM(207), SITE(37866)); Value mat5_32957 = get(o_32954, NM(559), SITE(37867)); Value seed2_32958 = ({ const Value t60749 = get(o_32954, NM(492), SITE(37868)); truthy(t60749) ? t60749 : Value(1.0); }); Value h4_32959 = ({ const Value t60750 = get(o_32954, NM(140), SITE(37869)); truthy(t60750) ? t60750 : Value(0.62); }); Value n3_32960 = get(L5_32956, NM(65), SITE(37870)); Value inside13_32961 = ({ const Value t60751 = K2_32950; ({ const Value t60752[] = {({ const Value t60753 = K2_32950; ({ const Value t60754[] = {({ const Value t60755 = mat5_32957; ({ const Value t60756[] = {({ const Value t60757 = get(o_32954, NM(664), SITE(37871)); truthy(t60757) ? t60757 : listed({Value(120.0), Value(156.0), Value(132.0)}); })}; invoke(t60755, NM(1750), SITE(37872), t60756, uint32_t(1)); }); }), ({ const Value t60758 = get(o_32954, NM(524), SITE(37873)); truthy(t60758) ? t60758 : listed({Value(170.0), Value(240.0), Value(170.0)}); }), Value((0.55 * num(n3_32960)))}; invoke(t60753, NM(556), SITE(37874), t60754, uint32_t(3)); }); })}; invoke(t60751, NM(555), SITE(37875), t60752, uint32_t(1)); }); });
if (less(n3_32960, Value(0.02), 1)) {
(void)({ const Value t60759[] = {K2_32950, ({ const Value t60760 = P15_32951; ({ const Value t60761[] = {x_32952}; invoke(t60760, NM(477), SITE(37876), t60761, uint32_t(1)); }); }), ({ const Value t60762 = P15_32951; ({ const Value t60763[] = {Value((num(R6_32953) * 0.2))}; invoke(t60762, NM(560), SITE(37877), t60763, uint32_t(1)); }); }), Value(((num(R6_32953) * num(get(P15_32951, NM(302), SITE(37878)))) * 1.7)), ({ const Value t60764 = get(o_32954, NM(524), SITE(37879)); truthy(t60764) ? t60764 : listed({Value(170.0), Value(240.0), Value(170.0)}); }), Value((0.26 * num(n3_32960)))}; call(G.glow3_3175, undefined, t60759, uint32_t(6)); });
}
Value line10_32963 = ({ const Value t60765 = global(NM(122), SITE(37880)); ({ const Value t60766[] = {made(SHAPE(6), {Value(25.0)}), Value(function(w3720, "", 2, {x_32952, R6_32953, h4_32959}, 2))}; invoke(t60765, NM(123), SITE(37881), t60766, uint32_t(2)); }); });
(void)({ const Value t60767 = P15_32951; ({ const Value t60768[] = {line10_32963, inside13_32961, Value(false)}; invoke(t60767, NM(562), SITE(37882), t60768, uint32_t(3)); }); });
if (((num(get(P15_32951, NM(302), SITE(37883))) * num(R6_32953)) > 12.0)) {
{
(void)({ const Value t60776 = ({ const Value t60769 = K2_32950; ({ const Value t60770[] = {({ const Value t60771 = K2_32950; ({ const Value t60772[] = {({ const Value t60773 = mat5_32957; ({ const Value t60774[] = {({ const Value t60775 = get(o_32954, NM(1067), SITE(37884)); truthy(t60775) ? t60775 : listed({Value(76.0), Value(118.0), Value(66.0)}); })}; invoke(t60773, NM(1750), SITE(37885), t60774, uint32_t(1)); }); }), listed({Value(120.0), Value(190.0), Value(110.0)}), Value((0.3 * num(n3_32960)))}; invoke(t60771, NM(556), SITE(37886), t60772, uint32_t(3)); }); })}; invoke(t60769, NM(555), SITE(37887), t60770, uint32_t(1)); }); }); set(c2_32955, NM(27), t60776, SITE(37888)); t60776; });
(void)({ const Value t60777 = c2_32955; invoke(t60777, NM(119), SITE(37889), nullptr, uint32_t(0)); });
{ double i_32969 = 0.0;
for (; (i_32969 < 13.0); (i_32969 = (i_32969 + 1.0))) {
{
double u_32970 = ((((i_32969 + 0.5) / 13.0) * 1.8) - 0.9); double r4_32971 = (num(R6_32953) * (0.07 + (0.1 * num(({ const Value t60779[] = {seed2_32958, Value(i_32969)}; call(G.hash_268, undefined, t60779, uint32_t(2)); }))))); double y_32972 = ({ double t60781 = (f3719(u_32970, R6_32953, h4_32959) - r4_32971); Jmin(t60781, Jmax(r4_32971, (num(R6_32953) * (0.06 + (0.22 * num(({ const Value t60780[] = {seed2_32958, Value(i_32969), Value(2.0)}; call(G.hash_268, undefined, t60780, uint32_t(3)); }))))))); });
if ((y_32972 < (r4_32971 * 0.9))) {
continue;
}
(void)({ const Value t60782 = c2_32955; ({ const Value t60783[] = {({ const Value t60784 = P15_32951; ({ const Value t60785[] = {add(add(x_32952, Value((u_32970 * num(R6_32953)))), Value(r4_32971))}; invoke(t60784, NM(477), SITE(37890), t60785, uint32_t(1)); }); }), ({ const Value t60786 = P15_32951; ({ const Value t60787[] = {Value(y_32972)}; invoke(t60786, NM(560), SITE(37891), t60787, uint32_t(1)); }); })}; invoke(t60782, NM(326), SITE(37892), t60783, uint32_t(2)); }); });
(void)({ const Value t60788 = c2_32955; ({ const Value t60789[] = {({ const Value t60790 = P15_32951; ({ const Value t60791[] = {add(x_32952, Value((u_32970 * num(R6_32953))))}; invoke(t60790, NM(477), SITE(37893), t60791, uint32_t(1)); }); }), ({ const Value t60792 = P15_32951; ({ const Value t60793[] = {Value(y_32972)}; invoke(t60792, NM(560), SITE(37894), t60793, uint32_t(1)); }); }), Value((r4_32971 * num(get(P15_32951, NM(302), SITE(37895))))), Value(0.0), Value(G.TAU53_3826)}; invoke(t60788, NM(275), SITE(37896), t60789, uint32_t(5)); }); });
(void)({ const Value t60794 = c2_32955; ({ const Value t60795[] = {Value((num(({ const Value t60796 = P15_32951; ({ const Value t60797[] = {add(x_32952, Value((u_32970 * num(R6_32953))))}; invoke(t60796, NM(477), SITE(37897), t60797, uint32_t(1)); }); })) - 0.5)), ({ const Value t60798 = P15_32951; ({ const Value t60799[] = {Value(y_32972)}; invoke(t60798, NM(560), SITE(37898), t60799, uint32_t(1)); }); }), Value(1.0), Value((y_32972 * num(get(P15_32951, NM(302), SITE(37899)))))}; invoke(t60794, NM(120), SITE(37900), t60795, uint32_t(4)); }); });
}
} }
(void)({ const Value t60800 = c2_32955; invoke(t60800, NM(204), SITE(37901), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t60801 = P15_32951; ({ const Value t60802[] = {listed({line10_32963}), null, Value(1.1)}; invoke(t60801, NM(210), SITE(37902), t60802, uint32_t(3)); }); });
Value ribs3_32964 = Value(array());
for (Walk t60803(listed({Value((-0.72)), Value((-0.36)), Value(0.0), Value(0.36), Value(0.72)})); t60803.next();) { Value u_32973 = t60803.now();
(void)({ const Value t60804 = ribs3_32964; ({ const Value t60805[] = {({ const Value t60806 = global(NM(122), SITE(37903)); ({ const Value t60807[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w3721, "", 2, {x_32952, u_32973, R6_32953, h4_32959}, 2))}; invoke(t60806, NM(123), SITE(37904), t60807, uint32_t(2)); }); })}; invoke(t60804, NM(2), SITE(37905), t60805, uint32_t(1)); }); });
}
for (Walk t60808(listed({Value(0.36), Value(0.7)})); t60808.next();) { Value v_32977 = t60808.now();
(void)({ const Value t60809 = ribs3_32964; ({ const Value t60810[] = {listed({listed({Value((num(x_32952) - (num(R6_32953) * std::cos((num(v_32977) * 1.2))))), Value(({ double t60811 = (num(R6_32953) * num(h4_32959)); (t60811 * std::sin((num(v_32977) * 1.2))); }))}), listed({add(x_32952, Value((num(R6_32953) * std::cos((num(v_32977) * 1.2))))), Value(({ double t60812 = (num(R6_32953) * num(h4_32959)); (t60812 * std::sin((num(v_32977) * 1.2))); }))})})}; invoke(t60809, NM(2), SITE(37906), t60810, uint32_t(1)); }); });
}
(void)({ const Value t60813 = c2_32955; const Value t60815 = get(t60813, NM(30), SITE(37907)); const double t60816 = (num(t60815) * 0.6); set(t60813, NM(30), Value(t60816), SITE(37908)); t60816; });
(void)({ const Value t60817 = P15_32951; ({ const Value t60818[] = {ribs3_32964, null, Value(0.7)}; invoke(t60817, NM(210), SITE(37909), t60818, uint32_t(3)); }); });
(void)({ const Value t60819 = c2_32955; const Value t60821 = get(t60819, NM(30), SITE(37910)); const double t60822 = (num(t60821) / 0.6); set(t60819, NM(30), Value(t60822), SITE(37911)); t60822; });
(void)({ const Value t60823 = P15_32951; ({ const Value t60824[] = {Value((num(x_32952) - (num(R6_32953) * 1.04))), Value((-0.3)), Value((num(R6_32953) * 2.08)), Value(Jmax(0.6, (num(R6_32953) * 0.06))), ({ const Value t60825[] = {({ const Value t60826 = get(o_32954, NM(191), SITE(37912)); truthy(t60826) ? t60826 : listed({Value(150.0), Value(150.0), Value(146.0)}); })}; call(mat5_32957, undefined, t60825, uint32_t(1)); })}; invoke(t60823, NM(476), SITE(37913), t60824, uint32_t(5)); }); });
return undefined;
}
// rock 121133
Value f3727(Value K2_33015, Value x_33016, double y_33017, double R6_33018, Value sd_33019, double a2_33020, Value col_33021, Value ink2_33022) { Globals& G = *now_; 
const Value t60874 = K2_33015; needObject(t60874); Value c2_33023 = get(t60874, NM(186), SITE(37935)); Value css12_33024 = get(t60874, NM(555), SITE(37936)); Value mixc18_33025 = get(t60874, NM(556), SITE(37937)); Value L5_33026 = get(t60874, NM(207), SITE(37938)); Value l_33027 = ({ const Value t60875[] = {sd_33019, Value(9.0), Value(1.0)}; call(G.pts2_3859, undefined, t60875, uint32_t(3)); }); double C7_33028 = std::cos(a2_33020); double S44_33029 = std::sin(a2_33020); Value q2_33030 = ({ const Value t60876 = l_33027; ({ const Value t60877[] = {Value(function(w3728, "", 1, {x_33016, Value(C7_33028), Value(S44_33029), Value(R6_33018), Value(y_33017)}, 2))}; invoke(t60876, NM(16), SITE(37939), t60877, uint32_t(1)); }); });
(void)({ const Value t60878 = c2_33023; invoke(t60878, NM(119), SITE(37940), nullptr, uint32_t(0)); });
(void)({ const Value t60879 = q2_33030; ({ const Value t60880[] = {Value(function(w3729, "", 2, {c2_33023}, 2))}; invoke(t60879, NM(21), SITE(37941), t60880, uint32_t(1)); }); });
(void)({ const Value t60881 = c2_33023; invoke(t60881, NM(277), SITE(37942), nullptr, uint32_t(0)); });
(void)({ const Value t60883 = ({ const Value t60882[] = {col_33021}; call(css12_33024, undefined, t60882, uint32_t(1)); }); set(c2_33023, NM(27), t60883, SITE(37943)); t60883; });
(void)({ const Value t60884 = c2_33023; invoke(t60884, NM(204), SITE(37944), nullptr, uint32_t(0)); });
if ((R6_33018 > 3.0)) {
{
(void)({ const Value t60885 = c2_33023; invoke(t60885, NM(35), SITE(37945), nullptr, uint32_t(0)); });
(void)({ const Value t60886 = c2_33023; invoke(t60886, NM(121), SITE(37946), nullptr, uint32_t(0)); });
Value s2_33035 = ({ const Value t60887 = get(L5_33026, NM(271), SITE(37947)); truthy(t60887) ? t60887 : Value(0.5); });
(void)({ const Value t60888 = c2_33023; invoke(t60888, NM(119), SITE(37948), nullptr, uint32_t(0)); });
(void)({ const Value t60889 = c2_33023; ({ const Value t60890[] = {Value((num(x_33016) - ((num(s2_33035) * R6_33018) * 0.9))), Value((y_33017 + (R6_33018 * 0.55))), Value((R6_33018 * 1.05)), Value((R6_33018 * 1.02)), Value(0.0), Value(0.0), Value(G.TAU53_3826)}; invoke(t60889, NM(324), SITE(37949), t60890, uint32_t(7)); }); });
(void)({ const Value t60893 = ({ const Value t60891[] = {({ const Value t60892[] = {col_33021, G.BLACK20_3829, Value(0.6)}; call(mixc18_33025, undefined, t60892, uint32_t(3)); }), Value(0.62)}; call(css12_33024, undefined, t60891, uint32_t(2)); }); set(c2_33023, NM(27), t60893, SITE(37950)); t60893; });
(void)({ const Value t60894 = c2_33023; invoke(t60894, NM(204), SITE(37951), nullptr, uint32_t(0)); });
if ((R6_33018 > 9.0)) {
{
(void)({ const Value t60897 = ({ const Value t60895[] = {({ const Value t60896[] = {col_33021, G.BLACK20_3829, Value(0.5)}; call(mixc18_33025, undefined, t60896, uint32_t(3)); }), Value(0.6)}; call(css12_33024, undefined, t60895, uint32_t(2)); }); set(c2_33023, NM(289), t60897, SITE(37952)); t60897; });
(void)({ const double t60898 = 0.8; set(c2_33023, NM(290), Value(t60898), SITE(37953)); t60898; });
{ double e_33036 = 0.0;
for (; (e_33036 < 4.0); (e_33036 = (e_33036 + 1.0))) {
{
double u_33037 = ((num(({ const Value t60900[] = {sd_33019, Value(e_33036), Value(5.0)}; call(G.hash_268, undefined, t60900, uint32_t(3)); })) - 0.5) * 1.1); double v_33038 = ((num(({ const Value t60901[] = {sd_33019, Value(e_33036), Value(6.0)}; call(G.hash_268, undefined, t60901, uint32_t(3)); })) - 0.5) * 1.1); double r4_33039 = ((0.08 + (0.12 * num(({ const Value t60902[] = {sd_33019, Value(e_33036), Value(7.0)}; call(G.hash_268, undefined, t60902, uint32_t(3)); })))) * R6_33018);
(void)({ const Value t60903 = c2_33023; invoke(t60903, NM(119), SITE(37954), nullptr, uint32_t(0)); });
(void)({ const Value t60904 = c2_33023; ({ const Value t60905[] = {add(x_33016, Value((((u_33037 * C7_33028) - (v_33038 * S44_33029)) * R6_33018))), Value((y_33017 + (((u_33037 * S44_33029) + (v_33038 * C7_33028)) * R6_33018))), Value(r4_33039), Value((r4_33039 * 0.8)), Value(a2_33020), Value(0.0), Value(G.TAU53_3826)}; invoke(t60904, NM(324), SITE(37955), t60905, uint32_t(7)); }); });
(void)({ const Value t60906 = c2_33023; invoke(t60906, NM(291), SITE(37956), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t60907 = c2_33023; invoke(t60907, NM(40), SITE(37957), nullptr, uint32_t(0)); });
(void)({ const Value t60908 = c2_33023; invoke(t60908, NM(119), SITE(37958), nullptr, uint32_t(0)); });
(void)({ const Value t60909 = q2_33030; ({ const Value t60910[] = {Value(function(w3730, "", 2, {c2_33023}, 2))}; invoke(t60909, NM(21), SITE(37959), t60910, uint32_t(1)); }); });
(void)({ const Value t60911 = c2_33023; invoke(t60911, NM(277), SITE(37960), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t60912 = ink2_33022; set(c2_33023, NM(289), t60912, SITE(37961)); t60912; });
(void)({ const double t60913 = 0.8; set(c2_33023, NM(290), Value(t60913), SITE(37962)); t60913; });
(void)({ const Value t60914 = c2_33023; invoke(t60914, NM(291), SITE(37963), nullptr, uint32_t(0)); });
return undefined;
}
// zn 123429
double f3867(Value X_34057, double Zn_34019, double H7_34021, Value a0_34044, Value b0_34045) { Globals& G = *now_; 
return (Zn_34019 + (5.5 * (1.0 - num(({ const Value t63329[] = {Value(f3866(X_34057, H7_34021, a0_34044, b0_34045)), Value(1.0), Value(9.0)}; call(G.ease_267, undefined, t63329, uint32_t(3)); })))));
}
Value w3867(const Call& c) { (void)c; const double Zn_34019 = num(c.fn->held_()[0]); const double H7_34021 = num(c.fn->held_()[1]); const Value a0_34044 = c.fn->held_()[2]; const Value b0_34045 = c.fn->held_()[3]; return Value(f3867(c[0], Zn_34019, H7_34021, a0_34044, b0_34045)); }
// r4 124033
Value f3931(double n3_34474, double s2_34464) { Globals& G = *now_; 
return ({ const Value t64316[] = {Value(s2_34464), Value(n3_34474), Value(63.0)}; call(G.hash_268, undefined, t64316, uint32_t(3)); });
}
// levelcrossing 124572
Value f3967(Value K2_34785, Value i_34786, Value T6_34787) { Globals& G = *now_; 
Value P15_34788 = ({ const Value t65255[] = {K2_34785, T6_34787}; call(G.at10_4012, undefined, t65255, uint32_t(2)); }); Value f3_34789 = ({ const Value t65256[] = {K2_34785}; call(G.near6_3171, undefined, t65256, uint32_t(1)); }); const Value t65257 = K2_34785; needObject(t65257); Value L5_34790 = get(t65257, NM(207), SITE(40117)); Value c2_34791 = get(t65257, NM(186), SITE(40118)); Value s2_34792 = get(i_34786, NM(492), SITE(40119)); Value z2_34793 = add(get(i_34786, NM(493), SITE(40120)), Value(7.0)); double m22_34794 = ({ Value t65258 = get(K2_34785, NM(116), SITE(40121)); (num(t65258) / num(add(z2_34793, get(K2_34785, NM(587), SITE(40122))))); }); Value Q6_34795 = ({ const Value t65259[] = {K2_34785, ({ const Value t65260 = K2_34785; ({ const Value t65261[] = {get(i_34786, NM(103), SITE(40123)), z2_34793}; invoke(t65260, NM(592), SITE(40124), t65261, uint32_t(2)); }); }), Value(({ Value t65262 = get(T6_34787, NM(8), SITE(40125)); (num(t65262) - ((0.4 * num(get(T6_34787, NM(302), SITE(40126)))) * 1.0)); })), Value(m22_34794), get(T6_34787, NM(49), SITE(40127))}; call(G.pen6_3895, undefined, t65259, uint32_t(5)); }); const Value t65264 = ({ const Value t65263[] = {i_34786, get(K2_34785, NM(502), SITE(40128))}; call(G.gateAt_1105, undefined, t65263, uint32_t(2)); }); needObject(t65264); Value t_34796 = get(t65264, NM(174), SITE(40129)); Value on14_34797 = get(t65264, NM(220), SITE(40130)); double dir_34798 = (truthy(double(i32(num(s2_34792)) & i32(1.0))) ? 1.0 : (-1.0)); double v_34799 = 17.0; double x_34800 = (((num(t_34796) - 20.0) * v_34799) * dir_34798); double low9_34801 = ({ Value t65267 = ({ const Value t65265[] = {t_34796, Value(6.0), Value(11.0)}; call(G.ease_267, undefined, t65265, uint32_t(3)); }); (num(t65267) * (1.0 - num(({ const Value t65266[] = {t_34796, Value((20.0 + (num(add(get(G.GATE2_4023, NM(85), SITE(40131)), Value(60.0))) / v_34799))), Value((23.0 + (num(add(get(G.GATE2_4023, NM(85), SITE(40132)), Value(60.0))) / v_34799)))}; call(G.ease_267, undefined, t65266, uint32_t(3)); })))); });
(void)({ const Value t65268 = P15_34788; ({ const Value t65269[] = {listed({listed({Value((-4.6)), Value(0.55)}), listed({Value(4.6), Value(0.55)}), listed({Value(7.0), Value((-2.6))}), listed({Value((-7.0)), Value((-2.6))})}), ({ const Value t65270[] = {listed({Value(84.0), Value(86.0), Value(90.0)})}; call(f3_34789, undefined, t65270, uint32_t(1)); }), Value(false)}; invoke(t65268, NM(562), SITE(40133), t65269, uint32_t(3)); }); });
(void)({ const Value t65271 = P15_34788; ({ const Value t65272[] = {listed({listed({listed({Value((-4.3)), Value(0.5)}), listed({Value((-6.6)), Value((-2.6))})}), listed({listed({Value(4.3), Value(0.5)}), listed({Value(6.6), Value((-2.6))})})}), ({ const Value t65273[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(f3_34789, undefined, t65273, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P15_34788, NM(302), SITE(40134))))))}; invoke(t65271, NM(210), SITE(40135), t65272, uint32_t(3)); }); });
(void)({ const Value t65274 = P15_34788; ({ const Value t65275[] = {listed({listed({Value((-5.6)), Value((-1.1))}), listed({Value((-0.2)), Value((-1.1))}), listed({Value((-0.2)), Value((-1.35))}), listed({Value((-5.8)), Value((-1.35))})}), ({ const Value t65276[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(f3_34789, undefined, t65276, uint32_t(1)); }), Value(false)}; invoke(t65274, NM(562), SITE(40136), t65275, uint32_t(3)); }); });
(void)({ const Value t65277 = P15_34788; ({ const Value t65278[] = {listed({listed({Value((-60.0)), Value(0.62)}), listed({Value(60.0), Value(0.62)}), listed({Value(60.0), Value((-0.16))}), listed({Value((-60.0)), Value((-0.16))})}), ({ const Value t65279[] = {listed({Value(138.0), Value(128.0), Value(114.0)})}; call(f3_34789, undefined, t65279, uint32_t(1)); }), Value(false)}; invoke(t65277, NM(562), SITE(40137), t65278, uint32_t(3)); }); });
{
Value l_34803 = Value(array());
{ double e_34804 = 0.0;
for (; (e_34804 < 150.0); (e_34804 = (e_34804 + 1.0))) {
{
double a2_34805 = ((-60.0) + (e_34804 * 0.8));
if ((std::fabs(a2_34805) > 4.8)) {
(void)({ const Value t65281 = l_34803; ({ const Value t65282[] = {listed({listed({Value(a2_34805), Value(0.5)}), listed({Value((a2_34805 - (0.04 * Jsign(a2_34805)))), Value(0.02)})})}; invoke(t65281, NM(2), SITE(40138), t65282, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t65283 = P15_34788; ({ const Value t65284[] = {l_34803, ({ const Value t65285[] = {listed({Value(102.0), Value(92.0), Value(82.0)})}; call(f3_34789, undefined, t65285, uint32_t(1)); }), Value(Jmax(0.8, (0.16 * num(get(P15_34788, NM(302), SITE(40139))))))}; invoke(t65283, NM(210), SITE(40140), t65284, uint32_t(3)); }); });
}
(void)({ const Value t65286 = P15_34788; ({ const Value t65287[] = {listed({listed({Value((-4.7)), Value(0.6)}), listed({Value(4.7), Value(0.6)}), listed({Value(5.1), Value((-0.12))}), listed({Value((-5.1)), Value((-0.12))})}), ({ const Value t65288[] = {listed({Value(112.0), Value(104.0), Value(94.0)})}; call(f3_34789, undefined, t65288, uint32_t(1)); }), Value(false)}; invoke(t65286, NM(562), SITE(40141), t65287, uint32_t(3)); }); });
(void)({ const Value t65289 = P15_34788; ({ const Value t65290[] = {listed({listed({listed({Value((-60.0)), Value(0.42)}), listed({Value(60.0), Value(0.42)})}), listed({listed({Value((-60.0)), Value(0.08)}), listed({Value(60.0), Value(0.08)})})}), ({ const Value t65291[] = {listed({Value(190.0), Value(188.0), Value(184.0)})}; call(f3_34789, undefined, t65291, uint32_t(1)); }), Value(Jmax(1.2, (0.09 * num(get(P15_34788, NM(302), SITE(40142))))))}; invoke(t65289, NM(210), SITE(40143), t65290, uint32_t(3)); }); });
if ((std::fabs(x_34800) < 160.0)) {
{ double e_34806 = 0.0;
for (; (e_34806 < 4.0); (e_34806 = (e_34806 + 1.0))) {
(void)({ double t65294 = (x_34800 - ((dir_34798 * e_34806) * 20.2)); bool t65295 = (e_34806 == 0.0); bool t65296 = (e_34806 == 3.0); f3969(K2_34785, Q6_34795, t65294, dir_34798, t65295, t65296, ({ const Value t65293[] = {s2_34792, Value(4.0)}; call(G.mod2_3958, undefined, t65293, uint32_t(2)); })); });
} }
}
Value poles3_34802 = listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)});
(void)({ const Value t65297 = P15_34788; ({ const Value t65298[] = {({ Arr* t65299 = array(3); spread(t65299, ({ const Value t65300 = poles3_34802; ({ const Value t65301[] = {Value(function(w3968, "", 1, {}, 2))}; invoke(t65300, NM(16), SITE(40144), t65301, uint32_t(1)); }); })); t65299->push(listed({listed({Value((-60.0)), Value(6.2)}), listed({Value(60.0), Value(6.2)})})); t65299->push(listed({listed({Value((-60.0)), Value(5.6)}), listed({Value(60.0), Value(5.6)})})); Value{t65299}; }), ({ const Value t65302[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(f3_34789, undefined, t65302, uint32_t(1)); }), Value(1.0)}; invoke(t65297, NM(210), SITE(40145), t65298, uint32_t(3)); }); });
for (Walk t65303(listed({Value((-1.0)), Value(1.0)})); t65303.next();) { Value d_34808 = t65303.now();
{
double a2_34809 = (num(d_34808) * 5.4);
(void)({ const Value t65304 = P15_34788; ({ const Value t65305[] = {Value((a2_34809 - 0.09)), Value(0.0), Value(0.18), Value(3.6), ({ const Value t65306[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_34789, undefined, t65306, uint32_t(1)); })}; invoke(t65304, NM(476), SITE(40146), t65305, uint32_t(5)); }); });
{ double e_34816 = 0.0;
for (; (e_34816 < 4.0); (e_34816 = (e_34816 + 1.0))) {
(void)({ const Value t65308 = P15_34788; ({ const Value t65309[] = {Value((a2_34809 - 0.09)), Value((0.4 + (e_34816 * 0.9))), Value(0.18), Value(0.42), ({ const Value t65310[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_34789, undefined, t65310, uint32_t(1)); }), Value(false)}; invoke(t65308, NM(476), SITE(40147), t65309, uint32_t(6)); }); });
} }
(void)({ const Value t65311 = P15_34788; ({ const Value t65312[] = {listed({listed({listed({Value((a2_34809 - 0.8)), Value(4.4)}), listed({Value((a2_34809 + 0.8)), Value(3.4)})}), listed({listed({Value((a2_34809 - 0.8)), Value(3.4)}), listed({Value((a2_34809 + 0.8)), Value(4.4)})})}), ({ const Value t65313[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_34789, undefined, t65313, uint32_t(1)); }), Value(Jmax(1.8, (0.2 * num(get(P15_34788, NM(302), SITE(40148))))))}; invoke(t65311, NM(210), SITE(40149), t65312, uint32_t(3)); }); });
(void)({ const Value t65314 = P15_34788; ({ const Value t65315[] = {Value((a2_34809 - 0.8)), Value(2.5), Value(1.6), Value(0.5), ({ const Value t65316[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(f3_34789, undefined, t65316, uint32_t(1)); })}; invoke(t65314, NM(476), SITE(40150), t65315, uint32_t(5)); }); });
for (Walk t65317(listed({Value((-0.5)), Value(0.5)})); t65317.next();) { Value u_34817 = t65317.now();
{
Value hot3_34818 = ({ const Value t65319 = on14_34797; !truthy(t65319) ? t65319 : Value(({ double t65318 = double(i32(std::floor((num(get(K2_34785, NM(502), SITE(40151))) * 1.7))) & i32(1.0)); (t65318 == (less(u_34817, Value(0.0), 1) ? 1.0 : 0.0)); })); });
(void)({ const Value t65320 = P15_34788; ({ const Value t65321[] = {add(Value(a2_34809), u_34817), Value(2.75), Value(0.18), (truthy(hot3_34818) ? ({ const Value t65322 = K2_34785; ({ const Value t65323[] = {G.RED17_3888}; invoke(t65322, NM(555), SITE(40152), t65323, uint32_t(1)); }); }) : ({ const Value t65324[] = {listed({Value(92.0), Value(34.0), Value(32.0)})}; call(f3_34789, undefined, t65324, uint32_t(1)); })), Value(false)}; invoke(t65320, NM(349), SITE(40153), t65321, uint32_t(5)); }); });
if (truthy(hot3_34818)) {
(void)({ const Value t65325[] = {K2_34785, ({ const Value t65326 = P15_34788; ({ const Value t65327[] = {add(Value(a2_34809), u_34817)}; invoke(t65326, NM(477), SITE(40154), t65327, uint32_t(1)); }); }), ({ const Value t65328 = P15_34788; ({ const Value t65329[] = {Value(2.75)}; invoke(t65328, NM(560), SITE(40155), t65329, uint32_t(1)); }); }), Value((2.2 * num(get(P15_34788, NM(302), SITE(40156))))), G.RED17_3888, Value(0.5)}; call(G.glow3_3175, undefined, t65325, uint32_t(6)); });
}
}
}
double an2_34810 = ((1.0 - low9_34801) * 1.45); double L__34811 = 4.8; double px3_34812 = (a2_34809 - (num(d_34808) * 0.1)); double ex_34813 = (px3_34812 - ((num(d_34808) * L__34811) * std::cos(an2_34810))); double ey_34814 = (1.0 + (L__34811 * std::sin(an2_34810)));
(void)({ const Value t65330 = P15_34788; ({ const Value t65331[] = {listed({listed({listed({Value(px3_34812), Value(1.0)}), listed({Value(ex_34813), Value(ey_34814)})})}), ({ const Value t65332[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_34789, undefined, t65332, uint32_t(1)); }), Value(Jmax(1.6, (0.12 * num(get(P15_34788, NM(302), SITE(40157))))))}; invoke(t65330, NM(210), SITE(40158), t65331, uint32_t(3)); }); });
Value l_34815 = Value(array());
{ double e_34819 = 0.0;
for (; (e_34819 < 5.0); (e_34819 = (e_34819 + 1.0))) {
(void)({ const Value t65334 = l_34815; ({ const Value t65335[] = {listed({listed({({ const Value t65336[] = {Value(px3_34812), Value(ex_34813), Value(((e_34819 / 5.0) + 0.02))}; call(G.mix3_265, undefined, t65336, uint32_t(3)); }), ({ const Value t65337[] = {Value(1.0), Value(ey_34814), Value(((e_34819 / 5.0) + 0.02))}; call(G.mix3_265, undefined, t65337, uint32_t(3)); })}), listed({({ const Value t65338[] = {Value(px3_34812), Value(ex_34813), Value(((e_34819 / 5.0) + 0.11))}; call(G.mix3_265, undefined, t65338, uint32_t(3)); }), ({ const Value t65339[] = {Value(1.0), Value(ey_34814), Value(((e_34819 / 5.0) + 0.11))}; call(G.mix3_265, undefined, t65339, uint32_t(3)); })})})}; invoke(t65334, NM(2), SITE(40159), t65335, uint32_t(1)); }); });
} }
(void)({ const Value t65340 = P15_34788; ({ const Value t65341[] = {l_34815, ({ const Value t65342[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_34789, undefined, t65342, uint32_t(1)); }), Value(Jmax(1.6, (0.12 * num(get(P15_34788, NM(302), SITE(40160))))))}; invoke(t65340, NM(210), SITE(40161), t65341, uint32_t(3)); }); });
}
}
(void)({ const Value t65343 = P15_34788; ({ const Value t65344[] = {TX(2532), Value(0.0), Value(4.9), Value(0.01), TX(2)}; invoke(t65343, NM(39), SITE(40162), t65344, uint32_t(5)); }); });
if (truthy(({ const Value t65347 = on14_34797; !truthy(t65347) ? t65347 : Value(less(({ const Value t65345 = T6_34787; ({ const Value t65346[] = {Value(6.0)}; invoke(t65345, NM(61), SITE(40163), t65346, uint32_t(1)); }); }), Value(0.8), 0)); }))) {
{
(void)({ const Value t65348[] = {K2_34785, add(get(i_34786, NM(103), SITE(40164)), Value(3.0)), Value((num(get(i_34786, NM(493), SITE(40165))) - 1.0)), Value(2.0), s2_34792, Value(3.0)}; call(G.crowd3_4014, undefined, t65348, uint32_t(6)); });
(void)G.goes_4016;
}
}
return undefined;
}
Value w3967(const Call& c) { (void)c;  return Value(f3967(c[0], c[1], c[2])); }
// h4 129061
Value f4029(double q3_35365, Value sd_35356, bool asia2_35354, Box* i_35357, double k_35355, Value n3_35348) { Globals& G = *now_; 
return ({ const Value t66718[] = {sd_35356, Value(((asia2_35354 ? 1400.0 : 3400.0) + q3_35365)), add(i_35357->v, Value(k_35355)), n3_35348}; call(G.hash_268, undefined, t66718, uint32_t(4)); });
}
// e 129377
Value f4078(double k_35747, Value side8_35743) { 
return Value(function(w4079, "", 1, {side8_35743, Value(k_35747)}, 2));
}
// scrub2 130283
Value w4250(const Call& c) { Globals& G = *now_; (void)c;     Value sc_36855 = c[0]; Value out10_36856 = c[1]; Value S03_36857 = c[2]; Value S110_36858 = c[3]; Value all6_36859 = c[4]; const Value t69099 = c[5]; needObject(t69099); Value tun_36860 = get(t69099, NM(1793), SITE(42652)); Value bri_36861 = get(t69099, NM(1810), SITE(42653)); Value town2_36862 = get(t69099, NM(487), SITE(42654)); Value stops2_36863 = get(t69099, NM(1811), SITE(42655)); Value rl2_36864 = c[6]; 
Value w_36865 = get(sc_36855, NM(4), SITE(42656)); Value land2_36866 = get(sc_36855, NM(104), SITE(42657)); Value sd_36867 = get(w_36865, NM(492), SITE(42658)); Value mid6_36868 = ({ const Value t69100[] = {w_36865, Value((num(add(S03_36857, S110_36858)) / 2.0))}; call(G.shrubsAt_1502, undefined, t69100, uint32_t(2)); });
if (!truthy(mid6_36868)) {
return undefined;
}
Value keep4_36869 = ({ const Value t69109 = ({ const Value t69103 = ({ const Value t69102 = out10_36856; Value t69101 = get(t69102, NM(400), SITE(42659)); if (!truthy(t69101)) { t69101 = construct(global(NM(679), SITE(42661)), nullptr, uint32_t(0)); set(t69102, NM(400), t69101, SITE(42660)); } t69101; }); ({ const Value t69104[] = {S03_36857}; invoke(t69103, NM(75), SITE(42662), t69104, uint32_t(1)); }); }); truthy(t69109) ? t69109 : ({ const Value t69107 = ({ const Value t69105 = get(out10_36856, NM(400), SITE(42663)); ({ const Value t69106[] = {S03_36857, f4222(sc_36855, S03_36857, S110_36858)}; invoke(t69105, NM(76), SITE(42664), t69106, uint32_t(2)); }); }); ({ const Value t69108[] = {S03_36857}; invoke(t69107, NM(75), SITE(42665), t69108, uint32_t(1)); }); }); }); Value look7_36870 = ({ Value t69111 = (less(get(sc_36855, NM(613), SITE(42666)), Value(0.25), 1) ? TX(2288) : TX(2)); add(t69111, ({ const Value t69110 = get(get(sc_36855, NM(268), SITE(42667)), NM(1460), SITE(42668)); truthy(t69110) ? t69110 : TX(2); })); });
{ Box* j_36871 = box(Value(0.0)); double d_36872 = 2.6;
for (bool t69112 = false;; t69112 = true) { if (t69112) { j_36871 = box(j_36871->v); (j_36871->v = Value((num(j_36871->v) + 1.0)));
 } if (!(d_36872 < 78.0)) break;
{
double G22_36873 = ({ Value t69113 = element(mid6_36868, 0.0); (num(t69113) * (1.0 + (d_36872 * 0.035))); });
(void)(d_36872 = (d_36872 + (G22_36873 * 0.9)));
for (Walk t69114(listed({Value((-1.0)), Value(1.0)})); t69114.next();) { Value side8_36874 = t69114.now();
{ Box* i_36875 = box(Value(std::ceil((num(S03_36857) / G22_36873))));
for (bool t69115 = false;; t69115 = true) { if (t69115) { i_36875 = box(i_36875->v); (i_36875->v = Value((num(i_36875->v) + 1.0)));
 } if (!less(Value((num(i_36875->v) * G22_36873)), S110_36858, 0)) break;
{
if (less(({ const Value t69116 = get(out10_36856, NM(1806), SITE(42669)); truthy(t69116) ? t69116 : Value(0.0); }), Value(2300.0), 1)) {
return undefined;
}
double X_36877 = ({ double t69119 = (num(S110_36858) - 0.01); Jmin(t69119, (num(({ Value t69118 = ({ Value t69117 = i_36875->v; add(t69117, Value((double(i32(num(j_36871->v)) & i32(1.0)) * 0.5))); }); add(t69118, Value((0.55 * (num(f4251(Value(0.0), sd_36867, i_36875, j_36871, side8_36874)) - 0.5)))); })) * G22_36873)); }); double D11_36878 = ({ double t69120 = d_36872; (t69120 + ((0.55 * G22_36873) * (num(f4251(Value(1.0), sd_36867, i_36875, j_36871, side8_36874)) - 0.5))); }); Value T6_36879 = ({ const Value t69121[] = {w_36865, Value(X_36877)}; call(G.shrubsAt_1502, undefined, t69121, uint32_t(2)); });
if ((((!truthy(T6_36879) || less(Value(X_36877), S03_36857, 0)) || (D11_36878 < 2.3)) || less(f4251(Value(2.0), sd_36867, i_36875, j_36871, side8_36874), Value(0.9), 1))) {
continue;
}
if (truthy(({ const Value t69142 = ({ const Value t69136 = ({ const Value t69134 = ({ const Value t69130 = ({ const Value t69126 = ({ const Value t69122 = tun_36860; ({ const Value t69123[] = {Value(function(w4252, "", 1, {Value(X_36877)}, 2))}; invoke(t69122, NM(73), SITE(42670), t69123, uint32_t(1)); }); }); truthy(t69126) ? t69126 : ({ const Value t69124 = bri_36861; ({ const Value t69125[] = {Value(function(w4253, "", 1, {Value(X_36877)}, 2))}; invoke(t69124, NM(73), SITE(42671), t69125, uint32_t(1)); }); }); }); truthy(t69130) ? t69130 : ({ const bool t69129 = less(side8_36874, Value(0.0), 1); !t69129 ? Value(t69129) : ({ const Value t69127 = stops2_36863; ({ const Value t69128[] = {Value(function(w4254, "", 1, {Value(X_36877)}, 2))}; invoke(t69127, NM(73), SITE(42672), t69128, uint32_t(1)); }); }); }); }); truthy(t69134) ? t69134 : ({ const bool t69133 = (D11_36878 < 60.0); !t69133 ? Value(t69133) : ({ const Value t69131 = town2_36862; ({ const Value t69132[] = {Value(function(w4255, "", 1, {Value(X_36877)}, 2))}; invoke(t69131, NM(73), SITE(42673), t69132, uint32_t(1)); }); }); }); }); truthy(t69136) ? t69136 : ({ const Value t69135[] = {keep4_36869, Value(X_36877), Value(D11_36878), side8_36874}; call(G.held3_4242, undefined, t69135, uint32_t(4)); }); }); truthy(t69142) ? t69142 : Value(less(({ const Value t69141 = ({ Value t69138; t69138 = ({ const Value t69139 = get(sc_36855, NM(271), SITE(42674)); if (t69139.none()) goto L69137; ({ const Value t69140[] = {Value(X_36877), side8_36874}; invoke(t69139, NM(1500), SITE(42675), t69140, uint32_t(2)); }); }); L69137: t69138; }); truthy(t69141) ? t69141 : Value(0.0); }), Value(0.0), 1)); }))) {
continue;
}
Value p_36880 = ({ const Value t69143 = sc_36855; ({ const Value t69144[] = {Value(X_36877), out10_36856}; invoke(t69143, NM(178), SITE(42676), t69144, uint32_t(2)); }); }); Value o_36881 = add((less(side8_36874, Value(0.0), 0) ? get(p_36880, NM(1784), SITE(42677)) : get(p_36880, NM(1785), SITE(42678))), Value(D11_36878)); Value z_36882 = ({ const Value t69145 = sc_36855; ({ const Value t69146[] = {p_36880, Value((num(side8_36874) * num(o_36881)))}; invoke(t69145, NM(1807), SITE(42679), t69146, uint32_t(2)); }); }); Value h4_36883 = ({ const Value t69147 = sc_36855; ({ const Value t69148[] = {p_36880, side8_36874, o_36881, Value(X_36877)}; invoke(t69147, NM(1264), SITE(42680), t69148, uint32_t(4)); }); });
if (truthy(({ const bool t69157 = (less(({ const Value t69149 = land2_36866; ({ const Value t69150[] = {Value(X_36877), z_36882, side8_36874}; invoke(t69149, NM(599), SITE(42681), t69150, uint32_t(3)); }); }), Value(1.4), 1) || !equal(({ const Value t69151 = sc_36855; ({ const Value t69152[] = {Value(X_36877), z_36882, h4_36883}; invoke(t69151, NM(1592), SITE(42682), t69152, uint32_t(3)); }); }), null)); t69157 ? Value(t69157) : ({ const Value t69156 = ({ const bool t69153 = less(side8_36874, Value(0.0), 0); !t69153 ? Value(t69153) : lengthOf(rl2_36864, SITE(42683)); }); !truthy(t69156) ? t69156 : Value(less(({ const Value t69154 = get(sc_36855, NM(342), SITE(42684)); ({ const Value t69155[] = {rl2_36864, Value(X_36877), add(Value(30.0), o_36881)}; invoke(t69154, NM(530), SITE(42685), t69155, uint32_t(3)); }); }), Value(3.0), 0)); }); }))) {
continue;
}
double hx7_36884 = (num(({ const Value t69158 = sc_36855; ({ const Value t69159[] = {({ const Value t69160 = sc_36855; ({ const Value t69161[] = {Value((X_36877 + 2.0)), out10_36856}; invoke(t69160, NM(178), SITE(42686), t69161, uint32_t(2)); }); }), side8_36874, o_36881, Value((X_36877 + 2.0))}; invoke(t69158, NM(1264), SITE(42687), t69159, uint32_t(4)); }); })) - num(h4_36883)); double hd_36885 = (num(({ const Value t69162 = sc_36855; ({ const Value t69163[] = {p_36880, side8_36874, add(o_36881, Value(2.0)), Value(X_36877)}; invoke(t69162, NM(1264), SITE(42688), t69163, uint32_t(4)); }); })) - num(h4_36883));
if ((Jhypot(hx7_36884, hd_36885) > 1.3)) {
continue;
}
Value u_36886 = f4251(Value(4.0), sd_36867, i_36875, j_36871, side8_36874); Value q2_36887 = ({ const Value t69164 = element(T6_36879, 1.0); ({ const Value t69165[] = {Value(function(w4256, "", 1, {u_36886}, 2))}; invoke(t69164, NM(208), SITE(42689), t69165, uint32_t(1)); }); });
if (((D11_36878 < 7.0) && less(element(q2_36887, 3.0), Value(2.3), 1))) {
continue;
}
(void)({ Value t69167 = get(sc_36855, NM(268), SITE(42690)); Value t69168 = element(q2_36887, 0.0); Value t69169 = ({ const Value t69166[] = {element(q2_36887, 2.0), element(q2_36887, 3.0), f4251(Value(5.0), sd_36867, i_36875, j_36871, side8_36874)}; call(G.mix3_265, undefined, t69166, uint32_t(3)); }); Value t69170 = Value(function(w4257, "", 1, {sd_36867, Value(reinterpret_cast<uint64_t>(i_36875), 0), Value(reinterpret_cast<uint64_t>(j_36871), 0), side8_36874}, 2)); f4226(out10_36856, all6_36859, t69167, p_36880, side8_36874, o_36881, Value(X_36877), h4_36883, (hx7_36884 * 0.8), (hd_36885 * 0.8), t69168, t69169, Value(0.03), t69170, num(i_36875->v), look7_36870, Value(0.0), Value(true), Value((D11_36878 < 17.0))); });
}
} }
}
}
} }
return undefined;
}
// r4 130450
Value f4274(Value e_37085, Value sc_37058, Box* X_37074) { Globals& G = *now_; 
return ({ const Value t69473[] = {get(get(sc_37058, NM(4), SITE(42878)), NM(492), SITE(42879)), add(Value(1860.0), e_37085), Value(Jround((num(X_37074->v) * 4.0)))}; call(G.hash_268, undefined, t69473, uint32_t(3)); });
}
// edge7 130645
Value f4315(Value p_37340, Value side8_37341) { 
return (less(side8_37341, Value(0.0), 0) ? get(p_37340, NM(1784), SITE(43235)) : get(p_37340, NM(1788), SITE(43236)));
}
// bush2 134483
Value f4443(Value K2_38425, Value X_38426, double d_38427) { Globals& G = *now_; 
Value c2_38428 = listed({Value(192.0), Value(186.0), Value(168.0)});
(void)({ const Value t71601 = K2_38425; ({ const Value t71602[] = {listed({listed({X_38426, Value(1.05), Value(d_38427)}), listed({add(X_38426, Value(2.2)), Value(0.85), Value(d_38427)}), listed({add(X_38426, Value(2.2)), Value(1.75), Value(d_38427)}), listed({add(X_38426, Value(0.2)), Value(1.6), Value(d_38427)})}), c2_38428}; invoke(t71601, NM(169), SITE(44086), t71602, uint32_t(2)); }); });
(void)({ const Value t71603 = K2_38425; ({ const Value t71604[] = {listed({listed({add(X_38426, Value(2.2)), Value(0.85), Value(d_38427)}), listed({add(X_38426, Value(7.6)), Value(1.45), Value(d_38427)}), listed({add(X_38426, Value(7.6)), Value(1.75), Value(d_38427)}), listed({add(X_38426, Value(2.2)), Value(1.75), Value(d_38427)})}), ({ const Value t71605[] = {c2_38428, Value(0.95)}; call(G.dim10_4378, undefined, t71605, uint32_t(2)); })}; invoke(t71603, NM(169), SITE(44087), t71604, uint32_t(2)); }); });
(void)({ const Value t71606 = K2_38425; ({ const Value t71607[] = {add(X_38426, Value(0.3)), add(X_38426, Value(7.4)), Value(1.32), Value(1.42), Value((d_38427 - 0.02)), listed({Value(142.0), Value(74.0), Value(52.0)})}; invoke(t71606, NM(621), SITE(44088), t71607, uint32_t(6)); }); });
(void)({ const Value t71608 = K2_38425; ({ const Value t71609[] = {listed({listed({add(X_38426, Value(1.5)), Value(1.75), Value(d_38427)}), listed({add(X_38426, Value(3.7)), Value(1.7), Value(d_38427)}), listed({add(X_38426, Value(3.4)), Value(2.35), Value(d_38427)}), listed({add(X_38426, Value(1.9)), Value(2.35), Value(d_38427)})}), get(G.C2_4379, NM(228), SITE(44089))}; invoke(t71608, NM(169), SITE(44090), t71609, uint32_t(2)); }); });
(void)({ const Value t71610 = K2_38425; ({ const Value t71611[] = {add(X_38426, Value(1.7)), add(X_38426, Value(3.3)), Value((d_38427 - 5.2)), Value((d_38427 + 5.2)), Value(2.5), Value(2.5), c2_38428}; invoke(t71610, NM(700), SITE(44091), t71611, uint32_t(7)); }); });
(void)({ const Value t71612 = K2_38425; ({ const Value t71613[] = {add(X_38426, Value(1.7)), add(X_38426, Value(3.3)), Value(2.4), Value(2.52), Value((d_38427 - 5.2)), ({ const Value t71614[] = {c2_38428, Value(0.8)}; call(G.dim10_4378, undefined, t71614, uint32_t(2)); })}; invoke(t71612, NM(621), SITE(44092), t71613, uint32_t(6)); }); });
(void)({ const Value t71615 = K2_38425; ({ const Value t71616[] = {listed({listed({add(X_38426, Value(6.7)), Value(1.6), Value(d_38427)}), listed({add(X_38426, Value(7.6)), Value(1.6), Value(d_38427)}), listed({add(X_38426, Value(7.8)), Value(2.9), Value(d_38427)}), listed({add(X_38426, Value(7.2)), Value(2.9), Value(d_38427)})}), listed({Value(142.0), Value(74.0), Value(52.0)})}; invoke(t71615, NM(169), SITE(44093), t71616, uint32_t(2)); }); });
(void)({ const Value t71617 = K2_38425; ({ const Value t71618[] = {add(X_38426, Value(1.5)), Value(0.35), Value(0.35), Value((d_38427 - 0.3)), get(G.C2_4379, NM(979), SITE(44094))}; invoke(t71617, NM(349), SITE(44095), t71618, uint32_t(5)); }); });
(void)({ const Value t71619 = K2_38425; ({ const Value t71620[] = {add(X_38426, Value(1.5)), Value(0.5), Value((d_38427 - 0.28)), add(X_38426, Value(2.2)), Value(0.95), Value(d_38427), Value(0.08), get(G.C2_4379, NM(1847), SITE(44096))}; invoke(t71619, NM(146), SITE(44097), t71620, uint32_t(8)); }); });
(void)({ const Value t71621 = K2_38425; ({ const Value t71622[] = {add(X_38426, Value(7.4)), Value(1.05), Value(0.14), Value(d_38427), get(G.C2_4379, NM(979), SITE(44098))}; invoke(t71621, NM(349), SITE(44099), t71622, uint32_t(5)); }); });
(void)({ const Value t71623 = K2_38425; ({ const Value t71624[] = {Value((num(X_38426) - 0.12)), Value((num(X_38426) - 0.04)), Value(0.5), Value(2.2), Value(d_38427), get(G.C2_4379, NM(65), SITE(44100))}; invoke(t71623, NM(621), SITE(44101), t71624, uint32_t(6)); }); });
return undefined;
}
// line10 134600
Value f4458(Value p_38522, double w_38523, double f3_38524, double z_38525, Value out10_38461) { 
return ({ const Value t71832 = out10_38461; ({ const Value t71833[] = {made(SHAPE(681), {p_38522, Value(w_38523), listed({Value(f3_38524), Value(f3_38524), Value(f3_38524)}), Value(z_38525)})}; invoke(t71832, NM(2), SITE(44157), t71833, uint32_t(1)); }); });
}
// function 134679
Value w4473(const Call& c) { (void)c;   const Value L5_38462 = c.fn->held_()[0]; const Value R6_38463 = c.fn->held_()[1]; const Value out10_38461 = c.fn->held_()[2];  Value i_38621 = c[0]; Value X_38622 = c[1]; Value h4_38623 = c[2]; 
for (Walk t71928(listed({listed({L5_38462, Value(1.0), Value(0.0)}), listed({R6_38463, Value((-1.0)), Value(1.0)})})); t71928.next();) { const Value t71929 = listOf(t71928.now()); Value e_38624 = element(t71929, 0.0); Value g_38625 = element(t71929, 1.0); Value j_38626 = element(t71929, 2.0);
if (less(({ const Value t71930[] = {j_38626}; call(h4_38623, undefined, t71930, uint32_t(1)); }), Value(0.7), 0)) {
{
double w_38627 = ((0.7 + (1.3 * num(({ const Value t71931[] = {j_38626, Value(1.0)}; call(h4_38623, undefined, t71931, uint32_t(2)); })))) * num(g_38625)); double l_38628 = (5.0 + (7.0 * num(({ const Value t71932[] = {j_38626, Value(2.0)}; call(h4_38623, undefined, t71932, uint32_t(2)); })))); Value x_38629 = add(X_38622, Value((4.0 * num(({ const Value t71933[] = {j_38626, Value(3.0)}; call(h4_38623, undefined, t71933, uint32_t(2)); })))));
for (Walk t71934(listed({listed({Value(1.0), listed({Value(138.0), Value(119.0), Value(92.0)}), Value(5.0)}), listed({Value(0.66), listed({Value(172.0), Value(146.0), Value(106.0)}), Value(6.0)})})); t71934.next();) { const Value t71935 = listOf(t71934.now()); Value k_38630 = element(t71935, 0.0); Value c2_38631 = element(t71935, 1.0); Value z_38632 = element(t71935, 2.0);
{
(void)({ const Value t71936 = out10_38461; ({ const Value t71937[] = {made(SHAPE(686), {listed({listed({add(x_38629, Value(((l_38628 * (1.0 - num(k_38630))) * 0.4))), e_38624}), listed({add(x_38629, Value((l_38628 * num(k_38630)))), e_38624}), listed({add(x_38629, Value(((l_38628 * num(k_38630)) * 0.74))), add(e_38624, Value(((w_38627 * num(k_38630)) * 0.7)))}), listed({add(x_38629, Value((l_38628 * (0.2 + (0.2 * (1.0 - num(k_38630))))))), add(e_38624, Value((w_38627 * num(k_38630))))})}), c2_38631, z_38632, j_38626})}; invoke(t71936, NM(2), SITE(44167), t71937, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// lit8 137742
Value f4653(Value q2_39853, Value card5_39657, Value tone3_39659) { Globals& G = *now_; 
return ({ const Value t74164[] = {q2_39853, card5_39657, tone3_39659}; call(G.lamplit_4521, undefined, t74164, uint32_t(3)); });
}
// function 137848
Value w4676(const Call& c) { Globals& G = *now_; (void)c;   const Value x_39969 = c.fn->held_()[0]; const double b_39982 = num(c.fn->held_()[1]); const double h4_39983 = num(c.fn->held_()[2]);  Value q2_39984 = c[0]; 
return Value(((((less(({ const Value t74287[] = {Value((num(get(q2_39984, NM(7), SITE(45930))) - num(x_39969)))}; call(G.abs10_4496, undefined, t74287, uint32_t(1)); }), Value(1.5), 0) && less(Value(b_39982), get(q2_39984, NM(129), SITE(45931)), 1)) && less(Value(b_39982), ({ Value t74288 = get(q2_39984, NM(129), SITE(45932)); add(t74288, get(q2_39984, NM(4), SITE(45933))); }), 0)) && less(Value(h4_39983), get(q2_39984, NM(8), SITE(45934)), 1)) && less(Value(h4_39983), ({ Value t74289 = get(q2_39984, NM(8), SITE(45935)); add(t74289, get(q2_39984, NM(140), SITE(45936))); }), 0)));
}
// e 138042
double f4710(Value z_40165, Value card5_40128, double k_40134, double q2_40140) { 
return Jround((((num(z_40165) - num(get(card5_40128, NM(321), SITE(46242)))) * k_40134) / q2_40140));
}
// small9 139200
Value w4799(const Call& c) { Globals& G = *now_; (void)c;     Value K2_40759 = c[0]; const Value t75594 = c[1]; needObject(t75594); Value X_40760 = get(t75594, NM(477), SITE(47017)); Value d_40761 = get(t75594, NM(550), SITE(47018)); 
(void)({ const Value t75595 = K2_40759; ({ const Value t75596[] = {X_40760, d_40761, get(G.C3_4584, NM(1137), SITE(47019))}; invoke(t75595, NM(1137), SITE(47020), t75596, uint32_t(3)); }); });
Value e_40762 = add(d_40761, Value(0.05));
(void)({ const Value t75597 = K2_40759; ({ const Value t75598[] = {add(X_40760, Value(2.15)), Value(1.1), Value(0.13), e_40762, listed({Value(206.0), Value(160.0), Value(130.0)})}; invoke(t75597, NM(349), SITE(47021), t75598, uint32_t(5)); }); });
(void)f4800(2.0, 2.31, 1.16, 1.25, get(G.C3_4584, NM(440), SITE(47022)), 0.01, K2_40759, X_40760, e_40762);
(void)f4800(2.24, 2.4, 1.15, 1.19, ({ const Value t75599[] = {get(G.C3_4584, NM(440), SITE(47023)), Value(0.8)}; call(G.dim13_4583, undefined, t75599, uint32_t(2)); }), 0.015, K2_40759, X_40760, e_40762);
(void)f4800(1.98, 2.34, 0.88, 0.99, get(G.C3_4584, NM(1899), SITE(47024)), 0.01, K2_40759, X_40760, e_40762);
(void)({ const Value t75600 = K2_40759; ({ const Value t75601[] = {add(X_40760, Value(1.62)), Value(1.12), Value(0.11), e_40762, listed({Value(222.0), Value(220.0), Value(214.0)})}; invoke(t75600, NM(349), SITE(47025), t75601, uint32_t(5)); }); });
(void)f4800(1.5, 1.72, 0.88, 0.98, get(G.C3_4584, NM(1003), SITE(47026)), 0.01, K2_40759, X_40760, e_40762);
(void)f4800(1.84, 1.9, 0.88, 1.38, ({ const Value t75602[] = {get(G.C3_4584, NM(1137), SITE(47027)), Value(0.8)}; call(G.dim13_4583, undefined, t75602, uint32_t(2)); }), 0.03, K2_40759, X_40760, e_40762);
double f3_40764 = (num(d_40761) - 1.1);
{ double i_40771 = 0.0;
for (; (i_40771 < 4.0); (i_40771 = (i_40771 + 1.0))) {
(void)({ const Value t75604 = K2_40759; ({ const Value t75605[] = {Value(((-4.6) + (i_40771 * 2.85))), Value(f3_40764), Value(0.0), Value(1.75), Value(0.06), get(G.C3_4584, NM(1889), SITE(47028))}; invoke(t75604, NM(725), SITE(47029), t75605, uint32_t(6)); }); });
} }
for (Walk t75606(listed({Value(0.12), Value(0.9), Value(1.7)})); t75606.next();) { Value y_40772 = t75606.now();
(void)({ const Value t75607 = K2_40759; ({ const Value t75608[] = {Value((-4.6)), y_40772, Value(f3_40764), Value(3.95), y_40772, Value(f3_40764), Value(0.022), get(G.C3_4584, NM(1889), SITE(47030))}; invoke(t75607, NM(146), SITE(47031), t75608, uint32_t(8)); }); });
}
{ double i_40773 = 0.0;
for (; (i_40773 < 22.0); (i_40773 = (i_40773 + 1.0))) {
{
double x_40774 = ((-4.6) + (i_40773 * 0.39));
(void)({ const Value t75610 = K2_40759; ({ const Value t75611[] = {Value(x_40774), Value(0.12), Value(f3_40764), Value((x_40774 + 0.36)), Value(1.7), Value(f3_40764), Value(0.012), ({ const Value t75612[] = {get(G.C3_4584, NM(1889), SITE(47032)), Value(0.92)}; call(G.dim13_4583, undefined, t75612, uint32_t(2)); })}; invoke(t75610, NM(146), SITE(47033), t75611, uint32_t(8)); }); });
(void)({ const Value t75613 = K2_40759; ({ const Value t75614[] = {Value((x_40774 + 0.36)), Value(0.12), Value(f3_40764), Value(x_40774), Value(1.7), Value(f3_40764), Value(0.012), ({ const Value t75615[] = {get(G.C3_4584, NM(1889), SITE(47034)), Value(0.92)}; call(G.dim13_4583, undefined, t75615, uint32_t(2)); })}; invoke(t75613, NM(146), SITE(47035), t75614, uint32_t(8)); }); });
}
} }
return undefined;
}
// portrait 139387
Value f4809(Value c2_40808, Value x_40809, Value y_40810, Value m3_40811, Value q2_40812, Value tone3_40813, Value line10_40814, Value time_40815) { Globals& G = *now_; if (missing(time_40815)) time_40815 = Value(0.0); 
Value o_40816 = made(SHAPE(721), {({ const Value t75681 = ({ const Value t75680 = get(q2_40812, NM(370), SITE(47088)); !t75680.none() ? t75680 : get(q2_40812, NM(1127), SITE(47089)); }); !t75681.none() ? t75681 : Value(1.0); }), get(q2_40812, NM(496), SITE(47090)), get(q2_40812, NM(617), SITE(47091)), time_40815, line10_40814, Value(0.75), get(q2_40812, NM(80), SITE(47092)), get(q2_40812, NM(111), SITE(47093)), Value((less(get(q2_40812, NM(171), SITE(47094)), Value(4.4), 1) && less(m3_40811, Value(18.0), 0)))});
if (((equal(get(q2_40812, NM(152), SITE(47095)), TX(1559)) || equal(get(q2_40812, NM(152), SITE(47096)), TX(1142))) || equal(get(q2_40812, NM(152), SITE(47097)), TX(966)))) {
(void)({ Value t75690 = get(q2_40812, NM(152), SITE(47098)); f1145(c2_40808, t75690, x_40809, y_40810, m3_40811, ({ Obj* t75682 = object(10); copyInto(t75682, o_40816); t75682->put(NM(168), tone3_40813); t75682->put(NM(193), tone3_40813); t75682->put(NM(204), ({ const Value t75683[] = {TX(2656)}; call(tone3_40813, undefined, t75683, uint32_t(1)); })); t75682->put(NM(239), ({ const Value t75684[] = {TX(2657)}; call(tone3_40813, undefined, t75684, uint32_t(1)); })); t75682->put(NM(1012), ({ const Value t75685[] = {TX(2658)}; call(tone3_40813, undefined, t75685, uint32_t(1)); })); t75682->put(NM(990), (({ Value t75687 = get(q2_40812, NM(496), SITE(47100)); equal(t75687, ({ 0.0; undefined; })); }) ? ({ const Value t75686 = get(q2_40812, NM(990), SITE(47099)); truthy(t75686) ? t75686 : Value(0.0); }) : Value(0.0))); t75682->put(NM(993), get(q2_40812, NM(993), SITE(47101))); t75682->put(NM(1010), ({ const Value t75689 = get(q2_40812, NM(1010), SITE(47102)); !truthy(t75689) ? t75689 : ({ const Value t75688[] = {TX(1787)}; call(tone3_40813, undefined, t75688, uint32_t(1)); }); })); t75682->put(NM(983), Value((num(time_40815) * 2.0))); Value{t75682}; })); });
} else {
if ((equal(get(q2_40812, NM(152), SITE(47103)), TX(1492)) || equal(get(q2_40812, NM(152), SITE(47104)), TX(1482)))) {
{
(void)({ double t75695 = (num(m3_40811) * (equal(get(q2_40812, NM(152), SITE(47105)), TX(1492)) ? 1.18 : 1.0)); f1145(c2_40808, TX(1482), x_40809, y_40810, Value(t75695), ({ Obj* t75691 = object(6); copyInto(t75691, o_40816); t75691->put(NM(168), tone3_40813); t75691->put(NM(193), tone3_40813); t75691->put(NM(204), ({ const Value t75692[] = {TX(2659)}; call(tone3_40813, undefined, t75692, uint32_t(1)); })); t75691->put(NM(239), ({ const Value t75693[] = {TX(2660)}; call(tone3_40813, undefined, t75693, uint32_t(1)); })); t75691->put(NM(990), ({ const Value t75694 = get(q2_40812, NM(990), SITE(47106)); truthy(t75694) ? t75694 : Value(0.0); })); Value{t75691}; })); });
if (equal(get(q2_40812, NM(152), SITE(47107)), TX(1492))) {
{
double e_40817 = ((num(get(o_40816, NM(370), SITE(47108))) * num(m3_40811)) * 1.18);
(void)f4810(listed({listed({Value((-0.13)), Value(0.3)}), listed({Value((-0.24)), Value(0.5)}), listed({Value((-0.37)), Value(0.53)}), listed({Value((-0.43)), Value(0.43)}), listed({Value((-0.41)), Value(0.3)}), listed({Value((-0.3)), Value(0.24)}), listed({Value((-0.16)), Value(0.2)})}), TX(2661), tone3_40813, c2_40808, x_40809, e_40817, y_40810, m3_40811);
(void)f4810(listed({listed({Value(0.09), Value(0.47)}), listed({Value(0.1), Value(0.53)}), listed({Value(0.13), Value(0.49)}), listed({Value(0.15), Value(0.54)}), listed({Value(0.17), Value(0.49)}), listed({Value(0.19), Value(0.51)}), listed({Value(0.19), Value(0.45)})}), TX(2662), tone3_40813, c2_40808, x_40809, e_40817, y_40810, m3_40811);
}
}
}
} else {
if (equal(get(q2_40812, NM(152), SITE(47109)), TX(2245))) {
{
double e_40824 = (num(get(o_40816, NM(370), SITE(47110))) * num(m3_40811)); Value g_40826 = TX(2663);
(void)({ const Value t75697 = ({ const Value t75696[] = {TX(2664)}; call(tone3_40813, undefined, t75696, uint32_t(1)); }); set(c2_40808, NM(27), t75697, SITE(47111)); t75697; });
(void)({ const Value t75698 = c2_40808; invoke(t75698, NM(119), SITE(47112), nullptr, uint32_t(0)); });
for (Walk t75699(({ const Value t75702 = listed({listed({Value((-0.28)), Value(0.44)}), listed({Value(0.36), Value(0.47)}), listed({Value(0.42), Value(0.78)}), listed({Value((-0.33)), Value(0.84)})}); invoke(t75702, NM(71), SITE(47113), nullptr, uint32_t(0)); })); t75699.next();) { const Value t75700 = listOf(t75699.now()); Value i_40833 = element(t75700, 0.0); const Value t75701 = listOf(element(t75700, 1.0)); Value a2_40834 = element(t75701, 0.0); Value b_40835 = element(t75701, 1.0);
if (truthy(i_40833)) { (void)({ const Value t75703 = c2_40808; ({ const Value t75704[] = {add(x_40809, Value((num(a2_40834) * e_40824))), Value((num(y_40810) - (num(b_40835) * num(m3_40811))))}; invoke(t75703, NM(276), SITE(47114), t75704, uint32_t(2)); }); });
 } else { (void)({ const Value t75705 = c2_40808; ({ const Value t75706[] = {add(x_40809, Value((num(a2_40834) * e_40824))), Value((num(y_40810) - (num(b_40835) * num(m3_40811))))}; invoke(t75705, NM(326), SITE(47115), t75706, uint32_t(2)); }); });
 }
}
(void)({ const Value t75707 = c2_40808; invoke(t75707, NM(204), SITE(47116), nullptr, uint32_t(0)); });
(void)({ const Value t75709 = ({ const Value t75708[] = {TX(2665)}; call(tone3_40813, undefined, t75708, uint32_t(1)); }); set(c2_40808, NM(27), t75709, SITE(47117)); t75709; });
(void)({ const Value t75710 = c2_40808; invoke(t75710, NM(119), SITE(47118), nullptr, uint32_t(0)); });
for (Walk t75711(({ const Value t75714 = listed({listed({Value((-0.34)), Value(0.7)}), listed({Value(0.1), Value(0.62)}), listed({Value(0.44), Value(0.76)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.1), Value(1.1)}), listed({Value((-0.36)), Value(1.02)})}); invoke(t75714, NM(71), SITE(47119), nullptr, uint32_t(0)); })); t75711.next();) { const Value t75712 = listOf(t75711.now()); Value i_40836 = element(t75712, 0.0); const Value t75713 = listOf(element(t75712, 1.0)); Value a2_40837 = element(t75713, 0.0); Value b_40838 = element(t75713, 1.0);
if (truthy(i_40836)) { (void)({ const Value t75715 = c2_40808; ({ const Value t75716[] = {add(x_40809, Value((num(a2_40837) * e_40824))), Value((num(y_40810) - (num(b_40838) * num(m3_40811))))}; invoke(t75715, NM(276), SITE(47120), t75716, uint32_t(2)); }); });
 } else { (void)({ const Value t75717 = c2_40808; ({ const Value t75718[] = {add(x_40809, Value((num(a2_40837) * e_40824))), Value((num(y_40810) - (num(b_40838) * num(m3_40811))))}; invoke(t75717, NM(326), SITE(47121), t75718, uint32_t(2)); }); });
 }
}
(void)({ const Value t75719 = c2_40808; invoke(t75719, NM(204), SITE(47122), nullptr, uint32_t(0)); });
(void)({ const Value t75721 = ({ const Value t75720 = TX(225); set(c2_40808, NM(325), t75720, SITE(47123)); t75720; }); set(c2_40808, NM(303), t75721, SITE(47124)); t75721; });
(void)f4812(listed({listed({Value((-0.42)), Value(0.2)}), listed({Value(0.44), Value(0.2)}), listed({Value(0.36), Value(0.32)}), listed({Value((-0.3)), Value(0.42)})}), 0.03, g_40826, tone3_40813, c2_40808, m3_40811, x_40809, e_40824, y_40810);
(void)f4812(listed({listed({Value((-0.4)), Value(0.95)}), listed({Value(0.5), Value(0.84)}), listed({Value(0.4), Value(0.46)}), listed({Value((-0.3)), Value(0.42)}), listed({Value((-0.4)), Value(0.95)})}), 0.026, g_40826, tone3_40813, c2_40808, m3_40811, x_40809, e_40824, y_40810);
{ double i_40839 = 1.0;
for (; (i_40839 < 7.0); (i_40839 = (i_40839 + 1.0))) {
{
double u_40840 = (i_40839 / 7.0);
(void)f4812(listed({listed({Value(((-0.4) + (0.9 * u_40840))), Value((0.95 - (0.11 * u_40840)))}), listed({Value(((-0.3) + (0.7 * u_40840))), Value((0.42 + (0.04 * u_40840)))})}), 0.011, g_40826, tone3_40813, c2_40808, m3_40811, x_40809, e_40824, y_40810);
}
} }
for (Walk t75723(listed({Value(0.3), Value(0.62)})); t75723.next();) { Value v_40841 = t75723.now();
(void)f4812(listed({listed({Value(((-0.3) - (0.1 * num(v_40841)))), Value((0.42 + (0.53 * num(v_40841))))}), listed({Value((0.4 + (0.1 * num(v_40841)))), Value((0.46 + (0.38 * num(v_40841))))})}), 0.011, g_40826, tone3_40813, c2_40808, m3_40811, x_40809, e_40824, y_40810);
}
(void)f4812(listed({listed({Value((-0.4)), Value(0.95)}), listed({Value((-0.55)), Value(1.02)})}), 0.04, TX(2666), tone3_40813, c2_40808, m3_40811, x_40809, e_40824, y_40810);
for (Walk t75724(listed({Value((-0.36)), Value(0.4)})); t75724.next();) { Value a2_40842 = t75724.now();
{
(void)({ const Value t75726 = ({ const Value t75725[] = {TX(2667)}; call(tone3_40813, undefined, t75725, uint32_t(1)); }); set(c2_40808, NM(27), t75726, SITE(47125)); t75726; });
(void)({ const Value t75727 = c2_40808; invoke(t75727, NM(119), SITE(47126), nullptr, uint32_t(0)); });
(void)({ const Value t75728 = c2_40808; ({ const Value t75729[] = {add(x_40809, Value((num(a2_40842) * e_40824))), Value((num(y_40810) - (0.07 * num(m3_40811)))), Value((0.07 * num(m3_40811))), Value(0.0), Value(G.TAU59_4588)}; invoke(t75728, NM(275), SITE(47127), t75729, uint32_t(5)); }); });
(void)({ const Value t75730 = c2_40808; invoke(t75730, NM(204), SITE(47128), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(get(q2_40812, NM(152), SITE(47129)), TX(2668))) {
{
double e_40843 = (num(get(o_40816, NM(370), SITE(47130))) * num(m3_40811));
(void)f4814((-0.72), 0.3, 0.16, 0.82, TX(2669), tone3_40813, c2_40808, x_40809, e_40843, y_40810, m3_40811, line10_40814);
(void)f4814(0.3, 0.78, 0.16, 0.5, TX(2669), tone3_40813, c2_40808, x_40809, e_40843, y_40810, m3_40811, line10_40814);
(void)f4814((-0.72), 0.78, 0.1, 0.18, TX(2670), tone3_40813, c2_40808, x_40809, e_40843, y_40810, m3_40811, line10_40814);
(void)f4814(0.62, 0.72, 0.5, 1.02, TX(2671), tone3_40813, c2_40808, x_40809, e_40843, y_40810, m3_40811, line10_40814);
(void)({ double t75733 = (num(x_40809) - (0.12 * e_40843)); double t75734 = (num(y_40810) - (0.4 * num(m3_40811))); f931(c2_40808, Value(t75733), Value(t75734), m3_40811, ({ Obj* t75731 = object(10); copyInto(t75731, get(G.CLOTH7_4593, NM(1778), SITE(47131))); t75731->put(NM(460), TX(2672)); t75731->put(NM(361), TX(1320)); t75731->put(NM(168), tone3_40813); t75731->put(NM(370), get(o_40816, NM(370), SITE(47132))); t75731->put(NM(49), line10_40814); t75731->put(NM(502), time_40815); t75731->put(NM(80), Value(9.0)); t75731->put(NM(297), Value(1.0)); t75731->put(NM(469), ({ const Value t75732[] = {TX(2672)}; call(tone3_40813, undefined, t75732, uint32_t(1)); })); Value{t75731}; })); });
for (Walk t75735(listed({Value((-0.5)), Value(0.5)})); t75735.next();) { Value a2_40850 = t75735.now();
{
(void)({ const Value t75737 = ({ const Value t75736[] = {TX(2673)}; call(tone3_40813, undefined, t75736, uint32_t(1)); }); set(c2_40808, NM(27), t75737, SITE(47133)); t75737; });
(void)({ const Value t75738 = c2_40808; invoke(t75738, NM(119), SITE(47134), nullptr, uint32_t(0)); });
(void)({ const Value t75739 = c2_40808; ({ const Value t75740[] = {add(x_40809, Value((num(a2_40850) * e_40843))), Value((num(y_40810) - (0.15 * num(m3_40811)))), Value((0.15 * num(m3_40811))), Value(0.0), Value(G.TAU59_4588)}; invoke(t75739, NM(275), SITE(47135), t75740, uint32_t(5)); }); });
(void)({ const Value t75741 = c2_40808; invoke(t75741, NM(204), SITE(47136), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t75742 = glue({TX(2674), Value((0.35 + (0.65 * double((std::sin((num(time_40815) * 7.0)) > 0.0))))), TX(22)}); set(c2_40808, NM(27), t75742, SITE(47137)); t75742; });
(void)({ const Value t75743 = c2_40808; invoke(t75743, NM(119), SITE(47138), nullptr, uint32_t(0)); });
(void)({ const Value t75744 = c2_40808; ({ const Value t75745[] = {Value((num(x_40809) - (0.62 * e_40843))), Value((num(y_40810) - (0.92 * num(m3_40811)))), Value((0.07 * num(m3_40811))), Value(0.0), Value(G.TAU59_4588)}; invoke(t75744, NM(275), SITE(47139), t75745, uint32_t(5)); }); });
(void)({ const Value t75746 = c2_40808; invoke(t75746, NM(204), SITE(47140), nullptr, uint32_t(0)); });
(void)f4814(0.78, 0.92, 0.02, 0.2, TX(2675), tone3_40813, c2_40808, x_40809, e_40843, y_40810, m3_40811, line10_40814);
}
} else {
{
Value w_40851 = ({ const Value t75748 = ({ Value t75747 = G.CLOTH7_4593; element(t75747, get(q2_40812, NM(152), SITE(47141))); }); truthy(t75748) ? t75748 : get(G.CLOTH7_4593, NM(1901), SITE(47142)); });
(void)f931(c2_40808, x_40809, y_40810, m3_40811, ({ Obj* t75749 = object(12); copyInto(t75749, w_40851); t75749->put(NM(80), get(q2_40812, NM(80), SITE(47143))); t75749->put(NM(361), ({ const Value t75750 = get(q2_40812, NM(361), SITE(47144)); truthy(t75750) ? t75750 : (truthy(get(q2_40812, NM(96), SITE(47145))) ? TX(499) : TX(500)); })); t75749->put(NM(168), tone3_40813); t75749->put(NM(370), get(o_40816, NM(370), SITE(47146))); t75749->put(NM(496), get(q2_40812, NM(496), SITE(47147))); t75749->put(NM(617), ({ const Value t75751 = get(q2_40812, NM(617), SITE(47148)); !truthy(t75751) ? t75751 : Value(!equal(get(q2_40812, NM(152), SITE(47149)), TX(2676))); })); t75749->put(NM(502), time_40815); t75749->put(NM(49), line10_40814); t75749->put(NM(152), ({ const Value t75752 = get(w_40851, NM(152), SITE(47150)); truthy(t75752) ? t75752 : Value(1.0); })); copyInto(t75749, (truthy(({ const Value t75754 = get(q2_40812, NM(96), SITE(47151)); !truthy(t75754) ? t75754 : Value(({ Value t75753 = get(q2_40812, NM(496), SITE(47152)); !equal(t75753, ({ 0.0; undefined; })); })); })) ? made(SHAPE(722), {Value(1.0), made(SHAPE(160), {listed({Value(0.34), Value((0.1 + (0.16 * std::sin((num(time_40815) * 9.0)))))}), listed({Value((-0.2)), Value(((-0.2) + (0.1 * std::sin(((num(time_40815) * 9.0) + 1.0)))))})})}) : Value(0.0))); t75749->put(NM(84), (equal(get(q2_40812, NM(152), SITE(47153)), TX(2677)) ? TX(1389) : ({ 0.0; undefined; }))); Value{t75749}; }));
if (equal(get(q2_40812, NM(152), SITE(47154)), TX(2678))) {
{
double e_40852 = (num(get(o_40816, NM(370), SITE(47155))) * num(m3_40811)); Value g_40853 = ({ const Value t75755[] = {TX(883)}; call(tone3_40813, undefined, t75755, uint32_t(1)); });
(void)({ const Value t75756 = g_40853; set(c2_40808, NM(27), t75756, SITE(47156)); t75756; });
(void)({ const Value t75757 = c2_40808; invoke(t75757, NM(119), SITE(47157), nullptr, uint32_t(0)); });
(void)({ const Value t75758 = c2_40808; ({ const Value t75759[] = {add(x_40809, Value((0.3 * e_40852))), Value((num(y_40810) - (1.06 * num(m3_40811))))}; invoke(t75758, NM(326), SITE(47158), t75759, uint32_t(2)); }); });
(void)({ const Value t75760 = c2_40808; ({ const Value t75761[] = {add(x_40809, Value((0.46 * e_40852))), Value((num(y_40810) - (1.06 * num(m3_40811))))}; invoke(t75760, NM(276), SITE(47159), t75761, uint32_t(2)); }); });
(void)({ const Value t75762 = c2_40808; ({ const Value t75763[] = {add(x_40809, Value((0.42 * e_40852))), Value((num(y_40810) - (1.24 * num(m3_40811))))}; invoke(t75762, NM(276), SITE(47160), t75763, uint32_t(2)); }); });
(void)({ const Value t75764 = c2_40808; ({ const Value t75765[] = {add(x_40809, Value((0.34 * e_40852))), Value((num(y_40810) - (1.24 * num(m3_40811))))}; invoke(t75764, NM(276), SITE(47161), t75765, uint32_t(2)); }); });
(void)({ const Value t75766 = c2_40808; invoke(t75766, NM(277), SITE(47162), nullptr, uint32_t(0)); });
(void)({ const Value t75767 = c2_40808; invoke(t75767, NM(204), SITE(47163), nullptr, uint32_t(0)); });
for (Walk t75768(listed({listed({Value(0.05), Value(0.98)}), listed({Value(0.12), Value(0.94)})})); t75768.next();) { const Value t75769 = listOf(t75768.now()); Value a2_40854 = element(t75769, 0.0); Value b_40855 = element(t75769, 1.0);
{
(void)({ const Value t75770 = c2_40808; invoke(t75770, NM(119), SITE(47164), nullptr, uint32_t(0)); });
(void)({ const Value t75771 = c2_40808; ({ const Value t75772[] = {add(x_40809, Value((num(a2_40854) * e_40852))), Value((num(y_40810) - (num(b_40855) * num(m3_40811)))), Value((0.042 * num(m3_40811))), Value(0.0), Value(G.TAU59_4588)}; invoke(t75771, NM(275), SITE(47165), t75772, uint32_t(5)); }); });
(void)({ const Value t75774 = ({ const Value t75773[] = {TX(2679)}; call(tone3_40813, undefined, t75773, uint32_t(1)); }); set(c2_40808, NM(27), t75774, SITE(47166)); t75774; });
(void)({ const Value t75775 = c2_40808; invoke(t75775, NM(204), SITE(47167), nullptr, uint32_t(0)); });
(void)({ const Value t75776 = line10_40814; set(c2_40808, NM(289), t75776, SITE(47168)); t75776; });
(void)({ const double t75777 = 0.7; set(c2_40808, NM(290), Value(t75777), SITE(47169)); t75777; });
(void)({ const Value t75778 = c2_40808; invoke(t75778, NM(291), SITE(47170), nullptr, uint32_t(0)); });
}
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
// full 143857
Value f5021(Value p_42157) { 
double q2_42158 = (({ double t77947 = ({ double t77945 = ({ Value t77943 = element(p_42157, 0.0); (num(t77943) * num(element(p_42157, 0.0))); }); (t77945 + ({ Value t77944 = element(p_42157, 1.0); (num(t77944) * num(element(p_42157, 1.0))); })); }); (t77947 + ({ Value t77946 = element(p_42157, 2.0); (num(t77946) * num(element(p_42157, 2.0))); })); }) + 1.0);
return ({ Arr* t77948 = array(3); spread(t77948, p_42157); t77948->push(Value(q2_42158)); t77948->push(Value(std::sqrt(q2_42158))); Value{t77948}; });
}
// plain_ 144744
Value f5197(Value q2_43102, Value put7_42517, Value V5_42516, Value len3_42475) { 
for (Walk t79695(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t79695.next();) { Value e_43103 = t79695.now();
(void)({ Value t79696 = element(element(q2_43102, e_43103), 0.0); Value t79697 = listed({Value(0.0), Value(0.0)}); f5112(t79696, t79697, Value(1.0), Value(0.0), element(element(q2_43102, e_43103), 1.0), V5_42516, len3_42475); });
}
return undefined;
}
// timeOf 157350
double f5446(Value i_44912, Value course2_44913, Value kg_44914, Value power2_44915, Value slows2_44916, Value g_44917, Value b_44918) { Globals& G = *now_; if (missing(kg_44914)) kg_44914 = Value(0.0); if (missing(power2_44915)) power2_44915 = Value(1.0); if (missing(slows2_44916)) slows2_44916 = null; if (missing(g_44917)) g_44917 = Value(0.98); if (missing(b_44918)) b_44918 = Value(0.9); 
Value q2_44919 = f5444(i_44912);
if (!truthy(q2_44919)) {
return INFINITY;
}
Value m3_44920 = ({ const Value t82645[] = {i_44912, kg_44914}; construct(G.Motor_5251, t82645, uint32_t(2)); });
(void)({ const Value t82646 = power2_44915; set(m3_44920, NM(2060), t82646, SITE(51398)); t82646; });
Value P15_44921 = (truthy(({ const Value t82649 = G.PLAN2_5253; !truthy(t82649) ? t82649 : Value(({ Value t82648 = lengthOf(G.PLAN2_5253, SITE(51401)); less(t82648, get(course2_44913, NM(126), SITE(51402)), 1); })); })) ? G.PLAN2_5253 : (G.PLAN2_5253 = ({ const Value t82647[] = {add(get(course2_44913, NM(126), SITE(51399)), Value(1.0))}; construct(global(NM(205), SITE(51400)), t82647, uint32_t(1)); })));
(void)({ Value t82650 = get(m3_44920, NM(2010), SITE(51403)); f5445(q2_44919, course2_44913, g_44917, b_44918, t82650, get(course2_44913, NM(2019), SITE(51404)), P15_44921); });
double s2_44922 = 0.0; double t_44923 = 0.0;
while ((({ double t82651 = s2_44922; less(Value(t82651), get(course2_44913, NM(85), SITE(51405)), 0); }) && (t_44923 < 3600.0))) {
{
double k_44924 = ({ Value t82654 = get(course2_44913, NM(126), SITE(51406)); Jmin(num(t82654), double(i32(({ double t82653 = ({ double t82652 = s2_44922; (t82652 + (num(get(m3_44920, NM(296), SITE(51407))) * 0.1)); }); (t82653 / num(get(course2_44913, NM(681), SITE(51408)))); })) | i32(0.0))); }); Value lim9_44925 = element(P15_44921, k_44924); double over25_44926 = (num(get(m3_44920, NM(296), SITE(51409))) - num(lim9_44925)); Value v_44927 = get(m3_44920, NM(296), SITE(51410));
(void)({ const Value t82655 = m3_44920; ({ const Value t82656[] = {Value(G.DT_5252), Value(((over25_44926 > (-0.1)) ? 0.0 : 1.0)), ((over25_44926 > 0.2) ? ({ const Value t82657[] = {Value((over25_44926 * 0.6))}; call(G.clamp25_5240, undefined, t82657, uint32_t(1)); }) : Value(0.0)), ({ Value t82660 = get(course2_44913, NM(674), SITE(51411)); element(t82660, ({ Value t82659 = get(course2_44913, NM(126), SITE(51412)); Jmin(num(t82659), double(i32(({ double t82658 = s2_44922; (t82658 / num(get(course2_44913, NM(681), SITE(51413)))); })) | i32(0.0))); })); }), ({ Value t82663 = get(course2_44913, NM(756), SITE(51414)); element(t82663, ({ Value t82662 = get(course2_44913, NM(126), SITE(51415)); Jmin(num(t82662), double(i32(({ double t82661 = s2_44922; (t82661 / num(get(course2_44913, NM(681), SITE(51416)))); })) | i32(0.0))); })); }), Value(0.0), get(course2_44913, NM(2019), SITE(51417))}; invoke(t82655, NM(2008), SITE(51418), t82656, uint32_t(7)); }); });
if (truthy(({ const Value t82664 = slows2_44916; !truthy(t82664) ? t82664 : Value((over25_44926 > 0.2)); }))) {
(void)({ const Value t82665[] = {Value(s2_44922), Value((num(v_44927) - num(get(m3_44920, NM(296), SITE(51419)))))}; call(slows2_44916, undefined, t82665, uint32_t(2)); });
}
(void)(s2_44922 = ({ double t82667 = s2_44922; (t82667 + ({ double t82666 = (num(add(v_44927, get(m3_44920, NM(296), SITE(51420)))) / 2.0); (t82666 * G.DT_5252); })); }));
(void)(t_44923 = ({ double t82668 = t_44923; (t82668 + G.DT_5252); }));
}
}
return ({ double t82671 = t_44923; (t82671 - ({ double t82670 = ({ double t82669 = s2_44922; (t82669 - num(get(course2_44913, NM(85), SITE(51421)))); }); (t82670 / Jmax(1.0, num(get(m3_44920, NM(296), SITE(51422))))); })); });
}
// function 164729
Value w5493(const Call& c) { (void)c;   Box* z_45189 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* short2_45190 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value x_45171 = c.fn->held_()[2];  Value q2_45193 = c[0]; 
return ({ Value t83133 = z_45189->v; f5491(q2_45193, t83133, short2_45190->v, x_45171); });
}
// thin2 165690
double f5525(Value B14_45363, double n3_45364, Value w_45365, Value h4_45366, Value most2_45367) { Globals& G = *now_; if (missing(most2_45367)) most2_45367 = Value(G.MOST20_5493); 
double sum5_45368 = 0.0;
{ double j_45370 = 0.0;
for (; (j_45370 < n3_45364); (void)(j_45370 = (j_45370 + 6.0))) {
{
Value r4_45371 = element(B14_45363, (j_45370 + 2.0)); double on14_45372 = ({ Value t83496 = ({ const Value t83488[] = {Value(({ double t83491 = ({ double t83490 = ({ double t83489 = (num(w_45365) / 2.0); (t83489 + (0.75 * num(r4_45371))); }); (t83490 - std::fabs(num(element(B14_45363, j_45370)))); }); (t83491 / ((0.5 * num(r4_45371)) + 0.1)); }))}; call(G.clamp4_264, undefined, t83488, uint32_t(1)); }); (num(t83496) * num(({ const Value t83492[] = {Value(({ double t83495 = ({ double t83494 = ({ double t83493 = (num(h4_45366) / 2.0); (t83493 + (0.75 * num(r4_45371))); }); (t83494 - std::fabs(num(element(B14_45363, (j_45370 + 1.0))))); }); (t83495 / ((0.5 * num(r4_45371)) + 0.1)); }))}; call(G.clamp4_264, undefined, t83492, uint32_t(1)); }))); }); double part3_45373 = ({ double t83498 = ((0.85 * num(r4_45371)) * num(r4_45371)); (t83498 / ({ double t83497 = (num(r4_45371) * num(r4_45371)); (t83497 + ((0.4 * num(w_45365)) * num(h4_45366))); })); });
(void)({ const double t83499 = on14_45372; put(B14_45363, Value((j_45370 + 4.0)), Value(t83499)); t83499; });
(void)(sum5_45368 = ({ double t83500 = sum5_45368; (t83500 - std::log((1.0 - Jmin(0.98, ((num(element(B14_45363, (j_45370 + 3.0))) * on14_45372) * part3_45373))))); }));
}
} }
double k_45369 = ((sum5_45368 > 0.0) ? Jmin(1.0, ({ double t83501 = (-std::log((1.0 - num(most2_45367)))); (t83501 / sum5_45368); })) : 1.0);
{ double j_45374 = 0.0;
for (; (j_45374 < n3_45364); (void)(j_45374 = (j_45374 + 6.0))) {
(void)({ double t83504 = (j_45374 + 5.0); ({ const double t83503 = (1.0 - (num(element(B14_45363, (j_45374 + 4.0))) * (1.0 - k_45369))); put(B14_45363, Value(t83504), Value(t83503)); t83503; }); });
} }
return (1.0 - std::exp(((-sum5_45368) * k_45369)));
}
// function 173275
Value w5823(const Call& c) { (void)c;     Value l_46480 = c[0]; 
return get(l_46480, NM(123), SITE(54795));
}
// nextRound 174642
Value f5889(Value s2_46694) { Globals& G = *now_; 
Value e_46695 = get(s2_46694, NM(2240), SITE(55538));
if (truthy(({ const Value t87066 = ({ const Value t87065 = get(e_46695, NM(15), SITE(55539)); !truthy(t87065) ? t87065 : Value(!equal(get(e_46695, NM(83), SITE(55540)), TX(3554))); }); !truthy(t87066) ? t87066 : Value(!equal(get(e_46695, NM(83), SITE(55541)), TX(767))); }))) {
{
(void)({ const Value t87067 = f5894(s2_46694, e_46695, (truthy(get(e_46695, NM(2340), SITE(55543))) ? get(e_46695, NM(2333), SITE(55542)) : TX(3154))); set(e_46695, NM(2334), t87067, SITE(55544)); t87067; });
if (truthy(get(e_46695, NM(2340), SITE(55545)))) {
{
Value k2_46697 = ({ const Value t87073 = ({ const Value t87071 = ({ const Value t87068[] = {s2_46694, ({ const Value t87069 = get(e_46695, NM(2334), SITE(55546)); ({ const Value t87070[] = {Value(function(w5890, "", 2, {}, 2))}; invoke(t87069, NM(16), SITE(55547), t87070, uint32_t(1)); }); })}; call(G.shuffle_5717, undefined, t87068, uint32_t(2)); }); ({ const Value t87072[] = {Value(function(w5891, "", 2, {e_46695}, 2))}; invoke(t87071, NM(78), SITE(55548), t87072, uint32_t(1)); }); }); ({ const Value t87074[] = {Value(function(w5892, "", 1, {e_46695}, 2))}; invoke(t87073, NM(70), SITE(55549), t87074, uint32_t(1)); }); }); Value at19_46698 = ({ const Value t87077 = ({ const Value t87075 = k2_46697; ({ const Value t87076[] = {Value(function(w5893, "", 1, {e_46695}, 2))}; invoke(t87075, NM(208), SITE(55550), t87076, uint32_t(1)); }); }); !t87077.none() ? t87077 : element(k2_46697, 0.0); });
(void)({ const Value t87078 = TX(3154); put(get(e_46695, NM(2334), SITE(55551)), at19_46698, t87078); t87078; });
(void)({ const bool t87079 = false; set(e_46695, NM(2340), Value(t87079), SITE(55552)); t87079; });
}
}
}
}
({ const Value t87080 = e_46695; const Value t87082 = get(t87080, NM(15), SITE(55553)); const double t87083 = (num(t87082) + 1.0); set(t87080, NM(15), Value(t87083), SITE(55554)); t87083; });
Value k_46696 = ({ const Value t87084 = get(e_46695, NM(2334), SITE(55555)); ({ const Value t87085[] = {TX(3154)}; invoke(t87084, NM(229), SITE(55556), t87085, uint32_t(1)); }); });
if (!equal(get(e_46695, NM(83), SITE(55557)), TX(3554))) {
(void)({ const Value t87088 = ({ const Value t87087 = ({ Value t87086 = get(e_46695, NM(2334), SITE(55558)); element(t87086, double(i32(num(k_46696)) ^ i32(1.0))); }); !t87087.none() ? t87087 : null; }); set(e_46695, NM(2333), t87088, SITE(55559)); t87088; });
}
(void)({ const Value t87089 = TX(3637); set(e_46695, NM(1912), t87089, SITE(55560)); t87089; });
(void)({ const Value t87090 = TX(2); set(e_46695, NM(1221), t87090, SITE(55561)); t87090; });
(void)({ const Value t87091 = null; set(e_46695, NM(2123), t87091, SITE(55562)); t87091; });
(void)({ const Value t87095 = ({ const Value t87094 = ({ const Value t87093 = ({ const Value t87092 = null; set(e_46695, NM(2059), t87092, SITE(55563)); t87092; }); set(e_46695, NM(2341), t87093, SITE(55564)); t87093; }); set(e_46695, NM(2342), t87094, SITE(55565)); t87094; }); set(e_46695, NM(2343), t87095, SITE(55566)); t87095; });
(void)({ const Value t87096 = (truthy(get(e_46695, NM(2333), SITE(55567))) ? f5897(s2_46694, e_46695, undefined) : null); set(e_46695, NM(2196), t87096, SITE(55568)); t87096; });
(void)({ const Value t87103 = (truthy(({ const Value t87102 = ({ const Value t87101[] = {get(e_46695, NM(2333), SITE(55574))}; call(G.isRival_5827, undefined, t87101, uint32_t(1)); }); !truthy(t87102) ? t87102 : Value(!truthy(get(e_46695, NM(2034), SITE(55575)))); })) ? ({ const Value t87097 = G.TALE_5978; ({ const Value t87098[] = {s2_46694, get(e_46695, NM(2333), SITE(55569)), TX(74), ({ Obj* t87099 = object(2); copyInto(t87099, ({ Value t87100 = get(s2_46694, NM(2166), SITE(55570)); element(t87100, get(e_46695, NM(2333), SITE(55571))); })); t87099->put(NM(1450), get(e_46695, NM(1450), SITE(55572))); Value{t87099}; })}; invoke(t87097, NM(69), SITE(55573), t87098, uint32_t(4)); }); }) : TX(2)); set(e_46695, NM(2260), t87103, SITE(55576)); t87103; });
(void)({ const Value t87104 = TX(2); set(e_46695, NM(2250), t87104, SITE(55577)); t87104; });
return undefined;
}
// function 176501
Value w6029(const Call& c) { (void)c;     Value q2_47227 = c[0]; 
return listed({get(q2_47227, NM(80), SITE(57483)), q2_47227});
}
// function 176582
Value w6042(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47231 = c.fn->held_()[0];  Value p2_47277 = c[0]; 
(void)({ const Value t89200[] = {p2_47277, listed({listed({TX(4133), Value(0.295), Value(0.052), TX(4134)}), listed({TX(4135), Value(0.242), Value(0.052), TX(4134)}), listed({Value(toStr(({ const Value t89201 = get(s2_47231, NM(2059), SITE(57559)); !t89201.none() ? t89201 : Value(3.0); }))), Value(0.045), Value(0.17), TX(3997)})}), made(SHAPE(995), {Value(0.62), Value(0.36), TX(4136), TX(4137)})}; call(G.plate4_2450, undefined, t89200, uint32_t(3)); });
(void)({ const Value t89202 = p2_47277; ({ const Value t89203[] = {listed({listed({Value(0.24), Value(0.025)}), listed({Value(0.38), Value(0.025)}), listed({Value(0.38), Value(0.2)}), listed({Value(0.24), Value(0.2)})}), Value(0.0), TX(4138)}; invoke(t89202, NM(124), SITE(57560), t89203, uint32_t(3)); }); });
return undefined;
}
// function 176587
Value w6044(const Call& c) { (void)c;   const Value p2_47278 = c.fn->held_()[0]; const Value s2_47231 = c.fn->held_()[1];  const Value t89206 = listOf(c[0]); Value a2_47279 = element(t89206, 0.0); Value b_47280 = element(t89206, 1.0); Value u_47281 = element(t89206, 2.0); Value v_47282 = element(t89206, 3.0); Value r4_47283 = element(t89206, 4.0); Value n3_47284 = c[1]; 
return ({ const Value t89207 = p2_47278; ({ const Value t89208[] = {a2_47279, b_47280, Value(function(w6045, "", 1, {u_47281, v_47282, n3_47284, s2_47231}, 2)), r4_47283}; invoke(t89207, NM(664), SITE(57562), t89208, uint32_t(4)); }); });
}
// function 176631
Value w6060(const Call& c) { Globals& G = *now_; (void)c;     Value p3_47301 = c[0]; 
return ({ const Value t89266[] = {p3_47301, Value(2.0)}; call(G.lying_2414, undefined, t89266, uint32_t(2)); });
}
// function 177178
Value w6098(const Call& c) { (void)c;   const Value P15_47433 = c.fn->held_()[0];  Value p2_47449 = c[0]; 
return ({ const Value t89570 = p2_47449; ({ const Value t89571[] = {Value((-0.05)), Value(0.0), add(get(get(get(P15_47433, NM(81), SITE(57818)), NM(796), SITE(57819)), NM(4), SITE(57820)), Value(0.1)), Value(0.05), TX(4217)}; invoke(t89570, NM(61), SITE(57821), t89571, uint32_t(5)); }); });
}
// function 180875
Value w6396(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48396 = c.fn->held_()[0]; const Value t0_48387 = c.fn->held_()[1]; const Value G22_48382 = c.fn->held_()[2]; const Value c3_48390 = c.fn->held_()[3]; const double hx7_48393 = num(c.fn->held_()[4]); const double hy2_48394 = num(c.fn->held_()[5]); const Value l_48392 = c.fn->held_()[6]; const Value c22_48389 = c.fn->held_()[7]; const Value d_48380 = c.fn->held_()[8];  Value p_48398 = c[0]; 
if (less(t_48396, add(t0_48387, Value(0.8)), 0)) {
(void)({ const Value t92273[] = {p_48398, G22_48382}; call(G.wiper_6214, undefined, t92273, uint32_t(2)); });
}
if (truthy(({ const Value t92274[] = {t_48396, add(t0_48387, Value(0.9)), c3_48390}; call(G.on7_6196, undefined, t92274, uint32_t(3)); }))) {
(void)({ const Value t92275 = p_48398; ({ const Value t92276[] = {Value(hx7_48393), Value(hy2_48394), Value(function(w6397, "", 1, {l_48392}, 2))}; invoke(t92275, NM(664), SITE(59247), t92276, uint32_t(3)); }); });
}
if (truthy(({ const Value t92278 = ({ const Value t92277[] = {t_48396, c22_48389, c3_48390}; call(G.on7_6196, undefined, t92277, uint32_t(3)); }); !truthy(t92278) ? t92278 : Value(!equal(get(d_48380, NM(152), SITE(59248)), TX(2747))); }))) {
if (equal(get(d_48380, NM(152), SITE(59249)), TX(766))) { (void)({ const Value t92279[] = {p_48398, get(G22_48382, NM(186), SITE(59250)), Value(1.3)}; call(G.backseat_6225, undefined, t92279, uint32_t(3)); });
 } else { (void)({ const Value t92280[] = {p_48398, get(G22_48382, NM(186), SITE(59251)), Value(1.3), Value(equal(get(d_48380, NM(152), SITE(59252)), TX(4699)))}; call(G.onseat_6224, undefined, t92280, uint32_t(4)); });
 }
}
return undefined;
}
// x 180972
double f6412(Value t_48463) { Globals& G = *now_; 
return ((-9.0) * ({ double t92354 = (1.0 - (num(({ const Value t92352[] = {Value(Jmin(1.0, (num(t_48463) / 4.0)))}; call(G.ease21_6192, undefined, t92352, uint32_t(1)); })) * 0.2)); (t92354 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t92353[] = {Value((num(t_48463) / 4.0))}; call(G.clamp49_6191, undefined, t92353, uint32_t(1)); }))), 2.0)))); }));
}
// function 181134
Value w6473(const Call& c) { (void)c;   const bool second4_48637 = truthy(c.fn->held_()[0]); const Value lx2_48641 = c.fn->held_()[1]; const Value t_48635 = c.fn->held_()[2]; const Value up6_48639 = c.fn->held_()[3]; const bool off3_48640 = truthy(c.fn->held_()[4]); const Value P15_48626 = c.fn->held_()[5];  Value p_48646 = c[0]; 
if (second4_48637) {
{
(void)({ const Value t92632 = p_48646; ({ const Value t92633[] = {lx2_48641, Value(0.0), Value(function(w6474, "", 1, {t_48635, up6_48639, Value(off3_48640)}, 2))}; invoke(t92632, NM(664), SITE(59519), t92633, uint32_t(3)); }); });
(void)({ const Value t92634 = p_48646; ({ const Value t92635[] = {Value((num(get(P15_48626, NM(186), SITE(59520))) - 1.55)), Value(0.0), Value(function(w6477, "", 1, {}, 2))}; invoke(t92634, NM(664), SITE(59521), t92635, uint32_t(3)); }); });
(void)({ const Value t92636 = p_48646; ({ const Value t92637[] = {Value((num(get(P15_48626, NM(186), SITE(59522))) - 2.35)), Value(0.0), Value(function(w6478, "", 1, {}, 2))}; invoke(t92636, NM(664), SITE(59523), t92637, uint32_t(3)); }); });
}
}
return undefined;
}
// function 181136
Value w6476(const Call& c) { (void)c;     Value p4_48649 = c[0]; 
return f2037(p4_48649, undefined);
}
// at 181560
Value w6560(const Call& c) { Globals& G = *now_; (void)c;   const Value hx7_48990 = c.fn->held_()[0]; const double fl_48995 = num(c.fn->held_()[1]); const Value hy2_48991 = c.fn->held_()[2]; const double R6_48992 = num(c.fn->held_()[3]); const Value c2_48985 = c.fn->held_()[4]; const Value mx_48993 = c.fn->held_()[5]; const Value pose4_48994 = c.fn->held_()[6]; const Value up6_48989 = c.fn->held_()[7]; const Value n3_48987 = c.fn->held_()[8]; const Value w_48988 = c.fn->held_()[9]; const Value G22_48986 = c.fn->held_()[10];  Value t_48996 = c[0]; 
double cal_48997 = ({ Value t93297 = ({ const Value t93295[] = {t_48996, Value(0.7), Value(1.25)}; call(G.S39_6253, undefined, t93295, uint32_t(3)); }); (num(t93297) * (1.0 - num(({ const Value t93296[] = {t_48996, Value(2.9), Value(3.3)}; call(G.S39_6253, undefined, t93296, uint32_t(3)); })))); }); Value old3_48998 = ({ const Value t93298[] = {t_48996, Value(1.4), Value(1.95)}; call(G.S39_6253, undefined, t93298, uint32_t(3)); }); Value put7_48999 = ({ const Value t93299[] = {t_48996, Value(2.1), Value(2.7)}; call(G.S39_6253, undefined, t93299, uint32_t(3)); }); Value ox_49000 = ({ const Value t93300[] = {hx7_48990, Value(fl_48995), old3_48998}; call(G.mix26_6249, undefined, t93300, uint32_t(3)); }); Value oy_49001 = ({ const Value t93301[] = {hy2_48991, Value((0.03 + R6_48992)), Value(Jpow(num(({ const Value t93302[] = {Value(((num(t_48996) - 1.4) / 0.53))}; call(G.clamp51_6250, undefined, t93302, uint32_t(1)); })), 2.0))}; call(G.mix26_6249, undefined, t93301, uint32_t(3)); }); Value m3_49002 = ({ Value t93303 = get(c2_48985, NM(425), SITE(59954)); Value t93304 = listed({listed({Value(0.0), mx_48993, pose4_48994, made(SHAPE(181), {TX(4241)})}), listed({Value(0.7), mx_48993, TX(4243)}), listed({Value(3.35), mx_48993, pose4_48994, made(SHAPE(181), {(equal(get(c2_48985, NM(425), SITE(59955)), TX(3160)) ? TX(3364) : TX(4241))})}), listed({Value(4.4), mx_48993, TX(4243)})}); f6108(t_48996, t93303, t93304, made(SHAPE(272), {Value((-1.0))})); });
if (truthy(({ const bool t93306 = less(t_48996, Value(0.7), 0); t93306 ? Value(t93306) : ({ const Value t93305[] = {t_48996, Value(3.35), Value(4.4)}; call(G.on9_6254, undefined, t93305, uint32_t(3)); }); }))) {
(void)({ Value t93309 = add(hx7_48990, Value(0.1)); f6109(m3_49002, t93309, ({ Value t93308 = add(hy2_48991, Value(0.1)); add(t93308, Value((0.04 * num(({ const Value t93307[] = {(equal(get(c2_48985, NM(425), SITE(59956)), TX(3160)) ? Value(Jmin(num(t_48996), 4.05)) : t_48996), Value((less(t_48996, Value(0.7), 0) ? 0.02 : 3.36))}; call(G.swing2_6030, undefined, t93307, uint32_t(2)); }))))); }), undefined); });
} else {
if (less(t_48996, Value(1.3), 0)) {
(void)({ double t93310 = (num(hx7_48990) - 0.02); f6109(m3_49002, Value(t93310), add(add(hy2_48991, Value(0.12)), Value((cal_48997 * 0.1))), undefined); });
} else {
if (less(t_48996, Value(2.05), 0)) {
(void)({ double t93312 = ({ Value t93311 = add(ox_49000, Value((R6_48992 * 0.8))); Jmax(num(t93311), (num(mx_48993) - 0.72)); }); f6109(m3_49002, Value(t93312), Value(Jmax(num(oy_49001), 0.4)), made(SHAPE(1011), {Value(1.0)})); });
} else {
if (less(t_48996, Value(2.75), 0)) {
(void)({ Value t93315 = ({ const Value t93313[] = {Value((num(mx_48993) - 0.3)), add(hx7_48990, Value((R6_48992 * 0.8))), put7_48999}; call(G.mix26_6249, undefined, t93313, uint32_t(3)); }); Value t93316 = ({ const Value t93314[] = {Value(0.55), hy2_48991, put7_48999}; call(G.mix26_6249, undefined, t93314, uint32_t(3)); }); f6109(m3_49002, t93315, t93316, made(SHAPE(1011), {Value(1.0)})); });
} else {
(void)({ Value t93317 = add(hx7_48990, Value(R6_48992)); f6109(m3_49002, t93317, add(hy2_48991, Value(0.05)), undefined); });
}
}
}
}
return made(SHAPE(1118), {made(SHAPE(1119), {up6_48989, listed({n3_48987}), ({ Obj* t93318 = object(1); { const Name k_ = nameOf(n3_48987); t93318->put(k_, made(SHAPE(1120), {Value(cal_48997), Value(((less(t_48996, Value(1.4), 0) || less(t_48996, Value(2.68), 1)) ? 1.0 : 0.0)), Value(less(t_48996, Value(2.0), 1))})); } Value{t93318}; })}), up6_48989, up6_48989, listed({m3_49002}), Value(array()), listed({Value(function(w6561, "", 1, {t_48996, old3_48998, Value(fl_48995), Value(R6_48992), ox_49000, oy_49001, mx_48993, hx7_48990, put7_48999, hy2_48991, w_48988, G22_48986, n3_48987, c2_48985}, 2))})});
}
// function 181632
Value w6581(const Call& c) { Globals& G = *now_; (void)c;   const Value what_49040 = c.fn->held_()[0]; const Value t_49047 = c.fn->held_()[1];  Value p2_49056 = c[0]; 
return (equal(what_49040, TX(3006)) ? ({ const Value t93419[] = {p2_49056, made(SHAPE(1006), {Value(less(t_49047, Value(2.3), 1))})}; call(G.clutch_2427, undefined, t93419, uint32_t(2)); }) : (equal(what_49040, TX(2875)) ? ({ const Value t93420 = p2_49056; ({ const Value t93421[] = {Value(0.0), Value((-0.1)), Value(function(w6582, "", 1, {t_49047}, 2))}; invoke(t93420, NM(664), SITE(60004), t93421, uint32_t(3)); }); }) : ({ const Value t93422[] = {p2_49056, t_49047}; call(G.gears_2464, undefined, t93422, uint32_t(2)); })));
}
// dx 184370
Value f6690(Value t_49545, Value G22_49533, Value go4_49541) { Globals& G = *now_; 
return ({ const Value t94258[] = {G22_49533, Value((num(t_49545) - num(go4_49541)))}; call(G.away_6355, undefined, t94258, uint32_t(2)); });
}
// function 184570
Value w6744(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_49720 = c.fn->held_()[0]; const Value d_49719 = c.fn->held_()[1]; const Value t_49730 = c.fn->held_()[2]; const double A3_49725 = num(c.fn->held_()[3]);  Value p_49736 = c[0]; 
return ({ const Value t94544[] = {p_49736, get(P15_49720, NM(186), SITE(60789)), Value(1.3), d_49719, ({ const Value t94545[] = {t_49730, Value((A3_49725 + 0.3)), Value((A3_49725 + 1.7))}; call(G.S42_6365, undefined, t94545, uint32_t(3)); })}; call(G.ring5_6375, undefined, t94544, uint32_t(5)); });
}
// function 184667
Value w6756(const Call& c) { (void)c;     Value c3_49778 = c[0]; 
return Value(!truthy(get(c3_49778, NM(2146), SITE(60902))));
}
// setLevel 195206
Value f6858(Value n3_50179, Value all6_50180) { Globals& G = *now_; 
if (truthy(get(G.S43_6763, NM(680), SITE(62136)))) {
return undefined;
}
Value l_50181 = element(G.LEVELS3_4795, n3_50179); Value keep4_50182 = (truthy(all6_50180) ? Value(object()) : ({ const Value t95942 = global(NM(50), SITE(62137)); ({ const Value t95943[] = {({ const Value t95946 = ({ const Value t95944 = get(l_50181, NM(735), SITE(62138)); ({ const Value t95945[] = {Value(function(w6859, "", 1, {n3_50179}, 2))}; invoke(t95944, NM(70), SITE(62139), t95945, uint32_t(1)); }); }); ({ const Value t95947[] = {Value(function(w6860, "", 1, {}, 2))}; invoke(t95946, NM(16), SITE(62140), t95947, uint32_t(1)); }); })}; invoke(t95942, NM(1380), SITE(62141), t95943, uint32_t(1)); }); }));
(void)({ const Value t95948 = n3_50179; set(G.S43_6763, NM(702), t95948, SITE(62142)); t95948; });
(void)({ Value t95951 = G.S43_6763; ({ const Value t95950 = ({ Obj* t95949 = object(2); copyInto(t95949, get(l_50181, NM(76), SITE(62143))); copyInto(t95949, keep4_50182); Value{t95949}; }); set(t95951, NM(2537), t95950, SITE(62144)); t95950; }); });
(void)({ const double t95952 = 0.0; set(G.S43_6763, NM(2572), Value(t95952), SITE(62145)); t95952; });
(void)({ const Value t95953 = G.store4_5146; ({ const Value t95954[] = {TX(5129), Value(0.0)}; invoke(t95953, NM(76), SITE(62146), t95954, uint32_t(2)); }); });
(void)f6855(undefined);
if (truthy(call(G.stands4_6873, undefined, nullptr, uint32_t(0)))) {
(void)call(G.parkIt_6881, undefined, nullptr, uint32_t(0));
}
return undefined;
}
Value w6858(const Call& c) { (void)c;  return Value(f6858(c[0], c[1])); }
// function 196588
Value w6892(const Call& c) { Globals& G = *now_; (void)c;   const Value d_50261 = c.fn->held_()[0];  Value e_50263 = c[0]; 
return Value((truthy(get(G.focusOn_7124, NM(80), SITE(62759))) ? ({ Value t96523 = get(e_50263, NM(80), SITE(62754)); equal(t96523, get(G.focusOn_7124, NM(80), SITE(62755))); }) : (!equal(d_50261, TX(5212)) && equal(({ const Value t96524 = global(NM(2604), SITE(62756)); ({ const Value t96525[] = {({ Obj* t96526 = object(1); copyInto(t96526, get(e_50263, NM(105), SITE(62757))); Value{t96526}; })}; invoke(t96524, NM(2605), SITE(62758), t96525, uint32_t(1)); }); }), d_50261))));
}
// hud 197108
Value f6903(Value t_50308) { Globals& G = *now_; 
bool st6_50309 = equal(get(G.S43_6763, NM(1221), SITE(62977)), TX(52)); Value ph_50310 = get(t_50308, NM(1912), SITE(62978)); Value tn_50311 = get(get(G.S43_6763, NM(1137), SITE(62979)), NM(2346), SITE(62980)); bool asleep_50312 = (!less(get(t_50308, NM(2532), SITE(62981)), Value(0.0), 1) && !(std::fabs(num(get(t_50308, NM(1991), SITE(62982)))) > 4.0)); Value waits_50313 = ({ const bool t96729 = (asleep_50312 && !truthy(({ const Value t96722 = get(G.body2_6737, NM(18), SITE(62983)); ({ const Value t96723[] = {TX(5058)}; invoke(t96722, NM(2082), SITE(62984), t96723, uint32_t(1)); }); }))); !t96729 ? Value(t96729) : ({ const Value t96728 = ({ const Value t96724 = get(G.body2_6737, NM(18), SITE(62985)); ({ const Value t96725[] = {TX(1949)}; invoke(t96724, NM(2082), SITE(62986), t96725, uint32_t(1)); }); }); truthy(t96728) ? t96728 : ({ const Value t96726 = get(G.body2_6737, NM(18), SITE(62987)); ({ const Value t96727[] = {TX(2594)}; invoke(t96726, NM(2082), SITE(62988), t96727, uint32_t(1)); }); }); }); }); Value moving_50314 = (truthy(waits_50313) ? Value(false) : (st6_50309 ? ({ const bool t96740 = ((less(ph_50310, Value(1.0), 3) && less(ph_50310, Value(3.0), 2)) && !truthy(get(get(G.S43_6763, NM(617), SITE(62989)), NM(610), SITE(62990)))); t96740 ? Value(t96740) : ({ const Value t96739 = ({ const Value t96736 = ({ const bool t96732 = (!truthy(ph_50310) && !truthy(G.sheet9_6987)); !t96732 ? Value(t96732) : ({ const Value t96730 = get(G.body2_6737, NM(18), SITE(62991)); ({ const Value t96731[] = {TX(5058)}; invoke(t96730, NM(2082), SITE(62992), t96731, uint32_t(1)); }); }); }); !truthy(t96736) ? t96736 : Value(!truthy(({ Value t96734; t96734 = ({ const Value t96735 = get(G.S43_6763, NM(680), SITE(62993)); if (t96735.none()) goto L96733; get(t96735, NM(2615), SITE(62994)); }); L96733: t96734; }))); }); !truthy(t96739) ? t96739 : Value((({ Value t96738 = ({ const Value t96737 = global(NM(218), SITE(62995)); invoke(t96737, NM(219), SITE(62996), nullptr, uint32_t(0)); }); (num(t96738) - num(G.woke_6946)); }) > 5000.0)); }); }) : Value(((less(get(t_50308, NM(1991), SITE(62997)), Value(4.0), 1) || less(get(G.S43_6763, NM(2026), SITE(62998)), Value(0.1), 1)) || (((equal(get(G.S43_6763, NM(603), SITE(62999)), TX(3062)) && !truthy(G.sheet9_6987)) && (({ Value t96742 = ({ const Value t96741 = global(NM(218), SITE(63000)); invoke(t96741, NM(219), SITE(63001), nullptr, uint32_t(0)); }); (num(t96742) - num(G.woke_6946)); }) > 5000.0)) && !truthy(({ Value t96744; t96744 = ({ const Value t96745 = get(G.S43_6763, NM(680), SITE(63002)); if (t96745.none()) goto L96743; get(t96745, NM(2310), SITE(63003)); }); L96743: t96744; })))))));
(void)({ const Value t96746 = get(G.body2_6737, NM(18), SITE(63004)); ({ const Value t96747[] = {TX(5196), ({ const bool t96748 = !truthy(call(G.away2_7078, undefined, nullptr, uint32_t(0))); !t96748 ? Value(t96748) : moving_50314; })}; invoke(t96746, NM(19), SITE(63005), t96747, uint32_t(2)); }); });
(void)({ const Value t96749 = get(G.body2_6737, NM(18), SITE(63006)); ({ const Value t96750[] = {TX(5253), ({ const bool t96751 = !!truthy(G.sheet9_6987); !t96751 ? Value(t96751) : get(G.pad2_7152, NM(220), SITE(63007)); })}; invoke(t96749, NM(19), SITE(63008), t96750, uint32_t(2)); }); });
if (truthy(({ const Value t96757 = ({ const Value t96754 = ({ const Value t96753 = ({ const Value t96752 = get(G.pad2_7152, NM(220), SITE(63009)); !truthy(t96752) ? t96752 : Value(less(get(t_50308, NM(1991), SITE(63010)), Value(15.0), 1)); }); !truthy(t96753) ? t96753 : Value(!less(call(G.phase_6942, undefined, nullptr, uint32_t(0)), Value(0.0), 1)); }); !truthy(t96754) ? t96754 : Value(!truthy(get(G.tour_7081, NM(2529), SITE(63011)))); }); !truthy(t96757) ? t96757 : Value(less(({ const Value t96755 = G.store4_5146; ({ const Value t96756[] = {TX(5254), Value(0.0)}; invoke(t96755, NM(75), SITE(63012), t96756, uint32_t(2)); }); }), Value(3.0), 0)); }))) {
(void)({ const Value t96758[] = {TX(5255), TX(5255), TX(5255)}; call(G.nudge_6896, undefined, t96758, uint32_t(3)); });
}
(void)({ const Value t96759 = get(G.body2_6737, NM(18), SITE(63013)); ({ const Value t96760[] = {TX(2002), Value(less(get(t_50308, NM(1991), SITE(63014)), Value(4.0), 1))}; invoke(t96759, NM(19), SITE(63015), t96760, uint32_t(2)); }); });
(void)({ const Value t96761 = get(G.body2_6737, NM(18), SITE(63016)); ({ const Value t96762[] = {TX(5256), Value(asleep_50312)}; invoke(t96761, NM(19), SITE(63017), t96762, uint32_t(2)); }); });
(void)({ const Value t96763 = get(G.body2_6737, NM(18), SITE(63018)); ({ const Value t96764[] = {TX(5257), Value((!(std::fabs(num(get(t_50308, NM(1991), SITE(63019)))) > 4.0) && !(st6_50309 && less(ph_50310, Value(0.0), 1))))}; invoke(t96763, NM(19), SITE(63020), t96764, uint32_t(2)); }); });
(void)f6852();
(void)f6853();
(void)f6854();
(void)({ const Value t96765 = get(G.body2_6737, NM(18), SITE(63021)); ({ const Value t96766[] = {TX(5258), Value((equal(get(get(G.S43_6763, NM(2537), SITE(63022)), NM(2538), SITE(63023)), Value(0.0)) || ({ double t96771 = ({ Value t96767 = get(t_50308, NM(2000), SITE(63024)); Value t96768 = get(t_50308, NM(2007), SITE(63025)); Jmin(Jmin(num(t96767), num(t96768)), num(get(t_50308, NM(1844), SITE(63026)))); }); (t96771 > (truthy(({ const Value t96769 = get(G.body2_6737, NM(18), SITE(63027)); ({ const Value t96770[] = {TX(5258)}; invoke(t96769, NM(2082), SITE(63028), t96770, uint32_t(1)); }); })) ? 90.0 : 99.0)); })))}; invoke(t96765, NM(19), SITE(63029), t96766, uint32_t(2)); }); });
(void)({ const Value t96772[] = {t_50308}; call(G.bottled_7182, undefined, t96772, uint32_t(1)); });
if ((!G.drove_7043 && less(get(t_50308, NM(1991), SITE(63030)), Value(20.0), 1))) {
{
(void)(G.drove_7043 = true);
Value k_50325 = ({ const Value t96773 = G.store4_5146; ({ const Value t96774[] = {TX(5259), Value(0.0)}; invoke(t96773, NM(75), SITE(63031), t96774, uint32_t(2)); }); });
if (less(k_50325, Value(G.LEARN_7041), 0)) {
(void)({ const Value t96775 = G.store4_5146; ({ const Value t96776[] = {TX(5259), add(k_50325, Value(1.0))}; invoke(t96775, NM(76), SITE(63032), t96776, uint32_t(2)); }); });
}
}
}
Value tips_50315 = get(get(G.S43_6763, NM(2537), SITE(63033)), NM(63), SITE(63034)); Value light5_50316 = get(get(G.S43_6763, NM(2537), SITE(63035)), NM(189), SITE(63036));
if (truthy(({ const Value t96777 = G.cranking_6923; !truthy(t96777) ? t96777 : Value(less(get(t_50308, NM(2532), SITE(63037)), Value(0.0), 1)); }))) {
(void)({ const Value t96778[] = {Value(false)}; call(G.crank7_6924, undefined, t96778, uint32_t(1)); });
}
if (((((((((st6_50309 && equal(ph_50310, Value(0.0))) && less(get(t_50308, NM(2532), SITE(63038)), Value(0.0), 1)) && !equal(get(t_50308, NM(38), SITE(63039)), Value(1.0))) && less(get(t_50308, NM(38), SITE(63040)), Value(0.0), 3)) && !truthy(get(t_50308, NM(2596), SITE(63041)))) && less(get(G.S43_6763, NM(392), SITE(63042)), Value(0.4), 1)) && !truthy(call(G.pro_6848, undefined, nullptr, uint32_t(0)))) && ({ Value t96781 = ({ const Value t96779 = global(NM(218), SITE(63043)); invoke(t96779, NM(219), SITE(63044), nullptr, uint32_t(0)); }); less(t96781, ({ const Value t96780 = get(G.S43_6763, NM(177), SITE(63045)); truthy(t96780) ? t96780 : Value(0.0); }), 1); }))) {
{
(void)({ Value t96784 = G.S43_6763; ({ const Value t96783 = add(({ const Value t96782 = global(NM(218), SITE(63046)); invoke(t96782, NM(219), SITE(63047), nullptr, uint32_t(0)); }), Value(600.0)); set(t96784, NM(177), t96783, SITE(63048)); t96783; }); });
(void)({ const Value t96785 = G.host4_6744; ({ const Value t96786[] = {TX(5200), made(SHAPE(119), {Value((less(get(t_50308, NM(38), SITE(63049)), Value(1.0), 1) ? (-1.0) : 1.0))})}; invoke(t96785, NM(2528), SITE(63050), t96786, uint32_t(2)); }); });
}
}
bool dead2_50317 = less(get(t_50308, NM(2000), SITE(63051)), Value(0.0), 2); bool idle5_50318 = (!less(get(t_50308, NM(2532), SITE(63052)), Value(0.0), 1) && !dead2_50317);
(void)({ const Value t96787 = get(G.body2_6737, NM(18), SITE(63053)); ({ const Value t96788[] = {TX(5260), Value(dead2_50317)}; invoke(t96787, NM(19), SITE(63054), t96788, uint32_t(2)); }); });
(void)({ const Value t96789 = get(G.body2_6737, NM(18), SITE(63055)); ({ const Value t96790[] = {TX(5261), Value(!less(get(t_50308, NM(449), SITE(63056)), Value(0.0), 1))}; invoke(t96789, NM(19), SITE(63057), t96790, uint32_t(2)); }); });
(void)({ const Value t96791 = get(G.body2_6737, NM(18), SITE(63058)); ({ const Value t96792[] = {TX(117), Value(((!st6_50309 && less(get(t_50308, NM(2616), SITE(63059)), Value(30.0), 0)) && less(get(t_50308, NM(1991), SITE(63060)), Value(3.0), 0)))}; invoke(t96791, NM(19), SITE(63061), t96792, uint32_t(2)); }); });
(void)({ const Value t96794 = get(({ const Value t96793[] = {TX(5104)}; call(G.__6736, undefined, t96793, uint32_t(1)); }), NM(18), SITE(63062)); ({ const Value t96795[] = {TX(3560), Value((idle5_50318 && !truthy(G.cranking_6923)))}; invoke(t96794, NM(19), SITE(63063), t96795, uint32_t(2)); }); });
if (less(get(t_50308, NM(761), SITE(63064)), Value(0.0), 1)) {
{
double m3_50326 = Jround((Jmin(0.97, num(get(t_50308, NM(761), SITE(63065)))) * 100.0));
if (!equal(Value(m3_50326), get(G.S43_6763, NM(986), SITE(63066)))) {
{
(void)({ const double t96796 = m3_50326; set(G.S43_6763, NM(986), Value(t96796), SITE(63067)); t96796; });
(void)({ Value t96799 = get(({ const Value t96797[] = {TX(5262)}; call(G.__6736, undefined, t96797, uint32_t(1)); }), NM(22), SITE(63068)); ({ const Value t96798 = add(Value(m3_50326), TX(5113)); set(t96799, NM(2081), t96798, SITE(63069)); t96798; }); });
}
}
}
}
if (idle5_50318) {
{
(void)({ Value t96800 = G.slotA_7157; f6900(t96800, (less(get(t_50308, NM(449), SITE(63070)), Value(0.0), 1) ? TX(5263) : TX(5264))); });
(void)({ const bool t96801 = false; set(G.slotA_7157, NM(2601), Value(t96801), SITE(63071)); t96801; });
(void)({ const Value t96802 = get(G.slotA_7157, NM(18), SITE(63072)); ({ const Value t96803[] = {TX(5130), Value(!less(get(t_50308, NM(449), SITE(63073)), Value(0.0), 1))}; invoke(t96802, NM(19), SITE(63074), t96803, uint32_t(2)); }); });
}
} else {
if ((st6_50309 && equal(ph_50310, Value(0.0)))) {
{
(void)f6900(G.slotA_7157, TX(5265));
(void)({ Value t96805 = G.slotA_7157; ({ const bool t96804 = less(get(t_50308, NM(2000), SITE(63075)), Value(0.0), 2); set(t96805, NM(2601), Value(t96804), SITE(63076)); t96804; }); });
(void)({ const Value t96806 = get(G.slotA_7157, NM(18), SITE(63077)); ({ const Value t96807[] = {TX(5130), Value((!!truthy(tips_50315) && equal(({ const Value t96808[] = {t_50308}; call(G.warmth_6806, undefined, t96808, uint32_t(1)); }), Value(0.0))))}; invoke(t96806, NM(19), SITE(63078), t96807, uint32_t(2)); }); });
}
} else {
{
(void)f6900(G.slotA_7157, TX(5266));
(void)({ const bool t96809 = st6_50309; set(G.slotA_7157, NM(2601), Value(t96809), SITE(63079)); t96809; });
(void)({ const Value t96810 = get(G.slotA_7157, NM(18), SITE(63080)); ({ const Value t96811[] = {TX(5130)}; invoke(t96810, NM(2582), SITE(63081), t96811, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t96813 = (!idle5_50318 && !(st6_50309 && equal(ph_50310, Value(0.0)))); !t96813 ? Value(t96813) : ({ const Value t96812[] = {t_50308}; call(G.isHand_6918, undefined, t96812, uint32_t(1)); }); }))) {
{
(void)({ Value t96814 = G.slotA_7157; f6900(t96814, call(G.handName_6861, undefined, nullptr, uint32_t(0))); });
(void)({ const bool t96815 = false; set(G.slotA_7157, NM(2601), Value(t96815), SITE(63082)); t96815; });
}
}
(void)({ Value t96817 = G.slotA_7157; ({ const bool t96816 = (((st6_50309 && less(ph_50310, Value(0.0), 1)) && !idle5_50318) || (!!truthy(get(get(G.S43_6763, NM(1137), SITE(63083)), NM(411), SITE(63084))) && less(get(t_50308, NM(1991), SITE(63085)), Value(4.0), 1))); set(t96817, NM(1158), Value(t96816), SITE(63086)); t96816; }); });
Value am_50319 = call(G.auto2_6938, undefined, nullptr, uint32_t(0)); Value bot_50320 = ({ const bool t96818 = less(get(tn_50311, NM(2289), SITE(63087)), Value(0.0), 1); !t96818 ? Value(t96818) : call(G.nosNow_6829, undefined, nullptr, uint32_t(0)); });
(void)({ Value t96824 = G.up5_7159; ({ const Value t96823 = ({ const Value t96822 = ({ const bool t96821 = !!truthy(get(get(G.S43_6763, NM(1137), SITE(63088)), NM(411), SITE(63089))); t96821 ? Value(t96821) : ({ const Value t96820 = ({ const Value t96819 = am_50319; !truthy(t96819) ? t96819 : Value(less(get(t_50308, NM(38), SITE(63090)), Value(0.0), 1)); }); !truthy(t96820) ? t96820 : Value(!truthy(call(G.live2_6860, undefined, nullptr, uint32_t(0)))); }); }); truthy(t96822) ? t96822 : Value(((idle5_50318 && !truthy(G.cranking_6923)) && !truthy(call(G.live2_6860, undefined, nullptr, uint32_t(0))))); }); set(t96824, NM(1158), t96823, SITE(63091)); t96823; }); });
bool ch2_50321 = (st6_50309 && less(get(get(get(G.S43_6763, NM(1137), SITE(63092)), NM(1556), SITE(63093)), NM(2617), SITE(63094)), Value(0.0), 1));
if (truthy(get(G.pad2_7152, NM(220), SITE(63095)))) {
{
(void)({ const Value t96825[] = {G.slotA_7157, (truthy(call(G.live2_6860, undefined, nullptr, uint32_t(0))) ? ((st6_50309 && equal(ph_50310, Value(0.0))) ? TX(5227) : TX(3365)) : (idle5_50318 ? TX(4878) : ((st6_50309 && equal(ph_50310, Value(0.0))) ? TX(5227) : (st6_50309 ? TX(2) : TX(4878)))))}; call(G.hint2_7154, undefined, t96825, uint32_t(2)); });
(void)({ const Value t96826[] = {G.slotB_7158, (truthy(call(G.live2_6860, undefined, nullptr, uint32_t(0))) ? TX(3002) : (idle5_50318 ? TX(4878) : (truthy(bot_50320) ? TX(5227) : ((ch2_50321 && less(ph_50310, Value(2.0), 3)) ? TX(3365) : TX(3002)))))}; call(G.hint2_7154, undefined, t96826, uint32_t(2)); });
}
}
if (idle5_50318) {
{
(void)({ Value t96827 = G.slotB_7158; f6900(t96827, (less(get(t_50308, NM(2618), SITE(63096)), Value(0.0), 1) ? TX(5267) : (truthy(call(G.easy_6934, undefined, nullptr, uint32_t(0))) ? TX(5268) : TX(5269)))); });
(void)({ const bool t96828 = false; set(G.slotB_7158, NM(2601), Value(t96828), SITE(63097)); t96828; });
(void)({ const Value t96829 = get(G.slotB_7158, NM(18), SITE(63098)); ({ const Value t96830[] = {TX(149)}; invoke(t96829, NM(307), SITE(63099), t96830, uint32_t(1)); }); });
}
} else {
if (truthy(bot_50320)) {
{
(void)({ Value t96831 = G.slotB_7158; f6900(t96831, (less(get(t_50308, NM(908), SITE(63101)), Value(0.0), 1) ? (less(get(t_50308, NM(2289), SITE(63100)), Value(0.1), 1) ? TX(2915) : TX(5270)) : TX(5271))); });
(void)({ const bool t96832 = false; set(G.slotB_7158, NM(2601), Value(t96832), SITE(63102)); t96832; });
(void)({ const Value t96833 = get(G.slotB_7158, NM(18), SITE(63103)); ({ const Value t96834[] = {TX(149), Value(less(get(t_50308, NM(2289), SITE(63104)), Value(0.1), 1))}; invoke(t96833, NM(19), SITE(63105), t96834, uint32_t(2)); }); });
}
} else {
{
(void)({ Value t96836 = G.slotB_7158; f6900(t96836, ((ch2_50321 && less(ph_50310, Value(2.0), 3)) ? (equal(get(t_50308, NM(1929), SITE(63107)), Value(1.0)) ? TX(5272) : (equal(get(t_50308, NM(1929), SITE(63106)), Value(2.0)) ? TX(5273) : TX(5274))) : ({ const Value t96835[] = {t_50308, am_50319}; call(G.lower_7166, undefined, t96835, uint32_t(2)); }))); });
(void)({ const Value t96837 = get(G.slotB_7158, NM(18), SITE(63108)); ({ const Value t96838[] = {TX(149), Value(((((!!truthy(tips_50315) && ch2_50321) && equal(ph_50310, Value(3.0))) && equal(get(t_50308, NM(1929), SITE(63109)), Value(0.0))) && ({ Value t96839 = get(t_50308, NM(1991), SITE(63110)); less(t96839, get(get(get(G.S43_6763, NM(1137), SITE(63111)), NM(1556), SITE(63112)), NM(2617), SITE(63113)), 0); })))}; invoke(t96837, NM(19), SITE(63114), t96838, uint32_t(2)); }); });
(void)({ Value t96845 = G.slotB_7158; ({ const Value t96844 = ({ const Value t96843 = ({ const bool t96841 = ((ch2_50321 && less(ph_50310, Value(2.0), 3)) && less(get(t_50308, NM(1929), SITE(63115)), Value(0.0), 1)); t96841 ? Value(t96841) : ({ const Value t96840 = am_50319; !truthy(t96840) ? t96840 : Value(less(get(t_50308, NM(38), SITE(63116)), Value(0.0), 0)); }); }); truthy(t96843) ? t96843 : ({ const Value t96842[] = {t_50308}; call(G.noBack_6932, undefined, t96842, uint32_t(1)); }); }); set(t96845, NM(2601), t96844, SITE(63117)); t96844; }); });
}
}
}
if (truthy(call(G.live2_6860, undefined, nullptr, uint32_t(0)))) {
{
Value k_50327 = ({ const Value t96846[] = {TX(5223)}; call(G.__6736, undefined, t96846, uint32_t(1)); }); bool pw_50328 = less(get(t_50308, NM(449), SITE(63118)), Value(0.0), 1);
(void)f6900(k_50327, (((dead2_50317 && !truthy(get(G.S43_6763, NM(680), SITE(63123)))) && !truthy(get(G.tour_7081, NM(2529), SITE(63124)))) ? ((st6_50309 && less(get(get(G.S43_6763, NM(2537), SITE(63119)), NM(2538), SITE(63120)), Value(2.0), 0)) ? TX(5275) : TX(5276)) : (less(get(t_50308, NM(2618), SITE(63122)), Value(0.0), 1) ? TX(5267) : ((!pw_50328 && !truthy(call(G.easy_6934, undefined, nullptr, uint32_t(0)))) ? TX(5277) : (less(get(t_50308, NM(2532), SITE(63121)), Value(0.0), 1) ? TX(5266) : (truthy(call(G.easy_6934, undefined, nullptr, uint32_t(0))) ? TX(5268) : TX(5269)))))));
(void)({ const Value t96847 = get(k_50327, NM(18), SITE(63125)); ({ const Value t96848[] = {TX(5130), Value((!pw_50328 || !less(get(t_50308, NM(2532), SITE(63126)), Value(0.0), 1)))}; invoke(t96847, NM(19), SITE(63127), t96848, uint32_t(2)); }); });
(void)({ const Value t96849 = get(k_50327, NM(18), SITE(63128)); ({ const Value t96850[] = {TX(149), Value(less(get(t_50308, NM(2618), SITE(63129)), Value(0.0), 1))}; invoke(t96849, NM(19), SITE(63130), t96850, uint32_t(2)); }); });
bool burn2_50329 = ((st6_50309 && equal(ph_50310, Value(0.0))) && !truthy(call(G.weak_6921, undefined, nullptr, uint32_t(0))));
(void)({ Value t96852 = G.slotA_7157; ({ const bool t96851 = (!burn2_50329 && !((ch2_50321 && less(ph_50310, Value(2.0), 3)) && less(ph_50310, Value(4.0), 0))); set(t96852, NM(1158), Value(t96851), SITE(63131)); t96851; }); });
if (burn2_50329) {
{
(void)f6900(G.slotA_7157, TX(5265));
(void)({ Value t96854 = G.slotA_7157; ({ const bool t96853 = less(get(t_50308, NM(2000), SITE(63132)), Value(0.0), 2); set(t96854, NM(2601), Value(t96853), SITE(63133)); t96853; }); });
(void)({ const Value t96855 = get(G.slotA_7157, NM(18), SITE(63134)); ({ const Value t96856[] = {TX(5130), Value((!!truthy(tips_50315) && less(({ const Value t96857[] = {t_50308}; call(G.warmth_6806, undefined, t96857, uint32_t(1)); }), Value(0.0), 0)))}; invoke(t96855, NM(19), SITE(63135), t96856, uint32_t(2)); }); });
(void)({ const Value t96858 = get(G.slotA_7157, NM(18), SITE(63136)); ({ const Value t96859[] = {TX(2612), Value(less(get(t_50308, NM(573), SITE(63137)), Value(0.2), 1))}; invoke(t96858, NM(19), SITE(63138), t96859, uint32_t(2)); }); });
}
} else {
if (!truthy(get(G.slotA_7157, NM(1158), SITE(63139)))) {
{
(void)({ Value t96860 = G.slotA_7157; f6900(t96860, (equal(get(t_50308, NM(1929), SITE(63141)), Value(1.0)) ? TX(5272) : (equal(get(t_50308, NM(1929), SITE(63140)), Value(2.0)) ? TX(5273) : TX(5274)))); });
(void)({ Value t96862 = G.slotA_7157; ({ const bool t96861 = less(get(t_50308, NM(1929), SITE(63142)), Value(0.0), 1); set(t96862, NM(2601), Value(t96861), SITE(63143)); t96861; }); });
(void)({ const Value t96863 = get(G.slotA_7157, NM(18), SITE(63144)); ({ const Value t96864[] = {TX(5130), Value((((!!truthy(tips_50315) && equal(ph_50310, Value(3.0))) && equal(get(t_50308, NM(1929), SITE(63145)), Value(0.0))) && ({ Value t96865 = get(t_50308, NM(1991), SITE(63146)); less(t96865, get(get(get(G.S43_6763, NM(1137), SITE(63147)), NM(1556), SITE(63148)), NM(2617), SITE(63149)), 0); })))}; invoke(t96863, NM(19), SITE(63150), t96864, uint32_t(2)); }); });
}
}
}
(void)({ Value t96868 = ({ const Value t96866[] = {TX(5222)}; call(G.__6736, undefined, t96866, uint32_t(1)); }); ({ const bool t96867 = (!truthy(get(G.slotA_7157, NM(1158), SITE(63151))) || !!truthy(get(get(G.S43_6763, NM(1137), SITE(63152)), NM(411), SITE(63153)))); set(t96868, NM(1158), Value(t96867), SITE(63154)); t96867; }); });
(void)({ Value t96870 = G.slotB_7158; ({ const bool t96869 = !!truthy(get(get(G.S43_6763, NM(1137), SITE(63155)), NM(411), SITE(63156))); set(t96870, NM(1158), Value(t96869), SITE(63157)); t96869; }); });
(void)({ Value t96872 = G.slotB_7158; f6900(t96872, ({ const Value t96871[] = {t_50308, am_50319}; call(G.lower_7166, undefined, t96871, uint32_t(2)); })); });
(void)({ Value t96877 = G.slotB_7158; ({ const Value t96876 = ({ const Value t96875 = ({ const Value t96873 = am_50319; !truthy(t96873) ? t96873 : Value(less(get(t_50308, NM(38), SITE(63158)), Value(0.0), 0)); }); truthy(t96875) ? t96875 : ({ const Value t96874[] = {t_50308}; call(G.noBack_6932, undefined, t96874, uint32_t(1)); }); }); set(t96877, NM(2601), t96876, SITE(63159)); t96876; }); });
(void)({ const Value t96878 = get(G.slotB_7158, NM(18), SITE(63160)); ({ const Value t96879[] = {TX(149)}; invoke(t96878, NM(2582), SITE(63161), t96879, uint32_t(1)); }); });
(void)({ const Value t96881 = get(({ const Value t96880[] = {TX(5104)}; call(G.__6736, undefined, t96880, uint32_t(1)); }), NM(18), SITE(63162)); ({ const Value t96882[] = {TX(3560)}; invoke(t96881, NM(2582), SITE(63163), t96882, uint32_t(1)); }); });
}
} else {
{
(void)({ const bool t96884 = true; set(({ const Value t96883[] = {TX(5222)}; call(G.__6736, undefined, t96883, uint32_t(1)); }), NM(1158), Value(t96884), SITE(63164)); t96884; });
(void)({ const bool t96885 = false; set(G.slotB_7158, NM(1158), Value(t96885), SITE(63165)); t96885; });
}
}
(void)({ Value t96888 = G.up5_7159; ({ const Value t96887 = ({ const Value t96886 = am_50319; !truthy(t96886) ? t96886 : Value(less(get(t_50308, NM(38), SITE(63166)), Value(0.0), 1)); }); set(t96888, NM(2601), t96887, SITE(63167)); t96887; }); });
(void)({ const Value t96889 = get(G.up5_7159, NM(18), SITE(63168)); ({ const Value t96890[] = {TX(5278), ({ const Value t96891 = am_50319; !truthy(t96891) ? t96891 : Value(less(get(t_50308, NM(38), SITE(63169)), Value(0.0), 1)); })}; invoke(t96889, NM(19), SITE(63170), t96890, uint32_t(2)); }); });
(void)({ Value t96894 = ({ const Value t96892[] = {TX(5223)}; call(G.__6736, undefined, t96892, uint32_t(1)); }); ({ const bool t96893 = !truthy(call(G.live2_6860, undefined, nullptr, uint32_t(0))); set(t96894, NM(1158), Value(t96893), SITE(63171)); t96893; }); });
{
Value l_50330 = ({ const Value t96895[] = {TX(5279)}; call(G.__6736, undefined, t96895, uint32_t(1)); });
(void)({ const bool t96896 = ((!equal(get(G.S43_6763, NM(1221), SITE(63172)), TX(3062)) || !!truthy(get(G.S43_6763, NM(680), SITE(63173)))) || less(get(t_50308, NM(1991), SITE(63174)), Value(15.0), 1)); set(l_50330, NM(1158), Value(t96896), SITE(63175)); t96896; });
if (({ Value t96898 = get(get(l_50330, NM(105), SITE(63176)), NM(103), SITE(63177)); !equal(t96898, ({ Value t96897 = G.LANDS6_5545; element(t96897, get(get(G.tour_7081, NM(76), SITE(63178)), NM(104), SITE(63179))); })); })) {
{
(void)({ Value t96901 = get(l_50330, NM(105), SITE(63182)); ({ const Value t96900 = ({ Value t96899 = G.LANDS6_5545; element(t96899, get(get(G.tour_7081, NM(76), SITE(63180)), NM(104), SITE(63181))); }); set(t96901, NM(103), t96900, SITE(63183)); t96900; }); });
(void)({ Value t96905 = get(l_50330, NM(2619), SITE(63187)); ({ const Value t96904 = ({ const Value t96902 = get(get(l_50330, NM(105), SITE(63184)), NM(103), SITE(63185)); ({ const Value t96903[] = {TX(5280), TX(2)}; invoke(t96902, NM(1654), SITE(63186), t96903, uint32_t(2)); }); }); set(t96905, NM(109), t96904, SITE(63188)); t96904; }); });
}
}
}
(void)({ Value t96908 = ({ const Value t96906[] = {TX(5224)}; call(G.__6736, undefined, t96906, uint32_t(1)); }); ({ const bool t96907 = !!truthy(get(get(G.S43_6763, NM(1137), SITE(63189)), NM(411), SITE(63190))); set(t96908, NM(1158), Value(t96907), SITE(63191)); t96907; }); });
(void)({ Value t96910 = ({ const Value t96909[] = {TX(5222)}; call(G.__6736, undefined, t96909, uint32_t(1)); }); f6900(t96910, call(G.handName_6861, undefined, nullptr, uint32_t(0))); });
(void)({ const Value t96912 = get(({ const Value t96911[] = {TX(5222)}; call(G.__6736, undefined, t96911, uint32_t(1)); }), NM(18), SITE(63192)); ({ const Value t96913[] = {TX(2612), G.handOn_6862}; invoke(t96912, NM(19), SITE(63193), t96913, uint32_t(2)); }); });
(void)({ const Value t96914 = get(G.slotA_7157, NM(18), SITE(63194)); ({ const Value t96915[] = {TX(2612), ({ const Value t96920 = ({ const Value t96919 = ({ const Value t96918 = ({ const bool t96916 = !truthy(call(G.live2_6860, undefined, nullptr, uint32_t(0))); !t96916 ? Value(t96916) : G.handOn_6862; }); !truthy(t96918) ? t96918 : ({ const Value t96917[] = {t_50308}; call(G.isHand_6918, undefined, t96917, uint32_t(1)); }); }); !truthy(t96919) ? t96919 : Value(!idle5_50318); }); !truthy(t96920) ? t96920 : Value(!(st6_50309 && equal(ph_50310, Value(0.0)))); })}; invoke(t96914, NM(19), SITE(63195), t96915, uint32_t(2)); }); });
if (({ Value t96924 = get(get(G.up5_7159, NM(105), SITE(63196)), NM(103), SITE(63197)); !equal(t96924, ({ Value t96923 = get(G.up5_7159, NM(105), SITE(63198)); ({ const Value t96922 = ({ const Value t96921[] = {t_50308, am_50319}; call(G.higher_7167, undefined, t96921, uint32_t(2)); }); set(t96923, NM(103), t96922, SITE(63199)); t96922; }); })); })) {
(void)({ Value t96926 = get(G.up5_7159, NM(2619), SITE(63202)); ({ const Value t96925 = get(get(G.up5_7159, NM(105), SITE(63200)), NM(103), SITE(63201)); set(t96926, NM(109), t96925, SITE(63203)); t96925; }); });
}
(void)({ const Value t96928 = get(({ const Value t96927[] = {TX(5226)}; call(G.__6736, undefined, t96927, uint32_t(1)); }), NM(18), SITE(63204)); ({ const Value t96929[] = {TX(2612), Value(less(get(t_50308, NM(573), SITE(63205)), Value(0.2), 1))}; invoke(t96928, NM(19), SITE(63206), t96929, uint32_t(2)); }); });
if (less(get(tn_50311, NM(2289), SITE(63207)), Value(0.0), 1)) {
{
Value g_50331 = ({ const Value t96930[] = {TX(5281)}; call(G.__6736, undefined, t96930, uint32_t(1)); }); Value s2_50332 = (truthy(({ const Value t96933 = ({ const Value t96932 = ({ const Value t96931 = call(G.live2_6860, undefined, nullptr, uint32_t(0)); !truthy(t96931) ? t96931 : call(G.nosOn_6828, undefined, nullptr, uint32_t(0)); }); !truthy(t96932) ? t96932 : Value(less(get(G.S43_6763, NM(2026), SITE(63210)), Value(0.5), 1)); }); !truthy(t96933) ? t96933 : Value((st6_50309 || less(get(t_50308, NM(908), SITE(63211)), Value(0.0), 1))); })) ? (less(get(t_50308, NM(908), SITE(63209)), Value(0.0), 1) ? (less(get(t_50308, NM(2289), SITE(63208)), Value(0.1), 1) ? TX(2915) : TX(5270)) : TX(5271)) : TX(5282));
if (!equal(get(g_50331, NM(109), SITE(63212)), s2_50332)) {
(void)({ const Value t96934 = s2_50332; set(g_50331, NM(109), t96934, SITE(63213)); t96934; });
}
}
}
(void)({ const Value t96935 = get(G.up5_7159, NM(18), SITE(63214)); ({ const Value t96936[] = {TX(5283), Value((((!!truthy(light5_50316) && less(get(t_50308, NM(2620), SITE(63215)), Value(0.0), 1)) && ({ Value t96938 = get(t_50308, NM(0), SITE(63216)); less(t96938, Value(({ Value t96937 = get(t_50308, NM(2620), SITE(63217)); (num(t96937) - (num(get(t_50308, NM(2005), SITE(63218))) * 0.02)); })), 1); })) && !truthy(get(t_50308, NM(2596), SITE(63219)))))}; invoke(t96935, NM(19), SITE(63220), t96936, uint32_t(2)); }); });
if ((((!st6_50309 && !truthy(get(G.tour_7081, NM(2529), SITE(63221)))) && equal(get(get(G.S43_6763, NM(2537), SITE(63222)), NM(2538), SITE(63223)), Value(0.0))) && ((dead2_50317 || less(get(t_50308, NM(2007), SITE(63224)), Value(0.0), 2)) || less(get(t_50308, NM(2245), SITE(63225)), Value(0.0), 1)))) {
{
if (!truthy(get(G.S43_6763, NM(2621), SITE(63226)))) {
(void)({ Value t96940 = G.S43_6763; ({ const Value t96939 = get(t_50308, NM(174), SITE(63227)); set(t96940, NM(2621), t96939, SITE(63228)); t96939; }); });
} else {
if ((({ double t96942 = ({ Value t96941 = get(t_50308, NM(174), SITE(63229)); (num(t96941) - num(get(G.S43_6763, NM(2621), SITE(63230)))); }); (t96942 > (truthy(get(get(G.S43_6763, NM(233), SITE(63231)), NM(2573), SITE(63232))) ? 14.0 : 4.0)); }) || ({ Value t96943 = get(t_50308, NM(174), SITE(63233)); less(t96943, get(G.S43_6763, NM(2621), SITE(63234)), 0); }))) {
{
(void)({ const double t96944 = 0.0; set(G.S43_6763, NM(2621), Value(t96944), SITE(63235)); t96944; });
(void)f6823();
if (dead2_50317) {
(void)({ const Value t96945 = G.host4_6744; ({ const Value t96946[] = {TX(3502), made(SHAPE(1210), {Value(false)})}; invoke(t96945, NM(2528), SITE(63236), t96946, uint32_t(2)); }); });
}
}
}
}
}
} else {
(void)({ const double t96947 = 0.0; set(G.S43_6763, NM(2621), Value(t96947), SITE(63237)); t96947; });
}
Value fixIt_50322 = (truthy(get(G.tour_7081, NM(2529), SITE(63242))) ? TX(2) : (equal(get(get(G.S43_6763, NM(2537), SITE(63240)), NM(2538), SITE(63241)), Value(0.0)) ? TX(5284) : ((equal(get(get(G.S43_6763, NM(2537), SITE(63238)), NM(2538), SITE(63239)), Value(1.0)) && st6_50309) ? TX(5285) : TX(5286))));
if (st6_50309) {
{
if (less(get(t_50308, NM(2000), SITE(63243)), Value(0.0), 2)) {
(void)({ const Value t96948[] = {add(TX(5287), fixIt_50322), TX(3030)}; call(G.say4_8459, undefined, t96948, uint32_t(2)); });
} else {
if (less(get(t_50308, NM(2007), SITE(63244)), Value(0.0), 2)) {
(void)({ const Value t96949[] = {add(TX(5288), fixIt_50322), TX(3030)}; call(G.say4_8459, undefined, t96949, uint32_t(2)); });
} else {
if (truthy(({ const Value t96950 = G.evening2_6998; ({ const Value t96951[] = {t_50308}; invoke(t96950, NM(1634), SITE(63245), t96951, uint32_t(1)); }); }))) {
(void)({ Arr* t96952 = array(1); spread(t96952, ({ const Value t96953 = G.evening2_6998; ({ const Value t96954[] = {t_50308}; invoke(t96953, NM(1634), SITE(63246), t96954, uint32_t(1)); }); })); const Value t96952r = call(G.say4_8459, undefined, t96952->a, uint32_t(t96952->n)); keep(t96952); t96952r; });
} else {
if (((equal(ph_50310, Value(0.0)) && ({ Value t96955 = get(t_50308, NM(2622), SITE(63247)); less(t96955, Value(G.ASTRAY_4547), 1); })) && less(get(t_50308, NM(1991), SITE(63248)), Value(1.0), 0))) {
{
(void)({ const Value t96956 = G.host4_6744; ({ const Value t96957[] = {TX(5101)}; invoke(t96956, NM(2528), SITE(63249), t96957, uint32_t(1)); }); });
(void)({ const Value t96958[] = {TX(5289), TX(2), Value(3000.0)}; call(G.say4_8459, undefined, t96958, uint32_t(3)); });
}
} else {
if (truthy(({ const Value t96961 = ({ const bool t96959 = (((equal(ph_50310, Value(0.0)) && !idle5_50318) && !equal(get(t_50308, NM(38), SITE(63250)), Value(1.0))) && !truthy(get(t_50308, NM(2596), SITE(63251)))); !t96959 ? Value(t96959) : call(G.pro_6848, undefined, nullptr, uint32_t(0)); }); !truthy(t96961) ? t96961 : Value(!truthy(get(({ const Value t96960[] = {get(t_50308, NM(2622), SITE(63252))}; call(G.beams2_4548, undefined, t96960, uint32_t(1)); }), NM(159), SITE(63253)))); }))) {
(void)({ const Value t96962[] = {glue({TX(5290), (truthy(get(({ const Value t96963[] = {get(t_50308, NM(2622), SITE(63254))}; call(G.beams2_4548, undefined, t96963, uint32_t(1)); }), NM(1613), SITE(63255))) ? TX(2) : TX(5291))}), TX(2)}; call(G.say4_8459, undefined, t96962, uint32_t(2)); });
} else {
if ((equal(ph_50310, Value(0.0)) && idle5_50318)) {
(void)({ const Value t96964[] = {({ const Value t96965[] = {t_50308}; call(G.wake5_7174, undefined, t96965, uint32_t(1)); }), (less(get(t_50308, NM(2618), SITE(63256)), Value(0.0), 1) ? TX(3061) : TX(2))}; call(G.say4_8459, undefined, t96964, uint32_t(2)); });
} else {
if ((idle5_50318 && less(ph_50310, Value(4.0), 0))) {
(void)({ const Value t96966[] = {(less(get(t_50308, NM(2585), SITE(63257)), Value(0.0), 2) ? TX(5292) : TX(5293)), TX(3030)}; call(G.say4_8459, undefined, t96966, uint32_t(2)); });
} else {
if ((((((equal(ph_50310, Value(0.0)) && equal(get(t_50308, NM(38), SITE(63258)), Value(0.0))) && !truthy(get(t_50308, NM(2596), SITE(63259)))) && less(get(t_50308, NM(573), SITE(63260)), Value(0.1), 0)) && (std::fabs(num(get(t_50308, NM(1991), SITE(63261)))) < 1.0)) && !truthy(get(({ const Value t96967[] = {get(t_50308, NM(2622), SITE(63262))}; call(G.beams2_4548, undefined, t96967, uint32_t(1)); }), NM(159), SITE(63263))))) {
(void)({ const Value t96968[] = {glue({TX(5294), (truthy(call(G.auto2_6938, undefined, nullptr, uint32_t(0))) ? TX(5295) : TX(5296)), (truthy(get(({ const Value t96969[] = {get(t_50308, NM(2622), SITE(63264))}; call(G.beams2_4548, undefined, t96969, uint32_t(1)); }), NM(1613), SITE(63265))) ? TX(2) : TX(5297))}), TX(2)}; call(G.say4_8459, undefined, t96968, uint32_t(2)); });
} else {
if (truthy(({ const bool t96971 = (equal(ph_50310, Value(0.0)) && less(get(t_50308, NM(573), SITE(63266)), Value(0.1), 0)); !t96971 ? Value(t96971) : ({ const Value t96970[] = {get(t_50308, NM(2622), SITE(63267)), get(get(G.S43_6763, NM(2537), SITE(63268)), NM(1574), SITE(63269))}; call(G.word3_4549, undefined, t96970, uint32_t(2)); }); }))) {
(void)({ Arr* t96972 = array(1); spread(t96972, ({ const Value t96973[] = {get(t_50308, NM(2622), SITE(63270)), get(get(G.S43_6763, NM(2537), SITE(63271)), NM(1574), SITE(63272)), get(G.S43_6763, NM(1904), SITE(63273)), Value(equal(call(G.boxNow_6846, undefined, nullptr, uint32_t(0)), Value(2.0)))}; call(G.word3_4549, undefined, t96973, uint32_t(4)); })); const Value t96972r = call(G.say4_8459, undefined, t96972->a, uint32_t(t96972->n)); keep(t96972); t96972r; });
} else {
if (!truthy(tips_50315)) {
(void)({ const Value t96974[] = {(equal(ph_50310, Value(0.0)) ? glue({TX(5298), ({ const Value t96975 = G.U_21; ({ const Value t96976[] = {TX(5299), get(t_50308, NM(2623), SITE(63274))}; invoke(t96975, NM(103), SITE(63275), t96976, uint32_t(2)); }); })}) : ((equal(ph_50310, Value(3.0)) && less(get(t_50308, NM(1191), SITE(63276)), Value(0.8), 0)) ? TX(5300) : TX(2))), (equal(ph_50310, Value(3.0)) ? TX(5301) : TX(2))}; call(G.say4_8459, undefined, t96974, uint32_t(2)); });
} else {
if (truthy(({ const Value t96980 = ({ const Value t96979 = ({ const bool t96978 = equal(ph_50310, Value(0.0)); !t96978 ? Value(t96978) : get(({ const Value t96977[] = {get(t_50308, NM(2622), SITE(63277))}; call(G.beams2_4548, undefined, t96977, uint32_t(1)); }), NM(1613), SITE(63278)); }); !truthy(t96979) ? t96979 : Value((std::fabs(num(get(t_50308, NM(1991), SITE(63279)))) > 0.25)); }); !truthy(t96980) ? t96980 : Value(!less(get(G.S43_6763, NM(392), SITE(63280)), Value(0.4), 1)); }))) {
(void)({ const Value t96981[] = {TX(5302), TX(5301)}; call(G.say4_8459, undefined, t96981, uint32_t(2)); });
} else {
if (truthy(({ const bool t96983 = equal(ph_50310, Value(0.0)); !t96983 ? Value(t96983) : ({ const Value t96982[] = {t_50308}; call(G.lightly_7179, undefined, t96982, uint32_t(1)); }); }))) {
(void)({ const Value t96984[] = {TX(5303), TX(5301)}; call(G.say4_8459, undefined, t96984, uint32_t(2)); });
} else {
if (truthy(({ const Value t96990 = ({ const Value t96989 = ({ const bool t96988 = equal(ph_50310, Value(0.0)); !t96988 ? Value(t96988) : ({ Value t96986; t96986 = ({ const Value t96987 = get(G.venue_7082, NM(234), SITE(63281)); if (t96987.none()) goto L96985; get(t96987, NM(1132), SITE(63282)); }); L96985: t96986; }); }); !truthy(t96989) ? t96989 : Value(less(get(t_50308, NM(1911), SITE(63283)), Value((-1.0)), 1)); }); !truthy(t96990) ? t96990 : Value(less(get(t_50308, NM(1991), SITE(63284)), Value(1.0), 0)); }))) {
(void)({ const Value t96991[] = {TX(5304), TX(5301)}; call(G.say4_8459, undefined, t96991, uint32_t(2)); });
} else {
if (equal(ph_50310, Value(0.0))) {
{
Value w_50334 = ({ const Value t96992[] = {t_50308}; call(G.warmth_6806, undefined, t96992, uint32_t(1)); }); Value T6_50335 = glue({TX(5298), ({ const Value t96993 = G.U_21; ({ const Value t96994[] = {TX(5299), get(t_50308, NM(2623), SITE(63285))}; invoke(t96993, NM(103), SITE(63286), t96994, uint32_t(2)); }); })});
(void)({ const Value t96995[] = {(truthy(({ const bool t96999 = less(w_50334, Value(0.0), 0); !t96999 ? Value(t96999) : call(G.weak_6921, undefined, nullptr, uint32_t(0)); })) ? glue({T6_50335, TX(5305)}) : (less(w_50334, Value(0.0), 0) ? glue({T6_50335, TX(5306), ({ const Value t96996 = G.U_21; ({ const Value t96997[] = {TX(5299), Value(std::ceil(num(({ const Value t96998 = get(t_50308, NM(2624), SITE(63287)); !t96998.none() ? t96998 : Value(78.0); }))))}; invoke(t96996, NM(103), SITE(63288), t96997, uint32_t(2)); }); }), TX(5307)}) : (less(w_50334, Value(0.0), 1) ? glue({T6_50335, TX(5308)}) : glue({T6_50335, TX(5309)})))), (truthy(w_50334) ? TX(2) : TX(3061))}; call(G.say4_8459, undefined, t96995, uint32_t(2)); });
}
} else {
if (truthy(({ const bool t97002 = equal(ph_50310, Value(1.0)); !t97002 ? Value(t97002) : ({ const Value t97000 = G.runs4_7089; ({ const Value t97001[] = {t_50308}; invoke(t97000, NM(1634), SITE(63289), t97001, uint32_t(1)); }); }); }))) {
(void)({ const Value t97003[] = {({ const Value t97004 = G.runs4_7089; ({ const Value t97005[] = {t_50308}; invoke(t97004, NM(1634), SITE(63290), t97005, uint32_t(1)); }); }), TX(5301)}; call(G.say4_8459, undefined, t97003, uint32_t(2)); });
} else {
if ((equal(ph_50310, Value(1.0)) && less(get(t_50308, NM(97), SITE(63291)), Value(0.8), 1))) {
(void)({ const Value t97006[] = {((equal(get(t_50308, NM(38), SITE(63293)), Value(0.0)) && !truthy(get(t_50308, NM(2596), SITE(63294)))) ? TX(5310) : (less(get(G.S43_6763, NM(392), SITE(63292)), Value(0.05), 1) ? TX(5311) : TX(5312))), TX(5301)}; call(G.say4_8459, undefined, t97006, uint32_t(2)); });
} else {
if (equal(ph_50310, Value(1.0))) {
(void)({ const Value t97007[] = {(truthy(get(G.S43_6763, NM(1894), SITE(63295))) ? TX(5313) : TX(5314))}; call(G.say4_8459, undefined, t97007, uint32_t(1)); });
} else {
if (equal(ph_50310, Value(2.0))) {
(void)({ const Value t97008[] = {((equal(get(t_50308, NM(38), SITE(63296)), Value(0.0)) && !truthy(get(t_50308, NM(2596), SITE(63297)))) ? TX(5310) : (truthy(({ const Value t97009[] = {t_50308}; call(G.topped_7178, undefined, t97009, uint32_t(1)); })) ? call(G.upWord_7175, undefined, nullptr, uint32_t(0)) : TX(2))), (truthy(({ const Value t97010[] = {t_50308}; call(G.topped_7178, undefined, t97010, uint32_t(1)); })) ? TX(5301) : TX(2))}; call(G.say4_8459, undefined, t97008, uint32_t(2)); });
} else {
if (equal(ph_50310, Value(3.0))) {
(void)({ const Value t97011[] = {((ch2_50321 && equal(get(t_50308, NM(1929), SITE(63311)), Value(0.0))) ? (({ Value t97014 = get(t_50308, NM(1991), SITE(63303)); less(t97014, get(get(get(G.S43_6763, NM(1137), SITE(63304)), NM(1556), SITE(63305)), NM(2617), SITE(63306)), 1); }) ? glue({TX(5315), ({ const Value t97012 = G.U_21; ({ const Value t97013[] = {get(get(get(G.S43_6763, NM(1137), SITE(63298)), NM(1556), SITE(63299)), NM(2617), SITE(63300))}; invoke(t97012, NM(296), SITE(63301), t97013, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(63302)), TX(5316)}) : TX(5317)) : (less(get(t_50308, NM(2245), SITE(63310)), Value(0.0), 1) ? TX(5318) : ((less(get(t_50308, NM(1184), SITE(63308)), Value(0.4), 1) && !truthy(get(t_50308, NM(1799), SITE(63309)))) ? TX(5319) : (less(get(t_50308, NM(1191), SITE(63307)), Value(0.8), 0) ? TX(5300) : TX(2))))), ((less(get(t_50308, NM(1184), SITE(63312)), Value(0.4), 1) || less(get(t_50308, NM(1191), SITE(63313)), Value(0.8), 0)) ? TX(5301) : TX(2))}; call(G.say4_8459, undefined, t97011, uint32_t(2)); });
} else {
if (less(ph_50310, Value(4.0), 3)) {
(void)({ const Value t97015[] = {TX(2)}; call(G.say4_8459, undefined, t97015, uint32_t(1)); });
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
}
}
}
}
}
}
}
}
if ((equal(ph_50310, Value(0.0)) && !idle5_50318)) {
(void)({ const Value t97016 = G.pa_6745; ({ const Value t97017[] = {TX(499), TX(5320), TX(3335), (less(get(t_50308, NM(2533), SITE(63314)), Value(45.0), 0) ? TX(5321) : TX(5322))}; invoke(t97016, NM(2024), SITE(63315), t97017, uint32_t(4)); }); });
}
if ((((equal(ph_50310, Value(2.0)) && !truthy(get(get(G.S43_6763, NM(2236), SITE(63316)), NM(442), SITE(63317)))) && less(get(t_50308, NM(1911), SITE(63318)), Value(1.0), 1)) && less(get(t_50308, NM(1911), SITE(63319)), Value(25.0), 0))) {
{
if (less(get(t_50308, NM(2207), SITE(63320)), Value(0.6), 1)) {
{
(void)({ const double t97018 = 1.0; set(get(G.S43_6763, NM(2236), SITE(63321)), NM(442), Value(t97018), SITE(63322)); t97018; });
(void)({ const Value t97019 = G.pa_6745; ({ const Value t97020[] = {Value(0.0), TX(5323)}; invoke(t97019, NM(1173), SITE(63323), t97020, uint32_t(2)); }); });
}
} else {
if ((({ Value t97021 = get(t_50308, NM(0), SITE(63324)); less(t97021, Value((num(get(get(G.S43_6763, NM(1137), SITE(63325)), NM(2024), SITE(63326))) * 1.25)), 0); }) && less(get(t_50308, NM(803), SITE(63327)), Value(0.5), 1))) {
{
(void)({ const double t97022 = 1.0; set(get(G.S43_6763, NM(2236), SITE(63328)), NM(442), Value(t97022), SITE(63329)); t97022; });
(void)({ const Value t97023 = G.pa_6745; ({ const Value t97024[] = {Value(0.0), TX(5324)}; invoke(t97023, NM(1173), SITE(63330), t97024, uint32_t(2)); }); });
}
}
}
}
}
if ((((equal(ph_50310, Value(0.0)) && !idle5_50318) && !truthy(get(get(G.S43_6763, NM(2236), SITE(63331)), NM(710), SITE(63332)))) && ({ Value t97025 = get(t_50308, NM(2585), SITE(63333)); less(t97025, call(G.lasts2_6773, undefined, nullptr, uint32_t(0)), 0); }))) {
{
(void)({ const double t97026 = 1.0; set(get(G.S43_6763, NM(2236), SITE(63334)), NM(710), Value(t97026), SITE(63335)); t97026; });
(void)({ const Value t97027[] = {glue({TX(5325), ({ const Value t97028 = G.U_21; ({ const Value t97029[] = {TX(5326), get(t_50308, NM(2585), SITE(63336)), Value(1.0)}; invoke(t97028, NM(103), SITE(63337), t97029, uint32_t(3)); }); })}), TX(5301), Value(4000.0)}; call(G.say4_8459, undefined, t97027, uint32_t(3)); });
}
}
if ((((((equal(ph_50310, Value(0.0)) && !idle5_50318) && !truthy(get(get(G.S43_6763, NM(2236), SITE(63338)), NM(1613), SITE(63339)))) && less(get(G.S43_6763, NM(392), SITE(63340)), Value(0.3), 1)) && less(get(t_50308, NM(1911), SITE(63341)), Value((-3.0)), 1)) && less(get(t_50308, NM(1991), SITE(63342)), Value(0.3), 1))) {
{
(void)({ const double t97030 = 1.0; set(get(G.S43_6763, NM(2236), SITE(63343)), NM(1613), Value(t97030), SITE(63344)); t97030; });
(void)({ const Value t97031 = G.pa_6745; ({ const Value t97032[] = {Value(0.0), TX(5327)}; invoke(t97031, NM(1173), SITE(63345), t97032, uint32_t(2)); }); });
}
}
(void)({ const Value t97033[] = {t_50308}; call(G.rein_6819, undefined, t97033, uint32_t(1)); });
(void)({ const Value t97034[] = {t_50308}; call(G.reach8_6931, undefined, t97034, uint32_t(1)); });
if (less(ph_50310, Value(1.0), 3)) {
(void)f6901(t_50308);
} else {
{
(void)({ Value t97037 = get(G.HUD_71, NM(617), SITE(63348)); ({ const Value t97036 = ({ const Value t97035 = TX(2); set(get(G.HUD_71, NM(617), SITE(63346)), NM(359), t97035, SITE(63347)); t97035; }); set(t97037, NM(502), t97036, SITE(63349)); t97036; }); });
(void)({ const Value t97038[] = {call(G.rivalData_6796, undefined, nullptr, uint32_t(0))}; call(G.beside7_7164, undefined, t97038, uint32_t(1)); });
}
}
bool over25_50333 = (((less(ph_50310, Value(1.0), 3) && less(ph_50310, Value(4.0), 0)) && less(get(t_50308, NM(1991), SITE(63350)), Value(1.0), 0)) && ((dead2_50317 || less(get(t_50308, NM(2007), SITE(63351)), Value(0.0), 2)) || less(get(t_50308, NM(2585), SITE(63352)), Value(0.0), 2)));
if (((equal(ph_50310, Value(3.0)) && !truthy(get(get(G.S43_6763, NM(2236), SITE(63353)), NM(2625), SITE(63354)))) && !truthy(get(get(G.S43_6763, NM(617), SITE(63355)), NM(610), SITE(63356))))) {
{
double left_50336 = ({ Value t97040 = ({ Value t97039 = get(get(get(G.S43_6763, NM(1137), SITE(63357)), NM(1556), SITE(63358)), NM(1852), SITE(63359)); add(t97039, get(get(get(G.S43_6763, NM(1137), SITE(63360)), NM(1556), SITE(63361)), NM(2023), SITE(63362))); }); (num(t97040) - num(get(t_50308, NM(1911), SITE(63363)))); }); double v_50337 = (num(get(t_50308, NM(1991), SITE(63364))) / 3.6);
if ((((((v_50337 * v_50337) / 2.0) / Jmax(1.0, left_50336)) > ((less(get(get(get(G.S43_6763, NM(1137), SITE(63365)), NM(1556), SITE(63366)), NM(2626), SITE(63367)), Value(1.0), 0) && !equal(get(t_50308, NM(1929), SITE(63368)), Value(1.0))) ? 9.0 : 7.2)) && less(get(t_50308, NM(1991), SITE(63369)), Value(60.0), 1))) {
{
(void)({ const double t97041 = 1.0; set(get(G.S43_6763, NM(2236), SITE(63370)), NM(2625), Value(t97041), SITE(63371)); t97041; });
(void)({ const Value t97042 = G.pa_6745; ({ const Value t97043[] = {Value(0.0), TX(4394)}; invoke(t97042, NM(1173), SITE(63372), t97043, uint32_t(2)); }); });
}
}
}
}
if (truthy(({ const Value t97045 = ({ const bool t97044 = equal(ph_50310, Value(2.0)); !t97044 ? Value(t97044) : get(G.S43_6763, NM(2551), SITE(63373)); }); !truthy(t97045) ? t97045 : Value(!looseEqual(get(get(G.S43_6763, NM(617), SITE(63374)), NM(359), SITE(63375)), null)); }))) {
{
double q2_50338 = ({ Value t97046 = get(t_50308, NM(1911), SITE(63376)); (num(t97046) / num(get(get(get(G.S43_6763, NM(1137), SITE(63377)), NM(1556), SITE(63378)), NM(1852), SITE(63379)))); });
Value d0_50339 = get(get(G.S43_6763, NM(617), SITE(63380)), NM(359), SITE(63381)); double side8_50340 = ((std::fabs(num(d0_50339)) < 0.04) ? 0.0 : (less(d0_50339, Value(0.0), 0) ? 1.0 : (-1.0)));
if (truthy(({ const double t97047 = side8_50340; !truthy(t97047) ? Value(t97047) : Value(less(get(t_50308, NM(1911), SITE(63382)), Value(40.0), 1)); }))) {
{
if (truthy(({ const Value t97048 = get(get(G.S43_6763, NM(2236), SITE(63383)), NM(271), SITE(63384)); !truthy(t97048) ? t97048 : Value(!equal(get(get(G.S43_6763, NM(2236), SITE(63385)), NM(271), SITE(63386)), Value(side8_50340))); }))) {
(void)({ const Value t97049 = G.pa_6745; ({ const Value t97050[] = {Value(0.0), ((side8_50340 > 0.0) ? TX(5328) : TX(3305))}; invoke(t97049, NM(1173), SITE(63387), t97050, uint32_t(2)); }); });
}
(void)({ const double t97051 = side8_50340; set(get(G.S43_6763, NM(2236), SITE(63388)), NM(271), Value(t97051), SITE(63389)); t97051; });
}
}
if (((q2_50338 > 0.8) && !truthy(get(get(G.S43_6763, NM(2236), SITE(63390)), NM(34), SITE(63391))))) {
{
(void)({ const double t97052 = 1.0; set(get(G.S43_6763, NM(2236), SITE(63392)), NM(34), Value(t97052), SITE(63393)); t97052; });
(void)({ const Value t97053 = G.pa_6745; ({ const Value t97054[] = {Value(0.0), TX(5329)}; invoke(t97053, NM(1173), SITE(63394), t97054, uint32_t(2)); }); });
}
}
if (((q2_50338 > 0.5) && !truthy(get(get(G.S43_6763, NM(2236), SITE(63395)), NM(295), SITE(63396))))) {
{
(void)({ const double t97055 = 1.0; set(get(G.S43_6763, NM(2236), SITE(63397)), NM(295), Value(t97055), SITE(63398)); t97055; });
Value d_50341 = get(get(G.S43_6763, NM(617), SITE(63399)), NM(359), SITE(63400));
(void)({ const Value t97056 = G.pa_6745; ({ const Value t97057[] = {Value(0.0), ((std::fabs(num(d_50341)) < 0.08) ? TX(5330) : (less(d_50341, Value(0.0), 0) ? TX(2903) : TX(2906)))}; invoke(t97056, NM(1173), SITE(63401), t97057, uint32_t(2)); }); });
}
}
}
}
if (((less(ph_50310, Value(4.0), 3) || over25_50333) && !truthy(get(get(G.S43_6763, NM(617), SITE(63402)), NM(610), SITE(63403))))) {
{
(void)({ const Value t97059 = get(G.S43_6763, NM(617), SITE(63406)); Value t97058 = get(t97059, NM(1069), SITE(63404)); if (!truthy(t97058)) { t97058 = ({ const Value t97060 = global(NM(218), SITE(63407)); invoke(t97060, NM(219), SITE(63408), nullptr, uint32_t(0)); }); set(t97059, NM(1069), t97058, SITE(63405)); } t97058; });
double w_50342 = ({ Value t97062 = ({ const Value t97061 = global(NM(218), SITE(63409)); invoke(t97061, NM(219), SITE(63410), nullptr, uint32_t(0)); }); (num(t97062) - num(get(get(G.S43_6763, NM(617), SITE(63411)), NM(1069), SITE(63412)))); });
if ((w_50342 > (over25_50333 ? 3000.0 : 850.0))) {
(void)f6838(t_50308);
}
}
}
if (truthy(({ const Value t97067 = ({ const Value t97064 = get(get(G.S43_6763, NM(617), SITE(63413)), NM(610), SITE(63414)); !truthy(t97064) ? t97064 : Value(({ Value t97063 = get(get(G.S43_6763, NM(617), SITE(63415)), NM(1820), SITE(63416)); equal(t97063, ({ 0.0; undefined; })); })); }); !truthy(t97067) ? t97067 : Value((({ Value t97066 = ({ const Value t97065 = global(NM(218), SITE(63417)); invoke(t97065, NM(219), SITE(63418), nullptr, uint32_t(0)); }); (num(t97066) - num(get(get(G.S43_6763, NM(617), SITE(63419)), NM(1069), SITE(63420)))); }) > 1700.0)); }))) {
{
if (truthy(({ const bool t97070 = !truthy(get(get(G.strip5_6755, NM(2202), SITE(63421)), NM(2627), SITE(63422))); t97070 ? Value(t97070) : ({ const Value t97068 = get(G.body2_6737, NM(18), SITE(63423)); ({ const Value t97069[] = {TX(2903)}; invoke(t97068, NM(2082), SITE(63424), t97069, uint32_t(1)); }); }); }))) {
(void)f6837(true, undefined);
} else {
if (truthy(({ const bool t97074 = (({ Value t97072 = ({ const Value t97071 = global(NM(218), SITE(63425)); invoke(t97071, NM(219), SITE(63426), nullptr, uint32_t(0)); }); (num(t97072) - num(get(get(G.S43_6763, NM(617), SITE(63427)), NM(1069), SITE(63428)))); }) > 3500.0); !t97074 ? Value(t97074) : get(({ const Value t97073[] = {TX(5066)}; call(G.__6736, undefined, t97073, uint32_t(1)); }), NM(1158), SITE(63429)); }))) {
(void)({ const bool t97076 = false; set(({ const Value t97075[] = {TX(5066)}; call(G.__6736, undefined, t97075, uint32_t(1)); }), NM(1158), Value(t97076), SITE(63430)); t97076; });
}
}
}
}
}
} else {
(void)f6902(t_50308);
}
{
bool o_50343 = (equal(get(G.S43_6763, NM(1221), SITE(63431)), TX(3062)) && !!truthy(get(G.tour_7081, NM(143), SITE(63432))));
if (!(o_50343 == G.shut2_6778)) {
{
(void)(G.shut2_6778 = o_50343);
(void)({ const Value t97077 = get(G.body2_6737, NM(18), SITE(63433)); ({ const Value t97078[] = {TX(501), Value(o_50343)}; invoke(t97077, NM(19), SITE(63434), t97078, uint32_t(2)); }); });
if (!o_50343) {
{
(void)call(G.pedals_6818, undefined, nullptr, uint32_t(0));
if (truthy(G.inD_7085)) {
(void)({ const Value t97079 = G.host4_6744; ({ const Value t97080[] = {TX(5200), made(SHAPE(119), {Value(1.0)})}; invoke(t97079, NM(2528), SITE(63435), t97080, uint32_t(2)); }); });
}
(void)(G.inD_7085 = Value(false));
}
}
}
}
if (truthy(({ const Value t97083 = ({ const bool t97081 = equal(get(G.S43_6763, NM(1221), SITE(63436)), TX(3062)); !t97081 ? Value(t97081) : get(G.tour_7081, NM(500), SITE(63437)); }); !truthy(t97083) ? t97083 : Value(({ Value t97082 = G.parkedIn_6880; !equal(t97082, get(G.tour_7081, NM(500), SITE(63438))); })); }))) {
{
bool first4_50344 = !truthy(G.parkedIn_6880);
(void)(G.parkedIn_6880 = get(G.tour_7081, NM(500), SITE(63439)));
(void)({ const Value t97084[] = {Value(!first4_50344)}; call(G.parkIt_6881, undefined, t97084, uint32_t(1)); });
}
}
if (!o_50343) {
(void)({ const Value t97085[] = {t_50308}; call(G.unpark_6883, undefined, t97085, uint32_t(1)); });
}
}
(void)({ const Value t97086[] = {({ const Value t97087 = global(NM(218), SITE(63440)); invoke(t97087, NM(219), SITE(63441), nullptr, uint32_t(0)); })}; call(G.parks_6879, undefined, t97086, uint32_t(1)); });
(void)({ const Value t97088[] = {({ const Value t97089 = global(NM(218), SITE(63442)); invoke(t97089, NM(219), SITE(63443), nullptr, uint32_t(0)); })}; call(G.quickly_7072, undefined, t97088, uint32_t(1)); });
Value place9_50323 = ({ const bool t97091 = equal(get(G.S43_6763, NM(1221), SITE(63444)), TX(3062)); !t97091 ? Value(t97091) : ({ const Value t97090 = get(G.tour_7081, NM(143), SITE(63445)); truthy(t97090) ? t97090 : get(G.tour_7081, NM(2587), SITE(63446)); }); }); Value tw_50324 = (truthy(({ const bool t97095 = equal(get(G.S43_6763, NM(1221), SITE(63448)), TX(3062)); !t97095 ? Value(t97095) : ({ const Value t97094 = place9_50323; truthy(t97094) ? t97094 : Value(((!idle5_50318 && !dead2_50317) && less(get(t_50308, NM(2007), SITE(63449)), Value(0.0), 1))); }); })) ? ({ const Value t97092 = G.tour_7081; ({ const Value t97093[] = {t_50308}; invoke(t97092, NM(1634), SITE(63447), t97093, uint32_t(1)); }); }) : null);
if (equal(get(G.S43_6763, NM(1221), SITE(63450)), TX(3062))) {
{
Value fs_50345 = get(get(G.tour_7081, NM(710), SITE(63451)), NM(777), SITE(63452)); bool rs_50346 = ((equal(({ Value t97097; t97097 = ({ const Value t97098 = get(get(G.tour_7081, NM(710), SITE(63453)), NM(779), SITE(63454)); if (t97098.none()) goto L97096; get(t97098, NM(83), SITE(63455)); }); L97096: t97097; }), TX(55)) && !equal(fs_50345, TX(305))) && less(get(t_50308, NM(2585), SITE(63456)), Value(0.0), 1)); Value w_50347 = (truthy(get(G.tour_7081, NM(143), SITE(63458))) ? TX(5331) : (truthy(get(G.tour_7081, NM(2587), SITE(63457))) ? TX(3962) : (rs_50346 ? TX(5332) : TX(5198)))); Value f3_50348 = ({ const Value t97099[] = {TX(5197)}; call(G.__6736, undefined, t97099, uint32_t(1)); });
(void)f61(f3_50348, w_50347, undefined);
Value on14_50349 = ({ const bool t97100 = (!!truthy(get(G.tour_7081, NM(1098), SITE(63459))) && !truthy(get(get(G.tour_7081, NM(1098), SITE(63460)), NM(664), SITE(63461)))); !t97100 ? Value(t97100) : get(get(G.tour_7081, NM(1098), SITE(63462)), NM(639), SITE(63463)); });
if (!equal(({ const Value t97101 = get(f3_50348, NM(18), SITE(63464)); ({ const Value t97102[] = {TX(5333)}; invoke(t97101, NM(2082), SITE(63465), t97102, uint32_t(1)); }); }), on14_50349)) {
{
(void)({ const Value t97103 = get(f3_50348, NM(18), SITE(63466)); ({ const Value t97104[] = {TX(5333), on14_50349}; invoke(t97103, NM(19), SITE(63467), t97104, uint32_t(2)); }); });
(void)({ const Value t97105 = f3_50348; ({ const Value t97106[] = {TX(5170), on14_50349}; invoke(t97105, NM(106), SITE(63468), t97106, uint32_t(2)); }); });
}
}
(void)({ const Value t97107 = get(f3_50348, NM(18), SITE(63469)); ({ const Value t97108[] = {TX(5130), ({ const Value t97112 = ({ const Value t97111 = ({ const Value t97109 = listed({TX(265), TX(40), TX(650), TX(63), TX(3024), TX(1103), TX(55)}); ({ const Value t97110[] = {fs_50345}; invoke(t97109, NM(443), SITE(63470), t97110, uint32_t(1)); }); }); truthy(t97111) ? t97111 : Value(!!truthy(get(G.tour_7081, NM(143), SITE(63471)))); }); truthy(t97112) ? t97112 : Value(less(get(t_50308, NM(2585), SITE(63472)), Value(0.0), 2)); })}; invoke(t97107, NM(19), SITE(63473), t97108, uint32_t(2)); }); });
}
}
if ((equal(get(G.S43_6763, NM(1221), SITE(63474)), TX(3062)) && !G.shut2_6778)) {
(void)({ const Value t97113[] = {t_50308}; call(G.lockWords_6805, undefined, t97113, uint32_t(1)); });
}
if ((((((equal(get(G.S43_6763, NM(1221), SITE(63475)), TX(3062)) && !idle5_50318) && !dead2_50317) && less(get(t_50308, NM(38), SITE(63476)), Value(0.0), 3)) && less(get(t_50308, NM(1519), SITE(63477)), Value((-1.0)), 0)) && !G.shut2_6778)) {
(void)({ const Value t97114[] = {TX(5334), TX(5301)}; call(G.say4_8459, undefined, t97114, uint32_t(2)); });
} else {
if (truthy(({ const Value t97116 = ({ const Value t97115[] = {t_50308}; call(G.pressed_7170, undefined, t97115, uint32_t(1)); }); !truthy(t97116) ? t97116 : Value(!truthy(call(G.early2_7107, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t97117[] = {TX(5335)}; call(G.say4_8459, undefined, t97117, uint32_t(1)); });
} else {
if (truthy(({ const Value t97119 = ({ const Value t97118[] = {t_50308}; call(G.idleRev_7171, undefined, t97118, uint32_t(1)); }); !truthy(t97119) ? t97119 : Value(!truthy(call(G.early2_7107, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t97120[] = {(truthy(call(G.auto2_6938, undefined, nullptr, uint32_t(0))) ? TX(5336) : TX(5337)), TX(5301)}; call(G.say4_8459, undefined, t97120, uint32_t(2)); });
} else {
if (truthy(({ const bool t97122 = ((equal(get(G.S43_6763, NM(1221), SITE(63478)), TX(3062)) && !idle5_50318) && !dead2_50317); !t97122 ? Value(t97122) : ({ const Value t97121[] = {t_50308}; call(G.topped_7178, undefined, t97121, uint32_t(1)); }); }))) {
(void)({ const Value t97123[] = {call(G.upWord_7175, undefined, nullptr, uint32_t(0)), TX(5301)}; call(G.say4_8459, undefined, t97123, uint32_t(2)); });
} else {
if (truthy(({ const Value t97125 = ({ const bool t97124 = equal(get(G.S43_6763, NM(1221), SITE(63479)), TX(3062)); !t97124 ? Value(t97124) : get(G.tour_7081, NM(2529), SITE(63480)); }); !truthy(t97125) ? t97125 : Value(!idle5_50318); }))) {
(void)({ Arr* t97126 = array(1); spread(t97126, ({ const Value t97129 = ({ const Value t97127[] = {get(G.tour_7081, NM(2529), SITE(63481)), ({ const Value t97128 = call(G.mine6_7108, undefined, nullptr, uint32_t(0)); !truthy(t97128) ? t97128 : Value(!less(get(t_50308, NM(38), SITE(63482)), Value(0.0), 1)); }), Value(!truthy(call(G.mine6_7108, undefined, nullptr, uint32_t(0))))}; call(G.steady_5455, undefined, t97127, uint32_t(3)); }); truthy(t97129) ? t97129 : listed({TX(2), TX(2)}); })); const Value t97126r = call(G.say4_8459, undefined, t97126->a, uint32_t(t97126->n)); keep(t97126); t97126r; });
} else {
if (truthy(tw_50324)) {
(void)({ const Value t97130[] = {element(tw_50324, 0.0), element(tw_50324, 1.0)}; call(G.say4_8459, undefined, t97130, uint32_t(2)); });
} else {
if (truthy(({ const Value t97138 = ({ const Value t97137 = ({ const Value t97136 = ({ const Value t97135 = ({ const Value t97134 = ({ const Value t97133 = ({ const Value t97132 = ({ const bool t97131 = st6_50309; !t97131 ? Value(t97131) : G.handOn_6862; }); !truthy(t97132) ? t97132 : Value(!G.pulled_6867); }); !truthy(t97133) ? t97133 : Value(!idle5_50318); }); !truthy(t97134) ? t97134 : Value(!dead2_50317); }); !truthy(t97135) ? t97135 : Value(less(get(G.S43_6763, NM(2026), SITE(63483)), Value(0.2), 1)); }); !truthy(t97136) ? t97136 : Value(!equal(get(t_50308, NM(38), SITE(63484)), Value(0.0))); }); !truthy(t97137) ? t97137 : Value(less(get(t_50308, NM(1991), SITE(63485)), Value(2.0), 0)); }); !truthy(t97138) ? t97138 : Value(!less(get(t_50308, NM(573), SITE(63486)), Value(0.2), 1)); }))) {
(void)({ const Value t97139[] = {glue({call(G.handName_6861, undefined, nullptr, uint32_t(0)), TX(5338)}), TX(5301)}; call(G.say4_8459, undefined, t97139, uint32_t(2)); });
} else {
if (!st6_50309) {
(void)({ const Value t97140[] = {(equal(get(G.host4_6744, NM(2345), SITE(63506)), TX(5348)) ? TX(5339) : (less(get(t_50308, NM(2000), SITE(63505)), Value(0.0), 2) ? add(TX(5340), fixIt_50322) : (less(get(t_50308, NM(2007), SITE(63504)), Value(0.0), 2) ? add(TX(5341), fixIt_50322) : (truthy(get(get(G.S43_6763, NM(1137), SITE(63502)), NM(411), SITE(63503))) ? TX(2) : (idle5_50318 ? ({ const Value t97141[] = {t_50308}; call(G.wake5_7174, undefined, t97141, uint32_t(1)); }) : (truthy(({ const Value t97157 = ({ const Value t97155 = ({ const Value t97154 = G.handOn_6862; !truthy(t97154) ? t97154 : Value(((equal(get(G.S43_6763, NM(1221), SITE(63499)), TX(3062)) && G.handSelf_6865) || !G.pulled_6867)); }); !truthy(t97155) ? t97155 : Value(less(get(t_50308, NM(1991), SITE(63500)), Value(1.0), 0)); }); !truthy(t97157) ? t97157 : ({ const bool t97156 = (!truthy(call(G.easy_6934, undefined, nullptr, uint32_t(0))) || !equal(get(t_50308, NM(38), SITE(63501)), Value(0.0))); t97156 ? Value(t97156) : call(G.auto2_6938, undefined, nullptr, uint32_t(0)); }); })) ? (truthy(call(G.easy_6934, undefined, nullptr, uint32_t(0))) ? glue({call(G.handName_6861, undefined, nullptr, uint32_t(0)), TX(5342)}) : (truthy(get(G.S43_6763, NM(1904), SITE(63487))) ? TX(5343) : glue({call(G.handName_6861, undefined, nullptr, uint32_t(0)), TX(5344)}))) : (truthy(({ const Value t97153 = ({ const Value t97151 = tips_50315; !truthy(t97151) ? t97151 : Value(less(get(t_50308, NM(2533), SITE(63496)), Value(45.0), 0)); }); !truthy(t97153) ? t97153 : Value(({ Value t97152 = get(t_50308, NM(0), SITE(63497)); less(t97152, Value((num(get(t_50308, NM(2005), SITE(63498))) * 0.6)), 1); })); })) ? TX(5345) : (truthy(({ const Value t97150 = ({ const Value t97149 = ({ const Value t97148 = ({ const Value t97147 = tips_50315; !truthy(t97147) ? t97147 : Value(equal(get(t_50308, NM(38), SITE(63493)), Value(0.0))); }); !truthy(t97148) ? t97148 : get(t_50308, NM(2532), SITE(63494)); }); !truthy(t97149) ? t97149 : Value(!equal(call(G.boxNow_6846, undefined, nullptr, uint32_t(0)), Value(0.0))); }); !truthy(t97150) ? t97150 : Value(less(get(t_50308, NM(1991), SITE(63495)), Value(2.0), 0)); })) ? TX(5346) : (truthy(({ const Value t97146 = ({ const Value t97145 = ({ const Value t97144 = ({ const Value t97143 = ({ const Value t97142 = tips_50315; !truthy(t97142) ? t97142 : Value(equal(get(t_50308, NM(38), SITE(63488)), Value(0.0))); }); !truthy(t97143) ? t97143 : get(t_50308, NM(2532), SITE(63489)); }); !truthy(t97144) ? t97144 : Value(less(get(t_50308, NM(1991), SITE(63490)), Value(2.0), 0)); }); !truthy(t97145) ? t97145 : Value(equal(get(G.S43_6763, NM(1221), SITE(63491)), TX(2385))); }); !truthy(t97146) ? t97146 : Value(!truthy(get(G.S43_6763, NM(2534), SITE(63492)))); })) ? TX(5347) : TX(2)))))))))), ((less(get(t_50308, NM(2000), SITE(63507)), Value(0.0), 2) || less(get(t_50308, NM(2007), SITE(63508)), Value(0.0), 2)) ? TX(3030) : TX(2))}; call(G.say4_8459, undefined, t97140, uint32_t(2)); });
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
// function 1281
Value w7119(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double L5_51076 = num(c.fn->held_()[0]); const double lh_51075 = num(c.fn->held_()[1]); const Value w_51073 = c.fn->held_()[2]; const double R6_51077 = num(c.fn->held_()[3]); const double W9_51078 = num(c.fn->held_()[4]); const Value h4_51074 = c.fn->held_()[5];  Value b_51081 = c[0]; 
(void)({ const Value t99250 = get(self, NM(685), SITE(65552)); ({ const Value t99251[] = {Value(function(w7120, "", 2, {b_51081, Value(L5_51076), Value(lh_51075), w_51073, Value(R6_51077)}, 2))}; invoke(t99250, NM(21), SITE(65553), t99251, uint32_t(1)); }); });
(void)({ const Value t99252 = TX(5471); set(b_51081, NM(27), t99252, SITE(65554)); t99252; });
{ double s2_51084 = 1.0;
for (; (s2_51084 < 11.0); (s2_51084 = (s2_51084 + 1.0))) {
(void)({ const Value t99254 = b_51081; ({ const Value t99255[] = {Value((W9_51078 - ((W9_51078 * s2_51084) / 11.7))), Value(0.0), Value(1.0), h4_51074}; invoke(t99254, NM(46), SITE(65555), t99255, uint32_t(4)); }); });
} }
return undefined;
}
// wide4 1531
double f7159(Value s2_51296, Value st6_51279, Value r4_51272, Value fit5_51284, double H7_51290) { 
Value e_51297 = ({ const Value t99607 = get(st6_51279, NM(4), SITE(65835)); !t99607.none() ? t99607 : Value(0.6); }); Value g_51298 = ({ const Value t99608 = get(st6_51279, NM(359), SITE(65836)); !t99608.none() ? t99608 : Value(0.24); });
Value w_51299 = Value((-num(g_51298)));
for (Walk t99609(s2_51296); t99609.next();) { Value c2_51300 = t99609.now();
(void)(w_51299 = ({ Value t99611 = w_51299; add(t99611, add(((equal(c2_51300, TX(4904)) && less(({ const Value t99610 = get(st6_51279, NM(61), SITE(65837)); !t99610.none() ? t99610 : Value(1.0); }), Value(0.5), 1)) ? Value((num(e_51297) * 0.62)) : e_51297), g_51298)); }));
}
return ({ double t99614 = (num(r4_51272) * num(fit5_51284)); Jmin(t99614, (num(({ Value t99613 = w_51299; add(t99613, ({ const Value t99612 = get(st6_51279, NM(174), SITE(65838)); !t99612.none() ? t99612 : Value(0.14); })); })) * H7_51290)); });
}
// max 1718
Value w7177(const Call& c) { (void)c;     Value r4_51400 = c[0]; 
return Value(((std::ceil(((num(r4_51400) * 1.15) / 1000.0)) * 1000.0) + 1000.0));
}
// figs 4461
Value w7365(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_52634 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_52670 = c[0]; Value px3_52671 = c[1]; Value py2_52672 = c[2]; Box* h4_52673 = box(c[3]); Value color_52674 = c[4]; Value t103050 = c[5]; if (t103050.undef()) t103050 = Value(object()); Value st6_52675 = t103050; Value t103051 = c[6]; if (t103051.undef()) t103051 = Value(0.0); Value rot_52676 = t103051; 
if (truthy(({ const Value t103052 = self; ({ const Value t103053[] = {px3_52671, py2_52672}; invoke(t103052, NM(1135), SITE(67854), t103053, uint32_t(2)); }); }))) {
return Value(0.0);
}
if (truthy(get(self, NM(774), SITE(67855)))) {
(void)({ const Value t103054 = self; ({ const Value t103055[] = {s2_52670, px3_52671, py2_52672}; invoke(t103054, NM(2183), SITE(67856), t103055, uint32_t(3)); }); });
}
(void)(s2_52670 = Value(toStr(s2_52670)));
Value x_52677 = get(self, NM(7), SITE(67857)); const Value t103056 = st6_52675; needObject(t103056); Value t103057 = get(t103056, NM(4), SITE(67858)); if (t103057.undef()) t103057 = Value(0.6); Value w_52678 = t103057; Value t103058 = get(t103056, NM(174), SITE(67859)); if (t103058.undef()) t103058 = Value(0.14); Value t_52679 = t103058; Value t103059 = get(t103056, NM(61), SITE(67860)); if (t103059.undef()) t103059 = Value(1.0); Value r4_52680 = t103059; Value t103060 = get(t103056, NM(2710), SITE(67861)); if (t103060.undef()) t103060 = Value(0.0); Value sl_52681 = t103060; Value t103061 = get(t103056, NM(359), SITE(67862)); if (t103061.undef()) t103061 = Value(0.24); Value gap3_52682 = t103061; Value t103062 = get(t103056, NM(440), SITE(67863)); if (t103062.undef()) t103062 = TX(241); Value cap5_52683 = t103062; Value t103063 = get(t103056, NM(1960), SITE(67864)); if (t103063.undef()) t103063 = Value(0.0); Value fit5_52684 = t103063; Value t103064 = get(t103056, NM(1302), SITE(67865)); if (t103064.undef()) t103064 = Value(0.0); Value jit_52685 = t103064; Value t103065 = get(t103056, NM(265), SITE(67866)); if (t103065.undef()) t103065 = Value(0.0); Value al_52686 = t103065;
(void)(h4_52673->v = Value(({ Value t103066 = h4_52673->v; Jmax(num(t103066), (7.0 / num(get(self, NM(152), SITE(67867))))); })));
double G22_52688 = (num(gap3_52682) * num(h4_52673->v));
double total2_52689 = (-G22_52688);
for (Walk t103067(s2_52670); t103067.next();) { Value c2_52697 = t103067.now();
(void)(total2_52689 = ({ double t103068 = total2_52689; (t103068 + (f7366(c2_52697, t_52679, r4_52680, w_52678, h4_52673) + G22_52688)); }));
}
double outer2_52690 = ({ double t103069 = total2_52689; (t103069 + (num(t_52679) * num(h4_52673->v))); }); double sx_52691 = (truthy(fit5_52684) ? Jmin(1.0, (num(fit5_52684) / outer2_52690)) : 1.0);
(void)({ const Value t103070 = x_52677; invoke(t103070, NM(35), SITE(67868), nullptr, uint32_t(0)); });
(void)({ const Value t103071 = x_52677; ({ const Value t103072[] = {px3_52671, py2_52672}; invoke(t103071, NM(187), SITE(67869), t103072, uint32_t(2)); }); });
if (truthy(rot_52676)) {
(void)({ const Value t103073 = x_52677; ({ const Value t103074[] = {rot_52676}; invoke(t103073, NM(279), SITE(67870), t103074, uint32_t(1)); }); });
}
if (truthy(sl_52681)) {
(void)({ const Value t103075 = x_52677; ({ const Value t103076[] = {Value(1.0), Value(0.0), Value((-num(sl_52681))), Value(1.0), Value(0.0), Value(0.0)}; invoke(t103075, NM(1528), SITE(67871), t103076, uint32_t(6)); }); });
}
(void)({ const Value t103077 = x_52677; ({ const Value t103078[] = {Value(sx_52691), Value(1.0)}; invoke(t103077, NM(188), SITE(67872), t103078, uint32_t(2)); }); });
double p_52692 = (truthy(al_52686) ? (less(al_52686, Value(0.0), 1) ? ({ double t103079 = (-total2_52689); (t103079 - ((num(t_52679) * num(h4_52673->v)) / 2.0)); }) : ((num(t_52679) * num(h4_52673->v)) / 2.0)) : ((-total2_52689) / 2.0));
double p0_52693 = p_52692;
(void)({ const Value t103080 = color_52674; set(x_52677, NM(289), t103080, SITE(67873)); t103080; });
(void)({ const double t103081 = (num(t_52679) * num(h4_52673->v)); set(x_52677, NM(290), Value(t103081), SITE(67874)); t103081; });
(void)({ const Value t103082 = cap5_52683; set(x_52677, NM(325), t103082, SITE(67875)); t103082; });
(void)({ const Value t103083 = ((less(r4_52680, Value(0.5), 1) || equal(cap5_52683, TX(225))) ? TX(225) : TX(1789)); set(x_52677, NM(303), t103083, SITE(67876)); t103083; });
(void)({ const double t103084 = 3.0; set(x_52677, NM(2751), Value(t103084), SITE(67877)); t103084; });
(void)({ const Value t103085 = x_52677; invoke(t103085, NM(119), SITE(67878), nullptr, uint32_t(0)); });
double ih_52694 = ({ Value t103086 = h4_52673->v; (num(t103086) * (1.0 - num(t_52679))); }); double T6_52695 = ((-ih_52694) / 2.0);
for (Walk t103087(s2_52670); t103087.next();) { Value c2_52698 = t103087.now();
{
double cw_52699 = f7366(c2_52698, t_52679, r4_52680, w_52678, h4_52673); double L5_52700 = ({ double t103088 = p_52692; (t103088 + ((equal(c2_52698, TX(4904)) && less(r4_52680, Value(0.5), 1)) ? ((-cw_52699) * 0.12) : 0.0)); });
for (Walk t103089(({ const Value t103091 = element(G.GL_140, c2_52698); truthy(t103091) ? t103091 : Value(array()); })); t103089.next();) { const Value t103090 = listOf(t103089.now()); Value shut3_52701 = element(t103090, 0.0); Value q2_52702 = tail(t103090, 1);
{
double n3_52703 = (num(lengthOf(q2_52702, SITE(67879))) / 2.0);
(void)({ const Value t103092 = x_52677; ({ const Value t103093[] = {Value(f7367(0.0, L5_52700, q2_52702, cw_52699, jit_52685, px3_52671, h4_52673)), Value(f7368(0.0, T6_52695, q2_52702, ih_52694, jit_52685, py2_52672, h4_52673))}; invoke(t103092, NM(326), SITE(67880), t103093, uint32_t(2)); }); });
{ double i_52708 = 1.0;
for (; (i_52708 < (n3_52703 - 1.0)); (i_52708 = (i_52708 + 1.0))) {
{
if (truthy(element(G.SHARP_141, c2_52698))) {
{
(void)({ const Value t103095 = x_52677; ({ const Value t103096[] = {Value(f7367(i_52708, L5_52700, q2_52702, cw_52699, jit_52685, px3_52671, h4_52673)), Value(f7368(i_52708, T6_52695, q2_52702, ih_52694, jit_52685, py2_52672, h4_52673))}; invoke(t103095, NM(276), SITE(67881), t103096, uint32_t(2)); }); });
continue;
}
}
double a2_52709 = ({ double t103099 = ({ double t103097 = f7367(i_52708, L5_52700, q2_52702, cw_52699, jit_52685, px3_52671, h4_52673); (t103097 - f7367((i_52708 - 1.0), L5_52700, q2_52702, cw_52699, jit_52685, px3_52671, h4_52673)); }); Jhypot(t103099, ({ double t103098 = f7368(i_52708, T6_52695, q2_52702, ih_52694, jit_52685, py2_52672, h4_52673); (t103098 - f7368((i_52708 - 1.0), T6_52695, q2_52702, ih_52694, jit_52685, py2_52672, h4_52673)); })); }); double b_52710 = ({ double t103102 = ({ double t103100 = f7367((i_52708 + 1.0), L5_52700, q2_52702, cw_52699, jit_52685, px3_52671, h4_52673); (t103100 - f7367(i_52708, L5_52700, q2_52702, cw_52699, jit_52685, px3_52671, h4_52673)); }); Jhypot(t103102, ({ double t103101 = f7368((i_52708 + 1.0), T6_52695, q2_52702, ih_52694, jit_52685, py2_52672, h4_52673); (t103101 - f7368(i_52708, T6_52695, q2_52702, ih_52694, jit_52685, py2_52672, h4_52673)); })); }); bool sharp_52711 = (((equal(c2_52698, TX(5972)) && (i_52708 > 3.0)) || ((equal(c2_52698, TX(5972)) && (i_52708 == 3.0)) && less(r4_52680, Value(0.5), 0))) || (equal(c2_52698, TX(5894)) && (i_52708 < 3.0)));
(void)({ const Value t103103 = x_52677; ({ const Value t103104[] = {Value(f7367(i_52708, L5_52700, q2_52702, cw_52699, jit_52685, px3_52671, h4_52673)), Value(f7368(i_52708, T6_52695, q2_52702, ih_52694, jit_52685, py2_52672, h4_52673)), Value(f7367((i_52708 + 1.0), L5_52700, q2_52702, cw_52699, jit_52685, px3_52671, h4_52673)), Value(f7368((i_52708 + 1.0), T6_52695, q2_52702, ih_52694, jit_52685, py2_52672, h4_52673)), Value((sharp_52711 ? 0.0 : (num(r4_52680) * Jmin(Jmin(Jmin((cw_52699 * 0.5), (ih_52694 * 0.27)), (a2_52709 * 0.98)), (b_52710 * 0.98)))))}; invoke(t103103, NM(2752), SITE(67882), t103104, uint32_t(5)); }); });
}
} }
(void)({ const Value t103105 = x_52677; ({ const Value t103106[] = {Value(f7367((n3_52703 - 1.0), L5_52700, q2_52702, cw_52699, jit_52685, px3_52671, h4_52673)), Value(f7368((n3_52703 - 1.0), T6_52695, q2_52702, ih_52694, jit_52685, py2_52672, h4_52673))}; invoke(t103105, NM(276), SITE(67883), t103106, uint32_t(2)); }); });
if (truthy(shut3_52701)) {
(void)({ const Value t103107 = x_52677; invoke(t103107, NM(277), SITE(67884), nullptr, uint32_t(0)); });
}
}
}
(void)(p_52692 = (p_52692 + (cw_52699 + G22_52688)));
}
}
(void)({ const Value t103108 = x_52677; invoke(t103108, NM(291), SITE(67885), nullptr, uint32_t(0)); });
(void)({ Value t103110; t103110 = ({ const Value t103111 = _Pen_52634->v; const Value t103112 = get(t103111, NM(742), SITE(67886)); if (t103112.none()) goto L103109; ({ const Value t103113[] = {x_52677, s2_52670, Value((p0_52693 - ((num(t_52679) * num(h4_52673->v)) / 2.0))), Value(((-num(h4_52673->v)) / 2.0)), Value(outer2_52690), h4_52673->v}; call(t103112, t103111, t103113, uint32_t(6)); }); }); L103109: t103110; });
(void)({ const Value t103114 = x_52677; invoke(t103114, NM(40), SITE(67887), nullptr, uint32_t(0)); });
return Value((outer2_52690 * sx_52691));
}
// point 4902
Value w7409(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_53004 = c[0]; Value py2_53005 = c[1]; Value r4_53006 = c[2]; Value a0_53007 = c[3]; Value a1_53008 = c[4]; Value f3_53009 = c[5]; Value c2_53010 = c[6]; Value t103642 = c[7]; if (t103642.undef()) t103642 = Value(0.09); Value w_53011 = t103642; Value t103643 = c[8]; if (t103643.undef()) t103643 = Value(object()); Value o_53012 = t103643; 
(void)({ const Value t103644 = self; ({ const Value t103645[] = {px3_53004, py2_53005, ({ const Value t103646[] = {({ const Value t103647[] = {a0_53007, a1_53008, ({ const Value t103648[] = {f3_53009, Value((-0.02)), Value(1.02)}; call(G.clamp2_136, undefined, t103648, uint32_t(3)); })}; call(G.mix_138, undefined, t103647, uint32_t(3)); })}; call(G.clk_137, undefined, t103646, uint32_t(1)); }), ({ const Value t103649 = get(o_53012, NM(152), SITE(68259)); truthy(t103649) ? t103649 : TX(5537); }), Value((num(r4_53006) * 0.76)), Value(((num(r4_53006) * num(w_53011)) * 1.5)), c2_53010, Value((num(r4_53006) * 0.16)), made(SHAPE(1310), {Value(less(r4_53006, Value(24.0), 0))})}; invoke(t103644, NM(1512), SITE(68260), t103645, uint32_t(9)); }); });
(void)({ const Value t103650 = self; ({ const Value t103651[] = {px3_53004, py2_53005, Value((num(r4_53006) * 0.13)), ({ const Value t103652 = get(o_53012, NM(350), SITE(68261)); truthy(t103652) ? t103652 : TX(5668); })}; invoke(t103650, NM(349), SITE(68262), t103651, uint32_t(4)); }); });
return undefined;
}
// back 5433
Value w7474(const Call& c) { Globals& G = *now_; (void)c;     Value p_53284 = c[0]; Value S44_53285 = c[1]; 
(void)({ const Value t104439 = p_53284; ({ const Value t104440[] = {row({-141.0, 30.0, -126.0, -56.0, -64.0, -99.0, 60.0, -99.0, 122.0, -56.0, 141.0, 30.0, 122.0, 99.0, -122.0, 99.0}), listed({Value(40.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(40.0), Value(26.0), Value(26.0)}), TX(5806), TX(6304), Value(1.4)}; invoke(t104439, NM(581), SITE(68761), t104440, uint32_t(5)); }); });
(void)({ const Value t104441 = p_53284; ({ const Value t104442[] = {row({-133.0, 30.0, -119.0, -52.0, -60.0, -92.0, 56.0, -92.0, 115.0, -52.0, 133.0, 30.0, 116.0, 92.0, -116.0, 92.0}), listed({Value(38.0), Value(56.0), Value(56.0), Value(56.0), Value(56.0), Value(38.0), Value(22.0), Value(22.0)}), TX(5544)}; invoke(t104441, NM(581), SITE(68762), t104442, uint32_t(3)); }); });
(void)({ const Value t104443 = p_53284; ({ const Value t104444[] = {Value(73.0), Value(16.0), Value(60.0), ({ const Value t104445 = p_53284; ({ const Value t104446[] = {Value(73.0), Value(16.0), Value(60.0)}; invoke(t104445, NM(1847), SITE(68763), t104446, uint32_t(3)); }); })}; invoke(t104443, NM(349), SITE(68764), t104444, uint32_t(4)); }); });
(void)({ const Value t104447 = p_53284; ({ const Value t104448[] = {Value(73.0), Value(16.0), Value(58.0), TX(6305), TX(6306)}; invoke(t104447, NM(914), SITE(68765), t104448, uint32_t(5)); }); });
(void)({ const Value t104449 = p_53284; ({ const Value t104450[] = {Value((-36.0)), Value(4.0), Value(92.0), ({ const Value t104451 = p_53284; ({ const Value t104452[] = {Value((-36.0)), Value(4.0), Value(92.0)}; invoke(t104451, NM(1847), SITE(68766), t104452, uint32_t(3)); }); })}; invoke(t104449, NM(349), SITE(68767), t104450, uint32_t(4)); }); });
(void)({ const Value t104453 = p_53284; ({ const Value t104454[] = {Value((-36.0)), Value(4.0), Value(89.5), TX(6307), TX(6308)}; invoke(t104453, NM(914), SITE(68768), t104454, uint32_t(5)); }); });
(void)({ const Value t104455 = p_53284; ({ const Value t104456[] = {S44_53285, get(S44_53285, NM(24), SITE(68769)), get(S44_53285, NM(130), SITE(68770)), Value(84.0), Value(7.0), TX(6309)}; invoke(t104455, NM(1112), SITE(68771), t104456, uint32_t(6)); }); });
(void)({ const Value t104457 = p_53284; ({ const Value t104458[] = {S44_53285, Value(88.0), made(SHAPE(1298), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(6310), TX(6310), TX(6311)})})}; invoke(t104457, NM(2733), SITE(68772), t104458, uint32_t(3)); }); });
(void)({ const Value t104459 = p_53284; ({ const Value t104460[] = {S44_53285, Value(62.0), Value(14.0), TX(6310), made(SHAPE(1296), {({ Obj* t104461 = object(2); copyInto(t104461, G.SANS_166); t104461->put(NM(2710), Value(0.14)); Value{t104461}; }), TX(6309)})}; invoke(t104459, NM(2734), SITE(68773), t104460, uint32_t(5)); }); });
(void)({ const Value t104462 = p_53284; ({ const Value t104463[] = {add(add(TX(6278), get(S44_53285, NM(2735), SITE(68774))), TX(5429)), Value((-36.0)), Value(30.0), Value(8.0), TX(5837), made(SHAPE(1220), {Value(1.0)})}; invoke(t104462, NM(440), SITE(68775), t104463, uint32_t(6)); }); });
(void)({ const Value t104464 = p_53284; ({ const Value t104465[] = {Value((-66.0)), Value(46.0), Value(60.0), Value(28.0), Value(3.0), TX(6312), TX(6313)}; invoke(t104464, NM(154), SITE(68776), t104465, uint32_t(7)); }); });
for (Walk t104466(listed({listed({Value((-12.0)), TX(2089), TX(1387)}), listed({Value(45.0), TX(1827), TX(2091)})})); t104466.next();) { const Value t104467 = listOf(t104466.now()); Value y_53286 = element(t104467, 0.0); Value hi_53287 = element(t104467, 1.0); Value lo_53288 = element(t104467, 2.0);
{
{ double i_53289 = 0.0;
for (; (i_53289 <= 4.0); (i_53289 = (i_53289 + 1.0))) {
{
Value an2_53290 = ({ const Value t104469[] = {Value((62.0 + (i_53289 * 14.0)))}; call(G.clk_137, undefined, t104469, uint32_t(1)); }); double c2_53291 = std::cos(num(an2_53290)); double q2_53292 = std::sin(num(an2_53290));
(void)({ const Value t104470 = p_53284; ({ const Value t104471[] = {(({ double t104472 = i_53289; (t104472 == (less(y_53286, Value(0.0), 0) ? 0.0 : 4.0)); }) ? TX(6309) : TX(6310)), Value((truthy(Jmod(i_53289, 2.0)) ? 1.2 : 2.4)), Value((75.0 + (c2_53291 * 34.0))), add(y_53286, Value((q2_53292 * 34.0))), Value((75.0 + (c2_53291 * 43.0))), add(y_53286, Value((q2_53292 * 43.0)))}; invoke(t104470, NM(49), SITE(68777), t104471, uint32_t(6)); }); });
}
} }
(void)({ const Value t104473 = p_53284; ({ const Value t104474[] = {hi_53287, Value(91.0), Value((num(y_53286) - 18.0)), Value(7.6), TX(6310), made(SHAPE(1313), {Value(700.0)})}; invoke(t104473, NM(39), SITE(68778), t104474, uint32_t(6)); }); });
(void)({ const Value t104475 = p_53284; ({ const Value t104476[] = {lo_53288, Value(91.0), add(y_53286, Value(18.0)), Value(7.6), TX(6310), made(SHAPE(1313), {Value(700.0)})}; invoke(t104475, NM(39), SITE(68779), t104476, uint32_t(6)); }); });
}
}
return undefined;
}
// top 5626
Value w7484(const Call& c) { (void)c;     Value f3_53342 = c[0]; 
return Value(((-46.0) + (46.0 * Jpow(Jmax(0.0, (1.0 - (num(f3_53342) * 1.9))), 1.7))));
}
// back 5998
Value w7512(const Call& c) { (void)c; Value self = c.self;    Value p_53497 = c[0]; Value S44_53498 = c[1]; 
(void)({ const Value t105290 = p_53497; ({ const Value t105291[] = {row({-145.0, -14.0, -112.0, -90.0, 112.0, -90.0, 145.0, -14.0, 104.0, 90.0, -104.0, 90.0}), Value(14.0), TX(676), TX(6215), Value(1.6)}; invoke(t105290, NM(581), SITE(69291), t105291, uint32_t(5)); }); });
(void)({ const Value t105292 = p_53497; ({ const Value t105293[] = {row({-136.0, -14.0, -106.0, -82.0, 106.0, -82.0, 136.0, -14.0, 98.0, 81.0, -98.0, 81.0}), Value(10.0), TX(5850), TX(6361)}; invoke(t105292, NM(581), SITE(69292), t105293, uint32_t(4)); }); });
for (Walk t105294(listed({Value((-1.0)), Value(1.0)})); t105294.next();) { Value m3_53500 = t105294.now();
{
(void)({ const Value t105295 = self; ({ const Value t105296[] = {p_53497, m3_53500, Value(0.0), Value(1.0), TX(6462)}; invoke(t105295, NM(390), SITE(69293), t105296, uint32_t(5)); }); });
(void)({ const Value t105297 = self; ({ const Value t105298[] = {p_53497, m3_53500, Value(({ Value t105299 = get(S44_53498, NM(24), SITE(69294)); (num(t105299) / num(get(S44_53498, NM(130), SITE(69295)))); })), Value(1.0), TX(6463)}; invoke(t105297, NM(390), SITE(69296), t105298, uint32_t(5)); }); });
}
}
double st6_53499 = ({ Value t105302 = get(S44_53498, NM(2755), SITE(69297)); (num(t105302) * ((({ Value t105301 = get(S44_53498, NM(130), SITE(69302)); (num(t105301) / num(get(S44_53498, NM(2755), SITE(69303)))); }) > 9.0) ? (less(get(p_53497, NM(152), SITE(69298)), Value(0.6), 0) ? 4.0 : 2.0) : (((({ Value t105300 = get(S44_53498, NM(130), SITE(69299)); (num(t105300) / num(get(S44_53498, NM(2755), SITE(69300)))); }) > 6.0) && less(get(p_53497, NM(152), SITE(69301)), Value(0.6), 0)) ? 2.0 : 1.0))); });
{ double v_53501 = 0.0;
for (; ({ double t105304 = v_53501; less(Value(t105304), get(S44_53498, NM(130), SITE(69304)), 2); }); (void)(v_53501 = (v_53501 + st6_53499))) {
{
double f3_53502 = ({ double t105305 = v_53501; (t105305 / num(get(S44_53498, NM(130), SITE(69305)))); }); const Value t105308 = listOf(({ const Value t105306 = self; ({ const Value t105307[] = {Value(f3_53502), Value(1.0)}; invoke(t105306, NM(81), SITE(69306), t105307, uint32_t(2)); }); })); Value a2_53503 = element(t105308, 0.0); Value b_53504 = element(t105308, 1.0); Value z_53505 = (({ double t105309 = v_53501; less(Value(t105309), get(S44_53498, NM(24), SITE(69307)), 3); }) ? TX(317) : TX(309));
(void)({ const Value t105310 = p_53497; ({ const Value t105311[] = {Value(toStr(Value(({ double t105312 = v_53501; (t105312 / num(get(S44_53498, NM(2735), SITE(69308)))); })))), ((f3_53502 < 0.4) ? Value((num(a2_53503) - 9.0)) : a2_53503), ((f3_53502 < 0.4) ? add(b_53504, Value(((f3_53502 > 0.3) ? 7.0 : 2.0))) : Value((num(b_53504) - 9.5))), Value((9.6 + (f3_53502 * 2.0))), z_53505, made(SHAPE(1313), {Value(700.0)})}; invoke(t105310, NM(39), SITE(69309), t105311, uint32_t(6)); }); });
(void)({ const Value t105313 = p_53497; ({ const Value t105314[] = {Value(toStr(Value(({ double t105315 = v_53501; (t105315 / num(get(S44_53498, NM(2735), SITE(69310)))); })))), Value(((f3_53502 < 0.4) ? (9.0 - num(a2_53503)) : (-num(a2_53503)))), ((f3_53502 < 0.4) ? add(b_53504, Value(((f3_53502 > 0.3) ? 7.0 : 2.0))) : Value((num(b_53504) - 9.5))), Value((9.6 + (f3_53502 * 2.0))), z_53505, made(SHAPE(1313), {Value(700.0)})}; invoke(t105313, NM(39), SITE(69311), t105314, uint32_t(6)); }); });
}
} }
(void)({ const Value t105316 = p_53497; ({ const Value t105317[] = {add(add(TX(5534), get(S44_53498, NM(2735), SITE(69312))), TX(6464)), Value(0.0), Value((-70.0)), Value(7.6), TX(6465)}; invoke(t105316, NM(440), SITE(69313), t105317, uint32_t(5)); }); });
for (Walk t105318(listed({listed({Value((-1.0)), TX(650)}), listed({Value(1.0), TX(5976)})})); t105318.next();) { const Value t105319 = listOf(t105318.now()); Value q2_53506 = element(t105319, 0.0); Value n3_53507 = element(t105319, 1.0);
(void)({ const Value t105320 = p_53497; ({ const Value t105321[] = {n3_53507, Value((num(q2_53506) * 104.0)), Value(21.0), Value(Jmax(10.0, (8.6 / num(get(p_53497, NM(152), SITE(69314)))))), TX(6465)}; invoke(t105320, NM(653), SITE(69315), t105321, uint32_t(5)); }); });
}
return undefined;
}
// live 6597
Value w7583(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53807 = c[0]; Value S44_53808 = c[1]; Value D11_53809 = c[2]; Value v_53810 = c[3]; 
(void)({ const Value t106168[] = {Value(36.0), Value(function(w7584, "", 2, {v_53810, S44_53808, p_53807, self}, 2))}; call(G.rowOf_175, undefined, t106168, uint32_t(2)); });
(void)({ const Value t106169 = p_53807; ({ const Value t106170[] = {get(v_53810, NM(1110), SITE(69868)), Value(88.0), Value((-46.0)), Value(44.0), TX(6615), TX(6616), made(SHAPE(1300), {Value(3.0), Value(84.0)})}; invoke(t106169, NM(2739), SITE(69869), t106170, uint32_t(7)); }); });
(void)({ const Value t106171 = p_53807; ({ const Value t106172[] = {get(v_53810, NM(2740), SITE(69870)), Value(90.0), Value((-10.0)), Value(9.6), TX(6617)}; invoke(t106171, NM(39), SITE(69871), t106172, uint32_t(5)); }); });
(void)({ const Value t106173 = p_53807; ({ const Value t106174[] = {get(v_53810, NM(38), SITE(69872)), Value(88.0), Value(31.0), Value(34.0), ({ const Value t106175 = v_53810; ({ const Value t106176[] = {TX(6618), TX(6619)}; invoke(t106175, NM(190), SITE(69873), t106176, uint32_t(2)); }); }), TX(6614), made(SHAPE(1299), {Value(40.0)})}; invoke(t106173, NM(2739), SITE(69874), t106174, uint32_t(7)); }); });
return undefined;
}
// function 7165
Value w7637(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[15];  const Value x_54040 = c.fn->held_()[0]; const Value quiet4_54049 = c.fn->held_()[1]; const Value none2_54051 = c.fn->held_()[2]; const Value D11_54041 = c.fn->held_()[3]; const Value S44_54042 = c.fn->held_()[4]; const Value t_54037 = c.fn->held_()[5]; const Value o_54038 = c.fn->held_()[6]; const double rpm_54068 = num(c.fn->held_()[7]); const bool on14_54054 = truthy(c.fn->held_()[8]); const Value L5_54053 = c.fn->held_()[9]; const Value v_54075 = c.fn->held_()[10]; const double first4_54063 = num(c.fn->held_()[11]); const Value last4_54062 = c.fn->held_()[12]; const Value said2_54077 = c.fn->held_()[13]; const Value lit8_54076 = c.fn->held_()[14];  Value k_54099 = c[0]; Value i_54100 = c[1]; 
Value p_54101 = ({ const Value t107051[] = {x_54040, k_54099}; construct(G.Pen_147, t107051, uint32_t(2)); });
(void)({ const Value t107052 = get(self, NM(219), SITE(70670)); set(p_54101, NM(382), t107052, SITE(70671)); t107052; });
(void)({ const Value t107053 = quiet4_54049; set(p_54101, NM(2335), t107053, SITE(70672)); t107053; });
(void)({ const Value t107054 = none2_54051; set(p_54101, NM(1890), t107054, SITE(70673)); t107054; });
if (!truthy(i_54100)) {
(void)({ const Value t107055 = self; ({ const Value t107056[] = {p_54101, D11_54041, S44_54042, t_54037, o_54038, Value(rpm_54068), Value(on14_54054), Value((truthy(get(element(get(L5_54053, NM(2767), SITE(70676)), 0.0), NM(61), SITE(70677))) ? (num(get(element(get(L5_54053, NM(2767), SITE(70674)), 0.0), NM(61), SITE(70675))) / num(k_54099)) : 0.0))}; invoke(t107055, NM(1215), SITE(70678), t107056, uint32_t(8)); }); });
} else {
(void)({ const double t107057 = 0.0; set(v_54075, NM(2637), Value(t107057), SITE(70679)); t107057; });
}
(void)({ const bool t107058 = (first4_54063 < 0.5); set(p_54101, NM(607), Value(t107058), SITE(70680)); t107058; });
(void)({ const Value t107059 = (((less(last4_54062, Value(0.97), 0) && !truthy(get(D11_54041, NM(2170), SITE(70681)))) && !truthy(get(D11_54041, NM(2757), SITE(70682)))) ? Value(array()) : null); set(p_54101, NM(484), t107059, SITE(70683)); t107059; });
Value f3_54102 = element(get(L5_54053, NM(2767), SITE(70684)), i_54100);
if (truthy(said2_54077)) {
{
(void)({ const double t107061 = (truthy(get(f3_54102, NM(61), SITE(70687))) ? (({ Value t107060 = get(f3_54102, NM(302), SITE(70685)); (num(t107060) - num(get(f3_54102, NM(7), SITE(70686)))); }) / num(k_54099)) : 0.0); set(said2_54077, NM(7), Value(t107061), SITE(70688)); t107061; });
(void)({ const double t107063 = (truthy(get(f3_54102, NM(61), SITE(70691))) ? (({ Value t107062 = get(f3_54102, NM(186), SITE(70689)); (num(t107062) - num(get(f3_54102, NM(8), SITE(70690)))); }) / num(k_54099)) : 0.0); set(said2_54077, NM(8), Value(t107063), SITE(70692)); t107063; });
(void)({ const double t107064 = (truthy(get(f3_54102, NM(61), SITE(70694))) ? (num(get(f3_54102, NM(61), SITE(70693))) / num(k_54099)) : 999.0); set(said2_54077, NM(61), Value(t107064), SITE(70695)); t107064; });
}
}
(void)({ const Value t107065 = said2_54077; set(p_54101, NM(774), t107065, SITE(70696)); t107065; });
(void)({ const Value t107066 = get(D11_54041, NM(1015), SITE(70697)); ({ const Value t107067[] = {D11_54041, p_54101, S44_54042, self, v_54075}; invoke(t107066, NM(516), SITE(70698), t107067, uint32_t(5)); }); });
(void)({ const Value t107068 = null; set(p_54101, NM(774), t107068, SITE(70699)); t107068; });
(void)({ Value t107070; t107070 = ({ const Value t107071 = get(D11_54041, NM(149), SITE(70700)); if (t107071.none()) goto L107069; ({ const Value t107072[] = {D11_54041, p_54101, S44_54042, self}; invoke(t107071, NM(516), SITE(70701), t107072, uint32_t(4)); }); }); L107069: t107070; });
(void)({ const Value t107073 = get(p_54101, NM(484), SITE(70702)); put(lit8_54076, i_54100, t107073); t107073; });
(void)({ const Value t107074 = null; set(p_54101, NM(484), t107074, SITE(70703)); t107074; });
return undefined;
}
// tx 7531
Value w7682(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_54315 = c[0]; Value x_54316 = c[1]; Value y_54317 = c[2]; Value h4_54318 = c[3]; Value c2_54319 = c[4]; Value t107451 = c[5]; if (t107451.undef()) t107451 = TX(11); Value al_54320 = t107451; Value t107452 = c[6]; if (t107452.undef()) t107452 = Value(600.0); Value w_54321 = t107452; Value t107453 = c[7]; if (t107453.undef()) t107453 = Value(1.0); Value sx_54322 = t107453; 
if (({ double t107454 = (num(h4_54318) * num(get(self, NM(2775), SITE(71085)))); (t107454 < (G.LEAST2_197 * 0.98)); })) {
return Value(0.0);
}
Value q2_54323 = get(self, NM(7), SITE(71086)); double f3_54324 = (1.0 / 32.0);
(void)({ const Value t107455 = q2_54323; invoke(t107455, NM(35), SITE(71087), nullptr, uint32_t(0)); });
(void)({ const Value t107456 = q2_54323; ({ const Value t107457[] = {x_54316, y_54317}; invoke(t107456, NM(187), SITE(71088), t107457, uint32_t(2)); }); });
(void)({ const Value t107458 = q2_54323; ({ const Value t107459[] = {Value((((num(h4_54318) / 0.7) * f3_54324) * num(sx_54322))), Value(((num(h4_54318) / 0.7) * f3_54324))}; invoke(t107458, NM(188), SITE(71089), t107459, uint32_t(2)); }); });
(void)({ const Value t107460 = glue({w_54321, TX(6716)}); set(q2_54323, NM(26), t107460, SITE(71090)); t107460; });
(void)({ const Value t107461 = al_54320; set(q2_54323, NM(31), t107461, SITE(71091)); t107461; });
(void)({ const Value t107462 = TX(2629); set(q2_54323, NM(1896), t107462, SITE(71092)); t107462; });
(void)({ const Value t107463 = c2_54319; set(q2_54323, NM(27), t107463, SITE(71093)); t107463; });
(void)({ const Value t107464 = q2_54323; ({ const Value t107465[] = {s2_54315, Value(0.0), Value((0.35 * 32.0))}; invoke(t107464, NM(33), SITE(71094), t107465, uint32_t(3)); }); });
(void)({ const Value t107466 = q2_54323; invoke(t107466, NM(40), SITE(71095), nullptr, uint32_t(0)); });
return Value(1.0);
}
// open 8622
Value w7804(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t108767 = c[0]; needObject(t108767); Value t108768 = get(t108767, NM(220), SITE(72354)); if (t108768.undef()) t108768 = Value(true); Value on14_54899 = t108768; Value state4_54900 = get(t108767, NM(777), SITE(72355)); Value chips_54901 = get(t108767, NM(2804), SITE(72356)); 
if (!truthy(on14_54899)) {
{ try {
(void)({ Value t108771; t108771 = ({ const Value t108772 = get(self, NM(288), SITE(72357)); if (t108772.none()) goto L108770; ({ const Value t108773[] = {made(SHAPE(612), {Value(false)})}; invoke(t108772, NM(2805), SITE(72358), t108773, uint32_t(1)); }); }); L108770: t108771; });
}
 catch (Thrown& t108769) { (void)t108769; 
} }
}
(void)({ const Value t108774 = state4_54900; set(self, NM(777), t108774, SITE(72359)); t108774; });
(void)({ const Value t108775 = chips_54901; set(self, NM(2804), t108775, SITE(72360)); t108775; });
if (truthy(get(self, NM(2098), SITE(72361)))) {
return undefined;
}
(void)({ const bool t108776 = true; set(self, NM(2098), Value(t108776), SITE(72362)); t108776; });
(void)({ const Value t108778 = ({ const Value t108777 = on14_54899; !truthy(t108777) ? t108777 : Value(!!truthy(get(self, NM(474), SITE(72363)))); }); set(self, NM(220), t108778, SITE(72364)); t108778; });

(void)f7805(TX(6803), Value(function(w7808, "", 1, {self}, 2)));
(void)f7805(TX(5301), Value(function(w7809, "", 1, {self}, 2)));
(void)({ const Value t108779[] = {TX(6803), Value(function(w7810, "", 1, {self}, 2))}; call(global(NM(2561), SITE(72365)), undefined, t108779, uint32_t(2)); });
(void)({ const Value t108780[] = {TX(6804), Value(function(w7811, "", 1, {self}, 2))}; call(global(NM(2561), SITE(72366)), undefined, t108780, uint32_t(2)); });
(void)({ const Value t108781 = global(NM(5), SITE(72367)); ({ const Value t108782[] = {TX(6805), Value(function(w7812, "", 0, {self}, 2)), Value(true)}; invoke(t108781, NM(2561), SITE(72368), t108782, uint32_t(3)); }); });
(void)({ const Value t108783 = global(NM(5), SITE(72369)); ({ const Value t108784[] = {TX(6806), Value(function(w7813, "", 0, {self}, 2))}; invoke(t108783, NM(2561), SITE(72370), t108784, uint32_t(2)); }); });
(void)({ const Value t108785[] = {TX(6807), Value(function(w7814, "", 0, {self}, 2))}; call(global(NM(2561), SITE(72371)), undefined, t108785, uint32_t(2)); });
Value gl_54903 = TX(2);
{ try {
Value g_54913 = ({ const Value t108789 = ({ const Value t108787 = global(NM(5), SITE(72372)); ({ const Value t108788[] = {TX(19)}; invoke(t108787, NM(41), SITE(72373), t108788, uint32_t(1)); }); }); ({ const Value t108790[] = {TX(6808)}; invoke(t108789, NM(43), SITE(72374), t108790, uint32_t(1)); }); }); Value e_54914 = ({ const Value t108791 = g_54913; ({ const Value t108792[] = {TX(6809)}; invoke(t108791, NM(2806), SITE(72375), t108792, uint32_t(1)); }); });
(void)(gl_54903 = ({ Value t108797 = add(Value(toStr(({ const Value t108793 = g_54913; ({ const Value t108794[] = {(truthy(e_54914) ? get(e_54914, NM(2807), SITE(72376)) : Value(7937.0))}; invoke(t108793, NM(2808), SITE(72377), t108794, uint32_t(1)); }); }))), TX(6810)); add(t108797, ({ const Value t108795 = g_54913; ({ const Value t108796[] = {Value(3379.0)}; invoke(t108795, NM(2808), SITE(72378), t108796, uint32_t(1)); }); })); }));
(void)({ Value t108799; t108799 = ({ const Value t108802 = ({ const Value t108800 = g_54913; ({ const Value t108801[] = {TX(6811)}; invoke(t108800, NM(2806), SITE(72379), t108801, uint32_t(1)); }); }); if (t108802.none()) goto L108798; invoke(t108802, NM(2809), SITE(72380), nullptr, uint32_t(0)); }); L108798: t108799; });
}
 catch (Thrown& t108786) { (void)t108786; 
(void)(gl_54903 = TX(305));
} }
(void)({ const Value t108803 = self; ({ const Value t108804[] = {TX(3026), made(SHAPE(1395), {get(global(NM(2651), SITE(72381)), NM(2813), SITE(72382)), global(NM(9), SITE(72383)), global(NM(10), SITE(72384)), global(NM(422), SITE(72385)), get(global(NM(2651), SITE(72386)), NM(2814), SITE(72387)), gl_54903, get(global(NM(2651), SITE(72388)), NM(2815), SITE(72389))})}; invoke(t108803, NM(2240), SITE(72390), t108804, uint32_t(2)); }); });
(void)({ const Value t108810 = ({ const Value t108808 = ({ const Value t108806 = ({ const Value t108805[] = {TX(6812)}; call(global(NM(1321), SITE(72391)), undefined, t108805, uint32_t(1)); }); ({ const Value t108807[] = {Value(function(w7815, "", 1, {}, 2))}; invoke(t108806, NM(1332), SITE(72392), t108807, uint32_t(1)); }); }); ({ const Value t108809[] = {Value(function(w7816, "", 1, {self}, 2))}; invoke(t108808, NM(1332), SITE(72393), t108809, uint32_t(1)); }); }); ({ const Value t108811[] = {Value(function(w7817, "", 0, {}, 2))}; invoke(t108810, NM(2816), SITE(72394), t108811, uint32_t(1)); }); });
return undefined;
}
// function 10925
Value w8018(const Call& c) { (void)c;   const Value q2_55896 = c.fn->held_()[0];  Value tube8_55897 = c[0]; Value wheel6_55898 = c[1]; Value x02_55899 = c[2]; 
const Value t110852 = listOf(get(q2_55896, NM(272), SITE(73848))); Value hx7_55900 = element(t110852, 0.0); Value hy2_55901 = element(t110852, 1.0); const Value t110853 = listOf(get(q2_55896, NM(158), SITE(73849))); Value bx4_55902 = element(t110853, 0.0); Value by3_55903 = element(t110853, 1.0); Value dark5_55904 = TX(672); Value seat3_55905 = TX(4785);
for (Walk t110854(listed({Value((-1.0)), Value(1.0)})); t110854.next();) { Value s2_55918 = t110854.now();
{
double z_55919 = (num(s2_55918) * num(get(q2_55896, NM(271), SITE(73850))));
(void)({ const Value t110855[] = {listed({listed({Value((num(hx7_55900) - 8.0)), add(hy2_55901, Value(1.0)), Value(z_55919), Value(7.0), Value(21.0)}), listed({add(hx7_55900, Value(12.0)), Value((num(hy2_55901) - 1.0)), Value(z_55919), Value(8.0), Value(23.0)}), listed({add(hx7_55900, Value(34.0)), add(hy2_55901, Value(2.0)), Value(z_55919), Value(6.0), Value(22.0)})}), seat3_55905, Value(10.0)}; call(tube8_55897, undefined, t110855, uint32_t(3)); });
(void)({ const Value t110856[] = {listed({listed({Value((num(hx7_55900) - 12.0)), add(hy2_55901, Value(4.0)), Value(z_55919), Value(7.0), Value(21.0)}), listed({Value((num(hx7_55900) - 22.0)), add(hy2_55901, Value(22.0)), Value(z_55919), Value(7.0), Value(23.0)}), listed({add(bx4_55902, Value(6.0)), Value((num(by3_55903) - 20.0)), Value(z_55919), Value(6.0), Value(20.0)}), listed({add(bx4_55902, Value(2.0)), Value((num(by3_55903) - 11.0)), Value(z_55919), Value(5.0), Value(13.0)}), listed({bx4_55902, Value((num(by3_55903) - 4.0)), Value(z_55919), Value(4.4), Value(11.5)}), listed({Value((num(bx4_55902) - 1.0)), by3_55903, Value(z_55919), Value(3.6), Value(9.0)})}), seat3_55905, Value(10.0)}; call(tube8_55897, undefined, t110856, uint32_t(3)); });

(void)({ const Value t110857[] = {listed({f8019(get(q2_55896, NM(191), SITE(73851)), 3.2, s2_55918), f8019(get(q2_55896, NM(58), SITE(73852)), 2.9, s2_55918), f8019(get(q2_55896, NM(255), SITE(73853)), 2.7, s2_55918)}), TX(120), Value(8.0)}; call(tube8_55897, undefined, t110857, uint32_t(3)); });

(void)({ const Value t110858[] = {listed({f8020(get(q2_55896, NM(191), SITE(73854)), s2_55918), f8020(get(q2_55896, NM(58), SITE(73855)), s2_55918), f8020(get(q2_55896, NM(255), SITE(73856)), s2_55918)}), dark5_55904, Value(6.0)}; call(tube8_55897, undefined, t110858, uint32_t(3)); });
if (truthy(get(q2_55896, NM(1097), SITE(73857)))) {
{
const Value t110859 = listOf(get(q2_55896, NM(1097), SITE(73858))); Value a2_55925 = element(t110859, 0.0); Value b_55926 = element(t110859, 1.0); Value c2_55927 = element(t110859, 2.0); Value d_55928 = element(t110859, 3.0); Value e_55929 = element(t110859, 4.0); Value h4_55930 = element(t110859, 5.0);
(void)({ const Value t110860[] = {listed({listed({a2_55925, b_55926, Value((num(s2_55918) * num(c2_55927))), Value(1.1), Value(1.1)}), listed({d_55928, e_55929, Value((num(s2_55918) * num(h4_55930))), Value(1.1), Value(1.1)})}), dark5_55904, Value(6.0)}; call(tube8_55897, undefined, t110860, uint32_t(3)); });
}
}
}
}
if (truthy(get(q2_55896, NM(2867), SITE(73859)))) {
for (Walk t110861(listed({Value((-1.0)), Value(1.0)})); t110861.next();) { Value s2_55931 = t110861.now();
{
const Value t110862 = listOf(get(q2_55896, NM(2867), SITE(73860))); Value a2_55932 = element(t110862, 0.0); Value b_55933 = element(t110862, 1.0); Value c2_55934 = element(t110862, 2.0); Value d_55935 = element(t110862, 3.0); double z_55936 = (num(s2_55931) * num(get(q2_55896, NM(271), SITE(73861))));
(void)({ const Value t110863[] = {listed({listed({a2_55932, b_55933, Value((z_55936 - 13.0)), Value(1.8), Value(1.8)}), listed({Value((num(c2_55934) - 2.0)), Value((num(d_55935) - 6.0)), Value((z_55936 - 11.5)), Value(1.8), Value(1.8)}), listed({c2_55934, d_55935, Value((z_55936 - 5.0)), Value(1.8), Value(1.8)}), listed({c2_55934, d_55935, Value((z_55936 + 5.0)), Value(1.8), Value(1.8)}), listed({Value((num(c2_55934) - 2.0)), Value((num(d_55935) - 6.0)), Value((z_55936 + 11.5)), Value(1.8), Value(1.8)}), listed({a2_55932, b_55933, Value((z_55936 + 13.0)), Value(1.8), Value(1.8)})}), TX(662), Value(6.0)}; call(tube8_55897, undefined, t110863, uint32_t(3)); });
}
}
}
const Value t110864 = listOf(get(q2_55896, NM(255), SITE(73862))); Value ax2_55906 = element(t110864, 0.0); Value ay2_55907 = element(t110864, 1.0); Value aw_55908 = element(t110864, 2.0); Value am_55909 = element(t110864, 3.0);
(void)({ const Value t110865[] = {f8021(0.0, 0.0, 2.7, MISSING, ax2_55906, ay2_55907, am_55909, aw_55908), TX(120), Value(8.0)}; call(tube8_55897, undefined, t110865, uint32_t(3)); });
(void)({ const Value t110866[] = {f8021(2.4, (-2.0), 1.5, MISSING, ax2_55906, ay2_55907, am_55909, aw_55908), dark5_55904, Value(6.0)}; call(tube8_55897, undefined, t110866, uint32_t(3)); });
const Value t110867 = listOf(get(q2_55896, NM(1161), SITE(73863))); Value dx_55911 = element(t110867, 0.0); Value dy_55912 = element(t110867, 1.0); Value dw_55913 = element(t110867, 2.0);
(void)({ const Value t110868[] = {listed({listed({dx_55911, Value((num(dy_55912) - 3.0)), Value((-num(dw_55913))), Value(9.0), Value(15.0)}), listed({dx_55911, dy_55912, Value(((-num(dw_55913)) * 0.6)), Value(9.0), Value(16.0)}), listed({dx_55911, dy_55912, Value((num(dw_55913) * 0.6)), Value(9.0), Value(16.0)}), listed({dx_55911, Value((num(dy_55912) - 3.0)), dw_55913, Value(9.0), Value(15.0)})}), dark5_55904, Value(10.0)}; call(tube8_55897, undefined, t110868, uint32_t(3)); });
(void)({ const Value t110869[] = {listed({listed({add(ax2_55906, Value(5.0)), Value((num(am_55909) - 8.0)), Value((-10.0)), Value(2.6), Value(1.6)}), listed({add(ax2_55906, Value(5.0)), Value((num(am_55909) - 8.0)), Value(10.0), Value(2.6), Value(1.6)})}), dark5_55904, Value(6.0)}; call(tube8_55897, undefined, t110869, uint32_t(3)); });
const Value t110870 = listOf(get(q2_55896, NM(150), SITE(73864))); Value X_55914 = element(t110870, 0.0); Value Y_55915 = element(t110870, 1.0); Value r4_55916 = element(t110870, 2.0); Value tilt2_55917 = element(t110870, 3.0);
(void)({ const Value t110871[] = {listed({X_55914, Y_55915, x02_55899}), r4_55916, tilt2_55917, TX(448)}; call(wheel6_55898, undefined, t110871, uint32_t(4)); });
return undefined;
}
// first 14677
Value w8332(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56771 = c[0]; Value back6_56772 = c[1]; 
if (!truthy(back6_56772)) {
(void)f138(P15_56771, 92.0, 88.0, 46.0, undefined);
} else {
(void)f138(P15_56771, 92.0, 88.0, 46.0, undefined);
}
(void)({ const Value t114604 = P15_56771; ({ const Value t114605[] = {({ const Value t114606[] = {Value((-46.0)), Value(58.0), Value(46.0), Value(128.0), Value(4.0)}; call(G.bx3_445, undefined, t114606, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t114604, NM(116), SITE(74942), t114605, uint32_t(2)); }); });
(void)({ const Value t114607 = P15_56771; ({ const Value t114608[] = {({ const Value t114609[] = {Value(46.0), Value(84.0), Value(72.0), Value(92.0)}; call(G.bx3_445, undefined, t114609, uint32_t(4)); }), TX(119)}; invoke(t114607, NM(129), SITE(74943), t114608, uint32_t(2)); }); });
(void)({ const Value t114610 = P15_56771; ({ const Value t114611[] = {({ const Value t114612[] = {Value((-54.5)), Value(279.0), Value((-49.5)), Value(285.0), Value(1.0)}; call(G.bx3_445, undefined, t114612, uint32_t(5)); }), TX(119)}; invoke(t114610, NM(116), SITE(74944), t114611, uint32_t(2)); }); });
(void)({ const Value t114613 = P15_56771; ({ const Value t114614[] = {({ const Value t114615[] = {Value((-57.0)), Value(284.0), Value((-47.0)), Value(297.0), Value(4.0)}; call(G.bx3_445, undefined, t114615, uint32_t(5)); }), TX(149)}; invoke(t114613, NM(116), SITE(74945), t114614, uint32_t(2)); }); });
(void)({ const Value t114616 = P15_56771; ({ const Value t114617[] = {({ const Value t114618[] = {Value((-57.0)), Value(284.0), Value((-47.0)), Value(297.0), Value(4.0)}; call(G.bx3_445, undefined, t114618, uint32_t(5)); }), Value(284.0), Value(297.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t114616, NM(127), SITE(74946), t114617, uint32_t(4)); }); });
return undefined;
}
// nose 14713
Value w8334(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56776 = c[0]; 
(void)({ Value t114673 = listed({Value(168.0), Value(60.0), Value(258.0), Value(60.0), Value(7.0), Value(0.0), Value(0.0)}); f115(P15_56776, t114673, made(SHAPE(11), {Value(0.0), Value(2.6)})); });
(void)({ const Value t114674 = P15_56776; ({ const Value t114675[] = {TX(7143), Value(1.4), TX(70), Value(0.9)}; invoke(t114674, NM(117), SITE(74966), t114675, uint32_t(4)); }); });
(void)({ const Value t114676 = P15_56776; ({ const Value t114677[] = {({ const Value t114678[] = {Value(36.0), Value(262.0), Value(50.0), Value(270.0), Value(2.0)}; call(G.bx3_445, undefined, t114678, uint32_t(5)); }), TX(70)}; invoke(t114676, NM(129), SITE(74967), t114677, uint32_t(2)); }); });
(void)({ const Value t114679 = P15_56776; ({ const Value t114680[] = {({ const Value t114681[] = {Value(37.4), Value(263.4), Value(48.6), Value(268.6), Value(1.4)}; call(G.bx3_445, undefined, t114681, uint32_t(5)); }), TX(118), Value(0.8)}; invoke(t114679, NM(129), SITE(74968), t114680, uint32_t(3)); }); });
(void)f139(P15_56776);
(void)f138(P15_56776, 76.0, 58.0, 34.0, Value(1.0));
(void)({ const Value t114682 = P15_56776; ({ const Value t114683[] = {({ const Value t114684[] = {Value((-78.0)), Value(48.0), Value(78.0), Value(60.0), Value(3.0)}; call(G.bx3_445, undefined, t114684, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t114682, NM(116), SITE(74969), t114683, uint32_t(2)); }); });
(void)({ const Value t114685 = P15_56776; ({ const Value t114686[] = {({ const Value t114687[] = {Value(56.0), Value(116.0), Value(96.0), Value(121.0), Value(5.0)}; call(G.bx3_445, undefined, t114687, uint32_t(5)); }), TX(120)}; invoke(t114685, NM(129), SITE(74970), t114686, uint32_t(2)); }); });
Value h4_56777 = ({ const Value t114688[] = {listed({Value((-33.0)), Value(74.0), Value(5.0)}), listed({Value(33.0), Value(74.0), Value(5.0)}), listed({Value(36.0), Value(120.0), Value(8.0)}), listed({Value(31.0), Value(164.0), Value(12.0)}), listed({Value((-31.0)), Value(164.0), Value(12.0)}), listed({Value((-36.0)), Value(120.0), Value(8.0)})}; call(G.pp_444, undefined, t114688, uint32_t(6)); });
(void)({ const Value t114689 = P15_56776; ({ const Value t114690[] = {h4_56777, TX(120)}; invoke(t114689, NM(116), SITE(74971), t114690, uint32_t(2)); }); });
(void)({ const Value t114691 = P15_56776; ({ const Value t114692[] = {h4_56777, Value(74.0), Value(166.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(0.4), G.SH_453, Value(0.0)}), listed({Value(0.8), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.26)})})}; invoke(t114691, NM(127), SITE(74972), t114692, uint32_t(4)); }); });
(void)({ const Value t114693 = P15_56776; ({ const Value t114694[] = {h4_56777, Value((-36.0)), Value(36.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(0.2), G.SH_453, Value(0.0)}), listed({Value(0.8), G.SH_453, Value(0.0)}), listed({Value(1.0), G.SH_453, Value(0.4)})})}; invoke(t114693, NM(131), SITE(74973), t114694, uint32_t(4)); }); });
(void)({ const Value t114695 = P15_56776; ({ const Value t114696[] = {h4_56777, Value(0.6), TX(123), Value(0.7)}; invoke(t114695, NM(117), SITE(74974), t114696, uint32_t(4)); }); });
Value g_56778 = ({ const Value t114697[] = {Value(82.0), Value(25.0), Value(144.0), Value(24.0), Value(5.0)}; call(G.pan_447, undefined, t114697, uint32_t(5)); });
(void)({ const Value t114698[] = {P15_56776, g_56778, Value(82.0), Value(144.0)}; call(G.hole_470, undefined, t114698, uint32_t(4)); });
(void)({ const Value t114699[] = {P15_56776, Value(84.0), Value(122.0), Value(9.0), Value(23.0), Value(23.0), TX(129), Value(0.6), Value(0.9)}; call(G.slats_469, undefined, t114699, uint32_t(9)); });
(void)({ const Value t114700 = P15_56776; ({ const Value t114701[] = {g_56778, Value(0.7), TX(70), Value(0.7)}; invoke(t114700, NM(117), SITE(74975), t114701, uint32_t(4)); }); });
(void)f97(P15_56776, ({ const Value t114702[] = {listed({Value(5.0), Value(126.0), Value(2.0)}), listed({Value(23.0), Value(126.0), Value(3.0)}), listed({Value(23.0), Value(140.0), Value(4.0)}), listed({Value(5.0), Value(138.0), Value(2.0)})}; call(G.pp_444, undefined, t114702, uint32_t(4)); }), Value(126.0), Value(140.0), Value(14.0), Value(132.6), 5.0, undefined);
(void)({ const Value t114703 = P15_56776; ({ const Value t114704[] = {TX(143), ({ const Value t114705[] = {Value(78.0), Value(160.0), Value(92.0), Value(166.0), Value(1.4)}; call(G.bx3_445, undefined, t114705, uint32_t(5)); })}; invoke(t114703, NM(133), SITE(74976), t114704, uint32_t(2)); }); });
Value w_56779 = ({ const Value t114706[] = {Value((-30.0)), Value(50.0), Value(30.0), Value(76.0), Value(3.0)}; call(G.bx3_445, undefined, t114706, uint32_t(5)); });
(void)({ const Value t114707 = P15_56776; ({ const Value t114708[] = {w_56779, listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t114707, NM(116), SITE(74977), t114708, uint32_t(2)); }); });
{ double x_56780 = (-24.0);
for (; (x_56780 < 30.0); (void)(x_56780 = (x_56780 + 8.0))) {
(void)({ const Value t114710 = P15_56776; ({ const Value t114711[] = {glue({TX(89), Value(x_56780), TX(7144), Value(x_56780), TX(7145)}), Value(0.9), TX(70), Value(0.6)}; invoke(t114710, NM(117), SITE(74978), t114711, uint32_t(4)); }); });
} }
(void)({ const Value t114712 = P15_56776; ({ const Value t114713[] = {w_56779, Value(0.6), TX(70), Value(0.7)}; invoke(t114712, NM(117), SITE(74979), t114713, uint32_t(4)); }); });
(void)({ const Value t114714 = P15_56776; ({ const Value t114715[] = {({ const Value t114716[] = {Value(36.0), Value(150.0), Value(42.0), Value(252.0), Value(2.0)}; call(G.bx3_445, undefined, t114716, uint32_t(5)); }), TX(119)}; invoke(t114714, NM(116), SITE(74980), t114715, uint32_t(2)); }); });
(void)({ const Value t114717 = P15_56776; ({ const Value t114718[] = {({ const Value t114719[] = {Value(34.0), Value(170.0), Value(44.0), Value(214.0), Value(3.0)}; call(G.bx3_445, undefined, t114719, uint32_t(5)); }), TX(129)}; invoke(t114717, NM(116), SITE(74981), t114718, uint32_t(2)); }); });
(void)({ const Value t114720[] = {P15_56776, Value(66.0), Value(226.0), Value(15.0), Value(28.0), Value(false), Value(14.0)}; call(G.bigear_490, undefined, t114720, uint32_t(7)); });
return undefined;
}
// one 23998
Value w8656(const Call& c) { Globals& G = *now_; (void)c;   const Value i_58041 = c.fn->held_()[0];  Value n3_58042 = c[0]; 
return ({ const Value t121690[] = {element(({ const Value t121691 = Value(array()); ({ const Value t121692[] = {get(element(G.D_685, i_58041), NM(228), SITE(77602))}; invoke(t121691, NM(358), SITE(77603), t121692, uint32_t(1)); }); }), n3_58042), ({ const Value t121693 = get(element(G.ART2_708, i_58041), NM(236), SITE(77604)); ({ const Value t121694[] = {Value(function(w8657, "", 1, {}, 2))}; invoke(t121693, NM(16), SITE(77605), t121694, uint32_t(1)); }); })}; call(G.make2_690, undefined, t121690, uint32_t(2)); });
}
// function 24048
Value w8690(const Call& c) { (void)c;     Value z_58114 = c[0]; 
return ({ const Value t121879 = z_58114; ({ const Value t121880[] = {Value(2.0)}; invoke(t121879, NM(437), SITE(77706), t121880, uint32_t(1)); }); });
}
// bonnet 27198
Value w8783(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58546 = c[0]; 
Value s2_58547 = ({ const Value t125595[] = {TX(8847)}; call(G.half_737, undefined, t125595, uint32_t(1)); });
(void)({ const Value t125596 = P15_58546; ({ const Value t125597[] = {s2_58547, listed({Value(168.0), Value(186.0), Value(196.0)}), Value(0.1)}; invoke(t125596, NM(116), SITE(78923), t125597, uint32_t(3)); }); });
(void)({ const Value t125598 = P15_58546; ({ const Value t125599[] = {({ const Value t125600[] = {TX(8848)}; call(G.arch_738, undefined, t125600, uint32_t(1)); }), Value(0.8), TX(70), Value(0.75)}; invoke(t125598, NM(117), SITE(78924), t125599, uint32_t(4)); }); });
(void)({ const Value t125601 = P15_58546; ({ const Value t125602[] = {({ const Value t125603[] = {TX(8849)}; call(G.run2_740, undefined, t125603, uint32_t(1)); }), Value(0.5), TX(92), Value(0.3)}; invoke(t125601, NM(117), SITE(78925), t125602, uint32_t(4)); }); });
Value n3_58548 = ({ const Value t125604[] = {TX(8850)}; call(G.half_737, undefined, t125604, uint32_t(1)); });
(void)({ const Value t125605 = P15_58546; ({ const Value t125606[] = {n3_58548, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t125605, NM(116), SITE(78926), t125606, uint32_t(2)); }); });
(void)({ const Value t125607 = P15_58546; ({ const Value t125608[] = {n3_58548, Value((-34.0)), Value((-13.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t125607, NM(127), SITE(78927), t125608, uint32_t(4)); }); });
return undefined;
}
// bonnet 27306
Value w8789(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58571 = c[0]; 
Value f3_58572 = ({ const Value t125762[] = {TX(8875)}; call(G.half_737, undefined, t125762, uint32_t(1)); });
(void)({ const Value t125763 = P15_58571; ({ const Value t125764[] = {f3_58572, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t125763, NM(116), SITE(78981), t125764, uint32_t(2)); }); });
(void)({ const Value t125765 = P15_58571; ({ const Value t125766[] = {f3_58572, Value((-30.0)), Value((-10.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t125765, NM(127), SITE(78982), t125766, uint32_t(4)); }); });
(void)({ const Value t125767 = P15_58571; ({ const Value t125768[] = {({ const Value t125769[] = {TX(8876)}; call(G.arch_738, undefined, t125769, uint32_t(1)); }), Value(1.0), TX(120), Value(1.0)}; invoke(t125767, NM(117), SITE(78983), t125768, uint32_t(4)); }); });
(void)({ const Value t125770 = P15_58571; ({ const Value t125771[] = {({ const Value t125772[] = {TX(8877)}; call(G.arch_738, undefined, t125772, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t125770, NM(117), SITE(78984), t125771, uint32_t(4)); }); });
return undefined;
}
// dash 27313
Value w8790(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58573 = c[0]; 
(void)({ const Value t125773 = P15_58573; ({ const Value t125774[] = {({ const Value t125775[] = {TX(8878)}; call(G.run2_740, undefined, t125775, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t125773, NM(128), SITE(78985), t125774, uint32_t(4)); }); });
Value h4_58574 = ({ const Value t125776[] = {TX(8879)}; call(G.shut_739, undefined, t125776, uint32_t(1)); });
(void)({ const Value t125777 = P15_58573; ({ const Value t125778[] = {h4_58574, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t125777, NM(116), SITE(78986), t125778, uint32_t(2)); }); });
(void)({ const Value t125779 = P15_58573; ({ const Value t125780[] = {h4_58574, Value((-37.0)), Value((-13.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.8), TX(92), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t125779, NM(127), SITE(78987), t125780, uint32_t(4)); }); });
(void)({ const Value t125781 = P15_58573; ({ const Value t125782[] = {h4_58574, Value(0.5), TX(70), Value(0.8)}; invoke(t125781, NM(117), SITE(78988), t125782, uint32_t(4)); }); });
(void)({ const Value t125783 = P15_58573; ({ const Value t125784[] = {({ const Value t125785[] = {TX(8880)}; call(G.shut_739, undefined, t125785, uint32_t(1)); }), listed({Value(11.0), Value(13.0), Value(15.0)})}; invoke(t125783, NM(116), SITE(78989), t125784, uint32_t(2)); }); });
Value y_58575 = ({ const Value t125786[] = {TX(8881)}; call(G.half_737, undefined, t125786, uint32_t(1)); });
(void)({ const Value t125787 = P15_58573; ({ const Value t125788[] = {y_58575, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t125787, NM(116), SITE(78990), t125788, uint32_t(2)); }); });
(void)({ const Value t125789 = P15_58573; ({ const Value t125790[] = {y_58575, Value((-48.0)), Value((-38.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t125789, NM(127), SITE(78991), t125790, uint32_t(4)); }); });
(void)({ const Value t125791 = P15_58573; ({ const Value t125792[] = {y_58575, Value(0.4), TX(70), Value(0.8)}; invoke(t125791, NM(117), SITE(78992), t125792, uint32_t(4)); }); });
(void)({ const Value t125793 = P15_58573; ({ const Value t125794[] = {({ const Value t125795[] = {Value(14.0), Value((-42.8)), Value(3.2)}; call(G.ov4_741, undefined, t125795, uint32_t(3)); }), listed({Value(131.0), Value(122.0), Value(114.0)})}; invoke(t125793, NM(129), SITE(78993), t125794, uint32_t(2)); }); });
(void)({ const Value t125796 = P15_58573; ({ const Value t125797[] = {({ const Value t125798[] = {Value(14.0), Value((-42.8)), Value(1.5)}; call(G.ov4_741, undefined, t125798, uint32_t(3)); }), TX(59)}; invoke(t125796, NM(129), SITE(78994), t125797, uint32_t(2)); }); });
(void)({ const Value t125799 = P15_58573; ({ const Value t125800[] = {({ const Value t125801[] = {Value(0.0), Value((-43.4)), Value(2.6)}; call(G.ov4_741, undefined, t125801, uint32_t(3)); }), TX(128)}; invoke(t125799, NM(116), SITE(78995), t125800, uint32_t(2)); }); });
(void)({ const Value t125802 = P15_58573; ({ const Value t125803[] = {({ const Value t125804[] = {Value(0.0), Value((-43.4)), Value(1.7)}; call(G.ov4_741, undefined, t125804, uint32_t(3)); }), TX(70)}; invoke(t125802, NM(116), SITE(78996), t125803, uint32_t(2)); }); });
(void)({ const Value t125805 = P15_58573; ({ const Value t125806[] = {({ const Value t125807[] = {Value(4.0), Value((-41.0)), Value(5.0), Value(6.0), Value(1.0)}; call(G.box4_742, undefined, t125807, uint32_t(5)); }), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t125805, NM(129), SITE(78997), t125806, uint32_t(2)); }); });
Value t_58576 = ({ const Value t125808[] = {TX(8882)}; call(G.half_737, undefined, t125808, uint32_t(1)); });
(void)({ const Value t125809 = P15_58573; ({ const Value t125810[] = {t_58576}; invoke(t125809, NM(116), SITE(78998), t125810, uint32_t(1)); }); });
(void)({ const Value t125811 = P15_58573; ({ const Value t125812[] = {t_58576, Value((-68.0)), Value((-48.4)), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.6), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.8)})})}; invoke(t125811, NM(127), SITE(78999), t125812, uint32_t(4)); }); });
(void)({ const Value t125813 = P15_58573; ({ const Value t125814[] = {t_58576, Value(0.45), TX(123), Value(0.7)}; invoke(t125813, NM(117), SITE(79000), t125814, uint32_t(4)); }); });
return undefined;
}
// num4 27351
Value w8793(const Call& c) { (void)c;     Value s2_58579 = c[0]; 
return ({ const Value t125839 = ({ const Value t125837 = s2_58579; ({ const Value t125838[] = {TX(1)}; invoke(t125837, NM(20), SITE(79007), t125838, uint32_t(1)); }); }); ({ const Value t125840[] = {global(NM(305), SITE(79008))}; invoke(t125839, NM(16), SITE(79009), t125840, uint32_t(1)); }); });
}
// function 27381
Value w8802(const Call& c) { (void)c;     Value v_58611 = c[0]; 
return element(v_58611, 0.0);
}
// function 27556
Value w8819(const Call& c) { (void)c;   const Value q2_58690 = c.fn->held_()[0];  Value v_58704 = c[0]; 
return f8818(v_58704, Value((-1.0)), q2_58690);
}
// sym 28227
Value w8843(const Call& c) { Globals& G = *now_; (void)c;     Value d_58774 = c[0]; 
Value s2_58775 = ({ const Value t126595[] = {d_58774}; call(G.cut_802, undefined, t126595, uint32_t(1)); });
Value e_58776 = d_58774;
{ double i_58777 = (num(lengthOf(s2_58775, SITE(79298))) - 1.0);
for (; (i_58777 > 0.0); (i_58777 = (i_58777 - 1.0))) {
{
Value pts3_58778 = ({ Arr* t126597 = array(2); spread(t126597, ({ const Value t126598 = element(element(s2_58775, (i_58777 - 1.0)), 1.0); ({ const Value t126599[] = {Value((-2.0))}; invoke(t126598, NM(74), SITE(79299), t126599, uint32_t(1)); }); })); spread(t126597, element(element(s2_58775, i_58777), 1.0)); Value{t126597}; }); Value r4_58779 = Value(array());
{ double k_58780 = (num(lengthOf(pts3_58778, SITE(79300))) - 4.0);
for (; (k_58780 >= 0.0); (void)(k_58780 = (k_58780 - 2.0))) {
(void)({ const Value t126601 = r4_58779; ({ const Value t126602[] = {Value((-num(element(pts3_58778, k_58780)))), element(pts3_58778, (k_58780 + 1.0))}; invoke(t126601, NM(2), SITE(79301), t126602, uint32_t(2)); }); });
} }
(void)(e_58776 = ({ Value t126605 = e_58776; add(t126605, glue({TX(67), element(element(s2_58775, i_58777), 0.0), ({ const Value t126603 = r4_58779; ({ const Value t126604[] = {TX(67)}; invoke(t126603, NM(17), SITE(79302), t126604, uint32_t(1)); }); })})); }));
}
} }
return add(e_58776, TX(91));
}
// seg 29756
Value w8911(const Call& c) { (void)c;     Value p_59170 = c[0]; 
Value s2_59171 = TX(2);
{ double i_59172 = 0.0;
for (; ({ double t129108 = (i_59172 + 1.0); less(Value(t129108), lengthOf(p_59170, SITE(80311)), 0); }); (i_59172 = (i_59172 + 1.0))) {
{
Value b_59173 = element(p_59170, i_59172); Value c2_59174 = element(p_59170, (i_59172 + 1.0)); Value a2_59175 = (truthy(element(b_59173, 2.0)) ? null : element(p_59170, (i_59172 - 1.0))); Value d_59176 = (truthy(element(c2_59174, 2.0)) ? null : element(p_59170, (i_59172 + 2.0))); double L5_59177 = ({ double t129111 = ({ Value t129109 = element(c2_59174, 0.0); (num(t129109) - num(element(b_59173, 0.0))); }); Jhypot(t129111, ({ Value t129110 = element(c2_59174, 1.0); (num(t129110) - num(element(b_59173, 1.0))); })); }); Value u_59179 = f8912(a2_59175, b_59173, c2_59174, L5_59177); Value v_59180 = f8912(b_59173, c2_59174, d_59176, L5_59177);
(void)(s2_59171 = ({ Value t129120 = s2_59171; add(t129120, glue({TX(1387), ({ const Value t129118 = ({ const Value t129116 = listed({({ Value t129112 = element(b_59173, 0.0); add(t129112, element(u_59179, 0.0)); }), ({ Value t129113 = element(b_59173, 1.0); add(t129113, element(u_59179, 1.0)); }), Value(({ Value t129114 = element(c2_59174, 0.0); (num(t129114) - num(element(v_59180, 0.0))); })), Value(({ Value t129115 = element(c2_59174, 1.0); (num(t129115) - num(element(v_59180, 1.0))); })), element(c2_59174, 0.0), element(c2_59174, 1.0)}); ({ const Value t129117[] = {Value(function(w8913, "", 1, {}, 2))}; invoke(t129116, NM(16), SITE(80312), t129117, uint32_t(1)); }); }); ({ const Value t129119[] = {TX(1)}; invoke(t129118, NM(17), SITE(80313), t129119, uint32_t(1)); }); })})); }));
}
} }
return s2_59171;
}
// front 31671
Value w9008(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59709 = c[0]; 
Value D11_59710 = ({ const Value t132338[] = {G.F36_870}; call(G.sym_803, undefined, t132338, uint32_t(1)); });
(void)({ const Value t132339 = P15_59709; ({ const Value t132340[] = {Value(75.6), Value(33.7), Value(19.4)}; invoke(t132339, NM(150), SITE(81562), t132340, uint32_t(3)); }); });
(void)({ const Value t132341[] = {P15_59709, Value(130.0), Value(14.0), Value(37.0)}; call(G.under2_809, undefined, t132341, uint32_t(4)); });
(void)({ const Value t132342 = P15_59709; ({ const Value t132343[] = {D11_59710}; invoke(t132342, NM(116), SITE(81563), t132343, uint32_t(1)); }); });
(void)({ const Value t132344[] = {P15_59709, D11_59710, Value(97.3), Value(39.0), Value(135.1)}; call(G.round6_807, undefined, t132344, uint32_t(5)); });
Value W9_59711 = TX(10150);
(void)({ const Value t132345[] = {P15_59709, W9_59711, TX(10151), Value(95.0), Value(129.0)}; call(G.pane3_810, undefined, t132345, uint32_t(5)); });
(void)({ const Value t132346 = P15_59709; ({ const Value t132347[] = {W9_59711, Value(0.9), TX(116), Value(0.95)}; invoke(t132346, NM(117), SITE(81564), t132347, uint32_t(4)); }); });
(void)({ const Value t132348 = P15_59709; ({ const Value t132349[] = {W9_59711, Value(0.3), TX(123), Value(0.4)}; invoke(t132348, NM(117), SITE(81565), t132349, uint32_t(4)); }); });
(void)({ const Value t132350 = P15_59709; ({ const Value t132351[] = {TX(10152), Value(0.8), TX(152), Value(0.9)}; invoke(t132350, NM(117), SITE(81566), t132351, uint32_t(4)); }); });
Value N8_59712 = TX(10153);
(void)({ const Value t132352 = P15_59709; ({ const Value t132353[] = {N8_59712, Value(81.0), Value(97.0), listed({listed({Value(0.0), TX(113), Value(0.7)}), listed({Value(0.4), TX(113), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.25)})})}; invoke(t132352, NM(127), SITE(81567), t132353, uint32_t(4)); }); });
(void)({ const Value t132354 = P15_59709; ({ const Value t132355[] = {TX(10154), Value(0.5), TX(123), Value(0.85)}; invoke(t132354, NM(128), SITE(81568), t132355, uint32_t(4)); }); });
(void)({ const Value t132356 = P15_59709; ({ const Value t132357[] = {TX(10155), Value(0.7), TX(281), Value(0.3)}; invoke(t132356, NM(117), SITE(81569), t132357, uint32_t(4)); }); });
(void)({ const Value t132358 = P15_59709; ({ const Value t132359[] = {TX(10156), Value(1.4), TX(281), Value(0.2)}; invoke(t132358, NM(128), SITE(81570), t132359, uint32_t(4)); }); });

(void)({ const Value t132360 = P15_59709; ({ const Value t132361[] = {f9009(1.0), TX(116)}; invoke(t132360, NM(116), SITE(81571), t132361, uint32_t(2)); }); });
(void)({ const Value t132362 = P15_59709; ({ const Value t132363[] = {f9009(1.1), Value(0.4), TX(123), Value(0.8)}; invoke(t132362, NM(117), SITE(81572), t132363, uint32_t(4)); }); });
(void)({ const Value t132364 = P15_59709; ({ const Value t132365[] = {f9009(0.0), listed({Value(150.0), Value(155.0), Value(159.0)})}; invoke(t132364, NM(116), SITE(81573), t132365, uint32_t(2)); }); });
(void)({ const Value t132366 = P15_59709; ({ const Value t132367[] = {f9009(0.0), Value(61.0), Value(81.0), listed({listed({Value(0.0), listed({Value(196.0), Value(201.0), Value(204.0)}), Value(0.7)}), listed({Value(0.4), listed({Value(120.0), Value(125.0), Value(129.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)})})}; invoke(t132366, NM(127), SITE(81574), t132367, uint32_t(4)); }); });
(void)({ const Value t132368 = P15_59709; ({ const Value t132369[] = {TX(10157), Value(61.0), Value(80.0), listed({listed({Value(0.0), listed({Value(206.0), Value(210.0), Value(213.0)})}), listed({Value(0.5), listed({Value(150.0), Value(155.0), Value(159.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)})})})}; invoke(t132368, NM(135), SITE(81575), t132369, uint32_t(4)); }); });

(void)({ const Value t132370 = P15_59709; ({ const Value t132371[] = {f9010(1.0), TX(116)}; invoke(t132370, NM(129), SITE(81576), t132371, uint32_t(2)); }); });
(void)({ const Value t132372 = P15_59709; ({ const Value t132373[] = {f9010(1.1), Value(0.35), TX(123), Value(0.8)}; invoke(t132372, NM(128), SITE(81577), t132373, uint32_t(4)); }); });
(void)({ const Value t132374 = P15_59709; ({ const Value t132375[] = {f9010(0.0), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t132374, NM(129), SITE(81578), t132375, uint32_t(2)); }); });
for (Walk t132376(listed({Value(54.4), Value(68.6)})); t132376.next();) { Value x_59720 = t132376.now();
(void)({ const Value t132377 = P15_59709; ({ const Value t132378[] = {TX(117), ({ const Value t132379[] = {x_59720, Value(71.0), Value(6.4)}; call(G.ell_805, undefined, t132379, uint32_t(3)); }), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t132377, NM(133), SITE(81579), t132378, uint32_t(3)); }); });
}
{ double x_59721 = 12.2;
for (; (x_59721 < 77.0); (void)(x_59721 = (x_59721 + 1.7))) {
(void)({ const Value t132381 = P15_59709; ({ const Value t132382[] = {glue({TX(89), Value(x_59721), TX(10158), Value(x_59721), TX(10159)}), Value(0.3), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.6)}; invoke(t132381, NM(128), SITE(81580), t132382, uint32_t(4)); }); });
} }
{ double y_59722 = 66.4;
for (; (y_59722 < 77.0); (void)(y_59722 = (y_59722 + 2.6))) {
(void)({ const Value t132384 = P15_59709; ({ const Value t132385[] = {glue({TX(10160), Value(y_59722), TX(10161), Value(y_59722)}), Value(0.22), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.45)}; invoke(t132384, NM(128), SITE(81581), t132385, uint32_t(4)); }); });
} }
(void)({ const Value t132386 = P15_59709; ({ const Value t132387[] = {TX(10162), Value(0.6), TX(70), Value(1.0)}; invoke(t132386, NM(128), SITE(81582), t132387, uint32_t(4)); }); });
(void)({ const Value t132388 = P15_59709; ({ const Value t132389[] = {TX(10163), Value(0.25), TX(152), Value(0.6)}; invoke(t132388, NM(128), SITE(81583), t132389, uint32_t(4)); }); });
Value s2_59715 = ({ const Value t132390[] = {Value(0.0), Value(71.0), Value(16.4), Value(16.0), Value(1.6)}; call(G.box5_806, undefined, t132390, uint32_t(5)); });
(void)({ const Value t132391 = P15_59709; ({ const Value t132392[] = {s2_59715, Value(63.0), Value(79.0), listed({listed({Value(0.0), listed({Value(214.0), Value(218.0), Value(220.0)})}), listed({Value(0.5), listed({Value(170.0), Value(175.0), Value(178.0)})}), listed({Value(1.0), listed({Value(112.0), Value(117.0), Value(121.0)})})})}; invoke(t132391, NM(127), SITE(81584), t132392, uint32_t(4)); }); });
(void)({ const Value t132393 = P15_59709; ({ const Value t132394[] = {s2_59715, Value(0.3), TX(123), Value(0.5)}; invoke(t132393, NM(117), SITE(81585), t132394, uint32_t(4)); }); });
for (Walk t132395(listed({Value((-4.0)), Value(0.0), Value(4.0)})); t132395.next();) { Value x_59723 = t132395.now();
{
(void)({ const Value t132396 = P15_59709; ({ const Value t132397[] = {({ const Value t132398[] = {x_59723, Value(71.0), Value(1.9), Value(13.0), Value(0.9)}; call(G.box5_806, undefined, t132398, uint32_t(5)); }), TX(70)}; invoke(t132396, NM(116), SITE(81586), t132397, uint32_t(2)); }); });
(void)({ const Value t132399 = P15_59709; ({ const Value t132400[] = {({ const Value t132401[] = {x_59723, Value(71.0), Value(1.9), Value(13.0), Value(0.9)}; call(G.box5_806, undefined, t132401, uint32_t(5)); }), Value(0.25), TX(152), Value(0.8)}; invoke(t132399, NM(117), SITE(81587), t132400, uint32_t(4)); }); });
}
}
Value V5_59716 = ({ const Value t132402[] = {TX(10164)}; call(G.sym_803, undefined, t132402, uint32_t(1)); });
(void)({ const Value t132403 = P15_59709; ({ const Value t132404[] = {V5_59716, TX(120)}; invoke(t132403, NM(116), SITE(81588), t132404, uint32_t(2)); }); });
(void)({ const Value t132405 = P15_59709; ({ const Value t132406[] = {V5_59716, Value(35.6), Value(48.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.08)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t132405, NM(127), SITE(81589), t132406, uint32_t(4)); }); });
(void)({ const Value t132407 = P15_59709; ({ const Value t132408[] = {TX(10165), TX(70), Value(0.92)}; invoke(t132407, NM(129), SITE(81590), t132408, uint32_t(3)); }); });
(void)({ const Value t132409 = P15_59709; ({ const Value t132410[] = {TX(10166), Value(0.3), TX(129), Value(0.5)}; invoke(t132409, NM(128), SITE(81591), t132410, uint32_t(4)); }); });
(void)({ const Value t132411 = P15_59709; ({ const Value t132412[] = {({ const Value t132413[] = {Value(64.6), Value(41.6), Value(5.8)}; call(G.ell_805, undefined, t132413, uint32_t(3)); }), TX(120)}; invoke(t132411, NM(129), SITE(81592), t132412, uint32_t(2)); }); });
(void)({ const Value t132414 = P15_59709; ({ const Value t132415[] = {({ const Value t132416[] = {Value(64.6), Value(41.6), Value(5.8)}; call(G.ell_805, undefined, t132416, uint32_t(3)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t132414, NM(128), SITE(81593), t132415, uint32_t(4)); }); });
(void)({ const Value t132417 = P15_59709; ({ const Value t132418[] = {({ const Value t132419[] = {Value(64.6), Value(41.6), Value(4.9)}; call(G.ell_805, undefined, t132419, uint32_t(3)); }), TX(116)}; invoke(t132417, NM(129), SITE(81594), t132418, uint32_t(2)); }); });
(void)({ const Value t132420 = P15_59709; ({ const Value t132421[] = {TX(143), ({ const Value t132422[] = {Value(64.6), Value(41.6), Value(4.2)}; call(G.ell_805, undefined, t132422, uint32_t(3)); }), listed({Value(176.0), Value(178.0), Value(172.0)})}; invoke(t132420, NM(133), SITE(81595), t132421, uint32_t(3)); }); });
(void)({ const Value t132423 = P15_59709; ({ const Value t132424[] = {({ const Value t132425[] = {Value(64.6), Value(41.6), Value(1.6)}; call(G.ell_805, undefined, t132425, uint32_t(3)); }), Value(0.4), TX(129), Value(0.8)}; invoke(t132423, NM(128), SITE(81596), t132424, uint32_t(4)); }); });
(void)({ const Value t132426 = P15_59709; ({ const Value t132427[] = {({ const Value t132428[] = {Value(0.0), Value(43.0), Value(32.0), Value(16.2), Value(0.8)}; call(G.box5_806, undefined, t132428, uint32_t(5)); }), TX(70)}; invoke(t132426, NM(116), SITE(81597), t132427, uint32_t(2)); }); });
(void)({ const Value t132429 = P15_59709; ({ const Value t132430[] = {Value(0.0), Value(43.0), Value(30.0), Value(14.6)}; invoke(t132429, NM(136), SITE(81598), t132430, uint32_t(4)); }); });
Value M7_59717 = ({ const Value t132431[] = {TX(10167)}; call(G.sym_803, undefined, t132431, uint32_t(1)); });
(void)({ const Value t132432 = P15_59709; ({ const Value t132433[] = {M7_59717, TX(116)}; invoke(t132432, NM(116), SITE(81599), t132433, uint32_t(2)); }); });
(void)({ const Value t132434 = P15_59709; ({ const Value t132435[] = {M7_59717, Value(46.0), Value(61.0), listed({listed({Value(0.0), TX(123), Value(0.8)}), listed({Value(0.2), TX(129), Value(0.6)}), listed({Value(0.4), TX(123), Value(0.4)}), listed({Value(0.54), TX(129), Value(0.3)}), listed({Value(0.66), TX(92), Value(0.75)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t132434, NM(127), SITE(81600), t132435, uint32_t(4)); }); });
(void)({ const Value t132436 = P15_59709; ({ const Value t132437[] = {M7_59717, Value(0.4), TX(123), Value(0.8)}; invoke(t132436, NM(117), SITE(81601), t132437, uint32_t(4)); }); });
(void)({ const Value t132438 = P15_59709; ({ const Value t132439[] = {TX(10168), Value(0.4), TX(123), Value(0.4)}; invoke(t132438, NM(128), SITE(81602), t132439, uint32_t(4)); }); });
(void)({ const Value t132440 = P15_59709; ({ const Value t132441[] = {TX(10169), TX(116)}; invoke(t132440, NM(129), SITE(81603), t132441, uint32_t(2)); }); });
(void)({ const Value t132442 = P15_59709; ({ const Value t132443[] = {TX(10170), Value(0.4), TX(123), Value(0.7)}; invoke(t132442, NM(128), SITE(81604), t132443, uint32_t(4)); }); });
(void)({ const Value t132444 = P15_59709; ({ const Value t132445[] = {TX(10171), Value(0.5), TX(129), Value(0.7)}; invoke(t132444, NM(128), SITE(81605), t132445, uint32_t(4)); }); });
return undefined;
}
// dash 33074
Value w9051(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60095 = c[0]; 
Value T6_60096 = TX(10644);
(void)({ const Value t134799 = P15_60095; ({ const Value t134800[] = {T6_60096, listed({Value(29.0), Value(31.0), Value(32.0)})}; invoke(t134799, NM(116), SITE(82540), t134800, uint32_t(2)); }); });
(void)({ const Value t134801 = P15_60095; ({ const Value t134802[] = {TX(10645), Value((-32.0)), Value((-19.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), listed({Value(62.0), Value(66.0), Value(68.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(122.0), Value(127.0), Value(130.0)}), Value(0.75)})})}; invoke(t134801, NM(127), SITE(82541), t134802, uint32_t(4)); }); });
Value B14_60097 = TX(10646);
(void)({ const Value t134803 = P15_60095; ({ const Value t134804[] = {B14_60097, Value((-31.6)), Value((-24.4)), listed({listed({Value(0.0), listed({Value(38.0), Value(40.0), Value(42.0)})}), listed({Value(0.35), listed({Value(92.0), Value(96.0), Value(98.0)})}), listed({Value(0.62), listed({Value(176.0), Value(178.0), Value(176.0)})}), listed({Value(0.8), listed({Value(132.0), Value(135.0), Value(135.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(76.0)})})})}; invoke(t134803, NM(127), SITE(82542), t134804, uint32_t(4)); }); });
(void)({ const Value t134805 = P15_60095; ({ const Value t134806[] = {B14_60097, Value(0.4), TX(70), Value(0.9)}; invoke(t134805, NM(117), SITE(82543), t134806, uint32_t(4)); }); });
for (Walk t134807(listed({listed({Value(33.0), Value(15.0)}), listed({Value(51.0), Value(15.0)}), listed({Value(101.0), Value(17.0)})})); t134807.next();) { const Value t134808 = listOf(t134807.now()); Value x_60100 = element(t134808, 0.0); Value w_60101 = element(t134808, 1.0);
{
(void)({ const Value t134809 = P15_60095; ({ const Value t134810[] = {({ const Value t134811[] = {x_60100, Value((-28.0)), w_60101, Value(3.8), Value(0.8)}; call(G.box5_806, undefined, t134811, uint32_t(5)); }), TX(70)}; invoke(t134809, NM(116), SITE(82544), t134810, uint32_t(2)); }); });
{ double i_60102 = 1.0;
for (; (i_60102 < 6.0); (i_60102 = (i_60102 + 1.0))) {
(void)({ const Value t134813 = P15_60095; ({ const Value t134814[] = {glue({TX(89), Value(({ double t134815 = (num(x_60100) - (num(w_60101) / 2.0)); (t134815 + ((num(w_60101) * i_60102) / 6.0)); })), TX(10647), Value(({ double t134816 = (num(x_60100) - (num(w_60101) / 2.0)); (t134816 + ((num(w_60101) * i_60102) / 6.0)); })), TX(10648)}), Value(0.3), TX(129), Value(0.6)}; invoke(t134813, NM(117), SITE(82545), t134814, uint32_t(4)); }); });
} }
(void)({ const Value t134817 = P15_60095; ({ const Value t134818[] = {glue({TX(89), Value(((num(x_60100) - (num(w_60101) / 2.0)) + 0.6)), TX(10649), Value((num(add(x_60100, Value((num(w_60101) / 2.0)))) - 0.6)), TX(10650)}), Value(0.35), TX(152), Value(0.5)}; invoke(t134817, NM(117), SITE(82546), t134818, uint32_t(4)); }); });
}
}
(void)({ const Value t134819 = P15_60095; ({ const Value t134820[] = {({ const Value t134821[] = {Value(112.4), Value((-28.0)), Value(2.5)}; call(G.ell_805, undefined, t134821, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(49.0)})}; invoke(t134819, NM(116), SITE(82547), t134820, uint32_t(2)); }); });
(void)({ const Value t134822 = P15_60095; ({ const Value t134823[] = {({ const Value t134824[] = {Value(112.4), Value((-28.0)), Value(1.5)}; call(G.ell_805, undefined, t134824, uint32_t(3)); }), Value(0.5), TX(152), Value(0.7)}; invoke(t134822, NM(117), SITE(82548), t134823, uint32_t(4)); }); });
(void)({ const Value t134825 = P15_60095; ({ const Value t134826[] = {({ const Value t134827[] = {Value((-50.0)), Value((-30.4)), Value(11.0), Value(7.4), Value(2.0)}; call(G.box5_806, undefined, t134827, uint32_t(5)); }), listed({Value(60.0), Value(64.0), Value(67.0)})}; invoke(t134825, NM(116), SITE(82549), t134826, uint32_t(2)); }); });
(void)({ const Value t134828 = P15_60095; ({ const Value t134829[] = {({ const Value t134830[] = {Value((-50.0)), Value((-30.4)), Value(9.6), Value(6.0), Value(1.6)}; call(G.box5_806, undefined, t134830, uint32_t(5)); }), TX(70)}; invoke(t134828, NM(116), SITE(82550), t134829, uint32_t(2)); }); });
{ double k_60103 = (-1.0);
for (; (k_60103 < 2.0); (k_60103 = (k_60103 + 1.0))) {
(void)({ const Value t134832 = P15_60095; ({ const Value t134833[] = {glue({TX(10651), Value(((-30.4) + (k_60103 * 1.7))), TX(10652), Value(((-30.4) + (k_60103 * 1.7)))}), Value(0.4), TX(129), Value(0.7)}; invoke(t134832, NM(117), SITE(82551), t134833, uint32_t(4)); }); });
} }
(void)({ const Value t134834 = P15_60095; ({ const Value t134835[] = {TX(10653), listed({Value(116.0), Value(22.0), Value(27.0)})}; invoke(t134834, NM(116), SITE(82552), t134835, uint32_t(2)); }); });
(void)({ const Value t134836 = P15_60095; ({ const Value t134837[] = {TX(10653), Value((-46.0)), Value((-33.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t134836, NM(127), SITE(82553), t134837, uint32_t(4)); }); });
(void)({ const Value t134838 = P15_60095; ({ const Value t134839[] = {TX(10654), Value(0.5), TX(70), Value(0.8)}; invoke(t134838, NM(117), SITE(82554), t134839, uint32_t(4)); }); });
Value C7_60098 = TX(10655);
(void)({ const Value t134840 = P15_60095; ({ const Value t134841[] = {C7_60098, listed({Value(21.0), Value(22.0), Value(23.0)})}; invoke(t134840, NM(116), SITE(82555), t134841, uint32_t(2)); }); });
(void)({ const Value t134842 = P15_60095; ({ const Value t134843[] = {C7_60098, Value(0.4), TX(70), Value(0.8)}; invoke(t134842, NM(117), SITE(82556), t134843, uint32_t(4)); }); });
for (Walk t134844(listed({TX(10656), TX(10657)})); t134844.next();) { Value d_60104 = t134844.now();
{
(void)({ const Value t134845 = P15_60095; ({ const Value t134846[] = {d_60104, Value((-62.0)), Value((-33.0)), listed({listed({Value(0.0), listed({Value(82.0), Value(80.0), Value(76.0)})}), listed({Value(0.6), listed({Value(166.0), Value(163.0), Value(156.0)})}), listed({Value(1.0), listed({Value(120.0), Value(118.0), Value(113.0)})})})}; invoke(t134845, NM(127), SITE(82557), t134846, uint32_t(4)); }); });
(void)({ const Value t134847 = P15_60095; ({ const Value t134848[] = {d_60104, Value(0.3), TX(70), Value(0.8)}; invoke(t134847, NM(117), SITE(82558), t134848, uint32_t(4)); }); });
}
}
for (Walk t134849(listed({listed({Value(29.0), Value((-37.0))}), listed({Value(28.4), Value((-41.0))}), listed({Value(28.2), Value((-45.4))}), listed({Value(57.4), Value((-37.0))}), listed({Value(58.6), Value((-41.0))}), listed({Value(59.6), Value((-45.4))})})); t134849.next();) { const Value t134850 = listOf(t134849.now()); Value x_60105 = element(t134850, 0.0); Value y_60106 = element(t134850, 1.0);
{
(void)({ const Value t134851 = P15_60095; ({ const Value t134852[] = {({ const Value t134853[] = {x_60105, y_60106, Value(1.2), Value(0.95)}; call(G.ell_805, undefined, t134853, uint32_t(4)); }), TX(70)}; invoke(t134851, NM(116), SITE(82559), t134852, uint32_t(2)); }); });
(void)({ const Value t134854 = P15_60095; ({ const Value t134855[] = {({ const Value t134856[] = {x_60105, add(y_60106, Value(0.1)), Value(0.5), Value(0.15)}; call(G.ell_805, undefined, t134856, uint32_t(4)); }), TX(92), Value(0.7)}; invoke(t134854, NM(116), SITE(82560), t134855, uint32_t(3)); }); });
}
}
(void)({ const Value t134857 = P15_60095; ({ const Value t134858[] = {({ const Value t134859[] = {Value(43.0), Value((-39.0)), Value(21.0), Value(8.0), Value(0.8)}; call(G.box5_806, undefined, t134859, uint32_t(5)); }), TX(70)}; invoke(t134857, NM(116), SITE(82561), t134858, uint32_t(2)); }); });
(void)({ const Value t134860 = P15_60095; ({ const Value t134861[] = {({ const Value t134862[] = {Value(43.0), Value((-38.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box5_806, undefined, t134862, uint32_t(5)); }), listed({Value(26.0), Value(40.0), Value(50.0)})}; invoke(t134860, NM(116), SITE(82562), t134861, uint32_t(2)); }); });
(void)({ const Value t134863 = P15_60095; ({ const Value t134864[] = {({ const Value t134865[] = {Value(36.4), Value((-46.4)), Value(7.0), Value(3.2), Value(0.4)}; call(G.box5_806, undefined, t134865, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t134863, NM(116), SITE(82563), t134864, uint32_t(2)); }); });
(void)({ const Value t134866 = P15_60095; ({ const Value t134867[] = {({ const Value t134868[] = {Value(49.6), Value((-46.4)), Value(7.0), Value(3.2), Value(0.4)}; call(G.box5_806, undefined, t134868, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t134866, NM(116), SITE(82564), t134867, uint32_t(2)); }); });
(void)({ const Value t134869 = P15_60095; ({ const Value t134870[] = {({ const Value t134871[] = {Value(43.0), Value((-46.6)), Value(3.4), Value(2.7)}; call(G.ell_805, undefined, t134871, uint32_t(4)); }), TX(152)}; invoke(t134869, NM(116), SITE(82565), t134870, uint32_t(2)); }); });
(void)({ const Value t134872 = P15_60095; ({ const Value t134873[] = {({ const Value t134874[] = {Value(43.0), Value((-46.6)), Value(2.5), Value(2.0)}; call(G.ell_805, undefined, t134874, uint32_t(4)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t134872, NM(116), SITE(82566), t134873, uint32_t(2)); }); });
(void)({ const Value t134875[] = {P15_60095, Value(43.0), Value((-52.0)), Value(19.0), Value(4.0), Value(4.0)}; call(G.slats2_832, undefined, t134875, uint32_t(6)); });
Value H7_60099 = TX(10658);
(void)({ const Value t134876 = P15_60095; ({ const Value t134877[] = {H7_60099, listed({Value(30.0), Value(32.0), Value(33.0)})}; invoke(t134876, NM(116), SITE(82567), t134877, uint32_t(2)); }); });
(void)({ const Value t134878 = P15_60095; ({ const Value t134879[] = {H7_60099, Value((-25.0)), Value((-15.6)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(134.0), Value(139.0), Value(142.0)}), Value(0.9)})})}; invoke(t134878, NM(127), SITE(82568), t134879, uint32_t(4)); }); });
(void)({ const Value t134880 = P15_60095; ({ const Value t134881[] = {TX(10659), listed({Value(7.0), Value(8.0), Value(9.0)})}; invoke(t134880, NM(116), SITE(82569), t134881, uint32_t(2)); }); });
(void)({ const Value t134882[] = {P15_60095, Value(50.0), Value(18.0), Value(22.0), Value(6.4)}; call(G.mirror_811, undefined, t134882, uint32_t(5)); });
(void)({ const Value t134883 = P15_60095; ({ const Value t134884[] = {({ const Value t134885[] = {Value(23.6), Value((-23.0)), Value(3.6), Value(3.4), Value(1.2)}; call(G.box5_806, undefined, t134885, uint32_t(5)); }), listed({Value(150.0), Value(152.0), Value(150.0)})}; invoke(t134883, NM(116), SITE(82570), t134884, uint32_t(2)); }); });
(void)({ const Value t134886 = P15_60095; ({ const Value t134887[] = {({ const Value t134888[] = {Value(23.6), Value((-23.0)), Value(3.6), Value(3.4), Value(1.2)}; call(G.box5_806, undefined, t134888, uint32_t(5)); }), Value(0.3), TX(70), Value(0.8)}; invoke(t134886, NM(117), SITE(82571), t134887, uint32_t(4)); }); });
{ double i_60107 = (-1.0);
for (; (i_60107 < 2.0); (i_60107 = (i_60107 + 1.0))) {
(void)({ const Value t134890 = P15_60095; ({ const Value t134891[] = {glue({TX(89), Value((23.6 + i_60107)), TX(10660), Value((23.6 + i_60107)), TX(10453)}), Value(0.25), TX(70), Value(0.6)}; invoke(t134890, NM(117), SITE(82572), t134891, uint32_t(4)); }); });
} }
return undefined;
}
// draw 34409
Value w9097(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60369 = c[0]; 
(void)({ const Value t137448[] = {P15_60369, Value(3.6), Value(25.0)}; call(G.stalks_751, undefined, t137448, uint32_t(3)); });
Value c2_60370 = listed({Value(40.0), Value(43.0), Value(45.0)});
for (Walk t137449(listed({Value((-1.0)), Value(1.0)})); t137449.next();) { Value k_60372 = t137449.now();
(void)({ const Value t137450[] = {P15_60369, listed({listed({Value((num(k_60372) * 5.0)), Value(1.4)}), listed({Value((num(k_60372) * 17.0)), Value(3.0)})}), Value(7.0), Value(5.6), c2_60370}; call(G.spoke2_749, undefined, t137450, uint32_t(5)); });
}
(void)({ const Value t137451[] = {P15_60369, listed({listed({Value((-3.0)), Value((-6.0))}), listed({Value((-6.0)), Value((-16.4))})}), Value(4.6), Value(3.6), c2_60370}; call(G.spoke2_749, undefined, t137451, uint32_t(5)); });
(void)({ const Value t137452[] = {P15_60369, listed({listed({Value(3.0), Value((-6.0))}), listed({Value(6.0), Value((-16.4))})}), Value(4.6), Value(3.6), c2_60370}; call(G.spoke2_749, undefined, t137452, uint32_t(5)); });
(void)({ const Value t137453[] = {P15_60369, Value(18.4), Value(3.2), listed({Value(36.0), Value(38.0), Value(40.0)})}; call(G.rim_748, undefined, t137453, uint32_t(4)); });
Value h4_60371 = ({ const Value t137454[] = {TX(11119)}; call(G.half_737, undefined, t137454, uint32_t(1)); });
(void)({ const Value t137455 = P15_60369; ({ const Value t137456[] = {h4_60371, Value((-11.0)), Value(8.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.7), listed({Value(50.0), Value(54.0), Value(57.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t137455, NM(127), SITE(83437), t137456, uint32_t(4)); }); });
(void)({ const Value t137457 = P15_60369; ({ const Value t137458[] = {h4_60371, Value(0.45), TX(70), Value(0.8)}; invoke(t137457, NM(117), SITE(83438), t137458, uint32_t(4)); }); });
(void)({ const Value t137459 = P15_60369; ({ const Value t137460[] = {({ const Value t137461[] = {TX(11120)}; call(G.arch_738, undefined, t137461, uint32_t(1)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t137459, NM(117), SITE(83439), t137460, uint32_t(4)); }); });
return undefined;
}
// draw 34830
Value w9119(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60494 = c[0]; 
Value c2_60495 = listed({Value(24.0), Value(25.0), Value(27.0)});
(void)({ const Value t138177[] = {P15_60494, listed({listed({Value((-3.0)), Value(0.6)}), listed({Value((-17.0)), Value(3.0)})}), Value(9.0), Value(5.6), c2_60495}; call(G.spoke2_749, undefined, t138177, uint32_t(5)); });
(void)({ const Value t138178[] = {P15_60494, listed({listed({Value(3.0), Value(0.6)}), listed({Value(17.0), Value(3.0)})}), Value(9.0), Value(5.6), c2_60495}; call(G.spoke2_749, undefined, t138178, uint32_t(5)); });
(void)({ const Value t138179[] = {P15_60494, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-17.2))})}), Value(8.6), Value(5.0), c2_60495}; call(G.spoke2_749, undefined, t138179, uint32_t(5)); });
for (Walk t138180(listed({TX(11263), TX(11264), TX(11200)})); t138180.next();) { Value s2_60496 = t138180.now();
(void)({ const Value t138181 = P15_60494; ({ const Value t138182[] = {s2_60496, Value(0.5), TX(92), Value(0.1)}; invoke(t138181, NM(117), SITE(83713), t138182, uint32_t(4)); }); });
}
(void)({ const Value t138183[] = {P15_60494, Value(18.4), Value(3.6), listed({Value(38.0), Value(38.0), Value(39.0)})}; call(G.rim_748, undefined, t138183, uint32_t(4)); });
for (Walk t138184(listed({Value(1.0), Value((-1.0))})); t138184.next();) { Value s2_60497 = t138184.now();
{
Value q2_60498 = glue({TX(89), Value((num(s2_60497) * 8.2)), TX(11265), Value((num(s2_60497) * 12.8)), TX(11266), Value((num(s2_60497) * 13.0)), TX(11267), Value((num(s2_60497) * 8.4)), TX(10664)});
(void)({ const Value t138185 = P15_60494; ({ const Value t138186[] = {q2_60498, listed({Value(204.0), Value(222.0), Value(60.0)})}; invoke(t138185, NM(116), SITE(83714), t138186, uint32_t(2)); }); });
(void)({ const Value t138187 = P15_60494; ({ const Value t138188[] = {glue({TX(89), Value((num(s2_60497) * 9.2)), TX(11268), Value((num(s2_60497) * 12.0)), TX(9407)}), Value(0.5), listed({Value(34.0), Value(38.0), Value(20.0)}), Value(0.8)}; invoke(t138187, NM(117), SITE(83715), t138188, uint32_t(4)); }); });
}
}
(void)({ const Value t138189 = P15_60494; ({ const Value t138190[] = {({ const Value t138191[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ov4_741, undefined, t138191, uint32_t(3)); }), c2_60495}; invoke(t138189, NM(116), SITE(83716), t138190, uint32_t(2)); }); });
(void)({ const Value t138192 = P15_60494; ({ const Value t138193[] = {({ const Value t138194[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ov4_741, undefined, t138194, uint32_t(3)); }), Value(0.4), listed({Value(78.0), Value(83.0), Value(87.0)}), Value(0.7)}; invoke(t138192, NM(117), SITE(83717), t138193, uint32_t(4)); }); });
{ double i_60499 = 0.0;
for (; (i_60499 < 6.0); (i_60499 = (i_60499 + 1.0))) {
{
double t_60500 = (((i_60499 * M_PI) / 3.0) + 0.52);
(void)({ const Value t138196 = P15_60494; ({ const Value t138197[] = {({ const Value t138198[] = {Value((std::cos(t_60500) * 4.2)), Value((std::sin(t_60500) * 4.2)), Value(0.5)}; call(G.ov4_741, undefined, t138198, uint32_t(3)); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t138196, NM(116), SITE(83718), t138197, uint32_t(2)); }); });
}
} }
(void)({ const Value t138199 = P15_60494; ({ const Value t138200[] = {({ const Value t138201[] = {Value(0.0), Value(0.0), Value(2.6)}; call(G.ov4_741, undefined, t138201, uint32_t(3)); }), Value((-2.6)), Value(2.6), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)})})})}; invoke(t138199, NM(127), SITE(83719), t138200, uint32_t(4)); }); });
(void)({ const Value t138202 = P15_60494; ({ const Value t138203[] = {({ const Value t138204[] = {Value(0.0), Value(0.0), Value(2.6)}; call(G.ov4_741, undefined, t138204, uint32_t(3)); }), Value(0.35), TX(70), Value(0.8)}; invoke(t138202, NM(117), SITE(83720), t138203, uint32_t(4)); }); });
(void)({ const Value t138205 = P15_60494; ({ const Value t138206[] = {({ const Value t138207[] = {Value((-5.0)), Value(6.4), Value(1.0)}; call(G.ov4_741, undefined, t138207, uint32_t(3)); }), listed({Value(196.0), Value(28.0), Value(30.0)})}; invoke(t138205, NM(116), SITE(83721), t138206, uint32_t(2)); }); });
(void)({ const Value t138208 = P15_60494; ({ const Value t138209[] = {({ const Value t138210[] = {Value(5.0), Value(6.4), Value(1.0)}; call(G.ov4_741, undefined, t138210, uint32_t(3)); }), listed({Value(60.0), Value(65.0), Value(69.0)})}; invoke(t138208, NM(116), SITE(83722), t138209, uint32_t(2)); }); });
return undefined;
}
// two3 35135
Value w9143(const Call& c) { Globals& G = *now_; (void)c;     Value x02_60660 = c[0]; Value y02_60661 = c[1]; Value x12_60662 = c[2]; Value y12_60663 = c[3]; Value t138759 = c[4]; if (t138759.undef()) t138759 = Value(0.0); Value b_60664 = t138759; 
return glue({TX(89), ({ const Value t138760[] = {x02_60660}; call(G.N3_922, undefined, t138760, uint32_t(1)); }), TX(1), ({ const Value t138761[] = {y02_60661}; call(G.N3_922, undefined, t138761, uint32_t(1)); }), TX(90), ({ const Value t138762[] = {add(Value((num(add(x02_60660, x12_60662)) / 2.0)), b_60664)}; call(G.N3_922, undefined, t138762, uint32_t(1)); }), TX(1), ({ const Value t138763[] = {Value((num(add(y02_60661, y12_60663)) / 2.0))}; call(G.N3_922, undefined, t138763, uint32_t(1)); }), TX(67), ({ const Value t138764[] = {x12_60662}; call(G.N3_922, undefined, t138764, uint32_t(1)); }), TX(1), ({ const Value t138765[] = {y12_60663}; call(G.N3_922, undefined, t138765, uint32_t(1)); })});
}
// draw 35368
Value w9174(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60823 = c[0]; Value L5_60824 = c[1]; Value X_60825 = c[2]; 
const Value t139135 = listOf(({ const Value t139134[] = {P15_60823, L5_60824, X_60825, made(SHAPE(1477), {Value(0.8), Value(0.8), Value(7.0), Value(5.0), Value(4.0)})}; call(G.gap_926, undefined, t139134, uint32_t(4)); })); Value x_60826 = element(t139135, 0.0); Value y_60827 = element(t139135, 1.0);
(void)({ const Value t139136[] = {P15_60823, ({ const Value t139137[] = {Value((num(x_60826) * 0.44)), Value((num(L5_60824) * 0.2)), Value((num(x_60826) * 0.52)), Value((num(y_60827) - 4.0))}; call(G.two3_935, undefined, t139137, uint32_t(4)); }), Value(0.2), Value(1.4)}; call(G.fold_928, undefined, t139136, uint32_t(4)); });
(void)({ const Value t139138[] = {P15_60823, ({ const Value t139139[] = {Value((num(x_60826) * 0.47)), Value((num(L5_60824) * 0.2)), Value((num(x_60826) * 0.55)), Value((num(y_60827) - 4.0))}; call(G.two3_935, undefined, t139139, uint32_t(4)); }), Value(1.8), Value(0.18)}; call(G.dim2_925, undefined, t139138, uint32_t(4)); });
Value q2_60828 = listed({Value((num(x_60826) * 0.22)), Value((num(L5_60824) * 0.16)), Value((num(x_60826) * 0.6)), Value((num(L5_60824) * 0.34))});
(void)({ const Value t139140[] = {P15_60823, Value((num(x_60826) * 0.6)), Value((num(x_60826) * 0.6)), Value((num(L5_60824) * 0.16)), Value((num(L5_60824) * 0.34)), Value((-2.2)), Value(3.0), made(SHAPE(1486), {Value(4.0), Value(4.0)})}; call(G.swell_923, undefined, t139140, uint32_t(8)); });
(void)({ const Value t139141[] = {P15_60823, Value((num(x_60826) * 0.22)), Value((num(x_60826) * 0.22)), Value((num(L5_60824) * 0.16)), Value((num(L5_60824) * 0.34)), Value(2.2), Value(3.0), made(SHAPE(1486), {Value(4.0), Value(4.0)})}; call(G.swell_923, undefined, t139141, uint32_t(8)); });
(void)({ const Value t139142[] = {P15_60823, Value((num(x_60826) * 0.48)), Value((num(x_60826) * 0.56)), Value((num(L5_60824) * 0.2)), Value((num(y_60827) - 2.0)), Value(1.8), Value(10.0), made(SHAPE(1481), {Value(30.0)})}; call(G.swell_923, undefined, t139142, uint32_t(8)); });
if (!truthy(get(get(P15_60823, NM(171), SITE(83971)), NM(655), SITE(83972)))) {
(void)({ const Value t139143 = P15_60823; ({ const Value t139144[] = {({ Arr* t139145 = array(2); spread(t139145, q2_60828); t139145->push(Value(3.0)); const Value t139145r = call(G.box6_932, undefined, t139145->a, uint32_t(t139145->n)); keep(t139145); t139145r; }), TX(70), Value(0.3)}; invoke(t139143, NM(129), SITE(83973), t139144, uint32_t(3)); }); });
}
(void)({ const Value t139146 = P15_60823; ({ const Value t139147[] = {({ Arr* t139148 = array(2); spread(t139148, q2_60828); t139148->push(Value(3.0)); const Value t139148r = call(G.box6_932, undefined, t139148->a, uint32_t(t139148->n)); keep(t139148); t139148r; }), Value(0.5), TX(70), Value(0.7)}; invoke(t139146, NM(128), SITE(83974), t139147, uint32_t(4)); }); });
(void)({ const Value t139149[] = {P15_60823, Value((num(x_60826) * 0.41)), Value((num(L5_60824) * 0.2)), Value((num(L5_60824) * 0.3)), Value((num(x_60826) * 0.13)), Value(4.0)}; call(G.slits_931, undefined, t139149, uint32_t(6)); });
return undefined;
}
// function 35666
Value w9221(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t139633 = listOf(c[0]); Value u_61056 = element(t139633, 0.0); Value v_61057 = element(t139633, 1.0); Value c2_61058 = element(t139633, 2.0); 
return listed({Value((num(u_61056) * num(get(self, NM(103), SITE(84065))))), v_61057, c2_61058});
}
// function 36363
Value w9290(const Call& c) { (void)c;   const Value r4_61356 = c.fn->held_()[0];  Value q2_61359 = c[0]; Value i_61360 = c[1]; 
return listed({({ Value t140636 = element(r4_61356, 0.0); add(t140636, Value((3.2 * std::cos((num(i_61360) * 0.628))))); }), ({ Value t140637 = element(r4_61356, 1.0); add(t140637, Value((3.2 * std::sin((num(i_61360) * 0.628))))); })});
}
// one3 37404
Value w9348(const Call& c) { (void)c;     Value d_61547 = c[0]; Value t141842 = c[1]; if (t141842.undef()) t141842 = Value(object()); Value more8_61548 = t141842; 
return ({ Obj* t141843 = object(3); t141843->put(NM(126), Value(1.0)); t141843->put(NM(550), d_61547); copyInto(t141843, more8_61548); Value{t141843}; });
}
// vn 37615
Value w9372(const Call& c) { Globals& G = *now_; (void)c;     Value p_61662 = c[0]; 
return ({ const Value t142039[] = {Value(((num(p_61662) * 250.0) * 50.0)), TX(2883)}; call(G.dots_994, undefined, t142039, uint32_t(2)); });
}
// function 37914
Value w9409(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_61754 = c.fn->held_()[0]; const Value b_61755 = c.fn->held_()[1];  Value i_61756 = c[0]; 
return Value((((equal(get(i_61756, NM(83), SITE(85381)), TX(54)) || equal(get(i_61756, NM(83), SITE(85382)), TX(55))) && ({ Value t142159 = get(i_61756, NM(103), SITE(85383)); less(t142159, Value((num(a2_61754) - G.APART_1042)), 1); })) && ({ Value t142160 = get(i_61756, NM(103), SITE(85384)); less(t142160, add(b_61755, Value(G.APART_1042)), 0); })));
}
// transform 38342
Value w9433(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_61810 = c[0]; Value b_61811 = c[1]; Value d_61812 = c[2]; Value e_61813 = c[3]; Value x_61814 = c[4]; Value y_61815 = c[5]; 
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = false);
(void)(G.kx_1063 = Value((num(G.kx_1063) * Jhypot(num(a2_61810), num(b_61811)))));
(void)(G.ky_1064 = Value((num(G.ky_1064) * Jhypot(num(d_61812), num(e_61813)))));
(void)({ const Value t142244 = get(G.P_1053, NM(1528), SITE(85443)); ({ const Value t142245[] = {self, a2_61810, b_61811, d_61812, e_61813, x_61814, y_61815}; invoke(t142244, NM(516), SITE(85444), t142245, uint32_t(7)); }); });
return undefined;
}
// bay 38666
Value w9473(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61979 = c[0]; 
for (Walk t142548(get(self, NM(365), SITE(85651))); t142548.next();) { const Value t142549 = listOf(t142548.now()); Value a2_61980 = element(t142549, 0.0); Value b_61981 = element(t142549, 1.0);
if ((less(X_61979, a2_61980, 1) && less(X_61979, b_61981, 0))) {
return Value((2.25 * ({ Value t142552 = ({ const Value t142550[] = {X_61979, a2_61980, add(a2_61980, Value(1.6))}; call(G.ease_267, undefined, t142550, uint32_t(3)); }); Jmin(num(t142552), (1.0 - num(({ const Value t142551[] = {X_61979, Value((num(b_61981) - 1.6)), b_61981}; call(G.ease_267, undefined, t142551, uint32_t(3)); })))); })));
}
}
return Value(0.0);
}
// mat5 41477
Value f9676(Value q2_63092, Value a2_63093, Value base11_63089, Value made5_63090, Value mixc18_63087, Value K2_63082, Value T6_63083, Value L5_63085, Value css12_63086, Value v_63088, Value c2_63084) { Globals& G = *now_; 
if (!truthy(get(q2_63092, NM(1104), SITE(87285)))) {
return ({ const Value t144910[] = {q2_63092, a2_63093}; call(base11_63089, undefined, t144910, uint32_t(2)); });
}
Value key7_63094 = ({ const Value t144911 = q2_63092; invoke(t144911, NM(17), SITE(87286), nullptr, uint32_t(0)); });
Box* g_63095 = box(({ const Value t144912 = made5_63090; ({ const Value t144913[] = {key7_63094}; invoke(t144912, NM(75), SITE(87287), t144913, uint32_t(1)); }); }));
if (!truthy(g_63095->v)) {
{
double k_63096 = ({ Value t144914 = element(q2_63092, 0.0); (num(t144914) / num(element(G.STONE_1239, 0.0))); }); Value b_63097 = ({ const Value t144915[] = {({ const Value t144916 = K2_63082; ({ const Value t144917[] = {get(T6_63083, NM(493), SITE(87288)), ({ const Value t144918 = L5_63085; ({ const Value t144919[] = {q2_63092}; invoke(t144918, NM(193), SITE(87289), t144919, uint32_t(1)); }); })}; invoke(t144916, NM(372), SITE(87290), t144917, uint32_t(2)); }); }), get(L5_63085, NM(104), SITE(87291)), Value((0.5 * (1.0 - num(get(L5_63085, NM(576), SITE(87292))))))}; call(mixc18_63087, undefined, t144915, uint32_t(3)); });
(void)(g_63095->v = ({ const Value t144920 = c2_63084; ({ const Value t144921[] = {Value(0.0), get(T6_63083, NM(8), SITE(87293)), Value(0.0), Value(({ Value t144922 = get(T6_63083, NM(8), SITE(87294)); (num(t144922) - (160.0 * num(get(T6_63083, NM(302), SITE(87295))))); }))}; invoke(t144920, NM(301), SITE(87296), t144921, uint32_t(4)); }); }));
(void)f9677(0.0, 0.86, listed({Value(236.0), Value(196.0), Value(128.0)}), g_63095, css12_63086, mixc18_63087, b_63097, k_63096, v_63088);
(void)f9677(0.16, 0.66, listed({Value(224.0), Value(190.0), Value(130.0)}), g_63095, css12_63086, mixc18_63087, b_63097, k_63096, v_63088);
(void)f9677(0.3, 0.5, listed({Value(206.0), Value(184.0), Value(138.0)}), g_63095, css12_63086, mixc18_63087, b_63097, k_63096, v_63088);
(void)f9677(0.42, 0.62, listed({Value(204.0), Value(192.0), Value(152.0)}), g_63095, css12_63086, mixc18_63087, b_63097, k_63096, v_63088);
(void)f9677(0.62, 0.56, listed({Value(196.0), Value(188.0), Value(152.0)}), g_63095, css12_63086, mixc18_63087, b_63097, k_63096, v_63088);
(void)f9677(1.0, 0.34, listed({Value(170.0), Value(168.0), Value(142.0)}), g_63095, css12_63086, mixc18_63087, b_63097, k_63096, v_63088);
(void)({ const Value t144923 = made5_63090; ({ const Value t144924[] = {key7_63094, g_63095->v}; invoke(t144923, NM(76), SITE(87297), t144924, uint32_t(2)); }); });
}
}
return g_63095->v;
}
Value w9676(const Call& c) { (void)c; const Value base11_63089 = c.fn->held_()[0]; const Value made5_63090 = c.fn->held_()[1]; const Value mixc18_63087 = c.fn->held_()[2]; const Value K2_63082 = c.fn->held_()[3]; const Value T6_63083 = c.fn->held_()[4]; const Value L5_63085 = c.fn->held_()[5]; const Value css12_63086 = c.fn->held_()[6]; const Value v_63088 = c.fn->held_()[7]; const Value c2_63084 = c.fn->held_()[8]; return Value(f9676(c[0], c[1], base11_63089, made5_63090, mixc18_63087, K2_63082, T6_63083, L5_63085, css12_63086, v_63088, c2_63084)); }
// dom 41702
Value w9705(const Call& c) { (void)c;     Value K2_63200 = c[0]; Value i_63201 = c[1]; Value T6_63202 = c[2]; 
(void)({ Value t145146 = ({ Obj* t145144 = object(2); copyInto(t145144, T6_63202); t145144->put(NM(477), Value(({ Value t145145 = get(T6_63202, NM(477), SITE(87462)); (num(t145145) - (60.0 * num(get(T6_63202, NM(302), SITE(87463))))); }))); Value{t145144}; }); f566(K2_63200, t145146, get(i_63201, NM(492), SITE(87464))); });
Value P15_63203 = f477(K2_63200, T6_63202, undefined);
(void)({ const Value t145147 = P15_63203; ({ const Value t145148[] = {Value((-74.0)), Value((-1.0)), Value(170.0), Value(1.6), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t145147, NM(476), SITE(87465), t145148, uint32_t(5)); }); });
{ double e_63204 = 0.0;
for (; (e_63204 < 14.0); (e_63204 = (e_63204 + 1.0))) {
{
double u_63205 = ({ double t145150 = (num(get(K2_63200, NM(502), SITE(87466))) * 0.06); (t145150 + (e_63204 * 1.9)); }); bool w_63206 = (Jmod(e_63204, 3.0) == 0.0);
(void)({ const Value t145151 = K2_63200; ({ const Value t145152[] = {Value((({ double t145153 = (num(get(i_63201, NM(103), SITE(87467))) - 40.0); (t145153 + (e_63204 * 6.4)); }) + (w_63206 ? (3.0 * std::sin(u_63205)) : 0.0))), Value((num(get(i_63201, NM(493), SITE(87468))) - 3.0)), ({ Obj* t145154 = object(4); copyInto(t145154, ({ const Value t145155 = K2_63200; ({ const Value t145156[] = {Value(double(i32(num(({ Value t145157 = get(i_63201, NM(492), SITE(87469)); add(t145157, Value(e_63204)); }))) & i32(4095.0)))}; invoke(t145155, NM(631), SITE(87470), t145156, uint32_t(1)); }); })); t145154->put(NM(370), Value(((std::cos(u_63205) > 0.0) ? 1.0 : (-1.0)))); t145154->put(NM(496), (w_63206 ? Value(((3.0 * std::sin(u_63205)) / 0.23)) : ({ 0.0; undefined; }))); t145154->put(NM(84), ((Jmod(e_63204, 4.0) == 1.0) ? TX(1075) : ({ 0.0; undefined; }))); Value{t145154}; })}; invoke(t145151, NM(505), SITE(87471), t145152, uint32_t(3)); }); });
}
} }
return undefined;
}
// rimOf 42083
Value w9727(const Call& c) { (void)c;     Value S44_63401 = c[0]; 
return (truthy(get(S44_63401, NM(166), SITE(87822))) ? listed({listed({get(S44_63401, NM(60), SITE(87798)), get(S44_63401, NM(1086), SITE(87799))}), listed({get(S44_63401, NM(60), SITE(87800)), ({ Value t145689 = get(S44_63401, NM(1085), SITE(87801)); add(t145689, get(S44_63401, NM(166), SITE(87802))); })}), listed({({ Value t145690 = get(S44_63401, NM(60), SITE(87803)); add(t145690, get(S44_63401, NM(166), SITE(87804))); }), get(S44_63401, NM(1085), SITE(87805))}), listed({Value(({ Value t145691 = get(S44_63401, NM(129), SITE(87806)); (num(t145691) - num(get(S44_63401, NM(166), SITE(87807)))); })), get(S44_63401, NM(1085), SITE(87808))}), listed({get(S44_63401, NM(129), SITE(87809)), ({ Value t145692 = get(S44_63401, NM(1085), SITE(87810)); add(t145692, get(S44_63401, NM(166), SITE(87811))); })}), listed({get(S44_63401, NM(129), SITE(87812)), get(S44_63401, NM(1086), SITE(87813))})}) : listed({listed({get(S44_63401, NM(60), SITE(87814)), get(S44_63401, NM(1086), SITE(87815))}), listed({get(S44_63401, NM(60), SITE(87816)), get(S44_63401, NM(1085), SITE(87817))}), listed({get(S44_63401, NM(129), SITE(87818)), get(S44_63401, NM(1085), SITE(87819))}), listed({get(S44_63401, NM(129), SITE(87820)), get(S44_63401, NM(1086), SITE(87821))})}));
}
// nevada 42125
Value w9737(const Call& c) { Globals& G = *now_; (void)c;     Value i_63421 = c[0]; 
return ({ const Value t145735 = ({ const Value t145731[] = {i_63421, listed({listed({TX(11667), G.DINER_1292})})}; call(G.second3_1301, undefined, t145731, uint32_t(2)); }); truthy(t145735) ? t145735 : (((!equal(get(i_63421, NM(256), SITE(87858)), TX(555)) && !truthy(({ const Value t145732 = G.TOWNS2_1273; ({ const Value t145733[] = {get(i_63421, NM(650), SITE(87859))}; invoke(t145732, NM(84), SITE(87860), t145733, uint32_t(1)); }); }))) && (Jmod(num(({ const Value t145734 = get(i_63421, NM(741), SITE(87861)); !t145734.none() ? t145734 : Value(0.0); })), 2.0) == 0.0)) ? TX(11668) : TX(2)); });
}
// face7 42348
Value f9794(double q2_63614, Value fill_63615, Value c2_63604, Value l_63602) { 
(void)({ const Value t146226 = c2_63604; invoke(t146226, NM(119), SITE(88170), nullptr, uint32_t(0)); });
(void)({ const Value t146227 = l_63602; ({ const Value t146228[] = {Value(function(w9795, "", 2, {c2_63604, Value(q2_63614)}, 2))}; invoke(t146227, NM(21), SITE(88171), t146228, uint32_t(1)); }); });
(void)({ const Value t146229 = c2_63604; invoke(t146229, NM(277), SITE(88172), nullptr, uint32_t(0)); });
(void)({ const Value t146230 = fill_63615; set(c2_63604, NM(27), t146230, SITE(88173)); t146230; });
(void)({ const Value t146231 = c2_63604; invoke(t146231, NM(204), SITE(88174), nullptr, uint32_t(0)); });
return undefined;
}
// sleigh 43888
Value w9923(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64359 = c[0]; Value q2_64360 = c[1]; Value T6_64361 = c[2]; 
Value a2_64362 = ({ const Value t148332[] = {K2_64359, Value(0.0), Value(90.0), Value(2.6), Value((num(({ const Value t148333 = T6_64361; ({ const Value t148334[] = {Value(1.0)}; invoke(t148333, NM(61), SITE(89616), t148334, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1348, undefined, t148332, uint32_t(5)); }); Value X_64363 = ({ Value t148335 = get(q2_64360, NM(103), SITE(89617)); add(t148335, get(a2_64362, NM(7), SITE(89618))); }); Value d_64364 = get(a2_64362, NM(370), SITE(89619)); const Value t148336 = K2_64359; needObject(t148336); Value c2_64365 = get(t148336, NM(186), SITE(89620)); const Value t148337 = T6_64361; needObject(t148337); Value m3_64366 = get(t148337, NM(302), SITE(89621)); const Value t148340 = listOf(({ const Value t148338 = T6_64361; ({ const Value t148339[] = {Value((num(X_64363) - (num(d_64364) * 3.2)))}; invoke(t148338, NM(81), SITE(89622), t148339, uint32_t(1)); }); })); Value x_64367 = element(t148340, 0.0); Value y_64368 = element(t148340, 1.0);
(void)({ const Value t148341 = K2_64359; ({ const Value t148342[] = {TX(1431), X_64363, get(q2_64360, NM(493), SITE(89623)), made(SHAPE(481), {d_64364, Value((num(get(a2_64362, NM(474), SITE(89624))) * 1.6)), TX(11701), get(K2_64359, NM(502), SITE(89625))})}; invoke(t148341, NM(1152), SITE(89626), t148342, uint32_t(4)); }); });
(void)({ const Value t148343 = c2_64365; invoke(t148343, NM(35), SITE(89627), nullptr, uint32_t(0)); });
(void)({ const Value t148344 = c2_64365; invoke(t148344, NM(119), SITE(89628), nullptr, uint32_t(0)); });
(void)({ const Value t148345 = c2_64365; ({ const Value t148346[] = {Value((num(x_64367) - (4.0 * num(m3_64366)))), Value((num(y_64368) - (4.0 * num(m3_64366)))), Value((8.0 * num(m3_64366))), Value((3.5 * num(m3_64366)))}; invoke(t148345, NM(120), SITE(89629), t148346, uint32_t(4)); }); });
(void)({ const Value t148347 = c2_64365; invoke(t148347, NM(121), SITE(89630), nullptr, uint32_t(0)); });
for (Walk t148348(listed({Value((-0.7)), Value(0.5)})); t148348.next();) { Value e_64369 = t148348.now();
(void)({ const Value t148349 = K2_64359; ({ const Value t148350[] = {Value((num(X_64363) - (num(d_64364) * (3.2 - num(e_64369))))), get(q2_64360, NM(493), SITE(89631)), ({ Obj* t148351 = object(6); copyInto(t148351, ({ const Value t148352 = K2_64359; ({ const Value t148353[] = {({ Value t148354 = get(q2_64360, NM(495), SITE(89632)); add(t148354, Value((less(e_64369, Value(0.0), 1) ? 1.0 : 0.0))); })}; invoke(t148352, NM(631), SITE(89633), t148353, uint32_t(1)); }); })); t148351->put(NM(361), TX(1320)); t148351->put(NM(370), d_64364); t148351->put(NM(297), Value(3.0)); t148351->put(NM(469), ({ Value t148355 = G.HATS_1355; element(t148355, (less(e_64369, Value(0.0), 1) ? 1.0 : 3.0)); })); t148351->put(NM(152), Value(0.95)); Value{t148351}; })}; invoke(t148349, NM(505), SITE(89634), t148350, uint32_t(3)); }); });
}
(void)({ const Value t148356 = c2_64365; invoke(t148356, NM(40), SITE(89635), nullptr, uint32_t(0)); });
(void)({ const Value t148357 = get(T6_64361, NM(190), SITE(89636)); set(c2_64365, NM(289), t148357, SITE(89637)); t148357; });
(void)({ const double t148358 = 1.0; set(c2_64365, NM(290), Value(t148358), SITE(89638)); t148358; });
(void)({ const Value t148361 = ({ const Value t148359 = T6_64361; ({ const Value t148360[] = {listed({Value(140.0), Value(46.0), Value(40.0)})}; invoke(t148359, NM(204), SITE(89639), t148360, uint32_t(1)); }); }); set(c2_64365, NM(27), t148361, SITE(89640)); t148361; });
(void)({ const Value t148362 = c2_64365; invoke(t148362, NM(119), SITE(89641), nullptr, uint32_t(0)); });
(void)({ const Value t148363 = c2_64365; ({ const Value t148364[] = {Value((num(x_64367) - ((num(d_64364) * 1.5) * num(m3_64366)))), Value((num(y_64368) - (1.3 * num(m3_64366))))}; invoke(t148363, NM(326), SITE(89642), t148364, uint32_t(2)); }); });
(void)({ const Value t148365 = c2_64365; ({ const Value t148366[] = {Value((num(x_64367) - ((num(d_64364) * 1.4) * num(m3_64366)))), Value((num(y_64368) - (0.35 * num(m3_64366)))), x_64367, Value((num(y_64368) - (0.4 * num(m3_64366))))}; invoke(t148365, NM(327), SITE(89643), t148366, uint32_t(4)); }); });
(void)({ const Value t148367 = c2_64365; ({ const Value t148368[] = {add(x_64367, Value(((num(d_64364) * 1.1) * num(m3_64366)))), Value((num(y_64368) - (0.45 * num(m3_64366))))}; invoke(t148367, NM(276), SITE(89644), t148368, uint32_t(2)); }); });
(void)({ const Value t148369 = c2_64365; ({ const Value t148370[] = {add(x_64367, Value(((num(d_64364) * 1.3) * num(m3_64366)))), Value((num(y_64368) - (1.05 * num(m3_64366))))}; invoke(t148369, NM(276), SITE(89645), t148370, uint32_t(2)); }); });
(void)({ const Value t148371 = c2_64365; ({ const Value t148372[] = {add(x_64367, Value(((num(d_64364) * 0.4) * num(m3_64366)))), Value((num(y_64368) - (0.8 * num(m3_64366))))}; invoke(t148371, NM(276), SITE(89646), t148372, uint32_t(2)); }); });
(void)({ const Value t148373 = c2_64365; ({ const Value t148374[] = {Value((num(x_64367) - ((num(d_64364) * 0.6) * num(m3_64366)))), Value((num(y_64368) - (0.8 * num(m3_64366))))}; invoke(t148373, NM(276), SITE(89647), t148374, uint32_t(2)); }); });
(void)({ const Value t148375 = c2_64365; invoke(t148375, NM(277), SITE(89648), nullptr, uint32_t(0)); });
(void)({ const Value t148376 = c2_64365; invoke(t148376, NM(204), SITE(89649), nullptr, uint32_t(0)); });
(void)({ const Value t148377 = c2_64365; invoke(t148377, NM(291), SITE(89650), nullptr, uint32_t(0)); });
(void)({ const Value t148378 = c2_64365; invoke(t148378, NM(119), SITE(89651), nullptr, uint32_t(0)); });
(void)({ const Value t148379 = c2_64365; ({ const Value t148380[] = {Value((num(x_64367) - ((num(d_64364) * 1.5) * num(m3_64366)))), y_64368}; invoke(t148379, NM(326), SITE(89652), t148380, uint32_t(2)); }); });
(void)({ const Value t148381 = c2_64365; ({ const Value t148382[] = {add(x_64367, Value(((num(d_64364) * 1.3) * num(m3_64366)))), y_64368}; invoke(t148381, NM(276), SITE(89653), t148382, uint32_t(2)); }); });
(void)({ const Value t148383 = c2_64365; ({ const Value t148384[] = {add(x_64367, Value(((num(d_64364) * 1.8) * num(m3_64366)))), Value((num(y_64368) - (0.1 * num(m3_64366)))), add(x_64367, Value(((num(d_64364) * 1.7) * num(m3_64366)))), Value((num(y_64368) - (0.6 * num(m3_64366))))}; invoke(t148383, NM(327), SITE(89654), t148384, uint32_t(4)); }); });
for (Walk t148385(listed({Value((-0.9)), Value(0.7)})); t148385.next();) { Value e_64370 = t148385.now();
{
(void)({ const Value t148386 = c2_64365; ({ const Value t148387[] = {add(x_64367, Value(((num(d_64364) * num(e_64370)) * num(m3_64366)))), y_64368}; invoke(t148386, NM(326), SITE(89655), t148387, uint32_t(2)); }); });
(void)({ const Value t148388 = c2_64365; ({ const Value t148389[] = {add(x_64367, Value(((num(d_64364) * num(e_64370)) * num(m3_64366)))), Value((num(y_64368) - (0.45 * num(m3_64366))))}; invoke(t148388, NM(276), SITE(89656), t148389, uint32_t(2)); }); });
}
}
(void)({ const Value t148390 = c2_64365; ({ const Value t148391[] = {add(x_64367, Value(((num(d_64364) * 1.2) * num(m3_64366)))), Value((num(y_64368) - (0.6 * num(m3_64366))))}; invoke(t148390, NM(326), SITE(89657), t148391, uint32_t(2)); }); });
(void)({ const Value t148392 = c2_64365; ({ const Value t148393[] = {add(x_64367, Value(((num(d_64364) * 3.6) * num(m3_64366)))), Value((num(y_64368) - (1.05 * num(m3_64366))))}; invoke(t148392, NM(276), SITE(89658), t148393, uint32_t(2)); }); });
(void)({ const Value t148394 = c2_64365; invoke(t148394, NM(291), SITE(89659), nullptr, uint32_t(0)); });
return undefined;
}
// function 45756
Value w10029(const Call& c) { Globals& G = *now_; (void)c;   const Value P1_65266 = c.fn->held_()[0]; const Value i_65258 = c.fn->held_()[1]; const Value type_65263 = c.fn->held_()[2];   
return ({ const Value t151294[] = {P1_65266, Value(({ double t151297 = Jmod(num(get(i_65258, NM(492), SITE(91554))), 5.0); (t151297 + (truthy(({ const Value t151295 = G.SOUTH_1381; ({ const Value t151296[] = {type_65263}; invoke(t151295, NM(443), SITE(91555), t151296, uint32_t(1)); }); })) ? 1.0 : 0.0)); })), (truthy(({ const Value t151299 = G.BRICKED_1380; ({ const Value t151300[] = {type_65263}; invoke(t151299, NM(443), SITE(91557), t151300, uint32_t(1)); }); })) ? listed({Value(150.0), Value(84.0), Value(66.0)}) : ({ Value t151298 = G.PALE_1379; element(t151298, Jmod(num(get(i_65258, NM(492), SITE(91556))), 3.0)); })), (truthy(({ const Value t151301 = listed({TX(11731), TX(11665)}); ({ const Value t151302[] = {type_65263}; invoke(t151301, NM(443), SITE(91558), t151302, uint32_t(1)); }); })) ? G.SLATE_1160 : G.TILE_1161)}; call(G.kirk_1383, undefined, t151294, uint32_t(4)); });
}
// hall 46205
Value w10073(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65603 = c[0]; Value r4_65604 = c[1]; Value s2_65605 = c[2]; 
(void)({ const Value t152097 = P15_65603; ({ const Value t152098[] = {Value((-20.0)), Value((-1.0)), Value(40.0), Value(15.0), ({ Value t152100 = G.BRICKS_1395; element(t152100, double(i32((num(({ const Value t152099[] = {Value(2.0)}; call(r4_65604, undefined, t152099, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t152097, NM(476), SITE(91994), t152098, uint32_t(5)); }); });
(void)({ const Value t152101 = P15_65603; ({ const Value t152102[] = {Value((-18.0)), Value(3.0), Value(8.0), Value(1.0), Value(4.6), Value(0.0), Value(2.8), Value(9.0), s2_65605, made(SHAPE(510), {Value(1.0), Value(0.4)})}; invoke(t152101, NM(569), SITE(91995), t152102, uint32_t(10)); }); });
(void)({ const Value t152103 = P15_65603; ({ const Value t152104[] = {Value((-21.0)), Value(14.0), Value(42.0), Value(1.6), listed({Value(206.0), Value(196.0), Value(176.0)})}; invoke(t152103, NM(476), SITE(91996), t152104, uint32_t(5)); }); });
if (less(({ const Value t152105[] = {Value(3.0)}; call(r4_65604, undefined, t152105, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t152106 = P15_65603; ({ const Value t152107[] = {listed({listed({listed({Value(26.0), Value(0.0)}), listed({Value(33.0), Value(38.0)})}), listed({listed({Value(44.0), Value(0.0)}), listed({Value(36.0), Value(38.0)})}), listed({listed({Value(34.5), Value(0.0)}), listed({Value(34.5), Value(38.0)})}), listed({listed({Value(22.0), Value(0.0)}), listed({Value(33.0), Value(34.0)})})}), listed({Value(120.0), Value(132.0), Value(128.0)}), Value(Jmax(1.2, (1.3 * num(get(P15_65603, NM(302), SITE(91997))))))}; invoke(t152106, NM(210), SITE(91998), t152107, uint32_t(3)); }); });
(void)({ const Value t152108 = P15_65603; ({ const Value t152109[] = {Value(34.5), Value(40.0), Value(3.2), null}; invoke(t152108, NM(349), SITE(91999), t152109, uint32_t(4)); }); });
(void)({ const Value t152110 = P15_65603; ({ const Value t152111[] = {listed({listed({listed({Value(31.3), Value(40.0)}), listed({Value(37.7), Value(40.0)})}), listed({listed({Value(34.5), Value(36.8)}), listed({Value(34.5), Value(43.2)})})}), listed({Value(120.0), Value(132.0), Value(128.0)}), Value(0.8)}; invoke(t152110, NM(210), SITE(92000), t152111, uint32_t(3)); }); });
}
} else {
(void)({ const Value t152112 = P15_65603; ({ const Value t152113[] = {Value(26.0), Value((-1.0)), Value(4.0), Value(44.0), listed({Value(156.0), Value(96.0), Value(78.0)}), Value(2.6)}; invoke(t152112, NM(570), SITE(92001), t152113, uint32_t(6)); }); });
}
return undefined;
}
// shade3 46427
Value w10101(const Call& c) { (void)c;     Value sd_65735 = c[0]; Value e_65736 = c[1]; Value n3_65737 = c[2]; 
double v_65739 = f10102(e_65736, sd_65735, n3_65737);
return Value(((v_65739 == f10102(Value((num(e_65736) - 1.0)), sd_65735, n3_65737)) ? Jmod((v_65739 + 1.0), num(n3_65737)) : v_65739));
}
// species 48387
Value w10240(const Call& c) { (void)c;     Value r4_66388 = c[0]; 
return (less(r4_66388, Value(0.85), 0) ? listed({TX(537), Value(9.0), Value(22.0)}) : listed({TX(24), Value(1.0), Value(2.5)}));
}
// rimmed 49265
Value w10259(const Call& c) { (void)c;     Value w_66421 = c[0]; Value X_66422 = c[1]; 
return ({ const Value t153990 = w_66421; ({ const Value t153991[] = {X_66422, Value(function(w10260, "", 1, {}, 2))}; invoke(t153990, NM(267), SITE(93210), t153991, uint32_t(2)); }); });
}
// at19 49761
Value f10289(Value v_66543, Value x_66540, Value y_66541) { 
return listed({({ Value t154142 = element(v_66543, 0.0); add(t154142, Value((num(x_66540) * 100.0))); }), ({ Value t154143 = element(v_66543, 1.0); add(t154143, Value((num(y_66541) * 100.0))); }), element(v_66543, 2.0)});
}
// gate 51692
Value w10446(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67072 = c[0]; Value v_67073 = c[1]; Value hit3_67074 = c[2]; Value t_67075 = c[3]; 
Value T6_67076 = get(self, NM(790), SITE(94523));
if (truthy(({ const bool t155502 = !truthy(hit3_67074); t155502 ? Value(t155502) : get(self, NM(1245), SITE(94524)); }))) {
return Value(true);
}
double half6_67077 = (num(({ Value t155503 = get(hit3_67074, NM(85), SITE(94525)); add(t155503, get(T6_67076, NM(85), SITE(94526))); })) / 2.0);
if (truthy(({ const bool t155505 = ({ Value t155504 = get(T6_67076, NM(1224), SITE(94527)); less(t155504, get(T6_67076, NM(296), SITE(94528)), 1); }); !t155505 ? Value(t155505) : get(get(T6_67076, NM(4), SITE(94529)), NM(81), SITE(94530)); }))) {
{
Value c2_67079 = ({ const Value t155506 = get(T6_67076, NM(474), SITE(94531)); ({ const Value t155507[] = {add(s2_67072, Value(70.0))}; invoke(t155506, NM(81), SITE(94532), t155507, uint32_t(1)); }); });
if (truthy(({ const Value t155509 = ({ const Value t155508 = get(c2_67079, NM(687), SITE(94533)); truthy(t155508) ? t155508 : get(c2_67079, NM(720), SITE(94534)); }); truthy(t155509) ? t155509 : Value(less(get(c2_67079, NM(747), SITE(94535)), Value((1.0 / 160.0)), 1)); }))) {
return Value(false);
}
}
}
Value need3_67078 = add(({ const Value t155510 = self; ({ const Value t155511[] = {Value(((num(get(hit3_67074, NM(103), SITE(94536))) - num(s2_67072)) - half6_67077)), Value(half6_67077), Value((num(v_67073) - num(get(hit3_67074, NM(296), SITE(94537)))))}; invoke(t155510, NM(394), SITE(94538), t155511, uint32_t(3)); }); }), Value(1.0));
for (Walk t155512(get(T6_67076, NM(117), SITE(94539))); t155512.next();) { Value o_67080 = t155512.now();
if (((less(get(o_67080, NM(370), SITE(94540)), Value(0.0), 0) && !truthy(get(o_67080, NM(780), SITE(94541)))) && less(get(o_67080, NM(296), SITE(94542)), Value(3.0), 1))) {
{
double d_67081 = (num(get(o_67080, NM(103), SITE(94543))) - num(s2_67072));
if (((d_67081 < 0.0) || less(Value(d_67081), add(Value(G.FAR_1677), v_67073), 1))) {
continue;
}
double tm_67082 = ({ double t155514 = (d_67081 - (num(({ Value t155513 = get(o_67080, NM(85), SITE(94544)); add(t155513, get(T6_67076, NM(85), SITE(94545))); })) / 2.0)); (t155514 / num(add(v_67073, get(o_67080, NM(296), SITE(94546))))); });
if ((less(Value(tm_67082), need3_67078, 0) && (tm_67082 > (-0.2)))) {
{
if ((({ Value t155516 = get(T6_67076, NM(502), SITE(94547)); (num(t155516) - num(({ const Value t155515 = get(self, NM(1567), SITE(94548)); truthy(t155515) ? t155515 : Value((-9.0)); }))); }) > 3.0)) {
({ const Value t155517 = get(self, NM(1972), SITE(94549)); const Value t155519 = get(t155517, NM(1069), SITE(94550)); const double t155520 = (num(t155519) + 1.0); set(t155517, NM(1069), Value(t155520), SITE(94551)); t155520; });
}
(void)({ const Value t155521 = get(T6_67076, NM(502), SITE(94552)); set(self, NM(1567), t155521, SITE(94553)); t155521; });
return Value(false);
}
}
}
}
}
return Value(true);
}
// function 51852
Value w10459(const Call& c) { (void)c;   const Value s2_67161 = c.fn->held_()[0]; const Value x_67171 = c.fn->held_()[1];  Value o_67177 = c[0]; 
return Value(((!truthy(get(o_67177, NM(780), SITE(94852))) && less(get(o_67177, NM(103), SITE(94853)), s2_67161, 1)) && ({ Value t155787 = get(o_67177, NM(103), SITE(94854)); less(t155787, add(x_67171, Value(120.0)), 0); })));
}
// ours 52275
Value w10491(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_67318 = c[0]; 
Value T6_67319 = get(self, NM(790), SITE(95257)); Value H7_67320 = get(T6_67319, NM(1512), SITE(95258));
if (truthy(get(H7_67320, NM(220), SITE(95259)))) {
{
Value a2_67321 = get(H7_67320, NM(1556), SITE(95260));
return Value(({ double t156158 = (-G.LANE3_1692); (t156158 * num(element(a2_67321, ({ double t156157 = (num(lengthOf(a2_67321, SITE(95261))) - 1.0); Jmin(t156157, Jmax(0.0, Jround((num(t_67318) * 10.0)))); })))); }));
}
}
return Value((-num(({ const Value t156159[] = {get(T6_67319, NM(732), SITE(95262)), ({ Value t156161 = get(T6_67319, NM(143), SITE(95263)); add(t156161, ({ const Value t156160[] = {Value((num(get(T6_67319, NM(1583), SITE(95264))) * num(t_67318))), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t156160, uint32_t(3)); })); })}; call(G.oursAt_297, undefined, t156159, uint32_t(2)); }))));
}
// function 54260
Value w10654(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_68303 = c[0]; 
return ({ const bool t158916 = !truthy(element(q2_68303, 3.0)); t158916 ? Value(t158916) : ({ const Value t158913 = q2_68303; const Value t158914 = element(t158913, Value(3.0)); ({ const Value t158915[] = {get(self, NM(219), SITE(98070))}; call(t158914, t158913, t158915, uint32_t(1)); }); }); });
}
// bend 56600
Value w10887(const Call& c) { Globals& G = *now_; (void)c;     Value t_69496 = c[0]; 
return made(SHAPE(1702), {Value(1.15), Value(0.84), listed({Value(0.12), Value((-0.52))}), listed({Value(0.05), Value((-0.5))}), Value((0.3 + (0.05 * num(({ const Value t162045[] = {Value((num(t_69496) * 2.0))}; call(G.sin3_1842, undefined, t162045, uint32_t(1)); })))))});
}
// kerb 60937
Value w11082(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_70032 = c[0]; Value side8_70033 = c[1]; 
Value w_70034 = get(self, NM(4), SITE(101418)); Value c2_70035 = ({ const Value t162943 = w_70034; ({ const Value t162944[] = {X_70032}; invoke(t162943, NM(480), SITE(101419), t162944, uint32_t(1)); }); });
if (truthy(({ const Value t162948 = ({ const Value t162947 = ({ const Value t162946 = ({ const Value t162945 = get(w_70034, NM(482), SITE(101420)); truthy(t162945) ? t162945 : get(self, NM(606), SITE(101421)); }); truthy(t162946) ? t162946 : Value(!truthy(get(get(c2_70035, NM(329), SITE(101422)), NM(487), SITE(101423)))); }); truthy(t162947) ? t162947 : Value(((num(X_70032) - num(get(c2_70035, NM(486), SITE(101424)))) < 420.0)); }); truthy(t162948) ? t162948 : Value(((num(get(c2_70035, NM(101), SITE(101425))) - num(X_70032)) < 420.0)); }))) {
return Value(false);
}
Value q2_70036 = ({ const Value t162949 = w_70034; ({ const Value t162950[] = {X_70032}; invoke(t162949, NM(497), SITE(101426), t162950, uint32_t(1)); }); });
if (less(get(q2_70036, NM(763), SITE(101427)), Value(0.02), 1)) {
return Value(false);
}
for (Walk t162951(({ const Value t162952 = w_70034; ({ const Value t162953[] = {Value((num(X_70032) - 300.0)), add(X_70032, Value(300.0))}; invoke(t162952, NM(100), SITE(101428), t162953, uint32_t(2)); }); })); t162951.next();) { Value i_70037 = t162951.now();
if (((((equal(get(i_70037, NM(83), SITE(101429)), TX(644)) && (std::fabs((num(get(i_70037, NM(103), SITE(101430))) - num(X_70032))) < 55.0)) || ((equal(get(i_70037, NM(83), SITE(101431)), TX(54)) || equal(get(i_70037, NM(83), SITE(101432)), TX(55))) && ({ double t162954 = std::fabs((num(get(i_70037, NM(103), SITE(101433))) - num(X_70032))); less(Value(t162954), add(get(G.STOP_1480, NM(123), SITE(101434)), Value(45.0)), 0); }))) || (((equal(get(i_70037, NM(83), SITE(101435)), TX(495)) || equal(get(i_70037, NM(83), SITE(101436)), TX(61))) && less(X_70032, Value((num(get(i_70037, NM(103), SITE(101437))) - 40.0)), 1)) && less(X_70032, add(get(i_70037, NM(101), SITE(101438)), Value(40.0)), 0))) || (((equal(get(i_70037, NM(83), SITE(101439)), TX(616)) && less(get(i_70037, NM(493), SITE(101440)), Value(62.0), 0)) && less(side8_70033, Value(0.0), 0)) && (std::fabs((num(get(i_70037, NM(103), SITE(101441))) - num(X_70032))) < 30.0)))) {
return Value(false);
}
}
return Value(true);
}
// h4 60993
Value f11092(double e_70077, double i_70078, Value w_70074, Value side8_70072, Value town2_70073, Value n3_70071) { Globals& G = *now_; if (missing(i_70078)) i_70078 = 0.0; 
return ({ const Value t163103[] = {get(w_70074, NM(492), SITE(101545)), Value(({ double t163104 = ((1300.0 + e_70077) + (less(side8_70072, Value(0.0), 1) ? 40.0 : 0.0)); (t163104 + (truthy(town2_70073) ? 80.0 : 0.0)); })), n3_70071, Value(i_70078)}; call(G.hash_268, undefined, t163103, uint32_t(4)); });
}
// function 61920
Value w11184(const Call& c) { (void)c;   const Value x02_70358 = c.fn->held_()[0]; const Value x12_70359 = c.fn->held_()[1];  Value y_70361 = c[0]; 
return listed({listed({x02_70358, y_70361}), listed({x12_70359, y_70361})});
}
// at19 62924
Value f11265(Value q2_70779, Value i_70761) { Globals& G = *now_; 
return ({ const Value t165259[] = {i_70761, q2_70779}; call(G.dockAt_1486, undefined, t165259, uint32_t(2)); });
}
// group4 66935
Value w11359(const Call& c) { (void)c;     Value S44_71106 = c[0]; Value who3_71107 = c[1]; Value n3_71108 = c[2]; Value t166580 = c[3]; if (t166580.undef()) t166580 = TX(13); Value from4_71109 = t166580; Value t166581 = c[4]; if (t166581.undef()) t166581 = Value(1.0); Value gap3_71110 = t166581; 
return ({ const Value t166582 = global(NM(122), SITE(104166)); ({ const Value t166583[] = {made(SHAPE(6), {n3_71108}), Value(function(w11360, "", 2, {S44_71106, who3_71107, from4_71109, gap3_71110}, 2))}; invoke(t166582, NM(123), SITE(104167), t166583, uint32_t(2)); }); });
}
// function 68254
static Sleeper g11407(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71255 = c[0]; 
Value a2_71256 = ({ const Value t167636 = S44_71255; ({ const Value t167637[] = {TX(1131), ({ const Value t167638 = S44_71255; ({ const Value t167639[] = {TX(13), TX(9)}; invoke(t167638, NM(1128), SITE(104924), t167639, uint32_t(2)); }); })}; invoke(t167636, NM(1129), SITE(104925), t167637, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t167640 = a2_71256; ({ const Value t167641[] = {get(S44_71255, NM(7), SITE(104926)), get(S44_71255, NM(493), SITE(104927))}; invoke(t167640, NM(1127), SITE(104928), t167641, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167642 = a2_71256; ({ const Value t167643[] = {TX(1568), ({ const Value t167644 = S44_71255; ({ const Value t167645[] = {Value(3.0), Value(5.0)}; invoke(t167644, NM(126), SITE(104929), t167645, uint32_t(2)); }); })}; invoke(t167642, NM(1131), SITE(104930), t167643, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167646 = a2_71256; ({ const Value t167647[] = {TX(1133), Value(1.4)}; invoke(t167646, NM(1131), SITE(104931), t167647, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167648 = a2_71256; ({ const Value t167649[] = {Value((equal(get(a2_71256, NM(123), SITE(104932)), TX(13)) ? 1.0 : (-1.0)))}; invoke(t167648, NM(143), SITE(104933), t167649, uint32_t(1)); }); })});
co_return undefined;
}
Value w11407(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11407(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68666
Value w11454(const Call& c) { (void)c;   const Value S44_71376 = c.fn->held_()[0];  Value a2_71384 = c[0]; 
return ({ const Value t168532 = a2_71384; ({ const Value t168533[] = {({ const Value t168534 = S44_71376; ({ const Value t168535[] = {TX(500), TX(1413), TX(1209), TX(1261)}; invoke(t168534, NM(1128), SITE(105546), t168535, uint32_t(4)); }); }), Value(5.0)}; invoke(t168532, NM(1131), SITE(105547), t168533, uint32_t(2)); }); });
}
// wait 69834
static Sleeper g11510(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value secs2_71602 = c[0]; 
Value t_71603 = Value(0.0);
while (less(t_71603, secs2_71602, 0)) {
(void)(t_71603 = ({ Value t169274 = t_71603; add(t169274, (co_await Rest{undefined})); }));
}
co_return undefined;
}
Value w11510(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11510(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70413
Value w11610(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_71901 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_71900 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t170282 = listOf(c[0]); Value zb_71920 = element(t170282, 0.0); Value a3_71921 = element(t170282, 1.0); Value b_71922 = element(t170282, 2.0); 
return Value(((less(({ const Value t170283[] = {Value((num(zb_71920) - num(z0_71901->v)))}; call(G.abs8_2190, undefined, t170283, uint32_t(1)); }), Value(1.0), 0) && less(x02_71900->v, a3_71921, 1)) && less(x02_71900->v, b_71922, 0)));
}
// Y 70531
double f11638(Value v_71993, Value y_71985, Value m3_71986) { 
return (num(y_71985) - (num(v_71993) * num(m3_71986)));
}
Value w11638(const Call& c) { (void)c; const Value y_71985 = c.fn->held_()[0]; const Value m3_71986 = c.fn->held_()[1]; return Value(f11638(c[0], y_71985, m3_71986)); }
// oval 70581
Value w11645(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_71988 = c.fn->held_()[0]; const Value X_71990 = c.fn->held_()[1]; const Value Y_71991 = c.fn->held_()[2]; const Value m3_71986 = c.fn->held_()[3]; const Value x_71984 = c.fn->held_()[4]; const Value d_71989 = c.fn->held_()[5]; const Value y_71985 = c.fn->held_()[6];  Value u_72017 = c[0]; Value v_72018 = c[1]; Value w_72019 = c[2]; Value h4_72020 = c[3]; Value col_72021 = c[4]; 
(void)({ const Value t170467 = c2_71988; invoke(t170467, NM(119), SITE(107283), nullptr, uint32_t(0)); });
(void)({ const Value t170468 = c2_71988; ({ const Value t170469[] = {f11637(u_72017, x_71984, m3_71986, d_71989), Value(f11638(v_72018, y_71985, m3_71986)), Value((num(w_72019) * num(m3_71986))), Value((num(h4_72020) * num(m3_71986))), Value(0.0), Value(0.0), Value(G.TAU20_2193)}; invoke(t170468, NM(324), SITE(107284), t170469, uint32_t(7)); }); });
(void)({ const Value t170470 = col_72021; set(c2_71988, NM(27), t170470, SITE(107285)); t170470; });
(void)({ const Value t170471 = c2_71988; invoke(t170471, NM(204), SITE(107286), nullptr, uint32_t(0)); });
return undefined;
}
// cooler 70720
Value w11667(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72204 = c[0]; Value a2_72205 = c[1]; Value x_72206 = c[2]; Value y_72207 = c[3]; Value m3_72208 = c[4]; Value t_72209 = c[5]; Value line10_72210 = c[6]; 
Value P15_72211 = ({ const Value t170700[] = {K2_72204, a2_72205, x_72206, y_72207, m3_72208, line10_72210}; call(G.pen2_2212, undefined, t170700, uint32_t(6)); });
(void)({ const Value t170701 = P15_72211; ({ const Value t170702[] = {Value((-0.25)), Value(0.0), Value(0.5), Value(0.3), ({ const Value t170703[] = {({ const Value t170704 = get(a2_72205, NM(512), SITE(107382)); truthy(t170704) ? t170704 : TX(1277); })}; call(t_72209, undefined, t170703, uint32_t(1)); })}; invoke(t170701, NM(476), SITE(107383), t170702, uint32_t(5)); }); });
(void)({ const Value t170705 = P15_72211; ({ const Value t170706[] = {Value((-0.27)), Value(0.3), Value(0.54), Value(0.07), ({ const Value t170707[] = {TX(1447)}; call(t_72209, undefined, t170707, uint32_t(1)); })}; invoke(t170705, NM(476), SITE(107384), t170706, uint32_t(5)); }); });
return undefined;
}
// ladder 70758
Value w11681(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72308 = c[0]; Value a2_72309 = c[1]; Value x_72310 = c[2]; Value y_72311 = c[3]; Value m3_72312 = c[4]; Value t_72313 = c[5]; 
Value P15_72314 = ({ const Value t170787[] = {K2_72308, a2_72309, x_72310, y_72311, m3_72312}; call(G.pen2_2212, undefined, t170787, uint32_t(5)); }); Value q2_72315 = ({ const Value t170788[] = {TX(1511)}; call(t_72313, undefined, t170788, uint32_t(1)); });
(void)({ const Value t170789 = P15_72314; ({ const Value t170790[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.1), Value(3.2)})}), q2_72315, Value(0.05)}; invoke(t170789, NM(49), SITE(107413), t170790, uint32_t(3)); }); });
(void)({ const Value t170791 = P15_72314; ({ const Value t170792[] = {listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.35), Value(3.2)})}), q2_72315, Value(0.05)}; invoke(t170791, NM(49), SITE(107414), t170792, uint32_t(3)); }); });
{ double i_72316 = 1.0;
for (; (i_72316 < 10.0); (i_72316 = (i_72316 + 1.0))) {
(void)({ const Value t170794 = P15_72314; ({ const Value t170795[] = {listed({listed({Value(((-0.5) + (i_72316 * 0.06))), Value((i_72316 * 0.32))}), listed({Value(((-0.2) + (i_72316 * 0.055))), Value((i_72316 * 0.32))})}), q2_72315}; invoke(t170794, NM(49), SITE(107415), t170795, uint32_t(2)); }); });
} }
return undefined;
}
// bubble 70923
Value w11699(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72462 = c[0]; Value a2_72463 = c[1]; Value x_72464 = c[2]; Value y_72465 = c[3]; Value m3_72466 = c[4]; 
Value P15_72467 = ({ const Value t171070[] = {K2_72462, a2_72463, x_72464, y_72465, m3_72466}; call(G.pen2_2212, undefined, t171070, uint32_t(5)); });
{ double i_72468 = 0.0;
for (; (i_72468 < 9.0); (i_72468 = (i_72468 + 1.0))) {
{
Value u_72469 = ({ Value t171072 = get(K2_72462, NM(502), SITE(107575)); f417(t171072, 0.22, i_72468, Value(9.0), undefined); });
(void)({ const Value t171073 = get(K2_72462, NM(186), SITE(107576)); invoke(t171073, NM(119), SITE(107577), nullptr, uint32_t(0)); });
(void)({ const Value t171074 = get(K2_72462, NM(186), SITE(107578)); ({ const Value t171075[] = {({ const Value t171076 = P15_72467; ({ const Value t171077[] = {Value(({ double t171079 = (0.4 + (num(u_72469) * 1.8)); (t171079 + (0.2 * std::sin(({ double t171078 = (num(u_72469) * 7.0); (t171078 + i_72468); })))); }))}; invoke(t171076, NM(477), SITE(107579), t171077, uint32_t(1)); }); }), ({ const Value t171080 = P15_72467; ({ const Value t171081[] = {Value((1.1 + (num(u_72469) * 1.3)))}; invoke(t171080, NM(560), SITE(107580), t171081, uint32_t(1)); }); }), Value(((0.05 + (0.04 * Jmod(i_72468, 3.0))) * num(m3_72466))), Value(0.0), Value(G.TAU20_2193)}; invoke(t171074, NM(275), SITE(107581), t171075, uint32_t(5)); }); });
(void)({ Value t171085 = get(K2_72462, NM(186), SITE(107583)); ({ const Value t171084 = ({ const Value t171082 = K2_72462; ({ const Value t171083[] = {listed({Value(210.0), Value(236.0), Value(246.0)}), Value((0.75 * (1.0 - num(u_72469))))}; invoke(t171082, NM(555), SITE(107582), t171083, uint32_t(2)); }); }); set(t171085, NM(289), t171084, SITE(107584)); t171084; }); });
(void)({ const double t171086 = 1.0; set(get(K2_72462, NM(186), SITE(107585)), NM(290), Value(t171086), SITE(107586)); t171086; });
(void)({ const Value t171087 = get(K2_72462, NM(186), SITE(107587)); invoke(t171087, NM(291), SITE(107588), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 72351
Value w11763(const Call& c) { (void)c;   const Value K2_72829 = c.fn->held_()[0]; const Value p_72836 = c.fn->held_()[1]; const Value q2_72835 = c.fn->held_()[2];   
return ({ const Value t172145 = K2_72829; ({ const Value t172146[] = {get(p_72836, NM(152), SITE(108476)), get(q2_72835, NM(477), SITE(108477)), get(q2_72835, NM(493), SITE(108478)), get(p_72836, NM(171), SITE(108479))}; invoke(t172145, NM(1152), SITE(108480), t172146, uint32_t(4)); }); });
}
// sc 73071
Value w11870(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73107 = c[0]; Value seed2_73108 = c[1]; Value ph_73109 = c[2]; 
Value r4_73110 = ({ const Value t172589[] = {seed2_73108, Value(14.0)}; call(G.dice3_2270, undefined, t172589, uint32_t(2)); }); Value l_73111 = Value(array()); double n3_73112 = std::ceil((num(W9_73107) * 1.8)); Value slope2_73113 = ({ const Value t172590[] = {Value((-0.05)), Value(0.05)}; call(r4_73110, undefined, t172590, uint32_t(2)); }); Value gap3_73114 = ({ const Value t172591[] = {Value(0.2), Value(0.9)}; call(r4_73110, undefined, t172591, uint32_t(2)); });
{ double i_73115 = 0.0;
for (; (i_73115 < n3_73112); (i_73115 = (i_73115 + 1.0))) {
{
double u_73116 = (num(({ double t172594 = i_73115; add(Value(t172594), ({ const Value t172593[] = {Value(0.05), Value(0.95)}; call(r4_73110, undefined, t172593, uint32_t(2)); })); })) / n3_73112); double e_73117 = Jpow(std::sin((M_PI * u_73116)), 0.7);
if (((std::fabs((u_73116 - num(gap3_73114))) < 0.05) && less(call(r4_73110, undefined, nullptr, uint32_t(0)), Value(0.7), 0))) {
continue;
}
Value y_73118 = ({ double t172596 = (0.3 + ((num(slope2_73113) * (u_73116 - 0.5)) * num(W9_73107))); add(Value(t172596), ({ const Value t172595[] = {Value((-0.07)), Value(0.1)}; call(r4_73110, undefined, t172595, uint32_t(2)); })); });
(void)({ const Value t172597 = l_73111; ({ const Value t172598[] = {listed({Value((num(W9_73107) * (0.09 + (0.82 * u_73116)))), y_73118, Value((num(({ const Value t172599[] = {Value(0.3), Value(0.9)}; call(r4_73110, undefined, t172599, uint32_t(2)); })) * (0.3 + (0.7 * e_73117)))), ({ const Value t172600[] = {Value(0.0), Value(0.1)}; call(r4_73110, undefined, t172600, uint32_t(2)); })})}; invoke(t172597, NM(2), SITE(108522), t172598, uint32_t(1)); }); });
if (less(call(r4_73110, undefined, nullptr, uint32_t(0)), Value(0.7), 0)) {
(void)({ const Value t172601 = l_73111; ({ const Value t172602[] = {listed({Value((num(W9_73107) * (0.12 + (0.76 * u_73116)))), add(y_73118, ({ const Value t172603[] = {Value(0.04), Value(0.2)}; call(r4_73110, undefined, t172603, uint32_t(2)); })), Value((num(({ const Value t172604[] = {Value(0.2), Value(0.5)}; call(r4_73110, undefined, t172604, uint32_t(2)); })) * e_73117)), ({ const Value t172605[] = {Value(0.02), Value(0.12)}; call(r4_73110, undefined, t172605, uint32_t(2)); })})}; invoke(t172601, NM(2), SITE(108523), t172602, uint32_t(1)); }); });
}
}
} }
return ({ const Value t172606[] = {W9_73107, l_73111, seed2_73108, ph_73109, made(SHAPE(1830), {Value(0.1), Value(2.3), Value(0.95), Value(0.8), Value(0.8), Value(0.85), Value(0.66), Value(1.0), Value(0.5), Value(0.26)})}; call(G.heaps_7535, undefined, t172606, uint32_t(5)); });
}
// function 73813
Value w11917(const Call& c) { (void)c;     const Value t173066 = listOf(c[0]); Value z_73520 = element(t173066, 0.0); Value gap3_73521 = element(t173066, 1.0); Value share9_73522 = element(t173066, 2.0); Value i_73523 = c[1]; 
return made(SHAPE(1836), {TX(12029), z_73520, gap3_73521, listed({Value((420.0 + (num(z_73520) * 0.12))), Value((900.0 + (num(z_73520) * 0.22)))}), Value(0.34), listed({Value(260.0), Value(560.0)}), share9_73522, Value(0.0), Value(0.74), Value(1.7), i_73523});
}
// clamp8 77482
Value w12158(const Call& c) { (void)c;     Value x_75334 = c[0]; Value t177822 = c[1]; if (t177822.undef()) t177822 = Value(0.0); Value a2_75335 = t177822; Value t177823 = c[2]; if (t177823.undef()) t177823 = Value(1.0); Value b_75336 = t177823; 
return (less(x_75334, a2_75335, 0) ? a2_75335 : (less(x_75334, b_75336, 1) ? b_75336 : x_75334));
}
// function 78242
Value w12243(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_75664 = c.fn->held_()[0]; const Value f3_75665 = c.fn->held_()[1]; const Value d_75666 = c.fn->held_()[2]; const Value w_75667 = c.fn->held_()[3];  Value p2_75672 = c[0]; 
return ({ const Value t178750[] = {p2_75672, s2_75664, f3_75665, d_75666, w_75667}; call(G.head3_2456, undefined, t178750, uint32_t(5)); });
}
// things 78347
Value w12268(const Call& c) { (void)c;      
return Value(array());
}
// function 78591
Value w12303(const Call& c) { Globals& G = *now_; (void)c;     Value p3_75821 = c[0]; 
(void)({ const Value t179081 = p3_75821; ({ const Value t179082[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), TX(4535), Value(0.03)}; invoke(t179081, NM(117), SITE(113493), t179082, uint32_t(3)); }); });
(void)({ const Value t179083 = p3_75821; ({ const Value t179084[] = {listed({listed({Value(0.0), Value(1.36)}), listed({Value(0.42), Value(1.3)}), listed({Value(0.42), Value(1.22)}), listed({Value(0.0), Value(1.14)})}), TX(1922), G.INK5_2470, Value(0.008)}; invoke(t179083, NM(124), SITE(113494), t179084, uint32_t(4)); }); });
(void)({ const Value t179085 = p3_75821; ({ const Value t179086[] = {listed({listed({Value(0.14), Value(1.342)}), listed({Value(0.28), Value(1.32)}), listed({Value(0.28), Value(1.19)}), listed({Value(0.14), Value(1.165)})}), TX(12297), Value(0.0)}; invoke(t179085, NM(124), SITE(113495), t179086, uint32_t(3)); }); });
return undefined;
}
// fir 81603
Value w12483(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76812 = c[0]; 
Value l_76813 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.015)), Value(0.08)})}); double n3_76814 = (4.0 + double(i32((num(({ const Value t181046[] = {s2_76812, Value(1.0)}; call(G.hash_268, undefined, t181046, uint32_t(2)); })) * 2.0)) | i32(0.0))); double w_76815 = (0.15 + (0.07 * num(({ const Value t181047[] = {s2_76812, Value(2.0)}; call(G.hash_268, undefined, t181047, uint32_t(2)); }))));
{ double i_76816 = 0.0;
for (; (i_76816 < n3_76814); (i_76816 = (i_76816 + 1.0))) {
{
double y_76817 = (0.08 + ((0.92 * i_76816) / n3_76814)); double q2_76818 = ({ double t181050 = (w_76815 * (1.0 - (i_76816 / n3_76814))); (t181050 * (0.9 + (0.25 * num(({ const Value t181049[] = {s2_76812, Value(i_76816), Value(3.0)}; call(G.hash_268, undefined, t181049, uint32_t(3)); }))))); });
(void)({ const Value t181051 = l_76813; ({ const Value t181052[] = {listed({Value((-q2_76818)), Value(y_76817)}), listed({Value(((-q2_76818) * 0.52)), Value((y_76817 + (0.55 / n3_76814)))})}; invoke(t181051, NM(2), SITE(114756), t181052, uint32_t(2)); }); });
}
} }
(void)({ const Value t181053 = l_76813; ({ const Value t181054[] = {listed({Value(0.0), Value(1.0)})}; invoke(t181053, NM(2), SITE(114757), t181054, uint32_t(1)); }); });
{ double i_76819 = (n3_76814 - 1.0);
for (; (i_76819 >= 0.0); (i_76819 = (i_76819 - 1.0))) {
{
double y_76820 = (0.08 + ((0.92 * i_76819) / n3_76814)); double q2_76821 = ({ double t181057 = (w_76815 * (1.0 - (i_76819 / n3_76814))); (t181057 * (0.9 + (0.25 * num(({ const Value t181056[] = {s2_76812, Value(i_76819), Value(4.0)}; call(G.hash_268, undefined, t181056, uint32_t(3)); }))))); });
(void)({ const Value t181058 = l_76813; ({ const Value t181059[] = {listed({Value((q2_76821 * 0.52)), Value((y_76820 + (0.55 / n3_76814)))}), listed({Value(q2_76821), Value(y_76820)})}; invoke(t181058, NM(2), SITE(114758), t181059, uint32_t(2)); }); });
}
} }
(void)({ const Value t181060 = l_76813; ({ const Value t181061[] = {listed({Value(0.015), Value(0.08)}), listed({Value(0.015), Value(0.0)})}; invoke(t181060, NM(2), SITE(114759), t181061, uint32_t(2)); }); });
(void)({ const Value t181062 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.013)), Value(0.085)}), listed({Value(0.013), Value(0.085)}), listed({Value(0.015), Value(0.0)})}); set(l_76813, NM(52), t181062, SITE(114760)); t181062; });
return l_76813;
}
// function 87056
Value w12549(const Call& c) { (void)c;     Value __77227 = c[0]; Value e_77228 = c[1]; 
return listed({Value(((-50.0) + (num(e_77228) * 1.5))), Value((12.0 + (double(i32(double(i32(num(e_77228)) >> (u32(1.0) & 31))) & i32(1.0)) * 0.9)))});
}
// snowy 87642
Value w12597(const Call& c) { (void)c;     Value K2_77605 = c[0]; 
return Value(less(get(K2_77605, NM(613), SITE(115904)), Value(0.4), 1));
}
// r 87706
Value w12615(const Call& c) { Globals& G = *now_; (void)c;   const Value i_77663 = c.fn->held_()[0]; const Value e_77689 = c.fn->held_()[1];  Value n3_77695 = c[0]; 
return ({ const Value t183213[] = {get(i_77663, NM(492), SITE(116029)), e_77689, n3_77695}; call(G.hash_268, undefined, t183213, uint32_t(3)); });
}
// larchwood 88418
Value w12708(const Call& c) { Globals& G = *now_; (void)c;     Value doy_78083 = c[0]; 
double y_78084 = Jmod((Jmod(num(doy_78083), 365.0) + 365.0), 365.0); Value k_78085 = listed({listed({Value(0.0), Value(3.0)}), listed({Value(84.0), Value(3.0)}), listed({Value(108.0), Value(1.0)}), listed({Value(160.0), Value(0.0)}), listed({Value(258.0), Value(0.0)}), listed({Value(285.0), Value(2.0)}), listed({Value(304.0), Value(2.0)}), listed({Value(326.0), Value(3.0)}), listed({Value(365.0), Value(3.0)})}); Value c2_78086 = listed({listed({Value(100.0), Value(116.0), Value(75.0)}), listed({Value(125.0), Value(142.0), Value(92.0)}), listed({Value(190.0), Value(146.0), Value(62.0)}), listed({Value(112.0), Value(98.0), Value(82.0)})}); Value i_78087 = ({ const Value t184070 = k_78085; ({ const Value t184071[] = {Value(function(w12709, "", 2, {Value(y_78084), k_78085}, 2))}; invoke(t184070, NM(711), SITE(116553), t184071, uint32_t(1)); }); });
return ({ const Value t184072[] = {element(c2_78086, element(element(k_78085, i_78087), 1.0)), element(c2_78086, element(element(k_78085, add(i_78087, Value(1.0))), 1.0)), Value(({ double t184074 = (y_78084 - num(element(element(k_78085, i_78087), 0.0))); (t184074 / ({ Value t184073 = element(element(k_78085, add(i_78087, Value(1.0))), 0.0); (num(t184073) - num(element(element(k_78085, i_78087), 0.0))); })); }))}; call(G.between3_2781, undefined, t184072, uint32_t(3)); });
}
// larch 89446
Value w12800(const Call& c) { (void)c;     Value set8_78461 = c[0]; Value h4_78462 = c[1]; Value S44_78463 = c[2]; 
return get(S44_78463, NM(643), SITE(117010));
}
// function 92366
Value w13068(const Call& c) { Globals& G = *now_; (void)c;     Value e_79775 = c[0]; 
return ({ const Value t188149 = ({ const Value t188148[] = {e_79775}; call(G.dry_2939, undefined, t188148, uint32_t(1)); }); !truthy(t188149) ? t188149 : Value(less(get(get(e_79775, NM(501), SITE(119069)), NM(490), SITE(119070)), Value(17.0), 1)); });
}
// liner 93447
Value w13124(const Call& c) { (void)c;     Value P15_79974 = c[0]; Value a2_79975 = c[1]; Value b_79976 = c[2]; Value len3_79977 = c[3]; Value q2_79978 = c[4]; Value s2_79979 = c[5]; Value t188416 = c[6]; if (t188416.undef()) t188416 = Value(object()); Value o_79980 = t188416; 
double h4_79981 = (num(len3_79977) * 0.094); Value W9_79982 = listed({Value(226.0), Value(228.0), Value(228.0)}); Value y_79983 = add(b_79976, Value((num(len3_79977) * 0.075)));
(void)({ const Value t188417 = P15_79974; ({ const Value t188418[] = {listed({listed({a2_79975, add(y_79983, Value((h4_79981 * 0.5)))}), listed({add(a2_79975, Value((num(len3_79977) * 0.035))), add(y_79983, Value((h4_79981 * 0.12)))}), listed({add(a2_79975, Value((num(len3_79977) * 0.11))), y_79983}), listed({add(a2_79975, Value((num(len3_79977) * 0.7))), y_79983}), listed({add(a2_79975, len3_79977), add(y_79983, Value((h4_79981 * 0.72)))}), listed({add(a2_79975, len3_79977), add(y_79983, Value((h4_79981 * 0.86)))}), listed({add(a2_79975, Value((num(len3_79977) * 0.8))), add(y_79983, Value(h4_79981))}), listed({add(a2_79975, Value((num(len3_79977) * 0.1))), add(y_79983, Value(h4_79981))}), listed({add(a2_79975, Value((num(len3_79977) * 0.035))), add(y_79983, Value((h4_79981 * 0.8)))})}), W9_79982}; invoke(t188417, NM(562), SITE(119209), t188418, uint32_t(2)); }); });
(void)({ const Value t188419 = P15_79974; ({ const Value t188420[] = {listed({listed({add(a2_79975, Value((num(len3_79977) * 0.11))), y_79983}), listed({add(a2_79975, Value((num(len3_79977) * 0.7))), y_79983}), listed({add(a2_79975, len3_79977), add(y_79983, Value((h4_79981 * 0.72)))}), listed({add(a2_79975, Value((num(len3_79977) * 0.7))), add(y_79983, Value((h4_79981 * 0.36)))}), listed({add(a2_79975, Value((num(len3_79977) * 0.035))), add(y_79983, Value((h4_79981 * 0.36)))}), listed({add(a2_79975, Value((num(len3_79977) * 0.035))), add(y_79983, Value((h4_79981 * 0.12)))})}), listed({Value(186.0), Value(190.0), Value(192.0)}), Value(false)}; invoke(t188419, NM(562), SITE(119210), t188420, uint32_t(3)); }); });
(void)({ const Value t188421 = P15_79974; ({ const Value t188422[] = {listed({listed({add(a2_79975, Value((num(len3_79977) * 0.83))), add(y_79983, Value((h4_79981 * 0.9)))}), listed({add(a2_79975, Value((num(len3_79977) * 0.93))), add(y_79983, Value((h4_79981 * 2.75)))}), listed({add(a2_79975, Value((num(len3_79977) * 0.99))), add(y_79983, Value((h4_79981 * 2.75)))}), listed({add(a2_79975, Value((num(len3_79977) * 0.975))), add(y_79983, Value((h4_79981 * 0.85)))})}), q2_79978}; invoke(t188421, NM(562), SITE(119211), t188422, uint32_t(2)); }); });
(void)({ const Value t188423 = P15_79974; ({ const Value t188424[] = {listed({listed({add(a2_79975, Value((num(len3_79977) * 0.87))), add(y_79983, Value((h4_79981 * 0.8)))}), listed({add(a2_79975, Value((num(len3_79977) * 1.0))), add(y_79983, Value((h4_79981 * 1.05)))}), listed({add(a2_79975, Value((num(len3_79977) * 1.03))), add(y_79983, Value((h4_79981 * 1.0)))}), listed({add(a2_79975, Value((num(len3_79977) * 0.95))), add(y_79983, Value((h4_79981 * 0.66)))})}), listed({Value(196.0), Value(198.0), Value(198.0)})}; invoke(t188423, NM(562), SITE(119212), t188424, uint32_t(2)); }); });
(void)({ const Value t188425 = P15_79974; ({ const Value t188426[] = {listed({listed({add(a2_79975, Value((num(len3_79977) * 0.36))), add(y_79983, Value((h4_79981 * 0.3)))}), listed({add(a2_79975, Value((num(len3_79977) * 0.5))), Value((num(y_79983) - (h4_79981 * 0.1)))}), listed({add(a2_79975, Value((num(len3_79977) * 0.62))), add(y_79983, Value((h4_79981 * 0.06)))}), listed({add(a2_79975, Value((num(len3_79977) * 0.56))), add(y_79983, Value((h4_79981 * 0.34)))})}), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t188425, NM(562), SITE(119213), t188426, uint32_t(2)); }); });
(void)({ const Value t188427 = P15_79974; ({ const Value t188428[] = {add(a2_79975, Value((num(len3_79977) * 0.33))), Value((num(y_79983) - (h4_79981 * 0.52))), Value((num(len3_79977) * 0.085)), Value((h4_79981 * 0.46)), (truthy(get(o_79980, NM(3305), SITE(119214))) ? listed({Value(206.0), Value(212.0), Value(214.0)}) : listed({Value(120.0), Value(126.0), Value(132.0)}))}; invoke(t188427, NM(476), SITE(119215), t188428, uint32_t(5)); }); });
(void)({ const Value t188429 = P15_79974; ({ const Value t188430[] = {add(a2_79975, Value((num(len3_79977) * 0.06))), add(y_79983, Value((h4_79981 * 0.55))), Value((num(len3_79977) * 0.78)), Value((h4_79981 * 0.16)), (truthy(get(o_79980, NM(3305), SITE(119216))) ? listed({Value(206.0), Value(208.0), Value(206.0)}) : q2_79978), Value(false)}; invoke(t188429, NM(476), SITE(119217), t188430, uint32_t(6)); }); });
for (Walk t188431(listed({Value(0.1), Value(0.5)})); t188431.next();) { Value u_79984 = t188431.now();
{
(void)({ const Value t188432 = P15_79974; ({ const Value t188433[] = {listed({listed({listed({add(a2_79975, Value((num(len3_79977) * num(u_79984)))), y_79983}), listed({add(a2_79975, Value((num(len3_79977) * num(u_79984)))), add(b_79976, Value((num(len3_79977) * 0.02)))})})}), get(P15_79974, NM(190), SITE(119218)), Value(1.0)}; invoke(t188432, NM(210), SITE(119219), t188433, uint32_t(3)); }); });
(void)({ const Value t188434 = P15_79974; ({ const Value t188435[] = {add(a2_79975, Value((num(len3_79977) * num(u_79984)))), add(b_79976, Value((num(len3_79977) * 0.016))), Value((num(len3_79977) * 0.016)), listed({Value(44.0), Value(44.0), Value(46.0)}), Value(false)}; invoke(t188434, NM(349), SITE(119220), t188435, uint32_t(5)); }); });
}
}
(void)({ s2_79979; undefined; });
return undefined;
}
// shed 93473
Value w13131(const Call& c) { (void)c;     Value P15_80000 = c[0]; Value a2_80001 = c[1]; Value b_80002 = c[2]; Value w_80003 = c[3]; Value h4_80004 = c[4]; Value q2_80005 = c[5]; Value roof6_80006 = c[6]; Value t188469 = c[7]; if (t188469.undef()) t188469 = Value(false); Value open11_80007 = t188469; 
(void)({ const Value t188470 = P15_80000; ({ const Value t188471[] = {a2_80001, b_80002, w_80003, h4_80004, q2_80005}; invoke(t188470, NM(476), SITE(119232), t188471, uint32_t(5)); }); });
(void)({ const Value t188472 = P15_80000; ({ const Value t188473[] = {listed({listed({Value((num(a2_80001) - 0.8)), Value((num(add(b_80002, h4_80004)) - 0.1))}), listed({add(a2_80001, Value((num(w_80003) / 2.0))), ({ Value t188474 = add(b_80002, h4_80004); add(t188474, Value((num(w_80003) * 0.16))); })}), listed({add(add(a2_80001, w_80003), Value(0.8)), Value((num(add(b_80002, h4_80004)) - 0.1))})}), ({ const Value t188475 = P15_80000; ({ const Value t188476[] = {roof6_80006}; invoke(t188475, NM(565), SITE(119233), t188476, uint32_t(1)); }); })}; invoke(t188472, NM(562), SITE(119234), t188473, uint32_t(2)); }); });
if (truthy(open11_80007)) {
(void)({ const Value t188477 = P15_80000; ({ const Value t188478[] = {add(a2_80001, Value((num(w_80003) * 0.12))), b_80002, Value((num(w_80003) * 0.76)), Value((num(h4_80004) * 0.8)), listed({Value(52.0), Value(46.0), Value(42.0)})}; invoke(t188477, NM(476), SITE(119235), t188478, uint32_t(5)); }); });
}
return undefined;
}
// function 94018
Value w13179(const Call& c) { Globals& G = *now_; (void)c;   const Value i_80334 = c.fn->held_()[0];  Value __80342 = c[0]; Value e_80343 = c[1]; 
return listed({Value(((-32.0) + (num(e_80343) * 8.6))), ({ Value t189453 = listed({TX(139), TX(1735), TX(186), TX(138)}); element(t189453, double(i32(num(add(e_80343, get(i_80334, NM(492), SITE(119805))))) & i32(3.0))); }), ({ Value t189455 = G.PAINT_2988; element(t189455, Jmod(num(({ double t189454 = (num(e_80343) * 3.0); add(Value(t189454), get(i_80334, NM(492), SITE(119806))); })), 7.0)); }), Value((truthy(double(i32(num(e_80343)) & i32(1.0))) ? 1.0 : (-1.0)))});
}
// function 96147
Value w13419(const Call& c) { (void)c;   const Value n3_81697 = c.fn->held_()[0]; const Value a2_81693 = c.fn->held_()[1]; const Value d_81695 = c.fn->held_()[2]; const Value b_81694 = c.fn->held_()[3]; const Value e_81696 = c.fn->held_()[4]; const Value v_81700 = c.fn->held_()[5]; const Value r4_81699 = c.fn->held_()[6]; const Value q2_81698 = c.fn->held_()[7];  Value K3_81701 = c[0]; Value P16_81702 = c[1]; 
return ({ const Value t192956 = P16_81702; ({ const Value t192957[] = {n3_81697, Value(function(w13420, "", 1, {n3_81697, a2_81693, d_81695, b_81694, e_81696, K3_81701, v_81700}, 2)), Value(Jmax(1.0, num(r4_81699))), q2_81698}; invoke(t192956, NM(197), SITE(122005), t192957, uint32_t(4)); }); });
}
// lightball 96225
Value w13428(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81763 = c[0]; Value i_81764 = c[1]; Value T6_81765 = c[2]; 
Value P15_81766 = ({ const Value t193086[] = {K2_81763, T6_81765}; call(G.kit4_3020, undefined, t193086, uint32_t(2)); }); Value c2_81767 = get(K2_81763, NM(186), SITE(122079)); double R6_81768 = 78.0; double h4_81769 = 34.0; Value d_81770 = get(get(K2_81763, NM(207), SITE(122080)), NM(65), SITE(122081)); Value L5_81771 = get(K2_81763, NM(207), SITE(122082)); Value x_81772 = ({ const Value t193087 = P15_81766; ({ const Value t193088[] = {Value(0.0)}; invoke(t193087, NM(477), SITE(122083), t193088, uint32_t(1)); }); }); Value y_81773 = ({ const Value t193089 = P15_81766; ({ const Value t193090[] = {Value(h4_81769)}; invoke(t193089, NM(560), SITE(122084), t193090, uint32_t(1)); }); }); double r4_81774 = (R6_81768 * num(get(P15_81766, NM(302), SITE(122085)))); double lum2_81775 = (0.5 + (0.5 * num(d_81770))); double u_81776 = ({ double t193091 = (num(get(K2_81763, NM(502), SITE(122086))) / 14.0); (t193091 + Jmod(num(get(i_81764, NM(492), SITE(122087))), 5.0)); }); double e0_81777 = std::floor(u_81776); Value f3_81778 = ({ const Value t193092[] = {Value((u_81776 - e0_81777)), Value(0.78), Value(1.0)}; call(G.ease_267, undefined, t193092, uint32_t(3)); });
(void)({ const Value t193093 = P15_81766; ({ const Value t193094[] = {Value((-84.0)), Value((-20.0)), Value(168.0), Value(26.0), listed({Value(96.0), Value(98.0), Value(106.0)})}; invoke(t193093, NM(476), SITE(122088), t193094, uint32_t(5)); }); });
(void)({ const Value t193095 = P15_81766; ({ const Value t193096[] = {Value((-78.0)), Value(1.0), Value(20.0), Value(1.0), Value(7.8), Value(0.0), Value(6.0), Value(3.4), get(i_81764, NM(492), SITE(122089)), made(SHAPE(510), {Value(1.0), Value(0.9)})}; invoke(t193095, NM(569), SITE(122090), t193096, uint32_t(10)); }); });
if (less(d_81770, Value(0.02), 1)) {
(void)({ const Value t193097[] = {K2_81763, x_81772, Value((num(y_81773) - (r4_81774 * 0.1))), Value((r4_81774 * 1.9)), ({ const Value t193098[] = {K2_81763, Value(Jmod(num(get(i_81764, NM(492), SITE(122091))), 7.0)), Value(14.0)}; call(G.hue2_2912, undefined, t193098, uint32_t(3)); }), Value((0.3 * num(d_81770)))}; call(G.glow2_2826, undefined, t193097, uint32_t(6)); });
}
(void)({ const Value t193099 = c2_81767; invoke(t193099, NM(35), SITE(122092), nullptr, uint32_t(0)); });
(void)({ const Value t193100 = c2_81767; invoke(t193100, NM(119), SITE(122093), nullptr, uint32_t(0)); });
(void)({ const Value t193101 = c2_81767; ({ const Value t193102[] = {Value(((num(x_81772) - r4_81774) - 2.0)), Value(((num(y_81773) - r4_81774) - 2.0)), Value(((2.0 * r4_81774) + 4.0)), Value(((r4_81774 + 2.0) + (32.0 * num(get(P15_81766, NM(302), SITE(122094))))))}; invoke(t193101, NM(120), SITE(122095), t193102, uint32_t(4)); }); });
(void)({ const Value t193103 = c2_81767; invoke(t193103, NM(121), SITE(122096), nullptr, uint32_t(0)); });
(void)({ const Value t193104 = c2_81767; invoke(t193104, NM(119), SITE(122097), nullptr, uint32_t(0)); });
(void)({ const Value t193105 = c2_81767; ({ const Value t193106[] = {x_81772, y_81773, Value(r4_81774), Value(0.0), Value(G.TAU8_1155)}; invoke(t193105, NM(275), SITE(122098), t193106, uint32_t(5)); }); });
(void)({ const Value t193115 = ({ const Value t193107 = K2_81763; ({ const Value t193108[] = {({ const Value t193109 = K2_81763; ({ const Value t193110[] = {({ const Value t193111 = K2_81763; ({ const Value t193112[] = {get(i_81764, NM(493), SITE(122099)), ({ const Value t193113 = L5_81771; ({ const Value t193114[] = {listed({Value(44.0), Value(46.0), Value(54.0)})}; invoke(t193113, NM(193), SITE(122100), t193114, uint32_t(1)); }); })}; invoke(t193111, NM(372), SITE(122101), t193112, uint32_t(2)); }); }), get(L5_81771, NM(579), SITE(122102)), Value(0.1)}; invoke(t193109, NM(556), SITE(122103), t193110, uint32_t(3)); }); })}; invoke(t193107, NM(555), SITE(122104), t193108, uint32_t(1)); }); }); set(c2_81767, NM(27), t193115, SITE(122105)); t193115; });
(void)({ const Value t193116 = c2_81767; invoke(t193116, NM(204), SITE(122106), nullptr, uint32_t(0)); });
(void)({ const Value t193117 = c2_81767; invoke(t193117, NM(121), SITE(122107), nullptr, uint32_t(0)); });
(void)({ const Value t193118 = TX(225); set(c2_81767, NM(303), t193118, SITE(122108)); t193118; });
for (Walk t193119((less(f3_81778, Value(0.0), 1) ? listed({listed({Value(e0_81777), Value(1.0)}), listed({Value((e0_81777 + 1.0)), f3_81778})}) : listed({listed({Value(e0_81777), Value(1.0)})}))); t193119.next();) { const Value t193120 = listOf(t193119.now()); Value k_81818 = element(t193120, 0.0); Value al_81819 = element(t193120, 1.0);
{
(void)({ const double t193121 = (num(al_81819) * lum2_81775); set(c2_81767, NM(30), Value(t193121), SITE(122109)); t193121; });
(void)f13429(Jmod((Jmod(num(k_81818), 6.0) + 6.0), 6.0), K2_81763, c2_81767, x_81772, r4_81774, y_81773, i_81764, L5_81771, d_81770);
}
}
(void)({ const double t193122 = 1.0; set(c2_81767, NM(30), Value(t193122), SITE(122110)); t193122; });
Value g_81780 = ({ const Value t193123 = c2_81767; ({ const Value t193124[] = {Value((num(x_81772) - (r4_81774 * 0.3))), Value((num(y_81773) - (r4_81774 * 0.35))), Value((r4_81774 * 0.2)), x_81772, y_81773, Value(r4_81774)}; invoke(t193123, NM(44), SITE(122111), t193124, uint32_t(6)); }); });
(void)({ const Value t193125 = g_81780; ({ const Value t193126[] = {Value(0.0), ({ const Value t193127 = K2_81763; ({ const Value t193128[] = {G.WHITE3_1156, Value((0.1 * num(get(L5_81771, NM(576), SITE(122112)))))}; invoke(t193127, NM(555), SITE(122113), t193128, uint32_t(2)); }); })}; invoke(t193125, NM(45), SITE(122114), t193126, uint32_t(2)); }); });
(void)({ const Value t193129 = g_81780; ({ const Value t193130[] = {Value(0.7), ({ const Value t193131 = K2_81763; ({ const Value t193132[] = {G.BLACK3_1158, Value(0.0)}; invoke(t193131, NM(555), SITE(122115), t193132, uint32_t(2)); }); })}; invoke(t193129, NM(45), SITE(122116), t193130, uint32_t(2)); }); });
(void)({ const Value t193133 = g_81780; ({ const Value t193134[] = {Value(1.0), ({ const Value t193135 = K2_81763; ({ const Value t193136[] = {G.BLACK3_1158, Value(0.42)}; invoke(t193135, NM(555), SITE(122117), t193136, uint32_t(2)); }); })}; invoke(t193133, NM(45), SITE(122118), t193134, uint32_t(2)); }); });
(void)({ const Value t193137 = g_81780; set(c2_81767, NM(27), t193137, SITE(122119)); t193137; });
(void)({ const Value t193138 = c2_81767; ({ const Value t193139[] = {Value((num(x_81772) - r4_81774)), Value((num(y_81773) - r4_81774)), Value((2.0 * r4_81774)), Value((2.0 * r4_81774))}; invoke(t193138, NM(46), SITE(122120), t193139, uint32_t(4)); }); });
if ((r4_81774 > 60.0)) {
{
(void)({ const Value t193142 = ({ const Value t193140 = K2_81763; ({ const Value t193141[] = {G.BLACK3_1158, Value(0.16)}; invoke(t193140, NM(555), SITE(122121), t193141, uint32_t(2)); }); }); set(c2_81767, NM(289), t193142, SITE(122122)); t193142; });
(void)({ const double t193143 = 0.7; set(c2_81767, NM(290), Value(t193143), SITE(122123)); t193143; });
(void)({ const Value t193144 = c2_81767; invoke(t193144, NM(119), SITE(122124), nullptr, uint32_t(0)); });
{ double e_81820 = 1.0;
for (; (e_81820 < 6.0); (e_81820 = (e_81820 + 1.0))) {
{
(void)({ const Value t193146 = c2_81767; ({ const Value t193147[] = {add(x_81772, Value((r4_81774 * std::cos((e_81820 * 0.52))))), y_81773}; invoke(t193146, NM(326), SITE(122125), t193147, uint32_t(2)); }); });
(void)({ const Value t193148 = c2_81767; ({ const Value t193149[] = {x_81772, y_81773, Value(std::fabs((r4_81774 * std::cos((e_81820 * 0.52))))), Value(r4_81774), Value(0.0), Value(0.0), Value(G.TAU8_1155)}; invoke(t193148, NM(324), SITE(122126), t193149, uint32_t(7)); }); });
}
} }
{ double e_81821 = (-4.0);
for (; (e_81821 < 5.0); (e_81821 = (e_81821 + 1.0))) {
{
double q2_81822 = (std::sqrt((1.0 - Jpow((e_81821 / 5.0), 2.0))) * r4_81774);
(void)({ const Value t193151 = c2_81767; ({ const Value t193152[] = {Value((num(x_81772) - q2_81822)), Value((num(y_81773) - ((e_81821 / 5.0) * r4_81774)))}; invoke(t193151, NM(326), SITE(122127), t193152, uint32_t(2)); }); });
(void)({ const Value t193153 = c2_81767; ({ const Value t193154[] = {add(x_81772, Value(q2_81822)), Value((num(y_81773) - ((e_81821 / 5.0) * r4_81774)))}; invoke(t193153, NM(276), SITE(122128), t193154, uint32_t(2)); }); });
}
} }
(void)({ const Value t193155 = c2_81767; invoke(t193155, NM(291), SITE(122129), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t193156 = c2_81767; invoke(t193156, NM(40), SITE(122130), nullptr, uint32_t(0)); });
(void)({ const Value t193157 = c2_81767; invoke(t193157, NM(119), SITE(122131), nullptr, uint32_t(0)); });
(void)({ const Value t193158 = c2_81767; ({ const Value t193159[] = {x_81772, y_81773, Value(r4_81774), Value((M_PI * 0.87)), Value((M_PI * 2.13))}; invoke(t193158, NM(275), SITE(122132), t193159, uint32_t(5)); }); });
(void)({ const Value t193164 = ({ const Value t193160 = K2_81763; ({ const Value t193161[] = {({ const Value t193162 = K2_81763; ({ const Value t193163[] = {get(L5_81771, NM(104), SITE(122133)), get(L5_81771, NM(579), SITE(122134)), Value(0.4)}; invoke(t193162, NM(556), SITE(122135), t193163, uint32_t(3)); }); }), Value(0.7)}; invoke(t193160, NM(555), SITE(122136), t193161, uint32_t(2)); }); }); set(c2_81767, NM(289), t193164, SITE(122137)); t193164; });
(void)({ const double t193165 = 1.0; set(c2_81767, NM(290), Value(t193165), SITE(122138)); t193165; });
(void)({ const Value t193166 = c2_81767; invoke(t193166, NM(291), SITE(122139), nullptr, uint32_t(0)); });
for (Walk t193167(listed({Value((-92.0)), Value((-70.0)), Value((-48.0)), Value(50.0), Value(74.0), Value(94.0)})); t193167.next();) { Value a2_81823 = t193167.now();
(void)({ const Value t193168[] = {P15_81766, a2_81823, Value(0.0), Value((11.0 + double(i32(num(a2_81823)) & i32(3.0)))), Value(double(i32(num(a2_81823)) & i32(15.0)))}; call(G.palm2_2703, undefined, t193168, uint32_t(5)); });
}
return undefined;
}
// function 96386
Value w13433(const Call& c) { (void)c;     Value u_81835 = c[0]; 
return listed({Value(((-17.0) + (34.0 * num(u_81835)))), Value((6.0 + (19.0 * std::sin((M_PI * num(u_81835))))))});
}
// rafts 96751
Value w13470(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82076 = c[0]; Value q2_82077 = c[1]; Value T6_82078 = c[2]; 
Value R6_82079 = ({ const Value t194066 = get(({ Value t194064 = get(K2_82076, NM(646), SITE(122659)); element(t194064, get(K2_82076, NM(647), SITE(122660))); }), NM(701), SITE(122661)); truthy(t194066) ? t194066 : get(({ Value t194065 = get(K2_82076, NM(646), SITE(122662)); element(t194065, get(K2_82076, NM(649), SITE(122663))); }), NM(701), SITE(122664)); });
if (!truthy(R6_82079)) {
return undefined;
}
{ double b_82080 = 0.0;
for (; (b_82080 < 2.0); (b_82080 = (b_82080 + 1.0))) {
{
Value x_82081 = ({ double t194072 = ({ double t194068 = (num(get(q2_82077, NM(103), SITE(122665))) - 60.0); (t194068 + (b_82080 * 13.0)); }); add(Value(t194072), ({ const Value t194069[] = {K2_82076, Value(460.0), Value(2.2), ({ const Value t194070 = T6_82078; ({ const Value t194071[] = {Value(1.0)}; invoke(t194070, NM(61), SITE(122666), t194071, uint32_t(1)); }); }), Value(1.0)}; call(G.run3_1163, undefined, t194069, uint32_t(5)); })); }); Value z_82082 = ({ Value t194073 = get(q2_82077, NM(493), SITE(122667)); add(t194073, Value((b_82080 * 5.0))); }); double m3_82083 = ({ Value t194074 = get(K2_82076, NM(116), SITE(122668)); (num(t194074) / num(add(z_82082, get(K2_82076, NM(587), SITE(122669))))); }); Value X_82084 = ({ const Value t194075 = K2_82076; ({ const Value t194076[] = {x_82081, z_82082}; invoke(t194075, NM(592), SITE(122670), t194076, uint32_t(2)); }); });
if (((({ Value t194079 = ({ const Value t194077 = get(K2_82076, NM(104), SITE(122671)); ({ const Value t194078[] = {x_82081, z_82082}; invoke(t194077, NM(81), SITE(122672), t194078, uint32_t(2)); }); }); less(t194079, Value((num(get(R6_82079, NM(702), SITE(122673))) - 0.5)), 1); }) || less(X_82084, Value((num(get(get(K2_82076, NM(476), SITE(122674)), NM(7), SITE(122675))) - 90.0)), 0)) || less(X_82084, add(get(K2_82076, NM(595), SITE(122676)), Value(90.0)), 1))) {
continue;
}
double w_82085 = ({ double t194080 = (num(get(K2_82076, NM(502), SITE(122677))) * 1.5); (t194080 + (b_82080 * 2.0)); }); Value P15_82086 = ({ const Value t194081 = global(NM(50), SITE(122678)); ({ const Value t194082[] = {f477(K2_82076, ({ Obj* t194083 = object(4); copyInto(t194083, T6_82078); t194083->put(NM(7), X_82084); t194083->put(NM(8), ({ const Value t194084 = K2_82076; ({ const Value t194085[] = {add(get(R6_82079, NM(702), SITE(122679)), Value((0.14 * std::sin(w_82085)))), z_82082}; invoke(t194084, NM(593), SITE(122680), t194085, uint32_t(2)); }); })); t194083->put(NM(302), Value(m3_82083)); Value{t194083}; }), undefined), made(SHAPE(507), {K2_82076})}; invoke(t194081, NM(55), SITE(122681), t194082, uint32_t(2)); }); }); Value c2_82087 = ({ const Value t194088 = ({ Value t194087 = listed({listed({Value(150.0), Value(156.0), Value(160.0)}), listed({Value(70.0), Value(108.0), Value(156.0)}), listed({Value(206.0), Value(168.0), Value(64.0)})}); element(t194087, double(i32(Jmod(num(({ Value t194086 = get(q2_82077, NM(495), SITE(122682)); add(t194086, Value(b_82080)); })), 3.0)) & i32(3.0))); }); truthy(t194088) ? t194088 : listed({Value(150.0), Value(156.0), Value(160.0)}); });
(void)({ const Value t194089 = P15_82086; ({ const Value t194090[] = {listed({listed({Value((-2.8)), Value(0.0)}), listed({Value((-3.1)), Value(0.8)}), listed({Value((-2.4)), Value(0.95)}), listed({Value(2.4), Value(0.95)}), listed({Value(3.1), Value(0.8)}), listed({Value(2.8), Value(0.0)})}), c2_82087}; invoke(t194089, NM(562), SITE(122683), t194090, uint32_t(2)); }); });
(void)({ const Value t194091 = P15_82086; ({ const Value t194092[] = {listed({listed({listed({Value((-0.2)), Value(1.2)}), listed({Value((-2.6)), Value(0.1)})}), listed({listed({Value(0.2), Value(1.2)}), listed({Value(2.6), Value(0.1)})})}), listed({Value(206.0), Value(178.0), Value(90.0)}), Value(1.2)}; invoke(t194091, NM(210), SITE(122684), t194092, uint32_t(3)); }); });
for (Walk t194093(listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-0.1)), Value(1.0)}), listed({Value(1.2), Value(0.0)}), listed({Value(1.9), Value(0.0)})})); t194093.next();) { const Value t194094 = listOf(t194093.now()); Value a2_82088 = element(t194094, 0.0); Value o_82089 = element(t194094, 1.0);
{
(void)({ const Value t194095 = P15_82086; ({ const Value t194096[] = {Value((num(a2_82088) - 0.22)), Value(0.9), Value(0.44), Value(0.62), (truthy(o_82089) ? listed({Value(230.0), Value(196.0), Value(70.0)}) : listed({Value(206.0), Value(62.0), Value(48.0)})), Value(false)}; invoke(t194095, NM(476), SITE(122685), t194096, uint32_t(6)); }); });
(void)({ const Value t194097 = P15_82086; ({ const Value t194098[] = {a2_82088, Value(1.72), Value(0.17), listed({Value(206.0), Value(160.0), Value(128.0)}), Value(false)}; invoke(t194097, NM(349), SITE(122686), t194098, uint32_t(5)); }); });
(void)({ const Value t194099 = P15_82086; ({ const Value t194100[] = {Value((num(a2_82088) - 0.2)), Value(1.78), Value(0.4), Value(0.12), (truthy(o_82089) ? listed({Value(214.0), Value(200.0), Value(160.0)}) : listed({Value(230.0), Value(230.0), Value(224.0)})), Value(false)}; invoke(t194099, NM(476), SITE(122687), t194100, uint32_t(6)); }); });
}
}
(void)({ const Value t194101 = P15_82086; ({ const Value t194102[] = {listed({listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-6.0)), Value((-0.1))})}), listed({listed({Value(3.2), Value(0.1)}), listed({Value(4.4), Value(0.0)})})}), ({ const Value t194103 = K2_82076; ({ const Value t194104[] = {({ const Value t194105 = K2_82076; ({ const Value t194106[] = {get(get(K2_82076, NM(207), SITE(122688)), NM(104), SITE(122689)), G.WHITE3_1156, Value((0.5 * num(get(get(K2_82076, NM(207), SITE(122690)), NM(576), SITE(122691)))))}; invoke(t194105, NM(556), SITE(122692), t194106, uint32_t(3)); }); }), Value(0.5)}; invoke(t194103, NM(555), SITE(122693), t194104, uint32_t(2)); }); }), Value(1.0)}; invoke(t194101, NM(210), SITE(122694), t194102, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 97422
Value w13493(const Call& c) { (void)c;      
return Value(0.0);
}
// stick2 97429
Value w13498(const Call& c) { (void)c;     Value x02_82154 = c[0]; Value y02_82155 = c[1]; Value x12_82156 = c[2]; Value y12_82157 = c[3]; Value w0_82158 = c[4]; Value t194156 = c[5]; if (t194156.undef()) t194156 = w0_82158; Value w1_82159 = t194156; 
double d_82160 = ({ const double t194158 = ({ double t194157 = (num(x12_82156) - num(x02_82154)); Jhypot(t194157, (num(y12_82157) - num(y02_82155))); }); truthy(t194158) ? t194158 : 1.0; }); double a2_82161 = ((-(num(y12_82157) - num(y02_82155))) / d_82160); double b_82162 = ((num(x12_82156) - num(x02_82154)) / d_82160);
return listed({listed({add(x02_82154, Value((a2_82161 * num(w0_82158)))), add(y02_82155, Value((b_82162 * num(w0_82158))))}), listed({add(x12_82156, Value((a2_82161 * num(w1_82159)))), add(y12_82157, Value((b_82162 * num(w1_82159))))}), listed({Value((num(x12_82156) - (a2_82161 * num(w1_82159)))), Value((num(y12_82157) - (b_82162 * num(w1_82159))))}), listed({Value((num(x02_82154) - (a2_82161 * num(w0_82158)))), Value((num(y02_82155) - (b_82162 * num(w0_82158))))})});
}
// h4 97556
Value f13519(Value n4_82320, Value s2_82308, Box* i_82311) { Globals& G = *now_; 
return ({ const Value t194364[] = {({ double t194365 = (num(s2_82308) * 13.0); add(Value(t194365), i_82311->v); }), n4_82320}; call(G.hash_268, undefined, t194364, uint32_t(2)); });
}
// elephants 98006
Value w13588(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82574 = c[0]; Value q2_82575 = c[1]; Value T6_82576 = c[2]; 
Value n3_82577 = ({ const Value t194675[] = {T6_82576, Value(1.0), Value(3.0), Value(6.0)}; call(G.some_3098, undefined, t194675, uint32_t(4)); }); Value l_82578 = ({ const Value t194676 = global(NM(122), SITE(122893)); ({ const Value t194677[] = {made(SHAPE(6), {n3_82577}), Value(function(w13589, "", 2, {}, 2))}; invoke(t194676, NM(123), SITE(122894), t194677, uint32_t(2)); }); });
if (less(({ const Value t194678 = T6_82576; ({ const Value t194679[] = {Value(3.0)}; invoke(t194678, NM(61), SITE(122895), t194679, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)f2983(K2_82574, q2_82575, T6_82576, l_82578, n3_82577, 6.2, 1.2, 130.0, made(SHAPE(2018), {Value(function(w13590, "each", 1, {K2_82574, l_82578, T6_82576}, 2))}));
} else {
(void)({ double t194680 = (6.0 * num(n3_82577)); f2981(K2_82574, q2_82575, T6_82576, l_82578, n3_82577, t194680, made(SHAPE(2019), {Value(1.6), Value(0.0), Value(function(w13591, "each", 1, {K2_82574}, 2))})); });
}
if (less(({ const Value t194681 = T6_82576; ({ const Value t194682[] = {Value(5.0)}; invoke(t194681, NM(61), SITE(122896), t194682, uint32_t(1)); }); }), Value(0.4), 0)) {
{ double j_82583 = 0.0;
for (; (j_82583 < 3.0); (j_82583 = (j_82583 + 1.0))) {
(void)({ const Value t194684 = K2_82574; ({ const Value t194685[] = {TX(1327), Value(({ double t194686 = (num(get(q2_82575, NM(103), SITE(122897))) - 8.0); (t194686 + (j_82583 * 1.4)); })), Value((num(get(q2_82575, NM(493), SITE(122898))) - 2.0)), made(SHAPE(2020), {Value(1.0), Value(0.7)})}; invoke(t194684, NM(1152), SITE(122899), t194685, uint32_t(4)); }); });
} }
}
return undefined;
}
// ripple 98623
Value w13687(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83059 = c[0]; Value x_83060 = c[1]; Value y_83061 = c[2]; Value w_83062 = c[3]; Value t195962 = c[4]; if (t195962.undef()) t195962 = Value(3.0); Value n3_83063 = t195962; 
const Value t195963 = K2_83059; needObject(t195963); Value c2_83064 = get(t195963, NM(186), SITE(123709));
(void)({ const Value t195966 = ({ const Value t195964 = K2_83059; ({ const Value t195965[] = {G.WHITE12_3085, Value((0.35 * (0.3 + (0.7 * num(get(get(K2_83059, NM(207), SITE(123710)), NM(576), SITE(123711)))))))}; invoke(t195964, NM(555), SITE(123712), t195965, uint32_t(2)); }); }); set(c2_83064, NM(289), t195966, SITE(123713)); t195966; });
(void)({ const double t195967 = 0.8; set(c2_83064, NM(290), Value(t195967), SITE(123714)); t195967; });
(void)({ const Value t195968 = c2_83064; invoke(t195968, NM(119), SITE(123715), nullptr, uint32_t(0)); });
{ double e_83065 = 0.0;
for (; less(Value(e_83065), n3_83063, 0); (e_83065 = (e_83065 + 1.0))) {
{
Value u_83066 = ({ Value t195970 = get(K2_83059, NM(502), SITE(123716)); f417(t195970, 0.3, e_83065, n3_83063, undefined); });
(void)({ const Value t195971 = c2_83064; ({ const Value t195972[] = {Value((num(x_83060) - (num(w_83062) * num(add(Value(0.6), u_83066))))), add(y_83061, Value((num(u_83066) * 3.0)))}; invoke(t195971, NM(326), SITE(123717), t195972, uint32_t(2)); }); });
(void)({ const Value t195973 = c2_83064; ({ const Value t195974[] = {add(x_83060, Value((num(w_83062) * num(add(Value(0.6), u_83066))))), add(y_83061, Value((num(u_83066) * 3.0)))}; invoke(t195973, NM(276), SITE(123718), t195974, uint32_t(2)); }); });
}
} }
(void)({ const Value t195975 = c2_83064; invoke(t195975, NM(291), SITE(123719), nullptr, uint32_t(0)); });
return undefined;
}
// ferry 98950
Value w13728(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83271 = c[0]; Value i_83272 = c[1]; Value T6_83273 = c[2]; 
if (!truthy(({ const Value t196702[] = {K2_83271, i_83272, Value((-230.0)), Value(230.0)}; call(G.wide2_3118, undefined, t196702, uint32_t(4)); }))) {
return undefined;
}
double t_83274 = Jmod(num(({ double t196705 = (num(get(K2_83271, NM(502), SITE(124232))) / 130.0); add(Value(t196705), ({ const Value t196703 = T6_83273; ({ const Value t196704[] = {Value(1.0)}; invoke(t196703, NM(61), SITE(124233), t196704, uint32_t(1)); }); })); })), 2.0); Value u_83275 = ({ const Value t196706[] = {Value(((t_83274 < 1.0) ? t_83274 : (2.0 - t_83274))), Value(0.06), Value(0.94)}; call(G.ease_267, undefined, t196706, uint32_t(3)); }); double a2_83276 = ((num(u_83275) - 0.5) * 380.0); Value y_83277 = ({ const Value t196707 = K2_83271; ({ const Value t196708[] = {Value(G.RIVER2_3126), get(i_83272, NM(493), SITE(124234))}; invoke(t196707, NM(593), SITE(124235), t196708, uint32_t(2)); }); }); Value P15_83278 = ({ const Value t196709[] = {K2_83271, ({ const Value t196710 = K2_83271; ({ const Value t196711[] = {add(get(i_83272, NM(103), SITE(124236)), Value(a2_83276)), get(i_83272, NM(493), SITE(124237))}; invoke(t196710, NM(592), SITE(124238), t196711, uint32_t(2)); }); }), y_83277, get(T6_83273, NM(302), SITE(124239)), get(T6_83273, NM(49), SITE(124240))}; call(G.pen4_2825, undefined, t196709, uint32_t(5)); });
(void)({ const Value t196712[] = {K2_83271, ({ const Value t196713 = P15_83278; ({ const Value t196714[] = {Value(0.0)}; invoke(t196713, NM(477), SITE(124241), t196714, uint32_t(1)); }); }), add(y_83277, Value(2.0)), Value((10.0 * num(get(T6_83273, NM(302), SITE(124242))))), Value(3.0)}; call(G.ripple_3124, undefined, t196712, uint32_t(5)); });
(void)({ const Value t196715 = P15_83278; ({ const Value t196716[] = {listed({listed({Value((-10.0)), Value(0.9)}), listed({Value((-12.4)), Value(1.8)}), listed({Value(12.4), Value(1.8)}), listed({Value(10.0), Value(0.9)}), listed({Value(9.4), Value((-0.1))}), listed({Value((-9.4)), Value((-0.1))})}), ({ const Value t196717 = T6_83273; ({ const Value t196718[] = {listed({Value(78.0), Value(104.0), Value(122.0)})}; invoke(t196717, NM(559), SITE(124243), t196718, uint32_t(1)); }); })}; invoke(t196715, NM(562), SITE(124244), t196716, uint32_t(2)); }); });
for (Walk t196719(listed({listed({TX(1504), Value((-4.6)), TX(12836)}), listed({TX(1737), Value(2.2), TX(13062)})})); t196719.next();) { const Value t196720 = listOf(t196719.now()); Value k_83279 = element(t196720, 0.0); Value x_83280 = element(t196720, 1.0); Value c2_83281 = element(t196720, 2.0);
(void)({ const Value t196721 = K2_83271; ({ const Value t196722[] = {made(SHAPE(2055), {k_83279, add(add(get(i_83272, NM(103), SITE(124245)), Value(a2_83276)), x_83280), Value(1.0), Value(0.0), Value(5.0), c2_83281, Value(0.0), Value(1.0), Value(true), (equal(k_83279, TX(1504)) ? TX(13066) : TX(13063))}), get(i_83272, NM(493), SITE(124246)), Value(function(w13729, "", 0, {}, 2))}; invoke(t196721, NM(1596), SITE(124247), t196722, uint32_t(3)); }); });
}
(void)({ const Value t196723 = P15_83278; ({ const Value t196724[] = {Value(6.4), Value(0.9), Value(2.6), Value(4.4), ({ const Value t196725 = T6_83273; ({ const Value t196726[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; invoke(t196725, NM(559), SITE(124248), t196726, uint32_t(1)); }); })}; invoke(t196723, NM(476), SITE(124249), t196724, uint32_t(5)); }); });
(void)({ const Value t196727 = P15_83278; ({ const Value t196728[] = {Value(6.7), Value(3.5), Value(2.0), Value(1.1), ({ const Value t196729 = T6_83273; ({ const Value t196730[] = {listed({Value(70.0), Value(92.0), Value(104.0)})}; invoke(t196729, NM(559), SITE(124250), t196730, uint32_t(1)); }); })}; invoke(t196727, NM(476), SITE(124251), t196728, uint32_t(5)); }); });
(void)({ const Value t196731 = P15_83278; ({ const Value t196732[] = {Value(6.7), Value(3.5), Value(2.0), Value(1.1), ({ const Value t196733 = K2_83271; ({ const Value t196734[] = {G.WARM13_3086, Value((0.85 * num(({ const Value t196735[] = {K2_83271, get(i_83272, NM(492), SITE(124252))}; call(G.lamp4_3081, undefined, t196735, uint32_t(2)); }))))}; invoke(t196733, NM(555), SITE(124253), t196734, uint32_t(2)); }); }), Value(false)}; invoke(t196731, NM(476), SITE(124254), t196732, uint32_t(6)); }); });
(void)({ const Value t196736 = P15_83278; ({ const Value t196737[] = {listed({listed({listed({Value((-10.0)), Value(1.9)}), listed({Value(6.4), Value(1.9)})}), listed({listed({Value((-10.0)), Value(0.9)}), listed({Value((-10.0)), Value(1.9)})}), listed({listed({Value((-2.0)), Value(0.9)}), listed({Value((-2.0)), Value(1.9)})})}), get(T6_83273, NM(49), SITE(124255)), Value(0.9)}; invoke(t196736, NM(210), SITE(124256), t196737, uint32_t(3)); }); });
return undefined;
}
// dome3 99180
Value f13747(double x_83408, double y_83409, double r4_83410, Value P15_83401, Value g_83403) { 
Value l_83411 = Value(array());
{ double e_83412 = 0.0;
for (; (e_83412 <= 12.0); (e_83412 = (e_83412 + 1.0))) {
{
double a2_83413 = (M_PI * (1.0 - (e_83412 / 12.0)));
(void)({ const Value t197188 = l_83411; ({ const Value t197189[] = {listed({Value((x_83408 + ((std::cos(a2_83413) * r4_83410) * (1.0 + ((0.12 * std::sin((a2_83413 * 2.0))) * Jsign(std::cos(a2_83413))))))), Value(((y_83409 + ((std::sin(a2_83413) * r4_83410) * 1.1)) + ((e_83412 == 6.0) ? (r4_83410 * 0.3) : 0.0)))})}; invoke(t197188, NM(2), SITE(124584), t197189, uint32_t(1)); }); });
}
} }
(void)({ const Value t197190 = P15_83401; ({ const Value t197191[] = {l_83411, g_83403}; invoke(t197190, NM(562), SITE(124585), t197191, uint32_t(2)); }); });
return undefined;
}
// thicket 100845
Value w13925(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84199 = c[0]; 
Value m3_84200 = Value(array());
(void)f13926(6.0, 0.46, 0.13, 0.15, 0.15, 0.0, m3_84200, s2_84199);
(void)f13926(5.0, 0.34, 0.32, 0.15, 0.14, 10.0, m3_84200, s2_84199);
(void)f13926(3.0, 0.2, (0.45 + (0.06 * num(({ const Value t199151[] = {s2_84199, Value(5.0)}; call(G.hash_268, undefined, t199151, uint32_t(2)); })))), 0.14, 0.14, 20.0, m3_84200, s2_84199);
return ({ const Value t199152[] = {m3_84200}; call(G.many3_3183, undefined, t199152, uint32_t(1)); });
}
// banana 100890
Value w13934(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199206[] = {Value(6.0), ({ const Value t199207[] = {G.banana2_3191}; call(G.mid3_3204, undefined, t199207, uint32_t(1)); })}; call(G.set7_3181, undefined, t199206, uint32_t(2)); });
}
// temple 101744
Value w13979(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84432 = c[0]; Value i_84433 = c[1]; Value T6_84434 = c[2]; 
const Value t199631 = T6_84434; needObject(t199631); Value r4_84435 = get(t199631, NM(61), SITE(125958)); double dir_84436 = (less(({ const Value t199632[] = {Value(1.0)}; call(r4_84435, undefined, t199632, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_84437 = ({ const Value t199633[] = {K2_84432, i_84433, T6_84434, Value(27.0), Value(dir_84436)}; call(G.street2_3232, undefined, t199633, uint32_t(5)); }); Value wall6_84438 = ({ const Value t199634 = T6_84434; ({ const Value t199635[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; invoke(t199634, NM(559), SITE(125959), t199635, uint32_t(1)); }); }); Value tile2_84439 = ({ const Value t199636 = T6_84434; ({ const Value t199637[] = {({ Value t199639 = listed({listed({Value(158.0), Value(74.0), Value(48.0)}), listed({Value(58.0), Value(104.0), Value(84.0)}), listed({Value(168.0), Value(96.0), Value(50.0)})}); element(t199639, double(i32((num(({ const Value t199638[] = {Value(2.0)}; call(r4_84435, undefined, t199638, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t199636, NM(559), SITE(125960), t199637, uint32_t(1)); }); }); Value gold2_84440 = ({ const Value t199640 = T6_84434; ({ const Value t199641[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t199640, NM(559), SITE(125961), t199641, uint32_t(1)); }); }); Value rim4_84441 = ({ const Value t199642 = T6_84434; ({ const Value t199643[] = {listed({Value(214.0), Value(160.0), Value(70.0)})}; invoke(t199642, NM(559), SITE(125962), t199643, uint32_t(1)); }); }); const Value t199644 = K2_84432; needObject(t199644); Value c2_84442 = get(t199644, NM(186), SITE(125963)); Value L5_84443 = get(t199644, NM(207), SITE(125964));
(void)({ const double t199645 = 0.9; set(c2_84442, NM(290), Value(t199645), SITE(125965)); t199645; });
(void)({ const Value t199646 = P15_84437; ({ const Value t199647[] = {Value((-14.0)), Value(0.0), Value(40.0), Value(1.0), ({ const Value t199648 = T6_84434; ({ const Value t199649[] = {listed({Value(176.0), Value(168.0), Value(150.0)})}; invoke(t199648, NM(559), SITE(125966), t199649, uint32_t(1)); }); })}; invoke(t199646, NM(476), SITE(125967), t199647, uint32_t(5)); }); });
(void)({ const Value t199650 = P15_84437; ({ const Value t199651[] = {Value((-9.0)), Value(1.0), Value(18.0), Value(5.0), wall6_84438}; invoke(t199650, NM(476), SITE(125968), t199651, uint32_t(5)); }); });
{ double e_84445 = 0.0;
for (; (e_84445 < 7.0); (e_84445 = (e_84445 + 1.0))) {
(void)({ const Value t199653 = P15_84437; ({ const Value t199654[] = {Value(((-8.6) + (e_84445 * 2.7))), Value(1.0), Value(0.55), Value(5.0), ({ const Value t199655 = T6_84434; ({ const Value t199656[] = {listed({Value(176.0), Value(66.0), Value(50.0)})}; invoke(t199655, NM(559), SITE(125969), t199656, uint32_t(1)); }); }), Value(false)}; invoke(t199653, NM(476), SITE(125970), t199654, uint32_t(6)); }); });
} }
(void)({ const Value t199657 = P15_84437; ({ const Value t199658[] = {Value((-1.1)), Value(1.0), Value(2.2), Value(3.6), ({ const Value t199659[] = {K2_84432, Value(0.1), G.KEROSENE_3219}; call(G.pane7_3173, undefined, t199659, uint32_t(3)); })}; invoke(t199657, NM(476), SITE(125971), t199658, uint32_t(5)); }); });
for (Walk t199660(listed({listed({Value(12.0), Value(5.2), Value(3.6)}), listed({Value(9.6), Value(7.4), Value(3.4)}), listed({Value(7.0), Value(9.4), Value(3.2)})})); t199660.next();) { const Value t199661 = listOf(t199660.now()); Value w_84446 = element(t199661, 0.0); Value y_84447 = element(t199661, 1.0); Value h4_84448 = element(t199661, 2.0);
{
(void)({ const Value t199662 = P15_84437; ({ const Value t199663[] = {listed({listed({Value((-num(w_84446))), y_84447}), listed({Value(((-num(w_84446)) * 0.82)), add(y_84447, Value(0.5)), Value(((-num(w_84446)) * 0.62)), add(y_84447, h4_84448)}), listed({Value((num(w_84446) * 0.62)), add(y_84447, h4_84448)}), listed({Value((num(w_84446) * 0.82)), add(y_84447, Value(0.5)), w_84446, y_84447})}), tile2_84439}; invoke(t199662, NM(747), SITE(125972), t199663, uint32_t(2)); }); });
(void)({ const Value t199664 = P15_84437; ({ const Value t199665[] = {listed({listed({listed({Value((-num(w_84446))), y_84447}), listed({w_84446, y_84447})})}), rim4_84441, Value(Jmax(1.0, (0.3 * num(get(T6_84434, NM(302), SITE(125973))))))}; invoke(t199664, NM(210), SITE(125974), t199665, uint32_t(3)); }); });
for (Walk t199666(listed({Value((-1.0)), Value(1.0)})); t199666.next();) { Value d_84449 = t199666.now();
(void)({ const Value t199667 = P15_84437; ({ const Value t199668[] = {listed({listed({Value(((num(d_84449) * num(w_84446)) * 0.62)), add(y_84447, h4_84448)}), listed({Value((num(d_84449) * (num(w_84446) * 0.7))), add(add(y_84447, h4_84448), Value(0.2)), Value((num(d_84449) * (num(w_84446) * 0.74))), add(add(y_84447, h4_84448), Value(1.5))})}), null, rim4_84441}; invoke(t199667, NM(747), SITE(125975), t199668, uint32_t(3)); }); });
}
}
}
double S44_84444 = 18.5;
(void)({ const Value t199669 = P15_84437; ({ const Value t199670[] = {Value((S44_84444 - 6.0)), Value(1.0), Value(12.0), Value(1.4), ({ const Value t199671 = T6_84434; ({ const Value t199672[] = {listed({Value(214.0), Value(206.0), Value(186.0)})}; invoke(t199671, NM(559), SITE(125976), t199672, uint32_t(1)); }); })}; invoke(t199669, NM(476), SITE(125977), t199670, uint32_t(5)); }); });
(void)({ const Value t199673 = P15_84437; ({ const Value t199674[] = {listed({listed({Value((S44_84444 - 5.0)), Value(2.4)}), listed({Value((S44_84444 - 4.9)), Value(4.4), Value((S44_84444 - 4.0)), Value(5.0)}), listed({Value((S44_84444 - 3.4)), Value(8.6), Value((S44_84444 - 1.4)), Value(9.6)}), listed({Value((S44_84444 - 0.8)), Value(13.0), Value(S44_84444), Value(19.0)}), listed({Value((S44_84444 + 0.8)), Value(13.0), Value((S44_84444 + 1.4)), Value(9.6)}), listed({Value((S44_84444 + 3.4)), Value(8.6), Value((S44_84444 + 4.0)), Value(5.0)}), listed({Value((S44_84444 + 4.9)), Value(4.4), Value((S44_84444 + 5.0)), Value(2.4)})}), gold2_84440}; invoke(t199673, NM(747), SITE(125978), t199674, uint32_t(2)); }); });
if (less(get(T6_84434, NM(302), SITE(125979)), Value(1.6), 1)) {
(void)({ const Value t199675 = P15_84437; ({ const Value t199676[] = {listed({listed({listed({Value((S44_84444 - 4.0)), Value(5.0)}), listed({Value((S44_84444 + 4.0)), Value(5.0)})}), listed({listed({Value((S44_84444 - 1.5)), Value(9.6)}), listed({Value((S44_84444 + 1.5)), Value(9.6)})}), listed({listed({Value((S44_84444 - 1.1)), Value(11.0)}), listed({Value((S44_84444 + 1.1)), Value(11.0)})}), listed({listed({Value((S44_84444 - 0.8)), Value(12.4)}), listed({Value((S44_84444 + 0.8)), Value(12.4)})})})}; invoke(t199675, NM(210), SITE(125980), t199676, uint32_t(1)); }); });
}
if (less(get(L5_84443, NM(575), SITE(125981)), Value(0.1), 1)) {
{
(void)({ const Value t199679 = ({ const Value t199677 = K2_84432; ({ const Value t199678[] = {listed({Value(255.0), Value(240.0), Value(190.0)}), Value((0.5 * num(get(L5_84443, NM(575), SITE(125982)))))}; invoke(t199677, NM(555), SITE(125983), t199678, uint32_t(2)); }); }); set(c2_84442, NM(27), t199679, SITE(125984)); t199679; });
(void)({ const Value t199680 = c2_84442; ({ const Value t199681[] = {Value((num(({ const Value t199682 = P15_84437; ({ const Value t199683[] = {Value((S44_84444 + ((1.4 * num(({ const Value t199684[] = {K2_84432}; call(G.sunSide_1153, undefined, t199684, uint32_t(1)); }))) * dir_84436)))}; invoke(t199682, NM(477), SITE(125985), t199683, uint32_t(1)); }); })) - 0.8)), ({ const Value t199685 = P15_84437; ({ const Value t199686[] = {Value(8.4)}; invoke(t199685, NM(560), SITE(125986), t199686, uint32_t(1)); }); }), Value(1.6), Value((3.4 * num(get(T6_84434, NM(302), SITE(125987)))))}; invoke(t199680, NM(46), SITE(125988), t199681, uint32_t(4)); }); });
}
}
(void)({ const Value t199687[] = {K2_84432, ({ const Value t199688 = P15_84437; ({ const Value t199689[] = {Value(S44_84444)}; invoke(t199688, NM(477), SITE(125989), t199689, uint32_t(1)); }); }), ({ const Value t199690 = P15_84437; ({ const Value t199691[] = {Value(6.0)}; invoke(t199690, NM(560), SITE(125990), t199691, uint32_t(1)); }); }), Value((15.0 * num(get(T6_84434, NM(302), SITE(125991))))), listed({Value(255.0), Value(206.0), Value(116.0)}), Value((0.34 * num(get(L5_84443, NM(65), SITE(125992)))))}; call(G.glow3_3175, undefined, t199687, uint32_t(6)); });
if (less(get(L5_84443, NM(65), SITE(125993)), Value(0.01), 1)) {
{
(void)({ const Value t199694 = ({ const Value t199692 = K2_84432; ({ const Value t199693[] = {listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.26 * num(get(L5_84443, NM(65), SITE(125994)))))}; invoke(t199692, NM(555), SITE(125995), t199693, uint32_t(2)); }); }); set(c2_84442, NM(27), t199694, SITE(125996)); t199694; });
(void)({ const Value t199695 = c2_84442; ({ const Value t199696[] = {Value(({ Value t199699 = ({ const Value t199697 = P15_84437; ({ const Value t199698[] = {Value(S44_84444)}; invoke(t199697, NM(477), SITE(125997), t199698, uint32_t(1)); }); }); (num(t199699) - (3.4 * num(get(T6_84434, NM(302), SITE(125998))))); })), ({ const Value t199700 = P15_84437; ({ const Value t199701[] = {Value(9.0)}; invoke(t199700, NM(560), SITE(125999), t199701, uint32_t(1)); }); }), Value((6.8 * num(get(T6_84434, NM(302), SITE(126000))))), Value((6.6 * num(get(T6_84434, NM(302), SITE(126001)))))}; invoke(t199695, NM(46), SITE(126002), t199696, uint32_t(4)); }); });
}
}
if (less(({ const Value t199702[] = {Value(4.0)}; call(r4_84435, undefined, t199702, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t199703 = P15_84437; ({ const Value t199704[] = {listed({listed({listed({Value((-12.0)), Value(0.0)}), listed({Value((-12.0)), Value(9.0)})})}), ({ const Value t199705 = T6_84434; ({ const Value t199706[] = {listed({Value(150.0), Value(140.0), Value(120.0)})}; invoke(t199705, NM(559), SITE(126003), t199706, uint32_t(1)); }); }), Value(1.2)}; invoke(t199703, NM(210), SITE(126004), t199704, uint32_t(3)); }); });
(void)({ const Value t199707 = P15_84437; ({ const Value t199708[] = {listed({listed({Value((-12.0)), Value(9.0)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(((-10.6) + (0.3 * std::sin((num(get(K2_84432, NM(502), SITE(126005))) * 2.0))))), Value(6.8)}), listed({Value((-10.4)), Value(8.8)})}), ({ const Value t199709 = T6_84434; ({ const Value t199710[] = {listed({Value(226.0), Value(160.0), Value(60.0)})}; invoke(t199709, NM(559), SITE(126006), t199710, uint32_t(1)); }); })}; invoke(t199707, NM(562), SITE(126007), t199708, uint32_t(2)); }); });
}
return undefined;
}
// dragonfruit 102171
Value w14005(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84728 = c[0]; Value i_84729 = c[1]; Value T6_84730 = c[2]; 
const Value t200679 = K2_84728; needObject(t200679); Value c2_84731 = get(t200679, NM(186), SITE(126639)); Value css12_84732 = get(t200679, NM(555), SITE(126640)); Value L5_84733 = get(t200679, NM(207), SITE(126641)); Value P15_84734 = ({ const Value t200680[] = {K2_84728, get(T6_84730, NM(477), SITE(126642)), add(get(T6_84730, NM(8), SITE(126643)), Value(1.0)), get(T6_84730, NM(302), SITE(126644)), get(T6_84730, NM(49), SITE(126645))}; call(G.pen5_3174, undefined, t200680, uint32_t(5)); }); Value col_84735 = ({ const Value t200681 = T6_84730; ({ const Value t200682[] = {listed({Value(102.0), Value(123.0), Value(77.0)})}; invoke(t200681, NM(559), SITE(126646), t200682, uint32_t(1)); }); });
(void)({ const double t200683 = 0.8; set(c2_84731, NM(290), Value(t200683), SITE(126647)); t200683; });
{ double j_84736 = (-9.0);
for (; (j_84736 <= 9.0); (j_84736 = (j_84736 + 1.0))) {
{
double a2_84737 = (j_84736 * 3.1);
(void)({ const Value t200685 = P15_84734; ({ const Value t200686[] = {listed({listed({listed({Value(a2_84737), Value(0.0)}), listed({Value(a2_84737), Value(1.3)})})}), ({ const Value t200687 = T6_84730; ({ const Value t200688[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t200687, NM(559), SITE(126648), t200688, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * num(get(T6_84730, NM(302), SITE(126649))))))}; invoke(t200685, NM(210), SITE(126650), t200686, uint32_t(3)); }); });
(void)({ const Value t200689 = P15_84734; ({ const Value t200690[] = {listed({listed({Value((a2_84737 - 0.2)), Value(1.5)}), listed({Value((a2_84737 - 1.2)), Value(2.0), Value((a2_84737 - 1.1)), Value(0.5)}), listed({Value((a2_84737 - 0.7)), Value(1.4), Value(a2_84737), Value(1.7)}), listed({Value((a2_84737 + 0.7)), Value(1.4), Value((a2_84737 + 1.1)), Value(0.5)}), listed({Value((a2_84737 + 1.2)), Value(2.0), Value((a2_84737 + 0.2)), Value(1.5)}), listed({Value(a2_84737), Value(1.9)})}), col_84735}; invoke(t200689, NM(747), SITE(126651), t200690, uint32_t(2)); }); });
if (less(({ const Value t200691[] = {get(i_84729, NM(492), SITE(126652)), Value((j_84736 + 20.0))}; call(G.hash_268, undefined, t200691, uint32_t(2)); }), Value(0.4), 0)) {
(void)({ const Value t200692 = P15_84734; ({ const Value t200693[] = {Value((a2_84737 + 0.7)), Value(1.0), Value(0.15), ({ const Value t200694 = T6_84730; ({ const Value t200695[] = {listed({Value(206.0), Value(62.0), Value(92.0)})}; invoke(t200694, NM(559), SITE(126653), t200695, uint32_t(1)); }); }), Value(false)}; invoke(t200692, NM(349), SITE(126654), t200693, uint32_t(5)); }); });
}
}
} }
if (less(get(L5_84733, NM(65), SITE(126655)), Value(0.01), 1)) {
{
(void)({ const Value t200696 = c2_84731; invoke(t200696, NM(35), SITE(126656), nullptr, uint32_t(0)); });
(void)({ const Value t200697 = c2_84731; ({ const Value t200698[] = {get(T6_84730, NM(477), SITE(126657)), ({ const Value t200699 = P15_84734; ({ const Value t200700[] = {Value(1.6)}; invoke(t200699, NM(560), SITE(126658), t200700, uint32_t(1)); }); })}; invoke(t200697, NM(187), SITE(126659), t200698, uint32_t(2)); }); });
(void)({ const Value t200701 = c2_84731; ({ const Value t200702[] = {Value(1.0), Value(0.12)}; invoke(t200701, NM(188), SITE(126660), t200702, uint32_t(2)); }); });
(void)({ const Value t200703[] = {K2_84728, Value(0.0), Value(0.0), Value((34.0 * num(get(T6_84730, NM(302), SITE(126661))))), listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.6 * num(get(L5_84733, NM(65), SITE(126662)))))}; call(G.glow3_3175, undefined, t200703, uint32_t(6)); });
(void)({ const Value t200704 = c2_84731; invoke(t200704, NM(40), SITE(126663), nullptr, uint32_t(0)); });
Value l_84738 = Value(array());
for (Walk t200705(listed({listed({Value(0.0), Value(9.0)}), listed({Value(26.0), Value(14.0)}), listed({Value(58.0), Value(20.0)})})); t200705.next();) { const Value t200706 = listOf(t200705.now()); Value dz__84739 = element(t200706, 0.0); Value n3_84740 = element(t200706, 1.0);
{
Value z_84741 = add(get(i_84729, NM(493), SITE(126664)), dz__84739); double m3_84742 = ({ Value t200707 = get(K2_84728, NM(116), SITE(126665)); (num(t200707) / num(add(z_84741, get(K2_84728, NM(587), SITE(126666))))); }); double y_84743 = (num(({ const Value t200708 = K2_84728; ({ const Value t200709[] = {Value(1.5), z_84741}; invoke(t200708, NM(593), SITE(126667), t200709, uint32_t(2)); }); })) - (2.0 * m3_84742));
{ double j_84744 = (-num(n3_84740));
for (; less(Value(j_84744), n3_84740, 2); (j_84744 = (j_84744 + 1.0))) {
(void)({ const Value t200711 = l_84738; ({ const Value t200712[] = {listed({({ const Value t200713 = K2_84728; ({ const Value t200714[] = {({ Value t200715 = get(i_84729, NM(103), SITE(126668)); add(t200715, Value((j_84744 * 3.1))); }), z_84741}; invoke(t200713, NM(592), SITE(126669), t200714, uint32_t(2)); }); }), Value(y_84743)})}; invoke(t200711, NM(2), SITE(126670), t200712, uint32_t(1)); }); });
} }
}
}
(void)({ const Value t200717 = ({ const Value t200716[] = {listed({Value(255.0), Value(224.0), Value(150.0)}), get(L5_84733, NM(65), SITE(126671))}; call(css12_84732, undefined, t200716, uint32_t(2)); }); set(c2_84731, NM(27), t200717, SITE(126672)); t200717; });
for (Walk t200718(l_84738); t200718.next();) { const Value t200719 = listOf(t200718.now()); Value x_84745 = element(t200719, 0.0); Value y_84746 = element(t200719, 1.0);
(void)({ const Value t200720 = c2_84731; ({ const Value t200721[] = {Value((num(x_84745) - 0.7)), Value((num(y_84746) - 0.7)), Value(1.5), Value(1.5)}; invoke(t200720, NM(46), SITE(126673), t200721, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 104102
Value w14113(const Call& c) { (void)c;   const double a2_85571 = num(c.fn->held_()[0]);  Value q2_85572 = c[0]; 
return listed({listed({add(Value(a2_85571), q2_85572), Value(3.9)}), listed({add(Value(a2_85571), q2_85572), Value(5.6)})});
}
// teapickers 104748
Value w14170(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86051 = c[0]; Value q2_86052 = c[1]; Value T6_86053 = c[2]; 
double n3_86054 = (5.0 + double(i32((num(({ const Value t204521 = T6_86053; ({ const Value t204522[] = {Value(1.0)}; invoke(t204521, NM(61), SITE(129088), t204522, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value f3_86055 = get(T6_86053, NM(204), SITE(129089)); const Value t204523 = K2_86051; needObject(t204523); Value c2_86056 = get(t204523, NM(186), SITE(129090));
{ double j_86057 = 0.0;
for (; (j_86057 < n3_86054); (j_86057 = (j_86057 + 1.0))) {
{
Value X_86058 = ({ Value t204528 = ({ Value t204525 = get(q2_86052, NM(103), SITE(129091)); add(t204525, Value(((j_86057 - (n3_86054 / 2.0)) * 2.3))); }); add(t204528, Value((0.7 * num(({ const Value t204526 = T6_86053; ({ const Value t204527[] = {Value((3.0 + j_86057))}; invoke(t204526, NM(61), SITE(129092), t204527, uint32_t(1)); }); }))))); }); Value z_86059 = ({ Value t204529 = get(q2_86052, NM(493), SITE(129093)); add(t204529, Value((Jmod(j_86057, 3.0) * 0.9))); });
(void)({ const Value t204530 = K2_86051; ({ const Value t204531[] = {X_86058, z_86059, ({ Obj* t204532 = object(4); copyInto(t204532, ({ const Value t204533 = K2_86051; ({ const Value t204534[] = {Value(({ double t204535 = (num(get(q2_86052, NM(495), SITE(129094))) * 3.0); (t204535 + j_86057); }))}; invoke(t204533, NM(631), SITE(129095), t204534, uint32_t(1)); }); })); t204532->put(NM(361), ((std::sin(({ double t204536 = (num(get(K2_86051, NM(502), SITE(129096))) * 0.3); (t204536 + (j_86057 * 2.0)); })) > 0.8) ? TX(500) : TX(1076))); t204532->put(NM(370), Value((truthy(Jmod(j_86057, 4.0)) ? 1.0 : (-1.0)))); t204532->put(NM(152), Value(0.96)); Value{t204532}; })}; invoke(t204530, NM(505), SITE(129097), t204531, uint32_t(3)); }); });
const Value t204538 = listOf(({ const Value t204537[] = {K2_86051, X_86058, z_86059}; call(G.foot4_3225, undefined, t204537, uint32_t(3)); })); Value x_86060 = element(t204538, 0.0); Value y_86061 = element(t204538, 1.0); Value m3_86062 = element(t204538, 2.0); Value P15_86063 = ({ const Value t204539[] = {K2_86051, x_86060, y_86061, m3_86062, get(T6_86053, NM(190), SITE(129098)), Value((truthy(Jmod(j_86057, 4.0)) ? 1.0 : (-1.0)))}; call(G.pen5_3174, undefined, t204539, uint32_t(6)); });
if (less(m3_86062, Value(3.0), 1)) {
{
(void)({ const Value t204540 = P15_86063; ({ const Value t204541[] = {listed({listed({Value((-0.62)), Value(0.82)}), listed({Value((-0.7)), Value(1.42)}), listed({Value((-0.22)), Value(1.42)}), listed({Value((-0.28)), Value(0.82)})}), ({ const Value t204542[] = {listed({Value(184.0), Value(150.0), Value(100.0)})}; call(f3_86055, undefined, t204542, uint32_t(1)); })}; invoke(t204540, NM(562), SITE(129099), t204541, uint32_t(2)); }); });
(void)({ const Value t204543 = P15_86063; ({ const Value t204544[] = {({ const Value t204545[] = {({ Value t204546 = get(q2_86052, NM(495), SITE(129100)); add(t204546, Value(j_86057)); }), Value((-0.45)), Value(1.46), Value(0.27), Value(0.13), Value(9.0), Value(0.3)}; call(G.blob2_3187, undefined, t204545, uint32_t(7)); }), ({ const Value t204547[] = {listed({Value(144.0), Value(168.0), Value(102.0)})}; call(f3_86055, undefined, t204547, uint32_t(1)); })}; invoke(t204543, NM(562), SITE(129101), t204544, uint32_t(2)); }); });
(void)({ const Value t204548[] = {K2_86051, add(x_86060, Value(({ double t204549 = (0.1 * num(m3_86062)); (t204549 * num(get(P15_86063, NM(370), SITE(129102)))); }))), y_86061, m3_86062, Value(1.7), Value(0.27), z_86059}; call(G.cone4_3223, undefined, t204548, uint32_t(7)); });
}
}
}
} }
(void)({ const Value t204550 = c2_86056; invoke(t204550, NM(119), SITE(129103), nullptr, uint32_t(0)); });
for (Walk t204551(listed({listed({Value((-0.5)), Value(0.75)}), listed({Value((-1.1)), Value(0.5)})})); t204551.next();) { const Value t204552 = listOf(t204551.now()); Value dz__86064 = element(t204552, 0.0); Value y02_86065 = element(t204552, 1.0);
{
Value z_86066 = add(get(q2_86052, NM(493), SITE(129104)), dz__86064);
{ double e_86067 = 0.0;
for (; (e_86067 < 30.0); (e_86067 = (e_86067 + 1.0))) {
{
const Value t204559 = listOf(({ const Value t204554[] = {K2_86051, ({ Value t204558 = ({ Value t204555 = get(q2_86052, NM(103), SITE(129105)); add(t204555, Value(((e_86067 - 15.0) * 0.8))); }); add(t204558, Value((0.2 * num(({ const Value t204556 = T6_86053; ({ const Value t204557[] = {Value(e_86067)}; invoke(t204556, NM(61), SITE(129106), t204557, uint32_t(1)); }); }))))); }), z_86066}; call(G.foot4_3225, undefined, t204554, uint32_t(3)); })); Value px3_86068 = element(t204559, 0.0); Value y_86069 = element(t204559, 1.0); Value m3_86070 = element(t204559, 2.0); double h4_86071 = (num(add(y02_86065, Value((0.12 * num(({ const Value t204560 = T6_86053; ({ const Value t204561[] = {Value((e_86067 + 40.0))}; invoke(t204560, NM(61), SITE(129107), t204561, uint32_t(1)); }); })))))) * num(m3_86070));
(void)({ const Value t204562 = c2_86056; ({ const Value t204563[] = {add(px3_86068, Value((0.52 * num(m3_86070)))), Value((num(y_86069) - (h4_86071 * 0.6)))}; invoke(t204562, NM(326), SITE(129108), t204563, uint32_t(2)); }); });
(void)({ const Value t204564 = c2_86056; ({ const Value t204565[] = {px3_86068, Value((num(y_86069) - (h4_86071 * 0.6))), Value((0.52 * num(m3_86070))), Value((h4_86071 * 0.62)), Value(0.0), Value(0.0), Value(G.TAU42_3249)}; invoke(t204564, NM(324), SITE(129109), t204565, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t204567 = ({ const Value t204566[] = {listed({Value(113.0), Value(136.0), Value(80.0)})}; call(f3_86055, undefined, t204566, uint32_t(1)); }); set(c2_86056, NM(27), t204567, SITE(129110)); t204567; });
(void)({ const Value t204568 = c2_86056; invoke(t204568, NM(204), SITE(129111), nullptr, uint32_t(0)); });
return undefined;
}
// lot 105408
Value w14215(const Call& c) { Globals& G = *now_; (void)c;     Value raw_86355 = c[0]; Value i_86356 = c[1]; 
Value own9_86358 = f14216(i_86356, raw_86355);
if (!truthy(double(i32(num(i_86356)) & i32(1.0)))) {
return ({ const Value t205200[] = {i_86356}; call(raw_86355, undefined, t205200, uint32_t(1)); });
}
Value by3_86359 = listed({f14216(Value((num(i_86356) - 1.0)), raw_86355), f14216(add(i_86356, Value(1.0)), raw_86355)});
Value k_86360 = own9_86358;
while (truthy(({ const Value t205201 = by3_86359; ({ const Value t205202[] = {k_86360}; invoke(t205201, NM(443), SITE(129494), t205202, uint32_t(1)); }); }))) {
(void)(k_86360 = Value(Jmod(num(add(k_86360, Value(1.0))), 6.0)));
}
return (equal(k_86360, own9_86358) ? ({ const Value t205203[] = {i_86356}; call(raw_86355, undefined, t205203, uint32_t(1)); }) : Value((num(({ Value t205204 = G.LOTS2_3311; element(t205204, k_86360); })) - 0.03)));
}
// viewstalls 105754
Value w14240(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86525 = c[0]; Value i_86526 = c[1]; Value T6_86527 = c[2]; 
const Value t205719 = T6_86527; needObject(t205719); Value r4_86528 = get(t205719, NM(61), SITE(129796)); Value P15_86529 = ({ const Value t205720[] = {K2_86525, T6_86527, ({ const Value t205721[] = {T6_86527}; call(G.flip2_3293, undefined, t205721, uint32_t(1)); })}; call(G.P02_3290, undefined, t205720, uint32_t(3)); }); Value wood5_86530 = ({ const Value t205722 = T6_86527; ({ const Value t205723[] = {listed({Value(124.0), Value(96.0), Value(74.0)})}; invoke(t205722, NM(559), SITE(129797), t205723, uint32_t(1)); }); });
{ double e_86531 = 0.0;
for (; (e_86531 < 4.0); (e_86531 = (e_86531 + 1.0))) {
{
double a2_86532 = ((-20.0) + (e_86531 * 7.0)); Value q2_86533 = ({ const Value t205725 = T6_86527; ({ const Value t205726[] = {({ Value t205728 = G.STRONG_3088; element(t205728, Jmod(num(({ double t205727 = (e_86531 * 2.0); add(Value(t205727), get(i_86526, NM(492), SITE(129798))); })), 9.0)); })}; invoke(t205725, NM(559), SITE(129799), t205726, uint32_t(1)); }); });
(void)({ const Value t205729 = P15_86529; ({ const Value t205730[] = {listed({listed({listed({Value(a2_86532), Value(0.0)}), listed({Value(a2_86532), Value(2.7)})}), listed({listed({Value((a2_86532 + 5.4)), Value(0.0)}), listed({Value((a2_86532 + 5.4)), Value(2.5)})})}), wood5_86530, Value(Jmax(1.1, (0.14 * num(get(T6_86527, NM(302), SITE(129800))))))}; invoke(t205729, NM(210), SITE(129801), t205730, uint32_t(3)); }); });
(void)({ const Value t205731 = P15_86529; ({ const Value t205732[] = {listed({listed({Value((a2_86532 - 0.5)), Value(2.6)}), listed({Value((a2_86532 - 0.1)), Value(3.1)}), listed({Value((a2_86532 + 5.6)), Value(2.9)}), listed({Value((a2_86532 + 6.0)), Value(2.4)})}), ({ const Value t205733 = T6_86527; ({ const Value t205734[] = {listed({Value(172.0), Value(166.0), Value(152.0)})}; invoke(t205733, NM(559), SITE(129802), t205734, uint32_t(1)); }); })}; invoke(t205731, NM(562), SITE(129803), t205732, uint32_t(2)); }); });
{ double k_86534 = 0.0;
for (; (k_86534 < 5.0); (k_86534 = (k_86534 + 1.0))) {
(void)({ const Value t205736 = P15_86529; ({ const Value t205737[] = {Value(((a2_86532 + 0.3) + k_86534)), Value(1.1), Value(0.9), Value(1.3), ({ const Value t205738 = T6_86527; ({ const Value t205739[] = {({ Value t205742 = G.STRONG_3088; element(t205742, Jmod(num(({ double t205741 = ({ double t205740 = e_86531; (t205740 + k_86534); }); add(Value(t205741), get(i_86526, NM(492), SITE(129804))); })), 9.0)); })}; invoke(t205738, NM(559), SITE(129805), t205739, uint32_t(1)); }); }), Value(less(get(T6_86527, NM(302), SITE(129806)), Value(4.0), 1))}; invoke(t205736, NM(476), SITE(129807), t205737, uint32_t(6)); }); });
} }
(void)({ const Value t205743 = P15_86529; ({ const Value t205744[] = {Value((a2_86532 + 0.2)), Value(0.7), Value(5.0), Value(0.2), wood5_86530}; invoke(t205743, NM(476), SITE(129808), t205744, uint32_t(5)); }); });
{ double k_86535 = 0.0;
for (; (k_86535 < 6.0); (k_86535 = (k_86535 + 1.0))) {
(void)({ const Value t205746 = P15_86529; ({ const Value t205747[] = {listed({listed({Value(((a2_86532 + 0.4) + (k_86535 * 0.8))), Value(0.9)}), listed({Value(((a2_86532 + 0.5) + (k_86535 * 0.8))), Value((1.2 + (0.4 * num(({ const Value t205748[] = {Value(({ double t205749 = k_86535; (t205749 + (e_86531 * 7.0)); }))}; call(r4_86528, undefined, t205748, uint32_t(1)); })))))}), listed({Value(((a2_86532 + 0.8) + (k_86535 * 0.8))), Value(0.9)})}), ({ const Value t205750 = T6_86527; ({ const Value t205751[] = {listed({Value(96.0), Value(68.0), Value(52.0)})}; invoke(t205750, NM(559), SITE(129809), t205751, uint32_t(1)); }); }), Value(false)}; invoke(t205746, NM(562), SITE(129810), t205747, uint32_t(3)); }); });
} }
if (less(({ const Value t205752[] = {K2_86525, ({ Value t205753 = get(i_86526, NM(492), SITE(129811)); add(t205753, Value(e_86531)); })}; call(G.day10_3080, undefined, t205752, uint32_t(2)); }), Value(0.4), 1)) {
(void)({ const Value t205754 = K2_86525; ({ const Value t205755[] = {({ Value t205756 = get(i_86526, NM(103), SITE(129812)); add(t205756, Value((num(get(P15_86529, NM(370), SITE(129813))) * (a2_86532 + 2.6)))); }), Value((num(get(i_86526, NM(493), SITE(129814))) - 0.8)), ({ Obj* t205757 = object(3); copyInto(t205757, ({ const Value t205758 = K2_86525; ({ const Value t205759[] = {({ Value t205760 = get(i_86526, NM(492), SITE(129815)); add(t205760, Value(e_86531)); })}; invoke(t205758, NM(631), SITE(129816), t205759, uint32_t(1)); }); })); t205757->put(NM(361), (truthy(double(i32(e_86531) & i32(1.0))) ? TX(1413) : TX(500))); t205757->put(NM(370), Value((truthy(double(i32(e_86531) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t205757}; })}; invoke(t205754, NM(505), SITE(129817), t205755, uint32_t(3)); }); });
}
(void)({ q2_86533; undefined; });
}
} }
(void)({ const Value t205761 = P15_86529; ({ const Value t205762[] = {({ Arr* t205763 = array(3); t205763->push(listed({listed({Value(9.0), Value(1.0)}), listed({Value(27.0), Value(1.0)})})); t205763->push(listed({listed({Value(9.0), Value(0.5)}), listed({Value(27.0), Value(0.5)})})); spread(t205763, ({ const Value t205764 = listed({Value(9.0), Value(13.5), Value(18.0), Value(22.5), Value(27.0)}); ({ const Value t205765[] = {Value(function(w14241, "", 1, {}, 2))}; invoke(t205764, NM(16), SITE(129818), t205765, uint32_t(1)); }); })); Value{t205763}; }), ({ const Value t205766 = T6_86527; ({ const Value t205767[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; invoke(t205766, NM(559), SITE(129819), t205767, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T6_86527, NM(302), SITE(129820))))))}; invoke(t205761, NM(210), SITE(129821), t205762, uint32_t(3)); }); });
(void)({ const Value t205768 = P15_86529; ({ const Value t205769[] = {Value(18.0), Value(1.7), Value(7.0), Value(2.0), ({ const Value t205770 = T6_86527; ({ const Value t205771[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; invoke(t205770, NM(559), SITE(129822), t205771, uint32_t(1)); }); })}; invoke(t205768, NM(476), SITE(129823), t205769, uint32_t(5)); }); });
(void)({ const Value t205772 = P15_86529; ({ const Value t205773[] = {TX(13189), Value(21.5), Value(2.3), Value(0.9), ({ const Value t205774 = K2_86525; ({ const Value t205775[] = {listed({Value(240.0), Value(224.0), Value(180.0)}), Value(0.95)}; invoke(t205774, NM(555), SITE(129824), t205775, uint32_t(2)); }); })}; invoke(t205772, NM(39), SITE(129825), t205773, uint32_t(5)); }); });
(void)({ const Value t205776 = P15_86529; ({ const Value t205777[] = {listed({listed({listed({Value(18.6), Value(0.0)}), listed({Value(18.6), Value(1.7)})}), listed({listed({Value(24.4), Value(0.0)}), listed({Value(24.4), Value(1.7)})})}), wood5_86530, Value(1.4)}; invoke(t205776, NM(210), SITE(129826), t205777, uint32_t(3)); }); });
if (less(({ const Value t205778[] = {K2_86525, get(i_86526, NM(492), SITE(129827))}; call(G.day10_3080, undefined, t205778, uint32_t(2)); }), Value(0.4), 1)) {
{
(void)({ const Value t205779 = K2_86525; ({ const Value t205780[] = {({ Value t205781 = get(i_86526, NM(103), SITE(129828)); add(t205781, Value((num(get(P15_86529, NM(370), SITE(129829))) * 12.0))); }), Value((num(get(i_86526, NM(493), SITE(129830))) - 0.6)), ({ Obj* t205782 = object(3); copyInto(t205782, ({ const Value t205783 = K2_86525; ({ const Value t205784[] = {add(get(i_86526, NM(492), SITE(129831)), Value(11.0))}; invoke(t205783, NM(631), SITE(129832), t205784, uint32_t(1)); }); })); t205782->put(NM(84), TX(1075)); t205782->put(NM(370), get(P15_86529, NM(370), SITE(129833))); Value{t205782}; })}; invoke(t205779, NM(505), SITE(129834), t205780, uint32_t(3)); }); });
(void)({ const Value t205785 = K2_86525; ({ const Value t205786[] = {({ Value t205787 = get(i_86526, NM(103), SITE(129835)); add(t205787, Value((num(get(P15_86529, NM(370), SITE(129836))) * 13.4))); }), Value((num(get(i_86526, NM(493), SITE(129837))) - 0.6)), ({ Obj* t205788 = object(2); copyInto(t205788, ({ const Value t205789 = K2_86525; ({ const Value t205790[] = {add(get(i_86526, NM(492), SITE(129838)), Value(12.0))}; invoke(t205789, NM(631), SITE(129839), t205790, uint32_t(1)); }); })); t205788->put(NM(370), get(P15_86529, NM(370), SITE(129840))); Value{t205788}; })}; invoke(t205785, NM(505), SITE(129841), t205786, uint32_t(3)); }); });
}
}
return undefined;
}
// tentsouk 105864
Value w14251(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86608 = c[0]; Value i_86609 = c[1]; Value T6_86610 = c[2]; 
const Value t205992 = T6_86610; needObject(t205992); Value r4_86611 = get(t205992, NM(61), SITE(129940)); Value P15_86612 = ({ const Value t205993[] = {K2_86608, T6_86610}; call(G.P02_3290, undefined, t205993, uint32_t(2)); });
{ double y_86613 = 1.0;
for (; (y_86613 >= 0.0); (y_86613 = (y_86613 - 1.0))) {
{ double e_86614 = 0.0;
for (; (e_86614 < 8.0); (e_86614 = (e_86614 + 1.0))) {
{
double a2_86615 = ({ double t205996 = ((-30.0) + (e_86614 * 7.6)); (t205996 + (y_86613 * 3.0)); }); double b_86616 = (y_86613 * 1.4); Value q2_86617 = ({ Value t205999 = listed({listed({Value(232.0), Value(226.0), Value(208.0)}), listed({Value(150.0), Value(112.0), Value(84.0)}), listed({Value(206.0), Value(192.0), Value(160.0)}), listed({Value(92.0), Value(74.0), Value(66.0)})}); element(t205999, Jmod(num(({ double t205998 = ({ double t205997 = (e_86614 * 3.0); (t205997 + y_86613); }); add(Value(t205998), get(i_86609, NM(492), SITE(129941))); })), 4.0)); });
(void)({ const Value t206000 = P15_86612; ({ const Value t206001[] = {listed({listed({Value(a2_86615), Value((b_86616 + 1.6))}), listed({Value((a2_86615 + 1.4)), Value((b_86616 + 2.0)), Value((a2_86615 + 2.8)), Value((b_86616 + 3.2))}), listed({Value((a2_86615 + 4.2)), Value((b_86616 + 2.0)), Value((a2_86615 + 5.6)), Value((b_86616 + 1.6))})}), ({ const Value t206002 = T6_86610; ({ const Value t206003[] = {q2_86617}; invoke(t206002, NM(559), SITE(129942), t206003, uint32_t(1)); }); })}; invoke(t206000, NM(747), SITE(129943), t206001, uint32_t(2)); }); });
(void)({ const Value t206004 = P15_86612; ({ const Value t206005[] = {listed({listed({listed({Value(a2_86615), Value((b_86616 + 1.6))}), listed({Value((a2_86615 - 0.5)), Value(b_86616)})}), listed({listed({Value((a2_86615 + 5.6)), Value((b_86616 + 1.6))}), listed({Value((a2_86615 + 6.1)), Value(b_86616)})}), listed({listed({Value((a2_86615 + 2.8)), Value(b_86616)}), listed({Value((a2_86615 + 2.8)), Value((b_86616 + 3.0))})})}), ({ const Value t206006 = T6_86610; ({ const Value t206007[] = {listed({Value(140.0), Value(114.0), Value(90.0)})}; invoke(t206006, NM(559), SITE(129944), t206007, uint32_t(1)); }); }), Value(0.9)}; invoke(t206004, NM(210), SITE(129945), t206005, uint32_t(3)); }); });
if (!truthy(y_86613)) {
{ double k_86618 = 0.0;
for (; (k_86618 < 6.0); (k_86618 = (k_86618 + 1.0))) {
(void)({ const Value t206009 = P15_86612; ({ const Value t206010[] = {Value(((a2_86615 + 0.6) + (k_86618 * 0.8))), Value(0.26), Value(0.3), ({ const Value t206011 = T6_86610; ({ const Value t206012[] = {({ Value t206014 = listed({listed({Value(118.0), Value(137.0), Value(87.0)}), listed({Value(196.0), Value(120.0), Value(74.0)}), listed({Value(214.0), Value(172.0), Value(84.0)}), listed({Value(170.0), Value(84.0), Value(58.0)})}); element(t206014, Jmod(({ double t206013 = e_86614; (t206013 + double(i32(k_86618) >> (u32(1.0) & 31))); }), 4.0)); })}; invoke(t206011, NM(559), SITE(129946), t206012, uint32_t(1)); }); }), Value(less(get(T6_86610, NM(302), SITE(129947)), Value(3.0), 1))}; invoke(t206009, NM(349), SITE(129948), t206010, uint32_t(5)); }); });
} }
}
}
} }
} }
(void)({ const Value t206015[] = {K2_86608, ({ const Value t206016[] = {K2_86608, get(i_86609, NM(492), SITE(129949))}; call(G.day10_3080, undefined, t206016, uint32_t(2)); }), Value(function(w14252, "", 0, {K2_86608, i_86609}, 2))}; call(G.show_3082, undefined, t206015, uint32_t(3)); });
(void)({ r4_86611; undefined; });
return undefined;
}
// woolmules 106456
Value w14313(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87040 = c[0]; Value q2_87041 = c[1]; Value T6_87042 = c[2]; 
double dir_87043 = (less(({ const Value t207342 = T6_87042; ({ const Value t207343[] = {Value(1.0)}; invoke(t207342, NM(61), SITE(130806), t207343, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t207345 = listOf(({ const Value t207344[] = {K2_87040, T6_87042, Value(0.9), Value(36.0)}; call(G.pace2_3318, undefined, t207344, uint32_t(4)); })); Value u_87044 = element(t207345, 0.0); Value a2_87045 = element(t207345, 1.0); Value f3_87046 = get(T6_87042, NM(204), SITE(130807));
(void)({ const Value t207346[] = {K2_87040, a2_87045, Value(function(w14314, "", 0, {K2_87040, q2_87041, Value(dir_87043), u_87044, T6_87042, f3_87046}, 2))}; call(G.faded_3319, undefined, t207346, uint32_t(3)); });
return undefined;
}
// strand 106548
Value w14336(const Call& c) { Globals& G = *now_; (void)c;     Value X_87163 = c[0]; Value z_87164 = c[1]; Value base11_87165 = c[2]; Value k_87166 = c[3]; Value sd_87167 = c[4]; 
return (less(z_87164, Value(45.0), 0) ? base11_87165 : ({ const Value t207518[] = {base11_87165, Value((1.4 + (0.8 * num(({ const Value t207519[] = {sd_87167, k_87166, X_87163, z_87164}; call(G.roll3_3333, undefined, t207519, uint32_t(4)); }))))), Value(Jpow(num(({ const Value t207520[] = {z_87164, Value(45.0), Value(92.0)}; call(G.ease_267, undefined, t207520, uint32_t(3)); })), 0.6))}; call(G.mix3_265, undefined, t207518, uint32_t(3)); }));
}
// share5 109375
Value w14548(const Call& c) { (void)c;     Value K2_87765 = c[0]; Value X_87766 = c[1]; Value k_87767 = c[2]; 
return ({ const Value t208726 = get(K2_87765, NM(500), SITE(131509)); ({ const Value t208727[] = {X_87766, Value(function(w14549, "", 1, {k_87767}, 2))}; invoke(t208726, NM(267), SITE(131510), t208727, uint32_t(2)); }); });
}
// tarpon 110851
Value w14650(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88611 = c[0]; Value q2_88612 = c[1]; Value T6_88613 = c[2]; 
double t_88614 = Jmod(num(({ double t211400 = (num(get(K2_88611, NM(502), SITE(133130))) * 0.16); add(Value(t211400), ({ const Value t211398 = T6_88613; ({ const Value t211399[] = {Value(1.0)}; invoke(t211398, NM(61), SITE(133131), t211399, uint32_t(1)); }); })); })), 1.0); double u_88615 = (t_88614 / 0.13);
if ((u_88615 > 1.0)) {
return undefined;
}
Value z_88616 = get(q2_88612, NM(493), SITE(133132)); double m3_88617 = ({ Value t211401 = get(K2_88611, NM(116), SITE(133133)); (num(t211401) / num(add(z_88616, get(K2_88611, NM(587), SITE(133134))))); }); const Value t211402 = K2_88611; needObject(t211402); Value c2_88618 = get(t211402, NM(186), SITE(133135)); Value x_88619 = ({ const Value t211403 = K2_88611; ({ const Value t211404[] = {add(get(q2_88612, NM(103), SITE(133136)), Value((u_88615 * 2.0))), z_88616}; invoke(t211403, NM(592), SITE(133137), t211404, uint32_t(2)); }); }); Value y_88620 = ({ const Value t211405 = K2_88611; ({ const Value t211406[] = {Value(0.0), z_88616}; invoke(t211405, NM(593), SITE(133138), t211406, uint32_t(2)); }); });
(void)({ const Value t211407 = c2_88618; invoke(t211407, NM(35), SITE(133139), nullptr, uint32_t(0)); });
(void)({ const Value t211408 = c2_88618; invoke(t211408, NM(119), SITE(133140), nullptr, uint32_t(0)); });
(void)({ const Value t211409 = c2_88618; ({ const Value t211410[] = {Value((num(x_88619) - 60.0)), Value((num(y_88620) - 90.0)), Value(120.0), Value(90.0)}; invoke(t211409, NM(120), SITE(133141), t211410, uint32_t(4)); }); });
(void)({ const Value t211411 = c2_88618; invoke(t211411, NM(121), SITE(133142), nullptr, uint32_t(0)); });
(void)({ const Value t211412 = c2_88618; ({ const Value t211413[] = {x_88619, Value((num(y_88620) - (((std::sin((M_PI * u_88615)) * 1.7) - 0.3) * m3_88617)))}; invoke(t211412, NM(187), SITE(133143), t211413, uint32_t(2)); }); });
(void)({ const Value t211414 = c2_88618; ({ const Value t211415[] = {Value(((-1.1) * std::cos((M_PI * u_88615))))}; invoke(t211414, NM(279), SITE(133144), t211415, uint32_t(1)); }); });
Value P15_88621 = ({ const Value t211416[] = {K2_88611, Value(0.0), Value(0.0), Value(m3_88617), get(T6_88613, NM(190), SITE(133145))}; call(G.pen5_3174, undefined, t211416, uint32_t(5)); });
(void)({ const Value t211417 = P15_88621; ({ const Value t211418[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-1.25)), Value(0.34)}), listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.25)), Value((-0.34))}), listed({Value((-0.9)), Value(0.0)}), listed({Value(0.0), Value((-0.42)), Value(0.9), Value(0.0)}), listed({Value(0.0), Value(0.42), Value((-0.9)), Value(0.0)})}), ({ const Value t211419 = T6_88613; ({ const Value t211420[] = {listed({Value(206.0), Value(214.0), Value(212.0)})}; invoke(t211419, NM(204), SITE(133146), t211420, uint32_t(1)); }); })}; invoke(t211417, NM(747), SITE(133147), t211418, uint32_t(2)); }); });
(void)({ const Value t211421 = c2_88618; invoke(t211421, NM(40), SITE(133148), nullptr, uint32_t(0)); });
(void)({ Value t211425 = get(K2_88611, NM(186), SITE(133152)); ({ const Value t211424 = ({ const Value t211422 = K2_88611; ({ const Value t211423[] = {G.WHITE17_3410, Value((0.5 * num(get(get(K2_88611, NM(207), SITE(133149)), NM(576), SITE(133150)))))}; invoke(t211422, NM(555), SITE(133151), t211423, uint32_t(2)); }); }); set(t211425, NM(27), t211424, SITE(133153)); t211424; }); });
(void)({ const Value t211426 = get(K2_88611, NM(186), SITE(133154)); ({ const Value t211427[] = {Value((num(x_88619) - m3_88617)), Value((num(y_88620) - 1.0)), Value((2.0 * m3_88617)), Value(1.4)}; invoke(t211426, NM(46), SITE(133155), t211427, uint32_t(4)); }); });
return undefined;
}
// fruitstand 111041
Value w14674(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88765 = c[0]; Value q2_88766 = c[1]; Value T6_88767 = c[2]; 
Value P15_88768 = ({ const Value t211851[] = {K2_88765, T6_88767}; call(G.small6_3422, undefined, t211851, uint32_t(2)); }); Value f3_88769 = get(T6_88767, NM(204), SITE(133443)); const Value t211852 = T6_88767; needObject(t211852); Value r4_88770 = get(t211852, NM(61), SITE(133444));
(void)({ const Value t211853 = T6_88767; ({ const Value t211854[] = {get(T6_88767, NM(7), SITE(133445)), get(T6_88767, NM(8), SITE(133446)), Value(3.0)}; invoke(t211853, NM(239), SITE(133447), t211854, uint32_t(3)); }); });
(void)({ const Value t211855 = P15_88768; ({ const Value t211856[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.5)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.5)})})}), ({ const Value t211857[] = {listed({Value(170.0), Value(148.0), Value(118.0)})}; call(f3_88769, undefined, t211857, uint32_t(1)); }), Value(1.6)}; invoke(t211855, NM(210), SITE(133448), t211856, uint32_t(3)); }); });
(void)({ const Value t211858 = P15_88768; ({ const Value t211859[] = {listed({listed({Value((-2.9)), Value(2.4)}), listed({Value((-2.5)), Value(3.1)}), listed({Value(2.7), Value(3.1)}), listed({Value(3.0), Value(2.4)})}), ({ const Value t211860[] = {listed({Value(115.0), Value(141.0), Value(97.0)})}; call(f3_88769, undefined, t211860, uint32_t(1)); })}; invoke(t211858, NM(562), SITE(133449), t211859, uint32_t(2)); }); });
{ double e_88771 = 0.0;
for (; (e_88771 < 6.0); (e_88771 = (e_88771 + 1.0))) {
if (truthy(double(i32(e_88771) & i32(1.0)))) {
(void)({ const Value t211862 = P15_88768; ({ const Value t211863[] = {listed({listed({Value(((-2.9) + (e_88771 * 0.98))), Value(2.4)}), listed({Value(((-2.5) + (e_88771 * 0.87))), Value(3.1)}), listed({Value(((-2.5) + ((e_88771 + 1.0) * 0.87))), Value(3.1)}), listed({Value(((-2.9) + ((e_88771 + 1.0) * 0.98))), Value(2.4)})}), ({ const Value t211864[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(f3_88769, undefined, t211864, uint32_t(1)); }), Value(false)}; invoke(t211862, NM(562), SITE(133450), t211863, uint32_t(3)); }); });
}
} }
(void)({ const Value t211865 = K2_88765; ({ const Value t211866[] = {add(get(q2_88766, NM(103), SITE(133451)), Value(0.4)), add(get(q2_88766, NM(493), SITE(133452)), Value(0.6)), ({ Obj* t211867 = object(3); copyInto(t211867, ({ const Value t211868 = K2_88765; ({ const Value t211869[] = {get(q2_88766, NM(495), SITE(133453))}; invoke(t211868, NM(631), SITE(133454), t211869, uint32_t(1)); }); })); t211867->put(NM(297), Value(2.0)); t211867->put(NM(469), TX(13434)); Value{t211867}; })}; invoke(t211865, NM(505), SITE(133455), t211866, uint32_t(3)); }); });
(void)({ const Value t211870 = P15_88768; ({ const Value t211871[] = {Value((-2.3)), Value(0.0), Value(4.6), Value(0.95), ({ const Value t211872[] = {listed({Value(196.0), Value(170.0), Value(132.0)})}; call(f3_88769, undefined, t211872, uint32_t(1)); })}; invoke(t211870, NM(476), SITE(133456), t211871, uint32_t(5)); }); });
{ double e_88772 = 0.0;
for (; (e_88772 < 11.0); (e_88772 = (e_88772 + 1.0))) {
(void)({ const Value t211874 = P15_88768; ({ const Value t211875[] = {Value(((-2.05) + (e_88772 * 0.41))), Value((1.08 + (double(i32(e_88772) & i32(1.0)) * 0.1))), Value(0.17), ({ const Value t211876[] = {({ Value t211877 = listed({listed({Value(230.0), Value(142.0), Value(58.0)}), listed({Value(234.0), Value(206.0), Value(92.0)}), listed({Value(133.0), Value(153.0), Value(97.0)}), listed({Value(206.0), Value(88.0), Value(66.0)})}); element(t211877, Jmod(double(i32((e_88772 / 3.0)) | i32(0.0)), 4.0)); })}; call(f3_88769, undefined, t211876, uint32_t(1)); }), Value(false)}; invoke(t211874, NM(349), SITE(133457), t211875, uint32_t(5)); }); });
} }
(void)({ const Value t211878 = P15_88768; ({ const Value t211879[] = {Value((-1.8)), Value(1.9), Value(3.6), Value(0.5), ({ const Value t211880[] = {listed({Value(240.0), Value(234.0), Value(214.0)})}; call(f3_88769, undefined, t211880, uint32_t(1)); })}; invoke(t211878, NM(476), SITE(133458), t211879, uint32_t(5)); }); });
(void)({ const Value t211881 = P15_88768; ({ const Value t211882[] = {({ Value t211884 = listed({TX(13435), TX(13436), TX(13437), TX(13438)}); element(t211884, double(i32((num(({ const Value t211883[] = {Value(1.0)}; call(r4_88770, undefined, t211883, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(2.02), Value(0.34), ({ const Value t211885 = K2_88765; ({ const Value t211886[] = {listed({Value(150.0), Value(52.0), Value(40.0)})}; invoke(t211885, NM(555), SITE(133459), t211886, uint32_t(1)); }); })}; invoke(t211881, NM(39), SITE(133460), t211882, uint32_t(5)); }); });
(void)({ const Value t211887[] = {K2_88765, made(SHAPE(520), {TX(1735), Value((num(get(q2_88766, NM(103), SITE(133461))) - 6.4)), Value(1.0), Value(0.0), Value(5.4), ({ Value t211888 = G.COATS5_3426; element(t211888, double(i32(num(get(q2_88766, NM(495), SITE(133462)))) & i32(7.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(q2_88766, NM(493), SITE(133463))) - 0.4)), (less(get(q2_88766, NM(493), SITE(133466)), Value(52.0), 0) ? get(get(K2_88765, NM(500), SITE(133464)), NM(42), SITE(133465)) : Value(function(w14675, "", 1, {K2_88765, q2_88766}, 2)))}; call(G.park_3425, undefined, t211887, uint32_t(4)); });
return undefined;
}
// fireflies 111123
Value w14684(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88830 = c[0]; Value q2_88831 = c[1]; Value T6_88832 = c[2]; 
const Value t212083 = K2_88830; needObject(t212083); Value c2_88833 = get(t212083, NM(186), SITE(133603)); Value css12_88834 = get(t212083, NM(555), SITE(133604)); Value L5_88835 = get(t212083, NM(207), SITE(133605)); Value time_88836 = get(t212083, NM(502), SITE(133606));
if (less(get(get(K2_88830, NM(501), SITE(133607)), NM(489), SITE(133608)), Value(0.3), 1)) {
return undefined;
}
{ double j_88837 = 0.0;
for (; (j_88837 < 20.0); (j_88837 = (j_88837 + 1.0))) {
{
double p_88838 = ({ double t212089 = Jpow(Jmax(0.0, std::sin(({ double t212087 = (num(time_88836) * (0.7 + (0.5 * num(({ const Value t212085 = T6_88832; ({ const Value t212086[] = {Value(j_88837)}; invoke(t212085, NM(61), SITE(133609), t212086, uint32_t(1)); }); }))))); (t212087 + (j_88837 * 2.4)); }))), 6.0); (t212089 * num(({ const Value t212088[] = {get(L5_88835, NM(65), SITE(133610)), Value(0.6), Value(0.95)}; call(G.ease_267, undefined, t212088, uint32_t(3)); }))); });
if ((p_88838 < 0.03)) {
continue;
}
Value X_88839 = ({ Value t212094 = ({ Value t212092 = get(q2_88831, NM(103), SITE(133611)); add(t212092, Value(((num(({ const Value t212090 = T6_88832; ({ const Value t212091[] = {Value((20.0 + j_88837))}; invoke(t212090, NM(61), SITE(133612), t212091, uint32_t(1)); }); })) - 0.5) * 30.0))); }); add(t212094, Value((0.8 * std::sin(({ double t212093 = (num(time_88836) * 0.5); (t212093 + j_88837); }))))); }); double z_88840 = ({ Value t212097 = get(q2_88831, NM(493), SITE(133613)); (num(t212097) - (5.0 * num(({ const Value t212095 = T6_88832; ({ const Value t212096[] = {Value((40.0 + j_88837))}; invoke(t212095, NM(61), SITE(133614), t212096, uint32_t(1)); }); })))); }); double m3_88841 = ({ Value t212098 = get(K2_88830, NM(116), SITE(133615)); (num(t212098) / num(add(Value(z_88840), get(K2_88830, NM(587), SITE(133616))))); }); Value x_88842 = ({ const Value t212099 = K2_88830; ({ const Value t212100[] = {X_88839, Value(z_88840)}; invoke(t212099, NM(592), SITE(133617), t212100, uint32_t(2)); }); }); Value y_88843 = ({ const Value t212101 = K2_88830; ({ const Value t212102[] = {({ Value t212107 = add(({ const Value t212103 = get(K2_88830, NM(104), SITE(133618)); ({ const Value t212104[] = {X_88839, Value(z_88840)}; invoke(t212103, NM(81), SITE(133619), t212104, uint32_t(2)); }); }), Value(0.5)); add(t212107, Value((2.0 * num(({ const Value t212105 = T6_88832; ({ const Value t212106[] = {Value((60.0 + j_88837))}; invoke(t212105, NM(61), SITE(133620), t212106, uint32_t(1)); }); }))))); }), Value(z_88840)}; invoke(t212101, NM(593), SITE(133621), t212102, uint32_t(2)); }); });
(void)({ const Value t212108[] = {K2_88830, x_88842, y_88843, Value(5.0), listed({Value(210.0), Value(255.0), Value(120.0)}), Value((0.5 * p_88838))}; call(G.glow3_3175, undefined, t212108, uint32_t(6)); });
(void)({ const Value t212110 = ({ const Value t212109[] = {listed({Value(236.0), Value(255.0), Value(170.0)}), Value(p_88838)}; call(css12_88834, undefined, t212109, uint32_t(2)); }); set(c2_88833, NM(27), t212110, SITE(133622)); t212110; });
(void)({ const Value t212111 = c2_88833; ({ const Value t212112[] = {Value((num(x_88842) - 0.8)), Value((num(y_88843) - 0.8)), Value(1.6), Value(1.6)}; invoke(t212111, NM(46), SITE(133623), t212112, uint32_t(4)); }); });
(void)({ m3_88841; undefined; });
}
} }
return undefined;
}
// season2 111561
Value w14709(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88937 = c[0]; 
Value d_88938 = ({ const Value t212404[] = {K2_88937}; call(G.doyOf2_3487, undefined, t212404, uint32_t(1)); });
return Value(({ double t212407 = (1.0 - num(({ const Value t212405[] = {d_88938, Value(95.0), Value(112.0)}; call(G.ease_267, undefined, t212405, uint32_t(3)); }))); Jmax(t212407, num(({ const Value t212406[] = {d_88938, Value(285.0), Value(300.0)}; call(G.ease_267, undefined, t212406, uint32_t(3)); }))); }));
}
// springpool 112774
Value w14785(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89463 = c[0]; Value i_89464 = c[1]; Value T6_89465 = c[2]; 
const Value t213917 = K2_89463; needObject(t213917); Value c2_89466 = get(t213917, NM(186), SITE(134613)); Value L5_89467 = get(t213917, NM(207), SITE(134614)); Value css12_89468 = get(t213917, NM(555), SITE(134615)); Value mixc18_89469 = get(t213917, NM(556), SITE(134616)); const Value t213918 = T6_89465; needObject(t213918); Value r4_89470 = get(t213918, NM(61), SITE(134617)); Value X_89471 = get(i_89464, NM(103), SITE(134618)); double zf_89472 = 122.0; double zn_89473 = 58.0; Value sd_89474 = get(get(K2_89463, NM(500), SITE(134619)), NM(492), SITE(134620)); Value H7_89475 = ({ const Value t213919[] = {K2_89463, X_89471}; call(G.levOf_3513, undefined, t213919, uint32_t(2)); }); Value at19_89476 = Value(function(w14786, "at19", 2, {K2_89463, X_89471, H7_89475}, 2));
Value y02_89479 = element(({ const Value t213920[] = {Value(0.0), Value(zf_89472)}; call(at19_89476, undefined, t213920, uint32_t(2)); }), 1.0); Value y12_89480 = element(({ const Value t213921[] = {Value(0.0), Value(zn_89473)}; call(at19_89476, undefined, t213921, uint32_t(2)); }), 1.0); Value sky3_89481 = (truthy(get(L5_89467, NM(602), SITE(134624))) ? ({ const Value t213922[] = {get(L5_89467, NM(579), SITE(134621)), get(L5_89467, NM(13), SITE(134622)), Value(0.3)}; call(mixc18_89469, undefined, t213922, uint32_t(3)); }) : get(L5_89467, NM(579), SITE(134623)));
(void)f14788(1.06, c2_89466, at19_89476, sd_89474, i_89464, zn_89473, zf_89472);
(void)({ const Value t213925 = ({ const Value t213923 = T6_89465; ({ const Value t213924[] = {listed({Value(222.0), Value(212.0), Value(184.0)})}; invoke(t213923, NM(559), SITE(134625), t213924, uint32_t(1)); }); }); set(c2_89466, NM(27), t213925, SITE(134626)); t213925; });
(void)({ const Value t213926 = c2_89466; invoke(t213926, NM(204), SITE(134627), nullptr, uint32_t(0)); });
(void)f14788(1.0, c2_89466, at19_89476, sd_89474, i_89464, zn_89473, zf_89472);
Value g_89482 = ({ const Value t213927 = c2_89466; ({ const Value t213928[] = {Value(0.0), y02_89479, Value(0.0), y12_89480}; invoke(t213927, NM(301), SITE(134628), t213928, uint32_t(4)); }); });
(void)({ const Value t213929 = g_89482; ({ const Value t213930[] = {Value(0.0), ({ const Value t213931[] = {({ const Value t213932[] = {({ const Value t213933[] = {({ const Value t213934 = L5_89467; ({ const Value t213935[] = {listed({Value(72.0), Value(158.0), Value(164.0)})}; invoke(t213934, NM(193), SITE(134629), t213935, uint32_t(1)); }); }), sky3_89481, Value(0.22)}; call(mixc18_89469, undefined, t213933, uint32_t(3)); }), get(L5_89467, NM(104), SITE(134630)), Value(0.12)}; call(mixc18_89469, undefined, t213932, uint32_t(3)); })}; call(css12_89468, undefined, t213931, uint32_t(1)); })}; invoke(t213929, NM(45), SITE(134631), t213930, uint32_t(2)); }); });
(void)({ const Value t213936 = g_89482; ({ const Value t213937[] = {Value(1.0), ({ const Value t213938[] = {({ const Value t213939[] = {({ const Value t213940 = L5_89467; ({ const Value t213941[] = {listed({Value(158.0), Value(216.0), Value(200.0)})}; invoke(t213940, NM(193), SITE(134632), t213941, uint32_t(1)); }); }), sky3_89481, Value(0.14)}; call(mixc18_89469, undefined, t213939, uint32_t(3)); })}; call(css12_89468, undefined, t213938, uint32_t(1)); })}; invoke(t213936, NM(45), SITE(134633), t213937, uint32_t(2)); }); });
(void)({ const Value t213942 = g_89482; set(c2_89466, NM(27), t213942, SITE(134634)); t213942; });
(void)({ const Value t213943 = c2_89466; invoke(t213943, NM(204), SITE(134635), nullptr, uint32_t(0)); });
const Value t213945 = listOf(({ const Value t213944[] = {Value(4.0), Value(88.0)}; call(at19_89476, undefined, t213944, uint32_t(2)); })); Value cx_89483 = element(t213945, 0.0); Value cy_89484 = element(t213945, 1.0); double m3_89485 = ({ Value t213946 = get(K2_89463, NM(116), SITE(134636)); (num(t213946) / num(add(Value(88.0), get(K2_89463, NM(587), SITE(134637))))); });
for (Walk t213947(listed({listed({Value(1.0), listed({Value(48.0), Value(150.0), Value(176.0)}), Value(0.55)}), listed({Value(0.66), listed({Value(28.0), Value(112.0), Value(160.0)}), Value(0.6)}), listed({Value(0.34), listed({Value(20.0), Value(74.0), Value(130.0)}), Value(0.65)})})); t213947.next();) { const Value t213948 = listOf(t213947.now()); Value k_89495 = element(t213948, 0.0); Value q2_89496 = element(t213948, 1.0); Value a2_89497 = element(t213948, 2.0);
{
(void)({ const Value t213949 = c2_89466; invoke(t213949, NM(119), SITE(134638), nullptr, uint32_t(0)); });
(void)({ const Value t213950 = c2_89466; ({ const Value t213951[] = {cx_89483, cy_89484, Value(((25.0 * num(k_89495)) * m3_89485)), Value(((({ double t213952 = ((4.6 * num(k_89495)) * m3_89485); (t213952 * (num(y12_89480) - num(y02_89479))); }) / (30.0 * m3_89485)) + 1.0)), Value(0.0), Value(0.0), Value(G.TAU45_3475)}; invoke(t213950, NM(324), SITE(134639), t213951, uint32_t(7)); }); });
(void)({ const Value t213957 = ({ const Value t213953[] = {({ const Value t213954[] = {({ const Value t213955 = L5_89467; ({ const Value t213956[] = {q2_89496}; invoke(t213955, NM(193), SITE(134640), t213956, uint32_t(1)); }); }), get(L5_89467, NM(104), SITE(134641)), Value(0.1)}; call(mixc18_89469, undefined, t213954, uint32_t(3)); }), a2_89497}; call(css12_89468, undefined, t213953, uint32_t(2)); }); set(c2_89466, NM(27), t213957, SITE(134642)); t213957; });
(void)({ const Value t213958 = c2_89466; invoke(t213958, NM(204), SITE(134643), nullptr, uint32_t(0)); });
}
}
{ double e_89498 = 0.0;
for (; (e_89498 < 7.0); (e_89498 = (e_89498 + 1.0))) {
{
const Value t213964 = listOf(({ const Value t213960[] = {Value(((num(({ const Value t213961[] = {Value(e_89498)}; call(r4_89470, undefined, t213961, uint32_t(1)); })) - 0.5) * 60.0)), ({ const Value t213962[] = {Value((zn_89473 + 12.0)), Value((zf_89472 - 16.0)), ({ const Value t213963[] = {Value((e_89498 + 10.0))}; call(r4_89470, undefined, t213963, uint32_t(1)); })}; call(G.mix3_265, undefined, t213962, uint32_t(3)); })}; call(at19_89476, undefined, t213960, uint32_t(2)); })); Value px3_89499 = element(t213964, 0.0); Value py2_89500 = element(t213964, 1.0);
(void)({ const Value t213967 = ({ const Value t213965[] = {({ const Value t213966[] = {get(L5_89467, NM(49), SITE(134644)), G.WHITE18_3476, Value((0.5 * num(get(L5_89467, NM(576), SITE(134645)))))}; call(mixc18_89469, undefined, t213966, uint32_t(3)); }), Value(((0.3 * num(get(L5_89467, NM(576), SITE(134646)))) + 0.05))}; call(css12_89468, undefined, t213965, uint32_t(2)); }); set(c2_89466, NM(27), t213967, SITE(134647)); t213967; });
(void)({ const Value t213968 = c2_89466; ({ const Value t213969[] = {add(px3_89499, Value((2.0 * std::sin(({ double t213970 = (num(get(K2_89463, NM(502), SITE(134648))) * 0.7); (t213970 + e_89498); }))))), py2_89500, Value((9.0 + (9.0 * num(({ const Value t213971[] = {Value((e_89498 + 20.0))}; call(r4_89470, undefined, t213971, uint32_t(1)); }))))), Value(0.9)}; invoke(t213968, NM(46), SITE(134649), t213969, uint32_t(4)); }); });
}
} }
if (truthy(({ const bool t213974 = (less(({ const Value t213972[] = {K2_89463}; call(G.doyOf2_3487, undefined, t213972, uint32_t(1)); }), Value(80.0), 0) || less(({ const Value t213973[] = {K2_89463}; call(G.doyOf2_3487, undefined, t213973, uint32_t(1)); }), Value(320.0), 1)); t213974 ? Value(t213974) : Value(double(i32(num(get(i_89464, NM(492), SITE(134650)))) & i32(1.0))); }))) {
{ double e_89501 = 0.0;
for (; (e_89501 < 3.0); (e_89501 = (e_89501 + 1.0))) {
{
double z_89502 = (74.0 + (e_89501 * 13.0)); const Value t213979 = listOf(({ const Value t213976[] = {({ Value t213978 = get(K2_89463, NM(502), SITE(134651)); add(t213978, Value((num(({ const Value t213977[] = {Value((30.0 + e_89501))}; call(r4_89470, undefined, t213977, uint32_t(1)); })) * 90.0))); }), Value(0.35), Value(13.0)}; call(G.turn_3453, undefined, t213976, uint32_t(3)); })); Value u_89503 = element(t213979, 0.0); Value dir_89504 = element(t213979, 1.0); const Value t213981 = listOf(({ const Value t213980[] = {add(Value(((-8.0) + (e_89501 * 11.0))), u_89503), Value(z_89502)}; call(at19_89476, undefined, t213980, uint32_t(2)); })); Value x_89505 = element(t213981, 0.0); Value y_89506 = element(t213981, 1.0);
(void)({ double t213983 = ({ Value t213982 = get(K2_89463, NM(116), SITE(134652)); (num(t213982) / num(add(Value(z_89502), get(K2_89463, NM(587), SITE(134653))))); }); f3359(K2_89463, x_89505, y_89506, t213983, dir_89504, (1.0 - (0.28 * double((e_89501 == 2.0)))), T6_89465); });
}
} }
}
Value P15_89486 = ({ Arr* t213984 = array(4); t213984->push(K2_89463); spread(t213984, ({ const Value t213985[] = {Value(26.0), Value(70.0)}; call(at19_89476, undefined, t213985, uint32_t(2)); })); t213984->push(Value(({ Value t213986 = get(K2_89463, NM(116), SITE(134654)); (num(t213986) / num(add(Value(70.0), get(K2_89463, NM(587), SITE(134655))))); }))); t213984->push(get(T6_89465, NM(49), SITE(134656))); const Value t213984r = call(G.pen5_3174, undefined, t213984->a, uint32_t(t213984->n)); keep(t213984); t213984r; });
(void)({ const Value t213987 = P15_89486; ({ const Value t213988[] = {Value((-6.0)), Value((-0.4)), Value(14.0), Value(1.1), ({ const Value t213989 = T6_89465; ({ const Value t213990[] = {listed({Value(176.0), Value(158.0), Value(130.0)})}; invoke(t213989, NM(559), SITE(134657), t213990, uint32_t(1)); }); })}; invoke(t213987, NM(476), SITE(134658), t213988, uint32_t(5)); }); });
(void)({ const Value t213991 = P15_89486; ({ const Value t213992[] = {({ Arr* t213993 = array(5); t213993->push(listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-9.0)), Value((-0.5))})})); t213993->push(listed({listed({Value((-6.0)), Value(1.7)}), listed({Value((-9.0)), Value(0.4)})})); t213993->push(listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-6.0)), Value(1.7)})})); spread(t213993, ({ const Value t213994[] = {P15_89486, Value((-5.0)), Value(8.0), Value(7.0), Value(0.7), Value(1.7)}; call(G.rows__3524, undefined, t213994, uint32_t(6)); })); t213993->push(listed({listed({Value((-5.0)), Value(1.7)}), listed({Value(8.0), Value(1.7)})})); Value{t213993}; }), ({ const Value t213995 = T6_89465; ({ const Value t213996[] = {listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t213995, NM(559), SITE(134659), t213996, uint32_t(1)); }); }), Value(1.2)}; invoke(t213991, NM(210), SITE(134660), t213992, uint32_t(3)); }); });
if (truthy(({ const Value t213997[] = {K2_89463}; call(G.day13_3489, undefined, t213997, uint32_t(1)); }))) {
{
{ double e_89507 = 0.0;
for (; (e_89507 < 4.0); (e_89507 = (e_89507 + 1.0))) {
(void)({ const Value t213999[] = {K2_89463, P15_89486, Value(((-4.0) + (e_89507 * 2.7))), Value(0.7), ({ const Value t214000 = T6_89465; ({ const Value t214001[] = {({ Value t214003 = G.SHADE_3417; element(t214003, Jmod(num(({ double t214002 = e_89507; add(Value(t214002), get(i_89464, NM(492), SITE(134661))); })), 6.0)); })}; invoke(t214000, NM(559), SITE(134662), t214001, uint32_t(1)); }); }), ({ const Value t214004 = T6_89465; ({ const Value t214005[] = {({ Value t214006 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)})}); element(t214006, double(i32(e_89507) & i32(1.0))); })}; invoke(t214004, NM(559), SITE(134663), t214005, uint32_t(1)); }); }), Value(double(i32(e_89507) & i32(1.0)))}; call(G.body_3494, undefined, t213999, uint32_t(7)); });
} }
{ double e_89508 = 0.0;
for (; (e_89508 < 5.0); (e_89508 = (e_89508 + 1.0))) {
{
double z_89509 = (68.0 + (e_89508 * 8.0)); const Value t214011 = listOf(({ const Value t214008[] = {Value(({ double t214010 = ((-28.0) + (e_89508 * 9.0)); (t214010 + (2.0 * std::sin(({ double t214009 = (num(get(K2_89463, NM(502), SITE(134664))) * 0.3); (t214009 + e_89508); })))); })), Value(z_89509)}; call(at19_89476, undefined, t214008, uint32_t(2)); })); Value x_89510 = element(t214011, 0.0); Value y_89511 = element(t214011, 1.0); double q2_89512 = ({ Value t214012 = get(K2_89463, NM(116), SITE(134665)); (num(t214012) / num(add(Value(z_89509), get(K2_89463, NM(587), SITE(134666))))); });
(void)({ const Value t214015 = ({ const Value t214013 = T6_89465; ({ const Value t214014[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; invoke(t214013, NM(559), SITE(134667), t214014, uint32_t(1)); }); }); set(c2_89466, NM(27), t214015, SITE(134668)); t214015; });
(void)({ const Value t214016 = c2_89466; invoke(t214016, NM(119), SITE(134669), nullptr, uint32_t(0)); });
(void)({ const Value t214017 = c2_89466; ({ const Value t214018[] = {x_89510, Value((num(y_89511) - (0.2 * q2_89512))), Value((0.17 * q2_89512)), Value(0.0), Value(G.TAU45_3475)}; invoke(t214017, NM(275), SITE(134670), t214018, uint32_t(5)); }); });
(void)({ const Value t214019 = c2_89466; invoke(t214019, NM(204), SITE(134671), nullptr, uint32_t(0)); });
if (truthy(double(i32(e_89508) & i32(1.0)))) {
{
(void)({ const Value t214023 = ({ const Value t214020 = T6_89465; ({ const Value t214021[] = {({ Value t214022 = G.SHADE_3417; element(t214022, Jmod(e_89508, 6.0)); })}; invoke(t214020, NM(559), SITE(134672), t214021, uint32_t(1)); }); }); set(c2_89466, NM(27), t214023, SITE(134673)); t214023; });
(void)({ const Value t214024 = c2_89466; invoke(t214024, NM(119), SITE(134674), nullptr, uint32_t(0)); });
(void)({ const Value t214025 = c2_89466; ({ const Value t214026[] = {add(x_89510, Value((0.8 * q2_89512))), y_89511, Value((0.62 * q2_89512)), Value((0.16 * q2_89512)), Value(0.0), Value(0.0), Value(G.TAU45_3475)}; invoke(t214025, NM(324), SITE(134675), t214026, uint32_t(7)); }); });
(void)({ const Value t214027 = c2_89466; invoke(t214027, NM(204), SITE(134676), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
return undefined;
}
// ring7 113232
Value f14834(double k_89818, double R6_89807, double H7_89808) { 
return listed({({ const Value t215091 = global(NM(122), SITE(135228)); ({ const Value t215092[] = {made(SHAPE(6), {Value(49.0)}), Value(function(w14835, "", 2, {Value(k_89818), Value(R6_89807), Value(H7_89808)}, 2))}; invoke(t215091, NM(123), SITE(135229), t215092, uint32_t(2)); }); })});
}
// coffeewindow 113502
Value w14866(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90024 = c[0]; Value q2_90025 = c[1]; Value T6_90026 = c[2]; 
Value P15_90027 = ({ const Value t215666[] = {K2_90024, T6_90026}; call(G.S02_3526, undefined, t215666, uint32_t(2)); }); Value f3_90028 = get(T6_90026, NM(204), SITE(135556));
(void)({ const Value t215667 = P15_90027; ({ const Value t215668[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(2.7), ({ const Value t215669[] = {listed({Value(232.0), Value(208.0), Value(168.0)})}; call(f3_90028, undefined, t215669, uint32_t(1)); })}; invoke(t215667, NM(476), SITE(135557), t215668, uint32_t(5)); }); });
(void)({ const Value t215670 = P15_90027; ({ const Value t215671[] = {Value((-2.0)), Value(1.1), Value(4.0), Value(1.2), ({ const Value t215672 = K2_90024; ({ const Value t215673[] = {({ const Value t215674 = K2_90024; ({ const Value t215675[] = {({ const Value t215676 = get(K2_90024, NM(207), SITE(135558)); ({ const Value t215677[] = {listed({Value(92.0), Value(84.0), Value(76.0)})}; invoke(t215676, NM(193), SITE(135559), t215677, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(150.0)}), Value((0.85 * num(get(get(K2_90024, NM(207), SITE(135560)), NM(65), SITE(135561)))))}; invoke(t215674, NM(556), SITE(135562), t215675, uint32_t(3)); }); })}; invoke(t215672, NM(555), SITE(135563), t215673, uint32_t(1)); }); })}; invoke(t215670, NM(476), SITE(135564), t215671, uint32_t(5)); }); });
(void)({ const Value t215678 = P15_90027; ({ const Value t215679[] = {Value((-2.3)), Value(1.0), Value(4.6), Value(0.14), ({ const Value t215680[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(f3_90028, undefined, t215680, uint32_t(1)); })}; invoke(t215678, NM(476), SITE(135565), t215679, uint32_t(5)); }); });
(void)({ const Value t215681 = P15_90027; ({ const Value t215682[] = {listed({listed({Value((-2.7)), Value(2.9)}), listed({Value((-3.0)), Value(2.4)}), listed({Value(3.0), Value(2.4)}), listed({Value(2.7), Value(2.9)})}), ({ const Value t215683[] = {listed({Value(196.0), Value(72.0), Value(62.0)})}; call(f3_90028, undefined, t215683, uint32_t(1)); })}; invoke(t215681, NM(562), SITE(135566), t215682, uint32_t(2)); }); });
(void)({ const Value t215684 = P15_90027; ({ const Value t215685[] = {listed({listed({listed({Value((-1.1)), Value(2.8)}), listed({Value((-1.1)), Value(3.0)})}), listed({listed({Value(1.1), Value(2.8)}), listed({Value(1.1), Value(3.0)})})}), ({ const Value t215686[] = {listed({Value(112.0), Value(100.0), Value(88.0)})}; call(f3_90028, undefined, t215686, uint32_t(1)); }), Value(1.2)}; invoke(t215684, NM(210), SITE(135567), t215685, uint32_t(3)); }); });
(void)({ const Value t215687 = P15_90027; ({ const Value t215688[] = {Value((-1.5)), Value(2.98), Value(3.0), Value(0.58), ({ const Value t215689[] = {listed({Value(240.0), Value(230.0), Value(206.0)})}; call(f3_90028, undefined, t215689, uint32_t(1)); })}; invoke(t215687, NM(476), SITE(135568), t215688, uint32_t(5)); }); });
(void)({ const Value t215690 = P15_90027; ({ const Value t215691[] = {TX(13484), Value(0.0), Value(3.12), Value(0.42), ({ const Value t215692[] = {listed({Value(112.0), Value(52.0), Value(42.0)})}; call(f3_90028, undefined, t215692, uint32_t(1)); })}; invoke(t215690, NM(39), SITE(135569), t215691, uint32_t(5)); }); });
(void)({ const Value t215693[] = {K2_90024, P15_90027, Value(0.4), Value(1.1), ({ const Value t215694[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_90028, undefined, t215694, uint32_t(1)); }), ({ const Value t215695[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_90028, undefined, t215695, uint32_t(1)); })}; call(G.body_3494, undefined, t215693, uint32_t(6)); });
{ double e_90029 = 0.0;
for (; (e_90029 < 3.0); (e_90029 = (e_90029 + 1.0))) {
(void)({ const Value t215697 = P15_90027; ({ const Value t215698[] = {Value(((-1.4) + (e_90029 * 0.5))), Value(1.14), Value(0.14), Value(0.16), ({ const Value t215699[] = {listed({Value(246.0), Value(244.0), Value(236.0)})}; call(f3_90028, undefined, t215699, uint32_t(1)); }), Value(false)}; invoke(t215697, NM(476), SITE(135570), t215698, uint32_t(6)); }); });
} }
{ double e_90030 = 0.0;
for (; (e_90030 < 4.0); (e_90030 = (e_90030 + 1.0))) {
(void)({ const Value t215701 = K2_90024; ({ const Value t215702[] = {({ Value t215704 = get(q2_90025, NM(103), SITE(135571)); add(t215704, ({ Value t215703 = listed({Value((-1.6)), Value((-0.7)), Value(1.4), Value(3.4)}); element(t215703, e_90030); })); }), Value((num(get(q2_90025, NM(493), SITE(135572))) - 0.4)), ({ Obj* t215705 = object(6); copyInto(t215705, ({ const Value t215706 = K2_90024; ({ const Value t215707[] = {({ Value t215708 = get(q2_90025, NM(495), SITE(135573)); add(t215708, Value(e_90030)); })}; invoke(t215706, NM(631), SITE(135574), t215707, uint32_t(1)); }); })); t215705->put(NM(370), ({ Value t215709 = listed({Value(1.0), Value((-1.0)), Value((-1.0)), Value(1.0)}); element(t215709, e_90030); })); t215705->put(NM(361), ((e_90030 == 1.0) ? TX(1413) : TX(500))); t215705->put(NM(84), ((e_90030 == 2.0) ? TX(1074) : ({ 0.0; undefined; }))); t215705->put(NM(297), Value(double(i32(e_90030) & i32(1.0)))); t215705->put(NM(469), TX(13485)); Value{t215705}; })}; invoke(t215701, NM(505), SITE(135575), t215702, uint32_t(3)); }); });
} }
if (less(({ const Value t215710 = T6_90026; ({ const Value t215711[] = {Value(5.0)}; invoke(t215710, NM(61), SITE(135576), t215711, uint32_t(1)); }); }), Value(0.6), 0)) {
{
(void)({ const Value t215712 = K2_90024; ({ const Value t215713[] = {add(get(q2_90025, NM(103), SITE(135577)), Value(5.0)), get(q2_90025, NM(493), SITE(135578)), ({ Obj* t215714 = object(4); copyInto(t215714, ({ const Value t215715 = K2_90024; ({ const Value t215716[] = {add(get(q2_90025, NM(495), SITE(135579)), Value(7.0))}; invoke(t215715, NM(631), SITE(135580), t215716, uint32_t(1)); }); })); t215714->put(NM(361), TX(1320)); t215714->put(NM(801), TX(1384)); t215714->put(NM(370), Value((-1.0))); Value{t215714}; })}; invoke(t215712, NM(505), SITE(135581), t215713, uint32_t(3)); }); });
for (Walk t215717(listed({Value(4.3), Value(4.62)})); t215717.next();) { Value a2_90031 = t215717.now();
(void)({ const Value t215718 = P15_90027; ({ const Value t215719[] = {listed({listed({a2_90031, Value(0.3)}), listed({Value((num(a2_90031) - 0.03)), Value(0.72)}), listed({add(a2_90031, Value(0.29)), Value(0.72)}), listed({add(a2_90031, Value(0.26)), Value(0.3)})}), ({ const Value t215720[] = {listed({Value(176.0), Value(92.0), Value(60.0)})}; call(f3_90028, undefined, t215720, uint32_t(1)); })}; invoke(t215718, NM(562), SITE(135582), t215719, uint32_t(2)); }); });
}
}
}
return undefined;
}
// night6 114053
Value w14922(const Call& c) { (void)c;     Value e_90279 = c[0]; 
return Value(less(get(e_90279, NM(65), SITE(135971)), Value(0.7), 1));
}
// species 114463
Value w14953(const Call& c) { (void)c;     Value r4_90345 = c[0]; 
return (less(r4_90345, Value(0.5), 0) ? listed({TX(2240), Value(10.0), Value(15.0)}) : (less(r4_90345, Value(0.8), 0) ? listed({TX(2239), Value(7.0), Value(11.0)}) : listed({TX(2241), Value(7.0), Value(10.0)})));
}
// function 115286
Value w15007(const Call& c) { Globals& G = *now_; (void)c;   const double free4_90452 = num(c.fn->held_()[0]); const Value sum5_90453 = c.fn->held_()[1]; const Value halls_90454 = c.fn->held_()[2]; const Value c2_90441 = c.fn->held_()[3]; Box* x_90455 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value seed2_90444 = c.fn->held_()[5];  Value kind3_90463 = c[0]; Value i_90464 = c[1]; 
double len3_90465 = ((free4_90452 * num(get(element(G.HALL_3601, kind3_90463), NM(87), SITE(136147)))) / num(sum5_90453)); Value H7_90466 = element(G.HALL_3601, kind3_90463);
(void)({ const Value t216597 = halls_90454; ({ const Value t216598[] = {made(SHAPE(2139), {({ Value t216599 = get(c2_90441, NM(486), SITE(136148)); add(t216599, x_90455->v); }), add(({ Value t216600 = get(c2_90441, NM(486), SITE(136149)); add(t216600, x_90455->v); }), Value(len3_90465)), kind3_90463, Value(({ Value t216603 = get(H7_90466, NM(227), SITE(136150)); (num(t216603) * num(({ const Value t216601[] = {Value(0.88), Value(1.14), ({ const Value t216602[] = {seed2_90444, Value(7001.0), get(c2_90441, NM(80), SITE(136151)), i_90464}; call(G.hash_268, undefined, t216602, uint32_t(4)); })}; call(G.mix3_265, undefined, t216601, uint32_t(3)); }))); })), get(H7_90466, NM(64), SITE(136152)), Value(std::floor((1000000.0 * num(({ const Value t216604[] = {seed2_90444, Value(7002.0), get(c2_90441, NM(80), SITE(136153)), i_90464}; call(G.hash_268, undefined, t216604, uint32_t(4)); })))))})}; invoke(t216597, NM(2), SITE(136154), t216598, uint32_t(1)); }); });
(void)(x_90455->v = ({ Value t216605 = x_90455->v; add(t216605, Value((len3_90465 + G.WALL4_3600))); }));
return undefined;
}
// soundAt 115339
Value w15019(const Call& c) { Globals& G = *now_; (void)c;     Value w_90507 = c[0]; Value s2_90508 = c[1]; 
Value r4_90509 = ({ const Value t216672[] = {w_90507, s2_90508}; call(G.roofOver_3609, undefined, t216672, uint32_t(2)); });
return (!truthy(r4_90509) ? TX(2) : (truthy(({ const Value t216678[] = {w_90507, s2_90508}; call(G.lockAt_3589, undefined, t216678, uint32_t(2)); })) ? TX(1101) : (equal(r4_90509, TX(273)) ? TX(273) : ({ const Value t216677 = ({ Value t216674; t216674 = ({ const Value t216676 = ({ const Value t216675[] = {w_90507, s2_90508}; call(G.hallAt_3608, undefined, t216675, uint32_t(2)); }); if (t216676.none()) goto L216673; get(t216676, NM(83), SITE(136216)); }); L216673: t216674; }); truthy(t216677) ? t216677 : TX(1101); }))));
}
// hx5 116715
Value w15177(const Call& c) { (void)c;     Value s2_91293 = c[0]; 
return ({ const Value t218370 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t218371[] = {Value(function(w15178, "", 1, {s2_91293}, 2))}; invoke(t218370, NM(16), SITE(137097), t218371, uint32_t(1)); }); });
}
// function 121066
Value w15414(const Call& c) { (void)c;   const Value A3_92359 = c.fn->held_()[0]; const Value B14_92360 = c.fn->held_()[1];  Value __92365 = c[0]; Value e_92366 = c[1]; 
return f15413(Value((num(e_92366) / 16.0)), A3_92359, B14_92360);
}
// samples 121279
Value w15433(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92517 = c[0]; Value q2_92518 = c[1]; Value T6_92519 = c[2]; 
Value P15_92520 = ({ const Value t221483[] = {K2_92517, T6_92519}; call(G.small8_3839, undefined, t221483, uint32_t(2)); }); Value f3_92521 = get(T6_92519, NM(204), SITE(138972));
(void)({ const Value t221484 = T6_92519; ({ const Value t221485[] = {get(T6_92519, NM(7), SITE(138973)), get(T6_92519, NM(8), SITE(138974)), Value(1.0)}; invoke(t221484, NM(239), SITE(138975), t221485, uint32_t(3)); }); });
(void)({ const Value t221486 = P15_92520; ({ const Value t221487[] = {Value(0.9), Value(0.0), Value(1.0), Value(0.55), ({ const Value t221488[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_92521, undefined, t221488, uint32_t(1)); })}; invoke(t221486, NM(476), SITE(138976), t221487, uint32_t(5)); }); });
(void)({ const Value t221489 = P15_92520; ({ const Value t221490[] = {listed({listed({listed({Value(0.9), Value(0.55)}), listed({Value(1.1), Value(0.8)}), listed({Value(1.7), Value(0.8)}), listed({Value(1.9), Value(0.55)})})})}; invoke(t221489, NM(210), SITE(138977), t221490, uint32_t(1)); }); });
(void)({ const Value t221491 = P15_92520; ({ const Value t221492[] = {listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.7), Value(0.5), Value(3.0), Value(0.46)}), listed({Value(3.4), Value(0.4), Value(3.4), Value(0.0)})}), ({ const Value t221493[] = {listed({Value(134.0), Value(130.0), Value(124.0)})}; call(f3_92521, undefined, t221493, uint32_t(1)); })}; invoke(t221491, NM(747), SITE(138978), t221492, uint32_t(2)); }); });
(void)({ const Value t221494[] = {K2_92517, get(q2_92518, NM(103), SITE(138979)), get(q2_92518, NM(493), SITE(138980)), made(SHAPE(2201), {Value(1.0), TX(1076), Value((-0.24)), ({ Value t221495 = G.HUE2_3847; element(t221495, double(i32(num(get(q2_92518, NM(495), SITE(138981)))) & i32(3.0))); })})}; call(G.who_3848, undefined, t221494, uint32_t(4)); });
if (less(({ const Value t221496 = q2_92518; ({ const Value t221497[] = {Value(2.0)}; invoke(t221496, NM(61), SITE(138982), t221497, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t221498[] = {K2_92517, add(get(q2_92518, NM(103), SITE(138983)), Value(5.0)), get(q2_92518, NM(493), SITE(138984)), made(SHAPE(1579), {Value((-1.0)), TX(1413)})}; call(G.who_3848, undefined, t221498, uint32_t(4)); });
}
return undefined;
}
// function 122114
Value w15534(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93012 = c[0]; 
return ({ const Value t222326[] = {add(s2_93012, Value(4.0))}; call(G.thicket_3201, undefined, t222326, uint32_t(1)); });
}
// shoji 123854
Value w15608(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93336 = c[0]; Value P15_93337 = c[1]; Value a2_93338 = c[2]; Value b_93339 = c[3]; Value w_93340 = c[4]; Value h4_93341 = c[5]; Value n3_93342 = c[6]; Value s2_93343 = c[7]; Value wood5_93344 = c[8]; 
Value on14_93345 = ({ const Value t222836[] = {K2_93336, ({ const Value t222837[] = {s2_93343, Value(3.0)}; call(G.hash_268, undefined, t222837, uint32_t(2)); }), Value(0.35)}; call(G.windows2_3905, undefined, t222836, uint32_t(3)); });
(void)({ const Value t222838 = P15_93337; ({ const Value t222839[] = {a2_93338, b_93339, w_93340, h4_93341, ({ const Value t222840 = K2_93336; ({ const Value t222841[] = {({ const Value t222842 = K2_93336; ({ const Value t222843[] = {({ const Value t222844 = get(K2_93336, NM(207), SITE(139603)); ({ const Value t222845[] = {listed({Value(226.0), Value(220.0), Value(202.0)})}; invoke(t222844, NM(193), SITE(139604), t222845, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(148.0)}), Value((0.92 * num(on14_93345)))}; invoke(t222842, NM(556), SITE(139605), t222843, uint32_t(3)); }); })}; invoke(t222840, NM(555), SITE(139606), t222841, uint32_t(1)); }); })}; invoke(t222838, NM(476), SITE(139607), t222839, uint32_t(5)); }); });
if (less(get(P15_93337, NM(302), SITE(139608)), Value(2.4), 0)) {
return undefined;
}
Value l_93346 = Value(array());
{ double e_93347 = 0.0;
for (; less(Value(e_93347), n3_93342, 2); (e_93347 = (e_93347 + 1.0))) {
(void)({ const Value t222847 = l_93346; ({ const Value t222848[] = {listed({listed({add(a2_93338, Value(((num(w_93340) * e_93347) / num(n3_93342)))), b_93339}), listed({add(a2_93338, Value(((num(w_93340) * e_93347) / num(n3_93342)))), add(b_93339, h4_93341)})})}; invoke(t222847, NM(2), SITE(139609), t222848, uint32_t(1)); }); });
} }
{ double e_93348 = 1.0;
for (; (e_93348 < 3.0); (e_93348 = (e_93348 + 1.0))) {
(void)({ const Value t222850 = l_93346; ({ const Value t222851[] = {listed({listed({a2_93338, add(b_93339, Value(((num(h4_93341) * e_93348) / 3.0)))}), listed({add(a2_93338, w_93340), add(b_93339, Value(((num(h4_93341) * e_93348) / 3.0)))})})}; invoke(t222850, NM(2), SITE(139610), t222851, uint32_t(1)); }); });
} }
(void)({ const Value t222852 = P15_93337; ({ const Value t222853[] = {l_93346, wood5_93344, Value(Jmax(0.7, (0.06 * num(get(P15_93337, NM(302), SITE(139611))))))}; invoke(t222852, NM(210), SITE(139612), t222853, uint32_t(3)); }); });
if (less(on14_93345, Value(0.1), 1)) {
(void)({ const Value t222854[] = {K2_93336, P15_93337, a2_93338, b_93339, w_93340, h4_93341, G.WARM25_3885, Value((0.22 * num(on14_93345)))}; call(G.halo4_3909, undefined, t222854, uint32_t(8)); });
}
return undefined;
}
// function 124083
Value w15617(const Call& c) { Globals& G = *now_; (void)c;   const Value l_93408 = c.fn->held_()[0]; const Value K2_93407 = c.fn->held_()[1];  Value X_93409 = c[0]; 
return ({ const Value t222950 = l_93408; ({ const Value t222951[] = {({ Value t222953; t222953 = ({ const Value t222955 = ({ const Value t222954[] = {K2_93407, X_93409}; call(G.lookAt2_3961, undefined, t222954, uint32_t(2)); }); if (t222955.none()) goto L222952; get(t222955, NM(256), SITE(139658)); }); L222952: t222953; })}; invoke(t222950, NM(443), SITE(139659), t222951, uint32_t(1)); }); });
}
// function 125117
Value w15661(const Call& c) { (void)c;   const double dir_93724 = num(c.fn->held_()[0]);  Value __93727 = c[0]; Value e_93728 = c[1]; 
return f15660(Value((num(e_93728) / 12.0)), dir_93724);
}
// function 125555
Value w15699(const Call& c) { (void)c;     Value __94043 = c[0]; Value e_94044 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_94044) * 4.0))), Value(13.6)}), listed({Value(((-20.0) + (num(e_94044) * 4.0))), Value(14.8)})});
}
// crowBird 126090
Value w15745(const Call& c) { (void)c;     Value P15_94341 = c[0]; Value a2_94342 = c[1]; Value d_94343 = c[2]; Value q2_94344 = c[3]; Value t225487 = c[4]; if (t225487.undef()) t225487 = Value(0.0); Value y_94345 = t225487; 
(void)({ const Value t225488 = P15_94341; ({ const Value t225489[] = {listed({listed({Value((num(a2_94342) - (0.26 * num(d_94343)))), add(y_94345, Value(0.16))}), listed({Value((num(a2_94342) - (0.02 * num(d_94343)))), add(y_94345, Value(0.28))}), listed({add(a2_94342, Value((0.12 * num(d_94343)))), add(y_94345, Value(0.36))}), listed({add(a2_94342, Value((0.2 * num(d_94343)))), add(y_94345, Value(0.34))}), listed({add(a2_94342, Value((0.27 * num(d_94343)))), add(y_94345, Value(0.3))}), listed({add(a2_94342, Value((0.18 * num(d_94343)))), add(y_94345, Value(0.28))}), listed({add(a2_94342, Value((0.1 * num(d_94343)))), add(y_94345, Value(0.16))}), listed({Value((num(a2_94342) - (0.06 * num(d_94343)))), add(y_94345, Value(0.12))})}), q2_94344, Value(false)}; invoke(t225488, NM(562), SITE(140967), t225489, uint32_t(3)); }); });
(void)({ const Value t225490 = P15_94341; ({ const Value t225491[] = {listed({listed({listed({a2_94342, y_94345}), listed({a2_94342, add(y_94345, Value(0.14))})}), listed({listed({add(a2_94342, Value((0.06 * num(d_94343)))), y_94345}), listed({add(a2_94342, Value((0.05 * num(d_94343)))), add(y_94345, Value(0.14))})})}), q2_94344, Value(0.8)}; invoke(t225490, NM(210), SITE(140968), t225491, uint32_t(3)); }); });
return undefined;
}
// mirror 126170
Value w15754(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94374 = c[0]; Value q2_94375 = c[1]; Value T6_94376 = c[2]; 
Value P15_94377 = ({ const Value t225611[] = {K2_94374, T6_94376}; call(G.at11_4051, undefined, t225611, uint32_t(2)); }); Value f3_94378 = ({ const Value t225612[] = {K2_94374}; call(G.near6_3171, undefined, t225612, uint32_t(1)); }); Value o_94379 = listed({Value(236.0), Value(128.0), Value(44.0)}); double two11_94380 = (less(({ const Value t225613 = T6_94376; ({ const Value t225614[] = {Value(1.0)}; invoke(t225613, NM(61), SITE(141020), t225614, uint32_t(1)); }); }), Value(0.4), 0) ? 2.0 : 1.0);
(void)({ const Value t225615 = P15_94377; ({ const Value t225616[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.9)})})}), ({ const Value t225617[] = {o_94379}; call(f3_94378, undefined, t225617, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(P15_94377, NM(302), SITE(141021))))))}; invoke(t225615, NM(210), SITE(141022), t225616, uint32_t(3)); }); });
{ double e_94381 = 0.0;
for (; (e_94381 < two11_94380); (e_94381 = (e_94381 + 1.0))) {
{
double a2_94382 = ((two11_94380 == 1.0) ? 0.0 : (truthy(e_94381) ? 0.42 : (-0.42)));
(void)({ const Value t225619 = P15_94377; ({ const Value t225620[] = {Value(a2_94382), Value(2.9), Value(0.42), ({ const Value t225621[] = {o_94379}; call(f3_94378, undefined, t225621, uint32_t(1)); })}; invoke(t225619, NM(349), SITE(141023), t225620, uint32_t(4)); }); });
(void)({ const Value t225622 = P15_94377; ({ const Value t225623[] = {Value(a2_94382), Value(2.9), Value(0.35), ({ const Value t225624 = K2_94374; ({ const Value t225625[] = {({ const Value t225626 = K2_94374; ({ const Value t225627[] = {get(get(K2_94374, NM(207), SITE(141024)), NM(579), SITE(141025)), ({ const Value t225628 = get(K2_94374, NM(207), SITE(141026)); ({ const Value t225629[] = {listed({Value(150.0), Value(170.0), Value(180.0)})}; invoke(t225628, NM(193), SITE(141027), t225629, uint32_t(1)); }); }), Value(0.4)}; invoke(t225626, NM(556), SITE(141028), t225627, uint32_t(3)); }); })}; invoke(t225624, NM(555), SITE(141029), t225625, uint32_t(1)); }); }), Value(false)}; invoke(t225622, NM(349), SITE(141030), t225623, uint32_t(5)); }); });
(void)({ const Value t225630 = P15_94377; ({ const Value t225631[] = {listed({listed({Value((a2_94382 - 0.33)), Value(2.8)}), listed({Value((a2_94382 + 0.33)), Value(2.86)}), listed({Value((a2_94382 + 0.2)), Value(2.62)}), listed({Value((a2_94382 - 0.2)), Value(2.6)})}), ({ const Value t225632 = K2_94374; ({ const Value t225633[] = {({ const Value t225634 = K2_94374; ({ const Value t225635[] = {get(get(K2_94374, NM(207), SITE(141031)), NM(104), SITE(141032)), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.3)}; invoke(t225634, NM(556), SITE(141033), t225635, uint32_t(3)); }); })}; invoke(t225632, NM(555), SITE(141034), t225633, uint32_t(1)); }); }), Value(false)}; invoke(t225630, NM(562), SITE(141035), t225631, uint32_t(3)); }); });
}
} }
(void)({ const Value t225636 = P15_94377; ({ const Value t225637[] = {Value((-0.3)), Value(2.12), Value(0.6), Value(0.18), ({ const Value t225638[] = {listed({Value(240.0), Value(200.0), Value(60.0)})}; call(f3_94378, undefined, t225638, uint32_t(1)); })}; invoke(t225636, NM(476), SITE(141036), t225637, uint32_t(5)); }); });
return undefined;
}
// function 126302
Value w15769(const Call& c) { (void)c;     Value p_94478 = c[0]; 
return (equal(lengthOf(p_94478, SITE(141220)), Value(4.0)) ? p_94478 : p_94478);
}
// taxirank 126503
Value w15789(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94635 = c[0]; Value q2_94636 = c[1]; Value T6_94637 = c[2]; 
Value P15_94638 = ({ const Value t226391[] = {K2_94635, T6_94637}; call(G.at11_4051, undefined, t226391, uint32_t(2)); });
(void)({ const Value t226392[] = {K2_94635, P15_94638, Value((-5.6)), Value(2.1), Value(0.9), Value(0.9)}; call(G.blue_4062, undefined, t226392, uint32_t(6)); });
(void)({ const Value t226393 = P15_94638; ({ const Value t226394[] = {listed({listed({listed({Value((-5.15)), Value(0.0)}), listed({Value((-5.15)), Value(2.1)})})}), ({ const Value t226396 = ({ const Value t226395[] = {K2_94635}; call(G.near6_3171, undefined, t226395, uint32_t(1)); }); ({ const Value t226397[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(t226396, undefined, t226397, uint32_t(1)); }); }), Value(1.4)}; invoke(t226393, NM(210), SITE(141485), t226394, uint32_t(3)); }); });
(void)({ const Value t226398 = P15_94638; ({ const Value t226399[] = {TX(13765), Value((-5.15)), Value(2.42), Value(0.26), ({ const Value t226401 = ({ const Value t226400[] = {K2_94635}; call(G.near6_3171, undefined, t226400, uint32_t(1)); }); ({ const Value t226402[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(t226401, undefined, t226402, uint32_t(1)); }); })}; invoke(t226398, NM(39), SITE(141486), t226399, uint32_t(5)); }); });
{ double e_94639 = 0.0;
for (; (e_94639 < 2.0); (e_94639 = (e_94639 + 1.0))) {
(void)({ const Value t226404[] = {K2_94635, Value(({ double t226405 = (num(get(q2_94636, NM(103), SITE(141487))) - 2.0); (t226405 + (e_94639 * 5.0)); })), get(q2_94636, NM(493), SITE(141488)), TX(2493), Value(1.0), ({ Value t226406 = get(q2_94636, NM(495), SITE(141489)); add(t226406, Value(e_94639)); })}; call(G.park3_4015, undefined, t226404, uint32_t(6)); });
} }
(void)({ const Value t226407 = K2_94635; ({ const Value t226408[] = {Value((num(get(q2_94636, NM(103), SITE(141490))) - 5.8)), Value((num(get(q2_94636, NM(493), SITE(141491))) - 0.2)), ({ Obj* t226409 = object(2); copyInto(t226409, ({ const Value t226410 = K2_94635; ({ const Value t226411[] = {get(q2_94636, NM(495), SITE(141492))}; invoke(t226410, NM(631), SITE(141493), t226411, uint32_t(1)); }); })); t226409->put(NM(361), TX(498)); Value{t226409}; })}; invoke(t226407, NM(505), SITE(141494), t226408, uint32_t(3)); }); });
return undefined;
}
// luckycat 126681
Value w15809(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94759 = c[0]; Value q2_94760 = c[1]; Value T6_94761 = c[2]; 
Value P15_94762 = ({ const Value t226827[] = {K2_94759, T6_94761}; call(G.at11_4051, undefined, t226827, uint32_t(2)); }); Value f3_94763 = ({ const Value t226828[] = {K2_94759}; call(G.near6_3171, undefined, t226828, uint32_t(1)); }); Value w_94764 = ({ const Value t226829[] = {listed({Value(242.0), Value(238.0), Value(228.0)})}; call(f3_94763, undefined, t226829, uint32_t(1)); }); Value r4_94765 = ({ const Value t226830[] = {listed({Value(206.0), Value(48.0), Value(44.0)})}; call(f3_94763, undefined, t226830, uint32_t(1)); }); Value g_94766 = ({ const Value t226831[] = {listed({Value(232.0), Value(180.0), Value(60.0)})}; call(f3_94763, undefined, t226831, uint32_t(1)); }); double up6_94767 = (0.14 * std::sin((num(get(K2_94759, NM(502), SITE(141734))) * 2.6)));
(void)({ const Value t226832 = T6_94761; ({ const Value t226833[] = {get(T6_94761, NM(7), SITE(141735)), get(T6_94761, NM(8), SITE(141736)), Value(0.7)}; invoke(t226832, NM(239), SITE(141737), t226833, uint32_t(3)); }); });
(void)({ const Value t226834 = P15_94762; ({ const Value t226835[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.3), ({ const Value t226836[] = {listed({Value(176.0), Value(40.0), Value(40.0)})}; call(f3_94763, undefined, t226836, uint32_t(1)); })}; invoke(t226834, NM(476), SITE(141738), t226835, uint32_t(5)); }); });
(void)({ const Value t226837 = P15_94762; ({ const Value t226838[] = {listed({listed({Value((-0.5)), Value(0.3)}), listed({Value((-0.62)), Value(1.0), Value((-0.34)), Value(1.3)}), listed({Value(0.34), Value(1.3)}), listed({Value(0.62), Value(1.0), Value(0.5), Value(0.3)})}), w_94764}; invoke(t226837, NM(747), SITE(141739), t226838, uint32_t(2)); }); });
(void)({ const Value t226839 = P15_94762; ({ const Value t226840[] = {Value(0.0), Value(1.62), Value(0.44), w_94764}; invoke(t226839, NM(349), SITE(141740), t226840, uint32_t(4)); }); });
(void)({ const Value t226841 = P15_94762; ({ const Value t226842[] = {listed({listed({Value((-0.4)), Value(1.8)}), listed({Value((-0.36)), Value(2.2)}), listed({Value((-0.1)), Value(2.02)})}), w_94764}; invoke(t226841, NM(562), SITE(141741), t226842, uint32_t(2)); }); });
(void)({ const Value t226843 = P15_94762; ({ const Value t226844[] = {listed({listed({Value(0.4), Value(1.8)}), listed({Value(0.36), Value(2.2)}), listed({Value(0.1), Value(2.02)})}), w_94764}; invoke(t226843, NM(562), SITE(141742), t226844, uint32_t(2)); }); });
(void)({ const Value t226845 = P15_94762; ({ const Value t226846[] = {listed({listed({listed({Value(0.4), Value(1.0)}), listed({Value(0.62), Value((1.7 + up6_94767))})})}), w_94764, Value(Jmax(2.4, (0.2 * num(get(P15_94762, NM(302), SITE(141743))))))}; invoke(t226845, NM(210), SITE(141744), t226846, uint32_t(3)); }); });
(void)({ const Value t226847 = P15_94762; ({ const Value t226848[] = {listed({listed({listed({Value((-0.32)), Value(1.26)}), listed({Value(0.32), Value(1.26)})})}), r4_94765, Value(Jmax(1.6, (0.1 * num(get(P15_94762, NM(302), SITE(141745))))))}; invoke(t226847, NM(210), SITE(141746), t226848, uint32_t(3)); }); });
(void)({ const Value t226849 = P15_94762; ({ const Value t226850[] = {Value(0.0), Value(1.18), Value(0.1), g_94766, Value(false)}; invoke(t226849, NM(349), SITE(141747), t226850, uint32_t(5)); }); });
(void)({ const Value t226851 = P15_94762; ({ const Value t226852[] = {Value((-0.26)), Value(0.5), Value(0.4), Value(0.6), g_94766}; invoke(t226851, NM(476), SITE(141748), t226852, uint32_t(5)); }); });
(void)({ const Value t226853 = P15_94762; ({ const Value t226854[] = {TX(13785), Value((-0.06)), Value(0.66), Value(0.3), ({ const Value t226855[] = {listed({Value(80.0), Value(40.0), Value(20.0)})}; call(f3_94763, undefined, t226855, uint32_t(1)); })}; invoke(t226853, NM(39), SITE(141749), t226854, uint32_t(5)); }); });
(void)({ const Value t226856 = P15_94762; ({ const Value t226857[] = {listed({listed({listed({Value((-0.2)), Value(1.66)}), listed({Value((-0.08)), Value(1.66)})}), listed({listed({Value(0.08), Value(1.66)}), listed({Value(0.2), Value(1.66)})})}), ({ const Value t226858[] = {listed({Value(50.0), Value(40.0), Value(40.0)})}; call(f3_94763, undefined, t226858, uint32_t(1)); }), Value(1.1)}; invoke(t226856, NM(210), SITE(141750), t226857, uint32_t(3)); }); });
return undefined;
}
// lavender 126973
Value w15843(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94979 = c[0]; Value q2_94980 = c[1]; Value T6_94981 = c[2]; 
(void)({ const Value t227439[] = {K2_94979, q2_94980, T6_94981, listed({Value(142.0), Value(112.0), Value(196.0)}), Value(({ Value t227444 = ({ const Value t227440[] = {({ const Value t227441[] = {K2_94979}; call(G.dayOf2_3892, undefined, t227441, uint32_t(1)); }), Value(166.0), Value(174.0)}; call(G.ease_267, undefined, t227440, uint32_t(3)); }); (num(t227444) * (1.0 - num(({ const Value t227442[] = {({ const Value t227443[] = {K2_94979}; call(G.dayOf2_3892, undefined, t227443, uint32_t(1)); }), Value(198.0), Value(206.0)}; call(G.ease_267, undefined, t227442, uint32_t(3)); })))); })), Value(0.6)}; call(G.bloom2_4072, undefined, t227439, uint32_t(6)); });
return undefined;
}
// lake3 127558
Value w15906(const Call& c) { Globals& G = *now_; (void)c;     Value X_95271 = c[0]; Value z_95272 = c[1]; Value base11_95273 = c[2]; Value k_95274 = c[3]; Value sd_95275 = c[4]; 
Value n3_95276 = ({ const Value t228023[] = {sd_95275, k_95274, X_95271, Value(((num(z_95272) * 0.42) + 230.0)), Value(((num(z_95272) * 0.15) + 70.0)), Value(((num(z_95272) * 0.05) + 22.0))}; call(G.N35_4101, undefined, t228023, uint32_t(6)); }); double S44_95277 = (84.0 + (16.0 * num(({ const Value t228024[] = {sd_95275, Value(620.0), Value((num(X_95271) / 700.0))}; call(G.noise_269, undefined, t228024, uint32_t(3)); }))));
if (less(z_95272, Value(S44_95277), 0)) {
return ({ Value t228027 = ({ const Value t228025[] = {Value((num(base11_95273) - 0.6)), Value(0.7), ({ const Value t228026[] = {z_95272, Value(66.0), Value((S44_95277 + 4.0))}; call(G.ease_267, undefined, t228026, uint32_t(3)); })}; call(G.mix3_265, undefined, t228025, uint32_t(3)); }); add(t228027, Value((0.2 * num(n3_95276)))); });
}
if (less(z_95272, Value(1500.0), 0)) {
{
double cape2_95278 = (less(z_95272, Value(400.0), 1) ? (num(({ const Value t228028[] = {sd_95275, add(k_95274, Value(200.0)), Value((num(X_95271) / ((num(z_95272) * 0.5) + 420.0)))}; call(G.noise_269, undefined, t228028, uint32_t(3)); })) - 0.34) : (-1.0));
return Value(((cape2_95278 > 0.0) ? (((1.0 - std::exp(((-cape2_95278) * 5.0))) * 70.0) * (0.7 + (0.5 * num(n3_95276)))) : (-8.0)));
}
}
return Value(({ double t228031 = (14.0 + ({ double t228030 = (less(z_95272, Value(3000.0), 1) ? 150.0 : 90.0); (t228030 * num(({ const Value t228029[] = {sd_95275, add(k_95274, Value(100.0)), X_95271, Value(((num(z_95272) * 0.3) + 300.0))}; call(G.ribs2_4103, undefined, t228029, uint32_t(4)); }))); })); (t228031 + (less(z_95272, Value(7000.0), 1) ? 130.0 : 0.0)); }));
}
// mixc6 129045
Value w16029(const Call& c) { Globals& G = *now_; (void)c;     Value a2_95780 = c[0]; Value b_95781 = c[1]; Value t_95782 = c[2]; 
return listed({({ const Value t228999[] = {element(a2_95780, 0.0), element(b_95781, 0.0), t_95782}; call(G.mix3_265, undefined, t228999, uint32_t(3)); }), ({ const Value t229000[] = {element(a2_95780, 1.0), element(b_95781, 1.0), t_95782}; call(G.mix3_265, undefined, t229000, uint32_t(3)); }), ({ const Value t229001[] = {element(a2_95780, 2.0), element(b_95781, 2.0), t_95782}; call(G.mix3_265, undefined, t229001, uint32_t(3)); })});
}
// pick 132658
Value w16226(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_96837 = c[0]; 
return element(l_96837, double(i32(({ Value t230424 = ({ const Value t230423 = self; invoke(t230423, NM(61), SITE(143958), nullptr, uint32_t(0)); }); (num(t230424) * num(lengthOf(l_96837, SITE(143959)))); })) | i32(0.0)));
}
// up 133683
Value w16342(const Call& c) { (void)c;     Value X_97671 = c[0]; 
return (less(X_97671, Value(100.0), 0) ? TX(13860) : TX(2598));
}
// kit 135823
Value w16460(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_98246 = c[0]; 
Box* k_98247 = box(null);
{ try {
(void)({ const Value t233769 = get(self, NM(268), SITE(145726)); ({ const Value t233770[] = {s2_98246, Value(function(w16461, "", 1, {Value(reinterpret_cast<uint64_t>(k_98247), 0)}, 2))}; invoke(t233769, NM(1936), SITE(145727), t233770, uint32_t(2)); }); });
}
 catch (Thrown& t233768) { (void)t233768; 
} }
return k_98247->v;
}
// function 135909
Value w16476(const Call& c) { (void)c;   const Value s2_98289 = c.fn->held_()[0];  Value h4_98292 = c[0]; 
return Value((less(s2_98289, add(get(h4_98292, NM(60), SITE(145812)), Value(3.0)), 1) && less(s2_98289, Value((num(get(h4_98292, NM(129), SITE(145813))) - 1.0)), 0)));
}
// constructor 137005
Value w16721(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value M7_99559 = c[0]; Value id_99560 = c[1]; Value q2_99561 = c[2]; 
(void)({ const Value t235697[] = {M7_99559, id_99560, q2_99561}; superCall(self, c.fn, t235697, uint32_t(3), fresh); });
(void)({ const double t235698 = (G.SHEET2_4474 / 2.0); set(self, NM(3438), Value(t235698), SITE(147091)); t235698; });
return self;
}
// function 137045
Value w16736(const Call& c) { (void)c;   const Value put7_99594 = c.fn->held_()[0]; const Value q2_99588 = c.fn->held_()[1]; const Value sc_99584 = c.fn->held_()[2]; const Value out10_99585 = c.fn->held_()[3]; const double a2_99589 = num(c.fn->held_()[4]); const double b_99590 = num(c.fn->held_()[5]);  Value s2_99636 = c[0]; Value n3_99637 = c[1]; 
Value f3_99638 = f16729(Value((num(s2_99636) - 0.66)), sc_99584, out10_99585);
if (f16733(s2_99636, a2_99589, b_99590)) {
{
(void)f16737(add(TX(13895), n3_99637), (-5.9), 1.5, 5.64, 0.52, put7_99594, f3_99638, out10_99585);
if (equal(n3_99637, Value(0.0))) {
(void)f16737(TX(13892), (-3.1), 3.6, 5.64, 0.52, put7_99594, f3_99638, out10_99585);
}
if (((equal(n3_99637, Value(0.0)) && equal(get(q2_99588, NM(83), SITE(147173)), TX(273))) && less(get(q2_99588, NM(271), SITE(147174)), Value(0.0), 1))) {
{
Value g_99645 = f16729(Value((num(s2_99636) - 1.56)), sc_99584, out10_99585);
(void)({ const Value t235788[] = {TX(13891), f16730(g_99645, Value((-5.8)), Value(10.2), out10_99585), f16730(g_99645, Value(0.6), Value(10.2), out10_99585), f16730(g_99645, Value(0.6), Value(11.25), out10_99585), f16730(g_99645, Value((-5.8)), Value(11.25), out10_99585)}; call(put7_99594, undefined, t235788, uint32_t(5)); });
}
}
}
}
return undefined;
}
// near 138510
Value w16806(const Call& c) { Globals& G = *now_; (void)c;      
return G.near11_4615;
}
// mark 138975
Value w16840(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_99945 = c[0]; Value x_99946 = c[1]; Value dark5_99947 = c[2]; Value kind3_99948 = c[3]; 
Value M7_99949 = get(self, NM(1416), SITE(147539)); Value A3_99950 = get(self, NM(1502), SITE(147540)); Value z_99951 = get(self, NM(493), SITE(147541)); bool on14_99952 = (less(n3_99945, Value(0.0), 3) && ({ Value t236279 = element(M7_99949, ((num(n3_99945) * 4.0) + 3.0)); equal(t236279, add(kind3_99948, Value(1.0))); })); bool k_99953 = (std::fabs((num(z_99951) - num(element(A3_99950, ((num(n3_99945) * 2.0) + 1.0))))) < 0.8);
if (((((on14_99952 && (std::fabs((num(element(M7_99949, ((num(n3_99945) * 4.0) + 2.0))) - num(dark5_99947))) < 0.12)) && less(x_99946, Value((num(element(M7_99949, ((num(n3_99945) * 4.0) + 1.0))) - 0.3)), 3)) && ((num(x_99946) - num(element(M7_99949, ((num(n3_99945) * 4.0) + 1.0)))) < 6.0)) && (std::fabs((num(z_99951) - num(element(A3_99950, (num(n3_99945) * 2.0))))) < 0.12))) {
{
if (less(x_99946, element(M7_99949, ((num(n3_99945) * 4.0) + 1.0)), 1)) {
(void)({ const Value t236280 = z_99951; put(A3_99950, Value(((num(n3_99945) * 2.0) + 1.0)), t236280); t236280; });
}
(void)({ double t236282 = ((num(n3_99945) * 4.0) + 1.0); ({ const double t236281 = Jmax(num(element(M7_99949, ((num(n3_99945) * 4.0) + 1.0))), num(x_99946)); put(M7_99949, Value(t236282), Value(t236281)); t236281; }); });
return n3_99945;
}
}
bool go4_99954 = ((on14_99952 && k_99953) && ((num(x_99946) - num(element(M7_99949, ((num(n3_99945) * 4.0) + 1.0)))) < 6.0)); Value from4_99955 = (go4_99954 ? element(M7_99949, ((num(n3_99945) * 4.0) + 1.0)) : Value((num(x_99946) - 0.12))); Value was_99956 = (go4_99954 ? element(A3_99950, ((num(n3_99945) * 2.0) + 1.0)) : z_99951);
(void)(n3_99945 = get(self, NM(1), SITE(147542)));
(void)({ const double t236284 = ({ Value t236283 = add(get(self, NM(1), SITE(147543)), Value(1.0)); Jmod(num(t236283), G.NM3_4570); }); set(self, NM(1), Value(t236284), SITE(147544)); t236284; });
(void)({ const Value t236285 = from4_99955; put(M7_99949, Value((num(n3_99945) * 4.0)), t236285); t236285; });
(void)({ const Value t236286 = x_99946; put(M7_99949, Value(((num(n3_99945) * 4.0) + 1.0)), t236286); t236286; });
(void)({ const Value t236287 = dark5_99947; put(M7_99949, Value(((num(n3_99945) * 4.0) + 2.0)), t236287); t236287; });
(void)({ double t236289 = ((num(n3_99945) * 4.0) + 3.0); ({ const Value t236288 = add(kind3_99948, Value(1.0)); put(M7_99949, Value(t236289), t236288); t236288; }); });
(void)({ const Value t236290 = was_99956; put(A3_99950, Value((num(n3_99945) * 2.0)), t236290); t236290; });
(void)({ const Value t236291 = z_99951; put(A3_99950, Value(((num(n3_99945) * 2.0) + 1.0)), t236291); t236291; });
return n3_99945;
}
// constructor 139273
Value w16845(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value site_100002 = c[0]; Value t236499 = c[1]; if (t236499.undef()) t236499 = Value(7.0); Value seed2_100003 = t236499; 
(void)({ const Value t236502 = ({ const Value t236501 = ({ Value t236500 = G.ACTS_4592; element(t236500, get(site_100002, NM(234), SITE(147608))); }); truthy(t236501) ? t236501 : null; }); set(self, NM(1914), t236502, SITE(147609)); t236502; });
(void)({ const Value t236503 = get(site_100002, NM(234), SITE(147610)); set(self, NM(1136), t236503, SITE(147611)); t236503; });
(void)({ const Value t236506 = ({ const Value t236505 = ({ Value t236504 = G.PLACE_4590; element(t236504, get(site_100002, NM(234), SITE(147612))); }); truthy(t236505) ? t236505 : Value(0.0); }); set(self, NM(81), t236506, SITE(147613)); t236506; });
(void)({ const Value t236507 = seed2_100003; set(self, NM(492), t236507, SITE(147614)); t236507; });
(void)({ const double t236508 = 0.0; set(self, NM(174), Value(t236508), SITE(147615)); t236508; });
(void)({ const double t236509 = 0.0; set(self, NM(126), Value(t236509), SITE(147616)); t236509; });
(void)({ const Value t236510 = Value(object()); set(self, NM(2778), t236510, SITE(147617)); t236510; });
(void)({ const Value t236511 = null; set(self, NM(2190), t236511, SITE(147618)); t236511; });
(void)({ const Value t236512 = Value(array()); set(self, NM(1331), t236512, SITE(147619)); t236512; });
(void)({ const double t236513 = 0.0; set(self, NM(1073), Value(t236513), SITE(147620)); t236513; });
(void)({ const double t236514 = 14.0; set(self, NM(113), Value(t236514), SITE(147621)); t236514; });
(void)({ const bool t236515 = false; set(self, NM(1132), Value(t236515), SITE(147622)); t236515; });
(void)({ const bool t236516 = false; set(self, NM(2123), Value(t236516), SITE(147623)); t236516; });
(void)({ const double t236517 = 200.0; set(self, NM(586), Value(t236517), SITE(147624)); t236517; });
return self;
}
// list 139367
Value w16851(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_100026 = Value(array()); Value t_100027 = get(self, NM(174), SITE(147732)); Value A3_100028 = get(self, NM(2190), SITE(147733)); Value stands5_100029 = Value(function(w16852, "stands5", 2, {self}, 2));
if (!truthy(get(self, NM(1914), SITE(147734)))) {
return l_100026;
}
if (truthy(A3_100028)) {
(void)({ const Value t236625 = get(A3_100028, NM(425), SITE(147735)); ({ const Value t236626[] = {Value(function(w16853, "", 2, {A3_100028, l_100026, self}, 2))}; invoke(t236625, NM(21), SITE(147736), t236626, uint32_t(1)); }); });
}
for (Walk t236627(get(self, NM(1914), SITE(147737))); t236627.next();) { Value B14_100040 = t236627.now();
if ((!equal(B14_100040, A3_100028) && ({ Value t236631 = get(B14_100040, NM(91), SITE(147738)); !equal(t236631, ({ Value t236629; t236629 = ({ const Value t236630 = A3_100028; if (t236630.none()) goto L236628; get(t236630, NM(91), SITE(147739)); }); L236628: t236629; })); }))) {
(void)({ const Value t236632 = get(B14_100040, NM(425), SITE(147740)); ({ const Value t236633[] = {Value(function(w16854, "", 2, {l_100026, stands5_100029, B14_100040, t_100027, self}, 2))}; invoke(t236632, NM(21), SITE(147741), t236633, uint32_t(1)); }); });
}
}
if (equal(get(self, NM(1136), SITE(147742)), TX(628))) {
{
(void)({ const Value t236634 = l_100026; ({ const Value t236635[] = {made(SHAPE(2301), {TX(1492), Value(31.0), Value(9.4), Value((G.EL_4586 - 0.5)), Value(0.92), Value((-1.0)), Value(1.0)}), made(SHAPE(2302), {TX(966), Value(4.0), Value(24.0), Value((G.ER_4587 + 1.1)), Value(1.0), Value((-1.0))})}; invoke(t236634, NM(2), SITE(147743), t236635, uint32_t(2)); }); });
(void)({ const Value t236636 = l_100026; ({ const Value t236637[] = {made(SHAPE(2303), {TX(2678), Value(2.0), Value(1.5), Value((G.EL_4586 - 0.95)), Value(0.34), Value(1.0), TX(1396), Value(1.0)})}; invoke(t236636, NM(2), SITE(147744), t236637, uint32_t(1)); }); });
{ double i_100043 = 0.0;
for (; (i_100043 < 3.0); (i_100043 = (i_100043 + 1.0))) {
(void)({ const Value t236639 = l_100026; ({ const Value t236640[] = {made(SHAPE(2304), {TX(1482), Value((20.0 + i_100043)), ({ Value t236643 = ({ Value t236641 = add(get(self, NM(81), SITE(147745)), Value(2.6)); add(t236641, Value((i_100043 * 0.8))); }); add(t236643, Value((0.3 * std::sin(({ double t236642 = (num(t_100027) * 0.3); (t236642 + i_100043); }))))); }), Value(({ double t236644 = (G.EL_4586 - 0.75); (t236644 - (0.3 * i_100043)); })), Value((truthy(double(i32(i_100043) & i32(1.0))) ? 1.0 : (-1.0))), ({ const Value t236645[] = {Value(std::sin(({ double t236646 = (num(t_100027) * 1.3); (t236646 + (i_100043 * 2.0)); }))), Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t236645, uint32_t(3)); })})}; invoke(t236639, NM(2), SITE(147746), t236640, uint32_t(1)); }); });
} }
}
}
return l_100026;
}
// water 141373
Value w16966(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100561 = c[0]; Value z_100562 = c[1]; Value h4_100563 = c[2]; Value t237754 = c[3]; if (t237754.undef()) t237754 = Value(false); Value true__100564 = t237754; 
Value w_100565 = get(self, NM(4), SITE(148640)); Value l_100566 = get(self, NM(104), SITE(148641)); const Value t237757 = listOf(({ const Value t237755 = w_100565; ({ const Value t237756[] = {X_100561}; invoke(t237755, NM(684), SITE(148642), t237756, uint32_t(1)); }); })); Value a2_100567 = element(t237757, 0.0); Value b_100568 = element(t237757, 1.0); Value t_100569 = element(t237757, 2.0); Value A3_100570 = element(get(l_100566, NM(646), SITE(148643)), a2_100567); Value B14_100571 = element(get(l_100566, NM(646), SITE(148644)), b_100568); Value rv_100572 = ({ const Value t237758 = get(A3_100570, NM(701), SITE(148645)); truthy(t237758) ? t237758 : get(B14_100571, NM(701), SITE(148646)); });
if (truthy(({ const Value t237759 = rv_100572; !truthy(t237759) ? t237759 : Value(less(h4_100563, get(rv_100572, NM(702), SITE(148647)), 0)); }))) {
return get(rv_100572, NM(702), SITE(148648));
}
if ((less(h4_100563, Value(0.2), 0) && less(({ const Value t237760 = l_100566; ({ const Value t237761[] = {X_100561, z_100562, listed({a2_100567, b_100568, t_100569})}; invoke(t237760, NM(3257), SITE(148649), t237761, uint32_t(3)); }); }), Value(0.4), 1))) {
return Value(0.0);
}
if (truthy(({ const bool t237767 = less(z_100562, Value(45.0), 1); !t237767 ? Value(t237767) : ({ Value t237763; t237763 = ({ const Value t237764 = get(l_100566, NM(615), SITE(148650)); const Value t237765 = get(t237764, NM(754), SITE(148651)); if (t237765.none()) goto L237762; ({ const Value t237766[] = {X_100561, z_100562}; call(t237765, t237764, t237766, uint32_t(2)); }); }); L237762: t237763; }); }))) {
return (truthy(true__100564) ? ({ const Value t237768 = get(l_100566, NM(615), SITE(148652)); ({ const Value t237769[] = {X_100561, z_100562}; invoke(t237768, NM(81), SITE(148653), t237769, uint32_t(2)); }); }) : h4_100563);
}
return null;
}
// function 141855
Value w17063(const Call& c) { (void)c;   const Value p_101028 = c.fn->held_()[0];  Value q2_101033 = c[0]; 
return Value((std::fabs(({ Value t238748 = get(q2_101033, NM(103), SITE(149564)); (num(t238748) - num(get(p_101028, NM(103), SITE(149565)))); })) < 45.0));
}
// function 141982
Value w17080(const Call& c) { (void)c;   const Value b_101088 = c.fn->held_()[0];  Value q2_101097 = c[0]; 
return Value(({ Value t238917 = get(q2_101097, NM(127), SITE(149715)); less(t238917, add(get(b_101088, NM(207), SITE(149716)), Value(3.5)), 1); }));
}
// function 142133
Value w17108(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_101265 = c.fn->held_()[0];  Value i_101270 = c[0]; 
return Value(((equal(get(i_101270, NM(83), SITE(149941)), TX(54)) || (equal(get(i_101270, NM(83), SITE(149942)), TX(55)) && ({ Value t239256 = get(i_101270, NM(492), SITE(149943)); !equal(t239256, ({ 0.0; undefined; })); }))) && ({ double t239257 = std::fabs((num(s2_101265) - num(get(i_101270, NM(103), SITE(149944))))); less(Value(t239257), add(get(G.STOP_1480, NM(123), SITE(149945)), Value(40.0)), 0); })));
}
// function 142260
Value w17141(const Call& c) { (void)c;   const Value X_101434 = c.fn->held_()[0]; const Value side8_101421 = c.fn->held_()[1]; const Value z_101424 = c.fn->held_()[2];  Value q3_101460 = c[0]; 
return Value(((((std::fabs((num(X_101434) - num(get(q3_101460, NM(103), SITE(150238))))) < 24.0) && less(side8_101421, Value(0.0), 1)) && less(z_101424, Value(110.0), 0)) && equal(get(q3_101460, NM(83), SITE(150239)), TX(54))));
}
// function 142272
Value w17144(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value X_101434 = c.fn->held_()[0]; const Value out10_101395 = c.fn->held_()[1]; const Value p_101435 = c.fn->held_()[2]; const Value side8_101421 = c.fn->held_()[3]; const Value lat2_101438 = c.fn->held_()[4]; const Value h4_101440 = c.fn->held_()[5]; const Value w_101401 = c.fn->held_()[6];  const Value t239594 = listOf(c[0]); Value a3_101464 = element(t239594, 0.0); Value b2_101465 = element(t239594, 1.0); 
return Value(({ double t239599 = std::fabs((num(({ const Value t239595 = self; ({ const Value t239596[] = {(truthy(b2_101465) ? ({ const Value t239597 = self; ({ const Value t239598[] = {add(X_101434, b2_101465), out10_101395}; invoke(t239597, NM(178), SITE(150245), t239598, uint32_t(2)); }); }) : p_101435), side8_101421, add(Value(std::fabs(num(lat2_101438))), a3_101464), add(X_101434, b2_101465)}; invoke(t239595, NM(1264), SITE(150246), t239596, uint32_t(4)); }); })) - num(h4_101440))); (t239599 > (equal(get(get(w_101401, NM(104), SITE(150247)), NM(80), SITE(150248)), TX(48)) ? 4.0 : 7.0)); }));
}
// function 143645
Value w17291(const Call& c) { (void)c;     Value n3_102473 = c[0]; 
return Value(double(i32(num(n3_102473)) | i32(0.0)));
}
// function 145174
Value w17377(const Call& c) { Globals& G = *now_; (void)c;   const Value top3_102784 = c.fn->held_()[0];  Value z_102792 = c[0]; 
return ({ const Value t242507[] = {Value(47.0), Value((num(({ const Value t242508[] = {z_102792}; call(top3_102784, undefined, t242508, uint32_t(1)); })) - 6.0)), add(({ const Value t242509[] = {z_102792}; call(top3_102784, undefined, t242509, uint32_t(1)); }), Value(4.2)), z_102792, Value(0.12)}; call(G.rounded_4765, undefined, t242507, uint32_t(5)); });
}
// P15 145199
Value f17382(double r4_102829, double w_102830, double dz_102831, Value D11_102826, Value X_102827, double y_102819, double z_102818) { Globals& G = *now_; 
Value v_102832 = ({ const Value t242544[] = {({ const Value t242545 = D11_102826; ({ const Value t242546[] = {Value(function(w17383, "", 1, {Value(r4_102829)}, 2))}; invoke(t242545, NM(16), SITE(153180), t242546, uint32_t(1)); }); }), X_102827, Value(w_102830)}; call(G.add10_4757, undefined, t242544, uint32_t(3)); });
return listed({element(v_102832, 0.0), add(Value(y_102819), element(v_102832, 1.0)), Value((z_102818 + dz_102831))});
}
// HAND3 145343
Value w17399(const Call& c) { (void)c;     Value land2_102894 = c[0]; 
return (truthy(({ const Value t242614 = regex(TX(13935), ""); ({ const Value t242615[] = {land2_102894}; invoke(t242614, NM(72), SITE(153210), t242615, uint32_t(1)); }); })) ? TX(9) : ({ 0.0; undefined; }));
}
// empty 145396
Value w17409(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t242680(get(self, NM(3554), SITE(153268))); t242680.next();) { Value q2_102925 = t242680.now();
(void)({ const Value t242681 = self; ({ Arr* t242682 = array(1); spread(t242682, q2_102925); const Value t242682r = invoke(t242681, NM(1173), SITE(153269), t242682->a, uint32_t(t242682->n)); keep(t242682); t242682r; }); });
}
(void)({ const double t242683 = 0.0; set(get(self, NM(3554), SITE(153270)), NM(82), Value(t242683), SITE(153271)); t242683; });
return undefined;
}
// function 147226
Value w17570(const Call& c) { (void)c;   const Value e_103801 = c.fn->held_()[0];  Value v_103813 = c[0]; Value i_103814 = c[1]; 
return Value((num(v_103813) - num(element(e_103801, i_103814))));
}
// beside5 147429
Value w17585(const Call& c) { Globals& G = *now_; (void)c;     Value A3_103880 = c[0]; Value s2_103881 = c[1]; Value o_103882 = c[2]; Value half6_103883 = c[3]; 
if (truthy(get(A3_103880, NM(606), SITE(155504)))) {
return Value(0.0);
}
Value q2_103884 = ({ const Value t245202 = get(A3_103880, NM(4), SITE(155505)); ({ const Value t245203[] = {s2_103881}; invoke(t245202, NM(497), SITE(155506), t245203, uint32_t(1)); }); }); double z_103885 = (30.0 - num(o_103882)); Value d_103886 = add(Value(({ double t245206 = (num(({ const Value t245204[] = {q2_103884}; call(G.nearOf_298, undefined, t245204, uint32_t(1)); })) - z_103885); Jmax(t245206, (z_103885 - num(({ const Value t245205[] = {q2_103884}; call(G.farOf_299, undefined, t245205, uint32_t(1)); })))); })), half6_103883);
return Value((less(d_103886, Value(0.2), 0) ? 0.0 : (0.02 + ({ double t245207 = G.LIFT_4869; (t245207 * Jmin(1.0, ((num(d_103886) - 0.2) / 1.4))); }))));
}
// function 149163
Value w17727(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v2_104641 = c[0]; Value i_104642 = c[1]; 
return add(v2_104641, element(get(self, NM(287), SITE(157651)), i_104642));
}
// function 149304
Value w17741(const Call& c) { (void)c;   const Value W9_104697 = c.fn->held_()[0];  Value v_104704 = c[0]; 
return Value((num(v_104704) / num(get(W9_104697, NM(617), SITE(157826)))));
}
// function 149972
Value w17816(const Call& c) { (void)c;      
return Value(0.755);
}
// dot 150624
Value w17859(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t249829 = listOf(c[0]); Value low9_105636 = element(t249829, 0.0); Value sky3_105637 = element(t249829, 1.0); Value t249830 = c[1]; if (t249830.undef()) t249830 = ({ const Value t249831 = global(NM(5), SITE(159656)); ({ const Value t249832[] = {TX(19)}; invoke(t249831, NM(41), SITE(159657), t249832, uint32_t(1)); }); }); Value c2_105638 = t249830; 
(void)({ const double t249834 = ({ const double t249833 = 32.0; set(c2_105638, NM(42), Value(t249833), SITE(159658)); t249833; }); set(c2_105638, NM(29), Value(t249834), SITE(159659)); t249834; });
Value x_105639 = ({ const Value t249835 = c2_105638; ({ const Value t249836[] = {TX(20)}; invoke(t249835, NM(43), SITE(159660), t249836, uint32_t(1)); }); });
(void)({ const Value t249838 = ({ const Value t249837[] = {low9_105636, Value(0.45)}; call(G.css7_4986, undefined, t249837, uint32_t(2)); }); set(x_105639, NM(27), t249838, SITE(159661)); t249838; });
(void)({ const Value t249839 = x_105639; invoke(t249839, NM(119), SITE(159662), nullptr, uint32_t(0)); });
(void)({ const Value t249840 = x_105639; ({ const Value t249841[] = {Value(16.0), Value(16.0), Value(15.5), Value(0.0), Value(7.0)}; invoke(t249840, NM(275), SITE(159663), t249841, uint32_t(5)); }); });
(void)({ const Value t249842 = x_105639; invoke(t249842, NM(204), SITE(159664), nullptr, uint32_t(0)); });
(void)({ const Value t249844 = ({ const Value t249843[] = {sky3_105637, Value(0.5)}; call(G.css7_4986, undefined, t249843, uint32_t(2)); }); set(x_105639, NM(27), t249844, SITE(159665)); t249844; });
(void)({ const Value t249845 = x_105639; invoke(t249845, NM(119), SITE(159666), nullptr, uint32_t(0)); });
(void)({ const Value t249846 = x_105639; ({ const Value t249847[] = {Value(16.0), Value((16.0 - (15.5 * 0.3))), Value((15.5 * 0.7)), Value((15.5 * 0.5)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t249846, NM(324), SITE(159667), t249847, uint32_t(7)); }); });
(void)({ const Value t249848 = x_105639; invoke(t249848, NM(204), SITE(159668), nullptr, uint32_t(0)); });
return c2_105638;
}
// hop 151399
Value w17923(const Call& c) { Globals& G = *now_; (void)c;     Value o_105931 = c[0]; Value u_105932 = c[1]; 
double h4_105933 = (std::fabs(std::sin(((num(u_105932) * G.TAU63_5010) * 1.05))) * 0.07);
(void)({ const Value t250388[] = {o_105931, Value(((G.STAND2_5034 - 0.03) + h4_105933)), Value(10.0), Value(18.0), TX(14026), TX(14026)}; call(G.pose3_5050, undefined, t250388, uint32_t(6)); });
(void)({ const double t250389 = (G.AN_5030 + h4_105933); put(o_105931, Value(4.0), Value(t250389)); t250389; });
(void)({ const double t250390 = 0.24; put(o_105931, Value(6.0), Value(t250390)); t250390; });
(void)({ const double t250391 = (0.5 + h4_105933); put(o_105931, Value(7.0), Value(t250391)); t250391; });
(void)({ const double t250392 = ((-20.0) * G.D6_5011); put(o_105931, Value(8.0), Value(t250392)); t250392; });
return undefined;
}
// stroll 151952
Value w17946(const Call& c) { (void)c;     Value by3_106032 = c[0]; 
return made(SHAPE(2450), {TX(501), by3_106032});
}
// sparks 153712
Value w18062(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106878 = c[0]; Value v_106879 = c[1]; 
Value K2_106880 = get(self, NM(1195), SITE(162714)); Value k_106881 = get(v_106879, NM(152), SITE(162715)); Value y_106882 = get(v_106879, NM(8), SITE(162716));
double n3_106883 = 0.0; double mx_106884 = 0.0; double my_106885 = 0.0;
{ double i_106890 = 0.0;
for (; ({ double t253561 = i_106890; less(Value(t253561), lengthOf(K2_106880, SITE(162717)), 0); }); (void)(i_106890 = (i_106890 + 6.0))) {
if (less(element(K2_106880, (i_106890 + 4.0)), Value(0.0), 1)) {
{
double h4_106891 = ({ Value t253562 = element(K2_106880, (i_106890 + 4.0)); (num(t253562) / num(element(K2_106880, (i_106890 + 5.0)))); });
(void)(n3_106883 = (n3_106883 + h4_106891));
(void)(mx_106884 = ({ double t253563 = mx_106884; (t253563 + (num(element(K2_106880, i_106890)) * h4_106891)); }));
(void)(my_106885 = ({ double t253564 = my_106885; (t253564 + (num(element(K2_106880, (i_106890 + 1.0))) * h4_106891)); }));
}
}
} }
if (!truthy(n3_106883)) {
return undefined;
}
Value was_106886 = get(x_106878, NM(517), SITE(162718));
(void)({ const Value t253565 = TX(742); set(x_106878, NM(517), t253565, SITE(162719)); t253565; });
(void)({ const Value t253566 = TX(225); set(x_106878, NM(325), t253566, SITE(162720)); t253566; });
double R6_106887 = (Jmin(2.6, (0.5 + (n3_106883 * 0.06))) * num(k_106881)); Value X_106888 = ({ const Value t253567 = v_106879; ({ const Value t253568[] = {Value(({ double t253569 = mx_106884; (t253569 / n3_106883); }))}; invoke(t253567, NM(477), SITE(162721), t253568, uint32_t(1)); }); }); double Y_106889 = (num(y_106882) - (({ double t253570 = my_106885; (t253570 / n3_106883); }) * num(k_106881)));
if ((R6_106887 > 4.0)) {
{
Value g_106892 = ({ const Value t253571 = x_106878; ({ const Value t253572[] = {X_106888, Value(Y_106889), Value(0.0), X_106888, Value(Y_106889), Value(R6_106887)}; invoke(t253571, NM(44), SITE(162722), t253572, uint32_t(6)); }); }); double a2_106893 = Jmin(0.24, (n3_106883 * 0.012));
(void)({ const Value t253573 = g_106892; ({ const Value t253574[] = {Value(0.0), glue({TX(14071), ({ const Value t253575 = Value(a2_106893); ({ const Value t253576[] = {Value(3.0)}; invoke(t253575, NM(437), SITE(162723), t253576, uint32_t(1)); }); }), TX(22)})}; invoke(t253573, NM(45), SITE(162724), t253574, uint32_t(2)); }); });
(void)({ const Value t253577 = g_106892; ({ const Value t253578[] = {Value(0.4), glue({TX(14072), ({ const Value t253579 = Value((a2_106893 * 0.35)); ({ const Value t253580[] = {Value(3.0)}; invoke(t253579, NM(437), SITE(162725), t253580, uint32_t(1)); }); }), TX(22)})}; invoke(t253577, NM(45), SITE(162726), t253578, uint32_t(2)); }); });
(void)({ const Value t253581 = g_106892; ({ const Value t253582[] = {Value(1.0), TX(14073)}; invoke(t253581, NM(45), SITE(162727), t253582, uint32_t(2)); }); });
(void)({ const Value t253583 = g_106892; set(x_106878, NM(27), t253583, SITE(162728)); t253583; });
(void)({ const Value t253584 = x_106878; ({ const Value t253585[] = {Value((num(X_106888) - R6_106887)), Value((Y_106889 - R6_106887)), Value((2.0 * R6_106887)), Value((2.0 * R6_106887))}; invoke(t253584, NM(46), SITE(162729), t253585, uint32_t(4)); }); });
}
}
{ double c2_106894 = 0.0;
for (; (c2_106894 < 4.0); (c2_106894 = (c2_106894 + 1.0))) {
for (Walk t253587(listed({listed({Value(1.0), Value(0.42), Value(0.8)}), listed({Value(0.38), Value(1.0), Value(1.0)})})); t253587.next();) { const Value t253588 = listOf(t253587.now()); Value part3_106895 = element(t253588, 0.0); Value al_106896 = element(t253588, 1.0); Value w_106897 = element(t253588, 2.0);
{
(void)({ const Value t253590 = ({ Value t253589 = G.SPARK_5077; element(t253589, c2_106894); }); set(x_106878, NM(289), t253590, SITE(162730)); t253590; });
(void)({ const Value t253591 = al_106896; set(x_106878, NM(30), t253591, SITE(162731)); t253591; });
(void)({ const double t253593 = ({ double t253592 = (Jmax(0.5, (0.011 * num(k_106881))) * num(w_106897)); (t253592 * (1.0 - (0.1 * c2_106894))); }); set(x_106878, NM(290), Value(t253593), SITE(162732)); t253593; });
(void)({ const Value t253594 = x_106878; invoke(t253594, NM(119), SITE(162733), nullptr, uint32_t(0)); });
{ double i_106898 = 0.0;
for (; ({ double t253596 = i_106898; less(Value(t253596), lengthOf(K2_106880, SITE(162734)), 0); }); (void)(i_106898 = (i_106898 + 6.0))) {
{
if ((!less(element(K2_106880, (i_106898 + 4.0)), Value(0.0), 1) || ({ double t253598 = Jmin(3.0, double(i32(((1.0 - ({ Value t253597 = element(K2_106880, (i_106898 + 4.0)); (num(t253597) / num(element(K2_106880, (i_106898 + 5.0)))); })) * 4.4)) | i32(0.0))); !(t253598 == c2_106894); }))) {
continue;
}
Value X2_106899 = ({ const Value t253599 = v_106879; ({ const Value t253600[] = {element(K2_106880, i_106898)}; invoke(t253599, NM(477), SITE(162735), t253600, uint32_t(1)); }); }); double Y2_106900 = (num(y_106882) - (num(element(K2_106880, (i_106898 + 1.0))) * num(k_106881))); double q2_106901 = (((0.007 + ((0.01 * Jmod(((i_106898 / 6.0) * 7.0), 5.0)) / 4.0)) * num(k_106881)) * num(part3_106895));
(void)({ const Value t253601 = x_106878; ({ const Value t253602[] = {X2_106899, Value(Y2_106900)}; invoke(t253601, NM(326), SITE(162736), t253602, uint32_t(2)); }); });
(void)({ const Value t253603 = x_106878; ({ const Value t253604[] = {Value((num(X2_106899) - (({ Value t253605 = element(K2_106880, (i_106898 + 2.0)); (num(t253605) - num(get(self, NM(296), SITE(162737)))); }) * q2_106901))), Value(Jmin(num(y_106882), (Y2_106900 + (num(element(K2_106880, (i_106898 + 3.0))) * q2_106901))))}; invoke(t253603, NM(276), SITE(162738), t253604, uint32_t(2)); }); });
}
} }
(void)({ const Value t253606 = x_106878; invoke(t253606, NM(291), SITE(162739), nullptr, uint32_t(0)); });
}
}
} }
(void)({ const double t253607 = 1.0; set(x_106878, NM(30), Value(t253607), SITE(162740)); t253607; });
(void)({ const Value t253608 = was_106886; set(x_106878, NM(517), t253608, SITE(162741)); t253608; });
return undefined;
}
// clamp22 154823
Value w18156(const Call& c) { (void)c;     Value x_107548 = c[0]; Value t255220 = c[1]; if (t255220.undef()) t255220 = Value(0.0); Value a2_107549 = t255220; Value t255221 = c[2]; if (t255221.undef()) t255221 = Value(1.0); Value b_107550 = t255221; 
return (less(x_107548, a2_107549, 0) ? a2_107549 : (less(x_107548, b_107550, 1) ? b_107550 : x_107548));
}
// ease12 154825
Value w18157(const Call& c) { (void)c;     Value x_107551 = c[0]; 
return Value(({ double t255222 = (num(x_107551) * num(x_107551)); (t255222 * (3.0 - (2.0 * num(x_107551)))); }));
}
// wear 154950
Value w18174(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_107599 = restArgs(c, 0); 
(void)({ Arr* t255372 = array(1); spread(t255372, a2_107599); const Value t255372r = call(G.wear_112, undefined, t255372->a, uint32_t(t255372->n)); keep(t255372); t255372r; });
return undefined;
}
// len2 155617
Value w18206(const Call& c) { Globals& G = *now_; (void)c;     Value mm_107892 = c[0]; 
return (less(get(G.U_21, NM(152), SITE(165595)), Value(1.0), 0) ? add(({ const Value t256504 = Value((num(mm_107892) / 25.4)); ({ const Value t256505[] = {Value(1.0)}; invoke(t256504, NM(437), SITE(165593), t256505, uint32_t(1)); }); }), TX(14124)) : add(({ const Value t256506 = Value((num(mm_107892) / 1000.0)); ({ const Value t256507[] = {Value(2.0)}; invoke(t256506, NM(437), SITE(165594), t256507, uint32_t(1)); }); }), TX(1964)));
}
// has7 155618
Value w18207(const Call& c) { Globals& G = *now_; (void)c;     Value i_107893 = c[0]; 
return Value(!!truthy(element(G.BOOK_5119, i_107893)));
}
// function 158307
Value w18482(const Call& c) { (void)c;   const Value line10_108838 = c.fn->held_()[0]; const Value esc4_108839 = c.fn->held_()[1];  Value w_108849 = c[0]; Value k_108850 = c[1]; 
return ({ const Value t259322[] = {add(TX(12309), k_108850), ({ const Value t259323[] = {w_108849}; call(esc4_108839, undefined, t259323, uint32_t(1)); }), f18480(glue({TX(14335), k_108850, TX(115), ({ const Value t259324[] = {w_108849}; call(esc4_108839, undefined, t259324, uint32_t(1)); })}), TX(5139), Value(1.0))}; call(line10_108838, undefined, t259322, uint32_t(3)); });
}
// function 158392
Value w18492(const Call& c) { (void)c;   const Value n3_108901 = c.fn->held_()[0];  Value q2_108909 = c[0]; 
return Value((std::fabs(({ Value t259501 = get(q2_108909, NM(302), SITE(168613)); (num(t259501) - num(get(n3_108901, NM(1852), SITE(168614)))); })) < 1.0));
}
// lim2 158514
Value w18500(const Call& c) { (void)c;     Value x_108940 = c[0]; Value t259568 = c[1]; if (t259568.undef()) t259568 = Value(0.0); Value a2_108941 = t259568; Value t259569 = c[2]; if (t259569.undef()) t259569 = Value(1.0); Value b_108942 = t259569; 
return (less(x_108940, a2_108941, 0) ? a2_108941 : (less(x_108940, b_108942, 1) ? b_108942 : x_108940));
}
// fresh 158554
Value w18506(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t259615 = made(SHAPE(2560), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(false), Value(object()), get(self, NM(174), SITE(168798)), get(self, NM(174), SITE(168799))}); set(self, NM(219), t259615, SITE(168800)); t259615; });
(void)({ const double t259616 = G.READY2_5302; set(self, NM(2861), Value(t259616), SITE(168801)); t259616; });
return undefined;
}
// function 158768
Value w18519(const Call& c) { (void)c;     Value q2_108974 = c[0]; 
return Value(equal(get(q2_108974, NM(4009), SITE(168985)), Value(0.0)));
}
// young2 159198
Value w18564(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const bool shock_109131 = truthy(c.fn->held_()[0]);  Value v2_109136 = c[0]; 
return Value((!shock_109131 && (({ Value t260614 = get(self, NM(174), SITE(169726)); (num(t260614) - num(get(v2_109136, NM(123), SITE(169727)))); }) < 1.6)));
}
// function 159554
Value w18614(const Call& c) { (void)c;     Value e_109283 = c[0]; 
return Value(({ double t261115 = ({ double t261114 = ({ Value t261111 = ({ const Value t261107 = e_109283; ({ const Value t261108[] = {TX(2054), TX(179), TX(492), TX(14434)}; invoke(t261107, NM(81), SITE(170216), t261108, uint32_t(4)); }); }); (num(t261111) * ({ double t261110 = ({ double t261109 = (num(get(e_109283, NM(4063), SITE(170217))) * 1.5); (t261109 + (num(get(e_109283, NM(426), SITE(170218))) * 2.0)); }); (t261110 + (0.22 * num(get(e_109283, NM(576), SITE(170219))))); })); }); (t261114 * (0.25 + (0.75 * num(({ const Value t261112 = e_109283; ({ const Value t261113[] = {Value(248.0), Value(180.0)}; invoke(t261112, NM(678), SITE(170220), t261113, uint32_t(2)); }); }))))); }); (t261115 * double(less(get(e_109283, NM(140), SITE(170221)), Value(1900.0), 0))); }));
}
// function 159598
Value w18657(const Call& c) { Globals& G = *now_; (void)c;     Value e_109326 = c[0]; 
return Value((({ Value t261481 = ({ const Value t261478[] = {e_109326, TX(2106), TX(2105), TX(1255)}; call(G.at16_5326, undefined, t261478, uint32_t(4)); }); (num(t261481) * num(({ const Value t261479 = e_109326; ({ const Value t261480[] = {Value(0.0), Value(5.0)}; invoke(t261479, NM(651), SITE(170404), t261480, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159706
Value w18756(const Call& c) { Globals& G = *now_; (void)c;     Value e_109425 = c[0]; 
return Value(({ double t262199 = ({ double t262197 = ({ Value t262194 = ({ const Value t262191 = e_109425; ({ const Value t262192[] = {TX(3653)}; invoke(t262191, NM(81), SITE(170727), t262192, uint32_t(1)); }); }); (num(t262194) * num(({ Value t262193 = get(e_109425, NM(4063), SITE(170728)); add(t262193, get(e_109425, NM(576), SITE(170729))); }))); }); (t262197 * (equal(get(e_109425, NM(104), SITE(170731)), TX(560)) ? (0.4 * num(({ const Value t262195 = e_109425; ({ const Value t262196[] = {Value(95.0), Value(300.0)}; invoke(t262195, NM(678), SITE(170730), t262196, uint32_t(2)); }); }))) : 0.8)); }); (t262199 * num(({ const Value t262198[] = {e_109425, Value(5.8), Value(17.8)}; call(G.hours_5327, undefined, t262198, uint32_t(3)); }))); }));
}
// big2 159742
Value w18789(const Call& c) { Globals& G = *now_; (void)c;     Value e_109458 = c[0]; 
return ({ const Value t262406[] = {e_109458, TX(601), TX(546), TX(547), TX(11735), TX(610), TX(52), TX(14443), TX(2103), TX(2119), TX(11591), TX(14461), TX(14448), TX(14450), TX(2246), TX(494), TX(2108), TX(773), TX(14472), TX(14465), TX(2273), TX(2103)}; call(G.at16_5326, undefined, t262406, uint32_t(22)); });
}
// function 159790
Value w18828(const Call& c) { (void)c;     Value e_109500 = c[0]; 
return Value(1.0);
}
// function 159798
Value w18833(const Call& c) { Globals& G = *now_; (void)c;     Value e_109505 = c[0]; 
return ({ const Value t262555 = ({ const Value t262554[] = {Value(18.0), Value(22.5)}; call(G.run6_5343, undefined, t262554, uint32_t(2)); }); ({ const Value t262556[] = {e_109505}; call(t262555, undefined, t262556, uint32_t(1)); }); });
}
// function 159858
Value w18848(const Call& c) { (void)c;     Value e_109525 = c[0]; 
return Value((({ double t262674 = ({ Value t262671 = ({ const Value t262667 = e_109525; ({ const Value t262668[] = {TX(265), TX(179), TX(2054)}; invoke(t262667, NM(81), SITE(170951), t262668, uint32_t(3)); }); }); (num(t262671) * num(({ const Value t262669 = e_109525; ({ const Value t262670[] = {Value(8.0), Value(18.0)}; invoke(t262669, NM(651), SITE(170952), t262670, uint32_t(2)); }); }))); }); (t262674 * num(({ const Value t262672 = e_109525; ({ const Value t262673[] = {Value(50.0), Value(270.0)}; invoke(t262672, NM(678), SITE(170953), t262673, uint32_t(2)); }); }))); }) * 0.45));
}
// function 159867
Value w18857(const Call& c) { (void)c;     Value e_109534 = c[0]; 
return Value((({ double t262732 = ({ double t262729 = ({ bool t262726 = less(get(e_109534, NM(140), SITE(170981)), Value(1500.0), 1); (double(t262726) * num(({ const Value t262724 = e_109534; ({ const Value t262725[] = {TX(14439)}; invoke(t262724, NM(81), SITE(170982), t262725, uint32_t(1)); }); }))); }); (t262729 * num(({ const Value t262727 = e_109534; ({ const Value t262728[] = {Value(4.0), Value(12.0)}; invoke(t262727, NM(651), SITE(170983), t262728, uint32_t(2)); }); }))); }); (t262732 * num(({ const Value t262730 = e_109534; ({ const Value t262731[] = {Value(118.0), Value(272.0)}; invoke(t262730, NM(678), SITE(170984), t262731, uint32_t(2)); }); }))); }) * 1.5));
}
// function 161846
Value w19187(const Call& c) { Globals& G = *now_; (void)c;   Box* at19_110487 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value r4_110485 = c.fn->held_()[1]; const Value m3_110484 = c.fn->held_()[2];  const Value t266622 = c[0]; needObject(t266622); Value k_110493 = get(t266622, NM(152), SITE(174355)); Value style_110494 = get(t266622, NM(22), SITE(174356)); Value line10_110495 = get(t266622, NM(49), SITE(174357)); 
Value q2_110496 = made(SHAPE(2644), {at19_110487->v, k_110493, (truthy(line10_110495) ? get(element(r4_110485, k_110493), NM(103), SITE(174358)) : get(element(m3_110484, k_110493), NM(103), SITE(174359))), (truthy(line10_110495) ? element(G.LINES6_5374, k_110493) : element(element(G.SONGS_5373, style_110494), k_110493)), add(add((truthy(line10_110495) ? TX(14541) : TX(14536)), k_110493), TX(14429)), ({ const Value t266623 = style_110494; !t266623.none() ? t266623 : TX(965); })});
(void)(at19_110487->v = ({ Value t266626 = at19_110487->v; add(t266626, ({ Value t266625 = ({ double t266624 = G.GAP4_5375; add(Value(t266624), get(q2_110496, NM(103), SITE(174360))); }); add(t266625, Value((truthy(line10_110495) ? G.LATE5_5378 : 0.0))); })); }));
return q2_110496;
}
// function 162191
Value w19247(const Call& c) { (void)c;     Value a2_110680 = c[0]; Value b_110681 = c[1]; 
return Value(({ Value t267176 = element(b_110681, 1.0); (num(t267176) - num(element(a2_110680, 1.0))); }));
}
// act5 162580
Value f19326(Value pose4_110897, double s3_110898, Value has10_110899) { if (missing(has10_110899)) has10_110899 = TX(2); 
return made(SHAPE(2669), {pose4_110897, Value(s3_110898), has10_110899});
}
// function 162656
Value w19329(const Call& c) { (void)c;     Value a2_110910 = c[0]; 
return listed({a2_110910, get(a2_110910, NM(7), SITE(175497))});
}
// dirt 163739
Value w19399(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value S44_111366 = ({ Value t269379 = G.SITES_4393; element(t269379, ({ const Value t269378 = get(self, NM(4168), SITE(176640)); truthy(t269378) ? t269378 : ({ Value t269377 = G.LANDS3_4394; element(t269377, ({ const Value t269376 = get(get(self, NM(3845), SITE(176641)), NM(80), SITE(176642)); !t269376.none() ? t269376 : ({ Value t269373; t269373 = ({ const Value t269375 = ({ const Value t269374 = get(get(self, NM(3845), SITE(176643)), NM(500), SITE(176644)); if (t269374.none()) goto L269372; get(t269374, NM(104), SITE(176645)); }); if (t269375.none()) goto L269372; get(t269375, NM(80), SITE(176646)); }); L269372: t269373; }); })); }); })); });
return (truthy(({ Value t269385; t269385 = ({ const Value t269386 = S44_111366; if (t269386.none()) goto L269384; get(t269386, NM(93), SITE(176650)); }); L269384: t269385; })) ? ({ const Value t269382 = ({ const Value t269380[] = {({ const Value t269381[] = {get(S44_111366, NM(168), SITE(176647)), listed({Value(255.0), Value(250.0), Value(240.0)}), Value((equal(get(S44_111366, NM(749), SITE(176648)), TX(2605)) ? 0.72 : 0.26))}; call(G.mixc3_2555, undefined, t269381, uint32_t(3)); })}; call(G.css2_2554, undefined, t269380, uint32_t(1)); }); ({ const Value t269383[] = {regex(TX(14625), ""), Value(function(w19400, "", 4, {}, 2))}; invoke(t269382, NM(1654), SITE(176649), t269383, uint32_t(2)); }); }) : null);
}
// grade 163809
Value w19418(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ double t269484 = (num(({ const Value t269478 = ({ const Value t269476 = global(NM(50), SITE(176734)); ({ const Value t269477[] = {G.GROUNDS_5159}; invoke(t269476, NM(1411), SITE(176735), t269477, uint32_t(1)); }); }); ({ const Value t269479[] = {get(self, NM(640), SITE(176736))}; invoke(t269478, NM(229), SITE(176737), t269479, uint32_t(1)); }); })) * 10000.0); (t269484 + (truthy(get(self, NM(628), SITE(176741))) ? 0.0 : ({ double t269483 = (1.0 + Jround((num(({ const Value t269480 = self; ({ const Value t269481[] = {Value(12.0)}; invoke(t269480, NM(87), SITE(176738), t269481, uint32_t(1)); }); })) * 12.0))); (t269483 + (100.0 * Jround((num(({ const Value t269482 = get(get(self, NM(501), SITE(176739)), NM(578), SITE(176740)); truthy(t269482) ? t269482 : Value(0.0); })) / 3.0)))); }))); }));
}
// function 165109
Value w19563(const Call& c) { (void)c;     Value p_112200 = c[0]; Value q2_112201 = c[1]; 
return Value(({ Value t271208 = get(p_112200, NM(103), SITE(178323)); (num(t271208) - num(get(q2_112201, NM(103), SITE(178324)))); }));
}
// fades 165284
Value w19574(const Call& c) { Globals& G = *now_; (void)c;     Value len3_112259 = c[0]; Value wide4_112260 = c[1]; Value high4_112261 = c[2]; Value t271291 = c[3]; if (t271291.undef()) t271291 = Value(G.WALL7_5468); Value wall6_112262 = t271291; 
return Value((13.8 / ({ double t271295 = ({ double t271294 = ((({ double t271292 = G.C6_5467; (t271292 * (-std::log((1.0 - num(wall6_112262))))); }) * 2.0) / M_PI); (t271294 * ({ double t271293 = (1.0 / num(wide4_112260)); (t271293 + (1.0 / num(high4_112261))); })); }); (t271295 + (G.SPREAD_5469 * Jpow((M_PI / Jmax(20.0, num(len3_112259))), 2.0))); })));
}
// smoke 166053
Value w19628(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t272264; t272264 = ({ const Value t272266 = ({ const Value t272265 = get(self, NM(790), SITE(179328)); if (t272265.none()) goto L272263; get(t272265, NM(756), SITE(179329)); }); if (t272266.none()) goto L272263; ({ const Value t272267[] = {Value(function(w19629, "", 1, {}, 2))}; invoke(t272266, NM(16), SITE(179330), t272267, uint32_t(1)); }); }); L272263: t272264; });
}
// ground6 166372
Value w19651(const Call& c) { (void)c;     Value x_112665 = c[0]; Value t272826 = c[1]; if (t272826.undef()) t272826 = Value(0.0); Value fast_112666 = t272826; 
double a2_112667 = (0.5 + (0.5 * std::sin(({ double t272827 = (num(x_112665) * 0.113); (t272827 + (2.0 * std::sin((num(x_112665) * 0.031)))); }))));
return Value((({ double t272831 = ({ double t272829 = (0.55 * std::sin((num(x_112665) * 0.8976))); (t272829 + ((0.5 + (0.5 * a2_112667)) * std::sin(({ double t272828 = (num(x_112665) * 1.698); (t272828 + (0.8 * std::sin((num(x_112665) * 0.21)))); })))); }); (t272831 + ({ double t272830 = (((1.0 - num(fast_112666)) * 0.45) * a2_112667); (t272830 * std::sin(((num(x_112665) * 5.712) + 1.3))); })); }) * 0.55));
}
// say6 166559
Value w19672(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value send2_112754 = c.fn->held_()[0];  Value k_112768 = c[0]; Value x_112769 = c[1]; Value t273221 = c[2]; if (t273221.undef()) t273221 = Value(0.0); Value near15_112770 = t273221; 
Value w_112771 = element(get(self, NM(2238), SITE(180214)), k_112768);
if (((equal(w_112771, ({ 0.0; undefined; })) || less(Value(std::fabs((num(w_112771) - num(x_112769)))), near15_112770, 1)) || (equal(x_112769, Value(0.0)) && !equal(w_112771, Value(0.0))))) {
{
(void)({ const Value t273222 = x_112769; put(get(self, NM(2238), SITE(180215)), k_112768, t273222); t273222; });
(void)({ const Value t273223[] = {k_112768, x_112769}; call(send2_112754, undefined, t273223, uint32_t(2)); });
}
}
return undefined;
}
// cell3 167900
double f19798(Value q2_113328, double tight2_113324) { 
return (equal(element(q2_113328, 0.0), TX(5460)) ? (56.0 - (tight2_113324 / 2.0)) : ((equal(element(q2_113328, 0.0), TX(5452)) || equal(element(q2_113328, 0.0), TX(5461))) ? 38.0 : (52.0 - (tight2_113324 * 1.25))));
}
// function 168468
Value w19854(const Call& c) { Globals& G = *now_; (void)c;     const Value t276020 = listOf(c[0]); Value n3_113588 = element(t276020, 0.0); Value w_113589 = element(t276020, 1.0); Value s2_113590 = element(t276020, 2.0); 
return glue({TX(14813), ({ const Value t276021[] = {n3_113588, TX(2)}; call(G.pic2_5580, undefined, t276021, uint32_t(2)); }), TX(14814), w_113589, TX(14815), s2_113590, TX(14816)});
}
// function 168521
Value w19867(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_113611 = c[0]; 
if (truthy(get(self, NM(4015), SITE(183496)))) {
{
(void)({ const Value t276071 = e_113611; invoke(t276071, NM(3892), SITE(183497), nullptr, uint32_t(0)); });
(void)({ const Value t276072 = e_113611; invoke(t276072, NM(2563), SITE(183498), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// fit 168681
Value w19890(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t276249(get(self, NM(4259), SITE(183684))); t276249.next();) { Value p_113658 = t276249.now();
if (!truthy(get(p_113658, NM(1158), SITE(183685)))) {
for (Walk t276250(({ const Value t276251 = p_113658; ({ const Value t276252[] = {TX(14838)}; invoke(t276251, NM(2579), SITE(183686), t276252, uint32_t(1)); }); })); t276250.next();) { Value f3_113659 = t276250.now();
{
Value j_113660 = ({ Value t276253 = get(self, NM(4257), SITE(183687)); element(t276253, get(get(f3_113659, NM(105), SITE(183688)), NM(1961), SITE(183689))); });
if (truthy(({ const Value t276256 = j_113660; !truthy(t276256) ? t276256 : Value(({ Value t276255 = get(get(f3_113659, NM(105), SITE(183690)), NM(81), SITE(183691)); !equal(t276255, ({ Value t276254 = add(get(f3_113659, NM(3841), SITE(183692)), TX(2686)); add(t276254, get(f3_113659, NM(3882), SITE(183693))); })); })); }))) {
(void)({ const Value t276257 = self; ({ const Value t276258[] = {f3_113659, j_113660}; invoke(t276257, NM(204), SITE(183694), t276258, uint32_t(2)); }); });
}
}
}
}
}
return undefined;
}
// run9 168951
Value f19902(Value y02_113801, Value y12_113802, Value l_113803, Value x_113792) { 
Value g_113804 = ({ const Value t276574 = x_113792; ({ const Value t276575[] = {Value(0.0), y02_113801, Value(0.0), y12_113802}; invoke(t276574, NM(301), SITE(183975), t276575, uint32_t(4)); }); });
for (Walk t276576(l_113803); t276576.next();) { const Value t276577 = listOf(t276576.now()); Value a2_113805 = element(t276577, 0.0); Value c2_113806 = element(t276577, 1.0);
(void)({ const Value t276578 = g_113804; ({ const Value t276579[] = {a2_113805, c2_113806}; invoke(t276578, NM(45), SITE(183976), t276579, uint32_t(2)); }); });
}
return g_113804;
}
// clamp37 169013
Value w19912(const Call& c) { (void)c;     Value x_113828 = c[0]; 
return (less(x_113828, Value(0.0), 0) ? Value(0.0) : (less(x_113828, Value(1.0), 1) ? Value(1.0) : x_113828));
}
// layout 169037
Value w19916(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value id_113833 = ({ const Value t276646 = get(self, NM(80), SITE(184017)); truthy(t276646) ? t276646 : TX(2); });
return ({ const Value t276652 = ({ Value t276647 = G.NAMES11_5584; element(t276647, get(self, NM(659), SITE(184018))); }); truthy(t276652) ? t276652 : (truthy(({ const Value t276650 = regex(TX(14896), "i"); ({ const Value t276651[] = {id_113833}; invoke(t276650, NM(72), SITE(184023), t276651, uint32_t(1)); }); })) ? get(G.NAMES11_5584, NM(4272), SITE(184019)) : (truthy(({ const Value t276648 = regex(TX(14895), "i"); ({ const Value t276649[] = {id_113833}; invoke(t276648, NM(72), SITE(184022), t276649, uint32_t(1)); }); })) ? get(G.NAMES11_5584, NM(4273), SITE(184020)) : get(G.NAMES11_5584, NM(4272), SITE(184021)))); });
}
// none 171180
Value w20063(const Call& c) { (void)c;      
return TX(14979);
}
// tease 171354
Value w20116(const Call& c) { (void)c;      
return TX(15187);
}
// log 171507
Value w20164(const Call& c) { (void)c;      
return TX(15398);
}
// act 171548
Value w20179(const Call& c) { (void)c;     Value x_114491 = c[0]; Value k_114492 = c[1]; 
if (equal(k_114492, TX(3231))) {
(void)({ const double t278576 = 1.0; set(get(x_114491, NM(116), SITE(186135)), NM(2215), Value(t278576), SITE(186136)); t278576; });
} else {
(void)({ const double t278577 = 1.0; set(get(x_114491, NM(116), SITE(186137)), NM(4305), Value(t278577), SITE(186138)); t278577; });
}
return undefined;
}
// log 171594
Value w20196(const Call& c) { Globals& G = *now_; (void)c;     Value x_114507 = c[0]; Value k_114508 = c[1]; 
return glue({TX(15487), (equal(k_114508, TX(3991)) ? TX(15488) : (equal(k_114508, TX(15469)) ? glue({TX(15489), G.FOOT4_5663, TX(15490)}) : TX(15491)))});
}
// log 171615
Value w20203(const Call& c) { (void)c;     Value x_114513 = c[0]; Value k_114514 = c[1]; 
return glue({TX(15521), (equal(k_114514, TX(3231)) ? TX(15522) : TX(15523))});
}
// money 172499
Value w20345(const Call& c) { (void)c;     Value v_114665 = c[0]; 
return ({ Value t278725 = add((less(v_114665, Value(0.0), 0) ? TX(5095) : TX(2)), TX(15909)); add(t278725, ({ const Value t278723 = ({ const Value t278722 = Value(std::fabs(Jround(num(v_114665)))); invoke(t278722, NM(1193), SITE(186418), nullptr, uint32_t(0)); }); ({ const Value t278724[] = {regex(TX(15910), "g"), TX(1)}; invoke(t278723, NM(1654), SITE(186419), t278724, uint32_t(2)); }); })); });
}
// function 172870
Value w20421(const Call& c) { (void)c;     Value l_114817 = c[0]; 
return get(l_114817, NM(2090), SITE(186564));
}
// noRuns 172888
Value w20427(const Call& c) { Globals& G = *now_; (void)c;     Value car3_114835 = c[0]; Value t278997 = c[1]; if (t278997.undef()) t278997 = Value(2.0); Value dist_114836 = t278997; Value t278998 = c[2]; if (t278998.undef()) t278998 = TX(2); Value ground8_114837 = t278998; 
Value l_114838 = ({ const Value t279003 = ({ const Value t279002 = ({ Value t279000; t279000 = ({ const Value t279001 = car3_114835; if (t279001.none()) goto L278999; get(t279001, NM(2089), SITE(186586)); }); L278999: t279000; }); truthy(t279002) ? t279002 : Value(array()); }); ({ const Value t279004[] = {Value(function(w20428, "", 1, {}, 2))}; invoke(t279003, NM(70), SITE(186587), t279004, uint32_t(1)); }); }); Value same_114839 = ({ const Value t279005 = l_114838; ({ const Value t279006[] = {Value(function(w20429, "", 1, {dist_114836}, 2))}; invoke(t279005, NM(70), SITE(186588), t279006, uint32_t(1)); }); }); Value here3_114840 = ({ const Value t279007 = same_114839; ({ const Value t279008[] = {Value(function(w20430, "", 1, {ground8_114837}, 2))}; invoke(t279007, NM(70), SITE(186589), t279008, uint32_t(1)); }); });
if (!truthy(lengthOf(l_114838, SITE(186590)))) {
return glue({TX(15925), ({ const Value t279009[] = {({ Value t279011; t279011 = ({ const Value t279012 = car3_114835; if (t279012.none()) goto L279010; get(t279012, NM(495), SITE(186591)); }); L279010: t279011; })}; call(G.ride5_5735, undefined, t279009, uint32_t(1)); }), TX(15926)});
}
if (!truthy(lengthOf(same_114839, SITE(186592)))) {
return glue({TX(15927), element(G.OVER6_5818, dist_114836), TX(2883)});
}
if (!truthy(lengthOf(here3_114840, SITE(186593)))) {
return (equal(ground8_114837, TX(14618)) ? TX(15928) : TX(15929));
}
return (truthy(({ const Value t279013 = here3_114840; ({ const Value t279014[] = {Value(function(w20431, "", 1, {}, 2))}; invoke(t279013, NM(73), SITE(186594), t279014, uint32_t(1)); }); })) ? TX(15930) : TX(15931));
}
// text 173437
Value w20524(const Call& c) { Globals& G = *now_; (void)c;     Value r4_114993 = c[0]; 
return glue({({ const Value t279296[] = {({ const Value t279297[] = {r4_114993}; call(G.he_5781, undefined, t279297, uint32_t(1)); })}; call(G.cap3_5783, undefined, t279296, uint32_t(1)); }), TX(15957), ({ const Value t279298[] = {({ const Value t279299[] = {r4_114993}; call(G.he_5781, undefined, t279299, uint32_t(1)); })}; call(G.cap3_5783, undefined, t279298, uint32_t(1)); }), TX(15958)});
}
// function 173451
Value w20560(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115011 = c.fn->held_()[0];  Value c2_115012 = c[0]; 
return ({ const Value t279327[] = {s2_115011, c2_115012}; call(G.fit2_5888, undefined, t279327, uint32_t(2)); });
}
// finance 173694
Value w20630(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115111 = c[0]; Value id_115112 = c[1]; 
(void)({ const Value t279610[] = {s2_115111}; call(G.free2_5897, undefined, t279610, uint32_t(1)); });
Value l_115113 = ({ const Value t279611 = get(s2_115111, NM(1310), SITE(187054)); ({ const Value t279612[] = {Value(function(w20631, "", 1, {id_115112}, 2))}; invoke(t279611, NM(208), SITE(187055), t279612, uint32_t(1)); }); });
(void)({ const Value t279613[] = {l_115113, TX(16005)}; call(G.need2_5896, undefined, t279613, uint32_t(2)); });
(void)({ const Value t279614[] = {Value((((less(get(l_115113, NM(774), SITE(187056)), Value(12000.0), 3) && less(get(s2_115111, NM(91), SITE(187057)), Value(40.0), 3)) && !truthy(get(s2_115111, NM(2175), SITE(187058)))) && !({ Value t279616 = get(get(s2_115111, NM(2143), SITE(187059)), NM(4330), SITE(187060)); less(t279616, ({ const Value t279615[] = {s2_115111}; call(G.stamp2_5823, undefined, t279615, uint32_t(1)); }), 1); }))), TX(16038)}; call(G.need2_5896, undefined, t279614, uint32_t(2)); });
(void)({ const Value t279617[] = {Value(less(lengthOf(get(s2_115111, NM(1508), SITE(187061)), SITE(187062)), Value(4.0), 0)), TX(16013)}; call(G.need2_5896, undefined, t279617, uint32_t(2)); });
Value down5_115114 = ({ const Value t279618[] = {Value((num(get(l_115113, NM(774), SITE(187063))) * 0.35))}; call(G.round52_5710, undefined, t279618, uint32_t(1)); }); double rest5_115115 = (num(get(l_115113, NM(774), SITE(187064))) - num(down5_115114));
(void)({ const Value t279619[] = {s2_115111, down5_115114}; call(G.cash_5899, undefined, t279619, uint32_t(2)); });
(void)({ const Value t279620 = made(SHAPE(2827), {Value(Jround((rest5_115115 * 1.12))), Value(rest5_115115), Value(Jround((rest5_115115 * 0.006))), get(get(l_115113, NM(1137), SITE(187065)), NM(80), SITE(187066))}); set(s2_115111, NM(2175), t279620, SITE(187067)); t279620; });
(void)f5767(s2_115111, Value(rest5_115115), TX(3353));
(void)({ const Value t279621 = G.A2_5900; ({ const Value t279622[] = {s2_115111, id_115112}; invoke(t279621, NM(2327), SITE(187068), t279622, uint32_t(2)); }); });
(void)({ const Value t279623[] = {s2_115111, glue({({ const Value t279624[] = {Value(rest5_115115)}; call(G.money_5709, undefined, t279624, uint32_t(1)); }), TX(16039), ({ const Value t279625[] = {get(get(s2_115111, NM(2175), SITE(187069)), NM(2121), SITE(187070))}; call(G.money_5709, undefined, t279625, uint32_t(1)); }), TX(16040)})}; call(G.note_5786, undefined, t279623, uint32_t(2)); });
return undefined;
}
// function 174395
Value w20712(const Call& c) { (void)c;     Value x_115353 = c[0]; 
return element(x_115353, 1.0);
}
// d 175610
Value f20812(Value v_115573, Value name_115574, Value note2_115575, Value e_115558) { Globals& G = *now_; 
return ({ const Value t281384[] = {glue({name_115574, TX(2834), ({ const Value t281385[] = {({ const Value t281386[] = {e_115558, v_115573}; call(G.clampDial_5936, undefined, t281386, uint32_t(2)); })}; call(G.sec5_5711, undefined, t281385, uint32_t(1)); })}), listed({TX(2355), ({ const Value t281387[] = {e_115558, v_115573}; call(G.clampDial_5936, undefined, t281387, uint32_t(2)); })}), made(SHAPE(2864), {((std::fabs((num(({ const Value t281389[] = {e_115558, v_115573}; call(G.clampDial_5936, undefined, t281389, uint32_t(2)); })) - num(v_115573))) < 0.006) ? note2_115575 : glue({TX(16442), (less(v_115573, ({ const Value t281388[] = {e_115558, v_115573}; call(G.clampDial_5936, undefined, t281388, uint32_t(2)); }), 1) ? TX(16443) : TX(16444)), TX(2883)})), ({ const Value t281390[] = {e_115558, v_115573}; call(G.clampDial_5936, undefined, t281390, uint32_t(2)); })})}; call(G.ch_5966, undefined, t281384, uint32_t(3)); });
}
// function 176104
Value w20994(const Call& c) { (void)c;   const Value S44_115932 = c.fn->held_()[0]; const Value host5_115931 = c.fn->held_()[1];   
return f20992(76.0, ({ const Value t282783 = ({ Value t282780; t282780 = ({ const Value t282782 = ({ const Value t282781 = get(S44_115932, NM(680), SITE(190155)); if (t282781.none()) goto L282779; get(t282781, NM(1137), SITE(190156)); }); if (t282782.none()) goto L282779; get(t282782, NM(1012), SITE(190157)); }); L282779: t282780; }); truthy(t282783) ? t282783 : Value(0.0); }), host5_115931);
}
// function 178049
Value w21220(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_116453 = c.fn->held_()[0];  Value p2_116454 = c[0]; 
(void)({ const Value t284077[] = {p2_116454, get(P15_116453, NM(617), SITE(191369)), Value(G.PARK2_6067), Value(0.0)}; call(G.posts2_6093, undefined, t284077, uint32_t(4)); });
(void)({ const Value t284078 = p2_116454; ({ const Value t284079[] = {Value((-num(get(P15_116453, NM(617), SITE(191370))))), Value(({ double t284080 = G.PARK2_6067; (t284080 - G.DECK3_6065); })), Value((2.0 * num(get(P15_116453, NM(617), SITE(191371))))), Value(G.DECK3_6065), TX(16877)}; invoke(t284078, NM(61), SITE(191372), t284079, uint32_t(5)); }); });
(void)({ const Value t284081 = p2_116454; ({ const Value t284082[] = {Value(0.0), Value(G.PARK2_6067), Value(function(w21221, "", 1, {}, 2))}; invoke(t284081, NM(664), SITE(191373), t284082, uint32_t(3)); }); });
return undefined;
}
// function 178221
Value w21248(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116531 = c.fn->held_()[0];  Value p_116532 = c[0]; 
if (!truthy(get(get(c2_116531, NM(103), SITE(191514)), NM(4363), SITE(191515)))) {
(void)({ const Value t284295[] = {p_116532, get(c2_116531, NM(174), SITE(191516)), get(get(c2_116531, NM(103), SITE(191517)), NM(4364), SITE(191518))}; call(G.kettle_6079, undefined, t284295, uint32_t(3)); });
}
return undefined;
}
// function 178430
Value w21284(const Call& c) { Globals& G = *now_; (void)c;   const Value y_116646 = c.fn->held_()[0]; const Value H7_116648 = c.fn->held_()[1]; const Value i_116645 = c.fn->held_()[2]; const Value G22_116644 = c.fn->held_()[3]; const Value x_116647 = c.fn->held_()[4]; const Value t_116649 = c.fn->held_()[5]; const Value pull2_116650 = c.fn->held_()[6]; const Value d_116652 = c.fn->held_()[7]; const Value s2_116651 = c.fn->held_()[8];  Value p_116653 = c[0]; 
Value h4_116654 = add(add(y_116646, H7_116648), Value(0.3)); const Value t284521 = listOf(({ const Value t284519[] = {({ const Value t284520 = i_116645; !t284520.none() ? t284520 : get(G22_116644, NM(495), SITE(191734)); })}; call(G.engineSize_2425, undefined, t284519, uint32_t(1)); })); Value W9_116655 = element(t284521, 0.0);
(void)({ const Value t284522 = p_116653; ({ const Value t284523[] = {x_116647, Value(G.BEAM2_6066), Value(function(w21285, "", 1, {i_116645, h4_116654, t_116649, pull2_116650, d_116652}, 2))}; invoke(t284522, NM(664), SITE(191735), t284523, uint32_t(3)); }); });
if (equal(i_116645, ({ 0.0; undefined; }))) {
return undefined;
}
for (Walk t284524(listed({Value((-1.0)), Value(1.0)})); t284524.next();) { Value q2_116657 = t284524.now();
(void)({ const Value t284525[] = {p_116653, listed({x_116647, Value((num(h4_116654) - 0.02))}), listed({add(x_116647, Value(((num(q2_116657) * num(W9_116655)) * 0.28))), Value((num(add(y_116646, H7_116648)) - 0.02))})}; call(G.chain2_2432, undefined, t284525, uint32_t(3)); });
}
(void)({ const Value t284526 = p_116653; ({ const Value t284527[] = {x_116647, y_116646, Value(function(w21286, "", 1, {i_116645, s2_116651}, 2)), ({ const Value t284528 = get(s2_116651, NM(2436), SITE(191736)); truthy(t284528) ? t284528 : Value(0.0); })}; invoke(t284526, NM(664), SITE(191737), t284527, uint32_t(4)); }); });
return undefined;
}
// function 179085
Value w21404(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116812 = c[0]; 
if (!truthy(get(get(c2_116812, NM(103), SITE(192072)), NM(2459), SITE(192073)))) {
return undefined;
}
{ Box* n3_116813 = box(Value(0.0));
for (bool t284986 = false;; t284986 = true) { if (t284986) { n3_116813 = box(n3_116813->v); (n3_116813->v = Value((num(n3_116813->v) + 1.0)));
 } if (!less(n3_116813->v, Value(3.0), 0)) break;
{
Value u_116814 = ({ const Value t284987[] = {Value(({ double t284988 = (num(get(get(c2_116812, NM(103), SITE(192074)), NM(2459), SITE(192075))) * 1.6); (t284988 - (num(n3_116813->v) * 0.3)); }))}; call(G.clamp47_6122, undefined, t284987, uint32_t(1)); }); double a2_116815 = ({ double t284989 = (num(element(get(get(c2_116812, NM(876), SITE(192076)), NM(713), SITE(192077)), 0.0)) - 0.42); (t284989 - (num(n3_116813->v) * 0.42)); });
if (less(u_116814, Value(0.0), 1)) {
(void)({ const Value t284990 = get(c2_116812, NM(124), SITE(192078)); ({ const Value t284991[] = {({ const Value t284992 = c2_116812; ({ const Value t284993[] = {Value(a2_116815)}; invoke(t284992, NM(477), SITE(192079), t284993, uint32_t(1)); }); }), Value(({ Value t284997 = get(get(c2_116812, NM(789), SITE(192080)), NM(481), SITE(192081)); (num(t284997) - ({ double t284996 = ({ double t284995 = (0.62 + (0.3 * num(u_116814))); (t284995 + (0.012 * std::sin(({ double t284994 = (num(get(c2_116812, NM(174), SITE(192082))) * 2.3); (t284994 + (num(n3_116813->v) * 2.0)); })))); }); (t284996 * num(get(get(c2_116812, NM(789), SITE(192083)), NM(152), SITE(192084)))); })); })), Value(function(w21405, "", 1, {u_116814, Value(reinterpret_cast<uint64_t>(n3_116813), 0)}, 2))}; invoke(t284990, NM(81), SITE(192085), t284991, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 179168
Value w21421(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116871 = c[0]; 
const Value t285125 = c2_116871; needObject(t285125); Value x_116872 = get(t285125, NM(7), SITE(192217)); Value V5_116873 = get(t285125, NM(789), SITE(192218)); Value s2_116874 = get(t285125, NM(103), SITE(192219)); Value t_116875 = get(t285125, NM(174), SITE(192220)); const Value t285126 = V5_116873; needObject(t285126); Value w_116876 = get(t285126, NM(4), SITE(192221)); Value y_116877 = get(t285126, NM(8), SITE(192222));
if (equal(get(s2_116874, NM(754), SITE(192223)), Value(1.0))) {
{
(void)({ const Value t285127 = TX(16979); set(x_116872, NM(289), t285127, SITE(192224)); t285127; });
(void)({ const double t285128 = 1.0; set(x_116872, NM(290), Value(t285128), SITE(192225)); t285128; });
(void)({ const Value t285129 = x_116872; invoke(t285129, NM(119), SITE(192226), nullptr, uint32_t(0)); });
{ double n3_116879 = 0.0;
for (; (n3_116879 < 60.0); (n3_116879 = (n3_116879 + 1.0))) {
{
double a2_116880 = ({ double t285131 = ((Jmod((n3_116879 * 61.0), 100.0) / 100.0) * num(w_116876)); (t285131 + (Jmod(n3_116879, 7.0) * 3.0)); }); double b_116881 = Jmod(({ double t285133 = ((Jmod((n3_116879 * 37.0), 100.0) / 100.0) * num(y_116877)); (t285133 + ({ double t285132 = (num(t_116875) * 6.0); (t285132 * num(get(V5_116873, NM(152), SITE(192227)))); })); }), num(y_116877));
(void)({ const Value t285134 = x_116872; ({ const Value t285135[] = {Value(a2_116880), Value(b_116881)}; invoke(t285134, NM(326), SITE(192228), t285135, uint32_t(2)); }); });
(void)({ const Value t285136 = x_116872; ({ const Value t285137[] = {Value((a2_116880 - 2.0)), Value((b_116881 + (0.16 * num(get(V5_116873, NM(152), SITE(192229))))))}; invoke(t285136, NM(276), SITE(192230), t285137, uint32_t(2)); }); });
}
} }
(void)({ const Value t285138 = x_116872; invoke(t285138, NM(291), SITE(192231), nullptr, uint32_t(0)); });
}
}
if (equal(get(s2_116874, NM(754), SITE(192232)), Value(2.0))) {
{
(void)({ const Value t285139 = TX(4086); set(x_116872, NM(27), t285139, SITE(192233)); t285139; });
{ double n3_116882 = 0.0;
for (; (n3_116882 < 50.0); (n3_116882 = (n3_116882 + 1.0))) {
{
double a2_116883 = Jmod(num(add(Value(({ double t285142 = ((Jmod((n3_116882 * 61.0), 100.0) / 100.0) * num(w_116876)); (t285142 + (9.0 * std::sin(({ double t285141 = (num(t_116875) * 0.8); (t285141 + n3_116882); })))); })), w_116876)), num(w_116876)); double b_116884 = Jmod(({ double t285145 = ((Jmod((n3_116882 * 37.0), 100.0) / 100.0) * num(y_116877)); (t285145 + ({ double t285144 = ({ double t285143 = (num(t_116875) * 0.7); (t285143 * num(get(V5_116873, NM(152), SITE(192234)))); }); (t285144 * (1.0 + (Jmod(n3_116882, 3.0) * 0.25))); })); }), num(y_116877));
(void)({ const Value t285146 = x_116872; ({ const Value t285147[] = {Value(a2_116883), Value(b_116884), Value(2.0), Value(2.0)}; invoke(t285146, NM(46), SITE(192235), t285147, uint32_t(4)); }); });
}
} }
}
}
if (equal(get(s2_116874, NM(754), SITE(192236)), Value(3.0))) {
{
(void)({ const Value t285148 = TX(16980); set(x_116872, NM(27), t285148, SITE(192237)); t285148; });
(void)({ const Value t285149 = x_116872; ({ const Value t285150[] = {Value(0.0), Value(0.0), w_116876, get(V5_116873, NM(140), SITE(192238))}; invoke(t285149, NM(46), SITE(192239), t285150, uint32_t(4)); }); });
}
}
Value d_116878 = ({ const Value t285151[] = {({ const Value t285152 = get(s2_116874, NM(488), SITE(192240)); !t285152.none() ? t285152 : Value(14.0); })}; call(G.dayOf4_5995, undefined, t285151, uint32_t(1)); });
if (less(d_116878, Value(0.5), 0)) {
{
(void)({ const Value t285154 = glue({TX(16981), Value(({ double t285153 = (equal(get(get(c2_116871, NM(876), SITE(192241)), NM(1136), SITE(192242)), TX(3637)) ? 0.06 : 0.34); (t285153 * (1.0 - (num(d_116878) * 2.0))); })), TX(22)}); set(x_116872, NM(27), t285154, SITE(192243)); t285154; });
(void)({ const Value t285155 = x_116872; ({ const Value t285156[] = {Value(0.0), Value(0.0), w_116876, y_116877}; invoke(t285155, NM(46), SITE(192244), t285156, uint32_t(4)); }); });
}
}
return undefined;
}
// function 179859
Value w21493(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117048 = c.fn->held_()[0];  Value p_117049 = c[0]; 
(void)({ const Value t285684[] = {p_117049, made(SHAPE(1033), {TX(17073)})}; call(G.radio_2446, undefined, t285684, uint32_t(2)); });
if (truthy(get(get(c2_117048, NM(103), SITE(192575)), NM(2542), SITE(192576)))) {
{ double n3_117050 = 0.0;
for (; (n3_117050 < 3.0); (n3_117050 = (n3_117050 + 1.0))) {
{
const Value t285687 = listOf(({ Value t285686 = get(c2_117048, NM(174), SITE(192577)); f418(t285686, Value(0.4), Value(n3_117050), Value(9.0)); })); Value f3_117051 = element(t285687, 0.0); Value r4_117052 = element(t285687, 1.0);
(void)({ const Value t285688 = p_117049; ({ const Value t285689[] = {(less(({ const Value t285690[] = {Value(1.0)}; call(r4_117052, undefined, t285690, uint32_t(1)); }), Value(0.5), 0) ? TX(17074) : TX(17075)), Value(({ double t285693 = (0.08 + (num(({ const Value t285691[] = {Value(2.0)}; call(r4_117052, undefined, t285691, uint32_t(1)); })) * 0.16)); (t285693 + (0.05 * std::sin(({ double t285692 = (num(get(c2_117048, NM(174), SITE(192578))) * 2.0); (t285692 + n3_117050); })))); })), Value((0.24 + (num(f3_117051) * 0.4))), Value(0.11), glue({TX(17076), Value((0.8 * std::sin((num(f3_117051) * M_PI)))), TX(22)})}; invoke(t285688, NM(174), SITE(192579), t285689, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// function 180691
Value w21633(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_117438 = c.fn->held_()[0];   
Value g_117439 = get(({ Value t286842 = G.ART2_708; element(t286842, get(G22_117438, NM(495), SITE(193320))); }), NM(228), SITE(193321)); Value l_117440 = ({ const Value t286848 = ({ const Value t286847 = ({ const Value t286845 = (truthy(({ const Value t286843 = global(NM(122), SITE(193322)); ({ const Value t286844[] = {g_117439}; invoke(t286843, NM(785), SITE(193323), t286844, uint32_t(1)); }); })) ? g_117439 : listed({g_117439})); ({ const Value t286846[] = {Value(function(w21634, "", 1, {}, 2))}; invoke(t286845, NM(16), SITE(193324), t286846, uint32_t(1)); }); }); invoke(t286847, NM(212), SITE(193325), nullptr, uint32_t(0)); }); ({ const Value t286849[] = {Value(function(w21637, "", 1, {G22_117438}, 2))}; invoke(t286848, NM(70), SITE(193326), t286849, uint32_t(1)); }); });
if ((!equal(get(G22_117438, NM(83), SITE(193327)), TX(2743)) || !truthy(lengthOf(l_117440, SITE(193328))))) {
return listed({Value((num(get(get(G22_117438, NM(149), SITE(193329)), NM(7), SITE(193330))) - 0.4)), Value(1.1), Value(0.8)});
}
Value foot8_117441 = ({ const Value t286850 = l_117440; ({ const Value t286851[] = {Value(function(w21638, "", 2, {}, 2))}; invoke(t286850, NM(132), SITE(193331), t286851, uint32_t(1)); }); }); double top3_117442 = num(({ const Value t286852 = global(NM(14), SITE(193332)); ({ Arr* t286853 = array(1); spread(t286853, ({ const Value t286854 = l_117440; ({ const Value t286855[] = {Value(function(w21639, "", 1, {}, 2))}; invoke(t286854, NM(16), SITE(193333), t286855, uint32_t(1)); }); })); const Value t286853r = invoke(t286852, NM(130), SITE(193334), t286853->a, uint32_t(t286853->n)); keep(t286853); t286853r; }); })); Value head6_117443 = ({ const Value t286858 = ({ const Value t286856 = l_117440; ({ const Value t286857[] = {Value(function(w21640, "", 1, {Value(top3_117442)}, 2))}; invoke(t286856, NM(70), SITE(193335), t286857, uint32_t(1)); }); }); ({ const Value t286859[] = {Value(function(w21641, "", 2, {}, 2))}; invoke(t286858, NM(132), SITE(193336), t286859, uint32_t(1)); }); }); double a2_117444 = ({ double t286862 = ({ Value t286860 = element(head6_117443, 1.0); (num(t286860) - num(element(foot8_117441, 1.0))); }); std::atan2(t286862, ({ Value t286861 = element(foot8_117441, 0.0); (num(t286861) - num(element(head6_117443, 0.0))); })); });
return listed({Value((num(element(foot8_117441, 0.0)) - 0.06)), add(element(foot8_117441, 1.0), Value(0.13)), Value(a2_117444)});
}
// function 180813
Value w21670(const Call& c) { (void)c;   const Value G22_117497 = c.fn->held_()[0]; const Value j_117500 = c.fn->held_()[1];  Value p2_117504 = c[0]; 
return ({ const Value t286970 = p2_117504; ({ const Value t286971[] = {Value((num(get(G22_117497, NM(166), SITE(193404))) - 0.74)), add(Value((0.5 - num(get(get(G22_117497, NM(158), SITE(193405)), NM(61), SITE(193406))))), j_117500), Value(function(w21671, "", 1, {}, 2))}; invoke(t286970, NM(664), SITE(193407), t286971, uint32_t(3)); }); });
}
// function 180918
Value w21683(const Call& c) { Globals& G = *now_; (void)c;     Value p3_117536 = c[0]; 
(void)({ const Value t287050 = p3_117536; ({ const Value t287051[] = {TX(17222), TX(17223), G.INK14_6194, Value(0.012)}; invoke(t287050, NM(550), SITE(193445), t287051, uint32_t(4)); }); });
{ double n3_117537 = 0.0;
for (; (n3_117537 < 9.0); (n3_117537 = (n3_117537 + 1.0))) {
(void)({ const Value t287053 = p3_117536; ({ const Value t287054[] = {listed({listed({Value(((-0.5) + (n3_117537 * 0.115))), Value((-0.13))}), listed({Value(((-0.46) + (n3_117537 * 0.112))), Value(0.14)})}), TX(17224), Value(0.012)}; invoke(t287053, NM(117), SITE(193446), t287054, uint32_t(3)); }); });
} }
return undefined;
}
// function 182223
Value w21741(const Call& c) { (void)c;     Value p2_117703 = c[0]; 
return ({ const Value t287249 = p2_117703; ({ const Value t287250[] = {Value(0.0), Value(0.004), Value(0.035), Value(0.016), TX(12220), Value(1.0), Value(0.004)}; invoke(t287249, NM(61), SITE(193576), t287250, uint32_t(7)); }); });
}
// db4 182906
Value w21892(const Call& c) { (void)c;     Value v_118099 = c[0]; 
return Value(Jpow(10.0, (num(v_118099) / 20.0)));
}
// function 183073
Value w21914(const Call& c) { Globals& G = *now_; (void)c;   const Value I2_118119 = c.fn->held_()[0];  Value k_118146 = c[0]; 
return Value(!truthy(lengthOf(({ const Value t288462[] = {I2_118119, k_118146}; call(G.takes_6316, undefined, t288462, uint32_t(2)); }), SITE(194598))));
}
// at 183428
Value w21955(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_118275 = c[0]; 
return made(SHAPE(2942), {made(SHAPE(3014), {TX(3158), get(get(self, NM(142), SITE(195122)), NM(715), SITE(195123)), Value(1.0), TX(4391), t_118275, made(SHAPE(2935), {listed({Value(0.34), Value(0.06)}), Value((less(t_118275, Value(1.4), 1) ? (-0.1) : 0.05))})}), listed({Value(function(w21956, "", 1, {self}, 2))})});
}
// function 183734
Value w22007(const Call& c) { (void)c;   const Value G22_118398 = c.fn->held_()[0]; const double up6_118406 = num(c.fn->held_()[1]);  Value p2_118440 = c[0]; 
return f6087(p2_118440, G22_118398, Value(up6_118406), Value(false));
}
// function 184037
Value w22074(const Call& c) { (void)c;   const Value id_118609 = c.fn->held_()[0];  Value c3_118619 = c[0]; 
return Value(({ Value t290218 = get(c3_118619, NM(80), SITE(196360)); equal(t290218, Value(num(id_118609))); }));
}
// function 184043
Value w22078(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value room9_118624 = c.fn->held_()[0]; const Value next3_118622 = c.fn->held_()[1]; const Value id_118623 = c.fn->held_()[2]; const Value act5_118625 = c.fn->held_()[3]; const Value o_118626 = c.fn->held_()[4];   
(void)({ const Value t290227 = self; ({ const Value t290228[] = {room9_118624}; invoke(t290227, NM(1138), SITE(196366), t290228, uint32_t(1)); }); });
(void)({ Value t290231 = get(self, NM(636), SITE(196373)); ({ const Value t290230 = (truthy(({ const Value t290229 = get(get(self, NM(636), SITE(196369)), NM(221), SITE(196370)); !truthy(t290229) ? t290229 : Value(equal(get(get(self, NM(636), SITE(196371)), NM(673), SITE(196372)), room9_118624)); })) ? get(get(self, NM(636), SITE(196367)), NM(221), SITE(196368)) : null); set(t290231, NM(221), t290230, SITE(196374)); t290230; }); });
if (!truthy(({ const Value t290232 = self; ({ const Value t290233[] = {next3_118622, id_118623, Value(true)}; invoke(t290232, NM(716), SITE(196375), t290233, uint32_t(3)); }); }))) {
return undefined;
}
(void)({ const Value t290234 = get(self, NM(636), SITE(196376)); invoke(t290234, NM(451), SITE(196377), nullptr, uint32_t(0)); });
Value c2_118627 = ({ const Value t290235 = get(next3_118622, NM(1508), SITE(196378)); ({ const Value t290236[] = {Value(function(w22079, "", 1, {id_118623}, 2))}; invoke(t290235, NM(208), SITE(196379), t290236, uint32_t(1)); }); }); bool stays2_118628 = (!!truthy(c2_118627) && ({ Value t290239 = get(c2_118627, NM(143), SITE(196380)); less(t290239, ({ double t290238 = ({ double t290237 = (num(get(next3_118622, NM(678), SITE(196381))) - 1.0); (t290237 * G.WEEKS_5703); }); add(Value(t290238), get(next3_118622, NM(2121), SITE(196382))); }), 1); }));
(void)({ const Value t290240 = get(self, NM(636), SITE(196383)); ({ const Value t290241[] = {act5_118625, ({ Obj* t290242 = object(3); copyInto(t290242, o_118626); t290242->put(NM(3089), Value(stays2_118628)); t290242->put(NM(1072), Value(function(w22080, "done", 0, {self}, 2))); Value{t290242}; })}; invoke(t290240, NM(2190), SITE(196384), t290241, uint32_t(2)); }); });
(void)({ const Value t290243 = self; invoke(t290243, NM(2169), SITE(196385), nullptr, uint32_t(0)); });
return undefined;
}
// back 184232
Value w22105(const Call& c) { (void)c;     Value p_118709 = c[0]; Value P15_118710 = c[1]; 
{ Box* n3_118711 = box(Value(0.0));
for (bool t290438 = false;; t290438 = true) { if (t290438) { n3_118711 = box(n3_118711->v); (n3_118711->v = Value((num(n3_118711->v) + 1.0)));
 } if (!less(n3_118711->v, Value(4.0), 0)) break;
(void)({ const Value t290439 = p_118709; ({ const Value t290440[] = {Value((num(get(P15_118710, NM(595), SITE(196570))) - 0.5)), Value((0.02 + (num(n3_118711->v) * 0.075))), Value(function(w22106, "", 1, {Value(reinterpret_cast<uint64_t>(n3_118711), 0)}, 2))}; invoke(t290439, NM(664), SITE(196571), t290440, uint32_t(3)); }); });
} }
return undefined;
}
// function 184761
Value w22190(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value app_118906 = c.fn->held_()[0];  Value id_118913 = c[0]; 
(void)({ Value t290854 = get(self, NM(2323), SITE(196888)); ({ const Value t290853 = ({ const Value t290852 = ({ Value t290850; t290850 = ({ const Value t290851 = element(G.BY_6274, id_118913); if (t290851.none()) goto L290849; element(t290851, 3.0); }); L290849: t290850; }); truthy(t290852) ? t290852 : TX(2); }); set(t290854, NM(109), t290853, SITE(196889)); t290853; }); });
(void)({ Value t290856; t290856 = ({ const Value t290857 = app_118906; const Value t290858 = get(t290857, NM(2503), SITE(196890)); if (t290858.none()) goto L290855; ({ const Value t290859[] = {get(self, NM(767), SITE(196891)), id_118913}; call(t290858, t290857, t290859, uint32_t(2)); }); }); L290855: t290856; });
return undefined;
}
// function 184909
Value w22221(const Call& c) { Globals& G = *now_; (void)c;   const Value p_118991 = c.fn->held_()[0]; const Value r4_118995 = c.fn->held_()[1]; const Value a2_118993 = c.fn->held_()[2]; const Value y_118994 = c.fn->held_()[3];   
(void)({ const Value t291076 = get(p_118991, NM(7), SITE(197057)); invoke(t291076, NM(119), SITE(197058), nullptr, uint32_t(0)); });
{ double i_118996 = 0.0;
for (; (i_118996 <= 28.0); (i_118996 = (i_118996 + 1.0))) {
{
double e_118997 = ({ double t291078 = (i_118996 / 28.0); (t291078 * num(G.TAU83_6390)); }); double q2_118998 = (num(r4_118995) * ({ double t291079 = (1.0 + (0.12 * std::sin(num(add(Value((e_118997 * 3.0)), a2_118993))))); (t291079 + (0.07 * std::sin(((e_118997 * 5.0) + (num(r4_118995) * 9.0))))); }));
(void)({ const Value t291080 = get(p_118991, NM(7), SITE(197059)); ({ const Value t291081[] = {add(a2_118993, Value((std::cos(e_118997) * q2_118998))), add(y_118994, Value(((std::sin(e_118997) * q2_118998) * 0.13)))}; invoke(t291080, NM(276), SITE(197060), t291081, uint32_t(2)); }); });
}
} }
(void)({ const Value t291082 = get(p_118991, NM(7), SITE(197061)); invoke(t291082, NM(277), SITE(197062), nullptr, uint32_t(0)); });
(void)({ const Value t291083 = TX(17413); set(get(p_118991, NM(7), SITE(197063)), NM(27), t291083, SITE(197064)); t291083; });
(void)({ const Value t291084 = get(p_118991, NM(7), SITE(197065)); invoke(t291084, NM(204), SITE(197066), nullptr, uint32_t(0)); });
return undefined;
}
// function 185346
Value w22278(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_119280 = c.fn->held_()[0]; const Value p_119279 = c.fn->held_()[1];  Value a2_119290 = c[0]; Value n3_119291 = c[1]; 
Value o_119292 = ({ const Value t291761 = G.lot3_6432; ({ const Value t291762[] = {c2_119280, n3_119291}; invoke(t291761, NM(220), SITE(197396), t291762, uint32_t(2)); }); });
for (Walk t291763(listed({Value((-1.0)), Value(1.0)})); t291763.next();) { Value s2_119293 = t291763.now();
{
(void)({ const Value t291764 = p_119279; ({ const Value t291765[] = {listed({listed({add(a2_119290, Value((num(s2_119293) * 0.44))), Value(4.69)}), listed({add(a2_119290, Value((num(s2_119293) * 0.93))), Value(4.61)}), listed({add(a2_119290, Value((num(s2_119293) * 0.92))), Value(4.57)}), listed({add(a2_119290, Value((num(s2_119293) * 0.46))), Value(4.64)})}), (less(o_119292, Value(0.3), 1) ? TX(17522) : TX(1840)), Value(0.0)}; invoke(t291764, NM(124), SITE(197397), t291765, uint32_t(3)); }); });
if (less(o_119292, Value(0.01), 1)) {
(void)({ const Value t291766 = p_119279; ({ const Value t291767[] = {add(a2_119290, Value((num(s2_119293) * 0.7))), Value(4.55), Value(1.1), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(o_119292)))}; invoke(t291766, NM(524), SITE(197398), t291767, uint32_t(5)); }); });
}
}
}
if (less(o_119292, Value(0.01), 1)) {
{
(void)({ const Value t291768 = p_119279; ({ const Value t291769[] = {a2_119290, Value(3.1), Value(2.0), listed({Value(255.0), Value(232.0), Value(190.0)}), Value((0.1 * num(o_119292))), Value(2.3)}; invoke(t291768, NM(524), SITE(197399), t291769, uint32_t(6)); }); });
(void)({ const Value t291770 = p_119279; ({ const Value t291771[] = {Value((0.35 * num(o_119292))), Value(function(w22279, "", 1, {a2_119290}, 2))}; invoke(t291770, NM(1191), SITE(197400), t291771, uint32_t(2)); }); });
}
}
return undefined;
}
// show 185744
Value w22329(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_119448 = c[0]; 
Value s2_119449 = get(self, NM(446), SITE(197761));
if (equal(get(s2_119449, NM(1136), SITE(197762)), p_119448)) {
return undefined;
}
(void)({ const Value t292278 = (less(get(s2_119449, NM(829), SITE(197765)), Value(0.5), 1) ? get(s2_119449, NM(1136), SITE(197763)) : get(s2_119449, NM(456), SITE(197764))); set(s2_119449, NM(456), t292278, SITE(197766)); t292278; });
(void)({ const Value t292279 = get(self, NM(4431), SITE(197767)); set(s2_119449, NM(4432), t292279, SITE(197768)); t292279; });
(void)({ const Value t292280 = p_119448; set(s2_119449, NM(1136), t292280, SITE(197769)); t292280; });
(void)({ const double t292281 = (truthy(get(self, NM(780), SITE(197770))) ? 1.0 : 0.0); set(s2_119449, NM(829), Value(t292281), SITE(197771)); t292281; });
(void)({ const Value t292282 = null; set(self, NM(4431), t292282, SITE(197772)); t292282; });
return undefined;
}
// bake 185967
Value w22351(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_119533 = c[0]; 
return ({ const Value t292577 = get(self, NM(4430), SITE(198095)); const Value t292578 = k_119533; Value t292576 = element(t292577, t292578); if (!truthy(t292576)) { t292576 = (equal(k_119533, TX(1531)) ? ({ const Value t292579 = self; invoke(t292579, NM(621), SITE(198096), nullptr, uint32_t(0)); }) : (equal(k_119533, TX(1109)) ? ({ const Value t292580 = self; invoke(t292580, NM(1165), SITE(198097), nullptr, uint32_t(0)); }) : ({ const Value t292581 = self; ({ const Value t292582[] = {k_119533}; invoke(t292581, NM(1136), SITE(198098), t292582, uint32_t(1)); }); }))); put(t292577, t292578, t292576); } t292576; });
}
// function 186395
Value w22390(const Call& c) { Globals& G = *now_; (void)c;     Value p2_119819 = c[0]; 
(void)({ const Value t293310 = p2_119819; ({ const Value t293311[] = {listed({listed({Value(0.026), Value((-0.0045))}), listed({Value(0.074), Value((-0.0045))}), listed({Value(0.079), Value(0.0)}), listed({Value(0.074), Value(0.0045)}), listed({Value(0.026), Value(0.0045)})}), ({ const Value t293312 = p2_119819; ({ const Value t293313[] = {Value(0.0), Value((-0.005)), Value(0.0), Value(0.005), listed({Value(0.0), TX(6035)}), listed({Value(0.5), TX(17677)}), listed({Value(1.0), TX(1837)})}; invoke(t293312, NM(127), SITE(198756), t293313, uint32_t(7)); }); }), Value(1.0), Value(0.001)}; invoke(t293310, NM(124), SITE(198757), t293311, uint32_t(4)); }); });
{ double i_119820 = 0.0;
for (; (i_119820 < 5.0); (i_119820 = (i_119820 + 1.0))) {
(void)({ const Value t293315 = p2_119819; ({ const Value t293316[] = {listed({listed({Value((0.036 + (i_119820 * 0.0075))), Value((-0.0048))}), listed({Value((0.0385 + (i_119820 * 0.0075))), Value(((-0.0018) - (0.0012 * Jmod(i_119820, 2.0))))}), listed({Value((0.041 + (i_119820 * 0.0075))), Value((-0.0048))})}), TX(12117), Value(0.0)}; invoke(t293315, NM(124), SITE(198758), t293316, uint32_t(3)); }); });
} }
(void)({ const Value t293317 = p2_119819; ({ const Value t293318[] = {listed({listed({Value(0.03), Value(0.001)}), listed({Value(0.072), Value(0.001)})}), TX(1901), Value(0.0014)}; invoke(t293317, NM(117), SITE(198759), t293318, uint32_t(3)); }); });
(void)({ const Value t293319 = p2_119819; ({ const Value t293320[] = {TX(17678), TX(652)}; invoke(t293319, NM(550), SITE(198760), t293320, uint32_t(2)); }); });
(void)({ const Value t293321 = p2_119819; ({ const Value t293322[] = {Value(0.002), Value(0.0), Value(0.0042), TX(12117), G.INK18_6447, Value(0.001)}; invoke(t293321, NM(171), SITE(198761), t293322, uint32_t(6)); }); });
(void)({ const Value t293323 = p2_119819; ({ const Value t293324[] = {TX(17679), TX(6245), Value(0.0)}; invoke(t293323, NM(550), SITE(198762), t293324, uint32_t(3)); }); });
(void)({ const Value t293325 = p2_119819; ({ const Value t293326[] = {listed({listed({Value(0.004), Value(0.0125)}), listed({Value(0.02), Value(0.0135)})}), TX(17680), Value(0.0014)}; invoke(t293325, NM(117), SITE(198763), t293326, uint32_t(3)); }); });
return undefined;
}
// text 186759
Value w22452(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120015 = c[0]; Value s2_120016 = c[1]; Value a2_120017 = c[2]; Value b_120018 = c[3]; Value size2_120019 = c[4]; Value w_120020 = c[5]; Value col_120021 = c[6]; Value t293711 = c[7]; if (t293711.undef()) t293711 = Value(600.0); Value bold_120022 = t293711; 
Value x_120023 = get(p_120015, NM(7), SITE(199016));
(void)({ const Value t293712 = glue({bold_120022, TX(12070)}); set(x_120023, NM(26), t293712, SITE(199017)); t293712; });
double wide4_120024 = ((num(get(({ const Value t293713 = x_120023; ({ const Value t293714[] = {s2_120016}; invoke(t293713, NM(28), SITE(199018), t293714, uint32_t(1)); }); }), NM(29), SITE(199019))) / 20.0) * num(size2_120019));
(void)({ const Value t293715 = p_120015; ({ const Value t293716[] = {s2_120016, a2_120017, b_120018, (less(Value(wide4_120024), w_120020, 1) ? Value(((num(size2_120019) * num(w_120020)) / wide4_120024)) : size2_120019), col_120021, TX(11), bold_120022}; invoke(t293715, NM(174), SITE(199020), t293716, uint32_t(7)); }); });
return undefined;
}
// tin 186950
Value w22480(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120119 = c[0]; Value q2_120120 = c[1]; Value arm3_120121 = c[2]; 
Value L5_120122 = ({ const Value t294042 = get(get(self, NM(876), SITE(199255)), NM(278), SITE(199256)); ({ const Value t294043[] = {Value(function(w22481, "", 1, {self}, 2))}; invoke(t294042, NM(70), SITE(199257), t294043, uint32_t(1)); }); }); Value e_120123 = ({ const Value t294044 = L5_120122; ({ const Value t294045[] = {Value((-1.0))}; invoke(t294044, NM(81), SITE(199258), t294045, uint32_t(1)); }); }); double u_120124 = ({ Value t294046 = get(self, NM(174), SITE(199259)); (num(t294046) - num(element(e_120123, 0.0))); }); Value from4_120125 = (less(lengthOf(L5_120122, SITE(199261)), Value(1.0), 1) ? element(({ const Value t294047 = L5_120122; ({ const Value t294048[] = {Value((-2.0))}; invoke(t294047, NM(81), SITE(199260), t294048, uint32_t(1)); }); }), 1.0) : element(e_120123, 1.0)); Value f3_120126 = ({ const Value t294049[] = {Value((u_120124 / 0.42))}; call(G.clamp59_6474, undefined, t294049, uint32_t(1)); }); Value tip2_120127 = (equal(from4_120125, element(e_120123, 1.0)) ? element(e_120123, 1.0) : Value((truthy(element(e_120123, 1.0)) ? (less(f3_120126, Value(1.0), 0) ? (num(f3_120126) * num(f3_120126)) : (1.0 - ((0.07 * std::exp(((-7.0) * (u_120124 - 0.42)))) * std::fabs(std::sin(((u_120124 - 0.42) * 13.0)))))) : (1.0 - num(({ const Value t294050[] = {f3_120126}; call(G.ease29_6476, undefined, t294050, uint32_t(1)); })))))); double W9_120128 = 0.08; double H7_120129 = G.TOP15_6483; double r4_120130 = 0.013;
(void)({ const Value t294051 = p_120119; ({ const Value t294052[] = {Value(G.TIN6_6482), Value(0.0), Value(function(w22482, "", 1, {tip2_120127}, 2))}; invoke(t294051, NM(664), SITE(199262), t294052, uint32_t(3)); }); });
(void)({ const Value t294053 = p_120119; ({ const Value t294054[] = {Value(({ double t294055 = G.TIN6_6482; (t294055 + (W9_120128 * num(tip2_120127))); })), Value((({ double t294056 = (W9_120128 * num(tip2_120127)); (t294056 * std::sin(((num(tip2_120127) * M_PI) / 2.0))); }) * 0.02)), Value(function(w22483, "", 1, {Value(W9_120128), tip2_120127, Value(H7_120129), Value(r4_120130), q2_120120, arm3_120121, self}, 2))}; invoke(t294053, NM(664), SITE(199263), t294054, uint32_t(3)); }); });
if (truthy(arm3_120121)) {
{
(void)({ const Value t294057 = self; ({ const Value t294058[] = {p_120119, arm3_120121}; invoke(t294057, NM(183), SITE(199264), t294058, uint32_t(2)); }); });
(void)({ const Value t294059 = self; ({ const Value t294060[] = {p_120119, arm3_120121}; invoke(t294059, NM(214), SITE(199265), t294060, uint32_t(2)); }); });
}
}
return undefined;
}
// calendar 187136
Value w22500(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120178 = c[0]; 
const Value t294249 = listOf(G.CAL_6506); Value a2_120179 = element(t294249, 0.0); Value y_120180 = element(t294249, 1.0); Value w_120181 = element(t294249, 2.0); Value raced3_120182 = ({ const Value t294250[] = {get(get(self, NM(550), SITE(199414)), NM(2494), SITE(199415))}; construct(global(NM(306), SITE(199416)), t294250, uint32_t(1)); });
(void)({ const Value t294251 = p_120178; ({ const Value t294252[] = {add(a2_120179, Value(0.005)), Value((num(y_120180) - 0.006)), w_120181, Value((1.42 * num(w_120181))), TX(17646), Value(0.0)}; invoke(t294251, NM(61), SITE(199417), t294252, uint32_t(6)); }); });
(void)({ const Value t294253 = p_120178; ({ const Value t294254[] = {a2_120179, y_120180, Value(function(w22501, "", 1, {raced3_120182, self}, 2)), Value(0.0), w_120181}; invoke(t294253, NM(664), SITE(199418), t294254, uint32_t(5)); }); });
{ double n3_120189 = 0.0;
for (; ({ double t294257 = n3_120189; (t294257 < ({ double t294256 = G.WEEKS2_6510; (t294256 - G.LEFT3_6511); })); }); (n3_120189 = (n3_120189 + 1.0))) {
(void)({ const Value t294258 = self; ({ const Value t294259[] = {p_120178, Value(n3_120189), Value(1.0)}; invoke(t294258, NM(732), SITE(199419), t294259, uint32_t(3)); }); });
} }
return undefined;
}
// school 188390
Value w22694(const Call& c) { (void)c;     Value q2_120870 = c[0]; 
return made(SHAPE(3110), {Value(9.6), Value(8.4), listed({Value(242.0), Value(238.0), Value(226.0)}), listed({listed({Value(0.0), TX(17995), Value((-14.0)), Value(0.6), Value(0.2)}), listed({Value(0.8), TX(14495), Value((-17.0)), Value(0.9), Value(0.7)}), listed({Value(4.2), TX(1388), Value((-13.0)), Value(0.6)})}), Value(function(w22695, "back", 3, {}, 2)), Value(function(w22697, "live", 2, {}, 2))});
}
// function 188401
Value w22696(const Call& c) { (void)c;   Box* i_120876 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value a2_120874 = c.fn->held_()[1];  Value p2_120877 = c[0]; 
(void)({ const Value t295970 = p2_120877; ({ const Value t295971[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value(0.0)}), listed({Value(0.1), Value(0.22)})}), ({ Value t295973 = listed({TX(17103), TX(4382), TX(18003), TX(18004)}); element(t295973, Jmod(double(i32(num(({ Value t295972 = i_120876->v; add(t295972, Value((num(a2_120874) * 3.0))); }))) | i32(0.0)), 4.0)); }), Value(0.0)}; invoke(t295970, NM(124), SITE(200178), t295971, uint32_t(3)); }); });
return undefined;
}
// function 188722
Value w22750(const Call& c) { (void)c;     const Value t296400 = listOf(c[0]); Value t_121014 = element(t296400, 0.0); Value n3_121015 = element(t296400, 1.0); Value v_121016 = element(t296400, 2.0); Value s2_121017 = element(t296400, 3.0); Value b_121018 = element(t296400, 4.0); Value till2_121019 = element(t296400, 5.0); 
return listed({t_121014, n3_121015, Value((num(v_121016) - 3.0)), s2_121017, b_121018, till2_121019});
}
// function 188775
Value w22763(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p2_121060 = c[0]; 
Value a2_121061 = ({ const Value t296483 = self; invoke(t296483, NM(270), SITE(200462), nullptr, uint32_t(0)); });
if (truthy(a2_121061)) {
(void)({ const Value t296484 = self; ({ const Value t296485[] = {p2_121060, a2_121061}; invoke(t296484, NM(214), SITE(200463), t296485, uint32_t(2)); }); });
}
return undefined;
}
// function 189490
Value w22849(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121389 = c[0]; 
(void)({ const Value t297170 = p2_121389; ({ const Value t297171[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.32), TX(18196), G.INK22_6575, Value(0.002), Value(0.0016)}; invoke(t297170, NM(61), SITE(200802), t297171, uint32_t(8)); }); });
{ double i_121390 = 0.0;
for (; (i_121390 < 14.0); (i_121390 = (i_121390 + 1.0))) {
(void)({ const Value t297173 = p2_121389; ({ const Value t297174[] = {listed({listed({Value(0.01), Value((0.285 - (i_121390 * 0.02)))}), listed({Value(0.29), Value((0.285 - (i_121390 * 0.02)))})}), TX(18197), Value(0.0008)}; invoke(t297173, NM(117), SITE(200803), t297174, uint32_t(3)); }); });
} }
(void)({ const Value t297175 = p2_121389; ({ const Value t297176[] = {listed({listed({Value(0.04), Value(0.0)}), listed({Value(0.04), Value(0.32)})}), TX(18198), Value(0.001)}; invoke(t297175, NM(117), SITE(200804), t297176, uint32_t(3)); }); });
for (Walk t297177(listed({Value(0.1), Value(0.2)})); t297177.next();) { Value a2_121391 = t297177.now();
(void)({ const Value t297178 = p2_121389; ({ const Value t297179[] = {listed({listed({a2_121391, Value(0.0)}), listed({a2_121391, Value(0.32)})}), TX(18199), Value(0.0016)}; invoke(t297178, NM(117), SITE(200805), t297179, uint32_t(3)); }); });
}
(void)({ const Value t297180 = p2_121389; ({ const Value t297181[] = {listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.3), Value(0.16)})}), TX(18199), Value(0.0016)}; invoke(t297180, NM(117), SITE(200806), t297181, uint32_t(3)); }); });
(void)({ const Value t297182[] = {p2_121389, TX(18200), Value(0.048), Value(0.292), Value(0.0165)}; call(G.hand5_6619, undefined, t297182, uint32_t(5)); });
(void)({ const Value t297183[] = {p2_121389, TX(18201), Value(0.048), Value(0.246), Value(0.019)}; call(G.hand5_6619, undefined, t297183, uint32_t(5)); });
(void)({ const Value t297184[] = {p2_121389, TX(18202), Value(0.048), Value(0.222), Value(0.019)}; call(G.hand5_6619, undefined, t297184, uint32_t(5)); });
(void)({ const Value t297185[] = {p2_121389, TX(18203), Value(0.048), Value(0.176), Value(0.0205)}; call(G.hand5_6619, undefined, t297185, uint32_t(5)); });
(void)({ const Value t297186[] = {p2_121389, TX(18204), Value(0.048), Value(0.13), Value(0.017)}; call(G.hand5_6619, undefined, t297186, uint32_t(5)); });
(void)({ const Value t297187[] = {p2_121389, TX(18205), Value(0.048), Value(0.106), Value(0.017)}; call(G.hand5_6619, undefined, t297187, uint32_t(5)); });
(void)({ const Value t297188 = p2_121389; ({ const Value t297189[] = {listed({listed({Value(0.255), Value(0.172)}), listed({Value(0.278), Value(0.197)})}), TX(18206), Value(0.003)}; invoke(t297188, NM(117), SITE(200807), t297189, uint32_t(3)); }); });
(void)({ const Value t297190 = p2_121389; ({ const Value t297191[] = {listed({listed({Value(0.278), Value(0.172)}), listed({Value(0.255), Value(0.197)})}), TX(18206), Value(0.003)}; invoke(t297190, NM(117), SITE(200808), t297191, uint32_t(3)); }); });
return undefined;
}
// function 189646
Value w22874(const Call& c) { (void)c;   const Value q3_121447 = c.fn->held_()[0];  Value p2_121449 = c[0]; 
(void)({ const Value t297426 = p2_121449; ({ const Value t297427[] = {Value((-0.1)), Value(0.98), Value(2.5), Value(0.07), TX(18241)}; invoke(t297426, NM(61), SITE(200905), t297427, uint32_t(5)); }); });
if (!equal(get(q3_121447, NM(1128), SITE(200906)), TX(4246))) {
(void)({ const Value t297428 = p2_121449; ({ const Value t297429[] = {Value(0.5), Value(1.05), Value(function(w22875, "", 1, {}, 2))}; invoke(t297428, NM(664), SITE(200907), t297429, uint32_t(3)); }); });
}
if (equal(get(q3_121447, NM(1128), SITE(200908)), TX(2328))) {
{
(void)({ const Value t297430 = p2_121449; ({ const Value t297431[] = {Value(0.09), Value(1.42), Value(0.68), Value(0.28), TX(18122)}; invoke(t297430, NM(61), SITE(200909), t297431, uint32_t(5)); }); });
(void)({ const Value t297432 = p2_121449; ({ const Value t297433[] = {TX(18248), Value(0.43), Value(1.49), Value(0.17), TX(4132)}; invoke(t297432, NM(174), SITE(200910), t297433, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t297436 = ({ const Value t297434 = q3_121447; ({ const Value t297435[] = {TX(2298), TX(2328)}; invoke(t297434, NM(4445), SITE(200911), t297435, uint32_t(2)); }); }); !truthy(t297436) ? t297436 : Value(!equal(get(q3_121447, NM(1128), SITE(200912)), TX(2328))); }))) {
(void)({ const Value t297437 = p2_121449; ({ const Value t297438[] = {Value(1.55), Value(1.05), Value(function(w22876, "", 1, {}, 2))}; invoke(t297437, NM(664), SITE(200913), t297438, uint32_t(3)); }); });
}
return undefined;
}
// function 189778
Value w22901(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121496 = c[0]; 
(void)({ const Value t297628 = p2_121496; ({ const Value t297629[] = {TX(18294), TX(18295)}; invoke(t297628, NM(550), SITE(200987), t297629, uint32_t(2)); }); });
(void)({ const Value t297630 = p2_121496; ({ const Value t297631[] = {listed({listed({Value(0.12), Value(0.06)}), listed({Value(0.2), Value(0.14)})}), TX(18295), Value(0.03)}; invoke(t297630, NM(117), SITE(200988), t297631, uint32_t(3)); }); });
(void)({ const Value t297632 = p2_121496; ({ const Value t297633[] = {Value(0.0), Value(0.17), Value(0.09), Value(0.0), Value(M_PI), G.INK22_6575, Value(0.014)}; invoke(t297632, NM(275), SITE(200989), t297633, uint32_t(7)); }); });
return undefined;
}
// inspect 190103
Value w22958(const Call& c) { (void)c;     Value q2_121631 = c[0]; 
return made(SHAPE(3143), {listed({Value(5.7), Value(0.55), Value(0.34)}), Value(6.6), Value(0.55), listed({Value(222.0), Value(222.0), Value(218.0)}), listed({listed({Value(0.6), TX(4713), Value((-6.0)), Value(0.4)}), listed({Value(1.4), TX(4713), Value((-6.0)), Value(0.45)}), listed({Value(2.2), TX(4713), Value((-6.0)), Value(0.5)}), listed({Value(3.0), TX(4713), Value((-6.0)), Value(0.55)}), listed({Value(4.0), TX(18359), Value((-16.0)), Value(0.9), Value(0.8)})}), Value(function(w22959, "back", 3, {q2_121631}, 2)), Value(function(w22960, "live", 3, {}, 2))});
}
// live 190899
Value w23110(const Call& c) { Globals& G = *now_; (void)c;     Value p_122112 = c[0]; Value t_122113 = c[1]; Value q3_122114 = c[2]; 
bool laugh_122115 = (equal(get(q3_122114, NM(1128), SITE(201709)), TX(3231)) && less(({ const Value t299214[] = {q3_122114, t_122113}; call(G.now3_6625, undefined, t299214, uint32_t(2)); }), Value(1.0), 1));
(void)({ double t299219 = (num(({ const Value t299215[] = {q3_122114, Value(1.25)}; call(G.pit2_6623, undefined, t299215, uint32_t(2)); })) - 0.06); f6771(p_122112, TX(3247), 0.62, Value(t299219), 1.25, made(SHAPE(3200), {t_122113, TX(1375), listed({Value(0.16), Value((-0.46))}), TX(4984), Value(function(w23111, "what", 1, {}, 2)), ({ const Value t299216 = q3_122114; ({ const Value t299217[] = {TX(3247), t_122113}; invoke(t299216, NM(2503), SITE(201710), t299217, uint32_t(2)); }); }), (truthy(({ const Value t299218 = get(q3_122114, NM(1128), SITE(201711)); !truthy(t299218) ? t299218 : Value(!laugh_122115); })) ? TX(3002) : TX(2)), (laugh_122115 ? TX(4957) : TX(4956)), Value(1.0)})); });
(void)({ const Value t299220[] = {p_122112, t_122113, Value(1.0), Value((num(get(q3_122114, NM(542), SITE(201712))) - 0.15)), Value(0.13), Value(1.4)}; call(G.moth_6572, undefined, t299220, uint32_t(6)); });
return undefined;
}
// grid 191717
Value w23263(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_122552 = c[0]; 
Value V5_122553 = get(self, NM(296), SITE(202763)); Value h4_122554 = get(self, NM(140), SITE(202764)); Value f3_122555 = ({ const Value t300496 = self; ({ const Value t300497[] = {get(V5_122553, NM(103), SITE(202765))}; invoke(t300496, NM(1558), SITE(202766), t300497, uint32_t(1)); }); }); Value home2_122556 = element(get(element(get(v_122552, NM(2171), SITE(202767)), 0.0), NM(2168), SITE(202768)), 0.0);
return made(SHAPE(3223), {get(v_122552, NM(107), SITE(202769)), get(v_122552, NM(1635), SITE(202770)), ({ const Value t300516 = listed({({ const Value t300498 = self; ({ const Value t300499[] = {v_122552, TX(2396), made(SHAPE(3224), {({ const Value t300500 = get(f3_122555, NM(2589), SITE(202771)); ({ const Value t300501[] = {Value(function(w23264, "", 2, {f3_122555}, 2))}; invoke(t300500, NM(16), SITE(202772), t300501, uint32_t(1)); }); })})}; invoke(t300498, NM(1961), SITE(202773), t300499, uint32_t(3)); }); }), glue({TX(18673), ({ const Value t300502[] = {get(v_122552, NM(39), SITE(202774))}; call(h4_122554, undefined, t300502, uint32_t(1)); }), TX(2803)}), ({ const Value t300503 = self; ({ const Value t300504[] = {get(v_122552, NM(2202), SITE(202775))}; invoke(t300503, NM(2236), SITE(202776), t300504, uint32_t(1)); }); }), glue({TX(18668), ({ const Value t300507 = ({ const Value t300505 = get(f3_122555, NM(2589), SITE(202777)); ({ const Value t300506[] = {Value(function(w23265, "", 2, {self}, 2))}; invoke(t300505, NM(16), SITE(202778), t300506, uint32_t(1)); }); }); ({ const Value t300508[] = {TX(2)}; invoke(t300507, NM(17), SITE(202779), t300508, uint32_t(1)); }); }), TX(2848)}), glue({TX(18668), ({ const Value t300509 = self; ({ const Value t300510[] = {v_122552, get(f3_122555, NM(502), SITE(202780))}; invoke(t300509, NM(16), SITE(202781), t300510, uint32_t(2)); }); }), ({ const Value t300511 = self; ({ const Value t300512[] = {get(v_122552, NM(2233), SITE(202782)), Value(less(lengthOf(get(v_122552, NM(2233), SITE(202783)), SITE(202784)), Value(3.0), 0))}; invoke(t300511, NM(2258), SITE(202785), t300512, uint32_t(2)); }); }), TX(2848)}), ({ const Value t300513 = self; invoke(t300513, NM(2596), SITE(202786), nullptr, uint32_t(0)); }), glue({TX(18668), ({ const Value t300514 = V5_122553; ({ const Value t300515[] = {home2_122556}; invoke(t300514, NM(1494), SITE(202787), t300515, uint32_t(1)); }); }), TX(2848)})}); ({ const Value t300517[] = {TX(2)}; invoke(t300516, NM(17), SITE(202788), t300517, uint32_t(1)); }); }), TX(18700)});
}
// back 191885
Value w23287(const Call& c) { (void)c;     Value p_122686 = c[0]; Value w_122687 = c[1]; Value h4_122688 = c[2]; Value o_122689 = c[3]; 
(void)({ const Value t300781 = p_122686; ({ const Value t300782[] = {Value((-0.1)), Value(0.4), add(w_122687, Value(0.2)), Value(0.72), ({ const Value t300783 = p_122686; ({ const Value t300784[] = {Value(0.0), Value(1.12), Value(0.0), Value(0.4), listed({Value(0.0), TX(18767)}), listed({Value(1.0), TX(18768)})}; invoke(t300783, NM(127), SITE(202969), t300784, uint32_t(6)); }); }), Value(0.0)}; invoke(t300781, NM(61), SITE(202970), t300782, uint32_t(6)); }); });
for (Walk t300785(listed({listed({Value((num(w_122687) * 0.98)), Value(0.8), Value(1.5), TX(18769)}), listed({Value((num(w_122687) * 0.5)), Value(0.55), Value(1.25), TX(18769)}), listed({Value((num(w_122687) * 0.36)), Value(0.5), Value(1.75), TX(18770)}), listed({Value((num(w_122687) * 0.68)), Value(0.7), Value(2.0), TX(18771)}), listed({Value((num(w_122687) * 0.88)), Value(0.45), Value(1.5), TX(18770)})})); t300785.next();) { const Value t300786 = listOf(t300785.now()); Value a2_122690 = element(t300786, 0.0); Value r4_122691 = element(t300786, 1.0); Value t_122692 = element(t300786, 2.0); Value c2_122693 = element(t300786, 3.0);
{
(void)({ const Value t300787 = p_122686; ({ const Value t300788[] = {glue({TX(89), Value((num(a2_122690) - num(r4_122691))), TX(18772), Value((num(a2_122690) - (num(r4_122691) * 0.95))), TX(67), Value((0.9 + (num(t_122692) * 0.7))), TX(67), Value((num(a2_122690) - (num(r4_122691) * 0.4))), TX(67), Value((0.95 + (num(t_122692) * 0.92))), TX(393), add(a2_122690, Value((num(r4_122691) * 0.1))), TX(67), add(Value(1.0), t_122692), TX(67), add(a2_122690, Value((num(r4_122691) * 0.5))), TX(67), Value((0.9 + (num(t_122692) * 0.82))), TX(393), add(a2_122690, Value((num(r4_122691) * 0.95))), TX(67), Value((0.9 + (num(t_122692) * 0.5))), TX(67), add(a2_122690, r4_122691), TX(18773)}), c2_122693, Value(0.0)}; invoke(t300787, NM(550), SITE(202971), t300788, uint32_t(3)); }); });
(void)({ const Value t300789 = p_122686; ({ const Value t300790[] = {glue({TX(89), add(a2_122690, Value((num(r4_122691) * 0.1))), TX(18772), add(a2_122690, Value((num(r4_122691) * 0.3))), TX(67), Value((0.9 + (num(t_122692) * 0.5))), TX(67), add(a2_122690, Value((num(r4_122691) * 0.5))), TX(67), Value((0.9 + (num(t_122692) * 0.82))), TX(393), add(a2_122690, Value((num(r4_122691) * 0.95))), TX(67), Value((0.9 + (num(t_122692) * 0.5))), TX(67), add(a2_122690, r4_122691), TX(18773)}), TX(18774), Value(0.0)}; invoke(t300789, NM(550), SITE(202972), t300790, uint32_t(3)); }); });
(void)({ const Value t300791 = p_122686; ({ const Value t300792[] = {Value((num(a2_122690) - num(r4_122691))), Value(0.9), Value((2.0 * num(r4_122691))), Value(0.06), TX(18775), Value(0.0)}; invoke(t300791, NM(61), SITE(202973), t300792, uint32_t(6)); }); });
}
}
(void)({ const Value t300793 = p_122686; ({ const Value t300794[] = {Value((-0.1)), Value(0.4), Value(3.0), Value(0.14), TX(18776), TX(18777), Value(0.012)}; invoke(t300793, NM(61), SITE(202974), t300794, uint32_t(7)); }); });
return undefined;
}
// japan 191977
Value w23299(const Call& c) { Globals& G = *now_; (void)c;     Value p_122736 = c[0]; 
(void)({ const Value t300918 = p_122736; ({ const Value t300919[] = {Value((-0.19)), Value(0.0), Value(0.38), Value(0.05), TX(18576), G.INK23_6658, Value(0.006)}; invoke(t300918, NM(61), SITE(203020), t300919, uint32_t(7)); }); });
(void)({ const Value t300920[] = {p_122736, Value(0.0), Value(0.25), Value(0.2), Value(9.0), Value(14.0), made(SHAPE(1683), {TX(18576)})}; call(G.clockface2_6680, undefined, t300920, uint32_t(7)); });
return undefined;
}
// function 192094
Value w23333(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_122843 = c.fn->held_()[0]; const Value k_122844 = c.fn->held_()[1]; const Value t_122837 = c.fn->held_()[2];  Value p2_122845 = c[0]; 
(void)({ const Value t301111[] = {p2_122845, c2_122843, Value(0.0), Value(1.0), made(SHAPE(3149), {Value(true)}), Value((0.0001 + f23331(k_122844, t_122837)))}; call(G.auto_6534, undefined, t301111, uint32_t(6)); });
(void)({ const Value t301112[] = {p2_122845, add(t_122837, k_122844), Value((((-num(({ const Value t301113[] = {c2_122843}; call(G.long3_6532, undefined, t301113, uint32_t(1)); }))) / 2.0) - 0.05)), Value(0.25), Value(2.0)}; call(G.steam3_6538, undefined, t301112, uint32_t(5)); });
return undefined;
}
// live 192145
Value w23341(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_122865 = c.fn->held_()[0]; const Value W9_122866 = c.fn->held_()[1]; const Value e_122868 = c.fn->held_()[2]; const double c2_122867 = num(c.fn->held_()[3]);  Value p_122869 = c[0]; Value t_122870 = c[1]; 
Value r4_122871 = element(get(q2_122865, NM(2196), SITE(203116)), 0.0);
if (truthy(r4_122871)) {
{
Value a2_122872 = ({ const Value t301152[] = {Value((num(W9_122866) * 0.62)), add(W9_122866, ({ const Value t301153[] = {r4_122871}; call(G.long3_6532, undefined, t301153, uint32_t(1)); })), ({ const Value t301154[] = {t_122870, Value(3.4), Value(8.0)}; call(G.st5_6477, undefined, t301154, uint32_t(3)); })}; call(G.mix39_6660, undefined, t301152, uint32_t(3)); });
(void)({ const Value t301155 = p_122869; ({ const Value t301156[] = {a2_122872, Value(0.3), Value(function(w23342, "", 1, {r4_122871, a2_122872}, 2)), Value(0.0), Value(0.84)}; invoke(t301155, NM(664), SITE(203117), t301156, uint32_t(5)); }); });
}
}
(void)({ const Value t301157 = p_122869; ({ const Value t301158[] = {add(e_122868, Value(1.15)), Value(0.0), Value(function(w23343, "", 1, {}, 2))}; invoke(t301157, NM(664), SITE(203118), t301158, uint32_t(3)); }); });
(void)({ const Value t301159[] = {p_122869, q2_122865, Value(c2_122867), t_122870}; call(G.mine5_6708, undefined, t301159, uint32_t(4)); });
(void)({ const Value t301160[] = {p_122869, add(e_122868, Value(0.62)), TX(3154), made(SHAPE(1200), {t_122870, (less(t_122870, Value(1.6), 0) ? TX(499) : (less(t_122870, Value(3.4), 0) ? TX(1375) : TX(1261)))})}; call(G.man2_6530, undefined, t301160, uint32_t(4)); });
(void)({ const Value t301161[] = {p_122869, add(e_122868, Value(2.6)), q2_122865, made(SHAPE(3091), {t_122870, Value((-1.0)), (less(t_122870, Value(1.4), 0) ? TX(1376) : (less(t_122870, Value(3.2), 0) ? TX(1375) : TX(1209)))})}; call(G.host3_6707, undefined, t301161, uint32_t(4)); });
(void)({ const Value t301162[] = {p_122869, ({ const Value t301163[] = {add(e_122868, Value(2.1)), add(e_122868, Value(0.99)), ({ const Value t301164[] = {t_122870, Value(1.4), Value(2.4)}; call(G.st5_6477, undefined, t301164, uint32_t(3)); })}; call(G.mix39_6660, undefined, t301163, uint32_t(3)); }), Value((1.1 + (0.1 * num(({ const Value t301165[] = {Value((M_PI * num(({ const Value t301166[] = {t_122870, Value(1.4), Value(2.4)}; call(G.st5_6477, undefined, t301166, uint32_t(3)); }))))}; call(G.sin13_6661, undefined, t301165, uint32_t(1)); })))))}; call(G.pack_6704, undefined, t301162, uint32_t(3)); });
if (truthy(get(q2_122865, NM(425), SITE(203119)))) {
(void)({ const Value t301167[] = {p_122869, Value((num(W9_122866) - 0.5)), get(q2_122865, NM(425), SITE(203120)), made(SHAPE(3091), {t_122870, Value((-1.0)), TX(1396)})}; call(G.man2_6530, undefined, t301167, uint32_t(4)); });
}
return undefined;
}
// champ 192316
Value w23369(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122943 = c[0]; 
Value W9_122944 = ({ const Value t301351[] = {q2_122943, Value(9.8)}; call(G.fit4_6706, undefined, t301351, uint32_t(2)); }); Value e_122945 = add(Value(0.5), ({ const Value t301352[] = {get(q2_122943, NM(1062), SITE(203202))}; call(G.long3_6532, undefined, t301352, uint32_t(1)); }));
return ({ const Value t301353[] = {q2_122943, W9_122944, made(SHAPE(3240), {Value(7.5), listed({listed({Value(0.5), TX(4708), Value((-8.0)), Value(0.6)}), listed({Value(2.0), TX(1139), Value((-6.0)), Value(0.6)})}), Value((num(W9_122944) - 1.6)), Value(function(w23370, "back", 1, {W9_122944}, 2)), Value(function(w23371, "live", 2, {e_122945, W9_122944, q2_122943}, 2))})}; call(G.at18_6711, undefined, t301353, uint32_t(3)); });
}
// function 192965
Value w23487(const Call& c) { (void)c;   const Value pts3_123159 = c.fn->held_()[0];  Value p_123170 = c[0]; Value n3_123171 = c[1]; 
return Value(((Jmod(num(n3_123171), std::ceil((num(lengthOf(pts3_123159, SITE(204220))) / 90.0))) == 0.0) || equal(n3_123171, Value((num(lengthOf(pts3_123159, SITE(204221))) - 1.0)))));
}
// function 193232
Value w23618(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123457 = c[0]; 
return ({ const Value t303291 = self; ({ const Value t303292[] = {c2_123457}; invoke(t303291, NM(1494), SITE(205176), t303292, uint32_t(1)); }); });
}
// racing 193607
Value w23668(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S43_6763, NM(1221), SITE(205422)), TX(52)) && !truthy(({ Value t303527; t303527 = ({ const Value t303528 = get(G.S43_6763, NM(680), SITE(205423)); if (t303528.none()) goto L303526; get(t303528, NM(2179), SITE(205424)); }); L303526: t303527; }))));
}
// function 194446
Value w23735(const Call& c) { Globals& G = *now_; (void)c;     Value v_123642 = c[0]; 
if (truthy(call(G.pro_6848, undefined, nullptr, uint32_t(0)))) {
{
(void)(G.byUp_6852 = ((!truthy(v_123642) && less(get(get(G.host4_6744, NM(219), SITE(206012)), NM(38), SITE(206013)), Value(0.0), 3)) ? 1.0 : 0.0));
(void)call(G.foot7_6856, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 194869
Value w23816(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123701 = c[0]; 
return ({ const Value t304525[] = {q2_123701}; call(G.__6736, undefined, t304525, uint32_t(1)); });
}
// fixed2 195275
Value w23859(const Call& c) { Globals& G = *now_; (void)c;     Value k_123749 = c[0]; 
return ({ const Value t304779 = ({ Value t304765; t304765 = ({ const Value t304766 = G.evening2_6998; if (t304766.none()) goto L304764; ({ const Value t304767[] = {k_123749}; invoke(t304766, NM(985), SITE(206593), t304767, uint32_t(1)); }); }); L304764: t304765; }); truthy(t304779) ? t304779 : ({ const bool t304778 = !!truthy(get(G.S43_6763, NM(680), SITE(206594))); !t304778 ? Value(t304778) : ({ const Value t304777 = ({ const Value t304768 = listed({TX(3248), TX(2638), TX(3076), TX(19290), TX(3654)}); ({ const Value t304769[] = {k_123749}; invoke(t304768, NM(443), SITE(206595), t304769, uint32_t(1)); }); }); truthy(t304777) ? t304777 : ({ const Value t304776 = ({ const Value t304770 = k_123749; ({ const Value t304771[] = {TX(19291)}; invoke(t304770, NM(201), SITE(206596), t304771, uint32_t(1)); }); }); !truthy(t304776) ? t304776 : Value(!truthy(({ const Value t304772 = G.OURS3_6976; ({ const Value t304773[] = {({ const Value t304774 = k_123749; ({ const Value t304775[] = {Value(5.0)}; invoke(t304774, NM(74), SITE(206597), t304775, uint32_t(1)); }); })}; invoke(t304772, NM(443), SITE(206598), t304773, uint32_t(1)); }); }))); }); }); }); });
}
// infoOf 195281
Value w23864(const Call& c) { Globals& G = *now_; (void)c;     Value k_123752 = c[0]; Value name_123753 = c[1]; 
return glue({TX(19294), k_123752, TX(19295), name_123753, TX(18956), ({ const Value t304783 = G.shown2_6991; ({ const Value t304784[] = {k_123752}; invoke(t304783, NM(84), SITE(206608), t304784, uint32_t(1)); }); }), TX(19296)});
}
// labels 195636
Value w24020(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305659 = ({ const Value t305657 = G.shEl_6989; ({ const Value t305658[] = {TX(14811)}; invoke(t305657, NM(2579), SITE(207327), t305658, uint32_t(1)); }); }); ({ const Value t305660[] = {Value(function(w24021, "", 1, {}, 2))}; invoke(t305659, NM(21), SITE(207328), t305660, uint32_t(1)); }); });
}
// function 195921
Value w24034(const Call& c) { (void)c;     Value e_124013 = c[0]; 
if (equal(get(get(e_124013, NM(3870), SITE(207549)), NM(80), SITE(207550)), TX(19730))) {
(void)({ const Value t305966 = TX(2); set(get(e_124013, NM(3870), SITE(207551)), NM(4505), t305966, SITE(207552)); t305966; });
}
return undefined;
}
// function 195930
Value w24036(const Call& c) { Globals& G = *now_; (void)c;     Value e_124015 = c[0]; 
if (truthy(({ const bool t305975 = equal(get(get(e_124015, NM(3870), SITE(207568)), NM(80), SITE(207569)), TX(19731)); !t305975 ? Value(t305975) : ({ const Value t305973 = G.evening2_6998; ({ const Value t305974[] = {get(get(e_124015, NM(3870), SITE(207570)), NM(114), SITE(207571))}; invoke(t305973, NM(4506), SITE(207572), t305974, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t305976 = get(e_124015, NM(3870), SITE(207573)); invoke(t305976, NM(1399), SITE(207574), nullptr, uint32_t(0)); });
(void)f6862(TX(3026), Value(true));
}
}
return undefined;
}
// tour 196192
Value w24074(const Call& c) { Globals& G = *now_; (void)c;      
return G.tour_7081;
}
void endOf10() {}
extern const Place PLACES10[] = {{(const void*)f120, "traffic.js:350 freight"},
{(const void*)f199, "bones.js:66 bodyMesh"},
{(const void*)f232, "carpipes.js:34 tip"},
{(const void*)f307, "carart.js:1518 glow4"},
{(const void*)w459, "mould.js:34 beginPath"},
{(const void*)w482, "germanykit.js:9 path"},
{(const void*)w483, "germanykit.js:10 area"},
{(const void*)w508, "germanykit.js:37 text"},
{(const void*)f591, "alpsview.js:27 X"},
{(const void*)f593, "alpsview.js:27 done2"},
{(const void*)w612, "window.js:9 function"},
{(const void*)f776, "road.js:50 ok2"}, {(const void*)w776, "road.js:50 ok2"},
{(const void*)w878, "roadcars.js:173 function"},
{(const void*)w932, "figure.js:146 function"},
{(const void*)w1041, "figure.js:214 probe"},
{(const void*)w1055, "figure.js:215 surf"},
{(const void*)w1129, "wildkin.js:65 function"},
{(const void*)w1155, "nature.js:22 function"},
{(const void*)w1313, "restplace.js:76 function"},
{(const void*)w1410, "stationlocal.js:105 n"},
{(const void*)w1419, "stationlocal.js:110 function"},
{(const void*)w1585, "stationwild.js:39 function"},
{(const void*)g1610, "stationwild.js:53 function"}, {(const void*)w1610, "stationwild.js:53 function"},
{(const void*)g1649, "stationwild.js:61 function"}, {(const void*)w1649, "stationwild.js:61 function"},
{(const void*)g1702, "stationrest.js:57 function"}, {(const void*)w1702, "stationrest.js:57 function"},
{(const void*)w1711, "stationrest.js:59 function"},
{(const void*)w1843, "stationmoon.js:20 function"},
{(const void*)w1889, "stationmoon.js:35 function"},
{(const void*)w1940, "africabeasts.js:106 function"},
{(const void*)f2045, "shopwrecks.js:34 starSide"}, {(const void*)w2045, "shopwrecks.js:34 starSide"},
{(const void*)w2082, "roadcut.js:33 function"},
{(const void*)w2137, "roadpaint.js:43 function"},
{(const void*)f2148, "roadpaint.js:58 marks"},
{(const void*)f2154, "roadpaint.js:63 solid3"},
{(const void*)w2195, "roadpaint.js:86 function"},
{(const void*)f2197, "roadpaint.js:87 run9"},
{(const void*)w2203, "roadpaint.js:88 function"},
{(const void*)w2238, "light.js:127 function"},
{(const void*)w2239, "light.js:129 function"},
{(const void*)f2268, "roadview.js:260 cirrus"},
{(const void*)w2406, "roadview.js:571 function"},
{(const void*)f2503, "roadview.js:759 base11"},
{(const void*)w2553, "roadview.js:875 function"},
{(const void*)f2590, "roadview.js:208 airy2"}, {(const void*)w2590, "roadview.js:208 airy2"},
{(const void*)f2614, "roadview.js:234 orb"},
{(const void*)w2742, "alpsland.js:76 r"},
{(const void*)w2745, "alpsland.js:78 function"},
{(const void*)w2829, "nevadaland.js:45 function"},
{(const void*)f2941, "nevadacity.js:141 digger"},
{(const void*)w2997, "africalittles.js:107 function"},
{(const void*)w3125, "asiaview.js:190 function"},
{(const void*)f3212, "africaplaces.js:36 ring7"},
{(const void*)f3254, "africaplaces.js:196 herder"},
{(const void*)w3304, "floridaview.js:322 function"},
{(const void*)w3344, "floridaplaces.js:107 function"},
{(const void*)f3352, "floridaplaces.js:125 mover"},
{(const void*)f3376, "moonlock.js:42 stop2"},
{(const void*)f3431, "mooncity.js:45 edge7"},
{(const void*)w3469, "mooncity.js:107 function"},
{(const void*)w3487, "mooncity.js:112 function"},
{(const void*)w3507, "mooncity.js:129 function"},
{(const void*)f3538, "mooncity.js:177 r4"},
{(const void*)f3543, "mooncity.js:180 boats"},
{(const void*)f3575, "mooncity.js:212 Y"},
{(const void*)f3635, "moonsky.js:85 flash2"},
{(const void*)w3642, "moonlockview.js:57 tint"},
{(const void*)f3670, "moonlockview.js:111 G22"},
{(const void*)f3708, "dreamview.js:51 r4"},
{(const void*)f3718, "dreamview.js:88 glassdome"},
{(const void*)f3727, "dreamview.js:131 rock"},
{(const void*)f3867, "japantokyo.js:174 zn"}, {(const void*)w3867, "japantokyo.js:174 zn"},
{(const void*)f3931, "japantowns.js:32 r4"},
{(const void*)f3967, "japansights.js:71 levelcrossing"}, {(const void*)w3967, "japansights.js:71 levelcrossing"},
{(const void*)f4029, "coarse.js:13 h4"},
{(const void*)f4078, "bridges.js:16 e"},
{(const void*)w4250, "stand.js:25 scrub2"},
{(const void*)f4274, "sown.js:38 r4"},
{(const void*)f4315, "shuto.js:7 edge7"},
{(const void*)f4443, "sites.js:294 bush2"},
{(const void*)f4458, "sites.js:317 line10"},
{(const void*)w4473, "sites.js:330 function"},
{(const void*)f4653, "form3.js:116 lit8"},
{(const void*)w4676, "form3.js:136 function"},
{(const void*)f4710, "form3.js:199 e"},
{(const void*)w4799, "storypeople.js:28 small9"},
{(const void*)f4809, "cast.js:47 portrait"},
{(const void*)f5021, "skin.js:18 full"},
{(const void*)f5197, "solid.js:102 plain_"},
{(const void*)f5446, "pace.js:50 timeOf"},
{(const void*)w5493, "board.js:69 function"},
{(const void*)f5525, "plume.js:10 thin2"},
{(const void*)w5823, "career.js:415 function"},
{(const void*)f5889, "career.js:731 nextRound"},
{(const void*)w6029, "shoprudy.js:15 function"},
{(const void*)w6042, "shoprudy.js:32 function"},
{(const void*)w6044, "shoprudy.js:33 function"},
{(const void*)w6060, "shoprudy.js:39 function"},
{(const void*)w6098, "shopmarta.js:19 function"},
{(const void*)w6396, "shopshed.js:173 function"},
{(const void*)f6412, "shopshed.js:198 x"},
{(const void*)w6473, "shopshed.js:263 function"},
{(const void*)w6476, "shopshed.js:263 function"},
{(const void*)w6560, "shopacts.js:36 at"},
{(const void*)w6581, "shopacts.js:56 function"},
{(const void*)f6690, "shopdeal.js:87 dx"},
{(const void*)w6744, "shopbig.js:54 function"},
{(const void*)w6756, "shopbig.js:78 function"},
{(const void*)f6858, "main.js:361 setLevel"}, {(const void*)w6858, "main.js:361 setLevel"},
{(const void*)w6892, "main.js:617 function"},
{(const void*)f6903, "main.js:698 hud"},
{(const void*)w7119, "draw.js:322 function"},
{(const void*)f7159, "dials2.js:15 wide4"},
{(const void*)w7177, "dials2.js:52 max"},
{(const void*)w7365, "dials.js:45 figs"},
{(const void*)w7409, "dials.js:125 point"},
{(const void*)w7474, "dials.js:241 back"},
{(const void*)w7484, "dials.js:276 top"},
{(const void*)w7512, "dials.js:335 back"},
{(const void*)w7583, "dials.js:428 live"},
{(const void*)w7637, "dials.js:550 function"},
{(const void*)w7682, "clocks.js:36 tx"},
{(const void*)w7804, "report.js:14 open"},
{(const void*)w8018, "stands.js:14 function"},
{(const void*)w8332, "traffic.js:504 first"},
{(const void*)w8334, "traffic.js:506 nose"},
{(const void*)w8656, "carart.js:1482 one"},
{(const void*)w8690, "carart.js:1505 function"},
{(const void*)w8783, "young.js:627 bonnet"},
{(const void*)w8789, "young.js:658 bonnet"},
{(const void*)w8790, "young.js:659 dash"},
{(const void*)w8793, "bikes.js:8 num4"},
{(const void*)w8802, "bikes.js:13 function"},
{(const void*)w8819, "bikes.js:98 function"},
{(const void*)w8843, "street.js:4 sym"},
{(const void*)w8911, "icons.js:3 seg"},
{(const void*)w9008, "cars3.js:63 front"},
{(const void*)w9051, "cars3.js:441 dash"},
{(const void*)w9097, "cars2.js:441 draw"},
{(const void*)w9119, "groupc.js:139 draw"},
{(const void*)w9143, "hoods.js:28 two3"},
{(const void*)w9174, "hoods.js:77 draw"},
{(const void*)w9221, "room.js:25 function"},
{(const void*)w9290, "eight.js:8 function"},
{(const void*)w9348, "blades.js:9 one3"},
{(const void*)w9372, "peoples.js:21 vn"},
{(const void*)w9409, "townfolk.js:29 function"},
{(const void*)w9433, "form.js:44 transform"},
{(const void*)w9473, "townside.js:56 bay"},
{(const void*)f9676, "germanydom.js:20 mat5"}, {(const void*)w9676, "germanydom.js:20 mat5"},
{(const void*)w9705, "germanydom.js:63 dom"},
{(const void*)w9727, "slabs.js:34 rimOf"},
{(const void*)w9737, "pumproofs.js:24 nevada"},
{(const void*)f9794, "germanystation.js:38 face7"},
{(const void*)w9923, "alpsview.js:146 sleigh"},
{(const void*)w10029, "germanysights.js:152 function"},
{(const void*)w10073, "germanyland.js:50 hall"},
{(const void*)w10101, "germanyland.js:111 shade3"},
{(const void*)w10240, "europe.js:68 species"},
{(const void*)w10259, "groves.js:16 rimmed"},
{(const void*)f10289, "roadfine.js:40 at19"},
{(const void*)w10446, "roadclose.js:18 gate"},
{(const void*)w10459, "roadclose.js:55 function"},
{(const void*)w10491, "roadsolid.js:49 ours"},
{(const void*)w10654, "traffic.js:27 function"},
{(const void*)w10887, "figure.js:34 bend"},
{(const void*)w11082, "roadside.js:67 kerb"},
{(const void*)f11092, "roadside.js:88 h4"},
{(const void*)w11184, "stationkinds.js:21 function"},
{(const void*)f11265, "roadstop.js:134 at19"},
{(const void*)w11359, "stationmoonrest.js:7 group4"},
{(const void*)g11407, "stationplays.js:101 function"}, {(const void*)w11407, "stationplays.js:101 function"},
{(const void*)w11454, "stationplays.js:127 function"},
{(const void*)g11510, "stationlife.js:97 wait"}, {(const void*)w11510, "stationlife.js:97 wait"},
{(const void*)w11610, "stationlife.js:210 function"},
{(const void*)f11638, "stationlife.js:246 Y"}, {(const void*)w11638, "stationlife.js:246 Y"},
{(const void*)w11645, "stationlife.js:248 oval"},
{(const void*)w11667, "stationlife.js:263 cooler"},
{(const void*)w11681, "stationlife.js:263 ladder"},
{(const void*)w11699, "stationlife.js:267 bubble"},
{(const void*)w11763, "roadherd.js:64 function"},
{(const void*)w11870, "cloudpaint.js:142 sc"},
{(const void*)w11917, "clouds.js:93 function"},
{(const void*)w12158, "shopthings.js:5 clamp8"},
{(const void*)w12243, "shopthings.js:126 function"},
{(const void*)w12268, "shopwrecks.js:4 things"},
{(const void*)w12303, "shopwrecks.js:88 function"},
{(const void*)w12483, "roadview.js:135 fir"},
{(const void*)w12549, "alpssights.js:42 function"},
{(const void*)w12597, "alpsvillage.js:7 snowy"},
{(const void*)w12615, "alpsvillage.js:24 r"},
{(const void*)w12708, "alpsregions.js:7 larchwood"},
{(const void*)w12800, "alps.js:65 larch"},
{(const void*)w13068, "nevadaregions.js:14 function"},
{(const void*)w13124, "nevadasights.js:21 liner"},
{(const void*)w13131, "nevadasights.js:23 shed"},
{(const void*)w13179, "nevadasights.js:79 function"},
{(const void*)w13419, "nevadacity.js:11 function"},
{(const void*)w13428, "nevadacity.js:30 lightball"},
{(const void*)w13433, "nevadacity.js:51 function"},
{(const void*)w13470, "nevadacity.js:121 rafts"},
{(const void*)w13493, "nevada.js:91 function"},
{(const void*)w13498, "africaplants.js:4 stick2"},
{(const void*)f13519, "africaplants.js:23 h4"},
{(const void*)w13588, "africalittles.js:33 elephants"},
{(const void*)w13687, "africaview.js:14 ripple"},
{(const void*)w13728, "africaview.js:54 ferry"},
{(const void*)f13747, "africaview.js:67 dome3"},
{(const void*)w13925, "asiaview.js:59 thicket"},
{(const void*)w13934, "asiaview.js:65 banana"},
{(const void*)w13979, "asiaview.js:258 temple"},
{(const void*)w14005, "asiaview.js:326 dragonfruit"},
{(const void*)w14113, "asiaplaces.js:166 function"},
{(const void*)w14170, "asiaplaces.js:229 teapickers"},
{(const void*)w14215, "africaplaces.js:94 lot"},
{(const void*)w14240, "africaplaces.js:144 viewstalls"},
{(const void*)w14251, "africaplaces.js:156 tentsouk"},
{(const void*)w14313, "africaplaces.js:233 woolmules"},
{(const void*)w14336, "africa.js:27 strand"},
{(const void*)w14548, "floridaview.js:62 share5"},
{(const void*)w14650, "floridaview.js:251 tarpon"},
{(const void*)w14674, "floridaview.js:278 fruitstand"},
{(const void*)w14684, "floridaview.js:291 fireflies"},
{(const void*)w14709, "floridaplaces.js:9 season2"},
{(const void*)w14785, "floridaplaces.js:197 springpool"},
{(const void*)f14834, "floridaplaces.js:238 ring7"},
{(const void*)w14866, "floridaplaces.js:274 coffeewindow"},
{(const void*)w14922, "florida.js:5 night6"},
{(const void*)w14953, "florida.js:67 species"},
{(const void*)w15007, "moonplace.js:12 function"},
{(const void*)w15019, "moonplace.js:33 soundAt"},
{(const void*)w15177, "mooncity.js:5 hx5"},
{(const void*)w15414, "dreamview.js:122 function"},
{(const void*)w15433, "dreamview.js:157 samples"},
{(const void*)w15534, "japankit.js:105 function"},
{(const void*)w15608, "japantowns.js:6 shoji"},
{(const void*)w15617, "japantowns.js:37 function"},
{(const void*)w15661, "japanplaces.js:40 function"},
{(const void*)w15699, "japanplaces.js:76 function"},
{(const void*)w15745, "japanlittles.js:37 crowBird"},
{(const void*)w15754, "japanlittles.js:53 mirror"},
{(const void*)w15769, "japanlittles.js:65 function"},
{(const void*)w15789, "japanlittles.js:86 taxirank"},
{(const void*)w15809, "japanlittles.js:105 luckycat"},
{(const void*)w15843, "japanlittles.js:139 lavender"},
{(const void*)w15906, "japan.js:23 lake3"},
{(const void*)w16029, "coarse.js:6 mixc6"},
{(const void*)w16226, "sites.js:21 pick"},
{(const void*)w16342, "sites.js:178 up"},
{(const void*)w16460, "close.js:45 kit"},
{(const void*)w16476, "moon.js:26 function"},
{(const void*)w16721, "moon.js:232 constructor"},
{(const void*)w16736, "moon.js:242 function"},
{(const void*)w16806, "meet.js:1 near"},
{(const void*)w16840, "loose.js:46 mark"},
{(const void*)w16845, "cast.js:15 constructor"},
{(const void*)w16851, "cast.js:32 list"},
{(const void*)w16966, "scene.js:154 water"},
{(const void*)w17063, "scene.js:237 function"},
{(const void*)w17080, "scene.js:259 function"},
{(const void*)w17108, "scene.js:289 function"},
{(const void*)w17141, "scene.js:312 function"},
{(const void*)w17144, "scene.js:313 function"},
{(const void*)w17291, "pen.js:23 function"},
{(const void*)w17377, "out.js:43 function"},
{(const void*)f17382, "out.js:54 P15"},
{(const void*)w17399, "fleet.js:17 HAND3"},
{(const void*)w17409, "maker.js:10 empty"},
{(const void*)w17570, "sunmap.js:23 function"},
{(const void*)w17585, "marks.js:11 beside5"},
{(const void*)w17727, "view.js:86 function"},
{(const void*)w17741, "view.js:108 function"},
{(const void*)w17816, "cab.js:61 function"},
{(const void*)w17859, "glass.js:88 dot"},
{(const void*)w17923, "scene.js:143 hop"},
{(const void*)w17946, "scene.js:250 stroll"},
{(const void*)w18062, "scene.js:658 sparks"},
{(const void*)w18156, "strip.js:4 clamp22"},
{(const void*)w18157, "strip.js:4 ease12"},
{(const void*)w18174, "strip.js:33 wear"},
{(const void*)w18206, "carbook.js:14 len2"},
{(const void*)w18207, "carbook.js:15 has7"},
{(const void*)w18482, "evening.js:62 function"},
{(const void*)w18492, "evening.js:99 function"},
{(const void*)w18500, "crowd.js:24 lim2"},
{(const void*)w18506, "crowd.js:39 fresh"},
{(const void*)w18519, "crowd.js:99 function"},
{(const void*)w18564, "crowd.js:241 young2"},
{(const void*)w18614, "surroundlife.js:12 function"},
{(const void*)w18657, "surroundlife.js:56 function"},
{(const void*)w18756, "surroundlife.js:161 function"},
{(const void*)w18789, "surroundlife.js:197 big2"},
{(const void*)w18828, "surroundlife.js:211 function"},
{(const void*)w18833, "surroundlife.js:212 function"},
{(const void*)w18848, "surround.js:47 function"},
{(const void*)w18857, "surround.js:56 function"},
{(const void*)w19187, "radio.js:35 function"},
{(const void*)w19247, "announcer.js:70 function"},
{(const void*)f19326, "stage.js:45 act5"},
{(const void*)w19329, "stage.js:60 function"},
{(const void*)w19399, "venue.js:43 dirt"},
{(const void*)w19418, "venue.js:66 grade"},
{(const void*)w19563, "roaddock.js:33 function"},
{(const void*)w19574, "echo.js:5 fades"},
{(const void*)w19628, "reins.js:14 smoke"},
{(const void*)w19651, "offroad.js:7 ground6"},
{(const void*)w19672, "roadfeel.js:11 say6"},
{(const void*)f19798, "tour.js:286 cell3"},
{(const void*)w19854, "hello.js:27 function"},
{(const void*)w19867, "hello.js:35 function"},
{(const void*)w19890, "hello.js:58 fit"},
{(const void*)f19902, "hello.js:102 run9"},
{(const void*)w19912, "pad.js:28 clamp37"},
{(const void*)w19916, "pad.js:33 layout"},
{(const void*)w20063, "story.js:57 none"},
{(const void*)w20116, "story.js:155 tease"},
{(const void*)w20164, "story.js:248 log"},
{(const void*)w20179, "story.js:270 act"},
{(const void*)w20196, "story.js:295 log"},
{(const void*)w20203, "story.js:307 log"},
{(const void*)w20345, "career.js:15 money"},
{(const void*)w20421, "career.js:240 function"},
{(const void*)w20427, "career.js:247 noRuns"},
{(const void*)w20524, "career.js:487 text"},
{(const void*)w20560, "career.js:498 function"},
{(const void*)w20630, "career.js:563 finance"},
{(const void*)w20712, "career.js:652 function"},
{(const void*)f20812, "career.js:1001 d"},
{(const void*)w20994, "careerrun.js:99 function"},
{(const void*)w21220, "shopollie.js:81 function"},
{(const void*)w21248, "shopollie.js:105 function"},
{(const void*)w21284, "shopollie.js:148 function"},
{(const void*)w21404, "shopdrive.js:61 function"},
{(const void*)w21421, "shopdrive.js:68 function"},
{(const void*)w21493, "shophome.js:95 function"},
{(const void*)w21633, "shopshed.js:101 function"},
{(const void*)w21670, "shopshed.js:156 function"},
{(const void*)w21683, "shopshed.js:178 function"},
{(const void*)w21741, "shoplife.js:20 function"},
{(const void*)w21892, "shopsound.js:5 db4"},
{(const void*)w21914, "shopsound.js:33 function"},
{(const void*)w21955, "shop.js:33 at"},
{(const void*)w22007, "shop.js:90 function"},
{(const void*)w22074, "shopview.js:37 function"},
{(const void*)w22078, "shopview.js:40 function"},
{(const void*)w22105, "shopdeal.js:42 back"},
{(const void*)w22190, "shopfilm.js:37 function"},
{(const void*)w22221, "firstplaces.js:17 function"},
{(const void*)w22278, "firstplaces.js:121 function"},
{(const void*)w22329, "firstevening.js:51 show"},
{(const void*)w22351, "firstevening.js:95 bake"},
{(const void*)w22390, "firstevening.js:169 function"},
{(const void*)w22452, "tin.js:59 text"},
{(const void*)w22480, "tin.js:107 tin"},
{(const void*)w22500, "lastweek.js:40 calendar"},
{(const void*)w22694, "weekcard.js:163 school"},
{(const void*)w22696, "weekcard.js:164 function"},
{(const void*)w22750, "weekcard.js:200 function"},
{(const void*)w22763, "weekcard.js:214 function"},
{(const void*)w22849, "storyart.js:91 function"},
{(const void*)w22874, "storyart.js:100 function"},
{(const void*)w22901, "storyart.js:115 function"},
{(const void*)w22958, "storyart.js:139 inspect"},
{(const void*)w23110, "storyart.js:210 live"},
{(const void*)w23263, "roadpages.js:46 grid"},
{(const void*)w23287, "roadcards.js:36 back"},
{(const void*)w23299, "roadcards.js:46 japan"},
{(const void*)w23333, "roadcards.js:71 function"},
{(const void*)w23341, "roadcards.js:79 live"},
{(const void*)w23369, "roadcards.js:100 champ"},
{(const void*)w23487, "careerview.js:153 function"},
{(const void*)w23618, "careerview.js:283 function"},
{(const void*)w23668, "main.js:92 racing"},
{(const void*)w23735, "main.js:268 function"},
{(const void*)w23816, "main.js:315 function"},
{(const void*)w23859, "main.js:381 fixed2"},
{(const void*)w23864, "main.js:384 infoOf"},
{(const void*)w24020, "main.js:496 labels"},
{(const void*)w24034, "main.js:519 function"},
{(const void*)w24036, "main.js:520 function"},
{(const void*)w24074, "main.js:556 tour"},
{(const void*)endOf10, nullptr}};
extern const size_t PLACED10 = sizeof PLACES10 / sizeof(Place);
