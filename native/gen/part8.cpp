#include "game.hpp"
// function 10091
Value w98(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_7600 = c.fn->held_()[0]; const Value sh3_7595 = c.fn->held_()[1]; const Value out10_7598 = c.fn->held_()[2]; const double s2_7596 = num(c.fn->held_()[3]);  Value l_7711 = c[0]; Value n3_7712 = c[1]; 
const Value t958 = listOf(({ const Value t957[] = {listed({l_7711})}; call(G.box_373, undefined, t957, uint32_t(1)); })); Value a2_7713 = element(t958, 0.0); Value b_7714 = element(t958, 1.0); Value d_7715 = element(t958, 2.0); Value e_7716 = element(t958, 3.0); double k_7717 = Jmax(6.0, Jround(((num(b_7714) - num(a2_7713)) / 0.05))); Value T4_7718 = Value(array()); Value U2_7719 = Value(array());
{ double i_7721 = 0.0;
for (; (i_7721 <= k_7717); (i_7721 = (i_7721 + 1.0))) {
{
Value x_7722 = ({ const Value t960[] = {a2_7713, b_7714, Value((0.03 + ((0.94 * i_7721) / k_7717)))}; call(G.mix3_221, undefined, t960, uint32_t(3)); }); Value g_7723 = ({ const Value t961[] = {listed({l_7711}), x_7722, Value(0.0)}; call(G.span2_374, undefined, t961, uint32_t(3)); });
if (truthy(({ const Value t963 = g_7723; !truthy(t963) ? t963 : Value(({ Value t962 = element(g_7723, 1.0); less(t962, add(low9_7600, Value(0.12)), 1); })); }))) {
{
double v_7724 = ({ Value t965 = element(g_7723, 0.0); double t966 = ({ Value t964 = element(g_7723, 1.0); (num(t964) - ((num(e_7716) - num(d_7715)) * 0.9)); }); Jmax(Jmax(num(t965), t966), num((truthy(get(sh3_7595, NM(208), SITE(669))) ? Value(0.0) : add(low9_7600, Value(0.1))))); });
(void)({ const Value t967 = T4_7718; ({ const Value t968[] = {listed({x_7722, element(g_7723, 1.0), Value((num(element(g_7723, 1.0)) - v_7724))})}; invoke(t967, NM(2), SITE(670), t968, uint32_t(1)); }); });
(void)({ const Value t969 = U2_7719; ({ const Value t970[] = {listed({x_7722, Value(v_7724)})}; invoke(t969, NM(2), SITE(671), t970, uint32_t(1)); }); });
}
}
}
} }
if (less(lengthOf(T4_7718, SITE(672)), Value(4.0), 0)) {
return undefined;
}
Value dark5_7720 = ({ const Value t971 = U2_7719; ({ const Value t972[] = {Value(function(w99, "", 2, {}, 2))}; invoke(t971, NM(16), SITE(673), t972, uint32_t(1)); }); });
{ Value i_7727 = lengthOf(U2_7719, SITE(674));
for (; truthy(({ const double t974 = num(i_7727); i_7727 = Value((t974 - 1.0)); t974; })); ) {
(void)({ const Value t975 = dark5_7720; ({ const Value t976[] = {listed({element(element(U2_7719, i_7727), 0.0), ({ Value t980 = element(element(U2_7719, i_7727), 1.0); add(t980, Value(({ double t979 = ({ Value t977 = element(element(T4_7718, i_7727), 2.0); (num(t977) * (truthy(double(i32(num(i_7727)) & i32(1.0))) ? 0.46 : 0.28)); }); (t979 * (0.8 + (0.4 * num(f91(({ double t978 = (num(n3_7712) * 40.0); add(Value(t978), i_7727); }), 4.0, s2_7596))))); }))); })})}; invoke(t975, NM(2), SITE(675), t976, uint32_t(1)); }); });
} }
(void)({ const Value t981 = get(out10_7598, NM(203), SITE(676)); ({ const Value t982[] = {dark5_7720}; invoke(t981, NM(2), SITE(677), t982, uint32_t(1)); }); });
for (Walk t983(listed({Value(0.0), Value(1.0)})); t983.next();) { Value o_7728 = t983.now();
{
double from3_7729 = (truthy(o_7728) ? std::floor((num(lengthOf(T4_7718, SITE(678))) * 0.3)) : 0.0); Value to_7730 = (truthy(o_7728) ? lengthOf(T4_7718, SITE(679)) : Value(std::ceil((num(lengthOf(T4_7718, SITE(680))) * 0.7)))); Value q2_7731 = ({ const Value t984 = T4_7718; ({ const Value t985[] = {Value(from3_7729), to_7730}; invoke(t984, NM(211), SITE(681), t985, uint32_t(2)); }); }); Value l2_7732 = ({ const Value t986 = q2_7731; ({ const Value t987[] = {Value(function(w100, "", 1, {}, 2))}; invoke(t986, NM(16), SITE(682), t987, uint32_t(1)); }); });
{ Value i_7734 = lengthOf(q2_7731, SITE(683));
for (; truthy(({ const double t989 = num(i_7734); i_7734 = Value((t989 - 1.0)); t989; })); ) {
(void)({ const Value t990 = l2_7732; ({ const Value t991[] = {listed({element(element(q2_7731, i_7734), 0.0), Value(({ Value t995 = element(element(q2_7731, i_7734), 1.0); (num(t995) - ({ Value t994 = element(element(q2_7731, i_7734), 2.0); (num(t994) * (truthy(({ const Value t993 = i_7734; !truthy(t993) ? t993 : Value(({ Value t992 = i_7734; less(t992, Value((num(lengthOf(q2_7731, SITE(684))) - 1.0)), 0); })); })) ? (truthy(double(i32(num(i_7734)) & i32(1.0))) ? 0.34 : 0.2) : 0.04)); })); }))})}; invoke(t990, NM(2), SITE(685), t991, uint32_t(1)); }); });
} }
(void)({ const Value t996 = element(get(out10_7598, NM(204), SITE(686)), o_7728); ({ const Value t997[] = {l2_7732}; invoke(t996, NM(2), SITE(687), t997, uint32_t(1)); }); });
}
}
{ double i_7735 = 0.0;
for (; (i_7735 < (k_7717 * 1.5)); (i_7735 = (i_7735 + 1.0))) {
{
Value x_7736 = ({ const Value t999[] = {a2_7713, b_7714, f91(Value(({ double t1000 = (num(n3_7712) * 60.0); (t1000 + i_7735); })), 5.0, s2_7596)}; call(G.mix3_221, undefined, t999, uint32_t(3)); }); Value y_7737 = ({ const Value t1001[] = {d_7715, e_7716, f91(Value(({ double t1002 = (num(n3_7712) * 60.0); (t1002 + i_7735); })), 6.0, s2_7596)}; call(G.mix3_221, undefined, t1001, uint32_t(3)); }); double q2_7738 = (0.012 + (0.01 * num(f91(Value(i_7735), 7.0, s2_7596))));
if (truthy(({ const Value t1004 = ({ const Value t1003[] = {l_7711, x_7736, y_7737}; call(G.inside2_372, undefined, t1003, uint32_t(3)); }); !truthy(t1004) ? t1004 : Value(less(y_7737, low9_7600, 1)); }))) {
{
Value v_7739 = listed({listed({Value((num(x_7736) - q2_7738)), Value((num(y_7737) - (q2_7738 * 0.6)))}), listed({add(x_7736, Value((q2_7738 * 0.2))), add(y_7737, Value((q2_7738 * 0.9)))}), listed({add(x_7736, Value(q2_7738)), Value((num(y_7737) - (q2_7738 * 0.3)))})});
if (truthy(double(i32(i_7735) & i32(1.0)))) { (void)({ const Value t1005 = get(out10_7598, NM(203), SITE(688)); ({ const Value t1006[] = {v_7739}; invoke(t1005, NM(2), SITE(689), t1006, uint32_t(1)); }); });
 } else { (void)({ const Value t1007 = element(get(out10_7598, NM(205), SITE(690)), 0.0); ({ const Value t1008[] = {v_7739}; invoke(t1007, NM(2), SITE(691), t1008, uint32_t(1)); }); });
(void)({ const Value t1009 = element(get(out10_7598, NM(205), SITE(692)), 1.0); ({ const Value t1010[] = {v_7739}; invoke(t1009, NM(2), SITE(693), t1010, uint32_t(1)); }); });
 }
}
}
}
} }
return undefined;
}
// put6 10620
Value f155(Value l_8119, Value q2_8120, double al_8121, Value c2_7915, Value X_7926, Value a2_8099, double T5_8107, Value Y_7927, Value b_8100, Value css12_7916, Value x_7922, Box* ox_7932, double m3_7920, Value dir_7921, double y_7923) { 
if ((!truthy(({ Value t1515; t1515 = ({ const Value t1516 = l_8119; if (t1516.none()) goto L1514; lengthOf(t1516, SITE(953)); }); L1514: t1515; })) || (al_8121 < 0.03))) {
return undefined;
}
(void)({ const Value t1517 = c2_7915; invoke(t1517, NM(159), SITE(954), nullptr, uint32_t(0)); });
for (Walk t1518(l_8119); t1518.next();) { Value p_8122 = t1518.now();
{ double e_8123 = 0.0;
for (; ({ double t1520 = e_8123; less(Value(t1520), lengthOf(p_8122, SITE(955)), 0); }); (e_8123 = (e_8123 + 1.0))) {
(void)({ const Value t1521 = c2_7915; const Value t1522 = element(t1521, (truthy(e_8123) ? TX(102) : TX(103))); ({ const Value t1523[] = {({ Value t1524 = f127(a2_8099, x_7922, ox_7932, m3_7920, dir_7921); add(t1524, Value((num(element(element(p_8122, e_8123), 0.0)) * T5_8107))); }), Value(({ double t1525 = f128(b_8100, y_7923, m3_7920); (t1525 - (num(element(element(p_8122, e_8123), 1.0)) * T5_8107)); }))}; call(t1522, t1521, t1523, uint32_t(2)); }); });
} }
}
(void)({ const Value t1527 = ({ const Value t1526[] = {q2_8120, Value(al_8121)}; call(css12_7916, undefined, t1526, uint32_t(2)); }); set(c2_7915, NM(25), t1527, SITE(956)); t1527; });
(void)({ const Value t1528 = c2_7915; invoke(t1528, NM(161), SITE(957), nullptr, uint32_t(0)); });
return undefined;
}
// function 10752
Value w162(const Call& c) { (void)c;   const double A3_8214 = num(c.fn->held_()[0]); const Value G16_8209 = c.fn->held_()[1];  Value q2_8222 = c[0]; 
return Value(((equal(get(q2_8222, NM(56), SITE(1128)), TX(52)) && ({ Value t1770 = add(Value(A3_8214), G16_8209); less(t1770, Value((num(get(q2_8222, NM(77), SITE(1129))) - 60.0)), 1); })) && less(Value(A3_8214), add(get(q2_8222, NM(75), SITE(1130)), Value(60.0)), 0)));
}
// chop 11356
Value f171(Value here3_8270, Value t_8271) { Globals& G = *now_; 
double h4_8272 = Jmod((Jmod(num(t_8271), 24.0) + 24.0), 24.0); double day17_8273 = (0.16 + (0.84 * std::exp((-Jpow(((h4_8272 - 14.8) / 4.3), 2.0))))); Value v_8274 = ({ const Value t1869 = get(here3_8270, NM(319), SITE(1211)); !t1869.none() ? t1869 : Value(2.0); }); Value k_8275 = ({ const Value t1870[] = {Value(day17_8273), Value(1.0), ({ const Value t1871[] = {v_8274, Value(5.0), Value(11.0)}; call(G.ease_223, undefined, t1871, uint32_t(3)); })}; call(G.mix3_221, undefined, t1870, uint32_t(3)); });
return ({ const Value t1872[] = {({ const Value t1873[] = {Value(({ double t1875 = (num(v_8274) * num(k_8275)); (t1875 + (0.5 * num(({ const Value t1874 = get(here3_8270, NM(103), SITE(1212)); truthy(t1874) ? t1874 : Value(0.0); })))); })), Value(0.35), Value(10.5)}; call(G.ease_223, undefined, t1873, uint32_t(3)); })}; call(G.clamp4_220, undefined, t1872, uint32_t(1)); });
}
// by3 12476
Value f214(Value q2_8717, Value world_8694, Value dom_8705, Value c2_8702) { 
return ({ const Value t2669 = q2_8717; ({ const Value t2670[] = {Value(function(w215, "", 2, {world_8694, dom_8705, c2_8702}, 2))}; invoke(t2669, NM(67), SITE(1733), t2670, uint32_t(1)); }); });
}
// build9 19057
Value f304(Value id_9487, Box* REG_9423, Box* seed2_9420, Box* NAMES13_9425, Box* land_9422, Box* N8_9438, Box* journeys9_9430, Box* JOURNEYS_9424, Box* levels_9431, Box* wished_9444, Box* owners_9447) { Globals& G = *now_; 
Value c2_9488 = f374(id_9487, N8_9438, journeys9_9430, JOURNEYS_9424, seed2_9420); Value R3_9489 = element(REG_9423->v, get(c2_9488, NM(89), SITE(2713))); Value r_9490 = ({ const Value t4289[] = {seed2_9420->v, add(Value(100.0), get(c2_9488, NM(110), SITE(2714))), get(c2_9488, NM(356), SITE(2715))}; call(G.dice2_660, undefined, t4289, uint32_t(3)); }); Value n3_9491 = f375(c2_9488, journeys9_9430, JOURNEYS_9424, seed2_9420); Value L3_9492 = get(c2_9488, NM(171), SITE(2716)); Value Ha_9493 = f389(c2_9488, levels_9431, wished_9444, REG_9423, journeys9_9430, JOURNEYS_9424, seed2_9420); Value Hb_9494 = f389(n3_9491, levels_9431, wished_9444, REG_9423, journeys9_9430, JOURNEYS_9424, seed2_9420); Value out10_9495 = ({ Obj* t4290 = object(4); copyInto(t4290, c2_9488); t4290->put(NM(49), id_9487); t4290->put(NM(90), R3_9489); t4290->put(NM(75), add(get(c2_9488, NM(98), SITE(2717)), L3_9492)); Value{t4290}; });
(void)({ const Value t4293 = ({ const Value t4291 = r_9490; ({ const Value t4292[] = {get(R3_9489, NM(412), SITE(2718))}; invoke(t4291, NM(302), SITE(2719), t4292, uint32_t(1)); }); }); set(out10_9495, NM(413), t4293, SITE(2720)); t4293; });
if (truthy(get(R3_9489, NM(414), SITE(2721)))) {
(void)({ const Value t4294 = TX(174); set(out10_9495, NM(413), t4294, SITE(2722)); t4294; });
}
double lim9_9496 = (num((equal(get(out10_9495, NM(413), SITE(2725)), TX(174)) ? Value(Jmin(num(get(R3_9489, NM(288), SITE(2723))), 4.5)) : get(R3_9489, NM(288), SITE(2724)))) / 100.0); Value Kc_9497 = get(R3_9489, NM(415), SITE(2726)); Value Ks_9498 = get(R3_9489, NM(416), SITE(2727)); double mean_9499 = ((num(Hb_9494) - num(Ha_9493)) / num(L3_9492));
Box* peak3_9500 = box(Value(0.0)); Box* top2_9501 = box(Value(0.0)); Value foot8_9502 = listed({Value(0.0), Value(0.0)}); Box* trend_9503 = box(undefined);
if (truthy(get(R3_9489, NM(417), SITE(2728)))) {
{
const Value t4295 = get(R3_9489, NM(417), SITE(2729)); needObject(t4295); Value sl_9548 = get(t4295, NM(418), SITE(2730)); Value rm_9549 = get(t4295, NM(419), SITE(2731)); Value pk_9550 = get(t4295, NM(420), SITE(2732));
(void)(top2_9501->v = Value((num(L3_9492) * num(({ const Value t4296[] = {Value(0.46), Value(0.54), call(r_9490, undefined, nullptr, uint32_t(0))}; call(G.mix3_221, undefined, t4296, uint32_t(3)); })))));
Value slope2_9551 = listed({({ Arr* t4297 = array(2); spread(t4297, sl_9548); t4297->push(call(r_9490, undefined, nullptr, uint32_t(0))); const Value t4297r = call(G.mix3_221, undefined, t4297->a, uint32_t(t4297->n)); keep(t4297); t4297r; }), ({ Arr* t4298 = array(2); spread(t4298, sl_9548); t4298->push(call(r_9490, undefined, nullptr, uint32_t(0))); const Value t4298r = call(G.mix3_221, undefined, t4298->a, uint32_t(t4298->n)); keep(t4298); t4298r; })}); Value room8_9552 = listed({Value((num(top2_9501->v) - num(rm_9549))), Value(((num(L3_9492) - num(top2_9501->v)) - num(rm_9549)))});
(void)(peak3_9500->v = Value(({ Value t4302 = ({ Arr* t4299 = array(2); spread(t4299, pk_9550); t4299->push(call(r_9490, undefined, nullptr, uint32_t(0))); const Value t4299r = call(G.mix3_221, undefined, t4299->a, uint32_t(t4299->n)); keep(t4299); t4299r; }); Value t4303 = add(Ha_9493, Value(({ Value t4300 = element(slope2_9551, 0.0); (num(t4300) * num(element(room8_9552, 0.0))); }))); Jmin(Jmin(num(t4302), num(t4303)), num(add(Hb_9494, Value(({ Value t4301 = element(slope2_9551, 1.0); (num(t4301) * num(element(room8_9552, 1.0))); }))))); })));
Value run9_9553 = listed({Value(({ double t4304 = (num(peak3_9500->v) - num(Ha_9493)); (t4304 / num(element(slope2_9551, 0.0))); })), Value(({ double t4305 = (num(peak3_9500->v) - num(Hb_9494)); (t4305 / num(element(slope2_9551, 1.0))); }))});
(void)(foot8_9502 = listed({Value(({ Value t4306 = top2_9501->v; (num(t4306) - num(element(run9_9553, 0.0))); })), ({ Value t4307 = top2_9501->v; add(t4307, element(run9_9553, 1.0)); })}));
(void)(trend_9503->v = Value(function(w307, "trend", 1, {Value(reinterpret_cast<uint64_t>(top2_9501), 0), Ha_9493, Value(reinterpret_cast<uint64_t>(peak3_9500), 0), run9_9553, Hb_9494}, 2)));
}
} else {
if (truthy(get(R3_9489, NM(421), SITE(2733)))) {
{
Value V3_9559 = get(R3_9489, NM(422), SITE(2734)); double a2_9561 = ({ double t4308 = f308(Ha_9493, V3_9559, R3_9489); Jmin(t4308, (num(L3_9492) * 0.45)); }); double b_9562 = ({ double t4309 = f308(Hb_9494, V3_9559, R3_9489); Jmin(t4309, (num(L3_9492) * 0.45)); });
(void)(trend_9503->v = Value(function(w309, "trend", 1, {V3_9559, Ha_9493, Value(a2_9561), Hb_9494, L3_9492, Value(b_9562)}, 2)));
}
} else {
{
Value level2_9565 = (truthy(({ const Value t4310 = get(R3_9489, NM(99), SITE(2735)); truthy(t4310) ? t4310 : get(R3_9489, NM(61), SITE(2736)); })) ? Value((num(add(Ha_9493, Hb_9494)) / 2.0)) : f377(c2_9488, REG_9423, seed2_9420)); double bulge_9566 = ((num(level2_9565) - (num(add(Ha_9493, Hb_9494)) / 2.0)) * 1.9);
(void)(trend_9503->v = Value(function(w310, "trend", 1, {L3_9492, Ha_9493, Hb_9494, Value(bulge_9566)}, 2)));
}
}
}
Value floor9_9504 = ({ const Value t4311 = get(R3_9489, NM(423), SITE(2737)); !t4311.none() ? t4311 : Value(20.0); });
Value X_9506 = listed({Value(0.0)});
while (less(({ const Value t4312 = X_9506; ({ const Value t4313[] = {Value((-1.0))}; invoke(t4312, NM(53), SITE(2738), t4313, uint32_t(1)); }); }), L3_9492, 0)) {
(void)({ const Value t4314 = X_9506; ({ const Value t4315[] = {({ Value t4320 = ({ Value t4318 = ({ const Value t4316 = X_9506; ({ const Value t4317[] = {Value((-1.0))}; invoke(t4316, NM(53), SITE(2739), t4317, uint32_t(1)); }); }); add(t4318, element(get(R3_9489, NM(397), SITE(2740)), 0.0)); }); add(t4320, Value((({ Value t4319 = element(get(R3_9489, NM(397), SITE(2741)), 1.0); (num(t4319) * (-std::log((1.0 - (0.97 * num(call(r_9490, undefined, nullptr, uint32_t(0)))))))); }) * 0.55))); })}; invoke(t4314, NM(2), SITE(2742), t4315, uint32_t(1)); }); });
}
double k_9507 = (num(L3_9492) / num(({ const Value t4321 = X_9506; ({ const Value t4322[] = {Value((-1.0))}; invoke(t4321, NM(53), SITE(2743), t4322, uint32_t(1)); }); })));
{ double i_9570 = 1.0;
for (; ({ double t4324 = i_9570; less(Value(t4324), lengthOf(X_9506, SITE(2744)), 0); }); (i_9570 = (i_9570 + 1.0))) {
(void)({ const Value t4325 = X_9506; const Value t4326 = Value(i_9570); const Value t4327 = element(t4325, t4326); const double t4328 = (num(t4327) * k_9507); put(t4325, t4326, Value(t4328)); t4328; });
} }
(void)({ const Value t4329 = L3_9492; put(X_9506, Value((num(lengthOf(X_9506, SITE(2745))) - 1.0)), t4329); t4329; });
double m3_9508 = (num(lengthOf(X_9506, SITE(2746))) - 1.0);
Value ga_9510 = ({ const Value t4330[] = {Value(((mean_9499 + ({ double t4331 = (num(Ha_9493) - num(f389(f376(c2_9488, journeys9_9430, JOURNEYS_9424, seed2_9420), levels_9431, wished_9444, REG_9423, journeys9_9430, JOURNEYS_9424, seed2_9420))); (t4331 / num(get(f376(c2_9488, journeys9_9430, JOURNEYS_9424, seed2_9420), NM(171), SITE(2747)))); })) / 2.0)), Value((-f312(f376(c2_9488, journeys9_9430, JOURNEYS_9424, seed2_9420), c2_9488, REG_9423))), Value(f312(f376(c2_9488, journeys9_9430, JOURNEYS_9424, seed2_9420), c2_9488, REG_9423))}; call(G.clamp4_220, undefined, t4330, uint32_t(3)); }); Value gb_9511 = ({ const Value t4332[] = {Value(((mean_9499 + ({ double t4333 = (num(f389(f375(n3_9491, journeys9_9430, JOURNEYS_9424, seed2_9420), levels_9431, wished_9444, REG_9423, journeys9_9430, JOURNEYS_9424, seed2_9420)) - num(Hb_9494)); (t4333 / num(get(n3_9491, NM(171), SITE(2748)))); })) / 2.0)), Value((-f312(c2_9488, n3_9491, REG_9423))), Value(f312(c2_9488, n3_9491, REG_9423))}; call(G.clamp4_220, undefined, t4332, uint32_t(3)); });
Value H6_9512 = ({ const Value t4334 = X_9506; ({ const Value t4335[] = {Value(function(w313, "", 2, {L3_9492, floor9_9504, Value(reinterpret_cast<uint64_t>(trend_9503), 0), R3_9489, Value(reinterpret_cast<uint64_t>(seed2_9420), 0), id_9487}, 2))}; invoke(t4334, NM(16), SITE(2749), t4335, uint32_t(1)); }); });
if (truthy(get(R3_9489, NM(417), SITE(2750)))) {
{
Box* b_9576 = box(Value(0.0));
(void)({ const Value t4336 = X_9506; ({ const Value t4337[] = {Value(function(w314, "", 2, {Value(reinterpret_cast<uint64_t>(top2_9501), 0), X_9506, Value(reinterpret_cast<uint64_t>(b_9576), 0)}, 2))}; invoke(t4336, NM(21), SITE(2751), t4337, uint32_t(1)); }); });
(void)({ Value t4339 = b_9576->v; ({ const Value t4338 = peak3_9500->v; put(H6_9512, t4339, t4338); t4338; }); });
(void)(top2_9501->v = element(X_9506, b_9576->v));
}
}
(void)({ const Value t4340 = Ha_9493; put(H6_9512, Value(0.0), t4340); t4340; });
(void)({ const Value t4341 = Hb_9494; put(H6_9512, Value(m3_9508), t4341); t4341; });
(void)({ const Value t4342 = add(Ha_9493, Value((num(ga_9510) * num(element(X_9506, 1.0))))); put(H6_9512, Value(1.0), t4342); t4342; });
(void)({ const double t4343 = (num(Hb_9494) - (num(gb_9511) * (num(L3_9492) - num(element(X_9506, (m3_9508 - 1.0)))))); put(H6_9512, Value((m3_9508 - 1.0)), Value(t4343)); t4343; });
Value G16_9513 = ({ const Value t4344[] = {Value(m3_9508)}; construct(global(NM(424), SITE(2752)), t4344, uint32_t(1)); }); Value E2_9514 = ({ const Value t4345[] = {Value((m3_9508 + 1.0))}; construct(global(NM(424), SITE(2753)), t4345, uint32_t(1)); });

{ double round13_9585 = 0.0;
for (; (round13_9585 < 60.0); (round13_9585 = (round13_9585 + 1.0))) {
{
(void)f316(0.985, m3_9508, lim9_9496, X_9506, H6_9512);
(void)f315(m3_9508, H6_9512, X_9506, G16_9513);
double tight2_9586 = 0.0;
{ double i_9587 = 1.0;
for (; (i_9587 < m3_9508); (i_9587 = (i_9587 + 1.0))) {
{
double A3_9588 = (({ Value t4348 = element(G16_9513, i_9587); (num(t4348) - num(element(G16_9513, (i_9587 - 1.0)))); }) * 100.0); double need3_9589 = ((1.5 * num(((A3_9588 < 0.0) ? Kc_9497 : Ks_9498))) * std::fabs(A3_9588)); double have2_9590 = ({ double t4351 = ({ Value t4349 = element(X_9506, i_9587); (num(t4349) - num(element(X_9506, (i_9587 - 1.0)))); }); Jmin(t4351, ({ Value t4350 = element(X_9506, (i_9587 + 1.0)); (num(t4350) - num(element(X_9506, i_9587))); })); });
if ((need3_9589 > (have2_9590 * 1.0001))) {
{
(tight2_9586 = (tight2_9586 + 1.0));
double u_9591 = ({ double t4354 = ({ Value t4352 = element(X_9506, i_9587); (num(t4352) - num(element(X_9506, (i_9587 - 1.0)))); }); (t4354 / ({ Value t4353 = element(X_9506, (i_9587 + 1.0)); (num(t4353) - num(element(X_9506, (i_9587 - 1.0)))); })); }); Value chord_9592 = ({ const Value t4355[] = {element(H6_9512, (i_9587 - 1.0)), element(H6_9512, (i_9587 + 1.0)), Value(u_9591)}; call(G.mix3_221, undefined, t4355, uint32_t(3)); }); double q2_9593 = (1.0 - ((0.97 * have2_9590) / need3_9589));
if (((i_9587 > 1.0) && (i_9587 < (m3_9508 - 1.0)))) {
(void)({ double t4358 = i_9587; ({ const Value t4357 = ({ const Value t4356[] = {element(H6_9512, i_9587), chord_9592, Value(q2_9593)}; call(G.mix3_221, undefined, t4356, uint32_t(3)); }); put(H6_9512, Value(t4358), t4357); t4357; }); });
} else {
if (((i_9587 == 1.0) && (m3_9508 > 3.0))) {
(void)({ const Value t4363 = ({ const Value t4359[] = {element(H6_9512, 2.0), ({ Value t4362 = element(H6_9512, 1.0); add(t4362, Value(({ Value t4361 = element(G16_9513, 0.0); (num(t4361) * ({ Value t4360 = element(X_9506, 2.0); (num(t4360) - num(element(X_9506, 1.0))); })); }))); }), Value(q2_9593)}; call(G.mix3_221, undefined, t4359, uint32_t(3)); }); put(H6_9512, Value(2.0), t4363); t4363; });
} else {
if ((m3_9508 > 3.0)) {
(void)({ const Value t4368 = ({ const Value t4364[] = {element(H6_9512, (m3_9508 - 2.0)), Value(({ Value t4367 = element(H6_9512, (m3_9508 - 1.0)); (num(t4367) - ({ Value t4366 = element(G16_9513, (m3_9508 - 1.0)); (num(t4366) * ({ Value t4365 = element(X_9506, (m3_9508 - 1.0)); (num(t4365) - num(element(X_9506, (m3_9508 - 2.0)))); })); })); })), Value(q2_9593)}; call(G.mix3_221, undefined, t4364, uint32_t(3)); }); put(H6_9512, Value((m3_9508 - 2.0)), t4368); t4368; });
}
}
}
}
}
}
} }
if (!truthy(tight2_9586)) {
break;
}
}
} }
(void)f316(0.985, m3_9508, lim9_9496, X_9506, H6_9512);
(void)f315(m3_9508, H6_9512, X_9506, G16_9513);
{ double i_9594 = 1.0;
for (; (i_9594 < m3_9508); (i_9594 = (i_9594 + 1.0))) {
{
double A3_9595 = (std::fabs(({ Value t4370 = element(G16_9513, i_9594); (num(t4370) - num(element(G16_9513, (i_9594 - 1.0)))); })) * 100.0); Value K_9596 = (({ Value t4371 = element(G16_9513, i_9594); less(t4371, element(G16_9513, (i_9594 - 1.0)), 0); }) ? Kc_9497 : Ks_9498); double have2_9597 = ({ double t4374 = ({ Value t4372 = element(X_9506, i_9594); (num(t4372) - num(element(X_9506, (i_9594 - 1.0)))); }); Jmin(t4374, ({ Value t4373 = element(X_9506, (i_9594 + 1.0)); (num(t4373) - num(element(X_9506, i_9594))); })); });
(void)({ double t4379 = i_9594; ({ const double t4378 = (num(({ const Value t4375[] = {Value(({ double t4377 = ((1.5 * num(K_9596)) * A3_9595); (t4377 * num(({ const Value t4376[] = {Value(1.0), Value(2.2), call(r_9490, undefined, nullptr, uint32_t(0))}; call(G.mix3_221, undefined, t4376, uint32_t(3)); }))); })), Value(Jmin(120.0, have2_9597)), Value(have2_9597)}; call(G.clamp4_220, undefined, t4375, uint32_t(3)); })) / 2.0); put(E2_9514, Value(t4379), Value(t4378)); t4378; }); });
}
} }
(void)({ const Value t4380 = global(NM(50), SITE(2754)); ({ const Value t4381[] = {out10_9495, made(SHAPE(45), {X_9506, H6_9512, G16_9513, E2_9514, Value(m3_9508), top2_9501->v, peak3_9500->v})}; invoke(t4380, NM(427), SITE(2755), t4381, uint32_t(2)); }); });
Value humps_9517 = Value(array());
Value high4_9519 = Value(function(w318, "high4", 1, {humps_9517, Value(m3_9508), X_9506, E2_9514, H6_9512, G16_9513}, 2));
(void)({ const Value t4382 = high4_9519; set(out10_9495, NM(428), t4382, SITE(2756)); t4382; });
Value arcs_9520 = Value(array()); Value want_9521 = listed({Value(f403(c2_9488, seed2_9420)), Value(f403(n3_9491, seed2_9420))}); double turn5_9522 = ({ Value t4383 = element(want_9521, 1.0); (num(t4383) - num(element(want_9521, 0.0))); }); double tail3_9523 = Jmin(2400.0, (num(L3_9492) * 0.3)); double stop2_9524 = ((num(L3_9492) - tail3_9523) - 60.0);
Value x_9525 = Value(200.0); double psi_9526 = 0.0; Value side7_9527 = ({ const Value t4384 = r_9490; invoke(t4384, NM(379), SITE(2757), nullptr, uint32_t(0)); }); double pins_9528 = 0.0;
while (true) {
{
Value pin_9614 = ({ const Value t4411 = ({ const Value t4403 = ({ const Value t4396 = ({ const Value t4390 = get(R3_9489, NM(417), SITE(2758)); !truthy(t4390) ? t4390 : Value(({ Value t4389 = x_9525; less(t4389, ({ const Value t4388 = ({ Value t4386; t4386 = ({ const Value t4387 = get(get(R3_9489, NM(417), SITE(2759)), NM(429), SITE(2760)); if (t4387.none()) goto L4385; element(t4387, 0.0); }); L4385: t4386; }); !t4388.none() ? t4388 : Value(6000.0); }), 1); })); }); !truthy(t4396) ? t4396 : Value(({ double t4395 = (num(L3_9492) - num(x_9525)); less(Value(t4395), ({ const Value t4394 = ({ Value t4392; t4392 = ({ const Value t4393 = get(get(R3_9489, NM(417), SITE(2761)), NM(429), SITE(2762)); if (t4393.none()) goto L4391; element(t4393, 0.0); }); L4391: t4392; }); !t4394.none() ? t4394 : Value(7000.0); }), 1); })); }); !truthy(t4403) ? t4403 : Value(({ double t4402 = std::fabs(({ Value t4397 = x_9525; (num(t4397) - num(top2_9501->v)); })); less(Value(t4402), ({ const Value t4401 = ({ Value t4399; t4399 = ({ const Value t4400 = get(get(R3_9489, NM(417), SITE(2763)), NM(429), SITE(2764)); if (t4400.none()) goto L4398; element(t4400, 1.0); }); L4398: t4399; }); !t4401.none() ? t4401 : Value(1300.0); }), 1); })); }); !truthy(t4411) ? t4411 : ({ const bool t4410 = (pins_9528 > 0.0); t4410 ? Value(t4410) : ({ const Value t4404 = r_9490; ({ const Value t4405[] = {({ const Value t4409 = ({ Value t4407; t4407 = ({ const Value t4408 = get(get(R3_9489, NM(417), SITE(2765)), NM(429), SITE(2766)); if (t4408.none()) goto L4406; element(t4408, 2.0); }); L4406: t4407; }); !t4409.none() ? t4409 : Value(0.16); })}; invoke(t4404, NM(430), SITE(2767), t4405, uint32_t(1)); }); }); }); });
if (truthy(({ const Value t4412 = pin_9614; !truthy(t4412) ? t4412 : Value(!truthy(pins_9528)); }))) {
(void)(pins_9528 = (2.0 + std::floor((num(call(r_9490, undefined, nullptr, uint32_t(0))) * 5.0))));
}
if (truthy(pin_9614)) {
(pins_9528 = (pins_9528 - 1.0));
} else {
(void)(pins_9528 = 0.0);
}
Value rad2_9615 = (truthy(pin_9614) ? ({ const Value t4413 = r_9490; ({ const Value t4414[] = {Value(13.0), Value(19.0)}; invoke(t4413, NM(431), SITE(2768), t4414, uint32_t(2)); }); }) : Value(({ Value t4417 = element(get(R3_9489, NM(126), SITE(2769)), 0.0); (num(t4417) * ({ double t4416 = ({ Value t4415 = element(get(R3_9489, NM(126), SITE(2770)), 1.0); (num(t4415) / num(element(get(R3_9489, NM(126), SITE(2771)), 0.0))); }); Jpow(t4416, num(call(r_9490, undefined, nullptr, uint32_t(0)))); })); }))); double want2_9616 = (turn5_9522 * num(({ const Value t4418[] = {Value((num(x_9525) / stop2_9524))}; call(G.clamp4_220, undefined, t4418, uint32_t(1)); }))); double err_9617 = (want2_9616 - psi_9526); Value free4_9618 = (truthy(pin_9614) ? side7_9527 : ((std::fabs(err_9617) > 0.5) ? Value(Jsign(err_9617)) : (truthy(({ const Value t4419 = r_9490; ({ const Value t4420[] = {Value(0.62)}; invoke(t4419, NM(430), SITE(2772), t4420, uint32_t(1)); }); })) ? Value((-num(side7_9527))) : side7_9527)));
(void)(side7_9527 = free4_9618);
Value angle_9619 = (truthy(pin_9614) ? ({ const Value t4421 = r_9490; ({ const Value t4422[] = {Value(2.5), Value(3.0)}; invoke(t4421, NM(431), SITE(2773), t4422, uint32_t(2)); }); }) : Value(({ double t4426 = ({ Value t4425 = ({ const Value t4423 = r_9490; ({ const Value t4424[] = {Value(0.1), Value(0.62)}; invoke(t4423, NM(431), SITE(2774), t4424, uint32_t(2)); }); }); (num(t4425) * (truthy(get(R3_9489, NM(432), SITE(2775))) ? 1.6 : 1.0)); }); Jmin(t4426, (900.0 / num(rad2_9615))); }))); Value ramp_9620 = (truthy(pin_9614) ? Value(14.0) : ({ const Value t4427[] = {Value((num(rad2_9615) * 0.28)), Value(25.0), Value(220.0)}; call(G.clamp4_220, undefined, t4427, uint32_t(3)); })); double len2_9621 = ({ double t4429 = ({ double t4428 = ((num(angle_9619) * num(rad2_9615)) - num(ramp_9620)); Jmax(t4428, (num(ramp_9620) * 0.2)); }); (t4429 + (2.0 * num(ramp_9620))); });
if (less(add(x_9525, Value(len2_9621)), Value(stop2_9524), 1)) {
break;
}
(void)({ const Value t4430 = arcs_9520; ({ const Value t4431[] = {made(SHAPE(46), {x_9525, Value(len2_9621), ramp_9620, Value((num(side7_9527) / num(rad2_9615))), Value(psi_9526), rad2_9615, pin_9614})}; invoke(t4430, NM(2), SITE(2776), t4431, uint32_t(1)); }); });
(void)(psi_9526 = ({ double t4433 = psi_9526; (t4433 + ({ double t4432 = (num(side7_9527) / num(rad2_9615)); (t4432 * (len2_9621 - num(ramp_9620))); })); }));
if (truthy(pin_9614)) {
(void)(side7_9527 = Value((-num(side7_9527))));
}
(void)(x_9525 = ({ Value t4440 = x_9525; add(t4440, add(Value(len2_9621), (truthy(pin_9614) ? ({ const Value t4434 = r_9490; ({ const Value t4435[] = {Value(90.0), Value(260.0)}; invoke(t4434, NM(431), SITE(2777), t4435, uint32_t(2)); }); }) : Value(({ double t4439 = ({ double t4438 = (num(({ const Value t4436 = r_9490; ({ const Value t4437[] = {Value(0.2), Value(1.8)}; invoke(t4436, NM(431), SITE(2778), t4437, uint32_t(2)); }); })) * len2_9621); (t4438 * num(get(R3_9489, NM(437), SITE(2779)))); }); (t4439 / (1.0 - num(get(R3_9489, NM(437), SITE(2780))))); }))))); }));
}
}
{
double ramp_9622 = Jmin(300.0, (tail3_9523 / 4.0)); double len2_9623 = (tail3_9523 - 100.0);
(void)({ const Value t4441 = arcs_9520; ({ const Value t4442[] = {made(SHAPE(47), {Value((num(L3_9492) - tail3_9523)), Value(len2_9623), Value(ramp_9622), Value(((turn5_9522 - psi_9526) / (len2_9623 - ramp_9622))), Value(psi_9526), Value(std::fabs(((len2_9623 - ramp_9622) / ({ const double t4443 = (turn5_9522 - psi_9526); truthy(t4443) ? t4443 : 1e-9; }))))})}; invoke(t4441, NM(2), SITE(2781), t4442, uint32_t(1)); }); });
}
if (((!truthy(get(R3_9489, NM(99), SITE(2782))) && !equal(get(out10_9495, NM(413), SITE(2783)), TX(52))) && !truthy(({ const Value t4444 = arcs_9520; ({ const Value t4445[] = {Value(function(w319, "", 1, {}, 2))}; invoke(t4444, NM(55), SITE(2784), t4445, uint32_t(1)); }); })))) {
{
Value d_9625 = ({ const Value t4446[] = {seed2_9420->v, add(Value(9100.0), get(c2_9488, NM(110), SITE(2785))), get(c2_9488, NM(356), SITE(2786))}; call(G.dice2_660, undefined, t4446, uint32_t(3)); }); bool hilly_9626 = (!!truthy(({ const Value t4447 = get(R3_9489, NM(432), SITE(2787)); truthy(t4447) ? t4447 : get(R3_9489, NM(417), SITE(2788)); })) && !truthy(get(R3_9489, NM(414), SITE(2789)))); bool vast_9627 = (!hilly_9626 && less(get(R3_9489, NM(437), SITE(2790)), Value(0.64), 3)); const Value t4448 = listOf((equal(get(out10_9495, NM(413), SITE(2791)), TX(174)) ? listed({Value(1500.0), Value(4200.0)}) : (hilly_9626 ? listed({Value(640.0), Value(1500.0)}) : (vast_9627 ? listed({Value(1300.0), Value(3400.0)}) : listed({Value(800.0), Value(2100.0)}))))); Value lo_9628 = element(t4448, 0.0); Value hi_9629 = element(t4448, 1.0); double most_9630 = 1.0;
(void)({ const double t4449 = 0.0; set(arcs_9520, NM(54), Value(t4449), SITE(2792)); t4449; });
Value x2_9631 = ({ const Value t4450 = d_9625; ({ const Value t4451[] = {Value(120.0), Value(500.0)}; invoke(t4450, NM(431), SITE(2793), t4451, uint32_t(2)); }); }); double psi2_9632 = 0.0; Value side8_9633 = ({ const Value t4452 = d_9625; invoke(t4452, NM(379), SITE(2794), nullptr, uint32_t(0)); }); double run9_9634 = 0.0;
double room8_9635 = (hilly_9626 ? 0.62 : 0.55);
{ double n4_9640 = 0.0;
for (; (n4_9640 < 400.0); (n4_9640 = (n4_9640 + 1.0))) {
{
double rad2_9641 = (num(lo_9628) * ({ double t4454 = (num(hi_9629) / num(lo_9628)); Jpow(t4454, num(call(d_9625, undefined, nullptr, uint32_t(0)))); })); double err_9642 = ({ double t4456 = (turn5_9522 * num(({ const Value t4455[] = {Value((num(x2_9631) / stop2_9524))}; call(G.clamp4_220, undefined, t4455, uint32_t(1)); }))); (t4456 - psi2_9632); });
(void)(side8_9633 = ((std::fabs(err_9642) > 0.3) ? Value(Jsign(err_9642)) : (truthy(({ const Value t4457 = d_9625; ({ const Value t4458[] = {Value(0.72)}; invoke(t4457, NM(430), SITE(2795), t4458, uint32_t(1)); }); })) ? Value((-num(side8_9633))) : side8_9633)));
if (((room8_9635 + (num(side8_9633) * err_9642)) < 0.16)) {
(void)(side8_9633 = Value((-num(side8_9633))));
}
double angle_9643 = ({ double t4463 = (room8_9635 + (num(side8_9633) * err_9642)); Jmin(Jmin(t4463, num((hilly_9626 ? ({ const Value t4459 = d_9625; ({ const Value t4460[] = {Value(0.3), Value(most_9630)}; invoke(t4459, NM(431), SITE(2796), t4460, uint32_t(2)); }); }) : ({ const Value t4461 = d_9625; ({ const Value t4462[] = {Value(0.16), Value((0.34 + (0.5 * num(call(d_9625, undefined, nullptr, uint32_t(0))))))}; invoke(t4461, NM(431), SITE(2797), t4462, uint32_t(2)); }); })))), (2100.0 / rad2_9641)); }); Value ramp2_9644 = ({ const Value t4464[] = {Value(((rad2_9641 / 6.0) + 45.0)), Value(Jmax(130.0, (80000.0 / rad2_9641))), Value(Jmax(330.0, (80000.0 / rad2_9641)))}; call(G.clamp4_220, undefined, t4464, uint32_t(3)); }); double len3_9645 = ({ Value t4465 = add(Value((angle_9643 * rad2_9641)), ramp2_9644); Jmax(num(t4465), (2.2 * num(ramp2_9644))); });
if (less(add(x2_9631, Value(len3_9645)), Value(stop2_9524), 1)) {
break;
}
(void)({ const Value t4466 = arcs_9520; ({ const Value t4467[] = {made(SHAPE(47), {x2_9631, Value(len3_9645), ramp2_9644, Value((num(side8_9633) / rad2_9641)), Value(psi2_9632), Value(rad2_9641)})}; invoke(t4466, NM(2), SITE(2798), t4467, uint32_t(1)); }); });
(void)(psi2_9632 = ({ double t4469 = psi2_9632; (t4469 + ({ double t4468 = (num(side8_9633) / rad2_9641); (t4468 * (len3_9645 - num(ramp2_9644))); })); }));
if ((run9_9634 <= 0.0)) {
(void)(run9_9634 = (1.0 + std::floor((num(call(d_9625, undefined, nullptr, uint32_t(0))) * (vast_9627 ? 1.7 : 4.5)))));
}
(void)(x2_9631 = ({ Value t4476 = x2_9631; add(t4476, add(Value(len3_9645), (((run9_9634 = (run9_9634 - 1.0)) > 0.0) ? ({ const Value t4470 = d_9625; ({ const Value t4471[] = {Value(20.0), Value(170.0)}; invoke(t4470, NM(431), SITE(2799), t4471, uint32_t(2)); }); }) : (vast_9627 ? ({ const Value t4472 = d_9625; ({ const Value t4473[] = {Value(1200.0), Value((1200.0 + (22000.0 * Jmax(0.1, (num(get(R3_9489, NM(437), SITE(2800))) - 0.6)))))}; invoke(t4472, NM(431), SITE(2801), t4473, uint32_t(2)); }); }) : ({ const Value t4474 = d_9625; ({ const Value t4475[] = {Value(150.0), Value((350.0 + (1100.0 * num(get(R3_9489, NM(437), SITE(2802))))))}; invoke(t4474, NM(431), SITE(2803), t4475, uint32_t(2)); }); }))))); }));
}
} }
double from3_9636 = Jmax(num((less(x2_9631, Value(stop2_9524), 1) ? Value((num(L3_9492) - tail3_9523)) : x2_9631)), (stop2_9524 - 1500.0)); double rest5_9637 = ((num(L3_9492) - from3_9636) - 120.0); double ramp_9638 = Jmin(320.0, (rest5_9637 / 4.0)); double len2_9639 = rest5_9637;
(void)({ const Value t4477 = arcs_9520; ({ const Value t4478[] = {made(SHAPE(47), {Value(from3_9636), Value(len2_9639), Value(ramp_9638), Value(((turn5_9522 - psi2_9632) / (len2_9639 - ramp_9638))), Value(psi2_9632), Value(std::fabs(((len2_9639 - ramp_9638) / ({ const double t4479 = (turn5_9522 - psi2_9632); truthy(t4479) ? t4479 : 1e-9; }))))})}; invoke(t4477, NM(2), SITE(2804), t4478, uint32_t(1)); }); });
}
}
Value bend3_9529 = Value(function(w320, "bend3", 1, {arcs_9520, want_9521}, 2));
(void)({ const Value t4480 = bend3_9529; set(out10_9495, NM(438), t4480, SITE(2805)); t4480; });
(void)({ const Value t4481 = arcs_9520; set(out10_9495, NM(439), t4481, SITE(2806)); t4481; });
Value items_9530 = Value(array()); Value taken_9531 = Value(array());
(void)({ const Value t4482 = items_9530; set(out10_9495, NM(440), t4482, SITE(2807)); t4482; });

Value put6_9533 = Value(function(w323, "put6", 2, {c2_9488, items_9530}, 2));
Value fuelAt_9534 = ((!truthy(get(R3_9489, NM(441), SITE(2815))) && !truthy(get(R3_9489, NM(417), SITE(2816)))) ? Value(array()) : (truthy(get(R3_9489, NM(417), SITE(2814))) ? listed({Value(Jmax(1900.0, ({ Value t4485 = element(foot8_9502, 0.0); (num(t4485) - num(({ const Value t4483 = r_9490; ({ const Value t4484[] = {Value(900.0), Value(1800.0)}; invoke(t4483, NM(431), SITE(2808), t4484, uint32_t(2)); }); }))); }))), Value(({ double t4489 = (num(L3_9492) - 1900.0); Jmin(t4489, num(({ Value t4488 = element(foot8_9502, 1.0); add(t4488, ({ const Value t4486 = r_9490; ({ const Value t4487[] = {Value(900.0), Value(1800.0)}; invoke(t4486, NM(431), SITE(2809), t4487, uint32_t(2)); }); })); }))); }))}) : ({ const Value t4494 = ({ Arr* t4490 = array(1); spread(t4490, ({ const Value t4493 = ({ const Value t4491[] = {Value(Jmax(1.0, Jround((({ double t4492 = (num(L3_9492) / G.KM_659); (t4492 / num(get(R3_9489, NM(441), SITE(2811)))); }) + 0.15))))}; call(global(NM(154), SITE(2810)), undefined, t4491, uint32_t(1)); }); invoke(t4493, NM(442), SITE(2812), nullptr, uint32_t(0)); })); Value{t4490}; }); ({ const Value t4495[] = {Value(function(w324, "", 3, {r_9490, L3_9492}, 2))}; invoke(t4494, NM(16), SITE(2813), t4495, uint32_t(1)); }); })));
(void)({ const Value t4496 = fuelAt_9534; ({ const Value t4497[] = {Value(function(w325, "", 2, {L3_9492, high4_9519, taken_9531, R3_9489, put6_9533, r_9490, c2_9488, out10_9495, Value(reinterpret_cast<uint64_t>(NAMES13_9425), 0), items_9530, humps_9517, Value(m3_9508), X_9506, E2_9514, H6_9512, G16_9513}, 2))}; invoke(t4496, NM(21), SITE(2817), t4497, uint32_t(1)); }); });
if (truthy(get(R3_9489, NM(417), SITE(2818)))) {
{
(void)({ Value t4504 = top2_9501->v; f323(TX(175), t4504, made(SHAPE(48), {({ Value t4503 = ({ const Value t4498 = r_9490; ({ const Value t4499[] = {({ const Value t4500 = get(NAMES13_9425->v, NM(417), SITE(2819)); truthy(t4500) ? t4500 : get(NAMES13_9425->v, NM(95), SITE(2820)); })}; invoke(t4498, NM(302), SITE(2821), t4499, uint32_t(1)); }); }); add(t4503, (truthy(({ const Value t4501 = r_9490; ({ const Value t4502[] = {Value(0.7)}; invoke(t4501, NM(430), SITE(2824), t4502, uint32_t(1)); }); })) ? element(get(NAMES13_9425->v, NM(443), SITE(2822)), 0.0) : element(get(NAMES13_9425->v, NM(443), SITE(2823)), 1.0))); }), Value(Jround(num(element(f318(top2_9501->v, humps_9517, m3_9508, X_9506, E2_9514, H6_9512, G16_9513), 0.0))))}), c2_9488, items_9530); });
(void)({ Value t4505 = add(top2_9501->v, Value(130.0)); f323(TX(176), t4505, made(SHAPE(49), {TX(177)}), c2_9488, items_9530); });
if (truthy(get(get(R3_9489, NM(417), SITE(2825)), NM(444), SITE(2826)))) {
(void)({ Value t4509 = add(top2_9501->v, Value(40.0)); f323(TX(172), t4509, made(SHAPE(50), {get(get(R3_9489, NM(417), SITE(2827)), NM(444), SITE(2828)), Value(62.0), Value(std::floor((num(call(r_9490, undefined, nullptr, uint32_t(0))) * 1000000.0))), ({ const Value t4506 = r_9490; ({ const Value t4507[] = {({ const Value t4508 = get(NAMES13_9425->v, NM(417), SITE(2829)); truthy(t4508) ? t4508 : get(NAMES13_9425->v, NM(95), SITE(2830)); })}; invoke(t4506, NM(302), SITE(2831), t4507, uint32_t(1)); }); })}), c2_9488, items_9530); });
}
(void)({ const Value t4510 = taken_9531; ({ const Value t4511[] = {listed({Value((num(top2_9501->v) - 500.0)), add(top2_9501->v, Value(500.0))})}; invoke(t4510, NM(2), SITE(2832), t4511, uint32_t(1)); }); });
}
}
if (truthy(get(R3_9489, NM(417), SITE(2833)))) {
{
Value pins2_9682 = ({ const Value t4512 = arcs_9520; ({ const Value t4513[] = {Value(function(w329, "", 1, {}, 2))}; invoke(t4512, NM(52), SITE(2834), t4513, uint32_t(1)); }); });
(void)({ const Value t4514 = pins2_9682; ({ const Value t4515[] = {Value(function(w330, "", 2, {put6_9533, Value(reinterpret_cast<uint64_t>(top2_9501), 0), pins2_9682, high4_9519, humps_9517, Value(m3_9508), X_9506, E2_9514, H6_9512, G16_9513, c2_9488, items_9530}, 2))}; invoke(t4514, NM(21), SITE(2835), t4515, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t4516 = get(R3_9489, NM(99), SITE(2836)); !truthy(t4516) ? t4516 : Value(!truthy(get(R3_9489, NM(445), SITE(2837)))); }))) {
{
Value name_9688 = f367(r_9490, ({ const Value t4517 = get(R3_9489, NM(446), SITE(2838)); truthy(t4517) ? t4517 : get(NAMES13_9425->v, NM(447), SITE(2839)); }), NAMES13_9425);
const Value t4523 = listOf((truthy(({ const Value t4522 = get(land_9422->v, NM(93), SITE(2840)); !truthy(t4522) ? t4522 : get(R3_9489, NM(91), SITE(2841)); })) ? listed({Value(({ double t4519 = ({ double t4518 = G.OPEN_303; (t4518 - num(element(G.PAVED_304, 0.0))); }); (t4519 - (truthy(f362(f376(c2_9488, journeys9_9430, JOURNEYS_9424, seed2_9420), TX(178), REG_9423)) ? G.OPEN_303 : 0.0)); })), Value(({ double t4521 = ({ double t4520 = G.OPEN_303; (t4520 - num(element(G.PAVED_304, 1.0))); }); (t4521 - (truthy(f362(f375(c2_9488, journeys9_9430, JOURNEYS_9424, seed2_9420), TX(178), REG_9423)) ? G.OPEN_303 : 0.0)); }))}) : listed({Value(350.0), Value(350.0)}))); Value a2_9689 = element(t4523, 0.0); Value b_9690 = element(t4523, 1.0);
(void)f323(TX(52), a2_9689, made(SHAPE(51), {name_9688, Value((num(add(get(c2_9488, NM(98), SITE(2842)), L3_9492)) - num(b_9690)))}), c2_9488, items_9530);
}
}
if (truthy(get(R3_9489, NM(445), SITE(2843)))) {
(void)({ const Value t4524 = R3_9489; ({ const Value t4525[] = {out10_9495, made(SHAPE(52), {put6_9533, r_9490, seed2_9420->v, Value(function(w333, "name", 0, {r_9490, c2_9488, Value(reinterpret_cast<uint64_t>(NAMES13_9425), 0)}, 2)), Value(function(w334, "fuel", 2, {taken_9531, put6_9533, r_9490, c2_9488, Value(reinterpret_cast<uint64_t>(NAMES13_9425), 0), items_9530}, 2))})}; invoke(t4524, NM(445), SITE(2844), t4525, uint32_t(2)); }); });
}
Value build10_9535 = ({ const Value t4526 = get(R3_9489, NM(449), SITE(2845)); truthy(t4526) ? t4526 : Value(array()); });
for (Walk t4527(build10_9535); t4527.next();) { const Value t4528 = listOf(t4527.now()); Value kind4_9693 = element(t4528, 0.0); Value n4_9694 = element(t4528, 1.0); Value a2_9695 = element(t4528, 2.0); Value b_9696 = element(t4528, 3.0); Value da_9697 = element(t4528, 4.0); Value db5_9698 = element(t4528, 5.0);
{ double q2_9699 = std::floor(num(add(n4_9694, call(r_9490, undefined, nullptr, uint32_t(0)))));
for (; (q2_9699 > 0.0); (q2_9699 = (q2_9699 - 1.0))) {
{ double t_9700 = 0.0;
for (; (t_9700 < 14.0); (t_9700 = (t_9700 + 1.0))) {
{
Value len2_9701 = ({ const Value t4531 = r_9490; ({ const Value t4532[] = {a2_9695, b_9696}; invoke(t4531, NM(431), SITE(2846), t4532, uint32_t(2)); }); }); Value x2_9702 = ({ const Value t4533 = r_9490; ({ const Value t4534[] = {Value(900.0), Value((num(L3_9492) - 900.0))}; invoke(t4533, NM(431), SITE(2847), t4534, uint32_t(2)); }); });
if (truthy(({ const Value t4537 = ({ const Value t4535 = arcs_9520; ({ const Value t4536[] = {Value(function(w335, "", 1, {x2_9702, len2_9701}, 2))}; invoke(t4535, NM(55), SITE(2848), t4536, uint32_t(1)); }); }); truthy(t4537) ? t4537 : Value(!f321(x2_9702, len2_9701, 260.0, L3_9492, taken_9531)); }))) {
continue;
}
if (equal(kind4_9693, TX(56))) {
{
double depth2_9704 = ({ Value t4542 = ({ const Value t4538 = r_9490; ({ const Value t4539[] = {da_9697, db5_9698}; invoke(t4538, NM(431), SITE(2849), t4539, uint32_t(2)); }); }); Jmin(num(t4542), ({ Value t4541 = element(f318(x2_9702, humps_9517, m3_9508, X_9506, E2_9514, H6_9512, G16_9513), 0.0); (num(t4541) - num(({ const Value t4540 = get(R3_9489, NM(450), SITE(2850)); !t4540.none() ? t4540 : Value((-99.0)); }))); })); });
Value it_9705 = ({ double t4546 = (num(x2_9702) - (num(len2_9701) / 2.0)); f323(kind4_9693, Value(t4546), made(SHAPE(53), {len2_9701, Value(depth2_9704), ({ Value t4543 = add(get(c2_9488, NM(98), SITE(2851)), x2_9702); add(t4543, Value((num(len2_9701) / 2.0))); }), ({ const Value t4544 = r_9490; ({ const Value t4545[] = {get(NAMES13_9425->v, NM(421), SITE(2852))}; invoke(t4544, NM(302), SITE(2853), t4545, uint32_t(1)); }); })}), c2_9488, items_9530); });
if (truthy(get(R3_9489, NM(62), SITE(2854)))) {
{
(void)({ const bool t4547 = true; set(it_9705, NM(371), Value(t4547), SITE(2855)); t4547; });
if (less(len2_9701, Value(1450.0), 1)) {
{
Value H7_9706 = ({ const Value t4548 = r_9490; ({ Arr* t4549 = array(1); spread(t4549, get(R3_9489, NM(62), SITE(2856))); const Value t4549r = invoke(t4548, NM(431), SITE(2857), t4549->a, uint32_t(t4549->n)); keep(t4549); t4549r; }); }); double half5_9707 = Jmax(((num(H7_9706) * G.PI2_657) / 0.084), 500.0);
(void)({ const Value t4550 = humps_9517; ({ const Value t4551[] = {listed({add(x2_9702, Value(({ double t4552 = (((num(len2_9701) / 2.0) - half5_9707) - 60.0); (t4552 * ((num(call(r_9490, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0)); }))), Value(half5_9707), H7_9706})}; invoke(t4550, NM(2), SITE(2858), t4551, uint32_t(1)); }); });
}
}
}
}
}
} else {
(void)({ double t4557 = (num(x2_9702) - (num(len2_9701) / 2.0)); f323(kind4_9693, Value(t4557), made(SHAPE(54), {len2_9701, ({ Value t4553 = add(get(c2_9488, NM(98), SITE(2859)), x2_9702); add(t4553, Value((num(len2_9701) / 2.0))); }), ({ Value t4556 = f367(r_9490, ({ const Value t4554 = get(R3_9489, NM(452), SITE(2860)); truthy(t4554) ? t4554 : get(c2_9488, NM(89), SITE(2861)); }), NAMES13_9425); add(t4556, ({ const Value t4555 = get(land_9422->v, NM(453), SITE(2862)); !t4555.none() ? t4555 : TX(179); })); })}), c2_9488, items_9530); });
}
break;
}
} }
} }
}
Value seen2_9536 = construct(global(NM(454), SITE(2863)), nullptr, uint32_t(0)); Value sights8_9537 = ({ const Value t4558 = get(R3_9489, NM(455), SITE(2864)); ({ const Value t4559[] = {Value(function(w336, "", 1, {c2_9488, Value(reinterpret_cast<uint64_t>(owners_9447), 0), Value(reinterpret_cast<uint64_t>(seed2_9420), 0), Value(reinterpret_cast<uint64_t>(REG_9423), 0), Value(reinterpret_cast<uint64_t>(journeys9_9430), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9424), 0)}, 2))}; invoke(t4558, NM(52), SITE(2865), t4559, uint32_t(1)); }); });
Value was_9538 = Value(array());
Value put__9539 = Value(array());
if (truthy(lengthOf(sights8_9537, SITE(2866)))) {
{ Box* x2_9712 = box((truthy(get(R3_9489, NM(457), SITE(2874))) ? ({ const Value t4568 = r_9490; ({ Arr* t4569 = array(1); spread(t4569, get(R3_9489, NM(457), SITE(2871))); const Value t4569r = invoke(t4568, NM(431), SITE(2872), t4569->a, uint32_t(t4569->n)); keep(t4569); t4569r; }); }) : ({ const Value t4570 = r_9490; ({ const Value t4571[] = {Value(2500.0), Value(7000.0)}; invoke(t4570, NM(431), SITE(2873), t4571, uint32_t(2)); }); })));
for (bool t4567 = false;; t4567 = true) { if (t4567) { x2_9712 = box(x2_9712->v); (void)(x2_9712->v = ({ Value t4566 = x2_9712->v; add(t4566, (truthy(get(R3_9489, NM(99), SITE(2870))) ? ({ const Value t4560 = r_9490; ({ const Value t4561[] = {Value(1400.0), Value(2400.0)}; invoke(t4560, NM(431), SITE(2867), t4561, uint32_t(2)); }); }) : ({ Value t4565 = ({ const Value t4562 = get(R3_9489, NM(303), SITE(2868)); truthy(t4562) ? t4562 : Value(3200.0); }); add(t4565, Value(({ Value t4564 = ({ const Value t4563 = get(R3_9489, NM(456), SITE(2869)); truthy(t4563) ? t4563 : Value(5200.0); }); (num(t4564) * (-std::log((1.0 - (0.95 * num(call(r_9490, undefined, nullptr, uint32_t(0)))))))); }))); }))); }));
 } if (!({ Value t4572 = x2_9712->v; less(t4572, Value((num(L3_9492) - (truthy(get(R3_9489, NM(457), SITE(2875))) ? 700.0 : 1500.0))), 0); })) break;
{

if (!truthy(lengthOf(f339(sights8_9537, seen2_9536, x2_9712, was_9538, put__9539), SITE(2876)))) {
{
if (truthy(({ const Value t4573 = sights8_9537; ({ const Value t4574[] = {Value(function(w342, "", 1, {seen2_9536}, 2))}; invoke(t4573, NM(304), SITE(2877), t4574, uint32_t(1)); }); }))) {
break;
}
continue;
}
}
const Value t4577 = listOf(({ const Value t4575 = r_9490; ({ const Value t4576[] = {f339(sights8_9537, seen2_9536, x2_9712, was_9538, put__9539)}; invoke(t4575, NM(302), SITE(2878), t4576, uint32_t(1)); }); })); Value what_9714 = element(t4577, 0.0); Value a2_9715 = element(t4577, 1.0); Value b_9716 = element(t4577, 2.0); Value flat10_9717 = element(t4577, 3.0); Value z_9718 = ({ const Value t4578 = r_9490; ({ const Value t4579[] = {a2_9715, b_9716}; invoke(t4578, NM(431), SITE(2879), t4579, uint32_t(2)); }); });
(void)({ const Value t4580 = was_9538; ({ const Value t4581[] = {what_9714}; invoke(t4580, NM(2), SITE(2880), t4581, uint32_t(1)); }); });
if (truthy(({ const bool t4584 = !truthy(({ const Value t4582 = G.MANY3_363; ({ const Value t4583[] = {what_9714}; invoke(t4582, NM(57), SITE(2881), t4583, uint32_t(1)); }); })); t4584 ? Value(t4584) : get(R3_9489, NM(99), SITE(2882)); }))) {
(void)({ const Value t4585 = seen2_9536; ({ const Value t4586[] = {what_9714}; invoke(t4585, NM(232), SITE(2883), t4586, uint32_t(1)); }); });
}
if (truthy(({ const Value t4590 = ({ const Value t4587 = get(R3_9489, NM(62), SITE(2884)); !truthy(t4587) ? t4587 : Value(less(z_9718, Value(130.0), 0)); }); !truthy(t4590) ? t4590 : ({ const Value t4588 = items_9530; ({ const Value t4589[] = {Value(function(w343, "", 1, {Value(reinterpret_cast<uint64_t>(x2_9712), 0)}, 2))}; invoke(t4588, NM(55), SITE(2885), t4589, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t4591 = was_9538; invoke(t4591, NM(202), SITE(2886), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(flat10_9717, TX(180))) {
{
if (({ Value t4592 = element(f318(x2_9712->v, humps_9517, m3_9508, X_9506, E2_9514, H6_9512, G16_9513), 0.0); less(t4592, add(get(get(R3_9489, NM(421), SITE(2887)), NM(422), SITE(2888)), Value(14.0)), 1); })) {
{
(void)({ const Value t4593 = was_9538; invoke(t4593, NM(202), SITE(2889), nullptr, uint32_t(0)); });
continue;
}
}
}
} else {
if (truthy(flat10_9717)) {
{
double low9_9725 = 9.0; Value x12_9726 = x2_9712->v;
{ double q2_9727 = (-10.0);
for (; (q2_9727 <= 10.0); (q2_9727 = (q2_9727 + 1.0))) {
{
Value e_9728 = ({ const Value t4595[] = {({ Value t4596 = x2_9712->v; add(t4596, Value((q2_9727 * 120.0))); }), Value(Jmin(1500.0, num(x2_9712->v))), Value(({ double t4597 = (num(L3_9492) - 1500.0); Jmax(t4597, num(x2_9712->v)); }))}; call(G.clamp4_220, undefined, t4595, uint32_t(3)); }); double v_9729 = num(({ Value t4602 = ({ const Value t4598 = global(NM(14), SITE(2890)); ({ Arr* t4599 = array(1); spread(t4599, ({ const Value t4600 = listed({Value((-30.0)), Value(10.0), Value(50.0)}); ({ const Value t4601[] = {Value(function(w344, "", 1, {high4_9519, e_9728, humps_9517, Value(m3_9508), X_9506, E2_9514, H6_9512, G16_9513}, 2))}; invoke(t4600, NM(16), SITE(2891), t4601, uint32_t(1)); }); })); const Value t4599r = invoke(t4598, NM(288), SITE(2892), t4599->a, uint32_t(t4599->n)); keep(t4599); t4599r; }); }); add(t4602, Value((std::fabs(q2_9727) * 0.0004))); }));
if ((v_9729 < low9_9725)) {
{
(void)(low9_9725 = v_9729);
(void)(x12_9726 = e_9728);
}
}
}
} }
if ((low9_9725 > 0.034)) {
{
(void)({ const Value t4603 = was_9538; invoke(t4603, NM(202), SITE(2893), nullptr, uint32_t(0)); });
continue;
}
}
(void)(x2_9712->v = x12_9726);
}
}
}
if (({ Value t4607 = lengthOf(was_9538, SITE(2894)); less(t4607, Value(Jmin(4.0, (num(get(({ const Value t4604[] = {({ const Value t4605 = sights8_9537; ({ const Value t4606[] = {Value(function(w345, "", 1, {}, 2))}; invoke(t4605, NM(16), SITE(2895), t4606, uint32_t(1)); }); })}; construct(global(NM(454), SITE(2896)), t4604, uint32_t(1)); }), NM(177), SITE(2897))) - 1.0))), 1); })) {
(void)({ const Value t4608 = was_9538; invoke(t4608, NM(242), SITE(2898), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t4611 = f337(what_9714, x2_9712->v, put__9539); truthy(t4611) ? t4611 : ({ const Value t4609 = put__9539; ({ const Value t4610[] = {Value(function(w346, "", 1, {Value(reinterpret_cast<uint64_t>(x2_9712), 0)}, 2))}; invoke(t4609, NM(55), SITE(2899), t4610, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t4612 = was_9538; invoke(t4612, NM(202), SITE(2900), nullptr, uint32_t(0)); });
continue;
}
}
if ((less(({ Value t4613 = x2_9712->v; add(t4613, Value((num(z_9718) * 0.9))); }), L3_9492, 0) && !(equal(what_9714, TX(181)) && !f321(x2_9712->v, Value(900.0), 100.0, L3_9492, taken_9531)))) {
(void)({ const Value t4614 = put__9539; ({ const Value t4615[] = {listed({what_9714, x2_9712->v})}; invoke(t4614, NM(2), SITE(2901), t4615, uint32_t(1)); }); });
(void)({ Value t4618 = x2_9712->v; f323(TX(172), t4618, made(SHAPE(50), {what_9714, z_9718, Value(std::floor((num(call(r_9490, undefined, nullptr, uint32_t(0))) * 1000000.0))), (truthy(({ const Value t4616 = listed({TX(182), TX(183), TX(184), TX(185), TX(186), TX(187)}); ({ const Value t4617[] = {what_9714}; invoke(t4616, NM(277), SITE(2903), t4617, uint32_t(1)); }); })) ? f367(r_9490, get(c2_9488, NM(89), SITE(2902)), NAMES13_9425) : TX(2))}), c2_9488, items_9530); });
}
}
} }
}
{ double x2_9733 = ({ Value t4626 = ({ const Value t4624 = r_9490; ({ const Value t4625[] = {Value(3.0), Value(7.0)}; invoke(t4624, NM(431), SITE(2905), t4625, uint32_t(2)); }); }); (num(t4626) * G.KM_659); });
for (; ({ double t4627 = x2_9733; (t4627 < (num(L3_9492) - 2000.0)); }); (void)(x2_9733 = ({ double t4622 = x2_9733; (t4622 + ({ Value t4621 = ({ const Value t4619 = r_9490; ({ const Value t4620[] = {Value(9.0), Value(15.0)}; invoke(t4619, NM(431), SITE(2904), t4620, uint32_t(2)); }); }); (num(t4621) * G.KM_659); })); }))) {
{
double at15_9734 = 0.0; double low9_9735 = 1.0;
if (!equal(get(land_9422->v, NM(458), SITE(2906)), Value(false))) {
{ double q2_9736 = 0.0;
for (; (q2_9736 < 17.0); (q2_9736 = (q2_9736 + 1.0))) {
{
double y_9737 = ({ double t4630 = x2_9733; (t4630 + (({ double t4629 = (truthy(double(i32(q2_9736) & i32(1.0))) ? 1.0 : (-1.0)); (t4629 * double(i32((q2_9736 + 1.0)) >> (u32(1.0) & 31))); }) * 110.0)); });
if ((((y_9737 < 1500.0) || (y_9737 > (num(L3_9492) - 1500.0))) || equal(({ Value t4632; t4632 = ({ const Value t4633 = land_9422->v; const Value t4634 = get(t4633, NM(419), SITE(2907)); if (t4634.none()) goto L4631; ({ const Value t4635[] = {out10_9495, Value(y_9737)}; call(t4634, t4633, t4635, uint32_t(2)); }); }); L4631: t4632; }), Value(false)))) {
continue;
}
double v_9738 = num(({ Value t4640 = ({ const Value t4636 = global(NM(14), SITE(2908)); ({ Arr* t4637 = array(1); spread(t4637, ({ const Value t4638 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t4639[] = {Value(function(w347, "", 1, {high4_9519, Value(y_9737), humps_9517, Value(m3_9508), X_9506, E2_9514, H6_9512, G16_9513}, 2))}; invoke(t4638, NM(16), SITE(2909), t4639, uint32_t(1)); }); })); const Value t4637r = invoke(t4636, NM(288), SITE(2910), t4637->a, uint32_t(t4637->n)); keep(t4637); t4637r; }); }); add(t4640, Value((q2_9736 * 0.0004))); }));
if (((v_9738 < low9_9735) && !truthy(({ const Value t4641 = taken_9531; ({ const Value t4642[] = {Value(function(w348, "", 1, {Value(y_9737)}, 2))}; invoke(t4641, NM(55), SITE(2911), t4642, uint32_t(1)); }); })))) {
{
(void)(low9_9735 = v_9738);
(void)(at15_9734 = y_9737);
}
}
}
} }
}
if (truthy(({ const Value t4644 = ({ const double t4643 = at15_9734; !truthy(t4643) ? Value(t4643) : Value((low9_9735 < 0.06)); }); !truthy(t4644) ? t4644 : Value(f321(Value(at15_9734), Value(200.0), 200.0, L3_9492, taken_9531)); }))) {
(void)({ double t4646 = at15_9734; f323(TX(41), Value(t4646), made(SHAPE(55), {f367(r_9490, get(c2_9488, NM(89), SITE(2912)), NAMES13_9425), Value(std::floor((num(({ const Value t4645[] = {seed2_9420->v, Value(77.0), Value(Jround(at15_9734))}; call(G.hash_224, undefined, t4645, uint32_t(3)); })) * 1000000.0)))}), c2_9488, items_9530); });
}
}
} }
if (truthy(get(R3_9489, NM(459), SITE(2913)))) {
{ double q2_9741 = 0.0;
for (; (q2_9741 < 2.0); (q2_9741 = (q2_9741 + 1.0))) {
{
Value x2_9742 = ({ const Value t4648 = r_9490; ({ const Value t4649[] = {Value(3000.0), Value((num(L3_9492) - 2500.0))}; invoke(t4648, NM(431), SITE(2914), t4649, uint32_t(2)); }); });
if (f321(x2_9742, Value(100.0), 150.0, L3_9492, taken_9531)) {
(void)f323(TX(176), x2_9742, made(SHAPE(49), {f367(r_9490, get(c2_9488, NM(89), SITE(2915)), NAMES13_9425)}), c2_9488, items_9530);
}
}
} }
}
(void)({ const Value t4650 = Value(array()); set(out10_9495, NM(408), t4650, SITE(2916)); t4650; });
{ double x2_9743 = ({ Value t4654 = ({ const Value t4652 = r_9490; ({ const Value t4653[] = {Value(1.0), Value(9.0)}; invoke(t4652, NM(431), SITE(2917), t4653, uint32_t(2)); }); }); (num(t4654) * G.KM_659); });
for (; ({ double t4655 = x2_9743; (t4655 < (num(L3_9492) - 3000.0)); }); ) {
{
double len2_9744 = ({ Value t4658 = ({ const Value t4656 = r_9490; ({ const Value t4657[] = {Value(3.0), Value(11.0)}; invoke(t4656, NM(431), SITE(2918), t4657, uint32_t(2)); }); }); (num(t4658) * G.KM_659); });
(void)({ const Value t4659 = get(out10_9495, NM(408), SITE(2919)); ({ const Value t4660[] = {made(SHAPE(56), {Value(x2_9743), Value(({ double t4661 = (num(L3_9492) - 500.0); Jmin(t4661, (x2_9743 + len2_9744)); })), ({ const bool t4664 = !!truthy(get(R3_9489, NM(461), SITE(2920))); t4664 ? Value(t4664) : ({ const Value t4662 = r_9490; ({ const Value t4663[] = {Value(0.3)}; invoke(t4662, NM(430), SITE(2921), t4663, uint32_t(1)); }); }); })})}; invoke(t4659, NM(2), SITE(2922), t4660, uint32_t(1)); }); });
(void)(x2_9743 = ({ double t4668 = x2_9743; (t4668 + (len2_9744 + ({ Value t4667 = ({ const Value t4665 = r_9490; ({ const Value t4666[] = {Value(4.0), Value(16.0)}; invoke(t4665, NM(431), SITE(2923), t4666, uint32_t(2)); }); }); (num(t4667) * G.KM_659); }))); }));
}
} }
if (truthy(({ const Value t4670 = ({ const Value t4669 = get(R3_9489, NM(417), SITE(2924)); truthy(t4669) ? t4669 : get(R3_9489, NM(99), SITE(2925)); }); truthy(t4670) ? t4670 : get(R3_9489, NM(462), SITE(2926)); }))) {
(void)({ const double t4671 = 0.0; set(get(out10_9495, NM(408), SITE(2927)), NM(54), Value(t4671), SITE(2928)); t4671; });
}
(void)({ const Value t4672 = Value(array()); set(out10_9495, NM(463), t4672, SITE(2929)); t4672; });
{ double x2_9745 = 0.0;
for (; less(Value(x2_9745), L3_9492, 0); (void)(x2_9745 = ({ double t4676 = x2_9745; (t4676 + ({ Value t4675 = ({ const Value t4673 = r_9490; ({ const Value t4674[] = {Value(3.0), Value(12.0)}; invoke(t4673, NM(431), SITE(2930), t4674, uint32_t(2)); }); }); (num(t4675) * G.KM_659); })); }))) {
(void)({ const Value t4678 = get(out10_9495, NM(463), SITE(2931)); ({ const Value t4679[] = {({ Obj* t4680 = object(2); t4680->put(NM(7), Value(x2_9745)); copyInto(t4680, ({ const Value t4681 = r_9490; ({ const Value t4682[] = {(equal(get(out10_9495, NM(413), SITE(2934)), TX(174)) ? listed({G.ASPHALT_663, G.ASPHALT_663, G.CONCRETE_664}) : (truthy(get(R3_9489, NM(465), SITE(2933))) ? listed({G.WORN_665, G.BROKEN_666, G.BROKEN_666}) : (truthy(get(R3_9489, NM(464), SITE(2932))) ? listed({G.ASPHALT_663, G.WORN_665, G.WORN_665}) : listed({G.ASPHALT_663, G.ASPHALT_663, G.WORN_665}))))}; invoke(t4681, NM(302), SITE(2935), t4682, uint32_t(1)); }); })); Value{t4680}; })}; invoke(t4678, NM(2), SITE(2936), t4679, uint32_t(1)); }); });
} }
if (truthy(get(R3_9489, NM(466), SITE(2937)))) {
(void)({ const Value t4683 = get(out10_9495, NM(463), SITE(2938)); ({ const Value t4684[] = {Value(function(w349, "", 2, {r_9490, R3_9489}, 2))}; invoke(t4683, NM(21), SITE(2939), t4684, uint32_t(1)); }); });
}
(void)({ const Value t4687 = ({ Value t4685 = get(out10_9495, NM(463), SITE(2940)); Value t4686 = get(out10_9495, NM(413), SITE(2941)); f15(t4685, land_9422->v, R3_9489, t4686, seed2_9420->v, id_9487, L3_9492, items_9530); }); set(out10_9495, NM(463), t4687, SITE(2942)); t4687; });
for (Walk t4688(get(out10_9495, NM(463), SITE(2943))); t4688.next();) { Value q2_9748 = t4688.now();
if (less(get(q2_9748, NM(7), SITE(2944)), Value(0.0), 1)) {
(void)({ const double t4691 = ({ double t4690 = (Jround((num(({ Value t4689 = get(c2_9488, NM(98), SITE(2945)); add(t4689, get(q2_9748, NM(7), SITE(2946))); })) / 10.0)) * 10.0); (t4690 - num(get(c2_9488, NM(98), SITE(2947)))); }); set(q2_9748, NM(7), Value(t4691), SITE(2948)); t4691; });
}
}
(void)({ const Value t4693 = ({ Value t4692 = get(out10_9495, NM(413), SITE(2949)); f9(land_9422->v, R3_9489, t4692, seed2_9420->v, id_9487, L3_9492, items_9530); }); set(out10_9495, NM(467), t4693, SITE(2950)); t4693; });
if (truthy(get(R3_9489, NM(72), SITE(2951)))) {
(void)f359(out10_9495, put6_9533, seed2_9420);
}
Value tunnels_9541 = ({ const Value t4694 = items_9530; ({ const Value t4695[] = {Value(function(w350, "", 1, {}, 2))}; invoke(t4694, NM(52), SITE(2952), t4695, uint32_t(1)); }); }); Value base10_9542 = (equal(get(out10_9495, NM(413), SITE(2966)), TX(174)) ? ({ const Value t4702 = ({ Value t4697; t4697 = ({ const Value t4698 = get(land_9422->v, NM(468), SITE(2953)); if (t4698.none()) goto L4696; get(t4698, NM(469), SITE(2954)); }); L4696: t4697; }); !t4702.none() ? t4702 : Value((truthy(({ const Value t4701 = ({ const Value t4699 = r_9490; ({ const Value t4700[] = {Value((truthy(get(R3_9489, NM(371), SITE(2956))) ? 0.6 : 0.35))}; invoke(t4699, NM(430), SITE(2957), t4700, uint32_t(1)); }); }); !truthy(t4701) ? t4701 : get(land_9422->v, NM(470), SITE(2958)); })) ? 0.0 : (truthy(get(R3_9489, NM(371), SITE(2955))) ? 130.0 : 120.0))); }) : (equal(get(out10_9495, NM(413), SITE(2965)), TX(52)) ? ({ const Value t4706 = ({ Value t4704; t4704 = ({ const Value t4705 = get(land_9422->v, NM(468), SITE(2959)); if (t4705.none()) goto L4703; get(t4705, NM(99), SITE(2960)); }); L4703: t4704; }); !t4706.none() ? t4706 : Value(50.0); }) : ({ const Value t4711 = get(R3_9489, NM(468), SITE(2961)); !t4711.none() ? t4711 : (equal(get(out10_9495, NM(413), SITE(2964)), TX(175)) ? Value(80.0) : ({ const Value t4710 = ({ Value t4708; t4708 = ({ const Value t4709 = get(land_9422->v, NM(468), SITE(2962)); if (t4709.none()) goto L4707; get(t4709, NM(471), SITE(2963)); }); L4707: t4708; }); !t4710.none() ? t4710 : Value(100.0); })); })));
Value zones_9543 = listed({listed({Value(0.0), base10_9542})});
for (Walk t4712(arcs_9520); t4712.next();) { Value o_9753 = t4712.now();
if (truthy(({ const bool t4713 = less(get(o_9753, NM(435), SITE(2967)), Value(900.0), 0); !t4713 ? Value(t4713) : base10_9542; }))) {
{
double v_9754 = (std::floor(((std::sqrt(((9.81 * 0.3) * num(get(o_9753, NM(435), SITE(2968))))) * 3.6) / 10.0)) * 10.0);
if (less(Value(v_9754), base10_9542, 0)) {
(void)({ double t4715 = (num(get(o_9753, NM(7), SITE(2969))) - 120.0); f351(Value(t4715), ({ Value t4714 = get(o_9753, NM(7), SITE(2970)); add(t4714, get(o_9753, NM(58), SITE(2971))); }), Jmax(30.0, v_9754), zones_9543); });
}
}
}
}
for (Walk t4716(tunnels_9541); t4716.next();) { Value t_9755 = t4716.now();
(void)({ double t4718 = (num(get(t_9755, NM(7), SITE(2972))) - 250.0); Value t4719 = ({ Value t4717 = get(t_9755, NM(7), SITE(2973)); add(t4717, get(t_9755, NM(58), SITE(2974))); }); f351(Value(t4718), t4719, (equal(get(out10_9495, NM(413), SITE(2975)), TX(174)) ? 100.0 : 70.0), zones_9543); });
}
(void)({ const Value t4720 = get(out10_9495, NM(463), SITE(2976)); ({ const Value t4721[] = {Value(function(w352, "", 2, {out10_9495, L3_9492, zones_9543}, 2))}; invoke(t4720, NM(21), SITE(2977), t4721, uint32_t(1)); }); });
if (equal(get(out10_9495, NM(413), SITE(2978)), TX(52))) {
{
(void)f351(Value(0.0), Value(600.0), 70.0, zones_9543);
(void)f351(Value((num(L3_9492) - 600.0)), L3_9492, 70.0, zones_9543);
}
}
Value cuts2_9545 = ({ const Value t4722 = zones_9543; ({ const Value t4723[] = {Value(1.0)}; invoke(t4722, NM(211), SITE(2979), t4723, uint32_t(1)); }); }); Value marks5_9546 = ({ const Value t4731 = ({ const Value t4729 = ({ Arr* t4724 = array(1); spread(t4724, ({ const Value t4725[] = {({ Arr* t4726 = array(2); t4726->push(Value(0.0)); spread(t4726, ({ const Value t4727 = cuts2_9545; ({ const Value t4728[] = {Value(function(w353, "", 1, {}, 2))}; invoke(t4727, NM(472), SITE(2980), t4728, uint32_t(1)); }); })); Value{t4726}; })}; construct(global(NM(454), SITE(2981)), t4725, uint32_t(1)); })); Value{t4724}; }); ({ const Value t4730[] = {Value(function(w354, "", 2, {}, 2))}; invoke(t4729, NM(67), SITE(2982), t4730, uint32_t(1)); }); }); ({ const Value t4732[] = {Value(function(w355, "", 1, {L3_9492}, 2))}; invoke(t4731, NM(52), SITE(2983), t4732, uint32_t(1)); }); }); Value lim22_9547 = ({ const Value t4733 = marks5_9546; ({ const Value t4734[] = {Value(function(w356, "", 1, {base10_9542, cuts2_9545}, 2))}; invoke(t4733, NM(16), SITE(2984), t4734, uint32_t(1)); }); });
(void)({ const Value t4735 = Value(array()); set(out10_9495, NM(473), t4735, SITE(2985)); t4735; });
{ double i_9767 = 0.0;
for (; ({ double t4737 = i_9767; less(Value(t4737), lengthOf(marks5_9546, SITE(2986)), 0); }); (i_9767 = (i_9767 + 1.0))) {
{
Value l_9768 = ({ const Value t4738 = get(out10_9495, NM(473), SITE(2987)); ({ const Value t4739[] = {Value((-1.0))}; invoke(t4738, NM(53), SITE(2988), t4739, uint32_t(1)); }); });
if (truthy(({ const Value t4749 = l_9768; !truthy(t4749) ? t4749 : ({ const bool t4748 = ({ Value t4740 = get(l_9768, NM(167), SITE(2989)); equal(t4740, element(lim22_9547, i_9767)); }); t4748 ? Value(t4748) : ({ const Value t4747 = ({ const Value t4745 = ({ const bool t4742 = (({ Value t4741 = element(lim22_9547, i_9767); less(t4741, get(l_9768, NM(167), SITE(2990)), 1); }) || !truthy(element(lim22_9547, i_9767))); !t4742 ? Value(t4742) : get(l_9768, NM(167), SITE(2991)); }); !truthy(t4745) ? t4745 : Value((({ Value t4744 = ({ const Value t4743 = element(marks5_9546, (i_9767 + 1.0)); !t4743.none() ? t4743 : L3_9492; }); (num(t4744) - num(element(marks5_9546, i_9767))); }) < 400.0)); }); !truthy(t4747) ? t4747 : Value(({ double t4746 = (i_9767 + 1.0); less(Value(t4746), lengthOf(marks5_9546, SITE(2992)), 0); })); }); }); }))) {
continue;
}
(void)({ const Value t4750 = get(out10_9495, NM(473), SITE(2993)); ({ const Value t4751[] = {made(SHAPE(57), {element(marks5_9546, i_9767), element(lim22_9547, i_9767)})}; invoke(t4750, NM(2), SITE(2994), t4751, uint32_t(1)); }); });
}
} }
(void)({ const Value t4752 = get(out10_9495, NM(473), SITE(2995)); ({ const Value t4753[] = {Value(function(w357, "", 2, {c2_9488, put6_9533, items_9530, Value(reinterpret_cast<uint64_t>(journeys9_9430), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9424), 0), Value(reinterpret_cast<uint64_t>(seed2_9420), 0)}, 2))}; invoke(t4752, NM(21), SITE(2996), t4753, uint32_t(1)); }); });
(void)({ const Value t4754 = items_9530; ({ const Value t4755[] = {Value(function(w358, "", 2, {}, 2))}; invoke(t4754, NM(67), SITE(2997), t4755, uint32_t(1)); }); });
return out10_9495;
}
Value w304(const Call& c) { (void)c; Box* REG_9423 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* NAMES13_9425 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* land_9422 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* N8_9438 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* levels_9431 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* wished_9444 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* owners_9447 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f304(c[0], REG_9423, seed2_9420, NAMES13_9425, land_9422, N8_9438, journeys9_9430, JOURNEYS_9424, levels_9431, wished_9444, owners_9447)); }
// function 19535
Value w431(const Call& c) { (void)c;     Value R3_10002 = c[0]; 
return get(R3_10002, NM(273), SITE(3387));
}
// q2 19638
double f449(Value a2_10081) { Globals& G = *now_; 
return ({ double t5342 = Jmod(num(a2_10081), 360.0); (t5342 * G.RAD2_658); });
}
// bust 19876
Value f460(Value c2_10195, Value T4_10196, Value x_10197, Value y_10198, Value id_10199, Value look7_10200, Value o_10201) { Globals& G = *now_; if (missing(o_10201)) o_10201 = Value(object()); 
Value sk_10202 = ({ Value t5572 = G.SKIN3_691; element(t5572, ({ const Value t5570[] = {({ const Value t5571 = element(G.LOOK2_698, look7_10200); truthy(t5571) ? t5571 : get(G.LOOK2_698, NM(536), SITE(3569)); }), id_10199, Value(1.0)}; call(G.of_690, undefined, t5570, uint32_t(3)); })); }); Value k_10203 = ({ const Value t5573 = get(o_10201, NM(135), SITE(3570)); truthy(t5573) ? t5573 : Value(1.0); });
if (truthy(get(o_10201, NM(537), SITE(3571)))) {
{
(void)({ const Value t5576 = ({ const Value t5574[] = {({ const Value t5575[] = {G.SHIRT_693, id_10199, Value(2.0)}; call(G.of_690, undefined, t5575, uint32_t(3)); })}; call(T4_10196, undefined, t5574, uint32_t(1)); }); set(c2_10195, NM(25), t5576, SITE(3572)); t5576; });
(void)({ const Value t5577 = c2_10195; invoke(t5577, NM(159), SITE(3573), nullptr, uint32_t(0)); });
(void)({ const Value t5578 = c2_10195; ({ const Value t5579[] = {Value((num(x_10197) - 0.36)), Value((num(y_10198) - 0.75))}; invoke(t5578, NM(166), SITE(3574), t5579, uint32_t(2)); }); });
(void)({ const Value t5580 = c2_10195; ({ const Value t5581[] = {Value((num(x_10197) - 0.36)), Value((num(y_10198) - 0.16)), Value((num(x_10197) - 0.2)), Value((num(y_10198) - 0.12)), x_10197, Value((num(y_10198) - 0.1))}; invoke(t5580, NM(213), SITE(3575), t5581, uint32_t(6)); }); });
(void)({ const Value t5582 = c2_10195; ({ const Value t5583[] = {add(x_10197, Value(0.2)), Value((num(y_10198) - 0.12)), add(x_10197, Value(0.34)), Value((num(y_10198) - 0.2)), add(x_10197, Value(0.36)), Value((num(y_10198) - 0.75))}; invoke(t5582, NM(213), SITE(3576), t5583, uint32_t(6)); }); });
(void)({ const Value t5584 = c2_10195; invoke(t5584, NM(161), SITE(3577), nullptr, uint32_t(0)); });
(void)({ const Value t5586 = ({ const Value t5585[] = {sk_10202}; call(T4_10196, undefined, t5585, uint32_t(1)); }); set(c2_10195, NM(25), t5586, SITE(3578)); t5586; });
(void)({ const Value t5587 = c2_10195; invoke(t5587, NM(159), SITE(3579), nullptr, uint32_t(0)); });
(void)({ const Value t5588 = c2_10195; ({ const Value t5589[] = {x_10197, add(y_10198, Value(0.06)), Value(0.15), Value(0.15), Value(0.0), Value(0.0), Value(G.TAU12_683)}; invoke(t5588, NM(160), SITE(3580), t5589, uint32_t(7)); }); });
(void)({ const Value t5590 = c2_10195; invoke(t5590, NM(161), SITE(3581), nullptr, uint32_t(0)); });
(void)({ const Value t5592 = ({ const Value t5591[] = {TX(234)}; call(T4_10196, undefined, t5591, uint32_t(1)); }); set(c2_10195, NM(25), t5592, SITE(3582)); t5592; });
(void)({ const Value t5593 = c2_10195; const Value t5595 = get(t5593, NM(45), SITE(3583)); const double t5596 = (num(t5595) * 2.0); set(t5593, NM(45), Value(t5596), SITE(3584)); t5596; });
(void)({ const Value t5597 = c2_10195; invoke(t5597, NM(159), SITE(3585), nullptr, uint32_t(0)); });
(void)({ const Value t5598 = c2_10195; ({ const Value t5599[] = {Value((num(x_10197) - 0.03)), add(y_10198, Value(0.12)), Value(0.155), Value(0.11), Value(0.0), Value(0.0), Value(G.TAU12_683)}; invoke(t5598, NM(160), SITE(3586), t5599, uint32_t(7)); }); });
(void)({ const Value t5600 = c2_10195; invoke(t5600, NM(161), SITE(3587), nullptr, uint32_t(0)); });
(void)({ const Value t5601 = c2_10195; const Value t5603 = get(t5601, NM(45), SITE(3588)); const double t5604 = (num(t5603) / 2.0); set(t5601, NM(45), Value(t5604), SITE(3589)); t5604; });
return undefined;
}
}
if (equal(get(o_10201, NM(538), SITE(3590)), Value(2.0))) {
{
(void)({ const Value t5606 = ({ const Value t5605[] = {TX(222)}; call(T4_10196, undefined, t5605, uint32_t(1)); }); set(c2_10195, NM(25), t5606, SITE(3591)); t5606; });
(void)({ const Value t5607 = c2_10195; ({ const Value t5608[] = {Value((num(x_10197) - 0.3)), Value((num(y_10198) - 0.75)), Value(0.1), Value(0.52)}; invoke(t5607, NM(44), SITE(3592), t5608, uint32_t(4)); }); });
}
} else {
if (!equal(get(o_10201, NM(538), SITE(3593)), Value(0.0))) {
{
(void)({ const Value t5610 = ({ const Value t5609[] = {TX(235)}; call(T4_10196, undefined, t5609, uint32_t(1)); }); set(c2_10195, NM(25), t5610, SITE(3594)); t5610; });
(void)({ const Value t5611 = c2_10195; invoke(t5611, NM(159), SITE(3595), nullptr, uint32_t(0)); });
(void)({ const Value t5612 = c2_10195; ({ const Value t5613[] = {Value((num(x_10197) - 0.34)), Value((num(y_10198) - 0.75))}; invoke(t5612, NM(166), SITE(3596), t5613, uint32_t(2)); }); });
(void)({ const Value t5614 = c2_10195; ({ const Value t5615[] = {Value((num(x_10197) - 0.36)), Value((num(y_10198) - 0.12))}; invoke(t5614, NM(165), SITE(3597), t5615, uint32_t(2)); }); });
(void)({ const Value t5616 = c2_10195; ({ const Value t5617[] = {Value((num(x_10197) - 0.36)), add(y_10198, Value(0.0)), Value((num(x_10197) - 0.26)), y_10198}; invoke(t5616, NM(212), SITE(3598), t5617, uint32_t(4)); }); });
(void)({ const Value t5618 = c2_10195; ({ const Value t5619[] = {Value((num(x_10197) - 0.16)), Value((num(y_10198) - 0.75))}; invoke(t5618, NM(165), SITE(3599), t5619, uint32_t(2)); }); });
(void)({ const Value t5620 = c2_10195; invoke(t5620, NM(161), SITE(3600), nullptr, uint32_t(0)); });
(void)({ const Value t5621 = c2_10195; invoke(t5621, NM(159), SITE(3601), nullptr, uint32_t(0)); });
(void)({ const Value t5622 = c2_10195; ({ const Value t5623[] = {Value((num(x_10197) - 0.25)), add(y_10198, Value(0.1)), Value(0.06), Value(0.11), Value(0.1), Value(0.0), Value(G.TAU12_683)}; invoke(t5622, NM(160), SITE(3602), t5623, uint32_t(7)); }); });
(void)({ const Value t5624 = c2_10195; invoke(t5624, NM(161), SITE(3603), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t5628 = ({ const Value t5625[] = {({ const Value t5627 = get(o_10201, NM(130), SITE(3604)); truthy(t5627) ? t5627 : ({ const Value t5626[] = {G.SHIRT_693, id_10199, Value(2.0)}; call(G.of_690, undefined, t5626, uint32_t(3)); }); })}; call(T4_10196, undefined, t5625, uint32_t(1)); }); set(c2_10195, NM(25), t5628, SITE(3605)); t5628; });
(void)({ const Value t5629 = c2_10195; invoke(t5629, NM(159), SITE(3606), nullptr, uint32_t(0)); });
(void)({ const Value t5630 = c2_10195; ({ const Value t5631[] = {Value((num(x_10197) - (0.2 * num(k_10203)))), Value((num(y_10198) - 0.7))}; invoke(t5630, NM(166), SITE(3607), t5631, uint32_t(2)); }); });
(void)({ const Value t5632 = c2_10195; ({ const Value t5633[] = {Value((num(x_10197) - (0.24 * num(k_10203)))), Value((num(y_10198) - 0.14)), Value((num(x_10197) - 0.07)), Value((num(y_10198) - 0.1))}; invoke(t5632, NM(212), SITE(3608), t5633, uint32_t(4)); }); });
(void)({ const Value t5634 = c2_10195; ({ const Value t5635[] = {add(x_10197, Value(0.06)), Value((num(y_10198) - 0.1))}; invoke(t5634, NM(165), SITE(3609), t5635, uint32_t(2)); }); });
(void)({ const Value t5636 = c2_10195; ({ const Value t5637[] = {add(x_10197, Value((0.2 * num(k_10203)))), Value((num(y_10198) - 0.16)), add(x_10197, Value((0.18 * num(k_10203)))), Value((num(y_10198) - 0.7))}; invoke(t5636, NM(212), SITE(3610), t5637, uint32_t(4)); }); });
(void)({ const Value t5638 = c2_10195; invoke(t5638, NM(161), SITE(3611), nullptr, uint32_t(0)); });
if (truthy(get(o_10201, NM(539), SITE(3612)))) {
{
(void)({ const Value t5639 = get(c2_10195, NM(25), SITE(3613)); set(c2_10195, NM(158), t5639, SITE(3614)); t5639; });
(void)({ const double t5640 = 0.085; set(c2_10195, NM(162), Value(t5640), SITE(3615)); t5640; });
(void)({ const Value t5641 = TX(82); set(c2_10195, NM(157), t5641, SITE(3616)); t5641; });
(void)({ const Value t5642[] = {c2_10195, listed({listed({x_10197, Value((num(y_10198) - 0.2))}), listed({add(x_10197, Value(0.17)), Value((num(y_10198) - 0.44))}), listed({add(x_10197, Value(0.42)), Value((num(y_10198) - 0.34))})})}; call(G.line2_697, undefined, t5642, uint32_t(2)); });
(void)({ const Value t5643 = c2_10195; invoke(t5643, NM(163), SITE(3617), nullptr, uint32_t(0)); });
(void)({ const Value t5645 = ({ const Value t5644[] = {TX(236)}; call(T4_10196, undefined, t5644, uint32_t(1)); }); set(c2_10195, NM(158), t5645, SITE(3618)); t5645; });
(void)({ const double t5646 = 0.04; set(c2_10195, NM(162), Value(t5646), SITE(3619)); t5646; });
(void)({ const Value t5647[] = {c2_10195, listed({listed({add(x_10197, Value(0.36)), Value((num(y_10198) - 0.5))}), listed({add(x_10197, Value(0.5)), Value((num(y_10198) - 0.2))})})}; call(G.line2_697, undefined, t5647, uint32_t(2)); });
(void)({ const Value t5648 = c2_10195; invoke(t5648, NM(163), SITE(3620), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5650 = ({ const Value t5649[] = {sk_10202}; call(T4_10196, undefined, t5649, uint32_t(1)); }); set(c2_10195, NM(25), t5650, SITE(3621)); t5650; });
(void)({ const Value t5651 = c2_10195; invoke(t5651, NM(159), SITE(3622), nullptr, uint32_t(0)); });
(void)({ const Value t5652 = c2_10195; ({ const Value t5653[] = {Value((num(x_10197) - 0.055)), Value((num(y_10198) - 0.13)), Value(0.1), Value(0.12)}; invoke(t5652, NM(214), SITE(3623), t5653, uint32_t(4)); }); });
(void)({ const Value t5654 = c2_10195; ({ const Value t5655[] = {add(x_10197, Value(0.01)), add(y_10198, Value(0.1)), Value((0.1 * num(k_10203))), Value((0.125 * num(k_10203))), Value((-0.12)), Value(0.0), Value(G.TAU12_683)}; invoke(t5654, NM(160), SITE(3624), t5655, uint32_t(7)); }); });
(void)({ const Value t5656 = c2_10195; invoke(t5656, NM(161), SITE(3625), nullptr, uint32_t(0)); });
(void)({ const Value t5657 = c2_10195; invoke(t5657, NM(159), SITE(3626), nullptr, uint32_t(0)); });
(void)({ const Value t5658 = c2_10195; ({ const Value t5659[] = {add(x_10197, Value((0.1 * num(k_10203)))), add(y_10198, Value(0.085)), Value(0.022), Value(0.0), Value(G.TAU12_683)}; invoke(t5658, NM(175), SITE(3627), t5659, uint32_t(5)); }); });
(void)({ const Value t5660 = c2_10195; invoke(t5660, NM(161), SITE(3628), nullptr, uint32_t(0)); });
(void)({ const Value t5663 = ({ const Value t5661[] = {({ const Value t5662[] = {G.HAIR2_692, id_10199, Value(3.0)}; call(G.of_690, undefined, t5662, uint32_t(3)); })}; call(T4_10196, undefined, t5661, uint32_t(1)); }); set(c2_10195, NM(25), t5663, SITE(3629)); t5663; });
(void)({ const Value t5664 = c2_10195; invoke(t5664, NM(159), SITE(3630), nullptr, uint32_t(0)); });
bool long5_10204 = less(({ const Value t5665[] = {Value(double(i32(num(id_10199)) | i32(0.0))), Value(55.0)}; call(G.hash_224, undefined, t5665, uint32_t(2)); }), Value(0.35), 0);
(void)({ const Value t5666 = c2_10195; ({ const Value t5667[] = {x_10197, add(y_10198, Value(0.12)), Value((0.115 * num(k_10203))), Value(0.5), Value((M_PI * (long5_10204 ? 1.35 : 1.15)))}; invoke(t5666, NM(175), SITE(3631), t5667, uint32_t(5)); }); });
(void)({ const Value t5668 = c2_10195; ({ const Value t5669[] = {Value((num(x_10197) - 0.02)), add(y_10198, Value(0.09))}; invoke(t5668, NM(165), SITE(3632), t5669, uint32_t(2)); }); });
(void)({ const Value t5670 = c2_10195; invoke(t5670, NM(161), SITE(3633), nullptr, uint32_t(0)); });
if (long5_10204) {
{
(void)({ const Value t5671 = c2_10195; invoke(t5671, NM(159), SITE(3634), nullptr, uint32_t(0)); });
(void)({ const Value t5672 = c2_10195; ({ const Value t5673[] = {Value((num(x_10197) - 0.08)), Value((num(y_10198) - 0.02)), Value(0.055), Value(0.16), Value(0.0), Value(0.0), Value(G.TAU12_683)}; invoke(t5672, NM(160), SITE(3635), t5673, uint32_t(7)); }); });
(void)({ const Value t5674 = c2_10195; invoke(t5674, NM(161), SITE(3636), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 25218
Value w543(const Call& c) { (void)c;   const Value kit5_10843 = c.fn->held_()[0]; const Value o_10813 = c.fn->held_()[1]; const Value Lh_10852 = c.fn->held_()[2];   
return f554(kit5_10843, get(o_10813, NM(648), SITE(5051)), Lh_10852, true, undefined);
}
// pouch 25604
Value w562(const Call& c) { (void)c;   const Value area5_10980 = c.fn->held_()[0]; const Value x_10985 = c.fn->held_()[1]; const Value y_10986 = c.fn->held_()[2]; const Value it_10987 = c.fn->held_()[3]; const Value S37_10982 = c.fn->held_()[4]; const Value tint4_10977 = c.fn->held_()[5]; const Value c2_10974 = c.fn->held_()[6]; const Value w_10975 = c.fn->held_()[7]; const Value line8_10978 = c.fn->held_()[8];   
(void)({ const Value t7778[] = {listed({listed({Value((num(x_10985) - 0.05)), Value((num(y_10986) - 0.07))}), listed({add(x_10985, Value(0.07)), Value((num(y_10986) - 0.07))}), listed({add(x_10985, Value(0.055)), add(y_10986, Value(0.07))}), listed({add(x_10985, Value(0.025)), add(y_10986, Value(0.1))}), listed({Value((num(x_10985) - 0.005)), add(y_10986, Value(0.1))}), listed({Value((num(x_10985) - 0.035)), add(y_10986, Value(0.07))})}), it_10987}; call(area5_10980, undefined, t7778, uint32_t(2)); });
(void)({ Value t7779 = add(x_10985, Value(0.01)); f558(t7779, add(y_10986, Value(0.1)), S37_10982, tint4_10977, c2_10974, w_10975, line8_10978); });
return undefined;
}
// function 27581
Value w703(const Call& c) { (void)c;   const Value q2_11432 = c.fn->held_()[0];   
return get(q2_11432, NM(115), SITE(6772));
}
// function 29981
Value w789(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_12156 = c.fn->held_()[0]; const Value p_12161 = c.fn->held_()[1]; const Value T4_12151 = c.fn->held_()[2]; const Value css12_12158 = c.fn->held_()[3]; const Value I2_12173 = c.fn->held_()[4]; const Value n3_12163 = c.fn->held_()[5]; const Value r_12171 = c.fn->held_()[6]; const Value heap5_12199 = c.fn->held_()[7]; const Value c2_12157 = c.fn->held_()[8]; const Value G16_12170 = c.fn->held_()[9];   
Value V3_12285 = ({ const Value t12607[] = {get(G.IN_1049, NM(870), SITE(8060))}; call(box10_12156, undefined, t12607, uint32_t(1)); }); const Value t12608 = listOf(get(p_12161, NM(425), SITE(8061))); Value x_12286 = element(t12608, 0.0); Value e_12287 = element(t12608, 1.0); double w_12288 = (num(e_12287) - num(x_12286));
(void)({ const Value t12609 = V3_12285; ({ const Value t12610[] = {x_12286, Value(0.0), Value(w_12288), Value(1.32), f772(listed({Value(176.0), Value(170.0), Value(156.0)}), undefined, css12_12158, I2_12173, T4_12151, n3_12163)}; invoke(t12609, NM(214), SITE(8062), t12610, uint32_t(5)); }); });
(void)f785(V3_12285, add(x_12286, Value(0.03)), 0.1, (w_12288 - 0.06), 1.18, 3.0, Value(90.0), undefined, r_12171, heap5_12199);
(void)f782(MISSING, heap5_12199, c2_12157, G16_12170, css12_12158, I2_12173, T4_12151, n3_12163);
(void)({ const Value t12611 = V3_12285; ({ const Value t12612[] = {({ const Value t12613 = listed({Value(0.1), Value(0.49), Value(0.89)}); ({ const Value t12614[] = {Value(function(w790, "", 1, {x_12286, Value(w_12288)}, 2))}; invoke(t12613, NM(16), SITE(8063), t12614, uint32_t(1)); }); }), Value(0.7), Value(0.4)}; invoke(t12611, NM(246), SITE(8064), t12612, uint32_t(3)); }); });
(void)({ const Value t12615 = V3_12285; ({ const Value t12616[] = {Value((num(x_12286) - 0.04)), Value(1.32), Value((w_12288 + 0.08)), Value(0.06), f772(get(T4_12151, NM(867), SITE(8065)), undefined, css12_12158, I2_12173, T4_12151, n3_12163), Value(false)}; invoke(t12615, NM(214), SITE(8066), t12616, uint32_t(6)); }); });
return undefined;
}
// far7 30103
Value f798(Value X_12353, Value i_12329) { Globals& G = *now_; 
double d_12354 = std::fabs((num(X_12353) - num(get(i_12329, NM(77), SITE(8146)))));
return ({ const Value t12700[] = {Value(25.3), Value(Jmin(28.1, num(({ Value t12703 = ({ const Value t12701[] = {Value(d_12354), get(G.STOP_672, NM(854), SITE(8147))}; call(G.laneZ_1055, undefined, t12701, uint32_t(2)); }); add(t12703, ({ const Value t12702[] = {Value(d_12354)}; call(G.inner_1004, undefined, t12702, uint32_t(1)); })); })))), ({ const Value t12704[] = {Value(d_12354), Value(54.0), Value(74.0)}; call(G.ease_223, undefined, t12704, uint32_t(3)); })}; call(G.mix3_221, undefined, t12700, uint32_t(3)); });
}
Value w798(const Call& c) { (void)c; const Value i_12329 = c.fn->held_()[0]; return Value(f798(c[0], i_12329)); }
// slab2 30882
Value f845(Value xa_12600, Value xb_12601, Value za_12602, Value zb_12603, Value q2_12604, Value al_12605, Value X02_12573, Value X12_12574, Value c2_12566, Value css12_12568, Value PX_12571, Value PY_12572, Value world_12567) { Globals& G = *now_; if (missing(al_12605)) al_12605 = Value(1.0); 
if ((less(xb_12601, X02_12573, 0) || less(xa_12600, X12_12574, 1))) {
return undefined;
}
(void)({ const Value t13223 = c2_12566; invoke(t13223, NM(159), SITE(8511), nullptr, uint32_t(0)); });
(void)({ const Value t13224 = c2_12566; ({ Arr* t13225 = array(1); spread(t13225, f842(xa_12600, za_12602, PX_12571, PY_12572, world_12567)); const Value t13225r = invoke(t13224, NM(166), SITE(8512), t13225->a, uint32_t(t13225->n)); keep(t13225); t13225r; }); });
(void)({ const Value t13226 = c2_12566; ({ Arr* t13227 = array(1); spread(t13227, f842(xb_12601, za_12602, PX_12571, PY_12572, world_12567)); const Value t13227r = invoke(t13226, NM(165), SITE(8513), t13227->a, uint32_t(t13227->n)); keep(t13227); t13227r; }); });
(void)({ const Value t13228 = c2_12566; ({ Arr* t13229 = array(1); spread(t13229, f842(xb_12601, zb_12603, PX_12571, PY_12572, world_12567)); const Value t13229r = invoke(t13228, NM(165), SITE(8514), t13229->a, uint32_t(t13229->n)); keep(t13229); t13229r; }); });
(void)({ const Value t13230 = c2_12566; ({ Arr* t13231 = array(1); spread(t13231, f842(xa_12600, zb_12603, PX_12571, PY_12572, world_12567)); const Value t13231r = invoke(t13230, NM(165), SITE(8515), t13231->a, uint32_t(t13231->n)); keep(t13231); t13231r; }); });
(void)({ const Value t13232 = c2_12566; invoke(t13232, NM(164), SITE(8516), nullptr, uint32_t(0)); });
(void)({ const Value t13234 = ({ const Value t13233[] = {q2_12604, al_12605}; call(css12_12568, undefined, t13233, uint32_t(2)); }); set(c2_12566, NM(25), t13234, SITE(8517)); t13234; });
(void)({ const Value t13235[] = {Value(function(w846, "", 0, {c2_12566}, 2))}; call(G.plain_438, undefined, t13235, uint32_t(1)); });
return undefined;
}
Value w845(const Call& c) { (void)c; const Value X02_12573 = c.fn->held_()[0]; const Value X12_12574 = c.fn->held_()[1]; const Value c2_12566 = c.fn->held_()[2]; const Value css12_12568 = c.fn->held_()[3]; const Value PX_12571 = c.fn->held_()[4]; const Value PY_12572 = c.fn->held_()[5]; const Value world_12567 = c.fn->held_()[6]; return Value(f845(c[0], c[1], c[2], c[3], c[4], c[5], X02_12573, X12_12574, c2_12566, css12_12568, PX_12571, PY_12572, world_12567)); }
// function 31462
static Sleeper g902(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_12860 = c.fn->held_()[0]; const Value a2_12868 = c.fn->held_()[1]; const Value home2_12869 = c.fn->held_()[2];  
{ double i_12870 = 0.0;
for (; ({ double t14031 = i_12870; less(Value(t14031), ({ const Value t14029 = S37_12860; ({ const Value t14030[] = {Value(4.0), Value(6.0)}; invoke(t14029, NM(919), SITE(8909), t14030, uint32_t(2)); }); }), 0); }); (i_12870 = (i_12870 + 1.0))) {
{
(void)(co_await Each{({ const Value t14032 = S37_12860; ({ const Value t14033[] = {({ const Value t14034 = S37_12860; ({ const Value t14035[] = {Value(0.4), Value(2.6)}; invoke(t14034, NM(115), SITE(8910), t14035, uint32_t(2)); }); })}; invoke(t14032, NM(856), SITE(8911), t14033, uint32_t(1)); }); })});
Value n3_12871 = ({ const Value t14036 = S37_12860; ({ const Value t14037[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t14036, NM(919), SITE(8912), t14037, uint32_t(3)); }); });
{ double e_12872 = 0.0;
for (; less(Value(e_12872), n3_12871, 0); (e_12872 = (e_12872 + 1.0))) {
(void)(co_await Each{({ const Value t14039[] = {S37_12860, a2_12868, Value(({ double t14044 = (num(home2_12869) - 0.3); Jmax(t14044, ({ Value t14043 = add(home2_12869, Value(0.45)); Jmin(num(t14043), num(({ Value t14042 = get(a2_12868, NM(7), SITE(8913)); add(t14042, ({ const Value t14040 = S37_12860; ({ const Value t14041[] = {Value((-0.5)), Value(0.5)}; invoke(t14040, NM(115), SITE(8914), t14041, uint32_t(2)); }); })); }))); })); })), Value(0.0), ({ const Value t14045 = S37_12860; ({ const Value t14046[] = {Value(0.16), Value(0.42)}; invoke(t14045, NM(115), SITE(8915), t14046, uint32_t(2)); }); })}; call(G.hop_6054, undefined, t14039, uint32_t(5)); })});
} }
if (truthy(({ const Value t14047 = S37_12860; ({ const Value t14048[] = {Value(0.4)}; invoke(t14047, NM(221), SITE(8916), t14048, uint32_t(1)); }); }))) {
{
(void)({ const double t14049 = 1.0; set(a2_12868, NM(761), Value(t14049), SITE(8917)); t14049; });
(void)(co_await Each{({ const Value t14050 = S37_12860; ({ const Value t14051[] = {({ const Value t14052 = S37_12860; ({ const Value t14053[] = {Value(1.0), Value(2.0)}; invoke(t14052, NM(115), SITE(8918), t14053, uint32_t(2)); }); })}; invoke(t14050, NM(856), SITE(8919), t14051, uint32_t(1)); }); })});
(void)({ const double t14054 = 0.0; set(a2_12868, NM(761), Value(t14054), SITE(8920)); t14054; });
}
}
if (truthy(({ const Value t14055 = S37_12860; ({ const Value t14056[] = {Value(0.35)}; invoke(t14055, NM(221), SITE(8921), t14056, uint32_t(1)); }); }))) {
(void)({ const Value t14057 = S37_12860; ({ const Value t14058[] = {TX(696), Value((-24.0)), a2_12868, Value(0.0)}; invoke(t14057, NM(902), SITE(8922), t14058, uint32_t(4)); }); });
}
}
} }
co_return undefined;
}
Value w902(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g902(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31550
static Sleeper g914(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12894 = c[0]; 
Value a2_12895 = ({ const Value t14215 = S37_12894; ({ const Value t14216[] = {TX(672)}; invoke(t14215, NM(920), SITE(9022), t14216, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14217 = a2_12895; ({ const Value t14218[] = {get(S37_12894, NM(7), SITE(9023)), get(S37_12894, NM(108), SITE(9024))}; invoke(t14217, NM(918), SITE(9025), t14218, uint32_t(2)); }); })});
Value l_12896 = ({ const Value t14219 = S37_12894; ({ const Value t14220[] = {TX(937), get(S37_12894, NM(7), SITE(9026)), Value((num(get(S37_12894, NM(108), SITE(9027))) - 0.02)), made(SHAPE(189), {TX(938)})}; invoke(t14219, NM(927), SITE(9028), t14220, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t14221 = a2_12895; ({ const Value t14222[] = {TX(766), Value(2.0), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t14221, NM(922), SITE(9029), t14222, uint32_t(3)); }); })});
Value t_12897 = ({ const Value t14223 = S37_12894; ({ const Value t14224[] = {TX(939), add(get(S37_12894, NM(7), SITE(9030)), Value(0.3)), Value((num(get(S37_12894, NM(108), SITE(9031))) - 0.06)), made(SHAPE(190), {TX(940), Value(0.8), Value(0.28)})}; invoke(t14223, NM(927), SITE(9032), t14224, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t14225 = a2_12895; ({ const Value t14226[] = {TX(816), Value(1.6)}; invoke(t14225, NM(922), SITE(9033), t14226, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14227 = a2_12895; ({ const Value t14228[] = {Value((num(element(get(S37_12894, NM(322), SITE(9034)), 0.0)) - 1.0)), get(S37_12894, NM(108), SITE(9035))}; invoke(t14227, NM(918), SITE(9036), t14228, uint32_t(2)); }); })});
Value b_12898 = ({ const Value t14229 = S37_12894; ({ const Value t14230[] = {TX(671), TX(9)}; invoke(t14229, NM(920), SITE(9037), t14230, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14231 = b_12898; ({ const Value t14232[] = {add(get(S37_12894, NM(7), SITE(9038)), Value(1.0)), get(S37_12894, NM(108), SITE(9039))}; invoke(t14231, NM(918), SITE(9040), t14232, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14233 = b_12898; ({ const Value t14234[] = {TX(470), Value(2.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t14233, NM(922), SITE(9041), t14234, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14235 = b_12898; ({ const Value t14236[] = {TX(941), Value(3.0)}; invoke(t14235, NM(922), SITE(9042), t14236, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14237 = a2_12895; ({ const Value t14238[] = {Value((num(get(S37_12894, NM(7), SITE(9043))) - 1.2)), get(S37_12894, NM(108), SITE(9044))}; invoke(t14237, NM(918), SITE(9045), t14238, uint32_t(2)); }); })});
(void)({ const double t14239 = 1.0; set(a2_12895, NM(114), Value(t14239), SITE(9046)); t14239; });
(void)(co_await Each{({ const Value t14240 = S37_12894; ({ const Value t14241[] = {({ const Value t14242 = a2_12895; ({ const Value t14243[] = {TX(923), Value(3.0)}; invoke(t14242, NM(922), SITE(9047), t14243, uint32_t(2)); }); }), ({ const Value t14244 = b_12898; ({ const Value t14245[] = {TX(923), Value(3.0)}; invoke(t14244, NM(922), SITE(9048), t14245, uint32_t(2)); }); })}; invoke(t14240, NM(270), SITE(9049), t14241, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14246 = a2_12895; ({ const Value t14247[] = {TX(470), Value(2.0)}; invoke(t14246, NM(922), SITE(9050), t14247, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14248 = S37_12894; ({ const Value t14249[] = {({ const Value t14250 = b_12898; ({ const Value t14251[] = {Value(1.0)}; invoke(t14250, NM(924), SITE(9051), t14251, uint32_t(1)); }); }), ({ const Value t14252 = a2_12895; ({ const Value t14253[] = {TX(942), Value(12.0)}; invoke(t14252, NM(922), SITE(9052), t14253, uint32_t(2)); }); })}; invoke(t14248, NM(270), SITE(9053), t14249, uint32_t(2)); }); })});
(void)({ const bool t14255 = ({ const bool t14254 = true; set(t_12897, NM(928), Value(t14254), SITE(9054)); t14254; }); set(l_12896, NM(928), Value(t14255), SITE(9055)); t14255; });
(void)(co_await Each{({ const Value t14256 = a2_12895; ({ const Value t14257[] = {Value((-1.0))}; invoke(t14256, NM(924), SITE(9056), t14257, uint32_t(1)); }); })});
co_return undefined;
}
Value w914(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g914(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31660
Value w938(const Call& c) { (void)c;   const Value S37_12941 = c.fn->held_()[0];  Value a2_12944 = c[0]; Value i_12945 = c[1]; 
return ({ const Value t14476 = a2_12944; ({ const Value t14477[] = {add(get(S37_12941, NM(7), SITE(9196)), i_12945), get(S37_12941, NM(108), SITE(9197))}; invoke(t14476, NM(918), SITE(9198), t14477, uint32_t(2)); }); });
}
// function 31962
Value w988(const Call& c) { (void)c;     Value a2_13046 = c[0]; 
(void)({ const double t15111 = 1.0; set(a2_13046, NM(114), Value(t15111), SITE(9636)); t15111; });
(void)({ const Value t15112 = ({ 0.0; undefined; }); set(a2_13046, NM(57), t15112, SITE(9637)); t15112; });
(void)({ const Value t15113 = TX(866); set(a2_13046, NM(458), t15113, SITE(9638)); t15113; });
return undefined;
}
// function 32486
Value w1079(const Call& c) { (void)c;   const Value S37_13225 = c.fn->held_()[0];  Value a2_13234 = c[0]; 
return ({ const Value t16274 = a2_13234; ({ const Value t16275[] = {({ const Value t16276 = S37_13225; ({ const Value t16277[] = {Value((-1.0)), Value(1.0)}; invoke(t16276, NM(919), SITE(10436), t16277, uint32_t(2)); }); })}; invoke(t16274, NM(924), SITE(10437), t16275, uint32_t(1)); }); });
}
// function 32505
static Sleeper g1087(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13245 = c[0]; 
Value a2_13246 = ({ const Value t16347 = S37_13245; ({ const Value t16348[] = {({ const Value t16349 = S37_13245; ({ const Value t16350[] = {TX(672), made(SHAPE(213), {TX(1057), TX(1057), Value(1.0), Value(1.0), Value(6.0), TX(1058), Value(0.0), Value(0.0), Value(0.0), Value(0.8)})}; invoke(t16349, NM(909), SITE(10477), t16350, uint32_t(2)); }); }), TX(12)}; invoke(t16347, NM(920), SITE(10478), t16348, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16351 = a2_13246; ({ const Value t16352[] = {get(S37_13245, NM(7), SITE(10479)), get(S37_13245, NM(108), SITE(10480))}; invoke(t16351, NM(918), SITE(10481), t16352, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16353 = a2_13246; ({ const Value t16354[] = {TX(1059), Value(6.0)}; invoke(t16353, NM(922), SITE(10482), t16354, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16355 = a2_13246; ({ const Value t16356[] = {TX(908), Value(3.4)}; invoke(t16355, NM(922), SITE(10483), t16356, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16357 = a2_13246; ({ const Value t16358[] = {Value(1.0)}; invoke(t16357, NM(924), SITE(10484), t16358, uint32_t(1)); }); })});
co_return undefined;
}
Value w1087(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1087(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32558
static Sleeper g1092(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13258 = c[0]; 
const Value t16435 = listOf(({ const Value t16434[] = {S37_13258, TX(672), Value(2.0)}; call(G.group_1107, undefined, t16434, uint32_t(3)); })); Value a2_13259 = element(t16435, 0.0); Value b_13260 = element(t16435, 1.0);
(void)(co_await Each{({ const Value t16436 = S37_13258; ({ const Value t16437[] = {({ const Value t16438 = a2_13259; ({ const Value t16439[] = {add(get(S37_13258, NM(7), SITE(10536)), Value(0.5)), get(S37_13258, NM(108), SITE(10537)), made(SHAPE(181), {Value(0.8)})}; invoke(t16438, NM(918), SITE(10538), t16439, uint32_t(3)); }); }), ({ const Value t16440 = b_13260; ({ const Value t16441[] = {Value((num(get(S37_13258, NM(7), SITE(10539))) - 0.5)), get(S37_13258, NM(108), SITE(10540)), made(SHAPE(181), {Value(0.8)})}; invoke(t16440, NM(918), SITE(10541), t16441, uint32_t(3)); }); })}; invoke(t16436, NM(270), SITE(10542), t16437, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16442[] = {S37_13258, a2_13259, b_13260, Value(14.0)}; call(G.chat_6073, undefined, t16442, uint32_t(4)); })});
(void)(co_await Each{({ const Value t16443 = S37_13258; ({ const Value t16444[] = {({ const Value t16445 = a2_13259; ({ const Value t16446[] = {Value(1.0), made(SHAPE(181), {Value(0.8)})}; invoke(t16445, NM(924), SITE(10543), t16446, uint32_t(2)); }); }), ({ const Value t16447 = b_13260; ({ const Value t16448[] = {Value((-1.0)), made(SHAPE(181), {Value(0.8)})}; invoke(t16447, NM(924), SITE(10544), t16448, uint32_t(2)); }); })}; invoke(t16443, NM(270), SITE(10545), t16444, uint32_t(2)); }); })});
co_return undefined;
}
Value w1092(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1092(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32717
Value w1118(const Call& c) { (void)c;     Value q2_13310 = c[0]; 
return Value(({ const bool t16823 = true; set(q2_13310, NM(928), Value(t16823), SITE(10760)); t16823; }));
}
// function 33592
static Sleeper g1209(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13521 = c[0]; 
Value a2_13522 = ({ const Value t18653 = S37_13521; ({ const Value t18654[] = {({ Obj* t18655 = object(5); copyInto(t18655, ({ const Value t18656 = S37_13521; ({ const Value t18657[] = {TX(672)}; invoke(t18656, NM(909), SITE(12058), t18657, uint32_t(1)); }); })); t18655->put(NM(141), Value(1.0)); t18655->put(NM(276), Value(1.0)); t18655->put(NM(139), Value(1.0)); t18655->put(NM(667), Value(1.0)); Value{t18655}; }), TX(12)}; invoke(t18653, NM(920), SITE(12059), t18654, uint32_t(2)); }); }); Value g_13523 = ({ const Value t18658 = S37_13521; ({ const Value t18659[] = {TX(996), a2_13522, made(SHAPE(149), {Value(0.55)})}; invoke(t18658, NM(921), SITE(12060), t18659, uint32_t(3)); }); });
(void)({ const Value t18660 = TX(694); set(a2_13522, NM(57), t18660, SITE(12061)); t18660; });
(void)(co_await Each{({ const Value t18661 = a2_13522; ({ const Value t18662[] = {get(S37_13521, NM(7), SITE(12062)), get(S37_13521, NM(108), SITE(12063)), made(SHAPE(181), {Value(0.9)})}; invoke(t18661, NM(918), SITE(12064), t18662, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18663 = a2_13522; ({ const Value t18664[] = {TX(674), Value(4.0), made(SHAPE(104), {TX(694)})}; invoke(t18663, NM(922), SITE(12065), t18664, uint32_t(3)); }); })});
(void)({ const Value t18665 = S37_13521; ({ const Value t18666[] = {TX(936), Value((-10.0)), a2_13522}; invoke(t18665, NM(902), SITE(12066), t18666, uint32_t(3)); }); });
Value b_13524 = ({ const Value t18667 = S37_13521; ({ const Value t18668[] = {TX(684), TX(9)}; invoke(t18667, NM(920), SITE(12067), t18668, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18669 = b_13524; ({ const Value t18670[] = {add(get(S37_13521, NM(7), SITE(12068)), Value(2.4)), get(S37_13521, NM(108), SITE(12069))}; invoke(t18669, NM(918), SITE(12070), t18670, uint32_t(2)); }); })});
(void)({ const Value t18671 = S37_13521; ({ const Value t18672[] = {TX(986), Value((-12.0)), b_13524}; invoke(t18671, NM(902), SITE(12071), t18672, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18673 = S37_13521; ({ const Value t18674[] = {({ const Value t18675 = b_13524; ({ const Value t18676[] = {TX(926), Value(2.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t18675, NM(922), SITE(12072), t18676, uint32_t(3)); }); }), ({ const Value t18677 = a2_13522; ({ const Value t18678[] = {TX(959), Value(2.0)}; invoke(t18677, NM(922), SITE(12073), t18678, uint32_t(2)); }); })}; invoke(t18673, NM(270), SITE(12074), t18674, uint32_t(2)); }); })});
(void)({ const bool t18679 = true; set(g_13523, NM(923), Value(t18679), SITE(12075)); t18679; });
(void)(co_await Each{({ const Value t18680 = g_13523; ({ const Value t18681[] = {add(get(S37_13521, NM(7), SITE(12076)), Value(1.5)), Value((num(get(S37_13521, NM(108), SITE(12077))) - 0.1)), made(SHAPE(181), {Value(1.6)})}; invoke(t18680, NM(918), SITE(12078), t18681, uint32_t(3)); }); })});
(void)({ const Value t18682 = S37_13521; ({ const Value t18683[] = {({ const Value t18684 = b_13524; ({ const Value t18685[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t18684, NM(924), SITE(12079), t18685, uint32_t(2)); }); })}; invoke(t18682, NM(317), SITE(12080), t18683, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18686 = a2_13522; ({ const Value t18687[] = {TX(731), Value(2.4)}; invoke(t18686, NM(922), SITE(12081), t18687, uint32_t(2)); }); })});
(void)({ const Value t18688 = S37_13521; ({ const Value t18689[] = {TX(732), Value((-12.0)), a2_13522}; invoke(t18688, NM(902), SITE(12082), t18689, uint32_t(3)); }); });
(void)({ const bool t18690 = false; set(g_13523, NM(923), Value(t18690), SITE(12083)); t18690; });
if (({ Value t18691 = get(get(S37_13521, NM(929), SITE(12084)), NM(861), SITE(12085)); !equal(t18691, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t18692 = S37_13521; ({ const Value t18693[] = {({ const Value t18694 = Value(function(w1210, "", 0, {S37_13521}, 0)); call(t18694, undefined, nullptr, uint32_t(0)); })}; invoke(t18692, NM(317), SITE(12086), t18693, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18695 = a2_13522; ({ const Value t18696[] = {Value(14.0), made(SHAPE(240), {Value(false)})}; invoke(t18695, NM(360), SITE(12087), t18696, uint32_t(2)); }); })});
(void)({ const Value t18697 = TX(694); set(a2_13522, NM(57), t18697, SITE(12088)); t18697; });
}
}
(void)(co_await Each{({ const Value t18698 = a2_13522; ({ const Value t18699[] = {Value(1.0), made(SHAPE(181), {Value(1.0)})}; invoke(t18698, NM(924), SITE(12089), t18699, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18700 = S37_13521; ({ const Value t18701[] = {Value(12.0)}; invoke(t18700, NM(856), SITE(12090), t18701, uint32_t(1)); }); })});
co_return undefined;
}
Value w1209(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1209(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33963
Value w1250(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_13617 = c.fn->held_()[0]; const Value k_13620 = c.fn->held_()[1]; const Value T4_13619 = c.fn->held_()[2];  Value i_13622 = c[0]; 
return ({ const Value t19321 = S37_13617; ({ const Value t19322[] = {k_13620, null, made(SHAPE(185), {({ Value t19323 = add(get(T4_13619, NM(7), SITE(12490)), Value(2.4)); add(t19323, Value((num(i_13622) * 0.5))); }), Value(({ double t19324 = (G.TZ_1082 - 0.5); (t19324 + (num(i_13622) * 0.12)); })), Value((equal(k_13620, TX(997)) ? 0.8 : 0.85))})}; invoke(t19321, NM(921), SITE(12491), t19322, uint32_t(3)); }); });
}
// function 34105
Value w1268(const Call& c) { Globals& G = *now_; (void)c;     Value a2_13670 = c[0]; Value i_13671 = c[1]; 
return ({ const Value t19612 = a2_13670; ({ const Value t19613[] = {Value(({ double t19614 = G.BOARD_1086; (t19614 + (truthy(i_13671) ? 1.1 : (-0.9))); })), Value(24.7)}; invoke(t19612, NM(918), SITE(12673), t19613, uint32_t(2)); }); });
}
// function 34154
static Sleeper g1276(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13689 = c[0]; 
Value l_13690 = ({ const Value t19737 = listed({Value((-1.4)), Value(0.0), Value(1.4)}); ({ const Value t19738[] = {Value(function(w1277, "", 2, {S37_13689}, 2))}; invoke(t19737, NM(16), SITE(12749), t19738, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19739 = S37_13689; ({ Arr* t19740 = array(1); spread(t19740, ({ const Value t19741 = l_13690; ({ const Value t19742[] = {Value(function(w1278, "", 1, {S37_13689}, 2))}; invoke(t19741, NM(16), SITE(12750), t19742, uint32_t(1)); }); })); const Value t19740r = invoke(t19739, NM(270), SITE(12751), t19740->a, uint32_t(t19740->n)); keep(t19740); t19740r; }); })});
for (Walk t19743(listed({TX(730), TX(1040), TX(1054), ({ const Value t19744 = S37_13689; ({ const Value t19745[] = {TX(975), TX(510)}; invoke(t19744, NM(919), SITE(12752), t19745, uint32_t(2)); }); }), TX(730)})); t19743.next();) { Value p_13695 = t19743.now();
(void)(co_await Each{({ const Value t19746 = S37_13689; ({ Arr* t19747 = array(1); spread(t19747, ({ const Value t19748 = l_13690; ({ const Value t19749[] = {Value(function(w1279, "", 2, {p_13695}, 2))}; invoke(t19748, NM(16), SITE(12753), t19749, uint32_t(1)); }); })); const Value t19747r = invoke(t19746, NM(270), SITE(12754), t19747->a, uint32_t(t19747->n)); keep(t19747); t19747r; }); })});
}
(void)({ const Value t19750 = S37_13689; ({ const Value t19751[] = {TX(1034), Value((-23.0)), element(l_13690, 1.0)}; invoke(t19750, NM(902), SITE(12755), t19751, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19752 = S37_13689; ({ Arr* t19753 = array(1); spread(t19753, ({ const Value t19754 = l_13690; ({ const Value t19755[] = {Value(function(w1280, "", 1, {}, 2))}; invoke(t19754, NM(16), SITE(12756), t19755, uint32_t(1)); }); })); const Value t19753r = invoke(t19752, NM(270), SITE(12757), t19753->a, uint32_t(t19753->n)); keep(t19753); t19753r; }); })});
(void)(co_await Each{({ const Value t19756 = S37_13689; ({ Arr* t19757 = array(1); spread(t19757, ({ const Value t19758 = l_13690; ({ const Value t19759[] = {Value(function(w1281, "", 1, {}, 2))}; invoke(t19758, NM(16), SITE(12758), t19759, uint32_t(1)); }); })); const Value t19757r = invoke(t19756, NM(270), SITE(12759), t19757->a, uint32_t(t19757->n)); keep(t19757); t19757r; }); })});
co_return undefined;
}
Value w1276(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1276(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34288
static Sleeper g1299(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13743 = c[0]; 
Value a2_13744 = ({ const Value t20031 = S37_13743; ({ const Value t20032[] = {({ const Value t20033 = S37_13743; ({ const Value t20034[] = {TX(672), TX(718), TX(689)}; invoke(t20033, NM(919), SITE(12939), t20034, uint32_t(3)); }); }), TX(9)}; invoke(t20031, NM(920), SITE(12940), t20032, uint32_t(2)); }); });
(void)({ const Value t20035 = TX(151); set(a2_13744, NM(57), t20035, SITE(12941)); t20035; });
(void)(co_await Each{({ const Value t20036 = a2_13744; ({ const Value t20037[] = {get(S37_13743, NM(7), SITE(12942)), get(S37_13743, NM(108), SITE(12943))}; invoke(t20036, NM(918), SITE(12944), t20037, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20038 = a2_13744; ({ const Value t20039[] = {TX(180), Value(2.0)}; invoke(t20038, NM(922), SITE(12945), t20039, uint32_t(2)); }); })});
(void)({ const Value t20040 = ({ 0.0; undefined; }); set(a2_13744, NM(57), t20040, SITE(12946)); t20040; });
Value c2_13745 = ({ const Value t20041 = S37_13743; ({ const Value t20042[] = {TX(1006), get(S37_13743, NM(7), SITE(12947)), add(get(S37_13743, NM(108), SITE(12948)), Value(0.04))}; invoke(t20041, NM(927), SITE(12949), t20042, uint32_t(3)); }); }); Value g_13746 = ({ const Value t20043 = S37_13743; ({ const Value t20044[] = {TX(1227), add(get(S37_13743, NM(7), SITE(12950)), Value(1.0)), get(S37_13743, NM(108), SITE(12951))}; invoke(t20043, NM(927), SITE(12952), t20044, uint32_t(3)); }); }); Value k_13747 = ({ const Value t20045 = S37_13743; ({ const Value t20046[] = {TX(763), add(get(S37_13743, NM(7), SITE(12953)), Value(1.0)), Value((num(get(S37_13743, NM(108), SITE(12954))) - 0.04)), made(SHAPE(231), {Value(0.8), Value(0.16)})}; invoke(t20045, NM(927), SITE(12955), t20046, uint32_t(4)); }); });
(void)({ const double t20047 = 1.0; set(a2_13744, NM(114), Value(t20047), SITE(12956)); t20047; });
(void)({ const Value t20048 = TX(866); set(a2_13744, NM(458), t20048, SITE(12957)); t20048; });
{ double i_13748 = 0.0;
for (; ({ double t20052 = i_13748; less(Value(t20052), ({ const Value t20050 = S37_13743; ({ const Value t20051[] = {Value(5.0), Value(7.0)}; invoke(t20050, NM(919), SITE(12958), t20051, uint32_t(2)); }); }), 0); }); (i_13748 = (i_13748 + 1.0))) {
(void)(co_await Each{({ const Value t20053 = a2_13744; ({ const Value t20054[] = {({ const Value t20055 = S37_13743; ({ const Value t20056[] = {TX(866), TX(1166), TX(1009), TX(866)}; invoke(t20055, NM(919), SITE(12959), t20056, uint32_t(4)); }); }), ({ const Value t20057 = S37_13743; ({ const Value t20058[] = {Value(5.0), Value(10.0)}; invoke(t20057, NM(115), SITE(12960), t20058, uint32_t(2)); }); }), made(SHAPE(107), {({ const Value t20059 = S37_13743; ({ const Value t20060[] = {TX(623), ({ 0.0; undefined; }), TX(676)}; invoke(t20059, NM(919), SITE(12961), t20060, uint32_t(3)); }); }), TX(1167)})}; invoke(t20053, NM(922), SITE(12962), t20054, uint32_t(3)); }); })});
} }
(void)({ const double t20061 = 0.0; set(a2_13744, NM(458), Value(t20061), SITE(12963)); t20061; });
(void)({ const bool t20062 = true; set(k_13747, NM(928), Value(t20062), SITE(12964)); t20062; });
(void)(co_await Each{({ const Value t20063 = a2_13744; ({ const Value t20064[] = {TX(180), Value(3.0)}; invoke(t20063, NM(922), SITE(12965), t20064, uint32_t(2)); }); })});
(void)({ const bool t20066 = ({ const bool t20065 = true; set(g_13746, NM(928), Value(t20065), SITE(12966)); t20065; }); set(c2_13745, NM(928), Value(t20066), SITE(12967)); t20066; });
(void)(co_await Each{({ const Value t20067 = a2_13744; ({ const Value t20068[] = {Value(1.0)}; invoke(t20067, NM(924), SITE(12968), t20068, uint32_t(1)); }); })});
co_return undefined;
}
Value w1299(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1299(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34374
static Sleeper g1304(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13767 = c[0]; 
Value a2_13768 = ({ const Value t20225 = S37_13767; ({ const Value t20226[] = {({ const Value t20227 = S37_13767; ({ const Value t20228[] = {TX(672), TX(39)}; invoke(t20227, NM(919), SITE(13071), t20228, uint32_t(2)); }); }), TX(12)}; invoke(t20225, NM(920), SITE(13072), t20226, uint32_t(2)); }); }); Value b_13769 = ({ const Value t20229 = S37_13767; ({ const Value t20230[] = {TX(810), get(S37_13767, NM(7), SITE(13073)), get(S37_13767, NM(108), SITE(13074)), made(SHAPE(196), {Value(1.1)})}; invoke(t20229, NM(927), SITE(13075), t20230, uint32_t(4)); }); });
(void)({ const bool t20231 = true; set(b_13769, NM(952), Value(t20231), SITE(13076)); t20231; });
(void)({ const double t20232 = 0.8; set(a2_13768, NM(142), Value(t20232), SITE(13077)); t20232; });
(void)(co_await Each{({ const Value t20233 = a2_13768; ({ const Value t20234[] = {Value((num(get(S37_13767, NM(7), SITE(13078))) - 0.8)), get(S37_13767, NM(108), SITE(13079))}; invoke(t20233, NM(918), SITE(13080), t20234, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20235 = a2_13768; ({ const Value t20236[] = {TX(180), Value(2.0)}; invoke(t20235, NM(922), SITE(13081), t20236, uint32_t(2)); }); })});
(void)({ const bool t20237 = false; set(b_13769, NM(952), Value(t20237), SITE(13082)); t20237; });
(void)({ const Value t20238 = S37_13767; ({ const Value t20239[] = {TX(983), Value((-20.0)), b_13769}; invoke(t20238, NM(902), SITE(13083), t20239, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20240 = a2_13768; ({ const Value t20241[] = {TX(346), Value(3.0)}; invoke(t20240, NM(922), SITE(13084), t20241, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20242 = a2_13768; ({ const Value t20243[] = {get(S37_13767, NM(7), SITE(13085)), get(S37_13767, NM(108), SITE(13086))}; invoke(t20242, NM(918), SITE(13087), t20243, uint32_t(2)); }); })});
(void)({ const double t20245 = ({ const double t20244 = 1.0; set(a2_13768, NM(141), Value(t20244), SITE(13088)); t20244; }); set(a2_13768, NM(140), Value(t20245), SITE(13089)); t20245; });
(void)(co_await Each{({ const Value t20246 = a2_13768; ({ const Value t20247[] = {TX(629), ({ const Value t20248 = S37_13767; ({ const Value t20249[] = {Value(16.0), Value(28.0)}; invoke(t20248, NM(115), SITE(13090), t20249, uint32_t(2)); }); }), made(SHAPE(259), {Value(1.0)})}; invoke(t20246, NM(922), SITE(13091), t20247, uint32_t(3)); }); })});
(void)({ const Value t20250 = a2_13768; ({ const Value t20251[] = {TX(1207), Value((-20.0))}; invoke(t20250, NM(967), SITE(13092), t20251, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20252 = a2_13768; ({ const Value t20253[] = {TX(629), Value(8.0)}; invoke(t20252, NM(922), SITE(13093), t20253, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20254 = a2_13768; ({ const Value t20255[] = {TX(708), Value(1.4)}; invoke(t20254, NM(922), SITE(13094), t20255, uint32_t(2)); }); })});
(void)({ const bool t20256 = true; set(b_13769, NM(928), Value(t20256), SITE(13095)); t20256; });
(void)(co_await Each{({ const Value t20257 = a2_13768; ({ const Value t20258[] = {Value((-1.0))}; invoke(t20257, NM(924), SITE(13096), t20258, uint32_t(1)); }); })});
co_return undefined;
}
Value w1304(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1304(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34889
Value w1362(const Call& c) { Globals& G = *now_; (void)c;     Value a2_13951 = c[0]; 
return ({ const Value t21397 = a2_13951; ({ const Value t21398[] = {Value((-1.0)), G.slow2_1119}; invoke(t21397, NM(924), SITE(13816), t21398, uint32_t(2)); }); });
}
// function 35136
Value w1382(const Call& c) { (void)c;     Value q2_14026 = c[0]; 
return get(q2_14026, NM(860), SITE(14108));
}
// function 40091
Value w1523(const Call& c) { (void)c;   const Value f3_14659 = c.fn->held_()[0]; const Value x_14660 = c.fn->held_()[1]; const Value y_14661 = c.fn->held_()[2];  Value q2_14663 = c[0]; 
return Value(((((({ Value t24274 = get(q2_14663, NM(135), SITE(16023)); (num(t24274) * num(get(f3_14659, NM(135), SITE(16024)))); }) > 0.0) && ({ Value t24275 = get(q2_14663, NM(1025), SITE(16025)); equal(t24275, get(f3_14659, NM(1025), SITE(16026))); })) && (std::fabs((num(element(({ Value t24276 = get(q2_14663, NM(171), SITE(16027)); element(t24276, (num(lengthOf(get(q2_14663, NM(171), SITE(16028)), SITE(16029))) - 1.0)); }), 0.0)) - num(x_14660))) < 26.0)) && (std::fabs((num(element(({ Value t24277 = get(q2_14663, NM(171), SITE(16030)); element(t24277, (num(lengthOf(get(q2_14663, NM(171), SITE(16031)), SITE(16032))) - 1.0)); }), 1.0)) - num(y_14661))) < 5.0)));
}
// function 41706
Value w1559(const Call& c) { (void)c;   const double x02_15065 = num(c.fn->held_()[0]); const double x12_15066 = num(c.fn->held_()[1]); const double y02_15067 = num(c.fn->held_()[2]); const double y12_15068 = num(c.fn->held_()[3]);  const Value t25026 = listOf(c[0]); Value x_15086 = element(t25026, 0.0); Value y_15087 = element(t25026, 1.0); 
return Value((((less(x_15086, Value((x02_15065 - 7.0)), 1) && less(x_15086, Value((x12_15066 + 7.0)), 0)) && less(y_15087, Value((y02_15067 - 5.0)), 1)) && less(y_15087, Value((y12_15068 + 5.0)), 0)));
}
// f3 44168
Value f1571(double u_15184, double v_15185, Value x_15173, double c2_15180, double d_15181, Value y_15174) { 
return listed({Value((num(add(x_15173, Value((u_15184 * c2_15180)))) - (v_15185 * d_15181))), add(add(y_15174, Value((u_15184 * d_15181))), Value((v_15185 * c2_15180)))});
}
// grad 45508
Value f1675(Value S37_15850, Value R3_15851, Value ctx_15557, Value tone3_15575) { 
Value g_15852 = ({ const Value t27092 = ctx_15557; ({ const Value t27093[] = {Value(0.0), R3_15851, Value(0.0), Value((-num(R3_15851)))}; invoke(t27092, NM(265), SITE(17957), t27093, uint32_t(4)); }); });
(void)({ const Value t27094 = S37_15850; ({ const Value t27095[] = {Value(function(w1676, "", 2, {g_15852, S37_15850, tone3_15575}, 2))}; invoke(t27094, NM(21), SITE(17958), t27095, uint32_t(1)); }); });
return g_15852;
}
// function 45582
Value w1679(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_15840 = c.fn->held_()[0]; const double r_15837 = num(c.fn->held_()[1]); const Value base10_15585 = c.fn->held_()[2]; const Value ctx_15557 = c.fn->held_()[3]; const Value lv_15570 = c.fn->held_()[4]; const Value tone3_15575 = c.fn->held_()[5]; const Value line8_15844 = c.fn->held_()[6]; const bool fine_15845 = truthy(c.fn->held_()[7]); const Value P14_15574 = c.fn->held_()[8]; const double u_15583 = num(c.fn->held_()[9]);   
Value col_15865 = (truthy(get(m3_15840, NM(1072), SITE(17983))) ? TX(1556) : f1684(P14_15574));
(void)f1674(Value(r_15837), Value((r_15837 - num(get(m3_15840, NM(206), SITE(17984))))), ctx_15557);
(void)({ const Value t27134 = base10_15585; set(ctx_15557, NM(45), t27134, SITE(17985)); t27134; });
(void)({ const Value t27138 = f1675(listed({({ const Value t27135[] = {col_15865, TX(265), Value(0.55)}; call(G.mix5_1316, undefined, t27135, uint32_t(3)); }), col_15865, ({ const Value t27136[] = {col_15865, TX(1492), Value(0.45)}; call(G.mix5_1316, undefined, t27136, uint32_t(3)); }), ({ const Value t27137[] = {col_15865, TX(265), Value(0.1)}; call(G.mix5_1316, undefined, t27137, uint32_t(3)); })}), Value(r_15837), ctx_15557, tone3_15575); set(ctx_15557, NM(25), t27138, SITE(17986)); t27138; });
(void)({ const Value t27139 = ctx_15557; ({ const Value t27140[] = {TX(207)}; invoke(t27139, NM(161), SITE(17987), t27140, uint32_t(1)); }); });
if (truthy(({ const Value t27141 = get(m3_15840, NM(580), SITE(17988)); !truthy(t27141) ? t27141 : lv_15570; }))) {
{
(void)({ const Value t27142 = ctx_15557; invoke(t27142, NM(159), SITE(17989), nullptr, uint32_t(0)); });
(void)({ const Value t27143 = ctx_15557; ({ const Value t27144[] = {Value(0.0), Value(0.0), Value((r_15837 - 0.55)), Value(0.0), Value(G.TAU22_1284)}; invoke(t27143, NM(175), SITE(17990), t27144, uint32_t(5)); }); });
(void)({ const double t27145 = 0.7; set(ctx_15557, NM(162), Value(t27145), SITE(17991)); t27145; });
(void)({ const Value t27147 = ({ const Value t27146[] = {get(m3_15840, NM(580), SITE(17992))}; call(tone3_15575, undefined, t27146, uint32_t(1)); }); set(ctx_15557, NM(158), t27147, SITE(17993)); t27147; });
(void)({ const Value t27148 = ctx_15557; invoke(t27148, NM(163), SITE(17994), nullptr, uint32_t(0)); });
(void)f1674(Value(r_15837), Value((r_15837 - num(get(m3_15840, NM(206), SITE(17995))))), ctx_15557);
}
}
(void)f1635(Value(0.7), Value(0.8), u_15583, ctx_15557, base10_15585);
(void)({ const Value t27151 = (less(({ const Value t27150[] = {col_15865}; call(G.lumOf_1328, undefined, t27150, uint32_t(1)); }), Value(0.2), 0) ? ({ const Value t27149[] = {TX(1550)}; call(tone3_15575, undefined, t27149, uint32_t(1)); }) : line8_15844); set(ctx_15557, NM(158), t27151, SITE(17996)); t27151; });
(void)({ const Value t27152 = ctx_15557; invoke(t27152, NM(163), SITE(17997), nullptr, uint32_t(0)); });
(void)({ const Value t27153 = base10_15585; set(ctx_15557, NM(45), t27153, SITE(17998)); t27153; });
(void)({ const Value t27154 = ctx_15557; invoke(t27154, NM(159), SITE(17999), nullptr, uint32_t(0)); });
(void)({ const Value t27155 = ctx_15557; ({ const Value t27156[] = {Value(0.0), Value(0.0), get(m3_15840, NM(1073), SITE(18000)), Value(0.0), Value(G.TAU22_1284)}; invoke(t27155, NM(175), SITE(18001), t27156, uint32_t(5)); }); });
(void)({ const Value t27159 = ({ Value t27158 = element(({ Value t27157 = G.STUFF_1297; element(t27157, get(m3_15840, NM(1074), SITE(18002))); }), 0.0); f1675(t27158, get(m3_15840, NM(1073), SITE(18003)), ctx_15557, tone3_15575); }); set(ctx_15557, NM(25), t27159, SITE(18004)); t27159; });
(void)({ const Value t27160 = ctx_15557; invoke(t27160, NM(161), SITE(18005), nullptr, uint32_t(0)); });
(void)f1635(Value(0.6), Value(0.8), u_15583, ctx_15557, base10_15585);
(void)({ const Value t27161 = line8_15844; set(ctx_15557, NM(158), t27161, SITE(18006)); t27161; });
(void)({ const Value t27162 = ctx_15557; invoke(t27162, NM(163), SITE(18007), nullptr, uint32_t(0)); });
if (fine_15845) {
{
(void)({ const Value t27163 = ctx_15557; invoke(t27163, NM(159), SITE(18008), nullptr, uint32_t(0)); });
(void)({ const Value t27164 = ctx_15557; ({ const Value t27165[] = {Value(0.0), Value(0.0), Value(Jmin(1.5, (num(get(m3_15840, NM(1073), SITE(18009))) * 0.4))), Value(0.0), Value(G.TAU22_1284)}; invoke(t27164, NM(175), SITE(18010), t27165, uint32_t(5)); }); });
(void)({ const Value t27166 = base10_15585; set(ctx_15557, NM(45), t27166, SITE(18011)); t27166; });
(void)({ const Value t27168 = ({ const Value t27167[] = {TX(217)}; call(tone3_15575, undefined, t27167, uint32_t(1)); }); set(ctx_15557, NM(25), t27168, SITE(18012)); t27168; });
(void)({ const Value t27169 = ctx_15557; invoke(t27169, NM(161), SITE(18013), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// shape4 47316
static Sleeper g1709(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value kind3_16227 = c[0]; Value w_16228 = c[1]; Value h4_16229 = c[2]; Value seed2_16230 = c[3]; Value t27871 = c[4]; if (t27871.undef()) t27871 = Value(0.0); Value ph_16231 = t27871; Value t27872 = c[5]; if (t27872.undef()) t27872 = Value(object()); Value p_16232 = t27872; Value t27873 = c[6]; if (t27873.undef()) t27873 = ({ const Value t27874[] = {Value(((num(w_16228) * num(h4_16229)) * 4.0))}; construct(global(NM(1137), SITE(18302)), t27874, uint32_t(1)); }); Value out10_16233 = t27873; 
(void)(co_await Each{call(G.tiles_6119, undefined, nullptr, uint32_t(0))});
double W8_16234 = (num(w_16228) / num(h4_16229)); Value z_16235 = ({ const Value t27875[] = {Value((num(w_16228) * num(h4_16229)))}; construct(global(NM(510), SITE(18303)), t27875, uint32_t(1)); }); Value flat10_16236 = (truthy(element(G.BILL_1387, kind3_16227)) ? ({ const Value t27876[] = {Value((num(w_16228) * num(h4_16229)))}; construct(global(NM(510), SITE(18304)), t27876, uint32_t(1)); }) : null); Value plane2_16237 = element(G.PLANE_1389, kind3_16227);
Value f3_16238 = undefined;
(void)(G.F__1381 = Value(1.0));
if (truthy(element(G.BILL_1387, kind3_16227))) {
{
const Value t27881 = listOf(({ const Value t27877 = G.BILL_1387; const Value t27878 = element(t27877, kind3_16227); ({ const Value t27879[] = {Value(W8_16234), seed2_16230, ({ const Value t27880[] = {seed2_16230, Value(30.0)}; call(G.dice3_1382, undefined, t27880, uint32_t(2)); }), p_16232}; call(t27878, t27877, t27879, uint32_t(4)); }); })); Value l_16240 = element(t27881, 0.0); Value how_16241 = element(t27881, 1.0); Value look7_16242 = element(t27881, 2.0); Value skin__16243 = ({ const Value t27882[] = {(co_await Each{({ const Value t27883[] = {w_16228, h4_16229, seed2_16230, ph_16231, l_16240, how_16241}; call(G.billow_6121, undefined, t27883, uint32_t(6)); })}), seed2_16230, ph_16231, look7_16242}; call(G.skin_1384, undefined, t27882, uint32_t(4)); }); Value q2_16244 = (equal(kind3_16227, TX(1592)) ? ({ const Value t27884[] = {skin__16243, Value(W8_16234), seed2_16230, ph_16231, p_16232, look7_16242}; call(G.anvil_6124, undefined, t27884, uint32_t(6)); }) : skin__16243); double e_16245 = (equal(kind3_16227, TX(1592)) ? 0.03 : (0.05 * Jmin(1.0, W8_16234)));
(void)(f3_16238 = Value(function(w1710, "f3", 3, {q2_16244, Value(W8_16234), Value(e_16245)}, 2)));
}
} else {
if (truthy(plane2_16237)) {
{
Value q2_16249 = ({ const Value t27885[] = {seed2_16230, ph_16231, ({ const Value t27886[] = {seed2_16230, Value(23.0)}; call(G.dice3_1382, undefined, t27886, uint32_t(2)); }), p_16232}; call(plane2_16237, undefined, t27885, uint32_t(4)); }); const Value t27887 = p_16232; needObject(t27887); Value t27888 = get(t27887, NM(1138), SITE(18305)); if (t27888.undef()) t27888 = Value(0.05); Value t0_16250 = t27888; Value t27889 = get(t27887, NM(1139), SITE(18306)); if (t27889.undef()) t27889 = Value(0.8); Value t1_16251 = t27889; Value t27890 = get(t27887, NM(299), SITE(18307)); if (t27890.undef()) t27890 = Value(1.0); Value wide4_16252 = t27890; Value t27891 = get(t27887, NM(177), SITE(18308)); if (t27891.undef()) t27891 = Value(1.0); Value size2_16253 = t27891; Value t27892 = get(t27887, NM(503), SITE(18309)); if (t27892.undef()) t27892 = Value(0.22); Value ends4_16254 = t27892;
(void)(f3_16238 = Value(function(w1711, "f3", 2, {t0_16250, t1_16251, Value(W8_16234), size2_16253, q2_16249, wide4_16252, seed2_16230, ends4_16254, p_16232}, 2)));
}
} else {
{
Value q2_16263 = ({ const Value t27893 = G.KIND10_1388; const Value t27894 = element(t27893, kind3_16227); ({ const Value t27895[] = {Value(W8_16234), seed2_16230, ph_16231, p_16232}; call(t27894, t27893, t27895, uint32_t(4)); }); }); double e_16264 = (equal(kind3_16227, TX(1592)) ? 0.04 : (0.09 * Jmin(1.0, (W8_16234 / 2.0))));
(void)(f3_16238 = Value(function(w1712, "f3", 2, {q2_16263, Value(W8_16234), Value(e_16264), kind3_16227}, 2)));
}
}
}
{ double j_16267 = 0.0;
for (; less(Value(j_16267), h4_16229, 0); (j_16267 = (j_16267 + 1.0))) {
{
double y_16268 = (1.0 - ((j_16267 + 0.5) / num(h4_16229))); double o_16269 = (j_16267 * num(w_16228));
{ double i_16270 = 0.0;
for (; less(Value(i_16270), w_16228, 0); (i_16270 = (i_16270 + 1.0))) {
{
(void)({ const Value t27898[] = {Value(((i_16270 + 0.5) / num(h4_16229))), Value(y_16268), Value((o_16269 + i_16270))}; call(f3_16238, undefined, t27898, uint32_t(3)); });
double q2_16271 = ((o_16269 + i_16270) * 4.0); Value n3_16272 = ({ Value t27900 = G.GRAIN_226; element(t27900, double(i32(({ double t27899 = ((o_16269 + i_16270) * 7.0); (t27899 + (j_16267 * 1031.0)); })) & i32(8191.0))); });
(void)({ const Value t27902 = add(Value((num(({ const Value t27901[] = {G.A_1378}; call(G.clamp4_220, undefined, t27901, uint32_t(1)); })) * 254.9)), n3_16272); put(out10_16233, Value(q2_16271), t27902); t27902; });
(void)({ const Value t27907 = ({ double t27906 = (num(({ const Value t27903[] = {G.O_1380}; call(G.clamp4_220, undefined, t27903, uint32_t(1)); })) * 254.9); add(Value(t27906), ({ Value t27905 = G.GRAIN_226; element(t27905, double(i32((({ double t27904 = ((o_16269 + i_16270) * 7.0); (t27904 + (j_16267 * 1031.0)); }) + 3701.0)) & i32(8191.0))); })); }); put(out10_16233, Value((q2_16271 + 3.0)), t27907); t27907; });
(void)({ double t27909 = (o_16269 + i_16270); ({ const Value t27908 = G.H2_1379; put(z_16235, Value(t27909), t27908); t27908; }); });
if (truthy(flat10_16236)) {
(void)({ double t27911 = (o_16269 + i_16270); ({ const Value t27910 = G.F__1381; put(flat10_16236, Value(t27911), t27910); t27910; }); });
}
}
} }
(void)(co_await Rest{(truthy(element(G.BILL_1387, kind3_16227)) ? Value((num(w_16228) * 0.6)) : w_16228)});
}
} }
double k_16239 = (num(h4_16229) * num(({ const Value t27912 = get(p_16232, NM(1140), SITE(18310)); !t27912.none() ? t27912 : Value(0.3); })));
{ double j_16273 = 0.0;
for (; less(Value(j_16273), h4_16229, 0); (j_16273 = (j_16273 + 1.0))) {
{
double o_16274 = (j_16273 * num(w_16228)); double a2_16275 = (truthy(j_16273) ? (-num(w_16228)) : 0.0); Value b_16276 = (({ double t27914 = j_16273; (t27914 < (num(h4_16229) - 1.0)); }) ? w_16228 : Value(0.0));
{ double i_16277 = 0.0;
for (; less(Value(i_16277), w_16228, 0); (i_16277 = (i_16277 + 1.0))) {
{
double q2_16278 = (o_16274 + i_16277); double K_16279 = (truthy(flat10_16236) ? (k_16239 * num(element(flat10_16236, q2_16278))) : k_16239); double dx_16280 = (({ Value t27917 = element(z_16235, (q2_16278 + (({ double t27916 = i_16277; (t27916 < (num(w_16228) - 1.0)); }) ? 1.0 : 0.0))); (num(t27917) - num(element(z_16235, (q2_16278 - (truthy(i_16277) ? 1.0 : 0.0))))); }) * K_16279); double dy_16281 = (({ Value t27918 = element(z_16235, (q2_16278 + a2_16275)); (num(t27918) - num(element(z_16235, add(Value(q2_16278), b_16276)))); }) * K_16279); double l_16282 = (1.0 / std::sqrt(((1.0 + (dx_16280 * dx_16280)) + (dy_16281 * dy_16281))));
(void)({ const double t27919 = (128.0 - ((dx_16280 * l_16282) * 127.0)); put(out10_16233, Value(((q2_16278 * 4.0) + 1.0)), Value(t27919)); t27919; });
(void)({ const double t27920 = (128.0 - ((dy_16281 * l_16282) * 127.0)); put(out10_16233, Value(((q2_16278 * 4.0) + 2.0)), Value(t27920)); t27920; });
}
} }
(void)(co_await Rest{Value((num(w_16228) * 0.25))});
}
} }
co_return out10_16233;
}
Value w1709(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1709(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// band5 52327
Value f1791(Value Yb_17166, Value thick_17167, Value paint4_17168, Value c2_17126, Value pts3_17135, Value m3_17137) { 
(void)({ const Value t29898 = c2_17126; invoke(t29898, NM(159), SITE(19433), nullptr, uint32_t(0)); });
(void)({ const Value t29899 = pts3_17135; ({ const Value t29900[] = {Value(function(w1792, "", 2, {c2_17126, Yb_17166}, 2))}; invoke(t29899, NM(21), SITE(19434), t29900, uint32_t(1)); }); });
{ Value i_17171 = lengthOf(pts3_17135, SITE(19435));
for (; truthy(({ const double t29902 = num(i_17171); i_17171 = Value((t29902 - 1.0)); t29902; })); ) {
(void)({ const Value t29903 = c2_17126; ({ const Value t29904[] = {element(element(pts3_17135, i_17171), 0.0), ({ Value t29907 = ({ const Value t29905[] = {element(pts3_17135, i_17171)}; call(Yb_17166, undefined, t29905, uint32_t(1)); }); add(t29907, Value((num(({ const Value t29906[] = {element(element(pts3_17135, i_17171), 3.0)}; call(thick_17167, undefined, t29906, uint32_t(1)); })) * num(m3_17137)))); })}; invoke(t29903, NM(165), SITE(19436), t29904, uint32_t(2)); }); });
} }
(void)({ const Value t29908 = c2_17126; invoke(t29908, NM(164), SITE(19437), nullptr, uint32_t(0)); });
(void)({ const Value t29909 = paint4_17168; set(c2_17126, NM(25), t29909, SITE(19438)); t29909; });
(void)({ const Value t29910 = c2_17126; invoke(t29910, NM(161), SITE(19439), nullptr, uint32_t(0)); });
return undefined;
}
// list5 52436
Value f1809(double gap3_17257, double k_17258, double share6_17259, Value fn_17260, Value a2_17138, Value b_17139, Value sd_17147, Value top2_17140, Value q2_17124) { Globals& G = *now_; 
{ double i_17261 = std::floor((num(a2_17138) / gap3_17257));
for (; ({ double t29967 = i_17261; (t29967 < (num(b_17139) / gap3_17257)); }); (i_17261 = (i_17261 + 1.0))) {
if (less(({ const Value t29968[] = {sd_17147, Value(k_17258), Value(i_17261)}; call(G.hash_224, undefined, t29968, uint32_t(3)); }), Value(share6_17259), 0)) {
{
double X_17262 = (num(({ double t29970 = i_17261; add(Value(t29970), ({ const Value t29969[] = {sd_17147, Value((k_17258 + 1.0)), Value(i_17261)}; call(G.hash_224, undefined, t29969, uint32_t(3)); })); })) * gap3_17257); Value t_17263 = ({ const Value t29971[] = {Value(X_17262)}; call(top2_17140, undefined, t29971, uint32_t(1)); });
if (((less(Value(X_17262), add(get(q2_17124, NM(95), SITE(19447)), Value(1.0)), 1) && (X_17262 < (num(get(q2_17124, NM(96), SITE(19448))) - 1.0))) && less(t_17263, Value(1.0), 1))) {
(void)({ const Value t29972[] = {Value(X_17262), t_17263, Value(i_17261)}; call(fn_17260, undefined, t29972, uint32_t(3)); });
}
}
}
} }
return undefined;
}
// heap5 52558
double f1819(Value X_17350, Value sd_17147) { Globals& G = *now_; 
return ({ double t30050 = (0.16 + (0.55 * Jmax(0.0, num(({ const Value t30048[] = {sd_17147, Value(1080.0), Value((num(X_17350) / 4.3))}; call(G.noise_225, undefined, t30048, uint32_t(3)); }))))); (t30050 + (0.16 * Jmax(0.0, num(({ const Value t30049[] = {sd_17147, Value(1081.0), Value((num(X_17350) / 1.3))}; call(G.noise_225, undefined, t30049, uint32_t(3)); }))))); });
}
// curb 53313
Value f1919(Value K_17894, Value R3_17895) { Globals& G = *now_; 
const Value t30844 = K_17894; needObject(t30844); Value c2_17896 = get(t30844, NM(128), SITE(20060)); Value css12_17897 = get(t30844, NM(233), SITE(20061)); Value mixc16_17898 = get(t30844, NM(234), SITE(20062)); Value L3_17899 = get(t30844, NM(171), SITE(20063)); Value WHITE32_17900 = get(t30844, NM(1023), SITE(20064)); Value on13_17901 = Value(function(w1920, "on13", 1, {R3_17895}, 2));
for (Walk t30845(listed({listed({Value(function(w1921, "", 1, {R3_17895}, 2)), Value(0.7)}), listed({Value(function(w1922, "", 1, {R3_17895}, 2)), Value(0.95)})})); t30845.next();) { const Value t30846 = listOf(t30845.now()); Value z_17905 = element(t30846, 0.0); Value a2_17906 = element(t30846, 1.0);
{
(void)({ const Value t30847 = c2_17896; invoke(t30847, NM(159), SITE(20065), nullptr, uint32_t(0)); });
(void)({ const Value t30848[] = {K_17894, R3_17895, z_17905, on13_17901, Value(0.06)}; call(G.path2_1607, undefined, t30848, uint32_t(5)); });
(void)({ const Value t30853 = ({ const Value t30849[] = {({ const Value t30850[] = {({ const Value t30851 = L3_17899; ({ const Value t30852[] = {listed({Value(164.0), Value(162.0), Value(156.0)})}; invoke(t30851, NM(267), SITE(20066), t30852, uint32_t(1)); }); }), WHITE32_17900, Value(0.1)}; call(mixc16_17898, undefined, t30850, uint32_t(3)); }), a2_17906}; call(css12_17897, undefined, t30849, uint32_t(2)); }); set(c2_17896, NM(158), t30853, SITE(20067)); t30853; });
(void)({ const double t30854 = 1.7; set(c2_17896, NM(162), Value(t30854), SITE(20068)); t30854; });
(void)({ const Value t30855 = c2_17896; invoke(t30855, NM(163), SITE(20069), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 56577
Value w2054(const Call& c) { (void)c;     Value w2_19490 = c[0]; 
return get(w2_19490, NM(203), SITE(22556));
}
// function 56606
Value w2060(const Call& c) { (void)c;   const bool pole2_19517 = truthy(c.fn->held_()[0]);  Value q2_19529 = c[0]; 
return ({ const Value t35154 = q2_19529; !truthy(t35154) ? t35154 : Value(equal(get(q2_19529, NM(460), SITE(22613)), Value(pole2_19517))); });
}
// buttes 62399
Value f2405(Value K_21607, Value n3_21608, Value z_21609, Value i0_21610, Value N8_21611, Value x02_21612, Value dx_21613, Value SP_21614, Value Y_21615) { Globals& G = *now_; 
const Value t40012 = listOf(element(G.ROW3_1917, z_21609)); Value G16_21616 = element(t40012, 0.0); Value p_21617 = element(t40012, 1.0); Value lo_21618 = element(t40012, 2.0); Value hi_21619 = element(t40012, 3.0); Value wide4_21620 = element(t40012, 4.0); Value sd_21621 = get(get(K_21607, NM(119), SITE(25638)), NM(106), SITE(25639)); double m3_21622 = ({ Value t40013 = get(K_21607, NM(181), SITE(25640)); (num(t40013) / num(add(z_21609, get(K_21607, NM(285), SITE(25641))))); }); double a2_21623 = (std::floor(((num(i0_21610) * num(dx_21613)) / num(G16_21616))) - 1.0); double b_21624 = (std::ceil(((num(add(i0_21610, N8_21611)) * num(dx_21613)) / num(G16_21616))) + 1.0); Value sun_21625 = ({ const Value t40014[] = {K_21607}; call(G.sunSide_1915, undefined, t40014, uint32_t(1)); }); Value g_21626 = ({ const Value t40015[] = {K_21607}; call(G.dusk_1916, undefined, t40015, uint32_t(1)); }); bool snow2_21627 = ({ Value t40016 = get(K_21607, NM(243), SITE(25642)); less(t40016, get(get(K_21607, NM(120), SITE(25643)), NM(40), SITE(25644)), 0); });
{ Box* i_21628 = box(Value(a2_21623));
for (bool t40017 = false;; t40017 = true) { if (t40017) { i_21628 = box(i_21628->v); (i_21628->v = Value((num(i_21628->v) + 1.0)));
 } if (!less(i_21628->v, Value(b_21624), 2)) break;
{
double X_21630 = (num(({ Value t40018 = add(i_21628->v, Value(0.15)); add(t40018, Value((0.7 * num(f2406(1.0, sd_21621, n3_21608, i_21628))))); })) * num(G16_21616)); Value on13_21631 = ({ const Value t40019 = get(K_21607, NM(119), SITE(25645)); ({ const Value t40020[] = {Value(X_21630), Value(function(w2407, "", 1, {}, 2))}; invoke(t40019, NM(302), SITE(25646), t40020, uint32_t(2)); }); });
if ((less(on13_21631, Value(0.5), 0) || less(f2406(0.0, sd_21621, n3_21608, i_21628), p_21617, 1))) {
continue;
}
Value kind3_21632 = (less(f2406(2.0, sd_21621, n3_21608, i_21628), Value(0.34), 0) ? TX(1787) : (less(f2406(2.0, sd_21621, n3_21608, i_21628), Value(0.6), 0) ? TX(1883) : (less(f2406(2.0, sd_21621, n3_21608, i_21628), Value(0.82), 0) ? TX(1884) : TX(1885)))); double h4_21633 = ({ double t40022 = (num(({ const Value t40021[] = {lo_21618, hi_21619, f2406(3.0, sd_21621, n3_21608, i_21628)}; call(G.mix3_221, undefined, t40021, uint32_t(3)); })) * m3_21622); (t40022 * (equal(kind3_21632, TX(1883)) ? 0.82 : 1.0)); }); double w_21634 = ({ double t40024 = ((num(wide4_21620) * num(({ const Value t40023[] = {Value(0.7), Value(1.25), f2406(4.0, sd_21621, n3_21608, i_21628)}; call(G.mix3_221, undefined, t40023, uint32_t(3)); }))) * m3_21622); (t40024 * (equal(kind3_21632, TX(1883)) ? 2.1 : (equal(kind3_21632, TX(1885)) ? 0.9 : 0.8))); }); Value px3_21635 = ({ const Value t40025 = K_21607; ({ const Value t40026[] = {Value(X_21630), z_21609}; invoke(t40025, NM(296), SITE(25647), t40026, uint32_t(2)); }); }); double j_21636 = Jround(((num(px3_21635) - num(x02_21612)) / num(SP_21614)));
if ((less(px3_21635, Value((num(get(get(K_21607, NM(82), SITE(25648)), NM(7), SITE(25649))) - w_21634)), 0) || less(px3_21635, add(get(K_21607, NM(300), SITE(25650)), Value(w_21634)), 1))) {
continue;
}
Value y_21637 = add(element(Y_21615, ({ const Value t40027[] = {Value(j_21636), Value(0.0), Value((num(N8_21611) - 1.0))}; call(G.clamp4_220, undefined, t40027, uint32_t(3)); })), Value(2.5));
(void)f2397(K_21607, px3_21635, y_21637, w_21634, h4_21633, made(SHAPE(422), {add(Value((num(i_21628->v) * 31.0)), n3_21608), kind3_21632, z_21609, sun_21625, g_21626, Value(snow2_21627), ({ Value t40028 = listed({listed({Value(188.0), Value(104.0), Value(72.0)}), listed({Value(176.0), Value(92.0), Value(64.0)}), listed({Value(196.0), Value(118.0), Value(80.0)})}); element(t40028, double(i32((num(f2406(5.0, sd_21621, n3_21608, i_21628)) * 3.0)) | i32(0.0))); })}));
}
} }
return undefined;
}
// function 62571
Value w2425(const Call& c) { (void)c;   const Value c2_21754 = c.fn->held_()[0];  Value p_21783 = c[0]; Value e_21784 = c[1]; 
return ({ const Value t40286 = c2_21754; const Value t40287 = element(t40286, (truthy(e_21784) ? TX(102) : TX(103))); ({ const Value t40288[] = {element(p_21783, 0.0), element(p_21783, 1.0)}; call(t40287, t40286, t40288, uint32_t(2)); }); });
}
// r 64105
Value f2473(double q2_22150, Value sd_22132, Box* g_22141, Value n3_22122) { Globals& G = *now_; 
return ({ const Value t41074[] = {sd_22132, Value((1800.0 + q2_22150)), g_22141->v, n3_22122}; call(G.hash_224, undefined, t41074, uint32_t(4)); });
}
// haul 67139
Value f2552(Value P14_22673, Value x_22674, double y_22675, double d_22676, bool full_22677) { 
Value q2_22678 = listed({Value(222.0), Value(174.0), Value(56.0)});
if (full_22677) {
(void)({ const Value t42179 = P14_22673; ({ const Value t42180[] = {f2553(listed({listed({Value((-6.0)), Value(5.4)}), listed({Value((-4.0)), Value(7.6)}), listed({Value(0.0), Value(8.2)}), listed({Value(3.0), Value(7.2)}), listed({Value(5.0), Value(6.4)})}), x_22674, d_22676, y_22675), listed({Value(160.0), Value(116.0), Value(90.0)})}; invoke(t42179, NM(245), SITE(26926), t42180, uint32_t(2)); }); });
}
(void)({ const Value t42181 = P14_22673; ({ const Value t42182[] = {f2553(listed({listed({Value((-6.8)), Value(3.6)}), listed({Value((-6.4)), Value(5.8)}), listed({Value(4.0), Value(6.4)}), listed({Value(7.0), Value(7.0)}), listed({Value(7.0), Value(6.5)}), listed({Value(4.4), Value(5.8)}), listed({Value(2.4), Value(2.8)}), listed({Value((-3.0)), Value(2.4)})}), x_22674, d_22676, y_22675), q2_22678}; invoke(t42181, NM(245), SITE(26927), t42182, uint32_t(2)); }); });
(void)({ const Value t42183 = P14_22673; ({ const Value t42184[] = {f2553(listed({listed({Value(2.6), Value(1.6)}), listed({Value(2.6), Value(4.8)}), listed({Value(4.4), Value(5.6)}), listed({Value(6.0), Value(5.6)}), listed({Value(6.4), Value(3.2)}), listed({Value(6.4), Value(1.4)})}), x_22674, d_22676, y_22675), q2_22678}; invoke(t42183, NM(245), SITE(26928), t42184, uint32_t(2)); }); });
(void)({ const Value t42185 = P14_22673; ({ const Value t42186[] = {f2553(listed({listed({Value(4.4), Value(4.0)}), listed({Value(4.4), Value(5.3)}), listed({Value(5.9), Value(5.3)}), listed({Value(5.9), Value(4.0)})}), x_22674, d_22676, y_22675), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t42185, NM(245), SITE(26929), t42186, uint32_t(2)); }); });
(void)({ const Value t42187 = P14_22673; ({ const Value t42188[] = {f2553(listed({listed({Value((-5.0)), Value(1.6)}), listed({Value((-5.0)), Value(2.6)}), listed({Value(4.0), Value(2.6)}), listed({Value(4.0), Value(1.6)})}), x_22674, d_22676, y_22675), listed({Value(70.0), Value(66.0), Value(62.0)}), Value(false)}; invoke(t42187, NM(245), SITE(26930), t42188, uint32_t(3)); }); });
for (Walk t42189(listed({Value((-3.6)), Value(3.8)})); t42189.next();) { Value a2_22683 = t42189.now();
{
(void)({ const Value t42190 = P14_22673; ({ const Value t42191[] = {add(x_22674, Value((num(a2_22683) * d_22676))), Value((y_22675 + 1.75)), Value(1.75), listed({Value(48.0), Value(47.0), Value(47.0)})}; invoke(t42190, NM(231), SITE(26931), t42191, uint32_t(4)); }); });
(void)({ const Value t42192 = P14_22673; ({ const Value t42193[] = {add(x_22674, Value((num(a2_22683) * d_22676))), Value((y_22675 + 1.75)), Value(0.8), q2_22678}; invoke(t42192, NM(231), SITE(26932), t42193, uint32_t(4)); }); });
}
}
(void)({ const Value t42194 = P14_22673; ({ const Value t42195[] = {add(x_22674, Value((6.4 * d_22676))), Value((y_22675 + 2.4)), Value(3.0), listed({Value(255.0), Value(240.0), Value(206.0)})}; invoke(t42194, NM(257), SITE(26933), t42195, uint32_t(4)); }); });
(void)({ const Value t42196 = P14_22673; ({ const Value t42197[] = {add(x_22674, Value((7.4 * d_22676))), Value((y_22675 + 2.3)), Value(3.4), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.3)}; invoke(t42196, NM(259), SITE(26934), t42197, uint32_t(5)); }); });
return undefined;
}
// X 67140
Value f2553(Value l_22680, Value x_22674, double d_22676, double y_22675) { 
return ({ const Value t42198 = l_22680; ({ const Value t42199[] = {Value(function(w2554, "", 1, {x_22674, Value(d_22676), Value(y_22675)}, 2))}; invoke(t42198, NM(16), SITE(26935), t42199, uint32_t(1)); }); });
}
// function 72693
Value w2691(const Call& c) { (void)c;   const Value w_23632 = c.fn->held_()[0];  Value a2_23669 = c[0]; 
return listed({listed({Value((num(a2_23669) * num(w_23632))), Value(0.1)}), listed({Value((num(a2_23669) * num(w_23632))), Value(2.7)})});
}
// function 75664
Value w2801(const Call& c) { Globals& G = *now_; (void)c;   const Value q0_24598 = c.fn->held_()[0]; const Value y_24608 = c.fn->held_()[1]; const double h4_24605 = num(c.fn->held_()[2]); const double m3_24597 = num(c.fn->held_()[3]); const Value x_24607 = c.fn->held_()[4]; const double w_24606 = num(c.fn->held_()[5]); const Value ink_24599 = c.fn->held_()[6]; const Value sd_24595 = c.fn->held_()[7]; Box* i_24601 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value z_24583 = c.fn->held_()[9]; const Value L3_24591 = c.fn->held_()[10]; const Value css12_24592 = c.fn->held_()[11];  Value K2_24611 = c[0]; 
const Value t46293 = K2_24611; needObject(t46293); Value c3_24612 = get(t46293, NM(128), SITE(29450)); Value lit6_24613 = listed({Value(array()), Value(array()), Value(array())});
(void)({ const double t46294 = 0.7; set(c3_24612, NM(162), Value(t46294), SITE(29451)); t46294; });
(void)({ const Value t46295 = element(q0_24598, double(i32((num(f2799(4.0, sd_24595, z_24583, i_24601)) * 4.0)) | i32(0.0))); set(c3_24612, NM(25), t46295, SITE(29452)); t46295; });
(void)({ const Value t46296 = c3_24612; invoke(t46296, NM(159), SITE(29453), nullptr, uint32_t(0)); });
double top2_24614 = (num(y_24608) - (h4_24605 * m3_24597));
if ((less(f2799(5.0, sd_24595, z_24583, i_24601), Value(0.25), 0) && (h4_24605 > 60.0))) {
{
(void)({ const Value t46297 = c3_24612; ({ const Value t46298[] = {x_24607, y_24608}; invoke(t46297, NM(166), SITE(29454), t46298, uint32_t(2)); }); });
(void)({ const Value t46299 = c3_24612; ({ const Value t46300[] = {x_24607, Value((top2_24614 + (8.0 * m3_24597)))}; invoke(t46299, NM(165), SITE(29455), t46300, uint32_t(2)); }); });
(void)({ const Value t46301 = c3_24612; ({ const Value t46302[] = {add(x_24607, Value(((w_24606 * m3_24597) * 0.3))), Value(top2_24614)}; invoke(t46301, NM(165), SITE(29456), t46302, uint32_t(2)); }); });
(void)({ const Value t46303 = c3_24612; ({ const Value t46304[] = {add(x_24607, Value((w_24606 * m3_24597))), Value(top2_24614)}; invoke(t46303, NM(165), SITE(29457), t46304, uint32_t(2)); }); });
(void)({ const Value t46305 = c3_24612; ({ const Value t46306[] = {add(x_24607, Value((w_24606 * m3_24597))), y_24608}; invoke(t46305, NM(165), SITE(29458), t46306, uint32_t(2)); }); });
}
} else {
if ((less(f2799(5.0, sd_24595, z_24583, i_24601), Value(0.5), 0) && (h4_24605 > 60.0))) {
{
(void)({ const Value t46307 = c3_24612; ({ const Value t46308[] = {x_24607, y_24608}; invoke(t46307, NM(166), SITE(29459), t46308, uint32_t(2)); }); });
(void)({ const Value t46309 = c3_24612; ({ const Value t46310[] = {x_24607, Value((top2_24614 + (14.0 * m3_24597)))}; invoke(t46309, NM(165), SITE(29460), t46310, uint32_t(2)); }); });
(void)({ const Value t46311 = c3_24612; ({ const Value t46312[] = {add(x_24607, Value(((w_24606 * m3_24597) * 0.18))), Value((top2_24614 + (14.0 * m3_24597)))}; invoke(t46311, NM(165), SITE(29461), t46312, uint32_t(2)); }); });
(void)({ const Value t46313 = c3_24612; ({ const Value t46314[] = {add(x_24607, Value(((w_24606 * m3_24597) * 0.18))), Value(top2_24614)}; invoke(t46313, NM(165), SITE(29462), t46314, uint32_t(2)); }); });
(void)({ const Value t46315 = c3_24612; ({ const Value t46316[] = {add(x_24607, Value(((w_24606 * m3_24597) * 0.82))), Value(top2_24614)}; invoke(t46315, NM(165), SITE(29463), t46316, uint32_t(2)); }); });
(void)({ const Value t46317 = c3_24612; ({ const Value t46318[] = {add(x_24607, Value(((w_24606 * m3_24597) * 0.82))), Value((top2_24614 + (14.0 * m3_24597)))}; invoke(t46317, NM(165), SITE(29464), t46318, uint32_t(2)); }); });
(void)({ const Value t46319 = c3_24612; ({ const Value t46320[] = {add(x_24607, Value((w_24606 * m3_24597))), Value((top2_24614 + (14.0 * m3_24597)))}; invoke(t46319, NM(165), SITE(29465), t46320, uint32_t(2)); }); });
(void)({ const Value t46321 = c3_24612; ({ const Value t46322[] = {add(x_24607, Value((w_24606 * m3_24597))), y_24608}; invoke(t46321, NM(165), SITE(29466), t46322, uint32_t(2)); }); });
}
} else {
(void)({ const Value t46323 = c3_24612; ({ const Value t46324[] = {x_24607, Value(top2_24614), Value((w_24606 * m3_24597)), Value((h4_24605 * m3_24597))}; invoke(t46323, NM(214), SITE(29467), t46324, uint32_t(4)); }); });
}
}
(void)({ const Value t46325 = c3_24612; invoke(t46325, NM(161), SITE(29468), nullptr, uint32_t(0)); });
if (((h4_24605 * m3_24597) > 9.0)) {
{
(void)({ const Value t46326 = ink_24599; set(c3_24612, NM(158), t46326, SITE(29469)); t46326; });
(void)({ const Value t46327 = c3_24612; invoke(t46327, NM(163), SITE(29470), nullptr, uint32_t(0)); });
}
}
double rows3_24615 = Jmin(16.0, double(i32(((h4_24605 * m3_24597) / 4.4)) | i32(0.0))); double cols_24616 = Jmin(5.0, double(i32(((w_24606 * m3_24597) / 3.4)) | i32(0.0)));
{ double e_24617 = 0.0;
for (; (e_24617 < rows3_24615); (e_24617 = (e_24617 + 1.0))) {
{ double k_24618 = 0.0;
for (; (k_24618 < cols_24616); (k_24618 = (k_24618 + 1.0))) {
{
Value v_24619 = ({ const Value t46330[] = {sd_24595, add(Value((num(i_24601->v) * 31.0)), z_24583), Value(e_24617), Value(k_24618)}; call(G.hash_224, undefined, t46330, uint32_t(4)); });
if (less(v_24619, Value(0.5), 0)) {
(void)({ const Value t46331 = element(lit6_24613, (less(v_24619, Value(0.34), 0) ? 0.0 : (less(v_24619, Value(0.46), 0) ? 1.0 : 2.0))); ({ const Value t46332[] = {listed({add(x_24607, Value((((w_24606 * m3_24597) * (k_24618 + 0.5)) / cols_24616))), Value((top2_24614 + (((h4_24605 * m3_24597) * (e_24617 + 0.6)) / (rows3_24615 + 0.6))))})}; invoke(t46331, NM(2), SITE(29471), t46332, uint32_t(1)); }); });
}
}
} }
} }
if (((h4_24605 > 120.0) && less(get(L3_24591, NM(203), SITE(29472)), Value(0.01), 1))) {
{
(void)({ const Value t46334 = ({ const Value t46333[] = {G.RED11_2308, get(L3_24591, NM(203), SITE(29473))}; call(css12_24592, undefined, t46333, uint32_t(2)); }); set(c3_24612, NM(25), t46334, SITE(29474)); t46334; });
(void)({ const Value t46335 = c3_24612; ({ const Value t46336[] = {Value((num(add(x_24607, Value(((w_24606 * m3_24597) / 2.0)))) - 0.8)), Value((top2_24614 - 1.4)), Value(1.6), Value(1.6)}; invoke(t46335, NM(44), SITE(29475), t46336, uint32_t(4)); }); });
}
}
if (less(get(L3_24591, NM(203), SITE(29476)), Value(0.01), 1)) {
for (Walk t46337(({ const Value t46339 = listed({G.WARM13_2306, listed({Value(206.0), Value(226.0), Value(255.0)}), get(G.NEON3_2233, NM(808), SITE(29477))}); invoke(t46339, NM(51), SITE(29478), nullptr, uint32_t(0)); })); t46337.next();) { const Value t46338 = listOf(t46337.now()); Value e_24620 = element(t46338, 0.0); Value q2_24621 = element(t46338, 1.0);
{
(void)({ const Value t46340 = c3_24612; invoke(t46340, NM(159), SITE(29479), nullptr, uint32_t(0)); });
for (Walk t46341(element(lit6_24613, e_24620)); t46341.next();) { const Value t46342 = listOf(t46341.now()); Value x2_24622 = element(t46342, 0.0); Value y2_24623 = element(t46342, 1.0);
(void)({ const Value t46343 = c3_24612; ({ const Value t46344[] = {Value((num(x2_24622) - 0.6)), Value((num(y2_24623) - 0.6)), Value(1.25), Value(1.25)}; invoke(t46343, NM(214), SITE(29480), t46344, uint32_t(4)); }); });
}
(void)({ const Value t46349 = ({ const Value t46345[] = {q2_24621, Value(({ double t46348 = (0.8 * num(get(L3_24591, NM(203), SITE(29481)))); (t46348 * num(({ const Value t46346 = L3_24591; ({ const Value t46347[] = {Value(0.5), Value(0.5)}; invoke(t46346, NM(269), SITE(29482), t46347, uint32_t(2)); }); }))); }))}; call(css12_24592, undefined, t46345, uint32_t(2)); }); set(c3_24612, NM(25), t46349, SITE(29483)); t46349; });
(void)({ const Value t46350 = c3_24612; invoke(t46350, NM(161), SITE(29484), nullptr, uint32_t(0)); });
}
}
} else {
if (less(z_24583, Value(600.0), 0)) {
{
(void)({ const Value t46351 = c3_24612; invoke(t46351, NM(159), SITE(29485), nullptr, uint32_t(0)); });
for (Walk t46352(lit6_24613); t46352.next();) { Value l_24624 = t46352.now();
for (Walk t46353(l_24624); t46353.next();) { const Value t46354 = listOf(t46353.now()); Value x2_24625 = element(t46354, 0.0); Value y2_24626 = element(t46354, 1.0);
(void)({ const Value t46355 = c3_24612; ({ const Value t46356[] = {Value((num(x2_24625) - 0.7)), Value((num(y2_24626) - 0.6)), Value(1.4), Value(1.0)}; invoke(t46355, NM(214), SITE(29486), t46356, uint32_t(4)); }); });
}
}
(void)({ const Value t46358 = ({ const Value t46357[] = {G.BLACK12_2307, Value(0.22)}; call(css12_24592, undefined, t46357, uint32_t(2)); }); set(c3_24612, NM(25), t46358, SITE(29487)); t46358; });
(void)({ const Value t46359 = c3_24612; invoke(t46359, NM(161), SITE(29488), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// ring6 77251
Value f2838(double k_24940, Value c2_24918, Value world_24924, Value cx_24931, Value a2_24932, Value zc_24934, Value b_24933, Value PX_24922, Value PY_24923, Value H6_24926) { Globals& G = *now_; 
(void)({ const Value t47081 = c2_24918; invoke(t47081, NM(159), SITE(29850), nullptr, uint32_t(0)); });
{ double e_24941 = 0.0;
for (; (e_24941 <= 72.0); (e_24941 = (e_24941 + 1.0))) {
{
double g2_24942 = ({ double t47083 = (e_24941 / 72.0); (t47083 * G.TAU41_2341); }); double q2_24943 = (k_24940 * (1.0 + (0.12 * num(({ const Value t47084[] = {get(world_24924, NM(106), SITE(29851)), Value((2514.0 + double(i32(num(cx_24931)) | i32(0.0)))), Value((((std::cos(g2_24942) * 1.6) + 7.0) + std::sin(g2_24942)))}; call(G.noise_225, undefined, t47084, uint32_t(3)); }))))); const Value t47086 = listOf(({ Value t47085 = add(cx_24931, Value(((num(a2_24932) * q2_24943) * std::cos(g2_24942)))); f2837(t47085, add(zc_24934, Value(((num(b_24933) * Jmin(1.1, q2_24943)) * std::sin(g2_24942)))), PX_24922, PY_24923, H6_24926); })); Value x_24944 = element(t47086, 0.0); Value y_24945 = element(t47086, 1.0);
(void)({ const Value t47087 = c2_24918; const Value t47088 = element(t47087, (truthy(e_24941) ? TX(102) : TX(103))); ({ const Value t47089[] = {x_24944, y_24945}; call(t47088, t47087, t47089, uint32_t(2)); }); });
}
} }
(void)({ const Value t47090 = c2_24918; invoke(t47090, NM(164), SITE(29852), nullptr, uint32_t(0)); });
return undefined;
}
// dress3 83351
Value f2915(Value K_25736, Value o_25737, Value z_25738, Value H6_25739) { Globals& G = *now_; 
if ((f2395(K_25736, o_25737, z_25738, H6_25739) || !truthy(({ const Value t48677 = G.DRESSED2_2524; ({ const Value t48678[] = {get(o_25737, NM(135), SITE(30760))}; invoke(t48677, NM(57), SITE(30761), t48678, uint32_t(1)); }); })))) {
return undefined;
}
const Value t48679 = K_25736; needObject(t48679); Value L3_25740 = get(t48679, NM(171), SITE(30762)); double id_25741 = std::fabs(num(({ const Value t48680 = get(o_25737, NM(49), SITE(30763)); truthy(t48680) ? t48680 : Value(0.0); })));
if (equal(get(o_25737, NM(135), SITE(30764)), TX(2051))) {
(void)f2916(1.0, Value(function(w2919, "", 3, {Value(id_25741)}, 2)), K_25736, o_25737, z_25738, H6_25739);
} else {
if (equal(get(o_25737, NM(135), SITE(30765)), TX(2052))) {
(void)f2916(1.0, Value(function(w2920, "", 3, {}, 2)), K_25736, o_25737, z_25738, H6_25739);
} else {
(void)f2916(0.0, Value(function(w2921, "", 3, {o_25737, Value(id_25741), L3_25740, z_25738, K_25736}, 2)), K_25736, o_25737, z_25738, H6_25739);
}
}
return undefined;
}
Value w2915(const Call& c) { (void)c;  return Value(f2915(c[0], c[1], c[2], c[3])); }
// ok2 83909
bool f2950(double X_26015, Value K_25993) { Globals& G = *now_; 
return less(({ const Value t49200[] = {K_25993, Value(X_26015), TX(2061)}; call(G.share4_2570, undefined, t49200, uint32_t(3)); }), Value(0.6), 1);
}
// lockWord 87410
Value f3020(Value w_26628, Value s2_26629) { Globals& G = *now_; 
Value q2_26630 = ({ const Value t50837[] = {w_26628, s2_26629}; call(G.lockAt_2645, undefined, t50837, uint32_t(2)); });
if (!truthy(q2_26630)) {
return TX(2);
}
Value S37_26631 = ({ const Value t50838[] = {w_26628, q2_26630}; call(G.lockState_2653, undefined, t50838, uint32_t(2)); }); Value i_26632 = ({ const Value t50839[] = {q2_26630, s2_26629}; call(G.roomAt_2649, undefined, t50839, uint32_t(2)); });
if (!truthy(get(q2_26630, NM(84), SITE(31964)))) {
return TX(2102);
}
double h4_26633 = Jround((1013.0 * num(f2997(w_26628, s2_26629, undefined))));
return ((less(i_26632, Value(0.0), 0) || less(i_26632, get(q2_26630, NM(1585), SITE(31967)), 3)) ? TX(2) : ({ Value t50840 = glue({TX(2103), Value(h4_26633), TX(2104)}); add(t50840, (less(element(get(S37_26631, NM(217), SITE(31966)), i_26632), Value(0.02), 1) ? TX(2105) : (less(element(get(S37_26631, NM(217), SITE(31965)), i_26632), Value((-0.02)), 0) ? TX(2106) : TX(2)))); }));
}
Value w3020(const Call& c) { (void)c;  return Value(f3020(c[0], c[1])); }
// one8 88932
double f3045(double e_26807, Value Q2_26791, Value z_26792, Value o_26793) { Globals& G = *now_; 
return double(i32(({ Value t51180 = ({ const Value t51178[] = {get(Q2_26791, NM(106), SITE(32206)), Value(7122.0), Value(double(i32(num(z_26792)) | i32(0.0))), Value(e_26807)}; call(G.hash_224, undefined, t51178, uint32_t(4)); }); (num(t51180) * num(({ const Value t51179 = get(o_26793, NM(208), SITE(32207)); truthy(t51179) ? t51179 : Value(9.0); }))); })) | i32(0.0));
}
// seen2 89360
bool f3083(Value X_27122, Value z_27123, Value pad3_27124, Value K_27104, Value Q2_27105) { if (missing(pad3_27124)) pad3_27124 = Value(9.0); 
Value x_27125 = ({ const Value t51924 = K_27104; ({ const Value t51925[] = {X_27122, z_27123}; invoke(t51924, NM(296), SITE(32711), t51925, uint32_t(2)); }); });
return (((less(x_27125, Value(({ Value t51927 = get(get(K_27104, NM(82), SITE(32712)), NM(7), SITE(32713)); (num(t51927) - ({ double t51926 = (num(pad3_27124) * num(get(K_27104, NM(181), SITE(32714)))); (t51926 / num(add(z_27123, get(K_27104, NM(285), SITE(32715))))); })); })), 1) && less(x_27125, ({ Value t51929 = get(K_27104, NM(300), SITE(32716)); add(t51929, Value(({ double t51928 = (num(pad3_27124) * num(get(K_27104, NM(181), SITE(32717)))); (t51928 / num(add(z_27123, get(K_27104, NM(285), SITE(32718))))); }))); }), 0)) && less(X_27122, add(({ const Value t51930 = Q2_27105; ({ const Value t51931[] = {z_27123}; invoke(t51930, NM(95), SITE(32719), t51931, uint32_t(1)); }); }), Value(6.0)), 1)) && less(X_27122, Value((num(({ const Value t51932 = Q2_27105; ({ const Value t51933[] = {z_27123}; invoke(t51932, NM(96), SITE(32720), t51933, uint32_t(1)); }); })) - 6.0)), 0));
}
Value w3083(const Call& c) { (void)c; const Value K_27104 = c.fn->held_()[0]; const Value Q2_27105 = c.fn->held_()[1]; return Value(f3083(c[0], c[1], c[2], K_27104, Q2_27105)); }
// function 89520
Value w3114(const Call& c) { (void)c;     Value p_27217 = c[0]; Value q2_27218 = c[1]; 
return Value(({ Value t52128 = element(q2_27218, 0.0); (num(t52128) - num(element(p_27217, 0.0))); }));
}
// function 90383
Value w3203(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_27820 = c.fn->held_()[0]; const double u_27821 = num(c.fn->held_()[1]);  Value v_27823 = c[0]; Value i_27824 = c[1]; 
return ({ const Value t53800[] = {v_27823, element(q2_27820, i_27824), Value(u_27821)}; call(G.mix3_221, undefined, t53800, uint32_t(3)); });
}
// overDome 90454
Value f3207(Value K_27871, Value n3_27872, Value z_27873, Value z2_27874) { Globals& G = *now_; 
Value list5_27875 = ({ const Value t53807[] = {get(K_27871, NM(119), SITE(33791)), Value((num(get(K_27871, NM(77), SITE(33792))) - 3200.0)), add(get(K_27871, NM(77), SITE(33793)), Value(3200.0))}; call(G.domesNear_2673, undefined, t53807, uint32_t(3)); });
if (!truthy(lengthOf(list5_27875, SITE(33794)))) {
return undefined;
}
const Value t53808 = K_27871; needObject(t53808); Value L3_27876 = get(t53808, NM(171), SITE(33795)); Value P14_27877 = Value(function(w3208, "P14", 1, {K_27871, L3_27876}, 2));
for (Walk t53809(list5_27875); t53809.next();) { Value d_27879 = t53809.now();
{
Value Q2_27880 = ({ const Value t53810[] = {get(K_27871, NM(119), SITE(33796)), d_27879}; call(G.domePlace_2745, undefined, t53810, uint32_t(2)); }); const Value t53813 = listOf(({ const Value t53811[] = {K_27871, Value(Jmin(num(z_27873), num(({ Value t53812 = get(d_27879, NM(1621), SITE(33797)); add(t53812, get(d_27879, NM(90), SITE(33798))); })))), Value(0.0)}; call(G.span3_2737, undefined, t53811, uint32_t(3)); })); Value x02_27881 = element(t53813, 0.0); Value x12_27882 = element(t53813, 1.0);
if ((({ Value t53815 = ({ Value t53814 = get(d_27879, NM(1058), SITE(33799)); add(t53814, get(d_27879, NM(90), SITE(33800))); }); less(t53815, Value((num(x02_27881) - 200.0)), 0); }) || ({ double t53817 = ({ Value t53816 = get(d_27879, NM(1058), SITE(33801)); (num(t53816) - num(get(d_27879, NM(90), SITE(33802)))); }); less(Value(t53817), add(x12_27882, Value(200.0)), 1); }))) {
continue;
}
Value far7_27883 = ({ Value t53818 = get(d_27879, NM(1621), SITE(33803)); add(t53818, get(d_27879, NM(90), SITE(33804))); });
if ((less(z_27873, far7_27883, 1) && less(z2_27874, far7_27883, 2))) {
(void)f3197(K_27871, Q2_27880, TX(662));
}
(void)f3206(K_27871, Q2_27880, far7_27883, z_27873, z2_27874, P14_27877);
}
}
return undefined;
}
// sill2 91506
Value f3282(Value K_28433, Value q2_28434, Value X_28435) { Globals& G = *now_; 
const Value t54914 = ({ const Value t54913[] = {K_28433, X_28435}; call(G.quadOf_2831, undefined, t54913, uint32_t(2)); }); needObject(t54914); Value quad2_28436 = get(t54914, NM(1625), SITE(34501));
(void)({ const Value t54915[] = {G.Z0_2803, Value((num(G.Z1_2804) - 0.3)), Value(0.0), Value(0.0), TX(1443), Value(0.0), Value(0.0), Value(0.0)}; call(quad2_28436, undefined, t54915, uint32_t(8)); });
const Value t54916 = K_28433; needObject(t54916); Value c2_28437 = get(t54916, NM(128), SITE(34502)); const Value t54918 = ({ const Value t54917[] = {K_28433, X_28435}; call(G.quadOf_2831, undefined, t54917, uint32_t(2)); }); needObject(t54918); Value p_28438 = get(t54918, NM(221), SITE(34503));
(void)({ double t54921 = (num(G.Z0_2803) - 0.1); Value t54922 = G.Z1_2804; f3283(Value(t54921), t54922, (-0.9), 0.9, ({ const Value t54919[] = {K_28433, listed({Value(150.0), Value(156.0), Value(160.0)}), Value((0.75 * num(({ const Value t54920[] = {K_28433}; call(G.soft5_2812, undefined, t54920, uint32_t(1)); }))))}; call(G.lit4_2813, undefined, t54919, uint32_t(3)); }), c2_28437, p_28438); });
(void)({ double t54924 = (num(G.Z0_2803) - 0.1); Value t54925 = G.Z1_2804; double t54926 = ((-G.T2_2832) - 0.06); double t54927 = (G.T2_2832 + 0.06); f3283(Value(t54924), t54925, t54926, t54927, ({ const Value t54923[] = {K_28433, listed({Value(30.0), Value(32.0), Value(36.0)}), Value(0.9)}; call(G.lit4_2813, undefined, t54923, uint32_t(3)); }), c2_28437, p_28438); });
{ Value z_28445 = G.Z0_2803;
for (; ({ Value t54929 = z_28445; less(t54929, Value((num(G.Z1_2804) - 0.6)), 0); }); (void)(z_28445 = add(z_28445, Value(1.2)))) {
{
(void)({ Value t54932 = z_28445; Value t54933 = add(z_28445, Value(0.6)); f3283(t54932, t54933, (-0.9), (-0.5), ({ const Value t54930[] = {K_28433, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.85 * num(({ const Value t54931[] = {K_28433}; call(G.soft5_2812, undefined, t54931, uint32_t(1)); }))))}; call(G.lit4_2813, undefined, t54930, uint32_t(3)); }), c2_28437, p_28438); });
(void)({ Value t54937 = add(z_28445, Value(0.6)); double t54938 = ({ Value t54934 = G.Z1_2804; Jmin(num(t54934), num(add(z_28445, Value(1.2)))); }); f3283(t54937, Value(t54938), 0.5, 0.9, ({ const Value t54935[] = {K_28433, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.85 * num(({ const Value t54936[] = {K_28433}; call(G.soft5_2812, undefined, t54936, uint32_t(1)); }))))}; call(G.lit4_2813, undefined, t54935, uint32_t(3)); }), c2_28437, p_28438); });
}
} }
(void)({ q2_28434; undefined; });
return undefined;
}
// function 92930
Value w3346(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28912 = c.fn->held_()[0]; const Value o_28913 = c.fn->held_()[1];  Value c2_28922 = c[0]; Value dim12_28923 = c[1]; 
Value lw_28924 = get(c2_28922, NM(162), SITE(35177));
for (Walk t55986(listed({Value((-1.14)), Value(1.14)})); t55986.next();) { Value x_28925 = t55986.now();
{
(void)({ const Value t55987 = c2_28922; invoke(t55987, NM(159), SITE(35178), nullptr, uint32_t(0)); });
(void)({ const Value t55988 = c2_28922; ({ const Value t55989[] = {x_28925, Value(0.41), Value(0.36), Value(0.0), Value(G.TAU52_2885)}; invoke(t55988, NM(175), SITE(35179), t55989, uint32_t(5)); }); });
(void)({ const Value t55992 = ({ const Value t55990 = K_28912; ({ const Value t55991[] = {listed({Value(20.0), Value(22.0), Value(26.0)}), Value(0.28)}; invoke(t55990, NM(233), SITE(35180), t55991, uint32_t(2)); }); }); set(c2_28922, NM(25), t55992, SITE(35181)); t55992; });
(void)({ const Value t55993 = c2_28922; invoke(t55993, NM(161), SITE(35182), nullptr, uint32_t(0)); });
(void)({ const Value t55995 = ({ const Value t55994[] = {listed({Value(120.0), Value(122.0), Value(122.0)})}; call(dim12_28923, undefined, t55994, uint32_t(1)); }); set(c2_28922, NM(158), t55995, SITE(35183)); t55995; });
(void)({ const double t55996 = 0.09; set(c2_28922, NM(162), Value(t55996), SITE(35184)); t55996; });
(void)({ const Value t55997 = c2_28922; invoke(t55997, NM(163), SITE(35185), nullptr, uint32_t(0)); });
(void)({ const double t55998 = Jmax(0.025, num(lw_28924)); set(c2_28922, NM(162), Value(t55998), SITE(35186)); t55998; });
(void)({ const Value t55999 = c2_28922; invoke(t55999, NM(159), SITE(35187), nullptr, uint32_t(0)); });
{ double e_28926 = 0.0;
for (; (e_28926 < 8.0); (e_28926 = (e_28926 + 1.0))) {
{
double a2_28927 = ({ double t56003 = ({ double t56001 = (e_28926 / 8.0); (t56001 * G.TAU52_2885); }); (t56003 - (num(({ const Value t56002 = get(o_28913, NM(544), SITE(35188)); truthy(t56002) ? t56002 : Value(0.0); })) / 0.41)); });
(void)({ const Value t56004 = c2_28922; ({ const Value t56005[] = {add(x_28925, Value((0.1 * std::cos(a2_28927)))), Value((0.41 + (0.1 * std::sin(a2_28927))))}; invoke(t56004, NM(166), SITE(35189), t56005, uint32_t(2)); }); });
(void)({ const Value t56006 = c2_28922; ({ const Value t56007[] = {add(x_28925, Value((0.33 * std::cos(a2_28927)))), Value((0.41 + (0.33 * std::sin(a2_28927))))}; invoke(t56006, NM(165), SITE(35190), t56007, uint32_t(2)); }); });
}
} }
(void)({ const Value t56008 = c2_28922; invoke(t56008, NM(163), SITE(35191), nullptr, uint32_t(0)); });
(void)({ const Value t56009 = c2_28922; invoke(t56009, NM(159), SITE(35192), nullptr, uint32_t(0)); });
(void)({ const Value t56010 = c2_28922; ({ const Value t56011[] = {x_28925, Value(0.41), Value(0.12), Value(0.0), Value(G.TAU52_2885)}; invoke(t56010, NM(175), SITE(35193), t56011, uint32_t(5)); }); });
(void)({ const Value t56013 = ({ const Value t56012[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(dim12_28923, undefined, t56012, uint32_t(1)); }); set(c2_28922, NM(25), t56013, SITE(35194)); t56013; });
(void)({ const Value t56014 = c2_28922; invoke(t56014, NM(161), SITE(35195), nullptr, uint32_t(0)); });
}
}
(void)({ const double t56015 = (num(lw_28924) * 0.9); set(c2_28922, NM(162), Value(t56015), SITE(35196)); t56015; });
(void)({ const Value t56018 = ({ const Value t56016 = K_28912; ({ const Value t56017[] = {get(K_28912, NM(48), SITE(35197)), Value(0.85)}; invoke(t56016, NM(233), SITE(35198), t56017, uint32_t(2)); }); }); set(c2_28922, NM(158), t56018, SITE(35199)); t56018; });
(void)({ const Value t56020 = ({ const Value t56019[] = {G.GOLD3_2895}; call(dim12_28923, undefined, t56019, uint32_t(1)); }); set(c2_28922, NM(25), t56020, SITE(35200)); t56020; });
(void)({ const Value t56021 = c2_28922; invoke(t56021, NM(159), SITE(35201), nullptr, uint32_t(0)); });
(void)({ const Value t56022 = c2_28922; ({ const Value t56023[] = {Value((-1.52)), Value(2.62)}; invoke(t56022, NM(166), SITE(35202), t56023, uint32_t(2)); }); });
(void)({ const Value t56024 = c2_28922; ({ const Value t56025[] = {Value((-1.0)), Value(2.2), Value((-0.48)), Value(2.62)}; invoke(t56024, NM(212), SITE(35203), t56025, uint32_t(4)); }); });
(void)({ const Value t56026 = c2_28922; invoke(t56026, NM(164), SITE(35204), nullptr, uint32_t(0)); });
(void)({ const Value t56027 = c2_28922; invoke(t56027, NM(161), SITE(35205), nullptr, uint32_t(0)); });
(void)({ const Value t56028 = c2_28922; invoke(t56028, NM(163), SITE(35206), nullptr, uint32_t(0)); });
(void)({ const Value t56029 = c2_28922; invoke(t56029, NM(159), SITE(35207), nullptr, uint32_t(0)); });
(void)({ const Value t56030 = c2_28922; ({ const Value t56031[] = {Value(1.04), Value(2.02), Value(0.4), Value(0.24)}; invoke(t56030, NM(214), SITE(35208), t56031, uint32_t(4)); }); });
(void)({ const Value t56033 = ({ const Value t56032[] = {listed({Value(190.0), Value(192.0), Value(192.0)})}; call(dim12_28923, undefined, t56032, uint32_t(1)); }); set(c2_28922, NM(25), t56033, SITE(35209)); t56033; });
(void)({ const Value t56034 = c2_28922; invoke(t56034, NM(161), SITE(35210), nullptr, uint32_t(0)); });
(void)({ const Value t56035 = c2_28922; invoke(t56035, NM(163), SITE(35211), nullptr, uint32_t(0)); });
return undefined;
}
// wood4 94651
Value f3399(double e_29355, Value W_2_29332, Value world_29322) { 
Value v_29356 = ({ const Value t56978 = W_2_29332; ({ const Value t56979[] = {Value(e_29355)}; invoke(t56978, NM(176), SITE(35755), t56979, uint32_t(1)); }); });
if (({ Value t56980 = v_29356; equal(t56980, ({ 0.0; undefined; })); })) {
(void)({ const Value t56981 = W_2_29332; ({ const Value t56982[] = {Value(e_29355), (v_29356 = ({ const Value t56983 = world_29322; ({ const Value t56984[] = {Value((e_29355 * 160.0)), Value(function(w3400, "", 1, {}, 2))}; invoke(t56983, NM(302), SITE(35756), t56984, uint32_t(2)); }); }))}; invoke(t56981, NM(179), SITE(35757), t56982, uint32_t(2)); }); });
}
return v_29356;
}
// zn 95590
double f3494(Value X_30024, double Zn_29986, double H6_29988, Value a0_30011, Value b0_30012) { Globals& G = *now_; 
return (Zn_29986 + (5.5 * (1.0 - num(({ const Value t58587[] = {Value(f3493(X_30024, H6_29988, a0_30011, b0_30012)), Value(1.0), Value(9.0)}; call(G.ease_223, undefined, t58587, uint32_t(3)); })))));
}
Value w3494(const Call& c) { (void)c; const double Zn_29986 = num(c.fn->held_()[0]); const double H6_29988 = num(c.fn->held_()[1]); const Value a0_30011 = c.fn->held_()[2]; const Value b0_30012 = c.fn->held_()[3]; return Value(f3494(c[0], Zn_29986, H6_29988, a0_30011, b0_30012)); }
// overCity 95989
Value f3540(Value K_30316, Value n3_30317, Value z_30318, Value i0_30319, Value N8_30320, Value x02_30321, Value dx_30322, Value SP_30323, Value Y_30324) { 
Value A3_30325 = ({ Value t59225 = get(K_30316, NM(372), SITE(36897)); element(t59225, get(K_30316, NM(373), SITE(36898))); }); Value B12_30326 = ({ Value t59226 = get(K_30316, NM(372), SITE(36899)); element(t59226, get(K_30316, NM(375), SITE(36900))); });
if (truthy(({ const bool t59230 = !truthy(get(K_30316, NM(388), SITE(36901))); !t59230 ? Value(t59230) : ({ const Value t59229 = ({ const bool t59227 = equal(z_30318, Value(900.0)); !t59227 ? Value(t59227) : f3541(TX(2268), A3_30325, B12_30326); }); truthy(t59229) ? t59229 : ({ const bool t59228 = equal(z_30318, Value(1800.0)); !t59228 ? Value(t59228) : f3541(TX(2269), A3_30325, B12_30326); }); }); }))) {
for (Walk t59231(listed({Value((num(get(K_30316, NM(77), SITE(36902))) - 2000.0)), get(K_30316, NM(77), SITE(36903)), add(get(K_30316, NM(77), SITE(36904)), Value(2000.0))})); t59231.next();) { Value X_30329 = t59231.now();
{
Value q2_30330 = ({ const Value t59232 = get(K_30316, NM(119), SITE(36905)); ({ const Value t59233[] = {X_30329}; invoke(t59232, NM(87), SITE(36906), t59233, uint32_t(1)); }); });
if ((!equal(X_30329, get(K_30316, NM(77), SITE(36907))) && equal(q2_30330, ({ const Value t59234 = get(K_30316, NM(119), SITE(36908)); ({ const Value t59235[] = {get(K_30316, NM(77), SITE(36909))}; invoke(t59234, NM(87), SITE(36910), t59235, uint32_t(1)); }); })))) {
continue;
}
if (truthy(({ const Value t59236 = get(get(q2_30330, NM(90), SITE(36911)), NM(1639), SITE(36912)); !truthy(t59236) ? t59236 : Value(equal(z_30318, Value(900.0))); }))) {
(void)f3436(K_30316, (num(({ Value t59237 = get(q2_30330, NM(98), SITE(36913)); add(t59237, get(q2_30330, NM(75), SITE(36914))); })) / 2.0), 800.0);
}
if (truthy(({ const Value t59238 = get(get(q2_30330, NM(90), SITE(36915)), NM(1649), SITE(36916)); !truthy(t59238) ? t59238 : Value(equal(z_30318, Value(1800.0))); }))) {
(void)f3439(K_30316, (num(({ Value t59239 = get(q2_30330, NM(98), SITE(36917)); add(t59239, get(q2_30330, NM(75), SITE(36918))); })) / 2.0), 1700.0);
}
}
}
}
if (truthy(({ const bool t59241 = (!truthy(get(K_30316, NM(388), SITE(36919))) && equal(z_30318, Value(1800.0))); !t59241 ? Value(t59241) : ({ const Value t59240 = f3541(TX(1783), A3_30325, B12_30326); truthy(t59240) ? t59240 : f3541(TX(2206), A3_30325, B12_30326); }); }))) {
(void)f3526(K_30316, ({ const Value t59242 = get(K_30316, NM(119), SITE(36920)); ({ const Value t59243[] = {get(K_30316, NM(77), SITE(36921)), Value(function(w3542, "", 1, {}, 2))}; invoke(t59242, NM(302), SITE(36922), t59243, uint32_t(2)); }); }));
}
if (truthy(({ const Value t59245 = ({ const Value t59244 = f3541(TX(1783), A3_30325, B12_30326); !truthy(t59244) ? t59244 : Value(less(z_30318, Value(900.0), 2)); }); !truthy(t59245) ? t59245 : Value(less(z_30318, Value(150.0), 3)); }))) {
(void)f3428(K_30316, z_30318, i0_30319, N8_30320, x02_30321, dx_30322, SP_30323, Y_30324, undefined);
}
if (truthy(({ const Value t59247 = ({ const Value t59246 = f3541(TX(2206), A3_30325, B12_30326); !truthy(t59246) ? t59246 : Value(less(z_30318, Value(900.0), 3)); }); !truthy(t59247) ? t59247 : Value(less(z_30318, Value(3600.0), 2)); }))) {
{
(void)f3428(K_30316, z_30318, i0_30319, N8_30320, x02_30321, dx_30322, SP_30323, Y_30324, TX(2206));
if ((equal(z_30318, Value(900.0)) && !truthy(get(K_30316, NM(388), SITE(36923))))) {
for (Walk t59248(listed({Value((num(get(K_30316, NM(77), SITE(36924))) - 1200.0)), get(K_30316, NM(77), SITE(36925)), add(get(K_30316, NM(77), SITE(36926)), Value(1200.0))})); t59248.next();) { Value X_30332 = t59248.now();
{
Value q2_30333 = ({ const Value t59249 = get(K_30316, NM(119), SITE(36927)); ({ const Value t59250[] = {X_30332}; invoke(t59249, NM(87), SITE(36928), t59250, uint32_t(1)); }); });
if ((!equal(X_30332, get(K_30316, NM(77), SITE(36929))) && equal(q2_30333, ({ const Value t59251 = get(K_30316, NM(119), SITE(36930)); ({ const Value t59252[] = {get(K_30316, NM(77), SITE(36931))}; invoke(t59251, NM(87), SITE(36932), t59252, uint32_t(1)); }); })))) {
continue;
}
if (truthy(get(get(q2_30333, NM(90), SITE(36933)), NM(1650), SITE(36934)))) {
(void)f3441(K_30316, ({ Value t59254 = get(q2_30333, NM(98), SITE(36935)); add(t59254, Value((({ Value t59253 = get(q2_30333, NM(75), SITE(36936)); (num(t59253) - num(get(q2_30333, NM(98), SITE(36937)))); }) * 0.46))); }), 880.0);
}
}
}
}
}
}
return undefined;
}
Value w3540(const Call& c) { (void)c;  return Value(f3540(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 99404
Value w3644(const Call& c) { Globals& G = *now_; (void)c;   const Value z_31177 = c.fn->held_()[0]; const Value K_31175 = c.fn->held_()[1]; const Value n3_31176 = c.fn->held_()[2]; const Value i0_31178 = c.fn->held_()[3]; const Value N8_31179 = c.fn->held_()[4]; const Value x02_31180 = c.fn->held_()[5]; const Value dx_31181 = c.fn->held_()[6]; const Value SP_31182 = c.fn->held_()[7]; const Value Y_31183 = c.fn->held_()[8]; const Value A3_31184 = c.fn->held_()[9]; const Value B12_31185 = c.fn->held_()[10];   
if (truthy(({ const bool t61765 = equal(z_31177, Value(15000.0)); !t61765 ? Value(t61765) : ({ const Value t61764 = f3643(TX(2376), A3_31184, B12_31185); truthy(t61764) ? t61764 : f3643(TX(2377), A3_31184, B12_31185); }); }))) {
(void)f3375(K_31175);
}
if (truthy(({ const bool t61766 = (less(z_31177, Value(1800.0), 2) && less(z_31177, Value(95.0), 3)); !t61766 ? Value(t61766) : f3643(TX(2378), A3_31184, B12_31185); }))) {
(void)f3398(K_31175, n3_31176, z_31177, i0_31178, N8_31179, x02_31180, dx_31181, SP_31182, Y_31183);
}
if (truthy(({ const Value t61767 = element(G.FIELD3_3138, z_31177); !truthy(t61767) ? t61767 : f3643(TX(1986), A3_31184, B12_31185); }))) {
(void)f3382(K_31175, n3_31176, z_31177, i0_31178, N8_31179, x02_31180, dx_31181, SP_31182, Y_31183);
}
if (truthy(({ const Value t61768 = element(G.FIELD3_3138, z_31177); !truthy(t61768) ? t61768 : f3643(TX(1985), A3_31184, B12_31185); }))) {
(void)f3389(K_31175, n3_31176, z_31177, i0_31178, N8_31179, x02_31180, dx_31181, SP_31182, Y_31183);
}
return undefined;
}
// function 100929
Value w3657(const Call& c) { (void)c;     Value q2_31296 = c[0]; 
return Value((truthy(get(q2_31296, NM(1554), SITE(38182))) ? 1.0 : 0.0));
}
// one8 101848
Value f3721(double x02_31789, Value x12_31790, double k0_31791, Value B12_31737, Value i_31785, Value at14_31743, Value y02_31783, Value y12_31784, Value wall4_31742, double sd_31741, Value L3_31731) { Globals& G = *now_; 
double n3_31792 = Jmax(1.0, Jround(({ double t62697 = std::fabs((num(x12_31790) - x02_31789)); (t62697 / num(get(B12_31737, NM(891), SITE(38567)))); }))); Value cuts2_31793 = listed({Value(0.0)});
{ double k_31794 = (truthy(double(i32(num(i_31785)) & i32(1.0))) ? 0.5 : 1.0);
for (; (k_31794 < n3_31792); (k_31794 = (k_31794 + 1.0))) {
(void)({ const Value t62699 = cuts2_31793; ({ const Value t62700[] = {Value((k_31794 / n3_31792))}; invoke(t62699, NM(2), SITE(38568), t62700, uint32_t(1)); }); });
} }
(void)({ const Value t62701 = cuts2_31793; ({ const Value t62702[] = {Value(1.0)}; invoke(t62701, NM(2), SITE(38569), t62702, uint32_t(1)); }); });
{ double k_31795 = 0.0;
for (; ({ double t62704 = (k_31795 + 1.0); less(Value(t62704), lengthOf(cuts2_31793, SITE(38570)), 0); }); (k_31795 = (k_31795 + 1.0))) {
(void)({ Value t62714 = ({ const Value t62705[] = {({ const Value t62706[] = {Value(x02_31789), x12_31790, element(cuts2_31793, k_31795)}; call(G.mix3_221, undefined, t62706, uint32_t(3)); }), y02_31783}; call(at14_31743, undefined, t62705, uint32_t(2)); }); Value t62715 = ({ const Value t62707[] = {({ const Value t62708[] = {Value(x02_31789), x12_31790, element(cuts2_31793, (k_31795 + 1.0))}; call(G.mix3_221, undefined, t62708, uint32_t(3)); }), y02_31783}; call(at14_31743, undefined, t62707, uint32_t(2)); }); Value t62716 = ({ const Value t62709[] = {({ const Value t62710[] = {Value(x02_31789), x12_31790, element(cuts2_31793, (k_31795 + 1.0))}; call(G.mix3_221, undefined, t62710, uint32_t(3)); }), y12_31784}; call(at14_31743, undefined, t62709, uint32_t(2)); }); Value t62717 = ({ const Value t62711[] = {({ const Value t62712[] = {Value(x02_31789), x12_31790, element(cuts2_31793, k_31795)}; call(G.mix3_221, undefined, t62712, uint32_t(3)); }), y12_31784}; call(at14_31743, undefined, t62711, uint32_t(2)); }); f3718(t62714, t62715, t62716, t62717, ({ double t62713 = (k_31795 + k0_31791); f3717(wall4_31742, i_31785, t62713, (num(add(y02_31783, y12_31784)) / 2.0), B12_31737, sd_31741); }), L3_31731); });
} }
return undefined;
}
// mid5 102168
double f3759(Value p_32143) { 
return (num(({ double t63314 = (-num(get(p_32143, NM(1664), SITE(38865)))); add(Value(t63314), get(p_32143, NM(1665), SITE(38866))); })) / 2.0);
}
// function 102323
Value w3775(const Call& c) { (void)c;   const Value side7_32290 = c.fn->held_()[0]; const double k_32294 = num(c.fn->held_()[1]);  Value t_32295 = c[0]; 
return Value((num(side7_32290) * num(add((less(side7_32290, Value(0.0), 0) ? get(t_32295, NM(1664), SITE(38922)) : get(t_32295, NM(1677), SITE(38923))), Value(k_32294)))));
}
// free4 104923
bool f3865(Value s3_32919, Value w_32914) { 
{ double a2_32920 = (-500.0);
for (; (a2_32920 <= 2100.0); (void)(a2_32920 = (a2_32920 + 260.0))) {
{
Value q2_32921 = ({ const Value t64305 = w_32914; ({ const Value t64306[] = {add(s3_32919, Value(a2_32920)), Value(12.0)}; invoke(t64305, NM(53), SITE(39281), t64306, uint32_t(2)); }); });
if (truthy(({ const Value t64307 = get(q2_32921, NM(453), SITE(39282)); truthy(t64307) ? t64307 : get(q2_32921, NM(485), SITE(39283)); }))) {
return false;
}
}
} }
return true;
}
// function 107727
Value w4016(const Call& c) { (void)c;     Value v_33884 = c[0]; 
return element(v_33884, 1.0);
}
// function 107728
Value w4017(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_33569 = c.fn->held_()[0]; const Value s2_33579 = c.fn->held_()[1]; const Value c0_33563 = c.fn->held_()[2]; const Value c1_33564 = c.fn->held_()[3]; const Value b0_33879 = c.fn->held_()[4]; const Value b1_33880 = c.fn->held_()[5]; const Value card3_33558 = c.fn->held_()[6]; const double W8_33567 = num(c.fn->held_()[7]); const double T4_33568 = num(c.fn->held_()[8]);  Value a2_33885 = c[0]; Value y_33886 = c[1]; Value b_33887 = c[2]; 
return f3959(({ const Value t66156[] = {Value(Jmax(num(get(s2_33579, NM(222), SITE(40794))), num(c0_33563))), Value(Jmin(num(get(s2_33579, NM(223), SITE(40795))), num(c1_33564))), Value(({ double t66157 = (num(b_33887) - num(b0_33879)); (t66157 / (num(b1_33880) - num(b0_33879))); }))}; call(G.mix3_221, undefined, t66156, uint32_t(3)); }), y_33886, card3_33558, W8_33567, T4_33568);
}
// near13 110109
double f4257(Value p_35406, Value hh_35400, double H6_35384, Value a0_35396, Value b0_35397) { Globals& G = *now_; 
return ({ double t68843 = ((-num(get(p_35406, NM(1664), SITE(42669)))) - 1.6); (t68843 - (5.5 * (1.0 - num(({ const Value t68842[] = {Value(f4256(get(p_35406, NM(77), SITE(42670)), H6_35384, a0_35396, b0_35397)), Value(1.0), Value(9.0)}; call(G.ease_223, undefined, t68842, uint32_t(3)); }))))); });
}
Value w4257(const Call& c) { (void)c; const Value hh_35400 = c.fn->held_()[0]; const double H6_35384 = num(c.fn->held_()[1]); const Value a0_35396 = c.fn->held_()[2]; const Value b0_35397 = c.fn->held_()[3]; return Value(f4257(c[0], hh_35400, H6_35384, a0_35396, b0_35397)); }
// function 112707
Value w4312(const Call& c) { (void)c;   const double reach7_35717 = num(c.fn->held_()[0]); const Value plan8_35708 = c.fn->held_()[1]; const Value from3_35710 = c.fn->held_()[2]; const Value len2_35709 = c.fn->held_()[3];  Value dir_35728 = c[0]; 
Value l_35729 = Value(array());
{ double d_35730 = 0.0;
for (; (d_35730 < reach7_35717); (void)(d_35730 = (d_35730 + 0.5))) {
(void)({ const Value t69181 = l_35729; ({ const Value t69182[] = {Value(std::fabs(({ Value t69187 = ({ const Value t69183[] = {({ Value t69184 = (less(dir_35728, Value(0.0), 1) ? from3_35710 : len2_35709); add(t69184, Value((num(dir_35728) * (d_35730 + 0.5)))); })}; call(plan8_35708, undefined, t69183, uint32_t(1)); }); (num(t69187) - num(({ const Value t69185[] = {({ Value t69186 = (less(dir_35728, Value(0.0), 1) ? from3_35710 : len2_35709); add(t69186, Value((num(dir_35728) * d_35730))); })}; call(plan8_35708, undefined, t69185, uint32_t(1)); }))); })))}; invoke(t69181, NM(2), SITE(42866), t69182, uint32_t(1)); }); });
} }
return l_35729;
}
// function 112722
Value w4314(const Call& c) { (void)c;   const Value base10_35711 = c.fn->held_()[0];  Value __35739 = c[0]; Value i_35740 = c[1]; 
return add(base10_35711, i_35740);
}
// function 112737
Value w4324(const Call& c) { Globals& G = *now_; (void)c;   const Value r_35755 = c.fn->held_()[0]; const double k_35758 = num(c.fn->held_()[1]);  Value e_35760 = c[0]; Value j_35761 = c[1]; 
return ({ const Value t69222[] = {e_35760, element(get(r_35755, NM(221), SITE(42887)), j_35761), Value(k_35758)}; call(G.mix3_221, undefined, t69222, uint32_t(3)); });
}
// mean 112767
Value f4334(Value l_35827, Value p_35828, Value least_35829, Value D9_35784) { 
double a2_35830 = 0.0; double b_35831 = 0.0; double g_35832 = 0.0; double w_35833 = 0.0;
for (Walk t69456(l_35827); t69456.next();) { Value i_35834 = t69456.now();
{
double k_35835 = f4332(i_35834, p_35828, least_35829, D9_35784);
(void)(w_35833 = (w_35833 + k_35835));
(void)(a2_35830 = ({ double t69457 = a2_35830; (t69457 + (num(element(D9_35784, i_35834)) * k_35835)); }));
(void)(b_35831 = ({ double t69458 = b_35831; (t69458 + (num(element(D9_35784, add(i_35834, Value(1.0)))) * k_35835)); }));
(void)(g_35832 = ({ double t69459 = g_35832; (t69459 + (num(element(D9_35784, add(i_35834, Value(2.0)))) * k_35835)); }));
}
}
return (({ double t69463 = w_35833; (t69463 > (num(lengthOf(l_35827, SITE(43001))) * 0.4)); }) ? listed({Value(({ double t69460 = a2_35830; (t69460 / w_35833); })), Value(({ double t69461 = b_35831; (t69461 / w_35833); })), Value(({ double t69462 = g_35832; (t69462 / w_35833); }))}) : null);
}
// add10 112829
Value f4344(double i_35881, Value w_35882, Value d_35883, Value n3_35884, Value p_35885, Value more7_35886, double least_35887, Value one8_35796, Value D9_35784) { if (missing(more7_35886)) more7_35886 = one8_35796; if (missing(least_35887)) least_35887 = 0.16; 
if ((less(w_35882, Value(0.01), 0) || less(element(D9_35784, (i_35881 + 3.0)), Value(200.0), 0))) {
return undefined;
}
double k_35888 = (f4332(Value(i_35881), p_35885, Value(least_35887), D9_35784) * num(w_35882));
if ((k_35888 < 0.01)) {
return undefined;
}
double x_35889 = (num(element(element(d_35883, 0.0), n3_35884)) * k_35888); double y_35890 = (num(element(element(d_35883, 1.0), n3_35884)) * k_35888); double z_35891 = (num(element(element(d_35883, 2.0), n3_35884)) * k_35888);
{ double e_35892 = 0.0;
for (; ({ double t69488 = e_35892; less(Value(t69488), lengthOf(more7_35886, SITE(43014)), 0); }); (e_35892 = (e_35892 + 1.0))) {
{
Value o_35893 = add(Value(i_35881), element(more7_35886, e_35892));
(void)({ const Value t69489 = D9_35784; const Value t69490 = o_35893; const Value t69491 = element(t69489, t69490); const Value t69492 = add(t69491, Value(x_35889)); put(t69489, t69490, t69492); t69492; });
(void)({ const Value t69493 = D9_35784; const Value t69494 = add(o_35893, Value(1.0)); const Value t69495 = element(t69493, t69494); const Value t69496 = add(t69495, Value(y_35890)); put(t69493, t69494, t69496); t69496; });
(void)({ const Value t69497 = D9_35784; const Value t69498 = add(o_35893, Value(2.0)); const Value t69499 = element(t69497, t69498); const Value t69500 = add(t69499, Value(z_35891)); put(t69497, t69498, t69500); t69500; });
}
} }
return undefined;
}
// function 112850
Value w4345(const Call& c) { (void)c;   const Value b_35913 = c.fn->held_()[0];  Value v_35915 = c[0]; Value e_35916 = c[1]; 
return Value((num(element(b_35913, e_35916)) - num(v_35915)));
}
// function 113101
Value w4394(const Call& c) { (void)c;     Value v_36166 = c[0]; 
return Value((num(v_36166) * 0.5));
}
// W8 113302
Value f4423(Value y_36370, Value E2_36091) { Globals& G = *now_; 
Value s2_36371 = get(E2_36091, NM(1790), SITE(43705));
if (less(y_36370, element(element(s2_36371, 0.0), 1.0), 2)) {
return element(element(s2_36371, 0.0), 0.0);
}
{ double i_36372 = 1.0;
for (; ({ double t70642 = i_36372; less(Value(t70642), lengthOf(s2_36371, SITE(43706)), 0); }); (i_36372 = (i_36372 + 1.0))) {
if (less(y_36370, element(element(s2_36371, i_36372), 1.0), 2)) {
return ({ const Value t70643[] = {element(element(s2_36371, (i_36372 - 1.0)), 0.0), element(element(s2_36371, i_36372), 0.0), Value(({ double t70645 = (num(y_36370) - num(element(element(s2_36371, (i_36372 - 1.0)), 1.0))); (t70645 / Jmax(0.01, ({ Value t70644 = element(element(s2_36371, i_36372), 1.0); (num(t70644) - num(element(element(s2_36371, (i_36372 - 1.0)), 1.0))); }))); }))}; call(G.mix3_221, undefined, t70643, uint32_t(3)); });
}
} }
return Value(0.0);
}
Value w4423(const Call& c) { (void)c; const Value E2_36091 = c.fn->held_()[0]; return Value(f4423(c[0], E2_36091)); }
// up6 113786
Value f4533(double d_37005, Box* topH_36137, Value len2_36103, Value m3_37003, Value liftH_36135, Value Ol_36111) { 
return ({ Value t71104 = ({ const Value t71099 = ({ const Value t71098[] = {Value(((num(len2_36103) - num(m3_37003)) + d_37005))}; call(topH_36137->v, undefined, t71098, uint32_t(1)); }); !t71099.none() ? t71099 : f4404(Value(((num(len2_36103) - num(m3_37003)) + d_37005)), Ol_36111, len2_36103); }); add(t71104, ({ const Value t71100 = global(NM(14), SITE(43901)); ({ Arr* t71101 = array(1); spread(t71101, ({ const Value t71102 = listed({Value(0.0), Value(15.0), Value(30.0), Value(45.0)}); ({ const Value t71103[] = {Value(function(w4534, "", 1, {liftH_36135, Value(d_37005)}, 2))}; invoke(t71102, NM(16), SITE(43902), t71103, uint32_t(1)); }); })); const Value t71101r = invoke(t71100, NM(288), SITE(43903), t71101->a, uint32_t(t71101->n)); keep(t71101); t71101r; }); })); });
}
// function 113845
Value w4546(const Call& c) { (void)c;     Value v_37056 = c[0]; 
return Value((num(v_37056) / 255.0));
}
// of 131786
Value w4637(const Call& c) { (void)c;   const Value span7_37523 = c.fn->held_()[0];  Value i_37524 = c[0]; 
Value n3_37525 = ({ const Value t72511[] = {i_37524}; call(span7_37523, undefined, t72511, uint32_t(1)); });
return (less(n3_37525, Value(1.0), 1) ? glue({TX(2600), n3_37525}) : TX(2));
}
// foot6 137612
Value f4703(Value c2_37936, Value L3_37937, Value amp_37938, Value run9_37939) { Globals& G = *now_; 
(void)(c2_37936 = Value(({ Value t73283 = c2_37936; (num(t73283) - std::floor(num(c2_37936))); })));
double u_37940 = (num(c2_37936) * 20.0); double i_37941 = Jmin(19.0, double(i32(u_37940) | i32(0.0))); double off3_37942 = (truthy(run9_37939) ? 0.33 : 0.6); double mid5_37943 = (truthy(run9_37939) ? 0.12 : 0.26); double a2_37944 = Jmin(1.0, num(amp_37938)); double t_37945 = ({ double t73285 = (num(({ const Value t73284[] = {(truthy(run9_37939) ? G.RPITCH_4234 : G.PITCH_4231), Value(i_37941), Value((u_37940 - i_37941))}; call(G.smooth2_4237, undefined, t73284, uint32_t(3)); })) * a2_37944); (t73285 * G.D5_4199); });
(void)({ const double t73286 = t_37945; put(G._f_4240, Value(2.0), Value(t73286)); t73286; });
if (less(c2_37936, Value(off3_37942), 2)) {
{
(void)f4704((num(L3_37937) * (mid5_37943 - num(c2_37936))), t_37945);
return undefined;
}
}
if (truthy(run9_37939)) {
{
double w2_37950 = ((num(c2_37936) - 0.3) * 20.0); double j2_37951 = Jmin(13.0, double(i32(w2_37950) | i32(0.0)));
(void)({ Value t73289 = G._f_4240; ({ const Value t73288 = ({ const Value t73287[] = {G.RX_4235, Value(j2_37951), Value((w2_37950 - j2_37951))}; call(G.smooth2_4237, undefined, t73287, uint32_t(3)); }); put(t73289, Value(0.0), t73288); t73288; }); });
(void)({ Value t73292 = G._f_4240; ({ const Value t73291 = ({ const Value t73290[] = {G.RY_4236, Value(j2_37951), Value((w2_37950 - j2_37951))}; call(G.smooth2_4237, undefined, t73290, uint32_t(3)); }); put(t73292, Value(1.0), t73291); t73291; }); });
return undefined;
}
}
double w_37946 = ((num(c2_37936) - 0.6) * 20.0); double j_37947 = Jmin(7.0, double(i32(w_37946) | i32(0.0)));
(void)({ double t73294 = (num(L3_37937) * (mid5_37943 - off3_37942)); f4704(t73294, ({ double t73293 = (num(element(G.PITCH_4231, 12.0)) * a2_37944); (t73293 * G.D5_4199); })); });
Value x02_37948 = element(G._f_4240, 0.0);
(void)({ double t73296 = (num(L3_37937) * mid5_37943); f4704(t73296, ({ double t73295 = (num(element(G.PITCH_4231, 0.0)) * a2_37944); (t73295 * G.D5_4199); })); });
Value x12_37949 = element(G._f_4240, 0.0);
(void)({ Value t73300 = G._f_4240; ({ const Value t73299 = add(x02_37948, Value(({ double t73298 = (num(x12_37949) - num(x02_37948)); (t73298 * num(({ const Value t73297[] = {G.SWX_4232, Value(j_37947), Value((w_37946 - j_37947))}; call(G.smooth2_4237, undefined, t73297, uint32_t(3)); }))); }))); put(t73300, Value(0.0), t73299); t73299; }); });
(void)({ Value t73305 = G._f_4240; ({ const double t73304 = ({ double t73303 = G.AN_4221; (t73303 + (({ Value t73302 = ({ const Value t73301[] = {G.SWY_4233, Value(j_37947), Value((w_37946 - j_37947))}; call(G.smooth2_4237, undefined, t73301, uint32_t(3)); }); (num(t73302) - G.AN_4221); }) * std::sqrt(a2_37944))); }); put(t73305, Value(1.0), Value(t73304)); t73304; }); });
(void)({ const double t73306 = t_37945; put(G._f_4240, Value(2.0), Value(t73306)); t73306; });
return undefined;
}
Value w4703(const Call& c) { (void)c;  return Value(f4703(c[0], c[1], c[2], c[3])); }
// function 142439
Value w4765(const Call& c) { Globals& G = *now_; (void)c;   const double top2_38334 = num(c.fn->held_()[0]); const Value G16_38325 = c.fn->held_()[1];  Value p2_38350 = c[0]; Value w_38351 = c[1]; 
return Value(({ double t74212 = (num(w_38351) * top2_38334); (t74212 * (1.0 + ({ double t74211 = (num(get(G16_38325, NM(642), SITE(45694))) - 1.0); (t74211 * num(({ const Value t74210[] = {Value(((num(p2_38350) - num(get(G16_38325, NM(1859), SITE(45695)))) / 15.0)), Value(0.0), Value(1.0)}; call(G.ease_223, undefined, t74210, uint32_t(3)); }))); }))); }));
}
// steps3 151355
Value f4915(Value k_38944, Value done2_38945, Value at14_38946, Value keep4_38947, Box* money2_38588) { Globals& G = *now_; 
return made(SHAPE(731), {TX(2949), TX(2826), ({ const Value t75472 = get(element(G.KITS_90, k_38944), NM(626), SITE(46871)); ({ const Value t75473[] = {Value(function(w4916, "", 1, {keep4_38947, Value(reinterpret_cast<uint64_t>(money2_38588), 0), done2_38945, at14_38946}, 2))}; invoke(t75472, NM(16), SITE(46872), t75473, uint32_t(1)); }); }), Value(array())});
}
// hear2 152502
Value f4937(Value s2_39032, Box* ctx_38976, Box* n3_38975, Value D9_38974) { Globals& G = *now_; 
Value st4_39033 = get(s2_39032, NM(1983), SITE(47047));
if (!truthy(st4_39033)) {
return undefined;
}
Value x_39034 = f4949(s2_39032, n3_38975, D9_38974);
(void)({ const Value t75640 = TX(2); set(st4_39033, NM(967), t75640, SITE(47048)); t75640; });
if (less(({ const Value t75641[] = {({ const Value t75642 = get(s2_39032, NM(106), SITE(47049)); truthy(t75642) ? t75642 : Value(1.0); }), get(x_39034, NM(1342), SITE(47050)), get(s2_39032, NM(1957), SITE(47051)), Value(77.0)}; call(G.hash_224, undefined, t75641, uint32_t(4)); }), Value(0.62), 1)) {
return undefined;
}
Value l_39035 = ({ const Value t75643 = G.TALK2_4586; ({ const Value t75644[] = {Value(function(w4938, "", 1, {st4_39033, x_39034}, 2))}; invoke(t75643, NM(52), SITE(47052), t75644, uint32_t(1)); }); });
if (!truthy(lengthOf(l_39035, SITE(47053)))) {
{
if (less(get(x_39034, NM(115), SITE(47054)), Value(40.0), 1)) {
(void)({ const Value t75645 = Value(array()); set(st4_39033, NM(1895), t75645, SITE(47055)); t75645; });
}
return undefined;
}
}
Value near13_39036 = ({ const Value t75646 = l_39035; ({ const Value t75647[] = {Value(function(w4939, "", 1, {}, 2))}; invoke(t75646, NM(52), SITE(47056), t75647, uint32_t(1)); }); }); Value from3_39037 = (truthy(({ const Value t75650 = lengthOf(near13_39036, SITE(47057)); !truthy(t75650) ? t75650 : Value(less(({ const Value t75648[] = {({ const Value t75649 = get(s2_39032, NM(106), SITE(47058)); truthy(t75649) ? t75649 : Value(1.0); }), get(x_39034, NM(1342), SITE(47059)), get(s2_39032, NM(1957), SITE(47060)), Value(78.0)}; call(G.hash_224, undefined, t75648, uint32_t(4)); }), Value(0.7), 0)); })) ? near13_39036 : l_39035); Value t_39038 = element(from3_39037, std::floor(({ Value t75653 = ({ const Value t75651[] = {({ const Value t75652 = get(s2_39032, NM(106), SITE(47061)); truthy(t75652) ? t75652 : Value(1.0); }), get(x_39034, NM(1342), SITE(47062)), get(s2_39032, NM(1957), SITE(47063)), Value(79.0)}; call(G.hash_224, undefined, t75651, uint32_t(4)); }); (num(t75653) * num(lengthOf(from3_39037, SITE(47064)))); })));
(void)({ const Value t75654 = element(t_39038, 0.0); set(st4_39033, NM(967), t75654, SITE(47065)); t75654; });
(void)({ const Value t75655 = get(st4_39033, NM(1895), SITE(47066)); ({ const Value t75656[] = {element(t_39038, 0.0)}; invoke(t75655, NM(2), SITE(47067), t75656, uint32_t(1)); }); });
return undefined;
}
Value w4937(const Call& c) { (void)c; Box* ctx_38976 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_38975 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D9_38974 = c.fn->held_()[2]; return Value(f4937(c[0], ctx_38976, n3_38975, D9_38974)); }
// function 154569
Value w5082(const Call& c) { Globals& G = *now_; (void)c;     Value c2_39533 = c[0]; 
return ({ const Value t77186 = get(get(G.GROUPS2_4648, NM(2019), SITE(48386)), NM(1391), SITE(48387)); ({ const Value t77187[] = {get(c2_39533, NM(110), SITE(48388))}; invoke(t77186, NM(277), SITE(48389), t77187, uint32_t(1)); }); });
}
// function 156598
Value w5263(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40184 = c[0]; 
return ({ const Value t79613[] = {p2_40184}; call(G.extinguisher_1536, undefined, t79613, uint32_t(1)); });
}
// function 156634
Value w5282(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_40123 = c.fn->held_()[0];  Value p2_40203 = c[0]; 
(void)({ const Value t79667[] = {p2_40203, made(SHAPE(843), {Value(1.0), ({ const Value t79668 = get(s2_40123, NM(2178), SITE(50718)); !t79668.none() ? t79668 : Value(3.0); })})}; call(G.pizza_1531, undefined, t79667, uint32_t(2)); });
return undefined;
}
// function 158373
Value w5411(const Call& c) { Globals& G = *now_; (void)c;     Value p3_40691 = c[0]; 
return ({ const Value t80762[] = {p3_40691, Value(0.14), TX(4077)}; call(G.spanner_1527, undefined, t80762, uint32_t(3)); });
}
// function 159603
Value w5504(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41025 = c[0]; 
return ({ const Value t81849[] = {p2_41025}; call(G.helmet_5059, undefined, t81849, uint32_t(1)); });
}
// function 159604
Value w5506(const Call& c) { (void)c;   const Value p2_41026 = c.fn->held_()[0];  const Value t81852 = listOf(c[0]); Value q2_41027 = element(t81852, 0.0); Value c2_41028 = element(t81852, 1.0); Value n3_41029 = c[1]; 
(void)({ const Value t81853 = p2_41026; ({ const Value t81854[] = {Value((num(n3_41029) * 0.155)), Value(0.0), Value(0.13), Value(0.13), TX(4256), TX(4257), Value(0.015)}; invoke(t81853, NM(126), SITE(51937), t81854, uint32_t(7)); }); });
(void)({ const Value t81855 = p2_41026; ({ const Value t81856[] = {Value(((num(n3_41029) * 0.155) + 0.01)), Value(0.008), Value(0.11), Value((equal(n3_41029, Value(2.0)) ? 0.11 : 0.05)), c2_41028, Value(0.0)}; invoke(t81855, NM(126), SITE(51938), t81856, uint32_t(6)); }); });
(void)({ const Value t81857 = p2_41026; ({ const Value t81858[] = {Value(((num(n3_41029) * 0.155) - 0.004)), Value(0.128), Value(0.138), Value(0.022), TX(4068), Value(1.0), Value(0.004)}; invoke(t81857, NM(126), SITE(51939), t81858, uint32_t(7)); }); });
(void)({ const Value t81859 = p2_41026; ({ const Value t81860[] = {q2_41027, Value(((num(n3_41029) * 0.155) + 0.065)), Value(0.05), Value(0.028), TX(4177)}; invoke(t81859, NM(122), SITE(51940), t81860, uint32_t(5)); }); });
return undefined;
}
// function 159982
Value w5547(const Call& c) { (void)c;   const Value t_41095 = c.fn->held_()[0];  Value p2_41110 = c[0]; 
(void)({ const Value t82138 = p2_41110; ({ const Value t82139[] = {Value(0.0), Value(0.1), Value(0.4)}; invoke(t82138, NM(315), SITE(52102), t82139, uint32_t(3)); }); });
(void)({ const Value t82140 = p2_41110; ({ const Value t82141[] = {TX(4334), TX(4335)}; invoke(t82140, NM(217), SITE(52103), t82141, uint32_t(2)); }); });
{ double n3_41111 = 0.0;
for (; (n3_41111 < 12.0); (n3_41111 = (n3_41111 + 1.0))) {
{
double q2_41112 = (M_PI * (0.12 + (n3_41111 * 0.066)));
(void)({ const Value t82143 = p2_41110; ({ const Value t82144[] = {listed({listed({Value((std::cos(q2_41112) * 0.08)), Value((0.02 + (std::sin(q2_41112) * 0.08)))}), listed({Value((std::cos(q2_41112) * 0.115)), Value((0.02 + (std::sin(q2_41112) * 0.115)))})}), TX(4336), Value(0.006)}; invoke(t82143, NM(183), SITE(52104), t82144, uint32_t(3)); }); });
}
} }
(void)({ const Value t82145 = p2_41110; ({ const Value t82146[] = {Value(0.12), Value(0.022), Value(0.009), TX(4337), Value(0.0)}; invoke(t82145, NM(112), SITE(52105), t82146, uint32_t(5)); }); });
(void)({ const Value t82147 = p2_41110; ({ const Value t82148[] = {Value(0.085), Value(0.045), Value(0.005), TX(4337), Value(0.0)}; invoke(t82147, NM(112), SITE(52106), t82148, uint32_t(5)); }); });
for (Walk t82149(listed({Value((-0.05)), Value(0.04)})); t82149.next();) { Value d_41113 = t82149.now();
(void)({ const Value t82150 = p2_41110; ({ const Value t82151[] = {listed({listed({d_41113, Value(0.012)}), listed({add(d_41113, Value((0.015 * std::sin(({ double t82152 = (num(t_41095) * 9.0); (t82152 + (num(d_41113) * 50.0)); }))))), Value(0.0)})}), TX(4338), Value(0.01)}; invoke(t82150, NM(183), SITE(52107), t82151, uint32_t(3)); }); });
}
return undefined;
}
// function 160754
Value w5578(const Call& c) { (void)c;   const Value t_41209 = c.fn->held_()[0]; const Value X_41205 = c.fn->held_()[1]; const Value u_41210 = c.fn->held_()[2];  Value p_41214 = c[0]; 
if (less(t_41209, Value(10.6), 1)) {
(void)({ const Value t82430 = p_41214; ({ const Value t82431[] = {add(X_41205, Value(1.62)), Value(0.0), Value(function(w5579, "", 1, {}, 2))}; invoke(t82430, NM(431), SITE(52228), t82431, uint32_t(3)); }); });
} else {
(void)({ const Value t82432 = p_41214; ({ const Value t82433[] = {X_41205, Value(0.12), Value(function(w5580, "", 1, {u_41210, t_41209}, 2))}; invoke(t82432, NM(431), SITE(52229), t82433, uint32_t(3)); }); });
}
return undefined;
}
// function 161127
Value w5683(const Call& c) { (void)c;   const Value t_41527 = c.fn->held_()[0]; const bool off3_41532 = truthy(c.fn->held_()[1]);  Value p2_41536 = c[0]; 
return f1786(p2_41536, made(SHAPE(928), {Value(less(t_41527, Value(3.6), 1)), Value(off3_41532)}));
}
// function 161372
Value w5745(const Call& c) { (void)c;   const double dy_41712 = num(c.fn->held_()[0]); const Value run9_41717 = c.fn->held_()[1]; const Value G16_41702 = c.fn->held_()[2]; const Value drip2_41711 = c.fn->held_()[3]; const Value deep4_41719 = c.fn->held_()[4]; const Value lit6_41720 = c.fn->held_()[5];  Value p_41736 = c[0]; 
for (Walk t83387(listed({listed({Value(0.0), Value(0.3), Value(0.016)}), listed({Value(0.07), Value(0.17), Value(0.012)}), listed({Value((-0.055)), Value(0.11), Value(0.011)})})); t83387.next();) { const Value t83388 = listOf(t83387.now()); Value dx_41737 = element(t83388, 0.0); Value l_41738 = element(t83388, 1.0); Value w_41739 = element(t83388, 2.0);
{
double y_41740 = (dy_41712 - ({ double t83389 = (num(l_41738) * num(run9_41717)); (t83389 * (truthy(get(G16_41702, NM(1133), SITE(52901))) ? 0.36 : 1.0)); }));
(void)({ const Value t83390 = p_41736; ({ const Value t83391[] = {listed({listed({add(drip2_41711, dx_41737), Value(dy_41712)}), listed({add(drip2_41711, dx_41737), Value(y_41740)})}), deep4_41719, w_41739}; invoke(t83390, NM(183), SITE(52902), t83391, uint32_t(3)); }); });
(void)({ const Value t83392 = p_41736; ({ const Value t83393[] = {add(drip2_41711, dx_41737), Value(y_41740), Value((num(w_41739) * 0.95)), deep4_41719, Value(0.0)}; invoke(t83392, NM(112), SITE(52903), t83393, uint32_t(5)); }); });
(void)({ const Value t83394 = p_41736; ({ const Value t83395[] = {Value(({ Value t83396 = add(drip2_41711, dx_41737); (num(t83396) - (num(w_41739) * 0.3)); })), Value((y_41740 + (num(w_41739) * 0.2))), Value((num(w_41739) * 0.3)), lit6_41720, Value(0.0)}; invoke(t83394, NM(112), SITE(52904), t83395, uint32_t(5)); }); });
}
}
return undefined;
}
// function 161528
Value w5765(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41824 = c.fn->held_()[0]; const Value n3_41825 = c.fn->held_()[1]; const Value ox_41846 = c.fn->held_()[2]; const Value hx7_41828 = c.fn->held_()[3]; const Value r_41830 = c.fn->held_()[4]; const Value c2_41823 = c.fn->held_()[5];  Value p2_41861 = c[0]; 
return ({ const Value t83635[] = {p2_41861, get(G16_41824, NM(110), SITE(53037)), n3_41825, Value(((-(num(ox_41846) - num(hx7_41828))) / num(r_41830))), get(c2_41823, NM(1021), SITE(53038))}; call(G.wheel3_1501, undefined, t83635, uint32_t(5)); });
}
// rub 161767
Value f5831(Value c2_42080) { 
const Value t84015 = c2_42080; needObject(t84015); Value G16_42081 = get(t84015, NM(425), SITE(53235)); Value bike2_42082 = get(G16_42081, NM(1133), SITE(53236)); Value X_42083 = (truthy(bike2_42082) ? add(get(G16_42081, NM(1915), SITE(53237)), Value(0.12)) : Value((({ Value t84016 = get(get(G16_42081, NM(359), SITE(53238)), NM(7), SITE(53239)); (num(t84016) - num(get(get(G16_42081, NM(359), SITE(53240)), NM(126), SITE(53241)))); }) - 0.3))); double y_42084 = (truthy(bike2_42082) ? (num(get(G16_42081, NM(428), SITE(53242))) * 0.62) : Jmax(0.42, num(add(get(G16_42081, NM(528), SITE(53243)), Value(0.3))))); double mx_42085 = (num(X_42083) - 0.62);
return made(SHAPE(848), {TX(458), listed({X_42083, Value(0.85), Value(1.8)}), Value(4.2), listed({Value(0.6), Value(2.9)}), listed({listed({Value(0.7), get(c2_42080, NM(909), SITE(53244)), TX(3936)})}), listed({listed({Value(0.0), TX(4520), Value(0.0), Value(0.5), Value(3.3)})}), Value(function(w5832, "at", 1, {c2_42080, Value(mx_42085), X_42083, Value(y_42084)}, 0))});
}
// round12 164304
Value f5890(Value c2_42363, Value d_42364) { Globals& G = *now_; 
const Value t84495 = c2_42363; needObject(t84495); Value P14_42365 = get(t84495, NM(633), SITE(53568)); Value G16_42366 = get(t84495, NM(425), SITE(53569)); Value q2_42367 = ({ Value t84496 = G.SELLERS_5235; element(t84496, get(d_42364, NM(100), SITE(53570))); }); Value a2_42368 = ({ const Value t84497[] = {P14_42365}; call(G.spot4_5237, undefined, t84497, uint32_t(1)); }); Value f3_42369 = get(G16_42366, NM(359), SITE(53571)); Value e_42370 = ({ const Value t84498[] = {G16_42366}; call(G.pipe5_5230, undefined, t84498, uint32_t(1)); }); Value y_42371 = ({ const Value t84499[] = {TX(2880), add(a2_42368, Value(0.1))}; construct(G.Way2_4924, t84499, uint32_t(2)); }); Value X_42372 = add(({ Value t84500 = get(f3_42369, NM(7), SITE(53572)); add(t84500, get(f3_42369, NM(126), SITE(53573))); }), Value(0.2));
(void)({ const Value t84507 = ({ const Value t84505 = ({ const Value t84503 = ({ const Value t84501 = y_42371; ({ const Value t84502[] = {Value((-1.0))}; invoke(t84501, NM(644), SITE(53574), t84502, uint32_t(1)); }); }); ({ const Value t84504[] = {TX(762), Value(0.7)}; invoke(t84503, NM(922), SITE(53575), t84504, uint32_t(2)); }); }); ({ const Value t84506[] = {X_42372, Value(1.1)}; invoke(t84505, NM(918), SITE(53576), t84506, uint32_t(2)); }); }); ({ const Value t84508[] = {Value((-1.0))}; invoke(t84507, NM(644), SITE(53577), t84508, uint32_t(1)); }); });
Value kick_42373 = add(get(y_42371, NM(122), SITE(53578)), Value(0.45));
(void)({ const Value t84525 = ({ const Value t84523 = ({ const Value t84521 = ({ const Value t84519 = ({ const Value t84517 = ({ const Value t84515 = ({ const Value t84513 = ({ const Value t84511 = ({ const Value t84509 = y_42371; ({ const Value t84510[] = {TX(765), Value(1.2)}; invoke(t84509, NM(922), SITE(53579), t84510, uint32_t(2)); }); }); ({ const Value t84512[] = {TX(61), Value(0.5)}; invoke(t84511, NM(922), SITE(53580), t84512, uint32_t(2)); }); }); ({ const Value t84514[] = {TX(789), Value(2.2)}; invoke(t84513, NM(922), SITE(53581), t84514, uint32_t(2)); }); }); ({ const Value t84516[] = {get(G16_42366, NM(128), SITE(53582)), Value(1.2)}; invoke(t84515, NM(918), SITE(53583), t84516, uint32_t(2)); }); }); ({ const Value t84518[] = {Value((-1.0))}; invoke(t84517, NM(644), SITE(53584), t84518, uint32_t(1)); }); }); ({ const Value t84520[] = {TX(788), Value(1.7)}; invoke(t84519, NM(922), SITE(53585), t84520, uint32_t(2)); }); }); ({ const Value t84522[] = {add(get(e_42370, NM(7), SITE(53586)), Value(0.35)), Value(1.3)}; invoke(t84521, NM(918), SITE(53587), t84522, uint32_t(2)); }); }); ({ const Value t84524[] = {Value((-1.0))}; invoke(t84523, NM(644), SITE(53588), t84524, uint32_t(1)); }); }); ({ const Value t84526[] = {TX(789), Value(2.3)}; invoke(t84525, NM(922), SITE(53589), t84526, uint32_t(2)); }); });
Value back5_42374 = get(y_42371, NM(122), SITE(53590));
(void)({ const Value t84535 = ({ const Value t84533 = ({ const Value t84531 = ({ const Value t84529 = ({ const Value t84527 = y_42371; ({ const Value t84528[] = {TX(61), Value(0.6)}; invoke(t84527, NM(922), SITE(53591), t84528, uint32_t(2)); }); }); ({ const Value t84530[] = {a2_42368, Value(1.6)}; invoke(t84529, NM(918), SITE(53592), t84530, uint32_t(2)); }); }); ({ const Value t84532[] = {Value(1.0)}; invoke(t84531, NM(644), SITE(53593), t84532, uint32_t(1)); }); }); ({ const Value t84534[] = {TX(941), Value(3.4)}; invoke(t84533, NM(922), SITE(53594), t84534, uint32_t(2)); }); }); invoke(t84535, NM(75), SITE(53595), nullptr, uint32_t(0)); });
Value A3_42375 = add(kick_42373, Value(1.6)); Value B12_42376 = add(A3_42375, Value(3.0)); Value C5_42377 = add(B12_42376, Value(2.7)); Value D9_42378 = add(C5_42377, Value(2.7)); Value len2_42379 = add(D9_42378, Value(3.2)); double sill3_42380 = Jmax(0.5, num(add(get(G16_42366, NM(528), SITE(53596)), Value(0.28))));
return made(SHAPE(885), {len2_42379, listed({A3_42375, B12_42376, C5_42377, D9_42378}), Value(function(w5891, "view", 1, {A3_42375, B12_42376, f3_42369, G16_42366, C5_42377, Value(sill3_42380), D9_42378, e_42370, P14_42365}, 2)), listed({listed({add(kick_42373, Value(0.5)), get(q2_42367, NM(909), SITE(53597)), get(q2_42367, NM(49), SITE(53598))})}), ({ Arr* t84536 = array(4); t84536->push(listed({Value(0.1), TX(4399), Value(0.0), Value(0.5), len2_42379})); t84536->push(listed({kick_42373, TX(4417), Value(0.0), Value(0.6)})); spread(t84536, (truthy(get(q2_42367, NM(2269), SITE(53599))) ? listed({listed({kick_42373, TX(1222), Value(0.0), Value(0.9)})}) : Value(array()))); spread(t84536, (truthy(get(q2_42367, NM(524), SITE(53600))) ? listed({listed({kick_42373, TX(967), Value(0.0), Value(0.5), add(kick_42373, Value(1.2))})}) : Value(array()))); Value{t84536}; }), Value(function(w5892, "at", 1, {D9_42378, y_42371, back5_42374, a2_42368, q2_42367, kick_42373, c2_42363, G16_42366, d_42364, A3_42375, B12_42376, f3_42369}, 0))});
}
// function 164510
Value w5944(const Call& c) { (void)c;   Box* n3_42579 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_42582 = c[0]; 
return ({ const Value t84885 = p2_42582; ({ const Value t84886[] = {Value((-0.018)), Value((-0.01)), Value(0.036), Value(0.02), ({ Value t84887 = listed({TX(4073), TX(4109), TX(4601), TX(1738), TX(4141)}); element(t84887, Jmod(num(n3_42579->v), 5.0)); }), Value(0.0)}; invoke(t84885, NM(126), SITE(53874), t84886, uint32_t(6)); }); });
}
// function 174576
Value w6065(const Call& c) { Globals& G = *now_; (void)c;     Value k_43043 = c[0]; 
return glue({TX(4876), Value(((num(k_43043) * 4.0) + 0.5)), TX(4877), Value((11.0 - (2.5 * num(k_43043)))), TX(4878), Value((4.0 + (2.5 * num(k_43043)))), TX(4879), Value((less(k_43043, get(G.S36_5579, NM(422), SITE(55311)), 2) ? 1.0 : 0.28)), TX(4880)});
}
// function 175628
Value w6094(const Call& c) { Globals& G = *now_; (void)c;   Box* t_43154 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double dt_43153 = num(c.fn->held_()[1]);   
return ({ const Value t87353 = G.strip4_5571; ({ const Value t87354[] = {t_43154->v, f6033(t_43154->v), Value(dt_43153)}; invoke(t87353, NM(307), SITE(56460), t87354, uint32_t(3)); }); });
}
// back 1504
Value w6295(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_43698 = c.fn->held_()[0]; const Value U2_43695 = c.fn->held_()[1]; const Value clk2_43684 = c.fn->held_()[2]; const Value TOP13_43706 = c.fn->held_()[3]; const Value bodyOf3_43696 = c.fn->held_()[4]; const Value figured_43714 = c.fn->held_()[5]; const Value LEAN0_43704 = c.fn->held_()[6];  Value p_43951 = c[0]; Value S37_43952 = c[1]; Value D9_43953 = c[2]; 
Value W8_43954 = TX(5335); Value dim12_43955 = TX(5336);
(void)({ const Value t89233 = p_43951; ({ const Value t89234[] = {row({-160.0, -72.0, -146.0, -97.0, 146.0, -97.0, 160.0, -72.0, 160.0, 26.0, -160.0, 26.0}), listed({Value(12.0), Value(18.0), Value(18.0), Value(12.0), Value(8.0), Value(8.0)}), TX(5337), TX(5338), Value(1.4)}; invoke(t89233, NM(278), SITE(58014), t89234, uint32_t(5)); }); });
(void)({ const Value t89235 = p_43951; ({ const Value t89236[] = {Value((-150.0)), Value((-93.0)), Value(300.0), Value(113.0), Value(12.0), TX(5339), TX(5340)}; invoke(t89235, NM(82), SITE(58015), t89236, uint32_t(7)); }); });
for (Walk t89237(listed({listed({Value((-108.0)), Value(41.0)}), listed({Value((-11.0)), Value(52.0)}), listed({Value(97.0), Value(54.0)})})); t89237.next();) { const Value t89238 = listOf(t89237.now()); Value x_43957 = element(t89238, 0.0); Value r_43958 = element(t89238, 1.0);
{
(void)({ const Value t89239 = p_43951; ({ const Value t89240[] = {x_43957, Value((-38.0)), r_43958, TX(5341)}; invoke(t89239, NM(231), SITE(58016), t89240, uint32_t(4)); }); });
(void)({ const Value t89241 = p_43951; ({ const Value t89242[] = {x_43957, Value((-38.0)), Value((num(r_43958) - 1.4)), TX(5342), TX(5343)}; invoke(t89241, NM(683), SITE(58017), t89242, uint32_t(5)); }); });
}
}
(void)({ const Value t89243 = p_43951; ({ const Value t89244[] = {S37_43952, Value(51.0), made(SHAPE(1111), {listed({Value(9.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({W8_43954, W8_43954, W8_43954}), TX(5344)})}; invoke(t89243, NM(2508), SITE(58018), t89244, uint32_t(3)); }); });
(void)({ const Value t89245 = p_43951; ({ const Value t89246[] = {S37_43952, get(S37_43952, NM(1097), SITE(58019)), get(S37_43952, NM(288), SITE(58020)), Value(49.0), Value(4.6), TX(5345)}; invoke(t89245, NM(901), SITE(58021), t89246, uint32_t(6)); }); });
(void)({ const Value t89247 = p_43951; ({ const Value t89248[] = {S37_43952, Value(35.0), Value(12.0), W8_43954, made(SHAPE(1125), {SANS3_43698})}; invoke(t89247, NM(2509), SITE(58022), t89248, uint32_t(5)); }); });
(void)({ const Value t89249 = p_43951; ({ const Value t89250[] = {add(TX(5175), get(S37_43952, NM(2510), SITE(58023))), Value(97.0), Value((-55.0)), Value(7.0), dim12_43955, made(SHAPE(1123), {Value(5.4), Value(26.0)})}; invoke(t89249, NM(596), SITE(58024), t89250, uint32_t(6)); }); });
(void)({ Value t89251 = f6255(D9_43953, TOP13_43706, bodyOf3_43696); f6266(p_43951, (-11.0), (-38.0), 54.0, t89251, made(SHAPE(1121), {Value(20.0), W8_43954, Value((-124.0)), Value(124.0)}), figured_43714, LEAN0_43704, U2_43695); });
(void)({ const Value t89252 = p_43951; ({ const Value t89253[] = {get(U2_43695, NM(115), SITE(58025)), Value((-11.0)), Value((-56.0)), Value(8.0), dim12_43955}; invoke(t89252, NM(596), SITE(58026), t89253, uint32_t(5)); }); });

(void)f6296((-90.0), TX(5134), 4.0, clk2_43684, p_43951, W8_43954, dim12_43955);
(void)f6296(0.0, TX(5131), 0.0, clk2_43684, p_43951, W8_43954, dim12_43955);
(void)f6296(90.0, TX(3837), 4.0, clk2_43684, p_43951, W8_43954, dim12_43955);
(void)({ const Value t89254 = p_43951; ({ const Value t89255[] = {Value((-104.0)), Value(32.0), Value(208.0), Value(66.0), Value(8.0), TX(5237), TX(4108), Value(1.3)}; invoke(t89254, NM(82), SITE(58027), t89255, uint32_t(8)); }); });
for (Walk t89256(get(self, NM(988), SITE(58028))); t89256.next();) { const Value t89257 = listOf(t89256.now()); Value x_43967 = element(t89257, 0.0); Value n3_43968 = element(t89257, 1.0);
{
(void)({ const Value t89258 = p_43951; ({ const Value t89259[] = {x_43967, Value(65.0), Value(29.0), TX(5158)}; invoke(t89258, NM(231), SITE(58029), t89259, uint32_t(4)); }); });
(void)({ const Value t89260 = p_43951; ({ const Value t89261[] = {x_43967, Value(65.0), Value(28.0), Value(1.6), TX(5346)}; invoke(t89260, NM(47), SITE(58030), t89261, uint32_t(5)); }); });
(void)({ const Value t89262 = p_43951; ({ const Value t89263[] = {x_43967, Value(65.0), Value(26.0), Value((truthy(x_43967) ? (-120.0) : 0.0)), Value((truthy(x_43967) ? 120.0 : 360.0)), made(SHAPE(1113), {Value((truthy(x_43967) ? 6.0 : 12.0)), n3_43968, TX(5347), Value(1.2), W8_43954, Value(6.8), Value(0.5), (less(x_43967, Value(0.0), 0) ? TX(5344) : null)})}; invoke(t89262, NM(1133), SITE(58031), t89263, uint32_t(6)); }); });
}
}
for (Walk t89264(listed({Value((-132.0)), Value(132.0)})); t89264.next();) { Value x_43969 = t89264.now();
(void)({ const Value t89265 = p_43951; ({ const Value t89266[] = {Value((num(x_43969) - 21.0)), Value(40.0), Value(42.0), Value(50.0), Value(5.0), TX(5237), TX(5326), Value(1.0)}; invoke(t89265, NM(82), SITE(58032), t89266, uint32_t(8)); }); });
}
return undefined;
}
// function 2653
Value w6385(const Call& c) { (void)c;     Value q2_44620 = c[0]; 
return listed({element(q2_44620, 0.0), element(q2_44620, 1.0), add(element(q2_44620, 5.0), Value(2.0))});
}
// figs 3936
Value w6460(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_45057 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_45093 = c[0]; Value px3_45094 = c[1]; Value py2_45095 = c[2]; Box* h4_45096 = box(c[3]); Value color_45097 = c[4]; Value t91943 = c[5]; if (t91943.undef()) t91943 = Value(object()); Value st4_45098 = t91943; Value t91944 = c[6]; if (t91944.undef()) t91944 = Value(0.0); Value rot_45099 = t91944; 
if (truthy(({ const Value t91945 = self; ({ const Value t91946[] = {px3_45094, py2_45095}; invoke(t91945, NM(928), SITE(59602), t91946, uint32_t(2)); }); }))) {
return Value(0.0);
}
if (truthy(get(self, NM(517), SITE(59603)))) {
(void)({ const Value t91947 = self; ({ const Value t91948[] = {s2_45093, px3_45094, py2_45095}; invoke(t91947, NM(1968), SITE(59604), t91948, uint32_t(3)); }); });
}
(void)(s2_45093 = Value(toStr(s2_45093)));
Value x_45100 = get(self, NM(7), SITE(59605)); const Value t91949 = st4_45098; needObject(t91949); Value t91950 = get(t91949, NM(4), SITE(59606)); if (t91950.undef()) t91950 = Value(0.6); Value w_45101 = t91950; Value t91951 = get(t91949, NM(122), SITE(59607)); if (t91951.undef()) t91951 = Value(0.14); Value t_45102 = t91951; Value t91952 = get(t91949, NM(126), SITE(59608)); if (t91952.undef()) t91952 = Value(1.0); Value r_45103 = t91952; Value t91953 = get(t91949, NM(2484), SITE(59609)); if (t91953.undef()) t91953 = Value(0.0); Value sl_45104 = t91953; Value t91954 = get(t91949, NM(303), SITE(59610)); if (t91954.undef()) t91954 = Value(0.24); Value gap3_45105 = t91954; Value t91955 = get(t91949, NM(596), SITE(59611)); if (t91955.undef()) t91955 = TX(666); Value cap4_45106 = t91955; Value t91956 = get(t91949, NM(2462), SITE(59612)); if (t91956.undef()) t91956 = Value(0.0); Value fit3_45107 = t91956; Value t91957 = get(t91949, NM(1195), SITE(59613)); if (t91957.undef()) t91957 = Value(0.0); Value jit_45108 = t91957; Value t91958 = get(t91949, NM(272), SITE(59614)); if (t91958.undef()) t91958 = Value(0.0); Value al_45109 = t91958;
(void)(h4_45096->v = Value(({ Value t91959 = h4_45096->v; Jmax(num(t91959), (7.0 / num(get(self, NM(135), SITE(59615))))); })));
double G16_45111 = (num(gap3_45105) * num(h4_45096->v));
double total2_45112 = (-G16_45111);
for (Walk t91960(s2_45093); t91960.next();) { Value c2_45120 = t91960.now();
(void)(total2_45112 = ({ double t91961 = total2_45112; (t91961 + (f6461(c2_45120, t_45102, r_45103, w_45101, h4_45096) + G16_45111)); }));
}
double outer_45113 = ({ double t91962 = total2_45112; (t91962 + (num(t_45102) * num(h4_45096->v))); }); double sx_45114 = (truthy(fit3_45107) ? Jmin(1.0, (num(fit3_45107) / outer_45113)) : 1.0);
(void)({ const Value t91963 = x_45100; invoke(t91963, NM(31), SITE(59616), nullptr, uint32_t(0)); });
(void)({ const Value t91964 = x_45100; ({ const Value t91965[] = {px3_45094, py2_45095}; invoke(t91964, NM(180), SITE(59617), t91965, uint32_t(2)); }); });
if (truthy(rot_45099)) {
(void)({ const Value t91966 = x_45100; ({ const Value t91967[] = {rot_45099}; invoke(t91966, NM(556), SITE(59618), t91967, uint32_t(1)); }); });
}
if (truthy(sl_45104)) {
(void)({ const Value t91968 = x_45100; ({ const Value t91969[] = {Value(1.0), Value(0.0), Value((-num(sl_45104))), Value(1.0), Value(0.0), Value(0.0)}; invoke(t91968, NM(1498), SITE(59619), t91969, uint32_t(6)); }); });
}
(void)({ const Value t91970 = x_45100; ({ const Value t91971[] = {Value(sx_45114), Value(1.0)}; invoke(t91970, NM(155), SITE(59620), t91971, uint32_t(2)); }); });
double p_45115 = (truthy(al_45109) ? (less(al_45109, Value(0.0), 1) ? ({ double t91972 = (-total2_45112); (t91972 - ((num(t_45102) * num(h4_45096->v)) / 2.0)); }) : ((num(t_45102) * num(h4_45096->v)) / 2.0)) : ((-total2_45112) / 2.0));
double p0_45116 = p_45115;
(void)({ const Value t91973 = color_45097; set(x_45100, NM(158), t91973, SITE(59621)); t91973; });
(void)({ const double t91974 = (num(t_45102) * num(h4_45096->v)); set(x_45100, NM(162), Value(t91974), SITE(59622)); t91974; });
(void)({ const Value t91975 = cap4_45106; set(x_45100, NM(157), t91975, SITE(59623)); t91975; });
(void)({ const Value t91976 = ((less(r_45103, Value(0.5), 1) || equal(cap4_45106, TX(82))) ? TX(82) : TX(1342)); set(x_45100, NM(156), t91976, SITE(59624)); t91976; });
(void)({ const double t91977 = 3.0; set(x_45100, NM(2530), Value(t91977), SITE(59625)); t91977; });
(void)({ const Value t91978 = x_45100; invoke(t91978, NM(159), SITE(59626), nullptr, uint32_t(0)); });
double ih_45117 = ({ Value t91979 = h4_45096->v; (num(t91979) * (1.0 - num(t_45102))); }); double T4_45118 = ((-ih_45117) / 2.0);
for (Walk t91980(s2_45093); t91980.next();) { Value c2_45121 = t91980.now();
{
double cw_45122 = f6461(c2_45121, t_45102, r_45103, w_45101, h4_45096); double L3_45123 = ({ double t91981 = p_45115; (t91981 + ((equal(c2_45121, TX(4600)) && less(r_45103, Value(0.5), 1)) ? ((-cw_45122) * 0.12) : 0.0)); });
for (Walk t91982(({ const Value t91984 = element(G.GL_100, c2_45121); truthy(t91984) ? t91984 : Value(array()); })); t91982.next();) { const Value t91983 = listOf(t91982.now()); Value shut3_45124 = element(t91983, 0.0); Value q2_45125 = tail(t91983, 1);
{
double n3_45126 = (num(lengthOf(q2_45125, SITE(59627))) / 2.0);
(void)({ const Value t91985 = x_45100; ({ const Value t91986[] = {Value(f6462(0.0, L3_45123, q2_45125, cw_45122, jit_45108, px3_45094, h4_45096)), Value(f6463(0.0, T4_45118, q2_45125, ih_45117, jit_45108, py2_45095, h4_45096))}; invoke(t91985, NM(166), SITE(59628), t91986, uint32_t(2)); }); });
{ double i_45131 = 1.0;
for (; (i_45131 < (n3_45126 - 1.0)); (i_45131 = (i_45131 + 1.0))) {
{
if (truthy(element(G.SHARP_101, c2_45121))) {
{
(void)({ const Value t91988 = x_45100; ({ const Value t91989[] = {Value(f6462(i_45131, L3_45123, q2_45125, cw_45122, jit_45108, px3_45094, h4_45096)), Value(f6463(i_45131, T4_45118, q2_45125, ih_45117, jit_45108, py2_45095, h4_45096))}; invoke(t91988, NM(165), SITE(59629), t91989, uint32_t(2)); }); });
continue;
}
}
double a2_45132 = ({ double t91992 = ({ double t91990 = f6462(i_45131, L3_45123, q2_45125, cw_45122, jit_45108, px3_45094, h4_45096); (t91990 - f6462((i_45131 - 1.0), L3_45123, q2_45125, cw_45122, jit_45108, px3_45094, h4_45096)); }); Jhypot(t91992, ({ double t91991 = f6463(i_45131, T4_45118, q2_45125, ih_45117, jit_45108, py2_45095, h4_45096); (t91991 - f6463((i_45131 - 1.0), T4_45118, q2_45125, ih_45117, jit_45108, py2_45095, h4_45096)); })); }); double b_45133 = ({ double t91995 = ({ double t91993 = f6462((i_45131 + 1.0), L3_45123, q2_45125, cw_45122, jit_45108, px3_45094, h4_45096); (t91993 - f6462(i_45131, L3_45123, q2_45125, cw_45122, jit_45108, px3_45094, h4_45096)); }); Jhypot(t91995, ({ double t91994 = f6463((i_45131 + 1.0), T4_45118, q2_45125, ih_45117, jit_45108, py2_45095, h4_45096); (t91994 - f6463(i_45131, T4_45118, q2_45125, ih_45117, jit_45108, py2_45095, h4_45096)); })); }); bool sharp_45134 = (((equal(c2_45121, TX(5611)) && (i_45131 > 3.0)) || ((equal(c2_45121, TX(5611)) && (i_45131 == 3.0)) && less(r_45103, Value(0.5), 0))) || (equal(c2_45121, TX(5534)) && (i_45131 < 3.0)));
(void)({ const Value t91996 = x_45100; ({ const Value t91997[] = {Value(f6462(i_45131, L3_45123, q2_45125, cw_45122, jit_45108, px3_45094, h4_45096)), Value(f6463(i_45131, T4_45118, q2_45125, ih_45117, jit_45108, py2_45095, h4_45096)), Value(f6462((i_45131 + 1.0), L3_45123, q2_45125, cw_45122, jit_45108, px3_45094, h4_45096)), Value(f6463((i_45131 + 1.0), T4_45118, q2_45125, ih_45117, jit_45108, py2_45095, h4_45096)), Value((sharp_45134 ? 0.0 : (num(r_45103) * Jmin(Jmin(Jmin((cw_45122 * 0.5), (ih_45117 * 0.27)), (a2_45132 * 0.98)), (b_45133 * 0.98)))))}; invoke(t91996, NM(2531), SITE(59630), t91997, uint32_t(5)); }); });
}
} }
(void)({ const Value t91998 = x_45100; ({ const Value t91999[] = {Value(f6462((n3_45126 - 1.0), L3_45123, q2_45125, cw_45122, jit_45108, px3_45094, h4_45096)), Value(f6463((n3_45126 - 1.0), T4_45118, q2_45125, ih_45117, jit_45108, py2_45095, h4_45096))}; invoke(t91998, NM(165), SITE(59631), t91999, uint32_t(2)); }); });
if (truthy(shut3_45124)) {
(void)({ const Value t92000 = x_45100; invoke(t92000, NM(164), SITE(59632), nullptr, uint32_t(0)); });
}
}
}
(void)(p_45115 = (p_45115 + (cw_45122 + G16_45111)));
}
}
(void)({ const Value t92001 = x_45100; invoke(t92001, NM(163), SITE(59633), nullptr, uint32_t(0)); });
(void)({ Value t92003; t92003 = ({ const Value t92004 = _Pen_45057->v; const Value t92005 = get(t92004, NM(476), SITE(59634)); if (t92005.none()) goto L92002; ({ const Value t92006[] = {x_45100, s2_45093, Value((p0_45116 - ((num(t_45102) * num(h4_45096->v)) / 2.0))), Value(((-num(h4_45096->v)) / 2.0)), Value(outer_45113), h4_45096->v}; call(t92005, t92004, t92006, uint32_t(6)); }); }); L92002: t92003; });
(void)({ const Value t92007 = x_45100; invoke(t92007, NM(38), SITE(59635), nullptr, uint32_t(0)); });
return Value((outer_45113 * sx_45114));
}
// function 4337
Value w6499(const Call& c) { (void)c;   const Value pitch_45378 = c.fn->held_()[0]; const double need3_45382 = num(c.fn->held_()[1]);  Value e_45383 = c[0]; 
return Value(((num(pitch_45378) * num(e_45383)) >= need3_45382));
}
// function 5645
Value w6620(const Call& c) { (void)c;      
return TX(6140);
}
// function 5936
Value w6657(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_46144 = c.fn->held_()[0];  Value i_46152 = c[0]; Value f3_46153 = c[1]; 
return ({ const Value t94876 = self; ({ const Value t94877[] = {p_46144, Value(1.0), f3_46153, TX(6208), Value(14.0)}; invoke(t94876, NM(1601), SITE(61477), t94877, uint32_t(5)); }); });
}
// cell 6007
Value w6668(const Call& c) { (void)c; Value self = c.self;    Value p_46197 = c[0]; Value f3_46198 = c[1]; Value c2_46199 = c[2]; 
(void)({ const Value t94969 = p_46197; ({ const Value t94970[] = {Value((num(({ const Value t94971 = self; ({ const Value t94972[] = {f3_46198}; invoke(t94971, NM(83), SITE(61539), t94972, uint32_t(1)); }); })) - 1.9)), Value((num(({ const Value t94973 = self; ({ const Value t94974[] = {f3_46198}; invoke(t94973, NM(830), SITE(61540), t94974, uint32_t(1)); }); })) - 10.0)), Value(3.8), Value((20.0 + (16.0 * num(f3_46198)))), c2_46199}; invoke(t94969, NM(214), SITE(61541), t94970, uint32_t(5)); }); });
return undefined;
}
// on 7168
Value w6792(const Call& c) { Globals& G = *now_; (void)c;     Value p_46788 = c[0]; Value v_46789 = c[1]; Value t_46790 = c[2]; 
Value I2_46791 = TX(6375); double n3_46793 = 38.0;
{ double i_46795 = 0.0;
for (; (i_46795 < n3_46793); (i_46795 = (i_46795 + 1.0))) {
(void)({ const Value t96385[] = {p_46788, Value(0.0), Value(4.2), Value((({ double t96387 = (i_46795 / n3_46793); (t96387 >= ({ Value t96386 = get(v_46789, NM(1097), SITE(62797)); (num(t96386) / num(get(v_46789, NM(288), SITE(62798)))); })); }) ? 7.0 : 7.8)), Value(9.8), add(f6793((i_46795 / n3_46793)), Value(0.012)), Value((num(f6793(((i_46795 + 1.0) / n3_46793))) - 0.012)), (({ double t96389 = (i_46795 / n3_46793); (t96389 < ({ Value t96388 = get(v_46789, NM(0), SITE(62799)); (num(t96388) / num(get(v_46789, NM(288), SITE(62800)))); })); }) ? I2_46791 : TX(6376))}; call(G.wedge_177, undefined, t96385, uint32_t(8)); });
} }
{ double i_46796 = 0.0;
for (; ({ double t96391 = i_46796; (t96391 <= (num(get(v_46789, NM(288), SITE(62801))) / 1000.0)); }); (void)(i_46796 = (i_46796 + 2.0))) {
{
Value g_46797 = f6793(({ double t96392 = (i_46796 * 1000.0); (t96392 / num(get(v_46789, NM(288), SITE(62802)))); }));
(void)({ const Value t96393 = p_46788; ({ const Value t96394[] = {Value(i_46796), Value((std::cos(num(g_46797)) * 5.9)), Value((3.8 + (std::sin(num(g_46797)) * 5.7))), Value(1.1), I2_46791}; invoke(t96393, NM(2439), SITE(62803), t96394, uint32_t(5)); }); });
}
} }
(void)({ const Value t96395 = p_46788; ({ const Value t96396[] = {get(v_46789, NM(899), SITE(62804)), Value(0.0), Value(1.4), Value(2.4), I2_46791, Value(0.0), made(SHAPE(1180), {Value(0.06)})}; invoke(t96395, NM(2515), SITE(62805), t96396, uint32_t(7)); }); });
(void)({ const Value t96397 = p_46788; ({ const Value t96398[] = {get(G.U_21, NM(115), SITE(62806)), Value(0.0), Value(3.6), Value(1.05), I2_46791}; invoke(t96397, NM(2553), SITE(62807), t96398, uint32_t(5)); }); });
(void)({ const Value t96399 = p_46788; ({ const Value t96400[] = {TX(5615), Value((-8.8)), Value((-4.6)), Value(1.5), I2_46791}; invoke(t96399, NM(1502), SITE(62808), t96400, uint32_t(5)); }); });
(void)({ const Value t96401 = p_46788; ({ const Value t96402[] = {Value(Jround(num(get(v_46789, NM(1471), SITE(62809))))), Value((-6.4)), Value((-4.6)), Value(1.3), I2_46791, Value(0.0)}; invoke(t96401, NM(2515), SITE(62810), t96402, uint32_t(6)); }); });
(void)({ const Value t96403 = p_46788; ({ const Value t96404[] = {TX(5616), Value(6.0), Value((-4.6)), Value(1.5), I2_46791}; invoke(t96403, NM(1502), SITE(62811), t96404, uint32_t(5)); }); });
(void)({ const Value t96405 = p_46788; ({ const Value t96406[] = {Value(Jround(num(get(v_46789, NM(2322), SITE(62812))))), Value(8.6), Value((-4.6)), Value(1.3), I2_46791, Value(0.0)}; invoke(t96405, NM(2515), SITE(62813), t96406, uint32_t(6)); }); });
return undefined;
}
// function 7801
Value w6874(const Call& c) { (void)c;   const Value e_47171 = c.fn->held_()[0]; const double wd_47169 = num(c.fn->held_()[1]); const double h4_47154 = num(c.fn->held_()[2]);  Value o_47172 = c[0]; 
return Value((({ double t97225 = std::fabs(({ Value t97224 = element(o_47172, 1.0); (num(t97224) - num(element(e_47171, 1.0))); })); (t97225 > ((num(add(element(o_47172, 3.0), Value(wd_47169))) / 2.0) + (h4_47154 * 0.42))); }) || (std::fabs(({ Value t97226 = element(o_47172, 2.0); (num(t97226) - num(element(e_47171, 2.0))); })) > (h4_47154 * 1.14))));
}
// line 8902
Value w6998(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_47662 = c[0]; Value css12_47663 = c[1]; Value x_47664 = c[2]; Value y_47665 = c[3]; Value l_47666 = c[4]; Value col_47667 = c[5]; Value a2_47668 = c[6]; Value w_47669 = c[7]; 
Value g_47670 = ({ const Value t98577 = c2_47662; ({ const Value t98578[] = {x_47664, Value(0.0), add(x_47664, l_47666), Value(0.0)}; invoke(t98577, NM(265), SITE(64813), t98578, uint32_t(4)); }); });
(void)({ const Value t98579 = g_47670; ({ const Value t98580[] = {Value(0.0), ({ const Value t98581[] = {col_47667, a2_47668}; call(css12_47663, undefined, t98581, uint32_t(2)); })}; invoke(t98579, NM(43), SITE(64814), t98580, uint32_t(2)); }); });
(void)({ const Value t98582 = g_47670; ({ const Value t98583[] = {Value(0.35), ({ const Value t98584[] = {col_47667, Value((num(a2_47668) * 0.42))}; call(css12_47663, undefined, t98584, uint32_t(2)); })}; invoke(t98582, NM(43), SITE(64815), t98583, uint32_t(2)); }); });
(void)({ const Value t98585 = g_47670; ({ const Value t98586[] = {Value(1.0), ({ const Value t98587[] = {col_47667, Value(0.0)}; call(css12_47663, undefined, t98587, uint32_t(2)); })}; invoke(t98585, NM(43), SITE(64816), t98586, uint32_t(2)); }); });
(void)({ const Value t98588 = g_47670; set(c2_47662, NM(25), t98588, SITE(64817)); t98588; });
(void)({ const Value t98589 = c2_47662; invoke(t98589, NM(159), SITE(64818), nullptr, uint32_t(0)); });
(void)({ const Value t98590 = c2_47662; ({ const Value t98591[] = {x_47664, Value((num(y_47665) - (num(w_47669) / 2.0)))}; invoke(t98590, NM(166), SITE(64819), t98591, uint32_t(2)); }); });
(void)({ const Value t98592 = c2_47662; ({ const Value t98593[] = {add(x_47664, l_47666), Value((num(y_47665) - (num(w_47669) * 0.2)))}; invoke(t98592, NM(165), SITE(64820), t98593, uint32_t(2)); }); });
(void)({ const Value t98594 = c2_47662; ({ const Value t98595[] = {add(x_47664, l_47666), add(y_47665, Value((num(w_47669) * 0.2)))}; invoke(t98594, NM(165), SITE(64821), t98595, uint32_t(2)); }); });
(void)({ const Value t98596 = c2_47662; ({ const Value t98597[] = {x_47664, add(y_47665, Value((num(w_47669) / 2.0)))}; invoke(t98596, NM(165), SITE(64822), t98597, uint32_t(2)); }); });
(void)({ const Value t98598 = c2_47662; invoke(t98598, NM(161), SITE(64823), nullptr, uint32_t(0)); });
return undefined;
}
// r 11210
Value f7118(double n3_48239, Value sd_48236, Value i_48233) { Globals& G = *now_; 
return ({ const Value t99432[] = {sd_48236, Value((2600.0 + n3_48239)), i_48233}; call(G.hash_224, undefined, t99432, uint32_t(3)); });
}
// function 12274
Value w7207(const Call& c) { (void)c;     Value v_48805 = c[0]; 
return Value((num(v_48805) * 0.8));
}
// function 12315
Value w7210(const Call& c) { (void)c;     Value __48817 = c[0]; Value e_48818 = c[1]; 
return listed({Value((14.0 + (num(e_48818) * 5.4))), Value(4.0), Value(3.0), Value(13.0)});
}
// bank 12523
Value w7229(const Call& c) { Globals& G = *now_; (void)c;     Value sd_48908 = c[0]; Value X_48909 = c[1]; 
return Value((206.0 + (12.0 * num(({ const Value t101065[] = {sd_48908, Value(1428.0), Value((num(X_48909) / 1900.0))}; call(G.noise_225, undefined, t101065, uint32_t(3)); })))));
}
// dep 12975
double f7273(Value e_49170) { 
return (1.0 - (1.0 / (1.0 + (num(e_49170) * 0.34))));
}
// calves 14103
Value w7347(const Call& c) { (void)c;     Value K_49650 = c[0]; Value q2_49651 = c[1]; 
(void)({ const Value t102952 = K_49650; ({ const Value t102953[] = {q2_49651, TX(6525), made(SHAPE(959), {Value(4.0)})}; invoke(t102952, NM(1446), SITE(67840), t102953, uint32_t(3)); }); });
return undefined;
}
// drydock 15450
Value w7416(const Call& c) { Globals& G = *now_; (void)c;     Value K_50224 = c[0]; Value i_50225 = c[1]; Value T4_50226 = c[2]; 
Value R3_50227 = ({ const Value t104879[] = {K_50224}; call(G.river2_569, undefined, t104879, uint32_t(1)); }); Value y_50228 = (truthy(R3_50227) ? ({ const Value t104880 = K_50224; ({ const Value t104881[] = {get(R3_50227, NM(422), SITE(69255)), get(i_50225, NM(108), SITE(69256))}; invoke(t104880, NM(297), SITE(69257), t104881, uint32_t(2)); }); }) : get(T4_50226, NM(8), SITE(69258))); Value P14_50229 = ({ Value t104885 = ({ Obj* t104882 = object(2); copyInto(t104882, T4_50226); t104882->put(NM(8), y_50228); Value{t104882}; }); f126(K_50224, t104885, made(SHAPE(183), {Value((less(({ const Value t104883 = T4_50226; ({ const Value t104884[] = {Value(1.0)}; invoke(t104883, NM(126), SITE(69259), t104884, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value hu_50230 = ({ Value t104888 = listed({listed({Value(54.0), Value(76.0), Value(104.0)}), listed({Value(150.0), Value(58.0), Value(50.0)}), listed({Value(70.0), Value(74.0), Value(78.0)})}); element(t104888, double(i32((num(({ const Value t104886 = T4_50226; ({ const Value t104887[] = {Value(2.0)}; invoke(t104886, NM(126), SITE(69260), t104887, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t104889 = P14_50229; ({ const Value t104890[] = {Value((-104.0)), Value((-1.0)), Value(208.0), Value(7.0), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t104889, NM(82), SITE(69261), t104890, uint32_t(5)); }); });
for (Walk t104891(listed({Value((-44.0)), Value(34.0)})); t104891.next();) { Value a2_50231 = t104891.now();
(void)({ const Value t104892 = P14_50229; ({ const Value t104893[] = {listed({listed({Value((num(a2_50231) - 2.4)), Value(11.0)}), listed({Value((num(a2_50231) - 2.4)), Value(35.0)})}), listed({listed({add(a2_50231, Value(2.4)), Value(11.0)}), listed({add(a2_50231, Value(2.4)), Value(35.0)})}), Value(5.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.8)}; invoke(t104892, NM(256), SITE(69262), t104893, uint32_t(5)); }); });
}
(void)({ const Value t104894 = P14_50229; ({ const Value t104895[] = {listed({listed({Value((-84.0)), Value(9.0)}), listed({Value((-86.0)), Value(27.0)}), listed({Value(78.0), Value(27.6)}), listed({Value(92.0), Value(34.0)}), listed({Value(82.0), Value(9.0)})}), hu_50230}; invoke(t104894, NM(245), SITE(69263), t104895, uint32_t(2)); }); });
(void)({ const Value t104896 = P14_50229; ({ const Value t104897[] = {listed({listed({Value((-84.0)), Value(7.0)}), listed({Value((-84.6)), Value(13.0)}), listed({Value(80.0), Value(13.0)}), listed({Value(82.0), Value(7.0)})}), listed({Value(150.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t104896, NM(245), SITE(69264), t104897, uint32_t(3)); }); });
(void)({ const Value t104898 = P14_50229; ({ const Value t104899[] = {Value((-76.0)), Value(27.0), Value(22.0), Value(17.0), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t104898, NM(82), SITE(69265), t104899, uint32_t(5)); }); });
(void)({ const Value t104900 = P14_50229; ({ const Value t104901[] = {Value((-74.0)), Value(30.0), Value(5.0), Value(4.0), Value(4.0), Value(3.6), Value(2.0), Value(1.5), get(i_50225, NM(106), SITE(69266))}; invoke(t104900, NM(254), SITE(69267), t104901, uint32_t(9)); }); });
(void)({ const Value t104902 = P14_50229; ({ const Value t104903[] = {Value((-50.0)), Value(27.0), Value(100.0), Value(3.0), listed({Value(130.0), Value(128.0), Value(122.0)})}; invoke(t104902, NM(82), SITE(69268), t104903, uint32_t(5)); }); });
for (Walk t104904(listed({listed({Value((-104.0)), Value(14.0)}), listed({Value(90.0), Value(14.0)})})); t104904.next();) { const Value t104905 = listOf(t104904.now()); Value a2_50232 = element(t104905, 0.0); Value w_50233 = element(t104905, 1.0);
{
(void)({ const Value t104906 = P14_50229; ({ const Value t104907[] = {a2_50232, Value(5.0), w_50233, Value(30.0), listed({Value(96.0), Value(106.0), Value(110.0)})}; invoke(t104906, NM(82), SITE(69269), t104907, uint32_t(5)); }); });
(void)({ const Value t104908 = P14_50229; ({ const Value t104909[] = {add(a2_50232, Value(3.0)), Value(10.0), Value(2.0), Value(5.0), Value(6.0), Value(5.0), Value(2.0), Value(1.4), add(get(i_50225, NM(106), SITE(69270)), a2_50232)}; invoke(t104908, NM(254), SITE(69271), t104909, uint32_t(9)); }); });
}
}
for (Walk t104910(listed({listed({Value((-44.0)), Value(1.0), Value(56.0)}), listed({Value(34.0), Value(1.0), Value(44.0)})})); t104910.next();) { const Value t104911 = listOf(t104910.now()); Value a2_50234 = element(t104911, 0.0); Value d_50235 = element(t104911, 1.0); Value hook_50236 = element(t104911, 2.0);
{
(void)({ const Value t104912 = P14_50229; ({ const Value t104913[] = {listed({listed({Value((num(a2_50234) - 2.4)), Value(35.0)}), listed({Value((num(a2_50234) - 1.4)), Value(78.0)})}), listed({listed({add(a2_50234, Value(2.4)), Value(35.0)}), listed({add(a2_50234, Value(1.4)), Value(78.0)})}), Value(7.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.8)}; invoke(t104912, NM(256), SITE(69272), t104913, uint32_t(5)); }); });
(void)({ const Value t104914 = P14_50229; ({ const Value t104915[] = {listed({listed({listed({Value((num(a2_50234) - (14.0 * num(d_50235)))), Value(72.0)}), listed({a2_50234, Value(78.0)}), listed({add(a2_50234, Value((52.0 * num(d_50235)))), Value(90.0)})}), listed({listed({Value((num(a2_50234) - (14.0 * num(d_50235)))), Value(72.0)}), listed({a2_50234, Value(90.0)}), listed({add(a2_50234, Value((52.0 * num(d_50235)))), Value(90.0)})}), listed({listed({a2_50234, Value(78.0)}), listed({a2_50234, Value(90.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(Jmax(1.0, (0.8 * num(get(T4_50226, NM(235), SITE(69273))))))}; invoke(t104914, NM(246), SITE(69274), t104915, uint32_t(3)); }); });
(void)({ const Value t104916 = P14_50229; ({ const Value t104917[] = {listed({listed({listed({add(a2_50234, Value((48.0 * num(d_50235)))), Value(90.0)}), listed({add(a2_50234, Value((48.0 * num(d_50235)))), hook_50236})})}), get(P14_50229, NM(239), SITE(69275)), Value(0.7)}; invoke(t104916, NM(246), SITE(69276), t104917, uint32_t(3)); }); });
(void)({ const Value t104918 = P14_50229; ({ const Value t104919[] = {add(a2_50234, Value((47.2 * num(d_50235)))), Value((num(hook_50236) - 2.0)), Value(1.6), Value(2.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(false)}; invoke(t104918, NM(82), SITE(69277), t104919, uint32_t(6)); }); });
(void)({ const Value t104920 = P14_50229; ({ const Value t104921[] = {a2_50234, Value(91.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t104920, NM(257), SITE(69278), t104921, uint32_t(4)); }); });
}
}
(void)({ const Value t104922 = P14_50229; ({ const Value t104923[] = {Value((-104.0)), Value(5.0), Value(208.0), Value(1.4), listed({Value(70.0), Value(78.0), Value(82.0)})}; invoke(t104922, NM(82), SITE(69279), t104923, uint32_t(5)); }); });
(void)({ const Value t104924 = P14_50229; ({ const Value t104925[] = {Value((-92.0)), Value(5.0), Value(184.0), Value(22.0), null, Value(false)}; invoke(t104924, NM(82), SITE(69280), t104925, uint32_t(6)); }); });
if ((less(get(get(K_50224, NM(171), SITE(69281)), NM(203), SITE(69282)), Value(0.3), 1) && (std::sin((num(get(K_50224, NM(123), SITE(69283))) * 17.0)) > 0.55))) {
(void)({ const Value t104926 = P14_50229; ({ const Value t104927[] = {Value((40.0 + (20.0 * std::sin((num(get(K_50224, NM(123), SITE(69284))) * 0.05))))), Value(18.0), Value(2.4), listed({Value(190.0), Value(220.0), Value(255.0)}), Value(1.0)}; invoke(t104926, NM(257), SITE(69285), t104927, uint32_t(5)); }); });
}
(void)({ const Value t104928[] = {K_50224, P14_50229, Value((-104.0)), Value(104.0), Value(4.0)}; call(G.mirror_403, undefined, t104928, uint32_t(5)); });
return undefined;
}
// heap 17800
Value w7599(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51333 = c[0]; Value a2_51334 = c[1]; Value b_51335 = c[2]; Value n3_51336 = c[3]; Value cols_51337 = c[4]; Value t107740 = c[5]; if (t107740.undef()) t107740 = Value(0.16); Value s2_51338 = t107740; 
{ double e_51339 = 0.0;
for (; less(Value(e_51339), n3_51336, 0); (e_51339 = (e_51339 + 1.0))) {
(void)({ const Value t107742 = P14_51333; ({ const Value t107743[] = {add(a2_51334, Value((num(({ const Value t107744[] = {Value(e_51339), n3_51336}; call(G.hash_224, undefined, t107744, uint32_t(2)); })) * num(b_51335)))), Value((0.35 + (0.35 * num(({ const Value t107745[] = {Value(e_51339), n3_51336, Value(2.0)}; call(G.hash_224, undefined, t107745, uint32_t(3)); }))))), s2_51338, element(cols_51337, ({ double t107746 = e_51339; Jmod(t107746, num(lengthOf(cols_51337, SITE(70993)))); })), Value(false)}; invoke(t107742, NM(231), SITE(70994), t107743, uint32_t(5)); }); });
} }
return undefined;
}
// tram 18168
Value w7629(const Call& c) { Globals& G = *now_; (void)c;     Value K_51534 = c[0]; Value q2_51535 = c[1]; Value T4_51536 = c[2]; 
Value g_51537 = ({ const Value t108297[] = {K_51534, Value(190.0), Value(8.5), Value((num(({ const Value t108298 = T4_51536; ({ const Value t108299[] = {Value(1.0)}; invoke(t108298, NM(126), SITE(71323), t108299, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t108297, uint32_t(4)); }); Value X_51538 = ({ Value t108300 = get(q2_51535, NM(77), SITE(71324)); add(t108300, get(g_51537, NM(7), SITE(71325))); }); Value q1_51539 = ({ Value t108301 = listed({listed({Value(218.0), Value(180.0), Value(48.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(226.0), Value(224.0), Value(214.0)})}); element(t108301, Jmod(std::fabs(num(get(q2_51535, NM(110), SITE(71326)))), 3.0)); }); const Value t108302 = K_51534; needObject(t108302); Value c2_51540 = get(t108302, NM(128), SITE(71327)); double n3_51541 = 3.0; Value hold4_51542 = get(g_51537, NM(114), SITE(71328));
{ double e_51547 = 0.0;
for (; (e_51547 < n3_51541); (e_51547 = (e_51547 + 1.0))) {
{
double Xm_51548 = (num(X_51538) - ((e_51547 - 1.0) * 9.6)); const Value t108306 = listOf(({ const Value t108304 = T4_51536; ({ const Value t108305[] = {Value(Xm_51548)}; invoke(t108304, NM(53), SITE(71329), t108305, uint32_t(1)); }); })); Value x_51549 = element(t108306, 0.0); Value y_51550 = element(t108306, 1.0);
if ((less(x_51549, Value((num(get(get(K_51534, NM(82), SITE(71330)), NM(7), SITE(71331))) - 60.0)), 0) || less(x_51549, add(get(K_51534, NM(300), SITE(71332)), Value(60.0)), 1))) {
continue;
}
Value P14_51551 = ({ Value t108308 = ({ Obj* t108307 = object(3); copyInto(t108307, T4_51536); t108307->put(NM(7), x_51549); t108307->put(NM(8), y_51550); Value{t108307}; }); f126(K_51534, t108308, made(SHAPE(183), {hold4_51542})); }); bool front6_51552 = (e_51547 == 0.0);
(void)({ const Value t108309 = P14_51551; ({ const Value t108310[] = {listed({listed({Value((-4.6)), Value(0.35)}), listed({Value((-4.6)), Value(3.3)}), listed({Value((front6_51552 ? 3.9 : 4.6)), Value(3.3)}), listed({Value((front6_51552 ? 4.7 : 4.6)), Value(1.8)}), listed({Value((front6_51552 ? 4.7 : 4.6)), Value(0.35)})}), q1_51539}; invoke(t108309, NM(245), SITE(71333), t108310, uint32_t(2)); }); });
(void)({ const Value t108311 = P14_51551; ({ const Value t108312[] = {Value((-4.6)), Value(0.35), Value(9.2), Value(0.5), listed({Value(66.0), Value(70.0), Value(72.0)}), Value(false)}; invoke(t108311, NM(82), SITE(71334), t108312, uint32_t(6)); }); });
(void)({ const Value t108313 = P14_51551; ({ const Value t108314[] = {Value((-4.1)), Value(1.5), Value(5.0), Value(1.0), Value(1.68), Value(0.0), Value(1.4), Value(1.3), Value(7.0), made(SHAPE(427), {Value(1.0)})}; invoke(t108313, NM(254), SITE(71335), t108314, uint32_t(10)); }); });
if (front6_51552) {
{
(void)({ const Value t108315 = P14_51551; ({ const Value t108316[] = {listed({listed({Value(3.95), Value(3.0)}), listed({Value(4.5), Value(1.85)}), listed({Value(4.3), Value(1.7)}), listed({Value(3.7), Value(1.7)}), listed({Value(3.7), Value(3.0)})}), listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t108315, NM(245), SITE(71336), t108316, uint32_t(2)); }); });
(void)({ const Value t108317 = P14_51551; ({ const Value t108318[] = {Value(4.6), Value(0.9), Value(2.4), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.5)}; invoke(t108317, NM(257), SITE(71337), t108318, uint32_t(6)); }); });
}
}
if ((e_51547 == 1.0)) {
(void)({ const Value t108319 = P14_51551; ({ const Value t108320[] = {listed({listed({listed({Value((-1.4)), Value(3.3)}), listed({Value(0.2), Value(4.4)}), listed({Value((-0.8)), Value(5.1)})})}), get(P14_51551, NM(239), SITE(71338)), Value(1.0)}; invoke(t108319, NM(246), SITE(71339), t108320, uint32_t(3)); }); });
}
}
} }
(void)({ c2_51540; undefined; });
const Value t108323 = listOf(({ const Value t108321 = T4_51536; ({ const Value t108322[] = {Value((num(get(q2_51535, NM(77), SITE(71340))) - 40.0))}; invoke(t108321, NM(53), SITE(71341), t108322, uint32_t(1)); }); })); Value a2_51543 = element(t108323, 0.0); Value y02_51544 = element(t108323, 1.0); const Value t108326 = listOf(({ const Value t108324 = T4_51536; ({ const Value t108325[] = {add(get(q2_51535, NM(77), SITE(71342)), Value(40.0))}; invoke(t108324, NM(53), SITE(71343), t108325, uint32_t(1)); }); })); Value b_51545 = element(t108326, 0.0); Value y12_51546 = element(t108326, 1.0);
(void)({ const Value t108327 = c2_51540; invoke(t108327, NM(159), SITE(71344), nullptr, uint32_t(0)); });
(void)({ const Value t108328 = c2_51540; ({ const Value t108329[] = {a2_51543, add(y02_51544, Value(0.5))}; invoke(t108328, NM(166), SITE(71345), t108329, uint32_t(2)); }); });
(void)({ const Value t108330 = c2_51540; ({ const Value t108331[] = {b_51545, add(y12_51546, Value(0.5))}; invoke(t108330, NM(165), SITE(71346), t108331, uint32_t(2)); }); });
(void)({ const Value t108334 = ({ const Value t108332 = T4_51536; ({ const Value t108333[] = {listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t108332, NM(161), SITE(71347), t108333, uint32_t(1)); }); }); set(c2_51540, NM(158), t108334, SITE(71348)); t108334; });
(void)({ const double t108335 = 1.0; set(c2_51540, NM(162), Value(t108335), SITE(71349)); t108335; });
(void)({ const Value t108336 = c2_51540; invoke(t108336, NM(163), SITE(71350), nullptr, uint32_t(0)); });
return undefined;
}
// borderstone 18531
Value w7658(const Call& c) { Globals& G = *now_; (void)c;     Value K_51742 = c[0]; Value q2_51743 = c[1]; Value T4_51744 = c[2]; 
Value P14_51745 = f126(K_51742, T4_51744, undefined);
(void)({ const Value t108975 = T4_51744; ({ const Value t108976[] = {get(T4_51744, NM(7), SITE(71782)), get(T4_51744, NM(8), SITE(71783)), Value(0.8)}; invoke(t108975, NM(315), SITE(71784), t108976, uint32_t(3)); }); });
(void)({ const Value t108977 = P14_51745; ({ const Value t108978[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.3), listed({Value(132.0), Value(128.0), Value(120.0)})}; invoke(t108977, NM(82), SITE(71785), t108978, uint32_t(5)); }); });
(void)({ const Value t108979 = P14_51745; ({ const Value t108980[] = {listed({listed({Value((-0.45)), Value(0.3)}), listed({Value((-0.42)), Value(2.1)}), listed({Value(0.0), Value(2.6)}), listed({Value(0.42), Value(2.1)}), listed({Value(0.45), Value(0.3)})}), listed({Value(158.0), Value(154.0), Value(146.0)})}; invoke(t108979, NM(245), SITE(71786), t108980, uint32_t(2)); }); });
(void)({ const Value t108981 = P14_51745; ({ const Value t108982[] = {Value((-0.24)), Value(1.1), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.48), Value(0.6), Value(1.0), made(SHAPE(1278), {listed({Value(110.0), Value(108.0), Value(104.0)}), Value(0.0)})}; invoke(t108981, NM(254), SITE(71787), t108982, uint32_t(10)); }); });
if (truthy(({ const bool t108986 = less(({ const Value t108983 = T4_51744; ({ const Value t108984[] = {Value(1.0)}; invoke(t108983, NM(126), SITE(71788), t108984, uint32_t(1)); }); }), Value(0.5), 0); !t108986 ? Value(t108986) : ({ const Value t108985[] = {K_51742}; call(G.out_640, undefined, t108985, uint32_t(1)); }); }))) {
(void)({ const Value t108987[] = {K_51742, q2_51743, Value(1.8), made(SHAPE(1304), {Value((-1.0)), TX(934), Value(2.0), TX(6641)})}; call(G.one2_642, undefined, t108987, uint32_t(4)); });
}
return undefined;
}
// function 18955
Value w7679(const Call& c) { (void)c;     Value p_51818 = c[0]; 
return add(({ const Value t109088 = ({ const Value t109086 = Value((std::floor((num(p_51818) * 100.0)) / 100.0)); ({ const Value t109087[] = {Value(2.0)}; invoke(t109086, NM(174), SITE(71810), t109087, uint32_t(1)); }); }); ({ const Value t109089[] = {TX(2801), TX(1)}; invoke(t109088, NM(1536), SITE(71811), t109089, uint32_t(2)); }); }), TX(13));
}
// function 18968
Value w7686(const Call& c) { (void)c;   const Value r_51824 = c.fn->held_()[0]; const Value a2_51820 = c.fn->held_()[1]; const Value b_51821 = c.fn->held_()[2]; const Value c2_51822 = c.fn->held_()[3]; Box* n3_51823 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
return Value((less(f7682(a2_51820, b_51821, c2_51822, n3_51823), Value(0.5), 0) ? (-1.0) : 1.0));
}
// function 20118
Value w7713(const Call& c) { (void)c;   const Value a2_51891 = c.fn->held_()[0]; const Value b_51892 = c.fn->held_()[1]; const Value n3_51893 = c.fn->held_()[2];  Value __51894 = c[0]; Value i_51895 = c[1]; 
return glue({TX(1643), ({ const Value t109193 = add(a2_51891, Value((((num(b_51892) - num(a2_51891)) * num(i_51895)) / num(n3_51893)))); ({ const Value t109194[] = {Value(2.0)}; invoke(t109193, NM(174), SITE(71862), t109194, uint32_t(1)); }); }), TX(6646)});
}
// isCar 20173
Value w7720(const Call& c) { Globals& G = *now_; (void)c;     Value k_51905 = c[0]; 
return Value((isIn(k_51905, G.CARS_723) || isIn(k_51905, G.JOINT_726)));
}
// yard 20837
Value w7744(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_51976 = c[0]; Value z_51977 = c[1]; 
(void)({ const Value t109384 = g_51976; Value t109383 = get(t109384, NM(49), SITE(71995)); if (t109383.none()) { t109383 = get(g_51976, NM(106), SITE(71997)); set(t109384, NM(49), t109383, SITE(71996)); } t109383; });
return ({ const Value t109385 = self; ({ const Value t109386[] = {made(SHAPE(1312), {get(g_51976, NM(135), SITE(71998)), get(g_51976, NM(58), SITE(71999)), get(g_51976, NM(49), SITE(72000)), get(g_51976, NM(77), SITE(72001)), Value(0.0), Value(1.0), z_51977}), ({ const Value t109387 = self; ({ const Value t109388[] = {({ const Value t109389[] = {get(get(self, NM(1154), SITE(72002)), NM(2687), SITE(72003)), ({ const Value t109390 = self; invoke(t109390, NM(1269), SITE(72004), nullptr, uint32_t(0)); })}; call(G.pickWay_752, undefined, t109389, uint32_t(2)); })}; invoke(t109387, NM(1324), SITE(72005), t109388, uint32_t(1)); }); }), TX(2848)}; invoke(t109385, NM(2683), SITE(72006), t109386, uint32_t(3)); }); });
}
// mind 20912
Value w7747(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52005 = c[0]; Value odd3_52006 = c[1]; Value back5_52007 = c[2]; Value town2_52008 = c[3]; 
if (truthy(({ const Value t109522 = ({ const Value t109519 = get(get(self, NM(830), SITE(72131)), NM(2693), SITE(72132)); truthy(t109519) ? t109519 : ({ const Value t109518 = odd3_52006; !truthy(t109518) ? t109518 : get(get(self, NM(830), SITE(72133)), NM(2131), SITE(72134)); }); }); !truthy(t109522) ? t109522 : Value(!truthy(({ const Value t109520 = G.SILENT_743; ({ const Value t109521[] = {get(o_52005, NM(135), SITE(72135))}; invoke(t109520, NM(57), SITE(72136), t109521, uint32_t(1)); }); }))); }))) {
return ({ const Value t109523 = self; ({ const Value t109524[] = {o_52005, odd3_52006}; invoke(t109523, NM(876), SITE(72137), t109524, uint32_t(2)); }); });
}
Value q2_52009 = get(self, NM(1154), SITE(72138)); double p_52010 = ({ double t109526 = ({ Value t109525 = (truthy(odd3_52006) ? get(q2_52009, NM(2694), SITE(72139)) : get(q2_52009, NM(632), SITE(72140))); (num(t109525) * (less(get(o_52005, NM(114), SITE(72141)), Value(0.0), 1) ? 1.0 : 0.25)); }); (t109526 * (truthy(town2_52008) ? 0.5 : 1.0)); });
(void)({ const double t109527 = 0.0; set(o_52005, NM(2695), Value(t109527), SITE(72142)); t109527; });
Value r_52011 = ({ const Value t109528 = self; invoke(t109528, NM(1269), SITE(72143), nullptr, uint32_t(0)); });
if (({ Value t109530 = ({ const Value t109529 = self; invoke(t109529, NM(1269), SITE(72144), nullptr, uint32_t(0)); }); less(t109530, Value((truthy(odd3_52006) ? 0.4 : 0.12)), 0); })) {
(void)({ const double t109532 = (0.7 + (0.5 * num(({ const Value t109531 = self; invoke(t109531, NM(1269), SITE(72145), nullptr, uint32_t(0)); })))); set(o_52005, NM(204), Value(t109532), SITE(72146)); t109532; });
}
if ((less(r_52011, Value(p_52010), 1) || ({ Value t109533 = get(get(self, NM(830), SITE(72147)), NM(123), SITE(72148)); less(t109533, get(self, NM(2102), SITE(72149)), 0); }))) {
return undefined;
}
Value how_52012 = ({ const Value t109534[] = {get(q2_52009, NM(2687), SITE(72150)), ({ const Value t109535 = self; invoke(t109535, NM(1269), SITE(72151), nullptr, uint32_t(0)); })}; call(G.pickWay_752, undefined, t109534, uint32_t(2)); });
if (truthy(({ const Value t109539 = ({ const Value t109537 = back5_52007; !truthy(t109537) ? t109537 : Value(({ Value t109536 = how_52012; equal(t109536, Value(G.TAP_747)); })); }); !truthy(t109539) ? t109539 : Value(less(({ const Value t109538 = self; invoke(t109538, NM(1269), SITE(72152), nullptr, uint32_t(0)); }), Value(0.4), 0)); }))) {
(void)(how_52012 = Value(G.SHORT3_748));
}
if (truthy(({ const Value t109540 = self; ({ const Value t109541[] = {o_52005, how_52012, (truthy(odd3_52006) ? (truthy(back5_52007) ? TX(6654) : TX(6655)) : TX(61))}; invoke(t109540, NM(2683), SITE(72153), t109541, uint32_t(3)); }); }))) {
{
(void)({ const double t109542 = 1.0; set(o_52005, NM(2695), Value(t109542), SITE(72154)); t109542; });
(void)({ const Value t109547 = ({ Value t109546 = get(get(self, NM(830), SITE(72155)), NM(123), SITE(72156)); add(t109546, ({ Arr* t109543 = array(2); spread(t109543, ({ const Value t109544 = get(q2_52009, NM(458), SITE(72157)); truthy(t109544) ? t109544 : listed({Value(15.0), Value(90.0)}); })); t109543->push(Value(Jpow(num(({ const Value t109545 = self; invoke(t109545, NM(1269), SITE(72158), nullptr, uint32_t(0)); })), 2.2))); const Value t109543r = call(G.mix3_221, undefined, t109543->a, uint32_t(t109543->n)); keep(t109543); t109543r; })); }); set(self, NM(2102), t109547, SITE(72159)); t109547; });
}
}
return undefined;
}
// lin 28986
Value w8221(const Call& c) { (void)c;     Value v_54128 = c[0]; 
(void)(v_54128 = Value((num(v_54128) / 255.0)));
return Value((less(v_54128, Value(0.04045), 2) ? (num(v_54128) / 12.92) : Jpow((num(add(v_54128, Value(0.055))) / 1.055), 2.4)));
}
// spot 29618
Value w8318(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_54466 = c[0]; 
Value p_54467 = get(self, NM(221), SITE(78409)); Value l_54468 = ({ const Value t115896 = ({ const Value t115894 = get(p_54467, NM(865), SITE(78410)); ({ const Value t115895[] = {Value(function(w8319, "", 1, {}, 2))}; invoke(t115894, NM(52), SITE(78411), t115895, uint32_t(1)); }); }); ({ const Value t115897[] = {Value(function(w8320, "", 1, {}, 2))}; invoke(t115896, NM(16), SITE(78412), t115897, uint32_t(1)); }); });
if (truthy(get(p_54467, NM(425), SITE(78413)))) {
{ Value x_54472 = add(element(get(p_54467, NM(425), SITE(78414)), 0.0), Value(0.3));
for (; ({ Value t115899 = x_54472; less(t115899, element(get(p_54467, NM(425), SITE(78415)), 1.0), 0); }); (void)(x_54472 = add(x_54472, Value(0.9)))) {
(void)({ const Value t115900 = l_54468; ({ const Value t115901[] = {made(SHAPE(185), {x_54472, get(G.IN_1049, NM(359), SITE(78416)), TX(150)}), made(SHAPE(185), {x_54472, get(G.IN_1049, NM(533), SITE(78417)), TX(150)})}; invoke(t115900, NM(2), SITE(78418), t115901, uint32_t(2)); }); });
} }
}
Value f3_54469 = ({ const Value t115902 = l_54468; ({ const Value t115903[] = {Value(function(w8321, "", 1, {self}, 2))}; invoke(t115902, NM(52), SITE(78419), t115903, uint32_t(1)); }); });
return ({ const Value t115904 = S37_54466; ({ const Value t115905[] = {(truthy(lengthOf(f3_54469, SITE(78420))) ? f3_54469 : l_54468)}; invoke(t115904, NM(919), SITE(78421), t115905, uint32_t(1)); }); });
}
// stall 31261
Value w8428(const Call& c) { (void)c;     Value o_54886 = c[0]; Value t117539 = c[1]; if (t117539.undef()) t117539 = TX(675); Value eat_54887 = t117539; 
return Value(function(w8429, "", 1, {o_54886, eat_54887}, 0));
}
// function 31284
static Sleeper g8431(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_54893 = c.fn->held_()[0]; Value S37_54894 = c[0]; 
Value a2_54895 = ({ const Value t117611 = S37_54894; ({ const Value t117612[] = {({ Obj* t117613 = object(2); copyInto(t117613, ({ const Value t117614 = S37_54894; ({ const Value t117615[] = {({ const Value t117616 = get(o_54893, NM(909), SITE(79922)); truthy(t117616) ? t117616 : TX(672); })}; invoke(t117614, NM(909), SITE(79923), t117615, uint32_t(1)); }); })); copyInto(t117613, get(o_54893, NM(91), SITE(79924))); Value{t117613}; }), TX(12)}; invoke(t117611, NM(920), SITE(79925), t117612, uint32_t(2)); }); });
(void)({ const Value t117617 = get(o_54893, NM(57), SITE(79926)); set(a2_54895, NM(57), t117617, SITE(79927)); t117617; });
bool st4_54896 = !equal(get(o_54893, NM(538), SITE(79928)), Value(false));
(void)(co_await Each{({ const Value t117618 = a2_54895; ({ const Value t117619[] = {get(S37_54894, NM(7), SITE(79929)), get(S37_54894, NM(108), SITE(79930))}; invoke(t117618, NM(918), SITE(79931), t117619, uint32_t(2)); }); })});
Value t_54897 = ({ const bool t117622 = st4_54896; !t117622 ? Value(t117622) : ({ const Value t117620 = S37_54894; ({ const Value t117621[] = {TX(1044), get(S37_54894, NM(7), SITE(79932)), add(get(S37_54894, NM(108), SITE(79933)), Value(0.05))}; invoke(t117620, NM(927), SITE(79934), t117621, uint32_t(3)); }); }); }); Value h4_54898 = ({ const Value t117623 = S37_54894; ({ const Value t117624[] = {({ const Value t117625 = get(o_54893, NM(82), SITE(79935)); truthy(t117625) ? t117625 : TX(748); }), add(get(S37_54894, NM(7), SITE(79936)), Value(0.8)), Value((num(get(S37_54894, NM(108), SITE(79937))) - 0.08)), made(SHAPE(1433), {Value(0.0)})}; invoke(t117623, NM(927), SITE(79938), t117624, uint32_t(4)); }); });
(void)({ const double t117626 = 1.0; set(a2_54895, NM(114), Value(t117626), SITE(79939)); t117626; });
(void)({ const Value t117628 = ({ const Value t117627 = get(o_54893, NM(113), SITE(79940)); set(a2_54895, NM(113), t117627, SITE(79941)); t117627; }); set(a2_54895, NM(458), t117628, SITE(79942)); t117628; });
Value off3_54899 = ({ const Value t117629 = S37_54894; ({ const Value t117630[] = {get(o_54893, NM(902), SITE(79943)), a2_54895, ({ const Value t117631 = get(o_54893, NM(903), SITE(79944)); truthy(t117631) ? t117631 : Value((-12.0)); })}; invoke(t117629, NM(937), SITE(79945), t117630, uint32_t(3)); }); }); Value more7_54900 = Value(array()); Value T4_54901 = ({ const Value t117632 = S37_54894; ({ const Value t117633[] = {({ const Value t117634 = get(o_54893, NM(100), SITE(79946)); truthy(t117634) ? t117634 : Value(45.0); }), ({ const Value t117635 = get(o_54893, NM(504), SITE(79947)); truthy(t117635) ? t117635 : Value(95.0); })}; invoke(t117632, NM(115), SITE(79948), t117633, uint32_t(2)); }); }); Value t0_54902 = get(S37_54894, NM(122), SITE(79949));
double n3_54903 = 0.0;
while (less(Value((num(get(S37_54894, NM(122), SITE(79950))) - num(t0_54902))), T4_54901, 0)) {
{
(void)(co_await Each{({ const Value t117636 = S37_54894; ({ const Value t117637[] = {({ const Value t117638 = S37_54894; ({ const Value t117639[] = {Value(3.0), Value(9.0)}; invoke(t117638, NM(115), SITE(79951), t117639, uint32_t(2)); }); })}; invoke(t117636, NM(856), SITE(79952), t117637, uint32_t(1)); }); })});
if (truthy(({ const bool t117644 = less(lengthOf(({ const Value t117640 = more7_54900; ({ const Value t117641[] = {Value(function(w8432, "", 1, {}, 2))}; invoke(t117640, NM(52), SITE(79953), t117641, uint32_t(1)); }); }), SITE(79954)), Value(3.0), 0); !t117644 ? Value(t117644) : ({ const Value t117642 = S37_54894; ({ const Value t117643[] = {Value(0.75)}; invoke(t117642, NM(221), SITE(79955), t117643, uint32_t(1)); }); }); }))) {
{
double i_54905 = (n3_54903 = (n3_54903 + 1.0));
(void)({ const Value t117645 = more7_54900; ({ const Value t117646[] = {({ const Value t117647 = S37_54894; ({ const Value t117648[] = {({ const Value t117649 = Value(function(w8433, "", 0, {S37_54894, Value(i_54905), o_54893, h4_54898}, 0)); call(t117649, undefined, nullptr, uint32_t(0)); })}; invoke(t117647, NM(317), SITE(79956), t117648, uint32_t(1)); }); })}; invoke(t117645, NM(2), SITE(79957), t117646, uint32_t(1)); }); });
}
}
}
}
(void)call(off3_54899, undefined, nullptr, uint32_t(0));
(void)({ const double t117650 = 0.0; set(a2_54895, NM(458), Value(t117650), SITE(79958)); t117650; });
(void)({ const Value t117651 = TX(61); set(a2_54895, NM(113), t117651, SITE(79959)); t117651; });
if (truthy(({ const Value t117652 = more7_54900; ({ const Value t117653[] = {Value(function(w8434, "", 1, {}, 2))}; invoke(t117652, NM(55), SITE(79960), t117653, uint32_t(1)); }); }))) {
(void)({ const Value t117654 = S37_54894; ({ const Value t117655[] = {TX(965), Value((-16.0)), a2_54895}; invoke(t117654, NM(902), SITE(79961), t117655, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t117656 = a2_54895; ({ const Value t117657[] = {TX(908), Value(2.4)}; invoke(t117656, NM(922), SITE(79962), t117657, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t117658 = S37_54894; ({ const Value t117659[] = {Value(function(w8435, "", 0, {more7_54900}, 2)), Value(45.0)}; invoke(t117658, NM(935), SITE(79963), t117659, uint32_t(2)); }); })});
(void)({ const bool t117660 = true; set(h4_54898, NM(928), Value(t117660), SITE(79964)); t117660; });
if (truthy(t_54897)) {
(void)({ const bool t117661 = true; set(t_54897, NM(928), Value(t117661), SITE(79965)); t117661; });
}
(void)(co_await Each{({ const Value t117662 = a2_54895; ({ const Value t117663[] = {TX(788), Value(1.4)}; invoke(t117662, NM(922), SITE(79966), t117663, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t117664 = a2_54895; invoke(t117664, NM(924), SITE(79967), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8431(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8431(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31394
Value w8450(const Call& c) { (void)c;   const Value S37_54941 = c.fn->held_()[0]; const Value who4_54942 = c.fn->held_()[1]; const Value from3_54944 = c.fn->held_()[2]; const Value gap3_54945 = c.fn->held_()[3];  Value __54946 = c[0]; Value i_54947 = c[1]; 
Value a2_54948 = ({ const Value t117875 = S37_54941; ({ const Value t117876[] = {(truthy(({ const Value t117880 = global(NM(154), SITE(80108)); ({ const Value t117881[] = {who4_54942}; invoke(t117880, NM(1466), SITE(80109), t117881, uint32_t(1)); }); })) ? ({ const Value t117877 = S37_54941; ({ const Value t117878[] = {who4_54942}; invoke(t117877, NM(919), SITE(80107), t117878, uint32_t(1)); }); }) : (equal(Value(kindOf(who4_54942)), TX(111)) ? ({ const Value t117879[] = {S37_54941, i_54947}; call(who4_54942, undefined, t117879, uint32_t(2)); }) : who4_54942)), from3_54944}; invoke(t117875, NM(920), SITE(80110), t117876, uint32_t(2)); }); });
(void)({ const Value t117882 = a2_54948; const Value t117884 = get(t117882, NM(7), SITE(80111)); const double t117885 = (num(t117884) - ((num(get(a2_54948, NM(114), SITE(80112))) * num(i_54947)) * num(gap3_54945))); set(t117882, NM(7), Value(t117885), SITE(80113)); t117885; });
return a2_54948;
}
// function 35515
static Sleeper g8494(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55069 = c[0]; 
Value o_55070 = ({ const Value t118496 = S37_55069; ({ const Value t118497[] = {TX(684)}; invoke(t118496, NM(920), SITE(80569), t118497, uint32_t(1)); }); }); Value k_55071 = ({ const Value t118498[] = {S37_55069}; call(G.breed_1128, undefined, t118498, uint32_t(1)); }); Value d_55072 = ({ const Value t118499 = S37_55069; ({ const Value t118500[] = {k_55071, o_55070}; invoke(t118499, NM(921), SITE(80570), t118500, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t118501 = o_55070; ({ const Value t118502[] = {get(S37_55069, NM(7), SITE(80571)), get(S37_55069, NM(108), SITE(80572))}; invoke(t118501, NM(918), SITE(80573), t118502, uint32_t(2)); }); })});
(void)({ const bool t118503 = true; set(d_55072, NM(923), Value(t118503), SITE(80574)); t118503; });
(void)(co_await Each{({ const Value t118504 = o_55070; ({ const Value t118505[] = {TX(789), Value(2.2)}; invoke(t118504, NM(922), SITE(80575), t118505, uint32_t(2)); }); })});
(void)({ const bool t118506 = true; set(d_55072, NM(470), Value(t118506), SITE(80576)); t118506; });
(void)({ const bool t118507 = false; set(d_55072, NM(926), Value(t118507), SITE(80577)); t118507; });
double t_55073 = 90.0;
Value buy2_55074 = ({ const Value t118508 = S37_55069; ({ const Value t118509[] = {({ const Value t118510 = o_55070; ({ const Value t118511[] = {({ const Value t118512 = S37_55069; ({ const Value t118513[] = {Value(16.0), Value(40.0)}; invoke(t118512, NM(115), SITE(80578), t118513, uint32_t(2)); }); })}; invoke(t118510, NM(360), SITE(80579), t118511, uint32_t(1)); }); })}; invoke(t118508, NM(317), SITE(80580), t118509, uint32_t(1)); }); });
while (((t_55073 > 0.0) && !truthy(get(buy2_55074, NM(860), SITE(80581))))) {
{
Value s2_55075 = ({ const Value t118514 = S37_55069; ({ const Value t118515[] = {Value(2.0), Value(6.0)}; invoke(t118514, NM(115), SITE(80582), t118515, uint32_t(2)); }); });
(void)(t_55073 = (t_55073 - num(s2_55075)));
Value m3_55076 = ({ const Value t118516 = S37_55069; ({ const Value t118517[] = {TX(178), TX(6731), TX(2724), TX(4409), TX(2755), (truthy(({ const Value t118518 = S37_55069; ({ const Value t118519[] = {Value(0.3)}; invoke(t118518, NM(221), SITE(80583), t118519, uint32_t(1)); }); })) ? TX(6732) : TX(178))}; invoke(t118516, NM(919), SITE(80584), t118517, uint32_t(6)); }); });
(void)({ const bool t118520 = equal(m3_55076, TX(2724)); set(d_55072, NM(764), Value(t118520), SITE(80585)); t118520; });
(void)({ const double t118521 = (equal(m3_55076, TX(4409)) ? 1.0 : 0.0); set(d_55072, NM(761), Value(t118521), SITE(80586)); t118521; });
if (equal(m3_55076, TX(6731))) {
(void)({ const Value t118522[] = {S37_55069, d_55072}; call(G.bark_1129, undefined, t118522, uint32_t(2)); });
}
if (equal(m3_55076, TX(2755))) {
(void)({ const Value t118523 = S37_55069; ({ const Value t118524[] = {TX(1146), Value((-24.0)), d_55072}; invoke(t118523, NM(902), SITE(80587), t118524, uint32_t(3)); }); });
}
if (equal(m3_55076, TX(6732))) {
(void)({ const Value t118525 = S37_55069; ({ const Value t118526[] = {TX(6732), Value((-18.0)), d_55072}; invoke(t118525, NM(902), SITE(80588), t118526, uint32_t(3)); }); });
}
if (truthy(({ const Value t118527 = S37_55069; ({ const Value t118528[] = {Value(0.4)}; invoke(t118527, NM(221), SITE(80589), t118528, uint32_t(1)); }); }))) {
(void)({ const double t118529 = (-num(get(d_55072, NM(114), SITE(80590)))); set(d_55072, NM(114), Value(t118529), SITE(80591)); t118529; });
}
(void)(co_await Each{({ const Value t118530 = S37_55069; ({ const Value t118531[] = {s2_55075}; invoke(t118530, NM(856), SITE(80592), t118531, uint32_t(1)); }); })});
}
}
(void)(co_await Each{({ const Value t118532 = S37_55069; ({ const Value t118533[] = {Value(function(w8495, "", 0, {buy2_55074}, 2)), Value(60.0)}; invoke(t118532, NM(935), SITE(80593), t118533, uint32_t(2)); }); })});
(void)({ const bool t118534 = false; set(d_55072, NM(764), Value(t118534), SITE(80594)); t118534; });
(void)({ const double t118535 = 0.0; set(d_55072, NM(761), Value(t118535), SITE(80595)); t118535; });
(void)({ const double t118536 = 14.0; set(d_55072, NM(754), Value(t118536), SITE(80596)); t118536; });
(void)({ const Value t118537[] = {S37_55069, d_55072, Value((-20.0))}; call(G.bark_1129, undefined, t118537, uint32_t(3)); });
(void)({ const Value t118538 = S37_55069; ({ const Value t118539[] = {TX(6733), Value((-28.0)), d_55072, Value(1.2)}; invoke(t118538, NM(902), SITE(80597), t118539, uint32_t(4)); }); });
(void)({ const double t118540 = 1.0; set(o_55070, NM(145), Value(t118540), SITE(80598)); t118540; });
(void)(co_await Each{({ const Value t118541 = o_55070; ({ const Value t118542[] = {get(S37_55069, NM(7), SITE(80599)), get(S37_55069, NM(108), SITE(80600))}; invoke(t118541, NM(918), SITE(80601), t118542, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118543 = o_55070; ({ const Value t118544[] = {TX(789), Value(2.0)}; invoke(t118543, NM(922), SITE(80602), t118544, uint32_t(2)); }); })});
(void)({ const bool t118546 = ({ const bool t118545 = false; set(d_55072, NM(923), Value(t118545), SITE(80603)); t118545; }); set(d_55072, NM(470), Value(t118546), SITE(80604)); t118546; });
(void)({ const bool t118547 = true; set(d_55072, NM(926), Value(t118547), SITE(80605)); t118547; });
(void)(co_await Each{({ const Value t118548 = o_55070; invoke(t118548, NM(924), SITE(80606), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8494(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8494(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35984
static Sleeper g8532(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55179 = c[0]; 
Value s2_55180 = ({ const Value t119425 = S37_55179; ({ const Value t119426[] = {TX(12), TX(9)}; invoke(t119425, NM(919), SITE(81221), t119426, uint32_t(2)); }); }); Value a2_55181 = ({ const Value t119427 = S37_55179; ({ const Value t119428[] = {TX(684), s2_55180}; invoke(t119427, NM(920), SITE(81222), t119428, uint32_t(2)); }); });
(void)({ const Value t119431 = ({ const Value t119429 = S37_55179; ({ const Value t119430[] = {TX(6738), TX(6739), TX(74)}; invoke(t119429, NM(919), SITE(81223), t119430, uint32_t(3)); }); }); set(a2_55181, NM(147), t119431, SITE(81224)); t119431; });
(void)({ const double t119432 = 2.0; set(a2_55181, NM(143), Value(t119432), SITE(81225)); t119432; });
(void)({ const Value t119433 = TX(924); set(a2_55181, NM(144), t119433, SITE(81226)); t119433; });
(void)({ const Value t119434 = TX(934); set(a2_55181, NM(57), t119434, SITE(81227)); t119434; });
(void)(co_await Each{({ const Value t119435 = a2_55181; ({ const Value t119436[] = {get(S37_55179, NM(7), SITE(81228)), get(S37_55179, NM(108), SITE(81229))}; invoke(t119435, NM(918), SITE(81230), t119436, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119437 = a2_55181; ({ const Value t119438[] = {TX(674), Value(5.0), made(SHAPE(104), {TX(814)})}; invoke(t119437, NM(922), SITE(81231), t119438, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119439 = a2_55181; ({ const Value t119440[] = {TX(925), Value(5.0), made(SHAPE(104), {TX(1211)})}; invoke(t119439, NM(922), SITE(81232), t119440, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119441 = a2_55181; ({ const Value t119442[] = {TX(470), Value(1.6)}; invoke(t119441, NM(922), SITE(81233), t119442, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119443 = a2_55181; ({ const Value t119444[] = {Value((equal(s2_55180, TX(12)) ? 1.0 : (-1.0)))}; invoke(t119443, NM(924), SITE(81234), t119444, uint32_t(1)); }); })});
co_return undefined;
}
Value w8532(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8532(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// cone 38312
Value w8786(const Call& c) { Globals& G = *now_; (void)c;     Value K_56158 = c[0]; Value a2_56159 = c[1]; Value x_56160 = c[2]; Value y_56161 = c[3]; Value m3_56162 = c[4]; Value t_56163 = c[5]; Value line8_56164 = c[6]; 
return ({ const Value t122205 = ({ const Value t122204[] = {K_56158, a2_56159, x_56160, y_56161, m3_56162, line8_56164}; call(G.pen2_1184, undefined, t122204, uint32_t(6)); }); ({ const Value t122206[] = {listed({listed({Value((-0.18)), Value(0.0)}), listed({Value(0.18), Value(0.0)}), listed({Value(0.04), Value(0.5)}), listed({Value((-0.04)), Value(0.5)})}), ({ const Value t122207[] = {TX(6810)}; call(t_56163, undefined, t122207, uint32_t(1)); })}; invoke(t122205, NM(278), SITE(83441), t122206, uint32_t(2)); }); });
}
// pram 38369
Value w8796(const Call& c) { Globals& G = *now_; (void)c;     Value K_56239 = c[0]; Value a2_56240 = c[1]; Value x_56241 = c[2]; Value y_56242 = c[3]; Value m3_56243 = c[4]; Value t_56244 = c[5]; Value line8_56245 = c[6]; 
Value P14_56246 = ({ const Value t122307[] = {K_56239, a2_56240, x_56241, y_56242, m3_56243, line8_56245}; call(G.pen2_1184, undefined, t122307, uint32_t(6)); });
(void)({ const Value t122308[] = {P14_56246, t_56244, Value((-0.26)), Value(0.13)}; call(G.wheel2_1185, undefined, t122308, uint32_t(4)); });
(void)({ const Value t122309[] = {P14_56246, t_56244, Value(0.26), Value(0.13)}; call(G.wheel2_1185, undefined, t122309, uint32_t(4)); });
(void)({ const Value t122310 = P14_56246; ({ const Value t122311[] = {listed({listed({Value((-0.36)), Value(0.72)}), listed({Value((-0.2)), Value(0.42)}), listed({Value(0.26), Value(0.42)}), listed({Value(0.38), Value(0.7)})}), ({ const Value t122312[] = {({ const Value t122313 = get(a2_56240, NM(149), SITE(83482)); truthy(t122313) ? t122313 : TX(6735); })}; call(t_56244, undefined, t122312, uint32_t(1)); })}; invoke(t122310, NM(278), SITE(83483), t122311, uint32_t(2)); }); });
(void)({ const Value t122314 = P14_56246; ({ const Value t122315[] = {listed({listed({Value((-0.36)), Value(0.72)}), listed({Value((-0.56)), Value(0.98)})}), ({ const Value t122316[] = {TX(81)}; call(t_56244, undefined, t122316, uint32_t(1)); }), Value(0.03)}; invoke(t122314, NM(48), SITE(83484), t122315, uint32_t(3)); }); });
(void)({ const Value t122317 = get(P14_56246, NM(128), SITE(83485)); invoke(t122317, NM(159), SITE(83486), nullptr, uint32_t(0)); });
(void)({ const Value t122318 = get(P14_56246, NM(128), SITE(83487)); ({ const Value t122319[] = {({ const Value t122320 = P14_56246; ({ const Value t122321[] = {Value(0.1)}; invoke(t122320, NM(83), SITE(83488), t122321, uint32_t(1)); }); }), ({ const Value t122322 = P14_56246; ({ const Value t122323[] = {Value(0.7)}; invoke(t122322, NM(241), SITE(83489), t122323, uint32_t(1)); }); }), Value((0.28 * num(m3_56243))), (less(get(a2_56240, NM(114), SITE(83490)), Value(0.0), 1) ? Value(((-num(G.PI8_1164)) / 2.0)) : G.PI8_1164), Value((less(get(a2_56240, NM(114), SITE(83491)), Value(0.0), 1) ? 0.0 : (num(G.PI8_1164) * 1.5)))}; invoke(t122318, NM(175), SITE(83492), t122319, uint32_t(5)); }); });
(void)({ const Value t122324 = get(P14_56246, NM(128), SITE(83493)); ({ const Value t122325[] = {({ const Value t122326 = P14_56246; ({ const Value t122327[] = {Value(0.1)}; invoke(t122326, NM(83), SITE(83494), t122327, uint32_t(1)); }); }), ({ const Value t122328 = P14_56246; ({ const Value t122329[] = {Value(0.7)}; invoke(t122328, NM(241), SITE(83495), t122329, uint32_t(1)); }); })}; invoke(t122324, NM(165), SITE(83496), t122325, uint32_t(2)); }); });
(void)({ Value t122333 = get(P14_56246, NM(128), SITE(83498)); ({ const Value t122332 = ({ const Value t122330[] = {({ const Value t122331 = get(a2_56240, NM(149), SITE(83497)); truthy(t122331) ? t122331 : TX(6735); })}; call(t_56244, undefined, t122330, uint32_t(1)); }); set(t122333, NM(25), t122332, SITE(83499)); t122332; }); });
(void)({ const Value t122334 = get(P14_56246, NM(128), SITE(83500)); invoke(t122334, NM(161), SITE(83501), nullptr, uint32_t(0)); });
return undefined;
}
// draw 39687
Value w8847(const Call& c) { Globals& G = *now_; (void)c;   const Value k_56576 = c.fn->held_()[0];  Value c2_56577 = c[0]; Value x_56578 = c[1]; Value y_56579 = c[2]; Value m3_56580 = c[3]; Value o_56581 = c[4]; 
return f1496(c2_56577, k_56576, x_56578, y_56579, m3_56580, ({ Obj* t123289 = object(2); copyInto(t123289, o_56581); t123289->put(NM(994), ({ const Value t123290[] = {element(G.WILD2_1202, k_56576), get(o_56581, NM(284), SITE(84187)), made(SHAPE(1482), {get(o_56581, NM(48), SITE(84188)), ({ const Value t123292 = get(o_56581, NM(1021), SITE(84189)); !truthy(t123292) ? t123292 : ({ Obj* t123291 = object(2); copyInto(t123291, get(element(G.WILD2_1202, k_56576), NM(173), SITE(84190))); copyInto(t123291, get(o_56581, NM(1021), SITE(84191))); Value{t123291}; }); })})}; call(G.tint2_1206, undefined, t123290, uint32_t(3)); })); Value{t123289}; }));
}
// h4 39735
Value f8850(double e_56588, double i_56589, Value w_56585, Value n3_56583) { Globals& G = *now_; if (missing(i_56589)) i_56589 = 0.0; 
return ({ const Value t123336[] = {get(w_56585, NM(106), SITE(84229)), Value((1900.0 + e_56588)), n3_56583, Value(i_56589)}; call(G.hash_224, undefined, t123336, uint32_t(4)); });
}
// plane 46111
Value w9021(const Call& c) { Globals& G = *now_; (void)c;      
return G.plane_6154;
}
// ease 46145
Value w9050(const Call& c) { Globals& G = *now_; (void)c;      
return G.ease5_1488;
}
// function 46431
Value w9145(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const double S03_57361 = num(c.fn->held_()[0]); const Value someLane_57375 = c.fn->held_()[1]; const Value on13_57384 = c.fn->held_()[2]; const Value k0_57376 = c.fn->held_()[3]; const Value area5_57367 = c.fn->held_()[4]; const Value w_57359 = c.fn->held_()[5]; const Value free4_57369 = c.fn->held_()[6]; const Value N8_57362 = c.fn->held_()[7]; const Value out10_57358 = c.fn->held_()[8];  Value h4_57441 = c[0]; 
double X_57442 = (S03_57361 + (5.0 * num(({ const Value t125000[] = {Value((10.0 * num(({ const Value t125001[] = {Value(0.0)}; call(h4_57441, undefined, t125001, uint32_t(1)); }))))}; call(G.floor4_1342, undefined, t125000, uint32_t(1)); })))); double o_57443 = f9142(Value(X_57442), ({ const Value t125002[] = {Value(1.0)}; call(h4_57441, undefined, t125002, uint32_t(1)); }), w_57359);
if ((!truthy(f9144(Value(X_57442), Value((X_57442 + 5.0)), free4_57369, N8_57362)) || ({ Value t125005 = get(({ const Value t125003 = self; ({ const Value t125004[] = {Value(X_57442)}; invoke(t125003, NM(91), SITE(85292), t125004, uint32_t(1)); }); }), NM(66), SITE(85293)); !equal(t125005, get(k0_57376, NM(66), SITE(85294))); }))) {
return undefined;
}
double n3_57444 = (less(({ const Value t125006[] = {Value(2.0)}; call(h4_57441, undefined, t125006, uint32_t(1)); }), Value(0.2), 0) ? 2.0 : 1.0); Value new__57445 = ({ const Value t125007[] = {Value(3.0)}; call(h4_57441, undefined, t125007, uint32_t(1)); });
(void)({ Value t125008 = listed({listed({Value((X_57442 + 0.05)), Value((o_57443 - 1.8))}), listed({Value(((X_57442 + (5.0 * n3_57444)) - 0.05)), Value((o_57443 - 1.8))}), listed({Value(((X_57442 + (5.0 * n3_57444)) - 0.05)), Value((o_57443 + 1.8))}), listed({Value((X_57442 + 0.05)), Value((o_57443 + 1.8))})}); Value t125009 = (less(new__57445, Value(0.34), 0) ? listed({Value(0.7), Value(0.72), Value(0.75)}) : Value((less(new__57445, Value(0.7), 0) ? 1.1 : 0.9))); f9132(t125008, t125009, made(SHAPE(1514), {Value((less(new__57445, Value(0.34), 0) ? 0.5 : 0.25))}), out10_57358); });
return undefined;
}
// ac 47213
Value w9235(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58130 = c[0]; Value ph_58131 = c[1]; Value r_58132 = c[2]; 
Value a2_58133 = ({ const Value t126043[] = {Value((-0.9)), Value(0.9)}; call(r_58132, undefined, t126043, uint32_t(2)); }); double ca_58134 = std::cos(num(a2_58133)); double sa_58135 = std::sin(num(a2_58133)); Value k_58136 = ({ const Value t126044[] = {Value(4.2), Value(6.0)}; call(r_58132, undefined, t126044, uint32_t(2)); }); Value s0_58137 = ({ const Value t126045[] = {s2_58130, Value(7.0)}; call(G.hash_224, undefined, t126045, uint32_t(2)); }); Value s1_58138 = ({ const Value t126046[] = {s2_58130, Value(8.0)}; call(G.hash_224, undefined, t126046, uint32_t(2)); });
return Value(function(w9236, "", 3, {s0_58137, s1_58138, ph_58131, Value(ca_58134), Value(sa_58135), k_58136}, 2));
}
// hat 49293
Value w9351(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58762 = c[0]; Value e_58763 = c[1]; Value c2_58764 = c[2]; Value P14_58765 = c[3]; Value t_58766 = c[4]; 
(void)({ const Value t127871 = c2_58764; ({ const Value t127872[] = {Value(0.0), Value(0.16)}; invoke(t127871, NM(180), SITE(87072), t127872, uint32_t(2)); }); });
(void)({ const Value t127873 = c2_58764; ({ const Value t127874[] = {Value(({ double t127875 = ((-num(t_58766)) * 7.0); (t127875 * Jsign(num(get(e_58763, NM(2918), SITE(87073))))); }))}; invoke(t127873, NM(556), SITE(87074), t127874, uint32_t(1)); }); });
(void)({ const Value t127877 = ({ const Value t127876[] = {listed({Value(92.0), Value(72.0), Value(52.0)})}; call(P14_58765, undefined, t127876, uint32_t(1)); }); set(c2_58764, NM(25), t127877, SITE(87075)); t127877; });
(void)({ const Value t127878 = c2_58764; invoke(t127878, NM(159), SITE(87076), nullptr, uint32_t(0)); });
(void)({ const Value t127879 = c2_58764; ({ const Value t127880[] = {Value((-0.25)), Value((-0.05))}; invoke(t127879, NM(166), SITE(87077), t127880, uint32_t(2)); }); });
(void)({ const Value t127881 = c2_58764; ({ const Value t127882[] = {Value(0.25), Value((-0.05))}; invoke(t127881, NM(165), SITE(87078), t127882, uint32_t(2)); }); });
(void)({ const Value t127883 = c2_58764; ({ const Value t127884[] = {Value(0.13), Value((-0.02))}; invoke(t127883, NM(165), SITE(87079), t127884, uint32_t(2)); }); });
(void)({ const Value t127885 = c2_58764; ({ const Value t127886[] = {Value(0.1), Value(0.15)}; invoke(t127885, NM(165), SITE(87080), t127886, uint32_t(2)); }); });
(void)({ const Value t127887 = c2_58764; ({ const Value t127888[] = {Value(0.0), Value(0.12), Value((-0.1)), Value(0.15)}; invoke(t127887, NM(212), SITE(87081), t127888, uint32_t(4)); }); });
(void)({ const Value t127889 = c2_58764; ({ const Value t127890[] = {Value((-0.13)), Value((-0.02))}; invoke(t127889, NM(165), SITE(87082), t127890, uint32_t(2)); }); });
(void)({ const Value t127891 = c2_58764; invoke(t127891, NM(164), SITE(87083), nullptr, uint32_t(0)); });
(void)({ const Value t127892 = c2_58764; invoke(t127892, NM(161), SITE(87084), nullptr, uint32_t(0)); });
(void)({ const Value t127893 = c2_58764; invoke(t127893, NM(163), SITE(87085), nullptr, uint32_t(0)); });
return undefined;
}
// function 49714
Value w9381(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value c2_58867 = c.fn->held_()[0]; const double side7_58885 = num(c.fn->held_()[1]); const Value st4_58875 = c.fn->held_()[2]; const Value P14_58872 = c.fn->held_()[3]; const bool white2_58882 = truthy(c.fn->held_()[4]); const Value snow2_58883 = c.fn->held_()[5];   
(void)({ const Value t128499 = c2_58867; ({ const Value t128500[] = {Value(((side7_58885 * num(({ const Value t128501[] = {st4_58875, Value(0.3), Value(0.42)}; call(G.ease_223, undefined, t128501, uint32_t(3)); }))) * 1.45))}; invoke(t128499, NM(556), SITE(87482), t128500, uint32_t(1)); }); });
(void)({ const Value t128502 = self; ({ const Value t128503[] = {c2_58867, ({ const Value t128504[] = {listed({Value(58.0), Value(66.0), Value(70.0)})}; call(P14_58872, undefined, t128504, uint32_t(1)); }), Value(0.0), Value(0.0)}; invoke(t128502, NM(2923), SITE(87483), t128503, uint32_t(4)); }); });
if (white2_58882) {
{
(void)({ const Value t128505 = snow2_58883; set(c2_58867, NM(25), t128505, SITE(87484)); t128505; });
(void)({ const Value t128506 = c2_58867; ({ const Value t128507[] = {Value((-0.33)), Value(1.06), Value(0.68), Value(0.14)}; invoke(t128506, NM(44), SITE(87485), t128507, uint32_t(4)); }); });
}
}
return undefined;
}
// function 49928
Value w9398(const Call& c) { (void)c;   const Value K_58995 = c.fn->held_()[0];  Value i_59003 = c[0]; 
return Value((equal(get(i_59003, NM(56), SITE(87780)), TX(40)) && (std::fabs(({ Value t128844 = get(i_59003, NM(77), SITE(87781)); (num(t128844) - num(get(K_58995, NM(846), SITE(87782)))); })) < 95.0)));
}
// foot8 50069
Value w9413(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value q2_59051 = c.fn->held_()[0]; const double slim4_59066 = num(c.fn->held_()[1]); const Value time_59057 = c.fn->held_()[2]; const Value c2_59052 = c.fn->held_()[3]; const Value K_59050 = c.fn->held_()[4]; const Value z_59059 = c.fn->held_()[5]; const double m3_59060 = num(c.fn->held_()[6]); const Value soil_59071 = c.fn->held_()[7]; const double dusty2_59077 = num(c.fn->held_()[8]); const Value G16_59061 = c.fn->held_()[9];  Value front6_59109 = c[0]; Value a2_59110 = c[1]; 
double R3_59111 = (num(get(q2_59051, NM(126), SITE(88006))) * slim4_59066);
{ double i_59112 = 0.0;
for (; (i_59112 < 14.0); (i_59112 = (i_59112 + 1.0))) {
{
const Value t129129 = listOf(f59(time_59057, Value(0.45), Value(i_59112), Value(86.0))); Value u_59113 = element(t129129, 0.0); Value r_59114 = element(t129129, 1.0); double an2_59115 = ({ double t129132 = ({ Value t129131 = ({ const Value t129130[] = {Value(1.0)}; call(r_59114, undefined, t129130, uint32_t(1)); }); (num(t129131) * G.TAU26_1468); }); (t129132 + (num(time_59057) * 1.7)); }); bool F6_59116 = (std::sin(an2_59115) > 0.0);
if (!equal(Value(F6_59116), front6_59109)) {
continue;
}
double d_59117 = ((R3_59111 * (1.1 + (1.6 * num(u_59113)))) + 6.0);
(void)({ const Value t129133 = get(self, NM(167), SITE(88007)); ({ const Value t129134[] = {c2_59052, add(({ const Value t129135 = K_59050; ({ const Value t129136[] = {get(q2_59051, NM(83), SITE(88008)), z_59059}; invoke(t129135, NM(296), SITE(88009), t129136, uint32_t(2)); }); }), Value(((std::cos(an2_59115) * d_59117) * m3_59060))), f9407(Value((4.0 + ((34.0 * num(u_59113)) * (1.0 + (R3_59111 / 40.0))))), K_59050, G16_59061, z_59059), Value(((((R3_59111 * 1.1) + 20.0) * m3_59060) * (0.7 + (0.8 * num(u_59113))))), Value((((15.0 + (R3_59111 * 0.7)) * m3_59060) * num(add(Value(0.6), u_59113)))), soil_59071, Value(((num(a2_59110) * (1.0 - num(u_59113))) * dusty2_59077))}; invoke(t129133, NM(857), SITE(88010), t129134, uint32_t(7)); }); });
}
} }
return undefined;
}
// high4 50792
double f9469(Value z_59695, Value box10_59679, double E2_59685, Value f3_59680) { 
return ((({ Value t130182 = get(box10_59679, NM(182), SITE(88980)); (num(t130182) * num(add(z_59695, Value(E2_59685)))); }) / num(f3_59680)) + 4.0);
}
// pale2 50810
double f9475(double size2_59746, double len2_59747) { 
return Jmax(0.3, Jpow(((size2_59746 * 5.0) / ((size2_59746 * 5.0) + len2_59747)), 0.6));
}
// tube 51120
Value w9493(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_60034 = c[0]; Value s2_60035 = c[1]; Value w_60036 = c[2]; 
(void)({ const Value t130684 = self; ({ const Value t130685[] = {q2_60034, G.INK3_1489, add(w_60036, Value((1.6 / num(get(self, NM(135), SITE(89338))))))}; invoke(t130684, NM(183), SITE(89339), t130685, uint32_t(3)); }); });
(void)({ const Value t130686 = self; ({ const Value t130687[] = {q2_60034, s2_60035, w_60036}; invoke(t130686, NM(183), SITE(89340), t130687, uint32_t(3)); }); });
return undefined;
}
// lamp3 51858
Value w9583(const Call& c) { Globals& G = *now_; (void)c;     Value p_60370 = c[0]; 
(void)({ const Value t131654 = p_60370; ({ const Value t131655[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(4072)}; invoke(t131654, NM(126), SITE(89886), t131655, uint32_t(5)); }); });
(void)({ const Value t131656 = p_60370; ({ const Value t131657[] = {TX(7134), TX(7135), TX(1636), Value(0.01)}; invoke(t131656, NM(217), SITE(89887), t131657, uint32_t(4)); }); });
(void)({ const Value t131658 = p_60370; ({ const Value t131659[] = {Value(0.0), Value(0.12), Value(0.02), Value(0.0), Value(G.TAU28_1485), G.STEEL3_1494, Value(0.008)}; invoke(t131658, NM(175), SITE(89888), t131659, uint32_t(7)); }); });
return undefined;
}
// constructor 53938
Value w9712(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t132606 = 0.0; set(self, NM(95), Value(t132606), SITE(90441)); t132606; });
(void)({ const double t132607 = 0.0; set(self, NM(77), Value(t132607), SITE(90442)); t132607; });
(void)({ const double t132608 = 0.0; set(self, NM(122), Value(t132608), SITE(90443)); t132608; });
return self;
}
// tan 54605
Value w9751(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_61088 = c.fn->held_()[0]; const Value H6_61103 = c.fn->held_()[1];  Value q2_61107 = c[0]; 
return Value(((num(({ const Value t133143 = self; ({ const Value t133144[] = {get(i_61088, NM(77), SITE(90889)), q2_61107}; invoke(t133143, NM(53), SITE(90890), t133144, uint32_t(2)); }); })) - num(H6_61103)) / num(q2_61107)));
}
// bell3 59330
Value w9810(const Call& c) { Globals& G = *now_; (void)c;     Value P14_61449 = c[0]; Value a2_61450 = c[1]; Value b_61451 = c[2]; Value h4_61452 = c[3]; Value w_61453 = c[4]; Value s2_61454 = c[5]; Value t133739 = c[6]; if (t133739.undef()) t133739 = Value(0.0); Value kind3_61455 = t133739; Value t133740 = c[7]; if (t133740.undef()) t133740 = listed({Value(206.0), Value(190.0), Value(164.0)}); Value q2_61456 = t133740; 
(void)({ const Value t133741 = P14_61449; ({ const Value t133742[] = {a2_61450, b_61451, w_61453, h4_61452, q2_61456}; invoke(t133741, NM(82), SITE(91200), t133742, uint32_t(5)); }); });
(void)({ const Value t133743 = P14_61449; ({ const Value t133744[] = {listed({listed({listed({a2_61450, add(b_61451, Value((num(h4_61452) * 0.4)))}), listed({add(a2_61450, w_61453), add(b_61451, Value((num(h4_61452) * 0.4)))})}), listed({listed({a2_61450, add(b_61451, Value((num(h4_61452) * 0.7)))}), listed({add(a2_61450, w_61453), add(b_61451, Value((num(h4_61452) * 0.7)))})})}), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.9)}; invoke(t133743, NM(246), SITE(91201), t133744, uint32_t(3)); }); });
(void)({ const Value t133745 = P14_61449; ({ const Value t133746[] = {add(a2_61450, Value((num(w_61453) * 0.28))), add(b_61451, Value((num(h4_61452) * 0.76))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_61453) * 0.44)), Value((num(h4_61452) * 0.13)), s2_61454, made(SHAPE(424), {Value(1.0), Value(0.2)})}; invoke(t133745, NM(254), SITE(91202), t133746, uint32_t(10)); }); });
(void)({ const Value t133747 = P14_61449; ({ const Value t133748[] = {add(a2_61450, Value((num(w_61453) * 0.36))), add(b_61451, Value((num(h4_61452) * 0.5))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_61453) * 0.28)), Value((num(h4_61452) * 0.09)), add(s2_61454, Value(1.0)), made(SHAPE(424), {Value(1.0), Value(0.0)})}; invoke(t133747, NM(254), SITE(91203), t133748, uint32_t(10)); }); });
if (equal(kind3_61455, Value(0.0))) {
(void)({ const Value t133749 = P14_61449; ({ const Value t133750[] = {listed({listed({Value((num(a2_61450) - 0.5)), add(b_61451, h4_61452)}), listed({add(a2_61450, Value((num(w_61453) / 2.0))), ({ Value t133751 = add(b_61451, h4_61452); add(t133751, Value((num(w_61453) * 0.55))); })}), listed({add(add(a2_61450, w_61453), Value(0.5)), add(b_61451, h4_61452)})}), ({ const Value t133752 = P14_61449; ({ const Value t133753[] = {G.TERRA_1762}; invoke(t133752, NM(249), SITE(91204), t133753, uint32_t(1)); }); })}; invoke(t133749, NM(245), SITE(91205), t133750, uint32_t(2)); }); });
} else {
if (equal(kind3_61455, Value(1.0))) {
{
(void)({ const Value t133754 = P14_61449; ({ const Value t133755[] = {add(a2_61450, Value((num(w_61453) * 0.12))), add(b_61451, h4_61452), Value((num(w_61453) * 0.76)), Value((num(w_61453) * 0.5)), q2_61456}; invoke(t133754, NM(82), SITE(91206), t133755, uint32_t(5)); }); });
(void)({ const Value t133756 = P14_61449; ({ const Value t133757[] = {listed({listed({a2_61450, ({ Value t133758 = add(b_61451, h4_61452); add(t133758, Value((num(w_61453) * 0.5))); })}), listed({add(a2_61450, Value((num(w_61453) * 0.1))), ({ Value t133759 = add(b_61451, h4_61452); add(t133759, Value((num(w_61453) * 0.95))); })}), listed({add(a2_61450, Value((num(w_61453) / 2.0))), ({ Value t133760 = add(b_61451, h4_61452); add(t133760, Value((num(w_61453) * 1.3))); })}), listed({add(a2_61450, Value((num(w_61453) * 0.9))), ({ Value t133761 = add(b_61451, h4_61452); add(t133761, Value((num(w_61453) * 0.95))); })}), listed({add(a2_61450, w_61453), ({ Value t133762 = add(b_61451, h4_61452); add(t133762, Value((num(w_61453) * 0.5))); })})}), listed({Value(112.0), Value(142.0), Value(122.0)})}; invoke(t133756, NM(245), SITE(91207), t133757, uint32_t(2)); }); });
}
} else {
(void)({ const Value t133763 = P14_61449; ({ const Value t133764[] = {listed({listed({Value((num(a2_61450) - 0.3)), add(b_61451, h4_61452)}), listed({add(a2_61450, Value((num(w_61453) / 2.0))), ({ Value t133765 = add(b_61451, h4_61452); add(t133765, Value((num(h4_61452) * 0.55))); })}), listed({add(add(a2_61450, w_61453), Value(0.3)), add(b_61451, h4_61452)})}), ({ const Value t133766 = P14_61449; ({ const Value t133767[] = {listed({Value(120.0), Value(112.0), Value(104.0)})}; invoke(t133766, NM(249), SITE(91208), t133767, uint32_t(1)); }); })}; invoke(t133763, NM(245), SITE(91209), t133764, uint32_t(2)); }); });
}
}
return undefined;
}
// foot3 60311
Value w9897(const Call& c) { Globals& G = *now_; (void)c;     Value K_62053 = c[0]; Value i_62054 = c[1]; 
double z_62055 = 66.0; Value sd_62056 = get(i_62054, NM(106), SITE(92255)); Value P14_62057 = ({ const Value t135452[] = {K_62053, get(i_62054, NM(77), SITE(92256)), Value(z_62055), sd_62056}; call(G.at3_1784, undefined, t135452, uint32_t(4)); });
if (truthy(({ const Value t135453[] = {K_62053}; call(G.snowy_1785, undefined, t135453, uint32_t(1)); }))) {
{
(void)({ const Value t135454 = P14_62057; ({ const Value t135455[] = {Value((-33.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(150.0), Value(108.0), Value(72.0)})}; invoke(t135454, NM(82), SITE(92257), t135455, uint32_t(5)); }); });
(void)({ const Value t135456 = P14_62057; ({ const Value t135457[] = {listed({listed({Value((-34.0)), Value(2.8)}), listed({Value((-29.0)), Value(5.0)}), listed({Value((-24.0)), Value(2.8)})}), ({ const Value t135458 = P14_62057; ({ const Value t135459[] = {listed({Value(110.0), Value(84.0), Value(66.0)})}; invoke(t135458, NM(249), SITE(92258), t135459, uint32_t(1)); }); })}; invoke(t135456, NM(245), SITE(92259), t135457, uint32_t(2)); }); });
(void)({ const Value t135460 = P14_62057; ({ const Value t135461[] = {Value((-31.6)), Value(1.0), Value(2.6), Value(1.1), ({ const Value t135462 = K_62053; ({ const Value t135463[] = {({ const Value t135464 = K_62053; ({ const Value t135465[] = {({ const Value t135466 = get(K_62053, NM(171), SITE(92260)); ({ const Value t135467[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t135466, NM(267), SITE(92261), t135467, uint32_t(1)); }); }), G.WARM4_392, Value((0.8 * num(({ const Value t135468 = get(K_62053, NM(171), SITE(92262)); ({ const Value t135469[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t135468, NM(101), SITE(92263), t135469, uint32_t(4)); }); }))))}; invoke(t135464, NM(234), SITE(92264), t135465, uint32_t(3)); }); })}; invoke(t135462, NM(233), SITE(92265), t135463, uint32_t(1)); }); })}; invoke(t135460, NM(82), SITE(92266), t135461, uint32_t(5)); }); });
(void)({ const Value t135470 = P14_62057; ({ const Value t135471[] = {Value((-32.6)), Value(3.0), Value(7.2), Value(1.25), G.RED8_1779}; invoke(t135470, NM(82), SITE(92267), t135471, uint32_t(5)); }); });
(void)({ const Value t135472 = P14_62057; ({ const Value t135473[] = {TX(7234), Value((-29.0)), Value(3.24), Value(1.1)}; invoke(t135472, NM(37), SITE(92268), t135473, uint32_t(4)); }); });
(void)({ const Value t135474 = P14_62057; ({ const Value t135475[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(0.5)}), listed({Value(6.0), Value(2.6)}), listed({Value(6.0), Value(2.1)})}), listed({Value(58.0), Value(62.0), Value(68.0)})}; invoke(t135474, NM(245), SITE(92269), t135475, uint32_t(2)); }); });
(void)({ const Value t135476 = P14_62057; ({ const Value t135477[] = {({ Arr* t135478 = array(2); t135478->push(listed({listed({Value((-20.0)), Value(1.4)}), listed({Value(6.0), Value(3.5)})})); spread(t135478, ({ const Value t135479 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t135480[] = {Value(function(w9899, "", 1, {}, 2))}; invoke(t135479, NM(16), SITE(92270), t135480, uint32_t(1)); }); })); Value{t135478}; }), listed({Value(214.0), Value(178.0), Value(66.0)}), Value(1.2)}; invoke(t135476, NM(246), SITE(92271), t135477, uint32_t(3)); }); });
if (truthy(({ const Value t135482 = ({ const Value t135481[] = {K_62053}; call(G.out3_1786, undefined, t135481, uint32_t(1)); }); !truthy(t135482) ? t135482 : Value(less(get(get(K_62053, NM(171), SITE(92272)), NM(352), SITE(92273)), Value((-3.0)), 1)); }))) {
{
{ double e_62062 = 0.0;
for (; (e_62062 < 6.0); (e_62062 = (e_62062 + 1.0))) {
{
double u_62063 = Jmod(({ double t135486 = ((num(get(K_62053, NM(123), SITE(92274))) * 0.6) / 26.0); (t135486 + (({ double t135485 = e_62062; (t135485 + (0.7 * num(({ const Value t135484[] = {sd_62056, Value(e_62062), Value(41.0)}; call(G.hash_224, undefined, t135484, uint32_t(3)); })))); }) / 6.0)); }), 1.0); double x_62064 = ((-20.0) + (26.0 * u_62063)); double y_62065 = (0.5 + (2.1 * u_62063)); double w_62066 = (1.1 * num(get(P14_62057, NM(235), SITE(92275))));
(void)({ const Value t135487[] = {K_62053, ({ const Value t135488 = P14_62057; ({ const Value t135489[] = {Value(x_62064)}; invoke(t135488, NM(83), SITE(92276), t135489, uint32_t(1)); }); }), ({ const Value t135490 = P14_62057; ({ const Value t135491[] = {Value(y_62065)}; invoke(t135490, NM(241), SITE(92277), t135491, uint32_t(1)); }); }), Value(w_62066), Value(0.0), ({ const Value t135492 = K_62053; ({ const Value t135493[] = {({ const Value t135494 = get(K_62053, NM(171), SITE(92278)); ({ const Value t135495[] = {({ const Value t135496[] = {({ Value t135497 = G.SUITS2_1782; element(t135497, Jmod(num(add(Value((e_62062 * 2.0)), sd_62056)), 9.0)); })}; call(G.hex4_1800, undefined, t135496, uint32_t(1)); })}; invoke(t135494, NM(267), SITE(92279), t135495, uint32_t(1)); }); })}; invoke(t135492, NM(233), SITE(92280), t135493, uint32_t(1)); }); })}; call(G.rider3_1799, undefined, t135487, uint32_t(6)); });
}
} }
Value g_62061 = ({ const Value t135498[] = {K_62053, Value(9.0), Value(0.8), Value((num(f9898(1.0, sd_62056)) * 2.0))}; call(G.toFro_399, undefined, t135498, uint32_t(4)); });
{ double e_62067 = 0.0;
for (; (e_62067 < 6.0); (e_62067 = (e_62067 + 1.0))) {
{
double x_62068 = ({ Value t135501 = add(Value(20.0), get(g_62061, NM(7), SITE(92281))); (num(t135501) - (({ Value t135500 = get(g_62061, NM(114), SITE(92282)); (num(t135500) * e_62067); }) * 1.9)); });
(void)({ const Value t135502[] = {K_62053, ({ const Value t135503 = P14_62057; ({ const Value t135504[] = {Value(x_62068)}; invoke(t135503, NM(83), SITE(92283), t135504, uint32_t(1)); }); }), ({ const Value t135505 = P14_62057; ({ const Value t135506[] = {Value((-0.3))}; invoke(t135505, NM(241), SITE(92284), t135506, uint32_t(1)); }); }), Value(({ double t135507 = (truthy(e_62067) ? 1.12 : 1.76); (t135507 * num(get(P14_62057, NM(235), SITE(92285)))); })), Value((0.5 * std::sin(({ double t135508 = (num(get(K_62053, NM(123), SITE(92286))) * 1.4); (t135508 + e_62067); })))), ({ const Value t135509 = K_62053; ({ const Value t135510[] = {({ const Value t135511 = get(K_62053, NM(171), SITE(92287)); ({ const Value t135512[] = {(truthy(e_62067) ? ({ const Value t135513[] = {({ Value t135514 = G.SUITS2_1782; element(t135514, Jmod(num(add(Value(e_62067), sd_62056)), 9.0)); })}; call(G.hex4_1800, undefined, t135513, uint32_t(1)); }) : G.RED8_1779)}; invoke(t135511, NM(267), SITE(92288), t135512, uint32_t(1)); }); })}; invoke(t135509, NM(233), SITE(92289), t135510, uint32_t(1)); }); })}; call(G.rider3_1799, undefined, t135502, uint32_t(6)); });
}
} }
}
}
(void)({ const Value t135515 = P14_62057; ({ const Value t135516[] = {Value(38.0), Value(0.0), Value(0.5), Value(2.2), listed({Value(210.0), Value(180.0), Value(60.0)})}; invoke(t135515, NM(255), SITE(92290), t135516, uint32_t(5)); }); });
(void)({ const Value t135517 = P14_62057; ({ const Value t135518[] = {Value(37.2), Value(2.4), Value(39.2), Value(3.2), Value(1.5), listed({Value(226.0), Value(228.0), Value(226.0)})}; invoke(t135517, NM(247), SITE(92291), t135518, uint32_t(6)); }); });
(void)({ const Value t135519 = P14_62057; ({ const Value t135520[] = {Value(37.3), Value(2.5), Value(0.72), listed({Value(60.0), Value(66.0), Value(72.0)})}; invoke(t135519, NM(231), SITE(92292), t135520, uint32_t(4)); }); });
if ((less(get(get(K_62053, NM(120), SITE(92293)), NM(104), SITE(92294)), Value((-1.5)), 0) && (less(get(get(K_62053, NM(171), SITE(92295)), NM(203), SITE(92296)), Value(0.2), 1) || less(f9898(2.0, sd_62056), Value(0.4), 0)))) {
{ double e_62069 = 0.0;
for (; (e_62069 < 16.0); (e_62069 = (e_62069 + 1.0))) {
{
Value u_62070 = ({ Value t135522 = get(K_62053, NM(123), SITE(92297)); f58(t135522, 0.32, e_62069, Value(16.0), sd_62056); });
(void)({ Value t135531 = get(K_62053, NM(128), SITE(92298)); Value t135532 = ({ const Value t135523 = P14_62057; ({ const Value t135524[] = {Value((37.0 - (13.0 * num(u_62070))))}; invoke(t135523, NM(83), SITE(92299), t135524, uint32_t(1)); }); }); Value t135533 = ({ const Value t135525 = P14_62057; ({ const Value t135526[] = {Value(({ double t135527 = (2.6 + (5.2 * num(u_62070))); (t135527 - ((5.4 * num(u_62070)) * num(u_62070))); }))}; invoke(t135525, NM(241), SITE(92300), t135526, uint32_t(1)); }); }); double t135534 = ({ double t135528 = (0.5 + (2.6 * num(u_62070))); (t135528 * num(get(P14_62057, NM(235), SITE(92301)))); }); Value t135535 = ({ const Value t135529 = K_62053; ({ const Value t135530[] = {get(get(K_62053, NM(171), SITE(92302)), NM(274), SITE(92303)), G.WHITE2_391, Value(0.5)}; invoke(t135529, NM(234), SITE(92304), t135530, uint32_t(3)); }); }); double t135536 = (0.3 * (1.0 - num(u_62070))); f66(t135531, t135532, t135533, t135534, t135535, Value(t135536), Value(e_62069)); });
}
} }
}
for (Walk t135537(listed({Value(27.0), Value(31.6)})); t135537.next();) { Value a2_62071 = t135537.now();
{
(void)({ const Value t135538 = P14_62057; ({ const Value t135539[] = {listed({listed({listed({a2_62071, Value(0.9)}), listed({add(a2_62071, Value(3.6)), Value(0.9)})}), listed({listed({a2_62071, Value(0.0)}), listed({a2_62071, Value(0.9)})}), listed({listed({add(a2_62071, Value(3.6)), Value(0.0)}), listed({add(a2_62071, Value(3.6)), Value(0.9)})})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(1.4)}; invoke(t135538, NM(246), SITE(92305), t135539, uint32_t(3)); }); });
(void)({ const Value t135540 = P14_62057; ({ const Value t135541[] = {({ const Value t135542 = global(NM(154), SITE(92306)); ({ const Value t135543[] = {made(SHAPE(11), {Value(12.0)}), Value(function(w9900, "", 2, {a2_62071}, 2))}; invoke(t135542, NM(100), SITE(92307), t135543, uint32_t(2)); }); }), listed({Value(200.0), Value(66.0), Value(52.0)}), Value(1.1)}; invoke(t135540, NM(246), SITE(92308), t135541, uint32_t(3)); }); });
(void)({ const Value t135544 = P14_62057; ({ const Value t135545[] = {({ const Value t135546 = global(NM(154), SITE(92309)); ({ const Value t135547[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w9901, "", 2, {a2_62071}, 2))}; invoke(t135546, NM(100), SITE(92310), t135547, uint32_t(2)); }); }), listed({Value(70.0), Value(120.0), Value(170.0)}), Value(1.1)}; invoke(t135544, NM(246), SITE(92311), t135545, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t135548 = P14_62057; ({ const Value t135549[] = {Value((-33.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(150.0), Value(108.0), Value(72.0)})}; invoke(t135548, NM(82), SITE(92312), t135549, uint32_t(5)); }); });
(void)({ const Value t135550 = P14_62057; ({ const Value t135551[] = {listed({listed({Value((-34.0)), Value(2.8)}), listed({Value((-29.0)), Value(5.0)}), listed({Value((-24.0)), Value(2.8)})}), ({ const Value t135552 = P14_62057; ({ const Value t135553[] = {listed({Value(110.0), Value(84.0), Value(66.0)})}; invoke(t135552, NM(249), SITE(92313), t135553, uint32_t(1)); }); })}; invoke(t135550, NM(245), SITE(92314), t135551, uint32_t(2)); }); });
(void)({ const Value t135554 = P14_62057; ({ const Value t135555[] = {Value((-31.6)), Value(1.0), Value(2.6), Value(1.1), ({ const Value t135556 = K_62053; ({ const Value t135557[] = {({ const Value t135558 = K_62053; ({ const Value t135559[] = {({ const Value t135560 = get(K_62053, NM(171), SITE(92315)); ({ const Value t135561[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t135560, NM(267), SITE(92316), t135561, uint32_t(1)); }); }), G.WARM4_392, Value((0.8 * num(({ const Value t135562 = get(K_62053, NM(171), SITE(92317)); ({ const Value t135563[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t135562, NM(101), SITE(92318), t135563, uint32_t(4)); }); }))))}; invoke(t135558, NM(234), SITE(92319), t135559, uint32_t(3)); }); })}; invoke(t135556, NM(233), SITE(92320), t135557, uint32_t(1)); }); })}; invoke(t135554, NM(82), SITE(92321), t135555, uint32_t(5)); }); });
(void)({ const Value t135564 = P14_62057; ({ const Value t135565[] = {Value((-32.6)), Value(3.0), Value(7.2), Value(1.25), listed({Value(62.0), Value(104.0), Value(82.0)})}; invoke(t135564, NM(82), SITE(92322), t135565, uint32_t(5)); }); });
(void)({ const Value t135566 = P14_62057; ({ const Value t135567[] = {TX(7235), Value((-29.0)), Value(3.24), Value(1.1)}; invoke(t135566, NM(37), SITE(92323), t135567, uint32_t(4)); }); });
(void)({ const Value t135568 = P14_62057; ({ const Value t135569[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-8.0)), Value(0.1)}), listed({Value((-2.0)), Value(1.5)}), listed({Value((-1.4)), Value(1.5)}), listed({Value((-1.4)), Value(0.0)})}), listed({Value(150.0), Value(116.0), Value(78.0)})}; invoke(t135568, NM(245), SITE(92324), t135569, uint32_t(2)); }); });
(void)({ const Value t135570 = P14_62057; ({ const Value t135571[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.5)})}), listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-3.6)), Value(1.0)})})}), get(P14_62057, NM(239), SITE(92325)), Value(1.0)}; invoke(t135570, NM(246), SITE(92326), t135571, uint32_t(3)); }); });
(void)({ const Value t135572 = P14_62057; ({ const Value t135573[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(3.0)})})}), listed({Value(110.0), Value(112.0), Value(114.0)}), Value(1.6)}; invoke(t135572, NM(246), SITE(92327), t135573, uint32_t(3)); }); });
for (Walk t135574(listed({listed({Value(2.6), Value(1.0)}), listed({Value(2.1), Value((-1.0))}), listed({Value(1.6), Value(1.0)})})); t135574.next();) { const Value t135575 = listOf(t135574.now()); Value b_62076 = element(t135575, 0.0); Value d_62077 = element(t135575, 1.0);
(void)({ const Value t135576 = P14_62057; ({ const Value t135577[] = {listed({listed({Value(14.0), b_62076}), listed({Value(14.0), add(b_62076, Value(0.36))}), listed({Value((14.0 + (num(d_62077) * 1.5))), add(b_62076, Value(0.36))}), listed({Value((14.0 + (num(d_62077) * 1.8))), add(b_62076, Value(0.18))}), listed({Value((14.0 + (num(d_62077) * 1.5))), b_62076})}), listed({Value(232.0), Value(192.0), Value(50.0)})}; invoke(t135576, NM(245), SITE(92328), t135577, uint32_t(2)); }); });
}
if (truthy(({ const Value t135578[] = {K_62053}; call(G.out3_1786, undefined, t135578, uint32_t(1)); }))) {
{ double e_62078 = 0.0;
for (; (e_62078 < 8.0); (e_62078 = (e_62078 + 1.0))) {
{
Value v_62079 = ({ const Value t135580[] = {K_62053, Value(13.0), Value(1.25), Value((num(f9898((e_62078 + 30.0), sd_62056)) * 2.0))}; call(G.toFro_399, undefined, t135580, uint32_t(4)); }); Value x_62080 = ({ double t135581 = ((-16.0) + (e_62078 * 6.0)); add(Value(t135581), (truthy(Jmod(e_62078, 3.0)) ? get(v_62079, NM(7), SITE(92329)) : Value(0.0))); });
(void)({ const Value t135582 = K_62053; ({ const Value t135583[] = {add(get(i_62054, NM(77), SITE(92330)), x_62080), Value((z_62055 - 1.0)), ({ Obj* t135584 = object(6); copyInto(t135584, ({ const Value t135585 = K_62053; ({ const Value t135586[] = {Value(double(i32(num(add(sd_62056, Value((e_62078 * 3.0))))) & i32(4095.0)))}; invoke(t135585, NM(353), SITE(92331), t135586, uint32_t(1)); }); })); t135584->put(NM(114), get(v_62079, NM(114), SITE(92332))); t135584->put(NM(111), (truthy(Jmod(e_62078, 3.0)) ? Value(((num(get(v_62079, NM(80), SITE(92333))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t135584->put(NM(57), ((Jmod(e_62078, 3.0) == 1.0) ? TX(619) : ({ 0.0; undefined; }))); t135584->put(NM(147), (truthy(double(i32(e_62078) & i32(1.0))) ? ({ Value t135587 = G.SUITS2_1782; element(t135587, Jmod(e_62078, 9.0)); }) : ({ 0.0; undefined; }))); t135584->put(NM(143), Value(((Jmod(e_62078, 4.0) == 1.0) ? 2.0 : 0.0))); Value{t135584}; })}; invoke(t135582, NM(125), SITE(92334), t135583, uint32_t(3)); }); });
}
} }
}
}
}
return undefined;
}
// near23 60536
Value w9931(const Call& c) { (void)c;     Value K_62217 = c[0]; Value z_62218 = c[1]; 
const Value t135859 = K_62217; needObject(t135859); Value css12_62219 = get(t135859, NM(233), SITE(92473)); Value mixc16_62220 = get(t135859, NM(234), SITE(92474)); Value L3_62221 = get(t135859, NM(171), SITE(92475)); double dark5_62222 = (0.5 * (1.0 - num(get(L3_62221, NM(263), SITE(92476))))); Value mat5_62223 = Value(function(w9932, "mat5", 1, {css12_62219, mixc16_62220, K_62217, z_62218, L3_62221, Value(dark5_62222)}, 2));
(void)({ const Value t135860 = Value(function(w9933, "", 1, {K_62217, mat5_62223, css12_62219, mixc16_62220, z_62218, L3_62221, Value(dark5_62222)}, 2)); set(mat5_62223, NM(262), t135860, SITE(92477)); t135860; });
return mat5_62223;
}
// function 60851
Value w9968(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_62392 = c.fn->held_()[0];  Value K_62393 = c[0]; Value i_62394 = c[1]; Value T4_62395 = c[2]; 
if (!truthy(({ const Value t136201[] = {K_62393, i_62394}; call(G.wet3_1833, undefined, t136201, uint32_t(2)); }))) {
return ({ const Value t136202[] = {K_62393, i_62394, T4_62395}; call(f3_62392, undefined, t136202, uint32_t(3)); });
}
Value z_62396 = add(({ const Value t136203[] = {get(K_62393, NM(119), SITE(92713)), get(i_62394, NM(77), SITE(92714))}; call(G.far2_475, undefined, t136203, uint32_t(2)); }), Value(24.0));
if (less(z_62396, Value(200.0), 0)) {
return undefined;
}
double m3_62397 = ({ Value t136204 = get(K_62393, NM(181), SITE(92715)); (num(t136204) / num(add(z_62396, get(K_62393, NM(285), SITE(92716))))); });
(void)({ const Value t136205[] = {K_62393, ({ Obj* t136206 = object(2); copyInto(t136206, i_62394); t136206->put(NM(108), z_62396); Value{t136206}; }), ({ Obj* t136207 = object(5); copyInto(t136207, T4_62395); t136207->put(NM(83), ({ const Value t136208 = K_62393; ({ const Value t136209[] = {get(i_62394, NM(77), SITE(92717)), z_62396}; invoke(t136208, NM(296), SITE(92718), t136209, uint32_t(2)); }); })); t136207->put(NM(8), add(({ const Value t136210 = K_62393; ({ const Value t136211[] = {({ const Value t136212 = get(K_62393, NM(78), SITE(92719)); ({ const Value t136213[] = {get(i_62394, NM(77), SITE(92720)), z_62396}; invoke(t136212, NM(53), SITE(92721), t136213, uint32_t(2)); }); }), z_62396}; invoke(t136210, NM(297), SITE(92722), t136211, uint32_t(2)); }); }), Value(1.0))); t136207->put(NM(235), Value(m3_62397)); t136207->put(NM(240), ({ const Value t136214[] = {K_62393, z_62396}; call(G.near23_1820, undefined, t136214, uint32_t(2)); })); Value{t136207}; })}; call(f3_62392, undefined, t136205, uint32_t(3)); });
return undefined;
}
// function 61107
Value w9995(const Call& c) { (void)c;     Value e_62443 = c[0]; 
return Value(less(get(e_62443, NM(332), SITE(92774)), Value(0.5), 1));
}
// lines 62070
Value w10094(const Call& c) { (void)c;   const Value c2_62852 = c.fn->held_()[0]; const Value X_62853 = c.fn->held_()[1]; const Value Y_62854 = c.fn->held_()[2]; const Value ink_62850 = c.fn->held_()[3]; const Value x_62847 = c.fn->held_()[4]; const Value m3_62849 = c.fn->held_()[5]; const Value dir_62851 = c.fn->held_()[6]; const Value y_62848 = c.fn->held_()[7];  Value l_62861 = c[0]; Value col_62862 = c[1]; Value w_62863 = c[2]; 
(void)({ const Value t137175 = c2_62852; invoke(t137175, NM(159), SITE(93326), nullptr, uint32_t(0)); });
for (Walk t137176(l_62861); t137176.next();) { Value q2_62865 = t137176.now();
{ double i_62866 = 0.0;
for (; ({ double t137178 = i_62866; less(Value(t137178), lengthOf(q2_62865, SITE(93327)), 0); }); (i_62866 = (i_62866 + 1.0))) {
(void)({ const Value t137179 = c2_62852; const Value t137180 = element(t137179, (truthy(i_62866) ? TX(102) : TX(103))); ({ const Value t137181[] = {f10091(element(element(q2_62865, i_62866), 0.0), x_62847, m3_62849, dir_62851), Value(f10092(element(element(q2_62865, i_62866), 1.0), y_62848, m3_62849))}; call(t137180, t137179, t137181, uint32_t(2)); }); });
} }
}
(void)({ const Value t137183 = ({ const Value t137182 = col_62862; truthy(t137182) ? t137182 : ink_62850; }); set(c2_62852, NM(158), t137183, SITE(93328)); t137183; });
Value o_62864 = get(c2_62852, NM(162), SITE(93329));
(void)({ const Value t137185 = ({ const Value t137184 = w_62863; truthy(t137184) ? t137184 : o_62864; }); set(c2_62852, NM(162), t137185, SITE(93330)); t137185; });
(void)({ const Value t137186 = c2_62852; invoke(t137186, NM(163), SITE(93331), nullptr, uint32_t(0)); });
(void)({ const Value t137187 = o_62864; set(c2_62852, NM(162), t137187, SITE(93332)); t137187; });
return undefined;
}
// ocotillo 62166
Value w10109(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62949 = c[0]; 
Value m3_62950 = Value(array()); double n3_62951 = 7.0;
{ double i_62952 = 0.0;
for (; (i_62952 < n3_62951); (i_62952 = (i_62952 + 1.0))) {
{
double a2_62953 = ({ double t137313 = ((i_62952 - ((n3_62951 - 1.0) / 2.0)) * 0.19); (t137313 + (0.08 * (num(({ const Value t137312[] = {s2_62949, Value(i_62952)}; call(G.hash_224, undefined, t137312, uint32_t(2)); })) - 0.5))); }); double L3_62954 = (0.74 + (0.26 * num(({ const Value t137314[] = {s2_62949, Value(i_62952), Value(2.0)}; call(G.hash_224, undefined, t137314, uint32_t(3)); })))); double x_62955 = (std::sin(a2_62953) * L3_62954); double y_62956 = (std::cos(a2_62953) * L3_62954);
(void)({ const Value t137315 = m3_62950; ({ const Value t137316[] = {({ const Value t137317[] = {Value(0.0), Value(0.0), Value((x_62955 * 0.5)), Value((y_62956 * 0.56)), Value(0.008)}; call(G.stick_1897, undefined, t137317, uint32_t(5)); }), ({ const Value t137318[] = {Value((x_62955 * 0.5)), Value((y_62956 * 0.56)), Value(x_62955), Value(y_62956), Value(0.008), Value(0.011)}; call(G.stick_1897, undefined, t137318, uint32_t(6)); })}; invoke(t137315, NM(2), SITE(93407), t137316, uint32_t(2)); }); });
}
} }
return ({ const Value t137319[] = {m3_62950}; call(G.many_1895, undefined, t137319, uint32_t(1)); });
}
// function 65985
Value w10411(const Call& c) { (void)c;   const Value c2_64420 = c.fn->held_()[0]; const Value P14_64419 = c.fn->held_()[1];  Value p_64424 = c[0]; Value e_64425 = c[1]; 
return ({ const Value t140938 = c2_64420; const Value t140939 = element(t140938, (truthy(e_64425) ? TX(102) : TX(103))); ({ const Value t140940[] = {({ const Value t140941 = P14_64419; ({ const Value t140942[] = {element(p_64424, 0.0)}; invoke(t140941, NM(83), SITE(95591), t140942, uint32_t(1)); }); }), ({ const Value t140943 = P14_64419; ({ const Value t140944[] = {element(p_64424, 1.0)}; invoke(t140943, NM(241), SITE(95592), t140944, uint32_t(1)); }); })}; call(t140939, t140938, t140940, uint32_t(2)); }); });
}
// grainbins 67059
Value w10508(const Call& c) { Globals& G = *now_; (void)c;     Value K_65059 = c[0]; Value i_65060 = c[1]; Value T4_65061 = c[2]; 
Value P14_65062 = ({ const Value t142812[] = {K_65059, T4_65061, made(SHAPE(183), {Value((less(({ const Value t142813 = T4_65061; ({ const Value t142814[] = {Value(1.0)}; invoke(t142813, NM(126), SITE(96718), t142814, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t142812, uint32_t(3)); }); Value q2_65063 = listed({Value(196.0), Value(200.0), Value(200.0)});
{ double e_65064 = 0.0;
for (; (e_65064 < 4.0); (e_65064 = (e_65064 + 1.0))) {
{
double a2_65065 = ((-20.0) + (e_65064 * 8.6)); double w_65066 = 7.6; Value h4_65067 = ({ Value t142816 = listed({Value(8.0), Value(10.0), Value(10.0), Value(7.0)}); element(t142816, e_65064); });
(void)({ const Value t142817 = P14_65062; ({ const Value t142818[] = {Value(a2_65065), Value((-0.5)), Value(w_65066), h4_65067, q2_65063}; invoke(t142817, NM(255), SITE(96719), t142818, uint32_t(5)); }); });
(void)({ const Value t142819 = P14_65062; ({ const Value t142820[] = {({ const Value t142821 = global(NM(154), SITE(96720)); ({ const Value t142822[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w10509, "", 2, {Value(a2_65065), h4_65067, Value(w_65066)}, 2))}; invoke(t142821, NM(100), SITE(96721), t142822, uint32_t(2)); }); }), listed({Value(160.0), Value(164.0), Value(166.0)}), Value(0.6)}; invoke(t142819, NM(246), SITE(96722), t142820, uint32_t(3)); }); });
(void)({ const Value t142823 = P14_65062; ({ const Value t142824[] = {listed({listed({Value((a2_65065 - 0.2)), Value((num(h4_65067) - 0.5))}), listed({Value((a2_65065 + (w_65066 * 0.42))), add(h4_65067, Value(2.6))}), listed({Value((a2_65065 + (w_65066 * 0.58))), add(h4_65067, Value(2.6))}), listed({Value(((a2_65065 + w_65066) + 0.2)), Value((num(h4_65067) - 0.5))})}), listed({Value(178.0), Value(182.0), Value(182.0)})}; invoke(t142823, NM(245), SITE(96723), t142824, uint32_t(2)); }); });
}
} }
(void)({ const Value t142825 = P14_65062; ({ const Value t142826[] = {Value((-1.4)), Value(0.0), Value(2.0), Value(17.0), listed({Value(168.0), Value(172.0), Value(172.0)})}; invoke(t142825, NM(82), SITE(96724), t142826, uint32_t(5)); }); });
(void)({ const Value t142827 = P14_65062; ({ const Value t142828[] = {listed({listed({listed({Value((-0.4)), Value(17.0)}), listed({Value((-16.2)), Value(10.4)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value((-7.6)), Value(12.6)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value(1.0), Value(12.6)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value(9.6), Value(9.6)})})}), listed({Value(160.0), Value(164.0), Value(166.0)}), Value(1.4)}; invoke(t142827, NM(246), SITE(96725), t142828, uint32_t(3)); }); });
(void)({ const Value t142829 = P14_65062; ({ const Value t142830[] = {Value((-0.4)), Value(17.4), Value(2.2), listed({Value(255.0), Value(230.0), Value(180.0)})}; invoke(t142829, NM(257), SITE(96726), t142830, uint32_t(4)); }); });
(void)({ const Value t142831 = P14_65062; ({ const Value t142832[] = {Value(20.0), Value((-0.4)), Value(11.0), Value(4.0), listed({Value(164.0), Value(80.0), Value(62.0)})}; invoke(t142831, NM(82), SITE(96727), t142832, uint32_t(5)); }); });
(void)({ const Value t142833 = P14_65062; ({ const Value t142834[] = {listed({listed({Value(19.4), Value(3.5)}), listed({Value(25.5), Value(6.4)}), listed({Value(31.6), Value(3.5)})}), ({ const Value t142835 = P14_65062; ({ const Value t142836[] = {listed({Value(146.0), Value(146.0), Value(140.0)})}; invoke(t142835, NM(249), SITE(96728), t142836, uint32_t(1)); }); })}; invoke(t142833, NM(245), SITE(96729), t142834, uint32_t(2)); }); });
(void)({ const Value t142837 = K_65059; ({ const Value t142838[] = {made(SHAPE(1262), {TX(7434), Value((num(get(i_65060, NM(77), SITE(96730))) - 28.0)), Value(1.0), Value(0.0), Value(21.0), TX(1882), Value(0.0), Value(1.0)}), Value((num(get(i_65060, NM(108), SITE(96731))) - 1.0)), Value(function(w10510, "", 1, {K_65059, i_65060}, 2))}; invoke(t142837, NM(1475), SITE(96732), t142838, uint32_t(3)); }); });
return undefined;
}
// fire 67256
Value w10540(const Call& c) { (void)c;     Value K_65225 = c[0]; Value P14_65226 = c[1]; Value a2_65227 = c[2]; Value b_65228 = c[3]; Value t143164 = c[4]; if (t143164.undef()) t143164 = Value(1.0); Value k_65229 = t143164; 
(void)({ const Value t143165 = P14_65226; ({ const Value t143166[] = {listed({listed({listed({Value((num(a2_65227) - (0.5 * num(k_65229)))), b_65228}), listed({add(a2_65227, Value((0.5 * num(k_65229)))), add(b_65228, Value((0.2 * num(k_65229))))})}), listed({listed({add(a2_65227, Value((0.5 * num(k_65229)))), b_65228}), listed({Value((num(a2_65227) - (0.5 * num(k_65229)))), add(b_65228, Value((0.2 * num(k_65229))))})})}), listed({Value(94.0), Value(70.0), Value(54.0)}), Value(2.0)}; invoke(t143165, NM(246), SITE(96976), t143166, uint32_t(3)); }); });
if (less(get(get(K_65225, NM(120), SITE(96977)), NM(103), SITE(96978)), Value(0.4), 1)) {
return undefined;
}
double f3_65230 = (num(get(K_65225, NM(123), SITE(96979))) * 7.0);
(void)({ const Value t143167 = P14_65226; ({ const Value t143168[] = {a2_65227, add(b_65228, Value(0.5)), Value((4.5 * num(k_65229))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(((0.5 * (0.3 + (0.7 * num(get(get(K_65225, NM(171), SITE(96980)), NM(203), SITE(96981)))))) * (1.0 + (0.1 * std::sin(f3_65230)))))}; invoke(t143167, NM(259), SITE(96982), t143168, uint32_t(5)); }); });
(void)({ const Value t143169 = P14_65226; ({ const Value t143170[] = {listed({listed({Value((num(a2_65227) - (0.36 * num(k_65229)))), add(b_65228, Value(0.1))}), listed({Value((num(a2_65227) - (0.18 * num(k_65229)))), add(b_65228, Value(((0.7 + (0.1 * std::sin(f3_65230))) * num(k_65229))))}), listed({a2_65227, add(b_65228, Value(((0.45 + (0.1 * std::sin((f3_65230 * 1.3)))) * num(k_65229))))}), listed({add(a2_65227, Value((0.12 * num(k_65229)))), add(b_65228, Value(((0.95 + (0.14 * std::sin((f3_65230 * 0.8)))) * num(k_65229))))}), listed({add(a2_65227, Value((0.36 * num(k_65229)))), add(b_65228, Value(0.1))})}), ({ const Value t143171 = K_65225; ({ const Value t143172[] = {listed({Value(255.0), Value(176.0), Value(84.0)}), Value(0.92)}; invoke(t143171, NM(233), SITE(96983), t143172, uint32_t(2)); }); }), Value(false)}; invoke(t143169, NM(245), SITE(96984), t143170, uint32_t(3)); }); });
(void)({ const Value t143173 = P14_65226; ({ const Value t143174[] = {a2_65227, add(b_65228, Value((1.1 * num(k_65229)))), Value(0.1), Value(0.8), Value(6.0), Value(0.22), Value(6.0)}; invoke(t143173, NM(260), SITE(96985), t143174, uint32_t(7)); }); });
return undefined;
}
// campfire 67403
Value w10555(const Call& c) { Globals& G = *now_; (void)c;     Value K_65311 = c[0]; Value q2_65312 = c[1]; Value T4_65313 = c[2]; 
Value P14_65314 = f126(K_65311, T4_65313, undefined); double n3_65315 = (3.0 + double(i32((num(({ const Value t143413 = T4_65313; ({ const Value t143414[] = {Value(1.0)}; invoke(t143413, NM(126), SITE(97156), t143414, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_65316 = 0.0;
for (; (e_65316 < 7.0); (e_65316 = (e_65316 + 1.0))) {
(void)({ const Value t143416 = P14_65314; ({ const Value t143417[] = {Value(((-0.75) + (e_65316 * 0.25))), Value(0.06), Value(0.13), listed({Value(120.0), Value(110.0), Value(100.0)}), Value(false)}; invoke(t143416, NM(231), SITE(97157), t143417, uint32_t(5)); }); });
} }
(void)({ const Value t143418[] = {K_65311, P14_65314, Value(0.0), Value(0.05), Value(1.0)}; call(G.fire_2077, undefined, t143418, uint32_t(5)); });
{ double e_65317 = 0.0;
for (; (e_65317 < n3_65315); (e_65317 = (e_65317 + 1.0))) {
{
Value d_65318 = ({ Value t143420 = listed({Value((-1.7)), Value(1.7), Value((-2.7)), Value(2.8), Value(3.8)}); element(t143420, e_65317); });
(void)({ const Value t143421[] = {K_65311, q2_65312, d_65318, made(SHAPE(1641), {TX(866), Value((less(d_65318, Value(0.0), 0) ? 1.0 : (-1.0))), Value((truthy(double(i32(e_65317) & i32(1.0))) ? 2.0 : 0.0))}), Value(e_65317)}; call(G.one4_2065, undefined, t143421, uint32_t(5)); });
}
} }
(void)({ const Value t143422[] = {P14_65314, Value((-6.4)), Value(3.2), Value(1.6), ({ Value t143423 = listed({listed({Value(206.0), Value(120.0), Value(60.0)}), listed({Value(80.0), Value(120.0), Value(130.0)}), listed({Value(120.0), Value(140.0), Value(90.0)})}); element(t143423, Jmod(std::fabs(num(get(q2_65312, NM(110), SITE(97158)))), 3.0)); })}; call(G.tent_2074, undefined, t143422, uint32_t(5)); });
if (less(({ const Value t143424 = T4_65313; ({ const Value t143425[] = {Value(5.0)}; invoke(t143424, NM(126), SITE(97159), t143425, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t143426[] = {K_65311, q2_65312, Value(9.0), TX(1284), Value(5.4), ({ Value t143427 = G.PAINT2_2069; element(t143427, Jmod(std::fabs(num(get(q2_65312, NM(110), SITE(97160)))), 7.0)); }), Value((-1.0))}; call(G.lying2_2070, undefined, t143426, uint32_t(7)); });
}
return undefined;
}
// round6 69760
Value w10762(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66470 = c[0]; Value t146254 = c[1]; if (t146254.undef()) t146254 = Value(object()); const Value t146255 = t146254; needObject(t146255); Value t146256 = get(t146255, NM(209), SITE(98876)); if (t146256.undef()) t146256 = Value(0.28); Value trunk3_66471 = t146256; Value t146257 = get(t146255, NM(3014), SITE(98877)); if (t146257.undef()) t146257 = Value(0.42); Value rx_66472 = t146257; Value t146258 = get(t146255, NM(1000), SITE(98878)); if (t146258.undef()) t146258 = Value(0.035); Value thick_66473 = t146258; Value t146259 = get(t146255, NM(3015), SITE(98879)); if (t146259.undef()) t146259 = Value(6.0); Value lobes_66474 = t146259; Value t146260 = get(t146255, NM(344), SITE(98880)); if (t146260.undef()) t146260 = Value(0.0); Value thin2_66475 = t146260; Value t146261 = get(t146255, NM(3016), SITE(98881)); if (t146261.undef()) t146261 = Value(1.0); Value flat__66476 = t146261; 
Value B12_66478 = Value(array()); Value cy_66479 = add(trunk3_66471, Value(((1.0 - num(trunk3_66471)) * 0.5))); double ry_66480 = ((1.0 - num(trunk3_66471)) * 0.5); Value L3_66481 = Value(array()); Value W8_66482 = listed({({ const Value t146262[] = {Value(0.0), Value(0.0), Value(0.01), add(trunk3_66471, Value(0.1)), thick_66473, Value((num(thick_66473) * 0.72))}; call(G.stick2_2116, undefined, t146262, uint32_t(6)); })});
{ double i_66486 = 0.0;
for (; less(Value(i_66486), lobes_66474, 0); (i_66486 = (i_66486 + 1.0))) {
{
double a2_66487 = (({ double t146265 = G.TAU36_2113; (t146265 * ({ double t146264 = i_66486; (t146264 + (0.5 * num(f10763((3.0 + i_66486), s2_66470)))); })); }) / num(lobes_66474)); double d_66488 = (0.5 + (0.12 * num(f10763((20.0 + i_66486), s2_66470))));
(void)({ const Value t146266 = B12_66478; ({ const Value t146267[] = {listed({Value((((std::cos(a2_66487) * d_66488) * num(rx_66472)) * 1.05)), add(cy_66479, Value(((((std::sin(a2_66487) * d_66488) * ry_66480) * 0.95) * num(flat__66476)))), Value((num(rx_66472) * (0.44 + (0.13 * num(f10763((40.0 + i_66486), s2_66470)))))), Value((ry_66480 * (0.42 + (0.12 * num(f10763((60.0 + i_66486), s2_66470))))))})}; invoke(t146266, NM(2), SITE(98882), t146267, uint32_t(1)); }); });
}
} }
if (truthy(thin2_66475)) {
{
for (Walk t146268(B12_66478); t146268.next();) { const Value t146269 = listOf(t146268.now()); Value x_66489 = element(t146269, 0.0); Value y_66490 = element(t146269, 1.0); Value a2_66491 = element(t146269, 2.0); Value b_66492 = element(t146269, 3.0);
{
(void)({ const Value t146270 = L3_66481; ({ const Value t146271[] = {({ const Value t146272[] = {Value(({ double t146273 = (num(s2_66470) * 7.0); (t146273 + double(i32((num(x_66489) * 50.0)) | i32(0.0))); })), x_66489, y_66490, Value((num(a2_66491) * 0.84)), Value((num(b_66492) * 0.7)), Value(16.0), Value(0.16)}; call(G.lobe_2117, undefined, t146272, uint32_t(7)); })}; invoke(t146270, NM(2), SITE(98883), t146271, uint32_t(1)); }); });
(void)({ const Value t146274 = W8_66482; ({ const Value t146275[] = {({ const Value t146276[] = {Value(0.0), Value((num(trunk3_66471) * 0.8)), Value((num(x_66489) * 0.8)), y_66490, Value((num(thick_66473) * 0.55)), Value((num(thick_66473) * 0.2))}; call(G.stick2_2116, undefined, t146276, uint32_t(6)); })}; invoke(t146274, NM(2), SITE(98884), t146275, uint32_t(1)); }); });
}
}
return ({ const Value t146277[] = {({ const Value t146278[] = {L3_66481, W8_66482}; call(G.many2_2115, undefined, t146278, uint32_t(2)); }), G.ball2_2121}; call(G.far3_2119, undefined, t146277, uint32_t(2)); });
}
}
Value l_66483 = Value(array()); double n3_66484 = 44.0;
{ double e_66493 = 0.0;
for (; (e_66493 < n3_66484); (e_66493 = (e_66493 + 1.0))) {
{
double a2_66494 = ({ double t146280 = (e_66493 / n3_66484); (t146280 * G.TAU36_2113); }); double ux_66495 = std::cos(a2_66494); double uy_66496 = std::sin(a2_66494);
double r_66497 = 0.0;
for (Walk t146281(B12_66478); t146281.next();) { const Value t146282 = listOf(t146281.now()); Value x_66498 = element(t146282, 0.0); Value y_66499 = element(t146282, 1.0); Value p_66500 = element(t146282, 2.0); Value q2_66501 = element(t146282, 3.0);
{
double X_66502 = (num(x_66498) / num(rx_66472)); double Y_66503 = ((num(y_66499) - num(cy_66479)) / ry_66480); double b_66504 = ((X_66502 * ux_66495) + (Y_66503 * uy_66496)); double k_66505 = ({ double t146283 = (num(p_66500) / num(rx_66472)); Jmin(t146283, (num(q2_66501) / ry_66480)); }); double D9_66506 = ((b_66504 * b_66504) - (((X_66502 * X_66502) + (Y_66503 * Y_66503)) - (k_66505 * k_66505)));
if ((D9_66506 > 0.0)) {
(void)(r_66497 = Jmax(r_66497, (b_66504 + std::sqrt(D9_66506))));
}
}
}
(void)(r_66497 = ({ double t146284 = Jmax(r_66497, 0.5); (t146284 * (0.965 + (0.07 * num(f10763((100.0 + e_66493), s2_66470))))); }));
(void)({ const Value t146285 = l_66483; ({ const Value t146286[] = {listed({Value(((ux_66495 * r_66497) * num(rx_66472))), Value(({ double t146287 = (num(trunk3_66471) * 0.6); Jmax(t146287, num(add(cy_66479, Value(((uy_66496 * r_66497) * ry_66480))))); }))})}; invoke(t146285, NM(2), SITE(98885), t146286, uint32_t(1)); }); });
}
} }
(void)({ const Value t146288 = l_66483; ({ const Value t146289[] = {element(l_66483, 0.0)}; invoke(t146288, NM(2), SITE(98886), t146289, uint32_t(1)); }); });
(void)({ const Value t146290 = L3_66481; ({ const Value t146291[] = {l_66483}; invoke(t146290, NM(2), SITE(98887), t146291, uint32_t(1)); }); });
for (Walk t146292(B12_66478); t146292.next();) { const Value t146293 = listOf(t146292.now()); Value x_66507 = element(t146293, 0.0); Value y_66508 = element(t146293, 1.0); Value p_66509 = element(t146293, 2.0); Value q2_66510 = element(t146293, 3.0);
{
Value g_66511 = Value(array());
{ double e_66512 = 0.0;
for (; (e_66512 <= 6.0); (e_66512 = (e_66512 + 1.0))) {
(void)({ const Value t146295 = g_66511; ({ const Value t146296[] = {listed({add(x_66507, Value(((std::cos((0.5 + (e_66512 * 0.38))) * num(p_66509)) * 0.74))), add(y_66508, Value(((std::sin((0.5 + (e_66512 * 0.38))) * num(q2_66510)) * 0.74)))})}; invoke(t146295, NM(2), SITE(98888), t146296, uint32_t(1)); }); });
} }
(void)({ const Value t146297 = L3_66481; ({ const Value t146298[] = {({ Arr* t146299 = array(2); spread(t146299, g_66511); spread(t146299, ({ const Value t146303 = ({ const Value t146302 = ({ const Value t146300 = g_66511; ({ const Value t146301[] = {Value(1.0), Value((-1.0))}; invoke(t146300, NM(211), SITE(98889), t146301, uint32_t(2)); }); }); invoke(t146302, NM(201), SITE(98890), nullptr, uint32_t(0)); }); ({ const Value t146304[] = {Value(function(w10764, "", 1, {}, 2))}; invoke(t146303, NM(16), SITE(98891), t146304, uint32_t(1)); }); })); Value{t146299}; })}; invoke(t146297, NM(2), SITE(98892), t146298, uint32_t(1)); }); });
}
}
return ({ const Value t146305[] = {({ const Value t146306[] = {L3_66481, W8_66482}; call(G.many2_2115, undefined, t146306, uint32_t(2)); }), G.ball2_2121}; call(G.far3_2119, undefined, t146305, uint32_t(2)); });
}
// h4 69761
Value f10763(double n4_66485, Value s2_66470) { Globals& G = *now_; 
return ({ const Value t146307[] = {s2_66470, Value(n4_66485)}; call(G.hash_224, undefined, t146307, uint32_t(2)); });
}
// lamp4 69954
Value w10815(const Call& c) { Globals& G = *now_; (void)c;     Value K_66665 = c[0]; Value t146511 = c[1]; if (t146511.undef()) t146511 = Value(0.0); Value s2_66666 = t146511; 
return ({ const Value t146512 = get(K_66665, NM(171), SITE(98925)); ({ const Value t146513[] = {({ const Value t146514[] = {s2_66666, Value(772.0)}; call(G.hash_224, undefined, t146514, uint32_t(2)); }), Value(0.8), Value((-2.6)), Value(1.2)}; invoke(t146512, NM(101), SITE(98926), t146513, uint32_t(4)); }); });
}
// can2 70240
Value w10834(const Call& c) { (void)c;     Value P14_66765 = c[0]; Value col_66766 = c[1]; Value up6_66767 = c[2]; 
return ({ const Value t146662 = P14_66765; ({ const Value t146663[] = {listed({listed({Value((-0.15)), up6_66767}), listed({Value((-0.15)), add(up6_66767, Value(0.36))}), listed({Value((-0.05)), add(up6_66767, Value(0.42))}), listed({Value(0.13), add(up6_66767, Value(0.42))}), listed({Value(0.16), add(up6_66767, Value(0.34))}), listed({Value(0.16), up6_66767})}), col_66766}; invoke(t146662, NM(245), SITE(98999), t146663, uint32_t(2)); }); });
}
// gnus 70281
Value w10843(const Call& c) { Globals& G = *now_; (void)c;     Value K_66814 = c[0]; Value q2_66815 = c[1]; Value T4_66816 = c[2]; 
(void)({ Value t146711 = (less(({ const Value t146708 = T4_66816; ({ const Value t146709[] = {Value(2.0)}; invoke(t146708, NM(126), SITE(99029), t146709, uint32_t(1)); }); }), Value(0.4), 0) ? listed({TX(7943), TX(7943), TX(1345)}) : TX(7943)); f2607(K_66814, q2_66815, T4_66816, t146711, ({ const Value t146710[] = {T4_66816, Value(1.0), Value(5.0), Value(10.0)}; call(G.some_2159, undefined, t146710, uint32_t(4)); }), 34.0, undefined); });
return undefined;
}
// function 71282
Value w10991(const Call& c) { (void)c;   const Value P14_67547 = c.fn->held_()[0]; const Value wood4_67542 = c.fn->held_()[1]; const Value T4_67541 = c.fn->held_()[2]; Box* e_67546 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
(void)({ const Value t148866 = P14_67547; ({ const Value t148867[] = {Value((-1.9)), Value(0.6), Value(3.8), Value(0.12), wood4_67542}; invoke(t148866, NM(82), SITE(100469), t148867, uint32_t(5)); }); });
{ double q2_67552 = 0.0;
for (; (q2_67552 < 6.0); (q2_67552 = (q2_67552 + 1.0))) {
{
Value c2_67553 = ({ const Value t148869 = T4_67541; ({ const Value t148870[] = {({ Value t148872 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(214.0), Value(66.0), Value(52.0)}), listed({Value(238.0), Value(204.0), Value(74.0)}), listed({Value(129.0), Value(154.0), Value(92.0)}), listed({Value(230.0), Value(222.0), Value(200.0)}), listed({Value(150.0), Value(92.0), Value(64.0)})}); element(t148872, Jmod(num(({ double t148871 = q2_67552; add(Value(t148871), e_67546->v); })), 6.0)); })}; invoke(t148869, NM(240), SITE(100470), t148870, uint32_t(1)); }); });
(void)({ const Value t148873 = P14_67547; ({ const Value t148874[] = {listed({listed({Value(((-1.8) + (q2_67552 * 0.62))), Value(0.72)}), listed({Value(((-1.62) + (q2_67552 * 0.62))), Value(1.0)}), listed({Value(((-1.4) + (q2_67552 * 0.62))), Value(1.0)}), listed({Value(((-1.24) + (q2_67552 * 0.62))), Value(0.72)})}), c2_67553, Value(less(get(P14_67547, NM(235), SITE(100471)), Value(7.0), 1))}; invoke(t148873, NM(245), SITE(100472), t148874, uint32_t(3)); }); });
}
} }
return undefined;
}
// banana 73074
Value w11175(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151040[] = {Value(6.0), ({ const Value t151041[] = {G.banana2_2256}; call(G.mid3_2263, undefined, t151041, uint32_t(1)); })}; call(G.set6_2246, undefined, t151040, uint32_t(2)); });
}
// ruins 74008
Value w11212(const Call& c) { Globals& G = *now_; (void)c;     Value K_68607 = c[0]; Value i_68608 = c[1]; Value T4_68609 = c[2]; 
const Value t151692 = T4_68609; needObject(t151692); Value r_68610 = get(t151692, NM(126), SITE(102210)); double dir_68611 = (less(({ const Value t151693[] = {Value(1.0)}; call(r_68610, undefined, t151693, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_68612 = ({ const Value t151694[] = {K_68607, get(T4_68609, NM(83), SITE(102211)), add(get(T4_68609, NM(8), SITE(102212)), Value(1.0)), get(T4_68609, NM(235), SITE(102213)), get(T4_68609, NM(48), SITE(102214)), Value(dir_68611)}; call(G.pen5_2238, undefined, t151694, uint32_t(6)); }); Value st4_68613 = ({ const Value t151695 = T4_68609; ({ const Value t151696[] = {listed({Value(132.0), Value(126.0), Value(108.0)})}; invoke(t151695, NM(240), SITE(102215), t151696, uint32_t(1)); }); }); Value dk_68614 = ({ const Value t151697 = T4_68609; ({ const Value t151698[] = {listed({Value(84.0), Value(84.0), Value(70.0)})}; invoke(t151697, NM(240), SITE(102216), t151698, uint32_t(1)); }); }); Value moss_68615 = ({ const Value t151699 = T4_68609; ({ const Value t151700[] = {listed({Value(95.0), Value(109.0), Value(72.0)})}; invoke(t151699, NM(240), SITE(102217), t151700, uint32_t(1)); }); }); const Value t151701 = K_68607; needObject(t151701); Value c2_68616 = get(t151701, NM(128), SITE(102218));
(void)({ const double t151702 = 0.9; set(c2_68616, NM(162), Value(t151702), SITE(102219)); t151702; });
(void)({ const Value t151703 = P14_68612; ({ const Value t151704[] = {listed({listed({Value((-26.0)), Value(0.0)}), listed({Value((-26.0)), Value(3.4)}), listed({Value((-22.0)), Value(3.2)}), listed({Value((-21.0)), Value(4.0)}), listed({Value((-13.0)), Value(3.8)}), listed({Value((-12.4)), Value(2.6)}), listed({Value((-9.0)), Value(2.8)}), listed({Value((-9.0)), Value(0.0)})}), st4_68613}; invoke(t151703, NM(245), SITE(102220), t151704, uint32_t(2)); }); });
(void)({ const Value t151705 = P14_68612; ({ const Value t151706[] = {listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(3.6)}), listed({Value(15.0), Value(3.8)}), listed({Value(16.0), Value(2.2)}), listed({Value(20.0), Value(2.6)}), listed({Value(21.0), Value(1.2)}), listed({Value(26.0), Value(1.4)}), listed({Value(27.0), Value(0.0)})}), st4_68613}; invoke(t151705, NM(245), SITE(102221), t151706, uint32_t(2)); }); });

(void)f11213((-6.4), 2.6, (9.0 + (2.0 * num(({ const Value t151707[] = {Value(5.0)}; call(r_68610, undefined, t151707, uint32_t(1)); })))), 40.0, r_68610, P14_68612, st4_68613, K_68607, T4_68609);
(void)f11213(6.8, 2.6, (8.0 + (3.0 * num(({ const Value t151708[] = {Value(6.0)}; call(r_68610, undefined, t151708, uint32_t(1)); })))), 60.0, r_68610, P14_68612, st4_68613, K_68607, T4_68609);
(void)f11213(0.0, 3.8, (14.0 + (2.0 * num(({ const Value t151709[] = {Value(7.0)}; call(r_68610, undefined, t151709, uint32_t(1)); })))), 80.0, r_68610, P14_68612, st4_68613, K_68607, T4_68609);
(void)({ const Value t151710 = P14_68612; ({ const Value t151711[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(3.6), dk_68614}; invoke(t151710, NM(82), SITE(102222), t151711, uint32_t(5)); }); });
(void)({ const Value t151712 = P14_68612; ({ const Value t151713[] = {listed({listed({Value((-1.6)), Value(3.6)}), listed({Value(0.0), Value(5.0)}), listed({Value(1.6), Value(3.6)})}), st4_68613}; invoke(t151712, NM(245), SITE(102223), t151713, uint32_t(2)); }); });
(void)({ const Value t151714 = c2_68616; invoke(t151714, NM(159), SITE(102224), nullptr, uint32_t(0)); });
for (Walk t151715(listed({listed({Value((-14.5)), Value(5.0)}), listed({Value(11.5), Value(5.0)})})); t151715.next();) { const Value t151716 = listOf(t151715.now()); Value a2_68632 = element(t151716, 0.0); Value h4_68633 = element(t151716, 1.0);
{ double e_68634 = 0.0;
for (; (e_68634 < 6.0); (e_68634 = (e_68634 + 1.0))) {
{
Value x_68635 = add(a2_68632, Value(((e_68634 - 2.5) * 0.55)));
(void)({ const Value t151718 = c2_68616; ({ const Value t151719[] = {({ const Value t151720 = P14_68612; ({ const Value t151721[] = {a2_68632}; invoke(t151720, NM(83), SITE(102225), t151721, uint32_t(1)); }); }), ({ const Value t151722 = P14_68612; ({ const Value t151723[] = {add(h4_68633, Value(1.0))}; invoke(t151722, NM(241), SITE(102226), t151723, uint32_t(1)); }); })}; invoke(t151718, NM(166), SITE(102227), t151719, uint32_t(2)); }); });
(void)({ const Value t151724 = c2_68616; ({ const Value t151725[] = {({ const Value t151726 = P14_68612; ({ const Value t151727[] = {add(x_68635, Value(0.3))}; invoke(t151726, NM(83), SITE(102228), t151727, uint32_t(1)); }); }), ({ const Value t151728 = P14_68612; ({ const Value t151729[] = {h4_68633}; invoke(t151728, NM(241), SITE(102229), t151729, uint32_t(1)); }); }), ({ const Value t151730 = P14_68612; ({ const Value t151731[] = {Value((num(x_68635) - 0.4))}; invoke(t151730, NM(83), SITE(102230), t151731, uint32_t(1)); }); }), ({ const Value t151732 = P14_68612; ({ const Value t151733[] = {Value((num(h4_68633) * 0.5))}; invoke(t151732, NM(241), SITE(102231), t151733, uint32_t(1)); }); }), ({ const Value t151734 = P14_68612; ({ const Value t151735[] = {Value(({ double t151736 = (num(x_68635) * 1.0); (t151736 + ((e_68634 - 2.5) * 0.5)); }))}; invoke(t151734, NM(83), SITE(102232), t151735, uint32_t(1)); }); }), ({ const Value t151737 = P14_68612; ({ const Value t151738[] = {Value(0.0)}; invoke(t151737, NM(241), SITE(102233), t151738, uint32_t(1)); }); })}; invoke(t151724, NM(213), SITE(102234), t151725, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t151741 = ({ const Value t151739 = T4_68609; ({ const Value t151740[] = {listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t151739, NM(240), SITE(102235), t151740, uint32_t(1)); }); }); set(c2_68616, NM(158), t151741, SITE(102236)); t151741; });
(void)({ const double t151742 = Jmax(1.2, (0.34 * num(get(T4_68609, NM(235), SITE(102237))))); set(c2_68616, NM(162), Value(t151742), SITE(102238)); t151742; });
(void)({ const Value t151743 = c2_68616; invoke(t151743, NM(163), SITE(102239), nullptr, uint32_t(0)); });
(void)({ const double t151744 = 0.9; set(c2_68616, NM(162), Value(t151744), SITE(102240)); t151744; });
for (Walk t151745(listed({listed({Value((-14.5)), Value(9.0), Value(6.0)}), listed({Value(11.5), Value(9.6), Value(6.4)})})); t151745.next();) { const Value t151746 = listOf(t151745.now()); Value a2_68636 = element(t151746, 0.0); Value h4_68637 = element(t151746, 1.0); Value w_68638 = element(t151746, 2.0);
{
(void)({ const Value t151747 = P14_68612; ({ const Value t151748[] = {listed({listed({Value((num(a2_68636) - 1.0)), Value(4.4)}), listed({Value((num(a2_68636) - 0.5)), Value(6.0)}), listed({Value((num(a2_68636) - 2.8)), h4_68637}), listed({Value((num(a2_68636) - 2.0)), h4_68637}), listed({a2_68636, Value(6.8)}), listed({add(a2_68636, Value(1.6)), add(h4_68637, Value(1.4))}), listed({add(a2_68636, Value(2.4)), add(h4_68637, Value(1.2))}), listed({add(a2_68636, Value(0.6)), Value(6.0)}), listed({add(a2_68636, Value(1.0)), Value(4.4)})}), ({ const Value t151749 = T4_68609; ({ const Value t151750[] = {listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t151749, NM(240), SITE(102241), t151750, uint32_t(1)); }); }), Value(false)}; invoke(t151747, NM(245), SITE(102242), t151748, uint32_t(3)); }); });
(void)({ const Value t151751 = P14_68612; ({ const Value t151752[] = {({ const Value t151753[] = {({ Value t151754 = get(i_68608, NM(106), SITE(102243)); add(t151754, Value(double(i32(num(a2_68636)) | i32(0.0)))); }), a2_68636, h4_68637, w_68638, Value(2.8), Value(37.0), Value(0.18)}; call(G.blob2_2252, undefined, t151753, uint32_t(7)); }), ({ const Value t151755 = T4_68609; ({ const Value t151756[] = {listed({Value(80.0), Value(97.0), Value(60.0)})}; invoke(t151755, NM(240), SITE(102244), t151756, uint32_t(1)); }); })}; invoke(t151751, NM(245), SITE(102245), t151752, uint32_t(2)); }); });
(void)({ const Value t151757 = P14_68612; ({ const Value t151758[] = {({ const Value t151759[] = {add(get(i_68608, NM(106), SITE(102246)), Value(9.0)), add(a2_68636, Value(1.4)), add(h4_68637, Value(2.2)), Value((num(w_68638) * 0.7)), Value(2.1), Value(31.0), Value(0.18)}; call(G.blob2_2252, undefined, t151759, uint32_t(7)); }), ({ const Value t151760 = T4_68609; ({ const Value t151761[] = {listed({Value(91.0), Value(108.0), Value(67.0)})}; invoke(t151760, NM(240), SITE(102247), t151761, uint32_t(1)); }); })}; invoke(t151757, NM(245), SITE(102248), t151758, uint32_t(2)); }); });
}
}
(void)({ const Value t151762 = P14_68612; ({ const Value t151763[] = {({ const Value t151764[] = {get(i_68608, NM(106), SITE(102249)), Value((-3.4)), Value(7.4), Value(1.7), Value(0.6), Value(9.0), Value(0.4)}; call(G.blob2_2252, undefined, t151764, uint32_t(7)); }), moss_68615, Value(false)}; invoke(t151762, NM(245), SITE(102250), t151763, uint32_t(3)); }); });
(void)({ const Value t151765 = P14_68612; ({ const Value t151766[] = {({ const Value t151767[] = {add(get(i_68608, NM(106), SITE(102251)), Value(3.0)), Value(3.0), Value(10.0), Value(1.3), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_2252, undefined, t151767, uint32_t(7)); }), moss_68615, Value(false)}; invoke(t151765, NM(245), SITE(102252), t151766, uint32_t(3)); }); });
if (less(({ const Value t151768[] = {Value(8.0)}; call(r_68610, undefined, t151768, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_68639 = 0.0;
for (; (e_68639 < 3.0); (e_68639 = (e_68639 + 1.0))) {
(void)({ const Value t151770 = K_68607; ({ const Value t151771[] = {TX(581), ({ Value t151772 = get(i_68608, NM(77), SITE(102253)); add(t151772, Value((dir_68611 * ((-24.0) + (e_68639 * 1.3))))); }), Value((num(get(i_68608, NM(108), SITE(102254))) - 1.0)), made(SHAPE(1649), {Value((truthy(double(i32(e_68639) & i32(1.0))) ? (-1.0) : 1.0)), TX(8037), ({ Value t151773 = get(K_68607, NM(123), SITE(102255)); add(t151773, Value(e_68639)); })})}; invoke(t151770, NM(946), SITE(102256), t151771, uint32_t(4)); }); });
} }
}
return undefined;
}
// lookout 74910
Value w11279(const Call& c) { Globals& G = *now_; (void)c;     Value K_69284 = c[0]; Value q2_69285 = c[1]; Value T4_69286 = c[2]; 
Value P14_69287 = ({ const Value t153772[] = {K_69284, get(T4_69286, NM(7), SITE(103605)), get(T4_69286, NM(8), SITE(103606)), get(T4_69286, NM(235), SITE(103607)), get(T4_69286, NM(239), SITE(103608))}; call(G.pen5_2238, undefined, t153772, uint32_t(5)); }); Value f3_69288 = get(T4_69286, NM(161), SITE(103609)); const Value t153773 = T4_69286; needObject(t153773); Value r_69289 = get(t153773, NM(126), SITE(103610)); Value l_69290 = listed({listed({listed({Value((-7.0)), Value(0.9)}), listed({Value(7.0), Value(0.9)})}), listed({listed({Value((-7.0)), Value(0.5)}), listed({Value(7.0), Value(0.5)})})});
(void)({ const double t153774 = 0.9; set(get(K_69284, NM(128), SITE(103611)), NM(162), Value(t153774), SITE(103612)); t153774; });
{ double a2_69291 = (-7.0);
for (; (a2_69291 <= 7.0); (void)(a2_69291 = (a2_69291 + 2.0))) {
(void)({ const Value t153776 = l_69290; ({ const Value t153777[] = {listed({listed({Value(a2_69291), Value(0.0)}), listed({Value(a2_69291), Value(0.95)})})}; invoke(t153776, NM(2), SITE(103613), t153777, uint32_t(1)); }); });
} }
(void)({ const Value t153778 = K_69284; ({ const Value t153779[] = {Value((num(get(q2_69285, NM(77), SITE(103614))) - 5.0)), add(get(q2_69285, NM(108), SITE(103615)), Value(0.2)), ({ Obj* t153780 = object(3); copyInto(t153780, ({ const Value t153781 = K_69284; ({ const Value t153782[] = {add(get(q2_69285, NM(110), SITE(103616)), Value(1.0))}; invoke(t153781, NM(353), SITE(103617), t153782, uint32_t(1)); }); })); t153780->put(NM(113), TX(959)); t153780->put(NM(114), Value(1.0)); Value{t153780}; })}; invoke(t153778, NM(125), SITE(103618), t153779, uint32_t(3)); }); });
(void)({ const Value t153783 = K_69284; ({ const Value t153784[] = {Value((num(get(q2_69285, NM(77), SITE(103619))) - 5.8)), add(get(q2_69285, NM(108), SITE(103620)), Value(0.2)), ({ Obj* t153785 = object(3); copyInto(t153785, ({ const Value t153786 = K_69284; ({ const Value t153787[] = {add(get(q2_69285, NM(110), SITE(103621)), Value(2.0))}; invoke(t153786, NM(353), SITE(103622), t153787, uint32_t(1)); }); })); t153785->put(NM(113), TX(61)); t153785->put(NM(114), Value(1.0)); Value{t153785}; })}; invoke(t153783, NM(125), SITE(103623), t153784, uint32_t(3)); }); });
(void)({ const Value t153788 = P14_69287; ({ const Value t153789[] = {l_69290, ({ const Value t153790[] = {listed({Value(206.0), Value(204.0), Value(194.0)})}; call(f3_69288, undefined, t153790, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(get(T4_69286, NM(235), SITE(103624))))))}; invoke(t153788, NM(246), SITE(103625), t153789, uint32_t(3)); }); });
(void)({ const Value t153791 = K_69284; ({ const Value t153792[] = {Value((num(get(q2_69285, NM(77), SITE(103626))) - 3.0)), Value((num(get(q2_69285, NM(108), SITE(103627))) - 0.4)), ({ Obj* t153793 = object(3); copyInto(t153793, ({ const Value t153794 = K_69284; ({ const Value t153795[] = {get(q2_69285, NM(110), SITE(103628))}; invoke(t153794, NM(353), SITE(103629), t153795, uint32_t(1)); }); })); t153793->put(NM(57), TX(624)); t153793->put(NM(114), Value((-1.0))); Value{t153793}; })}; invoke(t153791, NM(125), SITE(103630), t153792, uint32_t(3)); }); });
{ double e_69292 = 0.0;
for (; (e_69292 < 3.0); (e_69292 = (e_69292 + 1.0))) {
(void)({ const Value t153797[] = {K_69284, ({ Value t153798 = add(get(q2_69285, NM(77), SITE(103631)), Value(1.0)); add(t153798, Value((e_69292 * 1.1))); }), Value((num(get(q2_69285, NM(108), SITE(103632))) - 0.6)), Value(({ double t153800 = double(i32((num(({ const Value t153799[] = {Value(3.0)}; call(r_69289, undefined, t153799, uint32_t(1)); })) * 7.0)) | i32(0.0)); (t153800 + e_69292); }))}; call(G.scoot_2296, undefined, t153797, uint32_t(4)); });
} }
if (less(({ const Value t153801[] = {Value(1.0)}; call(r_69289, undefined, t153801, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t153802 = P14_69287; ({ const Value t153803[] = {Value(4.6), Value(0.0), Value(1.7), Value(1.0), ({ const Value t153804[] = {listed({Value(176.0), Value(72.0), Value(56.0)})}; call(f3_69288, undefined, t153804, uint32_t(1)); })}; invoke(t153802, NM(82), SITE(103633), t153803, uint32_t(5)); }); });
(void)({ const Value t153805 = P14_69287; ({ const Value t153806[] = {listed({listed({listed({Value(5.4), Value(1.0)}), listed({Value(5.4), Value(2.3)})})}), get(T4_69286, NM(239), SITE(103634)), Value(1.2)}; invoke(t153805, NM(246), SITE(103635), t153806, uint32_t(3)); }); });
(void)({ const Value t153807 = P14_69287; ({ const Value t153808[] = {listed({listed({Value(4.0), Value(2.2)}), listed({Value(5.4), Value(2.75)}), listed({Value(6.8), Value(2.2)})}), ({ const Value t153809[] = {listed({Value(214.0), Value(172.0), Value(84.0)})}; call(f3_69288, undefined, t153809, uint32_t(1)); })}; invoke(t153807, NM(245), SITE(103636), t153808, uint32_t(2)); }); });
(void)({ const Value t153810 = K_69284; ({ const Value t153811[] = {add(get(q2_69285, NM(77), SITE(103637)), Value(7.2)), get(q2_69285, NM(108), SITE(103638)), ({ Obj* t153812 = object(3); copyInto(t153812, ({ const Value t153813 = K_69284; ({ const Value t153814[] = {add(get(q2_69285, NM(110), SITE(103639)), Value(5.0))}; invoke(t153813, NM(353), SITE(103640), t153814, uint32_t(1)); }); })); t153812->put(NM(113), TX(61)); t153812->put(NM(114), Value((-1.0))); Value{t153812}; })}; invoke(t153810, NM(125), SITE(103641), t153811, uint32_t(3)); }); });
}
}
return undefined;
}
// mat5 75303
Value f11301(Value q2_69423, Value K_69411, Value T4_69414) { 
return ({ const Value t154234 = K_69411; ({ const Value t154235[] = {({ const Value t154236 = T4_69414; ({ const Value t154237[] = {q2_69423}; invoke(t154236, NM(633), SITE(103945), t154237, uint32_t(1)); }); })}; invoke(t154234, NM(233), SITE(103946), t154235, uint32_t(1)); }); });
}
// function 76239
Value w11338(const Call& c) { (void)c;   const Value a2_69668 = c.fn->held_()[0];  Value __69669 = c[0]; Value e_69670 = c[1]; 
return listed({listed({add(Value((num(a2_69668) - 4.0)), e_69670), Value(0.15)}), listed({add(Value((num(a2_69668) - 4.0)), e_69670), Value(1.0)})});
}
// function 76414
Value w11355(const Call& c) { (void)c;     Value e_69800 = c[0]; 
return listed({listed({Value(((-2.6) + (num(e_69800) * 3.0))), Value(0.7)}), listed({Value(((-2.6) + (num(e_69800) * 3.0))), Value(3.5)})});
}
// date 77191
Value w11423(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t156868[] = {Value(6.0), ({ const Value t156869[] = {Value(function(w11424, "", 1, {}, 2))}; call(G.mid3_2263, undefined, t156869, uint32_t(1)); })}; call(G.set6_2246, undefined, t156868, uint32_t(2)); });
}
// r 83550
Value f11916(Value n3_73007, Value i_72997) { Globals& G = *now_; 
return ({ const Value t164103[] = {get(i_72997, NM(106), SITE(109819)), n3_73007}; call(G.hash_224, undefined, t164103, uint32_t(2)); });
}
Value w11916(const Call& c) { (void)c; const Value i_72997 = c.fn->held_()[0]; return Value(f11916(c[0], i_72997)); }
// s2 84418
Value f11959(double x_73249, double y_73250, double lean5_73245) { 
return listed({Value((x_73249 + (y_73250 * lean5_73245))), Value(y_73250)});
}
// function 84598
Value w11976(const Call& c) { Globals& G = *now_; (void)c;   const Value K_73356 = c.fn->held_()[0]; const Value P14_73359 = c.fn->held_()[1];  Value l_73367 = c[0]; Value e_73368 = c[1]; 
return ({ const Value t165021[] = {K_73356, P14_73359, l_73367, Value(0.0), Value((17.6 - (num(e_73368) * 1.9))), Value(1.6), get(G.NEON3_2233, NM(808), SITE(110320))}; call(G.neonText2_2241, undefined, t165021, uint32_t(7)); });
}
// function 85250
Value w12036(const Call& c) { (void)c;   const Value K_73815 = c.fn->held_()[0]; const Value i_73816 = c.fn->held_()[1];  Value X_73832 = c[0]; 
return ({ const Value t166548 = get(K_73815, NM(78), SITE(111095)); ({ const Value t166549[] = {X_73832, Value((num(get(i_73816, NM(108), SITE(111096))) - 1.0))}; invoke(t166548, NM(53), SITE(111097), t166549, uint32_t(2)); }); });
}
// trailerpark 85253
Value w12037(const Call& c) { Globals& G = *now_; (void)c;     Value K_73833 = c[0]; Value i_73834 = c[1]; Value T4_73835 = c[2]; 
Value P14_73836 = ({ const Value t166550[] = {K_73833, T4_73835}; call(G.P04_2540, undefined, t166550, uint32_t(2)); }); const Value t166551 = T4_73835; needObject(t166551); Value mat5_73837 = get(t166551, NM(240), SITE(111098)); Value r_73838 = get(t166551, NM(126), SITE(111099));
{ double e_73839 = 0.0;
for (; (e_73839 < 5.0); (e_73839 = (e_73839 + 1.0))) {
{
double a2_73840 = ((-48.0) + (e_73839 * 20.0)); double k_73841 = Jmod(num(({ Value t166553 = get(i_73834, NM(106), SITE(111100)); add(t166553, Value(e_73839)); })), 4.0); Value q2_73842 = element(listed({listed({Value(238.0), Value(236.0), Value(226.0)}), listed({Value(176.0), Value(210.0), Value(198.0)}), listed({Value(236.0), Value(196.0), Value(182.0)}), listed({Value(240.0), Value(222.0), Value(160.0)})}), k_73841); double w_73843 = (13.0 + (2.0 * num(({ const Value t166554[] = {Value(e_73839)}; call(r_73838, undefined, t166554, uint32_t(1)); }))));
if (truthy(({ const bool t166555 = (k_73841 == 2.0); !t166555 ? Value(t166555) : Value(double(i32(e_73839) & i32(1.0))); }))) {
{
(void)({ const Value t166556 = P14_73836; ({ const Value t166557[] = {listed({listed({Value(a2_73840), Value(0.7)}), listed({Value((a2_73840 - 0.8)), Value(2.9), Value((a2_73840 + 2.0)), Value(3.2)}), listed({Value((a2_73840 + 7.0)), Value(3.4)}), listed({Value((a2_73840 + 10.0)), Value(3.2), Value((a2_73840 + 9.0)), Value(0.7)})}), ({ const Value t166558[] = {listed({Value(208.0), Value(214.0), Value(214.0)})}; call(mat5_73837, undefined, t166558, uint32_t(1)); })}; invoke(t166556, NM(481), SITE(111101), t166557, uint32_t(2)); }); });
(void)({ const Value t166559 = P14_73836; ({ const Value t166560[] = {Value((a2_73840 + 4.4)), Value(0.5), Value(0.45), ({ const Value t166561[] = {listed({Value(48.0), Value(50.0), Value(52.0)})}; call(mat5_73837, undefined, t166561, uint32_t(1)); })}; invoke(t166559, NM(231), SITE(111102), t166560, uint32_t(4)); }); });
(void)({ const Value t166562 = P14_73836; ({ const Value t166563[] = {listed({listed({listed({Value((a2_73840 + 9.0)), Value(0.8)}), listed({Value((a2_73840 + 11.0)), Value(0.7)})})}), ({ const Value t166564[] = {listed({Value(120.0), Value(124.0), Value(124.0)})}; call(mat5_73837, undefined, t166564, uint32_t(1)); }), Value(1.4)}; invoke(t166562, NM(246), SITE(111103), t166563, uint32_t(3)); }); });
for (Walk t166565(listed({Value(1.4), Value(6.0)})); t166565.next();) { Value x_73844 = t166565.now();
(void)({ const Value t166566 = P14_73836; ({ const Value t166567[] = {add(Value(a2_73840), x_73844), Value(1.7), Value(1.8), Value(0.9), ({ const Value t166568[] = {K_73833, ({ const Value t166569[] = {add(Value(e_73839), x_73844)}; call(r_73838, undefined, t166569, uint32_t(1)); })}; call(G.pane3_2237, undefined, t166568, uint32_t(2)); })}; invoke(t166566, NM(82), SITE(111104), t166567, uint32_t(5)); }); });
}
}
} else {
{
(void)({ const Value t166570 = P14_73836; ({ const Value t166571[] = {Value(a2_73840), Value(0.7), Value(w_73843), Value(2.7), ({ const Value t166572[] = {q2_73842}; call(mat5_73837, undefined, t166572, uint32_t(1)); })}; invoke(t166570, NM(82), SITE(111105), t166571, uint32_t(5)); }); });
(void)({ const Value t166573 = P14_73836; ({ const Value t166574[] = {Value(a2_73840), Value(1.0), Value(w_73843), Value(0.7), ({ const Value t166575[] = {({ Value t166577 = G.TRIMS_2578; element(t166577, Jmod(num(({ double t166576 = e_73839; add(Value(t166576), get(i_73834, NM(106), SITE(111106))); })), 4.0)); })}; call(mat5_73837, undefined, t166575, uint32_t(1)); }), Value(false)}; invoke(t166573, NM(82), SITE(111107), t166574, uint32_t(6)); }); });
(void)({ const Value t166578 = P14_73836; ({ const Value t166579[] = {listed({listed({Value((a2_73840 - 0.3)), Value(3.3)}), listed({Value((a2_73840 + 0.3)), Value(3.8)}), listed({Value(((a2_73840 + w_73843) - 0.3)), Value(3.8)}), listed({Value(((a2_73840 + w_73843) + 0.3)), Value(3.3)})}), ({ const Value t166580[] = {listed({Value(206.0), Value(210.0), Value(208.0)})}; call(mat5_73837, undefined, t166580, uint32_t(1)); })}; invoke(t166578, NM(245), SITE(111108), t166579, uint32_t(2)); }); });
if (less(get(P14_73836, NM(235), SITE(111109)), Value(3.0), 1)) {
(void)({ const Value t166581 = P14_73836; ({ const Value t166582[] = {({ const Value t166583[] = {P14_73836, Value(a2_73840), Value((a2_73840 + w_73843)), Value(9.0), Value(0.0), Value(0.7)}; call(G.rows__2580, undefined, t166583, uint32_t(6)); }), ({ const Value t166584[] = {K_73833, Value(0.2)}; call(G.dark2_2542, undefined, t166584, uint32_t(2)); }), Value(1.0)}; invoke(t166581, NM(246), SITE(111110), t166582, uint32_t(3)); }); });
}
for (Walk t166585(listed({Value(0.06), Value(0.3), Value(0.74)})); t166585.next();) { Value u_73845 = t166585.now();
{
(void)({ const Value t166586 = P14_73836; ({ const Value t166587[] = {Value((a2_73840 + (w_73843 * num(u_73845)))), Value(1.8), Value(1.7), Value(1.1), ({ const Value t166588[] = {K_73833, ({ const Value t166589[] = {get(i_73834, NM(106), SITE(111111)), Value(e_73839), Value(double(i32((num(u_73845) * 9.0)) | i32(0.0)))}; call(G.hash_224, undefined, t166589, uint32_t(3)); })}; call(G.pane3_2237, undefined, t166588, uint32_t(2)); })}; invoke(t166586, NM(82), SITE(111112), t166587, uint32_t(5)); }); });
if (less(({ const Value t166590[] = {Value(({ double t166591 = (e_73839 * 3.0); (t166591 + (num(u_73845) * 10.0)); }))}; call(r_73838, undefined, t166590, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t166592 = P14_73836; ({ const Value t166593[] = {listed({listed({Value(((a2_73840 + (w_73843 * num(u_73845))) - 0.1)), Value(3.1)}), listed({Value(((a2_73840 + (w_73843 * num(u_73845))) - 0.5)), Value(2.6)}), listed({Value(((a2_73840 + (w_73843 * num(u_73845))) + 2.2)), Value(2.6)}), listed({Value(((a2_73840 + (w_73843 * num(u_73845))) + 1.8)), Value(3.1)})}), ({ const Value t166594[] = {({ Value t166597 = G.SHADE_2472; element(t166597, Jmod(num(({ Value t166596 = ({ double t166595 = e_73839; add(Value(t166595), get(i_73834, NM(106), SITE(111113))); }); add(t166596, Value(double(i32((num(u_73845) * 10.0)) | i32(0.0)))); })), 6.0)); })}; call(mat5_73837, undefined, t166594, uint32_t(1)); })}; invoke(t166592, NM(245), SITE(111114), t166593, uint32_t(2)); }); });
}
}
}
(void)({ const Value t166598 = P14_73836; ({ const Value t166599[] = {Value((a2_73840 + (w_73843 * 0.53))), Value(0.7), Value(1.0), Value(2.0), ({ const Value t166600[] = {listed({Value(246.0), Value(244.0), Value(236.0)})}; call(mat5_73837, undefined, t166600, uint32_t(1)); })}; invoke(t166598, NM(82), SITE(111115), t166599, uint32_t(5)); }); });
(void)({ const Value t166601 = P14_73836; ({ const Value t166602[] = {listed({listed({Value((a2_73840 + (w_73843 * 0.5))), Value(0.7)}), listed({Value(((a2_73840 + (w_73843 * 0.5)) - 0.3)), Value(0.0)}), listed({Value(((a2_73840 + (w_73843 * 0.62)) + 0.3)), Value(0.0)}), listed({Value((a2_73840 + (w_73843 * 0.62))), Value(0.7)})}), ({ const Value t166603[] = {listed({Value(190.0), Value(184.0), Value(170.0)})}; call(mat5_73837, undefined, t166603, uint32_t(1)); })}; invoke(t166601, NM(245), SITE(111116), t166602, uint32_t(2)); }); });
}
}
(void)({ const Value t166604 = P14_73836; ({ const Value t166605[] = {listed({listed({listed({Value(((a2_73840 + w_73843) + 0.4)), Value(0.0)}), listed({Value(((a2_73840 + w_73843) + 0.4)), Value(2.6)})}), listed({listed({Value(((a2_73840 + w_73843) + 3.0)), Value(0.0)}), listed({Value(((a2_73840 + w_73843) + 3.0)), Value(2.4)})})}), ({ const Value t166606[] = {listed({Value(220.0), Value(218.0), Value(208.0)})}; call(mat5_73837, undefined, t166606, uint32_t(1)); }), Value(1.2)}; invoke(t166604, NM(246), SITE(111117), t166605, uint32_t(3)); }); });
(void)({ const Value t166607 = P14_73836; ({ const Value t166608[] = {listed({listed({Value(((a2_73840 + w_73843) - 0.2)), Value(2.9)}), listed({Value(((a2_73840 + w_73843) + 3.4)), Value(2.5)}), listed({Value(((a2_73840 + w_73843) + 3.4)), Value(2.3)}), listed({Value(((a2_73840 + w_73843) - 0.2)), Value(2.6)})}), ({ const Value t166609[] = {({ Value t166611 = G.SHADE_2472; element(t166611, Jmod(num(({ double t166610 = (e_73839 * 2.0); add(Value(t166610), get(i_73834, NM(106), SITE(111118))); })), 6.0)); })}; call(mat5_73837, undefined, t166609, uint32_t(1)); })}; invoke(t166607, NM(245), SITE(111119), t166608, uint32_t(2)); }); });
if (less(({ const Value t166612[] = {Value((30.0 + e_73839))}; call(r_73838, undefined, t166612, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t166613[] = {P14_73836, Value(((a2_73840 + w_73843) + 1.6)), ({ const Value t166614[] = {({ Value t166615 = G.SHADE_2472; element(t166615, e_73839); })}; call(mat5_73837, undefined, t166614, uint32_t(1)); }), Value(1.0)}; call(G.lounger_2512, undefined, t166613, uint32_t(4)); });
if (truthy(({ const Value t166616[] = {K_73833}; call(G.day13_2545, undefined, t166616, uint32_t(1)); }))) {
(void)({ const Value t166617 = K_73833; ({ const Value t166618[] = {add(add(add(get(i_73834, NM(77), SITE(111120)), Value(a2_73840)), Value(w_73843)), Value(2.6)), Value((num(get(i_73834, NM(108), SITE(111121))) - 1.0)), ({ Obj* t166619 = object(3); copyInto(t166619, ({ const Value t166620 = K_73833; ({ const Value t166621[] = {({ Value t166622 = get(i_73834, NM(106), SITE(111122)); add(t166622, Value(e_73839)); })}; invoke(t166620, NM(353), SITE(111123), t166621, uint32_t(1)); }); })); t166619->put(NM(113), (less(({ const Value t166623[] = {Value((40.0 + e_73839))}; call(r_73838, undefined, t166623, uint32_t(1)); }), Value(0.5), 0) ? TX(61) : TX(959))); t166619->put(NM(114), Value((-1.0))); Value{t166619}; })}; invoke(t166617, NM(125), SITE(111124), t166618, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t166624[] = {Value((50.0 + e_73839))}; call(r_73838, undefined, t166624, uint32_t(1)); }), Value(0.6), 0)) {
{ double p_73846 = 0.0;
for (; (p_73846 < 2.0); (p_73846 = (p_73846 + 1.0))) {
{
double x_73847 = ((a2_73840 + 2.0) + (p_73846 * 1.1));
(void)({ const Value t166626 = P14_73836; ({ const Value t166627[] = {listed({listed({listed({Value(x_73847), Value(0.0)}), listed({Value((x_73847 + 0.04)), Value(0.6)})})}), ({ const Value t166628[] = {listed({Value(90.0), Value(84.0), Value(80.0)})}; call(mat5_73837, undefined, t166628, uint32_t(1)); }), Value(0.9)}; invoke(t166626, NM(246), SITE(111125), t166627, uint32_t(3)); }); });
(void)({ const Value t166629 = P14_73836; ({ const Value t166630[] = {listed({listed({Value((x_73847 - 0.3)), Value(0.62)}), listed({Value(x_73847), Value(0.98), Value((x_73847 + 0.3)), Value(0.7)}), listed({Value((x_73847 + 0.1)), Value(0.5), Value((x_73847 - 0.3)), Value(0.62)})}), ({ const Value t166631[] = {listed({Value(240.0), Value(140.0), Value(156.0)})}; call(mat5_73837, undefined, t166631, uint32_t(1)); })}; invoke(t166629, NM(481), SITE(111126), t166630, uint32_t(2)); }); });
(void)({ const Value t166632 = P14_73836; ({ const Value t166633[] = {listed({listed({listed({Value((x_73847 + 0.28)), Value(0.72)}), listed({Value((x_73847 + 0.36)), Value(1.1)}), listed({Value((x_73847 + 0.5)), Value(1.0)})})}), ({ const Value t166634[] = {listed({Value(240.0), Value(140.0), Value(156.0)})}; call(mat5_73837, undefined, t166634, uint32_t(1)); }), Value(1.4)}; invoke(t166632, NM(246), SITE(111127), t166633, uint32_t(3)); }); });
}
} }
}
if (truthy(double(i32(e_73839) & i32(1.0)))) {
(void)({ double t166638 = (9.0 + (3.0 * num(({ const Value t166635[] = {Value((60.0 + e_73839))}; call(r_73838, undefined, t166635, uint32_t(1)); })))); Value t166639 = ({ Value t166636 = get(i_73834, NM(106), SITE(111128)); add(t166636, Value(e_73839)); }); f2910(K_73833, P14_73836, Value((a2_73840 - 2.6)), Value(t166638), t166639, ({ const Value t166637[] = {G.LEAF2_2536}; call(mat5_73837, undefined, t166637, uint32_t(1)); }), TX(2059)); });
}
}
} }
(void)({ const Value t166640[] = {K_73833, P14_73836, ({ const Value t166641 = global(NM(154), SITE(111129)); ({ const Value t166642[] = {made(SHAPE(11), {Value(15.0)}), Value(function(w12038, "", 2, {}, 2))}; invoke(t166641, NM(100), SITE(111130), t166642, uint32_t(2)); }); }), G.WARM16_2533, Value(1.0), Value(1.4)}; call(G.lampRow_2289, undefined, t166640, uint32_t(6)); });
return undefined;
}
// padrow 85341
Value w12044(const Call& c) { Globals& G = *now_; (void)c;     Value K_73880 = c[0]; Value i_73881 = c[1]; Value T4_73882 = c[2]; 
Value P14_73883 = ({ const Value t166753[] = {K_73880, T4_73882}; call(G.P04_2540, undefined, t166753, uint32_t(2)); }); const Value t166754 = T4_73882; needObject(t166754); Value mat5_73884 = get(t166754, NM(240), SITE(111191)); Value m3_73885 = get(t166754, NM(235), SITE(111192)); Value r_73886 = get(t166754, NM(126), SITE(111193)); Value st4_73887 = ({ const Value t166755[] = {listed({Value(146.0), Value(154.0), Value(160.0)})}; call(mat5_73884, undefined, t166755, uint32_t(1)); }); Value con_73888 = ({ const Value t166756[] = {listed({Value(190.0), Value(186.0), Value(176.0)})}; call(mat5_73884, undefined, t166756, uint32_t(1)); });
for (Walk t166757(listed({Value((-150.0)), Value(60.0)})); t166757.next();) { Value x_73889 = t166757.now();
{
(void)({ const Value t166758 = P14_73883; ({ const Value t166759[] = {listed({listed({Value((num(x_73889) - 70.0)), Value(0.0)}), listed({Value((num(x_73889) - 30.0)), Value(11.0)}), listed({add(x_73889, Value(30.0)), Value(11.0)}), listed({add(x_73889, Value(56.0)), Value(0.0)})}), con_73888}; invoke(t166758, NM(245), SITE(111194), t166759, uint32_t(2)); }); });
(void)({ const Value t166760 = P14_73883; ({ const Value t166761[] = {listed({listed({listed({Value((num(x_73889) - 34.0)), Value(6.0)}), listed({Value((num(x_73889) - 34.0)), Value(150.0)})}), listed({listed({add(x_73889, Value(34.0)), Value(6.0)}), listed({add(x_73889, Value(34.0)), Value(150.0)})}), listed({listed({x_73889, Value((150.0 * 0.6))}), listed({x_73889, Value(11.0)})})}), st4_73887, Value(Jmax(1.1, (1.3 * num(m3_73885))))}; invoke(t166760, NM(246), SITE(111195), t166761, uint32_t(3)); }); });
(void)({ const Value t166762 = P14_73883; ({ const Value t166763[] = {listed({listed({listed({Value((num(x_73889) - 34.0)), Value(150.0)}), listed({x_73889, Value((160.0 * 0.75))}), listed({add(x_73889, Value(34.0)), Value(150.0)})})}), st4_73887, Value(0.7)}; invoke(t166762, NM(246), SITE(111196), t166763, uint32_t(3)); }); });
(void)({ const Value t166764 = P14_73883; ({ const Value t166765[] = {({ Arr* t166766 = array(3); t166766->push(listed({listed({Value((num(x_73889) - 12.0)), Value(11.0)}), listed({Value((num(x_73889) - 12.0)), Value(92.0)})})); t166766->push(listed({listed({Value((num(x_73889) - 4.0)), Value(11.0)}), listed({Value((num(x_73889) - 4.0)), Value(92.0)})})); spread(t166766, ({ const Value t166767 = global(NM(154), SITE(111197)); ({ const Value t166768[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w12045, "", 2, {x_73889}, 2))}; invoke(t166767, NM(100), SITE(111198), t166768, uint32_t(2)); }); })); Value{t166766}; }), st4_73887, Value(Jmax(1.0, (0.9 * num(m3_73885))))}; invoke(t166764, NM(246), SITE(111199), t166765, uint32_t(3)); }); });
if (({ bool t166769 = less(x_73889, Value(0.0), 0); (t166769 == !!truthy(double(i32(num(get(i_73881, NM(106), SITE(111200)))) & i32(1.0)))); })) {
{
(void)({ const Value t166770 = P14_73883; ({ const Value t166771[] = {listed({listed({add(x_73889, Value(1.0)), Value(12.0)}), listed({add(x_73889, Value(1.0)), Value(66.0)}), listed({add(x_73889, Value(3.0)), Value(74.0)}), listed({add(x_73889, Value(5.0)), Value(66.0)}), listed({add(x_73889, Value(5.0)), Value(12.0)})}), ({ const Value t166772[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_73884, undefined, t166772, uint32_t(1)); })}; invoke(t166770, NM(245), SITE(111201), t166771, uint32_t(2)); }); });
(void)({ const Value t166773 = P14_73883; ({ const Value t166774[] = {add(x_73889, Value(1.0)), Value(34.0), Value(4.0), Value(4.0), ({ const Value t166775[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(mat5_73884, undefined, t166775, uint32_t(1)); }), Value(false)}; invoke(t166773, NM(82), SITE(111202), t166774, uint32_t(6)); }); });
}
}
(void)({ const Value t166776 = P14_73883; ({ const Value t166777[] = {listed({listed({listed({add(x_73889, Value(62.0)), Value(0.0)}), listed({add(x_73889, Value(62.0)), Value(74.0)})}), listed({listed({add(x_73889, Value(74.0)), Value(0.0)}), listed({add(x_73889, Value(74.0)), Value(74.0)})})}), st4_73887, Value(Jmax(1.0, num(m3_73885)))}; invoke(t166776, NM(246), SITE(111203), t166777, uint32_t(3)); }); });
(void)({ const Value t166778 = P14_73883; ({ const Value t166779[] = {listed({listed({add(x_73889, Value(56.0)), Value(76.0)}), listed({add(x_73889, Value(58.0)), Value(92.0), add(x_73889, Value(68.0)), Value(92.0)}), listed({add(x_73889, Value(78.0)), Value(92.0), add(x_73889, Value(80.0)), Value(76.0)}), listed({add(x_73889, Value(68.0)), Value(70.0), add(x_73889, Value(56.0)), Value(76.0)})}), ({ const Value t166780[] = {listed({Value(226.0), Value(226.0), Value(220.0)})}; call(mat5_73884, undefined, t166780, uint32_t(1)); })}; invoke(t166778, NM(481), SITE(111204), t166779, uint32_t(2)); }); });
if (less(get(get(K_73880, NM(171), SITE(111205)), NM(203), SITE(111206)), Value(0.01), 1)) {
(void)({ const Value t166781[] = {K_73880, ({ const Value t166782 = P14_73883; ({ const Value t166783[] = {x_73889}; invoke(t166782, NM(83), SITE(111207), t166783, uint32_t(1)); }); }), ({ const Value t166784 = P14_73883; ({ const Value t166785[] = {Value(40.0)}; invoke(t166784, NM(241), SITE(111208), t166785, uint32_t(1)); }); }), Value((70.0 * num(m3_73885))), listed({Value(240.0), Value(240.0), Value(230.0)}), Value((0.4 * num(get(get(K_73880, NM(171), SITE(111209)), NM(203), SITE(111210)))))}; call(G.glow2_2239, undefined, t166781, uint32_t(6)); });
}
(void)({ const Value t166786[] = {K_73880, P14_73883, listed({listed({Value((num(x_73889) - 34.0)), Value(150.0)}), listed({add(x_73889, Value(34.0)), Value(150.0)}), listed({add(x_73889, Value(68.0)), Value(92.0)})}), G.RED13_2535}; call(G.lampRow_2289, undefined, t166786, uint32_t(4)); });
}
}
return undefined;
}
// function 85459
Value w12061(const Call& c) { (void)c;     Value x_73977 = c[0]; 
return listed({listed({x_73977, Value((-0.5))}), listed({x_73977, Value(2.2)})});
}
// faded2 85512
Value w12065(const Call& c) { (void)c;     Value K_74004 = c[0]; Value a2_74005 = c[1]; Value f3_74006 = c[2]; 
Value g_74007 = get(get(K_74004, NM(128), SITE(111439)), NM(45), SITE(111440));
(void)({ Value t167172 = get(K_74004, NM(128), SITE(111441)); ({ const double t167171 = (num(g_74007) * num(a2_74005)); set(t167172, NM(45), Value(t167171), SITE(111442)); t167171; }); });
(void)call(f3_74006, undefined, nullptr, uint32_t(0));
(void)({ const Value t167173 = g_74007; set(get(K_74004, NM(128), SITE(111443)), NM(45), t167173, SITE(111444)); t167173; });
return undefined;
}
// afloat3 85518
Value w12066(const Call& c) { Globals& G = *now_; (void)c;     Value K_74008 = c[0]; Value T4_74009 = c[1]; Value X_74010 = c[2]; Value z_74011 = c[3]; Value t167174 = c[4]; if (t167174.undef()) t167174 = Value(1.0); Value dir_74012 = t167174; 
(void)({ const double t167175 = 0.9; set(get(K_74008, NM(128), SITE(111445)), NM(162), Value(t167175), SITE(111446)); t167175; });
return ({ const Value t167176[] = {K_74008, ({ const Value t167177 = K_74008; ({ const Value t167178[] = {X_74010, z_74011}; invoke(t167177, NM(296), SITE(111447), t167178, uint32_t(2)); }); }), ({ const Value t167179 = K_74008; ({ const Value t167180[] = {({ const Value t167181[] = {K_74008, X_74010}; call(G.levOf_2569, undefined, t167181, uint32_t(2)); }), z_74011}; invoke(t167179, NM(297), SITE(111448), t167180, uint32_t(2)); }); }), Value(({ Value t167182 = get(K_74008, NM(181), SITE(111449)); (num(t167182) / num(add(z_74011, get(K_74008, NM(285), SITE(111450))))); })), get(T4_74009, NM(239), SITE(111451)), dir_74012}; call(G.pen5_2238, undefined, t167176, uint32_t(6)); });
}
// terrace3 86064
Value w12123(const Call& c) { Globals& G = *now_; (void)c;     Value K_74319 = c[0]; Value i_74320 = c[1]; Value X_74321 = c[2]; Value m3_74322 = c[3]; 

if ((less(f12124(Value(1.0), K_74319, i_74320), Value(0.62), 1) || less(get(get(K_74319, NM(120), SITE(111910)), NM(103), SITE(111911)), Value(0.4), 1))) {
return undefined;
}
Value mat5_74324 = ({ const Value t167980[] = {K_74319}; call(G.near6_2235, undefined, t167980, uint32_t(1)); }); Value P14_74325 = ({ const Value t167981[] = {K_74319, ({ const Value t167982 = K_74319; ({ const Value t167983[] = {X_74321, Value(56.6)}; invoke(t167982, NM(296), SITE(111912), t167983, uint32_t(2)); }); }), add(({ const Value t167984 = K_74319; ({ const Value t167985[] = {({ const Value t167986 = get(K_74319, NM(119), SITE(111913)); ({ const Value t167987[] = {add(X_74321, Value(9.0))}; invoke(t167986, NM(40), SITE(111914), t167987, uint32_t(1)); }); }), Value(56.6)}; invoke(t167984, NM(297), SITE(111915), t167985, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t167988 = get(K_74319, NM(181), SITE(111916)); (num(t167988) / num(add(Value(56.6), get(K_74319, NM(285), SITE(111917))))); })), ({ const Value t167989 = K_74319; ({ const Value t167990[] = {get(K_74319, NM(48), SITE(111918)), Value(0.7)}; invoke(t167989, NM(233), SITE(111919), t167990, uint32_t(2)); }); })}; call(G.pen5_2238, undefined, t167981, uint32_t(5)); }); Value q2_74326 = ({ const Value t167991[] = {({ Value t167992 = G.SHADE_2472; element(t167992, double(i32((num(f12124(Value(2.0), K_74319, i_74320)) * 6.0)) | i32(0.0))); })}; call(mat5_74324, undefined, t167991, uint32_t(1)); });
(void)({ const double t167993 = 0.9; set(get(K_74319, NM(128), SITE(111920)), NM(162), Value(t167993), SITE(111921)); t167993; });
{ double e_74328 = 0.0;
for (; (e_74328 < 4.0); (e_74328 = (e_74328 + 1.0))) {
{
double a2_74329 = (2.4 + (e_74328 * 4.0));
(void)({ const Value t167995[] = {K_74319, P14_74325, Value(a2_74329), Value(2.5), q2_74326, Value(0.0)}; call(G.parasol2_2513, undefined, t167995, uint32_t(6)); });
(void)({ const Value t167996 = P14_74325; ({ const Value t167997[] = {Value((a2_74329 - 0.6)), Value(0.7), Value(1.2), Value(0.1), ({ const Value t167998[] = {G.CREAM4_2593}; call(mat5_74324, undefined, t167998, uint32_t(1)); })}; invoke(t167996, NM(82), SITE(111922), t167997, uint32_t(5)); }); });
(void)({ const Value t167999 = P14_74325; ({ const Value t168000[] = {listed({listed({listed({Value(a2_74329), Value(0.0)}), listed({Value(a2_74329), Value(0.7)})})}), get(P14_74325, NM(239), SITE(111923)), Value(1.0)}; invoke(t167999, NM(246), SITE(111924), t168000, uint32_t(3)); }); });
if ((less(get(get(K_74319, NM(171), SITE(111925)), NM(352), SITE(111926)), Value((-22.0)), 1) && less(get(K_74319, NM(102), SITE(111927)), Value(8.0), 1))) {
{
for (Walk t168001(listed({Value((-1.0)), Value(1.0)})); t168001.next();) { Value d_74330 = t168001.now();
if (less(f12124(add(Value((10.0 + (e_74328 * 2.0))), d_74330), K_74319, i_74320), Value(0.72), 0)) {
(void)({ const Value t168002 = K_74319; ({ const Value t168003[] = {({ Value t168004 = add(X_74321, Value(a2_74329)); add(t168004, Value((num(d_74330) * 0.85))); }), Value(56.4), ({ Obj* t168005 = object(5); copyInto(t168005, ({ const Value t168006 = K_74319; ({ const Value t168007[] = {Value(double(i32(num(add(Value(({ double t168008 = (num(i_74320) * 11.0); (t168008 + (e_74328 * 2.0)); })), d_74330))) & i32(4095.0)))}; invoke(t168006, NM(353), SITE(111928), t168007, uint32_t(1)); }); })); t168005->put(NM(113), TX(866)); t168005->put(NM(538), TX(1006)); t168005->put(NM(114), Value((-num(d_74330)))); t168005->put(NM(57), (less(d_74330, Value(0.0), 1) ? TX(623) : ({ 0.0; undefined; }))); Value{t168005}; })}; invoke(t168002, NM(125), SITE(111929), t168003, uint32_t(3)); }); });
}
}
}
}
}
} }
(void)({ const Value t168009 = P14_74325; ({ const Value t168010[] = {listed({listed({Value(17.0), Value(0.0)}), listed({Value(17.2), Value(1.3)}), listed({Value(17.9), Value(1.3)}), listed({Value(18.1), Value(0.0)})}), ({ const Value t168011[] = {listed({Value(52.0), Value(60.0), Value(62.0)})}; call(mat5_74324, undefined, t168011, uint32_t(1)); })}; invoke(t168009, NM(245), SITE(111930), t168010, uint32_t(2)); }); });
(void)({ m3_74322; undefined; });
return undefined;
}
// at14 87070
double f12196(Value z_74484, Value K_74477, Value q2_74478, Value eye4_74481) { 
return ({ double t168270 = (num(({ const Value t168268 = get(K_74477, NM(78), SITE(112097)); ({ const Value t168269[] = {get(q2_74478, NM(77), SITE(112098)), z_74484}; invoke(t168268, NM(53), SITE(112099), t168269, uint32_t(2)); }); })) - num(eye4_74481)); (t168270 / num(add(z_74484, get(K_74477, NM(285), SITE(112100))))); });
}
// r 87785
Value f12270(double i_74784, Value sd_74779) { Globals& G = *now_; 
return ({ const Value t168762[] = {sd_74779, Value(2.0), Value(i_74784)}; call(G.hash_224, undefined, t168762, uint32_t(3)); });
}
// football 88607
Value w12373(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75319 = c[0]; 
(void)({ const Value t169974 = E2_75319; ({ const Value t169975[] = {TX(8492), Value(9.2), Value(0.0), Value(7.4), Value(2.7)}; invoke(t169974, NM(448), SITE(113019), t169975, uint32_t(5)); }); });
(void)({ Value t169979 = get(get(E2_75319, NM(988), SITE(113021)), NM(128), SITE(113022)); ({ const Value t169978 = ({ const Value t169976 = E2_75319; ({ const Value t169977[] = {listed({Value(232.0), Value(236.0), Value(224.0)})}; invoke(t169976, NM(173), SITE(113020), t169977, uint32_t(1)); }); }); set(t169979, NM(158), t169978, SITE(113023)); t169978; }); });
if (less(get(E2_75319, NM(923), SITE(113024)), Value(0.25), 0)) {
return undefined;
}
double t_75320 = (num(get(E2_75319, NM(122), SITE(113025))) * 0.5); double bx2_75321 = ((6.0 * std::sin((t_75320 * 0.9))) + (1.5 * std::sin((t_75320 * 2.3)))); Value b_75322 = ({ const Value t169980[] = {get(E2_75319, NM(122), SITE(113026)), Value(1.7)}; call(G.flight2_2722, undefined, t169980, uint32_t(2)); });
{ double k_75323 = 0.0;
for (; (k_75323 < 7.0); (k_75323 = (k_75323 + 1.0))) {
{
double T4_75324 = ((t_75320 - 0.25) - (0.13 * k_75323)); Value x_75325 = ((k_75323 == 6.0) ? Value((8.8 + (0.5 * std::sin(t_75320)))) : ({ const Value t169982[] = {Value(({ double t169983 = (((6.0 * std::sin((T4_75324 * 0.9))) + (1.5 * std::sin((T4_75324 * 2.3)))) * (0.6 + (0.1 * k_75323))); (t169983 + ((k_75323 - 3.0) * 1.7)); })), Value((-12.0)), Value(7.4)}; call(G.clamp4_220, undefined, t169982, uint32_t(3)); })); double v_75326 = ((((6.0 * 0.9) * 0.5) * std::cos((T4_75324 * 0.9))) + (1.7 * std::cos((T4_75324 * 2.3)))); bool go4_75327 = ((std::fabs(v_75326) > 0.5) && (k_75323 < 6.0));
(void)({ const Value t169984 = E2_75319; ({ const Value t169985[] = {Value((1.0 + k_75323)), x_75325, made(SHAPE(1854), {Value(go4_75327), (go4_75327 ? Value(({ double t169986 = (num(get(E2_75319, NM(122), SITE(113027))) * 5.0); (t169986 + k_75323); })) : ({ 0.0; undefined; })), (go4_75327 ? ({ 0.0; undefined; }) : TX(60)), Value(((k_75323 == 6.0) ? (-1.0) : ((v_75326 > 0.0) ? 1.0 : (-1.0)))), ((k_75323 == 6.0) ? TX(8493) : (truthy(double(i32(k_75323) & i32(1.0))) ? TX(6540) : TX(2131))), (truthy(double(i32(k_75323) & i32(1.0))) ? TX(2130) : TX(7841)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.95)}), Value(0.0), Value(((Jmod(k_75323, 3.0) - 1.0) * 1.0))}; invoke(t169984, NM(909), SITE(113028), t169985, uint32_t(5)); }); });
}
} }
(void)({ const Value t169987[] = {E2_75319, Value(bx2_75321), Value((0.12 + (num(get(b_75322, NM(182), SITE(113029))) * 0.5))), G.WHITE17_2700, Value(0.12)}; call(G.ball3_2725, undefined, t169987, uint32_t(5)); });
return undefined;
}
// balconies 89234
Value w12421(const Call& c) { (void)c;     Value sd_75468 = c[0]; Value w_75469 = c[1]; Value h4_75470 = c[2]; 
Value l_75472 = Value(array());
{ double f3_75474 = 0.0;
for (; ({ double t170243 = f3_75474; (t170243 < Jround(((num(h4_75470) - 4.1) / 3.3))); }); (f3_75474 = (f3_75474 + 1.0))) {
if (less(f12422((20.0 + f3_75474), sd_75468), Value(0.62), 0)) {
(void)({ const Value t170244 = l_75472; ({ const Value t170245[] = {listed({Value(({ double t170246 = ((-num(w_75469)) / 2.0); (t170246 + (num(w_75469) * (0.06 + (0.3 * num(f12422((30.0 + f3_75474), sd_75468)))))); })), Value((num(w_75469) * (0.3 + (0.4 * num(f12422((40.0 + f3_75474), sd_75468)))))), Value((4.6 + (f3_75474 * 3.3)))})}; invoke(t170244, NM(2), SITE(113233), t170245, uint32_t(1)); }); });
}
} }
return l_75472;
}
// FAKE 91660
Value w12508(const Call& c) { (void)c;     Value c2_75767 = c[0]; Value w_75768 = c[1]; Value t170895 = c[2]; if (t170895.undef()) t170895 = Value(3.0); Value time_75769 = t170895; Value t170896 = c[3]; if (t170896.undef()) t170896 = Value(20.0); Value S37_75770 = t170896; Value t170897 = c[4]; if (t170897.undef()) t170897 = Value(0.0); Value X_75771 = t170897; Value t170898 = c[5]; if (t170898.undef()) t170898 = Value(1.0); Value z_75772 = t170898; 
return made(SHAPE(1876), {c2_75767, Value((num(S37_75770) * num(z_75772))), Value(0.0), Value(0.0), time_75769, Value((-1000000000.0)), Value(0.0), Value(13.0), Value(function(w12509, "PX", 1, {X_75771, S37_75770}, 2)), Value(function(w12510, "PY", 1, {S37_75770}, 2)), made(SHAPE(79), {Value((-1000000000.0)), Value((-1000000000.0))}), Value(1000000000.0), listed({Value(20.0), Value(24.0), Value(28.0)}), Value(function(w12511, "F", 1, {}, 2)), Value(function(w12512, "css", 1, {}, 2)), Value(function(w12513, "mixc", 3, {}, 2)), ({ const Value t170899 = w_75768; truthy(t170899) ? t170899 : made(SHAPE(1870), {Value(function(w12514, "height", 0, {}, 2))}); }), made(SHAPE(1871), {Value(function(w12515, "paint", 1, {}, 2)), listed({Value(40.0), Value(40.0), Value(40.0)}), Value(0.0), Value(1.0), Value(0.0)})});
}
// leaves 92213
Value w12556(const Call& c) { Globals& G = *now_; (void)c;     Value K_76031 = c[0]; Value P14_76032 = c[1]; Value x02_76033 = c[2]; Value x12_76034 = c[3]; Value y_76035 = c[4]; Value h4_76036 = c[5]; Value sd_76037 = c[6]; Value mat5_76038 = c[7]; Value t171649 = c[8]; if (t171649.undef()) t171649 = Value(0.0); Value n3_76039 = t171649; 
const Value t171650 = K_76031; needObject(t171650); Value c2_76040 = get(t171650, NM(128), SITE(114068));
(void)({ Value t171651 = n3_76039; if (!truthy(t171651)) { t171651 = Value(Jround((((num(x12_76034) - num(x02_76033)) / num(h4_76036)) * 1.7))); n3_76039 = t171651; } t171651; });
{ double e_76041 = 0.0;
for (; (e_76041 < 3.0); (e_76041 = (e_76041 + 1.0))) {
{
(void)({ const Value t171653 = c2_76040; invoke(t171653, NM(159), SITE(114069), nullptr, uint32_t(0)); });
{ double i_76042 = e_76041;
for (; ({ double t171655 = i_76042; less(Value(t171655), n3_76039, 0); }); (void)(i_76042 = (i_76042 + 3.0))) {
{
Value X_76043 = ({ const Value t171656[] = {x02_76033, x12_76034, Value(({ double t171659 = ({ double t171658 = i_76042; (t171658 + (0.5 * num(({ const Value t171657[] = {sd_76037, Value(i_76042)}; call(G.hash_224, undefined, t171657, uint32_t(2)); })))); }); (t171659 / num(n3_76039)); }))}; call(G.mix3_221, undefined, t171656, uint32_t(3)); }); double r_76044 = (num(h4_76036) * (0.4 + (0.35 * num(({ const Value t171660[] = {sd_76037, Value(i_76042), Value(1.0)}; call(G.hash_224, undefined, t171660, uint32_t(3)); }))))); Value Y_76045 = ({ Value t171663 = add(y_76035, Value((r_76044 * 0.55))); add(t171663, Value(({ double t171662 = (num(h4_76036) * 0.5); (t171662 * num(({ const Value t171661[] = {sd_76037, Value(i_76042), Value(2.0)}; call(G.hash_224, undefined, t171661, uint32_t(3)); }))); }))); });
(void)({ const Value t171664 = c2_76040; ({ const Value t171665[] = {({ Value t171668 = ({ const Value t171666 = P14_76032; ({ const Value t171667[] = {X_76043}; invoke(t171666, NM(83), SITE(114070), t171667, uint32_t(1)); }); }); add(t171668, Value((r_76044 * num(get(P14_76032, NM(235), SITE(114071)))))); }), ({ const Value t171669 = P14_76032; ({ const Value t171670[] = {Y_76045}; invoke(t171669, NM(241), SITE(114072), t171670, uint32_t(1)); }); })}; invoke(t171664, NM(166), SITE(114073), t171665, uint32_t(2)); }); });
(void)({ const Value t171671 = c2_76040; ({ const Value t171672[] = {({ const Value t171673 = P14_76032; ({ const Value t171674[] = {X_76043}; invoke(t171673, NM(83), SITE(114074), t171674, uint32_t(1)); }); }), ({ const Value t171675 = P14_76032; ({ const Value t171676[] = {Y_76045}; invoke(t171675, NM(241), SITE(114075), t171676, uint32_t(1)); }); }), Value((r_76044 * num(get(P14_76032, NM(235), SITE(114076))))), Value(0.0), Value(G.TAU51_2852)}; invoke(t171671, NM(175), SITE(114077), t171672, uint32_t(5)); }); });
}
} }
(void)({ const Value t171679 = ({ const Value t171677[] = {({ Value t171678 = G.LEAF4_2860; element(t171678, e_76041); })}; call(mat5_76038, undefined, t171677, uint32_t(1)); }); set(c2_76040, NM(25), t171679, SITE(114078)); t171679; });
(void)({ const Value t171680 = c2_76040; invoke(t171680, NM(161), SITE(114079), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// sacks 92500
Value w12580(const Call& c) { Globals& G = *now_; (void)c;     Value B12_76215 = c[0]; Value P14_76216 = c[1]; Value line8_76217 = c[2]; Value h4_76218 = c[3]; Value sd_76219 = c[4]; 
Value p_76220 = line8_76217; Value up6_76221 = ({ const Value t172280 = p_76220; ({ const Value t172281[] = {Value(function(w12581, "", 2, {h4_76218, p_76220}, 2))}; invoke(t172280, NM(16), SITE(114390), t172281, uint32_t(1)); }); });
(void)({ const Value t172282 = B12_76215; ({ const Value t172283[] = {({ Arr* t172284 = array(2); spread(t172284, p_76220); spread(t172284, ({ const Value t172286 = ({ const Value t172285 = up6_76221; invoke(t172285, NM(211), SITE(114391), nullptr, uint32_t(0)); }); invoke(t172286, NM(201), SITE(114392), nullptr, uint32_t(0)); })); Value{t172284}; }), ({ const Value t172287[] = {G.GREY3_2876}; call(P14_76216, undefined, t172287, uint32_t(1)); })}; invoke(t172282, NM(278), SITE(114393), t172283, uint32_t(2)); }); });
Value l_76222 = Value(array());
for (Walk t172288(listed({Value(0.36), Value(0.68)})); t172288.next();) { Value u_76226 = t172288.now();
(void)({ const Value t172289 = l_76222; ({ const Value t172290[] = {({ const Value t172291 = p_76220; ({ const Value t172292[] = {Value(function(w12582, "", 2, {up6_76221, u_76226}, 2))}; invoke(t172291, NM(16), SITE(114394), t172292, uint32_t(1)); }); })}; invoke(t172289, NM(2), SITE(114395), t172290, uint32_t(1)); }); });
}
{ double i_76230 = 1.0;
for (; ({ double t172294 = i_76230; (t172294 < (num(lengthOf(p_76220, SITE(114396))) - 1.0)); }); (i_76230 = (i_76230 + 1.0))) {
{ double r_76231 = 0.0;
for (; (r_76231 < 3.0); (r_76231 = (r_76231 + 1.0))) {
{
double v_76232 = ({ double t172298 = ({ double t172297 = ({ double t172296 = i_76230; (t172296 + (double(i32(r_76231) & i32(1.0)) * 0.5)); }); (t172297 / (num(lengthOf(p_76220, SITE(114397))) - 1.0)); }); (t172298 * (num(lengthOf(p_76220, SITE(114398))) - 1.0)); }); double a2_76233 = Jmin((num(lengthOf(p_76220, SITE(114399))) - 2.0), std::floor(v_76232)); double f3_76234 = (v_76232 - a2_76233); Value x_76235 = ({ Value t172300 = element(element(p_76220, a2_76233), 0.0); add(t172300, Value((({ Value t172299 = element(element(p_76220, (a2_76233 + 1.0)), 0.0); (num(t172299) - num(element(element(p_76220, a2_76233), 0.0))); }) * f3_76234))); }); Value y_76236 = ({ Value t172302 = element(element(p_76220, a2_76233), 1.0); add(t172302, Value((({ Value t172301 = element(element(p_76220, (a2_76233 + 1.0)), 1.0); (num(t172301) - num(element(element(p_76220, a2_76233), 1.0))); }) * f3_76234))); }); double H6_76237 = ({ Value t172303 = element(element(up6_76221, a2_76233), 1.0); (num(t172303) - num(element(element(p_76220, a2_76233), 1.0))); });
(void)({ const Value t172304 = l_76222; ({ const Value t172305[] = {listed({listed({x_76235, add(y_76236, Value((H6_76237 * num(({ Value t172306 = listed({Value(0.0), Value(0.36), Value(0.68)}); element(t172306, r_76231); })))))}), listed({add(x_76235, Value((0.02 * (num(({ const Value t172307[] = {sd_76219, Value(i_76230)}; call(G.hash_224, undefined, t172307, uint32_t(2)); })) - 0.5)))), add(y_76236, Value((H6_76237 * num(({ Value t172308 = listed({Value(0.36), Value(0.68), Value(1.0)}); element(t172308, r_76231); })))))})})}; invoke(t172304, NM(2), SITE(114400), t172305, uint32_t(1)); }); });
}
} }
} }
(void)({ const Value t172309 = B12_76215; ({ const Value t172310[] = {l_76222, Value(0.7), Value(0.42)}; invoke(t172309, NM(246), SITE(114401), t172310, uint32_t(3)); }); });
return undefined;
}
// pieces 92875
Value w12600(const Call& c) { (void)c;     Value K_76291 = c[0]; 
return ({ Arr* t172384 = array(2); spread(t172384, f3276(K_76291)); spread(t172384, f3220(K_76291)); Value{t172384}; });
}
// function 93613
Value w12656(const Call& c) { (void)c;     Value s2_76665 = c[0]; 
return f3374(s2_76665, 0.8);
}
// function 94220
Value w12736(const Call& c) { Globals& G = *now_; (void)c;   const Value rise_77035 = c.fn->held_()[0]; const Value wide4_77033 = c.fn->held_()[1]; const Value low9_77034 = c.fn->held_()[2];  Value s2_77036 = c[0]; 
Value m3_77037 = Value(array());

(void)f12737(0.0, 0.0, (0.06 * (num(({ const Value t174020[] = {s2_77036, Value(1.0)}; call(G.hash_224, undefined, t174020, uint32_t(2)); })) - 0.5)), low9_77034, 0.026, 4.0, m3_77037, rise_77035, wide4_77033, s2_77036);
Value g_77039 = ({ const Value t174021[] = {m3_77037}; call(G.many3_2248, undefined, t174021, uint32_t(1)); });
(void)({ const double t174022 = 0.0; set(g_77039, NM(1419), Value(t174022), SITE(115391)); t174022; });
return g_77039;
}
// chaRow 94249
Value w12741(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77064 = c[0]; 
Value l_77065 = listed({listed({Value((-0.54)), Value(0.0)})}); double n3_77066 = (5.0 + Jmod(num(s2_77064), 3.0)); double p_77067 = (3.0 * num(({ const Value t174064[] = {s2_77064, Value(7.0)}; call(G.hash_224, undefined, t174064, uint32_t(2)); })));
{ double i_77068 = 0.0;
for (; (i_77068 <= 44.0); (i_77068 = (i_77068 + 1.0))) {
{
double a2_77069 = (M_PI * (1.0 - (i_77068 / 44.0))); double k_77070 = ({ double t174067 = ((0.92 + (0.08 * std::fabs(std::sin(((n3_77066 * a2_77069) + p_77067))))) + (0.035 * (num(({ const Value t174066[] = {s2_77064, Value(i_77068)}; call(G.hash_224, undefined, t174066, uint32_t(2)); })) - 0.5))); (t174067 + (truthy(double(i32(i_77068) & i32(1.0))) ? 0.012 : (-0.012))); }); double q2_77071 = std::cos(a2_77069);
(void)({ const Value t174068 = l_77065; ({ const Value t174069[] = {listed({Value((((Jsign(q2_77071) * Jpow(std::fabs(q2_77071), 0.85)) * 0.72) * k_77070)), Value((0.02 + ((0.84 * Jpow(std::sin(a2_77069), 0.72)) * k_77070)))})}; invoke(t174068, NM(2), SITE(115403), t174069, uint32_t(1)); }); });
}
} }
(void)({ const Value t174070 = l_77065; ({ const Value t174071[] = {listed({Value(0.54), Value(0.0)})}; invoke(t174070, NM(2), SITE(115404), t174071, uint32_t(1)); }); });
return l_77065;
}
// way 94795
Value w12764(const Call& c) { Globals& G = *now_; (void)c;     Value time_77195 = c[0]; Value v_77196 = c[1]; Value len2_77197 = c[2]; Value t174348 = c[3]; if (t174348.undef()) t174348 = Value(0.0); Value off3_77198 = t174348; Value t174349 = c[4]; if (t174349.undef()) t174349 = Value(6.0); Value r_77199 = t174349; 
double u_77200 = Jmod(num(add(Value(Jmod(num(add(Value((num(time_77195) * num(v_77196))), off3_77198)), num(len2_77197))), len2_77197)), num(len2_77197));
return listed({Value((u_77200 - (num(len2_77197) / 2.0))), ({ const Value t174350[] = {Value(u_77200), Value(0.0), len2_77197, r_77199}; call(G.fadeAt_3012, undefined, t174350, uint32_t(4)); })});
}
// turnOf 94801
Value w12765(const Call& c) { Globals& G = *now_; (void)c;     Value l_77201 = c[0]; Value s2_77202 = c[1]; 
return element(l_77201, ({ const Value t174351[] = {Value((std::floor(num(s2_77202)) + std::floor((num(s2_77202) / 4.0)))), lengthOf(l_77201, SITE(115523))}; call(G.mod2_3016, undefined, t174351, uint32_t(2)); }));
}
// grove 97079
Value w12848(const Call& c) { Globals& G = *now_; (void)c;     Value K_77654 = c[0]; Value i_77655 = c[1]; Value T4_77656 = c[2]; 
Value P14_77657 = ({ const Value t175086[] = {K_77654, T4_77656}; call(G.at6_3069, undefined, t175086, uint32_t(2)); }); Value s2_77658 = get(i_77655, NM(106), SITE(115883));
(void)({ const Value t175087[] = {K_77654, P14_77657, listed({listed({Value((-13.0)), Value(14.0), TX(2261)}), listed({Value((-7.0)), Value(20.0), TX(2330)}), listed({Value((-2.0)), Value(23.0), TX(2330)}), listed({Value(3.0), Value(21.0), TX(2330)}), listed({Value(8.0), Value(18.0), TX(2261)}), listed({Value(13.0), Value(15.0), TX(2330)}), listed({Value(17.0), Value(9.0), TX(8544)}), listed({Value((-18.0)), Value(9.0), TX(8544)})}), s2_77658}; call(G.trees_3074, undefined, t175087, uint32_t(4)); });
(void)f3552(K_77654, P14_77657, 2.0, 6.0, made(SHAPE(1905), {s2_77658, Value(false)}));
(void)({ const Value t175088[] = {K_77654, P14_77657, Value((-4.4)), Value(4.2), G.VERM_2947, Value(object())}; call(G.torii_2973, undefined, t175088, uint32_t(6)); });
(void)({ const Value t175089[] = {K_77654, P14_77657, Value(7.0), Value(1.8)}; call(G.lantern_3063, undefined, t175089, uint32_t(4)); });
return undefined;
}
// kiln 97360
Value w12878(const Call& c) { Globals& G = *now_; (void)c;     Value K_77871 = c[0]; Value i_77872 = c[1]; Value T4_77873 = c[2]; 
Value P14_77874 = ({ const Value t175701[] = {K_77871, T4_77873}; call(G.at6_3069, undefined, t175701, uint32_t(2)); }); Value f3_77875 = ({ const Value t175702[] = {K_77871}; call(G.near6_2235, undefined, t175702, uint32_t(1)); }); Value s2_77876 = get(i_77872, NM(106), SITE(116216)); double n3_77877 = 6.0;
(void)({ const Value t175703 = P14_77874; ({ const Value t175704[] = {listed({listed({Value((-15.0)), Value((-1.5))}), listed({Value((-10.0)), Value((-0.4)), Value((-4.0)), Value(1.6)}), listed({Value(6.0), Value(5.4), Value(13.0), Value(5.6)}), listed({Value(18.0), Value(5.6), Value(26.0), Value((-1.5))})}), ({ const Value t175705[] = {listed({Value(92.0), Value(106.0), Value(69.0)})}; call(f3_77875, undefined, t175705, uint32_t(1)); })}; invoke(t175703, NM(481), SITE(116217), t175704, uint32_t(2)); }); });
(void)({ const Value t175706 = P14_77874; ({ const Value t175707[] = {listed({listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-24.0)), Value(3.0)})}), listed({listed({Value((-19.5)), Value(0.0)}), listed({Value((-19.5)), Value(3.0)})}), listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.0)})})}), ({ const Value t175708[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_77875, undefined, t175708, uint32_t(1)); }), Value(1.2)}; invoke(t175706, NM(246), SITE(116218), t175707, uint32_t(3)); }); });
{ double e_77878 = (n3_77877 - 1.0);
for (; (e_77878 >= 0.0); (e_77878 = (e_77878 - 1.0))) {
{
double a2_77879 = ((-9.0) + (e_77878 * 3.6)); double y_77880 = (e_77878 * 1.1);
(void)({ const Value t175710 = P14_77874; ({ const Value t175711[] = {listed({listed({Value((a2_77879 - 2.0)), Value((y_77880 - 1.0))}), listed({Value((a2_77879 - 2.0)), Value((y_77880 + 1.6)), Value((a2_77879 - 1.0)), Value((y_77880 + 2.4))}), listed({Value((a2_77879 + 0.4)), Value((y_77880 + 3.2)), Value((a2_77879 + 1.7)), Value((y_77880 + 2.2))}), listed({Value((a2_77879 + 2.6)), Value((y_77880 + 1.2)), Value((a2_77879 + 2.6)), Value((y_77880 - 1.0))})}), ({ const Value t175712[] = {listed({Value(172.0), Value(120.0), Value(92.0)})}; call(f3_77875, undefined, t175712, uint32_t(1)); })}; invoke(t175710, NM(481), SITE(116219), t175711, uint32_t(2)); }); });
(void)({ const Value t175713 = P14_77874; ({ const Value t175714[] = {listed({listed({Value((a2_77879 - 0.5)), Value((y_77880 - 0.4))}), listed({Value((a2_77879 - 0.5)), Value((y_77880 + 0.8)), Value((a2_77879 + 0.2)), Value((y_77880 + 0.9))}), listed({Value((a2_77879 + 0.9)), Value((y_77880 + 0.8)), Value((a2_77879 + 0.9)), Value((y_77880 - 0.4))})}), ({ const Value t175715 = K_77871; ({ const Value t175716[] = {({ const Value t175717 = K_77871; ({ const Value t175718[] = {({ const Value t175719 = get(K_77871, NM(171), SITE(116220)); ({ const Value t175720[] = {listed({Value(60.0), Value(44.0), Value(38.0)})}; invoke(t175719, NM(267), SITE(116221), t175720, uint32_t(1)); }); }), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((less(({ const Value t175721 = T4_77873; ({ const Value t175722[] = {Value(1.0)}; invoke(t175721, NM(126), SITE(116222), t175722, uint32_t(1)); }); }), Value(0.5), 0) ? 0.75 : 0.1))}; invoke(t175717, NM(234), SITE(116223), t175718, uint32_t(3)); }); })}; invoke(t175715, NM(233), SITE(116224), t175716, uint32_t(1)); }); })}; invoke(t175713, NM(481), SITE(116225), t175714, uint32_t(2)); }); });
}
} }
(void)({ const Value t175723 = P14_77874; ({ const Value t175724[] = {listed({listed({Value((-13.0)), Value(5.4)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(13.0), Value(11.8)}), listed({Value(14.0), Value(10.8)})}), ({ const Value t175725[] = {listed({Value(98.0), Value(94.0), Value(92.0)})}; call(f3_77875, undefined, t175725, uint32_t(1)); })}; invoke(t175723, NM(245), SITE(116226), t175724, uint32_t(2)); }); });
(void)({ const Value t175726 = P14_77874; ({ const Value t175727[] = {listed({listed({listed({Value((-12.0)), Value(0.0)}), listed({Value((-12.0)), Value(5.6)})}), listed({listed({Value((-4.0)), Value(1.0)}), listed({Value((-4.0)), Value(7.0)})}), listed({listed({Value(4.0), Value(3.0)}), listed({Value(4.0), Value(9.0)})}), listed({listed({Value(12.0), Value(5.0)}), listed({Value(12.0), Value(11.0)})})}), ({ const Value t175728[] = {element(G.WOOD4_3058, 0.0)}; call(f3_77875, undefined, t175728, uint32_t(1)); }), Value(1.4)}; invoke(t175726, NM(246), SITE(116227), t175727, uint32_t(3)); }); });
(void)({ const Value t175729 = P14_77874; ({ const Value t175730[] = {Value(13.0), Value(4.0), Value(2.6), Value(13.0), ({ const Value t175731[] = {listed({Value(164.0), Value(104.0), Value(82.0)})}; call(f3_77875, undefined, t175731, uint32_t(1)); })}; invoke(t175729, NM(82), SITE(116228), t175730, uint32_t(5)); }); });
(void)({ const Value t175732[] = {K_77871, P14_77874, Value(14.3), Value(17.0), Value(1.3), Value(12.0), Value(0.8), s2_77876, listed({Value(120.0), Value(116.0), Value(112.0)})}; call(G.steam_3011, undefined, t175732, uint32_t(9)); });
{ double y_77881 = 0.0;
for (; (y_77881 < 3.0); (y_77881 = (y_77881 + 1.0))) {
{
(void)({ const Value t175734 = P14_77874; ({ const Value t175735[] = {Value((-24.0)), Value((0.5 + (y_77881 * 0.9))), Value(9.0), Value(0.1), ({ const Value t175736[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_77875, undefined, t175736, uint32_t(1)); }), Value(false)}; invoke(t175734, NM(82), SITE(116229), t175735, uint32_t(6)); }); });
{ double e_77882 = 0.0;
for (; (e_77882 < 10.0); (e_77882 = (e_77882 + 1.0))) {
(void)({ const Value t175738 = P14_77874; ({ const Value t175739[] = {listed({listed({Value(((-23.7) + (e_77882 * 0.9))), Value((0.6 + (y_77881 * 0.9)))}), listed({Value(((-23.9) + (e_77882 * 0.9))), Value((1.0 + (y_77881 * 0.9))), Value(((-23.5) + (e_77882 * 0.9))), Value((1.15 + (y_77881 * 0.9)))}), listed({Value(((-23.2) + (e_77882 * 0.9))), Value((1.15 + (y_77881 * 0.9)))}), listed({Value(((-22.9) + (e_77882 * 0.9))), Value((1.0 + (y_77881 * 0.9))), Value(((-23.1) + (e_77882 * 0.9))), Value((0.6 + (y_77881 * 0.9)))})}), ({ const Value t175740[] = {({ Value t175743 = listed({listed({Value(120.0), Value(146.0), Value(140.0)}), listed({Value(146.0), Value(96.0), Value(66.0)}), listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(70.0), Value(88.0), Value(120.0)})}); element(t175743, ({ const Value t175741[] = {add(Value(({ double t175742 = (e_77882 * 3.0); (t175742 + y_77881); })), s2_77876), Value(4.0)}; call(G.mod2_3016, undefined, t175741, uint32_t(2)); })); })}; call(f3_77875, undefined, t175740, uint32_t(1)); }), Value(false)}; invoke(t175738, NM(481), SITE(116230), t175739, uint32_t(3)); }); });
} }
}
} }
return undefined;
}
// mast3 98183
Value w12950(const Call& c) { Globals& G = *now_; (void)c;     Value K_78394 = c[0]; Value P14_78395 = c[1]; Value a2_78396 = c[2]; Value h4_78397 = c[3]; 
return ({ const Value t177204 = P14_78395; ({ const Value t177205[] = {listed({listed({listed({a2_78396, Value(0.0)}), listed({a2_78396, h4_78397})})}), ({ const Value t177207 = ({ const Value t177206[] = {K_78394}; call(G.near6_2235, undefined, t177206, uint32_t(1)); }); ({ const Value t177208[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; call(t177207, undefined, t177208, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(P14_78395, NM(235), SITE(116989))))))}; invoke(t177204, NM(246), SITE(116990), t177205, uint32_t(3)); }); });
}
// one8 98641
Value f13002(Value X_78737, Value j_78738, Value dir_78739, Value u_78740, Value K_78729, Value q2_78730, Value summer3_78733, bool par_78735, Value T4_78731) { Globals& G = *now_; 
(void)({ Value t178216 = get(q2_78730, NM(108), SITE(117572)); Value t178217 = add(Value((num(get(q2_78730, NM(110), SITE(117573))) * 3.0)), j_78738); f3634(K_78729, X_78737, t178216, t178217, made(SHAPE(1919), {summer3_78733, dir_78739, (equal(u_78740, ({ 0.0; undefined; })) ? ({ 0.0; undefined; }) : add(Value((num(({ const Value t178215[] = {u_78740}; call(G.step3_3113, undefined, t178215, uint32_t(1)); })) * 1.25)), j_78738)), Value((equal(j_78738, Value(1.0)) ? 1.0 : 0.0))})); });
if ((par_78735 && !truthy(j_78738))) {
{
Value P14_78741 = ({ const Value t178218[] = {K_78729, ({ const Value t178219 = K_78729; ({ const Value t178220[] = {X_78737, get(q2_78730, NM(108), SITE(117574))}; invoke(t178219, NM(296), SITE(117575), t178220, uint32_t(2)); }); }), ({ const Value t178221 = K_78729; ({ const Value t178222[] = {({ const Value t178223 = get(K_78729, NM(119), SITE(117576)); ({ const Value t178224[] = {X_78737}; invoke(t178223, NM(40), SITE(117577), t178224, uint32_t(1)); }); }), get(q2_78730, NM(108), SITE(117578))}; invoke(t178221, NM(297), SITE(117579), t178222, uint32_t(2)); }); }), get(T4_78731, NM(235), SITE(117580)), get(T4_78731, NM(239), SITE(117581)), dir_78739}; call(G.pen6_2953, undefined, t178218, uint32_t(6)); }); Value f3_78742 = ({ const Value t178225[] = {K_78729}; call(G.near6_2235, undefined, t178225, uint32_t(1)); }); Value c2_78743 = ({ Value t178227 = listed({listed({Value(196.0), Value(50.0), Value(56.0)}), listed({Value(110.0), Value(80.0), Value(140.0)}), listed({Value(230.0), Value(214.0), Value(190.0)})}); element(t178227, ({ const Value t178226[] = {get(q2_78730, NM(110), SITE(117582)), Value(3.0)}; call(G.mod2_3016, undefined, t178226, uint32_t(2)); })); });
(void)({ const Value t178228 = P14_78741; ({ const Value t178229[] = {listed({listed({listed({Value(0.14), Value(1.1)}), listed({Value((-0.06)), Value(2.1)})})}), ({ const Value t178230[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_78742, undefined, t178230, uint32_t(1)); }), Value(1.0)}; invoke(t178228, NM(246), SITE(117583), t178229, uint32_t(3)); }); });
(void)({ const Value t178231 = P14_78741; ({ const Value t178232[] = {listed({listed({Value((-0.66)), Value(1.78)}), listed({Value((-0.44)), Value(2.16), Value((-0.02)), Value(2.24)}), listed({Value(0.42), Value(2.1), Value(0.56), Value(1.72)})}), ({ const Value t178233[] = {c2_78743}; call(f3_78742, undefined, t178233, uint32_t(1)); })}; invoke(t178231, NM(481), SITE(117584), t178232, uint32_t(2)); }); });
(void)({ const Value t178234 = P14_78741; ({ const Value t178235[] = {listed({listed({listed({Value((-0.3)), Value(1.86)}), listed({Value((-0.02)), Value(2.24)})}), listed({listed({Value(0.2), Value(1.86)}), listed({Value((-0.02)), Value(2.24)})})}), ({ const Value t178236[] = {({ const Value t178237[] = {c2_78743, G.WHITE23_2942, Value(0.4)}; call(G.rgb7_2957, undefined, t178237, uint32_t(3)); })}; call(f3_78742, undefined, t178236, uint32_t(1)); }), Value(0.8)}; invoke(t178234, NM(246), SITE(117585), t178235, uint32_t(3)); }); });
}
}
return undefined;
}
Value w13002(const Call& c) { (void)c; const Value K_78729 = c.fn->held_()[0]; const Value q2_78730 = c.fn->held_()[1]; const Value summer3_78733 = c.fn->held_()[2]; const bool par_78735 = truthy(c.fn->held_()[3]); const Value T4_78731 = c.fn->held_()[4]; return Value(f13002(c[0], c[1], c[2], c[3], K_78729, q2_78730, summer3_78733, par_78735, T4_78731)); }
// function 99680
Value w13118(const Call& c) { Globals& G = *now_; (void)c;     Value e_79369 = c[0]; 
return ({ const Value t179804 = ({ const Value t179802[] = {e_79369}; call(G.night8_3150, undefined, t179802, uint32_t(1)); }); !truthy(t179804) ? t179804 : ({ const Value t179803[] = {e_79369}; call(G.dry4_3154, undefined, t179803, uint32_t(1)); }); });
}
// near 100453
Value w13150(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_79460 = c[0]; 
if ((less(s2_79460, add(({ Value t179994 = get(self, NM(98), SITE(118560)); add(t179994, Value(({ Value t179993 = get(self, NM(115), SITE(118561)); (num(t179993) * G.STEP9_3185); }))); }), Value(3000.0)), 1) || less(s2_79460, Value((num(({ Value t179996 = get(self, NM(98), SITE(118562)); add(t179996, Value(({ Value t179995 = get(self, NM(235), SITE(118563)); (num(t179995) * G.STEP9_3185); }))); })) - 3000.0)), 0))) {
{
(void)({ const Value t179997 = self; ({ const Value t179998[] = {Value((num(s2_79460) - 1200.0))}; invoke(t179997, NM(3080), SITE(118564), t179998, uint32_t(1)); }); });
return Value(true);
}
}
return Value(false);
}
// function 101438
Value w13223(const Call& c) { (void)c;   const Value g_79759 = c.fn->held_()[0];  Value i_79768 = c[0]; 
return Value(({ Value t180510 = get(i_79768, NM(77), SITE(118988)); !equal(t180510, get(g_79759, NM(77), SITE(118989))); }));
}
// styleOf 101818
Value w13270(const Call& c) { Globals& G = *now_; (void)c;     Value w_80085 = c[0]; Value t_80086 = c[1]; 
Value id_80087 = get(get(w_80085, NM(78), SITE(119237)), NM(49), SITE(119238)); bool big3_80088 = less(get(({ const Value t180882 = w_80085; ({ const Value t180883[] = {get(t_80086, NM(77), SITE(119239))}; invoke(t180882, NM(116), SITE(119240), t180883, uint32_t(1)); }); }), NM(505), SITE(119241)), Value(0.5), 1);
return (equal(id_80087, TX(653)) ? get(G.BUILD_3260, NM(1311), SITE(119242)) : (equal(id_80087, TX(34)) ? get(G.BUILD_3260, NM(3099), SITE(119243)) : (equal(id_80087, TX(53)) ? get(G.BUILD_3260, NM(2813), SITE(119244)) : (equal(id_80087, TX(70)) ? get(G.BUILD_3260, NM(3100), SITE(119245)) : (big3_80088 ? get(G.BUILD_3260, NM(3100), SITE(119246)) : (equal(id_80087, TX(42)) ? (less(({ const Value t180884[] = {get(w_80085, NM(106), SITE(119249)), Value(1210.0), Value(double(i32(num(get(t_80086, NM(77), SITE(119250)))) | i32(0.0)))}; call(G.hash_224, undefined, t180884, uint32_t(3)); }), Value(0.72), 0) ? get(G.BUILD_3260, NM(3000), SITE(119247)) : get(G.BUILD_3260, NM(3100), SITE(119248))) : (less(({ const Value t180885[] = {get(w_80085, NM(106), SITE(119253)), Value(1210.0), Value(double(i32(num(get(t_80086, NM(77), SITE(119254)))) | i32(0.0)))}; call(G.hash_224, undefined, t180885, uint32_t(3)); }), Value(0.6), 0) ? get(G.BUILD_3260, NM(2666), SITE(119251)) : get(G.BUILD_3260, NM(3100), SITE(119252)))))))));
}
// mobile 103025
Value w13318(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80340 = c[0]; Value d_80341 = c[1]; 
(void)({ const Value t181342 = self; ({ const Value t181343[] = {X_80340, d_80341}; invoke(t181342, NM(53), SITE(119504), t181343, uint32_t(2)); }); });
(void)({ const Value t181344 = self; ({ const Value t181345[] = {Value((num(X_80340) - 1.0)), add(X_80340, Value(1.0)), Value((num(d_80341) - 0.5)), add(d_80341, Value(0.6)), Value(0.4), Value(1.5), get(G.C2_3305, NM(1691), SITE(119505))}; invoke(t181344, NM(82), SITE(119506), t181345, uint32_t(7)); }); });
(void)({ const Value t181346 = self; ({ const Value t181347[] = {listed({X_80340}), Value((num(d_80341) - 0.53)), Value(0.32)}; invoke(t181346, NM(1431), SITE(119507), t181347, uint32_t(3)); }); });
(void)({ const Value t181348 = self; ({ const Value t181349[] = {Value((num(X_80340) - 0.06)), add(X_80340, Value(0.06)), Value((num(d_80341) - 0.06)), add(d_80341, Value(0.06)), Value(1.5), Value(7.6), get(G.C2_3305, NM(1698), SITE(119508))}; invoke(t181348, NM(82), SITE(119509), t181349, uint32_t(7)); }); });
for (Walk t181350(listed({Value(7.1), Value(7.7)})); t181350.next();) { Value y_80342 = t181350.now();
(void)({ const Value t181351 = self; ({ const Value t181352[] = {Value((num(X_80340) - 0.75)), add(X_80340, Value(0.75)), Value((num(d_80341) - 0.3)), Value((num(d_80341) - 0.08)), y_80342, add(y_80342, Value(0.45)), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t181351, NM(82), SITE(119510), t181352, uint32_t(7)); }); });
}
(void)({ const Value t181353 = self; ({ const Value t181354[] = {X_80340, Value((num(d_80341) - 0.4)), Value(7.7), made(SHAPE(1943), {Value(4.0), ({ const Value t181355 = get(get(self, NM(1745), SITE(119511)), NM(1331), SITE(119512)); truthy(t181355) ? t181355 : Value(0.8); }), Value(3.4)})}; invoke(t181353, NM(257), SITE(119513), t181354, uint32_t(4)); }); });
return undefined;
}
// B9 104945
Value w13451(const Call& c) { Globals& G = *now_; (void)c;     Value v_81208 = c[0]; 
return ({ const Value t183692[] = {Value(0.0), ({ const Value t183693[] = {Value(255.0), Value(Jround(num(v_81208)))}; call(G.min10_3331, undefined, t183693, uint32_t(2)); })}; call(G.max10_3332, undefined, t183692, uint32_t(2)); });
}
// shade 105510
Value w13482(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_81325 = c[0]; Value t183878 = c[1]; if (t183878.undef()) t183878 = Value(1.0); Value h4_81326 = t183878; 
Value g_81327 = ({ const Value t183879 = c2_81325; ({ const Value t183880[] = {Value(0.0), Value(0.0), Value(0.0), h4_81326}; invoke(t183879, NM(265), SITE(120787), t183880, uint32_t(4)); }); });
(void)({ const Value t183881 = g_81327; ({ const Value t183882[] = {Value(0.0), TX(8758)}; invoke(t183881, NM(43), SITE(120788), t183882, uint32_t(2)); }); });
(void)({ const Value t183883 = g_81327; ({ const Value t183884[] = {Value(0.45), TX(8759)}; invoke(t183883, NM(43), SITE(120789), t183884, uint32_t(2)); }); });
(void)({ const Value t183885 = g_81327; ({ const Value t183886[] = {Value(1.0), TX(1357)}; invoke(t183885, NM(43), SITE(120790), t183886, uint32_t(2)); }); });
return g_81327;
}
// W8 105886
Value f13540(Value f3_81627, Value v_81628, Value S03_81608) { 
return listed({Value((num(({ double t184449 = Jmod(num(S03_81608), 4000.0); add(Value(t184449), get(f3_81627, NM(77), SITE(121257))); })) - num(S03_81608))), v_81628});
}
Value w13540(const Call& c) { (void)c; const Value S03_81608 = c.fn->held_()[0]; return Value(f13540(c[0], c[1], S03_81608)); }
// function 105994
Value w13567(const Call& c) { (void)c;   const Value fine_81727 = c.fn->held_()[0];  Value f3_81760 = c[0]; 
return f13561(f3_81760, listed({Value(84.0), Value(78.0), Value(52.0)}), fine_81727);
}
// function 106270
Value w13630(const Call& c) { Globals& G = *now_; (void)c;   const Value d_82097 = c.fn->held_()[0];  Value side7_82140 = c[0]; Value s2_82141 = c[1]; Value z_82142 = c[2]; 
double h4_82143 = f13628(s2_82141, d_82097); Value c2_82144 = (less(side7_82140, Value(0.0), 0) ? get(d_82097, NM(1621), SITE(121600)) : Value((63.7 - num(get(d_82097, NM(1621), SITE(121601))))));
return ({ const Value t185233[] = {z_82142, Value((num(c2_82144) - h4_82143)), add(c2_82144, Value(h4_82143))}; call(G.clamp4_220, undefined, t185233, uint32_t(3)); });
}
// o 106494
Value w13715(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q2_82479 = c.fn->held_()[0]; const Value z_82481 = c.fn->held_()[1];  Value f3_82488 = c[0]; 
return ({ const Value t185625 = self; ({ const Value t185626[] = {get(Q2_82479, NM(84), SITE(121870)), f3_82488, z_82481}; invoke(t185625, NM(394), SITE(121871), t185626, uint32_t(3)); }); });
}
// bridge 106539
Value w13722(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82558 = c[0]; Value h4_82559 = c[1]; Value Q2_82560 = c[2]; Value l_82561 = c[3]; const Value t185688 = c[4]; needObject(t185688); Value z_82562 = get(t185688, NM(108), SITE(121913)); Value a2_82563 = c[5]; Value b_82564 = c[6]; 
const Value t185689 = k_82558; needObject(t185689); Value L3_82565 = get(t185689, NM(171), SITE(121914)); Value F6_82566 = get(t185689, NM(283), SITE(121915)); Value pt_82567 = get(t185689, NM(3137), SITE(121916)); Value band5_82568 = get(t185689, NM(568), SITE(121917)); Value sc_82569 = get(t185689, NM(1146), SITE(121918)); Value fine_82570 = get(t185689, NM(832), SITE(121919)); double H6_82571 = 13.0; double S37_82572 = 150.0; Value o_82573 = Value(function(w13723, "o", 1, {Q2_82560, z_82562, self}, 2)); Value st4_82574 = listed({Value(190.0), Value(188.0), Value(180.0)}); Value at14_82575 = Value(function(w13724, "at14", 3, {pt_82567}, 2)); Value m3_82576 = ({ const Value t185690 = l_82561; ({ const Value t185691[] = {Value(function(w13725, "", 1, {h4_82559}, 2))}; invoke(t185690, NM(52), SITE(121920), t185691, uint32_t(1)); }); });
if (less(lengthOf(m3_82576, SITE(121921)), Value(2.0), 0)) {
return undefined;
}
for (Walk t185692(listed({Value((-3.4)), Value(3.4)})); t185692.next();) { Value e_82582 = t185692.now();
(void)({ const Value t185693[] = {m3_82576, Value(function(w13726, "", 1, {o_82573, e_82582}, 2)), Value((H6_82571 - 2.0)), Value(function(w13727, "", 1, {o_82573, e_82582}, 2)), Value(H6_82571), st4_82574, get(self, NM(3143), SITE(121922))}; call(band5_82568, undefined, t185693, uint32_t(7)); });
}
(void)({ const Value t185694[] = {m3_82576, Value(function(w13728, "", 1, {o_82573}, 2)), Value((H6_82571 - 2.0)), Value(function(w13729, "", 1, {o_82573}, 2)), Value((H6_82571 - 2.0)), ({ const Value t185695[] = {st4_82574, Value(0.5)}; call(G.dim7_3381, undefined, t185695, uint32_t(2)); }), get(self, NM(3143), SITE(121923))}; call(band5_82568, undefined, t185694, uint32_t(7)); });
{ double s2_82587 = (std::ceil((num(a2_82563) / S37_82572)) * S37_82572);
for (; less(Value(s2_82587), b_82564, 0); (void)(s2_82587 = (s2_82587 + S37_82572))) {
if ((({ double t185697 = s2_82587; less(Value(t185697), add(get(h4_82559, NM(95), SITE(121924)), Value(20.0)), 1); }) && ({ double t185698 = s2_82587; (t185698 < (num(get(h4_82559, NM(96), SITE(121925))) - 20.0)); }))) {
{
Value p_82588 = ({ const Value t185699[] = {Value(s2_82587)}; call(F6_82566, undefined, t185699, uint32_t(1)); });
for (Walk t185700(listed({Value((-3.8)), Value(3.8)})); t185700.next();) { Value e_82589 = t185700.now();
(void)({ const Value t185701 = sc_82569; ({ const Value t185702[] = {L3_82565, p_82588, at14_82575, add(({ const Value t185703[] = {p_82588}; call(o_82573, undefined, t185703, uint32_t(1)); }), e_82589), Value(1.3), Value(48.6), Value(2.0), st4_82574, Value((-2.6)), get(self, NM(3143), SITE(121926))}; invoke(t185701, NM(882), SITE(121927), t185702, uint32_t(10)); }); });
}
(void)({ const Value t185704 = sc_82569; ({ const Value t185705[] = {L3_82565, p_82588, at14_82575, ({ const Value t185706[] = {p_82588}; call(o_82573, undefined, t185706, uint32_t(1)); }), Value(7.0), Value(1.4), Value(1.6), st4_82574, Value(38.0), get(self, NM(3143), SITE(121928))}; invoke(t185704, NM(882), SITE(121929), t185705, uint32_t(10)); }); });
{ double e_82590 = 1.0;
for (; (e_82590 < 8.0); (e_82590 = (e_82590 + 1.0))) {
for (Walk t185708(listed({Value((-1.0)), Value(1.0)})); t185708.next();) { Value d_82591 = t185708.now();
for (Walk t185709(listed({Value((-3.6)), Value(3.6)})); t185709.next();) { Value x_82592 = t185709.now();
{
Value s1_82593 = ({ const Value t185710[] = {Value(({ double t185711 = s2_82587; (t185711 + (((num(d_82591) * e_82590) * S37_82572) * 0.062)); })), add(get(h4_82559, NM(95), SITE(121930)), Value(10.0)), Value((num(get(h4_82559, NM(96), SITE(121931))) - 10.0))}; call(G.clamp4_220, undefined, t185710, uint32_t(3)); }); Value g_82594 = ({ const Value t185712[] = {s1_82593}; call(F6_82566, undefined, t185712, uint32_t(1)); }); double q2_82595 = (truthy(fine_82570) ? 0.09 : 0.2);
(void)({ const Value t185713 = L3_82565; ({ const Value t185714[] = {({ const Value t185715[] = {p_82588, add(({ const Value t185716[] = {p_82588}; call(o_82573, undefined, t185716, uint32_t(1)); }), x_82592), Value((45.0 - (e_82590 * 3.0)))}; call(pt_82567, undefined, t185715, uint32_t(3)); }), ({ const Value t185717[] = {g_82594, add(({ const Value t185718[] = {g_82594}; call(o_82573, undefined, t185718, uint32_t(1)); }), x_82592), Value(H6_82571)}; call(pt_82567, undefined, t185717, uint32_t(3)); }), ({ const Value t185719[] = {g_82594, add(({ const Value t185720[] = {g_82594}; call(o_82573, undefined, t185720, uint32_t(1)); }), x_82592), Value((H6_82571 + (q2_82595 * 2.4)))}; call(pt_82567, undefined, t185719, uint32_t(3)); }), ({ const Value t185721[] = {p_82588, add(({ const Value t185722[] = {p_82588}; call(o_82573, undefined, t185722, uint32_t(1)); }), x_82592), Value(((45.0 - (e_82590 * 3.0)) + (q2_82595 * 2.4)))}; call(pt_82567, undefined, t185721, uint32_t(3)); }), listed({Value(110.0), Value(110.0), Value(108.0)}), get(self, NM(3143), SITE(121932))}; invoke(t185713, NM(1625), SITE(121933), t185714, uint32_t(6)); }); });
}
}
}
} }
}
}
} }
if (truthy(fine_82570)) {
{
{ double s2_82596 = (std::ceil((num(a2_82563) / 18.0)) * 18.0);
for (; less(Value(s2_82596), b_82564, 0); (void)(s2_82596 = (s2_82596 + 18.0))) {
if ((({ double t185724 = s2_82596; less(Value(t185724), add(get(h4_82559, NM(95), SITE(121934)), Value(18.0)), 1); }) && ({ double t185725 = s2_82596; (t185725 < (num(get(h4_82559, NM(96), SITE(121935))) - 18.0)); }))) {
{
Value p_82597 = ({ const Value t185726[] = {Value(s2_82596)}; call(F6_82566, undefined, t185726, uint32_t(1)); });
(void)({ const Value t185727 = sc_82569; ({ const Value t185728[] = {L3_82565, p_82597, at14_82575, Value(({ Value t185730 = ({ const Value t185729[] = {p_82597}; call(o_82573, undefined, t185729, uint32_t(1)); }); (num(t185730) - (num(get(Q2_82560, NM(84), SITE(121936))) * 3.2)); })), Value(0.4), Value(0.4), Value(0.4), G.WARM18_2680, Value((H6_82571 + 2.6)), Value(2.0)}; invoke(t185727, NM(882), SITE(121937), t185728, uint32_t(10)); }); });
}
}
} }
}
}
return undefined;
}
// here3 106928
bool f13782(Value s2_82872, double a2_82842, double b_82843) { 
return (less(s2_82872, Value(a2_82842), 3) && less(s2_82872, Value(b_82843), 0));
}
// leafy_ 107003
Value w13797(const Call& c) { (void)c;     Value c2_82947 = c[0]; 
return ({ const Value t186289 = ({ const Value t186287 = c2_82947; !truthy(t186287) ? t186287 : Value(({ Value t186286 = element(c2_82947, 1.0); less(t186286, Value((num(element(c2_82947, 0.0)) * 1.005)), 1); })); }); !truthy(t186289) ? t186289 : Value(({ Value t186288 = element(c2_82947, 1.0); less(t186288, Value((num(element(c2_82947, 2.0)) * 1.12)), 1); })); });
}
// colours 110652
Value w13971(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83555 = c[0]; Value z_83556 = c[1]; Value h4_83557 = c[2]; Value side7_83558 = c[3]; Value s0_83559 = c[4]; 
Value w_83560 = get(self, NM(4), SITE(123559)); const Value t187677 = listOf(({ const Value t187675 = w_83560; ({ const Value t187676[] = {X_83555}; invoke(t187675, NM(400), SITE(123560), t187676, uint32_t(1)); }); })); Value a2_83561 = element(t187677, 0.0); Value b_83562 = element(t187677, 1.0); Value t_83563 = element(t187677, 2.0); Value R3_83564 = ({ Value t187678 = get(get(self, NM(78), SITE(123561)), NM(372), SITE(123562)); element(t187678, (less(t_83563, Value(0.5), 0) ? a2_83561 : b_83562)); }); Value both_83565 = Value(function(w13972, "both", 1, {a2_83561, t_83563, b_83562, self}, 2));
Value c2_83566 = undefined;
if (truthy(get(self, NM(325), SITE(123563)))) {
{
Value A3_83575 = element(get(get(self, NM(78), SITE(123564)), NM(372), SITE(123565)), a2_83561); Value B12_83576 = element(get(get(self, NM(78), SITE(123566)), NM(372), SITE(123567)), b_83562); double d2_83577 = (0.95 + (0.1 * num(({ const Value t187679[] = {get(w_83560, NM(106), SITE(123568)), Value(22.0), Value(std::floor((num(X_83555) / 20.0))), Value(double(i32(num(z_83556)) | i32(0.0)))}; call(G.hash_224, undefined, t187679, uint32_t(4)); }))));
return made(SHAPE(2002), {({ const Value t187685 = ({ const Value t187680[] = {({ const Value t187681 = self; ({ const Value t187682[] = {get(A3_83575, NM(364), SITE(123569))}; invoke(t187681, NM(939), SITE(123570), t187682, uint32_t(1)); }); }), ({ const Value t187683 = self; ({ const Value t187684[] = {get(B12_83576, NM(364), SITE(123571))}; invoke(t187683, NM(939), SITE(123572), t187684, uint32_t(1)); }); }), t_83563}; call(G.mixc10_3572, undefined, t187680, uint32_t(3)); }); ({ const Value t187686[] = {Value(function(w13973, "", 1, {Value(d2_83577)}, 2))}; invoke(t187685, NM(16), SITE(123573), t187686, uint32_t(1)); }); }), ({ const Value t187687[] = {({ const Value t187690 = ({ const Value t187688 = self; ({ const Value t187689[] = {get(A3_83575, NM(339), SITE(123574))}; invoke(t187688, NM(939), SITE(123575), t187689, uint32_t(1)); }); }); truthy(t187690) ? t187690 : G.ROCK2_3577; }), ({ const Value t187693 = ({ const Value t187691 = self; ({ const Value t187692[] = {get(B12_83576, NM(339), SITE(123576))}; invoke(t187691, NM(939), SITE(123577), t187692, uint32_t(1)); }); }); truthy(t187693) ? t187693 : G.ROCK2_3577; }), t_83563}; call(G.mixc10_3572, undefined, t187687, uint32_t(3)); }), ({ Value t187694 = get(get(self, NM(78), SITE(123578)), NM(372), SITE(123579)); element(t187694, (less(t_83563, Value(0.5), 0) ? a2_83561 : b_83562)); })});
}
}
Value over21_83567 = ({ const Value t187695[] = {w_83560, X_83555}; call(G.over17_3258, undefined, t187695, uint32_t(2)); }); Value F6_83568 = ((((less(z_83556, Value(57.0), 1) && !truthy(get(R3_83564, NM(99), SITE(123580)))) && !truthy(get(R3_83564, NM(1569), SITE(123581)))) && !truthy(({ const Value t187696 = over21_83567; !truthy(t187696) ? t187696 : Value(less(z_83556, Value(280.0), 0)); }))) ? f3676(self, X_83555, z_83556, side7_83558) : null);
(void)(c2_83566 = (truthy(F6_83568) ? ({ const Value t187697[] = {({ const Value t187698 = self; ({ const Value t187699[] = {({ const Value t187700[] = {TX(629)}; call(both_83565, undefined, t187700, uint32_t(1)); })}; invoke(t187698, NM(350), SITE(123582), t187699, uint32_t(1)); }); }), get(F6_83568, NM(128), SITE(123583)), Value((truthy(get(F6_83568, NM(1663), SITE(123584))) ? 1.0 : 0.85))}; call(G.mixc10_3572, undefined, t187697, uint32_t(3)); }) : ({ const Value t187701 = self; ({ const Value t187702[] = {({ const Value t187703[] = {TX(629)}; call(both_83565, undefined, t187703, uint32_t(1)); })}; invoke(t187701, NM(350), SITE(123585), t187702, uint32_t(1)); }); })));
double d_83569 = (less(z_83556, Value(57.0), 0) ? (0.985 + (0.03 * num(({ const Value t187704[] = {get(w_83560, NM(106), SITE(123586)), Value(22.0), Value(std::floor((num(X_83555) / 20.0))), Value(double(i32(num(z_83556)) | i32(0.0)))}; call(G.hash_224, undefined, t187704, uint32_t(4)); })))) : (truthy(over21_83567) ? (0.97 + (0.06 * num(({ const Value t187705[] = {get(w_83560, NM(106), SITE(123587)), Value(22.0), Value(std::floor((num(X_83555) / 20.0))), Value(double(i32(num(z_83556)) | i32(0.0)))}; call(G.hash_224, undefined, t187705, uint32_t(4)); })))) : (0.94 + (0.12 * num(({ const Value t187706[] = {get(w_83560, NM(106), SITE(123588)), Value(22.0), Value(std::floor((num(X_83555) / 20.0))), Value(double(i32(num(z_83556)) | i32(0.0)))}; call(G.hash_224, undefined, t187706, uint32_t(4)); }))))));
Value far7_83570 = (truthy(get(R3_83564, NM(1347), SITE(123591))) ? ({ Arr* t187707 = array(2); t187707->push(z_83556); spread(t187707, (truthy(get(R3_83564, NM(1292), SITE(123590))) ? listed({Value(170.0), Value(260.0)}) : (truthy(get(R3_83564, NM(1378), SITE(123589))) ? listed({Value(700.0), Value(900.0)}) : listed({Value(2600.0), Value(3400.0)})))); const Value t187707r = call(G.ease_223, undefined, t187707->a, uint32_t(t187707->n)); keep(t187707); t187707r; }) : Value(0.0));
if (less(far7_83570, Value(0.0), 1)) {
(void)(c2_83566 = ({ const Value t187708[] = {c2_83566, ({ const Value t187709[] = {TX(631)}; call(both_83565, undefined, t187709, uint32_t(1)); }), far7_83570}; call(G.mixc10_3572, undefined, t187708, uint32_t(3)); }));
}
(void)(c2_83566 = listed({Value((num(element(c2_83566, 0.0)) * d_83569)), Value((num(element(c2_83566, 1.0)) * d_83569)), Value((num(element(c2_83566, 2.0)) * d_83569))}));
Value rock3_83571 = ({ const Value t187710[] = {TX(1761)}; call(both_83565, undefined, t187710, uint32_t(1)); });
return made(SHAPE(2003), {c2_83566, rock3_83571, R3_83564, over21_83567, ({ Value t187712; t187712 = ({ const Value t187713 = F6_83568; if (t187713.none()) goto L187711; get(t187713, NM(488), SITE(123592)); }); L187711: t187712; }), ({ Value t187715; t187715 = ({ const Value t187716 = F6_83568; if (t187716.none()) goto L187714; get(t187716, NM(611), SITE(123593)); }); L187714: t187715; }), ({ Value t187718; t187718 = ({ const Value t187719 = F6_83568; if (t187719.none()) goto L187717; get(t187719, NM(626), SITE(123594)); }); L187717: t187718; }), ({ Value t187721; t187721 = ({ const Value t187722 = F6_83568; if (t187722.none()) goto L187720; get(t187722, NM(764), SITE(123595)); }); L187720: t187721; })});
}
// G16 110805
Value f14003(Value q3_83756, Value up6_83745, Value LG_83646, Box* i_83722, Value lp_83746, Value at14_83649, double o_83747, Value oy_83629) { 
Value p_83757 = (equal(q3_83756, up6_83745) ? (truthy(get(element(LG_83646, i_83722->v), NM(1780), SITE(124146))) ? element(LG_83646, i_83722->v) : element(LG_83646, add(i_83722->v, Value(1.0)))) : lp_83746);
return f13994(p_83757, Value(o_83747), Value((num(get(p_83757, NM(200), SITE(124147))) - 0.6)), oy_83629);
}
// function 110922
Value w14030(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value X2_83841 = c[0]; 
return ({ const Value t188320 = self; ({ const Value t188321[] = {({ const Value t188322[] = {get(({ const Value t188323 = self; ({ const Value t188324[] = {X2_83841, Value(55.0), Value(0.0), Value((-1.0))}; invoke(t188323, NM(1705), SITE(124201), t188324, uint32_t(4)); }); }), NM(128), SITE(124202)), listed({Value(112.0), Value(106.0), Value(90.0)}), Value(0.45)}; call(G.mixc10_3572, undefined, t188322, uint32_t(3)); }), Value(0.9)}; invoke(t188320, NM(281), SITE(124203), t188321, uint32_t(2)); }); });
}
// vanface 114735
Value w14377(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85628 = c[0]; Value t192297 = c[1]; if (t192297.undef()) t192297 = Value(88.0); Value W8_85629 = t192297; 
(void)({ Value t192299 = ({ const Value t192298[] = {listed({Value((num(W8_85629) - 32.0)), Value(76.0), Value(3.0)}), listed({Value((num(W8_85629) - 2.0)), Value(80.0), Value(6.0)}), listed({add(W8_85629, Value(2.0)), Value(104.0), Value(10.0)}), listed({Value((num(W8_85629) - 14.0)), Value(98.0), Value(6.0)}), listed({Value((num(W8_85629) - 34.0)), Value(92.0), Value(4.0)})}; call(G.pp_3624, undefined, t192298, uint32_t(5)); }); double t192300 = (num(W8_85629) - 18.0); f4563(P14_85628, t192299, Value(76.0), Value(104.0), Value(t192300), Value(87.0), 6.4, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t192301 = P14_85628; ({ const Value t192302[] = {TX(1857), ({ const Value t192303[] = {listed({Value((num(W8_85629) - 3.0)), Value(82.0), Value(3.0)}), listed({add(W8_85629, Value(6.0)), Value(86.0), Value(3.0)}), listed({add(W8_85629, Value(4.0)), Value(104.0), Value(5.0)}), listed({W8_85629, Value(100.0), Value(3.0)})}; call(G.pp_3624, undefined, t192303, uint32_t(4)); })}; invoke(t192301, NM(257), SITE(127671), t192302, uint32_t(2)); }); });
return undefined;
}
// back 115259
Value w14411(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85714 = c[0]; 
Value g_85715 = ({ const Value t192961[] = {Value(224.0), Value(104.0), Value(322.0), Value(98.0), Value(16.0), Value(0.0), Value(3.0)}; call(G.pan2_3627, undefined, t192961, uint32_t(7)); });
(void)({ const Value t192962[] = {P14_85714, g_85715, Value(224.0), Value(326.0), Value(3.0)}; call(G.one6_3668, undefined, t192962, uint32_t(5)); });
(void)({ const Value t192963[] = {P14_85714, g_85715, Value(function(w14412, "", 0, {P14_85714}, 2))}; call(G.inside9_3632, undefined, t192963, uint32_t(3)); });
(void)({ const Value t192964 = P14_85714; ({ const Value t192965[] = {({ const Value t192966[] = {Value(72.0), Value(102.0), Value(200.0), Value(106.0), Value(8.0)}; call(G.pan2_3627, undefined, t192966, uint32_t(5)); }), Value(0.8), TX(2505), Value(0.7)}; invoke(t192964, NM(183), SITE(127849), t192965, uint32_t(4)); }); });
(void)({ const Value t192967[] = {P14_85714, Value((-92.0)), Value(92.0), Value(74.0), Value(98.0), Value(5.0)}; call(G.vents2_3688, undefined, t192967, uint32_t(6)); });
(void)({ const Value t192968[] = {P14_85714, Value((-96.0)), Value((-66.0)), Value(112.0), Value(160.0), Value(9.0)}; call(G.vents2_3688, undefined, t192968, uint32_t(6)); });
(void)({ const Value t192969 = P14_85714; ({ const Value t192970[] = {TX(8918), Value(0.5), TX(2505), Value(0.4)}; invoke(t192969, NM(183), SITE(127850), t192970, uint32_t(4)); }); });
(void)({ const Value t192971 = P14_85714; ({ const Value t192972[] = {({ const Value t192973[] = {Value(134.0), Value(34.0), Value(152.0), Value(36.0), Value(3.0)}; call(G.pan2_3627, undefined, t192973, uint32_t(5)); }), TX(1416), Value(0.7)}; invoke(t192971, NM(181), SITE(127851), t192972, uint32_t(3)); }); });
(void)({ const Value t192974[] = {P14_85714, Value(143.0), TX(1830)}; call(G.plate4_6671, undefined, t192974, uint32_t(3)); });
(void)({ const Value t192975[] = {P14_85714, listed({listed({Value(106.0), Value(88.0)}), listed({Value(123.0), Value(88.0)}), listed({Value(122.0), Value(164.0)}), listed({Value(108.0), Value(164.0)})}), TX(8919), Value(true), Value(4.0), TX(2510)}; call(G.lam_6667, undefined, t192975, uint32_t(6)); });
(void)({ const Value t192976[] = {P14_85714, Value(44.0), Value(72.0), TX(1446), Value(126.0), Value(112.0), Value(1.0)}; call(G.bump2_6670, undefined, t192976, uint32_t(7)); });
(void)({ const Value t192977 = P14_85714; ({ const Value t192978[] = {({ const Value t192979[] = {Value(74.0), Value(56.0), Value(96.0), Value(61.0), Value(1.4)}; call(G.bx_3625, undefined, t192979, uint32_t(5)); }), TX(8813)}; invoke(t192977, NM(96), SITE(127852), t192978, uint32_t(2)); }); });
(void)({ const Value t192980 = P14_85714; ({ const Value t192981[] = {TX(1421), ({ const Value t192982[] = {Value((-18.0)), Value(337.0), Value(18.0), Value(341.0), Value(1.4)}; call(G.bx_3625, undefined, t192982, uint32_t(5)); })}; invoke(t192980, NM(257), SITE(127853), t192981, uint32_t(2)); }); });
(void)({ const Value t192983 = P14_85714; ({ const Value t192984[] = {({ const Value t192985[] = {Value(102.0), Value(336.0), Value(110.0), Value(340.0), Value(1.4)}; call(G.bx_3625, undefined, t192985, uint32_t(5)); }), TX(45)}; invoke(t192983, NM(96), SITE(127854), t192984, uint32_t(2)); }); });
(void)({ const Value t192986[] = {P14_85714, Value((-84.0)), Value(42.0), Value(5.0)}; call(G.pipe2_3640, undefined, t192986, uint32_t(4)); });
(void)({ const Value t192987 = P14_85714; ({ const Value t192988[] = {({ const Value t192989[] = {Value(40.0), Value(58.0), Value(1.4)}; call(G.ov_3626, undefined, t192989, uint32_t(3)); }), TX(1424), Value(0.6)}; invoke(t192987, NM(96), SITE(127855), t192988, uint32_t(3)); }); });
return undefined;
}
// face 115809
Value w14459(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85805 = c[0]; 
(void)({ const Value t193623 = P14_85805; ({ const Value t193624[] = {({ const Value t193625[] = {Value((-122.0)), Value(94.0), Value(122.0), Value(104.0)}; call(G.bx_3625, undefined, t193625, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t193623, NM(181), SITE(128033), t193624, uint32_t(3)); }); });
return undefined;
}
// back 116166
Value w14486(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85866 = c[0]; 
(void)f4586(P14_85866, 121.0, 122.0, 392.0, made(SHAPE(2056), {listed({Value(30.0), Value(74.0)})}));
(void)({ const Value t193933[] = {P14_85866, Value(124.4), Value(124.0), Value(398.0)}; call(G.tape_3703, undefined, t193933, uint32_t(4)); });
(void)f4587(P14_85866, 118.0, undefined);
(void)({ const Value t193934[] = {P14_85866, Value(128.0)}; call(G.sheets_3702, undefined, t193934, uint32_t(2)); });
(void)({ const Value t193935[] = {P14_85866, Value(118.0), Value(393.4)}; call(G.tops_3704, undefined, t193935, uint32_t(3)); });
return undefined;
}
// vanback 117132
Value w14561(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86047 = c[0]; 
(void)({ const Value t194829 = P14_86047; ({ const Value t194830[] = {({ const Value t194831[] = {Value((-114.0)), Value(100.0), Value(114.0), Value(107.0)}; call(G.bx_3625, undefined, t194831, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t194829, NM(181), SITE(128392), t194830, uint32_t(3)); }); });
(void)({ const Value t194832 = P14_86047; ({ const Value t194833[] = {({ const Value t194834[] = {Value((-114.0)), Value(95.0), Value(114.0), Value(97.0)}; call(G.bx_3625, undefined, t194834, uint32_t(4)); }), TX(2562), Value(0.6)}; invoke(t194832, NM(181), SITE(128393), t194833, uint32_t(3)); }); });
(void)({ const Value t194835[] = {P14_86047, ({ const Value t194836[] = {Value(146.0), Value(78.0), Value(212.0), Value(74.0), Value(12.0), Value(0.0), Value(1.4)}; call(G.pan2_3627, undefined, t194836, uint32_t(7)); }), Value(146.0), Value(212.0), Value(2.4)}; call(G.one6_3668, undefined, t194835, uint32_t(5)); });
(void)({ const Value t194837[] = {P14_86047, ({ const Value t194838[] = {Value(146.0), Value(78.0), Value(212.0), Value(74.0), Value(12.0)}; call(G.pan2_3627, undefined, t194838, uint32_t(5)); }), Value(function(w14562, "", 0, {P14_86047}, 2))}; call(G.inside9_3632, undefined, t194837, uint32_t(3)); });
(void)({ const Value t194839 = P14_86047; ({ const Value t194840[] = {({ const Value t194841[] = {Value((-88.0)), Value(126.0), Value(88.0), Value(232.0), Value(14.0)}; call(G.bx_3625, undefined, t194841, uint32_t(5)); }), Value(0.7), TX(2505), Value(0.5)}; invoke(t194839, NM(183), SITE(128394), t194840, uint32_t(4)); }); });
Value d_86048 = ({ const Value t194842[] = {Value(48.0), Value(104.0), Value(78.0), Value(112.0), Value(7.0)}; call(G.pan2_3627, undefined, t194842, uint32_t(5)); });
(void)({ const Value t194843 = P14_86047; ({ const Value t194844[] = {d_86048, TX(1416), Value(0.5)}; invoke(t194843, NM(181), SITE(128395), t194844, uint32_t(3)); }); });
(void)({ const Value t194845 = P14_86047; ({ const Value t194846[] = {d_86048, Value(48.0), Value(78.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t194845, NM(236), SITE(128396), t194846, uint32_t(4)); }); });
(void)({ const Value t194847 = P14_86047; ({ const Value t194848[] = {d_86048, Value(0.5), TX(2505), Value(0.6)}; invoke(t194847, NM(183), SITE(128397), t194848, uint32_t(4)); }); });
(void)({ const Value t194849[] = {P14_86047, listed({listed({Value(82.0), Value(60.0)}), listed({Value(109.0), Value(60.0)}), listed({Value(110.0), Value(74.0)}), listed({Value(82.0), Value(74.0)})}), TX(8960), Value(false), Value(2.4)}; call(G.lam_6667, undefined, t194849, uint32_t(5)); });
(void)({ const Value t194850 = P14_86047; ({ const Value t194851[] = {({ const Value t194852[] = {listed({Value(64.0), Value(60.0), Value(1.0)}), listed({Value(76.0), Value(60.0), Value(1.0)}), listed({Value(70.0), Value(71.0), Value(1.0)})}; call(G.pp_3624, undefined, t194852, uint32_t(3)); }), TX(45)}; invoke(t194850, NM(96), SITE(128398), t194851, uint32_t(2)); }); });
(void)({ const Value t194853[] = {P14_86047, Value(67.0)}; call(G.plate4_6671, undefined, t194853, uint32_t(2)); });
(void)({ const Value t194854 = P14_86047; ({ const Value t194855[] = {TX(1421), ({ const Value t194856[] = {Value((-14.0)), Value(236.0), Value(14.0), Value(239.0), Value(1.0)}; call(G.bx_3625, undefined, t194856, uint32_t(5)); })}; invoke(t194854, NM(257), SITE(128399), t194855, uint32_t(2)); }); });
(void)({ const Value t194857[] = {P14_86047, Value(98.0), Value(238.0)}; call(G.tops_3704, undefined, t194857, uint32_t(3)); });
(void)({ const Value t194858 = P14_86047; ({ const Value t194859[] = {TX(9021), Value(3.0), TX(1575), Value(1.0)}; invoke(t194858, NM(1804), SITE(128400), t194859, uint32_t(4)); }); });
(void)({ const Value t194860 = P14_86047; ({ const Value t194861[] = {TX(9022), Value(0.7), TX(1424), Value(0.5)}; invoke(t194860, NM(1804), SITE(128401), t194861, uint32_t(4)); }); });
return undefined;
}
// mirrorglass 117598
Value w14597(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86161 = c[0]; Value x_86162 = c[1]; Value y_86163 = c[2]; 
return ({ const Value t195420 = P14_86161; ({ const Value t195421[] = {({ const Value t195422[] = {x_86162, y_86163, Value(5.0), Value(3.2)}; call(G.ov_3626, undefined, t195422, uint32_t(4)); }), listed({Value(150.0), Value(164.0), Value(172.0)})}; invoke(t195420, NM(96), SITE(128588), t195421, uint32_t(2)); }); });
}
// n2 118895
Value w14694(const Call& c) { (void)c;     Value v_86384 = c[0]; 
return Value((Jround((num(v_86384) * 100.0)) / 100.0));
}
// function 121178
Value w14802(const Call& c) { (void)c;   const Value a2_87067 = c.fn->held_()[0]; const Value n3_87074 = c.fn->held_()[1];  Value p_87080 = c[0]; Value i_87081 = c[1]; 
Value q2_87082 = element(a2_87067, Jmax(0.0, (num(i_87081) - 1.0))); Value v_87083 = element(a2_87067, ({ double t201618 = (num(n3_87074) - 1.0); Jmin(t201618, num(add(i_87081, Value(1.0)))); })); double l_87084 = ({ const double t201622 = ({ double t201621 = ({ Value t201619 = element(v_87083, 0.0); (num(t201619) - num(element(q2_87082, 0.0))); }); Jhypot(t201621, ({ Value t201620 = element(v_87083, 1.0); (num(t201620) - num(element(q2_87082, 1.0))); })); }); truthy(t201622) ? t201622 : 1.0; });
return listed({Value((({ Value t201623 = element(v_87083, 0.0); (num(t201623) - num(element(q2_87082, 0.0))); }) / l_87084)), Value((({ Value t201624 = element(v_87083, 1.0); (num(t201624) - num(element(q2_87082, 1.0))); }) / l_87084))});
}
// bonnet 122275
Value w14840(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87292 = c[0]; 
Value b_87293 = ({ const Value t203920[] = {TX(10527)}; call(G.shut_3781, undefined, t203920, uint32_t(1)); });
(void)({ const Value t203921 = P14_87292; ({ const Value t203922[] = {b_87293, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t203921, NM(236), SITE(131455), t203922, uint32_t(4)); }); });
(void)({ const Value t203923 = P14_87292; ({ const Value t203924[] = {({ const Value t203925[] = {TX(10528)}; call(G.run4_3782, undefined, t203925, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t203923, NM(183), SITE(131456), t203924, uint32_t(4)); }); });
(void)({ const Value t203926 = P14_87292; ({ const Value t203927[] = {({ const Value t203928[] = {TX(10529)}; call(G.run4_3782, undefined, t203928, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t203926, NM(183), SITE(131457), t203927, uint32_t(4)); }); });
(void)({ const Value t203929 = P14_87292; ({ const Value t203930[] = {({ const Value t203931[] = {TX(10530)}; call(G.run4_3782, undefined, t203931, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.4)}; invoke(t203929, NM(183), SITE(131458), t203930, uint32_t(4)); }); });
(void)({ const Value t203932 = P14_87292; ({ const Value t203933[] = {({ const Value t203934[] = {TX(10531)}; call(G.run4_3782, undefined, t203934, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.4)}; invoke(t203932, NM(183), SITE(131459), t203933, uint32_t(4)); }); });
return undefined;
}
// mir 125072
Value w14965(const Call& c) { (void)c;     Value d_87953 = c[0]; 
return ({ const Value t208926 = d_87953; ({ const Value t208927[] = {regex(TX(4556), "g"), Value(function(w14966, "", 3, {}, 2))}; invoke(t208926, NM(1536), SITE(133306), t208927, uint32_t(2)); }); });
}
// rear 125406
Value w14986(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88052 = c[0]; 
(void)({ const Value t209504 = P14_88052; ({ const Value t209505[] = {Value(74.4), Value(32.7), Value(24.6)}; invoke(t209504, NM(539), SITE(133521), t209505, uint32_t(3)); }); });
(void)({ const Value t209506[] = {P14_88052, ({ const Value t209507[] = {G.S25_3882}; call(G.hull5_3862, undefined, t209507, uint32_t(1)); }), Value(89.0), Value(136.0), made(SHAPE(2078), {Value(0.3)})}; call(G.shell3_3866, undefined, t209506, uint32_t(5)); });
(void)({ const Value t209508[] = {P14_88052, ({ const Value t209509[] = {listed({listed({Value(0.0), Value(98.4)}), listed({Value(60.0), Value(98.4), Value(1.0)}), listed({Value(61.6), Value(100.4), Value(1.0)}), listed({Value(55.4), Value(112.0)}), listed({Value(49.0), Value(123.4)}), listed({Value(44.0), Value(128.6)}), listed({Value(38.0), Value(130.4)}), listed({Value(0.0), Value(132.0)})})}; call(G.hull5_3862, undefined, t209509, uint32_t(1)); }), ({ const Value t209510[] = {listed({listed({Value(0.0), Value(99.0)}), listed({Value(58.4), Value(99.0), Value(1.0)}), listed({Value(52.6), Value(111.0)}), listed({Value(46.6), Value(122.0)}), listed({Value(42.0), Value(126.6)}), listed({Value(36.0), Value(128.2)}), listed({Value(0.0), Value(129.8)})})}; call(G.hull5_3862, undefined, t209510, uint32_t(1)); }), Value(99.0), Value(130.0), listed({listed({Value(18.0), Value(98.0), Value(22.0), Value(15.0)})})}; call(G.pane7_3867, undefined, t209508, uint32_t(6)); });
(void)({ const Value t209511 = P14_88052; ({ const Value t209512[] = {TX(11629), TX(1424)}; invoke(t209511, NM(181), SITE(133522), t209512, uint32_t(2)); }); });
(void)({ const Value t209513 = P14_88052; ({ const Value t209514[] = {TX(11630), Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.7)}; invoke(t209513, NM(183), SITE(133523), t209514, uint32_t(4)); }); });
Value lidd_88053 = ({ const Value t209515[] = {listed({listed({Value(0.0), Value(68.6)}), listed({Value(38.4), Value(68.6), Value(1.0)}), listed({Value(40.0), Value(80.0)}), listed({Value(41.8), Value(85.4)}), listed({Value(46.0), Value(89.4)}), listed({Value(56.0), Value(94.0)}), listed({Value(58.6), Value(97.4), Value(1.0)}), listed({Value(30.0), Value(98.4)}), listed({Value(0.0), Value(98.8)})})}; call(G.hull5_3862, undefined, t209515, uint32_t(1)); });
(void)({ const Value t209516 = P14_88052; ({ const Value t209517[] = {({ const Value t209518[] = {listed({listed({Value(0.0), Value(86.4)}), listed({Value(42.6), Value(86.6), Value(1.0)}), listed({Value(46.0), Value(89.4)}), listed({Value(56.0), Value(94.0)}), listed({Value(58.6), Value(97.4), Value(1.0)}), listed({Value(0.0), Value(98.8)})})}; call(G.hull5_3862, undefined, t209518, uint32_t(1)); }), Value(86.0), Value(99.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(0.6), TX(1355), Value(0.55)}), listed({Value(1.0), TX(1355), Value(0.2)})})}; invoke(t209516, NM(236), SITE(133524), t209517, uint32_t(4)); }); });
(void)({ const Value t209519 = P14_88052; ({ const Value t209520[] = {TX(11631), Value(79.0), Value(86.4), listed({listed({Value(0.0), TX(1416), Value(0.0)}), listed({Value(1.0), TX(1416), Value(0.55)})})}; invoke(t209519, NM(236), SITE(133525), t209520, uint32_t(4)); }); });
(void)({ const Value t209521 = P14_88052; ({ const Value t209522[] = {TX(11632), Value(0.4), TX(2505), Value(0.4)}; invoke(t209521, NM(183), SITE(133526), t209522, uint32_t(4)); }); });
(void)({ const Value t209523 = P14_88052; ({ const Value t209524[] = {TX(1421), ({ const Value t209525[] = {Value((-8.6)), Value(93.0), Value(17.2), Value(2.6), Value(0.5)}; call(G.rr_3864, undefined, t209525, uint32_t(5)); }), listed({Value(128.0), Value(20.0), Value(20.0)})}; invoke(t209523, NM(257), SITE(133527), t209524, uint32_t(3)); }); });
(void)({ const Value t209526 = P14_88052; ({ const Value t209527[] = {lidd_88053, Value(0.55), TX(2505), Value(0.85)}; invoke(t209526, NM(183), SITE(133528), t209527, uint32_t(4)); }); });
(void)({ const Value t209528 = P14_88052; ({ const Value t209529[] = {TX(11633), Value(0.55), TX(2505), Value(0.8)}; invoke(t209528, NM(1804), SITE(133529), t209529, uint32_t(4)); }); });
(void)({ const Value t209530 = P14_88052; ({ const Value t209531[] = {({ const Value t209532[] = {Value(29.0), Value(81.6), Value(1.9)}; call(G.el_3865, undefined, t209532, uint32_t(3)); }), TX(1424)}; invoke(t209530, NM(181), SITE(133530), t209531, uint32_t(2)); }); });
(void)({ const Value t209533 = P14_88052; ({ const Value t209534[] = {({ const Value t209535[] = {Value(29.0), Value(81.6), Value(1.4)}; call(G.el_3865, undefined, t209535, uint32_t(3)); }), TX(1423)}; invoke(t209533, NM(181), SITE(133531), t209534, uint32_t(2)); }); });
(void)({ const Value t209536 = P14_88052; ({ const Value t209537[] = {({ const Value t209538[] = {Value(72.0), Value(81.4), Value(11.0)}; call(G.el_3865, undefined, t209538, uint32_t(3)); }), TX(1424)}; invoke(t209536, NM(96), SITE(133532), t209537, uint32_t(2)); }); });
(void)({ const Value t209539 = P14_88052; ({ const Value t209540[] = {TX(46), ({ const Value t209541[] = {Value(72.0), Value(81.4), Value(10.3)}; call(G.el_3865, undefined, t209541, uint32_t(3)); }), listed({Value(160.0), Value(26.0), Value(24.0)})}; invoke(t209539, NM(257), SITE(133533), t209540, uint32_t(3)); }); });
(void)({ const Value t209542 = P14_88052; ({ const Value t209543[] = {({ const Value t209544[] = {Value(51.0), Value(78.8), Value(8.7)}; call(G.el_3865, undefined, t209544, uint32_t(3)); }), TX(1424)}; invoke(t209542, NM(96), SITE(133534), t209543, uint32_t(2)); }); });
(void)({ const Value t209545 = P14_88052; ({ const Value t209546[] = {TX(160), ({ const Value t209547[] = {Value(51.0), Value(78.8), Value(8.1)}; call(G.el_3865, undefined, t209547, uint32_t(3)); }), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t209545, NM(257), SITE(133535), t209546, uint32_t(3)); }); });
if (!truthy(({ const Value t209548[] = {P14_88052, TX(160)}; call(G.on2_3868, undefined, t209548, uint32_t(2)); }))) {
{
(void)({ const Value t209549 = P14_88052; ({ const Value t209550[] = {({ const Value t209551[] = {Value(72.0), Value(81.4), Value(10.3)}; call(G.el_3865, undefined, t209551, uint32_t(3)); }), Value(71.0), Value(92.0), listed({listed({Value(0.0), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.5)}), listed({Value(0.6), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t209549, NM(1805), SITE(133536), t209550, uint32_t(4)); }); });
(void)({ const Value t209552 = P14_88052; ({ const Value t209553[] = {({ const Value t209554[] = {Value(72.0), Value(81.4), Value(5.4)}; call(G.el_3865, undefined, t209554, uint32_t(3)); }), listed({Value(112.0), Value(16.0), Value(16.0)})}; invoke(t209552, NM(96), SITE(133537), t209553, uint32_t(2)); }); });
(void)({ const Value t209555 = P14_88052; ({ const Value t209556[] = {({ const Value t209557[] = {Value(72.0), Value(81.4), Value(7.8)}; call(G.el_3865, undefined, t209557, uint32_t(3)); }), Value(0.4), listed({Value(96.0), Value(12.0), Value(12.0)}), Value(0.6)}; invoke(t209555, NM(1804), SITE(133538), t209556, uint32_t(4)); }); });
(void)({ const Value t209558 = P14_88052; ({ const Value t209559[] = {({ const Value t209560[] = {Value(51.0), Value(78.8), Value(8.1)}; call(G.el_3865, undefined, t209560, uint32_t(3)); }), Value(70.0), Value(87.0), listed({listed({Value(0.0), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.45)}), listed({Value(0.6), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t209558, NM(1805), SITE(133539), t209559, uint32_t(4)); }); });
}
}
(void)({ const Value t209561 = P14_88052; ({ const Value t209562[] = {({ const Value t209563[] = {Value(51.0), Value(78.8), Value(4.9)}; call(G.el_3865, undefined, t209563, uint32_t(3)); }), listed({Value(96.0), Value(12.0), Value(12.0)})}; invoke(t209561, NM(96), SITE(133540), t209562, uint32_t(2)); }); });
(void)({ const Value t209564 = P14_88052; ({ const Value t209565[] = {TX(1857), ({ const Value t209566[] = {Value(51.0), Value(78.8), Value(4.4)}; call(G.el_3865, undefined, t209566, uint32_t(3)); })}; invoke(t209564, NM(257), SITE(133541), t209565, uint32_t(2)); }); });
(void)({ const Value t209567 = P14_88052; ({ const Value t209568[] = {TX(11634), TX(1575), Value(0.35)}; invoke(t209567, NM(96), SITE(133542), t209568, uint32_t(3)); }); });
(void)({ const Value t209569 = P14_88052; ({ const Value t209570[] = {TX(11635), TX(1575), Value(0.3)}; invoke(t209569, NM(96), SITE(133543), t209570, uint32_t(3)); }); });
(void)({ const Value t209571 = P14_88052; ({ const Value t209572[] = {({ const Value t209573[] = {listed({listed({Value(0.0), Value(57.0)}), listed({Value(88.8), Value(57.0), Value(1.0)}), listed({Value(88.4), Value(65.8), Value(1.0)}), listed({Value(42.0), Value(65.4)}), listed({Value(38.4), Value(67.8), Value(1.0)}), listed({Value(0.0), Value(67.8)})})}; call(G.hull5_3862, undefined, t209573, uint32_t(1)); }), Value(57.0), Value(68.0), listed({listed({Value(0.0), TX(1355), Value(0.5)}), listed({Value(0.3), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t209571, NM(236), SITE(133544), t209572, uint32_t(4)); }); });
(void)({ const Value t209574 = P14_88052; ({ const Value t209575[] = {({ const Value t209576[] = {listed({listed({Value(0.0), Value(48.0)}), listed({Value(89.0), Value(48.0), Value(1.0)}), listed({Value(89.0), Value(57.4), Value(1.0)}), listed({Value(0.0), Value(57.4)})})}; call(G.hull5_3862, undefined, t209576, uint32_t(1)); }), Value(48.0), Value(57.4), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.85), TX(1355), Value(0.35)}), listed({Value(1.0), TX(1416), Value(0.5)})})}; invoke(t209574, NM(236), SITE(133545), t209575, uint32_t(4)); }); });
(void)({ const Value t209577 = P14_88052; ({ const Value t209578[] = {TX(11636), Value(0.4), TX(2505), Value(0.45)}; invoke(t209577, NM(183), SITE(133546), t209578, uint32_t(4)); }); });
(void)({ const Value t209579 = P14_88052; ({ const Value t209580[] = {TX(11637), TX(1424)}; invoke(t209579, NM(181), SITE(133547), t209580, uint32_t(2)); }); });
(void)({ const Value t209581[] = {P14_88052, TX(2524), ({ const Value t209582[] = {Value((-36.8)), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_3864, undefined, t209582, uint32_t(5)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; call(G.one7_3871, undefined, t209581, uint32_t(4)); });
(void)({ const Value t209583 = P14_88052; ({ const Value t209584[] = {({ const Value t209585[] = {Value(21.0), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_3864, undefined, t209585, uint32_t(5)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t209583, NM(181), SITE(133548), t209584, uint32_t(2)); }); });
(void)({ const Value t209586 = P14_88052; ({ const Value t209587[] = {({ const Value t209588[] = {Value(21.0), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_3864, undefined, t209588, uint32_t(5)); }), Value(0.35), TX(1424), Value(0.55)}; invoke(t209586, NM(183), SITE(133549), t209587, uint32_t(4)); }); });
{ double x_88055 = 23.0;
for (; (x_88055 < 36.0); (void)(x_88055 = (x_88055 + 1.9))) {
(void)({ const Value t209590 = P14_88052; ({ const Value t209591[] = {glue({TX(1643), Value(x_88055), TX(11638), Value(x_88055), TX(11639)}), Value(0.2), TX(1424), Value(0.3)}; invoke(t209590, NM(1804), SITE(133550), t209591, uint32_t(4)); }); });
} }
for (Walk t209592(listed({Value(44.7), Value(46.4), Value(48.1)})); t209592.next();) { Value y_88056 = t209592.now();
(void)({ const Value t209593 = P14_88052; ({ const Value t209594[] = {glue({TX(11640), y_88056, TX(11641), y_88056}), Value(0.2), TX(1424), Value(0.3)}; invoke(t209593, NM(1804), SITE(133551), t209594, uint32_t(4)); }); });
}
(void)({ const Value t209595 = P14_88052; ({ const Value t209596[] = {Value(0.0), Value(41.4), Value(33.0), Value(16.4)}; invoke(t209595, NM(573), SITE(133552), t209596, uint32_t(4)); }); });
Value du_88054 = TX(11642);
(void)({ const Value t209597 = P14_88052; ({ const Value t209598[] = {TX(11643), TX(1424)}; invoke(t209597, NM(181), SITE(133553), t209598, uint32_t(2)); }); });
(void)({ const Value t209599 = P14_88052; ({ const Value t209600[] = {du_88054, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t209599, NM(181), SITE(133554), t209600, uint32_t(2)); }); });
(void)({ const Value t209601 = P14_88052; ({ const Value t209602[] = {du_88054, Value(20.0), Value(35.6), listed({listed({Value(0.0), TX(1424), Value(0.9)}), listed({Value(0.35), TX(1424), Value(0.2)}), listed({Value(0.8), listed({Value(74.0), Value(80.0), Value(85.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)})})}; invoke(t209601, NM(236), SITE(133555), t209602, uint32_t(4)); }); });
(void)({ const Value t209603 = P14_88052; ({ const Value t209604[] = {TX(11644), TX(1424)}; invoke(t209603, NM(181), SITE(133556), t209604, uint32_t(2)); }); });
(void)({ const Value t209605 = P14_88052; ({ const Value t209606[] = {TX(11645), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t209605, NM(96), SITE(133557), t209606, uint32_t(2)); }); });
(void)({ const Value t209607 = P14_88052; ({ const Value t209608[] = {TX(11646), Value(0.4), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.7)}; invoke(t209607, NM(1804), SITE(133558), t209608, uint32_t(4)); }); });
(void)({ const Value t209609 = P14_88052; ({ const Value t209610[] = {TX(11647), listed({Value(48.0), Value(52.0), Value(56.0)})}; invoke(t209609, NM(181), SITE(133559), t209610, uint32_t(2)); }); });
(void)({ const Value t209611 = P14_88052; ({ const Value t209612[] = {TX(11648), TX(1446)}; invoke(t209611, NM(96), SITE(133560), t209612, uint32_t(2)); }); });
(void)({ const Value t209613 = P14_88052; ({ const Value t209614[] = {TX(11648), Value(14.0), Value(23.4), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.6), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t209613, NM(1805), SITE(133561), t209614, uint32_t(4)); }); });
(void)({ const Value t209615 = P14_88052; ({ const Value t209616[] = {TX(11649), Value(0.5), TX(2505), Value(0.8)}; invoke(t209615, NM(1804), SITE(133562), t209616, uint32_t(4)); }); });
(void)({ const Value t209617 = P14_88052; ({ const Value t209618[] = {TX(11650), TX(1424)}; invoke(t209617, NM(181), SITE(133563), t209618, uint32_t(2)); }); });
for (Walk t209619(listed({Value((-48.0)), Value((-38.4))})); t209619.next();) { Value x_88057 = t209619.now();
{
(void)({ const Value t209620 = P14_88052; ({ const Value t209621[] = {x_88057, Value(26.6), Value(4.6), Value(4.6), Value(false)}; invoke(t209620, NM(743), SITE(133564), t209621, uint32_t(5)); }); });
(void)({ const Value t209622 = P14_88052; ({ const Value t209623[] = {({ const Value t209624[] = {x_88057, Value(26.6), Value(4.2), Value(4.2)}; call(G.el_3865, undefined, t209624, uint32_t(4)); }), Value(0.6), TX(1423), Value(0.7)}; invoke(t209622, NM(183), SITE(133565), t209623, uint32_t(4)); }); });
}
}
if (!truthy(get(get(P14_88052, NM(112), SITE(133566)), NM(978), SITE(133567)))) {
{
(void)({ const Value t209625 = P14_88052; ({ const Value t209626[] = {TX(11651), TX(1446)}; invoke(t209625, NM(96), SITE(133568), t209626, uint32_t(2)); }); });
(void)({ const Value t209627 = P14_88052; ({ const Value t209628[] = {TX(11651), Value(97.0), Value(113.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(0.8), TX(1766), Value(0.4)}), listed({Value(1.0), TX(1766), Value(0.8)})})}; invoke(t209627, NM(1805), SITE(133569), t209628, uint32_t(4)); }); });
(void)({ const Value t209629 = P14_88052; ({ const Value t209630[] = {TX(11652), Value(0.4), TX(2505), Value(0.7)}; invoke(t209629, NM(1804), SITE(133570), t209630, uint32_t(4)); }); });
(void)({ const Value t209631 = P14_88052; ({ const Value t209632[] = {TX(11653), TX(1416)}; invoke(t209631, NM(181), SITE(133571), t209632, uint32_t(2)); }); });
(void)({ const Value t209633 = P14_88052; ({ const Value t209634[] = {TX(11654), Value(113.0), Value(118.0), listed({listed({Value(0.0), TX(1766), Value(0.85)}), listed({Value(0.45), TX(1446), Value(0.8)}), listed({Value(1.0), TX(1416), Value(0.7)})})}; invoke(t209633, NM(236), SITE(133572), t209634, uint32_t(4)); }); });
(void)({ const Value t209635 = P14_88052; ({ const Value t209636[] = {TX(11655), Value(117.6), Value(121.0), listed({listed({Value(0.0), listed({Value(30.0), Value(34.0), Value(37.0)})}), listed({Value(1.0), listed({Value(86.0), Value(92.0), Value(97.0)})})})}; invoke(t209635, NM(236), SITE(133573), t209636, uint32_t(4)); }); });
(void)({ const Value t209637 = P14_88052; ({ const Value t209638[] = {TX(11656), Value(0.4), TX(2505), Value(0.8)}; invoke(t209637, NM(183), SITE(133574), t209638, uint32_t(4)); }); });
Value pl_88058 = TX(11657);
(void)({ const Value t209639 = P14_88052; ({ const Value t209640[] = {pl_88058, TX(1446)}; invoke(t209639, NM(96), SITE(133575), t209640, uint32_t(2)); }); });
(void)({ const Value t209641 = P14_88052; ({ const Value t209642[] = {pl_88058, Value(109.0), Value(122.0), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.5), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t209641, NM(1805), SITE(133576), t209642, uint32_t(4)); }); });
(void)({ const Value t209643 = P14_88052; ({ const Value t209644[] = {pl_88058, Value(0.4), TX(2505), Value(0.7)}; invoke(t209643, NM(1804), SITE(133577), t209644, uint32_t(4)); }); });
}
}
return undefined;
}
// bonnet 125859
Value w15000(const Call& c) { (void)c;     Value P14_88127 = c[0]; 
Value d_88128 = TX(11796);
(void)({ const Value t210366 = P14_88127; ({ const Value t210367[] = {d_88128, Value((-31.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.7), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t210366, NM(236), SITE(133849), t210367, uint32_t(4)); }); });
(void)({ const Value t210368 = P14_88127; ({ const Value t210369[] = {TX(11797), Value(0.8), TX(1424), Value(0.9)}; invoke(t210368, NM(183), SITE(133850), t210369, uint32_t(4)); }); });
(void)({ const Value t210370 = P14_88127; ({ const Value t210371[] = {TX(11798), Value(0.8), TX(1424), Value(0.9)}; invoke(t210370, NM(183), SITE(133851), t210371, uint32_t(4)); }); });
return undefined;
}
// bonnet 126194
Value w15012(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88209 = c[0]; 
for (Walk t210901(listed({Value((-1.0)), Value(1.0)})); t210901.next();) { Value s2_88211 = t210901.now();
{
Value d_88213 = glue({TX(1643), Value(f15013(9.0, s2_88211)), TX(11893), Value(f15013(12.0, s2_88211)), TX(11894), Value(f15013(18.0, s2_88211)), TX(11895), Value(f15013(24.0, s2_88211)), TX(11896), Value(f15013(31.0, s2_88211)), TX(11897), Value(f15013(36.0, s2_88211)), TX(11898), Value(f15013(38.0, s2_88211)), TX(11899), Value(f15013(10.0, s2_88211)), TX(11900)});
(void)({ const Value t210902 = P14_88209; ({ const Value t210903[] = {d_88213, Value((-30.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1766)}), listed({Value(0.7), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t210902, NM(236), SITE(134062), t210903, uint32_t(4)); }); });
(void)({ const Value t210904 = P14_88209; ({ const Value t210905[] = {d_88213, Value(0.35), TX(2505), Value(0.6)}; invoke(t210904, NM(183), SITE(134063), t210905, uint32_t(4)); }); });
(void)({ const Value t210906 = P14_88209; ({ const Value t210907[] = {glue({TX(1643), Value(f15013(14.0, s2_88211)), TX(11901), Value(f15013(20.0, s2_88211)), TX(11902)}), Value(1.0), TX(2531), Value(1.0)}; invoke(t210906, NM(183), SITE(134064), t210907, uint32_t(4)); }); });
(void)({ const Value t210908 = P14_88209; ({ const Value t210909[] = {({ const Value t210910[] = {Value(f15013(20.4, s2_88211)), Value((-16.6)), Value(3.3)}; call(G.el_3865, undefined, t210910, uint32_t(3)); }), TX(2549)}; invoke(t210908, NM(181), SITE(134065), t210909, uint32_t(2)); }); });
(void)({ const Value t210911 = P14_88209; ({ const Value t210912[] = {({ const Value t210913[] = {Value(f15013(20.4, s2_88211)), Value((-16.6)), Value(3.3)}; call(G.el_3865, undefined, t210913, uint32_t(3)); }), Value((-20.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.9)}), listed({Value(0.6), TX(2549), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t210911, NM(236), SITE(134066), t210912, uint32_t(4)); }); });
(void)({ const Value t210914 = P14_88209; ({ const Value t210915[] = {({ const Value t210916[] = {Value(f15013(20.4, s2_88211)), Value((-16.6)), Value(3.3)}; call(G.el_3865, undefined, t210916, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.6)}; invoke(t210914, NM(183), SITE(134067), t210915, uint32_t(4)); }); });
}
}
Value b_88210 = TX(11903);
(void)({ const Value t210917 = P14_88209; ({ const Value t210918[] = {b_88210, Value((-27.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t210917, NM(236), SITE(134068), t210918, uint32_t(4)); }); });
(void)({ const Value t210919 = P14_88209; ({ const Value t210920[] = {b_88210, Value(0.4), TX(2505), Value(0.6)}; invoke(t210919, NM(183), SITE(134069), t210920, uint32_t(4)); }); });
for (Walk t210921(listed({listed({Value(10.0), Value(25.0)}), listed({Value(14.0), Value(27.4)}), listed({Value(52.0), Value(38.6)}), listed({Value(56.0), Value(41.0)})})); t210921.next();) { const Value t210922 = listOf(t210921.now()); Value x02_88215 = element(t210922, 0.0); Value x12_88216 = element(t210922, 1.0);
(void)({ const Value t210923 = P14_88209; ({ const Value t210924[] = {glue({TX(1643), x02_88215, TX(11904), Value((num(add(x02_88215, x12_88216)) / 2.0)), TX(11905), x12_88216, TX(11906)}), Value(0.4), ((equal(x02_88215, Value(10.0)) || equal(x02_88215, Value(56.0))) ? TX(1416) : TX(1355)), Value(0.7)}; invoke(t210923, NM(183), SITE(134070), t210924, uint32_t(4)); }); });
}
(void)({ const Value t210925 = P14_88209; ({ const Value t210926[] = {TX(11907), Value(0.4), TX(1355), Value(0.6)}; invoke(t210925, NM(183), SITE(134071), t210926, uint32_t(4)); }); });
return undefined;
}
// front 128560
Value w15099(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88871 = c[0]; 
(void)({ const Value t214923 = P14_88871; ({ const Value t214924[] = {({ const Value t214925[] = {Value((-60.0)), Value(15.0), Value(120.0), Value(18.0)}; call(G.box6_3784, undefined, t214925, uint32_t(4)); }), TX(1424)}; invoke(t214923, NM(181), SITE(135637), t214924, uint32_t(2)); }); });
(void)({ const Value t214926 = P14_88871; ({ const Value t214927[] = {Value(74.0), Value(28.4), Value(18.0)}; invoke(t214926, NM(539), SITE(135638), t214927, uint32_t(3)); }); });
(void)({ const Value t214928[] = {P14_88871, ({ const Value t214929[] = {G.E45f_3922}; call(G.half2_3779, undefined, t214929, uint32_t(1)); }), Value(172.0), Value(13.0), Value(113.0), Value(76.0)}; call(G.paint2_3786, undefined, t214928, uint32_t(6)); });
Value T4_88872 = ({ const Value t214930[] = {TX(12695)}; call(G.half2_3779, undefined, t214930, uint32_t(1)); });
(void)({ const Value t214931 = P14_88871; ({ const Value t214932[] = {T4_88872, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t214931, NM(181), SITE(135639), t214932, uint32_t(2)); }); });
(void)({ const Value t214933 = P14_88871; ({ const Value t214934[] = {T4_88872, Value(104.0), Value(113.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.9)})})}; invoke(t214933, NM(236), SITE(135640), t214934, uint32_t(4)); }); });
(void)({ const Value t214935[] = {P14_88871, ({ const Value t214936[] = {TX(12696)}; call(G.half2_3779, undefined, t214936, uint32_t(1)); }), ({ const Value t214937[] = {TX(12697)}; call(G.half2_3779, undefined, t214937, uint32_t(1)); }), Value(78.0), Value(106.0)}; call(G.pane5_3788, undefined, t214935, uint32_t(5)); });
(void)({ const Value t214938 = P14_88871; ({ const Value t214939[] = {({ const Value t214940[] = {TX(12698)}; call(G.shut_3781, undefined, t214940, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.72)}; invoke(t214938, NM(96), SITE(135641), t214939, uint32_t(3)); }); });
(void)({ const Value t214941 = P14_88871; ({ const Value t214942[] = {({ const Value t214943[] = {Value((-9.4)), Value(97.0), Value(18.8), Value(5.6), Value(1.8)}; call(G.box6_3784, undefined, t214943, uint32_t(5)); }), TX(1424), Value(0.85)}; invoke(t214941, NM(181), SITE(135642), t214942, uint32_t(3)); }); });
(void)({ const Value t214944 = P14_88871; ({ const Value t214945[] = {({ const Value t214946[] = {TX(12699)}; call(G.run4_3782, undefined, t214946, uint32_t(1)); }), Value(1.1), TX(1424), Value(0.95)}; invoke(t214944, NM(183), SITE(135643), t214945, uint32_t(4)); }); });
(void)({ const Value t214947 = P14_88871; ({ const Value t214948[] = {({ const Value t214949[] = {TX(12700)}; call(G.half2_3779, undefined, t214949, uint32_t(1)); }), Value(46.0), Value(77.0), listed({listed({Value(0.0), TX(1355), Value(0.34)}), listed({Value(0.5), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1416), Value(0.06)})})}; invoke(t214947, NM(236), SITE(135644), t214948, uint32_t(4)); }); });
(void)({ const Value t214950 = P14_88871; ({ const Value t214951[] = {({ const Value t214952[] = {TX(12701)}; call(G.run4_3782, undefined, t214952, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.6)}; invoke(t214950, NM(183), SITE(135645), t214951, uint32_t(4)); }); });
Value O2_88873 = ({ const Value t214953[] = {TX(12702)}; call(G.shut_3781, undefined, t214953, uint32_t(1)); });
(void)({ const Value t214954 = P14_88871; ({ const Value t214955[] = {O2_88873, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t214954, NM(96), SITE(135646), t214955, uint32_t(2)); }); });
for (Walk t214956(listed({Value(67.6), Value(69.4), Value(71.2), Value(73.0), Value(74.6)})); t214956.next();) { Value y_88877 = t214956.now();
(void)({ const Value t214957 = P14_88871; ({ const Value t214958[] = {glue({TX(8971), y_88877, TX(9241), Value(Jround((40.0 + ((num(y_88877) - 67.6) * 1.8))))}), Value(0.55), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.8)}; invoke(t214957, NM(1804), SITE(135647), t214958, uint32_t(4)); }); });
}
(void)({ const Value t214959 = P14_88871; ({ const Value t214960[] = {O2_88873, Value(0.5), TX(2505), Value(0.8)}; invoke(t214959, NM(1804), SITE(135648), t214960, uint32_t(4)); }); });
(void)({ const Value t214961 = P14_88871; ({ const Value t214962[] = {({ const Value t214963[] = {TX(12703)}; call(G.shut_3781, undefined, t214963, uint32_t(1)); }), Value(60.0), Value(78.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.36)})})}; invoke(t214961, NM(1805), SITE(135649), t214962, uint32_t(4)); }); });
Value L3_88874 = ({ const Value t214964[] = {TX(12704)}; call(G.shut_3781, undefined, t214964, uint32_t(1)); });
(void)({ const Value t214965 = P14_88871; ({ const Value t214966[] = {L3_88874, listed({Value(34.0), Value(38.0), Value(41.0)})}; invoke(t214965, NM(96), SITE(135650), t214966, uint32_t(2)); }); });
(void)({ const Value t214967 = P14_88871; ({ const Value t214968[] = {({ const Value t214969[] = {TX(12705)}; call(G.shut_3781, undefined, t214969, uint32_t(1)); }), Value(48.0), Value(72.0), listed({listed({Value(0.0), listed({Value(150.0), Value(158.0), Value(163.0)})}), listed({Value(0.5), listed({Value(104.0), Value(112.0), Value(118.0)})}), listed({Value(1.0), listed({Value(58.0), Value(64.0), Value(69.0)})})})}; invoke(t214967, NM(1805), SITE(135651), t214968, uint32_t(4)); }); });
(void)({ const Value t214970 = P14_88871; ({ const Value t214971[] = {({ const Value t214972[] = {Value(59.4), Value(55.4), Value(5.4)}; call(G.ov2_3783, undefined, t214972, uint32_t(3)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t214970, NM(96), SITE(135652), t214971, uint32_t(2)); }); });
(void)({ const Value t214973 = P14_88871; ({ const Value t214974[] = {TX(180), ({ const Value t214975[] = {Value(59.4), Value(55.4), Value(4.6)}; call(G.ov2_3783, undefined, t214975, uint32_t(3)); }), listed({Value(190.0), Value(199.0), Value(204.0)})}; invoke(t214973, NM(257), SITE(135653), t214974, uint32_t(3)); }); });
(void)({ const Value t214976 = P14_88871; ({ const Value t214977[] = {({ const Value t214978[] = {Value(59.4), Value(55.4), Value(5.0)}; call(G.ov2_3783, undefined, t214978, uint32_t(3)); }), Value(0.5), TX(1423), Value(0.9)}; invoke(t214976, NM(1804), SITE(135654), t214977, uint32_t(4)); }); });
(void)({ const Value t214979 = P14_88871; ({ const Value t214980[] = {({ const Value t214981[] = {Value(67.2), Value(63.0), Value(5.2)}; call(G.ov2_3783, undefined, t214981, uint32_t(3)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t214979, NM(96), SITE(135655), t214980, uint32_t(2)); }); });
(void)({ const Value t214982 = P14_88871; ({ const Value t214983[] = {TX(1491), ({ const Value t214984[] = {Value(67.2), Value(63.0), Value(4.4)}; call(G.ov2_3783, undefined, t214984, uint32_t(3)); }), listed({Value(182.0), Value(191.0), Value(196.0)})}; invoke(t214982, NM(257), SITE(135656), t214983, uint32_t(3)); }); });
(void)({ const Value t214985 = P14_88871; ({ const Value t214986[] = {({ const Value t214987[] = {Value(67.2), Value(63.0), Value(4.8)}; call(G.ov2_3783, undefined, t214987, uint32_t(3)); }), Value(0.5), TX(1423), Value(0.9)}; invoke(t214985, NM(1804), SITE(135657), t214986, uint32_t(4)); }); });
(void)({ const Value t214988 = P14_88871; ({ const Value t214989[] = {TX(1857), ({ const Value t214990[] = {Value(73.4), Value(67.6), Value(2.2), Value(1.9)}; call(G.ov2_3783, undefined, t214990, uint32_t(4)); }), listed({Value(196.0), Value(128.0), Value(60.0)})}; invoke(t214988, NM(257), SITE(135658), t214989, uint32_t(3)); }); });
(void)({ const Value t214991 = P14_88871; ({ const Value t214992[] = {L3_88874, Value(58.0), Value(72.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t214991, NM(1805), SITE(135659), t214992, uint32_t(4)); }); });
(void)({ const Value t214993 = P14_88871; ({ const Value t214994[] = {L3_88874, Value(0.55), TX(2505), Value(0.8)}; invoke(t214993, NM(1804), SITE(135660), t214994, uint32_t(4)); }); });
Value e_88875 = ({ const Value t214995[] = {TX(12706)}; call(G.shut_3781, undefined, t214995, uint32_t(1)); });
(void)({ const Value t214996 = P14_88871; ({ const Value t214997[] = {e_88875, listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t214996, NM(96), SITE(135661), t214997, uint32_t(2)); }); });
(void)({ const Value t214998 = P14_88871; ({ const Value t214999[] = {TX(8815), ({ const Value t215000[] = {TX(12707)}; call(G.shut_3781, undefined, t215000, uint32_t(1)); }), listed({Value(200.0), Value(207.0), Value(211.0)})}; invoke(t214998, NM(257), SITE(135662), t214999, uint32_t(3)); }); });
(void)({ const Value t215001 = P14_88871; ({ const Value t215002[] = {e_88875, Value(0.4), TX(2505), Value(0.7)}; invoke(t215001, NM(1804), SITE(135663), t215002, uint32_t(4)); }); });
(void)({ const Value t215003 = P14_88871; ({ const Value t215004[] = {({ const Value t215005[] = {TX(12708)}; call(G.shut_3781, undefined, t215005, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t215003, NM(96), SITE(135664), t215004, uint32_t(2)); }); });
for (Walk t215006(listed({Value(46.0), Value(49.4), Value(52.8), Value(56.0)})); t215006.next();) { Value x_88878 = t215006.now();
(void)({ const Value t215007 = P14_88871; ({ const Value t215008[] = {glue({TX(1643), x_88878, TX(12709)}), Value(0.7), TX(1446), Value(0.9)}; invoke(t215007, NM(1804), SITE(135665), t215008, uint32_t(4)); }); });
}
for (Walk t215009(listed({Value(33.0), Value(37.4)})); t215009.next();) { Value y_88879 = t215009.now();
(void)({ const Value t215010 = P14_88871; ({ const Value t215011[] = {glue({TX(12710), y_88879, TX(12711)}), Value(0.6), TX(1446), Value(0.8)}; invoke(t215010, NM(1804), SITE(135666), t215011, uint32_t(4)); }); });
}
Value G16_88876 = ({ const Value t215012[] = {TX(12712)}; call(G.half2_3779, undefined, t215012, uint32_t(1)); });
(void)({ const Value t215013 = P14_88871; ({ const Value t215014[] = {G16_88876, TX(1424)}; invoke(t215013, NM(181), SITE(135667), t215014, uint32_t(2)); }); });
for (Walk t215015(listed({Value(0.0), Value(7.8), Value(15.6), Value(23.4)})); t215015.next();) { Value x_88880 = t215015.now();
{
(void)({ const Value t215016 = P14_88871; ({ const Value t215017[] = {glue({TX(1643), x_88880, TX(12713)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t215016, NM(183), SITE(135668), t215017, uint32_t(4)); }); });
if (truthy(x_88880)) {
(void)({ const Value t215018 = P14_88871; ({ const Value t215019[] = {glue({TX(1643), Value((-num(x_88880))), TX(12713)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t215018, NM(183), SITE(135669), t215019, uint32_t(4)); }); });
}
}
}
for (Walk t215020(listed({Value(27.4), Value(31.8), Value(36.2)})); t215020.next();) { Value y_88881 = t215020.now();
(void)({ const Value t215021 = P14_88871; ({ const Value t215022[] = {glue({TX(11613), y_88881, TX(12714)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t215021, NM(183), SITE(135670), t215022, uint32_t(4)); }); });
}
(void)({ const Value t215023 = P14_88871; ({ const Value t215024[] = {({ const Value t215025[] = {TX(12712)}; call(G.half2_3779, undefined, t215025, uint32_t(1)); }), Value(0.6), TX(2505), Value(0.8)}; invoke(t215023, NM(183), SITE(135671), t215024, uint32_t(4)); }); });
(void)({ const Value t215026 = P14_88871; ({ const Value t215027[] = {({ const Value t215028[] = {Value(33.6), Value(34.0), Value(4.9)}; call(G.ov2_3783, undefined, t215028, uint32_t(3)); }), TX(1424)}; invoke(t215026, NM(96), SITE(135672), t215027, uint32_t(2)); }); });
(void)({ const Value t215029 = P14_88871; ({ const Value t215030[] = {({ const Value t215031[] = {Value(33.6), Value(34.0), Value(4.2)}; call(G.ov2_3783, undefined, t215031, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t215029, NM(96), SITE(135673), t215030, uint32_t(2)); }); });
(void)({ const Value t215032 = P14_88871; ({ const Value t215033[] = {({ const Value t215034[] = {Value(33.6), Value(34.0), Value(4.2)}; call(G.ov2_3783, undefined, t215034, uint32_t(3)); }), Value(30.0), Value(38.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t215032, NM(1805), SITE(135674), t215033, uint32_t(4)); }); });
(void)({ const Value t215035 = P14_88871; ({ const Value t215036[] = {({ const Value t215037[] = {Value(33.6), Value(34.0), Value(4.4)}; call(G.ov2_3783, undefined, t215037, uint32_t(3)); }), Value(0.4), TX(1423), Value(0.7)}; invoke(t215035, NM(1804), SITE(135675), t215036, uint32_t(4)); }); });
(void)({ const Value t215038 = P14_88871; ({ const Value t215039[] = {({ const Value t215040[] = {TX(12715)}; call(G.half2_3779, undefined, t215040, uint32_t(1)); }), Value(13.0), Value(26.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.16)})})}; invoke(t215038, NM(236), SITE(135676), t215039, uint32_t(4)); }); });
(void)({ const Value t215041 = P14_88871; ({ const Value t215042[] = {({ const Value t215043[] = {TX(12716)}; call(G.arch2_3780, undefined, t215043, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.6)}; invoke(t215041, NM(183), SITE(135677), t215042, uint32_t(4)); }); });
(void)({ const Value t215044 = P14_88871; ({ const Value t215045[] = {({ const Value t215046[] = {TX(12717)}; call(G.half2_3779, undefined, t215046, uint32_t(1)); }), TX(1424), Value(0.85)}; invoke(t215044, NM(181), SITE(135678), t215045, uint32_t(3)); }); });
(void)({ const Value t215047 = P14_88871; ({ const Value t215048[] = {Value(0.0), Value(20.6), Value(46.0), Value(10.4)}; invoke(t215047, NM(573), SITE(135679), t215048, uint32_t(4)); }); });
(void)({ const Value t215049 = P14_88871; ({ const Value t215050[] = {({ const Value t215051[] = {TX(12718)}; call(G.run4_3782, undefined, t215051, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t215049, NM(1804), SITE(135680), t215050, uint32_t(4)); }); });
return undefined;
}
// function 129766
Value w15144(const Call& c) { (void)c;     Value v_89121 = c[0]; 
return Value(Jmin(255.0, num(add(v_89121, Value(60.0)))));
}
// draw 130865
Value w15237(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89670 = c[0]; Value L3_89671 = c[1]; Value X_89672 = c[2]; 
double y_89673 = (num(L3_89671) - 9.0); Value q2_89674 = ({ const Value t219358[] = {Value((num(L3_89671) - 20.0))}; call(X_89672, undefined, t219358, uint32_t(1)); }); double a2_89675 = (num(q2_89674) * 0.44); double b_89676 = (num(({ const Value t219359[] = {Value(4.0)}; call(X_89672, undefined, t219359, uint32_t(1)); })) * 0.82); double c2_89677 = (num(({ const Value t219360[] = {Value((num(L3_89671) - 36.0))}; call(X_89672, undefined, t219360, uint32_t(1)); })) * 0.84);
(void)f15238(0.0, 0.7, TX(1424), 0.85, P14_89670, b_89676, c2_89677, L3_89671, a2_89675, y_89673);
if (truthy(get(get(P14_89670, NM(112), SITE(137036)), NM(381), SITE(137037)))) {
(void)f15238(0.55, 0.3, TX(1575), (truthy(({ const Value t219361[] = {P14_89670}; call(G.pale_3954, undefined, t219361, uint32_t(1)); })) ? 0.5 : 0.26), P14_89670, b_89676, c2_89677, L3_89671, a2_89675, y_89673);
}
(void)({ const Value t219362[] = {P14_89670, ({ const Value t219363[] = {Value((b_89676 * 0.7)), Value(0.0), Value((a2_89675 * 1.02)), Value((y_89673 - 3.0)), Value(1.0)}; call(G.between4_3964, undefined, t219363, uint32_t(5)); }), Value(0.0), Value(y_89673), Value(0.06)}; call(G.raise_3956, undefined, t219362, uint32_t(5)); });
(void)({ const Value t219364[] = {P14_89670, ({ const Value t219365[] = {Value((b_89676 * 0.7)), Value(0.0), Value((a2_89675 * 1.02)), Value((y_89673 - 3.0)), Value(1.0)}; call(G.two5_3962, undefined, t219365, uint32_t(5)); }), Value(0.3)}; call(G.fold_3955, undefined, t219364, uint32_t(3)); });
(void)({ const Value t219366[] = {P14_89670, Value(a2_89675), Value((num(q2_89674) * 0.84)), Value((num(L3_89671) - 34.0)), Value((num(L3_89671) - 10.0))}; call(G.lid4_3960, undefined, t219366, uint32_t(5)); });
(void)({ const Value t219367[] = {P14_89670, Value((b_89676 * 0.34)), Value(13.0)}; call(G.jets_3961, undefined, t219367, uint32_t(3)); });
return undefined;
}
// draw 130892
Value w15242(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89697 = c[0]; Value L3_89698 = c[1]; Value X_89699 = c[2]; 
const Value t219407 = listOf(({ const Value t219406[] = {P14_89697, L3_89698, X_89699, made(SHAPE(2086), {Value(0.88), Value(0.86), Value(5.0), Value(4.0), Value(2.0)})}; call(G.gap2_3953, undefined, t219406, uint32_t(4)); })); Value x_89700 = element(t219407, 0.0); Value y_89701 = element(t219407, 1.0); double a2_89702 = (num(x_89700) * 0.66); double b_89703 = (num(x_89700) * 0.52);
(void)({ const Value t219408[] = {P14_89697, ({ const Value t219409[] = {Value(a2_89702), Value(0.0), Value(b_89703), Value((num(y_89701) - 3.0))}; call(G.between4_3964, undefined, t219409, uint32_t(4)); }), Value(0.0), y_89701, Value(0.11)}; call(G.raise_3956, undefined, t219408, uint32_t(5)); });
(void)({ const Value t219410[] = {P14_89697, ({ const Value t219411[] = {Value(a2_89702), Value(0.0), Value(b_89703), Value((num(y_89701) - 3.0))}; call(G.two5_3962, undefined, t219411, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_3955, undefined, t219410, uint32_t(4)); });
(void)({ const Value t219412[] = {P14_89697, ({ const Value t219413[] = {Value((a2_89702 + 2.4)), Value(0.0), Value((b_89703 + 2.4)), Value((num(y_89701) - 3.0))}; call(G.two5_3962, undefined, t219413, uint32_t(4)); }), Value(2.0), Value(0.16)}; call(G.dim10_3952, undefined, t219412, uint32_t(4)); });
(void)({ const Value t219414[] = {P14_89697, Value(a2_89702), Value(b_89703), Value(0.0), Value((num(y_89701) - 3.0)), Value(1.8), Value(7.0)}; call(G.swell_3950, undefined, t219414, uint32_t(7)); });
(void)({ const Value t219415[] = {P14_89697, Value(0.0), Value(5.0), Value(12.0), Value((num(x_89700) * 0.46)), Value(3.0), Value(false)}; call(G.slits_3958, undefined, t219415, uint32_t(7)); });
(void)({ const Value t219416[] = {P14_89697, Value(0.0), Value((num(y_89701) * 0.62)), Value((num(y_89701) * 0.82)), Value((num(x_89700) * 0.38)), Value(6.0), Value(false)}; call(G.slits_3958, undefined, t219416, uint32_t(7)); });
(void)({ const Value t219417[] = {P14_89697, Value((num(x_89700) * 0.76)), Value((num(y_89701) * 0.72)), Value((num(y_89701) * 0.84)), Value((num(x_89700) * 0.1)), Value(4.0)}; call(G.slits_3958, undefined, t219417, uint32_t(6)); });
(void)({ const Value t219418[] = {P14_89697, Value((num(x_89700) * 0.3)), Value(2.6)}; call(G.jets_3961, undefined, t219418, uint32_t(3)); });
return undefined;
}
// beside4 133542
Value w15529(const Call& c) { Globals& G = *now_; (void)c;     Value w_91217 = c[0]; Value s2_91218 = c[1]; Value A3_91219 = c[2]; 
double k_91220 = std::floor((num(s2_91218) / G.LOT_4097)); Value S37_91221 = get(A3_91219, NM(2849), SITE(140146));
if ((equal(({ Value t222997; t222997 = ({ const Value t222998 = S37_91221; if (t222998.none()) goto L222996; get(t222998, NM(135), SITE(140147)); }); L222996: t222997; }), Value(k_91220)) && equal(get(S37_91221, NM(4), SITE(140148)), w_91217))) {
return S37_91221;
}
Value n3_91222 = ({ const Value t222999 = made(SHAPE(2154), {Value(k_91220), w_91217, Value(array()), Value(array()), Value(array()), null, null, Value(1.0)}); set(A3_91219, NM(2849), t222999, SITE(140149)); t222999; }); Value id_91223 = get(get(w_91217, NM(78), SITE(140150)), NM(49), SITE(140151)); double a2_91224 = ((num(s2_91218) - G.BACK3_4096) - 6.0); Value b_91225 = add(s2_91218, Value(G.LOT_4097)); Value G16_91226 = element(G.GROWS_4095, id_91223);
if ((!truthy(G16_91226) || !truthy(element(G.TOWN3_4093, id_91223)))) {
return n3_91222;
}
Value shut3_91227 = ({ Arr* t223000 = array(2); spread(t223000, ({ const Value t223001 = w_91217; ({ const Value t223002[] = {Value(a2_91224), b_91225, TX(47)}; invoke(t223001, NM(74), SITE(140152), t223002, uint32_t(3)); }); })); spread(t223000, ({ const Value t223003 = w_91217; ({ const Value t223004[] = {Value(a2_91224), b_91225, TX(56)}; invoke(t223003, NM(74), SITE(140153), t223004, uint32_t(3)); }); })); Value{t223000}; });
(void)({ const Value t223005 = element(G16_91226, 2.0); set(n3_91222, NM(71), t223005, SITE(140154)); t223005; });
(void)({ const Value t223006 = element(G16_91226, 3.0); set(n3_91222, NM(3313), t223006, SITE(140155)); t223006; });
Value rows3_91229 = f30(w_91217, Value(a2_91224), b_91225);
for (Walk t223007(rows3_91229); t223007.next();) { Value t_91237 = t223007.now();
{
Value type_91238 = ({ const Value t223012 = ({ const Value t223011 = get(t_91237, NM(91), SITE(140156)); truthy(t223011) ? t223011 : get(({ const Value t223008 = w_91217; ({ const Value t223009[] = {Value((({ double t223010 = Jmax(num(get(t_91237, NM(95), SITE(140157))), a2_91224); (t223010 + Jmin(num(get(t_91237, NM(96), SITE(140158))), num(b_91225))); }) / 2.0))}; invoke(t223008, NM(87), SITE(140159), t223009, uint32_t(1)); }); }), NM(89), SITE(140160)); }); truthy(t223012) ? t223012 : TX(2); }); Value H6_91239 = (truthy(({ const Value t223013 = G.HIGH3_4094; ({ const Value t223014[] = {type_91238}; invoke(t223013, NM(210), SITE(140161), t223014, uint32_t(1)); }); })) ? listed({Value(16.0), Value(34.0), G.TOWER4_4091}) : element(G.TOWN3_4093, id_91223)); Value g_91240 = ({ const Value t223015[] = {get(t_91237, NM(91), SITE(140162))}; call(G.lotOf_306, undefined, t223015, uint32_t(1)); });
(void)({ const Value t223016 = element(H6_91239, 2.0); set(n3_91222, NM(990), t223016, SITE(140163)); t223016; });
{ double i_91241 = std::floor((Jmax(num(get(t_91237, NM(95), SITE(140164))), a2_91224) / num(g_91240)));
for (; ({ double t223018 = (i_91241 * num(g_91240)); (t223018 < Jmin(num(get(t_91237, NM(96), SITE(140165))), num(b_91225))); }); (i_91241 = (i_91241 + 1.0))) {
for (Walk t223019(listed({Value((-1.0)), Value(1.0)})); t223019.next();) { Value side7_91242 = t223019.now();
{
double p_91243 = ({ Value t223020 = get(t_91237, NM(95), SITE(140166)); Jmax(num(t223020), (i_91241 * num(g_91240))); }); double q2_91244 = ({ Value t223021 = get(t_91237, NM(96), SITE(140167)); Jmin(num(t223021), num(add(Value((i_91241 * num(g_91240))), g_91240))); });
if (truthy(({ const Value t223024 = ({ const bool t223022 = ((q2_91244 - p_91243) < 3.0); t223022 ? Value(t223022) : f15530(((p_91243 + q2_91244) / 2.0), shut3_91227); }); truthy(t223024) ? t223024 : Value(less(({ const Value t223023[] = {get(w_91217, NM(106), SITE(140168)), Value(881.0), Value(i_91241), side7_91242}; call(G.hash_224, undefined, t223023, uint32_t(4)); }), Value(0.06), 0)); }))) {
continue;
}
(void)({ const Value t223025 = get(n3_91222, NM(86), SITE(140169)); ({ const Value t223026[] = {listed({Value(p_91243), Value(q2_91244), side7_91242, ({ const Value t223027[] = {element(H6_91239, 0.0), element(H6_91239, 1.0), ({ const Value t223028[] = {get(w_91217, NM(106), SITE(140170)), Value(882.0), Value(i_91241), side7_91242}; call(G.hash_224, undefined, t223028, uint32_t(4)); })}; call(G.mix3_221, undefined, t223027, uint32_t(3)); }), Value(double(i32((num(({ const Value t223029[] = {get(w_91217, NM(106), SITE(140171)), Value(883.0), Value(i_91241), side7_91242}; call(G.hash_224, undefined, t223029, uint32_t(4)); })) * 4.0)) | i32(0.0)))})}; invoke(t223025, NM(2), SITE(140172), t223026, uint32_t(1)); }); });
}
}
} }
{ double X_91245 = (std::ceil((Jmax(num(get(t_91237, NM(95), SITE(140173))), a2_91224) / 35.0)) * 35.0);
for (; ({ double t223031 = X_91245; (t223031 < Jmin(num(get(t_91237, NM(96), SITE(140174))), num(b_91225))); }); (void)(X_91245 = (X_91245 + 35.0))) {
(void)({ const Value t223032 = get(n3_91222, NM(258), SITE(140175)); ({ const Value t223033[] = {Value(X_91245)}; invoke(t223032, NM(2), SITE(140176), t223033, uint32_t(1)); }); });
} }
}
}
const Value t223036 = listOf(({ const Value t223034 = w_91217; ({ const Value t223035[] = {Value((num(s2_91218) - 40.0))}; invoke(t223034, NM(400), SITE(140177), t223035, uint32_t(1)); }); })); Value ra_91230 = element(t223036, 0.0); Value rb_91231 = element(t223036, 1.0); Value u_91232 = element(t223036, 2.0); Value R3_91233 = get(get(w_91217, NM(78), SITE(140178)), NM(392), SITE(140179)); double thick_91234 = Jmin(1.0, num(({ const Value t223037[] = {({ const Value t223041 = ({ Value t223039; t223039 = ({ const Value t223040 = element(R3_91233, ra_91230); if (t223040.none()) goto L223038; get(t223040, NM(219), SITE(140180)); }); L223038: t223039; }); truthy(t223041) ? t223041 : Value(0.0); }), ({ const Value t223045 = ({ Value t223043; t223043 = ({ const Value t223044 = element(R3_91233, rb_91231); if (t223044.none()) goto L223042; get(t223044, NM(219), SITE(140181)); }); L223042: t223043; }); truthy(t223045) ? t223045 : Value(0.0); }), u_91232}; call(G.mix3_221, undefined, t223037, uint32_t(3)); })));
{ double i_91246 = std::floor((a2_91224 / 8.0));
for (; less(Value((i_91246 * 8.0)), b_91225, 0); (i_91246 = (i_91246 + 1.0))) {
for (Walk t223047(listed({Value((-1.0)), Value(1.0)})); t223047.next();) { Value side7_91247 = t223047.now();
{ double r_91248 = 0.0;
for (; (r_91248 < 2.0); (r_91248 = (r_91248 + 1.0))) {
{
double X_91249 = (num(({ double t223050 = i_91246; add(Value(t223050), ({ const Value t223049[] = {get(w_91217, NM(106), SITE(140182)), Value((884.0 + r_91248)), Value(i_91246), side7_91247}; call(G.hash_224, undefined, t223049, uint32_t(4)); })); })) * 8.0);
if (truthy(({ const Value t223055 = ({ const bool t223052 = less(({ const Value t223051[] = {get(w_91217, NM(106), SITE(140183)), Value((886.0 + r_91248)), Value(i_91246), side7_91247}; call(G.hash_224, undefined, t223051, uint32_t(4)); }), Value((thick_91234 * 0.92)), 1); t223052 ? Value(t223052) : f15530(X_91249, shut3_91227); }); truthy(t223055) ? t223055 : ({ const Value t223053 = rows3_91229; ({ const Value t223054[] = {Value(function(w15532, "", 1, {Value(X_91249)}, 2))}; invoke(t223053, NM(55), SITE(140184), t223054, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t223056 = get(n3_91222, NM(219), SITE(140185)); ({ const Value t223057[] = {listed({Value(X_91249), side7_91247, Value(({ double t223059 = (7.0 + (13.0 * r_91248)); (t223059 + (8.0 * num(({ const Value t223058[] = {get(w_91217, NM(106), SITE(140186)), Value((888.0 + r_91248)), Value(i_91246), side7_91247}; call(G.hash_224, undefined, t223058, uint32_t(4)); })))); })), ({ const Value t223060[] = {element(G16_91226, 0.0), element(G16_91226, 1.0), ({ const Value t223061[] = {get(w_91217, NM(106), SITE(140187)), Value((890.0 + r_91248)), Value(i_91246), side7_91247}; call(G.hash_224, undefined, t223061, uint32_t(4)); })}; call(G.mix3_221, undefined, t223060, uint32_t(3)); })})}; invoke(t223056, NM(2), SITE(140188), t223057, uint32_t(1)); }); });
}
} }
}
} }
return n3_91222;
}
// function 134753
Value w15639(const Call& c) { (void)c;     Value a2_91835 = c[0]; Value b_91836 = c[1]; 
return Value(({ Value t224878 = get(get(element(b_91836, 1.0), NM(112), SITE(141828)), NM(3374), SITE(141829)); (num(t224878) - num(get(get(element(a2_91835, 1.0), NM(112), SITE(141830)), NM(3374), SITE(141831)))); }));
}
// function 134911
Value w15658(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t225097 = listOf(c[0]); Value u_91958 = element(t225097, 0.0); Value v_91959 = element(t225097, 1.0); Value c2_91960 = element(t225097, 2.0); 
return listed({Value((num(u_91958) * num(get(self, NM(77), SITE(141945))))), v_91959, c2_91960});
}
// door 135231
Value w15706(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92197 = c[0]; 
(void)({ const Value t225646 = D9_92197; ({ const Value t225647[] = {TX(13461), Value(0.4), TX(1424), Value(0.7)}; invoke(t225646, NM(183), SITE(142248), t225647, uint32_t(4)); }); });
Value I2_92198 = TX(13476);
(void)({ const Value t225648 = D9_92197; ({ const Value t225649[] = {I2_92198, listed({Value(64.0), Value(68.0), Value(74.0)})}; invoke(t225648, NM(181), SITE(142249), t225649, uint32_t(2)); }); });
(void)({ const Value t225650 = D9_92197; ({ const Value t225651[] = {I2_92198, listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.08)})})}; invoke(t225650, NM(236), SITE(142250), t225651, uint32_t(2)); }); });
(void)({ const Value t225652 = D9_92197; ({ const Value t225653[] = {I2_92198, Value(0.4), TX(1424), Value(0.7)}; invoke(t225652, NM(47), SITE(142251), t225653, uint32_t(4)); }); });
(void)({ const Value t225654 = D9_92197; ({ const Value t225655[] = {({ const Value t225656 = D9_92197; ({ const Value t225657[] = {Value(14.0), Value(8.6), Value(25.0), Value(13.8), Value(2.5)}; invoke(t225656, NM(82), SITE(142252), t225657, uint32_t(5)); }); }), TX(1424)}; invoke(t225654, NM(181), SITE(142253), t225655, uint32_t(2)); }); });
(void)({ const Value t225658 = D9_92197; ({ const Value t225659[] = {({ const Value t225660 = D9_92197; ({ const Value t225661[] = {Value(15.6), Value(9.8), Value(23.0), Value(12.2), Value(1.1)}; invoke(t225660, NM(82), SITE(142254), t225661, uint32_t(5)); }); }), TX(2549), Value(1.0), Value(1.2)}; invoke(t225658, NM(181), SITE(142255), t225659, uint32_t(4)); }); });
(void)({ const Value t225662 = D9_92197; ({ const Value t225663[] = {TX(13477), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(1.0), Value(5.0)}; invoke(t225662, NM(181), SITE(142256), t225663, uint32_t(4)); }); });
(void)({ const Value t225664 = D9_92197; ({ const Value t225665[] = {TX(13478), Value(0.6), listed({Value(106.0), Value(111.0), Value(115.0)}), Value(0.55), Value(5.0)}; invoke(t225664, NM(183), SITE(142257), t225665, uint32_t(5)); }); });
(void)({ const Value t225666 = D9_92197; ({ const Value t225667[] = {({ const Value t225668 = D9_92197; ({ const Value t225669[] = {Value(22.0), Value(20.0), Value(44.0), Value(22.6), Value(1.2)}; invoke(t225668, NM(82), SITE(142258), t225669, uint32_t(5)); }); }), TX(1424), Value(0.9), Value(5.4)}; invoke(t225666, NM(181), SITE(142259), t225667, uint32_t(4)); }); });
(void)({ const Value t225670[] = {D9_92197, Value(4.0), Value(32.0), Value(6.0)}; call(G.speaker_4127, undefined, t225670, uint32_t(4)); });
return undefined;
}
// before 135993
Value w15755(const Call& c) { (void)c;     Value D9_92349 = c[0]; Value P14_92350 = c[1]; Value isFar_92351 = c[2]; 
Value p_92352 = (truthy(isFar_92351) ? listed({listed({Value(78.0), Value((-6.0))}), listed({Value(104.0), Value((-7.0))})}) : listed({listed({Value(56.0), Value((-5.0))}), listed({Value(100.0), Value((-10.0))})}));
(void)({ const Value t226614 = P14_92350; ({ const Value t226615[] = {({ const Value t226616 = D9_92349; ({ const Value t226617[] = {p_92352, Value(false)}; invoke(t226616, NM(221), SITE(142705), t226617, uint32_t(2)); }); }), Value(1.7), TX(1416), Value(1.0)}; invoke(t226614, NM(183), SITE(142706), t226615, uint32_t(4)); }); });
(void)({ const Value t226618 = P14_92350; ({ const Value t226619[] = {({ const Value t226620 = D9_92349; ({ const Value t226621[] = {({ const Value t226622 = p_92352; ({ const Value t226623[] = {Value(function(w15756, "", 1, {}, 2))}; invoke(t226622, NM(16), SITE(142707), t226623, uint32_t(1)); }); }), Value(false)}; invoke(t226620, NM(221), SITE(142708), t226621, uint32_t(2)); }); }), Value(0.5), TX(1424), Value(0.9)}; invoke(t226618, NM(183), SITE(142709), t226619, uint32_t(4)); }); });
if (!truthy(isFar_92351)) {
{
(void)({ const Value t226624 = P14_92350; ({ const Value t226625[] = {({ const Value t226626 = D9_92349; ({ const Value t226627[] = {TX(13611)}; invoke(t226626, NM(221), SITE(142710), t226627, uint32_t(1)); }); }), TX(1424)}; invoke(t226624, NM(181), SITE(142711), t226625, uint32_t(2)); }); });
}
}
return undefined;
}
// grain 137366
Value w15861(const Call& c) { (void)c;     Value n3_92773 = c[0]; 
(void)(n3_92773 = Value(Jimul(({ Value t228140 = n3_92773; double(i32(num(t228140)) ^ i32(double(u32(num(n3_92773)) >> (u32(15.0) & 31)))); }), 739982445.0)));
(void)(n3_92773 = Value(Jimul(({ Value t228141 = n3_92773; double(i32(num(t228141)) ^ i32(double(u32(num(n3_92773)) >> (u32(12.0) & 31)))); }), 695872825.0)));
return Value(((double(u32(({ Value t228142 = n3_92773; double(i32(num(t228142)) ^ i32(double(u32(num(n3_92773)) >> (u32(15.0) & 31)))); })) >> (u32(0.0) & 31)) / 2147483648.0) - 1.0));
}
// function 137402
Value w15868(const Call& c) { (void)c;     Value q2_92791 = c[0]; 
return Value(({ Value t228199 = get(q2_92791, NM(1136), SITE(143877)); less(t228199, get(q2_92791, NM(873), SITE(143878)), 0); }));
}
// function 138718
Value w15973(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93280 = c[0]; 
(void)({ const double t229469 = (270.0 * G.D5_4199); set(s2_93280, NM(644), Value(t229469), SITE(144783)); t229469; });
return undefined;
}
// car 139399
Value w16010(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93587 = c[0]; Value v_93588 = c[1]; Value look7_93589 = c[2]; 
if (!truthy(get(self, NM(3158), SITE(145797)))) {
return undefined;
}
Value g_93590 = get(self, NM(3158), SITE(145798)); Value k_93591 = get(v_93588, NM(135), SITE(145799)); Value p_93592 = get(self, NM(2409), SITE(145800)); Value c2_93593 = get(self, NM(1981), SITE(145801)); bool on13_93594 = less(get(self, NM(422), SITE(145802)), Value(0.0), 1); Value ox_93595 = ({ const Value t230749 = v_93588; ({ const Value t230750[] = {get(self, NM(222), SITE(145803))}; invoke(t230749, NM(83), SITE(145804), t230750, uint32_t(1)); }); }); Value y_93596 = get(v_93588, NM(8), SITE(145805)); Value t_93597 = get(self, NM(939), SITE(145806)); Value o_93598 = get(self, NM(2305), SITE(145807));
(void)({ const Value t230751 = x_93587; invoke(t230751, NM(31), SITE(145808), nullptr, uint32_t(0)); });
if (on13_93594) {
{
if (less(get(p_93592, NM(1087), SITE(145809)), Value(0.002), 1)) {
(void)f16011(Value(0.0), Value((-num(get(p_93592, NM(1087), SITE(145810))))), x_93587, ox_93595, k_93591, y_93596);
}
if (less(get(p_93592, NM(645), SITE(145811)), Value(0.002), 1)) {
(void)({ Value t230753 = ({ Value t230752 = get(g_93590, NM(359), SITE(145812)); add(t230752, Value((num(get(g_93590, NM(3162), SITE(145813))) * 0.3))); }); f16011(t230753, get(p_93592, NM(645), SITE(145814)), x_93587, ox_93595, k_93591, y_93596); });
}
if (truthy(({ const Value t230754 = get(self, NM(2094), SITE(145815)); !truthy(t230754) ? t230754 : get(get(self, NM(2094), SITE(145816)), NM(635), SITE(145817)); }))) {
(void)({ Value t230755 = get(g_93590, NM(359), SITE(145818)); f16011(t230755, Value((num(get(get(self, NM(2094), SITE(145819)), NM(635), SITE(145820))) * 0.13)), x_93587, ox_93595, k_93591, y_93596); });
}
if (truthy(({ const Value t230756 = c2_93593; !truthy(t230756) ? t230756 : get(c2_93593, NM(2895), SITE(145821)); }))) {
{
(void)({ const Value t230757 = x_93587; ({ const Value t230758[] = {Value(0.0), y_93596}; invoke(t230757, NM(180), SITE(145822), t230758, uint32_t(2)); }); });
(void)({ const Value t230759 = x_93587; ({ const Value t230760[] = {Value(1.0), ({ const Value t230761[] = {Value(1.0), Value(0.42), get(c2_93593, NM(2895), SITE(145823))}; call(G.mix13_4204, undefined, t230761, uint32_t(3)); })}; invoke(t230759, NM(155), SITE(145824), t230760, uint32_t(2)); }); });
(void)({ const Value t230762 = x_93587; ({ const Value t230763[] = {Value(0.0), Value((-num(y_93596)))}; invoke(t230762, NM(180), SITE(145825), t230763, uint32_t(2)); }); });
}
}
}
}
double small11_93600 = ((((std::fabs(num(get(p_93592, NM(2216), SITE(145828)))) * num(k_93591)) < 0.35) && (std::fabs(num(get(p_93592, NM(2216), SITE(145829)))) > 0.0001)) ? (Jsign(num(get(p_93592, NM(2216), SITE(145826)))) * 0.35) : ((num(get(p_93592, NM(2216), SITE(145827))) * num(k_93591)) * 0.5)); double dy_93601 = (on13_93594 ? ((num(({ Value t230766 = ({ Value t230764 = get(p_93592, NM(3416), SITE(145830)); add(t230764, get(p_93592, NM(819), SITE(145831))); }); add(t230766, ({ const Value t230765 = get(self, NM(3480), SITE(145832)); truthy(t230765) ? t230765 : Value(0.0); })); })) * num(k_93591)) + small11_93600) : 0.0);
(void)({ const double t230768 = (truthy(get(self, NM(2070), SITE(145838))) ? (truthy(get(get(self, NM(2070), SITE(145836)), NM(53), SITE(145837))) ? (num(lengthOf(get(({ Value t230767 = G.ART_1313; element(t230767, get(self, NM(110), SITE(145833))); }), NM(583), SITE(145834)), SITE(145835))) - 1.0) : 0.0) : (-1.0)); set(o_93598, NM(637), Value(t230768), SITE(145839)); t230768; });
(void)({ const double t230770 = (truthy(({ const Value t230769 = get(self, NM(2070), SITE(145841)); !truthy(t230769) ? t230769 : Value(on13_93594); })) ? (num(get(p_93592, NM(3417), SITE(145840))) * 0.5) : 0.0); set(o_93598, NM(1117), Value(t230770), SITE(145842)); t230770; });
(void)({ const Value t230776 = (!on13_93594 ? Value(0.0) : (truthy(c2_93593) ? Value((num(get(p_93592, NM(169), SITE(145843))) * 0.5)) : ({ Value t230775 = ({ Value t230772 = get(p_93592, NM(169), SITE(145844)); add(t230772, Value(({ Value t230771 = get(p_93592, NM(2216), SITE(145845)); (num(t230771) / num(get(self, NM(1118), SITE(145846)))); }))); }); add(t230775, Value((truthy(get(self, NM(2070), SITE(145851))) ? ({ double t230774 = ({ double t230773 = (truthy(get(get(self, NM(2070), SITE(145847)), NM(53), SITE(145848))) ? (-1.0) : 1.0); (t230773 * num(get(p_93592, NM(3417), SITE(145849)))); }); (t230774 / num(get(self, NM(1118), SITE(145850)))); }) : 0.0))); }))); set(o_93598, NM(169), t230776, SITE(145852)); t230776; });
(void)({ const Value t230777 = get(p_93592, NM(544), SITE(145853)); set(o_93598, NM(544), t230777, SITE(145854)); t230777; });
(void)({ const Value t230778 = get(p_93592, NM(470), SITE(145855)); set(o_93598, NM(1123), t230778, SITE(145856)); t230778; });
(void)({ const Value t230779 = get(self, NM(1122), SITE(145857)); set(o_93598, NM(1122), t230779, SITE(145858)); t230779; });
if (less(get(self, NM(1122), SITE(145859)), Value(0.0), 1)) {
(void)({ const Value t230780 = o_93598; const Value t230782 = get(t230780, NM(169), SITE(145860)); const double t230783 = (num(t230782) - 0.055); set(t230780, NM(169), Value(t230783), SITE(145861)); t230783; });
}
(void)({ const Value t230784 = get(p_93592, NM(1102), SITE(145862)); set(o_93598, NM(1102), t230784, SITE(145863)); t230784; });
if ((((!truthy(get(self, NM(3481), SITE(145864))) || ({ Value t230785 = element(get(self, NM(3481), SITE(145865)), 0.0); !equal(t230785, get(self, NM(110), SITE(145866))); })) || ({ Value t230786 = element(get(self, NM(3481), SITE(145867)), 1.0); !equal(t230786, get(self, NM(1630), SITE(145868))); })) || ({ Value t230787 = element(get(self, NM(3481), SITE(145869)), 3.0); !equal(t230787, Value(!!truthy(get(self, NM(550), SITE(145870))))); }))) {
(void)({ const Value t230790 = listed({get(self, NM(110), SITE(145871)), get(self, NM(1630), SITE(145872)), ({ const Value t230788[] = {get(self, NM(110), SITE(145873)), get(self, NM(1630), SITE(145874)), ({ const Value t230789 = get(self, NM(872), SITE(145875)); !truthy(t230789) ? t230789 : Value(!truthy(get(self, NM(550), SITE(145876)))); })}; call(G.racer_1334, undefined, t230788, uint32_t(3)); }), Value(!!truthy(get(self, NM(550), SITE(145877))))}); set(self, NM(3481), t230790, SITE(145878)); t230790; });
}
(void)({ const Value t230791 = (truthy(get(self, NM(3475), SITE(145880))) ? G.DRIVES_1335 : element(get(self, NM(3481), SITE(145879)), 2.0)); set(o_93598, NM(909), t230791, SITE(145881)); t230791; });
(void)({ const bool t230792 = less(get(t_93597, NM(535), SITE(145882)), Value(0.05), 1); set(o_93598, NM(535), Value(t230792), SITE(145883)); t230792; });
if (equal(get(self, NM(56), SITE(145884)), TX(8795))) {
{
(void)({ const Value t230793 = get(p_93592, NM(927), SITE(145885)); set(o_93598, NM(927), t230793, SITE(145886)); t230793; });
(void)({ const Value t230796 = (truthy(c2_93593) ? Value(0.0) : ({ const Value t230794[] = {Value(((num(({ const Value t230795 = get(t_93597, NM(0), SITE(145887)); truthy(t230795) ? t230795 : Value(0.0); })) / 700.0) - 0.3))}; call(G.clamp18_4203, undefined, t230794, uint32_t(1)); })); set(o_93598, NM(530), t230796, SITE(145888)); t230796; });
(void)({ const Value t230797 = get(self, NM(1003), SITE(145889)); set(o_93598, NM(1003), t230797, SITE(145890)); t230797; });
}
}
(void)({ const Value t230799 = ({ const Value t230798[] = {get(self, NM(909), SITE(145891))}; call(G.worn_1266, undefined, t230798, uint32_t(1)); }); set(o_93598, NM(267), t230799, SITE(145892)); t230799; });
(void)({ const Value t230800 = null; set(o_93598, NM(284), t230800, SITE(145893)); t230800; });
if (truthy(look7_93589)) {
(void)({ const Value t230801 = global(NM(50), SITE(145894)); ({ const Value t230802[] = {o_93598, look7_93589}; invoke(t230801, NM(427), SITE(145895), t230802, uint32_t(2)); }); });
}
if (({ Value t230803 = get(o_93598, NM(458), SITE(145896)); !equal(t230803, ({ 0.0; undefined; })); })) {
{
Value w_93604 = ({ const Value t230804 = get(o_93598, NM(1127), SITE(145897)); truthy(t230804) ? t230804 : Value(0.0); });
(void)({ const Value t230805 = (truthy(get(self, NM(1847), SITE(145899))) ? w_93604 : get(o_93598, NM(458), SITE(145898))); set(o_93598, NM(1126), t230805, SITE(145900)); t230805; });
if (equal(get(self, NM(1847), SITE(145901)), Value(1.0))) {
(void)({ const Value t230806 = get(o_93598, NM(458), SITE(145902)); set(o_93598, NM(1127), t230806, SITE(145903)); t230806; });
}
}
}
(void)({ const Value t230807 = get(get(o_93598, NM(267), SITE(145904)), NM(128), SITE(145905)); set(self, NM(1630), t230807, SITE(145906)); t230807; });
(void)({ const Value t230810 = (truthy(get(o_93598, NM(284), SITE(145912))) ? ({ const Value t230808 = o_93598; ({ const Value t230809[] = {get(get(o_93598, NM(267), SITE(145907)), NM(128), SITE(145908))}; invoke(t230808, NM(284), SITE(145909), t230809, uint32_t(1)); }); }) : get(get(o_93598, NM(267), SITE(145910)), NM(128), SITE(145911))); set(self, NM(1021), t230810, SITE(145913)); t230810; });
(void)({ const Value t230811 = get(o_93598, NM(284), SITE(145914)); set(self, NM(284), t230811, SITE(145915)); t230811; });
(void)({ const Value t230813 = ({ const Value t230812 = look7_93589; !truthy(t230812) ? t230812 : get(look7_93589, NM(48), SITE(145916)); }); set(self, NM(2547), t230813, SITE(145917)); t230813; });
(void)({ const Value t230817 = (truthy(({ const Value t230816 = ({ const bool t230815 = on13_93594; !t230815 ? Value(t230815) : get(self, NM(2857), SITE(145919)); }); !truthy(t230816) ? t230816 : Value(equal(get(self, NM(2290), SITE(145920)), TX(1351))); })) ? ({ const Value t230814 = self; invoke(t230814, NM(1104), SITE(145918), nullptr, uint32_t(0)); }) : null); set(o_93598, NM(1104), t230817, SITE(145921)); t230817; });
if (truthy(({ const Value t230819 = ({ const bool t230818 = on13_93594; !t230818 ? Value(t230818) : get(self, NM(2857), SITE(145922)); }); !truthy(t230819) ? t230819 : Value(equal(get(self, NM(2290), SITE(145923)), TX(1332))); }))) {
(void)({ const Value t230820 = self; ({ const Value t230821[] = {x_93587, ox_93595, Value((num(y_93596) - dy_93601)), k_93591}; invoke(t230820, NM(999), SITE(145924), t230821, uint32_t(4)); }); });
}
if (truthy(get(self, NM(258), SITE(145925)))) {
{
Value q2_93605 = get(self, NM(258), SITE(145926));
(void)({ const bool t230822 = less(get(q2_93605, NM(535), SITE(145927)), Value(0.05), 1); set(o_93598, NM(535), Value(t230822), SITE(145928)); t230822; });
(void)({ const bool t230823 = (less(get(q2_93605, NM(450), SITE(145929)), Value(0.05), 1) || less(get(q2_93605, NM(428), SITE(145930)), Value(0.05), 1)); set(o_93598, NM(72), Value(t230823), SITE(145931)); t230823; });
(void)({ const bool t230829 = !!truthy(({ const Value t230828 = ({ const Value t230827 = ({ const Value t230826 = ({ const Value t230825 = ({ const bool t230824 = on13_93594; !t230824 ? Value(t230824) : get(self, NM(2857), SITE(145932)); }); !truthy(t230825) ? t230825 : Value(!truthy(get(self, NM(2290), SITE(145933)))); }); !truthy(t230826) ? t230826 : Value(less(get(get(self, NM(2857), SITE(145934)), NM(122), SITE(145935)), Value(0.3), 1)); }); !truthy(t230827) ? t230827 : Value(less(get(get(self, NM(2857), SITE(145936)), NM(122), SITE(145937)), Value(2.1), 0)); }); !truthy(t230828) ? t230828 : Value((Jmod((num(get(get(self, NM(2857), SITE(145938)), NM(122), SITE(145939))) - 0.3), 0.6) < 0.3)); })); set(o_93598, NM(574), Value(t230829), SITE(145940)); t230829; });
if (truthy(get(o_93598, NM(574), SITE(145941)))) {
(void)({ const bool t230830 = true; set(o_93598, NM(72), Value(t230830), SITE(145942)); t230830; });
}
}
}
if (((((!truthy(c2_93593) || less(get(c2_93593, NM(181), SITE(145943)), Value(0.02), 0)) || equal(get(self, NM(56), SITE(145944)), TX(1226))) || equal(get(self, NM(56), SITE(145945)), TX(8795))) || equal(get(self, NM(56), SITE(145946)), TX(3888)))) {
{
if (truthy(({ Value t230831 = G.OUT2_1580; element(t230831, get(self, NM(909), SITE(145947))); }))) {
(void)({ const Value t230832 = self; ({ const Value t230833[] = {x_93587, ox_93595, Value((num(y_93596) - dy_93601)), k_93591, o_93598, look7_93589}; invoke(t230832, NM(3482), SITE(145948), t230833, uint32_t(6)); }); });
}
(void)({ Value t230834 = get(self, NM(110), SITE(145949)); f1633(x_93587, t230834, ox_93595, Value((num(y_93596) - dy_93601)), k_93591, o_93598); });
}
} else {
(void)({ const Value t230835 = self; ({ const Value t230836[] = {x_93587, ox_93595, y_93596, k_93591, c2_93593, o_93598}; invoke(t230835, NM(1439), SITE(145950), t230836, uint32_t(6)); }); });
}
(void)({ const Value t230837 = x_93587; invoke(t230837, NM(38), SITE(145951), nullptr, uint32_t(0)); });
if (on13_93594) {
{
(void)({ const Value t230838 = x_93587; invoke(t230838, NM(31), SITE(145952), nullptr, uint32_t(0)); });
(void)({ const Value t230839 = self; ({ const Value t230840[] = {x_93587, v_93588, ox_93595, y_93596, k_93591}; invoke(t230839, NM(3483), SITE(145953), t230840, uint32_t(5)); }); });
(void)({ const Value t230841 = x_93587; invoke(t230841, NM(38), SITE(145954), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// warm 139783
Value w16033(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93808 = c[0]; Value ox_93809 = c[1]; Value y_93810 = c[2]; Value k_93811 = c[3]; Value from3_93812 = c[4]; 
Value S37_93813 = get(self, NM(56), SITE(146367)); double up6_93814 = ({ Value t231289 = get(get(self, NM(3158), SITE(146368)), NM(428), SITE(146369)); (num(t231289) * (equal(S37_93813, TX(1226)) ? 0.8 : (equal(S37_93813, TX(1285)) ? 0.72 : (equal(S37_93813, TX(8795)) ? 0.62 : 0.72)))); });
(void)({ const Value t231290 = get(self, NM(2318), SITE(146370)); ({ const Value t231291[] = {x_93808, add(ox_93809, Value((num(get(get(self, NM(128), SITE(146371)), NM(1915), SITE(146372))) * num(k_93811)))), Value((num(y_93810) - (up6_93814 * num(k_93811)))), k_93811, Value((equal(S37_93813, TX(1226)) ? 0.22 : 0.46)), from3_93812}; invoke(t231290, NM(307), SITE(146373), t231291, uint32_t(6)); }); });
return undefined;
}
// outside 140331
Value w16076(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(self, NM(56), SITE(147010)), TX(13768)) && less(get(get(self, NM(221), SITE(147011)), NM(169), SITE(147012)), Value(0.8), 1)));
}
// function 141042
Value w16133(const Call& c) { Globals& G = *now_; (void)c;   const Value l_94502 = c.fn->held_()[0]; const Value r_94503 = c.fn->held_()[1];  Value v_94504 = c[0]; const Value t232996 = listOf(c[1]); Value x_94505 = element(t232996, 0.0); Value y_94506 = element(t232996, 1.0); Value q2_94507 = element(t232996, 2.0); 
double d_94508 = std::fabs((num(({ const Value t232997[] = {x_94505, l_94502, r_94503}; call(G.clamp20_4294, undefined, t232997, uint32_t(3)); })) - num(x_94505)));
return (less(Value(d_94508), q2_94507, 0) ? Value(Jmin(num(v_94504), (num(y_94506) - std::sqrt(((num(q2_94507) * num(q2_94507)) - (d_94508 * d_94508)))))) : v_94504);
}
// write 141897
Value w16211(const Call& c) { (void)c;     Value k_94885 = c[0]; Value v_94886 = c[1]; 
{ try {
(void)({ const Value t234335 = global(NM(3538), SITE(149249)); ({ const Value t234336[] = {k_94885, ({ const Value t234337 = global(NM(2598), SITE(149250)); ({ const Value t234338[] = {v_94886}; invoke(t234337, NM(2599), SITE(149251), t234338, uint32_t(1)); }); })}; invoke(t234335, NM(3541), SITE(149252), t234336, uint32_t(2)); }); });
return Value(true);
}
 catch (Thrown& t234334) { (void)t234334; 
return Value(false);
} }
}
// settle3 142143
Value f16251(Box* land_94947) { 
if (!truthy(land_94947->v)) {
return undefined;
}
(void)({ const Value t234573[] = {get(land_94947->v, NM(122), SITE(149483))}; call(global(NM(1214), SITE(149482)), undefined, t234573, uint32_t(1)); });
Value f3_94967 = get(land_94947->v, NM(181), SITE(149484));
(void)(land_94947->v = null);
(void)call(f3_94967, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w16251(const Call& c) { (void)c; Box* land_94947 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f16251(land_94947)); }
// start 143315
Value w16365(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_95300 = c[0]; 
if (((less(get(self, NM(3583), SITE(150839)), Value(0.5), 1) && !truthy(get(p_95300, NM(3597), SITE(150840)))) && less(get(p_95300, NM(3609), SITE(150841)), Value(3.0), 0))) {
return undefined;
}
if ((less(get(self, NM(2137), SITE(150842)), Value(0.5), 1) && less(get(p_95300, NM(3609), SITE(150843)), Value(3.0), 0))) {
return undefined;
}
if (truthy(({ const bool t236010 = equal(get(p_95300, NM(3609), SITE(150844)), Value(0.0)); !t236010 ? Value(t236010) : lengthOf(get(self, NM(1358), SITE(150845)), SITE(150846)); }))) {
return undefined;
}
if (truthy(({ const Value t236017 = ({ const Value t236014 = ({ const Value t236011 = get(get(self, NM(939), SITE(150847)), NM(1206), SITE(150848)); !truthy(t236011) ? t236011 : Value(!truthy(get(get(self, NM(939), SITE(150849)), NM(2047), SITE(150850)))); }); !truthy(t236014) ? t236014 : Value(!truthy(({ const Value t236012 = G.SAD_4374; ({ const Value t236013[] = {get(get(p_95300, NM(128), SITE(150851)), NM(2092), SITE(150852))}; invoke(t236012, NM(57), SITE(150853), t236013, uint32_t(1)); }); }))); }); !truthy(t236017) ? t236017 : Value(!truthy(({ const Value t236015 = listed({TX(13974), TX(13976)}); ({ const Value t236016[] = {get(get(p_95300, NM(128), SITE(150854)), NM(2092), SITE(150855))}; invoke(t236015, NM(277), SITE(150856), t236016, uint32_t(1)); }); }))); }))) {
return undefined;
}
if (truthy(({ const Value t236021 = ({ const Value t236018 = get(get(p_95300, NM(128), SITE(150857)), NM(909), SITE(150858)); !truthy(t236018) ? t236018 : Value(less(get(p_95300, NM(3609), SITE(150859)), Value(3.0), 0)); }); !truthy(t236021) ? t236021 : ({ const Value t236019 = self; ({ const Value t236020[] = {get(p_95300, NM(128), SITE(150860))}; invoke(t236019, NM(3623), SITE(150861), t236020, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ const Value t236025 = ({ const Value t236023 = ({ const Value t236022 = get(self, NM(3624), SITE(150862)); truthy(t236022) ? t236022 : Value(array()); }); ({ const Value t236024[] = {Value(function(w16366, "", 1, {self}, 2))}; invoke(t236023, NM(52), SITE(150863), t236024, uint32_t(1)); }); }); set(self, NM(3624), t236025, SITE(150864)); t236025; });
if ((less(get(p_95300, NM(3609), SITE(150865)), Value(2.0), 0) && ({ Value t236027 = lengthOf(get(self, NM(3624), SITE(150866)), SITE(150867)); less(t236027, ({ Value t236026 = listed({Value(9.0), Value(13.0)}); element(t236026, get(p_95300, NM(3609), SITE(150868))); }), 3); }))) {
return undefined;
}
Value many4_95301 = element(({ Value t236028 = G.KIND12_4372; element(t236028, get(get(p_95300, NM(128), SITE(150869)), NM(2092), SITE(150870))); }), 3.0); Value out10_95302 = Value(array()); bool shock_95303 = less(get(p_95300, NM(3609), SITE(150871)), Value(2.0), 1); Value young_95304 = Value(function(w16367, "young", 1, {Value(shock_95303), self}, 2)); Value same_95305 = ({ const Value t236031 = ({ const Value t236029 = get(self, NM(1358), SITE(150872)); ({ const Value t236030[] = {Value(function(w16368, "", 1, {many4_95301}, 2))}; invoke(t236029, NM(52), SITE(150873), t236030, uint32_t(1)); }); }); ({ const Value t236032[] = {Value(function(w16369, "", 2, {}, 2))}; invoke(t236031, NM(67), SITE(150874), t236032, uint32_t(1)); }); });
if (truthy(many4_95301)) {
for (Walk t236033(same_95305); t236033.next();) { Value v2_95312 = t236033.now();
{
if (({ Value t236038 = ({ const Value t236034 = G.SAD_4374; ({ const Value t236035[] = {get(v2_95312, NM(2092), SITE(150875))}; invoke(t236034, NM(57), SITE(150876), t236035, uint32_t(1)); }); }); !equal(t236038, ({ const Value t236036 = G.SAD_4374; ({ const Value t236037[] = {get(get(p_95300, NM(128), SITE(150877)), NM(2092), SITE(150878))}; invoke(t236036, NM(57), SITE(150879), t236037, uint32_t(1)); }); })); })) {
(void)({ const Value t236039 = out10_95302; ({ const Value t236040[] = {listed({v2_95312, Value(0.6)})}; invoke(t236039, NM(2), SITE(150880), t236040, uint32_t(1)); }); });
} else {
if ((!truthy(get(p_95300, NM(2470), SITE(150881))) && ({ Value t236041 = get(v2_95312, NM(3609), SITE(150882)); less(t236041, get(p_95300, NM(3609), SITE(150883)), 0); }))) {
(void)({ const Value t236042 = out10_95302; ({ const Value t236043[] = {listed({v2_95312, Value((({ Value t236044 = get(v2_95312, NM(2092), SITE(150884)); equal(t236044, get(get(p_95300, NM(128), SITE(150885)), NM(2092), SITE(150886))); }) ? 0.95 : 0.7))})}; invoke(t236042, NM(2), SITE(150887), t236043, uint32_t(1)); }); });
}
}
}
}
}
if (({ double t236046 = ({ Value t236045 = lengthOf(same_95305, SITE(150888)); (num(t236045) - num(lengthOf(out10_95302, SITE(150889)))); }); (t236046 >= (truthy(many4_95301) ? 3.0 : 2.0)); })) {
{
Value v2_95313 = ({ const Value t236047 = same_95305; ({ const Value t236048[] = {Value(function(w16370, "", 1, {out10_95302}, 2))}; invoke(t236047, NM(355), SITE(150890), t236048, uint32_t(1)); }); });
if (({ Value t236049 = get(v2_95313, NM(3609), SITE(150891)); less(t236049, get(p_95300, NM(3609), SITE(150892)), 1); })) {
return undefined;
}
(void)({ const Value t236050 = out10_95302; ({ const Value t236051[] = {listed({v2_95313, Value(0.5)})}; invoke(t236050, NM(2), SITE(150893), t236051, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t236052 = out10_95302; ({ const Value t236053[] = {Value(function(w16372, "", 1, {young_95304}, 2))}; invoke(t236052, NM(55), SITE(150894), t236053, uint32_t(1)); }); }))) {
{
if (truthy(({ const Value t236056 = get(p_95300, NM(2470), SITE(150895)); truthy(t236056) ? t236056 : Value(less(({ const Value t236055 = add(({ const Value t236054 = get(p_95300, NM(1644), SITE(150896)); truthy(t236054) ? t236054 : Value(0.0); }), Value(1.0)); set(p_95300, NM(1644), t236055, SITE(150897)); t236055; }), Value(3.0), 1)); }))) {
return undefined;
}
(void)({ const Value t236057 = add(get(self, NM(122), SITE(150898)), Value(0.7)); set(p_95300, NM(53), t236057, SITE(150899)); t236057; });
(void)({ const Value t236058 = get(self, NM(445), SITE(150900)); ({ const Value t236059[] = {p_95300}; invoke(t236058, NM(2), SITE(150901), t236059, uint32_t(1)); }); });
return undefined;
}
}
for (Walk t236060(out10_95302); t236060.next();) { const Value t236061 = listOf(t236060.now()); Value v2_95317 = element(t236061, 0.0); Value f3_95318 = element(t236061, 1.0);
(void)({ const Value t236062 = self; ({ const Value t236063[] = {v2_95317, f3_95318}; invoke(t236062, NM(913), SITE(150902), t236063, uint32_t(2)); }); });
}
Value v_95306 = made(SHAPE(2280), {get(get(p_95300, NM(128), SITE(150903)), NM(49), SITE(150904)), get(get(p_95300, NM(128), SITE(150905)), NM(2092), SITE(150906)), get(p_95300, NM(3609), SITE(150907)), many4_95301, get(self, NM(122), SITE(150908)), ({ Value t236066 = get(self, NM(122), SITE(150909)); add(t236066, Value(({ double t236065 = ({ Value t236064 = get(get(p_95300, NM(128), SITE(150910)), NM(58), SITE(150911)); (num(t236064) / num(get(p_95300, NM(1589), SITE(150912)))); }); Jmin(t236065, num(get(p_95300, NM(914), SITE(150913)))); }))); }), p_95300});
(void)({ const Value t236067 = get(self, NM(1358), SITE(150914)); ({ const Value t236068[] = {v_95306}; invoke(t236067, NM(2), SITE(150915), t236068, uint32_t(1)); }); });
(void)({ const Value t236069 = get(self, NM(3624), SITE(150916)); ({ const Value t236070[] = {get(self, NM(122), SITE(150917))}; invoke(t236069, NM(2), SITE(150918), t236070, uint32_t(1)); }); });
(void)({ Value t236072 = get(self, NM(3580), SITE(150920)); Value t236073 = get(v_95306, NM(49), SITE(150921)); ({ const Value t236071 = get(self, NM(122), SITE(150919)); put(t236072, t236073, t236071); t236071; }); });
if (truthy(get(get(p_95300, NM(128), SITE(150922)), NM(909), SITE(150923)))) {
{
(void)({ const Value t236074 = get(self, NM(3581), SITE(150924)); ({ const Value t236075[] = {get(self, NM(122), SITE(150925))}; invoke(t236074, NM(2), SITE(150926), t236075, uint32_t(1)); }); });
(void)({ Value t236077 = get(self, NM(2038), SITE(150928)); Value t236078 = get(get(p_95300, NM(128), SITE(150929)), NM(967), SITE(150930)); ({ const Value t236076 = get(self, NM(122), SITE(150927)); put(t236077, t236078, t236076); t236076; }); });
}
}
(void)({ Value t236080; t236080 = ({ const Value t236081 = self; const Value t236082 = get(t236081, NM(1912), SITE(150931)); if (t236082.none()) goto L236079; ({ const Value t236083[] = {made(SHAPE(2281), {get(self, NM(122), SITE(150932)), get(self, NM(336), SITE(150933)), get(v_95306, NM(49), SITE(150934)), get(v_95306, NM(2092), SITE(150935)), get(v_95306, NM(3609), SITE(150936)), get(get(p_95300, NM(128), SITE(150937)), NM(177), SITE(150938)), get(get(p_95300, NM(128), SITE(150939)), NM(1041), SITE(150940)), Value(({ Value t236084 = get(v_95306, NM(504), SITE(150941)); (num(t236084) - num(get(v_95306, NM(100), SITE(150942)))); })), get(p_95300, NM(903), SITE(150943)), get(self, NM(2645), SITE(150944)), get(self, NM(3583), SITE(150945)), get(self, NM(2137), SITE(150946)), get(p_95300, NM(2470), SITE(150947)), get(get(p_95300, NM(128), SITE(150948)), NM(909), SITE(150949)), get(get(p_95300, NM(128), SITE(150950)), NM(967), SITE(150951)), get(p_95300, NM(741), SITE(150952)), get(p_95300, NM(337), SITE(150953))})}; call(t236082, t236081, t236083, uint32_t(1)); }); }); L236079: t236080; });
(void)({ const Value t236085 = self; ({ const Value t236086[] = {v_95306}; invoke(t236085, NM(2115), SITE(150954), t236086, uint32_t(1)); }); });
return undefined;
}
// function 143406
Value w16383(const Call& c) { (void)c;      
return null;
}
// chain 143436
Value w16389(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_95359 = get(get(self, NM(182), SITE(151100)), NM(1991), SITE(151101)); Value to_95360 = (equal(({ Value t236235; t236235 = ({ const Value t236236 = get(get(self, NM(182), SITE(151105)), NM(419), SITE(151106)); if (t236236.none()) goto L236234; get(t236236, NM(3634), SITE(151107)); }); L236234: t236235; }), c2_95359) ? get(get(self, NM(182), SITE(151102)), NM(419), SITE(151103)) : get(c2_95359, NM(3633), SITE(151104)));
if (equal(c2_95359, get(self, NM(1991), SITE(151108)))) {
{
if (!equal(to_95360, get(self, NM(504), SITE(151109)))) {
{
(void)({ const Value t236237 = get(self, NM(924), SITE(151110)); invoke(t236237, NM(3562), SITE(151111), nullptr, uint32_t(0)); });
(void)({ const Value t236238 = get(self, NM(924), SITE(151112)); ({ const Value t236239[] = {({ const Value t236240 = to_95360; set(self, NM(504), t236240, SITE(151113)); t236240; })}; invoke(t236238, NM(3635), SITE(151114), t236239, uint32_t(1)); }); });
}
}
return undefined;
}
}
(void)({ const Value t236241 = c2_95359; set(self, NM(1991), t236241, SITE(151115)); t236241; });
(void)({ const Value t236242 = to_95360; set(self, NM(504), t236242, SITE(151116)); t236242; });
(void)({ const Value t236243 = null; set(self, NM(571), t236243, SITE(151117)); t236243; });
(void)({ const Value t236244 = Value(object()); set(self, NM(490), t236244, SITE(151118)); t236244; });
(void)({ const Value t236245 = get(self, NM(1358), SITE(151119)); ({ const Value t236246[] = {Value(function(w16390, "", 1, {}, 2))}; invoke(t236245, NM(21), SITE(151120), t236246, uint32_t(1)); }); });

(void)({ const Value t236247 = f16391(0.0, c2_95359); set(self, NM(924), t236247, SITE(151121)); t236247; });
Value lim__95363 = ({ const Value t236248 = c2_95359; invoke(t236248, NM(3636), SITE(151122), nullptr, uint32_t(0)); });
(void)({ const double t236249 = (-12.0); set(get(lim__95363, NM(3637), SITE(151123)), NM(495), Value(t236249), SITE(151124)); t236249; });
(void)({ const double t236250 = 8.0; set(get(lim__95363, NM(658), SITE(151125)), NM(495), Value(t236250), SITE(151126)); t236250; });
(void)({ const double t236251 = 8.0; set(get(lim__95363, NM(1864), SITE(151127)), NM(495), Value(t236251), SITE(151128)); t236251; });
(void)({ const double t236252 = 0.004; set(get(lim__95363, NM(3638), SITE(151129)), NM(495), Value(t236252), SITE(151130)); t236252; });
(void)({ const double t236253 = 0.22; set(get(lim__95363, NM(3639), SITE(151131)), NM(495), Value(t236253), SITE(151132)); t236253; });
(void)({ const Value t236254 = f16392(TX(13996), 16000.0, c2_95359); set(self, NM(284), t236254, SITE(151133)); t236254; });
Value cut3_95364 = f16392(TX(13997), 110.0, c2_95359);
(void)({ const Value t236255 = f16391(1.0, c2_95359); set(self, NM(197), t236255, SITE(151134)); t236255; });
(void)({ const Value t236256 = get(self, NM(197), SITE(151135)); ({ const Value t236257[] = {cut3_95364}; invoke(t236256, NM(3635), SITE(151136), t236257, uint32_t(1)); }); });
(void)({ const Value t236258 = f16391(1.0, c2_95359); set(self, NM(533), t236258, SITE(151137)); t236258; });
(void)({ const Value t236259 = get(self, NM(533), SITE(151138)); ({ const Value t236260[] = {cut3_95364}; invoke(t236259, NM(3635), SITE(151139), t236260, uint32_t(1)); }); });
(void)({ const Value t236261 = cut3_95364; ({ const Value t236262[] = {get(self, NM(284), SITE(151140))}; invoke(t236261, NM(3635), SITE(151141), t236262, uint32_t(1)); }); });
(void)({ const Value t236263 = get(self, NM(284), SITE(151142)); ({ const Value t236264[] = {lim__95363}; invoke(t236263, NM(3635), SITE(151143), t236264, uint32_t(1)); }); });
(void)({ const Value t236265 = lim__95363; ({ const Value t236266[] = {get(self, NM(924), SITE(151144))}; invoke(t236265, NM(3635), SITE(151145), t236266, uint32_t(1)); }); });
(void)({ const Value t236267 = get(self, NM(924), SITE(151146)); ({ const Value t236268[] = {to_95360}; invoke(t236267, NM(3635), SITE(151147), t236268, uint32_t(1)); }); });
Value d_95365 = ({ const Value t236269 = c2_95359; ({ const Value t236270[] = {Value(0.3)}; invoke(t236269, NM(3640), SITE(151148), t236270, uint32_t(1)); }); }); Value l_95366 = f16392(TX(13996), 2100.0, c2_95359); Value e_95367 = f16391(0.2, c2_95359);
(void)({ const double t236271 = 0.094; set(get(d_95365, NM(3641), SITE(151149)), NM(495), Value(t236271), SITE(151150)); t236271; });
(void)({ const Value t236272 = get(self, NM(197), SITE(151151)); ({ const Value t236273[] = {d_95365}; invoke(t236272, NM(3635), SITE(151152), t236273, uint32_t(1)); }); });
(void)({ const Value t236274 = d_95365; ({ const Value t236275[] = {l_95366}; invoke(t236274, NM(3635), SITE(151153), t236275, uint32_t(1)); }); });
(void)({ const Value t236276 = l_95366; ({ const Value t236277[] = {e_95367}; invoke(t236276, NM(3635), SITE(151154), t236277, uint32_t(1)); }); });
(void)({ const Value t236278 = e_95367; ({ const Value t236279[] = {cut3_95364}; invoke(t236278, NM(3635), SITE(151155), t236279, uint32_t(1)); }); });
Value fb2_95368 = f16391(0.42, c2_95359);
(void)({ const Value t236280 = l_95366; ({ const Value t236281[] = {fb2_95368}; invoke(t236280, NM(3635), SITE(151156), t236281, uint32_t(1)); }); });
(void)({ const Value t236282 = fb2_95368; ({ const Value t236283[] = {d_95365}; invoke(t236282, NM(3635), SITE(151157), t236283, uint32_t(1)); }); });
(void)({ const Value t236284 = f16391(1.0, c2_95359); set(self, NM(299), t236284, SITE(151158)); t236284; });
(void)({ const Value t236285 = get(self, NM(299), SITE(151159)); ({ const Value t236286[] = {get(self, NM(197), SITE(151160))}; invoke(t236285, NM(3635), SITE(151161), t236286, uint32_t(1)); }); });
Value w_95369 = ({ const Value t236287 = c2_95359; ({ const Value t236288[] = {Value(0.05)}; invoke(t236287, NM(3640), SITE(151162), t236288, uint32_t(1)); }); }); Value a2_95370 = f16391(0.55, c2_95359); Value b_95371 = f16391((-0.55), c2_95359); Value m3_95372 = ({ const Value t236289 = c2_95359; ({ const Value t236290[] = {Value(2.0)}; invoke(t236289, NM(3642), SITE(151163), t236290, uint32_t(1)); }); });
(void)({ const double t236291 = 0.0127; set(get(w_95369, NM(3641), SITE(151164)), NM(495), Value(t236291), SITE(151165)); t236291; });
(void)({ const Value t236292 = get(self, NM(299), SITE(151166)); ({ const Value t236293[] = {w_95369}; invoke(t236292, NM(3635), SITE(151167), t236293, uint32_t(1)); }); });
(void)({ const Value t236294 = w_95369; ({ const Value t236295[] = {a2_95370}; invoke(t236294, NM(3635), SITE(151168), t236295, uint32_t(1)); }); });
(void)({ const Value t236296 = w_95369; ({ const Value t236297[] = {b_95371}; invoke(t236296, NM(3635), SITE(151169), t236297, uint32_t(1)); }); });
(void)({ const Value t236298 = a2_95370; ({ const Value t236299[] = {m3_95372, Value(0.0), Value(0.0)}; invoke(t236298, NM(3635), SITE(151170), t236299, uint32_t(3)); }); });
(void)({ const Value t236300 = b_95371; ({ const Value t236301[] = {m3_95372, Value(0.0), Value(1.0)}; invoke(t236300, NM(3635), SITE(151171), t236301, uint32_t(3)); }); });
(void)({ const Value t236302 = m3_95372; ({ const Value t236303[] = {get(self, NM(197), SITE(151172))}; invoke(t236302, NM(3635), SITE(151173), t236303, uint32_t(1)); }); });
return undefined;
}
// function 143735
Value w16470(const Call& c) { Globals& G = *now_; (void)c;     Value e_95508 = c[0]; 
return Value((({ Value t237029 = ({ const Value t237026[] = {e_95508, TX(7712), TX(14015), TX(6713), TX(14018), TX(8427)}; call(G.at12_4388, undefined, t237026, uint32_t(6)); }); (num(t237029) * num(({ Value t237028 = ({ Value t237027 = get(e_95508, NM(3663), SITE(151672)); add(t237027, Value((0.6 * num(get(e_95508, NM(263), SITE(151673)))))); }); add(t237028, Value((0.7 * num(get(e_95508, NM(3664), SITE(151674)))))); }))); }) * 0.8));
}
// function 143793
Value w16524(const Call& c) { (void)c;     Value e_95562 = c[0]; 
return Value((({ double t237354 = ({ Value t237351 = ({ const Value t237346 = e_95562; ({ const Value t237347[] = {TX(1854), TX(57)}; invoke(t237346, NM(53), SITE(151826), t237347, uint32_t(2)); }); }); (num(t237351) * num(({ Value t237350 = ({ double t237349 = ({ double t237348 = (num(get(e_95562, NM(3663), SITE(151827))) * 1.4); (t237348 + (0.6 * num(get(e_95562, NM(263), SITE(151828))))); }); add(Value(t237349), get(e_95562, NM(3664), SITE(151829))); }); add(t237350, Value((0.4 * num(get(e_95562, NM(326), SITE(151830)))))); }))); }); (t237354 * num(({ const Value t237352 = e_95562; ({ const Value t237353[] = {Value(138.0), Value(206.0), Value(7.0)}; invoke(t237352, NM(395), SITE(151831), t237353, uint32_t(3)); }); }))); }) * 0.9));
}
// function 143807
Value w16537(const Call& c) { (void)c;     Value e_95575 = c[0]; 
return Value(({ double t237461 = ({ Value t237458 = ({ const Value t237456 = e_95575; ({ const Value t237457[] = {TX(199)}; invoke(t237456, NM(53), SITE(151876), t237457, uint32_t(1)); }); }); (num(t237458) * (equal(get(e_95575, NM(376), SITE(151877)), TX(2085)) ? 0.4 : 1.0)); }); (t237461 * num(({ const Value t237459 = e_95575; ({ const Value t237460[] = {Value((-4.0)), Value(1.0)}; invoke(t237459, NM(377), SITE(151878), t237460, uint32_t(2)); }); }))); }));
}
// function 143811
Value w16540(const Call& c) { Globals& G = *now_; (void)c;     Value e_95578 = c[0]; 
return Value((({ Value t237489 = (equal(get(e_95578, NM(78), SITE(151889)), TX(35)) ? Value(({ Value t237480 = ({ const Value t237476 = e_95578; ({ const Value t237477[] = {TX(205), TX(1799)}; invoke(t237476, NM(53), SITE(151883), t237477, uint32_t(2)); }); }); (num(t237480) * num(({ const Value t237478 = e_95578; ({ const Value t237479[] = {Value(140.0), Value(225.0)}; invoke(t237478, NM(395), SITE(151884), t237479, uint32_t(2)); }); }))); })) : (equal(get(e_95578, NM(78), SITE(151888)), TX(653)) ? Value(({ Value t237485 = ({ const Value t237481 = e_95578; ({ const Value t237482[] = {TX(3334)}; invoke(t237481, NM(53), SITE(151885), t237482, uint32_t(1)); }); }); (num(t237485) * num(({ const Value t237483 = e_95578; ({ const Value t237484[] = {Value(170.0), Value(280.0)}; invoke(t237483, NM(395), SITE(151886), t237484, uint32_t(2)); }); }))); })) : (equal(get(e_95578, NM(78), SITE(151887)), TX(53)) ? ({ const Value t237486[] = {e_95578, TX(14022), TX(14023), TX(14029)}; call(G.at12_4388, undefined, t237486, uint32_t(4)); }) : ({ const Value t237487[] = {e_95578, TX(810), TX(1909), TX(7712), TX(6713)}; call(G.at12_4388, undefined, t237487, uint32_t(5)); })))); (num(t237489) * num(({ const Value t237488[] = {e_95578, Value(1.8), Value(4.0)}; call(G.airy_4393, undefined, t237488, uint32_t(3)); }))); }) * 0.7));
}
// function 143856
Value w16583(const Call& c) { Globals& G = *now_; (void)c;     Value e_95621 = c[0]; 
return Value((({ double t237861 = (truthy(({ const Value t237852 = ({ const Value t237848 = e_95621; ({ const Value t237849[] = {Value(2500.0)}; invoke(t237848, NM(197), SITE(152039), t237849, uint32_t(1)); }); }); truthy(t237852) ? t237852 : ({ const Value t237850 = e_95621; ({ const Value t237851[] = {TX(52)}; invoke(t237850, NM(53), SITE(152040), t237851, uint32_t(1)); }); }); })) ? 1.0 : 0.0); (t237861 * num(((equal(get(e_95621, NM(78), SITE(152049)), TX(35)) || equal(get(e_95621, NM(78), SITE(152050)), TX(42))) ? (equal(get(e_95621, NM(333), SITE(152044)), Value(365.0)) ? ({ const Value t237853[] = {get(e_95621, NM(102), SITE(152041)), Value(23.7), Value(23.95)}; call(G.up3_4386, undefined, t237853, uint32_t(3)); }) : Value((equal(get(e_95621, NM(333), SITE(152043)), Value(1.0)) ? (1.0 - num(({ const Value t237854[] = {get(e_95621, NM(102), SITE(152042)), Value(0.8), Value(1.3)}; call(G.up3_4386, undefined, t237854, uint32_t(3)); }))) : 0.0))) : (equal(get(e_95621, NM(78), SITE(152048)), TX(653)) ? Value(({ double t237859 = ({ double t237857 = (equal(get(e_95621, NM(1900), SITE(152045)), Value(6.0)) ? 1.0 : 0.0); (t237857 * num(({ const Value t237855 = e_95621; ({ const Value t237856[] = {Value(203.0), Value(242.0), Value(1.0)}; invoke(t237855, NM(395), SITE(152046), t237856, uint32_t(3)); }); }))); }); (t237859 * num(({ const Value t237858[] = {e_95621, Value(19.5), Value(20.6), Value(0.1)}; call(G.hours_4389, undefined, t237858, uint32_t(4)); }))); })) : (equal(get(e_95621, NM(333), SITE(152047)), Value(185.0)) ? ({ const Value t237860[] = {e_95621, Value(20.8), Value(22.3), Value(0.1)}; call(G.hours_4389, undefined, t237860, uint32_t(4)); }) : Value(0.0)))))); }) * 3.0));
}
// function 143872
Value w16599(const Call& c) { Globals& G = *now_; (void)c;     Value e_95637 = c[0]; 
return Value(({ double t237943 = ({ double t237940 = ({ double t237939 = ({ double t237936 = ({ Value t237934 = ({ const Value t237930 = e_95637; ({ const Value t237931[] = {Value(195.0), Value(272.0)}; invoke(t237930, NM(395), SITE(152088), t237931, uint32_t(2)); }); }); (num(t237934) * num(({ const Value t237932 = e_95637; ({ const Value t237933[] = {Value(16.0), Value(30.0)}; invoke(t237932, NM(377), SITE(152089), t237933, uint32_t(2)); }); }))); }); (t237936 * num(({ const Value t237935[] = {get(e_95637, NM(104), SITE(152090)), Value(14.0), Value(19.0)}; call(G.up3_4386, undefined, t237935, uint32_t(3)); }))); }); (t237939 * num(({ const Value t237937 = e_95637; ({ const Value t237938[] = {TX(1799), TX(14006)}; invoke(t237937, NM(53), SITE(152091), t237938, uint32_t(2)); }); }))); }); (t237940 * double(less(get(e_95637, NM(182), SITE(152092)), Value(2200.0), 0))); }); (t237943 * (0.4 + (0.6 * num(({ const Value t237941 = e_95637; ({ const Value t237942[] = {Value(37.0)}; invoke(t237941, NM(70), SITE(152093), t237942, uint32_t(1)); }); }))))); }));
}
// function 143908
Value w16625(const Call& c) { (void)c;     Value e_95666 = c[0]; 
return Value(1.0);
}
// function 143911
Value w16628(const Call& c) { (void)c;     Value e_95669 = c[0]; 
return ({ const Value t238018 = e_95669; ({ const Value t238019[] = {Value(285.0), Value(110.0)}; invoke(t238018, NM(395), SITE(152133), t238019, uint32_t(2)); }); });
}
// up4 143929
Value w16638(const Call& c) { Globals& G = *now_; (void)c;     Value x_95681 = c[0]; Value a2_95682 = c[1]; Value b_95683 = c[2]; 
Value t_95684 = ({ const Value t238032[] = {Value(({ double t238033 = (num(x_95681) - num(a2_95682)); (t238033 / (num(b_95683) - num(a2_95682))); }))}; call(G.lim4_4407, undefined, t238032, uint32_t(1)); });
return Value(({ double t238034 = (num(t_95684) * num(t_95684)); (t238034 * (3.0 - (2.0 * num(t_95684)))); }));
}
// function 143990
Value w16658(const Call& c) { (void)c;     Value e_95704 = c[0]; 
return Value((({ double t238190 = ({ Value t238187 = ({ const Value t238184 = e_95704; ({ const Value t238185[] = {TX(1854), TX(1799)}; invoke(t238184, NM(53), SITE(152202), t238185, uint32_t(2)); }); }); (num(t238187) * num(({ Value t238186 = get(e_95704, NM(326), SITE(152203)); add(t238186, get(e_95704, NM(3664), SITE(152204))); }))); }); (t238190 * num(({ const Value t238188 = e_95704; ({ const Value t238189[] = {Value(120.0), Value(235.0)}; invoke(t238188, NM(395), SITE(152205), t238189, uint32_t(2)); }); }))); }) * 0.4));
}
// function 144099
Value w16764(const Call& c) { Globals& G = *now_; (void)c;     Value e_95810 = c[0]; 
return Value(({ double t238942 = ({ double t238939 = ({ Value t238937 = ({ const Value t238934 = e_95810; ({ const Value t238935[] = {Value(140.0), Value(300.0)}; invoke(t238934, NM(395), SITE(152621), t238935, uint32_t(2)); }); }); (num(t238937) * num(({ Value t238936 = get(e_95810, NM(326), SITE(152622)); add(t238936, Value((0.7 * num(get(e_95810, NM(3664), SITE(152623)))))); }))); }); (t238939 * num(({ const Value t238938[] = {get(e_95810, NM(104), SITE(152624)), Value(12.0), Value(18.0)}; call(G.up4_4408, undefined, t238938, uint32_t(3)); }))); }); (t238942 * num(({ const Value t238940 = e_95810; ({ const Value t238941[] = {TX(14007), TX(52), TX(191), TX(1829)}; invoke(t238940, NM(53), SITE(152625), t238941, uint32_t(4)); }); }))); }));
}
// function 144101
Value w16769(const Call& c) { (void)c;     Value e_95815 = c[0]; 
return Value(({ double t238975 = ({ Value t238972 = ({ const Value t238968 = e_95815; ({ const Value t238969[] = {Value(2.0), Value(10.0)}; invoke(t238968, NM(377), SITE(152639), t238969, uint32_t(2)); }); }); (num(t238972) * num(({ const Value t238970 = e_95815; ({ const Value t238971[] = {TX(8153)}; invoke(t238970, NM(53), SITE(152640), t238971, uint32_t(1)); }); }))); }); (t238975 * num(({ const Value t238973 = e_95815; ({ const Value t238974[] = {Value(38.0)}; invoke(t238973, NM(70), SITE(152641), t238974, uint32_t(1)); }); }))); }));
}
// function 145203
Value w16908(const Call& c) { (void)c;   const Value H6_96311 = c.fn->held_()[0];  Value k2_96326 = c[0]; 
return element(element(H6_96311, k2_96326), 0.0);
}
// function 145203
Value w16910(const Call& c) { (void)c;   const Value H6_96311 = c.fn->held_()[0];  Value a2_96328 = c[0]; Value b_96329 = c[1]; 
return Value(({ Value t240974 = element(element(H6_96311, b_96329), 1.0); (num(t240974) - num(element(element(H6_96311, a2_96328), 1.0))); }));
}
// wipe 146450
Value w17093(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t242950(({ const Value t242951 = get(self, NM(2188), SITE(156262)); truthy(t242951) ? t242951 : Value(array()); })); t242950.next();) { Value t_96954 = t242950.now();
(void)({ const Value t242952[] = {t_96954}; call(global(NM(1214), SITE(156263)), undefined, t242952, uint32_t(1)); });
}
(void)({ const Value t242953 = Value(array()); set(self, NM(2188), t242953, SITE(156264)); t242953; });
(void)({ Value t242955; t242955 = ({ const Value t242956 = self; const Value t242957 = get(t242956, NM(3762), SITE(156265)); if (t242957.none()) goto L242954; ({ const Value t242958[] = {TX(2), Value(0.0), TX(2)}; call(t242957, t242956, t242958, uint32_t(3)); }); }); L242954: t242955; });
return undefined;
}
// event 146625
Value w17121(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_97027 = c[0]; Value a2_97028 = c[1]; Value b_97029 = c[2]; 
(void)({ const Value t243145 = get(self, NM(1988), SITE(156423)); ({ const Value t243146[] = {e_97027, a2_97028, b_97029}; invoke(t243145, NM(2034), SITE(156424), t243146, uint32_t(3)); }); });
return undefined;
}
// hz 148217
Value f17259(Value d_97860, Value here3_97823) { Globals& G = *now_; 
return ({ const Value t245661[] = {Value((1.0 - std::exp(({ double t245662 = ((-3.912) * num(add(Value(G.Z02_4485), d_97860))); (t245662 / num(get(here3_97823, NM(184), SITE(158575)))); }))))}; call(G.clamp4_220, undefined, t245661, uint32_t(1)); });
}
Value w17259(const Call& c) { (void)c; const Value here3_97823 = c.fn->held_()[0]; return Value(f17259(c[0], here3_97823)); }
// function 148462
Value w17290(const Call& c) { (void)c;   const Value n3_98058 = c.fn->held_()[0];  Value q2_98062 = c[0]; 
double X_98063 = num(({ const Value t245968 = global(NM(14), SITE(158836)); ({ Arr* t245969 = array(1); spread(t245969, ({ const Value t245971 = ({ const Value t245970 = get(q2_98062, NM(221), SITE(158837)); truthy(t245970) ? t245970 : get(q2_98062, NM(183), SITE(158838)); }); ({ const Value t245972[] = {Value(function(w17291, "", 1, {}, 2))}; invoke(t245971, NM(16), SITE(158839), t245972, uint32_t(1)); }); })); const Value t245969r = invoke(t245968, NM(287), SITE(158840), t245969->a, uint32_t(t245969->n)); keep(t245969); t245969r; }); }));
return Value(((X_98063 >= (num(n3_98058) * 50.0)) && (X_98063 < ((num(n3_98058) * 50.0) + 50.0))));
}
// function 148683
Value w17322(const Call& c) { (void)c;   const Value s2_98192 = c.fn->held_()[0];  Value q2_98223 = c[0]; 
return Value(less(get(q2_98223, NM(77), SITE(159254)), s2_98192, 2));
}
// put6 150098
Value f17448(Value x03_98777, double x12_98778, double y2_98779, Value L3_98780_p, Value soft9_98662, Value x_98639, Box* pour_98678, Box* fuel2_98679, Box* level2_98681) { Box* L3_98780 = box(L3_98780_p); 
(void)(L3_98780->v = ({ const Value t248400 = L3_98780->v; ({ const Value t248401[] = {Value(function(w17449, "", 1, {}, 2))}; invoke(t248400, NM(52), SITE(161657), t248401, uint32_t(1)); }); }));

while ((less(lengthOf(L3_98780->v, SITE(161658)), Value(1.0), 1) && ({ Value t248402 = f17450(L3_98780, x_98639); less(t248402, Value((x12_98778 - num(x03_98777))), 1); }))) {
{
Box* k_98788 = box(Value(0.0));
(void)({ const Value t248403 = L3_98780->v; ({ const Value t248404[] = {Value(function(w17452, "", 2, {Value(reinterpret_cast<uint64_t>(L3_98780), 0), Value(reinterpret_cast<uint64_t>(k_98788), 0)}, 2))}; invoke(t248403, NM(21), SITE(161659), t248404, uint32_t(1)); }); });
(void)({ const Value t248405 = L3_98780->v; ({ const Value t248406[] = {k_98788->v, Value(1.0)}; invoke(t248405, NM(318), SITE(161660), t248406, uint32_t(2)); }); });
}
}
if (({ Value t248407 = f17450(L3_98780, x_98639); less(t248407, Value((x12_98778 - num(x03_98777))), 1); })) {
return undefined;
}
double n3_98782 = (num(lengthOf(L3_98780->v, SITE(161661))) - 1.0); double gap3_98783 = ((n3_98782 > 0.0) ? (({ double t248410 = (x12_98778 - num(x03_98777)); (t248410 - num(({ const Value t248408 = L3_98780->v; ({ const Value t248409[] = {Value(function(w17453, "", 2, {x_98639}, 2)), Value(0.0)}; invoke(t248408, NM(498), SITE(161662), t248409, uint32_t(2)); }); }))); }) / n3_98782) : 0.0);
Box* X_98784 = box(x03_98777);
(void)({ const Value t248411 = L3_98780->v; ({ const Value t248412[] = {Value(function(w17454, "", 2, {soft9_98662, x_98639, Value(n3_98782), Value(x12_98778), Value(y2_98779), Value(reinterpret_cast<uint64_t>(X_98784), 0), Value(reinterpret_cast<uint64_t>(pour_98678), 0), Value(reinterpret_cast<uint64_t>(fuel2_98679), 0), Value(reinterpret_cast<uint64_t>(level2_98681), 0), Value(reinterpret_cast<uint64_t>(L3_98780), 0), Value(gap3_98783)}, 2))}; invoke(t248411, NM(21), SITE(161663), t248412, uint32_t(1)); }); });
return undefined;
}
// function 150337
Value w17474(const Call& c) { (void)c;     const Value t248563 = listOf(c[0]); Value a2_98852 = element(t248563, 0.0); Value b_98853 = element(t248563, 1.0); 
return glue({TX(14313), a2_98852, TX(14314), b_98853, TX(14315)});
}
// layout 150521
Value w17490(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value id_98915 = ({ const Value t248774 = get(self, NM(49), SITE(161926)); truthy(t248774) ? t248774 : TX(2); });
return ({ const Value t248780 = ({ Value t248775 = G.NAMES10_4544; element(t248775, get(self, NM(387), SITE(161927))); }); truthy(t248780) ? t248780 : (truthy(({ const Value t248778 = regex(TX(14338), "i"); ({ const Value t248779[] = {id_98915}; invoke(t248778, NM(210), SITE(161932), t248779, uint32_t(1)); }); })) ? get(G.NAMES10_4544, NM(3846), SITE(161928)) : (truthy(({ const Value t248776 = regex(TX(14337), "i"); ({ const Value t248777[] = {id_98915}; invoke(t248776, NM(210), SITE(161931), t248777, uint32_t(1)); }); })) ? get(G.NAMES10_4544, NM(3847), SITE(161929)) : get(G.NAMES10_4544, NM(3846), SITE(161930)))); });
}
// tease 151497
Value w17553(const Call& c) { (void)c;      
return TX(14380);
}
// lines 151591
Value w17582(const Call& c) { (void)c;      
return listed({listed({TX(1392), TX(14495)}), listed({TX(2), TX(14496)}), listed({TX(3166), TX(14497), TX(14498)}), listed({TX(1392), TX(2207)}), listed({TX(2451), TX(14499), TX(14500)}), listed({TX(3166), TX(14501), TX(14498)}), listed({TX(2), TX(14502)}), listed({TX(3166), TX(14503), TX(6407)}), listed({TX(3166), TX(14504), TX(6407)}), listed({TX(2451), TX(14505), TX(14362)}), listed({TX(3166), TX(14506), TX(14507)}), listed({TX(3166), TX(14508), TX(14509)})});
}
// lines 151668
Value w17606(const Call& c) { (void)c;     Value x_99101 = c[0]; 
return ({ Arr* t249216 = array(9); t249216->push(listed({TX(2), glue({TX(14580), (truthy(get(get(x_99101, NM(181), SITE(162344)), NM(1194), SITE(162345))) ? TX(14581) : TX(14582))})})); spread(t249216, (truthy(get(get(x_99101, NM(181), SITE(162346)), NM(1194), SITE(162347))) ? listed({listed({TX(1392), TX(1358)}), listed({TX(2), TX(14583)}), listed({TX(2453), TX(14584), TX(180)}), listed({TX(2), TX(14585)}), listed({TX(2453), TX(14586), TX(180)}), listed({TX(2), TX(14587)}), listed({TX(1392), TX(192)})}) : Value(array()))); t249216->push(listed({TX(2973), TX(14588), TX(14589)})); t249216->push(listed({TX(2973), (truthy(({ const Value t249217 = get(get(get(x_99101, NM(77), SITE(162348)), NM(1925), SITE(162349)), NM(1928), SITE(162350)); truthy(t249217) ? t249217 : get(get(get(x_99101, NM(77), SITE(162351)), NM(1925), SITE(162352)), NM(1931), SITE(162353)); })) ? TX(14590) : TX(14591)), TX(14592)})); t249216->push(listed({TX(2776), TX(14593), TX(14592)})); t249216->push(listed({TX(2), TX(14594), TX(14595)})); t249216->push(listed({TX(2776), TX(14596), TX(14592)})); t249216->push(listed({TX(1392), TX(14597)})); t249216->push(listed({TX(2), TX(14598)})); Value{t249216}; });
}
// function 152980
Value w17921(const Call& c) { (void)c;   const Value id_99509 = c.fn->held_()[0];  Value c2_99510 = c[0]; 
return Value(({ Value t249703 = get(c2_99510, NM(49), SITE(162871)); equal(t249703, Value(num(id_99509))); }));
}
// fuelBill 153138
Value w17963(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99582 = c[0]; Value car3_99583 = c[1]; Value km_99584 = c[2]; Value land_99585 = c[3]; 
return Value(Jround(({ double t249871 = ((num(km_99584) * num(({ const Value t249869[] = {get(car3_99583, NM(110), SITE(162968))}; call(G.thirst_4748, undefined, t249869, uint32_t(1)); }))) / 100.0); (t249871 * num(({ const Value t249870[] = {s2_99582, land_99585}; call(G.fuelPrice_4747, undefined, t249870, uint32_t(2)); }))); })));
}
// quick 153458
Value w17998(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99635 = c[0]; 
Value c2_99636 = element(get(s2_99635, NM(1391), SITE(163044)), 0.0);
if (!truthy(c2_99636)) {
return ({ const Value t249947 = G.GOALS_4774; ({ const Value t249948[] = {s2_99635}; invoke(t249947, NM(1034), SITE(163045), t249948, uint32_t(1)); }); });
}
Value t_99637 = ({ const Value t249949[] = {Value((({ Value t249951 = ({ const Value t249950[] = {c2_99636}; call(G.expected_4707, undefined, t249950, uint32_t(1)); }); Jmin(num(t249951), f4984(c2_99636, undefined, undefined)); }) * 0.985))}; call(G.r2_4596, undefined, t249949, uint32_t(1)); });
return made(SHAPE(2471), {TX(3177), get(c2_99636, NM(110), SITE(163046)), t_99637, Value(1.0), glue({TX(15376), ({ const Value t249952[] = {t_99637}; call(G.sec5_4601, undefined, t249952, uint32_t(1)); }), TX(15377), ({ const Value t249953[] = {get(c2_99636, NM(110), SITE(163047))}; call(G.ours2_4619, undefined, t249953, uint32_t(1)); })})});
}
// function 153529
Value w18035(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99665 = c.fn->held_()[0];  Value c2_99666 = c[0]; 
return ({ const Value t250002 = ({ const Value t250001 = ({ const Value t250000 = ({ const Value t249998[] = {s2_99665, c2_99666}; call(G.fit_4778, undefined, t249998, uint32_t(2)); }); !truthy(t250000) ? t250000 : Value(!equal(get(({ Value t249999 = G.CARS4_4610; element(t249999, get(c2_99666, NM(110), SITE(163087))); }), NM(56), SITE(163088)), TX(1159))); }); !truthy(t250001) ? t250001 : Value(less(get(get(c2_99666, NM(1695), SITE(163089)), NM(12), SITE(163090)), Value(35.0), 1)); }); !truthy(t250002) ? t250002 : Value(less(get(c2_99666, NM(1918), SITE(163091)), Value(30.0), 1)); });
}
// function 153742
Value w18110(const Call& c) { (void)c;   const Value l_99750 = c.fn->held_()[0];  Value x_99756 = c[0]; 
return Value(!equal(x_99756, l_99750));
}
// function 154075
Value w18144(const Call& c) { (void)c;     Value c2_99886 = c[0]; 
return Value(!truthy(get(c2_99886, NM(2086), SITE(163638))));
}
// function 155689
Value w18309(const Call& c) { (void)c;   const Value c2_100235 = c.fn->held_()[0];  Value x_100256 = c[0]; 
return Value(!equal(x_100256, c2_100235));
}
// function 155731
Value w18356(const Call& c) { (void)c;   const Value s2_100287 = c.fn->held_()[0]; const Value c2_100290 = c.fn->held_()[1];  Value m3_100335 = c[0]; 
return ({ const Value t252604 = listed({TX(2880), TX(2884), TX(2886)}); ({ const Value t252605[] = {Value(function(w18357, "", 1, {s2_100287, c2_100290, m3_100335}, 2))}; invoke(t252604, NM(16), SITE(165395), t252605, uint32_t(1)); }); });
}
// market 155774
Value w18378(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100376 = c[0]; Value id_100377 = c[1]; 
Value l_100378 = ({ const Value t252715 = get(s2_100376, NM(1729), SITE(165498)); ({ const Value t252716[] = {Value(function(w18379, "", 1, {id_100377}, 2))}; invoke(t252715, NM(355), SITE(165499), t252716, uint32_t(1)); }); });
if (!truthy(l_100378)) {
return made(SHAPE(2544), {TX(3634), TX(3646), ({ Value t252718 = listed({TX(16052), TX(16053), TX(16054), TX(16055)}); element(t252718, ({ const Value t252717[] = {s2_100376}; call(G.tier_4769, undefined, t252717, uint32_t(1)); })); }), G.SCREENS_4859, ({ Arr* t252719 = array(3); spread(t252719, ({ const Value t252723 = ({ const Value t252721 = ({ Arr* t252720 = array(1); spread(t252720, get(s2_100376, NM(1729), SITE(165500))); Value{t252720}; }); ({ const Value t252722[] = {Value(function(w18380, "", 2, {}, 2))}; invoke(t252721, NM(67), SITE(165501), t252722, uint32_t(1)); }); }); ({ const Value t252724[] = {Value(function(w18381, "", 1, {s2_100376}, 2))}; invoke(t252723, NM(16), SITE(165502), t252724, uint32_t(1)); }); })); t252719->push(made(SHAPE(705), {TX(2), listed({made(SHAPE(2527), {TX(16045), listed({TX(16044)}), TX(16056)})})})); t252719->push(made(SHAPE(733), {Value(1.0), TX(16057), (truthy(({ const Value t252730 = lengthOf(get(s2_100376, NM(2031), SITE(165507)), SITE(165508)); !truthy(t252730) ? t252730 : Value(!truthy(get(s2_100376, NM(2026), SITE(165509)))); })) ? glue({TX(15969), ({ const Value t252725[] = {({ const Value t252726 = global(NM(14), SITE(165503)); ({ Arr* t252727 = array(1); spread(t252727, ({ const Value t252728 = get(s2_100376, NM(2031), SITE(165504)); ({ const Value t252729[] = {Value(function(w18382, "", 1, {}, 2))}; invoke(t252728, NM(16), SITE(165505), t252729, uint32_t(1)); }); })); const Value t252727r = invoke(t252726, NM(287), SITE(165506), t252727->a, uint32_t(t252727->n)); keep(t252727); t252727r; }); })}; call(G.money_4599, undefined, t252725, uint32_t(1)); })}) : TX(2)), (truthy(get(s2_100376, NM(2026), SITE(165512))) ? glue({TX(16058), ({ const Value t252731[] = {get(get(s2_100376, NM(2026), SITE(165510)), NM(110), SITE(165511))}; call(G.a_4628, undefined, t252731, uint32_t(1)); }), TX(16059)}) : TX(16060)), (truthy(({ const Value t252734 = get(s2_100376, NM(2026), SITE(165515)); truthy(t252734) ? t252734 : get(s2_100376, NM(2025), SITE(165516)); })) ? Value(array()) : ({ const Value t252732 = get(s2_100376, NM(2031), SITE(165513)); ({ const Value t252733[] = {Value(function(w18383, "", 2, {s2_100376}, 2))}; invoke(t252732, NM(472), SITE(165514), t252733, uint32_t(1)); }); }))})); Value{t252719}; })});
}
Value c2_100379 = get(l_100378, NM(930), SITE(165517)); Value clues_100380 = ({ const Value t252735 = get(l_100378, NM(1895), SITE(165518)); ({ const Value t252736[] = {Value(function(w18384, "", 1, {c2_100379}, 2))}; invoke(t252735, NM(16), SITE(165519), t252736, uint32_t(1)); }); }); Value k_100381 = get(l_100378, NM(2080), SITE(165520));
return made(SHAPE(2545), {TX(3634), glue({({ const Value t252737[] = {get(c2_100379, NM(110), SITE(165521))}; call(G.carName_4616, undefined, t252737, uint32_t(1)); }), TX(2680), get(({ Value t252738 = G.CARS4_4610; element(t252738, get(c2_100379, NM(110), SITE(165522))); }), NM(395), SITE(165523))}), glue({get(l_100378, NM(100), SITE(165524)), TX(197), (truthy(get(l_100378, NM(1200), SITE(165526))) ? glue({TX(16061), ({ const Value t252739[] = {get(l_100378, NM(1200), SITE(165525))}; call(G.money_4599, undefined, t252739, uint32_t(1)); }), TX(2801)}) : TX(2))}), get(c2_100379, NM(110), SITE(165527)), ({ const Value t252740[] = {c2_100379}; call(G.coatOf_4689, undefined, t252740, uint32_t(1)); }), get(l_100378, NM(49), SITE(165528)), (truthy(get(l_100378, NM(3890), SITE(165529))) ? TX(2) : TX(16062)), listed({listed({TX(16063), ({ const Value t252741[] = {get(l_100378, NM(517), SITE(165530))}; call(G.money_4599, undefined, t252741, uint32_t(1)); })}), listed({TX(16064), glue({({ const Value t252742[] = {get(({ Value t252743 = G.CARS4_4610; element(t252743, get(c2_100379, NM(110), SITE(165531))); }), NM(2011), SITE(165532))}; call(G.money_4599, undefined, t252742, uint32_t(1)); }), TX(2829), ({ const Value t252744[] = {get(({ Value t252745 = G.CARS4_4610; element(t252745, get(c2_100379, NM(110), SITE(165533))); }), NM(2015), SITE(165534))}; call(G.money_4599, undefined, t252744, uint32_t(1)); })})}), listed({TX(2692), glue({({ const Value t252746[] = {get(c2_100379, NM(110), SITE(165535)), get(get(c2_100379, NM(1695), SITE(165536)), NM(56), SITE(165537))}; call(G.tyreName_4630, undefined, t252746, uint32_t(2)); }), TX(2680), get(get(c2_100379, NM(1695), SITE(165538)), NM(12), SITE(165539)), TX(4815)})}), listed({TX(3653), ({ const Value t252747[] = {get(s2_100376, NM(885), SITE(165540))}; call(G.money_4599, undefined, t252747, uint32_t(1)); })})}), f5112(s2_100376, c2_100379), listed({TX(3634)}), listed({made(SHAPE(708), {TX(16065), ({ const Value t252766 = ({ Arr* t252748 = array(3); spread(t252748, (truthy(({ const Value t252749 = get(l_100378, NM(3890), SITE(165544)); truthy(t252749) ? t252749 : get(l_100378, NM(2079), SITE(165545)); })) ? (truthy(lengthOf(clues_100380, SITE(165542))) ? clues_100380 : listed({(truthy(get(l_100378, NM(2079), SITE(165541))) ? TX(15953) : TX(16066))})) : (truthy(get(l_100378, NM(3563), SITE(165543))) ? Value(array()) : listed({TX(16067)})))); spread(t252748, (truthy(get(l_100378, NM(3563), SITE(165553))) ? listed({(truthy(lengthOf(get(l_100378, NM(3563), SITE(165551)), SITE(165552))) ? ({ const Value t252754 = ({ const Value t252752 = ({ const Value t252750 = get(l_100378, NM(3563), SITE(165546)); ({ const Value t252751[] = {Value(function(w18385, "", 1, {c2_100379}, 2))}; invoke(t252750, NM(16), SITE(165547), t252751, uint32_t(1)); }); }); ({ const Value t252753[] = {global(NM(501), SITE(165548))}; invoke(t252752, NM(52), SITE(165549), t252753, uint32_t(1)); }); }); ({ const Value t252755[] = {TX(197)}; invoke(t252754, NM(17), SITE(165550), t252755, uint32_t(1)); }); }) : TX(16068))}) : Value(array()))); spread(t252748, (truthy(k_100381) ? listed({glue({get(({ Value t252756 = G.HANDS_4644; element(t252756, get(k_100381, NM(909), SITE(165554))); }), NM(64), SITE(165555)), TX(16069), ({ const Value t252757[] = {get(k_100381, NM(1839), SITE(165556))}; call(G.cond_4855, undefined, t252757, uint32_t(1)); }), TX(16070), ({ const Value t252758[] = {get(k_100381, NM(1846), SITE(165557))}; call(G.cond_4855, undefined, t252758, uint32_t(1)); }), TX(16071), ({ const Value t252759[] = {get(k_100381, NM(1918), SITE(165558))}; call(G.cond_4855, undefined, t252759, uint32_t(1)); }), TX(2762), (truthy(({ const Value t252765 = lengthOf(get(k_100381, NM(3891), SITE(165564)), SITE(165565)); truthy(t252765) ? t252765 : get(l_100378, NM(982), SITE(165566)); })) ? add(({ const Value t252763 = ({ const Value t252761 = ({ Arr* t252760 = array(2); spread(t252760, get(k_100381, NM(3891), SITE(165559))); spread(t252760, (truthy(get(l_100378, NM(982), SITE(165561))) ? listed({get(l_100378, NM(982), SITE(165560))}) : Value(array()))); Value{t252760}; }); ({ const Value t252762[] = {Value(function(w18386, "", 1, {c2_100379}, 2))}; invoke(t252761, NM(16), SITE(165562), t252762, uint32_t(1)); }); }); ({ const Value t252764[] = {TX(2762)}; invoke(t252763, NM(17), SITE(165563), t252764, uint32_t(1)); }); }), TX(2801)) : TX(16072))})}) : Value(array()))); Value{t252748}; }); ({ const Value t252767[] = {TX(197)}; invoke(t252766, NM(17), SITE(165567), t252767, uint32_t(1)); }); }), listed({({ const Value t252768[] = {TX(16073), listed({TX(16074), get(l_100378, NM(49), SITE(165568))}), made(SHAPE(718), {TX(16062), (truthy(get(l_100378, NM(3890), SITE(165569))) ? TX(16075) : TX(2))})}; call(G.ch_4856, undefined, t252768, uint32_t(3)); }), ({ const Value t252769[] = {TX(16076), listed({TX(16077), get(l_100378, NM(49), SITE(165570))}), made(SHAPE(714), {Value(1.0), TX(16078), (truthy(get(l_100378, NM(2079), SITE(165571))) ? TX(15429) : TX(2))})}; call(G.ch_4856, undefined, t252769, uint32_t(3)); }), ({ const Value t252770[] = {TX(16079), listed({TX(13734), get(l_100378, NM(49), SITE(165572)), TX(2884)}), made(SHAPE(713), {Value(50.0), TX(16080), (truthy(k_100381) ? TX(15430) : TX(2))})}; call(G.ch_4856, undefined, t252770, uint32_t(3)); }), ({ const Value t252771[] = {TX(16081), listed({TX(13734), get(l_100378, NM(49), SITE(165573)), TX(2886)}), made(SHAPE(713), {Value(140.0), TX(15961), (truthy(k_100381) ? TX(15430) : TX(2))})}; call(G.ch_4856, undefined, t252771, uint32_t(3)); })})}), made(SHAPE(708), {TX(16082), ({ const Value t252772[] = {s2_100376, c2_100379}; call(G.toRace_4716, undefined, t252772, uint32_t(2)); }), Value(array())}), made(SHAPE(705), {TX(16083), ({ Arr* t252773 = array(3); t252773->push(({ const Value t252774[] = {TX(16084), listed({TX(4584), get(l_100378, NM(49), SITE(165574))}), made(SHAPE(718), {TX(16085), (truthy(get(l_100378, NM(2081), SITE(165575))) ? TX(15431) : TX(2))})}; call(G.ch_4856, undefined, t252774, uint32_t(3)); })); t252773->push(({ const Value t252775[] = {TX(16086), listed({TX(4586), get(l_100378, NM(49), SITE(165576))}), made(SHAPE(2546), {get(l_100378, NM(517), SITE(165577)), Value(true), (less(lengthOf(get(s2_100376, NM(1391), SITE(165578)), SITE(165579)), Value(4.0), 3) ? TX(16087) : TX(2))})}; call(G.ch_4856, undefined, t252775, uint32_t(3)); })); spread(t252773, (less(get(l_100378, NM(517), SITE(165590)), Value(12000.0), 3) ? listed({({ const Value t252776[] = {TX(16088), listed({TX(4587), get(l_100378, NM(49), SITE(165580))}), made(SHAPE(713), {({ const Value t252777[] = {Value((num(get(l_100378, NM(517), SITE(165581))) * 0.35))}; call(G.round52_4600, undefined, t252777, uint32_t(1)); }), glue({TX(16089), ({ const Value t252778[] = {Value((({ Value t252780 = get(l_100378, NM(517), SITE(165582)); (num(t252780) - num(({ const Value t252779[] = {Value((num(get(l_100378, NM(517), SITE(165583))) * 0.35))}; call(G.round52_4600, undefined, t252779, uint32_t(1)); }))); }) * 0.006))}; call(G.money_4599, undefined, t252778, uint32_t(1)); }), TX(16090)}), (less(get(s2_100376, NM(64), SITE(165589)), Value(40.0), 0) ? TX(16091) : (truthy(get(s2_100376, NM(1959), SITE(165588))) ? TX(16092) : (({ Value t252782 = get(get(s2_100376, NM(1925), SITE(165586)), NM(3892), SITE(165587)); less(t252782, ({ const Value t252781[] = {s2_100376}; call(G.stamp2_4713, undefined, t252781, uint32_t(1)); }), 1); }) ? TX(15520) : (less(lengthOf(get(s2_100376, NM(1391), SITE(165584)), SITE(165585)), Value(4.0), 3) ? TX(16087) : TX(2)))))})}; call(G.ch_4856, undefined, t252776, uint32_t(3)); })}) : Value(array()))); Value{t252773}; })})})});
}
// function 156455
Value w18492(const Call& c) { (void)c;   Box* s2_100626 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_100626->v = Value(Jmod((num(s2_100626->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 157229
Value w18567(const Call& c) { (void)c;     Value c2_100850 = c[0]; 
return ({ const Value t254096 = get(c2_100850, NM(1492), SITE(167073)); ({ const Value t254097[] = {get(c2_100850, NM(7), SITE(167074))}; invoke(t254096, NM(1998), SITE(167075), t254097, uint32_t(1)); }); });
}
// function 158538
Value w18775(const Call& c) { (void)c;   const Value P14_101317 = c.fn->held_()[0]; const double u_101322 = num(c.fn->held_()[1]);  Value p_101323 = c[0]; 
return ({ const Value t255228 = p_101323; ({ const Value t255229[] = {add(get(get(get(P14_101317, NM(53), SITE(167924)), NM(3939), SITE(167925)), NM(7), SITE(167926)), Value(0.16)), Value(0.26), Value(function(w18776, "", 1, {Value(u_101322)}, 2))}; invoke(t255228, NM(431), SITE(167927), t255229, uint32_t(3)); }); });
}
// at 158616
Value w18800(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101380 = c.fn->held_()[0]; const Value t0_101381 = c.fn->held_()[1];  Value t_101382 = c[0]; 
return made(SHAPE(2592), {({ const Value t255437 = w_101380; ({ const Value t255438[] = {t_101382}; invoke(t255437, NM(53), SITE(168068), t255438, uint32_t(1)); }); }), made(SHAPE(2593), {TX(3950), ({ const Value t255439[] = {t_101382, add(t0_101381, Value(0.6)), add(t0_101381, Value(5.0))}; call(G.on4_4947, undefined, t255439, uint32_t(3)); })})});
}
// mixc 158675
Value w18845(const Call& c) { Globals& G = *now_; (void)c;      
return G.mixc15_5018;
}
// shell4 159363
Value w18917(const Call& c) { (void)c;     Value p_101565 = c[0]; 
(void)({ const Value t255938 = p_101565; ({ const Value t255939[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4030)}; invoke(t255938, NM(126), SITE(168467), t255939, uint32_t(5)); }); });
(void)({ const Value t255940 = p_101565; ({ const Value t255941[] = {Value(0.1), Value(0.09), Value(function(w18918, "", 1, {}, 2)), Value(0.0), Value(1.0), Value(1.0)}; invoke(t255940, NM(431), SITE(168468), t255941, uint32_t(6)); }); });
(void)({ const Value t255942 = p_101565; ({ const Value t255943[] = {listed({listed({Value(0.06), Value(0.02)}), listed({Value(0.1), Value(0.09)})}), TX(4230), Value(0.006)}; invoke(t255942, NM(183), SITE(168469), t255943, uint32_t(3)); }); });
(void)({ const Value t255944 = p_101565; ({ const Value t255945[] = {listed({listed({Value(0.14), Value(0.02)}), listed({Value(0.1), Value(0.09)})}), TX(4230), Value(0.006)}; invoke(t255944, NM(183), SITE(168470), t255945, uint32_t(3)); }); });
(void)({ const Value t255946 = p_101565; ({ const Value t255947[] = {Value(0.19), Value(0.025), Value(0.13), Value(0.07), TX(4228), Value(1.0), Value(0.004)}; invoke(t255946, NM(126), SITE(168471), t255947, uint32_t(7)); }); });
(void)({ const Value t255948 = p_101565; ({ const Value t255949[] = {TX(4243), Value(0.255), Value(0.063), Value(0.03), TX(4311)}; invoke(t255948, NM(122), SITE(168472), t255949, uint32_t(5)); }); });
(void)({ const Value t255950 = p_101565; ({ const Value t255951[] = {TX(16468), Value(0.255), Value(0.034), Value(0.024), TX(4311)}; invoke(t255950, NM(122), SITE(168473), t255951, uint32_t(5)); }); });
return undefined;
}
// state3 159900
Value w18970(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_101695 = c[0]; Value s2_101696 = c[1]; Value r_101697 = c[2]; Value touch2_101698 = c[3]; Value n3_101699 = c[4]; 
Value H6_101700 = ({ const Value t256314 = get(get(shop2_101695, NM(554), SITE(168751)), NM(447), SITE(168752)); truthy(t256314) ? t256314 : G.NONE7_5045; });
if (truthy(({ Value t256316; t256316 = ({ const Value t256317 = get(shop2_101695, NM(445), SITE(168753)); if (t256317.none()) goto L256315; get(t256317, NM(924), SITE(168754)); }); L256315: t256316; }))) {
return ({ Obj* t256318 = object(2); copyInto(t256318, ({ const Value t256319[] = {shop2_101695, s2_101696}; call(G.state2_5028, undefined, t256319, uint32_t(2)); })); t256318->put(NM(3942), ({ const Value t256320[] = {({ Obj* t256321 = object(2); copyInto(t256321, s2_101696); t256321->put(NM(72), Value(1.0)); Value{t256321}; })}; call(G.key5_5022, undefined, t256320, uint32_t(1)); })); Value{t256318}; });
}
return made(SHAPE(2597), {Value((truthy(({ const bool t256324 = less(({ const Value t256322[] = {TX(4185)}; call(touch2_101698, undefined, t256322, uint32_t(1)); }), Value(8.0), 0); t256324 ? Value(t256324) : ({ const Value t256323 = get(s2_101696, NM(3950), SITE(168755)); !truthy(t256323) ? t256323 : Value((Jmod(std::floor((num(get(shop2_101695, NM(122), SITE(168756))) / 40.0)), 2.0) == 0.0)); }); })) ? 1.0 : 0.0)), Value(0.0), Value(less(({ const Value t256325[] = {TX(639)}; call(touch2_101698, undefined, t256325, uint32_t(1)); }), Value(5.0), 0)), Value(!truthy(double(i32(num(({ const Value t256326[] = {TX(3782)}; call(n3_101699, undefined, t256326, uint32_t(1)); }))) & i32(1.0)))), Value(equal(r_101697, TX(16524))), (truthy(lengthOf(get(H6_101700, NM(1969), SITE(168761)), SITE(168762))) ? ({ const Value t256334 = ({ Value t256328; t256328 = ({ const Value t256329 = get(shop2_101695, NM(2191), SITE(168757)); const Value t256330 = get(t256329, NM(1910), SITE(168758)); if (t256330.none()) goto L256327; ({ const Value t256331[] = {({ const Value t256332 = get(H6_101700, NM(1969), SITE(168759)); ({ const Value t256333[] = {Value((-1.0))}; invoke(t256332, NM(53), SITE(168760), t256333, uint32_t(1)); }); })}; call(t256330, t256329, t256331, uint32_t(1)); }); }); L256327: t256328; }); !t256334.none() ? t256334 : Value(7.0); }) : ({ 0.0; undefined; })), ({ const Value t256339 = listed({Value(double(i32((num(get(H6_101700, NM(1971), SITE(168763))) / 5.0)) | i32(0.0))), get(H6_101700, NM(2036), SITE(168764)), get(H6_101700, NM(1012), SITE(168765)), lengthOf(get(H6_101700, NM(1969), SITE(168766)), SITE(168767)), lengthOf(get(H6_101700, NM(1361), SITE(168768)), SITE(168769)), get(H6_101700, NM(1391), SITE(168770)), ({ const Value t256337 = ({ const Value t256335 = global(NM(50), SITE(168771)); ({ const Value t256336[] = {get(H6_101700, NM(35), SITE(168772))}; invoke(t256335, NM(442), SITE(168773), t256336, uint32_t(1)); }); }); ({ const Value t256338[] = {TX(2)}; invoke(t256337, NM(17), SITE(168774), t256338, uint32_t(1)); }); })}); ({ const Value t256340[] = {TX(2801)}; invoke(t256339, NM(17), SITE(168775), t256340, uint32_t(1)); }); }), Value(less(({ const Value t256341[] = {TX(1334)}; call(touch2_101698, undefined, t256341, uint32_t(1)); }), Value(0.5), 0)), Value((truthy(({ const double t256344 = double(i32(num(({ const Value t256342[] = {TX(1334)}; call(n3_101699, undefined, t256342, uint32_t(1)); }))) & i32(1.0)); !truthy(t256344) ? Value(t256344) : Value(less(({ const Value t256343[] = {TX(1334)}; call(touch2_101698, undefined, t256343, uint32_t(1)); }), Value(0.5), 1)); })) ? 1.0 : 0.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t256345[] = {TX(1334)}; call(touch2_101698, undefined, t256345, uint32_t(1)); })) / 4.0)))), Value((less(({ const Value t256346[] = {TX(3786)}; call(touch2_101698, undefined, t256346, uint32_t(1)); }), Value(6.0), 0) ? 1.0 : 0.0)), Value(equal(r_101697, TX(16525))), Value(equal(r_101697, TX(16526))), Value(equal(r_101697, TX(1021))), Value(equal(r_101697, TX(2420))), Value(equal(r_101697, TX(16527))), Value(equal(r_101697, TX(16528))), Value(equal(r_101697, TX(16529))), Value(equal(r_101697, TX(206))), Value(equal(r_101697, TX(16530)))});
}
// function 160004
Value w18976(const Call& c) { (void)c;     const Value t256370 = listOf(c[0]); Value t_101710 = element(t256370, 0.0); Value q2_101711 = element(t256370, 2.0); 
return listed({t_101710, TX(4339), q2_101711});
}
// at 160131
Value w19013(const Call& c) { (void)c;   const Value h4_101807 = c.fn->held_()[0]; const Value g_101806 = c.fn->held_()[1];  Value t_101809 = c[0]; 
return made(SHAPE(2590), {({ const Value t256680 = h4_101807; ({ const Value t256681[] = {t_101809}; invoke(t256680, NM(53), SITE(169005), t256681, uint32_t(1)); }); }), listed({({ const Value t256682 = g_101806; ({ const Value t256683[] = {t_101809}; invoke(t256682, NM(53), SITE(169006), t256683, uint32_t(1)); }); })})});
}
// function 160461
Value w19064(const Call& c) { (void)c;   const Value c2_101919 = c.fn->held_()[0]; const double a2_101920 = num(c.fn->held_()[1]);  Value p_101921 = c[0]; 
return ({ const Value t257051 = p_101921; ({ const Value t257052[] = {Value(0.0), Value(0.0), Value(function(w19065, "", 1, {c2_101919}, 2)), Value(a2_101920)}; invoke(t257051, NM(431), SITE(169209), t257052, uint32_t(4)); }); });
}
// nutAt 161492
Value w19170(const Call& c) { Globals& G = *now_; (void)c;     Value n3_102233 = c[0]; Value t257717 = c[1]; if (t257717.undef()) t257717 = Value(0.054); Value r_102234 = t257717; 
return listed({Value((std::cos((((num(n3_102233) * num(G.TAU76_5140)) / 5.0) + 0.3)) * num(r_102234))), Value((std::sin((((num(n3_102233) * num(G.TAU76_5140)) / 5.0) + 0.3)) * num(r_102234)))});
}
// function 162216
Value w19206(const Call& c) { (void)c;     Value p2_102319 = c[0]; 
return ({ const Value t257806 = p2_102319; ({ const Value t257807[] = {Value(0.0), Value(0.004), Value(0.035), Value(0.016), TX(7120), Value(1.0), Value(0.004)}; invoke(t257806, NM(126), SITE(169670), t257807, uint32_t(7)); }); });
}
// function 162426
Value w19270(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102497 = c[0]; 
const Value t258259 = c2_102497; needObject(t258259); Value P14_102498 = get(t258259, NM(633), SITE(170039)); double a2_102499 = ({ Value t258260 = get(P14_102498, NM(128), SITE(170040)); (num(t258260) - (num(get(get(c2_102497, NM(425), SITE(170041)), NM(58), SITE(170042))) * 0.2)); }); Value k_102500 = ({ const Value t258261[] = {TX(944), Value((num(get(P14_102498, NM(12), SITE(170043))) - 0.5)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4924, t258261, uint32_t(3)); }); Value h4_102501 = ({ const Value t258262[] = {TX(2886), get(P14_102498, NM(447), SITE(170044))}; construct(G.Way2_4924, t258262, uint32_t(2)); }); double n13_102502 = double(i32(num(get(c2_102497, NM(115), SITE(170045)))) & i32(1.0));
(void)({ const Value t258265 = ({ const Value t258263 = k_102500; ({ const Value t258264[] = {Value(a2_102499), Value(1.2), made(SHAPE(104), {TX(1126)})}; invoke(t258263, NM(918), SITE(170046), t258264, uint32_t(3)); }); }); ({ const Value t258266[] = {Value(1.0)}; invoke(t258265, NM(644), SITE(170047), t258266, uint32_t(1)); }); });
Value t0_102503 = get(k_102500, NM(122), SITE(170048));
(void)({ const Value t258273 = ({ const Value t258271 = ({ const Value t258269 = ({ const Value t258267 = k_102500; ({ const Value t258268[] = {TX(926), Value(1.4)}; invoke(t258267, NM(922), SITE(170049), t258268, uint32_t(2)); }); }); ({ const Value t258270[] = {TX(788), Value(1.0)}; invoke(t258269, NM(922), SITE(170050), t258270, uint32_t(2)); }); }); ({ const Value t258272[] = {Value((num(get(P14_102498, NM(12), SITE(170051))) - 0.5)), Value(1.5), made(SHAPE(104), {TX(1126)})}; invoke(t258271, NM(918), SITE(170052), t258272, uint32_t(3)); }); }); ({ const Value t258274[] = {Value(1.0)}; invoke(t258273, NM(75), SITE(170053), t258274, uint32_t(1)); }); });
(void)({ const Value t258279 = ({ const Value t258277 = ({ const Value t258275 = h4_102501; ({ const Value t258276[] = {Value(1.0)}; invoke(t258275, NM(644), SITE(170054), t258276, uint32_t(1)); }); }); ({ const Value t258278[] = {TX(920), get(k_102500, NM(122), SITE(170055)), made(SHAPE(104), {TX(93)})}; invoke(t258277, NM(922), SITE(170056), t258278, uint32_t(3)); }); }); invoke(t258279, NM(75), SITE(170057), nullptr, uint32_t(0)); });
return made(SHAPE(2641), {add(get(k_102500, NM(122), SITE(170058)), Value(0.2)), listed({listed({add(t0_102503, Value(0.7)), TX(2886), (truthy(n13_102502) ? TX(16693) : TX(16694))}), listed({add(t0_102503, Value(1.9)), TX(944), TX(16695)})}), listed({listed({add(t0_102503, Value(0.34)), (truthy(n13_102502) ? TX(16537) : TX(16696)), Value(0.0), Value(0.35)})}), Value(1.0), Value(function(w19271, "at", 1, {t0_102503, h4_102501, k_102500, Value(a2_102499)}, 0))});
}
// hush 162853
Value w19353(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_102711 = c[0]; 
Value q2_102712 = ({ const Value t258853 = get(self, NM(101), SITE(170545)); ({ const Value t258854[] = {who4_102711}; invoke(t258853, NM(176), SITE(170546), t258854, uint32_t(1)); }); });
if (!truthy(q2_102712)) {
return undefined;
}
(void)({ const Value t258855 = get(self, NM(101), SITE(170547)); ({ const Value t258856[] = {who4_102711}; invoke(t258855, NM(496), SITE(170548), t258856, uint32_t(1)); }); });
{ try {
Value t_102713 = get(get(self, NM(1991), SITE(170549)), NM(3625), SITE(170550));
(void)({ const Value t258858 = get(get(q2_102712, NM(167), SITE(170551)), NM(627), SITE(170552)); ({ const Value t258859[] = {Value(0.0), t_102713, Value(0.02)}; invoke(t258858, NM(3627), SITE(170553), t258859, uint32_t(3)); }); });
(void)({ const Value t258860 = get(q2_102712, NM(77), SITE(170554)); ({ const Value t258861[] = {add(t_102713, Value(0.12))}; invoke(t258860, NM(944), SITE(170555), t258861, uint32_t(1)); }); });
}
 catch (Thrown& t258857) { (void)t258857; 
} }
return undefined;
}
// load 163960
Value w19514(const Call& c) { (void)c;   const Value app_103189 = c.fn->held_()[0];   
return ({ const Value t260612 = get(app_103189, NM(1518), SITE(172287)); ({ const Value t260613[] = {TX(1136), Value(object())}; invoke(t260612, NM(176), SITE(172288), t260613, uint32_t(2)); }); });
}
// function 164019
Value w19537(const Call& c) { (void)c;   const Value c3_103232 = c.fn->held_()[0];  Value q2_103233 = c[0]; 
return Value(({ Value t260774 = get(q2_103233, NM(49), SITE(172451)); equal(t260774, get(c3_103232, NM(49), SITE(172452))); }));
}
// function 164549
Value w19622(const Call& c) { (void)c;     Value p3_103450 = c[0]; 
(void)({ const Value t261210 = p3_103450; ({ const Value t261211[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.2)})}), TX(210), Value(0.022)}; invoke(t261210, NM(255), SITE(172818), t261211, uint32_t(3)); }); });
(void)({ const Value t261212 = p3_103450; ({ const Value t261213[] = {listed({listed({Value((-0.006)), Value((-0.006))}), listed({Value(0.02), Value(0.012)}), listed({Value(0.008), Value(0.022)})}), TX(3852), Value(0.0)}; invoke(t261212, NM(221), SITE(172819), t261213, uint32_t(3)); }); });
return undefined;
}
// engine 164707
Value w19644(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value on13_103506 = c[0]; 
return ({ Value t261322; t261322 = ({ const Value t261323 = get(self, NM(3622), SITE(172922)); const Value t261324 = get(t261323, NM(1839), SITE(172923)); if (t261324.none()) goto L261321; ({ const Value t261325[] = {on13_103506}; call(t261324, t261323, t261325, uint32_t(1)); }); }); L261321: t261322; });
}
// sky 164893
Value w19683(const Call& c) { Globals& G = *now_; (void)c;     Value p_103595 = c[0]; Value b_103596 = c[1]; 
return ({ const Value t261610 = p_103595; ({ const Value t261611[] = {element(b_103596, 0.0), Value(G.DEEP5_5287), Value(({ Value t261612 = element(b_103596, 1.0); (num(t261612) - num(element(b_103596, 0.0))); })), Value(({ double t261613 = G.HIGH9_5286; (t261613 - G.DEEP5_5287); })), ({ const Value t261614 = p_103595; ({ const Value t261615[] = {Value(0.0), Value(0.0), Value(0.0), Value(G.HIGH9_5286), listed({Value(0.0), TX(16847)}), listed({Value(0.5), TX(16848)}), listed({Value(1.0), TX(16849)})}; invoke(t261614, NM(236), SITE(173145), t261615, uint32_t(7)); }); }), Value(0.0)}; invoke(t261610, NM(126), SITE(173146), t261611, uint32_t(6)); }); });
}
// tyre2 164924
Value f19690(double a2_103634, double r_103635, double n3_103636, Value p_103629, Value cream_103632, Value red_103631, Value o_103630) { Globals& G = *now_; 
(void)({ const Value t261674 = p_103629; ({ const Value t261675[] = {Value(a2_103634), Value(r_103635), Value(r_103635), TX(5715)}; invoke(t261674, NM(112), SITE(173174), t261675, uint32_t(4)); }); });
(void)({ const Value t261676 = p_103629; ({ const Value t261677[] = {Value(a2_103634), Value(r_103635), Value((r_103635 * 0.62)), cream_103632}; invoke(t261676, NM(112), SITE(173175), t261677, uint32_t(4)); }); });
(void)({ const Value t261678 = p_103629; ({ const Value t261679[] = {Value(a2_103634), Value(r_103635), Value((r_103635 * 0.5)), TX(16862), Value(0.0)}; invoke(t261678, NM(112), SITE(173176), t261679, uint32_t(5)); }); });
(void)({ const Value t261680 = p_103629; ({ const Value t261681[] = {Value(a2_103634), Value(r_103635), Value((r_103635 * 0.2)), red_103631}; invoke(t261680, NM(112), SITE(173177), t261681, uint32_t(4)); }); });
if (!truthy(get(o_103630, NM(107), SITE(173178)))) {
{ double i_103637 = 0.0;
for (; (i_103637 < n3_103636); (i_103637 = (i_103637 + 1.0))) {
{
double e_103638 = ({ double t261683 = (i_103637 / n3_103636); (t261683 * num(G.TAU81_5278)); });
(void)({ const Value t261684 = p_103629; ({ const Value t261685[] = {listed({listed({Value((a2_103634 + ((std::cos(e_103638) * r_103635) * 0.84))), Value((r_103635 + ((std::sin(e_103638) * r_103635) * 0.84)))}), listed({Value((a2_103634 + ((std::cos((e_103638 + 0.12)) * r_103635) * 0.99))), Value((r_103635 + ((std::sin((e_103638 + 0.12)) * r_103635) * 0.99)))})}), TX(16863), Value((r_103635 * 0.07))}; invoke(t261684, NM(183), SITE(173179), t261685, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// rng8 165579
Value w19771(const Call& c) { (void)c;     Box* s2_104016 = box(c[0]); 
return Value(function(w19772, "", 0, {Value(reinterpret_cast<uint64_t>(s2_104016), 0)}, 2));
}
// function 165709
Value w19790(const Call& c) { (void)c;      
return Value(0.0);
}
// function 165886
Value w19808(const Call& c) { (void)c;   const Value t_104099 = c.fn->held_()[0];  const Value t263048 = listOf(c[0]); Value a2_104100 = element(t263048, 0.0); Value d_104101 = element(t263048, 1.0); 
return Value((less(t_104099, a2_104100, 3) && less(t_104099, add(a2_104100, d_104101), 0)));
}
// at14 165940
Value f19813(Value s2_104131, Value fx2_104132, Value fy2_104133, double X_104134, double Y_104135) { 
return made(SHAPE(2714), {s2_104131, Value((X_104134 - (num(fx2_104132) * num(s2_104131)))), Value((Y_104135 - (num(fy2_104133) * num(s2_104131))))});
}
// function 166553
Value w19898(const Call& c) { (void)c;     Value a2_104575 = c[0]; Value q2_104576 = c[1]; 
return add(a2_104575, element(q2_104576, 1.0));
}
// live 167692
Value w20039(const Call& c) { Globals& G = *now_; (void)c;     Value p_105194 = c[0]; Value t_105195 = c[1]; 
Value x_105196 = ({ const Value t265687[] = {Value(4.6), Value(6.7), ({ const Value t265688[] = {t_105195, Value(0.9), Value(4.4)}; call(G.st3_5365, undefined, t265688, uint32_t(3)); })}; call(G.mix38_5410, undefined, t265687, uint32_t(3)); });
(void)({ const Value t265689[] = {p_105194, made(SHAPE(1043), {Value(0.0), Value(2.0)}), x_105196, Value(1.0), made(SHAPE(1045), {Value((num(x_105196) * 3.0)), Value(1.0)})}; call(G.auto_5422, undefined, t265689, uint32_t(5)); });
(void)({ const Value t265690[] = {p_105194, Value(9.15), TX(2621), ({ Obj* t265691 = object(4); t265691->put(NM(122), t_105195); t265691->put(NM(114), Value((-1.0))); t265691->put(NM(113), (less(t_105195, Value(4.5), 0) ? TX(959) : TX(790))); copyInto(t265691, (less(t_105195, Value(4.5), 0) ? made(SHAPE(883), {made(SHAPE(85), {listed({Value(0.3), Value((0.1 + (0.16 * num(({ const Value t265692[] = {Value((num(t_105195) * 5.0))}; call(G.sin9_5413, undefined, t265692, uint32_t(1)); })))))}), listed({Value(0.26), Value((0.06 + (0.16 * num(({ const Value t265693[] = {Value(((num(t_105195) * 5.0) + 0.4))}; call(G.sin9_5413, undefined, t265693, uint32_t(1)); })))))})})}) : Value(0.0))); Value{t265691}; })}; call(G.man2_5418, undefined, t265690, uint32_t(4)); });
(void)({ const Value t265694[] = {p_105194, t_105195, TX(4419), listed({listed({Value(0.0), Value(1.2)}), listed({Value(2.2), Value(1.2)}), listed({Value(2.9), Value(1.75)}), listed({Value(4.5), Value(1.75)}), listed({Value(5.2), Value(2.3)}), listed({Value(9.0), Value(2.3)})}), made(SHAPE(2727), {TX(626), TX(627)})}; call(G.walk3_5419, undefined, t265694, uint32_t(5)); });
(void)({ const Value t265695 = p_105194; ({ const Value t265696[] = {Value(1.6), Value(0.1), Value(0.22), Value(0.15), TX(16541), G.INK20_5408}; invoke(t265695, NM(216), SITE(175932), t265696, uint32_t(6)); }); });
return undefined;
}
// back 168011
Value w20097(const Call& c) { Globals& G = *now_; (void)c;     Value p_105326 = c[0]; Value w_105327 = c[1]; Value h4_105328 = c[2]; 
(void)({ const Value t266011[] = {p_105326, Value((-0.1)), add(w_105327, Value(0.2)), h4_105328, TX(17378)}; call(G.block6_5430, undefined, t266011, uint32_t(5)); });
(void)({ const Value t266012 = p_105326; ({ const Value t266013[] = {Value(1.1), Value(0.0), Value(0.95), Value(2.1), TX(17379), G.INK20_5408}; invoke(t266012, NM(126), SITE(176068), t266013, uint32_t(6)); }); });
(void)({ const Value t266014 = p_105326; ({ const Value t266015[] = {Value(1.2), Value(1.2), Value(0.75), Value(0.7), TX(4109), G.INK20_5408}; invoke(t266014, NM(126), SITE(176069), t266015, uint32_t(6)); }); });
(void)({ const Value t266016 = p_105326; ({ const Value t266017[] = {Value(1.85), Value(0.95), Value(0.1), Value(0.05), TX(1661)}; invoke(t266016, NM(126), SITE(176070), t266017, uint32_t(5)); }); });
(void)({ const Value t266018 = p_105326; ({ const Value t266019[] = {Value(2.35), Value(1.95), Value(0.16), Value(0.22), TX(17380), G.INK20_5408, Value(0.02)}; invoke(t266018, NM(126), SITE(176071), t266019, uint32_t(7)); }); });
for (Walk t266020(listed({listed({Value(7.9), Value(0.3)}), listed({Value(8.3), Value(0.3)}), listed({Value(8.1), Value(0.58)})})); t266020.next();) { const Value t266021 = listOf(t266020.now()); Value a2_105329 = element(t266021, 0.0); Value y_105330 = element(t266021, 1.0);
{
(void)({ const Value t266022 = p_105326; ({ const Value t266023[] = {a2_105329, y_105330, Value(0.38), Value(0.27), TX(17381), G.INK20_5408, Value(0.01)}; invoke(t266022, NM(126), SITE(176072), t266023, uint32_t(7)); }); });
(void)({ const Value t266024 = p_105326; ({ const Value t266025[] = {add(a2_105329, Value(0.04)), add(y_105330, Value(0.05)), Value(0.3), Value(0.05), TX(4153), Value(0.0)}; invoke(t266024, NM(126), SITE(176073), t266025, uint32_t(6)); }); });
(void)({ const Value t266026 = p_105326; ({ const Value t266027[] = {add(a2_105329, Value(0.04)), add(y_105330, Value(0.15)), Value(0.3), Value(0.05), TX(4153), Value(0.0)}; invoke(t266026, NM(126), SITE(176074), t266027, uint32_t(6)); }); });
}
}
(void)({ const Value t266028[] = {p_105326, w_105327, TX(17382)}; call(G.tarmac2_5429, undefined, t266028, uint32_t(3)); });
{ double i_105331 = 0.0;
for (; (i_105331 < 26.0); (i_105331 = (i_105331 + 1.0))) {
{
double a2_105332 = (num(({ const Value t266030[] = {Value(9.0), Value(i_105331)}; call(G.hash_224, undefined, t266030, uint32_t(2)); })) * num(w_105327));
(void)({ const Value t266031 = p_105326; ({ const Value t266032[] = {listed({listed({Value(a2_105332), Value(G.BACK6_5412)}), listed({Value((a2_105332 + (0.04 * (num(({ const Value t266033[] = {Value(8.0), Value(i_105331)}; call(G.hash_224, undefined, t266033, uint32_t(2)); })) - 0.5)))), Value(({ double t266035 = (G.BACK6_5412 + 0.08); (t266035 + (0.1 * num(({ const Value t266034[] = {Value(7.0), Value(i_105331)}; call(G.hash_224, undefined, t266034, uint32_t(2)); })))); }))})}), TX(17383), Value(0.014)}; invoke(t266031, NM(183), SITE(176075), t266032, uint32_t(3)); }); });
}
} }
return undefined;
}
// back 168392
Value w20160(const Call& c) { Globals& G = *now_; (void)c;     Value p_105482 = c[0]; Value w_105483 = c[1]; Value h4_105484 = c[2]; 
(void)({ const Value t266500[] = {p_105482, Value((-0.1)), add(w_105483, Value(0.2)), h4_105484, TX(17439), TX(17440), Value(0.11), Value(0.34)}; call(G.block6_5430, undefined, t266500, uint32_t(8)); });
(void)({ const Value t266501 = p_105482; ({ const Value t266502[] = {Value((-0.1)), Value(0.0), add(w_105483, Value(0.2)), Value(0.42), TX(16617), Value(0.0)}; invoke(t266501, NM(126), SITE(176253), t266502, uint32_t(6)); }); });
for (Walk t266503(listed({Value(2.3), Value(4.6), Value(6.9)})); t266503.next();) { Value a2_105485 = t266503.now();
{
(void)({ const Value t266504 = p_105482; ({ const Value t266505[] = {Value((num(a2_105485) - 0.06)), Value(1.22), Value(1.72), Value(1.5), TX(4117)}; invoke(t266504, NM(126), SITE(176254), t266505, uint32_t(5)); }); });
{ double i_105486 = 0.0;
for (; (i_105486 < 3.0); (i_105486 = (i_105486 + 1.0))) {
(void)({ const Value t266507 = p_105482; ({ const Value t266508[] = {add(a2_105485, Value((i_105486 * 0.55))), Value(1.3), Value(0.48), Value(1.5), ({ const Value t266509 = p_105482; ({ const Value t266510[] = {Value(0.0), Value(1.3), Value(0.0), Value(2.6), listed({Value(0.0), TX(17441)}), listed({Value(1.0), TX(1724)})}; invoke(t266509, NM(236), SITE(176255), t266510, uint32_t(6)); }); }), G.INK20_5408}; invoke(t266507, NM(126), SITE(176256), t266508, uint32_t(6)); }); });
} }
{ Box* i_105487 = box(Value(0.0));
for (bool t266511 = false;; t266511 = true) { if (t266511) { i_105487 = box(i_105487->v); (i_105487->v = Value((num(i_105487->v) + 1.0)));
 } if (!less(i_105487->v, Value(4.0), 0)) break;
(void)({ const Value t266512 = p_105482; ({ const Value t266513[] = {({ Value t266514 = add(a2_105485, Value(0.14)); add(t266514, Value((num(i_105487->v) * 0.42))); }), Value(1.36), Value(function(w20161, "", 1, {Value(reinterpret_cast<uint64_t>(i_105487), 0), a2_105485}, 2))}; invoke(t266512, NM(431), SITE(176257), t266513, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t266515 = p_105482; ({ const Value t266516[] = {Value(0.35), Value(0.3), Value(1.15), Value(2.1), TX(17442), G.INK20_5408}; invoke(t266515, NM(126), SITE(176258), t266516, uint32_t(6)); }); });
(void)({ const Value t266517 = p_105482; ({ const Value t266518[] = {Value(0.45), Value(1.2), Value(0.42), Value(0.9), TX(17443), G.INK20_5408}; invoke(t266517, NM(126), SITE(176259), t266518, uint32_t(6)); }); });
(void)({ const Value t266519 = p_105482; ({ const Value t266520[] = {Value(0.98), Value(1.2), Value(0.42), Value(0.9), TX(17443), G.INK20_5408}; invoke(t266519, NM(126), SITE(176260), t266520, uint32_t(6)); }); });
(void)({ const Value t266521 = p_105482; ({ const Value t266522[] = {listed({listed({Value(0.925), Value(0.3)}), listed({Value(0.925), Value(2.4)})}), G.INK20_5408, Value(0.02)}; invoke(t266521, NM(183), SITE(176261), t266522, uint32_t(3)); }); });
(void)({ const Value t266523[] = {p_105482, w_105483, TX(17444), Value(0.3)}; call(G.tarmac2_5429, undefined, t266523, uint32_t(4)); });
(void)({ const Value t266524 = p_105482; ({ const Value t266525[] = {Value(5.6), Value((-0.4)), Value(0.9), Value(0.5), Value(2.6), TX(17445), Value(0.04)}; invoke(t266524, NM(175), SITE(176262), t266525, uint32_t(7)); }); });
return undefined;
}
// eleven 168650
Value f20204(Value p2_105605, double W8_105593, double H6_105594) { Globals& G = *now_; 
return ({ const Value t266867[] = {p2_105605, Value(W8_105593), Value(H6_105594), Value(11.0), Value(function(w20205, "", 1, {Value(H6_105594)}, 2))}; call(G.page3_5441, undefined, t266867, uint32_t(5)); });
}
Value w20204(const Call& c) { (void)c; const double W8_105593 = num(c.fn->held_()[0]); const double H6_105594 = num(c.fn->held_()[1]); return Value(f20204(c[0], W8_105593, H6_105594)); }
// function 169974
Value w20398(const Call& c) { Globals& G = *now_; (void)c;   const Value t_106187 = c.fn->held_()[0]; const Value go4_106189 = c.fn->held_()[1];  Value x_106191 = c[0]; Value k_106192 = c[1]; 
return ({ double t268428 = (num(k_106192) * 0.92); f653(x_106191, TX(1106), Value(0.0), Value(0.0), Value(t268428), ({ Obj* t268426 = object(5); t268426->put(NM(123), t_106187); t268426->put(NM(114), Value((-1.0))); t268426->put(NM(291), Value(function(w20399, "tint", 1, {}, 2))); t268426->put(NM(49), Value(5.0)); copyInto(t268426, ((less(go4_106189, Value(0.0), 1) && less(go4_106189, Value(9.0), 0)) ? made(SHAPE(2376), {Value((num(go4_106189) * 2.6))}) : made(SHAPE(2806), {Value((0.4 * num(({ const Value t268427[] = {t_106187, Value(2.0), Value(3.0)}; call(G.st3_5365, undefined, t268427, uint32_t(3)); }))))}))); Value{t268426}; })); });
}
// back 170198
Value w20436(const Call& c) { Globals& G = *now_; (void)c;     Value p_106279 = c[0]; Value w_106280 = c[1]; Value h4_106281 = c[2]; 
(void)({ const Value t268712[] = {p_106279, w_106280, h4_106281, TX(17821), TX(17822)}; call(G.night10_5427, undefined, t268712, uint32_t(5)); });
(void)({ const Value t268713[] = {p_106279, w_106280, h4_106281, Value(2.0), Value(30.0)}; call(G.stars_5475, undefined, t268713, uint32_t(5)); });
(void)({ const Value t268714 = p_106279; ({ const Value t268715[] = {Value((-0.1)), Value(0.3), add(w_106280, Value(0.2)), Value(0.5), TX(17823), Value(0.0)}; invoke(t268714, NM(126), SITE(177295), t268715, uint32_t(6)); }); });
{ double i_106282 = 0.0;
for (; (i_106282 < 26.0); (i_106282 = (i_106282 + 1.0))) {
(void)({ const Value t268717 = p_106279; ({ const Value t268718[] = {Value((num(({ const Value t268719[] = {Value(i_106282), Value(1.0)}; call(G.hash_224, undefined, t268719, uint32_t(2)); })) * num(w_106280))), Value((0.34 + (0.4 * num(({ const Value t268720[] = {Value(i_106282), Value(2.0)}; call(G.hash_224, undefined, t268720, uint32_t(2)); }))))), Value(0.3), Value(0.012), TX(17824), Value(0.0)}; invoke(t268717, NM(126), SITE(177296), t268718, uint32_t(6)); }); });
} }
(void)({ const Value t268721 = p_106279; ({ const Value t268722[] = {listed({listed({Value(4.9), Value(0.7)}), listed({Value(8.2), Value(0.7)}), listed({Value(8.2), Value(1.5)}), listed({Value(5.4), Value(1.5)}), listed({Value(5.1), Value(1.1)})}), TX(17628)}; invoke(t268721, NM(221), SITE(177297), t268722, uint32_t(2)); }); });
{ double i_106283 = 0.0;
for (; (i_106283 < 9.0); (i_106283 = (i_106283 + 1.0))) {
(void)({ const Value t268724 = p_106279; ({ const Value t268725[] = {Value((5.7 + (Jmod(i_106283, 5.0) * 0.5))), Value((1.5 + (double(i32((i_106283 / 5.0)) | i32(0.0)) * 0.32))), Value(0.48), Value(0.3), ({ Value t268726 = listed({TX(17275), TX(4162), TX(17595), TX(17825)}); element(t268726, Jmod(i_106283, 4.0)); })}; invoke(t268724, NM(126), SITE(177298), t268725, uint32_t(5)); }); });
} }
(void)({ const Value t268727 = p_106279; ({ const Value t268728[] = {listed({listed({Value(2.6), Value(0.3)}), listed({Value(3.0), Value(3.4)})}), TX(4072), Value(0.12)}; invoke(t268727, NM(255), SITE(177299), t268728, uint32_t(3)); }); });
(void)({ const Value t268729 = p_106279; ({ const Value t268730[] = {listed({listed({Value(3.6), Value(0.3)}), listed({Value(3.2), Value(3.4)})}), TX(4072), Value(0.12)}; invoke(t268729, NM(255), SITE(177300), t268730, uint32_t(3)); }); });
(void)({ const Value t268731 = p_106279; ({ const Value t268732[] = {listed({listed({Value(1.2), Value(3.4)}), listed({Value(6.4), Value(3.4)})}), TX(4072), Value(0.14)}; invoke(t268731, NM(255), SITE(177301), t268732, uint32_t(3)); }); });
(void)({ const Value t268733 = p_106279; ({ const Value t268734[] = {listed({listed({Value(3.1), Value(3.4)}), listed({Value(3.1), Value(4.2)}), listed({Value(6.2), Value(3.45)})}), TX(17826), Value(0.05)}; invoke(t268733, NM(255), SITE(177302), t268734, uint32_t(3)); }); });
(void)({ const Value t268735 = p_106279; ({ const Value t268736[] = {Value(3.5), Value(3.0), Value(0.5), Value(0.4), TX(17486), G.INK21_5463, Value(0.02)}; invoke(t268735, NM(126), SITE(177303), t268736, uint32_t(7)); }); });
(void)({ const Value t268737[] = {p_106279, w_106280, TX(17827), Value(0.36)}; call(G.tarmac2_5429, undefined, t268737, uint32_t(4)); });
(void)({ const Value t268738 = p_106279; ({ const Value t268739[] = {Value((-0.1)), Value(0.36), add(w_106280, Value(0.2)), Value(0.1), TX(4236)}; invoke(t268738, NM(126), SITE(177304), t268739, uint32_t(5)); }); });
{ double a2_106284 = 0.0;
for (; less(Value(a2_106284), w_106280, 0); (void)(a2_106284 = (a2_106284 + 0.5))) {
(void)({ const Value t268741 = p_106279; ({ const Value t268742[] = {Value(a2_106284), Value(0.36), Value(0.25), Value(0.1), TX(4480), Value(0.0)}; invoke(t268741, NM(126), SITE(177305), t268742, uint32_t(6)); }); });
} }
(void)({ const Value t268743[] = {p_106279, Value(4.86), Value((-0.6)), Value(0.36)}; call(G.flagline_5478, undefined, t268743, uint32_t(4)); });
for (Walk t268744(listed({Value(0.6), Value(7.2)})); t268744.next();) { Value a2_106285 = t268744.now();
{
(void)({ const Value t268745 = p_106279; ({ const Value t268746[] = {Value((num(a2_106285) - 0.1)), Value(0.3), Value(0.2), Value(0.3), TX(5572)}; invoke(t268745, NM(126), SITE(177306), t268746, uint32_t(5)); }); });
(void)({ const Value t268747 = p_106279; ({ const Value t268748[] = {Value((num(a2_106285) - 0.16)), Value(0.56), Value(0.32), Value(0.08), TX(5572)}; invoke(t268747, NM(126), SITE(177307), t268748, uint32_t(5)); }); });
}
}
return undefined;
}
// function 170440
Value w20472(const Call& c) { Globals& G = *now_; (void)c;     Value p_106403 = c[0]; Value w_106404 = c[1]; Value h4_106405 = c[2]; 
(void)({ const Value t268993[] = {p_106403, w_106404, h4_106405, made(SHAPE(2700), {Value(0.36)})}; call(G.FAR13_5514, undefined, t268993, uint32_t(4)); });
(void)({ const Value t268994[] = {p_106403, Value(1.5), Value((num(h4_106405) - 0.16)), Value(0.5), Value(0.5)}; call(G.cloud_5474, undefined, t268994, uint32_t(5)); });
(void)({ const Value t268995 = p_106403; ({ const Value t268996[] = {Value(1.2), Value(((num(h4_106405) * 0.36) - 0.24)), Value(function(w20473, "", 1, {}, 2)), Value(0.0), Value(0.55)}; invoke(t268995, NM(431), SITE(177429), t268996, uint32_t(5)); }); });
return undefined;
}
// function 170832
Value w20563(const Call& c) { Globals& G = *now_; (void)c;     Value p_106681 = c[0]; Value w_106682 = c[1]; Value h4_106683 = c[2]; 
(void)({ const Value t269675 = p_106681; ({ const Value t269676[] = {Value((-0.1)), Value((-0.1)), add(w_106682, Value(0.2)), add(h4_106683, Value(0.2)), ({ const Value t269677 = p_106681; ({ const Value t269678[] = {Value(0.0), Value(0.0), Value(0.0), h4_106683, listed({Value(0.0), TX(17357)}), listed({Value(1.0), TX(17974)})}; invoke(t269677, NM(236), SITE(177750), t269678, uint32_t(6)); }); }), Value(0.0)}; invoke(t269675, NM(126), SITE(177751), t269676, uint32_t(6)); }); });
{ double i_106685 = 0.0;
for (; (i_106685 < 90.0); (i_106685 = (i_106685 + 1.0))) {
(void)({ const Value t269680 = p_106681; ({ const Value t269681[] = {Value((num(({ const Value t269682[] = {Value(i_106685), Value(1.0)}; call(G.hash_224, undefined, t269682, uint32_t(2)); })) * num(w_106682))), Value((num(({ const Value t269683[] = {Value(i_106685), Value(2.0)}; call(G.hash_224, undefined, t269683, uint32_t(2)); })) * num(h4_106683))), Value(0.012), Value(0.006), (truthy(Jmod(i_106685, 2.0)) ? TX(17975) : TX(17976)), Value(0.0)}; invoke(t269680, NM(216), SITE(177752), t269681, uint32_t(6)); }); });
} }
double y_106684 = (num(h4_106683) / 2.0);
(void)({ const Value t269684 = p_106681; ({ const Value t269685[] = {Value(0.46), Value((y_106684 - 0.16)), Value(0.3), Value(0.05), TX(17977), Value(0.0)}; invoke(t269684, NM(216), SITE(177753), t269685, uint32_t(6)); }); });
(void)({ const Value t269686 = p_106681; ({ const Value t269687[] = {listed({listed({Value(0.2), Value((y_106684 - 0.16))}), listed({Value(0.72), Value((y_106684 - 0.17))}), listed({Value(0.69), Value((y_106684 + 0.15))}), listed({Value(0.24), Value((y_106684 + 0.16))})}), TX(17978), G.INK21_5463, Value(0.003)}; invoke(t269686, NM(221), SITE(177754), t269687, uint32_t(4)); }); });
(void)({ const Value t269688 = p_106681; ({ const Value t269689[] = {listed({listed({Value(0.2), Value((y_106684 - 0.16))}), listed({Value(0.72), Value((y_106684 - 0.17))}), listed({Value(0.715), Value((y_106684 - 0.12))}), listed({Value(0.207), Value((y_106684 - 0.11))})}), TX(17979), Value(0.0)}; invoke(t269688, NM(221), SITE(177755), t269689, uint32_t(3)); }); });
(void)({ const Value t269690 = p_106681; ({ const Value t269691[] = {listed({listed({Value(0.38), Value(y_106684)}), listed({Value(0.54), Value(y_106684)})}), TX(5340), Value(0.0035)}; invoke(t269690, NM(183), SITE(177756), t269691, uint32_t(3)); }); });
(void)({ const Value t269692 = p_106681; ({ const Value t269693[] = {listed({listed({Value(0.46), Value((y_106684 - 0.08))}), listed({Value(0.46), Value((y_106684 + 0.08))})}), TX(5340), Value(0.0035)}; invoke(t269692, NM(183), SITE(177757), t269693, uint32_t(3)); }); });
(void)({ const Value t269694 = p_106681; ({ const Value t269695[] = {TX(17980), Value(0.46), Value((y_106684 - 0.145)), Value(0.036), TX(3823)}; invoke(t269694, NM(122), SITE(177758), t269695, uint32_t(5)); }); });
return undefined;
}
// live 170943
Value w20582(const Call& c) { Globals& G = *now_; (void)c;     Value p_106745 = c[0]; Value t_106746 = c[1]; Value q3_106747 = c[2]; 
double y_106748 = (num(get(q3_106747, NM(200), SITE(177824))) / 2.0); double d_106749 = (0.005 * num(({ const Value t269835[] = {Value((num(t_106746) * 1.1))}; call(G.sin11_5466, undefined, t269835, uint32_t(1)); }))); double out10_106750 = (equal(get(q3_106747, NM(919), SITE(177825)), TX(2783)) ? (num(({ const Value t269836[] = {({ const Value t269837[] = {q3_106747, t_106746}; call(G.now3_5512, undefined, t269837, uint32_t(2)); }), Value(0.1), Value(0.8)}; call(G.st3_5365, undefined, t269836, uint32_t(3)); })) * 0.12) : 0.0);
(void)f5991(p_106745, TX(470), Value((0.1 - out10_106750)), Value(((y_106748 - 0.08) + d_106749)), Value(0.3), 1.0, get(G.CUFF_5515, NM(2002), SITE(177826)));
(void)f5991(p_106745, TX(162), Value((0.78 + out10_106750)), Value((y_106748 + 0.1)), Value(0.25), 0.95, ({ Obj* t269838 = object(2); copyInto(t269838, get(G.CUFF_5515, NM(4020), SITE(177827))); t269838->put(NM(114), Value((-1.0))); Value{t269838}; }));
(void)f5991(p_106745, TX(4680), Value((0.76 + out10_106750)), Value((y_106748 - 0.19)), Value((-0.1)), 0.95, ({ Obj* t269839 = object(2); copyInto(t269839, get(G.CUFF_5515, NM(2261), SITE(177828))); t269839->put(NM(114), Value((-1.0))); Value{t269839}; }));
(void)({ const Value t269840[] = {p_106745, Value((0.665 + (out10_106750 * 0.8))), Value((y_106748 - 0.24)), TX(3856), Value(0.8)}; call(G.MUG_5523, undefined, t269840, uint32_t(5)); });
(void)({ const Value t269841 = p_106745; ({ const Value t269842[] = {Value((0.4 + (0.11 * num(({ const Value t269843[] = {Value((num(t_106746) * 1.7))}; call(G.cos10_5467, undefined, t269843, uint32_t(1)); }))))), Value((y_106748 + (0.1 * num(({ const Value t269844[] = {Value((num(t_106746) * 2.3))}; call(G.sin11_5466, undefined, t269844, uint32_t(1)); }))))), Value(0.02), Value(0.012), TX(18000), Value(0.0)}; invoke(t269841, NM(216), SITE(177829), t269842, uint32_t(6)); }); });
(void)({ const Value t269845[] = {p_106745, t_106746, Value(0.42), Value((y_106748 + 0.05)), Value(0.11), Value(0.7)}; call(G.moth_5460, undefined, t269845, uint32_t(6)); });
return undefined;
}
// function 171023
Value w20598(const Call& c) { Globals& G = *now_; (void)c;     Value p3_106799 = c[0]; 
(void)({ const Value t269974[] = {p3_106799, TX(18014), Value(0.03), Value(0.055), Value(0.019), TX(17269)}; call(G.hand5_5507, undefined, t269974, uint32_t(6)); });
(void)({ const Value t269975[] = {p3_106799, TX(18015), Value(0.03), Value(0.026), Value(0.021), TX(17269)}; call(G.hand5_5507, undefined, t269975, uint32_t(6)); });
return undefined;
}
// function 171170
Value w20634(const Call& c) { Globals& G = *now_; (void)c;     Value p_106903 = c[0]; Value w_106904 = c[1]; Value h4_106905 = c[2]; 
(void)({ const Value t270181[] = {p_106903, w_106904, h4_106905, made(SHAPE(2858), {Value(0.4), Value(0.16), listed({TX(17694), TX(17695)})})}; call(G.FAR13_5514, undefined, t270181, uint32_t(4)); });
return undefined;
}
// sum4 171656
Value w20704(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107073 = c[0]; 
return (truthy(get(c2_107073, NM(477), SITE(178638))) ? ({ Value t270827 = (truthy(get(c2_107073, NM(2096), SITE(178634))) ? TX(4796) : TX(2)); add(t270827, ({ const Value t270826[] = {get(c2_107073, NM(477), SITE(178635))}; call(G.___5540, undefined, t270826, uint32_t(1)); })); }) : (truthy(get(c2_107073, NM(1980), SITE(178637))) ? add(TX(4795), ({ const Value t270828[] = {get(c2_107073, NM(1980), SITE(178636))}; call(G.___5540, undefined, t270828, uint32_t(1)); })) : TX(2)));
}
// out 171953
Value w20748(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_107137 = c[0]; 
(void)({ const Value t271248 = self; invoke(t271248, NM(2102), SITE(179079), nullptr, uint32_t(0)); });
(void)({ const Value t271249 = listed({TX(2892)}); set(self, NM(53), t271249, SITE(179080)); t271249; });
Value s2_107138 = get(self, NM(77), SITE(179081)); Value j_107139 = ({ const Value t271250 = get(s2_107138, NM(412), SITE(179082)); ({ const Value t271251[] = {Value(function(w20749, "", 1, {c2_107137}, 2))}; invoke(t271250, NM(355), SITE(179083), t271251, uint32_t(1)); }); }); Value car3_107140 = ({ const Value t271257 = ({ Value t271253; t271253 = ({ const Value t271254 = j_107139; if (t271254.none()) goto L271252; get(t271254, NM(930), SITE(179084)); }); L271252: t271253; }); truthy(t271257) ? t271257 : ({ const Value t271255 = get(s2_107138, NM(1391), SITE(179085)); ({ const Value t271256[] = {Value(function(w20750, "", 1, {c2_107137}, 2))}; invoke(t271255, NM(355), SITE(179086), t271256, uint32_t(1)); }); }); }); Value extra2_107141 = ({ Obj* t271258 = object(2); copyInto(t271258, (truthy(j_107139) ? made(SHAPE(2868), {get(j_107139, NM(49), SITE(179087))}) : Value(object()))); copyInto(t271258, (truthy(get(c2_107137, NM(1447), SITE(179089))) ? made(SHAPE(2869), {get(c2_107137, NM(1447), SITE(179088))}) : Value(object()))); Value{t271258}; });
(void)({ const Value t271259 = get(self, NM(3526), SITE(179090)); ({ const Value t271260[] = {f5112(s2_107138, car3_107140), made(SHAPE(2870), {made(SHAPE(2871), {s2_107138, ({ const Value t271261[] = {car3_107140}; call(G.tellsOf_4742, undefined, t271261, uint32_t(1)); }), ({ const Value t271265 = ({ Value t271263; t271263 = ({ const Value t271264 = j_107139; if (t271264.none()) goto L271262; get(t271264, NM(1500), SITE(179091)); }); L271262: t271263; }); truthy(t271265) ? t271265 : Value((truthy(get(c2_107137, NM(1447), SITE(179092))) ? 6.0 : 0.0)); }), (truthy(({ const Value t271266 = j_107139; truthy(t271266) ? t271266 : get(c2_107137, NM(1447), SITE(179094)); })) ? get(c2_107137, NM(1953), SITE(179093)) : TX(2)), ({ Value t271268; t271268 = ({ const Value t271269 = j_107139; if (t271269.none()) goto L271267; get(t271269, NM(863), SITE(179095)); }); L271267: t271268; }), Value(!!truthy(({ Value t271271; t271271 = ({ const Value t271272 = j_107139; if (t271272.none()) goto L271270; get(t271272, NM(930), SITE(179096)); }); L271270: t271271; }))), get(c2_107137, NM(1447), SITE(179097)), ({ const Value t271273[] = {s2_107138, (truthy(j_107139) ? get(j_107139, NM(49), SITE(179098)) : get(car3_107140, NM(49), SITE(179099)))}; call(G.roadSky_4807, undefined, t271273, uint32_t(2)); })}), Value(function(w20751, "done", 1, {c2_107137, extra2_107141, self}, 2))})}; invoke(t271259, NM(1847), SITE(179100), t271260, uint32_t(2)); }); });
return undefined;
}
// set 172351
Value w20900(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_107471 = c[0]; 
(void)({ const Value t272438 = get(self, NM(167), SITE(180329)); ({ const Value t272439[] = {o_107471}; invoke(t272438, NM(179), SITE(180330), t272439, uint32_t(1)); }); });
return undefined;
}
// tankful 172658
Value w20942(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107539 = c[0]; 
Value l_107540 = (((({ Value t272650 = G.filled_5599; equal(t272650, get(G.S36_5579, NM(110), SITE(180550))); }) && ({ Value t272651 = get(G.S36_5579, NM(2320), SITE(180551)); equal(t272651, get(G.S36_5579, NM(110), SITE(180552))); })) && less(get(get(G.host3_5560, NM(939), SITE(180553)), NM(2379), SITE(180554)), Value(0.0), 1)) ? get(get(G.host3_5560, NM(939), SITE(180542)), NM(2379), SITE(180543)) : ((({ Value t272649 = get(G.tanked_5600, NM(110), SITE(180547)); equal(t272649, get(G.S36_5579, NM(110), SITE(180548))); }) && less(get(G.tanked_5600, NM(183), SITE(180549)), Value(0.0), 1)) ? get(G.tanked_5600, NM(183), SITE(180544)) : Value(({ double t272648 = ((70.0 + (10.0 * chance())) / 100.0); (t272648 * (less(get(c2_107539, NM(2441), SITE(180546)), Value(7000.0), 1) ? 32.0 : (4.0 + (1.6 * num(get(c2_107539, NM(521), SITE(180545))))))); }))));
(void)(G.filled_5599 = get(G.S36_5579, NM(110), SITE(180555)));
return Value(Jmin(num(get(get(c2_107539, NM(518), SITE(180556)), NM(288), SITE(180557))), num(l_107540)));
}
// homeland 173783
Value w21066(const Call& c) { Globals& G = *now_; (void)c;      
Value l_107677 = ({ const Value t273483 = get(G.S36_5579, NM(1745), SITE(181326)); !truthy(t273483) ? t273483 : ({ const Value t273482 = ({ Value t273478; t273478 = ({ const Value t273480 = ({ Value t273479 = G.SITES_3319; element(t273479, get(G.S36_5579, NM(1745), SITE(181327))); }); if (t273480.none()) goto L273477; get(t273480, NM(78), SITE(181328)); }); L273477: t273478; }); truthy(t273482) ? t273482 : ({ Value t273481 = G.LANDOF_5581; element(t273481, get(G.S36_5579, NM(1745), SITE(181329))); }); }); });
if (truthy(({ const Value t273487 = l_107677; !truthy(t273487) ? t273487 : Value(!equal(({ Value t273485; t273485 = get(({ const Value t273486 = get(G.tour_5823, NM(119), SITE(181330)); if (t273486.none()) goto L273484; get(t273486, NM(78), SITE(181331)); }), NM(49), SITE(181332)); L273484: t273485; }), l_107677)); }))) {
(void)f6010(TX(2), Value(true));
}
return undefined;
}
// function 173810
Value w21075(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273504 = get(G.body2_5553, NM(18), SITE(181347)); ({ const Value t273505[] = {TX(5017)}; invoke(t273504, NM(2376), SITE(181348), t273505, uint32_t(1)); }); });
}
// point 174825
Value w21290(const Call& c) { Globals& G = *now_; (void)c;     Value e_107917 = c[0]; 
(void)({ Value t274627; t274627 = ({ const Value t274629 = ({ const Value t274628 = G.focusOn_5838; if (t274628.none()) goto L274626; get(t274628, NM(18), SITE(182395)); }); ({ const Value t274630[] = {TX(93)}; invoke(t274629, NM(2376), SITE(182396), t274630, uint32_t(1)); }); }); L274626: t274627; });
(void)(G.focusOn_5838 = e_107917);
if (truthy(e_107917)) {
{
(void)({ const Value t274631 = get(e_107917, NM(18), SITE(182397)); ({ const Value t274632[] = {TX(93)}; invoke(t274631, NM(232), SITE(182398), t274632, uint32_t(1)); }); });
(void)({ const Value t274633 = e_107917; ({ const Value t274634[] = {made(SHAPE(2696), {Value(true)})}; invoke(t274633, NM(3415), SITE(182399), t274634, uint32_t(1)); }); });
(void)({ const Value t274635 = e_107917; ({ const Value t274636[] = {made(SHAPE(2260), {TX(13849), TX(13849)})}; invoke(t274635, NM(3557), SITE(182400), t274636, uint32_t(1)); }); });
}
}
return undefined;
}
void endOf8() {}
extern const Place PLACES8[] = {{(const void*)w98, "leafwork.js:35 function"},
{(const void*)f155, "germanykit.js:35 put6"},
{(const void*)w162, "germanykit.js:64 function"},
{(const void*)f171, "water.js:89 chop"},
{(const void*)f214, "germanchurches.js:49 by3"},
{(const void*)f304, "road.js:55 build9"}, {(const void*)w304, "road.js:55 build9"},
{(const void*)w431, "road.js:195 function"},
{(const void*)f449, "road.js:225 q2"},
{(const void*)f460, "roadfine.js:38 bust"},
{(const void*)w543, "figure.js:164 function"},
{(const void*)w562, "figure.js:205 pouch"},
{(const void*)w703, "fauna.js:294 function"},
{(const void*)w789, "stationroom.js:97 function"},
{(const void*)f798, "roadstop.js:16 far7"}, {(const void*)w798, "roadstop.js:16 far7"},
{(const void*)f845, "restplace.js:22 slab2"}, {(const void*)w845, "restplace.js:22 slab2"},
{(const void*)g902, "stationlocal.js:53 function"}, {(const void*)w902, "stationlocal.js:53 function"},
{(const void*)g914, "stationlocal.js:59 function"}, {(const void*)w914, "stationlocal.js:59 function"},
{(const void*)w938, "stationlocal.js:70 function"},
{(const void*)w988, "stationlocal.js:109 function"},
{(const void*)w1079, "stationlocal.js:159 function"},
{(const void*)g1087, "stationlocal.js:162 function"}, {(const void*)w1087, "stationlocal.js:162 function"},
{(const void*)g1092, "stationlocal.js:171 function"}, {(const void*)w1092, "stationlocal.js:171 function"},
{(const void*)w1118, "stationwild.js:19 function"},
{(const void*)g1209, "stationwild.js:58 function"}, {(const void*)w1209, "stationwild.js:58 function"},
{(const void*)w1250, "stationrest.js:45 function"},
{(const void*)w1268, "stationrest.js:54 function"},
{(const void*)g1276, "stationrest.js:58 function"}, {(const void*)w1276, "stationrest.js:58 function"},
{(const void*)g1299, "stationrest.js:64 function"}, {(const void*)w1299, "stationrest.js:64 function"},
{(const void*)g1304, "stationrest.js:68 function"}, {(const void*)w1304, "stationrest.js:68 function"},
{(const void*)w1362, "stationmoonrest.js:40 function"},
{(const void*)w1382, "stationplays.js:36 function"},
{(const void*)w1523, "carlines.js:79 function"},
{(const void*)w1559, "carpipes.js:24 function"},
{(const void*)f1571, "carart.js:1182 f3"},
{(const void*)f1675, "carart.js:1431 grad"},
{(const void*)w1679, "carart.js:1436 function"},
{(const void*)g1709, "cloudpaint.js:188 shape4"}, {(const void*)w1709, "cloudpaint.js:188 shape4"},
{(const void*)f1791, "roadcut.js:17 band5"},
{(const void*)f1809, "roadcut.js:35 list5"},
{(const void*)f1819, "roadcut.js:50 heap5"},
{(const void*)f1919, "roadpaint.js:90 curb"},
{(const void*)w2054, "roadview.js:427 function"},
{(const void*)w2060, "roadview.js:433 function"},
{(const void*)f2405, "nevadaview.js:92 buttes"},
{(const void*)w2425, "nevadaview.js:126 function"},
{(const void*)f2473, "nevadaland.js:63 r"},
{(const void*)f2552, "nevadasights.js:168 haul"},
{(const void*)f2553, "nevadasights.js:168 X"},
{(const void*)w2691, "africamarket.js:67 function"},
{(const void*)w2801, "asiaplaces.js:72 function"},
{(const void*)f2838, "africaplaces.js:36 ring6"},
{(const void*)f2915, "floridaview.js:304 dress3"}, {(const void*)w2915, "floridaview.js:304 dress3"},
{(const void*)f2950, "floridaplaces.js:62 ok2"},
{(const void*)f3020, "moonlock.js:82 lockWord"}, {(const void*)w3020, "moonlock.js:82 lockWord"},
{(const void*)f3045, "mooncity.js:31 one8"},
{(const void*)f3083, "mooncity.js:95 seen2"}, {(const void*)w3083, "mooncity.js:95 seen2"},
{(const void*)w3114, "mooncity.js:113 function"},
{(const void*)w3203, "mooncity.js:212 function"},
{(const void*)f3207, "mooncity.js:223 overDome"},
{(const void*)f3282, "moonlockview.js:93 sill2"},
{(const void*)w3346, "dreamview.js:78 function"},
{(const void*)f3399, "japankit.js:170 wood4"},
{(const void*)f3494, "japantokyo.js:174 zn"}, {(const void*)w3494, "japantokyo.js:174 zn"},
{(const void*)f3540, "japantokyo.js:235 overCity"}, {(const void*)w3540, "japantokyo.js:235 overCity"},
{(const void*)w3644, "japanview.js:11 function"},
{(const void*)w3657, "coarse.js:23 function"},
{(const void*)f3721, "portal.js:37 one8"},
{(const void*)f3759, "borewall.js:52 mid5"},
{(const void*)w3775, "bridges.js:16 function"},
{(const void*)f3865, "sites.js:361 free4"},
{(const void*)w4016, "form3.js:127 function"},
{(const void*)w4017, "form3.js:127 function"},
{(const void*)f4257, "tokyo.js:34 near13"}, {(const void*)w4257, "tokyo.js:34 near13"},
{(const void*)w4312, "skin.js:10 function"},
{(const void*)w4314, "skin.js:11 function"},
{(const void*)w4324, "skin.js:15 function"},
{(const void*)f4334, "skin.js:22 mean"},
{(const void*)f4344, "skin.js:28 add10"},
{(const void*)w4345, "skin.js:29 function"},
{(const void*)w4394, "solid.js:37 function"},
{(const void*)f4423, "solid.js:61 W8"}, {(const void*)w4423, "solid.js:61 W8"},
{(const void*)f4533, "solid.js:142 up6"},
{(const void*)w4546, "solid.js:152 function"},
{(const void*)w4637, "rows.js:7 of"},
{(const void*)f4703, "scene.js:107 foot6"}, {(const void*)w4703, "scene.js:107 foot6"},
{(const void*)w4765, "ground.js:29 function"},
{(const void*)f4915, "builder.js:98 steps3"},
{(const void*)f4937, "story.js:566 hear2"}, {(const void*)w4937, "story.js:566 hear2"},
{(const void*)w5082, "career.js:690 function"},
{(const void*)w5263, "shoprudy.js:35 function"},
{(const void*)w5282, "shoprudy.js:41 function"},
{(const void*)w5411, "shopollie.js:129 function"},
{(const void*)w5504, "shophome.js:57 function"},
{(const void*)w5506, "shophome.js:57 function"},
{(const void*)w5547, "shophome.js:115 function"},
{(const void*)w5578, "shopshed.js:130 function"},
{(const void*)w5683, "shopshed.js:263 function"},
{(const void*)w5745, "shoppaint.js:36 function"},
{(const void*)w5765, "shopacts.js:23 function"},
{(const void*)f5831, "shopacts.js:119 rub"},
{(const void*)f5890, "shopdeal.js:63 round12"},
{(const void*)w5944, "shopbig.js:34 function"},
{(const void*)w6065, "main.js:455 function"},
{(const void*)w6094, "main.js:650 function"},
{(const void*)w6295, "dials2.js:94 back"},
{(const void*)w6385, "dials2.js:335 function"},
{(const void*)w6460, "dials.js:45 figs"},
{(const void*)w6499, "dials.js:117 function"},
{(const void*)w6620, "dials.js:366 function"},
{(const void*)w6657, "dials.js:411 function"},
{(const void*)w6668, "dials.js:421 cell"},
{(const void*)w6792, "clocks.js:111 on"},
{(const void*)w6874, "clocks.js:303 function"},
{(const void*)w6998, "motion.js:101 line"},
{(const void*)f7118, "water.js:47 r"},
{(const void*)w7207, "germanchurches.js:17 function"},
{(const void*)w7210, "germanchurches.js:23 function"},
{(const void*)w7229, "germanydom.js:7 bank"},
{(const void*)f7273, "germanydom.js:81 dep"},
{(const void*)w7347, "alpsview.js:123 calves"},
{(const void*)w7416, "germanysights.js:60 drydock"},
{(const void*)w7599, "germanylittles.js:13 heap"},
{(const void*)w7629, "germanylittles.js:74 tram"},
{(const void*)w7658, "germanylittles.js:120 borderstone"},
{(const void*)w7679, "europe.js:99 function"},
{(const void*)w7686, "road.js:7 function"},
{(const void*)w7713, "roadcars.js:23 function"},
{(const void*)w7720, "roadcars.js:70 isCar"},
{(const void*)w7744, "roadhorn.js:26 yard"},
{(const void*)w7747, "roadhorn.js:44 mind"},
{(const void*)w8221, "nature.js:6 lin"},
{(const void*)w8318, "stationroom.js:26 spot"},
{(const void*)w8428, "stationlocal.js:19 stall"},
{(const void*)g8431, "stationlocal.js:23 function"}, {(const void*)w8431, "stationlocal.js:23 function"},
{(const void*)w8450, "stationlocal.js:39 function"},
{(const void*)g8494, "stationplays.js:81 function"}, {(const void*)w8494, "stationplays.js:81 function"},
{(const void*)g8532, "stationplays.js:103 function"}, {(const void*)w8532, "stationplays.js:103 function"},
{(const void*)w8786, "stationlife.js:262 cone"},
{(const void*)w8796, "stationlife.js:263 pram"},
{(const void*)w8847, "africabeasts.js:123 draw"},
{(const void*)f8850, "roadherd.js:17 h4"},
{(const void*)w9021, "shopwrecks.js:1 plane"},
{(const void*)w9050, "shopthings.js:1 ease"},
{(const void*)w9145, "roadage.js:103 function"},
{(const void*)w9235, "cloudpaint.js:165 ac"},
{(const void*)w9351, "wild.js:55 hat"},
{(const void*)w9381, "wild.js:94 function"},
{(const void*)w9398, "wild.js:135 function"},
{(const void*)w9413, "wild.js:150 foot8"},
{(const void*)f9469, "weatherview.js:144 high4"},
{(const void*)f9475, "weatherview.js:153 pale2"},
{(const void*)w9493, "shopthings.js:27 tube"},
{(const void*)w9583, "shopthings.js:139 lamp3"},
{(const void*)w9712, "light.js:160 constructor"},
{(const void*)w9751, "roadview.js:87 tan"},
{(const void*)w9810, "alpssights.js:22 bell3"},
{(const void*)w9897, "alpsvillage.js:49 foot3"},
{(const void*)w9931, "alpsland.js:17 near23"},
{(const void*)w9968, "alpsland.js:89 function"},
{(const void*)w9995, "alpsregions.js:44 function"},
{(const void*)w10094, "nevadaview.js:13 lines"},
{(const void*)w10109, "nevadaview.js:31 ocotillo"},
{(const void*)w10411, "nevadasights.js:47 function"},
{(const void*)w10508, "nevadasights.js:159 grainbins"},
{(const void*)w10540, "nevadalittles.js:25 fire"},
{(const void*)w10555, "nevadalittles.js:51 campfire"},
{(const void*)w10762, "africaplants.js:11 round6"},
{(const void*)f10763, "africaplants.js:12 h4"},
{(const void*)w10815, "africahouses.js:6 lamp4"},
{(const void*)w10834, "africalittles.js:18 can2"},
{(const void*)w10843, "africalittles.js:31 gnus"},
{(const void*)w10991, "africaview.js:57 function"},
{(const void*)w11175, "asiaview.js:53 banana"},
{(const void*)w11212, "asiaview.js:237 ruins"},
{(const void*)w11279, "asiaview.js:358 lookout"},
{(const void*)f11301, "asiaview.js:422 mat5"},
{(const void*)w11338, "asiaplaces.js:168 function"},
{(const void*)w11355, "asiaplaces.js:185 function"},
{(const void*)w11423, "africaplaces.js:11 date"},
{(const void*)f11916, "floridaview.js:353 r"}, {(const void*)w11916, "floridaview.js:353 r"},
{(const void*)f11959, "floridaplaces.js:149 s2"},
{(const void*)w11976, "floridaplaces.js:165 function"},
{(const void*)w12036, "floridaplaces.js:224 function"},
{(const void*)w12037, "floridaplaces.js:226 trailerpark"},
{(const void*)w12044, "floridaplaces.js:233 padrow"},
{(const void*)w12061, "floridaplaces.js:245 function"},
{(const void*)w12065, "floridaplaces.js:251 faded2"},
{(const void*)w12066, "floridaplaces.js:251 afloat3"},
{(const void*)w12123, "floridacity.js:42 terrace3"},
{(const void*)f12196, "florida.js:152 at14"},
{(const void*)f12270, "moonstamp.js:56 r"},
{(const void*)w12373, "moontown.js:103 football"},
{(const void*)w12421, "mooncity.js:76 balconies"},
{(const void*)w12508, "moonlockview.js:118 FAKE"},
{(const void*)w12556, "moonstation.js:15 leaves"},
{(const void*)w12580, "moonrest.js:9 sacks"},
{(const void*)w12600, "dreamview.js:54 pieces"},
{(const void*)w12656, "dreamview.js:188 function"},
{(const void*)w12736, "japankit.js:96 function"},
{(const void*)w12741, "japankit.js:98 chaRow"},
{(const void*)w12764, "japankit.js:189 way"},
{(const void*)w12765, "japantokyo.js:5 turnOf"},
{(const void*)w12848, "japanplaces.js:18 grove"},
{(const void*)w12878, "japanplaces.js:45 kiln"},
{(const void*)w12950, "japanlittles.js:30 mast3"},
{(const void*)f13002, "japanlittles.js:89 one8"}, {(const void*)w13002, "japanlittles.js:89 one8"},
{(const void*)w13118, "japan.js:35 function"},
{(const void*)w13150, "track.js:34 near"},
{(const void*)w13223, "rails.js:19 function"},
{(const void*)w13270, "portal.js:28 styleOf"},
{(const void*)w13318, "sites.js:63 mobile"},
{(const void*)w13451, "mend.js:5 B9"},
{(const void*)w13482, "close.js:13 shade"},
{(const void*)f13540, "moon.js:46 W8"}, {(const void*)w13540, "moon.js:46 W8"},
{(const void*)w13567, "moon.js:74 function"},
{(const void*)w13630, "moon.js:128 function"},
{(const void*)w13715, "moon.js:162 o"},
{(const void*)w13722, "moon.js:167 bridge"},
{(const void*)f13782, "moon.js:238 here3"},
{(const void*)w13797, "form3.js:11 leafy_"},
{(const void*)w13971, "scene.js:82 colours"},
{(const void*)f14003, "scene.js:112 G16"},
{(const void*)w14030, "scene.js:122 function"},
{(const void*)w14377, "traffic.js:168 vanface"},
{(const void*)w14411, "traffic.js:236 back"},
{(const void*)w14459, "traffic.js:293 face"},
{(const void*)w14486, "traffic.js:353 back"},
{(const void*)w14561, "traffic.js:483 vanback"},
{(const void*)w14597, "traffic.js:544 mirrorglass"},
{(const void*)w14694, "eight.js:3 n2"},
{(const void*)w14802, "young.js:32 function"},
{(const void*)w14840, "young.js:417 bonnet"},
{(const void*)w14965, "icons.js:15 mir"},
{(const void*)w14986, "icons.js:174 rear"},
{(const void*)w15000, "icons.js:359 bonnet"},
{(const void*)w15012, "icons.js:494 bonnet"},
{(const void*)w15099, "cars2.js:39 front"},
{(const void*)w15144, "groupc.js:5 function"},
{(const void*)w15237, "hoods.js:100 draw"},
{(const void*)w15242, "hoods.js:106 draw"},
{(const void*)w15529, "rear.js:12 beside4"},
{(const void*)w15639, "view.js:143 function"},
{(const void*)w15658, "room.js:25 function"},
{(const void*)w15706, "young.js:33 door"},
{(const void*)w15755, "icons.js:40 before"},
{(const void*)w15861, "heat.js:4 grain"},
{(const void*)w15868, "heat.js:12 function"},
{(const void*)w15973, "scene.js:379 function"},
{(const void*)w16010, "scene.js:548 car"},
{(const void*)w16033, "scene.js:606 warm"},
{(const void*)w16076, "crash.js:42 outside"},
{(const void*)w16133, "ride.js:50 function"},
{(const void*)w16211, "profile.js:2 write"},
{(const void*)f16251, "garage.js:35 settle3"}, {(const void*)w16251, "garage.js:35 settle3"},
{(const void*)w16365, "crowd.js:238 start"},
{(const void*)w16383, "crowd.js:260 function"},
{(const void*)w16389, "crowd.js:269 chain"},
{(const void*)w16470, "surroundlife.js:67 function"},
{(const void*)w16524, "surroundlife.js:124 function"},
{(const void*)w16537, "surroundlife.js:137 function"},
{(const void*)w16540, "surroundlife.js:141 function"},
{(const void*)w16583, "surroundlife.js:186 function"},
{(const void*)w16599, "surroundlife.js:200 function"},
{(const void*)w16625, "surroundlife.js:210 function"},
{(const void*)w16628, "surroundlife.js:210 function"},
{(const void*)w16638, "surround.js:6 up4"},
{(const void*)w16658, "surround.js:54 function"},
{(const void*)w16764, "surround.js:162 function"},
{(const void*)w16769, "surround.js:164 function"},
{(const void*)w16908, "station.js:127 function"},
{(const void*)w16910, "station.js:127 function"},
{(const void*)w17093, "announcer.js:108 wipe"},
{(const void*)w17121, "stage.js:25 event"},
{(const void*)f17259, "venue.js:121 hz"}, {(const void*)w17259, "venue.js:121 hz"},
{(const void*)w17290, "venue.js:161 function"},
{(const void*)w17322, "roaddock.js:24 function"},
{(const void*)f17448, "tour.js:219 put6"},
{(const void*)w17474, "hello.js:18 function"},
{(const void*)w17490, "pad.js:28 layout"},
{(const void*)w17553, "story.js:45 tease"},
{(const void*)w17582, "story.js:101 lines"},
{(const void*)w17606, "story.js:141 lines"},
{(const void*)w17921, "career.js:249 function"},
{(const void*)w17963, "career.js:345 fuelBill"},
{(const void*)w17998, "career.js:462 quick"},
{(const void*)w18035, "career.js:493 function"},
{(const void*)w18110, "career.js:556 function"},
{(const void*)w18144, "career.js:591 function"},
{(const void*)w18309, "career.js:1003 function"},
{(const void*)w18356, "career.js:1021 function"},
{(const void*)w18378, "career.js:1042 market"},
{(const void*)w18492, "shoprudy.js:6 function"},
{(const void*)w18567, "shopmarta.js:34 function"},
{(const void*)w18775, "shopollie.js:181 function"},
{(const void*)w18800, "shopollie.js:188 at"},
{(const void*)w18845, "shopdrive.js:1 mixc"},
{(const void*)w18917, "shophome.js:33 shell4"},
{(const void*)w18970, "shophome.js:103 state3"},
{(const void*)w18976, "shophome.js:122 function"},
{(const void*)w19013, "shophome.js:139 at"},
{(const void*)w19064, "shopshed.js:57 function"},
{(const void*)w19170, "shopacts.js:9 nutAt"},
{(const void*)w19206, "shoplife.js:20 function"},
{(const void*)w19270, "shoplife.js:38 function"},
{(const void*)w19353, "shopvoice.js:70 hush"},
{(const void*)w19514, "shopview.js:18 load"},
{(const void*)w19537, "shopview.js:34 function"},
{(const void*)w19622, "shopbig.js:48 function"},
{(const void*)w19644, "shopfilm.js:26 engine"},
{(const void*)w19683, "firstplaces.js:15 sky"},
{(const void*)f19690, "firstplaces.js:22 tyre2"},
{(const void*)w19771, "firstevening.js:7 rng8"},
{(const void*)w19790, "firstevening.js:45 function"},
{(const void*)w19808, "firstevening.js:77 function"},
{(const void*)f19813, "firstevening.js:89 at14"},
{(const void*)w19898, "tin.js:16 function"},
{(const void*)w20039, "weekcard.js:78 live"},
{(const void*)w20097, "weekcard.js:122 back"},
{(const void*)w20160, "weekcard.js:164 back"},
{(const void*)f20204, "weekcard.js:191 eleven"}, {(const void*)w20204, "weekcard.js:191 eleven"},
{(const void*)w20398, "storyart.js:130 function"},
{(const void*)w20436, "storyart.js:143 back"},
{(const void*)w20472, "storyart.js:173 function"},
{(const void*)w20563, "storyart.js:206 function"},
{(const void*)w20582, "storyart.js:211 live"},
{(const void*)w20598, "storyart.js:216 function"},
{(const void*)w20634, "storyart.js:230 function"},
{(const void*)w20704, "careerview.js:63 sum4"},
{(const void*)w20748, "careerview.js:118 out"},
{(const void*)w20900, "storyvoice.js:16 set"},
{(const void*)w20942, "main.js:87 tankful"},
{(const void*)w21066, "main.js:297 homeland"},
{(const void*)w21075, "main.js:299 function"},
{(const void*)w21290, "main.js:492 point"},
{(const void*)endOf8, nullptr}};
extern const size_t PLACED8 = sizeof PLACES8 / sizeof(Place);
