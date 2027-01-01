#include "game.hpp"
// apart 9968
Value f35(Value l_8402) { Globals& G = *now_; 
(void)({ const Value t411 = l_8402; ({ const Value t412[] = {Value(function(w36, "", 2, {}, 2))}; invoke(t411, NM(68), SITE(318), t412, uint32_t(1)); }); });
for (Walk t413(l_8402); t413.next();) { Value p_8405 = t413.now();
(void)({ const Value t414 = get(p_8405, NM(139), SITE(319)); set(p_8405, NM(140), t414, SITE(320)); t414; });
}
{ double k_8406 = 0.0;
for (; (k_8406 < 3.0); (k_8406 = (k_8406 + 1.0))) {
{ double i_8407 = 0.0;
for (; ({ double t417 = i_8407; less(Value(t417), lengthOf(l_8402, SITE(321)), 0); }); (i_8407 = (i_8407 + 1.0))) {
{ double j_8408 = (i_8407 + 1.0);
for (; (({ double t419 = j_8408; less(Value(t419), lengthOf(l_8402, SITE(322)), 0); }) && ({ double t421 = ({ Value t420 = get(element(l_8402, j_8408), NM(114), SITE(323)); (num(t420) - num(get(element(l_8402, i_8407), NM(114), SITE(324)))); }); (t421 < G.SOON_392); })); (j_8408 = (j_8408 + 1.0))) {
{
Value p_8409 = element(l_8402, i_8407); Value q2_8410 = element(l_8402, j_8408);
if ((({ Value t422 = get(p_8409, NM(115), SITE(325)); !equal(t422, get(q2_8410, NM(115), SITE(326))); }) || ({ double t423 = std::floor(num(get(p_8409, NM(141), SITE(327)))); (t423 == std::floor(num(get(q2_8410, NM(141), SITE(328))))); }))) {
continue;
}
double e_8411 = ({ Value t424 = get(q2_8410, NM(140), SITE(329)); (num(t424) - num(get(p_8409, NM(140), SITE(330)))); }); double g_8412 = ((std::fabs(e_8411) > 0.000001) ? Jsign(e_8411) : (({ Value t425 = get(p_8409, NM(141), SITE(331)); less(t425, get(q2_8410, NM(141), SITE(332)), 0); }) ? 1.0 : (-1.0))); double d_8413 = (({ Value t426 = get(q2_8410, NM(139), SITE(333)); (num(t426) - num(get(p_8409, NM(139), SITE(334)))); }) * g_8412); double need3_8414 = ({ double t430 = G.ROOM_391; (t430 * num(({ const Value t427[] = {Value(({ double t429 = G.SOON_392; (t429 - std::fabs(({ Value t428 = get(q2_8410, NM(114), SITE(335)); (num(t428) - num(get(p_8409, NM(114), SITE(336)))); }))); })), Value(0.0), Value((G.SOON_392 - 0.6))}; call(G.ease_263, undefined, t427, uint32_t(3)); }))); });
if ((d_8413 >= need3_8414)) {
continue;
}
double m3_8415 = ((need3_8414 - d_8413) * g_8412); double a2_8416 = (({ Value t432 = get(p_8409, NM(142), SITE(338)); equal(t432, ({ 0.0; undefined; })); }) ? 0.0 : (({ Value t431 = get(q2_8410, NM(142), SITE(337)); equal(t431, ({ 0.0; undefined; })); }) ? 1.0 : 0.5));
(void)({ const Value t433 = p_8409; const Value t435 = get(t433, NM(139), SITE(339)); const double t436 = (num(t435) - (m3_8415 * a2_8416)); set(t433, NM(139), Value(t436), SITE(340)); t436; });
(void)({ const Value t437 = p_8409; const Value t439 = get(t437, NM(143), SITE(341)); const double t440 = (num(t439) - ((num(get(p_8409, NM(115), SITE(342))) * m3_8415) * a2_8416)); set(t437, NM(143), Value(t440), SITE(343)); t440; });
(void)({ const Value t441 = q2_8410; const Value t443 = get(t441, NM(139), SITE(344)); const Value t444 = add(t443, Value((m3_8415 * (1.0 - a2_8416)))); set(t441, NM(139), t444, SITE(345)); t444; });
(void)({ const Value t445 = q2_8410; const Value t447 = get(t445, NM(143), SITE(346)); const Value t448 = add(t447, Value(((num(get(q2_8410, NM(115), SITE(347))) * m3_8415) * (1.0 - a2_8416)))); set(t445, NM(143), t448, SITE(348)); t448; });
}
} }
} }
} }
return l_8402;
}
// at18 10001
double f40(double X2_8453, Value m4_8454, Value w_8417, Value side8_8421, bool front6_8435, Value q2_8425) { Globals& G = *now_; 
Value S37_8455 = ({ const Value t476 = w_8417; ({ const Value t477[] = {Value(X2_8453)}; invoke(t476, NM(147), SITE(369), t477, uint32_t(1)); }); }); double k2_8456 = (less(side8_8421, Value(0.0), 0) ? (num(({ const Value t478[] = {S37_8455}; call(G.farOf_279, undefined, t478, uint32_t(1)); })) - 30.0) : (30.0 - num(({ const Value t479[] = {S37_8455}; call(G.nearOf_278, undefined, t479, uint32_t(1)); }))));
return (front6_8435 ? (truthy(get(q2_8425, NM(136), SITE(370))) ? ((k2_8456 + 7.2) + (2.9 * num(m4_8454))) : Jmax((k2_8456 + 2.0), (27.4 - (3.2 * num(m4_8454))))) : ((k2_8456 + 1.5) + (4.2 * num(m4_8454))));
}
// h4 10680
Value f94(Value i_8788, double k_8789, double s2_8765) { Globals& G = *now_; 
return ({ const Value t1015[] = {add(Value((s2_8765 * 131.0)), i_8788), Value(k_8789)}; call(G.hash_264, undefined, t1015, uint32_t(2)); });
}
// chop 12104
Value f184(Value here3_9475, Value t_9476) { Globals& G = *now_; 
double h4_9477 = Jmod((Jmod(num(t_9476), 24.0) + 24.0), 24.0); double day17_9478 = (0.16 + (0.84 * std::exp((-Jpow(((h4_9477 - 14.8) / 4.3), 2.0))))); Value v_9479 = ({ const Value t2015 = get(here3_9475, NM(345), SITE(1329)); !t2015.none() ? t2015 : Value(2.0); }); Value k_9480 = ({ const Value t2016[] = {Value(day17_9478), Value(1.0), ({ const Value t2017[] = {v_9479, Value(5.0), Value(11.0)}; call(G.ease_263, undefined, t2017, uint32_t(3)); })}; call(G.mix3_261, undefined, t2016, uint32_t(3)); });
return ({ const Value t2018[] = {({ const Value t2019[] = {Value(({ double t2021 = (num(v_9479) * num(k_9480)); (t2021 + (0.5 * num(({ const Value t2020 = get(here3_9475, NM(134), SITE(1330)); truthy(t2020) ? t2020 : Value(0.0); })))); })), Value(0.35), Value(10.5)}; call(G.ease_263, undefined, t2019, uint32_t(3)); })}; call(G.clamp4_260, undefined, t2018, uint32_t(1)); });
}
// function 20421
Value w333(const Call& c) { (void)c;     Value i_10700 = c[0]; 
return Value(less(get(i_10700, NM(78), SITE(2936)), Value(4000.0), 1));
}
// put7 20680
Value f356(Value kind4_10954, Value x2_10955, Value o_10956, Value c2_10775, Value items_10818) { if (missing(o_10956)) o_10956 = Value(object()); 
Value it_10957 = ({ Obj* t5216 = object(4); t5216->put(NM(57), kind4_10954); t5216->put(NM(78), add(get(c2_10775, NM(129), SITE(3288)), x2_10955)); t5216->put(NM(7), x2_10955); copyInto(t5216, o_10956); Value{t5216}; });
(void)({ const Value t5217 = items_10818; ({ const Value t5218[] = {it_10957}; invoke(t5217, NM(2), SITE(3289), t5218, uint32_t(1)); }); });
return it_10957;
}
Value w356(const Call& c) { (void)c; const Value c2_10775 = c.fn->held_()[0]; const Value items_10818 = c.fn->held_()[1]; return Value(f356(c[0], c[1], c[2], c2_10775, items_10818)); }
// fuel 20724
Value w371(const Call& c) { (void)c;   const Value taken_10819 = c.fn->held_()[0]; const Value put7_10821 = c.fn->held_()[1]; const Value r_10777 = c.fn->held_()[2]; const Value c2_10775 = c.fn->held_()[3]; Box* NAMES14_10711 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value items_10818 = c.fn->held_()[5];  Value x2_10990 = c[0]; Value over24_10991 = c[1]; 
(void)({ const Value t5286 = taken_10819; ({ const Value t5287[] = {listed({Value((num(x2_10990) - 1100.0)), add(x2_10990, Value(350.0))})}; invoke(t5286, NM(2), SITE(3339), t5287, uint32_t(1)); }); });
(void)f356(TX(41), x2_10990, made(SHAPE(68), {f412(r_10777, get(c2_10775, NM(120), SITE(3340)), NAMES14_10711), TX(228), get(c2_10775, NM(120), SITE(3341)), over24_10991, Value(std::floor((num(call(r_10777, undefined, nullptr, uint32_t(0))) * 1000000.0))), TX(2), Value((Jround((num(add(Value(1.72), ({ const Value t5288 = r_10777; ({ const Value t5289[] = {Value((-0.05)), Value(0.05)}; invoke(t5288, NM(419), SITE(3342), t5289, uint32_t(2)); }); }))) * 1000.0)) / 1000.0))}), c2_10775, items_10818);
return undefined;
}
// h4 20858
Value f397(double e_11083, Value i_11084, Box* seed2_10706, Value out10_11072) { Globals& G = *now_; 
return ({ const Value t5342[] = {seed2_10706->v, Value((1360.0 + e_11083)), get(out10_11072, NM(50), SITE(3379)), i_11084}; call(G.hash_264, undefined, t5342, uint32_t(4)); });
}
// function 27996
Value w730(const Call& c) { (void)c;   const Value ctx_12832 = c.fn->held_()[0]; const Value rgb12_12870 = c.fn->held_()[1]; const Value base11_12860 = c.fn->held_()[2]; const double fin2_12847 = num(c.fn->held_()[3]); const double u_12858 = num(c.fn->held_()[4]);  Value q2_13209 = c[0]; 
return f697(q2_13209, 1.0, ctx_12832, rgb12_12870, base11_12860, fin2_12847, u_12858);
}
// over5 29024
Value f771(Value c2_13576, Value o_13577, Value x_13578, double y_13579, double m3_13580, double a2_13581, Value dark5_13582, Value time_13583, Value art2_13584, Value line10_13585, Value tone3_13586) { Globals& G = *now_; 
if (!truthy(({ const Value t10483 = ({ const Value t10482 = ({ const Value t10481 = ({ const Value t10480 = ({ const Value t10479 = ({ const Value t10478 = get(o_13577, NM(781), SITE(7020)); truthy(t10478) ? t10478 : get(o_13577, NM(671), SITE(7021)); }); truthy(t10479) ? t10479 : get(o_13577, NM(701), SITE(7022)); }); truthy(t10480) ? t10480 : get(o_13577, NM(780), SITE(7023)); }); truthy(t10481) ? t10481 : get(o_13577, NM(782), SITE(7024)); }); truthy(t10482) ? t10482 : Value(less(get(o_13577, NM(762), SITE(7025)), Value(0.0), 1)); }); truthy(t10483) ? t10483 : get(o_13577, NM(32), SITE(7026)); }))) {
return undefined;
}
Value q2_13587 = (truthy(art2_13584) ? null : get(({ Value t10484 = get(o_13577, NM(164), SITE(7027)); f749(t10484, get(o_13577, NM(758), SITE(7028))); }), NM(387), SITE(7029))); double mid5_13588 = (truthy(art2_13584) ? (num(({ Value t10485 = get(art2_13584, NM(752), SITE(7030)); add(t10485, get(art2_13584, NM(703), SITE(7031))); })) / 2.0) : 0.0); double w_13589 = (1.0 / m3_13580);
(void)({ const Value t10486 = c2_13576; invoke(t10486, NM(35), SITE(7032), nullptr, uint32_t(0)); });
(void)({ const Value t10487 = c2_13576; ({ const Value t10488[] = {x_13578, Value(y_13579)}; invoke(t10487, NM(201), SITE(7033), t10488, uint32_t(2)); }); });
(void)({ const Value t10489 = c2_13576; ({ const Value t10490[] = {Value((-a2_13581))}; invoke(t10489, NM(629), SITE(7034), t10490, uint32_t(1)); }); });
(void)({ const Value t10491 = c2_13576; ({ const Value t10492[] = {Value((num(get(o_13577, NM(145), SITE(7035))) * m3_13580)), Value((-m3_13580))}; invoke(t10491, NM(176), SITE(7036), t10492, uint32_t(2)); }); });
(void)({ const Value t10493 = c2_13576; ({ const Value t10494[] = {Value((-mid5_13588)), Value(0.0)}; invoke(t10493, NM(201), SITE(7037), t10494, uint32_t(2)); }); });
(void)({ const Value t10496 = ({ const Value t10495 = TX(91); set(c2_13576, NM(178), t10495, SITE(7038)); t10495; }); set(c2_13576, NM(177), t10496, SITE(7039)); t10496; });
if (truthy(({ const Value t10498 = art2_13584; !truthy(t10498) ? t10498 : ({ const Value t10497 = get(o_13577, NM(781), SITE(7040)); truthy(t10497) ? t10497 : get(o_13577, NM(671), SITE(7041)); }); }))) {
{
Value x02_13591 = add(({ Value t10499 = get(element(get(art2_13584, NM(597), SITE(7042)), 0.0), NM(7), SITE(7043)); add(t10499, get(element(get(art2_13584, NM(597), SITE(7044)), 0.0), NM(158), SITE(7045))); }), Value(0.16)); double x12_13592 = (({ Value t10501 = get(({ Value t10500 = get(art2_13584, NM(597), SITE(7046)); element(t10500, (num(lengthOf(get(art2_13584, NM(597), SITE(7047)), SITE(7048))) - 1.0)); }), NM(7), SITE(7049)); (num(t10501) - num(get(element(get(art2_13584, NM(597), SITE(7050)), 0.0), NM(158), SITE(7051)))); }) - 0.16); double L5_13593 = (x12_13592 - num(x02_13591)); double h4_13594 = Jmin(0.62, (num(get(art2_13584, NM(42), SITE(7052))) * 0.47)); bool light5_13595 = less(({ const Value t10503 = ({ const Value t10502[] = {get(o_13577, NM(297), SITE(7053))}; call(G.hexOf_1123, undefined, t10502, uint32_t(1)); }); ({ const Value t10504[] = {Value(function(w772, "", 2, {}, 2))}; invoke(t10503, NM(429), SITE(7054), t10504, uint32_t(1)); }); }), Value(400.0), 1); Value col_13596 = ({ const Value t10505 = get(o_13577, NM(779), SITE(7055)); truthy(t10505) ? t10505 : (light5_13595 ? TX(643) : TX(630)); });
(void)({ const Value t10507 = ({ const Value t10506[] = {col_13596}; call(tone3_13586, undefined, t10506, uint32_t(1)); }); set(c2_13576, NM(27), t10507, SITE(7056)); t10507; });
(void)({ const double t10508 = 0.92; set(c2_13576, NM(30), Value(t10508), SITE(7057)); t10508; });
(void)({ const Value t10509 = c2_13576; invoke(t10509, NM(180), SITE(7058), nullptr, uint32_t(0)); });
if (truthy(get(o_13577, NM(671), SITE(7059)))) {
{
(void)({ const Value t10510 = c2_13576; ({ const Value t10511[] = {Value((num(x02_13591) - 0.1)), Value((h4_13594 + 0.02))}; invoke(t10510, NM(187), SITE(7060), t10511, uint32_t(2)); }); });
(void)({ const Value t10512 = c2_13576; ({ const Value t10513[] = {Value((x12_13592 + 0.1)), Value((h4_13594 + 0.05))}; invoke(t10512, NM(186), SITE(7061), t10513, uint32_t(2)); }); });
(void)({ const Value t10514 = c2_13576; ({ const Value t10515[] = {Value((x12_13592 + 0.1)), Value((h4_13594 + 0.13))}; invoke(t10514, NM(186), SITE(7062), t10515, uint32_t(2)); }); });
(void)({ const Value t10516 = c2_13576; ({ const Value t10517[] = {add(x02_13591, Value(0.1)), Value((h4_13594 + 0.14))}; invoke(t10516, NM(186), SITE(7063), t10517, uint32_t(2)); }); });
(void)({ const Value t10518 = c2_13576; ({ const Value t10519[] = {Value((num(x02_13591) - 0.1)), Value((h4_13594 + 0.24))}; invoke(t10518, NM(186), SITE(7064), t10519, uint32_t(2)); }); });
(void)({ const Value t10520 = c2_13576; invoke(t10520, NM(185), SITE(7065), nullptr, uint32_t(0)); });
(void)({ const Value t10521 = c2_13576; ({ const Value t10522[] = {add(x02_13591, Value(0.06)), Value(0.27), Value((L5_13593 - 0.12)), Value(0.1)}; invoke(t10521, NM(245), SITE(7066), t10522, uint32_t(4)); }); });
}
} else {
if (equal(get(o_13577, NM(781), SITE(7067)), Value(1.0))) {
{
(void)({ const Value t10523 = c2_13576; ({ const Value t10524[] = {x02_13591, Value((h4_13594 - 0.2))}; invoke(t10523, NM(187), SITE(7068), t10524, uint32_t(2)); }); });
(void)({ const Value t10525 = c2_13576; ({ const Value t10526[] = {add(x02_13591, Value((L5_13593 * 0.46))), Value((h4_13594 - 0.06))}; invoke(t10525, NM(186), SITE(7069), t10526, uint32_t(2)); }); });
(void)({ const Value t10527 = c2_13576; ({ const Value t10528[] = {add(x02_13591, Value((L5_13593 * 0.4))), Value((h4_13594 + 0.05))}; invoke(t10527, NM(186), SITE(7070), t10528, uint32_t(2)); }); });
(void)({ const Value t10529 = c2_13576; ({ const Value t10530[] = {Value(x12_13592), Value((h4_13594 + 0.02))}; invoke(t10529, NM(186), SITE(7071), t10530, uint32_t(2)); }); });
(void)({ const Value t10531 = c2_13576; ({ const Value t10532[] = {add(x02_13591, Value((L5_13593 * 0.56))), Value((h4_13594 - 0.1))}; invoke(t10531, NM(186), SITE(7072), t10532, uint32_t(2)); }); });
(void)({ const Value t10533 = c2_13576; ({ const Value t10534[] = {add(x02_13591, Value((L5_13593 * 0.62))), Value((h4_13594 - 0.17))}; invoke(t10533, NM(186), SITE(7073), t10534, uint32_t(2)); }); });
(void)({ const Value t10535 = c2_13576; invoke(t10535, NM(185), SITE(7074), nullptr, uint32_t(0)); });
}
} else {
if (equal(get(o_13577, NM(781), SITE(7075)), Value(2.0))) {
{ double i_13599 = 0.0;
for (; (i_13599 < 4.0); (i_13599 = (i_13599 + 1.0))) {
{
Value X_13600 = ({ Value t10537 = add(x02_13591, Value(0.05)); add(t10537, Value((i_13599 * 0.2))); });
(void)({ const Value t10538 = c2_13576; ({ const Value t10539[] = {X_13600, Value((h4_13594 - 0.24))}; invoke(t10538, NM(187), SITE(7076), t10539, uint32_t(2)); }); });
(void)({ const Value t10540 = c2_13576; ({ const Value t10541[] = {add(X_13600, Value(0.1)), Value((h4_13594 - 0.24))}; invoke(t10540, NM(186), SITE(7077), t10541, uint32_t(2)); }); });
(void)({ const Value t10542 = c2_13576; ({ const Value t10543[] = {add(X_13600, Value(0.3)), Value((h4_13594 + 0.06))}; invoke(t10542, NM(186), SITE(7078), t10543, uint32_t(2)); }); });
(void)({ const Value t10544 = c2_13576; ({ const Value t10545[] = {add(X_13600, Value(0.2)), Value((h4_13594 + 0.06))}; invoke(t10544, NM(186), SITE(7079), t10545, uint32_t(2)); }); });
(void)({ const Value t10546 = c2_13576; invoke(t10546, NM(185), SITE(7080), nullptr, uint32_t(0)); });
}
} }
} else {
{
(void)({ const Value t10547 = c2_13576; ({ const Value t10548[] = {Value((x12_13592 + 0.1)), Value((h4_13594 - 0.08))}; invoke(t10547, NM(187), SITE(7081), t10548, uint32_t(2)); }); });
(void)({ const Value t10549 = c2_13576; ({ const Value t10550[] = {add(x02_13591, Value((L5_13593 * 0.6))), Value((h4_13594 + 0.16)), add(x02_13591, Value((L5_13593 * 0.34))), Value((h4_13594 - 0.02))}; invoke(t10549, NM(243), SITE(7082), t10550, uint32_t(4)); }); });
(void)({ const Value t10551 = c2_13576; ({ const Value t10552[] = {add(x02_13591, Value((L5_13593 * 0.18))), Value((h4_13594 - 0.12)), x02_13591, Value((h4_13594 + 0.08))}; invoke(t10551, NM(243), SITE(7083), t10552, uint32_t(4)); }); });
(void)({ const Value t10553 = c2_13576; ({ const Value t10554[] = {add(x02_13591, Value((L5_13593 * 0.2))), Value((h4_13594 - 0.24)), add(x02_13591, Value((L5_13593 * 0.42))), Value((h4_13594 - 0.14))}; invoke(t10553, NM(243), SITE(7084), t10554, uint32_t(4)); }); });
(void)({ const Value t10555 = c2_13576; ({ const Value t10556[] = {add(x02_13591, Value((L5_13593 * 0.66))), Value((h4_13594 - 0.02)), Value((x12_13592 + 0.1)), Value((h4_13594 - 0.08))}; invoke(t10555, NM(243), SITE(7085), t10556, uint32_t(4)); }); });
(void)({ const Value t10557 = c2_13576; invoke(t10557, NM(185), SITE(7086), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t10558 = c2_13576; invoke(t10558, NM(182), SITE(7087), nullptr, uint32_t(0)); });
(void)({ const double t10559 = 1.0; set(c2_13576, NM(30), Value(t10559), SITE(7088)); t10559; });
}
}
if (truthy(({ const Value t10560 = get(o_13577, NM(701), SITE(7089)); !truthy(t10560) ? t10560 : art2_13584; }))) {
{
Value X_13601 = get(art2_13584, NM(703), SITE(7090)); Value h4_13602 = add(get(get(art2_13584, NM(783), SITE(7091)), NM(8), SITE(7092)), Value(0.17));
(void)({ const Value t10561 = line10_13585; set(c2_13576, NM(179), t10561, SITE(7093)); t10561; });
(void)({ const Value t10563 = ({ const Value t10562[] = {get(o_13577, NM(297), SITE(7094))}; call(tone3_13586, undefined, t10562, uint32_t(1)); }); set(c2_13576, NM(27), t10563, SITE(7095)); t10563; });
(void)({ const double t10564 = (1.1 * w_13589); set(c2_13576, NM(183), Value(t10564), SITE(7096)); t10564; });
(void)({ const Value t10565 = c2_13576; invoke(t10565, NM(180), SITE(7097), nullptr, uint32_t(0)); });
(void)({ const Value t10566 = c2_13576; ({ const Value t10567[] = {add(X_13601, Value(0.3)), h4_13602}; invoke(t10566, NM(187), SITE(7098), t10567, uint32_t(2)); }); });
(void)({ const Value t10568 = c2_13576; ({ const Value t10569[] = {add(X_13601, Value(0.22)), add(h4_13602, Value(0.3))}; invoke(t10568, NM(186), SITE(7099), t10569, uint32_t(2)); }); });
(void)({ const Value t10570 = c2_13576; ({ const Value t10571[] = {add(X_13601, Value(0.4)), h4_13602}; invoke(t10570, NM(187), SITE(7100), t10571, uint32_t(2)); }); });
(void)({ const Value t10572 = c2_13576; ({ const Value t10573[] = {add(X_13601, Value(0.34)), add(h4_13602, Value(0.3))}; invoke(t10572, NM(186), SITE(7101), t10573, uint32_t(2)); }); });
(void)({ const Value t10574 = c2_13576; invoke(t10574, NM(184), SITE(7102), nullptr, uint32_t(0)); });
(void)({ const Value t10575 = c2_13576; invoke(t10575, NM(180), SITE(7103), nullptr, uint32_t(0)); });
(void)({ const Value t10576 = c2_13576; ({ const Value t10577[] = {Value((num(X_13601) - 0.02)), add(h4_13602, Value(0.36))}; invoke(t10576, NM(187), SITE(7104), t10577, uint32_t(2)); }); });
(void)({ const Value t10578 = c2_13576; ({ const Value t10579[] = {add(X_13601, Value(0.46)), add(h4_13602, Value(0.28))}; invoke(t10578, NM(186), SITE(7105), t10579, uint32_t(2)); }); });
(void)({ const Value t10580 = c2_13576; ({ const Value t10581[] = {add(X_13601, Value(0.44)), add(h4_13602, Value(0.35))}; invoke(t10580, NM(186), SITE(7106), t10581, uint32_t(2)); }); });
(void)({ const Value t10582 = c2_13576; ({ const Value t10583[] = {X_13601, add(h4_13602, Value(0.43))}; invoke(t10582, NM(186), SITE(7107), t10583, uint32_t(2)); }); });
(void)({ const Value t10584 = c2_13576; invoke(t10584, NM(185), SITE(7108), nullptr, uint32_t(0)); });
(void)({ const Value t10585 = c2_13576; invoke(t10585, NM(182), SITE(7109), nullptr, uint32_t(0)); });
(void)({ const Value t10586 = c2_13576; invoke(t10586, NM(184), SITE(7110), nullptr, uint32_t(0)); });
}
}
Value seat3_13590 = (truthy(art2_13584) ? get(art2_13584, NM(756), SITE(7111)) : made(SHAPE(104), {({ const Value t10590 = ({ Value t10588; t10588 = ({ const Value t10589 = get(q2_13587, NM(756), SITE(7112)); if (t10589.none()) goto L10587; element(t10589, 0.0); }); L10587: t10588; }); !t10590.none() ? t10590 : Value(0.0); }), ({ const Value t10594 = ({ Value t10592; t10592 = ({ const Value t10593 = get(q2_13587, NM(756), SITE(7113)); if (t10593.none()) goto L10591; element(t10593, 1.0); }); L10591: t10592; }); !t10594.none() ? t10594 : Value(1.0); })}));
if ((less(get(o_13577, NM(762), SITE(7114)), Value(0.0), 1) && !({ Value t10595 = get(o_13577, NM(164), SITE(7115)); isIn(t10595, G.RIDER_1086); }))) {
{
(void)({ const Value t10596 = line10_13585; set(c2_13576, NM(179), t10596, SITE(7116)); t10596; });
(void)({ const double t10597 = 0.075; set(c2_13576, NM(183), Value(t10597), SITE(7117)); t10597; });
(void)({ const Value t10598 = c2_13576; invoke(t10598, NM(180), SITE(7118), nullptr, uint32_t(0)); });
(void)({ const Value t10599 = c2_13576; ({ const Value t10600[] = {add(get(seat3_13590, NM(7), SITE(7119)), Value(0.16)), Value((num(get(seat3_13590, NM(8), SITE(7120))) - 0.02))}; invoke(t10599, NM(187), SITE(7121), t10600, uint32_t(2)); }); });
(void)({ const Value t10601 = c2_13576; ({ const Value t10602[] = {add(get(seat3_13590, NM(7), SITE(7122)), Value(0.34)), add(get(seat3_13590, NM(8), SITE(7123)), Value(0.2))}; invoke(t10601, NM(186), SITE(7124), t10602, uint32_t(2)); }); });
(void)({ const Value t10603 = c2_13576; ({ const Value t10604[] = {({ Value t10605 = add(get(seat3_13590, NM(7), SITE(7125)), Value(0.36)); add(t10605, Value((0.09 * std::sin((num(time_13583) * 9.0))))); }), add(get(seat3_13590, NM(8), SITE(7126)), Value(0.5))}; invoke(t10603, NM(186), SITE(7127), t10604, uint32_t(2)); }); });
(void)({ const Value t10606 = c2_13576; invoke(t10606, NM(184), SITE(7128), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t10611 = ({ const Value t10607 = get(o_13577, NM(780), SITE(7129)); !truthy(t10607) ? t10607 : get(o_13577, NM(73), SITE(7130)); }); !truthy(t10611) ? t10611 : ({ Value t10609; t10609 = ({ const Value t10610 = q2_13587; if (t10610.none()) goto L10608; get(t10610, NM(778), SITE(7131)); }); L10608: t10609; }); }))) {
{
const Value t10612 = listOf(get(q2_13587, NM(778), SITE(7132))); Value x02_13603 = element(t10612, 0.0); Value x12_13604 = element(t10612, 1.0); Value h4_13605 = element(t10612, 2.0); Value b_13606 = ({ Value t10613 = get(o_13577, NM(73), SITE(7133)); f767(t10613, time_13583, get(o_13577, NM(50), SITE(7134))); }); Value C22_13607 = ({ Value t10614 = G.COLS_1121; element(t10614, get(o_13577, NM(73), SITE(7135))); }); double l_13608 = ((num(x12_13604) - num(x02_13603)) / 2.0); double k_13609 = Jmax(1.0, (1.4 / (l_13608 * m3_13580)));
{ double i_13610 = 0.0;
for (; (i_13610 < 2.0); (i_13610 = (i_13610 + 1.0))) {
{
Value X_13611 = add(add(x02_13603, Value((i_13610 * l_13608))), Value((l_13608 / 2.0)));
(void)({ const Value t10617 = ({ const Value t10616[] = {element(C22_13607, i_13610), Value((0.3 + (0.7 * num(element(b_13606, i_13610)))))}; call(G.rgba_1122, undefined, t10616, uint32_t(2)); }); set(c2_13576, NM(27), t10617, SITE(7136)); t10617; });
(void)({ const Value t10618 = c2_13576; ({ const Value t10619[] = {Value((num(X_13611) - ((l_13608 * 0.46) * k_13609))), Value((num(h4_13605) - 0.02)), Value(((l_13608 * 0.92) * k_13609)), Value(0.11)}; invoke(t10618, NM(46), SITE(7137), t10619, uint32_t(4)); }); });
if (less(element(b_13606, i_13610), Value(0.05), 1)) {
{
(void)({ const Value t10621 = ({ const Value t10620[] = {listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.85 * num(element(b_13606, i_13610))))}; call(G.rgba_1122, undefined, t10620, uint32_t(2)); }); set(c2_13576, NM(27), t10621, SITE(7138)); t10621; });
(void)({ const Value t10622 = c2_13576; ({ const Value t10623[] = {Value((num(X_13611) - (l_13608 * 0.25))), add(h4_13605, Value(0.01)), Value((l_13608 * 0.5)), Value(0.05)}; invoke(t10622, NM(46), SITE(7139), t10623, uint32_t(4)); }); });
double R5_13612 = ({ double t10624 = (0.5 + (1.1 * num(dark5_13582))); (t10624 * (0.6 + (0.4 * num(element(b_13606, i_13610))))); }); Value g_13613 = ({ const Value t10625 = c2_13576; ({ const Value t10626[] = {X_13611, add(h4_13605, Value(0.04)), Value(0.0), X_13611, add(h4_13605, Value(0.04)), Value(R5_13612)}; invoke(t10625, NM(44), SITE(7140), t10626, uint32_t(6)); }); });
(void)({ const Value t10627 = g_13613; ({ const Value t10628[] = {Value(0.0), ({ const Value t10629[] = {element(C22_13607, i_13610), Value(({ double t10630 = (0.35 + (0.35 * num(dark5_13582))); (t10630 * num(element(b_13606, i_13610))); }))}; call(G.rgba_1122, undefined, t10629, uint32_t(2)); })}; invoke(t10627, NM(45), SITE(7141), t10628, uint32_t(2)); }); });
(void)({ const Value t10631 = g_13613; ({ const Value t10632[] = {Value(1.0), ({ const Value t10633[] = {element(C22_13607, i_13610), Value(0.0)}; call(G.rgba_1122, undefined, t10633, uint32_t(2)); })}; invoke(t10631, NM(45), SITE(7142), t10632, uint32_t(2)); }); });
(void)({ const Value t10634 = g_13613; set(c2_13576, NM(27), t10634, SITE(7143)); t10634; });
(void)({ const Value t10635 = c2_13576; ({ const Value t10636[] = {Value((num(X_13611) - R5_13612)), Value((num(h4_13605) - R5_13612)), Value((R5_13612 * 2.0)), Value((R5_13612 * 2.0))}; invoke(t10635, NM(46), SITE(7144), t10636, uint32_t(4)); }); });
}
}
}
} }
if (truthy(({ const Value t10638 = ({ const bool t10637 = (equal(get(o_13577, NM(73), SITE(7145)), TX(641)) && !truthy(get(o_13577, NM(562), SITE(7146)))); !t10637 ? Value(t10637) : get(q2_13587, NM(287), SITE(7147)); }); !truthy(t10638) ? t10638 : Value(less(element(b_13606, 0.0), Value(0.5), 1)); }))) {
{
(void)({ const Value t10639 = TX(398); set(c2_13576, NM(27), t10639, SITE(7148)); t10639; });
(void)({ const Value t10640 = c2_13576; ({ const Value t10641[] = {Value((num(element(get(q2_13587, NM(287), SITE(7149)), 0.0)) - (2.0 * w_13589))), Value((num(element(get(q2_13587, NM(287), SITE(7150)), 1.0)) - (2.0 * w_13589))), Value((4.0 * w_13589)), Value((4.0 * w_13589))}; invoke(t10640, NM(46), SITE(7151), t10641, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t10642 = get(o_13577, NM(32), SITE(7152)); !truthy(t10642) ? t10642 : Value((Jmod(num(time_13583), 0.8) < 0.4)); }))) {
{
const Value t10643 = listOf((truthy(art2_13584) ? listed({listed({get(art2_13584, NM(703), SITE(7153)), get(get(art2_13584, NM(783), SITE(7154)), NM(8), SITE(7155))}), listed({Value((num(get(art2_13584, NM(752), SITE(7156))) - 0.06)), get(get(art2_13584, NM(784), SITE(7157)), NM(8), SITE(7158))})}) : listed({get(q2_13587, NM(703), SITE(7159)), get(q2_13587, NM(287), SITE(7160))}))); Value e0_13614 = element(t10643, 0.0); Value e1_13615 = element(t10643, 1.0);
(void)({ const Value t10644 = TX(644); set(c2_13576, NM(27), t10644, SITE(7161)); t10644; });
for (Walk t10645(listed({e0_13614, e1_13615})); t10645.next();) { const Value t10646 = listOf(t10645.now()); Value X_13616 = element(t10646, 0.0); Value Y_13617 = element(t10646, 1.0);
(void)({ const Value t10647 = c2_13576; ({ const Value t10648[] = {Value((num(X_13616) - (1.4 * w_13589))), Value(((num(Y_13617) - (1.4 * w_13589)) - 0.06)), Value((2.8 * w_13589)), Value((2.8 * w_13589))}; invoke(t10647, NM(46), SITE(7162), t10648, uint32_t(4)); }); });
}
}
}
if (truthy(get(o_13577, NM(782), SITE(7163)))) {
(void)({ Value t10649 = add(get(seat3_13590, NM(7), SITE(7164)), Value(0.62)); Value t10650 = get(seat3_13590, NM(8), SITE(7165)); f773(c2_13576, t10649, t10650, w_13589, line10_13585, tone3_13586, get(o_13577, NM(782), SITE(7166)), time_13583); });
}
(void)({ const Value t10651 = c2_13576; invoke(t10651, NM(40), SITE(7167), nullptr, uint32_t(0)); });
return undefined;
}
// ratchet 35424
Value w904(const Call& c) { (void)c;   const Value x_14211 = c.fn->held_()[0]; const Value y_14212 = c.fn->held_()[1]; const Value tint4_14203 = c.fn->held_()[2]; const Value disc_14207 = c.fn->held_()[3]; const Value line10_14204 = c.fn->held_()[4]; const Value c2_14200 = c.fn->held_()[5]; const Value w_14201 = c.fn->held_()[6];   
(void)({ Value t12442 = listed({listed({Value((num(x_14211) - 0.05)), Value((num(y_14212) - 0.012))}), listed({add(x_14211, Value(0.06)), add(y_14212, Value(0.008))})}); f848(t12442, 0.034, ({ const Value t12441[] = {TX(84)}; call(tint4_14203, undefined, t12441, uint32_t(1)); }), line10_14204, c2_14200, w_14201); });
(void)({ Value t12444 = listed({listed({add(x_14211, Value(0.05)), add(y_14212, Value(0.006))}), listed({add(x_14211, Value(0.17)), add(y_14212, Value(0.028))})}); f848(t12444, 0.02, ({ const Value t12443[] = {TX(755)}; call(tint4_14203, undefined, t12443, uint32_t(1)); }), line10_14204, c2_14200, w_14201); });
(void)({ const Value t12445[] = {add(x_14211, Value(0.185)), add(y_14212, Value(0.032)), Value(0.026), ({ const Value t12446[] = {TX(754)}; call(tint4_14203, undefined, t12446, uint32_t(1)); })}; call(disc_14207, undefined, t12445, uint32_t(4)); });
return undefined;
}
// function 36547
Value w980(const Call& c) { (void)c;   Box* c2_14292 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value suit2_14312 = c.fn->held_()[1]; const bool fine2_14307 = truthy(c.fn->held_()[2]);   
double Y_14602 = 0.98;
(void)({ const Value t13725 = c2_14292->v; invoke(t13725, NM(180), SITE(9036), nullptr, uint32_t(0)); });
(void)({ const Value t13726 = c2_14292->v; ({ const Value t13727[] = {Value((-0.28)), Value((Y_14602 + 0.02))}; invoke(t13726, NM(187), SITE(9037), t13727, uint32_t(2)); }); });
(void)({ const Value t13728 = c2_14292->v; ({ const Value t13729[] = {Value(0.12), Value((Y_14602 + 0.03))}; invoke(t13728, NM(186), SITE(9038), t13729, uint32_t(2)); }); });
(void)({ Value t13731 = c2_14292->v; ({ const Value t13730 = get(suit2_14312, NM(169), SITE(9039)); set(t13731, NM(179), t13730, SITE(9040)); t13730; }); });
(void)({ const double t13732 = 0.1; set(c2_14292->v, NM(183), Value(t13732), SITE(9041)); t13732; });
(void)({ const Value t13733 = c2_14292->v; invoke(t13733, NM(184), SITE(9042), nullptr, uint32_t(0)); });
if (truthy(({ const Value t13734 = get(suit2_14312, NM(671), SITE(9043)); !truthy(t13734) ? t13734 : Value(fine2_14307); }))) {
{
(void)({ const Value t13735 = c2_14292->v; invoke(t13735, NM(180), SITE(9044), nullptr, uint32_t(0)); });
(void)({ const Value t13736 = c2_14292->v; ({ const Value t13737[] = {Value((-0.55)), Value(0.74)}; invoke(t13736, NM(187), SITE(9045), t13737, uint32_t(2)); }); });
(void)({ const Value t13738 = c2_14292->v; ({ const Value t13739[] = {Value(0.4), Value(0.72)}; invoke(t13738, NM(186), SITE(9046), t13739, uint32_t(2)); }); });
(void)({ Value t13741 = c2_14292->v; ({ const Value t13740 = get(suit2_14312, NM(671), SITE(9047)); set(t13741, NM(179), t13740, SITE(9048)); t13740; }); });
(void)({ const double t13742 = 0.035; set(c2_14292->v, NM(183), Value(t13742), SITE(9049)); t13742; });
(void)({ const Value t13743 = c2_14292->v; invoke(t13743, NM(184), SITE(9050), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// nk2 37210
Value f994(Value q2_14658, Value eat_14697, Value fly3_14671, Value N1_14728, Value ends4_14730, Value H6_14661, Value c2_14652, Value a2_14686, Value b_14687, Value bx4_14684, Value ct_14693, Value st6_14694, double by3_14691) { Globals& G = *now_; 
double e_14791 = (truthy(({ const Value t14927 = get(q2_14658, NM(422), SITE(9769)); !truthy(t14927) ? t14927 : Value(less(eat_14697, Value(0.5), 0)); })) ? (1.0 - num(fly3_14671)) : 0.0); Value mxx_14792 = ({ const Value t14928[] = {element(N1_14728, 0.0), element(ends4_14730, 0.0), Value(0.5)}; call(G.mix3_261, undefined, t14928, uint32_t(3)); }); Value myy_14793 = ({ const Value t14929[] = {element(N1_14728, 1.0), element(ends4_14730, 1.0), Value(0.5)}; call(G.mix3_261, undefined, t14929, uint32_t(3)); }); Value p_14794 = (truthy(({ const Value t14936 = get(q2_14658, NM(422), SITE(9770)); !truthy(t14936) ? t14936 : Value(less(eat_14697, Value(0.5), 0)); })) ? listed({N1_14728, listed({({ Value t14930 = element(N1_14728, 0.0); add(t14930, Value(((((0.13 * e_14791) + (0.06 * num(fly3_14671))) * num(H6_14661)) * 0.9))); }), ({ const Value t14931[] = {element(N1_14728, 1.0), element(ends4_14730, 1.0), ({ const Value t14932[] = {Value((-0.12)), Value(0.22), Value(e_14791)}; call(G.mix3_261, undefined, t14932, uint32_t(3)); })}; call(G.mix3_261, undefined, t14931, uint32_t(3)); })}), listed({Value(({ double t14933 = (num(mxx_14792) - ((0.05 * num(H6_14661)) * e_14791)); (t14933 - ((0.02 * num(fly3_14671)) * num(H6_14661))); })), ({ const Value t14934[] = {element(N1_14728, 1.0), element(ends4_14730, 1.0), Value(0.62)}; call(G.mix3_261, undefined, t14934, uint32_t(3)); })}), ends4_14730}) : listed({N1_14728, listed({add(mxx_14792, Value(({ double t14935 = (0.035 * num(H6_14661)); (t14935 * (1.0 - num(fly3_14671))); }))), myy_14793}), ends4_14730}));
(void)({ Value t14944 = ({ Arr* t14937 = array(2); t14937->push(f988(Value((num(a2_14686) * 0.2)), Value(0.0), bx4_14684, ct_14693, st6_14694, by3_14691)); spread(t14937, p_14794); Value{t14937}; }); f944(c2_14652, t14944, ({ Arr* t14938 = array(4); t14938->push(Value((num(b_14687) * 0.8))); t14938->push(({ const Value t14939[] = {Value((num(get(q2_14658, NM(146), SITE(9771))) * 1.7)), Value((num(b_14687) * 0.5))}; call(G.max3_1324, undefined, t14939, uint32_t(2)); })); spread(t14938, ({ const Value t14942 = ({ const Value t14940 = p_14794; ({ const Value t14941[] = {Value(2.0)}; invoke(t14940, NM(232), SITE(9772), t14941, uint32_t(1)); }); }); ({ const Value t14943[] = {Value(function(w995, "", 0, {q2_14658}, 2))}; invoke(t14942, NM(16), SITE(9773), t14943, uint32_t(1)); }); })); t14938->push(Value((num(get(q2_14658, NM(146), SITE(9774))) * 0.95))); Value{t14938}; })); });
return undefined;
}
// draw 37555
Value w1002(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_14831 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_14836 = num(c.fn->held_()[1]);  Value col_14851 = c[0]; Value w_14852 = c[1]; 
(void)({ const Value t15004 = col_14851; set(c2_14831->v, NM(179), t15004, SITE(9812)); t15004; });
(void)({ Value t15007 = c2_14831->v; ({ const Value t15006 = ({ const Value t15005[] = {w_14852, Value((0.6 / m3_14836))}; call(G.max4_1375, undefined, t15005, uint32_t(2)); }); set(t15007, NM(183), t15006, SITE(9813)); t15006; }); });
(void)({ const Value t15008 = c2_14831->v; invoke(t15008, NM(184), SITE(9814), nullptr, uint32_t(0)); });
return undefined;
}
// part3 37702
Value f1010(Value key7_14939, Value box11_14940, Value f3_14941, Box* c2_14862, Value q2_14867, Value base11_14872, Value fine2_14875, Value near14_14874, Value close3_14876, Value al_14877, Box* A3_14897, Value K2_14869) { Globals& G = *now_; 
return ({ const Value t15277[] = {c2_14862->v, add(add(add(add(add(key7_14939, (truthy(get(q2_14867, NM(966), SITE(9942))) ? TX(934) : TX(935))), base11_14872), fine2_14875), near14_14874), close3_14876), box11_14940, Value(function(w1011, "", 1, {Value(reinterpret_cast<uint64_t>(c2_14862), 0), al_14877, Value(reinterpret_cast<uint64_t>(A3_14897), 0), K2_14869, f3_14941}, 2))}; call(G.still4_1341, undefined, t15277, uint32_t(4)); });
}
// function 41161
Value w1155(const Call& c) { (void)c;   const Value c2_15916 = c.fn->held_()[0];   
return ({ const Value t17954 = c2_15916; invoke(t17954, NM(182), SITE(11713), nullptr, uint32_t(0)); });
}
// stay 41222
Value f1164(Value key7_15996, Value z_15997, double x02_15998, Value x12_15999, double up6_16000, Value draw4_16001, double side8_16002, Value box11_15980, Value out10_15981, Value c2_15972, Value K2_15970, Value i_15971, Value ink2_15979) { if (missing(side8_16002)) side8_16002 = 0.5; 
Value B13_16003 = ({ const Value t18022[] = {z_15997}; call(box11_15980, undefined, t18022, uint32_t(1)); }); double x_16004 = (num(add(Value(x02_15998), x12_15999)) / 2.0); double w_16005 = (((num(x12_15999) - x02_15998) / 2.0) + side8_16002);
if (truthy(({ const Value t18023 = B13_16003; ({ const Value t18024[] = {Value((x02_15998 - side8_16002)), add(x12_15999, Value(side8_16002))}; invoke(t18023, NM(1052), SITE(11761), t18024, uint32_t(2)); }); }))) {
(void)({ const Value t18025 = out10_15981; ({ const Value t18026[] = {listed({z_15997, Value(function(w1165, "", 0, {c2_15972, K2_15970, i_15971, key7_15996, B13_16003, Value(x_16004), Value(w_16005), Value(up6_16000), draw4_16001, ink2_15979, z_15997}, 2))})}; invoke(t18025, NM(2), SITE(11762), t18026, uint32_t(1)); }); });
}
return undefined;
}
// function 41231
Value w1170(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_15982 = c.fn->held_()[0]; const Value P15_15983 = c.fn->held_()[1]; const Value r_15984 = c.fn->held_()[2]; const Value box11_15980 = c.fn->held_()[3]; const Value out10_15981 = c.fn->held_()[4]; const Value c2_15972 = c.fn->held_()[5]; const Value K2_15970 = c.fn->held_()[6]; const Value i_15971 = c.fn->held_()[7]; const Value ink2_15979 = c.fn->held_()[8];  Value x_16012 = c[0]; Value q2_16013 = c[1]; 
if (truthy(get(look7_15982, NM(341), SITE(11771)))) {
(void)({ Value t18042 = add(TX(363), q2_16013); double t18043 = (G.TZ_1562 + 0.9); double t18044 = (num(x_16012) - 2.4); Value t18045 = add(x_16012, Value(2.4)); f1164(t18042, Value(t18043), t18044, t18045, 6.0, Value(function(w1171, "", 2, {look7_15982, P15_15983, x_16012}, 2)), MISSING, box11_15980, out10_15981, c2_15972, K2_15970, i_15971, ink2_15979); });
}
(void)({ Value t18046 = add(TX(1012), q2_16013); double t18047 = (G.TZ_1562 - 0.02); double t18048 = (num(x_16012) - 1.6); Value t18049 = add(x_16012, Value(1.6)); f1164(t18046, Value(t18047), t18048, t18049, 2.0, Value(function(w1172, "", 2, {look7_15982, P15_15983, x_16012, r_15984, q2_16013, i_15971}, 2)), MISSING, box11_15980, out10_15981, c2_15972, K2_15970, i_15971, ink2_15979); });
if (truthy(get(look7_15982, NM(341), SITE(11772)))) {
(void)({ Value t18050 = add(TX(1013), q2_16013); double t18051 = (G.TZ_1562 - 0.8); double t18052 = (num(x_16012) - 2.4); Value t18053 = add(x_16012, Value(2.4)); f1164(t18050, Value(t18051), t18052, t18053, 6.0, Value(function(w1173, "", 2, {look7_15982, P15_15983, x_16012}, 2)), MISSING, box11_15980, out10_15981, c2_15972, K2_15970, i_15971, ink2_15979); });
}
return undefined;
}
// function 41921
Value w1239(const Call& c) { (void)c;   const Value S37_16274 = c.fn->held_()[0];   
return ({ const Value t19127 = get(S37_16274, NM(204), SITE(12350)); ({ const Value t19128[] = {Value(function(w1240, "", 1, {}, 2))}; invoke(t19127, NM(331), SITE(12351), t19128, uint32_t(1)); }); });
}
// function 42015
Value w1265(const Call& c) { (void)c;   const Value c2_16314 = c.fn->held_()[0];   
return ({ const Value t19347 = c2_16314; ({ const Value t19348[] = {Value(function(w1266, "", 1, {}, 2))}; invoke(t19347, NM(331), SITE(12491), t19348, uint32_t(1)); }); });
}
// function 42492
static Sleeper g1345(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_16485 = c[0]; 
const Value t20338 = listOf(({ const Value t20337[] = {S37_16485, listed({TX(1069), TX(1023), TX(1030)}), Value(2.0)}; call(G.group2_1589, undefined, t20337, uint32_t(3)); })); Value a2_16486 = element(t20338, 0.0); Value b_16487 = element(t20338, 1.0);
(void)(co_await Each{({ const Value t20339 = S37_16485; ({ const Value t20340[] = {({ const Value t20341 = a2_16486; ({ const Value t20342[] = {add(get(S37_16485, NM(7), SITE(13201)), Value(1.5)), get(S37_16485, NM(139), SITE(13202))}; invoke(t20341, NM(1089), SITE(13203), t20342, uint32_t(2)); }); }), ({ const Value t20343 = b_16487; ({ const Value t20344[] = {Value((num(get(S37_16485, NM(7), SITE(13204))) - 1.5)), get(S37_16485, NM(139), SITE(13205))}; invoke(t20343, NM(1089), SITE(13206), t20344, uint32_t(2)); }); })}; invoke(t20339, NM(300), SITE(13207), t20340, uint32_t(2)); }); })});
(void)({ const double t20345 = (-1.0); set(a2_16486, NM(145), Value(t20345), SITE(13208)); t20345; });
(void)({ const double t20346 = 1.0; set(b_16487, NM(145), Value(t20346), SITE(13209)); t20346; });
Value o_16488 = ({ const Value t20347 = S37_16485; ({ const Value t20348[] = {TX(1304), get(S37_16485, NM(7), SITE(13210)), get(S37_16485, NM(139), SITE(13211)), made(SHAPE(267), {TX(1397)})}; invoke(t20347, NM(719), SITE(13212), t20348, uint32_t(4)); }); });
{ double i_16489 = 0.0;
for (; (i_16489 < 10.0); (i_16489 = (i_16489 + 1.0))) {
{
const Value t20350 = listOf((truthy(double(i32(i_16489) & i32(1.0))) ? listed({a2_16486, b_16487}) : listed({b_16487, a2_16486}))); Value p_16490 = element(t20350, 0.0); Value q2_16491 = element(t20350, 1.0);
(void)({ const Value t20351 = S37_16485; ({ const Value t20352[] = {TX(1304), Value((-24.0)), p_16490}; invoke(t20351, NM(1075), SITE(13213), t20352, uint32_t(3)); }); });
(void)({ const Value t20353 = S37_16485; ({ const Value t20354[] = {({ const Value t20355 = p_16490; ({ const Value t20356[] = {({ const Value t20357 = S37_16485; ({ const Value t20358[] = {TX(1116), TX(1308), TX(1398)}; invoke(t20357, NM(1090), SITE(13214), t20358, uint32_t(3)); }); }), Value(0.8)}; invoke(t20355, NM(1093), SITE(13215), t20356, uint32_t(2)); }); })}; invoke(t20353, NM(343), SITE(13216), t20354, uint32_t(1)); }); });
double t_16492 = 0.0;
while ((t_16492 < 1.0)) {
{
(void)(t_16492 = ({ double t20359 = t_16492; (t20359 + (num((co_await Rest{undefined})) / 1.0)); }));
(void)({ const Value t20363 = ({ Value t20362 = get(p_16490, NM(7), SITE(13217)); add(t20362, Value(({ double t20361 = ({ Value t20360 = get(q2_16491, NM(7), SITE(13218)); (num(t20360) - num(get(p_16490, NM(7), SITE(13219)))); }); (t20361 * t_16492); }))); }); set(o_16488, NM(7), t20363, SITE(13220)); t20363; });
(void)({ const double t20365 = (0.7 + ({ double t20364 = (7.0 * t_16492); (t20364 * (1.0 - t_16492)); })); set(o_16488, NM(614), Value(t20365), SITE(13221)); t20365; });
}
}
}
} }
(void)({ const double t20366 = 0.0; set(o_16488, NM(614), Value(t20366), SITE(13222)); t20366; });
(void)(co_await Each{({ const Value t20367 = S37_16485; ({ const Value t20368[] = {({ const Value t20369 = a2_16486; ({ const Value t20370[] = {TX(1083), Value(2.0)}; invoke(t20369, NM(1093), SITE(13223), t20370, uint32_t(2)); }); }), ({ const Value t20371 = b_16487; ({ const Value t20372[] = {TX(1286), Value(2.0)}; invoke(t20371, NM(1093), SITE(13224), t20372, uint32_t(2)); }); })}; invoke(t20367, NM(300), SITE(13225), t20368, uint32_t(2)); }); })});
(void)({ const bool t20373 = true; set(o_16488, NM(1097), Value(t20373), SITE(13226)); t20373; });
(void)(co_await Each{({ const Value t20374 = S37_16485; ({ const Value t20375[] = {({ const Value t20376 = a2_16486; ({ const Value t20377[] = {Value(1.0)}; invoke(t20376, NM(590), SITE(13227), t20377, uint32_t(1)); }); }), ({ const Value t20378 = b_16487; ({ const Value t20379[] = {Value((-1.0))}; invoke(t20378, NM(590), SITE(13228), t20379, uint32_t(1)); }); })}; invoke(t20374, NM(300), SITE(13229), t20375, uint32_t(2)); }); })});
co_return undefined;
}
Value w1345(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1345(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43126
static Sleeper g1441(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16699 = c[0]; 
Value r_16700 = ({ const Value t21798 = S37_16699; ({ const Value t21799[] = {TX(1272), TX(13)}; invoke(t21798, NM(1091), SITE(14136), t21799, uint32_t(2)); }); }); Value c2_16701 = ({ const Value t21800 = S37_16699; ({ const Value t21801[] = {TX(1069), TX(13)}; invoke(t21800, NM(1091), SITE(14137), t21801, uint32_t(2)); }); }); Value s2_16702 = ({ const Value t21802 = S37_16699; ({ const Value t21803[] = {TX(1246), TX(13)}; invoke(t21802, NM(1091), SITE(14138), t21803, uint32_t(2)); }); });
(void)({ const Value t21804 = TX(978); set(c2_16701, NM(58), t21804, SITE(14139)); t21804; });
(void)({ const Value t21805 = c2_16701; const Value t21807 = get(t21805, NM(7), SITE(14140)); const Value t21808 = add(t21807, Value(1.0)); set(t21805, NM(7), t21808, SITE(14141)); t21808; });
(void)(co_await Each{({ const Value t21809 = S37_16699; ({ const Value t21810[] = {({ const Value t21811 = r_16700; ({ const Value t21812[] = {Value((num(get(S37_16699, NM(7), SITE(14142))) - 1.2)), get(S37_16699, NM(139), SITE(14143))}; invoke(t21811, NM(1089), SITE(14144), t21812, uint32_t(2)); }); }), ({ const Value t21813 = c2_16701; ({ const Value t21814[] = {add(get(S37_16699, NM(7), SITE(14145)), Value(1.2)), get(S37_16699, NM(139), SITE(14146))}; invoke(t21813, NM(1089), SITE(14147), t21814, uint32_t(2)); }); }), ({ const Value t21815 = s2_16702; ({ const Value t21816[] = {add(get(S37_16699, NM(7), SITE(14148)), Value(2.1)), get(S37_16699, NM(139), SITE(14149))}; invoke(t21815, NM(1089), SITE(14150), t21816, uint32_t(2)); }); })}; invoke(t21809, NM(300), SITE(14151), t21810, uint32_t(3)); }); })});
(void)({ const double t21817 = 1.0; set(r_16700, NM(145), Value(t21817), SITE(14152)); t21817; });
(void)({ const double t21819 = ({ const double t21818 = (-1.0); set(s2_16702, NM(145), Value(t21818), SITE(14153)); t21818; }); set(c2_16701, NM(145), Value(t21819), SITE(14154)); t21819; });
{ double i_16703 = 0.0;
for (; (i_16703 < 3.0); (i_16703 = (i_16703 + 1.0))) {
{
(void)({ const Value t21821 = S37_16699; ({ const Value t21822[] = {({ const Value t21823 = c2_16701; ({ const Value t21824[] = {TX(974), Value(9.0), made(SHAPE(169), {TX(978)})}; invoke(t21823, NM(1093), SITE(14155), t21824, uint32_t(3)); }); })}; invoke(t21821, NM(343), SITE(14156), t21822, uint32_t(1)); }); });
(void)({ const Value t21825 = S37_16699; ({ const Value t21826[] = {({ const Value t21827 = s2_16702; ({ const Value t21828[] = {TX(1279), Value(9.0)}; invoke(t21827, NM(1093), SITE(14157), t21828, uint32_t(2)); }); })}; invoke(t21825, NM(343), SITE(14158), t21826, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21829 = r_16700; ({ const Value t21830[] = {TX(1088), Value(6.0), made(SHAPE(169), {TX(1352)})}; invoke(t21829, NM(1093), SITE(14159), t21830, uint32_t(3)); }); })});
if ((i_16703 < 2.0)) {
{
Value p_16704 = ({ const Value t21831 = S37_16699; ({ const Value t21832[] = {TX(1035), ({ const Value t21833 = S37_16699; ({ const Value t21834[] = {TX(13), TX(9)}; invoke(t21833, NM(1090), SITE(14160), t21834, uint32_t(2)); }); })}; invoke(t21831, NM(1091), SITE(14161), t21832, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21835 = p_16704; ({ const Value t21836[] = {add(get(S37_16699, NM(7), SITE(14162)), Value(0.1)), get(S37_16699, NM(139), SITE(14163)), made(SHAPE(258), {Value(1.8)})}; invoke(t21835, NM(1089), SITE(14164), t21836, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21837 = p_16704; ({ const Value t21838[] = {TX(1317), Value(2.0), made(SHAPE(260), {Value(1.0)})}; invoke(t21837, NM(1093), SITE(14165), t21838, uint32_t(3)); }); })});
(void)({ const Value t21839 = S37_16699; ({ const Value t21840[] = {TX(1410), Value((-16.0)), r_16700}; invoke(t21839, NM(1075), SITE(14166), t21840, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21841 = S37_16699; ({ const Value t21842[] = {({ const Value t21843 = r_16700; ({ const Value t21844[] = {TX(1283), Value(2.4)}; invoke(t21843, NM(1093), SITE(14167), t21844, uint32_t(2)); }); }), ({ const Value t21845 = c2_16701; ({ const Value t21846[] = {TX(1286), Value(2.0)}; invoke(t21845, NM(1093), SITE(14168), t21846, uint32_t(2)); }); })}; invoke(t21841, NM(300), SITE(14169), t21842, uint32_t(2)); }); })});
(void)({ const Value t21847 = S37_16699; ({ const Value t21848[] = {({ const Value t21849 = p_16704; invoke(t21849, NM(590), SITE(14170), nullptr, uint32_t(0)); })}; invoke(t21847, NM(343), SITE(14171), t21848, uint32_t(1)); }); });
}
}
}
} }
(void)(co_await Each{({ const Value t21850 = S37_16699; ({ const Value t21851[] = {({ const Value t21852 = r_16700; ({ const Value t21853[] = {TX(1165), Value(2.0)}; invoke(t21852, NM(1093), SITE(14172), t21853, uint32_t(2)); }); }), ({ const Value t21854 = c2_16701; ({ const Value t21855[] = {TX(1165), Value(2.0)}; invoke(t21854, NM(1093), SITE(14173), t21855, uint32_t(2)); }); }), ({ const Value t21856 = s2_16702; ({ const Value t21857[] = {TX(1332), Value(2.0)}; invoke(t21856, NM(1093), SITE(14174), t21857, uint32_t(2)); }); })}; invoke(t21850, NM(300), SITE(14175), t21851, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21858 = S37_16699; ({ const Value t21859[] = {({ const Value t21860 = r_16700; ({ const Value t21861[] = {Value((-1.0))}; invoke(t21860, NM(590), SITE(14176), t21861, uint32_t(1)); }); }), ({ const Value t21862 = c2_16701; ({ const Value t21863[] = {Value(1.0)}; invoke(t21862, NM(590), SITE(14177), t21863, uint32_t(1)); }); }), ({ const Value t21864 = s2_16702; ({ const Value t21865[] = {Value(1.0)}; invoke(t21864, NM(590), SITE(14178), t21865, uint32_t(1)); }); })}; invoke(t21858, NM(300), SITE(14179), t21859, uint32_t(3)); }); })});
co_return undefined;
}
Value w1441(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1441(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43332
Value w1465(const Call& c) { (void)c;     Value a2_16766 = c[0]; 
return Value(({ const double t22399 = 0.0; set(a2_16766, NM(854), Value(t22399), SITE(14549)); t22399; }));
}
// resting 44221
Value f1557(Value P15_16964) { Globals& G = *now_; 
Value R5_16965 = made(SHAPE(324), {TX(42)}); Value HOT3_16966 = listed({TX(35), TX(34), TX(62), TX(79)}); Value EU_16967 = listed({TX(36), TX(43)});
(void)({ const Value t23921[] = {TX(1525), Value(0.0), ({ Obj* t23922 = object(3); copyInto(t23922, R5_16965); t23922->put(NM(1074), TX(1012)); t23922->put(NM(135), Value(5.0)); Value{t23922}; }), ({ const Value t23923[] = {made(SHAPE(325), {listed({TX(1023), TX(1246), TX(1303), TX(1072), TX(1069)}), listed({Value(3.0), Value(4.0)})})}; call(G.meal_1597, undefined, t23923, uint32_t(1)); })}; call(P15_16964, undefined, t23921, uint32_t(4)); });
(void)({ const Value t23924[] = {TX(1526), Value(0.0), ({ Obj* t23925 = object(3); copyInto(t23925, R5_16965); t23925->put(NM(1074), TX(1012)); t23925->put(NM(135), Value(3.0)); Value{t23925}; }), ({ const Value t23926[] = {made(SHAPE(326), {listed({TX(40), TX(1022), TX(1023), TX(1246)}), listed({Value(2.0)}), listed({Value(5.0), Value(7.0), Value(9.0)})})}; call(G.meal_1597, undefined, t23926, uint32_t(1)); })}; call(P15_16964, undefined, t23924, uint32_t(4)); });
(void)({ const Value t23927[] = {TX(1527), Value(0.0), ({ Obj* t23928 = object(3); copyInto(t23928, R5_16965); t23928->put(NM(1074), TX(1012)); t23928->put(NM(135), Value(0.0)); Value{t23928}; }), ({ const Value t23929[] = {made(SHAPE(327), {listed({TX(1039), TX(1030)}), listed({Value(1.0), Value(1.0), Value(2.0)}), TX(9)})}; call(G.meal_1597, undefined, t23929, uint32_t(1)); })}; call(P15_16964, undefined, t23927, uint32_t(4)); });
(void)({ const Value t23930[] = {TX(1528), Value(0.0), ({ Obj* t23931 = object(3); copyInto(t23931, R5_16965); t23931->put(NM(1074), TX(1012)); t23931->put(NM(135), Value(0.0)); Value{t23931}; }), ({ const Value t23932[] = {made(SHAPE(326), {listed({TX(1030), TX(1345)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(4.0)})})}; call(G.meal_1597, undefined, t23932, uint32_t(1)); })}; call(P15_16964, undefined, t23930, uint32_t(4)); });
(void)({ const Value t23933[] = {TX(1529), Value(0.0), ({ Obj* t23934 = object(3); copyInto(t23934, R5_16965); t23934->put(NM(1074), TX(1012)); t23934->put(NM(135), Value(12.0)); Value{t23934}; }), ({ const Value t23935[] = {made(SHAPE(328), {listed({TX(1302)}), listed({Value(2.0), Value(3.0), Value(4.0)}), listed({listed({TX(1367), TX(1044)}), listed({TX(1367), TX(977)}), listed({TX(1523), TX(1027), TX(1524)})})})}; call(G.meal_1597, undefined, t23935, uint32_t(1)); })}; call(P15_16964, undefined, t23933, uint32_t(4)); });
(void)({ const Value t23936[] = {TX(1530), Value(0.0), ({ Obj* t23937 = object(3); copyInto(t23937, R5_16965); t23937->put(NM(1074), TX(1012)); t23937->put(NM(135), Value(10.0)); Value{t23937}; }), ({ const Value t23938[] = {made(SHAPE(328), {listed({TX(1069)}), listed({Value(2.0), Value(3.0), Value(4.0)}), listed({listed({TX(1523), TX(1027), TX(1524)}), listed({TX(1367), TX(1044)}), listed({TX(1224), TX(68)})})})}; call(G.meal_1597, undefined, t23938, uint32_t(1)); })}; call(P15_16964, undefined, t23936, uint32_t(4)); });
(void)({ const Value t23939[] = {TX(1531), Value(1.0), ({ Obj* t23940 = object(3); copyInto(t23940, R5_16965); t23940->put(NM(1074), TX(1012)); t23940->put(NM(135), Value(10.0)); Value{t23940}; }), ({ const Value t23941[] = {made(SHAPE(329), {listed({TX(40), TX(1022), TX(1023)}), listed({Value(4.0)}), listed({Value(7.0), Value(9.0)}), listed({listed({TX(1368), TX(1043)}), listed({TX(1224), TX(1043)}), listed({TX(1224), ({ 0.0; undefined; })})}), Value(function(w1558, "each", 2, {}, 0))})}; call(G.meal_1597, undefined, t23941, uint32_t(1)); })}; call(P15_16964, undefined, t23939, uint32_t(4)); });
(void)({ const Value t23942[] = {TX(1532), Value(0.0), ({ Obj* t23943 = object(3); copyInto(t23943, R5_16965); t23943->put(NM(1074), TX(1012)); t23943->put(NM(135), Value(4.0)); Value{t23943}; }), ({ const Value t23944[] = {made(SHAPE(330), {listed({Value(1.0), Value(2.0)}), Value(function(w1559, "each", 3, {}, 0))})}; call(G.meal_1597, undefined, t23944, uint32_t(1)); })}; call(P15_16964, undefined, t23942, uint32_t(4)); });
(void)({ const Value t23945[] = {TX(1533), Value(0.0), ({ Obj* t23946 = object(4); copyInto(t23946, R5_16965); t23946->put(NM(1074), TX(363)); t23946->put(NM(1077), Value(1.0)); t23946->put(NM(529), Value(true)); Value{t23946}; }), Value(function(w1563, "", 1, {}, 0))}; call(P15_16964, undefined, t23945, uint32_t(4)); });
(void)({ const Value t23947[] = {TX(1534), Value(0.0), ({ Obj* t23948 = object(5); copyInto(t23948, R5_16965); t23948->put(NM(1074), TX(1049)); t23948->put(NM(1077), Value(1.0)); t23948->put(NM(529), Value(true)); t23948->put(NM(1079), Value(function(w1564, "when", 2, {}, 2))); Value{t23948}; }), Value(function(w1565, "", 1, {}, 0))}; call(P15_16964, undefined, t23947, uint32_t(4)); });
(void)({ const Value t23949[] = {TX(1535), Value(0.0), ({ Obj* t23950 = object(4); copyInto(t23950, R5_16965); t23950->put(NM(1074), TX(1049)); t23950->put(NM(4), Value(3.0)); t23950->put(NM(135), Value(9.0)); Value{t23950}; }), Value(function(w1566, "", 1, {}, 0))}; call(P15_16964, undefined, t23949, uint32_t(4)); });
(void)({ const Value t23951[] = {TX(1536), Value(0.0), ({ Obj* t23952 = object(4); copyInto(t23952, R5_16965); t23952->put(NM(1133), get(G.WC_1563, NM(127), SITE(15648))); t23952->put(NM(1074), TX(71)); t23952->put(NM(1077), Value(1.0)); Value{t23952}; }), Value(function(w1568, "", 1, {}, 0))}; call(P15_16964, undefined, t23951, uint32_t(4)); });
(void)({ const Value t23953[] = {TX(1537), Value(0.0), ({ Obj* t23954 = object(5); copyInto(t23954, R5_16965); t23954->put(NM(1133), Value((num(get(G.WC_1563, NM(1034), SITE(15649))) - 2.0))); t23954->put(NM(1074), TX(71)); t23954->put(NM(1077), Value(1.0)); t23954->put(NM(529), Value(true)); Value{t23954}; }), Value(function(w1569, "", 1, {}, 0))}; call(P15_16964, undefined, t23953, uint32_t(4)); });
(void)({ const Value t23955[] = {TX(1538), Value(0.0), ({ Obj* t23956 = object(5); copyInto(t23956, R5_16965); t23956->put(NM(1133), get(G.WC_1563, NM(1034), SITE(15650))); t23956->put(NM(1074), TX(71)); t23956->put(NM(1077), Value(1.0)); t23956->put(NM(529), Value(true)); Value{t23956}; }), Value(function(w1574, "", 1, {}, 0))}; call(P15_16964, undefined, t23955, uint32_t(4)); });
(void)({ const Value t23957[] = {TX(1539), Value(2.0), ({ Obj* t23958 = object(5); copyInto(t23958, R5_16965); t23958->put(NM(1133), get(G.WC_1563, NM(1034), SITE(15651))); t23958->put(NM(1074), TX(71)); t23958->put(NM(1077), Value(1.0)); t23958->put(NM(529), Value(true)); Value{t23958}; }), Value(function(w1575, "", 1, {}, 0))}; call(P15_16964, undefined, t23957, uint32_t(4)); });
(void)({ const Value t23959[] = {TX(1540), Value(0.0), ({ Obj* t23960 = object(5); copyInto(t23960, R5_16965); t23960->put(NM(1133), Value(G.BOARD2_1566)); t23960->put(NM(1074), TX(71)); t23960->put(NM(1077), Value(1.0)); t23960->put(NM(529), Value(true)); Value{t23960}; }), Value(function(w1576, "", 1, {}, 0))}; call(P15_16964, undefined, t23959, uint32_t(4)); });
(void)({ const Value t23961[] = {TX(1541), Value(0.0), ({ Obj* t23962 = object(5); copyInto(t23962, R5_16965); t23962->put(NM(1133), Value(G.SCOPE_1567)); t23962->put(NM(1074), TX(363)); t23962->put(NM(1077), Value(1.0)); t23962->put(NM(1118), listed({TX(64)})); Value{t23962}; }), Value(function(w1582, "", 1, {}, 0))}; call(P15_16964, undefined, t23961, uint32_t(4)); });
(void)({ const Value t23963[] = {TX(1542), Value(0.0), ({ Obj* t23964 = object(3); copyInto(t23964, R5_16965); t23964->put(NM(1074), TX(363)); t23964->put(NM(4), Value(3.0)); Value{t23964}; }), Value(function(w1583, "", 1, {}, 0))}; call(P15_16964, undefined, t23963, uint32_t(4)); });
(void)({ const Value t23965[] = {TX(1543), Value(0.0), ({ Obj* t23966 = object(4); copyInto(t23966, R5_16965); t23966->put(NM(1074), listed({TX(363), TX(1020)})); t23966->put(NM(4), Value(3.4)); t23966->put(NM(135), Value(15.0)); Value{t23966}; }), Value(function(w1585, "", 1, {}, 0))}; call(P15_16964, undefined, t23965, uint32_t(4)); });
(void)({ const Value t23967[] = {TX(1544), Value(0.0), ({ Obj* t23968 = object(4); copyInto(t23968, R5_16965); t23968->put(NM(1074), TX(363)); t23968->put(NM(4), Value(4.4)); t23968->put(NM(135), Value(7.0)); Value{t23968}; }), Value(function(w1586, "", 1, {}, 0))}; call(P15_16964, undefined, t23967, uint32_t(4)); });
(void)({ const Value t23969[] = {TX(1545), Value(0.0), ({ Obj* t23970 = object(4); copyInto(t23970, R5_16965); t23970->put(NM(1074), TX(363)); t23970->put(NM(4), Value(7.0)); t23970->put(NM(135), Value(8.0)); Value{t23970}; }), Value(function(w1592, "", 1, {}, 0))}; call(P15_16964, undefined, t23969, uint32_t(4)); });
(void)({ const Value t23971[] = {TX(1546), Value(0.0), ({ Obj* t23972 = object(4); copyInto(t23972, R5_16965); t23972->put(NM(1074), TX(363)); t23972->put(NM(4), Value(8.0)); t23972->put(NM(135), Value(12.0)); Value{t23972}; }), Value(function(w1595, "", 1, {}, 0))}; call(P15_16964, undefined, t23971, uint32_t(4)); });
(void)({ const Value t23973[] = {TX(1547), Value(0.0), ({ Obj* t23974 = object(3); copyInto(t23974, R5_16965); t23974->put(NM(1074), TX(363)); t23974->put(NM(4), Value(7.0)); Value{t23974}; }), Value(function(w1596, "", 1, {}, 0))}; call(P15_16964, undefined, t23973, uint32_t(4)); });
(void)({ const Value t23975[] = {TX(1548), Value(0.0), ({ Obj* t23976 = object(4); copyInto(t23976, R5_16965); t23976->put(NM(1074), TX(71)); t23976->put(NM(4), Value(3.0)); t23976->put(NM(135), Value(4.0)); Value{t23976}; }), Value(function(w1597, "", 1, {}, 0))}; call(P15_16964, undefined, t23975, uint32_t(4)); });
(void)({ const Value t23977[] = {TX(1549), Value(0.0), ({ Obj* t23978 = object(4); copyInto(t23978, R5_16965); t23978->put(NM(1074), TX(1020)); t23978->put(NM(4), Value(4.0)); t23978->put(NM(135), Value(9.0)); Value{t23978}; }), Value(function(w1599, "", 1, {}, 0))}; call(P15_16964, undefined, t23977, uint32_t(4)); });
(void)({ const Value t23979[] = {TX(1550), Value(1.0), ({ Obj* t23980 = object(4); copyInto(t23980, R5_16965); t23980->put(NM(1074), listed({TX(1020), TX(363)})); t23980->put(NM(4), Value(4.0)); t23980->put(NM(135), Value(7.0)); Value{t23980}; }), Value(function(w1609, "", 1, {}, 0))}; call(P15_16964, undefined, t23979, uint32_t(4)); });
(void)({ const Value t23981[] = {TX(1551), Value(1.0), ({ Obj* t23982 = object(4); t23982->put(NM(1078), TX(1096)); copyInto(t23982, R5_16965); t23982->put(NM(1074), TX(1012)); t23982->put(NM(135), Value(12.0)); Value{t23982}; }), Value(function(w1610, "", 1, {}, 0))}; call(P15_16964, undefined, t23981, uint32_t(4)); });
(void)({ const Value t23983[] = {TX(1552), Value(1.0), ({ Obj* t23984 = object(5); copyInto(t23984, R5_16965); t23984->put(NM(1074), TX(363)); t23984->put(NM(4), Value(3.0)); t23984->put(NM(135), Value(12.0)); t23984->put(NM(224), Value(false)); Value{t23984}; }), Value(function(w1611, "", 1, {}, 0))}; call(P15_16964, undefined, t23983, uint32_t(4)); });
(void)({ const Value t23985[] = {TX(1553), Value(1.0), ({ Obj* t23986 = object(4); copyInto(t23986, R5_16965); t23986->put(NM(1074), TX(363)); t23986->put(NM(4), Value(2.6)); t23986->put(NM(224), Value(false)); Value{t23986}; }), Value(function(w1613, "", 1, {}, 0))}; call(P15_16964, undefined, t23985, uint32_t(4)); });
(void)({ const Value t23987[] = {TX(1554), Value(2.0), ({ Obj* t23988 = object(5); copyInto(t23988, R5_16965); t23988->put(NM(1074), TX(363)); t23988->put(NM(4), Value(3.0)); t23988->put(NM(135), Value(23.0)); t23988->put(NM(1073), HOT3_16966); Value{t23988}; }), Value(function(w1614, "", 1, {}, 0))}; call(P15_16964, undefined, t23987, uint32_t(4)); });
(void)({ const Value t23989[] = {TX(1555), Value(2.0), ({ Obj* t23990 = object(5); copyInto(t23990, R5_16965); t23990->put(NM(1074), listed({TX(71), TX(1020)})); t23990->put(NM(4), Value(3.0)); t23990->put(NM(135), Value(13.0)); t23990->put(NM(224), Value(false)); Value{t23990}; }), Value(function(w1615, "", 1, {}, 0))}; call(P15_16964, undefined, t23989, uint32_t(4)); });
(void)({ const Value t23991[] = {TX(1556), Value(2.0), ({ Obj* t23992 = object(3); copyInto(t23992, R5_16965); t23992->put(NM(1074), TX(1012)); t23992->put(NM(135), Value(3.0)); Value{t23992}; }), Value(function(w1616, "", 1, {}, 0))}; call(P15_16964, undefined, t23991, uint32_t(4)); });
(void)({ const Value t23993[] = {TX(1557), Value(2.0), ({ Obj* t23994 = object(6); t23994->put(NM(1078), TX(1096)); copyInto(t23994, R5_16965); t23994->put(NM(1073), listed({TX(36), TX(43), TX(35), TX(34)})); t23994->put(NM(1074), TX(363)); t23994->put(NM(4), Value(6.0)); t23994->put(NM(135), Value(6.0)); Value{t23994}; }), Value(function(w1617, "", 1, {}, 0))}; call(P15_16964, undefined, t23993, uint32_t(4)); });
(void)({ const Value t23995[] = {TX(1558), Value(2.0), ({ Obj* t23996 = object(5); copyInto(t23996, R5_16965); t23996->put(NM(1074), TX(1012)); t23996->put(NM(135), Value(2.0)); t23996->put(NM(224), Value(false)); t23996->put(NM(1073), ({ Arr* t23997 = array(3); spread(t23997, EU_16967); t23997->push(TX(62)); t23997->push(TX(35)); Value{t23997}; })); Value{t23996}; }), Value(function(w1624, "", 1, {}, 0))}; call(P15_16964, undefined, t23995, uint32_t(4)); });
(void)({ const Value t23998[] = {TX(1559), Value(2.0), ({ Obj* t23999 = object(5); copyInto(t23999, R5_16965); t23999->put(NM(1074), TX(363)); t23999->put(NM(4), Value(6.0)); t23999->put(NM(1073), ({ Arr* t24000 = array(2); spread(t24000, EU_16967); t24000->push(TX(62)); Value{t24000}; })); t23999->put(NM(224), Value(false)); Value{t23999}; }), Value(function(w1627, "", 1, {}, 0))}; call(P15_16964, undefined, t23998, uint32_t(4)); });
(void)({ const Value t24001[] = {TX(1560), Value(0.0), ({ Obj* t24002 = object(3); copyInto(t24002, R5_16965); t24002->put(NM(1074), TX(1020)); t24002->put(NM(4), Value(2.6)); Value{t24002}; }), Value(function(w1632, "", 1, {}, 0))}; call(P15_16964, undefined, t24001, uint32_t(4)); });
return undefined;
}
// function 44509
static Sleeper g1598(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_17078 = c.fn->held_()[0]; const Value p_17080 = c.fn->held_()[1];  
while (!truthy(get(a2_17078, NM(1097), SITE(16064)))) {
{
(void)({ const Value t24655 = ({ Value t24654 = get(a2_17078, NM(7), SITE(16065)); add(t24654, Value((num(get(a2_17078, NM(145), SITE(16066))) * 0.8))); }); set(p_17080, NM(7), t24655, SITE(16067)); t24655; });
(void)({ const Value t24656 = get(a2_17078, NM(145), SITE(16068)); set(p_17080, NM(145), t24656, SITE(16069)); t24656; });
(void)({ const Value t24657 = get(a2_17078, NM(1120), SITE(16070)); set(p_17080, NM(1120), t24657, SITE(16071)); t24657; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t24658 = true; set(p_17080, NM(1097), Value(t24658), SITE(16072)); t24658; });
co_return undefined;
}
Value w1598(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1598(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 47032
Value w1769(const Call& c) { (void)c;     Value a2_17606 = c[0]; 
return ({ const Value t27875 = a2_17606; ({ const Value t27876[] = {TX(1164), Value(2.2)}; invoke(t27875, NM(1093), SITE(18175), t27876, uint32_t(2)); }); });
}
// chevron 50357
Value f1835(Value K2_18047, Value x_18048, double y_18049, double m3_18050, Value paint4_18051, Value shines_18052, double smear_18053, Value big4_18054, Value look7_18055, Value bars7_18056) { if (missing(big4_18054)) big4_18054 = Value(1.0); if (missing(bars7_18056)) bars7_18056 = Value(0.0); 
const Value t29005 = K2_18047; needObject(t29005); Value c2_18057 = get(t29005, NM(160), SITE(19252)); Value css12_18058 = get(t29005, NM(263), SITE(19253)); double w_18059 = ((0.76 * num(big4_18054)) * m3_18050); double h4_18060 = w_18059; double y02_18061 = ((y_18049 - ((less(big4_18054, Value(1.0), 1) ? 0.95 : 0.75) * m3_18050)) - h4_18060); double soft9_18062 = ((smear_18053 * m3_18050) * 0.2); double l_18063 = (num(x_18048) - (w_18059 / 2.0)); double thin3_18064 = Jpow((w_18059 / (w_18059 + soft9_18062)), 0.7);
(void)({ const Value t29008 = ({ const Value t29006[] = {({ const Value t29007[] = {listed({Value(128.0), Value(132.0), Value(132.0)})}; call(paint4_18051, undefined, t29007, uint32_t(1)); }), Value((0.9 * thin3_18064))}; call(css12_18058, undefined, t29006, uint32_t(2)); }); set(c2_18057, NM(179), t29008, SITE(19254)); t29008; });
(void)({ const double t29009 = Jmax(1.2, (0.06 * m3_18050)); set(c2_18057, NM(183), Value(t29009), SITE(19255)); t29009; });
(void)({ const Value t29010 = c2_18057; invoke(t29010, NM(180), SITE(19256), nullptr, uint32_t(0)); });
for (Walk t29011(listed({Value((-0.22)), Value(0.22)})); t29011.next();) { Value e_18065 = t29011.now();
{
(void)({ const Value t29012 = c2_18057; ({ const Value t29013[] = {add(x_18048, Value((num(e_18065) * m3_18050))), Value(y_18049)}; invoke(t29012, NM(187), SITE(19257), t29013, uint32_t(2)); }); });
(void)({ const Value t29014 = c2_18057; ({ const Value t29015[] = {add(x_18048, Value((num(e_18065) * m3_18050))), Value((y02_18061 + h4_18060))}; invoke(t29014, NM(186), SITE(19258), t29015, uint32_t(2)); }); });
}
}
(void)({ const Value t29016 = c2_18057; invoke(t29016, NM(184), SITE(19259), nullptr, uint32_t(0)); });
(void)({ const Value t29019 = ({ const Value t29017[] = {({ const Value t29018[] = {(truthy(look7_18055) ? element(look7_18055, 0.0) : listed({Value(232.0), Value(233.0), Value(229.0)}))}; call(shines_18052, undefined, t29018, uint32_t(1)); }), Value((0.96 * thin3_18064))}; call(css12_18058, undefined, t29017, uint32_t(2)); }); set(c2_18057, NM(27), t29019, SITE(19260)); t29019; });
(void)({ const Value t29020 = c2_18057; ({ const Value t29021[] = {Value((l_18063 - (soft9_18062 / 2.0))), Value(y02_18061), Value((w_18059 + soft9_18062)), Value(h4_18060)}; invoke(t29020, NM(46), SITE(19261), t29021, uint32_t(4)); }); });
if ((soft9_18062 < w_18059)) {
{
(void)({ const Value t29022 = c2_18057; invoke(t29022, NM(35), SITE(19262), nullptr, uint32_t(0)); });
(void)({ const Value t29023 = c2_18057; invoke(t29023, NM(180), SITE(19263), nullptr, uint32_t(0)); });
(void)({ const Value t29024 = c2_18057; ({ const Value t29025[] = {Value(l_18063), Value(y02_18061), Value(w_18059), Value(h4_18060)}; invoke(t29024, NM(245), SITE(19264), t29025, uint32_t(4)); }); });
(void)({ const Value t29026 = c2_18057; invoke(t29026, NM(317), SITE(19265), nullptr, uint32_t(0)); });
(void)({ const Value t29029 = ({ const Value t29027[] = {({ const Value t29028[] = {(truthy(look7_18055) ? element(look7_18055, 1.0) : listed({Value(204.0), Value(44.0), Value(36.0)}))}; call(shines_18052, undefined, t29028, uint32_t(1)); }), Value((0.95 * thin3_18064))}; call(css12_18058, undefined, t29027, uint32_t(2)); }); set(c2_18057, NM(27), t29029, SITE(19266)); t29029; });
(void)({ const Value t29030 = c2_18057; invoke(t29030, NM(180), SITE(19267), nullptr, uint32_t(0)); });
if (truthy(bars7_18056)) {
{ double i_18066 = 0.0;
for (; less(Value(i_18066), bars7_18056, 0); (i_18066 = (i_18066 + 1.0))) {
{
Value a2_18067 = add(x_18048, Value(((({ double t29032 = i_18066; (t29032 - ((num(bars7_18056) - 1.0) / 2.0)); }) * 0.32) * w_18059)));
(void)({ const Value t29033 = c2_18057; ({ const Value t29034[] = {Value((num(a2_18067) - (0.22 * w_18059))), Value((y02_18061 + (0.88 * h4_18060)))}; invoke(t29033, NM(187), SITE(19268), t29034, uint32_t(2)); }); });
(void)({ const Value t29035 = c2_18057; ({ const Value t29036[] = {Value((num(a2_18067) - (0.04 * w_18059))), Value((y02_18061 + (0.88 * h4_18060)))}; invoke(t29035, NM(186), SITE(19269), t29036, uint32_t(2)); }); });
(void)({ const Value t29037 = c2_18057; ({ const Value t29038[] = {add(a2_18067, Value((0.22 * w_18059))), Value((y02_18061 + (0.12 * h4_18060)))}; invoke(t29037, NM(186), SITE(19270), t29038, uint32_t(2)); }); });
(void)({ const Value t29039 = c2_18057; ({ const Value t29040[] = {add(a2_18067, Value((0.04 * w_18059))), Value((y02_18061 + (0.12 * h4_18060)))}; invoke(t29039, NM(186), SITE(19271), t29040, uint32_t(2)); }); });
(void)({ const Value t29041 = c2_18057; invoke(t29041, NM(185), SITE(19272), nullptr, uint32_t(0)); });
}
} }
} else {
for (Walk t29042(listed({Value(0.05), Value(0.52)})); t29042.next();) { Value e_18068 = t29042.now();
{
double a2_18069 = (l_18063 + (num(e_18068) * w_18059)); double t_18070 = (0.22 * w_18059); double p_18071 = (0.26 * w_18059);
(void)({ const Value t29043 = c2_18057; ({ const Value t29044[] = {Value(a2_18069), Value(y02_18061)}; invoke(t29043, NM(187), SITE(19273), t29044, uint32_t(2)); }); });
(void)({ const Value t29045 = c2_18057; ({ const Value t29046[] = {Value((a2_18069 + t_18070)), Value(y02_18061)}; invoke(t29045, NM(186), SITE(19274), t29046, uint32_t(2)); }); });
(void)({ const Value t29047 = c2_18057; ({ const Value t29048[] = {Value(((a2_18069 + t_18070) + p_18071)), Value((y02_18061 + (h4_18060 / 2.0)))}; invoke(t29047, NM(186), SITE(19275), t29048, uint32_t(2)); }); });
(void)({ const Value t29049 = c2_18057; ({ const Value t29050[] = {Value((a2_18069 + t_18070)), Value((y02_18061 + h4_18060))}; invoke(t29049, NM(186), SITE(19276), t29050, uint32_t(2)); }); });
(void)({ const Value t29051 = c2_18057; ({ const Value t29052[] = {Value(a2_18069), Value((y02_18061 + h4_18060))}; invoke(t29051, NM(186), SITE(19277), t29052, uint32_t(2)); }); });
(void)({ const Value t29053 = c2_18057; ({ const Value t29054[] = {Value((a2_18069 + p_18071)), Value((y02_18061 + (h4_18060 / 2.0)))}; invoke(t29053, NM(186), SITE(19278), t29054, uint32_t(2)); }); });
(void)({ const Value t29055 = c2_18057; invoke(t29055, NM(185), SITE(19279), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t29056 = c2_18057; invoke(t29056, NM(182), SITE(19280), nullptr, uint32_t(0)); });
(void)({ const Value t29057 = c2_18057; invoke(t29057, NM(40), SITE(19281), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// Y02 57237
Value f1944(Value X_19427, Value PY_19395, Value world_19396, Value z_19400) { 
return ({ const Value t31765[] = {({ const Value t31766 = world_19396; ({ const Value t31767[] = {X_19427}; invoke(t31766, NM(42), SITE(20727), t31767, uint32_t(1)); }); }), z_19400}; call(PY_19395, undefined, t31765, uint32_t(2)); });
}
// function 57263
Value w1950(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_19411 = c.fn->held_()[0];  Value X_19440 = c[0]; 
return Value((0.5 + (0.3 * num(({ const Value t31790[] = {sd_19411, Value(1013.0), Value((num(X_19440) / 7.0))}; call(G.noise_265, undefined, t31790, uint32_t(3)); })))));
}
// function 58192
Value w2024(const Call& c) { (void)c;   const Value z_19978 = c.fn->held_()[0]; const Value noise4_19946 = c.fn->held_()[1]; const Value sd_19950 = c.fn->held_()[2];  Value X_19979 = c[0]; 
return Value(({ double t32545 = (num(z_19978) - 0.2); (t32545 - (0.1 * num(({ const Value t32544[] = {sd_19950, Value((1754.0 + double(i32(num(z_19978)) | i32(0.0)))), Value((num(X_19979) / 5.0))}; call(noise4_19946, undefined, t32544, uint32_t(3)); })))); }));
}
// function 58309
Value w2050(const Call& c) { Globals& G = *now_; (void)c;   Box* l_20115 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value(({ double t32738 = G.OURS_269; (t32738 + ({ double t32737 = G.LANE_268; (t32737 * (num(l_20115->v) - 0.5)); })); }));
}
// bush 61601
Value f2157(Value K2_21019, Value X_21020, double d_21021) { Globals& G = *now_; 
Value c2_21022 = listed({Value(192.0), Value(186.0), Value(168.0)});
(void)({ const Value t34278 = K2_21019; ({ const Value t34279[] = {listed({listed({X_21020, Value(1.05), Value(d_21021)}), listed({add(X_21020, Value(2.2)), Value(0.85), Value(d_21021)}), listed({add(X_21020, Value(2.2)), Value(1.75), Value(d_21021)}), listed({add(X_21020, Value(0.2)), Value(1.6), Value(d_21021)})}), c2_21022}; invoke(t34278, NM(838), SITE(22104), t34279, uint32_t(2)); }); });
(void)({ const Value t34280 = K2_21019; ({ const Value t34281[] = {listed({listed({add(X_21020, Value(2.2)), Value(0.85), Value(d_21021)}), listed({add(X_21020, Value(7.6)), Value(1.45), Value(d_21021)}), listed({add(X_21020, Value(7.6)), Value(1.75), Value(d_21021)}), listed({add(X_21020, Value(2.2)), Value(1.75), Value(d_21021)})}), ({ const Value t34282[] = {c2_21022, Value(0.95)}; call(G.dim_2106, undefined, t34282, uint32_t(2)); })}; invoke(t34280, NM(838), SITE(22105), t34281, uint32_t(2)); }); });
(void)({ const Value t34283 = K2_21019; ({ const Value t34284[] = {add(X_21020, Value(0.3)), add(X_21020, Value(7.4)), Value(1.32), Value(1.42), Value((d_21021 - 0.02)), listed({Value(142.0), Value(74.0), Value(52.0)})}; invoke(t34283, NM(367), SITE(22106), t34284, uint32_t(6)); }); });
(void)({ const Value t34285 = K2_21019; ({ const Value t34286[] = {listed({listed({add(X_21020, Value(1.5)), Value(1.75), Value(d_21021)}), listed({add(X_21020, Value(3.7)), Value(1.7), Value(d_21021)}), listed({add(X_21020, Value(3.4)), Value(2.35), Value(d_21021)}), listed({add(X_21020, Value(1.9)), Value(2.35), Value(d_21021)})}), get(G.C2_2107, NM(296), SITE(22107))}; invoke(t34285, NM(838), SITE(22108), t34286, uint32_t(2)); }); });
(void)({ const Value t34287 = K2_21019; ({ const Value t34288[] = {add(X_21020, Value(1.7)), add(X_21020, Value(3.3)), Value((d_21021 - 5.2)), Value((d_21021 + 5.2)), Value(2.5), Value(2.5), c2_21022}; invoke(t34287, NM(462), SITE(22109), t34288, uint32_t(7)); }); });
(void)({ const Value t34289 = K2_21019; ({ const Value t34290[] = {add(X_21020, Value(1.7)), add(X_21020, Value(3.3)), Value(2.4), Value(2.52), Value((d_21021 - 5.2)), ({ const Value t34291[] = {c2_21022, Value(0.8)}; call(G.dim_2106, undefined, t34291, uint32_t(2)); })}; invoke(t34289, NM(367), SITE(22110), t34290, uint32_t(6)); }); });
(void)({ const Value t34292 = K2_21019; ({ const Value t34293[] = {listed({listed({add(X_21020, Value(6.7)), Value(1.6), Value(d_21021)}), listed({add(X_21020, Value(7.6)), Value(1.6), Value(d_21021)}), listed({add(X_21020, Value(7.8)), Value(2.9), Value(d_21021)}), listed({add(X_21020, Value(7.2)), Value(2.9), Value(d_21021)})}), listed({Value(142.0), Value(74.0), Value(52.0)})}; invoke(t34292, NM(838), SITE(22111), t34293, uint32_t(2)); }); });
(void)({ const Value t34294 = K2_21019; ({ const Value t34295[] = {add(X_21020, Value(1.5)), Value(0.35), Value(0.35), Value((d_21021 - 0.3)), get(G.C2_2107, NM(939), SITE(22112))}; invoke(t34294, NM(262), SITE(22113), t34295, uint32_t(5)); }); });
(void)({ const Value t34296 = K2_21019; ({ const Value t34297[] = {add(X_21020, Value(1.5)), Value(0.5), Value((d_21021 - 0.28)), add(X_21020, Value(2.2)), Value(0.95), Value(d_21021), Value(0.08), get(G.C2_2107, NM(1426), SITE(22114))}; invoke(t34296, NM(778), SITE(22115), t34297, uint32_t(8)); }); });
(void)({ const Value t34298 = K2_21019; ({ const Value t34299[] = {add(X_21020, Value(7.4)), Value(1.05), Value(0.14), Value(d_21021), get(G.C2_2107, NM(939), SITE(22116))}; invoke(t34298, NM(262), SITE(22117), t34299, uint32_t(5)); }); });
(void)({ const Value t34300 = K2_21019; ({ const Value t34301[] = {Value((num(X_21020) - 0.12)), Value((num(X_21020) - 0.04)), Value(0.5), Value(2.2), Value(d_21021), get(G.C2_2107, NM(224), SITE(22118))}; invoke(t34300, NM(367), SITE(22119), t34301, uint32_t(6)); }); });
return undefined;
}
// function 63961
Value w2274(const Call& c) { (void)c;   const double lit8_22119 = num(c.fn->held_()[0]);  Value v2_22179 = c[0]; 
return Value(((num(v2_22179) * lit8_22119) * 0.72));
}
// ln 64415
Value f2322(Value v2_22559, Box* land2_21679, Value b_22519) { 
return ({ const Value t37923 = land2_21679->v; ({ const Value t37924[] = {b_22519, (less(v2_22559, Value(50.0), 0) ? Value(30.0) : v2_22559), Value(0.0)}; invoke(t37923, NM(605), SITE(24172), t37924, uint32_t(3)); }); });
}
// function 66304
Value w2455(const Call& c) { (void)c;   Box* X02_21796 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X12_21797 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_21697 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_21698 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_21663 = c.fn->held_()[4]; Box* carX_21692 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_21684 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_21682 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_21674 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_21694 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_21691 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value t_23505 = c[0]; 
return f2457(t_23505, X02_21796, X12_21797, PX_21697, PY_21698, world_21663, carX_21692, s2_21684, f3_21682, dz_21674, yh_21694, H0_21691);
}
// slab3 66426
Value f2468(Value X0__23580, Value X1__23581, double h0_23582, Value h1_23583, Value col_23584, double al_23585, Box* PX_21697, double TZ2_23521, Box* smear_21762, Box* k_21681, Box* PY_21698, Box* c2_21661, Box* carX_21692, Box* s2_21684, Box* f3_21682, Box* dz_21674, Value world_21663, Box* yh_21694, Box* H0_21691) { Globals& G = *now_; 
double x02_23586 = ({ Value t40819 = f2528(X0__23580, Value(TZ2_23521), carX_21692, s2_21684, f3_21682, dz_21674); (num(t40819) - ((num(smear_21762->v) * num(k_21681->v)) * 0.35)); }); Value x12_23587 = ({ Value t40820 = f2528(X1__23581, Value(TZ2_23521), carX_21692, s2_21684, f3_21682, dz_21674); add(t40820, Value(((num(smear_21762->v) * num(k_21681->v)) * 0.35))); }); double y_23588 = f2529(f2466(Value((num(add(X0__23580, X1__23581)) / 2.0)), world_21663), Value(TZ2_23521), yh_21694, H0_21691, f3_21682, dz_21674);
(void)({ Value t40825 = c2_21661->v; ({ const Value t40824 = ({ const Value t40821[] = {col_23584, Value(({ double t40823 = (al_23585 * ({ Value t40822 = f2528(X1__23581, Value(TZ2_23521), carX_21692, s2_21684, f3_21682, dz_21674); (num(t40822) - num(f2528(X0__23580, Value(TZ2_23521), carX_21692, s2_21684, f3_21682, dz_21674))); })); (t40823 / Jpow(Jmax(0.01, (num(x12_23587) - x02_23586)), 1.0)); }))}; call(G.css2_2023, undefined, t40821, uint32_t(2)); }); set(t40825, NM(27), t40824, SITE(25864)); t40824; }); });
(void)({ const Value t40826 = c2_21661->v; ({ const Value t40827[] = {Value(x02_23586), Value((y_23588 - (num(h1_23583) * num(k_21681->v)))), Value((num(x12_23587) - x02_23586)), Value(((num(h1_23583) - h0_23582) * num(k_21681->v)))}; invoke(t40826, NM(46), SITE(25865), t40827, uint32_t(4)); }); });
return undefined;
}
// function 66826
Value w2496(const Call& c) { Globals& G = *now_; (void)c;   const double kin6_23792 = num(c.fn->held_()[0]); Box* tone3_21761 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_23788 = c.fn->held_()[2]; Box* L5_21718 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_23787 = c.fn->held_()[4]; Box* ground7_21754 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* airy2_21759 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value st6_21664 = c.fn->held_()[7]; Box* here3_21689 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value h5_23811 = c[0]; 
return ({ const Value t41477[] = {f2493(h5_23811, kin6_23792, tone3_21761, z_23788, L5_21718, o_23787, ground7_21754, airy2_21759, st6_21664, here3_21689)}; call(G.css2_2023, undefined, t41477, uint32_t(1)); });
}
// H6 67217
double f2519(Value X_24019, Value world_21663) { 
return (num(({ const Value t42069 = world_21663; ({ const Value t42070[] = {X_24019}; invoke(t42069, NM(42), SITE(26636), t42070, uint32_t(1)); }); })) - 0.12);
}
// tint4 70711
Value f2717(Value q2_24975, Value mixc17_24952, Value L5_24950, Value glowK_24959, Value K2_24943, Value z_24955) { 
return f2716(({ const Value t43612[] = {({ const Value t43613[] = {({ const Value t43614 = L5_24950; ({ const Value t43615[] = {q2_24975}; invoke(t43614, NM(297), SITE(27722), t43615, uint32_t(1)); }); }), listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.46 * num(glowK_24959)))}; call(mixc17_24952, undefined, t43613, uint32_t(3)); }), get(L5_24950, NM(79), SITE(27723)), Value((0.24 * (1.0 - num(get(L5_24950, NM(293), SITE(27724))))))}; call(mixc17_24952, undefined, t43612, uint32_t(3)); }), mixc17_24952, L5_24950, K2_24943, z_24955);
}
// path4 70930
Value f2736(double up6_25132, Box* pen__25128, Value N9_25097, Value i0_25096, Value dx_25099, Value c2_25104, Value x02_25098, Value SP_25100, Value Y_25101, double m3_25126, Value K2_25093) { 
(void)(pen__25128->v = Value(false));
{ double i_25133 = 0.0;
for (; less(Value(i_25133), N9_25097, 0); (i_25133 = (i_25133 + 1.0))) {
{
if (!f2734((num(add(i0_25096, Value(i_25133))) * num(dx_25099)), K2_25093)) {
{
(void)(pen__25128->v = Value(false));
continue;
}
}
(void)({ const Value t43864 = c2_25104; const Value t43865 = element(t43864, (truthy(pen__25128->v) ? TX(116) : TX(117))); ({ const Value t43866[] = {add(x02_25098, Value((i_25133 * num(SP_25100)))), Value((num(element(Y_25101, i_25133)) - (up6_25132 * m3_25126)))}; call(t43865, t43864, t43866, uint32_t(2)); }); });
(void)(pen__25128->v = Value(true));
}
} }
return undefined;
}
// block2 72009
Value f2753(Value sd_25243, double b_25244) { Globals& G = *now_; 
Value key7_25245 = add(add(sd_25243, TX(235)), Value(b_25244));
if (truthy(({ const Value t44051 = G.blocks2_2408; ({ const Value t44052[] = {key7_25245}; invoke(t44051, NM(58), SITE(28007), t44052, uint32_t(1)); }); }))) {
return ({ const Value t44053 = G.blocks2_2408; ({ const Value t44054[] = {key7_25245}; invoke(t44053, NM(197), SITE(28008), t44054, uint32_t(1)); }); });
}
if (less(get(G.blocks2_2408, NM(198), SITE(28009)), Value(60.0), 1)) {
(void)({ const Value t44055 = G.blocks2_2408; invoke(t44055, NM(199), SITE(28010), nullptr, uint32_t(0)); });
}
Value l_25247 = Value(array()); double e_25248 = double(i32((num(f2754(17.0, sd_25243, b_25244)) * 3.0)) | i32(0.0));
(void)({ const double t44056 = (less(f2754(16.0, sd_25243, b_25244), Value(0.5), 0) ? 0.0 : 1.0); put(l_25247, Value(0.0), Value(t44056)); t44056; });
(void)({ const double t44057 = (1.0 - num(element(l_25247, 0.0))); put(l_25247, Value(1.0), Value(t44057)); t44057; });
(void)({ const double t44058 = (2.0 + e_25248); put(l_25247, Value(14.0), Value(t44058)); t44058; });
(void)({ const double t44059 = (2.0 + Jmod(((e_25248 + 1.0) + double(i32((num(f2754(18.0, sd_25243, b_25244)) * 2.0)) | i32(0.0))), 3.0)); put(l_25247, Value(15.0), Value(t44059)); t44059; });
{ Box* i_25250 = box(Value(2.0));
for (bool t44060 = false;; t44060 = true) { if (t44060) { i_25250 = box(i_25250->v); (i_25250->v = Value((num(i_25250->v) + 1.0)));
 } if (!less(i_25250->v, Value(14.0), 0)) break;
{
Value k_25251 = Value(0.0);
{ double n3_25252 = 0.0;
for (; (n3_25252 < 12.0); (n3_25252 = (n3_25252 + 1.0))) {
{
(void)(k_25251 = ({ Value t44063 = G.SHARE_2407; element(t44063, double(i32((num(f2754(({ double t44062 = (num(i_25250->v) * 1.0); (t44062 + (n3_25252 * 3.1)); }), sd_25243, b_25244)) * 16.0)) | i32(0.0))); }));
if ((((({ Value t44064 = k_25251; !equal(t44064, element(l_25247, (num(i_25250->v) - 1.0))); }) && ({ Value t44065 = k_25251; !equal(t44065, element(l_25247, (num(i_25250->v) - 2.0))); })) && ({ Value t44066 = k_25251; !equal(t44066, element(l_25247, add(i_25250->v, Value(1.0)))); })) && ({ Value t44067 = k_25251; !equal(t44067, element(l_25247, add(i_25250->v, Value(2.0)))); }))) {
break;
}
(void)(k_25251 = ({ const Value t44070 = ({ const Value t44068 = listed({Value(3.0), Value(0.0), Value(2.0), Value(1.0)}); ({ const Value t44069[] = {Value(function(w2755, "", 1, {l_25247, Value(reinterpret_cast<uint64_t>(i_25250), 0)}, 2))}; invoke(t44068, NM(381), SITE(28011), t44069, uint32_t(1)); }); }); !t44070.none() ? t44070 : Value(6.0); }));
}
} }
(void)({ Value t44072 = i_25250->v; ({ const Value t44071 = k_25251; put(l_25247, t44072, t44071); t44071; }); });
}
} }
(void)({ const Value t44073 = G.blocks2_2408; ({ const Value t44074[] = {key7_25245, l_25247}; invoke(t44073, NM(200), SITE(28012), t44074, uint32_t(2)); }); });
return l_25247;
}
// whitering 72435
Value f2775(Value K2_25398) { Globals& G = *now_; 
const Value t44450 = K2_25398; needObject(t44450); Value c2_25399 = get(t44450, NM(160), SITE(28205)); Value css12_25400 = get(t44450, NM(263), SITE(28206)); Value PX_25401 = get(t44450, NM(323), SITE(28207)); Value PY_25402 = get(t44450, NM(324), SITE(28208)); Value W9_25403 = get(K2_25398, NM(150), SITE(28209)); Value top3_25404 = get(G.LEVEL5_2414, NM(1629), SITE(28210)); double st6_25405 = 6.0; Value up6_25406 = Value(array()); Value low9_25407 = Value(array()); Value mid5_25408 = Value(array());

{ Box* x_25418 = box(Value((num(get(get(K2_25398, NM(113), SITE(28211)), NM(7), SITE(28212))) - 20.0)));
for (bool t44451 = false;; t44451 = true) { if (t44451) { x_25418 = box(x_25418->v); (void)(x_25418->v = add(x_25418->v, Value(st6_25405)));
 } if (!({ Value t44452 = x_25418->v; less(t44452, add(get(K2_25398, NM(327), SITE(28213)), Value(20.0)), 2); })) break;
{
Value z_25419 = Value(300.0);

{ double e_25425 = 0.0;
for (; (e_25425 < 3.0); (e_25425 = (e_25425 + 1.0))) {
(void)(z_25419 = ({ const Value t44454[] = {W9_25403, f2779(z_25419, K2_25398, x_25418, PX_25401)}; call(G.far2_549, undefined, t44454, uint32_t(2)); }));
} }
Value X_25421 = f2779(z_25419, K2_25398, x_25418, PX_25401); Value on13_25422 = ({ const Value t44455 = W9_25403; ({ const Value t44456[] = {X_25421, Value(function(w2780, "", 1, {}, 2))}; invoke(t44455, NM(329), SITE(28214), t44456, uint32_t(2)); }); }); double h4_25423 = ({ double t44469 = ({ double t44465 = ({ double t44463 = ({ double t44461 = (num(({ const Value t44457 = get(K2_25398, NM(79), SITE(28215)); ({ const Value t44458[] = {X_25421, add(z_25419, Value(90.0))}; invoke(t44457, NM(54), SITE(28216), t44458, uint32_t(2)); }); })) - num(top3_25404)); Jmin(Jmin(10.0, t44461), ((num(({ const Value t44459 = get(K2_25398, NM(79), SITE(28217)); ({ const Value t44460[] = {X_25421, add(z_25419, Value(200.0))}; invoke(t44459, NM(54), SITE(28218), t44460, uint32_t(2)); }); })) - num(top3_25404)) + 3.0)); }); (t44463 * num(({ const Value t44462[] = {on13_25422, Value(0.3), Value(0.8)}; call(G.ease_263, undefined, t44462, uint32_t(3)); }))); }); (t44465 * num(({ const Value t44464[] = {z_25419, Value(90.0), Value(160.0)}; call(G.ease_263, undefined, t44464, uint32_t(3)); }))); }); (t44469 * ({ double t44468 = (0.8 + (0.25 * num(({ const Value t44466[] = {get(W9_25403, NM(137), SITE(28219)), Value(1782.0), Value((num(X_25421) / 60.0))}; call(G.noise_265, undefined, t44466, uint32_t(3)); })))); (t44468 + (0.14 * num(({ const Value t44467[] = {get(W9_25403, NM(137), SITE(28220)), Value(1783.0), Value((num(X_25421) / 17.0))}; call(G.noise_265, undefined, t44467, uint32_t(3)); })))); })); });
if ((h4_25423 < 0.4)) {
{
(void)f2776(up6_25406, c2_25399, low9_25407, css12_25400, K2_25398, mid5_25408);
continue;
}
}
(void)({ const Value t44470 = up6_25406; ({ const Value t44471[] = {listed({x_25418->v, ({ const Value t44472[] = {add(top3_25404, Value(h4_25423)), z_25419}; call(PY_25402, undefined, t44472, uint32_t(2)); })})}; invoke(t44470, NM(2), SITE(28221), t44471, uint32_t(1)); }); });
(void)({ const Value t44473 = mid5_25408; ({ const Value t44474[] = {listed({x_25418->v, ({ const Value t44475[] = {add(top3_25404, Value((h4_25423 * 0.5))), z_25419}; call(PY_25402, undefined, t44475, uint32_t(2)); })})}; invoke(t44473, NM(2), SITE(28222), t44474, uint32_t(1)); }); });
(void)({ const Value t44476 = low9_25407; ({ const Value t44477[] = {listed({x_25418->v, ({ const Value t44478[] = {Value((num(top3_25404) - 2.0)), z_25419}; call(PY_25402, undefined, t44478, uint32_t(2)); })})}; invoke(t44476, NM(2), SITE(28223), t44477, uint32_t(1)); }); });
}
} }
(void)f2776(up6_25406, c2_25399, low9_25407, css12_25400, K2_25398, mid5_25408);
return undefined;
}
// Yb 72666
double f2806(Value b_25659, Value y_25640, Value m3_25641) { 
return (num(y_25640) - (num(b_25659) * num(m3_25641)));
}
// function 75592
Value w2871(const Call& c) { (void)c;   const Value x_26068 = c.fn->held_()[0]; const double d_26070 = num(c.fn->held_()[1]); const double y_26069 = num(c.fn->held_()[2]);  const Value t45832 = listOf(c[0]); Value a2_26075 = element(t45832, 0.0); Value b_26076 = element(t45832, 1.0); 
return listed({add(x_26068, Value((num(a2_26075) * d_26070))), add(Value(y_26069), b_26076)});
}
// mk 77704
Value f2891(Value K3_26225, Value x_26221, Value y_26222, double m3_26204, Value z_26199, Value L5_26197, Value zr_26193, Value r_26216) { Globals& G = *now_; 
return f139(K3_26225, made(SHAPE(38), {x_26221, y_26222, Value(m3_26204), ({ const Value t46220[] = {K3_26225, z_26199}; call(G.near23_2290, undefined, t46220, uint32_t(2)); }), ({ const Value t46221 = K3_26225; ({ const Value t46222[] = {({ const Value t46223 = K3_26225; ({ const Value t46224[] = {get(K3_26225, NM(49), SITE(29291)), get(L5_26197, NM(303), SITE(29292)), ({ const Value t46225 = K3_26225; ({ const Value t46226[] = {z_26199}; invoke(t46225, NM(319), SITE(29293), t46226, uint32_t(1)); }); })}; invoke(t46223, NM(264), SITE(29294), t46224, uint32_t(3)); }); }), Value((less(zr_26193, Value(480.0), 2) ? 0.6 : 0.4))}; invoke(t46221, NM(263), SITE(29295), t46222, uint32_t(2)); }); }), r_26216}), undefined);
}
Value w2891(const Call& c) { (void)c; const Value x_26221 = c.fn->held_()[0]; const Value y_26222 = c.fn->held_()[1]; const double m3_26204 = num(c.fn->held_()[2]); const Value z_26199 = c.fn->held_()[3]; const Value L5_26197 = c.fn->held_()[4]; const Value zr_26193 = c.fn->held_()[5]; const Value r_26216 = c.fn->held_()[6]; return Value(f2891(c[0], x_26221, y_26222, m3_26204, z_26199, L5_26197, zr_26193, r_26216)); }
// tint4 78717
Value f2930(Value q2_26477, Value K2_26467) { 
return ({ const Value t46735 = K2_26467; ({ const Value t46736[] = {({ const Value t46737 = K2_26467; ({ const Value t46738[] = {({ const Value t46739 = get(K2_26467, NM(192), SITE(29597)); ({ const Value t46740[] = {({ const Value t46741 = K2_26467; ({ const Value t46742[] = {q2_26477}; invoke(t46741, NM(1581), SITE(29598), t46742, uint32_t(1)); }); })}; invoke(t46739, NM(297), SITE(29599), t46740, uint32_t(1)); }); }), get(get(K2_26467, NM(192), SITE(29600)), NM(79), SITE(29601)), Value(0.15)}; invoke(t46737, NM(264), SITE(29602), t46738, uint32_t(3)); }); })}; invoke(t46735, NM(263), SITE(29603), t46736, uint32_t(1)); }); });
}
Value w2930(const Call& c) { (void)c; const Value K2_26467 = c.fn->held_()[0]; return Value(f2930(c[0], K2_26467)); }
// function 81731
Value w3031(const Call& c) { (void)c;   const Value c2_27148 = c.fn->held_()[0];  Value p_27171 = c[0]; Value i_27172 = c[1]; 
return ({ const Value t48221 = c2_27148; const Value t48222 = element(t48221, (truthy(i_27172) ? TX(116) : TX(117))); ({ const Value t48223[] = {element(p_27171, 0.0), element(p_27171, 1.0)}; call(t48222, t48221, t48223, uint32_t(2)); }); });
}
// dress2 83531
Value f3081(Value K2_27585, Value o_27586, Value z_27587, Value H6_27588) { Globals& G = *now_; 
if (!truthy(({ const Value t49022 = G.DRESSED_2772; ({ const Value t49023[] = {get(o_27586, NM(164), SITE(30996))}; invoke(t49022, NM(58), SITE(30997), t49023, uint32_t(1)); }); }))) {
return undefined;
}
Value x_27589 = ({ const Value t49024 = K2_27585; ({ const Value t49025[] = {get(o_27586, NM(78), SITE(30998)), z_27587}; invoke(t49024, NM(323), SITE(30999), t49025, uint32_t(2)); }); }); double m3_27590 = ({ Value t49026 = get(K2_27585, NM(202), SITE(31000)); (num(t49026) / num(add(z_27587, get(K2_27585, NM(314), SITE(31001))))); }); Value y_27591 = ({ const Value t49027 = K2_27585; ({ const Value t49028[] = {({ const Value t49029[] = {get(o_27586, NM(78), SITE(31002))}; call(H6_27588, undefined, t49029, uint32_t(1)); }), z_27587}; invoke(t49027, NM(324), SITE(31003), t49028, uint32_t(2)); }); }); const Value t49030 = K2_27585; needObject(t49030); Value c2_27592 = get(t49030, NM(160), SITE(31004)); Value L5_27593 = get(t49030, NM(192), SITE(31005)); Value time_27594 = get(t49030, NM(154), SITE(31006));
if (((less(x_27589, Value((num(get(get(K2_27585, NM(113), SITE(31007)), NM(7), SITE(31008))) - (9.0 * m3_27590))), 0) || less(x_27589, add(get(K2_27585, NM(327), SITE(31009)), Value((9.0 * m3_27590))), 1)) || (m3_27590 < 4.0))) {
return undefined;
}
double id_27595 = std::fabs(num(({ const Value t49031 = get(o_27586, NM(50), SITE(31010)); !t49031.none() ? t49031 : Value(Jround(num(get(o_27586, NM(78), SITE(31011))))); })));
(void)({ const Value t49032 = c2_27592; invoke(t49032, NM(35), SITE(31012), nullptr, uint32_t(0)); });
(void)({ const Value t49033 = c2_27592; ({ const Value t49034[] = {x_27589, y_27591}; invoke(t49033, NM(201), SITE(31013), t49034, uint32_t(2)); }); });
(void)({ const Value t49035 = c2_27592; ({ const Value t49036[] = {Value((-std::atan((({ Value t49039 = ({ const Value t49037[] = {add(get(o_27586, NM(78), SITE(31014)), Value(1.0))}; call(H6_27588, undefined, t49037, uint32_t(1)); }); (num(t49039) - num(({ const Value t49038[] = {Value((num(get(o_27586, NM(78), SITE(31015))) - 1.0))}; call(H6_27588, undefined, t49038, uint32_t(1)); }))); }) / 2.0))))}; invoke(t49035, NM(629), SITE(31016), t49036, uint32_t(1)); }); });
Value ink2_27597 = ({ const Value t49040 = K2_27585; ({ const Value t49041[] = {get(K2_27585, NM(49), SITE(31017)), Value(0.85)}; invoke(t49040, NM(263), SITE(31018), t49041, uint32_t(2)); }); }); Value P15_27598 = ({ const Value t49042[] = {K2_27585, Value(0.0), Value(0.0), Value(m3_27590), ink2_27597, get(o_27586, NM(145), SITE(31019))}; call(G.pen5_2707, undefined, t49042, uint32_t(6)); }); Value on13_27600 = (truthy(get(o_27586, NM(742), SITE(31021))) ? Value(0.0) : get(L5_27593, NM(224), SITE(31020))); Value n12_27601 = ({ Value t49044 = G.NEON3_2702; element(t49044, ({ Value t49043 = G.COLS3_2703; element(t49043, double(i32((num(f3082(1.0, id_27595)) * 7.0)) | i32(0.0))); })); }); Value n22_27602 = ({ Value t49046 = G.NEON3_2702; element(t49046, ({ Value t49045 = G.COLS3_2703; element(t49045, double(i32((num(f3082(2.0, id_27595)) * 7.0)) | i32(0.0))); })); });
(void)({ const double t49047 = 0.9; set(c2_27592, NM(183), Value(t49047), SITE(31022)); t49047; });

if ((equal(get(o_27586, NM(164), SITE(31023)), TX(2136)) || equal(get(o_27586, NM(164), SITE(31024)), TX(2137)))) {
{
Value A3_27610 = (equal(get(o_27586, NM(164), SITE(31025)), TX(2137)) ? listed({Value((-5.6)), Value(5.4), Value(3.3), Value(0.5)}) : listed({Value((-2.5)), Value(1.2), Value(2.2), Value(0.46)}));
if ((less(f3082(3.0, id_27595), Value(0.8), 0) && less(on13_27600, Value(0.15), 1))) {
{
(void)({ double t49049 = (({ Value t49048 = element(A3_27610, 1.0); (num(t49048) - num(element(A3_27610, 0.0))); }) * 0.7); f3084(t49049, n22_27602, (0.7 * num(on13_27600)), c2_27592, K2_27585, m3_27590); });
(void)({ const Value t49050[] = {K2_27585, P15_27598, listed({listed({listed({element(A3_27610, 0.0), element(A3_27610, 2.0)}), listed({element(A3_27610, 1.0), element(A3_27610, 2.0)})})}), n12_27601, Value(1.2), on13_27600}; call(G.tube5_2709, undefined, t49050, uint32_t(6)); });
(void)({ const Value t49051[] = {K2_27585, P15_27598, listed({listed({listed({element(A3_27610, 0.0), element(A3_27610, 3.0)}), listed({element(A3_27610, 1.0), element(A3_27610, 3.0)})})}), n22_27602, Value(1.2), on13_27600}; call(G.tube5_2709, undefined, t49051, uint32_t(6)); });
}
}
if (less(on13_27600, Value(0.15), 1)) {
{ double e_27611 = 0.0;
for (; (e_27611 < 7.0); (e_27611 = (e_27611 + 1.0))) {
{
(void)({ const Value t49058 = ({ const Value t49053 = K2_27585; ({ const Value t49054[] = {({ Value t49057 = G.NEON3_2702; element(t49057, ({ Value t49056 = G.COLS3_2703; element(t49056, Jmod(({ double t49055 = e_27611; (t49055 + std::floor((num(time_27594) * 2.4))); }), 7.0)); })); }), Value((0.9 * num(on13_27600)))}; invoke(t49053, NM(263), SITE(31026), t49054, uint32_t(2)); }); }); set(c2_27592, NM(27), t49058, SITE(31027)); t49058; });
(void)({ const Value t49059 = c2_27592; ({ const Value t49060[] = {Value((num(({ const Value t49061 = P15_27598; ({ const Value t49062[] = {({ const Value t49063[] = {element(A3_27610, 0.0), element(A3_27610, 1.0), Value((e_27611 / 6.0))}; call(G.mix3_261, undefined, t49063, uint32_t(3)); })}; invoke(t49061, NM(114), SITE(31028), t49062, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t49064 = P15_27598; ({ const Value t49065[] = {add(element(A3_27610, 2.0), Value(0.1))}; invoke(t49064, NM(271), SITE(31029), t49065, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t49059, NM(46), SITE(31030), t49060, uint32_t(4)); }); });
}
} }
}
if (equal(get(o_27586, NM(164), SITE(31031)), TX(2136))) {
{
(void)({ const Value t49066 = P15_27598; ({ const Value t49067[] = {listed({listed({Value((-2.5)), Value(1.02)}), listed({Value((-1.0)), Value(0.7), Value(0.2), Value(1.1)}), listed({Value(1.4), Value(1.4), Value(2.3), Value(0.98)})}), null, ({ const Value t49068 = K2_27585; ({ const Value t49069[] = {({ const Value t49070 = K2_27585; ({ const Value t49071[] = {({ const Value t49072 = L5_27593; ({ const Value t49073[] = {n12_27601}; invoke(t49072, NM(297), SITE(31032), t49073, uint32_t(1)); }); }), G.BLACK12_2699, Value(0.25)}; invoke(t49070, NM(264), SITE(31033), t49071, uint32_t(3)); }); }), Value(0.9)}; invoke(t49068, NM(263), SITE(31034), t49069, uint32_t(2)); }); })}; invoke(t49066, NM(522), SITE(31035), t49067, uint32_t(3)); }); });
if (less(f3082(4.0, id_27595), Value(0.45), 0)) {
{
for (Walk t49074(listed({listed({Value((-2.0)), Value(0.8), Value(0.42), listed({Value(150.0), Value(96.0), Value(66.0)})}), listed({Value((-1.1)), Value(0.6), Value(0.3), listed({Value(84.0), Value(112.0), Value(134.0)})}), listed({Value((-0.4)), Value(0.9), Value(0.5), listed({Value(176.0), Value(150.0), Value(96.0)})})})); t49074.next();) { const Value t49075 = listOf(t49074.now()); Value a2_27612 = element(t49075, 0.0); Value w_27613 = element(t49075, 1.0); Value h4_27614 = element(t49075, 2.0); Value q2_27615 = element(t49075, 3.0);
(void)({ const Value t49076 = P15_27598; ({ const Value t49077[] = {a2_27612, Value(2.34), w_27613, h4_27614, f3083(q2_27615, MISSING, K2_27585)}; invoke(t49076, NM(113), SITE(31036), t49077, uint32_t(5)); }); });
}
(void)({ const Value t49078 = P15_27598; ({ const Value t49079[] = {listed({listed({listed({Value((-2.2)), Value(2.42)}), listed({Value(0.7), Value(2.42)})})})}; invoke(t49078, NM(276), SITE(31037), t49079, uint32_t(1)); }); });
}
} else {
if ((less(f3082(5.0, id_27595), Value(0.16), 0) && !truthy(get(o_27586, NM(742), SITE(31038))))) {
for (Walk t49080(listed({Value((-1.6)), Value((-0.7))})); t49080.next();) { Value a2_27616 = t49080.now();
{
(void)({ const Value t49081 = P15_27598; ({ const Value t49082[] = {listed({listed({Value((num(a2_27616) - 0.2)), Value(2.34)}), listed({Value((num(a2_27616) - 0.16)), Value(2.8)}), listed({add(a2_27616, Value(0.16)), Value(2.8)}), listed({add(a2_27616, Value(0.2)), Value(2.34)})}), f3083((less(a2_27616, Value((-1.0)), 0) ? listed({Value(170.0), Value(74.0), Value(60.0)}) : listed({Value(76.0), Value(112.0), Value(140.0)})), MISSING, K2_27585)}; invoke(t49081, NM(275), SITE(31039), t49082, uint32_t(2)); }); });
(void)({ const Value t49083 = P15_27598; ({ const Value t49084[] = {a2_27616, Value(2.95), Value(0.12), f3083(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K2_27585)}; invoke(t49083, NM(262), SITE(31040), t49084, uint32_t(4)); }); });
}
}
}
}
}
}
}
} else {
if (equal(get(o_27586, NM(164), SITE(31041)), TX(2138))) {
{
(void)({ const Value t49085 = P15_27598; ({ const Value t49086[] = {listed({listed({listed({Value((-2.7)), Value(2.16)}), listed({Value((-0.4)), Value(2.16)})})}), f3083(listed({Value(224.0), Value(190.0), Value(90.0)}), 0.15, K2_27585), Value(Jmax(1.2, (0.1 * m3_27590)))}; invoke(t49085, NM(276), SITE(31042), t49086, uint32_t(3)); }); });
(void)({ const Value t49087 = P15_27598; ({ const Value t49088[] = {Value((-0.5)), Value(2.26), Value(0.9), Value(0.3), f3083(listed({Value(232.0), Value(226.0), Value(206.0)}), 0.1, K2_27585)}; invoke(t49087, NM(113), SITE(31043), t49088, uint32_t(5)); }); });
if ((less(f3082(1.0, id_27595), Value(0.4), 0) && !truthy(get(o_27586, NM(757), SITE(31044))))) {
{
(void)({ const Value t49089 = P15_27598; ({ const Value t49090[] = {listed({listed({listed({Value((-2.86)), Value(0.56)}), listed({Value((-2.86)), Value(1.9)})})}), f3083(listed({Value(70.0), Value(74.0), Value(92.0)}), MISSING, K2_27585), Value(Jmax(2.0, (0.2 * m3_27590)))}; invoke(t49089, NM(276), SITE(31045), t49090, uint32_t(3)); }); });
(void)({ const Value t49091 = P15_27598; ({ const Value t49092[] = {Value((-2.82)), Value(2.02), Value(0.12), f3083(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K2_27585)}; invoke(t49091, NM(262), SITE(31046), t49092, uint32_t(4)); }); });
(void)({ const Value t49093 = P15_27598; ({ const Value t49094[] = {listed({listed({listed({Value((-2.86)), Value(1.6)}), listed({Value((-2.62)), Value(1.9)})})}), f3083(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K2_27585), Value(Jmax(1.2, (0.09 * m3_27590)))}; invoke(t49093, NM(276), SITE(31047), t49094, uint32_t(3)); }); });
}
}
if (less(f3082(2.0, id_27595), Value(0.45), 0)) {
{ double e_27617 = 0.0;
for (; (e_27617 < 3.0); (e_27617 = (e_27617 + 1.0))) {
(void)({ const Value t49096 = P15_27598; ({ const Value t49097[] = {Value(((-2.3) + (e_27617 * 0.55))), Value(2.26), Value(0.5), Value((0.26 + (0.2 * num(({ const Value t49098[] = {Value(id_27595), Value(e_27617)}; call(G.hash_264, undefined, t49098, uint32_t(2)); }))))), f3083(({ Value t49099 = listed({listed({Value(176.0), Value(150.0), Value(96.0)}), listed({Value(107.0), Value(127.0), Value(87.0)}), listed({Value(150.0), Value(90.0), Value(70.0)})}); element(t49099, e_27617); }), MISSING, K2_27585)}; invoke(t49096, NM(113), SITE(31048), t49097, uint32_t(5)); }); });
} }
}
if (less(on13_27600, Value(0.15), 1)) {
{
(void)({ const Value t49100[] = {K2_27585, P15_27598, listed({listed({listed({Value((-2.6)), Value(2.04)}), listed({Value((-0.5)), Value(2.04)})})}), n12_27601, Value(1.2), on13_27600}; call(G.tube5_2709, undefined, t49100, uint32_t(6)); });
(void)({ const Value t49103 = ({ const Value t49101 = K2_27585; ({ const Value t49102[] = {G.WARM14_2698, Value((0.2 * num(on13_27600)))}; invoke(t49101, NM(263), SITE(31049), t49102, uint32_t(2)); }); }); set(c2_27592, NM(27), t49103, SITE(31050)); t49103; });
(void)({ const Value t49104 = c2_27592; ({ const Value t49105[] = {Value(({ Value t49110 = ({ const Value t49106 = P15_27598; ({ const Value t49107[] = {Value((-2.5))}; invoke(t49106, NM(114), SITE(31051), t49107, uint32_t(1)); }); }); Jmin(num(t49110), num(({ const Value t49108 = P15_27598; ({ const Value t49109[] = {Value((-0.6))}; invoke(t49108, NM(114), SITE(31052), t49109, uint32_t(1)); }); }))); })), ({ const Value t49111 = P15_27598; ({ const Value t49112[] = {Value(2.05)}; invoke(t49111, NM(271), SITE(31053), t49112, uint32_t(1)); }); }), Value((1.9 * m3_27590)), Value(m3_27590)}; invoke(t49104, NM(46), SITE(31054), t49105, uint32_t(4)); }); });
}
}
}
} else {
if (equal(get(o_27586, NM(164), SITE(31055)), TX(2139))) {
{
Value A3_27618 = (equal(get(o_27586, NM(758), SITE(31057)), TX(396)) ? null : (equal(get(o_27586, NM(758), SITE(31056)), TX(2140)) ? listed({Value((-1.84)), Value(0.54), Value(1.86)}) : listed({Value((-1.52)), Value(0.86), Value(1.74)})));
if (truthy(A3_27618)) {
{ double e_27619 = 0.0;
for (; (e_27619 < 9.0); (e_27619 = (e_27619 + 1.0))) {
(void)({ const Value t49114 = P15_27598; ({ const Value t49115[] = {({ Value t49118 = element(A3_27618, 0.0); add(t49118, Value((({ double t49117 = (e_27619 + 0.5); (t49117 * ({ Value t49116 = element(A3_27618, 1.0); (num(t49116) - num(element(A3_27618, 0.0))); })); }) / 9.0))); }), element(A3_27618, 2.0), Value(((0.5 * ({ Value t49119 = element(A3_27618, 1.0); (num(t49119) - num(element(A3_27618, 0.0))); })) / 9.0)), f3083(listed({Value(206.0), Value(92.0), Value(66.0)}), 0.1, K2_27585), Value(false)}; invoke(t49114, NM(262), SITE(31058), t49115, uint32_t(5)); }); });
} }
}
if (truthy(({ const bool t49120 = less(on13_27600, Value(0.15), 1); !t49120 ? Value(t49120) : A3_27618; }))) {
{
(void)({ const Value t49121[] = {K2_27585, P15_27598, listed({listed({listed({element(A3_27618, 0.0), add(element(A3_27618, 2.0), Value(0.16))}), listed({element(A3_27618, 1.0), add(element(A3_27618, 2.0), Value(0.16))})})}), n12_27601, Value(1.2), on13_27600}; call(G.tube5_2709, undefined, t49121, uint32_t(6)); });
(void)f3084(2.2, n22_27602, (0.6 * num(on13_27600)), c2_27592, K2_27585, m3_27590);
}
}
}
} else {
if (equal(get(o_27586, NM(164), SITE(31059)), TX(2141))) {
{
Value q1_27620 = ({ Value t49122 = listed({listed({Value(214.0), Value(172.0), Value(72.0)}), listed({Value(204.0), Value(80.0), Value(58.0)}), listed({Value(80.0), Value(138.0), Value(168.0)}), listed({Value(222.0), Value(214.0), Value(190.0)})}); element(t49122, double(i32((num(f3082(1.0, id_27595)) * 4.0)) | i32(0.0))); });
(void)({ const Value t49123 = P15_27598; ({ const Value t49124[] = {listed({listed({listed({Value((-4.1)), Value(1.24)}), listed({Value(1.8), Value(1.24)})}), listed({listed({Value((-4.1)), Value(2.32)}), listed({Value(1.8), Value(2.32)})})}), f3083(q1_27620, 0.15, K2_27585), Value(Jmax(1.2, (0.13 * m3_27590)))}; invoke(t49123, NM(276), SITE(31060), t49124, uint32_t(3)); }); });
{ double e_27621 = 0.0;
for (; (e_27621 < 5.0); (e_27621 = (e_27621 + 1.0))) {
{
double a2_27622 = ((-3.6) + (e_27621 * 1.2));
(void)({ const Value t49126 = P15_27598; ({ const Value t49127[] = {listed({listed({Value((a2_27622 - 0.34)), Value(1.78)}), listed({Value(a2_27622), Value(2.16)}), listed({Value((a2_27622 + 0.34)), Value(1.78)}), listed({Value(a2_27622), Value(1.4)})}), f3083(({ Value t49128 = G.FRUIT3_2765; element(t49128, Jmod((id_27595 + e_27621), 5.0)); }), 0.15, K2_27585), Value(false)}; invoke(t49126, NM(275), SITE(31061), t49127, uint32_t(3)); }); });
if ((m3_27590 > 8.0)) {
(void)({ const Value t49129 = P15_27598; ({ const Value t49130[] = {Value(a2_27622), Value(1.78), Value(0.1), f3083(listed({Value(240.0), Value(232.0), Value(206.0)}), 0.1, K2_27585), Value(false)}; invoke(t49129, NM(262), SITE(31062), t49130, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t49131 = P15_27598; ({ const Value t49132[] = {Value(2.3), Value(2.76), Value(1.2), Value(0.34), f3083(q1_27620, 0.15, K2_27585)}; invoke(t49131, NM(113), SITE(31063), t49132, uint32_t(5)); }); });
if (less(on13_27600, Value(0.15), 1)) {
{ double e_27623 = 0.0;
for (; (e_27623 < 5.0); (e_27623 = (e_27623 + 1.0))) {
{
(void)({ const Value t49137 = ({ const Value t49134 = K2_27585; ({ const Value t49135[] = {({ Value t49136 = listed({get(G.NEON3_2702, NM(1069), SITE(31064)), get(G.NEON3_2702, NM(24), SITE(31065)), get(G.NEON3_2702, NM(72), SITE(31066))}); element(t49136, Jmod(e_27623, 3.0)); }), on13_27600}; invoke(t49134, NM(263), SITE(31067), t49135, uint32_t(2)); }); }); set(c2_27592, NM(27), t49137, SITE(31068)); t49137; });
(void)({ const Value t49138 = c2_27592; ({ const Value t49139[] = {Value((num(({ const Value t49140 = P15_27598; ({ const Value t49141[] = {Value((2.4 + (e_27623 * 0.26)))}; invoke(t49140, NM(114), SITE(31069), t49141, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t49142 = P15_27598; ({ const Value t49143[] = {Value(3.02)}; invoke(t49142, NM(271), SITE(31070), t49143, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t49138, NM(46), SITE(31071), t49139, uint32_t(4)); }); });
}
} }
}
}
} else {
if ((!truthy(get(o_27586, NM(757), SITE(31072))) && !truthy(get(o_27586, NM(742), SITE(31073))))) {
{
Value k_27624 = f3082(6.0, id_27595); Value l_27625 = (truthy(get(o_27586, NM(1666), SITE(31074))) ? null : ({ const Value t49144[] = {Value(id_27595)}; call(G.loadOf_863, undefined, t49144, uint32_t(1)); }));
if (equal(l_27625, TX(268))) {
{
(void)({ const Value t49145 = P15_27598; ({ const Value t49146[] = {Value((-0.44)), Value(1.46), Value(0.13), f3083(listed({Value(200.0), Value(200.0), Value(196.0)}), 0.1, K2_27585), Value(true)}; invoke(t49145, NM(262), SITE(31075), t49146, uint32_t(5)); }); });
(void)({ const Value t49147 = P15_27598; ({ const Value t49148[] = {listed({listed({Value((-0.62)), Value(0.8)}), listed({Value((-0.56)), Value(1.3)}), listed({Value((-0.36)), Value(1.32)}), listed({Value((-0.3)), Value(0.8)})}), f3083((less(f3082(7.0, id_27595), Value(0.5), 0) ? listed({Value(190.0), Value(84.0), Value(96.0)}) : listed({Value(96.0), Value(140.0), Value(120.0)})), MISSING, K2_27585)}; invoke(t49147, NM(275), SITE(31076), t49148, uint32_t(2)); }); });
(void)({ const Value t49149 = P15_27598; ({ const Value t49150[] = {listed({listed({Value(0.2), Value(0.8)}), listed({Value(0.24), Value(1.12)}), listed({Value(0.4), Value(1.12)}), listed({Value(0.44), Value(0.8)})}), f3083(listed({Value(214.0), Value(176.0), Value(84.0)}), MISSING, K2_27585)}; invoke(t49149, NM(275), SITE(31077), t49150, uint32_t(2)); }); });
(void)({ const Value t49151 = P15_27598; ({ const Value t49152[] = {Value(0.34), Value(1.24), Value(0.11), f3083(listed({Value(84.0), Value(60.0), Value(48.0)}), MISSING, K2_27585), Value(true)}; invoke(t49151, NM(262), SITE(31078), t49152, uint32_t(5)); }); });
(void)({ const Value t49153 = P15_27598; ({ const Value t49154[] = {Value((-0.2)), Value(1.3), Value(0.1), f3083(listed({Value(60.0), Value(48.0), Value(42.0)}), MISSING, K2_27585), Value(true)}; invoke(t49153, NM(262), SITE(31079), t49154, uint32_t(5)); }); });
}
} else {
if (equal(l_27625, TX(247))) {
for (Walk t49155(listed({listed({Value((-1.06)), Value(0.78), Value(0.62), Value(0.5), listed({Value(186.0), Value(154.0), Value(108.0)})}), listed({Value((-1.0)), Value(1.28), Value(0.5), Value(0.42), listed({Value(170.0), Value(134.0), Value(92.0)})}), listed({Value((-0.98)), Value(1.7), Value(0.46), Value(0.36), listed({Value(190.0), Value(160.0), Value(114.0)})})})); t49155.next();) { const Value t49156 = listOf(t49155.now()); Value a2_27626 = element(t49156, 0.0); Value b_27627 = element(t49156, 1.0); Value w_27628 = element(t49156, 2.0); Value h4_27629 = element(t49156, 3.0); Value q2_27630 = element(t49156, 4.0);
{
(void)({ const Value t49157 = P15_27598; ({ const Value t49158[] = {a2_27626, b_27627, w_27628, h4_27629, f3083(q2_27630, MISSING, K2_27585)}; invoke(t49157, NM(113), SITE(31080), t49158, uint32_t(5)); }); });
(void)({ const Value t49159 = P15_27598; ({ const Value t49160[] = {listed({listed({listed({add(a2_27626, Value((num(w_27628) / 2.0))), b_27627}), listed({add(a2_27626, Value((num(w_27628) / 2.0))), add(b_27627, h4_27629)})})}), ({ const Value t49161 = K2_27585; ({ const Value t49162[] = {G.BLACK12_2699, Value(0.4)}; invoke(t49161, NM(263), SITE(31081), t49162, uint32_t(2)); }); }), Value(0.7)}; invoke(t49159, NM(276), SITE(31082), t49160, uint32_t(3)); }); });
}
}
} else {
if (equal(l_27625, TX(253))) {
{
(void)({ const Value t49163 = P15_27598; ({ const Value t49164[] = {Value((-1.04)), Value(0.8), Value(0.7), Value(1.5), f3083(listed({Value(214.0), Value(218.0), Value(218.0)}), 0.1, K2_27585)}; invoke(t49163, NM(113), SITE(31083), t49164, uint32_t(5)); }); });
(void)({ const Value t49165 = P15_27598; ({ const Value t49166[] = {listed({listed({listed({Value((-1.0)), Value(1.8)}), listed({Value((-0.38)), Value(1.8)})}), listed({listed({Value((-0.44)), Value(1.86)}), listed({Value((-0.44)), Value(2.16)})}), listed({listed({Value((-0.44)), Value(1.2)}), listed({Value((-0.44)), Value(1.6)})}), listed({listed({Value((-1.04)), Value(0.95)}), listed({Value((-0.3)), Value(1.05)})})}), ({ const Value t49167 = K2_27585; ({ const Value t49168[] = {G.BLACK12_2699, Value(0.5)}; invoke(t49167, NM(263), SITE(31084), t49168, uint32_t(2)); }); }), Value(0.8)}; invoke(t49165, NM(276), SITE(31085), t49166, uint32_t(3)); }); });
}
} else {
if (equal(l_27625, TX(257))) {
{
(void)({ const Value t49169 = P15_27598; ({ const Value t49170[] = {Value((-1.16)), Value(0.72), Value(0.86), Value(0.52), f3083(listed({Value(150.0), Value(124.0), Value(88.0)}), 0.4, K2_27585)}; invoke(t49169, NM(113), SITE(31086), t49170, uint32_t(5)); }); });
(void)({ const Value t49171 = P15_27598; ({ const Value t49172[] = {listed({listed({Value((-1.1)), Value(0.8)}), listed({Value((-1.08)), Value(1.12), Value((-0.7)), Value(1.1)}), listed({Value((-0.36)), Value(1.1), Value((-0.32)), Value(0.86)}), listed({Value((-0.7)), Value(0.76), Value((-1.1)), Value(0.8)})}), f3083(listed({Value(206.0), Value(150.0), Value(140.0)}), 0.15, K2_27585)}; invoke(t49171, NM(522), SITE(31087), t49172, uint32_t(2)); }); });
(void)({ const Value t49173 = P15_27598; ({ const Value t49174[] = {({ const Value t49175 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t49176[] = {Value(function(w3085, "", 1, {}, 2))}; invoke(t49175, NM(16), SITE(31088), t49176, uint32_t(1)); }); }), f3083(listed({Value(190.0), Value(160.0), Value(112.0)}), 0.1, K2_27585), Value(1.0)}; invoke(t49173, NM(276), SITE(31089), t49174, uint32_t(3)); }); });
}
} else {
if (equal(l_27625, TX(262))) {
{
Value l2_27633 = Value(array());
{ double e_27635 = 0.0;
for (; (e_27635 < 15.0); (e_27635 = (e_27635 + 1.0))) {
{
const Value t49178 = listOf(f3086(e_27635, id_27595, time_27594)); Value a2_27636 = element(t49178, 0.0); Value b_27637 = element(t49178, 1.0);
(void)({ const Value t49179 = l2_27633; ({ const Value t49180[] = {listed({listed({Value((-0.62)), Value(0.84)}), listed({a2_27636, Value((num(b_27637) - 0.16))})})}; invoke(t49179, NM(2), SITE(31090), t49180, uint32_t(1)); }); });
}
} }
(void)({ const Value t49181 = P15_27598; ({ const Value t49182[] = {l2_27633, ink2_27597, Value(0.5)}; invoke(t49181, NM(276), SITE(31091), t49182, uint32_t(3)); }); });
{ double e_27638 = 0.0;
for (; (e_27638 < 15.0); (e_27638 = (e_27638 + 1.0))) {
{
const Value t49184 = listOf(f3086(e_27638, id_27595, time_27594)); Value a2_27639 = element(t49184, 0.0); Value b_27640 = element(t49184, 1.0);
(void)({ const Value t49185 = P15_27598; ({ const Value t49186[] = {a2_27639, b_27640, Value(0.19), ({ const Value t49187 = K2_27585; ({ const Value t49188[] = {({ const Value t49189 = K2_27585; ({ const Value t49190[] = {({ const Value t49191 = L5_27593; ({ const Value t49192[] = {({ Value t49194 = G.NEON3_2702; element(t49194, ({ Value t49193 = G.COLS3_2703; element(t49193, Jmod(e_27638, 7.0)); })); })}; invoke(t49191, NM(297), SITE(31092), t49192, uint32_t(1)); }); }), G.BLACK12_2699, Value(0.1)}; invoke(t49189, NM(264), SITE(31093), t49190, uint32_t(3)); }); }), Value(0.95)}; invoke(t49187, NM(263), SITE(31094), t49188, uint32_t(2)); }); }), Value(true)}; invoke(t49185, NM(262), SITE(31095), t49186, uint32_t(5)); }); });
}
} }
}
} else {
if (equal(l_27625, TX(260))) {
{

(void)({ const Value t49195 = P15_27598; ({ const Value t49196[] = {f3087(1.0, 13.0, id_27595), f3083(listed({Value(112.0), Value(142.0), Value(76.0)}), 0.15, K2_27585), Value(true)}; invoke(t49195, NM(275), SITE(31096), t49196, uint32_t(3)); }); });
{ double e_27648 = 0.0;
for (; (e_27648 < 11.0); (e_27648 = (e_27648 + 1.0))) {
{
double a2_27649 = ((-1.2) + (0.088 * e_27648)); double b_27650 = ({ double t49199 = (truthy(double(i32(e_27648) & i32(1.0))) ? 1.24 : 0.98); (t49199 + (0.1 * num(({ const Value t49198[] = {Value(id_27595), Value(e_27648), Value(6.0)}; call(G.hash_264, undefined, t49198, uint32_t(3)); })))); }); double t_27651 = (0.3 * (a2_27649 + 0.76));
(void)({ const Value t49200 = P15_27598; ({ const Value t49201[] = {listed({listed({Value((a2_27649 - 0.06)), Value(b_27650)}), listed({Value(((a2_27649 - 0.05) + t_27651)), Value((b_27650 + 0.24))}), listed({Value(((a2_27649 + 0.08) + t_27651)), Value((b_27650 + 0.25))}), listed({Value((a2_27649 + 0.06)), Value(b_27650)})}), f3083((truthy(Jmod(e_27648, 3.0)) ? listed({Value(134.0), Value(162.0), Value(92.0)}) : listed({Value(98.0), Value(126.0), Value(66.0)})), 0.15, K2_27585), Value(false)}; invoke(t49200, NM(275), SITE(31097), t49201, uint32_t(3)); }); });
if (!(Jmod(e_27648, 3.0) == 1.0)) {
(void)({ const Value t49202 = P15_27598; ({ const Value t49203[] = {Value(((a2_27649 + 0.02) + t_27651)), Value((b_27650 + 0.26)), Value(0.055), f3083(listed({Value(214.0), Value(112.0), Value(122.0)}), 0.1, K2_27585), Value(false)}; invoke(t49202, NM(262), SITE(31098), t49203, uint32_t(5)); }); });
}
}
} }
}
} else {
if (truthy(get(o_27586, NM(104), SITE(31099)))) {
(void)({ const Value t49204[] = {K2_27585, ({ const Value t49205 = P15_27598; ({ const Value t49206[] = {Value((-0.1))}; invoke(t49205, NM(114), SITE(31100), t49206, uint32_t(1)); }); }), Value(0.0), Value(m3_27590), Value(1.59), Value(0.25), Value(30.0)}; call(G.hat2_2753, undefined, t49204, uint32_t(7)); });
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
(void)({ const Value t49207 = c2_27592; invoke(t49207, NM(40), SITE(31101), nullptr, uint32_t(0)); });
return undefined;
}
Value w3081(const Call& c) { (void)c;  return Value(f3081(c[0], c[1], c[2], c[3])); }
// at18 85817
Value f3158(double j_28330, Value i0_28297, Value dx_28300, Value sd_28308, Box* e_28324, Value z_28296, Value K2_28294, double H6_28325, Value Y_28302, double thick_28326, double m3_28311) { Globals& G = *now_; 
double X_28331 = (num(add(i0_28297, Value(j_28330))) * num(dx_28300)); Value on13_28332 = ({ const Value t50714[] = {({ Value t50717 = ({ const Value t50715[] = {sd_28308, add(Value(2572.0), e_28324->v), Value((X_28331 / (num(z_28296) * 0.06)))}; call(G.noise_265, undefined, t50715, uint32_t(3)); }); add(t50717, Value((0.35 * num(({ const Value t50716[] = {sd_28308, add(Value(2580.0), e_28324->v), Value((X_28331 / (num(z_28296) * 0.015)))}; call(G.noise_265, undefined, t50716, uint32_t(3)); }))))); }), Value((-0.05)), Value(0.3)}; call(G.ease_263, undefined, t50714, uint32_t(3)); }); Value y_28333 = ({ const Value t50718 = K2_28294; ({ const Value t50719[] = {Value((H6_28325 + (26.0 * num(({ const Value t50720[] = {sd_28308, add(Value(2590.0), e_28324->v), Value((X_28331 / (num(z_28296) * 0.05)))}; call(G.noise_265, undefined, t50720, uint32_t(3)); }))))), z_28296}; invoke(t50718, NM(324), SITE(31923), t50719, uint32_t(2)); }); }); double hi_28334 = Jmax(num(element(Y_28302, j_28330)), num(y_28333));
return listed({Value(hi_28334), Value(Jmax(hi_28334, num(add(y_28333, Value(((thick_28326 * num(on13_28332)) * m3_28311))))))});
}
// either3 85936
Value f3167(Value k_28433, Value A3_28430, Value B13_28431) { 
return ({ const Value t50840 = element(A3_28430, k_28433); truthy(t50840) ? t50840 : element(B13_28431, k_28433); });
}
// bayblock 92580
Value f3279(Value K2_29479, Value P15_29480, Value r_29481, Value mat5_29482, Value i_29483, Value W9_29484, Value X_29485) { Globals& G = *now_; 
const Value t52961 = K2_29479; needObject(t52961); Value L5_29486 = get(t52961, NM(192), SITE(33199)); Value walls2_29487 = ({ const Value t52965 = ({ const Value t52962[] = {get(K2_29479, NM(150), SITE(33200)), ({ const Value t52964 = ({ const Value t52963[] = {K2_29479, X_29485}; call(G.townAt_439, undefined, t52963, uint32_t(2)); }); truthy(t52964) ? t52964 : made(SHAPE(525), {Value(0.0), Value(100000.0)}); }), W9_29484, Value(2.0), Value(5.0)}; call(G.once_438, undefined, t52962, uint32_t(5)); }); ({ const Value t52966[] = {i_29483}; invoke(t52965, NM(383), SITE(33201), t52966, uint32_t(1)); }); }); Value u_29488 = (less(walls2_29487, Value(0.0), 3) ? Value(0.8) : ({ const Value t52967[] = {Value(1.0)}; call(r_29481, undefined, t52967, uint32_t(1)); })); double w_29489 = (num(W9_29484) - 2.6); bool big4_29490 = less(get(P15_29480, NM(265), SITE(33202)), Value(3.0), 1);
if (less(u_29488, Value(0.34), 0)) {
{
double fl_29495 = (15.0 + double(i32((num(({ const Value t52968[] = {Value(2.0)}; call(r_29481, undefined, t52968, uint32_t(1)); })) * 14.0)) | i32(0.0))); double y02_29496 = 10.0; double h4_29497 = (fl_29495 * 3.2); Value wall6_29498 = ({ const Value t52969[] = {({ Value t52972 = G.PASTEL_2945; element(t52972, ({ Value t52971 = listed({Value(0.0), Value(6.0), Value(4.0), Value(3.0), Value(0.0), Value(6.0), Value(1.0), Value(7.0)}); element(t52971, double(i32((num(({ const Value t52970[] = {Value(3.0)}; call(r_29481, undefined, t52970, uint32_t(1)); })) * 8.0)) | i32(0.0))); })); })}; call(mat5_29482, undefined, t52969, uint32_t(1)); }); Value pale2_29499 = ({ const Value t52973[] = {G.CREAM5_3015}; call(mat5_29482, undefined, t52973, uint32_t(1)); }); double a2_29500 = 1.6; double ww_29501 = (w_29489 - 3.2); double n3_29502 = (3.0 + double(i32((num(({ const Value t52974[] = {Value(4.0)}; call(r_29481, undefined, t52974, uint32_t(1)); })) * 2.0)) | i32(0.0)));
(void)f3280(y02_29496, listed({Value(220.0), Value(212.0), Value(196.0)}), P15_29480, w_29489, mat5_29482, K2_29479, L5_29486, i_29483);
(void)({ const Value t52975 = P15_29480; ({ const Value t52976[] = {Value(a2_29500), Value(y02_29496), Value(ww_29501), Value(h4_29497), wall6_29498}; invoke(t52975, NM(113), SITE(33203), t52976, uint32_t(5)); }); });
(void)({ const Value t52977 = P15_29480; ({ const Value t52978[] = {listed({listed({Value((a2_29500 + (ww_29501 * 0.86))), Value(y02_29496)}), listed({Value((a2_29500 + (ww_29501 * 0.86))), Value((y02_29496 + h4_29497))}), listed({Value((a2_29500 + ww_29501)), Value((y02_29496 + h4_29497))}), listed({Value((a2_29500 + ww_29501)), Value(y02_29496)})}), ({ const Value t52979[] = {K2_29479, Value(0.1)}; call(G.dark2_3018, undefined, t52979, uint32_t(2)); }), Value(false)}; invoke(t52977, NM(275), SITE(33204), t52978, uint32_t(3)); }); });
(void)({ const Value t52980[] = {K2_29479, P15_29480, Value((a2_29500 + 0.5)), Value(y02_29496), Value((ww_29501 - 1.0)), Value(h4_29497), Value((n3_29502 * 2.0)), Value(fl_29495), listed({Value(82.0), Value(116.0), Value(130.0)}), Value(double(i32(num(i_29483)) & i32(1023.0))), Value(0.8), Value(0.62)}; call(G.grid_3025, undefined, t52980, uint32_t(12)); });
if ((big4_29490 || (h4_29497 > 0.0))) {
{
Value l_29503 = Value(array());
{ double e_29504 = 1.0;
for (; (e_29504 <= fl_29495); (e_29504 = (e_29504 + 1.0))) {
for (Walk t52982((less(({ const Value t52983[] = {Value(5.0)}; call(r_29481, undefined, t52983, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(0.02), Value(0.56)}) : listed({Value(0.28)}))); t52982.next();) { Value k_29505 = t52982.now();
{
double len3_29506 = (less(({ const Value t52984[] = {Value(5.0)}; call(r_29481, undefined, t52984, uint32_t(1)); }), Value(0.5), 0) ? 0.42 : 0.44);
(void)({ const Value t52985 = l_29503; ({ const Value t52986[] = {listed({listed({Value((a2_29500 + (ww_29501 * num(k_29505)))), Value(((y02_29496 + (e_29504 * 3.2)) - 2.9))}), listed({Value((a2_29500 + (ww_29501 * num(add(k_29505, Value(len3_29506)))))), Value(((y02_29496 + (e_29504 * 3.2)) - 2.9))})})}; invoke(t52985, NM(2), SITE(33205), t52986, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t52987 = P15_29480; ({ const Value t52988[] = {l_29503, pale2_29499, Value(Jmax(1.1, (0.55 * num(get(P15_29480, NM(265), SITE(33206))))))}; invoke(t52987, NM(276), SITE(33207), t52988, uint32_t(3)); }); });
}
}
(void)({ const Value t52989 = P15_29480; ({ const Value t52990[] = {Value((a2_29500 - 0.4)), Value((y02_29496 + h4_29497)), Value((ww_29501 + 0.8)), Value(0.9), pale2_29499}; invoke(t52989, NM(113), SITE(33208), t52990, uint32_t(5)); }); });
if (less(({ const Value t52991[] = {Value(6.0)}; call(r_29481, undefined, t52991, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t52992 = P15_29480; ({ const Value t52993[] = {listed({listed({Value((a2_29500 + (ww_29501 * 0.3))), Value(((y02_29496 + h4_29497) + 0.9))}), listed({Value((a2_29500 + (ww_29501 * 0.3))), Value(((y02_29496 + h4_29497) + 6.0))}), listed({Value((a2_29500 + (ww_29501 * 0.62))), Value(((y02_29496 + h4_29497) + 8.0))}), listed({Value((a2_29500 + (ww_29501 * 0.7))), Value(((y02_29496 + h4_29497) + 0.9))})}), wall6_29498}; invoke(t52992, NM(275), SITE(33209), t52993, uint32_t(2)); }); });
} else {
(void)({ const Value t52994 = P15_29480; ({ const Value t52995[] = {listed({listed({Value(a2_29500), Value(((y02_29496 + h4_29497) + 0.9))}), listed({Value((a2_29500 + (ww_29501 * 0.5))), Value(((y02_29496 + h4_29497) + 8.0)), Value((a2_29500 + ww_29501)), Value(((y02_29496 + h4_29497) + 0.9))})}), pale2_29499}; invoke(t52994, NM(522), SITE(33210), t52995, uint32_t(2)); }); });
}
for (Walk t52996(listed({Value(0.12), Value(0.5), Value(0.88)})); t52996.next();) { Value e_29507 = t52996.now();
(void)({ Value t53003 = ({ const Value t52997[] = {K2_29479, ({ const Value t52998 = P15_29480; ({ const Value t52999[] = {Value(0.0)}; invoke(t52998, NM(114), SITE(33211), t52999, uint32_t(1)); }); }), ({ const Value t53000 = P15_29480; ({ const Value t53001[] = {Value(y02_29496)}; invoke(t53000, NM(271), SITE(33212), t53001, uint32_t(1)); }); }), get(P15_29480, NM(265), SITE(33213)), get(P15_29480, NM(269), SITE(33214))}; call(G.pen5_2707, undefined, t52997, uint32_t(5)); }); double t53004 = (w_29489 * num(e_29507)); double t53005 = double(i32(num(add(i_29483, Value((num(e_29507) * 9.0))))) | i32(0.0)); f3226(K2_29479, t53003, Value(t53004), Value(5.0), Value(t53005), ({ const Value t53002[] = {G.LEAF2_3012}; call(mat5_29482, undefined, t53002, uint32_t(1)); }), undefined); });
}
}
} else {
if (less(u_29488, Value(0.56), 0)) {
{
double h4_29508 = (62.0 + (34.0 * num(({ const Value t53006[] = {Value(2.0)}; call(r_29481, undefined, t53006, uint32_t(1)); })))); Value col_29509 = ({ Value t53008 = listed({listed({Value(108.0), Value(150.0), Value(166.0)}), listed({Value(128.0), Value(158.0), Value(160.0)}), listed({Value(92.0), Value(126.0), Value(150.0)})}); element(t53008, double(i32((num(({ const Value t53007[] = {Value(3.0)}; call(r_29481, undefined, t53007, uint32_t(1)); })) * 3.0)) | i32(0.0))); }); Value q2_29510 = ({ Value t53011 = G.NEON3_2702; element(t53011, ({ Value t53010 = listed({TX(2203), TX(2204), TX(2205), TX(2206)}); element(t53010, double(i32((num(({ const Value t53009[] = {Value(4.0)}; call(r_29481, undefined, t53009, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); }); bool form2_29511 = less(({ const Value t53012[] = {Value(5.0)}; call(r_29481, undefined, t53012, uint32_t(1)); }), Value(0.5), 0); double a2_29512 = 1.4; double b_29513 = (w_29489 - 1.4);
(void)({ const Value t53013 = P15_29480; ({ const Value t53014[] = {Value(0.0), Value(0.0), Value(w_29489), Value(6.0), ({ const Value t53015[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_29482, undefined, t53015, uint32_t(1)); })}; invoke(t53013, NM(113), SITE(33215), t53014, uint32_t(5)); }); });
(void)({ const Value t53016 = P15_29480; ({ const Value t53017[] = {Value(1.0), Value(0.1), Value((w_29489 - 2.0)), Value(4.6), ({ const Value t53018[] = {K2_29479, Value(0.2)}; call(G.glass_3024, undefined, t53018, uint32_t(2)); })}; invoke(t53016, NM(113), SITE(33216), t53017, uint32_t(5)); }); });
(void)({ double t53021 = ((num(i_29483) * 3.0) + 1.0); f282(K2_29479, P15_29480, Value(1.0), 0.1, (w_29489 - 2.0), 4.6, Value(t53021), ({ const Value t53019 = L5_29486; ({ const Value t53020[] = {Value(0.2), Value(0.7)}; invoke(t53019, NM(299), SITE(33217), t53020, uint32_t(2)); }); })); });
Value l_29514 = (form2_29511 ? listed({listed({Value(a2_29512), Value(6.0)}), listed({Value(a2_29512), Value(h4_29508)}), listed({Value(b_29513), Value((h4_29508 + 9.0))}), listed({Value(b_29513), Value(6.0)})}) : listed({listed({Value(a2_29512), Value(6.0)}), listed({Value((a2_29512 + 1.0)), Value((h4_29508 * 0.6))}), listed({Value((a2_29512 + 2.6)), Value(h4_29508)}), listed({Value((b_29513 - 2.6)), Value(h4_29508)}), listed({Value((b_29513 - 1.0)), Value((h4_29508 * 0.6))}), listed({Value(b_29513), Value(6.0)})}));
(void)({ const Value t53022 = P15_29480; ({ const Value t53023[] = {l_29514, ({ const Value t53024[] = {col_29509}; call(mat5_29482, undefined, t53024, uint32_t(1)); })}; invoke(t53022, NM(275), SITE(33218), t53023, uint32_t(2)); }); });
(void)({ const Value t53025[] = {K2_29479, P15_29480, Value((a2_29512 + 2.8)), Value(7.0), Value(((b_29513 - a2_29512) - 5.6)), Value((h4_29508 - 9.0)), Value(7.0), Value(double(i32((h4_29508 / 3.8)) | i32(0.0))), ({ const Value t53026 = K2_29479; ({ const Value t53027[] = {col_29509, listed({Value(40.0), Value(60.0), Value(74.0)}), Value(0.45)}; invoke(t53026, NM(264), SITE(33219), t53027, uint32_t(3)); }); }), Value(double(i32(num(i_29483)) & i32(1023.0))), Value(0.86), Value(0.7)}; call(G.grid_3025, undefined, t53025, uint32_t(12)); });
(void)({ const Value t53028 = P15_29480; ({ const Value t53029[] = {listed({listed({Value((b_29513 - (form2_29511 ? 3.0 : 3.4))), Value(6.0)}), listed({Value((b_29513 - (form2_29511 ? 3.0 : 4.4))), Value((h4_29508 * 0.6))}), listed({Value((b_29513 - (form2_29511 ? 3.0 : 5.6))), Value((h4_29508 + (form2_29511 ? 7.4 : 0.0)))}), (form2_29511 ? listed({Value(b_29513), Value((h4_29508 + 9.0))}) : listed({Value((b_29513 - 2.6)), Value(h4_29508)})), (form2_29511 ? listed({Value(b_29513), Value((h4_29508 * 0.5))}) : listed({Value((b_29513 - 1.0)), Value((h4_29508 * 0.6))})), listed({Value(b_29513), Value(6.0)})}), ({ const Value t53030[] = {K2_29479, Value(0.14)}; call(G.dark2_3018, undefined, t53030, uint32_t(2)); }), Value(false)}; invoke(t53028, NM(275), SITE(33220), t53029, uint32_t(3)); }); });
(void)({ const Value t53031[] = {K2_29479, P15_29480, listed({(form2_29511 ? listed({listed({Value(a2_29512), Value((h4_29508 + 0.4))}), listed({Value(b_29513), Value((h4_29508 + 9.4))})}) : listed({listed({Value((a2_29512 + 2.6)), Value((h4_29508 + 0.4))}), listed({Value((b_29513 - 2.6)), Value((h4_29508 + 0.4))})})), listed({listed({Value(a2_29512), Value(6.2)}), (form2_29511 ? listed({Value(a2_29512), Value(h4_29508)}) : listed({Value((a2_29512 + 1.0)), Value((h4_29508 * 0.6))}))})}), q2_29510, Value(1.4), ({ const Value t53032 = L5_29486; ({ const Value t53033[] = {({ const Value t53034[] = {Value(6.0)}; call(r_29481, undefined, t53034, uint32_t(1)); }), Value(0.7)}; invoke(t53032, NM(299), SITE(33221), t53033, uint32_t(2)); }); })}; call(G.tube5_2709, undefined, t53031, uint32_t(6)); });
}
} else {
if (less(u_29488, Value(0.72), 0)) {
{
double fl_29515 = (5.0 + double(i32((num(({ const Value t53035[] = {Value(2.0)}; call(r_29481, undefined, t53035, uint32_t(1)); })) * 4.0)) | i32(0.0))); Value wall6_29516 = ({ const Value t53036[] = {({ Value t53038 = G.PASTEL_2945; element(t53038, double(i32((num(({ const Value t53037[] = {Value(3.0)}; call(r_29481, undefined, t53037, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_29482, undefined, t53036, uint32_t(1)); }); Value t2_29517 = ({ const Value t53039[] = {({ Value t53041 = listed({listed({Value(86.0), Value(160.0), Value(160.0)}), listed({Value(226.0), Value(160.0), Value(84.0)}), listed({Value(204.0), Value(104.0), Value(112.0)})}); element(t53041, double(i32((num(({ const Value t53040[] = {Value(4.0)}; call(r_29481, undefined, t53040, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_29482, undefined, t53039, uint32_t(1)); }); double h4_29518 = (4.0 + (fl_29515 * 3.1));
(void)({ const Value t53042 = P15_29480; ({ const Value t53043[] = {Value(0.0), Value(0.0), Value(w_29489), Value(h4_29518), wall6_29516}; invoke(t53042, NM(113), SITE(33222), t53043, uint32_t(5)); }); });
(void)({ const Value t53044 = P15_29480; ({ const Value t53045[] = {Value((w_29489 * 0.08)), Value(0.0), Value((w_29489 * 0.84)), Value(3.3), ({ const Value t53046[] = {K2_29479, Value(0.25)}; call(G.glass_3024, undefined, t53046, uint32_t(2)); })}; invoke(t53044, NM(113), SITE(33223), t53045, uint32_t(5)); }); });
(void)({ double t53049 = ((num(i_29483) * 3.0) + 2.0); f282(K2_29479, P15_29480, Value((w_29489 * 0.08)), 0.0, (w_29489 * 0.84), 3.3, Value(t53049), ({ const Value t53047 = L5_29486; ({ const Value t53048[] = {Value(0.25), Value(0.7)}; invoke(t53047, NM(299), SITE(33224), t53048, uint32_t(2)); }); })); });
{ double e_29519 = 0.0;
for (; (e_29519 < fl_29515); (e_29519 = (e_29519 + 1.0))) {
{
(void)({ const Value t53051 = P15_29480; ({ const Value t53052[] = {Value((w_29489 * 0.3)), Value((4.6 + (e_29519 * 3.1))), Value((w_29489 * 0.66)), Value(1.5), ({ const Value t53053[] = {K2_29479, ({ const Value t53054[] = {i_29483, Value(e_29519), Value(1.0)}; call(G.hash_264, undefined, t53054, uint32_t(3)); })}; call(G.pane3_2706, undefined, t53053, uint32_t(2)); })}; invoke(t53051, NM(113), SITE(33225), t53052, uint32_t(5)); }); });
(void)({ const Value t53055 = P15_29480; ({ const Value t53056[] = {Value((w_29489 * 0.3)), Value((6.2 + (e_29519 * 3.1))), Value((w_29489 * 0.68)), Value(0.3), ({ const Value t53057[] = {G.CREAM5_3015}; call(mat5_29482, undefined, t53057, uint32_t(1)); }), Value(false)}; invoke(t53055, NM(113), SITE(33226), t53056, uint32_t(6)); }); });
}
} }
(void)({ const Value t53058 = P15_29480; ({ const Value t53059[] = {Value((w_29489 * 0.08)), Value(3.6), Value((w_29489 * 0.16)), Value((h4_29518 - 0.8)), t2_29517}; invoke(t53058, NM(113), SITE(33227), t53059, uint32_t(5)); }); });
if (big4_29490) {
{ double e_29520 = 0.0;
for (; (e_29520 < (fl_29515 * 3.0)); (e_29520 = (e_29520 + 1.0))) {
(void)({ const Value t53061 = P15_29480; ({ const Value t53062[] = {Value(((w_29489 * 0.12) + (Jmod(e_29520, 3.0) * 0.9))), Value((4.6 + (double(i32((e_29520 / 3.0)) | i32(0.0)) * 3.1))), Value(0.6), Value(1.8), ({ const Value t53063[] = {G.CREAM5_3015}; call(mat5_29482, undefined, t53063, uint32_t(1)); }), Value(false)}; invoke(t53061, NM(113), SITE(33228), t53062, uint32_t(6)); }); });
} }
}
(void)({ const Value t53064 = P15_29480; ({ const Value t53065[] = {listed({listed({listed({Value((-0.6)), Value(3.6)}), listed({Value((w_29489 * 0.2)), Value(4.5)}), listed({Value((w_29489 * 0.4)), Value(3.6)}), listed({Value((w_29489 * 0.6)), Value(4.5)}), listed({Value((w_29489 * 0.8)), Value(3.6)}), listed({Value((w_29489 + 0.4)), Value(4.3)})})}), ({ const Value t53066[] = {G.CREAM5_3015}; call(mat5_29482, undefined, t53066, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P15_29480, NM(265), SITE(33229))))))}; invoke(t53064, NM(276), SITE(33230), t53065, uint32_t(3)); }); });
(void)({ const Value t53067[] = {K2_29479, P15_29480, ({ Value t53069 = listed({TX(2207), TX(2208), TX(2209), TX(2210)}); element(t53069, double(i32((num(({ const Value t53068[] = {Value(5.0)}; call(r_29481, undefined, t53068, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value((w_29489 * 0.6)), Value((h4_29518 + 0.5)), Value(1.8), get(G.NEON3_2702, NM(1643), SITE(33231)), Value(1.0)}; call(G.neonText2_2710, undefined, t53067, uint32_t(8)); });
}
} else {
if (less(u_29488, Value(0.86), 0)) {
{
double h4_29521 = 17.0;
(void)f3280(h4_29521, listed({Value(198.0), Value(196.0), Value(188.0)}), P15_29480, w_29489, mat5_29482, K2_29479, L5_29486, i_29483);
double a2_29522 = 1.2; double b_29523 = (w_29489 - 2.4);
(void)({ const Value t53070 = P15_29480; ({ const Value t53071[] = {Value(a2_29522), Value(4.0), Value(b_29523), Value(12.0), ({ const Value t53072[] = {({ Value t53074 = listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(224.0), Value(150.0), Value(96.0)}), listed({Value(206.0), Value(104.0), Value(122.0)})}); element(t53074, double(i32((num(({ const Value t53073[] = {Value(2.0)}; call(r_29481, undefined, t53073, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_29482, undefined, t53072, uint32_t(1)); })}; invoke(t53070, NM(113), SITE(33232), t53071, uint32_t(5)); }); });
if (less(walls2_29487, Value(0.0), 0)) {
{
Value q1_29524 = ({ const Value t53075[] = {listed({Value(242.0), Value(226.0), Value(196.0)})}; call(mat5_29482, undefined, t53075, uint32_t(1)); }); Value q2_29525 = ({ const Value t53076[] = {({ Value t53078 = listed({listed({Value(52.0), Value(92.0), Value(118.0)}), listed({Value(150.0), Value(70.0), Value(92.0)}), listed({Value(236.0), Value(190.0), Value(92.0)})}); element(t53078, double(i32((num(({ const Value t53077[] = {Value(4.0)}; call(r_29481, undefined, t53077, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_29482, undefined, t53076, uint32_t(1)); }); double o_29526 = Jmod((Jmod(num(i_29483), 4.0) + 4.0), 4.0);
if ((o_29526 == 0.0)) {
{ double e_29527 = 0.0;
for (; (e_29527 < 5.0); (e_29527 = (e_29527 + 1.0))) {
(void)({ const Value t53080 = P15_29480; ({ const Value t53081[] = {({ const Value t53082 = listed({listed({Value((a2_29522 + (b_29523 * (0.02 + (e_29527 * 0.19))))), Value(4.0)}), listed({Value((a2_29522 + (b_29523 * (0.1 + (e_29527 * 0.19))))), Value(4.0)}), listed({Value((a2_29522 + (b_29523 * (0.24 + (e_29527 * 0.19))))), Value(16.0)}), listed({Value((a2_29522 + (b_29523 * (0.16 + (e_29527 * 0.19))))), Value(16.0)})}); ({ const Value t53083[] = {Value(function(w3281, "", 1, {Value(a2_29522), Value(b_29523)}, 2))}; invoke(t53082, NM(16), SITE(33233), t53083, uint32_t(1)); }); }), (truthy(double(i32(e_29527) & i32(1.0))) ? q1_29524 : q2_29525), Value(false)}; invoke(t53080, NM(275), SITE(33234), t53081, uint32_t(3)); }); });
} }
} else {
if ((o_29526 == 1.0)) {
{ double e_29530 = 0.0;
for (; (e_29530 < 12.0); (e_29530 = (e_29530 + 1.0))) {
(void)({ const Value t53085 = P15_29480; ({ const Value t53086[] = {Value((a2_29522 + (b_29523 * (0.1 + (0.16 * Jmod(e_29530, 6.0)))))), Value((7.0 + (5.6 * double(i32((e_29530 / 6.0)) | i32(0.0))))), Value(1.3), (truthy(double(i32(({ double t53087 = e_29530; (t53087 + double(i32((e_29530 / 6.0)) | i32(0.0))); })) & i32(1.0))) ? q1_29524 : q2_29525), Value(false)}; invoke(t53085, NM(262), SITE(33235), t53086, uint32_t(5)); }); });
} }
} else {
if ((o_29526 == 2.0)) {
{ Box* v_29531 = box(Value(0.0));
for (bool t53088 = false;; t53088 = true) { if (t53088) { v_29531 = box(v_29531->v); (v_29531->v = Value((num(v_29531->v) + 1.0)));
 } if (!less(v_29531->v, Value(3.0), 0)) break;
(void)({ const Value t53089 = P15_29480; ({ const Value t53090[] = {listed({({ const Value t53091 = global(NM(175), SITE(33236)); ({ const Value t53092[] = {made(SHAPE(12), {Value(25.0)}), Value(function(w3282, "", 2, {Value(a2_29522), Value(b_29523), Value(reinterpret_cast<uint64_t>(v_29531), 0)}, 2))}; invoke(t53091, NM(131), SITE(33237), t53092, uint32_t(2)); }); })}), (truthy(double(i32(num(v_29531->v)) & i32(1.0))) ? q1_29524 : q2_29525), Value(Jmax(1.6, (0.9 * num(get(P15_29480, NM(265), SITE(33238))))))}; invoke(t53089, NM(276), SITE(33239), t53090, uint32_t(3)); }); });
} }
} else {
{ double e_29534 = 0.0;
for (; (e_29534 < 7.0); (e_29534 = (e_29534 + 1.0))) {
(void)({ const Value t53094 = P15_29480; ({ const Value t53095[] = {listed({listed({Value((a2_29522 + ((b_29523 * e_29534) / 7.0))), Value(4.0)}), listed({Value((a2_29522 + ((b_29523 * (e_29534 + 0.5)) / 7.0))), Value((7.0 + (7.0 * num(({ const Value t53096[] = {Value((30.0 + e_29534))}; call(r_29481, undefined, t53096, uint32_t(1)); })))))}), listed({Value((a2_29522 + ((b_29523 * (e_29534 + 1.0)) / 7.0))), Value(4.0)})}), (truthy(double(i32(e_29534) & i32(1.0))) ? q1_29524 : q2_29525), Value(false)}; invoke(t53094, NM(275), SITE(33240), t53095, uint32_t(3)); }); });
} }
}
}
}
}
} else {
if (truthy(walls2_29487)) {
{
(void)({ const Value t53097 = P15_29480; ({ const Value t53098[] = {Value((a2_29522 + (b_29523 * 0.7))), Value(11.8), Value(2.6), ({ const Value t53099[] = {listed({Value(242.0), Value(204.0), Value(96.0)})}; call(mat5_29482, undefined, t53099, uint32_t(1)); }), Value(false)}; invoke(t53097, NM(262), SITE(33241), t53098, uint32_t(5)); }); });
{ double e_29535 = 0.0;
for (; (e_29535 < 5.0); (e_29535 = (e_29535 + 1.0))) {
(void)({ const Value t53101 = P15_29480; ({ const Value t53102[] = {listed({listed({Value((a2_29522 + (b_29523 * (0.06 + (0.17 * e_29535))))), Value(4.2)}), listed({Value((a2_29522 + (b_29523 * (0.1 + (0.17 * e_29535))))), Value((7.0 + (Jmod(e_29535, 2.0) * 2.0))), Value((a2_29522 + (b_29523 * (0.2 + (0.17 * e_29535))))), Value(4.2)})}), ({ const Value t53103[] = {({ Value t53104 = listed({listed({Value(60.0), Value(104.0), Value(128.0)}), listed({Value(232.0), Value(226.0), Value(206.0)})}); element(t53104, double(i32(e_29535) & i32(1.0))); })}; call(mat5_29482, undefined, t53103, uint32_t(1)); }), Value(false)}; invoke(t53101, NM(522), SITE(33242), t53102, uint32_t(3)); }); });
} }
(void)f3226(K2_29479, P15_29480, Value((a2_29522 + 3.6)), Value(9.4), i_29483, ({ const Value t53105[] = {listed({Value(44.0), Value(82.0), Value(78.0)})}; call(mat5_29482, undefined, t53105, uint32_t(1)); }), undefined);
}
} else {
{
(void)({ const Value t53106 = P15_29480; ({ const Value t53107[] = {listed({listed({Value((a2_29522 + 2.0)), Value(6.0)}), listed({Value((a2_29522 + 5.0)), Value(14.0), Value((a2_29522 + 9.0)), Value(10.0)}), listed({Value((a2_29522 + 13.0)), Value(6.0), Value((a2_29522 + 16.0)), Value(13.0)}), listed({Value((a2_29522 + 12.0)), Value(8.0), Value((a2_29522 + 9.0)), Value(8.0)}), listed({Value((a2_29522 + 5.0)), Value(9.0), Value((a2_29522 + 2.0)), Value(6.0)})}), ({ const Value t53108[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_29482, undefined, t53108, uint32_t(1)); }), Value(false)}; invoke(t53106, NM(522), SITE(33243), t53107, uint32_t(3)); }); });
(void)({ const Value t53109 = P15_29480; ({ const Value t53110[] = {Value((a2_29522 + 16.0)), Value(13.0), Value(1.2), ({ const Value t53111[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_29482, undefined, t53111, uint32_t(1)); }), Value(false)}; invoke(t53109, NM(262), SITE(33244), t53110, uint32_t(5)); }); });
(void)({ const Value t53112 = P15_29480; ({ const Value t53113[] = {listed({listed({Value((a2_29522 + 16.8)), Value(13.4)}), listed({Value((a2_29522 + 18.6)), Value(12.6)}), listed({Value((a2_29522 + 16.9)), Value(12.2)})}), ({ const Value t53114[] = {listed({Value(60.0), Value(52.0), Value(56.0)})}; call(mat5_29482, undefined, t53114, uint32_t(1)); }), Value(false)}; invoke(t53112, NM(275), SITE(33245), t53113, uint32_t(3)); }); });
(void)({ const Value t53115 = P15_29480; ({ const Value t53116[] = {listed({listed({listed({Value((a2_29522 + 8.0)), Value(7.8)}), listed({Value((a2_29522 + 8.4)), Value(4.2)})}), listed({listed({Value((a2_29522 + 9.6)), Value(7.8)}), listed({Value((a2_29522 + 9.6)), Value(4.2)})})}), ({ const Value t53117[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_29482, undefined, t53117, uint32_t(1)); }), Value(2.0)}; invoke(t53115, NM(276), SITE(33246), t53116, uint32_t(3)); }); });
}
}
}
}
} else {
{
for (Walk t53118(listed({listed({Value(2.5), Value(0.0)}), listed({Value(11.0), Value(1.0)}), listed({Value(19.0), Value(2.0)})})); t53118.next();) { const Value t53119 = listOf(t53118.now()); Value e_29536 = element(t53119, 0.0); Value k_29537 = element(t53119, 1.0);
(void)({ double t53122 = (9.0 + (3.0 * num(({ const Value t53120[] = {add(Value(20.0), k_29537)}; call(r_29481, undefined, t53120, uint32_t(1)); })))); Value t53123 = add(Value((num(i_29483) * 3.0)), k_29537); Value t53124 = ({ const Value t53121[] = {G.LEAF2_3012}; call(mat5_29482, undefined, t53121, uint32_t(1)); }); f3226(K2_29479, P15_29480, e_29536, Value(t53122), t53123, t53124, (equal(k_29537, Value(1.0)) ? TX(2187) : TX(2186))); });
}
for (Walk t53125(listed({Value(4.0), Value(12.6)})); t53125.next();) { Value a2_29538 = t53125.now();
{
Value q2_29539 = ({ const Value t53127 = ({ Value t53126 = G.SHADE_2948; element(t53126, double(i32(Jmod(double(i32(num(add(Value((num(i_29483) * 5.0)), a2_29538))) | i32(0.0)), 6.0)) & i32(7.0))); }); truthy(t53127) ? t53127 : element(G.SHADE_2948, 0.0); });
(void)({ const Value t53128 = P15_29480; ({ const Value t53129[] = {a2_29538, Value(0.5), Value(6.0), Value(2.5), ({ const Value t53130[] = {q2_29539}; call(mat5_29482, undefined, t53130, uint32_t(1)); })}; invoke(t53128, NM(113), SITE(33247), t53129, uint32_t(5)); }); });
(void)({ const Value t53131 = P15_29480; ({ const Value t53132[] = {add(a2_29538, Value(1.0)), Value(1.3), Value(3.2), Value(1.0), ({ const Value t53133 = K2_29479; ({ const Value t53134[] = {({ const Value t53135 = K2_29479; ({ const Value t53136[] = {({ const Value t53137 = L5_29486; ({ const Value t53138[] = {listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t53137, NM(297), SITE(33248), t53138, uint32_t(1)); }); }), G.WARM18_3009, Value((0.8 * num(get(L5_29486, NM(224), SITE(33249)))))}; invoke(t53135, NM(264), SITE(33250), t53136, uint32_t(3)); }); })}; invoke(t53133, NM(263), SITE(33251), t53134, uint32_t(1)); }); })}; invoke(t53131, NM(113), SITE(33252), t53132, uint32_t(5)); }); });
(void)({ const Value t53139 = P15_29480; ({ const Value t53140[] = {listed({listed({add(a2_29538, Value(0.8)), Value(2.4)}), listed({add(a2_29538, Value(0.5)), Value(3.0)}), listed({add(a2_29538, Value(4.6)), Value(3.0)}), listed({add(a2_29538, Value(4.4)), Value(2.4)})}), ({ const Value t53141[] = {G.CREAM5_3015}; call(mat5_29482, undefined, t53141, uint32_t(1)); })}; invoke(t53139, NM(275), SITE(33253), t53140, uint32_t(2)); }); });
for (Walk t53142(listed({Value(1.2), Value(4.8)})); t53142.next();) { Value x_29540 = t53142.now();
(void)({ const Value t53143 = P15_29480; ({ const Value t53144[] = {add(a2_29538, x_29540), Value(0.45), Value(0.45), ({ const Value t53145[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(mat5_29482, undefined, t53145, uint32_t(1)); })}; invoke(t53143, NM(262), SITE(33254), t53144, uint32_t(4)); }); });
}
(void)({ const Value t53146 = P15_29480; ({ const Value t53147[] = {({ Value t53148 = listed({TX(2211), TX(2212), TX(2213), TX(2214)}); element(t53148, double(i32(double(i32(num(add(i_29483, a2_29538))) | i32(0.0))) & i32(3.0))); }), add(a2_29538, Value(2.6)), Value(3.1), Value(0.6), ({ const Value t53149[] = {listed({Value(70.0), Value(58.0), Value(54.0)})}; call(mat5_29482, undefined, t53149, uint32_t(1)); })}; invoke(t53146, NM(39), SITE(33255), t53147, uint32_t(5)); }); });
if (less(get(get(K2_29479, NM(152), SITE(33256)), NM(153), SITE(33257)), Value(9.0), 1)) {
(void)({ const Value t53150[] = {K2_29479, add(add(X_29485, a2_29538), Value(2.6)), Value(double(i32(num(add(i_29483, a2_29538))) | i32(0.0))), made(SHAPE(260), {Value(1.0)})}; call(G.person2_3049, undefined, t53150, uint32_t(4)); });
}
}
}
(void)({ const Value t53151[] = {K2_29479, P15_29480, ({ const Value t53152 = global(NM(175), SITE(33258)); ({ const Value t53153[] = {made(SHAPE(12), {Value(12.0)}), Value(function(w3283, "", 2, {}, 2))}; invoke(t53152, NM(131), SITE(33259), t53153, uint32_t(2)); }); }), G.WARM18_3009, Value(1.0), Value(1.0)}; call(G.lampRow_2763, undefined, t53151, uint32_t(6)); });
}
}
}
}
}
if ((less(u_29488, Value(0.86), 0) && less(({ const Value t53154[] = {Value(9.0)}; call(r_29481, undefined, t53154, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ double t53157 = (8.0 + (3.0 * num(({ const Value t53155[] = {Value(10.0)}; call(r_29481, undefined, t53155, uint32_t(1)); })))); double t53158 = ((num(i_29483) * 5.0) + 1.0); f3226(K2_29479, P15_29480, Value((w_29489 + 1.2)), Value(t53157), Value(t53158), ({ const Value t53156[] = {G.LEAF2_3012}; call(mat5_29482, undefined, t53156, uint32_t(1)); }), TX(2187)); });
}
return undefined;
}
Value w3279(const Call& c) { (void)c;  return Value(f3279(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// walkers2 97732
Value f3390(Value K2_30384, Value Q6_30385, double z_30386, double v_30387, double G21_30388, double share9_30389, double key7_30390, Value o_30391) { Globals& G = *now_; if (missing(o_30391)) o_30391 = Value(object()); 
if (truthy(get(K2_30384, NM(1701), SITE(34591)))) {
return undefined;
}
const Value t55234 = K2_30384; needObject(t55234); Value time_30392 = get(t55234, NM(154), SITE(34592)); const Value t55236 = listOf(({ const Value t55235[] = {K2_30384, Value(z_30386), Value(3.0)}; call(G.span3_3213, undefined, t55235, uint32_t(3)); })); Value x02_30393 = element(t55236, 0.0); Value x12_30394 = element(t55236, 1.0); double off3_30395 = (v_30387 * num(time_30392)); double dir_30396 = Jsign(v_30387);
{ Box* i_30397 = box(Value((std::floor(((num(x02_30393) - off3_30395) / G21_30388)) - 1.0)));
for (bool t55237 = false;; t55237 = true) { if (t55237) { i_30397 = box(i_30397->v); (i_30397->v = Value((num(i_30397->v) + 1.0)));
 } if (!({ Value t55238 = i_30397->v; less(t55238, Value((std::ceil(((num(x12_30394) - off3_30395) / G21_30388)) + 1.0)), 2); })) break;
{
Value r_30398 = Value(function(w3391, "r", 1, {Q6_30385, Value(key7_30390), Value(reinterpret_cast<uint64_t>(i_30397), 0)}, 2));
if (less(f3391(Value(0.0), Q6_30385, key7_30390, i_30397), Value(share9_30389), 1)) {
continue;
}
double X_30399 = ((num(({ Value t55239 = i_30397->v; add(t55239, Value((0.8 * num(f3391(Value(1.0), Q6_30385, key7_30390, i_30397))))); })) * G21_30388) + off3_30395); double end2_30400 = ({ double t55244 = (X_30399 - num(({ const Value t55240 = Q6_30385; ({ const Value t55241[] = {Value(z_30386)}; invoke(t55240, NM(126), SITE(34593), t55241, uint32_t(1)); }); }))); Jmin(t55244, (num(({ const Value t55242 = Q6_30385; ({ const Value t55243[] = {Value(z_30386)}; invoke(t55242, NM(127), SITE(34594), t55243, uint32_t(1)); }); })) - X_30399)); }); Value a2_30401 = ({ const Value t55245[] = {Value(end2_30400), Value(8.0), Value(18.0)}; call(G.ease_263, undefined, t55245, uint32_t(3)); });
if (less(a2_30401, Value(0.0), 2)) {
continue;
}
double id_30402 = std::floor((num(f3391(Value(2.0), Q6_30385, key7_30390, i_30397)) * 1000000.0)); Value L5_30403 = (truthy(get(o_30391, NM(122), SITE(34596))) ? ({ const Value t55246 = o_30391; ({ const Value t55247[] = {Value(id_30402), r_30398}; invoke(t55246, NM(122), SITE(34595), t55247, uint32_t(2)); }); }) : f3381(Value(id_30402))); double w_30404 = ({ double t55250 = ((({ double t55248 = (num(time_30392) * std::fabs(v_30387)); (t55248 + (40.0 * num(f3391(Value(3.0), Q6_30385, key7_30390, i_30397)))); }) / 0.72) * M_PI); (t55250 / num(({ const Value t55249 = get(L5_30403, NM(164), SITE(34597)); truthy(t55249) ? t55249 : Value(1.0); }))); }); Value was_30405 = get(get(K2_30384, NM(160), SITE(34598)), NM(30), SITE(34599));
(void)({ Value t55252 = get(K2_30384, NM(160), SITE(34600)); ({ const double t55251 = (num(was_30405) * num(a2_30401)); set(t55252, NM(30), Value(t55251), SITE(34601)); t55251; }); });
if (({ Value t55254 = f3391(Value(4.0), Q6_30385, key7_30390, i_30397); less(t55254, ({ const Value t55253 = get(o_30391, NM(1709), SITE(34602)); !t55253.none() ? t55253 : Value(0.3); }), 0); })) {
{
Value M7_30407 = (truthy(get(o_30391, NM(122), SITE(34604))) ? ({ const Value t55255 = o_30391; ({ const Value t55256[] = {Value((id_30402 + 7.0)), r_30398}; invoke(t55255, NM(122), SITE(34603), t55256, uint32_t(2)); }); }) : f3381(Value((id_30402 + 7.0))));
(void)({ double t55258 = (X_30399 - (dir_30396 * (0.8 + (0.3 * num(f3391(Value(5.0), Q6_30385, key7_30390, i_30397)))))); f3384(K2_30384, Value(t55258), Value((z_30386 + 0.35)), ({ Obj* t55257 = object(4); copyInto(t55257, M7_30407); t55257->put(NM(142), Value(((w_30404 / 0.97) + 1.0))); t55257->put(NM(145), Value(dir_30396)); t55257->put(NM(50), Value(id_30402)); Value{t55257}; }), MISSING); });
}
}
(void)f3384(K2_30384, Value(X_30399), Value(z_30386), ({ Obj* t55259 = object(5); copyInto(t55259, L5_30403); t55259->put(NM(142), Value(w_30404)); t55259->put(NM(145), Value(dir_30396)); t55259->put(NM(50), Value(id_30402)); t55259->put(NM(362), get(o_30391, NM(362), SITE(34605))); Value{t55259}; }), MISSING);
if (({ Value t55261 = f3391(Value(6.0), Q6_30385, key7_30390, i_30397); less(t55261, ({ const Value t55260 = get(o_30391, NM(1710), SITE(34606)); !t55260.none() ? t55260 : Value(0.12); }), 0); })) {
(void)f3386(K2_30384, (X_30399 + (dir_30396 * 1.3)), (z_30386 - 0.1), dir_30396, w_30404, f3391(Value(7.0), Q6_30385, key7_30390, i_30397));
}
(void)({ const Value t55262 = was_30405; set(get(K2_30384, NM(160), SITE(34607)), NM(30), t55262, SITE(34608)); t55262; });
}
} }
return undefined;
}
// function 98008
Value w3419(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_30456 = c.fn->held_()[0]; const double X_30532 = num(c.fn->held_()[1]); const double z_30534 = num(c.fn->held_()[2]); const Value K2_30444 = c.fn->held_()[3]; const Value c2_30447 = c.fn->held_()[4]; const Value time_30449 = c.fn->held_()[5]; const Value Q6_30445 = c.fn->held_()[6]; const Value seen2_30454 = c.fn->held_()[7];   
(void)f3402(TX(2267), Value(X_30532), Value(z_30534), Value(5.0), Value(3.0), Value(1.0), G.FOUNTAIN_3240, seen2_30454, K2_30444, Q6_30445);
double m3_30546 = ({ Value t55635 = get(K2_30444, NM(202), SITE(34820)); (num(t55635) / num(add(Value(z_30534), get(K2_30444, NM(314), SITE(34821))))); });
(void)({ const Value t55638 = ({ const Value t55636 = K2_30444; ({ const Value t55637[] = {listed({Value(214.0), Value(236.0), Value(244.0)}), Value(0.75)}; invoke(t55636, NM(263), SITE(34822), t55637, uint32_t(2)); }); }); set(c2_30447, NM(179), t55638, SITE(34823)); t55638; });
(void)({ const double t55639 = 1.0; set(c2_30447, NM(183), Value(t55639), SITE(34824)); t55639; });
(void)({ const Value t55640 = c2_30447; invoke(t55640, NM(180), SITE(34825), nullptr, uint32_t(0)); });
{ double e_30547 = 0.0;
for (; (e_30547 < 7.0); (e_30547 = (e_30547 + 1.0))) {
{
double a2_30548 = ({ double t55643 = ((e_30547 - 3.0) * 0.4); (t55643 * (0.9 + (0.1 * std::sin(({ double t55642 = (num(time_30449) * 3.0); (t55642 + e_30547); }))))); }); Value x_30549 = ({ const Value t55644 = K2_30444; ({ const Value t55645[] = {Value(X_30532), Value(z_30534)}; invoke(t55644, NM(323), SITE(34826), t55645, uint32_t(2)); }); }); Value y_30550 = ({ const Value t55646 = K2_30444; ({ const Value t55647[] = {add(({ const Value t55648 = Q6_30445; ({ const Value t55649[] = {Value(X_30532)}; invoke(t55648, NM(392), SITE(34827), t55649, uint32_t(1)); }); }), Value(2.3)), Value(z_30534)}; invoke(t55646, NM(324), SITE(34828), t55647, uint32_t(2)); }); });
(void)({ const Value t55650 = c2_30447; ({ const Value t55651[] = {x_30549, y_30550}; invoke(t55650, NM(187), SITE(34829), t55651, uint32_t(2)); }); });
(void)({ const Value t55652 = c2_30447; ({ const Value t55653[] = {add(x_30549, Value(((a2_30548 * 0.7) * m3_30546))), Value((num(y_30550) - (1.3 * m3_30546))), add(x_30549, Value(((a2_30548 * 1.9) * m3_30546))), add(y_30550, Value((1.6 * m3_30546)))}; invoke(t55652, NM(243), SITE(34830), t55653, uint32_t(4)); }); });
}
} }
(void)({ const Value t55654 = c2_30447; invoke(t55654, NM(184), SITE(34831), nullptr, uint32_t(0)); });
return undefined;
}
// crane2 98642
Value f3491(Value K2_30966, Value Q6_30967, double z_30968, double H6_30969) { Globals& G = *now_; 
if (truthy(get(K2_30966, NM(1701), SITE(35439)))) {
{
(void)({ const Value t56773 = K2_30966; ({ const Value t56774[] = {TX(2293), made(SHAPE(551), {Value(z_30968), Value(H6_30969)})}; invoke(t56773, NM(1701), SITE(35440), t56774, uint32_t(2)); }); });
return undefined;
}
}
const Value t56775 = K2_30966; needObject(t56775); Value c2_30970 = get(t56775, NM(160), SITE(35441)); Value f3_30971 = get(t56775, NM(202), SITE(35442)); Value dz_30972 = get(t56775, NM(314), SITE(35443)); Value time_30973 = get(t56775, NM(154), SITE(35444)); double m3_30974 = (num(f3_30971) / num(add(Value(z_30968), dz_30972))); const Value t56777 = listOf(({ const Value t56776[] = {K2_30966, Value(z_30968), Value(40.0)}; call(G.span3_3213, undefined, t56776, uint32_t(3)); })); Value x02_30975 = element(t56777, 0.0); Value x12_30976 = element(t56777, 1.0); double a2_30977 = Jmax(num(x02_30975), num(add(({ const Value t56778 = Q6_30967; ({ const Value t56779[] = {Value(z_30968)}; invoke(t56778, NM(126), SITE(35445), t56779, uint32_t(1)); }); }), Value(4.0)))); double b_30978 = Jmin(num(x12_30976), (num(({ const Value t56780 = Q6_30967; ({ const Value t56781[] = {Value(z_30968)}; invoke(t56780, NM(127), SITE(35446), t56781, uint32_t(1)); }); })) - 4.0));
if ((b_30978 <= a2_30977)) {
return undefined;
}

(void)({ const Value t56782 = f3493(listed({Value(146.0), Value(148.0), Value(148.0)}), K2_30966); set(c2_30970, NM(179), t56782, SITE(35447)); t56782; });
(void)({ const double t56783 = Jmax(1.4, (1.5 * m3_30974)); set(c2_30970, NM(183), Value(t56783), SITE(35448)); t56783; });
(void)({ const Value t56784 = c2_30970; invoke(t56784, NM(180), SITE(35449), nullptr, uint32_t(0)); });
(void)({ const Value t56785 = c2_30970; ({ const Value t56786[] = {({ const Value t56787 = K2_30966; ({ const Value t56788[] = {Value(a2_30977), Value(z_30968)}; invoke(t56787, NM(323), SITE(35450), t56788, uint32_t(2)); }); }), f3492(a2_30977, H6_30969, K2_30966, Q6_30967, z_30968)}; invoke(t56785, NM(187), SITE(35451), t56786, uint32_t(2)); }); });
(void)({ const Value t56789 = c2_30970; ({ const Value t56790[] = {({ const Value t56791 = K2_30966; ({ const Value t56792[] = {Value(b_30978), Value(z_30968)}; invoke(t56791, NM(323), SITE(35452), t56792, uint32_t(2)); }); }), f3492(b_30978, H6_30969, K2_30966, Q6_30967, z_30968)}; invoke(t56789, NM(186), SITE(35453), t56790, uint32_t(2)); }); });
{ double X_30985 = (std::ceil((a2_30977 / 64.0)) * 64.0);
for (; (X_30985 < b_30978); (void)(X_30985 = (X_30985 + 64.0))) {
{
(void)({ const Value t56794 = c2_30970; ({ const Value t56795[] = {({ const Value t56796 = K2_30966; ({ const Value t56797[] = {Value(X_30985), Value(z_30968)}; invoke(t56796, NM(323), SITE(35454), t56797, uint32_t(2)); }); }), f3492(X_30985, H6_30969, K2_30966, Q6_30967, z_30968)}; invoke(t56794, NM(187), SITE(35455), t56795, uint32_t(2)); }); });
(void)({ const Value t56798 = c2_30970; ({ const Value t56799[] = {({ const Value t56800 = K2_30966; ({ const Value t56801[] = {Value(X_30985), Value(z_30968)}; invoke(t56800, NM(323), SITE(35456), t56801, uint32_t(2)); }); }), f3492(X_30985, 0.0, K2_30966, Q6_30967, z_30968)}; invoke(t56798, NM(186), SITE(35457), t56799, uint32_t(2)); }); });
}
} }
(void)({ const Value t56802 = c2_30970; invoke(t56802, NM(184), SITE(35458), nullptr, uint32_t(0)); });
double G21_30981 = 230.0;
{ double i_30986 = std::floor((num(x02_30975) / G21_30981));
for (; ({ double t56804 = i_30986; (t56804 <= std::ceil((num(x12_30976) / G21_30981))); }); (i_30986 = (i_30986 + 1.0))) {
{
Value r_30987 = ({ const Value t56805[] = {get(Q6_30967, NM(137), SITE(35459)), Value(7670.0), Value(double(i32(z_30968) | i32(0.0))), Value(i_30986)}; call(G.hash_264, undefined, t56805, uint32_t(4)); }); double u_30988 = std::sin(({ double t56806 = (num(time_30973) * 0.07); (t56806 + (num(r_30987) * 20.0)); })); double X_30989 = (((i_30986 + 0.5) * G21_30981) + (74.0 * u_30988)); double drop4_30990 = (H6_30969 * (0.3 + (0.4 * (0.5 + (0.5 * std::sin(({ double t56807 = (num(time_30973) * 0.11); (t56807 + (num(r_30987) * 9.0)); })))))));
if ((less(Value(X_30989), add(({ const Value t56808 = Q6_30967; ({ const Value t56809[] = {Value(z_30968)}; invoke(t56808, NM(126), SITE(35460), t56809, uint32_t(1)); }); }), Value(12.0)), 0) || (X_30989 > (num(({ const Value t56810 = Q6_30967; ({ const Value t56811[] = {Value(z_30968)}; invoke(t56810, NM(127), SITE(35461), t56811, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
Value P15_30991 = ({ const Value t56812[] = {K2_30966, ({ const Value t56813 = K2_30966; ({ const Value t56814[] = {Value(X_30989), Value(z_30968)}; invoke(t56813, NM(323), SITE(35462), t56814, uint32_t(2)); }); }), f3492(X_30989, H6_30969, K2_30966, Q6_30967, z_30968), Value(m3_30974), ({ const Value t56815 = K2_30966; ({ const Value t56816[] = {get(K2_30966, NM(49), SITE(35463)), Value(0.7)}; invoke(t56815, NM(263), SITE(35464), t56816, uint32_t(2)); }); })}; call(G.pen5_2707, undefined, t56812, uint32_t(5)); });
(void)({ const double t56817 = 0.8; set(c2_30970, NM(183), Value(t56817), SITE(35465)); t56817; });
(void)({ const Value t56818 = P15_30991; ({ const Value t56819[] = {Value((-5.0)), Value((-1.4)), Value(10.0), Value(2.8), f3493(listed({Value(222.0), Value(160.0), Value(62.0)}), K2_30966)}; invoke(t56818, NM(113), SITE(35466), t56819, uint32_t(5)); }); });
(void)({ const Value t56820 = P15_30991; ({ const Value t56821[] = {listed({listed({listed({Value((-2.4)), Value((-1.4))}), listed({Value((-2.0)), Value((-drop4_30990))})}), listed({listed({Value(2.4), Value((-1.4))}), listed({Value(2.0), Value((-drop4_30990))})})}), null, Value(1.0)}; invoke(t56820, NM(276), SITE(35467), t56821, uint32_t(3)); }); });
(void)({ const Value t56822 = P15_30991; ({ const Value t56823[] = {Value((-3.4)), Value(((-drop4_30990) - 2.8)), Value(6.8), Value(2.8), f3493(({ Value t56824 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(214.0), Value(206.0)})}); element(t56824, Jmod(std::fabs(i_30986), 3.0)); }), K2_30966)}; invoke(t56822, NM(113), SITE(35468), t56823, uint32_t(5)); }); });
bool on__30992 = (Jmod(num(add(Value((num(time_30973) * 0.8)), r_30987)), 1.0) < 0.3);
(void)({ const Value t56827 = ({ const Value t56825 = K2_30966; ({ const Value t56826[] = {G.AMBER_3160, Value((on__30992 ? 1.0 : 0.3))}; invoke(t56825, NM(263), SITE(35469), t56826, uint32_t(2)); }); }); set(c2_30970, NM(27), t56827, SITE(35470)); t56827; });
(void)({ const Value t56828 = c2_30970; ({ const Value t56829[] = {Value((num(({ const Value t56830 = P15_30991; ({ const Value t56831[] = {Value(0.0)}; invoke(t56830, NM(114), SITE(35471), t56831, uint32_t(1)); }); })) - 1.2)), ({ const Value t56832 = P15_30991; ({ const Value t56833[] = {Value(1.8)}; invoke(t56832, NM(271), SITE(35472), t56833, uint32_t(1)); }); }), Value(2.4), Value(2.4)}; invoke(t56828, NM(46), SITE(35473), t56829, uint32_t(4)); }); });
if (on__30992) {
(void)({ const Value t56834[] = {K2_30966, ({ const Value t56835 = P15_30991; ({ const Value t56836[] = {Value(0.0)}; invoke(t56835, NM(114), SITE(35474), t56836, uint32_t(1)); }); }), ({ const Value t56837 = P15_30991; ({ const Value t56838[] = {Value(1.8)}; invoke(t56837, NM(271), SITE(35475), t56838, uint32_t(1)); }); }), Value(9.0), G.AMBER_3160, Value(0.6)}; call(G.glow3_2708, undefined, t56834, uint32_t(6)); });
}
}
} }
return undefined;
}
// add11 99029
Value f3537(Value Q6_31269, Value X02_31264, Value X12_31265, Value world_31266, Value out10_31263, Value K2_31262) { Globals& G = *now_; 
{ Box* X_31270 = box(Value((std::ceil(((Jmax(num(X02_31264), num(({ const Value t57464 = Q6_31269; ({ const Value t57465[] = {Value(37.0)}; invoke(t57464, NM(126), SITE(35928), t57465, uint32_t(1)); }); }))) - 4.0) / 32.0)) * 32.0)));
for (bool t57463 = false;; t57463 = true) { if (t57463) { X_31270 = box(X_31270->v); (void)(X_31270->v = add(X_31270->v, Value(32.0)));
 } if (!({ Value t57468 = X_31270->v; less(t57468, Value((Jmin(num(X12_31265), num(({ const Value t57466 = Q6_31269; ({ const Value t57467[] = {Value(37.0)}; invoke(t57466, NM(127), SITE(35929), t57467, uint32_t(1)); }); }))) + 4.0)), 0); })) break;
if (((({ Value t57471 = X_31270->v; less(t57471, add(({ const Value t57469 = Q6_31269; ({ const Value t57470[] = {Value(37.0)}; invoke(t57469, NM(126), SITE(35930), t57470, uint32_t(1)); }); }), Value(9.0)), 1); }) && ({ Value t57474 = X_31270->v; less(t57474, Value((num(({ const Value t57472 = Q6_31269; ({ const Value t57473[] = {Value(37.0)}; invoke(t57472, NM(127), SITE(35931), t57473, uint32_t(1)); }); })) - 9.0)), 0); })) && !truthy(({ const Value t57475[] = {world_31266, X_31270->v}; call(G.lockAt_3121, undefined, t57475, uint32_t(2)); })))) {
(void)({ const Value t57476 = out10_31263; ({ const Value t57477[] = {listed({Value(37.3), Value(function(w3538, "", 0, {K2_31262, Value(reinterpret_cast<uint64_t>(X_31270), 0), Q6_31269}, 2))})}; invoke(t57476, NM(2), SITE(35932), t57477, uint32_t(1)); }); });
}
} }
return undefined;
}
// at18 99245
Value f3566(double y02_31418, double wide4_31419, double a3_31420, Value col_31421, double streak2_31422, double v_31409, double u_31408, Box* R5_31411, Box* G21_31412, Box* B13_31413) { Globals& G = *now_; 
double q2_31423 = ((v_31409 - y02_31418) / wide4_31419);
double k_31424 = ((a3_31420 * std::exp(((-q2_31423) * q2_31423))) * (1.0 + (streak2_31422 * num(({ const Value t57731[] = {Value(77.0), Value(3.0), Value((q2_31423 * 3.1)), Value((u_31408 * 1.3))}; call(G.noise_265, undefined, t57731, uint32_t(4)); })))));
(void)(R5_31411->v = ({ Value t57732 = R5_31411->v; add(t57732, Value((num(element(col_31421, 0.0)) * k_31424))); }));
(void)(G21_31412->v = ({ Value t57733 = G21_31412->v; add(t57733, Value((num(element(col_31421, 1.0)) * k_31424))); }));
(void)(B13_31413->v = ({ Value t57734 = B13_31413->v; add(t57734, Value((num(element(col_31421, 2.0)) * k_31424))); }));
return undefined;
}
// function 102976
Value w3699(const Call& c) { (void)c;     Value q2_32537 = c[0]; 
return Value((truthy(get(q2_32537, NM(1657), SITE(37552))) ? 1.0 : 0.0));
}
// function 103517
Value w3747(const Call& c) { (void)c;   const Value c2_32882 = c.fn->held_()[0];   
return ({ const Value t60874 = c2_32882; invoke(t60874, NM(182), SITE(38027), nullptr, uint32_t(0)); });
}
// X 105498
double f3932(double u_34288, double a2_34271, Value L__34279, Value w_34275) { Globals& G = *now_; 
return ((a2_34271 + 0.15) + ({ double t64707 = (num(L__34279) * u_34288); (t64707 * num(({ const Value t64706[] = {Value(0.42), Value(1.0), w_34275}; call(G.mix3_261, undefined, t64706, uint32_t(3)); }))); }));
}
// damp 110664
Value f4155(Value e_35866, Value o_35841, Value sc_35837) { Globals& G = *now_; 
return ({ const Value t67397[] = {(truthy(get(o_35841, NM(48), SITE(41587))) ? ({ const Value t67398 = sc_35837; ({ const Value t67399[] = {listed({Value(204.0), Value(192.0), Value(172.0)})}; invoke(t67398, NM(310), SITE(41583), t67399, uint32_t(1)); }); }) : ({ const Value t67400 = sc_35837; ({ const Value t67401[] = {({ const Value t67402[] = {get(get(e_35866, NM(1157), SITE(41584)), NM(160), SITE(41585)), listed({Value(96.0), Value(88.0), Value(70.0)}), Value(0.5)}; call(G.mixc6_3741, undefined, t67402, uint32_t(3)); }), Value(0.4)}; invoke(t67400, NM(310), SITE(41586), t67401, uint32_t(2)); }); })), get(get(e_35866, NM(1157), SITE(41588)), NM(618), SITE(41589))}; call(G.dim4_3742, undefined, t67397, uint32_t(2)); });
}
Value w4155(const Call& c) { (void)c; const Value o_35841 = c.fn->held_()[0]; const Value sc_35837 = c.fn->held_()[1]; return Value(f4155(c[0], o_35841, sc_35837)); }
// p 111196
Value f4189(Value x_36135, double z_36136, Value T6_36120) { 
return ({ const Value t67796 = T6_36120; ({ const Value t67797[] = {x_36135, Value(z_36136), add(({ const Value t67798 = T6_36120; ({ const Value t67799[] = {x_36135, Value(z_36136)}; invoke(t67798, NM(614), SITE(41822), t67799, uint32_t(2)); }); }), Value(0.03))}; invoke(t67796, NM(126), SITE(41823), t67797, uint32_t(3)); }); });
}
// run9 111263
Value f4198(double x02_36204, double x12_36205, Value m3_36200, Value tar5_36195, Value i_36194, Value up6_36199, Value L5_36193, Value a2_36198, double H6_36201, Value c2_36202) { Globals& G = *now_; 
double N9_36206 = Jmax(1.0, Jround(((x12_36205 - x02_36204) / 13.0)));
{ double n3_36207 = 0.0;
for (; (n3_36207 < N9_36206); (n3_36207 = (n3_36207 + 1.0))) {
{
Value p_36208 = ({ const Value t67890[] = {Value(x02_36204), Value(x12_36205), Value((n3_36207 / N9_36206))}; call(G.mix3_261, undefined, t67890, uint32_t(3)); }); Value q2_36209 = ({ const Value t67891[] = {Value(x02_36204), Value(x12_36205), Value(((n3_36207 + 1.0) / N9_36206))}; call(G.mix3_261, undefined, t67891, uint32_t(3)); }); Value s2_36210 = add(m3_36200, p_36208); Value t_36211 = add(m3_36200, q2_36209); Value o_36212 = add(({ const Value t67892[] = {i_36194, s2_36210}; call(tar5_36195, undefined, t67892, uint32_t(2)); }), Value(2.05)); Value r_36213 = add(({ const Value t67893[] = {i_36194, t_36211}; call(tar5_36195, undefined, t67893, uint32_t(2)); }), Value(2.05)); double k_36214 = (truthy(double(i32(n3_36207) & i32(1.0))) ? 1.0 : 0.965); double f3_36215 = (({ Value t67896 = ({ const Value t67894[] = {s2_36210, add(o_36212, Value(0.2))}; call(up6_36199, undefined, t67894, uint32_t(2)); }); Jmin(Jmin(num(t67896), num(({ const Value t67895[] = {t_36211, add(r_36213, Value(0.2))}; call(up6_36199, undefined, t67895, uint32_t(2)); }))), 0.0); }) - 0.3);
(void)({ const Value t67897 = L5_36193; ({ const Value t67898[] = {({ const Value t67899[] = {s2_36210, o_36212, Value((-0.02))}; call(a2_36198, undefined, t67899, uint32_t(3)); }), ({ const Value t67900[] = {t_36211, r_36213, Value((-0.02))}; call(a2_36198, undefined, t67900, uint32_t(3)); }), ({ const Value t67901[] = {t_36211, r_36213, Value(H6_36201)}; call(a2_36198, undefined, t67901, uint32_t(3)); }), ({ const Value t67902[] = {s2_36210, o_36212, Value(H6_36201)}; call(a2_36198, undefined, t67902, uint32_t(3)); }), ({ const Value t67903[] = {c2_36202, Value((0.9 * k_36214))}; call(G.dim5_3774, undefined, t67903, uint32_t(2)); }), Value(3.0)}; invoke(t67897, NM(1437), SITE(41930), t67898, uint32_t(6)); }); });
(void)({ const Value t67904 = L5_36193; ({ const Value t67905[] = {({ const Value t67906[] = {t_36211, add(r_36213, Value(0.18)), Value(f3_36215)}; call(a2_36198, undefined, t67906, uint32_t(3)); }), ({ const Value t67907[] = {s2_36210, add(o_36212, Value(0.18)), Value(f3_36215)}; call(a2_36198, undefined, t67907, uint32_t(3)); }), ({ const Value t67908[] = {s2_36210, add(o_36212, Value(0.18)), Value(H6_36201)}; call(a2_36198, undefined, t67908, uint32_t(3)); }), ({ const Value t67909[] = {t_36211, add(r_36213, Value(0.18)), Value(H6_36201)}; call(a2_36198, undefined, t67909, uint32_t(3)); }), ({ const Value t67910[] = {c2_36202, Value((0.8 * k_36214))}; call(G.dim5_3774, undefined, t67910, uint32_t(2)); }), Value(3.0)}; invoke(t67904, NM(1437), SITE(41931), t67905, uint32_t(6)); }); });
(void)({ const Value t67911 = L5_36193; ({ const Value t67912[] = {({ const Value t67913[] = {s2_36210, Value((num(o_36212) - 0.04)), Value(H6_36201)}; call(a2_36198, undefined, t67913, uint32_t(3)); }), ({ const Value t67914[] = {t_36211, Value((num(r_36213) - 0.04)), Value(H6_36201)}; call(a2_36198, undefined, t67914, uint32_t(3)); }), ({ const Value t67915[] = {t_36211, add(r_36213, Value(0.22)), Value(H6_36201)}; call(a2_36198, undefined, t67915, uint32_t(3)); }), ({ const Value t67916[] = {s2_36210, add(o_36212, Value(0.22)), Value(H6_36201)}; call(a2_36198, undefined, t67916, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(158.0)}), Value(3.0)}; invoke(t67911, NM(1437), SITE(41932), t67912, uint32_t(6)); }); });
if (!truthy(n3_36207)) {
(void)({ const Value t67917 = L5_36193; ({ const Value t67918[] = {({ const Value t67919[] = {s2_36210, o_36212, Value(f3_36215)}; call(a2_36198, undefined, t67919, uint32_t(3)); }), ({ const Value t67920[] = {s2_36210, add(o_36212, Value(0.18)), Value(f3_36215)}; call(a2_36198, undefined, t67920, uint32_t(3)); }), ({ const Value t67921[] = {s2_36210, add(o_36212, Value(0.18)), Value(H6_36201)}; call(a2_36198, undefined, t67921, uint32_t(3)); }), ({ const Value t67922[] = {s2_36210, o_36212, Value(H6_36201)}; call(a2_36198, undefined, t67922, uint32_t(3)); }), c2_36202, Value(3.0)}; invoke(t67917, NM(1437), SITE(41933), t67918, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// at18 111981
Value w4224(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_36396 = c.fn->held_()[0]; const Value out10_36388 = c.fn->held_()[1]; const Value C7_36394 = c.fn->held_()[2]; const Value sc_36386 = c.fn->held_()[3]; const Value m3_36390 = c.fn->held_()[4]; const Value dir_36391 = c.fn->held_()[5];  Value o_36423 = c[0]; Value y_36424 = c[1]; Value t68343 = c[2]; if (t68343.undef()) t68343 = Value((-0.45)); Value e_36425 = t68343; 
Value p_36426 = f4223(e_36425, C7_36394, sc_36386, m3_36390, dir_36391, out10_36388); Value v_36427 = ({ const Value t68344[] = {p_36426, o_36423}; call(G.aside_3678, undefined, t68344, uint32_t(2)); });
return listed({({ Value t68345 = get(p_36426, NM(7), SITE(42130)); add(t68345, element(v_36427, 0.0)); }), add(Value(({ Value t68346 = get(P15_36396, NM(221), SITE(42131)); (num(t68346) - num(get(out10_36388, NM(8), SITE(42132)))); })), y_36424), ({ Value t68347 = get(p_36426, NM(139), SITE(42133)); add(t68347, element(v_36427, 1.0)); })});
}
// line10 112514
Value f4295(Value p_36992, Value wide4_36993, Value f3_36994, Value shut3_36995, double step5_36901, double S03_36896, Value S110_36897, Value V5_36900, Value P15_36894, Value at18_36895) { Globals& G = *now_; 
Value l_36996 = Value(array());
for (Walk t69172(({ const Value t69174 = p_36992; invoke(t69174, NM(52), SITE(42546), nullptr, uint32_t(0)); })); t69172.next();) { const Value t69173 = listOf(t69172.now()); Value i_37001 = element(t69173, 0.0); Value q2_37002 = element(t69173, 1.0);
{
if (truthy(i_37001)) {
{
Value r_37003 = element(p_36992, (num(i_37001) - 1.0)); double d_37004 = ({ Value t69175 = element(q2_37002, 0.0); (num(t69175) - num(element(r_37003, 0.0))); }); Value n3_37005 = ({ const Value t69176[] = {Value(1.0), ({ const Value t69177[] = {Value((std::fabs(d_37004) / step5_36901))}; call(G.ceil_3864, undefined, t69177, uint32_t(1)); }), Value(((std::fabs(({ Value t69178 = element(q2_37002, 1.0); (num(t69178) - num(element(r_37003, 1.0))); })) > 6.0) ? 2.0 : 1.0))}; call(G.max10_3862, undefined, t69176, uint32_t(3)); });
{ double k_37006 = 1.0;
for (; less(Value(k_37006), n3_37005, 0); (k_37006 = (k_37006 + 1.0))) {
(void)({ const Value t69180 = l_36996; ({ const Value t69181[] = {listed({({ Value t69182 = element(r_37003, 0.0); add(t69182, Value(((d_37004 * k_37006) / num(n3_37005)))); }), ({ Value t69185 = element(r_37003, 1.0); add(t69185, Value((({ double t69184 = ({ Value t69183 = element(q2_37002, 1.0); (num(t69183) - num(element(r_37003, 1.0))); }); (t69184 * k_37006); }) / num(n3_37005)))); })})}; invoke(t69180, NM(2), SITE(42547), t69181, uint32_t(1)); }); });
} }
}
}
(void)({ const Value t69186 = l_36996; ({ const Value t69187[] = {q2_37002}; invoke(t69186, NM(2), SITE(42548), t69187, uint32_t(1)); }); });
}
}
if (truthy(shut3_36995)) {
(void)({ const Value t69188 = l_36996; ({ const Value t69189[] = {element(l_36996, 0.0)}; invoke(t69188, NM(2), SITE(42549), t69189, uint32_t(1)); }); });
}
Value c2_36997 = f4282(f3_36994, undefined); Value N9_36998 = lengthOf(l_36996, SITE(42550)); Value X_36999 = ({ const Value t69190 = l_36996; ({ const Value t69191[] = {Value(function(w4296, "", 1, {Value(S03_36896), S110_36897, P15_36894, Value(step5_36901), at18_36895}, 2))}; invoke(t69190, NM(16), SITE(42551), t69191, uint32_t(1)); }); });
{ Box* i_37015 = box(Value(1.0));
for (bool t69192 = false;; t69192 = true) { if (t69192) { i_37015 = box(i_37015->v); (i_37015->v = Value((num(i_37015->v) + 1.0)));
 } if (!less(i_37015->v, N9_36998, 0)) break;
{
Value a2_37016 = element(X_36999, (num(i_37015->v) - 1.0)); Value b_37017 = element(X_36999, i_37015->v); Value n3_37018 = ({ double t69193 = (num(i_37015->v) - 1.0); f4297(t69193, num(i_37015->v), X_36999); });
if (!truthy(n3_37018)) {
continue;
}
Value p2_37020 = f4298((num(i_37015->v) - 1.0), N9_36998, i_37015, n3_37018, X_36999); Value q2_37021 = f4298(num(i_37015->v), N9_36998, i_37015, n3_37018, X_36999); double h4_37022 = (num(wide4_36993) / 2.0);
for (Walk t69194(listed({listed({a2_37016, p2_37020, Value((-1.0))}), listed({a2_37016, p2_37020, Value(1.0)}), listed({b_37017, q2_37021, Value(1.0)}), listed({a2_37016, p2_37020, Value((-1.0))}), listed({b_37017, q2_37021, Value(1.0)}), listed({b_37017, q2_37021, Value((-1.0))})})); t69194.next();) { const Value t69195 = listOf(t69194.now()); Value v_37028 = element(t69195, 0.0); Value m3_37029 = element(t69195, 1.0); Value e_37030 = element(t69195, 2.0);
(void)({ double t69196 = (num(element(m3_37029, 0.0)) * num(e_37030)); double t69197 = (num(element(m3_37029, 1.0)) * num(e_37030)); f4281(v_37028, t69196, t69197, (h4_37022 * (less(e_37030, Value(0.0), 0) ? (-1.0) : 1.0)), c2_36997, V5_36900); });
}
}
} }
return undefined;
}
// H6 112992
Value f4341(double q2_37476, Value up6_37380, Value m3_37383, double o_37472) { 
return ({ const Value t69790[] = {add(m3_37383, Value(f4340(q2_37476))), Value(o_37472)}; call(up6_37380, undefined, t69790, uint32_t(2)); });
}
// cuts2 115324
Value f4440(Value b_38013, Box* over24_37847, Value s2_37829, Value f3_37807) { Globals& G = *now_; 
if (truthy(({ const Value t71106 = ({ const Value t71105 = lengthOf(over24_37847->v, SITE(44103)); truthy(t71105) ? t71105 : get(over24_37847->v, NM(1033), SITE(44104)); }); truthy(t71106) ? t71106 : Value(equal(get(s2_37829, NM(57), SITE(44105)), TX(984))); }))) {
return over24_37847->v;
}
for (Walk t71107(get(f3_37807, NM(204), SITE(44106))); t71107.next();) { Value q2_38014 = t71107.now();
{
if (((equal(q2_38014, s2_37829) || ({ Value t71108 = get(q2_38014, NM(146), SITE(44107)); less(t71108, get(s2_37829, NM(146), SITE(44108)), 0); })) || equal(get(q2_38014, NM(1825), SITE(44109)), TX(2518)))) {
continue;
}
Value bs_38015 = ({ const Value t71109[] = {Value(({ Value t71110 = get(q2_38014, NM(257), SITE(44110)); Jmax(num(t71110), num(get(s2_37829, NM(257), SITE(44111)))); }))}; call(b_38013, undefined, t71109, uint32_t(1)); });
bool level2_38016 = (less(({ const Value t71111[] = {Value((num(get(q2_38014, NM(127), SITE(44112))) - num(bs_38015)))}; call(G.abs10_3952, undefined, t71111, uint32_t(1)); }), Value(0.25), 0) && equal(({ const Value t71112[] = {get(q2_38014, NM(258), SITE(44113))}; call(b_38013, undefined, t71112, uint32_t(1)); }), bs_38015));
for (Walk t71113(listed({(level2_38016 ? null : q2_38014), get(q2_38014, NM(279), SITE(44114))})); t71113.next();) { Value e_38017 = t71113.now();
if (truthy(({ const Value t71115 = e_38017; !truthy(t71115) ? t71115 : Value(less(({ const Value t71114[] = {get(e_38017, NM(255), SITE(44115)), get(e_38017, NM(256), SITE(44116)), Value((num(get(s2_37829, NM(255), SITE(44117))) - 2.0)), add(get(s2_37829, NM(256), SITE(44118)), Value(2.0))}; call(G.cross4_3961, undefined, t71114, uint32_t(4)); }), Value(0.1), 1)); }))) {
(void)({ const Value t71116 = over24_37847->v; ({ const Value t71117[] = {({ const Value t71118[] = {e_38017}; call(G.hull3_3973, undefined, t71118, uint32_t(1)); })}; invoke(t71116, NM(2), SITE(44119), t71117, uint32_t(1)); }); });
}
}
}
}
(void)({ const double t71119 = 1.0; set(over24_37847->v, NM(1033), Value(t71119), SITE(44120)); t71119; });
return over24_37847->v;
}
// function 115688
Value w4502(const Call& c) { (void)c;     Value a2_38376 = c[0]; Value b2_38377 = c[1]; 
return Value((num(a2_38376) - num(b2_38377)));
}
// H6 115888
Value f4529(Value x_38549, double b_38550, Value ground7_38526, Value off3_38525, Value sg_38529, Value M7_38530, Value cols3_38531, Value sc_38521, Value out10_38523) { 
Value p_38551 = f4527(x_38549, cols3_38531, sc_38521, M7_38530, sg_38529, out10_38523);
return ({ const Value t71808[] = {p_38551, ({ Value t71810 = ({ const Value t71809[] = {p_38551}; call(off3_38525, undefined, t71809, uint32_t(1)); }); add(t71810, Value((num(sg_38529) * b_38550))); }), Value((num(M7_38530) - (num(sg_38529) * num(x_38549))))}; call(ground7_38526, undefined, t71808, uint32_t(3)); });
}
// body 115923
Value w4533(const Call& c) { (void)c;   const Value at18_38533 = c.fn->held_()[0]; const Value out10_38523 = c.fn->held_()[1]; const Value sg_38529 = c.fn->held_()[2]; const Value lots_38535 = c.fn->held_()[3]; const Value drawn2_38527 = c.fn->held_()[4]; const Value ground7_38526 = c.fn->held_()[5]; const Value off3_38525 = c.fn->held_()[6]; const Value M7_38530 = c.fn->held_()[7]; const Value cols3_38531 = c.fn->held_()[8]; const Value sc_38521 = c.fn->held_()[9];  Value s2_38566 = c[0]; 
const Value t71829 = listOf(f4532(s2_38566, lots_38535, drawn2_38527, ground7_38526, off3_38525, sg_38529, M7_38530, cols3_38531, sc_38521, out10_38523)); Value y02_38567 = element(t71829, 0.0); Value d_38568 = element(t71829, 1.0); Value p_38569 = f4527(Value((num(({ Value t71830 = get(s2_38566, NM(255), SITE(44708)); add(t71830, get(s2_38566, NM(256), SITE(44709))); })) / 2.0)), cols3_38531, sc_38521, M7_38530, sg_38529, out10_38523);
return made(SHAPE(679), {Value(function(w4534, "at", 3, {at18_38533, y02_38567, out10_38523, off3_38525, sg_38529, cols3_38531, sc_38521, M7_38530}, 2)), listed({Value(({ double t71831 = (-num(sg_38529)); (t71831 * num(get(p_38569, NM(146), SITE(44710)))); })), Value((num(sg_38529) * num(get(p_38569, NM(160), SITE(44711)))))}), listed({Value((num(sg_38529) * num(get(p_38569, NM(160), SITE(44712))))), Value((num(sg_38529) * num(get(p_38569, NM(146), SITE(44713)))))}), Value((truthy(({ const Value t71836 = ({ const Value t71835 = get(s2_38566, NM(1048), SITE(44717)); truthy(t71835) ? t71835 : Value(equal(get(s2_38566, NM(1825), SITE(44718)), TX(2518))); }); truthy(t71836) ? t71836 : Value(equal(get(s2_38566, NM(1825), SITE(44719)), TX(2249))); })) ? 0.0 : ({ double t71834 = ({ double t71833 = (0.3 + ((num(d_38568) * ({ Value t71832 = get(s2_38566, NM(256), SITE(44714)); (num(t71832) - num(get(s2_38566, NM(255), SITE(44715)))); })) / 14.0)); Jmax(t71833, ((num(y02_38567) - f4531(s2_38566, off3_38525, sg_38529, sc_38521, M7_38530, cols3_38531, out10_38523)) + 0.3)); }); (t71834 + Jmax(0.0, num(get(s2_38566, NM(257), SITE(44716))))); })))});
}
// roam2 117462
Value f4653(Value A3_39348, Value st6_39349, Value K2_39350, Value L5_39351) { 
Value c2_39352 = ({ Value t73341; t73341 = ({ const Value t73342 = get(st6_39349, NM(123), SITE(45682)); if (t73342.none()) goto L73340; get(t73342, NM(595), SITE(45683)); }); L73340: t73341; }); Value m3_39353 = get(get(A3_39348, NM(4), SITE(45684)), NM(123), SITE(45685));
if (!truthy(({ Value t73344; t73344 = ({ const Value t73345 = c2_39352; if (t73345.none()) goto L73343; get(t73345, NM(1867), SITE(45686)); }); L73343: t73344; }))) {
return undefined;
}
Value line10_39354 = ({ const Value t73346 = K2_39350; ({ const Value t73347[] = {get(K2_39350, NM(49), SITE(45687)), Value(0.7)}; invoke(t73346, NM(263), SITE(45688), t73347, uint32_t(2)); }); }); Value tone3_39355 = Value(function(w4654, "tone3", 1, {K2_39350, L5_39351}, 2));
(void)({ const Value t73348 = get(A3_39348, NM(1557), SITE(45689)); ({ const Value t73349[] = {A3_39348, K2_39350, get(st6_39349, NM(78), SITE(45690)), ({ const Value t73351 = ({ const Value t73350 = c2_39352; invoke(t73350, NM(75), SITE(45691), nullptr, uint32_t(0)); }); ({ const Value t73352[] = {Value(function(w4655, "", 1, {m3_39353, A3_39348, K2_39350, tone3_39355, line10_39354, st6_39349}, 2))}; invoke(t73351, NM(16), SITE(45692), t73352, uint32_t(1)); }); })}; invoke(t73348, NM(334), SITE(45693), t73349, uint32_t(4)); }); });
return undefined;
}
Value w4653(const Call& c) { (void)c;  return Value(f4653(c[0], c[1], c[2], c[3])); }
// wetland 117991
Value f4734(Value sc_39843, Value L5_39844, Value P15_39845, Value at18_39846, Value out10_39847, Value fine2_39848, Value free4_39849) { Globals& G = *now_; 
Value w_39850 = get(sc_39843, NM(4), SITE(46245)); Value sd_39851 = get(w_39850, NM(137), SITE(46246)); Value S03_39852 = get(out10_39847, NM(78), SITE(46247)); Value S110_39853 = add(S03_39852, get(out10_39847, NM(59), SITE(46248)));

for (Keys t74132(G.STRIP3_4109); t74132.next();) { Value k_39900 = t74132.now();
if (f4742(k_39900, S03_39852, S110_39853, w_39850)) {
{
const Value t74133 = listOf(element(G.STRIP3_4109, k_39900)); Value z0_39901 = element(t74133, 0.0); Value z1_39902 = element(t74133, 1.0); Value near14_39903 = element(t74133, 2.0); Value far8_39904 = element(t74133, 3.0);
{ double i_39910 = 0.0;
for (; ({ double t74135 = (i_39910 + 1.0); less(Value(t74135), lengthOf(P15_39845, SITE(46249)), 0); }); (i_39910 = (i_39910 + 1.0))) {
{
Value a2_39911 = element(P15_39845, i_39910); Value b_39912 = element(P15_39845, (i_39910 + 1.0));
if (truthy(({ const Value t74137 = ({ const bool t74136 = (less(f4740(get(a2_39911, NM(78), SITE(46250)), k_39900, w_39850), Value(0.6), 0) || less(f4740(get(b_39912, NM(78), SITE(46251)), k_39900, w_39850), Value(0.6), 0)); t74136 ? Value(t74136) : get(a2_39911, NM(1775), SITE(46252)); }); truthy(t74137) ? t74137 : get(b_39912, NM(1775), SITE(46253)); }))) {
continue;
}
Value m3_39913 = ({ const Value t74138[] = {z0_39901, z1_39902, Value(0.55)}; call(G.mix3_261, undefined, t74138, uint32_t(3)); }); Value mid5_39915 = ({ const Value t74139 = near14_39903; ({ const Value t74140[] = {Value(function(w4748, "", 2, {far8_39904}, 2))}; invoke(t74139, NM(16), SITE(46254), t74140, uint32_t(1)); }); });
(void)({ const Value t74141 = L5_39844; ({ const Value t74142[] = {f4747(a2_39911, z0_39901, at18_39846, sc_39843), f4747(b_39912, z0_39901, at18_39846, sc_39843), f4747(b_39912, m3_39913, at18_39846, sc_39843), f4747(a2_39911, m3_39913, at18_39846, sc_39843), near14_39903, Value(1.0), f4746(a2_39911, z0_39901, S03_39852), f4746(b_39912, z0_39901, S03_39852), f4746(b_39912, m3_39913, S03_39852), f4746(a2_39911, m3_39913, S03_39852), mid5_39915}; invoke(t74141, NM(1437), SITE(46255), t74142, uint32_t(11)); }); });
(void)({ const Value t74143 = L5_39844; ({ const Value t74144[] = {f4747(a2_39911, m3_39913, at18_39846, sc_39843), f4747(b_39912, m3_39913, at18_39846, sc_39843), f4747(b_39912, z1_39902, at18_39846, sc_39843), f4747(a2_39911, z1_39902, at18_39846, sc_39843), mid5_39915, Value(1.0), f4746(a2_39911, m3_39913, S03_39852), f4746(b_39912, m3_39913, S03_39852), f4746(b_39912, z1_39902, S03_39852), f4746(a2_39911, z1_39902, S03_39852), far8_39904}; invoke(t74143, NM(1437), SITE(46256), t74144, uint32_t(11)); }); });
}
} }
}
}
}

Value weed_39858 = ({ const Value t74145 = sc_39843; ({ const Value t74146[] = {listed({Value(104.0), Value(118.0), Value(74.0)})}; invoke(t74145, NM(310), SITE(46257), t74146, uint32_t(1)); }); });
if (truthy(fine2_39848)) {
{
for (Keys t74147(G.POOLS2_4110); t74147.next();) { Value k_39949 = t74147.now();
if (f4742(k_39949, S03_39852, S110_39853, w_39850)) {
for (Walk t74148(listed({Value((-1.0)), Value(1.0)})); t74148.next();) { Value side8_39950 = t74148.now();
for (Keys t74149(element(G.POOLS2_4110, k_39949)); t74149.next();) { Value key7_39951 = t74149.now();
{
double z_39952 = num(key7_39951); Value G21_39953 = element(element(G.POOLS2_4110, k_39949), z_39952); Value n3_39954 = ({ const Value t74150[] = {Value(z_39952)}; call(G.rowOf2_3695, undefined, t74150, uint32_t(1)); }); bool swamp2_39955 = equal(k_39949, TX(2198));
{ double i_39956 = (std::floor((num(S03_39852) / num(G21_39953))) - 1.0);
for (; less(Value((i_39956 * num(G21_39953))), S110_39853, 0); (i_39956 = (i_39956 + 1.0))) {
{
double j_39957 = ({ double t74152 = i_39956; (t74152 + (less(side8_39950, Value(0.0), 1) ? G.OTHER3_4112 : 0.0)); });
if (less(f4753(0.0, sd_39851, swamp2_39955, n3_39954, j_39957), Value((swamp2_39955 ? 0.84 : 0.5)), 1)) {
continue;
}
double X_39959 = (num(({ double t74153 = i_39956; add(Value(t74153), f4753(1.0, sd_39851, swamp2_39955, n3_39954, j_39957)); })) * num(G21_39953));
if ((((less(Value(X_39959), S03_39852, 0) || less(Value(X_39959), S110_39853, 3)) || less(f4740(Value(X_39959), k_39949, w_39850), Value((swamp2_39955 ? 0.5 : 0.8)), 0)) || !truthy(({ const Value t74154[] = {Value(X_39959), Value(30.0)}; call(free4_39849, undefined, t74154, uint32_t(2)); })))) {
continue;
}
double wide4_39960 = (num(G21_39953) * (swamp2_39955 ? (0.4 + (0.4 * num(f4753(2.0, sd_39851, swamp2_39955, n3_39954, j_39957)))) : (0.22 + (0.3 * num(f4753(2.0, sd_39851, swamp2_39955, n3_39954, j_39957)))))); double v_39961 = (z_39952 * (swamp2_39955 ? (0.97 - (0.14 * num(f4753(3.0, sd_39851, swamp2_39955, n3_39954, j_39957)))) : (0.9 - (0.1 * num(f4753(3.0, sd_39851, swamp2_39955, n3_39954, j_39957)))))); Value s2_39962 = f4743(X_39959, Value(v_39961), side8_39950, sc_39843, out10_39847);
if ((({ double t74156 = std::fabs(num(({ const Value t74155[] = {get(s2_39962, NM(254), SITE(46258)), Value((num(side8_39950) * num(get(s2_39962, NM(143), SITE(46259)))))}; call(G.bow2_3681, undefined, t74155, uint32_t(2)); }))); (t74156 < (num(get(s2_39962, NM(143), SITE(46260))) * 0.7)); }) || less(get(s2_39962, NM(203), SITE(46261)), Value(1.5), 0))) {
continue;
}
(void)f4749(X_39959, v_39961, side8_39950, wide4_39960, Jmin((z_39952 * 0.085), (wide4_39960 * 0.7)), (swamp2_39955 ? listed({Value(50.0), Value(54.0), Value(44.0)}) : listed({Value(96.0), Value(118.0), Value(118.0)})), weed_39858, L5_39844, sc_39843, out10_39847);
}
} }
}
}
}
}
}
}
}
if (f4742(TX(2184), S03_39852, S110_39853, w_39850)) {
for (Walk t74157(listed({Value((-1.0)), Value(1.0)})); t74157.next();) { Value side8_39964 = t74157.now();
for (Keys t74158(G.DOME2_4111); t74158.next();) { Value key7_39965 = t74158.now();
{
double z_39966 = num(key7_39965); Value G21_39967 = element(G.DOME2_4111, z_39966); Value n3_39968 = ({ const Value t74159[] = {Value(z_39966)}; call(G.rowOf2_3695, undefined, t74159, uint32_t(1)); });
{ double i_39969 = (std::floor((num(S03_39852) / num(G21_39967))) - 1.0);
for (; less(Value((i_39969 * num(G21_39967))), S110_39853, 0); (i_39969 = (i_39969 + 1.0))) {
{
double j_39970 = ({ double t74161 = i_39969; (t74161 + (less(side8_39964, Value(0.0), 1) ? G.OTHER3_4112 : 0.0)); });
if (less(f4754(0.0, sd_39851, n3_39968, j_39970), Value(0.52), 1)) {
continue;
}
double X_39972 = (num(({ double t74162 = i_39969; add(Value(t74162), f4754(1.0, sd_39851, n3_39968, j_39970)); })) * num(G21_39967));
if (((less(Value(X_39972), S03_39852, 0) || less(Value(X_39972), S110_39853, 3)) || less(f4740(Value(X_39972), TX(2184), w_39850), Value(0.5), 0))) {
continue;
}
Value s2_39973 = f4743(X_39972, Value(z_39966), side8_39964, sc_39843, out10_39847);
if (({ double t74164 = std::fabs(num(({ const Value t74163[] = {get(s2_39973, NM(254), SITE(46262)), Value((num(side8_39964) * num(get(s2_39973, NM(143), SITE(46263)))))}; call(G.bow2_3681, undefined, t74163, uint32_t(2)); }))); (t74164 < (num(get(s2_39973, NM(143), SITE(46264))) * 0.7)); })) {
continue;
}
(void)({ double t74165 = (num(G21_39967) * (0.16 + (0.26 * num(f4754(2.0, sd_39851, n3_39968, j_39970))))); double t74166 = ((z_39966 > 1000.0) ? 17.0 : (9.0 + (6.0 * num(f4754(3.0, sd_39851, n3_39968, j_39970))))); f4735(X_39972, z_39966, side8_39964, t74165, t74166, add(Value((j_39970 * 7.0)), n3_39968), sc_39843, L5_39844, out10_39847); });
}
} }
}
}
}
}
if (truthy(({ const Value t74167 = fine2_39848; !truthy(t74167) ? t74167 : Value(f4742(TX(2201), S03_39852, S110_39853, w_39850)); }))) {
for (Walk t74168(listed({Value((-1.0)), Value(1.0)})); t74168.next();) { Value side8_39975 = t74168.now();
for (Walk t74169(listed({Value(68.0), Value(150.0)})); t74169.next();) { Value z_39976 = t74169.now();
{
Value n3_39977 = ({ const Value t74170[] = {z_39976}; call(G.rowOf2_3695, undefined, t74170, uint32_t(1)); }); double D10_39978 = 5.0;
{ double X_39982 = (std::ceil((num(S03_39852) / D10_39978)) * D10_39978);
for (; less(Value(X_39982), S110_39853, 0); (void)(X_39982 = (X_39982 + D10_39978))) {
{
double q2_39983 = f4755(X_39982, side8_39975, sd_39851, n3_39977, free4_39849, sc_39843, z_39976, w_39850);
if (!truthy(q2_39983)) {
continue;
}
Value col_39984 = ({ const Value t74172 = sc_39843; ({ const Value t74173[] = {((q2_39983 == 1.0) ? listed({Value(226.0), Value(226.0), Value(220.0)}) : listed({Value(58.0), Value(54.0), Value(52.0)})), Value(0.2)}; invoke(t74172, NM(310), SITE(46265), t74173, uint32_t(2)); }); }); Value a2_39985 = f4743(X_39982, z_39976, side8_39975, sc_39843, out10_39847); Value post2_39986 = ({ Obj* t74174 = object(2); copyInto(t74174, get(a2_39985, NM(254), SITE(46266))); t74174->put(NM(221), get(a2_39985, NM(203), SITE(46267))); Value{t74174}; });
(void)({ const Value t74175 = sc_39843; ({ const Value t74176[] = {L5_39844, post2_39986, at18_39846, Value((num(side8_39975) * num(get(a2_39985, NM(143), SITE(46268))))), Value(0.16), Value(1.5), Value(0.16), col_39984}; invoke(t74175, NM(1059), SITE(46269), t74176, uint32_t(8)); }); });
if (!(f4755((X_39982 + D10_39978), side8_39975, sd_39851, n3_39977, free4_39849, sc_39843, z_39976, w_39850) == q2_39983)) {
continue;
}
Value b_39987 = f4743((X_39982 + D10_39978), z_39976, side8_39975, sc_39843, out10_39847);
for (Walk t74177((less(z_39976, Value(100.0), 1) ? listed({Value(0.62), Value(1.25)}) : listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)}))); t74177.next();) { Value h4_39988 = t74177.now();
(void)({ const Value t74178 = L5_39844; ({ const Value t74179[] = {({ const Value t74180 = a2_39985; ({ const Value t74181[] = {Value((num(add(get(a2_39985, NM(203), SITE(46270)), h4_39988)) - 0.08))}; invoke(t74180, NM(247), SITE(46271), t74181, uint32_t(1)); }); }), ({ const Value t74182 = b_39987; ({ const Value t74183[] = {Value((num(add(get(b_39987, NM(203), SITE(46272)), h4_39988)) - 0.08))}; invoke(t74182, NM(247), SITE(46273), t74183, uint32_t(1)); }); }), ({ const Value t74184 = b_39987; ({ const Value t74185[] = {add(add(get(b_39987, NM(203), SITE(46274)), h4_39988), Value(0.08))}; invoke(t74184, NM(247), SITE(46275), t74185, uint32_t(1)); }); }), ({ const Value t74186 = a2_39985; ({ const Value t74187[] = {add(add(get(a2_39985, NM(203), SITE(46276)), h4_39988), Value(0.08))}; invoke(t74186, NM(247), SITE(46277), t74187, uint32_t(1)); }); }), ({ const Value t74188 = col_39984; ({ const Value t74189[] = {Value(function(w4756, "", 1, {}, 2))}; invoke(t74188, NM(16), SITE(46278), t74189, uint32_t(1)); }); }), Value(3.0)}; invoke(t74178, NM(1437), SITE(46279), t74179, uint32_t(6)); }); });
}
}
} }
}
}
}
}
return undefined;
}
// topH 121670
Value w4861(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_40540 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double n3_40541 = num(c.fn->held_()[1]); const double zH_40427 = num(c.fn->held_()[2]); const Value Ol_40412 = c.fn->held_()[3]; Box* a2_40542 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value z_40568 = c[0]; 
double v_40569 = (num(z_40568) - num(z0_40540->v));
if (((v_40569 >= n3_40541) || less(z_40568, Value((zH_40427 - 6.0)), 0))) {
return null;
}
if ((v_40569 <= 0.0)) {
return ({ const Value t75871 = Ol_40412; ({ const Value t75872[] = {z_40568}; invoke(t75871, NM(631), SITE(47257), t75872, uint32_t(1)); }); });
}
double i_40570 = std::floor(v_40569);
return ({ const Value t75873[] = {element(a2_40542->v, i_40570), element(a2_40542->v, (i_40570 + 1.0)), Value((v_40569 - i_40570))}; call(G.mix3_261, undefined, t75873, uint32_t(3)); });
}
// f3 121813
Value w4896(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// tex3 122016
Value f4949(Value v_41010, double kS_40406, double S37_40398, double sideY_40407, double TT_40400) { 
return ({ Value t76268 = element(v_41010, 2.0); f4866(t76268, element(v_41010, 1.0), kS_40406, S37_40398, sideY_40407, TT_40400); });
}
Value w4949(const Call& c) { (void)c; const double kS_40406 = num(c.fn->held_()[0]); const double S37_40398 = num(c.fn->held_()[1]); const double sideY_40407 = num(c.fn->held_()[2]); const double TT_40400 = num(c.fn->held_()[3]); return Value(f4949(c[0], kS_40406, S37_40398, sideY_40407, TT_40400)); }
// function 122040
Value w4952(const Call& c) { (void)c;   const Value p_40992 = c.fn->held_()[0]; const double X_40994 = num(c.fn->held_()[1]); const Value w1_40996 = c.fn->held_()[2]; const double kS_40406 = num(c.fn->held_()[3]); const double S37_40398 = num(c.fn->held_()[4]); const double sideY_40407 = num(c.fn->held_()[5]); const double TT_40400 = num(c.fn->held_()[6]);  Value v_41041 = c[0]; 
return (truthy(get(p_40992, NM(614), SITE(47452))) ? ({ Value t76296 = element(v_41041, 2.0); f4866(t76296, ({ Value t76295 = get(p_40992, NM(614), SITE(47450)); add(t76295, Value(({ double t76294 = ((num(element(v_41041, 0.0)) - X_40994) / num(w1_40996)); (t76294 * num(({ const Value t76293 = get(p_40992, NM(248), SITE(47451)); truthy(t76293) ? t76293 : Value(0.0); }))); }))); }), kS_40406, S37_40398, sideY_40407, TT_40400); }) : listed({Value(0.0), Value(0.0)}));
}
// function 122793
Value w5021(const Call& c) { (void)c;     Value p_41454 = c[0]; 
return element(p_41454, 0.0);
}
// function 142132
Value w5133(const Call& c) { (void)c;     Value v_42115 = c[0]; Value i_42116 = c[1]; 
return Value(Jpow(num(v_42115), num(element(listed({Value(1.22), Value(1.14), Value(1.9)}), i_42116))));
}
// at19 142972
Value f5158(double v_42336, Value l_42324, Value r_42326, Value a2_42323, Value b_42325) { 
return add(l_42324, Value(({ double t78728 = ({ double t78726 = (num(r_42326) - num(l_42324)); (t78726 * (v_42336 - num(a2_42323))); }); (t78728 / ({ const double t78727 = (num(b_42325) - num(a2_42323)); truthy(t78727) ? t78727 : 1.0; })); })));
}
// function 155702
Value w5277(const Call& c) { (void)c;   const Value said2_43096 = c.fn->held_()[0];  Value a2_43120 = c[0]; Value b_43121 = c[1]; 
return Value(({ Value t80197 = f5274(a2_43120, said2_43096); (num(t80197) - num(f5274(b_43121, said2_43096))); }));
}
// W9 158524
Value f5293(Value t_43208, Value f4_43209, double b_43210, Value x_43190) { Globals& G = *now_; 
(void)({ const Value t80403 = ({ const Value t80402[] = {f4_43209, Value(b_43210)}; call(G.F_31, undefined, t80402, uint32_t(2)); }); set(x_43190, NM(26), t80403, SITE(49923)); t80403; });
return get(({ const Value t80404 = x_43190; ({ const Value t80405[] = {t_43208}; invoke(t80404, NM(28), SITE(49924), t80405, uint32_t(1)); }); }), NM(29), SITE(49925));
}
// hands2 164686
Value f5433(Value x_44022) { 
return ({ Arr* t81788 = array(3); t81788->push(TX(3117)); t81788->push(TX(3121)); spread(t81788, (truthy(({ const Value t81789 = listed({TX(60), TX(3145)}); ({ const Value t81790[] = {get(x_44022, NM(1895), SITE(51302))}; invoke(t81789, NM(306), SITE(51303), t81790, uint32_t(1)); }); })) ? listed({TX(3122)}) : Value(array()))); Value{t81788}; });
}
// function 164814
Value w5450(const Call& c) { (void)c;     Value x_44067 = c[0]; 
return Value(!equal(x_44067, TX(2983)));
}
// function 164877
Value w5456(const Call& c) { (void)c;     Value x2_44091 = c[0]; 
return get(x2_44091, NM(751), SITE(51503));
}
// late3 166157
Value f5495(Value s2_44205, Box* waiting_44163, Box* ctx_44161, Value D10_44159, Box* n3_44160) { Globals& G = *now_; 
if (!truthy(get(s2_44205, NM(2156), SITE(51717)))) {
return undefined;
}
double guard2_44206 = 0.0;
{ Value id_44208 = f5515(s2_44205, n3_44160, ctx_44161, D10_44159);
for (; truthy(({ const Value t82256 = id_44208; !truthy(t82256) ? t82256 : Value((({ const double t82255 = guard2_44206; guard2_44206 = (t82255 + 1.0); t82255; }) < 6.0)); })); (void)(id_44208 = f5515(s2_44205, n3_44160, ctx_44161, D10_44159))) {
{
Value c2_44209 = ({ Value t82257 = G.SCENES_5414; element(t82257, id_44208); }); Value x2_44210 = f5510(s2_44205, n3_44160, D10_44159);
if (truthy(({ const Value t82260 = ({ const Value t82259 = get(c2_44209, NM(1042), SITE(51718)); !truthy(t82259) ? t82259 : Value(({ Value t82258 = get(x2_44210, NM(146), SITE(51719)); less(t82258, get(c2_44209, NM(1042), SITE(51720)), 0); })); }); !truthy(t82260) ? t82260 : Value(!truthy(get(get(s2_44205, NM(2156), SITE(51721)), NM(483), SITE(51722)))); }))) {
{
(void)({ Value t82262 = get(x2_44210, NM(248), SITE(51723)); ({ const double t82261 = 1.0; put(t82262, add(TX(3021), id_44208), Value(t82261)); t82261; }); });
(void)({ const Value t82263 = D10_44159; ({ const Value t82264[] = {s2_44205, ({ const Value t82265 = c2_44209; ({ const Value t82266[] = {x2_44210, D10_44159}; invoke(t82265, NM(1844), SITE(51724), t82266, uint32_t(2)); }); })}; invoke(t82263, NM(516), SITE(51725), t82264, uint32_t(2)); }); });
break;
}
}
(void)({ Value t82268 = get(x2_44210, NM(248), SITE(51726)); ({ const Value t82267 = TX(2); put(t82268, id_44208, t82267); t82267; }); });
if ((equal(id_44208, TX(3209)) || equal(id_44208, TX(672)))) {
(void)({ Value t82270 = get(x2_44210, NM(202), SITE(51727)); ({ const double t82269 = (equal(id_44208, TX(3209)) ? 1.0 : 0.0); set(t82270, NM(299), Value(t82269), SITE(51728)); t82269; }); });
}
Value t_44211 = (truthy(({ Value t82273 = get(x2_44210, NM(248), SITE(51730)); element(t82273, add(TX(3021), id_44208)); })) ? TX(2) : ({ const Value t82271 = c2_44209; ({ const Value t82272[] = {x2_44210, D10_44159}; invoke(t82271, NM(1844), SITE(51729), t82272, uint32_t(2)); }); }));
if (truthy(t_44211)) {
(void)({ const Value t82274 = D10_44159; ({ const Value t82275[] = {s2_44205, t_44211}; invoke(t82274, NM(516), SITE(51731), t82275, uint32_t(2)); }); });
}
}
} }
Value x_44207 = f5510(s2_44205, n3_44160, D10_44159);
if (truthy(({ const bool t82276 = equal(get(x_44207, NM(146), SITE(51732)), Value(5.0)); !t82276 ? Value(t82276) : get(get(x_44207, NM(202), SITE(51733)), NM(2169), SITE(51734)); }))) {
(void)f5496(s2_44205, x_44207, D10_44159);
}
(void)({ const Value t82277 = TX(2); set(get(s2_44205, NM(2156), SITE(51735)), NM(2121), t82277, SITE(51736)); t82277; });
(void)({ const Value t82278 = TX(2); set(get(s2_44205, NM(2156), SITE(51737)), NM(1135), t82278, SITE(51738)); t82278; });
if (less(get(x_44207, NM(146), SITE(51739)), Value(17.0), 3)) {
(void)eraseName(get(s2_44205, NM(2156), SITE(51740)), NM(483));
}
return undefined;
}
Value w5495(const Call& c) { (void)c; Box* waiting_44163 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ctx_44161 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D10_44159 = c.fn->held_()[2]; Box* n3_44160 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f5495(c[0], waiting_44163, ctx_44161, D10_44159, n3_44160)); }
// week2 166190
Value f5497(Value s2_44215, Box* begin4_44169, Box* ctx_44161, Value D10_44159, Box* CATCH_44164, Box* SPARE_44166, Box* TELL_44165, Box* FIXED_44167, Box* n3_44160) { 
(void)f5493(s2_44215, CATCH_44164, D10_44159, SPARE_44166, TELL_44165, FIXED_44167);
Value x_44216 = f5510(s2_44215, n3_44160, D10_44159);
if (truthy(({ const Value t82291 = ({ const bool t82290 = (less(get(x_44216, NM(146), SITE(51750)), Value(8.0), 3) && less(get(x_44216, NM(146), SITE(51751)), Value(18.0), 0)); !t82290 ? Value(t82290) : get(get(x_44216, NM(202), SITE(51752)), NM(75), SITE(51753)); }); !truthy(t82291) ? t82291 : Value(!truthy(get(get(x_44216, NM(202), SITE(51754)), NM(1050), SITE(51755)))); }))) {
{
(void)({ const double t82292 = 1.0; set(get(x_44216, NM(202), SITE(51756)), NM(1050), Value(t82292), SITE(51757)); t82292; });
(void)({ const Value t82293 = D10_44159; ({ const Value t82294[] = {s2_44215, TX(3220)}; invoke(t82293, NM(516), SITE(51758), t82294, uint32_t(2)); }); });
}
}
return undefined;
}
Value w5497(const Call& c) { (void)c; Box* begin4_44169 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ctx_44161 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D10_44159 = c.fn->held_()[2]; Box* CATCH_44164 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* SPARE_44166 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* TELL_44165 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* FIXED_44167 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* n3_44160 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f5497(c[0], begin4_44169, ctx_44161, D10_44159, CATCH_44164, SPARE_44166, TELL_44165, FIXED_44167, n3_44160)); }
// function 166227
Value w5506(const Call& c) { (void)c;   const Value l_44230 = c.fn->held_()[0];  Value k2_44243 = c[0]; 
return element(element(l_44230, k2_44243), 1.0);
}
// function 166321
Value w5533(const Call& c) { (void)c;   const Value speedOf_44324 = c.fn->held_()[0]; const Value c2_44343 = c.fn->held_()[1]; const Value D10_44301 = c.fn->held_()[2];  Value g_44344 = c[0]; 
return Value(({ Value t82480 = f5531(c2_44343, D10_44301); less(t82480, get(g_44344, NM(543), SITE(51966)), 0); }));
}
// function 167119
Value w5622(const Call& c) { (void)c;   const Value s2_44645 = c.fn->held_()[0];  Value id2_44657 = c[0]; 
return Value(!truthy(get(element(get(s2_44645, NM(2125), SITE(52792)), id2_44657), NM(745), SITE(52793))));
}
// function 167541
Value w5677(const Call& c) { (void)c;   const Value what_44851 = c.fn->held_()[0];  Value x_44861 = c[0]; 
return Value(equal(get(x_44861, NM(202), SITE(53421)), what_44851));
}
// function 169275
Value w5761(const Call& c) { (void)c;     Value c2_45186 = c[0]; 
return Value(!truthy(get(c2_45186, NM(2285), SITE(55027))));
}
// function 169777
Value w5826(const Call& c) { (void)c;     Value l_45326 = c[0]; 
return get(l_45326, NM(1099), SITE(55559));
}
// function 170526
Value w5851(const Call& c) { (void)c;     Value q2_45488 = c[0]; 
return listed({get(q2_45488, NM(50), SITE(55764)), q2_45488});
}
// function 170604
Value w5861(const Call& c) { (void)c;   const Value s2_45492 = c.fn->held_()[0];  Value p3_45535 = c[0]; 
(void)({ const Value t86680 = p3_45535; ({ const Value t86681[] = {Value((-0.21)), Value((truthy(get(s2_45492, NM(2361), SITE(55834))) ? 0.0 : (-0.62))), Value(function(w5862, "", 1, {s2_45492}, 2))}; invoke(t86680, NM(419), SITE(55835), t86681, uint32_t(3)); }); });
return undefined;
}
// function 170701
Value w5899(const Call& c) { (void)c;     Value p2_45602 = c[0]; 
(void)({ const Value t86841 = p2_45602; ({ const Value t86842[] = {Value(0.0), Value(0.12), Value(0.05), Value(0.0), TX(4096), Value(0.02)}; invoke(t86841, NM(143), SITE(55920), t86842, uint32_t(6)); }); });
(void)({ const Value t86843 = p2_45602; ({ const Value t86844[] = {listed({listed({Value((-0.018)), Value(0.08)}), listed({Value(0.018), Value(0.08)}), listed({Value(0.03), Value((-0.1))}), listed({Value((-0.03)), Value((-0.1))})}), TX(4096)}; invoke(t86843, NM(254), SITE(55921), t86844, uint32_t(2)); }); });
(void)({ const Value t86845 = p2_45602; ({ const Value t86846[] = {Value(0.0), Value((-0.14)), Value(0.06), Value(0.0), TX(4096), Value(0.026)}; invoke(t86845, NM(143), SITE(55922), t86846, uint32_t(6)); }); });
return undefined;
}
// at 174975
Value w6228(const Call& c) { Globals& G = *now_; (void)c;   const double t0_46690 = num(c.fn->held_()[0]); const double t1_46691 = num(c.fn->held_()[1]); const Value X_46689 = c.fn->held_()[2]; const Value G21_46688 = c.fn->held_()[3]; const Value d_46686 = c.fn->held_()[4]; const Value f3_46693 = c.fn->held_()[5];  Value t_46696 = c[0]; 
bool run9_46697 = less(t_46696, Value(0.6), 1); double down5_46698 = ({ double t89799 = (Jpow(num(({ const Value t89797[] = {Value(((num(t_46696) - t0_46690) / (t1_46691 - t0_46690)))}; call(G.clamp48_5934, undefined, t89797, uint32_t(1)); })), 2.0) * 0.85); (t89799 + (0.15 * num(({ const Value t89798[] = {t_46696, Value((t0_46690 - 0.4)), Value(t0_46690)}; call(G.S19_5938, undefined, t89798, uint32_t(3)); })))); }); double bump3_46699 = (Jmax(0.0, (1.0 - (std::fabs(((num(t_46696) - t1_46691) - 0.1)) * 10.0))) * 0.012); Value a2_46700 = ({ const Value t89800[] = {Value((-0.05)), Value(G.CHIN_5959), Value(down5_46698)}; call(G.mix25_5933, undefined, t89800, uint32_t(3)); }); Value y_46701 = ({ Value t89801 = listed({listed({Value(0.0), X_46689, TX(1113)}), listed({Value(t0_46690), X_46689, TX(1286)}), listed({Value(9.6), X_46689, TX(70)}), listed({Value(10.4), Value((num(X_46689) - 0.5)), TX(1138)}), listed({Value(12.0), Value((num(X_46689) - 0.5)), TX(70)}), listed({Value(13.3), Value((num(get(G21_46688, NM(160), SITE(57551))) - 0.1)), TX(4634)}), listed({Value(14.6), Value((num(get(G21_46688, NM(160), SITE(57552))) - 0.1)), TX(1141)})}); f5930(t_46696, TX(3117), t89801, made(SHAPE(260), {Value((-1.0))})); }); Value z_46702 = ({ Value t89802 = listed({listed({Value(0.0), add(X_46689, Value(0.85)), TX(1300)}), listed({Value((t0_46690 + 0.4)), add(X_46689, Value(0.85)), TX(1033)}), listed({Value(8.6), add(X_46689, Value(0.85)), TX(1113)})}); f5930(t_46696, TX(3014), t89802, made(SHAPE(260), {Value((-1.0))})); });
return made(SHAPE(1024), {made(SHAPE(1025), {Value(true), Value(run9_46697), add(a2_46700, Value(bump3_46699)), Value((run9_46697 ? (0.014 * std::sin((num(t_46696) * 34.0))) : 0.0))}), listed({z_46702, y_46701}), listed({({ const Value t89803[] = {d_46686, G21_46688, add(a2_46700, Value(bump3_46699)), Value(0.0), Value((run9_46697 ? (0.01 * std::sin((num(t_46696) * 34.0))) : 0.0))}; call(G.ghost_5963, undefined, t89803, uint32_t(5)); })}), made(SHAPE(1026), {Value(Jmin(num(t_46696), 12.4)), Value(Jmax(0.0, (num(t_46696) - 11.85))), ({ const Value t89804[] = {t_46696, Value(7.0), Value(9.0)}; call(G.S19_5938, undefined, t89804, uint32_t(3)); })}), made(SHAPE(1027), {Value(less(t_46696, Value(12.4), 3))}), Value(function(w6229, "fx", 3, {Value(run9_46697), G21_46688, d_46686, t_46696, Value(t1_46691)}, 2)), listed({Value(function(w6230, "", 1, {t_46696, Value(t1_46691), G21_46688, f3_46693}, 2))})});
}
// at 175123
Value w6281(const Call& c) { Globals& G = *now_; (void)c;   const double hit3_46859 = num(c.fn->held_()[0]); const Value d_46863 = c.fn->held_()[1]; const Value P15_46857 = c.fn->held_()[2]; const Value G21_46858 = c.fn->held_()[3];  Value t_46867 = c[0]; 
Value dx_46868 = f6279(t_46867, hit3_46859); double push_46869 = ({ Value t90046 = ({ const Value t90044[] = {t_46867, Value(hit3_46859), Value((hit3_46859 + 0.3))}; call(G.S19_5938, undefined, t90044, uint32_t(3)); }); (num(t90046) * (1.0 - (0.25 * num(({ const Value t90045[] = {t_46867, Value((hit3_46859 + 0.3)), Value((hit3_46859 + 0.8))}; call(G.S19_5938, undefined, t90045, uint32_t(3)); }))))); }); Value M7_46870 = ({ const Value t90049 = listed({({ const Value t90047 = d_46863; ({ const Value t90048[] = {t_46867}; invoke(t90047, NM(54), SITE(57738), t90048, uint32_t(1)); }); })}); ({ const Value t90050[] = {global(NM(540), SITE(57739))}; invoke(t90049, NM(53), SITE(57740), t90050, uint32_t(1)); }); });
if (truthy(element(M7_46870, 0.0))) {
{
if ((({ Value t90051 = get(element(M7_46870, 0.0), NM(142), SITE(57741)); equal(t90051, ({ 0.0; undefined; })); }) && less(t_46867, Value(8.0), 0))) {
(void)({ const Value t90052 = TX(1304); set(element(M7_46870, 0.0), NM(58), t90052, SITE(57742)); t90052; });
(void)({ const Value t90053 = TX(4688); set(element(M7_46870, 0.0), NM(171), t90053, SITE(57743)); t90053; });
}
}
}
Value a2_46871 = ({ Value t90054 = listed({listed({Value(0.0), add(get(P15_46857, NM(327), SITE(57744)), Value(0.5)), TX(70)}), listed({Value(4.4), add(get(P15_46857, NM(327), SITE(57745)), Value(0.5)), TX(70)}), listed({Value(6.6), add(get(P15_46857, NM(160), SITE(57746)), Value(0.9)), TX(1138)}), listed({Value(9.0), add(get(P15_46857, NM(160), SITE(57747)), Value(0.9)), TX(1139)}), listed({Value(10.4), add(get(P15_46857, NM(160), SITE(57748)), Value(0.4)), TX(1138)})}); f5930(t_46867, TX(2748), t90054, made(SHAPE(260), {Value((-1.0))})); }); Value b_46872 = ({ Value t90055 = listed({listed({Value(0.0), add(get(P15_46857, NM(327), SITE(57749)), Value(1.2)), TX(70)}), listed({Value(5.0), add(get(P15_46857, NM(327), SITE(57750)), Value(1.2)), TX(70)}), listed({Value(7.4), add(get(P15_46857, NM(160), SITE(57751)), Value(2.0)), TX(1472)}), listed({Value(10.0), add(get(P15_46857, NM(160), SITE(57752)), Value(2.0)), TX(1139)})}); f5930(t_46867, TX(4689), t90055, made(SHAPE(260), {Value((-1.0))})); }); Value r_46873 = ({ Value t90056 = listed({listed({Value(0.0), Value((num(get(P15_46857, NM(12), SITE(57753))) - 0.6)), TX(70)}), listed({Value(6.2), Value((num(get(P15_46857, NM(12), SITE(57754))) - 0.6)), TX(70)}), listed({Value(7.4), add(get(P15_46857, NM(204), SITE(57755)), Value(0.35)), TX(1113)}), listed({Value(8.9), add(get(P15_46857, NM(204), SITE(57756)), Value(0.35)), TX(1138)}), listed({Value(9.8), add(get(P15_46857, NM(204), SITE(57757)), Value(0.35)), TX(1346)}), listed({Value(10.6), add(get(P15_46857, NM(204), SITE(57758)), Value(0.35)), TX(1113)})}); f5930(t_46867, TX(3014), t90056, made(SHAPE(260), {Value(1.0)})); });
if (less(t_46867, Value(10.2), 1)) {
(void)({ const double t90057 = 1.0; set(r_46873, NM(632), Value(t90057), SITE(57759)); t90057; });
}
if ((({ Value t90058 = get(r_46873, NM(142), SITE(57760)); equal(t90058, ({ 0.0; undefined; })); }) || less(t_46867, Value(6.3), 1))) {
(void)({ const Value t90059 = TX(3014); set(r_46873, NM(122), t90059, SITE(57761)); t90059; });
}
return made(SHAPE(1049), {made(SHAPE(1050), {dx_46868, Value((num(dx_46868) / 0.33)), Value((num(dx_46868) / 0.33)), Value(0.0), Value(false)}), ({ const Value t90061 = ({ Arr* t90060 = array(4); spread(t90060, M7_46870); t90060->push(a2_46871); t90060->push(b_46872); t90060->push(r_46873); Value{t90060}; }); ({ const Value t90062[] = {Value(function(w6282, "", 1, {P15_46857}, 2))}; invoke(t90061, NM(53), SITE(57762), t90062, uint32_t(1)); }); }), listed({Value(function(w6283, "", 1, {P15_46857, Value(push_46869)}, 2))}), listed({Value(function(w6284, "", 1, {P15_46857, Value(push_46869), t_46867}, 2))}), Value(function(w6287, "fx", 2, {Value(hit3_46859), t_46867, G21_46858, P15_46857}, 2))});
}
// view 175151
Value w6290(const Call& c) { Globals& G = *now_; (void)c;   const double half__46891 = num(c.fn->held_()[0]); const Value P15_46887 = c.fn->held_()[1];  Value t_46895 = c[0]; 
return (less(t_46895, Value(half__46891), 0) ? listed({({ const Value t90097[] = {Value((num(get(P15_46887, NM(160), SITE(57787))) - 0.5)), Value((num(get(P15_46887, NM(160), SITE(57788))) - 0.3)), ({ const Value t90098[] = {t_46895, Value(1.0), Value(4.0)}; call(G.S19_5938, undefined, t90098, uint32_t(3)); })}; call(G.mix25_5933, undefined, t90097, uint32_t(3)); }), Value(1.05), Value(1.3)}) : listed({add(get(P15_46887, NM(160), SITE(57789)), Value(0.1)), Value(1.2), Value(1.2)}));
}
// function 175645
Value w6399(const Call& c) { Globals& G = *now_; (void)c;   const Value what_47301 = c.fn->held_()[0]; const Value ex_47303 = c.fn->held_()[1]; const Value t_47308 = c.fn->held_()[2]; const double out10_47309 = num(c.fn->held_()[3]); const bool big4_47306 = truthy(c.fn->held_()[4]); const Value hx7_47311 = c.fn->held_()[5]; const Value G21_47302 = c.fn->held_()[6]; const Value hy2_47312 = c.fn->held_()[7];  Value p_47313 = c[0]; 
if (equal(what_47301, TX(4204))) {
{
(void)({ const Value t90887 = p_47313; ({ const Value t90888[] = {Value((num(ex_47303) - 0.2)), Value(0.0), Value(function(w6400, "", 1, {t_47308}, 2))}; invoke(t90887, NM(419), SITE(58278), t90888, uint32_t(3)); }); });
if (truthy(({ const Value t90889[] = {t_47308, Value(1.0), Value(3.4)}; call(G.on8_5997, undefined, t90889, uint32_t(3)); }))) {
(void)({ const Value t90890 = p_47313; ({ const Value t90891[] = {listed({listed({add(ex_47303, Value(0.02)), Value(0.17)}), listed({add(ex_47303, Value(0.02)), Value(0.1)})}), TX(4209), Value(0.016)}; invoke(t90890, NM(204), SITE(58279), t90891, uint32_t(3)); }); });
}
return undefined;
}
}
if ((out10_47309 <= 0.02)) {
return undefined;
}
if (big4_47306) {
{
(void)({ const Value t90892 = p_47313; ({ const Value t90893[] = {add(hx7_47311, Value((0.75 * num(({ const Value t90894[] = {t_47308, Value(2.0), Value(4.0)}; call(G.S21_5996, undefined, t90894, uint32_t(3)); }))))), Value(0.0), Value(function(w6401, "", 1, {G21_47302}, 2))}; invoke(t90892, NM(419), SITE(58280), t90893, uint32_t(3)); }); });
}
} else {
(void)({ const Value t90895 = p_47313; ({ const Value t90896[] = {hx7_47311, hy2_47312, Value(function(w6403, "", 1, {what_47301, t_47308}, 2))}; invoke(t90895, NM(419), SITE(58281), t90896, uint32_t(3)); }); });
}
return undefined;
}
// function 175738
Value w6425(const Call& c) { (void)c;   const Value t_47400 = c.fn->held_()[0]; const double X_47396 = num(c.fn->held_()[1]); const Value y_47404 = c.fn->held_()[2]; const Value down5_47401 = c.fn->held_()[3]; const Value HITS_47399 = c.fn->held_()[4]; const double F7_47395 = num(c.fn->held_()[5]);  Value p_47405 = c[0]; 
if (less(t_47400, Value(1.7), 0)) {
(void)({ const Value t91032 = p_47405; ({ const Value t91033[] = {Value((X_47396 + 0.1)), y_47404, Value(function(w6426, "", 1, {}, 2)), Value((less(t_47400, Value(0.75), 1) ? ((-0.12) * num(down5_47401)) : ({ double t91038 = (0.035 * std::sin(((num(t_47400) - 0.16) * 60.0))); (t91038 * num(({ const Value t91034 = global(NM(14), SITE(58356)); ({ Arr* t91035 = array(1); spread(t91035, ({ const Value t91036 = HITS_47399; ({ const Value t91037[] = {Value(function(w6427, "", 1, {t_47400}, 2))}; invoke(t91036, NM(16), SITE(58357), t91037, uint32_t(1)); }); })); const Value t91035r = invoke(t91034, NM(251), SITE(58358), t91035->a, uint32_t(t91035->n)); keep(t91035); t91035r; }); }))); })))}; invoke(t91032, NM(419), SITE(58359), t91033, uint32_t(4)); }); });
} else {
{
(void)({ const Value t91039 = p_47405; ({ const Value t91040[] = {Value((X_47396 + 0.1)), Value((F7_47395 + 0.02)), Value(function(w6428, "", 1, {}, 2)), Value((-0.12))}; invoke(t91039, NM(419), SITE(58360), t91040, uint32_t(4)); }); });
(void)({ const Value t91041 = p_47405; ({ const Value t91042[] = {Value((X_47396 + 0.1)), y_47404, Value(function(w6429, "", 1, {}, 2))}; invoke(t91041, NM(419), SITE(58361), t91042, uint32_t(3)); }); });
}
}
return undefined;
}
// swapBelow 175877
Value f6456(Value c2_47515, Value i1_47516, Value i2_47517) { Globals& G = *now_; 
const Value t91222 = c2_47515; needObject(t91222); Value G21_47518 = get(t91222, NM(468), SITE(58472)); Value d_47519 = ({ const Value t91223[] = {G21_47518}; call(G.side7_6003, undefined, t91223, uint32_t(1)); }); double up6_47520 = (equal(get(c2_47515, NM(731), SITE(58473)), TX(3123)) ? 1.62 : 0.0); double F7_47521 = (truthy(up6_47520) ? 0.0 : (-G.DEEP5_5744)); Value X_47522 = get(G21_47518, NM(2093), SITE(58474)); double y02_47523 = (up6_47520 + 0.22); double y12_47524 = (F7_47521 + 0.98); double s2_47525 = ({ const double t91224 = Jsign((num(get(G21_47518, NM(160), SITE(58475))) - num(X_47522))); truthy(t91224) ? t91224 : 1.0; }); Value mx_47526 = add(X_47522, Value((s2_47525 * 0.62))); Value far8_47527 = (less(d_47519, Value(0.0), 1) ? get(G21_47518, NM(752), SITE(58476)) : get(G21_47518, NM(703), SITE(58477))); double away3_47528 = 1.05;
return made(SHAPE(995), {TX(2982), listed({Value(3.75), Value(8.7)}), Value(function(w6457, "view", 1, {X_47522, Value(s2_47525), Value(up6_47520), G21_47518}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), get(c2_47515, NM(731), SITE(58478)), TX(2982)}), listed({Value(8.7), get(c2_47515, NM(731), SITE(58479)), TX(2989)}), listed({Value(11.3), get(c2_47515, NM(731), SITE(58480)), TX(4358)})}), ({ Arr* t91225 = array(8); t91225->push(listed({Value(0.02), TX(4206)})); t91225->push(listed({Value(0.96), TX(4207), Value(0.0), Value(0.5), Value(2.05)})); t91225->push(listed({Value(2.36), TX(4213), Value(0.0), Value(0.5), Value(3.54)})); t91225->push(listed({Value(3.86), TX(4213), Value(0.0), Value(0.5), Value(4.94)})); spread(t91225, ({ const Value t91226[] = {listed({Value(5.18), Value(5.64), Value(6.1)}), TX(242)}; call(G.cue_5778, undefined, t91226, uint32_t(2)); })); spread(t91225, ({ const Value t91227[] = {({ const Value t91228[] = {Value(6.72), Value(7.9)}; call(G.backs2_5774, undefined, t91228, uint32_t(2)); }), TX(4206)}; call(G.cue_5778, undefined, t91227, uint32_t(2)); })); t91225->push(listed({Value(7.95), TX(4207), Value((-2.0)), Value(0.5), Value(8.44)})); t91225->push(listed({Value(11.4), TX(1140)})); Value{t91225}; }), listed({Value(9.7), Value(10.6)}), Value(function(w6458, "at", 1, {c2_47515, d_47519, G21_47518, far8_47527, Value(y02_47523), Value(y12_47524), Value(s2_47525), Value(away3_47528), mx_47526, Value(F7_47521), X_47522, Value(up6_47520), i1_47516, i2_47517}, 0))});
}
// function 178675
Value w6575(const Call& c) { (void)c;   const Value show4_48022 = c.fn->held_()[0];  Value c3_48028 = c[0]; 
return Value(({ Value t92139 = get(c3_48028, NM(50), SITE(59177)); equal(t92139, get(show4_48022, NM(50), SITE(59178))); }));
}
// function 189993
Value w6696(const Call& c) { (void)c;      
return f6694(TX(1015));
}
// live 1575
Value w6976(const Call& c) { (void)c;   const Value fuel2_49432 = c.fn->held_()[0]; const Value oilP2_49429 = c.fn->held_()[1]; const Value water5_49431 = c.fn->held_()[2]; const Value num22_49435 = c.fn->held_()[3]; const Value clk2_49426 = c.fn->held_()[4]; const Value SOFT10_49444 = c.fn->held_()[5]; const Value TOP16_49448 = c.fn->held_()[6]; const Value bodyOf3_49438 = c.fn->held_()[7]; const Value clamp63_49428 = c.fn->held_()[8]; const Value U2_49437 = c.fn->held_()[9];  Value p_49554 = c[0]; Value S37_49555 = c[1]; Value D10_49556 = c[2]; Value v_49557 = c[3]; 
Value t_49558 = get(v_49557, NM(153), SITE(63835));
(void)({ const Value t96829 = listed({({ const Value t96826[] = {t_49558, D10_49556}; call(fuel2_49432, undefined, t96826, uint32_t(2)); }), ({ const Value t96827[] = {t_49558}; call(oilP2_49429, undefined, t96827, uint32_t(1)); }), ({ const Value t96828[] = {t_49558}; call(water5_49431, undefined, t96828, uint32_t(1)); })}); ({ const Value t96830[] = {Value(function(w6977, "", 2, {p_49554}, 2))}; invoke(t96829, NM(21), SITE(63836), t96830, uint32_t(1)); }); });
(void)({ const Value t96831[] = {p_49554, get(v_49557, NM(1072), SITE(63837)), Value(69.0), Value(63.0), Value(18.0), TX(5462), Value(40.0)}; call(num22_49435, undefined, t96831, uint32_t(7)); });
(void)({ Value t96834 = get(v_49557, NM(38), SITE(63838)); f6961(p_49554, t96834, Value((-69.0)), Value(70.0), 14.0, 1.0, ({ const Value t96832 = v_49557; ({ const Value t96833[] = {TX(5462), TX(5470)}; invoke(t96832, NM(269), SITE(63839), t96833, uint32_t(2)); }); }), undefined, SOFT10_49444); });
(void)({ const Value t96835 = p_49554; ({ const Value t96836[] = {Value(69.0), Value(27.0), ({ const Value t96837[] = {Value(((-130.0) + (260.0 * num(f6966(v_49557, f6962(D10_49556, TOP16_49448, bodyOf3_49438), clamp63_49428, U2_49437)))))}; call(clk2_49426, undefined, t96837, uint32_t(1)); }), TX(5471), Value(56.0), Value(4.0), TX(5472), Value(10.0)}; invoke(t96835, NM(1508), SITE(63840), t96836, uint32_t(8)); }); });
(void)({ const Value t96838 = p_49554; ({ const Value t96839[] = {Value(69.0), Value(27.0), Value(9.0), TX(5473)}; invoke(t96838, NM(262), SITE(63841), t96839, uint32_t(4)); }); });
(void)({ const Value t96840 = p_49554; ({ const Value t96841[] = {Value(69.0), Value(27.0), Value(9.0), Value(1.0), TX(5474)}; invoke(t96840, NM(48), SITE(63842), t96841, uint32_t(5)); }); });
(void)({ const Value t96842 = p_49554; ({ const Value t96843[] = {Value((-69.0)), Value(27.0), ({ const Value t96844 = p_49554; ({ const Value t96845[] = {S37_49555, get(v_49557, NM(0), SITE(63843))}; invoke(t96844, NM(1497), SITE(63844), t96845, uint32_t(2)); }); }), TX(5471), Value(56.0), Value(4.0), TX(5472), Value(10.0)}; invoke(t96842, NM(1508), SITE(63845), t96843, uint32_t(8)); }); });
(void)({ const Value t96846 = p_49554; ({ const Value t96847[] = {Value((-69.0)), Value(27.0), Value(9.0), TX(5473)}; invoke(t96846, NM(262), SITE(63846), t96847, uint32_t(4)); }); });
(void)({ const Value t96848 = p_49554; ({ const Value t96849[] = {Value((-69.0)), Value(27.0), Value(9.0), Value(1.0), TX(5474)}; invoke(t96848, NM(48), SITE(63847), t96849, uint32_t(5)); }); });
return undefined;
}
// live 2564
Value w7052(const Call& c) { (void)c;   const Value water5_49431 = c.fn->held_()[0]; const Value fuel2_49432 = c.fn->held_()[1]; const Value clamp63_49428 = c.fn->held_()[2]; const Value LEAN4_49442 = c.fn->held_()[3]; const Value num22_49435 = c.fn->held_()[4]; const Value U2_49437 = c.fn->held_()[5];  Value p_50065 = c[0]; Value S37_50066 = c[1]; Value D10_50067 = c[2]; Value v_50068 = c[3]; 
Value t_50069 = get(v_50068, NM(153), SITE(64691)); bool hot3_50070 = ({ Value t98292 = get(v_50068, NM(0), SITE(64692)); less(t98292, get(S37_50066, NM(24), SITE(64693)), 1); });
if (truthy(get(v_50068, NM(132), SITE(64694)))) {
{
(void)({ const Value t98297 = listed({listed({Value((-122.0)), ({ const Value t98293[] = {t_50069}; call(water5_49431, undefined, t98293, uint32_t(1)); }), Value(less(({ const Value t98294[] = {t_50069}; call(water5_49431, undefined, t98294, uint32_t(1)); }), Value(0.92), 1))}), listed({Value(122.0), ({ const Value t98295[] = {t_50069, D10_50067}; call(fuel2_49432, undefined, t98295, uint32_t(2)); }), Value(less(({ const Value t98296[] = {t_50069, D10_50067}; call(fuel2_49432, undefined, t98296, uint32_t(2)); }), Value(0.12), 0))})}); ({ const Value t98298[] = {Value(function(w7053, "", 1, {clamp63_49428, p_50065}, 2))}; invoke(t98297, NM(21), SITE(64695), t98298, uint32_t(1)); }); });
if (hot3_50070) {
(void)({ const Value t98299 = p_50065; ({ const Value t98300[] = {Value(0.0), Value((-2.0)), Value(50.0), Value(3.0), TX(5795)}; invoke(t98299, NM(48), SITE(64696), t98300, uint32_t(5)); }); });
}
}
}
(void)({ const Value t98301 = p_50065; ({ const Value t98302[] = {get(v_50068, NM(38), SITE(64697)), Value(0.0), Value((-14.0)), Value(30.0), ({ const Value t98303 = v_50068; ({ const Value t98304[] = {(hot3_50070 ? TX(5481) : TX(398)), TX(5817)}; invoke(t98303, NM(269), SITE(64698), t98304, uint32_t(2)); }); }), ({ Obj* t98305 = object(2); copyInto(t98305, LEAN4_49442); t98305->put(NM(1912), Value(34.0)); Value{t98305}; })}; invoke(t98301, NM(2687), SITE(64699), t98302, uint32_t(6)); }); });
(void)({ const Value t98306[] = {p_50065, get(v_50068, NM(1072), SITE(64700)), Value(0.0), Value(24.0), Value(21.0), TX(4345), Value(56.0)}; call(num22_49435, undefined, t98306, uint32_t(7)); });
(void)({ const Value t98307 = p_50065; ({ const Value t98308[] = {get(U2_49437, NM(146), SITE(64701)), Value(0.0), Value(40.0), Value(7.4), TX(5815)}; invoke(t98307, NM(109), SITE(64702), t98308, uint32_t(5)); }); });
{
Value w_50075 = ({ const Value t98309 = p_50065; ({ const Value t98310[] = {S37_50066, Value(({ Value t98311 = get(v_50068, NM(0), SITE(64703)); Jmin(num(t98311), num(get(S37_50066, NM(251), SITE(64704)))); }))}; invoke(t98309, NM(1497), SITE(64705), t98310, uint32_t(2)); }); }); double c2_50076 = std::cos(num(w_50075)); double s2_50077 = std::sin(num(w_50075));
(void)({ const Value t98312 = p_50065; ({ const Value t98313[] = {TX(5589), Value(4.0), Value((c2_50076 * 47.0)), Value(((-2.0) + (s2_50077 * 47.0))), Value((c2_50076 * 84.0)), Value(((-2.0) + (s2_50077 * 84.0)))}; invoke(t98312, NM(49), SITE(64706), t98313, uint32_t(6)); }); });
}
return undefined;
}
// function 3274
Value w7113(const Call& c) { (void)c;   const Value p_50506 = c.fn->held_()[0];  const Value t99418 = listOf(c[0]); Value c2_50518 = element(t99418, 0.0); Value on13_50519 = element(t99418, 1.0); Value i_50520 = c[1]; 
return ({ const Value t99419 = p_50506; ({ const Value t99420[] = {Value(((-22.0) + (num(i_50520) * 11.6))), Value(62.0), Value(9.0), Value(9.0), Value(1.4), (truthy(on13_50519) ? c2_50518 : TX(5736))}; invoke(t99419, NM(113), SITE(65334), t99420, uint32_t(6)); }); });
}
// function 4430
Value w7175(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  Box* s2_50918 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value px3_50919 = c.fn->held_()[1]; const Value py2_50920 = c.fn->held_()[2]; const Value h4_50921 = c.fn->held_()[3]; const Value on13_50922 = c.fn->held_()[4]; const Value o_50924 = c.fn->held_()[5];   
return ({ const Value t100220 = self; ({ const Value t100221[] = {s2_50918->v, px3_50919, py2_50920, h4_50921, on13_50922, null, o_50924}; invoke(t100220, NM(665), SITE(65828), t100221, uint32_t(7)); }); });
}
// live 4920
Value w7247(const Call& c) { Globals& G = *now_; (void)c;     Value p_51290 = c[0]; Value S37_51291 = c[1]; Value D10_51292 = c[2]; Value v_51293 = c[3]; 
(void)({ const Value t100836 = p_51290; ({ const Value t100837[] = {Value(0.0), Value(0.0), ({ const Value t100838 = p_51290; ({ const Value t100839[] = {S37_51291, get(v_51293, NM(0), SITE(66255))}; invoke(t100838, NM(1497), SITE(66256), t100839, uint32_t(2)); }); }), TX(5471), Value(88.0), Value(6.0), TX(6082), Value(16.0)}; invoke(t100836, NM(1508), SITE(66257), t100837, uint32_t(8)); }); });
(void)({ const Value t100840 = p_51290; ({ const Value t100841[] = {Value(0.0), Value(0.0), Value(9.0), TX(6083)}; invoke(t100840, NM(262), SITE(66258), t100841, uint32_t(4)); }); });
(void)({ const Value t100842 = p_51290; ({ const Value t100843[] = {get(v_51293, NM(38), SITE(66259)), Value(0.0), Value(40.0), Value(27.0), ({ const Value t100844 = v_51293; ({ const Value t100845[] = {TX(525), TX(6080)}; invoke(t100844, NM(269), SITE(66260), t100845, uint32_t(2)); }); }), G.DIN_163}; invoke(t100842, NM(2687), SITE(66261), t100843, uint32_t(6)); }); });
(void)({ const Value t100846[] = {p_51290, get(v_51293, NM(1072), SITE(66262)), Value(0.0), Value(72.0), Value(24.0), TX(525), Value(54.0)}; call(G.num2_169, undefined, t100846, uint32_t(7)); });
(void)({ const Value t100847 = p_51290; ({ const Value t100848[] = {get(v_51293, NM(2695), SITE(66263)), Value(0.0), Value(90.0), Value(8.0), TX(6081)}; invoke(t100847, NM(39), SITE(66264), t100848, uint32_t(5)); }); });
return undefined;
}
// major 5689
Value w7302(const Call& c) { (void)c;     Value r_51595 = c[0]; 
return Value((less(r_51595, Value(3300.0), 2) ? 1000.0 : 0.0));
}
// function 6784
Value w7418(const Call& c) { (void)c;   const Value p_52110 = c.fn->held_()[0]; const Value x_52116 = c.fn->held_()[1]; const Value v_52113 = c.fn->held_()[2]; const Value f3_52117 = c.fn->held_()[3];  Value i_52118 = c[0]; Value q2_52119 = c[1]; 
return ({ const Value t103635 = p_52110; ({ const Value t103636[] = {add(x_52116, Value((num(i_52118) * 7.8))), Value(69.5), Value(6.0), Value(9.0), (truthy(({ const Value t103638 = get(v_52113, NM(231), SITE(68054)); truthy(t103638) ? t103638 : ({ const Value t103637 = get(v_52113, NM(132), SITE(68055)); !truthy(t103637) ? t103637 : Value(less(q2_52119, f3_52117, 0)); }); })) ? TX(6596) : TX(6600))}; invoke(t103635, NM(245), SITE(68056), t103636, uint32_t(5)); }); });
}
// v 7386
Value w7476(const Call& c) { (void)c;     Value t_52458 = c[0]; 
return ({ const Value t104428 = get(t_52458, NM(2043), SITE(68933)); truthy(t104428) ? t104428 : Value(0.0); });
}
// v 7388
Value w7478(const Call& c) { Globals& G = *now_; (void)c;     Value t_52460 = c[0]; 
return Value((truthy(get(t_52460, NM(2498), SITE(68935))) ? 13.9 : (truthy(({ const Value t104429[] = {t_52460}; call(G.lit_234, undefined, t104429, uint32_t(1)); })) ? 12.3 : 0.0)));
}
// glowOf 8452
Value w7598(const Call& c) { (void)c;     Value hot3_53060 = c[0]; Value c2_53061 = c[1]; 
return (truthy(({ const Value t105721 = get(c2_53061, NM(146), SITE(70165)); truthy(t105721) ? t105721 : get(c2_53061, NM(2735), SITE(70166)); })) ? (truthy(({ const Value t105720 = get(c2_53061, NM(2735), SITE(70163)); !truthy(t105720) ? t105720 : Value(!truthy(get(c2_53061, NM(146), SITE(70164)))); })) ? null : TX(6712)) : null);
}
// built 8785
Value w7650(const Call& c) { (void)c;     Value q2_53172 = c[0]; 
if (!truthy(get(q2_53172, NM(146), SITE(70597)))) {
return Value(1.0);
}
double n3_53173 = 0.0;
for (Walk t106165(get(q2_53172, NM(418), SITE(70598))); t106165.next();) { Value i_53174 = t106165.now();
if (!equal(i_53174, ({ 0.0; undefined; }))) {
(n3_53173 = (n3_53173 + 1.0));
}
}
return Value(Jmin(1.0, ({ double t106166 = n3_53173; (t106166 / num(get(q2_53172, NM(146), SITE(70599)))); })));
}
// function 8795
Value w7652(const Call& c) { (void)c;   const Value v_53182 = c.fn->held_()[0];  const Value t106181 = listOf(c[0]); Value w_53183 = element(t106181, 0.0); Value g_53184 = element(t106181, 1.0); Value i_53185 = c[1]; 
return listed({(equal(i_53185, Value(1.0)) ? TX(6739) : (equal(i_53185, Value(2.0)) ? TX(6740) : w_53183)), element(v_53182, i_53185), g_53184});
}
// shape 8939
Value w7677(const Call& c) { (void)c;     Value id_53275 = c[0]; Value n3_53276 = c[1]; Value m3_53277 = c[2]; Value sep_53278 = c[3]; Value hard_53279 = c[4]; Value far8_53280 = c[5]; Value rail4_53281 = c[6]; Value mid5_53282 = c[7]; Value edge7_53283 = c[8]; 
return made(SHAPE(1369), {id_53275, n3_53276, m3_53277, sep_53278, hard_53279, far8_53280, rail4_53281, mid5_53282, edge7_53283, Value(0.0)});
}
// open 9373
Value w7713(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_53478 = c[0]; Value X_53479 = c[1]; 
for (Walk t106844(get(K2_53478, NM(218), SITE(71089))); t106844.next();) { Value i_53480 = t106844.now();
if ((equal(get(i_53480, NM(57), SITE(71096)), TX(41)) ? (std::fabs((num(X_53479) - num(get(i_53480, NM(78), SITE(71090))))) < 170.0) : ((((({ Value t106845 = get(i_53480, NM(76), SITE(71091)); !equal(t106845, ({ 0.0; undefined; })); }) && !equal(get(i_53480, NM(57), SITE(71092)), TX(212))) && !equal(get(i_53480, NM(57), SITE(71093)), TX(204))) && less(X_53479, Value((num(get(i_53480, NM(78), SITE(71094))) - 14.0)), 1)) && less(X_53479, add(get(i_53480, NM(76), SITE(71095)), Value(14.0)), 0)))) {
return Value(false);
}
}
return Value(true);
}
// mirror 11536
Value w7831(const Call& c) { Globals& G = *now_; (void)c;     Value K2_54037 = c[0]; Value P15_54038 = c[1]; Value a2_54039 = c[2]; Value b_54040 = c[3]; Value h4_54041 = c[4]; Value t107634 = c[5]; if (t107634.undef()) t107634 = Value(0.0); Value y_54042 = t107634; 
return ({ const Value t107635[] = {K2_54037, Value(({ Value t107640 = ({ const Value t107636 = P15_54038; ({ const Value t107637[] = {a2_54039}; invoke(t107636, NM(114), SITE(71680), t107637, uint32_t(1)); }); }); Jmin(num(t107640), num(({ const Value t107638 = P15_54038; ({ const Value t107639[] = {b_54040}; invoke(t107638, NM(114), SITE(71681), t107639, uint32_t(1)); }); }))); })), Value(({ Value t107645 = ({ const Value t107641 = P15_54038; ({ const Value t107642[] = {a2_54039}; invoke(t107641, NM(114), SITE(71682), t107642, uint32_t(1)); }); }); Jmax(num(t107645), num(({ const Value t107643 = P15_54038; ({ const Value t107644[] = {b_54040}; invoke(t107643, NM(114), SITE(71683), t107644, uint32_t(1)); }); }))); })), ({ const Value t107646 = P15_54038; ({ const Value t107647[] = {y_54042}; invoke(t107646, NM(271), SITE(71684), t107647, uint32_t(1)); }); }), Value(Jmax(1.0, (num(h4_54041) * num(get(P15_54038, NM(265), SITE(71685)))))), get(P15_54038, NM(265), SITE(71686))}; call(G.mirrorPx_476, undefined, t107635, uint32_t(6)); });
}
// Y 12353
double f7894(Value b_54263, Value y_54255, Value m3_54256) { 
return (num(y_54255) - (num(b_54263) * num(m3_54256)));
}
Value w7894(const Call& c) { (void)c; const Value y_54255 = c.fn->held_()[0]; const Value m3_54256 = c.fn->held_()[1]; return Value(f7894(c[0], y_54255, m3_54256)); }
// whiteship 12511
Value w7906(const Call& c) { Globals& G = *now_; (void)c;     Value K2_54356 = c[0]; Value i_54357 = c[1]; Value T6_54358 = c[2]; 
const Value t108305 = T6_54358; needObject(t108305); Value r_54359 = get(t108305, NM(158), SITE(72200)); Value R5_54360 = ({ const Value t108306[] = {K2_54356}; call(G.river_541, undefined, t108306, uint32_t(1)); });
if (!truthy(R5_54360)) {
return undefined;
}
double dir_54361 = (less(({ const Value t108307[] = {Value(2.0)}; call(r_54359, undefined, t108307, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_54362 = ({ Value t108310 = get(i_54357, NM(78), SITE(72201)); add(t108310, ({ const Value t108308[] = {K2_54356, Value(480.0), Value(4.4), ({ const Value t108309[] = {Value(3.0)}; call(r_54359, undefined, t108309, uint32_t(1)); }), Value(dir_54361)}; call(G.run2_542, undefined, t108308, uint32_t(5)); })); }); Value z_54363 = get(i_54357, NM(139), SITE(72202)); double m3_54364 = ({ Value t108311 = get(K2_54356, NM(202), SITE(72203)); (num(t108311) / num(add(z_54363, get(K2_54356, NM(314), SITE(72204))))); }); Value X_54365 = ({ const Value t108312 = K2_54356; ({ const Value t108313[] = {x_54362, z_54363}; invoke(t108312, NM(323), SITE(72205), t108313, uint32_t(2)); }); });
if ((less(X_54365, Value((num(get(get(K2_54356, NM(113), SITE(72206)), NM(7), SITE(72207))) - (60.0 * m3_54364))), 0) || less(X_54365, add(get(K2_54356, NM(327), SITE(72208)), Value((60.0 * m3_54364))), 1))) {
return undefined;
}
Value y_54366 = ({ const Value t108314 = K2_54356; ({ const Value t108315[] = {get(R5_54360, NM(465), SITE(72209)), z_54363}; invoke(t108314, NM(324), SITE(72210), t108315, uint32_t(2)); }); }); Value P15_54367 = ({ const Value t108316[] = {K2_54356, X_54365, y_54366, Value(m3_54364), get(T6_54358, NM(49), SITE(72211)), Value(dir_54361)}; call(G.pen_537, undefined, t108316, uint32_t(6)); }); Value wh_54368 = ({ const Value t108317 = T6_54358; ({ const Value t108318[] = {listed({Value(224.0), Value(226.0), Value(224.0)})}; invoke(t108317, NM(270), SITE(72212), t108318, uint32_t(1)); }); });
(void)({ const double t108319 = 0.9; set(get(K2_54356, NM(160), SITE(72213)), NM(183), Value(t108319), SITE(72214)); t108319; });
(void)({ const Value t108320[] = {K2_54356, Value((num(X_54365) - ((dir_54361 * 25.0) * m3_54364))), y_54366, Value(m3_54364), Value(dir_54361), Value(22.0)}; call(G.wake_543, undefined, t108320, uint32_t(6)); });
(void)({ const Value t108321 = P15_54367; ({ const Value t108322[] = {listed({listed({Value((-25.0)), Value(0.0)}), listed({Value((-26.0)), Value(1.7)}), listed({Value(22.0), Value(1.9)}), listed({Value(27.0), Value(2.7)}), listed({Value(24.5), Value(0.0)})}), ({ const Value t108323 = T6_54358; ({ const Value t108324[] = {listed({Value(48.0), Value(72.0), Value(104.0)})}; invoke(t108323, NM(270), SITE(72215), t108324, uint32_t(1)); }); })}; invoke(t108321, NM(275), SITE(72216), t108322, uint32_t(2)); }); });
(void)({ const Value t108325 = P15_54367; ({ const Value t108326[] = {listed({listed({Value((-24.0)), Value(1.7)}), listed({Value((-24.0)), Value(4.4)}), listed({Value(17.0), Value(4.4)}), listed({Value(20.5), Value(1.9)})}), wh_54368}; invoke(t108325, NM(275), SITE(72217), t108326, uint32_t(2)); }); });
(void)({ const Value t108327 = P15_54367; ({ const Value t108328[] = {listed({listed({Value((-22.0)), Value(4.4)}), listed({Value((-22.0)), Value(6.9)}), listed({Value(9.0), Value(6.9)}), listed({Value(11.0), Value(4.4)})}), wh_54368}; invoke(t108327, NM(275), SITE(72218), t108328, uint32_t(2)); }); });
{ double a2_54369 = (-22.6);
for (; (a2_54369 < 16.0); (void)(a2_54369 = (a2_54369 + 2.6))) {
(void)({ const Value t108330 = P15_54367; ({ const Value t108331[] = {Value(a2_54369), Value(2.6), Value(2.0), Value(1.1), ({ const Value t108332[] = {K2_54356, Value(0.1)}; call(G.pane_538, undefined, t108332, uint32_t(2)); }), Value(false)}; invoke(t108330, NM(113), SITE(72219), t108331, uint32_t(6)); }); });
} }
{ double a2_54370 = (-20.6);
for (; (a2_54370 < 8.0); (void)(a2_54370 = (a2_54370 + 2.6))) {
(void)({ const Value t108334 = P15_54367; ({ const Value t108335[] = {Value(a2_54370), Value(5.1), Value(2.0), Value(1.1), ({ const Value t108336[] = {K2_54356, Value(0.1)}; call(G.pane_538, undefined, t108336, uint32_t(2)); }), Value(false)}; invoke(t108334, NM(113), SITE(72220), t108335, uint32_t(6)); }); });
} }
(void)({ const Value t108337 = P15_54367; ({ const Value t108338[] = {listed({listed({listed({Value((-22.0)), Value(7.9)}), listed({Value(9.0), Value(7.9)})}), listed({listed({Value((-24.6)), Value(1.7)}), listed({Value((-24.6)), Value(5.0)})})}), get(T6_54358, NM(49), SITE(72221)), Value(0.7)}; invoke(t108337, NM(276), SITE(72222), t108338, uint32_t(3)); }); });
{ double e_54371 = 0.0;
for (; (e_54371 < 14.0); (e_54371 = (e_54371 + 1.0))) {
if (((less(({ const Value t108340[] = {Value(10.0), Value(e_54371)}; call(r_54359, undefined, t108340, uint32_t(2)); }), Value(0.7), 0) && ({ Value t108342 = get(get(K2_54356, NM(192), SITE(72223)), NM(378), SITE(72224)); less(t108342, Value((1.0 - (5.0 * num(({ const Value t108341[] = {Value(12.0), Value(e_54371)}; call(r_54359, undefined, t108341, uint32_t(2)); }))))), 1); })) && ({ Value t108344 = get(get(K2_54356, NM(151), SITE(72225)), NM(134), SITE(72226)); less(t108344, Value((0.05 + (0.1 * num(({ const Value t108343[] = {Value(13.0), Value(e_54371)}; call(r_54359, undefined, t108343, uint32_t(2)); }))))), 0); }))) {
{
(void)({ Value t108350 = get(K2_54356, NM(160), SITE(72228)); ({ const Value t108349 = ({ const Value t108345 = T6_54358; ({ const Value t108346[] = {({ Value t108348 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(102.0), Value(119.0), Value(84.0)})}); element(t108348, double(i32((num(({ const Value t108347[] = {Value(11.0), Value(e_54371)}; call(r_54359, undefined, t108347, uint32_t(2)); })) * 4.0)) | i32(0.0))); })}; invoke(t108345, NM(270), SITE(72227), t108346, uint32_t(1)); }); }); set(t108350, NM(27), t108349, SITE(72229)); t108349; }); });
(void)({ const Value t108351 = get(K2_54356, NM(160), SITE(72230)); ({ const Value t108352[] = {({ const Value t108353 = P15_54367; ({ const Value t108354[] = {Value(((-20.5) + (e_54371 * 2.1)))}; invoke(t108353, NM(114), SITE(72231), t108354, uint32_t(1)); }); }), ({ const Value t108355 = P15_54367; ({ const Value t108356[] = {Value(8.0)}; invoke(t108355, NM(271), SITE(72232), t108356, uint32_t(1)); }); }), Value(Jmax(1.0, (0.5 * m3_54364))), Value(Jmax(1.2, (1.1 * m3_54364)))}; invoke(t108351, NM(46), SITE(72233), t108352, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t108357 = P15_54367; ({ const Value t108358[] = {Value(10.4), Value(4.4), Value(3.4), Value(2.1), wh_54368}; invoke(t108357, NM(113), SITE(72234), t108358, uint32_t(5)); }); });
(void)({ const Value t108359[] = {K2_54356, Value((num(X_54365) - (25.0 * m3_54364))), add(X_54365, Value((25.0 * m3_54364))), y_54366, Value((1.4 * m3_54364))}; call(G.mirror2_544, undefined, t108359, uint32_t(5)); });
return undefined;
}
// river 12662
Value w7914(const Call& c) { (void)c;     Value K2_54464 = c[0]; 
return ({ const Value t108665 = get(({ Value t108663 = get(K2_54464, NM(400), SITE(72441)); element(t108663, get(K2_54464, NM(401), SITE(72442))); }), NM(464), SITE(72443)); truthy(t108665) ? t108665 : get(({ Value t108664 = get(K2_54464, NM(400), SITE(72444)); element(t108664, get(K2_54464, NM(403), SITE(72445))); }), NM(464), SITE(72446)); });
}
// fill 12703
Value w7930(const Call& c) { (void)c;   const Value K2_54507 = c.fn->held_()[0];  Value q2_54548 = c[0]; 
return ({ const Value t108883 = K2_54507; ({ const Value t108884[] = {({ const Value t108885 = K2_54507; ({ const Value t108886[] = {({ const Value t108887 = get(K2_54507, NM(192), SITE(72602)); ({ const Value t108888[] = {q2_54548}; invoke(t108887, NM(297), SITE(72603), t108888, uint32_t(1)); }); }), get(get(K2_54507, NM(192), SITE(72604)), NM(79), SITE(72605)), Value((0.35 * num(get(get(K2_54507, NM(192), SITE(72606)), NM(224), SITE(72607)))))}; invoke(t108885, NM(264), SITE(72608), t108886, uint32_t(3)); }); })}; invoke(t108883, NM(263), SITE(72609), t108884, uint32_t(1)); }); });
}
// function 13022
Value w7956(const Call& c) { (void)c;     Value v_54698 = c[0]; 
return Value((num(v_54698) * 0.8));
}
// ownColour 13998
Value w8038(const Call& c) { Globals& G = *now_; (void)c;     Value k_55157 = c[0]; Value i_55158 = c[1]; 
return (equal(k_55157, TX(149)) ? ({ Value t110343 = G.STRIPES_630; element(t110343, Jmod(num(({ const Value t110342 = get(i_55158, NM(137), SITE(73512)); truthy(t110342) ? t110342 : Value(0.0); })), 3.0)); }) : (equal(k_55157, TX(139)) ? G.BARN_628 : (equal(k_55157, TX(148)) ? listed({Value(70.0), Value(99.0), Value(122.0)}) : (equal(k_55157, TX(98)) ? listed({Value(107.0), Value(78.0), Value(55.0)}) : (equal(k_55157, TX(2513)) ? listed({Value(222.0), Value(122.0), Value(40.0)}) : (equal(k_55157, TX(6818)) ? listed({Value(181.0), Value(72.0), Value(58.0)}) : (equal(k_55157, TX(141)) ? (truthy(double(i32(num(get(i_55158, NM(137), SITE(73513)))) & i32(1.0))) ? listed({Value(63.0), Value(143.0), Value(138.0)}) : listed({Value(168.0), Value(68.0), Value(106.0)})) : null)))))));
}
// function 14122
Value w8086(const Call& c) { (void)c;   const Value c2_55230 = c.fn->held_()[0]; const Value Q6_55256 = c.fn->held_()[1];  const Value t110584 = listOf(c[0]); Value x_55258 = element(t110584, 0.0); Value y2_55259 = element(t110584, 1.0); Value n3_55260 = c[1]; 
return ({ const Value t110585 = c2_55230; const Value t110586 = element(t110585, (truthy(n3_55260) ? TX(116) : TX(117))); ({ const Value t110587[] = {({ const Value t110588 = Q6_55256; ({ const Value t110589[] = {x_55258}; invoke(t110588, NM(114), SITE(73665), t110589, uint32_t(1)); }); }), ({ const Value t110590 = Q6_55256; ({ const Value t110591[] = {y2_55259}; invoke(t110590, NM(271), SITE(73666), t110591, uint32_t(1)); }); })}; call(t110586, t110585, t110587, uint32_t(2)); }); });
}
// loop 14539
Value w8145(const Call& c) { (void)c;     Value K2_55544 = c[0]; Value i_55545 = c[1]; Value reach9_55546 = c[2]; Value speed_55547 = c[3]; Value t111428 = c[4]; if (t111428.undef()) t111428 = Value(0.0); Value ph_55548 = t111428; 
double T6_55549 = ((num(reach9_55546) * 2.0) / num(speed_55547)); double u_55550 = Jmod(num(add(Value((num(get(K2_55544, NM(154), SITE(74165))) / T6_55549)), ph_55548)), 2.0); double go4_55551 = ((u_55550 < 1.0) ? u_55550 : (2.0 - u_55550));
return made(SHAPE(1380), {Value((((go4_55551 - 0.5) * 2.0) * num(reach9_55546))), Value(((u_55550 < 1.0) ? 1.0 : (-1.0))), Value(((go4_55551 * num(reach9_55546)) * 2.0))});
}
// waterfall 15126
Value w8195(const Call& c) { Globals& G = *now_; (void)c;     Value K2_55836 = c[0]; Value i_55837 = c[1]; Value T6_55838 = c[2]; 
const Value t112118 = K2_55836; needObject(t112118); Value c2_55839 = get(t112118, NM(160), SITE(74650)); Value css12_55840 = get(t112118, NM(263), SITE(74651)); Value L5_55841 = get(t112118, NM(192), SITE(74652)); const Value t112119 = T6_55838; needObject(t112119); Value m3_55842 = get(t112119, NM(265), SITE(74653)); Value X_55843 = get(t112119, NM(114), SITE(74654)); Value y_55844 = get(t112119, NM(8), SITE(74655)); Value r_55845 = get(t112119, NM(158), SITE(74656)); double h4_55846 = (44.0 + (40.0 * num(({ const Value t112120[] = {Value(1.0)}; call(r_55845, undefined, t112120, uint32_t(1)); })))); double w_55847 = (85.0 + (55.0 * num(({ const Value t112121[] = {Value(2.0)}; call(r_55845, undefined, t112121, uint32_t(1)); })))); Value foot8_55850 = Value(function(w8198, "foot8", 1, {i_55837, K2_55836, Value(w_55847)}, 2)); double n3_55851 = 16.0;
Value wood5_55853 = ({ const Value t112122 = T6_55838; ({ const Value t112123[] = {(less(get(K2_55836, NM(358), SITE(74657)), Value(0.5), 1) ? listed({Value(150.0), Value(162.0), Value(164.0)}) : listed({Value(60.0), Value(74.0), Value(50.0)}))}; invoke(t112122, NM(270), SITE(74658), t112123, uint32_t(1)); }); });
(void)({ const Value t112124 = c2_55839; invoke(t112124, NM(180), SITE(74659), nullptr, uint32_t(0)); });
(void)f8199(Value(function(w8200, "", 1, {i_55837, K2_55836, Value(w_55847), Value(h4_55846)}, 2)), 1.0, n3_55851, c2_55839, X_55843, w_55847, m3_55842, y_55844);
(void)f8199(Value(function(w8201, "", 1, {K2_55836, i_55837, Value(w_55847)}, 2)), (-1.0), n3_55851, c2_55839, X_55843, w_55847, m3_55842, y_55844);
(void)({ const Value t112125 = c2_55839; invoke(t112125, NM(185), SITE(74660), nullptr, uint32_t(0)); });
(void)({ const Value t112126 = wood5_55853; set(c2_55839, NM(27), t112126, SITE(74661)); t112126; });
(void)({ const Value t112127 = c2_55839; invoke(t112127, NM(182), SITE(74662), nullptr, uint32_t(0)); });
(void)({ const Value t112128 = get(T6_55838, NM(49), SITE(74663)); set(c2_55839, NM(179), t112128, SITE(74664)); t112128; });
(void)({ const double t112129 = 0.7; set(c2_55839, NM(183), Value(t112129), SITE(74665)); t112129; });
(void)({ const Value t112130 = c2_55839; invoke(t112130, NM(35), SITE(74666), nullptr, uint32_t(0)); });
(void)({ const Value t112131 = c2_55839; const Value t112133 = get(t112131, NM(30), SITE(74667)); const double t112134 = (num(t112133) * 0.5); set(t112131, NM(30), Value(t112134), SITE(74668)); t112134; });
(void)({ const Value t112135 = c2_55839; invoke(t112135, NM(184), SITE(74669), nullptr, uint32_t(0)); });
(void)({ const Value t112136 = c2_55839; invoke(t112136, NM(40), SITE(74670), nullptr, uint32_t(0)); });
(void)({ const Value t112137 = c2_55839; invoke(t112137, NM(180), SITE(74671), nullptr, uint32_t(0)); });
(void)f8199(Value(function(w8202, "", 1, {foot8_55850, Value(h4_55846), i_55837, K2_55836, Value(w_55847)}, 2)), 1.0, n3_55851, c2_55839, X_55843, w_55847, m3_55842, y_55844);
(void)f8199(foot8_55850, (-1.0), n3_55851, c2_55839, X_55843, w_55847, m3_55842, y_55844);
(void)({ const Value t112138 = c2_55839; invoke(t112138, NM(185), SITE(74672), nullptr, uint32_t(0)); });
(void)({ const Value t112141 = ({ const Value t112139 = T6_55838; ({ const Value t112140[] = {listed({Value(124.0), Value(122.0), Value(118.0)})}; invoke(t112139, NM(270), SITE(74673), t112140, uint32_t(1)); }); }); set(c2_55839, NM(27), t112141, SITE(74674)); t112141; });
(void)({ const Value t112142 = c2_55839; invoke(t112142, NM(182), SITE(74675), nullptr, uint32_t(0)); });
(void)({ const Value t112143 = c2_55839; invoke(t112143, NM(35), SITE(74676), nullptr, uint32_t(0)); });
(void)({ const Value t112144 = c2_55839; invoke(t112144, NM(317), SITE(74677), nullptr, uint32_t(0)); });
(void)({ const Value t112150 = ({ const Value t112145[] = {({ const Value t112146 = K2_55836; ({ const Value t112147[] = {({ const Value t112148 = L5_55841; ({ const Value t112149[] = {listed({Value(84.0), Value(86.0), Value(86.0)})}; invoke(t112148, NM(297), SITE(74678), t112149, uint32_t(1)); }); }), listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.3)}; invoke(t112146, NM(264), SITE(74679), t112147, uint32_t(3)); }); }), Value(0.55)}; call(css12_55840, undefined, t112145, uint32_t(2)); }); set(c2_55839, NM(179), t112150, SITE(74680)); t112150; });
(void)({ const double t112151 = Jmax(0.6, (0.5 * num(m3_55842))); set(c2_55839, NM(183), Value(t112151), SITE(74681)); t112151; });
(void)({ const Value t112152 = TX(91); set(c2_55839, NM(177), t112152, SITE(74682)); t112152; });
(void)({ const Value t112153 = c2_55839; invoke(t112153, NM(180), SITE(74683), nullptr, uint32_t(0)); });
{ double e_55871 = 0.0;
for (; (e_55871 < 26.0); (e_55871 = (e_55871 + 1.0))) {
{
double a2_55872 = ((num(({ const Value t112155[] = {Value(3.0), Value(e_55871)}; call(r_55845, undefined, t112155, uint32_t(2)); })) - 0.5) * 2.0); double b_55873 = ({ double t112157 = f8196(Value(a2_55872), h4_55846, i_55837); (t112157 * (0.3 + (0.7 * num(({ const Value t112156[] = {Value(4.0), Value(e_55871)}; call(r_55845, undefined, t112156, uint32_t(2)); }))))); }); double d_55874 = (6.0 + (12.0 * num(({ const Value t112158[] = {Value(5.0), Value(e_55871)}; call(r_55845, undefined, t112158, uint32_t(2)); }))));
double x_55875 = (a2_55872 * w_55847);
(void)({ const Value t112159 = c2_55839; ({ const Value t112160[] = {add(X_55843, Value((x_55875 * num(m3_55842)))), Value((num(y_55844) - (b_55873 * num(m3_55842))))}; invoke(t112159, NM(187), SITE(74684), t112160, uint32_t(2)); }); });
{ double k_55876 = 1.0;
for (; (k_55876 < 4.0); (k_55876 = (k_55876 + 1.0))) {
{
(void)(x_55875 = ({ double t112163 = x_55875; (t112163 + (2.2 * (num(({ const Value t112162[] = {Value((20.0 + k_55876)), Value(e_55871)}; call(r_55845, undefined, t112162, uint32_t(2)); })) - 0.3))); }));
(void)({ const Value t112164 = c2_55839; ({ const Value t112165[] = {add(X_55843, Value((x_55875 * num(m3_55842)))), Value((num(y_55844) - ((b_55873 - ((d_55874 * k_55876) / 3.0)) * num(m3_55842))))}; invoke(t112164, NM(186), SITE(74685), t112165, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t112166 = c2_55839; invoke(t112166, NM(184), SITE(74686), nullptr, uint32_t(0)); });
(void)({ const Value t112168 = ({ const Value t112167[] = {listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.1)}; call(css12_55840, undefined, t112167, uint32_t(2)); }); set(c2_55839, NM(27), t112168, SITE(74687)); t112168; });
{ double e_55877 = 0.0;
for (; (e_55877 < 6.0); (e_55877 = (e_55877 + 1.0))) {
{
double a2_55878 = ({ double t112171 = ((-1.0) + (e_55877 / 3.0)); (t112171 + (0.1 * num(({ const Value t112170[] = {Value(30.0), Value(e_55877)}; call(r_55845, undefined, t112170, uint32_t(2)); })))); }); double b_55879 = f8196(Value(a2_55878), h4_55846, i_55837);
(void)({ const Value t112172 = c2_55839; invoke(t112172, NM(180), SITE(74688), nullptr, uint32_t(0)); });
(void)({ const Value t112173 = c2_55839; ({ const Value t112174[] = {add(X_55843, Value(((a2_55878 * w_55847) * num(m3_55842)))), Value((num(y_55844) - (b_55879 * num(m3_55842))))}; invoke(t112173, NM(187), SITE(74689), t112174, uint32_t(2)); }); });
(void)({ const Value t112175 = c2_55839; ({ const Value t112176[] = {add(X_55843, Value((((a2_55878 * w_55847) + 9.0) * num(m3_55842)))), Value((num(y_55844) - ((b_55879 - 7.0) * num(m3_55842))))}; invoke(t112175, NM(186), SITE(74690), t112176, uint32_t(2)); }); });
(void)({ const Value t112177 = c2_55839; ({ const Value t112178[] = {add(X_55843, Value(((((a2_55878 * w_55847) + 6.0) + (8.0 * num(({ const Value t112179[] = {Value(31.0), Value(e_55877)}; call(r_55845, undefined, t112179, uint32_t(2)); })))) * num(m3_55842)))), add(y_55844, Value((2.0 * num(m3_55842))))}; invoke(t112177, NM(186), SITE(74691), t112178, uint32_t(2)); }); });
(void)({ const Value t112180 = c2_55839; ({ const Value t112181[] = {add(X_55843, Value((((a2_55878 * w_55847) - 4.0) * num(m3_55842)))), add(y_55844, Value((2.0 * num(m3_55842))))}; invoke(t112180, NM(186), SITE(74692), t112181, uint32_t(2)); }); });
(void)({ const Value t112182 = c2_55839; invoke(t112182, NM(185), SITE(74693), nullptr, uint32_t(0)); });
(void)({ const Value t112183 = c2_55839; invoke(t112183, NM(182), SITE(74694), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t112184 = c2_55839; invoke(t112184, NM(40), SITE(74695), nullptr, uint32_t(0)); });
if (less(get(K2_55836, NM(358), SITE(74696)), Value(0.4), 1)) {
{
Value Q6_55880 = f139(K2_55836, T6_55838, undefined); Value l_55881 = Value(array());
{ double e_55882 = 1.0;
for (; (e_55882 < 20.0); (e_55882 = (e_55882 + 1.0))) {
{
double a2_55883 = ((e_55882 / 10.0) - 1.0);
if (({ double t112186 = f8196(Value(a2_55883), h4_55846, i_55837); (t112186 > (f8197(Value(a2_55883), K2_55836, i_55837, w_55847) + 9.0)); })) {
(void)({ const Value t112187 = l_55881; ({ const Value t112188[] = {listed({Value((a2_55883 * w_55847)), Value(({ double t112190 = f8196(Value(a2_55883), h4_55846, i_55837); (t112190 + ((11.0 + (7.0 * std::fabs(num(({ const Value t112189[] = {get(i_55837, NM(137), SITE(74697)), Value(9.0), Value((a2_55883 * 9.0))}; call(G.noise_265, undefined, t112189, uint32_t(3)); }))))) * (1.0 - (a2_55883 * a2_55883)))); }))})}; invoke(t112187, NM(2), SITE(74698), t112188, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t112191[] = {K2_55836, Q6_55880, l_55881, Value(function(w8203, "", 1, {r_55845}, 2))}; call(G.cap_697, undefined, t112191, uint32_t(4)); });
}
}
Value fir2_55854 = get(get(K2_55836, NM(304), SITE(74699)), NM(395), SITE(74700));
(void)({ const Value t112192 = c2_55839; invoke(t112192, NM(180), SITE(74701), nullptr, uint32_t(0)); });
{ double e_55885 = 0.0;
for (; (e_55885 < 15.0); (e_55885 = (e_55885 + 1.0))) {
{
double a2_55886 = ({ double t112195 = ((-1.02) + (e_55885 / 7.0)); (t112195 + (0.08 * num(({ const Value t112194[] = {Value(40.0), Value(e_55885)}; call(r_55845, undefined, t112194, uint32_t(2)); })))); });
if ((std::fabs(((a2_55886 * w_55847) - 3.0)) > 11.0)) {
(void)({ const Value t112196 = K2_55836; ({ const Value t112197[] = {c2_55839, element(fir2_55854, Jmod(e_55885, 5.0)), add(X_55843, Value(((a2_55886 * w_55847) * num(m3_55842)))), Value((num(y_55844) - ((f8197(Value(a2_55886), K2_55836, i_55837, w_55847) - 0.5) * num(m3_55842)))), Value(((9.0 + (9.0 * num(({ const Value t112198[] = {Value(41.0), Value(e_55885)}; call(r_55845, undefined, t112198, uint32_t(2)); })))) * num(m3_55842)))}; invoke(t112196, NM(307), SITE(74702), t112197, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t112199 = wood5_55853; set(c2_55839, NM(27), t112199, SITE(74703)); t112199; });
(void)({ const Value t112200 = c2_55839; invoke(t112200, NM(182), SITE(74704), nullptr, uint32_t(0)); });
(void)({ const Value t112201 = get(T6_55838, NM(49), SITE(74705)); set(c2_55839, NM(179), t112201, SITE(74706)); t112201; });
(void)({ const double t112202 = 0.6; set(c2_55839, NM(183), Value(t112202), SITE(74707)); t112202; });
(void)({ const Value t112203 = c2_55839; invoke(t112203, NM(35), SITE(74708), nullptr, uint32_t(0)); });
(void)({ const Value t112204 = c2_55839; const Value t112206 = get(t112204, NM(30), SITE(74709)); const double t112207 = (num(t112206) * 0.5); set(t112204, NM(30), Value(t112207), SITE(74710)); t112207; });
(void)({ const Value t112208 = c2_55839; invoke(t112208, NM(184), SITE(74711), nullptr, uint32_t(0)); });
(void)({ const Value t112209 = c2_55839; invoke(t112209, NM(40), SITE(74712), nullptr, uint32_t(0)); });
bool ice_55855 = less(get(K2_55836, NM(358), SITE(74713)), Value(0.6), 1); double W9_55856 = Jmax(1.6, (3.4 * num(m3_55842))); Value white2_55857 = ({ const Value t112210[] = {({ const Value t112211 = K2_55836; ({ const Value t112212[] = {get(L5_55841, NM(303), SITE(74714)), G.WHITE5_683, Value((0.25 + (0.62 * num(get(L5_55841, NM(293), SITE(74715))))))}; invoke(t112211, NM(264), SITE(74716), t112212, uint32_t(3)); }); }), Value((ice_55855 ? 0.95 : 0.85))}; call(css12_55840, undefined, t112210, uint32_t(2)); }); double H6_55858 = f8196(Value(0.0), h4_55846, i_55837); double k__55859 = (W9_55856 / num(m3_55842));
(void)({ const Value t112213 = white2_55857; set(c2_55839, NM(27), t112213, SITE(74717)); t112213; });
(void)f8204((-1.0), (H6_55858 + 0.5), (H6_55858 * 0.5), (k__55859 * 0.4), (k__55859 * 0.9), c2_55839, X_55843, r_55845, m3_55842, y_55844);
(void)({ const Value t112214 = c2_55839; invoke(t112214, NM(180), SITE(74718), nullptr, uint32_t(0)); });
(void)({ const Value t112215 = c2_55839; ({ const Value t112216[] = {add(X_55843, Value((((-1.0) - (k__55859 * 0.5)) * num(m3_55842)))), Value((num(y_55844) - ((H6_55858 * 0.51) * num(m3_55842))))}; invoke(t112215, NM(187), SITE(74719), t112216, uint32_t(2)); }); });
(void)({ const Value t112217 = c2_55839; ({ const Value t112218[] = {add(X_55843, Value((((-1.0) + (k__55859 * 0.5)) * num(m3_55842)))), Value((num(y_55844) - ((H6_55858 * 0.52) * num(m3_55842))))}; invoke(t112217, NM(186), SITE(74720), t112218, uint32_t(2)); }); });
(void)({ const Value t112219 = c2_55839; ({ const Value t112220[] = {add(X_55843, Value(((3.0 + (k__55859 * 0.4)) * num(m3_55842)))), Value((num(y_55844) - ((H6_55858 * 0.485) * num(m3_55842))))}; invoke(t112219, NM(186), SITE(74721), t112220, uint32_t(2)); }); });
(void)({ const Value t112221 = c2_55839; ({ const Value t112222[] = {add(X_55843, Value(((3.0 + (k__55859 * 0.4)) * num(m3_55842)))), Value((num(y_55844) - ((H6_55858 * 0.44) * num(m3_55842))))}; invoke(t112221, NM(186), SITE(74722), t112222, uint32_t(2)); }); });
(void)({ const Value t112223 = c2_55839; ({ const Value t112224[] = {add(X_55843, Value(((3.0 - (k__55859 * 0.4)) * num(m3_55842)))), Value((num(y_55844) - ((H6_55858 * 0.45) * num(m3_55842))))}; invoke(t112223, NM(186), SITE(74723), t112224, uint32_t(2)); }); });
(void)({ const Value t112225 = c2_55839; invoke(t112225, NM(185), SITE(74724), nullptr, uint32_t(0)); });
(void)({ const Value t112226 = c2_55839; invoke(t112226, NM(182), SITE(74725), nullptr, uint32_t(0)); });
(void)f8204(3.0, (H6_55858 * 0.49), 0.0, (k__55859 * 0.7), (k__55859 * 1.7), c2_55839, X_55843, r_55845, m3_55842, y_55844);
if (!ice_55855) {
{
(void)({ const double t112227 = Jmax(0.6, (0.35 * num(m3_55842))); set(c2_55839, NM(183), Value(t112227), SITE(74726)); t112227; });
(void)({ const Value t112231 = ({ const Value t112228[] = {({ const Value t112229 = K2_55836; ({ const Value t112230[] = {get(L5_55841, NM(303), SITE(74727)), listed({Value(130.0), Value(158.0), Value(172.0)}), Value(0.7)}; invoke(t112229, NM(264), SITE(74728), t112230, uint32_t(3)); }); }), Value(0.5)}; call(css12_55840, undefined, t112228, uint32_t(2)); }); set(c2_55839, NM(179), t112231, SITE(74729)); t112231; });
(void)({ const Value t112232 = c2_55839; invoke(t112232, NM(180), SITE(74730), nullptr, uint32_t(0)); });
{ double e_55897 = 0.0;
for (; (e_55897 < 9.0); (e_55897 = (e_55897 + 1.0))) {
{
Value q2_55898 = ({ Value t112234 = get(K2_55836, NM(154), SITE(74731)); f61(t112234, 0.5, e_55897, Value(9.0), undefined); }); bool lo_55899 = (Jmod(e_55897, 3.0) == 0.0); double b_55900 = (lo_55899 ? (H6_55858 * (1.0 - (0.46 * num(q2_55898)))) : ((H6_55858 * 0.47) * (1.0 - num(q2_55898)))); double a2_55901 = (lo_55899 ? (-1.0) : (3.0 + ({ double t112236 = ((num(({ const Value t112235[] = {Value(52.0), Value(e_55897)}; call(r_55845, undefined, t112235, uint32_t(2)); })) - 0.5) * k__55859); (t112236 * num(add(Value(0.6), q2_55898))); })));
(void)({ const Value t112237 = c2_55839; ({ const Value t112238[] = {add(X_55843, Value((a2_55901 * num(m3_55842)))), Value((num(y_55844) - (b_55900 * num(m3_55842))))}; invoke(t112237, NM(187), SITE(74732), t112238, uint32_t(2)); }); });
(void)({ const Value t112239 = c2_55839; ({ const Value t112240[] = {add(X_55843, Value((a2_55901 * num(m3_55842)))), Value((num(y_55844) - (Jmax(0.0, (b_55900 - (H6_55858 * 0.06))) * num(m3_55842))))}; invoke(t112239, NM(186), SITE(74733), t112240, uint32_t(2)); }); });
}
} }
(void)({ const Value t112241 = c2_55839; invoke(t112241, NM(184), SITE(74734), nullptr, uint32_t(0)); });
Value mist5_55896 = ({ const Value t112242 = K2_55836; ({ const Value t112243[] = {get(L5_55841, NM(303), SITE(74735)), G.WHITE5_683, Value(0.6)}; invoke(t112242, NM(264), SITE(74736), t112243, uint32_t(3)); }); });
{ double e_55902 = 0.0;
for (; (e_55902 < 7.0); (e_55902 = (e_55902 + 1.0))) {
{
Value q2_55903 = ({ Value t112245 = get(K2_55836, NM(154), SITE(74737)); f61(t112245, 0.16, e_55902, Value(7.0), undefined); }); Value x_55904 = add(X_55843, Value(((3.0 + ((e_55902 - 3.0) * 2.4)) * num(m3_55842)))); double yy_55905 = (num(y_55844) - ((1.0 + (num(q2_55903) * 11.0)) * num(m3_55842))); double R5_55906 = ((3.0 + (num(q2_55903) * 7.0)) * num(m3_55842));
(void)({ double t112246 = (0.3 * std::sin((M_PI * num(q2_55903)))); f69(c2_55839, x_55904, Value(yy_55905), (R5_55906 * 1.4), mist5_55896, Value(t112246), Value(e_55902)); });
}
} }
}
}
return undefined;
}
// abbey 16993
Value w8294(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56644 = c[0]; Value i_56645 = c[1]; Value T6_56646 = c[2]; 
Value P15_56647 = f139(K2_56644, T6_56646, made(SHAPE(1424), {Value(1.0), Value((less(({ const Value t114686 = T6_56646; ({ const Value t114687[] = {Value(1.0)}; invoke(t114686, NM(158), SITE(76486), t114687, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall6_56648 = element(listed({(less(({ const Value t114688 = T6_56646; ({ const Value t114689[] = {Value(2.0)}; invoke(t114688, NM(158), SITE(76487), t114689, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(226.0), Value(204.0), Value(150.0)}) : listed({Value(224.0), Value(214.0), Value(196.0)}))}), 0.0); Value cap5_56649 = (less(({ const Value t114690 = T6_56646; ({ const Value t114691[] = {Value(3.0)}; invoke(t114690, NM(158), SITE(76488), t114691, uint32_t(1)); }); }), Value(0.5), 0) ? G.COPPER2_720 : listed({Value(122.0), Value(66.0), Value(54.0)}));
(void)({ const Value t114692 = P15_56647; ({ const Value t114693[] = {Value((-86.0)), Value(0.0), Value(74.0), Value(15.0), Value(8.0), wall6_56648, G.TILE_470, Value(3.0)}; invoke(t114692, NM(96), SITE(76489), t114693, uint32_t(8)); }); });
(void)({ const Value t114694 = P15_56647; ({ const Value t114695[] = {Value((-83.0)), Value(2.0), Value(17.0), Value(3.0), Value(4.2), Value(4.4), Value(1.7), Value(2.7), get(i_56645, NM(137), SITE(76490))}; invoke(t114694, NM(284), SITE(76491), t114695, uint32_t(9)); }); });
(void)({ const Value t114696 = P15_56647; ({ const Value t114697[] = {Value(22.0), Value(0.0), Value(60.0), Value(15.0), Value(8.0), wall6_56648, G.TILE_470, Value(3.0)}; invoke(t114696, NM(96), SITE(76492), t114697, uint32_t(8)); }); });
(void)({ const Value t114698 = P15_56647; ({ const Value t114699[] = {Value(29.0), Value(2.0), Value(13.0), Value(3.0), Value(4.1), Value(4.4), Value(1.7), Value(2.7), add(get(i_56645, NM(137), SITE(76493)), Value(1.0))}; invoke(t114698, NM(284), SITE(76494), t114699, uint32_t(9)); }); });
(void)({ const Value t114700 = P15_56647; ({ const Value t114701[] = {Value((-6.0)), Value(0.0), Value(30.0), Value(20.0), Value(9.0), wall6_56648, G.TILE_470, Value(0.0)}; invoke(t114700, NM(96), SITE(76495), t114701, uint32_t(8)); }); });
for (Walk t114702(listed({Value((-13.0)), Value(14.0)})); t114702.next();) { Value a2_56650 = t114702.now();
{
(void)({ const Value t114703 = P15_56647; ({ const Value t114704[] = {a2_56650, Value(0.0), Value(9.0), Value(38.0), wall6_56648}; invoke(t114703, NM(113), SITE(76496), t114704, uint32_t(5)); }); });
(void)({ const Value t114705 = P15_56647; ({ const Value t114706[] = {listed({listed({listed({Value((num(a2_56650) - 0.4)), Value(21.0)}), listed({add(a2_56650, Value(9.4)), Value(21.0)})}), listed({listed({Value((num(a2_56650) - 0.4)), Value(31.0)}), listed({add(a2_56650, Value(9.4)), Value(31.0)})})}), listed({Value(240.0), Value(234.0), Value(216.0)}), Value(Jmax(1.0, (0.8 * num(get(T6_56646, NM(265), SITE(76497))))))}; invoke(t114705, NM(276), SITE(76498), t114706, uint32_t(3)); }); });
(void)({ const Value t114707 = P15_56647; ({ const Value t114708[] = {listed({listed({Value((num(a2_56650) - 0.6)), Value(38.0)}), listed({Value((num(a2_56650) - 0.8)), Value(41.0)}), listed({add(a2_56650, Value(1.4)), Value(46.0)}), listed({add(a2_56650, Value(3.0)), Value(47.6)}), listed({add(a2_56650, Value(3.0)), Value(50.0)}), listed({add(a2_56650, Value(4.5)), Value(56.0)}), listed({add(a2_56650, Value(6.0)), Value(50.0)}), listed({add(a2_56650, Value(6.0)), Value(47.6)}), listed({add(a2_56650, Value(7.6)), Value(46.0)}), listed({add(a2_56650, Value(9.8)), Value(41.0)}), listed({add(a2_56650, Value(9.6)), Value(38.0)})}), cap5_56649}; invoke(t114707, NM(275), SITE(76499), t114708, uint32_t(2)); }); });
(void)({ const Value t114709 = P15_56647; ({ const Value t114710[] = {add(a2_56650, Value(3.4)), Value(24.0), Value(1.0), Value(2.0), Value(0.0), Value(9.0), Value(2.2), Value(4.0), add(get(i_56645, NM(137), SITE(76500)), a2_56650), made(SHAPE(497), {Value(1.0), Value(0.5)})}; invoke(t114709, NM(284), SITE(76501), t114710, uint32_t(10)); }); });
(void)({ const Value t114711 = P15_56647; ({ const Value t114712[] = {add(a2_56650, Value(4.5)), Value(29.0), Value(1.5), listed({Value(236.0), Value(230.0), Value(208.0)}), Value(false)}; invoke(t114711, NM(262), SITE(76502), t114712, uint32_t(5)); }); });
}
}
(void)({ const Value t114713 = P15_56647; ({ const Value t114714[] = {listed({listed({Value((-4.0)), Value(20.0)}), listed({Value((-4.0)), Value(26.0)}), listed({Value(5.0), Value(33.0)}), listed({Value(14.0), Value(26.0)}), listed({Value(14.0), Value(20.0)})}), wall6_56648}; invoke(t114713, NM(275), SITE(76503), t114714, uint32_t(2)); }); });
(void)({ const Value t114715 = P15_56647; ({ const Value t114716[] = {Value(3.0), Value(0.0), Value(4.0), Value(7.0), listed({Value(96.0), Value(70.0), Value(54.0)})}; invoke(t114715, NM(113), SITE(76504), t114716, uint32_t(5)); }); });
(void)({ const Value t114717 = P15_56647; ({ const Value t114718[] = {Value(1.6), Value(11.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(6.8), Value(6.0), get(i_56645, NM(137), SITE(76505)), made(SHAPE(497), {Value(1.0), Value(0.5)})}; invoke(t114717, NM(284), SITE(76506), t114718, uint32_t(10)); }); });
(void)({ const Value t114719 = P15_56647; ({ const Value t114720[] = {listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-13.0)), Value(38.0)}), listed({Value(23.0), Value(38.0)}), listed({Value(23.0), Value(0.0)})}), Value(0.42), Value(0.2)}; invoke(t114719, NM(282), SITE(76507), t114720, uint32_t(3)); }); });
(void)({ const Value t114721 = P15_56647; ({ const Value t114722[] = {listed({listed({Value((-86.0)), Value(0.0)}), listed({Value((-86.0)), Value(15.0)}), listed({Value((-12.0)), Value(15.0)}), listed({Value((-12.0)), Value(0.0)})}), Value(0.2), Value(0.3)}; invoke(t114721, NM(282), SITE(76508), t114722, uint32_t(3)); }); });
(void)({ const Value t114723 = P15_56647; ({ const Value t114724[] = {listed({listed({Value(22.0), Value(0.0)}), listed({Value(22.0), Value(15.0)}), listed({Value(82.0), Value(15.0)}), listed({Value(82.0), Value(0.0)})}), Value(0.2), Value(0.3)}; invoke(t114723, NM(282), SITE(76509), t114724, uint32_t(3)); }); });
return undefined;
}
// pil 17222
Value f8310(double a2_56789, double w_56790, double h4_56791, double s2_56792, Value P15_56786, Value rock3_56787, Value K2_56783) { Globals& G = *now_; 
Value l_56793 = listed({listed({Value((a2_56789 - (w_56790 * 0.55))), Value((-10.0))})}); double n3_56794 = 7.0;
{ double e_56796 = 0.0;
for (; (e_56796 <= n3_56794); (e_56796 = (e_56796 + 1.0))) {
(void)({ const Value t115154 = l_56793; ({ const Value t115155[] = {listed({Value((a2_56789 - (w_56790 * (0.42 + (0.1 * num(({ const Value t115156[] = {Value(s2_56792), Value(e_56796)}; call(G.hash_264, undefined, t115156, uint32_t(2)); }))))))), Value(((h4_56791 * e_56796) / n3_56794))})}; invoke(t115154, NM(2), SITE(76759), t115155, uint32_t(1)); }); });
} }
(void)({ const Value t115157 = l_56793; ({ const Value t115158[] = {listed({Value((a2_56789 - (w_56790 * 0.28))), Value((h4_56791 + 2.0))}), listed({Value((a2_56789 + (w_56790 * 0.2))), Value((h4_56791 + 3.0))})}; invoke(t115157, NM(2), SITE(76760), t115158, uint32_t(2)); }); });
{ double e_56797 = n3_56794;
for (; (e_56797 >= 0.0); (e_56797 = (e_56797 - 1.0))) {
(void)({ const Value t115160 = l_56793; ({ const Value t115161[] = {listed({Value((a2_56789 + (w_56790 * (0.4 + (0.12 * num(({ const Value t115162[] = {Value(s2_56792), Value(e_56797), Value(1.0)}; call(G.hash_264, undefined, t115162, uint32_t(3)); }))))))), Value(((h4_56791 * e_56797) / n3_56794))})}; invoke(t115160, NM(2), SITE(76761), t115161, uint32_t(1)); }); });
} }
(void)({ const Value t115163 = l_56793; ({ const Value t115164[] = {listed({Value((a2_56789 + (w_56790 * 0.6))), Value((-10.0))})}; invoke(t115163, NM(2), SITE(76762), t115164, uint32_t(1)); }); });
(void)({ const Value t115165 = P15_56786; ({ const Value t115166[] = {l_56793, rock3_56787}; invoke(t115165, NM(275), SITE(76763), t115166, uint32_t(2)); }); });
Value q2_56795 = Value(array());
{ double e_56798 = 1.0;
for (; (e_56798 < 6.0); (e_56798 = (e_56798 + 1.0))) {
(void)({ const Value t115168 = q2_56795; ({ const Value t115169[] = {listed({listed({Value((a2_56789 - (w_56790 * 0.42))), Value(((h4_56791 * e_56798) / 6.0))}), listed({Value((a2_56789 + (w_56790 * (0.1 + (0.3 * num(({ const Value t115170[] = {Value(s2_56792), Value(e_56798), Value(2.0)}; call(G.hash_264, undefined, t115170, uint32_t(3)); }))))))), Value((((h4_56791 * e_56798) / 6.0) + 0.6))})})}; invoke(t115168, NM(2), SITE(76764), t115169, uint32_t(1)); }); });
} }
for (Walk t115171(listed({Value((-0.12)), Value(0.16)})); t115171.next();) { Value u_56799 = t115171.now();
(void)({ const Value t115172 = q2_56795; ({ const Value t115173[] = {listed({listed({Value((a2_56789 + (w_56790 * num(u_56799)))), Value((h4_56791 * 0.96))}), listed({Value((a2_56789 + ((w_56790 * num(u_56799)) * 1.2))), Value((h4_56791 * 0.2))})})}; invoke(t115172, NM(2), SITE(76765), t115173, uint32_t(1)); }); });
}
(void)({ const Value t115174 = P15_56786; ({ const Value t115175[] = {q2_56795, ({ const Value t115176 = K2_56783; ({ const Value t115177[] = {G.BLACK2_467, Value(0.3)}; invoke(t115176, NM(263), SITE(76766), t115177, uint32_t(2)); }); }), Value(0.8)}; invoke(t115174, NM(276), SITE(76767), t115175, uint32_t(3)); }); });
(void)({ const Value t115178 = P15_56786; ({ const Value t115179[] = {listed({listed({Value((a2_56789 + (w_56790 * 0.16))), Value((h4_56791 + 2.0))}), listed({Value((a2_56789 + (w_56790 * 0.4))), Value(h4_56791)}), listed({Value((a2_56789 + (w_56790 * 0.5))), Value(0.0)}), listed({Value((a2_56789 + (w_56790 * 0.2))), Value(0.0)})}), Value(0.16)}; invoke(t115178, NM(280), SITE(76768), t115179, uint32_t(2)); }); });
(void)({ const Value t115180 = P15_56786; ({ const Value t115181[] = {Value((a2_56789 - (w_56790 * 0.1))), Value((h4_56791 + 1.0)), Value(7.0), TX(119), Value(double(i32(s2_56792) & i32(3.0)))}; invoke(t115180, NM(291), SITE(76769), t115181, uint32_t(5)); }); });
return undefined;
}
// wood 18107
Value w8382(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57353 = c[0]; Value r_57354 = c[1]; Value s2_57355 = c[2]; 
{ double e_57356 = 0.0;
for (; (e_57356 < 9.0); (e_57356 = (e_57356 + 1.0))) {
(void)({ const Value t116745 = P15_57353; ({ const Value t116746[] = {Value(({ double t116748 = ((-40.0) + (e_57356 * 10.0)); (t116748 + (4.0 * num(({ const Value t116747[] = {s2_57355, Value(e_57356)}; call(G.hash_264, undefined, t116747, uint32_t(2)); })))); })), Value((-1.0)), Value((11.0 + (7.0 * num(({ const Value t116749[] = {s2_57355, Value(e_57356), Value(1.0)}; call(G.hash_264, undefined, t116749, uint32_t(3)); }))))), (less(({ const Value t116750[] = {s2_57355, Value(e_57356), Value(2.0)}; call(G.hash_264, undefined, t116750, uint32_t(3)); }), Value(0.7), 0) ? TX(91) : TX(6888)), Value(e_57356)}; invoke(t116745, NM(291), SITE(77674), t116746, uint32_t(5)); }); });
} }
return undefined;
}
// beachboat 19286
Value w8476(const Call& c) { Globals& G = *now_; (void)c;     Value K2_57705 = c[0]; Value q2_57706 = c[1]; Value T6_57707 = c[2]; 
Value P15_57708 = f139(K2_57705, T6_57707, made(SHAPE(260), {Value((less(({ const Value t117420 = T6_57707; ({ const Value t117421[] = {Value(1.0)}; invoke(t117420, NM(158), SITE(78153), t117421, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value h4_57709 = ({ Value t117424 = listed({listed({Value(60.0), Value(104.0), Value(140.0)}), listed({Value(180.0), Value(66.0), Value(52.0)}), listed({Value(70.0), Value(120.0), Value(96.0)})}); element(t117424, double(i32((num(({ const Value t117422 = T6_57707; ({ const Value t117423[] = {Value(2.0)}; invoke(t117422, NM(158), SITE(78154), t117423, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t117425 = T6_57707; ({ const Value t117426[] = {get(T6_57707, NM(7), SITE(78155)), get(T6_57707, NM(8), SITE(78156)), Value(4.0)}; invoke(t117425, NM(341), SITE(78157), t117426, uint32_t(3)); }); });
(void)({ const Value t117427 = P15_57708; ({ const Value t117428[] = {listed({listed({Value((-3.6)), Value(1.7)}), listed({Value((-3.0)), Value(0.3)}), listed({Value(2.6), Value(0.2)}), listed({Value(4.2), Value(2.2)}), listed({Value(2.4), Value(1.8)})}), h4_57709}; invoke(t117427, NM(275), SITE(78158), t117428, uint32_t(2)); }); });
(void)({ const Value t117429 = P15_57708; ({ const Value t117430[] = {listed({listed({listed({Value((-3.4)), Value(1.3)}), listed({Value(3.9), Value(1.8)})})}), listed({Value(230.0), Value(228.0), Value(220.0)}), Value(1.4)}; invoke(t117429, NM(276), SITE(78159), t117430, uint32_t(3)); }); });
(void)({ const Value t117431 = P15_57708; ({ const Value t117432[] = {Value((-1.9)), Value(1.6), Value(1.5), Value(1.5), listed({Value(220.0), Value(216.0), Value(204.0)})}; invoke(t117431, NM(113), SITE(78160), t117432, uint32_t(5)); }); });
(void)({ const Value t117433 = P15_57708; ({ const Value t117434[] = {listed({listed({listed({Value(0.6), Value(1.6)}), listed({Value(0.6), Value(5.0)})}), listed({listed({Value(0.6), Value(5.0)}), listed({Value(3.9), Value(2.1)})}), listed({listed({Value(0.6), Value(5.0)}), listed({Value((-3.4)), Value(1.7)})})}), get(P15_57708, NM(269), SITE(78161)), Value(0.9)}; invoke(t117433, NM(276), SITE(78162), t117434, uint32_t(3)); }); });
(void)({ const Value t117435 = P15_57708; ({ const Value t117436[] = {listed({listed({Value((-2.2)), Value(3.1)}), listed({Value((-1.2)), Value(3.4)}), listed({Value((-0.2)), Value(3.1)})}), listed({Value(120.0), Value(90.0), Value(70.0)})}; invoke(t117435, NM(275), SITE(78163), t117436, uint32_t(2)); }); });
{ double e_57710 = 0.0;
for (; (e_57710 < 4.0); (e_57710 = (e_57710 + 1.0))) {
(void)({ const Value t117438 = P15_57708; ({ const Value t117439[] = {({ Arr* t117440 = array(2); t117440->push(listed({listed({Value((5.4 + (e_57710 * 1.4))), Value(0.0)}), listed({Value((5.4 + (e_57710 * 1.4))), Value(2.0)})})); spread(t117440, ((e_57710 < 3.0) ? listed({listed({listed({Value((5.4 + (e_57710 * 1.4))), Value(1.9)}), listed({Value((6.1 + (e_57710 * 1.4))), Value(1.3)}), listed({Value((6.8 + (e_57710 * 1.4))), Value(1.9)})})}) : Value(array()))); Value{t117440}; }), listed({Value(110.0), Value(120.0), Value(110.0)}), Value(1.0)}; invoke(t117438, NM(276), SITE(78164), t117439, uint32_t(3)); }); });
} }
if (truthy(({ const Value t117441[] = {K2_57705}; call(G.out_787, undefined, t117441, uint32_t(1)); }))) {
(void)({ const Value t117442[] = {K2_57705, q2_57706, Value(5.6), made(SHAPE(1447), {TX(979), TX(6881), Value(1.0), Value(3.0), TX(742)})}; call(G.one2_789, undefined, t117442, uint32_t(4)); });
}
return undefined;
}
// borderstone 19907
Value w8528(const Call& c) { Globals& G = *now_; (void)c;     Value K2_58063 = c[0]; Value q2_58064 = c[1]; Value T6_58065 = c[2]; 
Value P15_58066 = f139(K2_58063, T6_58065, undefined);
(void)({ const Value t118484 = T6_58065; ({ const Value t118485[] = {get(T6_58065, NM(7), SITE(78832)), get(T6_58065, NM(8), SITE(78833)), Value(0.8)}; invoke(t118484, NM(341), SITE(78834), t118485, uint32_t(3)); }); });
(void)({ const Value t118486 = P15_58066; ({ const Value t118487[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.3), listed({Value(132.0), Value(128.0), Value(120.0)})}; invoke(t118486, NM(113), SITE(78835), t118487, uint32_t(5)); }); });
(void)({ const Value t118488 = P15_58066; ({ const Value t118489[] = {listed({listed({Value((-0.45)), Value(0.3)}), listed({Value((-0.42)), Value(2.1)}), listed({Value(0.0), Value(2.6)}), listed({Value(0.42), Value(2.1)}), listed({Value(0.45), Value(0.3)})}), listed({Value(158.0), Value(154.0), Value(146.0)})}; invoke(t118488, NM(275), SITE(78836), t118489, uint32_t(2)); }); });
(void)({ const Value t118490 = P15_58066; ({ const Value t118491[] = {Value((-0.24)), Value(1.1), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.48), Value(0.6), Value(1.0), made(SHAPE(1432), {listed({Value(110.0), Value(108.0), Value(104.0)}), Value(0.0)})}; invoke(t118490, NM(284), SITE(78837), t118491, uint32_t(10)); }); });
if (truthy(({ const bool t118495 = less(({ const Value t118492 = T6_58065; ({ const Value t118493[] = {Value(1.0)}; invoke(t118492, NM(158), SITE(78838), t118493, uint32_t(1)); }); }), Value(0.5), 0); !t118495 ? Value(t118495) : ({ const Value t118494[] = {K2_58063}; call(G.out_787, undefined, t118494, uint32_t(1)); }); }))) {
(void)({ const Value t118496[] = {K2_58063, q2_58064, Value(1.8), made(SHAPE(1458), {Value((-1.0)), TX(1293), Value(2.0), TX(6954)})}; call(G.one2_789, undefined, t118496, uint32_t(4)); });
}
return undefined;
}
// meadow 21160
Value w8569(const Call& c) { Globals& G = *now_; (void)c;     Value c2_58182 = c[0]; Value l_58183 = c[1]; 
double u_58184 = (truthy(({ const Value t118654 = element(l_58183, 0.0); truthy(t118654) ? t118654 : element(l_58183, 2.0); })) ? ({ Value t118653 = ({ const Value t118648[] = {Value(({ Value t118650 = element(c2_58182, 1.0); (num(t118650) - ({ Value t118649 = element(c2_58182, 0.0); Jmax(num(t118649), num(element(c2_58182, 2.0))); })); })), Value((-6.0)), Value(4.5)}; call(G.ease_263, undefined, t118648, uint32_t(3)); }); (num(t118653) * num(({ const Value t118651[] = {Value(({ Value t118652 = element(c2_58182, 1.0); (num(t118652) - num(element(c2_58182, 2.0))); })), Value(3.0), Value(13.0)}; call(G.ease_263, undefined, t118651, uint32_t(3)); }))); }) : 0.0);
if (!truthy(u_58184)) {
return c2_58182;
}
double m3_58185 = ({ double t118656 = (0.5 * num(element(l_58183, 1.0))); (t118656 * (1.0 - num(({ const Value t118655[] = {element(c2_58182, 1.0), Value(84.0), Value(120.0)}; call(G.ease_263, undefined, t118655, uint32_t(3)); })))); });
return listed({Value(({ Value t118657 = element(c2_58182, 0.0); (num(t118657) * (1.0 + (u_58184 * num(add(element(l_58183, 0.0), Value(m3_58185)))))); })), Value(({ Value t118658 = element(c2_58182, 1.0); (num(t118658) * (1.0 + (u_58184 * num(add(element(l_58183, 1.0), Value(m3_58185)))))); })), Value(({ Value t118659 = element(c2_58182, 2.0); (num(t118659) * (1.0 + (u_58184 * num(add(element(l_58183, 2.0), Value((0.8 * m3_58185))))))); }))});
}
// tinged 21185
Value w8572(const Call& c) { Globals& G = *now_; (void)c;     Value c2_58201 = c[0]; Value t_58202 = c[1]; 
Value q2_58203 = (less(t_58202, Value(0.0), 1) ? G.DRY2_842 : G.FULL_843); double u_58204 = Jmin(1.0, std::fabs(num(t_58202)));
double g_58205 = ({ Value t118679 = element(c2_58201, 1.0); (num(t118679) * num(({ const Value t118678[] = {Value(1.0), element(q2_58203, 1.0), Value(u_58204)}; call(G.mix3_261, undefined, t118678, uint32_t(3)); }))); });
return listed({Value(({ Value t118681 = element(c2_58201, 0.0); (num(t118681) * num(({ const Value t118680[] = {Value(1.0), element(q2_58203, 0.0), Value(u_58204)}; call(G.mix3_261, undefined, t118680, uint32_t(3)); }))); })), Value(g_58205), Value((less(t_58202, Value(0.0), 1) ? ({ double t118686 = ({ Value t118683 = element(c2_58201, 2.0); (num(t118683) * num(({ const Value t118682[] = {Value(1.0), element(q2_58203, 2.0), Value(u_58204)}; call(G.mix3_261, undefined, t118682, uint32_t(3)); }))); }); Jmin(t118686, ({ double t118685 = (G.STRAW_844 * g_58205); Jmax(t118685, ({ double t118684 = (num(element(c2_58201, 2.0)) * g_58205); (t118684 / num(element(c2_58201, 1.0))); })); })); }) : ({ Value t118688 = element(c2_58201, 2.0); (num(t118688) * num(({ const Value t118687[] = {Value(1.0), element(q2_58203, 2.0), Value(u_58204)}; call(G.mix3_261, undefined, t118687, uint32_t(3)); }))); })))});
}
// function 21369
Value w8586(const Call& c) { Globals& G = *now_; (void)c;   const Value o_58251 = c.fn->held_()[0]; const Value l_58253 = c.fn->held_()[1];  Value q2_58254 = c[0]; 
return Value((!equal(q2_58254, o_58251) && equal(({ const Value t118735[] = {q2_58254}; call(G.carried_866, undefined, t118735, uint32_t(1)); }), l_58253)));
}
// rod 21471
Value w8607(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58335 = c[0]; Value w_58336 = c[1]; Value h4_58337 = c[2]; 
(void)({ const Value t118880 = P15_58335; ({ const Value t118881[] = {({ const Value t118882[] = {Value((-9.0)), Value((-9.0)), add(w_58336, Value(9.0)), add(h4_58337, Value(9.0))}; call(G.bx_872, undefined, t118882, uint32_t(4)); }), listed({Value(150.0), Value(124.0), Value(78.0)})}; invoke(t118880, NM(202), SITE(78961), t118881, uint32_t(2)); }); });
return undefined;
}
// function 23019
Value w8644(const Call& c) { (void)c;   const Value r_58481 = c.fn->held_()[0];   
return listed({Value((num(call(r_58481, undefined, nullptr, uint32_t(0))) * 6.0)), Value((num(call(r_58481, undefined, nullptr, uint32_t(0))) * 6.0)), add(Value(0.6), call(r_58481, undefined, nullptr, uint32_t(0))), add(Value(0.6), call(r_58481, undefined, nullptr, uint32_t(0)))});
}
// draw 23089
Value w8651(const Call& c) { (void)c;     Value x_58538 = c[0]; Value w_58539 = c[1]; Value h4_58540 = c[2]; 
Value g_58541 = ({ const Value t119199 = x_58538; ({ const Value t119200[] = {Value(0.0), Value(0.0), Value(0.0), h4_58540}; invoke(t119199, NM(295), SITE(79112), t119200, uint32_t(4)); }); });
(void)({ const Value t119201 = listed({listed({TX(7012), Value(0.0)}), listed({TX(7013), Value(0.3)}), listed({TX(7014), Value(0.46)}), listed({TX(4798), Value(0.5)}), listed({TX(7015), Value(0.62)}), listed({TX(7016), Value(0.82)}), listed({TX(7017), Value(1.0)})}); ({ const Value t119202[] = {Value(function(w8652, "", 1, {g_58541}, 2))}; invoke(t119201, NM(21), SITE(79113), t119202, uint32_t(1)); }); });
(void)({ const Value t119203 = g_58541; set(x_58538, NM(27), t119203, SITE(79114)); t119203; });
(void)({ const Value t119204 = x_58538; ({ const Value t119205[] = {Value(0.0), Value(0.0), w_58539, h4_58540}; invoke(t119204, NM(46), SITE(79115), t119205, uint32_t(4)); }); });
return undefined;
}
// tinted 26649
Value w8763(const Call& c) { Globals& G = *now_; (void)c;     Value pic4_58904 = c[0]; Value c2_58905 = c[1]; 
(void)({ Value t119901 = G.dye_1013; if (t119901.none()) { t119901 = ({ const Value t119902 = global(NM(5), SITE(79485)); ({ const Value t119903[] = {TX(19)}; invoke(t119902, NM(41), SITE(79486), t119903, uint32_t(1)); }); }); G.dye_1013 = t119901; } t119901; });
(void)({ Value t119905 = G.dye_1013; ({ const Value t119904 = get(pic4_58904, NM(29), SITE(79487)); set(t119905, NM(29), t119904, SITE(79488)); t119904; }); });
(void)({ Value t119907 = G.dye_1013; ({ const Value t119906 = get(pic4_58904, NM(42), SITE(79489)); set(t119907, NM(42), t119906, SITE(79490)); t119906; }); });
Value x_58906 = ({ const Value t119908 = G.dye_1013; ({ const Value t119909[] = {TX(20)}; invoke(t119908, NM(43), SITE(79491), t119909, uint32_t(1)); }); });
(void)({ const Value t119910 = x_58906; ({ const Value t119911[] = {pic4_58904, Value(0.0), Value(0.0)}; invoke(t119910, NM(47), SITE(79492), t119911, uint32_t(3)); }); });
(void)({ const Value t119912 = TX(7055); set(x_58906, NM(238), t119912, SITE(79493)); t119912; });
(void)({ const Value t119913 = c2_58905; set(x_58906, NM(27), t119913, SITE(79494)); t119913; });
(void)({ const Value t119914 = x_58906; ({ const Value t119915[] = {Value(0.0), Value(0.0), get(G.dye_1013, NM(29), SITE(79495)), get(G.dye_1013, NM(42), SITE(79496))}; invoke(t119914, NM(46), SITE(79497), t119915, uint32_t(4)); }); });
return G.dye_1013;
}
// crank 28450
Value w8847(const Call& c) { Globals& G = *now_; (void)c;     Value c2_59078 = c[0]; Value R5_59079 = c[1]; Value turn7_59080 = c[2]; Value T6_59081 = c[3]; Value w_59082 = c[4]; 
const Value t120291 = listOf(get(R5_59079, NM(760), SITE(79731))); Value x_59083 = element(t120291, 0.0); Value y_59084 = element(t120291, 1.0); Value r_59085 = element(t120291, 2.0); double t_59086 = ({ double t120294 = ({ double t120293 = Jround(({ double t120292 = (num(turn7_59080) / G.TAU13_1050); (t120292 * G.STEPS2_1088); })); (t120293 / G.STEPS2_1088); }); (t120294 * G.TAU13_1050); });
(void)({ const Value t120296 = ({ const Value t120295[] = {TX(7068)}; call(T6_59081, undefined, t120295, uint32_t(1)); }); set(c2_59078, NM(179), t120296, SITE(79732)); t120296; });
(void)({ const Value t120298 = ({ const Value t120297[] = {Value(3.0), Value((num(w_59082) * 100.0))}; call(G.max_1052, undefined, t120297, uint32_t(2)); }); set(c2_59078, NM(183), t120298, SITE(79733)); t120298; });
(void)({ const Value t120299 = c2_59078; invoke(t120299, NM(180), SITE(79734), nullptr, uint32_t(0)); });
(void)({ const Value t120300 = c2_59078; ({ const Value t120301[] = {Value((num(x_59083) - (num(({ const Value t120302[] = {Value(t_59086)}; call(G.cos_1056, undefined, t120302, uint32_t(1)); })) * num(r_59085)))), Value((num(y_59084) - (num(({ const Value t120303[] = {Value(t_59086)}; call(G.sin_1055, undefined, t120303, uint32_t(1)); })) * num(r_59085))))}; invoke(t120300, NM(187), SITE(79735), t120301, uint32_t(2)); }); });
(void)({ const Value t120304 = c2_59078; ({ const Value t120305[] = {add(x_59083, Value((num(({ const Value t120306[] = {Value(t_59086)}; call(G.cos_1056, undefined, t120306, uint32_t(1)); })) * num(r_59085)))), add(y_59084, Value((num(({ const Value t120307[] = {Value(t_59086)}; call(G.sin_1055, undefined, t120307, uint32_t(1)); })) * num(r_59085))))}; invoke(t120304, NM(186), SITE(79736), t120305, uint32_t(2)); }); });
(void)({ const Value t120308 = c2_59078; invoke(t120308, NM(184), SITE(79737), nullptr, uint32_t(0)); });
return undefined;
}
// wait 29240
Value w8889(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_59184 = c[0]; 
return Value(({ Value t120519 = get(q2_59184, NM(1655), SITE(79855)); (num(t120519) - ({ double t120518 = (num(({ const Value t120516 = get(q2_59184, NM(2622), SITE(79856)); truthy(t120516) ? t120516 : get(q2_59184, NM(1655), SITE(79857)); })) * 0.9); (t120518 * std::log((1.0 - (0.97 * num(({ const Value t120517 = self; invoke(t120517, NM(1347), SITE(79858), nullptr, uint32_t(0)); })))))); })); }));
}
// warm4 29509
Value w8911(const Call& c) { (void)c;     Value n3_59276 = c[0]; 
return Value(!truthy(get(n3_59276, NM(358), SITE(80173))));
}
// step 29877
Value w8930(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_59325 = c[0]; Value s2_59326 = c[1]; Value v_59327 = c[2]; Value here3_59328 = c[3]; Value st6_59329 = c[4]; 
Value T6_59330 = get(self, NM(571), SITE(80282)); Value Q6_59331 = get(T6_59330, NM(571), SITE(80283)); bool off3_59332 = !!truthy(get(st6_59329, NM(742), SITE(80284)));
(void)({ const Value t120906 = self; const Value t120908 = get(t120906, NM(572), SITE(80285)); const Value t120909 = add(t120908, Value(({ double t120911 = ({ double t120910 = ((equal(get(self, NM(2899), SITE(80287)), null) || less(dt_59325, Value(0.0), 2)) ? 0.0 : ((num(v_59327) - num(get(self, NM(2899), SITE(80286)))) / num(dt_59325))); (t120910 - num(get(self, NM(572), SITE(80288)))); }); (t120911 * Jmin(1.0, (num(dt_59325) * 3.0))); }))); set(t120906, NM(572), t120909, SITE(80289)); t120909; });
(void)({ const Value t120912 = v_59327; set(self, NM(2899), t120912, SITE(80290)); t120912; });
if (!truthy(get(T6_59330, NM(1094), SITE(80291)))) {
return undefined;
}
bool drives_59333 = (less(v_59327, Value(12.0), 1) && !off3_59332); bool open11_59334 = equal(get(here3_59328, NM(506), SITE(80292)), Value(0.0));
for (Walk t120913(listed({TX(652), TX(654), TX(653), TX(656)})); t120913.next();) { Value k_59335 = t120913.now();
{
Value q2_59336 = element(Q6_59331, k_59335);
if (!truthy(q2_59336)) {
continue;
}
(void)({ const Value t120915 = get(self, NM(2892), SITE(80293)); const Value t120916 = k_59335; Value t120914 = element(t120915, t120916); if (t120914.none()) { t120914 = ({ const Value t120917 = self; ({ const Value t120918[] = {made(SHAPE(1509), {get(q2_59336, NM(331), SITE(80294)), Value(0.0)})}; invoke(t120917, NM(1030), SITE(80295), t120918, uint32_t(1)); }); }); put(t120915, t120916, t120914); } t120914; });
if (truthy(({ const bool t120920 = (drives_59333 && (!equal(k_59335, TX(652)) || open11_59334)); !t120920 ? Value(t120920) : ({ const bool t120919 = !equal(k_59335, TX(654)); t120919 ? Value(t120919) : get(T6_59330, NM(668), SITE(80296)); }); }))) {
(void)({ const Value t120921 = get(self, NM(2892), SITE(80297)); const Value t120922 = k_59335; const Value t120923 = element(t120921, t120922); const double t120924 = (num(t120923) - num(dt_59325)); put(t120921, t120922, Value(t120924)); t120924; });
}
}
}
if ((drives_59333 && (({ const double t120926 = (num(({ const Value t120925 = get(self, NM(122), SITE(80298)); !t120925.none() ? t120925 : Value(0.0); })) - num(dt_59325)); set(self, NM(122), Value(t120926), SITE(80299)); t120926; }) < 0.0))) {
{
(void)({ const double t120927 = 2.0; set(self, NM(122), Value(t120927), SITE(80300)); t120927; });
bool calm2_59337 = ((!truthy(get(self, NM(2896), SITE(80301))) && !truthy(get(self, NM(2161), SITE(80302)))) && !truthy(get(self, NM(440), SITE(80303))));
for (Walk t120928(listed({TX(656), TX(654), TX(652), TX(653)})); t120928.next();) { Value k_59338 = t120928.now();
if (truthy(({ const Value t120933 = ({ const Value t120930 = ({ const Value t120929 = element(Q6_59331, k_59338); !truthy(t120929) ? t120929 : Value(less(element(get(self, NM(2892), SITE(80304)), k_59338), Value(0.0), 0)); }); !truthy(t120930) ? t120930 : Value((equal(k_59338, TX(656)) ? calm2_59337 : !truthy(get(self, NM(2896), SITE(80305))))); }); !truthy(t120933) ? t120933 : ({ const Value t120931 = self; ({ const Value t120932[] = {s2_59326, v_59327, here3_59328, k_59338}; invoke(t120931, NM(2206), SITE(80306), t120932, uint32_t(4)); }); }); }))) {
{
if (truthy((equal(k_59338, TX(656)) ? ({ const Value t120934 = self; ({ const Value t120935[] = {s2_59326, v_59327, here3_59328, st6_59329}; invoke(t120934, NM(2900), SITE(80307), t120935, uint32_t(4)); }); }) : ({ const Value t120936 = self; ({ const Value t120937[] = {k_59338, s2_59326, v_59327, here3_59328, st6_59329}; invoke(t120936, NM(2494), SITE(80308), t120937, uint32_t(5)); }); })))) {
(void)({ Value t120941 = get(self, NM(2892), SITE(80310)); ({ const Value t120940 = ({ const Value t120938 = self; ({ const Value t120939[] = {element(Q6_59331, k_59338)}; invoke(t120938, NM(1030), SITE(80309), t120939, uint32_t(1)); }); }); put(t120941, k_59338, t120940); t120940; }); });
}
break;
}
}
}
}
}
(void)({ const Value t120942 = self; ({ const Value t120943[] = {dt_59325, s2_59326, v_59327, here3_59328, Value(off3_59332)}; invoke(t120942, NM(2493), SITE(80311), t120943, uint32_t(5)); }); });
if (truthy(get(self, NM(2896), SITE(80312)))) {
(void)({ const Value t120944 = self; ({ const Value t120945[] = {dt_59325, s2_59326, v_59327}; invoke(t120944, NM(362), SITE(80313), t120945, uint32_t(3)); }); });
}
(void)({ const bool t120949 = (!truthy(get(T6_59330, NM(668), SITE(80314))) && less(({ Value t120947; t120947 = ({ const Value t120948 = get(self, NM(2896), SITE(80315)); if (t120948.none()) goto L120946; get(t120948, NM(145), SITE(80316)); }); L120946: t120947; }), Value(0.0), 0)); set(self, NM(2551), Value(t120949), SITE(80317)); t120949; });
if (truthy(get(self, NM(2161), SITE(80318)))) {
(void)({ const Value t120950 = self; ({ const Value t120951[] = {s2_59326, st6_59329}; invoke(t120950, NM(76), SITE(80319), t120951, uint32_t(2)); }); });
}
(void)({ const Value t120955 = ({ const bool t120954 = !truthy(get(T6_59330, NM(668), SITE(80320))); !t120954 ? Value(t120954) : ({ const Value t120952 = get(T6_59330, NM(204), SITE(80321)); ({ const Value t120953[] = {Value(function(w8931, "", 1, {s2_59326}, 2))}; invoke(t120952, NM(56), SITE(80322), t120953, uint32_t(1)); }); }); }); set(self, NM(2898), t120955, SITE(80323)); t120955; });
return undefined;
}
// fresh 30647
Value w9010(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t122046 = 0.0; set(get(self, NM(204), SITE(81503)), NM(55), Value(t122046), SITE(81504)); t122046; });
(void)({ Value t122049 = get(self, NM(2928), SITE(81506)); ({ const double t122048 = ({ const double t122047 = 0.0; put(get(self, NM(2928), SITE(81505)), Value(1.0), Value(t122047)); t122047; }); put(t122049, Value(0.0), Value(t122048)); t122048; }); });
return undefined;
}
// tailWay 30784
Value w9019(const Call& c) { Globals& G = *now_; (void)c;     Value o_59782 = c[0]; 
Value p_59783 = ({ const Value t122163[] = {o_59782}; call(G.partsOf_1204, undefined, t122163, uint32_t(1)); });
return Value((truthy(({ Value t122165; t122165 = ({ const Value t122166 = p_59783; if (t122166.none()) goto L122164; element(t122166, 1.0); }); L122164: t122165; })) ? (num(get(element(p_59783, 1.0), NM(59), SITE(81617))) * 0.6) : 0.0));
}
// spell 33064
Value w9211(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60906 = c[0]; Value gap3_60907 = c[1]; Value miss_60908 = c[2]; 
double x_60909 = (num(miss_60908) / (G.LOCK2_1278 * 0.8)); double a2_60910 = (truthy(get(o_60906, NM(792), SITE(84849))) ? 0.55 : 1.0); Value D10_60911 = ({ Value t125334 = ({ Value t125333 = ({ double t125332 = Jmax(0.0, (num(gap3_60907) - x_60909)); add(Value(t125332), get(self, NM(59), SITE(84850))); }); add(t125333, get(o_60906, NM(59), SITE(84851))); }); add(t125334, Value(G.CLEAR2_1276)); }); double v0_60912 = 1.2; double top3_60913 = Jmax(2.0, Jmin(9.0, num(({ const Value t125335 = get(o_60906, NM(109), SITE(84852)); truthy(t125335) ? t125335 : Value(9.0); })))); double t_60914 = ((top3_60913 - v0_60912) / a2_60910); double d_60915 = (((top3_60913 + v0_60912) / 2.0) * t_60914);
return Value(((((x_60909 / 1.1) + (truthy(x_60909) ? 0.8 : 0.0)) + (less(Value(d_60915), D10_60911, 1) ? ((std::sqrt(((v0_60912 * v0_60912) + ((2.0 * a2_60910) * num(D10_60911)))) - v0_60912) / a2_60910) : (t_60914 + ((num(D10_60911) - d_60915) / top3_60913)))) + 1.0));
}
// P6 37486
Value w9422(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61659 = c[0]; 
return (G.DOM4_1380 ? ({ const Value t127435[] = {s2_61659}; construct(global(NM(397), SITE(87077)), t127435, uint32_t(1)); }) : s2_61659);
}
// macaque 38268
Value w9437(const Call& c) { Globals& G = *now_; (void)c;     Value c2_61733 = c[0]; Value x_61734 = c[1]; Value y_61735 = c[2]; Value m3_61736 = c[3]; Value o_61737 = c[4]; 
return f1005(c2_61733, x_61734, y_61735, m3_61736, o_61737, get(G.KINDS3_1391, NM(3032), SITE(87134)), 0.0);
}
// tarmac 38985
Value w9517(const Call& c) { Globals& G = *now_; (void)c;     Value d_62043 = c[0]; 
return ({ const Value t128187[] = {d_62043, Value(({ double t128190 = G.SIDE4_1458; (t128190 * (1.0 - (0.54 * num(({ const Value t128188[] = {({ const Value t128189[] = {d_62043}; call(G.abs4_1449, undefined, t128189, uint32_t(1)); }), add(get(G.STOP_824, NM(543), SITE(87565)), Value(6.0)), add(get(G.STOP_824, NM(543), SITE(87566)), Value(40.0))}; call(G.ease_263, undefined, t128188, uint32_t(3)); }))))); }))}; call(G.edge3_1466, undefined, t128187, uint32_t(2)); });
}
// clamp6 39241
Value w9549(const Call& c) { (void)c;     Value x_62142 = c[0]; Value t128410 = c[1]; if (t128410.undef()) t128410 = Value(0.0); Value a2_62143 = t128410; Value t128411 = c[2]; if (t128411.undef()) t128411 = Value(1.0); Value b_62144 = t128411; 
return (less(x_62142, a2_62143, 0) ? a2_62143 : (less(x_62142, b_62144, 1) ? b_62144 : x_62142));
}
// store 39835
Value w9592(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62283 = c[0]; Value i_62284 = c[1]; Value B13_62285 = c[2]; Value T6_62286 = c[3]; 
Value P15_62287 = get(T6_62286, NM(832), SITE(88168)); Value wood5_62288 = (truthy(double(i32(num(get(i_62284, NM(137), SITE(88169)))) & i32(1.0))) ? listed({Value(156.0), Value(132.0), Value(98.0)}) : listed({Value(128.0), Value(142.0), Value(132.0)})); Value tin_62289 = (truthy(double(i32(num(get(i_62284, NM(137), SITE(88170)))) & i32(1.0))) ? listed({Value(156.0), Value(148.0), Value(134.0)}) : listed({Value(158.0), Value(116.0), Value(92.0)})); Value post2_62290 = ({ const Value t128905 = listed({TX(7155), TX(7156), TX(7157), TX(7158), TX(7159)}); ({ const Value t128906[] = {get(i_62284, NM(404), SITE(88171))}; invoke(t128905, NM(306), SITE(88172), t128906, uint32_t(1)); }); });
(void)({ const Value t128907 = B13_62285; ({ const Value t128908[] = {Value((-8.8)), Value(0.0), Value(15.6), Value(3.2), ({ const Value t128909[] = {wood5_62288}; call(P15_62287, undefined, t128909, uint32_t(1)); })}; invoke(t128907, NM(245), SITE(88173), t128908, uint32_t(5)); }); });
if (less(get(B13_62285, NM(265), SITE(88174)), Value(6.0), 1)) {
(void)({ const Value t128910 = B13_62285; ({ const Value t128911[] = {({ const Value t128912[] = {Value((-8.8)), Value(6.8), listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.5)})}; call(G.rows2_1523, undefined, t128912, uint32_t(3)); }), Value(0.5), Value(0.25)}; invoke(t128910, NM(276), SITE(88175), t128911, uint32_t(3)); }); });
}
(void)({ const Value t128913 = B13_62285; ({ const Value t128914[] = {listed({listed({Value((-9.4)), Value(3.1)}), listed({Value((-8.5)), Value(4.7)}), listed({Value(6.5), Value(4.7)}), listed({Value(7.4), Value(3.1)})}), ({ const Value t128915[] = {K2_62283, T6_62286, tin_62289}; call(G.top_1525, undefined, t128915, uint32_t(3)); })}; invoke(t128913, NM(307), SITE(88176), t128914, uint32_t(2)); }); });
(void)({ const Value t128916 = B13_62285; ({ const Value t128917[] = {listed({listed({Value((-7.0)), Value(3.4)}), listed({Value((-6.6)), Value(4.5)}), listed({Value((-4.7)), Value(4.5)}), listed({Value((-4.9)), Value(3.4)})}), ({ const Value t128918[] = {(truthy(double(i32(num(get(i_62284, NM(137), SITE(88177)))) & i32(1.0))) ? listed({Value(148.0), Value(98.0), Value(70.0)}) : listed({Value(150.0), Value(146.0), Value(138.0)}))}; call(P15_62287, undefined, t128918, uint32_t(1)); }), Value(false)}; invoke(t128916, NM(307), SITE(88178), t128917, uint32_t(3)); }); });
(void)({ const Value t128919 = B13_62285; ({ const Value t128920[] = {listed({listed({Value(4.0), Value(3.2)}), listed({Value(4.1), Value(4.2)}), listed({Value(6.0), Value(4.2)}), listed({Value(6.4), Value(3.2)})}), ({ const Value t128921[] = {listed({Value(132.0), Value(128.0), Value(122.0)})}; call(P15_62287, undefined, t128921, uint32_t(1)); }), Value(false)}; invoke(t128919, NM(307), SITE(88179), t128920, uint32_t(3)); }); });
(void)({ const Value t128922 = T6_62286; ({ const Value t128923[] = {B13_62285}; invoke(t128922, NM(430), SITE(88180), t128923, uint32_t(1)); }); });
(void)({ const Value t128924 = B13_62285; ({ const Value t128925[] = {listed({listed({Value((-9.2)), Value(2.45)}), listed({Value((-8.8)), Value(3.1)}), listed({Value(6.8), Value(3.1)}), listed({Value(7.2), Value(2.45)})}), ({ const Value t128926[] = {listed({Value(148.0), Value(110.0), Value(84.0)})}; call(P15_62287, undefined, t128926, uint32_t(1)); })}; invoke(t128924, NM(307), SITE(88181), t128925, uint32_t(2)); }); });
if (less(get(B13_62285, NM(265), SITE(88182)), Value(6.0), 1)) {
(void)({ const Value t128927 = B13_62285; ({ const Value t128928[] = {({ const Value t128929[] = {Value(2.5), Value(3.08), Value((-8.4)), Value(6.6), Value(0.75)}; call(G.cols_1524, undefined, t128929, uint32_t(5)); }), Value(0.5), Value(0.3)}; invoke(t128927, NM(276), SITE(88183), t128928, uint32_t(3)); }); });
}
(void)({ const Value t128930 = B13_62285; ({ const Value t128931[] = {listed({listed({Value((-5.9)), Value(3.0)}), listed({Value((-5.9)), Value(5.2)}), listed({Value((-4.4)), Value(5.2)}), listed({Value((-4.4)), Value(5.75)}), listed({Value(2.4), Value(5.75)}), listed({Value(2.4), Value(5.2)}), listed({Value(3.9), Value(5.2)}), listed({Value(3.9), Value(3.0)})}), ({ const Value t128932[] = {listed({Value(206.0), Value(190.0), Value(154.0)})}; call(P15_62287, undefined, t128932, uint32_t(1)); })}; invoke(t128930, NM(307), SITE(88184), t128931, uint32_t(2)); }); });
(void)({ const Value t128933[] = {K2_62283, B13_62285, T6_62286, (truthy(post2_62290) ? TX(7160) : TX(7161)), Value((-1.0)), Value(4.05), Value((truthy(post2_62290) ? 1.05 : 0.98)), listed({Value(126.0), Value(47.0), Value(44.0)})}; call(G.say2_1522, undefined, t128933, uint32_t(8)); });
(void)({ const Value t128934 = B13_62285; ({ const Value t128935[] = {listed({listed({listed({Value((-5.4)), Value(3.75)}), listed({Value(3.4), Value(3.75)})}), listed({listed({Value((-4.0)), Value(5.35)}), listed({Value(2.0), Value(5.35)})})}), Value(1.4), Value(0.9), listed({Value(84.0), Value(130.0), Value(128.0)})}; invoke(t128934, NM(276), SITE(88185), t128935, uint32_t(4)); }); });
for (Walk t128936(listed({listed({Value((-8.7)), Value(0.1)}), listed({Value((-5.6)), Value((-0.08))}), listed({Value((-2.5)), Value(0.05)}), listed({Value(0.2), Value(0.08)}), listed({Value(3.4), Value((-0.1))}), listed({Value(6.6), Value(0.05)})})); t128936.next();) { const Value t128937 = listOf(t128936.now()); Value x_62291 = element(t128937, 0.0); Value u_62292 = element(t128937, 1.0);
(void)({ const Value t128938 = B13_62285; ({ const Value t128939[] = {listed({listed({listed({x_62291, Value(0.0)}), listed({add(x_62291, u_62292), Value(2.5)})})}), Value(Jmax(1.5, (0.15 * num(get(B13_62285, NM(265), SITE(88186)))))), Value(1.0), listed({Value(126.0), Value(98.0), Value(74.0)})}; invoke(t128938, NM(276), SITE(88187), t128939, uint32_t(4)); }); });
}
(void)({ const Value t128940 = B13_62285; ({ const Value t128941[] = {Value((-9.0)), Value(0.0), Value(16.0), Value(0.18), ({ const Value t128942[] = {listed({Value(138.0), Value(112.0), Value(86.0)})}; call(P15_62287, undefined, t128942, uint32_t(1)); })}; invoke(t128940, NM(245), SITE(88188), t128941, uint32_t(5)); }); });
for (Walk t128943(listed({listed({Value((-7.7)), Value(0.55)})})); t128943.next();) { const Value t128944 = listOf(t128943.now()); Value x_62293 = element(t128944, 0.0); Value r_62294 = element(t128944, 1.0);
{
(void)({ const Value t128945 = B13_62285; ({ const Value t128946[] = {x_62293, r_62294, r_62294, ({ const Value t128947[] = {listed({Value(112.0), Value(84.0), Value(60.0)})}; call(P15_62287, undefined, t128947, uint32_t(1)); })}; invoke(t128945, NM(262), SITE(88189), t128946, uint32_t(4)); }); });
(void)({ const Value t128948 = B13_62285; ({ const Value t128949[] = {x_62293, r_62294, Value((num(r_62294) - 0.11)), ({ const Value t128950[] = {wood5_62288}; call(P15_62287, undefined, t128950, uint32_t(1)); })}; invoke(t128948, NM(262), SITE(88190), t128949, uint32_t(4)); }); });
(void)({ const Value t128951 = B13_62285; ({ const Value t128952[] = {({ const Value t128953 = listed({Value(0.0), Value(0.8), Value(1.6), Value(2.4)}); ({ const Value t128954[] = {Value(function(w9593, "", 1, {x_62293, r_62294}, 2))}; invoke(t128953, NM(16), SITE(88191), t128954, uint32_t(1)); }); }), Value(1.1), Value(1.0), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t128951, NM(276), SITE(88192), t128952, uint32_t(4)); }); });
}
}
(void)({ const Value t128955 = B13_62285; ({ const Value t128956[] = {listed({listed({Value((-1.35)), Value(2.62)}), listed({Value((-1.45)), Value(2.95)}), listed({Value((-1.0)), Value(2.95)}), listed({Value((-1.1)), Value(2.62)})}), ({ const Value t128957[] = {G.CREAM4_1518}; call(P15_62287, undefined, t128957, uint32_t(1)); }), Value(false)}; invoke(t128955, NM(307), SITE(88193), t128956, uint32_t(3)); }); });
(void)({ const Value t128958 = B13_62285; ({ const Value t128959[] = {listed({listed({listed({Value((-1.4)), Value(2.9)}), listed({Value((-1.95)), Value(3.05)}), listed({Value((-2.05)), Value(3.3)})}), listed({listed({Value((-1.05)), Value(2.9)}), listed({Value((-0.5)), Value(3.05)}), listed({Value((-0.4)), Value(3.3)})})}), Value(1.8), Value(1.0), listed({Value(232.0), Value(222.0), Value(196.0)})}; invoke(t128958, NM(276), SITE(88194), t128959, uint32_t(4)); }); });
(void)({ const Value t128960 = B13_62285; ({ const Value t128961[] = {Value(5.6), Value(0.18), Value(1.2), Value(1.45), ({ const Value t128962[] = {listed({Value(222.0), Value(226.0), Value(226.0)})}; call(P15_62287, undefined, t128962, uint32_t(1)); })}; invoke(t128960, NM(245), SITE(88195), t128961, uint32_t(5)); }); });
(void)({ const Value t128963 = B13_62285; ({ const Value t128964[] = {TX(7162), Value(6.2), Value(0.75), Value(0.5), ({ const Value t128965 = K2_62283; ({ const Value t128966[] = {listed({Value(52.0), Value(92.0), Value(150.0)}), Value(0.95)}; invoke(t128965, NM(263), SITE(88196), t128966, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t128963, NM(39), SITE(88197), t128964, uint32_t(7)); }); });
if (!truthy(get(T6_62286, NM(442), SITE(88198)))) {
{
Value W9_62296 = ({ const Value t128967[] = {listed({Value(138.0), Value(108.0), Value(80.0)})}; call(P15_62287, undefined, t128967, uint32_t(1)); });
(void)({ const Value t128968 = B13_62285; ({ const Value t128969[] = {listed({listed({listed({Value(10.1), Value(0.0)}), listed({Value(10.6), Value(5.0)})}), listed({listed({Value(13.1), Value(0.0)}), listed({Value(12.6), Value(5.0)})}), listed({listed({Value(11.4), Value(0.0)}), listed({Value(11.5), Value(5.0)})}), listed({listed({Value(10.2), Value(0.8)}), listed({Value(12.8), Value(3.4)})}), listed({listed({Value(13.0), Value(0.8)}), listed({Value(10.5), Value(3.4)})}), listed({listed({Value(10.4), Value(3.4)}), listed({Value(12.8), Value(3.4)})})}), Value(Jmax(1.4, (0.14 * num(get(B13_62285, NM(265), SITE(88199)))))), Value(1.0), listed({Value(118.0), Value(92.0), Value(68.0)})}; invoke(t128968, NM(276), SITE(88200), t128969, uint32_t(4)); }); });
(void)({ const Value t128970 = B13_62285; ({ const Value t128971[] = {Value(10.0), Value(5.0), Value(3.2), Value(2.7), W9_62296}; invoke(t128970, NM(245), SITE(88201), t128971, uint32_t(5)); }); });
(void)({ const Value t128972 = B13_62285; ({ const Value t128973[] = {listed({listed({listed({Value(10.0), Value(5.7)}), listed({Value(13.2), Value(5.7)})}), listed({listed({Value(10.0), Value(6.9)}), listed({Value(13.2), Value(6.9)})})}), Value(1.2), Value(0.8), listed({Value(80.0), Value(74.0), Value(70.0)})}; invoke(t128972, NM(276), SITE(88202), t128973, uint32_t(4)); }); });
(void)({ const Value t128974 = B13_62285; ({ const Value t128975[] = {listed({listed({Value(9.7), Value(7.6)}), listed({Value(11.6), Value(9.0)}), listed({Value(13.5), Value(7.6)})}), ({ const Value t128976[] = {listed({Value(134.0), Value(124.0), Value(112.0)})}; call(P15_62287, undefined, t128976, uint32_t(1)); })}; invoke(t128974, NM(307), SITE(88203), t128975, uint32_t(2)); }); });
Value q2_62297 = ({ const Value t128977[] = {listed({Value(116.0), Value(136.0), Value(132.0)})}; call(P15_62287, undefined, t128977, uint32_t(1)); });
(void)({ const Value t128978 = B13_62285; ({ const Value t128979[] = {listed({listed({Value((-15.6)), Value(0.45)}), listed({Value((-15.6)), Value(1.05)}), listed({Value((-13.4)), Value(1.05)}), listed({Value((-13.2)), Value(1.75)}), listed({Value((-11.9)), Value(1.75)}), listed({Value((-11.6)), Value(1.1)}), listed({Value((-10.3)), Value(1.0)}), listed({Value((-10.2)), Value(0.45)})}), q2_62297}; invoke(t128978, NM(307), SITE(88204), t128979, uint32_t(2)); }); });
(void)({ const Value t128980 = B13_62285; ({ const Value t128981[] = {listed({listed({Value((-13.0)), Value(1.1)}), listed({Value((-12.9)), Value(1.6)}), listed({Value((-12.1)), Value(1.6)}), listed({Value((-11.9)), Value(1.1)})}), ({ const Value t128982[] = {listed({Value(64.0), Value(66.0), Value(66.0)})}; call(P15_62287, undefined, t128982, uint32_t(1)); })}; invoke(t128980, NM(307), SITE(88205), t128981, uint32_t(2)); }); });
for (Walk t128983(listed({Value((-14.6)), Value((-11.1))})); t128983.next();) { Value x_62298 = t128983.now();
(void)({ const Value t128984 = B13_62285; ({ const Value t128985[] = {x_62298, Value(0.34), Value(0.34), ({ const Value t128986[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; call(P15_62287, undefined, t128986, uint32_t(1)); })}; invoke(t128984, NM(262), SITE(88206), t128985, uint32_t(4)); }); });
}
(void)({ const Value t128987 = B13_62285; ({ const Value t128988[] = {Value((-15.2)), Value(0.7), Value(1.2), Value(0.2), ({ const Value t128989[] = {listed({Value(150.0), Value(92.0), Value(64.0)})}; call(P15_62287, undefined, t128989, uint32_t(1)); }), Value(false)}; invoke(t128987, NM(245), SITE(88207), t128988, uint32_t(6)); }); });
if (equal(get(i_62284, NM(404), SITE(88208)), TX(7163))) {
(void)({ const Value t128990 = B13_62285; ({ const Value t128991[] = {listed({listed({listed({Value((-10.9)), Value(0.9)}), listed({Value((-10.9)), Value(2.5)})}), listed({listed({Value((-10.9)), Value(1.6)}), listed({Value((-11.35)), Value(1.8)}), listed({Value((-11.35)), Value(2.3)})}), listed({listed({Value((-10.9)), Value(1.4)}), listed({Value((-10.45)), Value(1.6)}), listed({Value((-10.45)), Value(2.0)})})}), Value(Jmax(2.2, (0.26 * num(get(B13_62285, NM(265), SITE(88209)))))), Value(1.0), listed({Value(96.0), Value(118.0), Value(80.0)})}; invoke(t128990, NM(276), SITE(88210), t128991, uint32_t(4)); }); });
} else {
{
(void)({ const Value t128992 = B13_62285; ({ const Value t128993[] = {listed({listed({listed({Value((-10.9)), Value(0.9)}), listed({Value((-10.9)), Value(1.9)}), listed({Value((-11.4)), Value(2.5)})}), listed({listed({Value((-10.9)), Value(1.7)}), listed({Value((-10.4)), Value(2.35)})})}), Value(Jmax(1.6, (0.2 * num(get(B13_62285, NM(265), SITE(88211)))))), Value(1.0), listed({Value(122.0), Value(100.0), Value(76.0)})}; invoke(t128992, NM(276), SITE(88212), t128993, uint32_t(4)); }); });
for (Walk t128994(listed({listed({Value((-11.45)), Value(2.6)}), listed({Value((-10.35)), Value(2.45)}), listed({Value((-10.85)), Value(2.15)})})); t128994.next();) { const Value t128995 = listOf(t128994.now()); Value x_62299 = element(t128995, 0.0); Value y_62300 = element(t128995, 1.0);
{ double e_62301 = 0.0;
for (; (e_62301 < 7.0); (e_62301 = (e_62301 + 1.0))) {
{
double a2_62302 = ((-1.6) + (e_62301 * 0.53));
(void)({ const Value t128997 = B13_62285; ({ const Value t128998[] = {listed({listed({Value((num(x_62299) - 0.06)), y_62300}), listed({add(x_62299, Value((0.42 * std::sin(a2_62302)))), add(y_62300, Value((0.42 * std::cos(a2_62302))))}), listed({add(x_62299, Value(0.06)), y_62300})}), ({ const Value t128999[] = {(truthy(double(i32(e_62301) & i32(1.0))) ? listed({Value(112.0), Value(128.0), Value(84.0)}) : listed({Value(92.0), Value(112.0), Value(74.0)}))}; call(P15_62287, undefined, t128999, uint32_t(1)); }), Value(false)}; invoke(t128997, NM(307), SITE(88213), t128998, uint32_t(3)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// drum 40041
Value w9605(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62403 = c[0]; Value i_62404 = c[1]; Value B13_62405 = c[2]; Value T6_62406 = c[3]; 
Value P15_62407 = get(T6_62406, NM(832), SITE(88352)); bool burma_62408 = equal(({ const Value t129319[] = {get(K2_62403, NM(150), SITE(88353)), get(i_62404, NM(78), SITE(88354)), TX(4077)}; call(G.wordAt_349, undefined, t129319, uint32_t(3)); }), TX(7173)); Value wood5_62409 = (burma_62408 ? listed({Value(104.0), Value(78.0), Value(60.0)}) : listed({Value(142.0), Value(116.0), Value(86.0)})); Value leaf4_62410 = listed({Value(166.0), Value(140.0), Value(98.0)});
(void)({ const Value t129320 = B13_62405; ({ const Value t129321[] = {Value((-6.9)), Value(0.0), Value(11.8), Value(2.9), ({ const Value t129322[] = {wood5_62409}; call(P15_62407, undefined, t129322, uint32_t(1)); })}; invoke(t129320, NM(245), SITE(88355), t129321, uint32_t(5)); }); });
if (less(get(B13_62405, NM(265), SITE(88356)), Value(6.0), 1)) {
(void)({ const Value t129323 = B13_62405; ({ const Value t129324[] = {({ const Value t129325[] = {Value(0.0), Value(2.9), Value((-6.6)), Value(4.8), Value(0.5)}; call(G.cols_1524, undefined, t129325, uint32_t(5)); }), Value(0.5), Value(0.3)}; invoke(t129323, NM(276), SITE(88357), t129324, uint32_t(3)); }); });
}
(void)({ const Value t129326 = B13_62405; ({ const Value t129327[] = {listed({listed({Value((-8.2)), Value(2.4)}), listed({Value((-6.0)), Value(5.4)}), listed({Value(4.0), Value(5.4)}), listed({Value(6.2), Value(2.4)})}), ({ const Value t129328[] = {leaf4_62410}; call(P15_62407, undefined, t129328, uint32_t(1)); })}; invoke(t129326, NM(307), SITE(88358), t129327, uint32_t(2)); }); });
if (less(get(B13_62405, NM(265), SITE(88359)), Value(5.0), 1)) {
(void)({ const Value t129329 = B13_62405; ({ const Value t129330[] = {({ Arr* t129331 = array(4); t129331->push(listed({listed({Value((-7.6)), Value(3.2)}), listed({Value(5.6), Value(3.2)})})); t129331->push(listed({listed({Value((-7.0)), Value(4.0)}), listed({Value(5.0), Value(4.0)})})); t129331->push(listed({listed({Value((-6.5)), Value(4.7)}), listed({Value(4.5), Value(4.7)})})); spread(t129331, ({ const Value t129332 = global(NM(175), SITE(88360)); ({ const Value t129333[] = {made(SHAPE(12), {Value(26.0)}), Value(function(w9606, "", 2, {}, 2))}; invoke(t129332, NM(131), SITE(88361), t129333, uint32_t(2)); }); })); Value{t129331}; }), Value(0.7), Value(0.32)}; invoke(t129329, NM(276), SITE(88362), t129330, uint32_t(3)); }); });
}
(void)({ const Value t129334 = B13_62405; ({ const Value t129335[] = {listed({listed({Value((-2.6)), Value(3.0)}), listed({Value((-2.4)), Value(4.3)}), listed({Value(0.4), Value(4.3)}), listed({Value(0.5), Value(3.0)})}), ({ const Value t129336[] = {listed({Value(150.0), Value(110.0), Value(86.0)})}; call(P15_62407, undefined, t129336, uint32_t(1)); }), Value(false)}; invoke(t129334, NM(307), SITE(88363), t129335, uint32_t(3)); }); });
(void)({ const Value t129337 = B13_62405; ({ const Value t129338[] = {Value((-6.3)), Value(5.3), Value(10.6), Value(0.3), ({ const Value t129339[] = {listed({Value(128.0), Value(104.0), Value(72.0)})}; call(P15_62407, undefined, t129339, uint32_t(1)); })}; invoke(t129337, NM(245), SITE(88364), t129338, uint32_t(5)); }); });
(void)({ const Value t129340 = T6_62406; ({ const Value t129341[] = {B13_62405}; invoke(t129340, NM(430), SITE(88365), t129341, uint32_t(1)); }); });
(void)({ const Value t129342 = B13_62405; ({ const Value t129343[] = {Value((-6.4)), Value(0.0), Value(4.4), Value(0.8), ({ const Value t129344[] = {({ const Value t129345 = wood5_62409; ({ const Value t129346[] = {Value(function(w9607, "", 1, {}, 2))}; invoke(t129345, NM(16), SITE(88366), t129346, uint32_t(1)); }); })}; call(P15_62407, undefined, t129344, uint32_t(1)); })}; invoke(t129342, NM(245), SITE(88367), t129343, uint32_t(5)); }); });
(void)({ const Value t129347 = B13_62405; ({ const Value t129348[] = {Value(0.6), Value(0.0), Value(3.8), Value(0.8), ({ const Value t129349[] = {({ const Value t129350 = wood5_62409; ({ const Value t129351[] = {Value(function(w9608, "", 1, {}, 2))}; invoke(t129350, NM(16), SITE(88368), t129351, uint32_t(1)); }); })}; call(P15_62407, undefined, t129349, uint32_t(1)); })}; invoke(t129347, NM(245), SITE(88369), t129348, uint32_t(5)); }); });
(void)({ const Value t129352 = listed({listed({Value(196.0), Value(62.0), Value(50.0)}), listed({Value(226.0), Value(174.0), Value(60.0)}), listed({Value(96.0), Value(140.0), Value(84.0)}), listed({Value(214.0), Value(120.0), Value(60.0)})}); ({ const Value t129353[] = {Value(function(w9609, "", 2, {B13_62405, P15_62407}, 2))}; invoke(t129352, NM(21), SITE(88370), t129353, uint32_t(1)); }); });
{ double e_62420 = 0.0;
for (; (e_62420 < 4.0); (e_62420 = (e_62420 + 1.0))) {
(void)({ const Value t129355 = B13_62405; ({ const Value t129356[] = {listed({listed({Value((5.1 + (e_62420 * 0.5))), Value(0.0)}), listed({Value((5.0 + (e_62420 * 0.5))), Value(0.5)}), listed({Value((5.2 + (e_62420 * 0.5))), Value(0.62)}), listed({Value((5.5 + (e_62420 * 0.5))), Value(0.5)}), listed({Value((5.52 + (e_62420 * 0.5))), Value(0.0)})}), ({ const Value t129357[] = {(truthy(double(i32(e_62420) & i32(1.0))) ? listed({Value(214.0), Value(202.0), Value(172.0)}) : listed({Value(196.0), Value(180.0), Value(146.0)}))}; call(P15_62407, undefined, t129357, uint32_t(1)); })}; invoke(t129355, NM(307), SITE(88371), t129356, uint32_t(2)); }); });
} }
(void)({ const Value t129358 = B13_62405; ({ const Value t129359[] = {listed({listed({listed({Value((-6.7)), Value(2.4)}), listed({Value((-6.7)), Value(0.0)})}), listed({listed({Value(4.7), Value(2.4)}), listed({Value(4.7), Value(0.0)})})}), Value(Jmax(1.5, (0.16 * num(get(B13_62405, NM(265), SITE(88372)))))), Value(1.0), listed({Value(104.0), Value(78.0), Value(58.0)})}; invoke(t129358, NM(276), SITE(88373), t129359, uint32_t(4)); }); });
if (!truthy(get(T6_62406, NM(442), SITE(88374)))) {
{
double s2_62421 = (0.16 * std::sin((num(get(K2_62403, NM(154), SITE(88375))) * 0.9)));
(void)({ const Value t129360 = B13_62405; ({ const Value t129361[] = {listed({listed({listed({Value(7.6), Value(0.0)}), listed({Value(7.6), Value(2.3)})}), listed({listed({Value(11.0), Value(0.0)}), listed({Value(11.0), Value(2.2)})})}), Value(Jmax(1.6, (0.16 * num(get(B13_62405, NM(265), SITE(88376)))))), Value(1.0), listed({Value(104.0), Value(78.0), Value(58.0)})}; invoke(t129360, NM(276), SITE(88377), t129361, uint32_t(4)); }); });
(void)({ const Value t129362 = B13_62405; ({ const Value t129363[] = {listed({listed({Value(7.6), Value(1.8)}), listed({Value(8.4), Value((0.8 + (s2_62421 * 0.3)))}), listed({Value(9.3), Value(0.56)}), listed({Value(10.2), Value((0.8 - (s2_62421 * 0.3)))}), listed({Value(11.0), Value(1.8)}), listed({Value(10.2), Value(0.98)}), listed({Value(9.3), Value(0.76)}), listed({Value(8.4), Value(0.98)})}), ({ const Value t129364[] = {listed({Value(86.0), Value(122.0), Value(130.0)})}; call(P15_62407, undefined, t129364, uint32_t(1)); })}; invoke(t129362, NM(307), SITE(88378), t129363, uint32_t(2)); }); });
(void)({ const Value t129365 = B13_62405; ({ const Value t129366[] = {listed({listed({Value(8.5), Value(0.82)}), listed({Value(8.9), Value(0.98)}), listed({Value(9.8), Value(0.96)}), listed({Value(10.1), Value(0.82)}), listed({Value(9.3), Value(0.62)})}), ({ const Value t129367[] = {listed({Value(196.0), Value(172.0), Value(122.0)})}; call(P15_62407, undefined, t129367, uint32_t(1)); })}; invoke(t129365, NM(307), SITE(88379), t129366, uint32_t(2)); }); });
(void)({ const Value t129368 = B13_62405; ({ const Value t129369[] = {Value(8.5), Value(1.02), Value(0.16), ({ const Value t129370[] = {listed({Value(150.0), Value(108.0), Value(80.0)})}; call(P15_62407, undefined, t129370, uint32_t(1)); })}; invoke(t129368, NM(262), SITE(88380), t129369, uint32_t(4)); }); });
for (Walk t129371(listed({listed({Value(12.6), Value(4.2)}), listed({Value((-9.6)), Value(3.6)})})); t129371.next();) { const Value t129372 = listOf(t129371.now()); Value x_62422 = element(t129372, 0.0); Value h4_62423 = element(t129372, 1.0);
{
(void)({ const Value t129373 = B13_62405; ({ const Value t129374[] = {Value((num(x_62422) - 0.12)), Value(0.0), Value(0.24), Value((num(h4_62423) * 0.5)), ({ const Value t129375[] = {listed({Value(128.0), Value(136.0), Value(88.0)})}; call(P15_62407, undefined, t129375, uint32_t(1)); })}; invoke(t129373, NM(245), SITE(88381), t129374, uint32_t(5)); }); });
{ double e_62424 = 0.0;
for (; (e_62424 < 7.0); (e_62424 = (e_62424 + 1.0))) {
{
double a2_62425 = ({ double t129378 = ((-1.25) + (e_62424 * 0.42)); (t129378 + (0.03 * std::sin(num(({ Value t129377 = get(K2_62403, NM(154), SITE(88382)); add(t129377, Value(e_62424)); }))))); }); double l_62426 = (num(h4_62423) * 0.58);
(void)({ const Value t129379 = B13_62405; ({ const Value t129380[] = {listed({listed({x_62422, Value((num(h4_62423) * 0.48))}), listed({Value((num(add(x_62422, Value(((std::sin(a2_62425) * l_62426) * 0.5)))) - (0.26 * std::cos(a2_62425)))), Value(((num(h4_62423) * 0.48) + ((std::cos(a2_62425) * l_62426) * 0.5)))}), listed({add(x_62422, Value((std::sin(a2_62425) * l_62426))), Value(((num(h4_62423) * 0.48) + ((std::cos(a2_62425) * l_62426) * 0.74)))}), listed({add(add(x_62422, Value(((std::sin(a2_62425) * l_62426) * 0.5))), Value((0.26 * std::cos(a2_62425)))), Value(((num(h4_62423) * 0.48) + ((std::cos(a2_62425) * l_62426) * 0.5)))})}), ({ const Value t129381[] = {(truthy(double(i32(e_62424) & i32(1.0))) ? listed({Value(108.0), Value(142.0), Value(76.0)}) : listed({Value(92.0), Value(126.0), Value(68.0)}))}; call(P15_62407, undefined, t129381, uint32_t(1)); })}; invoke(t129379, NM(307), SITE(88383), t129380, uint32_t(2)); }); });
}
} }
}
}
}
}
return undefined;
}
// function 46554
Value w9855(const Call& c) { (void)c;   const Value S37_63272 = c.fn->held_()[0];  Value a2_63277 = c[0]; Value i_63278 = c[1]; 
return ({ const Value t133479 = a2_63277; ({ const Value t133480[] = {Value(({ double t133481 = (num(get(S37_63272, NM(7), SITE(91479))) - 1.6); (t133481 + (num(i_63278) * 0.75)); })), ({ Value t133482 = get(S37_63272, NM(139), SITE(91480)); add(t133482, Value((0.05 * double(i32(num(i_63278)) & i32(1.0))))); })}; invoke(t133479, NM(1089), SITE(91481), t133480, uint32_t(2)); }); });
}
// deepIn 47208
Value w9870(const Call& c) { Globals& G = *now_; (void)c;     Value L5_63324 = c[0]; Value x_63325 = c[1]; Value z_63326 = c[2]; Value w_63327 = c[3]; Value d_63328 = c[4]; 
return ({ const Value t133648 = ({ const Value t133645 = ({ const Value t133642 = get(L5_63324, NM(1023), SITE(91598)); !truthy(t133642) ? t133642 : Value(!equal(get(get(L5_63324, NM(1098), SITE(91599)), NM(57), SITE(91600)), TX(42))); }); !truthy(t133645) ? t133645 : Value(({ Value t133644 = ({ const Value t133643[] = {Value((num(x_63325) - num(get(get(L5_63324, NM(1023), SITE(91601)), NM(7), SITE(91602)))))}; call(G.abs6_1626, undefined, t133643, uint32_t(1)); }); less(t133644, add(Value((num(get(get(L5_63324, NM(1023), SITE(91603)), NM(59), SITE(91604))) / 2.0)), w_63327), 0); })); }); !truthy(t133648) ? t133648 : Value(({ Value t133647 = ({ const Value t133646[] = {Value((num(z_63326) - num(get(get(L5_63324, NM(1023), SITE(91605)), NM(139), SITE(91606)))))}; call(G.abs6_1626, undefined, t133646, uint32_t(1)); }); less(t133647, add(Value(0.8), d_63328), 0); })); });
}
// shop 47489
static Sleeper g9888(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t133879 = c[0]; if (t133879.undef()) t133879 = Value(12.0); Value secs2_63403 = t133879; Value t133880 = c[1]; if (t133880.undef()) t133880 = Value(object()); Value o_63404 = t133880; 
Value P15_63405 = get(get(self, NM(1044), SITE(91816)), NM(1098), SITE(91817));
if (({ Value t133881 = get(P15_63405, NM(1034), SITE(91818)); equal(t133881, ({ 0.0; undefined; })); })) {
co_return undefined;
}
(void)(co_await Each{({ const Value t133882 = self; ({ const Value t133883[] = {get(P15_63405, NM(1034), SITE(91819)), get(G.Z2_1652, NM(367), SITE(91820)), o_63404}; invoke(t133882, NM(1089), SITE(91821), t133883, uint32_t(3)); }); })});
(void)({ const Value t133884 = get(self, NM(804), SITE(91822)); ({ const Value t133885[] = {TX(1493), Value((-20.0)), self}; invoke(t133884, NM(1075), SITE(91823), t133885, uint32_t(3)); }); });
Value R5_63406 = get(get(self, NM(1044), SITE(91824)), NM(430), SITE(91825));
if (truthy(R5_63406)) {
{
(void)(co_await Each{({ const Value t133886 = R5_63406; ({ const Value t133887[] = {self, secs2_63403, o_63404}; invoke(t133886, NM(2555), SITE(91826), t133887, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t133888 = self; ({ const Value t133889[] = {get(P15_63405, NM(1034), SITE(91827)), get(G.Z2_1652, NM(367), SITE(91828)), o_63404}; invoke(t133888, NM(1089), SITE(91829), t133889, uint32_t(3)); }); })});
(void)({ const Value t133890 = get(self, NM(804), SITE(91830)); ({ const Value t133891[] = {TX(1493), Value((-22.0)), self}; invoke(t133890, NM(1075), SITE(91831), t133891, uint32_t(3)); }); });
co_return undefined;
}
}
(void)({ const bool t133892 = true; set(self, NM(1120), Value(t133892), SITE(91832)); t133892; });
(void)(co_await Each{({ const Value t133893 = get(self, NM(804), SITE(91833)); ({ const Value t133894[] = {secs2_63403}; invoke(t133893, NM(1030), SITE(91834), t133894, uint32_t(1)); }); })});
(void)({ const bool t133895 = false; set(self, NM(1120), Value(t133895), SITE(91835)); t133895; });
(void)({ const Value t133896 = get(P15_63405, NM(1034), SITE(91836)); set(self, NM(7), t133896, SITE(91837)); t133896; });
(void)({ const Value t133897 = get(G.Z2_1652, NM(367), SITE(91838)); set(self, NM(139), t133897, SITE(91839)); t133897; });
co_return undefined;
}
Value w9888(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9888(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 47818
Value w9936(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value q2_63534 = c.fn->held_()[0];   
return ({ const Value t134336 = get(get(self, NM(1044), SITE(92184)), NM(3064), SITE(92185)); ({ const Value t134337[] = {q2_63534}; invoke(t134336, NM(537), SITE(92186), t134337, uint32_t(1)); }); });
}
// function 48367
Value w10034(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_63866 = c.fn->held_()[0]; const Value k_63867 = c.fn->held_()[1];  Value q2_63869 = c[0]; 
Value o_63870 = ({ const Value t135342[] = {q2_63869}; call(G.hx4_1651, undefined, t135342, uint32_t(1)); }); Value d_63871 = ({ const Value t135343 = K2_63866; ({ const Value t135344[] = {({ const Value t135345 = get(K2_63866, NM(192), SITE(93165)); ({ const Value t135346[] = {o_63870}; invoke(t135345, NM(297), SITE(93166), t135346, uint32_t(1)); }); }), get(get(K2_63866, NM(192), SITE(93167)), NM(79), SITE(93168)), Value((0.25 * num(get(get(K2_63866, NM(192), SITE(93169)), NM(224), SITE(93170)))))}; invoke(t135343, NM(264), SITE(93171), t135344, uint32_t(3)); }); });
return ({ const Value t135347 = K2_63866; ({ const Value t135348[] = {(truthy(k_63867) ? ({ const Value t135349 = K2_63866; ({ const Value t135350[] = {d_63871, listed({Value((num(element(o_63870, 0.0)) * 0.7)), Value((num(element(o_63870, 1.0)) * 0.63)), Value((num(element(o_63870, 2.0)) * 0.52))}), Value(({ double t135351 = (0.8 * num(k_63867)); (t135351 * num(get(get(K2_63866, NM(192), SITE(93172)), NM(224), SITE(93173)))); }))}; invoke(t135349, NM(264), SITE(93174), t135350, uint32_t(3)); }); }) : d_63871)}; invoke(t135347, NM(263), SITE(93175), t135348, uint32_t(1)); }); });
}
// puddle 48547
Value w10058(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63995 = c[0]; Value a2_63996 = c[1]; Value x_63997 = c[2]; Value y_63998 = c[3]; Value m3_63999 = c[4]; Value t_64000 = c[5]; 
double u_64001 = ({ Value t135542 = ({ const Value t135538[] = {Value((num(get(a2_63996, NM(153), SITE(93271))) / 4.0))}; call(G.clamp7_1650, undefined, t135538, uint32_t(1)); }); (num(t135542) * num(({ const Value t135539[] = {Value(((({ Value t135541 = ({ const Value t135540 = get(a2_63996, NM(1104), SITE(93272)); !t135540.none() ? t135540 : Value(1000000000.0); }); (num(t135541) - num(get(K2_63995, NM(154), SITE(93273)))); }) > (-100000000.0)) ? 1.0 : 0.0))}; call(G.clamp7_1650, undefined, t135539, uint32_t(1)); }))); }); Value P15_64002 = ({ const Value t135543[] = {K2_63995, a2_63996, x_63997, y_63998, m3_63999}; call(G.pen2_1668, undefined, t135543, uint32_t(5)); });
(void)({ const Value t135544 = P15_64002; ({ const Value t135545[] = {Value(0.0), Value(0.0), Value((num(({ const Value t135546 = get(a2_63996, NM(198), SITE(93274)); truthy(t135546) ? t135546 : Value(0.35); })) * u_64001)), Value(0.035), ({ const Value t135547 = K2_63995; ({ const Value t135548[] = {listed({Value(20.0), Value(26.0), Value(30.0)}), Value(0.4)}; invoke(t135547, NM(263), SITE(93275), t135548, uint32_t(2)); }); })}; invoke(t135544, NM(278), SITE(93276), t135545, uint32_t(5)); }); });
return undefined;
}
// lane 50678
Value w10268(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_64806 = c[0]; Value side8_64807 = c[1]; Value l_64808 = c[2]; 
Value q2_64809 = ({ const Value t137251 = get(self, NM(4), SITE(94526)); ({ const Value t137252[] = {s2_64806}; invoke(t137251, NM(147), SITE(94527), t137252, uint32_t(1)); }); });
return (less(l_64808, Value((num((less(side8_64807, Value(0.0), 1) ? get(q2_64809, NM(146), SITE(94528)) : get(q2_64809, NM(265), SITE(94529)))) - 0.98)), 1) ? null : Value((less(side8_64807, Value(0.0), 1) ? (G.LANE_268 * num(l_64808)) : ({ double t137255 = ({ Value t137254 = ({ const Value t137253[] = {q2_64809}; call(G.base_275, undefined, t137253, uint32_t(1)); }); (num(t137254) - G.OURS_269); }); (t137255 + (G.LANE_268 * num(l_64808))); }))));
}
// free4 50744
Value w10288(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_64906 = c[0]; Value b_64907 = c[1]; 
Value p_64908 = ({ const Value t137482 = self; ({ const Value t137483[] = {a2_64906}; invoke(t137482, NM(122), SITE(94674), t137483, uint32_t(1)); }); }); Value q2_64909 = ({ const Value t137484 = self; ({ const Value t137485[] = {b_64907}; invoke(t137484, NM(122), SITE(94675), t137485, uint32_t(1)); }); });
return (({ Value t137486 = get(p_64908, NM(214), SITE(94676)); equal(t137486, get(q2_64909, NM(214), SITE(94677))); }) ? p_64908 : null);
}
// function 50821
Value w10308(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_64866 = num(c.fn->held_()[0]); const Value someLane_64880 = c.fn->held_()[1]; const Value on13_64892 = c.fn->held_()[2]; const Value area5_64872 = c.fn->held_()[3]; const Value w_64864 = c.fn->held_()[4]; const bool fresh5_64887 = truthy(c.fn->held_()[5]); const Value D10_64889 = c.fn->held_()[6]; const Value free4_64874 = c.fn->held_()[7]; const Value N9_64867 = c.fn->held_()[8]; const Value out10_64863 = c.fn->held_()[9];  Value h4_65004 = c[0]; 
double l_65005 = (16.0 + (55.0 * num(({ const Value t137609[] = {Value(0.0)}; call(h4_65004, undefined, t137609, uint32_t(1)); })))); double X_65006 = (S03_64866 + (({ Value t137611 = ({ const Value t137610[] = {Value(1.0)}; call(h4_65004, undefined, t137610, uint32_t(1)); }); (num(t137611) * G.CELL7_1708); }) * 0.5)); double c2_65007 = f10296(Value(X_65006), ({ const Value t137612[] = {Value(2.0)}; call(h4_65004, undefined, t137612, uint32_t(1)); }), w_64864); double o_65008 = (c2_65007 + ((num(({ const Value t137613[] = {Value(3.0)}; call(h4_65004, undefined, t137613, uint32_t(1)); })) - 0.5) * 1.9)); double u_65009 = (0.28 + (0.18 * num(({ const Value t137614[] = {Value(4.0)}; call(h4_65004, undefined, t137614, uint32_t(1)); })))); Value f3_65010 = f10302(Value((num(({ const Value t137615[] = {Value(5.0)}; call(h4_65004, undefined, t137615, uint32_t(1)); })) * 0.8)), fresh5_64887, D10_64889);
if ((!truthy(f10303(Value(X_65006), Value((X_65006 + l_65005)), free4_64874, N9_64867)) || equal(({ const Value t137616 = self; ({ const Value t137617[] = {Value(X_65006), Value(1.0), Value(0.0)}; invoke(t137616, NM(558), SITE(94708), t137617, uint32_t(3)); }); }), null))) {
return undefined;
}
Value n3_65011 = add(Value(2.0), ({ const Value t137618[] = {Value((l_65005 / 10.0))}; call(G.floor4_1713, undefined, t137618, uint32_t(1)); })); Value up6_65012 = Value(array()); Value back6_65013 = Value(array());
{ double i_65014 = 0.0;
for (; less(Value(i_65014), n3_65011, 2); (i_65014 = (i_65014 + 1.0))) {
{
double s2_65015 = (X_65006 + ((l_65005 * i_65014) / num(n3_65011)));
(void)({ const Value t137620 = up6_65012; ({ const Value t137621[] = {listed({Value(s2_65015), Value((o_65008 - u_65009))})}; invoke(t137620, NM(2), SITE(94709), t137621, uint32_t(1)); }); });
(void)({ const Value t137622 = back6_65013; ({ const Value t137623[] = {listed({Value(s2_65015), Value((o_65008 + u_65009))})}; invoke(t137622, NM(1143), SITE(94710), t137623, uint32_t(1)); }); });
}
} }
(void)({ Value t137625 = ({ Arr* t137624 = array(2); spread(t137624, up6_65012); spread(t137624, back6_65013); Value{t137624}; }); f10286(t137625, f3_65010, made(SHAPE(1704), {Value(0.7), Value(l_65005)}), out10_64863); });
return undefined;
}
// within3 51308
Value w10372(const Call& c) { Globals& G = *now_; (void)c;     Value W9_65370 = c[0]; Value x_65371 = c[1]; Value wa_65372 = c[2]; 
double m3_65373 = ({ double t138199 = (num(W9_65370) * 0.5); Jmin(t138199, (({ double t138198 = (num(wa_65372) * 1.12); (t138198 + (num(W9_65370) * 0.035)); }) + 0.05)); });
return ({ const Value t138200[] = {x_65371, Value(m3_65373), Value((num(W9_65370) - m3_65373))}; call(G.clamp4_260, undefined, t138200, uint32_t(3)); });
}
// fall 51622
Value w10397(const Call& c) { Globals& G = *now_; (void)c;     Value W9_65685 = c[0]; Value seed2_65686 = c[1]; Value ph_65687 = c[2]; 
Value r_65688 = ({ const Value t138703[] = {seed2_65686, Value(20.0)}; call(G.dice3_1752, undefined, t138703, uint32_t(2)); }); double d_65689 = ({ call(r_65688, undefined, nullptr, uint32_t(0)); ((-1.0)); }); double x02_65690 = (num(W9_65685) * num(((d_65689 > 0.0) ? ({ const Value t138704[] = {Value(0.5), Value(0.62)}; call(r_65688, undefined, t138704, uint32_t(2)); }) : ({ const Value t138705[] = {Value(0.38), Value(0.5)}; call(r_65688, undefined, t138705, uint32_t(2)); })))); double wide4_65691 = (num(W9_65685) * num(({ const Value t138706[] = {Value(0.16), Value(0.23)}; call(r_65688, undefined, t138706, uint32_t(2)); }))); Value top3_65692 = ({ const Value t138707[] = {Value(0.72), Value(0.84)}; call(r_65688, undefined, t138707, uint32_t(2)); }); Value long4_65693 = ({ const Value t138708[] = {Value(0.46), Value(0.62)}; call(r_65688, undefined, t138708, uint32_t(2)); }); Value slant_65694 = ({ const Value t138709[] = {Value(0.5), Value(0.95)}; call(r_65688, undefined, t138709, uint32_t(2)); }); Value s2_65695 = ({ const Value t138710[] = {Value(0.0), Value(9.0)}; call(r_65688, undefined, t138710, uint32_t(2)); });
return Value(function(w10398, "", 2, {s2_65695, ph_65687, top3_65692, long4_65693, Value(x02_65690), Value(d_65689), slant_65694, Value(wide4_65691)}, 2));
}
// cs 51739
Value w10417(const Call& c) { Globals& G = *now_; (void)c;     Value s2_65872 = c[0]; Value ph_65873 = c[1]; Value r_65874 = c[2]; 
Value a2_65875 = ({ const Value t138913[] = {Value((-0.7)), Value(0.7)}; call(r_65874, undefined, t138913, uint32_t(2)); }); double ca_65876 = std::cos(num(a2_65875)); double sa_65877 = std::sin(num(a2_65875)); Value s0_65878 = ({ const Value t138914[] = {s2_65872, Value(7.0)}; call(G.hash_264, undefined, t138914, uint32_t(2)); }); Value s1_65879 = ({ const Value t138915[] = {s2_65872, Value(8.0)}; call(G.hash_264, undefined, t138915, uint32_t(2)); });
return Value(function(w10418, "", 3, {s0_65878, Value(ca_65876), Value(sa_65877), s1_65879, ph_65873}, 2));
}
// held 53541
Value w10496(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(self, NM(586), SITE(96075)), TX(7300)) || (({ Value t140130 = get(self, NM(3102), SITE(96076)); less(t140130, Value(G.RANDOM_1821), 1); }) && ({ Value t140132 = ({ Value t140131 = G.WEATHERS_1819; element(t140131, get(self, NM(3102), SITE(96077))); }); equal(t140132, get(self, NM(586), SITE(96078))); }))));
}
// paper 54250
Value w10552(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_66551 = c[0]; Value e_66552 = c[1]; Value c2_66553 = c[2]; Value P15_66554 = c[3]; Value t_66555 = c[4]; 
(void)({ const Value t141107 = ({ const Value t141106[] = {listed({Value(216.0), Value(214.0), Value(204.0)})}; call(P15_66554, undefined, t141106, uint32_t(1)); }); set(c2_66553, NM(27), t141107, SITE(96934)); t141107; });
{ double i_66556 = 0.0;
for (; (i_66556 < 3.0); (i_66556 = (i_66556 + 1.0))) {
{
double a2_66557 = ({ double t141109 = (num(t_66555) * (5.0 + i_66556)); (t141109 + (i_66556 * 2.0)); }); double x_66558 = (((-i_66556) * 1.1) + (0.4 * std::sin((a2_66557 * 0.5)))); double y_66559 = (0.5 * std::sin(((a2_66557 * 0.7) + i_66556)));
(void)({ const Value t141110 = c2_66553; invoke(t141110, NM(180), SITE(96935), nullptr, uint32_t(0)); });
(void)({ const Value t141111 = c2_66553; ({ const Value t141112[] = {Value((x_66558 - (0.24 * std::cos(a2_66557)))), Value((y_66559 - 0.15))}; invoke(t141111, NM(187), SITE(96936), t141112, uint32_t(2)); }); });
(void)({ const Value t141113 = c2_66553; ({ const Value t141114[] = {Value((x_66558 + (0.24 * std::cos(a2_66557)))), Value(((y_66559 - 0.15) + (0.2 * std::sin(a2_66557))))}; invoke(t141113, NM(186), SITE(96937), t141114, uint32_t(2)); }); });
(void)({ const Value t141115 = c2_66553; ({ const Value t141116[] = {Value((x_66558 + (0.2 * std::cos(a2_66557)))), Value((y_66559 + 0.2))}; invoke(t141115, NM(186), SITE(96938), t141116, uint32_t(2)); }); });
(void)({ const Value t141117 = c2_66553; ({ const Value t141118[] = {Value((x_66558 - (0.24 * std::cos(a2_66557)))), Value(((y_66559 + 0.16) - (0.2 * std::sin(a2_66557))))}; invoke(t141117, NM(186), SITE(96939), t141118, uint32_t(2)); }); });
(void)({ const Value t141119 = c2_66553; invoke(t141119, NM(185), SITE(96940), nullptr, uint32_t(0)); });
(void)({ const Value t141120 = c2_66553; invoke(t141120, NM(182), SITE(96941), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 54489
Value w10572(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value c2_66628 = c.fn->held_()[0]; const double blow3_66639 = num(c.fn->held_()[1]); const Value wh_66642 = c.fn->held_()[2]; const Value q2_66632 = c.fn->held_()[3]; const Value L5_66630 = c.fn->held_()[4]; const Value h4_66635 = c.fn->held_()[5]; const Value time_66631 = c.fn->held_()[6]; const Value P15_66633 = c.fn->held_()[7]; const Value K2_66624 = c.fn->held_()[8]; const Value st6_66636 = c.fn->held_()[9];   
(void)({ const Value t141481 = c2_66628; invoke(t141481, NM(180), SITE(97204), nullptr, uint32_t(0)); });
(void)({ const Value t141482 = c2_66628; ({ const Value t141483[] = {Value((-3.0)), Value(0.0)}; invoke(t141482, NM(187), SITE(97205), t141483, uint32_t(2)); }); });
(void)({ const Value t141484 = c2_66628; ({ const Value t141485[] = {Value((-3.0)), Value(1.95)}; invoke(t141484, NM(186), SITE(97206), t141485, uint32_t(2)); }); });
(void)({ const Value t141486 = c2_66628; ({ const Value t141487[] = {Value(3.0), Value(0.0)}; invoke(t141486, NM(187), SITE(97207), t141487, uint32_t(2)); }); });
(void)({ const Value t141488 = c2_66628; ({ const Value t141489[] = {Value(3.0), Value(1.95)}; invoke(t141488, NM(186), SITE(97208), t141489, uint32_t(2)); }); });
(void)({ const Value t141490 = c2_66628; ({ const Value t141491[] = {Value((-3.0)), Value(1.9)}; invoke(t141490, NM(187), SITE(97209), t141491, uint32_t(2)); }); });
(void)({ const Value t141492 = c2_66628; ({ const Value t141493[] = {Value(0.0), Value((1.68 + (0.1 * std::fabs(blow3_66639)))), Value(3.0), Value(1.9)}; invoke(t141492, NM(243), SITE(97210), t141493, uint32_t(4)); }); });
(void)({ const Value t141494 = c2_66628; invoke(t141494, NM(184), SITE(97211), nullptr, uint32_t(0)); });
double hung3_66657 = ({ double t141498 = ({ double t141497 = (1.0 - num(wh_66642)); (t141497 * (1.0 - ({ Value t141496 = ({ const Value t141495[] = {get(q2_66632, NM(134), SITE(97212)), Value(0.15), Value(0.35)}; call(G.ease_263, undefined, t141495, uint32_t(3)); }); (num(t141496) * f10570(0.1, 0.25, undefined, st6_66636)); }))); }); (t141498 * f10570(0.6, 0.9, get(L5_66630, NM(224), SITE(97213)), st6_66636)); });
if ((hung3_66657 < 0.02)) {
return undefined;
}
double n3_66658 = 5.0; double last4_66659 = double(i32((num(({ const Value t141499[] = {Value(3.0)}; call(h4_66635, undefined, t141499, uint32_t(1)); })) * n3_66658)) | i32(0.0));
{ double j_66660 = 0.0;
for (; (j_66660 < n3_66658); (j_66660 = (j_66660 + 1.0))) {
{
Value k_66661 = ((j_66660 == last4_66659) ? Value(3.0) : ({ Value t141503 = listed({Value(0.0), Value(1.0), Value(4.0), Value(2.0), Value(1.0)}); element(t141503, Jmod(({ double t141502 = j_66660; (t141502 + double(i32((num(({ const Value t141501[] = {Value(9.0)}; call(h4_66635, undefined, t141501, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), 5.0)); })); double gone2_66662 = ((j_66660 == last4_66659) ? 1.4 : (0.3 + (0.5 * num(({ const Value t141504[] = {Value((20.0 + j_66660))}; call(h4_66635, undefined, t141504, uint32_t(1)); })))));
double a__66663 = (hung3_66657 * f10570((gone2_66662 - 0.05), gone2_66662, undefined, st6_66636));
if ((a__66663 < 0.02)) {
continue;
}
double X_66664 = ((-2.2) + (j_66660 * 1.1));
(void)({ const Value t141505 = c2_66628; invoke(t141505, NM(35), SITE(97214), nullptr, uint32_t(0)); });
(void)({ const double t141506 = a__66663; set(c2_66628, NM(30), Value(t141506), SITE(97215)); t141506; });
(void)({ const Value t141507 = c2_66628; ({ const Value t141508[] = {Value(X_66664), Value((1.76 + (0.02 * Jpow((j_66660 - 2.0), 2.0))))}; invoke(t141507, NM(201), SITE(97216), t141508, uint32_t(2)); }); });
double a2_66665 = ({ double t141511 = (blow3_66639 * (1.25 + (0.2 * std::sin(({ double t141509 = (num(time_66631) * 5.0); (t141509 + j_66660); }))))); (t141511 + (0.06 * std::sin(({ double t141510 = (num(time_66631) * 1.3); (t141510 + j_66660); })))); });
(void)({ const Value t141512 = c2_66628; ({ const Value t141513[] = {({ const Value t141514[] = {Value(a2_66665), Value((-1.7)), Value(1.7)}; call(G.clamp4_260, undefined, t141514, uint32_t(3)); })}; invoke(t141512, NM(629), SITE(97217), t141513, uint32_t(1)); }); });
(void)({ const Value t141515 = c2_66628; ({ const Value t141516[] = {Value((equal(k_66661, Value(0.0)) ? 0.62 : 0.85)), Value(0.85)}; invoke(t141515, NM(176), SITE(97218), t141516, uint32_t(2)); }); });
(void)({ const Value t141517 = self; ({ const Value t141518[] = {c2_66628, P15_66633, k_66661, Value((std::sin(num(({ Value t141521 = (truthy(get(K2_66624, NM(391), SITE(97220))) ? ({ const Value t141519 = K2_66624; ({ const Value t141520[] = {TX(7331), Value((3.0 + (8.0 * std::fabs(blow3_66639))))}; invoke(t141519, NM(391), SITE(97219), t141520, uint32_t(2)); }); }) : Value((num(time_66631) * 5.0))); add(t141521, Value((j_66660 * 2.0))); }))) * (0.25 + (0.75 * std::fabs(blow3_66639))))), Value((std::sin(({ double t141522 = (num(time_66631) * 4.4); (t141522 + j_66660); })) * std::fabs(blow3_66639)))}; invoke(t141517, NM(3142), SITE(97221), t141518, uint32_t(5)); }); });
(void)({ const Value t141523 = c2_66628; invoke(t141523, NM(40), SITE(97222), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 55344
Value w10641(const Call& c) { (void)c;   const Value R5_67074 = c.fn->held_()[0];  Value i_67126 = c[0]; 
return add(element(get(R5_67074, NM(1498), SITE(98278)), i_67126), Value(0.1));
}
// r 56028
Value w10686(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_67804 = c[0]; Value b_67805 = c[1]; Value w_67806 = c[2]; Value h4_67807 = c[3]; Value f3_67808 = c[4]; Value t143832 = c[5]; if (t143832.undef()) t143832 = Value(1.0); Value s2_67809 = t143832; Value t143833 = c[6]; if (t143833.undef()) t143833 = Value(0.0); Value r_67810 = t143833; Value lw_67811 = c[7]; 
Value x_67812 = get(self, NM(7), SITE(99170));
(void)({ const Value t143834 = x_67812; invoke(t143834, NM(180), SITE(99171), nullptr, uint32_t(0)); });
if (truthy(r_67810)) {
(void)({ const Value t143835 = x_67812; ({ const Value t143836[] = {a2_67804, b_67805, w_67806, h4_67807, r_67810}; invoke(t143835, NM(1613), SITE(99172), t143836, uint32_t(5)); }); });
} else {
(void)({ const Value t143837 = x_67812; ({ const Value t143838[] = {a2_67804, b_67805, w_67806, h4_67807}; invoke(t143837, NM(245), SITE(99173), t143838, uint32_t(4)); }); });
}
if (truthy(f3_67808)) {
{
(void)({ const Value t143839 = f3_67808; set(x_67812, NM(27), t143839, SITE(99174)); t143839; });
(void)({ const Value t143840 = x_67812; invoke(t143840, NM(182), SITE(99175), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t143841 = self; ({ const Value t143842[] = {s2_67809, lw_67811}; invoke(t143841, NM(269), SITE(99176), t143842, uint32_t(2)); }); });
return undefined;
}
// function 56693
Value w10761(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_68104 = c.fn->held_()[0]; const Value f3_68105 = c.fn->held_()[1]; const Value d_68106 = c.fn->held_()[2]; const Value w_68107 = c.fn->held_()[3];  Value p2_68112 = c[0]; 
return ({ const Value t144700[] = {p2_68112, s2_68104, f3_68105, d_68106, w_68107}; call(G.head2_1938, undefined, t144700, uint32_t(5)); });
}
// function 56753
Value w10772(const Call& c) { (void)c;     Value p2_68144 = c[0]; 
return ({ const Value t144783 = p2_68144; ({ const Value t144784[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.035), TX(7500), Value(1.0), Value(0.01)}; invoke(t144783, NM(158), SITE(99712), t144784, uint32_t(7)); }); });
}
// function 57005
Value w10811(const Call& c) { Globals& G = *now_; (void)c;   const Value o_68227 = c.fn->held_()[0];  Value p3_68229 = c[0]; 
return ({ const Value t144959[] = {p3_68229, o_68227}; call(G.hung_1963, undefined, t144959, uint32_t(2)); });
}
// function 57127
Value w10830(const Call& c) { (void)c;   const double L5_68297 = num(c.fn->held_()[0]); const Value R5_68295 = c.fn->held_()[1];  Value p2_68299 = c[0]; 
{ double a2_68300 = (-0.2);
for (; (a2_68300 < L5_68297); (void)(a2_68300 = (a2_68300 + 0.5))) {
(void)({ const Value t145102 = p2_68299; ({ const Value t145103[] = {Value(a2_68300), Value((0.3 + (num(call(R5_68295, undefined, nullptr, uint32_t(0))) * 0.35))), Value(0.45), TX(7587), Value(0.0)}; invoke(t145102, NM(143), SITE(99896), t145103, uint32_t(5)); }); });
} }
(void)({ const Value t145104 = p2_68299; ({ const Value t145105[] = {Value(0.0), Value(0.0), Value(L5_68297), Value(0.42), TX(7588), Value(0.0)}; invoke(t145104, NM(158), SITE(99897), t145105, uint32_t(6)); }); });
(void)({ const Value t145106 = p2_68299; ({ const Value t145107[] = {Value(0.0), Value(0.1), Value(L5_68297), Value(0.24), TX(1807), Value(0.0)}; invoke(t145106, NM(158), SITE(99898), t145107, uint32_t(6)); }); });
(void)({ const Value t145108 = p2_68299; ({ const Value t145109[] = {Value(0.0), Value(0.16), Value(L5_68297), Value(0.03), TX(1747), Value(0.0)}; invoke(t145108, NM(158), SITE(99899), t145109, uint32_t(6)); }); });
(void)({ const Value t145110 = p2_68299; ({ const Value t145111[] = {Value((L5_68297 * 0.3)), Value(0.3), Value(function(w10831, "", 1, {}, 2))}; invoke(t145110, NM(419), SITE(99900), t145111, uint32_t(3)); }); });
(void)({ const Value t145112 = p2_68299; ({ const Value t145113[] = {Value((L5_68297 - 1.0)), Value(0.3), Value(function(w10832, "", 1, {}, 2))}; invoke(t145112, NM(419), SITE(99901), t145113, uint32_t(3)); }); });
for (Walk t145114(listed({Value(0.4), Value((L5_68297 * 0.55)), Value((L5_68297 - 0.3))})); t145114.next();) { Value a2_68304 = t145114.now();
(void)({ const Value t145115 = p2_68299; ({ const Value t145116[] = {a2_68304, Value(0.3), Value(function(w10833, "", 1, {}, 2))}; invoke(t145115, NM(419), SITE(99902), t145116, uint32_t(3)); }); });
}
return undefined;
}
// function 57764
Value w10863(const Call& c) { (void)c;     Value v_68440 = c[0]; 
return Value((num(v_68440) * 1.08));
}
// van 59865
Value w10971(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_69002 = c[0]; Value d_69003 = c[1]; Value c2_69004 = c[2]; Value t146418 = c[3]; if (t146418.undef()) t146418 = Value(5.4); Value long4_69005 = t146418; Value t146419 = c[4]; if (t146419.undef()) t146419 = Value(2.45); Value high4_69006 = t146419; 
(void)({ const Value t146420 = self; ({ const Value t146421[] = {X_69002, d_69003}; invoke(t146420, NM(54), SITE(100770), t146421, uint32_t(2)); }); });
double h0_69007 = 0.42; double y_69008 = (num(high4_69006) * 0.5); Value D10_69009 = add(d_69003, Value(1.95));
(void)({ const Value t146422 = self; ({ const Value t146423[] = {X_69002, Value((num(add(X_69002, long4_69005)) - 1.0)), d_69003, D10_69009, Value(h0_69007), high4_69006, c2_69004}; invoke(t146422, NM(113), SITE(100771), t146423, uint32_t(7)); }); });
(void)({ const Value t146424 = self; ({ const Value t146425[] = {listed({listed({Value((num(add(X_69002, long4_69005)) - 1.0)), Value(h0_69007), d_69003}), listed({add(X_69002, long4_69005), Value(h0_69007), d_69003}), listed({add(X_69002, long4_69005), Value(y_69008), d_69003}), listed({Value((num(add(X_69002, long4_69005)) - 1.0)), high4_69006, d_69003})}), ({ const Value t146426[] = {c2_69004, Value(0.92)}; call(G.dim_2106, undefined, t146426, uint32_t(2)); })}; invoke(t146424, NM(838), SITE(100772), t146425, uint32_t(2)); }); });
(void)({ const Value t146427 = self; ({ const Value t146428[] = {listed({listed({add(X_69002, long4_69005), Value(y_69008), d_69003}), listed({add(X_69002, long4_69005), Value(y_69008), D10_69009}), listed({Value((num(add(X_69002, long4_69005)) - 1.0)), high4_69006, D10_69009}), listed({Value((num(add(X_69002, long4_69005)) - 1.0)), high4_69006, d_69003})}), get(G.C2_2107, NM(296), SITE(100773))}; invoke(t146427, NM(838), SITE(100774), t146428, uint32_t(2)); }); });
(void)({ const Value t146429 = self; ({ const Value t146430[] = {add(X_69002, long4_69005), d_69003, D10_69009, Value(h0_69007), Value(y_69008), ({ const Value t146431[] = {c2_69004, Value(0.8)}; call(G.dim_2106, undefined, t146431, uint32_t(2)); })}; invoke(t146429, NM(115), SITE(100775), t146430, uint32_t(6)); }); });
(void)({ const Value t146432 = self; ({ const Value t146433[] = {Value((num(add(X_69002, long4_69005)) - 1.9)), Value((num(add(X_69002, long4_69005)) - 0.85)), Value((y_69008 + 0.05)), Value((num(high4_69006) - 0.3)), Value((num(d_69003) - 0.02)), get(G.C2_2107, NM(296), SITE(100776))}; invoke(t146432, NM(367), SITE(100777), t146433, uint32_t(6)); }); });
(void)({ const Value t146434 = self; ({ const Value t146435[] = {listed({add(X_69002, Value(0.95)), Value((num(add(X_69002, long4_69005)) - 0.95))}), Value((num(d_69003) - 0.03)), Value(0.36)}; invoke(t146434, NM(1543), SITE(100778), t146435, uint32_t(3)); }); });
return undefined;
}
// trolley 59933
Value w10976(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_69048 = c[0]; Value d_69049 = c[1]; 
(void)({ const Value t146543 = self; ({ const Value t146544[] = {X_69048, d_69049}; invoke(t146543, NM(54), SITE(100836), t146544, uint32_t(2)); }); });
Value c2_69050 = listed({Value(156.0), Value(162.0), Value(164.0)});
{ double i_69051 = 0.0;
for (; (i_69051 < 6.0); (i_69051 = (i_69051 + 1.0))) {
(void)({ const Value t146546 = self; ({ const Value t146547[] = {add(X_69048, Value((i_69051 * 0.15))), Value((0.5 - (0.015 * i_69051))), d_69049, add(X_69048, Value((i_69051 * 0.17))), Value(0.95), d_69049, Value(0.015), c2_69050}; invoke(t146546, NM(778), SITE(100837), t146547, uint32_t(8)); }); });
} }
for (Walk t146548(listed({Value(0.5), Value(0.65), Value(0.8), Value(0.95)})); t146548.next();) { Value y_69052 = t146548.now();
{
(void)({ const Value t146549 = self; ({ const Value t146550[] = {X_69048, y_69052, d_69049, add(X_69048, Value(0.88)), y_69052, d_69049, Value(0.018), c2_69050}; invoke(t146549, NM(778), SITE(100838), t146550, uint32_t(8)); }); });
(void)({ const Value t146551 = self; ({ const Value t146552[] = {X_69048, y_69052, add(d_69049, Value(0.5)), add(X_69048, Value(0.88)), y_69052, add(d_69049, Value(0.5)), Value(0.018), ({ const Value t146553[] = {c2_69050, Value(0.8)}; call(G.dim_2106, undefined, t146553, uint32_t(2)); })}; invoke(t146551, NM(778), SITE(100839), t146552, uint32_t(8)); }); });
}
}
(void)({ const Value t146554 = self; ({ const Value t146555[] = {X_69048, Value(0.22), d_69049, add(X_69048, Value(0.85)), Value(0.22), d_69049, Value(0.025), c2_69050}; invoke(t146554, NM(778), SITE(100840), t146555, uint32_t(8)); }); });
(void)({ const Value t146556 = self; ({ const Value t146557[] = {X_69048, Value(0.22), d_69049, add(X_69048, Value(0.1)), Value(0.5), d_69049, Value(0.025), c2_69050}; invoke(t146556, NM(778), SITE(100841), t146557, uint32_t(8)); }); });
(void)({ const Value t146558 = self; ({ const Value t146559[] = {Value((num(X_69048) - 0.22)), Value(1.0), d_69049, X_69048, Value(0.92), d_69049, Value(0.03), listed({Value(160.0), Value(62.0), Value(50.0)})}; invoke(t146558, NM(778), SITE(100842), t146559, uint32_t(8)); }); });
for (Walk t146560(listed({Value(0.05), Value(0.8)})); t146560.next();) { Value q2_69053 = t146560.now();
(void)({ const Value t146561 = self; ({ const Value t146562[] = {add(X_69048, q2_69053), Value(0.07), Value(0.07), d_69049, get(G.C2_2107, NM(939), SITE(100843))}; invoke(t146561, NM(262), SITE(100844), t146562, uint32_t(5)); }); });
}
return undefined;
}
// cart 60251
Value w11010(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_69317 = c[0]; Value d_69318 = c[1]; Value t147068 = c[2]; if (t147068.undef()) t147068 = listed({Value(184.0), Value(160.0), Value(104.0)}); Value load_69319 = t147068; 
(void)({ const Value t147069 = self; ({ const Value t147070[] = {add(X_69317, Value(2.0)), d_69318}; invoke(t147069, NM(54), SITE(101073), t147070, uint32_t(2)); }); });
Value D10_69320 = add(d_69318, Value(1.5)); Value w_69321 = listed({Value(122.0), Value(88.0), Value(58.0)});
(void)({ const Value t147071 = self; ({ const Value t147072[] = {X_69317, add(X_69317, Value(2.9)), add(d_69318, Value(0.1)), Value((num(D10_69320) - 0.1)), Value(0.92), Value(1.02), w_69321}; invoke(t147071, NM(113), SITE(101074), t147072, uint32_t(7)); }); });
for (Walk t147073(listed({add(d_69318, Value(0.12)), Value((num(D10_69320) - 0.12))})); t147073.next();) { Value e_69322 = t147073.now();
{
(void)({ const Value t147074 = self; ({ const Value t147075[] = {X_69317, Value(1.42), e_69322, add(X_69317, Value(2.9)), Value(1.42), e_69322, Value(0.07), w_69321}; invoke(t147074, NM(778), SITE(101075), t147075, uint32_t(8)); }); });
{ double i_69323 = 0.0;
for (; (i_69323 < 6.0); (i_69323 = (i_69323 + 1.0))) {
(void)({ const Value t147077 = self; ({ const Value t147078[] = {({ Value t147079 = add(X_69317, Value(0.1)); add(t147079, Value((i_69323 * 0.54))); }), e_69322, Value(1.02), Value(1.45), Value(0.05), ({ const Value t147080[] = {w_69321, Value(0.9)}; call(G.dim_2106, undefined, t147080, uint32_t(2)); })}; invoke(t147077, NM(498), SITE(101076), t147078, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t147081 = self; ({ const Value t147082[] = {add(X_69317, Value(2.9)), Value(0.95), add(d_69318, Value(0.5)), add(X_69317, Value(5.2)), Value(0.16), add(d_69318, Value(0.72)), Value(0.1), w_69321}; invoke(t147081, NM(778), SITE(101077), t147082, uint32_t(8)); }); });
(void)({ const Value t147083 = self; ({ const Value t147084[] = {add(X_69317, Value(2.9)), Value(0.95), Value((num(D10_69320) - 0.5)), add(X_69317, Value(5.2)), Value(0.16), Value((num(D10_69320) - 0.72)), Value(0.1), ({ const Value t147085[] = {w_69321, Value(0.9)}; call(G.dim_2106, undefined, t147085, uint32_t(2)); })}; invoke(t147083, NM(778), SITE(101078), t147084, uint32_t(8)); }); });
(void)({ const Value t147086 = self; ({ const Value t147087[] = {add(X_69317, Value(5.1)), Value(0.14), add(d_69318, Value(0.1)), add(X_69317, Value(5.22)), Value(0.14), Value((num(D10_69320) - 0.1)), Value(0.1), ({ const Value t147088[] = {w_69321, Value(1.1)}; call(G.dim_2106, undefined, t147088, uint32_t(2)); })}; invoke(t147086, NM(778), SITE(101079), t147087, uint32_t(8)); }); });
for (Walk t147089(listed({d_69318, D10_69320})); t147089.next();) { Value e_69324 = t147089.now();
{
{ double i_69325 = 0.0;
for (; (i_69325 < 10.0); (i_69325 = (i_69325 + 1.0))) {
{
double a2_69326 = (((i_69325 / 10.0) * M_PI) * 2.0); double b_69327 = (a2_69326 + (M_PI / 5.0)); double r_69328 = 0.74;
(void)({ const Value t147091 = self; ({ const Value t147092[] = {add(add(X_69317, Value(1.4)), Value((std::cos(a2_69326) * r_69328))), Value((0.72 + (std::sin(a2_69326) * r_69328))), e_69324, add(add(X_69317, Value(1.4)), Value((std::cos(b_69327) * r_69328))), Value((0.72 + (std::sin(b_69327) * r_69328))), e_69324, Value(0.1), ({ const Value t147093[] = {listed({Value(112.0), Value(78.0), Value(52.0)}), Value(0.9)}; call(G.dim_2106, undefined, t147093, uint32_t(2)); })}; invoke(t147091, NM(778), SITE(101080), t147092, uint32_t(8)); }); });
if ((i_69325 < 5.0)) {
(void)({ const Value t147094 = self; ({ const Value t147095[] = {Value((num(add(X_69317, Value(1.4))) - (std::cos(a2_69326) * r_69328))), Value((0.74 - (std::sin(a2_69326) * r_69328))), e_69324, add(add(X_69317, Value(1.4)), Value((std::cos(a2_69326) * r_69328))), Value((0.74 + (std::sin(a2_69326) * r_69328))), e_69324, Value(0.05), listed({Value(150.0), Value(66.0), Value(50.0)})}; invoke(t147094, NM(778), SITE(101081), t147095, uint32_t(8)); }); });
}
}
} }
(void)({ const Value t147096 = self; ({ const Value t147097[] = {add(X_69317, Value(1.4)), Value(0.74), Value(0.13), Value((num(e_69324) - 0.03)), listed({Value(188.0), Value(150.0), Value(74.0)})}; invoke(t147096, NM(262), SITE(101082), t147097, uint32_t(5)); }); });
}
}
if (truthy(load_69319)) {
{
(void)({ const Value t147098 = self; ({ const Value t147099[] = {add(X_69317, Value(0.9)), Value(1.45), add(d_69318, Value(0.75)), Value(0.72), load_69319, Value(0.8)}; invoke(t147098, NM(621), SITE(101083), t147099, uint32_t(6)); }); });
(void)({ const Value t147100 = self; ({ const Value t147101[] = {add(X_69317, Value(1.95)), Value(1.5), add(d_69318, Value(0.75)), Value(0.78), ({ const Value t147102[] = {load_69319, Value(1.05)}; call(G.dim_2106, undefined, t147102, uint32_t(2)); }), Value(0.8)}; invoke(t147100, NM(621), SITE(101084), t147101, uint32_t(6)); }); });
}
}
return undefined;
}
// function 60658
Value w11060(const Call& c) { (void)c;   const Value B13_69645 = c.fn->held_()[0]; const Value K2_69524 = c.fn->held_()[1];  Value X_69646 = c[0]; Value i_69647 = c[1]; Value h4_69648 = c[2]; 
if (less(add(X_69646, Value(7.0)), B13_69645, 0)) {
(void)({ const Value t147713 = K2_69524; ({ const Value t147714[] = {add(X_69646, Value(0.8)), Value(0.9), (less(call(h4_69648, undefined, nullptr, uint32_t(0)), Value(0.6), 0) ? listed({Value(184.0), Value(160.0), Value(104.0)}) : listed({Value(118.0), Value(136.0), Value(74.0)}))}; invoke(t147713, NM(1080), SITE(101339), t147714, uint32_t(3)); }); });
}
return undefined;
}
// function 68108
Value w11238(const Call& c) { Globals& G = *now_; (void)c;   const Value d_70797 = c.fn->held_()[0]; const Value i_70782 = c.fn->held_()[1]; const double deep4_70802 = num(c.fn->held_()[2]); const double h4_70791 = num(c.fn->held_()[3]);  const Value t150999 = listOf(c[0]); Value x_70814 = element(t150999, 0.0); Value y_70815 = element(t150999, 1.0); Value e_70816 = c[1]; 
return listed({add(x_70814, Value(({ double t151001 = (num(d_70797) * 4.0); (t151001 * (num(({ const Value t151000[] = {get(i_70782, NM(137), SITE(103177)), e_70816, add(d_70797, Value(11.0))}; call(G.hash_264, undefined, t151000, uint32_t(3)); })) - 0.5)); }))), Value(Jmax((num(y_70815) - ((deep4_70802 * (0.25 + (0.9 * num(({ const Value t151002[] = {get(i_70782, NM(137), SITE(103178)), e_70816, add(d_70797, Value(12.0))}; call(G.hash_264, undefined, t151002, uint32_t(3)); }))))) * (0.3 + ((0.7 * Jmax(0.0, num(y_70815))) / h4_70791)))), Jmin(num(y_70815), (-20.0))))});
}
// open3 69273
Value w11372(const Call& c) { Globals& G = *now_; (void)c;     Value e_71521 = c[0]; 
return ({ const Value t152685 = ({ const Value t152683[] = {e_71521}; call(G.warm5_2307, undefined, t152683, uint32_t(1)); }); !truthy(t152685) ? t152685 : ({ const Value t152684[] = {e_71521}; call(G.day2_2308, undefined, t152684, uint32_t(1)); }); });
}
// hexed 70449
Value w11484(const Call& c) { (void)c;     Value h4_71958 = c[0]; 
return ({ const Value t153608 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t153609[] = {Value(function(w11485, "", 1, {h4_71958}, 2))}; invoke(t153608, NM(16), SITE(104825), t153609, uint32_t(1)); }); });
}
// flick 70544
Value w11502(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72035 = c[0]; Value id_72036 = c[1]; 
if (less(({ const Value t153761[] = {id_72036, Value(3.0)}; call(G.hash_264, undefined, t153761, uint32_t(2)); }), Value(0.3), 3)) {
return Value(1.0);
}
double t_72037 = ({ double t153762 = (num(get(K2_72035, NM(154), SITE(104928))) * 1.1); (t153762 + (num(id_72036) * 7.0)); }); double n3_72038 = std::floor((t_72037 * 9.0));
return Value(((less(({ const Value t153763[] = {id_72036, Value(5.0), Value((t_72037 * 0.4))}; call(G.noise_265, undefined, t153763, uint32_t(3)); }), Value(0.12), 1) && less(({ const Value t153764[] = {id_72036, Value(6.0), Value(n3_72038)}; call(G.hash_264, undefined, t153764, uint32_t(3)); }), Value(0.4), 0)) ? 0.2 : 1.0));
}
// headframe 71226
Value w11549(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72257 = c[0]; Value i_72258 = c[1]; Value T6_72259 = c[2]; 
const Value t154260 = T6_72259; needObject(t154260); Value r_72260 = get(t154260, NM(158), SITE(105166)); Value P15_72261 = ({ const Value t154261[] = {K2_72257, get(T6_72259, NM(114), SITE(105167)), add(get(T6_72259, NM(8), SITE(105168)), Value(1.0)), get(T6_72259, NM(265), SITE(105169)), get(T6_72259, NM(49), SITE(105170)), Value((less(({ const Value t154262[] = {Value(1.0)}; call(r_72260, undefined, t154262, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_2359, undefined, t154261, uint32_t(6)); }); Value wood5_72262 = ({ const Value t154263 = T6_72259; ({ const Value t154264[] = {listed({Value(122.0), Value(98.0), Value(78.0)})}; invoke(t154263, NM(270), SITE(105171), t154264, uint32_t(1)); }); }); Value rust2_72263 = ({ const Value t154265 = T6_72259; ({ const Value t154266[] = {listed({Value(146.0), Value(86.0), Value(60.0)})}; invoke(t154265, NM(270), SITE(105172), t154266, uint32_t(1)); }); });
(void)({ const double t154267 = 0.9; set(get(K2_72257, NM(160), SITE(105173)), NM(183), Value(t154267), SITE(105174)); t154267; });
for (Walk t154268(listed({listed({Value((-34.0)), Value(46.0), Value(9.0)}), listed({Value((-60.0)), Value(30.0), Value(6.0)})})); t154268.next();) { const Value t154269 = listOf(t154268.now()); Value a2_72264 = element(t154269, 0.0); Value w_72265 = element(t154269, 1.0); Value h4_72266 = element(t154269, 2.0);
(void)({ const Value t154270 = P15_72261; ({ const Value t154271[] = {listed({listed({Value((num(a2_72264) - (num(w_72265) / 2.0))), Value((-1.0))}), listed({Value((num(a2_72264) - (num(w_72265) * 0.1))), h4_72266}), listed({add(a2_72264, Value((num(w_72265) * 0.12))), Value((num(h4_72266) * 0.96))}), listed({add(a2_72264, Value((num(w_72265) / 2.0))), Value((-1.0))})}), ({ const Value t154272 = T6_72259; ({ const Value t154273[] = {(less(({ const Value t154274[] = {Value(2.0)}; call(r_72260, undefined, t154274, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(204.0), Value(176.0), Value(118.0)}) : listed({Value(178.0), Value(152.0), Value(128.0)}))}; invoke(t154272, NM(270), SITE(105175), t154273, uint32_t(1)); }); })}; invoke(t154270, NM(275), SITE(105176), t154271, uint32_t(2)); }); });
}
(void)({ const Value t154275 = P15_72261; ({ const Value t154276[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-1.0)), Value(15.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(1.0), Value(15.0)})}), listed({listed({Value(1.0), Value(15.0)}), listed({Value(12.0), Value(0.0)})}), listed({listed({Value((-2.4)), Value(4.6)}), listed({Value(2.4), Value(4.6)})}), listed({listed({Value((-1.8)), Value(9.0)}), listed({Value(1.8), Value(9.0)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(2.4), Value(4.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value((-2.4)), Value(4.6)})}), listed({listed({Value((-2.4)), Value(4.6)}), listed({Value(1.8), Value(9.0)})}), listed({listed({Value(2.4), Value(4.6)}), listed({Value((-1.8)), Value(9.0)})}), listed({listed({Value(2.3), Value(9.0)}), listed({Value(5.4), Value(9.0)})})}), ({ const Value t154277 = T6_72259; ({ const Value t154278[] = {listed({Value(110.0), Value(88.0), Value(70.0)})}; invoke(t154277, NM(270), SITE(105177), t154278, uint32_t(1)); }); }), Value(Jmax(1.0, (0.34 * num(get(T6_72259, NM(265), SITE(105178))))))}; invoke(t154275, NM(276), SITE(105179), t154276, uint32_t(3)); }); });
(void)({ const Value t154279 = P15_72261; ({ const Value t154280[] = {Value(0.0), Value(15.6), Value(1.5), null, Value(true)}; invoke(t154279, NM(262), SITE(105180), t154280, uint32_t(5)); }); });
(void)({ const Value t154281 = P15_72261; ({ const Value t154282[] = {listed({listed({listed({Value((-1.5)), Value(15.6)}), listed({Value(1.5), Value(15.6)})}), listed({listed({Value(0.0), Value(14.1)}), listed({Value(0.0), Value(17.1)})})})}; invoke(t154281, NM(276), SITE(105181), t154282, uint32_t(1)); }); });
(void)({ const Value t154283 = P15_72261; ({ const Value t154284[] = {Value((-14.0)), Value(0.0), Value(7.0), Value(5.4), wood5_72262}; invoke(t154283, NM(113), SITE(105182), t154284, uint32_t(5)); }); });
(void)({ const Value t154285 = P15_72261; ({ const Value t154286[] = {listed({listed({Value((-14.4)), Value(5.4)}), listed({Value((-14.4)), Value(7.6)}), listed({Value((-6.6)), Value(5.4)})}), rust2_72263}; invoke(t154285, NM(275), SITE(105183), t154286, uint32_t(2)); }); });
(void)({ const Value t154287 = P15_72261; ({ const Value t154288[] = {listed({listed({listed({Value((-7.0)), Value(5.8)}), listed({Value((-1.4)), Value(9.4)})}), listed({listed({Value((-7.0)), Value(5.0)}), listed({Value((-1.6)), Value(8.6)})})})}; invoke(t154287, NM(276), SITE(105184), t154288, uint32_t(1)); }); });
(void)({ const Value t154289 = P15_72261; ({ const Value t154290[] = {Value(14.0), Value(0.0), Value(9.0), Value(3.4), rust2_72263}; invoke(t154289, NM(113), SITE(105185), t154290, uint32_t(5)); }); });
(void)({ const Value t154291 = P15_72261; ({ const Value t154292[] = {listed({listed({Value(13.6), Value(3.4)}), listed({Value(18.5), Value(5.6)}), listed({Value(23.4), Value(3.4)})}), ({ const Value t154293 = T6_72259; ({ const Value t154294[] = {listed({Value(118.0), Value(92.0), Value(78.0)})}; invoke(t154293, NM(270), SITE(105186), t154294, uint32_t(1)); }); })}; invoke(t154291, NM(275), SITE(105187), t154292, uint32_t(2)); }); });
(void)({ const Value t154295 = P15_72261; ({ const Value t154296[] = {Value(16.0), Value(0.6), Value(1.4), Value(1.5), ({ const Value t154297 = T6_72259; ({ const Value t154298[] = {listed({Value(48.0), Value(42.0), Value(40.0)})}; invoke(t154297, NM(270), SITE(105188), t154298, uint32_t(1)); }); })}; invoke(t154295, NM(113), SITE(105189), t154296, uint32_t(5)); }); });
(void)({ const Value t154299 = T6_72259; ({ const Value t154300[] = {Value(0.0), Value(17.4), Value(0.5)}; invoke(t154299, NM(24), SITE(105190), t154300, uint32_t(3)); }); });
return undefined;
}
// q2 71342
Value f11554(double a2_72344, double b_72345, double big4_72342) { 
return listed({Value((a2_72344 * big4_72342)), Value((b_72345 * big4_72342))});
}
// function 72345
Value w11676(const Call& c) { (void)c;   const double lean5_73004 = num(c.fn->held_()[0]); const double y_73011 = num(c.fn->held_()[1]);  const Value t156426 = listOf(c[0]); Value a2_73012 = element(t156426, 0.0); Value b_73013 = element(t156426, 1.0); 
return listed({add(a2_73012, Value((lean5_73004 * y_73011))), b_73013});
}
// species 73372
Value w11739(const Call& c) { (void)c;     Value r_73205 = c[0]; 
return (less(r_73205, Value(0.7), 0) ? listed({TX(7943), Value(0.8), Value(2.0)}) : (less(r_73205, Value(0.84), 0) ? listed({TX(8124), Value(2.4), Value(4.4)}) : listed({TX(124), Value(0.6), Value(2.6)})));
}
// golfcourse 74663
Value w11837(const Call& c) { Globals& G = *now_; (void)c;     Value K2_73718 = c[0]; Value i_73719 = c[1]; Value T6_73720 = c[2]; 
Value P15_73721 = ({ const Value t157871[] = {K2_73718, T6_73720}; call(G.kit3_2511, undefined, t157871, uint32_t(2)); }); Value q2_73722 = ({ const Value t157872 = K2_73718; ({ const Value t157873[] = {listed({Value(104.0), Value(148.0), Value(66.0)}), Value(0.8)}; invoke(t157872, NM(310), SITE(107382), t157873, uint32_t(2)); }); });
(void)({ const Value t157874 = P15_73721; ({ const Value t157875[] = {listed({listed({Value((-52.0)), Value((-3.0))}), listed({Value((-40.0)), Value(0.8)}), listed({Value((-14.0)), Value(2.2)}), listed({Value(18.0), Value(1.6)}), listed({Value(46.0), Value(0.8)}), listed({Value(56.0), Value((-3.0))})}), q2_73722}; invoke(t157874, NM(275), SITE(107383), t157875, uint32_t(2)); }); });
(void)({ const Value t157876 = P15_73721; ({ const Value t157877[] = {listed({listed({Value((-30.0)), Value(0.7)}), listed({Value((-24.0)), Value(1.7)}), listed({Value((-12.0)), Value(1.8)}), listed({Value((-8.0)), Value(0.9)}), listed({Value((-18.0)), Value(0.3)})}), listed({Value(226.0), Value(206.0), Value(168.0)}), Value(false)}; invoke(t157876, NM(275), SITE(107384), t157877, uint32_t(3)); }); });
(void)({ const Value t157878 = P15_73721; ({ const Value t157879[] = {listed({listed({Value(14.0), Value(0.3)}), listed({Value(18.0), Value(1.0)}), listed({Value(34.0), Value(0.9)}), listed({Value(38.0), Value(0.2)})}), ({ const Value t157880 = K2_73718; ({ const Value t157881[] = {({ const Value t157882 = K2_73718; ({ const Value t157883[] = {get(get(K2_73718, NM(192), SITE(107385)), NM(303), SITE(107386)), get(get(K2_73718, NM(192), SITE(107387)), NM(79), SITE(107388)), Value(0.45)}; invoke(t157882, NM(264), SITE(107389), t157883, uint32_t(3)); }); })}; invoke(t157880, NM(263), SITE(107390), t157881, uint32_t(1)); }); }), Value(false)}; invoke(t157878, NM(275), SITE(107391), t157879, uint32_t(3)); }); });
(void)({ const Value t157884 = P15_73721; ({ const Value t157885[] = {listed({listed({listed({Value(2.0), Value(1.8)}), listed({Value(2.0), Value(4.6)})})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(1.0)}; invoke(t157884, NM(276), SITE(107392), t157885, uint32_t(3)); }); });
(void)({ const Value t157886 = P15_73721; ({ const Value t157887[] = {listed({listed({Value(2.0), Value(4.6)}), listed({Value(3.5), Value(4.2)}), listed({Value(2.0), Value(3.8)})}), listed({Value(206.0), Value(60.0), Value(48.0)})}; invoke(t157886, NM(275), SITE(107393), t157887, uint32_t(2)); }); });
for (Walk t157888(listed({Value((-44.0)), Value((-37.0)), Value(42.0), Value(48.0), Value(26.0)})); t157888.next();) { Value a2_73723 = t157888.now();
(void)({ const Value t157889[] = {P15_73721, a2_73723, Value(0.0), Value((9.0 + double(i32(num(a2_73723)) & i32(3.0)))), Value(double(i32(num(a2_73723)) & i32(15.0)))}; call(G.palm2_2237, undefined, t157889, uint32_t(5)); });
}
(void)({ const Value t157890 = P15_73721; ({ const Value t157891[] = {Value((-34.0)), Value(0.6), Value(5.0), TX(91), Value(2.0)}; invoke(t157890, NM(291), SITE(107394), t157891, uint32_t(5)); }); });
(void)({ const Value t157892 = P15_73721; ({ const Value t157893[] = {Value(46.0), Value(0.0), Value(22.0), Value(3.4), Value(2.4), listed({Value(222.0), Value(196.0), Value(160.0)}), listed({Value(166.0), Value(106.0), Value(82.0)}), Value(2.0)}; invoke(t157892, NM(96), SITE(107395), t157893, uint32_t(8)); }); });
(void)({ const Value t157894 = P15_73721; ({ const Value t157895[] = {Value(48.0), Value(0.8), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(2.6), Value(1.8), get(i_73719, NM(137), SITE(107396)), made(SHAPE(500), {Value(1.0)})}; invoke(t157894, NM(284), SITE(107397), t157895, uint32_t(10)); }); });
(void)({ const Value t157896[] = {K2_73718, i_73719, Value((num(get(i_73719, NM(139), SITE(107398))) - 1.0)), listed({listed({Value((-2.0)), made(SHAPE(4), {TX(979), Value(1.0)})}), listed({Value(0.4), made(SHAPE(260), {Value((-1.0))})}), listed({Value(4.6), made(SHAPE(1862), {Value((-1.0)), Value(1.0)})})})}; call(G.people3_2517, undefined, t157896, uint32_t(4)); });
if (truthy(({ const Value t157897[] = {K2_73718}; call(G.day6_2512, undefined, t157897, uint32_t(1)); }))) {
for (Walk t157898(listed({Value((-7.0)), Value(9.0)})); t157898.next();) { Value a2_73724 = t157898.now();
{
(void)({ const Value t157899 = P15_73721; ({ const Value t157900[] = {Value((num(a2_73724) - 1.1)), Value(0.5), Value(2.2), Value(0.7), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t157899, NM(113), SITE(107399), t157900, uint32_t(5)); }); });
(void)({ const Value t157901 = P15_73721; ({ const Value t157902[] = {listed({listed({listed({Value((num(a2_73724) - 0.8)), Value(1.2)}), listed({Value((num(a2_73724) - 0.7)), Value(2.1)})}), listed({listed({add(a2_73724, Value(0.8)), Value(1.2)}), listed({add(a2_73724, Value(0.7)), Value(2.1)})})}), get(P15_73721, NM(269), SITE(107400)), Value(1.0)}; invoke(t157901, NM(276), SITE(107401), t157902, uint32_t(3)); }); });
(void)({ const Value t157903 = P15_73721; ({ const Value t157904[] = {Value((num(a2_73724) - 1.1)), Value(2.1), Value(2.2), Value(0.15), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t157903, NM(113), SITE(107402), t157904, uint32_t(5)); }); });
for (Walk t157905(listed({Value((-0.7)), Value(0.7)})); t157905.next();) { Value b_73725 = t157905.now();
(void)({ const Value t157906 = P15_73721; ({ const Value t157907[] = {add(a2_73724, b_73725), Value(0.3), Value(0.28), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t157906, NM(262), SITE(107403), t157907, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// species 77972
Value w12152(const Call& c) { (void)c;     Value r_75560 = c[0]; 
return (less(r_75560, Value(0.3), 0) ? listed({TX(7163), Value(4.0), Value(11.0)}) : (less(r_75560, Value(0.46), 0) ? listed({TX(8306), Value(2.4), Value(4.6)}) : (less(r_75560, Value(0.66), 0) ? listed({TX(8124), Value(3.0), Value(6.5)}) : (less(r_75560, Value(0.82), 0) ? listed({TX(7945), Value(0.7), Value(1.6)}) : listed({TX(7943), Value(1.0), Value(2.2)})))));
}
// function 78170
Value w12157(const Call& c) { (void)c;      
return Value(0.0);
}
// sausage 78402
Value w12202(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t163050[] = {Value(5.0), Value(function(w12203, "", 1, {}, 2))}; call(G.set6_2586, undefined, t163050, uint32_t(2)); });
}
// shirtOf 78694
Value w12240(const Call& c) { Globals& G = *now_; (void)c;     Value K2_75937 = c[0]; Value i_75938 = c[1]; 
return ({ Value t163222 = G.CLOTH4_2632; element(t163222, double(i32((num(({ const Value t163221[] = {i_75938, Value(501.0)}; call(G.hash_264, undefined, t163221, uint32_t(2)); })) * 8.0)) | i32(0.0))); });
}
// function 79000
Value w12307(const Call& c) { (void)c;   const Value K2_76229 = c.fn->held_()[0]; const Value q2_76230 = c.fn->held_()[1];   
(void)({ const Value t163818 = K2_76229; ({ const Value t163819[] = {add(get(q2_76230, NM(78), SITE(110937)), Value(7.0)), get(q2_76230, NM(139), SITE(110938)), ({ Obj* t163820 = object(4); copyInto(t163820, ({ const Value t163821 = K2_76229; ({ const Value t163822[] = {get(q2_76230, NM(141), SITE(110939))}; invoke(t163821, NM(379), SITE(110940), t163822, uint32_t(1)); }); })); t163820->put(NM(164), Value(0.74)); t163820->put(NM(58), TX(1293)); t163820->put(NM(145), Value((-1.0))); Value{t163820}; })}; invoke(t163818, NM(157), SITE(110941), t163819, uint32_t(3)); }); });
return undefined;
}
// bigfive 79184
Value w12330(const Call& c) { (void)c;     Value K2_76350 = c[0]; Value q2_76351 = c[1]; Value T6_76352 = c[2]; 
Value l_76353 = ({ Value t164304 = listed({listed({TX(1508), Value(1.0)}), listed({TX(1695), Value(1.0)}), listed({TX(1696), Value(3.0)}), listed({TX(1235), Value(2.0)}), listed({TX(8349), Value(2.0)})}); element(t164304, double(i32((num(({ const Value t164302 = T6_76352; ({ const Value t164303[] = {Value(1.0)}; invoke(t164302, NM(158), SITE(111241), t164303, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); });
(void)({ Value t164306 = ({ Obj* t164305 = object(2); copyInto(t164305, q2_76351); t164305->put(NM(139), Value(Jmax(num(get(q2_76351, NM(139), SITE(111242))), 41.0))); Value{t164305}; }); Value t164307 = element(l_76353, 0.0); Value t164308 = element(l_76353, 1.0); f2924(K2_76350, t164306, T6_76352, t164307, t164308, 9.0, made(SHAPE(1963), {Value(0.0), Value(1.0)})); });
return undefined;
}
// function 81623
Value w12609(const Call& c) { (void)c;     const Value t167791 = listOf(c[0]); Value x_77616 = element(t167791, 0.0); Value y_77617 = element(t167791, 1.0); 
return glue({TX(264), Value((num(x_77616) - 0.17)), TX(235), Value((num(y_77617) - 0.62)), TX(1733), Value((num(y_77617) - 0.24)), TX(480), x_77616, TX(235), Value((num(y_77617) - 0.1)), TX(235), add(x_77616, Value(0.17)), TX(235), Value((num(y_77617) - 0.24)), TX(1733), Value((num(y_77617) - 0.62)), TX(8429), add(x_77616, Value(0.12)), TX(235), y_77617, TX(8430), add(x_77616, Value(0.12)), TX(235), add(y_77617, Value(0.01)), TX(3972)});
}
// function 82595
Value w12643(const Call& c) { (void)c;   Box* j_77928 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_77931 = c[0]; 
return Value(function(w12644, "", 2, {q2_77931, Value(reinterpret_cast<uint64_t>(j_77928), 0)}, 2));
}
// buffalojam 83314
Value w12698(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78472 = c[0]; Value q2_78473 = c[1]; Value T6_78474 = c[2]; 
double dir_78475 = (less(({ const Value t170340 = T6_78474; ({ const Value t170341[] = {Value(1.0)}; invoke(t170340, NM(158), SITE(115103), t170341, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_78476 = (Jmod(({ double t170344 = (num(get(K2_78472, NM(154), SITE(115104))) * 0.7); (t170344 + (num(({ const Value t170342 = T6_78474; ({ const Value t170343[] = {Value(2.0)}; invoke(t170342, NM(158), SITE(115105), t170343, uint32_t(1)); }); })) * 50.0)); }), 60.0) - 22.0);
{ double j_78477 = 6.0;
for (; (j_78477 >= 0.0); (j_78477 = (j_78477 - 1.0))) {
(void)({ const Value t170346 = K2_78472; ({ const Value t170347[] = {TX(1463), ({ Value t170351 = get(q2_78473, NM(78), SITE(115106)); add(t170351, Value((dir_78475 * ({ double t170350 = (u_78476 - (j_78477 * 2.7)); (t170350 + (0.5 * num(({ const Value t170348 = T6_78474; ({ const Value t170349[] = {Value((5.0 + j_78477))}; invoke(t170348, NM(158), SITE(115107), t170349, uint32_t(1)); }); })))); })))); }), Value(({ Value t170352 = get(q2_78473, NM(139), SITE(115108)); (num(t170352) - (0.5 * Jmod(j_78477, 2.0))); })), made(SHAPE(1998), {Value(dir_78475), Value(((u_78476 * 1.7) + (j_78477 * 1.3))), ((Jmod(j_78477, 4.0) == 3.0) ? TX(8469) : TX(8470)), Value(({ double t170353 = (num(get(K2_78472, NM(154), SITE(115109))) * 1.5); (t170353 + j_78477); })), TX(8460)})}; invoke(t170346, NM(1114), SITE(115110), t170347, uint32_t(4)); }); });
} }
(void)({ const Value t170354[] = {K2_78472, add(get(q2_78473, NM(78), SITE(115111)), Value((dir_78475 * (u_78476 - 21.0)))), get(q2_78473, NM(139), SITE(115112)), get(q2_78473, NM(141), SITE(115113)), made(SHAPE(1999), {Value((num(get(K2_78472, NM(154), SITE(115114))) * 3.0)), Value(dir_78475), Value(0.7), TX(1293)})}; call(G.farmer_2756, undefined, t170354, uint32_t(5)); });
return undefined;
}
// fumaroles 84863
Value w12777(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79013 = c[0]; Value i_79014 = c[1]; Value T6_79015 = c[2]; 
Value P15_79016 = ({ const Value t171869[] = {K2_79013, T6_79015, Value(1.0), Value(2.0)}; call(G.P0_2783, undefined, t171869, uint32_t(4)); }); const Value t171870 = T6_79015; needObject(t171870); Value r_79017 = get(t171870, NM(158), SITE(116081)); const Value t171871 = K2_79013; needObject(t171871); Value c2_79018 = get(t171871, NM(160), SITE(116082)); Value L5_79019 = get(t171871, NM(192), SITE(116083)); Value time_79020 = get(t171871, NM(154), SITE(116084));
(void)({ const Value t171872 = P15_79016; ({ const Value t171873[] = {listed({listed({Value((-30.0)), Value(0.0)}), listed({Value((-26.0)), Value(2.4)}), listed({Value((-17.0)), Value(3.4)}), listed({Value((-9.0)), Value(2.4)}), listed({Value((-2.0)), Value(4.6)}), listed({Value(8.0), Value(5.4)}), listed({Value(15.0), Value(3.4)}), listed({Value(24.0), Value(3.6)}), listed({Value(31.0), Value(0.0)})}), ({ const Value t171874 = T6_79015; ({ const Value t171875[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t171874, NM(270), SITE(116085), t171875, uint32_t(1)); }); })}; invoke(t171872, NM(275), SITE(116086), t171873, uint32_t(2)); }); });
{ double e_79021 = 0.0;
for (; (e_79021 < 7.0); (e_79021 = (e_79021 + 1.0))) {
(void)({ const Value t171877 = P15_79016; ({ const Value t171878[] = {({ const Value t171879[] = {({ Value t171880 = get(i_79014, NM(137), SITE(116087)); add(t171880, Value(e_79021)); }), Value(({ double t171882 = ((-21.0) + (e_79021 * 7.0)); (t171882 + (2.0 * num(({ const Value t171881[] = {Value(e_79021)}; call(r_79017, undefined, t171881, uint32_t(1)); })))); })), Value((1.4 + (1.8 * num(({ const Value t171883[] = {Value((10.0 + e_79021))}; call(r_79017, undefined, t171883, uint32_t(1)); }))))), Value(2.6), Value(0.8), Value(11.0), Value(0.4)}; call(G.blob2_2721, undefined, t171879, uint32_t(7)); }), ({ const Value t171884 = T6_79015; ({ const Value t171885[] = {(truthy(double(i32(e_79021) & i32(1.0))) ? listed({Value(206.0), Value(190.0), Value(92.0)}) : listed({Value(222.0), Value(212.0), Value(138.0)}))}; invoke(t171884, NM(270), SITE(116088), t171885, uint32_t(1)); }); }), Value(false)}; invoke(t171877, NM(275), SITE(116089), t171878, uint32_t(3)); }); });
} }
{ double e_79022 = 0.0;
for (; (e_79022 < 14.0); (e_79022 = (e_79022 + 1.0))) {
{
double a2_79023 = ({ double t171888 = ((-30.0) + (e_79022 * 4.6)); (t171888 + (2.0 * num(({ const Value t171887[] = {Value((20.0 + e_79022))}; call(r_79017, undefined, t171887, uint32_t(1)); })))); }); double s2_79024 = (0.7 + (1.5 * num(({ const Value t171889[] = {Value((40.0 + e_79022))}; call(r_79017, undefined, t171889, uint32_t(1)); }))));
(void)({ const Value t171890 = P15_79016; ({ const Value t171891[] = {listed({listed({Value((a2_79023 - (s2_79024 * 1.3))), Value((-0.2))}), listed({Value((a2_79023 - (s2_79024 * 0.9))), Value((s2_79024 * 0.5))}), listed({Value((a2_79023 - (s2_79024 * 0.3))), Value((s2_79024 * (0.7 + (0.5 * num(({ const Value t171892[] = {Value((60.0 + e_79022))}; call(r_79017, undefined, t171892, uint32_t(1)); }))))))}), listed({Value((a2_79023 + (s2_79024 * 0.4))), Value((s2_79024 * 0.8))}), listed({Value((a2_79023 + (s2_79024 * 0.9))), Value((s2_79024 * 0.3))}), listed({Value((a2_79023 + (s2_79024 * 1.4))), Value((-0.2))})}), ({ const Value t171893 = T6_79015; ({ const Value t171894[] = {(truthy(double(i32(e_79022) & i32(1.0))) ? listed({Value(78.0), Value(74.0), Value(74.0)}) : listed({Value(96.0), Value(90.0), Value(86.0)}))}; invoke(t171893, NM(270), SITE(116090), t171894, uint32_t(1)); }); }), Value(false)}; invoke(t171890, NM(275), SITE(116091), t171891, uint32_t(3)); }); });
}
} }
{ double j_79025 = 0.0;
for (; (j_79025 < 4.0); (j_79025 = (j_79025 + 1.0))) {
{ double e_79026 = 0.0;
for (; (e_79026 < 7.0); (e_79026 = (e_79026 + 1.0))) {
{
Value u_79027 = ({ double t171897 = e_79026; f61(time_79020, 0.1, t171897, Value(7.0), Value((j_79025 * 0.13))); });
(void)({ Value t171910 = ({ const Value t171898 = P15_79016; ({ const Value t171899[] = {Value(({ double t171902 = ({ double t171900 = ((-20.0) + (j_79025 * 13.0)); (t171900 + ((9.0 * num(u_79027)) * num(u_79027))); }); (t171902 + (std::sin(({ double t171901 = (num(u_79027) * 6.0); (t171901 + j_79025); })) * 0.8)); }))}; invoke(t171898, NM(114), SITE(116092), t171899, uint32_t(1)); }); }); Value t171911 = ({ const Value t171903 = P15_79016; ({ const Value t171904[] = {Value((3.0 + (14.0 * num(u_79027))))}; invoke(t171903, NM(271), SITE(116093), t171904, uint32_t(1)); }); }); double t171912 = ({ double t171905 = (1.0 + (4.4 * num(u_79027))); (t171905 * num(get(T6_79015, NM(265), SITE(116094)))); }); Value t171913 = ({ const Value t171906 = K2_79013; ({ const Value t171907[] = {get(L5_79019, NM(303), SITE(116095)), G.WHITE16_2779, Value((0.3 + (0.4 * num(get(L5_79019, NM(293), SITE(116096))))))}; invoke(t171906, NM(264), SITE(116097), t171907, uint32_t(3)); }); }); double t171914 = ({ double t171909 = (0.55 * (1.0 - num(u_79027))); (t171909 * num(({ const Value t171908[] = {u_79027, Value(0.0), Value(0.08)}; call(G.ease_263, undefined, t171908, uint32_t(3)); }))); }); f69(c2_79018, t171910, t171911, t171912, t171913, Value(t171914), Value(e_79026)); });
}
} }
} }
return undefined;
}
// greattemple 84983
Value w12789(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79114 = c[0]; Value i_79115 = c[1]; Value T6_79116 = c[2]; 
const Value t172186 = T6_79116; needObject(t172186); Value r_79117 = get(t172186, NM(158), SITE(116249)); Value P15_79118 = ({ const Value t172187[] = {K2_79114, T6_79116}; call(G.P0_2783, undefined, t172187, uint32_t(2)); }); const Value t172188 = K2_79114; needObject(t172188); Value L5_79119 = get(t172188, NM(192), SITE(116250)); Value w_79120 = ({ const Value t172189 = T6_79116; ({ const Value t172190[] = {listed({Value(226.0), Value(220.0), Value(204.0)})}; invoke(t172189, NM(270), SITE(116251), t172190, uint32_t(1)); }); }); Value g_79121 = ({ const Value t172191 = T6_79116; ({ const Value t172192[] = {listed({Value(226.0), Value(180.0), Value(78.0)})}; invoke(t172191, NM(270), SITE(116252), t172192, uint32_t(1)); }); }); Value dk_79122 = ({ const Value t172193[] = {K2_79114, Value(0.5)}; call(G.shade6_2784, undefined, t172193, uint32_t(2)); }); double H6_79123 = (44.0 + (10.0 * num(({ const Value t172194[] = {Value(1.0)}; call(r_79117, undefined, t172194, uint32_t(1)); })))); double u_79124 = (H6_79123 / 52.0);
(void)({ const Value t172195 = P15_79118; ({ const Value t172196[] = {Value(((-46.0) * u_79124)), Value(0.0), Value((92.0 * u_79124)), Value(3.0), ({ const Value t172197 = T6_79116; ({ const Value t172198[] = {listed({Value(176.0), Value(116.0), Value(86.0)})}; invoke(t172197, NM(270), SITE(116253), t172198, uint32_t(1)); }); })}; invoke(t172195, NM(113), SITE(116254), t172196, uint32_t(5)); }); });
{ double e_79126 = 0.0;
for (; (e_79126 < 12.0); (e_79126 = (e_79126 + 1.0))) {
(void)({ const Value t172200 = P15_79118; ({ const Value t172201[] = {Value((((-45.0) + (e_79126 * 8.2)) * u_79124)), Value(3.0), Value(1.0), Value(1.4), ({ const Value t172202 = T6_79116; ({ const Value t172203[] = {listed({Value(176.0), Value(116.0), Value(86.0)})}; invoke(t172202, NM(270), SITE(116255), t172203, uint32_t(1)); }); }), Value(false)}; invoke(t172200, NM(113), SITE(116256), t172201, uint32_t(6)); }); });
} }
Value st6_79125 = listed({listed({Value(31.0), Value(0.0), Value(12.0)}), listed({Value(27.0), Value(12.0), Value(4.0)}), listed({Value(23.0), Value(16.0), Value(3.4)}), listed({Value(18.0), Value(19.4), Value(3.2)}), listed({Value(13.4), Value(22.6), Value(3.0)})});
for (Walk t172204(st6_79125); t172204.next();) { const Value t172205 = listOf(t172204.now()); Value a2_79127 = element(t172205, 0.0); Value y_79128 = element(t172205, 1.0); Value h4_79129 = element(t172205, 2.0);
{
(void)({ const Value t172206 = P15_79118; ({ const Value t172207[] = {Value(((-num(a2_79127)) * u_79124)), Value((num(y_79128) * u_79124)), Value(((2.0 * num(a2_79127)) * u_79124)), Value((num(h4_79129) * u_79124)), w_79120}; invoke(t172206, NM(113), SITE(116257), t172207, uint32_t(5)); }); });
(void)({ const Value t172208 = P15_79118; ({ const Value t172209[] = {listed({listed({listed({Value(((-num(a2_79127)) * u_79124)), Value((num(add(y_79128, h4_79129)) * u_79124))}), listed({Value((num(a2_79127) * u_79124)), Value((num(add(y_79128, h4_79129)) * u_79124))})})}), g_79121, Value(Jmax(1.0, (0.3 * num(get(T6_79116, NM(265), SITE(116258))))))}; invoke(t172208, NM(276), SITE(116259), t172209, uint32_t(3)); }); });
for (Walk t172210(listed({Value((-1.0)), Value(1.0)})); t172210.next();) { Value d_79130 = t172210.now();
(void)({ const Value t172211 = P15_79118; ({ const Value t172212[] = {listed({listed({Value(((num(d_79130) * num(a2_79127)) * u_79124)), Value((num(add(y_79128, h4_79129)) * u_79124))}), listed({Value(((num(d_79130) * (num(a2_79127) - 1.1)) * u_79124)), Value((num(add(add(y_79128, h4_79129), Value(3.4))) * u_79124))}), listed({Value(((num(d_79130) * (num(a2_79127) - 2.2)) * u_79124)), Value((num(add(y_79128, h4_79129)) * u_79124))})}), w_79120}; invoke(t172211, NM(275), SITE(116260), t172212, uint32_t(2)); }); });
}
}
}
for (Walk t172213(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t172213.next();) { Value a2_79131 = t172213.now();
{
(void)({ const Value t172214 = P15_79118; ({ const Value t172215[] = {listed({listed({Value(((num(a2_79131) - 5.0) * u_79124)), Value(0.0)}), listed({Value(((num(a2_79131) - 5.0) * u_79124)), Value((8.0 * u_79124))}), listed({Value((num(a2_79131) * u_79124)), Value(((truthy(a2_79131) ? 13.0 : 16.0) * u_79124))}), listed({Value((num(add(a2_79131, Value(5.0))) * u_79124)), Value((8.0 * u_79124))}), listed({Value((num(add(a2_79131, Value(5.0))) * u_79124)), Value(0.0)})}), w_79120}; invoke(t172214, NM(275), SITE(116261), t172215, uint32_t(2)); }); });
(void)({ const Value t172216 = P15_79118; ({ const Value t172217[] = {listed({listed({Value(((num(a2_79131) - 1.8) * u_79124)), Value(0.0)}), listed({Value(((num(a2_79131) - 1.8) * u_79124)), Value((4.4 * u_79124))}), listed({Value(((num(a2_79131) - 1.6) * u_79124)), Value((6.6 * u_79124)), Value((num(a2_79131) * u_79124)), Value((6.8 * u_79124))}), listed({Value((num(add(a2_79131, Value(1.6))) * u_79124)), Value((6.6 * u_79124)), Value((num(add(a2_79131, Value(1.8))) * u_79124)), Value((4.4 * u_79124))}), listed({Value((num(add(a2_79131, Value(1.8))) * u_79124)), Value(0.0)})}), dk_79122}; invoke(t172216, NM(522), SITE(116262), t172217, uint32_t(2)); }); });
}
}
(void)({ const Value t172218 = P15_79118; ({ const Value t172219[] = {listed({listed({Value(((-9.0) * u_79124)), Value((25.6 * u_79124))}), listed({Value(((-9.0) * u_79124)), Value((36.0 * u_79124)), Value(((-3.0) * u_79124)), Value((42.0 * u_79124))}), listed({Value(((-0.7) * u_79124)), Value((47.0 * u_79124))}), listed({Value(0.0), Value(H6_79123)}), listed({Value((0.7 * u_79124)), Value((47.0 * u_79124))}), listed({Value((3.0 * u_79124)), Value((42.0 * u_79124))}), listed({Value((9.0 * u_79124)), Value((36.0 * u_79124)), Value((9.0 * u_79124)), Value((25.6 * u_79124))})}), g_79121}; invoke(t172218, NM(522), SITE(116263), t172219, uint32_t(2)); }); });
(void)({ const Value t172220 = P15_79118; ({ const Value t172221[] = {({ const Value t172222 = listed({Value(28.0), Value(31.0), Value(34.0), Value(37.0), Value(40.0)}); ({ const Value t172223[] = {Value(function(w12790, "", 1, {Value(u_79124)}, 2))}; invoke(t172222, NM(16), SITE(116264), t172223, uint32_t(1)); }); }), ({ const Value t172224[] = {K2_79114, Value(0.22)}; call(G.shade6_2784, undefined, t172224, uint32_t(2)); }), Value(0.8)}; invoke(t172220, NM(276), SITE(116265), t172221, uint32_t(3)); }); });
if (less(get(L5_79119, NM(224), SITE(116266)), Value(0.01), 1)) {
{
(void)({ const Value t172225[] = {K2_79114, ({ const Value t172226 = P15_79118; ({ const Value t172227[] = {Value(0.0)}; invoke(t172226, NM(114), SITE(116267), t172227, uint32_t(1)); }); }), ({ const Value t172228 = P15_79118; ({ const Value t172229[] = {Value((24.0 * u_79124))}; invoke(t172228, NM(271), SITE(116268), t172229, uint32_t(1)); }); }), Value(((46.0 * u_79124) * num(get(T6_79116, NM(265), SITE(116269))))), listed({Value(255.0), Value(208.0), Value(124.0)}), Value((0.5 * num(get(L5_79119, NM(224), SITE(116270)))))}; call(G.glow3_2708, undefined, t172225, uint32_t(6)); });
(void)({ Value t172233 = get(K2_79114, NM(160), SITE(116273)); ({ const Value t172232 = ({ const Value t172230 = K2_79114; ({ const Value t172231[] = {listed({Value(255.0), Value(214.0), Value(132.0)}), Value((0.2 * num(get(L5_79119, NM(224), SITE(116271)))))}; invoke(t172230, NM(263), SITE(116272), t172231, uint32_t(2)); }); }); set(t172233, NM(27), t172232, SITE(116274)); t172232; }); });
(void)({ const Value t172234 = get(K2_79114, NM(160), SITE(116275)); ({ const Value t172235[] = {({ const Value t172236 = P15_79118; ({ const Value t172237[] = {Value(((-30.0) * u_79124))}; invoke(t172236, NM(114), SITE(116276), t172237, uint32_t(1)); }); }), ({ const Value t172238 = P15_79118; ({ const Value t172239[] = {Value((12.0 * u_79124))}; invoke(t172238, NM(271), SITE(116277), t172239, uint32_t(1)); }); }), Value(((60.0 * u_79124) * num(get(T6_79116, NM(265), SITE(116278))))), Value(((12.0 * u_79124) * num(get(T6_79116, NM(265), SITE(116279)))))}; invoke(t172234, NM(46), SITE(116280), t172235, uint32_t(4)); }); });
}
}
if (less(get(L5_79119, NM(292), SITE(116281)), Value(0.2), 1)) {
{
double d_79134 = (num(({ const Value t172240[] = {K2_79114}; call(G.sunSide2_2711, undefined, t172240, uint32_t(1)); })) * u_79124);
(void)({ const Value t172241 = P15_79118; ({ const Value t172242[] = {listed({listed({Value((7.6 * d_79134)), Value((27.0 * u_79124))}), listed({Value((7.4 * d_79134)), Value((35.0 * u_79124)), Value((2.6 * d_79134)), Value((41.0 * u_79124))}), listed({Value((4.4 * d_79134)), Value((34.0 * u_79124)), Value((4.4 * d_79134)), Value((27.0 * u_79124))})}), ({ const Value t172243 = K2_79114; ({ const Value t172244[] = {listed({Value(255.0), Value(244.0), Value(200.0)}), Value((0.26 * num(get(L5_79119, NM(292), SITE(116282)))))}; invoke(t172243, NM(263), SITE(116283), t172244, uint32_t(2)); }); }), Value(false)}; invoke(t172241, NM(522), SITE(116284), t172242, uint32_t(3)); }); });
}
}
return undefined;
}
// brickshrines 85013
Value w12791(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79135 = c[0]; Value i_79136 = c[1]; Value T6_79137 = c[2]; 
const Value t172245 = T6_79137; needObject(t172245); Value r_79138 = get(t172245, NM(158), SITE(116285)); Value P15_79139 = ({ const Value t172246[] = {K2_79135, T6_79137, Value((less(({ const Value t172247[] = {Value(1.0)}; call(r_79138, undefined, t172247, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_2783, undefined, t172246, uint32_t(4)); }); double n3_79140 = (3.0 + double(i32((num(({ const Value t172248[] = {Value(2.0)}; call(r_79138, undefined, t172248, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double e_79141 = (n3_79140 - 1.0);
for (; (e_79141 >= 0.0); (e_79141 = (e_79141 - 1.0))) {
(void)({ double t172257 = ({ double t172251 = ((e_79141 - ((n3_79140 - 1.0) / 2.0)) * 10.5); (t172251 + (2.0 * num(({ const Value t172250[] = {Value((3.0 + e_79141))}; call(r_79138, undefined, t172250, uint32_t(1)); })))); }); double t172258 = ((e_79141 == 1.0) ? (13.0 + (4.0 * num(({ const Value t172252[] = {Value(10.0)}; call(r_79138, undefined, t172252, uint32_t(1)); })))) : (5.5 + (4.5 * num(({ const Value t172253[] = {Value((11.0 + e_79141))}; call(r_79138, undefined, t172253, uint32_t(1)); }))))); Value t172259 = ((e_79141 == 1.0) ? Value((less(({ const Value t172254[] = {Value(12.0)}; call(r_79138, undefined, t172254, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : 0.0)) : ({ Value t172256 = listed({Value(2.0), Value(0.0), Value(4.0), Value(2.0), Value(1.0)}); element(t172256, Jmod(num(({ double t172255 = e_79141; add(Value(t172255), get(i_79136, NM(137), SITE(116286))); })), 5.0)); })); Value t172260 = get(T6_79137, NM(270), SITE(116287)); f3098(K2_79135, P15_79139, t172257, Value(t172258), t172259, t172260, r_79138, (20.0 + (e_79141 * 3.0)), true); });
} }
if (((less(get(T6_79137, NM(265), SITE(116288)), Value(3.0), 1) && less(get(get(K2_79135, NM(192), SITE(116289)), NM(224), SITE(116290)), Value(0.7), 0)) && less(({ const Value t172261[] = {Value(5.0)}; call(r_79138, undefined, t172261, uint32_t(1)); }), Value(0.7), 0))) {
{
Value X_79142 = ({ Value t172262 = get(i_79136, NM(78), SITE(116291)); add(t172262, Value((num(get(P15_79139, NM(145), SITE(116292))) * 16.0))); });
(void)({ const Value t172263 = K2_79135; ({ const Value t172264[] = {X_79142, Value((num(get(i_79136, NM(139), SITE(116293))) - 1.5)), ({ Obj* t172265 = object(3); copyInto(t172265, ({ const Value t172266 = K2_79135; ({ const Value t172267[] = {get(i_79136, NM(137), SITE(116294))}; invoke(t172266, NM(379), SITE(116295), t172267, uint32_t(1)); }); })); t172265->put(NM(145), Value((-num(get(P15_79139, NM(145), SITE(116296)))))); t172265->put(NM(58), TX(978)); Value{t172265}; })}; invoke(t172263, NM(157), SITE(116297), t172264, uint32_t(3)); }); });
(void)({ const Value t172268[] = {K2_79135, add(X_79142, Value(3.0)), Value((num(get(i_79136, NM(139), SITE(116298))) - 1.5)), Value(double(i32(num(get(i_79136, NM(137), SITE(116299)))) & i32(7.0)))}; call(G.scoot_2770, undefined, t172268, uint32_t(4)); });
}
}
return undefined;
}
// nightmarket 85218
Value w12809(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79289 = c[0]; Value i_79290 = c[1]; Value T6_79291 = c[2]; 
const Value t172685 = T6_79291; needObject(t172685); Value r_79292 = get(t172685, NM(158), SITE(116542)); Value P15_79293 = ({ const Value t172686[] = {K2_79289, i_79290, T6_79291}; call(G.PT_2785, undefined, t172686, uint32_t(3)); }); const Value t172687 = K2_79289; needObject(t172687); Value L5_79294 = get(t172687, NM(192), SITE(116543)); Value c2_79295 = get(t172687, NM(160), SITE(116544)); Value time_79296 = get(t172687, NM(154), SITE(116545)); double t_79297 = Jmod((Jmod(num(get(get(K2_79289, NM(152), SITE(116546)), NM(153), SITE(116547))), 24.0) + 24.0), 24.0); Value open11_79298 = ({ Value t172690 = ({ const Value t172688[] = {Value(t_79297), Value(16.2), Value(17.6)}; call(G.ease_263, undefined, t172688, uint32_t(3)); }); add(t172690, Value(((1.0 - num(({ const Value t172689[] = {Value(t_79297), Value(1.0), Value(2.4)}; call(G.ease_263, undefined, t172689, uint32_t(3)); }))) * ((t_79297 < 12.0) ? 1.0 : 0.0)))); }); Value q2_79299 = listed({listed({Value(206.0), Value(70.0), Value(58.0)}), listed({Value(70.0), Value(122.0), Value(176.0)}), listed({Value(226.0), Value(180.0), Value(76.0)}), listed({Value(92.0), Value(150.0), Value(104.0)}), listed({Value(222.0), Value(214.0), Value(198.0)})});
{ double y_79300 = 2.0;
for (; (y_79300 >= 0.0); (y_79300 = (y_79300 - 1.0))) {
{ double e_79301 = 0.0;
for (; (e_79301 < 11.0); (e_79301 = (e_79301 + 1.0))) {
{
double a2_79302 = ({ double t172693 = ((-24.0) + (e_79301 * 4.4)); (t172693 + (double(i32(y_79300) & i32(1.0)) * 2.2)); }); double b_79303 = (y_79300 * 0.5);
(void)({ const Value t172694 = P15_79293; ({ const Value t172695[] = {listed({listed({Value(a2_79302), Value((b_79303 + 2.1))}), listed({Value((a2_79302 + 2.0)), Value((b_79303 + 3.3))}), listed({Value((a2_79302 + 4.0)), Value((b_79303 + 2.1))})}), ({ const Value t172696 = T6_79291; ({ const Value t172697[] = {element(q2_79299, Jmod(num(({ double t172699 = ({ double t172698 = (e_79301 * 3.0); (t172698 + y_79300); }); add(Value(t172699), get(i_79290, NM(137), SITE(116548))); })), 5.0))}; invoke(t172696, NM(270), SITE(116549), t172697, uint32_t(1)); }); })}; invoke(t172694, NM(275), SITE(116550), t172695, uint32_t(2)); }); });
(void)({ const Value t172700 = P15_79293; ({ const Value t172701[] = {listed({listed({listed({Value((a2_79302 + 0.1)), Value(b_79303)}), listed({Value((a2_79302 + 0.1)), Value((b_79303 + 2.1))})}), listed({listed({Value((a2_79302 + 3.9)), Value(b_79303)}), listed({Value((a2_79302 + 3.9)), Value((b_79303 + 2.1))})})}), ({ const Value t172702 = T6_79291; ({ const Value t172703[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; invoke(t172702, NM(270), SITE(116551), t172703, uint32_t(1)); }); }), Value(Jmax(1.0, (0.09 * num(get(T6_79291, NM(265), SITE(116552))))))}; invoke(t172700, NM(276), SITE(116553), t172701, uint32_t(3)); }); });
if ((y_79300 == 0.0)) {
{
(void)({ const Value t172704 = P15_79293; ({ const Value t172705[] = {Value((a2_79302 + 0.4)), Value(0.0), Value(3.2), Value(0.95), ({ const Value t172706 = T6_79291; ({ const Value t172707[] = {listed({Value(176.0), Value(150.0), Value(116.0)})}; invoke(t172706, NM(270), SITE(116554), t172707, uint32_t(1)); }); })}; invoke(t172704, NM(113), SITE(116555), t172705, uint32_t(5)); }); });
if (less(open11_79298, Value(0.5), 1)) {
{ double k_79304 = 0.0;
for (; (k_79304 < 6.0); (k_79304 = (k_79304 + 1.0))) {
(void)({ const Value t172709 = P15_79293; ({ const Value t172710[] = {Value(((a2_79302 + 0.7) + (k_79304 * 0.5))), Value(1.05), Value(0.18), ({ const Value t172711 = T6_79291; ({ const Value t172712[] = {({ Value t172714 = G.FRUIT3_2765; element(t172714, Jmod(({ double t172713 = e_79301; (t172713 + k_79304); }), 5.0)); })}; invoke(t172711, NM(270), SITE(116556), t172712, uint32_t(1)); }); }), Value(false)}; invoke(t172709, NM(262), SITE(116557), t172710, uint32_t(5)); }); });
} }
}
}
}
if ((less(open11_79298, Value(0.02), 1) && less(get(L5_79294, NM(224), SITE(116558)), Value(0.01), 1))) {
{
(void)({ const Value t172718 = ({ const Value t172715 = K2_79289; ({ const Value t172716[] = {G.WARM15_2780, Value(({ double t172717 = (0.34 * num(open11_79298)); (t172717 * num(get(L5_79294, NM(224), SITE(116559)))); }))}; invoke(t172715, NM(263), SITE(116560), t172716, uint32_t(2)); }); }); set(c2_79295, NM(27), t172718, SITE(116561)); t172718; });
(void)({ const Value t172719 = c2_79295; invoke(t172719, NM(180), SITE(116562), nullptr, uint32_t(0)); });
(void)({ const Value t172720 = c2_79295; ({ const Value t172721[] = {({ const Value t172722 = P15_79293; ({ const Value t172723[] = {Value(a2_79302)}; invoke(t172722, NM(114), SITE(116563), t172723, uint32_t(1)); }); }), ({ const Value t172724 = P15_79293; ({ const Value t172725[] = {Value((b_79303 + 2.1))}; invoke(t172724, NM(271), SITE(116564), t172725, uint32_t(1)); }); })}; invoke(t172720, NM(187), SITE(116565), t172721, uint32_t(2)); }); });
(void)({ const Value t172726 = c2_79295; ({ const Value t172727[] = {({ const Value t172728 = P15_79293; ({ const Value t172729[] = {Value((a2_79302 + 4.0))}; invoke(t172728, NM(114), SITE(116566), t172729, uint32_t(1)); }); }), ({ const Value t172730 = P15_79293; ({ const Value t172731[] = {Value((b_79303 + 2.1))}; invoke(t172730, NM(271), SITE(116567), t172731, uint32_t(1)); }); })}; invoke(t172726, NM(186), SITE(116568), t172727, uint32_t(2)); }); });
(void)({ const Value t172732 = c2_79295; ({ const Value t172733[] = {({ const Value t172734 = P15_79293; ({ const Value t172735[] = {Value((a2_79302 + 4.0))}; invoke(t172734, NM(114), SITE(116569), t172735, uint32_t(1)); }); }), ({ const Value t172736 = P15_79293; ({ const Value t172737[] = {Value(b_79303)}; invoke(t172736, NM(271), SITE(116570), t172737, uint32_t(1)); }); })}; invoke(t172732, NM(186), SITE(116571), t172733, uint32_t(2)); }); });
(void)({ const Value t172738 = c2_79295; ({ const Value t172739[] = {({ const Value t172740 = P15_79293; ({ const Value t172741[] = {Value(a2_79302)}; invoke(t172740, NM(114), SITE(116572), t172741, uint32_t(1)); }); }), ({ const Value t172742 = P15_79293; ({ const Value t172743[] = {Value(b_79303)}; invoke(t172742, NM(271), SITE(116573), t172743, uint32_t(1)); }); })}; invoke(t172738, NM(186), SITE(116574), t172739, uint32_t(2)); }); });
(void)({ const Value t172744 = c2_79295; invoke(t172744, NM(182), SITE(116575), nullptr, uint32_t(0)); });
}
}
}
} }
} }
if (less(open11_79298, Value(0.3), 1)) {
{
{ double e_79305 = 0.0;
for (; (e_79305 < 9.0); (e_79305 = (e_79305 + 1.0))) {
(void)({ const Value t172746 = K2_79289; ({ const Value t172747[] = {Value(({ double t172750 = ({ double t172748 = (num(get(i_79290, NM(78), SITE(116576))) - 22.0); (t172748 + (e_79305 * 5.2)); }); (t172750 + (2.0 * std::sin(({ double t172749 = (num(time_79296) * 0.15); (t172749 + (e_79305 * 2.0)); })))); })), Value((num(get(i_79290, NM(139), SITE(116577))) - 1.8)), ({ Obj* t172751 = object(5); copyInto(t172751, ({ const Value t172752 = K2_79289; ({ const Value t172753[] = {Value(({ double t172754 = Jmod(num(get(i_79290, NM(137), SITE(116578))), 60.0); (t172754 + e_79305); }))}; invoke(t172752, NM(379), SITE(116579), t172753, uint32_t(1)); }); })); t172751->put(NM(145), Value(((std::cos(({ double t172755 = (num(time_79296) * 0.15); (t172755 + (e_79305 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t172751->put(NM(142), (truthy(Jmod(e_79305, 3.0)) ? Value(({ double t172756 = (num(time_79296) * 2.4); (t172756 + e_79305); })) : ({ 0.0; undefined; }))); t172751->put(NM(58), ((Jmod(e_79305, 4.0) == 0.0) ? TX(977) : ({ 0.0; undefined; }))); t172751->put(NM(164), Value(((Jmod(e_79305, 5.0) == 4.0) ? 0.66 : 1.0))); Value{t172751}; })}; invoke(t172746, NM(157), SITE(116580), t172747, uint32_t(3)); }); });
} }
{ double j_79306 = 0.0;
for (; (j_79306 < 3.0); (j_79306 = (j_79306 + 1.0))) {
{ double e_79307 = 0.0;
for (; (e_79307 < 4.0); (e_79307 = (e_79307 + 1.0))) {
{
Value u_79308 = ({ double t172759 = e_79307; f61(time_79296, 0.2, t172759, Value(4.0), Value((j_79306 * 0.1))); });
(void)({ Value t172768 = ({ const Value t172760 = P15_79293; ({ const Value t172761[] = {add(Value(((-15.0) + (j_79306 * 14.0))), u_79308)}; invoke(t172760, NM(114), SITE(116581), t172761, uint32_t(1)); }); }); Value t172769 = ({ const Value t172762 = P15_79293; ({ const Value t172763[] = {Value((1.4 + (4.4 * num(u_79308))))}; invoke(t172762, NM(271), SITE(116582), t172763, uint32_t(1)); }); }); double t172770 = ({ double t172764 = (0.3 + (1.2 * num(u_79308))); (t172764 * num(get(T6_79291, NM(265), SITE(116583)))); }); Value t172771 = ({ const Value t172765 = K2_79289; ({ const Value t172766[] = {get(L5_79294, NM(303), SITE(116584)), G.WARM15_2780, Value((0.3 * num(get(L5_79294, NM(224), SITE(116585)))))}; invoke(t172765, NM(264), SITE(116586), t172766, uint32_t(3)); }); }); double t172772 = ({ double t172767 = (0.34 * num(open11_79298)); (t172767 * (1.0 - num(u_79308))); }); f69(c2_79295, t172768, t172769, t172770, t172771, Value(t172772), Value(e_79307)); });
}
} }
} }
if (less(get(L5_79294, NM(224), SITE(116587)), Value(0.01), 1)) {
{
(void)({ const Value t172773[] = {K2_79289, P15_79293, ({ const Value t172774 = global(NM(175), SITE(116588)); ({ const Value t172775[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w12810, "", 2, {}, 2))}; invoke(t172774, NM(131), SITE(116589), t172775, uint32_t(2)); }); }), G.WARM15_2780, open11_79298, Value(2.2)}; call(G.lampRow_2763, undefined, t172773, uint32_t(6)); });
(void)({ const Value t172776[] = {K2_79289, ({ const Value t172777 = P15_79293; ({ const Value t172778[] = {Value(0.0)}; invoke(t172777, NM(114), SITE(116590), t172778, uint32_t(1)); }); }), ({ const Value t172779 = P15_79293; ({ const Value t172780[] = {Value(3.0)}; invoke(t172779, NM(271), SITE(116591), t172780, uint32_t(1)); }); }), Value((27.0 * num(get(T6_79291, NM(265), SITE(116592))))), G.WARM15_2780, Value(((0.3 * num(get(L5_79294, NM(224), SITE(116593)))) * num(open11_79298)))}; call(G.glow3_2708, undefined, t172776, uint32_t(6)); });
}
}
}
}
(void)({ r_79292; undefined; });
return undefined;
}
// viewstalls 86404
Value w12892(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79889 = c[0]; Value i_79890 = c[1]; Value T6_79891 = c[2]; 
const Value t174252 = T6_79891; needObject(t174252); Value r_79892 = get(t174252, NM(158), SITE(117490)); Value P15_79893 = ({ const Value t174253[] = {K2_79889, T6_79891, ({ const Value t174254[] = {T6_79891}; call(G.flip_2824, undefined, t174254, uint32_t(1)); })}; call(G.P02_2821, undefined, t174253, uint32_t(3)); }); Value wood5_79894 = ({ const Value t174255 = T6_79891; ({ const Value t174256[] = {listed({Value(124.0), Value(96.0), Value(74.0)})}; invoke(t174255, NM(270), SITE(117491), t174256, uint32_t(1)); }); });
{ double e_79895 = 0.0;
for (; (e_79895 < 4.0); (e_79895 = (e_79895 + 1.0))) {
{
double a2_79896 = ((-20.0) + (e_79895 * 7.0)); Value q2_79897 = ({ const Value t174258 = T6_79891; ({ const Value t174259[] = {({ Value t174261 = G.STRONG_2621; element(t174261, Jmod(num(({ double t174260 = (e_79895 * 2.0); add(Value(t174260), get(i_79890, NM(137), SITE(117492))); })), 9.0)); })}; invoke(t174258, NM(270), SITE(117493), t174259, uint32_t(1)); }); });
(void)({ const Value t174262 = P15_79893; ({ const Value t174263[] = {listed({listed({listed({Value(a2_79896), Value(0.0)}), listed({Value(a2_79896), Value(2.7)})}), listed({listed({Value((a2_79896 + 5.4)), Value(0.0)}), listed({Value((a2_79896 + 5.4)), Value(2.5)})})}), wood5_79894, Value(Jmax(1.1, (0.14 * num(get(T6_79891, NM(265), SITE(117494))))))}; invoke(t174262, NM(276), SITE(117495), t174263, uint32_t(3)); }); });
(void)({ const Value t174264 = P15_79893; ({ const Value t174265[] = {listed({listed({Value((a2_79896 - 0.5)), Value(2.6)}), listed({Value((a2_79896 - 0.1)), Value(3.1)}), listed({Value((a2_79896 + 5.6)), Value(2.9)}), listed({Value((a2_79896 + 6.0)), Value(2.4)})}), ({ const Value t174266 = T6_79891; ({ const Value t174267[] = {listed({Value(172.0), Value(166.0), Value(152.0)})}; invoke(t174266, NM(270), SITE(117496), t174267, uint32_t(1)); }); })}; invoke(t174264, NM(275), SITE(117497), t174265, uint32_t(2)); }); });
{ double k_79898 = 0.0;
for (; (k_79898 < 5.0); (k_79898 = (k_79898 + 1.0))) {
(void)({ const Value t174269 = P15_79893; ({ const Value t174270[] = {Value(((a2_79896 + 0.3) + k_79898)), Value(1.1), Value(0.9), Value(1.3), ({ const Value t174271 = T6_79891; ({ const Value t174272[] = {({ Value t174275 = G.STRONG_2621; element(t174275, Jmod(num(({ double t174274 = ({ double t174273 = e_79895; (t174273 + k_79898); }); add(Value(t174274), get(i_79890, NM(137), SITE(117498))); })), 9.0)); })}; invoke(t174271, NM(270), SITE(117499), t174272, uint32_t(1)); }); }), Value(less(get(T6_79891, NM(265), SITE(117500)), Value(4.0), 1))}; invoke(t174269, NM(113), SITE(117501), t174270, uint32_t(6)); }); });
} }
(void)({ const Value t174276 = P15_79893; ({ const Value t174277[] = {Value((a2_79896 + 0.2)), Value(0.7), Value(5.0), Value(0.2), wood5_79894}; invoke(t174276, NM(113), SITE(117502), t174277, uint32_t(5)); }); });
{ double k_79899 = 0.0;
for (; (k_79899 < 6.0); (k_79899 = (k_79899 + 1.0))) {
(void)({ const Value t174279 = P15_79893; ({ const Value t174280[] = {listed({listed({Value(((a2_79896 + 0.4) + (k_79899 * 0.8))), Value(0.9)}), listed({Value(((a2_79896 + 0.5) + (k_79899 * 0.8))), Value((1.2 + (0.4 * num(({ const Value t174281[] = {Value(({ double t174282 = k_79899; (t174282 + (e_79895 * 7.0)); }))}; call(r_79892, undefined, t174281, uint32_t(1)); })))))}), listed({Value(((a2_79896 + 0.8) + (k_79899 * 0.8))), Value(0.9)})}), ({ const Value t174283 = T6_79891; ({ const Value t174284[] = {listed({Value(96.0), Value(68.0), Value(52.0)})}; invoke(t174283, NM(270), SITE(117503), t174284, uint32_t(1)); }); }), Value(false)}; invoke(t174279, NM(275), SITE(117504), t174280, uint32_t(3)); }); });
} }
if (less(({ const Value t174285[] = {K2_79889, ({ Value t174286 = get(i_79890, NM(137), SITE(117505)); add(t174286, Value(e_79895)); })}; call(G.day10_2613, undefined, t174285, uint32_t(2)); }), Value(0.4), 1)) {
(void)({ const Value t174287 = K2_79889; ({ const Value t174288[] = {({ Value t174289 = get(i_79890, NM(78), SITE(117506)); add(t174289, Value((num(get(P15_79893, NM(145), SITE(117507))) * (a2_79896 + 2.6)))); }), Value((num(get(i_79890, NM(139), SITE(117508))) - 0.8)), ({ Obj* t174290 = object(3); copyInto(t174290, ({ const Value t174291 = K2_79889; ({ const Value t174292[] = {({ Value t174293 = get(i_79890, NM(137), SITE(117509)); add(t174293, Value(e_79895)); })}; invoke(t174291, NM(379), SITE(117510), t174292, uint32_t(1)); }); })); t174290->put(NM(144), (truthy(double(i32(e_79895) & i32(1.0))) ? TX(1317) : TX(70))); t174290->put(NM(145), Value((truthy(double(i32(e_79895) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t174290}; })}; invoke(t174287, NM(157), SITE(117511), t174288, uint32_t(3)); }); });
}
(void)({ q2_79897; undefined; });
}
} }
(void)({ const Value t174294 = P15_79893; ({ const Value t174295[] = {({ Arr* t174296 = array(3); t174296->push(listed({listed({Value(9.0), Value(1.0)}), listed({Value(27.0), Value(1.0)})})); t174296->push(listed({listed({Value(9.0), Value(0.5)}), listed({Value(27.0), Value(0.5)})})); spread(t174296, ({ const Value t174297 = listed({Value(9.0), Value(13.5), Value(18.0), Value(22.5), Value(27.0)}); ({ const Value t174298[] = {Value(function(w12893, "", 1, {}, 2))}; invoke(t174297, NM(16), SITE(117512), t174298, uint32_t(1)); }); })); Value{t174296}; }), ({ const Value t174299 = T6_79891; ({ const Value t174300[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; invoke(t174299, NM(270), SITE(117513), t174300, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T6_79891, NM(265), SITE(117514))))))}; invoke(t174294, NM(276), SITE(117515), t174295, uint32_t(3)); }); });
(void)({ const Value t174301 = P15_79893; ({ const Value t174302[] = {Value(18.0), Value(1.7), Value(7.0), Value(2.0), ({ const Value t174303 = T6_79891; ({ const Value t174304[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; invoke(t174303, NM(270), SITE(117516), t174304, uint32_t(1)); }); })}; invoke(t174301, NM(113), SITE(117517), t174302, uint32_t(5)); }); });
(void)({ const Value t174305 = P15_79893; ({ const Value t174306[] = {TX(8504), Value(21.5), Value(2.3), Value(0.9), ({ const Value t174307 = K2_79889; ({ const Value t174308[] = {listed({Value(240.0), Value(224.0), Value(180.0)}), Value(0.95)}; invoke(t174307, NM(263), SITE(117518), t174308, uint32_t(2)); }); })}; invoke(t174305, NM(39), SITE(117519), t174306, uint32_t(5)); }); });
(void)({ const Value t174309 = P15_79893; ({ const Value t174310[] = {listed({listed({listed({Value(18.6), Value(0.0)}), listed({Value(18.6), Value(1.7)})}), listed({listed({Value(24.4), Value(0.0)}), listed({Value(24.4), Value(1.7)})})}), wood5_79894, Value(1.4)}; invoke(t174309, NM(276), SITE(117520), t174310, uint32_t(3)); }); });
if (less(({ const Value t174311[] = {K2_79889, get(i_79890, NM(137), SITE(117521))}; call(G.day10_2613, undefined, t174311, uint32_t(2)); }), Value(0.4), 1)) {
{
(void)({ const Value t174312 = K2_79889; ({ const Value t174313[] = {({ Value t174314 = get(i_79890, NM(78), SITE(117522)); add(t174314, Value((num(get(P15_79893, NM(145), SITE(117523))) * 12.0))); }), Value((num(get(i_79890, NM(139), SITE(117524))) - 0.6)), ({ Obj* t174315 = object(3); copyInto(t174315, ({ const Value t174316 = K2_79889; ({ const Value t174317[] = {add(get(i_79890, NM(137), SITE(117525)), Value(11.0))}; invoke(t174316, NM(379), SITE(117526), t174317, uint32_t(1)); }); })); t174315->put(NM(58), TX(978)); t174315->put(NM(145), get(P15_79893, NM(145), SITE(117527))); Value{t174315}; })}; invoke(t174312, NM(157), SITE(117528), t174313, uint32_t(3)); }); });
(void)({ const Value t174318 = K2_79889; ({ const Value t174319[] = {({ Value t174320 = get(i_79890, NM(78), SITE(117529)); add(t174320, Value((num(get(P15_79893, NM(145), SITE(117530))) * 13.4))); }), Value((num(get(i_79890, NM(139), SITE(117531))) - 0.6)), ({ Obj* t174321 = object(2); copyInto(t174321, ({ const Value t174322 = K2_79889; ({ const Value t174323[] = {add(get(i_79890, NM(137), SITE(117532)), Value(12.0))}; invoke(t174322, NM(379), SITE(117533), t174323, uint32_t(1)); }); })); t174321->put(NM(145), get(P15_79893, NM(145), SITE(117534))); Value{t174321}; })}; invoke(t174318, NM(157), SITE(117535), t174319, uint32_t(3)); }); });
}
}
return undefined;
}
// function 86667
Value w12918(const Call& c) { (void)c;     Value __80094 = c[0]; Value e_80095 = c[1]; 
return listed({listed({Value(((-6.8) + (num(e_80095) * 1.4))), Value(1.0)}), listed({Value(((-7.2) + (num(e_80095) * 1.44))), Value((4.2 + (0.1 * Jmod(num(e_80095), 3.0))))})});
}
// woolstore 86843
Value w12935(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80208 = c[0]; Value i_80209 = c[1]; Value T6_80210 = c[2]; 
Value P15_80211 = ({ const Value t175358[] = {K2_80208, T6_80210, ({ const Value t175359[] = {T6_80210}; call(G.flip_2824, undefined, t175359, uint32_t(1)); })}; call(G.P02_2821, undefined, t175358, uint32_t(3)); }); const Value t175360 = T6_80210; needObject(t175360); Value r_80212 = get(t175360, NM(158), SITE(118122));
(void)({ const Value t175361 = P15_80211; ({ const Value t175362[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(4.0), ({ const Value t175363 = T6_80210; ({ const Value t175364[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; invoke(t175363, NM(270), SITE(118123), t175364, uint32_t(1)); }); })}; invoke(t175361, NM(113), SITE(118124), t175362, uint32_t(5)); }); });
(void)({ const Value t175365 = P15_80211; ({ const Value t175366[] = {listed({listed({Value((-9.6)), Value(3.9)}), listed({Value(0.0), Value(6.6)}), listed({Value(9.6), Value(3.9)})}), ({ const Value t175367 = T6_80210; ({ const Value t175368[] = {({ Value t175370 = listed({listed({Value(150.0), Value(84.0), Value(66.0)}), listed({Value(96.0), Value(126.0), Value(122.0)})}); element(t175370, double(i32((num(({ const Value t175369[] = {Value(1.0)}; call(r_80212, undefined, t175369, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t175367, NM(270), SITE(118125), t175368, uint32_t(1)); }); })}; invoke(t175365, NM(275), SITE(118126), t175366, uint32_t(2)); }); });
(void)({ const Value t175371 = P15_80211; ({ const Value t175372[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(3.0), ({ const Value t175373[] = {K2_80208, Value(0.5)}; call(G.shade7_2823, undefined, t175373, uint32_t(2)); })}; invoke(t175371, NM(113), SITE(118127), t175372, uint32_t(5)); }); });
(void)({ const Value t175374 = P15_80211; ({ const Value t175375[] = {TX(8513), Value(0.0), Value(4.4), Value(1.1), ({ const Value t175376 = K2_80208; ({ const Value t175377[] = {listed({Value(54.0), Value(46.0), Value(44.0)}), Value(0.9)}; invoke(t175376, NM(263), SITE(118128), t175377, uint32_t(2)); }); })}; invoke(t175374, NM(39), SITE(118129), t175375, uint32_t(5)); }); });
(void)({ const Value t175378 = P15_80211; ({ const Value t175379[] = {Value((-6.8)), Value(1.2), Value(1.4), Value(1.2), ({ const Value t175380[] = {K2_80208, Value(0.3)}; call(G.pane3_2706, undefined, t175380, uint32_t(2)); })}; invoke(t175378, NM(113), SITE(118130), t175379, uint32_t(5)); }); });
(void)({ const Value t175381 = P15_80211; ({ const Value t175382[] = {Value(5.2), Value(1.2), Value(1.4), Value(1.2), ({ const Value t175383[] = {K2_80208, Value(0.6)}; call(G.pane3_2706, undefined, t175383, uint32_t(2)); })}; invoke(t175381, NM(113), SITE(118131), t175382, uint32_t(5)); }); });
{ double e_80213 = 0.0;
for (; (e_80213 < 7.0); (e_80213 = (e_80213 + 1.0))) {
(void)({ const Value t175385 = P15_80211; ({ const Value t175386[] = {listed({listed({Value(((-15.0) + (Jmod(e_80213, 4.0) * 1.4))), Value((double(i32(e_80213) >> (u32(2.0) & 31)) * 1.0))}), listed({Value(((-15.1) + (Jmod(e_80213, 4.0) * 1.4))), Value((1.0 + double(i32(e_80213) >> (u32(2.0) & 31)))), Value(((-14.4) + (Jmod(e_80213, 4.0) * 1.4))), Value((1.0 + double(i32(e_80213) >> (u32(2.0) & 31))))}), listed({Value(((-13.7) + (Jmod(e_80213, 4.0) * 1.4))), Value((1.0 + double(i32(e_80213) >> (u32(2.0) & 31)))), Value(((-13.7) + (Jmod(e_80213, 4.0) * 1.4))), Value((double(i32(e_80213) >> (u32(2.0) & 31)) * 1.0))})}), ({ const Value t175387 = T6_80210; ({ const Value t175388[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; invoke(t175387, NM(270), SITE(118132), t175388, uint32_t(1)); }); })}; invoke(t175385, NM(522), SITE(118133), t175386, uint32_t(2)); }); });
} }
(void)({ const Value t175389 = P15_80211; ({ const Value t175390[] = {listed({listed({listed({Value(11.0), Value(1.0)}), listed({Value(19.0), Value(1.0)})}), listed({listed({Value(11.0), Value(0.0)}), listed({Value(11.0), Value(1.1)})}), listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(1.1)})}), listed({listed({Value(19.0), Value(0.0)}), listed({Value(19.0), Value(1.1)})})}), ({ const Value t175391 = T6_80210; ({ const Value t175392[] = {listed({Value(128.0), Value(100.0), Value(76.0)})}; invoke(t175391, NM(270), SITE(118134), t175392, uint32_t(1)); }); }), Value(Jmax(1.2, (0.14 * num(get(T6_80210, NM(265), SITE(118135))))))}; invoke(t175389, NM(276), SITE(118136), t175390, uint32_t(3)); }); });
(void)({ const Value t175393[] = {K2_80208, ({ const Value t175394[] = {K2_80208, get(i_80209, NM(137), SITE(118137))}; call(G.day10_2613, undefined, t175394, uint32_t(2)); }), Value(function(w12936, "", 0, {K2_80208, i_80209, P15_80211}, 2))}; call(G.show_2615, undefined, t175393, uint32_t(3)); });
return undefined;
}
// dryDay2 87150
Value w12976(const Call& c) { Globals& G = *now_; (void)c;     Value e_80448 = c[0]; 
return ({ const Value t175957 = ({ const Value t175956[] = {e_80448}; call(G.day11_2858, undefined, t175956, uint32_t(1)); }); !truthy(t175957) ? t175957 : Value(less(get(get(e_80448, NM(151), SITE(118546)), NM(134), SITE(118547)), Value(0.1), 0)); });
}
// species 89491
Value w13150(const Call& c) { (void)c;     Value r_80963 = c[0]; 
return (less(r_80963, Value(0.5), 0) ? listed({TX(7921), Value(7.0), Value(12.0)}) : (less(r_80963, Value(0.7), 0) ? listed({TX(1394), Value(2.4), Value(4.0)}) : listed({TX(8632), Value(7.0), Value(12.0)})));
}
// function 90766
Value w13237(const Call& c) { (void)c;     Value x_81469 = c[0]; 
return listed({listed({x_81469, Value(2.3)}), listed({add(x_81469, Value(0.3)), Value(3.4)}), listed({x_81469, Value(4.3)})});
}
// stilthouse 90778
Value w13238(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81471 = c[0]; Value i_81472 = c[1]; Value T6_81473 = c[2]; 
const Value t178239 = T6_81473; needObject(t178239); Value r_81474 = get(t178239, NM(158), SITE(119768)); Value P15_81475 = ({ const Value t178240[] = {K2_81471, i_81472, T6_81473}; call(G.float_2954, undefined, t178240, uint32_t(3)); }); double w_81476 = (9.0 + (3.0 * num(({ const Value t178241[] = {Value(1.0)}; call(r_81474, undefined, t178241, uint32_t(1)); })))); Value q2_81477 = ({ const Value t178242 = T6_81473; ({ const Value t178243[] = {({ Value t178244 = G.CONCH_2951; element(t178244, Jmod(num(get(i_81472, NM(137), SITE(119769))), 6.0)); })}; invoke(t178242, NM(270), SITE(119770), t178243, uint32_t(1)); }); }); Value wood5_81478 = ({ const Value t178245 = T6_81473; ({ const Value t178246[] = {listed({Value(146.0), Value(124.0), Value(98.0)})}; invoke(t178245, NM(270), SITE(119771), t178246, uint32_t(1)); }); });
(void)({ const Value t178247 = P15_81475; ({ const Value t178248[] = {({ const Value t178251 = ({ const Value t178249 = global(NM(175), SITE(119772)); ({ const Value t178250[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w13239, "", 2, {Value(w_81476)}, 2))}; invoke(t178249, NM(131), SITE(119773), t178250, uint32_t(2)); }); }); ({ const Value t178252[] = {listed({listed({listed({Value((((-w_81476) / 2.0) - 2.0)), Value(0.4)}), listed({Value(((w_81476 / 2.0) + 2.0)), Value(3.0)})})})}; invoke(t178251, NM(413), SITE(119774), t178252, uint32_t(1)); }); }), wood5_81478, Value(Jmax(1.1, (0.22 * num(get(P15_81475, NM(265), SITE(119775))))))}; invoke(t178247, NM(276), SITE(119776), t178248, uint32_t(3)); }); });
(void)({ const Value t178253 = P15_81475; ({ const Value t178254[] = {Value((((-w_81476) / 2.0) - 2.6)), Value(3.3), Value((w_81476 + 5.2)), Value(0.4), wood5_81478}; invoke(t178253, NM(113), SITE(119777), t178254, uint32_t(5)); }); });
(void)({ const Value t178255 = P15_81475; ({ const Value t178256[] = {listed({listed({listed({Value((((-w_81476) / 2.0) - 2.6)), Value(4.7)}), listed({Value(((-w_81476) / 2.0)), Value(4.7)})}), listed({listed({Value((w_81476 / 2.0)), Value(4.7)}), listed({Value(((w_81476 / 2.0) + 2.6)), Value(4.7)})}), listed({listed({Value((((-w_81476) / 2.0) - 2.6)), Value(3.6)}), listed({Value((((-w_81476) / 2.0) - 2.6)), Value(4.7)})}), listed({listed({Value(((w_81476 / 2.0) + 2.6)), Value(3.6)}), listed({Value(((w_81476 / 2.0) + 2.6)), Value(4.7)})})}), wood5_81478}; invoke(t178255, NM(276), SITE(119778), t178256, uint32_t(2)); }); });
(void)({ const Value t178257 = P15_81475; ({ const Value t178258[] = {Value(((-w_81476) / 2.0)), Value(3.7), Value(w_81476), Value(3.2), q2_81477}; invoke(t178257, NM(113), SITE(119779), t178258, uint32_t(5)); }); });
(void)({ const Value t178259 = P15_81475; ({ const Value t178260[] = {listed({listed({Value((((-w_81476) / 2.0) - 0.8)), Value(6.8)}), listed({Value(((-w_81476) * 0.3)), Value(9.2)}), listed({Value((w_81476 * 0.3)), Value(9.2)}), listed({Value(((w_81476 / 2.0) + 0.8)), Value(6.8)})}), ({ const Value t178261 = T6_81473; ({ const Value t178262[] = {({ Value t178263 = G.TIN4_2950; element(t178263, Jmod(num(get(i_81472, NM(137), SITE(119780))), 3.0)); })}; invoke(t178261, NM(270), SITE(119781), t178262, uint32_t(1)); }); })}; invoke(t178259, NM(275), SITE(119782), t178260, uint32_t(2)); }); });
(void)({ const Value t178264 = P15_81475; ({ const Value t178265[] = {Value(((-w_81476) * 0.34)), Value(4.7), Value(1.6), Value(1.4), ({ const Value t178266[] = {K2_81471, ({ const Value t178267[] = {Value(2.0)}; call(r_81474, undefined, t178267, uint32_t(1)); })}; call(G.pane3_2706, undefined, t178266, uint32_t(2)); })}; invoke(t178264, NM(113), SITE(119783), t178265, uint32_t(5)); }); });
(void)({ const Value t178268 = P15_81475; ({ const Value t178269[] = {Value((w_81476 * 0.16)), Value(4.7), Value(1.6), Value(1.4), ({ const Value t178270[] = {K2_81471, ({ const Value t178271[] = {Value(3.0)}; call(r_81474, undefined, t178271, uint32_t(1)); })}; call(G.pane3_2706, undefined, t178270, uint32_t(2)); })}; invoke(t178268, NM(113), SITE(119784), t178269, uint32_t(5)); }); });
(void)({ const Value t178272 = P15_81475; ({ const Value t178273[] = {Value((-0.6)), Value(3.7), Value(1.2), Value(2.3), ({ const Value t178274 = T6_81473; ({ const Value t178275[] = {listed({Value(86.0), Value(122.0), Value(128.0)})}; invoke(t178274, NM(270), SITE(119785), t178275, uint32_t(1)); }); })}; invoke(t178272, NM(113), SITE(119786), t178273, uint32_t(5)); }); });
(void)({ const Value t178276[] = {K2_81471, P15_81475, Value(((w_81476 / 2.0) + 6.0)), Value(5.0), ({ const Value t178277 = T6_81473; ({ const Value t178278[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t178277, NM(270), SITE(119787), t178278, uint32_t(1)); }); }), made(SHAPE(562), {Value(0.7)})}; call(G.boat2_2939, undefined, t178276, uint32_t(6)); });
{ double e_81481 = 0.0;
for (; (e_81481 < 5.0); (e_81481 = (e_81481 + 1.0))) {
{
(void)({ Value t178285 = get(K2_81471, NM(160), SITE(119792)); ({ const Value t178284 = ({ const Value t178280 = K2_81471; ({ const Value t178281[] = {({ const Value t178282 = K2_81471; ({ const Value t178283[] = {get(get(K2_81471, NM(192), SITE(119788)), NM(79), SITE(119789)), G.BLACK15_2943, Value(0.2)}; invoke(t178282, NM(264), SITE(119790), t178283, uint32_t(3)); }); }), Value((0.24 - (0.035 * e_81481)))}; invoke(t178280, NM(263), SITE(119791), t178281, uint32_t(2)); }); }); set(t178285, NM(27), t178284, SITE(119793)); t178284; }); });
double d_81482 = ({ double t178288 = ((num(({ const Value t178286[] = {Value((30.0 + e_81481))}; call(r_81474, undefined, t178286, uint32_t(1)); })) - 0.5) * 1.6); (t178288 + (0.25 * std::sin(({ double t178287 = (num(get(K2_81471, NM(154), SITE(119794))) * 0.7); (t178287 + (e_81481 * 1.9)); })))); }); double g_81483 = ((w_81476 + 3.0) - (e_81481 * 1.1));
(void)({ const Value t178289 = get(K2_81471, NM(160), SITE(119795)); ({ const Value t178290[] = {({ const Value t178291 = P15_81475; ({ const Value t178292[] = {Value((d_81482 - (g_81483 / 2.0)))}; invoke(t178291, NM(114), SITE(119796), t178292, uint32_t(1)); }); }), ({ const Value t178293 = P15_81475; ({ const Value t178294[] = {Value(((-0.1) - (e_81481 * 0.42)))}; invoke(t178293, NM(271), SITE(119797), t178294, uint32_t(1)); }); }), Value((g_81483 * num(get(P15_81475, NM(265), SITE(119798))))), Value((0.26 * num(get(P15_81475, NM(265), SITE(119799)))))}; invoke(t178289, NM(46), SITE(119800), t178290, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 90898
Value w13249(const Call& c) { (void)c;     Value x_81547 = c[0]; 
return listed({listed({x_81547, Value(19.6)}), listed({x_81547, Value(22.0)})});
}
// bigorange 90926
Value w13251(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81567 = c[0]; Value i_81568 = c[1]; Value T6_81569 = c[2]; 
Value P15_81570 = ({ const Value t178649[] = {K2_81567, i_81568, T6_81569}; call(G.begin_2952, undefined, t178649, uint32_t(3)); }); Value mat5_81571 = ({ const Value t178650[] = {K2_81567}; call(G.near6_2704, undefined, t178650, uint32_t(1)); }); const Value t178651 = K2_81567; needObject(t178651); Value c2_81572 = get(t178651, NM(160), SITE(120022)); Value L5_81573 = get(t178651, NM(192), SITE(120023)); Value q2_81574 = ({ const Value t178652[] = {listed({Value(228.0), Value(138.0), Value(58.0)})}; call(mat5_81571, undefined, t178652, uint32_t(1)); });
(void)({ const Value t178653 = P15_81570; ({ const Value t178654[] = {Value((-17.0)), Value(0.0), Value(14.0), Value(3.4), ({ const Value t178655[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_81571, undefined, t178655, uint32_t(1)); })}; invoke(t178653, NM(113), SITE(120024), t178654, uint32_t(5)); }); });
(void)({ const Value t178656 = P15_81570; ({ const Value t178657[] = {listed({listed({Value((-18.0)), Value(3.3)}), listed({Value((-18.0)), Value(4.3)}), listed({Value((-2.0)), Value(4.3)}), listed({Value((-2.0)), Value(3.3)})}), ({ const Value t178658[] = {listed({Value(108.0), Value(129.0), Value(84.0)})}; call(mat5_81571, undefined, t178658, uint32_t(1)); })}; invoke(t178656, NM(275), SITE(120025), t178657, uint32_t(2)); }); });
(void)({ const Value t178659 = P15_81570; ({ const Value t178660[] = {Value((-16.0)), Value(0.9), Value(11.8), Value(1.8), ({ const Value t178661 = K2_81567; ({ const Value t178662[] = {({ const Value t178663 = K2_81567; ({ const Value t178664[] = {({ const Value t178665 = L5_81573; ({ const Value t178666[] = {listed({Value(86.0), Value(74.0), Value(62.0)})}; invoke(t178665, NM(297), SITE(120026), t178666, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.85 * num(get(L5_81573, NM(224), SITE(120027)))))}; invoke(t178663, NM(264), SITE(120028), t178664, uint32_t(3)); }); })}; invoke(t178661, NM(263), SITE(120029), t178662, uint32_t(1)); }); })}; invoke(t178659, NM(113), SITE(120030), t178660, uint32_t(5)); }); });
{ double e_81575 = 0.0;
for (; (e_81575 < 9.0); (e_81575 = (e_81575 + 1.0))) {
{ double v_81576 = 0.0;
for (; (v_81576 < 2.0); (v_81576 = (v_81576 + 1.0))) {
(void)({ const Value t178669 = P15_81570; ({ const Value t178670[] = {Value(((-15.4) + (e_81575 * 1.3))), Value((1.15 + (v_81576 * 0.5))), Value(0.24), ({ const Value t178671[] = {listed({Value(232.0), Value(146.0), Value(60.0)})}; call(mat5_81571, undefined, t178671, uint32_t(1)); }), Value(false)}; invoke(t178669, NM(262), SITE(120031), t178670, uint32_t(5)); }); });
} }
} }
(void)({ const Value t178672 = P15_81570; ({ const Value t178673[] = {TX(8685), Value((-10.0)), Value(3.5), Value(0.64), ({ const Value t178674 = K2_81567; ({ const Value t178675[] = {G.WHITE18_2941, Value(0.96)}; invoke(t178674, NM(263), SITE(120032), t178675, uint32_t(2)); }); })}; invoke(t178672, NM(39), SITE(120033), t178673, uint32_t(5)); }); });
(void)({ const Value t178676 = c2_81572; invoke(t178676, NM(180), SITE(120034), nullptr, uint32_t(0)); });
(void)({ const Value t178677 = c2_81572; ({ const Value t178678[] = {({ const Value t178679 = P15_81570; ({ const Value t178680[] = {Value(5.0)}; invoke(t178679, NM(114), SITE(120035), t178680, uint32_t(1)); }); }), ({ const Value t178681 = P15_81570; ({ const Value t178682[] = {Value(5.6)}; invoke(t178681, NM(271), SITE(120036), t178682, uint32_t(1)); }); }), Value((6.2 * num(get(P15_81570, NM(265), SITE(120037))))), Value(0.0), Value(G.TAU44_2940)}; invoke(t178677, NM(196), SITE(120038), t178678, uint32_t(5)); }); });
(void)({ const Value t178683 = c2_81572; invoke(t178683, NM(35), SITE(120039), nullptr, uint32_t(0)); });
(void)({ const Value t178684 = c2_81572; invoke(t178684, NM(317), SITE(120040), nullptr, uint32_t(0)); });
(void)({ const Value t178685 = q2_81574; set(c2_81572, NM(27), t178685, SITE(120041)); t178685; });
(void)({ const Value t178686 = c2_81572; invoke(t178686, NM(182), SITE(120042), nullptr, uint32_t(0)); });
(void)({ const Value t178687 = P15_81570; ({ const Value t178688[] = {Value(3.2), Value(7.6), Value(4.0), ({ const Value t178689 = K2_81567; ({ const Value t178690[] = {({ const Value t178691 = K2_81567; ({ const Value t178692[] = {({ const Value t178693 = L5_81573; ({ const Value t178694[] = {listed({Value(242.0), Value(168.0), Value(84.0)})}; invoke(t178693, NM(297), SITE(120043), t178694, uint32_t(1)); }); }), get(L5_81573, NM(79), SITE(120044)), Value(0.05)}; invoke(t178691, NM(264), SITE(120045), t178692, uint32_t(3)); }); }), Value(0.55)}; invoke(t178689, NM(263), SITE(120046), t178690, uint32_t(2)); }); })}; invoke(t178687, NM(262), SITE(120047), t178688, uint32_t(4)); }); });
(void)({ const Value t178695 = P15_81570; ({ const Value t178696[] = {Value((-2.0)), Value((-1.0)), Value(14.0), Value(1.0), ({ const Value t178697[] = {listed({Value(120.0), Value(129.0), Value(86.0)})}; call(mat5_81571, undefined, t178697, uint32_t(1)); })}; invoke(t178695, NM(113), SITE(120048), t178696, uint32_t(5)); }); });
(void)({ const Value t178698 = c2_81572; invoke(t178698, NM(40), SITE(120049), nullptr, uint32_t(0)); });
(void)({ const Value t178699 = c2_81572; invoke(t178699, NM(180), SITE(120050), nullptr, uint32_t(0)); });
(void)({ const Value t178700 = c2_81572; ({ const Value t178701[] = {({ const Value t178702 = P15_81570; ({ const Value t178703[] = {Value(5.0)}; invoke(t178702, NM(114), SITE(120051), t178703, uint32_t(1)); }); }), ({ const Value t178704 = P15_81570; ({ const Value t178705[] = {Value(5.6)}; invoke(t178704, NM(271), SITE(120052), t178705, uint32_t(1)); }); }), Value((6.2 * num(get(P15_81570, NM(265), SITE(120053))))), Value(0.92), Value(((G.TAU44_2940 / 2.0) - 0.92)), Value(true)}; invoke(t178700, NM(196), SITE(120054), t178701, uint32_t(6)); }); });
(void)({ const Value t178706 = c2_81572; invoke(t178706, NM(184), SITE(120055), nullptr, uint32_t(0)); });
if (less(get(P15_81570, NM(265), SITE(120056)), Value(3.0), 1)) {
{ double e_81577 = 0.0;
for (; (e_81577 < 26.0); (e_81577 = (e_81577 + 1.0))) {
(void)({ const Value t178708 = P15_81570; ({ const Value t178709[] = {Value((5.0 + ({ double t178711 = (5.4 * std::sqrt(num(({ const Value t178710[] = {Value(e_81577), Value(1.0)}; call(G.hash_264, undefined, t178710, uint32_t(2)); })))); (t178711 * std::cos((e_81577 * 2.4))); }))), Value((6.0 + ({ double t178713 = (5.0 * std::sqrt(num(({ const Value t178712[] = {Value(e_81577), Value(1.0)}; call(G.hash_264, undefined, t178712, uint32_t(2)); })))); (t178713 * std::sin((e_81577 * 2.4))); }))), Value(0.09), ({ const Value t178714[] = {listed({Value(196.0), Value(108.0), Value(44.0)})}; call(mat5_81571, undefined, t178714, uint32_t(1)); }), Value(false)}; invoke(t178708, NM(262), SITE(120057), t178709, uint32_t(5)); }); });
} }
}
(void)({ const Value t178715 = P15_81570; ({ const Value t178716[] = {listed({listed({Value(5.0), Value(11.6)}), listed({Value(7.4), Value(13.8)}), listed({Value(10.4), Value(13.4)}), listed({Value(8.6), Value(11.8)})}), ({ const Value t178717[] = {listed({Value(107.0), Value(129.0), Value(80.0)})}; call(mat5_81571, undefined, t178717, uint32_t(1)); })}; invoke(t178715, NM(275), SITE(120058), t178716, uint32_t(2)); }); });
(void)({ const Value t178718 = P15_81570; ({ const Value t178719[] = {Value(2.6), Value(1.2), Value(4.8), Value(2.1), ({ const Value t178720 = K2_81567; ({ const Value t178721[] = {({ const Value t178722 = K2_81567; ({ const Value t178723[] = {({ const Value t178724 = L5_81573; ({ const Value t178725[] = {listed({Value(64.0), Value(56.0), Value(50.0)})}; invoke(t178724, NM(297), SITE(120059), t178725, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.9 * num(get(L5_81573, NM(224), SITE(120060)))))}; invoke(t178722, NM(264), SITE(120061), t178723, uint32_t(3)); }); })}; invoke(t178720, NM(263), SITE(120062), t178721, uint32_t(1)); }); })}; invoke(t178718, NM(113), SITE(120063), t178719, uint32_t(5)); }); });
(void)({ const Value t178726 = P15_81570; ({ const Value t178727[] = {Value(2.2), Value(1.0), Value(5.6), Value(0.3), ({ const Value t178728[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_81571, undefined, t178728, uint32_t(1)); })}; invoke(t178726, NM(113), SITE(120064), t178727, uint32_t(5)); }); });
(void)({ const Value t178729 = K2_81567; ({ const Value t178730[] = {add(get(i_81568, NM(78), SITE(120065)), Value(4.4)), add(get(i_81568, NM(139), SITE(120066)), Value(0.4)), ({ Obj* t178731 = object(2); copyInto(t178731, ({ const Value t178732 = K2_81567; ({ const Value t178733[] = {get(i_81568, NM(137), SITE(120067))}; invoke(t178732, NM(379), SITE(120068), t178733, uint32_t(1)); }); })); t178731->put(NM(145), Value((-1.0))); Value{t178731}; })}; invoke(t178729, NM(157), SITE(120069), t178730, uint32_t(3)); }); });
(void)({ const Value t178734 = K2_81567; ({ const Value t178735[] = {add(get(i_81568, NM(78), SITE(120070)), Value(0.6)), Value((num(get(i_81568, NM(139), SITE(120071))) - 1.8)), ({ Obj* t178736 = object(3); copyInto(t178736, ({ const Value t178737 = K2_81567; ({ const Value t178738[] = {add(get(i_81568, NM(137), SITE(120072)), Value(3.0))}; invoke(t178737, NM(379), SITE(120073), t178738, uint32_t(1)); }); })); t178736->put(NM(145), Value(1.0)); t178736->put(NM(58), TX(977)); Value{t178736}; })}; invoke(t178734, NM(157), SITE(120074), t178735, uint32_t(3)); }); });
(void)({ const Value t178739 = P15_81570; ({ const Value t178740[] = {Value((-1.6)), Value(4.9), Value(13.2), Value(1.5), ({ const Value t178741[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_81571, undefined, t178741, uint32_t(1)); })}; invoke(t178739, NM(113), SITE(120075), t178740, uint32_t(5)); }); });
(void)({ const Value t178742 = P15_81570; ({ const Value t178743[] = {TX(8686), Value(5.0), Value(5.25), Value(1.02), ({ const Value t178744 = K2_81567; ({ const Value t178745[] = {listed({Value(188.0), Value(72.0), Value(40.0)})}; invoke(t178744, NM(263), SITE(120076), t178745, uint32_t(1)); }); })}; invoke(t178742, NM(39), SITE(120077), t178743, uint32_t(5)); }); });
(void)({ const Value t178746[] = {K2_81567, P15_81570, listed({listed({listed({Value((-1.6)), Value(4.9)}), listed({Value(11.6), Value(4.9)}), listed({Value(11.6), Value(6.4)}), listed({Value((-1.6)), Value(6.4)}), listed({Value((-1.6)), Value(4.9)})})}), get(G.NEON3_2702, NM(72), SITE(120078)), Value(1.3)}; call(G.tube5_2709, undefined, t178746, uint32_t(5)); });
(void)({ const Value t178747[] = {K2_81567, i_81568, Value((num(get(i_81568, NM(139), SITE(120079))) - 5.0)), listed({listed({Value((-13.0)), TX(2196), ({ Value t178748 = G.COATS4_2957; element(t178748, Jmod(num(get(i_81568, NM(137), SITE(120080))), 8.0)); }), Value(1.0)}), listed({Value(14.6), TX(2194), ({ Value t178749 = G.COATS4_2957; element(t178749, Jmod(double(i32(num(get(i_81568, NM(137), SITE(120081)))) >> (u32(2.0) & 31)), 8.0)); }), Value((-1.0))})})}; call(G.cars4_2955, undefined, t178747, uint32_t(4)); });
(void)({ const Value t178750[] = {K2_81567, P15_81570, listed({listed({Value((-17.0)), Value(4.6)}), listed({Value((-10.0)), Value(4.6)}), listed({Value((-3.0)), Value(4.6)})}), G.WARM17_2942}; call(G.lampRow_2763, undefined, t178750, uint32_t(4)); });
return undefined;
}
// photographer 91482
Value w13297(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81964 = c[0]; Value q2_81965 = c[1]; Value T6_81966 = c[2]; 
(void)({ const Value t179869 = K2_81964; ({ const Value t179870[] = {Value((num(get(q2_81965, NM(78), SITE(120764))) - 2.6)), get(q2_81965, NM(139), SITE(120765)), ({ Obj* t179871 = object(3); copyInto(t179871, ({ const Value t179872 = K2_81964; ({ const Value t179873[] = {get(q2_81965, NM(141), SITE(120766))}; invoke(t179872, NM(379), SITE(120767), t179873, uint32_t(1)); }); })); t179871->put(NM(58), TX(978)); t179871->put(NM(145), Value(1.0)); Value{t179871}; })}; invoke(t179869, NM(157), SITE(120768), t179870, uint32_t(3)); }); });
(void)({ const Value t179874 = K2_81964; ({ const Value t179875[] = {add(get(q2_81965, NM(78), SITE(120769)), Value(1.6)), get(q2_81965, NM(139), SITE(120770)), ({ Obj* t179876 = object(6); copyInto(t179876, ({ const Value t179877 = K2_81964; ({ const Value t179878[] = {add(get(q2_81965, NM(141), SITE(120771)), Value(3.0))}; invoke(t179877, NM(379), SITE(120772), t179878, uint32_t(1)); }); })); t179876->put(NM(92), TX(8732)); t179876->put(NM(98), TX(8732)); t179876->put(NM(144), TX(1317)); t179876->put(NM(154), Value((num(get(K2_81964, NM(154), SITE(120773))) * 0.3))); t179876->put(NM(145), Value((-1.0))); Value{t179876}; })}; invoke(t179874, NM(157), SITE(120774), t179875, uint32_t(3)); }); });
Value P15_81967 = ({ const Value t179879[] = {K2_81964, T6_81966}; call(G.small6_2953, undefined, t179879, uint32_t(2)); });
(void)({ const Value t179880 = P15_81967; ({ const Value t179881[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-4.0)), Value(2.0)}), listed({Value((-3.8)), Value(0.0)})})}), get(T6_81966, NM(269), SITE(120775)), Value(1.0)}; invoke(t179880, NM(276), SITE(120776), t179881, uint32_t(3)); }); });
(void)({ const Value t179882 = P15_81967; ({ const Value t179883[] = {listed({listed({Value((-4.6)), Value(1.9)}), listed({Value((-4.4)), Value(2.9)}), listed({Value((-3.4)), Value(2.7)}), listed({Value((-3.6)), Value(1.9)})}), ({ const Value t179884 = T6_81966; ({ const Value t179885[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; invoke(t179884, NM(182), SITE(120777), t179885, uint32_t(1)); }); })}; invoke(t179882, NM(275), SITE(120778), t179883, uint32_t(2)); }); });
return undefined;
}
// caneman 91653
Value w13319(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82094 = c[0]; Value q2_82095 = c[1]; Value T6_82096 = c[2]; 
(void)({ const Value t180280 = K2_82094; ({ const Value t180281[] = {get(q2_82095, NM(78), SITE(121053)), get(q2_82095, NM(139), SITE(121054)), ({ Obj* t180282 = object(5); copyInto(t180282, ({ const Value t180283 = K2_82094; ({ const Value t180284[] = {get(q2_82095, NM(141), SITE(121055))}; invoke(t180283, NM(379), SITE(121056), t180284, uint32_t(1)); }); })); t180282->put(NM(144), TX(1224)); t180282->put(NM(756), TX(60)); t180282->put(NM(104), Value(2.0)); t180282->put(NM(105), TX(8408)); Value{t180282}; })}; invoke(t180280, NM(157), SITE(121057), t180281, uint32_t(3)); }); });
Value P15_82097 = ({ const Value t180285[] = {K2_82094, T6_82096}; call(G.small6_2953, undefined, t180285, uint32_t(2)); });
(void)({ const Value t180286 = P15_82097; ({ const Value t180287[] = {listed({listed({listed({Value(0.3), Value(0.9)}), listed({Value(3.4), Value(2.6)}), listed({Value(3.6), Value((-0.8))})})}), get(T6_82096, NM(269), SITE(121058)), Value(0.9)}; invoke(t180286, NM(276), SITE(121059), t180287, uint32_t(3)); }); });
(void)({ const Value t180288 = P15_82097; ({ const Value t180289[] = {Value((-1.0)), Value(0.0), Value(0.36), Value(0.34), ({ const Value t180290 = T6_82096; ({ const Value t180291[] = {listed({Value(196.0), Value(170.0), Value(110.0)})}; invoke(t180290, NM(182), SITE(121060), t180291, uint32_t(1)); }); })}; invoke(t180288, NM(113), SITE(121061), t180289, uint32_t(5)); }); });
return undefined;
}
// function 93002
Value w13399(const Call& c) { (void)c;   const double W9_82561 = num(c.fn->held_()[0]);  Value __82566 = c[0]; Value e_82567 = c[1]; 
double x_82568 = (((-W9_82561) + 8.0) + ((num(e_82567) * ((W9_82561 * 2.0) - 16.0)) / 22.0));
return listed({listed({Value(x_82568), Value(2.0)}), listed({Value((x_82568 * 1.02)), Value((26.0 - (Jpow((x_82568 / W9_82561), 2.0) * 7.0)))})});
}
// function 93428
Value w13435(const Call& c) { (void)c;     Value x_82835 = c[0]; 
return listed({listed({x_82835, Value(0.0)}), listed({x_82835, Value(3.4)})});
}
// ok 94670
Value w13570(const Call& c) { Globals& G = *now_; (void)c;     Value e_83651 = c[0]; 
return ({ const Value t184942 = ({ const Value t184941[] = {e_83651}; call(G.day14_3087, undefined, t184941, uint32_t(1)); }); !truthy(t184942) ? t184942 : Value(less(get(get(e_83651, NM(151), SITE(123664)), NM(134), SITE(123665)), Value(0.15), 0)); });
}
// species 94932
Value w13592(const Call& c) { (void)c;     Value r_83709 = c[0]; 
return (less(r_83709, Value(0.34), 0) ? listed({TX(8802), Value(6.0), Value(13.0)}) : (less(r_83709, Value(0.6), 0) ? listed({TX(2197), Value(4.0), Value(9.0)}) : (less(r_83709, Value(0.84), 0) ? listed({TX(8835), Value(1.4), Value(2.4)}) : listed({TX(2233), Value(2.0), Value(4.0)}))));
}
// function 95707
Value w13652(const Call& c) { (void)c;      
return construct(global(NM(492), SITE(123821)), nullptr, uint32_t(0));
}
// windows 96156
Value w13693(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_83979 = c[0]; Value x12_83980 = c[1]; Value y02_83981 = c[2]; Value y12_83982 = c[3]; Value dx_83983 = c[4]; Value dy_83984 = c[5]; Value fw_83985 = c[6]; Value fh_83986 = c[7]; Value sd_83987 = c[8]; Value t185404 = c[9]; if (t185404.undef()) t185404 = Value(0.62); Value share9_83988 = t185404; Value t185405 = c[10]; if (t185405.undef()) t185405 = G.WARM20_3156; Value tint4_83989 = t185405; 
const Value t185406 = self; needObject(t185406); Value c2_83990 = get(t185406, NM(160), SITE(124034)); Value px3_83991 = get(t185406, NM(1934), SITE(124035)); double nx_83992 = Jmax(1.0, std::floor(((num(x12_83980) - num(x02_83979)) / num(dx_83983)))); double ny_83993 = Jmax(1.0, std::floor(((num(y12_83982) - num(y02_83981)) / num(dy_83984)))); double gx_83994 = ((num(x12_83980) - num(x02_83979)) / nx_83992); double gy_83995 = ((num(y12_83982) - num(y02_83981)) / ny_83993); double w_83996 = ({ double t185407 = (gx_83994 * num(fw_83985)); Jmax(t185407, (0.9 * num(px3_83991))); }); double h4_83997 = ({ double t185408 = (gy_83995 * num(fh_83986)); Jmax(t185408, (0.8 * num(px3_83991))); }); Value sets2_83998 = listed({Value(array()), Value(array()), Value(array())});
(void)({ h4_83997; undefined; });
{ double j_83999 = 0.0;
for (; (j_83999 < ny_83993); (j_83999 = (j_83999 + 1.0))) {
{
Value floor9_84000 = ({ const Value t185410[] = {sd_83987, Value(31.0), Value(j_83999)}; call(G.hash_264, undefined, t185410, uint32_t(3)); });
{ double i_84001 = 0.0;
for (; (i_84001 < nx_83992); (i_84001 = (i_84001 + 1.0))) {
{
Value r_84002 = ({ const Value t185412[] = {sd_83987, Value(i_84001), Value(j_83999)}; call(G.hash_264, undefined, t185412, uint32_t(3)); }); bool lit8_84003 = less(r_84002, Value((num(share9_83988) * (less(floor9_84000, Value(0.16), 0) ? 0.2 : (less(floor9_84000, Value(0.84), 1) ? 1.45 : 1.0)))), 0);
(void)({ const Value t185414 = element(sets2_83998, (lit8_84003 ? (less(({ const Value t185413[] = {sd_83987, Value((i_84001 + 90.0)), Value(j_83999)}; call(G.hash_264, undefined, t185413, uint32_t(3)); }), Value(0.24), 0) ? 1.0 : 0.0) : 2.0)); ({ const Value t185415[] = {Value(i_84001), Value(j_83999)}; invoke(t185414, NM(2), SITE(124036), t185415, uint32_t(2)); }); });
}
} }
}
} }
{ double k_84004 = 0.0;
for (; (k_84004 < 3.0); (k_84004 = (k_84004 + 1.0))) {
{
Value l_84005 = element(sets2_83998, k_84004);
if (!truthy(lengthOf(l_84005, SITE(124037)))) {
continue;
}
(void)({ const Value t185417 = c2_83990; invoke(t185417, NM(180), SITE(124038), nullptr, uint32_t(0)); });
{ double e_84006 = 0.0;
for (; ({ double t185419 = e_84006; less(Value(t185419), lengthOf(l_84005, SITE(124039)), 0); }); (void)(e_84006 = (e_84006 + 2.0))) {
(void)({ const Value t185420 = c2_83990; ({ const Value t185421[] = {Value((num(add(x02_83979, Value((num(add(element(l_84005, e_84006), Value(0.5))) * gx_83994)))) - (w_83996 / 2.0))), Value((num(add(y02_83981, Value((num(add(element(l_84005, (e_84006 + 1.0)), Value(0.5))) * gy_83995)))) - (h4_83997 / 2.0))), Value(w_83996), Value(h4_83997)}; invoke(t185420, NM(245), SITE(124040), t185421, uint32_t(4)); }); });
} }
(void)({ const Value t185425 = ((k_84004 == 2.0) ? ({ const Value t185422[] = {(truthy(get(self, NM(146), SITE(124041))) ? listed({Value(16.0), Value(22.0), Value(32.0)}) : listed({Value(58.0), Value(76.0), Value(90.0)})), Value(0.9)}; call(G.css3_3154, undefined, t185422, uint32_t(2)); }) : ({ const Value t185423 = self; ({ const Value t185424[] = {(truthy(k_84004) ? G.COOL2_3157 : tint4_83989), Value((truthy(get(self, NM(146), SITE(124042))) ? 0.92 : 0.9)), Value(0.34)}; invoke(t185423, NM(132), SITE(124043), t185424, uint32_t(3)); }); })); set(c2_83990, NM(27), t185425, SITE(124044)); t185425; });
(void)({ const Value t185426 = c2_83990; invoke(t185426, NM(182), SITE(124045), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 97272
Value w13824(const Call& c) { (void)c;   const Value e_84656 = c.fn->held_()[0];  Value q2_84658 = c[0]; 
return Value(equal(element(q2_84658, 0.0), e_84656));
}
// B7 102095
Value w14097(const Call& c) { (void)c;     Value w_85944 = c[0]; Value d_85945 = c[1]; Value h4_85946 = c[2]; Value m3_85947 = restArgs(c, 3); 
return made(SHAPE(2004), {listed({w_85944, d_85945, h4_85946}), m3_85947});
}
// function 102375
Value w14110(const Call& c) { Globals& G = *now_; (void)c;     Value v_86005 = c[0]; 
return Value(Jmin(236.0, Jround((num(v_86005) * G.WHITER_3413))));
}
// bare 102431
Value w14134(const Call& c) { Globals& G = *now_; (void)c;     Value d_86050 = c[0]; 
return Value(({ double t190305 = (1.0 - num(({ const Value t190303[] = {d_86050, Value(84.0), Value(108.0)}; call(G.ease_263, undefined, t190303, uint32_t(3)); }))); Jmax(t190305, num(({ const Value t190304[] = {d_86050, Value(340.0), Value(352.0)}; call(G.ease_263, undefined, t190304, uint32_t(3)); }))); }));
}
// function 102528
Value w14150(const Call& c) { (void)c;     Value s2_86127 = c[0]; Value q3_86128 = c[1]; 
return add(s2_86127, Value((less(({ const Value t190460 = q3_86128; ({ const Value t190461[] = {Value(0.0)}; invoke(t190460, NM(172), SITE(126897), t190461, uint32_t(1)); }); }), Value(255.0), 1) ? 1.0 : 0.52)));
}
// chochin 102617
Value w14161(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86233 = c[0]; Value P15_86234 = c[1]; Value x_86235 = c[2]; Value y_86236 = c[3]; Value w_86237 = c[4]; Value h4_86238 = c[5]; Value t_86239 = c[6]; Value t190645 = c[7]; if (t190645.undef()) t190645 = listed({Value(216.0), Value(48.0), Value(40.0)}); Value q2_86240 = t190645; Value t190646 = c[8]; if (t190646.undef()) t190646 = listed({Value(30.0), Value(20.0), Value(20.0)}); Value ink2_86241 = t190646; Value t190647 = c[9]; if (t190647.undef()) t190647 = Value(1.0); Value on13_86242 = t190647; 
double n3_86243 = (num(({ const Value t190648[] = {K2_86233}; call(G.eve3_3436, undefined, t190648, uint32_t(1)); })) * num(on13_86242));
if ((n3_86243 > 0.02)) {
(void)({ const Value t190649[] = {K2_86233, ({ const Value t190650 = P15_86234; ({ const Value t190651[] = {x_86235}; invoke(t190650, NM(114), SITE(126987), t190651, uint32_t(1)); }); }), ({ const Value t190652 = P15_86234; ({ const Value t190653[] = {y_86236}; invoke(t190652, NM(271), SITE(126988), t190653, uint32_t(1)); }); }), Value(((Jmax(num(w_86237), num(h4_86238)) * 1.5) * num(get(P15_86234, NM(265), SITE(126989))))), listed({Value(255.0), Value(120.0), Value(70.0)}), Value((0.34 * n3_86243))}; call(G.glow3_2708, undefined, t190649, uint32_t(6)); });
}
const Value t190654 = K2_86233; needObject(t190654); Value c2_86244 = get(t190654, NM(160), SITE(126990));
(void)({ const Value t190655 = c2_86244; invoke(t190655, NM(180), SITE(126991), nullptr, uint32_t(0)); });
(void)({ const Value t190656 = c2_86244; ({ const Value t190657[] = {({ const Value t190658 = P15_86234; ({ const Value t190659[] = {x_86235}; invoke(t190658, NM(114), SITE(126992), t190659, uint32_t(1)); }); }), ({ const Value t190660 = P15_86234; ({ const Value t190661[] = {y_86236}; invoke(t190660, NM(271), SITE(126993), t190661, uint32_t(1)); }); }), Value(({ double t190662 = (num(w_86237) / 2.0); (t190662 * num(get(P15_86234, NM(265), SITE(126994)))); })), Value(({ double t190663 = (num(h4_86238) / 2.0); (t190663 * num(get(P15_86234, NM(265), SITE(126995)))); })), Value(0.0), Value(0.0), Value(G.TAU54_3415)}; invoke(t190656, NM(181), SITE(126996), t190657, uint32_t(7)); }); });
(void)({ const Value t190667 = ({ const Value t190664[] = {K2_86233, ({ const Value t190665 = K2_86233; ({ const Value t190666[] = {q2_86240, listed({Value(255.0), Value(170.0), Value(90.0)}), Value((0.28 * n3_86243))}; invoke(t190665, NM(264), SITE(126997), t190666, uint32_t(3)); }); }), on13_86242}; call(G.lit6_3438, undefined, t190664, uint32_t(3)); }); set(c2_86244, NM(27), t190667, SITE(126998)); t190667; });
(void)({ const Value t190668 = c2_86244; invoke(t190668, NM(182), SITE(126999), nullptr, uint32_t(0)); });
if (((num(w_86237) * num(get(P15_86234, NM(265), SITE(127000)))) > 5.0)) {
{
(void)({ const Value t190670 = ({ const Value t190669[] = {K2_86233, Value(0.3)}; call(G.shade8_3444, undefined, t190669, uint32_t(2)); }); set(c2_86244, NM(179), t190670, SITE(127001)); t190670; });
(void)({ const Value t190671 = c2_86244; invoke(t190671, NM(184), SITE(127002), nullptr, uint32_t(0)); });
}
}
if (((num(h4_86238) * num(get(P15_86234, NM(265), SITE(127003)))) > 12.0)) {
(void)({ const Value t190672 = P15_86234; ({ const Value t190673[] = {({ const Value t190674 = listed({Value(0.3), Value(0.1), Value((-0.1)), Value((-0.3))}); ({ const Value t190675[] = {Value(function(w14162, "", 1, {x_86235, w_86237, y_86236, h4_86238}, 2))}; invoke(t190674, NM(16), SITE(127004), t190675, uint32_t(1)); }); }), ({ const Value t190676[] = {K2_86233, Value(0.16)}; call(G.shade8_3444, undefined, t190676, uint32_t(2)); }), Value(0.6)}; invoke(t190672, NM(276), SITE(127005), t190673, uint32_t(3)); }); });
}
for (Walk t190677(listed({Value((-1.0)), Value(1.0)})); t190677.next();) { Value d_86246 = t190677.now();
(void)({ const Value t190678 = P15_86234; ({ const Value t190679[] = {Value((num(x_86235) - (num(w_86237) * 0.3))), Value(({ Value t190680 = add(y_86236, Value(((num(d_86246) * num(h4_86238)) * 0.48))); (num(t190680) - (num(h4_86238) * 0.04)); })), Value((num(w_86237) * 0.6)), Value((num(h4_86238) * 0.08)), ({ const Value t190682 = ({ const Value t190681[] = {K2_86233}; call(G.near6_2704, undefined, t190681, uint32_t(1)); }); ({ const Value t190683[] = {listed({Value(38.0), Value(34.0), Value(34.0)})}; call(t190682, undefined, t190683, uint32_t(1)); }); }), Value(false)}; invoke(t190678, NM(113), SITE(127006), t190679, uint32_t(6)); }); });
}
if (truthy(t_86239)) {
(void)({ const Value t190684[] = {K2_86233, P15_86234, t_86239, x_86235, add(add(y_86236, Value(((num(lengthOf(({ Arr* t190685 = array(1); spread(t190685, t_86239); Value{t190685}; }), SITE(127007))) * num(h4_86238)) * 0.13))), Value(0.02)), Value((num(h4_86238) * 0.24)), ({ const Value t190686 = K2_86233; ({ const Value t190687[] = {ink2_86241, Value(0.92)}; invoke(t190686, NM(263), SITE(127008), t190687, uint32_t(2)); }); })}; call(G.down2_3435, undefined, t190684, uint32_t(7)); });
}
return undefined;
}
// brackets 104545
Value w14264(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86768 = c[0]; Value P15_86769 = c[1]; Value x_86770 = c[2]; Value w_86771 = c[3]; Value y_86772 = c[4]; Value h4_86773 = c[5]; Value red_86774 = c[6]; 
Value f3_86775 = ({ const Value t191479[] = {K2_86768}; call(G.near6_2704, undefined, t191479, uint32_t(1)); });
(void)({ const Value t191480 = P15_86769; ({ const Value t191481[] = {Value(((num(x_86770) - (num(w_86771) / 2.0)) - 0.5)), y_86772, add(w_86771, Value(1.0)), h4_86773, ({ const Value t191482[] = {(truthy(red_86774) ? listed({Value(150.0), Value(56.0), Value(40.0)}) : listed({Value(80.0), Value(66.0), Value(56.0)}))}; call(f3_86775, undefined, t191482, uint32_t(1)); })}; invoke(t191480, NM(113), SITE(127343), t191481, uint32_t(5)); }); });
if (less(get(P15_86769, NM(265), SITE(127344)), Value(3.0), 0)) {
return undefined;
}
Value l_86776 = Value(array()); double n3_86777 = Jmax(4.0, Jround((num(w_86771) / 1.6)));
{ double e_86778 = 0.0;
for (; (e_86778 <= n3_86777); (e_86778 = (e_86778 + 1.0))) {
{
double a2_86779 = ({ double t191485 = ((num(x_86770) - (num(w_86771) / 2.0)) - 0.3); (t191485 + (({ double t191484 = e_86778; (t191484 * num(add(w_86771, Value(0.6)))); }) / n3_86777)); });
(void)({ const Value t191486 = l_86776; ({ const Value t191487[] = {listed({listed({Value((a2_86779 - 0.34)), add(y_86772, h4_86773)}), listed({Value((a2_86779 - 0.34)), add(y_86772, Value((num(h4_86773) * 0.5)))}), listed({Value(a2_86779), add(y_86772, Value((num(h4_86773) * 0.1)))}), listed({Value((a2_86779 + 0.34)), add(y_86772, Value((num(h4_86773) * 0.5)))}), listed({Value((a2_86779 + 0.34)), add(y_86772, h4_86773)})})}; invoke(t191486, NM(2), SITE(127345), t191487, uint32_t(1)); }); });
}
} }
(void)({ const Value t191488 = P15_86769; ({ const Value t191489[] = {l_86776, ({ const Value t191490[] = {(truthy(red_86774) ? listed({Value(226.0), Value(206.0), Value(160.0)}) : listed({Value(190.0), Value(176.0), Value(150.0)}))}; call(f3_86775, undefined, t191490, uint32_t(1)); }), Value(Jmax(0.8, (0.1 * num(get(P15_86769, NM(265), SITE(127346))))))}; invoke(t191488, NM(276), SITE(127347), t191489, uint32_t(3)); }); });
return undefined;
}
// localtrain 105591
Value w14291(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86965 = c[0]; Value i_86966 = c[1]; Value T6_86967 = c[2]; 
const Value t191900 = K2_86965; needObject(t191900); Value c2_86968 = get(t191900, NM(160), SITE(127566)); Value L5_86969 = get(t191900, NM(192), SITE(127567)); Value z_86970 = get(i_86966, NM(139), SITE(127568)); double A3_86971 = 900.0; double m3_86972 = ({ Value t191901 = get(K2_86965, NM(202), SITE(127569)); (num(t191901) / num(add(z_86970, get(K2_86965, NM(314), SITE(127570))))); }); Value f3_86974 = get(T6_86967, NM(270), SITE(127571)); double xa_86975 = ({ double t191906 = (num(get(i_86966, NM(78), SITE(127572))) - A3_86971); Jmax(t191906, (({ Value t191905 = get(K2_86965, NM(78), SITE(127573)); (num(t191905) - (({ Value t191904 = ({ const Value t191902 = K2_86965; ({ const Value t191903[] = {get(K2_86965, NM(78), SITE(127574)), z_86970}; invoke(t191902, NM(323), SITE(127575), t191903, uint32_t(2)); }); }); (num(t191904) - num(get(get(K2_86965, NM(113), SITE(127576)), NM(7), SITE(127577)))); }) / m3_86972)); }) - 12.0)); }); double xb_86976 = ({ Value t191911 = add(get(i_86966, NM(78), SITE(127578)), Value(A3_86971)); Jmin(num(t191911), num(add(({ Value t191910 = get(K2_86965, NM(78), SITE(127579)); add(t191910, Value((({ Value t191909 = get(K2_86965, NM(327), SITE(127580)); (num(t191909) - num(({ const Value t191907 = K2_86965; ({ const Value t191908[] = {get(K2_86965, NM(78), SITE(127581)), z_86970}; invoke(t191907, NM(323), SITE(127582), t191908, uint32_t(2)); }); }))); }) / m3_86972))); }), Value(12.0)))); });
double n3_86977 = 14.0;
if ((xb_86976 > xa_86975)) {
{
(void)({ const Value t191912 = c2_86968; invoke(t191912, NM(180), SITE(127583), nullptr, uint32_t(0)); });
{ double e_86983 = 0.0;
for (; (e_86983 <= n3_86977); (e_86983 = (e_86983 + 1.0))) {
(void)({ const Value t191914 = c2_86968; ({ const Value t191915[] = {f14293(({ const Value t191916[] = {Value(xa_86975), Value(xb_86976), Value((e_86983 / n3_86977))}; call(G.mix3_261, undefined, t191916, uint32_t(3)); }), K2_86965, z_86970), f14292(({ const Value t191917[] = {Value(xa_86975), Value(xb_86976), Value((e_86983 / n3_86977))}; call(G.mix3_261, undefined, t191917, uint32_t(3)); }), K2_86965, z_86970)}; invoke(t191914, NM(186), SITE(127584), t191915, uint32_t(2)); }); });
} }
{ double e_86984 = n3_86977;
for (; (e_86984 >= 0.0); (e_86984 = (e_86984 - 1.0))) {
(void)({ const Value t191919 = c2_86968; ({ const Value t191920[] = {f14293(({ const Value t191921[] = {Value(xa_86975), Value(xb_86976), Value((e_86984 / n3_86977))}; call(G.mix3_261, undefined, t191921, uint32_t(3)); }), K2_86965, z_86970), add(f14292(({ const Value t191922[] = {Value(xa_86975), Value(xb_86976), Value((e_86984 / n3_86977))}; call(G.mix3_261, undefined, t191922, uint32_t(3)); }), K2_86965, z_86970), Value((2.4 * m3_86972)))}; invoke(t191919, NM(186), SITE(127585), t191920, uint32_t(2)); }); });
} }
(void)({ const Value t191923 = c2_86968; invoke(t191923, NM(185), SITE(127586), nullptr, uint32_t(0)); });
(void)({ const Value t191925 = ({ const Value t191924[] = {listed({Value(124.0), Value(116.0), Value(98.0)})}; call(f3_86974, undefined, t191924, uint32_t(1)); }); set(c2_86968, NM(27), t191925, SITE(127587)); t191925; });
(void)({ const Value t191926 = c2_86968; invoke(t191926, NM(182), SITE(127588), nullptr, uint32_t(0)); });
(void)({ const Value t191927 = c2_86968; invoke(t191927, NM(180), SITE(127589), nullptr, uint32_t(0)); });
{ double e_86985 = 0.0;
for (; (e_86985 <= n3_86977); (e_86985 = (e_86985 + 1.0))) {
(void)({ const Value t191929 = c2_86968; ({ const Value t191930[] = {f14293(({ const Value t191931[] = {Value(xa_86975), Value(xb_86976), Value((e_86985 / n3_86977))}; call(G.mix3_261, undefined, t191931, uint32_t(3)); }), K2_86965, z_86970), Value((num(f14292(({ const Value t191932[] = {Value(xa_86975), Value(xb_86976), Value((e_86985 / n3_86977))}; call(G.mix3_261, undefined, t191932, uint32_t(3)); }), K2_86965, z_86970)) - 1.0))}; invoke(t191929, NM(186), SITE(127590), t191930, uint32_t(2)); }); });
} }
(void)({ const Value t191934 = ({ const Value t191933[] = {listed({Value(96.0), Value(86.0), Value(78.0)})}; call(f3_86974, undefined, t191933, uint32_t(1)); }); set(c2_86968, NM(179), t191934, SITE(127591)); t191934; });
(void)({ const double t191935 = Jmax(1.2, (0.3 * m3_86972)); set(c2_86968, NM(183), Value(t191935), SITE(127592)); t191935; });
(void)({ const Value t191936 = c2_86968; invoke(t191936, NM(184), SITE(127593), nullptr, uint32_t(0)); });
Value t_86981 = f66(i_86966, get(K2_86965, NM(154), SITE(127594))); Value col_86982 = ({ Value t191938 = listed({listed({Value(208.0), Value(84.0), Value(56.0)}), listed({Value(70.0), Value(130.0), Value(170.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(92.0), Value(140.0), Value(84.0)})}); element(t191938, ({ const Value t191937[] = {get(i_86966, NM(137), SITE(127595)), Value(4.0)}; call(G.mod2_3490, undefined, t191937, uint32_t(2)); })); });
if (truthy(t_86981)) {
{ double e_86986 = 0.0;
for (; ({ double t191940 = e_86986; less(Value(t191940), get(t_86981, NM(146), SITE(127596)), 0); }); (e_86986 = (e_86986 + 1.0))) {
{
double X_86987 = ({ Value t191943 = get(t_86981, NM(7), SITE(127597)); (num(t191943) - ({ Value t191942 = get(t_86981, NM(145), SITE(127598)); (num(t191942) * (10.0 + ({ double t191941 = e_86986; (t191941 * num(get(t_86981, NM(190), SITE(127599)))); }))); })); });
if (((((X_86987 < (num(get(i_86966, NM(78), SITE(127600))) - A3_86971)) || less(Value(X_86987), add(get(i_86966, NM(78), SITE(127601)), Value(A3_86971)), 1)) || (X_86987 < (xa_86975 - 10.0))) || (X_86987 > (xb_86976 + 10.0)))) {
continue;
}
(void)({ const Value t191944 = c2_86968; invoke(t191944, NM(35), SITE(127602), nullptr, uint32_t(0)); });
(void)({ const Value t191945 = c2_86968; ({ const Value t191946[] = {f14293(Value(X_86987), K2_86965, z_86970), Value((num(f14292(Value(X_86987), K2_86965, z_86970)) - 1.5))}; invoke(t191945, NM(201), SITE(127603), t191946, uint32_t(2)); }); });
(void)({ const Value t191947 = c2_86968; ({ const Value t191948[] = {Value((-std::atan((({ Value t191953 = ({ const Value t191949 = get(K2_86965, NM(79), SITE(127604)); ({ const Value t191950[] = {Value((X_86987 + 6.0)), z_86970}; invoke(t191949, NM(54), SITE(127605), t191950, uint32_t(2)); }); }); (num(t191953) - num(({ const Value t191951 = get(K2_86965, NM(79), SITE(127606)); ({ const Value t191952[] = {Value((X_86987 - 6.0)), z_86970}; invoke(t191951, NM(54), SITE(127607), t191952, uint32_t(2)); }); }))); }) / 12.0))))}; invoke(t191947, NM(629), SITE(127608), t191948, uint32_t(1)); }); });
Value P15_86988 = ({ const Value t191954[] = {K2_86965, Value(0.0), Value(0.0), Value(m3_86972), get(T6_86967, NM(49), SITE(127609))}; call(G.pen6_3427, undefined, t191954, uint32_t(5)); });
(void)({ const Value t191955 = P15_86988; ({ const Value t191956[] = {Value((-9.6)), Value(0.9), Value(19.2), Value(2.7), ({ const Value t191957[] = {col_86982}; call(f3_86974, undefined, t191957, uint32_t(1)); })}; invoke(t191955, NM(113), SITE(127610), t191956, uint32_t(5)); }); });
(void)({ const Value t191958 = P15_86988; ({ const Value t191959[] = {Value((-9.6)), Value(1.9), Value(19.2), Value(1.2), ({ const Value t191960[] = {listed({Value(240.0), Value(232.0), Value(208.0)})}; call(f3_86974, undefined, t191960, uint32_t(1)); }), Value(false)}; invoke(t191958, NM(113), SITE(127611), t191959, uint32_t(6)); }); });
(void)({ const Value t191961 = P15_86988; ({ const Value t191962[] = {Value((-9.6)), Value(3.5), Value(19.2), Value(0.3), ({ const Value t191963[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_86974, undefined, t191963, uint32_t(1)); })}; invoke(t191961, NM(113), SITE(127612), t191962, uint32_t(5)); }); });
{ double q2_86989 = 0.0;
for (; (q2_86989 < 7.0); (q2_86989 = (q2_86989 + 1.0))) {
(void)({ const Value t191965 = P15_86988; ({ const Value t191966[] = {Value(((-7.0) + (q2_86989 * 2.0))), Value(2.05), Value(1.5), Value(0.9), ({ const Value t191967 = K2_86965; ({ const Value t191968[] = {({ const Value t191969 = K2_86965; ({ const Value t191970[] = {({ const Value t191971 = L5_86969; ({ const Value t191972[] = {listed({Value(70.0), Value(82.0), Value(92.0)})}; invoke(t191971, NM(297), SITE(127613), t191972, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(206.0)}), ({ const Value t191973[] = {K2_86965}; call(G.eve3_3436, undefined, t191973, uint32_t(1)); })}; invoke(t191969, NM(264), SITE(127614), t191970, uint32_t(3)); }); })}; invoke(t191967, NM(263), SITE(127615), t191968, uint32_t(1)); }); }), Value(false)}; invoke(t191965, NM(113), SITE(127616), t191966, uint32_t(6)); }); });
} }
for (Walk t191974(listed({Value((-9.0)), Value(7.8)})); t191974.next();) { Value q2_86990 = t191974.now();
(void)({ const Value t191975 = P15_86988; ({ const Value t191976[] = {q2_86990, Value(1.1), Value(1.2), Value(2.2), ({ const Value t191977[] = {({ const Value t191978 = K2_86965; ({ const Value t191979[] = {col_86982, G.WHITE26_3416, Value(0.25)}; invoke(t191978, NM(264), SITE(127617), t191979, uint32_t(3)); }); })}; call(f3_86974, undefined, t191977, uint32_t(1)); })}; invoke(t191975, NM(113), SITE(127618), t191976, uint32_t(5)); }); });
}
(void)({ const Value t191980 = P15_86988; ({ const Value t191981[] = {Value((-7.0)), Value(0.2), Value(3.0), Value(0.7), ({ const Value t191982[] = {listed({Value(54.0), Value(54.0), Value(56.0)})}; call(f3_86974, undefined, t191982, uint32_t(1)); })}; invoke(t191980, NM(113), SITE(127619), t191981, uint32_t(5)); }); });
(void)({ const Value t191983 = P15_86988; ({ const Value t191984[] = {Value(4.0), Value(0.2), Value(3.0), Value(0.7), ({ const Value t191985[] = {listed({Value(54.0), Value(54.0), Value(56.0)})}; call(f3_86974, undefined, t191985, uint32_t(1)); })}; invoke(t191983, NM(113), SITE(127620), t191984, uint32_t(5)); }); });
if ((e_86986 == 0.0)) {
(void)({ const Value t191986[] = {K2_86965, ({ const Value t191987 = P15_86988; ({ const Value t191988[] = {Value((num(get(t_86981, NM(145), SITE(127621))) * 9.6))}; invoke(t191987, NM(114), SITE(127622), t191988, uint32_t(1)); }); }), ({ const Value t191989 = P15_86988; ({ const Value t191990[] = {Value(1.6)}; invoke(t191989, NM(271), SITE(127623), t191990, uint32_t(1)); }); }), Value((3.0 * m3_86972)), listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.25 + (0.5 * num(({ const Value t191991[] = {K2_86965}; call(G.eve3_3436, undefined, t191991, uint32_t(1)); })))))}; call(G.glow3_2708, undefined, t191986, uint32_t(6)); });
}
(void)({ const Value t191992 = c2_86968; invoke(t191992, NM(40), SITE(127624), nullptr, uint32_t(0)); });
}
} }
}
}
}
for (Walk t191993(listed({Value((-1.0)), Value(1.0)})); t191993.next();) { Value e_86991 = t191993.now();
{
Value X_86992 = ({ Value t191994 = get(i_86966, NM(78), SITE(127625)); add(t191994, Value((num(e_86991) * A3_86971))); }); Value x_86993 = f14293(X_86992, K2_86965, z_86970);
if ((less(x_86993, Value((num(get(get(K2_86965, NM(113), SITE(127626)), NM(7), SITE(127627))) - (60.0 * m3_86972))), 0) || less(x_86993, add(get(K2_86965, NM(327), SITE(127628)), Value((60.0 * m3_86972))), 1))) {
continue;
}
Value P15_86994 = ({ const Value t191995[] = {K2_86965, x_86993, add(f14292(X_86992, K2_86965, z_86970), Value((2.0 * m3_86972))), Value(m3_86972), get(T6_86967, NM(49), SITE(127629))}; call(G.pen6_3427, undefined, t191995, uint32_t(5)); });
{ double k_86995 = 0.0;
for (; (k_86995 < 14.0); (k_86995 = (k_86995 + 1.0))) {
(void)({ const Value t191997[] = {K2_86965, P15_86994, Value(((-26.0) + (k_86995 * 4.0))), Value((9.0 + (8.0 * num(({ const Value t191998 = T6_86967; ({ const Value t191999[] = {Value((70.0 + k_86995))}; invoke(t191998, NM(158), SITE(127630), t191999, uint32_t(1)); }); }))))), ({ Value t192000 = listed({TX(2461), TX(8983), TX(8984)}); element(t192000, Jmod(k_86995, 3.0)); }), ({ const Value t192001[] = {({ Value t192002 = get(i_86966, NM(137), SITE(127631)); add(t192002, Value(k_86995)); }), Value(6.0)}; call(G.mod2_3490, undefined, t192001, uint32_t(2)); })}; call(G.grow2_3477, undefined, t191997, uint32_t(6)); });
} }
}
}
return undefined;
}
// y 105821
double f14316(double u_87153, Value K2_87143) { 
return ((14.0 - (5.0 * std::sin((u_87153 * M_PI)))) + (0.2 * std::sin(((num(get(K2_87143, NM(154), SITE(127863))) * 0.9) + (u_87153 * 6.0)))));
}
// function 106191
Value w14347(const Call& c) { (void)c;     Value __87410 = c[0]; Value e_87411 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_87411) * 4.0))), Value(13.6)}), listed({Value(((-20.0) + (num(e_87411) * 4.0))), Value(14.8)})});
}
// diamond 106668
Value w14390(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87689 = c[0]; Value P15_87690 = c[1]; Value a2_87691 = c[2]; Value b_87692 = c[3]; Value r_87693 = c[4]; Value draw4_87694 = c[5]; 
(void)({ const Value t193984 = P15_87690; ({ const Value t193985[] = {listed({listed({Value((num(a2_87691) - num(r_87693))), b_87692}), listed({a2_87691, add(b_87692, r_87693)}), listed({add(a2_87691, r_87693), b_87692}), listed({a2_87691, Value((num(b_87692) - num(r_87693)))})}), ({ const Value t193987 = ({ const Value t193986[] = {K2_87689}; call(G.near6_2704, undefined, t193986, uint32_t(1)); }); ({ const Value t193988[] = {listed({Value(240.0), Value(196.0), Value(40.0)})}; call(t193987, undefined, t193988, uint32_t(1)); }); })}; invoke(t193984, NM(275), SITE(128640), t193985, uint32_t(2)); }); });
(void)({ Value t193990; t193990 = ({ const Value t193991 = draw4_87694; if (t193991.none()) goto L193989; call(t193991, undefined, nullptr, uint32_t(0)); }); L193989: t193990; });
return undefined;
}
// function 106826
Value w14410(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_87788 = c.fn->held_()[0]; const Value q2_87789 = c.fn->held_()[1]; const Value T6_87790 = c.fn->held_()[2];  Value X_87791 = c[0]; Value d_87792 = c[1]; Value u_87793 = c[2]; 
(void)({ const Value t194291 = K2_87788; ({ const Value t194292[] = {X_87791, get(q2_87789, NM(139), SITE(128802)), ({ Obj* t194293 = object(3); copyInto(t194293, ({ const Value t194294 = K2_87788; ({ const Value t194295[] = {get(q2_87789, NM(141), SITE(128803))}; invoke(t194294, NM(379), SITE(128804), t194295, uint32_t(1)); }); })); t194293->put(NM(145), d_87792); t194293->put(NM(142), ({ const Value t194296[] = {u_87793}; call(G.step3_3587, undefined, t194296, uint32_t(1)); })); Value{t194293}; })}; invoke(t194291, NM(157), SITE(128805), t194292, uint32_t(3)); }); });
(void)({ const Value t194297 = K2_87788; ({ const Value t194298[] = {TX(9062), add(X_87791, Value((num(d_87792) * 1.3))), get(q2_87789, NM(139), SITE(128806)), made(SHAPE(1826), {d_87792, Value((num(u_87793) * 7.0)), (less(({ const Value t194299 = T6_87790; ({ const Value t194300[] = {Value(4.0)}; invoke(t194299, NM(158), SITE(128807), t194300, uint32_t(1)); }); }), Value(0.75), 0) ? TX(9063) : TX(1963))})}; invoke(t194297, NM(1114), SITE(128808), t194298, uint32_t(4)); }); });
const Value t194307 = listOf(listed({({ const Value t194301 = K2_87788; ({ const Value t194302[] = {X_87791, get(q2_87789, NM(139), SITE(128809))}; invoke(t194301, NM(323), SITE(128810), t194302, uint32_t(2)); }); }), ({ const Value t194303 = K2_87788; ({ const Value t194304[] = {({ const Value t194305 = get(K2_87788, NM(150), SITE(128811)); ({ const Value t194306[] = {X_87791}; invoke(t194305, NM(42), SITE(128812), t194306, uint32_t(1)); }); }), get(q2_87789, NM(139), SITE(128813))}; invoke(t194303, NM(324), SITE(128814), t194304, uint32_t(2)); }); }), get(T6_87790, NM(265), SITE(128815))})); Value x_87794 = element(t194307, 0.0); Value y_87795 = element(t194307, 1.0); Value m3_87796 = element(t194307, 2.0);
(void)({ const Value t194308 = get(K2_87788, NM(160), SITE(128816)); invoke(t194308, NM(180), SITE(128817), nullptr, uint32_t(0)); });
(void)({ const Value t194309 = get(K2_87788, NM(160), SITE(128818)); ({ const Value t194310[] = {add(x_87794, Value(((num(d_87792) * 0.3) * num(m3_87796)))), Value((num(y_87795) - (0.85 * num(m3_87796))))}; invoke(t194309, NM(187), SITE(128819), t194310, uint32_t(2)); }); });
(void)({ const Value t194311 = get(K2_87788, NM(160), SITE(128820)); ({ const Value t194312[] = {add(x_87794, Value(((num(d_87792) * 0.8) * num(m3_87796)))), Value((num(y_87795) - (0.4 * num(m3_87796)))), add(x_87794, Value(((num(d_87792) * 1.5) * num(m3_87796)))), Value((num(y_87795) - (0.5 * num(m3_87796))))}; invoke(t194311, NM(243), SITE(128821), t194312, uint32_t(4)); }); });
(void)({ Value t194317 = get(K2_87788, NM(160), SITE(128822)); ({ const Value t194316 = ({ const Value t194314 = ({ const Value t194313[] = {K2_87788}; call(G.near6_2704, undefined, t194313, uint32_t(1)); }); ({ const Value t194315[] = {listed({Value(190.0), Value(60.0), Value(60.0)})}; call(t194314, undefined, t194315, uint32_t(1)); }); }); set(t194317, NM(179), t194316, SITE(128823)); t194316; }); });
(void)({ const double t194318 = 0.9; set(get(K2_87788, NM(160), SITE(128824)), NM(183), Value(t194318), SITE(128825)); t194318; });
(void)({ const Value t194319 = get(K2_87788, NM(160), SITE(128826)); invoke(t194319, NM(184), SITE(128827), nullptr, uint32_t(0)); });
return undefined;
}
// S13 107919
Value w14527(const Call& c) { (void)c;     Value w_88544 = c[0]; Value d_88545 = c[1]; Value h4_88546 = c[2]; Value at18_88547 = c[3]; Value m3_88548 = restArgs(c, 4); 
return made(SHAPE(2005), {listed({w_88544, d_88545, h4_88546}), at18_88547, m3_88548});
}
// ribs2 108109
Value w14543(const Call& c) { Globals& G = *now_; (void)c;     Value sd_88573 = c[0]; Value k_88574 = c[1]; Value X_88575 = c[2]; Value a2_88576 = c[3]; 
Value r_88577 = ({ const Value t196497[] = {sd_88573, k_88574, X_88575, a2_88576}; call(G.ridge6_3632, undefined, t196497, uint32_t(4)); });
return Value(({ double t196499 = ((num(r_88577) * num(r_88577)) * 0.62); (t196499 + ((0.38 * Jpow(num(({ const Value t196498[] = {sd_88573, add(k_88574, Value(31.0)), X_88575, Value((num(a2_88576) * 0.34))}; call(G.ridge6_3632, undefined, t196498, uint32_t(4)); })), 2.0)) * num(r_88577))); }));
}
// E_ 110515
Value w14711(const Call& c) { Globals& G = *now_; (void)c;     Value sc_89252 = c[0]; Value K2_89253 = c[1]; 
return ({ const Value t197664 = K2_89253; Value t197663 = get(t197664, NM(469), SITE(130907)); if (t197663.none()) { t197663 = (less(get(K2_89253, NM(158), SITE(130910)), Value(0.02), 1) ? ({ const Value t197665[] = {({ const Value t197666[] = {sc_89252, K2_89253}; call(G.S_2_3762, undefined, t197666, uint32_t(2)); }), ({ const Value t197667[] = {sc_89252, K2_89253}; call(G.R__3760, undefined, t197667, uint32_t(2)); }), get(K2_89253, NM(158), SITE(130909))}; call(G.mixc6_3741, undefined, t197665, uint32_t(3)); }) : ({ const Value t197668[] = {sc_89252, K2_89253}; call(G.S_2_3762, undefined, t197668, uint32_t(2)); })); set(t197664, NM(469), t197663, SITE(130908)); } t197663; });
}
// ground 111596
Value w14801(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_89814 = c[0]; Value lat2_89815 = c[1]; 
Value c2_89816 = get(self, NM(160), SITE(131330)); Value p_89817 = ({ Obj* t198501 = object(4); t198501->put(NM(78), X_89814); t198501->put(NM(221), ({ const Value t198502 = get(c2_89816, NM(4), SITE(131331)); ({ const Value t198503[] = {X_89814}; invoke(t198502, NM(42), SITE(131332), t198503, uint32_t(1)); }); })); t198501->put(NM(1764), Value((num(({ const Value t198504[] = {({ const Value t198505 = get(c2_89816, NM(4), SITE(131333)); ({ const Value t198506[] = {X_89814}; invoke(t198505, NM(147), SITE(131334), t198506, uint32_t(1)); }); })}; call(G.farOf_279, undefined, t198504, uint32_t(1)); })) - 30.0))); copyInto(t198501, ({ const Value t198507 = get(c2_89816, NM(153), SITE(131335)); ({ const Value t198508[] = {X_89814, Value(object())}; invoke(t198507, NM(1150), SITE(131336), t198508, uint32_t(2)); }); })); Value{t198501}; }); Value h4_89818 = ({ const Value t198509 = c2_89816; ({ const Value t198510[] = {p_89817, Value((-1.0)), Value((-num(lat2_89815))), X_89814}; invoke(t198509, NM(1228), SITE(131337), t198510, uint32_t(4)); }); }); Value w_89819 = ({ const Value t198511 = c2_89816; ({ const Value t198512[] = {X_89814, ({ const Value t198513 = c2_89816; ({ const Value t198514[] = {p_89817, lat2_89815}; invoke(t198513, NM(1772), SITE(131338), t198514, uint32_t(2)); }); }), h4_89818}; invoke(t198511, NM(1579), SITE(131339), t198512, uint32_t(3)); }); });
return (equal(w_89819, null) ? h4_89818 : Value(Jmax(num(h4_89818), num(w_89819))));
}
// coat2 112431
Value w14850(const Call& c) { Globals& G = *now_; (void)c;     Value w_90138 = c[0]; Value a2_90139 = c[1]; Value b_90140 = c[2]; 
if (truthy(get(w_90138, NM(123), SITE(131587)))) {
{
Value t2_90147 = ({ const Value t198883 = get(({ const Value t198882[] = {w_90138}; call(G.siteOf_2130, undefined, t198882, uint32_t(1)); }), NM(318), SITE(131588)); truthy(t198883) ? t198883 : listed({Value(102.0), Value(103.0), Value(105.0)}); });
return listed({({ Arr* t198884 = array(2); spread(t198884, t2_90147); t198884->push(Value(250.0)); const Value t198884r = call(G.four2_3867, undefined, t198884->a, uint32_t(t198884->n)); keep(t198884); t198884r; }), ({ Arr* t198885 = array(2); spread(t198885, t2_90147); t198885->push(Value(100.0)); const Value t198885r = call(G.four2_3867, undefined, t198885->a, uint32_t(t198885->n)); keep(t198885); t198885r; }), ({ const Value t198886[] = {Value(128.0), Value(128.0), Value(128.0), Value(0.0)}; call(G.four2_3867, undefined, t198886, uint32_t(4)); })});
}
}
Value A3_90141 = ({ const Value t198887[] = {w_90138}; call(G.ageOf_1733, undefined, t198887, uint32_t(1)); }); double m3_90142 = (num(add(a2_90139, b_90140)) / 2.0); Value k_90143 = ({ const Value t198888 = A3_90141; ({ const Value t198889[] = {Value(m3_90142)}; invoke(t198888, NM(122), SITE(131589), t198889, uint32_t(1)); }); }); Value t_90144 = (less(get(({ const Value t198892 = w_90138; ({ const Value t198893[] = {Value(m3_90142)}; invoke(t198892, NM(147), SITE(131591), t198893, uint32_t(1)); }); }), NM(544), SITE(131592)), Value(0.5), 1) ? ({ const Value t198890 = A3_90141; ({ const Value t198891[] = {Value(m3_90142), Value((-1.0))}; invoke(t198890, NM(122), SITE(131590), t198891, uint32_t(2)); }); }) : k_90143); Value s2_90145 = ({ const Value t198896 = ({ const Value t198894 = A3_90141; ({ const Value t198895[] = {a2_90139, b_90140}; invoke(t198894, NM(1372), SITE(131593), t198895, uint32_t(2)); }); }); ({ const Value t198897[] = {Value(function(w14851, "", 1, {}, 2))}; invoke(t198896, NM(381), SITE(131594), t198897, uint32_t(1)); }); }); Value f3_90146 = (truthy(s2_90145) ? get(s2_90145, NM(202), SITE(131595)) : listed({Value(1.0), Value(1.0), Value(1.0)}));
return listed({({ Arr* t198898 = array(2); spread(t198898, get(k_90143, NM(318), SITE(131596))); t198898->push(Value((250.0 * num(get(k_90143, NM(297), SITE(131597)))))); const Value t198898r = call(G.four2_3867, undefined, t198898->a, uint32_t(t198898->n)); keep(t198898); t198898r; }), ({ Arr* t198899 = array(2); spread(t198899, get(t_90144, NM(318), SITE(131598))); t198899->push(Value((160.0 * num(get(k_90143, NM(754), SITE(131599)))))); const Value t198899r = call(G.four2_3867, undefined, t198899->a, uint32_t(t198899->n)); keep(t198899); t198899r; }), ({ const Value t198900[] = {Value((128.0 * num(element(f3_90146, 0.0)))), Value((128.0 * num(element(f3_90146, 1.0)))), Value((128.0 * num(element(f3_90146, 2.0)))), Value((truthy(s2_90145) ? 200.0 : 0.0))}; call(G.four2_3867, undefined, t198900, uint32_t(4)); })});
}
// dim10 113418
Value w14919(const Call& c) { (void)c;     Value q2_90453 = c[0]; Value k_90454 = c[1]; 
return listed({Value((num(element(q2_90453, 0.0)) * num(k_90454))), Value((num(element(q2_90453, 1.0)) * num(k_90454))), Value((num(element(q2_90453, 2.0)) * num(k_90454)))});
}
// ro 113877
Value f15024(Value f3_90981) { 
return add(get(f3_90981, NM(1779), SITE(132481)), Value(1.55));
}
Value w15024(const Call& c) { (void)c;  return Value(f15024(c[0])); }
// one9 113966
Value f15041(Value p_91106) { 
double l_91107 = num(({ const Value t200458 = ({ const Value t200456 = global(NM(14), SITE(132573)); ({ Arr* t200457 = array(1); spread(t200457, p_91106); const Value t200457r = invoke(t200456, NM(1837), SITE(132574), t200457->a, uint32_t(t200457->n)); keep(t200457); t200457r; }); }); truthy(t200458) ? t200458 : Value(1.0); }));
return ({ const Value t200459 = p_91106; ({ const Value t200460[] = {Value(function(w15042, "", 1, {Value(l_91107)}, 2))}; invoke(t200459, NM(16), SITE(132575), t200460, uint32_t(1)); }); });
}
// drop 114343
Value w15150(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(153), SITE(133027)))) {
(void)({ const Value t201049 = get(get(self, NM(1379), SITE(133028)), NM(339), SITE(133029)); ({ const Value t201050[] = {get(self, NM(153), SITE(133030))}; invoke(t201049, NM(1097), SITE(133031), t201050, uint32_t(1)); }); });
}
(void)({ const Value t201051 = null; set(self, NM(153), t201051, SITE(133032)); t201051; });
return undefined;
}
// function 114371
Value w15154(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value Q6_91614 = c.fn->held_()[0]; const Value D10_91608 = c.fn->held_()[1]; const Value side8_91613 = c.fn->held_()[2];  Value what_91615 = c[0]; Value e_91616 = c[1]; 
if (truthy(({ const Value t201108 = ({ const bool t201107 = !equal(what_91615, TX(2246)); t201107 ? Value(t201107) : get(e_91616, NM(953), SITE(133120)); }); truthy(t201108) ? t201108 : Value(less(get(e_91616, NM(139), SITE(133121)), Value(38.0), 0)); }))) {
return undefined;
}
Value s2_91617 = ({ const Value t201109 = Q6_91614; ({ const Value t201110[] = {get(e_91616, NM(114), SITE(133122))}; invoke(t201109, NM(78), SITE(133123), t201110, uint32_t(1)); }); }); double k_91618 = std::floor((num(s2_91617) / G.CHUNK_3929));
Value d_91619 = ({ const Value t201111 = D10_91608; ({ const Value t201112[] = {get(e_91616, NM(214), SITE(133124))}; invoke(t201111, NM(197), SITE(133125), t201112, uint32_t(1)); }); });
if (!truthy(d_91619)) {
(void)({ const Value t201113 = D10_91608; ({ const Value t201114[] = {get(e_91616, NM(214), SITE(133126)), (d_91619 = made(SHAPE(2182), {get(e_91616, NM(214), SITE(133127)), get(e_91616, NM(4), SITE(133128)), get(e_91616, NM(432), SITE(133129)), get(e_91616, NM(431), SITE(133130)), get(e_91616, NM(139), SITE(133131)), get(e_91616, NM(297), SITE(133132)), element(({ const Value t201115 = get(e_91616, NM(214), SITE(133133)); ({ const Value t201116[] = {TX(348)}; invoke(t201115, NM(20), SITE(133134), t201116, uint32_t(1)); }); }), 0.0)}))}; invoke(t201113, NM(200), SITE(133135), t201114, uint32_t(2)); }); });
}
(void)({ Value t201119 = d_91619; ({ const double t201118 = ({ Value t201117 = get(d_91619, NM(139), SITE(133136)); Jmin(num(t201117), num(get(e_91616, NM(139), SITE(133137)))); }); set(t201119, NM(139), Value(t201118), SITE(133138)); t201118; }); });
Value l_91620 = ({ const Value t201120 = get(self, NM(731), SITE(133139)); ({ const Value t201121[] = {Value(k_91618)}; invoke(t201120, NM(197), SITE(133140), t201121, uint32_t(1)); }); });
if (!truthy(l_91620)) {
(void)({ const Value t201122 = get(self, NM(731), SITE(133141)); ({ const Value t201123[] = {Value(k_91618), (l_91620 = Value(array()))}; invoke(t201122, NM(200), SITE(133142), t201123, uint32_t(2)); }); });
}
(void)({ const Value t201124 = l_91620; ({ const Value t201125[] = {made(SHAPE(2183), {d_91619, s2_91617, get(e_91616, NM(139), SITE(133143)), get(e_91616, NM(203), SITE(133144)), side8_91613, get(e_91616, NM(1154), SITE(133145))})}; invoke(t201124, NM(2), SITE(133146), t201125, uint32_t(1)); }); });
return undefined;
}
// stride 116938
Value w15311(const Call& c) { Globals& G = *now_; (void)c;     Value k_92245 = c[0]; 
return ({ const Value t202339 = element(made(SHAPE(2196), {Value(1.2), Value(1.3), Value(1.45)}), k_92245); truthy(t202339) ? t202339 : ({ const Value t202338 = ({ const Value t202337[] = {(equal(k_92245, TX(1396)) ? TX(1386) : k_92245), Value(false)}; call(G.STRIDE_1358, undefined, t202337, uint32_t(2)); }); truthy(t202338) ? t202338 : Value(1.4); }); });
}
// function 119471
Value w15564(const Call& c) { (void)c;   const Value d_93479 = c.fn->held_()[0]; const Value s2_93478 = c.fn->held_()[1];  Value g_93481 = c[0]; 
return Value((less(d_93479, Value(0.0), 0) ? (({ Value t204966 = get(g_93481, NM(127), SITE(136251)); less(t204966, Value((num(s2_93478) - 32.0)), 1); }) && less(get(g_93481, NM(126), SITE(136252)), s2_93478, 0)) : (({ Value t204967 = get(g_93481, NM(126), SITE(136253)); less(t204967, add(s2_93478, Value(32.0)), 0); }) && less(get(g_93481, NM(127), SITE(136254)), s2_93478, 1))));
}
// place 120385
Value w15694(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_94416 = c[0]; 
Value g_94417 = ({ const Value t206672 = get(self, NM(3340), SITE(138074)); ({ const Value t206673[] = {i_94416, Value(4.6)}; invoke(t206672, NM(1600), SITE(138075), t206673, uint32_t(2)); }); }); Value d_94418 = ({ Value t206674 = G.OVER2_4147; element(t206674, get(g_94417, NM(116), SITE(138076))); });
if (equal(d_94418, ({ 0.0; undefined; }))) {
return g_94417;
}
Value w_94419 = get(get(self, NM(152), SITE(138077)), NM(4), SITE(138078)); const Value t206677 = listOf(({ const Value t206675 = w_94419; ({ const Value t206676[] = {get(g_94417, NM(78), SITE(138079))}; invoke(t206675, NM(444), SITE(138080), t206676, uint32_t(1)); }); })); Value a2_94420 = element(t206677, 0.0); Value b_94421 = element(t206677, 1.0); Value R5_94422 = get(get(w_94419, NM(79), SITE(138081)), NM(435), SITE(138082));
if (!truthy(({ const Value t206678 = get(element(R5_94422, a2_94420), NM(464), SITE(138083)); truthy(t206678) ? t206678 : get(element(R5_94422, b_94421), NM(464), SITE(138084)); }))) {
return g_94417;
}
Value B13_94423 = ({ const Value t206679[] = {w_94419, get(g_94417, NM(78), SITE(138085))}; call(G.far2_549, undefined, t206679, uint32_t(2)); }); Value r_94424 = ({ const Value t206680[] = {get(g_94417, NM(137), SITE(138086)), Value(6.0), Value(0.0)}; call(G.hash_264, undefined, t206680, uint32_t(3)); }); Value z_94425 = (equal(get(g_94417, NM(116), SITE(138089)), TX(7675)) ? Value(Jmin(470.0, (num(B13_94423) * (0.5 + (0.14 * num(r_94424)))))) : (equal(get(g_94417, NM(116), SITE(138088)), TX(7695)) ? ({ const Value t206681[] = {Value((150.0 + (230.0 * num(r_94424)))), Value(150.0), Value(Jmax(150.0, (num(B13_94423) - 60.0)))}; call(G.clamp4_260, undefined, t206681, uint32_t(3)); }) : (equal(get(g_94417, NM(116), SITE(138087)), TX(7678)) ? Value(Jmax(300.0, num(add(B13_94423, Value(26.0))))) : add(B13_94423, d_94418))));
return (truthy(({ const bool t206684 = less(z_94425, Value(128.0), 0); t206684 ? Value(t206684) : ({ const Value t206683 = d_94418; !truthy(t206683) ? t206683 : Value(less(z_94425, Value(210.0), 0)); }); })) ? g_94417 : ({ Obj* t206682 = object(3); copyInto(t206682, g_94417); t206682->put(NM(139), z_94425); t206682->put(NM(1728), Value(1.0)); Value{t206682}; }));
}
// line 120945
Value w15741(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94645 = c[0]; Value w_94646 = c[1]; Value col_94647 = c[2]; Value a2_94648 = c[3]; 
Value c2_94649 = get(self, NM(160), SITE(139005));
(void)({ const Value t207513 = w_94646; set(c2_94649, NM(183), t207513, SITE(139006)); t207513; });
(void)({ const Value t207516 = ({ const Value t207514 = self; ({ const Value t207515[] = {col_94647, a2_94648}; invoke(t207514, NM(263), SITE(139007), t207515, uint32_t(2)); }); }); set(c2_94649, NM(179), t207516, SITE(139008)); t207516; });
(void)({ const Value t207517 = c2_94649; ({ const Value t207518[] = {p_94645}; invoke(t207517, NM(184), SITE(139009), t207518, uint32_t(1)); }); });
return undefined;
}
// l 120952
Value w15742(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_94650 = c[0]; Value t207519 = c[1]; if (t207519.undef()) t207519 = Value(0.5); Value w_94651 = t207519; Value t207520 = c[2]; if (t207520.undef()) t207520 = TX(2629); Value col_94652 = t207520; Value t207521 = c[3]; if (t207521.undef()) t207521 = Value(0.8); Value a2_94653 = t207521; 
if (truthy(({ const Value t207523 = ({ const Value t207522 = get(self, NM(1228), SITE(139010)); !truthy(t207522) ? t207522 : get(self, NM(90), SITE(139011)); }); !truthy(t207523) ? t207523 : element(G.FOLD_4177, col_94652); }))) {
{
Value c2_94654 = get(self, NM(160), SITE(139012));
(void)({ const Value t207524 = c2_94654; invoke(t207524, NM(35), SITE(139013), nullptr, uint32_t(0)); });
(void)({ const Value t207525 = c2_94654; ({ const Value t207526[] = {get(self, NM(90), SITE(139014))}; invoke(t207525, NM(317), SITE(139015), t207526, uint32_t(1)); }); });
(void)({ const Value t207527 = self; ({ const Value t207528[] = {element(({ const Value t207529[] = {d_94650}; call(G.path3_4172, undefined, t207529, uint32_t(1)); }), 0.0), w_94651, col_94652, a2_94653}; invoke(t207527, NM(49), SITE(139016), t207528, uint32_t(4)); }); });
(void)({ const Value t207530 = c2_94654; invoke(t207530, NM(40), SITE(139017), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t207531 = self; ({ const Value t207532[] = {element(({ const Value t207533[] = {d_94650}; call(G.path3_4172, undefined, t207533, uint32_t(1)); }), 0.0), w_94651, col_94652, a2_94653}; invoke(t207531, NM(49), SITE(139018), t207532, uint32_t(4)); }); });
}
return undefined;
}
// box 121023
Value w15758(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_94718 = c[0]; 
Value q2_94719 = ({ const Value t207659 = G.boxes2_4171; ({ const Value t207660[] = {d_94718}; invoke(t207659, NM(197), SITE(139122), t207660, uint32_t(1)); }); });
if (({ Value t207661 = q2_94719; !equal(t207661, ({ 0.0; undefined; })); })) {
return q2_94719;
}
double W9_94720 = 170.0; double H6_94721 = 220.0; Value k_94722 = ({ const Value t207667 = ({ Value t207662 = G.probe2_4170; if (!truthy(t207662)) { t207662 = ({ const Value t207663 = Value(function(w15759, "", 1, {Value(W9_94720), Value(H6_94721)}, 2)); ({ const Value t207664[] = {({ const Value t207665 = global(NM(5), SITE(139123)); ({ const Value t207666[] = {TX(19)}; invoke(t207665, NM(41), SITE(139124), t207666, uint32_t(1)); }); })}; call(t207663, undefined, t207664, uint32_t(1)); }); }); G.probe2_4170 = t207662; } t207662; }); set(self, NM(927), t207667, SITE(139125)); t207667; });
(void)({ const Value t207668 = k_94722; ({ const Value t207669[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t207668, NM(577), SITE(139126), t207669, uint32_t(6)); }); });
(void)({ const Value t207670 = k_94722; ({ const Value t207671[] = {Value(0.0), Value(0.0), Value(W9_94720), Value(H6_94721)}; invoke(t207670, NM(1880), SITE(139127), t207671, uint32_t(4)); }); });
(void)({ const Value t207672 = k_94722; ({ const Value t207673[] = {Value(0.5), Value(0.0), Value(0.0), Value(0.5), Value((W9_94720 / 2.0)), Value(0.0)}; invoke(t207672, NM(577), SITE(139128), t207673, uint32_t(6)); }); });
(void)({ const Value t207674 = TX(295); set(k_94722, NM(27), t207674, SITE(139129)); t207674; });
(void)({ const Value t207675 = k_94722; ({ const Value t207676[] = {element(({ const Value t207677[] = {d_94718}; call(G.path3_4172, undefined, t207677, uint32_t(1)); }), 0.0)}; invoke(t207675, NM(182), SITE(139130), t207676, uint32_t(1)); }); });
Value e_94723 = get(({ const Value t207678 = k_94722; ({ const Value t207679[] = {Value(0.0), Value(0.0), Value(W9_94720), Value(H6_94721)}; invoke(t207678, NM(601), SITE(139131), t207679, uint32_t(4)); }); }), NM(596), SITE(139132));
double x02_94724 = W9_94720; double x12_94725 = (-1.0); double y02_94726 = H6_94721; double y12_94727 = (-1.0);
{ double y_94729 = 0.0;
for (; (y_94729 < H6_94721); (y_94729 = (y_94729 + 1.0))) {
{ double x_94730 = 0.0;
for (; (x_94730 < W9_94720); (x_94730 = (x_94730 + 1.0))) {
if (less(element(e_94723, ((({ double t207682 = (y_94729 * W9_94720); (t207682 + x_94730); }) * 4.0) + 3.0)), Value(60.0), 1)) {
{
if (({ double t207683 = x_94730; (t207683 < x02_94724); })) {
(void)(x02_94724 = x_94730);
}
if (({ double t207684 = x_94730; (t207684 > x12_94725); })) {
(void)(x12_94725 = x_94730);
}
if (({ double t207685 = y_94729; (t207685 < y02_94726); })) {
(void)(y02_94726 = y_94729);
}
if (({ double t207686 = y_94729; (t207686 > y12_94727); })) {
(void)(y12_94727 = y_94729);
}
}
}
} }
} }
(void)(q2_94719 = ((x12_94725 < 0.0) ? null : listed({Value(((x02_94724 - (W9_94720 / 2.0)) * 2.0)), Value((y02_94726 * 2.0)), Value((((x12_94725 + 1.0) - (W9_94720 / 2.0)) * 2.0)), Value(((y12_94727 + 1.0) * 2.0))})));
(void)({ const Value t207687 = G.boxes2_4171; ({ const Value t207688[] = {d_94718, q2_94719}; invoke(t207687, NM(200), SITE(139133), t207688, uint32_t(2)); }); });
return q2_94719;
}
// spare 123561
Value w15906(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95237 = c[0]; Value x_95238 = c[1]; Value y_95239 = c[2]; Value r_95240 = c[3]; Value t208861 = c[4]; if (t208861.undef()) t208861 = TX(2672); Value hub2_95241 = t208861; 
(void)({ const Value t208862 = P15_95237; ({ const Value t208863[] = {({ const Value t208864[] = {x_95238, y_95239, r_95240}; call(G.ov3_4224, undefined, t208864, uint32_t(3)); }), TX(2674)}; invoke(t208862, NM(202), SITE(139514), t208863, uint32_t(2)); }); });
(void)({ const Value t208865 = P15_95237; ({ const Value t208866[] = {({ const Value t208867[] = {x_95238, y_95239, Value((num(r_95240) * 0.97))}; call(G.ov3_4224, undefined, t208867, uint32_t(3)); }), Value(0.8), TX(246), Value(0.8)}; invoke(t208865, NM(204), SITE(139515), t208866, uint32_t(4)); }); });
(void)({ const Value t208868 = P15_95237; ({ const Value t208869[] = {({ const Value t208870[] = {x_95238, y_95239, Value((num(r_95240) * 0.8))}; call(G.ov3_4224, undefined, t208870, uint32_t(3)); }), Value(0.7), TX(246), Value(0.7)}; invoke(t208868, NM(204), SITE(139516), t208869, uint32_t(4)); }); });
(void)({ const Value t208871 = P15_95237; ({ const Value t208872[] = {({ const Value t208873[] = {x_95238, y_95239, Value((num(r_95240) * 0.6))}; call(G.ov3_4224, undefined, t208873, uint32_t(3)); }), hub2_95241}; invoke(t208871, NM(202), SITE(139517), t208872, uint32_t(2)); }); });
(void)({ const Value t208874 = P15_95237; ({ const Value t208875[] = {({ const Value t208876[] = {x_95238, y_95239, Value((num(r_95240) * 0.6))}; call(G.ov3_4224, undefined, t208876, uint32_t(3)); }), Value((num(y_95239) - (num(r_95240) * 0.6))), add(y_95239, Value((num(r_95240) * 0.6))), listed({listed({Value(0.0), TX(246), Value(0.55)}), listed({Value(1.0), TX(246), Value(0.05)})})}; invoke(t208874, NM(266), SITE(139518), t208875, uint32_t(4)); }); });
(void)({ const Value t208877 = P15_95237; ({ const Value t208878[] = {({ const Value t208879[] = {x_95238, y_95239, Value((num(r_95240) * 0.2))}; call(G.ov3_4224, undefined, t208879, uint32_t(3)); }), TX(2634)}; invoke(t208877, NM(202), SITE(139519), t208878, uint32_t(2)); }); });
{ double i_95242 = 0.0;
for (; (i_95242 < 5.0); (i_95242 = (i_95242 + 1.0))) {
{
double a2_95243 = ((i_95242 * 1.2566) + 0.3);
(void)({ const Value t208881 = P15_95237; ({ const Value t208882[] = {({ const Value t208883[] = {add(x_95238, Value(((std::cos(a2_95243) * num(r_95240)) * 0.34))), add(y_95239, Value(((std::sin(a2_95243) * num(r_95240)) * 0.34))), Value((num(r_95240) * 0.055))}; call(G.ov3_4224, undefined, t208883, uint32_t(3)); }), TX(246), Value(0.8)}; invoke(t208881, NM(202), SITE(139520), t208882, uint32_t(3)); }); });
}
} }
return undefined;
}
// nose 123907
Value w15930(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95305 = c[0]; 
(void)({ const Value t209267 = P15_95305; ({ const Value t209268[] = {({ const Value t209269[] = {Value(300.0), Value(118.0), Value(350.0), Value(108.0), Value(14.0), Value(0.0), Value(2.0)}; call(G.pan2_4225, undefined, t209269, uint32_t(7)); }), TX(293), Value(0.25)}; invoke(t209267, NM(202), SITE(139620), t209268, uint32_t(3)); }); });
(void)({ Value t209270 = listed({Value(198.0), Value(116.0), Value(318.0), Value(108.0), Value(12.0), Value((-1.0)), Value(2.0)}); f5051(P15_95305, t209270, made(SHAPE(2256), {Value(0.0)})); });
(void)({ const Value t209271 = P15_95305; ({ const Value t209272[] = {TX(9312), Value(2.6), TX(246), Value(1.0)}; invoke(t209271, NM(204), SITE(139621), t209272, uint32_t(4)); }); });
(void)({ const Value t209273[] = {P15_95305, Value(201.0), Value(104.0)}; call(G.wipe2_4240, undefined, t209273, uint32_t(3)); });
(void)({ const Value t209274 = P15_95305; ({ const Value t209275[] = {TX(9313), Value(0.7), TX(2629), Value(0.7)}; invoke(t209274, NM(204), SITE(139622), t209275, uint32_t(4)); }); });
Value d_95306 = ({ const Value t209276[] = {Value(96.0), Value(58.0), Value(128.0), Value(62.0), Value(6.0), Value(0.0), Value(0.0)}; call(G.pan2_4225, undefined, t209276, uint32_t(7)); });
(void)({ const Value t209277[] = {P15_95305, d_95306, Value(96.0), Value(128.0)}; call(G.hole2_4248, undefined, t209277, uint32_t(4)); });
(void)({ const Value t209278[] = {P15_95305, Value(98.0), Value(126.0), Value(5.0), Value(56.0), Value(60.0), TX(2656), Value(0.7), Value(1.4)}; call(G.slats_4247, undefined, t209278, uint32_t(9)); });
(void)({ const Value t209279 = P15_95305; ({ const Value t209280[] = {d_95306, Value(1.6), TX(378), Value(0.8)}; invoke(t209279, NM(204), SITE(139623), t209280, uint32_t(4)); }); });
for (Walk t209281(listed({Value(82.0), Value(102.0)})); t209281.next();) { Value x_95307 = t209281.now();
{
(void)({ const Value t209282 = P15_95305; ({ const Value t209283[] = {TX(216), ({ const Value t209284[] = {Value((num(x_95307) - 8.0)), Value(98.0), add(x_95307, Value(8.0)), Value(112.0), Value(2.0)}; call(G.bx3_4223, undefined, t209284, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t209282, NM(287), SITE(139624), t209283, uint32_t(3)); }); });
(void)({ const Value t209285 = P15_95305; ({ const Value t209286[] = {({ const Value t209287[] = {Value((num(x_95307) - 8.0)), Value(98.0), add(x_95307, Value(8.0)), Value(112.0), Value(2.0)}; call(G.bx3_4223, undefined, t209287, uint32_t(5)); }), Value(1.2), TX(378), Value(1.0)}; invoke(t209285, NM(579), SITE(139625), t209286, uint32_t(4)); }); });
}
}
(void)({ const Value t209288 = P15_95305; ({ const Value t209289[] = {TX(1999), ({ const Value t209290[] = {Value(112.0), Value(97.0), Value(121.0), Value(113.0), Value(2.0)}; call(G.bx3_4223, undefined, t209290, uint32_t(5)); })}; invoke(t209288, NM(287), SITE(139626), t209289, uint32_t(2)); }); });
(void)({ const Value t209291 = P15_95305; ({ const Value t209292[] = {({ const Value t209293[] = {Value(74.0), Value(74.0), Value(100.0), Value(84.0), Value(2.0)}; call(G.bx3_4223, undefined, t209293, uint32_t(5)); }), TX(2634)}; invoke(t209291, NM(127), SITE(139627), t209292, uint32_t(2)); }); });
(void)({ const Value t209294[] = {P15_95305, Value(48.0), Value(72.0), TX(403), Value(126.0), Value(116.0), Value(1.0)}; call(G.bump2_7766, undefined, t209294, uint32_t(7)); });
(void)({ const Value t209295 = P15_95305; ({ const Value t209296[] = {Value(0.0), Value(60.0), Value(30.5), Value(15.0)}; invoke(t209295, NM(670), SITE(139628), t209296, uint32_t(4)); }); });
for (Walk t209297(listed({Value((-12.0)), Value(0.0), Value(12.0)})); t209297.next();) { Value x_95308 = t209297.now();
(void)({ const Value t209298 = P15_95305; ({ const Value t209299[] = {({ const Value t209300[] = {Value((num(x_95308) - 3.0)), Value(352.0), add(x_95308, Value(3.0)), Value(355.4), Value(1.0)}; call(G.bx3_4223, undefined, t209300, uint32_t(5)); }), TX(380)}; invoke(t209298, NM(202), SITE(139629), t209299, uint32_t(2)); }); });
}
(void)({ const Value t209301 = P15_95305; ({ const Value t209302[] = {({ const Value t209303[] = {Value(100.0), Value(350.0), Value(107.0), Value(353.4), Value(1.0)}; call(G.bx3_4223, undefined, t209303, uint32_t(5)); }), TX(380)}; invoke(t209301, NM(127), SITE(139630), t209302, uint32_t(2)); }); });
return undefined;
}
// back 124052
Value w15937(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95324 = c[0]; 
(void)({ const Value t209472 = P15_95324; ({ const Value t209473[] = {({ const Value t209474[] = {Value((-105.0)), Value(80.0), Value(105.0), Value(302.0), Value(5.0)}; call(G.bx3_4223, undefined, t209474, uint32_t(5)); }), Value(0.7), TX(2629), Value(0.4)}; invoke(t209472, NM(204), SITE(139681), t209473, uint32_t(4)); }); });
(void)({ const Value t209475[] = {P15_95324, Value((-30.0)), Value(176.0), Value(40.0), TX(2656)}; call(G.spare_4269, undefined, t209475, uint32_t(5)); });
(void)({ const Value t209476[] = {P15_95324, ({ const Value t209477[] = {Value(34.0), Value(206.0), Value(84.0), Value(254.0), Value(6.0)}; call(G.bx3_4223, undefined, t209477, uint32_t(5)); }), Value(206.0), Value(254.0), Value(2.4)}; call(G.one6_4266, undefined, t209476, uint32_t(5)); });
(void)({ const Value t209478 = P15_95324; ({ const Value t209479[] = {({ const Value t209480[] = {Value((-108.0)), Value(262.0), Value(108.0), Value(274.0)}; call(G.bx3_4223, undefined, t209480, uint32_t(4)); }), TX(2685), Value(0.55)}; invoke(t209478, NM(202), SITE(139682), t209479, uint32_t(3)); }); });
(void)({ const Value t209481[] = {P15_95324, Value(48.0), Value(72.0), Value(78.0), Value(200.0), Value(5.0)}; call(G.rungs_4267, undefined, t209481, uint32_t(6)); });
(void)({ const Value t209482 = P15_95324; ({ const Value t209483[] = {({ const Value t209484[] = {Value((-108.0)), Value(66.0), Value(108.0), Value(80.0), Value(2.0)}; call(G.bx3_4223, undefined, t209484, uint32_t(5)); }), TX(2634)}; invoke(t209482, NM(202), SITE(139683), t209483, uint32_t(2)); }); });
(void)({ const Value t209485 = P15_95324; ({ const Value t209486[] = {({ const Value t209487[] = {Value((-108.0)), Value(66.0), Value(108.0), Value(80.0), Value(2.0)}; call(G.bx3_4223, undefined, t209487, uint32_t(5)); }), Value(66.0), Value(80.0), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(1.0), TX(267), Value(0.14)})})}; invoke(t209485, NM(266), SITE(139684), t209486, uint32_t(4)); }); });
(void)({ const Value t209488[] = {P15_95324, listed({listed({Value(74.0), Value(68.0)}), listed({Value(106.0), Value(68.0)}), listed({Value(106.0), Value(78.0)}), listed({Value(74.0), Value(78.0)})}), TX(9322), Value(false), Value(1.2), TX(2634)}; call(G.lam_7763, undefined, t209488, uint32_t(6)); });
(void)({ const Value t209489 = P15_95324; ({ const Value t209490[] = {({ const Value t209491[] = {Value(74.0), Value(32.0), Value(106.0), Value(62.0), Value(1.0)}; call(G.bx3_4223, undefined, t209491, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t209489, NM(127), SITE(139685), t209490, uint32_t(2)); }); });
(void)({ const Value t209492[] = {P15_95324, Value(73.0), TX(2650)}; call(G.plate5_7767, undefined, t209492, uint32_t(3)); });
(void)({ const Value t209493 = P15_95324; ({ const Value t209494[] = {({ const Value t209495[] = {Value(98.0), Value(298.0), Value(105.0), Value(301.4), Value(1.0)}; call(G.bx3_4223, undefined, t209495, uint32_t(5)); }), TX(46)}; invoke(t209493, NM(127), SITE(139686), t209494, uint32_t(2)); }); });
(void)({ const Value t209496[] = {P15_95324, Value((-58.0)), Value(58.0), Value(4.0)}; call(G.pipe2_4238, undefined, t209496, uint32_t(4)); });
return undefined;
}
// back 124174
Value w15946(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95336 = c[0]; 
(void)({ const Value t209606[] = {P15_95336, TX(9328)}; call(G.line5_4246, undefined, t209606, uint32_t(2)); });
(void)({ const Value t209607[] = {P15_95336, listed({listed({Value(72.0), Value(60.0)}), listed({Value(84.0), Value(60.0)}), listed({Value(83.6), Value(108.0)}), listed({Value(73.4), Value(108.0)})}), TX(9329), Value(true), Value(1.6)}; call(G.lam_7763, undefined, t209607, uint32_t(5)); });
(void)({ const Value t209608 = P15_95336; ({ const Value t209609[] = {({ const Value t209610[] = {Value((-14.0)), Value(98.0), Value(14.0), Value(102.0), Value(1.2)}; call(G.bx3_4223, undefined, t209610, uint32_t(5)); }), TX(2634)}; invoke(t209608, NM(202), SITE(139715), t209609, uint32_t(2)); }); });
(void)({ const Value t209611 = P15_95336; ({ const Value t209612[] = {TX(377), ({ const Value t209613[] = {Value((-10.0)), Value(193.0), Value(10.0), Value(195.4), Value(1.0)}; call(G.bx3_4223, undefined, t209613, uint32_t(5)); })}; invoke(t209611, NM(287), SITE(139716), t209612, uint32_t(2)); }); });
return undefined;
}
// back 124813
Value w15997(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95436 = c[0]; 
(void)({ const Value t210353[] = {P15_95436, TX(9369)}; call(G.line5_4246, undefined, t210353, uint32_t(2)); });
(void)({ const Value t210354 = P15_95436; ({ const Value t210355[] = {({ const Value t210356[] = {Value(69.0), Value(21.0), Value(91.0), Value(22.0), Value(3.0)}; call(G.pan2_4225, undefined, t210356, uint32_t(5)); }), TX(371), Value(0.7)}; invoke(t210354, NM(202), SITE(139926), t210355, uint32_t(3)); }); });
(void)({ const Value t210357 = P15_95436; ({ const Value t210358[] = {({ const Value t210359[] = {Value((-26.0)), Value(93.0), Value(26.0), Value(96.0), Value(1.0)}; call(G.bx3_4223, undefined, t210359, uint32_t(5)); }), TX(378), Value(0.85)}; invoke(t210357, NM(202), SITE(139927), t210358, uint32_t(3)); }); });
(void)({ const Value t210360[] = {P15_95436, listed({listed({Value(70.0), Value(84.0)}), listed({Value(85.0), Value(84.0)}), listed({Value(82.0), Value(132.0)}), listed({Value(74.0), Value(126.0)})}), TX(9370), Value(true), Value(3.0), TX(9213)}; call(G.lam_7763, undefined, t210360, uint32_t(6)); });
(void)({ const Value t210361 = P15_95436; ({ const Value t210362[] = {TX(377), ({ const Value t210363[] = {Value((-12.0)), Value(172.0), Value(12.0), Value(174.2), Value(1.0)}; call(G.bx3_4223, undefined, t210363, uint32_t(5)); })}; invoke(t210361, NM(287), SITE(139928), t210362, uint32_t(2)); }); });
(void)({ const Value t210364 = P15_95436; ({ const Value t210365[] = {({ const Value t210366[] = {Value(58.0), Value(34.0), Value(74.0), Value(37.0), Value(1.0)}; call(G.bx3_4223, undefined, t210366, uint32_t(5)); }), TX(9213)}; invoke(t210364, NM(127), SITE(139929), t210365, uint32_t(2)); }); });
return undefined;
}
// leg 126358
Value w16113(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95729 = c[0]; Value h4_95730 = c[1]; Value k_95731 = c[2]; Value f3_95732 = c[3]; Value col_95733 = c[4]; Value t211867 = c[5]; if (t211867.undef()) t211867 = Value(15.0); Value w_95734 = t211867; Value t211868 = c[6]; if (t211868.undef()) t211868 = listed({Value(26.0), Value(24.0), Value(23.0)}); Value shoe_95735 = t211868; 
if (truthy(({ const Value t211869 = P15_95729; invoke(t211869, NM(161), SITE(140397), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t211870 = P15_95729; ({ const Value t211871[] = {glue({TX(264), element(f3_95732, 0.0), TX(1), add(element(f3_95732, 1.0), Value(5.0)), TX(245), element(k_95731, 0.0), TX(1), element(k_95731, 1.0)}), Value((num(w_95734) * 0.82)), col_95733, Value(1.0)}; invoke(t211870, NM(579), SITE(140398), t211871, uint32_t(4)); }); });
(void)({ const Value t211872 = P15_95729; ({ const Value t211873[] = {glue({TX(264), element(h4_95730, 0.0), TX(1), element(h4_95730, 1.0), TX(245), element(k_95731, 0.0), TX(1), element(k_95731, 1.0)}), w_95734, col_95733, Value(1.0)}; invoke(t211872, NM(579), SITE(140399), t211873, uint32_t(4)); }); });
(void)({ const Value t211874 = P15_95729; ({ const Value t211875[] = {glue({TX(264), ({ Value t211876 = element(f3_95732, 0.0); add(t211876, Value((num(w_95734) * 0.2))); }), TX(1), add(element(f3_95732, 1.0), Value(6.0)), TX(245), ({ Value t211877 = element(k_95731, 0.0); add(t211877, Value((num(w_95734) * 0.22))); }), TX(1), element(k_95731, 1.0), TX(245), ({ Value t211878 = element(h4_95730, 0.0); add(t211878, Value((num(w_95734) * 0.2))); }), TX(1), add(element(h4_95730, 1.0), Value(2.0))}), Value((num(w_95734) * 0.3)), TX(246), Value(0.22)}; invoke(t211874, NM(579), SITE(140400), t211875, uint32_t(4)); }); });
(void)({ const Value t211879 = P15_95729; ({ const Value t211880[] = {({ const Value t211881[] = {Value((num(element(f3_95732, 0.0)) - 5.0)), Value((num(element(f3_95732, 1.0)) - 4.0)), add(element(f3_95732, 0.0), Value(6.0)), add(element(f3_95732, 1.0), Value(7.0)), Value(3.4)}; call(G.bx3_4223, undefined, t211881, uint32_t(5)); }), shoe_95735}; invoke(t211879, NM(127), SITE(140401), t211880, uint32_t(2)); }); });
return undefined;
}
// rear 126634
Value w16130(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95797 = c[0]; 
if (truthy(get(get(P15_95797, NM(143), SITE(140585)), NM(757), SITE(140586)))) {
{
Value q2_95803 = ({ const Value t212303[] = {listed({Value((-19.0)), Value(60.0), Value(4.0)}), listed({Value(19.0), Value(60.0), Value(4.0)}), listed({Value(16.0), Value(96.0), Value(7.0)}), listed({Value((-16.0)), Value(96.0), Value(7.0)})}; call(G.pp_4222, undefined, t212303, uint32_t(4)); });
(void)({ const Value t212304 = P15_95797; ({ const Value t212305[] = {q2_95803, TX(403)}; invoke(t212304, NM(202), SITE(140587), t212305, uint32_t(2)); }); });
(void)({ const Value t212306 = P15_95797; ({ const Value t212307[] = {q2_95803, Value(60.0), Value(96.0), listed({listed({Value(0.0), G.SH_4231, Value(0.5)}), listed({Value(1.0), TX(267), Value(0.2)})})}; invoke(t212306, NM(266), SITE(140588), t212307, uint32_t(4)); }); });
(void)({ const Value t212308 = P15_95797; ({ const Value t212309[] = {q2_95803, Value(0.5), TX(2629), Value(0.7)}; invoke(t212308, NM(204), SITE(140589), t212309, uint32_t(4)); }); });
}
}
(void)({ const Value t212310[] = {P15_95797, Value(97.0), Value(32.0), Value(113.0)}; call(G.bars3_4335, undefined, t212310, uint32_t(4)); });
(void)({ const Value t212311[] = {P15_95797, Value(31.4), Value(113.0)}; call(G.mirrorglass_4336, undefined, t212311, uint32_t(3)); });
(void)({ const Value t212312[] = {P15_95797, Value(22.0), Value(12.0)}; call(G.tyre_4324, undefined, t212312, uint32_t(3)); });
const Value t212314 = ({ const Value t212313[] = {P15_95797}; call(G.clad2_4332, undefined, t212313, uint32_t(1)); }); needObject(t212314); Value sk_95798 = get(t212314, NM(3485), SITE(140590)); Value jac_95799 = get(t212314, NM(716), SITE(140591)); Value legs_95800 = get(t212314, NM(717), SITE(140592)); Value helm_95801 = get(t212314, NM(630), SITE(140593));
(void)({ const Value t212315[] = {P15_95797, listed({Value(18.0), Value(126.0)}), listed({Value(29.0), Value(110.0)}), listed({Value(30.0), Value(98.0)}), sk_95798, Value(7.4), sk_95798}; call(G.arm_4328, undefined, t212315, uint32_t(7)); });
(void)({ const Value t212316[] = {P15_95797, listed({Value(12.0), Value(78.0)}), listed({Value(22.0), Value(62.0)}), listed({Value(18.0), Value(27.0)}), legs_95800, Value(13.0)}; call(G.leg_4327, undefined, t212316, uint32_t(6)); });
(void)({ const Value t212317[] = {P15_95797, Value(74.0), Value(132.0), Value(17.0), Value(21.0), jac_95799}; call(G.trunk2_4329, undefined, t212317, uint32_t(6)); });
if (!truthy(get(get(P15_95797, NM(143), SITE(140594)), NM(757), SITE(140595)))) {
(void)({ const Value t212318 = P15_95797; ({ const Value t212319[] = {TX(9496), Value(10.4), jac_95799, Value(1.0)}; invoke(t212318, NM(579), SITE(140596), t212319, uint32_t(4)); }); });
}
(void)({ const Value t212320 = P15_95797; ({ const Value t212321[] = {({ const Value t212322[] = {Value((-16.0)), Value(26.0), Value(4.6)}; call(G.ov3_4224, undefined, t212322, uint32_t(3)); }), TX(2655)}; invoke(t212320, NM(202), SITE(140597), t212321, uint32_t(2)); }); });
(void)({ const Value t212323 = P15_95797; ({ const Value t212324[] = {({ const Value t212325[] = {Value((-16.0)), Value(26.0), Value(3.0)}; call(G.ov3_4224, undefined, t212325, uint32_t(3)); }), TX(246)}; invoke(t212323, NM(202), SITE(140598), t212324, uint32_t(2)); }); });
Value b_95802 = ({ const Value t212326[] = {listed({Value((-8.0)), Value(34.0), Value(4.0)}), listed({Value(8.0), Value(34.0), Value(4.0)}), listed({Value(17.0), Value(54.0), Value(8.0)}), listed({Value(15.0), Value(74.0), Value(6.0)}), listed({Value((-15.0)), Value(74.0), Value(6.0)}), listed({Value((-17.0)), Value(54.0), Value(8.0)})}; call(G.pp_4222, undefined, t212326, uint32_t(6)); });
(void)({ const Value t212327 = P15_95797; ({ const Value t212328[] = {b_95802, TX(403)}; invoke(t212327, NM(202), SITE(140599), t212328, uint32_t(2)); }); });
(void)({ const Value t212329 = P15_95797; ({ const Value t212330[] = {b_95802, Value(34.0), Value(74.0), listed({listed({Value(0.0), G.SH_4231, Value(0.45)}), listed({Value(0.5), G.SH_4231, Value(0.04)}), listed({Value(1.0), TX(267), Value(0.26)})})}; invoke(t212329, NM(266), SITE(140600), t212330, uint32_t(4)); }); });
(void)({ const Value t212331 = P15_95797; ({ const Value t212332[] = {b_95802, Value((-17.0)), Value(17.0), listed({listed({Value(0.0), G.SH_4231, Value(0.3)}), listed({Value(0.25), G.SH_4231, Value(0.0)}), listed({Value(0.75), G.SH_4231, Value(0.0)}), listed({Value(1.0), G.SH_4231, Value(0.3)})})}; invoke(t212331, NM(1922), SITE(140601), t212332, uint32_t(4)); }); });
(void)({ const Value t212333 = P15_95797; ({ const Value t212334[] = {b_95802, Value(0.6), TX(2629), Value(0.7)}; invoke(t212333, NM(204), SITE(140602), t212334, uint32_t(4)); }); });
(void)({ const Value t212335 = P15_95797; ({ const Value t212336[] = {({ const Value t212337[] = {listed({Value((-15.0)), Value(72.0), Value(3.0)}), listed({Value(15.0), Value(72.0), Value(3.0)}), listed({Value(16.0), Value(80.0), Value(4.0)}), listed({Value((-16.0)), Value(80.0), Value(4.0)})}; call(G.pp_4222, undefined, t212337, uint32_t(4)); }), listed({Value(40.0), Value(36.0), Value(34.0)})}; invoke(t212335, NM(202), SITE(140603), t212336, uint32_t(2)); }); });
(void)({ const Value t212338 = P15_95797; ({ const Value t212339[] = {TX(9497), Value(1.8), TX(378), Value(1.0)}; invoke(t212338, NM(579), SITE(140604), t212339, uint32_t(4)); }); });
(void)({ const Value t212340 = P15_95797; ({ const Value t212341[] = {TX(47), ({ const Value t212342[] = {listed({Value(0.0), Value(59.0), Value(0.0)}), listed({Value(7.0), Value(59.0), Value(2.0)}), listed({Value(8.0), Value(67.0), Value(3.0)}), listed({Value(0.0), Value(67.0), Value(0.0)})}; call(G.pp_4222, undefined, t212342, uint32_t(4)); })}; invoke(t212340, NM(287), SITE(140605), t212341, uint32_t(2)); }); });
(void)({ const Value t212343 = P15_95797; ({ const Value t212344[] = {TX(1999), ({ const Value t212345[] = {Value(13.0), Value(62.0), Value(2.8), Value(3.6)}; call(G.ov3_4224, undefined, t212345, uint32_t(4)); })}; invoke(t212343, NM(287), SITE(140606), t212344, uint32_t(2)); }); });
(void)({ const Value t212346 = P15_95797; ({ const Value t212347[] = {({ const Value t212348[] = {listed({Value((-7.0)), Value(30.0), Value(1.0)}), listed({Value(7.0), Value(30.0), Value(1.0)}), listed({Value(7.0), Value(46.0), Value(1.0)}), listed({Value((-7.0)), Value(46.0), Value(1.0)})}; call(G.pp_4222, undefined, t212348, uint32_t(4)); }), TX(2634)}; invoke(t212346, NM(202), SITE(140607), t212347, uint32_t(2)); }); });
(void)({ const Value t212349 = P15_95797; ({ const Value t212350[] = {Value(0.0), Value(48.0), Value(18.0), Value(14.0)}; invoke(t212349, NM(670), SITE(140608), t212350, uint32_t(4)); }); });
(void)({ const Value t212351[] = {P15_95797, Value(145.0), Value(0.0), sk_95798, helm_95801}; call(G.head4_4333, undefined, t212351, uint32_t(5)); });
(void)f519(P15_95797, get(get(P15_95797, NM(143), SITE(140609)), NM(1902), SITE(140610)), TX(279));
return undefined;
}
// back 126875
Value w16142(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95851 = c[0]; 
(void)({ const Value t212597[] = {P15_95851, TX(47), ({ const Value t212598[] = {Value(28.0), Value(58.0), Value(45.0), Value(65.0), Value(3.0)}; call(G.bx3_4223, undefined, t212598, uint32_t(5)); })}; call(G.strip2_4342, undefined, t212597, uint32_t(3)); });
(void)({ const Value t212599[] = {P15_95851, TX(1999), ({ const Value t212600[] = {Value(20.0), Value(58.0), Value(26.0), Value(65.0), Value(2.6)}; call(G.bx3_4223, undefined, t212600, uint32_t(5)); })}; call(G.strip2_4342, undefined, t212599, uint32_t(3)); });
(void)({ const Value t212601 = P15_95851; ({ const Value t212602[] = {({ const Value t212603[] = {Value((-16.0)), Value(50.0), Value(16.0), Value(76.0), Value(3.0)}; call(G.bx3_4223, undefined, t212603, uint32_t(5)); }), Value(0.6), TX(2629), Value(0.7)}; invoke(t212601, NM(204), SITE(140706), t212602, uint32_t(4)); }); });
(void)({ const Value t212604 = P15_95851; ({ const Value t212605[] = {({ const Value t212606[] = {Value((-9.0)), Value(60.0), Value(9.0), Value(66.0), Value(1.0)}; call(G.bx3_4223, undefined, t212606, uint32_t(5)); }), TX(2685), Value(0.8)}; invoke(t212604, NM(202), SITE(140707), t212605, uint32_t(3)); }); });
return undefined;
}
// function 127462
Value w16195(const Call& c) { (void)c;   const Value P15_95962 = c.fn->held_()[0];   
return f5068(P15_95962, 134.0, 144.0, 70.0);
}
// knob2 129273
Value f16276(double x_96399, double y_96400, Value c2_96401, double r_96402, Value P15_96392) { Globals& G = *now_; if (missing(r_96402)) r_96402 = 1.7; 
(void)({ const Value t216738 = P15_96392; ({ const Value t216739[] = {({ const Value t216740[] = {Value(x_96399), Value(y_96400), Value(r_96402)}; call(G.ring4_4357, undefined, t216740, uint32_t(3)); }), c2_96401}; invoke(t216738, NM(202), SITE(142099), t216739, uint32_t(2)); }); });
(void)({ const Value t216741 = P15_96392; ({ const Value t216742[] = {({ const Value t216743[] = {Value(x_96399), Value(y_96400), Value((r_96402 * 0.55))}; call(G.ring4_4357, undefined, t216743, uint32_t(3)); }), TX(246)}; invoke(t216741, NM(202), SITE(142100), t216742, uint32_t(2)); }); });
(void)({ const Value t216744 = P15_96392; ({ const Value t216745[] = {glue({TX(264), Value(x_96399), TX(1), Value(y_96400), TX(245), Value((x_96399 - (r_96402 * 0.5))), TX(1), Value((y_96400 + (r_96402 * 0.75)))}), Value(0.35), TX(267), Value(0.9)}; invoke(t216744, NM(204), SITE(142101), t216745, uint32_t(4)); }); });
return undefined;
}
// spoke2 129907
Value w16317(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96648 = c[0]; const Value t217950 = listOf(c[1]); const Value t217951 = listOf(element(t217950, 0.0)); Value a2_96649 = element(t217951, 0.0); Value b_96650 = element(t217951, 1.0); const Value t217952 = listOf(element(t217950, 1.0)); Value c2_96651 = element(t217952, 0.0); Value d_96652 = element(t217952, 1.0); Value w_96653 = c[2]; Value v_96654 = c[3]; Value col_96655 = c[4]; 
double l_96656 = ({ double t217953 = (num(c2_96651) - num(a2_96649)); Jhypot(t217953, (num(d_96652) - num(b_96650))); }); double x_96657 = (((-(num(d_96652) - num(b_96650))) / l_96656) / 2.0); double y_96658 = (((num(c2_96651) - num(a2_96649)) / l_96656) / 2.0); Value q2_96659 = glue({TX(264), ({ const Value t217954[] = {add(a2_96649, Value((x_96657 * num(w_96653))))}; call(G.R_4375, undefined, t217954, uint32_t(1)); }), TX(1), ({ const Value t217955[] = {add(b_96650, Value((y_96658 * num(w_96653))))}; call(G.R_4375, undefined, t217955, uint32_t(1)); }), TX(245), ({ const Value t217956[] = {add(c2_96651, Value((x_96657 * num(v_96654))))}; call(G.R_4375, undefined, t217956, uint32_t(1)); }), TX(1), ({ const Value t217957[] = {add(d_96652, Value((y_96658 * num(v_96654))))}; call(G.R_4375, undefined, t217957, uint32_t(1)); }), TX(245), ({ const Value t217958[] = {Value((num(c2_96651) - (x_96657 * num(v_96654))))}; call(G.R_4375, undefined, t217958, uint32_t(1)); }), TX(1), ({ const Value t217959[] = {Value((num(d_96652) - (y_96658 * num(v_96654))))}; call(G.R_4375, undefined, t217959, uint32_t(1)); }), TX(245), ({ const Value t217960[] = {Value((num(a2_96649) - (x_96657 * num(w_96653))))}; call(G.R_4375, undefined, t217960, uint32_t(1)); }), TX(1), ({ const Value t217961[] = {Value((num(b_96650) - (y_96658 * num(w_96653))))}; call(G.R_4375, undefined, t217961, uint32_t(1)); }), TX(266)});
(void)({ const Value t217962 = P15_96648; ({ const Value t217963[] = {q2_96659, col_96655}; invoke(t217962, NM(202), SITE(142505), t217963, uint32_t(2)); }); });
(void)({ const Value t217964 = P15_96648; ({ const Value t217965[] = {q2_96659, Value(0.3), TX(246), Value(0.5)}; invoke(t217964, NM(204), SITE(142506), t217965, uint32_t(4)); }); });
return undefined;
}
// dash 131355
Value w16377(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96955 = c[0]; 
(void)({ const Value t220984 = P15_96955; ({ const Value t220985[] = {({ const Value t220986[] = {Value(22.0), Value(21.0), Value(18.0), Value(7.0), Value(2.0)}; call(G.box7_4384, undefined, t220986, uint32_t(5)); }), TX(246)}; invoke(t220984, NM(202), SITE(143514), t220985, uint32_t(2)); }); });
(void)({ const Value t220987 = P15_96955; ({ const Value t220988[] = {({ const Value t220989[] = {Value(23.2), Value(22.2), Value(15.6), Value(4.6), Value(1.2)}; call(G.box7_4384, undefined, t220989, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t220987, NM(266), SITE(143515), t220988, uint32_t(4)); }); });
(void)({ const Value t220990 = P15_96955; ({ const Value t220991[] = {({ const Value t220992[] = {Value(29.8), Value(27.0), Value(2.4), Value(22.0)}; call(G.box7_4384, undefined, t220992, uint32_t(4)); }), TX(246)}; invoke(t220990, NM(202), SITE(143516), t220991, uint32_t(2)); }); });
(void)({ const Value t220993 = P15_96955; ({ const Value t220994[] = {({ const Value t220995[] = {TX(11036)}; call(G.shut_4381, undefined, t220995, uint32_t(1)); }), Value((-60.0)), Value((-23.6)), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(44.0)})}), listed({Value(0.8), listed({Value(58.0), Value(61.0), Value(64.0)})}), listed({Value(1.0), listed({Value(72.0), Value(76.0), Value(79.0)})})})}; invoke(t220993, NM(266), SITE(143517), t220994, uint32_t(4)); }); });
(void)({ const Value t220996 = P15_96955; ({ const Value t220997[] = {({ const Value t220998[] = {TX(11037)}; call(G.shut_4381, undefined, t220998, uint32_t(1)); }), Value((-29.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)})})})}; invoke(t220996, NM(266), SITE(143518), t220997, uint32_t(4)); }); });
(void)({ const Value t220999 = P15_96955; ({ const Value t221000[] = {({ const Value t221001[] = {TX(11038)}; call(G.shut_4381, undefined, t221001, uint32_t(1)); }), Value((-62.0)), Value((-42.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(46.0), Value(36.0)})}), listed({Value(0.7), listed({Value(44.0), Value(35.0), Value(28.0)})}), listed({Value(1.0), listed({Value(20.0), Value(18.0), Value(17.0)})})})}; invoke(t220999, NM(266), SITE(143519), t221000, uint32_t(4)); }); });
(void)({ const Value t221002 = P15_96955; ({ const Value t221003[] = {({ const Value t221004[] = {TX(11039)}; call(G.shut_4381, undefined, t221004, uint32_t(1)); }), Value((-54.0)), Value((-49.0)), listed({listed({Value(0.0), listed({Value(76.0), Value(60.0), Value(46.0)})}), listed({Value(1.0), listed({Value(116.0), Value(94.0), Value(72.0)})})})}; invoke(t221002, NM(266), SITE(143520), t221003, uint32_t(4)); }); });
(void)({ const Value t221005 = P15_96955; ({ const Value t221006[] = {({ const Value t221007[] = {TX(11040)}; call(G.shut_4381, undefined, t221007, uint32_t(1)); }), Value((-37.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(1.0), TX(246)})})}; invoke(t221005, NM(266), SITE(143521), t221006, uint32_t(4)); }); });
(void)({ const Value t221008 = P15_96955; ({ const Value t221009[] = {({ const Value t221010[] = {TX(11041)}; call(G.run4_4382, undefined, t221010, uint32_t(1)); }), Value(0.3), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.5)}; invoke(t221008, NM(204), SITE(143522), t221009, uint32_t(4)); }); });
(void)({ const Value t221011 = P15_96955; ({ const Value t221012[] = {({ const Value t221013[] = {TX(11042)}; call(G.shut_4381, undefined, t221013, uint32_t(1)); }), Value((-42.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(0.7), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t221011, NM(266), SITE(143523), t221012, uint32_t(4)); }); });
(void)({ const Value t221014 = P15_96955; ({ const Value t221015[] = {({ const Value t221016[] = {Value((-22.6)), Value((-31.6)), Value(1.7)}; call(G.ov4_4383, undefined, t221016, uint32_t(3)); }), TX(246)}; invoke(t221014, NM(202), SITE(143524), t221015, uint32_t(2)); }); });
(void)({ const Value t221017 = P15_96955; ({ const Value t221018[] = {({ const Value t221019[] = {Value((-22.6)), Value((-31.6)), Value(1.2)}; call(G.ov4_4383, undefined, t221019, uint32_t(3)); }), TX(380)}; invoke(t221017, NM(202), SITE(143525), t221018, uint32_t(2)); }); });
for (Walk t221020(listed({Value((-28.4)), Value((-34.4))})); t221020.next();) { Value x_96956 = t221020.now();
{
(void)({ const Value t221021 = P15_96955; ({ const Value t221022[] = {({ const Value t221023[] = {x_96956, Value((-32.0)), Value(2.0)}; call(G.ov4_4383, undefined, t221023, uint32_t(3)); }), TX(246)}; invoke(t221021, NM(202), SITE(143526), t221022, uint32_t(2)); }); });
(void)({ const Value t221024 = P15_96955; ({ const Value t221025[] = {({ const Value t221026[] = {x_96956, Value((-32.0)), Value(1.5)}; call(G.ov4_4383, undefined, t221026, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t221024, NM(202), SITE(143527), t221025, uint32_t(2)); }); });
}
}
(void)({ const Value t221027 = P15_96955; ({ const Value t221028[] = {({ const Value t221029[] = {Value(22.6), Value((-31.6)), Value(1.7)}; call(G.ov4_4383, undefined, t221029, uint32_t(3)); }), TX(246)}; invoke(t221027, NM(202), SITE(143528), t221028, uint32_t(2)); }); });
(void)({ const Value t221030 = P15_96955; ({ const Value t221031[] = {({ const Value t221032[] = {Value(22.6), Value((-31.6)), Value(1.2)}; call(G.ov4_4383, undefined, t221032, uint32_t(3)); }), listed({Value(44.0), Value(96.0), Value(60.0)})}; invoke(t221030, NM(202), SITE(143529), t221031, uint32_t(2)); }); });
for (Walk t221033(listed({Value((-54.0)), Value((-44.0))})); t221033.next();) { Value x_96957 = t221033.now();
{
(void)({ const Value t221034 = P15_96955; ({ const Value t221035[] = {({ const Value t221036[] = {x_96957, Value((-32.6)), Value(3.9)}; call(G.ov4_4383, undefined, t221036, uint32_t(3)); }), TX(2655)}; invoke(t221034, NM(202), SITE(143530), t221035, uint32_t(2)); }); });
(void)({ const Value t221037 = P15_96955; ({ const Value t221038[] = {({ const Value t221039[] = {x_96957, Value((-32.6)), Value(3.9)}; call(G.ov4_4383, undefined, t221039, uint32_t(3)); }), Value((-36.6)), Value((-28.6)), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(1.0), TX(267), Value(0.35)})})}; invoke(t221037, NM(266), SITE(143531), t221038, uint32_t(4)); }); });
(void)({ const Value t221040 = P15_96955; ({ const Value t221041[] = {({ const Value t221042[] = {x_96957, Value((-32.6)), Value(3.9)}; call(G.ov4_4383, undefined, t221042, uint32_t(3)); }), Value(0.4), TX(246), Value(0.7)}; invoke(t221040, NM(204), SITE(143532), t221041, uint32_t(4)); }); });
(void)({ const Value t221043 = P15_96955; ({ const Value t221044[] = {({ const Value t221045[] = {x_96957, Value((-32.6)), Value(2.2)}; call(G.ov4_4383, undefined, t221045, uint32_t(3)); }), Value(0.5), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.8)}; invoke(t221043, NM(204), SITE(143533), t221044, uint32_t(4)); }); });
}
}
(void)({ const Value t221046 = P15_96955; ({ const Value t221047[] = {({ const Value t221048[] = {Value(44.0), Value((-42.6)), Value(20.0), Value(5.2), Value(0.5)}; call(G.box7_4384, undefined, t221048, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t221046, NM(202), SITE(143534), t221047, uint32_t(2)); }); });
(void)({ const Value t221049 = P15_96955; ({ const Value t221050[] = {({ const Value t221051[] = {Value(44.0), Value((-42.6)), Value(20.0), Value(5.2), Value(0.5)}; call(G.box7_4384, undefined, t221051, uint32_t(5)); }), Value(0.3), TX(2656), Value(0.5)}; invoke(t221049, NM(204), SITE(143535), t221050, uint32_t(4)); }); });
for (Walk t221052(listed({Value(47.0), Value(61.0)})); t221052.next();) { Value x_96958 = t221052.now();
(void)({ const Value t221053 = P15_96955; ({ const Value t221054[] = {({ const Value t221055[] = {x_96958, Value((-40.0)), Value(1.5)}; call(G.ov4_4383, undefined, t221055, uint32_t(3)); }), TX(2672), Value(0.7)}; invoke(t221053, NM(202), SITE(143536), t221054, uint32_t(3)); }); });
}
(void)({ const Value t221056 = P15_96955; ({ const Value t221057[] = {({ const Value t221058[] = {Value(50.0), Value((-41.2)), Value(8.0), Value(2.4)}; call(G.box7_4384, undefined, t221058, uint32_t(4)); }), listed({Value(52.0), Value(66.0), Value(58.0)}), Value(0.8)}; invoke(t221056, NM(202), SITE(143537), t221057, uint32_t(3)); }); });
return undefined;
}
// pane8 133838
Value w16486(const Call& c) { (void)c;     Value P15_97558 = c[0]; Value frame5_97559 = c[1]; Value glass3_97560 = c[2]; Value y02_97561 = c[3]; Value y12_97562 = c[4]; 
(void)({ const Value t225294 = P15_97558; ({ const Value t225295[] = {frame5_97559, TX(246)}; invoke(t225294, NM(202), SITE(145136), t225295, uint32_t(2)); }); });
(void)({ const Value t225296 = P15_97558; ({ const Value t225297[] = {glass3_97560, y02_97561, y12_97562, listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t225296, NM(266), SITE(145137), t225297, uint32_t(4)); }); });
return undefined;
}
// function 133843
Value w16489(const Call& c) { (void)c;     Value __97566 = c[0]; Value x_97567 = c[1]; Value y_97568 = c[2]; 
return glue({Value((-num(x_97567))), TX(1), y_97568});
}
// bonnet 134135
Value w16507(const Call& c) { (void)c;     Value P15_97659 = c[0]; 
Value d_97660 = TX(11989);
(void)({ const Value t225827 = P15_97659; ({ const Value t225828[] = {d_97660, Value((-31.0)), Value((-14.0)), listed({listed({Value(0.0), TX(371)}), listed({Value(0.7), TX(403)}), listed({Value(1.0), TX(293)})})}; invoke(t225827, NM(266), SITE(145338), t225828, uint32_t(4)); }); });
(void)({ const Value t225829 = P15_97659; ({ const Value t225830[] = {TX(11990), Value(0.4), TX(2629), Value(0.4)}; invoke(t225829, NM(204), SITE(145339), t225830, uint32_t(4)); }); });
(void)({ const Value t225831 = P15_97659; ({ const Value t225832[] = {TX(11991), Value(0.4), TX(2629), Value(0.4)}; invoke(t225831, NM(204), SITE(145340), t225832, uint32_t(4)); }); });
(void)({ const Value t225833 = P15_97659; ({ const Value t225834[] = {TX(11992), Value(0.7), TX(246), Value(0.9)}; invoke(t225833, NM(204), SITE(145341), t225834, uint32_t(4)); }); });
(void)({ const Value t225835 = P15_97659; ({ const Value t225836[] = {TX(11993), Value(0.7), TX(246), Value(0.9)}; invoke(t225835, NM(204), SITE(145342), t225836, uint32_t(4)); }); });
return undefined;
}
// q2 136930
Value f16609(Value p_98373, Value s2_98370) { 
return ({ const Value t230712 = p_98373; ({ const Value t230713[] = {Value(function(w16610, "", 1, {s2_98370}, 2))}; invoke(t230712, NM(16), SITE(147250), t230713, uint32_t(1)); }); });
}
// draw 139402
Value w16733(const Call& c) { Globals& G = *now_; (void)c;     Value P15_99134 = c[0]; Value L5_99135 = c[1]; Value X_99136 = c[2]; 
const Value t235283 = listOf(({ const Value t235282[] = {P15_99134, L5_99135, X_99136, made(SHAPE(2286), {Value(0.86), Value(0.7), Value(6.0), Value(10.0), Value(3.0)})}; call(G.gap2_4553, undefined, t235282, uint32_t(4)); })); Value x_99137 = element(t235283, 0.0); Value y_99138 = element(t235283, 1.0);
for (Walk t235284(listed({Value(0.0), Value(0.22), Value(0.44), Value(0.66)})); t235284.next();) { Value e_99139 = t235284.now();
{
Value d_99140 = ({ const Value t235285[] = {Value(((num(x_99137) * num(add(e_99139, Value(0.1)))) * 1.12)), Value(6.0), Value(((num(x_99137) * num(add(e_99139, Value(0.08)))) * 0.92)), Value((num(y_99138) - 5.0))}; call(G.two8_4562, undefined, t235285, uint32_t(4)); });
if (truthy(get(get(P15_99134, NM(143), SITE(148795)), NM(409), SITE(148796)))) {
{
if (truthy(e_99139)) {
(void)({ const Value t235286[] = {P15_99134, Value(((num(x_99137) * num(e_99139)) * 1.12)), Value(((num(x_99137) * num(e_99139)) * 0.92)), Value(6.0), Value((num(y_99138) - 5.0)), Value(1.5), Value((num(x_99137) * 0.085)), made(SHAPE(1699), {Value(10.0)})}; call(G.wing2_4551, undefined, t235286, uint32_t(8)); });
} else {
(void)({ const Value t235287[] = {P15_99134, Value(0.0), Value(0.0), Value(6.0), Value((num(y_99138) - 5.0)), Value(1.5), Value((num(x_99137) * 0.085)), made(SHAPE(1699), {Value(10.0)})}; call(G.wing2_4551, undefined, t235287, uint32_t(8)); });
}
continue;
}
}
(void)({ const Value t235288 = P15_99134; ({ const Value t235289[] = {d_99140, Value(1.5), TX(267), Value(0.24)}; invoke(t235288, NM(579), SITE(148797), t235289, uint32_t(4)); }); });
(void)({ const Value t235290[] = {P15_99134, ({ const Value t235291[] = {Value(((num(x_99137) * num(add(e_99139, Value(0.19)))) * 1.12)), Value(6.0), Value(((num(x_99137) * num(add(e_99139, Value(0.16)))) * 0.92)), Value((num(y_99138) - 5.0))}; call(G.two8_4562, undefined, t235291, uint32_t(4)); }), Value(1.5), Value(0.22)}; call(G.dim13_4552, undefined, t235290, uint32_t(4)); });
}
}
return undefined;
}
// draw 139514
Value w16746(const Call& c) { Globals& G = *now_; (void)c;     Value P15_99209 = c[0]; Value L5_99210 = c[1]; Value X_99211 = c[2]; 

(void)({ const Value t235442[] = {P15_99209, glue({TX(264), ({ const Value t235443[] = {Value((num(({ const Value t235444[] = {Value(2.0)}; call(X_99211, undefined, t235444, uint32_t(1)); })) * 0.78))}; call(G.N5_4549, undefined, t235443, uint32_t(1)); }), TX(13709), ({ const Value t235445[] = {Value((num(({ const Value t235446[] = {Value(9.0)}; call(X_99211, undefined, t235446, uint32_t(1)); })) * 0.66))}; call(G.N5_4549, undefined, t235445, uint32_t(1)); }), TX(1), ({ const Value t235447[] = {Value((num(L5_99210) * 0.3))}; call(G.N5_4549, undefined, t235447, uint32_t(1)); }), TX(235), ({ const Value t235448[] = {Value((num(({ const Value t235449[] = {Value((num(L5_99210) * 0.6))}; call(X_99211, undefined, t235449, uint32_t(1)); })) * 0.56))}; call(G.N5_4549, undefined, t235448, uint32_t(1)); }), TX(1), ({ const Value t235450[] = {Value((num(L5_99210) * 0.5))}; call(G.N5_4549, undefined, t235450, uint32_t(1)); }), TX(12502), ({ const Value t235451[] = {Value((num(L5_99210) - 26.0))}; call(G.N5_4549, undefined, t235451, uint32_t(1)); })}), Value(0.34), Value(1.5)}; call(G.fold_4555, undefined, t235442, uint32_t(4)); });
(void)({ const Value t235452[] = {P15_99209, Value((num(({ const Value t235453[] = {Value(8.0)}; call(X_99211, undefined, t235453, uint32_t(1)); })) * 0.9)), Value(66.0), Value(0.0), add(L5_99210, Value(20.0)), Value(6.0), Value(26.0), made(SHAPE(2282), {Value(4.0)})}; call(G.wing2_4551, undefined, t235452, uint32_t(8)); });
(void)({ const Value t235454[] = {P15_99209, Value((num(({ const Value t235455[] = {Value(2.0)}; call(X_99211, undefined, t235455, uint32_t(1)); })) * 0.66)), Value(40.0), Value(0.0), Value((num(L5_99210) - 20.0)), Value((-1.2)), Value(10.0), made(SHAPE(2282), {Value((-6.0))})}; call(G.swell_4550, undefined, t235454, uint32_t(8)); });
(void)({ const Value t235456 = P15_99209; ({ const Value t235457[] = {glue({TX(264), ({ const Value t235458[] = {Value((num(({ const Value t235459[] = {Value(2.0)}; call(X_99211, undefined, t235459, uint32_t(1)); })) * 0.62))}; call(G.N5_4549, undefined, t235458, uint32_t(1)); }), TX(13709), ({ const Value t235460[] = {Value((num(({ const Value t235461[] = {Value(9.0)}; call(X_99211, undefined, t235461, uint32_t(1)); })) * 0.6))}; call(G.N5_4549, undefined, t235460, uint32_t(1)); }), TX(1), ({ const Value t235462[] = {Value((num(L5_99210) * 0.3))}; call(G.N5_4549, undefined, t235462, uint32_t(1)); }), TX(13125), ({ const Value t235463[] = {Value((num(L5_99210) * 0.5))}; call(G.N5_4549, undefined, t235463, uint32_t(1)); }), TX(13710), ({ const Value t235464[] = {Value((num(L5_99210) - 24.0))}; call(G.N5_4549, undefined, t235464, uint32_t(1)); }), TX(13711), ({ const Value t235465[] = {Value((num(L5_99210) - 14.0))}; call(G.N5_4549, undefined, t235465, uint32_t(1)); }), TX(2680), ({ const Value t235466[] = {Value((num(L5_99210) - 12.0))}; call(G.N5_4549, undefined, t235466, uint32_t(1)); })}), Value(0.7), TX(246), Value(0.7)}; invoke(t235456, NM(579), SITE(148812), t235457, uint32_t(4)); }); });
(void)({ const Value t235467[] = {P15_99209, Value(4.0), Value(7.0), Value(0.0), Value((num(L5_99210) - 30.0)), Value(1.5), Value(4.0), made(SHAPE(1699), {Value(10.0)})}; call(G.swell_4550, undefined, t235467, uint32_t(8)); });
(void)({ const Value t235468[] = {P15_99209, f16749(listed({listed({Value(4.6), Value(46.0)}), listed({Value(16.0), Value(48.0)}), listed({Value(27.0), Value(55.0)}), listed({Value(36.0), Value(65.0)}), listed({Value(41.0), Value(74.0)}), listed({Value(41.0), Value(84.0)}), listed({Value(30.0), Value(78.0)}), listed({Value(18.0), Value(73.0)}), listed({Value(5.4), Value(71.0)})}), X_99211, L5_99210), made(SHAPE(2306), {Value(2.0), Value(0.25)})}; call(G.hole3_4557, undefined, t235468, uint32_t(3)); });
{ double k_99224 = 1.0;
for (; (k_99224 < 5.0); (k_99224 = (k_99224 + 1.0))) {
{
double e_99225 = (k_99224 * 4.9); Value a2_99226 = glue({TX(13050), ({ const Value t235470[] = {Value(((num(L5_99210) - 47.0) - e_99225))}; call(G.N5_4549, undefined, t235470, uint32_t(1)); }), TX(13712), ({ const Value t235471[] = {Value(((num(L5_99210) - 50.0) - e_99225))}; call(G.N5_4549, undefined, t235471, uint32_t(1)); }), TX(235), ({ const Value t235472[] = {Value((34.0 + (k_99224 * 1.4)))}; call(G.N5_4549, undefined, t235472, uint32_t(1)); }), TX(1), ({ const Value t235473[] = {Value(((num(L5_99210) - 61.0) - (e_99225 * 0.9)))}; call(G.N5_4549, undefined, t235473, uint32_t(1)); })});
(void)({ const Value t235474 = P15_99209; ({ const Value t235475[] = {a2_99226, Value(1.9), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t235474, NM(579), SITE(148813), t235475, uint32_t(4)); }); });
(void)({ const Value t235476 = P15_99209; ({ const Value t235477[] = {a2_99226, Value(0.4), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.8)}; invoke(t235476, NM(579), SITE(148814), t235477, uint32_t(4)); }); });
}
} }
(void)({ const Value t235478[] = {P15_99209, f16749(listed({listed({Value(42.4), Value(72.0)}), listed({Value(47.0), Value(70.0)}), listed({Value(52.0), Value(84.0)}), listed({Value(51.0), Value(96.0)}), listed({Value(46.0), Value(88.0)})}), X_99211, L5_99210), made(SHAPE(2307), {Value(1.2)})}; call(G.hole3_4557, undefined, t235478, uint32_t(3)); });
(void)({ Value t235479 = f16747(listed({listed({Value(49.0), Value(24.0)}), listed({Value(51.0), Value(21.6)}), listed({Value(58.0), Value(23.0)}), listed({Value(70.0), Value(36.0)}), listed({Value(77.0), Value(51.0)}), listed({Value(76.0), Value(58.0)}), listed({Value(69.0), Value(60.0)}), listed({Value(60.0), Value(53.0)}), listed({Value(52.0), Value(38.0)})}), X_99211, L5_99210); f16751(t235479, listed({Value(36.0), Value(40.0), Value(43.0)}), undefined, P15_99209); });
(void)({ Value t235480 = f16747(listed({listed({Value(51.0), Value(25.0)}), listed({Value(57.0), Value(25.0)}), listed({Value(68.0), Value(37.0)}), listed({Value(74.4), Value(51.0)}), listed({Value(73.4), Value(56.0)}), listed({Value(69.0), Value(57.0)}), listed({Value(61.4), Value(51.0)}), listed({Value(54.0), Value(38.0)})}), X_99211, L5_99210); f16751(t235480, listed({Value(128.0), Value(137.0), Value(143.0)}), Value(0.9), P15_99209); });
(void)({ Value t235483 = glue({TX(264), ({ const Value t235481[] = {Value((58.0 + 4.0))}; call(G.N5_4549, undefined, t235481, uint32_t(1)); }), TX(1), ({ const Value t235482[] = {Value((num(L5_99210) - 33.0))}; call(G.N5_4549, undefined, t235482, uint32_t(1)); }), TX(13713)}); f16751(t235483, listed({Value(24.0), Value(27.0), Value(29.0)}), undefined, P15_99209); });
(void)({ Value t235484 = f16747(listed({listed({Value(58.0), Value(28.0)}), listed({Value(61.4), Value(30.0)}), listed({Value(62.0), Value(34.0)}), listed({Value(59.0), Value(35.4)}), listed({Value(56.0), Value(32.0)})}), X_99211, L5_99210); f16751(t235484, listed({Value(196.0), Value(204.0), Value(208.0)}), undefined, P15_99209); });
(void)({ Value t235485 = f16747(listed({listed({Value(63.0), Value(38.0)}), listed({Value(67.0), Value(40.6)}), listed({Value(68.4), Value(46.0)}), listed({Value(65.0), Value(47.0)}), listed({Value(61.4), Value(42.0)})}), X_99211, L5_99210); f16751(t235485, listed({Value(196.0), Value(204.0), Value(208.0)}), undefined, P15_99209); });
(void)({ Value t235486 = f16747(listed({listed({Value(37.0), Value(12.0)}), listed({Value(42.0), Value(12.6)}), listed({Value(48.0), Value(19.0)}), listed({Value(47.4), Value(29.0)}), listed({Value(44.4), Value(31.0)}), listed({Value(39.6), Value(23.0)})}), X_99211, L5_99210); f16751(t235486, listed({Value(36.0), Value(40.0), Value(43.0)}), undefined, P15_99209); });
(void)({ Value t235487 = f16747(listed({listed({Value(38.6), Value(14.0)}), listed({Value(41.6), Value(14.4)}), listed({Value(46.4), Value(20.0)}), listed({Value(45.8), Value(27.4)}), listed({Value(44.6), Value(28.6)}), listed({Value(41.0), Value(22.0)})}), X_99211, L5_99210); f16751(t235487, listed({Value(188.0), Value(196.0), Value(201.0)}), undefined, P15_99209); });
return undefined;
}
// unit3 139683
Value w16779(const Call& c) { (void)c;     Value v_99350 = c[0]; 
double g_99351 = num(({ const Value t235748 = ({ const Value t235746 = global(NM(14), SITE(148858)); ({ Arr* t235747 = array(1); spread(t235747, v_99350); const Value t235747r = invoke(t235746, NM(1837), SITE(148859), t235747->a, uint32_t(t235747->n)); keep(t235747); t235747r; }); }); truthy(t235748) ? t235748 : Value(1.0); }));
return ({ const Value t235749 = v_99350; ({ const Value t235750[] = {Value(function(w16780, "", 1, {Value(g_99351)}, 2))}; invoke(t235749, NM(16), SITE(148860), t235750, uint32_t(1)); }); });
}
// outOf 139864
Value w16829(const Call& c) { Globals& G = *now_; (void)c;     Value place9_99573 = c[0]; Value tail3_99574 = c[1]; 
return (truthy(element(G.OUT2_1974, place9_99573)) ? Value(function(w16830, "", 1, {place9_99573, tail3_99574}, 2)) : null);
}
// function 140564
Value w16909(const Call& c) { (void)c;   const Value size2_99777 = c.fn->held_()[0];  Value t_99779 = c[0]; 
return Value(equal(get(t_99779, NM(4), SITE(149786)), size2_99777));
}
// constructor 140732
Value w16927(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t237047 = ({ const Value t237046[] = {Value(6000.0)}; construct(G.Heap_4149, t237046, uint32_t(1)); }); set(self, NM(192), t237047, SITE(150040)); t237047; });
(void)({ const Value t237048 = Value(array()); set(self, NM(288), t237048, SITE(150041)); t237048; });
return self;
}
// throws 141239
Value w16979(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye5_100272 = c[0]; 
if ((!truthy(get(self, NM(3524), SITE(150588))) || !truthy(get(self, NM(153), SITE(150589))))) {
return undefined;
}
const Value t237842 = self; needObject(t237842); Value gl_100273 = get(t237842, NM(339), SITE(150590));
(void)({ const Value t237843 = gl_100273; ({ const Value t237844[] = {TX(660), ({ const Value t237845 = get(self, NM(3525), SITE(150591)); ({ const Value t237846[] = {Value(function(w16980, "", 2, {eye5_100272}, 2))}; invoke(t237845, NM(16), SITE(150592), t237846, uint32_t(1)); }); })}; invoke(t237843, NM(200), SITE(150593), t237844, uint32_t(2)); }); });
(void)({ const Value t237847 = gl_100273; ({ const Value t237848[] = {get(self, NM(153), SITE(150594))}; invoke(t237847, NM(1090), SITE(150595), t237848, uint32_t(1)); }); });
(void)({ const Value t237849 = gl_100273; ({ const Value t237850[] = {TX(292), get(self, NM(78), SITE(150596)), get(self, NM(3524), SITE(150597))}; invoke(t237849, NM(975), SITE(150598), t237850, uint32_t(3)); }); });
return undefined;
}
// beside4 142010
Value w17020(const Call& c) { Globals& G = *now_; (void)c;     Value A3_100565 = c[0]; Value s2_100566 = c[1]; Value o_100567 = c[2]; Value half6_100568 = c[3]; 
if (truthy(get(A3_100565, NM(351), SITE(151305)))) {
return Value(0.0);
}
Value q2_100569 = ({ const Value t238649 = get(A3_100565, NM(4), SITE(151306)); ({ const Value t238650[] = {s2_100566}; invoke(t238649, NM(147), SITE(151307), t238650, uint32_t(1)); }); }); double z_100570 = (30.0 - num(o_100567)); Value d_100571 = add(Value(({ double t238653 = (num(({ const Value t238651[] = {q2_100569}; call(G.nearOf_278, undefined, t238651, uint32_t(1)); })) - z_100570); Jmax(t238653, (z_100570 - num(({ const Value t238652[] = {q2_100569}; call(G.farOf_279, undefined, t238652, uint32_t(1)); })))); })), half6_100568);
return Value((less(d_100571, Value(0.2), 0) ? 0.0 : (0.02 + ({ double t238654 = G.LIFT_4679; (t238654 * Jmin(1.0, ((num(d_100571) - 0.2) / 1.4))); }))));
}
// bare6 142706
Value f17073(double X_100918, Value shut3_100910) { 
return ({ const Value t239611 = shut3_100910; ({ const Value t239612[] = {Value(function(w17074, "", 1, {Value(X_100918)}, 2))}; invoke(t239611, NM(56), SITE(152215), t239612, uint32_t(1)); }); });
}
// twice 143570
Value f17143(Value f4_101280, bool glowing_101222, Value g_101162) { 
if (!glowing_101222) {
{
(void)({ const Value t240902[] = {Value(0.0)}; call(f4_101280, undefined, t240902, uint32_t(1)); });
return undefined;
}
}
(void)({ const Value t240903[] = {Value(1.0)}; call(f4_101280, undefined, t240903, uint32_t(1)); });
(void)({ const Value t240904 = g_101162; ({ const Value t240905[] = {Value(false)}; invoke(t240904, NM(1802), SITE(153353), t240905, uint32_t(1)); }); });
(void)({ const Value t240906[] = {Value(2.0)}; call(f4_101280, undefined, t240906, uint32_t(1)); });
(void)({ const Value t240907 = g_101162; ({ const Value t240908[] = {Value(true)}; invoke(t240907, NM(1802), SITE(153354), t240908, uint32_t(1)); }); });
return undefined;
}
// loft_ 143961
Value w17183(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_101510 = c[0]; Value L5_101511 = c[1]; Value s2_101512 = c[2]; 
Value G21_101513 = ({ const Value t241454 = self; ({ const Value t241455[] = {K2_101510, s2_101512}; invoke(t241454, NM(3566), SITE(153862), t241455, uint32_t(2)); }); }); Value m3_101514 = get(self, NM(225), SITE(153863)); Value F7_101515 = get(get(get(self, NM(339), SITE(153864)), NM(3517), SITE(153865)), NM(3565), SITE(153866)); Value o_101516 = ({ const Value t241457 = self; Value t241456 = get(t241457, NM(432), SITE(153867)); if (!truthy(t241456)) { t241456 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(t241457, NM(432), t241456, SITE(153868)); } t241456; }); double k_101517 = (0.85 * num(element(F7_101515, 3.0)));
{ double i_101518 = 0.0;
for (; (i_101518 < 3.0); (i_101518 = (i_101518 + 1.0))) {
{
Value q2_101519 = element(m3_101514, (12.0 + i_101518));
{ double n3_101520 = 0.0;
for (; (n3_101520 < 3.0); (n3_101520 = (n3_101520 + 1.0))) {
(void)(q2_101519 = ({ Value t241464 = q2_101519; add(t241464, Value(({ double t241463 = ((108.0 + (0.6 * num(({ const Value t241460[] = {({ Value t241461 = listed({Value(98.0), Value(95.0), Value(90.0)}); element(t241461, n3_101520); }), element(G21_101513, n3_101520), Value(0.3)}; call(G.mix3_261, undefined, t241460, uint32_t(3)); })))) / 255.0); (t241463 * num(element(m3_101514, ({ double t241462 = (n3_101520 * 4.0); (t241462 + i_101518); })))); }))); }));
} }
(void)({ double t241468 = i_101518; ({ const Value t241467 = ({ const Value t241465[] = {({ const Value t241466[] = {q2_101519, Value((num(element(F7_101515, i_101518)) * 0.92)), Value(k_101517)}; call(G.mix3_261, undefined, t241466, uint32_t(3)); })}; call(G.clamp4_260, undefined, t241465, uint32_t(1)); }); put(o_101516, Value(t241468), t241467); t241467; }); });
}
} }
(void)({ const Value t241470 = (equal(get(get(get(self, NM(4), SITE(153870)), NM(79), SITE(153871)), NM(50), SITE(153872)), TX(64)) ? Value(1.0) : ({ const Value t241469[] = {get(L5_101511, NM(224), SITE(153869)), Value(0.25), Value(0.6)}; call(G.ease_263, undefined, t241469, uint32_t(3)); })); put(o_101516, Value(3.0), t241470); t241470; });
return o_101516;
}
// function 144396
Value w17255(const Call& c) { (void)c;     Value p_101974 = c[0]; 
return element(p_101974, 1.0);
}
// door 145348
Value w17317(const Call& c) { (void)c;     Value D10_102165 = c[0]; 
(void)({ const Value t243509 = D10_102165; ({ const Value t243510[] = {({ const Value t243511 = D10_102165; ({ const Value t243512[] = {Value(0.0), Value(60.0)}; invoke(t243511, NM(1230), SITE(154988), t243512, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(246), Value(0.7)}), listed({Value(0.7), TX(246), Value(0.42)}), listed({Value(1.0), TX(246), Value(0.1)})})}; invoke(t243509, NM(266), SITE(154989), t243510, uint32_t(2)); }); });
Value I2_102166 = TX(13892);
(void)({ const Value t243513 = D10_102165; ({ const Value t243514[] = {I2_102166, listed({Value(72.0), Value(75.0), Value(78.0)})}; invoke(t243513, NM(202), SITE(154990), t243514, uint32_t(2)); }); });
(void)({ const Value t243515 = D10_102165; ({ const Value t243516[] = {I2_102166, listed({listed({Value(0.0), TX(246), Value(0.75)}), listed({Value(0.7), TX(246), Value(0.4)}), listed({Value(1.0), TX(246), Value(0.1)})})}; invoke(t243515, NM(266), SITE(154991), t243516, uint32_t(2)); }); });
(void)({ const Value t243517 = D10_102165; ({ const Value t243518[] = {I2_102166, Value(0.5), TX(246), Value(0.8)}; invoke(t243517, NM(48), SITE(154992), t243518, uint32_t(4)); }); });
(void)({ const Value t243519 = D10_102165; ({ const Value t243520[] = {TX(13962), Value(0.5), TX(246), Value(0.7)}; invoke(t243519, NM(204), SITE(154993), t243520, uint32_t(4)); }); });
(void)({ const Value t243521 = D10_102165; ({ const Value t243522[] = {TX(13963), Value(0.3), listed({Value(120.0), Value(124.0), Value(128.0)}), Value(0.4)}; invoke(t243521, NM(204), SITE(154994), t243522, uint32_t(4)); }); });
(void)({ const Value t243523 = D10_102165; ({ const Value t243524[] = {({ const Value t243525 = D10_102165; ({ const Value t243526[] = {Value(8.0), Value(9.0), Value(14.0), Value(13.0), Value(1.4)}; invoke(t243525, NM(113), SITE(154995), t243526, uint32_t(5)); }); }), TX(246)}; invoke(t243523, NM(202), SITE(154996), t243524, uint32_t(2)); }); });
(void)({ const Value t243527 = D10_102165; ({ const Value t243528[] = {TX(13964), Value(1.4), TX(2655), Value(1.0), Value(2.0)}; invoke(t243527, NM(204), SITE(154997), t243528, uint32_t(5)); }); });
(void)({ const Value t243529 = D10_102165; ({ const Value t243530[] = {TX(13965), Value(1.2), TX(246), Value(1.0), Value(3.0)}; invoke(t243529, NM(204), SITE(154998), t243530, uint32_t(5)); }); });
return undefined;
}
// clip 147348
Value w17482(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_102841 = c[0]; Value u_102842 = c[1]; 
Value K2_102843 = get(p_102841, NM(479), SITE(156439)); Value n3_102844 = lengthOf(K2_102843, SITE(156440));
double i_102845 = 0.0;
while ((({ double t245625 = i_102845; (t245625 < (num(n3_102844) - 2.0)); }) && less(get(element(K2_102843, (i_102845 + 1.0)), NM(153), SITE(156441)), u_102842, 2))) {
(i_102845 = (i_102845 + 1.0));
}
Value a2_102846 = element(K2_102843, i_102845); Value b_102847 = element(K2_102843, (i_102845 + 1.0)); double h4_102848 = ({ Value t245626 = get(b_102847, NM(153), SITE(156442)); (num(t245626) - num(get(a2_102846, NM(153), SITE(156443)))); }); Value f3_102849 = ({ const Value t245627[] = {Value(((num(u_102842) - num(get(a2_102846, NM(153), SITE(156444)))) / h4_102848))}; call(G.clamp19_4848, undefined, t245627, uint32_t(1)); }); Value z_102850 = element(K2_102843, (i_102845 - 1.0)); Value e_102851 = element(K2_102843, (i_102845 + 2.0)); double f22_102852 = (num(f3_102849) * num(f3_102849)); double f32_102853 = (f22_102852 * num(f3_102849));
{ double j_102854 = 0.0;
for (; (j_102854 < 15.0); (j_102854 = (j_102854 + 1.0))) {
{
Value v0_102855 = ({ Value t245629 = get(a2_102846, NM(188), SITE(156445)); element(t245629, j_102854); }); Value v1_102856 = ({ Value t245630 = get(b_102847, NM(188), SITE(156446)); element(t245630, j_102854); }); double d_102857 = ((num(v1_102856) - num(v0_102855)) / h4_102848);
double m0_102858 = 0.0; double m1_102859 = 0.0;
if (truthy(z_102850)) {
{
double q2_102861 = ({ double t245633 = (num(v0_102855) - num(({ Value t245631 = get(z_102850, NM(188), SITE(156447)); element(t245631, j_102854); }))); (t245633 / ({ Value t245632 = get(a2_102846, NM(153), SITE(156448)); (num(t245632) - num(get(z_102850, NM(153), SITE(156449)))); })); });
if (((q2_102861 * d_102857) > 0.0)) {
(void)(m0_102858 = (((2.0 * q2_102861) * d_102857) / (q2_102861 + d_102857)));
}
}
}
if (truthy(e_102851)) {
{
double q2_102862 = ({ double t245636 = (num(({ Value t245634 = get(e_102851, NM(188), SITE(156450)); element(t245634, j_102854); })) - num(v1_102856)); (t245636 / ({ Value t245635 = get(e_102851, NM(153), SITE(156451)); (num(t245635) - num(get(b_102847, NM(153), SITE(156452)))); })); });
if (((q2_102862 * d_102857) > 0.0)) {
(void)(m1_102859 = (((2.0 * q2_102862) * d_102857) / (q2_102862 + d_102857)));
}
}
}
double v_102860 = ({ double t245640 = ({ double t245639 = ({ double t245638 = ((((2.0 * f32_102853) - (3.0 * f22_102852)) + 1.0) * num(v0_102855)); (t245638 + ({ double t245637 = (num(add(Value((f32_102853 - (2.0 * f22_102852))), f3_102849)) * h4_102848); (t245637 * m0_102858); })); }); (t245639 + (((3.0 * f22_102852) - (2.0 * f32_102853)) * num(v1_102856))); }); (t245640 + (((f32_102853 - f22_102852) * h4_102848) * m1_102859)); });
if (({ double t245641 = j_102854; (t245641 < G.N7_4880); })) {
(void)({ Value t245643 = get(self, NM(146), SITE(156453)); ({ const double t245642 = v_102860; put(t245643, Value(j_102854), Value(t245642)); t245642; }); });
} else {
if ((j_102854 == 13.0)) {
(void)({ const Value t245644 = add(get(p_102841, NM(7), SITE(156454)), Value(v_102860)); set(self, NM(7), t245644, SITE(156455)); t245644; });
} else {
(void)({ const double t245645 = v_102860; set(self, NM(838), Value(t245645), SITE(156456)); t245645; });
}
}
}
} }
(void)({ Value t245647 = get(self, NM(146), SITE(156457)); ({ const double t245646 = 0.0; put(t245647, Value(G.N7_4880), Value(t245646)); t245646; }); });
if (truthy(get(p_102841, NM(495), SITE(156458)))) {
(void)({ const Value t245648 = get(self, NM(78), SITE(156459)); ({ const Value t245649[] = {get(self, NM(146), SITE(156460))}; invoke(t245648, NM(200), SITE(156461), t245649, uint32_t(1)); }); });
} else {
(void)({ const Value t245650 = self; ({ const Value t245651[] = {Value((num(u_102842) / 0.25))}; invoke(t245650, NM(444), SITE(156462), t245651, uint32_t(1)); }); });
}
(void)({ const Value t245652 = (less(f3_102849, Value(0.5), 0) ? get(a2_102846, NM(1915), SITE(156463)) : get(b_102847, NM(1915), SITE(156464))); set(self, NM(1915), t245652, SITE(156465)); t245652; });
return undefined;
}
// rings 149471
Value w17604(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103751 = c[0]; Value v_103752 = c[1]; 
Value S37_103753 = get(self, NM(804), SITE(159003)); Value k_103754 = get(v_103752, NM(164), SITE(159004)); Value y_103755 = get(v_103752, NM(8), SITE(159005)); Value now4_103756 = ({ const Value t248579 = G.SM_4022; ({ const Value t248580[] = {Value(function(w17605, "", 2, {self}, 2))}; invoke(t248579, NM(16), SITE(159006), t248580, uint32_t(1)); }); });
{ double j_103762 = 0.0;
for (; ({ double t248582 = j_103762; (t248582 < G.NS2_4023); }); (j_103762 = (j_103762 + 1.0))) {
{
double i_103763 = (({ Value t248584 = ({ Value t248583 = get(self, NM(2730), SITE(159007)); add(t248583, Value(j_103762)); }); Jmod(num(t248584), G.NS2_4023); }) * 9.0);
if (!less(element(S37_103753, (i_103763 + 4.0)), Value(0.0), 1)) {
continue;
}
Value ty_103764 = element(S37_103753, (i_103763 + 6.0)); Value m3_103765 = element(G.SM_4022, ty_103764); double f3_103766 = ({ Value t248585 = element(S37_103753, (i_103763 + 5.0)); (num(t248585) / num(element(S37_103753, (i_103763 + 4.0)))); }); double r_103767 = Jmax(0.9, (num(({ Value t248588 = element(m3_103765, 2.0); add(t248588, Value(({ double t248587 = (({ Value t248586 = element(m3_103765, 3.0); (num(t248586) - num(element(m3_103765, 2.0))); }) * std::sqrt(f3_103766)); (t248587 * num(element(S37_103753, (i_103763 + 7.0)))); }))); })) * num(k_103754))); Value X_103768 = ({ const Value t248589 = v_103752; ({ const Value t248590[] = {element(S37_103753, i_103763)}; invoke(t248589, NM(114), SITE(159008), t248590, uint32_t(1)); }); }); double Y_103769 = ({ double t248591 = (num(y_103755) - (r_103767 * 0.55)); Jmin(t248591, (num(y_103755) - (num(element(S37_103753, (i_103763 + 1.0))) * num(k_103754)))); });
if (((less(X_103768, Value(((-r_103767) * 1.4)), 0) || less(X_103768, add(get(v_103752, NM(4), SITE(159009)), Value((r_103767 * 1.4))), 1)) || (Y_103769 < ((-r_103767) * 1.4)))) {
continue;
}
double al_103770 = ({ double t248592 = ((Jpow((1.0 - f3_103766), 1.35) * Jmin(1.0, ((f3_103766 * 9.0) + 0.25))) * num(element(m3_103765, 6.0))); (t248592 * (truthy(element(m3_103765, 1.0)) ? 0.95 : 0.72)); }); Value pic4_103771 = ((r_103767 > 1.6) ? ({ const Value t248593[] = {ty_103764, Value(double(i32(num(({ double t248594 = j_103762; add(Value(t248594), get(self, NM(2730), SITE(159010))); }))) & i32(3.0))), element(now4_103756, ty_103764)}; call(G.billow2_4909, undefined, t248593, uint32_t(3)); }) : null);
if ((al_103770 < 0.01)) {
continue;
}
(void)({ const double t248595 = al_103770; set(x_103751, NM(30), Value(t248595), SITE(159011)); t248595; });
if (!truthy(pic4_103771)) {
{
(void)({ const Value t248596 = element(now4_103756, ty_103764); set(x_103751, NM(27), t248596, SITE(159012)); t248596; });
(void)({ const double t248597 = (al_103770 * 0.7); set(x_103751, NM(30), Value(t248597), SITE(159013)); t248597; });
(void)({ const Value t248598 = x_103751; invoke(t248598, NM(180), SITE(159014), nullptr, uint32_t(0)); });
(void)({ const Value t248599 = x_103751; ({ const Value t248600[] = {X_103768, Value(Y_103769), Value(r_103767), Value(0.0), Value(G.TAU62_4843)}; invoke(t248599, NM(196), SITE(159015), t248600, uint32_t(5)); }); });
(void)({ const Value t248601 = x_103751; invoke(t248601, NM(182), SITE(159016), nullptr, uint32_t(0)); });
continue;
}
}
Value a2_103772 = add(element(S37_103753, (i_103763 + 8.0)), Value((f3_103766 * 1.3))); double R5_103773 = (r_103767 * 1.45);
(void)({ const Value t248602 = x_103751; ({ const Value t248603[] = {X_103768, Value(Y_103769)}; invoke(t248602, NM(201), SITE(159017), t248603, uint32_t(2)); }); });
(void)({ const Value t248604 = x_103751; ({ const Value t248605[] = {a2_103772}; invoke(t248604, NM(629), SITE(159018), t248605, uint32_t(1)); }); });
(void)({ const Value t248606 = x_103751; ({ const Value t248607[] = {pic4_103771, Value((-R5_103773)), Value((-R5_103773)), Value((2.0 * R5_103773)), Value((2.0 * R5_103773))}; invoke(t248606, NM(47), SITE(159019), t248607, uint32_t(5)); }); });
(void)({ const Value t248608 = x_103751; ({ const Value t248609[] = {Value((-num(a2_103772)))}; invoke(t248608, NM(629), SITE(159020), t248609, uint32_t(1)); }); });
(void)({ const Value t248610 = x_103751; ({ const Value t248611[] = {Value((-num(X_103768))), Value((-Y_103769))}; invoke(t248610, NM(201), SITE(159021), t248611, uint32_t(2)); }); });
}
} }
(void)({ const double t248612 = 1.0; set(x_103751, NM(30), Value(t248612), SITE(159022)); t248612; });
return undefined;
}
// start 149623
Value w17621(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103819 = c[0]; 
Value C7_103820 = get(self, NM(160), SITE(159214)); Value L5_103821 = ({ const Value t248792 = ({ const Value t248791 = construct(G.Loose_4038, nullptr, uint32_t(0)); set(self, NM(548), t248791, SITE(159215)); t248791; }); set(self, NM(125), t248792, SITE(159216)); t248792; });
(void)({ const Value t248793 = self; invoke(t248793, NM(199), SITE(159217), nullptr, uint32_t(0)); });
(void)({ const Value t248795 = ({ const Value t248794 = L5_103821; set(self, NM(548), t248794, SITE(159218)); t248794; }); set(self, NM(125), t248795, SITE(159219)); t248795; });
(void)({ const Value t248796 = global(NM(51), SITE(159220)); ({ const Value t248797[] = {L5_103821, made(SHAPE(2419), {made(SHAPE(2420), {get(C7_103820, NM(203), SITE(159221)), Value(({ Value t248798 = get(C7_103820, NM(387), SITE(159222)); (num(t248798) - num(get(C7_103820, NM(758), SITE(159223)))); })), Value(0.0), get(C7_103820, NM(158), SITE(159224)), Value(({ double t248799 = (num(get(C7_103820, NM(59), SITE(159225))) / 2.0); (t248799 - num(get(C7_103820, NM(758), SITE(159226)))); })), Value(({ double t248800 = ((-num(get(C7_103820, NM(59), SITE(159227)))) / 2.0); (t248800 - num(get(C7_103820, NM(758), SITE(159228)))); }))}), get(C7_103820, NM(57), SITE(159229)), Value((num(get(C7_103820, NM(59), SITE(159230))) / 2.0)), Value((-0.4))})}; invoke(t248796, NM(470), SITE(159231), t248797, uint32_t(2)); }); });
(void)({ const Value t248801 = get(q2_103819, NM(57), SITE(159232)); set(self, NM(57), t248801, SITE(159233)); t248801; });
(void)({ const double t248802 = 0.0; set(self, NM(153), Value(t248802), SITE(159234)); t248802; });
(void)({ const Value t248804 = ({ Obj* t248803 = object(4); t248803->put(NM(12), Value(1000000000.0)); t248803->put(NM(327), Value(1000000000.0)); t248803->put(NM(442), Value(1000000000.0)); copyInto(t248803, q2_103819); Value{t248803}; }); set(self, NM(763), t248804, SITE(159235)); t248804; });
Value n3_103822 = ({ const Value t248805 = get(q2_103819, NM(137), SITE(159236)); !t248805.none() ? t248805 : Value(1.0); });
(void)({ const Value t248808 = ({ const Value t248806 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t248807[] = {Value(function(w17622, "", 1, {n3_103822}, 2))}; invoke(t248806, NM(16), SITE(159237), t248807, uint32_t(1)); }); }); set(self, NM(137), t248808, SITE(159238)); t248808; });
if ((std::fabs(num(element(get(self, NM(137), SITE(159239)), 0.0))) < 0.25)) {
(void)({ Value t248810 = get(self, NM(137), SITE(159241)); ({ const double t248809 = (less(element(get(self, NM(137), SITE(159240)), 0.0), Value(0.0), 0) ? (-0.25) : 0.25); put(t248810, Value(0.0), Value(t248809)); t248809; }); });
}
double v_103823 = (num(get(q2_103819, NM(1959), SITE(159242))) / 3.6);
(void)({ const Value t248812 = ({ const Value t248811[] = {Value((num(get(q2_103819, NM(1959), SITE(159243))) / 130.0)), Value(0.08), Value(1.6)}; call(G.clamp20_4921, undefined, t248811, uint32_t(3)); }); set(self, NM(421), t248812, SITE(159244)); t248812; });
(void)({ const Value t248813 = made(SHAPE(2421), {Value(0.0), Value(0.0), Value(0.0), Value(v_103823), Value(0.0), Value(0.0), Value((equal(get(q2_103819, NM(57), SITE(159245)), TX(14115)) ? 0.55 : 0.0)), Value((equal(get(q2_103819, NM(57), SITE(159246)), TX(14115)) ? 1.5 : 0.0)), Value(0.0)}); set(self, NM(265), t248813, SITE(159247)); t248813; });
Value m3_103824 = get(self, NM(265), SITE(159248)); double way4_103825 = (less(element(get(self, NM(137), SITE(159249)), 0.0), Value(0.0), 1) ? 1.0 : (-1.0));
if (equal(get(q2_103819, NM(57), SITE(159250)), TX(2760))) {
{
(void)({ const Value t248815 = ({ const Value t248814[] = {get(q2_103819, NM(1959), SITE(159251)), get(C7_103820, NM(57), SITE(159252))}; call(G.blow_4033, undefined, t248814, uint32_t(2)); }); set(self, NM(679), t248815, SITE(159253)); t248815; });
}
}
if (equal(get(q2_103819, NM(57), SITE(159254)), TX(5258))) {
{
(void)({ const double t248817 = (way4_103825 * num(({ const Value t248816[] = {Value((1.1 + (v_103823 * 0.055))), Value(1.2), Value(3.4)}; call(G.clamp20_4921, undefined, t248816, uint32_t(3)); }))); set(m3_103824, NM(4), Value(t248817), SITE(159255)); t248817; });
(void)({ const double t248818 = ((way4_103825 * v_103823) * 0.05); set(m3_103824, NM(3743), Value(t248818), SITE(159256)); t248818; });
}
}
if (equal(get(q2_103819, NM(57), SITE(159257)), TX(1435))) {
{
double s2_103827 = (({ Value t248819 = get(q2_103819, NM(12), SITE(159258)); less(t248819, get(q2_103819, NM(327), SITE(159259)), 0); }) ? (-1.0) : 1.0);
(void)({ const double t248820 = (s2_103827 * 0.1); set(m3_103824, NM(126), Value(t248820), SITE(159260)); t248820; });
(void)({ const double t248821 = ((s2_103827 * v_103823) * 0.1); set(m3_103824, NM(3743), Value(t248821), SITE(159261)); t248821; });
}
}
if (equal(get(q2_103819, NM(57), SITE(159262)), TX(1467))) {
{ double i_103828 = 0.0;
for (; (i_103828 < 16.0); (i_103828 = (i_103828 + 1.0))) {
(void)({ const Value t248823 = L5_103821; ({ const Value t248824[] = {Value(3.0), ({ Value t248826 = get(C7_103820, NM(2093), SITE(159263)); add(t248826, Value(((num(({ const Value t248825[] = {Value(i_103828)}; call(G.rand_4927, undefined, t248825, uint32_t(1)); })) - 0.5) * 0.8))); }), Value((num(get(C7_103820, NM(203), SITE(159264))) * 0.5)), Value(((v_103823 + (num(({ const Value t248827[] = {Value((i_103828 + 50.0))}; call(G.rand_4927, undefined, t248827, uint32_t(1)); })) * 4.0)) - 2.0)), Value((0.5 + (2.0 * num(({ const Value t248828[] = {Value((i_103828 + 90.0))}; call(G.rand_4927, undefined, t248828, uint32_t(1)); }))))), add(Value(1.4), ({ const Value t248829[] = {Value((i_103828 + 20.0))}; call(G.rand_4927, undefined, t248829, uint32_t(1)); })), Value(1.2)}; invoke(t248823, NM(979), SITE(159265), t248824, uint32_t(7)); }); });
} }
}
if (equal(get(q2_103819, NM(57), SITE(159266)), TX(1467))) {
{
(void)({ const Value t248830 = L5_103821; ({ const Value t248831[] = {get(G.BIT_4027, NM(904), SITE(159267)), get(C7_103820, NM(2093), SITE(159268)), Value(0.4), Value((v_103823 * 0.9)), Value(2.5), Value(0.2), Value(0.05)}; invoke(t248830, NM(3380), SITE(159269), t248831, uint32_t(7)); }); });
{ double i_103829 = 0.0;
for (; (i_103829 < 6.0); (i_103829 = (i_103829 + 1.0))) {
(void)({ const Value t248833 = L5_103821; ({ const Value t248834[] = {get(G.BIT_4027, NM(3381), SITE(159270)), get(C7_103820, NM(2093), SITE(159271)), Value(0.4), Value((v_103823 * (0.6 + (0.4 * num(({ const Value t248835[] = {Value(i_103829)}; call(G.rand_4927, undefined, t248835, uint32_t(1)); })))))), Value(((4.0 * num(({ const Value t248836[] = {Value((i_103829 + 9.0))}; call(G.rand_4927, undefined, t248836, uint32_t(1)); }))) - 1.0)), Value(0.05), Value(0.03)}; invoke(t248833, NM(3380), SITE(159272), t248834, uint32_t(7)); }); });
} }
}
}
if (equal(get(q2_103819, NM(57), SITE(159273)), TX(7203))) {
{ double i_103830 = 0.0;
for (; (i_103830 < 9.0); (i_103830 = (i_103830 + 1.0))) {
(void)({ const Value t248838 = L5_103821; ({ const Value t248839[] = {get(G.BIT_4027, NM(1230), SITE(159274)), get(C7_103820, NM(758), SITE(159275)), Value(0.3), Value((v_103823 * (0.4 + (0.5 * num(({ const Value t248840[] = {Value(i_103830)}; call(G.rand_4927, undefined, t248840, uint32_t(1)); })))))), Value((1.0 + (4.0 * num(({ const Value t248841[] = {Value((i_103830 + 5.0))}; call(G.rand_4927, undefined, t248841, uint32_t(1)); }))))), Value((0.1 + (0.4 * Jpow(num(({ const Value t248842[] = {Value((i_103830 + 7.0))}; call(G.rand_4927, undefined, t248842, uint32_t(1)); })), 2.0)))), Value(0.05)}; invoke(t248838, NM(3380), SITE(159276), t248839, uint32_t(7)); }); });
} }
}
return undefined;
}
// close3 150563
Value w17706(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t250150 = false; set(self, NM(2349), Value(t250150), SITE(160521)); t250150; });
(void)({ Value t250152; t250152 = ({ const Value t250153 = get(self, NM(1582), SITE(160522)); if (t250153.none()) goto L250151; invoke(t250153, NM(76), SITE(160523), nullptr, uint32_t(0)); }); L250151: t250152; });
(void)({ const Value t250154 = null; set(self, NM(1582), t250154, SITE(160524)); t250154; });
(void)({ const Value t250155 = null; set(self, NM(121), t250155, SITE(160525)); t250155; });
return undefined;
}
// use 151364
Value w17779(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value id_104747 = c[0]; 
if (!truthy(({ const Value t251419 = get(G.D8_4978, NM(75), SITE(161783)); ({ const Value t251420[] = {Value(function(w17780, "", 1, {id_104747}, 2))}; invoke(t251419, NM(56), SITE(161784), t251420, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t251421 = id_104747; set(G.D8_4978, NM(586), t251421, SITE(161785)); t251421; });
(void)({ Value t251424 = get(self, NM(586), SITE(161788)); ({ const Value t251423 = ({ const Value t251422 = global(NM(550), SITE(161786)); invoke(t251422, NM(586), SITE(161787), nullptr, uint32_t(0)); }); set(t251424, NM(54), t251423, SITE(161789)); t251423; }); });
return ({ const Value t251425 = self; invoke(t251425, NM(35), SITE(161790), nullptr, uint32_t(0)); });
}
// function 152508
Value w17913(const Call& c) { (void)c;     Value v_105110 = c[0]; 
return ({ Value t252713; t252713 = get(({ const Value t252714 = get(v_105110, NM(254), SITE(163182)); if (t252714.none()) goto L252712; get(t252714, NM(160), SITE(163183)); }), NM(731), SITE(163184)); L252712: t252713; });
}
// function 153091
Value w17962(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_105275 = c[0]; 
return Value(((num(get(self, NM(153), SITE(163944))) - num(t_105275)) < 60.0));
}
// function 153497
Value w18060(const Call& c) { Globals& G = *now_; (void)c;     Value e_105470 = c[0]; 
return Value((({ double t254406 = ({ Value t254403 = ({ const Value t254400[] = {e_105470, TX(2050)}; call(G.at15_5054, undefined, t254400, uint32_t(2)); }); (num(t254403) * num(({ const Value t254401 = e_105470; ({ const Value t254402[] = {Value((-1.0)), Value(4.0)}; invoke(t254401, NM(405), SITE(164634), t254402, uint32_t(2)); }); }))); }); (t254406 * num(({ const Value t254404 = e_105470; ({ const Value t254405[] = {Value(100.0), Value(200.0)}; invoke(t254404, NM(438), SITE(164635), t254405, uint32_t(2)); }); }))); }) * 0.9));
}
// function 153524
Value w18084(const Call& c) { Globals& G = *now_; (void)c;     Value e_105494 = c[0]; 
return Value((({ Value t254565 = ({ const Value t254562[] = {e_105494, TX(2044), TX(8389), TX(211), TX(14458)}; call(G.at15_5054, undefined, t254562, uint32_t(5)); }); (num(t254565) * num(({ const Value t254563 = e_105494; ({ const Value t254564[] = {Value((-2.0)), Value(3.0)}; invoke(t254563, NM(405), SITE(164710), t254564, uint32_t(2)); }); }))); }) * 0.9));
}
// function 153610
Value w18164(const Call& c) { Globals& G = *now_; (void)c;     Value e_105574 = c[0]; 
return Value((({ double t255169 = ({ Value t255167 = ({ const Value t255165[] = {e_105574, TX(61), TX(2047), TX(63), TX(2162), TX(14455)}; call(G.at15_5054, undefined, t255165, uint32_t(6)); }); (num(t255167) * num(({ const Value t255166[] = {e_105574, Value(13.5), Value(19.0)}; call(G.hours_5055, undefined, t255166, uint32_t(3)); }))); }); (t255169 * num(({ const Value t255168[] = {get(e_105574, NM(135), SITE(164980)), Value(20.0), Value(26.0)}; call(G.up3_5052, undefined, t255168, uint32_t(3)); }))); }) * 0.4));
}
// function 153830
Value w18320(const Call& c) { (void)c;     Value e_105738 = c[0]; 
return Value((({ Value t256054 = ({ const Value t256050 = e_105738; ({ const Value t256051[] = {TX(218), TX(61), TX(3617), TX(237)}; invoke(t256050, NM(54), SITE(165446), t256051, uint32_t(4)); }); }); (num(t256054) * ({ double t256053 = ({ double t256052 = (0.9 * num(get(e_105738, NM(293), SITE(165447)))); (t256052 + (0.7 * num(get(e_105738, NM(732), SITE(165448))))); }); (t256053 + (0.25 * num(get(e_105738, NM(352), SITE(165449))))); })); }) * 0.8));
}
// function 153863
Value w18350(const Call& c) { (void)c;     Value e_105768 = c[0]; 
return Value(({ double t256272 = ({ double t256270 = ({ Value t256267 = ({ Value t256264 = ({ Value t256262 = get(e_105768, NM(352), SITE(165560)); add(t256262, Value((0.5 * num(get(e_105768, NM(732), SITE(165561)))))); }); add(t256264, Value((truthy(({ const Value t256263 = get(e_105768, NM(1404), SITE(165563)); truthy(t256263) ? t256263 : Value(less(get(e_105768, NM(134), SITE(165564)), Value(0.1), 1)); })) ? (0.5 * num(get(e_105768, NM(293), SITE(165562)))) : 0.0))); }); (num(t256267) * num(({ const Value t256265 = e_105768; ({ const Value t256266[] = {TX(14451), TX(2185)}; invoke(t256265, NM(54), SITE(165565), t256266, uint32_t(2)); }); }))); }); (t256270 * num(({ const Value t256268 = e_105768; ({ const Value t256269[] = {Value(80.0), Value(265.0)}; invoke(t256268, NM(438), SITE(165566), t256269, uint32_t(2)); }); }))); }); (t256272 * (truthy(({ const Value t256271 = get(e_105768, NM(1404), SITE(165567)); truthy(t256271) ? t256271 : Value(less(get(e_105768, NM(134), SITE(165568)), Value(0.1), 1)); })) ? 1.8 : 0.8)); }));
}
// function 153867
Value w18354(const Call& c) { Globals& G = *now_; (void)c;     Value e_105772 = c[0]; 
return Value(({ double t256315 = ({ double t256313 = ({ double t256310 = ({ Value t256308 = ({ const Value t256304 = e_105772; ({ const Value t256305[] = {Value(196.0), Value(280.0)}; invoke(t256304, NM(438), SITE(165584), t256305, uint32_t(2)); }); }); (num(t256308) * (0.5 + (0.5 * num(({ const Value t256306 = e_105772; ({ const Value t256307[] = {Value(51.0)}; invoke(t256306, NM(71), SITE(165585), t256307, uint32_t(1)); }); }))))); }); (t256310 * num(({ Value t256309 = get(e_105772, NM(732), SITE(165586)); add(t256309, get(e_105772, NM(352), SITE(165587))); }))); }); (t256313 * num(({ const Value t256311 = e_105772; ({ const Value t256312[] = {TX(243), TX(666), TX(14439), TX(14443), TX(61)}; invoke(t256311, NM(54), SITE(165588), t256312, uint32_t(5)); }); }))); }); (t256315 * num(({ const Value t256314[] = {get(e_105772, NM(135), SITE(165589)), Value(9.0), Value(14.0)}; call(G.up4_5074, undefined, t256314, uint32_t(3)); }))); }));
}
// sense 153925
Value w18383(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_105804 = c[0]; 
const Value t256524 = o_105804; needObject(t256524); Value land2_105805 = get(t256524, NM(79), SITE(165730)); Value t256525 = get(t256524, NM(531), SITE(165731)); if (t256525.undef()) t256525 = Value(object()); Value a2_105806 = t256525; Value t256526 = get(t256524, NM(133), SITE(165732)); if (t256526.undef()) t256526 = Value(12.0); Value hour_105807 = t256526; Value t256527 = get(t256524, NM(293), SITE(165733)); if (t256527.undef()) t256527 = Value(160.0); Value day17_105808 = t256527; Value t256528 = get(t256524, NM(438), SITE(165734)); if (t256528.undef()) t256528 = Value(2026.0); Value year_105809 = t256528; Value region2_105810 = (truthy(({ const Value t256533 = get(a2_105806, NM(404), SITE(165736)); !truthy(t256533) ? t256533 : Value(({ Value t256532 = ({ Value t256530; t256530 = ({ const Value t256531 = element(G.TAG_5076, land2_105805); if (t256531.none()) goto L256529; element(t256531, get(a2_105806, NM(404), SITE(165737))); }); L256529: t256530; }); !equal(t256532, ({ 0.0; undefined; })); })); })) ? get(a2_105806, NM(404), SITE(165735)) : element(G.HOME6_5077, land2_105805)); Value h4_105811 = ({ const Value t256534 = get(a2_105806, NM(42), SITE(165738)); !t256534.none() ? t256534 : Value(300.0); }); Value tags_105812 = ({ const Value t256535[] = {({ const Value t256540 = ({ const Value t256539 = ({ Value t256537; t256537 = ({ const Value t256538 = element(G.TAG_5076, land2_105805); if (t256538.none()) goto L256536; element(t256538, region2_105810); }); L256536: t256537; }); truthy(t256539) ? t256539 : TX(2); }); ({ const Value t256541[] = {TX(235)}; invoke(t256540, NM(20), SITE(165739), t256541, uint32_t(1)); }); })}; construct(global(NM(492), SITE(165740)), t256535, uint32_t(1)); });
if ((equal(land2_105805, TX(43)) || (equal(region2_105810, TX(211)) && equal(land2_105805, TX(36))))) {
{
if (less(h4_105811, Value(1950.0), 1)) {
(void)({ const Value t256542 = tags_105812; ({ const Value t256543[] = {TX(1996)}; invoke(t256542, NM(537), SITE(165741), t256543, uint32_t(1)); }); });
}
if (less(h4_105811, Value(1300.0), 0)) {
(void)({ const Value t256544 = tags_105812; ({ const Value t256545[] = {TX(14444)}; invoke(t256544, NM(537), SITE(165742), t256545, uint32_t(1)); }); });
}
if (less(h4_105811, Value(2300.0), 1)) {
(void)({ const Value t256546 = tags_105812; ({ const Value t256547[] = {TX(666)}; invoke(t256546, NM(537), SITE(165743), t256547, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t256550 = get(a2_105806, NM(130), SITE(165744)); !truthy(t256550) ? t256550 : Value(!truthy(({ const Value t256548 = tags_105812; ({ const Value t256549[] = {TX(61)}; invoke(t256548, NM(58), SITE(165745), t256549, uint32_t(1)); }); }))); }))) {
(void)({ const Value t256551 = tags_105812; ({ const Value t256552[] = {TX(61)}; invoke(t256551, NM(241), SITE(165746), t256552, uint32_t(1)); }); });
}
double doy_105813 = (Jmod((Jmod((num(add(day17_105808, Value(std::floor((num(hour_105807) / 24.0))))) - 1.0), 365.0) + 365.0), 365.0) + 1.0); double hr_105814 = Jmod((Jmod(num(hour_105807), 24.0) + 24.0), 24.0); Value sun_105815 = ({ const Value t256559 = get(o_105804, NM(292), SITE(165747)); !t256559.none() ? t256559 : Value((truthy(({ Value t256557; t256557 = ({ const Value t256558 = get(o_105804, NM(150), SITE(165753)); if (t256558.none()) goto L256556; get(t256558, NM(347), SITE(165754)); }); L256556: t256557; })) ? ({ Value t256555 = get(get(({ const Value t256553 = get(o_105804, NM(150), SITE(165748)); ({ const Value t256554[] = {hour_105807}; invoke(t256553, NM(347), SITE(165749), t256554, uint32_t(1)); }); }), NM(292), SITE(165750)), NM(350), SITE(165751)); (num(t256555) * G.DEG2_5075); }) : (less(get(o_105804, NM(224), SITE(165752)), Value(0.55), 1) ? (-20.0) : 35.0))); }); bool am_105816 = (truthy(get(o_105804, NM(311), SITE(165755))) ? (hr_105814 < 12.5) : (hr_105814 < 12.8)); Value rain2_105817 = ({ const Value t256560[] = {((({ Value t256564 = get(a2_105806, NM(532), SITE(165759)); !equal(t256564, ({ 0.0; undefined; })); }) && !truthy(get(a2_105806, NM(491), SITE(165760)))) ? ({ const Value t256561 = get(a2_105806, NM(134), SITE(165756)); !t256561.none() ? t256561 : Value(0.0); }) : ({ const Value t256563 = ({ const Value t256562 = get(a2_105806, NM(134), SITE(165757)); !t256562.none() ? t256562 : get(o_105804, NM(134), SITE(165758)); }); !t256563.none() ? t256563 : Value(0.0); }))}; call(G.lim4_5073, undefined, t256560, uint32_t(1)); });
if (less(rain2_105817, Value(0.08), 1)) {
{
(void)({ const Value t256565 = get(self, NM(153), SITE(165761)); set(self, NM(3412), t256565, SITE(165762)); t256565; });
(void)({ const bool t256566 = true; set(self, NM(3954), Value(t256566), SITE(165763)); t256566; });
}
}
Value S37_105818 = self; Value dayly_105819 = ({ const Value t256567[] = {sun_105815, Value((-3.0)), Value(6.0)}; call(G.up4_5074, undefined, t256567, uint32_t(3)); }); Value E2_105820 = made(SHAPE(2502), {land2_105805, region2_105810, tags_105812, Value(doy_105813), Value(hr_105814), sun_105815, Value((am_105816 ? 1.0 : 0.0)), Value((less(sun_105815, Value(38.0), 1) || (((hr_105814 > 11.0) && (hr_105814 < 15.5)) && less(sun_105815, Value(12.0), 1)))), h4_105811, ({ const Value t256569 = ({ const Value t256568 = get(a2_105806, NM(135), SITE(165764)); !t256568.none() ? t256568 : get(o_105804, NM(135), SITE(165765)); }); !t256569.none() ? t256569 : Value(15.0); }), (less(get(a2_105806, NM(1064), SITE(165766)), Value(0.5), 1) ? Value(0.0) : rain2_105817), (less(get(a2_105806, NM(1064), SITE(165767)), Value(0.5), 1) ? rain2_105817 : Value(0.0)), ({ const Value t256574 = ({ const Value t256572 = ({ const Value t256570 = get(self, NM(3954), SITE(165768)); !truthy(t256570) ? t256570 : Value(less(rain2_105817, Value(0.06), 0)); }); !truthy(t256572) ? t256572 : Value((({ Value t256571 = get(self, NM(153), SITE(165769)); (num(t256571) - num(get(self, NM(3412), SITE(165770)))); }) < 600.0)); }); !truthy(t256574) ? t256574 : Value((({ Value t256573 = get(self, NM(153), SITE(165771)); (num(t256573) - num(get(self, NM(3412), SITE(165772)))); }) > 4.0)); }), ({ const Value t256575[] = {({ const Value t256576 = get(a2_105806, NM(1024), SITE(165773)); !t256576.none() ? t256576 : Value(0.0); })}; call(G.lim4_5073, undefined, t256575, uint32_t(1)); }), ({ const Value t256577 = get(a2_105806, NM(345), SITE(165774)); !t256577.none() ? t256577 : Value(3.0); }), ({ const Value t256578[] = {({ const Value t256579 = get(a2_105806, NM(1242), SITE(165775)); !t256579.none() ? t256579 : Value(0.0); })}; call(G.lim4_5073, undefined, t256578, uint32_t(1)); }), ({ const Value t256580[] = {({ const Value t256581 = get(a2_105806, NM(210), SITE(165776)); !t256581.none() ? t256581 : Value(0.0); })}; call(G.lim4_5073, undefined, t256580, uint32_t(1)); }), ({ const Value t256582 = get(a2_105806, NM(1209), SITE(165777)); !t256582.none() ? t256582 : Value(0.0); }), Value((!!truthy(get(a2_105806, NM(491), SITE(165778))) && !(equal(land2_105805, TX(536)) && !equal(({ Value t256584; t256584 = ({ const Value t256586 = ({ const Value t256585 = get(o_105804, NM(150), SITE(165779)); if (t256585.none()) goto L256583; get(t256585, NM(79), SITE(165780)); }); if (t256586.none()) goto L256583; const Value t256587 = get(t256586, NM(2017), SITE(165781)); if (t256587.none()) goto L256583; ({ const Value t256588[] = {get(o_105804, NM(150), SITE(165782)), get(self, NM(1864), SITE(165783))}; call(t256587, t256586, t256588, uint32_t(2)); }); }); L256583: t256584; }), TX(1004))))), (equal(land2_105805, TX(536)) ? ({ const Value t256595 = ({ Value t256590; t256590 = ({ const Value t256592 = ({ const Value t256591 = get(o_105804, NM(150), SITE(165784)); if (t256591.none()) goto L256589; get(t256591, NM(79), SITE(165785)); }); if (t256592.none()) goto L256589; const Value t256593 = get(t256592, NM(2017), SITE(165786)); if (t256593.none()) goto L256589; ({ const Value t256594[] = {get(o_105804, NM(150), SITE(165787)), get(self, NM(1864), SITE(165788))}; call(t256593, t256592, t256594, uint32_t(2)); }); }); L256589: t256590; }); truthy(t256595) ? t256595 : TX(2); }) : TX(2)), dayly_105819, ({ const Value t256596[] = {Value((-num(sun_105815))), Value(5.0), Value(11.0)}; call(G.up4_5074, undefined, t256596, uint32_t(3)); }), Value((am_105816 ? 0.0 : ({ Value t256599 = ({ const Value t256597[] = {sun_105815, Value((-10.0)), Value((-3.0))}; call(G.up4_5074, undefined, t256597, uint32_t(3)); }); (num(t256599) * (1.0 - num(({ const Value t256598[] = {sun_105815, Value(5.0), Value(12.0)}; call(G.up4_5074, undefined, t256598, uint32_t(3)); })))); }))), Value((am_105816 ? ({ Value t256602 = ({ const Value t256600[] = {sun_105815, Value((-11.0)), Value((-4.0))}; call(G.up4_5074, undefined, t256600, uint32_t(3)); }); (num(t256602) * (1.0 - num(({ const Value t256601[] = {sun_105815, Value(8.0), Value(18.0)}; call(G.up4_5074, undefined, t256601, uint32_t(3)); })))); }) : 0.0)), ({ const Value t256606 = ({ const Value t256603[] = {({ const Value t256604 = global(NM(550), SITE(165789)); ({ const Value t256605[] = {year_105809, Value(0.0), Value(doy_105813)}; invoke(t256604, NM(551), SITE(165790), t256605, uint32_t(3)); }); })}; construct(global(NM(550), SITE(165791)), t256603, uint32_t(1)); }); invoke(t256606, NM(3959), SITE(165792), nullptr, uint32_t(0)); }), Value(function(w18384, "sees", 2, {S37_105818}, 2)), Value(equal(({ const Value t256610 = ({ const Value t256607[] = {({ const Value t256608 = global(NM(550), SITE(165793)); ({ const Value t256609[] = {year_105809, Value(0.0), Value(doy_105813)}; invoke(t256608, NM(551), SITE(165794), t256609, uint32_t(3)); }); })}; construct(global(NM(550), SITE(165795)), t256607, uint32_t(1)); }); invoke(t256610, NM(3959), SITE(165796), nullptr, uint32_t(0)); }), Value(0.0))), ({ const Value t256611 = S37_105818; ({ const Value t256612[] = {TX(217), Value(900.0)}; invoke(t256611, NM(3328), SITE(165797), t256612, uint32_t(2)); }); }), Value(function(w18385, "at", 0, {tags_105812}, 2)), Value(function(w18387, "sun_", 2, {sun_105815}, 2)), Value(function(w18388, "year", 2, {Value(doy_105813)}, 2)), Value(function(w18389, "near", 1, {S37_105818}, 2)), Value(function(w18390, "wave", 1, {S37_105818}, 2))});
(void)({ const double t256620 = (truthy(({ const Value t256618 = E2_105820; ({ const Value t256619[] = {TX(1898), TX(1852)}; invoke(t256618, NM(54), SITE(165800), t256619, uint32_t(2)); }); })) ? 1.0 : (truthy(({ const Value t256617 = ({ const Value t256613 = E2_105820; ({ const Value t256614[] = {TX(226), TX(1855)}; invoke(t256613, NM(54), SITE(165798), t256614, uint32_t(2)); }); }); !truthy(t256617) ? t256617 : Value(!truthy(({ const Value t256615 = E2_105820; ({ const Value t256616[] = {TX(61)}; invoke(t256615, NM(54), SITE(165799), t256616, uint32_t(1)); }); }))); })) ? 0.5 : 0.0)); set(E2_105820, NM(757), Value(t256620), SITE(165801)); t256620; });
(void)({ const bool t256621 = less(get(E2_105820, NM(1024), SITE(165802)), Value(0.5), 1); set(E2_105820, NM(3960), Value(t256621), SITE(165803)); t256621; });
(void)({ const Value t256644 = (truthy(({ const Value t256642 = tags_105812; ({ const Value t256643[] = {TX(3209)}; invoke(t256642, NM(58), SITE(165812), t256643, uint32_t(1)); }); })) ? TX(3209) : (truthy(({ const Value t256640 = tags_105812; ({ const Value t256641[] = {TX(678)}; invoke(t256640, NM(58), SITE(165811), t256641, uint32_t(1)); }); })) ? TX(678) : (truthy(({ const Value t256638 = tags_105812; ({ const Value t256639[] = {TX(61)}; invoke(t256638, NM(58), SITE(165810), t256639, uint32_t(1)); }); })) ? TX(61) : (truthy(({ const bool t256637 = (equal(land2_105805, TX(43)) || (equal(region2_105810, TX(211)) && equal(land2_105805, TX(36)))); t256637 ? Value(t256637) : ({ const Value t256635 = tags_105812; ({ const Value t256636[] = {TX(14439)}; invoke(t256635, NM(58), SITE(165809), t256636, uint32_t(1)); }); }); })) ? TX(14448) : (truthy(({ const Value t256633 = tags_105812; ({ const Value t256634[] = {TX(1908)}; invoke(t256633, NM(58), SITE(165808), t256634, uint32_t(1)); }); })) ? TX(1908) : (truthy(({ const Value t256632 = ({ const Value t256629 = ({ const Value t256626 = ({ const Value t256622 = tags_105812; ({ const Value t256623[] = {TX(1996)}; invoke(t256622, NM(58), SITE(165804), t256623, uint32_t(1)); }); }); !truthy(t256626) ? t256626 : Value(!truthy(({ const Value t256624 = tags_105812; ({ const Value t256625[] = {TX(243)}; invoke(t256624, NM(58), SITE(165805), t256625, uint32_t(1)); }); }))); }); truthy(t256629) ? t256629 : ({ const Value t256627 = tags_105812; ({ const Value t256628[] = {TX(8632)}; invoke(t256627, NM(58), SITE(165806), t256628, uint32_t(1)); }); }); }); truthy(t256632) ? t256632 : ({ const Value t256630 = tags_105812; ({ const Value t256631[] = {TX(2185)}; invoke(t256630, NM(58), SITE(165807), t256631, uint32_t(1)); }); }); })) ? TX(1996) : TX(243))))))); set(E2_105820, NM(3961), t256644, SITE(165813)); t256644; });
return E2_105820;
}
// function 154865
Value w18495(const Call& c) { (void)c;     Value p_106255 = c[0]; 
return Value((!equal(get(p_106255, NM(2291), SITE(167321)), TX(242)) || equal(get(p_106255, NM(164), SITE(167322)), TX(14540))));
}
// make6 155533
Value f18564(double sec7_106554, Value f3_106555, Value c2_106533) { 
double n3_106556 = double(i32((num(get(c2_106533, NM(4026), SITE(168320))) * sec7_106554)) | i32(0.0)); double h4_106557 = double(i32((num(get(c2_106533, NM(4026), SITE(168321))) * 0.4)) | i32(0.0)); Value b_106558 = ({ const Value t259262 = c2_106533; ({ const Value t259263[] = {Value(2.0), Value(n3_106556), get(c2_106533, NM(4026), SITE(168322))}; invoke(t259262, NM(4027), SITE(168323), t259263, uint32_t(3)); }); });
{ double ch2_106560 = 0.0;
for (; (ch2_106560 < 2.0); (ch2_106560 = (ch2_106560 + 1.0))) {
{
Value x_106561 = ({ const Value t259265 = b_106558; ({ const Value t259266[] = {Value(ch2_106560)}; invoke(t259265, NM(4028), SITE(168324), t259266, uint32_t(1)); }); });
(void)({ const Value t259267[] = {x_106561, Value(n3_106556)}; call(f3_106555, undefined, t259267, uint32_t(2)); });
{ double i_106562 = 0.0;
for (; (i_106562 < h4_106557); (i_106562 = (i_106562 + 1.0))) {
{
double w_106563 = (i_106562 / h4_106557);
(void)({ double t259271 = i_106562; ({ const double t259270 = ({ double t259269 = (num(element(x_106561, i_106562)) * std::sqrt(w_106563)); (t259269 + (num(element(x_106561, ((n3_106556 - h4_106557) + i_106562))) * std::sqrt((1.0 - w_106563)))); }); put(x_106561, Value(t259271), Value(t259270)); t259270; }); });
}
} }
}
} }
Value s2_106559 = ({ const Value t259272 = c2_106533; invoke(t259272, NM(3934), SITE(168325), nullptr, uint32_t(0)); });
(void)({ const Value t259273 = b_106558; set(s2_106559, NM(1761), t259273, SITE(168326)); t259273; });
(void)({ const bool t259274 = true; set(s2_106559, NM(1106), Value(t259274), SITE(168327)); t259274; });
(void)({ const double t259275 = (sec7_106554 - 0.4); set(s2_106559, NM(3944), Value(t259275), SITE(168328)); t259275; });
(void)({ const Value t259276 = s2_106559; invoke(t259276, NM(1101), SITE(168329), nullptr, uint32_t(0)); });
return s2_106559;
}
// function 156256
Value w18699(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_106956 = c[0]; 
return ({ const Value t260475 = ({ const Value t260473 = global(NM(51), SITE(169333)); ({ const Value t260474[] = {get(self, NM(586), SITE(169334))}; invoke(t260473, NM(1374), SITE(169335), t260474, uint32_t(1)); }); }); ({ const Value t260476[] = {Value(function(w18700, "", 2, {k2_106956, self}, 2)), Value(0.5)}; invoke(t260475, NM(429), SITE(169336), t260476, uint32_t(2)); }); });
}
// function 156276
Value w18705(const Call& c) { (void)c;     Value l_106975 = c[0]; 
return ({ const Value t260500 = l_106975; ({ const Value t260501[] = {Value(function(w18706, "", 1, {}, 2))}; invoke(t260500, NM(16), SITE(169351), t260501, uint32_t(1)); }); });
}
// function 156610
Value w18737(const Call& c) { (void)c;   const Value l_107083 = c.fn->held_()[0];  Value n3_107089 = c[0]; 
return ({ const Value t260859 = l_107083; ({ const Value t260860[] = {Value(function(w18738, "", 3, {n3_107089}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t260859, NM(429), SITE(169792), t260860, uint32_t(2)); }); });
}
// function 156610
Value w18738(const Call& c) { (void)c;   const Value n3_107089 = c.fn->held_()[0];  Value m3_107090 = c[0]; Value kw_107091 = c[1]; Value i_107092 = c[2]; 
Value v_107093 = (truthy(n3_107089) ? Value(({ double t260861 = ((num(kw_107091) * 30000.0) / M_PI); (t260861 / (num(i_107092) * 100.0)); })) : kw_107091);
return ((less(i_107092, Value(3.0), 1) && less(v_107093, element(m3_107090, 1.0), 1)) ? listed({Value((num(i_107092) * 100.0)), v_107093}) : m3_107090);
}
// function 161970
Value w19223(const Call& c) { (void)c;     Value q2_109556 = c[0]; 
return get(q2_109556, NM(203), SITE(177129));
}
// more 161983
Value w19225(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value b_109559 = get(self, NM(127), SITE(177131));
while (less(get(self, NM(146), SITE(177132)), Value(16.0), 2)) {
{
Value v_109560 = (({ Value t268349 = get(self, NM(254), SITE(177134)); less(t268349, lengthOf(b_109559, SITE(177135)), 0); }) ? element(b_109559, get(self, NM(254), SITE(177133))) : Value(0.0));
if (equal(v_109560, Value(255.0))) {
{
if (equal(element(b_109559, add(get(self, NM(254), SITE(177136)), Value(1.0))), Value(0.0))) {
(void)({ const Value t268350 = self; const Value t268352 = get(t268350, NM(254), SITE(177137)); const Value t268353 = add(t268352, Value(2.0)); set(t268350, NM(254), t268353, SITE(177138)); t268353; });
} else {
(void)(v_109560 = Value(0.0));
}
}
} else {
({ const Value t268354 = self; const Value t268356 = get(t268354, NM(254), SITE(177139)); const double t268357 = (num(t268356) + 1.0); set(t268354, NM(254), Value(t268357), SITE(177140)); t268357; });
}
(void)({ const double t268359 = double(i32(({ double t268358 = double(int32_t(u32(num(get(self, NM(3170), SITE(177141)))) << (u32(8.0) & 31))); double(i32(t268358) | i32(num(v_109560))); })) & i32(16777215.0)); set(self, NM(3170), Value(t268359), SITE(177142)); t268359; });
(void)({ const Value t268360 = self; const Value t268362 = get(t268360, NM(146), SITE(177143)); const Value t268363 = add(t268362, Value(8.0)); set(t268360, NM(146), t268363, SITE(177144)); t268363; });
}
}
return undefined;
}
// bars5 162137
Value w19236(const Call& c) { (void)c;     Value n3_109663 = c[0]; 
return glue({TX(14780), ({ const Value t268507 = ({ const Value t268505 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t268506[] = {Value(function(w19237, "", 1, {n3_109663}, 2))}; invoke(t268505, NM(16), SITE(177231), t268506, uint32_t(1)); }); }); ({ const Value t268508[] = {TX(2)}; invoke(t268507, NM(17), SITE(177232), t268508, uint32_t(1)); }); }), TX(5139)});
}
// test 162976
Value w19335(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t269520 = Value(array()); set(self, NM(1952), t269520, SITE(178157)); t269520; });
(void)({ const Value t269521 = self; ({ const Value t269522[] = {Value(350.0), Value(0.8), Value(0.0)}; invoke(t269521, NM(1031), SITE(178158), t269522, uint32_t(3)); }); });
(void)({ const Value t269523 = self; ({ const Value t269524[] = {Value(350.0), Value(0.0), Value(0.8), Value(550.0)}; invoke(t269523, NM(1031), SITE(178159), t269524, uint32_t(4)); }); });
(void)({ const Value t269525 = self; ({ const Value t269526[] = {Value(80.0), Value(0.9), Value(0.5), Value(1100.0)}; invoke(t269525, NM(1031), SITE(178160), t269526, uint32_t(4)); }); });
(void)({ const Value t269527 = self; ({ const Value t269528[] = {Value(80.0), Value(0.9), Value(0.5), Value(1400.0)}; invoke(t269527, NM(1031), SITE(178161), t269528, uint32_t(4)); }); });
{ double i_110002 = 0.0;
for (; (i_110002 < 9.0); (i_110002 = (i_110002 + 1.0))) {
(void)({ const Value t269530 = self; ({ const Value t269531[] = {Value(45.0), Value(0.15), Value(0.7), Value((1750.0 + (i_110002 * 75.0)))}; invoke(t269530, NM(1031), SITE(178162), t269531, uint32_t(4)); }); });
} }
return undefined;
}
// soft01 163775
Value w19375(const Call& c) { Globals& G = *now_; (void)c;     Value x_110166 = c[0]; 
(void)(x_110166 = ({ const Value t269948[] = {x_110166}; call(G.clamp4_260, undefined, t269948, uint32_t(1)); }));
return Value(({ double t269950 = ({ Value t269949 = x_110166; (num(t269949) * num(x_110166)); }); (t269950 * (3.0 - (2.0 * num(x_110166)))); }));
}
// function 164646
Value w19424(const Call& c) { (void)c;   const Value rows5_110583 = c.fn->held_()[0];  Value q3_110591 = c[0]; Value i_110592 = c[1]; 
(void)({ const Value t271140 = add(i_110592, Value(1.0)); set(q3_110591, NM(1098), t271140, SITE(179824)); t271140; });
(void)({ const Value t271142 = (equal(get(q3_110591, NM(154), SITE(179827)), null) ? null : Value(({ Value t271141 = get(q3_110591, NM(154), SITE(179825)); (num(t271141) - num(get(element(rows5_110583, 0.0), NM(154), SITE(179826)))); }))); set(q3_110591, NM(330), t271142, SITE(179828)); t271142; });
return undefined;
}
// act 165208
Value w19451(const Call& c) { (void)c;     Value x_110622 = c[0]; Value k_110623 = c[1]; Value D10_110624 = c[2]; 
if (equal(k_110623, TX(4211))) {
{
(void)({ const double t271160 = 1.0; set(get(x_110622, NM(202), SITE(179859)), NM(1852), Value(t271160), SITE(179860)); t271160; });
(void)({ const Value t271161 = D10_110624; ({ const Value t271162[] = {get(x_110622, NM(78), SITE(179861)), Value((-2.0)), TX(3013)}; invoke(t271161, NM(1036), SITE(179862), t271162, uint32_t(3)); }); });
(void)({ const Value t271163 = D10_110624; ({ const Value t271164[] = {get(x_110622, NM(78), SITE(179863)), TX(14966), TX(14967)}; invoke(t271163, NM(1105), SITE(179864), t271164, uint32_t(3)); }); });
}
}
return undefined;
}
// none 165216
Value w19453(const Call& c) { (void)c;      
return TX(14970);
}
// then 165350
Value w19494(const Call& c) { (void)c;     Value x_110659 = c[0]; Value k_110660 = c[1]; 
return (equal(k_110660, TX(13799)) ? listed({listed({TX(15107), TX(15125), TX(15126)}), listed({TX(15107), TX(15127), TX(15110)})}) : listed({listed({TX(342), TX(974)}), listed({TX(15111), TX(15128), TX(15129)}), listed({TX(342), TX(15117)}), listed({TX(15107), TX(15130), TX(15131)}), listed({TX(2), TX(15132)})}));
}
// act 165427
Value w19517(const Call& c) { (void)c;     Value x_110679 = c[0]; Value k_110680 = c[1]; 
if (equal(k_110680, TX(39))) {
(void)({ Value t271190 = get(x_110679, NM(202), SITE(179916)); ({ const double t271189 = ({ const double t271188 = 1.0; set(get(x_110679, NM(202), SITE(179914)), NM(4192), Value(t271188), SITE(179915)); t271188; }); set(t271190, NM(2173), Value(t271189), SITE(179917)); t271189; }); });
}
return undefined;
}
// tease 165490
Value w19534(const Call& c) { (void)c;      
return TX(15330);
}
// then 165583
Value w19568(const Call& c) { (void)c;     Value x_110723 = c[0]; Value k_110724 = c[1]; 
return (equal(k_110724, TX(3194)) ? listed({listed({TX(342), TX(15365)}), listed({TX(2), TX(15354)}), listed({TX(2557), TX(15277), TX(15095)}), listed({TX(2557), TX(15355), TX(15095)})}) : listed({listed({TX(2557), TX(15416), TX(6694)}), listed({TX(2), TX(15417)})}));
}
// log 165603
Value w19578(const Call& c) { Globals& G = *now_; (void)c;     Value x_110734 = c[0]; Value k_110735 = c[1]; 
return (equal(k_110735, TX(15426)) ? glue({TX(15438), G.FOOT4_5406, TX(15439)}) : TX(15440));
}
// log 165721
Value w19609(const Call& c) { (void)c;      
return TX(15587);
}
// function 166052
Value w19712(const Call& c) { Globals& G = *now_; (void)c;     Value x_110869 = c[0]; 
return Value((!truthy(({ const Value t271340[] = {x_110869}; call(G.open8_5423, undefined, t271340, uint32_t(1)); })) && equal(get(x_110869, NM(1431), SITE(180211)), Value(2.0))));
}
// by2 166652
Value w19757(const Call& c) { Globals& G = *now_; (void)c;     Value i_110949 = c[0]; Value bike3_110950 = c[1]; Value other2_110951 = c[2]; 
return (truthy(({ const Value t271426[] = {i_110949}; call(G.bikey_5477, undefined, t271426, uint32_t(1)); })) ? bike3_110950 : other2_110951);
}
// jobOf 166701
Value w19768(const Call& c) { Globals& G = *now_; (void)c;     Value j_110967 = c[0]; Value i_110968 = c[1]; 
return ({ const Value t271470 = ({ const Value t271468[] = {element(G.JOBS_5633, j_110967), i_110968}; call(G.worded_5494, undefined, t271468, uint32_t(2)); }); truthy(t271470) ? t271470 : ({ const Value t271469[] = {j_110967, i_110968}; call(G.faultOf_5495, undefined, t271469, uint32_t(2)); }); });
}
// function 167673
Value w20011(const Call& c) { (void)c;   const Value l_111312 = c.fn->held_()[0];  Value x_111322 = c[0]; 
return Value(!equal(x_111322, l_111312));
}
// spanner 167784
Value w20027(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111368 = c[0]; Value id_111369 = c[1]; 
(void)({ const Value t272338[] = {s2_111368}; call(G.free2_5640, undefined, t272338, uint32_t(1)); });
Value c2_111370 = ({ const Value t272339[] = {s2_111368, id_111369}; call(G.own8_5567, undefined, t272339, uint32_t(2)); });
(void)({ const Value t272340[] = {({ const Value t272344 = ({ Value t272342; t272342 = ({ const Value t272343 = c2_111370; if (t272343.none()) goto L272341; get(t272343, NM(2092), SITE(180942)); }); L272341: t272342; }); !truthy(t272344) ? t272344 : Value(less(get(get(c2_111370, NM(2092), SITE(180943)), NM(12), SITE(180944)), Value(0.0), 1)); }), TX(16045)}; call(G.need2_5639, undefined, t272340, uint32_t(2)); });
(void)({ const Value t272345[] = {s2_111368}; call(G.evening_5641, undefined, t272345, uint32_t(1)); });
(void)({ const Value t272348 = ({ const Value t272346[] = {({ Value t272347 = get(s2_111368, NM(619), SITE(180945)); add(t272347, Value(((100.0 - num(get(s2_111368, NM(619), SITE(180946)))) * 0.045))); }), Value(0.0), Value(95.0)}; call(G.clamp39_5448, undefined, t272346, uint32_t(3)); }); set(s2_111368, NM(619), t272348, SITE(180947)); t272348; });
(void)({ const Value t272349[] = {c2_111370, Value(0.05)}; call(G.learn_5585, undefined, t272349, uint32_t(2)); });
if (equal(get(get(c2_111370, NM(2092), SITE(180948)), NM(116), SITE(180949)), TX(2982))) {
{
Value x_111371 = ({ const Value t272350 = G.W8_5718; ({ const Value t272351[] = {c2_111370}; invoke(t272350, NM(2085), SITE(180950), t272351, uint32_t(1)); }); }); Value i_111372 = get(c2_111370, NM(141), SITE(180951));
if ((({ const Value t272352 = get(c2_111370, NM(2092), SITE(180952)); const Value t272354 = get(t272352, NM(12), SITE(180953)); const double t272355 = (num(t272354) - 1.0); set(t272352, NM(12), Value(t272355), SITE(180954)); t272355; }) <= 0.0)) {
{
Value bad_111373 = ({ const Value t272356[] = {s2_111368, get(get(c2_111370, NM(2092), SITE(180955)), NM(1087), SITE(180956))}; call(G.hit_5459, undefined, t272356, uint32_t(2)); }); Value t_111374 = ({ const Value t272357 = G.W8_5718; ({ const Value t272358[] = {s2_111368, c2_111370, get(get(c2_111370, NM(2092), SITE(180957)), NM(441), SITE(180958)), bad_111373, TX(3117)}; invoke(t272357, NM(2081), SITE(180959), t272358, uint32_t(5)); }); });
(void)({ const Value t272359[] = {s2_111368, t_111374}; call(G.note_5529, undefined, t272359, uint32_t(2)); });
(void)({ const Value t272360[] = {s2_111368, TX(3117), i_111372, ({ const Value t272364 = ({ Value t272362; t272362 = ({ const Value t272363 = x_111371; if (t272363.none()) goto L272361; get(t272363, NM(65), SITE(180960)); }); L272361: t272362; }); truthy(t272364) ? t272364 : TX(3099); }), ({ const Value t272368 = ({ Value t272366; t272366 = ({ const Value t272367 = x_111371; if (t272367.none()) goto L272365; get(t272367, NM(751), SITE(180961)); }); L272365: t272366; }); truthy(t272368) ? t272368 : listed({TX(1467)}); }), Value((3.0 * num(({ const Value t272372 = ({ Value t272370; t272370 = ({ const Value t272371 = x_111371; if (t272371.none()) goto L272369; get(t272371, NM(2132), SITE(180962)); }); L272369: t272370; }); truthy(t272372) ? t272372 : Value(3.0); })))), bad_111373}; call(G.show3_5636, undefined, t272360, uint32_t(7)); });
}
} else {
(void)({ const Value t272373[] = {s2_111368, TX(3117), i_111372, ({ const Value t272377 = ({ Value t272375; t272375 = ({ const Value t272376 = x_111371; if (t272376.none()) goto L272374; get(t272376, NM(65), SITE(180963)); }); L272374: t272375; }); truthy(t272377) ? t272377 : TX(3099); }), ({ const Value t272381 = ({ Value t272379; t272379 = ({ const Value t272380 = x_111371; if (t272380.none()) goto L272378; get(t272380, NM(751), SITE(180964)); }); L272378: t272379; }); truthy(t272381) ? t272381 : listed({TX(1467)}); }), Value(3.0)}; call(G.show3_5636, undefined, t272373, uint32_t(6)); });
}
return undefined;
}
}
(void)({ const Value t272382[] = {s2_111368, TX(3117), get(c2_111370, NM(141), SITE(180965)), get(({ const Value t272383[] = {get(get(c2_111370, NM(2092), SITE(180966)), NM(116), SITE(180967)), get(c2_111370, NM(141), SITE(180968))}; call(G.jobOf_5496, undefined, t272383, uint32_t(2)); }), NM(65), SITE(180969)), ({ const Value t272385 = ({ Value t272384 = G.BENCH3_5635; element(t272384, get(get(c2_111370, NM(2092), SITE(180970)), NM(116), SITE(180971))); }); truthy(t272385) ? t272385 : listed({TX(3508)}); }), Value(3.0)}; call(G.show3_5636, undefined, t272382, uint32_t(6)); });
if ((({ const Value t272386 = get(c2_111370, NM(2092), SITE(180972)); const Value t272388 = get(t272386, NM(12), SITE(180973)); const double t272389 = (num(t272388) - 1.0); set(t272386, NM(12), Value(t272389), SITE(180974)); t272389; }) <= 0.0)) {
{
Value j_111375 = get(c2_111370, NM(2092), SITE(180975));
(void)({ const Value t272390 = null; set(c2_111370, NM(2092), t272390, SITE(180976)); t272390; });
(void)({ const Value t272391[] = {s2_111368, ({ Value t272394 = ({ const Value t272392[] = {s2_111368, TX(16046), listed({TX(16047), TX(16048), TX(16049), TX(2)})}; call(G.say3_5461, undefined, t272392, uint32_t(3)); }); add(t272394, ({ Value t272393 = get(j_111375, NM(116), SITE(180977)); f5676(s2_111368, c2_111370, t272393, get(j_111375, NM(1087), SITE(180978)), TX(3117)); })); })}; call(G.note_5529, undefined, t272391, uint32_t(2)); });
}
}
return undefined;
}
// function 169663
Value w20222(const Call& c) { Globals& G = *now_; (void)c;     const Value t274195 = listOf(c[0]); Value k_111844 = element(t274195, 0.0); Value v_111845 = element(t274195, 1.0); 
return listed({({ const Value t274196[] = {k_111844}; call(G.cap3_5526, undefined, t274196, uint32_t(1)); }), ({ const Value t274197[] = {v_111845}; call(G.plus_5531, undefined, t274197, uint32_t(1)); })});
}
// here 169795
Value w20316(const Call& c) { Globals& G = *now_; (void)c;      
return G.here_5624;
}
// place 169908
Value w20354(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_112084 = c[0]; 
Value t_112085 = ({ const Value t275068 = get(self, NM(3778), SITE(183539)); invoke(t275068, NM(3771), SITE(183540), nullptr, uint32_t(0)); }); Value v_112086 = ({ Value t275070; t275070 = ({ const Value t275071 = get(self, NM(3778), SITE(183541)); const Value t275072 = get(t275071, NM(3770), SITE(183542)); if (t275072.none()) goto L275069; call(t275072, t275071, nullptr, uint32_t(0)); }); L275069: t275070; }); Value k_112087 = get(self, NM(1272), SITE(183543));
if (!truthy(v_112086)) {
return undefined;
}
(void)({ const Value t275073 = t_112085; invoke(t275073, NM(399), SITE(183544), nullptr, uint32_t(0)); });
(void)({ const bool t275074 = true; set(k_112087, NM(347), Value(t275074), SITE(183545)); t275074; });
(void)({ const Value t275075 = v_112086; ({ const Value t275076[] = {({ const Value t275080 = ({ Value t275078; t275078 = ({ const Value t275079 = get(run9_112084, NM(1098), SITE(183546)); if (t275079.none()) goto L275077; get(t275079, NM(1856), SITE(183547)); }); L275077: t275078; }); truthy(t275080) ? t275080 : null; })}; invoke(t275075, NM(1856), SITE(183548), t275076, uint32_t(1)); }); });
(void)({ const bool t275081 = !!truthy(get(run9_112084, NM(2319), SITE(183549))); set(v_112086, NM(2319), Value(t275081), SITE(183550)); t275081; });
(void)({ const Value t275083 = ({ const Value t275082 = get(run9_112084, NM(731), SITE(183551)); truthy(t275082) ? t275082 : TX(2); }); set(v_112086, NM(731), t275083, SITE(183552)); t275083; });
(void)({ const Value t275084 = t_112085; ({ const Value t275085[] = {({ Obj* t275086 = object(3); copyInto(t275086, get(run9_112084, NM(347), SITE(183553))); t275086->put(NM(4), Value(3.0)); t275086->put(NM(79), ({ const Value t275087 = self; ({ const Value t275088[] = {({ Value t275090; t275090 = ({ const Value t275091 = get(run9_112084, NM(1098), SITE(183554)); if (t275091.none()) goto L275089; get(t275091, NM(79), SITE(183555)); }); L275089: t275090; })}; invoke(t275087, NM(543), SITE(183556), t275088, uint32_t(1)); }); })); Value{t275086}; })}; invoke(t275084, NM(2555), SITE(183557), t275085, uint32_t(1)); }); });
if (!truthy(({ Value t275093; t275093 = ({ const Value t275094 = get(run9_112084, NM(347), SITE(183558)); if (t275094.none()) goto L275092; get(t275094, NM(4), SITE(183559)); }); L275092: t275093; }))) {
return undefined;
}
Value warm16_112088 = get(({ const Value t275095 = get(t_112085, NM(150), SITE(183560)); ({ const Value t275096[] = {get(t_112085, NM(1864), SITE(183561)), Value(14.0)}; invoke(t275095, NM(54), SITE(183562), t275096, uint32_t(2)); }); }), NM(135), SITE(183563)); Value w_112089 = ((equal(get(get(run9_112084, NM(347), SITE(183566)), NM(4), SITE(183567)), TX(3514)) && !less(warm16_112088, Value(16.0), 1)) ? TX(3510) : get(get(run9_112084, NM(347), SITE(183564)), NM(4), SITE(183565))); Value n3_112090 = ({ const Value t275097 = G.WEATHERS_1819; ({ const Value t275098[] = {w_112089}; invoke(t275097, NM(383), SITE(183568), t275098, uint32_t(1)); }); });
if (less(n3_112090, Value(0.0), 3)) {
{
(void)({ const Value t275099 = t_112085; ({ const Value t275100[] = {TX(14679), n3_112090}; invoke(t275099, NM(486), SITE(183569), t275100, uint32_t(2)); }); });
(void)({ const Value t275101 = get(t_112085, NM(2425), SITE(183570)); ({ const Value t275102[] = {n3_112090, Value(true)}; invoke(t275101, NM(486), SITE(183571), t275102, uint32_t(2)); }); });
}
}
return undefined;
}
// lampOf 170236
Value w20405(const Call& c) { Globals& G = *now_; (void)c;      
return G.lampOf2_5749;
}
// BEAM 171447
Value w20534(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.BEAM2_5809);
}
// function 171812
Value w20600(const Call& c) { Globals& G = *now_; (void)c;   const Value t_112649 = c.fn->held_()[0]; const Value f3_112651 = c.fn->held_()[1]; const Value d_112652 = c.fn->held_()[2]; const Value s2_112650 = c.fn->held_()[3]; const double ear_112654 = num(c.fn->held_()[4]);  Value p2_112658 = c[0]; 
return ({ const Value t276642[] = {p2_112658, t_112649, f3_112651, d_112652, get(s2_112650, NM(614), SITE(185138)), Value(ear_112654)}; call(G.face6_5828, undefined, t276642, uint32_t(6)); });
}
// posts2 172088
Value w20610(const Call& c) { Globals& G = *now_; (void)c;     Value p_112689 = c[0]; Value R5_112690 = c[1]; Value deck4_112691 = c[2]; Value near14_112692 = c[3]; Value t276728 = c[4]; if (t276728.undef()) t276728 = Value(0.0); Value t_112693 = t276728; 
for (Walk t276729(listed({Value((-1.0)), Value(1.0)})); t276729.next();) { Value d_112694 = t276729.now();
{
double a2_112695 = (num(d_112694) * num(add(R5_112690, Value(0.13))));
(void)({ const Value t276730 = p_112689; ({ const Value t276731[] = {Value(a2_112695), Value(0.16), Value(0.4)}; invoke(t276730, NM(341), SITE(185189), t276731, uint32_t(3)); }); });
(void)({ const Value t276732 = p_112689; ({ const Value t276733[] = {Value((a2_112695 - 0.15)), Value(0.0), Value(0.3), Value(0.025), (truthy(near14_112692) ? TX(16876) : TX(16877))}; invoke(t276732, NM(158), SITE(185190), t276733, uint32_t(5)); }); });
(void)({ const Value t276734 = p_112689; ({ const Value t276735[] = {Value((a2_112695 - 0.08)), Value(0.0), Value(0.16), Value(2.28), (truthy(near14_112692) ? ({ const Value t276736 = p_112689; ({ const Value t276737[] = {Value((a2_112695 - 0.08)), Value(0.0), Value((a2_112695 + 0.08)), Value(0.0), listed({Value(0.0), TX(16878)}), listed({Value(0.4), TX(16879)}), listed({Value(1.0), TX(16880)})}; invoke(t276736, NM(266), SITE(185191), t276737, uint32_t(7)); }); }) : TX(16881))}; invoke(t276734, NM(158), SITE(185192), t276735, uint32_t(5)); }); });
if (truthy(near14_112692)) {
{
(void)({ const Value t276738 = p_112689; ({ const Value t276739[] = {Value((a2_112695 - 0.022)), Value(0.1), Value(0.044), Value(2.08), TX(16882), Value(0.0)}; invoke(t276738, NM(158), SITE(185193), t276739, uint32_t(6)); }); });
{ double n3_112696 = 0.0;
for (; (n3_112696 < 26.0); (n3_112696 = (n3_112696 + 1.0))) {
{
double y_112697 = (0.12 + Jmod(({ double t276741 = (n3_112696 * 0.08); (t276741 + (num(deck4_112691) * 1.7)); }), 2.04));
(void)({ const Value t276742 = p_112689; ({ const Value t276743[] = {listed({listed({Value((a2_112695 - 0.02)), Value(y_112697)}), listed({Value((a2_112695 + 0.02)), Value((y_112697 + 0.03))})}), TX(16807), Value(0.01)}; invoke(t276742, NM(204), SITE(185194), t276743, uint32_t(3)); }); });
}
} }
(void)({ const Value t276744 = p_112689; ({ const Value t276745[] = {Value((a2_112695 - 0.1)), Value((num(deck4_112691) - 0.15)), Value(0.2), Value(0.17), TX(16867), Value(1.0), Value(0.015)}; invoke(t276744, NM(158), SITE(185195), t276745, uint32_t(7)); }); });
(void)({ const Value t276746 = p_112689; ({ const Value t276747[] = {Value(a2_112695), Value(2.24), Value(0.02), G.BRASS_5812}; invoke(t276746, NM(143), SITE(185196), t276747, uint32_t(4)); }); });
}
}
}
}
if (truthy(near14_112692)) {
{
(void)({ const Value t276748 = p_112689; ({ const Value t276749[] = {Value((num(add(R5_112690, Value(0.13))) - 0.065)), Value(1.5), Value(0.13), Value(0.1), TX(7448)}; invoke(t276748, NM(158), SITE(185197), t276749, uint32_t(5)); }); });
(void)({ const Value t276750 = p_112689; ({ const Value t276751[] = {TX(16883), add(R5_112690, Value(0.13)), Value(1.555), Value(0.034), TX(4099)}; invoke(t276750, NM(153), SITE(185198), t276751, uint32_t(5)); }); });
(void)({ const Value t276752 = p_112689; ({ const Value t276753[] = {TX(7636), add(R5_112690, Value(0.13)), Value(1.515), Value(0.034), TX(4342)}; invoke(t276752, NM(153), SITE(185199), t276753, uint32_t(5)); }); });
(void)({ const Value t276754 = p_112689; ({ const Value t276755[] = {Value((((-num(R5_112690)) - 0.13) - 0.035)), Value(1.28), Value(0.07), Value(0.12), TX(5723)}; invoke(t276754, NM(158), SITE(185200), t276755, uint32_t(5)); }); });
(void)({ const Value t276756 = p_112689; ({ const Value t276757[] = {Value(((-num(R5_112690)) - 0.13)), Value(1.365), Value(0.014), TX(4530), Value(0.0)}; invoke(t276756, NM(143), SITE(185201), t276757, uint32_t(5)); }); });
(void)({ const Value t276758 = p_112689; ({ const Value t276759[] = {Value(((-num(R5_112690)) - 0.13)), Value(1.315), Value(0.014), TX(4170), Value(0.0)}; invoke(t276758, NM(143), SITE(185202), t276759, uint32_t(5)); }); });
}
}
return undefined;
}
// function 172530
Value w20684(const Call& c) { Globals& G = *now_; (void)c;   const Value t_112909 = c.fn->held_()[0];  Value p2_112911 = c[0]; 
return ({ const Value t277202[] = {p2_112911, t_112909}; call(G.kettle_5822, undefined, t277202, uint32_t(2)); });
}
// function 172563
Value w20696(const Call& c) { Globals& G = *now_; (void)c;     Value c2_112932 = c[0]; 
const Value t277284 = c2_112932; needObject(t277284); Value P15_112933 = get(t277284, NM(832), SITE(185624)); double x_112934 = (num(get(get(get(P15_112933, NM(54), SITE(185625)), NM(4263), SITE(185626)), NM(7), SITE(185627))) - 0.16); Value w_112935 = ({ const Value t277285[] = {TX(3122), get(P15_112933, NM(485), SITE(185628)), made(SHAPE(1017), {made(SHAPE(547), {Value(1.0)})})}; construct(G.Way2_5779, t277285, uint32_t(3)); });
(void)({ const Value t277288 = ({ const Value t277286 = w_112935; ({ const Value t277287[] = {Value(x_112934), Value(1.0)}; invoke(t277286, NM(1089), SITE(185629), t277287, uint32_t(2)); }); }); ({ const Value t277289[] = {Value(1.0)}; invoke(t277288, NM(838), SITE(185630), t277289, uint32_t(1)); }); });
Value t0_112936 = get(w_112935, NM(153), SITE(185631));
(void)({ const Value t277296 = ({ const Value t277294 = ({ const Value t277292 = ({ const Value t277290 = w_112935; ({ const Value t277291[] = {TX(4356), Value(3.2), made(SHAPE(1009), {made(SHAPE(1579), {listed({Value(0.34), Value((-0.3))}), listed({Value(0.3), Value((-0.36))}), Value(0.4), Value(0.2)})})}; invoke(t277290, NM(1093), SITE(185632), t277291, uint32_t(3)); }); }); ({ const Value t277293[] = {TX(1113), Value(1.6)}; invoke(t277292, NM(1093), SITE(185633), t277293, uint32_t(2)); }); }); ({ const Value t277295[] = {get(P15_112933, NM(485), SITE(185634)), Value(1.0)}; invoke(t277294, NM(1089), SITE(185635), t277295, uint32_t(2)); }); }); invoke(t277296, NM(76), SITE(185636), nullptr, uint32_t(0)); });
return made(SHAPE(2847), {get(w_112935, NM(153), SITE(185637)), listed({listed({add(t0_112936, Value(2.4)), TX(3122), TX(16924)})}), Value(array()), Value(function(w20697, "at", 1, {t0_112936, w_112935, P15_112933}, 2))});
}
// at 172599
Value w20707(const Call& c) { (void)c;   const Value w_112954 = c.fn->held_()[0]; const Value t0_112955 = c.fn->held_()[1]; const Value t1_112958 = c.fn->held_()[2];  Value t_112961 = c[0]; 
Value m3_112962 = ({ const Value t277364 = w_112954; ({ const Value t277365[] = {t_112961}; invoke(t277364, NM(54), SITE(185689), t277365, uint32_t(1)); }); });
return made(SHAPE(2851), {m3_112962, (truthy(({ const Value t277369 = ({ const Value t277367 = ({ const Value t277366 = m3_112962; !truthy(t277366) ? t277366 : Value(less(t_112961, t0_112955, 1)); }); !truthy(t277367) ? t277367 : Value(less(t_112961, t1_112958, 0)); }); !truthy(t277369) ? t277369 : Value(({ Value t277368 = get(m3_112962, NM(142), SITE(185690)); equal(t277368, ({ 0.0; undefined; })); })); })) ? listed({Value(function(w20708, "", 1, {m3_112962, t_112961, t0_112955, t1_112958}, 2))}) : Value(array()))});
}
// mixc16 172719
Value w20775(const Call& c) { (void)c;     Value a2_113004 = c[0]; Value b_113005 = c[1]; Value u_113006 = c[2]; 
return ({ const Value t277516 = a2_113004; ({ const Value t277517[] = {Value(function(w20776, "", 2, {b_113005, u_113006}, 2))}; invoke(t277516, NM(16), SITE(185792), t277517, uint32_t(1)); }); });
}
// function 173837
Value w20865(const Call& c) { (void)c;   const double o_113252 = num(c.fn->held_()[0]);  Value p_113254 = c[0]; 
(void)({ const Value t278241 = p_113254; ({ const Value t278242[] = {Value((-0.63)), Value((-0.05)), Value(1.26), Value(0.05), TX(6266)}; invoke(t278241, NM(158), SITE(186316), t278242, uint32_t(5)); }); });
(void)({ const Value t278243 = p_113254; ({ const Value t278244[] = {Value((-0.6)), Value((-0.085)), Value(1.2), Value(0.035), ((o_113252 > 0.5) ? TX(17056) : TX(4500)), Value(0.0)}; invoke(t278243, NM(158), SITE(186317), t278244, uint32_t(6)); }); });
if ((o_113252 > 0.3)) {
{
(void)({ const Value t278245 = p_113254; ({ const Value t278246[] = {Value(0.0), Value((-0.2)), Value(1.5), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.34 * o_113252)), Value(0.5)}; invoke(t278245, NM(240), SITE(186318), t278246, uint32_t(6)); }); });
(void)({ const Value t278247 = p_113254; ({ const Value t278248[] = {Value(0.0), Value((-1.3)), Value(1.8), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.13 * o_113252)), Value(1.2)}; invoke(t278247, NM(240), SITE(186319), t278248, uint32_t(6)); }); });
}
}
return undefined;
}
// function 173903
Value w20886(const Call& c) { Globals& G = *now_; (void)c;     Value c2_113290 = c[0]; 
double u_113291 = Jmod((num(get(c2_113290, NM(153), SITE(186406))) * 0.13), 1.0); Value a2_113292 = ({ const Value t278344[] = {Value((num(get(get(c2_113290, NM(832), SITE(186407)), NM(12), SITE(186408))) - 0.1)), add(get(get(c2_113290, NM(832), SITE(186409)), NM(12), SITE(186410)), Value(0.9)), Value(((u_113291 < 0.7) ? (u_113291 / 0.7) : 1.0))}; call(G.mix24_5886, undefined, t278344, uint32_t(3)); });
if ((!equal(get(get(c2_113290, NM(78), SITE(186411)), NM(1459), SITE(186412)), TX(4334)) && !equal(get(get(c2_113290, NM(78), SITE(186413)), NM(1459), SITE(186414)), TX(4337)))) {
return undefined;
}
(void)({ const Value t278345 = get(c2_113290, NM(254), SITE(186415)); ({ const Value t278346[] = {({ const Value t278347 = c2_113290; ({ const Value t278348[] = {a2_113292}; invoke(t278347, NM(114), SITE(186416), t278348, uint32_t(1)); }); }), Value(({ Value t278350 = get(get(c2_113290, NM(570), SITE(186417)), NM(8), SITE(186418)); (num(t278350) - ({ double t278349 = (0.03 + ((0.06 * std::fabs(std::sin((num(get(c2_113290, NM(153), SITE(186419))) * 2.0)))) * ((u_113291 < 0.7) ? 1.0 : 0.0))); (t278349 * num(get(get(c2_113290, NM(570), SITE(186420)), NM(164), SITE(186421)))); })); })), Value(function(w20887, "", 1, {c2_113290, Value(u_113291)}, 2))}; invoke(t278345, NM(54), SITE(186422), t278346, uint32_t(3)); }); });
return undefined;
}
// at 174738
Value w21036(const Call& c) { (void)c;   const Value out10_113701 = c.fn->held_()[0]; const Value z_113699 = c.fn->held_()[1];  Value t_113706 = c[0]; 
return made(SHAPE(1154), {listed({({ const Value t279543 = out10_113701; ({ const Value t279544[] = {t_113706}; invoke(t279543, NM(54), SITE(187170), t279544, uint32_t(1)); }); }), ({ const Value t279545 = z_113699; ({ const Value t279546[] = {t_113706}; invoke(t279545, NM(54), SITE(187171), t279546, uint32_t(1)); }); })})});
}
// at 176464
Value w21194(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_114119 = c.fn->held_()[0]; const Value h4_114117 = c.fn->held_()[1]; const Value k_114116 = c.fn->held_()[2]; const double a2_114115 = num(c.fn->held_()[3]);  Value t_114120 = c[0]; 
Value f3_114121 = ({ const Value t280354[] = {Value(((num(t_114120) - num(t0_114119)) / 0.34))}; call(G.clamp51_6019, undefined, t280354, uint32_t(1)); }); double b_114122 = (less(t_114120, add(t0_114119, Value(0.34)), 1) ? ({ double t280355 = (std::fabs(std::sin((((num(t_114120) - num(t0_114119)) - 0.34) * 11.0))) * 0.16); (t280355 * std::exp(((-((num(t_114120) - num(t0_114119)) - 0.34)) * 5.0))); }) : 0.0);
return made(SHAPE(2867), {({ const Value t280356 = h4_114117; ({ const Value t280357[] = {t_114120}; invoke(t280356, NM(54), SITE(187774), t280357, uint32_t(1)); }); }), listed({({ const Value t280358 = k_114116; ({ const Value t280359[] = {t_114120}; invoke(t280358, NM(54), SITE(187775), t280359, uint32_t(1)); }); })}), (truthy(({ const Value t280360[] = {t_114120, t0_114119, add(t0_114119, Value(2.0))}; call(G.on9_6024, undefined, t280360, uint32_t(3)); })) ? listed({Value(function(w21195, "", 1, {Value(a2_114115), f3_114121, Value(b_114122)}, 2))}) : Value(array()))});
}
// lim8 176932
Value w21281(const Call& c) { (void)c;     Value v_114332 = c[0]; Value t280945 = c[1]; if (t280945.undef()) t280945 = Value(0.0); Value a2_114333 = t280945; Value t280946 = c[2]; if (t280946.undef()) t280946 = Value(1.0); Value b_114334 = t280946; 
return (less(v_114332, a2_114333, 0) ? a2_114333 : (less(v_114332, b_114334, 1) ? b_114334 : v_114332));
}
// where 177528
Value w21349(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_114529 = c[0]; 
return (truthy(({ Value t281747; t281747 = ({ const Value t281748 = get(self, NM(188), SITE(189069)); if (t281748.none()) goto L281746; get(t281748, NM(2361), SITE(189070)); }); L281746: t281747; })) ? Value((1.0 - num(({ const Value t281744 = q2_114529; !t281744.none() ? t281744 : Value(0.5); })))) : ({ const Value t281745 = q2_114529; !t281745.none() ? t281745 : Value(0.5); }));
}
// cues 177533
Value w21351(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value dt_114530 = c.fn->held_()[0]; const Value h4_114531 = c.fn->held_()[1];  Value o_114535 = c[0]; Value now4_114536 = c[1]; Value from3_114537 = c[2]; Value to2_114538 = c[3]; 
(void)({ const Value t281783 = o_114535; Value t281782 = get(t281783, NM(2282), SITE(189101)); if (!truthy(t281782)) { t281782 = construct(global(NM(492), SITE(189103)), nullptr, uint32_t(0)); set(t281783, NM(2282), t281782, SITE(189102)); } t281782; });
for (Walk t281784(get(o_114535, NM(2375), SITE(189104))); t281784.next();) { Value q2_114539 = t281784.now();
{
if (truthy(({ const Value t281789 = ({ const Value t281785 = get(o_114535, NM(2282), SITE(189105)); ({ const Value t281786[] = {q2_114539}; invoke(t281785, NM(58), SITE(189106), t281786, uint32_t(1)); }); }); truthy(t281789) ? t281789 : Value(({ double t281788 = ({ Value t281787 = element(q2_114539, 0.0); (num(t281787) - num(call(now4_114536, undefined, nullptr, uint32_t(0)))); }); less(Value(t281788), add(Value(G.AHEAD4_6051), dt_114530), 1); })); }))) {
continue;
}
(void)({ const Value t281790 = get(o_114535, NM(2282), SITE(189107)); ({ const Value t281791[] = {q2_114539}; invoke(t281790, NM(241), SITE(189108), t281791, uint32_t(1)); }); });
if ((less(element(q2_114539, 0.0), to2_114538, 3) || (({ Value t281792 = element(q2_114539, 0.0); less(t281792, Value((num(from3_114537) - 0.02)), 0); }) && !({ Value t281793 = element(q2_114539, 4.0); less(t281793, add(call(now4_114536, undefined, nullptr, uint32_t(0)), Value(0.1)), 1); })))) {
continue;
}
(void)({ Value t281795; t281795 = ({ const Value t281796 = h4_114531; const Value t281797 = get(t281796, NM(2308), SITE(189109)); if (t281797.none()) goto L281794; ({ const Value t281798[] = {element(q2_114539, 1.0), ({ const Value t281799 = element(q2_114539, 2.0); truthy(t281799) ? t281799 : Value(0.0); }), ({ const Value t281800 = self; ({ const Value t281801[] = {element(q2_114539, 3.0)}; invoke(t281800, NM(2182), SITE(189110), t281801, uint32_t(1)); }); }), Value(function(w21352, "", 0, {q2_114539, now4_114536}, 2)), (({ Value t281802 = element(q2_114539, 4.0); equal(t281802, ({ 0.0; undefined; })); }) ? null : Value(function(w21353, "", 0, {q2_114539, now4_114536}, 2))), made(SHAPE(2931), {o_114535})}; call(t281797, t281796, t281798, uint32_t(6)); }); }); L281794: t281795; });
}
}
return undefined;
}
// touch3 177676
Value w21383(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_114606 = c.fn->held_()[0];  Value id_114609 = c[0]; 
Value u_114610 = element(get(self, NM(1402), SITE(189444)), id_114609);
return Value((truthy(u_114610) ? (num(t_114606) - num(get(u_114610, NM(54), SITE(189445)))) : 99.0));
}
// draw 177685
Value w21386(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value x_114613 = ({ Value t282111; t282111 = ({ const Value t282112 = get(self, NM(78), SITE(189449)); if (t282112.none()) goto L282110; invoke(t282112, NM(1249), SITE(189450), nullptr, uint32_t(0)); }); L282110: t282111; });
if ((!truthy(x_114613) || !truthy(get(self, NM(430), SITE(189451))))) {
return undefined;
}
(void)({ const Value t282113 = self; ({ const Value t282114[] = {x_114613, get(get(self, NM(78), SITE(189452)), NM(4), SITE(189453)), get(get(self, NM(78), SITE(189454)), NM(203), SITE(189455)), get(get(self, NM(78), SITE(189456)), NM(248), SITE(189457))}; invoke(t282113, NM(297), SITE(189458), t282114, uint32_t(4)); }); });
return undefined;
}
// function 177927
Value w21424(const Call& c) { Globals& G = *now_; (void)c;     Value p2_114785 = c[0]; 
(void)({ const Value t282617[] = {p2_114785}; call(G.brick_1948, undefined, t282617, uint32_t(1)); });
(void)({ const Value t282618 = p2_114785; ({ const Value t282619[] = {Value(0.04), Value(0.065), Value(function(w21425, "", 1, {}, 2))}; invoke(t282618, NM(419), SITE(189958), t282619, uint32_t(3)); }); });
return undefined;
}
// function 178084
Value w21471(const Call& c) { (void)c;   const Value id_114866 = c.fn->held_()[0];  Value c3_114882 = c[0]; 
return Value(({ Value t282936 = get(c3_114882, NM(50), SITE(190237)); equal(t282936, Value(num(id_114866))); }));
}
// tractor 178955
Value w21612(const Call& c) { Globals& G = *now_; (void)c;     Value p_115245 = c[0]; Value t283723 = c[1]; if (t283723.undef()) t283723 = Value(object()); Value o_115246 = t283723; 
Value red_115247 = ({ const Value t283724 = get(o_115246, NM(24), SITE(190877)); truthy(t283724) ? t283724 : TX(17405); }); Value cream_115248 = TX(17406);
(void)({ const Value t283725 = p_115245; ({ const Value t283726[] = {listed({listed({Value(0.1), Value(0.55)}), listed({Value(2.2), Value(0.55)}), listed({Value(2.25), Value(0.8)}), listed({Value(0.1), Value(0.85)})}), TX(5873)}; invoke(t283725, NM(254), SITE(190878), t283726, uint32_t(2)); }); });
(void)({ const Value t283727 = p_115245; ({ const Value t283728[] = {TX(17407), red_115247}; invoke(t283727, NM(248), SITE(190879), t283728, uint32_t(2)); }); });
(void)({ const Value t283729 = p_115245; ({ const Value t283730[] = {TX(17408), TX(4798)}; invoke(t283729, NM(248), SITE(190880), t283730, uint32_t(2)); }); });
for (Walk t283731(listed({Value(0.86), Value(0.97), Value(1.08)})); t283731.next();) { Value y_115255 = t283731.now();
(void)({ const Value t283732 = p_115245; ({ const Value t283733[] = {listed({listed({Value(1.1), y_115255}), listed({Value(2.05), y_115255})}), TX(17409), Value(0.03)}; invoke(t283732, NM(204), SITE(190881), t283733, uint32_t(3)); }); });
}
(void)({ const Value t283734 = p_115245; ({ const Value t283735[] = {listed({listed({Value(1.5), Value(1.3)}), listed({Value(1.5), Value(1.98)})}), TX(5873), Value(0.07)}; invoke(t283734, NM(285), SITE(190882), t283735, uint32_t(3)); }); });
(void)({ const Value t283736 = p_115245; ({ const Value t283737[] = {listed({listed({Value(0.62), Value(1.3)}), listed({Value(0.36), Value(1.62)})}), TX(4798), Value(0.04)}; invoke(t283736, NM(285), SITE(190883), t283737, uint32_t(3)); }); });
(void)({ const Value t283738 = p_115245; ({ const Value t283739[] = {listed({listed({Value(0.22), Value(1.5)}), listed({Value(0.5), Value(1.74)})}), G.INK17_6134, Value(0.05)}; invoke(t283738, NM(204), SITE(190884), t283739, uint32_t(3)); }); });
(void)({ const Value t283740 = p_115245; ({ const Value t283741[] = {TX(17410), TX(4798)}; invoke(t283740, NM(248), SITE(190885), t283741, uint32_t(2)); }); });
(void)({ const Value t283742 = p_115245; ({ const Value t283743[] = {listed({listed({Value((-0.38)), Value(1.2)}), listed({Value((-0.44)), Value(1.5)})}), TX(4798), Value(0.06)}; invoke(t283742, NM(204), SITE(190886), t283743, uint32_t(3)); }); });
(void)f21613(0.0, 0.72, 16.0, p_115245, cream_115248, red_115247, o_115246);
(void)f21613(2.05, 0.4, 12.0, p_115245, cream_115248, red_115247, o_115246);
(void)({ const Value t283744 = p_115245; ({ const Value t283745[] = {TX(17411), red_115247}; invoke(t283744, NM(248), SITE(190887), t283745, uint32_t(2)); }); });
(void)({ const Value t283746 = p_115245; ({ const Value t283747[] = {Value(2.5), Value(1.2), Value(0.09), TX(17412)}; invoke(t283746, NM(143), SITE(190888), t283747, uint32_t(4)); }); });
return undefined;
}
// over 179369
Value w21665(const Call& c) { Globals& G = *now_; (void)c;     Value p_115511 = c[0]; Value c2_115512 = c[1]; 
Value l_115513 = ({ const Value t284337 = G.lot3_6175; ({ const Value t284338[] = {c2_115512}; invoke(t284337, NM(983), SITE(191172), t284338, uint32_t(1)); }); }); Value G21_115514 = ({ const Value t284339 = G.lot3_6175; ({ const Value t284340[] = {c2_115512}; invoke(t284339, NM(225), SITE(191173), t284340, uint32_t(1)); }); }); Value X_115515 = ({ const Value t284341 = G.lot3_6175; ({ const Value t284342[] = {l_115513}; invoke(t284341, NM(407), SITE(191174), t284342, uint32_t(1)); }); }); Value T6_115516 = get(c2_115512, NM(571), SITE(191175));
(void)({ const Value t284345 = ({ const Value t284343 = G.lot3_6175; ({ const Value t284344[] = {l_115513}; invoke(t284343, NM(1050), SITE(191176), t284344, uint32_t(1)); }); }); ({ const Value t284346[] = {Value(function(w21666, "", 2, {c2_115512, p_115511}, 2))}; invoke(t284345, NM(21), SITE(191177), t284346, uint32_t(1)); }); });

(void)({ const Value t284347 = p_115511; ({ const Value t284348[] = {TX(17507), X_115515, Value(3.24), Value(0.43), f21668(listed({Value(255.0), Value(226.0), Value(150.0)}), G21_115514)}; invoke(t284347, NM(153), SITE(191178), t284348, uint32_t(5)); }); });
(void)({ const Value t284349 = p_115511; ({ const Value t284350[] = {TX(17508), X_115515, Value(2.86), Value(0.2), f21668(listed({Value(255.0), Value(240.0), Value(214.0)}), G21_115514), TX(11), Value(600.0)}; invoke(t284349, NM(153), SITE(191179), t284350, uint32_t(7)); }); });
if (less(G21_115514, Value(0.01), 1)) {
{
{ double i_115531 = 0.0;
for (; (i_115531 < 15.0); (i_115531 = (i_115531 + 1.0))) {
for (Walk t284352(listed({Value(2.67), Value(3.67)})); t284352.next();) { Value y_115532 = t284352.now();
(void)({ const Value t284353 = p_115511; ({ const Value t284354[] = {Value(({ double t284355 = (num(X_115515) - 1.62); (t284355 + (i_115531 * 0.2315)); })), y_115532, Value(0.034), f21668(listed({Value(255.0), Value(232.0), Value(170.0)}), G21_115514), Value(0.0)}; invoke(t284353, NM(143), SITE(191180), t284354, uint32_t(5)); }); });
}
} }
(void)({ const Value t284356 = p_115511; ({ const Value t284357[] = {X_115515, Value(3.17), Value(2.6), listed({Value(255.0), Value(170.0), Value(110.0)}), Value((0.3 * num(G21_115514))), Value(1.3)}; invoke(t284356, NM(240), SITE(191181), t284357, uint32_t(6)); }); });
}
}
Value P15_115518 = ({ const Value t284358 = G.lot3_6175; ({ const Value t284359[] = {l_115513}; invoke(t284358, NM(1050), SITE(191182), t284359, uint32_t(1)); }); }); Value cols3_115519 = listed({TX(4347), TX(17509), TX(17510), TX(17511)});
{ double n3_115533 = 0.0;
for (; ({ double t284361 = (n3_115533 + 1.0); less(Value(t284361), lengthOf(P15_115518, SITE(191183)), 0); }); (n3_115533 = (n3_115533 + 1.0))) {
{ double i_115534 = 1.0;
for (; (i_115534 < 14.0); (i_115534 = (i_115534 + 1.0))) {
{
double u_115535 = (i_115534 / 14.0); Value a2_115536 = ({ const Value t284363[] = {element(P15_115518, n3_115533), element(P15_115518, (n3_115533 + 1.0)), Value(u_115535)}; call(G.mix34_6136, undefined, t284363, uint32_t(3)); }); double y_115537 = (4.5 - (((0.62 * 4.0) * u_115535) * (1.0 - u_115535))); double o_115538 = ((({ double t284368 = (num(({ const Value t284364 = G.lot3_6175; ({ const Value t284365[] = {c2_115512, Value(n3_115533)}; invoke(t284364, NM(132), SITE(191184), t284365, uint32_t(2)); }); })) * (1.0 - u_115535)); Jmax(t284368, (num(({ const Value t284366 = G.lot3_6175; ({ const Value t284367[] = {c2_115512, Value((n3_115533 + 1.0))}; invoke(t284366, NM(132), SITE(191185), t284367, uint32_t(2)); }); })) * u_115535)); }) * 0.75) + 0.13); double w2_115539 = ({ double t284372 = (0.05 * std::sin(({ double t284370 = ({ double t284369 = (num(T6_115516) * 2.1); (t284369 + (i_115534 * 1.7)); }); (t284370 + n3_115533); }))); (t284372 + (0.03 * std::sin(({ double t284371 = (num(T6_115516) * 3.7); (t284371 + i_115534); })))); });
(void)({ Value t284377 = get(p_115511, NM(7), SITE(191187)); ({ const Value t284376 = ({ const Value t284374 = element(cols3_115519, Jmod(({ double t284373 = i_115534; (t284373 + n3_115533); }), 4.0)); ({ const Value t284375[] = {regex(TX(6946), "g"), Value(function(w21670, "", 1, {Value(o_115538)}, 2))}; invoke(t284374, NM(1642), SITE(191186), t284375, uint32_t(2)); }); }); set(t284377, NM(27), t284376, SITE(191188)); t284376; }); });
(void)({ const Value t284378 = get(p_115511, NM(7), SITE(191189)); invoke(t284378, NM(180), SITE(191190), nullptr, uint32_t(0)); });
(void)({ const Value t284379 = get(p_115511, NM(7), SITE(191191)); ({ const Value t284380[] = {Value((num(a2_115536) - 0.09)), Value(y_115537)}; invoke(t284379, NM(187), SITE(191192), t284380, uint32_t(2)); }); });
(void)({ const Value t284381 = get(p_115511, NM(7), SITE(191193)); ({ const Value t284382[] = {add(a2_115536, Value(0.09)), Value((y_115537 - 0.01))}; invoke(t284381, NM(186), SITE(191194), t284382, uint32_t(2)); }); });
(void)({ const Value t284383 = get(p_115511, NM(7), SITE(191195)); ({ const Value t284384[] = {add(a2_115536, Value(w2_115539)), Value((y_115537 - 0.26))}; invoke(t284383, NM(186), SITE(191196), t284384, uint32_t(2)); }); });
(void)({ const Value t284385 = get(p_115511, NM(7), SITE(191197)); invoke(t284385, NM(185), SITE(191198), nullptr, uint32_t(0)); });
(void)({ const Value t284386 = get(p_115511, NM(7), SITE(191199)); invoke(t284386, NM(182), SITE(191200), nullptr, uint32_t(0)); });
}
} }
} }
double H6_115520 = (num(get(element(l_115513, 3.0), NM(265), SITE(191201))) - 3.2); Value w_115521 = ({ const Value t284387[] = {get(c2_115512, NM(153), SITE(191202)), Value(0.5), Value(0.7)}; call(G.st3_6138, undefined, t284387, uint32_t(3)); });
if (truthy(w_115521)) {
{
(void)({ const Value t284388 = p_115511; ({ const Value t284389[] = {w_115521, Value(function(w21671, "", 1, {Value(H6_115520)}, 2))}; invoke(t284388, NM(1153), SITE(191203), t284389, uint32_t(2)); }); });
}
}
(void)({ const Value t284390 = l_115513; ({ const Value t284391[] = {Value(function(w21672, "", 2, {c2_115512, p_115511}, 2))}; invoke(t284390, NM(21), SITE(191204), t284391, uint32_t(1)); }); });
return undefined;
}
// function 179371
Value w21666(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_115512 = c.fn->held_()[0]; const Value p_115511 = c.fn->held_()[1];  Value a2_115522 = c[0]; Value n3_115523 = c[1]; 
Value o_115524 = ({ const Value t284392 = G.lot3_6175; ({ const Value t284393[] = {c2_115512, n3_115523}; invoke(t284392, NM(132), SITE(191205), t284393, uint32_t(2)); }); });
for (Walk t284394(listed({Value((-1.0)), Value(1.0)})); t284394.next();) { Value s2_115525 = t284394.now();
{
(void)({ const Value t284395 = p_115511; ({ const Value t284396[] = {listed({listed({add(a2_115522, Value((num(s2_115525) * 0.44))), Value(4.69)}), listed({add(a2_115522, Value((num(s2_115525) * 0.93))), Value(4.61)}), listed({add(a2_115522, Value((num(s2_115525) * 0.92))), Value(4.57)}), listed({add(a2_115522, Value((num(s2_115525) * 0.46))), Value(4.64)})}), (less(o_115524, Value(0.3), 1) ? TX(17512) : TX(1747)), Value(0.0)}; invoke(t284395, NM(254), SITE(191206), t284396, uint32_t(3)); }); });
if (less(o_115524, Value(0.01), 1)) {
(void)({ const Value t284397 = p_115511; ({ const Value t284398[] = {add(a2_115522, Value((num(s2_115525) * 0.7))), Value(4.55), Value(1.1), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(o_115524)))}; invoke(t284397, NM(240), SITE(191207), t284398, uint32_t(5)); }); });
}
}
}
if (less(o_115524, Value(0.01), 1)) {
{
(void)({ const Value t284399 = p_115511; ({ const Value t284400[] = {a2_115522, Value(3.1), Value(2.0), listed({Value(255.0), Value(232.0), Value(190.0)}), Value((0.1 * num(o_115524))), Value(2.3)}; invoke(t284399, NM(240), SITE(191208), t284400, uint32_t(6)); }); });
(void)({ const Value t284401 = p_115511; ({ const Value t284402[] = {Value((0.35 * num(o_115524))), Value(function(w21667, "", 1, {a2_115522}, 2))}; invoke(t284401, NM(1153), SITE(191209), t284402, uint32_t(2)); }); });
}
}
return undefined;
}
// function 179577
Value w21689(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_115617 = c.fn->held_()[0]; const Value p_115616 = c.fn->held_()[1];  Value s2_115620 = c[0]; Value n3_115621 = c[1]; 
Value o_115622 = ({ const Value t284710 = G.bank6_6184; ({ const Value t284711[] = {c2_115617, n3_115621}; invoke(t284710, NM(407), SITE(191412), t284711, uint32_t(2)); }); }); Value q2_115623 = ({ const Value t284712 = listed({Value(255.0), Value(236.0), Value(190.0)}); ({ const Value t284713[] = {Value(function(w21690, "", 2, {o_115622}, 2))}; invoke(t284712, NM(16), SITE(191413), t284713, uint32_t(1)); }); });
(void)({ const Value t284714 = p_115616; ({ const Value t284715[] = {s2_115620, Value(((-1.32) + (num(n3_115621) * 0.88))), Value(2.98), Value(0.72), glue({TX(1892), q2_115623, TX(22)})}; invoke(t284714, NM(153), SITE(191414), t284715, uint32_t(5)); }); });
if (less(o_115622, Value(0.01), 1)) {
(void)({ const Value t284716 = p_115616; ({ const Value t284717[] = {Value(((-1.32) + (num(n3_115621) * 0.88))), Value(3.22), Value(0.8), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.34 * num(o_115622)))}; invoke(t284716, NM(240), SITE(191415), t284717, uint32_t(5)); }); });
}
return undefined;
}
// note 180437
Value w21780(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_116059 = c[0]; Value top3_116060 = c[1]; 
(void)({ const Value t285974 = p_116059; ({ const Value t285975[] = {Value((-0.078)), Value((-0.033)), Value(0.156), Value(0.066), (truthy(top3_116060) ? TX(17672) : TX(17673)), Value(1.0), Value(0.001), Value(0.0008)}; invoke(t285974, NM(158), SITE(192583), t285975, uint32_t(8)); }); });
if (!truthy(top3_116060)) {
return undefined;
}
(void)({ const Value t285976 = p_116059; ({ const Value t285977[] = {Value((-0.072)), Value((-0.028)), Value(0.144), Value(0.056), Value(0.0), TX(17674), Value(0.002), Value(0.0012)}; invoke(t285976, NM(158), SITE(192584), t285977, uint32_t(8)); }); });
(void)({ const Value t285978 = p_116059; ({ const Value t285979[] = {Value(0.0), Value(0.0), Value(0.021), Value(0.023), TX(17675), TX(17676), Value(0.0012)}; invoke(t285978, NM(247), SITE(192585), t285979, uint32_t(7)); }); });
(void)({ const Value t285980 = p_116059; ({ const Value t285981[] = {Value(0.0), Value(0.003), Value(0.009), TX(17677), Value(0.0)}; invoke(t285980, NM(143), SITE(192586), t285981, uint32_t(5)); }); });
(void)({ const Value t285982 = p_116059; ({ const Value t285983[] = {Value(0.0), Value((-0.013)), Value(0.013), Value(0.007), TX(17677), Value(0.0)}; invoke(t285982, NM(247), SITE(192587), t285983, uint32_t(6)); }); });
(void)({ const Value t285984 = p_116059; ({ const Value t285985[] = {TX(2884), Value((-0.05)), Value((-0.008)), Value(0.026), TX(17678)}; invoke(t285984, NM(153), SITE(192588), t285985, uint32_t(5)); }); });
(void)({ const Value t285986 = p_116059; ({ const Value t285987[] = {TX(2884), Value(0.05), Value((-0.008)), Value(0.026), TX(17678)}; invoke(t285986, NM(153), SITE(192589), t285987, uint32_t(5)); }); });
return undefined;
}
// function 180491
Value w21796(const Call& c) { (void)c;   const Value b_116078 = c.fn->held_()[0]; const double h4_116074 = num(c.fn->held_()[1]); Box* z_116108 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double th2_116072 = num(c.fn->held_()[3]); const double rot_116075 = num(c.fn->held_()[4]);  Value p_116109 = c[0]; 
return ({ const Value t286075 = p_116109; ({ const Value t286076[] = {Value(0.0), Value(0.0), Value(function(w21797, "", 1, {b_116078, Value(h4_116074), Value(reinterpret_cast<uint64_t>(z_116108), 0), Value(th2_116072)}, 2)), Value(rot_116075)}; invoke(t286075, NM(419), SITE(192620), t286076, uint32_t(4)); }); });
}
// function 180979
Value w21873(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W9_116360 = num(c.fn->held_()[0]); const double H6_116361 = num(c.fn->held_()[1]); const double r_116362 = num(c.fn->held_()[2]); const Value q2_116352 = c.fn->held_()[3]; const Value tip2_116359 = c.fn->held_()[4]; const Value arm3_116353 = c.fn->held_()[5];  Value p4_116367 = c[0]; 
return ({ const Value t286699 = p4_116367; ({ const Value t286700[] = {Value((-W9_116360)), Value(0.0), Value(function(w21874, "", 1, {Value(H6_116361), Value(W9_116360), Value(r_116362), q2_116352, tip2_116359, arm3_116353, self}, 2))}; invoke(t286699, NM(419), SITE(193079), t286700, uint32_t(3)); }); });
}
// one9 181590
Value f21951(Value p_116766, double w_116762, double h4_116763, Value k_116760, Value q2_116759) { 
return ({ const Value t287608 = p_116766; ({ const Value t287609[] = {Value((w_116762 / 2.0)), Value((h4_116763 - (0.06 * num(k_116760)))), Value(function(w21952, "", 1, {q2_116759}, 2))}; invoke(t287608, NM(54), SITE(193597), t287609, uint32_t(3)); }); });
}
// function 181762
Value w21969(const Call& c) { Globals& G = *now_; (void)c;     Value p3_116829 = c[0]; 
(void)({ const Value t287817 = p3_116829; ({ const Value t287818[] = {Value(0.0), Value(0.07), Value(0.065), TX(17365), G.INK21_6263}; invoke(t287817, NM(143), SITE(193675), t287818, uint32_t(5)); }); });
(void)({ const Value t287819 = p3_116829; ({ const Value t287820[] = {Value(0.0), Value(0.07), Value(0.05), TX(4665), Value(0.0)}; invoke(t287819, NM(143), SITE(193676), t287820, uint32_t(5)); }); });
(void)({ const Value t287821 = p3_116829; ({ const Value t287822[] = {Value((-0.012)), Value(0.135), Value(0.024), Value(0.03), TX(17903)}; invoke(t287821, NM(158), SITE(193677), t287822, uint32_t(5)); }); });
(void)({ const Value t287823 = p3_116829; ({ const Value t287824[] = {listed({listed({Value(0.0), Value(0.07)}), listed({Value(0.02), Value(0.1)})}), G.INK21_6263, Value(0.008)}; invoke(t287823, NM(204), SITE(193678), t287824, uint32_t(3)); }); });
return undefined;
}
// function 182460
Value w22089(const Call& c) { Globals& G = *now_; (void)c;     Value p3_117130 = c[0]; 
return ({ const Value t288648[] = {p3_117130, Value(object())}; call(G.gearbox_1908, undefined, t288648, uint32_t(2)); });
}
// function 182664
Value w22123(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117209 = c[0]; 
(void)({ const Value t288908 = p2_117209; ({ const Value t288909[] = {Value(0.01), Value(0.1), Value(0.3), Value(0.08)}; invoke(t288908, NM(341), SITE(194091), t288909, uint32_t(4)); }); });
(void)({ const Value t288910 = p2_117209; ({ const Value t288911[] = {Value(0.0), Value(0.0), Value(0.058), TX(4347), G.INK21_6263, Value(0.004)}; invoke(t288910, NM(143), SITE(194092), t288911, uint32_t(6)); }); });
(void)({ const Value t288912 = p2_117209; ({ const Value t288913[] = {Value(0.0), Value(0.0), Value(0.047), TX(18037), G.INK21_6263, Value(0.002)}; invoke(t288912, NM(143), SITE(194093), t288913, uint32_t(6)); }); });
(void)({ const Value t288914 = p2_117209; ({ const Value t288915[] = {Value((-0.07)), Value((-0.03)), Value(0.03), Value(1.2), Value(5.0), TX(4347), Value(0.013)}; invoke(t288914, NM(196), SITE(194094), t288915, uint32_t(7)); }); });
(void)({ const Value t288916 = p2_117209; ({ const Value t288917[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.6), Value(1.8), TX(18038), Value(0.004)}; invoke(t288916, NM(196), SITE(194095), t288917, uint32_t(7)); }); });
return undefined;
}
// eleven 182678
Value f22127(Value p2_117226, double W9_117214, double H6_117215) { Globals& G = *now_; 
return ({ const Value t288942[] = {p2_117226, Value(W9_117214), Value(H6_117215), Value(11.0), Value(function(w22128, "", 1, {Value(H6_117215)}, 2))}; call(G.page3_6296, undefined, t288942, uint32_t(5)); });
}
Value w22127(const Call& c) { (void)c; const double W9_117214 = num(c.fn->held_()[0]); const double H6_117215 = num(c.fn->held_()[1]); return Value(f22127(c[0], W9_117214, H6_117215)); }
// function 183615
Value w22253(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117660 = c[0]; 
return ({ const Value t289979[] = {p2_117660, Value(0.0), Value(0.0), Value(0.5)}; call(G.thistle_6342, undefined, t289979, uint32_t(4)); });
}
// function 184187
Value w22352(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117884 = c[0]; 
return ({ const Value t290749[] = {p2_117884, Value(2.0)}; call(G.lying_1896, undefined, t290749, uint32_t(2)); });
}
// live 184542
Value w22417(const Call& c) { Globals& G = *now_; (void)c;     Value p_118084 = c[0]; Value t_118085 = c[1]; Value q3_118086 = c[2]; 
double y_118087 = ((num(get(q3_118086, NM(221), SITE(195213))) * 0.3) + 0.06);
(void)({ const Value t291198 = p_118084; ({ const Value t291199[] = {Value(0.46), Value(0.3), Value(0.4), Value(0.03)}; invoke(t291198, NM(341), SITE(195214), t291199, uint32_t(4)); }); });
(void)({ const Value t291200 = p_118084; ({ const Value t291201[] = {Value(0.46), Value((y_118087 - 0.085)), Value(0.16), Value(0.02), TX(18442), Value(0.0)}; invoke(t291200, NM(247), SITE(195215), t291201, uint32_t(6)); }); });
(void)({ const Value t291202 = p_118084; ({ const Value t291203[] = {Value(0.46), Value(y_118087), Value(0.095), TX(18426), G.INK22_6318, Value(0.003)}; invoke(t291202, NM(143), SITE(195216), t291203, uint32_t(6)); }); });
(void)({ const Value t291204 = p_118084; ({ const Value t291205[] = {Value(0.46), Value(y_118087), Value(0.072), TX(18427), TX(18428), Value(0.002)}; invoke(t291204, NM(143), SITE(195217), t291205, uint32_t(6)); }); });
(void)({ const Value t291206 = p_118084; ({ const Value t291207[] = {Value(0.46), Value(y_118087), Value(0.02), TX(1771), G.INK22_6318, Value(0.002)}; invoke(t291206, NM(143), SITE(195218), t291207, uint32_t(6)); }); });
(void)({ const Value t291208 = p_118084; ({ const Value t291209[] = {TX(18429), Value(0.46), Value((y_118087 - 0.05)), Value(0.03), TX(18138)}; invoke(t291208, NM(153), SITE(195219), t291209, uint32_t(5)); }); });
(void)({ const Value t291210 = p_118084; ({ const Value t291211[] = {Value(0.54), Value((y_118087 - 0.07)), Value(0.02), Value(0.012), TX(18218), G.INK22_6318, Value(0.001), Value(0.0014)}; invoke(t291210, NM(158), SITE(195220), t291211, uint32_t(8)); }); });
return undefined;
}
// over 184859
Value w22484(const Call& c) { (void)c;     Value p_118298 = c[0]; Value t_118299 = c[1]; Value q3_118300 = c[2]; 
return ({ const Value t291747 = p_118298; ({ const Value t291748[] = {Value(0.94), add(get(q3_118300, NM(221), SITE(195472)), Value(0.02)), Value(0.6), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.55)}; invoke(t291747, NM(240), SITE(195473), t291748, uint32_t(5)); }); });
}
// naninear 184881
Value w22488(const Call& c) { Globals& G = *now_; (void)c;     Value q2_118314 = c[0]; 
return ({ const Value t291783[] = {Value(1.7), Value(0.0), Value(function(w22489, "", 3, {}, 2)), made(SHAPE(3091), {listed({Value(250.0), Value(240.0), Value(214.0)}), listed({listed({Value(1.4), Value(0.9), Value(0.9), Value(0.8), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.2)})}), listed({listed({Value(0.6), TX(18314), Value((-18.0)), Value(0.7), Value(0.8)}), listed({Value(2.6), TX(18316), Value((-16.0)), Value(0.9), Value(0.6)})}), Value(function(w22490, "live", 3, {}, 2))})}; call(G.FLAT3_6361, undefined, t291783, uint32_t(4)); });
}
// envelope 184901
Value w22492(const Call& c) { Globals& G = *now_; (void)c;     Value q2_118328 = c[0]; 
return ({ const Value t291812[] = {Value(0.8), Value(0.0), Value(function(w22493, "", 3, {}, 2)), made(SHAPE(3091), {listed({Value(96.0), Value(98.0), Value(112.0)}), listed({listed({Value(0.42), Value(0.3), Value(0.42), Value(0.34), listed({Value(255.0), Value(228.0), Value(172.0)}), Value(0.9)})}), listed({listed({Value(0.5), TX(1043), Value((-8.0)), Value(0.5)})}), Value(function(w22494, "live", 3, {}, 2))})}; call(G.FLAT3_6361, undefined, t291812, uint32_t(4)); });
}
// from3 185468
Value f22592(Value lines7_118640, Value at18_118641, Value name_118635, Value l_118638) { 
for (Walk t292648(lines7_118640); t292648.next();) { Value q2_118642 = t292648.now();
if (equal(element(q2_118642, 0.0), TX(342))) {
(void)(at18_118641 = element(q2_118642, 1.0));
} else {
if (truthy(({ const Value t292649 = element(q2_118642, 0.0); !truthy(t292649) ? t292649 : Value(equal(at18_118641, name_118635)); }))) {
(void)({ const Value t292650 = l_118638; ({ const Value t292651[] = {element(q2_118642, 0.0)}; invoke(t292650, NM(241), SITE(196058), t292651, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 185703
Value w22632(const Call& c) { Globals& G = *now_; (void)c;   const Value e_118713 = c.fn->held_()[0]; Box* n3_118719 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return ({ const Value t292970[] = {get(e_118713, NM(137), SITE(196416)), Value(771.0), (n3_118719->v = Value((num(n3_118719->v) + 1.0)))}; call(G.hash_264, undefined, t292970, uint32_t(3)); });
}
// function 185744
Value w22651(const Call& c) { (void)c;   const Value f3_118786 = c.fn->held_()[0];  Value p_118788 = c[0]; Value k_118789 = c[1]; 
return made(SHAPE(3140), {get(p_118788, NM(141), SITE(196594)), element(get(f3_118786, NM(944), SITE(196595)), k_118789), ({ const Value t293142 = get(p_118788, NM(50), SITE(196596)); truthy(t293142) ? t293142 : TX(2); })});
}
// shake 186117
double f22718(Value k_119073, Value t_119068) { Globals& G = *now_; 
return (0.005 * num(({ const Value t293729[] = {Value(({ double t293730 = (num(t_119068) * 31.0); (t293730 + (num(k_119073) * 2.0)); }))}; call(G.sin12_6404, undefined, t293729, uint32_t(1)); })));
}
// function 186176
Value w22730(const Call& c) { Globals& G = *now_; (void)c;     Value p2_119105 = c[0]; 
(void)({ const Value t293793[] = {p2_119105, Value(0.0), Value(1.15), Value(0.74)}; call(G.table10_6415, undefined, t293793, uint32_t(4)); });
{ double i_119106 = 0.0;
for (; (i_119106 < 3.0); (i_119106 = (i_119106 + 1.0))) {
(void)({ const Value t293795 = p2_119105; ({ const Value t293796[] = {Value((0.14 + (i_119106 * 0.1))), Value(0.74), Value(0.2), Value((0.02 + (0.012 * i_119106))), TX(18825), G.INK23_6401, Value(0.004)}; invoke(t293795, NM(158), SITE(196926), t293796, uint32_t(7)); }); });
} }
return undefined;
}
// function 186223
Value w22741(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_119123 = c.fn->held_()[0]; const Value t_119128 = c.fn->held_()[1]; const Value p_119127 = c.fn->held_()[2];  Value v_119129 = c[0]; Value k_119130 = c[1]; 
Value a2_119131 = ({ const Value t293835[] = {Value(({ double t293836 = (num(W9_119123) * 0.45); (t293836 + (num(k_119130) * 3.0)); })), Value(({ double t293837 = (num(W9_119123) * 2.0); (t293837 + (num(k_119130) * 3.0)); })), ({ const Value t293838[] = {t_119128, Value(0.0), Value(3.4)}; call(G.st5_6220, undefined, t293838, uint32_t(3)); })}; call(G.mix40_6403, undefined, t293835, uint32_t(3)); });
if (less(a2_119131, add(W9_119123, Value(3.0)), 0)) {
(void)({ const Value t293839 = p_119127; ({ const Value t293840[] = {a2_119131, Value(0.3), Value(function(w22742, "", 1, {v_119129, a2_119131}, 2)), Value(0.0), Value(0.84)}; invoke(t293839, NM(419), SITE(196943), t293840, uint32_t(5)); }); });
}
return undefined;
}
// function 186982
Value w22859(const Call& c) { (void)c;     Value c2_119375 = c[0]; 
return Value(!looseEqual(get(c2_119375, NM(141), SITE(197946)), null));
}
// function 187342
Value w23026(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119725 = c[0]; 
return ({ const Value t296020 = ({ const Value t296019 = ({ const Value t296018 = ({ Value t296017 = G.cars5_6484; element(t296017, get(c2_119725, NM(141), SITE(199056))); }); !truthy(t296018) ? t296018 : Value(less(get(c2_119725, NM(141), SITE(199057)), Value((-10.0)), 0)); }); !truthy(t296019) ? t296019 : Value(!truthy(get(c2_119725, NM(2105), SITE(199058)))); }); !truthy(t296020) ? t296020 : Value(!truthy(get(c2_119725, NM(2092), SITE(199059)))); });
}
// function 187846
Value w23073(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t296406 = G.pa_6488; ({ const Value t296407[] = {Value(0.0), TX(71)}; invoke(t296406, NM(1135), SITE(199410), t296407, uint32_t(2)); }); });
}
// unseen 188159
Value w23088(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t296553 = ({ const Value t296549 = get(G.body2_6480, NM(18), SITE(199549)); ({ const Value t296550[] = {TX(1852)}; invoke(t296549, NM(2520), SITE(199550), t296550, uint32_t(1)); }); }); truthy(t296553) ? t296553 : ({ const Value t296551 = get(G.body2_6480, NM(18), SITE(199551)); ({ const Value t296552[] = {TX(1885)}; invoke(t296551, NM(2520), SITE(199552), t296552, uint32_t(1)); }); }); });
}
// function 188326
Value w23107(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_119854 = c.fn->held_()[0];  Value e_119855 = c[0]; 
if (G.passing_6571) {
return undefined;
}
if (truthy(({ const Value t296648 = G.eaten_6574; ({ const Value t296649[] = {get(e_119855, NM(2531), SITE(199648))}; invoke(t296648, NM(58), SITE(199649), t296649, uint32_t(1)); }); }))) {
(void)(G.upAt_6580 = ({ const Value t296650 = global(NM(585), SITE(199650)); invoke(t296650, NM(586), SITE(199651), nullptr, uint32_t(0)); }));
}
Value l_119856 = G.late2_6576;
(void)(G.late2_6576 = null);
if (truthy(({ const Value t296658 = ({ const Value t296654 = ({ const Value t296652 = ({ const Value t296651 = l_119856; !truthy(t296651) ? t296651 : Value(!truthy(G.maybe_6575)); }); !truthy(t296652) ? t296652 : Value(equal(n3_119854, TX(5071))); }); !truthy(t296654) ? t296654 : Value(({ Value t296653 = get(e_119855, NM(2531), SITE(199652)); equal(t296653, get(get(l_119856, NM(247), SITE(199653)), NM(2531), SITE(199654))); })); }); !truthy(t296658) ? t296658 : Value(({ double t296657 = ({ Value t296656 = ({ const Value t296655[] = {e_119855}; call(G.fingerTime_50, undefined, t296655, uint32_t(1)); }); (num(t296656) - num(get(l_119856, NM(54), SITE(199655)))); }); (t296657 <= G.HELD2_6573); })); }))) {
{
(void)({ const Value t296659 = G.eaten_6574; ({ const Value t296660[] = {get(e_119855, NM(2531), SITE(199656))}; invoke(t296659, NM(537), SITE(199657), t296660, uint32_t(1)); }); });
(void)(G.passing_6571 = true);
(void)({ const Value t296661 = get(l_119856, NM(543), SITE(199658)); ({ const Value t296662[] = {({ const Value t296663[] = {TX(5071), made(SHAPE(3193), {get(e_119855, NM(2531), SITE(199659))})}; construct(global(NM(2634), SITE(199660)), t296663, uint32_t(2)); })}; invoke(t296661, NM(2636), SITE(199661), t296662, uint32_t(1)); }); });
(void)(G.passing_6571 = false);
(void)(G.upAt_6580 = Value((-9000000000.0)));
if (equal(get(get(l_119856, NM(127), SITE(199662)), NM(50), SITE(199663)), TX(107))) {
{
(void)({ const Value t296664[] = {get(l_119856, NM(127), SITE(199664)), get(l_119856, NM(247), SITE(199665))}; call(G.handTo_6572, undefined, t296664, uint32_t(2)); });
(void)(G.passing_6571 = true);
(void)({ const Value t296665 = get(l_119856, NM(127), SITE(199666)); ({ const Value t296666[] = {({ const Value t296667[] = {TX(5071), made(SHAPE(3193), {get(e_119855, NM(2531), SITE(199667))})}; construct(global(NM(2634), SITE(199668)), t296667, uint32_t(2)); })}; invoke(t296665, NM(2636), SITE(199669), t296666, uint32_t(1)); }); });
(void)(G.passing_6571 = false);
}
} else {
(void)({ const Value t296668[] = {get(l_119856, NM(127), SITE(199670))}; call(G.owe_6581, undefined, t296668, uint32_t(1)); });
}
return undefined;
}
}
Value m3_119857 = G.maybe_6575;
if ((!truthy(m3_119857) || ({ Value t296669 = get(e_119855, NM(2531), SITE(199671)); !equal(t296669, get(get(m3_119857, NM(247), SITE(199672)), NM(2531), SITE(199673))); }))) {
return undefined;
}
(void)(G.maybe_6575 = null);
(void)({ const Value t296670[] = {get(m3_119857, NM(153), SITE(199675))}; call(global(NM(1291), SITE(199674)), undefined, t296670, uint32_t(1)); });
(void)({ const Value t296671 = get(get(m3_119857, NM(127), SITE(199676)), NM(18), SITE(199677)); ({ const Value t296672[] = {TX(3195)}; invoke(t296671, NM(2549), SITE(199678), t296672, uint32_t(1)); }); });
if (equal(n3_119854, TX(5072))) {
return undefined;
}
if (({ double t296675 = ({ Value t296674 = ({ const Value t296673[] = {e_119855}; call(G.fingerTime_50, undefined, t296673, uint32_t(1)); }); (num(t296674) - num(get(m3_119857, NM(54), SITE(199679)))); }); (t296675 > G.HELD2_6573); })) {
{
(void)({ const Value t296676 = G.eaten_6574; ({ const Value t296677[] = {get(e_119855, NM(2531), SITE(199680))}; invoke(t296676, NM(241), SITE(199681), t296677, uint32_t(1)); }); });
(void)(G.upAt_6580 = ({ const Value t296678 = global(NM(585), SITE(199682)); invoke(t296678, NM(586), SITE(199683), nullptr, uint32_t(0)); }));
return undefined;
}
}
if (equal(get(get(m3_119857, NM(127), SITE(199684)), NM(50), SITE(199685)), TX(107))) {
{
(void)({ const Value t296679[] = {get(m3_119857, NM(127), SITE(199686)), get(m3_119857, NM(247), SITE(199687))}; call(G.handTo_6572, undefined, t296679, uint32_t(2)); });
(void)(G.passing_6571 = true);
(void)({ const Value t296680 = get(m3_119857, NM(127), SITE(199688)); ({ const Value t296681[] = {({ const Value t296682[] = {TX(5071), made(SHAPE(3193), {get(e_119855, NM(2531), SITE(199689))})}; construct(global(NM(2634), SITE(199690)), t296682, uint32_t(2)); })}; invoke(t296680, NM(2636), SITE(199691), t296681, uint32_t(1)); }); });
(void)(G.passing_6571 = false);
}
} else {
(void)({ const Value t296683[] = {get(m3_119857, NM(127), SITE(199692))}; call(G.owe_6581, undefined, t296683, uint32_t(1)); });
}
return undefined;
}
// aUp 188691
Value w23157(const Call& c) { Globals& G = *now_; (void)c;      
if ((G.holdA_6646 == 1.0)) {
(void)({ const Value t296925 = G.host4_6487; ({ const Value t296926[] = {TX(2972), made(SHAPE(1179), {Value(6.0), Value(0.0)})}; invoke(t296925, NM(2494), SITE(199933), t296926, uint32_t(2)); }); });
}
if ((G.holdA_6646 == 5.0)) {
(void)call(G.handUp_6615, undefined, nullptr, uint32_t(0));
}
(void)(G.holdA_6646 = 0.0);
return undefined;
}
// noBack 188736
Value w23169(const Call& c) { Globals& G = *now_; (void)c;     Value t_119903 = c[0]; 
return Value(((((!!truthy(get(G.S36_6506, NM(1858), SITE(199963))) && equal(get(G.S36_6506, NM(1183), SITE(199964)), TX(39))) && equal(get(t_119903, NM(38), SITE(199965)), Value(0.0))) && !truthy(G.back5_6654)) && !truthy(({ const bool t296964 = equal(get(t_119903, NM(1865), SITE(199966)), Value(0.0)); !t296964 ? Value(t296964) : get(({ const Value t296963[] = {get(t_119903, NM(2577), SITE(199967))}; call(G.beams2_4004, undefined, t296963, uint32_t(1)); }), NM(520), SITE(199968)); }))));
}
// infoOf 189159
Value w23239(const Call& c) { Globals& G = *now_; (void)c;     Value k_119954 = c[0]; Value name_119955 = c[1]; 
return glue({TX(19273), k_119954, TX(19274), name_119955, TX(18948), ({ const Value t297246 = G.shown2_6715; ({ const Value t297247[] = {k_119954}; invoke(t297246, NM(58), SITE(200258), t297247, uint32_t(1)); }); }), TX(19275)});
}
// function 189297
Value w23323(const Call& c) { (void)c;     Value q2_120112 = c[0]; 
return (truthy(({ const Value t297722 = q2_120112; ({ const Value t297723[] = {TX(5157)}; invoke(t297722, NM(380), SITE(200651), t297723, uint32_t(1)); }); })) ? TX(19550) : element(({ const Value t297720 = q2_120112; ({ const Value t297721[] = {regex(TX(19551), "")}; invoke(t297720, NM(20), SITE(200650), t297721, uint32_t(1)); }); }), 0.0));
}
// function 190014
Value w23429(const Call& c) { Globals& G = *now_; (void)c;   const Value send2_120224 = c.fn->held_()[0];  Value k_120225 = c[0]; Value v_120226 = c[1]; Value over24_120227 = c[2]; 
return (truthy(({ const bool t298444 = G.shut2_6521; !t298444 ? Value(t298444) : ({ const Value t298443 = ({ const Value t298432 = G.CAR3_6805; ({ const Value t298433[] = {k_120225}; invoke(t298432, NM(58), SITE(201238), t298433, uint32_t(1)); }); }); truthy(t298443) ? t298443 : Value((equal(k_120225, TX(2972)) && ((equal(({ Value t298435; t298435 = ({ const Value t298436 = v_120226; if (t298436.none()) goto L298434; get(t298436, NM(164), SITE(201239)); }); L298434: t298435; }), Value(6.0)) || equal(({ Value t298438; t298438 = ({ const Value t298439 = v_120226; if (t298439.none()) goto L298437; get(t298439, NM(164), SITE(201240)); }); L298437: t298438; }), Value(70.0))) || equal(({ Value t298441; t298441 = ({ const Value t298442 = v_120226; if (t298442.none()) goto L298440; get(t298442, NM(164), SITE(201241)); }); L298440: t298441; }), Value(75.0))))); }); })) ? ({ 0.0; undefined; }) : ({ const Value t298431[] = {k_120225, v_120226, over24_120227}; call(send2_120224, undefined, t298431, uint32_t(3)); }));
}
// function 190055
Value w23463(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t298512 = ({ const Value t298511 = get(G.S36_6506, NM(2513), SITE(201313)); !truthy(t298511) ? t298511 : get(G.host4_6487, NM(2164), SITE(201314)); }); truthy(t298512) ? t298512 : null; });
}
// hello 191390
Value w23608(const Call& c) { Globals& G = *now_; (void)c;      
return G.hello_6708;
}
void endOf58() {}
extern const Place PLACES58[] = {{(const void*)f35, "townfolk.js:24 apart"},
{(const void*)f40, "townfolk.js:36 at18"},
{(const void*)f94, "leafwork.js:18 h4"},
{(const void*)f184, "water.js:89 chop"},
{(const void*)w333, "road.js:10 function"},
{(const void*)f356, "road.js:123 put7"}, {(const void*)w356, "road.js:123 put7"},
{(const void*)w371, "road.js:136 fuel"},
{(const void*)f397, "road.js:168 h4"},
{(const void*)w730, "carart.js:1476 function"},
{(const void*)f771, "roadcars.js:150 over5"},
{(const void*)w904, "figure.js:212 ratchet"},
{(const void*)w980, "fauna.js:218 function"},
{(const void*)f994, "fauna.js:294 nk2"},
{(const void*)w1002, "wildkin.js:18 draw"},
{(const void*)f1010, "wildkin.js:55 part3"},
{(const void*)w1155, "restplace.js:24 function"},
{(const void*)f1164, "restplace.js:41 stay"},
{(const void*)w1170, "restplace.js:43 function"},
{(const void*)w1239, "stationlocal.js:65 function"},
{(const void*)w1265, "stationlocal.js:81 function"},
{(const void*)g1345, "stationlocal.js:130 function"}, {(const void*)w1345, "stationlocal.js:130 function"},
{(const void*)g1441, "stationwild.js:26 function"}, {(const void*)w1441, "stationwild.js:26 function"},
{(const void*)w1465, "stationwild.js:39 function"},
{(const void*)f1557, "stationrest.js:39 resting"},
{(const void*)g1598, "stationrest.js:62 function"}, {(const void*)w1598, "stationrest.js:62 function"},
{(const void*)w1769, "stationmoon.js:35 function"},
{(const void*)f1835, "roadposts.js:15 chevron"},
{(const void*)f1944, "roadcut.js:12 Y02"},
{(const void*)w1950, "roadcut.js:18 function"},
{(const void*)w2024, "roadpaint.js:50 function"},
{(const void*)w2050, "roadpaint.js:73 function"},
{(const void*)f2157, "sites.js:294 bush"},
{(const void*)w2274, "roadview.js:368 function"},
{(const void*)f2322, "roadview.js:431 ln"},
{(const void*)w2455, "roadview.js:687 function"},
{(const void*)f2468, "roadview.js:702 slab3"},
{(const void*)w2496, "roadview.js:763 function"},
{(const void*)f2519, "roadview.js:824 H6"},
{(const void*)f2717, "nevadaview.js:77 tint4"},
{(const void*)f2736, "nevadaview.js:116 path4"},
{(const void*)f2753, "nevadaview.js:308 block2"},
{(const void*)f2775, "nevadaland.js:45 whitering"},
{(const void*)f2806, "nevadaland.js:90 Yb"},
{(const void*)w2871, "nevadasights.js:168 function"},
{(const void*)f2891, "nevadacity.js:154 mk"}, {(const void*)w2891, "nevadacity.js:154 mk"},
{(const void*)f2930, "africalittles.js:20 tint4"}, {(const void*)w2930, "africalittles.js:20 tint4"},
{(const void*)w3031, "asiaview.js:112 function"},
{(const void*)f3081, "asiaview.js:387 dress2"}, {(const void*)w3081, "asiaview.js:387 dress2"},
{(const void*)f3158, "africaplaces.js:45 at18"},
{(const void*)f3167, "africaplaces.js:62 either3"},
{(const void*)f3279, "floridaplaces.js:91 bayblock"}, {(const void*)w3279, "floridaplaces.js:91 bayblock"},
{(const void*)f3390, "mooncity.js:70 walkers2"},
{(const void*)w3419, "mooncity.js:108 function"},
{(const void*)f3491, "mooncity.js:185 crane2"},
{(const void*)f3537, "mooncity.js:234 add11"},
{(const void*)f3566, "moonsky.js:48 at18"},
{(const void*)w3699, "japankit.js:143 function"},
{(const void*)w3747, "japantokyo.js:62 function"},
{(const void*)f3932, "japanplaces.js:11 X"},
{(const void*)f4155, "earth.js:98 damp"}, {(const void*)w4155, "earth.js:98 damp"},
{(const void*)f4189, "roofs.js:130 p"},
{(const void*)f4198, "roofs.js:157 run9"},
{(const void*)w4224, "portal.js:33 at18"},
{(const void*)f4295, "mend.js:22 line10"},
{(const void*)f4341, "stop.js:55 H6"},
{(const void*)f4440, "form3.js:118 cuts2"},
{(const void*)w4502, "form3.js:203 function"},
{(const void*)f4529, "houses.js:32 H6"},
{(const void*)w4533, "houses.js:36 body"},
{(const void*)f4653, "meet.js:97 roam2"}, {(const void*)w4653, "meet.js:97 roam2"},
{(const void*)f4734, "wetland.js:9 wetland"},
{(const void*)w4861, "solid.js:52 topH"},
{(const void*)w4896, "solid.js:73 f3"},
{(const void*)f4949, "solid.js:100 tex3"}, {(const void*)w4949, "solid.js:100 tex3"},
{(const void*)w4952, "solid.js:105 function"},
{(const void*)w5021, "traffic.js:20 function"},
{(const void*)w5133, "pits.js:13 function"},
{(const void*)f5158, "rear.js:65 at19"},
{(const void*)w5277, "radio.js:24 function"},
{(const void*)f5293, "board.js:46 W9"},
{(const void*)f5433, "builder.js:18 hands2"},
{(const void*)w5450, "builder.js:46 function"},
{(const void*)w5456, "builder.js:51 function"},
{(const void*)f5495, "story.js:557 late3"}, {(const void*)w5495, "story.js:557 late3"},
{(const void*)f5497, "story.js:564 week2"}, {(const void*)w5497, "story.js:564 week2"},
{(const void*)w5506, "story.js:574 function"},
{(const void*)w5533, "careerroad.js:19 function"},
{(const void*)w5622, "career.js:360 function"},
{(const void*)w5677, "career.js:533 function"},
{(const void*)w5761, "career.js:870 function"},
{(const void*)w5826, "career.js:1064 function"},
{(const void*)w5851, "shoprudy.js:15 function"},
{(const void*)w5861, "shoprudy.js:31 function"},
{(const void*)w5899, "shoprudy.js:49 function"},
{(const void*)w6228, "shopshed.js:191 at"},
{(const void*)w6281, "shopshed.js:251 at"},
{(const void*)w6290, "shopshed.js:259 view"},
{(const void*)w6399, "shopacts.js:56 function"},
{(const void*)w6425, "shopacts.js:91 function"},
{(const void*)f6456, "shopacts.js:156 swapBelow"},
{(const void*)w6575, "shopbig.js:72 function"},
{(const void*)w6696, "main.js:526 function"},
{(const void*)w6976, "dials2.js:29 live"},
{(const void*)w7052, "dials2.js:230 live"},
{(const void*)w7113, "dials2.js:377 function"},
{(const void*)w7175, "dials.js:66 function"},
{(const void*)w7247, "dials.js:162 live"},
{(const void*)w7302, "dials.js:307 major"},
{(const void*)w7418, "dials.js:464 function"},
{(const void*)w7476, "clocks.js:20 v"},
{(const void*)w7478, "clocks.js:22 v"},
{(const void*)w7598, "clocks.js:344 glowOf"},
{(const void*)w7650, "ready.js:9 built"},
{(const void*)w7652, "ready.js:12 function"},
{(const void*)w7677, "roadshape.js:10 shape"},
{(const void*)w7713, "motion.js:95 open"},
{(const void*)w7831, "germanykit.js:69 mirror"},
{(const void*)f7894, "germanyview.js:6 Y"}, {(const void*)w7894, "germanyview.js:6 Y"},
{(const void*)w7906, "germanyview.js:52 whiteship"},
{(const void*)w7914, "germanyview.js:81 river"},
{(const void*)w7930, "germanyview.js:89 fill"},
{(const void*)w7956, "germanchurches.js:17 function"},
{(const void*)w8038, "pumproofs.js:14 ownColour"},
{(const void*)w8086, "pumproofs.js:68 function"},
{(const void*)w8145, "alpsview.js:8 loop"},
{(const void*)w8195, "alpsview.js:84 waterfall"},
{(const void*)w8294, "germanysights.js:79 abbey"},
{(const void*)f8310, "germanysights.js:102 pil"},
{(const void*)w8382, "germanyland.js:51 wood"},
{(const void*)w8476, "germanylittles.js:32 beachboat"},
{(const void*)w8528, "germanylittles.js:120 borderstone"},
{(const void*)w8569, "meadow.js:13 meadow"},
{(const void*)w8572, "meadow.js:26 tinged"},
{(const void*)w8586, "loads.js:12 function"},
{(const void*)w8607, "loads.js:31 rod"},
{(const void*)w8644, "paint.js:76 function"},
{(const void*)w8651, "paint.js:81 draw"},
{(const void*)w8763, "carart.js:1283 tinted"},
{(const void*)w8847, "roadfine.js:78 crank"},
{(const void*)w8889, "roadhorn.js:17 wait"},
{(const void*)w8911, "roaddrivers.js:17 warm4"},
{(const void*)w8930, "roadfast.js:15 step"},
{(const void*)w9010, "roadknown.js:7 fresh"},
{(const void*)w9019, "roadsolid.js:29 tailWay"},
{(const void*)w9211, "traffic.js:79 spell"},
{(const void*)w9422, "wildkin.js:6 P6"},
{(const void*)w9437, "wildkin.js:137 macaque"},
{(const void*)w9517, "roadyard.js:22 tarmac"},
{(const void*)w9549, "stationroom.js:5 clamp6"},
{(const void*)w9592, "stationkinds.js:27 store"},
{(const void*)w9605, "stationkinds.js:87 drum"},
{(const void*)w9855, "stationplays.js:127 function"},
{(const void*)w9870, "stationway.js:47 deepIn"},
{(const void*)g9888, "stationlife.js:54 shop"}, {(const void*)w9888, "stationlife.js:54 shop"},
{(const void*)w9936, "stationlife.js:110 function"},
{(const void*)w10034, "stationlife.js:229 function"},
{(const void*)w10058, "stationlife.js:259 puddle"},
{(const void*)w10268, "roadage.js:69 lane"},
{(const void*)w10288, "roadage.js:90 free4"},
{(const void*)w10308, "roadage.js:114 function"},
{(const void*)w10372, "cloudpaint.js:73 within3"},
{(const void*)w10397, "cloudpaint.js:166 fall"},
{(const void*)w10417, "cloudpaint.js:197 cs"},
{(const void*)w10496, "weather.js:129 held"},
{(const void*)w10552, "wild.js:65 paper"},
{(const void*)w10572, "wild.js:88 function"},
{(const void*)w10641, "weatherview.js:89 function"},
{(const void*)w10686, "shopthings.js:25 r"},
{(const void*)w10761, "shopthings.js:126 function"},
{(const void*)w10772, "shopthings.js:134 function"},
{(const void*)w10811, "shopwrecks.js:78 function"},
{(const void*)w10830, "shopwrecks.js:110 function"},
{(const void*)w10863, "roaddust.js:49 function"},
{(const void*)w10971, "sites.js:41 van"},
{(const void*)w10976, "sites.js:49 trolley"},
{(const void*)w11010, "sites.js:96 cart"},
{(const void*)w11060, "sites.js:148 function"},
{(const void*)w11238, "alpssights.js:65 function"},
{(const void*)w11372, "alpsregions.js:5 open3"},
{(const void*)w11484, "tow.js:17 hexed"},
{(const void*)w11502, "nevadaview.js:22 flick"},
{(const void*)w11549, "nevadaview.js:184 headframe"},
{(const void*)f11554, "nevadaview.js:201 q2"},
{(const void*)w11676, "nevadaland.js:28 function"},
{(const void*)w11739, "nevadaregions.js:35 species"},
{(const void*)w11837, "nevadasights.js:71 golfcourse"},
{(const void*)w12152, "nevada.js:42 species"},
{(const void*)w12157, "nevada.js:91 function"},
{(const void*)w12202, "africaplants.js:35 sausage"},
{(const void*)w12240, "africalittles.js:15 shirtOf"},
{(const void*)w12307, "africalittles.js:68 function"},
{(const void*)w12330, "africalittles.js:89 bigfive"},
{(const void*)w12609, "asiaview.js:76 function"},
{(const void*)w12643, "asiaview.js:263 function"},
{(const void*)w12698, "asiaview.js:355 buffalojam"},
{(const void*)w12777, "asiaplaces.js:179 fumaroles"},
{(const void*)w12789, "asiaplaces.js:193 greattemple"},
{(const void*)w12791, "asiaplaces.js:195 brickshrines"},
{(const void*)w12809, "asiaplaces.js:212 nightmarket"},
{(const void*)w12892, "africaplaces.js:144 viewstalls"},
{(const void*)w12918, "africaplaces.js:172 function"},
{(const void*)w12935, "africaplaces.js:190 woolstore"},
{(const void*)w12976, "africa.js:9 dryDay2"},
{(const void*)w13150, "asia.js:89 species"},
{(const void*)w13237, "floridaview.js:176 function"},
{(const void*)w13238, "floridaview.js:178 stilthouse"},
{(const void*)w13249, "floridaview.js:189 function"},
{(const void*)w13251, "floridaview.js:193 bigorange"},
{(const void*)w13297, "floridaview.js:247 photographer"},
{(const void*)w13319, "floridaview.js:269 caneman"},
{(const void*)w13399, "floridaplaces.js:156 function"},
{(const void*)w13435, "floridaplaces.js:194 function"},
{(const void*)w13570, "floridacity.js:57 ok"},
{(const void*)w13592, "florida.js:45 species"},
{(const void*)w13652, "moonlock.js:28 function"},
{(const void*)w13693, "moonstamp.js:23 windows"},
{(const void*)w13824, "moontown.js:134 function"},
{(const void*)w14097, "dreamview.js:196 B7"},
{(const void*)w14110, "dream.js:66 function"},
{(const void*)w14134, "japankit.js:17 bare"},
{(const void*)w14150, "japankit.js:51 function"},
{(const void*)w14161, "japankit.js:82 chochin"},
{(const void*)w14264, "japantowns.js:14 brackets"},
{(const void*)w14291, "japanplaces.js:25 localtrain"},
{(const void*)f14316, "japanplaces.js:43 y"},
{(const void*)w14347, "japanplaces.js:76 function"},
{(const void*)w14390, "japanlittles.js:31 diamond"},
{(const void*)w14410, "japanlittles.js:60 function"},
{(const void*)w14527, "japanview.js:23 S13"},
{(const void*)w14543, "japan.js:8 ribs2"},
{(const void*)w14711, "earth.js:51 E_"},
{(const void*)w14801, "rails.js:22 ground"},
{(const void*)w14850, "mend.js:9 coat2"},
{(const void*)w14919, "moon.js:4 dim10"},
{(const void*)f15024, "moon.js:115 ro"}, {(const void*)w15024, "moon.js:115 ro"},
{(const void*)f15041, "moon.js:130 one9"},
{(const void*)w15150, "moon.js:188 drop"},
{(const void*)w15154, "moon.js:194 function"},
{(const void*)w15311, "cast.js:44 stride"},
{(const void*)w15564, "scene.js:287 function"},
{(const void*)w15694, "scene.js:459 place"},
{(const void*)w15741, "pen.js:26 line"},
{(const void*)w15742, "pen.js:28 l"},
{(const void*)w15758, "pen.js:45 box"},
{(const void*)w15906, "traffic.js:161 spare"},
{(const void*)w15930, "traffic.js:218 nose"},
{(const void*)w15937, "traffic.js:231 back"},
{(const void*)w15946, "traffic.js:249 back"},
{(const void*)w15997, "traffic.js:320 back"},
{(const void*)w16113, "traffic.js:535 leg"},
{(const void*)w16130, "traffic.js:563 rear"},
{(const void*)w16142, "traffic.js:593 back"},
{(const void*)w16195, "traffic.js:660 function"},
{(const void*)f16276, "eight.js:577 knob2"},
{(const void*)w16317, "young.js:25 spoke2"},
{(const void*)w16377, "young.js:546 dash"},
{(const void*)w16486, "icons.js:11 pane8"},
{(const void*)w16489, "icons.js:15 function"},
{(const void*)w16507, "icons.js:157 bonnet"},
{(const void*)f16609, "cars3.js:382 q2"},
{(const void*)w16733, "hoods.js:70 draw"},
{(const void*)w16746, "hoods.js:87 draw"},
{(const void*)w16779, "out.js:6 unit3"},
{(const void*)w16829, "out.js:71 outOf"},
{(const void*)w16909, "herd.js:9 function"},
{(const void*)w16927, "moonview.js:7 constructor"},
{(const void*)w16979, "folk.js:26 throws"},
{(const void*)w17020, "marks.js:11 beside4"},
{(const void*)f17073, "rear.js:13 bare6"},
{(const void*)f17143, "view.js:76 twice"},
{(const void*)w17183, "view.js:141 loft_"},
{(const void*)w17255, "room.js:68 function"},
{(const void*)w17317, "icons.js:42 door"},
{(const void*)w17482, "scene.js:182 clip"},
{(const void*)w17604, "scene.js:665 rings"},
{(const void*)w17621, "crash.js:32 start"},
{(const void*)w17706, "strip.js:21 close3"},
{(const void*)w17779, "profile.js:14 use"},
{(const void*)w17913, "crowd.js:67 function"},
{(const void*)w17962, "crowd.js:240 function"},
{(const void*)w18060, "surroundlife.js:60 function"},
{(const void*)w18084, "surroundlife.js:86 function"},
{(const void*)w18164, "surroundlife.js:170 function"},
{(const void*)w18320, "surround.js:123 function"},
{(const void*)w18350, "surround.js:155 function"},
{(const void*)w18354, "surround.js:160 function"},
{(const void*)w18383, "surround.js:181 sense"},
{(const void*)w18495, "station.js:100 function"},
{(const void*)f18564, "station.js:225 make6"},
{(const void*)w18699, "announcer.js:117 function"},
{(const void*)w18705, "announcer.js:126 function"},
{(const void*)w18737, "stage.js:75 function"},
{(const void*)w18738, "stage.js:75 function"},
{(const void*)w19223, "jpg.js:24 function"},
{(const void*)w19225, "jpg.js:28 more"},
{(const void*)w19236, "hello.js:19 bars5"},
{(const void*)w19335, "rumble.js:14 test"},
{(const void*)w19375, "rivals.js:49 soft01"},
{(const void*)w19424, "heat.js:77 function"},
{(const void*)w19451, "story.js:55 act"},
{(const void*)w19453, "story.js:57 none"},
{(const void*)w19494, "story.js:133 then"},
{(const void*)w19517, "story.js:178 act"},
{(const void*)w19534, "story.js:216 tease"},
{(const void*)w19568, "story.js:269 then"},
{(const void*)w19578, "story.js:280 log"},
{(const void*)w19609, "story.js:335 log"},
{(const void*)w19712, "story.js:514 function"},
{(const void*)w19757, "career.js:81 by2"},
{(const void*)w19768, "career.js:119 jobOf"},
{(const void*)w20011, "career.js:555 function"},
{(const void*)w20027, "career.js:568 spanner"},
{(const void*)w20222, "career.js:1012 function"},
{(const void*)w20316, "career.js:1070 here"},
{(const void*)w20354, "careerrun.js:43 place"},
{(const void*)w20405, "shoprudy.js:1 lampOf"},
{(const void*)w20534, "shopollie.js:1 BEAM"},
{(const void*)w20600, "shopollie.js:43 function"},
{(const void*)w20610, "shopollie.js:82 posts2"},
{(const void*)w20684, "shopollie.js:177 function"},
{(const void*)w20696, "shopollie.js:181 function"},
{(const void*)w20707, "shopollie.js:183 at"},
{(const void*)w20775, "shopdrive.js:6 mixc16"},
{(const void*)w20865, "shophome.js:89 function"},
{(const void*)w20886, "shophome.js:98 function"},
{(const void*)w21036, "shopshed.js:109 at"},
{(const void*)w21194, "shoplife.js:38 at"},
{(const void*)w21281, "shopsound.js:5 lim8"},
{(const void*)w21349, "shop.js:45 where"},
{(const void*)w21351, "shop.js:47 cues"},
{(const void*)w21383, "shop.js:72 touch3"},
{(const void*)w21386, "shop.js:77 draw"},
{(const void*)w21424, "shop.js:112 function"},
{(const void*)w21471, "shopview.js:44 function"},
{(const void*)w21612, "firstplaces.js:21 tractor"},
{(const void*)w21665, "firstplaces.js:120 over"},
{(const void*)w21666, "firstplaces.js:121 function"},
{(const void*)w21689, "firstplaces.js:162 function"},
{(const void*)w21780, "firstevening.js:173 note"},
{(const void*)w21796, "firstevening.js:181 function"},
{(const void*)w21873, "tin.js:110 function"},
{(const void*)f21951, "weekcard.js:58 one9"},
{(const void*)w21969, "weekcard.js:84 function"},
{(const void*)w22089, "weekcard.js:170 function"},
{(const void*)w22123, "weekcard.js:189 function"},
{(const void*)f22127, "weekcard.js:191 eleven"}, {(const void*)w22127, "weekcard.js:191 eleven"},
{(const void*)w22253, "storyart.js:95 function"},
{(const void*)w22352, "storyart.js:142 function"},
{(const void*)w22417, "storyart.js:182 live"},
{(const void*)w22484, "storyart.js:205 over"},
{(const void*)w22488, "storyart.js:208 naninear"},
{(const void*)w22492, "storyart.js:209 envelope"},
{(const void*)f22592, "storyview.js:32 from3"},
{(const void*)w22632, "roadpages.js:27 function"},
{(const void*)w22651, "roadpages.js:48 function"},
{(const void*)f22718, "roadcards.js:70 shake"},
{(const void*)w22730, "roadcards.js:79 function"},
{(const void*)w22741, "roadcards.js:83 function"},
{(const void*)w22859, "careerview.js:146 function"},
{(const void*)w23026, "main.js:21 function"},
{(const void*)w23073, "main.js:135 function"},
{(const void*)w23088, "main.js:209 unseen"},
{(const void*)w23107, "main.js:238 function"},
{(const void*)w23157, "main.js:290 aUp"},
{(const void*)w23169, "main.js:294 noBack"},
{(const void*)w23239, "main.js:365 infoOf"},
{(const void*)w23323, "main.js:421 function"},
{(const void*)w23429, "main.js:530 function"},
{(const void*)w23463, "main.js:536 function"},
{(const void*)w23608, "main.js:771 hello"},
{(const void*)endOf58, nullptr}};
extern const size_t PLACED58 = sizeof PLACES58 / sizeof(Place);
