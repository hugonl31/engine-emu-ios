#include "game.hpp"
// function 10844
Value w75(const Call& c) { (void)c;     Value p_9197 = c[0]; 
return listed({Value(Jmax((-45.0), Jmin(45.0, num(element(p_9197, 0.0))))), element(p_9197, 1.0), element(p_9197, 2.0)});
}
// freight 13540
Value f120(Value P15_9400, Value k_9401, double x_9402, double y_9403, double m3_9404, Value col_9405, bool front7_9406) { Globals& G = *now_; 
Value c2_9407 = get(P15_9400, NM(186), SITE(682)); Value o_9408 = get(P15_9400, NM(171), SITE(683)); Value b_9409 = get(P15_9400, NM(152), SITE(684));
(void)({ const Value t1459 = c2_9407; invoke(t1459, NM(35), SITE(685), nullptr, uint32_t(0)); });
(void)({ const Value t1460 = c2_9407; ({ const Value t1461[] = {Value(x_9402), Value(y_9403)}; invoke(t1460, NM(187), SITE(686), t1461, uint32_t(2)); }); });
(void)({ const Value t1462 = c2_9407; ({ const Value t1463[] = {Value(m3_9404), Value(m3_9404)}; invoke(t1462, NM(188), SITE(687), t1463, uint32_t(2)); }); });
(void)({ const Value t1464 = made(SHAPE(10), {Value(true)}); set(P15_9400, NM(171), t1464, SITE(688)); t1464; });
(void)({ const Value t1474 = ({ Obj* t1465 = object(6); copyInto(t1465, b_9409); t1465->put(NM(6), col_9405); t1465->put(NM(64), ({ const Value t1466 = col_9405; ({ const Value t1467[] = {Value(function(w121, "", 1, {}, 2))}; invoke(t1466, NM(16), SITE(689), t1467, uint32_t(1)); }); })); t1465->put(NM(65), ({ const Value t1468 = col_9405; ({ const Value t1469[] = {Value(function(w122, "", 1, {}, 2))}; invoke(t1468, NM(16), SITE(690), t1469, uint32_t(1)); }); })); t1465->put(NM(189), ({ const Value t1470 = col_9405; ({ const Value t1471[] = {Value(function(w123, "", 1, {}, 2))}; invoke(t1470, NM(16), SITE(691), t1471, uint32_t(1)); }); })); t1465->put(NM(190), ({ const Value t1472 = col_9405; ({ const Value t1473[] = {Value(function(w124, "", 1, {}, 2))}; invoke(t1472, NM(16), SITE(692), t1473, uint32_t(1)); }); })); Value{t1465}; }); set(P15_9400, NM(152), t1474, SITE(693)); t1474; });
(void)({ const Value t1475 = element(G.KINDS_471, k_9401); const Value t1476 = element(t1475, (front7_9406 ? TX(132) : TX(104))); ({ const Value t1477[] = {P15_9400}; call(t1476, t1475, t1477, uint32_t(1)); }); });
(void)({ const Value t1478 = o_9408; set(P15_9400, NM(171), t1478, SITE(694)); t1478; });
(void)({ const Value t1479 = b_9409; set(P15_9400, NM(152), t1479, SITE(695)); t1479; });
(void)({ const Value t1480 = c2_9407; invoke(t1480, NM(40), SITE(696), nullptr, uint32_t(0)); });
return undefined;
}
// fend 14901
Value f139(Value P15_9518) { Globals& G = *now_; 
Value d_9519 = ({ const Value t1826[] = {listed({Value(68.0), Value(150.0), Value(2.0)}), listed({Value(116.0), Value(150.0), Value(4.0)}), listed({Value(116.0), Value(176.0), Value(12.0)}), listed({Value(74.0), Value(184.0), Value(8.0)})}; call(G.pp_444, undefined, t1826, uint32_t(4)); });
(void)({ const Value t1827 = P15_9518; ({ const Value t1828[] = {d_9519, TX(120)}; invoke(t1827, NM(129), SITE(829), t1828, uint32_t(2)); }); });
(void)({ const Value t1829 = P15_9518; ({ const Value t1830[] = {d_9519, Value(150.0), Value(184.0), listed({listed({Value(0.0), G.SH_453, Value(0.45)}), listed({Value(0.5), G.SH_453, Value(0.05)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t1829, NM(135), SITE(830), t1830, uint32_t(4)); }); });
(void)({ const Value t1831 = P15_9518; ({ const Value t1832[] = {d_9519, Value(0.6), TX(123), Value(0.7)}; invoke(t1831, NM(128), SITE(831), t1832, uint32_t(4)); }); });
return undefined;
}
// line2 16242
Value f149(Value p_9568, Value shut3_9569) { Globals& G = *now_; 
Value n3_9570 = lengthOf(p_9568, SITE(900));

Value o_9574 = glue({TX(89), ({ const Value t2014[] = {get(element(p_9568, 0.0), NM(7), SITE(901))}; call(G.n2_574, undefined, t2014, uint32_t(1)); }), TX(1), ({ const Value t2015[] = {get(element(p_9568, 0.0), NM(8), SITE(902))}; call(G.n2_574, undefined, t2015, uint32_t(1)); })});
{ double i_9587 = 0.0;
for (; ({ double t2017 = i_9587; less(Value(t2017), (truthy(shut3_9569) ? n3_9570 : Value((num(n3_9570) - 1.0))), 0); }); (i_9587 = (i_9587 + 1.0))) {
{
Value a2_9588 = f150(i_9587, shut3_9569, p_9568, n3_9570); Value b_9589 = f150((i_9587 + 1.0), shut3_9569, p_9568, n3_9570); double l_9590 = (f151(a2_9588, b_9589) / 3.0); Value g_9591 = f152(i_9587, undefined, shut3_9569, p_9568, n3_9570); Value h4_9592 = f152((i_9587 + 1.0), undefined, shut3_9569, p_9568, n3_9570);
(void)(o_9574 = ({ Value t2038 = o_9574; add(t2038, ((!truthy(g_9591) && !truthy(h4_9592)) ? glue({TX(69), ({ const Value t2018[] = {get(b_9589, NM(7), SITE(903))}; call(G.n2_574, undefined, t2018, uint32_t(1)); }), TX(1), ({ const Value t2019[] = {get(b_9589, NM(8), SITE(904))}; call(G.n2_574, undefined, t2019, uint32_t(1)); })}) : glue({TX(124), ({ const Value t2020[] = {(truthy(g_9591) ? ({ Value t2021 = get(a2_9588, NM(7), SITE(905)); add(t2021, Value((num(element(g_9591, 0.0)) * l_9590))); }) : ({ Value t2023 = get(a2_9588, NM(7), SITE(906)); add(t2023, Value((({ Value t2022 = get(b_9589, NM(7), SITE(907)); (num(t2022) - num(get(a2_9588, NM(7), SITE(908)))); }) / 3.0))); }))}; call(G.n2_574, undefined, t2020, uint32_t(1)); }), TX(1), ({ const Value t2024[] = {(truthy(g_9591) ? ({ Value t2025 = get(a2_9588, NM(8), SITE(909)); add(t2025, Value((num(element(g_9591, 1.0)) * l_9590))); }) : ({ Value t2027 = get(a2_9588, NM(8), SITE(910)); add(t2027, Value((({ Value t2026 = get(b_9589, NM(8), SITE(911)); (num(t2026) - num(get(a2_9588, NM(8), SITE(912)))); }) / 3.0))); }))}; call(G.n2_574, undefined, t2024, uint32_t(1)); }), TX(67), ({ const Value t2028[] = {Value((truthy(h4_9592) ? ({ Value t2029 = get(b_9589, NM(7), SITE(913)); (num(t2029) - (num(element(h4_9592, 0.0)) * l_9590)); }) : ({ Value t2031 = get(b_9589, NM(7), SITE(914)); (num(t2031) - (({ Value t2030 = get(b_9589, NM(7), SITE(915)); (num(t2030) - num(get(a2_9588, NM(7), SITE(916)))); }) / 3.0)); })))}; call(G.n2_574, undefined, t2028, uint32_t(1)); }), TX(1), ({ const Value t2032[] = {Value((truthy(h4_9592) ? ({ Value t2033 = get(b_9589, NM(8), SITE(917)); (num(t2033) - (num(element(h4_9592, 1.0)) * l_9590)); }) : ({ Value t2035 = get(b_9589, NM(8), SITE(918)); (num(t2035) - (({ Value t2034 = get(b_9589, NM(8), SITE(919)); (num(t2034) - num(get(a2_9588, NM(8), SITE(920)))); }) / 3.0)); })))}; call(G.n2_574, undefined, t2032, uint32_t(1)); }), TX(67), ({ const Value t2036[] = {get(b_9589, NM(7), SITE(921))}; call(G.n2_574, undefined, t2036, uint32_t(1)); }), TX(1), ({ const Value t2037[] = {get(b_9589, NM(8), SITE(922))}; call(G.n2_574, undefined, t2037, uint32_t(1)); })}))); }));
}
} }
return ({ Value t2039 = o_9574; add(t2039, (truthy(shut3_9569) ? TX(91) : TX(2))); });
}
// tip 20265
Value f232(Value c2_10264, Value q2_10265, Value A3_10266, Value tone3_10267, bool fine2_10268) { Globals& G = *now_; 
Value g_10269 = ({ const Value t3149 = c2_10264; ({ const Value t3150[] = {({ Value t3152 = get(q2_10265, NM(315), SITE(1521)); add(t3152, Value(({ Value t3151 = get(q2_10265, NM(317), SITE(1522)); (num(t3151) * num(get(q2_10265, NM(320), SITE(1523)))); }))); }), ({ Value t3154 = get(q2_10265, NM(316), SITE(1524)); add(t3154, Value(({ Value t3153 = get(q2_10265, NM(318), SITE(1525)); (num(t3153) * num(get(q2_10265, NM(320), SITE(1526)))); }))); }), ({ Value t3156 = get(q2_10265, NM(315), SITE(1527)); add(t3156, Value(({ Value t3155 = get(q2_10265, NM(317), SITE(1528)); (num(t3155) * num(get(q2_10265, NM(319), SITE(1529)))); }))); }), ({ Value t3158 = get(q2_10265, NM(316), SITE(1530)); add(t3158, Value(({ Value t3157 = get(q2_10265, NM(318), SITE(1531)); (num(t3157) * num(get(q2_10265, NM(319), SITE(1532)))); }))); })}; invoke(t3149, NM(301), SITE(1533), t3150, uint32_t(4)); }); }); double w_10270 = ({ Value t3159 = get(q2_10265, NM(322), SITE(1534)); (num(t3159) - num(get(q2_10265, NM(321), SITE(1535)))); });
(void)({ const Value t3160 = c2_10264; invoke(t3160, NM(35), SITE(1536), nullptr, uint32_t(0)); });
(void)({ const Value t3161 = A3_10266; set(c2_10264, NM(30), t3161, SITE(1537)); t3161; });
(void)({ const Value t3163 = ({ const Value t3162[] = {g_10269, get(G.METAL_675, NM(323), SITE(1538)), tone3_10267}; call(G.round5_676, undefined, t3162, uint32_t(3)); }); set(c2_10264, NM(27), t3163, SITE(1539)); t3163; });
(void)({ const Value t3164 = c2_10264; ({ const Value t3165[] = {get(q2_10265, NM(124), SITE(1540))}; invoke(t3164, NM(204), SITE(1541), t3165, uint32_t(1)); }); });
(void)({ const Value t3166 = c2_10264; ({ const Value t3167[] = {get(q2_10265, NM(124), SITE(1542))}; invoke(t3166, NM(121), SITE(1543), t3167, uint32_t(1)); }); });
Value s2_10271 = ({ const Value t3168 = c2_10264; ({ const Value t3169[] = {get(q2_10265, NM(321), SITE(1544)), Value(0.0), get(q2_10265, NM(322), SITE(1545)), Value(0.0)}; invoke(t3168, NM(301), SITE(1546), t3169, uint32_t(4)); }); });
(void)({ const Value t3170 = s2_10271; ({ const Value t3171[] = {Value(0.0), TX(230)}; invoke(t3170, NM(45), SITE(1547), t3171, uint32_t(2)); }); });
(void)({ const Value t3172 = s2_10271; ({ const Value t3173[] = {Value(0.45), TX(231)}; invoke(t3172, NM(45), SITE(1548), t3173, uint32_t(2)); }); });
(void)({ const Value t3174 = s2_10271; ({ const Value t3175[] = {Value(1.0), TX(232)}; invoke(t3174, NM(45), SITE(1549), t3175, uint32_t(2)); }); });
(void)({ const Value t3176 = s2_10271; set(c2_10264, NM(27), t3176, SITE(1550)); t3176; });
(void)({ const Value t3177 = c2_10264; ({ const Value t3178[] = {Value((num(get(q2_10265, NM(321), SITE(1551))) - 1.0)), Value((num(get(q2_10265, NM(316), SITE(1552))) - 20.0)), Value((w_10270 + 2.0)), Value(40.0)}; invoke(t3177, NM(46), SITE(1553), t3178, uint32_t(4)); }); });
if (fine2_10268) {
{
double h4_10272 = ({ Value t3179 = get(q2_10265, NM(320), SITE(1554)); (num(t3179) - num(get(q2_10265, NM(319), SITE(1555)))); }); double e_10273 = Jmin(1.5, (w_10270 * 0.16)); Value y_10274 = ({ Value t3183 = get(q2_10265, NM(316), SITE(1556)); add(t3183, Value(({ double t3182 = ({ Value t3180 = get(q2_10265, NM(321), SITE(1557)); (num(t3180) - num(get(q2_10265, NM(315), SITE(1558)))); }); (t3182 * ({ double t3181 = (-num(get(q2_10265, NM(317), SITE(1559)))); (t3181 / num(get(q2_10265, NM(318), SITE(1560)))); })); }))); });
(void)({ const Value t3185 = ({ const Value t3184[] = {TX(233)}; call(tone3_10267, undefined, t3184, uint32_t(1)); }); set(c2_10264, NM(27), t3185, SITE(1561)); t3185; });
(void)({ const Value t3186 = c2_10264; invoke(t3186, NM(119), SITE(1562), nullptr, uint32_t(0)); });
(void)({ const Value t3187 = c2_10264; ({ const Value t3188[] = {add(get(q2_10265, NM(321), SITE(1563)), Value((e_10273 * 0.45))), y_10274, Value((e_10273 * 0.62)), Value((h4_10272 * 0.36)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t3187, NM(324), SITE(1564), t3188, uint32_t(7)); }); });
(void)({ const Value t3189 = c2_10264; invoke(t3189, NM(204), SITE(1565), nullptr, uint32_t(0)); });
(void)({ const Value t3190 = TX(234); set(c2_10264, NM(27), t3190, SITE(1566)); t3190; });
(void)({ const Value t3191 = c2_10264; ({ const Value t3192[] = {add(get(q2_10265, NM(321), SITE(1567)), Value((e_10273 * 1.35))), Value((num(y_10274) - h4_10272)), Value(0.35), Value((2.0 * h4_10272))}; invoke(t3191, NM(46), SITE(1568), t3192, uint32_t(4)); }); });
}
}
(void)({ const Value t3193 = c2_10264; invoke(t3193, NM(40), SITE(1569), nullptr, uint32_t(0)); });
return undefined;
}
// coatOf3 24131
Value f316(Value q2_10829, Value whole3_10830, Value P15_10738, Value d_10728, Value ctx_10721, Value base11_10749, Value tone3_10739, Value p_10729, Value lv_10734, Value o_10726, double px3_10731, Value a2_10727, Value i_10722, Value lit8_10756, Value topL_10752, Value footL_10753, Value lum2_10742, Value rgb12_10759, Value sun_10743) { Globals& G = *now_; 
if (truthy(({ const Value t4418 = whole3_10830; !truthy(t4418) ? t4418 : ({ const Value t4417 = get(P15_10738, NM(110), SITE(2476)); truthy(t4417) ? t4417 : get(P15_10738, NM(13), SITE(2477)); }); }))) {
{
double l_10839 = (num(element(get(d_10728, NM(225), SITE(2478)), 0.0)) - 4.0); double w_10840 = ((num(element(get(d_10728, NM(225), SITE(2479)), 1.0)) - l_10839) + 4.0); Value h4_10841 = add(({ const Value t4419 = get(d_10728, NM(226), SITE(2480)); truthy(t4419) ? t4419 : get(d_10728, NM(227), SITE(2481)); }), Value(4.0));
(void)({ const Value t4420 = ctx_10721; invoke(t4420, NM(35), SITE(2482), nullptr, uint32_t(0)); });
(void)({ const Value t4421 = ctx_10721; ({ const Value t4422[] = {q2_10829}; invoke(t4421, NM(121), SITE(2483), t4422, uint32_t(1)); }); });
(void)({ const Value t4423 = base11_10749; set(ctx_10721, NM(30), t4423, SITE(2484)); t4423; });
if (truthy(get(P15_10738, NM(110), SITE(2485)))) {
{
(void)({ const Value t4424 = ctx_10721; invoke(t4424, NM(35), SITE(2486), nullptr, uint32_t(0)); });
(void)({ const Value t4425 = ctx_10721; ({ const Value t4426[] = {Value(l_10839), h4_10841}; invoke(t4425, NM(187), SITE(2487), t4426, uint32_t(2)); }); });
(void)({ const Value t4427 = ctx_10721; ({ const Value t4428[] = {Value(1.0), Value((-1.0))}; invoke(t4427, NM(188), SITE(2488), t4428, uint32_t(2)); }); });
(void)({ const Value t4429 = ctx_10721; ({ const Value t4430[] = {f62(P15_10738, w_10840, h4_10841), Value(0.0), Value(0.0), Value(w_10840), h4_10841}; invoke(t4429, NM(47), SITE(2489), t4430, uint32_t(5)); }); });
(void)({ const Value t4431 = ctx_10721; invoke(t4431, NM(40), SITE(2490), nullptr, uint32_t(0)); });
double f4_10842 = (num(({ const Value t4432[] = {({ const Value t4433[] = {TX(313)}; call(tone3_10739, undefined, t4433, uint32_t(1)); })}; call(G.lumOf_722, undefined, t4432, uint32_t(1)); })) / 0.502);
if ((f4_10842 < 0.99)) {
{
(void)({ const Value t4434 = glue({TX(366), Value((1.0 - f4_10842)), TX(22)}); set(ctx_10721, NM(27), t4434, SITE(2491)); t4434; });
(void)({ const Value t4435 = ctx_10721; ({ const Value t4436[] = {Value(l_10839), Value(0.0), Value(w_10840), h4_10841}; invoke(t4435, NM(46), SITE(2492), t4436, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t4438 = ({ const Value t4437[] = {get(P15_10738, NM(13), SITE(2493))}; call(tone3_10739, undefined, t4437, uint32_t(1)); }); set(ctx_10721, NM(27), t4438, SITE(2494)); t4438; });
Value Y2_10843 = ({ const Value t4439 = get(d_10728, NM(231), SITE(2495)); truthy(t4439) ? t4439 : Value((num(get(d_10728, NM(227), SITE(2496))) * 0.56)); });
(void)({ const Value t4440 = ctx_10721; invoke(t4440, NM(119), SITE(2497), nullptr, uint32_t(0)); });
if (truthy(get(p_10729, NM(20), SITE(2498)))) {
(void)({ const Value t4441 = ctx_10721; ({ const Value t4442[] = {get(p_10729, NM(20), SITE(2499))}; invoke(t4441, NM(204), SITE(2500), t4442, uint32_t(1)); }); });
} else {
if (truthy(get(P15_10738, NM(377), SITE(2501)))) {
{
(void)({ const Value t4443 = ctx_10721; ({ const Value t4444[] = {Value(l_10839), Value((num(Y2_10843) * 0.2))}; invoke(t4443, NM(326), SITE(2502), t4444, uint32_t(2)); }); });
(void)({ const Value t4445 = ctx_10721; ({ const Value t4446[] = {Value((l_10839 + (w_10840 * 0.42))), Value((num(Y2_10843) * 0.2))}; invoke(t4445, NM(276), SITE(2503), t4446, uint32_t(2)); }); });
(void)({ const Value t4447 = ctx_10721; ({ const Value t4448[] = {Value((l_10839 + (w_10840 * 0.62))), h4_10841}; invoke(t4447, NM(276), SITE(2504), t4448, uint32_t(2)); }); });
(void)({ const Value t4449 = ctx_10721; ({ const Value t4450[] = {Value(l_10839), h4_10841}; invoke(t4449, NM(276), SITE(2505), t4450, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t4451 = ctx_10721; ({ const Value t4452[] = {Value(l_10839), Y2_10843, Value(w_10840), h4_10841}; invoke(t4451, NM(120), SITE(2506), t4452, uint32_t(4)); }); });
for (Walk t4453(({ const Value t4455 = get(d_10728, NM(417), SITE(2507)); truthy(t4455) ? t4455 : Value(array()); })); t4453.next();) { const Value t4454 = listOf(t4453.now()); Value a3_10844 = element(t4454, 0.0); Value b2_10845 = element(t4454, 1.0); Value y2_10846 = element(t4454, 2.0);
(void)({ const Value t4456 = ctx_10721; ({ const Value t4457[] = {a3_10844, y2_10846, Value((num(b2_10845) - num(a3_10844))), Value((num(Y2_10843) - num(y2_10846)))}; invoke(t4456, NM(120), SITE(2508), t4457, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t4458 = ctx_10721; invoke(t4458, NM(204), SITE(2509), nullptr, uint32_t(0)); });
(void)({ Value t4460; t4460 = ({ const Value t4461 = get(P15_10738, NM(418), SITE(2510)); if (t4461.none()) goto L4459; ({ const Value t4462[] = {Value(function(w317, "", 2, {p_10729, tone3_10739, ctx_10721, d_10728}, 2))}; invoke(t4461, NM(21), SITE(2511), t4462, uint32_t(1)); }); }); L4459: t4460; });
}
}
(void)({ const Value t4463 = ctx_10721; invoke(t4463, NM(40), SITE(2512), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t4465 = ({ const Value t4464 = whole3_10830; !truthy(t4464) ? t4464 : get(P15_10738, NM(419), SITE(2513)); }); !truthy(t4465) ? t4465 : get(p_10729, NM(419), SITE(2514)); }))) {
{
(void)({ const Value t4466 = ctx_10721; invoke(t4466, NM(35), SITE(2515), nullptr, uint32_t(0)); });
(void)({ const Value t4467 = ctx_10721; ({ const Value t4468[] = {q2_10829}; invoke(t4467, NM(121), SITE(2516), t4468, uint32_t(1)); }); });
(void)({ const Value t4469 = base11_10749; set(ctx_10721, NM(30), t4469, SITE(2517)); t4469; });
(void)({ const Value t4471 = ({ const Value t4470[] = {get(P15_10738, NM(419), SITE(2518))}; call(tone3_10739, undefined, t4470, uint32_t(1)); }); set(ctx_10721, NM(27), t4471, SITE(2519)); t4471; });
(void)({ const Value t4472 = ctx_10721; ({ const Value t4473[] = {get(p_10729, NM(419), SITE(2520))}; invoke(t4472, NM(204), SITE(2521), t4473, uint32_t(1)); }); });
(void)({ const Value t4474 = ctx_10721; invoke(t4474, NM(40), SITE(2522), nullptr, uint32_t(0)); });
}
}
Value m3_10831 = (truthy(({ const Value t4488 = ({ const bool t4487 = (!truthy(whole3_10830) || !truthy(lv_10734)); t4487 ? Value(t4487) : get(o_10726, NM(424), SITE(2540)); }); truthy(t4488) ? t4488 : Value((px3_10731 <= 56.0)); })) ? null : (truthy(({ const Value t4486 = get(o_10726, NM(233), SITE(2538)); !truthy(t4486) ? t4486 : get(d_10728, NM(189), SITE(2539)); })) ? ({ double t4476 = Jmin(3.0, (1500.0 / num(get(d_10728, NM(85), SITE(2523))))); Value t4477 = ({ const Value t4475 = get(d_10728, NM(420), SITE(2524)); truthy(t4475) ? t4475 : Value(((less(get(d_10728, NM(85), SITE(2525)), Value(800.0), 1) && !truthy(get(d_10728, NM(244), SITE(2526)))) ? 3.0 : 1.0)); }); f183(q2_10829, d_10728, t4476, t4477, (truthy(get(d_10728, NM(244), SITE(2528))) ? 0.8 : (truthy(get(d_10728, NM(420), SITE(2527))) ? 0.72 : 1.0))); }) : ({ const Value t4485 = ({ const Value t4478 = get(o_10726, NM(233), SITE(2529)); truthy(t4478) ? t4478 : Value((!truthy(get(d_10728, NM(189), SITE(2530))) && !truthy(get(a2_10727, NM(137), SITE(2531))))); }); !truthy(t4485) ? t4485 : ({ Value t4482 = ({ const Value t4479[] = {i_10722}; call(G.lowOf_718, undefined, t4479, uint32_t(1)); }); double t4483 = (truthy(get(o_10726, NM(233), SITE(2534))) ? 3.0 : (((px3_10731 * num(({ const Value t4480 = get(global(NM(421), SITE(2532)), NM(422), SITE(2533)); truthy(t4480) ? t4480 : Value(1.0); }))) > 560.0) ? 1.8 : 1.2)); Value t4484 = ({ const Value t4481 = get(o_10726, NM(233), SITE(2535)); truthy(t4481) ? t4481 : get(o_10726, NM(423), SITE(2536)); }); f171(i_10722, d_10728, p_10729, t4482, t4483, t4484, get(o_10726, NM(233), SITE(2537))); }); }))); double f3_10832 = (truthy(m3_10831) ? (Jmin(1.0, ((px3_10731 - 56.0) / 16.0)) * num(get(m3_10831, NM(220), SITE(2541)))) : 0.0);
if ((f3_10832 < 1.0)) {
(void)f314(q2_10829, (1.0 - f3_10832), ctx_10721, topL_10752, footL_10753, P15_10738, o_10726, rgb12_10759, lum2_10742, base11_10749);
}
if ((f3_10832 > 0.0)) {
(void)f315(m3_10831, f3_10832, ctx_10721, base11_10749, o_10726, P15_10738, sun_10743, lum2_10742);
}
if (truthy(({ const Value t4489 = whole3_10830; !truthy(t4489) ? t4489 : element(lit8_10756, 1.0); }))) {
{
const Value t4490 = listOf(element(lit8_10756, 1.0)); Value lx2_10849 = element(t4490, 0.0); Value ly2_10850 = element(t4490, 1.0); Value a__10851 = element(t4490, 2.0); Value c2_10852 = element(t4490, 4.0); Value X0_10853 = element(get(d_10728, NM(225), SITE(2542)), 0.0); Value X1_10854 = element(get(d_10728, NM(225), SITE(2543)), 1.0); double x__10855 = (num(add(X0_10853, X1_10854)) / 2.0); double y__10856 = (num(add(topL_10752, footL_10753)) / 2.0); double h__10857 = ({ double t4491 = ((std::fabs(num(lx2_10849)) * (num(X1_10854) - num(X0_10853))) / 2.0); (t4491 + ((std::fabs(num(ly2_10850)) * (num(topL_10752) - num(footL_10753))) / 2.0)); }); Value g2_10858 = ({ const Value t4492 = ctx_10721; ({ const Value t4493[] = {Value((x__10855 + (num(lx2_10849) * h__10857))), Value((y__10856 + (num(ly2_10850) * h__10857))), Value((x__10855 - (num(lx2_10849) * h__10857))), Value((y__10856 - (num(ly2_10850) * h__10857)))}; invoke(t4492, NM(301), SITE(2544), t4493, uint32_t(4)); }); }); Value n3_10859 = ({ const Value t4496 = ({ const Value t4494 = c2_10852; ({ const Value t4495[] = {regex(TX(310), "gi")}; invoke(t4494, NM(309), SITE(2545), t4495, uint32_t(1)); }); }); ({ const Value t4497[] = {Value(function(w318, "", 1, {}, 2))}; invoke(t4496, NM(16), SITE(2546), t4497, uint32_t(1)); }); });
for (Walk t4498(listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.2), Value(0.22)}), listed({Value(0.45), Value(0.09)}), listed({Value(0.75), Value(0.0)})})); t4498.next();) { const Value t4499 = listOf(t4498.now()); Value t_10861 = element(t4499, 0.0); Value v2_10862 = element(t4499, 1.0);
(void)({ const Value t4500 = g2_10858; ({ const Value t4501[] = {t_10861, glue({TX(218), n3_10859, TX(1), Value(({ double t4502 = (num(v2_10862) * num(a__10851)); (t4502 * (0.35 + (0.65 * num(lum2_10742)))); })), TX(22)})}; invoke(t4500, NM(45), SITE(2547), t4501, uint32_t(2)); }); });
}
(void)({ const Value t4503 = base11_10749; set(ctx_10721, NM(30), t4503, SITE(2548)); t4503; });
(void)({ const Value t4504 = g2_10858; set(ctx_10721, NM(27), t4504, SITE(2549)); t4504; });
(void)({ const Value t4505 = ctx_10721; ({ const Value t4506[] = {q2_10829}; invoke(t4505, NM(204), SITE(2550), t4506, uint32_t(1)); }); });
}
}
if (((!truthy(whole3_10830) || !truthy(lv_10734)) || (f3_10832 >= 1.0))) {
return undefined;
}
(void)({ const Value t4507 = ctx_10721; invoke(t4507, NM(35), SITE(2551), nullptr, uint32_t(0)); });
(void)({ const Value t4508 = ctx_10721; ({ const Value t4509[] = {q2_10829}; invoke(t4508, NM(121), SITE(2552), t4509, uint32_t(1)); }); });
double N8_10833 = (equal(lv_10734, Value(2.0)) ? 12.0 : 3.0); Value g_10834 = ({ const Value t4510 = ctx_10721; ({ const Value t4511[] = {Value(0.0), topL_10752, Value(0.0), Value((truthy(get(d_10728, NM(189), SITE(2554))) ? (num(topL_10752) - ((num(topL_10752) - num(footL_10753)) * 0.5)) : (num(get(d_10728, NM(227), SITE(2553))) * 0.54)))}; invoke(t4510, NM(301), SITE(2555), t4511, uint32_t(4)); }); }); double v_10835 = (({ double t4513 = ({ double t4512 = (truthy(get(P15_10738, NM(415), SITE(2557))) ? 0.16 : (truthy(get(o_10726, NM(233), SITE(2556))) ? 0.46 : 0.26)); (t4512 * (less(lum2_10742, Value(0.2), 0) ? 0.7 : 1.0)); }); (t4513 * (truthy(get(d_10728, NM(189), SITE(2558))) ? 0.5 : 1.0)); }) / N8_10833);
(void)({ const Value t4514 = g_10834; ({ const Value t4515[] = {Value(0.0), glue({TX(218), rgb12_10759, TX(1), Value(v_10835), TX(22)})}; invoke(t4514, NM(45), SITE(2559), t4515, uint32_t(2)); }); });
(void)({ const Value t4516 = g_10834; ({ const Value t4517[] = {Value(0.6), glue({TX(218), rgb12_10759, TX(1), Value((v_10835 * 0.7)), TX(22)})}; invoke(t4516, NM(45), SITE(2560), t4517, uint32_t(2)); }); });
(void)({ const Value t4518 = g_10834; ({ const Value t4519[] = {Value(1.0), TX(367)}; invoke(t4518, NM(45), SITE(2561), t4519, uint32_t(2)); }); });
(void)({ const Value t4520 = g_10834; set(ctx_10721, NM(289), t4520, SITE(2562)); t4520; });
(void)({ const double t4521 = (num(base11_10749) * (1.0 - f3_10832)); set(ctx_10721, NM(30), Value(t4521), SITE(2563)); t4521; });
{ double e_10863 = 1.0;
for (; (e_10863 <= N8_10833); (e_10863 = (e_10863 + 1.0))) {
{
(void)({ const double t4524 = (({ double t4523 = (truthy(get(d_10728, NM(189), SITE(2564))) ? 7.0 : 18.0); (t4523 * e_10863); }) / N8_10833); set(ctx_10721, NM(290), Value(t4524), SITE(2565)); t4524; });
(void)({ const Value t4525 = ctx_10721; ({ const Value t4526[] = {q2_10829}; invoke(t4525, NM(291), SITE(2566), t4526, uint32_t(1)); }); });
}
} }
if (truthy(get(d_10728, NM(189), SITE(2567)))) {
{
(void)({ const Value t4527 = ctx_10721; invoke(t4527, NM(40), SITE(2568), nullptr, uint32_t(0)); });
return undefined;
}
}
Value Y_10836 = ({ const Value t4528[] = {i_10722}; call(G.lowOf_718, undefined, t4528, uint32_t(1)); }); double M7_10837 = (equal(lv_10734, Value(2.0)) ? 8.0 : 3.0); Value b_10838 = ({ const Value t4529 = ctx_10721; ({ const Value t4530[] = {Value(0.0), add(Y_10836, Value(((num(get(d_10728, NM(227), SITE(2569))) - num(Y_10836)) * 0.5))), Value(0.0), Y_10836}; invoke(t4529, NM(301), SITE(2570), t4530, uint32_t(4)); }); });
(void)({ const Value t4531 = b_10838; ({ const Value t4532[] = {Value(0.0), TX(368)}; invoke(t4531, NM(45), SITE(2571), t4532, uint32_t(2)); }); });
(void)({ const Value t4533 = b_10838; ({ const Value t4534[] = {Value(0.6), glue({TX(363), Value((0.5 / M7_10837)), TX(22)})}; invoke(t4533, NM(45), SITE(2572), t4534, uint32_t(2)); }); });
(void)({ const Value t4535 = b_10838; ({ const Value t4536[] = {Value(1.0), glue({TX(363), Value((0.9 / M7_10837)), TX(22)})}; invoke(t4535, NM(45), SITE(2573), t4536, uint32_t(2)); }); });
(void)({ const Value t4537 = b_10838; set(ctx_10721, NM(289), t4537, SITE(2574)); t4537; });
{ double e_10864 = 1.0;
for (; (e_10864 <= M7_10837); (e_10864 = (e_10864 + 1.0))) {
{
(void)({ const double t4539 = ((15.0 * e_10864) / M7_10837); set(ctx_10721, NM(290), Value(t4539), SITE(2575)); t4539; });
(void)({ const Value t4540 = ctx_10721; ({ const Value t4541[] = {q2_10829}; invoke(t4540, NM(291), SITE(2576), t4541, uint32_t(1)); }); });
}
} }
(void)({ const Value t4542 = ctx_10721; invoke(t4542, NM(40), SITE(2577), nullptr, uint32_t(0)); });
return undefined;
}
// function 37924
Value w389(const Call& c) { (void)c;   const double x02_11345 = num(c.fn->held_()[0]); const double x12_11346 = num(c.fn->held_()[1]);  Value t_11364 = c[0]; 
return Value(((x02_11345 > (num(get(t_11364, NM(60), SITE(3684))) - 4.0)) && less(Value(x12_11346), add(get(t_11364, NM(129), SITE(3685)), Value(4.0)), 0)));
}
// function 37954
Value w394(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_11377 = c.fn->held_()[0]; const Value p_11383 = c.fn->held_()[1]; const Value w_11380 = c.fn->held_()[2]; const Value q2_11382 = c.fn->held_()[3];   
return ({ const Value t6031 = K2_11377; ({ const Value t6032[] = {get(p_11383, NM(477), SITE(3702)), get(p_11383, NM(493), SITE(3703)), ({ Obj* t6033 = object(5); copyInto(t6033, ({ Value t6036 = get(w_11380, NM(104), SITE(3704)); Value t6037 = get(p_11383, NM(126), SITE(3705)); f400(t6036, t6037, ({ Obj* t6034 = object(3); copyInto(t6034, q2_11382); t6034->put(NM(489), Value(0.0)); t6034->put(NM(504), ({ const Value t6035[] = {w_11380, get(p_11383, NM(477), SITE(3706))}; call(G.wearAt_1013, undefined, t6035, uint32_t(2)); })); Value{t6034}; })); })); t6033->put(NM(370), get(p_11383, NM(370), SITE(3707))); t6033->put(NM(496), get(p_11383, NM(496), SITE(3708))); t6033->put(NM(361), get(p_11383, NM(361), SITE(3709))); t6033->put(NM(80), add(Value(600000.0), get(p_11383, NM(495), SITE(3710)))); Value{t6033}; })}; invoke(t6031, NM(505), SITE(3711), t6032, uint32_t(3)); }); });
}
// function 39505
Value w464(const Call& c) { (void)c;   const Value t_11812 = c.fn->held_()[0]; const Value o_11809 = c.fn->held_()[1]; const Value m3_11810 = c.fn->held_()[2]; const Value e_11811 = c.fn->held_()[3];  Value i_11813 = c[0]; 
return Value(({ double t6640 = ({ double t6638 = ({ double t6635 = Jpow((1.0 - num(t_11812)), 2.0); (t6635 * num(element(o_11809, i_11813))); }); (t6638 + ({ double t6637 = ({ double t6636 = (2.0 * num(t_11812)); (t6636 * (1.0 - num(t_11812))); }); (t6637 * num(element(m3_11810, i_11813))); })); }); (t6640 + ({ double t6639 = (num(t_11812) * num(t_11812)); (t6639 * num(element(e_11811, i_11813))); })); }));
}
// bezierCurveTo 39511
Value w465(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  Box* cur_11749 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11746 = c.fn->held_()[1]; Box* M7_11747 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* subs_11748 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value a2_11814 = c[0]; Value b_11815 = c[1]; Value d_11816 = c[2]; Value e_11817 = c[3]; Value x_11818 = c[4]; Value y_11819 = c[5]; 
Value o_11820 = ({ Value t6642; t6642 = ({ const Value t6643 = cur_11749->v; if (t6643.none()) goto L6641; element(t6643, (num(lengthOf(cur_11749->v, SITE(4158))) - 1.0)); }); L6641: t6642; });
if (truthy(o_11820)) {
{
Value m3_11821 = f453(self, a2_11814, b_11815, M7_11747); Value q2_11822 = f453(self, d_11816, e_11817, M7_11747); Value z_11823 = f453(self, x_11818, y_11819, M7_11747);
if (({ Value t6644 = lengthOf(cur_11749->v, SITE(4159)); less(t6644, Value(G.MOST3_1139), 0); })) {
for (Walk t6645(listed({Value(0.25), Value(0.5), Value(0.75), Value(1.0)})); t6645.next();) { Value t_11824 = t6645.now();
(void)({ const Value t6646 = cur_11749->v; ({ const Value t6647[] = {({ const Value t6648 = listed({Value(0.0), Value(1.0)}); ({ const Value t6649[] = {Value(function(w466, "", 1, {t_11824, o_11820, m3_11821, q2_11822, z_11823}, 2))}; invoke(t6648, NM(16), SITE(4160), t6649, uint32_t(1)); }); })}; invoke(t6646, NM(2), SITE(4161), t6647, uint32_t(1)); }); });
}
} else {
(void)({ const double t6650 = 1.0; set(cur_11749->v, NM(551), Value(t6650), SITE(4162)); t6650; });
}
(void)({ const double t6651 = 1.0; set(cur_11749->v, NM(15), Value(t6651), SITE(4163)); t6651; });
}
} else {
(void)f454(self, x_11818, y_11819, Value(1.0), cur_11749, subs_11748, M7_11747);
}
(void)({ const Value t6652 = get(own9_11746, NM(338), SITE(4164)); ({ const Value t6653[] = {self, a2_11814, b_11815, d_11816, e_11817, x_11818, y_11819}; invoke(t6652, NM(516), SITE(4165), t6653, uint32_t(7)); }); });
return undefined;
}
// function 39567
Value w474(const Call& c) { (void)c; Value self = c.self;  Box* M7_11747 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11746 = c.fn->held_()[1]; const Value k_11874 = c.fn->held_()[2];   
(void)(M7_11747->v = null);
return ({ const Value t6705 = element(own9_11746, k_11874); ({ const Value t6706[] = {self, argumentsOf(c)}; invoke(t6705, NM(547), SITE(4192), t6706, uint32_t(2)); }); });
}
// shine 39788
Value w503(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_11887 = c.fn->held_()[0]; const Value c2_11884 = c.fn->held_()[1]; const Value X_11895 = c.fn->held_()[2]; const Value Y_11896 = c.fn->held_()[3]; const double m3_11889 = num(c.fn->held_()[4]); const Value css12_11885 = c.fn->held_()[5]; const Value x_11891 = c.fn->held_()[6]; Box* ox_11901 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value dir_11890 = c.fn->held_()[8]; const double y_11892 = num(c.fn->held_()[9]);  Value a2_12046 = c[0]; Value b_12047 = c[1]; Value R6_12048 = c[2]; Value t6943 = c[3]; if (t6943.undef()) t6943 = G.WARM4_1157; Value q2_12049 = t6943; Value t6944 = c[4]; if (t6944.undef()) t6944 = Value(0.3); Value al_12050 = t6944; Value t6945 = c[5]; if (t6945.undef()) t6945 = Value(0.4); Value p_12051 = t6945; 
double v_12052 = (num(({ const Value t6946 = L5_11887; ({ const Value t6947[] = {p_12051, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t6946, NM(220), SITE(4314), t6947, uint32_t(4)); }); })) * num(al_12050));
if ((v_12052 < 0.01)) {
return undefined;
}
Value g_12053 = ({ const Value t6948 = c2_11884; ({ const Value t6949[] = {f478(a2_12046, x_11891, ox_11901, m3_11889, dir_11890), Value(f479(b_12047, y_11892, m3_11889)), Value(0.0), f478(a2_12046, x_11891, ox_11901, m3_11889, dir_11890), Value(f479(b_12047, y_11892, m3_11889)), Value((num(R6_12048) * m3_11889))}; invoke(t6948, NM(44), SITE(4315), t6949, uint32_t(6)); }); });
(void)({ const Value t6950 = g_12053; ({ const Value t6951[] = {Value(0.0), ({ const Value t6952[] = {q2_12049, Value(v_12052)}; call(css12_11885, undefined, t6952, uint32_t(2)); })}; invoke(t6950, NM(45), SITE(4316), t6951, uint32_t(2)); }); });
(void)({ const Value t6953 = g_12053; ({ const Value t6954[] = {Value(1.0), ({ const Value t6955[] = {q2_12049, Value(0.0)}; call(css12_11885, undefined, t6955, uint32_t(2)); })}; invoke(t6953, NM(45), SITE(4317), t6954, uint32_t(2)); }); });
(void)({ const Value t6956 = g_12053; set(c2_11884, NM(27), t6956, SITE(4318)); t6956; });
double lo_12054 = (less(b_12047, Value(0.0), 3) ? Jmin(1.0, (num(add(b_12047, Value(0.4))) / num(R6_12048))) : 1.0);
if ((lo_12054 > 0.98)) {
{
(void)({ const Value t6957 = c2_11884; ({ const Value t6958[] = {Value(({ Value t6959 = f478(a2_12046, x_11891, ox_11901, m3_11889, dir_11890); (num(t6959) - (num(R6_12048) * m3_11889)); })), Value(({ double t6960 = f479(b_12047, y_11892, m3_11889); (t6960 - (num(R6_12048) * m3_11889)); })), Value(((2.0 * num(R6_12048)) * m3_11889)), Value(((2.0 * num(R6_12048)) * m3_11889))}; invoke(t6957, NM(46), SITE(4319), t6958, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t6961 = c2_11884; ({ const Value t6962[] = {Value(({ Value t6963 = f478(a2_12046, x_11891, ox_11901, m3_11889, dir_11890); (num(t6963) - (num(R6_12048) * m3_11889)); })), Value(({ double t6964 = f479(b_12047, y_11892, m3_11889); (t6964 - (num(R6_12048) * m3_11889)); })), Value(((2.0 * num(R6_12048)) * m3_11889)), Value((num(R6_12048) * m3_11889))}; invoke(t6961, NM(46), SITE(4320), t6962, uint32_t(4)); }); });
(void)({ const Value t6965 = c2_11884; invoke(t6965, NM(35), SITE(4321), nullptr, uint32_t(0)); });
(void)({ const Value t6966 = c2_11884; ({ const Value t6967[] = {Value(0.0), Value(f479(b_12047, y_11892, m3_11889))}; invoke(t6966, NM(187), SITE(4322), t6967, uint32_t(2)); }); });
(void)({ const Value t6968 = c2_11884; ({ const Value t6969[] = {Value(1.0), Value(lo_12054)}; invoke(t6968, NM(188), SITE(4323), t6969, uint32_t(2)); }); });
(void)({ const Value t6970 = c2_11884; ({ const Value t6971[] = {Value(0.0), Value((-f479(b_12047, y_11892, m3_11889)))}; invoke(t6970, NM(187), SITE(4324), t6971, uint32_t(2)); }); });
(void)({ const Value t6972 = c2_11884; ({ const Value t6973[] = {Value(({ Value t6974 = f478(a2_12046, x_11891, ox_11901, m3_11889, dir_11890); (num(t6974) - (num(R6_12048) * m3_11889)); })), Value(f479(b_12047, y_11892, m3_11889)), Value(((2.0 * num(R6_12048)) * m3_11889)), Value((num(R6_12048) * m3_11889))}; invoke(t6972, NM(46), SITE(4325), t6973, uint32_t(4)); }); });
(void)({ const Value t6975 = c2_11884; invoke(t6975, NM(40), SITE(4326), nullptr, uint32_t(0)); });
return undefined;
}
// off3 40325
double f528(double i_12380, Value T6_12376, Value PX_12337, Value box11_12339, double pad3_12356, Value right2_12340) { 
const Value t7689 = listOf(element(T6_12376, i_12380)); Value X_12381 = element(t7689, 0.0); Value n3_12382 = element(t7689, 1.0); Value q2_12383 = element(t7689, 2.0); Value a2_12384 = ({ const Value t7690[] = {X_12381, n3_12382}; call(PX_12337, undefined, t7690, uint32_t(2)); }); Value e_12385 = ({ const Value t7691[] = {X_12381, q2_12383}; call(PX_12337, undefined, t7691, uint32_t(2)); });
return ((Jmax(num(a2_12384), num(e_12385)) < (num(get(box11_12339, NM(7), SITE(4843))) - pad3_12356)) ? (-1.0) : (less(Value(Jmin(num(a2_12384), num(e_12385))), add(right2_12340, Value(pad3_12356)), 1) ? 1.0 : 0.0));
}
// function 40924
Value w545(const Call& c) { (void)c;   const Value c2_12496 = c.fn->held_()[0];  const Value t7920 = listOf(c[0]); Value x_12527 = element(t7920, 0.0); Value y_12528 = element(t7920, 1.0); Value e_12529 = c[1]; 
return ({ const Value t7921 = c2_12496; const Value t7922 = element(t7921, (truthy(e_12529) ? TX(257) : TX(258))); ({ const Value t7923[] = {x_12527, add(y_12528, Value(0.4))}; call(t7922, t7921, t7923, uint32_t(2)); }); });
}
// function 41521
Value w569(const Call& c) { (void)c;     Value __12704 = c[0]; Value e_12705 = c[1]; 
return listed({Value((38.0 + (num(e_12705) * 8.0))), Value(4.0), Value(4.8), Value(13.0)});
}
// Y 42801
double f592(double b_12886, Value y_12863, Value m3_12864) { 
return (num(y_12863) - (b_12886 * num(m3_12864)));
}
// H7 44419
Value f605(Value X_13008, Value world_12994) { 
return ({ const Value t9092 = world_12994; ({ const Value t9093[] = {X_13008}; invoke(t9092, NM(42), SITE(5708), t9093, uint32_t(1)); }); });
}
// townhouse 46431
Value f632(Value K2_13204, Value x_13205, Value y_13206, double m3_13207, Value o_13208) { Globals& G = *now_; 
Value T6_13209 = made(SHAPE(88), {x_13205, y_13206, Value(m3_13207), ({ const Value t9450 = get(o_13208, NM(559), SITE(5880)); truthy(t9450) ? t9450 : ({ const Value t9449[] = {K2_13204}; call(G.near_1192, undefined, t9449, uint32_t(1)); }); }), get(K2_13204, NM(190), SITE(5881)), Value(function(w633, "r", 1, {o_13208}, 2))}); Value r4_13210 = get(T6_13209, NM(61), SITE(5882)); Value P15_13211 = f477(K2_13204, T6_13209, undefined); const Value t9451 = K2_13204; needObject(t9451); Value c2_13212 = get(t9451, NM(186), SITE(5883)); Value css12_13213 = get(t9451, NM(555), SITE(5884)); Value mixc18_13214 = get(t9451, NM(556), SITE(5885)); Value L5_13215 = get(t9451, NM(207), SITE(5886)); Value k_13216 = get(o_13208, NM(256), SITE(5887)); Value w_13217 = get(o_13208, NM(4), SITE(5888)); Value fl_13218 = get(o_13208, NM(577), SITE(5889)); double g0_13219 = (truthy(get(o_13208, NM(636), SITE(5890))) ? 3.7 : (equal(k_13216, TX(601)) ? 3.9 : 3.2)); double f0_13220 = (equal(k_13216, TX(601)) ? 3.6 : (equal(k_13216, TX(602)) ? 3.3 : 2.95)); double H7_13221 = ({ double t9452 = (g0_13219 + ((num(fl_13218) - 1.0) * f0_13220)); (t9452 + (equal(k_13216, TX(601)) ? 1.0 : 0.5)); }); Value pal_13222 = ({ const Value t9453 = element(G.P__1409, k_13216); truthy(t9453) ? t9453 : get(G.P__1409, NM(652), SITE(5891)); }); Value wall6_13223 = element(pal_13222, (({ Value t9457 = get(o_13208, NM(653), SITE(5897)); !equal(t9457, ({ 0.0; undefined; })); }) ? ({ const Value t9454[] = {get(get(K2_13204, NM(500), SITE(5892)), NM(492), SITE(5893)), get(o_13208, NM(653), SITE(5894)), lengthOf(pal_13222, SITE(5895))}; call(G.shade3_1415, undefined, t9454, uint32_t(3)); }) : Value(double(i32(({ Value t9456 = ({ const Value t9455[] = {Value(1.0)}; call(r4_13210, undefined, t9455, uint32_t(1)); }); (num(t9456) * num(lengthOf(pal_13222, SITE(5896)))); })) | i32(0.0))))); bool brick2_13224 = (less(element(wall6_13223, 0.0), Value(180.0), 0) && less(element(wall6_13223, 2.0), Value(90.0), 0)); Value roof6_13225 = (truthy(({ const Value t9462 = element(G.ROOFS2_1410, k_13216); !truthy(t9462) ? t9462 : ({ const bool t9461 = less(({ const Value t9460[] = {Value(2.0)}; call(r4_13210, undefined, t9460, uint32_t(1)); }), Value(0.75), 0); t9461 ? Value(t9461) : get(o_13208, NM(654), SITE(5898)); }); })) ? element(G.ROOFS2_1410, k_13216) : ({ Value t9459 = listed({listed({Value(142.0), Value(78.0), Value(58.0)}), listed({Value(126.0), Value(72.0), Value(56.0)}), listed({Value(150.0), Value(90.0), Value(68.0)}), listed({Value(104.0), Value(106.0), Value(108.0)})}); element(t9459, double(i32((num(({ const Value t9458[] = {Value(2.0)}; call(r4_13210, undefined, t9458, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); Value trim2_13226 = (brick2_13224 ? listed({Value(226.0), Value(222.0), Value(210.0)}) : ({ const Value t9463 = wall6_13223; ({ const Value t9464[] = {Value(function(w634, "", 1, {}, 2))}; invoke(t9463, NM(16), SITE(5899), t9464, uint32_t(1)); }); })); Value form2_13227 = get(o_13208, NM(655), SITE(5900));
(void)({ const Value t9465 = P15_13211; ({ const Value t9466[] = {Value(0.0), Value((-0.3)), w_13217, Value((H7_13221 + 0.3)), wall6_13223}; invoke(t9465, NM(476), SITE(5901), t9466, uint32_t(5)); }); });
if (!truthy(get(o_13208, NM(636), SITE(5902)))) {
(void)({ const Value t9467 = P15_13211; ({ const Value t9468[] = {Value(0.0), Value((-0.3)), w_13217, Value((brick2_13224 ? 0.9 : 1.1)), ({ const Value t9469 = wall6_13223; ({ const Value t9470[] = {Value(function(w635, "", 1, {}, 2))}; invoke(t9469, NM(16), SITE(5903), t9470, uint32_t(1)); }); }), Value(false)}; invoke(t9467, NM(476), SITE(5904), t9468, uint32_t(6)); }); });
}
bool behind6_13228 = ((equal(form2_13227, TX(603)) || equal(form2_13227, TX(604))) || equal(form2_13227, TX(279)));
if (behind6_13228) {
(void)f636(form2_13227, r4_13210, P15_13211, w_13217, H7_13221, behind6_13228, o_13208);
}
if (equal(form2_13227, TX(603))) {
{
double R6_13243 = (num(w_13217) * (0.42 + (0.16 * num(({ const Value t9471[] = {Value(3.0)}; call(r4_13210, undefined, t9471, uint32_t(1)); })))));
(void)({ const Value t9472 = P15_13211; ({ const Value t9473[] = {listed({listed({Value(0.0), Value(H7_13221)}), listed({Value((num(w_13217) / 2.0)), Value((H7_13221 + R6_13243))}), listed({w_13217, Value(H7_13221)})}), wall6_13223}; invoke(t9472, NM(562), SITE(5905), t9473, uint32_t(2)); }); });
double q2_13244 = (R6_13243 / (num(w_13217) / 2.0));
(void)({ const Value t9474 = P15_13211; ({ const Value t9475[] = {listed({listed({Value((-0.4)), Value((H7_13221 - (0.4 * q2_13244)))}), listed({Value((num(w_13217) / 2.0)), Value((H7_13221 + R6_13243))}), listed({add(w_13217, Value(0.4)), Value((H7_13221 - (0.4 * q2_13244)))}), listed({add(w_13217, Value(0.4)), Value(((H7_13221 - (0.4 * q2_13244)) + 0.45))}), listed({Value((num(w_13217) / 2.0)), Value(((H7_13221 + R6_13243) + 0.6))}), listed({Value((-0.4)), Value(((H7_13221 - (0.4 * q2_13244)) + 0.45))})}), ({ const Value t9476 = P15_13211; ({ const Value t9477[] = {roof6_13225}; invoke(t9476, NM(565), SITE(5906), t9477, uint32_t(1)); }); })}; invoke(t9474, NM(562), SITE(5907), t9475, uint32_t(2)); }); });
(void)({ const Value t9478 = P15_13211; ({ const Value t9479[] = {Value(((num(w_13217) / 2.0) - 0.5)), Value((H7_13221 + (R6_13243 * 0.22))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.3), add(get(o_13208, NM(492), SITE(5908)), Value(9.0))}; invoke(t9478, NM(569), SITE(5909), t9479, uint32_t(9)); }); });
if (less(w_13217, Value(8.4), 1)) {
(void)({ const Value t9480 = P15_13211; ({ const Value t9481[] = {Value((num(w_13217) * 0.28)), Value((H7_13221 + 0.5)), Value(2.0), Value(1.0), Value((num(w_13217) * 0.38)), Value(0.0), Value(0.8), Value(1.0), add(get(o_13208, NM(492), SITE(5910)), Value(8.0))}; invoke(t9480, NM(569), SITE(5911), t9481, uint32_t(9)); }); });
}
}
} else {
if (equal(form2_13227, TX(604))) {
{
Value l_13245 = listed({listed({Value(0.0), Value(H7_13221)})}); double n3_13246 = (4.0 + double(i32((num(({ const Value t9482[] = {Value(3.0)}; call(r4_13210, undefined, t9482, uint32_t(1)); })) * 2.0)) | i32(0.0))); double R6_13247 = (num(w_13217) * 0.62);
{ double e_13249 = 0.0;
for (; (e_13249 < n3_13246); (e_13249 = (e_13249 + 1.0))) {
{
double a2_13250 = (({ double t9484 = (num(w_13217) / 2.0); (t9484 * e_13249); }) / n3_13246); double b_13251 = (H7_13221 + ((R6_13247 * (e_13249 + 1.0)) / n3_13246));
(void)({ const Value t9485 = l_13245; ({ const Value t9486[] = {listed({Value(a2_13250), Value(b_13251)}), listed({Value((({ double t9487 = (num(w_13217) / 2.0); (t9487 * (e_13249 + 1.0)); }) / n3_13246)), Value(b_13251)})}; invoke(t9485, NM(2), SITE(5912), t9486, uint32_t(2)); }); });
}
} }
Value m22_13248 = ({ const Value t9490 = ({ const Value t9488 = l_13245; ({ const Value t9489[] = {Value(function(w637, "", 1, {w_13217}, 2))}; invoke(t9488, NM(16), SITE(5913), t9489, uint32_t(1)); }); }); invoke(t9490, NM(59), SITE(5914), nullptr, uint32_t(0)); });
(void)({ const Value t9491 = P15_13211; ({ const Value t9492[] = {({ Arr* t9493 = array(2); spread(t9493, l_13245); spread(t9493, m22_13248); Value{t9493}; }), wall6_13223}; invoke(t9491, NM(562), SITE(5915), t9492, uint32_t(2)); }); });
(void)({ const Value t9494 = P15_13211; ({ const Value t9495[] = {Value((num(w_13217) * 0.3)), Value((H7_13221 + 0.6)), Value(2.0), Value(1.0), Value((num(w_13217) * 0.28)), Value(0.0), Value(0.9), Value(1.5), add(get(o_13208, NM(492), SITE(5916)), Value(9.0)), made(SHAPE(81), {trim2_13226})}; invoke(t9494, NM(569), SITE(5917), t9495, uint32_t(10)); }); });
(void)({ const Value t9496 = P15_13211; ({ const Value t9497[] = {Value(((num(w_13217) / 2.0) - 0.45)), Value((H7_13221 + (R6_13247 * 0.55))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(1.3), add(get(o_13208, NM(492), SITE(5918)), Value(8.0)), made(SHAPE(81), {trim2_13226})}; invoke(t9496, NM(569), SITE(5919), t9497, uint32_t(10)); }); });
}
} else {
if (equal(form2_13227, TX(279))) {
{
double R6_13254 = (num(w_13217) * 0.56);
(void)({ const Value t9498 = P15_13211; ({ const Value t9499[] = {listed({listed({Value((-0.1)), Value(H7_13221)}), listed({Value(0.2), Value((H7_13221 + 0.9))}), listed({Value((num(w_13217) * 0.16)), Value((H7_13221 + 1.2))}), listed({Value((num(w_13217) * 0.2)), Value((H7_13221 + (R6_13254 * 0.5)))}), listed({Value((num(w_13217) * 0.3)), Value((H7_13221 + (R6_13254 * 0.62)))}), listed({Value((num(w_13217) * 0.36)), Value((H7_13221 + (R6_13254 * 0.9)))}), listed({Value((num(w_13217) / 2.0)), Value((H7_13221 + R6_13254))}), listed({Value((num(w_13217) * 0.64)), Value((H7_13221 + (R6_13254 * 0.9)))}), listed({Value((num(w_13217) * 0.7)), Value((H7_13221 + (R6_13254 * 0.62)))}), listed({Value((num(w_13217) * 0.8)), Value((H7_13221 + (R6_13254 * 0.5)))}), listed({Value((num(w_13217) * 0.84)), Value((H7_13221 + 1.2))}), listed({Value((num(w_13217) - 0.2)), Value((H7_13221 + 0.9))}), listed({add(w_13217, Value(0.1)), Value(H7_13221)})}), wall6_13223}; invoke(t9498, NM(562), SITE(5920), t9499, uint32_t(2)); }); });
(void)({ const Value t9500 = P15_13211; ({ const Value t9501[] = {listed({listed({listed({Value(0.2), Value((H7_13221 + 0.9))}), listed({Value((num(w_13217) - 0.2)), Value((H7_13221 + 0.9))})}), listed({listed({Value((num(w_13217) * 0.2)), Value((H7_13221 + (R6_13254 * 0.5)))}), listed({Value((num(w_13217) * 0.8)), Value((H7_13221 + (R6_13254 * 0.5)))})})}), trim2_13226, Value(Jmax(1.0, (0.16 * m3_13207)))}; invoke(t9500, NM(210), SITE(5921), t9501, uint32_t(3)); }); });
(void)({ const Value t9502 = P15_13211; ({ const Value t9503[] = {Value((num(w_13217) * 0.3)), Value((H7_13221 + 1.4)), Value(2.0), Value(1.0), Value((num(w_13217) * 0.28)), Value(0.0), Value(0.9), Value(1.3), add(get(o_13208, NM(492), SITE(5922)), Value(9.0))}; invoke(t9502, NM(569), SITE(5923), t9503, uint32_t(9)); }); });
(void)({ const Value t9504 = P15_13211; ({ const Value t9505[] = {Value((num(w_13217) / 2.0)), Value((H7_13221 + (R6_13254 * 0.72))), Value(0.45), listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t9504, NM(349), SITE(5924), t9505, uint32_t(4)); }); });
}
} else {
if (equal(form2_13227, TX(605))) {
{
double R6_13255 = 3.6;
(void)({ const Value t9506 = P15_13211; ({ const Value t9507[] = {listed({listed({Value((-0.2)), Value(H7_13221)}), listed({Value(0.7), Value((H7_13221 + (R6_13255 * 0.72)))}), listed({Value(1.8), Value((H7_13221 + R6_13255))}), listed({Value((num(w_13217) - 1.8)), Value((H7_13221 + R6_13255))}), listed({Value((num(w_13217) - 0.7)), Value((H7_13221 + (R6_13255 * 0.72)))}), listed({add(w_13217, Value(0.2)), Value(H7_13221)})}), ({ const Value t9508 = P15_13211; ({ const Value t9509[] = {roof6_13225}; invoke(t9508, NM(565), SITE(5925), t9509, uint32_t(1)); }); })}; invoke(t9506, NM(562), SITE(5926), t9507, uint32_t(2)); }); });
{ double e_13256 = 0.0;
for (; ({ double t9511 = e_13256; (t9511 < Jmax(2.0, double(i32((num(w_13217) / 4.0)) | i32(0.0)))); }); (e_13256 = (e_13256 + 1.0))) {
{
double a2_13257 = (({ double t9512 = (num(w_13217) * (e_13256 + 0.5)); (t9512 / Jmax(2.0, double(i32((num(w_13217) / 4.0)) | i32(0.0)))); }) - 0.8);
(void)({ const Value t9513 = P15_13211; ({ const Value t9514[] = {Value(a2_13257), Value((H7_13221 + 0.5)), Value(1.6), Value(1.7), trim2_13226}; invoke(t9513, NM(476), SITE(5927), t9514, uint32_t(5)); }); });
(void)({ const Value t9515 = P15_13211; ({ const Value t9516[] = {Value((a2_13257 + 0.3)), Value((H7_13221 + 0.7)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.2), ({ Value t9517 = add(get(o_13208, NM(492), SITE(5928)), Value(20.0)); add(t9517, Value(e_13256)); })}; invoke(t9515, NM(569), SITE(5929), t9516, uint32_t(9)); }); });
}
} }
}
} else {
if (equal(form2_13227, TX(606))) {
{
(void)({ const Value t9518 = P15_13211; ({ const Value t9519[] = {Value((-0.15)), Value(H7_13221), add(w_13217, Value(0.3)), Value(0.55), trim2_13226}; invoke(t9518, NM(476), SITE(5930), t9519, uint32_t(5)); }); });
}
} else {
{
Value R6_13258 = ({ const Value t9521 = get(o_13208, NM(654), SITE(5931)); truthy(t9521) ? t9521 : Value((2.6 + (2.0 * num(({ const Value t9520[] = {Value(3.0)}; call(r4_13210, undefined, t9520, uint32_t(1)); }))))); }); double hip_13259 = (equal(form2_13227, TX(607)) ? 2.2 : 0.3);
(void)({ const Value t9522 = P15_13211; ({ const Value t9523[] = {listed({listed({Value((-0.4)), Value((H7_13221 - 0.15))}), listed({Value(hip_13259), add(Value(H7_13221), R6_13258)}), listed({Value((num(w_13217) - hip_13259)), add(Value(H7_13221), R6_13258)}), listed({add(w_13217, Value(0.4)), Value((H7_13221 - 0.15))})}), ({ const Value t9524 = P15_13211; ({ const Value t9525[] = {roof6_13225}; invoke(t9524, NM(565), SITE(5932), t9525, uint32_t(1)); }); })}; invoke(t9522, NM(562), SITE(5933), t9523, uint32_t(2)); }); });
if ((less(({ const Value t9526[] = {Value(4.0)}; call(r4_13210, undefined, t9526, uint32_t(1)); }), Value(0.6), 0) && less(R6_13258, Value(2.7), 1))) {
{ double e_13260 = 0.0;
for (; ({ double t9528 = e_13260; (t9528 < Jmax(1.0, double(i32((num(w_13217) / 5.0)) | i32(0.0)))); }); (e_13260 = (e_13260 + 1.0))) {
{
double n3_13261 = Jmax(1.0, double(i32((num(w_13217) / 5.0)) | i32(0.0))); double a2_13262 = (((num(w_13217) * (e_13260 + 0.5)) / n3_13261) - 0.8);
(void)({ const Value t9529 = P15_13211; ({ const Value t9530[] = {listed({listed({Value(a2_13262), Value((H7_13221 + 0.7))}), listed({Value(a2_13262), Value((H7_13221 + 1.9))}), listed({Value((a2_13262 + 0.8)), Value((H7_13221 + 2.6))}), listed({Value((a2_13262 + 1.6)), Value((H7_13221 + 1.9))}), listed({Value((a2_13262 + 1.6)), Value((H7_13221 + 0.7))})}), wall6_13223}; invoke(t9529, NM(562), SITE(5934), t9530, uint32_t(2)); }); });
(void)({ const Value t9531 = P15_13211; ({ const Value t9532[] = {Value((a2_13262 + 0.35)), Value((H7_13221 + 0.9)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(0.9), ({ Value t9533 = add(get(o_13208, NM(492), SITE(5935)), Value(20.0)); add(t9533, Value(e_13260)); })}; invoke(t9531, NM(569), SITE(5936), t9532, uint32_t(9)); }); });
}
} }
}
}
}
}
}
}
}
if (!behind6_13228) {
(void)f636(form2_13227, r4_13210, P15_13211, w_13217, H7_13221, behind6_13228, o_13208);
}
double nx_13230 = Jmax(2.0, Jround((num(w_13217) / (equal(k_13216, TX(601)) ? 2.5 : 2.7)))); double d_13231 = (num(w_13217) / nx_13230); double ww_13232 = (equal(k_13216, TX(601)) ? 1.15 : 1.05); double wh_13233 = (equal(k_13216, TX(601)) ? 2.0 : (equal(k_13216, TX(53)) ? 1.6 : 1.45)); double a0_13234 = ((d_13231 - ww_13232) / 2.0); double b0_13235 = (truthy(get(o_13208, NM(636), SITE(5937))) ? (g0_13219 + 0.55) : 1.15); Value rows6_13236 = (truthy(get(o_13208, NM(636), SITE(5938))) ? Value((num(fl_13218) - 1.0)) : fl_13218); bool near__13237 = (m3_13207 > 4.0); double door5_13238 = (truthy(get(o_13208, NM(636), SITE(5939))) ? (-1.0) : double(i32(nx_13230) >> (u32(1.0) & 31))); Value frame5_13239 = made(SHAPE(81), {(near__13237 ? trim2_13226 : Value(0.0))});
if (less(rows6_13236, Value(0.0), 1)) {
{
if ((door5_13238 < 0.0)) {
(void)({ const Value t9534 = P15_13211; ({ const Value t9535[] = {Value(a0_13234), Value(b0_13235), Value(nx_13230), rows6_13236, Value(d_13231), Value(f0_13220), Value(ww_13232), Value(wh_13233), get(o_13208, NM(492), SITE(5940)), frame5_13239}; invoke(t9534, NM(569), SITE(5941), t9535, uint32_t(10)); }); });
} else {
{
if (less(rows6_13236, Value(1.0), 1)) {
(void)({ const Value t9536 = P15_13211; ({ const Value t9537[] = {Value(a0_13234), Value((b0_13235 + f0_13220)), Value(nx_13230), Value((num(rows6_13236) - 1.0)), Value(d_13231), Value(f0_13220), Value(ww_13232), Value(wh_13233), get(o_13208, NM(492), SITE(5942)), frame5_13239}; invoke(t9536, NM(569), SITE(5943), t9537, uint32_t(10)); }); });
}
if (truthy(door5_13238)) {
(void)({ const Value t9538 = P15_13211; ({ const Value t9539[] = {Value(a0_13234), Value(b0_13235), Value(door5_13238), Value(1.0), Value(d_13231), Value(f0_13220), Value(ww_13232), Value(wh_13233), add(get(o_13208, NM(492), SITE(5944)), Value(3.0)), frame5_13239}; invoke(t9538, NM(569), SITE(5945), t9539, uint32_t(10)); }); });
}
if ((nx_13230 > (door5_13238 + 1.0))) {
(void)({ const Value t9540 = P15_13211; ({ const Value t9541[] = {Value((a0_13234 + (d_13231 * (door5_13238 + 1.0)))), Value(b0_13235), Value(((nx_13230 - door5_13238) - 1.0)), Value(1.0), Value(d_13231), Value(f0_13220), Value(ww_13232), Value(wh_13233), add(get(o_13208, NM(492), SITE(5946)), Value(5.0)), frame5_13239}; invoke(t9540, NM(569), SITE(5947), t9541, uint32_t(10)); }); });
}
}
}
if (near__13237) {
{
Value shut3_13263 = (({ Value t9547 = ({ const Value t9544[] = {Value(7.0)}; call(r4_13210, undefined, t9544, uint32_t(1)); }); less(t9547, ({ const Value t9546 = ({ const Value t9545 = get(o_13208, NM(656), SITE(5948)); !t9545.none() ? t9545 : element(made(SHAPE(89), {Value(0.85), Value(0.6), Value(0.5), Value(0.35), Value(0.3)}), k_13216); }); !t9546.none() ? t9546 : Value(0.0); }), 0); }) ? ({ Value t9543 = listed({listed({Value(74.0), Value(110.0), Value(84.0)}), listed({Value(96.0), Value(72.0), Value(54.0)}), listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(84.0), Value(108.0), Value(128.0)})}); element(t9543, double(i32((num(({ const Value t9542[] = {Value(8.0)}; call(r4_13210, undefined, t9542, uint32_t(1)); })) * 4.0)) | i32(0.0))); }) : Value(0.0));
{ double f3_13264 = 0.0;
for (; less(Value(f3_13264), rows6_13236, 0); (f3_13264 = (f3_13264 + 1.0))) {
{ double e_13265 = 0.0;
for (; (e_13265 < nx_13230); (e_13265 = (e_13265 + 1.0))) {
{
if ((!truthy(f3_13264) && (e_13265 == door5_13238))) {
continue;
}
double a2_13266 = (a0_13234 + (e_13265 * d_13231)); double b_13267 = (b0_13235 + (f3_13264 * f0_13220));
if (truthy(shut3_13263)) {
{
(void)({ const Value t9550 = P15_13211; ({ const Value t9551[] = {Value((a2_13266 - 0.52)), Value(b_13267), Value(0.44), Value(wh_13233), shut3_13263, Value(false)}; invoke(t9550, NM(476), SITE(5949), t9551, uint32_t(6)); }); });
(void)({ const Value t9552 = P15_13211; ({ const Value t9553[] = {Value(((a2_13266 + ww_13232) + 0.08)), Value(b_13267), Value(0.44), Value(wh_13233), shut3_13263, Value(false)}; invoke(t9552, NM(476), SITE(5950), t9553, uint32_t(6)); }); });
}
}
if ((equal(k_13216, TX(601)) && less(({ const Value t9554[] = {Value(9.0)}; call(r4_13210, undefined, t9554, uint32_t(1)); }), Value(0.6), 0))) {
{
(void)({ const Value t9555 = P15_13211; ({ const Value t9556[] = {Value((a2_13266 - 0.2)), Value(((b_13267 + wh_13233) + 0.08)), Value((ww_13232 + 0.4)), Value(0.2), trim2_13226, Value(false)}; invoke(t9555, NM(476), SITE(5951), t9556, uint32_t(6)); }); });
if ((f3_13264 == 0.0)) {
(void)({ const Value t9557 = P15_13211; ({ const Value t9558[] = {listed({listed({Value((a2_13266 - 0.25)), Value(((b_13267 + wh_13233) + 0.3))}), listed({Value((a2_13266 + (ww_13232 / 2.0))), Value(((b_13267 + wh_13233) + 0.75))}), listed({Value(((a2_13266 + ww_13232) + 0.25)), Value(((b_13267 + wh_13233) + 0.3))})}), trim2_13226, Value(false)}; invoke(t9557, NM(562), SITE(5952), t9558, uint32_t(3)); }); });
}
}
}
if ((((less(get(K2_13204, NM(613), SITE(5953)), Value(0.3), 0) && less(get(L5_13215, NM(576), SITE(5954)), Value(0.1), 1)) && less(get(K2_13204, NM(294), SITE(5955)), Value(0.4), 0)) && ({ Value t9561 = ({ const Value t9559[] = {get(o_13208, NM(492), SITE(5956)), Value(e_13265), Value(f3_13264)}; call(G.hash_268, undefined, t9559, uint32_t(3)); }); less(t9561, ({ const Value t9560 = element(made(SHAPE(90), {Value(0.85), Value(0.5), Value(0.45), Value(0.5)}), k_13216); truthy(t9560) ? t9560 : Value(0.1); }), 0); }))) {
(void)({ const Value t9562 = P15_13211; ({ const Value t9563[] = {Value((a2_13266 - 0.12)), Value((b_13267 - 0.26)), Value((ww_13232 + 0.24)), Value(0.26), ({ Value t9565 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(214.0), Value(92.0), Value(122.0)}), listed({Value(226.0), Value(180.0), Value(80.0)})}); element(t9565, double(i32((num(({ const Value t9564[] = {get(o_13208, NM(492), SITE(5957)), Value(f3_13264)}; call(G.hash_268, undefined, t9564, uint32_t(2)); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t9562, NM(476), SITE(5958), t9563, uint32_t(6)); }); });
}
}
} }
} }
}
}
}
}
if (near__13237) {
{
if (((equal(k_13216, TX(601)) || (equal(k_13216, TX(53)) && less(({ const Value t9566[] = {Value(10.0)}; call(r4_13210, undefined, t9566, uint32_t(1)); }), Value(0.5), 0))) || equal(k_13216, TX(602)))) {
(void)({ const Value t9567 = P15_13211; ({ const Value t9568[] = {listed({listed({listed({Value(0.0), Value(g0_13219)}), listed({w_13217, Value(g0_13219)})}), listed({listed({Value(0.0), Value((H7_13221 - 0.25))}), listed({w_13217, Value((H7_13221 - 0.25))})})}), trim2_13226, Value(Jmax(1.2, (0.22 * m3_13207)))}; invoke(t9567, NM(210), SITE(5959), t9568, uint32_t(3)); }); });
}
if (((equal(k_13216, TX(601)) && less(({ const Value t9569[] = {Value(11.0)}; call(r4_13210, undefined, t9569, uint32_t(1)); }), Value(0.55), 0)) && less(fl_13218, Value(3.0), 1))) {
{ Box* f3_13268 = box(Value(1.0));
for (bool t9570 = false;; t9570 = true) { if (t9570) { f3_13268 = box(f3_13268->v); (f3_13268->v = Value((num(f3_13268->v) + 1.0)));
 } if (!less(f3_13268->v, fl_13218, 0)) break;
{
double a2_13269 = ((num(w_13217) * 0.5) - 1.7);
(void)({ const Value t9571 = P15_13211; ({ const Value t9572[] = {Value(a2_13269), Value(((g0_13219 + ((num(f3_13268->v) - 1.0) * f0_13220)) + 0.1)), Value(3.4), Value(0.16), listed({Value(140.0), Value(138.0), Value(132.0)})}; invoke(t9571, NM(476), SITE(5960), t9572, uint32_t(5)); }); });
(void)({ const Value t9573 = P15_13211; ({ const Value t9574[] = {({ const Value t9577 = ({ const Value t9575 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0), Value(6.0), Value(7.0)}); ({ const Value t9576[] = {Value(function(w638, "", 1, {Value(a2_13269), Value(g0_13219), Value(reinterpret_cast<uint64_t>(f3_13268), 0), Value(f0_13220)}, 2))}; invoke(t9575, NM(16), SITE(5961), t9576, uint32_t(1)); }); }); ({ const Value t9578[] = {listed({listed({listed({Value(a2_13269), Value(((g0_13219 + ((num(f3_13268->v) - 1.0) * f0_13220)) + 1.15))}), listed({Value((a2_13269 + 3.4)), Value(((g0_13219 + ((num(f3_13268->v) - 1.0) * f0_13220)) + 1.15))})})})}; invoke(t9577, NM(358), SITE(5962), t9578, uint32_t(1)); }); }), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.8)}; invoke(t9573, NM(210), SITE(5963), t9574, uint32_t(3)); }); });
}
} }
}
if ((equal(k_13216, TX(608)) && less(({ const Value t9579[] = {Value(11.0)}; call(r4_13210, undefined, t9579, uint32_t(1)); }), Value(0.5), 0))) {
{
double b_13271 = (g0_13219 + 0.05);
(void)({ const Value t9580 = P15_13211; ({ const Value t9581[] = {Value((num(w_13217) * 0.12)), Value(b_13271), Value((num(w_13217) * 0.76)), Value(0.95), listed({Value(112.0), Value(80.0), Value(56.0)})}; invoke(t9580, NM(476), SITE(5964), t9581, uint32_t(5)); }); });
if ((less(get(K2_13204, NM(613), SITE(5965)), Value(0.3), 0) && less(get(L5_13215, NM(576), SITE(5966)), Value(0.1), 1))) {
(void)({ const Value t9582 = P15_13211; ({ const Value t9583[] = {Value((num(w_13217) * 0.12)), Value((b_13271 + 0.9)), Value((num(w_13217) * 0.76)), Value(0.3), listed({Value(196.0), Value(58.0), Value(60.0)}), Value(false)}; invoke(t9582, NM(476), SITE(5967), t9583, uint32_t(6)); }); });
}
}
}
if (equal(k_13216, TX(602))) {
{
double n22_13272 = Jmax(1.0, Jround((nx_13230 * 0.45))); double e0_13273 = double(i32((nx_13230 - n22_13272)) >> (u32(1.0) & 31)); double x02_13274 = ((e0_13273 * d_13231) + 0.12); double x12_13275 = (((e0_13273 + n22_13272) * d_13231) - 0.12); Value W9_13276 = listed({Value(240.0), Value(240.0), Value(236.0)}); Value deep4_13277 = ({ const Value t9584 = wall6_13223; ({ const Value t9585[] = {Value(function(w639, "", 1, {}, 2))}; invoke(t9584, NM(16), SITE(5968), t9585, uint32_t(1)); }); }); double thin4_13278 = Jmax(0.8, (0.05 * m3_13207));
{ double f3_13280 = (truthy(get(o_13208, NM(636), SITE(5969))) ? 1.0 : 0.0);
for (; less(Value(f3_13280), fl_13218, 0); (f3_13280 = (f3_13280 + 1.0))) {
{
double b_13281 = (truthy(f3_13280) ? ((g0_13219 + ((f3_13280 - 1.0) * f0_13220)) + 0.15) : 0.3); double t_13282 = (f0_13220 - 0.45); Value l_13283 = listed({listed({Value(x02_13274), Value((b_13281 + t_13282))}), listed({Value(x02_13274), Value(((b_13281 + t_13282) - 0.3))})}); double N8_13284 = (n22_13272 * 4.0);
(void)({ const Value t9587 = P15_13211; ({ const Value t9588[] = {Value(x02_13274), Value(b_13281), Value((x12_13275 - x02_13274)), Value(t_13282), deep4_13277, Value(false)}; invoke(t9587, NM(476), SITE(5970), t9588, uint32_t(6)); }); });
{ double e_13285 = 0.0;
for (; (e_13285 < n22_13272); (e_13285 = (e_13285 + 1.0))) {
if (truthy(({ const double t9590 = f3_13280; truthy(t9590) ? Value(t9590) : Value(!((e0_13273 + e_13285) == door5_13238)); }))) {
(void)({ const Value t9591 = P15_13211; ({ const Value t9592[] = {Value((((e0_13273 + e_13285) * d_13231) + a0_13234)), Value((b_13281 + 0.15)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(ww_13232), Value((t_13282 - 0.75)), ({ Value t9594 = ({ Value t9593 = add(get(o_13208, NM(492), SITE(5971)), Value(40.0)); add(t9593, Value((f3_13280 * 5.0))); }); add(t9594, Value(e_13285)); }), made(SHAPE(81), {W9_13276})}; invoke(t9591, NM(569), SITE(5972), t9592, uint32_t(10)); }); });
}
} }
{ double e_13286 = 0.0;
for (; (e_13286 < n22_13272); (e_13286 = (e_13286 + 1.0))) {
if (truthy(({ const double t9596 = f3_13280; truthy(t9596) ? Value(t9596) : Value(!((e0_13273 + e_13286) == door5_13238)); }))) {
{
double q2_13287 = Jmax(x02_13274, ((e0_13273 + e_13286) * d_13231)); double v_13288 = Jmin(x12_13275, (((e0_13273 + e_13286) + 1.0) * d_13231));
(void)({ const Value t9597 = P15_13211; ({ const Value t9598[] = {Value(q2_13287), Value(b_13281), Value((v_13288 - q2_13287)), Value(0.9), W9_13276, Value(false)}; invoke(t9597, NM(476), SITE(5973), t9598, uint32_t(6)); }); });
(void)({ const Value t9599 = P15_13211; ({ const Value t9600[] = {({ const Value t9601 = global(NM(122), SITE(5974)); ({ const Value t9602[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w640, "", 2, {Value(q2_13287), Value(v_13288), Value(b_13281)}, 2))}; invoke(t9601, NM(123), SITE(5975), t9602, uint32_t(2)); }); }), listed({Value(196.0), Value(198.0), Value(196.0)}), Value(thin4_13278)}; invoke(t9599, NM(210), SITE(5976), t9600, uint32_t(3)); }); });
}
}
} }
{ double e_13291 = 0.0;
for (; (e_13291 <= n22_13272); (e_13291 = (e_13291 + 1.0))) {
(void)({ const Value t9604 = P15_13211; ({ const Value t9605[] = {Value((num(({ const Value t9606[] = {Value(((e0_13273 + e_13291) * d_13231)), Value((x02_13274 + 0.08)), Value((x12_13275 - 0.08))}; call(G.clamp4_264, undefined, t9606, uint32_t(3)); })) - 0.08)), Value(b_13281), Value(0.16), Value(t_13282), W9_13276, Value(false)}; invoke(t9604, NM(476), SITE(5977), t9605, uint32_t(6)); }); });
} }
{ double e_13292 = 0.0;
for (; (e_13292 < N8_13284); (e_13292 = (e_13292 + 1.0))) {
{ double i_13293 = 1.0;
for (; (i_13293 <= 4.0); (i_13293 = (i_13293 + 1.0))) {
(void)({ const Value t9609 = l_13283; ({ const Value t9610[] = {listed({Value((x02_13274 + (((x12_13275 - x02_13274) * ({ double t9611 = e_13292; (t9611 + (i_13293 / 4.0)); })) / N8_13284))), Value((((b_13281 + t_13282) - 0.3) - (0.16 * std::sin(((i_13293 / 4.0) * M_PI)))))})}; invoke(t9609, NM(2), SITE(5978), t9610, uint32_t(1)); }); });
} }
} }
(void)({ const Value t9612 = l_13283; ({ const Value t9613[] = {listed({Value(x12_13275), Value((b_13281 + t_13282))})}; invoke(t9612, NM(2), SITE(5979), t9613, uint32_t(1)); }); });
(void)({ const Value t9614 = P15_13211; ({ const Value t9615[] = {l_13283, W9_13276, Value(false)}; invoke(t9614, NM(562), SITE(5980), t9615, uint32_t(3)); }); });
}
} }
}
}
if ((equal(k_13216, TX(608)) && less(({ const Value t9616[] = {Value(12.0)}; call(r4_13210, undefined, t9616, uint32_t(1)); }), Value(0.35), 0))) {
{
(void)({ const Value t9617 = P15_13211; ({ const Value t9618[] = {Value((num(w_13217) * 0.42)), Value((H7_13221 - 2.7)), Value(1.9), Value(2.0), null}; invoke(t9617, NM(476), SITE(5981), t9618, uint32_t(5)); }); });
(void)({ const Value t9619 = P15_13211; ({ const Value t9620[] = {Value(((num(w_13217) * 0.42) + 0.95)), Value((H7_13221 - 1.6)), Value(0.6), listed({Value(206.0), Value(168.0), Value(110.0)}), Value(false)}; invoke(t9619, NM(349), SITE(5982), t9620, uint32_t(5)); }); });
(void)({ const Value t9621 = P15_13211; ({ const Value t9622[] = {listed({listed({Value(((num(w_13217) * 0.42) + 0.3)), Value((H7_13221 - 2.6))}), listed({Value(((num(w_13217) * 0.42) + 0.95)), Value((H7_13221 - 1.7))}), listed({Value(((num(w_13217) * 0.42) + 1.6)), Value((H7_13221 - 2.6))})}), listed({Value(110.0), Value(130.0), Value(170.0)}), Value(false)}; invoke(t9621, NM(562), SITE(5983), t9622, uint32_t(3)); }); });
}
}
}
}
if (truthy(get(o_13208, NM(636), SITE(5984)))) {
{
Value names6_13294 = ({ const Value t9625 = ({ const Value t9624 = ({ const Value t9623 = get(o_13208, NM(659), SITE(5985)); truthy(t9623) ? t9623 : element(G.trades_1414, k_13216); }); truthy(t9624) ? t9624 : element(G.SHOPS_1411, k_13216); }); truthy(t9625) ? t9625 : get(G.SHOPS_1411, NM(292), SITE(5986)); }); Value t0_13295 = element(names6_13294, (({ Value t9631 = get(o_13208, NM(653), SITE(5992)); !equal(t9631, ({ 0.0; undefined; })); }) ? ({ Value t9628 = ({ double t9627 = ({ Value t9626 = get(o_13208, NM(653), SITE(5987)); Jmod(num(t9626), num(lengthOf(names6_13294, SITE(5988)))); }); add(Value(t9627), lengthOf(names6_13294, SITE(5989))); }); Jmod(num(t9628), num(lengthOf(names6_13294, SITE(5990)))); }) : double(i32(({ Value t9630 = ({ const Value t9629[] = {Value(13.0)}; call(r4_13210, undefined, t9629, uint32_t(1)); }); (num(t9630) * num(lengthOf(names6_13294, SITE(5991)))); })) | i32(0.0)))); Value t_13296 = (truthy(({ const Value t9636 = regex(TX(609), ""); ({ const Value t9637[] = {t0_13295}; invoke(t9636, NM(72), SITE(5997), t9637, uint32_t(1)); }); })) ? ({ Value t9635 = G.INNS_1413; element(t9635, Jmod((Jmod(({ double t9634 = (std::floor(({ Value t9633 = ({ const Value t9632 = get(o_13208, NM(653), SITE(5993)); truthy(t9632) ? t9632 : Value(0.0); }); (num(t9633) / num(lengthOf(names6_13294, SITE(5994)))); })) * 3.0); (t9634 + double(i32(num(get(get(K2_13204, NM(500), SITE(5995)), NM(492), SITE(5996)))) & i32(7.0))); }), 8.0) + 8.0), 8.0)); }) : t0_13295); double open__13297 = ({ double t9647 = ({ Value t9644 = ({ const Value t9638 = L5_13215; ({ const Value t9639[] = {({ const Value t9640[] = {Value(14.0)}; call(r4_13210, undefined, t9640, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t9638, NM(220), SITE(5998), t9639, uint32_t(4)); }); }); (num(t9644) * (1.0 - (0.8 * num(({ const Value t9641[] = {get(K2_13204, NM(488), SITE(5999)), add(Value(22.0), ({ const Value t9642[] = {Value(15.0)}; call(r4_13210, undefined, t9642, uint32_t(1)); })), add(Value(22.1), ({ const Value t9643[] = {Value(15.0)}; call(r4_13210, undefined, t9643, uint32_t(1)); }))}; call(G.ease_267, undefined, t9641, uint32_t(3)); }))))); }); (t9647 * (({ Value t9646 = get(K2_13204, NM(488), SITE(6000)); less(t9646, add(Value(5.0), ({ const Value t9645[] = {Value(15.0)}; call(r4_13210, undefined, t9645, uint32_t(1)); })), 0); }) ? 0.2 : 1.0)); }); Value q2_13298 = ({ Value t9649 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(120.0), Value(90.0), Value(60.0)}), listed({Value(70.0), Value(72.0), Value(78.0)})}); element(t9649, double(i32((num(({ const Value t9648[] = {Value(16.0)}; call(r4_13210, undefined, t9648, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t9650 = P15_13211; ({ const Value t9651[] = {Value(0.0), Value((-0.3)), w_13217, Value((g0_13219 + 0.1)), (brick2_13224 ? ({ const Value t9652 = wall6_13223; ({ const Value t9653[] = {Value(function(w641, "", 1, {}, 2))}; invoke(t9652, NM(16), SITE(6001), t9653, uint32_t(1)); }); }) : ({ const Value t9654 = wall6_13223; ({ const Value t9655[] = {Value(function(w642, "", 1, {}, 2))}; invoke(t9654, NM(16), SITE(6002), t9655, uint32_t(1)); }); }))}; invoke(t9650, NM(476), SITE(6003), t9651, uint32_t(5)); }); });
Value G22_13299 = ({ const Value t9656[] = {({ const Value t9657[] = {({ const Value t9658 = L5_13215; ({ const Value t9659[] = {listed({Value(84.0), Value(98.0), Value(106.0)})}; invoke(t9658, NM(193), SITE(6004), t9659, uint32_t(1)); }); }), G.WARM4_1157, Value((0.62 * open__13297))}; call(mixc18_13214, undefined, t9657, uint32_t(3)); })}; call(css12_13213, undefined, t9656, uint32_t(1)); });
(void)({ const Value t9660 = P15_13211; ({ const Value t9661[] = {Value(0.6), Value(0.5), Value((num(w_13217) * 0.52)), Value(2.2), G22_13299}; invoke(t9660, NM(476), SITE(6005), t9661, uint32_t(5)); }); });
(void)({ const Value t9662 = P15_13211; ({ const Value t9663[] = {Value(((num(w_13217) * 0.52) + 1.0)), Value(0.0), Value(1.2), Value(2.5), G22_13299}; invoke(t9662, NM(476), SITE(6006), t9663, uint32_t(5)); }); });
if (less(w_13217, Value(9.0), 1)) {
(void)({ const Value t9664 = P15_13211; ({ const Value t9665[] = {Value(((num(w_13217) * 0.52) + 2.6)), Value(0.5), Value(((num(w_13217) * 0.48) - 3.2)), Value(2.2), G22_13299}; invoke(t9664, NM(476), SITE(6007), t9665, uint32_t(5)); }); });
}
if (near__13237) {
{
(void)({ const Value t9666[] = {K2_13204, P15_13211, Value(0.6), Value(0.5), Value((num(w_13217) * 0.52)), Value(2.2), made(SHAPE(91), {t_13296, add(get(o_13208, NM(492), SITE(6008)), Value(1.0)), Value(open__13297)})}; call(G.goods_7367, undefined, t9666, uint32_t(7)); });
if (less(w_13217, Value(9.0), 1)) {
(void)({ const Value t9667[] = {K2_13204, P15_13211, Value(((num(w_13217) * 0.52) + 2.6)), Value(0.5), Value(((num(w_13217) * 0.48) - 3.2)), Value(2.2), made(SHAPE(91), {t_13296, add(get(o_13208, NM(492), SITE(6009)), Value(2.0)), Value(open__13297)})}; call(G.goods_7367, undefined, t9667, uint32_t(7)); });
}
(void)({ const Value t9668 = P15_13211; ({ const Value t9669[] = {listed({listed({listed({Value((0.6 + (num(w_13217) * 0.26))), Value(0.5)}), listed({Value((0.6 + (num(w_13217) * 0.26))), Value(2.7)})})}), listed({Value(206.0), Value(204.0), Value(196.0)}), Value(1.1)}; invoke(t9668, NM(210), SITE(6010), t9669, uint32_t(3)); }); });
}
}
if (less(({ const Value t9670[] = {Value(17.0)}; call(r4_13210, undefined, t9670, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t9671 = P15_13211; ({ const Value t9672[] = {Value(0.3), Value(3.36), Value((num(w_13217) - 0.6)), Value(0.7), q2_13298}; invoke(t9671, NM(476), SITE(6011), t9672, uint32_t(5)); }); });
{ double e_13302 = 0.0;
for (; (e_13302 < 8.0); (e_13302 = (e_13302 + 1.0))) {
(void)({ const Value t9674 = P15_13211; ({ const Value t9675[] = {listed({listed({Value((0.4 + (({ double t9676 = (num(w_13217) - 0.8); (t9676 * e_13302); }) / 8.0))), Value(3.36)}), listed({Value((0.4 + (({ double t9677 = (num(w_13217) - 0.8); (t9677 * (e_13302 + 1.0)); }) / 8.0))), Value(3.36)}), listed({Value((0.1 + (({ double t9678 = (num(w_13217) - 0.2); (t9678 * (e_13302 + 1.0)); }) / 8.0))), Value(2.6)}), listed({Value((0.1 + (({ double t9679 = (num(w_13217) - 0.2); (t9679 * e_13302); }) / 8.0))), Value(2.6)})}), (truthy(double(i32(e_13302) & i32(1.0))) ? listed({Value(226.0), Value(222.0), Value(212.0)}) : q2_13298), Value(false)}; invoke(t9674, NM(562), SITE(6012), t9675, uint32_t(3)); }); });
} }
}
} else {
(void)({ const Value t9680 = P15_13211; ({ const Value t9681[] = {Value(0.3), Value(2.85), Value((num(w_13217) - 0.6)), Value(0.75), q2_13298}; invoke(t9680, NM(476), SITE(6013), t9681, uint32_t(5)); }); });
}
(void)({ const Value t9684 = ({ const Value t9682 = K2_13204; ({ const Value t9683[] = {Value(Jmax(8.0, Jmin(12.5, ((0.62 * m3_13207) * 1.9)))), Value(700.0)}; invoke(t9682, NM(586), SITE(6014), t9683, uint32_t(2)); }); }); set(c2_13212, NM(26), t9684, SITE(6015)); t9684; });
if (({ Value t9687 = get(({ const Value t9685 = c2_13212; ({ const Value t9686[] = {t_13296}; invoke(t9685, NM(28), SITE(6016), t9686, uint32_t(1)); }); }), NM(29), SITE(6017)); less(t9687, Value(((num(w_13217) * m3_13207) - 8.0)), 0); })) {
{
(void)({ const Value t9688 = TX(11); set(c2_13212, NM(31), t9688, SITE(6018)); t9688; });
(void)({ const Value t9690 = ({ const Value t9689[] = {listed({Value(244.0), Value(238.0), Value(222.0)}), Value((0.6 + (0.4 * Jmax(num(get(L5_13215, NM(576), SITE(6019))), open__13297))))}; call(css12_13213, undefined, t9689, uint32_t(2)); }); set(c2_13212, NM(27), t9690, SITE(6020)); t9690; });
(void)({ const Value t9691 = c2_13212; ({ const Value t9692[] = {t_13296, ({ const Value t9693 = P15_13211; ({ const Value t9694[] = {Value((num(w_13217) / 2.0))}; invoke(t9693, NM(477), SITE(6021), t9694, uint32_t(1)); }); }), ({ const Value t9695 = P15_13211; ({ const Value t9696[] = {Value((less(({ const Value t9697[] = {Value(17.0)}; call(r4_13210, undefined, t9697, uint32_t(1)); }), Value(0.5), 0) ? 3.48 : 2.98))}; invoke(t9695, NM(560), SITE(6022), t9696, uint32_t(1)); }); })}; invoke(t9691, NM(33), SITE(6023), t9692, uint32_t(3)); }); });
(void)({ const Value t9698 = TX(13); set(c2_13212, NM(31), t9698, SITE(6024)); t9698; });
}
}
}
} else {
{
double a2_13303 = ((d_13231 * double(i32(nx_13230) >> (u32(1.0) & 31))) + ((d_13231 - 1.2) / 2.0));
(void)({ const Value t9699 = P15_13211; ({ const Value t9700[] = {Value(a2_13303), Value(0.0), Value(1.2), Value(2.2), ({ Value t9702 = listed({listed({Value(92.0), Value(64.0), Value(46.0)}), listed({Value(70.0), Value(96.0), Value(78.0)}), listed({Value(120.0), Value(60.0), Value(50.0)}), listed({Value(70.0), Value(76.0), Value(88.0)})}); element(t9702, double(i32((num(({ const Value t9701[] = {Value(18.0)}; call(r4_13210, undefined, t9701, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t9699, NM(476), SITE(6025), t9700, uint32_t(5)); }); });
if (equal(k_13216, TX(601))) {
(void)({ const Value t9703 = P15_13211; ({ const Value t9704[] = {Value((a2_13303 - 0.3)), Value(0.0), Value(1.9), Value(2.9), listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t9703, NM(476), SITE(6026), t9704, uint32_t(5)); }); });
}
}
}
return undefined;
}
// raceBends 48449
Value w651(const Call& c) { Globals& G = *now_; (void)c;     Value d_13372 = c[0]; const Value t9833 = c[1]; needObject(t9833); Value L5_13373 = get(t9833, NM(207), SITE(6114)); Value turn8_13374 = get(t9833, NM(639), SITE(6115)); Value R6_13375 = get(t9833, NM(329), SITE(6116)); Value items_13376 = get(t9833, NM(663), SITE(6117)); 
Value F6_13377 = ({ Value t9835 = G.FEEL_1459; element(t9835, ({ const Value t9834[] = {R6_13375}; call(G.feelOf_1461, undefined, t9834, uint32_t(1)); })); }); Value arcs_13378 = Value(array()); Value calm2_13379 = ({ const Value t9838 = ({ const Value t9836 = items_13376; ({ const Value t9837[] = {Value(function(w652, "", 1, {}, 2))}; invoke(t9836, NM(70), SITE(6118), t9837, uint32_t(1)); }); }); ({ const Value t9839[] = {Value(function(w653, "", 1, {}, 2))}; invoke(t9838, NM(16), SITE(6119), t9839, uint32_t(1)); }); }); double stop2_13380 = (num(L5_13373) - 760.0);
Box* x_13381 = box(({ const Value t9840 = d_13372; ({ const Value t9841[] = {Value(140.0), Value(420.0)}; invoke(t9840, NM(664), SITE(6120), t9841, uint32_t(2)); }); })); Box* psi_13382 = box(Value(0.0)); Box* side8_13383 = box(({ const Value t9842 = d_13372; invoke(t9842, NM(653), SITE(6121), nullptr, uint32_t(0)); })); Box* over25_13384 = box(Value(false));


Value PLAY3_13390 = made(SHAPE(99), {Value(function(w661, "sweep", 0, {F6_13377, d_13372, Value(reinterpret_cast<uint64_t>(side8_13383), 0), Value(reinterpret_cast<uint64_t>(x_13381), 0), Value(stop2_13380), Value(reinterpret_cast<uint64_t>(over25_13384), 0), arcs_13378, Value(reinterpret_cast<uint64_t>(psi_13382), 0), L5_13373, turn8_13374, calm2_13379}, 0)), Value(function(w662, "hard", 0, {F6_13377, d_13372, Value(reinterpret_cast<uint64_t>(x_13381), 0), Value(reinterpret_cast<uint64_t>(side8_13383), 0), Value(stop2_13380), Value(reinterpret_cast<uint64_t>(over25_13384), 0), arcs_13378, Value(reinterpret_cast<uint64_t>(psi_13382), 0), L5_13373, turn8_13374, calm2_13379}, 0)), Value(function(w663, "ess", 0, {d_13372, Value(reinterpret_cast<uint64_t>(over25_13384), 0), F6_13377, Value(reinterpret_cast<uint64_t>(x_13381), 0), Value(reinterpret_cast<uint64_t>(side8_13383), 0), Value(stop2_13380), arcs_13378, Value(reinterpret_cast<uint64_t>(psi_13382), 0), L5_13373, turn8_13374, calm2_13379}, 0)), Value(function(w664, "pair", 0, {F6_13377, Value(reinterpret_cast<uint64_t>(over25_13384), 0), d_13372, Value(reinterpret_cast<uint64_t>(side8_13383), 0), Value(reinterpret_cast<uint64_t>(x_13381), 0), Value(stop2_13380), arcs_13378, Value(reinterpret_cast<uint64_t>(psi_13382), 0), L5_13373, turn8_13374, calm2_13379}, 0))});
{ double n3_13422 = 0.0;
for (; ((n3_13422 < 400.0) && !truthy(over25_13384->v)); (n3_13422 = (n3_13422 + 1.0))) {
(void)({ const Value t9844 = PLAY3_13390; const Value t9845 = element(t9844, ({ Value t9850 = (equal(F6_13377, get(G.FEEL_1459, NM(669), SITE(6124))) ? listed({TX(617), TX(618), TX(619), TX(617)}) : listed({TX(617), TX(619), TX(618), (truthy(({ const Value t9848 = d_13372; ({ const Value t9849[] = {Value(0.4)}; invoke(t9848, NM(668), SITE(6123), t9849, uint32_t(1)); }); })) ? TX(620) : (truthy(({ const Value t9846 = d_13372; ({ const Value t9847[] = {Value(0.5)}; invoke(t9846, NM(668), SITE(6122), t9847, uint32_t(1)); }); })) ? TX(619) : TX(617)))})); element(t9850, Jmod(n3_13422, 4.0)); })); call(t9845, t9844, nullptr, uint32_t(0)); });
} }
double from4_13391 = ({ Value t9856 = (truthy(lengthOf(arcs_13378, SITE(6129))) ? add(({ Value t9855 = get(({ const Value t9851 = arcs_13378; ({ const Value t9852[] = {Value((-1.0))}; invoke(t9851, NM(81), SITE(6125), t9852, uint32_t(1)); }); }), NM(7), SITE(6126)); add(t9855, get(({ const Value t9853 = arcs_13378; ({ const Value t9854[] = {Value((-1.0))}; invoke(t9853, NM(81), SITE(6127), t9854, uint32_t(1)); }); }), NM(85), SITE(6128))); }), Value(20.0)) : Value(200.0)); Jmax(num(t9856), (num(L5_13373) - 1100.0)); }); double len3_13392 = ((num(L5_13373) - from4_13391) - 100.0); double ramp_13393 = Jmin(200.0, (len3_13392 / 4.0)); double last4_13394 = ((num(turn8_13374) - num(psi_13382->v)) / (len3_13392 - ramp_13393));
(void)({ const Value t9857 = arcs_13378; ({ const Value t9858[] = {made(SHAPE(100), {Value(from4_13391), Value(len3_13392), Value(ramp_13393), Value(last4_13394), psi_13382->v, Value(std::fabs((1.0 / ({ const double t9859 = last4_13394; truthy(t9859) ? t9859 : 1e-9; }))))})}; invoke(t9857, NM(2), SITE(6130), t9858, uint32_t(1)); }); });
return arcs_13378;
}
// function 48966
Value w733(const Call& c) { (void)c;   const Value x_13811 = c.fn->held_()[0]; const Value what_13800 = c.fn->held_()[1]; const double r4_13812 = num(c.fn->held_()[2]);  Value i_13814 = c[0]; 
return Value((equal(get(i_13814, NM(83), SITE(6620)), TX(616)) ? ({ double t10657 = std::fabs((num(get(i_13814, NM(7), SITE(6613))) - num(x_13811))); (t10657 < (equal(get(i_13814, NM(478), SITE(6615)), what_13800) ? 8000.0 : (less(get(i_13814, NM(493), SITE(6614)), Value(180.0), 1) ? 0.0 : r4_13812))); }) : (equal(get(i_13814, NM(83), SITE(6619)), TX(642)) ? false : (less(x_13811, Value((num(get(i_13814, NM(7), SITE(6616))) - 200.0)), 1) && less(x_13811, add(({ Value t10659 = get(i_13814, NM(7), SITE(6617)); add(t10659, ({ const Value t10658 = get(i_13814, NM(85), SITE(6618)); truthy(t10658) ? t10658 : Value(0.0); })); }), Value(200.0)), 0)))));
}
// levelOf2 48578
Value f755(Value c2_13893, Box* REG_13435, Box* seed2_13432) { Globals& G = *now_; 
Value R6_13894 = element(REG_13435->v, get(c2_13893, NM(199), SITE(6724)));
return (truthy(({ const Value t10774 = ({ const Value t10773 = get(R6_13894, NM(699), SITE(6729)); truthy(t10773) ? t10773 : get(R6_13894, NM(701), SITE(6730)); }); truthy(t10774) ? t10774 : get(R6_13894, NM(90), SITE(6731)); })) ? get(R6_13894, NM(702), SITE(6725)) : Value(({ Value t10772 = get(R6_13894, NM(702), SITE(6726)); (num(t10772) * num(({ const Value t10770[] = {Value(0.8), Value(1.25), ({ const Value t10771[] = {seed2_13432->v, Value(31.0), get(c2_13893, NM(632), SITE(6727)), get(c2_13893, NM(495), SITE(6728))}; call(G.hash_268, undefined, t10771, uint32_t(4)); })}; call(G.mix3_265, undefined, t10770, uint32_t(3)); }))); })));
}
// each4 49165
Value f812(double a2_14062, Value b_14063, Value f3_14064, Box* find2_13473, Box* here3_13472, Box* journeys9_13442, Box* JOURNEYS_13436, Box* seed2_13432, Box* N8_13450, Box* chapters_13444, Box* build9_13468) { 
Value c2_14065 = f783(Value(a2_14062), here3_13472, journeys9_13442, JOURNEYS_13436, seed2_13432, N8_13450, chapters_13444, build9_13468);
while (true) {
{
(void)({ const Value t11009[] = {c2_14065}; call(f3_14064, undefined, t11009, uint32_t(1)); });
if (less(get(c2_14065, NM(101), SITE(6927)), b_14063, 3)) {
break;
}
(void)(c2_14065 = f783(add(get(c2_14065, NM(101), SITE(6928)), Value(0.01)), here3_13472, journeys9_13442, JOURNEYS_13436, seed2_13432, N8_13450, chapters_13444, build9_13468));
}
}
return undefined;
}
// one11 55915
Value f923(double q3_15105, double on14_15106, Value z0_15098, Value z1_15099, Value a2_15096, Value b_15097, Value tint4_15101, double dz_15100) { Globals& G = *now_; 
Value Zn_15107 = (equal(z0_15098, null) ? Value((0.4 * num(add(z1_15099, Value(q3_15105))))) : add(z0_15098, Value(q3_15105))); double n3_15108 = (1.0 / num(Zn_15107)); double f3_15109 = (1.0 / num(add(z1_15099, Value(q3_15105)))); double h4_15110 = (equal(z0_15098, null) ? 64.0 : G.NY2_1786); Value cv_15111 = ({ const Value t13130[] = {add(TX(199), ({ Arr* t13131 = array(6); t13131->push(a2_15096); t13131->push(b_15097); t13131->push(({ const Value t13132 = z0_15098; !t13132.none() ? t13132 : Value((-99.0)); })); t13131->push(z1_15099); t13131->push(Value(q3_15105)); spread(t13131, tint4_15101); const Value t13131r = call(G.key__1798, undefined, t13131->a, uint32_t(t13131->n)); keep(t13131); t13131r; })), Value(G.NX2_1785), Value(h4_15110), Value(function(w924, "", 2, {Value(f3_15109), Value(n3_15108), Value(h4_15110), Value(q3_15105), b_15097, z1_15099, a2_15096, z0_15098, Zn_15107}, 2))}; call(G.bake_1795, undefined, t13130, uint32_t(4)); });
double un2_15112 = (1.0 / num((equal(z0_15098, null) ? Zn_15107 : add(z0_15098, Value(dz_15100)))));
return ({ const Value t13133 = cv_15111; !truthy(t13133) ? t13133 : made(SHAPE(158), {cv_15111, Value(on14_15106), Value((G.APART3_1782 * un2_15112)), Value(un2_15112), Value((1.0 / num(add(z1_15099, Value(dz_15100)))))}); });
}
// function 55916
Value w924(const Call& c) { Globals& G = *now_; (void)c;   const double f3_15109 = num(c.fn->held_()[0]); const double n3_15108 = num(c.fn->held_()[1]); const double h4_15110 = num(c.fn->held_()[2]); const double q3_15105 = num(c.fn->held_()[3]); const Value b_15097 = c.fn->held_()[4]; const Value z1_15099 = c.fn->held_()[5]; const Value a2_15096 = c.fn->held_()[6]; const Value z0_15098 = c.fn->held_()[7]; const Value Zn_15107 = c.fn->held_()[8];  Value i_15113 = c[0]; Value j_15114 = c[1]; 
double Z7_15115 = (1.0 / (f3_15109 + (((n3_15108 - f3_15109) * num(add(j_15114, Value(0.5)))) / h4_15110))); double d_15116 = ((({ double t13135 = ((({ Value t13134 = add(i_15113, Value(0.5)); (num(t13134) / G.NX2_1785); }) * 2.0) - 1.0); (t13135 * G.APART3_1782); }) * Z7_15115) * n3_15108);
return Value(({ double t13140 = ({ Value t13138 = ({ const Value t13136[] = {Value(d_15116)}; call(G.wave_1790, undefined, t13136, uint32_t(1)); }); (num(t13138) * f921(d_15116, ({ const Value t13137[] = {Value((Z7_15115 - q3_15105)), b_15097, z1_15099}; call(G.back_1800, undefined, t13137, uint32_t(3)); }), 0.0, a2_15096, b_15097)); }); (t13140 * num((equal(z0_15098, null) ? ({ const Value t13139[] = {Value((Z7_15115 / num(Zn_15107))), Value(1.0), Value(1.35)}; call(G.ease_267, undefined, t13139, uint32_t(3)); }) : Value(1.0)))); }));
}
// on14 58454
Value f1090(Value f3_15686, Box* c2_15418) { 
return Value(function(w1091, "", 1, {Value(reinterpret_cast<uint64_t>(c2_15418), 0), f3_15686}, 2));
}
// tint4 59119
Value f1103(Value v_15869, Value o_15783) { 
return (truthy(get(o_15783, NM(168), SITE(10443))) ? ({ const Value t16300 = o_15783; ({ const Value t16301[] = {v_15869}; invoke(t16300, NM(168), SITE(10442), t16301, uint32_t(1)); }); }) : v_15869);
}
// function 65923
static Sleeper g1629(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value k_17990 = c.fn->held_()[0]; const Value S44_17988 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t24912 = k_17990; ({ const Value t24913[] = {add(element(get(S44_17988, NM(603), SITE(15945)), 1.0), Value(8.0)), get(k_17990, NM(493), SITE(15946)), made(SHAPE(270), {Value(1.35)})}; invoke(t24912, NM(1127), SITE(15947), t24913, uint32_t(3)); }); })});
(void)({ const bool t24914 = true; set(k_17990, NM(1135), Value(t24914), SITE(15948)); t24914; });
co_return undefined;
}
Value w1629(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1629(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66019
Value w1640(const Call& c) { (void)c;   const Value S44_18005 = c.fn->held_()[0];   
return ({ const Value t25128 = get(get(S44_18005, NM(219), SITE(16100)), NM(1012), SITE(16101)); truthy(t25128) ? t25128 : Value(less(get(get(S44_18005, NM(219), SITE(16102)), NM(1153), SITE(16103)), Value(0.4), 1)); });
}
// function 66186
Value w1663(const Call& c) { (void)c;     Value q2_18061 = c[0]; 
return ({ const Value t25449 = q2_18061; ({ const Value t25450[] = {Value(1.0)}; invoke(t25449, NM(143), SITE(16326), t25450, uint32_t(1)); }); });
}
// function 68832
Value w1829(const Call& c) { (void)c;     Value a2_18607 = c[0]; 
return ({ const Value t28772 = a2_18607; ({ const Value t28773[] = {TX(1129), Value(2.4), made(SHAPE(272), {Value(1.0)})}; invoke(t28772, NM(1131), SITE(18442), t28773, uint32_t(3)); }); });
}
// recipe 73729
Value f1977(Value o_19768, Value q2_19769, Value out10_19770) { Globals& G = *now_; if (missing(out10_19770)) out10_19770 = Value(object()); 
const Value t31667 = q2_19769; needObject(t31667); Value land2_19771 = get(t31667, NM(104), SITE(20389)); Value seed2_19772 = get(t31667, NM(492), SITE(20390)); Value s2_19773 = get(t31667, NM(103), SITE(20391)); Value t_19774 = get(t31667, NM(174), SITE(20392)); Value t31668 = get(t31667, NM(576), SITE(20393)); if (t31668.undef()) t31668 = Value(200.0); Value day17_19775 = t31668; Value t31669 = get(t31667, NM(677), SITE(20394)); if (t31669.undef()) t31669 = Value(0.87); Value lat2_19776 = t31669; Value t31670 = get(t31667, NM(605), SITE(20395)); if (t31670.undef()) t31670 = Value(30.0); Value el2_19777 = t31670; Value c2_19778 = ({ const Value t31671[] = {({ const Value t31672 = get(o_19768, NM(533), SITE(20396)); !t31672.none() ? t31672 : Value(0.0); })}; call(G.clamp4_264, undefined, t31671, uint32_t(1)); }); Value R6_19779 = ({ const Value t31673 = get(q2_19769, NM(650), SITE(20397)); truthy(t31673) ? t31673 : Value(object()); }); Value sere_19781 = f1978(TX(1799), R6_19779); double h4_19782 = Jmod((Jmod(num(t_19774), 24.0) + 24.0), 24.0); double doy_19783 = ({ double t31676 = ({ double t31675 = ({ Value t31674 = add(day17_19775, Value((num(t_19774) / 24.0))); Jmod(num(t31674), G.YEAR3_2304); }); (t31675 + G.YEAR3_2304); }); Jmod(t31676, G.YEAR3_2304); }); bool south_19784 = less(lat2_19776, Value(0.0), 0); Value T6_19785 = add(Value((num(day17_19775) * 24.0)), t_19774); Value temp_19786 = ({ const Value t31677 = get(o_19768, NM(490), SITE(20398)); !t31677.none() ? t31677 : Value(15.0); }); Value rain2_19787 = ({ const Value t31678[] = {({ const Value t31680 = ({ const Value t31679 = get(o_19768, NM(481), SITE(20399)); !t31679.none() ? t31679 : get(o_19768, NM(489), SITE(20400)); }); !t31680.none() ? t31680 : Value(0.0); })}; call(G.clamp4_264, undefined, t31678, uint32_t(1)); }); Value fit5_19788 = ({ const Value t31681 = element(G.FIT_2308, land2_19771); truthy(t31681) ? t31681 : get(G.FIT_2308, NM(799), SITE(20401)); });
double summer3_19789 = (0.5 - (0.5 * std::cos(({ double t31682 = ((doy_19783 - (south_19784 ? 202.0 : 20.0)) / G.YEAR3_2304); (t31682 * G.TAU26_2302); })))); Value warm16_19790 = ({ const Value t31683[] = {temp_19786, Value(5.0), Value(21.0)}; call(G.ease_267, undefined, t31683, uint32_t(3)); }); double grow3_19791 = ({ double t31685 = (num(({ const Value t31684[] = {Value(h4_19782)}; call(G.day__2310, undefined, t31684, uint32_t(1)); })) * num(warm16_19790)); (t31685 * (1.0 - (0.2 * num(sere_19781)))); }); double late3_19792 = ({ double t31690 = ({ Value t31688 = ({ const Value t31686[] = {Value(h4_19782), Value(11.8), Value(15.0)}; call(G.ease_267, undefined, t31686, uint32_t(3)); }); (num(t31688) * (1.0 - num(({ const Value t31687[] = {Value(h4_19782), Value(20.5), Value(23.6)}; call(G.ease_267, undefined, t31687, uint32_t(3)); })))); }); (t31690 * num(({ const Value t31689[] = {temp_19786, Value(12.0), Value(24.0)}; call(G.ease_267, undefined, t31689, uint32_t(3)); }))); }); Value sea_19793 = f1978(TX(646), R6_19779); double low__19794 = (equal(land2_19771, TX(56)) ? 0.7 : (equal(land2_19771, TX(48)) ? (0.7 - (0.45 * num(sere_19781))) : 0.0)); Value crag2_19795 = ({ const Value t31691[] = {Value(low__19794), Value(0.7), f1978(TX(1800), R6_19779)}; call(G.mix3_265, undefined, t31691, uint32_t(3)); }); Value hills6_19796 = ({ const Value t31692[] = {crag2_19795, Value(1.0), f1978(TX(622), R6_19779)}; call(G.mix3_265, undefined, t31692, uint32_t(3)); }); Value wind_19797 = ({ const Value t31693[] = {Value((num(({ const Value t31694 = get(o_19768, NM(600), SITE(20402)); !t31694.none() ? t31694 : Value(3.0); })) / 12.0))}; call(G.clamp4_264, undefined, t31693, uint32_t(1)); }); double frost_19798 = (1.0 - num(({ const Value t31695[] = {temp_19786, Value((-3.0)), Value(8.0)}; call(G.ease_267, undefined, t31695, uint32_t(3)); })));
Value own9_19799 = made(SHAPE(380), {Value(1.05), Value(1.0), Value(0.85), Value(0.8), Value(0.7), Value(0.9), Value(0.75), Value(1.0), Value((0.12 + (1.5 * grow3_19791))), Value(((0.22 + (1.5 * grow3_19791)) + (0.5 * num(sea_19793)))), Value((0.2 + (1.2 * grow3_19791))), Value((0.05 + ((1.3 * grow3_19791) * (0.4 + (0.6 * summer3_19789))))), Value((0.15 + ((0.8 * num(warm16_19790)) * (0.4 + (0.6 * summer3_19789))))), Value(((1.9 * late3_19792) * (((equal(land2_19771, TX(47)) || equal(land2_19771, TX(493))) || equal(land2_19771, TX(509))) ? (0.25 + (0.75 * summer3_19789)) : (summer3_19789 * summer3_19789)))), Value((1.1 - (0.3 * grow3_19791))), Value(1.0), Value((((1.1 - (0.4 * grow3_19791)) + (0.5 * num(sea_19793))) + (0.3 * frost_19798))), Value((({ double t31696 = (1.05 + (0.4 * num(sea_19793))); (t31696 + (0.3 * num(wind_19797))); }) - (0.25 * grow3_19791))), Value(({ double t31702 = (0.55 + (0.7 * ({ double t31701 = ({ Value t31699 = ({ const Value t31697[] = {Value(h4_19782), Value(4.0), Value(5.5)}; call(G.ease_267, undefined, t31697, uint32_t(3)); }); (num(t31699) * (1.0 - num(({ const Value t31698[] = {Value(h4_19782), Value(8.0), Value(10.0)}; call(G.ease_267, undefined, t31698, uint32_t(3)); })))); }); Jmax(t31701, num(({ const Value t31700[] = {Value(h4_19782), Value(16.0), Value(18.5)}; call(G.ease_267, undefined, t31700, uint32_t(3)); }))); }))); (t31702 + (0.3 * num(sea_19793))); })), Value(((0.3 + (0.75 * grow3_19791)) + (0.25 * num(wind_19797)))), Value((0.1 + ((((0.9 * late3_19792) + (0.3 * num(wind_19797))) * (0.35 + (0.65 * summer3_19789))) * num(warm16_19790)))), Value((0.7 + (0.6 * frost_19798))), Value(({ double t31703 = (0.25 + (0.9 * num(hills6_19796))); (t31703 * (0.55 + (0.8 * num(wind_19797)))); })), Value((0.4 + (0.4 * num(wind_19797)))), Value((((({ double t31706 = (1.5 * num(({ const Value t31704[] = {Value(h4_19782), Value(4.5), Value(7.0)}; call(G.ease_267, undefined, t31704, uint32_t(3)); }))); (t31706 * (1.0 - num(({ const Value t31705[] = {Value(h4_19782), Value(11.0), Value(14.5)}; call(G.ease_267, undefined, t31705, uint32_t(3)); })))); }) * summer3_19789) * num(warm16_19790)) + 0.12)), Value((((0.1 + ({ double t31709 = (1.25 * num(({ const Value t31707[] = {Value(h4_19782), Value(15.5), Value(18.5)}; call(G.ease_267, undefined, t31707, uint32_t(3)); }))); (t31709 * (1.0 - num(({ const Value t31708[] = {Value(h4_19782), Value(21.5), Value(23.5)}; call(G.ease_267, undefined, t31708, uint32_t(3)); })))); })) * summer3_19789) * num(warm16_19790)))});
(void)({ const Value t31710 = own9_19799; const Value t31712 = get(t31710, NM(1268), SITE(20403)); const double t31713 = (num(t31712) * (1.0 - (0.6 * num(sere_19781)))); set(t31710, NM(1268), Value(t31713), SITE(20404)); t31713; });
(void)({ const Value t31714 = own9_19799; const Value t31716 = get(t31714, NM(1177), SITE(20405)); const double t31717 = (num(t31716) * (1.0 - (0.5 * num(sere_19781)))); set(t31714, NM(1177), Value(t31717), SITE(20406)); t31717; });
if (equal(land2_19771, TX(493))) {
{
(void)({ const Value t31718 = own9_19799; const Value t31720 = get(t31718, NM(1268), SITE(20407)); const double t31721 = (num(t31720) * (1.0 + (3.0 * num(sea_19793)))); set(t31718, NM(1268), Value(t31721), SITE(20408)); t31721; });
(void)({ const Value t31722 = own9_19799; const Value t31724 = get(t31722, NM(1177), SITE(20409)); const double t31725 = (num(t31724) * (1.0 + (1.5 * num(sea_19793)))); set(t31722, NM(1177), Value(t31725), SITE(20410)); t31725; });
(void)({ const Value t31726 = own9_19799; const Value t31728 = get(t31726, NM(1262), SITE(20411)); const double t31729 = (num(t31728) * (1.0 - (0.9 * num(sea_19793)))); set(t31726, NM(1262), Value(t31729), SITE(20412)); t31729; });
(void)({ const Value t31730 = own9_19799; const Value t31732 = get(t31730, NM(1260), SITE(20413)); const double t31733 = (num(t31732) * (1.0 - (0.85 * num(sea_19793)))); set(t31730, NM(1260), Value(t31733), SITE(20414)); t31733; });
}
}
Value w_19800 = ({ const Value t31735 = out10_19770; Value t31734 = get(t31735, NM(4), SITE(20415)); if (!truthy(t31734)) { t31734 = Value(object()); set(t31735, NM(4), t31734, SITE(20416)); } t31734; });
double sum5_19801 = 0.0;
{ double i_19814 = 0.0;
for (; ({ double t31737 = i_19814; less(Value(t31737), lengthOf(G.NAMES4_2306, SITE(20417)), 0); }); (i_19814 = (i_19814 + 1.0))) {
{
Value k_19815 = ({ Value t31738 = G.NAMES4_2306; element(t31738, i_19814); }); double n3_19816 = ({ double t31743 = (0.68 * num(({ const Value t31739[] = {seed2_19772, Value((3000.0 + i_19814)), Value(({ double t31740 = (num(s2_19773) / G.WAY2_2312); (t31740 + (num(T6_19785) * G.HOURS_2313)); }))}; call(G.noise_269, undefined, t31739, uint32_t(3)); }))); (t31743 + (0.42 * num(({ const Value t31741[] = {seed2_19772, Value((3040.0 + i_19814)), Value(({ double t31742 = (num(s2_19773) / (G.WAY2_2312 * 0.43)); (t31742 - ((num(T6_19785) * G.HOURS_2313) * 1.3)); }))}; call(G.noise_269, undefined, t31741, uint32_t(3)); })))); }); double v_19817 = ({ double t31748 = (({ double t31747 = ({ Value t31745 = ({ const Value t31744 = element(fit5_19788, k_19815); !t31744.none() ? t31744 : Value(1.0); }); (num(t31745) * num(element(own9_19799, k_19815))); }); (t31747 * num(add(Value(0.004), ({ const Value t31746[] = {c2_19778, get(element(G.SKIES_2305, k_19815), NM(186), SITE(20418))}; call(G.bell2_2309, undefined, t31746, uint32_t(2)); })))); }) * std::exp((1.75 * n3_19816))); Jpow(t31748, G.SHARP2_2311); });
(void)({ const double t31749 = v_19817; put(w_19800, k_19815, Value(t31749)); t31749; });
(void)(sum5_19801 = (sum5_19801 + v_19817));
}
} }
Value a2_19802 = ({ const Value t31751 = out10_19770; Value t31750 = get(t31751, NM(60), SITE(20419)); if (!truthy(t31750)) { t31750 = Value(object()); set(t31751, NM(60), t31750, SITE(20420)); } t31750; });
for (Walk t31752(G.OF2_2307); t31752.next();) { Value k_19818 = t31752.now();
(void)({ const double t31753 = 0.0; put(a2_19802, k_19818, Value(t31753)); t31753; });
}
Value top3_19803 = TX(118); double most2_19804 = 0.0;
for (Walk t31754(G.NAMES4_2306); t31754.next();) { Value k_19819 = t31754.now();
{
double v_19820 = ({ const Value t31755 = w_19800; const Value t31756 = k_19819; const Value t31757 = element(t31755, t31756); const double t31758 = (num(t31757) / sum5_19801); put(t31755, t31756, Value(t31758)); t31758; });
if ((v_19820 > most2_19804)) {
{
(void)(most2_19804 = v_19820);
(void)(top3_19803 = k_19819);
}
}
Value e_19821 = element(G.SKIES_2305, k_19819);
for (Keys t31759(e_19821); t31759.next();) { Value m3_19822 = t31759.now();
if (!equal(m3_19822, TX(76))) {
(void)({ const Value t31760 = a2_19802; const Value t31761 = m3_19822; const Value t31762 = element(t31760, t31761); const Value t31763 = add(t31762, Value((v_19820 * num(element(e_19821, m3_19822))))); put(t31760, t31761, t31763); t31763; });
}
}
}
}
Value wet7_19805 = ({ const Value t31764[] = {rain2_19787, Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t31764, uint32_t(3)); }); double dry6_19806 = (1.0 - num(wet7_19805));
for (Walk t31765(G.OF2_2307); t31765.next();) { Value k_19823 = t31765.now();
(void)({ const Value t31766 = a2_19802; const Value t31767 = k_19823; const Value t31768 = element(t31766, t31767); const double t31769 = (num(t31768) * num((((equal(k_19823, TX(1115)) || equal(k_19823, TX(1802))) || equal(k_19823, TX(1803))) ? Value(1.0) : ((equal(k_19823, TX(1801)) || equal(k_19823, TX(1797))) ? ({ const Value t31770[] = {Value(1.0), Value(0.35), wet7_19805}; call(G.mix3_265, undefined, t31770, uint32_t(3)); }) : Value((dry6_19806 * num(({ const Value t31771[] = {Value(1.0), Value(0.6), wet7_19805}; call(G.mix3_265, undefined, t31771, uint32_t(3)); })))))))); put(t31766, t31767, Value(t31769)); t31769; });
}
(void)({ const double t31773 = ({ Value t31772 = get(a2_19802, NM(268), SITE(20421)); Jmax(num(t31772), (0.9 * num(wet7_19805))); }); set(a2_19802, NM(268), Value(t31773), SITE(20422)); t31773; });
(void)({ const double t31776 = ({ double t31775 = ({ Value t31774 = get(a2_19802, NM(1244), SITE(20423)); (num(t31774) * (1.0 - (0.3 * num(wet7_19805)))); }); Jmax(t31775, (0.55 * num(wet7_19805))); }); set(a2_19802, NM(1244), Value(t31776), SITE(20424)); t31776; });
(void)({ const double t31780 = ({ Value t31779 = get(a2_19802, NM(1245), SITE(20425)); Jmax(num(t31779), ({ double t31778 = (0.7 * num(wet7_19805)); (t31778 * (1.0 - num(({ const Value t31777[] = {rain2_19787, Value(0.5), Value(1.0)}; call(G.ease_267, undefined, t31777, uint32_t(3)); })))); })); }); set(a2_19802, NM(1245), Value(t31780), SITE(20426)); t31780; });
if (less(get(o_19768, NM(1262), SITE(20427)), Value(0.02), 1)) {
(void)({ const double t31785 = ({ Value t31784 = get(a2_19802, NM(1272), SITE(20428)); Jmax(num(t31784), ({ double t31783 = (0.8 * num(({ const Value t31781[] = {get(o_19768, NM(1262), SITE(20429))}; call(G.clamp4_264, undefined, t31781, uint32_t(1)); }))); (t31783 * (1.0 - num(({ const Value t31782[] = {c2_19778, Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t31782, uint32_t(3)); })))); })); }); set(a2_19802, NM(1272), Value(t31785), SITE(20430)); t31785; });
}
(void)({ const double t31799 = ({ double t31798 = ({ Value t31793 = get(a2_19802, NM(1273), SITE(20431)); double t31794 = (0.95 * num(({ const Value t31786[] = {rain2_19787, Value(0.08), Value(0.45)}; call(G.ease_267, undefined, t31786, uint32_t(3)); }))); double t31795 = (0.8 * num(({ const Value t31787[] = {({ const Value t31788 = get(o_19768, NM(1262), SITE(20432)); !t31788.none() ? t31788 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_267, undefined, t31787, uint32_t(3)); }))); Jmax(Jmax(Jmax(num(t31793), t31794), t31795), ({ double t31792 = (0.7 * num(({ const Value t31789[] = {({ const Value t31790 = get(o_19768, NM(600), SITE(20433)); !t31790.none() ? t31790 : Value(0.0); }), Value(11.0), Value(17.0)}; call(G.ease_267, undefined, t31789, uint32_t(3)); }))); (t31792 * num(({ const Value t31791[] = {c2_19778, Value(0.4), Value(0.8)}; call(G.ease_267, undefined, t31791, uint32_t(3)); }))); })); }); (t31798 * (1.0 - num(({ const Value t31796[] = {({ const Value t31797 = get(o_19768, NM(534), SITE(20434)); !t31797.none() ? t31797 : Value(0.0); }), Value(0.05), Value(0.3)}; call(G.ease_267, undefined, t31796, uint32_t(3)); })))); }); set(a2_19802, NM(1273), Value(t31799), SITE(20435)); t31799; });
Value heap5_19807 = ({ const Value t31800[] = {Value(0.35), Value(1.0), Value(({ double t31802 = (0.6 * num(sea_19793)); Jmax(Jmax(grow3_19791, t31802), (0.55 * num(({ const Value t31801[] = {c2_19778, Value(0.5), Value(0.9)}; call(G.ease_267, undefined, t31801, uint32_t(3)); })))); }))}; call(G.mix3_265, undefined, t31800, uint32_t(3)); });
(void)({ const Value t31803 = a2_19802; const Value t31805 = get(t31803, NM(1274), SITE(20436)); const double t31806 = (num(t31805) * num(heap5_19807)); set(t31803, NM(1274), Value(t31806), SITE(20437)); t31806; });
(void)({ const Value t31807 = a2_19802; const Value t31809 = get(t31807, NM(1275), SITE(20438)); const double t31810 = (num(t31809) * num(heap5_19807)); set(t31807, NM(1275), Value(t31810), SITE(20439)); t31810; });
(void)({ const Value t31811 = a2_19802; const Value t31813 = get(t31811, NM(1276), SITE(20440)); const double t31814 = (num(t31813) * ({ Value t31816 = ({ const Value t31815[] = {el2_19777, Value((-4.0)), Value(2.0)}; call(G.ease_267, undefined, t31815, uint32_t(3)); }); (num(t31816) * ((equal(land2_19771, TX(493)) || equal(land2_19771, TX(509))) ? 0.4 : 1.0)); })); set(t31811, NM(1276), Value(t31814), SITE(20441)); t31814; });
double calm2_19808 = (1.0 - num(({ const Value t31817[] = {({ const Value t31819 = ({ const Value t31818 = get(o_19768, NM(989), SITE(20442)); !t31818.none() ? t31818 : get(o_19768, NM(600), SITE(20443)); }); !t31819.none() ? t31819 : Value(3.0); }), Value(3.0), Value(7.0)}; call(G.ease_267, undefined, t31817, uint32_t(3)); }))); double dawn_19809 = ({ Value t31822 = ({ const Value t31820[] = {Value(h4_19782), Value(2.5), Value(5.5)}; call(G.ease_267, undefined, t31820, uint32_t(3)); }); (num(t31822) * (1.0 - num(({ const Value t31821[] = {Value(h4_19782), Value((8.4 + (2.0 * frost_19798))), Value((10.4 + (2.2 * frost_19798)))}; call(G.ease_267, undefined, t31821, uint32_t(3)); })))); }); double eve6_19810 = ({ double t31825 = (num(({ const Value t31823[] = {Value(h4_19782), Value(20.0), Value(22.5)}; call(G.ease_267, undefined, t31823, uint32_t(3)); })) * 0.4); (t31825 + ((h4_19782 < 3.0) ? (0.4 * (1.0 - num(({ const Value t31824[] = {Value(h4_19782), Value(0.0), Value(3.0)}; call(G.ease_267, undefined, t31824, uint32_t(3)); })))) : 0.0)); }); Value chance_19811 = ({ const Value t31826[] = {({ Value t31830 = ({ const Value t31827[] = {seed2_19772, Value(3090.0), Value(({ double t31828 = (num(s2_19773) / 26000.0); (t31828 + (num(T6_19785) * 0.11)); }))}; call(G.noise_269, undefined, t31827, uint32_t(3)); }); add(t31830, Value((0.25 * (1.0 - num(({ const Value t31829[] = {temp_19786, Value(4.0), Value(16.0)}; call(G.ease_267, undefined, t31829, uint32_t(3)); })))))); }), Value((-0.35)), Value(0.35)}; call(G.ease_267, undefined, t31826, uint32_t(3)); }); Value damp_19812 = ({ const Value t31831[] = {Value((equal(land2_19771, TX(48)) ? 0.45 : 1.0)), Value(0.06), sere_19781}; call(G.mix3_265, undefined, t31831, uint32_t(3)); });
(void)({ const Value t31853 = ({ const Value t31832[] = {Value(({ double t31852 = ({ double t31848 = ({ double t31835 = (((num(({ const Value t31833[] = {Value((dawn_19809 + eve6_19810))}; call(G.clamp4_264, undefined, t31833, uint32_t(1)); })) * calm2_19808) * num(chance_19811)) * num(damp_19812)); (t31835 * (1.0 - num(({ const Value t31834[] = {c2_19778, Value(0.4), Value(0.9)}; call(G.ease_267, undefined, t31834, uint32_t(3)); })))); }); double t31849 = (({ double t31842 = (({ double t31839 = (0.8 * num(({ const Value t31836[] = {({ const Value t31837 = get(o_19768, NM(754), SITE(20444)); !t31837.none() ? t31837 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_267, undefined, t31836, uint32_t(3)); }))); (t31839 * (1.0 - num(({ const Value t31838[] = {rain2_19787, Value(0.02), Value(0.2)}; call(G.ease_267, undefined, t31838, uint32_t(3)); })))); }) * calm2_19808); (t31842 * num(({ const Value t31840[] = {({ const Value t31841[] = {seed2_19772, Value(3091.0), Value((num(s2_19773) / 15000.0))}; call(G.noise_269, undefined, t31841, uint32_t(3)); }), Value((-0.1)), Value(0.4)}; call(G.ease_267, undefined, t31840, uint32_t(3)); }))); }) * num(damp_19812)); Jmax(Jmax(t31848, t31849), ({ double t31847 = (0.75 * num(({ const Value t31843[] = {({ const Value t31844 = get(o_19768, NM(1277), SITE(20445)); !t31844.none() ? t31844 : Value(0.0); }), Value(0.03), Value(0.3)}; call(G.ease_267, undefined, t31843, uint32_t(3)); }))); (t31847 * (1.0 - num(({ const Value t31845[] = {({ const Value t31846 = get(o_19768, NM(1277), SITE(20446)); !t31846.none() ? t31846 : Value(0.0); }), Value(0.4), Value(0.7)}; call(G.ease_267, undefined, t31845, uint32_t(3)); })))); })); }); (t31852 * (1.0 - num(({ const Value t31850[] = {({ const Value t31851 = get(o_19768, NM(1278), SITE(20447)); !t31851.none() ? t31851 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t31850, uint32_t(3)); })))); }))}; call(G.clamp4_264, undefined, t31832, uint32_t(1)); }); set(out10_19770, NM(1246), t31853, SITE(20448)); t31853; });
(void)({ const Value t31865 = ({ const Value t31854[] = {Value(({ double t31864 = ({ double t31860 = ({ double t31858 = ({ double t31856 = ((equal(land2_19771, TX(56)) ? 1.0 : (0.5 * num(({ const Value t31855[] = {Value((num(hills6_19796) * 4.0))}; call(G.clamp4_264, undefined, t31855, uint32_t(1)); })))) * calm2_19808); (t31856 * (1.0 - num(wet7_19805))); }); (t31858 * (1.0 - num(({ const Value t31857[] = {c2_19778, Value(0.55), Value(0.95)}; call(G.ease_267, undefined, t31857, uint32_t(3)); })))); }); (t31860 * num(({ const Value t31859[] = {Value(dawn_19809), Value((1.0 - (0.45 * grow3_19791))), Value(frost_19798)}; call(G.mix3_265, undefined, t31859, uint32_t(3)); }))); }); (t31864 * num(({ const Value t31861[] = {add(({ const Value t31862[] = {seed2_19772, Value(3092.0), Value(({ double t31863 = (num(s2_19773) / 40000.0); (t31863 + (num(T6_19785) * 0.05)); }))}; call(G.noise_269, undefined, t31862, uint32_t(3)); }), Value((0.5 * frost_19798))), Value((-0.05)), Value(0.45)}; call(G.ease_267, undefined, t31861, uint32_t(3)); }))); }))}; call(G.clamp4_264, undefined, t31854, uint32_t(1)); }); set(out10_19770, NM(599), t31865, SITE(20449)); t31865; });
{
double ln_19824 = (std::fabs(num(lat2_19776)) / G.RAD5_2303); double week2_19825 = (south_19784 ? std::fabs((Jmod(((doy_19783 - 355.0) + 547.0), G.YEAR3_2304) - 182.0)) : std::fabs((doy_19783 - 178.0)));
(void)({ Value t31879 = get(out10_19770, NM(60), SITE(20450)); ({ const double t31878 = ({ double t31877 = ({ double t31874 = ({ double t31872 = ({ double t31870 = ({ Value t31868 = ({ const Value t31866[] = {Value(ln_19824), Value(44.0), Value(49.0)}; call(G.ease_267, undefined, t31866, uint32_t(3)); }); (num(t31868) * (1.0 - num(({ const Value t31867[] = {Value(week2_19825), Value(28.0), Value(46.0)}; call(G.ease_267, undefined, t31867, uint32_t(3)); })))); }); (t31870 * num(({ const Value t31869[] = {Value((-num(el2_19777))), Value(5.5), Value(8.0)}; call(G.ease_267, undefined, t31869, uint32_t(3)); }))); }); (t31872 * (1.0 - num(({ const Value t31871[] = {Value((-num(el2_19777))), Value(14.0), Value(17.0)}; call(G.ease_267, undefined, t31871, uint32_t(3)); })))); }); (t31874 * (1.0 - num(({ const Value t31873[] = {c2_19778, Value(0.3), Value(0.7)}; call(G.ease_267, undefined, t31873, uint32_t(3)); })))); }); (t31877 * num(({ const Value t31875[] = {({ const Value t31876[] = {seed2_19772, Value(3093.0), Value(((std::floor(((num(T6_19785) / 24.0) + 0.5)) * 1.37) + 0.5))}; call(G.noise_269, undefined, t31876, uint32_t(3)); }), Value(0.1), Value(0.35)}; call(G.ease_267, undefined, t31875, uint32_t(3)); }))); }); set(t31879, NM(1279), Value(t31878), SITE(20451)); t31878; }); });
}
(void)({ const double t31885 = ({ Value t31884 = ({ const Value t31880[] = {get(a2_19802, NM(1280), SITE(20452)), Value(0.35), Value(0.7)}; call(G.ease_267, undefined, t31880, uint32_t(3)); }); (num(t31884) * num(({ const Value t31881[] = {({ const Value t31882[] = {seed2_19772, Value(3094.0), Value(({ double t31883 = (num(s2_19773) / 30000.0); (t31883 + (num(T6_19785) * 0.3)); }))}; call(G.noise_269, undefined, t31882, uint32_t(3)); }), Value((-0.1)), Value(0.25)}; call(G.ease_267, undefined, t31881, uint32_t(3)); }))); }); set(out10_19770, NM(1281), Value(t31885), SITE(20453)); t31885; });
(void)({ const Value t31886 = top3_19803; set(out10_19770, NM(13), t31886, SITE(20454)); t31886; });
(void)({ const double t31887 = most2_19804; set(out10_19770, NM(3), Value(t31887), SITE(20455)); t31887; });
(void)({ const Value t31888 = c2_19778; set(out10_19770, NM(1063), t31888, SITE(20456)); t31888; });
return out10_19770;
}
// function 74580
Value w1998(const Call& c) { (void)c;   const Value z2_20041 = c.fn->held_()[0]; const Value f3_19862 = c.fn->held_()[1]; const Value dz_19863 = c.fn->held_()[2]; const Value id_20035 = c.fn->held_()[3]; const Value stay_19876 = c.fn->held_()[4]; const Value X_20037 = c.fn->held_()[5]; const Value m4_20040 = c.fn->held_()[6]; const Value carX_19869 = c.fn->held_()[7]; const Value S44_20033 = c.fn->held_()[8]; const double come_20046 = num(c.fn->held_()[9]); const Value H7_19870 = c.fn->held_()[10]; const double on14_20047 = num(c.fn->held_()[11]); const bool swift_19889 = truthy(c.fn->held_()[12]); const Value r4_20016 = c.fn->held_()[13]; const double seed2_20044 = num(c.fn->held_()[14]); const double half0_19890 = num(c.fn->held_()[15]); const Value box11_19858 = c.fn->held_()[16]; const Value right2_19859 = c.fn->held_()[17]; const Value yh_19861 = c.fn->held_()[18]; const double soon2_19882 = num(c.fn->held_()[19]); const Value here3_19867 = c.fn->held_()[20]; const double clear2_19874 = num(c.fn->held_()[21]); const Value L5_19857 = c.fn->held_()[22]; const Value K2_19855 = c.fn->held_()[23]; const Value cx_19872 = c.fn->held_()[24]; const Value rain2_19875 = c.fn->held_()[25]; Box* SPOT2_19898 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* drawn2_19886 = reinterpret_cast<Box*>(c.fn->held_()[27].b); const Value time_19866 = c.fn->held_()[28]; const Value c2_19856 = c.fn->held_()[29];  Value q2_20063 = c[0]; Value n3_20064 = c[1]; 
if (less(element(q2_20063, 2.0), Value(0.0), 1)) {
(void)f1997(q2_20063, n3_20064, z2_20041, f3_19862, dz_19863, id_20035, stay_19876, X_20037, m4_20040, carX_19869, S44_20033, come_20046, H7_19870, on14_20047, swift_19889, r4_20016, seed2_20044, half0_19890, box11_19858, right2_19859, yh_19861, soon2_19882, here3_19867, clear2_19874, L5_19857, K2_19855, cx_19872, rain2_19875, SPOT2_19898, drawn2_19886, time_19866, c2_19856);
}
return undefined;
}
// function 78416
Value w2041(const Call& c) { (void)c;     Value p2_20420 = c[0]; 
(void)({ const Value t32927 = p2_20420; ({ const Value t32928[] = {Value(0.0), Value(0.0), Value(0.06), TX(1860)}; invoke(t32927, NM(171), SITE(21265), t32928, uint32_t(4)); }); });
(void)({ const Value t32929 = p2_20420; ({ const Value t32930[] = {listed({listed({Value((-0.036)), Value(0.0)}), listed({Value(0.036), Value(0.0)}), listed({Value(0.05), Value(0.1)}), listed({Value((-0.02)), Value(0.105)})}), TX(1864)}; invoke(t32929, NM(124), SITE(21266), t32930, uint32_t(2)); }); });
{ double e_20421 = 0.0;
for (; (e_20421 < 4.0); (e_20421 = (e_20421 + 1.0))) {
(void)({ const Value t32932 = p2_20420; ({ const Value t32933[] = {listed({listed({Value(((-0.01) + (e_20421 * 0.014))), Value(0.02)}), listed({Value((e_20421 * 0.014)), Value(0.1)})}), TX(1881), Value(0.004)}; invoke(t32932, NM(117), SITE(21267), t32933, uint32_t(3)); }); });
} }
return undefined;
}
// function 78959
Value w2073(const Call& c) { Globals& G = *now_; (void)c;   const Value t_20594 = c.fn->held_()[0]; const Value sd_20562 = c.fn->held_()[1]; Box* e_20592 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value X_20596 = c[0]; 
return Value(({ double t33514 = (0.5 + (0.5 * num(t_20594))); (t33514 + (0.18 * num(({ const Value t33513[] = {sd_20562, Value((1014.0 + double(i32(num(e_20592->v)) & i32(7.0)))), Value((num(X_20596) / 6.0))}; call(G.noise_269, undefined, t33513, uint32_t(3)); })))); }));
}
// function 79727
Value w2125(const Call& c) { (void)c;   const Value m3_20995 = c.fn->held_()[0];  Value v_21001 = c[0]; Value i_21002 = c[1]; 
return Value(((num(v_21001) * Jround((num(element(get(m3_20995, NM(116), SITE(21971)), i_21002)) * 24.0))) / 24.0));
}
// function 80049
Value w2193(const Call& c) { (void)c;   const Value Q6_21160 = c.fn->held_()[0];  Value i_21316 = c[0]; 
return Value(f2191(element(Q6_21160, i_21316)));
}
// rimmed2 81133
Value f2256(Value K2_21994, Value ink2_21995, Value a2_21996) { Globals& G = *now_; 
const Value t35731 = K2_21994; needObject(t35731); Value c2_21997 = get(t35731, NM(186), SITE(22776)); Value L5_21998 = get(t35731, NM(207), SITE(22777)); Value css12_21999 = get(t35731, NM(555), SITE(22778)); Value mixc18_22000 = get(t35731, NM(556), SITE(22779)); Value box11_22001 = get(t35731, NM(476), SITE(22780)); Value right2_22002 = get(t35731, NM(595), SITE(22781));
if (less(get(L5_21998, NM(68), SITE(22782)), Value(0.02), 0)) {
return ({ const Value t35732[] = {ink2_21995, a2_21996}; call(css12_21999, undefined, t35732, uint32_t(2)); });
}
Value g_22003 = ({ const Value t35733 = c2_21997; ({ const Value t35734[] = {get(box11_22001, NM(7), SITE(22783)), Value(0.0), right2_22002, Value(0.0)}; invoke(t35733, NM(301), SITE(22784), t35734, uint32_t(4)); }); }); Value S44_22004 = get(L5_21998, NM(271), SITE(22785));
{ double i_22005 = 0.0;
for (; (i_22005 <= 2.0); (i_22005 = (i_22005 + 1.0))) {
(void)({ const Value t35736 = g_22003; ({ const Value t35737[] = {Value((i_22005 / 2.0)), ({ const Value t35738[] = {({ const Value t35739[] = {ink2_21995, get(L5_21998, NM(349), SITE(22786)), Value(({ Value t35742 = get(L5_21998, NM(68), SITE(22787)); (num(t35742) * num(({ const Value t35740[] = {Value((0.35 + ({ double t35741 = (0.45 * num(S44_22004)); (t35741 * (i_22005 - 1.0)); })))}; call(G.clamp4_264, undefined, t35740, uint32_t(1)); }))); }))}; call(mixc18_22000, undefined, t35739, uint32_t(3)); }), a2_21996}; call(css12_21999, undefined, t35738, uint32_t(2)); })}; invoke(t35736, NM(45), SITE(22788), t35737, uint32_t(2)); }); });
} }
return g_22003;
}
// function 83106
Value w2310(const Call& c) { (void)c;   const double lit8_22652 = num(c.fn->held_()[0]); const bool wet__22605 = truthy(c.fn->held_()[1]);  Value v2_22727 = c[0]; Value k__22728 = c[1]; 
return Value(({ double t38069 = (num(v2_22727) * lit8_22652); (t38069 * num((wet__22605 ? Value(1.0) : element(listed({Value(1.14), Value(1.12), Value(1.04)}), k__22728)))); }));
}
// r4 83720
Value f2369(double n3_23177, Value world_22023, Box* i_23161) { Globals& G = *now_; 
return ({ const Value t39100[] = {get(world_22023, NM(492), SITE(24840)), Value((940.0 + n3_23177)), i_23161->v}; call(G.hash_268, undefined, t39100, uint32_t(3)); });
}
// function 84059
Value w2398(const Call& c) { (void)c;   const Value l_23360 = c.fn->held_()[0];  Value a2_23385 = c[0]; Value __23386 = c[1]; Value i_23387 = c[2]; 
return ((Jmod(num(i_23387), 5.0) == 3.0) ? Value(Jmax(num(a2_23385), num(element(l_23360, i_23387)))) : a2_23385);
}
// h5 84600
double f2427(double k2_23641, double gy_23623, Value M1_23624) { 
return (gy_23623 + ((num(element(M1_23624, 1.0)) - gy_23623) * k2_23641));
}
// kit5 81954
Value f2594(Value st6_22024, Box* keep4_22133, Box* big4_22126, Box* turn8_22038, Box* sunX_22063, Box* view10_22059, Box* along4_22253, Box* inTunnel_22139, Box* c2_22021, Value box11_22022, Box* right2_22056, Value world_22023, Box* land2_22039, Box* s2_22044, Box* v_22031, Box* vel_22030, Box* f3_22042, Box* k_22041, Box* dz_22034, Box* PX_22057, Box* PY_22058, Box* H0_22051, Box* yh_22054, Box* bot_22055, Box* X0_22157, Box* X1_22158, Box* L5_22079, Box* line10_22118, Box* pale2_22117, Box* white2_22073, Box* here3_22049, Box* here__22077, Box* time_22036, Box* sky3_22060, Box* lamps4_22092, Box* lampK_22089, Box* glare2_22096, Box* thick_22098, Box* win3_22101, Box* hour_22097, Box* dew_22125, Box* doy_22068, Box* sunEl_22061, Box* bare6_22070, Box* autumn2_22069, Box* snow2_22071, Box* ra_22074, Box* rb_22075, Box* rt_22076, Box* RG_22035, Box* now4_22104, Box* own9_22029, Box* len3_22040, Box* water5_22138, Box* seaNow_22147, Box* FARS2_22152, Box* motor_22153, Box* tone3_22122, Box* across4_22205, Box* airy2_22120, Box* frost_22112, Box* dry6_22113, Box* ground8_22115, Box* rock3_22116, Box* smear_22123, Box* ride6_22290, Box* veh_22292, Box* folk4_22246, Box* lives_22242, Box* herd_22250, Box* animal_22248, Box* stroll2_22247, Box* looks_22245, Box* dust2_22251, Box* blinkOn_22252, Box* headlamp_22294, Box* near15_22173, Box* clearOf_22180, Box* kit__22129) { Globals& G = *now_; 
return ({ Value t43110 = kit__22129->v; if (!truthy(t43110)) { t43110 = made(SHAPE(492), {Value(!!truthy(get(st6_22024, NM(1455), SITE(27230)))), keep4_22133->v, big4_22126->v, turn8_22038->v, sunX_22063->v, view10_22059->v, along4_22253->v, inTunnel_22139->v, Value(G.STEP7_2625), c2_22021->v, box11_22022, right2_22056->v, world_22023, land2_22039->v, st6_22024, s2_22044->v, v_22031->v, vel_22030->v, f3_22042->v, k_22041->v, dz_22034->v, PX_22057->v, PY_22058->v, H0_22051->v, yh_22054->v, bot_22055->v, X0_22157->v, X1_22158->v, L5_22079->v, line10_22118->v, pale2_22117->v, white2_22073->v, here3_22049->v, here__22077->v, time_22036->v, sky3_22060->v, lamps4_22092->v, lampK_22089->v, Value(true), glare2_22096->v, thick_22098->v, win3_22101->v, hour_22097->v, dew_22125->v, doy_22068->v, sunEl_22061->v, bare6_22070->v, autumn2_22069->v, snow2_22071->v, ra_22074->v, rb_22075->v, rt_22076->v, RG_22035->v, now4_22104->v, own9_22029->v, len3_22040->v, water5_22138->v, seaNow_22147->v, FARS2_22152->v, motor_22153->v, G.css2_2554, G.mixc3_2555, G.hex5_2553, G.F_31, tone3_22122->v, across4_22205->v, airy2_22120->v, frost_22112->v, dry6_22113->v, ground8_22115->v, rock3_22116->v, smear_22123->v, ({ const Value t43111[] = {line10_22118->v, Value(0.7)}; call(G.css2_2554, undefined, t43111, uint32_t(2)); }), ride6_22290->v, veh_22292->v, folk4_22246->v, lives_22242->v, herd_22250->v, animal_22248->v, stroll2_22247->v, looks_22245->v, dust2_22251->v, blinkOn_22252->v, headlamp_22294->v, near15_22173->v, clearOf_22180->v, world_22023, G.hash_268, G.noise_269, G.clamp4_264, G.mix3_265, G.ease_267, G.SHAPES2_2661, G.poly_2672, G.area4_2671, G.bird_7449, G.beast_7447, G.person_7448, G.sketch_7420, G.WARM11_2630, G.WHITE10_2631, G.LAMP4_2633, G.RED9_2632, G.BLACK8_2634}); kit__22129->v = t43110; } t43110; });
}
// part_ 82701
Value f2654(Value k2_24940, Value way4_24941, double u2_24931, double q2_24932) { Globals& G = *now_; 
double u_24942 = (u2_24931 + (num(k2_24940) * q2_24932)); double m3_24943 = Jround(u_24942);
return ({ const Value t43464[] = {Value(((less(way4_24941, Value(0.0), 1) ? ((u_24942 - m3_24943) + 0.5) : ((m3_24943 + 0.5) - u_24942)) / q2_24932)), Value(0.001), Value(1.0)}; call(G.clamp4_264, undefined, t43464, uint32_t(3)); });
}
// RZ 85117
Value f2660(double i_24986, Value z_24987) { 
return (equal(Value(kindOf(z_24987)), TX(1960)) ? z_24987 : element(z_24987, i_24986));
}
// function 91608
Value w2828(const Call& c) { (void)c;   const Value c2_25982 = c.fn->held_()[0];  const Value t45511 = listOf(c[0]); Value x_25993 = element(t45511, 0.0); Value y_25994 = element(t45511, 1.0); Value e_25995 = c[1]; 
return ({ const Value t45512 = c2_25982; const Value t45513 = element(t45512, (truthy(e_25995) ? TX(257) : TX(258))); ({ const Value t45514[] = {x_25993, y_25994}; call(t45513, t45512, t45514, uint32_t(2)); }); });
}
// r4 92965
Value f2913(double q3_26588, Value sd_26516, Box* e_26561, Box* j_26579, Value n3_26501) { Globals& G = *now_; 
return ({ const Value t46777[] = {sd_26516, Value((1770.0 + q3_26588)), ({ Value t46779 = ({ double t46778 = (num(e_26561->v) * 40.0); add(Value(t46778), j_26579->v); }); add(t46779, Value((num(n3_26501) * 7.0))); })}; call(G.hash_268, undefined, t46777, uint32_t(3)); });
}
// l 97748
Value f2976(double y_27006, double k_27007, double x_27001, double r4_27002, Value s2_27003, Value P15_26999, Value wood5_27004) { Globals& G = *now_; 
Value t_27008 = Value(array());
{ double i_27009 = 0.0;
for (; (i_27009 <= 18.0); (i_27009 = (i_27009 + 1.0))) {
{
double u_27010 = (((i_27009 / 18.0) * 2.0) - 1.0); double a2_27011 = (x_27001 + (u_27010 * r4_27002));
(void)({ const Value t47622 = t_27008; ({ const Value t47623[] = {listed({listed({Value((a2_27011 + (0.2 * (num(({ const Value t47624[] = {s2_27003, Value(i_27009), Value(k_27007)}; call(G.hash_268, undefined, t47624, uint32_t(3)); })) - 0.5)))), Value((y_27006 * (1.0 - (u_27010 * u_27010))))}), listed({Value((a2_27011 + (0.35 * (num(({ const Value t47625[] = {s2_27003, Value(i_27009), Value((k_27007 + 1.0))}; call(G.hash_268, undefined, t47625, uint32_t(3)); })) - 0.5)))), Value((((y_27006 * (1.0 - (u_27010 * u_27010))) + 1.0) + (0.4 * num(({ const Value t47626[] = {s2_27003, Value(i_27009), Value((k_27007 + 2.0))}; call(G.hash_268, undefined, t47626, uint32_t(3)); })))))})})}; invoke(t47622, NM(2), SITE(30077), t47623, uint32_t(1)); }); });
}
} }
(void)({ const Value t47627 = P15_26999; ({ const Value t47628[] = {t_27008, wood5_27004, Value(Jmax(1.0, (0.1 * num(get(P15_26999, NM(302), SITE(30078))))))}; invoke(t47627, NM(210), SITE(30079), t47628, uint32_t(3)); }); });
(void)({ const Value t47629 = P15_26999; ({ const Value t47630[] = {listed({listed({listed({Value((x_27001 - r4_27002)), Value(0.7)}), listed({Value((x_27001 - (r4_27002 * 0.5))), Value((0.7 + (y_27006 * 0.75)))}), listed({Value(x_27001), Value((0.7 + y_27006))}), listed({Value((x_27001 + (r4_27002 * 0.5))), Value((0.7 + (y_27006 * 0.75)))}), listed({Value((x_27001 + r4_27002)), Value(0.7)})})}), wood5_27004, Value(Jmax(1.0, (0.09 * num(get(P15_26999, NM(302), SITE(30080))))))}; invoke(t47629, NM(210), SITE(30081), t47630, uint32_t(3)); }); });
return undefined;
}
// basket2 99942
Value f3047(Value S44_27564, double x_27565, double y_27566, double w_27567, double h4_27568, Value col_27569) { Globals& G = *now_; if (missing(col_27569)) col_27569 = listed({Value(188.0), Value(150.0), Value(96.0)}); 
const Value t48781 = S44_27564; needObject(t48781); Value P15_27570 = get(t48781, NM(876), SITE(30798)); Value mat5_27571 = get(t48781, NM(559), SITE(30799));
(void)({ const Value t48782 = P15_27570; ({ const Value t48783[] = {listed({listed({Value((x_27565 - (w_27567 * 0.38))), Value(y_27566)}), listed({Value((x_27565 - (w_27567 / 2.0))), Value((y_27566 + h4_27568))}), listed({Value((x_27565 + (w_27567 / 2.0))), Value((y_27566 + h4_27568))}), listed({Value((x_27565 + (w_27567 * 0.38))), Value(y_27566)})}), ({ const Value t48784[] = {col_27569}; call(mat5_27571, undefined, t48784, uint32_t(1)); })}; invoke(t48782, NM(562), SITE(30800), t48783, uint32_t(2)); }); });
if (truthy(get(S44_27564, NM(34), SITE(30801)))) {
(void)({ const Value t48785 = P15_27570; ({ const Value t48786[] = {listed({listed({listed({Value((x_27565 - (w_27567 * 0.45))), Value((y_27566 + (h4_27568 * 0.5)))}), listed({Value((x_27565 + (w_27567 * 0.45))), Value((y_27566 + (h4_27568 * 0.5)))})})}), ({ const Value t48787[] = {S44_27564, Value(0.22)}; call(G.K__3144, undefined, t48787, uint32_t(2)); }), Value(0.7)}; invoke(t48785, NM(210), SITE(30802), t48786, uint32_t(3)); }); });
}
return undefined;
}
// h4 100940
Value f3077(double q2_27773, Value sd_27742, Box* i_27755, Value n3_27723) { Globals& G = *now_; 
return ({ const Value t49215[] = {sd_27742, Value((1400.0 + q2_27773)), i_27755->v, n3_27723}; call(G.hash_268, undefined, t49215, uint32_t(4)); });
}
// function 101429
Value w3122(const Call& c) { (void)c;     Value q2_28167 = c[0]; 
return Value((truthy(get(q2_28167, NM(1408), SITE(31577))) ? 1.0 : 0.0));
}
// f3 102907
Value f3140(Value q2_28300, double d_28301, Value K2_28280) { Globals& G = *now_; if (missing(d_28301)) d_28301 = 0.3; 
return ({ const Value t50439 = K2_28280; ({ const Value t50440[] = {({ const Value t50441 = K2_28280; ({ const Value t50442[] = {({ const Value t50443 = get(K2_28280, NM(207), SITE(31784)); ({ const Value t50444[] = {q2_28300}; invoke(t50443, NM(193), SITE(31785), t50444, uint32_t(1)); }); }), G.BLACK12_3166, Value(d_28301)}; invoke(t50441, NM(556), SITE(31786), t50442, uint32_t(3)); }); })}; invoke(t50439, NM(555), SITE(31787), t50440, uint32_t(1)); }); });
}
// function 108094
Value w3260(const Call& c) { (void)c;   const double G22_29369 = num(c.fn->held_()[0]);  Value y_29395 = c[0]; 
return listed({listed({Value(0.25), y_29395}), listed({Value((G22_29369 - 0.25)), y_29395})});
}
// airboat 110563
Value f3288(Value K2_29762, Value P15_29763, Value mat5_29764, Value seed2_29765, Value run9_29766, bool on14_29767) { Globals& G = *now_; 
const Value t53400 = K2_29762; needObject(t53400); Value c2_29768 = get(t53400, NM(186), SITE(33431)); Value css12_29769 = get(t53400, NM(555), SITE(33432)); Value time_29770 = get(t53400, NM(502), SITE(33433));
(void)({ const Value t53401 = P15_29763; ({ const Value t53402[] = {listed({listed({Value((-2.7)), Value(0.1)}), listed({Value((-2.8)), Value(0.55)}), listed({Value(2.3), Value(0.6)}), listed({Value(2.7), Value(0.7), Value(2.9), Value(0.95)}), listed({Value(2.4), Value(0.1), Value(1.8), Value(0.05)})}), ({ const Value t53403[] = {({ Value t53404 = listed({listed({Value(196.0), Value(200.0), Value(196.0)}), listed({Value(96.0), Value(140.0), Value(112.0)}), listed({Value(176.0), Value(92.0), Value(72.0)})}); element(t53404, Jmod(num(seed2_29765), 3.0)); })}; call(mat5_29764, undefined, t53403, uint32_t(1)); })}; invoke(t53401, NM(747), SITE(33434), t53402, uint32_t(2)); }); });
(void)({ const Value t53405 = P15_29763; ({ const Value t53406[] = {listed({listed({listed({Value((-1.2)), Value(0.6)}), listed({Value((-1.2)), Value(1.7)}), listed({Value((-0.3)), Value(1.7)}), listed({Value((-0.3)), Value(0.6)})}), listed({listed({Value(0.3), Value(0.6)}), listed({Value(0.3), Value(1.1)}), listed({Value(1.1), Value(1.1)}), listed({Value(1.1), Value(0.6)})})}), ({ const Value t53407[] = {listed({Value(80.0), Value(84.0), Value(86.0)})}; call(mat5_29764, undefined, t53407, uint32_t(1)); }), Value(1.2)}; invoke(t53405, NM(210), SITE(33435), t53406, uint32_t(3)); }); });
(void)({ const Value t53408 = P15_29763; ({ const Value t53409[] = {Value((-2.2)), Value(0.6), Value(0.8), Value(1.0), ({ const Value t53410[] = {listed({Value(70.0), Value(72.0), Value(74.0)})}; call(mat5_29764, undefined, t53410, uint32_t(1)); })}; invoke(t53408, NM(476), SITE(33436), t53409, uint32_t(5)); }); });
(void)({ const Value t53411 = c2_29768; invoke(t53411, NM(119), SITE(33437), nullptr, uint32_t(0)); });
(void)({ const Value t53412 = c2_29768; ({ const Value t53413[] = {({ const Value t53414 = P15_29763; ({ const Value t53415[] = {Value((-2.3))}; invoke(t53414, NM(477), SITE(33438), t53415, uint32_t(1)); }); }), ({ const Value t53416 = P15_29763; ({ const Value t53417[] = {Value(1.7)}; invoke(t53416, NM(560), SITE(33439), t53417, uint32_t(1)); }); }), Value((0.26 * num(get(P15_29763, NM(302), SITE(33440))))), Value((1.12 * num(get(P15_29763, NM(302), SITE(33441))))), Value(0.0), Value(0.0), Value(G.TAU44_3409)}; invoke(t53412, NM(324), SITE(33442), t53413, uint32_t(7)); }); });
(void)({ const Value t53418 = get(P15_29763, NM(190), SITE(33443)); set(c2_29768, NM(289), t53418, SITE(33444)); t53418; });
(void)({ const Value t53424 = ({ const Value t53419[] = {({ const Value t53420 = K2_29762; ({ const Value t53421[] = {({ const Value t53422 = get(K2_29762, NM(207), SITE(33445)); ({ const Value t53423[] = {listed({Value(200.0), Value(204.0), Value(204.0)})}; invoke(t53422, NM(193), SITE(33446), t53423, uint32_t(1)); }); }), get(get(K2_29762, NM(207), SITE(33447)), NM(104), SITE(33448)), Value(0.1)}; invoke(t53420, NM(556), SITE(33449), t53421, uint32_t(3)); }); }), Value((on14_29767 ? 0.5 : 0.18))}; call(css12_29769, undefined, t53419, uint32_t(2)); }); set(c2_29768, NM(27), t53424, SITE(33450)); t53424; });
(void)({ const Value t53425 = c2_29768; invoke(t53425, NM(204), SITE(33451), nullptr, uint32_t(0)); });
(void)({ const Value t53426 = c2_29768; invoke(t53426, NM(291), SITE(33452), nullptr, uint32_t(0)); });
if (!on14_29767) {
(void)({ const Value t53427 = P15_29763; ({ const Value t53428[] = {listed({listed({listed({Value((-2.3)), Value(0.7)}), listed({Value((-2.3)), Value(2.7)})})}), ({ const Value t53429[] = {listed({Value(150.0), Value(110.0), Value(74.0)})}; call(mat5_29764, undefined, t53429, uint32_t(1)); }), Value(1.4)}; invoke(t53427, NM(210), SITE(33453), t53428, uint32_t(3)); }); });
}
(void)({ const Value t53430 = P15_29763; ({ const Value t53431[] = {listed({listed({Value((-2.9)), Value(0.9)}), listed({Value((-3.2)), Value(0.9)}), listed({Value((-3.2)), Value(2.5)}), listed({Value((-2.9)), Value(2.5)})}), ({ const Value t53432[] = {listed({Value(210.0), Value(84.0), Value(72.0)})}; call(mat5_29764, undefined, t53432, uint32_t(1)); })}; invoke(t53430, NM(562), SITE(33454), t53431, uint32_t(2)); }); });
if (on14_29767) {
{
(void)({ const Value t53433 = P15_29763; ({ const Value t53434[] = {Value((-0.7)), Value(2.5), Value(0.15), ({ const Value t53435[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_29764, undefined, t53435, uint32_t(1)); }), Value(false)}; invoke(t53433, NM(349), SITE(33455), t53434, uint32_t(5)); }); });
(void)({ const Value t53436 = P15_29763; ({ const Value t53437[] = {Value((-0.95)), Value(1.7), Value(0.5), Value(0.7), ({ const Value t53438[] = {listed({Value(70.0), Value(96.0), Value(84.0)})}; call(mat5_29764, undefined, t53438, uint32_t(1)); }), Value(false)}; invoke(t53436, NM(476), SITE(33456), t53437, uint32_t(6)); }); });
for (Walk t53439(listed({Value(0.55), Value(0.95)})); t53439.next();) { Value x_29771 = t53439.now();
{
(void)({ const Value t53440 = P15_29763; ({ const Value t53441[] = {x_29771, Value(1.85), Value(0.14), ({ const Value t53442[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_29764, undefined, t53442, uint32_t(1)); }), Value(false)}; invoke(t53440, NM(349), SITE(33457), t53441, uint32_t(5)); }); });
(void)({ const Value t53443 = P15_29763; ({ const Value t53444[] = {Value((num(x_29771) - 0.18)), Value(1.1), Value(0.36), Value(0.62), ({ const Value t53445[] = {({ Value t53446 = G.SHADE_3417; element(t53446, Jmod(num(add(seed2_29765, Value((less(x_29771, Value(0.6), 1) ? 1.0 : 0.0)))), 6.0)); })}; call(mat5_29764, undefined, t53445, uint32_t(1)); }), Value(false)}; invoke(t53443, NM(476), SITE(33458), t53444, uint32_t(6)); }); });
}
}
(void)({ const Value t53447 = P15_29763; ({ const Value t53448[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-6.0)), Value(1.7)}), listed({Value((-13.0)), Value(0.4)}), listed({Value((-13.0)), Value(0.0)})}), ({ const Value t53449[] = {({ const Value t53450 = K2_29762; ({ const Value t53451[] = {get(get(K2_29762, NM(207), SITE(33459)), NM(579), SITE(33460)), G.WHITE17_3410, Value((0.5 * num(get(get(K2_29762, NM(207), SITE(33461)), NM(576), SITE(33462)))))}; invoke(t53450, NM(556), SITE(33463), t53451, uint32_t(3)); }); }), Value(0.5)}; call(css12_29769, undefined, t53449, uint32_t(2)); }), Value(false)}; invoke(t53447, NM(562), SITE(33464), t53448, uint32_t(3)); }); });
}
}
(void)({ run9_29766; undefined; });
(void)({ time_29770; undefined; });
return undefined;
}
// seacow 112187
Value f3359(Value K2_30387, Value x_30388, Value y_30389, double m3_30390, Value dir_30391, double k_30392, Value T6_30393) { Globals& G = *now_; 
Value f3_30394 = ({ const Value t54824 = get(T6_30393, NM(559), SITE(34120)); truthy(t54824) ? t54824 : get(T6_30393, NM(204), SITE(34121)); }); Value P15_30395 = ({ const Value t54825[] = {K2_30387, x_30388, y_30389, Value((m3_30390 * k_30392)), TX(308), dir_30391}; call(G.pen5_3174, undefined, t54825, uint32_t(6)); }); const Value t54826 = K2_30387; needObject(t54826); Value c2_30396 = get(t54826, NM(186), SITE(34122)); double a2_30397 = (num(get(K2_30387, NM(502), SITE(34123))) * 0.8); Value g0_30398 = get(c2_30396, NM(30), SITE(34124));
(void)({ const double t54827 = (num(g0_30398) * 0.85); set(c2_30396, NM(30), Value(t54827), SITE(34125)); t54827; });
(void)({ const Value t54828 = P15_30395; ({ const Value t54829[] = {listed({listed({Value(1.6), Value((-0.1))}), listed({Value(1.5), Value(0.3), Value(0.8), Value(0.32)}), listed({Value((-0.6)), Value(0.42), Value((-1.2)), Value(0.06)}), listed({Value((-1.7)), Value((0.3 + (0.1 * std::sin(a2_30397)))), Value((-2.0)), Value(0.02)}), listed({Value((-1.8)), Value((-0.28)), Value((-1.2)), Value((-0.12))}), listed({Value((-0.4)), Value((-0.5)), Value(0.8), Value((-0.36))}), listed({Value(1.5), Value((-0.34)), Value(1.6), Value((-0.1))})}), ({ const Value t54830[] = {listed({Value(104.0), Value(104.0), Value(98.0)})}; call(f3_30394, undefined, t54830, uint32_t(1)); }), Value(false)}; invoke(t54828, NM(747), SITE(34126), t54829, uint32_t(3)); }); });
(void)({ const Value t54831 = P15_30395; ({ const Value t54832[] = {listed({listed({Value(0.5), Value((-0.2))}), listed({Value(0.2), Value((-0.6)), Value((-0.1)), Value((-0.62))}), listed({Value(0.1), Value((-0.3)), Value(0.3), Value((-0.2))})}), ({ const Value t54833[] = {listed({Value(84.0), Value(86.0), Value(82.0)})}; call(f3_30394, undefined, t54833, uint32_t(1)); }), Value(false)}; invoke(t54831, NM(747), SITE(34127), t54832, uint32_t(3)); }); });
(void)({ const Value t54834 = g0_30398; set(c2_30396, NM(30), t54834, SITE(34128)); t54834; });
if ((std::sin(((num(get(K2_30387, NM(502), SITE(34129))) * 0.4) + (k_30392 * 9.0))) > 0.5)) {
{
(void)({ const Value t54835 = P15_30395; ({ const Value t54836[] = {listed({listed({Value(1.2), Value(0.06)}), listed({Value(1.4), Value(0.4), Value(1.7), Value(0.3)}), listed({Value(1.86), Value(0.16), Value(1.7), Value(0.04)})}), ({ const Value t54837[] = {listed({Value(128.0), Value(124.0), Value(114.0)})}; call(f3_30394, undefined, t54837, uint32_t(1)); }), Value(false)}; invoke(t54835, NM(747), SITE(34130), t54836, uint32_t(3)); }); });
(void)({ const Value t54842 = ({ const Value t54838 = K2_30387; ({ const Value t54839[] = {({ const Value t54840 = K2_30387; ({ const Value t54841[] = {get(get(K2_30387, NM(207), SITE(34131)), NM(579), SITE(34132)), G.WHITE18_3476, Value(0.4)}; invoke(t54840, NM(556), SITE(34133), t54841, uint32_t(3)); }); }), Value(((0.5 * num(get(get(K2_30387, NM(207), SITE(34134)), NM(576), SITE(34135)))) + 0.1))}; invoke(t54838, NM(555), SITE(34136), t54839, uint32_t(2)); }); }); set(c2_30396, NM(27), t54842, SITE(34137)); t54842; });
(void)({ const Value t54843 = c2_30396; invoke(t54843, NM(119), SITE(34138), nullptr, uint32_t(0)); });
(void)({ const Value t54844 = c2_30396; ({ const Value t54845[] = {({ const Value t54846 = P15_30395; ({ const Value t54847[] = {Value(1.6)}; invoke(t54846, NM(477), SITE(34139), t54847, uint32_t(1)); }); }), ({ const Value t54848 = P15_30395; ({ const Value t54849[] = {Value(0.02)}; invoke(t54848, NM(560), SITE(34140), t54849, uint32_t(1)); }); }), Value((0.9 * m3_30390)), Value((0.14 * m3_30390)), Value(0.0), Value(0.0), Value(G.TAU45_3475)}; invoke(t54844, NM(324), SITE(34141), t54845, uint32_t(7)); }); });
(void)({ const Value t54850 = c2_30396; invoke(t54850, NM(204), SITE(34142), nullptr, uint32_t(0)); });
(void)({ const Value t54851 = P15_30395; ({ const Value t54852[] = {listed({listed({Value(1.2), Value(0.06)}), listed({Value(1.4), Value(0.4), Value(1.7), Value(0.3)}), listed({Value(1.86), Value(0.16), Value(1.7), Value(0.04)})}), ({ const Value t54853[] = {listed({Value(128.0), Value(124.0), Value(114.0)})}; call(f3_30394, undefined, t54853, uint32_t(1)); }), Value(false)}; invoke(t54851, NM(747), SITE(34143), t54852, uint32_t(3)); }); });
}
}
return undefined;
}
// fly2 114951
Value w3367(const Call& c) { Globals& G = *now_; (void)c;     Value world_30474 = c[0]; Value who3_30475 = c[1]; Value X_30476 = c[2]; Value v_30477 = c[3]; Value t_30478 = c[4]; const Value t55124 = c[5]; needObject(t55124); Value t55125 = get(t55124, NM(3), SITE(34279)); if (t55125.undef()) t55125 = Value(90.0); Value most2_30479 = t55125; Value t55126 = get(t55124, NM(551), SITE(34280)); if (t55126.undef()) t55126 = Value(function(w3368, "much2", 0, {}, 2)); Value much2_30480 = t55126; Value t55127 = get(t55124, NM(158), SITE(34281)); if (t55127.undef()) t55127 = Value(40.0); Value back6_30481 = t55127; Value r4_30482 = get(t55124, NM(61), SITE(34282)); 
Value all6_30483 = ({ const Value t55128 = G.flights_3575; ({ const Value t55129[] = {world_30474}; invoke(t55128, NM(75), SITE(34283), t55129, uint32_t(1)); }); });
if (!truthy(all6_30483)) {
(void)({ const Value t55130 = G.flights_3575; ({ const Value t55131[] = {world_30474, (all6_30483 = construct(global(NM(679), SITE(34284)), nullptr, uint32_t(0)))}; invoke(t55130, NM(76), SITE(34285), t55131, uint32_t(2)); }); });
}
if (less(get(all6_30483, NM(111), SITE(34286)), Value(60.0), 1)) {
{
for (Walk t55132(all6_30483); t55132.next();) { const Value t55133 = listOf(t55132.now()); Value k_30487 = element(t55133, 0.0); Value q2_30488 = element(t55133, 1.0);
if ((std::fabs((num(t_30478) - num(get(q2_30488, NM(174), SITE(34287))))) > 4.0)) {
(void)({ const Value t55134 = all6_30483; ({ const Value t55135[] = {k_30487}; invoke(t55134, NM(115), SITE(34288), t55135, uint32_t(1)); }); });
}
}
}
}
Value f3_30484 = ({ const Value t55136 = all6_30483; ({ const Value t55137[] = {who3_30475}; invoke(t55136, NM(75), SITE(34289), t55137, uint32_t(1)); }); });
double dt_30485 = (truthy(f3_30484) ? (num(t_30478) - num(get(f3_30484, NM(174), SITE(34290)))) : 0.0); double run9_30486 = (truthy(f3_30484) ? (num(X_30476) - num(get(f3_30484, NM(477), SITE(34291)))) : 0.0);
if ((((!truthy(f3_30484) || (dt_30485 < 0.0)) || (dt_30485 > 0.5)) || (std::fabs(run9_30486) > (40.0 + std::fabs(num(v_30477)))))) {
{
(void)({ const Value t55138 = all6_30483; ({ const Value t55139[] = {who3_30475, (f3_30484 = ({ const Value t55140[] = {X_30476, t_30478}; call(G.fresh_3576, undefined, t55140, uint32_t(2)); }))}; invoke(t55138, NM(76), SITE(34292), t55139, uint32_t(2)); }); });
return get(f3_30484, NM(117), SITE(34293));
}
}
if ((dt_30485 > 0.0)) {
{
if ((std::fabs(num(v_30477)) > 3.0)) {
{
double s2_30489 = ({ const double t55141 = Jsign(run9_30486); truthy(t55141) ? t55141 : 1.0; }); double n0_30490 = std::floor(({ double t55142 = (num(get(f3_30484, NM(477), SITE(34294))) * s2_30489); (t55142 / G.STEP8_3578); })); double n12_30491 = std::floor(({ double t55143 = (num(X_30476) * s2_30489); (t55143 / G.STEP8_3578); })); double first4_30492 = Jmax((n0_30490 + 1.0), (n12_30491 - num(most2_30479)));
{ double i_30493 = first4_30492;
for (; (i_30493 <= n12_30491); (i_30493 = (i_30493 + 1.0))) {
{
double at19_30494 = (({ double t55145 = i_30493; (t55145 * G.STEP8_3578); }) * s2_30489); double u_30495 = Jmin(1.0, Jmax(0.0, ({ double t55147 = (at19_30494 - num(get(f3_30484, NM(477), SITE(34295)))); (t55147 / ({ const double t55146 = run9_30486; truthy(t55146) ? t55146 : 1.0; })); }))); double id_30496 = ({ const Value t55148 = f3_30484; const double t55150 = num(get(t55148, NM(126), SITE(34296))); const double t55151 = (t55150 + 1.0); set(t55148, NM(126), Value(t55151), SITE(34297)); t55150; });
if (({ Value t55154 = ({ const Value t55152[] = {Value(id_30496), Value(1.0)}; call(r4_30482, undefined, t55152, uint32_t(2)); }); less(t55154, ({ const Value t55153[] = {Value(at19_30494)}; call(much2_30480, undefined, t55153, uint32_t(1)); }), 1); })) {
continue;
}
double a2_30497 = (0.04 + (0.32 * Jpow(num(({ const Value t55155[] = {Value(id_30496), Value(2.0)}; call(r4_30482, undefined, t55155, uint32_t(2)); })), 2.0))); double k_30498 = (std::fabs(num(v_30477)) * (0.45 + (0.55 * num(({ const Value t55156[] = {Value(id_30496), Value(3.0)}; call(r4_30482, undefined, t55156, uint32_t(2)); })))));
(void)({ const Value t55157 = get(f3_30484, NM(117), SITE(34298)); ({ const Value t55158[] = {made(SHAPE(540), {Value(at19_30494), add(get(f3_30484, NM(174), SITE(34299)), Value((u_30495 * dt_30485))), Value(((s2_30489 * k_30498) * (1.0 - std::cos(a2_30497)))), Value((k_30498 * std::sin(a2_30497))), ({ const Value t55159[] = {Value(id_30496), Value(4.0)}; call(r4_30482, undefined, t55159, uint32_t(2)); }), Value(id_30496)})}; invoke(t55157, NM(2), SITE(34300), t55158, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t55160 = X_30476; set(f3_30484, NM(477), t55160, SITE(34301)); t55160; });
(void)({ const Value t55161 = t_30478; set(f3_30484, NM(174), t55161, SITE(34302)); t55161; });
(void)({ Value t55165 = f3_30484; ({ const Value t55164 = ({ const Value t55162 = get(f3_30484, NM(117), SITE(34303)); ({ const Value t55163[] = {Value(function(w3369, "", 1, {t_30478, X_30476, back6_30481}, 2))}; invoke(t55162, NM(70), SITE(34304), t55163, uint32_t(1)); }); }); set(t55165, NM(117), t55164, SITE(34305)); t55164; }); });
if (less(lengthOf(get(f3_30484, NM(117), SITE(34306)), SITE(34307)), most2_30479, 1)) {
(void)({ const Value t55166 = get(f3_30484, NM(117), SITE(34308)); ({ const Value t55167[] = {Value(0.0), Value((num(lengthOf(get(f3_30484, NM(117), SITE(34309)), SITE(34310))) - num(most2_30479)))}; invoke(t55166, NM(526), SITE(34311), t55167, uint32_t(2)); }); });
}
}
}
return get(f3_30484, NM(117), SITE(34312));
}
// function 117307
Value w3469(const Call& c) { Globals& G = *now_; (void)c;   const Value st6_31142 = c.fn->held_()[0]; const Value seen4_31150 = c.fn->held_()[1]; const Value at19_31154 = c.fn->held_()[2]; const Value K2_31140 = c.fn->held_()[3]; const Value Q6_31141 = c.fn->held_()[4]; const Value U2_31155 = c.fn->held_()[5]; const Value thing2_31152 = c.fn->held_()[6]; const Value busy3_31147 = c.fn->held_()[7]; const Value time_31145 = c.fn->held_()[8]; const Value c2_31143 = c.fn->held_()[9]; const Value row9_31153 = c.fn->held_()[10];  Value i_31226 = c[0]; Value r4_31227 = c[1]; 
double X_31228 = (num(({ Value t56834 = add(i_31226, Value(0.5)); add(t56834, Value((0.5 * (num(({ const Value t56833[] = {Value(1.0)}; call(r4_31227, undefined, t56833, uint32_t(1)); })) - 0.5)))); })) * 9.0); Value q2_31229 = ({ const Value t56835[] = {Value(0.0)}; call(r4_31227, undefined, t56835, uint32_t(1)); }); double z_31230 = (52.0 + (3.0 * num(({ const Value t56836[] = {Value(2.0)}; call(r4_31227, undefined, t56836, uint32_t(1)); })))); double sd_31231 = std::floor((num(({ const Value t56837[] = {Value(3.0)}; call(r4_31227, undefined, t56837, uint32_t(1)); })) * 12.0));
if (truthy(get(st6_31142, NM(663), SITE(35483)))) {
{
double g_31232 = Jmod((Jmod(num(i_31226), 24.0) + 24.0), 24.0); double C7_31233 = (num(add(i_31226, Value(0.5))) * 9.0);
if (truthy(({ const Value t56839 = ({ const Value t56838 = get(st6_31142, NM(34), SITE(35484)); !truthy(t56838) ? t56838 : Value((g_31232 > 9.0)); }); !truthy(t56839) ? t56839 : Value((g_31232 < 13.0)); }))) {
{
if (((g_31232 == 11.0) && f3457(Value(C7_31233), Value(54.0), Value(16.0), K2_31140, Q6_31141))) {
(void)f3466(Value(54.0), Value(function(w3470, "", 0, {K2_31140, Q6_31141, U2_31155, st6_31142, Value(C7_31233), r4_31227, i_31226}, 2)), row9_31153);
}
return undefined;
}
}
if (truthy(double(i32(num(i_31226)) & i32(1.0)))) {
{
Value own9_31234 = ({ const Value t56840[] = {st6_31142, get(Q6_31141, NM(492), SITE(35485)), i_31226}; call(G.landmark_3674, undefined, t56840, uint32_t(3)); });
if (truthy(({ const Value t56842 = ({ const Value t56841 = own9_31234; truthy(t56841) ? t56841 : Value(less(q2_31229, get(st6_31142, NM(87), SITE(35486)), 0)); }); !truthy(t56842) ? t56842 : Value(f3457(Value(C7_31233), Value(z_31230), Value(6.0), K2_31140, Q6_31141)); }))) {
{
Value it_31235 = ({ const Value t56845 = own9_31234; truthy(t56845) ? t56845 : ({ const Value t56843[] = {st6_31142, ({ const Value t56844[] = {Value(4.0)}; call(r4_31227, undefined, t56844, uint32_t(1)); })}; call(G.pickItem_3675, undefined, t56843, uint32_t(2)); }); });
(void)f3466(Value(z_31230), Value(function(w3471, "", 0, {K2_31140, Q6_31141, U2_31155, it_31235, Value(C7_31233), Value(z_31230), r4_31227, i_31226}, 2)), row9_31153);
return undefined;
}
}
}
}
}
}
if (!f3457(Value(X_31228), Value(z_31230), undefined, K2_31140, Q6_31141)) {
return undefined;
}
if (less(q2_31229, get(st6_31142, NM(552), SITE(35487)), 0)) {
(void)f3466(Value(z_31230), Value(function(w3472, "", 0, {st6_31142, thing2_31152, Value(X_31228), Value(z_31230), Value(sd_31231), seen4_31150, K2_31140, Q6_31141}, 2)), row9_31153);
} else {
if ((less(q2_31229, add(get(st6_31142, NM(552), SITE(35488)), Value(0.1)), 0) && !equal(get(Q6_31141, NM(83), SITE(35489)), TX(1992)))) {
(void)f3466(Value(z_31230), Value(function(w3473, "", 0, {thing2_31152, Value(X_31228), Value(z_31230), Value(sd_31231), seen4_31150, K2_31140, Q6_31141}, 2)), row9_31153);
} else {
if (truthy(({ const bool t56846 = less(q2_31229, add(get(st6_31142, NM(552), SITE(35490)), Value(0.18)), 0); !t56846 ? Value(t56846) : get(st6_31142, NM(1638), SITE(35491)); }))) {
(void)f3466(Value(z_31230), Value(function(w3474, "", 0, {Value(X_31228), K2_31140, Q6_31141, Value(z_31230), r4_31227, busy3_31147}, 2)), row9_31153);
} else {
if (truthy(({ const bool t56847 = less(q2_31229, add(get(st6_31142, NM(552), SITE(35492)), Value(0.24)), 0); !t56847 ? Value(t56847) : get(st6_31142, NM(1638), SITE(35493)); }))) {
(void)f3466(Value(z_31230), Value(function(w3475, "", 0, {thing2_31152, Value(X_31228), Value(z_31230), Value(sd_31231), seen4_31150, K2_31140, Q6_31141}, 2)), row9_31153);
} else {
if (truthy(({ const bool t56848 = less(q2_31229, add(get(st6_31142, NM(552), SITE(35494)), Value(0.27)), 0); !t56848 ? Value(t56848) : get(st6_31142, NM(1103), SITE(35495)); }))) {
(void)f3466(Value(z_31230), Value(function(w3476, "", 0, {thing2_31152, Value(X_31228), Value(z_31230), busy3_31147, time_31145, r4_31227, K2_31140, seen4_31150, Q6_31141}, 2)), row9_31153);
} else {
if (truthy(({ const bool t56849 = less(q2_31229, add(get(st6_31142, NM(552), SITE(35496)), Value(0.3)), 0); !t56849 ? Value(t56849) : get(st6_31142, NM(1103), SITE(35497)); }))) {
(void)f3466(Value(z_31230), Value(function(w3477, "", 0, {thing2_31152, Value(X_31228), Value(z_31230), K2_31140, c2_31143, time_31145, Q6_31141, seen4_31150}, 2)), row9_31153);
}
}
}
}
}
}
if ((less(({ const Value t56850[] = {Value(20.0)}; call(r4_31227, undefined, t56850, uint32_t(1)); }), Value(0.2), 0) && !equal(get(Q6_31141, NM(83), SITE(35498)), TX(1992)))) {
(void)f3466(Value(43.0), Value(function(w3478, "", 0, {seen4_31150, Value(X_31228), thing2_31152, r4_31227, busy3_31147, K2_31140, i_31226, Q6_31141}, 2)), row9_31153);
}
return undefined;
}
// paint 118389
Value w3603(const Call& c) { (void)c;     Value q2_31982 = c[0]; 
return q2_31982;
}
// lightOn 118502
Value f3620(Value E2_32058, double az_32059, double el2_32060, Value body3_32061) { Globals& G = *now_; 
Value s2_32062 = ({ const Value t58841 = body3_32061; truthy(t58841) ? t58841 : get(get(E2_32058, NM(602), SITE(36720)), NM(575), SITE(36721)); }); double da_32063 = (num(get(s2_32062, NM(608), SITE(36722))) - az_32059); double x_32064 = (std::cos(num(get(s2_32062, NM(605), SITE(36723)))) * std::sin(da_32063)); double z_32065 = (std::cos(num(get(s2_32062, NM(605), SITE(36724)))) * std::cos(da_32063)); double y_32066 = std::sin(num(get(s2_32062, NM(605), SITE(36725)))); double up6_32067 = ((y_32066 * std::cos(el2_32060)) - (z_32065 * std::sin(el2_32060))); double to2_32068 = ((y_32066 * std::sin(el2_32060)) + (z_32065 * std::cos(el2_32060)));
return listed({Value(({ double t58842 = (Jround(((std::atan2((-up6_32067), x_32064) / G.TAU50_3726) * 40.0)) / 40.0); (t58842 * G.TAU50_3726); })), Value((Jround((num(({ const Value t58843[] = {Value(((1.0 - to2_32068) / 2.0)), Value(0.03), Value(0.97)}; call(G.clamp4_264, undefined, t58843, uint32_t(3)); })) * 24.0)) / 24.0))});
}
// at19 120814
Value f3723(double p_32989, Value q2_32990, double x_32979, double u_32985, double v_32986, Value y_32980) { 
return listed({Value(((x_32979 + (p_32989 * u_32985)) - (num(q2_32990) * v_32986))), ({ Value t60840 = add(y_32980, Value((p_32989 * v_32986))); add(t60840, Value((num(q2_32990) * u_32985))); })});
}
// wob 122417
double f3766(Value i_33301, Value sd_33265, Value n3_33248, Value i0_33250, Value dx_33253, Value z_33249) { Globals& G = *now_; 
return (0.35 * num(({ const Value t61480[] = {sd_33265, add(Value(3510.0), n3_33248), Value(({ double t61481 = (num(add(i0_33250, i_33301)) * num(dx_33253)); (t61481 / (30.0 + (num(z_33249) * 0.1))); }))}; call(G.noise_269, undefined, t61480, uint32_t(3)); })));
}
// r4 122605
Value f3785(double e_33476, Value sd_33463, Value n3_33448, Box* i_33466) { Globals& G = *now_; 
return ({ const Value t61810[] = {sd_33463, Value(((3560.0 + (num(n3_33448) * 10.0)) + e_33476)), i_33466->v}; call(G.hash_268, undefined, t61810, uint32_t(3)); });
}
// function 123035
Value w3818(const Call& c) { (void)c;   const Value a2_33747 = c.fn->held_()[0]; const double w_33748 = num(c.fn->held_()[1]);  Value __33762 = c[0]; Value e_33763 = c[1]; 
return listed({listed({a2_33747, Value((0.3 + (num(e_33763) * 0.34)))}), listed({add(a2_33747, Value(w_33748)), Value((0.3 + (num(e_33763) * 0.34)))})});
}
// function 123773
Value w3903(const Call& c) { (void)c;   const Value PX_34304 = c.fn->held_()[0]; const Value K2_34300 = c.fn->held_()[1];  const Value t63924 = listOf(c[0]); Value X_34314 = element(t63924, 0.0); 
Value x_34315 = ({ const Value t63925[] = {X_34314, Value(40.0)}; call(PX_34304, undefined, t63925, uint32_t(2)); });
return Value((less(x_34315, Value((num(get(get(K2_34300, NM(476), SITE(39536)), NM(7), SITE(39537))) - 60.0)), 1) && less(x_34315, add(get(K2_34300, NM(595), SITE(39538)), Value(60.0)), 0)));
}
// r4 124814
Value f3984(double n3_34963, double s2_34955) { Globals& G = *now_; 
return ({ const Value t65878[] = {Value(s2_34955), Value(n3_34963), Value(83.0)}; call(G.hash_268, undefined, t65878, uint32_t(3)); });
}
// masts 125878
Value f4000(Value K2_35062, double side8_35063, Value z_35064) { Globals& G = *now_; 
const Value t66099 = K2_35062; needObject(t66099); Value c2_35065 = get(t66099, NM(186), SITE(40560)); Value css12_35066 = get(t66099, NM(555), SITE(40561)); Value mixc18_35067 = get(t66099, NM(556), SITE(40562)); Value L5_35068 = get(t66099, NM(207), SITE(40563)); Value f3_35069 = get(t66099, NM(116), SITE(40564)); Value dz_35070 = get(t66099, NM(587), SITE(40565)); Value PX_35071 = get(t66099, NM(592), SITE(40566)); Value PY_35072 = get(t66099, NM(593), SITE(40567)); Value world_35073 = get(t66099, NM(500), SITE(40568)); Value smear_35074 = get(t66099, NM(645), SITE(40569)); double m3_35075 = (num(f3_35069) / num(add(z_35064, dz_35070))); Value n3_35076 = ({ const Value t66100[] = {K2_35062}; call(G.eve3_3904, undefined, t66100, uint32_t(1)); }); double soft9_35077 = ((num(smear_35074) * m3_35075) * 0.35); double q2_35078 = (1.0 / (1.0 + (soft9_35077 / 14.0))); Value F6_35079 = ({ const Value t66101[] = {K2_35062}; call(G.near6_3171, undefined, t66101, uint32_t(1)); }); Value z1_35080 = add(z_35064, Value((side8_35063 * num(get(G.MAST_1801, NM(270), SITE(40570)))))); double m1_35081 = (num(f3_35069) / num(add(z1_35080, dz_35070)));
for (Walk t66102(({ double t66103 = (num(get(K2_35062, NM(498), SITE(40571))) - 14.0); f930(world_35073, Value(t66103), add(get(K2_35062, NM(499), SITE(40572)), Value(14.0)), undefined); })); t66102.next();) { Value e_35082 = t66102.now();
{
if (!equal(get(e_35082, NM(271), SITE(40573)), Value(side8_35063))) {
continue;
}
Value H7_35083 = ({ const Value t66104 = world_35073; ({ const Value t66105[] = {get(e_35082, NM(103), SITE(40574))}; invoke(t66104, NM(42), SITE(40575), t66105, uint32_t(1)); }); }); Value x_35084 = ({ const Value t66106[] = {get(e_35082, NM(103), SITE(40576)), z_35064}; call(PX_35071, undefined, t66106, uint32_t(2)); }); Value x12_35085 = ({ const Value t66107[] = {get(e_35082, NM(103), SITE(40577)), z1_35080}; call(PX_35071, undefined, t66107, uint32_t(2)); }); Value y_35086 = ({ const Value t66108[] = {add(H7_35083, get(G.MAST_1801, NM(227), SITE(40578))), z_35064}; call(PY_35072, undefined, t66108, uint32_t(2)); }); Value y12_35087 = ({ const Value t66109[] = {add(H7_35083, get(G.MAST_1801, NM(227), SITE(40579))), z1_35080}; call(PY_35072, undefined, t66109, uint32_t(2)); }); Value col_35088 = (truthy(get(e_35082, NM(613), SITE(40580))) ? G.PALE2_1805 : G.SODIUM_1804);
(void)({ const double t66110 = q2_35078; set(c2_35065, NM(30), Value(t66110), SITE(40581)); t66110; });
(void)({ const Value t66111 = c2_35065; invoke(t66111, NM(119), SITE(40582), nullptr, uint32_t(0)); });
(void)({ const Value t66112 = c2_35065; ({ const Value t66113[] = {x_35084, ({ const Value t66114[] = {add(H7_35083, Value(((side8_35063 < 0.0) ? 1.0 : 0.5))), z_35064}; call(PY_35072, undefined, t66114, uint32_t(2)); })}; invoke(t66112, NM(326), SITE(40583), t66113, uint32_t(2)); }); });
(void)({ const Value t66115 = c2_35065; ({ const Value t66116[] = {x_35084, y_35086}; invoke(t66115, NM(276), SITE(40584), t66116, uint32_t(2)); }); });
(void)({ const Value t66117 = c2_35065; ({ const Value t66118[] = {x12_35085, y12_35087}; invoke(t66117, NM(276), SITE(40585), t66118, uint32_t(2)); }); });
(void)({ const Value t66125 = (less(n3_35076, Value(0.05), 1) ? ({ const Value t66119[] = {({ const Value t66120[] = {({ const Value t66121[] = {({ const Value t66122 = L5_35068; ({ const Value t66123[] = {listed({Value(140.0), Value(146.0), Value(148.0)})}; invoke(t66122, NM(193), SITE(40586), t66123, uint32_t(1)); }); }), get(L5_35068, NM(104), SITE(40587)), Value(0.14)}; call(mixc18_35067, undefined, t66121, uint32_t(3)); }), col_35088, Value((0.2 * num(n3_35076)))}; call(mixc18_35067, undefined, t66120, uint32_t(3)); })}; call(css12_35066, undefined, t66119, uint32_t(1)); }) : ({ const Value t66124[] = {listed({Value(140.0), Value(146.0), Value(148.0)})}; call(F6_35079, undefined, t66124, uint32_t(1)); })); set(c2_35065, NM(289), t66125, SITE(40588)); t66125; });
(void)({ const double t66126 = (Jmax(1.5, (0.14 * m3_35075)) + (soft9_35077 * 0.3)); set(c2_35065, NM(290), Value(t66126), SITE(40589)); t66126; });
(void)({ const Value t66127 = c2_35065; invoke(t66127, NM(291), SITE(40590), nullptr, uint32_t(0)); });
(void)({ const double t66128 = 1.0; set(c2_35065, NM(30), Value(t66128), SITE(40591)); t66128; });
(void)({ const Value t66135 = ({ const Value t66129[] = {({ const Value t66130[] = {({ const Value t66131 = L5_35068; ({ const Value t66132[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; invoke(t66131, NM(193), SITE(40592), t66132, uint32_t(1)); }); }), ({ const Value t66133[] = {col_35088, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.35)}; call(mixc18_35067, undefined, t66133, uint32_t(3)); }), n3_35076}; call(mixc18_35067, undefined, t66130, uint32_t(3)); }), ({ const Value t66134[] = {Value(q2_35078), Value((0.5 + (0.5 * q2_35078))), n3_35076}; call(G.mix3_265, undefined, t66134, uint32_t(3)); })}; call(css12_35066, undefined, t66129, uint32_t(2)); }); set(c2_35065, NM(27), t66135, SITE(40593)); t66135; });
(void)({ const Value t66136 = c2_35065; ({ const Value t66137[] = {Value(((num(x12_35085) - (0.55 * m1_35081)) - (soft9_35077 / 2.0))), Value((num(y12_35087) - (0.1 * m1_35081))), Value(((1.1 * m1_35081) + soft9_35077)), Value((0.2 * m1_35081))}; invoke(t66136, NM(46), SITE(40594), t66137, uint32_t(4)); }); });
if (less(n3_35076, Value(0.05), 1)) {
(void)({ const Value t66138[] = {K2_35062, x12_35085, y12_35087, Value((3.6 * m1_35081)), col_35088, Value(((0.5 * num(n3_35076)) * ((side8_35063 < 0.0) ? 1.0 : 0.7)))}; call(G.glow3_3175, undefined, t66138, uint32_t(6)); });
}
}
}
return undefined;
}
// dress6 127130
Value f4014(Value K2_35220, Value o_35221, Value z_35222, Value H7_35223) { Globals& G = *now_; 
if (!truthy(({ const Value t66436 = G.DRESSED3_4077; ({ const Value t66437[] = {get(o_35221, NM(152), SITE(40779))}; invoke(t66436, NM(84), SITE(40780), t66437, uint32_t(1)); }); }))) {
return undefined;
}
Value x_35224 = ({ const Value t66438 = K2_35220; ({ const Value t66439[] = {get(o_35221, NM(103), SITE(40781)), z_35222}; invoke(t66438, NM(592), SITE(40782), t66439, uint32_t(2)); }); }); double m3_35225 = ({ Value t66440 = get(K2_35220, NM(116), SITE(40783)); (num(t66440) / num(add(z_35222, get(K2_35220, NM(587), SITE(40784))))); }); Value y_35226 = ({ const Value t66441 = K2_35220; ({ const Value t66442[] = {({ const Value t66443[] = {get(o_35221, NM(103), SITE(40785))}; call(H7_35223, undefined, t66443, uint32_t(1)); }), z_35222}; invoke(t66441, NM(593), SITE(40786), t66442, uint32_t(2)); }); }); const Value t66444 = K2_35220; needObject(t66444); Value c2_35227 = get(t66444, NM(186), SITE(40787)); Value L5_35228 = get(t66444, NM(207), SITE(40788)); Value time_35229 = get(t66444, NM(502), SITE(40789));
if (((less(x_35224, Value((num(get(get(K2_35220, NM(476), SITE(40790)), NM(7), SITE(40791))) - (9.0 * m3_35225))), 0) || less(x_35224, add(get(K2_35220, NM(595), SITE(40792)), Value((9.0 * m3_35225))), 1)) || (m3_35225 < 4.0))) {
return undefined;
}
double id_35230 = double(i32(std::fabs(num(({ const Value t66445 = get(o_35221, NM(80), SITE(40793)); !t66445.none() ? t66445 : Value(Jround(num(get(o_35221, NM(103), SITE(40794))))); })))) | i32(0.0));
(void)({ const Value t66446 = c2_35227; invoke(t66446, NM(35), SITE(40795), nullptr, uint32_t(0)); });
(void)({ const Value t66447 = c2_35227; ({ const Value t66448[] = {x_35224, y_35226}; invoke(t66447, NM(187), SITE(40796), t66448, uint32_t(2)); }); });
(void)({ const Value t66449 = c2_35227; ({ const Value t66450[] = {Value((-std::atan((({ Value t66453 = ({ const Value t66451[] = {add(get(o_35221, NM(103), SITE(40797)), Value(1.0))}; call(H7_35223, undefined, t66451, uint32_t(1)); }); (num(t66453) - num(({ const Value t66452[] = {Value((num(get(o_35221, NM(103), SITE(40798))) - 1.0))}; call(H7_35223, undefined, t66452, uint32_t(1)); }))); }) / 2.0))))}; invoke(t66449, NM(279), SITE(40799), t66450, uint32_t(1)); }); });
Value P15_35232 = ({ const Value t66454[] = {K2_35220, Value(0.0), Value(0.0), Value(m3_35225), ({ const Value t66455 = K2_35220; ({ const Value t66456[] = {get(K2_35220, NM(49), SITE(40800)), Value(0.7)}; invoke(t66455, NM(555), SITE(40801), t66456, uint32_t(2)); }); }), get(o_35221, NM(370), SITE(40802))}; call(G.pen6_3895, undefined, t66454, uint32_t(6)); }); Value on14_35234 = (truthy(get(o_35221, NM(442), SITE(40803))) ? Value(0.0) : ({ const Value t66457[] = {K2_35220}; call(G.eve3_3904, undefined, t66457, uint32_t(1)); }));
(void)({ const double t66458 = 0.8; set(c2_35227, NM(290), Value(t66458), SITE(40804)); t66458; });
if (equal(get(o_35221, NM(152), SITE(40805)), TX(2493))) {
{
(void)({ const Value t66459 = P15_35232; ({ const Value t66460[] = {Value((-0.28)), Value(1.76), Value(0.56), Value(0.2), (less(on14_35234, Value(0.05), 1) ? ({ const Value t66461 = K2_35220; ({ const Value t66462[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.5 + (0.5 * num(on14_35234))))}; invoke(t66461, NM(555), SITE(40806), t66462, uint32_t(2)); }); }) : f4016(listed({Value(238.0), Value(236.0), Value(224.0)}), 0.1, K2_35220))}; invoke(t66459, NM(476), SITE(40807), t66460, uint32_t(5)); }); });
if (less(on14_35234, Value(0.1), 1)) {
(void)({ const Value t66463[] = {K2_35220, ({ const Value t66464 = P15_35232; ({ const Value t66465[] = {Value(0.0)}; invoke(t66464, NM(477), SITE(40808), t66465, uint32_t(1)); }); }), ({ const Value t66466 = P15_35232; ({ const Value t66467[] = {Value(1.86)}; invoke(t66466, NM(560), SITE(40809), t66467, uint32_t(1)); }); }), Value((1.1 * m3_35225)), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((0.5 * num(on14_35234)))}; call(G.glow3_3175, undefined, t66463, uint32_t(6)); });
}
(void)({ const Value t66468 = P15_35232; ({ const Value t66469[] = {Value(1.02), Value(1.12), Value(0.16), Value(0.12), ({ const Value t66470 = K2_35220; ({ const Value t66471[] = {(less(f4015(1.0, id_35230), Value(0.5), 0) ? listed({Value(255.0), Value(96.0), Value(70.0)}) : listed({Value(110.0), Value(255.0), Value(150.0)})), Value((0.4 + (0.6 * num(on14_35234))))}; invoke(t66470, NM(555), SITE(40810), t66471, uint32_t(2)); }); }), Value(false)}; invoke(t66468, NM(476), SITE(40811), t66469, uint32_t(6)); }); });
}
} else {
if (equal(get(o_35221, NM(152), SITE(40812)), TX(2543))) {
{
Value q2_35238 = element(G.LINER_4076, Jmod(id_35230, 4.0));
(void)({ const Value t66472 = P15_35232; ({ const Value t66473[] = {Value((-5.14)), Value(0.96), Value(4.8), Value(0.3), f4016(q2_35238, MISSING, K2_35220), Value(false)}; invoke(t66472, NM(476), SITE(40813), t66473, uint32_t(6)); }); });
(void)({ const Value t66474 = P15_35232; ({ const Value t66475[] = {Value(1.0), Value(0.96), Value(2.7), Value(0.3), f4016(q2_35238, MISSING, K2_35220), Value(false)}; invoke(t66474, NM(476), SITE(40814), t66475, uint32_t(6)); }); });
(void)({ const Value t66476 = P15_35232; ({ const Value t66477[] = {Value(1.3), Value(2.5), Value(2.3), Value(0.34), f4016(listed({Value(24.0), Value(26.0), Value(28.0)}), 0.1, K2_35220)}; invoke(t66476, NM(476), SITE(40815), t66477, uint32_t(5)); }); });
(void)({ const Value t66478 = P15_35232; ({ const Value t66479[] = {add(element(listed({TX(2544), TX(2545), TX(2546), TX(2547), TX(2548)}), Jmod(id_35230, 5.0)), TX(2549)), Value((less(get(o_35221, NM(370), SITE(40816)), Value(0.0), 1) ? 2.45 : 2.45)), Value(2.56), Value(0.26), ({ const Value t66480 = K2_35220; ({ const Value t66481[] = {listed({Value(255.0), Value(170.0), Value(60.0)}), Value((0.7 + (0.3 * num(on14_35234))))}; invoke(t66480, NM(555), SITE(40817), t66481, uint32_t(2)); }); })}; invoke(t66478, NM(39), SITE(40818), t66479, uint32_t(5)); }); });
if (less(on14_35234, Value(0.05), 1)) {
{
Value lit8_35239 = ({ const Value t66482 = K2_35220; ({ const Value t66483[] = {listed({Value(244.0), Value(232.0), Value(204.0)}), Value((0.62 * num(on14_35234)))}; invoke(t66482, NM(555), SITE(40819), t66483, uint32_t(2)); }); });
for (Walk t66484(listed({listed({Value((-4.9)), Value((-3.5))}), listed({Value((-3.36)), Value((-1.96))}), listed({Value((-1.82)), Value((-0.42))}), listed({Value(1.1), Value(2.5)}), listed({Value(2.64), Value(3.6)})})); t66484.next();) { const Value t66485 = listOf(t66484.now()); Value a2_35240 = element(t66485, 0.0); Value b_35241 = element(t66485, 1.0);
(void)({ const Value t66486 = P15_35232; ({ const Value t66487[] = {a2_35240, Value(1.36), Value((num(b_35241) - num(a2_35240))), Value(1.04), lit8_35239, Value(false)}; invoke(t66486, NM(476), SITE(40820), t66487, uint32_t(6)); }); });
}
for (Walk t66488(listed({Value((-0.28)), Value(0.37)})); t66488.next();) { Value a2_35242 = t66488.now();
(void)({ const Value t66489 = P15_35232; ({ const Value t66490[] = {a2_35242, Value(0.56), Value(0.57), Value(1.94), lit8_35239, Value(false)}; invoke(t66489, NM(476), SITE(40821), t66490, uint32_t(6)); }); });
}
{ double e_35243 = 0.0;
for (; (e_35243 < 6.0); (e_35243 = (e_35243 + 1.0))) {
if (less(f4015((10.0 + e_35243), id_35230), Value(0.7), 0)) {
{
Value x2_35244 = ({ Value t66492 = listed({Value((-4.5)), Value((-3.9)), Value((-2.9)), Value((-1.3)), Value(1.6), Value(3.1)}); element(t66492, e_35243); }); Value q3_35245 = ({ const Value t66493 = K2_35220; ({ const Value t66494[] = {listed({Value(44.0), Value(38.0), Value(40.0)}), Value((0.9 * num(on14_35234)))}; invoke(t66493, NM(555), SITE(40822), t66494, uint32_t(2)); }); });
(void)({ const Value t66495 = P15_35232; ({ const Value t66496[] = {x2_35244, Value(1.84), Value(0.13), q3_35245, Value(false)}; invoke(t66495, NM(349), SITE(40823), t66496, uint32_t(5)); }); });
(void)({ const Value t66497 = P15_35232; ({ const Value t66498[] = {listed({listed({Value((num(x2_35244) - 0.24)), Value(1.36)}), listed({Value((num(x2_35244) - 0.17)), Value(1.68)}), listed({add(x2_35244, Value(0.17)), Value(1.68)}), listed({add(x2_35244, Value(0.24)), Value(1.36)})}), q3_35245, Value(false)}; invoke(t66497, NM(562), SITE(40824), t66498, uint32_t(3)); }); });
}
}
} }
}
}
}
} else {
if (equal(get(o_35221, NM(152), SITE(40825)), TX(2550))) {
{
Value q2_35246 = element(G.LINER_4076, Jmod(id_35230, 5.0));
(void)({ const Value t66499 = P15_35232; ({ const Value t66500[] = {Value((-3.04)), Value(1.62), Value(3.96), Value(0.56), f4016(q2_35246, MISSING, K2_35220), Value(false)}; invoke(t66499, NM(476), SITE(40826), t66500, uint32_t(6)); }); });
(void)({ const Value t66501 = P15_35232; ({ const Value t66502[] = {element(listed({TX(2551), TX(2552), TX(2553), TX(2554), TX(2555)}), Jmod(id_35230, 5.0)), Value((-1.05)), Value(1.74), Value(0.36), f4016(G.WHITE25_3884, 0.05, K2_35220)}; invoke(t66501, NM(39), SITE(40827), t66502, uint32_t(5)); }); });
}
} else {
if (((equal(get(o_35221, NM(152), SITE(40828)), TX(2437)) || equal(get(o_35221, NM(152), SITE(40829)), TX(2440))) || equal(get(o_35221, NM(152), SITE(40830)), TX(2528)))) {
{
if ((m3_35225 > 7.0)) {
(void)({ const Value t66503 = P15_35232; ({ const Value t66504[] = {Value((-1.72)), Value(0.5), Value(0.06), Value(0.17), f4016(listed({Value(236.0), Value(196.0), Value(60.0)}), 0.1, K2_35220), Value(false)}; invoke(t66503, NM(476), SITE(40831), t66504, uint32_t(6)); }); });
}
if (((equal(get(o_35221, NM(152), SITE(40832)), TX(2528)) && !truthy(get(o_35221, NM(172), SITE(40833)))) && less(f4015(1.0, id_35230), Value(0.62), 0))) {
{
Value u_35247 = f4015(2.0, id_35230);
if (less(u_35247, Value(0.3), 0)) {
{
{ double e_35248 = 0.0;
for (; (e_35248 < 4.0); (e_35248 = (e_35248 + 1.0))) {
(void)({ const Value t66506 = P15_35232; ({ const Value t66507[] = {Value(((-1.6) + (e_35248 * 0.48))), Value(0.98), Value(0.44), Value((0.34 + (0.2 * num(({ const Value t66508[] = {Value(id_35230), Value(e_35248)}; call(G.hash_268, undefined, t66508, uint32_t(2)); }))))), f4016(({ Value t66509 = listed({listed({Value(214.0), Value(188.0), Value(120.0)}), listed({Value(92.0), Value(132.0), Value(180.0)}), listed({Value(206.0), Value(84.0), Value(60.0)})}); element(t66509, Jmod(e_35248, 3.0)); }), MISSING, K2_35220)}; invoke(t66506, NM(476), SITE(40834), t66507, uint32_t(5)); }); });
} }
}
} else {
if (less(u_35247, Value(0.55), 0)) {
{
(void)({ const Value t66510 = P15_35232; ({ const Value t66511[] = {listed({listed({Value((-1.64)), Value(0.98)}), listed({Value((-1.5)), Value(1.42)}), listed({Value((-1.0)), Value(1.6)}), listed({Value((-0.2)), Value(1.5)}), listed({Value(0.2), Value(0.98)})}), f4016(listed({Value(118.0), Value(138.0), Value(87.0)}), MISSING, K2_35220)}; invoke(t66510, NM(562), SITE(40835), t66511, uint32_t(2)); }); });
}
} else {
if (less(u_35247, Value(0.8), 0)) {
{
(void)({ const Value t66512 = P15_35232; ({ const Value t66513[] = {listed({listed({listed({Value((-1.6)), Value(1.0)}), listed({Value(0.5), Value(1.96)})}), listed({listed({Value((-1.6)), Value(1.12)}), listed({Value(0.5), Value(2.06)})})}), f4016(listed({Value(196.0), Value(200.0), Value(202.0)}), MISSING, K2_35220), Value(1.3)}; invoke(t66512, NM(210), SITE(40836), t66513, uint32_t(3)); }); });
(void)({ const Value t66514 = P15_35232; ({ const Value t66515[] = {Value((-1.5)), Value(0.98), Value(1.2), Value(0.3), f4016(listed({Value(222.0), Value(152.0), Value(60.0)}), MISSING, K2_35220)}; invoke(t66514, NM(476), SITE(40837), t66515, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t66516 = P15_35232; ({ const Value t66517[] = {Value((-1.62)), Value(0.98), Value(1.86), Value(0.8), f4016(listed({Value(70.0), Value(112.0), Value(150.0)}), MISSING, K2_35220)}; invoke(t66516, NM(476), SITE(40838), t66517, uint32_t(5)); }); });
(void)({ const Value t66518 = P15_35232; ({ const Value t66519[] = {listed({listed({listed({Value((-1.62)), Value(1.38)}), listed({Value(0.24), Value(1.38)})})}), ({ const Value t66520 = K2_35220; ({ const Value t66521[] = {G.BLACK21_3887, Value(0.3)}; invoke(t66520, NM(555), SITE(40839), t66521, uint32_t(2)); }); }), Value(0.7)}; invoke(t66518, NM(210), SITE(40840), t66519, uint32_t(3)); }); });
}
}
}
}
}
}
}
} else {
if (equal(get(o_35221, NM(152), SITE(40841)), TX(2556))) {
{
Value a2_35249 = ({ const Value t66522 = K2_35220; ({ const Value t66523[] = {add(TX(2557), Value(Jmod(id_35230, 40.0))), Value(1.4)}; invoke(t66522, NM(639), SITE(40842), t66523, uint32_t(2)); }); });
(void)({ const Value t66524 = c2_35227; invoke(t66524, NM(119), SITE(40843), nullptr, uint32_t(0)); });
{ double e_35250 = 0.0;
for (; (e_35250 < 4.0); (e_35250 = (e_35250 + 1.0))) {
{
double u_35251 = Jmod((Jmod(num(add(a2_35249, Value((e_35250 * 0.25)))), 1.0) + 1.0), 1.0);
(void)({ const Value t66526 = c2_35227; ({ const Value t66527[] = {({ const Value t66528 = P15_35232; ({ const Value t66529[] = {Value((((-3.4) + (u_35251 * 1.2)) + e_35250))}; invoke(t66528, NM(477), SITE(40844), t66529, uint32_t(1)); }); }), ({ const Value t66530 = P15_35232; ({ const Value t66531[] = {Value(1.6)}; invoke(t66530, NM(560), SITE(40845), t66531, uint32_t(1)); }); })}; invoke(t66526, NM(326), SITE(40846), t66527, uint32_t(2)); }); });
(void)({ const Value t66532 = c2_35227; ({ const Value t66533[] = {({ const Value t66534 = P15_35232; ({ const Value t66535[] = {Value((((-2.4) + u_35251) + e_35250))}; invoke(t66534, NM(477), SITE(40847), t66535, uint32_t(1)); }); }), ({ const Value t66536 = P15_35232; ({ const Value t66537[] = {Value(2.4)}; invoke(t66536, NM(560), SITE(40848), t66537, uint32_t(1)); }); }), ({ const Value t66538 = P15_35232; ({ const Value t66539[] = {Value((((-2.2) + (u_35251 * 1.2)) + e_35250))}; invoke(t66538, NM(477), SITE(40849), t66539, uint32_t(1)); }); }), ({ const Value t66540 = P15_35232; ({ const Value t66541[] = {Value(3.3)}; invoke(t66540, NM(560), SITE(40850), t66541, uint32_t(1)); }); })}; invoke(t66532, NM(327), SITE(40851), t66533, uint32_t(4)); }); });
}
} }
(void)({ const Value t66542 = f4016(listed({Value(226.0), Value(222.0), Value(210.0)}), 0.2, K2_35220); set(c2_35227, NM(289), t66542, SITE(40852)); t66542; });
(void)({ const double t66543 = 1.4; set(c2_35227, NM(290), Value(t66543), SITE(40853)); t66543; });
(void)({ const Value t66544 = c2_35227; invoke(t66544, NM(291), SITE(40854), nullptr, uint32_t(0)); });
}
} else {
{
Value pic4_35252 = element(G.BAND_3891, Jmod(id_35230, 7.0));
(void)({ const Value t66545 = P15_35232; ({ const Value t66546[] = {Value((-5.7)), Value(1.56), Value(8.9), Value(1.68), f4016(({ const Value t66547 = K2_35220; ({ const Value t66548[] = {listed({Value(30.0), Value(50.0), Value(110.0)}), pic4_35252, Value(0.3)}; invoke(t66547, NM(556), SITE(40855), t66548, uint32_t(3)); }); }), 0.1, K2_35220)}; invoke(t66545, NM(476), SITE(40856), t66546, uint32_t(5)); }); });
(void)({ const Value t66549 = P15_35232; ({ const Value t66550[] = {listed({listed({Value((-5.2)), Value(1.7)}), listed({Value((-3.8)), Value(3.2), Value((-2.6)), Value(2.1)}), listed({Value((-1.4)), Value(3.3), Value((-0.4)), Value(1.9)}), listed({Value(0.4), Value(1.5), Value((-0.4)), Value(1.58)})}), f4016(listed({Value(236.0), Value(240.0), Value(244.0)}), 0.1, K2_35220), Value(false)}; invoke(t66549, NM(747), SITE(40857), t66550, uint32_t(3)); }); });
(void)({ const Value t66551 = P15_35232; ({ const Value t66552[] = {Value(1.7), Value(2.5), Value(0.56), f4016(listed({Value(226.0), Value(70.0), Value(52.0)}), 0.1, K2_35220), Value(false)}; invoke(t66551, NM(349), SITE(40858), t66552, uint32_t(5)); }); });
(void)({ const Value t66553 = P15_35232; ({ const Value t66554[] = {listed({listed({Value((-3.4)), Value(1.6)}), listed({Value((-2.6)), Value(2.8)}), listed({Value((-1.8)), Value(1.6)})}), f4016(listed({Value(240.0), Value(240.0), Value(240.0)}), 0.1, K2_35220), Value(false)}; invoke(t66553, NM(562), SITE(40859), t66554, uint32_t(3)); }); });
if (less(on14_35234, Value(0.05), 1)) {
{
Value cols3_35253 = listed({listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(90.0), Value(220.0), Value(255.0)}), listed({Value(255.0), Value(90.0), Value(170.0)}), listed({Value(120.0), Value(255.0), Value(150.0)})}); double k_35254 = std::floor((num(time_35229) * 1.6));
for (Walk t66555(listed({listed({Value(3.74), Value((-5.8)), Value(3.3), Value(16.0), Value(0.0)}), listed({Value(1.2), Value((-5.8)), Value(3.3), Value(16.0), Value(1.0)}), listed({Value(0.72), Value((-5.6)), Value(3.2), Value(14.0), Value(2.0)}), listed({Value(3.94), Value(3.6), Value(6.0), Value(8.0), Value(3.0)})})); t66555.next();) { const Value t66556 = listOf(t66555.now()); Value yy_35255 = element(t66556, 0.0); Value a2_35256 = element(t66556, 1.0); Value b_35257 = element(t66556, 2.0); Value n3_35258 = element(t66556, 3.0); Value s2_35259 = element(t66556, 4.0);
(void)({ const Value t66557[] = {K2_35220, P15_35232, ({ const Value t66558 = global(NM(122), SITE(40860)); ({ const Value t66559[] = {made(SHAPE(6), {n3_35258}), Value(function(w4017, "", 2, {a2_35256, b_35257, n3_35258, yy_35255}, 2))}; invoke(t66558, NM(123), SITE(40861), t66559, uint32_t(2)); }); }), element(cols3_35253, Jmod(num(add(s2_35259, Value(k_35254))), 4.0)), on14_35234, Value(1.3)}; call(G.lampRow_3234, undefined, t66557, uint32_t(6)); });
}
(void)({ const Value t66560 = c2_35227; invoke(t66560, NM(35), SITE(40862), nullptr, uint32_t(0)); });
(void)({ const Value t66561 = c2_35227; ({ const Value t66562[] = {Value(1.0), Value(0.22)}; invoke(t66561, NM(188), SITE(40863), t66562, uint32_t(2)); }); });
(void)({ const Value t66563[] = {K2_35220, Value(0.0), Value(0.0), Value((7.0 * m3_35225)), element(cols3_35253, Jmod(k_35254, 4.0)), Value((0.5 * num(on14_35234)))}; call(G.glow3_3175, undefined, t66563, uint32_t(6)); });
(void)({ const Value t66564 = c2_35227; invoke(t66564, NM(40), SITE(40864), nullptr, uint32_t(0)); });
(void)({ const Value t66565[] = {K2_35220, P15_35232, listed({listed({listed({Value((-5.7)), Value(1.56)}), listed({Value((-5.7)), Value(3.24)}), listed({Value(3.2), Value(3.24)}), listed({Value(3.2), Value(1.56)}), listed({Value((-5.7)), Value(1.56)})})}), element(cols3_35253, Jmod((k_35254 + 2.0), 4.0)), Value(1.3), on14_35234}; call(G.tube6_3176, undefined, t66565, uint32_t(6)); });
}
}
}
}
}
}
}
}
(void)({ const Value t66566 = c2_35227; invoke(t66566, NM(40), SITE(40865), nullptr, uint32_t(0)); });
return undefined;
}
Value w4014(const Call& c) { (void)c;  return Value(f4014(c[0], c[1], c[2], c[3])); }
// function 129755
Value w4136(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36110 = c.fn->held_()[0]; const Value tiled2_36131 = c.fn->held_()[1]; const double j_36116 = num(c.fn->held_()[2]); const Value c2_36129 = c.fn->held_()[3];  Value e_36136 = c[0]; 
return ({ const Value t67998[] = {({ const Value t67999 = sc_36110; ({ const Value t68000[] = {f4133(e_36136, tiled2_36131, j_36116, c2_36129), Value(0.6)}; invoke(t67999, NM(584), SITE(41820), t68000, uint32_t(2)); }); }), get(get(e_36136, NM(1195), SITE(41821)), NM(259), SITE(41822))}; call(G.dim5_4191, undefined, t67998, uint32_t(2)); });
}
// function 131403
Value w4356(const Call& c) { (void)c;   const Value ro_37663 = c.fn->held_()[0];  Value p2_37686 = c[0]; 
return add(f4353(p2_37686), Value(0.4));
}
// function 134594
Value w4456(const Call& c) { (void)c;   const Value out10_38460 = c.fn->held_()[0]; const Value L5_38461 = c.fn->held_()[1]; const Value R6_38462 = c.fn->held_()[2];  Value i_38508 = c[0]; Value X_38509 = c[1]; Value h4_38510 = c[2]; 
if (less(({ const Value t71826[] = {Value(0.0)}; call(h4_38510, undefined, t71826, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t71827 = out10_38460; ({ const Value t71828[] = {made(SHAPE(684), {listed({listed({X_38509, L5_38461}), listed({add(X_38509, Value(0.5)), add(Value((-3.0)), ({ const Value t71829[] = {Value(1.0)}; call(h4_38510, undefined, t71829, uint32_t(1)); }))}), listed({add(X_38509, Value(0.2)), R6_38462})}), Value(0.07), listed({Value(0.58), Value(0.58), Value(0.59)})})}; invoke(t71827, NM(2), SITE(44155), t71828, uint32_t(1)); }); });
}
return undefined;
}
// w 137694
Value f4635(Value x_39771, double ha_39761, double hb_39762, Value a2_39759, Value b_39760) { Globals& G = *now_; 
return ({ const Value t74106[] = {Value(ha_39761), Value(hb_39762), ({ const Value t74107[] = {Value(({ double t74108 = (num(x_39771) - num(a2_39759)); (t74108 / (num(b_39760) - num(a2_39759))); }))}; call(G.clamp4_264, undefined, t74107, uint32_t(1)); })}; call(G.mix3_265, undefined, t74106, uint32_t(3)); });
}
// mould 138194
Value f4721(Value i_40243, Value what_40244, Value ground8_40245) { Globals& G = *now_; 
Value c2_40246 = get(i_40243, NM(1820), SITE(46254)); Value H7_40247 = (truthy(ground8_40245) ? ({ Obj* t74674 = object(2); copyInto(t74674, ({ const Value t74675[] = {what_40244}; call(G.hintOf_4538, undefined, t74675, uint32_t(1)); })); t74674->put(NM(640), ground8_40245); Value{t74674}; }) : ({ const Value t74676[] = {what_40244}; call(G.hintOf_4538, undefined, t74676, uint32_t(1)); }));
if (truthy(get(H7_40247, NM(212), SITE(46255)))) {
return null;
}
if (!truthy(get(i_40243, NM(655), SITE(46256)))) {
{
Value f3_40248 = ({ const Value t74680 = get(c2_40246, NM(655), SITE(46257)); truthy(t74680) ? t74680 : ({ const Value t74678 = ({ const Value t74677[] = {what_40244, ground8_40245}; call(G.read4_4537, undefined, t74677, uint32_t(2)); }); ({ const Value t74679[] = {c2_40246}; call(t74678, undefined, t74679, uint32_t(1)); }); }); });
if (!truthy(f3_40248)) {
return null;
}
(void)({ const Value t74682 = ({ const Value t74681 = get(i_40243, NM(702), SITE(46258)); !t74681.none() ? t74681 : Value(9.0); }); set(f3_40248, NM(702), t74682, SITE(46259)); t74682; });
(void)({ const Value t74683 = f3_40248; set(i_40243, NM(655), t74683, SITE(46260)); t74683; });
if (truthy(get(i_40243, NM(294), SITE(46261)))) {
for (Walk t74684(get(f3_40248, NM(117), SITE(46262))); t74684.next();) { Value s2_40249 = t74684.now();
(void)({ const Value t74685 = Value(array()); set(s2_40249, NM(569), t74685, SITE(46263)); t74685; });
}
}
if (truthy(get(c2_40246, NM(655), SITE(46264)))) {
(void)({ const Value t74686[] = {f3_40248, c2_40246}; call(G.recolour_4536, undefined, t74686, uint32_t(2)); });
}
}
} else {
{
(void)({ const Value t74687[] = {get(i_40243, NM(655), SITE(46265)), c2_40246}; call(G.recolour_4536, undefined, t74687, uint32_t(2)); });
if (({ Value t74688 = get(i_40243, NM(702), SITE(46266)); less(t74688, get(get(i_40243, NM(655), SITE(46267)), NM(702), SITE(46268)), 1); })) {
{
(void)({ Value t74692 = get(i_40243, NM(655), SITE(46271)); ({ const Value t74691 = ({ Value t74689 = get(c2_40246, NM(1264), SITE(46269)); Value t74690 = get(i_40243, NM(655), SITE(46270)); f4707(t74689, c2_40246, t74690, G.sheet4_4534, H7_40247); }); set(t74692, NM(1530), t74691, SITE(46272)); t74691; }); });
(void)({ Value t74694 = get(i_40243, NM(655), SITE(46274)); ({ const Value t74693 = get(i_40243, NM(702), SITE(46273)); set(t74694, NM(702), t74693, SITE(46275)); t74693; }); });
}
}
}
}
return get(i_40243, NM(655), SITE(46276));
}
// settle 138229
Value f4726(Value sc_40263, Value i_40264, Value out10_40265, Value p_40266, Value what_40267, Value swim2_40268) { Globals& G = *now_; 
Value f3_40269 = get(i_40264, NM(655), SITE(46303)); Value c2_40270 = get(i_40264, NM(1820), SITE(46304)); Value sg_40271 = get(i_40264, NM(271), SITE(46305)); Value q2_40272 = get(i_40264, NM(806), SITE(46306)); Value H7_40273 = ({ const Value t74717[] = {what_40267}; call(G.hintOf_4538, undefined, t74717, uint32_t(1)); }); Value edge7_40274 = (less(sg_40271, Value(0.0), 0) ? get(p_40266, NM(1784), SITE(46307)) : get(p_40266, NM(1785), SITE(46308)));
(void)f4722(f3_40269);
double wide4_40275 = ({ double t74718 = (-num(get(f3_40269, NM(321), SITE(46309)))); Jmax(t74718, num(get(f3_40269, NM(322), SITE(46310)))); }); Value z0_40276 = (less(sg_40271, Value(0.0), 0) ? add(Value(30.0), get(p_40266, NM(1784), SITE(46311))) : Value(35.6));
Value off3_40277 = Value(Jmax(2.5, (num(get(q2_40272, NM(493), SITE(46312))) - num(z0_40276))));
double room9_40278 = Jmax(4.0, (num(off3_40277) - 3.0));
Box* phi_40279 = box(({ const Value t74719 = get(H7_40273, NM(639), SITE(46313)); !t74719.none() ? t74719 : Value(0.62); }));
if (((wide4_40275 * std::sin(num(phi_40279->v))) > room9_40278)) {
(void)(phi_40279->v = Value(std::asin(num(({ const Value t74720[] = {Value((room9_40278 / wide4_40275))}; call(G.clamp4_264, undefined, t74720, uint32_t(1)); })))));
}
if (less(sg_40271, Value(0.0), 0)) {
for (Walk t74721(({ const Value t74726 = ({ Value t74723; t74723 = ({ const Value t74724 = get(sc_40263, NM(342), SITE(46314)); if (t74724.none()) goto L74722; ({ const Value t74725[] = {Value((num(get(i_40264, NM(477), SITE(46315))) - 60.0)), add(get(i_40264, NM(477), SITE(46316)), Value(60.0))}; invoke(t74724, NM(450), SITE(46317), t74725, uint32_t(2)); }); }); L74722: t74723; }); truthy(t74726) ? t74726 : Value(array()); })); t74721.next();) { Value l_40303 = t74721.now();
{
bool back6_40304 = ({ Value t74727 = get(l_40303, NM(493), SITE(46318)); less(t74727, get(q2_40272, NM(493), SITE(46319)), 1); }); double gap3_40305 = (({ double t74729 = std::fabs(({ Value t74728 = get(l_40303, NM(493), SITE(46320)); (num(t74728) - num(get(q2_40272, NM(493), SITE(46321)))); })); (t74729 - num(get(l_40303, NM(62), SITE(46322)))); }) - 2.0);
while ((less(phi_40279->v, Value(0.05), 1) && less(({ const Value t74730 = global(NM(14), SITE(46323)); ({ Arr* t74731 = array(1); spread(t74731, ({ const Value t74732 = get(f3_40269, NM(117), SITE(46324)); ({ const Value t74733[] = {Value(function(w4727, "", 1, {Value(reinterpret_cast<uint64_t>(phi_40279), 0), Value(back6_40304)}, 2))}; invoke(t74732, NM(16), SITE(46325), t74733, uint32_t(1)); }); })); const Value t74731r = invoke(t74730, NM(130), SITE(46326), t74731->a, uint32_t(t74731->n)); keep(t74731); t74731r; }); }), Value(gap3_40305), 1))) {
(void)(phi_40279->v = Value((num(phi_40279->v) * 0.7)));
}
if ((back6_40304 && less(phi_40279->v, Value(0.05), 2))) {
{
Value o_40307 = add(({ double t74734 = (num(get(l_40303, NM(493), SITE(46327))) - num(z0_40276)); add(Value(t74734), get(l_40303, NM(62), SITE(46328))); }), Value(3.0)); Value h4_40308 = ({ const Value t74735 = sc_40263; ({ const Value t74736[] = {get(i_40264, NM(477), SITE(46329)), add(({ Value t74737 = get(l_40303, NM(493), SITE(46330)); add(t74737, get(l_40303, NM(62), SITE(46331))); }), Value(14.0))}; invoke(t74735, NM(12), SITE(46332), t74736, uint32_t(2)); }); });
if (equal(({ const Value t74738 = sc_40263; ({ const Value t74739[] = {get(i_40264, NM(477), SITE(46333)), add(({ Value t74740 = get(l_40303, NM(493), SITE(46334)); add(t74740, get(l_40303, NM(62), SITE(46335))); }), Value(14.0)), h4_40308}; invoke(t74738, NM(1592), SITE(46336), t74739, uint32_t(3)); }); }), null)) {
(void)(off3_40277 = o_40307);
} else {
{
Value k_40309 = ({ const Value t74741[] = {Value((gap3_40305 / num(({ const Value t74742 = global(NM(14), SITE(46337)); ({ Arr* t74743 = array(1); spread(t74743, ({ const Value t74744 = get(f3_40269, NM(117), SITE(46338)); ({ const Value t74745[] = {Value(function(w4728, "", 1, {}, 2))}; invoke(t74744, NM(16), SITE(46339), t74745, uint32_t(1)); }); })); const Value t74743r = invoke(t74742, NM(130), SITE(46340), t74743->a, uint32_t(t74743->n)); keep(t74743); t74743r; }); })))), Value(0.1), Value(1.0)}; call(G.clamp4_264, undefined, t74741, uint32_t(3)); });
if (!truthy(get(f3_40269, NM(999), SITE(46341)))) {
for (Walk t74746(get(f3_40269, NM(117), SITE(46342))); t74746.next();) { Value s2_40311 = t74746.now();
{
(void)({ const Value t74747 = s2_40311; const Value t74749 = get(t74747, NM(129), SITE(46343)); const double t74750 = (num(t74749) * num(k_40309)); set(t74747, NM(129), Value(t74750), SITE(46344)); t74750; });
(void)({ const Value t74751 = s2_40311; const Value t74753 = get(t74751, NM(1074), SITE(46345)); const double t74754 = (num(t74753) * num(k_40309)); set(t74751, NM(1074), Value(t74754), SITE(46346)); t74754; });
}
}
}
(void)({ const bool t74755 = true; set(f3_40269, NM(999), Value(t74755), SITE(46347)); t74755; });
}
}
}
}
}
}
}
double cs2_40280 = std::cos(num(phi_40279->v)); double sn_40281 = std::sin(num(phi_40279->v));
double near15_40284 = (-1000000000.0);
for (Walk t74756(get(f3_40269, NM(117), SITE(46348))); t74756.next();) { Value s2_40316 = t74756.now();
for (Walk t74757(listed({get(s2_40316, NM(321), SITE(46349)), get(s2_40316, NM(322), SITE(46350))})); t74757.next();) { Value x_40317 = t74757.now();
for (Walk t74758(listed({get(s2_40316, NM(129), SITE(46351)), ({ Value t74759 = get(s2_40316, NM(129), SITE(46352)); add(t74759, get(s2_40316, NM(1074), SITE(46353))); })})); t74758.next();) { Value b_40318 = t74758.now();
(void)(near15_40284 = ({ double t74761 = near15_40284; Jmax(t74761, ({ double t74760 = (-num(sg_40271)); (t74760 * f4730(x_40317, b_40318, sn_40281, sg_40271, cs2_40280)); })); }));
}
}
}
for (Walk t74762(get(f3_40269, NM(1530), SITE(46354))); t74762.next();) { Value l_40319 = t74762.now();
for (Walk t74763(listed({element(l_40319, 0.0), element(l_40319, 2.0)})); t74763.next();) { Value x_40320 = t74763.now();
(void)(near15_40284 = ({ double t74765 = near15_40284; Jmax(t74765, ({ double t74764 = (-num(sg_40271)); (t74764 * f4730(x_40320, element(l_40319, 4.0), sn_40281, sg_40271, cs2_40280)); })); }));
}
}
double free4_40285 = 2.8;
{ double x_40321 = (-24.0);
for (; (x_40321 <= 24.0); (void)(x_40321 = (x_40321 + 8.0))) {
(void)(free4_40285 = ({ double t74778 = free4_40285; double t74779 = (truthy(({ Value t74768; t74768 = ({ const Value t74769 = get(sc_40263, NM(271), SITE(46355)); if (t74769.none()) goto L74767; ({ const Value t74770[] = {({ Value t74771 = get(i_40264, NM(477), SITE(46356)); add(t74771, Value(x_40321)); }), sg_40271}; invoke(t74769, NM(763), SITE(46357), t74770, uint32_t(2)); }); }); L74767: t74768; })) ? 4.2 : 0.0); Jmax(Jmax(t74778, t74779), num(add(({ const Value t74777 = ({ Value t74773; t74773 = ({ const Value t74774 = get(sc_40263, NM(271), SITE(46358)); if (t74774.none()) goto L74772; ({ const Value t74775[] = {({ Value t74776 = get(i_40264, NM(477), SITE(46359)); add(t74776, Value(x_40321)); }), sg_40271}; invoke(t74774, NM(1500), SITE(46360), t74775, uint32_t(2)); }); }); L74772: t74773; }); truthy(t74777) ? t74777 : Value(0.0); }), Value(0.9)))); }));
} }
double lat2_40286 = (num(sg_40271) * num(add(edge7_40274, Value(({ Value t74781 = off3_40277; Jmax(num(t74781), ({ double t74780 = near15_40284; (t74780 + free4_40285); })); }))))); Value l0_40287 = ({ const Value t74782[] = {p_40266, Value(lat2_40286)}; call(G.lay3_4147, undefined, t74782, uint32_t(2)); }); Value X_40288 = ({ Value t74783 = get(p_40266, NM(7), SITE(46361)); add(t74783, element(l0_40287, 0.0)); }); Value Z7_40289 = ({ Value t74784 = get(p_40266, NM(493), SITE(46362)); add(t74784, element(l0_40287, 1.0)); }); Value fx2_40290 = get(p_40266, NM(126), SITE(46363)); double fz_40291 = (-num(get(p_40266, NM(186), SITE(46364)))); Value rx_40292 = get(p_40266, NM(186), SITE(46365)); Value rz_40293 = get(p_40266, NM(126), SITE(46366));
Value ex_40294 = listed({Value(({ double t74785 = ((less(sg_40271, Value(0.0), 0) ? cs2_40280 : (-cs2_40280)) * num(fx2_40290)); (t74785 + (sn_40281 * num(rx_40292))); })), Value(({ double t74786 = ((less(sg_40271, Value(0.0), 0) ? cs2_40280 : (-cs2_40280)) * fz_40291); (t74786 + (sn_40281 * num(rz_40293))); }))}); Value eb_40295 = listed({Value(({ double t74787 = ((less(sg_40271, Value(0.0), 0) ? (-cs2_40280) : cs2_40280) * num(rx_40292)); (t74787 + (sn_40281 * num(fx2_40290))); })), Value((((less(sg_40271, Value(0.0), 0) ? (-cs2_40280) : cs2_40280) * num(rz_40293)) + (sn_40281 * fz_40291)))});
Value lots_40297 = construct(global(NM(679), SITE(46367)), nullptr, uint32_t(0));
for (Walk t74788(get(f3_40269, NM(117), SITE(46368))); t74788.next();) { Value s2_40324 = t74788.now();
if (!truthy(get(s2_40324, NM(176), SITE(46369)))) {
{
Value e_40325 = ({ const Value t74789 = lots_40297; ({ const Value t74790[] = {get(s2_40324, NM(1310), SITE(46370))}; invoke(t74789, NM(75), SITE(46371), t74790, uint32_t(1)); }); });
if (!truthy(e_40325)) {
(void)({ const Value t74791 = lots_40297; ({ const Value t74792[] = {get(s2_40324, NM(1310), SITE(46372)), (e_40325 = listed({Value(1000000000.0), Value((-1000000000.0))}))}; invoke(t74791, NM(76), SITE(46373), t74792, uint32_t(2)); }); });
}
for (Walk t74793(listed({Value(0.0), Value(0.5), Value(1.0)})); t74793.next();) { Value u_40326 = t74793.now();
for (Walk t74794(listed({Value(0.0), Value(0.5), Value(1.0)})); t74794.next();) { Value v_40327 = t74794.now();
{
Value h4_40328 = ({ Value t74797 = ({ const Value t74795[] = {get(s2_40324, NM(321), SITE(46374)), get(s2_40324, NM(322), SITE(46375)), u_40326}; call(G.mix3_265, undefined, t74795, uint32_t(3)); }); f4731(t74797, ({ Value t74796 = get(s2_40324, NM(129), SITE(46376)); add(t74796, Value((num(get(s2_40324, NM(1074), SITE(46377))) * num(v_40327)))); }), swim2_40268, sc_40263, out10_40265, X_40288, ex_40294, eb_40295, Z7_40289, i_40264, sg_40271, cs2_40280, sn_40281); });
(void)({ Value t74799 = e_40325; ({ const double t74798 = Jmin(num(element(e_40325, 0.0)), num(h4_40328)); put(t74799, Value(0.0), Value(t74798)); t74798; }); });
(void)({ Value t74801 = e_40325; ({ const double t74800 = Jmax(num(element(e_40325, 1.0)), num(h4_40328)); put(t74801, Value(1.0), Value(t74800)); t74800; }); });
}
}
}
}
}
}
for (Walk t74802(({ const Value t74803 = lots_40297; invoke(t74803, NM(1411), SITE(46378), nullptr, uint32_t(0)); })); t74802.next();) { Value e_40329 = t74802.now();
{
(void)({ const double t74806 = ({ Value t74805 = element(e_40329, 1.0); (num(t74805) - Jmin(0.6, (({ Value t74804 = element(e_40329, 1.0); (num(t74804) - num(element(e_40329, 0.0))); }) * 0.3))); }); put(e_40329, Value(2.0), Value(t74806)); t74806; });
}
}

Value sa_40300 = f4733(4.0, 0.0, swim2_40268, sc_40263, out10_40265, X_40288, ex_40294, eb_40295, Z7_40289, i_40264, sg_40271, cs2_40280, sn_40281); Value sb_40301 = f4733(0.0, 4.0, swim2_40268, sc_40263, out10_40265, X_40288, ex_40294, eb_40295, Z7_40289, i_40264, sg_40271, cs2_40280, sn_40281); Value lean6_40302 = listed({Value(({ double t74807 = (num(element(ex_40294, 0.0)) * num(sa_40300)); (t74807 + (num(element(eb_40295, 0.0)) * num(sb_40301))); })), Value(({ double t74808 = (num(element(ex_40294, 1.0)) * num(sa_40300)); (t74808 + (num(element(eb_40295, 1.0)) * num(sb_40301))); }))});
return made(SHAPE(707), {Value(std::fabs(lat2_40286)), Value(near15_40284), phi_40279->v, Value(lat2_40286), ex_40294, eb_40295, lean6_40302, listed({rx_40292, rz_40293}), Value(function(w4734, "body", 1, {lots_40297, out10_40265, ex_40294, eb_40295, H7_40273, swim2_40268, sc_40263, X_40288, Z7_40289, i_40264, sg_40271, Value(cs2_40280), Value(sn_40281)}, 2)), Value(function(w4736, "sheet", 3, {f3_40269, lots_40297, out10_40265, X_40288, ex_40294, eb_40295, Z7_40289, swim2_40268, sc_40263, i_40264, sg_40271, Value(cs2_40280), Value(sn_40281)}, 2))});
}
// hash3 138862
double f4787(double q2_40678) { 
double s2_40679 = (std::sin(((q2_40678 * 91.7) + 3.1)) * 43758.5453);
return (s2_40679 - std::floor(s2_40679));
}
// meet 139521
Value f4815(Value w_40855, Value m3_40856) { Globals& G = *now_; 
Value o_40857 = ({ const Value t75819 = global(NM(50), SITE(47196)); ({ const Value t75820[] = {w_40855}; invoke(t75819, NM(1608), SITE(47197), t75820, uint32_t(1)); }); }); Value WAY7_40858 = (equal(({ Value t75822; t75822 = ({ const Value t75826 = ({ Value t75825 = G.SITES_4393; element(t75825, ({ const Value t75824 = get(m3_40856, NM(1902), SITE(47198)); truthy(t75824) ? t75824 : ({ const Value t75823[] = {w_40855}; call(G.idOf2_4403, undefined, t75823, uint32_t(1)); }); })); }); if (t75826.none()) goto L75821; get(t75826, NM(749), SITE(47199)); }); L75821: t75822; }), TX(913)) ? G.LANE5_4604 : G.STRIP3_4603); Value H0_40859 = ({ const Value t75827 = w_40855; ({ const Value t75828[] = {get(m3_40856, NM(103), SITE(47200))}; invoke(t75827, NM(42), SITE(47201), t75828, uint32_t(1)); }); }); Value a0_40860 = ({ const Value t75829 = w_40855; ({ const Value t75830[] = {get(m3_40856, NM(103), SITE(47202))}; invoke(t75829, NM(694), SITE(47203), t75830, uint32_t(1)); }); }); Value height_40862 = Value(function(w4817, "height", 1, {H0_40859, w_40855, m3_40856}, 2));
(void)({ const Value t75832 = m3_40856; Value t75831 = get(t75832, NM(1902), SITE(47204)); if (!truthy(t75831)) { t75831 = ({ const Value t75833[] = {w_40855}; call(G.idOf2_4403, undefined, t75833, uint32_t(1)); }); set(t75832, NM(1902), t75831, SITE(47205)); } t75831; });
return ({ const Value t75834 = global(NM(50), SITE(47206)); ({ const Value t75835[] = {o_40857, made(SHAPE(723), {m3_40856, ({ Value t75836 = G.SITES_4393; element(t75836, get(m3_40856, NM(1902), SITE(47207))); }), a0_40860, height_40862, Value(function(w4818, "heading", 0, {a0_40860}, 2)), Value(function(w4819, "sky", 1, {w_40855, a0_40860}, 2)), Value(function(w4820, "across", 0, {WAY7_40858}, 2)), Value(function(w4821, "z", 2, {WAY7_40858}, 2)), Value(function(w4822, "lanes", 0, {}, 2)), Value(function(w4823, "lanesEach", 0, {}, 2)), Value(function(w4824, "blind", 0, {}, 2)), Value(function(w4825, "made", 0, {}, 2)), Value(function(w4826, "wires", 0, {}, 2)), Value(function(w4827, "list", 3, {w_40855}, 2)), null, null, Value(function(w4828, "at", 2, {w_40855, height_40862, a0_40860, H0_40859, m3_40856}, 0))})}; invoke(t75834, NM(55), SITE(47208), t75835, uint32_t(2)); }); });
}
Value w4815(const Call& c) { (void)c;  return Value(f4815(c[0], c[1])); }
// V5 140073
Value f4888(Value p_41327, double u_41328, double v_41329, Value b_41321, Value e_41319) { 
return ({ const Value t76766 = b_41321; ({ const Value t76767[] = {Value(({ Value t76768 = element(p_41327, 0.0); (num(t76768) - num(element(e_41319, 0.0))); })), Value(({ Value t76769 = element(p_41327, 1.0); (num(t76769) - num(element(e_41319, 1.0))); })), Value(({ Value t76770 = element(p_41327, 2.0); (num(t76770) - num(element(e_41319, 2.0))); })), Value(u_41328), Value(v_41329)}; invoke(t76766, NM(2), SITE(47737), t76767, uint32_t(5)); }); });
}
// Q6 140073
Value f4889(Value x_41330, Value y_41331, Value c2_41318, Value X_41320, double r4_41316) { 
return listed({({ Value t76771 = element(c2_41318, 0.0); add(t76771, Value(((num(element(X_41320, 0.0)) * num(x_41330)) * r4_41316))); }), ({ Value t76772 = element(c2_41318, 1.0); add(t76772, Value(((num(y_41331) * r4_41316) * 0.92))); }), ({ Value t76773 = element(c2_41318, 2.0); add(t76773, Value(((num(element(X_41320, 2.0)) * num(x_41330)) * r4_41316))); })});
}
// w 140325
double f4924(double y_41575) { 
return (3.4 - ((2.7 * y_41575) / 30.0));
}
// function 140571
Value w4956(const Call& c) { (void)c;     const Value t77391 = listOf(c[0]); Value s3_41794 = element(t77391, 0.0); Value z_41795 = element(t77391, 1.0); Value size2_41796 = element(t77391, 2.0); Value paint4_41797 = element(t77391, 3.0); Value H7_41798 = element(t77391, 4.0); 
return made(SHAPE(735), {s3_41794, z_41795, size2_41796, paint4_41797, H7_41798});
}
// tone3 140618
Value f4971(double i2_41878, double j_41879, double ledge_41880, Value l_41828, Value sd_41815, double z_41824, Value N8_41862, double i0_41857, Value ga_41866, Value gb_41867, Value c2_41860) { Globals& G = *now_; 
Value s2_41881 = get(element(l_41828, i2_41878), NM(103), SITE(48184)); Value p_41882 = ({ const Value t77479 = element(l_41828, (i2_41878 - 1.0)); truthy(t77479) ? t77479 : element(l_41828, i2_41878); }); Value q2_41883 = ({ const Value t77480 = element(l_41828, (i2_41878 + 1.0)); truthy(t77480) ? t77480 : element(l_41828, i2_41878); }); double turn8_41884 = ({ double t77483 = ({ Value t77481 = element(get(q2_41883, NM(171), SITE(48185)), j_41879); (num(t77481) - num(element(get(p_41882, NM(171), SITE(48186)), j_41879))); }); (t77483 / Jmax(6.0, ({ Value t77482 = get(q2_41883, NM(103), SITE(48187)); (num(t77482) - num(get(p_41882, NM(103), SITE(48188)))); }))); }); double k_41885 = (num(({ double t77489 = ({ double t77487 = ({ double t77486 = (0.95 + (0.13 * num(({ const Value t77484[] = {sd_41815, Value(1619.0), Value(((num(s2_41881) / 41.0) + (j_41879 * 0.8))), Value((z_41824 + (j_41879 * 0.9)))}; call(G.noise2_270, undefined, t77484, uint32_t(4)); })))); (t77486 + (0.05 * num(({ const Value t77485[] = {sd_41815, Value(1623.0), Value(((num(s2_41881) / 12.0) + (j_41879 * 3.0)))}; call(G.noise_269, undefined, t77485, uint32_t(3)); })))); }); (t77487 + ((0.06 * j_41879) / num(N8_41862))); }); add(Value(t77489), ({ const Value t77488[] = {Value((turn8_41884 * 0.35)), Value((-0.13)), Value(0.13)}; call(G.clamp4_264, undefined, t77488, uint32_t(3)); })); })) * (truthy(ledge_41880) ? 1.1 : 1.0)); Value u_41886 = (truthy(ledge_41880) ? ({ const Value t77490[] = {Value((0.24 + (0.5 * num(({ const Value t77491[] = {sd_41815, Value(1622.0), Value((num(s2_41881) / 26.0)), Value(j_41879)}; call(G.noise2_270, undefined, t77491, uint32_t(4)); })))))}; call(G.clamp4_264, undefined, t77490, uint32_t(1)); }) : Value(0.0)); Value g_41887 = ((i2_41878 == i0_41857) ? ga_41866 : gb_41867);
return listed({Value((num(({ Value t77493 = element(c2_41860, 0.0); add(t77493, Value((({ Value t77492 = element(g_41887, 0.0); (num(t77492) - num(element(c2_41860, 0.0))); }) * num(u_41886)))); })) * k_41885)), Value((num(({ Value t77495 = element(c2_41860, 1.0); add(t77495, Value((({ Value t77494 = element(g_41887, 1.0); (num(t77494) - num(element(c2_41860, 1.0))); }) * num(u_41886)))); })) * k_41885)), Value((num(({ Value t77497 = element(c2_41860, 2.0); add(t77497, Value((({ Value t77496 = element(g_41887, 2.0); (num(t77496) - num(element(c2_41860, 2.0))); }) * num(u_41886)))); })) * k_41885))});
}
// px3 143859
double f5018(Value x_42152, double y_42153, Value high4_42121, Value S44_42120) { Globals& G = *now_; 
return (num(({ double t77940 = (num(({ const Value t77938[] = {Value(Jround(y_42153)), Value(0.0), Value((num(high4_42121) - 1.0))}; call(G.clamp4_264, undefined, t77938, uint32_t(3)); })) * num(S44_42120)); add(Value(t77940), ({ const Value t77939[] = {Value(Jround(num(x_42152))), Value(0.0), Value((num(S44_42120) - 1.0))}; call(G.clamp4_264, undefined, t77939, uint32_t(3)); })); })) * 4.0);
}
// paint4 144394
Value f5108(Value z_42653, double y_42654, double sideY_42477, double kS_42476, double y02_42648, double wide4_42647, Value seen4_42649, Value P05_42646) { 
double q2_42655 = ((((Jround(((sideY_42477 - 3.0) - (y_42654 * kS_42476))) - y02_42648) * wide4_42647) + Jround((num(add(Value(3.0), z_42653)) * kS_42476))) * 4.0); Value v_42656 = listed({element(seen4_42649, q2_42655), element(seen4_42649, (q2_42655 + 1.0)), element(seen4_42649, (q2_42655 + 2.0))});
return (less(({ const Value t79269 = global(NM(14), SITE(49218)); ({ Arr* t79270 = array(1); spread(t79270, ({ const Value t79271 = v_42656; ({ const Value t79272[] = {Value(function(w5109, "", 2, {P05_42646}, 2))}; invoke(t79271, NM(16), SITE(49219), t79272, uint32_t(1)); }); })); const Value t79270r = invoke(t79269, NM(130), SITE(49220), t79270->a, uint32_t(t79270->n)); keep(t79270); t79270r; }); }), Value(30.0), 0) ? v_42656 : null);
}
// function 144592
Value w5155(const Call& c) { (void)c;     Value v_42897 = c[0]; Value q2_42898 = c[1]; 
return add(v_42897, element(get(q2_42898, NM(124), SITE(49328)), 1.0));
}
// function 144887
Value w5216(const Call& c) { (void)c;     Value v_43291 = c[0]; 
return Value((num(v_43291) * 0.001));
}
// function 145874
Value w5286(const Call& c) { (void)c;   const Value top3_43604 = c.fn->held_()[0]; const Value c2_43622 = c.fn->held_()[1];  Value i_43623 = c[0]; 
return (less(i_43623, lengthOf(top3_43604, SITE(49595)), 0) ? c2_43622 : lengthOf(top3_43604, SITE(49594)));
}
// function 150787
Value w5347(const Call& c) { (void)c;   const Value k_44141 = c.fn->held_()[0];  Value n3_44142 = c[0]; 
return Value((num(n3_44142) * num(k_44141)));
}
// glyph 154829
double f5385(Value x_44524, Value i_44525, double px3_44526, Value py2_44527, double k_44528, Value dist_44529, Value o_44530) { Globals& G = *now_; if (missing(o_44530)) o_44530 = Value(object()); 
Value a2_44531 = element(G.ART2_708, i_44525); Value q2_44532 = ({ const Value t81932 = get(a2_44531, NM(1992), SITE(50873)); !t81932.none() ? t81932 : get(a2_44531, NM(166), SITE(50874)); }); Value nose2_44533 = add(q2_44532, Value(({ double t81934 = (num(get(a2_44531, NM(166), SITE(50875))) - num(q2_44532)); (t81934 * num(({ const Value t81933 = get(o_44530, NM(381), SITE(50876)); truthy(t81933) ? t81933 : Value(0.0); }))); })));
(void)({ double t81938 = (px3_44526 - (num(nose2_44533) * k_44528)); f2055(x_44524, i_44525, Value(t81938), py2_44527, Value(k_44528), made(SHAPE(793), {({ Value t81936; t81936 = ({ const Value t81937 = get(o_44530, NM(193), SITE(50877)); if (t81937.none()) goto L81935; get(t81937, NM(186), SITE(50878)); }); L81935: t81936; })})); });
(void)({ double t81940 = (px3_44526 - (num(nose2_44533) * k_44528)); f301(x_44524, i_44525, Value(t81940), py2_44527, Value(k_44528), ({ Obj* t81939 = object(2); t81939->put(NM(374), Value((num(dist_44529) / num(get(element(get(a2_44531, NM(236), SITE(50879)), 0.0), NM(61), SITE(50880)))))); copyInto(t81939, o_44530); Value{t81939}; })); });
return (num(lengthOf(a2_44531, SITE(50881))) * k_44528);
}
// listen 156401
Value w5432(const Call& c) { Globals& G = *now_; (void)c;     const Value t82380 = c[0]; needObject(t82380); Value restage2_44743 = get(t82380, NM(2030), SITE(51188)); Value news2_44744 = get(t82380, NM(1331), SITE(51189)); 
if (!truthy(G.N7_5174)) {
return undefined;
}
(void)({ Value t82382 = G.N7_5174; ({ const Value t82381 = Value(function(w5433, "", 0, {restage2_44743}, 2)); set(t82382, NM(2031), t82381, SITE(51190)); t82381; }); });
(void)({ const Value t82383 = news2_44744; set(G.N7_5174, NM(2032), t82383, SITE(51191)); t82383; });
return undefined;
}
// function 164813
Value w5502(const Call& c) { (void)c;   const Value x_45208 = c.fn->held_()[0];  Value q2_45244 = c[0]; 
return get(({ const Value t83251 = x_45208; ({ const Value t83252[] = {q2_45244}; invoke(t83251, NM(28), SITE(51918), t83252, uint32_t(1)); }); }), NM(29), SITE(51919));
}
// next3 170642
Value f5596(Value c2_45731) { Globals& G = *now_; 
return ({ const Value t84251 = get(({ Value t84250 = G.KITS_130; element(t84250, get(get(c2_45731, NM(717), SITE(52958)), NM(152), SITE(52959))); }), NM(869), SITE(52960)); ({ const Value t84252[] = {Value(function(w5597, "", 1, {c2_45731}, 2))}; invoke(t84251, NM(208), SITE(52961), t84252, uint32_t(1)); }); });
}
// function 170643
Value w5602(const Call& c) { (void)c;     Value x_45739 = c[0]; 
return get(x_45739, NM(400), SITE(52979));
}
// function 170646
Value w5605(const Call& c) { (void)c;   const Value gone2_45742 = c.fn->held_()[0];  Value k_45747 = c[0]; 
return Value(!truthy(({ const Value t84277 = gone2_45742; ({ const Value t84278[] = {k_45747}; invoke(t84277, NM(443), SITE(52993), t84278, uint32_t(1)); }); })));
}
// rumour 170723
Value w5618(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_45516 = c.fn->held_()[0]; Box* own9_45491 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_45487 = c.fn->held_()[2]; const Value evening3_45486 = c.fn->held_()[3]; Box* note2_45483 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* the2_45502 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value s2_45772 = c[0]; Value id_45773 = c[1]; 
(void)({ const Value t84326[] = {s2_45772}; call(free4_45516, undefined, t84326, uint32_t(1)); });
Value c2_45774 = ({ const Value t84327[] = {s2_45772, id_45773}; call(own9_45491->v, undefined, t84327, uint32_t(2)); }); Value k_45775 = ({ const Value t84332 = c2_45774; !truthy(t84332) ? t84332 : ({ const Value t84330 = ({ const Value t84328 = global(NM(50), SITE(53040)); ({ const Value t84329[] = {G.KITS_130}; invoke(t84328, NM(112), SITE(53041), t84329, uint32_t(1)); }); }); ({ const Value t84331[] = {Value(function(w5619, "", 1, {c2_45774, s2_45772}, 2))}; invoke(t84330, NM(208), SITE(53042), t84331, uint32_t(1)); }); }); });
(void)({ const Value t84333[] = {k_45775, TX(3185)}; call(need3_45487, undefined, t84333, uint32_t(2)); });
(void)({ const Value t84334[] = {s2_45772}; call(evening3_45486, undefined, t84334, uint32_t(1)); });
(void)f5594(s2_45772, k_45775, MISSING);
(void)({ const Value t84335[] = {s2_45772, glue({TX(3186), ({ const Value t84336[] = {get(c2_45774, NM(495), SITE(53043))}; call(the2_45502->v, undefined, t84336, uint32_t(1)); }), TX(3038), element(get(get(element(G.KITS_130, k_45775), NM(2116), SITE(53044)), NM(636), SITE(53045)), 1.0)})}; call(note2_45483->v, undefined, t84335, uint32_t(2)); });
return undefined;
}
// function 170744
Value w5622(const Call& c) { (void)c;   const Value mine7_45788 = c.fn->held_()[0]; Box* FAULTS2_45480 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_45790 = c[0]; 
return Value(!truthy(f5621(x_45790, FAULTS2_45480)));
}
// standing3 172025
Value w5667(const Call& c) { (void)c;     Value x_45889 = c[0]; Value t84701 = c[1]; if (t84701.undef()) t84701 = Value(object()); const Value t84702 = t84701; needObject(t84702); Value t84703 = get(t84702, NM(576), SITE(53368)); if (t84703.undef()) t84703 = TX(3235); Value day17_45890 = t84703; Value t84704 = get(t84702, NM(2196), SITE(53369)); if (t84704.undef()) t84704 = TX(2); Value them_45891 = t84704; 
Value l_45892 = listed({TX(2649)}); Value s2_45893 = get(get(x_45889, NM(103), SITE(53370)), NM(2197), SITE(53371));
if ((!truthy(s2_45893) || equal(day17_45890, TX(3236)))) {
return ({ const Value t84705 = l_45892; ({ const Value t84706[] = {TX(67)}; invoke(t84705, NM(17), SITE(53372), t84706, uint32_t(1)); }); });
}
Value e_45894 = get(s2_45893, NM(101), SITE(53373)); bool open11_45895 = (({ Value t84707 = get(get(x_45889, NM(550), SITE(53374)), NM(2198), SITE(53375)); equal(t84707, ({ 0.0; undefined; })); }) && less(get(x_45889, NM(126), SITE(53376)), Value(24.0), 2));
if (!equal(them_45891, TX(2651))) {
{
if (!truthy(get(s2_45893, NM(49), SITE(53377)))) {
{
if (!truthy(({ const Value t84708 = e_45894; !truthy(t84708) ? t84708 : Value(less(get(x_45889, NM(126), SITE(53378)), Value(19.0), 3)); }))) {
(void)({ const Value t84709 = l_45892; ({ const Value t84710[] = {TX(2651)}; invoke(t84709, NM(2), SITE(53379), t84710, uint32_t(1)); }); });
}
}
} else {
if ((equal(e_45894, TX(3237)) && equal(get(x_45889, NM(126), SITE(53380)), Value(20.0)))) {
(void)({ const Value t84711 = l_45892; ({ const Value t84712[] = {TX(2652)}; invoke(t84711, NM(2), SITE(53381), t84712, uint32_t(1)); }); });
} else {
if ((open11_45895 && (equal(e_45894, TX(3238)) || (equal(e_45894, TX(3239)) && less(get(x_45889, NM(126), SITE(53382)), Value(20.0), 1))))) {
(void)({ const Value t84713 = l_45892; ({ const Value t84714[] = {TX(2651)}; invoke(t84713, NM(2), SITE(53383), t84714, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const bool t84716 = ({ Value t84715 = get(get(x_45889, NM(550), SITE(53384)), NM(2199), SITE(53385)); !equal(t84715, ({ 0.0; undefined; })); }); t84716 ? Value(t84716) : get(get(x_45889, NM(116), SITE(53386)), NM(2199), SITE(53387)); }))) {
(void)({ const Value t84717 = l_45892; ({ const Value t84718[] = {TX(2650)}; invoke(t84717, NM(2), SITE(53388), t84718, uint32_t(1)); }); });
}
return ({ const Value t84719 = l_45892; ({ const Value t84720[] = {TX(67)}; invoke(t84719, NM(17), SITE(53389), t84720, uint32_t(1)); }); });
}
// standing 172229
Value w5705(const Call& c) { Globals& G = *now_; (void)c;   Box* ctx_45898 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_45897 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_45896 = c.fn->held_()[2];  Value s2_46036 = c[0]; Value o_46037 = c[1]; 
return ({ const Value t84978[] = {f5688(s2_46036, n3_45897, D11_45896), o_46037}; call(G.standing3_8241, undefined, t84978, uint32_t(2)); });
}
// function 173314
Value w5833(const Call& c) { Globals& G = *now_; (void)c;     Value x_46496 = c[0]; Value y_46497 = c[1]; 
return Value(({ Value t86372 = get(element(G.CARS6_5720, x_46496), NM(2246), SITE(54891)); (num(t86372) - num(get(element(G.CARS6_5720, y_46497), NM(2246), SITE(54892)))); }));
}
// simOf 174711
Value f5900(Value s2_46735, Value car3_46736) { Globals& G = *now_; 
Value c2_46737 = ({ Value t87180 = G.CARS6_5720; element(t87180, get(car3_46736, NM(495), SITE(55662))); }); Value t_46738 = ({ Value t87181 = G.TYRES2_5739; element(t87181, get(get(car3_46736, NM(1844), SITE(55663)), NM(83), SITE(55664))); }); Value o_46739 = ({ Value t87186 = G.TYRES2_5739; element(t87186, ({ const Value t87185 = ({ Value t87183; t87183 = ({ const Value t87184 = c2_46737; if (t87184.none()) goto L87182; get(t87184, NM(484), SITE(55665)); }); L87182: t87183; }); truthy(t87185) ? t87185 : TX(3357); })); }); Value f3_46740 = get(car3_46736, NM(2132), SITE(55666));
return made(SHAPE(953), {get(car3_46736, NM(495), SITE(55667)), ({ const Value t87187[] = {get(car3_46736, NM(495), SITE(55668)), ({ const Value t87194 = ({ const Value t87191 = get(car3_46736, NM(2167), SITE(55669)); truthy(t87191) ? t87191 : ({ Value t87189; t87189 = ({ const Value t87190 = get(s2_46735, NM(2240), SITE(55670)); if (t87190.none()) goto L87188; get(t87190, NM(87), SITE(55671)); }); L87188: t87189; }); }); truthy(t87194) ? t87194 : Value(!truthy(({ const Value t87192 = get(s2_46735, NM(1508), SITE(55672)); ({ const Value t87193[] = {Value(function(w5901, "", 1, {car3_46736}, 2))}; invoke(t87192, NM(73), SITE(55673), t87193, uint32_t(1)); }); }))); })}; call(G.ours2_5729, undefined, t87187, uint32_t(2)); }), ({ const Value t87195[] = {car3_46736}; call(G.coatOf2_5799, undefined, t87195, uint32_t(1)); }), ({ const Value t87196[] = {car3_46736}; call(G.hornOf_5837, undefined, t87196, uint32_t(1)); }), ({ const Value t87197 = get(car3_46736, NM(710), SITE(55674)); !t87197.none() ? t87197 : null; }), Value(Jround(num(get(car3_46736, NM(2000), SITE(55675))))), Value(Jround(num(get(car3_46736, NM(2007), SITE(55676))))), Value((less(get(car3_46736, NM(2139), SITE(55677)), Value(0.0), 1) ? 0.0 : 1.0)), Value(Jround(num(get(get(car3_46736, NM(1844), SITE(55678)), NM(12), SITE(55679))))), Value(Jround(num(get(car3_46736, NM(2137), SITE(55680))))), ({ const Value t87198[] = {Value(({ double t87206 = ({ double t87201 = (1.0 - (0.06 * (1.0 - (num(get(car3_46736, NM(2000), SITE(55681))) / 100.0)))); (t87201 * num(({ const Value t87199 = f3_46740; ({ const Value t87200[] = {Value(function(w5902, "", 2, {}, 2)), Value(1.0)}; invoke(t87199, NM(132), SITE(55682), t87200, uint32_t(2)); }); }))); }); (t87206 / Jpow(({ Value t87205 = ({ const Value t87202[] = {car3_46736}; call(G.mixPace_5804, undefined, t87202, uint32_t(1)); }); (num(t87205) * (1.0 - ({ double t87204 = G.TRIM2_5844; (t87204 * num(({ const Value t87203 = get(car3_46736, NM(328), SITE(55683)); truthy(t87203) ? t87203 : Value(0.0); }))); }))); }), 3.0)); }))}; call(G.r3_5707, undefined, t87198, uint32_t(1)); }), Value((truthy(({ const Value t87207[] = {car3_46736, TX(3032)}; call(G.has8_5791, undefined, t87207, uint32_t(2)); })) ? 1.25 : 1.0)), Value((less(get(car3_46736, NM(2137), SITE(55684)), Value(20.0), 0) ? 1.0 : 0.0)), (truthy(get(car3_46736, NM(829), SITE(55689))) ? (truthy(get(get(car3_46736, NM(829), SITE(55687)), NM(1328), SITE(55688))) ? get(get(car3_46736, NM(829), SITE(55685)), NM(152), SITE(55686)) : TX(3643)) : TX(3644)), ({ const Value t87208[] = {Value(({ double t87211 = ({ double t87210 = ({ Value t87209 = get(t_46738, NM(183), SITE(55690)); (num(t87209) / num(get(o_46739, NM(183), SITE(55691)))); }); (t87210 * (less(get(get(car3_46736, NM(1844), SITE(55692)), NM(12), SITE(55693)), Value(15.0), 0) ? 0.93 : 1.0)); }); (t87211 * (truthy(get(get(car3_46736, NM(798), SITE(55694)), NM(62), SITE(55695))) ? 1.06 : 1.0)); }))}; call(G.r3_5707, undefined, t87208, uint32_t(1)); }), Value((less(get(get(car3_46736, NM(1844), SITE(55696)), NM(12), SITE(55697)), Value(15.0), 0) ? 0.93 : 1.0)), (({ Value t87220 = get(get(car3_46736, NM(1844), SITE(55701)), NM(83), SITE(55702)); equal(t87220, ({ const Value t87219 = ({ Value t87217; t87217 = ({ const Value t87218 = c2_46737; if (t87218.none()) goto L87216; get(t87218, NM(484), SITE(55703)); }); L87216: t87217; }); truthy(t87219) ? t87219 : TX(3357); })); }) ? Value(0.0) : ({ Value t87215 = made(SHAPE(954), {Value((equal(({ Value t87213; t87213 = ({ const Value t87214 = c2_46737; if (t87214.none()) goto L87212; get(t87214, NM(484), SITE(55698)); }); L87212: t87213; }), TX(619)) ? 2.0 : 0.0)), Value(1.0), Value(2.0), Value(3.0)}); element(t87215, get(get(car3_46736, NM(1844), SITE(55699)), NM(83), SITE(55700))); })), Value((truthy(get(get(car3_46736, NM(798), SITE(55704)), NM(62), SITE(55705))) ? 1.2 : 1.0)), ({ const Value t87221[] = {Value(({ double t87223 = ({ Value t87222 = get(t_46738, NM(13), SITE(55706)); (num(t87222) / num(get(o_46739, NM(13), SITE(55707)))); }); (t87223 * (truthy(get(get(car3_46736, NM(798), SITE(55708)), NM(62), SITE(55709))) ? 0.98 : 1.0)); }))}; call(G.r3_5707, undefined, t87221, uint32_t(1)); }), get(t_46738, NM(766), SITE(55710)), ({ const Value t87224 = f3_46740; ({ const Value t87225[] = {Value(function(w5903, "", 1, {}, 2))}; invoke(t87224, NM(16), SITE(55711), t87225, uint32_t(1)); }); }), ({ const Value t87226[] = {car3_46736}; call(G.setting_5806, undefined, t87226, uint32_t(1)); }), ({ Obj* t87227 = object(4); t87227->put(NM(2289), Value(0.0)); t87227->put(NM(2054), Value(1.0)); copyInto(t87227, get(car3_46736, NM(76), SITE(55712))); copyInto(t87227, (less(get(car3_46736, NM(908), SITE(55713)), Value(0.0), 1) ? Value(object()) : made(SHAPE(955), {Value(0.0)}))); Value{t87227}; }), ({ Value t87228 = made(SHAPE(956), {Value(1.4), Value(1.0), Value(0.8), Value(0.7)}); element(t87228, get(get(car3_46736, NM(1844), SITE(55714)), NM(83), SITE(55715))); }), made(SHAPE(957), {Value((truthy(({ const Value t87229[] = {car3_46736, TX(3356)}; call(G.has8_5791, undefined, t87229, uint32_t(2)); })) ? Jmin(28.0, num(get(car3_46736, NM(2000), SITE(55716)))) : Jround(num(get(car3_46736, NM(2000), SITE(55717))))))}), ({ const Value t87230[] = {car3_46736}; call(G.tuneLimits_5935, undefined, t87230, uint32_t(1)); })});
}
Value w5900(const Call& c) { (void)c;  return Value(f5900(c[0], c[1])); }
// function 176391
Value w6017(const Call& c) { (void)c;   const Value d_47149 = c.fn->held_()[0];  Value q2_47158 = c[0]; 
return Value((num(q2_47158) * (0.2 + (0.8 * num(d_47149)))));
}
// function 176550
Value w6033(const Call& c) { (void)c;     Value p2_47261 = c[0]; 
for (Walk t89181(listed({Value(0.15), Value(0.85)})); t89181.next();) { Value a2_47262 = t89181.now();
(void)({ const Value t89182 = p2_47261; ({ const Value t89183[] = {add(a2_47262, Value(0.1)), Value(0.33), Value(0.3), Value(0.0), TX(1840), Value(0.02)}; invoke(t89182, NM(171), SITE(57543), t89183, uint32_t(6)); }); });
}
(void)({ const Value t89184 = p2_47261; ({ const Value t89185[] = {listed({listed({Value(0.25), Value(0.33)}), listed({Value(0.5), Value(0.33)}), listed({Value(0.42), Value(0.62)}), listed({Value(0.25), Value(0.33)})}), TX(4132), Value(0.025)}; invoke(t89184, NM(117), SITE(57544), t89185, uint32_t(3)); }); });
(void)({ const Value t89186 = p2_47261; ({ const Value t89187[] = {listed({listed({Value(0.5), Value(0.33)}), listed({Value(0.82), Value(0.62)}), listed({Value(0.42), Value(0.62)})}), TX(4132), Value(0.025)}; invoke(t89186, NM(117), SITE(57545), t89187, uint32_t(3)); }); });
(void)({ const Value t89188 = p2_47261; ({ const Value t89189[] = {listed({listed({Value(0.95), Value(0.33)}), listed({Value(0.82), Value(0.7)}), listed({Value(0.9), Value(0.74)})}), TX(4132), Value(0.025)}; invoke(t89188, NM(117), SITE(57546), t89189, uint32_t(3)); }); });
return undefined;
}
// put7 177141
Value f6091(Value id_47421, Value x_47422, double y_47423, Value on14_47424, Value more8_47425, Value W9_47412) { Globals& G = *now_; 
const Value t89546 = listOf(({ const Value t89545 = ({ const Value t89544 = ({ Value t89537; t89537 = ({ const Value t89538 = more8_47425; if (t89538.none()) goto L89536; get(t89538, NM(111), SITE(57787)); }); L89536: t89537; }); truthy(t89544) ? t89544 : ({ Value t89543 = G.SIZE4_6020; element(t89543, ({ const Value t89542 = ({ Value t89540; t89540 = ({ const Value t89541 = more8_47425; if (t89541.none()) goto L89539; get(t89541, NM(2394), SITE(57788)); }); L89539: t89540; }); truthy(t89542) ? t89542 : id_47421; })); }); }); truthy(t89545) ? t89545 : listed({Value(0.3), Value(0.3)}); })); Value w_47426 = element(t89546, 0.0); Value h4_47427 = element(t89546, 1.0);
(void)({ const Value t89547 = W9_47412; ({ const Value t89548[] = {({ Obj* t89549 = object(7); t89549->put(NM(80), id_47421); t89549->put(NM(7), x_47422); t89549->put(NM(8), Value(y_47423)); t89549->put(NM(4), w_47426); t89549->put(NM(140), h4_47427); t89549->put(NM(220), on14_47424); copyInto(t89549, more8_47425); Value{t89549}; })}; invoke(t89547, NM(2), SITE(57789), t89548, uint32_t(1)); }); });
return undefined;
}
// function 177196
Value w6103(const Call& c) { (void)c;     Value p2_47453 = c[0]; 
return undefined;
}
// at 177489
Value w6112(const Call& c) { Globals& G = *now_; (void)c;   const double y02_47504 = num(c.fn->held_()[0]); const double y12_47505 = num(c.fn->held_()[1]); const Value c2_47498 = c.fn->held_()[2]; const Value x_47506 = c.fn->held_()[3]; const double d_47503 = num(c.fn->held_()[4]); const Value X_47502 = c.fn->held_()[5]; const Value up6_47501 = c.fn->held_()[6]; const Value G22_47500 = c.fn->held_()[7]; const bool clu_47507 = truthy(c.fn->held_()[8]);  Value t_47509 = c[0]; 
double v_47510 = ({ Value t89694 = ({ const Value t89690[] = {t_47509, Value(0.85), Value(1.9)}; call(G.S24_6042, undefined, t89690, uint32_t(3)); }); (num(t89694) * ({ double t89693 = (1.0 - (0.5 * num(({ const Value t89691[] = {t_47509, Value(3.34), Value(3.66)}; call(G.S24_6042, undefined, t89691, uint32_t(3)); })))); (t89693 - (0.5 * num(({ const Value t89692[] = {t_47509, Value(3.78), Value(4.12)}; call(G.S24_6042, undefined, t89692, uint32_t(3)); })))); })); }); Value y_47511 = ({ const Value t89695[] = {Value(y02_47504), Value(y12_47505), Value(v_47510)}; call(G.mix20_6039, undefined, t89695, uint32_t(3)); }); Value show4_47512 = ({ const Value t89696[] = {t_47509, Value(1.95), Value(3.25)}; call(G.on4_6043, undefined, t89696, uint32_t(3)); }); Value m3_47513 = ({ const Value t89697[] = {t_47509, get(c2_47498, NM(425), SITE(57903)), x_47506, Value(d_47503), made(SHAPE(181), {((less(t_47509, Value(0.85), 0) || less(t_47509, Value(4.2), 1)) ? TX(4241) : ({ 0.0; undefined; }))})}; call(G.lies2_6049, undefined, t89697, uint32_t(5)); }); Value hx7_47514 = add(X_47502, Value((d_47503 * 0.2))); double hy2_47515 = 0.5;
if (truthy(show4_47512)) {
(void)({ const Value t89698[] = {m3_47513, Value((num(x_47506) - (d_47503 * 0.5))), Value((G.LIE_6044 + 0.34)), Value(1.0)}; call(G.reach7_6045, undefined, t89698, uint32_t(4)); });
} else {
if ((less(t_47509, Value(0.85), 0) || less(t_47509, Value(4.2), 1))) {
(void)({ const Value t89699[] = {m3_47513, add(X_47502, Value((d_47503 * 0.12))), Value(((y02_47504 + 0.06) + (0.03 * num(({ const Value t89700[] = {t_47509, Value((less(t_47509, Value(1.0), 0) ? 0.02 : 4.22))}; call(G.swing2_6030, undefined, t89700, uint32_t(2)); })))))}; call(G.reach7_6045, undefined, t89699, uint32_t(3)); });
} else {
(void)({ const Value t89701[] = {m3_47513, add(X_47502, Value((d_47503 * 0.22))), Value(({ Value t89702 = add(y_47511, Value(0.2)); Jmin(num(t89702), (G.LIE_6044 + 0.42)); })), Value(1.0)}; call(G.reach7_6045, undefined, t89701, uint32_t(4)); });
}
}
return made(SHAPE(1004), {made(SHAPE(8), {up6_47501}), listed({m3_47513}), listed({({ const Value t89703[] = {x_47506, Value(d_47503)}; call(G.board8_6046, undefined, t89703, uint32_t(2)); })}), listed({Value(function(w6113, "", 1, {X_47502, y_47511, Value(v_47510), Value(d_47503), G22_47500, show4_47512, x_47506, Value(clu_47507), t_47509}, 2))})});
}
// function 177583
Value w6143(const Call& c) { (void)c;     Value q2_47604 = c[0]; 
return Value((less(element(q2_47604, 0.0), Value(7.94), 0) || less(element(q2_47604, 0.0), Value(8.5), 1)));
}
// function 177829
Value w6149(const Call& c) { (void)c;   const Value w_47634 = c.fn->held_()[0]; const Value k_47631 = c.fn->held_()[1];  Value p2_47651 = c[0]; 
return ({ const Value t89991 = p2_47651; ({ const Value t89992[] = {Value(0.0), Value(0.0), Value((num(w_47634) / num(k_47631))), Value(0.14), TX(4277)}; invoke(t89991, NM(61), SITE(58058), t89992, uint32_t(5)); }); });
}
// function 178395
Value w6205(const Call& c) { (void)c;     Value p3_47808 = c[0]; 
(void)({ const Value t90394 = p3_47808; ({ const Value t90395[] = {TX(4388), TX(4389)}; invoke(t90394, NM(550), SITE(58267), t90395, uint32_t(2)); }); });
(void)({ const Value t90396 = p3_47808; ({ const Value t90397[] = {Value(0.0), Value(0.11), Value(0.028), Value(0.036), TX(4390)}; invoke(t90396, NM(549), SITE(58268), t90397, uint32_t(5)); }); });
return undefined;
}
// plan7 178708
Value f6222(Value i_47885, Value wide4_47886, Value G22_47887, Value q2_47888) { Globals& G = *now_; if (missing(wide4_47886)) wide4_47886 = Value(0.0); if (missing(q2_47888)) q2_47888 = Value(object()); 
Value A3_47889 = element(G.ART2_708, i_47885); double c2_47890 = (num(({ Value t90543 = get(A3_47889, NM(394), SITE(58331)); add(t90543, get(A3_47889, NM(166), SITE(58332))); })) / 2.0); double h4_47891 = ({ double t90544 = G.HALF7_6129; Jmax(t90544, (num(lengthOf(A3_47889, SITE(58333))) / 2.0)); }); double l_47892 = ((c2_47890 - h4_47891) - 0.22); double r4_47893 = ((c2_47890 + h4_47891) + 0.2); Value W9_47894 = Value(array()); Value D11_47896 = ({ Value t90546 = G.PLACES7_6133; element(t90546, ({ const Value t90545 = get(q2_47888, NM(1136), SITE(58334)); truthy(t90545) ? t90545 : TX(3335); })); });
if (equal(get(D11_47896, NM(83), SITE(58335)), TX(1107))) {
{
(void)f6223(TX(4395), (c2_47890 - 1.05), 1.42, TX(1531), made(SHAPE(286), {listed({Value(1.25), Value(1.0)})}), W9_47894);
(void)f6223(TX(4396), (c2_47890 + 0.62), 0.02, TX(1531), made(SHAPE(286), {listed({Value(0.86), Value(2.02)})}), W9_47894);
(void)f6223(TX(4397), (c2_47890 + 1.62), 1.1, TX(1531), made(SHAPE(286), {listed({Value(0.36), Value(0.46)})}), W9_47894);
(void)f6223(TX(1960), (c2_47890 + 0.34), 1.75, TX(1531), made(SHAPE(286), {listed({Value(0.2), Value(0.16)})}), W9_47894);
(void)f6223(TX(4398), (c2_47890 + 0.97), 2.2, TX(1531), made(SHAPE(286), {listed({Value(0.18), Value(0.28)})}), W9_47894);
(void)f6223(TX(1734), (l_47892 - 0.5), 0.0, TX(2604), made(SHAPE(286), {listed({Value(0.56), Value(1.07)})}), W9_47894);
(void)f6223(TX(4399), (r4_47893 + 0.02), 0.0, TX(2604), made(SHAPE(286), {listed({Value(0.24), Value(0.5)})}), W9_47894);
}
}
if (equal(get(D11_47896, NM(83), SITE(58336)), TX(4400))) {
{
(void)f6223(TX(4401), (c2_47890 - 1.5), 0.02, TX(1531), made(SHAPE(286), {listed({Value(2.7), Value(2.7)})}), W9_47894);
(void)f6223(TX(4402), (c2_47890 + 1.45), 1.9, TX(1531), made(SHAPE(286), {listed({Value(0.16), Value(0.16)})}), W9_47894);
(void)f6223(TX(2017), (r4_47893 - 0.05), 0.0, TX(2604), made(SHAPE(286), {listed({Value(1.15), Value(1.35)})}), W9_47894);
(void)f6223(TX(4403), (l_47892 - 0.5), 0.0, TX(2604), made(SHAPE(286), {listed({Value(0.36), Value(0.72)})}), W9_47894);
}
}
if (equal(get(D11_47896, NM(83), SITE(58337)), TX(2161))) {
{
(void)f6223(TX(1960), (c2_47890 - 0.1), 2.12, TX(1531), made(SHAPE(286), {listed({Value(0.34), Value(0.22)})}), W9_47894);
(void)f6223(TX(2347), (l_47892 - 0.34), 0.0, TX(2604), made(SHAPE(286), {listed({Value(0.16), Value(0.95)})}), W9_47894);
(void)f6223(TX(4404), (r4_47893 + 0.15), 0.0, TX(2604), made(SHAPE(286), {listed({Value(0.78), Value(1.0)})}), W9_47894);
}
}
if (equal(get(D11_47896, NM(83), SITE(58338)), TX(3637))) {
{
(void)f6223(TX(4405), (r4_47893 - 0.35), 0.02, TX(2604), made(SHAPE(286), {listed({Value(2.2), Value(2.5)})}), W9_47894);
(void)f6223(TX(4406), (r4_47893 + 0.1), 0.0, TX(2604), made(SHAPE(286), {listed({Value(0.52), Value(0.4)})}), W9_47894);
(void)f6223(TX(1108), (l_47892 - 1.0), 0.02, TX(1531), made(SHAPE(286), {listed({Value(0.8), Value(1.3)})}), W9_47894);
}
}
return made(SHAPE(1032), {W9_47894, ({ const Value t90547 = global(NM(50), SITE(58339)); ({ const Value t90548[] = {({ const Value t90549 = W9_47894; ({ const Value t90550[] = {Value(function(w6224, "", 1, {}, 2))}; invoke(t90549, NM(16), SITE(58340), t90550, uint32_t(1)); }); })}; invoke(t90547, NM(1380), SITE(58341), t90548, uint32_t(1)); }); }), Value(l_47892), Value(r4_47893), Value(c2_47890), Value(1.0), ({ const Value t90551 = get(q2_47888, NM(1136), SITE(58342)); truthy(t90551) ? t90551 : TX(3335); }), Value((l_47892 - 0.72)), Value((l_47892 - 0.06)), (equal(get(D11_47896, NM(83), SITE(58343)), TX(1107)) ? listed({Value((c2_47890 - 2.35)), Value((c2_47890 + 2.45))}) : listed({Value((c2_47890 - 1.9)), Value((c2_47890 + 2.25))})), Value(Jmax((r4_47893 + 0.5), (c2_47890 + 2.95)))});
}
Value w6222(const Call& c) { (void)c;  return Value(f6222(c[0], c[1], c[2], c[3])); }
// function 178754
Value w6226(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_47918 = c.fn->held_()[0];  Value p2_47931 = c[0]; 
(void)({ const Value t90660 = p2_47931; ({ const Value t90661[] = {Value(0.0), Value(0.0), Value(0.6), listed({Value(230.0), Value(236.0), Value(250.0)}), Value(0.3)}; invoke(t90660, NM(524), SITE(58426), t90661, uint32_t(5)); }); });
(void)({ const Value t90662 = p2_47931; ({ const Value t90663[] = {Value(0.0), Value(0.0), Value(0.14), TX(4409), Value(0.0)}; invoke(t90662, NM(171), SITE(58427), t90663, uint32_t(5)); }); });
(void)({ const Value t90664 = p2_47931; ({ const Value t90665[] = {Value(0.05), Value(0.03), Value(0.12), ({ const Value t90666[] = {up6_47918}; call(G.css11_6131, undefined, t90666, uint32_t(1)); }), Value(0.0)}; invoke(t90664, NM(171), SITE(58428), t90665, uint32_t(5)); }); });
return undefined;
}
// function 178965
Value w6258(const Call& c) { (void)c;     Value p3_48023 = c[0]; 
(void)({ const Value t91068 = p3_48023; ({ const Value t91069[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.02), TX(4429)}; invoke(t91068, NM(61), SITE(58594), t91069, uint32_t(5)); }); });
(void)({ const Value t91070 = p3_48023; ({ const Value t91071[] = {Value((-0.16)), Value(0.02), Value(0.3), Value(0.2), TX(4429)}; invoke(t91070, NM(61), SITE(58595), t91071, uint32_t(5)); }); });
(void)({ const Value t91072 = p3_48023; ({ const Value t91073[] = {Value((-0.14)), Value(0.04), Value(0.26), Value(0.16), TX(4471), Value(0.0)}; invoke(t91072, NM(61), SITE(58596), t91073, uint32_t(6)); }); });
return undefined;
}
// function 180743
Value w6358(const Call& c) { (void)c;   const Value t_48303 = c.fn->held_()[0]; const Value X_48298 = c.fn->held_()[1]; const Value u_48304 = c.fn->held_()[2];  Value p_48308 = c[0]; 
if (less(t_48303, Value(12.9), 1)) {
(void)({ const Value t91992 = p_48308; ({ const Value t91993[] = {add(X_48298, Value(1.35)), Value(0.0), Value(function(w6359, "", 1, {}, 2))}; invoke(t91992, NM(664), SITE(59088), t91993, uint32_t(3)); }); });
} else {
(void)({ const Value t91994 = p_48308; ({ const Value t91995[] = {X_48298, Value(0.122), Value(function(w6360, "", 1, {u_48304, t_48303}, 2))}; invoke(t91994, NM(664), SITE(59089), t91995, uint32_t(3)); }); });
}
return undefined;
}
// function 180803
Value w6384(const Call& c) { (void)c;   const Value u_48345 = c.fn->held_()[0]; const Value t_48344 = c.fn->held_()[1];  Value p2_48351 = c[0]; 
return f6350(p2_48351, Value(0.42), Value(0.96), u_48345, 0.84, 0.75, t_48344);
}
// fx 180983
Value w6417(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48465 = c.fn->held_()[0]; const bool v_48456 = truthy(c.fn->held_()[1]); const Value G22_48455 = c.fn->held_()[2]; const Value d_48453 = c.fn->held_()[3]; const double dx_48466 = num(c.fn->held_()[4]); const double dead2_48458 = num(c.fn->held_()[5]);  Value x__48471 = c[0]; Value V5_48472 = c[1]; 
if ((less(t_48465, Value(4.5), 0) || !v_48456)) {
(void)({ const Value t92366[] = {x__48471, V5_48472, G22_48455, get(d_48453, NM(495), SITE(59318)), t_48465, Value(dx_48466), (v_48456 ? listed({Value(206.0), Value(210.0), Value(222.0)}) : listed({Value(120.0), Value(122.0), Value(122.0)})), Value((v_48456 ? (0.7 * (1.0 - num(({ const Value t92367[] = {t_48465, Value(2.5), Value(4.5)}; call(G.S37_6195, undefined, t92367, uint32_t(3)); })))) : 0.5))}; call(G.hazyAt_6227, undefined, t92366, uint32_t(8)); });
}
if (truthy(({ const bool t92369 = !v_48456; !t92369 ? Value(t92369) : ({ const Value t92368[] = {t_48465, Value((dead2_48458 + 0.5)), Value(4.0)}; call(G.on7_6196, undefined, t92368, uint32_t(3)); }); }))) {
(void)({ const Value t92370[] = {x__48471, ({ const Value t92371 = V5_48472; ({ const Value t92372[] = {Value(((num(get(G22_48455, NM(166), SITE(59319))) - 0.3) + dx_48466))}; invoke(t92371, NM(477), SITE(59320), t92372, uint32_t(1)); }); }), Value(({ Value t92373 = get(V5_48472, NM(8), SITE(59321)); (num(t92373) - (0.05 * num(get(V5_48472, NM(152), SITE(59322))))); })), get(V5_48472, NM(152), SITE(59323)), t_48465, Value(14.0), Value(0.8)}; call(G.sparks2_6015, undefined, t92370, uint32_t(7)); });
}
return undefined;
}
// at 181090
Value w6455(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_48590 = c.fn->held_()[0]; const bool v_48588 = truthy(c.fn->held_()[1]); const Value d_48585 = c.fn->held_()[2]; const Value G22_48587 = c.fn->held_()[3]; const Value z_48591 = c.fn->held_()[4]; const Value X_48589 = c.fn->held_()[5];  Value t_48592 = c[0]; 
Value k_48593 = ({ const Value t92534 = r4_48590; ({ const Value t92535[] = {t_48592}; invoke(t92534, NM(81), SITE(59440), t92535, uint32_t(1)); }); });
if (v_48588) {
(void)({ const double t92536 = 1.0; set(k_48593, NM(286), Value(t92536), SITE(59441)); t92536; });
}
return ({ Obj* t92537 = object(2); copyInto(t92537, ({ const Value t92538[] = {d_48585, G22_48587, t_48592}; call(G.dead_6223, undefined, t92538, uint32_t(3)); })); t92537->put(NM(2413), listed({({ const Value t92539 = z_48591; ({ const Value t92540[] = {t_48592}; invoke(t92539, NM(81), SITE(59442), t92540, uint32_t(1)); }); }), k_48593, made(SHAPE(1077), {TX(3154), Value((num(X_48589) - 0.05)), Value(1.0), TX(1396), t_48592})})); Value{t92537}; });
}
// function 181137
Value w6473(const Call& c) { (void)c;   const bool second4_48636 = truthy(c.fn->held_()[0]); const Value lx2_48640 = c.fn->held_()[1]; const Value t_48634 = c.fn->held_()[2]; const Value up6_48638 = c.fn->held_()[3]; const bool off3_48639 = truthy(c.fn->held_()[4]); const Value P15_48625 = c.fn->held_()[5];  Value p_48645 = c[0]; 
if (second4_48636) {
{
(void)({ const Value t92632 = p_48645; ({ const Value t92633[] = {lx2_48640, Value(0.0), Value(function(w6474, "", 1, {t_48634, up6_48638, Value(off3_48639)}, 2))}; invoke(t92632, NM(664), SITE(59519), t92633, uint32_t(3)); }); });
(void)({ const Value t92634 = p_48645; ({ const Value t92635[] = {Value((num(get(P15_48625, NM(186), SITE(59520))) - 1.55)), Value(0.0), Value(function(w6477, "", 1, {}, 2))}; invoke(t92634, NM(664), SITE(59521), t92635, uint32_t(3)); }); });
(void)({ const Value t92636 = p_48645; ({ const Value t92637[] = {Value((num(get(P15_48625, NM(186), SITE(59522))) - 2.35)), Value(0.0), Value(function(w6478, "", 1, {}, 2))}; invoke(t92636, NM(664), SITE(59523), t92637, uint32_t(3)); }); });
}
}
return undefined;
}
// function 181202
Value w6495(const Call& c) { (void)c;   const Value X_48688 = c.fn->held_()[0]; const bool second4_48697 = truthy(c.fn->held_()[1]); const double s2_48698 = num(c.fn->held_()[2]); const Value t_48696 = c.fn->held_()[3];  Value p_48709 = c[0]; 
return ({ const Value t92735 = p_48709; ({ const Value t92736[] = {X_48688, Value((-0.14)), Value(function(w6496, "", 1, {Value(second4_48697), Value(s2_48698), t_48696}, 2))}; invoke(t92735, NM(664), SITE(59590), t92736, uint32_t(3)); }); });
}
// function 181542
Value w6554(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48949 = c.fn->held_()[0];  Value p2_48969 = c[0]; 
return ({ const Value t93254 = p2_48969; ({ const Value t93255[] = {Value(0.0), Value(0.3), Value((0.5 * (1.0 - num(({ const Value t93256[] = {t_48949, Value(2.6), Value(2.9)}; call(G.S39_6253, undefined, t93256, uint32_t(3)); })))))}; invoke(t93254, NM(239), SITE(59923), t93255, uint32_t(3)); }); });
}
// function 181717
Value w6604(const Call& c) { Globals& G = *now_; (void)c;     Value p2_49144 = c[0]; 
return ({ const Value t93559[] = {p2_49144}; call(G.silencer_2429, undefined, t93559, uint32_t(1)); });
}
// view 181857
Value w6635(const Call& c) { (void)c;   const Value X_49260 = c.fn->held_()[0]; const double s2_49263 = num(c.fn->held_()[1]); const double up6_49258 = num(c.fn->held_()[2]); const Value G22_49256 = c.fn->held_()[3];  Value t_49267 = c[0]; 
return (less(t_49267, Value(8.7), 0) ? listed({add(X_49260, Value((s2_49263 * 0.35))), Value((truthy(up6_49258) ? 1.35 : (-0.05))), Value(1.5)}) : listed({get(G22_49256, NM(186), SITE(60200)), Value(1.2), Value(1.08)}));
}
// function 181866
Value w6639(const Call& c) { Globals& G = *now_; (void)c;   const bool old3_49269 = truthy(c.fn->held_()[0]); const Value i1_49254 = c.fn->held_()[1]; const Value i2_49255 = c.fn->held_()[2]; const Value c2_49253 = c.fn->held_()[3]; const Value G22_49256 = c.fn->held_()[4];  Value p2_49280 = c[0]; 
return f2035(p2_49280, (old3_49269 ? i1_49254 : i2_49255), made(SHAPE(1038), {Value(0.0), Value(((old3_49269 && equal(get(c2_49253, NM(425), SITE(60207)), TX(3158))) && equal(i1_49254, ({ const Value t93776[] = {get(G22_49256, NM(495), SITE(60208))}; call(G.bodyOf_127, undefined, t93776, uint32_t(1)); }))))}));
}
// start2 184474
Value f6712(Value c2_49606, Value d_49607) { Globals& G = *now_; 
Value a2_49608 = f6640(TX(3019), ({ Obj* t94415 = object(8); copyInto(t94415, c2_49606); t94415->put(NM(425), ({ const Value t94416[] = {get(d_49607, NM(673), SITE(60701))}; call(G.HOST_6326, undefined, t94416, uint32_t(1)); })); t94415->put(NM(673), get(d_49607, NM(673), SITE(60702))); t94415->put(NM(1223), get(d_49607, NM(1223), SITE(60703))); t94415->put(NM(2419), get(d_49607, NM(2419), SITE(60704))); t94415->put(NM(2420), get(d_49607, NM(2420), SITE(60705))); t94415->put(NM(295), Value(1.0)); t94415->put(NM(1512), get(d_49607, NM(1512), SITE(60706))); Value{t94415}; })); Value said2_49609 = Value(object());
return ({ Obj* t94417 = object(4); copyInto(t94417, a2_49608); t94417->put(NM(1512), get(d_49607, NM(1512), SITE(60707))); t94417->put(NM(210), ({ const Value t94420 = ({ const Value t94418 = get(a2_49608, NM(210), SITE(60708)); ({ const Value t94419[] = {Value(function(w6713, "", 1, {said2_49609, d_49607}, 2))}; invoke(t94418, NM(16), SITE(60709), t94419, uint32_t(1)); }); }); ({ const Value t94421[] = {Value(function(w6715, "", 1, {d_49607}, 2))}; invoke(t94420, NM(70), SITE(60710), t94421, uint32_t(1)); }); })); t94417->put(NM(1150), Value((num(get(a2_49608, NM(85), SITE(60711))) - 0.05))); Value{t94417}; });
}
// tank 30
Value w6944(const Call& c) { Globals& G = *now_; (void)c;      
return G.tank_233;
}
// function 548
Value w6998(const Call& c) { Globals& G = *now_; (void)c;     const Value t98148 = listOf(c[0]); Value n3_50567 = element(t98148, 0.0); Value l_50568 = element(t98148, 1.0); 
return listed({n3_50567, ({ const Value t98149 = l_50568; ({ const Value t98150[] = {G.read_62}; invoke(t98149, NM(16), SITE(64531), t98150, uint32_t(1)); }); })});
}
// setCar 555
Value w7000(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_50570 = c[0]; 
(void)({ const Value t98156 = ({ const Value t98155[] = {car3_50570}; call(G.channels_63, undefined, t98155, uint32_t(1)); }); set(self, NM(127), t98156, SITE(64535)); t98156; });
(void)({ const Value t98157 = Value(object()); set(self, NM(2692), t98157, SITE(64536)); t98157; });
(void)({ const Value t98158 = get(self, NM(989), SITE(64537)); invoke(t98158, NM(530), SITE(64538), nullptr, uint32_t(0)); });
(void)({ const bool t98159 = true; set(get(self, NM(103), SITE(64539)), NM(2569), Value(t98159), SITE(64540)); t98159; });
return undefined;
}
// wide4 1531
double f7159(Value s2_51294, Value st6_51277, Value r4_51270, Value fit5_51282, double H7_51288) { 
Value e_51295 = ({ const Value t99599 = get(st6_51277, NM(4), SITE(65827)); !t99599.none() ? t99599 : Value(0.6); }); Value g_51296 = ({ const Value t99600 = get(st6_51277, NM(359), SITE(65828)); !t99600.none() ? t99600 : Value(0.24); });
Value w_51297 = Value((-num(g_51296)));
for (Walk t99601(s2_51294); t99601.next();) { Value c2_51298 = t99601.now();
(void)(w_51297 = ({ Value t99603 = w_51297; add(t99603, add(((equal(c2_51298, TX(4904)) && less(({ const Value t99602 = get(st6_51277, NM(61), SITE(65829)); !t99602.none() ? t99602 : Value(1.0); }), Value(0.5), 1)) ? Value((num(e_51295) * 0.62)) : e_51295), g_51296)); }));
}
return ({ double t99606 = (num(r4_51270) * num(fit5_51282)); Jmin(t99606, (num(({ Value t99605 = w_51297; add(t99605, ({ const Value t99604 = get(st6_51277, NM(174), SITE(65830)); !t99604.none() ? t99604 : Value(0.14); })); })) * H7_51288)); });
}
// function 2382
Value w7225(const Call& c) { (void)c;   const Value p_51711 = c.fn->held_()[0];  const Value t100835 = listOf(c[0]); Value c2_51722 = element(t100835, 0.0); Value on14_51723 = element(t100835, 1.0); Value i_51724 = c[1]; 
return ({ const Value t100836 = p_51711; ({ const Value t100837[] = {Value(((-64.0) + (num(i_51724) * 17.0))), Value(79.0), Value(12.0), Value(6.0), Value(1.4), (truthy(on14_51723) ? c2_51722 : TX(5835))}; invoke(t100836, NM(476), SITE(66544), t100837, uint32_t(6)); }); });
}
// back 2447
Value w7231(const Call& c) { (void)c;   const Value DIN3_51229 = c.fn->held_()[0]; const Value clk2_51216 = c.fn->held_()[1];  Value p_51762 = c[0]; Value S44_51763 = c[1]; Value D11_51764 = c[2]; 
Value W9_51765 = TX(5846); Value x_51766 = get(p_51762, NM(7), SITE(66587));
(void)({ const Value t100906 = p_51762; ({ const Value t100907[] = {row({-138.0, -6.0, -134.0, -52.0, -60.0, -58.0, -28.0, -92.0, 38.0, -100.0, 112.0, -86.0, 142.0, -20.0, 142.0, 40.0, 118.0, 86.0, 38.0, 100.0, -40.0, 86.0, -70.0, 40.0, -130.0, 36.0}), row({16.0, 24.0, 10.0, 30.0, 60.0, 50.0, 60.0, 50.0, 50.0, 60.0, 50.0, 14.0, 24.0}), ({ const Value t100908 = p_51762; ({ const Value t100909[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5724), TX(5835), TX(5847)}; invoke(t100908, NM(335), SITE(66588), t100909, uint32_t(7)); }); }), TX(5848), Value(1.3)}; invoke(t100906, NM(581), SITE(66589), t100907, uint32_t(5)); }); });
(void)({ const Value t100910 = p_51762; ({ const Value t100911[] = {Value(38.0), Value(0.0), Value(95.6), TX(5849)}; invoke(t100910, NM(349), SITE(66590), t100911, uint32_t(4)); }); });
(void)({ const Value t100912 = p_51762; ({ const Value t100913[] = {Value(38.0), Value(0.0), Value(93.6), Value(2.6), ({ const Value t100914 = p_51762; ({ const Value t100915[] = {Value(38.0), Value(0.0), Value(94.0)}; invoke(t100914, NM(312), SITE(66591), t100915, uint32_t(3)); }); })}; invoke(t100912, NM(48), SITE(66592), t100913, uint32_t(5)); }); });
(void)({ const Value t100916 = p_51762; ({ const Value t100917[] = {Value(38.0), Value(0.0), Value(91.0), TX(5850)}; invoke(t100916, NM(349), SITE(66593), t100917, uint32_t(4)); }); });
(void)({ const Value t100918 = p_51762; ({ const Value t100919[] = {Value(38.0), Value(0.0), Value(56.0), ({ const Value t100920 = p_51762; ({ const Value t100921[] = {Value(38.0), Value((-56.0)), Value(38.0), Value(56.0), TX(375), TX(5851)}; invoke(t100920, NM(335), SITE(66594), t100921, uint32_t(6)); }); })}; invoke(t100918, NM(349), SITE(66595), t100919, uint32_t(4)); }); });
(void)({ const Value t100922 = p_51762; ({ const Value t100923[] = {Value(38.0), Value(0.0), Value(56.0), Value(1.2), TX(5852)}; invoke(t100922, NM(48), SITE(66596), t100923, uint32_t(5)); }); });
(void)({ const Value t100924 = p_51762; ({ const Value t100925[] = {Value(38.0), Value(0.0), Value(84.0), Value(7.0), TX(5853), ({ const Value t100926 = p_51762; ({ const Value t100927[] = {S44_51763, Value(0.0)}; invoke(t100926, NM(1502), SITE(66597), t100927, uint32_t(2)); }); }), ({ const Value t100928 = p_51762; ({ const Value t100929[] = {S44_51763, get(S44_51763, NM(130), SITE(66598))}; invoke(t100928, NM(1502), SITE(66599), t100929, uint32_t(2)); }); })}; invoke(t100924, NM(48), SITE(66600), t100925, uint32_t(7)); }); });
(void)({ const Value t100930 = p_51762; ({ const Value t100931[] = {S44_51763, get(S44_51763, NM(24), SITE(66601)), get(S44_51763, NM(130), SITE(66602)), Value(84.0), Value(7.0), TX(5854)}; invoke(t100930, NM(1112), SITE(66603), t100931, uint32_t(6)); }); });
(void)({ const Value t100932 = p_51762; ({ const Value t100933[] = {S44_51763, Value(88.0), made(SHAPE(1295), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W9_51765, TX(5855), Value(0.0)}), TX(5856)})}; invoke(t100932, NM(2733), SITE(66604), t100933, uint32_t(3)); }); });
(void)({ const Value t100934 = p_51762; ({ const Value t100935[] = {S44_51763, Value(67.6), Value(12.6), W9_51765, made(SHAPE(1296), {({ Obj* t100936 = object(2); copyInto(t100936, DIN3_51229); t100936->put(NM(174), Value(0.15)); Value{t100936}; }), TX(5547)})}; invoke(t100934, NM(2734), SITE(66605), t100935, uint32_t(5)); }); });
(void)({ const Value t100937 = p_51762; ({ const Value t100938[] = {add(TX(5796), get(S44_51763, NM(2735), SITE(66606))), Value(38.0), Value((-41.0)), Value(6.6), TX(5857), made(SHAPE(1299), {Value(60.0)})}; invoke(t100937, NM(440), SITE(66607), t100938, uint32_t(6)); }); });
for (Walk t100939(listed({Value(4.0), Value(72.0)})); t100939.next();) { Value X_51770 = t100939.now();
(void)({ const Value t100940 = p_51762; ({ const Value t100941[] = {Value((num(X_51770) - 15.0)), Value(70.0), Value(30.0), Value(5.0), Value(1.4), TX(5853)}; invoke(t100940, NM(476), SITE(66608), t100941, uint32_t(6)); }); });
}
Value c0_51767 = TX(5858); double w0_51768 = Jmax(1.5, (0.8 / num(get(p_51762, NM(152), SITE(66609)))));
(void)({ const Value t100942 = p_51762; ({ const Value t100943[] = {Value((-3.0)), Value(51.0), Value(9.0), Value(14.0), Value(1.2), TX(2), c0_51767, Value(w0_51768)}; invoke(t100942, NM(476), SITE(66610), t100943, uint32_t(8)); }); });
(void)({ const Value t100944 = p_51762; ({ const Value t100945[] = {c0_51767, Value(w0_51768), Value((-0.6)), Value(55.6), Value(3.6), Value(55.6)}; invoke(t100944, NM(49), SITE(66611), t100945, uint32_t(6)); }); });
(void)({ const Value t100946 = p_51762; ({ const Value t100947[] = {c0_51767, Value(w0_51768), Value((-5.0)), Value(65.6), Value(8.0), Value(65.6)}; invoke(t100946, NM(49), SITE(66612), t100947, uint32_t(6)); }); });
(void)({ const Value t100948 = p_51762; ({ const Value t100949[] = {c0_51767, Value(w0_51768), Value(6.0), Value(58.0), Value(9.4), Value(59.4)}; invoke(t100948, NM(49), SITE(66613), t100949, uint32_t(6)); }); });
(void)({ const Value t100950 = p_51762; ({ const Value t100951[] = {c0_51767, Value(w0_51768), Value(9.4), Value(53.6), Value(9.4), Value(62.6)}; invoke(t100950, NM(49), SITE(66614), t100951, uint32_t(6)); }); });
(void)({ const Value t100952 = p_51762; ({ const Value t100953[] = {Value(70.0), Value(63.4), Value(3.2), c0_51767}; invoke(t100952, NM(349), SITE(66615), t100953, uint32_t(4)); }); });
(void)({ const Value t100954 = p_51762; ({ const Value t100955[] = {c0_51767, Value((w0_51768 * 1.5)), Value(70.0), Value(50.4), Value(70.0), Value(63.0)}; invoke(t100954, NM(49), SITE(66616), t100955, uint32_t(6)); }); });
for (Walk t100956(listed({Value(52.0), Value(55.6), Value(59.2)})); t100956.next();) { Value Y_51771 = t100956.now();
(void)({ const Value t100957 = p_51762; ({ const Value t100958[] = {c0_51767, Value(w0_51768), Value(72.6), Y_51771, Value(76.4), Y_51771}; invoke(t100957, NM(49), SITE(66617), t100958, uint32_t(6)); }); });
}
(void)({ const Value t100959 = p_51762; ({ const Value t100960[] = {Value((-100.0)), Value((-8.0)), Value(36.5), TX(5544)}; invoke(t100959, NM(349), SITE(66618), t100960, uint32_t(4)); }); });
(void)({ const Value t100961 = p_51762; ({ const Value t100962[] = {Value((-100.0)), Value((-8.0)), Value(35.0), Value(1.8), ({ const Value t100963 = p_51762; ({ const Value t100964[] = {Value((-100.0)), Value((-8.0)), Value(35.0)}; invoke(t100963, NM(312), SITE(66619), t100964, uint32_t(3)); }); })}; invoke(t100961, NM(48), SITE(66620), t100962, uint32_t(5)); }); });
(void)({ const Value t100965 = p_51762; ({ const Value t100966[] = {Value((-100.0)), Value((-8.0)), Value(33.4), TX(5835), TX(5623)}; invoke(t100965, NM(914), SITE(66621), t100966, uint32_t(5)); }); });

(void)({ const Value t100967 = p_51762; ({ const Value t100968[] = {Value((-100.0)), Value((-8.0)), Value(29.0), Value(2.6), TX(5859), f7232(1.4, clk2_51216), f7232(2.0, clk2_51216)}; invoke(t100967, NM(48), SITE(66622), t100968, uint32_t(7)); }); });
{ double i_51773 = 0.0;
for (; (i_51773 <= 15.0); (i_51773 = (i_51773 + 1.0))) {
{
double v_51774 = ((-1.0) + (i_51773 * 0.2)); Value w_51775 = f7232(v_51774, clk2_51216); double c2_51776 = std::cos(num(w_51775)); double s2_51777 = std::sin(num(w_51775)); bool b_51778 = (Jmod(i_51773, 5.0) == 0.0);
(void)({ const Value t100970 = p_51762; ({ const Value t100971[] = {W9_51765, Value((b_51778 ? 1.9 : 0.9)), Value(((-100.0) + (c2_51776 * 31.0))), Value(((-8.0) + (s2_51777 * 31.0))), Value(((-100.0) + (c2_51776 * (b_51778 ? 25.0 : 28.0)))), Value(((-8.0) + (s2_51777 * (b_51778 ? 25.0 : 28.0))))}; invoke(t100970, NM(49), SITE(66623), t100971, uint32_t(6)); }); });
if (b_51778) {
(void)({ const Value t100972 = p_51762; ({ const Value t100973[] = {Value(toStr(Value(std::fabs(Jround(v_51774))))), Value(((-100.0) + (c2_51776 * 18.6))), Value(((-8.0) + (s2_51777 * 18.6))), Value(7.4), W9_51765, DIN3_51229}; invoke(t100972, NM(2732), SITE(66624), t100973, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t100974 = p_51762; ({ const Value t100975[] = {TX(3364), Value((-100.0)), Value(14.0), Value(6.2), TX(5857), made(SHAPE(185), {Value(5.4)})}; invoke(t100974, NM(440), SITE(66625), t100975, uint32_t(6)); }); });
(void)({ x_51766; undefined; });
(void)({ D11_51764; undefined; });
return undefined;
}
// function 3281
Value w7301(const Call& c) { (void)c;   const Value clk2_51216 = c.fn->held_()[0]; const Value p_52277 = c.fn->held_()[1]; const Value W9_52280 = c.fn->held_()[2];  const Value t102214 = listOf(c[0]); Value X_52286 = element(t102214, 0.0); Value y_52287 = element(t102214, 1.0); Value d_52288 = element(t102214, 2.0); Value a2_52289 = element(t102214, 3.0); Value b_52290 = element(t102214, 4.0); Value i_52291 = c[1]; 
{ double k_52292 = 0.0;
for (; (k_52292 <= 4.0); (k_52292 = (k_52292 + 1.0))) {
{
Value w_52293 = ({ const Value t102216[] = {Value((num(d_52288) * ((-52.0) + (20.0 * k_52292))))}; call(clk2_51216, undefined, t102216, uint32_t(1)); }); double c2_52294 = std::cos(num(w_52293)); double s2_52295 = std::sin(num(w_52293));
(void)({ const Value t102217 = p_52277; ({ const Value t102218[] = {((truthy(i_52291) ? (k_52292 == 4.0) : (k_52292 == 0.0)) ? TX(5839) : W9_52280), Value((truthy(Jmod(k_52292, 2.0)) ? 1.0 : 2.0)), add(X_52286, Value((c2_52294 * 20.5))), add(y_52287, Value((s2_52295 * 20.5))), add(X_52286, Value((c2_52294 * 15.8))), add(y_52287, Value((s2_52295 * 15.8)))}; invoke(t102217, NM(49), SITE(67337), t102218, uint32_t(6)); }); });
}
} }
(void)({ const Value t102219 = p_52277; ({ const Value t102220[] = {a2_52289, Value((num(X_52286) - (num(d_52288) * 11.0))), add(y_52287, Value(6.0)), Value(6.4), W9_52280, made(SHAPE(185), {Value(5.0)})}; invoke(t102219, NM(440), SITE(67338), t102220, uint32_t(6)); }); });
(void)({ const Value t102221 = p_52277; ({ const Value t102222[] = {b_52290, add(X_52286, Value((num(d_52288) * 11.0))), add(y_52287, Value(6.0)), Value(6.4), W9_52280, made(SHAPE(185), {Value(5.0)})}; invoke(t102221, NM(440), SITE(67339), t102222, uint32_t(6)); }); });
return undefined;
}
// function 3391
Value w7313(const Call& c) { (void)c;   const Value clk2_51216 = c.fn->held_()[0]; const Value p_52347 = c.fn->held_()[1]; const Value W9_52350 = c.fn->held_()[2]; const Value dim15_52352 = c.fn->held_()[3];  const Value t102383 = listOf(c[0]); Value X_52362 = element(t102383, 0.0); Value y_52363 = element(t102383, 1.0); Value i_52364 = c[1]; 
{ double k_52365 = 0.0;
for (; (k_52365 <= 4.0); (k_52365 = (k_52365 + 1.0))) {
{
Value w_52366 = ({ const Value t102385[] = {Value(((-52.0) + (k_52365 * 26.0)))}; call(clk2_51216, undefined, t102385, uint32_t(1)); }); double c2_52367 = std::cos(num(w_52366)); double s2_52368 = std::sin(num(w_52366));
(void)({ const Value t102386 = p_52347; ({ const Value t102387[] = {((truthy(i_52364) ? (k_52365 == 0.0) : (k_52365 == 4.0)) ? TX(6081) : W9_52350), Value((truthy(Jmod(k_52365, 2.0)) ? 1.0 : 2.0)), add(X_52362, Value((c2_52367 * 24.0))), add(add(y_52363, Value(5.0)), Value((s2_52368 * 24.0))), add(X_52362, Value((c2_52367 * 18.5))), add(add(y_52363, Value(5.0)), Value((s2_52368 * 18.5)))}; invoke(t102386, NM(49), SITE(67434), t102387, uint32_t(6)); }); });
}
} }
(void)({ const Value t102388 = p_52347; ({ const Value t102389[] = {(truthy(i_52364) ? TX(5491) : TX(5494)), X_52362, add(y_52363, Value(17.0)), Value(6.0), dim15_52352}; invoke(t102388, NM(440), SITE(67435), t102389, uint32_t(5)); }); });
return undefined;
}
// live 3560
Value w7331(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51222 = c.fn->held_()[0]; const Value water5_51221 = c.fn->held_()[1]; const Value clk2_51216 = c.fn->held_()[2]; const Value clamp64_51218 = c.fn->held_()[3]; const Value SANS3_51230 = c.fn->held_()[4]; const Value SOFT11_51234 = c.fn->held_()[5]; const Value U2_51227 = c.fn->held_()[6];  Value p_52493 = c[0]; Value S44_52494 = c[1]; Value D11_52495 = c[2]; Value v_52496 = c[3]; 
Value t_52497 = get(v_52496, NM(174), SITE(67579)); Value N8_52498 = TX(6106); Value hub2_52499 = TX(1913);
(void)({ const Value t102631 = listed({({ const Value t102629[] = {t_52497, D11_52495}; call(fuel2_51222, undefined, t102629, uint32_t(2)); }), ({ const Value t102630[] = {t_52497}; call(water5_51221, undefined, t102630, uint32_t(1)); })}); ({ const Value t102632[] = {Value(function(w7332, "", 2, {p_52493, clk2_51216, clamp64_51218, N8_52498, hub2_52499, self}, 2))}; invoke(t102631, NM(21), SITE(67580), t102632, uint32_t(1)); }); });
(void)({ const Value t102638 = listed({listed({TX(5833), ({ const Value t102633 = get(v_52496, NM(220), SITE(67581)); !truthy(t102633) ? t102633 : Value(!truthy(get(t_52497, NM(2532), SITE(67582)))); })}), listed({TX(5833), ({ const Value t102636 = ({ const Value t102634 = get(v_52496, NM(220), SITE(67583)); !truthy(t102634) ? t102634 : get(t_52497, NM(2532), SITE(67584)); }); !truthy(t102636) ? t102636 : Value(less(({ const Value t102635 = get(t_52497, NM(2695), SITE(67585)); truthy(t102635) ? t102635 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t102637 = get(v_52496, NM(220), SITE(67586)); !truthy(t102637) ? t102637 : Value(!!truthy(get(t_52497, NM(2696), SITE(67587)))); })}), listed({TX(5833), Value(!!truthy(get(t_52497, NM(1512), SITE(67588))))})}); ({ const Value t102639[] = {Value(function(w7333, "", 2, {p_52493}, 2))}; invoke(t102638, NM(21), SITE(67589), t102639, uint32_t(1)); }); });
(void)f7152(p_52493, get(v_52496, NM(1110), SITE(67590)), Value((-62.0)), Value(40.0), 11.0, 3.0, undefined, undefined, SOFT11_51234);
(void)({ const Value t102640 = p_52493; ({ const Value t102641[] = {get(v_52496, NM(38), SITE(67591)), Value(62.0), Value(42.0), Value(13.0), ({ const Value t102642 = v_52496; ({ const Value t102643[] = {TX(6102), TX(5844)}; invoke(t102642, NM(190), SITE(67592), t102643, uint32_t(2)); }); }), ({ Obj* t102644 = object(2); copyInto(t102644, SANS3_51230); t102644->put(NM(1960), Value(14.0)); Value{t102644}; })}; invoke(t102640, NM(2732), SITE(67593), t102641, uint32_t(6)); }); });
for (Walk t102645(listed({listed({Value((-62.0)), ({ const Value t102647[] = {Value(((-110.0) + (220.0 * num(f7157(v_52496, Value(240.0), clamp64_51218, U2_51227)))))}; call(clk2_51216, undefined, t102647, uint32_t(1)); })}), listed({Value(62.0), ({ const Value t102648 = p_52493; ({ const Value t102649[] = {S44_52494, get(v_52496, NM(0), SITE(67594))}; invoke(t102648, NM(1502), SITE(67595), t102649, uint32_t(2)); }); })})})); t102645.next();) { const Value t102646 = listOf(t102645.now()); Value X_52508 = element(t102646, 0.0); Value w_52509 = element(t102646, 1.0);
{
(void)({ const Value t102650 = p_52493; ({ const Value t102651[] = {X_52508, Value(14.0), w_52509, TX(5566), Value(52.0), Value(2.6), N8_52498, Value(0.0)}; invoke(t102650, NM(1512), SITE(67596), t102651, uint32_t(8)); }); });
(void)({ const Value t102652 = p_52493; ({ const Value t102653[] = {X_52508, Value(14.0), Value(10.5), hub2_52499}; invoke(t102652, NM(349), SITE(67597), t102653, uint32_t(4)); }); });
(void)({ const Value t102654 = p_52493; ({ const Value t102655[] = {X_52508, Value(14.0), Value(10.5), Value(0.8), TX(5720)}; invoke(t102654, NM(48), SITE(67598), t102655, uint32_t(5)); }); });
}
}
return undefined;
}
// max 3640
Value w7336(const Call& c) { (void)c;      
return Value(10000.0);
}
// back 3642
Value w7337(const Call& c) { (void)c;   const Value figured_51246 = c.fn->held_()[0]; const Value U2_51227 = c.fn->held_()[1];  Value p_52528 = c[0]; Value S44_52529 = c[1]; Value D11_52530 = c[2]; 
Value I2_52531 = TX(1894); Value st6_52532 = made(SHAPE(1269), {Value(0.58), Value(0.15), Value(1.0)}); Value x_52533 = get(p_52528, NM(7), SITE(67655));
(void)({ const Value t102756 = p_52528; ({ const Value t102757[] = {row({-138.0, 64.0, -128.0, -84.0, 130.0, -74.0, 150.0, 40.0, 120.0, 70.0}), listed({Value(14.0), Value(30.0), Value(30.0), Value(20.0), Value(10.0)}), TX(676), TX(5517), Value(1.2)}; invoke(t102756, NM(581), SITE(67656), t102757, uint32_t(5)); }); });
Value bar4_52534 = row({-164.0, 62.0, -96.0, 66.0, -46.0, 90.0, 46.0, 90.0, 96.0, 66.0, 164.0, 62.0});
(void)({ const Value t102758 = TX(225); set(x_52533, NM(303), t102758, SITE(67657)); t102758; });
for (Walk t102759(listed({listed({Value(17.0), TX(5527), Value(0.0)}), listed({Value(14.4), ({ const Value t102761 = p_52528; ({ const Value t102762[] = {Value(0.0), Value(54.0), Value(0.0), Value(98.0), TX(6008), TX(661), TX(6124)}; invoke(t102761, NM(335), SITE(67658), t102762, uint32_t(7)); }); }), Value(0.0)}), listed({Value(3.0), TX(4808), Value((-3.4))})})); t102759.next();) { const Value t102760 = listOf(t102759.now()); Value w_52535 = element(t102760, 0.0); Value c2_52536 = element(t102760, 1.0); Value o_52537 = element(t102760, 2.0);
{
(void)({ const Value t102763 = c2_52536; set(x_52533, NM(289), t102763, SITE(67659)); t102763; });
(void)({ const Value t102764 = w_52535; set(x_52533, NM(290), t102764, SITE(67660)); t102764; });
(void)({ const Value t102765 = x_52533; invoke(t102765, NM(119), SITE(67661), nullptr, uint32_t(0)); });
{ double i_52538 = 0.0;
for (; ({ double t102767 = i_52538; less(Value(t102767), lengthOf(bar4_52534, SITE(67662)), 0); }); (void)(i_52538 = (i_52538 + 2.0))) {
(void)({ const Value t102768 = x_52533; ({ const Value t102769[] = {element(bar4_52534, i_52538), add(element(bar4_52534, (i_52538 + 1.0)), o_52537)}; invoke(t102768, NM(276), SITE(67663), t102769, uint32_t(2)); }); });
} }
if (!truthy(get(p_52528, NM(66), SITE(67664)))) {
(void)({ const Value t102770 = x_52533; invoke(t102770, NM(291), SITE(67665), nullptr, uint32_t(0)); });
}
}
}
for (Walk t102771(listed({listed({Value((-66.0)), Value((-12.0)), Value(84.0)}), listed({Value(84.0), Value(2.0), Value(67.0)})})); t102771.next();) { const Value t102772 = listOf(t102771.now()); Value X_52539 = element(t102772, 0.0); Value Y_52540 = element(t102772, 1.0); Value r4_52541 = element(t102772, 2.0);
{
(void)({ const Value t102773 = p_52528; ({ const Value t102774[] = {X_52539, Y_52540, r4_52541, TX(5517)}; invoke(t102773, NM(349), SITE(67666), t102774, uint32_t(4)); }); });
(void)({ const Value t102775 = p_52528; ({ const Value t102776[] = {X_52539, Y_52540, Value((num(r4_52541) - 1.2)), ({ const Value t102777 = p_52528; ({ const Value t102778[] = {Value(0.0), Value((num(Y_52540) - num(r4_52541))), Value(0.0), add(Y_52540, r4_52541), TX(5903), TX(5790), TX(5773)}; invoke(t102777, NM(335), SITE(67667), t102778, uint32_t(7)); }); })}; invoke(t102775, NM(349), SITE(67668), t102776, uint32_t(4)); }); });
(void)({ const Value t102779 = p_52528; ({ const Value t102780[] = {X_52539, Y_52540, Value((num(r4_52541) - 7.0)), TX(5551)}; invoke(t102779, NM(349), SITE(67669), t102780, uint32_t(4)); }); });
}
}
(void)({ const Value t102781 = p_52528; ({ const Value t102782[] = {Value((-66.0)), Value((-12.0)), Value(75.0), TX(6125), TX(6126)}; invoke(t102781, NM(914), SITE(67670), t102782, uint32_t(5)); }); });
(void)({ const Value t102783[] = {p_52528, Value((-66.0)), Value((-12.0)), Value(73.0), Value(220.0), made(SHAPE(1336), {Value((-140.0)), Value(140.0), Value(20.0), Value(11.0), st6_52532, I2_52531, listed({Value(0.15), Value(0.09)}), listed({Value(2.8), Value(1.5)}), Value(0.7), Value(0.36)})}; call(figured_51246, undefined, t102783, uint32_t(6)); });
(void)({ const Value t102784 = p_52528; ({ const Value t102785[] = {get(U2_51227, NM(126), SITE(67671)), Value((-66.0)), Value((-36.0)), Value(8.0), TX(4833)}; invoke(t102784, NM(440), SITE(67672), t102785, uint32_t(5)); }); });
(void)({ const Value t102786 = p_52528; ({ const Value t102787[] = {Value(84.0), Value(2.0), Value(59.0), TX(408), TX(5527)}; invoke(t102786, NM(914), SITE(67673), t102787, uint32_t(5)); }); });
(void)({ const Value t102788 = p_52528; ({ const Value t102789[] = {S44_52529, get(S44_52529, NM(24), SITE(67674)), get(S44_52529, NM(130), SITE(67675)), Value(50.0), Value(4.0), TX(6066)}; invoke(t102788, NM(1112), SITE(67676), t102789, uint32_t(6)); }); });
(void)({ const Value t102790 = p_52528; ({ const Value t102791[] = {S44_52529, Value(56.0), made(SHAPE(1298), {listed({Value(9.0), Value(5.4), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({TX(5481), TX(6127), TX(6127)})})}; invoke(t102790, NM(2733), SITE(67677), t102791, uint32_t(3)); }); });
(void)({ const Value t102792 = p_52528; ({ const Value t102793[] = {S44_52529, Value(38.5), Value(11.0), TX(5481), made(SHAPE(1296), {st6_52532, TX(5795)})}; invoke(t102792, NM(2734), SITE(67678), t102793, uint32_t(5)); }); });
(void)({ const Value t102794 = p_52528; ({ const Value t102795[] = {add(TX(5781), get(S44_52529, NM(2735), SITE(67679))), Value(84.0), Value((-15.0)), Value(6.4), TX(6128), made(SHAPE(1299), {Value(44.0)})}; invoke(t102794, NM(440), SITE(67680), t102795, uint32_t(6)); }); });
(void)({ const Value t102796 = p_52528; ({ const Value t102797[] = {Value((-31.0)), Value(76.0), Value(62.0), Value(22.0), Value(4.0), ({ const Value t102798 = p_52528; ({ const Value t102799[] = {Value(0.0), Value(76.0), Value(0.0), Value(98.0), TX(5875), TX(676)}; invoke(t102798, NM(335), SITE(67681), t102799, uint32_t(6)); }); }), TX(5517), Value(1.2)}; invoke(t102796, NM(476), SITE(67682), t102797, uint32_t(8)); }); });
for (Walk t102800(listed({Value((-23.0)), Value(23.0)})); t102800.next();) { Value X_52542 = t102800.now();
{
(void)({ const Value t102801 = p_52528; ({ const Value t102802[] = {X_52542, Value(87.0), Value(4.2), TX(6129)}; invoke(t102801, NM(349), SITE(67683), t102802, uint32_t(4)); }); });
(void)({ const Value t102803 = p_52528; ({ const Value t102804[] = {X_52542, Value(87.0), Value(2.0), TX(5527)}; invoke(t102803, NM(349), SITE(67684), t102804, uint32_t(4)); }); });
}
}
return undefined;
}
// function 7492
Value w7668(const Call& c) { Globals& G = *now_; (void)c;   const Value p_54279 = c.fn->held_()[0]; const Value q2_54280 = c.fn->held_()[1]; const Value f3_54278 = c.fn->held_()[2];  Value i_54281 = c[0]; 
return ({ const Value t107418[] = {element(p_54279, i_54281), element(q2_54280, i_54281), f3_54278}; call(G.mix2_189, undefined, t107418, uint32_t(3)); });
}
// function 8498
Value w7790(const Call& c) { (void)c;     Value d_54856 = c[0]; 
return ({ Value t108672 = ({ const Value t108670 = d_54856; invoke(t108670, NM(1381), SITE(72243), nullptr, uint32_t(0)); }); add(t108672, Value((num(({ const Value t108671 = d_54856; invoke(t108671, NM(1382), SITE(72244), nullptr, uint32_t(0)); })) / 60.0))); });
}
// open 8622
Value w7804(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t108759 = c[0]; needObject(t108759); Value t108760 = get(t108759, NM(220), SITE(72346)); if (t108760.undef()) t108760 = Value(true); Value on14_54897 = t108760; Value state4_54898 = get(t108759, NM(777), SITE(72347)); Value chips_54899 = get(t108759, NM(2804), SITE(72348)); 
if (!truthy(on14_54897)) {
{ try {
(void)({ Value t108763; t108763 = ({ const Value t108764 = get(self, NM(288), SITE(72349)); if (t108764.none()) goto L108762; ({ const Value t108765[] = {made(SHAPE(612), {Value(false)})}; invoke(t108764, NM(2805), SITE(72350), t108765, uint32_t(1)); }); }); L108762: t108763; });
}
 catch (Thrown& t108761) { (void)t108761; 
} }
}
(void)({ const Value t108766 = state4_54898; set(self, NM(777), t108766, SITE(72351)); t108766; });
(void)({ const Value t108767 = chips_54899; set(self, NM(2804), t108767, SITE(72352)); t108767; });
if (truthy(get(self, NM(2098), SITE(72353)))) {
return undefined;
}
(void)({ const bool t108768 = true; set(self, NM(2098), Value(t108768), SITE(72354)); t108768; });
(void)({ const Value t108770 = ({ const Value t108769 = on14_54897; !truthy(t108769) ? t108769 : Value(!!truthy(get(self, NM(474), SITE(72355)))); }); set(self, NM(220), t108770, SITE(72356)); t108770; });

(void)f7805(TX(6803), Value(function(w7808, "", 1, {self}, 2)));
(void)f7805(TX(5301), Value(function(w7809, "", 1, {self}, 2)));
(void)({ const Value t108771[] = {TX(6803), Value(function(w7810, "", 1, {self}, 2))}; call(global(NM(2561), SITE(72357)), undefined, t108771, uint32_t(2)); });
(void)({ const Value t108772[] = {TX(6804), Value(function(w7811, "", 1, {self}, 2))}; call(global(NM(2561), SITE(72358)), undefined, t108772, uint32_t(2)); });
(void)({ const Value t108773 = global(NM(5), SITE(72359)); ({ const Value t108774[] = {TX(6805), Value(function(w7812, "", 0, {self}, 2)), Value(true)}; invoke(t108773, NM(2561), SITE(72360), t108774, uint32_t(3)); }); });
(void)({ const Value t108775 = global(NM(5), SITE(72361)); ({ const Value t108776[] = {TX(6806), Value(function(w7813, "", 0, {self}, 2))}; invoke(t108775, NM(2561), SITE(72362), t108776, uint32_t(2)); }); });
(void)({ const Value t108777[] = {TX(6807), Value(function(w7814, "", 0, {self}, 2))}; call(global(NM(2561), SITE(72363)), undefined, t108777, uint32_t(2)); });
Value gl_54901 = TX(2);
{ try {
Value g_54911 = ({ const Value t108781 = ({ const Value t108779 = global(NM(5), SITE(72364)); ({ const Value t108780[] = {TX(19)}; invoke(t108779, NM(41), SITE(72365), t108780, uint32_t(1)); }); }); ({ const Value t108782[] = {TX(6808)}; invoke(t108781, NM(43), SITE(72366), t108782, uint32_t(1)); }); }); Value e_54912 = ({ const Value t108783 = g_54911; ({ const Value t108784[] = {TX(6809)}; invoke(t108783, NM(2806), SITE(72367), t108784, uint32_t(1)); }); });
(void)(gl_54901 = ({ Value t108789 = add(Value(toStr(({ const Value t108785 = g_54911; ({ const Value t108786[] = {(truthy(e_54912) ? get(e_54912, NM(2807), SITE(72368)) : Value(7937.0))}; invoke(t108785, NM(2808), SITE(72369), t108786, uint32_t(1)); }); }))), TX(6810)); add(t108789, ({ const Value t108787 = g_54911; ({ const Value t108788[] = {Value(3379.0)}; invoke(t108787, NM(2808), SITE(72370), t108788, uint32_t(1)); }); })); }));
(void)({ Value t108791; t108791 = ({ const Value t108794 = ({ const Value t108792 = g_54911; ({ const Value t108793[] = {TX(6811)}; invoke(t108792, NM(2806), SITE(72371), t108793, uint32_t(1)); }); }); if (t108794.none()) goto L108790; invoke(t108794, NM(2809), SITE(72372), nullptr, uint32_t(0)); }); L108790: t108791; });
}
 catch (Thrown& t108778) { (void)t108778; 
(void)(gl_54901 = TX(305));
} }
(void)({ const Value t108795 = self; ({ const Value t108796[] = {TX(3026), made(SHAPE(1395), {get(global(NM(2651), SITE(72373)), NM(2813), SITE(72374)), global(NM(9), SITE(72375)), global(NM(10), SITE(72376)), global(NM(422), SITE(72377)), get(global(NM(2651), SITE(72378)), NM(2814), SITE(72379)), gl_54901, get(global(NM(2651), SITE(72380)), NM(2815), SITE(72381))})}; invoke(t108795, NM(2240), SITE(72382), t108796, uint32_t(2)); }); });
(void)({ const Value t108802 = ({ const Value t108800 = ({ const Value t108798 = ({ const Value t108797[] = {TX(6812)}; call(global(NM(1321), SITE(72383)), undefined, t108797, uint32_t(1)); }); ({ const Value t108799[] = {Value(function(w7815, "", 1, {}, 2))}; invoke(t108798, NM(1332), SITE(72384), t108799, uint32_t(1)); }); }); ({ const Value t108801[] = {Value(function(w7816, "", 1, {self}, 2))}; invoke(t108800, NM(1332), SITE(72385), t108801, uint32_t(1)); }); }); ({ const Value t108803[] = {Value(function(w7817, "", 0, {}, 2))}; invoke(t108802, NM(2816), SITE(72386), t108803, uint32_t(1)); }); });
return undefined;
}
// function 8637
Value w7807(const Call& c) { (void)c;     Value q2_54906 = c[0]; 
return ({ const Value t108824 = ({ const Value t108821 = ({ Value t108816; t108816 = ({ const Value t108817 = q2_54906; if (t108817.none()) goto L108815; get(t108817, NM(1612), SITE(72393)); }); L108815: t108816; }); truthy(t108821) ? t108821 : ({ Value t108819; t108819 = ({ const Value t108820 = q2_54906; if (t108820.none()) goto L108818; get(t108820, NM(2817), SITE(72394)); }); L108818: t108819; }); }); truthy(t108824) ? t108824 : (equal(Value(kindOf(q2_54906)), TX(193)) ? ({ const Value t108822 = global(NM(2604), SITE(72395)); ({ const Value t108823[] = {q2_54906}; invoke(t108822, NM(2605), SITE(72396), t108823, uint32_t(1)); }); }) : Value(toStr(q2_54906))); });
}
// trailOf 9957
Value w7922(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55361 = c[0]; Value o_55362 = c[1]; Value x_55363 = c[2]; Value y_55364 = c[3]; Value m3_55365 = c[4]; Value lit8_55366 = c[5]; 
if (((less(get(o_55362, NM(85), SITE(73259)), Value(8.0), 1) && less(get(o_55362, NM(296), SITE(73260)), Value(14.0), 1)) && less(get(get(K2_55361, NM(501), SITE(73261)), NM(754), SITE(73262)), Value(0.3), 0))) {
(void)({ const Value t109922 = self; ({ const Value t109923[] = {K2_55361, Value(({ Value t109925 = get(o_55362, NM(103), SITE(73263)); (num(t109925) - (({ Value t109924 = get(o_55362, NM(370), SITE(73264)); (num(t109924) * num(get(o_55362, NM(85), SITE(73265)))); }) * 0.5)); })), Value(({ Value t109926 = get(o_55362, NM(296), SITE(73266)); (num(t109926) * num(get(o_55362, NM(370), SITE(73267)))); })), Value(5.0), Value(({ double t109927 = (num(get(K2_55361, NM(116), SITE(73268))) / num(m3_55365)); (t109927 - num(get(K2_55361, NM(587), SITE(73269)))); })), Value(0.5)}; invoke(t109922, NM(2865), SITE(73270), t109923, uint32_t(6)); }); });
}
const Value t109928 = K2_55361; needObject(t109928); Value c2_55367 = get(t109928, NM(186), SITE(73271)); Value css12_55368 = get(t109928, NM(555), SITE(73272)); Value L5_55369 = get(t109928, NM(207), SITE(73273));
if (((!truthy(lit8_55366) || !truthy(get(self, NM(1579), SITE(73274)))) || less(get(L5_55369, NM(65), SITE(73275)), Value(0.25), 0))) {
return undefined;
}
double rel_55370 = ({ Value t109930 = get(K2_55361, NM(1519), SITE(73276)); (num(t109930) - ({ Value t109929 = get(o_55362, NM(370), SITE(73277)); (num(t109929) * num(get(o_55362, NM(296), SITE(73278)))); })); }); Value l_55371 = ({ const Value t109931[] = {Value(((rel_55370 * num(get(self, NM(1579), SITE(73279)))) * num(m3_55365))), Value((-170.0)), Value(170.0)}; call(G.clamp4_264, undefined, t109931, uint32_t(3)); });
if ((std::fabs(num(l_55371)) < 5.0)) {
return undefined;
}
double a2_55372 = ({ double t109933 = Jmin(0.75, num(get(L5_55369, NM(65), SITE(73280)))); (t109933 * num(({ const Value t109932[] = {Value((std::fabs(num(l_55371)) / 24.0)), Value(0.3), Value(1.0)}; call(G.clamp4_264, undefined, t109932, uint32_t(3)); }))); });
for (Walk t109934((less(get(o_55362, NM(370), SITE(73284)), Value(0.0), 1) ? listed({listed({Value((-0.49)), get(K2_55361, NM(1445), SITE(73281)), Value(1.6)})}) : listed({listed({Value(0.49), get(K2_55361, NM(1443), SITE(73282)), Value(2.0)}), listed({Value((-0.49)), get(K2_55361, NM(1445), SITE(73283)), Value(1.4)})}))); t109934.next();) { const Value t109935 = listOf(t109934.now()); Value e_55373 = element(t109935, 0.0); Value col_55374 = element(t109935, 1.0); Value w_55375 = element(t109935, 2.0);
(void)({ const Value t109936 = self; ({ const Value t109937[] = {c2_55367, css12_55368, add(x_55363, Value((({ double t109938 = (num(get(o_55362, NM(370), SITE(73285))) * num(e_55373)); (t109938 * num(get(o_55362, NM(85), SITE(73286)))); }) * num(m3_55365)))), Value((num(y_55364) - (0.72 * num(m3_55365)))), l_55371, col_55374, Value((a2_55372 * (less(e_55373, Value(0.0), 1) ? 0.8 : 1.0))), w_55375}; invoke(t109936, NM(49), SITE(73287), t109937, uint32_t(8)); }); });
}
return undefined;
}
// function 10330
Value w7952(const Call& c) { Globals& G = *now_; (void)c;     const Value t110384 = listOf(c[0]); Value n3_55617 = element(t110384, 0.0); Value c2_55618 = element(t110384, 1.0); Value rim4_55619 = element(t110384, 2.0); Value brake_55620 = element(t110384, 3.0); Value more8_55621 = element(t110384, 4.0); 
return ({ Obj* t110385 = object(5); t110385->put(NM(126), n3_55617); t110385->put(NM(186), c2_55618); t110385->put(NM(68), ({ const Value t110386 = rim4_55619; truthy(t110386) ? t110386 : G.GREY_366; })); t110385->put(NM(392), ({ const Value t110387 = brake_55620; truthy(t110387) ? t110387 : TX(6838); })); copyInto(t110385, more8_55621); Value{t110385}; });
}
// back 12986
Value w8200(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56461 = c[0]; 
Value top3_56462 = ({ const Value t112909[] = {Value(286.0), Value(74.0), Value(302.0), Value(66.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t112909, uint32_t(7)); });
(void)({ const Value t112910 = P15_56461; ({ const Value t112911[] = {top3_56462, Value(0.5), TX(123), Value(0.4)}; invoke(t112910, NM(117), SITE(74434), t112911, uint32_t(4)); }); });
(void)({ const Value t112912 = P15_56461; ({ const Value t112913[] = {({ const Value t112914[] = {Value((-46.0)), Value(288.0), Value(46.0), Value(299.0), Value(2.0)}; call(G.bx3_445, undefined, t112914, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t112912, NM(116), SITE(74435), t112913, uint32_t(2)); }); });
(void)({ const Value t112915 = P15_56461; ({ const Value t112916[] = {({ const Value t112917[] = {Value((-40.0)), Value(290.4), Value(40.0), Value(296.8), Value(1.0)}; call(G.bx3_445, undefined, t112917, uint32_t(5)); }), Value(290.0), Value(297.0), listed({listed({Value(0.0), TX(120), Value(0.35)}), listed({Value(1.0), TX(120), Value(0.35)})})}; invoke(t112915, NM(127), SITE(74436), t112916, uint32_t(4)); }); });
for (Walk t112918(listed({listed({TX(279), Value(88.0)}), listed({TX(143), Value(64.0)})})); t112918.next();) { const Value t112919 = listOf(t112918.now()); Value k_56463 = element(t112919, 0.0); Value x_56464 = element(t112919, 1.0);
{
(void)({ const Value t112920 = P15_56461; ({ const Value t112921[] = {({ const Value t112922[] = {x_56464, Value(279.0), Value(11.6)}; call(G.ov3_446, undefined, t112922, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t112920, NM(129), SITE(74437), t112921, uint32_t(2)); }); });
(void)({ const Value t112923 = P15_56461; ({ const Value t112924[] = {({ const Value t112925[] = {x_56464, Value(279.0), Value(9.0)}; call(G.ov3_446, undefined, t112925, uint32_t(3)); }), (equal(k_56463, TX(279)) ? TX(59) : TX(149))}; invoke(t112923, NM(129), SITE(74438), t112924, uint32_t(2)); }); });
(void)({ const Value t112926 = P15_56461; ({ const Value t112927[] = {({ const Value t112928[] = {x_56464, Value(279.0), Value(9.0)}; call(G.ov3_446, undefined, t112928, uint32_t(3)); }), Value(270.0), Value(288.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t112926, NM(135), SITE(74439), t112927, uint32_t(4)); }); });
}
}
(void)({ const Value t112929 = P15_56461; ({ const Value t112930[] = {({ const Value t112931[] = {Value((-31.0)), Value(80.0), Value(31.0), Value(268.0), Value(5.0)}; call(G.bx3_445, undefined, t112931, uint32_t(5)); }), Value(1.0), TX(123), Value(0.9)}; invoke(t112929, NM(117), SITE(74440), t112930, uint32_t(4)); }); });
(void)({ const Value t112932[] = {P15_56461, ({ const Value t112933[] = {Value((-24.0)), Value(194.0), Value(24.0), Value(256.0), Value(5.0)}; call(G.bx3_445, undefined, t112933, uint32_t(5)); }), Value(194.0), Value(256.0), Value(2.4)}; call(G.one_488, undefined, t112932, uint32_t(5)); });
(void)({ const Value t112934[] = {P15_56461, ({ const Value t112935[] = {Value((-24.0)), Value(108.0), Value(24.0), Value(150.0), Value(5.0)}; call(G.bx3_445, undefined, t112935, uint32_t(5)); }), Value(108.0), Value(150.0), Value(2.4)}; call(G.one_488, undefined, t112934, uint32_t(5)); });
(void)({ const Value t112936 = P15_56461; ({ const Value t112937[] = {({ const Value t112938[] = {Value((-30.0)), Value(158.0), Value(30.0), Value(163.0)}; call(G.bx3_445, undefined, t112938, uint32_t(4)); }), TX(120)}; invoke(t112936, NM(116), SITE(74441), t112937, uint32_t(2)); }); });
(void)({ const Value t112939 = P15_56461; ({ const Value t112940[] = {({ const Value t112941[] = {Value(18.0), Value(166.0), Value(28.0), Value(186.0), Value(2.0)}; call(G.bx3_445, undefined, t112941, uint32_t(5)); }), TX(119)}; invoke(t112939, NM(116), SITE(74442), t112940, uint32_t(2)); }); });
(void)({ const Value t112942[] = {P15_56461, ({ const Value t112943[] = {Value(42.0), Value(196.0), Value(88.0), Value(250.0), Value(6.0)}; call(G.bx3_445, undefined, t112943, uint32_t(5)); }), Value(196.0), Value(250.0), Value(2.2)}; call(G.pane_487, undefined, t112942, uint32_t(5)); });
for (Walk t112944(listed({listed({TX(60), Value(104.0), Value(178.0), Value(9.0)}), listed({TX(143), Value(104.0), Value(146.0), Value(9.0)}), listed({TX(144), Value(82.0), Value(146.0), Value(6.4)})})); t112944.next();) { const Value t112945 = listOf(t112944.now()); Value k_56465 = element(t112945, 0.0); Value x_56466 = element(t112945, 1.0); Value y_56467 = element(t112945, 2.0); Value r4_56468 = element(t112945, 3.0);
{
(void)({ const Value t112946 = P15_56461; ({ const Value t112947[] = {({ const Value t112948[] = {x_56466, y_56467, add(r4_56468, Value(1.4))}; call(G.ov3_446, undefined, t112948, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t112946, NM(129), SITE(74443), t112947, uint32_t(2)); }); });
(void)({ const Value t112949 = P15_56461; ({ const Value t112950[] = {k_56465, ({ const Value t112951[] = {x_56466, y_56467, r4_56468}; call(G.ov3_446, undefined, t112951, uint32_t(3)); })}; invoke(t112949, NM(133), SITE(74444), t112950, uint32_t(2)); }); });
if (truthy(({ const Value t112952[] = {P15_56461}; call(G.dim_454, undefined, t112952, uint32_t(1)); }))) {
(void)({ const Value t112953 = P15_56461; ({ const Value t112954[] = {({ const Value t112955[] = {x_56466, y_56467, r4_56468}; call(G.ov3_446, undefined, t112955, uint32_t(3)); }), Value((num(y_56467) - num(r4_56468))), add(y_56467, r4_56468), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t112953, NM(135), SITE(74445), t112954, uint32_t(4)); }); });
}
}
}
(void)({ const Value t112956 = P15_56461; ({ const Value t112957[] = {({ const Value t112958[] = {Value(82.0), Value(178.0), Value(6.4)}; call(G.ov3_446, undefined, t112958, uint32_t(3)); }), TX(59)}; invoke(t112956, NM(129), SITE(74446), t112957, uint32_t(2)); }); });
(void)({ const Value t112959 = P15_56461; ({ const Value t112960[] = {({ const Value t112961[] = {Value((-119.0)), Value(62.0), Value(119.0), Value(82.0), Value(3.0)}; call(G.bx3_445, undefined, t112961, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t112959, NM(116), SITE(74447), t112960, uint32_t(2)); }); });
(void)({ const Value t112962 = P15_56461; ({ const Value t112963[] = {({ const Value t112964[] = {Value((-119.0)), Value(62.0), Value(119.0), Value(82.0), Value(3.0)}; call(G.bx3_445, undefined, t112964, uint32_t(5)); }), Value(62.0), Value(82.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.8), TX(92), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t112962, NM(127), SITE(74448), t112963, uint32_t(4)); }); });
(void)({ const Value t112965 = P15_56461; ({ const Value t112966[] = {Value((-64.0)), Value(91.0), Value(30.5), Value(13.0)}; invoke(t112965, NM(136), SITE(74449), t112966, uint32_t(4)); }); });
(void)({ const Value t112967 = P15_56461; ({ const Value t112968[] = {({ const Value t112969[] = {Value((-10.0)), Value(304.0), Value(10.0), Value(306.0), Value(1.0)}; call(G.bx3_445, undefined, t112969, uint32_t(5)); }), TX(59)}; invoke(t112967, NM(116), SITE(74450), t112968, uint32_t(2)); }); });
(void)({ const Value t112970[] = {P15_56461, Value(66.0), Value(58.0), Value(4.0)}; call(G.pipe_460, undefined, t112970, uint32_t(4)); });
return undefined;
}
// nose 13712
Value w8259(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56587 = c[0]; 
(void)f127(P15_56587, 0.0);
(void)({ const Value t113702[] = {P15_56587, Value(100.0), Value(125.0)}; call(G.deck_529, undefined, t113702, uint32_t(3)); });
(void)({ const Value t113703 = P15_56587; ({ const Value t113704[] = {({ const Value t113705[] = {Value(30.0), Value(84.0), Value(46.0), Value(118.0)}; call(G.bx3_445, undefined, t113705, uint32_t(4)); }), TX(119)}; invoke(t113703, NM(129), SITE(74657), t113704, uint32_t(2)); }); });
return undefined;
}
// nose 14376
Value w8298(const Call& c) { (void)c; Value self = c.self;    Value P15_56704 = c[0]; 
(void)({ Value t114266 = get(self, NM(103), SITE(74838)); f119(P15_56704, t114266, get(self, NM(2740), SITE(74839))); });
return undefined;
}
// function 16042
Value w8430(const Call& c) { (void)c;   const Value P15_57046 = c.fn->held_()[0];   
return f132(P15_57046, 134.0, 144.0, 70.0);
}
// front 17737
Value w8507(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57446 = c[0]; 
(void)({ const Value t119570 = P15_57446; ({ const Value t119571[] = {({ const Value t119572[] = {TX(7910)}; call(G.m_577, undefined, t119572, uint32_t(1)); }), TX(92)}; invoke(t119570, NM(116), SITE(76663), t119571, uint32_t(2)); }); });
(void)({ const Value t119573 = P15_57446; ({ const Value t119574[] = {({ const Value t119575[] = {TX(7910)}; call(G.m_577, undefined, t119575, uint32_t(1)); }), Value(71.0), Value(85.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.3), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t119573, NM(127), SITE(76664), t119574, uint32_t(4)); }); });
(void)({ const Value t119576 = P15_57446; ({ const Value t119577[] = {TX(7911), Value(0.4), TX(70), Value(0.5)}; invoke(t119576, NM(117), SITE(76665), t119577, uint32_t(4)); }); });
(void)({ const Value t119578 = P15_57446; ({ const Value t119579[] = {({ const Value t119580[] = {TX(7912)}; call(G.s_576, undefined, t119580, uint32_t(1)); })}; invoke(t119578, NM(129), SITE(76666), t119579, uint32_t(1)); }); });
(void)({ const Value t119581 = P15_57446; ({ const Value t119582[] = {({ const Value t119583[] = {TX(7912)}; call(G.s_576, undefined, t119583, uint32_t(1)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t119581, NM(128), SITE(76667), t119582, uint32_t(4)); }); });
(void)({ const Value t119584 = P15_57446; ({ const Value t119585[] = {Value(71.5), Value(33.0), Value(38.0)}; invoke(t119584, NM(150), SITE(76668), t119585, uint32_t(3)); }); });
Value B14_57447 = ({ const Value t119586[] = {G.S5_589, TX(7890)}; call(G.hull_578, undefined, t119586, uint32_t(2)); });
(void)({ const Value t119587 = P15_57446; ({ const Value t119588[] = {({ const Value t119589[] = {TX(7913)}; call(G.m_577, undefined, t119589, uint32_t(1)); }), TX(70)}; invoke(t119587, NM(116), SITE(76669), t119588, uint32_t(2)); }); });
(void)({ const Value t119590 = P15_57446; ({ const Value t119591[] = {B14_57447}; invoke(t119590, NM(116), SITE(76670), t119591, uint32_t(1)); }); });
(void)({ const Value t119592[] = {P15_57446, B14_57447, Value(141.0), Value(96.4), Value(12.0), Value(50.0)}; call(G.round3_581, undefined, t119592, uint32_t(6)); });
(void)({ const Value t119593 = P15_57446; ({ const Value t119594[] = {({ const Value t119595[] = {TX(7914)}; call(G.s_576, undefined, t119595, uint32_t(1)); }), Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.42)})})}; invoke(t119593, NM(135), SITE(76671), t119594, uint32_t(4)); }); });
(void)({ const Value t119596 = P15_57446; ({ const Value t119597[] = {({ const Value t119598[] = {TX(7915)}; call(G.s_576, undefined, t119598, uint32_t(1)); })}; invoke(t119596, NM(129), SITE(76672), t119597, uint32_t(1)); }); });
(void)({ const Value t119599 = P15_57446; ({ const Value t119600[] = {({ const Value t119601[] = {TX(7915)}; call(G.s_576, undefined, t119601, uint32_t(1)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t119599, NM(128), SITE(76673), t119600, uint32_t(4)); }); });
(void)({ const Value t119602 = P15_57446; ({ const Value t119603[] = {({ const Value t119604[] = {TX(7916)}; call(G.s_576, undefined, t119604, uint32_t(1)); }), TX(281)}; invoke(t119602, NM(129), SITE(76674), t119603, uint32_t(2)); }); });
Value I2_57448 = ({ const Value t119605[] = {TX(7917)}; call(G.s_576, undefined, t119605, uint32_t(1)); });
(void)({ const Value t119606 = P15_57446; ({ const Value t119607[] = {I2_57448, TX(70)}; invoke(t119606, NM(129), SITE(76675), t119607, uint32_t(2)); }); });
(void)({ const Value t119608 = P15_57446; ({ const Value t119609[] = {I2_57448, Value(0.8), TX(281), Value(0.9)}; invoke(t119608, NM(128), SITE(76676), t119609, uint32_t(4)); }); });
(void)({ const Value t119610 = P15_57446; ({ const Value t119611[] = {I2_57448, Value(0.35), TX(123), Value(0.7)}; invoke(t119610, NM(128), SITE(76677), t119611, uint32_t(4)); }); });
Value W9_57449 = ({ const Value t119612[] = {TX(7918)}; call(G.s_576, undefined, t119612, uint32_t(1)); });
(void)({ const Value t119613 = P15_57446; ({ const Value t119614[] = {W9_57449, TX(92)}; invoke(t119613, NM(129), SITE(76678), t119614, uint32_t(2)); }); });
(void)({ const Value t119615 = P15_57446; ({ const Value t119616[] = {W9_57449, Value(10.0), Value(38.0), listed({listed({Value(0.0), TX(70), Value(0.42)}), listed({Value(0.6), TX(70), Value(0.16)}), listed({Value(1.0), TX(70), Value(0.03)})})}; invoke(t119615, NM(135), SITE(76679), t119616, uint32_t(4)); }); });
(void)({ const Value t119617 = P15_57446; ({ const Value t119618[] = {W9_57449, Value(0.35), TX(70), Value(0.6)}; invoke(t119617, NM(128), SITE(76680), t119618, uint32_t(4)); }); });
(void)({ const Value t119619 = P15_57446; ({ const Value t119620[] = {({ const Value t119621[] = {TX(7919)}; call(G.s_576, undefined, t119621, uint32_t(1)); })}; invoke(t119619, NM(129), SITE(76681), t119620, uint32_t(1)); }); });
Value A3_57450 = ({ const Value t119622[] = {TX(7920)}; call(G.m_577, undefined, t119622, uint32_t(1)); });
(void)({ const Value t119623 = P15_57446; ({ const Value t119624[] = {A3_57450, TX(70)}; invoke(t119623, NM(116), SITE(76682), t119624, uint32_t(2)); }); });
(void)({ const Value t119625 = P15_57446; ({ const Value t119626[] = {A3_57450, Value(0.8), TX(113), Value(0.6)}; invoke(t119625, NM(117), SITE(76683), t119626, uint32_t(4)); }); });
(void)({ const Value t119627 = P15_57446; ({ const Value t119628[] = {A3_57450, Value(0.35), TX(123), Value(0.8)}; invoke(t119627, NM(117), SITE(76684), t119628, uint32_t(4)); }); });
(void)({ const Value t119629 = P15_57446; ({ const Value t119630[] = {({ const Value t119631[] = {TX(7921)}; call(G.s_576, undefined, t119631, uint32_t(1)); }), Value(62.0), Value(82.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t119629, NM(135), SITE(76685), t119630, uint32_t(4)); }); });
Value H7_57451 = ({ const Value t119632[] = {TX(7922)}; call(G.m_577, undefined, t119632, uint32_t(1)); });
(void)({ const Value t119633 = P15_57446; ({ const Value t119634[] = {({ const Value t119635[] = {TX(7923)}; call(G.m_577, undefined, t119635, uint32_t(1)); }), TX(70)}; invoke(t119633, NM(116), SITE(76686), t119634, uint32_t(2)); }); });
(void)({ const Value t119636 = P15_57446; ({ const Value t119637[] = {H7_57451, listed({Value(58.0), Value(65.0), Value(72.0)})}; invoke(t119636, NM(116), SITE(76687), t119637, uint32_t(2)); }); });
(void)({ const Value t119638 = P15_57446; ({ const Value t119639[] = {H7_57451, Value(58.0), Value(85.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t119638, NM(127), SITE(76688), t119639, uint32_t(4)); }); });
Value V5_57452 = ({ const Value t119640[] = {TX(7924)}; call(G.m_577, undefined, t119640, uint32_t(1)); });
(void)({ const Value t119641 = P15_57446; ({ const Value t119642[] = {V5_57452, TX(70)}; invoke(t119641, NM(116), SITE(76689), t119642, uint32_t(2)); }); });
(void)({ const Value t119643 = P15_57446; ({ const Value t119644[] = {V5_57452, Value(67.0), Value(76.4), listed({listed({Value(0.0), listed({Value(44.0), Value(52.0), Value(58.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(116.0), Value(128.0), Value(136.0)}), Value(0.4)})})}; invoke(t119643, NM(127), SITE(76690), t119644, uint32_t(4)); }); });
(void)({ const Value t119645 = P15_57446; ({ const Value t119646[] = {H7_57451, Value(0.4), TX(70), Value(0.7)}; invoke(t119645, NM(117), SITE(76691), t119646, uint32_t(4)); }); });
(void)({ const Value t119647 = P15_57446; ({ const Value t119648[] = {({ const Value t119649[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box3_580, undefined, t119649, uint32_t(5)); })}; invoke(t119647, NM(129), SITE(76692), t119648, uint32_t(1)); }); });
(void)({ const Value t119650 = P15_57446; ({ const Value t119651[] = {({ const Value t119652[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box3_580, undefined, t119652, uint32_t(5)); }), Value(61.0), Value(67.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t119650, NM(135), SITE(76693), t119651, uint32_t(4)); }); });
(void)({ const Value t119653 = P15_57446; ({ const Value t119654[] = {({ const Value t119655[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box3_580, undefined, t119655, uint32_t(5)); }), Value(0.35), TX(123), Value(0.7)}; invoke(t119653, NM(128), SITE(76694), t119654, uint32_t(4)); }); });
(void)({ const Value t119656 = P15_57446; ({ const Value t119657[] = {TX(7925), Value(1.0), TX(281), Value(1.0)}; invoke(t119656, NM(128), SITE(76695), t119657, uint32_t(4)); }); });
for (Walk t119658(listed({listed({Value(17.0), Value(49.0), Value(57.0), Value(45.0), Value(2.2)}), listed({Value(20.0), Value(53.0), Value(57.0), Value(44.0), Value(1.6)}), listed({Value(15.0), Value(30.0), Value(57.0), Value(23.0), Value(2.2)}), listed({Value(17.0), Value(26.0), Value(57.0), Value(22.0), Value(1.8)}), listed({Value(18.0), Value(52.0), Value(56.0), Value(27.0), Value(1.8)}), listed({Value(18.0), Value(42.0), Value(56.0), Value(40.0), Value(1.6)})})); t119658.next();) { const Value t119659 = listOf(t119658.now()); Value a2_57457 = element(t119659, 0.0); Value b_57458 = element(t119659, 1.0); Value c2_57459 = element(t119659, 2.0); Value d_57460 = element(t119659, 3.0); Value w_57461 = element(t119659, 4.0);
{
(void)({ const Value t119660 = P15_57446; ({ const Value t119661[] = {glue({TX(89), a2_57457, TX(1), b_57458, TX(69), c2_57459, TX(1), d_57460}), w_57461, listed({Value(24.0), Value(27.0), Value(30.0)}), Value(1.0)}; invoke(t119660, NM(128), SITE(76696), t119661, uint32_t(4)); }); });
(void)({ const Value t119662 = P15_57446; ({ const Value t119663[] = {glue({TX(89), a2_57457, TX(1), add(b_57458, Value((num(w_57461) * 0.25))), TX(69), c2_57459, TX(1), add(d_57460, Value((num(w_57461) * 0.25)))}), Value((num(w_57461) * 0.25)), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t119662, NM(128), SITE(76697), t119663, uint32_t(4)); }); });
}
}
(void)({ const Value t119664 = P15_57446; ({ const Value t119665[] = {Value(73.4), Value(33.0), Value(35.4)}; invoke(t119664, NM(150), SITE(76698), t119665, uint32_t(3)); }); });
(void)({ const Value t119666 = P15_57446; ({ const Value t119667[] = {({ const Value t119668[] = {Value(73.4), Value(33.0), Value(35.4), Value(66.0), Value(5.0)}; call(G.box3_580, undefined, t119668, uint32_t(5)); }), Value(0.0), Value(66.0), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(0.85), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.45)})})}; invoke(t119666, NM(135), SITE(76699), t119667, uint32_t(4)); }); });
(void)({ const Value t119669 = P15_57446; ({ const Value t119670[] = {({ const Value t119671[] = {Value(73.4), Value(33.0), Value(35.4), Value(66.0), Value(5.0)}; call(G.box3_580, undefined, t119671, uint32_t(5)); }), Value(0.35), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t119669, NM(128), SITE(76700), t119670, uint32_t(4)); }); });
Value N8_57453 = ({ const Value t119672[] = {TX(7926)}; call(G.m_577, undefined, t119672, uint32_t(1)); });
(void)({ const Value t119673 = P15_57446; ({ const Value t119674[] = {N8_57453}; invoke(t119673, NM(116), SITE(76701), t119674, uint32_t(1)); }); });
(void)({ const Value t119675 = P15_57446; ({ const Value t119676[] = {N8_57453, Value(23.0), Value(64.0), listed({listed({Value(0.0), TX(1971), Value(0.6)}), listed({Value(0.3), TX(281), Value(0.1)}), listed({Value(0.65), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t119675, NM(127), SITE(76702), t119676, uint32_t(4)); }); });
(void)({ const Value t119677 = P15_57446; ({ const Value t119678[] = {N8_57453, Value((-22.6)), Value(22.6), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.22), TX(1971), Value(0.05)}), listed({Value(0.5), TX(113), Value(0.2)}), listed({Value(0.78), TX(1971), Value(0.05)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t119677, NM(131), SITE(76703), t119678, uint32_t(4)); }); });
(void)({ const Value t119679 = P15_57446; ({ const Value t119680[] = {N8_57453, Value(0.4), TX(123), Value(0.7)}; invoke(t119679, NM(117), SITE(76704), t119680, uint32_t(4)); }); });
(void)({ const Value t119681 = P15_57446; ({ const Value t119682[] = {({ const Value t119684 = ({ const Value t119683[] = {TX(7927)}; call(G.m_577, undefined, t119683, uint32_t(1)); }); ({ const Value t119685[] = {TX(91), TX(2)}; invoke(t119684, NM(1654), SITE(76705), t119685, uint32_t(2)); }); }), Value(0.3), TX(113), Value(0.3)}; invoke(t119681, NM(117), SITE(76706), t119682, uint32_t(4)); }); });
(void)({ const Value t119686 = P15_57446; ({ const Value t119687[] = {TX(7928), Value(0.5), TX(70), Value(0.9)}; invoke(t119686, NM(117), SITE(76707), t119687, uint32_t(4)); }); });
(void)({ const Value t119688 = P15_57446; ({ const Value t119689[] = {TX(7929), Value(0.4), TX(70), Value(0.8)}; invoke(t119688, NM(128), SITE(76708), t119689, uint32_t(4)); }); });
(void)({ const Value t119690 = P15_57446; ({ const Value t119691[] = {({ const Value t119692[] = {TX(7930)}; call(G.s_576, undefined, t119692, uint32_t(1)); }), TX(281)}; invoke(t119690, NM(129), SITE(76709), t119691, uint32_t(2)); }); });
(void)({ const Value t119693 = P15_57446; ({ const Value t119694[] = {({ const Value t119695[] = {TX(7931)}; call(G.s_576, undefined, t119695, uint32_t(1)); })}; invoke(t119693, NM(129), SITE(76710), t119694, uint32_t(1)); }); });
Value X_57454 = ({ const Value t119696[] = {TX(7932)}; call(G.m_577, undefined, t119696, uint32_t(1)); });
Value Y_57455 = ({ const Value t119697[] = {TX(7933)}; call(G.s_576, undefined, t119697, uint32_t(1)); });
(void)({ const Value t119698 = P15_57446; ({ const Value t119699[] = {Y_57455, TX(92)}; invoke(t119698, NM(129), SITE(76711), t119699, uint32_t(2)); }); });
(void)({ const Value t119700 = P15_57446; ({ const Value t119701[] = {Y_57455, Value(13.0), Value(27.0), listed({listed({Value(0.0), TX(70), Value(0.34)}), listed({Value(1.0), TX(70), Value(0.03)})})}; invoke(t119700, NM(135), SITE(76712), t119701, uint32_t(4)); }); });
(void)({ const Value t119702 = P15_57446; ({ const Value t119703[] = {Y_57455, Value(0.35), TX(70), Value(0.6)}; invoke(t119702, NM(128), SITE(76713), t119703, uint32_t(4)); }); });
(void)({ const Value t119704 = P15_57446; ({ const Value t119705[] = {({ const Value t119706[] = {TX(7934)}; call(G.s_576, undefined, t119706, uint32_t(1)); }), Value(0.4), TX(70), Value(0.65)}; invoke(t119704, NM(128), SITE(76714), t119705, uint32_t(4)); }); });
(void)({ const Value t119707 = P15_57446; ({ const Value t119708[] = {X_57454, TX(92)}; invoke(t119707, NM(116), SITE(76715), t119708, uint32_t(2)); }); });
(void)({ const Value t119709 = P15_57446; ({ const Value t119710[] = {X_57454, Value(9.4), Value(17.0), listed({listed({Value(0.0), TX(70), Value(0.42)}), listed({Value(1.0), TX(70), Value(0.08)})})}; invoke(t119709, NM(127), SITE(76716), t119710, uint32_t(4)); }); });
(void)({ const Value t119711 = P15_57446; ({ const Value t119712[] = {X_57454, Value(0.35), TX(70), Value(0.6)}; invoke(t119711, NM(117), SITE(76717), t119712, uint32_t(4)); }); });
(void)({ const Value t119713 = P15_57446; ({ const Value t119714[] = {({ const Value t119715[] = {TX(7935)}; call(G.s_576, undefined, t119715, uint32_t(1)); }), Value(0.8), TX(120), Value(1.0)}; invoke(t119713, NM(117), SITE(76718), t119714, uint32_t(4)); }); });
Value Z7_57456 = ({ const Value t119716[] = {TX(7936)}; call(G.s_576, undefined, t119716, uint32_t(1)); });
(void)({ const Value t119717 = P15_57446; ({ const Value t119718[] = {Z7_57456}; invoke(t119717, NM(129), SITE(76719), t119718, uint32_t(1)); }); });
(void)({ const Value t119719 = P15_57446; ({ const Value t119720[] = {Z7_57456, Value(10.0), Value(31.0), listed({listed({Value(0.0), TX(1971), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t119719, NM(135), SITE(76720), t119720, uint32_t(4)); }); });
(void)({ const Value t119721 = P15_57446; ({ const Value t119722[] = {Z7_57456, Value(0.35), TX(123), Value(0.7)}; invoke(t119721, NM(128), SITE(76721), t119722, uint32_t(4)); }); });
return undefined;
}
// cross 19688
Value w8553(const Call& c) { (void)c;     Value a2_57724 = c[0]; Value b_57725 = c[1]; 
return listed({Value(({ double t121044 = ({ Value t121042 = element(a2_57724, 1.0); (num(t121042) * num(element(b_57725, 2.0))); }); (t121044 - ({ Value t121043 = element(a2_57724, 2.0); (num(t121043) * num(element(b_57725, 1.0))); })); })), Value(({ double t121047 = ({ Value t121045 = element(a2_57724, 2.0); (num(t121045) * num(element(b_57725, 0.0))); }); (t121047 - ({ Value t121046 = element(a2_57724, 0.0); (num(t121046) * num(element(b_57725, 2.0))); })); })), Value(({ double t121050 = ({ Value t121048 = element(a2_57724, 0.0); (num(t121048) * num(element(b_57725, 1.0))); }); (t121050 - ({ Value t121049 = element(a2_57724, 1.0); (num(t121049) * num(element(b_57725, 0.0))); })); }))});
}
// box5 28250
Value w8848(const Call& c) { (void)c;     Value x_58799 = c[0]; Value y_58800 = c[1]; Value w_58801 = c[2]; Value h4_58802 = c[3]; Value t126614 = c[4]; if (t126614.undef()) t126614 = Value(0.0); Value r4_58803 = t126614; 
return glue({TX(89), add(Value((num(x_58799) - (num(w_58801) / 2.0))), r4_58803), TX(1), Value((num(y_58800) - (num(h4_58802) / 2.0))), TX(2725), Value((num(w_58801) - (2.0 * num(r4_58803)))), TX(483), r4_58803, TX(484), r4_58803, TX(1), r4_58803, TX(2726), Value((num(h4_58802) - (2.0 * num(r4_58803)))), TX(7252), r4_58803, TX(67), Value((-num(r4_58803))), TX(1), r4_58803, TX(2725), Value(((2.0 * num(r4_58803)) - num(w_58801))), TX(483), Value((-num(r4_58803))), TX(484), Value((-num(r4_58803))), TX(1), Value((-num(r4_58803))), TX(2726), Value(((2.0 * num(r4_58803)) - num(h4_58802))), TX(7252), Value((-num(r4_58803))), TX(67), r4_58803, TX(1), Value((-num(r4_58803))), TX(91)});
}
// front 28682
Value w8869(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58923 = c[0]; 
Value D11_58924 = ({ const Value t127269[] = {G.F19_818}; call(G.sym_803, undefined, t127269, uint32_t(1)); });
(void)({ const Value t127270 = P15_58923; ({ const Value t127271[] = {Value(75.6), Value(31.7), Value(19.5)}; invoke(t127270, NM(150), SITE(79566), t127271, uint32_t(3)); }); });
(void)({ const Value t127272 = P15_58923; ({ const Value t127273[] = {D11_58924}; invoke(t127272, NM(116), SITE(79567), t127273, uint32_t(1)); }); });
(void)({ const Value t127274[] = {P15_58923, D11_58924, Value(86.7), Value(17.0), Value(143.9)}; call(G.round6_807, undefined, t127274, uint32_t(5)); });
Value W9_58925 = TX(9129);
(void)({ const Value t127275[] = {P15_58923, W9_58925, TX(9130), Value(95.0), Value(135.0)}; call(G.pane3_810, undefined, t127275, uint32_t(5)); });
(void)({ const Value t127276 = P15_58923; ({ const Value t127277[] = {TX(9131), Value(0.9), TX(70), Value(1.0)}; invoke(t127276, NM(117), SITE(79568), t127277, uint32_t(4)); }); });
(void)({ const Value t127278 = P15_58923; ({ const Value t127279[] = {TX(9132), Value(0.9), TX(70), Value(1.0)}; invoke(t127278, NM(117), SITE(79569), t127279, uint32_t(4)); }); });
Value N8_58926 = TX(9133);
(void)({ const Value t127280 = P15_58923; ({ const Value t127281[] = {N8_58926, Value(73.0), Value(97.0), listed({listed({Value(0.0), TX(113), Value(0.7)}), listed({Value(0.4), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t127280, NM(127), SITE(79570), t127281, uint32_t(4)); }); });
(void)({ const Value t127282 = P15_58923; ({ const Value t127283[] = {TX(9134), Value(0.5), TX(123), Value(0.8)}; invoke(t127282, NM(128), SITE(79571), t127283, uint32_t(4)); }); });
(void)({ const Value t127284 = P15_58923; ({ const Value t127285[] = {TX(9135), Value(1.6), TX(281), Value(0.3)}; invoke(t127284, NM(128), SITE(79572), t127285, uint32_t(4)); }); });
Value G22_58927 = TX(9136);
(void)({ const Value t127286 = P15_58923; ({ const Value t127287[] = {G22_58927, TX(70)}; invoke(t127286, NM(116), SITE(79573), t127287, uint32_t(2)); }); });
for (Walk t127288(listed({Value(65.8), Value(69.2)})); t127288.next();) { Value y_58933 = t127288.now();
{
(void)({ const Value t127289 = P15_58923; ({ const Value t127290[] = {glue({TX(9137), Value((num(y_58933) - 0.75)), TX(9138)})}; invoke(t127289, NM(116), SITE(79574), t127290, uint32_t(1)); }); });
(void)({ const Value t127291 = P15_58923; ({ const Value t127292[] = {glue({TX(9137), add(y_58933, Value(0.6)), TX(9139)}), Value(0.4), TX(113), Value(0.6)}; invoke(t127291, NM(117), SITE(79575), t127292, uint32_t(4)); }); });
}
}
(void)({ const Value t127293 = P15_58923; ({ const Value t127294[] = {G22_58927, Value(0.5), TX(123), Value(0.8)}; invoke(t127293, NM(117), SITE(79576), t127294, uint32_t(4)); }); });
(void)({ const Value t127295 = P15_58923; ({ const Value t127296[] = {({ const Value t127297[] = {Value(0.0), Value(67.4), Value(6.4)}; call(G.ell_805, undefined, t127297, uint32_t(3)); }), TX(120)}; invoke(t127295, NM(116), SITE(79577), t127296, uint32_t(2)); }); });
(void)({ const Value t127298 = P15_58923; ({ const Value t127299[] = {({ const Value t127300[] = {Value(0.0), Value(67.4), Value(5.9)}; call(G.ell_805, undefined, t127300, uint32_t(3)); }), TX(129), Value(0.9)}; invoke(t127298, NM(116), SITE(79578), t127299, uint32_t(3)); }); });
(void)({ const Value t127301 = P15_58923; ({ const Value t127302[] = {({ const Value t127303[] = {Value(0.0), Value(67.4), Value(4.7)}; call(G.ell_805, undefined, t127303, uint32_t(3)); }), TX(70), Value(0.75)}; invoke(t127301, NM(116), SITE(79579), t127302, uint32_t(3)); }); });
Value L5_58928 = TX(9140);
(void)({ const Value t127304 = P15_58923; ({ const Value t127305[] = {L5_58928, TX(70)}; invoke(t127304, NM(129), SITE(79580), t127305, uint32_t(2)); }); });
(void)({ const Value t127306 = P15_58923; ({ const Value t127307[] = {TX(9141), listed({Value(158.0), Value(168.0), Value(174.0)})}; invoke(t127306, NM(129), SITE(79581), t127307, uint32_t(2)); }); });
(void)({ const Value t127308 = P15_58923; ({ const Value t127309[] = {({ const Value t127310[] = {Value(66.0), Value(68.0), Value(7.4), Value(6.8)}; call(G.ell_805, undefined, t127310, uint32_t(4)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t127308, NM(129), SITE(79582), t127309, uint32_t(2)); }); });
(void)({ const Value t127311 = P15_58923; ({ const Value t127312[] = {TX(117), ({ const Value t127313[] = {Value(66.0), Value(68.0), Value(6.4), Value(6.0)}; call(G.ell_805, undefined, t127313, uint32_t(4)); }), listed({Value(192.0), Value(201.0), Value(206.0)})}; invoke(t127311, NM(133), SITE(79583), t127312, uint32_t(3)); }); });
(void)({ const Value t127314 = P15_58923; ({ const Value t127315[] = {({ const Value t127316[] = {Value(50.6), Value(67.2), Value(6.6), Value(6.0)}; call(G.ell_805, undefined, t127316, uint32_t(4)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t127314, NM(129), SITE(79584), t127315, uint32_t(2)); }); });
(void)({ const Value t127317 = P15_58923; ({ const Value t127318[] = {TX(7020), ({ const Value t127319[] = {Value(50.6), Value(67.2), Value(5.6), Value(5.2)}; call(G.ell_805, undefined, t127319, uint32_t(4)); }), listed({Value(186.0), Value(196.0), Value(201.0)})}; invoke(t127317, NM(133), SITE(79585), t127318, uint32_t(3)); }); });
(void)({ const Value t127320 = P15_58923; ({ const Value t127321[] = {TX(143), ({ const Value t127322[] = {Value(57.6), Value(73.0), Value(2.2), Value(1.9)}; call(G.ell_805, undefined, t127322, uint32_t(4)); }), listed({Value(190.0), Value(134.0), Value(74.0)})}; invoke(t127320, NM(133), SITE(79586), t127321, uint32_t(3)); }); });
(void)({ const Value t127323 = P15_58923; ({ const Value t127324[] = {({ const Value t127325[] = {Value(58.0), Value(63.2), Value(1.8)}; call(G.ell_805, undefined, t127325, uint32_t(3)); }), TX(129), Value(0.7)}; invoke(t127323, NM(129), SITE(79587), t127324, uint32_t(3)); }); });
(void)({ const Value t127326 = P15_58923; ({ const Value t127327[] = {TX(9142), Value(0.3), TX(129), Value(0.6)}; invoke(t127326, NM(128), SITE(79588), t127327, uint32_t(4)); }); });
(void)({ const Value t127328 = P15_58923; ({ const Value t127329[] = {L5_58928, Value(0.5), TX(123), Value(0.8)}; invoke(t127328, NM(128), SITE(79589), t127329, uint32_t(4)); }); });
Value S44_58929 = TX(9143);
(void)({ const Value t127330 = P15_58923; ({ const Value t127331[] = {S44_58929, TX(119)}; invoke(t127330, NM(116), SITE(79590), t127331, uint32_t(2)); }); });
(void)({ const Value t127332 = P15_58923; ({ const Value t127333[] = {S44_58929, Value(47.0), Value(57.4), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.85)})})}; invoke(t127332, NM(127), SITE(79591), t127333, uint32_t(4)); }); });
(void)({ const Value t127334 = P15_58923; ({ const Value t127335[] = {S44_58929, Value(0.4), TX(123), Value(0.8)}; invoke(t127334, NM(117), SITE(79592), t127335, uint32_t(4)); }); });
(void)({ const Value t127336 = P15_58923; ({ const Value t127337[] = {TX(9144), Value(0.4), TX(123), Value(0.35)}; invoke(t127336, NM(117), SITE(79593), t127337, uint32_t(4)); }); });
Value A3_58930 = TX(9145); Value C7_58931 = TX(9146);
(void)({ const Value t127338 = P15_58923; ({ const Value t127339[] = {A3_58930, TX(70)}; invoke(t127338, NM(116), SITE(79594), t127339, uint32_t(2)); }); });
(void)({ const Value t127340 = P15_58923; ({ const Value t127341[] = {C7_58931, TX(70)}; invoke(t127340, NM(129), SITE(79595), t127341, uint32_t(2)); }); });
for (Walk t127342(listed({Value(30.4), Value(33.4), Value(36.4)})); t127342.next();) { Value y_58934 = t127342.now();
{
(void)({ const Value t127343 = P15_58923; ({ const Value t127344[] = {glue({TX(9147), y_58934, TX(9148)}), Value(0.7), TX(129), Value(0.5)}; invoke(t127343, NM(117), SITE(79596), t127344, uint32_t(4)); }); });
(void)({ const Value t127345 = P15_58923; ({ const Value t127346[] = {glue({TX(9149), y_58934, TX(9150), y_58934}), Value(0.7), TX(129), Value(0.5)}; invoke(t127345, NM(128), SITE(79597), t127346, uint32_t(4)); }); });
}
}
(void)({ const Value t127347 = P15_58923; ({ const Value t127348[] = {A3_58930, Value(0.45), TX(123), Value(0.7)}; invoke(t127347, NM(117), SITE(79598), t127348, uint32_t(4)); }); });
(void)({ const Value t127349 = P15_58923; ({ const Value t127350[] = {C7_58931, Value(0.45), TX(123), Value(0.7)}; invoke(t127349, NM(128), SITE(79599), t127350, uint32_t(4)); }); });
(void)({ const Value t127351 = P15_58923; ({ const Value t127352[] = {({ const Value t127353[] = {Value(0.0), Value(49.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box5_806, undefined, t127353, uint32_t(5)); }), TX(70)}; invoke(t127351, NM(116), SITE(79600), t127352, uint32_t(2)); }); });
(void)({ const Value t127354 = P15_58923; ({ const Value t127355[] = {Value(0.0), Value(49.8), Value(52.0), Value(11.0)}; invoke(t127354, NM(136), SITE(79601), t127355, uint32_t(4)); }); });
Value U2_58932 = ({ const Value t127356[] = {TX(9151)}; call(G.sym_803, undefined, t127356, uint32_t(1)); });
(void)({ const Value t127357 = P15_58923; ({ const Value t127358[] = {U2_58932, TX(119)}; invoke(t127357, NM(116), SITE(79602), t127358, uint32_t(2)); }); });
(void)({ const Value t127359 = P15_58923; ({ const Value t127360[] = {U2_58932, Value(16.0), Value(28.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)})})}; invoke(t127359, NM(127), SITE(79603), t127360, uint32_t(4)); }); });
(void)({ const Value t127361 = P15_58923; ({ const Value t127362[] = {TX(9152), TX(70)}; invoke(t127361, NM(116), SITE(79604), t127362, uint32_t(2)); }); });
(void)({ const Value t127363 = P15_58923; ({ const Value t127364[] = {TX(9153), Value(0.4), TX(123), Value(0.5)}; invoke(t127363, NM(128), SITE(79605), t127364, uint32_t(4)); }); });
return undefined;
}
// front 29454
Value w8898(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59076 = c[0]; 
Value D11_59077 = ({ const Value t128586[] = {G.F11_828}; call(G.sym_803, undefined, t128586, uint32_t(1)); }); Value up6_59078 = ({ const Value t128591 = ({ const Value t128587 = get(get(P15_59076, NM(171), SITE(80087)), NM(742), SITE(80088)); truthy(t128587) ? t128587 : Value(equal(get(get(P15_59076, NM(171), SITE(80089)), NM(66), SITE(80090)), TX(8183))); }); truthy(t128591) ? t128591 : Value(less(({ Value t128589; t128589 = ({ const Value t128590 = get(get(P15_59076, NM(171), SITE(80091)), NM(66), SITE(80092)); if (t128590.none()) goto L128588; get(t128590, NM(433), SITE(80093)); }); L128588: t128589; }), Value(0.0), 1)); });
(void)({ const Value t128592 = P15_59076; ({ const Value t128593[] = {Value(73.4), Value(31.6), Value(20.5)}; invoke(t128592, NM(150), SITE(80094), t128593, uint32_t(3)); }); });
(void)({ const Value t128594 = P15_59076; ({ const Value t128595[] = {D11_59077}; invoke(t128594, NM(116), SITE(80095), t128595, uint32_t(1)); }); });
(void)({ const Value t128596[] = {P15_59076, D11_59077, Value(84.5), Value(18.0), Value(126.8)}; call(G.round6_807, undefined, t128596, uint32_t(5)); });
Value W9_59079 = TX(9425);
(void)({ const Value t128597[] = {P15_59076, W9_59079, TX(9426), Value(87.0), Value(120.0)}; call(G.pane3_810, undefined, t128597, uint32_t(5)); });
(void)({ const Value t128598 = P15_59076; ({ const Value t128599[] = {TX(9427), Value(0.9), TX(70), Value(1.0)}; invoke(t128598, NM(117), SITE(80096), t128599, uint32_t(4)); }); });
(void)({ const Value t128600 = P15_59076; ({ const Value t128601[] = {TX(9428), Value(0.9), TX(70), Value(1.0)}; invoke(t128600, NM(117), SITE(80097), t128601, uint32_t(4)); }); });
Value N8_59080 = TX(9429);
(void)({ const Value t128602 = P15_59076; ({ const Value t128603[] = {N8_59080, Value(63.0), Value(88.0), listed({listed({Value(0.0), TX(113), Value(0.55)}), listed({Value(0.4), TX(113), Value(0.28)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t128602, NM(127), SITE(80098), t128603, uint32_t(4)); }); });
(void)({ const Value t128604 = P15_59076; ({ const Value t128605[] = {TX(9430), Value(0.5), TX(123), Value(0.8)}; invoke(t128604, NM(128), SITE(80099), t128605, uint32_t(4)); }); });
(void)({ const Value t128606 = P15_59076; ({ const Value t128607[] = {TX(9431), Value(63.0), Value(90.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t128606, NM(135), SITE(80100), t128607, uint32_t(4)); }); });
(void)({ const Value t128608 = P15_59076; ({ const Value t128609[] = {TX(9432), Value(75.0), Value(81.0), listed({listed({Value(0.0), TX(120), Value(0.6)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t128608, NM(127), SITE(80101), t128609, uint32_t(4)); }); });
(void)({ const Value t128610 = P15_59076; ({ const Value t128611[] = {TX(9433), TX(70)}; invoke(t128610, NM(116), SITE(80102), t128611, uint32_t(2)); }); });
(void)({ const Value t128612 = P15_59076; ({ const Value t128613[] = {TX(9434), Value(0.4), TX(123), Value(0.6)}; invoke(t128612, NM(117), SITE(80103), t128613, uint32_t(4)); }); });
(void)({ const Value t128614 = P15_59076; ({ const Value t128615[] = {TX(9435), Value(0.55), TX(123), Value(0.85)}; invoke(t128614, NM(117), SITE(80104), t128615, uint32_t(4)); }); });
(void)({ const Value t128616 = P15_59076; ({ const Value t128617[] = {TX(9436), Value(0.45), TX(123), Value(0.8)}; invoke(t128616, NM(128), SITE(80105), t128617, uint32_t(4)); }); });
if (truthy(up6_59078)) {
{
(void)({ const Value t128618 = P15_59076; ({ const Value t128619[] = {TX(9437), TX(70)}; invoke(t128618, NM(129), SITE(80106), t128619, uint32_t(2)); }); });
(void)({ const Value t128620 = P15_59076; ({ const Value t128621[] = {TX(9438)}; invoke(t128620, NM(129), SITE(80107), t128621, uint32_t(1)); }); });
(void)({ const Value t128622 = P15_59076; ({ const Value t128623[] = {({ const Value t128624[] = {Value(58.0), Value(73.0), Value(20.6), Value(14.6), Value(2.6)}; call(G.box5_806, undefined, t128624, uint32_t(5)); }), TX(152)}; invoke(t128622, NM(129), SITE(80108), t128623, uint32_t(2)); }); });
(void)({ const Value t128625 = P15_59076; ({ const Value t128626[] = {TX(117), ({ const Value t128627[] = {Value(58.0), Value(73.0), Value(19.0), Value(13.0), Value(2.0)}; call(G.box5_806, undefined, t128627, uint32_t(5)); }), listed({Value(206.0), Value(212.0), Value(212.0)})}; invoke(t128625, NM(133), SITE(80109), t128626, uint32_t(3)); }); });
{ double x_59084 = 50.6;
for (; (x_59084 < 67.0); (void)(x_59084 = (x_59084 + 1.9))) {
(void)({ const Value t128629 = P15_59076; ({ const Value t128630[] = {glue({TX(89), Value(x_59084), TX(9439)}), Value(0.22), TX(129), Value(0.5)}; invoke(t128629, NM(128), SITE(80110), t128630, uint32_t(4)); }); });
} }
}
}
Value L5_59081 = TX(9440);
(void)({ const Value t128631 = P15_59076; ({ const Value t128632[] = {L5_59081, TX(70)}; invoke(t128631, NM(129), SITE(80111), t128632, uint32_t(2)); }); });
(void)({ const Value t128633 = P15_59076; ({ const Value t128634[] = {TX(7020), TX(9441), listed({Value(172.0), Value(178.0), Value(172.0)})}; invoke(t128633, NM(133), SITE(80112), t128634, uint32_t(3)); }); });
for (Walk t128635(listed({Value(52.8), Value(53.9)})); t128635.next();) { Value y_59085 = t128635.now();
(void)({ const Value t128636 = P15_59076; ({ const Value t128637[] = {glue({TX(9442), add(y_59085, Value(0.4)), TX(9443), Value((num(y_59085) - 0.1))}), Value(0.25), TX(129), Value(0.7)}; invoke(t128636, NM(128), SITE(80113), t128637, uint32_t(4)); }); });
}
Value S44_59082 = TX(9444);
(void)({ const Value t128638 = P15_59076; ({ const Value t128639[] = {S44_59082, TX(119)}; invoke(t128638, NM(116), SITE(80114), t128639, uint32_t(2)); }); });
(void)({ const Value t128640 = P15_59076; ({ const Value t128641[] = {S44_59082, Value(41.0), Value(48.6), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t128640, NM(127), SITE(80115), t128641, uint32_t(4)); }); });
(void)({ const Value t128642 = P15_59076; ({ const Value t128643[] = {TX(9445), Value(0.5), TX(70), Value(0.8)}; invoke(t128642, NM(117), SITE(80116), t128643, uint32_t(4)); }); });
(void)({ const Value t128644 = P15_59076; ({ const Value t128645[] = {TX(9446), Value(0.5), TX(70), Value(0.8)}; invoke(t128644, NM(117), SITE(80117), t128645, uint32_t(4)); }); });
(void)({ const Value t128646 = P15_59076; ({ const Value t128647[] = {S44_59082, Value(0.4), TX(123), Value(0.7)}; invoke(t128646, NM(117), SITE(80118), t128647, uint32_t(4)); }); });
(void)({ const Value t128648 = P15_59076; ({ const Value t128649[] = {TX(143), ({ const Value t128650[] = {Value(56.4), Value(44.9), Value(21.0), Value(6.2), Value(0.6)}; call(G.box5_806, undefined, t128650, uint32_t(5)); }), listed({Value(214.0), Value(104.0), Value(28.0)})}; invoke(t128648, NM(133), SITE(80119), t128649, uint32_t(3)); }); });
{ double x_59086 = 48.0;
for (; (x_59086 < 66.0); (void)(x_59086 = (x_59086 + 2.0))) {
(void)({ const Value t128652 = P15_59076; ({ const Value t128653[] = {glue({TX(89), Value(x_59086), TX(9447)}), Value(0.22), TX(123), Value(0.28)}; invoke(t128652, NM(128), SITE(80120), t128653, uint32_t(4)); }); });
} }
(void)({ const Value t128654 = P15_59076; ({ const Value t128655[] = {TX(9448), Value(37.0), Value(40.8), listed({listed({Value(0.0), TX(1971), Value(0.0)}), listed({Value(1.0), TX(1971), Value(0.45)})})}; invoke(t128654, NM(135), SITE(80121), t128655, uint32_t(4)); }); });
Value M7_59083 = TX(9449);
(void)({ const Value t128656 = P15_59076; ({ const Value t128657[] = {M7_59083, TX(70)}; invoke(t128656, NM(116), SITE(80122), t128657, uint32_t(2)); }); });
for (Walk t128658(listed({Value((-26.0)), Value((-9.0)), Value(9.0), Value(26.0)})); t128658.next();) { Value x_59087 = t128658.now();
(void)({ const Value t128659 = P15_59076; ({ const Value t128660[] = {glue({TX(89), x_59087, TX(9450)}), Value(0.8), TX(119), Value(1.0)}; invoke(t128659, NM(117), SITE(80123), t128660, uint32_t(4)); }); });
}
(void)({ const Value t128661 = P15_59076; ({ const Value t128662[] = {TX(9451), TX(120)}; invoke(t128661, NM(116), SITE(80124), t128662, uint32_t(2)); }); });
(void)({ const Value t128663 = P15_59076; ({ const Value t128664[] = {TX(9451), TX(281), Value(0.55)}; invoke(t128663, NM(116), SITE(80125), t128664, uint32_t(3)); }); });
(void)({ const Value t128665 = P15_59076; ({ const Value t128666[] = {M7_59083, Value(0.45), TX(123), Value(0.7)}; invoke(t128665, NM(117), SITE(80126), t128666, uint32_t(4)); }); });
(void)({ const Value t128667 = P15_59076; ({ const Value t128668[] = {TX(9452), TX(70)}; invoke(t128667, NM(129), SITE(80127), t128668, uint32_t(2)); }); });
(void)({ const Value t128669 = P15_59076; ({ const Value t128670[] = {({ const Value t128671[] = {TX(9453)}; call(G.sym_803, undefined, t128671, uint32_t(1)); }), TX(70)}; invoke(t128669, NM(116), SITE(80128), t128670, uint32_t(2)); }); });
(void)({ const Value t128672 = P15_59076; ({ const Value t128673[] = {({ const Value t128674[] = {Value(0.0), Value(43.6), Value(32.0), Value(16.4), Value(0.6)}; call(G.box5_806, undefined, t128674, uint32_t(5)); }), TX(70)}; invoke(t128672, NM(116), SITE(80129), t128673, uint32_t(2)); }); });
(void)({ const Value t128675 = P15_59076; ({ const Value t128676[] = {Value(0.0), Value(43.6), Value(30.5), Value(15.2)}; invoke(t128675, NM(136), SITE(80130), t128676, uint32_t(4)); }); });
return undefined;
}
// p 30444
Value f8955(double r4_59378, double o_59379, double c2_59374, double s2_59375) { 
return glue({Value(((r4_59378 * c2_59374) - (o_59379 * s2_59375))), TX(1), Value(((r4_59378 * s2_59375) + (o_59379 * c2_59374)))});
}
// draw 32915
Value w9046(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60053 = c[0]; 
(void)({ const Value t134534 = P15_60053; ({ const Value t134535[] = {({ const Value t134536[] = {Value(0.0), Value(0.0), Value(16.3)}; call(G.ell_805, undefined, t134536, uint32_t(3)); }), Value(3.1), listed({Value(22.0), Value(23.0), Value(24.0)}), Value(1.0)}; invoke(t134534, NM(117), SITE(82424), t134535, uint32_t(4)); }); });
(void)({ const Value t134537 = P15_60053; ({ const Value t134538[] = {({ const Value t134539[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_805, undefined, t134539, uint32_t(3)); }), Value(0.7), listed({Value(96.0), Value(101.0), Value(104.0)}), Value(0.55)}; invoke(t134537, NM(117), SITE(82425), t134538, uint32_t(4)); }); });
(void)({ const Value t134540 = P15_60053; ({ const Value t134541[] = {({ const Value t134542[] = {Value(0.0), Value(0.0), Value(15.0)}; call(G.ell_805, undefined, t134542, uint32_t(3)); }), Value(0.5), TX(70), Value(0.9)}; invoke(t134540, NM(117), SITE(82426), t134541, uint32_t(4)); }); });
{ double i_60054 = 0.0;
for (; (i_60054 < 52.0); (i_60054 = (i_60054 + 1.0))) {
{
double a2_60055 = (i_60054 * 0.1208);
(void)({ const Value t134544 = P15_60053; ({ const Value t134545[] = {glue({TX(89), ({ const Value t134546 = Value((14.9 * std::cos(a2_60055))); ({ const Value t134547[] = {Value(2.0)}; invoke(t134546, NM(437), SITE(82427), t134547, uint32_t(1)); }); }), TX(1), ({ const Value t134548 = Value((14.9 * std::sin(a2_60055))); ({ const Value t134549[] = {Value(2.0)}; invoke(t134548, NM(437), SITE(82428), t134549, uint32_t(1)); }); }), TX(69), ({ const Value t134550 = Value((15.5 * std::cos(a2_60055))); ({ const Value t134551[] = {Value(2.0)}; invoke(t134550, NM(437), SITE(82429), t134551, uint32_t(1)); }); }), TX(1), ({ const Value t134552 = Value((15.5 * std::sin(a2_60055))); ({ const Value t134553[] = {Value(2.0)}; invoke(t134552, NM(437), SITE(82430), t134553, uint32_t(1)); }); })}), Value(0.2), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.5)}; invoke(t134544, NM(117), SITE(82431), t134545, uint32_t(4)); }); });
}
} }
for (Walk t134554(listed({Value(4.0), Value(176.0), Value(270.0)})); t134554.next();) { Value a2_60056 = t134554.now();
{
double c2_60057 = std::cos(((num(a2_60056) * M_PI) / 180.0)); double s2_60058 = std::sin(((num(a2_60056) * M_PI) / 180.0)); Value S44_60060 = glue({TX(89), f9047(4.0, 3.4, c2_60057, s2_60058), TX(69), f9047(10.0, 2.3, c2_60057, s2_60058), TX(69), f9047(15.0, 2.8, c2_60057, s2_60058), TX(69), f9047(15.0, (-2.8), c2_60057, s2_60058), TX(69), f9047(10.0, (-2.3), c2_60057, s2_60058), TX(69), f9047(4.0, (-3.4), c2_60057, s2_60058), TX(91)});
(void)({ const Value t134555 = P15_60053; ({ const Value t134556[] = {S44_60060, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t134555, NM(116), SITE(82432), t134556, uint32_t(2)); }); });
(void)({ const Value t134557 = P15_60053; ({ const Value t134558[] = {S44_60060, Value(0.3), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.7)}; invoke(t134557, NM(117), SITE(82433), t134558, uint32_t(4)); }); });
(void)({ const Value t134559 = P15_60053; ({ const Value t134560[] = {glue({TX(89), f9047(8.0, 1.0, c2_60057, s2_60058), TX(69), f9047(13.4, 1.3, c2_60057, s2_60058), TX(69), f9047(13.4, (-1.3), c2_60057, s2_60058), TX(69), f9047(8.0, (-1.0), c2_60057, s2_60058), TX(91)}), TX(70)}; invoke(t134559, NM(116), SITE(82434), t134560, uint32_t(2)); }); });
}
}
(void)({ const Value t134561 = P15_60053; ({ const Value t134562[] = {({ const Value t134563[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_805, undefined, t134563, uint32_t(3)); }), listed({Value(28.0), Value(30.0), Value(31.0)})}; invoke(t134561, NM(116), SITE(82435), t134562, uint32_t(2)); }); });
(void)({ const Value t134564 = P15_60053; ({ const Value t134565[] = {({ const Value t134566[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_805, undefined, t134566, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.5)})})}; invoke(t134564, NM(127), SITE(82436), t134565, uint32_t(4)); }); });
(void)({ const Value t134567 = P15_60053; ({ const Value t134568[] = {({ const Value t134569[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_805, undefined, t134569, uint32_t(3)); }), Value(0.4), TX(70), Value(0.9)}; invoke(t134567, NM(117), SITE(82437), t134568, uint32_t(4)); }); });
(void)({ const Value t134570 = P15_60053; ({ const Value t134571[] = {({ const Value t134572[] = {Value(0.0), Value(0.0), Value(6.6), Value(1.7), Value(0.4)}; call(G.box5_806, undefined, t134572, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t134570, NM(116), SITE(82438), t134571, uint32_t(2)); }); });
(void)({ const Value t134573 = P15_60053; ({ const Value t134574[] = {({ const Value t134575[] = {Value(0.0), Value(0.0), Value(6.6), Value(1.7), Value(0.4)}; call(G.box5_806, undefined, t134575, uint32_t(5)); }), Value(0.2), TX(152), Value(0.7)}; invoke(t134573, NM(117), SITE(82439), t134574, uint32_t(4)); }); });
return undefined;
}
// dash 33074
Value w9051(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60093 = c[0]; 
Value T6_60094 = TX(10644);
(void)({ const Value t134791 = P15_60093; ({ const Value t134792[] = {T6_60094, listed({Value(29.0), Value(31.0), Value(32.0)})}; invoke(t134791, NM(116), SITE(82532), t134792, uint32_t(2)); }); });
(void)({ const Value t134793 = P15_60093; ({ const Value t134794[] = {TX(10645), Value((-32.0)), Value((-19.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), listed({Value(62.0), Value(66.0), Value(68.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(122.0), Value(127.0), Value(130.0)}), Value(0.75)})})}; invoke(t134793, NM(127), SITE(82533), t134794, uint32_t(4)); }); });
Value B14_60095 = TX(10646);
(void)({ const Value t134795 = P15_60093; ({ const Value t134796[] = {B14_60095, Value((-31.6)), Value((-24.4)), listed({listed({Value(0.0), listed({Value(38.0), Value(40.0), Value(42.0)})}), listed({Value(0.35), listed({Value(92.0), Value(96.0), Value(98.0)})}), listed({Value(0.62), listed({Value(176.0), Value(178.0), Value(176.0)})}), listed({Value(0.8), listed({Value(132.0), Value(135.0), Value(135.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(76.0)})})})}; invoke(t134795, NM(127), SITE(82534), t134796, uint32_t(4)); }); });
(void)({ const Value t134797 = P15_60093; ({ const Value t134798[] = {B14_60095, Value(0.4), TX(70), Value(0.9)}; invoke(t134797, NM(117), SITE(82535), t134798, uint32_t(4)); }); });
for (Walk t134799(listed({listed({Value(33.0), Value(15.0)}), listed({Value(51.0), Value(15.0)}), listed({Value(101.0), Value(17.0)})})); t134799.next();) { const Value t134800 = listOf(t134799.now()); Value x_60098 = element(t134800, 0.0); Value w_60099 = element(t134800, 1.0);
{
(void)({ const Value t134801 = P15_60093; ({ const Value t134802[] = {({ const Value t134803[] = {x_60098, Value((-28.0)), w_60099, Value(3.8), Value(0.8)}; call(G.box5_806, undefined, t134803, uint32_t(5)); }), TX(70)}; invoke(t134801, NM(116), SITE(82536), t134802, uint32_t(2)); }); });
{ double i_60100 = 1.0;
for (; (i_60100 < 6.0); (i_60100 = (i_60100 + 1.0))) {
(void)({ const Value t134805 = P15_60093; ({ const Value t134806[] = {glue({TX(89), Value(({ double t134807 = (num(x_60098) - (num(w_60099) / 2.0)); (t134807 + ((num(w_60099) * i_60100) / 6.0)); })), TX(10647), Value(({ double t134808 = (num(x_60098) - (num(w_60099) / 2.0)); (t134808 + ((num(w_60099) * i_60100) / 6.0)); })), TX(10648)}), Value(0.3), TX(129), Value(0.6)}; invoke(t134805, NM(117), SITE(82537), t134806, uint32_t(4)); }); });
} }
(void)({ const Value t134809 = P15_60093; ({ const Value t134810[] = {glue({TX(89), Value(((num(x_60098) - (num(w_60099) / 2.0)) + 0.6)), TX(10649), Value((num(add(x_60098, Value((num(w_60099) / 2.0)))) - 0.6)), TX(10650)}), Value(0.35), TX(152), Value(0.5)}; invoke(t134809, NM(117), SITE(82538), t134810, uint32_t(4)); }); });
}
}
(void)({ const Value t134811 = P15_60093; ({ const Value t134812[] = {({ const Value t134813[] = {Value(112.4), Value((-28.0)), Value(2.5)}; call(G.ell_805, undefined, t134813, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(49.0)})}; invoke(t134811, NM(116), SITE(82539), t134812, uint32_t(2)); }); });
(void)({ const Value t134814 = P15_60093; ({ const Value t134815[] = {({ const Value t134816[] = {Value(112.4), Value((-28.0)), Value(1.5)}; call(G.ell_805, undefined, t134816, uint32_t(3)); }), Value(0.5), TX(152), Value(0.7)}; invoke(t134814, NM(117), SITE(82540), t134815, uint32_t(4)); }); });
(void)({ const Value t134817 = P15_60093; ({ const Value t134818[] = {({ const Value t134819[] = {Value((-50.0)), Value((-30.4)), Value(11.0), Value(7.4), Value(2.0)}; call(G.box5_806, undefined, t134819, uint32_t(5)); }), listed({Value(60.0), Value(64.0), Value(67.0)})}; invoke(t134817, NM(116), SITE(82541), t134818, uint32_t(2)); }); });
(void)({ const Value t134820 = P15_60093; ({ const Value t134821[] = {({ const Value t134822[] = {Value((-50.0)), Value((-30.4)), Value(9.6), Value(6.0), Value(1.6)}; call(G.box5_806, undefined, t134822, uint32_t(5)); }), TX(70)}; invoke(t134820, NM(116), SITE(82542), t134821, uint32_t(2)); }); });
{ double k_60101 = (-1.0);
for (; (k_60101 < 2.0); (k_60101 = (k_60101 + 1.0))) {
(void)({ const Value t134824 = P15_60093; ({ const Value t134825[] = {glue({TX(10651), Value(((-30.4) + (k_60101 * 1.7))), TX(10652), Value(((-30.4) + (k_60101 * 1.7)))}), Value(0.4), TX(129), Value(0.7)}; invoke(t134824, NM(117), SITE(82543), t134825, uint32_t(4)); }); });
} }
(void)({ const Value t134826 = P15_60093; ({ const Value t134827[] = {TX(10653), listed({Value(116.0), Value(22.0), Value(27.0)})}; invoke(t134826, NM(116), SITE(82544), t134827, uint32_t(2)); }); });
(void)({ const Value t134828 = P15_60093; ({ const Value t134829[] = {TX(10653), Value((-46.0)), Value((-33.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t134828, NM(127), SITE(82545), t134829, uint32_t(4)); }); });
(void)({ const Value t134830 = P15_60093; ({ const Value t134831[] = {TX(10654), Value(0.5), TX(70), Value(0.8)}; invoke(t134830, NM(117), SITE(82546), t134831, uint32_t(4)); }); });
Value C7_60096 = TX(10655);
(void)({ const Value t134832 = P15_60093; ({ const Value t134833[] = {C7_60096, listed({Value(21.0), Value(22.0), Value(23.0)})}; invoke(t134832, NM(116), SITE(82547), t134833, uint32_t(2)); }); });
(void)({ const Value t134834 = P15_60093; ({ const Value t134835[] = {C7_60096, Value(0.4), TX(70), Value(0.8)}; invoke(t134834, NM(117), SITE(82548), t134835, uint32_t(4)); }); });
for (Walk t134836(listed({TX(10656), TX(10657)})); t134836.next();) { Value d_60102 = t134836.now();
{
(void)({ const Value t134837 = P15_60093; ({ const Value t134838[] = {d_60102, Value((-62.0)), Value((-33.0)), listed({listed({Value(0.0), listed({Value(82.0), Value(80.0), Value(76.0)})}), listed({Value(0.6), listed({Value(166.0), Value(163.0), Value(156.0)})}), listed({Value(1.0), listed({Value(120.0), Value(118.0), Value(113.0)})})})}; invoke(t134837, NM(127), SITE(82549), t134838, uint32_t(4)); }); });
(void)({ const Value t134839 = P15_60093; ({ const Value t134840[] = {d_60102, Value(0.3), TX(70), Value(0.8)}; invoke(t134839, NM(117), SITE(82550), t134840, uint32_t(4)); }); });
}
}
for (Walk t134841(listed({listed({Value(29.0), Value((-37.0))}), listed({Value(28.4), Value((-41.0))}), listed({Value(28.2), Value((-45.4))}), listed({Value(57.4), Value((-37.0))}), listed({Value(58.6), Value((-41.0))}), listed({Value(59.6), Value((-45.4))})})); t134841.next();) { const Value t134842 = listOf(t134841.now()); Value x_60103 = element(t134842, 0.0); Value y_60104 = element(t134842, 1.0);
{
(void)({ const Value t134843 = P15_60093; ({ const Value t134844[] = {({ const Value t134845[] = {x_60103, y_60104, Value(1.2), Value(0.95)}; call(G.ell_805, undefined, t134845, uint32_t(4)); }), TX(70)}; invoke(t134843, NM(116), SITE(82551), t134844, uint32_t(2)); }); });
(void)({ const Value t134846 = P15_60093; ({ const Value t134847[] = {({ const Value t134848[] = {x_60103, add(y_60104, Value(0.1)), Value(0.5), Value(0.15)}; call(G.ell_805, undefined, t134848, uint32_t(4)); }), TX(92), Value(0.7)}; invoke(t134846, NM(116), SITE(82552), t134847, uint32_t(3)); }); });
}
}
(void)({ const Value t134849 = P15_60093; ({ const Value t134850[] = {({ const Value t134851[] = {Value(43.0), Value((-39.0)), Value(21.0), Value(8.0), Value(0.8)}; call(G.box5_806, undefined, t134851, uint32_t(5)); }), TX(70)}; invoke(t134849, NM(116), SITE(82553), t134850, uint32_t(2)); }); });
(void)({ const Value t134852 = P15_60093; ({ const Value t134853[] = {({ const Value t134854[] = {Value(43.0), Value((-38.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box5_806, undefined, t134854, uint32_t(5)); }), listed({Value(26.0), Value(40.0), Value(50.0)})}; invoke(t134852, NM(116), SITE(82554), t134853, uint32_t(2)); }); });
(void)({ const Value t134855 = P15_60093; ({ const Value t134856[] = {({ const Value t134857[] = {Value(36.4), Value((-46.4)), Value(7.0), Value(3.2), Value(0.4)}; call(G.box5_806, undefined, t134857, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t134855, NM(116), SITE(82555), t134856, uint32_t(2)); }); });
(void)({ const Value t134858 = P15_60093; ({ const Value t134859[] = {({ const Value t134860[] = {Value(49.6), Value((-46.4)), Value(7.0), Value(3.2), Value(0.4)}; call(G.box5_806, undefined, t134860, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t134858, NM(116), SITE(82556), t134859, uint32_t(2)); }); });
(void)({ const Value t134861 = P15_60093; ({ const Value t134862[] = {({ const Value t134863[] = {Value(43.0), Value((-46.6)), Value(3.4), Value(2.7)}; call(G.ell_805, undefined, t134863, uint32_t(4)); }), TX(152)}; invoke(t134861, NM(116), SITE(82557), t134862, uint32_t(2)); }); });
(void)({ const Value t134864 = P15_60093; ({ const Value t134865[] = {({ const Value t134866[] = {Value(43.0), Value((-46.6)), Value(2.5), Value(2.0)}; call(G.ell_805, undefined, t134866, uint32_t(4)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t134864, NM(116), SITE(82558), t134865, uint32_t(2)); }); });
(void)({ const Value t134867[] = {P15_60093, Value(43.0), Value((-52.0)), Value(19.0), Value(4.0), Value(4.0)}; call(G.slats2_832, undefined, t134867, uint32_t(6)); });
Value H7_60097 = TX(10658);
(void)({ const Value t134868 = P15_60093; ({ const Value t134869[] = {H7_60097, listed({Value(30.0), Value(32.0), Value(33.0)})}; invoke(t134868, NM(116), SITE(82559), t134869, uint32_t(2)); }); });
(void)({ const Value t134870 = P15_60093; ({ const Value t134871[] = {H7_60097, Value((-25.0)), Value((-15.6)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(134.0), Value(139.0), Value(142.0)}), Value(0.9)})})}; invoke(t134870, NM(127), SITE(82560), t134871, uint32_t(4)); }); });
(void)({ const Value t134872 = P15_60093; ({ const Value t134873[] = {TX(10659), listed({Value(7.0), Value(8.0), Value(9.0)})}; invoke(t134872, NM(116), SITE(82561), t134873, uint32_t(2)); }); });
(void)({ const Value t134874[] = {P15_60093, Value(50.0), Value(18.0), Value(22.0), Value(6.4)}; call(G.mirror_811, undefined, t134874, uint32_t(5)); });
(void)({ const Value t134875 = P15_60093; ({ const Value t134876[] = {({ const Value t134877[] = {Value(23.6), Value((-23.0)), Value(3.6), Value(3.4), Value(1.2)}; call(G.box5_806, undefined, t134877, uint32_t(5)); }), listed({Value(150.0), Value(152.0), Value(150.0)})}; invoke(t134875, NM(116), SITE(82562), t134876, uint32_t(2)); }); });
(void)({ const Value t134878 = P15_60093; ({ const Value t134879[] = {({ const Value t134880[] = {Value(23.6), Value((-23.0)), Value(3.6), Value(3.4), Value(1.2)}; call(G.box5_806, undefined, t134880, uint32_t(5)); }), Value(0.3), TX(70), Value(0.8)}; invoke(t134878, NM(117), SITE(82563), t134879, uint32_t(4)); }); });
{ double i_60105 = (-1.0);
for (; (i_60105 < 2.0); (i_60105 = (i_60105 + 1.0))) {
(void)({ const Value t134882 = P15_60093; ({ const Value t134883[] = {glue({TX(89), Value((23.6 + i_60105)), TX(10660), Value((23.6 + i_60105)), TX(10453)}), Value(0.25), TX(70), Value(0.6)}; invoke(t134882, NM(117), SITE(82564), t134883, uint32_t(4)); }); });
} }
return undefined;
}
// function 33587
Value w9070(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_60193 = c.fn->held_()[0];   
(void)({ const Value t135836[] = {P15_60193, G.T55f_899, Value(162.5), Value(38.0), Value(133.5), Value(92.0)}; call(G.paint_744, undefined, t135836, uint32_t(6)); });
(void)({ const Value t135837[] = {P15_60193, ({ const Value t135838[] = {TX(10839)}; call(G.half_737, undefined, t135838, uint32_t(1)); }), ({ const Value t135839[] = {TX(10840)}; call(G.half_737, undefined, t135839, uint32_t(1)); }), Value(94.0), Value(127.0)}; call(G.pane2_746, undefined, t135837, uint32_t(5)); });
(void)({ const Value t135840 = P15_60193; ({ const Value t135841[] = {({ const Value t135842[] = {TX(10841)}; call(G.run2_740, undefined, t135842, uint32_t(1)); }), Value(1.0), TX(70), Value(0.95)}; invoke(t135840, NM(117), SITE(82897), t135841, uint32_t(4)); }); });
(void)({ const Value t135843 = P15_60193; ({ const Value t135844[] = {({ const Value t135845[] = {TX(10842)}; call(G.run2_740, undefined, t135845, uint32_t(1)); }), Value(1.0), TX(70), Value(0.95)}; invoke(t135843, NM(117), SITE(82898), t135844, uint32_t(4)); }); });
(void)({ const Value t135846 = P15_60193; ({ const Value t135847[] = {({ const Value t135848[] = {TX(10843)}; call(G.half_737, undefined, t135848, uint32_t(1)); }), Value(70.0), Value(94.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(0.5), TX(113), Value(0.24)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t135846, NM(127), SITE(82899), t135847, uint32_t(4)); }); });
(void)({ const Value t135849 = P15_60193; ({ const Value t135850[] = {({ const Value t135851[] = {TX(10844)}; call(G.run2_740, undefined, t135851, uint32_t(1)); }), Value(0.5), TX(123), Value(0.75)}; invoke(t135849, NM(128), SITE(82900), t135850, uint32_t(4)); }); });
(void)({ const Value t135852 = P15_60193; ({ const Value t135853[] = {({ const Value t135854[] = {TX(10845)}; call(G.shut_739, undefined, t135854, uint32_t(1)); }), Value(71.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.36)})})}; invoke(t135852, NM(135), SITE(82901), t135853, uint32_t(4)); }); });
(void)({ const Value t135855 = P15_60193; ({ const Value t135856[] = {({ const Value t135857[] = {TX(10846)}; call(G.run2_740, undefined, t135857, uint32_t(1)); }), Value(0.5), TX(123), Value(0.75)}; invoke(t135855, NM(128), SITE(82902), t135856, uint32_t(4)); }); });
(void)({ const Value t135858 = P15_60193; ({ const Value t135859[] = {({ const Value t135860[] = {TX(10847)}; call(G.half_737, undefined, t135860, uint32_t(1)); }), TX(123), Value(0.55)}; invoke(t135858, NM(116), SITE(82903), t135859, uint32_t(3)); }); });
return undefined;
}
// draw 34409
Value w9097(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60367 = c[0]; 
(void)({ const Value t137440[] = {P15_60367, Value(3.6), Value(25.0)}; call(G.stalks_751, undefined, t137440, uint32_t(3)); });
Value c2_60368 = listed({Value(40.0), Value(43.0), Value(45.0)});
for (Walk t137441(listed({Value((-1.0)), Value(1.0)})); t137441.next();) { Value k_60370 = t137441.now();
(void)({ const Value t137442[] = {P15_60367, listed({listed({Value((num(k_60370) * 5.0)), Value(1.4)}), listed({Value((num(k_60370) * 17.0)), Value(3.0)})}), Value(7.0), Value(5.6), c2_60368}; call(G.spoke2_749, undefined, t137442, uint32_t(5)); });
}
(void)({ const Value t137443[] = {P15_60367, listed({listed({Value((-3.0)), Value((-6.0))}), listed({Value((-6.0)), Value((-16.4))})}), Value(4.6), Value(3.6), c2_60368}; call(G.spoke2_749, undefined, t137443, uint32_t(5)); });
(void)({ const Value t137444[] = {P15_60367, listed({listed({Value(3.0), Value((-6.0))}), listed({Value(6.0), Value((-16.4))})}), Value(4.6), Value(3.6), c2_60368}; call(G.spoke2_749, undefined, t137444, uint32_t(5)); });
(void)({ const Value t137445[] = {P15_60367, Value(18.4), Value(3.2), listed({Value(36.0), Value(38.0), Value(40.0)})}; call(G.rim_748, undefined, t137445, uint32_t(4)); });
Value h4_60369 = ({ const Value t137446[] = {TX(11119)}; call(G.half_737, undefined, t137446, uint32_t(1)); });
(void)({ const Value t137447 = P15_60367; ({ const Value t137448[] = {h4_60369, Value((-11.0)), Value(8.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.7), listed({Value(50.0), Value(54.0), Value(57.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t137447, NM(127), SITE(83429), t137448, uint32_t(4)); }); });
(void)({ const Value t137449 = P15_60367; ({ const Value t137450[] = {h4_60369, Value(0.45), TX(70), Value(0.8)}; invoke(t137449, NM(117), SITE(83430), t137450, uint32_t(4)); }); });
(void)({ const Value t137451 = P15_60367; ({ const Value t137452[] = {({ const Value t137453[] = {TX(11120)}; call(G.arch_738, undefined, t137453, uint32_t(1)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t137451, NM(117), SITE(83431), t137452, uint32_t(4)); }); });
return undefined;
}
// bulb 34430
Value w9100(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60377 = c[0]; Value x_60378 = c[1]; Value y_60379 = c[2]; Value r4_60380 = c[3]; Value c2_60381 = c[4]; 
(void)({ const Value t137460 = P15_60377; ({ const Value t137461[] = {({ const Value t137462[] = {x_60378, y_60379, add(r4_60380, Value(0.7))}; call(G.ov4_741, undefined, t137462, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t137460, NM(116), SITE(83435), t137461, uint32_t(2)); }); });
(void)({ const Value t137463 = P15_60377; ({ const Value t137464[] = {({ const Value t137465[] = {x_60378, y_60379, add(r4_60380, Value(0.5))}; call(G.ov4_741, undefined, t137465, uint32_t(3)); }), Value(0.35), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.8)}; invoke(t137463, NM(117), SITE(83436), t137464, uint32_t(4)); }); });
(void)({ const Value t137466 = P15_60377; ({ const Value t137467[] = {({ const Value t137468[] = {x_60378, y_60379, r4_60380}; call(G.ov4_741, undefined, t137468, uint32_t(3)); }), Value((num(y_60379) - num(r4_60380))), add(y_60379, r4_60380), listed({listed({Value(0.0), ({ const Value t137469 = c2_60381; ({ const Value t137470[] = {Value(function(w9101, "", 1, {}, 2))}; invoke(t137469, NM(16), SITE(83437), t137470, uint32_t(1)); }); })}), listed({Value(0.7), c2_60381}), listed({Value(1.0), ({ const Value t137471 = c2_60381; ({ const Value t137472[] = {Value(function(w9102, "", 1, {}, 2))}; invoke(t137471, NM(16), SITE(83438), t137472, uint32_t(1)); }); })})})}; invoke(t137466, NM(127), SITE(83439), t137467, uint32_t(4)); }); });
(void)({ const Value t137473 = P15_60377; ({ const Value t137474[] = {({ const Value t137475[] = {Value((num(x_60378) - (num(r4_60380) * 0.3))), add(y_60379, Value((num(r4_60380) * 0.4))), Value((num(r4_60380) * 0.28))}; call(G.ov4_741, undefined, t137475, uint32_t(3)); }), TX(92), Value(0.5)}; invoke(t137473, NM(116), SITE(83440), t137474, uint32_t(3)); }); });
return undefined;
}
// draw 34830
Value w9119(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60492 = c[0]; 
Value c2_60493 = listed({Value(24.0), Value(25.0), Value(27.0)});
(void)({ const Value t138169[] = {P15_60492, listed({listed({Value((-3.0)), Value(0.6)}), listed({Value((-17.0)), Value(3.0)})}), Value(9.0), Value(5.6), c2_60493}; call(G.spoke2_749, undefined, t138169, uint32_t(5)); });
(void)({ const Value t138170[] = {P15_60492, listed({listed({Value(3.0), Value(0.6)}), listed({Value(17.0), Value(3.0)})}), Value(9.0), Value(5.6), c2_60493}; call(G.spoke2_749, undefined, t138170, uint32_t(5)); });
(void)({ const Value t138171[] = {P15_60492, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-17.2))})}), Value(8.6), Value(5.0), c2_60493}; call(G.spoke2_749, undefined, t138171, uint32_t(5)); });
for (Walk t138172(listed({TX(11263), TX(11264), TX(11200)})); t138172.next();) { Value s2_60494 = t138172.now();
(void)({ const Value t138173 = P15_60492; ({ const Value t138174[] = {s2_60494, Value(0.5), TX(92), Value(0.1)}; invoke(t138173, NM(117), SITE(83705), t138174, uint32_t(4)); }); });
}
(void)({ const Value t138175[] = {P15_60492, Value(18.4), Value(3.6), listed({Value(38.0), Value(38.0), Value(39.0)})}; call(G.rim_748, undefined, t138175, uint32_t(4)); });
for (Walk t138176(listed({Value(1.0), Value((-1.0))})); t138176.next();) { Value s2_60495 = t138176.now();
{
Value q2_60496 = glue({TX(89), Value((num(s2_60495) * 8.2)), TX(11265), Value((num(s2_60495) * 12.8)), TX(11266), Value((num(s2_60495) * 13.0)), TX(11267), Value((num(s2_60495) * 8.4)), TX(10664)});
(void)({ const Value t138177 = P15_60492; ({ const Value t138178[] = {q2_60496, listed({Value(204.0), Value(222.0), Value(60.0)})}; invoke(t138177, NM(116), SITE(83706), t138178, uint32_t(2)); }); });
(void)({ const Value t138179 = P15_60492; ({ const Value t138180[] = {glue({TX(89), Value((num(s2_60495) * 9.2)), TX(11268), Value((num(s2_60495) * 12.0)), TX(9407)}), Value(0.5), listed({Value(34.0), Value(38.0), Value(20.0)}), Value(0.8)}; invoke(t138179, NM(117), SITE(83707), t138180, uint32_t(4)); }); });
}
}
(void)({ const Value t138181 = P15_60492; ({ const Value t138182[] = {({ const Value t138183[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ov4_741, undefined, t138183, uint32_t(3)); }), c2_60493}; invoke(t138181, NM(116), SITE(83708), t138182, uint32_t(2)); }); });
(void)({ const Value t138184 = P15_60492; ({ const Value t138185[] = {({ const Value t138186[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ov4_741, undefined, t138186, uint32_t(3)); }), Value(0.4), listed({Value(78.0), Value(83.0), Value(87.0)}), Value(0.7)}; invoke(t138184, NM(117), SITE(83709), t138185, uint32_t(4)); }); });
{ double i_60497 = 0.0;
for (; (i_60497 < 6.0); (i_60497 = (i_60497 + 1.0))) {
{
double t_60498 = (((i_60497 * M_PI) / 3.0) + 0.52);
(void)({ const Value t138188 = P15_60492; ({ const Value t138189[] = {({ const Value t138190[] = {Value((std::cos(t_60498) * 4.2)), Value((std::sin(t_60498) * 4.2)), Value(0.5)}; call(G.ov4_741, undefined, t138190, uint32_t(3)); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t138188, NM(116), SITE(83710), t138189, uint32_t(2)); }); });
}
} }
(void)({ const Value t138191 = P15_60492; ({ const Value t138192[] = {({ const Value t138193[] = {Value(0.0), Value(0.0), Value(2.6)}; call(G.ov4_741, undefined, t138193, uint32_t(3)); }), Value((-2.6)), Value(2.6), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)})})})}; invoke(t138191, NM(127), SITE(83711), t138192, uint32_t(4)); }); });
(void)({ const Value t138194 = P15_60492; ({ const Value t138195[] = {({ const Value t138196[] = {Value(0.0), Value(0.0), Value(2.6)}; call(G.ov4_741, undefined, t138196, uint32_t(3)); }), Value(0.35), TX(70), Value(0.8)}; invoke(t138194, NM(117), SITE(83712), t138195, uint32_t(4)); }); });
(void)({ const Value t138197 = P15_60492; ({ const Value t138198[] = {({ const Value t138199[] = {Value((-5.0)), Value(6.4), Value(1.0)}; call(G.ov4_741, undefined, t138199, uint32_t(3)); }), listed({Value(196.0), Value(28.0), Value(30.0)})}; invoke(t138197, NM(116), SITE(83713), t138198, uint32_t(2)); }); });
(void)({ const Value t138200 = P15_60492; ({ const Value t138201[] = {({ const Value t138202[] = {Value(5.0), Value(6.4), Value(1.0)}; call(G.ov4_741, undefined, t138202, uint32_t(3)); }), listed({Value(60.0), Value(65.0), Value(69.0)})}; invoke(t138200, NM(116), SITE(83714), t138201, uint32_t(2)); }); });
return undefined;
}
// function 35109
Value w9138(const Call& c) { (void)c;     Value q2_60627 = c[0]; 
return element(q2_60627, 0.0);
}
// two3 35135
Value w9143(const Call& c) { Globals& G = *now_; (void)c;     Value x02_60658 = c[0]; Value y02_60659 = c[1]; Value x12_60660 = c[2]; Value y12_60661 = c[3]; Value t138751 = c[4]; if (t138751.undef()) t138751 = Value(0.0); Value b_60662 = t138751; 
return glue({TX(89), ({ const Value t138752[] = {x02_60658}; call(G.N3_922, undefined, t138752, uint32_t(1)); }), TX(1), ({ const Value t138753[] = {y02_60659}; call(G.N3_922, undefined, t138753, uint32_t(1)); }), TX(90), ({ const Value t138754[] = {add(Value((num(add(x02_60658, x12_60660)) / 2.0)), b_60662)}; call(G.N3_922, undefined, t138754, uint32_t(1)); }), TX(1), ({ const Value t138755[] = {Value((num(add(y02_60659, y12_60661)) / 2.0))}; call(G.N3_922, undefined, t138755, uint32_t(1)); }), TX(67), ({ const Value t138756[] = {x12_60660}; call(G.N3_922, undefined, t138756, uint32_t(1)); }), TX(1), ({ const Value t138757[] = {y12_60661}; call(G.N3_922, undefined, t138757, uint32_t(1)); })});
}
// vn 37615
Value w9372(const Call& c) { Globals& G = *now_; (void)c;     Value p_61660 = c[0]; 
return ({ const Value t142031[] = {Value(((num(p_61660) * 250.0) * 50.0)), TX(2883)}; call(G.dots_994, undefined, t142031, uint32_t(2)); });
}
// band7 38684
Value f9481(Value a2_62030, Value b_62031, Value d0_62032, Value d1_62033, Value u0_62034, Value u1_62035, Value X0_61998, Value Xe_61999, Value c2_61987, Value zb_61980, Value edge7_61994, Value PX_61992, Value PY_61993, Value high4_61995, Value dX_61996, Value O2_61997) { if (missing(u0_62034)) u0_62034 = Value(0.0); if (missing(u1_62035)) u1_62035 = Value(0.0); 
(void)(a2_62030 = Value(Jmax(num(a2_62030), num(X0_61998))));
(void)(b_62031 = Value(Jmin(num(b_62031), num(Xe_61999))));
if ((({ Value t142669 = b_62031; (num(t142669) - num(a2_62030)); }) < 0.05)) {
return undefined;
}
(void)({ Value t142670 = a2_62030; f9479(t142670, b_62031, d0_62032, u0_62034, false, zb_61980, edge7_61994, c2_61987, PX_61992, PY_61993, high4_61995, dX_61996, X0_61998, O2_61997); });
(void)({ Value t142671 = b_62031; f9479(t142671, a2_62030, d1_62033, u1_62035, true, zb_61980, edge7_61994, c2_61987, PX_61992, PY_61993, high4_61995, dX_61996, X0_61998, O2_61997); });
(void)({ const Value t142672 = c2_61987; invoke(t142672, NM(277), SITE(85729), nullptr, uint32_t(0)); });
return undefined;
}
Value w9481(const Call& c) { (void)c; const Value X0_61998 = c.fn->held_()[0]; const Value Xe_61999 = c.fn->held_()[1]; const Value c2_61987 = c.fn->held_()[2]; const Value zb_61980 = c.fn->held_()[3]; const Value edge7_61994 = c.fn->held_()[4]; const Value PX_61992 = c.fn->held_()[5]; const Value PY_61993 = c.fn->held_()[6]; const Value high4_61995 = c.fn->held_()[7]; const Value dX_61996 = c.fn->held_()[8]; const Value O2_61997 = c.fn->held_()[9]; return Value(f9481(c[0], c[1], c[2], c[3], c[4], c[5], X0_61998, Xe_61999, c2_61987, zb_61980, edge7_61994, PX_61992, PY_61993, high4_61995, dX_61996, O2_61997)); }
// function 38713
Value w9483(const Call& c) { (void)c;   const Value KB_62001 = c.fn->held_()[0];  Value X_62048 = c[0]; 
return Value((num(({ const Value t142676[] = {X_62048}; call(KB_62001, undefined, t142676, uint32_t(1)); })) - 0.02));
}
// edge7 38783
Value w9490(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_62107 = c[0]; 
return ({ const Value t142780 = self; ({ const Value t142781[] = {X_62107}; invoke(t142780, NM(452), SITE(85853), t142781, uint32_t(1)); }); });
}
// function 38798
Value w9493(const Call& c) { (void)c;   const Value css12_62088 = c.fn->held_()[0]; const Value lit8_62083 = c.fn->held_()[1]; const Value step5_62127 = c.fn->held_()[2]; const Value K2_62085 = c.fn->held_()[3]; const Value q2_62084 = c.fn->held_()[4];  Value v_62133 = c[0]; 
return ({ const Value t142785[] = {({ const Value t142786[] = {v_62133, step5_62127}; call(lit8_62083, undefined, t142786, uint32_t(2)); }), Value(({ Value t142787 = get(K2_62085, NM(1406), SITE(85857)); (num(t142787) * (1.0 - (0.4 * num(q2_62084)))); }))}; call(css12_62088, undefined, t142785, uint32_t(2)); });
}
// function 40099
Value w9563(const Call& c) { (void)c;   const Value b_62412 = c.fn->held_()[0];  Value q2_62422 = c[0]; 
return ({ Value t143200 = get(b_62412, NM(103), SITE(86180)); add(t143200, Value((num(q2_62422) * num(get(b_62412, NM(295), SITE(86181)))))); });
}
// apse 41103
Value w9642(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62919 = c[0]; Value a2_62920 = c[1]; Value w_62921 = c[2]; Value h4_62922 = c[3]; Value q2_62923 = c[4]; Value roof6_62924 = c[5]; Value s2_62925 = c[6]; 
(void)({ const Value t144362 = P15_62919; ({ const Value t144363[] = {a2_62920, Value((-2.0)), w_62921, add(h4_62922, Value(2.0)), q2_62923}; invoke(t144362, NM(570), SITE(87015), t144363, uint32_t(5)); }); });
(void)({ const Value t144364 = P15_62919; ({ const Value t144365[] = {listed({listed({Value((num(a2_62920) - 0.4)), Value((num(h4_62922) - 0.2))}), listed({add(a2_62920, Value((num(w_62921) * 0.2))), add(h4_62922, Value((num(w_62921) * 0.26)))}), listed({add(a2_62920, Value((num(w_62921) / 2.0))), add(h4_62922, Value((num(w_62921) * 0.36)))}), listed({add(a2_62920, Value((num(w_62921) * 0.8))), add(h4_62922, Value((num(w_62921) * 0.26)))}), listed({add(add(a2_62920, w_62921), Value(0.4)), Value((num(h4_62922) - 0.2))})}), ({ const Value t144366 = P15_62919; ({ const Value t144367[] = {roof6_62924}; invoke(t144366, NM(565), SITE(87016), t144367, uint32_t(1)); }); })}; invoke(t144364, NM(562), SITE(87017), t144365, uint32_t(2)); }); });
(void)({ const Value t144368[] = {P15_62919, add(a2_62920, Value((num(w_62921) * 0.2))), Value((num(h4_62922) * 0.42)), Value(2.0), Value((num(w_62921) * 0.36)), Value((num(w_62921) * 0.18)), Value((num(h4_62922) * 0.36)), s2_62925}; call(G.win_1219, undefined, t144368, uint32_t(8)); });
return undefined;
}
// promenade 41622
Value w9685(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63129 = c[0]; Value l_63130 = c[1]; Value T6_63131 = c[2]; 
Value P15_63132 = f477(K2_63129, made(SHAPE(88), {get(element(l_63130, 0.0), NM(7), SITE(87335)), get(element(l_63130, 0.0), NM(8), SITE(87336)), get(T6_63131, NM(302), SITE(87337)), ({ const Value t144982[] = {K2_63129, get(T6_63131, NM(493), SITE(87338))}; call(G.matAt_1241, undefined, t144982, uint32_t(2)); }), get(T6_63131, NM(190), SITE(87339)), get(T6_63131, NM(61), SITE(87340))}), undefined); double w_63133 = ({ double t144986 = ({ Value t144985 = get(({ const Value t144983 = l_63130; ({ const Value t144984[] = {Value((-1.0))}; invoke(t144983, NM(81), SITE(87341), t144984, uint32_t(1)); }); }), NM(7), SITE(87342)); (num(t144985) - num(get(element(l_63130, 0.0), NM(7), SITE(87343)))); }); (t144986 / num(get(T6_63131, NM(302), SITE(87344)))); });
(void)({ const Value t144987 = P15_63132; ({ const Value t144988[] = {({ Arr* t144989 = array(3); t144989->push(listed({listed({Value(0.0), Value(1.05)}), listed({Value(w_63133), Value(1.05)})})); t144989->push(listed({listed({Value(0.0), Value(0.6)}), listed({Value(w_63133), Value(0.6)})})); spread(t144989, ({ const Value t144990 = l_63130; ({ const Value t144991[] = {Value(function(w9687, "", 1, {l_63130, T6_63131}, 2))}; invoke(t144990, NM(16), SITE(87345), t144991, uint32_t(1)); }); })); Value{t144989}; }), listed({Value(84.0), Value(92.0), Value(96.0)}), Value(1.0)}; invoke(t144987, NM(210), SITE(87346), t144988, uint32_t(3)); }); });
for (Walk t144992(l_63130); t144992.next();) { Value p_63137 = t144992.now();
{
if ((Jmod(num(get(p_63137, NM(495), SITE(87347))), 7.0) == 3.0)) {
{
double u_63138 = f9686(p_63137, l_63130, T6_63131);
(void)({ const Value t144993 = P15_63132; ({ const Value t144994[] = {listed({listed({listed({Value(u_63138), Value(0.0)}), listed({Value(u_63138), Value(4.6)})})}), listed({Value(70.0), Value(78.0), Value(82.0)}), Value(1.6)}; invoke(t144993, NM(210), SITE(87348), t144994, uint32_t(3)); }); });
(void)({ const Value t144995 = P15_63132; ({ const Value t144996[] = {Value((u_63138 - 0.28)), Value(4.5), Value(0.56), Value(0.7), listed({Value(230.0), Value(226.0), Value(204.0)})}; invoke(t144995, NM(476), SITE(87349), t144996, uint32_t(5)); }); });
(void)({ const Value t144997 = P15_63132; ({ const Value t144998[] = {Value(u_63138), Value(4.8), Value(3.0), G.WARM4_1157, Value(1.0), Value(0.4)}; invoke(t144997, NM(133), SITE(87350), t144998, uint32_t(6)); }); });
(void)({ const Value t144999 = P15_63132; ({ const Value t145000[] = {Value(u_63138), Value(4.7), Value(3.6), G.WARM4_1157, Value(0.2), Value(0.4)}; invoke(t144999, NM(572), SITE(87351), t145000, uint32_t(6)); }); });
}
}
if (truthy(({ const bool t145001 = (Jmod(num(get(p_63137, NM(495), SITE(87352))), 7.0) == 6.0); !t145001 ? Value(t145001) : Value(double(i32(num(get(T6_63131, NM(127), SITE(87353)))) & i32(1.0))); }))) {
(void)({ const Value t145002 = P15_63132; ({ const Value t145003[] = {Value(f9686(p_63137, l_63130, T6_63131)), Value((-0.2)), Value((7.0 + (2.0 * num(get(p_63137, NM(140), SITE(87354)))))), TX(225), Value(double(i32(num(({ Value t145004 = get(p_63137, NM(495), SITE(87355)); add(t145004, get(T6_63131, NM(127), SITE(87356))); }))) & i32(7.0)))}; invoke(t145002, NM(574), SITE(87357), t145003, uint32_t(5)); }); });
}
}
}
return undefined;
}
// alps 42126
Value w9738(const Call& c) { Globals& G = *now_; (void)c;     Value i_63420 = c[0]; 
return (equal(get(i_63420, NM(256), SITE(87854)), TX(555)) ? TX(2) : ({ const Value t145729 = ({ const Value t145728[] = {i_63420, listed({listed({TX(11669), G.PASS_1293}), listed({TX(2298), G.SUNNY_1294})})}; call(G.second3_1301, undefined, t145728, uint32_t(2)); }); truthy(t145729) ? t145729 : TX(2); }));
}
// function 43122
Value w9865(const Call& c) { (void)c;   const Value K2_63964 = c.fn->held_()[0]; const Value i_63965 = c.fn->held_()[1]; const Value P15_63967 = c.fn->held_()[2];  Value q2_63997 = c[0]; 
return Value(({ Value t147298 = element(q2_63997, 1.0); less(t147298, Value((f9862(element(q2_63997, 0.0), K2_63964, i_63965, P15_63967) + 24.0)), 1); }));
}
// green5 43123
double f9868(Value a3_64000, double h4_63968, Value i_63965, Value K2_63964, Value P15_63967, double peak3_63970, double W9_63969) { Globals& G = *now_; 
return ({ double t147310 = f9862(a3_64000, K2_63964, i_63965, P15_63967); (t147310 + ({ double t147309 = f9867(a3_64000, peak3_63970, W9_63969, h4_63968, i_63965, K2_63964, P15_63967); Jmin(t147309, ({ double t147308 = (h4_63968 * (0.38 + (0.15 * num(({ const Value t147305[] = {get(i_63965, NM(492), SITE(88859)), Value(11.0), Value((num(a3_64000) / 52.0))}; call(G.noise_269, undefined, t147305, uint32_t(3)); }))))); (t147308 + ({ double t147307 = (34.0 * num(({ const Value t147306[] = {get(i_63965, NM(492), SITE(88860)), Value(12.0), Value((num(a3_64000) / 13.0))}; call(G.noise_269, undefined, t147306, uint32_t(3)); }))); (t147307 * Jmin(1.0, (f9867(a3_64000, peak3_63970, W9_63969, h4_63968, i_63965, K2_63964, P15_63967) / 60.0))); })); })); })); });
}
Value w9868(const Call& c) { (void)c; const double h4_63968 = num(c.fn->held_()[0]); const Value i_63965 = c.fn->held_()[1]; const Value K2_63964 = c.fn->held_()[2]; const Value P15_63967 = c.fn->held_()[3]; const double peak3_63970 = num(c.fn->held_()[4]); const double W9_63969 = num(c.fn->held_()[5]); return Value(f9868(c[0], h4_63968, i_63965, K2_63964, P15_63967, peak3_63970, W9_63969)); }
// alphorn 43922
Value w9924(const Call& c) { (void)c;     Value K2_64369 = c[0]; Value q2_64370 = c[1]; Value T6_64371 = c[2]; 
const Value t148387 = K2_64369; needObject(t148387); Value c2_64372 = get(t148387, NM(186), SITE(89652)); const Value t148388 = T6_64371; needObject(t148388); Value m3_64373 = get(t148388, NM(302), SITE(89653));
{ double j_64374 = 0.0;
for (; (j_64374 < 3.0); (j_64374 = (j_64374 + 1.0))) {
{
double X_64375 = (num(({ Value t148390 = get(q2_64370, NM(103), SITE(89654)); add(t148390, Value((j_64374 * 4.6))); })) - 4.0); const Value t148393 = listOf(({ const Value t148391 = T6_64371; ({ const Value t148392[] = {Value(X_64375)}; invoke(t148391, NM(81), SITE(89655), t148392, uint32_t(1)); }); })); Value x_64376 = element(t148393, 0.0); Value y_64377 = element(t148393, 1.0);
(void)({ const Value t148394 = K2_64369; ({ const Value t148395[] = {Value(X_64375), get(q2_64370, NM(493), SITE(89656)), made(SHAPE(1549), {TX(11702), TX(1425), Value(2.0), TX(1425), TX(1074), Value(1.0)})}; invoke(t148394, NM(505), SITE(89657), t148395, uint32_t(3)); }); });
(void)({ const Value t148398 = ({ const Value t148396 = T6_64371; ({ const Value t148397[] = {listed({Value(190.0), Value(150.0), Value(96.0)})}; invoke(t148396, NM(204), SITE(89658), t148397, uint32_t(1)); }); }); set(c2_64372, NM(289), t148398, SITE(89659)); t148398; });
(void)({ const Value t148399 = TX(225); set(c2_64372, NM(325), t148399, SITE(89660)); t148399; });
(void)({ const double t148400 = Jmax(1.2, (0.09 * num(m3_64373))); set(c2_64372, NM(290), Value(t148400), SITE(89661)); t148400; });
(void)({ const Value t148401 = c2_64372; invoke(t148401, NM(119), SITE(89662), nullptr, uint32_t(0)); });
(void)({ const Value t148402 = c2_64372; ({ const Value t148403[] = {add(x_64376, Value((0.2 * num(m3_64373)))), Value((num(y_64377) - (1.48 * num(m3_64373))))}; invoke(t148402, NM(326), SITE(89663), t148403, uint32_t(2)); }); });
(void)({ const Value t148404 = c2_64372; ({ const Value t148405[] = {add(x_64376, Value((2.9 * num(m3_64373)))), Value((num(y_64377) - (0.2 * num(m3_64373))))}; invoke(t148404, NM(276), SITE(89664), t148405, uint32_t(2)); }); });
(void)({ const Value t148406 = c2_64372; invoke(t148406, NM(291), SITE(89665), nullptr, uint32_t(0)); });
(void)({ const double t148407 = Jmax(1.8, (0.2 * num(m3_64373))); set(c2_64372, NM(290), Value(t148407), SITE(89666)); t148407; });
(void)({ const Value t148408 = c2_64372; invoke(t148408, NM(119), SITE(89667), nullptr, uint32_t(0)); });
(void)({ const Value t148409 = c2_64372; ({ const Value t148410[] = {add(x_64376, Value((2.5 * num(m3_64373)))), Value((num(y_64377) - (0.32 * num(m3_64373))))}; invoke(t148409, NM(326), SITE(89668), t148410, uint32_t(2)); }); });
(void)({ const Value t148411 = c2_64372; ({ const Value t148412[] = {add(x_64376, Value((3.1 * num(m3_64373)))), y_64377, add(x_64376, Value((3.4 * num(m3_64373)))), Value((num(y_64377) - (0.42 * num(m3_64373))))}; invoke(t148411, NM(327), SITE(89669), t148412, uint32_t(4)); }); });
(void)({ const Value t148413 = c2_64372; invoke(t148413, NM(291), SITE(89670), nullptr, uint32_t(0)); });
(void)({ const Value t148414 = TX(241); set(c2_64372, NM(325), t148414, SITE(89671)); t148414; });
}
} }
(void)({ double t148416 = ({ Value t148415 = get(T6_64371, NM(7), SITE(89672)); (num(t148415) - (7.0 * num(m3_64373))); }); Value t148417 = get(T6_64371, NM(8), SITE(89673)); f582(K2_64369, Value(t148416), t148417, m3_64373, 5.0, get(q2_64370, NM(495), SITE(89674))); });
return undefined;
}
// climbers 44199
Value w9939(const Call& c) { (void)c;     Value K2_64497 = c[0]; Value q2_64498 = c[1]; 
(void)({ const Value t148904 = K2_64497; ({ const Value t148905[] = {get(q2_64498, NM(103), SITE(90041)), get(q2_64498, NM(493), SITE(90042)), ({ Obj* t148906 = object(5); copyInto(t148906, ({ const Value t148907 = K2_64497; ({ const Value t148908[] = {get(q2_64498, NM(495), SITE(90043))}; invoke(t148907, NM(631), SITE(90044), t148908, uint32_t(1)); }); })); t148906->put(NM(297), Value(1.0)); t148906->put(NM(469), TX(11720)); t148906->put(NM(84), TX(511)); t148906->put(NM(510), TX(838)); Value{t148906}; })}; invoke(t148904, NM(505), SITE(90045), t148905, uint32_t(3)); }); });
(void)({ const Value t148909 = K2_64497; ({ const Value t148910[] = {add(get(q2_64498, NM(103), SITE(90046)), Value(1.4)), get(q2_64498, NM(493), SITE(90047)), ({ Obj* t148911 = object(6); copyInto(t148911, ({ const Value t148912 = K2_64497; ({ const Value t148913[] = {add(get(q2_64498, NM(495), SITE(90048)), Value(1.0))}; invoke(t148912, NM(631), SITE(90049), t148913, uint32_t(1)); }); })); t148911->put(NM(297), Value(1.0)); t148911->put(NM(469), TX(11721)); t148911->put(NM(84), TX(511)); t148911->put(NM(370), Value((-1.0))); t148911->put(NM(510), TX(11722)); Value{t148911}; })}; invoke(t148909, NM(505), SITE(90050), t148910, uint32_t(3)); }); });
(void)({ const Value t148914 = K2_64497; ({ const Value t148915[] = {made(SHAPE(520), {TX(11712), Value((num(get(q2_64498, NM(103), SITE(90051))) - 4.6)), Value(1.0), Value(0.0), Value(4.7), TX(11723), Value(0.0), Value(1.0), Value(true)}), get(q2_64498, NM(493), SITE(90052)), get(get(K2_64497, NM(500), SITE(90053)), NM(42), SITE(90054))}; invoke(t148914, NM(1596), SITE(90055), t148915, uint32_t(3)); }); });
return undefined;
}
// function 45864
Value w10037(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_65324 = c.fn->held_()[0]; const Value T6_65326 = c.fn->held_()[1]; const Value g_65327 = c.fn->held_()[2]; const Value i_65325 = c.fn->held_()[3];   
return ({ const Value t151535[] = {f477(K2_65324, T6_65326, made(SHAPE(1571), {Value((num(g_65327) * 2.0)), Value((-29.0))})), Value(Jmod(num(get(i_65325, NM(492), SITE(91683))), 4.0)), listed({Value(164.0), Value(100.0), Value(82.0)}), G.SLATE_1160}; call(G.kirk_1383, undefined, t151535, uint32_t(4)); });
}
// function 46295
Value w10098(const Call& c) { (void)c;   const Value barns_65701 = c.fn->held_()[0]; const Value gate3_65703 = c.fn->held_()[1]; const Value pane10_65702 = c.fn->held_()[2];  const Value t152286 = listOf(c[0]); Value a2_65704 = element(t152286, 0.0); Value w_65705 = element(t152286, 1.0); Value H7_65706 = element(t152286, 2.0); Value R6_65707 = element(t152286, 3.0); Value e_65708 = c[1]; 
if (truthy(({ const Value t152287 = e_65708; !truthy(t152287) ? t152287 : barns_65701; }))) {
{
(void)({ const Value t152288 = gate3_65703; ({ const Value t152289[] = {listed({add(a2_65704, Value((num(w_65705) * 0.36))), Value(0.0), Value(Jmin(3.6, (num(w_65705) * 0.4))), Value(Jmin(3.6, (num(H7_65706) - 0.8)))})}; invoke(t152288, NM(2), SITE(92126), t152289, uint32_t(1)); }); });
if (less(w_65705, Value(10.0), 1)) {
(void)({ const Value t152290 = pane10_65702; ({ const Value t152291[] = {listed({add(a2_65704, Value((num(w_65705) * 0.74))), Value(1.6), Value(1.0), Value(0.8)}), listed({add(a2_65704, Value((num(w_65705) * 0.12))), Value(1.6), Value(1.0), Value(0.8)})}; invoke(t152290, NM(2), SITE(92127), t152291, uint32_t(2)); }); });
}
return undefined;
}
}
double n3_65709 = Jmax(2.0, Jround((num(w_65705) / 2.9))); double d_65710 = (num(w_65705) / n3_65709); double q2_65711 = double(i32((n3_65709 / 2.0)) | i32(0.0));
{ double g_65712 = 0.0;
for (; (g_65712 < n3_65709); (g_65712 = (g_65712 + 1.0))) {
{
Value u_65713 = add(a2_65704, Value((d_65710 * (g_65712 + 0.5))));
if ((g_65712 == q2_65711)) {
(void)({ const Value t152293 = gate3_65703; ({ const Value t152294[] = {listed({Value((num(u_65713) - 0.55)), Value(0.0), Value(1.1), Value(2.1)})}; invoke(t152293, NM(2), SITE(92128), t152294, uint32_t(1)); }); });
} else {
(void)({ const Value t152295 = pane10_65702; ({ const Value t152296[] = {listed({Value((num(u_65713) - 0.5)), Value(1.0), Value(1.0), Value(1.25)})}; invoke(t152295, NM(2), SITE(92129), t152296, uint32_t(1)); }); });
}
{ double b_65714 = 3.5;
for (; less(Value((b_65714 + 1.6)), H7_65706, 0); (void)(b_65714 = (b_65714 + 2.8))) {
(void)({ const Value t152298 = pane10_65702; ({ const Value t152299[] = {listed({Value((num(u_65713) - 0.5)), Value(b_65714), Value(1.0), Value(1.2)})}; invoke(t152298, NM(2), SITE(92130), t152299, uint32_t(1)); }); });
} }
}
} }
if (less(R6_65707, Value(3.6), 1)) {
(void)({ const Value t152300 = pane10_65702; ({ const Value t152301[] = {listed({Value((num(add(a2_65704, Value((num(w_65705) / 2.0)))) - 0.5)), add(H7_65706, Value(0.5)), Value(1.0), Value(1.1)})}; invoke(t152300, NM(2), SITE(92131), t152301, uint32_t(1)); }); });
}
return undefined;
}
// species 46793
Value w10136(const Call& c) { (void)c;     Value r4_65835 = c[0]; 
return (less(r4_65835, Value(0.75), 0) ? listed({TX(225), Value(7.0), Value(13.0)}) : listed({TX(24), Value(1.5), Value(3.0)}));
}
// birch 48084
Value w10229(const Call& c) { (void)c;     Value set8_66355 = c[0]; Value h4_66356 = c[1]; 
return ({ const Value t153930[] = {Value(6.0), Value(function(w10230, "", 1, {h4_66356}, 2))}; call(set8_66355, undefined, t153930, uint32_t(2)); });
}
// function 50815
Value w10371(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_66771 = c.fn->held_()[0];  Value o_66776 = c[0]; 
return Value(((((((num(get(o_66776, NM(103), SITE(93721))) - num(s2_66771)) < 130.0) && ((num(get(o_66776, NM(103), SITE(93722))) - num(s2_66771)) > (-70.0))) && !truthy(({ const Value t154723 = G.SILENT_1614; ({ const Value t154724[] = {get(o_66776, NM(152), SITE(93723))}; invoke(t154723, NM(84), SITE(93724), t154724, uint32_t(1)); }); }))) && !truthy(get(o_66776, NM(780), SITE(93725)))) && !truthy(get(o_66776, NM(822), SITE(93726)))));
}
// plan 51538
Value w10420(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_66980 = c[0]; Value v_66981 = c[1]; Value c2_66982 = c[2]; 
Value T6_66983 = get(self, NM(790), SITE(94277)); Value w_66984 = get(T6_66983, NM(4), SITE(94278));
{ Box* x_66985 = box(add(s2_66980, Value(Jmax(1900.0, (num(v_66981) * num(({ const Value t155252 = self; ({ const Value t155253[] = {Value(55.0), Value(100.0)}; invoke(t155252, NM(664), SITE(94279), t155253, uint32_t(2)); }); }))))))); double n3_66986 = 0.0;
for (bool t155251 = false;; t155251 = true) { if (t155251) { x_66985 = box(x_66985->v); (n3_66986 = (n3_66986 + 1.0));
(void)(x_66985->v = add(x_66985->v, Value(130.0)));
 } if (!(n3_66986 < 60.0)) break;
{
bool ok2_66987 = true;
for (Walk t155254(listed({Value((-60.0)), Value(0.0), Value(60.0)})); t155254.next();) { Value a2_66988 = t155254.now();
{
Value q2_66989 = ({ const Value t155255 = get(T6_66983, NM(474), SITE(94280)); ({ const Value t155256[] = {add(x_66985->v, a2_66988)}; invoke(t155255, NM(81), SITE(94281), t155256, uint32_t(1)); }); });
if (truthy(({ const Value t155264 = ({ const Value t155260 = ({ const Value t155259 = ({ const Value t155258 = ({ const Value t155257 = get(q2_66989, NM(487), SITE(94282)); truthy(t155257) ? t155257 : get(q2_66989, NM(720), SITE(94283)); }); truthy(t155258) ? t155258 : Value(less(get(q2_66989, NM(747), SITE(94284)), Value((1.0 / 420.0)), 1)); }); truthy(t155259) ? t155259 : Value((std::fabs(num(get(q2_66989, NM(674), SITE(94285)))) > 0.045)); }); truthy(t155260) ? t155260 : Value(equal(get(q2_66989, NM(695), SITE(94286)), TX(622))); }); truthy(t155264) ? t155264 : Value(({ Value t155263 = get(q2_66989, NM(346), SITE(94287)); !equal(t155263, get(({ const Value t155261 = get(T6_66983, NM(474), SITE(94288)); ({ const Value t155262[] = {x_66985->v}; invoke(t155261, NM(81), SITE(94289), t155262, uint32_t(1)); }); }), NM(346), SITE(94290))); })); }))) {
(void)(ok2_66987 = false);
}
}
}
if (truthy(({ const bool t155265 = ok2_66987; !t155265 ? Value(t155265) : get(T6_66983, NM(588), SITE(94291)); }))) {
{
for (Walk t155266(listed({Value((-45.0)), Value((-20.0)), Value(0.0), Value(15.0)})); t155266.next();) { Value a2_66990 = t155266.now();
if (truthy(({ const Value t155274 = ({ const Value t155271 = ({ const Value t155267 = get(T6_66983, NM(588), SITE(94292)); ({ const Value t155268[] = {add(x_66985->v, a2_66990), Value(1.0)}; invoke(t155267, NM(763), SITE(94293), t155268, uint32_t(2)); }); }); truthy(t155271) ? t155271 : ({ const Value t155269 = get(T6_66983, NM(588), SITE(94294)); ({ const Value t155270[] = {add(x_66985->v, a2_66990), Value(1.0)}; invoke(t155269, NM(656), SITE(94295), t155270, uint32_t(2)); }); }); }); truthy(t155274) ? t155274 : Value(less(({ const Value t155272 = get(T6_66983, NM(588), SITE(94296)); ({ const Value t155273[] = {add(x_66985->v, a2_66990), Value(1.0)}; invoke(t155272, NM(1407), SITE(94297), t155273, uint32_t(2)); }); }), Value(1.2), 0)); }))) {
(void)(ok2_66987 = false);
}
}
}
}
if (truthy(({ const bool t155279 = !ok2_66987; t155279 ? Value(t155279) : ({ const Value t155277 = ({ const Value t155275 = w_66984; ({ const Value t155276[] = {Value((num(x_66985->v) - 420.0)), add(x_66985->v, Value(420.0))}; invoke(t155275, NM(100), SITE(94298), t155276, uint32_t(2)); }); }); ({ const Value t155278[] = {Value(function(w10421, "", 1, {Value(reinterpret_cast<uint64_t>(x_66985), 0)}, 2))}; invoke(t155277, NM(73), SITE(94299), t155278, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t155280 = made(SHAPE(1623), {x_66985->v, get(c2_66982, NM(117), SITE(94300)), null}); set(self, NM(2202), t155280, SITE(94301)); t155280; });
return undefined;
}
} }
return undefined;
}
// way 53350
Value w10588(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67937 = c[0]; Value t_67938 = c[1]; Value me_67939 = c[2]; Value W9_67940 = c[3]; Value t157651 = c[4]; if (t157651.undef()) t157651 = Value(false); Value ask2_67941 = t157651; 
Value S44_67942 = get(self, NM(846), SITE(96735));
(void)({ const Value t157652 = (less(get(o_67937, NM(370), SITE(96736)), Value(0.0), 1) ? o_67937 : null); set(S44_67942, NM(382), t157652, SITE(96737)); t157652; });
(void)({ const Value t157655 = ({ const Value t157653 = self; ({ const Value t157654[] = {o_67937}; invoke(t157653, NM(3042), SITE(96738), t157654, uint32_t(1)); }); }); set(S44_67942, NM(484), t157655, SITE(96739)); t157655; });
Value r4_67943 = ({ const Value t157656 = self; ({ const Value t157657[] = {o_67937, t_67938, me_67939, W9_67940, ask2_67941}; invoke(t157656, NM(3043), SITE(96740), t157657, uint32_t(5)); }); });
(void)({ const Value t157658 = null; set(S44_67942, NM(382), t157658, SITE(96741)); t157658; });
(void)({ const bool t157659 = false; set(S44_67942, NM(484), Value(t157659), SITE(96742)); t157659; });
return r4_67943;
}
// on14 56243
Value f10805(Value a2_69132, Value b_69133, Value free4_69033, Value N8_69026) { 
Value k_69134 = ({ const Value t161415[] = {a2_69132, b_69133}; call(free4_69033, undefined, t161415, uint32_t(2)); });
return (truthy(({ const Value t161418 = ({ const Value t161417 = ({ const Value t161416 = k_69134; !truthy(t161416) ? t161416 : Value(less(get(k_69134, NM(1715), SITE(100862)), Value(0.0), 1)); }); !truthy(t161417) ? t161417 : Value(!equal(get(k_69134, NM(83), SITE(100863)), TX(42))); }); !truthy(t161418) ? t161418 : Value(!truthy(f10793(a2_69132, b_69133, 9.0, N8_69026))); })) ? k_69134 : null);
}
Value w10805(const Call& c) { (void)c; const Value free4_69033 = c.fn->held_()[0]; const Value N8_69026 = c.fn->held_()[1]; return Value(f10805(c[0], c[1], free4_69033, N8_69026)); }
// sitguitar 56655
Value w10912(const Call& c) { Globals& G = *now_; (void)c;     Value t_69530 = c[0]; 
return made(SHAPE(1705), {Value(0.47), listed({Value(0.1), Value(((-0.34) + (0.06 * num(({ const Value t162103[] = {Value((num(t_69530) * 9.0))}; call(G.sin3_1842, undefined, t162103, uint32_t(1)); })))))}), listed({Value(0.46), Value(((-0.16) + (0.02 * num(({ const Value t162104[] = {Value((num(t_69530) * 2.0))}; call(G.sin3_1842, undefined, t162104, uint32_t(1)); })))))}), listed({listed({Value(0.46), Value((0.03 * num(({ const Value t162105[] = {Value(0.0), ({ const Value t162106[] = {Value((num(t_69530) * 9.0))}; call(G.sin3_1842, undefined, t162106, uint32_t(1)); })}; call(G.max3_1845, undefined, t162105, uint32_t(2)); }))))}), listed({Value(0.36), Value(0.0)})}), Value((0.16 + (0.05 * num(({ const Value t162107[] = {Value((num(t_69530) * 4.5))}; call(G.sin3_1842, undefined, t162107, uint32_t(1)); })))))});
}
// ground 60830
Value w11062(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_69922 = c[0]; Value z_69923 = c[1]; Value side8_69924 = c[2]; 
return (less(side8_69924, Value(0.0), 0) ? ({ const Value t162751 = get(self, NM(104), SITE(101297)); ({ const Value t162752[] = {X_69922, z_69923}; invoke(t162751, NM(81), SITE(101298), t162752, uint32_t(2)); }); }) : ({ Value t162753 = get(self, NM(4), SITE(101299)); Value t162754 = get(self, NM(104), SITE(101300)); f1159(t162753, t162754, X_69922, z_69923, get(self, NM(606), SITE(101301))); }));
}
// step 61251
Value w11130(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t163319 = c[0]; needObject(t163319); Value s2_70193 = get(t163319, NM(103), SITE(101686)); Value v_70194 = get(t163319, NM(296), SITE(101687)); Value dt_70195 = get(t163319, NM(2637), SITE(101688)); Value len3_70196 = get(t163319, NM(85), SITE(101689)); Value d_70197 = get(t163319, NM(550), SITE(101690)); Value things21_70198 = get(t163319, NM(1477), SITE(101691)); Value t163320 = get(t163319, NM(804), SITE(101692)); if (t163320.undef()) t163320 = Value(0.0); Value pump_70199 = t163320; Value inside13_70200 = get(t163319, NM(1188), SITE(101693)); Value t163321 = get(t163319, NM(83), SITE(101694)); if (t163321.undef()) t163321 = TX(54); Value kind3_70201 = t163321; Value t163322 = get(t163319, NM(1185), SITE(101695)); if (t163322.undef()) t163322 = Value(array()); Value solid3_70202 = t163322; Value t163323 = get(t163319, NM(505), SITE(101696)); if (t163323.undef()) t163323 = Value(array()); Value folk4_70203 = t163323; 
double mid6_70204 = (num(s2_70193) - num(d_70197));
if (less(dt_70195, Value(0.0), 1)) {
{
(void)({ const Value t163324 = self; const Value t163326 = get(t163324, NM(60), SITE(101697)); const Value t163327 = add(t163326, Value(({ double t163329 = ({ double t163328 = ((num(v_70194) - num(get(self, NM(1305), SITE(101698)))) / num(dt_70195)); (t163328 - num(get(self, NM(60), SITE(101699)))); }); (t163329 * (1.0 - std::exp(((-num(dt_70195)) / 0.15)))); }))); set(t163324, NM(60), t163327, SITE(101700)); t163327; });
(void)({ const Value t163330 = v_70194; set(self, NM(1305), t163330, SITE(101701)); t163330; });
}
}
(void)({ const Value t163331 = kind3_70201; set(self, NM(83), t163331, SITE(101702)); t163331; });
if (!truthy(inside13_70200)) {
{
(void)({ const Value t163332 = TX(11862); set(self, NM(715), t163332, SITE(101703)); t163332; });
(void)({ const Value t163333 = null; set(self, NM(2178), t163333, SITE(101704)); t163333; });
}
}
if (((!truthy(inside13_70200) && less(({ const Value t163334[] = {Value(({ Value t163335 = get(self, NM(125), SITE(101705)); (num(t163335) - num(get(G.STOP_1480, NM(442), SITE(101706)))); }))}; call(G.abs5_1992, undefined, t163334, uint32_t(1)); }), Value(0.02), 0)) && !truthy(get(self, NM(847), SITE(101707))))) {
{
(void)({ const Value t163336 = get(G.STOP_1480, NM(442), SITE(101708)); set(self, NM(125), t163336, SITE(101709)); t163336; });
(void)({ const Value t163337 = TX(11862); set(self, NM(776), t163337, SITE(101710)); t163337; });
return Value(0.0);
}
}
if ((!truthy(inside13_70200) && ({ Value t163338 = get(self, NM(125), SITE(101711)); less(t163338, get(G.STOP_1480, NM(442), SITE(101712)), 0); }))) {
{
(void)({ const Value t163339 = TX(11862); set(self, NM(776), t163339, SITE(101713)); t163339; });
(void)({ const double t163340 = 0.0; set(self, NM(847), Value(t163340), SITE(101714)); t163340; });
(void)({ const Value t163345 = ({ const Value t163341[] = {get(G.STOP_1480, NM(442), SITE(101715)), ({ Value t163344 = get(self, NM(125), SITE(101716)); add(t163344, Value(((num(({ const Value t163342[] = {({ const Value t163343[] = {v_70194}; call(G.abs5_1992, undefined, t163343, uint32_t(1)); }), Value(6.0)}; call(G.min6_1995, undefined, t163342, uint32_t(2)); })) * num(dt_70195)) * 0.5))); })}; call(G.min6_1995, undefined, t163341, uint32_t(2)); }); set(self, NM(125), t163345, SITE(101717)); t163345; });
return Value(({ Value t163346 = get(self, NM(125), SITE(101718)); (num(t163346) - num(get(G.STOP_1480, NM(442), SITE(101719)))); }));
}
}
Value V5_70205 = ({ const Value t163347[] = {v_70194}; call(G.abs5_1992, undefined, t163347, uint32_t(1)); }); Value o_70206 = made(SHAPE(1746), {s2_70193, get(self, NM(125), SITE(101720)), get(self, NM(847), SITE(101721)), len3_70196, V5_70205, Value(1.9)});
Value tightest_70207 = undefined;
if (truthy(({ const Value t163348 = get(self, NM(2178), SITE(101722)); !truthy(t163348) ? t163348 : Value(less(dt_70195, Value(0.0), 1)); }))) {
{
bool flip4_70211 = less(v_70194, Value(0.0), 0); Value all6_70212 = ({ Arr* t163349 = array(3); spread(t163349, things21_70198); spread(t163349, solid3_70202); spread(t163349, folk4_70203); Value{t163349}; }); Value T6_70213 = (flip4_70211 ? ({ const Value t163350 = all6_70212; ({ const Value t163351[] = {Value(function(w11131, "", 1, {Value(mid6_70204)}, 2))}; invoke(t163350, NM(16), SITE(101723), t163351, uint32_t(1)); }); }) : all6_70212);
if (truthy(({ const bool t163357 = less(V5_70205, Value(0.3), 1); !t163357 ? Value(t163357) : ({ const Value t163352 = self; ({ const Value t163353[] = {(flip4_70211 ? ({ Obj* t163354 = object(4); copyInto(t163354, o_70206); t163354->put(NM(211), Value(5.0)); t163354->put(NM(103), Value(((2.0 * mid6_70204) - num(s2_70193)))); t163354->put(NM(847), Value((-num(get(o_70206, NM(847), SITE(101724)))))); Value{t163354}; }) : ({ Obj* t163355 = object(2); copyInto(t163355, o_70206); t163355->put(NM(211), Value(5.0)); Value{t163355}; })), ({ Value t163356 = G.YARD_2000; element(t163356, get(self, NM(2178), SITE(101725))); }), Value(mid6_70204), T6_70213, V5_70205}; invoke(t163352, NM(735), SITE(101726), t163353, uint32_t(5)); }); }); }))) {
{
(void)({ const Value t163359 = ({ const Value t163358 = get(self, NM(2178), SITE(101727)); set(self, NM(776), t163358, SITE(101728)); t163358; }); set(self, NM(715), t163359, SITE(101729)); t163359; });
(void)({ const Value t163360 = null; set(self, NM(2178), t163360, SITE(101730)); t163360; });
}
} else {
if ((less(V5_70205, Value(0.3), 1) ? (({ const Value t163361 = self; const Value t163363 = get(t163361, NM(12), SITE(101731)); const double t163364 = (num(t163363) - num(dt_70195)); set(t163361, NM(12), Value(t163364), SITE(101732)); t163364; }) < 0.0) : (({ const Value t163365 = self; const Value t163367 = get(t163365, NM(1764), SITE(101733)); const double t163368 = (num(t163367) - num(dt_70195)); set(t163365, NM(1764), Value(t163368), SITE(101734)); t163368; }) < 0.0))) {
(void)({ const Value t163369 = null; set(self, NM(2178), t163369, SITE(101735)); t163369; });
}
}
}
}
Value home2_70208 = get(self, NM(715), SITE(101736)); Value near15_70209 = (equal(home2_70208, TX(17)) ? listed({TX(17), TX(89), TX(11862)}) : ((equal(home2_70208, TX(1561)) || equal(home2_70208, TX(1387))) ? listed({TX(1561), TX(1387)}) : listed({TX(11862), TX(392), TX(1845)})));
if (!truthy(({ const Value t163370 = near15_70209; ({ const Value t163371[] = {get(self, NM(776), SITE(101737))}; invoke(t163370, NM(443), SITE(101738), t163371, uint32_t(1)); }); }))) {
(void)({ const Value t163372 = home2_70208; set(self, NM(776), t163372, SITE(101739)); t163372; });
}
if (truthy(({ const bool t163373 = less(V5_70205, Value(0.02), 1); !t163373 ? Value(t163373) : lengthOf(things21_70198, SITE(101740)); }))) {
{
bool flip4_70215 = less(v_70194, Value(0.0), 0); Value T6_70216 = (flip4_70215 ? ({ const Value t163374 = things21_70198; ({ const Value t163375[] = {Value(function(w11132, "", 1, {Value(mid6_70204)}, 2))}; invoke(t163374, NM(16), SITE(101741), t163375, uint32_t(1)); }); }) : things21_70198); Value q3_70217 = (flip4_70215 ? ({ Obj* t163376 = object(3); copyInto(t163376, o_70206); t163376->put(NM(103), Value(((2.0 * mid6_70204) - num(s2_70193)))); t163376->put(NM(847), Value((-num(get(o_70206, NM(847), SITE(101742)))))); Value{t163376}; }) : o_70206); double far8_70218 = ({ double t163377 = (9.0 + (num(V5_70205) * 3.0)); (t163377 + ((num(V5_70205) * num(V5_70205)) / 5.0)); }); Value n3_70220 = ({ const Value t163378[] = {len3_70196, Value(1.9)}; call(G.need_2027, undefined, t163378, uint32_t(2)); }); bool slow5_70221 = (({ Value t163380 = get(self, NM(60), SITE(101743)); (num(t163380) * num(({ const Value t163379[] = {v_70194}; call(G.sign_1999, undefined, t163379, uint32_t(1)); }))); }) < (-0.12)); double halt2_70222 = (slow5_70221 ? ({ double t163383 = (num(V5_70205) * num(V5_70205)); (t163383 / ({ double t163382 = (2.0 * (-num(get(self, NM(60), SITE(101744))))); (t163382 * num(({ const Value t163381[] = {v_70194}; call(G.sign_1999, undefined, t163381, uint32_t(1)); }))); })); }) : 1000000000.0);
Value now4_70223 = f11133(get(self, NM(776), SITE(101745)), q3_70217, mid6_70204, T6_70216, far8_70218); Value trig_70224 = ({ const Value t163384[] = {({ Value t163385 = add(n3_70220, Value(0.5)); add(t163385, Value((num(V5_70205) * 1.2))); }), Value((less(V5_70205, Value(4.0), 1) ? ((2.0 * num(({ const Value t163386[] = {Value(((0.6 * num(V5_70205)) * num(V5_70205)))}; call(G.sqrt4_1998, undefined, t163386, uint32_t(1)); }))) + 2.0) : 0.0))}; call(G.max6_1996, undefined, t163384, uint32_t(2)); });
if (!equal(get(self, NM(776), SITE(101746)), home2_70208)) {
{
Value h5_70228 = f11133(home2_70208, q3_70217, mid6_70204, T6_70216, far8_70218);
if ((!truthy(get(h5_70228, NM(1070), SITE(101747))) || (({ Value t163388 = get(h5_70228, NM(735), SITE(101748)); less(t163388, ({ const Value t163387[] = {add(n3_70220, Value(5.0)), add(trig_70224, Value(4.0))}; call(G.max6_1996, undefined, t163387, uint32_t(2)); }), 1); }) && ({ Value t163389 = get(h5_70228, NM(735), SITE(101749)); less(t163389, Value((num(get(now4_70223, NM(735), SITE(101750))) - 1.0)), 1); })))) {
(void)({ const Value t163390 = home2_70208; set(self, NM(776), t163390, SITE(101751)); t163390; });
}
}
}
if (truthy(({ const Value t163393 = ({ const Value t163392 = ({ const Value t163391 = get(now4_70223, NM(1070), SITE(101752)); !truthy(t163391) ? t163391 : Value(less(get(now4_70223, NM(735), SITE(101753)), trig_70224, 0)); }); !truthy(t163392) ? t163392 : Value(!(halt2_70222 < (num(get(now4_70223, NM(735), SITE(101754))) - 0.2))); }); !truthy(t163393) ? t163393 : Value(!((((slow5_70221 && !flip4_70215) && less(pump_70199, Value((-0.4)), 1)) && less(pump_70199, get(now4_70223, NM(735), SITE(101755)), 0)) && less(V5_70205, Value(5.0), 0))); }))) {
{
Value l_70229 = element(({ const Value t163398 = ({ const Value t163396 = ({ const Value t163394 = near15_70209; ({ const Value t163395[] = {Value(function(w11134, "", 1, {self}, 2))}; invoke(t163394, NM(70), SITE(101756), t163395, uint32_t(1)); }); }); ({ const Value t163397[] = {Value(function(w11135, "", 1, {q3_70217, Value(mid6_70204), T6_70216, Value(far8_70218)}, 2))}; invoke(t163396, NM(16), SITE(101757), t163397, uint32_t(1)); }); }); ({ const Value t163399[] = {Value(function(w11136, "", 2, {}, 2))}; invoke(t163398, NM(78), SITE(101758), t163399, uint32_t(1)); }); }), 0.0);
if (({ Value t163400 = element(l_70229, 1.0); less(t163400, add(get(now4_70223, NM(735), SITE(101759)), Value(1.5)), 1); })) {
(void)({ const Value t163401 = element(l_70229, 0.0); set(self, NM(776), t163401, SITE(101760)); t163401; });
} else {
if (equal(get(self, NM(776), SITE(101761)), home2_70208)) {
(void)({ const Value t163404 = ({ const Value t163402 = near15_70209; ({ const Value t163403[] = {Value(function(w11137, "", 1, {home2_70208}, 2))}; invoke(t163402, NM(208), SITE(101762), t163403, uint32_t(1)); }); }); set(self, NM(776), t163404, SITE(101763)); t163404; });
}
}
}
}
Value h4_70225 = f1165(q3_70217, ({ Value t163405 = G.YARD_2000; element(t163405, get(self, NM(776), SITE(101764))); }), Value(mid6_70204), T6_70216, Value(9.0), MISSING, undefined, undefined, undefined);
if (truthy(({ const Value t163406 = get(h4_70225, NM(1070), SITE(101765)); !truthy(t163406) ? t163406 : Value(less(get(h4_70225, NM(735), SITE(101766)), Value(5.0), 0)); }))) {
(void)(tightest_70207 = ({ const Value t163407[] = {Value(1.1), Value((({ Value t163410 = ({ const Value t163408[] = {len3_70196}; call(G.tight_2018, undefined, t163408, uint32_t(1)); }); (num(t163410) * num(({ const Value t163409[] = {Value((num(add(get(h4_70225, NM(735), SITE(101767)), Value(0.4))) / num(n3_70220)))}; call(G.clamp01_2034, undefined, t163409, uint32_t(1)); }))); }) * 0.8))}; call(G.max6_1996, undefined, t163407, uint32_t(2)); }));
}
}
} else {
if (!truthy(lengthOf(things21_70198, SITE(101768)))) {
(void)({ const Value t163411 = home2_70208; set(self, NM(776), t163411, SITE(101769)); t163411; });
}
}
Value q2_70210 = made(SHAPE(1747), {s2_70193, get(self, NM(125), SITE(101770)), get(self, NM(847), SITE(101771))});
if (less(V5_70205, Value(0.0), 1)) {
(void)({ Value t163413 = ({ Value t163412 = G.YARD_2000; element(t163412, get(self, NM(776), SITE(101772))); }); double t163414 = (num(v_70194) * num(dt_70195)); f1164(q2_70210, t163413, Value(t163414), V5_70205, len3_70196, Value(5.0), tightest_70207); });
}
(void)({ const Value t163415 = get(q2_70210, NM(125), SITE(101773)); set(self, NM(125), t163415, SITE(101774)); t163415; });
(void)({ const Value t163416 = get(q2_70210, NM(847), SITE(101775)); set(self, NM(847), t163416, SITE(101776)); t163416; });
return Value(({ Value t163417 = get(self, NM(125), SITE(101777)); (num(t163417) - num(get(G.STOP_1480, NM(442), SITE(101778)))); }));
}
// function 61411
Value w11153(const Call& c) { (void)c;     const Value t163492 = listOf(c[0]); Value x_70269 = element(t163492, 0.0); Value z_70270 = element(t163492, 1.0); 
return listed({x_70269, z_70270, Value(true)});
}
// most2 61529
double f11171(bool wide4_70317, Value S44_70313) { 
return (f11172(S44_70313) ? 1.0 : (wide4_70317 ? 3.0 : 2.0));
}
// neon 62223
Value f11211(Value x_70560, Value l_70561, Value L5_70555, Value B14_70552) { 
if (less(get(L5_70555, NM(65), SITE(102500)), Value(0.05), 1)) {
(void)({ const Value t164572 = B14_70552; ({ const Value t164573[] = {l_70561, Value(Jmax(1.4, (0.1 * num(get(B14_70552, NM(302), SITE(102501)))))), get(L5_70555, NM(65), SITE(102502)), x_70560}; invoke(t164572, NM(210), SITE(102503), t164573, uint32_t(4)); }); });
}
return undefined;
}
// function 63717
Value w11324(const Call& c) { (void)c;     Value q2_71022 = c[0]; 
return get(q2_71022, NM(1072), SITE(103908));
}
// function 68042
static Sleeper g11391(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71209 = c[0]; 
Value s2_71210 = ({ const Value t167200 = S44_71209; ({ const Value t167201[] = {TX(13), TX(9)}; invoke(t167200, NM(1128), SITE(104620), t167201, uint32_t(2)); }); }); Value a2_71211 = ({ const Value t167202 = S44_71209; ({ const Value t167203[] = {({ const Value t167204 = S44_71209; ({ const Value t167205[] = {TX(1119), TX(1342), TX(1165)}; invoke(t167204, NM(1128), SITE(104621), t167205, uint32_t(3)); }); }), s2_71210}; invoke(t167202, NM(1129), SITE(104622), t167203, uint32_t(2)); }); });
(void)({ const double t167206 = 1.0; set(a2_71211, NM(462), Value(t167206), SITE(104623)); t167206; });
(void)({ const double t167207 = 1.0; set(a2_71211, NM(466), Value(t167207), SITE(104624)); t167207; });
(void)({ const Value t167210 = ({ const Value t167208 = S44_71209; ({ const Value t167209[] = {TX(1416), TX(1417), TX(2377)}; invoke(t167208, NM(1128), SITE(104625), t167209, uint32_t(3)); }); }); set(a2_71211, NM(460), t167210, SITE(104626)); t167210; });
(void)({ const Value t167211 = S44_71209; ({ const Value t167212[] = {TX(1616), Value((-26.0)), a2_71211}; invoke(t167211, NM(1113), SITE(104627), t167212, uint32_t(3)); }); });
if (truthy(({ const Value t167213 = S44_71209; ({ const Value t167214[] = {Value(0.5)}; invoke(t167213, NM(124), SITE(104628), t167214, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t167215 = a2_71211; ({ const Value t167216[] = {get(S44_71209, NM(7), SITE(104629)), get(S44_71209, NM(493), SITE(104630)), made(SHAPE(270), {Value(2.8)})}; invoke(t167215, NM(1127), SITE(104631), t167216, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167217 = a2_71211; ({ const Value t167218[] = {({ const Value t167219 = S44_71209; ({ const Value t167220[] = {TX(1494), TX(963), TX(1178), TX(1212)}; invoke(t167219, NM(1128), SITE(104632), t167220, uint32_t(4)); }); }), ({ const Value t167221 = S44_71209; ({ const Value t167222[] = {Value(3.0), Value(6.0)}; invoke(t167221, NM(126), SITE(104633), t167222, uint32_t(2)); }); })}; invoke(t167217, NM(1131), SITE(104634), t167218, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167223 = a2_71211; ({ const Value t167224[] = {TX(1209), Value(3.0)}; invoke(t167223, NM(1131), SITE(104635), t167224, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t167225 = a2_71211; ({ const Value t167226[] = {Value((equal(s2_71210, TX(13)) ? 1.0 : (-1.0))), made(SHAPE(270), {Value(2.8)})}; invoke(t167225, NM(143), SITE(104636), t167226, uint32_t(2)); }); })});
co_return undefined;
}
Value w11391(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11391(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68153
static Sleeper g11398(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71234 = c[0]; 
Value m3_71235 = ({ const Value t167441 = S44_71234; ({ const Value t167442[] = {({ const Value t167443 = S44_71234; ({ const Value t167444[] = {TX(1342), TX(1119), TX(53), TX(1118)}; invoke(t167443, NM(1128), SITE(104787), t167444, uint32_t(4)); }); }), TX(78)}; invoke(t167441, NM(1129), SITE(104788), t167442, uint32_t(2)); }); }); Value a2_71236 = ({ const Value t167445 = S44_71234; ({ const Value t167446[] = {({ const Value t167447 = S44_71234; ({ const Value t167448[] = {TX(1399), TX(1168)}; invoke(t167447, NM(1128), SITE(104789), t167448, uint32_t(2)); }); }), TX(78)}; invoke(t167445, NM(1129), SITE(104790), t167446, uint32_t(2)); }); });
(void)({ const Value t167449 = TX(998); set(a2_71236, NM(84), t167449, SITE(104791)); t167449; });
(void)({ const Value t167452 = ({ const Value t167450 = S44_71234; ({ const Value t167451[] = {TX(809), TX(1406), TX(1407), TX(1408)}; invoke(t167450, NM(1128), SITE(104792), t167451, uint32_t(4)); }); }); set(a2_71236, NM(512), t167452, SITE(104793)); t167452; });
(void)(co_await Each{({ const Value t167453 = S44_71234; ({ const Value t167454[] = {({ const Value t167455 = m3_71235; ({ const Value t167456[] = {add(get(S44_71234, NM(7), SITE(104794)), Value(0.8)), get(S44_71234, NM(493), SITE(104795))}; invoke(t167455, NM(1127), SITE(104796), t167456, uint32_t(2)); }); }), ({ const Value t167457 = a2_71236; ({ const Value t167458[] = {get(S44_71234, NM(7), SITE(104797)), get(S44_71234, NM(493), SITE(104798))}; invoke(t167457, NM(1127), SITE(104799), t167458, uint32_t(2)); }); })}; invoke(t167453, NM(292), SITE(104800), t167454, uint32_t(2)); }); })});
(void)({ const Value t167459 = TX(498); set(m3_71235, NM(361), t167459, SITE(104801)); t167459; });
(void)({ const Value t167460 = TX(498); set(m3_71235, NM(84), t167460, SITE(104802)); t167460; });
(void)(co_await Each{({ const Value t167461 = a2_71236; ({ const Value t167462[] = {TX(1409), ({ const Value t167463 = S44_71234; ({ const Value t167464[] = {Value(8.0), Value(16.0)}; invoke(t167463, NM(126), SITE(104803), t167464, uint32_t(2)); }); })}; invoke(t167461, NM(1131), SITE(104804), t167462, uint32_t(2)); }); })});
if (truthy(({ const Value t167465 = S44_71234; ({ const Value t167466[] = {Value(0.4)}; invoke(t167465, NM(124), SITE(104805), t167466, uint32_t(1)); }); }))) {
{
(void)({ const Value t167467 = ({ 0.0; undefined; }); set(a2_71236, NM(84), t167467, SITE(104806)); t167467; });
Value b_71237 = ({ const Value t167468 = S44_71234; ({ const Value t167469[] = {TX(1449), add(get(a2_71236, NM(7), SITE(104807)), Value(0.3)), get(S44_71234, NM(493), SITE(104808)), Value(100.0), made(SHAPE(286), {Value(0.12)})}; invoke(t167468, NM(1140), SITE(104809), t167469, uint32_t(5)); }); });
(void)({ b_71237; undefined; });
(void)({ const Value t167470 = S44_71234; ({ const Value t167471[] = {TX(1674), Value((-18.0)), a2_71236}; invoke(t167470, NM(1113), SITE(104810), t167471, uint32_t(3)); }); });
(void)({ const Value t167472 = TX(1570); set(a2_71236, NM(361), t167472, SITE(104811)); t167472; });
(void)({ const Value t167473 = TX(500); set(m3_71235, NM(361), t167473, SITE(104812)); t167473; });
(void)({ const Value t167474 = ({ 0.0; undefined; }); set(m3_71235, NM(84), t167474, SITE(104813)); t167474; });
(void)({ const Value t167475 = m3_71235; ({ const Value t167476[] = {a2_71236}; invoke(t167475, NM(256), SITE(104814), t167476, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167477 = m3_71235; ({ const Value t167478[] = {TX(1237), Value(3.0)}; invoke(t167477, NM(1131), SITE(104815), t167478, uint32_t(2)); }); })});
Value d_71238 = ({ const Value t167484 = ({ const Value t167479 = S44_71234; ({ const Value t167480[] = {Value(0.4)}; invoke(t167479, NM(124), SITE(104816), t167480, uint32_t(1)); }); }); !truthy(t167484) ? t167484 : ({ const Value t167481 = S44_71234; ({ const Value t167482[] = {({ const Value t167483[] = {S44_71234}; call(G.breed_2154, undefined, t167483, uint32_t(1)); }), null, made(SHAPE(287), {Value((num(element(get(S44_71234, NM(603), SITE(104817)), 0.0)) - 1.0)), get(S44_71234, NM(493), SITE(104818))})}; invoke(t167481, NM(1130), SITE(104819), t167482, uint32_t(3)); }); }); });
if (truthy(d_71238)) {
{
(void)(co_await Each{({ const Value t167485 = d_71238; ({ const Value t167486[] = {add(get(S44_71234, NM(7), SITE(104820)), Value(0.1)), get(S44_71234, NM(493), SITE(104821)), made(SHAPE(270), {Value(2.0)})}; invoke(t167485, NM(1127), SITE(104822), t167486, uint32_t(3)); }); })});
(void)({ const double t167487 = 1.0; set(d_71238, NM(990), Value(t167487), SITE(104823)); t167487; });
(void)(co_await Each{({ const Value t167488 = S44_71234; ({ const Value t167489[] = {Value(3.0)}; invoke(t167488, NM(1069), SITE(104824), t167489, uint32_t(1)); }); })});
(void)({ const double t167490 = 0.0; set(d_71238, NM(990), Value(t167490), SITE(104825)); t167490; });
(void)({ const Value t167491 = S44_71234; ({ const Value t167492[] = {({ const Value t167493 = Value(function(w11399, "", 0, {d_71238, S44_71234}, 0)); call(t167493, undefined, nullptr, uint32_t(0)); })}; invoke(t167491, NM(453), SITE(104826), t167492, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t167494 = m3_71235; ({ const Value t167495[] = {TX(1569), Value(2.5)}; invoke(t167494, NM(1131), SITE(104827), t167495, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167496 = m3_71235; ({ const Value t167497[] = {Value(9.0)}; invoke(t167496, NM(636), SITE(104828), t167497, uint32_t(1)); }); })});
(void)({ const Value t167498 = TX(1236); set(a2_71236, NM(361), t167498, SITE(104829)); t167498; });
(void)({ const Value t167499 = TX(998); set(m3_71235, NM(84), t167499, SITE(104830)); t167499; });
(void)(co_await Each{({ const Value t167500 = m3_71235; ({ const Value t167501[] = {add(get(a2_71236, NM(7), SITE(104831)), Value(0.8)), get(S44_71234, NM(493), SITE(104832))}; invoke(t167500, NM(1127), SITE(104833), t167501, uint32_t(2)); }); })});
(void)({ const Value t167502 = ({ 0.0; undefined; }); set(m3_71235, NM(84), t167502, SITE(104834)); t167502; });
(void)({ const Value t167503 = TX(998); set(a2_71236, NM(84), t167503, SITE(104835)); t167503; });
(void)(co_await Each{({ const Value t167504 = a2_71236; ({ const Value t167505[] = {TX(1409), Value(6.0)}; invoke(t167504, NM(1131), SITE(104836), t167505, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t167506 = S44_71234; ({ const Value t167507[] = {({ const Value t167508 = m3_71235; invoke(t167508, NM(143), SITE(104837), nullptr, uint32_t(0)); }), ({ const Value t167509 = a2_71236; invoke(t167509, NM(143), SITE(104838), nullptr, uint32_t(0)); })}; invoke(t167506, NM(292), SITE(104839), t167507, uint32_t(2)); }); })});
co_return undefined;
}
Value w11398(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11398(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// spot 70292
Value w11590(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_71814 = c[0]; 
if ((({ Value t170018 = get(p_71814, NM(1171), SITE(106889)); !equal(t170018, ({ 0.0; undefined; })); }) && !(({ Value t170019 = get(p_71814, NM(1171), SITE(106890)); less(t170019, add(element(get(self, NM(603), SITE(106891)), 0.0), Value(1.0)), 1); }) && ({ Value t170020 = get(p_71814, NM(1171), SITE(106892)); less(t170020, Value((num(element(get(self, NM(603), SITE(106893)), 1.0)) - 1.0)), 0); })))) {
return null;
}
if (equal(get(p_71814, NM(1112), SITE(106894)), TX(1109))) {
{
Value F6_71829 = ({ const Value t170022 = ({ const Value t170021 = get(self, NM(1663), SITE(106895)); truthy(t170021) ? t170021 : Value(array()); }); ({ const Value t170023[] = {Value(function(w11591, "", 1, {self}, 2))}; invoke(t170022, NM(70), SITE(106896), t170023, uint32_t(1)); }); });
return (({ Value t170024 = lengthOf(F6_71829, SITE(106898)); less(t170024, Value((truthy(get(self, NM(1891), SITE(106899))) ? 0.0 : 1.0)), 1); }) ? made(SHAPE(1804), {get(element(F6_71829, 0.0), NM(7), SITE(106897)), Value(25.2), Value(0.0), TX(1109)}) : null);
}
}
Box* zn_71815 = box((truthy(({ const Value t170029 = global(NM(122), SITE(106905)); ({ const Value t170030[] = {get(p_71814, NM(1112), SITE(106906))}; invoke(t170029, NM(785), SITE(106907), t170030, uint32_t(1)); }); })) ? ({ Value t170027 = get(p_71814, NM(1112), SITE(106900)); element(t170027, double(i32(({ Value t170026 = ({ const Value t170025 = self; invoke(t170025, NM(1383), SITE(106901), nullptr, uint32_t(0)); }); (num(t170026) * num(lengthOf(get(p_71814, NM(1112), SITE(106902)), SITE(106903)))); })) | i32(0.0))); }) : ({ const Value t170028 = get(p_71814, NM(1112), SITE(106904)); truthy(t170028) ? t170028 : TX(501); })));
Value w_71816 = ({ const Value t170031 = get(p_71814, NM(4), SITE(106908)); truthy(t170031) ? t170031 : Value(2.4); });
if ((((equal(zn_71815->v, TX(272)) && !equal(get(get(self, NM(1136), SITE(106909)), NM(83), SITE(106910)), TX(55))) && ({ Value t170032 = element(get(self, NM(603), SITE(106911)), 0.0); less(t170032, Value(((-12.0) - num(w_71816))), 1); })) && ({ Value t170033 = element(get(self, NM(603), SITE(106912)), 1.0); less(t170033, add(Value(18.0), w_71816), 0); }))) {
(void)(zn_71815->v = TX(1116));
}
if (equal(zn_71815->v, TX(1125))) {
(void)(zn_71815->v = TX(1116));
}
if (truthy(({ const Value t170037 = ({ const Value t170036 = ({ const Value t170035 = ({ const bool t170034 = equal(zn_71815->v, TX(1116)); !t170034 ? Value(t170034) : get(self, NM(287), SITE(106913)); }); !truthy(t170035) ? t170035 : Value(!equal(get(get(self, NM(1136), SITE(106914)), NM(83), SITE(106915)), TX(55))); }); !truthy(t170036) ? t170036 : get(self, NM(1062), SITE(106916)); }); !truthy(t170037) ? t170037 : Value(less(get(get(self, NM(1062), SITE(106917)), NM(493), SITE(106918)), Value(17.0), 1)); }))) {
{
if ((!truthy(({ const Value t170038 = global(NM(122), SITE(106919)); ({ const Value t170039[] = {get(p_71814, NM(1112), SITE(106920))}; invoke(t170038, NM(785), SITE(106921), t170039, uint32_t(1)); }); })) || !truthy(({ const Value t170040 = get(p_71814, NM(1112), SITE(106922)); ({ const Value t170041[] = {TX(501)}; invoke(t170040, NM(443), SITE(106923), t170041, uint32_t(1)); }); })))) {
return null;
}
(void)(zn_71815->v = TX(501));
}
}
Value z_71817 = ((equal(zn_71815->v, TX(1145)) && equal(get(get(self, NM(1136), SITE(106925)), NM(83), SITE(106926)), TX(55))) ? Value(22.9) : ({ const Value t170043 = ({ Value t170042 = G.Z2_2196; element(t170042, zn_71815->v); }); !t170043.none() ? t170043 : get(G.Z2_2196, NM(496), SITE(106924)); })); Value E2_71818 = get(self, NM(287), SITE(106927)); double near15_71819 = (truthy(E2_71818) ? ({ Value t170044 = add(z_71817, get(E2_71818, NM(587), SITE(106928))); (num(t170044) / num(add(Value(21.5), get(E2_71818, NM(587), SITE(106929))))); }) : 1.0); const Value t170047 = listOf(({ const Value t170045 = get(self, NM(603), SITE(106930)); ({ const Value t170046[] = {Value(function(w11592, "", 1, {E2_71818, Value(near15_71819)}, 2))}; invoke(t170045, NM(16), SITE(106931), t170046, uint32_t(1)); }); })); Value a2_71820 = element(t170047, 0.0); Value b_71821 = element(t170047, 1.0); Value P15_71822 = get(self, NM(1136), SITE(106932)); Value R6_71823 = (equal(get(P15_71822, NM(83), SITE(106933)), TX(55)) ? made(SHAPE(1805), {listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)})}) : made(SHAPE(1806), {listed({Value((-55.0)), Value(55.0)}), listed({Value((-7.0)), Value(15.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value((-16.0)), Value(18.0)}), listed({Value((-40.0)), Value(40.0)}), listed({Value((-50.0)), Value(50.0)})})); const Value t170049 = listOf(({ const Value t170048 = element(R6_71823, zn_71815->v); truthy(t170048) ? t170048 : listed({Value((-50.0)), Value(50.0)}); })); Value lo_71824 = element(t170049, 0.0); Value hi_71825 = element(t170049, 1.0); Value A3_71826 = ({ const Value t170050[] = {lo_71824, add(add(a2_71820, Value((num(w_71816) / 2.0))), Value(0.6))}; call(G.max9_2189, undefined, t170050, uint32_t(2)); }); Value B14_71827 = ({ const Value t170051[] = {hi_71825, Value(((num(b_71821) - (num(w_71816) / 2.0)) - 0.6))}; call(G.min9_2188, undefined, t170051, uint32_t(2)); });
if (less(B14_71827, A3_71826, 0)) {
return (truthy(get(p_71814, NM(1115), SITE(106934))) ? made(SHAPE(1804), {({ const Value t170052[] = {Value((num(add(a2_71820, b_71821)) / 2.0)), lo_71824, hi_71825}; call(G.clamp7_2194, undefined, t170052, uint32_t(3)); }), z_71817, Value(0.0), zn_71815->v}) : null);
}
Value best2_71828 = null;
{ double n3_71832 = 0.0;
for (; (n3_71832 < 48.0); (n3_71832 = (n3_71832 + 1.0))) {
{
Value x_71833 = add(A3_71826, Value(({ double t170055 = (num(B14_71827) - num(A3_71826)); (t170055 * num(({ const Value t170054 = self; invoke(t170054, NM(1383), SITE(106935), nullptr, uint32_t(0)); }))); })));
if ((((equal(zn_71815->v, TX(272)) && !equal(get(P15_71822, NM(83), SITE(106936)), TX(55))) && less(x_71833, Value((-11.0)), 1)) && less(x_71833, Value(17.0), 0))) {
continue;
}
if (truthy(({ const Value t170060 = ({ const bool t170056 = equal(zn_71815->v, TX(1125)); !t170056 ? Value(t170056) : get(self, NM(1062), SITE(106937)); }); !truthy(t170060) ? t170060 : Value(({ Value t170059 = ({ const Value t170057[] = {Value((num(x_71833) - num(get(get(self, NM(1062), SITE(106938)), NM(7), SITE(106939)))))}; call(G.abs8_2190, undefined, t170057, uint32_t(1)); }); less(t170059, Value(({ double t170058 = (num(get(get(self, NM(1062), SITE(106940)), NM(85), SITE(106941))) / 2.0); (t170058 + (num(w_71816) / 2.0)); })), 0); })); }))) {
continue;
}
if (((equal(zn_71815->v, TX(1531)) || equal(zn_71815->v, TX(501))) && ({ Value t170063 = ({ const Value t170061[] = {Value((num(x_71833) - num(({ const Value t170062 = get(P15_71822, NM(1073), SITE(106942)); !t170062.none() ? t170062 : Value(99.0); }))))}; call(G.abs8_2190, undefined, t170061, uint32_t(1)); }); less(t170063, Value(((num(w_71816) / 2.0) + 0.5)), 0); }))) {
continue;
}
if (truthy(({ const Value t170064 = get(self, NM(3147), SITE(106943)); ({ const Value t170065[] = {Value(function(w11593, "", 1, {Value(reinterpret_cast<uint64_t>(zn_71815), 0), x_71833, w_71816}, 2))}; invoke(t170064, NM(73), SITE(106944), t170065, uint32_t(1)); }); }))) {
continue;
}
if (!truthy(({ const Value t170066 = self; ({ const Value t170067[] = {x_71833, z_71817, w_71816, Value((n3_71832 > 43.0))}; invoke(t170066, NM(1857), SITE(106945), t170067, uint32_t(4)); }); }))) {
continue;
}
Value cover3_71834 = ({ const Value t170068 = self; ({ const Value t170069[] = {x_71833, z_71817, Value(((equal(get(p_71814, NM(61), SITE(106946)), Value(0.0)) && less(w_71816, Value(3.0), 0)) ? 0.5 : 1.0))}; invoke(t170068, NM(3152), SITE(106947), t170069, uint32_t(3)); }); });
if (less(cover3_71834, Value(0.05), 1)) {
{
if ((!truthy(best2_71828) || less(cover3_71834, get(best2_71828, NM(1063), SITE(106948)), 0))) {
(void)(best2_71828 = made(SHAPE(1807), {x_71833, z_71817, w_71816, zn_71815->v, cover3_71834}));
}
continue;
}
}
return made(SHAPE(1804), {x_71833, z_71817, w_71816, zn_71815->v});
}
} }
if (truthy(best2_71828)) {
return best2_71828;
}
return (truthy(get(p_71814, NM(1115), SITE(106950))) ? made(SHAPE(1804), {add(A3_71826, Value(({ double t170071 = (num(B14_71827) - num(A3_71826)); (t170071 * num(({ const Value t170070 = self; invoke(t170070, NM(1383), SITE(106949), nullptr, uint32_t(0)); }))); }))), z_71817, Value(0.0), zn_71815->v}) : null);
}
// clothes 70483
Value w11633(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71978 = c[0]; Value a2_71979 = c[1]; 
return (!truthy(({ const Value t170410[] = {K2_71978, a2_71979}; call(G.outside_2209, undefined, t170410, uint32_t(2)); })) ? null : (truthy(get(a2_71979, NM(1152), SITE(107246))) ? ({ const Value t170408 = ({ const Value t170405[] = {({ Value t170406 = G.BEASTS_1948; element(t170406, get(a2_71979, NM(1152), SITE(107244))); })}; call(G.DRESS_2042, undefined, t170405, uint32_t(1)); }); !truthy(t170408) ? t170408 : ({ const Value t170407[] = {get(a2_71979, NM(80), SITE(107245))}; call(G.coat_2043, undefined, t170407, uint32_t(1)); }); }) : ({ const Value t170409[] = {K2_71978, a2_71979}; call(G.outfit_2045, undefined, t170409, uint32_t(2)); })));
}
// cooler 70722
Value w11667(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72204 = c[0]; Value a2_72205 = c[1]; Value x_72206 = c[2]; Value y_72207 = c[3]; Value m3_72208 = c[4]; Value t_72209 = c[5]; Value line10_72210 = c[6]; 
Value P15_72211 = ({ const Value t170701[] = {K2_72204, a2_72205, x_72206, y_72207, m3_72208, line10_72210}; call(G.pen2_2212, undefined, t170701, uint32_t(6)); });
(void)({ const Value t170702 = P15_72211; ({ const Value t170703[] = {Value((-0.25)), Value(0.0), Value(0.5), Value(0.3), ({ const Value t170704[] = {({ const Value t170705 = get(a2_72205, NM(512), SITE(107380)); truthy(t170705) ? t170705 : TX(1277); })}; call(t_72209, undefined, t170704, uint32_t(1)); })}; invoke(t170702, NM(476), SITE(107381), t170703, uint32_t(5)); }); });
(void)({ const Value t170706 = P15_72211; ({ const Value t170707[] = {Value((-0.27)), Value(0.3), Value(0.54), Value(0.07), ({ const Value t170708[] = {TX(1447)}; call(t_72209, undefined, t170708, uint32_t(1)); })}; invoke(t170706, NM(476), SITE(107382), t170707, uint32_t(5)); }); });
return undefined;
}
// draw 72125
Value w11738(const Call& c) { Globals& G = *now_; (void)c;   const Value k_72697 = c.fn->held_()[0];  Value c2_72698 = c[0]; Value x_72699 = c[1]; Value y_72700 = c[2]; Value m3_72701 = c[3]; Value o_72702 = c[4]; 
return f1925(c2_72698, k_72697, x_72699, y_72700, m3_72701, ({ Obj* t171848 = object(2); copyInto(t171848, o_72702); t171848->put(NM(1200), ({ const Value t171849[] = {element(G.WILD3_2230, k_72697), get(o_72702, NM(372), SITE(108150)), made(SHAPE(1814), {get(o_72702, NM(49), SITE(108151)), ({ const Value t171851 = get(o_72702, NM(1223), SITE(108152)); !truthy(t171851) ? t171851 : ({ Obj* t171850 = object(2); copyInto(t171850, get(element(G.WILD3_2230, k_72697), NM(178), SITE(108153))); copyInto(t171850, get(o_72702, NM(1223), SITE(108154))); Value{t171850}; }); })})}; call(G.tint2_2234, undefined, t171849, uint32_t(3)); })); Value{t171848}; }));
}
// soon2 72248
Value w11752(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value s2_72769 = c.fn->held_()[0]; const Value v_72770 = c.fn->held_()[1]; const Value len3_72771 = c.fn->held_()[2]; const Value cars6_72772 = c.fn->held_()[3];  Value X_72781 = c[0]; Value own9_72782 = c[1]; 
Box* t_72783 = box(Value(99.0));

if (!equal(own9_72782, get(self, NM(159), SITE(108398)))) {
(void)f11753((({ double t172091 = ({ double t172090 = (num(X_72781) - num(s2_72769)); (t172090 * Jsign(num(({ const Value t172089 = v_72770; truthy(t172089) ? t172089 : Value(1.0); })))); }); (t172091 - (num(len3_72771) / 2.0)); }) - 1.2), Value(std::fabs(num(v_72770))), len3_72771, t_72783);
}
for (Walk t172092(cars6_72772); t172092.next();) { Value o_72789 = t172092.now();
if (((!truthy(get(o_72789, NM(780), SITE(108399))) && equal(Value((less(get(o_72789, NM(370), SITE(108400)), Value(0.0), 1) && less(({ const Value t172093 = get(o_72789, NM(81), SITE(108401)); truthy(t172093) ? t172093 : Value(0.0); }), Value((-0.5)), 1))), own9_72782)) && (std::fabs((num(get(o_72789, NM(103), SITE(108402))) - num(X_72781))) < 420.0))) {
(void)({ double t172096 = (({ double t172095 = ({ double t172094 = (num(X_72781) - num(get(o_72789, NM(103), SITE(108403)))); (t172094 * num(get(o_72789, NM(370), SITE(108404)))); }); (t172095 - (num(get(o_72789, NM(85), SITE(108405))) / 2.0)); }) - 1.2); Value t172097 = get(o_72789, NM(296), SITE(108406)); f11753(t172096, t172097, get(o_72789, NM(85), SITE(108407)), t_72783); });
}
}
return t_72783->v;
}
// drainer 72590
Value w11801(const Call& c) { Globals& G = *now_; (void)c;      
return G.drainer_2463;
}
// mouse 72609
Value w11820(const Call& c) { Globals& G = *now_; (void)c;      
return G.mouse_2457;
}
// chair 75738
Value w12030(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74087 = c[0]; Value e_74088 = c[1]; Value c2_74089 = c[2]; Value P15_74090 = c[3]; Value t_74091 = c[4]; 
(void)({ const Value t175068 = c2_74089; ({ const Value t175069[] = {Value((num(t_74091) * num(get(e_74088, NM(412), SITE(110515)))))}; invoke(t175068, NM(279), SITE(110516), t175069, uint32_t(1)); }); });
(void)({ const Value t175070 = self; ({ const Value t175071[] = {c2_74089, ({ const Value t175072[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(P15_74090, undefined, t175072, uint32_t(1)); }), Value((-0.45))}; invoke(t175070, NM(801), SITE(110517), t175071, uint32_t(3)); }); });
return undefined;
}
// foot8 76499
Value w12091(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value q2_74371 = c.fn->held_()[0]; const double slim4_74386 = num(c.fn->held_()[1]); const Value time_74377 = c.fn->held_()[2]; const Value c2_74372 = c.fn->held_()[3]; const Value K2_74370 = c.fn->held_()[4]; const Value z_74379 = c.fn->held_()[5]; const double m3_74380 = num(c.fn->held_()[6]); const Value soil_74391 = c.fn->held_()[7]; const double dusty2_74397 = num(c.fn->held_()[8]); const Value G22_74381 = c.fn->held_()[9];  Value front7_74429 = c[0]; Value a2_74430 = c[1]; 
double R6_74431 = (num(get(q2_74371, NM(61), SITE(111435))) * slim4_74386);
{ double i_74432 = 0.0;
for (; (i_74432 < 14.0); (i_74432 = (i_74432 + 1.0))) {
{
const Value t176303 = listOf(f418(time_74377, Value(0.45), Value(i_74432), Value(86.0))); Value u_74433 = element(t176303, 0.0); Value r4_74434 = element(t176303, 1.0); double an2_74435 = ({ double t176306 = ({ Value t176305 = ({ const Value t176304[] = {Value(1.0)}; call(r4_74434, undefined, t176304, uint32_t(1)); }); (num(t176305) * G.TAU27_2380); }); (t176306 + (num(time_74377) * 1.7)); }); bool F6_74436 = (std::sin(an2_74435) > 0.0);
if (!equal(Value(F6_74436), front7_74429)) {
continue;
}
double d_74437 = ((R6_74431 * (1.1 + (1.6 * num(u_74433)))) + 6.0);
(void)({ const Value t176307 = get(self, NM(296), SITE(111436)); ({ const Value t176308[] = {c2_74372, add(({ const Value t176309 = K2_74370; ({ const Value t176310[] = {get(q2_74371, NM(477), SITE(111437)), z_74379}; invoke(t176309, NM(592), SITE(111438), t176310, uint32_t(2)); }); }), Value(((std::cos(an2_74435) * d_74437) * m3_74380))), f12085(Value((4.0 + ((34.0 * num(u_74433)) * (1.0 + (R6_74431 / 40.0))))), K2_74370, G22_74381, z_74379), Value(((((R6_74431 * 1.1) + 20.0) * m3_74380) * (0.7 + (0.8 * num(u_74433))))), Value((((15.0 + (R6_74431 * 0.7)) * m3_74380) * num(add(Value(0.6), u_74433)))), soil_74391, Value(((num(a2_74430) * (1.0 - num(u_74433))) * dusty2_74397))}; invoke(t176307, NM(211), SITE(111439), t176308, uint32_t(7)); }); });
}
} }
return undefined;
}
// stones 77360
Value w12154(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75175 = c[0]; Value A3_75176 = c[1]; 
const Value t177595 = K2_75175; needObject(t177595); Value c2_75177 = get(t177595, NM(186), SITE(112587)); Value box11_75178 = get(t177595, NM(476), SITE(112588)); Value css12_75179 = get(t177595, NM(555), SITE(112589)); Value mixc18_75180 = get(t177595, NM(556), SITE(112590)); Value L5_75181 = get(t177595, NM(207), SITE(112591)); Value here3_75182 = get(t177595, NM(501), SITE(112592)); Value f3_75183 = get(t177595, NM(116), SITE(112593)); Value dz_75184 = get(t177595, NM(587), SITE(112594)); Value WHITE36_75185 = get(t177595, NM(1225), SITE(112595)); Value PX_75186 = get(t177595, NM(592), SITE(112596)); Value PY_75187 = get(t177595, NM(593), SITE(112597)); Value world_75188 = get(t177595, NM(500), SITE(112598)); Value time_75189 = get(t177595, NM(502), SITE(112599)); Value h4_75190 = get(here3_75182, NM(1368), SITE(112600)); Value own9_75191 = ({ const Value t177596 = get(get(K2_75175, NM(268), SITE(112601)), NM(296), SITE(112602)); truthy(t177596) ? t177596 : Value(0.0); }); Value speed_75192 = ({ Value t177599 = ({ const Value t177597 = self; ({ const Value t177598[] = {own9_75191}; invoke(t177597, NM(446), SITE(112603), t177598, uint32_t(1)); }); }); add(t177599, get(here3_75182, NM(578), SITE(112604))); }); double climb_75193 = (num(own9_75191) * num(({ const Value t177600 = get(here3_75182, NM(674), SITE(112605)); truthy(t177600) ? t177600 : Value(0.0); }))); Value sky3_75194 = ({ const Value t177601 = self; ({ const Value t177602[] = {K2_75175}; invoke(t177601, NM(3235), SITE(112606), t177602, uint32_t(1)); }); }); double big4_75195 = ({ double t177604 = std::sqrt((({ Value t177603 = get(box11_75178, NM(4), SITE(112607)); (num(t177603) * num(get(box11_75178, NM(140), SITE(112608)))); }) / 100000.0)); (t177604 * num(get(self, NM(802), SITE(112609)))); }); double fall3_75196 = 14.0; double fast_75197 = (fall3_75196 / 8.5); Value expo_75198 = ({ const Value t177605[] = {Value((1.15 * num(({ const Value t177606 = get(self, NM(1164), SITE(112610)); truthy(t177606) ? t177606 : Value(0.0); })))), Value(0.012), Value(0.02)}; call(G.clamp4_264, undefined, t177605, uint32_t(3)); }); Value ice_75199 = ({ const Value t177607[] = {get(L5_75181, NM(49), SITE(112611)), WHITE36_75185, Value(0.75)}; call(mixc18_75180, undefined, t177607, uint32_t(3)); });
(void)({ const Value t177608 = TX(225); set(c2_75177, NM(325), t177608, SITE(112612)); t177608; });
for (Walk t177609(listed({listed({Value(((120.0 * num(h4_75190)) * big4_75195)), Value(36.0), Value(80.0), Value(0.8), Value(0.55)}), listed({Value(((80.0 * num(h4_75190)) * big4_75195)), Value(14.0), Value(35.0), Value(1.35), Value(0.8)})})); t177609.next();) { const Value t177610 = listOf(t177609.now()); Value n3_75203 = element(t177610, 0.0); Value z0_75204 = element(t177610, 1.0); Value z1_75205 = element(t177610, 2.0); Value w_75206 = element(t177610, 3.0); Value al_75207 = element(t177610, 4.0);
{
(void)({ const Value t177611 = c2_75177; invoke(t177611, NM(119), SITE(112613), nullptr, uint32_t(0)); });
double N8_75208 = Jround((num(n3_75203) * num(({ const Value t177612 = sky3_75194; ({ const Value t177613[] = {Value((num(add(z0_75204, z1_75205)) / 2.0))}; invoke(t177612, NM(147), SITE(112614), t177613, uint32_t(1)); }); }))));
{ double i_75209 = 0.0;
for (; (i_75209 < N8_75208); (i_75209 = (i_75209 + 1.0))) {
{
double k_75210 = (0.75 + (0.5 * num(({ const Value t177615[] = {Value(63.0), Value(i_75209), z0_75204}; call(G.hash_268, undefined, t177615, uint32_t(3)); })))); Value p_75211 = ({ const Value t177616 = sky3_75194; ({ const Value t177617[] = {add(z0_75204, Value(({ double t177619 = (num(z1_75205) - num(z0_75204)); (t177619 * num(({ const Value t177618[] = {Value(61.0), Value(i_75209), z0_75204}; call(G.hash_268, undefined, t177618, uint32_t(3)); }))); }))), ({ const Value t177620[] = {Value(62.0), Value(i_75209), z0_75204}; call(G.hash_268, undefined, t177620, uint32_t(3)); }), add(add(Value((i_75209 * 200.0)), z0_75204), Value(13.0)), Value((fast_75197 * k_75210)), Value(0.0), Value(0.0)}; invoke(t177616, NM(81), SITE(112615), t177617, uint32_t(6)); }); });
if (!truthy(p_75211)) {
continue;
}
double dx_75212 = ({ double t177621 = (num(speed_75192) * num(expo_75198)); (t177621 * num(get(p_75211, NM(302), SITE(112616)))); }); double dy_75213 = ({ double t177622 = (((fall3_75196 * k_75210) + climb_75193) * num(expo_75198)); (t177622 * num(get(p_75211, NM(302), SITE(112617)))); }); Value l_75214 = ({ const Value t177623[] = {Value(dx_75212), Value(dy_75213), Value(34.0)}; call(G.cut2_2388, undefined, t177623, uint32_t(3)); });
(void)({ const Value t177624 = c2_75177; ({ const Value t177625[] = {get(p_75211, NM(7), SITE(112618)), get(p_75211, NM(8), SITE(112619))}; invoke(t177624, NM(326), SITE(112620), t177625, uint32_t(2)); }); });
(void)({ const Value t177626 = c2_75177; ({ const Value t177627[] = {({ Value t177628 = get(p_75211, NM(7), SITE(112621)); add(t177628, Value((dx_75212 * num(l_75214)))); }), Value(({ Value t177629 = get(p_75211, NM(8), SITE(112622)); (num(t177629) - (dy_75213 * num(l_75214))); }))}; invoke(t177626, NM(276), SITE(112623), t177627, uint32_t(2)); }); });
}
} }
(void)({ const Value t177631 = ({ const Value t177630[] = {ice_75199, Value((num(al_75207) * (0.5 + (0.5 * num(get(L5_75181, NM(576), SITE(112624)))))))}; call(css12_75179, undefined, t177630, uint32_t(2)); }); set(c2_75177, NM(289), t177631, SITE(112625)); t177631; });
(void)({ const Value t177632 = w_75206; set(c2_75177, NM(290), t177632, SITE(112626)); t177632; });
(void)({ const Value t177633 = c2_75177; invoke(t177633, NM(291), SITE(112627), nullptr, uint32_t(0)); });
}
}
double P15_75200 = (((num(get(box11_75178, NM(4), SITE(112628))) * 62.0) / num(f3_75183)) + 6.0);
(void)({ const Value t177634 = c2_75177; invoke(t177634, NM(119), SITE(112629), nullptr, uint32_t(0)); });
{ double i_75218 = 0.0; double n3_75219 = Jround(({ double t177637 = ((90.0 * num(h4_75190)) * big4_75195); (t177637 * Jmax(1.0, (P15_75200 / ({ Value t177636 = get(K2_75175, NM(499), SITE(112630)); (num(t177636) - num(get(K2_75175, NM(498), SITE(112631)))); })))); }));
for (; (i_75218 < n3_75219); (i_75218 = (i_75218 + 1.0))) {
{
double top3_75220 = (0.06 + (0.42 * Jpow(num(({ const Value t177638[] = {Value(64.0), Value(i_75218)}; call(G.hash_268, undefined, t177638, uint32_t(2)); })), 2.0))); double T6_75221 = (2.0 * std::sqrt(((2.0 * top3_75220) / 9.81))); Value u_75222 = ({ double t177640 = (num(time_75189) / (T6_75221 + 0.25)); add(Value(t177640), ({ const Value t177639[] = {Value(65.0), Value(i_75218)}; call(G.hash_268, undefined, t177639, uint32_t(2)); })); }); double j_75223 = std::floor(num(u_75222)); double t_75224 = ((num(u_75222) - j_75223) * (T6_75221 + 0.25));
if ((t_75224 > T6_75221)) {
continue;
}
double z_75225 = (23.0 + (16.0 * num(({ const Value t177641[] = {Value(66.0), Value(i_75218), Value(j_75223)}; call(G.hash_268, undefined, t177641, uint32_t(3)); })))); Value X_75226 = ({ Value t177647 = ({ Value t177644 = get(K2_75175, NM(498), SITE(112632)); add(t177644, Value(Jmod((Jmod(({ double t177643 = (num(({ const Value t177642[] = {Value(67.0), Value(i_75218), Value(j_75223)}; call(G.hash_268, undefined, t177642, uint32_t(3)); })) * P15_75200); (t177643 - num(get(K2_75175, NM(498), SITE(112633)))); }), P15_75200) + P15_75200), P15_75200))); }); add(t177647, Value((({ double t177646 = (num(({ const Value t177645[] = {Value(68.0), Value(i_75218), Value(j_75223)}; call(G.hash_268, undefined, t177645, uint32_t(3)); })) - 0.5); (t177646 + (num(get(here3_75182, NM(578), SITE(112634))) * 0.04)); }) * t_75224))); }); double m3_75227 = (num(f3_75183) / num(add(Value(z_75225), dz_75184)));
(void)({ Value t177652 = ({ const Value t177648[] = {X_75226, Value(z_75225)}; call(PX_75186, undefined, t177648, uint32_t(2)); }); f12155(t177652, ({ const Value t177649[] = {Value((num(add(({ const Value t177650 = world_75188; ({ const Value t177651[] = {X_75226}; invoke(t177650, NM(42), SITE(112635), t177651, uint32_t(1)); }); }), Value((std::sqrt(((2.0 * 9.81) * top3_75220)) * t_75224)))) - ((4.905 * t_75224) * t_75224))), Value(z_75225)}; call(PY_75187, undefined, t177649, uint32_t(2)); }), Jmax(0.55, (0.014 * m3_75227)), c2_75177); });
}
} }
Value B14_75202 = ({ Value t177653 = G.ART2_708; element(t177653, get(get(K2_75175, NM(268), SITE(112636)), NM(83), SITE(112637))); });
if (truthy(({ const Value t177654 = B14_75202; !truthy(t177654) ? t177654 : Value(less(lengthOf(B14_75202, SITE(112638)), Value(2.9), 1)); }))) {
{ double i_75228 = 0.0; double n3_75229 = Jround((16.0 * num(h4_75190)));
for (; (i_75228 < n3_75229); (i_75228 = (i_75228 + 1.0))) {
{
double top3_75230 = (0.1 + (0.5 * num(({ const Value t177656[] = {Value(71.0), Value(i_75228)}; call(G.hash_268, undefined, t177656, uint32_t(2)); })))); double vy_75231 = std::sqrt(((2.0 * 9.81) * top3_75230)); double T6_75232 = (0.42 + (0.2 * num(({ const Value t177657[] = {Value(72.0), Value(i_75228)}; call(G.hash_268, undefined, t177657, uint32_t(2)); })))); Value u_75233 = ({ double t177659 = (num(time_75189) / T6_75232); add(Value(t177659), ({ const Value t177658[] = {Value(73.0), Value(i_75228)}; call(G.hash_268, undefined, t177658, uint32_t(2)); })); }); double j_75234 = std::floor(num(u_75233)); double t_75235 = ((num(u_75233) - j_75234) * T6_75232); double q2_75236 = (num(({ const Value t177660[] = {Value(74.0), Value(i_75228), Value(j_75234)}; call(G.hash_268, undefined, t177660, uint32_t(3)); })) - 0.5); double y_75237 = ({ Value t177662 = get(B14_75202, NM(42), SITE(112639)); (num(t177662) * num(((q2_75236 > 0.2) ? ({ const Value t177661[] = {Value(0.7), Value(0.56), Value(((q2_75236 - 0.2) / 0.3))}; call(G.mix3_265, undefined, t177661, uint32_t(3)); }) : Value(((q2_75236 > 0.08) ? 0.84 : ((q2_75236 < (-0.4)) ? 0.72 : 0.97)))))); });
(void)({ Value t177669 = ({ Value t177667 = get(A3_75176, NM(1284), SITE(112640)); add(t177667, Value(({ double t177666 = ({ double t177665 = ({ double t177664 = (q2_75236 * num(get(A3_75176, NM(85), SITE(112641)))); (t177664 + (((num(({ const Value t177663[] = {Value(75.0), Value(i_75228), Value(j_75234)}; call(G.hash_268, undefined, t177663, uint32_t(3)); })) - 0.5) * 1.6) * t_75235)); }); (t177665 - (((num(speed_75192) * 0.35) * t_75235) * t_75235)); }); (t177666 * num(get(A3_75176, NM(1062), SITE(112642)))); }))); }); double t177670 = ({ Value t177668 = get(A3_75176, NM(1619), SITE(112643)); (num(t177668) - (Jmax(0.0, ((y_75237 + (vy_75231 * t_75235)) - ((4.905 * t_75235) * t_75235))) * num(get(A3_75176, NM(1062), SITE(112644))))); }); f12155(t177669, Value(t177670), Jmax(0.6, (0.015 * num(get(A3_75176, NM(1062), SITE(112645))))), c2_75177); });
}
} }
}
(void)({ const Value t177672 = ({ const Value t177671[] = {ice_75199, Value((0.9 * (0.45 + (0.55 * num(get(L5_75181, NM(576), SITE(112646)))))))}; call(css12_75179, undefined, t177671, uint32_t(2)); }); set(c2_75177, NM(27), t177672, SITE(112647)); t177672; });
(void)({ const Value t177673 = c2_75177; invoke(t177673, NM(204), SITE(112648), nullptr, uint32_t(0)); });
(void)({ const Value t177674 = c2_75177; invoke(t177674, NM(119), SITE(112649), nullptr, uint32_t(0)); });
for (Walk t177675(listed({Value(24.0), Value(26.0), Value(28.6), Value(31.9), Value(34.9), Value(37.0), Value(40.0)})); t177675.next();) { Value z_75238 = t177675.now();
{
double m3_75239 = (num(f3_75183) / num(add(z_75238, dz_75184))); double G22_75240 = 0.42;
if (less(get(K2_75175, NM(645), SITE(112650)), Value(14.0), 1)) {
break;
}
{ double i_75241 = std::floor((num(get(K2_75175, NM(498), SITE(112651))) / G22_75240));
for (; ({ double t177677 = i_75241; (t177677 <= (num(get(K2_75175, NM(499), SITE(112652))) / G22_75240)); }); (i_75241 = (i_75241 + 1.0))) {
{
Value q2_75242 = ({ const Value t177678[] = {get(world_75188, NM(492), SITE(112653)), Value(double(i32((2150.0 + (num(z_75238) * 10.0))) | i32(0.0))), Value(i_75241)}; call(G.hash_268, undefined, t177678, uint32_t(3)); });
if (less(q2_75242, Value((0.75 * num(h4_75190))), 1)) {
continue;
}
double X_75243 = ({ double t177679 = (i_75241 * G22_75240); (t177679 + ((G22_75240 * num(q2_75242)) * 1.3)); }); double r4_75244 = Jmax(0.45, (0.012 * m3_75239));
(void)({ const Value t177680 = c2_75177; ({ const Value t177681[] = {Value((num(({ const Value t177682[] = {Value(X_75243), z_75238}; call(PX_75186, undefined, t177682, uint32_t(2)); })) - r4_75244)), Value((num(({ const Value t177683[] = {({ const Value t177684 = world_75188; ({ const Value t177685[] = {Value(X_75243)}; invoke(t177684, NM(42), SITE(112654), t177685, uint32_t(1)); }); }), add(z_75238, Value((0.8 * (num(({ const Value t177686[] = {get(world_75188, NM(492), SITE(112655)), Value(2151.0), Value(i_75241), z_75238}; call(G.hash_268, undefined, t177686, uint32_t(4)); })) - 0.5))))}; call(PY_75187, undefined, t177683, uint32_t(2)); })) - r4_75244)), Value((2.0 * r4_75244)), Value((1.6 * r4_75244))}; invoke(t177680, NM(120), SITE(112656), t177681, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t177688 = ({ const Value t177687[] = {ice_75199, Value((0.55 * (0.45 + (0.55 * num(get(L5_75181, NM(576), SITE(112657)))))))}; call(css12_75179, undefined, t177687, uint32_t(2)); }); set(c2_75177, NM(27), t177688, SITE(112658)); t177688; });
(void)({ const Value t177689 = c2_75177; invoke(t177689, NM(204), SITE(112659), nullptr, uint32_t(0)); });
(void)({ const Value t177690 = TX(241); set(c2_75177, NM(325), t177690, SITE(112660)); t177690; });
return undefined;
}
// function 77753
Value w12192(const Call& c) { (void)c;   const Value s2_75484 = c.fn->held_()[0]; const Value R6_75485 = c.fn->held_()[1];  Value p2_75487 = c[0]; 
return ({ const Value t178079 = p2_75487; ({ const Value t178080[] = {({ const Value t178081 = get(s2_75484, NM(349), SITE(112943)); !t178081.none() ? t178081 : Value(1.0); }), Value(function(w12193, "", 0, {p2_75487, R6_75485, s2_75484}, 2))}; invoke(t178079, NM(1191), SITE(112944), t178080, uint32_t(2)); }); });
}
// brick 78339
Value w12262(const Call& c) { (void)c;     Value p_75716 = c[0]; Value t178879 = c[1]; if (t178879.undef()) t178879 = TX(4088); Value c2_75717 = t178879; 
(void)({ const Value t178880 = p_75716; ({ const Value t178881[] = {Value(0.0), Value(0.0), Value(0.215), Value(0.065), c2_75717}; invoke(t178880, NM(61), SITE(113370), t178881, uint32_t(5)); }); });
(void)({ const Value t178882 = p_75716; ({ const Value t178883[] = {listed({listed({Value(0.01), Value(0.055)}), listed({Value(0.205), Value(0.055)})}), TX(5764), Value(0.008)}; invoke(t178882, NM(117), SITE(113371), t178883, uint32_t(3)); }); });
return undefined;
}
// lampAt 80725
Value w12419(const Call& c) { Globals& G = *now_; (void)c;     Value e_76423 = c[0]; Value r4_76424 = c[1]; Value from4_76425 = c[2]; Value to2_76426 = c[3]; Value t180158 = c[4]; if (t180158.undef()) t180158 = Value(0.16); Value soft9_76427 = t180158; 
Value u_76428 = ({ const Value t180159[] = {Value(((num(({ const Value t180160[] = {from4_76425, to2_76426, r4_76424}; call(G.mix3_265, undefined, t180160, uint32_t(3)); })) - num(e_76423)) / num(soft9_76427)))}; call(G.clamp4_264, undefined, t180159, uint32_t(1)); });
return (less(u_76428, Value(0.0), 2) ? Value(0.0) : (less(u_76428, Value(1.0), 3) ? Value(1.0) : ({ const Value t180161[] = {u_76428}; call(G.S12_2591, undefined, t180161, uint32_t(1)); })));
}
// isola 87004
Value w12546(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77196 = c[0]; Value i_77197 = c[1]; Value T6_77198 = c[2]; 
Value R6_77199 = ({ const Value t181820[] = {K2_77196}; call(G.river3_2693, undefined, t181820, uint32_t(1)); });
if (!truthy(R6_77199)) {
return undefined;
}
Value B14_77200 = ({ const Value t181821[] = {get(K2_77196, NM(500), SITE(115144)), get(i_77197, NM(103), SITE(115145))}; call(G.far3_1205, undefined, t181821, uint32_t(2)); }); double z_77201 = Jmin(470.0, (num(B14_77200) * (0.5 + (0.14 * num(({ const Value t181822 = T6_77198; ({ const Value t181823[] = {Value(6.0)}; invoke(t181822, NM(61), SITE(115146), t181823, uint32_t(1)); }); }))))));
if ((less(B14_77200, Value(420.0), 0) || ({ Value t181826 = ({ const Value t181824 = get(K2_77196, NM(104), SITE(115147)); ({ const Value t181825[] = {get(i_77197, NM(103), SITE(115148)), Value(z_77201)}; invoke(t181824, NM(81), SITE(115149), t181825, uint32_t(2)); }); }); less(t181826, Value((num(get(R6_77199, NM(702), SITE(115150))) - 1.0)), 1); }))) {
return undefined;
}
double m3_77202 = ({ Value t181827 = get(K2_77196, NM(116), SITE(115151)); (num(t181827) / num(add(Value(z_77201), get(K2_77196, NM(587), SITE(115152))))); }); Value P15_77203 = ({ const Value t181828[] = {K2_77196, ({ Obj* t181829 = object(4); copyInto(t181829, T6_77198); t181829->put(NM(477), ({ const Value t181830 = K2_77196; ({ const Value t181831[] = {get(i_77197, NM(103), SITE(115153)), Value(z_77201)}; invoke(t181830, NM(592), SITE(115154), t181831, uint32_t(2)); }); })); t181829->put(NM(8), ({ const Value t181832 = K2_77196; ({ const Value t181833[] = {get(R6_77199, NM(702), SITE(115155)), Value(z_77201)}; invoke(t181832, NM(593), SITE(115156), t181833, uint32_t(2)); }); })); t181829->put(NM(302), Value(m3_77202)); Value{t181829}; }), made(SHAPE(1889), {Value((less(({ const Value t181834 = T6_77198; ({ const Value t181835[] = {Value(1.0)}; invoke(t181834, NM(61), SITE(115157), t181835, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.8)})}; call(G.kit2_2704, undefined, t181828, uint32_t(3)); });
(void)({ const Value t181836 = P15_77203; ({ const Value t181837[] = {listed({listed({Value((-122.0)), Value((-1.0))}), listed({Value((-116.0)), Value(3.0)}), listed({Value(116.0), Value(3.0)}), listed({Value(124.0), Value((-1.0))})}), G.STONE2_2696}; invoke(t181836, NM(562), SITE(115158), t181837, uint32_t(2)); }); });
(void)({ const Value t181838 = P15_77203; ({ const Value t181839[] = {Value((-106.0)), Value(3.0), Value(84.0), Value(17.0), listed({Value(226.0), Value(206.0), Value(166.0)})}; invoke(t181838, NM(476), SITE(115159), t181839, uint32_t(5)); }); });
(void)({ const Value t181840 = P15_77203; ({ const Value t181841[] = {Value((-103.0)), Value(5.0), Value(17.0), Value(3.0), Value(4.8), Value(5.0), Value(1.7), Value(2.8), get(i_77197, NM(492), SITE(115160))}; invoke(t181840, NM(569), SITE(115161), t181841, uint32_t(9)); }); });
(void)({ const Value t181842 = P15_77203; ({ const Value t181843[] = {listed({listed({Value((-108.0)), Value(20.0)}), listed({Value((-103.0)), Value(24.0)}), listed({Value((-26.0)), Value(24.0)}), listed({Value((-20.0)), Value(20.0)})}), ({ const Value t181844 = P15_77203; ({ const Value t181845[] = {G.TERRA_2695}; invoke(t181844, NM(565), SITE(115162), t181845, uint32_t(1)); }); })}; invoke(t181842, NM(562), SITE(115163), t181843, uint32_t(2)); }); });
(void)({ const Value t181846 = P15_77203; ({ const Value t181847[] = {Value((-72.0)), Value(20.0), Value(16.0), Value(9.0), listed({Value(226.0), Value(206.0), Value(166.0)})}; invoke(t181846, NM(476), SITE(115164), t181847, uint32_t(5)); }); });
(void)({ const Value t181848 = P15_77203; ({ const Value t181849[] = {listed({listed({Value((-74.0)), Value(29.0)}), listed({Value((-64.0)), Value(35.0)}), listed({Value((-54.0)), Value(29.0)})}), ({ const Value t181850 = P15_77203; ({ const Value t181851[] = {G.TERRA_2695}; invoke(t181850, NM(565), SITE(115165), t181851, uint32_t(1)); }); })}; invoke(t181848, NM(562), SITE(115166), t181849, uint32_t(2)); }); });
{ double e_77204 = 0.0;
for (; (e_77204 < 5.0); (e_77204 = (e_77204 + 1.0))) {
(void)({ const Value t181853 = P15_77203; ({ const Value t181854[] = {Value((20.0 + (e_77204 * 8.0))), Value((3.0 + (e_77204 * 5.0))), Value((84.0 - (e_77204 * 16.0))), Value(5.0), (truthy(double(i32(e_77204) & i32(1.0))) ? listed({Value(128.0), Value(148.0), Value(96.0)}) : listed({Value(214.0), Value(206.0), Value(188.0)}))}; invoke(t181853, NM(476), SITE(115167), t181854, uint32_t(5)); }); });
} }
{ double e_77205 = 0.0;
for (; (e_77205 < 9.0); (e_77205 = (e_77205 + 1.0))) {
if (!(e_77205 == 4.0)) {
(void)({ const Value t181856[] = {P15_77203, Value((24.0 + (e_77205 * 9.4))), Value((6.0 + (({ double t181857 = e_77205; Jmin(t181857, (8.0 - e_77205)); }) * 5.0))), Value(9.0), Value(e_77205)}; call(G.cypress_2702, undefined, t181856, uint32_t(5)); });
}
} }
(void)({ const Value t181858 = P15_77203; ({ const Value t181859[] = {Value(56.0), Value(28.0), Value(12.0), Value(7.0), listed({Value(214.0), Value(206.0), Value(188.0)})}; invoke(t181858, NM(476), SITE(115168), t181859, uint32_t(5)); }); });
(void)({ const Value t181860 = P15_77203; ({ const Value t181861[] = {Value((-10.0)), Value(3.0), Value(17.0), TX(225), Value(1.0)}; invoke(t181860, NM(574), SITE(115169), t181861, uint32_t(5)); }); });
(void)({ const Value t181862 = P15_77203; ({ const Value t181863[] = {Value(4.0), Value(3.0), Value(20.0), TX(225), Value(2.0)}; invoke(t181862, NM(574), SITE(115170), t181863, uint32_t(5)); }); });
(void)({ const Value t181864 = P15_77203; ({ const Value t181865[] = {Value(12.0), Value(3.0), Value(14.0), TX(225), Value(4.0)}; invoke(t181864, NM(574), SITE(115171), t181865, uint32_t(5)); }); });
(void)({ const Value t181866 = P15_77203; ({ const Value t181867[] = {listed({listed({Value((-106.0)), Value(3.0)}), listed({Value((-106.0)), Value(20.0)}), listed({Value((-22.0)), Value(20.0)}), listed({Value((-22.0)), Value(3.0)})}), Value(0.4), Value(0.1)}; invoke(t181866, NM(567), SITE(115172), t181867, uint32_t(3)); }); });
(void)({ const Value t181868[] = {K2_77196, P15_77203, Value((-116.0)), Value(118.0), Value(12.0)}; call(G.mirror3_1168, undefined, t181868, uint32_t(5)); });
return undefined;
}
// cograil 87114
Value w12553(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77253 = c[0]; Value i_77254 = c[1]; Value T6_77255 = c[2]; 
Value R6_77256 = ({ const Value t182044[] = {K2_77253}; call(G.river3_2693, undefined, t182044, uint32_t(1)); }); Value z0_77257 = (truthy(R6_77256) ? Value(Jmax(300.0, num(add(({ const Value t182045[] = {get(K2_77253, NM(500), SITE(115282)), get(i_77254, NM(103), SITE(115283))}; call(G.far3_1205, undefined, t182045, uint32_t(2)); }), Value(26.0))))) : get(i_77254, NM(493), SITE(115284))); double d_77258 = (less(({ const Value t182046 = T6_77255; ({ const Value t182047[] = {Value(1.0)}; invoke(t182046, NM(61), SITE(115285), t182047, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_77259 = 26.0; Value l_77261 = Value(array());
Value head6_77262 = null;
{ double e_77271 = 0.0;
for (; (e_77271 <= n3_77259); (e_77271 = (e_77271 + 1.0))) {
(void)({ const Value t182049 = l_77261; ({ const Value t182050[] = {f12554(Value((e_77271 / n3_77259)), z0_77257, i_77254, d_77258, K2_77253)}; invoke(t182049, NM(2), SITE(115286), t182050, uint32_t(1)); }); });
} }
const Value t182051 = K2_77253; needObject(t182051); Value c2_77263 = get(t182051, NM(186), SITE(115287));
double top3_77264 = 1000000000.0; bool on14_77265 = false;
(void)({ const Value t182052 = c2_77263; invoke(t182052, NM(119), SITE(115288), nullptr, uint32_t(0)); });
for (Walk t182053(l_77261); t182053.next();) { const Value t182054 = listOf(t182053.now()); Value x_77272 = element(t182054, 0.0); Value y_77273 = element(t182054, 1.0);
{
if (less(y_77273, Value((top3_77264 + 0.5)), 0)) {
{
(void)({ const Value t182055 = c2_77263; const Value t182056 = element(t182055, (on14_77265 ? TX(257) : TX(258))); ({ const Value t182057[] = {x_77272, y_77273}; call(t182056, t182055, t182057, uint32_t(2)); }); });
(void)(on14_77265 = true);
(void)(head6_77262 = ({ const Value t182058 = l_77261; ({ const Value t182059[] = {Value(function(w12555, "", 1, {x_77272}, 2))}; invoke(t182058, NM(208), SITE(115289), t182059, uint32_t(1)); }); }));
(void)(top3_77264 = Jmin(top3_77264, num(y_77273)));
}
} else {
(void)(on14_77265 = false);
}
}
}
if ((({ Value t182060 = element(element(l_77261, 0.0), 1.0); (num(t182060) - top3_77264); }) < 14.0)) {
return undefined;
}
(void)({ const Value t182063 = ({ const Value t182061 = T6_77255; ({ const Value t182062[] = {listed({Value(170.0), Value(158.0), Value(140.0)})}; invoke(t182061, NM(559), SITE(115290), t182062, uint32_t(1)); }); }); set(c2_77263, NM(289), t182063, SITE(115291)); t182063; });
(void)({ const double t182064 = 1.6; set(c2_77263, NM(290), Value(t182064), SITE(115292)); t182064; });
(void)({ const Value t182065 = c2_77263; invoke(t182065, NM(291), SITE(115293), nullptr, uint32_t(0)); });
if (truthy(head6_77262)) {
{
Value P15_77275 = ({ Value t182067 = ({ Obj* t182066 = object(4); copyInto(t182066, T6_77255); t182066->put(NM(477), element(head6_77262, 0.0)); t182066->put(NM(8), element(head6_77262, 1.0)); t182066->put(NM(302), Value(Jmax(num(element(head6_77262, 2.0)), 0.5))); Value{t182066}; }); f477(K2_77253, t182067, made(SHAPE(272), {Value(d_77258)})); });
(void)({ const Value t182068 = P15_77275; ({ const Value t182069[] = {Value((-4.0)), Value((-0.6)), Value(20.0), Value(5.0), Value(4.4), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(122.0), Value(84.0), Value(68.0)}), Value(0.0), Value(1.0)}; invoke(t182068, NM(282), SITE(115294), t182069, uint32_t(9)); }); });
(void)({ const Value t182070 = P15_77275; ({ const Value t182071[] = {Value((-1.0)), Value(1.2), Value(4.0), Value(1.0), Value(4.6), Value(0.0), Value(2.4), Value(2.0), get(i_77254, NM(492), SITE(115295))}; invoke(t182070, NM(569), SITE(115296), t182071, uint32_t(9)); }); });
}
}
double u_77266 = ((std::sin(num(({ double t182072 = (num(get(K2_77253, NM(502), SITE(115297))) * 0.035); add(Value(t182072), get(i_77254, NM(492), SITE(115298))); }))) + 1.0) / 2.0);
if ((less(get(K2_77253, NM(488), SITE(115299)), Value(7.0), 1) && less(get(K2_77253, NM(488), SITE(115300)), Value(21.0), 0))) {
for (Walk t182073(listed({Value((0.04 + (0.92 * u_77266))), Value((0.96 - (0.92 * u_77266)))})); t182073.next();) { Value v_77276 = t182073.now();
{
const Value t182074 = listOf(f12554(v_77276, z0_77257, i_77254, d_77258, K2_77253)); Value x_77277 = element(t182074, 0.0); Value y_77278 = element(t182074, 1.0); Value m3_77279 = element(t182074, 2.0); const Value t182075 = listOf(f12554(Value(Jmin(1.0, num(add(v_77276, Value(0.03))))), z0_77257, i_77254, d_77258, K2_77253)); Value x2_77280 = element(t182075, 0.0); Value y2_77281 = element(t182075, 1.0);
bool hid_77282 = false;
{ double q2_77286 = 0.0;
for (; ({ double t182077 = q2_77286; (t182077 < (num(v_77276) * n3_77259)); }); (q2_77286 = (q2_77286 + 1.0))) {
if (({ Value t182078 = element(element(l_77261, q2_77286), 1.0); less(t182078, Value((num(y_77278) - 1.0)), 0); })) {
(void)(hid_77282 = true);
}
} }
if (hid_77282) {
continue;
}
double a2_77283 = ({ double t182079 = (num(y2_77281) - num(y_77278)); std::atan2(t182079, (num(x2_77280) - num(x_77277))); }); double W9_77284 = Jmax(6.0, (17.0 * num(m3_77279))); double H7_77285 = Jmax(2.4, (4.0 * num(m3_77279)));
(void)({ const Value t182080 = c2_77263; invoke(t182080, NM(35), SITE(115301), nullptr, uint32_t(0)); });
(void)({ const Value t182081 = c2_77263; ({ const Value t182082[] = {x_77277, Value((num(y_77278) - 0.5))}; invoke(t182081, NM(187), SITE(115302), t182082, uint32_t(2)); }); });
(void)({ const Value t182083 = c2_77263; ({ const Value t182084[] = {Value(((std::fabs(a2_77283) > (M_PI / 2.0)) ? (a2_77283 + M_PI) : a2_77283))}; invoke(t182083, NM(279), SITE(115303), t182084, uint32_t(1)); }); });
(void)({ const Value t182087 = ({ const Value t182085 = T6_77255; ({ const Value t182086[] = {listed({Value(186.0), Value(54.0), Value(46.0)})}; invoke(t182085, NM(559), SITE(115304), t182086, uint32_t(1)); }); }); set(c2_77263, NM(27), t182087, SITE(115305)); t182087; });
(void)({ const Value t182088 = c2_77263; ({ const Value t182089[] = {Value(((-W9_77284) / 2.0)), Value((-H7_77285)), Value(W9_77284), Value(H7_77285)}; invoke(t182088, NM(46), SITE(115306), t182089, uint32_t(4)); }); });
(void)({ const Value t182098 = ({ const Value t182090 = K2_77253; ({ const Value t182091[] = {({ const Value t182092 = K2_77253; ({ const Value t182093[] = {({ const Value t182094 = get(K2_77253, NM(207), SITE(115307)); ({ const Value t182095[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t182094, NM(193), SITE(115308), t182095, uint32_t(1)); }); }), G.WARM4_1157, Value((0.8 * num(({ const Value t182096 = get(K2_77253, NM(207), SITE(115309)); ({ const Value t182097[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t182096, NM(220), SITE(115310), t182097, uint32_t(4)); }); }))))}; invoke(t182092, NM(556), SITE(115311), t182093, uint32_t(3)); }); })}; invoke(t182090, NM(555), SITE(115312), t182091, uint32_t(1)); }); }); set(c2_77263, NM(27), t182098, SITE(115313)); t182098; });
{ double e_77287 = 0.0;
for (; (e_77287 < 7.0); (e_77287 = (e_77287 + 1.0))) {
(void)({ const Value t182100 = c2_77263; ({ const Value t182101[] = {Value((((-0.45) + (e_77287 * 0.13)) * W9_77284)), Value(((-H7_77285) * 0.8)), Value((W9_77284 * 0.1)), Value((H7_77285 * 0.38))}; invoke(t182100, NM(46), SITE(115314), t182101, uint32_t(4)); }); });
} }
(void)({ const Value t182102 = get(T6_77255, NM(49), SITE(115315)); set(c2_77263, NM(289), t182102, SITE(115316)); t182102; });
(void)({ const double t182103 = 0.7; set(c2_77263, NM(290), Value(t182103), SITE(115317)); t182103; });
(void)({ const Value t182104 = c2_77263; ({ const Value t182105[] = {Value(((-W9_77284) / 2.0)), Value((-H7_77285)), Value(W9_77284), Value(H7_77285)}; invoke(t182104, NM(637), SITE(115318), t182105, uint32_t(4)); }); });
(void)({ const Value t182106 = c2_77263; invoke(t182106, NM(40), SITE(115319), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// P15 87919
Value f12634(Value l_77773, Value f3_77774, Value c2_77747, Value x_77769, double d_77748, double m3_77771, Value y_77770, Value K2_77745) { 
(void)({ const Value t183501 = c2_77747; invoke(t183501, NM(119), SITE(116198), nullptr, uint32_t(0)); });
(void)({ const Value t183502 = l_77773; ({ const Value t183503[] = {Value(function(w12635, "", 2, {c2_77747, x_77769, Value(d_77748), Value(m3_77771), y_77770}, 2))}; invoke(t183502, NM(21), SITE(116199), t183503, uint32_t(1)); }); });
(void)({ const Value t183504 = c2_77747; invoke(t183504, NM(277), SITE(116200), nullptr, uint32_t(0)); });
(void)({ const Value t183505 = f3_77774; set(c2_77747, NM(27), t183505, SITE(116201)); t183505; });
(void)({ const Value t183506 = c2_77747; invoke(t183506, NM(204), SITE(116202), nullptr, uint32_t(0)); });
(void)({ const Value t183507 = get(K2_77745, NM(190), SITE(116203)); set(c2_77747, NM(289), t183507, SITE(116204)); t183507; });
(void)({ const double t183508 = ((m3_77771 > 2.5) ? 1.0 : 0.7); set(c2_77747, NM(290), Value(t183508), SITE(116205)); t183508; });
(void)({ const Value t183509 = c2_77747; invoke(t183509, NM(291), SITE(116206), nullptr, uint32_t(0)); });
return undefined;
}
// species 88601
Value w12715(const Call& c) { (void)c;     Value r4_78103 = c[0]; 
return (less(r4_78103, Value(0.16), 0) ? listed({TX(1982), Value(4.0), Value(9.0)}) : (less(r4_78103, Value(0.4), 0) ? listed({TX(12455), Value(0.8), Value(1.8)}) : listed({TX(542), Value(0.7), Value(3.4)})));
}
// icerink 89085
Value w12772(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78366 = c[0]; Value q2_78367 = c[1]; Value T6_78368 = c[2]; 
if (!truthy(({ const Value t184619[] = {K2_78366}; call(G.snowy3_2791, undefined, t184619, uint32_t(1)); }))) {
return undefined;
}
Value P15_78369 = f477(K2_78366, T6_78368, undefined); const Value t184620 = K2_78366; needObject(t184620); Value c2_78370 = get(t184620, NM(186), SITE(116902)); Value css12_78371 = get(t184620, NM(555), SITE(116903));
(void)({ const Value t184621 = P15_78369; ({ const Value t184622[] = {Value((-11.0)), Value((-0.08)), Value(22.0), Value(0.3), ({ const Value t184623[] = {({ const Value t184624 = K2_78366; ({ const Value t184625[] = {get(get(K2_78366, NM(207), SITE(116904)), NM(579), SITE(116905)), listed({Value(214.0), Value(230.0), Value(240.0)}), Value((0.3 + (0.5 * num(get(get(K2_78366, NM(207), SITE(116906)), NM(576), SITE(116907))))))}; invoke(t184624, NM(556), SITE(116908), t184625, uint32_t(3)); }); })}; call(css12_78371, undefined, t184623, uint32_t(1)); })}; invoke(t184621, NM(476), SITE(116909), t184622, uint32_t(5)); }); });
(void)({ const Value t184626 = P15_78369; ({ const Value t184627[] = {listed({listed({listed({Value((-11.0)), Value(0.2)}), listed({Value((-11.0)), Value(1.0)}), listed({Value(11.0), Value(1.0)}), listed({Value(11.0), Value(0.2)})})}), listed({Value(150.0), Value(90.0), Value(70.0)}), Value(1.2)}; invoke(t184626, NM(210), SITE(116910), t184627, uint32_t(3)); }); });
{ double e_78372 = 0.0;
for (; (e_78372 < 6.0); (e_78372 = (e_78372 + 1.0))) {
{
Value g_78373 = ({ const Value t184629[] = {K2_78366, Value(9.4), add(Value(2.2), ({ const Value t184630 = T6_78368; ({ const Value t184631[] = {Value(e_78372)}; invoke(t184630, NM(61), SITE(116911), t184631, uint32_t(1)); }); })), Value((num(({ const Value t184632 = T6_78368; ({ const Value t184633[] = {Value((e_78372 + 9.0))}; invoke(t184632, NM(61), SITE(116912), t184633, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t184629, uint32_t(4)); });
(void)({ const Value t184634 = K2_78366; ({ const Value t184635[] = {({ Value t184636 = get(q2_78367, NM(103), SITE(116913)); add(t184636, get(g_78373, NM(7), SITE(116914))); }), get(q2_78367, NM(493), SITE(116915)), ({ Obj* t184637 = object(6); copyInto(t184637, ({ const Value t184638 = K2_78366; ({ const Value t184639[] = {({ Value t184640 = get(q2_78367, NM(495), SITE(116916)); add(t184640, Value(e_78372)); })}; invoke(t184638, NM(631), SITE(116917), t184639, uint32_t(1)); }); })); t184637->put(NM(496), Value((std::sin(({ double t184641 = (num(get(K2_78366, NM(502), SITE(116918))) * 2.0); (t184641 + e_78372); })) * 0.8))); t184637->put(NM(370), get(g_78373, NM(370), SITE(116919))); t184637->put(NM(297), Value(3.0)); t184637->put(NM(469), ({ Value t184642 = listed({TX(11742), TX(12462), TX(11782)}); element(t184642, Jmod(e_78372, 3.0)); })); t184637->put(NM(152), Value(((Jmod(e_78372, 3.0) == 2.0) ? 0.66 : 1.0))); Value{t184637}; })}; invoke(t184634, NM(505), SITE(116920), t184635, uint32_t(3)); }); });
}
} }
{ double e_78374 = 0.0;
for (; (e_78374 <= 22.0); (e_78374 = (e_78374 + 1.0))) {
(void)({ const Value t184644 = P15_78369; ({ const Value t184645[] = {Value(((-11.0) + e_78374)), Value((3.6 - (0.4 * Jpow(std::sin((((e_78374 / 22.0) * M_PI) * 4.0)), 2.0)))), Value(1.8), (truthy(Jmod(e_78374, 3.0)) ? listed({Value(255.0), Value(214.0), Value(130.0)}) : listed({Value(255.0), Value(150.0), Value(110.0)})), Value(0.95), Value(0.5)}; invoke(t184644, NM(133), SITE(116921), t184645, uint32_t(6)); }); });
} }
(void)({ c2_78370; undefined; });
return undefined;
}
// night_ 90246
Value w12868(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78752 = c[0]; Value r4_78753 = c[1]; Value t185338 = c[2]; if (t185338.undef()) t185338 = Value(1.0); Value from4_78754 = t185338; Value t185339 = c[3]; if (t185339.undef()) t185339 = Value((-5.0)); Value to2_78755 = t185339; 
return ({ const Value t185340[] = {get(get(K2_78752, NM(207), SITE(117270)), NM(630), SITE(117271)), r4_78753, from4_78754, to2_78755, Value(1.2)}; call(G.lampAt_2590, undefined, t185340, uint32_t(5)); });
}
// function 90980
Value w12944(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_79237 = c.fn->held_()[0]; const Value P15_79240 = c.fn->held_()[1]; const Value q2_79238 = c.fn->held_()[2]; const Value T6_79239 = c.fn->held_()[3];   
(void)({ const Value t187045[] = {K2_79237, P15_79240, Value(0.0), get(q2_79238, NM(495), SITE(118386))}; call(G.lyingDog_2869, undefined, t187045, uint32_t(4)); });
if (less(({ const Value t187046 = T6_79239; ({ const Value t187047[] = {Value(2.0)}; invoke(t187046, NM(61), SITE(118387), t187047, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t187048[] = {K2_79237, P15_79240, Value(2.4), add(get(q2_79238, NM(495), SITE(118388)), Value(1.0))}; call(G.lyingDog_2869, undefined, t187048, uint32_t(4)); });
}
return undefined;
}
// function 91440
Value w12987(const Call& c) { Globals& G = *now_; (void)c;     Value q2_79469 = c[0]; Value i_79470 = c[1]; 
return ({ const Value t187731[] = {q2_79469, element(listed({Value(138.0), Value(124.0), Value(98.0)}), i_79470), Value(0.6)}; call(G.mix3_265, undefined, t187731, uint32_t(3)); });
}
// reservoir 91487
Value w12998(const Call& c) { Globals& G = *now_; (void)c;     Value X_79538 = c[0]; Value z_79539 = c[1]; Value base11_79540 = c[2]; Value k_79541 = c[3]; Value sd_79542 = c[4]; Value more8_79543 = restArgs(c, 5); 
Value h4_79544 = ({ Arr* t187787 = array(6); t187787->push(X_79538); t187787->push(z_79539); t187787->push(base11_79540); t187787->push(k_79541); t187787->push(sd_79542); spread(t187787, more8_79543); const Value t187787r = call(G.shore2_2890, undefined, t187787->a, uint32_t(t187787->n)); keep(t187787); t187787r; }); double up6_79545 = (num(h4_79544) - num(get(G.LEVEL5_2882, NM(1642), SITE(118833))));
if ((less(z_79539, Value(460.0), 0) || (up6_79545 < 4.0))) {
return h4_79544;
}
double w_79546 = ((num(z_79539) * 0.26) + 90.0); double a2_79547 = (1.0 - std::fabs(num(({ const Value t187788[] = {sd_79542, add(Value(1750.0), k_79541), Value((num(X_79538) / w_79546))}; call(G.noise_269, undefined, t187788, uint32_t(3)); })))); double b_79548 = (1.0 - std::fabs(num(({ const Value t187789[] = {sd_79542, add(Value(1755.0), k_79541), Value((num(X_79538) / (w_79546 * 0.34)))}; call(G.noise_269, undefined, t187789, uint32_t(3)); })))); double d_79549 = (1.0 - std::fabs(num(({ const Value t187790[] = {sd_79542, add(Value(1758.0), k_79541), Value((num(X_79538) / (w_79546 * 0.12)))}; call(G.noise_269, undefined, t187790, uint32_t(3)); }))));
return Value((num(h4_79544) - (Jmin((up6_79545 - 3.0), (w_79546 * 0.36)) * (((0.84 - (0.74 * Jpow(a2_79547, 2.2))) - (((0.26 * b_79548) * b_79548) * a2_79547)) - ((0.12 * d_79549) * b_79548)))));
}
// function 91806
Value w13022(const Call& c) { Globals& G = *now_; (void)c;   const Value first4_79613 = c.fn->held_()[0]; const Value water5_79614 = c.fn->held_()[1];  Value K2_79615 = c[0]; Value n3_79616 = c[1]; Value z_79617 = c[2]; Value i0_79618 = c[3]; Value N8_79619 = c[4]; Value x02_79620 = c[5]; Value dx_79621 = c[6]; Value SP_79622 = c[7]; Value Y_79623 = c[8]; 
(void)({ const Value t187862[] = {K2_79615, n3_79616, z_79617, i0_79618, N8_79619, x02_79620, dx_79621, SP_79622, Y_79623}; call(first4_79613, undefined, t187862, uint32_t(9)); });
if (truthy(({ const bool t187864 = equal(z_79617, Value(260.0)); !t187864 ? Value(t187864) : ({ const Value t187863[] = {K2_79615, TX(6766)}; call(G.has5_2892, undefined, t187863, uint32_t(2)); }); }))) {
(void)f2826(K2_79615);
}
(void)({ const Value t187865[] = {K2_79615, n3_79616, z_79617, i0_79618, N8_79619, x02_79620, dx_79621, SP_79622, Y_79623}; call(water5_79614, undefined, t187865, uint32_t(9)); });
Value sd_79624 = get(get(K2_79615, NM(500), SITE(118855)), NM(492), SITE(118856));
if (truthy(({ const Value t187866[] = {K2_79615, TX(2097)}; call(G.has5_2892, undefined, t187866, uint32_t(2)); }))) {
{
if ((less(z_79617, Value(1800.0), 2) && less(z_79617, Value(68.0), 3))) {
(void)f2835(K2_79615, i0_79618, N8_79619, x02_79620, dx_79621, SP_79622, Y_79623, z_79617);
}
if (equal(z_79617, Value(53.0))) {
(void)f2832(K2_79615);
}
}
}
if (truthy(({ const Value t187869 = ({ const Value t187868 = ({ const Value t187867[] = {K2_79615, TX(12355)}; call(G.has5_2892, undefined, t187867, uint32_t(2)); }); !truthy(t187868) ? t187868 : Value(less(z_79617, Value(480.0), 3)); }); !truthy(t187869) ? t187869 : Value(less(z_79617, Value(3600.0), 2)); }))) {
(void)f509(K2_79615, n3_79616, z_79617, i0_79618, N8_79619, x02_79620, dx_79621, SP_79622, Y_79623, made(SHAPE(1936), {Value(function(w13023, "share", 2, {sd_79624, K2_79615}, 2)), element(made(SHAPE(1937), {Value(13.0), Value(32.0), Value(74.0), Value(136.0)}), z_79617), ({ Value t187870 = listed({listed({Value(198.0), Value(108.0), Value(74.0)}), listed({Value(190.0), Value(100.0), Value(70.0)}), listed({Value(204.0), Value(118.0), Value(84.0)}), listed({Value(190.0), Value(110.0), Value(84.0)})}); element(t187870, Jmod(num(n3_79616), 4.0)); }), Value((less(z_79617, Value(1000.0), 1) ? 6.0 : 5.0)), listed({null, listed({Value(226.0), Value(176.0), Value(140.0)}), null, listed({Value(168.0), Value(84.0), Value(60.0)}), listed({Value(214.0), Value(146.0), Value(108.0)})}), element(made(SHAPE(1937), {Value(5.0), Value(9.0), Value(22.0), Value(46.0)}), z_79617), Value(30.0)}));
}
if (truthy(({ const Value t187873 = ({ const Value t187872 = ({ const Value t187871[] = {K2_79615, TX(12608)}; call(G.has5_2892, undefined, t187871, uint32_t(2)); }); !truthy(t187872) ? t187872 : Value(less(z_79617, Value(1800.0), 2)); }); !truthy(t187873) ? t187873 : Value(less(z_79617, Value(95.0), 3)); }))) {
{
Value th2_79627 = element(made(SHAPE(606), {Value(9.0), Value(6.0), Value(3.6), Value(2.2), Value(1.2), Value(0.7)}), z_79617); Value top3_79628 = element(made(SHAPE(606), {Value(150.0), Value(90.0), Value(56.0), Value(32.0), Value(15.0), Value(7.0)}), z_79617); double e0_79629 = std::floor((((num(get(K2_79615, NM(857), SITE(118857))) - 8.0) / num(th2_79627)) / 2.0)); Value l_79630 = Value(array());
{ double e_79631 = e0_79629;
for (; ({ double t187875 = ((e_79631 * num(th2_79627)) * 2.0); less(Value(t187875), add(get(K2_79615, NM(857), SITE(118858)), top3_79628), 0); }); (e_79631 = (e_79631 + 1.0))) {
(void)({ const Value t187876 = l_79630; ({ const Value t187877[] = {listed({Value(({ double t187879 = ((e_79631 * num(th2_79627)) * 2.0); (t187879 + (num(({ const Value t187878[] = {sd_79624, Value(e_79631), n3_79616}; call(G.hash_268, undefined, t187878, uint32_t(3)); })) * num(th2_79627))); })), Value(({ double t187881 = ((e_79631 * num(th2_79627)) * 2.0); (t187881 + (num(th2_79627) * (1.0 + (0.9 * num(({ const Value t187880[] = {sd_79624, Value(e_79631), add(n3_79616, Value(9.0))}; call(G.hash_268, undefined, t187880, uint32_t(3)); })))))); })), ({ Value t187882 = G.CLAY2_2909; element(t187882, Jmod((Jmod(num(add(Value((e_79631 * 3.0)), n3_79616)), 8.0) + 8.0), 8.0)); }), Value((double(i32(e_79631) & i32(63.0)) + 5.0))})}; invoke(t187876, NM(2), SITE(118859), t187877, uint32_t(1)); }); });
} }
(void)f2823(K2_79615, z_79617, i0_79618, N8_79619, x02_79620, dx_79621, SP_79622, Y_79623, Value(function(w13024, "", 1, {}, 2)), l_79630, 0.8, MISSING);
}
}
if (truthy(({ const Value t187885 = ({ const Value t187884 = ({ const Value t187883[] = {K2_79615, TX(6766)}; call(G.has5_2892, undefined, t187883, uint32_t(2)); }); !truthy(t187884) ? t187884 : Value(less(z_79617, Value(900.0), 3)); }); !truthy(t187885) ? t187885 : Value(less(z_79617, Value(3600.0), 2)); }))) {
(void)f509(K2_79615, n3_79616, z_79617, i0_79618, N8_79619, x02_79620, dx_79621, SP_79622, Y_79623, made(SHAPE(1936), {Value(function(w13025, "share", 1, {K2_79615, sd_79624, n3_79616, z_79617}, 2)), element(made(SHAPE(1938), {Value(16.0), Value(40.0), Value(80.0)}), z_79617), ({ Value t187886 = listed({listed({Value(150.0), Value(98.0), Value(78.0)}), listed({Value(128.0), Value(88.0), Value(76.0)}), listed({Value(166.0), Value(110.0), Value(84.0)})}); element(t187886, Jmod(num(n3_79616), 3.0)); }), Value(4.0), listed({null, listed({Value(186.0), Value(136.0), Value(108.0)}), null, listed({Value(112.0), Value(78.0), Value(70.0)})}), element(made(SHAPE(1938), {Value(10.0), Value(24.0), Value(48.0)}), z_79617), Value(34.0)}));
}
if (truthy(({ const Value t187888 = ({ const Value t187887[] = {K2_79615, TX(2099)}; call(G.has5_2892, undefined, t187887, uint32_t(2)); }); !truthy(t187888) ? t187888 : Value(((equal(z_79617, Value(480.0)) || equal(z_79617, Value(900.0))) || equal(z_79617, Value(1800.0)))); }))) {
(void)f2840(K2_79615, n3_79616, z_79617, i0_79618, N8_79619, x02_79620, dx_79621);
}
if (truthy(({ const Value t187889[] = {K2_79615, TX(2098)}; call(G.has5_2892, undefined, t187889, uint32_t(2)); }))) {
(void)f2838(K2_79615, n3_79616, z_79617, i0_79618, N8_79619, x02_79620, dx_79621, SP_79622, Y_79623);
}
if (((equal(get(({ Value t187890 = get(K2_79615, NM(646), SITE(118860)); element(t187890, get(K2_79615, NM(647), SITE(118861))); }), NM(829), SITE(118862)), TX(12609)) && !truthy(({ const Value t187891[] = {K2_79615, TX(2100)}; call(G.has5_2892, undefined, t187891, uint32_t(2)); }))) && (((equal(z_79617, Value(480.0)) || equal(z_79617, Value(900.0))) || equal(z_79617, Value(1800.0))) || equal(z_79617, Value(3600.0))))) {
(void)f2843(K2_79615, n3_79616, z_79617, i0_79618, N8_79619, x02_79620, dx_79621, SP_79622, Y_79623);
}
if (truthy(({ const Value t187893 = ({ const Value t187892[] = {K2_79615, TX(2101)}; call(G.has5_2892, undefined, t187892, uint32_t(2)); }); !truthy(t187893) ? t187893 : Value(((equal(z_79617, Value(900.0)) || equal(z_79617, Value(1800.0))) || equal(z_79617, Value(3600.0)))); }))) {
(void)f2846(K2_79615, n3_79616, z_79617, i0_79618, N8_79619, x02_79620, dx_79621, SP_79622, Y_79623);
}
if (truthy(({ const Value t187895 = ({ const Value t187894[] = {K2_79615, TX(2102)}; call(G.has5_2892, undefined, t187894, uint32_t(2)); }); !truthy(t187895) ? t187895 : Value((equal(z_79617, Value(1800.0)) || equal(z_79617, Value(900.0)))); }))) {
(void)f2849(K2_79615, n3_79616, z_79617, i0_79618, N8_79619, x02_79620, dx_79621);
}
if (truthy(({ const Value t187897 = ({ const Value t187896[] = {K2_79615, TX(2108)}; call(G.has5_2892, undefined, t187896, uint32_t(2)); }); !truthy(t187897) ? t187897 : Value(((equal(z_79617, Value(480.0)) || equal(z_79617, Value(260.0))) || equal(z_79617, Value(150.0)))); }))) {
{
(void)f2868(K2_79615, z_79617);
if (!equal(z_79617, Value(150.0))) {
(void)f2866(K2_79615, z_79617);
}
}
}
if (truthy(({ const Value t187899 = ({ const Value t187898[] = {K2_79615, TX(2136)}; call(G.has5_2892, undefined, t187898, uint32_t(2)); }); !truthy(t187899) ? t187899 : Value(equal(z_79617, Value(95.0))); }))) {
(void)f2903(K2_79615);
}
return undefined;
}
// species 92588
Value w13075(const Call& c) { (void)c;     Value r4_79782 = c[0]; Value d_79783 = c[1]; Value H7_79784 = c[2]; 
return (less(r4_79782, Value(0.66), 0) ? listed({TX(12813), Value(9.0), Value(19.0)}) : (less(r4_79782, Value(0.84), 0) ? listed({TX(537), Value(9.0), Value(20.0)}) : (less(r4_79782, Value(0.92), 0) ? listed({TX(26), Value(0.4), Value(1.0)}) : listed({TX(542), Value(0.7), Value(2.6)}))));
}
// function 93466
Value w13127(const Call& c) { (void)c;   const Value R6_79990 = c.fn->held_()[0];  Value p_79994 = c[0]; 
return ({ Arr* t188466 = array(1); spread(t188466, p_79994); const Value t188466r = call(R6_79990, undefined, t188466->a, uint32_t(t188466->n)); keep(t188466); t188466r; });
}
// function 93616
Value w13143(const Call& c) { (void)c;   const Value a2_80101 = c.fn->held_()[0]; const Value b_80102 = c.fn->held_()[1]; const Value h4_80104 = c.fn->held_()[2];  Value __80105 = c[0]; Value e_80106 = c[1]; 
return listed({listed({({ Value t188751 = add(a2_80101, Value(0.9)); add(t188751, Value((num(e_80106) * 1.6))); }), Value((num(add(b_80102, h4_80104)) - 0.8))}), listed({({ Value t188752 = add(a2_80101, Value(0.9)); add(t188752, Value((num(e_80106) * 1.6))); }), Value((num(add(b_80102, h4_80104)) - 0.55))})});
}
// function 93774
Value w13160(const Call& c) { (void)c;     Value __80207 = c[0]; Value e_80208 = c[1]; 
return listed({listed({Value((-12.0)), Value((0.6 + (num(e_80208) * 0.62)))}), listed({Value(12.0), Value((0.6 + (num(e_80208) * 0.62)))})});
}
// smelter 94552
Value w13228(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80646 = c[0]; Value i_80647 = c[1]; Value T6_80648 = c[2]; 
Value g_80649 = ({ const Value t190344 = K2_80646; ({ const Value t190345[] = {Value(0.62), get(T6_80648, NM(302), SITE(120353))}; invoke(t190344, NM(34), SITE(120354), t190345, uint32_t(2)); }); }); Value P15_80650 = ({ const Value t190346[] = {K2_80646, T6_80648, made(SHAPE(1565), {g_80649, Value((less(({ const Value t190347 = T6_80648; ({ const Value t190348[] = {Value(1.0)}; invoke(t190347, NM(61), SITE(120355), t190348, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t190346, uint32_t(3)); });
(void)({ const Value t190349 = P15_80650; ({ const Value t190350[] = {listed({listed({Value((-120.0)), Value((-20.0))}), listed({Value((-84.0)), Value(16.0)}), listed({Value((-50.0)), Value(20.0)}), listed({Value((-24.0)), Value((-20.0))})}), listed({Value(72.0), Value(66.0), Value(64.0)})}; invoke(t190349, NM(562), SITE(120356), t190350, uint32_t(2)); }); });
(void)({ const Value t190351 = P15_80650; ({ const Value t190352[] = {Value(44.0), Value((-10.0)), Value(13.0), Value(156.0), listed({Value(196.0), Value(186.0), Value(172.0)}), Value(7.0)}; invoke(t190351, NM(570), SITE(120357), t190352, uint32_t(6)); }); });
for (Walk t190353(listed({Value(104.0), Value(122.0), Value(138.0)})); t190353.next();) { Value b_80651 = t190353.now();
(void)({ const Value t190354 = P15_80650; ({ const Value t190355[] = {listed({listed({listed({Value((45.4 + ((num(b_80651) - 104.0) * 0.02))), b_80651}), listed({Value(55.0), b_80651})})}), listed({Value(176.0), Value(70.0), Value(56.0)}), Value(Jmax(1.2, (3.0 * num(get(P15_80650, NM(302), SITE(120358))))))}; invoke(t190354, NM(210), SITE(120359), t190355, uint32_t(3)); }); });
}
(void)({ const Value t190356 = P15_80650; ({ const Value t190357[] = {Value(50.5), Value(147.0), Value(2.6), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t190356, NM(133), SITE(120360), t190357, uint32_t(4)); }); });
(void)({ const Value t190358 = P15_80650; ({ const Value t190359[] = {Value(50.5), Value(90.0), Value(2.2), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t190358, NM(133), SITE(120361), t190359, uint32_t(4)); }); });
(void)({ const Value t190360 = P15_80650; ({ const Value t190361[] = {Value(50.5), Value(146.0), Value(3.0), Value(16.0), Value(70.0), Value(0.34), Value(14.0)}; invoke(t190360, NM(573), SITE(120362), t190361, uint32_t(7)); }); });
for (Walk t190362(listed({listed({Value((-40.0)), Value(34.0), Value(26.0), G.RUST2_2982}), listed({Value((-8.0)), Value(28.0), Value(36.0), listed({Value(154.0), Value(104.0), Value(76.0)})}), listed({Value(18.0), Value(24.0), Value(22.0), G.TIN2_2983}), listed({Value(62.0), Value(38.0), Value(16.0), G.RUST2_2982})})); t190362.next();) { const Value t190363 = listOf(t190362.now()); Value a2_80652 = element(t190363, 0.0); Value w_80653 = element(t190363, 1.0); Value h4_80654 = element(t190363, 2.0); Value q2_80655 = element(t190363, 3.0);
{
(void)({ const Value t190364 = P15_80650; ({ const Value t190365[] = {a2_80652, Value((-10.0)), w_80653, add(h4_80654, Value(10.0)), q2_80655}; invoke(t190364, NM(476), SITE(120363), t190365, uint32_t(5)); }); });
(void)({ const Value t190366 = P15_80650; ({ const Value t190367[] = {listed({listed({Value((num(a2_80652) - 1.0)), h4_80654}), listed({add(a2_80652, Value((num(w_80653) / 2.0))), add(h4_80654, Value((num(w_80653) * 0.16)))}), listed({add(add(a2_80652, w_80653), Value(1.0)), h4_80654})}), ({ const Value t190368 = q2_80655; ({ const Value t190369[] = {Value(function(w13229, "", 1, {}, 2))}; invoke(t190368, NM(16), SITE(120364), t190369, uint32_t(1)); }); })}; invoke(t190366, NM(562), SITE(120365), t190367, uint32_t(2)); }); });
(void)({ const Value t190370 = P15_80650; ({ const Value t190371[] = {add(a2_80652, Value((num(w_80653) * 0.7))), Value(0.0), Value((num(w_80653) * 0.3)), h4_80654, Value(0.14)}; invoke(t190370, NM(566), SITE(120366), t190371, uint32_t(5)); }); });
(void)({ const Value t190372 = P15_80650; ({ const Value t190373[] = {add(a2_80652, Value(2.0)), Value((num(h4_80654) * 0.4)), Value(double(i32((num(w_80653) / 5.0)) | i32(0.0))), Value(2.0), Value(5.0), Value((num(h4_80654) * 0.24)), Value(2.6), Value(2.4), add(get(i_80647, NM(492), SITE(120367)), a2_80652), made(SHAPE(518), {Value(0.9)})}; invoke(t190372, NM(569), SITE(120368), t190373, uint32_t(10)); }); });
}
}
(void)({ const Value t190374 = P15_80650; ({ const Value t190375[] = {listed({listed({Value(62.0), Value(16.0)}), listed({Value(24.0), Value(34.0)})}), listed({listed({Value(64.0), Value(13.0)}), listed({Value(26.0), Value(30.0)})}), Value(8.0), listed({Value(150.0), Value(104.0), Value(80.0)}), Value(1.0)}; invoke(t190374, NM(571), SITE(120369), t190375, uint32_t(5)); }); });
{ double e_80657 = 0.0;
for (; (e_80657 < 7.0); (e_80657 = (e_80657 + 1.0))) {
(void)({ const Value t190377 = P15_80650; ({ const Value t190378[] = {Value(((-34.0) + (e_80657 * 20.0))), Value(8.0), Value(1.8), listed({Value(255.0), Value(214.0), Value(150.0)})}; invoke(t190377, NM(133), SITE(120370), t190378, uint32_t(4)); }); });
} }
(void)({ const Value t190379 = P15_80650; ({ const Value t190380[] = {Value(4.0), Value(10.0), Value(34.0), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.25)}; invoke(t190379, NM(572), SITE(120371), t190380, uint32_t(5)); }); });
return undefined;
}
// roadcyclists 95648
Value w13356(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81364 = c[0]; Value q2_81365 = c[1]; Value T6_81366 = c[2]; 
Value P15_81367 = f477(K2_81364, T6_81366, undefined);
(void)({ const Value t192147 = P15_81367; ({ const Value t192148[] = {({ Arr* t192149 = array(2); t192149->push(listed({listed({Value((-3.6)), Value(0.96)}), listed({Value(3.2), Value(0.96)})})); spread(t192149, ({ const Value t192150 = listed({Value((-3.4)), Value((-1.2)), Value(1.0), Value(3.0)}); ({ const Value t192151[] = {Value(function(w13357, "", 1, {}, 2))}; invoke(t192150, NM(16), SITE(121482), t192151, uint32_t(1)); }); })); Value{t192149}; }), listed({Value(134.0), Value(108.0), Value(84.0)}), Value(Jmax(1.4, (0.09 * num(get(T6_81366, NM(302), SITE(121483))))))}; invoke(t192147, NM(210), SITE(121484), t192148, uint32_t(3)); }); });
{ double e_81369 = 0.0;
for (; (e_81369 < 3.0); (e_81369 = (e_81369 + 1.0))) {
{
double a2_81370 = ((-2.4) + (e_81369 * 2.2));
(void)({ const Value t192153 = P15_81367; ({ const Value t192154[] = {Value((a2_81370 - 0.5)), Value(0.34), Value(0.34), null}; invoke(t192153, NM(349), SITE(121485), t192154, uint32_t(4)); }); });
(void)({ const Value t192155 = P15_81367; ({ const Value t192156[] = {Value((a2_81370 + 0.5)), Value(0.34), Value(0.34), null}; invoke(t192155, NM(349), SITE(121486), t192156, uint32_t(4)); }); });
(void)({ const Value t192157 = P15_81367; ({ const Value t192158[] = {listed({listed({listed({Value((a2_81370 - 0.5)), Value(0.34)}), listed({Value((a2_81370 - 0.15)), Value(0.85)}), listed({Value((a2_81370 + 0.38)), Value(0.85)}), listed({Value((a2_81370 + 0.5)), Value(0.34)})}), listed({listed({Value((a2_81370 - 0.15)), Value(0.85)}), listed({Value(a2_81370), Value(0.32)}), listed({Value((a2_81370 + 0.38)), Value(0.85)})})}), ({ Value t192159 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(120.0), Value(170.0)}), listed({Value(230.0), Value(180.0), Value(60.0)})}); element(t192159, e_81369); }), Value(1.4)}; invoke(t192157, NM(210), SITE(121487), t192158, uint32_t(3)); }); });
(void)({ const Value t192160 = P15_81367; ({ const Value t192161[] = {listed({listed({listed({Value((a2_81370 - 0.15)), Value(0.85)}), listed({Value((a2_81370 - 0.19)), Value(0.98)})}), listed({listed({Value((a2_81370 - 0.3)), Value(0.98)}), listed({Value((a2_81370 - 0.06)), Value(0.99)})}), listed({listed({Value((a2_81370 + 0.38)), Value(0.85)}), listed({Value((a2_81370 + 0.36)), Value(0.98)}), listed({Value((a2_81370 + 0.54)), Value(0.96)}), listed({Value((a2_81370 + 0.52)), Value(0.84)})})}), get(P15_81367, NM(190), SITE(121488)), Value(1.1)}; invoke(t192160, NM(210), SITE(121489), t192161, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t192162[] = {K2_81364}; call(G.out5_3001, undefined, t192162, uint32_t(1)); }))) {
{
(void)({ const Value t192163[] = {K2_81364, q2_81365, Value(4.0), made(SHAPE(1997), {Value((-1.0)), TX(1074), Value(4.0), TX(12930), TX(12481)})}; call(G.one7_3004, undefined, t192163, uint32_t(4)); });
(void)({ const Value t192164[] = {K2_81364, q2_81365, Value(4.9), made(SHAPE(1998), {Value((-1.0)), Value(4.0), TX(12931), TX(12932)}), Value(1.0)}; call(G.one7_3004, undefined, t192164, uint32_t(5)); });
(void)({ const Value t192165[] = {K2_81364, q2_81365, Value((-4.0)), made(SHAPE(1999), {Value(1.0), TX(498), Value(4.0), TX(11782)}), Value(2.0)}; call(G.one7_3004, undefined, t192165, uint32_t(5)); });
}
}
return undefined;
}
// basesign 95693
Value w13362(const Call& c) { (void)c;     Value K2_81388 = c[0]; Value q2_81389 = c[1]; Value T6_81390 = c[2]; 
Value P15_81391 = f477(K2_81388, T6_81390, undefined); double w_81392 = Jmod(std::fabs(num(get(q2_81389, NM(495), SITE(121507)))), 3.0);
if ((w_81392 == 2.0)) {
{
(void)({ const Value t192196 = P15_81391; ({ const Value t192197[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.4)})})}), get(P15_81391, NM(190), SITE(121508)), Value(1.4)}; invoke(t192196, NM(210), SITE(121509), t192197, uint32_t(3)); }); });
(void)({ const Value t192198 = P15_81391; ({ const Value t192199[] = {Value((-1.4)), Value(1.6), Value(2.8), Value(2.0), listed({Value(44.0), Value(110.0), Value(70.0)})}; invoke(t192198, NM(476), SITE(121510), t192199, uint32_t(5)); }); });
(void)({ const Value t192200 = P15_81391; ({ const Value t192201[] = {TX(12935), Value(0.0), Value(2.75), Value(0.6)}; invoke(t192200, NM(39), SITE(121511), t192201, uint32_t(4)); }); });
(void)({ const Value t192202 = P15_81391; ({ const Value t192203[] = {TX(12936), Value(0.0), Value(2.0), Value(0.46)}; invoke(t192202, NM(39), SITE(121512), t192203, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t192204 = P15_81391; ({ const Value t192205[] = {listed({listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.3)), Value(2.4)})}), listed({listed({Value(1.3), Value(0.0)}), listed({Value(1.3), Value(2.4)})})}), get(P15_81391, NM(190), SITE(121513)), Value(1.3)}; invoke(t192204, NM(210), SITE(121514), t192205, uint32_t(3)); }); });
(void)({ const Value t192206 = P15_81391; ({ const Value t192207[] = {Value((-2.0)), Value(0.9), Value(4.0), Value(1.9), listed({Value(234.0), Value(232.0), Value(224.0)})}; invoke(t192206, NM(476), SITE(121515), t192207, uint32_t(5)); }); });
(void)({ const Value t192208 = P15_81391; ({ const Value t192209[] = {Value((-2.0)), Value(2.3), Value(4.0), Value(0.5), (truthy(w_81392) ? listed({Value(196.0), Value(50.0), Value(44.0)}) : listed({Value(206.0), Value(140.0), Value(40.0)}))}; invoke(t192208, NM(476), SITE(121516), t192209, uint32_t(5)); }); });
(void)({ const Value t192210 = P15_81391; ({ const Value t192211[] = {(truthy(w_81392) ? TX(12937) : TX(12938)), Value(0.0), Value(2.42), Value(0.42)}; invoke(t192210, NM(39), SITE(121517), t192211, uint32_t(4)); }); });
(void)({ const Value t192212 = P15_81391; ({ const Value t192213[] = {(truthy(w_81392) ? TX(12939) : TX(12940)), Value(0.0), Value(1.7), Value(0.42), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t192212, NM(39), SITE(121518), t192213, uint32_t(5)); }); });
(void)({ const Value t192214 = P15_81391; ({ const Value t192215[] = {(truthy(w_81392) ? TX(12941) : TX(12942)), Value(0.0), Value(1.15), Value(0.42), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t192214, NM(39), SITE(121519), t192215, uint32_t(5)); }); });
return undefined;
}
// tractorold 95990
Value w13398(const Call& c) { (void)c;     Value K2_81591 = c[0]; Value q2_81592 = c[1]; Value T6_81593 = c[2]; 
Value P15_81594 = f477(K2_81591, T6_81593, made(SHAPE(272), {Value((less(({ const Value t192681 = T6_81593; ({ const Value t192682[] = {Value(1.0)}; invoke(t192681, NM(61), SITE(121803), t192682, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value c2_81595 = ({ Value t192683 = listed({listed({Value(176.0), Value(66.0), Value(48.0)}), listed({Value(84.0), Value(118.0), Value(74.0)}), listed({Value(186.0), Value(148.0), Value(70.0)})}); element(t192683, Jmod(std::fabs(num(get(q2_81592, NM(495), SITE(121804)))), 3.0)); });
(void)({ const Value t192684 = T6_81593; ({ const Value t192685[] = {get(T6_81593, NM(7), SITE(121805)), get(T6_81593, NM(8), SITE(121806)), Value(1.8)}; invoke(t192684, NM(239), SITE(121807), t192685, uint32_t(3)); }); });
(void)({ const Value t192686 = P15_81594; ({ const Value t192687[] = {Value((-0.2)), Value(0.8), Value(1.9), Value(0.7), c2_81595}; invoke(t192686, NM(476), SITE(121808), t192687, uint32_t(5)); }); });
(void)({ const Value t192688 = P15_81594; ({ const Value t192689[] = {listed({listed({listed({Value(1.1), Value(1.5)}), listed({Value(1.1), Value(2.1)})}), listed({listed({Value((-0.9)), Value(1.3)}), listed({Value((-0.5)), Value(1.75)})})}), get(P15_81594, NM(190), SITE(121809)), Value(1.6)}; invoke(t192688, NM(210), SITE(121810), t192689, uint32_t(3)); }); });
(void)({ const Value t192690 = P15_81594; ({ const Value t192691[] = {listed({listed({listed({Value((-1.15)), Value(0.9)}), listed({Value((-1.15)), Value(1.3)})}), listed({listed({Value((-1.4)), Value(1.34)}), listed({Value((-0.9)), Value(1.3)}), listed({Value((-0.9)), Value(1.3)})}), listed({listed({Value((-1.42)), Value(1.34)}), listed({Value((-1.46)), Value(1.68)})})}), get(P15_81594, NM(190), SITE(121811)), Value(2.2)}; invoke(t192690, NM(210), SITE(121812), t192691, uint32_t(3)); }); });
(void)({ const Value t192692 = P15_81594; ({ const Value t192693[] = {Value((-1.4)), Value(1.05), Value(0.6), Value(0.16), c2_81595}; invoke(t192692, NM(476), SITE(121813), t192693, uint32_t(5)); }); });
(void)({ const Value t192694 = P15_81594; ({ const Value t192695[] = {Value((-0.9)), Value(0.72), Value(0.72), listed({Value(54.0), Value(50.0), Value(48.0)})}; invoke(t192694, NM(349), SITE(121814), t192695, uint32_t(4)); }); });
(void)({ const Value t192696 = P15_81594; ({ const Value t192697[] = {Value((-0.9)), Value(0.72), Value(0.34), c2_81595}; invoke(t192696, NM(349), SITE(121815), t192697, uint32_t(4)); }); });
(void)({ const Value t192698 = P15_81594; ({ const Value t192699[] = {Value(1.3), Value(0.42), Value(0.42), listed({Value(54.0), Value(50.0), Value(48.0)})}; invoke(t192698, NM(349), SITE(121816), t192699, uint32_t(4)); }); });
(void)({ const Value t192700 = P15_81594; ({ const Value t192701[] = {Value(1.3), Value(0.42), Value(0.2), c2_81595}; invoke(t192700, NM(349), SITE(121817), t192701, uint32_t(4)); }); });
return undefined;
}
// ring2 96158
Value w13423(const Call& c) { (void)c;     Value n3_81722 = c[0]; Value f3_81723 = c[1]; 
return ({ const Value t192968 = global(NM(122), SITE(122006)); ({ const Value t192969[] = {made(SHAPE(6), {add(n3_81722, Value(1.0))}), Value(function(w13424, "", 2, {f3_81723, n3_81722}, 2))}; invoke(t192968, NM(123), SITE(122007), t192969, uint32_t(2)); }); });
}
// snow 97052
Value w13483(const Call& c) { (void)c;     Value d_82134 = c[0]; 
return Value((2900.0 + (950.0 * std::cos(((((num(d_82134) - 212.0) / 365.0) * 2.0) * M_PI)))));
}
// windpump 98817
Value w13715(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83188 = c[0]; Value i_83189 = c[1]; Value T6_83190 = c[2]; 
if (!truthy(({ const Value t196388[] = {K2_83188, i_83189, Value((-16.0)), Value(16.0)}; call(G.wide2_3118, undefined, t196388, uint32_t(4)); }))) {
return undefined;
}
Value P15_83191 = ({ const Value t196389[] = {K2_83188, i_83189, T6_83190}; call(G.at9_3117, undefined, t196389, uint32_t(3)); });
(void)({ const Value t196390[] = {K2_83188, P15_83191, get(T6_83190, NM(559), SITE(124005)), Value(0.0), Value((8.0 + (2.0 * num(({ const Value t196391 = T6_83190; ({ const Value t196392[] = {Value(1.0)}; invoke(t196391, NM(61), SITE(124006), t196392, uint32_t(1)); }); })))))}; call(G.pumpWheel_3120, undefined, t196390, uint32_t(5)); });
(void)({ const Value t196393[] = {K2_83188, P15_83191, get(T6_83190, NM(559), SITE(124007)), Value(2.4), Value(7.0)}; call(G.dam_3121, undefined, t196393, uint32_t(5)); });
(void)({ const Value t196394 = P15_83191; ({ const Value t196395[] = {listed({listed({listed({Value(0.2), Value(0.6)}), listed({Value(2.6), Value(0.9)})})}), get(T6_83190, NM(49), SITE(124008)), Value(1.4)}; invoke(t196394, NM(210), SITE(124009), t196395, uint32_t(3)); }); });
(void)({ const Value t196396 = P15_83191; ({ const Value t196397[] = {Value((-6.0)), Value(0.0), Value(3.6), Value(0.55), ({ const Value t196398 = T6_83190; ({ const Value t196399[] = {listed({Value(166.0), Value(156.0), Value(142.0)})}; invoke(t196398, NM(559), SITE(124010), t196399, uint32_t(1)); }); })}; invoke(t196396, NM(476), SITE(124011), t196397, uint32_t(5)); }); });
Value k_83192 = (equal(get(get(K2_83188, NM(501), SITE(124012)), NM(650), SITE(124013)), TX(13078)) ? TX(1685) : TX(1610));
(void)({ const Value t196400[] = {K2_83188, ({ const Value t196401[] = {K2_83188, get(i_83189, NM(492), SITE(124014)), Value((-2.0))}; call(G.day10_3080, undefined, t196401, uint32_t(3)); }), Value(function(w13716, "", 0, {K2_83188, k_83192, i_83189}, 2))}; call(G.show_3082, undefined, t196400, uint32_t(3)); });
(void)({ Value t196402 = add(get(i_83189, NM(103), SITE(124015)), Value(12.0)); Value t196403 = get(i_83189, NM(493), SITE(124016)); Value t196404 = get(i_83189, NM(492), SITE(124017)); f2980(K2_83188, TX(2228), t196402, t196403, Value(5.0), t196404, get(T6_83190, NM(559), SITE(124018)), undefined, undefined); });
return undefined;
}
// hippos 98914
Value w13726(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83245 = c[0]; Value i_83246 = c[1]; Value T6_83247 = c[2]; 
if (!truthy(({ const Value t196619[] = {K2_83245, i_83246, Value((-30.0)), Value(34.0)}; call(G.wide2_3118, undefined, t196619, uint32_t(4)); }))) {
return undefined;
}
Value y_83248 = ({ const Value t196620 = K2_83245; ({ const Value t196621[] = {Value(G.RIVER2_3126), get(i_83246, NM(493), SITE(124153))}; invoke(t196620, NM(593), SITE(124154), t196621, uint32_t(2)); }); }); Value P15_83249 = ({ const Value t196622[] = {K2_83245, get(T6_83247, NM(477), SITE(124155)), y_83248, get(T6_83247, NM(302), SITE(124156)), get(T6_83247, NM(49), SITE(124157))}; call(G.pen4_2825, undefined, t196622, uint32_t(5)); }); Value skin4_83250 = ({ const Value t196623 = T6_83247; ({ const Value t196624[] = {listed({Value(128.0), Value(100.0), Value(98.0)})}; invoke(t196623, NM(559), SITE(124158), t196624, uint32_t(1)); }); }); Value rose_83251 = ({ const Value t196625 = T6_83247; ({ const Value t196626[] = {listed({Value(196.0), Value(138.0), Value(128.0)})}; invoke(t196625, NM(559), SITE(124159), t196626, uint32_t(1)); }); });
{ double j_83252 = 0.0;
for (; (j_83252 < 8.0); (j_83252 = (j_83252 + 1.0))) {
{
double x_83253 = ({ double t196630 = ((-20.0) + (j_83252 * 5.2)); (t196630 + (2.0 * num(({ const Value t196628 = T6_83247; ({ const Value t196629[] = {Value((10.0 + j_83252))}; invoke(t196628, NM(61), SITE(124160), t196629, uint32_t(1)); }); })))); }); double t_83254 = ({ double t196633 = (num(get(K2_83245, NM(502), SITE(124161))) * 0.11); (t196633 + (num(({ const Value t196631 = T6_83247; ({ const Value t196632[] = {Value((20.0 + j_83252))}; invoke(t196631, NM(61), SITE(124162), t196632, uint32_t(1)); }); })) * 9.0)); }); bool dive_83255 = (std::sin(t_83254) > 0.86); double d_83256 = (less(({ const Value t196634 = T6_83247; ({ const Value t196635[] = {Value((30.0 + j_83252))}; invoke(t196634, NM(61), SITE(124163), t196635, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool yawn_83257 = (std::sin(((t_83254 * 1.7) + 2.0)) > 0.93);
(void)({ const Value t196636[] = {K2_83245, ({ const Value t196637 = P15_83249; ({ const Value t196638[] = {Value(x_83253)}; invoke(t196637, NM(477), SITE(124164), t196638, uint32_t(1)); }); }), add(y_83248, Value(1.0)), Value((1.8 * num(get(T6_83247, NM(302), SITE(124165))))), Value(2.0)}; call(G.ripple_3124, undefined, t196636, uint32_t(5)); });
if (dive_83255) {
continue;
}
(void)({ const Value t196639 = P15_83249; ({ const Value t196640[] = {listed({listed({Value((x_83253 - (1.5 * d_83256))), Value(0.0)}), listed({Value((x_83253 - (1.2 * d_83256))), Value(0.45)}), listed({Value((x_83253 - (0.3 * d_83256))), Value(0.55)}), listed({Value((x_83253 + (0.4 * d_83256))), Value(0.34)}), listed({Value((x_83253 + (0.6 * d_83256))), Value(0.0)})}), skin4_83250}; invoke(t196639, NM(562), SITE(124166), t196640, uint32_t(2)); }); });
if (yawn_83257) {
{
(void)({ const Value t196641 = P15_83249; ({ const Value t196642[] = {listed({listed({Value((x_83253 + (0.5 * d_83256))), Value(0.1)}), listed({Value((x_83253 + (0.6 * d_83256))), Value(0.7)}), listed({Value((x_83253 + (1.4 * d_83256))), Value(1.5)}), listed({Value((x_83253 + (1.65 * d_83256))), Value(1.3)}), listed({Value((x_83253 + (1.1 * d_83256))), Value(0.5)}), listed({Value((x_83253 + (1.7 * d_83256))), Value(0.3)}), listed({Value((x_83253 + (1.6 * d_83256))), Value(0.0)})}), skin4_83250}; invoke(t196641, NM(562), SITE(124167), t196642, uint32_t(2)); }); });
(void)({ const Value t196643 = P15_83249; ({ const Value t196644[] = {listed({listed({Value((x_83253 + (0.8 * d_83256))), Value(0.45)}), listed({Value((x_83253 + (1.35 * d_83256))), Value(1.2)}), listed({Value((x_83253 + (1.1 * d_83256))), Value(0.5)}), listed({Value((x_83253 + (1.5 * d_83256))), Value(0.3)})}), rose_83251, Value(false)}; invoke(t196643, NM(562), SITE(124168), t196644, uint32_t(3)); }); });
}
} else {
(void)({ const Value t196645 = P15_83249; ({ const Value t196646[] = {listed({listed({Value((x_83253 + (0.5 * d_83256))), Value(0.0)}), listed({Value((x_83253 + (0.55 * d_83256))), Value(0.5)}), listed({Value((x_83253 + (0.7 * d_83256))), Value(0.62)}), listed({Value((x_83253 + (1.0 * d_83256))), Value(0.52)}), listed({Value((x_83253 + (1.6 * d_83256))), Value(0.42)}), listed({Value((x_83253 + (1.75 * d_83256))), Value(0.2)}), listed({Value((x_83253 + (1.7 * d_83256))), Value(0.0)})}), skin4_83250}; invoke(t196645, NM(562), SITE(124169), t196646, uint32_t(2)); }); });
}
(void)({ const Value t196647 = P15_83249; ({ const Value t196648[] = {Value((x_83253 + (0.62 * d_83256))), Value(0.64), Value(0.09), skin4_83250, Value(true)}; invoke(t196647, NM(349), SITE(124170), t196648, uint32_t(5)); }); });
if ((std::sin((t_83254 * 2.3)) > 0.9)) {
{
(void)({ Value t196652 = get(K2_83245, NM(186), SITE(124172)); ({ const Value t196651 = ({ const Value t196649 = K2_83245; ({ const Value t196650[] = {G.WHITE12_3085, Value(0.5)}; invoke(t196649, NM(555), SITE(124171), t196650, uint32_t(2)); }); }); set(t196652, NM(27), t196651, SITE(124173)); t196651; }); });
{ double e_83258 = 0.0;
for (; (e_83258 < 5.0); (e_83258 = (e_83258 + 1.0))) {
{
(void)({ const Value t196654 = get(K2_83245, NM(186), SITE(124174)); invoke(t196654, NM(119), SITE(124175), nullptr, uint32_t(0)); });
(void)({ const Value t196655 = get(K2_83245, NM(186), SITE(124176)); ({ const Value t196656[] = {({ const Value t196657 = P15_83249; ({ const Value t196658[] = {Value((x_83253 + ((1.7 + ({ double t196660 = (0.2 * e_83258); (t196660 * num(({ const Value t196659[] = {Value(j_83252), Value(e_83258)}; call(G.hash_268, undefined, t196659, uint32_t(2)); }))); })) * d_83256)))}; invoke(t196657, NM(477), SITE(124177), t196658, uint32_t(1)); }); }), ({ const Value t196661 = P15_83249; ({ const Value t196662[] = {Value((0.5 + (0.3 * e_83258)))}; invoke(t196661, NM(560), SITE(124178), t196662, uint32_t(1)); }); }), Value((0.16 * num(get(T6_83247, NM(302), SITE(124179))))), Value(0.0), Value(G.TAU39_3084)}; invoke(t196655, NM(275), SITE(124180), t196656, uint32_t(5)); }); });
(void)({ const Value t196663 = get(K2_83245, NM(186), SITE(124181)); invoke(t196663, NM(204), SITE(124182), nullptr, uint32_t(0)); });
}
} }
}
}
}
} }
(void)({ const Value t196664 = K2_83245; ({ const Value t196665[] = {TX(13032), Value((num(get(i_83246, NM(103), SITE(124183))) - 14.6)), get(i_83246, NM(493), SITE(124184)), made(SHAPE(1123), {Value(1.0), Value((num(y_83248) - (0.5 * num(get(T6_83247, NM(302), SITE(124185))))))})}; invoke(t196664, NM(1152), SITE(124186), t196665, uint32_t(4)); }); });
return undefined;
}
// ferry 98952
Value w13728(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83271 = c[0]; Value i_83272 = c[1]; Value T6_83273 = c[2]; 
if (!truthy(({ const Value t196703[] = {K2_83271, i_83272, Value((-230.0)), Value(230.0)}; call(G.wide2_3118, undefined, t196703, uint32_t(4)); }))) {
return undefined;
}
double t_83274 = Jmod(num(({ double t196706 = (num(get(K2_83271, NM(502), SITE(124230))) / 130.0); add(Value(t196706), ({ const Value t196704 = T6_83273; ({ const Value t196705[] = {Value(1.0)}; invoke(t196704, NM(61), SITE(124231), t196705, uint32_t(1)); }); })); })), 2.0); Value u_83275 = ({ const Value t196707[] = {Value(((t_83274 < 1.0) ? t_83274 : (2.0 - t_83274))), Value(0.06), Value(0.94)}; call(G.ease_267, undefined, t196707, uint32_t(3)); }); double a2_83276 = ((num(u_83275) - 0.5) * 380.0); Value y_83277 = ({ const Value t196708 = K2_83271; ({ const Value t196709[] = {Value(G.RIVER2_3126), get(i_83272, NM(493), SITE(124232))}; invoke(t196708, NM(593), SITE(124233), t196709, uint32_t(2)); }); }); Value P15_83278 = ({ const Value t196710[] = {K2_83271, ({ const Value t196711 = K2_83271; ({ const Value t196712[] = {add(get(i_83272, NM(103), SITE(124234)), Value(a2_83276)), get(i_83272, NM(493), SITE(124235))}; invoke(t196711, NM(592), SITE(124236), t196712, uint32_t(2)); }); }), y_83277, get(T6_83273, NM(302), SITE(124237)), get(T6_83273, NM(49), SITE(124238))}; call(G.pen4_2825, undefined, t196710, uint32_t(5)); });
(void)({ const Value t196713[] = {K2_83271, ({ const Value t196714 = P15_83278; ({ const Value t196715[] = {Value(0.0)}; invoke(t196714, NM(477), SITE(124239), t196715, uint32_t(1)); }); }), add(y_83277, Value(2.0)), Value((10.0 * num(get(T6_83273, NM(302), SITE(124240))))), Value(3.0)}; call(G.ripple_3124, undefined, t196713, uint32_t(5)); });
(void)({ const Value t196716 = P15_83278; ({ const Value t196717[] = {listed({listed({Value((-10.0)), Value(0.9)}), listed({Value((-12.4)), Value(1.8)}), listed({Value(12.4), Value(1.8)}), listed({Value(10.0), Value(0.9)}), listed({Value(9.4), Value((-0.1))}), listed({Value((-9.4)), Value((-0.1))})}), ({ const Value t196718 = T6_83273; ({ const Value t196719[] = {listed({Value(78.0), Value(104.0), Value(122.0)})}; invoke(t196718, NM(559), SITE(124241), t196719, uint32_t(1)); }); })}; invoke(t196716, NM(562), SITE(124242), t196717, uint32_t(2)); }); });
for (Walk t196720(listed({listed({TX(1504), Value((-4.6)), TX(12836)}), listed({TX(1737), Value(2.2), TX(13062)})})); t196720.next();) { const Value t196721 = listOf(t196720.now()); Value k_83279 = element(t196721, 0.0); Value x_83280 = element(t196721, 1.0); Value c2_83281 = element(t196721, 2.0);
(void)({ const Value t196722 = K2_83271; ({ const Value t196723[] = {made(SHAPE(2055), {k_83279, add(add(get(i_83272, NM(103), SITE(124243)), Value(a2_83276)), x_83280), Value(1.0), Value(0.0), Value(5.0), c2_83281, Value(0.0), Value(1.0), Value(true), (equal(k_83279, TX(1504)) ? TX(13066) : TX(13063))}), get(i_83272, NM(493), SITE(124244)), Value(function(w13729, "", 0, {}, 2))}; invoke(t196722, NM(1596), SITE(124245), t196723, uint32_t(3)); }); });
}
(void)({ const Value t196724 = P15_83278; ({ const Value t196725[] = {Value(6.4), Value(0.9), Value(2.6), Value(4.4), ({ const Value t196726 = T6_83273; ({ const Value t196727[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; invoke(t196726, NM(559), SITE(124246), t196727, uint32_t(1)); }); })}; invoke(t196724, NM(476), SITE(124247), t196725, uint32_t(5)); }); });
(void)({ const Value t196728 = P15_83278; ({ const Value t196729[] = {Value(6.7), Value(3.5), Value(2.0), Value(1.1), ({ const Value t196730 = T6_83273; ({ const Value t196731[] = {listed({Value(70.0), Value(92.0), Value(104.0)})}; invoke(t196730, NM(559), SITE(124248), t196731, uint32_t(1)); }); })}; invoke(t196728, NM(476), SITE(124249), t196729, uint32_t(5)); }); });
(void)({ const Value t196732 = P15_83278; ({ const Value t196733[] = {Value(6.7), Value(3.5), Value(2.0), Value(1.1), ({ const Value t196734 = K2_83271; ({ const Value t196735[] = {G.WARM13_3086, Value((0.85 * num(({ const Value t196736[] = {K2_83271, get(i_83272, NM(492), SITE(124250))}; call(G.lamp4_3081, undefined, t196736, uint32_t(2)); }))))}; invoke(t196734, NM(555), SITE(124251), t196735, uint32_t(2)); }); }), Value(false)}; invoke(t196732, NM(476), SITE(124252), t196733, uint32_t(6)); }); });
(void)({ const Value t196737 = P15_83278; ({ const Value t196738[] = {listed({listed({listed({Value((-10.0)), Value(1.9)}), listed({Value(6.4), Value(1.9)})}), listed({listed({Value((-10.0)), Value(0.9)}), listed({Value((-10.0)), Value(1.9)})}), listed({listed({Value((-2.0)), Value(0.9)}), listed({Value((-2.0)), Value(1.9)})})}), get(T6_83273, NM(49), SITE(124253)), Value(0.9)}; invoke(t196737, NM(210), SITE(124254), t196738, uint32_t(3)); }); });
return undefined;
}
// look2 99683
Value w13764(const Call& c) { Globals& G = *now_; (void)c;     Value i_83525 = c[0]; 
return ({ const Value t197504[] = {TX(493), i_83525}; call(G.kindOf2_1303, undefined, t197504, uint32_t(2)); });
}
// function 99848
Value w13791(const Call& c) { (void)c;   const Value K2_83613 = c.fn->held_()[0]; const Value i_83614 = c.fn->held_()[1];  Value o_83639 = c[0]; Value z_83640 = c[1]; Value H7_83641 = c[2]; 
return ({ const Value t197869 = K2_83613; ({ const Value t197870[] = {o_83639, z_83640, (less(z_83640, Value(52.0), 0) ? H7_83641 : Value(function(w13792, "", 0, {K2_83613, i_83614}, 2)))}; invoke(t197869, NM(1596), SITE(125011), t197870, uint32_t(3)); }); });
}
// function 100229
Value w13848(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_83803 = c.fn->held_()[0]; const Value P15_83804 = c.fn->held_()[1]; const Value mat5_83805 = c.fn->held_()[2];   
{ double e_83807 = 0.0;
for (; (e_83807 < 5.0); (e_83807 = (e_83807 + 1.0))) {
{
double x_83808 = ((-1.7) + (e_83807 * 0.82)); Value q2_83809 = ({ Value t198360 = listed({listed({Value(214.0), Value(96.0), Value(60.0)}), listed({Value(226.0), Value(180.0), Value(76.0)}), listed({Value(96.0), Value(130.0), Value(120.0)}), listed({Value(190.0), Value(120.0), Value(80.0)}), listed({Value(120.0), Value(70.0), Value(60.0)})}); element(t198360, Jmod(double(i32(num(({ double t198359 = e_83807; add(Value(t198359), get(S44_83803, NM(495), SITE(125297))); }))) & i32(7.0)), 5.0)); });
(void)({ const Value t198361 = P15_83804; ({ const Value t198362[] = {Value(x_83808), Value(1.68), Value(0.32), ({ const Value t198363[] = {listed({Value(222.0), Value(194.0), Value(142.0)})}; call(mat5_83805, undefined, t198363, uint32_t(1)); })}; invoke(t198361, NM(349), SITE(125298), t198362, uint32_t(4)); }); });
(void)({ const Value t198364 = P15_83804; ({ const Value t198365[] = {Value(x_83808), Value(1.68), Value(0.2), ({ const Value t198366[] = {q2_83809}; call(mat5_83805, undefined, t198366, uint32_t(1)); }), Value(false)}; invoke(t198364, NM(349), SITE(125299), t198365, uint32_t(5)); }); });
(void)({ const Value t198367 = P15_83804; ({ const Value t198368[] = {Value(x_83808), Value(1.68), Value(0.09), ({ const Value t198369[] = {listed({Value(222.0), Value(194.0), Value(142.0)})}; call(mat5_83805, undefined, t198369, uint32_t(1)); }), Value(false)}; invoke(t198367, NM(349), SITE(125300), t198368, uint32_t(5)); }); });
}
} }
(void)({ const Value t198370[] = {S44_83803, Value(0.0), Value(3.8), Value(0.7)}; call(G.board5_3143, undefined, t198370, uint32_t(4)); });
{ double e_83810 = 0.0;
for (; (e_83810 < 6.0); (e_83810 = (e_83810 + 1.0))) {
{
double x_83811 = ((-1.6) + (e_83810 * 0.62)); double k_83812 = Jmod(num(({ double t198372 = e_83810; add(Value(t198372), get(S44_83803, NM(495), SITE(125301))); })), 3.0);
if ((k_83812 == 0.0)) { (void)({ const Value t198373 = P15_83804; ({ const Value t198374[] = {listed({listed({Value((x_83811 - 0.14)), Value(0.7)}), listed({Value((x_83811 - 0.1)), Value(1.16)}), listed({Value((x_83811 + 0.1)), Value(1.16)}), listed({Value((x_83811 + 0.14)), Value(0.7)})}), ({ const Value t198375[] = {listed({Value(118.0), Value(74.0), Value(52.0)})}; call(mat5_83805, undefined, t198375, uint32_t(1)); })}; invoke(t198373, NM(562), SITE(125302), t198374, uint32_t(2)); }); });
 } else { if ((k_83812 == 1.0)) { (void)({ const Value t198376 = P15_83804; ({ const Value t198377[] = {listed({listed({listed({Value((x_83811 - 0.14)), Value(0.7)}), listed({Value((x_83811 - 0.12)), Value(0.94)}), listed({Value((x_83811 + 0.1)), Value(0.96)}), listed({Value((x_83811 + 0.1)), Value(0.7)})}), listed({listed({Value((x_83811 + 0.08)), Value(0.95)}), listed({Value((x_83811 + 0.16)), Value(1.24)})})}), ({ const Value t198378[] = {listed({Value(150.0), Value(98.0), Value(62.0)})}; call(mat5_83805, undefined, t198378, uint32_t(1)); }), Value(Jmax(1.6, (0.07 * num(get(S44_83803, NM(302), SITE(125303))))))}; invoke(t198376, NM(210), SITE(125304), t198377, uint32_t(3)); }); });
 } else { (void)f3047(S44_83803, x_83811, 0.7, 0.42, 0.32, listed({Value(206.0), Value(160.0), Value(90.0)}));
 }
 }
}
} }
(void)f3047(S44_83803, (-1.2), 0.0, 0.7, 0.5, listed({Value(196.0), Value(120.0), Value(74.0)}));
(void)f3047(S44_83803, 1.0, 0.0, 0.8, 0.46, undefined);
return undefined;
}
// function 100385
Value w13868(const Call& c) { Globals& G = *now_; (void)c;   const Value l_83864 = c.fn->held_()[0];  Value K2_83865 = c[0]; Value q2_83866 = c[1]; Value T6_83867 = c[2]; 
double n3_83868 = (1.0 + double(i32(({ Value t198567 = ({ const Value t198565 = T6_83867; ({ const Value t198566[] = {Value(1.0)}; invoke(t198565, NM(61), SITE(125406), t198566, uint32_t(1)); }); }); (num(t198567) * (less(lengthOf(l_83864, SITE(125407)), Value(1.0), 1) ? 2.99 : 1.99)); })) | i32(0.0))); double k_83869 = double(i32(({ Value t198570 = ({ const Value t198568 = T6_83867; ({ const Value t198569[] = {Value(2.0)}; invoke(t198568, NM(61), SITE(125408), t198569, uint32_t(1)); }); }); (num(t198570) * num(lengthOf(l_83864, SITE(125409)))); })) | i32(0.0));
{ double e_83870 = 0.0;
for (; (e_83870 < n3_83868); (e_83870 = (e_83870 + 1.0))) {
(void)({ const Value t198572 = G.draw3_3155; const Value t198573 = element(t198572, element(l_83864, ({ double t198574 = (k_83869 + e_83870); Jmod(t198574, num(lengthOf(l_83864, SITE(125410)))); }))); ({ const Value t198575[] = {({ Value t198578 = ({ Value t198576 = get(q2_83866, NM(103), SITE(125411)); add(t198576, Value(((e_83870 - ((n3_83868 - 1.0) / 2.0)) * 5.6))); }); Value t198579 = get(q2_83866, NM(493), SITE(125412)); double t198580 = double(i32(({ double t198577 = (num(get(q2_83866, NM(495), SITE(125413))) * 5.0); (t198577 + (e_83870 * 3.0)); })) & i32(65535.0)); f3035(K2_83865, t198578, t198579, t198580, made(SHAPE(2074), {Value((-1.0))})); })}; call(t198573, t198572, t198575, uint32_t(1)); }); });
} }
return undefined;
}
// fleet 102109
Value w14002(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84692 = c[0]; Value i_84693 = c[1]; Value T6_84694 = c[2]; 
const Value t200517 = T6_84694; needObject(t200517); Value r4_84695 = get(t200517, NM(61), SITE(126533)); const Value t200518 = K2_84692; needObject(t200518); Value c2_84696 = get(t200518, NM(186), SITE(126534)); Value css12_84697 = get(t200518, NM(555), SITE(126535)); Value L5_84698 = get(t200518, NM(207), SITE(126536)); double n3_84699 = 5.0;
{ double j_84700 = 0.0;
for (; (j_84700 < n3_84699); (j_84700 = (j_84700 + 1.0))) {
{
Value z_84701 = ({ Value t200520 = get(i_84693, NM(493), SITE(126537)); add(t200520, Value((truthy(double(i32(j_84700) & i32(1.0))) ? (-22.0) : 8.0))); }); double m3_84702 = ({ Value t200521 = get(K2_84692, NM(116), SITE(126538)); (num(t200521) / num(add(z_84701, get(K2_84692, NM(587), SITE(126539))))); }); Value P15_84703 = ({ const Value t200522[] = {K2_84692, ({ const Value t200523 = K2_84692; ({ const Value t200524[] = {({ Value t200527 = ({ Value t200525 = get(i_84693, NM(103), SITE(126540)); add(t200525, Value(((j_84700 - (n3_84699 / 2.0)) * 21.0))); }); add(t200527, Value((6.0 * num(({ const Value t200526[] = {Value(j_84700)}; call(r4_84695, undefined, t200526, uint32_t(1)); }))))); }), z_84701}; invoke(t200523, NM(592), SITE(126541), t200524, uint32_t(2)); }); }), ({ Value t200531 = ({ const Value t200528 = K2_84692; ({ const Value t200529[] = {Value(0.0), z_84701}; invoke(t200528, NM(593), SITE(126542), t200529, uint32_t(2)); }); }); add(t200531, Value((std::sin(({ double t200530 = (num(get(K2_84692, NM(502), SITE(126543))) * 0.8); (t200530 + (j_84700 * 2.0)); })) * 0.5))); }), Value(m3_84702), get(T6_84694, NM(49), SITE(126544)), Value((less(({ const Value t200532[] = {Value((10.0 + j_84700))}; call(r4_84695, undefined, t200532, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_3174, undefined, t200522, uint32_t(6)); });
(void)({ const double t200533 = 0.9; set(c2_84696, NM(290), Value(t200533), SITE(126545)); t200533; });
(void)({ const Value t200534[] = {K2_84692, ({ const Value t200535 = P15_84703; ({ const Value t200536[] = {Value(0.0)}; invoke(t200535, NM(477), SITE(126546), t200536, uint32_t(1)); }); }), ({ const Value t200537 = P15_84703; ({ const Value t200538[] = {Value(0.0)}; invoke(t200537, NM(560), SITE(126547), t200538, uint32_t(1)); }); }), Value((13.0 * m3_84702)), Value((0.8 * m3_84702))}; call(G.mirrorOf_3231, undefined, t200534, uint32_t(5)); });
(void)({ const Value t200539 = P15_84703; ({ const Value t200540[] = {listed({listed({Value((-7.4)), Value(2.4)}), listed({Value((-6.8)), Value(0.0), Value((-5.0)), Value((-0.1))}), listed({Value(4.6), Value((-0.1))}), listed({Value(6.6), Value(0.4), Value(8.4), Value(3.2)}), listed({Value(5.4), Value(1.9)}), listed({Value((-5.0)), Value(1.7)})}), ({ const Value t200541 = T6_84694; ({ const Value t200542[] = {({ Value t200544 = listed({listed({Value(60.0), Value(112.0), Value(150.0)}), listed({Value(64.0), Value(128.0), Value(120.0)}), listed({Value(52.0), Value(92.0), Value(138.0)})}); element(t200544, double(i32((num(({ const Value t200543[] = {Value((20.0 + j_84700))}; call(r4_84695, undefined, t200543, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t200541, NM(559), SITE(126548), t200542, uint32_t(1)); }); })}; invoke(t200539, NM(747), SITE(126549), t200540, uint32_t(2)); }); });
(void)({ const Value t200545 = P15_84703; ({ const Value t200546[] = {listed({listed({listed({Value((-7.2)), Value(1.9)}), listed({Value((-5.0)), Value(1.3)}), listed({Value(5.0), Value(1.4)}), listed({Value(7.8), Value(2.6)})})}), ({ const Value t200547 = T6_84694; ({ const Value t200548[] = {listed({Value(192.0), Value(70.0), Value(54.0)})}; invoke(t200547, NM(559), SITE(126550), t200548, uint32_t(1)); }); }), Value(Jmax(1.1, (0.24 * m3_84702)))}; invoke(t200545, NM(210), SITE(126551), t200546, uint32_t(3)); }); });
(void)({ const Value t200549 = P15_84703; ({ const Value t200550[] = {Value((-4.8)), Value(1.7), Value(3.6), Value(2.4), ({ const Value t200551 = T6_84694; ({ const Value t200552[] = {listed({Value(196.0), Value(176.0), Value(120.0)})}; invoke(t200551, NM(559), SITE(126552), t200552, uint32_t(1)); }); })}; invoke(t200549, NM(476), SITE(126553), t200550, uint32_t(5)); }); });
(void)({ const Value t200553 = P15_84703; ({ const Value t200554[] = {Value((-5.2)), Value(4.0), Value(4.4), Value(0.25), ({ const Value t200555 = T6_84694; ({ const Value t200556[] = {listed({Value(150.0), Value(80.0), Value(60.0)})}; invoke(t200555, NM(559), SITE(126554), t200556, uint32_t(1)); }); })}; invoke(t200553, NM(476), SITE(126555), t200554, uint32_t(5)); }); });
(void)({ const Value t200557 = P15_84703; ({ const Value t200558[] = {Value((-4.3)), Value(2.7), Value(1.0), Value(0.8), ({ const Value t200559[] = {K2_84692, Value(0.1), G.KEROSENE_3219}; call(G.pane7_3173, undefined, t200559, uint32_t(3)); })}; invoke(t200557, NM(476), SITE(126556), t200558, uint32_t(5)); }); });
(void)({ const Value t200560 = P15_84703; ({ const Value t200561[] = {Value((-2.9)), Value(2.7), Value(1.0), Value(0.8), ({ const Value t200562[] = {K2_84692, Value(0.1), G.KEROSENE_3219}; call(G.pane7_3173, undefined, t200562, uint32_t(3)); })}; invoke(t200560, NM(476), SITE(126557), t200561, uint32_t(5)); }); });
(void)({ const Value t200563 = P15_84703; ({ const Value t200564[] = {listed({listed({listed({Value(1.0), Value(1.6)}), listed({Value(1.0), Value(8.4)})}), listed({listed({Value(1.0), Value(7.6)}), listed({Value(7.6), Value(3.0)})}), listed({listed({Value(1.0), Value(7.6)}), listed({Value((-5.0)), Value(4.2)})}), listed({listed({Value(1.0), Value(3.0)}), listed({Value(5.4), Value(6.0)})})}), null, Value(0.8)}; invoke(t200563, NM(210), SITE(126558), t200564, uint32_t(3)); }); });
(void)({ const Value t200565 = P15_84703; ({ const Value t200566[] = {listed({listed({Value(1.0), Value(8.4)}), listed({Value(1.0), Value(7.4)}), listed({Value((2.4 + (0.2 * std::sin(({ double t200567 = (num(get(K2_84692, NM(502), SITE(126559))) * 3.0); (t200567 + j_84700); }))))), Value(7.7)}), listed({Value(2.4), Value(8.3)})}), ({ const Value t200568 = T6_84694; ({ const Value t200569[] = {listed({Value(200.0), Value(52.0), Value(44.0)})}; invoke(t200568, NM(559), SITE(126560), t200569, uint32_t(1)); }); }), Value(false)}; invoke(t200565, NM(562), SITE(126561), t200566, uint32_t(3)); }); });
(void)({ const Value t200570 = P15_84703; ({ const Value t200571[] = {Value(6.6), Value(1.9), Value(0.26), ({ const Value t200572 = T6_84694; ({ const Value t200573[] = {listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t200572, NM(559), SITE(126562), t200573, uint32_t(1)); }); })}; invoke(t200570, NM(349), SITE(126563), t200571, uint32_t(4)); }); });
(void)({ const Value t200574 = P15_84703; ({ const Value t200575[] = {Value(6.7), Value(1.9), Value(0.12), ({ const Value t200576 = T6_84694; ({ const Value t200577[] = {listed({Value(24.0), Value(24.0), Value(26.0)})}; invoke(t200576, NM(559), SITE(126564), t200577, uint32_t(1)); }); }), Value(false)}; invoke(t200574, NM(349), SITE(126565), t200575, uint32_t(5)); }); });
if (less(get(L5_84698, NM(65), SITE(126566)), Value(0.01), 1)) {
(void)({ const Value t200578[] = {K2_84692, P15_84703, listed({listed({Value((-3.0)), Value(4.5)}), listed({Value(1.0), Value(6.4)})}), (truthy(Jmod(j_84700, 2.0)) ? G.WARM15_3165 : get(G.NEON3_3169, NM(97), SITE(126567))), Value(1.0), Value(2.4)}; call(G.lampRow_3234, undefined, t200578, uint32_t(6)); });
}
}
} }
{ double j_84704 = 0.0;
for (; (j_84704 < 3.0); (j_84704 = (j_84704 + 1.0))) {
{
double z_84705 = (num(get(i_84693, NM(493), SITE(126568))) - 45.0); Value P15_84706 = ({ const Value t200580[] = {K2_84692, ({ const Value t200581 = K2_84692; ({ const Value t200582[] = {Value(({ double t200585 = ({ double t200583 = (num(get(i_84693, NM(103), SITE(126569))) - 14.0); (t200583 + (j_84704 * 14.0)); }); (t200585 + (6.0 * std::sin(({ double t200584 = (num(get(K2_84692, NM(502), SITE(126570))) * 0.05); (t200584 + j_84704); })))); })), Value(z_84705)}; invoke(t200581, NM(592), SITE(126571), t200582, uint32_t(2)); }); }), ({ const Value t200586 = K2_84692; ({ const Value t200587[] = {Value(0.0), Value(z_84705)}; invoke(t200586, NM(593), SITE(126572), t200587, uint32_t(2)); }); }), Value(({ Value t200588 = get(K2_84692, NM(116), SITE(126573)); (num(t200588) / num(add(Value(z_84705), get(K2_84692, NM(587), SITE(126574))))); })), get(T6_84694, NM(49), SITE(126575))}; call(G.pen5_3174, undefined, t200580, uint32_t(5)); });
(void)({ const Value t200589 = P15_84706; ({ const Value t200590[] = {listed({listed({Value((-1.0)), Value(0.8)}), listed({Value((-1.0)), Value((-0.1)), Value(0.0), Value((-0.1))}), listed({Value(1.0), Value((-0.1)), Value(1.0), Value(0.8)})}), ({ const Value t200591 = T6_84694; ({ const Value t200592[] = {listed({Value(172.0), Value(136.0), Value(92.0)})}; invoke(t200591, NM(559), SITE(126576), t200592, uint32_t(1)); }); })}; invoke(t200589, NM(747), SITE(126577), t200590, uint32_t(2)); }); });
}
} }
(void)({ css12_84697; undefined; });
return undefined;
}
// rear 102352
Value w14019(const Call& c) { Globals& G = *now_; (void)c;     Value P15_84863 = c[0]; Value k_84864 = c[1]; Value f3_84865 = c[2]; 
Value h4_84866 = ({ Value t201080 = G.BIKES_3237; element(t201080, Jmod(num(k_84864), 7.0)); }); Value q2_84867 = ({ const Value t201081 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t201082[] = {Value(function(w14020, "", 1, {h4_84866}, 2))}; invoke(t201081, NM(16), SITE(126891), t201082, uint32_t(1)); }); }); double g_84868 = ((Jmod((num(k_84864) * 7.0), 5.0) - 2.0) * 0.01);
(void)({ const Value t201083 = P15_84863; ({ const Value t201084[] = {Value((-0.055)), Value(0.0), Value(0.11), Value(0.56), ({ const Value t201085[] = {listed({Value(38.0), Value(38.0), Value(40.0)})}; call(f3_84865, undefined, t201085, uint32_t(1)); })}; invoke(t201083, NM(476), SITE(126892), t201084, uint32_t(5)); }); });
(void)({ const Value t201086 = P15_84863; ({ const Value t201087[] = {listed({listed({listed({Value(((-0.3) + g_84868)), Value(1.03)}), listed({Value((0.32 + g_84868)), Value(1.03)})}), listed({listed({Value((-0.24)), Value(1.03)}), listed({Value((-0.3)), Value(1.24)})}), listed({listed({Value(0.24), Value(1.03)}), listed({Value(0.3), Value(1.24)})}), listed({listed({Value(0.06), Value(0.3)}), listed({Value(0.3), Value(0.0)})})}), ({ const Value t201088[] = {listed({Value(58.0), Value(58.0), Value(62.0)})}; call(f3_84865, undefined, t201088, uint32_t(1)); }), Value(Jmax(1.1, (0.05 * num(get(P15_84863, NM(302), SITE(126893))))))}; invoke(t201086, NM(210), SITE(126894), t201087, uint32_t(3)); }); });
for (Walk t201089(listed({Value((-1.0)), Value(1.0)})); t201089.next();) { Value d_84870 = t201089.now();
(void)({ const Value t201090 = P15_84863; ({ const Value t201091[] = {Value(((num(d_84870) * 0.3) - 0.07)), Value(1.2), Value(0.14), Value(0.1), ({ const Value t201092[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(f3_84865, undefined, t201092, uint32_t(1)); })}; invoke(t201090, NM(476), SITE(126895), t201091, uint32_t(5)); }); });
}
(void)({ const Value t201093 = P15_84863; ({ const Value t201094[] = {listed({listed({Value((-0.12)), Value(0.92)}), listed({Value((-0.1)), Value(1.12)}), listed({Value(0.1), Value(1.12)}), listed({Value(0.12), Value(0.92)})}), ({ const Value t201095[] = {q2_84867}; call(f3_84865, undefined, t201095, uint32_t(1)); })}; invoke(t201093, NM(562), SITE(126896), t201094, uint32_t(2)); }); });
(void)({ const Value t201096 = P15_84863; ({ const Value t201097[] = {listed({listed({Value((-0.13)), Value(0.42)}), listed({Value((-0.17)), Value(0.7)}), listed({Value((-0.13)), Value(0.8)}), listed({Value(0.13), Value(0.8)}), listed({Value(0.17), Value(0.7)}), listed({Value(0.13), Value(0.42)})}), ({ const Value t201098[] = {q2_84867}; call(f3_84865, undefined, t201098, uint32_t(1)); })}; invoke(t201096, NM(562), SITE(126897), t201097, uint32_t(2)); }); });
(void)({ const Value t201099 = P15_84863; ({ const Value t201100[] = {listed({listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.11)), Value(0.86)}), listed({Value(0.11), Value(0.86)}), listed({Value(0.13), Value(0.78)})}), ({ const Value t201101[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; call(f3_84865, undefined, t201101, uint32_t(1)); })}; invoke(t201099, NM(562), SITE(126898), t201100, uint32_t(2)); }); });
(void)({ const Value t201102 = P15_84863; ({ const Value t201103[] = {Value((-0.07)), Value(0.62), Value(0.14), Value(0.08), ({ const Value t201104[] = {listed({Value(176.0), Value(48.0), Value(44.0)})}; call(f3_84865, undefined, t201104, uint32_t(1)); }), Value(false)}; invoke(t201102, NM(476), SITE(126899), t201103, uint32_t(6)); }); });
(void)({ const Value t201105 = P15_84863; ({ const Value t201106[] = {Value((-0.095)), Value(0.4), Value(0.19), Value(0.15), ({ const Value t201107[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; call(f3_84865, undefined, t201107, uint32_t(1)); })}; invoke(t201105, NM(476), SITE(126900), t201106, uint32_t(5)); }); });
(void)({ const Value t201108 = P15_84863; ({ const Value t201109[] = {Value(0.09), Value(0.22), Value(0.09), Value(0.16), ({ const Value t201110[] = {listed({Value(120.0), Value(122.0), Value(126.0)})}; call(f3_84865, undefined, t201110, uint32_t(1)); })}; invoke(t201108, NM(476), SITE(126901), t201109, uint32_t(5)); }); });
return undefined;
}
// coneAt 103317
Value w14091(const Call& c) { (void)c;     Value d_85375 = c[0]; Value h4_85376 = c[1]; Value n3_85377 = c[2]; 
return Value(({ double t202516 = (num(h4_85376) * (less(d_85375, Value(300.0), 0) ? (0.95 - (0.00025 * (300.0 - num(d_85375)))) : ({ double t202515 = std::exp(((-(num(d_85375) - 300.0)) / 1750.0)); (t202515 * (1.0 - (0.05 * num(n3_85377)))); }))); (t202516 - (num(h4_85376) * 0.05)); }));
}
// knolls 103327
Value w14093(const Call& c) { Globals& G = *now_; (void)c;     Value X_85390 = c[0]; Value z_85391 = c[1]; Value base11_85392 = c[2]; Value k_85393 = c[3]; Value sd_85394 = c[4]; 
double G22_85395 = ((num(z_85391) * 0.34) + 150.0); Value a2_85396 = ({ const Value t202532[] = {sd_85394, k_85393, Value((num(X_85390) / G22_85395))}; call(G.noise_269, undefined, t202532, uint32_t(3)); }); Value b_85397 = ({ const Value t202533[] = {sd_85394, add(k_85393, Value(40.0)), Value((num(X_85390) / (G22_85395 * 0.37)))}; call(G.noise_269, undefined, t202533, uint32_t(3)); }); double off3_85398 = Jmax(0.0, (num(z_85391) - 40.0)); double s2_85399 = std::tanh(((num(({ const Value t202534[] = {sd_85394, Value(610.0), Value((num(X_85390) / 2300.0))}; call(G.noise_269, undefined, t202534, uint32_t(3)); })) * 2.0) + 0.5)); double d_85400 = (1.1 - Jhypot((num(a2_85396) * 1.5), 0.3));
if (less(z_85391, Value(60.0), 0)) {
return add(base11_85392, Value(((off3_85398 * 0.09) * s2_85399)));
}
Value hill2_85401 = ({ Value t202536 = add(add(base11_85392, Value((((s2_85399 > 0.0) ? ((Jmin(off3_85398, 900.0) * 0.2) * s2_85399) : ((((-Jmin(off3_85398, 260.0)) * 0.24) * (-s2_85399)) + ((Jmax(0.0, (off3_85398 - 420.0)) * 0.16) * num(({ const Value t202535[] = {Value((-s2_85399)), Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t202535, uint32_t(3)); }))))) * (0.55 + (0.7 * d_85400))))), Value(((Jmin(off3_85398, 1400.0) * 0.05) * d_85400))); add(t202536, Value(((off3_85398 * 0.006) * num(b_85397)))); });
return ({ const Value t202537[] = {hill2_85401, ({ Value t202539 = ({ Value t202538 = add(add(base11_85392, Value(190.0)), Value(((560.0 * d_85400) * d_85400))); add(t202538, Value((130.0 * num(b_85397)))); }); add(t202539, Value((less(z_85391, Value(9000.0), 1) ? 330.0 : 0.0))); }), ({ const Value t202540[] = {Value(std::log(num(z_85391))), Value(std::log(1300.0)), Value(std::log(7500.0))}; call(G.ease_267, undefined, t202540, uint32_t(3)); })}; call(G.mix3_265, undefined, t202537, uint32_t(3)); });
}
// function 104038
Value w14107(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_85495 = c.fn->held_()[0]; const Value K2_85491 = c.fn->held_()[1]; const Value T6_85493 = c.fn->held_()[2];  const Value t202894 = listOf(c[0]); Value a2_85524 = element(t202894, 0.0); Value b_85525 = element(t202894, 1.0); Value e_85526 = c[1]; 
return ({ const Value t202900 = e_85526; !truthy(t202900) ? t202900 : ({ const Value t202895 = P15_85495; ({ const Value t202896[] = {listed({listed({Value((num(a2_85524) - 0.3)), b_85525}), listed({add(a2_85524, Value(0.3)), b_85525}), listed({add(a2_85524, Value((0.04 * std::sin(num(add(Value((num(get(K2_85491, NM(502), SITE(128137))) * 3.0)), e_85526)))))), Value((num(b_85525) - 0.6))})}), ({ const Value t202897 = T6_85493; ({ const Value t202898[] = {({ Value t202899 = G.FRUIT3_3236; element(t202899, Jmod(num(e_85526), 5.0)); })}; invoke(t202897, NM(559), SITE(128138), t202898, uint32_t(1)); }); }), Value(false)}; invoke(t202895, NM(562), SITE(128139), t202896, uint32_t(3)); }); }); });
}
// at19 104471
Value f14151(double a2_85873, Value z_85874, Value K2_85847, Value X_85855, Value H7_85858) { 
return listed({({ const Value t204020 = K2_85847; ({ const Value t204021[] = {add(X_85855, Value(a2_85873)), z_85874}; invoke(t204020, NM(592), SITE(128787), t204021, uint32_t(2)); }); }), add(({ const Value t204022 = K2_85847; ({ const Value t204023[] = {H7_85858, z_85874}; invoke(t204022, NM(593), SITE(128788), t204023, uint32_t(2)); }); }), Value(1.0))});
}
// villagemosque 104540
Value w14155(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85907 = c[0]; Value i_85908 = c[1]; Value T6_85909 = c[2]; 
const Value t204099 = T6_85909; needObject(t204099); Value r4_85910 = get(t204099, NM(61), SITE(128820)); Value P15_85911 = ({ const Value t204100[] = {K2_85907, T6_85909, Value((less(({ const Value t204101[] = {Value(1.0)}; call(r4_85910, undefined, t204101, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_3254, undefined, t204100, uint32_t(4)); }); Value wall6_85912 = ({ const Value t204102 = T6_85909; ({ const Value t204103[] = {listed({Value(228.0), Value(226.0), Value(212.0)})}; invoke(t204102, NM(559), SITE(128821), t204103, uint32_t(1)); }); }); Value green5_85913 = ({ const Value t204104 = T6_85909; ({ const Value t204105[] = {listed({Value(78.0), Value(132.0), Value(106.0)})}; invoke(t204104, NM(559), SITE(128822), t204105, uint32_t(1)); }); }); Value gold2_85914 = ({ const Value t204106 = T6_85909; ({ const Value t204107[] = {listed({Value(220.0), Value(176.0), Value(84.0)})}; invoke(t204106, NM(559), SITE(128823), t204107, uint32_t(1)); }); }); bool old3_85915 = less(({ const Value t204108[] = {Value(2.0)}; call(r4_85910, undefined, t204108, uint32_t(1)); }), Value(0.5), 0); const Value t204109 = K2_85907; needObject(t204109); Value L5_85916 = get(t204109, NM(207), SITE(128824));
(void)({ const Value t204110 = P15_85911; ({ const Value t204111[] = {Value((-11.0)), Value(0.0), Value(22.0), Value(0.6), ({ const Value t204112 = T6_85909; ({ const Value t204113[] = {listed({Value(186.0), Value(180.0), Value(164.0)})}; invoke(t204112, NM(559), SITE(128825), t204113, uint32_t(1)); }); })}; invoke(t204110, NM(476), SITE(128826), t204111, uint32_t(5)); }); });
(void)({ const Value t204114 = P15_85911; ({ const Value t204115[] = {Value((-9.0)), Value(0.6), Value(18.0), Value(4.2), wall6_85912}; invoke(t204114, NM(476), SITE(128827), t204115, uint32_t(5)); }); });
{ double e_85918 = 0.0;
for (; (e_85918 < 5.0); (e_85918 = (e_85918 + 1.0))) {
{
double a3_85919 = ((-7.0) + (e_85918 * 3.5));
(void)({ const Value t204117 = P15_85911; ({ const Value t204118[] = {listed({listed({Value((a3_85919 - 1.0)), Value(0.6)}), listed({Value((a3_85919 - 1.0)), Value(2.6)}), listed({Value((a3_85919 - 0.9)), Value(3.6), Value(a3_85919), Value(4.0)}), listed({Value((a3_85919 + 0.9)), Value(3.6), Value((a3_85919 + 1.0)), Value(2.6)}), listed({Value((a3_85919 + 1.0)), Value(0.6)})}), ((e_85918 == 2.0) ? ({ const Value t204119 = T6_85909; ({ const Value t204120[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t204119, NM(559), SITE(128828), t204120, uint32_t(1)); }); }) : ({ const Value t204121[] = {K2_85907, Value((0.1 + (0.1 * e_85918)))}; call(G.pane7_3173, undefined, t204121, uint32_t(2)); }))}; invoke(t204117, NM(747), SITE(128829), t204118, uint32_t(2)); }); });
}
} }
(void)({ const Value t204122 = P15_85911; ({ const Value t204123[] = {Value((-9.4)), Value(4.7), Value(18.8), Value(0.5), green5_85913}; invoke(t204122, NM(476), SITE(128830), t204123, uint32_t(5)); }); });
if (old3_85915) {
for (Walk t204124(listed({listed({Value(10.4), Value(5.0), Value(2.4)}), listed({Value(6.8), Value(7.6), Value(2.2)}), listed({Value(3.6), Value(10.0), Value(2.8)})})); t204124.next();) { const Value t204125 = listOf(t204124.now()); Value w_85920 = element(t204125, 0.0); Value y_85921 = element(t204125, 1.0); Value h4_85922 = element(t204125, 2.0);
{
(void)({ const Value t204126 = P15_85911; ({ const Value t204127[] = {listed({listed({Value((-num(w_85920))), y_85921}), listed({Value(((-num(w_85920)) * 0.4)), add(y_85921, h4_85922)}), listed({Value((num(w_85920) * 0.4)), add(y_85921, h4_85922)}), listed({w_85920, y_85921})}), green5_85913}; invoke(t204126, NM(562), SITE(128831), t204127, uint32_t(2)); }); });
}
}
} else {
{
(void)({ const Value t204128 = P15_85911; ({ const Value t204129[] = {Value((-4.0)), Value(5.2), Value(8.0), Value(1.4), wall6_85912}; invoke(t204128, NM(476), SITE(128832), t204129, uint32_t(5)); }); });
(void)({ const Value t204130 = P15_85911; ({ const Value t204131[] = {listed({listed({Value((-3.7)), Value(6.6)}), listed({Value((-4.4)), Value(9.4), Value((-1.2)), Value(10.6)}), listed({Value(0.0), Value(12.2)}), listed({Value(1.2), Value(10.6)}), listed({Value(4.4), Value(9.4), Value(3.7), Value(6.6)})}), gold2_85914}; invoke(t204130, NM(747), SITE(128833), t204131, uint32_t(2)); }); });
}
}
(void)({ const Value t204132 = P15_85911; ({ const Value t204133[] = {listed({listed({listed({Value(0.0), Value((old3_85915 ? 12.8 : 12.2))}), listed({Value(0.0), Value((old3_85915 ? 14.0 : 13.4))})})}), gold2_85914, Value(1.3)}; invoke(t204132, NM(210), SITE(128834), t204133, uint32_t(3)); }); });
double a2_85917 = 13.0;
(void)({ const Value t204134 = P15_85911; ({ const Value t204135[] = {Value((a2_85917 - 1.2)), Value(0.0), Value(2.4), Value(13.0), wall6_85912}; invoke(t204134, NM(476), SITE(128835), t204135, uint32_t(5)); }); });
(void)({ const Value t204136 = P15_85911; ({ const Value t204137[] = {Value((a2_85917 - 1.7)), Value(12.6), Value(3.4), Value(0.5), green5_85913}; invoke(t204136, NM(476), SITE(128836), t204137, uint32_t(5)); }); });
(void)({ const Value t204138 = P15_85911; ({ const Value t204139[] = {Value((a2_85917 - 0.9)), Value(13.1), Value(1.8), Value(2.6), wall6_85912}; invoke(t204138, NM(476), SITE(128837), t204139, uint32_t(5)); }); });
(void)({ const Value t204140 = P15_85911; ({ const Value t204141[] = {listed({listed({Value((a2_85917 - 1.1)), Value(15.6)}), listed({Value((a2_85917 - 1.2)), Value(17.2), Value(a2_85917), Value(18.4)}), listed({Value((a2_85917 + 1.2)), Value(17.2), Value((a2_85917 + 1.1)), Value(15.6)})}), (old3_85915 ? green5_85913 : gold2_85914)}; invoke(t204140, NM(747), SITE(128838), t204141, uint32_t(2)); }); });
(void)({ const Value t204142[] = {K2_85907, P15_85911, Value((-14.0)), Value(11.0), Value(3.0), ({ const Value t204143 = T6_85909; ({ const Value t204144[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t204143, NM(559), SITE(128839), t204144, uint32_t(1)); }); })}; call(G.plant4_3228, undefined, t204142, uint32_t(6)); });
if (less(get(L5_85916, NM(65), SITE(128840)), Value(0.01), 1)) {
{
(void)({ const Value t204145[] = {K2_85907, ({ const Value t204146 = P15_85911; ({ const Value t204147[] = {Value(0.0)}; invoke(t204146, NM(477), SITE(128841), t204147, uint32_t(1)); }); }), ({ const Value t204148 = P15_85911; ({ const Value t204149[] = {Value(5.0)}; invoke(t204148, NM(560), SITE(128842), t204149, uint32_t(1)); }); }), Value((14.0 * num(get(T6_85909, NM(302), SITE(128843))))), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.3 * num(get(L5_85916, NM(65), SITE(128844)))))}; call(G.glow3_3175, undefined, t204145, uint32_t(6)); });
(void)({ const Value t204150[] = {K2_85907, P15_85911, listed({listed({listed({Value((a2_85917 - 1.7)), Value(12.9)}), listed({Value((a2_85917 + 1.7)), Value(12.9)})})}), get(G.NEON3_3169, NM(97), SITE(128845)), Value(1.2)}; call(G.tube6_3176, undefined, t204150, uint32_t(5)); });
(void)({ const Value t204151[] = {K2_85907, P15_85911, listed({listed({Value((-6.0)), Value(4.3)}), listed({Value(6.0), Value(4.3)})}), G.WARM16_3251, Value(1.0), Value(2.6)}; call(G.lampRow_3234, undefined, t204151, uint32_t(6)); });
}
}
return undefined;
}
// citygate 105882
Value w14253(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86620 = c[0]; Value i_86621 = c[1]; Value T6_86622 = c[2]; 
Value P15_86623 = ({ const Value t206033[] = {K2_86620, i_86621, T6_86622}; call(G.PT2_3291, undefined, t206033, uint32_t(3)); }); Value q2_86624 = listed({Value(200.0), Value(130.0), Value(96.0)}); Value col_86625 = ({ const Value t206034 = T6_86622; ({ const Value t206035[] = {q2_86624}; invoke(t206034, NM(559), SITE(129962), t206035, uint32_t(1)); }); }); Value pale2_86626 = ({ const Value t206036 = T6_86622; ({ const Value t206037[] = {listed({Value(222.0), Value(176.0), Value(134.0)})}; invoke(t206036, NM(559), SITE(129963), t206037, uint32_t(1)); }); });
(void)({ const Value t206038 = P15_86623; ({ const Value t206039[] = {Value((-16.0)), Value(0.0), Value(32.0), Value(7.0), col_86625}; invoke(t206038, NM(476), SITE(129964), t206039, uint32_t(5)); }); });
(void)({ const Value t206040 = P15_86623; ({ const Value t206041[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(10.4), col_86625}; invoke(t206040, NM(476), SITE(129965), t206041, uint32_t(5)); }); });

(void)f14254((-16.0), (-7.0), 7.0, P15_86623, col_86625);
(void)f14254(7.0, 16.0, 7.0, P15_86623, col_86625);
(void)f14254((-7.0), 7.0, 10.4, P15_86623, col_86625);
{ double e_86632 = 0.0;
for (; (e_86632 < 3.0); (e_86632 = (e_86632 + 1.0))) {
(void)({ const Value t206043 = P15_86623; ({ const Value t206044[] = {listed({listed({Value(((-3.4) - (e_86632 * 0.7))), Value(0.0)}), listed({Value(((-3.4) - (e_86632 * 0.7))), Value(3.8)}), listed({Value(((-4.7) - (e_86632 * 0.7))), Value((7.0 + (e_86632 * 0.6))), Value(0.0), Value((7.6 + (e_86632 * 0.6)))}), listed({Value((4.7 + (e_86632 * 0.7))), Value((7.0 + (e_86632 * 0.6))), Value((3.4 + (e_86632 * 0.7))), Value(3.8)}), listed({Value((3.4 + (e_86632 * 0.7))), Value(0.0)})}), (truthy(e_86632) ? null : ({ const Value t206045 = K2_86620; ({ const Value t206046[] = {({ const Value t206047 = K2_86620; ({ const Value t206048[] = {({ const Value t206049 = get(K2_86620, NM(207), SITE(129966)); ({ const Value t206050[] = {listed({Value(72.0), Value(52.0), Value(44.0)})}; invoke(t206049, NM(193), SITE(129967), t206050, uint32_t(1)); }); }), G.OIL_3289, Value((0.4 * num(get(get(K2_86620, NM(207), SITE(129968)), NM(65), SITE(129969)))))}; invoke(t206047, NM(556), SITE(129970), t206048, uint32_t(3)); }); })}; invoke(t206045, NM(555), SITE(129971), t206046, uint32_t(1)); }); })), pale2_86626}; invoke(t206043, NM(747), SITE(129972), t206044, uint32_t(3)); }); });
} }
(void)({ const Value t206051 = P15_86623; ({ const Value t206052[] = {listed({listed({listed({Value((-6.4)), Value(9.4)}), listed({Value(6.4), Value(9.4)})}), listed({listed({Value((-6.4)), Value(8.9)}), listed({Value(6.4), Value(8.9)})})}), pale2_86626, Value(1.0)}; invoke(t206051, NM(210), SITE(129973), t206052, uint32_t(3)); }); });
for (Walk t206053(listed({Value((-12.0)), Value(12.0)})); t206053.next();) { Value a2_86633 = t206053.now();
(void)({ Value t206056 = add(get(i_86621, NM(103), SITE(129974)), a2_86633); double t206057 = (num(get(i_86621, NM(493), SITE(129975))) - 0.4); double t206058 = double(i32(num(a2_86633)) & i32(7.0)); Value t206059 = get(T6_86622, NM(559), SITE(129976)); Value t206060 = ({ 0.0; undefined; }); f2980(K2_86620, TX(13190), t206056, Value(t206057), Value(8.0), Value(t206058), t206059, t206060, ({ const Value t206054 = P15_86623; ({ const Value t206055[] = {Value(0.0)}; invoke(t206054, NM(560), SITE(129977), t206055, uint32_t(1)); }); })); });
}
if (less(get(get(K2_86620, NM(207), SITE(129978)), NM(65), SITE(129979)), Value(0.01), 1)) {
(void)({ const Value t206061[] = {K2_86620, P15_86623, listed({listed({Value((-5.4)), Value(3.6)}), listed({Value(5.4), Value(3.6)})}), G.OIL_3289, Value(1.0), Value(4.0)}; call(G.lampRow_3234, undefined, t206061, uint32_t(6)); });
}
return undefined;
}
// function 106507
Value w14330(const Call& c) { Globals& G = *now_; (void)c;   const Value bumps_87093 = c.fn->held_()[0]; const Value lift6_87094 = c.fn->held_()[1]; const Value low9_87092 = c.fn->held_()[2];  Value X_87095 = c[0]; Value z_87096 = c[1]; Value base11_87097 = c[2]; Value k_87098 = c[3]; Value sd_87099 = c[4]; 
Value n3_87100 = ({ const Value t207438[] = {sd_87099, k_87098, X_87095, z_87096}; call(G.roll3_3333, undefined, t207438, uint32_t(4)); }); double off3_87101 = Jmax(0.0, (num(z_87096) - 45.0));
double h4_87102 = (num(({ Value t207442 = add(base11_87097, Value(({ double t207440 = (num(({ const Value t207439[] = {Value(off3_87101), Value(10.0), Value(160.0)}; call(G.ease_267, undefined, t207439, uint32_t(3)); })) * num(bumps_87093)); (t207440 * ((num(n3_87100) * 1.6) - 0.2)); }))); add(t207442, Value(({ double t207441 = (off3_87101 * num(lift6_87094)); (t207441 * (0.5 + (0.8 * num(n3_87100)))); }))); })) - (Jmin(num(z_87096), 2600.0) * 0.0008));
if (less(z_87096, Value(9000.0), 1)) {
{
double r4_87103 = (1.0 - std::fabs(num(({ const Value t207443[] = {sd_87099, add(k_87098, Value(100.0)), Value((num(X_87095) / ((num(z_87096) * 0.16) + 900.0)))}; call(G.noise_269, undefined, t207443, uint32_t(3)); })))); Value on14_87104 = ({ const Value t207444[] = {({ const Value t207445[] = {sd_87099, add(k_87098, Value(160.0)), Value((num(X_87095) / 21000.0))}; call(G.noise_269, undefined, t207445, uint32_t(3)); }), Value((-0.35)), Value(0.15)}; call(G.ease_267, undefined, t207444, uint32_t(3)); });
(void)(h4_87102 = ({ double t207447 = h4_87102; (t207447 + ({ double t207446 = ((num(low9_87092) * (less(z_87096, Value(20000.0), 1) ? 1.7 : 1.0)) * num(on14_87104)); (t207446 * ((0.22 + (0.78 * Jpow(r4_87103, 3.0))) + (0.14 * num(n3_87100)))); })); }));
}
}
return Value(h4_87102);
}
// dry 106759
Value w14351(const Call& c) { Globals& G = *now_; (void)c;     Value d_87199 = c[0]; 
return Value(((0.16 * num(({ const Value t207546[] = {d_87199}; call(G.green3_3324, undefined, t207546, uint32_t(1)); }))) - 0.42));
}
// species 107606
Value w14378(const Call& c) { (void)c;     Value r4_87228 = c[0]; 
return (less(r4_87228, Value(0.66), 0) ? listed({TX(2239), Value(8.0), Value(16.0)}) : (less(r4_87228, Value(0.8), 0) ? listed({TX(2176), Value(7.0), Value(12.0)}) : (less(r4_87228, Value(0.92), 0) ? listed({TX(13212), Value(2.4), Value(4.2)}) : listed({TX(24), Value(1.0), Value(2.4)}))));
}
// tapthe 108246
Value w14450(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87467 = c[0]; Value i_87468 = c[1]; Value T6_87469 = c[2]; 
Value P15_87470 = ({ const Value t208275[] = {K2_87467, T6_87469, i_87468}; call(G.P03_3376, undefined, t208275, uint32_t(3)); }); Value mat5_87471 = ({ const Value t208276[] = {K2_87467}; call(G.near6_3171, undefined, t208276, uint32_t(1)); }); const Value t208277 = K2_87467; needObject(t208277); Value L5_87472 = get(t208277, NM(207), SITE(131295)); Value sd_87473 = get(i_87468, NM(492), SITE(131296)); Value wall6_87474 = ({ const Value t208278[] = {listed({Value(204.0), Value(182.0), Value(124.0)})}; call(mat5_87471, undefined, t208278, uint32_t(1)); }); double W9_87475 = 46.0; double F6_87476 = 3.2;
(void)({ const Value t208279 = P15_87470; ({ const Value t208280[] = {Value(((-W9_87475) / 2.0)), Value(0.0), Value(W9_87475), Value(((F6_87476 * 5.0) + 1.0)), wall6_87474}; invoke(t208279, NM(476), SITE(131297), t208280, uint32_t(5)); }); });
(void)({ const Value t208281 = P15_87470; ({ const Value t208282[] = {Value((((-W9_87475) / 2.0) - 0.3)), Value(((F6_87476 * 5.0) + 0.8)), Value((W9_87475 + 0.6)), Value(0.5), ({ const Value t208283[] = {listed({Value(176.0), Value(166.0), Value(144.0)})}; call(mat5_87471, undefined, t208283, uint32_t(1)); })}; invoke(t208281, NM(476), SITE(131298), t208282, uint32_t(5)); }); });
for (Walk t208284(listed({Value((-8.0)), Value(8.0)})); t208284.next();) { Value a2_87477 = t208284.now();
{
(void)({ const Value t208285 = P15_87470; ({ const Value t208286[] = {Value((num(a2_87477) - 1.6)), Value(0.0), Value(3.2), Value(((F6_87476 * 5.0) + 3.0)), ({ const Value t208287[] = {listed({Value(188.0), Value(166.0), Value(112.0)})}; call(mat5_87471, undefined, t208287, uint32_t(1)); })}; invoke(t208285, NM(476), SITE(131299), t208286, uint32_t(5)); }); });
{ double f3_87478 = 0.0;
for (; (f3_87478 < 4.0); (f3_87478 = (f3_87478 + 1.0))) {
(void)({ const Value t208289 = P15_87470; ({ const Value t208290[] = {Value((num(a2_87477) - 0.8)), Value((3.4 + (f3_87478 * F6_87476))), Value(1.6), Value(1.5), ({ const Value t208291 = K2_87467; ({ const Value t208292[] = {({ const Value t208293 = K2_87467; ({ const Value t208294[] = {({ const Value t208295 = L5_87472; ({ const Value t208296[] = {listed({Value(92.0), Value(88.0), Value(80.0)})}; invoke(t208295, NM(193), SITE(131300), t208296, uint32_t(1)); }); }), G.WARM14_3134, Value((0.5 * num(get(L5_87472, NM(65), SITE(131301)))))}; invoke(t208293, NM(556), SITE(131302), t208294, uint32_t(3)); }); })}; invoke(t208291, NM(555), SITE(131303), t208292, uint32_t(1)); }); })}; invoke(t208289, NM(476), SITE(131304), t208290, uint32_t(5)); }); });
} }
(void)({ const Value t208297 = P15_87470; ({ const Value t208298[] = {Value((num(a2_87477) - 0.9)), Value(0.0), Value(1.8), Value(2.3), ({ const Value t208299 = K2_87467; ({ const Value t208300[] = {G.BLACK11_3136, Value(0.5)}; invoke(t208299, NM(555), SITE(131305), t208300, uint32_t(2)); }); })}; invoke(t208297, NM(476), SITE(131306), t208298, uint32_t(5)); }); });
}
}
{ Box* f3_87479 = box(Value(1.0));
for (bool t208301 = false;; t208301 = true) { if (t208301) { f3_87479 = box(f3_87479->v); (f3_87479->v = Value((num(f3_87479->v) + 1.0)));
 } if (!less(f3_87479->v, Value(5.0), 0)) break;
{ Box* e_87480 = box(Value(0.0));
for (bool t208302 = false;; t208302 = true) { if (t208302) { e_87480 = box(e_87480->v); (e_87480->v = Value((num(e_87480->v) + 1.0)));
 } if (!less(e_87480->v, Value(11.0), 0)) break;
{
double x_87481 = ((((-W9_87475) / 2.0) + 0.6) + (num(e_87480->v) * 4.12)); double y_87483 = (num(f3_87479->v) * F6_87476);
if ((std::fabs((std::fabs((x_87481 + 1.7)) - 8.0)) < 3.0)) {
continue;
}
(void)({ const Value t208303 = P15_87470; ({ const Value t208304[] = {Value(x_87481), Value((y_87483 + 0.4)), Value(3.4), Value(2.2), ({ const Value t208305[] = {K2_87467, f14451(1.0, sd_87473, f3_87479, e_87480)}; call(G.pane7_3173, undefined, t208305, uint32_t(2)); })}; invoke(t208303, NM(476), SITE(131307), t208304, uint32_t(5)); }); });
if (less(f14451(2.0, sd_87473, f3_87479, e_87480), Value(0.62), 0)) {
{
double o_87485 = (0.25 + (0.5 * num(f14451(3.0, sd_87473, f3_87479, e_87480))));
(void)({ const Value t208306 = P15_87470; ({ const Value t208307[] = {Value((x_87481 - 0.2)), Value((y_87483 - 0.15)), Value(3.8), Value(0.22), ({ const Value t208308[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; call(mat5_87471, undefined, t208308, uint32_t(1)); })}; invoke(t208306, NM(476), SITE(131308), t208307, uint32_t(5)); }); });
(void)({ const Value t208309 = P15_87470; ({ const Value t208310[] = {({ Arr* t208311 = array(3); t208311->push(listed({listed({Value((x_87481 - 0.2)), Value(y_87483)}), listed({Value((x_87481 - 0.2)), Value((y_87483 + 2.2))}), listed({Value((x_87481 + 3.6)), Value((y_87483 + 2.2))}), listed({Value((x_87481 + 3.6)), Value(y_87483)})})); spread(t208311, ({ const Value t208312 = global(NM(122), SITE(131309)); ({ const Value t208313[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w14452, "", 2, {Value(x_87481), Value(y_87483)}, 2))}; invoke(t208312, NM(123), SITE(131310), t208313, uint32_t(2)); }); })); t208311->push(listed({listed({Value((x_87481 - 0.2)), Value((y_87483 + 1.1))}), listed({Value((x_87481 + 3.6)), Value((y_87483 + 1.1))})})); Value{t208311}; }), ({ const Value t208314[] = {({ Value t208315 = listed({listed({Value(176.0), Value(178.0), Value(172.0)}), listed({Value(92.0), Value(128.0), Value(108.0)}), listed({Value(150.0), Value(96.0), Value(72.0)})}); element(t208315, double(i32((num(f14451(4.0, sd_87473, f3_87479, e_87480)) * 3.0)) | i32(0.0))); })}; call(mat5_87471, undefined, t208314, uint32_t(1)); }), Value(0.9)}; invoke(t208309, NM(210), SITE(131311), t208310, uint32_t(3)); }); });
(void)({ const Value t208316 = P15_87470; ({ const Value t208317[] = {listed({listed({Value((x_87481 - 0.5)), Value((y_87483 + 2.5))}), listed({Value((x_87481 - 0.3)), Value((y_87483 + 2.75))}), listed({Value((x_87481 + 3.7)), Value((y_87483 + 2.75))}), listed({Value((x_87481 + 3.9)), Value((y_87483 + 2.5))})}), ({ const Value t208318[] = {({ Value t208319 = G.TIN3_3220; element(t208319, double(i32((num(f14451(5.0, sd_87473, f3_87479, e_87480)) * 5.0)) | i32(0.0))); })}; call(mat5_87471, undefined, t208318, uint32_t(1)); })}; invoke(t208316, NM(562), SITE(131312), t208317, uint32_t(2)); }); });
(void)({ o_87485; undefined; });
}
}
if (less(f14451(6.0, sd_87473, f3_87479, e_87480), Value(0.5), 0)) {
(void)({ const Value t208320 = P15_87470; ({ const Value t208321[] = {({ const Value t208322[] = {({ Value t208323 = e_87480->v; add(t208323, Value((num(f3_87479->v) * 9.0))); }), Value(((x_87481 + 0.6) + (2.0 * num(f14451(7.0, sd_87473, f3_87479, e_87480))))), Value((y_87483 + 0.35)), Value(0.7), Value(0.38), Value(9.0), Value(0.4)}; call(G.blob2_3187, undefined, t208322, uint32_t(7)); }), ({ const Value t208324[] = {listed({Value(104.0), Value(125.0), Value(77.0)})}; call(mat5_87471, undefined, t208324, uint32_t(1)); })}; invoke(t208320, NM(562), SITE(131313), t208321, uint32_t(2)); }); });
}
if (less(f14451(8.0, sd_87473, f3_87479, e_87480), Value(0.4), 0)) {
(void)({ Value t208326 = made(SHAPE(536), {K2_87467, P15_87470, mat5_87471, Value(double(i32(num(({ Value t208325 = add(sd_87473, Value((num(e_87480->v) * 5.0))); add(t208325, f3_87479->v); }))) & i32(4095.0)))}); f3049(t208326, (x_87481 + 1.7), (y_87483 + 1.9), 2.4, 4.0, G.CLOTHS_3138, 0.7); });
}
}
} }
} }
{ Box* e_87488 = box(Value(0.0));
for (bool t208327 = false;; t208327 = true) { if (t208327) { e_87488 = box(e_87488->v); (e_87488->v = Value((num(e_87488->v) + 1.0)));
 } if (!less(e_87488->v, Value(11.0), 0)) break;
{
double x_87489 = ((((-W9_87475) / 2.0) + 0.5) + (num(e_87488->v) * 4.12));
if ((std::fabs((std::fabs((x_87489 + 1.7)) - 8.0)) < 3.0)) {
continue;
}
(void)({ const Value t208328 = P15_87470; ({ const Value t208329[] = {Value(x_87489), Value(0.1), Value(3.6), Value(2.5), ({ const Value t208330 = K2_87467; ({ const Value t208331[] = {({ const Value t208332 = K2_87467; ({ const Value t208333[] = {({ const Value t208334 = L5_87472; ({ const Value t208335[] = {listed({Value(64.0), Value(58.0), Value(52.0)})}; invoke(t208334, NM(193), SITE(131314), t208335, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.72 * num(get(L5_87472, NM(65), SITE(131315)))))}; invoke(t208332, NM(556), SITE(131316), t208333, uint32_t(3)); }); })}; invoke(t208330, NM(555), SITE(131317), t208331, uint32_t(1)); }); })}; invoke(t208328, NM(476), SITE(131318), t208329, uint32_t(5)); }); });
{ double k_87492 = 0.0;
for (; (k_87492 < 4.0); (k_87492 = (k_87492 + 1.0))) {
(void)({ const Value t208337 = P15_87470; ({ const Value t208338[] = {Value(((x_87489 + 0.2) + (k_87492 * 0.84))), Value(0.1), Value(0.64), Value((0.5 + (1.1 * num(f14453(k_87492, sd_87473, e_87488))))), ({ const Value t208339[] = {({ Value t208341 = G.FRUITS_3355; element(t208341, Jmod(num(({ double t208340 = (k_87492 * 3.0); add(Value(t208340), e_87488->v); })), 7.0)); })}; call(mat5_87471, undefined, t208339, uint32_t(1)); }), Value(false)}; invoke(t208337, NM(476), SITE(131319), t208338, uint32_t(6)); }); });
} }
(void)({ const Value t208342 = P15_87470; ({ const Value t208343[] = {listed({listed({Value((x_87489 - 0.2)), Value(2.9)}), listed({Value((x_87489 - 0.4)), Value(2.3)}), listed({Value((x_87489 + 4.0)), Value(2.3)}), listed({Value((x_87489 + 3.8)), Value(2.9)})}), ({ const Value t208344[] = {({ Value t208345 = G.CLOTHS_3138; element(t208345, double(i32((num(f14453(9.0, sd_87473, e_87488)) * 10.0)) | i32(0.0))); })}; call(mat5_87471, undefined, t208344, uint32_t(1)); })}; invoke(t208342, NM(562), SITE(131320), t208343, uint32_t(2)); }); });
}
} }
{ double e_87493 = 0.0;
for (; (e_87493 < 4.0); (e_87493 = (e_87493 + 1.0))) {
{
double x_87494 = ((-18.0) + (e_87493 * 12.0));
(void)({ const Value t208347 = P15_87470; ({ const Value t208348[] = {Value(x_87494), Value(((F6_87476 * 5.0) + 2.4)), Value(0.75), ({ const Value t208349[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_87471, undefined, t208349, uint32_t(1)); })}; invoke(t208347, NM(349), SITE(131321), t208348, uint32_t(4)); }); });
(void)({ const Value t208350 = P15_87470; ({ const Value t208351[] = {Value((x_87494 - 0.75)), Value(((F6_87476 * 5.0) + 1.3)), Value(1.5), Value(1.1), ({ const Value t208352[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_87471, undefined, t208352, uint32_t(1)); })}; invoke(t208350, NM(476), SITE(131322), t208351, uint32_t(5)); }); });
}
} }
return undefined;
}
// sawgrass 109310
Value w14529(const Call& c) { Globals& G = *now_; (void)c;     Value s2_87734 = c[0]; 
Value m3_87735 = Value(array());
{ double i_87736 = 0.0;
for (; (i_87736 < 12.0); (i_87736 = (i_87736 + 1.0))) {
{
double a2_87737 = ({ double t208670 = ((-0.5) + (i_87736 / 11.0)); (t208670 + (0.12 * (num(({ const Value t208669[] = {s2_87734, Value(i_87736)}; call(G.hash_268, undefined, t208669, uint32_t(2)); })) - 0.5))); }); double L5_87738 = (0.66 + (0.34 * num(({ const Value t208671[] = {s2_87734, Value(i_87736), Value(2.0)}; call(G.hash_268, undefined, t208671, uint32_t(3)); })))); double x_87739 = (std::sin(a2_87737) * L5_87738); double y_87740 = (std::cos(a2_87737) * L5_87738);
(void)({ const Value t208672 = m3_87735; ({ const Value t208673[] = {listed({listed({Value(((a2_87737 * 0.12) - 0.011)), Value(0.0)}), listed({Value(((x_87739 * 0.5) - 0.008)), Value((y_87740 * 0.62))}), listed({Value((x_87739 * 1.05)), Value(y_87740)}), listed({Value(((x_87739 * 0.5) + 0.012)), Value((y_87740 * 0.6))}), listed({Value(((a2_87737 * 0.12) + 0.012)), Value(0.0)})})}; invoke(t208672, NM(2), SITE(131495), t208673, uint32_t(1)); }); });
}
} }
return ({ const Value t208674[] = {m3_87735}; call(G.many3_3183, undefined, t208674, uint32_t(1)); });
}
// room 111396
Value w14696(const Call& c) { (void)c;      
return made(SHAPE(2088), {Value((-7.8)), Value(8.8), Value(2.95), listed({listed({Value((-7.3)), Value(0.5), Value(6.2), Value(2.35), Value(3.0)}), listed({Value(2.5), Value(0.5), Value(6.0), Value(2.35), Value(3.0)})}), listed({Value((-0.75)), Value(2.7), Value(2.6), TX(1092)}), listed({Value(226.0), Value(232.0), Value(222.0)}), listed({Value(186.0), Value(178.0), Value(160.0)}), listed({Value(150.0), Value(176.0), Value(176.0)})});
}
// grid 111583
Value w14715(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88956 = c[0]; Value P15_88957 = c[1]; Value a2_88958 = c[2]; Value y_88959 = c[3]; Value w_88960 = c[4]; Value h4_88961 = c[5]; Value n3_88962 = c[6]; Value fl_88963 = c[7]; Value col_88964 = c[8]; Value s2_88965 = c[9]; Value t212442 = c[10]; if (t212442.undef()) t212442 = Value(0.68); Value u_88966 = t212442; Value t212443 = c[11]; if (t212443.undef()) t212443 = Value(0.56); Value v_88967 = t212443; 
Value g_88968 = Value(object()); const Value t212444 = K2_88956; needObject(t212444); Value L5_88969 = get(t212444, NM(207), SITE(133860)); Value c2_88970 = get(t212444, NM(186), SITE(133861));
{ double e_88971 = 0.0;
for (; less(Value(e_88971), fl_88963, 0); (e_88971 = (e_88971 + 1.0))) {
{ double k_88972 = 0.0;
for (; less(Value(k_88972), n3_88962, 0); (k_88972 = (k_88972 + 1.0))) {
(void)({ const Value t212451 = ({ const Value t212448 = g_88968; const Value t212449 = Value(std::floor((num(({ const Value t212450[] = {s2_88965, Value(e_88971), Value(k_88972)}; call(G.hash_268, undefined, t212450, uint32_t(3)); })) * 6.0))); Value t212447 = element(t212448, t212449); if (!truthy(t212447)) { t212447 = Value(array()); put(t212448, t212449, t212447); } t212447; }); ({ const Value t212452[] = {listed({add(a2_88958, Value(((({ double t212453 = k_88972; (t212453 + ((1.0 - num(u_88966)) / 2.0)); }) * num(w_88960)) / num(n3_88962)))), add(y_88959, Value((((e_88971 + 0.24) * num(h4_88961)) / num(fl_88963))))})}; invoke(t212451, NM(2), SITE(133862), t212452, uint32_t(1)); }); });
} }
} }
for (Keys t212454(g_88968); t212454.next();) { Value key7_88973 = t212454.now();
{
(void)({ const Value t212455 = c2_88970; invoke(t212455, NM(119), SITE(133863), nullptr, uint32_t(0)); });
for (Walk t212456(element(g_88968, key7_88973)); t212456.next();) { const Value t212457 = listOf(t212456.now()); Value x_88974 = element(t212457, 0.0); Value b_88975 = element(t212457, 1.0);
(void)({ const Value t212458 = c2_88970; ({ const Value t212459[] = {({ const Value t212460 = P15_88957; ({ const Value t212461[] = {x_88974}; invoke(t212460, NM(477), SITE(133864), t212461, uint32_t(1)); }); }), ({ const Value t212462 = P15_88957; ({ const Value t212463[] = {add(b_88975, Value(((num(h4_88961) / num(fl_88963)) * num(v_88967))))}; invoke(t212462, NM(560), SITE(133865), t212463, uint32_t(1)); }); }), Value(({ double t212464 = ((num(w_88960) / num(n3_88962)) * num(u_88966)); (t212464 * num(get(P15_88957, NM(302), SITE(133866)))); })), Value(({ double t212465 = ((num(h4_88961) / num(fl_88963)) * num(v_88967)); (t212465 * num(get(P15_88957, NM(302), SITE(133867)))); }))}; invoke(t212458, NM(120), SITE(133868), t212459, uint32_t(4)); }); });
}
(void)({ const Value t212476 = ({ const Value t212466 = K2_88956; ({ const Value t212467[] = {({ const Value t212468 = K2_88956; ({ const Value t212469[] = {({ const Value t212470 = K2_88956; ({ const Value t212471[] = {({ const Value t212472 = L5_88969; ({ const Value t212473[] = {col_88964}; invoke(t212472, NM(193), SITE(133869), t212473, uint32_t(1)); }); }), get(L5_88969, NM(579), SITE(133870)), Value((0.16 + (0.05 * num(key7_88973))))}; invoke(t212470, NM(556), SITE(133871), t212471, uint32_t(3)); }); }), ((Jmod(num(key7_88973), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM19_3477), Value((0.9 * num(({ const Value t212474 = L5_88969; ({ const Value t212475[] = {Value(((num(key7_88973) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_88973))))}; invoke(t212474, NM(154), SITE(133872), t212475, uint32_t(2)); }); }))))}; invoke(t212468, NM(556), SITE(133873), t212469, uint32_t(3)); }); })}; invoke(t212466, NM(555), SITE(133874), t212467, uint32_t(1)); }); }); set(c2_88970, NM(27), t212476, SITE(133875)); t212476; });
(void)({ const Value t212477 = c2_88970; invoke(t212477, NM(204), SITE(133876), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 113024
Value w14813(const Call& c) { (void)c;     Value __89670 = c[0]; Value e_89671 = c[1]; 
return listed({Value(((-66.0) + (num(e_89671) * 15.0))), Value((8.0 + (double(i32(num(e_89671)) & i32(1.0)) * 6.0)))});
}
// r4 113916
Value f14907(Value n3_90222, Value K2_90214, Value i_90215) { Globals& G = *now_; 
return ({ const Value t216219[] = {get(get(K2_90214, NM(500), SITE(135873)), NM(492), SITE(135874)), add(Value(2780.0), n3_90222), i_90215}; call(G.hash_268, undefined, t216219, uint32_t(3)); });
}
// function 114467
Value w14954(const Call& c) { (void)c;     Value e_90346 = c[0]; 
return Value(less(get(get(e_90346, NM(501), SITE(136001)), NM(489), SITE(136002)), Value(0.3), 0));
}
// hallAt 115333
Value w15015(const Call& c) { Globals& G = *now_; (void)c;     Value w_90497 = c[0]; Value s2_90498 = c[1]; 
return ({ const Value t216665 = ({ Value t216660; t216660 = ({ const Value t216663 = ({ const Value t216662 = ({ const Value t216661[] = {w_90497, s2_90498}; call(G.underAt_3606, undefined, t216661, uint32_t(2)); }); if (t216662.none()) goto L216659; get(t216662, NM(102), SITE(136202)); }); ({ const Value t216664[] = {Value(function(w15016, "", 1, {s2_90498}, 2))}; invoke(t216663, NM(208), SITE(136203), t216664, uint32_t(1)); }); }); L216659: t216660; }); truthy(t216665) ? t216665 : null; });
}
// lampOf 115347
Value w15021(const Call& c) { Globals& G = *now_; (void)c;     Value w_90512 = c[0]; Value s2_90513 = c[1]; 
Value t_90514 = get(({ const Value t216680[] = {w_90512, s2_90513}; call(G.chapter_3605, undefined, t216680, uint32_t(2)); }), NM(176), SITE(136215));
if (!truthy(t_90514)) {
return Value(0.0);
}
double v_90515 = 0.1;
for (Walk t216681(get(t_90514, NM(102), SITE(136216))); t216681.next();) { Value h4_90516 = t216681.now();
(void)(v_90515 = ({ double t216687 = v_90515; Jmax(t216687, num(({ const Value t216682[] = {Value(0.1), ({ Value t216683 = G.LAMP5_3613; element(t216683, get(h4_90516, NM(83), SITE(136217))); }), Value(({ Value t216686 = ({ const Value t216684[] = {Value((num(s2_90513) - num(get(h4_90516, NM(60), SITE(136218))))), Value((-30.0)), Value(170.0)}; call(G.ease_267, undefined, t216684, uint32_t(3)); }); (num(t216686) * num(({ const Value t216685[] = {Value((num(get(h4_90516, NM(129), SITE(136219))) - num(s2_90513))), Value((-30.0)), Value(170.0)}; call(G.ease_267, undefined, t216685, uint32_t(3)); }))); }))}; call(G.mix3_265, undefined, t216682, uint32_t(3)); }))); }));
}
return Value(v_90515);
}
// function 117948
Value w15233(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91449 = c[0]; Value w_91450 = c[1]; Value h4_91451 = c[2]; Value sd_91452 = c[3]; 
Value c2_91453 = get(B14_91449, NM(186), SITE(137287));
(void)({ const Value t218627 = c2_91453; invoke(t218627, NM(35), SITE(137288), nullptr, uint32_t(0)); });
(void)({ const Value t218628 = c2_91453; ({ const Value t218629[] = {Value(1.0), Value((-1.0))}; invoke(t218628, NM(188), SITE(137289), t218629, uint32_t(2)); }); });
(void)({ const Value t218630 = G.TOWER2_3641; ({ const Value t218631[] = {B14_91449, w_91450, h4_91451, sd_91452}; invoke(t218630, NM(1744), SITE(137290), t218631, uint32_t(4)); }); });
(void)({ const Value t218632 = c2_91453; invoke(t218632, NM(40), SITE(137291), nullptr, uint32_t(0)); });
return undefined;
}
// panelAt 119092
Value w15282(const Call& c) { Globals& G = *now_; (void)c;     Value q2_91620 = c[0]; Value i_91621 = c[1]; Value j_91622 = c[2]; 
Value u_91623 = ({ const Value t219034[] = {q2_91620, i_91621}; call(G.role_3759, undefined, t219034, uint32_t(2)); }); Value l_91624 = element(G.ORDER_3769, u_91623); double n3_91625 = Jround(({ double t219037 = ({ Value t219036 = ({ Value t219035 = get(q2_91620, NM(1710), SITE(137495)); element(t219035, add(i_91621, Value(1.0))); }); (num(t219036) - num(element(get(q2_91620, NM(1710), SITE(137496)), i_91621))); }); (t219037 / G.P12_3755); })); bool back6_91626 = less(get(q2_91620, NM(271), SITE(137497)), Value(0.0), 0);
Value k_91627 = element(l_91624, ({ Value t219038 = (back6_91626 ? Value(((n3_91625 - 1.0) - num(j_91622))) : j_91622); Jmod(num(t219038), num(lengthOf(l_91624, SITE(137498)))); }));
if ((equal(k_91627, TX(610)) && !equal(get(q2_91620, NM(83), SITE(137499)), TX(273)))) {
(void)(k_91627 = (truthy(Jmod(num(j_91622), 2.0)) ? TX(2373) : TX(2375)));
}
return k_91627;
}
// shop 120287
Value w15358(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92088 = c[0]; Value i_92089 = c[1]; Value B14_92090 = c[2]; Value T6_92091 = c[3]; 
(void)({ const double t220447 = 1.0; set(get(K2_92088, NM(186), SITE(138308)), NM(290), Value(t220447), SITE(138309)); t220447; });
Value P15_92092 = ({ const Value t220448[] = {K2_92088, ({ const Value t220449 = B14_92090; ({ const Value t220450[] = {Value(0.0)}; invoke(t220449, NM(477), SITE(138310), t220450, uint32_t(1)); }); }), ({ const Value t220451 = B14_92090; ({ const Value t220452[] = {Value(0.0)}; invoke(t220451, NM(560), SITE(138311), t220452, uint32_t(1)); }); }), get(B14_92090, NM(302), SITE(138312)), get(T6_92091, NM(190), SITE(138313))}; call(G.pen5_3174, undefined, t220448, uint32_t(5)); }); Value mat5_92093 = Value(function(w15359, "mat5", 1, {K2_92088, T6_92091}, 2));
(void)({ const Value t220453 = Value(function(w15360, "", 1, {T6_92091}, 2)); set(mat5_92093, NM(1750), t220453, SITE(138314)); t220453; });
(void)({ const Value t220454 = G.SHOP2_3810; const Value t220455 = element(t220454, ({ const Value t220456[] = {i_92089}; call(G.kindOf7_3803, undefined, t220456, uint32_t(1)); })); ({ const Value t220457[] = {K2_92088, i_92089, B14_92090, T6_92091, P15_92092, mat5_92093}; call(t220455, t220454, t220457, uint32_t(6)); }); });
return undefined;
}
// laid 121494
Value w15454(const Call& c) { (void)c;     Value f3_92613 = c[0]; 
return Value(function(w15455, "", 6, {f3_92613}, 2));
}
// function 121778
Value w15489(const Call& c) { Globals& G = *now_; (void)c;   const Value g_92685 = c.fn->held_()[0]; const Value w_92686 = c.fn->held_()[1];  Value d_92687 = c[0]; 
return ({ const Value t221768[] = {g_92685, w_92686, Value(({ Value t221771 = ({ const Value t221769[] = {d_92687, Value(312.0), Value(350.0)}; call(G.ease_267, undefined, t221769, uint32_t(3)); }); Jmax(num(t221771), (1.0 - num(({ const Value t221770[] = {d_92687, Value(78.0), Value(116.0)}; call(G.ease_267, undefined, t221770, uint32_t(3)); })))); }))}; call(G.rgb9_3899, undefined, t221768, uint32_t(3)); });
}
// chochin 121955
Value w15510(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92858 = c[0]; Value P15_92859 = c[1]; Value x_92860 = c[2]; Value y_92861 = c[3]; Value w_92862 = c[4]; Value h4_92863 = c[5]; Value t_92864 = c[6]; Value t222099 = c[7]; if (t222099.undef()) t222099 = listed({Value(216.0), Value(48.0), Value(40.0)}); Value q2_92865 = t222099; Value t222100 = c[8]; if (t222100.undef()) t222100 = listed({Value(30.0), Value(20.0), Value(20.0)}); Value ink2_92866 = t222100; Value t222101 = c[9]; if (t222101.undef()) t222101 = Value(1.0); Value on14_92867 = t222101; 
double n3_92868 = (num(({ const Value t222102[] = {K2_92858}; call(G.eve3_3904, undefined, t222102, uint32_t(1)); })) * num(on14_92867));
if ((n3_92868 > 0.02)) {
(void)({ const Value t222103[] = {K2_92858, ({ const Value t222104 = P15_92859; ({ const Value t222105[] = {x_92860}; invoke(t222104, NM(477), SITE(139286), t222105, uint32_t(1)); }); }), ({ const Value t222106 = P15_92859; ({ const Value t222107[] = {y_92861}; invoke(t222106, NM(560), SITE(139287), t222107, uint32_t(1)); }); }), Value(((Jmax(num(w_92862), num(h4_92863)) * 1.5) * num(get(P15_92859, NM(302), SITE(139288))))), listed({Value(255.0), Value(120.0), Value(70.0)}), Value((0.34 * n3_92868))}; call(G.glow3_3175, undefined, t222103, uint32_t(6)); });
}
const Value t222108 = K2_92858; needObject(t222108); Value c2_92869 = get(t222108, NM(186), SITE(139289));
(void)({ const Value t222109 = c2_92869; invoke(t222109, NM(119), SITE(139290), nullptr, uint32_t(0)); });
(void)({ const Value t222110 = c2_92869; ({ const Value t222111[] = {({ const Value t222112 = P15_92859; ({ const Value t222113[] = {x_92860}; invoke(t222112, NM(477), SITE(139291), t222113, uint32_t(1)); }); }), ({ const Value t222114 = P15_92859; ({ const Value t222115[] = {y_92861}; invoke(t222114, NM(560), SITE(139292), t222115, uint32_t(1)); }); }), Value(({ double t222116 = (num(w_92862) / 2.0); (t222116 * num(get(P15_92859, NM(302), SITE(139293)))); })), Value(({ double t222117 = (num(h4_92863) / 2.0); (t222117 * num(get(P15_92859, NM(302), SITE(139294)))); })), Value(0.0), Value(0.0), Value(G.TAU54_3883)}; invoke(t222110, NM(324), SITE(139295), t222111, uint32_t(7)); }); });
(void)({ const Value t222121 = ({ const Value t222118[] = {K2_92858, ({ const Value t222119 = K2_92858; ({ const Value t222120[] = {q2_92865, listed({Value(255.0), Value(170.0), Value(90.0)}), Value((0.28 * n3_92868))}; invoke(t222119, NM(556), SITE(139296), t222120, uint32_t(3)); }); }), on14_92867}; call(G.lit6_3906, undefined, t222118, uint32_t(3)); }); set(c2_92869, NM(27), t222121, SITE(139297)); t222121; });
(void)({ const Value t222122 = c2_92869; invoke(t222122, NM(204), SITE(139298), nullptr, uint32_t(0)); });
if (((num(w_92862) * num(get(P15_92859, NM(302), SITE(139299)))) > 5.0)) {
{
(void)({ const Value t222124 = ({ const Value t222123[] = {K2_92858, Value(0.3)}; call(G.shade9_3912, undefined, t222123, uint32_t(2)); }); set(c2_92869, NM(289), t222124, SITE(139300)); t222124; });
(void)({ const Value t222125 = c2_92869; invoke(t222125, NM(291), SITE(139301), nullptr, uint32_t(0)); });
}
}
if (((num(h4_92863) * num(get(P15_92859, NM(302), SITE(139302)))) > 12.0)) {
(void)({ const Value t222126 = P15_92859; ({ const Value t222127[] = {({ const Value t222128 = listed({Value(0.3), Value(0.1), Value((-0.1)), Value((-0.3))}); ({ const Value t222129[] = {Value(function(w15511, "", 1, {x_92860, w_92862, y_92861, h4_92863}, 2))}; invoke(t222128, NM(16), SITE(139303), t222129, uint32_t(1)); }); }), ({ const Value t222130[] = {K2_92858, Value(0.16)}; call(G.shade9_3912, undefined, t222130, uint32_t(2)); }), Value(0.6)}; invoke(t222126, NM(210), SITE(139304), t222127, uint32_t(3)); }); });
}
for (Walk t222131(listed({Value((-1.0)), Value(1.0)})); t222131.next();) { Value d_92871 = t222131.now();
(void)({ const Value t222132 = P15_92859; ({ const Value t222133[] = {Value((num(x_92860) - (num(w_92862) * 0.3))), Value(({ Value t222134 = add(y_92861, Value(((num(d_92871) * num(h4_92863)) * 0.48))); (num(t222134) - (num(h4_92863) * 0.04)); })), Value((num(w_92862) * 0.6)), Value((num(h4_92863) * 0.08)), ({ const Value t222136 = ({ const Value t222135[] = {K2_92858}; call(G.near6_3171, undefined, t222135, uint32_t(1)); }); ({ const Value t222137[] = {listed({Value(38.0), Value(34.0), Value(34.0)})}; call(t222136, undefined, t222137, uint32_t(1)); }); }), Value(false)}; invoke(t222132, NM(476), SITE(139305), t222133, uint32_t(6)); }); });
}
if (truthy(t_92864)) {
(void)({ const Value t222138[] = {K2_92858, P15_92859, t_92864, x_92860, add(add(y_92861, Value(((num(lengthOf(({ Arr* t222139 = array(1); spread(t222139, t_92864); Value{t222139}; }), SITE(139306))) * num(h4_92863)) * 0.13))), Value(0.02)), Value((num(h4_92863) * 0.24)), ({ const Value t222140 = K2_92858; ({ const Value t222141[] = {ink2_92866, Value(0.92)}; invoke(t222140, NM(555), SITE(139307), t222141, uint32_t(2)); }); })}; call(G.down2_3903, undefined, t222138, uint32_t(7)); });
}
return undefined;
}
// can3 122689
Value w15565(const Call& c) { (void)c;     Value w_93168 = c[0]; Value h4_93169 = c[1]; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value o_93170 = ({ const Value t222624 = global(NM(5), SITE(139505)); ({ const Value t222625[] = {TX(19)}; invoke(t222624, NM(41), SITE(139506), t222625, uint32_t(1)); }); });
(void)({ const Value t222626 = w_93168; set(o_93170, NM(29), t222626, SITE(139507)); t222626; });
(void)({ const Value t222627 = h4_93169; set(o_93170, NM(42), t222627, SITE(139508)); t222627; });
return o_93170;
}
// grove 124921
Value w15638(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93572 = c[0]; Value i_93573 = c[1]; Value T6_93574 = c[2]; 
Value P15_93575 = ({ const Value t223319[] = {K2_93572, T6_93574}; call(G.at10_4012, undefined, t223319, uint32_t(2)); }); Value s2_93576 = get(i_93573, NM(492), SITE(139835));
(void)({ const Value t223320[] = {K2_93572, P15_93575, listed({listed({Value((-13.0)), Value(14.0), TX(2445)}), listed({Value((-7.0)), Value(20.0), TX(2387)}), listed({Value((-2.0)), Value(23.0), TX(2387)}), listed({Value(3.0), Value(21.0), TX(2387)}), listed({Value(8.0), Value(18.0), TX(2445)}), listed({Value(13.0), Value(15.0), TX(2387)}), listed({Value(17.0), Value(9.0), TX(2388)}), listed({Value((-18.0)), Value(9.0), TX(2388)})}), s2_93576}; call(G.trees_4017, undefined, t223320, uint32_t(4)); });
(void)f3925(K2_93572, P15_93575, 2.0, 6.0, made(SHAPE(2211), {s2_93576, Value(false)}));
(void)({ const Value t223321[] = {K2_93572, P15_93575, Value((-4.4)), Value(4.2), G.VERM_3889, Value(object())}; call(G.torii_3915, undefined, t223321, uint32_t(6)); });
(void)({ const Value t223322[] = {K2_93572, P15_93575, Value(7.0), Value(1.8)}; call(G.lantern_4006, undefined, t223322, uint32_t(4)); });
return undefined;
}
// city3 127533
Value w15899(const Call& c) { Globals& G = *now_; (void)c;     Value X_95229 = c[0]; Value z_95230 = c[1]; Value base11_95231 = c[2]; Value k_95232 = c[3]; Value sd_95233 = c[4]; 
return Value(({ double t227986 = (num(base11_95231) - 0.5); (t227986 + (less(z_95230, Value(9000.0), 1) ? (260.0 * num(({ const Value t227985[] = {sd_95233, add(k_95232, Value(100.0)), X_95229, Value((num(z_95230) * 0.3))}; call(G.ribs2_4103, undefined, t227985, uint32_t(4)); }))) : 0.0)); }));
}
// clip 128786
Value w16002(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on14_95680 = c[0]; 
for (Walk t228804(({ Arr* t228805 = array(2); t228805->push(get(self, NM(256), SITE(142910))); spread(t228805, ({ const Value t228809 = ({ Value t228807; t228807 = ({ const Value t228808 = get(self, NM(2796), SITE(142911)); if (t228808.none()) goto L228806; invoke(t228808, NM(1411), SITE(142912), nullptr, uint32_t(0)); }); L228806: t228807; }); truthy(t228809) ? t228809 : Value(array()); })); Value{t228805}; })); t228804.next();) { Value c2_95681 = t228804.now();
if (truthy(on14_95680)) {
(void)({ const Value t228810 = Value(function(w16003, "", 0, {}, 2)); set(c2_95681, NM(121), t228810, SITE(142913)); t228810; });
} else {
(void)eraseName(c2_95681, NM(121));
}
}
return undefined;
}
// function 129029
Value w16025(const Call& c) { (void)c;   const Value a2_95769 = c.fn->held_()[0]; const Value b_95770 = c.fn->held_()[1]; const Value out10_95771 = c.fn->held_()[2];  Value K2_95772 = c[0]; 
for (Walk t228991(get(K2_95772, NM(461), SITE(143089))); t228991.next();) { Value q2_95773 = t228991.now();
if ((less(get(q2_95773, NM(103), SITE(143090)), a2_95769, 3) && less(get(q2_95773, NM(103), SITE(143091)), b_95770, 0))) {
(void)({ const Value t228992 = out10_95771; ({ const Value t228993[] = {q2_95773}; invoke(t228992, NM(2), SITE(143092), t228993, uint32_t(1)); }); });
}
}
return Value(1.0);
}
// function 129435
Value w16042(const Call& c) { Globals& G = *now_; (void)c;   const double turn8_95812 = num(c.fn->held_()[0]);  Value z_95813 = c[0]; 
return Value((less(z_95813, Value(60.0), 1) ? (((turn8_95812 * 9.0) * std::sin((std::log(num(z_95813)) * 3.4))) * num(({ const Value t229035[] = {z_95813, Value(60.0), Value(140.0)}; call(G.ease_267, undefined, t229035, uint32_t(3)); }))) : 0.0));
}
// stood 130097
Value w16068(const Call& c) { (void)c;     Value D11_95902 = c[0]; Value drop4_95903 = c[1]; 
return Value(Jmax(num(D11_95902), (24.0 + (3.0 * (num(drop4_95903) - 5.0)))));
}
// kindAt2 130099
Value w16070(const Call& c) { Globals& G = *now_; (void)c;     Value sc_95909 = c[0]; Value X_95910 = c[1]; Value z_95911 = c[2]; Value r4_95912 = c[3]; Value kinds4_95913 = c[4]; 
return element(kinds4_95913, std::floor(({ Value t229185 = lengthOf(kinds4_95913, SITE(143245)); (num(t229185) * num(({ const Value t229181[] = {Value(({ double t229184 = (0.5 + (0.75 * num(({ const Value t229182[] = {get(get(sc_95909, NM(4), SITE(143246)), NM(492), SITE(143247)), Value(1663.0), Value((num(X_95910) / 34.0)), Value((num(z_95911) / 29.0))}; call(G.noise2_270, undefined, t229182, uint32_t(4)); })))); (t229184 + ({ double t229183 = (equal(get(get(get(sc_95909, NM(4), SITE(143248)), NM(104), SITE(143249)), NM(80), SITE(143250)), TX(560)) ? 0.14 : 0.5); (t229183 * (num(r4_95912) - 0.5)); })); })), Value(0.0), Value(0.99)}; call(G.clamp4_264, undefined, t229181, uint32_t(3)); }))); })));
}
// function 130925
Value w16126(const Call& c) { (void)c;   const Value y_96288 = c.fn->held_()[0];   
return y_96288;
}
// D11 131538
Value f16179(Value q2_96559, Value dx_96555, double n3_96557, Value dz_96556) { 
return listed({({ Value t230171 = element(q2_96559, 0.0); add(t230171, Value(((num(dx_96555) / n3_96557) * 2.6))); }), element(q2_96559, 1.0), ({ Value t230172 = element(q2_96559, 2.0); add(t230172, Value(((num(dz_96556) / n3_96557) * 2.6))); })});
}
// draw 131605
Value w16187(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_96613 = c[0]; Value K2_96614 = c[1]; Value s2_96615 = c[2]; Value time_96616 = c[3]; 
Value M7_96617 = construct(global(NM(679), SITE(143780)), nullptr, uint32_t(0));
for (Walk t230184(({ const Value t230185 = get(get(A3_96613, NM(173), SITE(143781)), NM(450), SITE(143782)); invoke(t230185, NM(1411), SITE(143783), nullptr, uint32_t(0)); })); t230184.next();) { Value q2_96621 = t230184.now();
for (Walk t230186(get(q2_96621, NM(663), SITE(143784))); t230186.next();) { Value i_96622 = t230186.now();
if (truthy(({ Value t230188; t230188 = ({ const Value t230190 = ({ const Value t230189 = i_96622; if (t230189.none()) goto L230187; get(t230189, NM(1015), SITE(143785)); }); if (t230190.none()) goto L230187; get(t230190, NM(763), SITE(143786)); }); L230187: t230188; }))) {
{
Value e_96623 = ({ const Value t230191 = M7_96617; ({ const Value t230192[] = {get(get(i_96622, NM(1015), SITE(143787)), NM(103), SITE(143788))}; invoke(t230191, NM(75), SITE(143789), t230192, uint32_t(1)); }); });
if (!truthy(e_96623)) {
(void)({ const Value t230193 = M7_96617; ({ const Value t230194[] = {get(get(i_96622, NM(1015), SITE(143790)), NM(103), SITE(143791)), (e_96623 = made(SHAPE(2248), {get(i_96622, NM(1015), SITE(143792)), construct(global(NM(679), SITE(143793)), nullptr, uint32_t(0)), construct(global(NM(679), SITE(143794)), nullptr, uint32_t(0))}))}; invoke(t230193, NM(76), SITE(143795), t230194, uint32_t(2)); }); });
}
(void)({ const Value t230195 = get(e_96623, NM(140), SITE(143796)); ({ const Value t230196[] = {get(q2_96621, NM(152), SITE(143797)), get(get(i_96622, NM(1015), SITE(143798)), NM(140), SITE(143799))}; invoke(t230195, NM(76), SITE(143800), t230196, uint32_t(2)); }); });
if (truthy(lengthOf(get(get(i_96622, NM(1015), SITE(143801)), NM(677), SITE(143802)), SITE(143803)))) {
(void)({ const Value t230197 = get(e_96623, NM(171), SITE(143804)); ({ const Value t230198[] = {get(q2_96621, NM(152), SITE(143805)), get(get(i_96622, NM(1015), SITE(143806)), NM(677), SITE(143807))}; invoke(t230197, NM(76), SITE(143808), t230198, uint32_t(2)); }); });
}
}
}
}
}
if (!truthy(get(M7_96617, NM(111), SITE(143809)))) {
return Value(0.0);
}
Value L5_96618 = get(self, NM(207), SITE(143810)); Value T6_96619 = get(A3_96613, NM(1556), SITE(143811)); Value E2_96620 = get(A3_96613, NM(287), SITE(143812));
(void)({ const double t230199 = 0.0; set(L5_96618, NM(126), Value(t230199), SITE(143813)); t230199; });
(void)({ const Value t230201 = ({ Arr* t230200 = array(1); spread(t230200, E2_96620); Value{t230200}; }); set(self, NM(287), t230201, SITE(143814)); t230201; });
(void)({ const Value t230202 = Value(array()); set(self, NM(197), t230202, SITE(143815)); t230202; });
(void)({ const Value t230204 = ({ const Value t230203[] = {get(get(K2_96614, NM(207), SITE(143816)), NM(65), SITE(143817)), Value(0.15), Value(0.7)}; call(G.ease_267, undefined, t230203, uint32_t(3)); }); set(self, NM(65), t230204, SITE(143818)); t230204; });
for (Walk t230205(({ const Value t230207 = M7_96617; invoke(t230207, NM(1411), SITE(143821), nullptr, uint32_t(0)); })); t230205.next();) { const Value t230206 = t230205.now(); needObject(t230206); Value l_96624 = get(t230206, NM(117), SITE(143819)); Value h4_96625 = get(t230206, NM(140), SITE(143820));
{
if (truthy(get(l_96624, NM(1938), SITE(143822)))) {
{
(void)({ const Value t230208 = self; ({ const Value t230209[] = {l_96624, ({ const Value t230210 = M7_96617; ({ const Value t230211[] = {get(l_96624, NM(103), SITE(143823))}; invoke(t230210, NM(75), SITE(143824), t230211, uint32_t(1)); }); }), T6_96619, E2_96620, s2_96615, time_96616}; invoke(t230208, NM(1938), SITE(143825), t230209, uint32_t(6)); }); });
continue;
}
}
Value t_96626 = f422(l_96624, time_96616);
if (!truthy(t_96626)) {
continue;
}
Value r4_96627 = Value(function(w16188, "r4", 1, {l_96624}, 2)); double len3_96628 = (num(get(t_96626, NM(380), SITE(143826))) - 0.8); Value o_96629 = ({ Value t230213 = get(l_96624, NM(677), SITE(143827)); add(t230213, Value((less(get(l_96624, NM(62), SITE(143830)), Value(4.0), 1) ? (({ Value t230212 = get(t_96626, NM(370), SITE(143828)); (num(t230212) * num(get(l_96624, NM(62), SITE(143829)))); }) * 0.46) : 0.0))); }); double end2_96630 = (num(get(l_96624, NM(295), SITE(143831))) - 6.0);
{ double j_96641 = 0.0;
for (; ({ double t230215 = j_96641; less(Value(t230215), get(t_96626, NM(126), SITE(143832)), 0); }); (j_96641 = (j_96641 + 1.0))) {
{
double X_96642 = ({ Value t230218 = get(t_96626, NM(7), SITE(143833)); (num(t230218) - ({ double t230217 = ({ Value t230216 = get(t_96626, NM(370), SITE(143834)); (num(t230216) * (j_96641 + 0.5)); }); (t230217 * num(get(t_96626, NM(380), SITE(143835)))); })); });
if ((((X_96642 < (num(s2_96615) - 160.0)) || less(Value(X_96642), add(s2_96615, Value(2500.0)), 1)) || (std::fabs((X_96642 - num(get(l_96624, NM(103), SITE(143836))))) > end2_96630))) {
continue;
}
Value f3_96643 = f16189((X_96642 + ((num(get(t_96626, NM(370), SITE(143837))) * len3_96628) / 2.0)), h4_96625, l_96624, end2_96630, T6_96619, o_96629, E2_96620); Value b_96644 = f16189((X_96642 - ((num(get(t_96626, NM(370), SITE(143838))) * len3_96628) / 2.0)), h4_96625, l_96624, end2_96630, T6_96619, o_96629, E2_96620);
if ((!truthy(f3_96643) || !truthy(b_96644))) {
continue;
}
(void)({ const Value t230219 = self; ({ const Value t230220[] = {get(l_96624, NM(478), SITE(143839)), Value(j_96641), get(t_96626, NM(126), SITE(143840)), f3_96643, b_96644, r4_96627, Value((X_96642 - num(s2_96615))), get(l_96624, NM(492), SITE(143841))}; invoke(t230219, NM(2931), SITE(143842), t230220, uint32_t(8)); }); });
}
} }
}
}
return get(L5_96618, NM(126), SITE(143843));
}
// palm 133319
Value w16294(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97368 = c[0]; Value d_97369 = c[1]; Value h4_97370 = c[2]; 
(void)({ const Value t231472 = self; ({ const Value t231473[] = {X_97368, d_97369}; invoke(t231472, NM(81), SITE(144452), t231473, uint32_t(2)); }); });
double lean6_97371 = (0.8 * (num(({ const Value t231474 = self; invoke(t231474, NM(61), SITE(144453), nullptr, uint32_t(0)); })) - 0.5)); Value T6_97372 = add(X_97368, Value(((lean6_97371 * num(h4_97370)) * 0.3)));
{ double i_97373 = 0.0;
for (; (i_97373 < 4.0); (i_97373 = (i_97373 + 1.0))) {
{
double u_97374 = (i_97373 / 4.0); double v_97375 = ((i_97373 + 1.0) / 4.0); double w_97376 = (0.17 - (0.02 * i_97373));
(void)({ const Value t231476 = self; ({ const Value t231477[] = {listed({listed({Value((num(f16295(u_97374, X_97368, lean6_97371, h4_97370)) - w_97376)), Value((num(h4_97370) * u_97374)), d_97369}), listed({add(f16295(u_97374, X_97368, lean6_97371, h4_97370), Value(w_97376)), Value((num(h4_97370) * u_97374)), d_97369}), listed({add(f16295(v_97375, X_97368, lean6_97371, h4_97370), Value((w_97376 * 0.9))), Value((num(h4_97370) * v_97375)), d_97369}), listed({Value((num(f16295(v_97375, X_97368, lean6_97371, h4_97370)) - (w_97376 * 0.9))), Value((num(h4_97370) * v_97375)), d_97369})}), ({ const Value t231478[] = {get(G.C2_4379, NM(52), SITE(144454)), Value((truthy(double(i32(i_97373) & i32(1.0))) ? 0.94 : 1.0))}; call(G.dim10_4378, undefined, t231478, uint32_t(2)); })}; invoke(t231476, NM(169), SITE(144455), t231477, uint32_t(2)); }); });
}
} }
{ double i_97379 = 0.0;
for (; (i_97379 < 9.0); (i_97379 = (i_97379 + 1.0))) {
{
double a2_97380 = ((((i_97379 / 9.0) * M_PI) * 2.0) + 0.3); double L5_97381 = (2.1 + (0.5 * num(({ const Value t231480 = self; invoke(t231480, NM(61), SITE(144456), nullptr, uint32_t(0)); })))); double x_97382 = (std::cos(a2_97380) * L5_97381); double z_97383 = ((std::sin(a2_97380) * L5_97381) * 0.8); double up6_97384 = (0.35 + (0.3 * num(({ const Value t231481 = self; invoke(t231481, NM(61), SITE(144457), nullptr, uint32_t(0)); })))); double dn_97385 = (0.5 + (0.5 * num(({ const Value t231482 = self; invoke(t231482, NM(61), SITE(144458), nullptr, uint32_t(0)); })))); double w_97386 = 0.26; Value c2_97387 = ({ const Value t231483[] = {get(G.C2_4379, NM(1067), SITE(144459)), Value((0.8 + (0.35 * num(({ const Value t231484 = self; invoke(t231484, NM(61), SITE(144460), nullptr, uint32_t(0)); })))))}; call(G.dim10_4378, undefined, t231483, uint32_t(2)); });
(void)({ const Value t231485 = self; ({ const Value t231486[] = {listed({listed({T6_97372, h4_97370, d_97369}), listed({add(T6_97372, Value((x_97382 * 0.5))), Value((num(add(h4_97370, Value(up6_97384))) - w_97386)), add(d_97369, Value((z_97383 * 0.5)))}), listed({add(T6_97372, Value((x_97382 * 0.55))), add(add(h4_97370, Value(up6_97384)), Value((w_97386 * 0.7))), add(d_97369, Value((z_97383 * 0.55)))}), listed({T6_97372, add(h4_97370, Value(0.12)), d_97369})}), c2_97387, Value(3.0), Value(1.0)}; invoke(t231485, NM(169), SITE(144461), t231486, uint32_t(4)); }); });
(void)({ const Value t231487 = self; ({ const Value t231488[] = {listed({listed({add(T6_97372, Value((x_97382 * 0.5))), Value((num(add(h4_97370, Value(up6_97384))) - w_97386)), add(d_97369, Value((z_97383 * 0.5)))}), listed({add(T6_97372, Value(x_97382)), Value(((num(add(h4_97370, Value(up6_97384))) - dn_97385) - 0.3)), add(d_97369, Value(z_97383))}), listed({add(T6_97372, Value(x_97382)), Value(((num(add(h4_97370, Value(up6_97384))) - dn_97385) - 0.2)), add(d_97369, Value(z_97383))}), listed({add(T6_97372, Value((x_97382 * 0.55))), add(add(h4_97370, Value(up6_97384)), Value((w_97386 * 0.7))), add(d_97369, Value((z_97383 * 0.55)))})}), ({ const Value t231489[] = {c2_97387, Value(0.88)}; call(G.dim10_4378, undefined, t231489, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t231487, NM(169), SITE(144462), t231488, uint32_t(4)); }); });
}
} }
return undefined;
}
// q2 133323
Value f16295(double t_97378, Value X_97368, double lean6_97371, Value h4_97370) { 
return add(X_97368, Value(((((lean6_97371 * num(h4_97370)) * 0.3) * t_97378) * t_97378)));
}
// drums 133428
Value w16306(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97451 = c[0]; Value a2_97452 = c[1]; Value b_97453 = c[2]; 
{ double X_97454 = (std::ceil((num(a2_97452) / 6.0)) * 6.0);
for (; less(Value(X_97454), b_97453, 0); (void)(X_97454 = (X_97454 + 6.0))) {
{
bool w_97455 = less(({ const Value t231641[] = {Value(80.0), Value(X_97454), add(get(K2_97451, NM(103), SITE(144527)), Value(2.0))}; call(G.hash_268, undefined, t231641, uint32_t(3)); }), Value(0.5), 0);
for (Walk t231642(listed({listed({Value(0.0), Value(0.3), (w_97455 ? get(G.C2_4379, NM(613), SITE(144528)) : get(G.C2_4379, NM(2478), SITE(144529)))}), listed({Value(0.3), Value(0.6), (w_97455 ? listed({Value(150.0), Value(66.0), Value(52.0)}) : get(G.C2_4379, NM(613), SITE(144530)))}), listed({Value(0.6), Value(0.88), (w_97455 ? get(G.C2_4379, NM(613), SITE(144531)) : get(G.C2_4379, NM(2478), SITE(144532)))})})); t231642.next();) { const Value t231643 = listOf(t231642.now()); Value y02_97456 = element(t231643, 0.0); Value y12_97457 = element(t231643, 1.0); Value c2_97458 = element(t231643, 2.0);
(void)({ const Value t231644 = K2_97451; ({ const Value t231645[] = {Value(X_97454), Value((X_97454 + 0.58)), Value(0.05), Value(0.63), y02_97456, y12_97457, ({ const Value t231646[] = {c2_97458, Value(0.95)}; call(G.dim10_4378, undefined, t231646, uint32_t(2)); })}; invoke(t231644, NM(476), SITE(144533), t231645, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// function 133505
Value w16323(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_97463 = c.fn->held_()[0]; const Value bam_97468 = c.fn->held_()[1];  Value X_97548 = c[0]; Value i_97549 = c[1]; Value h4_97550 = c[2]; 
(void)({ double t231767 = (1.15 + (0.35 * num(call(h4_97550, undefined, nullptr, uint32_t(0))))); f16312(X_97548, 0.2, t231767, (0.1 * (num(({ const Value t231766[] = {Value(1.0)}; call(h4_97550, undefined, t231766, uint32_t(1)); })) - 0.5)), K2_97463, bam_97468); });
Value E2_97551 = add(X_97548, Value(2.3));
for (Walk t231768(listed({Value(0.42), Value(0.86)})); t231768.next();) { Value y_97552 = t231768.now();
{
(void)({ const Value t231769 = K2_97463; ({ const Value t231770[] = {Value((num(X_97548) - 0.15)), add(y_97552, Value((0.08 * (num(({ const Value t231771[] = {Value(2.0), y_97552}; call(h4_97550, undefined, t231771, uint32_t(2)); })) - 0.5)))), Value(0.15), add(E2_97551, Value(0.12)), add(y_97552, Value((0.1 * (num(({ const Value t231772[] = {Value(3.0), y_97552}; call(h4_97550, undefined, t231772, uint32_t(2)); })) - 0.5)))), Value(0.15), Value(0.07), ({ const Value t231773[] = {bam_97468, Value((0.84 + (0.2 * num(({ const Value t231774[] = {Value(4.0), y_97552}; call(h4_97550, undefined, t231774, uint32_t(2)); })))))}; call(G.dim10_4378, undefined, t231773, uint32_t(2)); })}; invoke(t231769, NM(146), SITE(144571), t231770, uint32_t(8)); }); });
}
}
if (less(({ const Value t231775[] = {Value(5.0)}; call(h4_97550, undefined, t231775, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t231776 = K2_97463; ({ const Value t231777[] = {X_97548, Value(0.1), Value(0.13), E2_97551, Value(0.82), Value(0.13), Value(0.05), ({ const Value t231778[] = {bam_97468, Value(0.8)}; call(G.dim10_4378, undefined, t231778, uint32_t(2)); })}; invoke(t231776, NM(146), SITE(144572), t231777, uint32_t(8)); }); });
}
for (Walk t231779(listed({Value(0.42), Value(0.86)})); t231779.next();) { Value y_97553 = t231779.now();
(void)({ const Value t231780 = K2_97463; ({ const Value t231781[] = {Value((num(X_97548) - 0.06)), add(X_97548, Value(0.07)), Value((num(y_97553) - 0.04)), add(y_97553, Value(0.13)), Value(0.12), listed({Value(120.0), Value(98.0), Value(66.0)})}; invoke(t231780, NM(621), SITE(144573), t231781, uint32_t(6)); }); });
}
if (less(({ const Value t231782[] = {Value(6.0)}; call(h4_97550, undefined, t231782, uint32_t(1)); }), Value(0.2), 0)) {
(void)({ const Value t231783 = K2_97463; ({ const Value t231784[] = {listed({listed({add(X_97548, Value(0.7)), Value(0.28), Value(0.1)}), listed({add(X_97548, Value(1.7)), Value(0.24), Value(0.1)}), listed({add(X_97548, Value(1.66)), Value(0.93), Value(0.1)}), listed({add(X_97548, Value(0.7)), Value(0.95), Value(0.1)})}), ({ Value t231785 = listed({listed({Value(156.0), Value(72.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(190.0), Value(150.0), Value(66.0)})}); element(t231785, Jmod(num(i_97549), 3.0)); })}; invoke(t231783, NM(169), SITE(144574), t231784, uint32_t(2)); }); });
}
return undefined;
}
// function 133524
Value w16327(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_97463 = c.fn->held_()[0];  Value X_97565 = c[0]; Value i_97566 = c[1]; Value h4_97567 = c[2]; 
double top3_97568 = ({ double t231796 = (0.35 + (0.5 * std::fabs(std::sin((num(X_97565) * 0.9))))); (t231796 + (0.1 * num(({ const Value t231795[] = {Value(1.0)}; call(h4_97567, undefined, t231795, uint32_t(1)); })))); }); Value c2_97569 = ({ const Value t231797[] = {listed({Value(152.0), Value(86.0), Value(62.0)}), Value((0.84 + (0.2 * num(call(h4_97567, undefined, nullptr, uint32_t(0))))))}; call(G.dim10_4378, undefined, t231797, uint32_t(2)); });
(void)f16311(X_97565, add(X_97565, Value(1.5)), 0.1, 0.5, 0.0, top3_97568, c2_97569, Value(1.0), K2_97463);
{ double y_97570 = 0.15;
for (; (y_97570 < (top3_97568 - 0.04)); (void)(y_97570 = (y_97570 + 0.16))) {
(void)({ const Value t231799 = K2_97463; ({ const Value t231800[] = {X_97565, add(X_97565, Value(1.5)), Value(y_97570), Value((y_97570 + 0.02)), Value(0.085), ({ const Value t231801[] = {c2_97569, Value(0.7)}; call(G.dim10_4378, undefined, t231801, uint32_t(2)); })}; invoke(t231799, NM(621), SITE(144576), t231800, uint32_t(6)); }); });
} }
{ double e_97571 = 0.0;
for (; (e_97571 < 3.0); (e_97571 = (e_97571 + 1.0))) {
(void)({ const Value t231803 = K2_97463; ({ const Value t231804[] = {({ Value t231805 = add(X_97565, Value(0.15)); add(t231805, Value((e_97571 * 0.5))); }), ({ Value t231806 = add(X_97565, Value(0.17)); add(t231806, Value((e_97571 * 0.5))); }), Value(0.0), Value(top3_97568), Value(0.085), ({ const Value t231807[] = {c2_97569, Value(0.74)}; call(G.dim10_4378, undefined, t231807, uint32_t(2)); })}; invoke(t231803, NM(621), SITE(144577), t231804, uint32_t(6)); }); });
} }
if (less(({ const Value t231808[] = {Value(2.0)}; call(h4_97567, undefined, t231808, uint32_t(1)); }), Value(0.3), 0)) {
{ double e_97572 = 0.0;
for (; (e_97572 < 3.0); (e_97572 = (e_97572 + 1.0))) {
(void)({ const Value t231810 = K2_97463; ({ const Value t231811[] = {({ Value t231812 = add(X_97565, Value(0.2)); add(t231812, Value((e_97572 * 0.3))); }), ({ Value t231813 = add(X_97565, Value(0.42)); add(t231813, Value((e_97572 * 0.3))); }), Value(0.0), Value(0.1), Value(0.0), Value((0.09 + (0.04 * e_97572))), ({ const Value t231814[] = {c2_97569, Value(1.1)}; call(G.dim10_4378, undefined, t231814, uint32_t(2)); })}; invoke(t231810, NM(476), SITE(144578), t231811, uint32_t(7)); }); });
} }
}
return undefined;
}
// up 133768
Value w16346(const Call& c) { (void)c;     Value X_97689 = c[0]; 
return (less(X_97689, Value(60.0), 0) ? TX(13861) : TX(13862));
}
// free4 134019
bool f16356(Value a2_97773, Value b_97774, Value g_97766) { 
return !(less(a2_97773, add(element(g_97766, 1.0), Value(0.8)), 0) && less(b_97774, Value((num(element(g_97766, 0.0)) - 0.6)), 1));
}
// tools 135218
Value w16408(const Call& c) { (void)c;     Value sc_97989 = c[0]; Value L5_97990 = c[1]; Value at19_97991 = c[2]; Value out10_97992 = c[3]; 
Value a2_97993 = Value(function(w16409, "a2", 3, {sc_97989, out10_97992, at19_97991}, 2)); Value up6_97994 = Value(function(w16410, "up6", 2, {sc_97989, out10_97992}, 2));
return made(SHAPE(2274), {a2_97993, up6_97994, Value(function(w16412, "flat", 5, {L5_97990, a2_97993, sc_97989, out10_97992, at19_97991}, 2)), Value(function(w16413, "box", 7, {L5_97990, a2_97993, sc_97989, out10_97992, at19_97991}, 2))});
}
// at19 136273
Value f16557(Value p_98751, Value o_98752, Value y_98753, Value pt_98734) { 
return ({ const Value t234605[] = {p_98751, o_98752, Value((num(y_98753) - num(get(p_98751, NM(542), SITE(146207)))))}; call(pt_98734, undefined, t234605, uint32_t(3)); });
}
Value w16557(const Call& c) { (void)c; const Value pt_98734 = c.fn->held_()[0]; return Value(f16557(c[0], c[1], c[2], pt_98734)); }
// lum 137107
Value w16745(const Call& c) { (void)c;     Value c2_99690 = c[0]; 
return Value((truthy(c2_99690) ? ({ double t235825 = ({ double t235824 = (num(element(c2_99690, 0.0)) * 0.3); (t235824 + (num(element(c2_99690, 1.0)) * 0.59)); }); (t235825 + (num(element(c2_99690, 2.0)) * 0.11)); }) : 128.0));
}
// left0 140960
Value w16916(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100210 = c[0]; Value z_100211 = c[1]; 
Value w_100212 = get(self, NM(4), SITE(148146)); Value l_100213 = get(self, NM(104), SITE(148147));
if (truthy(get(self, NM(606), SITE(148148)))) {
{
Value H7_100214 = ({ const Value t237104 = w_100212; ({ const Value t237105[] = {X_100210}; invoke(t237104, NM(42), SITE(148149), t237105, uint32_t(1)); }); });
return (less(z_100211, Value(53.0), 3) ? Value(f16917(z_100211, l_100213, X_100210, H7_100214)) : (less(z_100211, Value(45.0), 2) ? Value((num(H7_100214) - (0.06 * Jmin(1.0, (num(z_100211) - 30.0))))) : ({ const Value t237106[] = {H7_100214, Value(f16917(Value(53.0), l_100213, X_100210, H7_100214)), Value(((num(z_100211) - 45.0) / 8.0))}; call(G.mix3_265, undefined, t237106, uint32_t(3)); })));
}
}
return (less(z_100211, Value(53.0), 3) ? ({ const Value t237107 = l_100213; ({ const Value t237108[] = {X_100210, z_100211, Value((-1.0)), Value(function(w16918, "", 0, {l_100213, X_100210, z_100211}, 2))}; invoke(t237107, NM(3466), SITE(148150), t237108, uint32_t(4)); }); }) : (less(z_100211, Value(45.0), 2) ? Value(({ Value t237111 = ({ const Value t237109 = w_100212; ({ const Value t237110[] = {X_100210}; invoke(t237109, NM(42), SITE(148151), t237110, uint32_t(1)); }); }); (num(t237111) - (0.06 * Jmin(1.0, (num(z_100211) - 30.0)))); })) : ({ const Value t237112[] = {({ const Value t237113 = w_100212; ({ const Value t237114[] = {X_100210}; invoke(t237113, NM(42), SITE(148152), t237114, uint32_t(1)); }); }), ({ const Value t237115 = l_100213; ({ const Value t237116[] = {X_100210, Value(53.0)}; invoke(t237115, NM(81), SITE(148153), t237116, uint32_t(2)); }); }), Value(((num(z_100211) - 45.0) / 8.0))}; call(G.mix3_265, undefined, t237112, uint32_t(3)); })));
}
// water 141375
Value w16966(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100561 = c[0]; Value z_100562 = c[1]; Value h4_100563 = c[2]; Value t237755 = c[3]; if (t237755.undef()) t237755 = Value(false); Value true__100564 = t237755; 
Value w_100565 = get(self, NM(4), SITE(148638)); Value l_100566 = get(self, NM(104), SITE(148639)); const Value t237758 = listOf(({ const Value t237756 = w_100565; ({ const Value t237757[] = {X_100561}; invoke(t237756, NM(684), SITE(148640), t237757, uint32_t(1)); }); })); Value a2_100567 = element(t237758, 0.0); Value b_100568 = element(t237758, 1.0); Value t_100569 = element(t237758, 2.0); Value A3_100570 = element(get(l_100566, NM(646), SITE(148641)), a2_100567); Value B14_100571 = element(get(l_100566, NM(646), SITE(148642)), b_100568); Value rv_100572 = ({ const Value t237759 = get(A3_100570, NM(701), SITE(148643)); truthy(t237759) ? t237759 : get(B14_100571, NM(701), SITE(148644)); });
if (truthy(({ const Value t237760 = rv_100572; !truthy(t237760) ? t237760 : Value(less(h4_100563, get(rv_100572, NM(702), SITE(148645)), 0)); }))) {
return get(rv_100572, NM(702), SITE(148646));
}
if ((less(h4_100563, Value(0.2), 0) && less(({ const Value t237761 = l_100566; ({ const Value t237762[] = {X_100561, z_100562, listed({a2_100567, b_100568, t_100569})}; invoke(t237761, NM(3258), SITE(148647), t237762, uint32_t(3)); }); }), Value(0.4), 1))) {
return Value(0.0);
}
if (truthy(({ const bool t237768 = less(z_100562, Value(45.0), 1); !t237768 ? Value(t237768) : ({ Value t237764; t237764 = ({ const Value t237765 = get(l_100566, NM(615), SITE(148648)); const Value t237766 = get(t237765, NM(754), SITE(148649)); if (t237766.none()) goto L237763; ({ const Value t237767[] = {X_100561, z_100562}; call(t237766, t237765, t237767, uint32_t(2)); }); }); L237763: t237764; }); }))) {
return (truthy(true__100564) ? ({ const Value t237769 = get(l_100566, NM(615), SITE(148650)); ({ const Value t237770[] = {X_100561, z_100562}; invoke(t237769, NM(81), SITE(148651), t237770, uint32_t(2)); }); }) : h4_100563);
}
return null;
}
// function 141886
Value w17067(const Call& c) { (void)c;     Value i_101042 = c[0]; 
return Value(equal(get(i_101042, NM(83), SITE(149582)), TX(61)));
}
// function 142070
Value w17096(const Call& c) { (void)c;   const Value L5_101148 = c.fn->held_()[0]; const Value R03_101160 = c.fn->held_()[1]; const Value p_101183 = c.fn->held_()[2]; const Value col_101186 = c.fn->held_()[3];  Value A3_101216 = c[0]; Value B14_101217 = c[1]; Value C7_101218 = c[2]; Value D11_101219 = c[3]; 
return ({ const Value t239205 = L5_101148; ({ const Value t239206[] = {({ Arr* t239207 = array(2); t239207->push(p_101183); spread(t239207, A3_101216); const Value t239207r = call(R03_101160, undefined, t239207->a, uint32_t(t239207->n)); keep(t239207); t239207r; }), ({ Arr* t239208 = array(2); t239208->push(p_101183); spread(t239208, B14_101217); const Value t239208r = call(R03_101160, undefined, t239208->a, uint32_t(t239208->n)); keep(t239208); t239208r; }), ({ Arr* t239209 = array(2); t239209->push(p_101183); spread(t239209, C7_101218); const Value t239209r = call(R03_101160, undefined, t239209->a, uint32_t(t239209->n)); keep(t239209); t239209r; }), ({ Arr* t239210 = array(2); t239210->push(p_101183); spread(t239210, D11_101219); const Value t239210r = call(R03_101160, undefined, t239210->a, uint32_t(t239210->n)); keep(t239210); t239210r; }), col_101186, Value(3.0)}; invoke(t239205, NM(1749), SITE(149888), t239206, uint32_t(6)); }); });
}
// function 142526
Value w17177(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_101712 = c.fn->held_()[0];  Value x_101728 = c[0]; 
return Value(({ Value t240454 = ({ const Value t240450 = get(self, NM(4), SITE(151218)); ({ const Value t240451[] = {add(add(get(i_101712, NM(1937), SITE(151219)), Value(25.0)), x_101728)}; invoke(t240450, NM(42), SITE(151220), t240451, uint32_t(1)); }); }); (num(t240454) - num(({ const Value t240452 = get(self, NM(4), SITE(151221)); ({ const Value t240453[] = {add(get(i_101712, NM(1937), SITE(151222)), Value(25.0))}; invoke(t240452, NM(42), SITE(151223), t240453, uint32_t(1)); }); }))); }));
}
// u 142921
double f17221(Value m3_102043, Value c2_102023) { 
return ({ double t240839 = (num(m3_102043) - num(get(c2_102023, NM(321), SITE(151661)))); (t240839 / ({ Value t240838 = get(c2_102023, NM(322), SITE(151662)); (num(t240838) - num(get(c2_102023, NM(321), SITE(151663)))); })); });
}
Value w17221(const Call& c) { (void)c; const Value c2_102023 = c.fn->held_()[0]; return Value(f17221(c[0], c2_102023)); }
// function 145213
Value w17384(const Call& c) { Globals& G = *now_; (void)c;   const double n3_102822 = num(c.fn->held_()[0]); const Value r0_102820 = c.fn->held_()[1]; const Value r12_102821 = c.fn->held_()[2];  Value __102835 = c[0]; Value i_102836 = c[1]; 
double u_102837 = (num(i_102836) / n3_102822); double b_102838 = (144.5 + ((8.5 * Jpow(std::sin((M_PI * Jmin(1.0, ((u_102837 * 1.15) + 0.02)))), 0.7)) * ((u_102837 > 0.86) ? 0.8 : 1.0)));
return ({ const Value t242548[] = {Value((56.0 - (8.0 * u_102837))), Value(143.4), Value(Jmax(145.4, b_102838)), add(r0_102820, Value(((num(r12_102821) - num(r0_102820)) * u_102837))), Value(0.5)}; call(G.rounded_4765, undefined, t242548, uint32_t(5)); });
}
// face7 146186
Value f17503(Value y_103301, Value z_103302, Value w0_103303, Value w1_103304, Value c2_103305, Value q2_103306, double o_103307, Value L5_103264, double g_103286, double back6_103274, Value C7_103269, Value U2_103267, Value V5_103268) { if (missing(o_103307)) o_103307 = 0.0; 
return ({ const Value t243729 = L5_103264; ({ const Value t243730[] = {f17501((g_103286 + (back6_103274 * o_103307)), y_103301, Value((-num(w0_103303))), C7_103269, U2_103267, V5_103268), f17501((g_103286 + (back6_103274 * o_103307)), y_103301, w0_103303, C7_103269, U2_103267, V5_103268), f17501((g_103286 + (back6_103274 * o_103307)), z_103302, w1_103304, C7_103269, U2_103267, V5_103268), f17501((g_103286 + (back6_103274 * o_103307)), z_103302, Value((-num(w1_103304))), C7_103269, U2_103267, V5_103268), c2_103305, q2_103306}; invoke(t243729, NM(1749), SITE(154318), t243730, uint32_t(6)); }); });
}
// function 146478
Value w17535(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_103490 = c.fn->held_()[0]; const Value S44_103506 = c.fn->held_()[1]; const Value time_103493 = c.fn->held_()[2]; const Value spot7_103494 = c.fn->held_()[3]; const double jr_103507 = num(c.fn->held_()[4]);  Value g_103508 = c[0]; Value k_103509 = c[1]; 
if ((less(g_103508, Value((num(s2_103490) - 4.0)), 0) || less(g_103508, add(s2_103490, Value(900.0)), 1))) {
return undefined;
}
Value o_103510 = element(get(S44_103506, NM(171), SITE(154652)), k_103509); bool move3_103511 = (std::fabs(num(element(get(S44_103506, NM(296), SITE(154653)), k_103509))) > 0.01); double n3_103512 = (less(o_103510, Value(0.97), 1) ? 0.0 : ((move3_103511 || less(o_103510, Value(0.0), 1)) ? 1.0 : 2.0)); bool on14_103513 = (!(n3_103512 == 1.0) || (Jmod((num(time_103493) * 3.0), 1.0) < 0.6)); Value C7_103514 = element(listed({listed({Value(96.0), Value(236.0), Value(150.0)}), listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(255.0), Value(80.0), Value(62.0)})}), n3_103512); double near15_103515 = (1.0 - num(({ const Value t244196[] = {Value((num(g_103508) - num(s2_103490))), Value(40.0), Value(300.0)}; call(G.ease_267, undefined, t244196, uint32_t(3)); })));
{ double j_103516 = 0.0;
for (; (j_103516 < 3.0); (j_103516 = (j_103516 + 1.0))) {
{
bool lit8_103517 = ((j_103516 == n3_103512) && on14_103513); Value c2_103518 = ({ Value t244198 = listed({listed({Value(96.0), Value(236.0), Value(150.0)}), listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(255.0), Value(80.0), Value(62.0)})}); element(t244198, j_103516); });
(void)({ const Value t244199[] = {Value((num(g_103508) - 1.17)), Value(((j_103516 - 1.0) * 0.58)), Value(5.9), Value((lit8_103517 ? 0.24 : 0.17)), c2_103518, Value((lit8_103517 ? 1.0 : 0.1))}; call(spot7_103494, undefined, t244199, uint32_t(6)); });
(void)({ const Value t244200[] = {Value((num(g_103508) - 1.06)), Value((jr_103507 - 0.02)), Value((2.4 + (j_103516 * 0.56))), Value((lit8_103517 ? 0.22 : 0.15)), c2_103518, Value((lit8_103517 ? 1.0 : 0.1))}; call(spot7_103494, undefined, t244200, uint32_t(6)); });
if (lit8_103517) {
{
(void)({ const Value t244201[] = {Value((num(g_103508) - 1.2)), Value(((j_103516 - 1.0) * 0.58)), Value(5.9), ({ const Value t244202[] = {Value(1.6), Value(0.8), Value(near15_103515)}; call(G.mix3_265, undefined, t244202, uint32_t(3)); }), c2_103518, Value(0.5)}; call(spot7_103494, undefined, t244201, uint32_t(6)); });
(void)({ const Value t244203[] = {Value((num(g_103508) - 1.1)), Value((jr_103507 - 0.02)), Value((2.4 + (j_103516 * 0.56))), Value(1.1), c2_103518, Value(0.4)}; call(spot7_103494, undefined, t244203, uint32_t(6)); });
}
}
}
} }
(void)({ C7_103514; undefined; });
return undefined;
}
// constructor 147693
Value w17593(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t245247 = Value(array()); set(self, NM(117), t245247, SITE(155552)); t245247; });
(void)({ const Value t245248 = null; set(self, NM(1062), t245248, SITE(155553)); t245248; });
(void)({ const double t245249 = 0.0; set(self, NM(374), Value(t245249), SITE(155554)); t245249; });
(void)({ const double t245250 = 0.0; set(self, NM(849), Value(t245250), SITE(155555)); t245250; });
(void)({ const Value t245251 = null; set(self, NM(296), t245251, SITE(155556)); t245251; });
(void)({ const double t245252 = 0.0; set(self, NM(171), Value(t245252), SITE(155557)); t245252; });
(void)({ const double t245253 = 0.0; set(self, NM(791), Value(t245253), SITE(155558)); t245253; });
(void)({ const double t245254 = 0.0; set(self, NM(271), Value(t245254), SITE(155559)); t245254; });
(void)({ const double t245257 = ({ const double t245256 = ({ const double t245255 = 0.0; set(self, NM(619), Value(t245255), SITE(155560)); t245255; }); set(self, NM(1058), Value(t245256), SITE(155561)); t245256; }); set(self, NM(3012), Value(t245257), SITE(155562)); t245257; });
(void)({ const double t245259 = ({ const double t245258 = 0.0; set(self, NM(3607), Value(t245258), SITE(155563)); t245258; }); set(self, NM(3608), Value(t245259), SITE(155564)); t245259; });
(void)({ const Value t245260 = G.LEVEL7_4898; set(self, NM(3180), t245260, SITE(155565)); t245260; });
return self;
}
// beam2 147882
Value w17614(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value A3_104033 = c.fn->held_()[0]; const Value K2_104034 = c.fn->held_()[1]; const Value L5_104035 = c.fn->held_()[2];  Value o_104037 = c[0]; 
return ({ const Value t245779 = self; ({ const Value t245780[] = {o_104037, A3_104033, K2_104034, L5_104035}; invoke(t245779, NM(563), SITE(156100), t245780, uint32_t(4)); }); });
}
// pair 147944
Value w17618(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104090 = c[0]; Value P15_104091 = c[1]; Value l_104092 = c[2]; Value z_104093 = c[3]; Value r4_104094 = c[4]; Value c2_104095 = c[5]; Value a2_104096 = c[6]; Value run9_104097 = c[7]; 
for (Walk t245874(((std::fabs(num(get(l_104092, NM(7), SITE(156204)))) < 0.04) ? listed({Value(0.0)}) : listed({get(l_104092, NM(7), SITE(156202)), Value((-num(get(l_104092, NM(7), SITE(156203)))))}))); t245874.next();) { Value x_104098 = t245874.now();
{
Value p_104099 = ({ const Value t245875[] = {x_104098, get(l_104092, NM(8), SITE(156205)), z_104093}; call(P15_104091, undefined, t245875, uint32_t(3)); });
(void)({ const Value t245876 = A3_104090; ({ const Value t245877[] = {p_104099, r4_104094, c2_104095, a2_104096}; invoke(t245876, NM(1044), SITE(156206), t245877, uint32_t(4)); }); });
if (truthy(run9_104097)) {
(void)({ const Value t245878 = A3_104090; ({ const Value t245879[] = {p_104099, Value(Jmin(0.16, (num(r4_104094) * 0.26))), c2_104095, Value((num(a2_104096) * 0.8)), run9_104097}; invoke(t245878, NM(1579), SITE(156207), t245879, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 148598
Value w17658(const Call& c) { Globals& G = *now_; (void)c;     Value o_104326 = c[0]; 
return ({ const Value t246362[] = {o_104326, Value(0.84)}; call(G.put5_4943, undefined, t246362, uint32_t(2)); });
}
// function 148900
Value w17693(const Call& c) { (void)c;   const Value rift0_104536 = c.fn->held_()[0];  Value v2_104562 = c[0]; Value i_104563 = c[1]; 
return Value((num(v2_104562) - ({ Value t247456 = element(rift0_104536, i_104563); (num(t247456) * num(element(listed({Value(9.0), Value(11.0), Value(13.0)}), i_104563))); })));
}
// function 149104
Value w17717(const Call& c) { Globals& G = *now_; (void)c;   const Value gl_104483 = c.fn->held_()[0]; const Value near15_104539 = c.fn->held_()[1]; const Value s2_104482 = c.fn->held_()[2]; const Value f3_104511 = c.fn->held_()[3]; const Value O2_104538 = c.fn->held_()[4]; const Value lit8_104522 = c.fn->held_()[5]; const Value ex_104506 = c.fn->held_()[6]; const Value ey_104507 = c.fn->held_()[7]; const Value ez_104508 = c.fn->held_()[8];  Value w2_104625 = c[0]; 
(void)({ const Value t247534 = gl_104483; ({ const Value t247535[] = {TX(13956), listed({Value(0.0), Value(0.0), Value((G.SEE2_4680 * 0.98)), w2_104625})}; invoke(t247534, NM(76), SITE(157618), t247535, uint32_t(2)); }); });
for (Walk t247536(near15_104539); t247536.next();) { Value q2_104626 = t247536.now();
if ((less(w2_104625, Value(2.0), 0) || ((num(get(q2_104626, NM(103), SITE(157619))) - num(s2_104482)) < 420.0))) {
{
for (Walk t247537(get(q2_104626, NM(663), SITE(157620))); t247537.next();) { Value i_104627 = t247537.now();
if (truthy(({ const Value t247545 = ({ const Value t247542 = ({ const Value t247541 = ({ Value t247539; t247539 = ({ const Value t247540 = i_104627; if (t247540.none()) goto L247538; get(t247540, NM(302), SITE(157621)); }); L247538: t247539; }); !truthy(t247541) ? t247541 : get(i_104627, NM(174), SITE(157622)); }); !truthy(t247542) ? t247542 : Value(equal(get(get(i_104627, NM(302), SITE(157623)), NM(83), SITE(157624)), TX(2617))); }); !truthy(t247545) ? t247545 : Value(!truthy(({ const Value t247544 = get(i_104627, NM(226), SITE(157625)); !truthy(t247544) ? t247544 : Value(({ double t247543 = (num(get(i_104627, NM(226), SITE(157626))) * num(f3_104511)); (t247543 < (0.42 * (num(get(q2_104626, NM(103), SITE(157627))) - num(s2_104482)))); })); }))); }))) {
{
(void)({ const Value t247546 = gl_104483; ({ const Value t247547[] = {get(i_104627, NM(174), SITE(157628))}; invoke(t247546, NM(1128), SITE(157629), t247547, uint32_t(1)); }); });
(void)f17708(i_104627, gl_104483, lit8_104522);
(void)({ const Value t247548 = gl_104483; ({ const Value t247549[] = {TX(759), f17694(q2_104626, ex_104506, ey_104507, ez_104508)}; invoke(t247548, NM(76), SITE(157630), t247549, uint32_t(2)); }); });
(void)({ const Value t247550 = gl_104483; ({ const Value t247551[] = {get(i_104627, NM(302), SITE(157631))}; invoke(t247550, NM(451), SITE(157632), t247551, uint32_t(1)); }); });
if (truthy(get(i_104627, NM(2778), SITE(157633)))) {
{
(void)({ const Value t247552 = gl_104483; ({ const Value t247553[] = {TX(3275), ({ const Value t247555 = ({ const Value t247554 = get(i_104627, NM(66), SITE(157634)); truthy(t247554) ? t247554 : listed({Value(1.0), Value(1.0), Value(1.0)}); }); ({ const Value t247556[] = {Value(function(w17718, "", 2, {lit8_104522}, 2))}; invoke(t247555, NM(16), SITE(157635), t247556, uint32_t(1)); }); })}; invoke(t247552, NM(76), SITE(157636), t247553, uint32_t(2)); }); });
(void)({ const Value t247557 = gl_104483; ({ const Value t247558[] = {get(i_104627, NM(2778), SITE(157637))}; invoke(t247557, NM(451), SITE(157638), t247558, uint32_t(1)); }); });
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
// moths 149697
Value w17777(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_105064 = c[0]; Value much2_105065 = c[1]; Value time_105066 = c[2]; Value c2_105067 = c[3]; Value on14_105068 = c[4]; 
Value e_105069 = get(self, NM(287), SITE(158452)); double d_105070 = ({ double t248517 = ({ Value t248514 = element(p_105064, 0.0); (num(t248514) - num(element(e_105069, 0.0))); }); double t248518 = ({ Value t248515 = element(p_105064, 1.0); (num(t248515) - num(element(e_105069, 1.0))); }); Jhypot({t248517, t248518, ({ Value t248516 = element(p_105064, 2.0); (num(t248516) - num(element(e_105069, 2.0))); })}); }); double k_105071 = std::fabs(Jround(({ double t248519 = (num(element(p_105064, 0.0)) * 3.0); (t248519 + (num(element(p_105064, 2.0)) * 7.0)); })));
if (((d_105070 > 55.0) || ({ Value t248521 = ({ const Value t248520[] = {Value(k_105071), Value(1.0)}; call(G.hash_268, undefined, t248520, uint32_t(2)); }); less(t248521, Value((0.66 * num(much2_105065))), 1); }))) {
return undefined;
}
double n3_105072 = double(i32((2.0 + (4.0 * num(({ const Value t248522[] = {Value(k_105071), Value(2.0)}; call(G.hash_268, undefined, t248522, uint32_t(2)); }))))) | i32(0.0)); double a2_105073 = ({ double t248524 = (0.95 * num(on14_105068)); (t248524 * (1.0 - num(({ const Value t248523[] = {Value(d_105070), Value(34.0), Value(55.0)}; call(G.ease_267, undefined, t248523, uint32_t(3)); })))); }); Value w_105074 = listed({Value((0.5 + (0.5 * num(element(c2_105067, 0.0))))), Value((0.5 + (0.5 * num(element(c2_105067, 1.0))))), Value((0.5 + (0.5 * num(element(c2_105067, 2.0)))))});
{ double i_105075 = 0.0;
for (; (i_105075 < n3_105072); (i_105075 = (i_105075 + 1.0))) {
{
double q2_105076 = (1.6 + (2.2 * num(({ const Value t248526[] = {Value(k_105071), Value(3.0), Value(i_105075)}; call(G.hash_268, undefined, t248526, uint32_t(3)); })))); double r4_105077 = (0.28 + (0.55 * num(({ const Value t248527[] = {Value(k_105071), Value(4.0), Value(i_105075)}; call(G.hash_268, undefined, t248527, uint32_t(3)); })))); double f3_105078 = (6.0 * num(({ const Value t248528[] = {Value(k_105071), Value(5.0), Value(i_105075)}; call(G.hash_268, undefined, t248528, uint32_t(3)); }))); double t_105079 = ((num(time_105066) * q2_105076) + f3_105078);
(void)({ const Value t248529 = self; ({ const Value t248530[] = {listed({add(element(p_105064, 0.0), Value((r4_105077 * (std::sin(t_105079) + (0.4 * std::sin(((t_105079 * 2.7) + f3_105078))))))), Value((((num(element(p_105064, 1.0)) - 0.15) + ((0.45 * r4_105077) * std::sin(((t_105079 * 1.31) + (f3_105078 * 2.0))))) + (0.2 * std::sin((t_105079 * 3.1))))), add(element(p_105064, 2.0), Value((r4_105077 * (std::cos((t_105079 * 0.87)) + (0.4 * std::sin((t_105079 * 2.3)))))))}), Value((0.04 + (d_105070 * 0.0022))), w_105074, Value(a2_105073)}; invoke(t248529, NM(1044), SITE(158453), t248530, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 150022
Value w17821(const Call& c) { (void)c;   Box* q2_105252 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value box11_105251 = c.fn->held_()[1]; const Value C7_105254 = c.fn->held_()[2]; const double mid6_105256 = num(c.fn->held_()[3]);  Value c2_105296 = c[0]; 
return Value(((equal(get(c2_105296, NM(152), SITE(159177)), TX(5441)) && ({ Value t249207 = ({ Value t249206 = get(q2_105252->v, NM(852), SITE(159178)); add(t249206, Value(({ double t249205 = ({ Value t249204 = get(c2_105296, NM(61), SITE(159179)); (num(t249204) - num(get(c2_105296, NM(8), SITE(159180)))); }); (t249205 * num(get(q2_105252->v, NM(152), SITE(159181)))); }))); }); less(t249207, Value((num(get(box11_105251, NM(140), SITE(159182))) - 124.0)), 1); })) && (equal(get(C7_105254, NM(271), SITE(159191)), TX(9)) ? ({ double t249210 = (mid6_105256 + ({ double t249209 = ({ Value t249208 = get(c2_105296, NM(7), SITE(159183)); (num(t249208) - num(get(c2_105296, NM(61), SITE(159184)))); }); (t249209 * num(get(q2_105252->v, NM(152), SITE(159185)))); })); (t249210 < (num(get(box11_105251, NM(4), SITE(159186))) * 0.44)); }) : ({ double t249213 = (mid6_105256 + ({ Value t249212 = ({ Value t249211 = get(c2_105296, NM(7), SITE(159187)); add(t249211, get(c2_105296, NM(61), SITE(159188))); }); (num(t249212) * num(get(q2_105252->v, NM(152), SITE(159189)))); })); (t249213 > (num(get(box11_105251, NM(4), SITE(159190))) * 0.56)); }))));
}
// settle5 155911
Value f18266(Box* land2_107976) { 
if (!truthy(land2_107976->v)) {
return undefined;
}
(void)({ const Value t256783[] = {get(land2_107976->v, NM(174), SITE(165858))}; call(global(NM(1327), SITE(165857)), undefined, t256783, uint32_t(1)); });
Value f3_107996 = get(land2_107976->v, NM(116), SITE(165859));
(void)(land2_107976->v = null);
(void)call(f3_107996, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w18266(const Call& c) { (void)c; Box* land2_107976 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f18266(land2_107976)); }
// set8 155986
Value f18279(Value k_108026, Value name_108027, double lo_108028, Value hi_108029, double st6_108030, Value note2_108031, Value open11_108017) { 
return glue({TX(14223), name_108027, TX(14224), k_108026, TX(14225), k_108026, TX(14226), Value(lo_108028), TX(14227), hi_108029, TX(14228), Value(st6_108030), TX(14229), (equal(k_108026, TX(54)) ? TX(2) : (truthy(open11_108017) ? TX(2) : TX(2957))), TX(14230), note2_108031, TX(14231)});
}
// lossOf 156424
Value w18330(const Call& c) { Globals& G = *now_; (void)c;     Value u_108162 = c[0]; 
double q2_108163 = (num(u_108162) * 3.6);
if (less(Value(q2_108163), element(G.KMH_5189, 0.0), 2)) {
return Value(0.0);
}
{ double i_108164 = 1.0;
for (; ({ double t257314 = i_108164; less(Value(t257314), lengthOf(G.KMH_5189, SITE(166389)), 0); }); (i_108164 = (i_108164 + 1.0))) {
if (less(Value(q2_108163), ({ Value t257315 = G.KMH_5189; element(t257315, i_108164); }), 0)) {
return ({ Value t257326 = ({ Value t257316 = G.COST_5190; element(t257316, (i_108164 - 1.0)); }); add(t257326, Value(({ double t257325 = ({ double t257321 = ({ Value t257319 = ({ Value t257317 = G.COST_5190; element(t257317, i_108164); }); (num(t257319) - num(({ Value t257318 = G.COST_5190; element(t257318, (i_108164 - 1.0)); }))); }); (t257321 * (q2_108163 - num(({ Value t257320 = G.KMH_5189; element(t257320, (i_108164 - 1.0)); })))); }); (t257325 / ({ Value t257324 = ({ Value t257322 = G.KMH_5189; element(t257322, i_108164); }); (num(t257324) - num(({ Value t257323 = G.KMH_5189; element(t257323, (i_108164 - 1.0)); }))); })); }))); });
}
} }
return Value(G.MOST18_5191);
}
// beside 158316
Value w18484(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t259344 = get(self, NM(60), SITE(168374)); needObject(t259344); Value group8_108852 = get(t259344, NM(2328), SITE(168375)); Value line10_108853 = get(t259344, NM(49), SITE(168376)); Value esc4_108854 = get(t259344, NM(3945), SITE(168377)); Value n3_108855 = get(self, NM(1392), SITE(168378));
if (!truthy(get(self, NM(760), SITE(168379)))) {
return ({ const Value t259345[] = {TX(2), ({ const Value t259346 = self; ({ const Value t259347[] = {Value(2.0)}; invoke(t259346, NM(686), SITE(168380), t259347, uint32_t(1)); }); })}; call(group8_108852, undefined, t259345, uint32_t(2)); });
}
Value i_108856 = get(n3_108855, NM(2027), SITE(168381)); Value level2_108857 = ({ Value t259349; t259349 = ({ const Value t259353 = ({ Value t259352 = G.LEVELS3_4795; element(t259352, num(({ const Value t259350 = n3_108855; ({ const Value t259351[] = {TX(3248)}; invoke(t259350, NM(2028), SITE(168382), t259351, uint32_t(1)); }); }))); }); if (t259353.none()) goto L259348; get(t259353, NM(91), SITE(168383)); }); L259348: t259349; });
return ({ const Value t259354[] = {TX(2), ({ const Value t259355[] = {TX(14340), get(self, NM(425), SITE(168384)), glue({TX(14341), ((looseEqual(i_108856, null) || !truthy(element(get(get(self, NM(60), SITE(168387)), NM(1508), SITE(168388)), i_108856))) ? TX(14342) : ({ Value t259359 = ({ const Value t259356[] = {({ const Value t259357 = get(self, NM(60), SITE(168385)); ({ const Value t259358[] = {i_108856}; invoke(t259357, NM(3937), SITE(168386), t259358, uint32_t(1)); }); })}; call(esc4_108854, undefined, t259356, uint32_t(1)); }); add(t259359, (truthy(level2_108857) ? glue({TX(2834), level2_108857}) : TX(2))); })), TX(6835)})}; call(line10_108853, undefined, t259355, uint32_t(3)); }), ({ const Value t259360[] = {TX(14343), (truthy(get(get(self, NM(695), SITE(168393)), NM(1892), SITE(168394))) ? glue({get(self, NM(425), SITE(168389)), TX(14344)}) : (truthy(get(n3_108855, NM(3936), SITE(168392))) ? glue({get(self, NM(425), SITE(168390)), TX(14345)}) : glue({get(self, NM(425), SITE(168391)), TX(14346)}))), TX(14347)}; call(line10_108853, undefined, t259360, uint32_t(3)); })}; call(group8_108852, undefined, t259354, uint32_t(3)); });
}
// function 158961
Value w18533(const Call& c) { (void)c;     Value p_109013 = c[0]; 
return Value(less(get(p_109013, NM(4010), SITE(169228)), Value(1.0), 1));
}
// up3 159541
Value w18607(const Call& c) { Globals& G = *now_; (void)c;     Value x_109266 = c[0]; Value a2_109267 = c[1]; Value b_109268 = c[2]; 
Value t_109269 = ({ const Value t261092[] = {Value(({ double t261093 = (num(x_109266) - num(a2_109267)); (t261093 / (num(b_109268) - num(a2_109267))); }))}; call(G.lim3_5323, undefined, t261092, uint32_t(1)); });
return Value(({ double t261094 = (num(t_109269) * num(t_109269)); (t261094 * (3.0 - (2.0 * num(t_109269)))); }));
}
// function 159577
Value w18636(const Call& c) { Globals& G = *now_; (void)c;     Value e_109304 = c[0]; 
return Value((({ double t261321 = ({ Value t261318 = ({ Value t261315 = ({ const Value t261313[] = {e_109304, TX(2213), TX(11665)}; call(G.at16_5326, undefined, t261313, uint32_t(3)); }); add(t261315, Value((0.6 * num(({ const Value t261314[] = {e_109304, TX(610), TX(14437)}; call(G.at16_5326, undefined, t261314, uint32_t(3)); }))))); }); (num(t261318) * num(({ const Value t261316 = e_109304; ({ const Value t261317[] = {Value(2.0), Value(8.0)}; invoke(t261316, NM(651), SITE(170310), t261317, uint32_t(2)); }); }))); }); (t261321 * num(({ const Value t261319 = e_109304; ({ const Value t261320[] = {Value(85.0), Value(215.0), Value(8.0)}; invoke(t261319, NM(678), SITE(170311), t261320, uint32_t(3)); }); }))); }) * 0.5));
}
// function 159871
Value w18860(const Call& c) { (void)c;     Value e_109536 = c[0]; 
return Value((({ Value t262764 = ({ Value t262761 = ({ Value t262758 = ({ const Value t262754 = e_109536; ({ const Value t262755[] = {TX(14439), TX(1966)}; invoke(t262754, NM(81), SITE(170984), t262755, uint32_t(2)); }); }); add(t262758, Value((0.5 * num(({ const Value t262756 = e_109536; ({ const Value t262757[] = {TX(636), TX(26), TX(14440)}; invoke(t262756, NM(81), SITE(170985), t262757, uint32_t(3)); }); }))))); }); add(t262761, Value((equal(get(e_109536, NM(104), SITE(170987)), TX(49)) ? (0.12 * num(({ const Value t262759 = e_109536; ({ const Value t262760[] = {TX(2054)}; invoke(t262759, NM(81), SITE(170986), t262760, uint32_t(1)); }); }))) : 0.0))); }); (num(t262764) * num(({ const Value t262762 = e_109536; ({ const Value t262763[] = {Value((-1.0)), Value(4.0)}; invoke(t262762, NM(651), SITE(170988), t262763, uint32_t(2)); }); }))); }) * 0.8));
}
// at 160073
Value w18986(const Call& c) { (void)c;   const Value tags_109671 = c.fn->held_()[0];  Value t_109682 = restArgs(c, 0); 
return Value((truthy(({ const Value t263758 = t_109682; ({ const Value t263759[] = {Value(function(w18987, "", 1, {tags_109671}, 2))}; invoke(t263758, NM(73), SITE(171587), t263759, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 160435
Value w19041(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_109892 = c[0]; 
return Value((equal(get(i_109892, NM(478), SITE(172266)), TX(765)) && (({ double t264468 = ({ Value t264467 = get(i_109892, NM(103), SITE(172267)); (num(t264467) - num(get(self, NM(1911), SITE(172268)))); }); Jhypot(t264468, num(get(i_109892, NM(493), SITE(172269)))); }) < 1500.0)));
}
// function 161754
Value w19173(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value k_110460 = c.fn->held_()[0]; const Value b_110461 = c.fn->held_()[1]; const Value a2_110445 = c.fn->held_()[2];  Value q3_110467 = c[0]; Value i_110468 = c[1]; 
return ({ const Value t266543 = get(q3_110467, NM(870), SITE(174274)); ({ const Value t266544[] = {Value((equal(k_110460, TX(1262)) ? (0.8 + (0.3 * num(({ const Value t266545[] = {Value(31.0), i_110468, Value((num(get(self, NM(174), SITE(174275))) / 19.0))}; call(G.noise_269, undefined, t266545, uint32_t(3)); })))) : Jpow(10.0, Jmin(0.2, ({ double t266553 = ((-0.12) + (0.5 * num(({ const Value t266546[] = {add(Value(31.0), lengthOf(k_110460, SITE(174276))), i_110468, Value(({ double t266548 = (700.0 * num(get(b_110461, NM(2346), SITE(174277)))); (t266548 + ({ Value t266547 = get(self, NM(174), SITE(174278)); (num(t266547) / (6.5 + (2.0 * num(i_110468)))); })); }))}; call(G.noise_269, undefined, t266546, uint32_t(3)); })))); (t266553 - (1.6 * num(({ const Value t266549[] = {Value(((num(({ const Value t266550[] = {add(Value(57.0), lengthOf(k_110460, SITE(174279))), i_110468, Value(({ double t266552 = (900.0 * num(get(b_110461, NM(2346), SITE(174280)))); (t266552 + ({ Value t266551 = get(self, NM(174), SITE(174281)); (num(t266551) / (23.0 + (6.0 * num(i_110468)))); })); }))}; call(G.noise_269, undefined, t266550, uint32_t(3)); })) - 0.12) / 0.3))}; call(G.lim5_5358, undefined, t266549, uint32_t(1)); })))); }))))), a2_110445, Value(0.7)}; invoke(t266543, NM(4028), SITE(174282), t266544, uint32_t(3)); }); });
}
// of4 162142
Value f19229(Value n3_110635, Value all6_110633) { 
return ({ const Value t267094 = all6_110633; ({ const Value t267095[] = {Value(function(w19230, "", 1, {n3_110635}, 2))}; invoke(t267094, NM(70), SITE(174751), t267095, uint32_t(1)); }); });
}
// function 162157
Value w19235(const Call& c) { (void)c;   Box* i_110650 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t267153 = listOf(c[0]); Value c2_110651 = element(t267153, 1.0); 
return Value(({ Value t267155 = ({ const Value t267154 = element(c2_110651, 5.0); truthy(t267154) ? t267154 : Value(0.0); }); equal(t267155, i_110650->v); }));
}
// boots 162646
Value w19327(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_110901 = c[0]; Value dt_110902 = c[1]; 
Value sc_110903 = get(self, NM(2202), SITE(175436)); Value open11_110904 = ({ const Value t267877 = ({ const Value t267874 = ({ const bool t267873 = less(get(t_110901, NM(2000), SITE(175437)), Value(0.0), 2); !t267873 ? Value(t267873) : get(sc_110903, NM(2058), SITE(175438)); }); !truthy(t267874) ? t267874 : Value(less(get(get(sc_110903, NM(2058), SITE(175439)), NM(1221), SITE(175440)), Value(3.0), 0)); }); truthy(t267877) ? t267877 : ({ const Value t267876 = ({ const bool t267875 = less(get(t_110901, NM(2007), SITE(175441)), Value(0.0), 2); !t267875 ? Value(t267875) : get(sc_110903, NM(476), SITE(175442)); }); !truthy(t267876) ? t267876 : Value(equal(get(get(sc_110903, NM(476), SITE(175443)), NM(1221), SITE(175444)), Value(1.0))); }); }); Value at19_110905 = ({ Value t267878 = get(sc_110903, NM(321), SITE(175445)); add(t267878, (less(get(t_110901, NM(2000), SITE(175449)), Value(0.0), 2) ? get(get(sc_110903, NM(186), SITE(175446)), NM(2134), SITE(175447)) : Value((num(get(sc_110903, NM(435), SITE(175448))) * 0.5)))); });
if (!truthy(open11_110904)) {
{
(void)({ const double t267879 = 0.0; set(self, NM(1817), Value(t267879), SITE(175450)); t267879; });
(void)({ const Value t267880 = Value(array()); set(self, NM(869), t267880, SITE(175451)); t267880; });
(void)({ const Value t267881 = null; set(self, NM(1853), t267881, SITE(175452)); t267881; });
return undefined;
}
}
(void)({ const double t267884 = Jmin(1.0, num(({ Value t267883 = ({ const Value t267882 = get(self, NM(1817), SITE(175453)); truthy(t267882) ? t267882 : Value(0.0); }); add(t267883, Value((num(dt_110902) / 7.0))); }))); set(self, NM(1817), Value(t267884), SITE(175454)); t267884; });
(void)({ const Value t267885 = at19_110905; set(self, NM(4162), t267885, SITE(175455)); t267885; });
if (!truthy(get(self, NM(1853), SITE(175456)))) {
(void)({ const Value t267886 = construct(global(NM(679), SITE(175457)), nullptr, uint32_t(0)); set(self, NM(1853), t267886, SITE(175458)); t267886; });
}
Value m3_110906 = get(self, NM(1778), SITE(175459)); Value who3_110907 = ({ const Value t267889 = ({ const Value t267887 = get(sc_110903, NM(200), SITE(175460)); ({ const Value t267888[] = {Value(function(w19328, "", 1, {}, 2))}; invoke(t267887, NM(70), SITE(175461), t267888, uint32_t(1)); }); }); ({ const Value t267890[] = {Value(function(w19329, "", 1, {}, 2))}; invoke(t267889, NM(16), SITE(175462), t267890, uint32_t(1)); }); });
if (!equal(get(m3_110906, NM(7), SITE(175463)), null)) {
(void)({ const Value t267891 = who3_110907; ({ const Value t267892[] = {listed({m3_110906, get(m3_110906, NM(7), SITE(175464))})}; invoke(t267891, NM(2), SITE(175465), t267892, uint32_t(1)); }); });
}
for (Walk t267893(who3_110907); t267893.next();) { const Value t267894 = listOf(t267893.now()); Value a2_110910 = element(t267894, 0.0); Value x_110911 = element(t267894, 1.0);
{
Value f3_110912 = ({ const Value t267895 = get(self, NM(1853), SITE(175466)); ({ const Value t267896[] = {a2_110910}; invoke(t267895, NM(75), SITE(175467), t267896, uint32_t(1)); }); });
if (!truthy(f3_110912)) {
(void)({ const Value t267897 = get(self, NM(1853), SITE(175468)); ({ const Value t267898[] = {a2_110910, (f3_110912 = made(SHAPE(2670), {x_110911, Value(0.0), Value(0.0)}))}; invoke(t267897, NM(76), SITE(175469), t267898, uint32_t(2)); }); });
}
if (({ double t267899 = std::fabs((num(x_110911) - num(at19_110905))); (t267899 < (0.3 + (0.62 * num(get(self, NM(1817), SITE(175470)))))); })) {
(void)({ const double t267900 = 1.0; set(f3_110912, NM(754), Value(t267900), SITE(175471)); t267900; });
}
double d_110913 = (num(x_110911) - num(get(f3_110912, NM(7), SITE(175472))));
if ((std::fabs(d_110913) >= 0.68)) {
{
(void)({ const Value t267901 = x_110911; set(f3_110912, NM(7), t267901, SITE(175473)); t267901; });
(void)({ const Value t267902 = f3_110912; const Value t267904 = get(t267902, NM(271), SITE(175474)); const double t267905 = double(i32(num(t267904)) ^ i32(1.0)); set(t267902, NM(271), Value(t267905), SITE(175475)); t267905; });
if (less(get(f3_110912, NM(754), SITE(175476)), Value(0.1), 1)) {
{
(void)({ const Value t267906 = get(self, NM(869), SITE(175477)); ({ const Value t267907[] = {listed({x_110911, Value(Jsign(d_110913)), get(f3_110912, NM(271), SITE(175478)), get(f3_110912, NM(754), SITE(175479))})}; invoke(t267906, NM(2), SITE(175480), t267907, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(869), SITE(175481)), SITE(175482)), Value(60.0), 1)) {
(void)({ const Value t267908 = get(self, NM(869), SITE(175483)); invoke(t267908, NM(224), SITE(175484), nullptr, uint32_t(0)); });
}
(void)({ const Value t267909 = f3_110912; const Value t267911 = get(t267909, NM(754), SITE(175485)); const double t267912 = (num(t267911) * 0.86); set(t267909, NM(754), Value(t267912), SITE(175486)); t267912; });
}
}
}
}
}
}
return undefined;
}
// grade 163810
Value w19418(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ double t269490 = (num(({ const Value t269484 = ({ const Value t269482 = global(NM(50), SITE(176725)); ({ const Value t269483[] = {G.GROUNDS_5159}; invoke(t269482, NM(1411), SITE(176726), t269483, uint32_t(1)); }); }); ({ const Value t269485[] = {get(self, NM(640), SITE(176727))}; invoke(t269484, NM(229), SITE(176728), t269485, uint32_t(1)); }); })) * 10000.0); (t269490 + (truthy(get(self, NM(628), SITE(176732))) ? 0.0 : ({ double t269489 = (1.0 + Jround((num(({ const Value t269486 = self; ({ const Value t269487[] = {Value(12.0)}; invoke(t269486, NM(87), SITE(176729), t269487, uint32_t(1)); }); })) * 12.0))); (t269489 + (100.0 * Jround((num(({ const Value t269488 = get(get(self, NM(501), SITE(176730)), NM(578), SITE(176731)); truthy(t269488) ? t269488 : Value(0.0); })) / 3.0)))); }))); }));
}
// clamp28 165024
Value w19549(const Call& c) { (void)c;     Value x_112144 = c[0]; Value a2_112145 = c[1]; Value b_112146 = c[2]; 
return (less(x_112144, a2_112145, 0) ? a2_112145 : (less(x_112144, b_112146, 1) ? b_112146 : x_112144));
}
// clamp31 166017
Value w19622(const Call& c) { (void)c;     Value x_112532 = c[0]; Value t272239 = c[1]; if (t272239.undef()) t272239 = Value(0.0); Value a2_112533 = t272239; Value t272240 = c[2]; if (t272240.undef()) t272240 = Value(1.0); Value b_112534 = t272240; 
return (less(x_112532, a2_112533, 0) ? a2_112533 : (less(x_112532, b_112534, 1) ? b_112534 : x_112532));
}
// function 166513
Value w19666(const Call& c) { (void)c;     Value q2_112733 = c[0]; 
return Value(!truthy(get(q2_112733, NM(1072), SITE(180051))));
}
// function 167781
Value w19785(const Call& c) { (void)c;   const Value x_113137 = c.fn->held_()[0];  Value q2_113286 = c[0]; 
return ({ double t275434 = (truthy(element(q2_113286, 3.0)) ? 16.0 : 0.0); add(Value(t275434), get(({ const Value t275432 = x_113137; ({ const Value t275433[] = {element(q2_113286, 1.0)}; invoke(t275432, NM(28), SITE(182991), t275433, uint32_t(1)); }); }), NM(29), SITE(182992))); });
}
// wide_ 167914
Value f19802(Value q3_113342, Value x_113137) { 
return ({ double t275537 = (truthy(element(q3_113342, 4.0)) ? 15.0 : 0.0); add(Value(t275537), get(({ const Value t275535 = x_113137; ({ const Value t275536[] = {element(q3_113342, 1.0)}; invoke(t275535, NM(28), SITE(183061), t275536, uint32_t(1)); }); }), NM(29), SITE(183062))); });
}
// function 168032
Value w19821(const Call& c) { (void)c;     Value q2_113403 = c[0]; 
return listed({element(q2_113403, 0.0), element(q2_113403, 1.0), element(q2_113403, 3.0), element(q2_113403, 4.0)});
}
// step 168178
Value w19832(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value raw_113428 = c[0]; Value now4_113429 = c[1]; 
Value F6_113430 = get(self, NM(1869), SITE(183161));
double dt_113431 = (truthy(get(self, NM(174), SITE(183163))) ? Jmin(0.2, ((num(now4_113429) - num(get(self, NM(174), SITE(183162)))) / 1000.0)) : 0.0);
(void)({ const Value t275667 = now4_113429; set(self, NM(174), t275667, SITE(183164)); t275667; });

if (equal(get(self, NM(58), SITE(183165)), null)) {
{
(void)({ const double t275668 = f19833(raw_113428); set(self, NM(58), Value(t275668), SITE(183166)); t275668; });
(void)({ const Value t275669 = raw_113428; set(self, NM(296), t275669, SITE(183167)); t275669; });
}
}
(void)({ const Value t275670 = self; const Value t275672 = get(t275670, NM(296), SITE(183168)); const Value t275673 = add(t275672, Value(({ double t275674 = (num(raw_113428) - num(get(self, NM(296), SITE(183169)))); (t275674 * (1.0 - std::exp(((-dt_113431) / num(get(F6_113430, NM(989), SITE(183170))))))); }))); set(t275670, NM(296), t275673, SITE(183171)); t275673; });
double d_113433 = ({ Value t275675 = get(self, NM(296), SITE(183172)); (num(t275675) - num(get(self, NM(58), SITE(183173)))); });
(void)({ const double t275676 = d_113433; set(self, NM(2648), Value(t275676), SITE(183174)); t275676; });
if (less(Value(std::fabs(d_113433)), get(F6_113430, NM(158), SITE(183175)), 0)) {
{
(void)({ const double t275677 = 0.0; set(self, NM(143), Value(t275677), SITE(183176)); t275677; });
(void)({ const double t275678 = f19833(add(get(self, NM(58), SITE(183177)), Value((d_113433 * (1.0 - std::exp(((-dt_113431) / 6.0))))))); set(self, NM(58), Value(t275678), SITE(183178)); t275678; });
}
}
if ((!truthy(get(self, NM(143), SITE(183179))) && less(Value(std::fabs(d_113433)), get(F6_113430, NM(143), SITE(183180)), 1))) {
{
(void)({ const double t275679 = Jsign(d_113433); set(self, NM(143), Value(t275679), SITE(183181)); t275679; });
if (truthy(({ const Value t275680 = self; invoke(t275680, NM(1306), SITE(183182), nullptr, uint32_t(0)); }))) {
(void)({ const Value t275681 = self; ({ const Value t275682[] = {get(self, NM(143), SITE(183183))}; invoke(t275681, NM(2613), SITE(183184), t275682, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 168565
Value w19879(const Call& c) { (void)c;   const Value on14_113624 = c.fn->held_()[0]; const Value a2_113623 = c.fn->held_()[1];  Value p_113626 = c[0]; Value i_113627 = c[1]; 
Value s2_113628 = ({ const Value t276098[] = {i_113627}; call(on14_113624, undefined, t276098, uint32_t(1)); });
if (equal(get(p_113626, NM(1158), SITE(183522)), s2_113628)) {
(void)({ const bool t276099 = !truthy(s2_113628); set(p_113626, NM(1158), Value(t276099), SITE(183523)); t276099; });
}
if (!truthy(s2_113628)) {
return undefined;
}
Value t_113629 = ((std::fabs((num(i_113627) - num(a2_113623))) < 0.0001) ? TX(305) : glue({TX(14150), ({ const Value t276100 = Value(((num(i_113627) - num(a2_113623)) * 100.0)); ({ const Value t276101[] = {Value(3.0)}; invoke(t276100, NM(437), SITE(183524), t276101, uint32_t(1)); }); }), TX(14822)}));
if (!equal(get(get(p_113626, NM(105), SITE(183525)), NM(174), SITE(183526)), t_113629)) {
{
(void)({ const Value t276102 = t_113629; set(get(p_113626, NM(105), SITE(183527)), NM(174), t276102, SITE(183528)); t276102; });
(void)({ const Value t276103 = t_113629; set(get(p_113626, NM(22), SITE(183529)), NM(1528), t276103, SITE(183530)); t276103; });
}
}
return undefined;
}
// ball4 168960
Value f19905(Value X_113810, double Y_113811, double r4_113812, Value l_113813, Value x_113795) { 
Value g_113814 = ({ const Value t276581 = x_113795; ({ const Value t276582[] = {X_113810, Value(Y_113811), Value(0.0), X_113810, Value(Y_113811), Value(r4_113812)}; invoke(t276581, NM(44), SITE(183969), t276582, uint32_t(6)); }); });
for (Walk t276583(l_113813); t276583.next();) { const Value t276584 = listOf(t276583.now()); Value a2_113815 = element(t276584, 0.0); Value c2_113816 = element(t276584, 1.0);
(void)({ const Value t276585 = g_113814; ({ const Value t276586[] = {a2_113815, c2_113816}; invoke(t276585, NM(45), SITE(183970), t276586, uint32_t(2)); }); });
}
return g_113814;
}
// send 169418
Value w19962(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_113970 = c[0]; Value w_113971 = c[1]; 
(void)({ const Value t277131 = s2_113970; set(self, NM(103), t277131, SITE(184448)); t277131; });
(void)({ const Value t277132 = w_113971; set(self, NM(4), t277132, SITE(184449)); t277132; });
const Value t277133 = listOf(get(self, NM(2319), SITE(184450))); Value a2_113972 = element(t277133, 0.0); Value b_113973 = element(t277133, 1.0); bool quiet4_113974 = (less(s2_113970, Value(0.03), 0) && less(w_113971, Value(0.03), 0)); Value n3_113975 = ({ const Value t277134 = global(NM(218), SITE(184451)); invoke(t277134, NM(219), SITE(184452), nullptr, uint32_t(0)); });
if (((quiet4_113974 && !truthy(a2_113972)) && !truthy(b_113973))) {
return undefined;
}
bool moved2_113976 = ((std::fabs((num(s2_113970) - num(a2_113972))) > 0.04) || (std::fabs((num(w_113971) - num(b_113973))) > 0.04));
if ((quiet4_113974 ? false : ((num(n3_113975) - num(get(self, NM(152), SITE(184453)))) < (moved2_113976 ? 45.0 : 130.0)))) {
return undefined;
}
(void)({ const Value t277135 = n3_113975; set(self, NM(152), t277135, SITE(184454)); t277135; });
(void)({ const Value t277136 = (quiet4_113974 ? listed({Value(0.0), Value(0.0)}) : listed({s2_113970, w_113971})); set(self, NM(2319), t277136, SITE(184455)); t277136; });
if (truthy(get(self, NM(3851), SITE(184456)))) {
{
{ try {
(void)({ const Value t277138 = get(self, NM(3851), SITE(184457)); ({ const Value t277139[] = {listed({(quiet4_113974 ? Value(0.0) : s2_113970), (quiet4_113974 ? Value(0.0) : w_113971)})}; invoke(t277138, NM(2805), SITE(184458), t277139, uint32_t(1)); }); });
}
 catch (Thrown& t277137) { (void)t277137; 
} }
return undefined;
}
}
Value m3_113977 = ({ Value t277141; t277141 = ({ const Value t277143 = ({ const Value t277142 = get(self, NM(969), SITE(184459)); invoke(t277142, NM(208), SITE(184460), nullptr, uint32_t(0)); }); if (t277143.none()) goto L277140; get(t277143, NM(4284), SITE(184461)); }); L277140: t277141; });
{ try {
if (quiet4_113974) {
(void)({ Value t277146; t277146 = ({ const Value t277149 = ({ const Value t277147 = m3_113977; if (t277147.none()) goto L277145; const Value t277148 = get(t277147, NM(2649), SITE(184462)); if (t277148.none()) goto L277145; call(t277148, t277147, nullptr, uint32_t(0)); }); if (t277149.none()) goto L277145; const Value t277150 = get(t277149, NM(2816), SITE(184463)); if (t277150.none()) goto L277145; ({ const Value t277151[] = {Value(function(w19963, "", 0, {}, 2))}; call(t277150, t277149, t277151, uint32_t(1)); }); }); L277145: t277146; });
} else {
(void)({ Value t277153; t277153 = ({ const Value t277157 = ({ const Value t277154 = m3_113977; if (t277154.none()) goto L277152; const Value t277155 = get(t277154, NM(4285), SITE(184464)); if (t277155.none()) goto L277152; ({ const Value t277156[] = {TX(14905), made(SHAPE(2775), {Value(190.0), s2_113970, w_113971})}; call(t277155, t277154, t277156, uint32_t(2)); }); }); if (t277157.none()) goto L277152; const Value t277158 = get(t277157, NM(2816), SITE(184465)); if (t277158.none()) goto L277152; ({ const Value t277159[] = {Value(function(w19964, "", 0, {}, 2))}; call(t277158, t277157, t277159, uint32_t(1)); }); }); L277152: t277153; });
}
}
 catch (Thrown& t277144) { (void)t277144; 
} }
return undefined;
}
// gridOf 169602
Value w19970(const Call& c) { (void)c;     Value track3_114010 = c[0]; Value n3_114011 = c[1]; Value len3_114012 = c[2]; Value t277272 = c[3]; if (t277272.undef()) t277272 = Value(4.6); Value longest2_114013 = t277272; 
return made(SHAPE(33), {Value(({ double t277274 = ((-0.6) - ({ double t277273 = Jmax(8.0, num(add(longest2_114013, Value(3.0)))); (t277273 * double(i32(num(n3_114011)) >> (u32(1.0) & 31))); })); (t277274 - (num(len3_114012) / 2.0)); })), ({ const Value t277275 = track3_114010; ({ const Value t277276[] = {Value(double(i32(num(n3_114011)) & i32(1.0))), Value(0.0)}; invoke(t277275, NM(8), SITE(184536), t277276, uint32_t(2)); }); })});
}
// act 171344
Value w20115(const Call& c) { (void)c;     Value x_114437 = c[0]; 
(void)({ const double t278533 = 1.0; set(get(x_114437, NM(116), SITE(186066)), NM(702), Value(t278533), SITE(186067)); t278533; });
return undefined;
}
// ask 171462
Value w20148(const Call& c) { (void)c;      
return listed({TX(15342), listed({listed({TX(2651), TX(15343), TX(15344)}), listed({TX(2649), TX(15345), TX(15346)}), listed({TX(3492), TX(15347), TX(15348)}), listed({TX(3239), TX(15349), TX(15350)})})});
}
// function 172012
Value w20316(const Call& c) { Globals& G = *now_; (void)c;     Value x_114630 = c[0]; 
return ({ const Value t278688 = ({ const Value t278686[] = {x_114630}; call(G.open8_5680, undefined, t278686, uint32_t(1)); }); truthy(t278688) ? t278688 : ({ const Value t278687[] = {x_114630}; call(G.night9_5681, undefined, t278687, uint32_t(1)); }); });
}
// function 173272
Value w20502(const Call& c) { (void)c;   const Value line10_114951 = c.fn->held_()[0];  Value l_114952 = c[0]; 
return Value(equal(element(l_114952, 0.0), line10_114951));
}
// classFor 173387
Value w20516(const Call& c) { (void)c;     Value s2_114982 = c[0]; 
Value c2_114983 = ({ const Value t279278 = element(({ const Value t279276 = ({ const Value t279274 = ({ const Value t279272 = get(s2_114982, NM(1508), SITE(186775)); ({ const Value t279273[] = {Value(function(w20517, "", 1, {}, 2))}; invoke(t279272, NM(70), SITE(186776), t279273, uint32_t(1)); }); }); ({ const Value t279275[] = {Value(function(w20518, "", 1, {}, 2))}; invoke(t279274, NM(16), SITE(186777), t279275, uint32_t(1)); }); }); ({ const Value t279277[] = {Value(function(w20519, "", 2, {}, 2))}; invoke(t279276, NM(78), SITE(186778), t279277, uint32_t(1)); }); }), 0.0); !t279278.none() ? t279278 : Value(15.0); });
return (less(c2_114983, Value(11.6), 0) ? TX(3893) : (less(c2_114983, Value(13.6), 0) ? TX(3654) : TX(15955)));
}
// part 173894
Value w20650(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115189 = c[0]; Value id_115190 = c[1]; Value k_115191 = c[2]; 
(void)({ const Value t279918[] = {s2_115189}; call(G.free2_5897, undefined, t279918, uint32_t(1)); });
(void)({ const Value t279919[] = {Value(!truthy(({ Value t279921; t279921 = ({ const Value t279923 = ({ const Value t279922[] = {s2_115189, id_115190}; call(G.own8_5824, undefined, t279922, uint32_t(2)); }); if (t279923.none()) goto L279920; get(t279923, NM(2146), SITE(187270)); }); L279920: t279921; }))), TX(16084)}; call(G.need2_5896, undefined, t279919, uint32_t(2)); });
Value c2_115192 = ({ const Value t279924[] = {s2_115189, id_115190}; call(G.own8_5824, undefined, t279924, uint32_t(2)); }); Value p_115193 = ({ const Value t279925 = element(G.PARTS2_5901, k_115191); ({ const Value t279926[] = {({ Value t279928; t279928 = ({ const Value t279929 = c2_115192; if (t279929.none()) goto L279927; get(t279929, NM(495), SITE(187271)); }); L279927: t279928; })}; invoke(t279925, NM(743), SITE(187272), t279926, uint32_t(1)); }); });
(void)({ const Value t279930[] = {({ const Value t279934 = ({ const Value t279931 = c2_115192; !truthy(t279931) ? t279931 : Value(!truthy(element(get(c2_115192, NM(798), SITE(187273)), k_115191))); }); !truthy(t279934) ? t279934 : ({ const Value t279932 = element(G.PARTS2_5901, k_115191); ({ const Value t279933[] = {get(c2_115192, NM(495), SITE(187274))}; invoke(t279932, NM(3006), SITE(187275), t279933, uint32_t(1)); }); }); }), TX(16070)}; call(G.need2_5896, undefined, t279930, uint32_t(2)); });
(void)({ const Value t279935[] = {s2_115189, p_115193}; call(G.cash_5899, undefined, t279935, uint32_t(2)); });
(void)f5767(s2_115189, Value((-num(p_115193))), TX(3193));
(void)({ const double t279936 = 1.0; put(get(c2_115192, NM(798), SITE(187276)), k_115191, Value(t279936)); t279936; });
if (equal(k_115191, TX(4820))) {
(void)({ const double t279937 = 5.0; set(c2_115192, NM(908), Value(t279937), SITE(187277)); t279937; });
}
return undefined;
}
// guestFor 174509
Value w20733(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115389 = c[0]; 
Value l_115390 = ({ Arr* t280678 = array(4); t280678->push(Value(23.0)); t280678->push(Value(5.0)); t280678->push(Value(8.0)); spread(t280678, ({ const Value t280682 = ({ Arr* t280679 = array(2); spread(t280679, ({ const Value t280680 = G.GROUPC_5924; ({ const Value t280681[] = {Value(1.0)}; invoke(t280680, NM(74), SITE(187862), t280681, uint32_t(1)); }); })); t280679->push(Value(44.0)); Value{t280679}; }); ({ const Value t280683[] = {Value(function(w20734, "", 1, {}, 2))}; invoke(t280682, NM(70), SITE(187863), t280683, uint32_t(1)); }); })); Value{t280678}; });
return ({ const Value t280687 = element(l_115390, double(i32(({ Value t280686 = ({ Value t280685 = ({ Value t280684 = get(s2_115389, NM(492), SITE(187864)); add(t280684, Value((num(get(s2_115389, NM(678), SITE(187865))) * 2.0))); }); add(t280685, Value((less(get(s2_115389, NM(2121), SITE(187866)), Value(15.0), 1) ? 1.0 : 0.0))); }); Jmod(num(t280686), num(lengthOf(l_115390, SITE(187867)))); })) | i32(0.0))); !t280687.none() ? t280687 : Value(23.0); });
}
// function 175549
Value w20790(const Call& c) { (void)c;     Value x_115513 = c[0]; 
return get(x_115513, NM(806), SITE(188233));
}
// function 175605
Value w20812(const Call& c) { Globals& G = *now_; (void)c;     Value x_115571 = c[0]; 
return ({ const Value t281379[] = {x_115571}; call(G.sec5_5711, undefined, t281379, uint32_t(1)); });
}
// function 175734
Value w20913(const Call& c) { Globals& G = *now_; (void)c;     Value t_115751 = c[0]; 
return glue({get(({ Value t282195 = G.CLASSES_5756; element(t282195, get(t_115751, NM(186), SITE(189430))); }), NM(91), SITE(189431)), TX(16671), get(t_115751, NM(8), SITE(189432))});
}
// function 176107
Value w20996(const Call& c) { (void)c;   const Value S44_115935 = c.fn->held_()[0]; const Value host5_115934 = c.fn->held_()[1];   
return f20994(76.0, ({ const Value t282781 = ({ Value t282778; t282778 = ({ const Value t282780 = ({ const Value t282779 = get(S44_115935, NM(680), SITE(190143)); if (t282779.none()) goto L282777; get(t282779, NM(1137), SITE(190144)); }); if (t282780.none()) goto L282777; get(t282780, NM(1012), SITE(190145)); }); L282777: t282778; }); truthy(t282781) ? t282781 : Value(0.0); }), host5_115934);
}
// function 176798
Value w21058(const Call& c) { (void)c;     Value c2_116066 = c[0]; 
(void)({ const Value t283078 = c2_116066; ({ const Value t283079[] = {TX(4106), Value(function(w21059, "", 1, {c2_116066}, 2))}; invoke(t283078, NM(2432), SITE(190521), t283079, uint32_t(2)); }); });
return undefined;
}
// function 176977
Value w21086(const Call& c) { (void)c;   const Value B14_116159 = c.fn->held_()[0];  Value a2_116161 = c[0]; Value b_116162 = c[1]; Value i_116163 = c[2]; 
return (({ double t283385 = ({ double t283381 = ({ Value t283379 = element(b_116162, 2.0); (num(t283379) - num(element(b_116162, 0.0))); }); (t283381 * ({ Value t283380 = element(b_116162, 3.0); (num(t283380) - num(element(b_116162, 1.0))); })); }); (t283385 > ({ double t283384 = ({ Value t283382 = element(element(B14_116159, a2_116161), 2.0); (num(t283382) - num(element(element(B14_116159, a2_116161), 0.0))); }); (t283384 * ({ Value t283383 = element(element(B14_116159, a2_116161), 3.0); (num(t283383) - num(element(element(B14_116159, a2_116161), 1.0))); })); })); }) ? i_116163 : a2_116161);
}
// function 177045
Value w21094(const Call& c) { (void)c;     Value n3_116199 = c[0]; 
return Value((num(n3_116199) * 100.0));
}
// PARK 177432
Value w21155(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.PARK2_6067);
}
// lies2 177486
Value w21188(const Call& c) { (void)c;     Value t_116347 = c[0]; Value who3_116348 = c[1]; Value x_116349 = c[2]; Value d_116350 = c[3]; Value t283740 = c[4]; if (t283740.undef()) t283740 = Value(object()); Value o_116351 = t283740; 
return ({ Obj* t283741 = object(7); t283741->put(NM(425), who3_116348); t283741->put(NM(7), x_116349); t283741->put(NM(370), d_116350); t283741->put(NM(361), TX(16807)); t283741->put(NM(174), t_116347); t283741->put(NM(176), Value(1.0)); copyInto(t283741, o_116351); Value{t283741}; });
}
// function 178180
Value w21238(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116503 = c[0]; 
Value d_116504 = ({ const Value t284196[] = {({ const Value t284197 = get(get(c2_116503, NM(103), SITE(191418)), NM(488), SITE(191419)); !t284197.none() ? t284197 : Value(14.0); })}; call(G.dayOf4_5995, undefined, t284196, uint32_t(1)); });
if (truthy(({ const bool t284198 = less(d_116504, Value(0.5), 0); t284198 ? Value(t284198) : get(get(c2_116503, NM(103), SITE(191420)), NM(754), SITE(191421)); }))) {
return undefined;
}
Value x_116505 = get(c2_116503, NM(7), SITE(191422)); Value w_116506 = get(get(get(c2_116503, NM(876), SITE(191423)), NM(81), SITE(191424)), NM(4363), SITE(191425)); Value a2_116507 = ({ const Value t284199 = c2_116503; ({ const Value t284200[] = {add(get(w_116506, NM(7), SITE(191426)), Value(0.1))}; invoke(t284199, NM(477), SITE(191427), t284200, uint32_t(1)); }); }); Value b_116508 = ({ const Value t284201 = c2_116503; ({ const Value t284202[] = {({ Value t284203 = get(w_116506, NM(7), SITE(191428)); add(t284203, get(w_116506, NM(4), SITE(191429))); })}; invoke(t284201, NM(477), SITE(191430), t284202, uint32_t(1)); }); }); double Y_116509 = ({ Value t284206 = get(get(c2_116503, NM(789), SITE(191431)), NM(481), SITE(191432)); (num(t284206) - ({ Value t284205 = ({ Value t284204 = get(w_116506, NM(8), SITE(191433)); add(t284204, get(w_116506, NM(140), SITE(191434))); }); (num(t284205) * num(get(get(c2_116503, NM(789), SITE(191435)), NM(152), SITE(191436)))); })); }); Value k_116510 = get(get(c2_116503, NM(789), SITE(191437)), NM(152), SITE(191438));
(void)({ const Value t284207 = glue({TX(16902), Value((0.12 * num(d_116504))), TX(22)}); set(x_116505, NM(27), t284207, SITE(191439)); t284207; });
(void)({ const Value t284208 = x_116505; invoke(t284208, NM(119), SITE(191440), nullptr, uint32_t(0)); });
(void)({ const Value t284209 = x_116505; ({ const Value t284210[] = {a2_116507, Value(Y_116509)}; invoke(t284209, NM(326), SITE(191441), t284210, uint32_t(2)); }); });
(void)({ const Value t284211 = x_116505; ({ const Value t284212[] = {b_116508, Value(Y_116509)}; invoke(t284211, NM(276), SITE(191442), t284212, uint32_t(2)); }); });
(void)({ const Value t284213 = x_116505; ({ const Value t284214[] = {add(b_116508, Value((1.7 * num(k_116510)))), get(get(c2_116503, NM(789), SITE(191443)), NM(8), SITE(191444))}; invoke(t284213, NM(276), SITE(191445), t284214, uint32_t(2)); }); });
(void)({ const Value t284215 = x_116505; ({ const Value t284216[] = {add(a2_116507, Value((1.2 * num(k_116510)))), get(get(c2_116503, NM(789), SITE(191446)), NM(8), SITE(191447))}; invoke(t284215, NM(276), SITE(191448), t284216, uint32_t(2)); }); });
(void)({ const Value t284217 = x_116505; invoke(t284217, NM(277), SITE(191449), nullptr, uint32_t(0)); });
(void)({ const Value t284218 = x_116505; invoke(t284218, NM(204), SITE(191450), nullptr, uint32_t(0)); });
{ double n3_116511 = 0.0;
for (; (n3_116511 < 18.0); (n3_116511 = (n3_116511 + 1.0))) {
{
const Value t284221 = listOf(({ Value t284220 = get(c2_116503, NM(174), SITE(191451)); f418(t284220, Value(0.02), Value(n3_116511), Value(11.0)); })); Value u_116512 = element(t284221, 0.0); Value r4_116513 = element(t284221, 1.0);
(void)({ const Value t284222 = glue({TX(16764), Value((0.6 * std::sin((num(u_116512) * M_PI)))), TX(22)}); set(x_116505, NM(27), t284222, SITE(191452)); t284222; });
(void)({ const Value t284223 = x_116505; ({ const Value t284224[] = {({ Value t284228 = ({ const Value t284225[] = {a2_116507, add(b_116508, Value((1.3 * num(k_116510)))), ({ const Value t284226[] = {Value(1.0)}; call(r4_116513, undefined, t284226, uint32_t(1)); })}; call(G.mix21_6054, undefined, t284225, uint32_t(3)); }); add(t284228, Value(((std::sin(({ double t284227 = (num(get(c2_116503, NM(174), SITE(191453))) * 0.3); (t284227 + n3_116511); })) * 0.06) * num(k_116510)))); }), ({ const Value t284229[] = {Value(Y_116509), get(get(c2_116503, NM(789), SITE(191454)), NM(8), SITE(191455)), u_116512}; call(G.mix21_6054, undefined, t284229, uint32_t(3)); }), Value(1.2), Value(1.2)}; invoke(t284223, NM(46), SITE(191456), t284224, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 178518
Value w21302(const Call& c) { (void)c;   const double x_116686 = num(c.fn->held_()[0]);  Value p_116690 = c[0]; 
return ({ const Value t284589 = p_116690; ({ const Value t284590[] = {Value((x_116686 + 0.22)), Value(1.24), Value(function(w21303, "", 1, {}, 2))}; invoke(t284589, NM(664), SITE(191764), t284590, uint32_t(3)); }); });
}
// function 178541
Value w21310(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116703 = c[0]; 
const Value t284651 = c2_116703; needObject(t284651); Value P15_116704 = get(t284651, NM(876), SITE(191803)); double x_116705 = (num(get(get(get(P15_116704, NM(81), SITE(191804)), NM(4375), SITE(191805)), NM(7), SITE(191806))) - 0.16); Value w_116706 = ({ const Value t284652[] = {TX(3159), get(P15_116704, NM(715), SITE(191807)), made(SHAPE(1047), {made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6036, t284652, uint32_t(3)); });
(void)({ const Value t284655 = ({ const Value t284653 = w_116706; ({ const Value t284654[] = {Value(x_116705), Value(1.0)}; invoke(t284653, NM(1127), SITE(191808), t284654, uint32_t(2)); }); }); ({ const Value t284656[] = {Value(1.0)}; invoke(t284655, NM(169), SITE(191809), t284656, uint32_t(1)); }); });
Value t0_116707 = get(w_116706, NM(174), SITE(191810));
(void)({ const Value t284663 = ({ const Value t284661 = ({ const Value t284659 = ({ const Value t284657 = w_116706; ({ const Value t284658[] = {TX(4391), Value(3.2), made(SHAPE(1039), {made(SHAPE(1708), {listed({Value(0.34), Value((-0.3))}), listed({Value(0.3), Value((-0.36))}), Value(0.4), Value(0.2)})})}; invoke(t284657, NM(1131), SITE(191811), t284658, uint32_t(3)); }); }); ({ const Value t284660[] = {TX(1209), Value(1.6)}; invoke(t284659, NM(1131), SITE(191812), t284660, uint32_t(2)); }); }); ({ const Value t284662[] = {get(P15_116704, NM(715), SITE(191813)), Value(1.0)}; invoke(t284661, NM(1127), SITE(191814), t284662, uint32_t(2)); }); }); invoke(t284663, NM(101), SITE(191815), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_116706, NM(174), SITE(191816)), listed({listed({add(t0_116707, Value(2.4)), TX(3159), TX(16934)})}), Value(array()), Value(function(w21311, "at", 1, {t0_116707, w_116706, P15_116704}, 2))});
}
// function 178697
Value w21390(const Call& c) { Globals& G = *now_; (void)c;   const Value b_116776 = c.fn->held_()[0]; const Value u_116777 = c.fn->held_()[1];  Value q2_116778 = c[0]; Value i_116779 = c[1]; 
return Value(double(i32(num(({ const Value t284885[] = {q2_116778, element(b_116776, i_116779), u_116777}; call(G.mix22_6123, undefined, t284885, uint32_t(3)); }))) | i32(0.0)));
}
// function 179075
Value w21405(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_116811 = c.fn->held_()[0];  Value p2_116814 = c[0]; 
return ({ const Value t284983[] = {p2_116814, made(SHAPE(1033), {q2_116811})}; call(G.mug_2441, undefined, t284983, uint32_t(2)); });
}
// function 179349
Value w21450(const Call& c) { (void)c;   const Value p_116939 = c.fn->held_()[0];  const Value t285339 = listOf(c[0]); Value a2_116940 = element(t285339, 0.0); Value c2_116941 = element(t285339, 1.0); Value q2_116942 = element(t285339, 2.0); Value n3_116943 = c[1]; 
(void)({ const Value t285340 = p_116939; ({ const Value t285341[] = {a2_116940, Value(0.175), Value(0.18), Value(0.19), TX(5891), Value(1.0), Value(0.01)}; invoke(t285340, NM(61), SITE(192343), t285341, uint32_t(7)); }); });
(void)({ const Value t285342 = p_116939; ({ const Value t285343[] = {a2_116940, Value(0.225), Value(0.18), Value(0.09), c2_116941, Value(0.0)}; invoke(t285342, NM(61), SITE(192344), t285343, uint32_t(6)); }); });
(void)({ const Value t285344 = p_116939; ({ const Value t285345[] = {q2_116942, add(a2_116940, Value(0.09)), Value(0.25), Value(0.036), (equal(n3_116943, Value(1.0)) ? TX(2720) : TX(4484))}; invoke(t285344, NM(174), SITE(192345), t285345, uint32_t(5)); }); });
return undefined;
}
// function 179900
Value w21505(const Call& c) { (void)c;   const Value c2_117071 = c.fn->held_()[0];  Value p_117073 = c[0]; 
{ double n3_117076 = 1.0;
for (; (n3_117076 < 5.0); (n3_117076 = (n3_117076 + 1.0))) {
(void)({ const Value t285744 = p_117073; ({ const Value t285745[] = {listed({listed({Value(((-n3_117076) * 0.055)), Value(0.0)}), listed({Value(0.0), Value(((-n3_117076) * 0.055))})}), TX(17083), Value(0.003)}; invoke(t285744, NM(117), SITE(192639), t285745, uint32_t(3)); }); });
} }
double u_117074 = (0.5 + (0.5 * std::sin((num(get(c2_117071, NM(174), SITE(192640))) * 0.31)))); double y_117075 = ((-0.06) - (0.24 * u_117074));
(void)({ const Value t285746 = p_117073; ({ const Value t285747[] = {listed({listed({Value((-0.02)), Value((-0.02))}), listed({Value((-0.02)), Value(y_117075)})}), TX(17084), Value(0.003)}; invoke(t285746, NM(117), SITE(192641), t285747, uint32_t(3)); }); });
(void)({ const Value t285748 = p_117073; ({ const Value t285749[] = {Value((-0.02)), Value(y_117075), Value(0.011), TX(17085), Value(0.0)}; invoke(t285748, NM(171), SITE(192642), t285749, uint32_t(5)); }); });
for (Walk t285750(listed({Value((-1.0)), Value(1.0)})); t285750.next();) { Value d_117077 = t285750.now();
{ double n3_117078 = 0.0;
for (; (n3_117078 < 3.0); (n3_117078 = (n3_117078 + 1.0))) {
(void)({ const Value t285752 = p_117073; ({ const Value t285753[] = {listed({listed({Value((-0.02)), Value(y_117075)}), listed({Value(((-0.02) + (num(d_117077) * 0.018))), Value(((y_117075 + 0.01) - (n3_117078 * 0.009)))})}), TX(17085), Value(0.003)}; invoke(t285752, NM(117), SITE(192643), t285753, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 180176
Value w21567(const Call& c) { (void)c;   const Value f3_117217 = c.fn->held_()[0];  Value q2_117218 = c[0]; 
return ({ const bool t286187 = !equal(({ Value t286184; t286184 = ({ const Value t286185 = get(q2_117218, NM(703), SITE(192939)); if (t286185.none()) goto L286183; get(t286185, NM(83), SITE(192940)); }); L286183: t286184; }), TX(766)); !t286187 ? Value(t286187) : ({ const Value t286186[] = {q2_117218}; call(f3_117217, undefined, t286186, uint32_t(1)); }); });
}
// hazy 180686
Value w21633(const Call& c) { Globals& G = *now_; (void)c;     Value x_117427 = c[0]; Value V5_117428 = c[1]; Value G22_117429 = c[2]; Value i_117430 = c[3]; Value t_117431 = c[4]; Value n3_117432 = c[5]; Value t286822 = c[6]; if (t286822.undef()) t286822 = listed({Value(190.0), Value(192.0), Value(190.0)}); Value col_117433 = t286822; Value t286823 = c[7]; if (t286823.undef()) t286823 = Value(0.4); Value a2_117434 = t286823; 
Value E2_117435 = ({ Value t286825; t286825 = ({ const Value t286826 = get(element(G.ART2_708, i_117430), NM(313), SITE(193300)); if (t286826.none()) goto L286824; element(t286826, 0.0); }); L286824: t286825; }); Value k_117436 = get(V5_117428, NM(152), SITE(193301)); Value X_117437 = (truthy(E2_117435) ? get(E2_117435, NM(7), SITE(193302)) : get(G22_117429, NM(394), SITE(193303))); Value Y_117438 = (truthy(E2_117435) ? get(E2_117435, NM(8), SITE(193304)) : Value(0.3));
{ double q2_117439 = 0.0;
for (; less(Value(q2_117439), n3_117432, 0); (q2_117439 = (q2_117439 + 1.0))) {
{
Value f3_117440 = f417(t_117431, 0.5, q2_117439, n3_117432, undefined);
(void)({ double t286832 = ({ Value t286830 = ({ const Value t286828 = V5_117428; ({ const Value t286829[] = {X_117437}; invoke(t286828, NM(477), SITE(193305), t286829, uint32_t(1)); }); }); (num(t286830) - ((0.12 + (num(f3_117440) * 1.1)) * num(k_117436))); }); double t286833 = ({ Value t286831 = get(V5_117428, NM(8), SITE(193306)); (num(t286831) - (num(add(Y_117438, Value((num(f3_117440) * 0.5)))) * num(k_117436))); }); double t286834 = ((0.06 + (num(f3_117440) * 0.32)) * num(k_117436)); double t286835 = (num(a2_117434) * (1.0 - num(f3_117440))); f425(x_117427, Value(t286832), Value(t286833), t286834, col_117433, Value(t286835), Value(q2_117439)); });
}
} }
return undefined;
}
// ghost 180814
Value w21669(const Call& c) { (void)c;     Value d_117499 = c[0]; Value G22_117500 = c[1]; Value t286954 = c[2]; if (t286954.undef()) t286954 = Value(0.0); Value pitch_117501 = t286954; Value t286955 = c[3]; if (t286955.undef()) t286955 = Value(0.0); Value dx_117502 = t286955; Value t286956 = c[4]; if (t286956.undef()) t286956 = Value(0.0); Value j_117503 = t286956; Value t286957 = c[5]; if (t286957.undef()) t286957 = Value(object()); Value o_117504 = t286957; 
return Value(function(w21670, "", 1, {d_117499, o_117504, dx_117502, G22_117500, pitch_117501, j_117503}, 2));
}
// function 181878
Value w21722(const Call& c) { Globals& G = *now_; (void)c;     Value q2_117667 = c[0]; 
return Value(({ Value t287214 = ({ const Value t287213 = element(q2_117667, 4.0); !t287213.none() ? t287213 : element(q2_117667, 0.0); }); less(t287214, Value((G.HALF9_6268 + 0.2)), 1); }));
}
// tune 183085
Value w21919(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_118153 = c[0]; Value b_118154 = c[1]; 
return undefined;
Value f3_118155 = ({ const Value t288463 = b_118154; ({ const Value t288464[] = {Value(0.0)}; invoke(t288463, NM(4142), SITE(194588), t288464, uint32_t(1)); }); }); double n3_118156 = double(i32((num(get(b_118154, NM(4140), SITE(194589))) * 0.003)) | i32(0.0)); Value e_118157 = Value(array());
Box* top3_118158 = box(Value(0.0));
{ double i_118163 = 0.0;
for (; ({ double t288466 = (i_118163 + n3_118156); less(Value(t288466), lengthOf(f3_118155, SITE(194590)), 2); }); (void)(i_118163 = (i_118163 + n3_118156))) {
{
double s2_118164 = 0.0;
{ double j_118165 = i_118163;
for (; ({ double t288468 = j_118165; (t288468 < (i_118163 + n3_118156)); }); (j_118165 = (j_118165 + 1.0))) {
(void)(s2_118164 = ({ double t288470 = s2_118164; (t288470 + ({ Value t288469 = element(f3_118155, j_118165); (num(t288469) * num(element(f3_118155, j_118165))); })); }));
} }
(void)({ const Value t288471 = e_118157; ({ const Value t288472[] = {Value(s2_118164)}; invoke(t288471, NM(2), SITE(194591), t288472, uint32_t(1)); }); });
if (({ double t288473 = s2_118164; less(Value(t288473), top3_118158->v, 1); })) {
(void)(top3_118158->v = Value(s2_118164));
}
}
} }
double at19_118159 = (num(({ const Value t288474 = e_118157; ({ const Value t288475[] = {Value(function(w21920, "", 1, {Value(reinterpret_cast<uint64_t>(top3_118158), 0)}, 2))}; invoke(t288474, NM(711), SITE(194592), t288475, uint32_t(1)); }); })) * 0.003); Value d_118160 = ({ double t288478 = (at19_118159 - num(get(({ const Value t288476 = self; ({ const Value t288477[] = {k_118153}; invoke(t288476, NM(2259), SITE(194593), t288477, uint32_t(1)); }); }), NM(140), SITE(194594)))); add(Value(t288478), get(self, NM(1134), SITE(194595))); });
if ((std::fabs(num(d_118160)) < 0.1)) {
(void)({ const Value t288479 = get(self, NM(2268), SITE(194596)); ({ const Value t288480[] = {d_118160}; invoke(t288479, NM(2), SITE(194597), t288480, uint32_t(1)); }); });
}
Value l_118161 = ({ const Value t288482 = ({ Arr* t288481 = array(1); spread(t288481, get(self, NM(2268), SITE(194598))); Value{t288481}; }); ({ const Value t288483[] = {Value(function(w21921, "", 2, {}, 2))}; invoke(t288482, NM(78), SITE(194599), t288483, uint32_t(1)); }); }); Value m3_118162 = ({ const Value t288484 = element(l_118161, double(i32(num(lengthOf(l_118161, SITE(194600)))) >> (u32(1.0) & 31))); truthy(t288484) ? t288484 : Value(0.0); });
(void)({ const Value t288485 = ((std::fabs(num(m3_118162)) > 0.006) ? m3_118162 : Value(0.0)); set(self, NM(1134), t288485, SITE(194601)); t288485; });
}
// tick 183970
Value w22056(const Call& c) { (void)c;   const Value snd_118578 = c.fn->held_()[0];  Value l_118583 = c[0]; 
return ({ const Value t290064 = snd_118578; ({ const Value t290065[] = {l_118583}; invoke(t290064, NM(1307), SITE(196188), t290065, uint32_t(1)); }); });
}
// function 184313
Value w22130(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_118768 = c.fn->held_()[0]; const Value m3_118769 = c.fn->held_()[1]; const Value u_118771 = c.fn->held_()[2];  Value p_118772 = c[0]; 
return ({ const Value t290537[] = {p_118772, G22_118768, m3_118769, u_118771}; call(G.floor8_6343, undefined, t290537, uint32_t(4)); });
}
// spot6 184473
Value w22154(const Call& c) { (void)c;     Value P15_118820 = c[0]; Value m3_118821 = c[1]; 
return Value(({ Value t290603 = add(get(P15_118820, NM(61), SITE(196684)), Value(0.3)); Jmin(num(t290603), (num(get(P15_118820, NM(595), SITE(196685))) - num(m3_118821))); }));
}
// play 184646
Value w22174(const Call& c) { (void)c;   const Value d_118876 = c.fn->held_()[0];  Value c2_118878 = c[0]; 
return f6716(c2_118878, d_118876);
}
// constructor 184755
Value w22187(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_118909 = c[0]; Value el2_118910 = c[1]; Value snd_118911 = c[2]; 
(void)({ const Value t290816 = app_118909; set(self, NM(3851), t290816, SITE(196857)); t290816; });
(void)({ const Value t290817 = el2_118910; set(self, NM(605), t290817, SITE(196858)); t290817; });
(void)({ const Value t290818 = snd_118911; set(self, NM(1113), t290818, SITE(196859)); t290818; });
Value b_118912 = ({ const Value t290821 = ({ const Value t290819 = global(NM(5), SITE(196860)); ({ const Value t290820[] = {TX(17402)}; invoke(t290819, NM(41), SITE(196861), t290820, uint32_t(1)); }); }); set(self, NM(476), t290821, SITE(196862)); t290821; });
(void)({ const Value t290822 = TX(17403); set(b_118912, NM(2555), t290822, SITE(196863)); t290822; });
(void)({ const Value t290823 = TX(17404); set(b_118912, NM(108), t290823, SITE(196864)); t290823; });
(void)({ const Value t290826 = ({ const Value t290824 = b_118912; ({ const Value t290825[] = {TX(2592)}; invoke(t290824, NM(2575), SITE(196865), t290825, uint32_t(1)); }); }); set(self, NM(2323), t290826, SITE(196866)); t290826; });
(void)({ const Value t290830 = ({ const Value t290827[] = {({ const Value t290828 = b_118912; ({ const Value t290829[] = {TX(19)}; invoke(t290828, NM(2575), SITE(196867), t290829, uint32_t(1)); }); }), made(SHAPE(3048), {Value(function(w22188, "now", 0, {self}, 2)), Value(function(w22189, "sound", 0, {snd_118911}, 2)), Value(function(w22190, "hold", 0, {snd_118911}, 2)), Value(function(w22191, "tick", 1, {snd_118911}, 2))})}; construct(G.Film_6384, t290827, uint32_t(2)); }); set(self, NM(767), t290830, SITE(196868)); t290830; });
(void)({ Value t290832 = get(self, NM(767), SITE(196869)); ({ const Value t290831 = Value(function(w22192, "", 1, {app_118909, self}, 2)); set(t290832, NM(2771), t290831, SITE(196870)); t290831; }); });
(void)({ const Value t290833 = b_118912; ({ const Value t290834[] = {TX(4713), Value(function(w22193, "", 1, {self}, 2))}; invoke(t290833, NM(2561), SITE(196871), t290834, uint32_t(2)); }); });
return self;
}
// fore 187487
Value w22554(const Call& c) { Globals& G = *now_; (void)c;     Value p_120474 = c[0]; Value w_120475 = c[1]; Value h4_120476 = c[2]; Value t294788 = c[3]; if (t294788.undef()) t294788 = Value(object()); Value o_120477 = t294788; 
(void)({ const Value t294789[] = {p_120474, w_120475, h4_120476, TX(17831), TX(17832)}; call(G.night10_6539, undefined, t294789, uint32_t(5)); });
{ double i_120479 = 0.0;
for (; (i_120479 < 14.0); (i_120479 = (i_120479 + 1.0))) {
(void)({ const Value t294791 = p_120474; ({ const Value t294792[] = {Value(({ double t294794 = ((i_120479 * 0.9) - 0.2); (t294794 + (0.4 * num(({ const Value t294793[] = {Value(6.0), Value(i_120479)}; call(G.hash_268, undefined, t294793, uint32_t(2)); })))); })), Value((0.7 + (0.35 * num(({ const Value t294795[] = {Value(7.0), Value(i_120479)}; call(G.hash_268, undefined, t294795, uint32_t(2)); }))))), Value((0.5 + (0.2 * num(({ const Value t294796[] = {Value(8.0), Value(i_120479)}; call(G.hash_268, undefined, t294796, uint32_t(2)); }))))), TX(17833), Value(0.0)}; invoke(t294791, NM(171), SITE(199698), t294792, uint32_t(5)); }); });
} }
Value a2_120478 = ({ const Value t294797 = get(o_120477, NM(636), SITE(199699)); !t294797.none() ? t294797 : Value(6.2); });
(void)({ const Value t294798 = p_120474; ({ const Value t294799[] = {a2_120478, Value(0.0), Value(((num(w_120475) - num(a2_120478)) + 0.2)), h4_120476, TX(16761), G.INK21_6520}; invoke(t294798, NM(61), SITE(199700), t294799, uint32_t(6)); }); });
(void)({ const Value t294800 = p_120474; ({ const Value t294801[] = {a2_120478, Value(0.0), Value(((num(w_120475) - num(a2_120478)) + 0.2)), Value(0.5), TX(17834), Value(0.0)}; invoke(t294800, NM(61), SITE(199701), t294801, uint32_t(6)); }); });
(void)({ const Value t294802 = p_120474; ({ const Value t294803[] = {add(a2_120478, Value(0.3)), Value(0.55), Value(2.9), Value(1.5), TX(17835), G.INK21_6520}; invoke(t294802, NM(61), SITE(199702), t294803, uint32_t(6)); }); });
for (Walk t294804(listed({Value(0.6), Value(1.0), Value(1.4)})); t294804.next();) { Value y_120480 = t294804.now();
{
(void)({ const Value t294805 = p_120474; ({ const Value t294806[] = {add(a2_120478, Value(0.34)), y_120480, Value(2.82), Value(0.03), TX(4384), Value(0.0)}; invoke(t294805, NM(61), SITE(199703), t294806, uint32_t(6)); }); });
{ double i_120481 = 0.0;
for (; (i_120481 < 17.0); (i_120481 = (i_120481 + 1.0))) {
(void)({ const Value t294808 = p_120474; ({ const Value t294809[] = {({ Value t294810 = add(a2_120478, Value(0.38)); add(t294810, Value((i_120481 * 0.163))); }), add(y_120480, Value(0.03)), Value(0.11), Value((0.14 + (0.13 * num(({ const Value t294811[] = {Value(double(i32((num(y_120480) * 9.0)) | i32(0.0))), Value(i_120481)}; call(G.hash_268, undefined, t294811, uint32_t(2)); }))))), ({ Value t294813 = listed({TX(17836), TX(17837), TX(17103), TX(17838), TX(4165), TX(17839)}); element(t294813, double(i32((num(({ const Value t294812[] = {Value(i_120481), Value(double(i32((num(y_120480) * 7.0)) | i32(0.0))), Value(3.0)}; call(G.hash_268, undefined, t294812, uint32_t(3)); })) * 6.0)) | i32(0.0))); }), Value(0.0)}; invoke(t294808, NM(61), SITE(199704), t294809, uint32_t(6)); }); });
} }
}
}
for (Walk t294814(listed({Value(1.0), Value(2.0)})); t294814.next();) { Value b_120482 = t294814.now();
(void)({ const Value t294815 = p_120474; ({ const Value t294816[] = {add(add(a2_120478, Value(0.3)), b_120482), Value(0.55), Value(0.05), Value(1.5), TX(17840), Value(0.0)}; invoke(t294815, NM(61), SITE(199705), t294816, uint32_t(6)); }); });
}
(void)({ const Value t294817 = p_120474; ({ const Value t294818[] = {add(a2_120478, Value(3.45)), Value(0.1), Value(0.95), Value(2.05), TX(17841), G.INK21_6520}; invoke(t294817, NM(61), SITE(199706), t294818, uint32_t(6)); }); });
(void)({ const Value t294819 = p_120474; ({ const Value t294820[] = {add(a2_120478, Value(3.52)), Value(0.16), Value(0.81), Value(1.93), TX(17842), Value(0.0)}; invoke(t294819, NM(61), SITE(199707), t294820, uint32_t(6)); }); });
(void)({ const Value t294821 = p_120474; ({ const Value t294822[] = {add(a2_120478, Value(4.2)), Value(1.0), Value(0.05), Value(0.3), TX(17843), Value(0.0)}; invoke(t294821, NM(61), SITE(199708), t294822, uint32_t(6)); }); });
(void)({ const Value t294823 = p_120474; ({ const Value t294824[] = {TX(12843), add(a2_120478, Value(3.92)), Value(1.6), Value(0.16), TX(17415)}; invoke(t294823, NM(174), SITE(199709), t294824, uint32_t(5)); }); });
(void)({ const Value t294825[] = {p_120474, w_120475, TX(17844)}; call(G.tarmac2_6541, undefined, t294825, uint32_t(3)); });
for (Walk t294826(({ const Value t294827 = get(o_120477, NM(1088), SITE(199710)); truthy(t294827) ? t294827 : listed({Value(2.05), Value(5.9)}); })); t294826.next();) { Value b_120483 = t294826.now();
{
(void)({ const Value t294828 = p_120474; ({ const Value t294829[] = {Value((num(b_120483) - 0.1)), Value((G.BACK7_6524 - 0.04)), Value(0.2), h4_120476, ({ const Value t294830 = p_120474; ({ const Value t294831[] = {Value((num(b_120483) - 0.1)), Value(0.0), add(b_120483, Value(0.1)), Value(0.0), listed({Value(0.0), TX(17845)}), listed({Value(0.4), TX(17846)}), listed({Value(1.0), TX(17847)})}; invoke(t294830, NM(127), SITE(199711), t294831, uint32_t(7)); }); }), G.INK21_6520}; invoke(t294828, NM(61), SITE(199712), t294829, uint32_t(6)); }); });
(void)({ const Value t294832 = p_120474; ({ const Value t294833[] = {Value((num(b_120483) - 0.1)), Value(0.9), Value(0.2), Value(0.3), TX(17415), Value(0.0)}; invoke(t294832, NM(61), SITE(199713), t294833, uint32_t(6)); }); });
}
}
for (Walk t294834(({ const Value t294836 = get(o_120477, NM(1092), SITE(199714)); truthy(t294836) ? t294836 : listed({listed({Value(3.0), Value(3.3)})}); })); t294834.next();) { const Value t294835 = listOf(t294834.now()); Value n3_120484 = element(t294835, 0.0); Value b_120485 = element(t294835, 1.0);
(void)({ const Value t294837[] = {p_120474, b_120485, n3_120484}; call(G.pumpAt_6543, undefined, t294837, uint32_t(3)); });
}
return undefined;
}
// bar3 187525
Value w22557(const Call& c) { (void)c;     Value p_120493 = c[0]; Value w_120494 = c[1]; Value y02_120495 = c[2]; 
(void)({ const Value t294863 = p_120493; ({ const Value t294864[] = {Value((-0.1)), Value((num(y02_120495) - 0.1)), add(w_120494, Value(0.2)), Value(((0.99 - num(y02_120495)) + 0.06)), ({ const Value t294865 = p_120493; ({ const Value t294866[] = {Value(0.0), y02_120495, Value(0.0), Value(0.95), listed({Value(0.0), TX(17851)}), listed({Value(1.0), TX(17852)})}; invoke(t294865, NM(127), SITE(199725), t294866, uint32_t(6)); }); }), Value(0.0)}; invoke(t294863, NM(61), SITE(199726), t294864, uint32_t(6)); }); });
{ double a2_120496 = 0.5;
for (; less(Value(a2_120496), w_120494, 0); (void)(a2_120496 = (a2_120496 + 0.72))) {
(void)({ const Value t294868 = p_120493; ({ const Value t294869[] = {listed({listed({Value(a2_120496), y02_120495}), listed({Value(a2_120496), Value(0.93)})}), TX(17853), Value(0.012)}; invoke(t294868, NM(117), SITE(199727), t294869, uint32_t(3)); }); });
} }
(void)({ const Value t294870 = p_120493; ({ const Value t294871[] = {Value((-0.1)), Value(0.93), add(w_120494, Value(0.2)), Value(0.06), ({ const Value t294872 = p_120493; ({ const Value t294873[] = {Value(0.0), Value(0.93), Value(0.0), Value(0.99), listed({Value(0.0), TX(17854)}), listed({Value(1.0), TX(17855)})}; invoke(t294872, NM(127), SITE(199728), t294873, uint32_t(6)); }); })}; invoke(t294870, NM(61), SITE(199729), t294871, uint32_t(5)); }); });
return undefined;
}
// function 187809
Value w22594(const Call& c) { Globals& G = *now_; (void)c;     Value p3_120626 = c[0]; 
return ({ const Value t295255[] = {p3_120626, Value(0.0), Value(0.0), Value(function(w22595, "", 0, {}, 2))}; call(G.px2_6402, undefined, t295255, uint32_t(4)); });
}
// function 187809
Value w22595(const Call& c) { (void)c;      
return Value(0.0);
}
// phorn 188080
Value w22640(const Call& c) { Globals& G = *now_; (void)c;     Value q2_120746 = c[0]; 
return (truthy(get(q2_120746, NM(2305), SITE(200019))) ? made(SHAPE(3089), {Value(5.0), Value((-0.66)), Value(7.6), listed({Value(232.0), Value(218.0), Value(192.0)}), listed({listed({Value(2.5), Value(1.9), Value(2.8), Value(1.0), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.22)})}), listed({listed({Value(1.0), TX(11884), Value((-10.0)), Value(0.3)}), listed({Value(3.2), TX(1388), Value((-13.0)), Value(0.5)})}), Value(function(w22641, "back", 1, {}, 2)), Value(function(w22642, "live", 2, {}, 2))}) : made(SHAPE(3092), {Value(11.5), Value(7.8), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER6_6547, listed({listed({Value(0.4), TX(14532), Value((-6.0)), Value(0.6)}), listed({Value(1.2), TX(14533), Value((-7.0)), Value(0.6)}), listed({Value(6.2), TX(14534), Value((-7.0)), Value(0.6)})}), Value(function(w22644, "back", 3, {}, 2)), Value(function(w22645, "live", 2, {}, 2))}));
}
// torch 188200
Value w22663(const Call& c) { Globals& G = *now_; (void)c;     Value t_120791 = c[0]; 
Value w_120792 = listed({listed({Value(0.0), Value(0.5), Value(0.9)}), listed({Value(1.0), Value(1.95), Value(0.86)}), listed({Value(3.2), Value(1.95), Value(0.86)}), listed({Value(4.2), Value(2.65), Value((-0.02))}), listed({Value(5.7), Value(2.65), Value((-0.02))}), listed({Value(6.6), Value(3.75), Value((-0.02))}), listed({Value(7.4), Value(3.75), Value((-0.02))}), listed({Value(8.3), Value(2.7), Value(0.4)})});
double i_120793 = 0.0;
while ((({ double t295654 = i_120793; (t295654 < (num(lengthOf(w_120792, SITE(200059))) - 2.0)); }) && less(element(element(w_120792, (i_120793 + 1.0)), 0.0), t_120791, 2))) {
(i_120793 = (i_120793 + 1.0));
}
Value u_120794 = ({ const Value t295655[] = {t_120791, element(element(w_120792, i_120793), 0.0), element(element(w_120792, (i_120793 + 1.0)), 0.0)}; call(G.st5_6477, undefined, t295655, uint32_t(3)); }); Value x_120795 = ({ const Value t295656[] = {element(element(w_120792, i_120793), 1.0), element(element(w_120792, (i_120793 + 1.0)), 1.0), u_120794}; call(G.mix37_6522, undefined, t295656, uint32_t(3)); }); Value y_120796 = ({ const Value t295657[] = {element(element(w_120792, i_120793), 2.0), element(element(w_120792, (i_120793 + 1.0)), 2.0), u_120794}; call(G.mix37_6522, undefined, t295657, uint32_t(3)); }); double k_120797 = (less(t_120791, Value(7.4), 1) ? (1.0 + (1.6 * num(({ const Value t295658[] = {t_120791, Value(7.4), Value(8.3)}; call(G.st5_6477, undefined, t295658, uint32_t(3)); })))) : 1.0);
return listed({listed({x_120795, y_120796, Value((0.95 * k_120797)), Value((0.62 * k_120797)), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(1.0)}), listed({x_120795, y_120796, Value((0.5 * k_120797)), Value((0.34 * k_120797)), listed({Value(255.0), Value(244.0), Value(220.0)}), Value(0.6)})});
}
// function 188263
Value w22671(const Call& c) { Globals& G = *now_; (void)c;   Box* i_120824 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_120825 = c[0]; 
return ({ const Value t295752[] = {p3_120825, Value((0.2 + (0.035 * num(i_120824->v))))}; call(G.spanner_2439, undefined, t295752, uint32_t(2)); });
}
// film 188335
Value w22687(const Call& c) { (void)c;     Value q2_120848 = c[0]; 
return made(SHAPE(3110), {Value(10.6), Value(8.8), listed({Value(240.0), Value(236.0), Value(226.0)}), listed({listed({Value(0.7), TX(4713), Value(0.0), Value(0.3)}), listed({Value(2.4), TX(1585), Value((-9.0)), Value(0.8), Value(0.0), Value(3.4)}), listed({Value(5.2), TX(1585), Value((-13.0)), Value(0.8), Value(0.0), Value(5.7)}), listed({Value(0.0), TX(4704), Value((-15.0)), Value(0.7), Value(0.8)})}), Value(function(w22688, "back", 3, {}, 2)), Value(function(w22690, "live", 2, {}, 2))});
}
// back 189315
Value w22819(const Call& c) { Globals& G = *now_; (void)c;   const Value wet7_121306 = c.fn->held_()[0];  Value p_121307 = c[0]; Value w_121308 = c[1]; Value h4_121309 = c[2]; 
return ({ const Value t296946[] = {p_121307, w_121308, h4_121309, wet7_121306}; call(G.shed3_6606, undefined, t296946, uint32_t(4)); });
}
// linenight 190019
Value w22945(const Call& c) { (void)c;     Value q2_121600 = c[0]; 
return made(SHAPE(1192), {Value(7.0), Value(0.6), listed({Value(78.0), Value(86.0), Value(112.0)}), listed({listed({Value(3.6), Value(0.5), Value(3.4), Value(1.2), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.55)}), listed({Value(6.4), Value(0.9), Value(1.6), Value(1.2), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.5)})}), listed({listed({Value(0.0), TX(12054), Value((-8.0)), Value(0.5), Value(0.3)}), listed({Value(1.8), TX(18351), Value((-13.0)), Value(0.5)}), listed({Value(3.6), TX(18352), Value((-13.0)), Value(0.5)}), listed({Value(6.0), TX(1965), Value((-14.0)), Value(0.2), Value(0.9)})}), Value(function(w22946, "back", 3, {q2_121600}, 2)), Value(function(w22947, "live", 3, {}, 2)), Value(function(w22948, "over", 3, {}, 2))});
}
// boards11 190387
Value w22994(const Call& c) { Globals& G = *now_; (void)c;     Value p_121739 = c[0]; Value w_121740 = c[1]; Value h4_121741 = c[2]; Value t298324 = c[3]; if (t298324.undef()) t298324 = TX(17859); Value c2_121742 = t298324; 
(void)({ const Value t298325 = p_121739; ({ const Value t298326[] = {Value((-0.1)), Value((-0.2)), add(w_121740, Value(0.2)), add(h4_121741, Value(0.4)), c2_121742, Value(0.0)}; invoke(t298325, NM(61), SITE(201281), t298326, uint32_t(6)); }); });
{ double i_121743 = 0.0;
for (; (i_121743 < 6.0); (i_121743 = (i_121743 + 1.0))) {
{
(void)({ const Value t298328 = p_121739; ({ const Value t298329[] = {listed({listed({Value((-0.1)), Value((((num(h4_121741) * i_121743) / 5.0) - 0.02))}), listed({add(w_121740, Value(0.1)), Value((((num(h4_121741) * i_121743) / 5.0) - 0.02))})}), TX(18396), Value(0.003)}; invoke(t298328, NM(117), SITE(201282), t298329, uint32_t(3)); }); });
{ double n3_121744 = 0.0;
for (; (n3_121744 < 7.0); (n3_121744 = (n3_121744 + 1.0))) {
(void)({ const Value t298331 = p_121739; ({ const Value t298332[] = {listed({listed({Value((num(({ const Value t298333[] = {Value(i_121743), Value(n3_121744)}; call(G.hash_268, undefined, t298333, uint32_t(2)); })) * num(w_121740))), Value(({ double t298336 = (((num(h4_121741) * i_121743) / 5.0) + 0.02); (t298336 + ({ double t298335 = (0.1 * num(h4_121741)); (t298335 * num(({ const Value t298334[] = {Value(n3_121744), Value(i_121743)}; call(G.hash_268, undefined, t298334, uint32_t(2)); }))); })); }))}), listed({Value(((num(({ const Value t298337[] = {Value(i_121743), Value(n3_121744)}; call(G.hash_268, undefined, t298337, uint32_t(2)); })) * num(w_121740)) + 0.12)), Value(({ double t298340 = (((num(h4_121741) * i_121743) / 5.0) + 0.02); (t298340 + ({ double t298339 = (0.1 * num(h4_121741)); (t298339 * num(({ const Value t298338[] = {Value(n3_121744), Value(i_121743)}; call(G.hash_268, undefined, t298338, uint32_t(2)); }))); })); }))})}), TX(18397), Value(0.0016)}; invoke(t298331, NM(117), SITE(201283), t298332, uint32_t(3)); }); });
} }
}
} }
return undefined;
}
// function 191060
Value w23143(const Call& c) { Globals& G = *now_; (void)c;   const Value u_122215 = c.fn->held_()[0];  Value p2_122216 = c[0]; 
if (less(u_122215, Value(1.0), 0)) {
(void)({ const Value t299463 = p2_122216; ({ const Value t299464[] = {Value((-0.018)), Value((-0.018)), Value(0.036), Value(0.036), TX(18590), G.INK22_6575, Value(0.004), Value(0.002)}; invoke(t299463, NM(61), SITE(201804), t299464, uint32_t(8)); }); });
}
return undefined;
}
// over 191146
Value w23159(const Call& c) { (void)c;     Value p_122265 = c[0]; 
return ({ const Value t299570 = p_122265; ({ const Value t299571[] = {Value(0.8), Value(0.6), Value(1.0), listed({Value(255.0), Value(230.0), Value(170.0)}), Value(0.25)}; invoke(t299570, NM(524), SITE(201864), t299571, uint32_t(5)); }); });
}
// function 191163
Value w23167(const Call& c) { Globals& G = *now_; (void)c;     Value p_122286 = c[0]; Value w_122287 = c[1]; Value h4_122288 = c[2]; 
(void)({ const Value t299608[] = {p_122286, w_122287, h4_122288, made(SHAPE(3209), {Value(0.5), Value(0.12)})}; call(G.FAR15_6627, undefined, t299608, uint32_t(4)); });
return undefined;
}
// function 191196
Value w23176(const Call& c) { Globals& G = *now_; (void)c;     Value p_122308 = c[0]; Value w_122309 = c[1]; Value h4_122310 = c[2]; Value q3_122311 = c[3]; 
if (truthy(({ const Value t299653 = q3_122311; ({ const Value t299654[] = {TX(15860), TX(18609)}; invoke(t299653, NM(4446), SITE(201907), t299654, uint32_t(2)); }); }))) {
{
(void)({ const Value t299655 = p_122308; ({ const Value t299656[] = {Value((-0.1)), Value((-0.1)), add(w_122309, Value(0.2)), add(h4_122310, Value(0.2)), TX(18610), Value(0.0)}; invoke(t299655, NM(61), SITE(201908), t299656, uint32_t(6)); }); });
{ double y_122312 = ((num(h4_122310) * 0.45) - 0.1);
for (; (y_122312 > (-0.1)); (void)(y_122312 = (y_122312 - 0.1))) {
(void)({ const Value t299658 = p_122308; ({ const Value t299659[] = {listed({listed({Value((-0.1)), Value(y_122312)}), listed({add(w_122309, Value(0.1)), Value(y_122312)})}), TX(18611), Value(0.005)}; invoke(t299658, NM(117), SITE(201909), t299659, uint32_t(3)); }); });
} }
{ double x_122313 = 0.0;
for (; less(Value(x_122313), w_122309, 0); (void)(x_122313 = (x_122313 + 0.2))) {
(void)({ const Value t299661 = p_122308; ({ const Value t299662[] = {listed({listed({Value(x_122313), Value((-0.1))}), listed({Value(x_122313), Value((num(h4_122310) * 0.45))})}), TX(18612), Value(0.005)}; invoke(t299661, NM(117), SITE(201910), t299662, uint32_t(3)); }); });
} }
(void)({ const Value t299663 = p_122308; ({ const Value t299664[] = {Value((-0.1)), Value((num(h4_122310) * 0.45)), add(w_122309, Value(0.2)), Value(0.035), TX(18265), Value(0.0)}; invoke(t299663, NM(61), SITE(201911), t299664, uint32_t(6)); }); });
}
} else {
(void)({ const Value t299665[] = {p_122308, Value((-0.1)), add(w_122309, Value(0.2)), add(h4_122310, Value(0.2)), TX(18613), Value(0.16)}; call(G.planks3_6551, undefined, t299665, uint32_t(6)); });
}
(void)({ const Value t299666 = p_122308; ({ const Value t299667[] = {listed({listed({Value(0.9), add(h4_122310, Value(0.1))}), listed({Value(1.6), add(h4_122310, Value(0.1))}), listed({Value(1.3), Value((-0.1))}), listed({Value(0.3), Value((-0.1))})}), TX(18614), Value(0.0)}; invoke(t299666, NM(124), SITE(201912), t299667, uint32_t(3)); }); });
return undefined;
}
// function 191251
Value w23182(const Call& c) { (void)c;     Value a2_122327 = c[0]; Value b_122328 = c[1]; 
return Value(({ Value t299738 = element(a2_122327, 0.0); (num(t299738) - num(element(b_122328, 0.0))); }));
}
// prices 191670
Value w23242(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_122481 = Value(object());
for (Walk t300301(get(get(get(self, NM(296), SITE(202559)), NM(3851), SITE(202560)), NM(1508), SITE(202561))); t300301.next();) { Value c2_122482 = t300301.now();
if (truthy(({ const Value t300305 = ({ const Value t300302[] = {get(c2_122482, NM(495), SITE(202562))}; call(G.roadable_5796, undefined, t300302, uint32_t(1)); }); !truthy(t300305) ? t300305 : Value(!truthy(({ const Value t300303 = listed({Value(16.0), Value(17.0), Value(18.0)}); ({ const Value t300304[] = {get(c2_122482, NM(495), SITE(202563))}; invoke(t300303, NM(443), SITE(202564), t300304, uint32_t(1)); }); }))); }))) {
(void)({ Value t300308 = get(c2_122482, NM(495), SITE(202567)); ({ const Value t300307 = get(({ Value t300306 = G.CARS6_5720; element(t300306, get(c2_122482, NM(495), SITE(202565))); }), NM(2246), SITE(202566)); put(o_122481, t300308, t300307); t300307; }); });
}
}
return o_122481;
}
// function 191997
Value w23307(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122760 = c[0]; 
(void)({ const Value t300941 = p2_122760; ({ const Value t300942[] = {Value((-0.15)), Value(0.0), Value(0.3), Value(0.035), TX(18823), G.INK23_6658, Value(0.008)}; invoke(t300941, NM(61), SITE(203018), t300942, uint32_t(7)); }); });
(void)({ const Value t300943 = p2_122760; ({ const Value t300944[] = {listed({listed({Value((-0.1)), Value(0.035)}), listed({Value(0.1), Value(0.035)}), listed({Value(0.025), Value(0.48)}), listed({Value((-0.025)), Value(0.48)})}), TX(18824), G.INK23_6658, Value(0.01)}; invoke(t300943, NM(124), SITE(203019), t300944, uint32_t(4)); }); });
(void)({ const Value t300945 = p2_122760; ({ const Value t300946[] = {listed({listed({Value((-0.073)), Value(0.17)}), listed({Value(0.073), Value(0.17)}), listed({Value(0.05), Value(0.3)}), listed({Value((-0.05)), Value(0.3)})}), TX(6411), Value(0.0)}; invoke(t300945, NM(124), SITE(203020), t300946, uint32_t(3)); }); });
return undefined;
}
// function 192179
Value w23350(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122891 = c[0]; 
(void)({ const Value t301190[] = {p2_122891, Value(0.0), Value(1.0), Value(0.74)}; call(G.table10_6672, undefined, t301190, uint32_t(4)); });
(void)({ const Value t301191 = p2_122891; ({ const Value t301192[] = {Value(0.3), Value(0.74), Value(function(w23351, "", 1, {}, 2))}; invoke(t301191, NM(664), SITE(203119), t301192, uint32_t(3)); }); });
(void)({ const Value t301193 = p2_122891; ({ const Value t301194[] = {Value(0.62), Value(0.74), Value(function(w23352, "", 1, {}, 2))}; invoke(t301193, NM(664), SITE(203120), t301194, uint32_t(3)); }); });
return undefined;
}
// back 192305
Value w23368(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_122938 = c.fn->held_()[0];  Value p_122940 = c[0]; 
(void)({ const Value t301341[] = {p_122940, Value((-0.1)), W9_122938, Value(0.36), Value(object())}; call(G.rail3_6670, undefined, t301341, uint32_t(5)); });
return undefined;
}
// at19 192433
Value w23395(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_123011 = c.fn->held_()[0];  Value f3_123013 = c[0]; 
return ({ const Value t301513 = p_123011; ({ const Value t301514[] = {Value(0.0), get(self, NM(368), SITE(203291)), f3_123013}; invoke(t301513, NM(81), SITE(203292), t301514, uint32_t(3)); }); });
}
// function 192709
Value w23445(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return (truthy(get(self, NM(113), SITE(203627))) ? ({ const Value t301856 = self; invoke(t301856, NM(1103), SITE(203625), nullptr, uint32_t(0)); }) : ({ const Value t301857 = self; ({ const Value t301858[] = {Value(true)}; invoke(t301857, NM(451), SITE(203626), t301858, uint32_t(1)); }); }));
}
// function 193125
Value w23564(const Call& c) { (void)c;      
return TX(2);
}
// function 193180
Value w23598(const Call& c) { Globals& G = *now_; (void)c;     Value t_123414 = c[0]; 
return glue({TX(18944), ({ const Value t303062[] = {get(t_123414, NM(107), SITE(204948))}; call(G.h3_6722, undefined, t303062, uint32_t(1)); }), TX(18943), (truthy(lengthOf(get(t_123414, NM(855), SITE(204952)), SITE(204953))) ? glue({TX(19116), ({ const Value t303065 = ({ const Value t303063 = get(t_123414, NM(855), SITE(204949)); ({ const Value t303064[] = {Value(function(w23599, "", 1, {}, 2))}; invoke(t303063, NM(16), SITE(204950), t303064, uint32_t(1)); }); }); ({ const Value t303066[] = {TX(2)}; invoke(t303065, NM(17), SITE(204951), t303066, uint32_t(1)); }); }), TX(2951)}) : TX(19117)), TX(2848)});
}
// hall4 193249
Value w23621(const Call& c) { (void)c;     Value t303291 = c[0]; if (t303291.undef()) t303291 = TX(2); Value where_123461 = t303291; 
return (truthy(({ const Value t303294 = regex(TX(19155), ""); ({ const Value t303295[] = {where_123461}; invoke(t303294, NM(72), SITE(205166), t303295, uint32_t(1)); }); })) ? TX(3160) : (truthy(({ const Value t303292 = regex(TX(19154), ""); ({ const Value t303293[] = {where_123461}; invoke(t303292, NM(72), SITE(205165), t303293, uint32_t(1)); }); })) ? TX(3158) : TX(3122)));
}
// handTo 194277
Value w23719(const Call& c) { Globals& G = *now_; (void)c;     Value to2_123621 = c[0]; Value e_123622 = c[1]; 
(void)(G.passing_6834 = true);
(void)({ const Value t304012 = to2_123621; ({ const Value t304013[] = {({ const Value t304014[] = {TX(5108), made(SHAPE(3275), {get(e_123622, NM(2564), SITE(205824)), get(e_123622, NM(2559), SITE(205825)), get(e_123622, NM(2560), SITE(205826)), get(e_123622, NM(2676), SITE(205827)), Value(true)})}; construct(global(NM(2680), SITE(205828)), t304014, uint32_t(2)); })}; invoke(t304012, NM(2608), SITE(205829), t304013, uint32_t(1)); }); });
(void)(G.passing_6834 = false);
return undefined;
}
// tag 195453
Value w23960(const Call& c) { Globals& G = *now_; (void)c;     Value b_123924 = c[0]; 
Value n3_123925 = ({ const Value t305360 = ({ const Value t305358 = b_123924; ({ const Value t305359[] = {TX(64)}; invoke(t305358, NM(4500), SITE(207073), t305359, uint32_t(1)); }); }); truthy(t305360) ? t305360 : get(b_123924, NM(109), SITE(207074)); });
if (truthy(({ const Value t305367 = ({ const bool t305366 = !truthy(n3_123925); t305366 ? Value(t305366) : ({ const Value t305365 = ({ const Value t305361 = get(G.body2_6737, NM(18), SITE(207075)); ({ const Value t305362[] = {TX(19686)}; invoke(t305361, NM(2082), SITE(207076), t305362, uint32_t(1)); }); }); !truthy(t305365) ? t305365 : ({ const Value t305363 = get(b_123924, NM(18), SITE(207077)); ({ const Value t305364[] = {TX(63)}; invoke(t305363, NM(2082), SITE(207078), t305364, uint32_t(1)); }); }); }); }); truthy(t305367) ? t305367 : Value((equal(get(b_123924, NM(80), SITE(207079)), TX(14423)) && ((G.often2_7047 = (G.often2_7047 + 1.0)) > 2.0))); }))) {
return undefined;
}
(void)(G.tagged_7046 = b_123924);
(void)({ const Value t305368 = n3_123925; set(G.TAG2_7044, NM(109), t305368, SITE(207080)); t305368; });
(void)({ const bool t305369 = false; set(G.TAG2_7044, NM(1158), Value(t305369), SITE(207081)); t305369; });
Value r4_123926 = ({ const Value t305370 = b_123924; invoke(t305370, NM(11), SITE(207082), nullptr, uint32_t(0)); }); Value q2_123927 = ({ const Value t305371 = G.TAG2_7044; invoke(t305371, NM(11), SITE(207083), nullptr, uint32_t(0)); });
(void)({ Value t305377 = get(G.TAG2_7044, NM(22), SITE(207089)); ({ const Value t305376 = add(Value(Jmax(6.0, ({ double t305375 = (({ Value t305372 = global(NM(9), SITE(207084)); (num(t305372) - num(get(q2_123927, NM(29), SITE(207085)))); }) - 6.0); Jmin(t305375, (({ Value t305374 = ({ Value t305373 = get(r4_123926, NM(12), SITE(207086)); add(t305373, get(r4_123926, NM(595), SITE(207087))); }); (num(t305374) - num(get(q2_123927, NM(29), SITE(207088)))); }) / 2.0)); }))), TX(8)); set(t305377, NM(12), t305376, SITE(207090)); t305376; }); });
(void)({ Value t305380 = get(G.TAG2_7044, NM(22), SITE(207093)); ({ const Value t305379 = add(Value(Jmax(6.0, (({ Value t305378 = get(r4_123926, NM(13), SITE(207091)); (num(t305378) - num(get(q2_123927, NM(42), SITE(207092)))); }) - 8.0))), TX(8)); set(t305380, NM(13), t305379, SITE(207094)); t305379; }); });
(void)(G.tagT_7045 = ({ const Value t305381[] = {G.untag_7048, Value(1600.0)}; call(global(NM(223), SITE(207095)), undefined, t305381, uint32_t(2)); }));
return undefined;
}
// function 195921
Value w24026(const Call& c) { Globals& G = *now_; (void)c;     Value e_124001 = c[0]; 
if (truthy(({ const bool t305936 = equal(get(get(e_124001, NM(3870), SITE(207532)), NM(80), SITE(207533)), TX(19726)); !t305936 ? Value(t305936) : ({ const Value t305934 = G.evening2_6999; ({ const Value t305935[] = {get(get(e_124001, NM(3870), SITE(207534)), NM(114), SITE(207535))}; invoke(t305934, NM(4507), SITE(207536), t305935, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t305937 = get(e_124001, NM(3870), SITE(207537)); invoke(t305937, NM(1399), SITE(207538), nullptr, uint32_t(0)); });
(void)f6862(TX(3026), Value(true));
}
}
return undefined;
}
// fuelTo 196246
Value w24105(const Call& c) { Globals& G = *now_; (void)c;     Value c2_124071 = c[0]; 
return ({ const Value t306163[] = {made(SHAPE(3293), {get(get(G.S43_6763, NM(1137), SITE(207767)), NM(2002), SITE(207768)), get(get(G.S43_6763, NM(1137), SITE(207769)), NM(2011), SITE(207770)), get(get(get(G.S43_6763, NM(1137), SITE(207771)), NM(775), SITE(207772)), NM(130), SITE(207773))}), get(c2_124071, NM(85), SITE(207774))}; call(G.raceFuel_5231, undefined, t306163, uint32_t(2)); });
}
// function 196422
Value w24113(const Call& c) { Globals& G = *now_; (void)c;   const Value i_124079 = c.fn->held_()[0];  Value c2_124082 = c[0]; 
return Value(({ Value t306188 = get(c2_124082, NM(104), SITE(207794)); equal(t306188, get(element(G.COURSES_5284, i_124079), NM(104), SITE(207795))); }));
}
// hold3 196642
Value w24156(const Call& c) { (void)c;     Value down5_124142 = c[0]; Value up6_124143 = c[1]; 
return made(SHAPE(3295), {down5_124142, up6_124143});
}
// higher 197034
Value w24220(const Call& c) { Globals& G = *now_; (void)c;     Value t_124194 = c[0]; Value am_124195 = c[1]; 
return (less(get(t_124194, NM(38), SITE(208169)), Value(0.0), 0) ? TX(19791) : (truthy(am_124195) ? TX(5295) : (equal(get(t_124194, NM(38), SITE(208168)), Value(0.0)) ? TX(19793) : (truthy(call(G.pro_6848, undefined, nullptr, uint32_t(0))) ? (truthy(call(G.starts_6851, undefined, nullptr, uint32_t(0))) ? (truthy(({ const Value t306751 = G.footOnly_6849; !truthy(t306751) ? t306751 : Value(less(get(G.S43_6763, NM(2137), SITE(208167)), Value(0.5), 1)); })) ? TX(19794) : TX(5161)) : TX(19795)) : TX(19661)))));
}
// function 197648
Value w24236(const Call& c) { (void)c;     Value q2_124227 = c[0]; 
return (truthy(({ Value t306861; t306861 = ({ const Value t306862 = get(q2_124227, NM(1595), SITE(208323)); if (t306862.none()) goto L306860; get(t306862, NM(2630), SITE(208324)); }); L306860: t306861; })) ? get(get(get(q2_124227, NM(1595), SITE(208317)), NM(746), SITE(208318)), NM(3), SITE(208319)) : get(get(get(q2_124227, NM(103), SITE(208320)), NM(746), SITE(208321)), NM(3), SITE(208322)));
}
void endOf28() {}
extern const Place PLACES28[] = {{(const void*)w75, "loads.js:50 function"},
{(const void*)f120, "traffic.js:350 freight"},
{(const void*)f139, "traffic.js:522 fend"},
{(const void*)f149, "eight.js:5 line2"},
{(const void*)f232, "carpipes.js:34 tip"},
{(const void*)f316, "carart.js:1526 coatOf3"},
{(const void*)w389, "townfolk.js:32 function"},
{(const void*)w394, "townfolk.js:46 function"},
{(const void*)w464, "mould.js:35 function"},
{(const void*)w465, "mould.js:36 bezierCurveTo"},
{(const void*)w474, "mould.js:44 function"},
{(const void*)w503, "germanykit.js:32 shine"},
{(const void*)f528, "waterface.js:33 off3"},
{(const void*)w545, "germanyview.js:108 function"},
{(const void*)w569, "germanydom.js:26 function"},
{(const void*)f592, "alpsview.js:27 Y"},
{(const void*)f605, "alpsview.js:184 H7"},
{(const void*)f632, "germanyland.js:113 townhouse"},
{(const void*)w651, "bends.js:11 raceBends"},
{(const void*)w733, "road.js:168 function"},
{(const void*)f755, "road.js:34 levelOf2"},
{(const void*)f812, "road.js:218 each4"},
{(const void*)f923, "townlight.js:24 one11"},
{(const void*)w924, "townlight.js:24 function"},
{(const void*)f1090, "fauna.js:196 on14"},
{(const void*)f1103, "fauna.js:275 tint4"},
{(const void*)g1629, "stationwild.js:56 function"}, {(const void*)w1629, "stationwild.js:56 function"},
{(const void*)w1640, "stationwild.js:59 function"},
{(const void*)w1663, "stationwild.js:64 function"},
{(const void*)w1829, "stationmoon.js:16 function"},
{(const void*)f1977, "clouds.js:53 recipe"},
{(const void*)w1998, "clouds.js:271 function"},
{(const void*)w2041, "shopwrecks.js:30 function"},
{(const void*)w2073, "roadcut.js:19 function"},
{(const void*)w2125, "roadpaint.js:27 function"},
{(const void*)w2193, "roadpaint.js:86 function"},
{(const void*)f2256, "lightview.js:38 rimmed2"},
{(const void*)w2310, "roadview.js:406 function"},
{(const void*)f2369, "roadview.js:508 r4"},
{(const void*)w2398, "roadview.js:569 function"},
{(const void*)f2427, "roadview.js:608 h5"},
{(const void*)f2594, "roadview.js:214 kit5"},
{(const void*)f2654, "roadview.js:344 part_"},
{(const void*)f2660, "roadview.js:689 RZ"},
{(const void*)w2828, "nevadaland.js:45 function"},
{(const void*)f2913, "nevadacanyon.js:41 r4"},
{(const void*)f2976, "africahouses.js:31 l"},
{(const void*)f3047, "stalls.js:41 basket2"},
{(const void*)f3077, "asiaview.js:101 h4"},
{(const void*)w3122, "asiaview.js:189 function"},
{(const void*)f3140, "asiaview.js:418 f3"},
{(const void*)w3260, "asiabazaar.js:47 function"},
{(const void*)f3288, "floridaview.js:218 airboat"},
{(const void*)f3359, "floridaplaces.js:140 seacow"},
{(const void*)w3367, "grains.js:7 fly2"},
{(const void*)w3469, "mooncity.js:107 function"},
{(const void*)w3603, "mooncity.js:247 paint"},
{(const void*)f3620, "moonsky.js:35 lightOn"},
{(const void*)f3723, "dreamview.js:97 at19"},
{(const void*)f3766, "japankit.js:158 wob"},
{(const void*)f3785, "japankit.js:184 r4"},
{(const void*)w3818, "japantokyo.js:95 function"},
{(const void*)w3903, "japantokyo.js:226 function"},
{(const void*)f3984, "japanplaces.js:6 r4"},
{(const void*)f4000, "japanroad.js:21 masts"},
{(const void*)f4014, "japancars.js:22 dress6"}, {(const void*)w4014, "japancars.js:22 dress6"},
{(const void*)w4136, "earth.js:74 function"},
{(const void*)w4356, "gallery.js:17 function"},
{(const void*)w4456, "sites.js:315 function"},
{(const void*)f4635, "form3.js:153 w"},
{(const void*)f4721, "houses.js:11 mould"},
{(const void*)f4726, "houses.js:15 settle"},
{(const void*)f4787, "loose.js:32 hash3"},
{(const void*)f4815, "meet.js:7 meet"}, {(const void*)w4815, "meet.js:7 meet"},
{(const void*)f4888, "meet.js:127 V5"},
{(const void*)f4889, "meet.js:127 Q6"},
{(const void*)f4924, "lines.js:10 w"},
{(const void*)w4956, "skyline.js:14 function"},
{(const void*)f4971, "cliffs.js:17 tone3"},
{(const void*)f5018, "skin.js:18 px3"},
{(const void*)f5108, "solid.js:55 paint4"},
{(const void*)w5155, "solid.js:80 function"},
{(const void*)w5216, "solid.js:135 function"},
{(const void*)w5286, "rows.js:11 function"},
{(const void*)w5347, "fork.js:16 function"},
{(const void*)f5385, "strip.js:8 glyph"},
{(const void*)w5432, "together.js:19 listen"},
{(const void*)w5502, "board.js:83 function"},
{(const void*)f5596, "builder.js:14 next3"},
{(const void*)w5602, "builder.js:15 function"},
{(const void*)w5605, "builder.js:15 function"},
{(const void*)w5618, "builder.js:38 rumour"},
{(const void*)w5622, "builder.js:41 function"},
{(const void*)w5667, "story.js:524 standing3"},
{(const void*)w5705, "story.js:588 standing"},
{(const void*)w5833, "career.js:426 function"},
{(const void*)f5900, "career.js:750 simOf"}, {(const void*)w5900, "career.js:750 simOf"},
{(const void*)w6017, "shopyard.js:7 function"},
{(const void*)w6033, "shoprudy.js:25 function"},
{(const void*)f6091, "shopmarta.js:10 put7"},
{(const void*)w6103, "shopmarta.js:22 function"},
{(const void*)w6112, "shopunder.js:17 at"},
{(const void*)w6143, "shopunder.js:49 function"},
{(const void*)w6149, "shopollie.js:53 function"},
{(const void*)w6205, "shopollie.js:132 function"},
{(const void*)f6222, "shopdrive.js:17 plan7"}, {(const void*)w6222, "shopdrive.js:17 plan7"},
{(const void*)w6226, "shopdrive.js:31 function"},
{(const void*)w6258, "shopdrive.js:48 function"},
{(const void*)w6358, "shopshed.js:123 function"},
{(const void*)w6384, "shopshed.js:145 function"},
{(const void*)w6417, "shopshed.js:201 fx"},
{(const void*)w6455, "shopshed.js:247 at"},
{(const void*)w6473, "shopshed.js:263 function"},
{(const void*)w6495, "shopshed.js:280 function"},
{(const void*)w6554, "shopacts.js:23 function"},
{(const void*)w6604, "shopacts.js:91 function"},
{(const void*)w6635, "shopacts.js:158 view"},
{(const void*)w6639, "shopacts.js:162 function"},
{(const void*)f6712, "shopbig.js:12 start2"},
{(const void*)w6944, "clocks.js:1 tank"},
{(const void*)w6998, "draw.js:119 function"},
{(const void*)w7000, "draw.js:122 setCar"},
{(const void*)f7159, "dials2.js:15 wide4"},
{(const void*)w7225, "dials2.js:183 function"},
{(const void*)w7231, "dials2.js:198 back"},
{(const void*)w7301, "dials2.js:374 function"},
{(const void*)w7313, "dials2.js:399 function"},
{(const void*)w7331, "dials2.js:438 live"},
{(const void*)w7336, "dials2.js:453 max"},
{(const void*)w7337, "dials2.js:454 back"},
{(const void*)w7668, "clocks.js:8 function"},
{(const void*)w7790, "clocks.js:328 function"},
{(const void*)w7804, "report.js:14 open"},
{(const void*)w7807, "report.js:16 function"},
{(const void*)w7922, "motion.js:98 trailOf"},
{(const void*)w7952, "paint.js:6 function"},
{(const void*)w8200, "traffic.js:274 back"},
{(const void*)w8259, "traffic.js:371 nose"},
{(const void*)w8298, "traffic.js:460 nose"},
{(const void*)w8430, "traffic.js:660 function"},
{(const void*)w8507, "eight.js:536 front"},
{(const void*)w8553, "bones.js:5 cross"},
{(const void*)w8848, "street.js:7 box5"},
{(const void*)w8869, "street.js:181 front"},
{(const void*)w8898, "street.js:445 front"},
{(const void*)f8955, "icons.js:308 p"},
{(const void*)w9046, "cars3.js:396 draw"},
{(const void*)w9051, "cars3.js:441 dash"},
{(const void*)w9070, "cars2.js:169 function"},
{(const void*)w9097, "cars2.js:441 draw"},
{(const void*)w9100, "groupc.js:5 bulb"},
{(const void*)w9119, "groupc.js:139 draw"},
{(const void*)w9138, "hoods.js:20 function"},
{(const void*)w9143, "hoods.js:28 two3"},
{(const void*)w9372, "peoples.js:21 vn"},
{(const void*)f9481, "townside.js:61 band7"}, {(const void*)w9481, "townside.js:61 band7"},
{(const void*)w9483, "townside.js:64 function"},
{(const void*)w9490, "townside.js:76 edge7"},
{(const void*)w9493, "townside.js:80 function"},
{(const void*)w9563, "water.js:57 function"},
{(const void*)w9642, "germanchurches.js:9 apse"},
{(const void*)w9685, "germanydom.js:42 promenade"},
{(const void*)w9738, "pumproofs.js:24 alps"},
{(const void*)w9865, "alpsview.js:61 function"},
{(const void*)f9868, "alpsview.js:63 green5"}, {(const void*)w9868, "alpsview.js:63 green5"},
{(const void*)w9924, "alpsview.js:147 alphorn"},
{(const void*)w9939, "alpsview.js:161 climbers"},
{(const void*)w10037, "germanysights.js:177 function"},
{(const void*)w10098, "germanyland.js:78 function"},
{(const void*)w10136, "germanyregions.js:8 species"},
{(const void*)w10229, "europe.js:23 birch"},
{(const void*)w10371, "roadhorn.js:66 function"},
{(const void*)w10420, "roadfast.js:66 plan"},
{(const void*)w10588, "roadhand.js:138 way"},
{(const void*)f10805, "roadage.js:105 on14"}, {(const void*)w10805, "roadage.js:105 on14"},
{(const void*)w10912, "figure.js:60 sitguitar"},
{(const void*)w11062, "roadside.js:31 ground"},
{(const void*)w11130, "roadyard.js:77 step"},
{(const void*)w11153, "stationroom.js:22 function"},
{(const void*)f11171, "stationroom.js:46 most2"},
{(const void*)f11211, "stationkinds.js:109 neon"},
{(const void*)w11324, "stationlocal.js:27 function"},
{(const void*)g11391, "stationplays.js:91 function"}, {(const void*)w11391, "stationplays.js:91 function"},
{(const void*)g11398, "stationplays.js:96 function"}, {(const void*)w11398, "stationplays.js:96 function"},
{(const void*)w11590, "stationlife.js:183 spot"},
{(const void*)w11633, "stationlife.js:233 clothes"},
{(const void*)w11667, "stationlife.js:263 cooler"},
{(const void*)w11738, "africabeasts.js:123 draw"},
{(const void*)w11752, "roadherd.js:40 soon2"},
{(const void*)w11801, "shopthings.js:1 drainer"},
{(const void*)w11820, "shopthings.js:1 mouse"},
{(const void*)w12030, "wild.js:56 chair"},
{(const void*)w12091, "wild.js:150 foot8"},
{(const void*)w12154, "weatherview.js:177 stones"},
{(const void*)w12192, "shopthings.js:54 function"},
{(const void*)w12262, "shopthings.js:140 brick"},
{(const void*)w12419, "light.js:147 lampAt"},
{(const void*)w12546, "alpssights.js:37 isola"},
{(const void*)w12553, "alpssights.js:46 cograil"},
{(const void*)f12634, "alpsvillage.js:69 P15"},
{(const void*)w12715, "alpsregions.js:32 species"},
{(const void*)w12772, "alpslittles.js:75 icerink"},
{(const void*)w12868, "nevadaview.js:156 night_"},
{(const void*)w12944, "nevadaview.js:282 function"},
{(const void*)w12987, "nevadaland.js:6 function"},
{(const void*)w12998, "nevadaland.js:20 reservoir"},
{(const void*)w13022, "nevadaland.js:72 function"},
{(const void*)w13075, "nevadaregions.js:40 species"},
{(const void*)w13127, "nevadasights.js:22 function"},
{(const void*)w13143, "nevadasights.js:40 function"},
{(const void*)w13160, "nevadasights.js:57 function"},
{(const void*)w13228, "nevadasights.js:135 smelter"},
{(const void*)w13356, "nevadalittles.js:127 roadcyclists"},
{(const void*)w13362, "nevadalittles.js:132 basesign"},
{(const void*)w13398, "nevadalittles.js:174 tractorold"},
{(const void*)w13423, "nevadacity.js:14 ring2"},
{(const void*)w13483, "nevada.js:22 snow"},
{(const void*)w13715, "africaview.js:39 windpump"},
{(const void*)w13726, "africaview.js:50 hippos"},
{(const void*)w13728, "africaview.js:54 ferry"},
{(const void*)w13764, "africaview.js:149 look2"},
{(const void*)w13791, "stalls.js:18 function"},
{(const void*)w13848, "africamarket.js:35 function"},
{(const void*)w13868, "africamarket.js:58 function"},
{(const void*)w14002, "asiaview.js:317 fleet"},
{(const void*)w14019, "asiaview.js:343 rear"},
{(const void*)w14091, "asiaplaces.js:22 coneAt"},
{(const void*)w14093, "asiaplaces.js:25 knolls"},
{(const void*)w14107, "asiaplaces.js:159 function"},
{(const void*)f14151, "asiaplaces.js:201 at19"},
{(const void*)w14155, "asiaplaces.js:208 villagemosque"},
{(const void*)w14253, "africaplaces.js:158 citygate"},
{(const void*)w14330, "africa.js:14 function"},
{(const void*)w14351, "africa.js:62 dry"},
{(const void*)w14378, "africa.js:161 species"},
{(const void*)w14450, "asiabazaar.js:75 tapthe"},
{(const void*)w14529, "floridaview.js:27 sawgrass"},
{(const void*)w14696, "floridaview.js:351 room"},
{(const void*)w14715, "floridaplaces.js:16 grid"},
{(const void*)w14813, "floridaplaces.js:218 function"},
{(const void*)f14907, "floridacity.js:42 r4"},
{(const void*)w14954, "florida.js:68 function"},
{(const void*)w15015, "moonplace.js:28 hallAt"},
{(const void*)w15021, "moonplace.js:39 lampOf"},
{(const void*)w15233, "mooncity.js:183 function"},
{(const void*)w15282, "moonlockview.js:34 panelAt"},
{(const void*)w15358, "moonstation.js:71 shop"},
{(const void*)w15454, "dream.js:17 laid"},
{(const void*)w15489, "japankit.js:21 function"},
{(const void*)w15510, "japankit.js:82 chochin"},
{(const void*)w15565, "japantokyo.js:25 can3"},
{(const void*)w15638, "japanplaces.js:18 grove"},
{(const void*)w15899, "japan.js:11 city3"},
{(const void*)w16002, "stamps.js:39 clip"},
{(const void*)w16025, "stamps.js:78 function"},
{(const void*)w16042, "bridges.js:36 function"},
{(const void*)w16068, "gorge.js:32 stood"},
{(const void*)w16070, "gorge.js:36 kindAt2"},
{(const void*)w16126, "roofs.js:75 function"},
{(const void*)f16179, "rails.js:34 D11"},
{(const void*)w16187, "rails.js:57 draw"},
{(const void*)w16294, "sites.js:116 palm"},
{(const void*)f16295, "sites.js:116 q2"},
{(const void*)w16306, "sites.js:134 drums"},
{(const void*)w16323, "sites.js:144 function"},
{(const void*)w16327, "sites.js:146 function"},
{(const void*)w16346, "sites.js:189 up"},
{(const void*)f16356, "sites.js:214 free4"},
{(const void*)w16408, "stop.js:14 tools"},
{(const void*)f16557, "moon.js:111 at19"}, {(const void*)w16557, "moon.js:111 at19"},
{(const void*)w16745, "form3.js:11 lum"},
{(const void*)w16916, "scene.js:57 left0"},
{(const void*)w16966, "scene.js:154 water"},
{(const void*)w17067, "scene.js:242 function"},
{(const void*)w17096, "scene.js:278 function"},
{(const void*)w17177, "scene.js:371 function"},
{(const void*)f17221, "scene.js:432 u"}, {(const void*)w17221, "scene.js:432 u"},
{(const void*)w17384, "out.js:56 function"},
{(const void*)f17503, "moonview.js:23 face7"},
{(const void*)w17535, "moonview.js:96 function"},
{(const void*)w17593, "others.js:23 constructor"},
{(const void*)w17614, "others.js:61 beam2"},
{(const void*)w17618, "others.js:72 pair"},
{(const void*)w17658, "hall.js:10 function"},
{(const void*)w17693, "view.js:55 function"},
{(const void*)w17717, "view.js:78 function"},
{(const void*)w17777, "view.js:197 moths"},
{(const void*)w17821, "cab.js:66 function"},
{(const void*)f18266, "garage.js:35 settle5"}, {(const void*)w18266, "garage.js:35 settle5"},
{(const void*)f18279, "garage.js:50 set8"},
{(const void*)w18330, "body.js:7 lossOf"},
{(const void*)w18484, "evening.js:67 beside"},
{(const void*)w18533, "crowd.js:154 function"},
{(const void*)w18607, "surroundlife.js:6 up3"},
{(const void*)w18636, "surroundlife.js:34 function"},
{(const void*)w18860, "surround.js:59 function"},
{(const void*)w18986, "surround.js:186 at"},
{(const void*)w19041, "surround.js:262 function"},
{(const void*)w19173, "station.js:240 function"},
{(const void*)f19229, "announcer.js:62 of4"},
{(const void*)w19235, "announcer.js:64 function"},
{(const void*)w19327, "stage.js:58 boots"},
{(const void*)w19418, "venue.js:66 grade"},
{(const void*)w19549, "roaddock.js:11 clamp28"},
{(const void*)w19622, "reins.js:6 clamp31"},
{(const void*)w19666, "jolt.js:24 function"},
{(const void*)w19785, "tour.js:256 function"},
{(const void*)f19802, "tour.js:291 wide_"},
{(const void*)w19821, "tour.js:316 function"},
{(const void*)w19832, "tilt.js:21 step"},
{(const void*)w19879, "hello.js:43 function"},
{(const void*)f19905, "hello.js:102 ball4"},
{(const void*)w19962, "rumble.js:38 send"},
{(const void*)w19970, "track.js:28 gridOf"},
{(const void*)w20115, "story.js:149 act"},
{(const void*)w20148, "story.js:220 ask"},
{(const void*)w20316, "story.js:507 function"},
{(const void*)w20502, "career.js:412 function"},
{(const void*)w20516, "career.js:466 classFor"},
{(const void*)w20650, "career.js:581 part"},
{(const void*)w20733, "career.js:697 guestFor"},
{(const void*)w20790, "career.js:970 function"},
{(const void*)w20812, "career.js:997 function"},
{(const void*)w20913, "career.js:1055 function"},
{(const void*)w20996, "careerrun.js:99 function"},
{(const void*)w21058, "shoprudy.js:71 function"},
{(const void*)w21086, "shopcar.js:33 function"},
{(const void*)w21094, "shopcar.js:40 function"},
{(const void*)w21155, "shopollie.js:1 PARK"},
{(const void*)w21188, "shopunder.js:14 lies2"},
{(const void*)w21238, "shopollie.js:101 function"},
{(const void*)w21302, "shopollie.js:178 function"},
{(const void*)w21310, "shopollie.js:181 function"},
{(const void*)w21390, "shopdrive.js:6 function"},
{(const void*)w21405, "shopdrive.js:60 function"},
{(const void*)w21450, "shophome.js:30 function"},
{(const void*)w21505, "shophome.js:100 function"},
{(const void*)w21567, "shophome.js:148 function"},
{(const void*)w21633, "shopshed.js:98 hazy"},
{(const void*)w21669, "shopshed.js:154 ghost"},
{(const void*)w21722, "shopacts.js:169 function"},
{(const void*)w21919, "shopsound.js:36 tune"},
{(const void*)w22056, "shopview.js:18 tick"},
{(const void*)w22130, "shopdeal.js:60 function"},
{(const void*)w22154, "shopbig.js:9 spot6"},
{(const void*)w22174, "shopbig.js:65 play"},
{(const void*)w22187, "shopfilm.js:35 constructor"},
{(const void*)w22554, "weekcard.js:41 fore"},
{(const void*)w22557, "weekcard.js:51 bar3"},
{(const void*)w22594, "weekcard.js:95 function"},
{(const void*)w22595, "weekcard.js:95 function"},
{(const void*)w22640, "weekcard.js:126 phorn"},
{(const void*)w22663, "weekcard.js:141 torch"},
{(const void*)w22671, "weekcard.js:146 function"},
{(const void*)w22687, "weekcard.js:155 film"},
{(const void*)w22819, "storyart.js:63 back"},
{(const void*)w22945, "storyart.js:133 linenight"},
{(const void*)w22994, "storyart.js:164 boards11"},
{(const void*)w23143, "storyart.js:220 function"},
{(const void*)w23159, "storyart.js:228 over"},
{(const void*)w23167, "storyart.js:230 function"},
{(const void*)w23176, "storyart.js:232 function"},
{(const void*)w23182, "storyart.js:247 function"},
{(const void*)w23242, "roadpages.js:25 prices"},
{(const void*)w23307, "roadcards.js:52 function"},
{(const void*)w23350, "roadcards.js:81 function"},
{(const void*)w23368, "roadcards.js:98 back"},
{(const void*)w23395, "roadcards.js:119 at19"},
{(const void*)w23445, "careerview.js:104 function"},
{(const void*)w23564, "careerview.js:230 function"},
{(const void*)w23598, "careerview.js:265 function"},
{(const void*)w23621, "storyvoice.js:13 hall4"},
{(const void*)w23719, "main.js:237 handTo"},
{(const void*)w23960, "main.js:455 tag"},
{(const void*)w24026, "main.js:515 function"},
{(const void*)w24105, "main.js:560 fuelTo"},
{(const void*)w24113, "main.js:586 function"},
{(const void*)w24156, "main.js:627 hold3"},
{(const void*)w24220, "main.js:682 higher"},
{(const void*)w24236, "main.js:809 function"},
{(const void*)endOf28, nullptr}};
extern const size_t PLACED28 = sizeof PLACES28 / sizeof(Place);
