#include "game.hpp"
// function 8523
Value w10(const Call& c) { Globals& G = *now_; (void)c;     const Value t148 = listOf(c[0]); Value k_7098 = element(t148, 0.0); Value p_7099 = element(t148, 1.0); 
return ({ const bool t149 = (less(p_7099, Value(0.0), 1) && less(p_7099, Value(1.0), 0)); !t149 ? Value(t149) : element(G.SHAPES_231, k_7098); });
}
// edges 9205
Value f29(Value w_7196, Value t_7197) { Globals& G = *now_; 
if (truthy(get(t_7197, NM(86), SITE(179)))) {
return get(t_7197, NM(86), SITE(180));
}
Value id_7198 = get(get(w_7196, NM(78), SITE(181)), NM(49), SITE(182)); Value c2_7199 = ({ const Value t271 = w_7196; ({ const Value t272[] = {Value((num(({ Value t273 = get(t_7197, NM(77), SITE(183)); add(t273, get(t_7197, NM(75), SITE(184))); })) / 2.0))}; invoke(t271, NM(87), SITE(185), t272, uint32_t(1)); }); });
Value e_7200 = ({ const Value t274 = element(G.EDGE_302, id_7198); truthy(t274) ? t274 : get(G.EDGE_302, NM(88), SITE(186)); });
if ((equal(id_7198, TX(34)) && equal(get(c2_7199, NM(89), SITE(187)), TX(52)))) {
(void)(e_7200 = listed({Value(130.0), Value(150.0)}));
}
if ((equal(id_7198, TX(53)) && !truthy(get(get(c2_7199, NM(90), SITE(188)), NM(91), SITE(189))))) {
(void)(e_7200 = listed({Value(120.0), Value(140.0)}));
}
if ((equal(id_7198, TX(33)) && equal(get(c2_7199, NM(89), SITE(190)), TX(54)))) {
(void)(e_7200 = listed({Value(60.0), Value(60.0)}));
}
return ({ const Value t277 = listed({({ Value t275 = get(t_7197, NM(77), SITE(191)); add(t275, element(e_7200, 0.0)); }), Value(({ Value t276 = get(t_7197, NM(75), SITE(192)); (num(t276) - num(element(e_7200, 1.0))); }))}); set(t_7197, NM(86), t277, SITE(193)); t277; });
}
// stream 9501
Value f58(Value time_7402, double rate_7403, double j_7404, Value n3_7405, Value off3_7406) { Globals& G = *now_; if (missing(off3_7406)) off3_7406 = Value(0.0); 
double p_7407 = (num(time_7402) * rate_7403); double A3_7408 = Jmin((0.42 / num(n3_7405)), 0.15); double q2_7409 = ((j_7404 * 1.71) + (num(off3_7406) * 5.3));
return ({ const Value t550[] = {add(add(Value((p_7407 + (j_7404 / num(n3_7405)))), off3_7406), Value((A3_7408 * ((0.6 * std::sin(((p_7407 * 3.9) + (q2_7409 * 2.3)))) + (0.4 * std::sin((((p_7407 * 2.3) + (q2_7409 * 4.1)) + 1.0)))))))}; call(G.frac_332, undefined, t550, uint32_t(1)); });
}
// trainAt 9555
Value f63(Value i_7427, Value time_7428) { Globals& G = *now_; 
Value k_7429 = ({ Value t565 = G.KINDS2_334; element(t565, get(i_7427, NM(85), SITE(444))); });
if (!truthy(k_7429)) {
return null;
}
Value r_7430 = Value(function(w64, "r", 1, {i_7427}, 2)); double v_7431 = ({ Value t568 = ({ Value t567 = element(get(k_7429, NM(167), SITE(445)), 0.0); add(t567, Value(({ Value t566 = element(get(k_7429, NM(167), SITE(446)), 1.0); (num(t566) * num(f64(Value(1.0), i_7427))); }))); }); (num(t568) * (less(f64(Value(2.0), i_7427), Value(0.5), 0) ? 1.0 : (-1.0))); }); Value n3_7432 = ({ const Value t569 = k_7429; ({ const Value t570[] = {r_7430}; invoke(t569, NM(115), SITE(447), t570, uint32_t(1)); }); }); double dir_7433 = Jsign(v_7431); Value S37_7434 = ({ Value t573 = ({ Value t571 = get(k_7429, NM(168), SITE(448)); add(t571, Value((num(n3_7432) * num(get(k_7429, NM(169), SITE(449)))))); }); add(t573, Value((num(({ const Value t572 = get(k_7429, NM(170), SITE(450)); truthy(t572) ? t572 : Value(0.0); })) * std::fabs(v_7431)))); });
return made(SHAPE(12), {get(i_7427, NM(85), SITE(451)), ({ Value t576 = get(i_7427, NM(77), SITE(452)); add(t576, Value((dir_7433 * ({ double t575 = Jmod(num(add(Value(Jmod(({ double t574 = ((dir_7433 * num(time_7428)) * v_7431); (t574 + (num(f64(Value(3.0), i_7427)) * num(S37_7434))); }), num(S37_7434))), S37_7434)), num(S37_7434)); (t575 - (num(get(k_7429, NM(168), SITE(453))) / 2.0)); })))); }), Value(v_7431), Value(dir_7433), n3_7432, get(k_7429, NM(169), SITE(454)), Value((num(n3_7432) * num(get(k_7429, NM(169), SITE(455))))), get(k_7429, NM(168), SITE(456)), get(i_7427, NM(108), SITE(457))});
}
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
// lane 11368
Value f172(Value K_8276) { Globals& G = *now_; 
if (truthy(get(K_8276, NM(320), SITE(1213)))) {
return get(K_8276, NM(320), SITE(1214));
}
const Value t1876 = K_8276; needObject(t1876); Value sky2_8277 = get(t1876, NM(321), SITE(1215)); Value here3_8278 = get(t1876, NM(120), SITE(1216)); Value L3_8279 = get(t1876, NM(171), SITE(1217)); Value box10_8280 = get(t1876, NM(82), SITE(1218)); Value right_8281 = get(t1876, NM(300), SITE(1219)); Value f3_8282 = get(t1876, NM(181), SITE(1220)); Value view10_8283 = get(t1876, NM(322), SITE(1221)); Value sunEl_8284 = get(t1876, NM(323), SITE(1222)); double w_8285 = (num(right_8281) - num(get(box10_8280, NM(7), SITE(1223)))); Value s2_8287 = ({ Value t1879 = get(sky2_8277, NM(262), SITE(1224)); f173(t1879, (0.8 * num(({ const Value t1877[] = {Value(({ Value t1878 = get(get(sky2_8277, NM(262), SITE(1225)), NM(324), SITE(1226)); (num(t1878) / G.RAD_451); })), Value((-0.6)), Value(1.0)}; call(G.ease_223, undefined, t1877, uint32_t(3)); }))), view10_8283, box10_8280, w_8285, f3_8282, K_8276, here3_8278); }); Value m3_8288 = ({ Value t1883 = get(sky2_8277, NM(325), SITE(1227)); f173(t1883, ({ double t1882 = ({ Value t1880 = get(get(sky2_8277, NM(325), SITE(1228)), NM(204), SITE(1229)); (num(t1880) * num(get(L3_8279, NM(326), SITE(1230)))); }); (t1882 * num(({ const Value t1881[] = {get(get(sky2_8277, NM(325), SITE(1231)), NM(324), SITE(1232)), Value(0.0), Value(0.06)}; call(G.ease_223, undefined, t1881, uint32_t(3)); }))); }), view10_8283, box10_8280, w_8285, f3_8282, K_8276, here3_8278); });
return ({ const Value t1884 = made(SHAPE(25), {s2_8287, m3_8288}); set(K_8276, NM(320), t1884, SITE(1233)); t1884; });
}
// high4 19153
Value f318(Value x2_9607, Value humps_9517, double m3_9508, Value X_9506, Value E2_9514, Value H6_9512, Value G16_9513) { Globals& G = *now_; 
Value q2_9608 = f317(x2_9607, m3_9508, X_9506, E2_9514, H6_9512, G16_9513);
for (Walk t4823(humps_9517); t4823.next();) { const Value t4824 = listOf(t4823.now()); Value c0_9609 = element(t4824, 0.0); Value half5_9610 = element(t4824, 1.0); Value H7_9611 = element(t4824, 2.0);
{
double u_9612 = ((num(x2_9607) - num(c0_9609)) / num(half5_9610));
if ((std::fabs(u_9612) < 1.0)) {
{
double w_9613 = (G.PI2_657 / num(half5_9610));
(void)({ const Value t4825 = q2_9608; const Value t4826 = Value(0.0); const Value t4827 = element(t4825, t4826); const Value t4828 = add(t4827, Value(((num(H7_9611) * (1.0 + std::cos((G.PI2_657 * u_9612)))) / 2.0))); put(t4825, t4826, t4828); t4828; });
(void)({ const Value t4829 = q2_9608; const Value t4830 = Value(1.0); const Value t4831 = element(t4829, t4830); const double t4832 = (num(t4831) - (({ double t4833 = (num(H7_9611) * w_9613); (t4833 * std::sin((G.PI2_657 * u_9612))); }) / 2.0)); put(t4829, t4830, Value(t4832)); t4832; });
(void)({ const Value t4834 = q2_9608; const Value t4835 = Value(2.0); const Value t4836 = element(t4834, t4835); const double t4837 = (num(t4836) - (({ double t4838 = ((num(H7_9611) * w_9613) * w_9613); (t4838 * std::cos((G.PI2_657 * u_9612))); }) / 2.0)); put(t4834, t4835, Value(t4837)); t4837; });
}
}
}
}
return q2_9608;
}
Value w318(const Call& c) { (void)c; const Value humps_9517 = c.fn->held_()[0]; const double m3_9508 = num(c.fn->held_()[1]); const Value X_9506 = c.fn->held_()[2]; const Value E2_9514 = c.fn->held_()[3]; const Value H6_9512 = c.fn->held_()[4]; const Value G16_9513 = c.fn->held_()[5]; return Value(f318(c[0], humps_9517, m3_9508, X_9506, E2_9514, H6_9512, G16_9513)); }
// function 19262
Value w329(const Call& c) { (void)c;     Value o_9683 = c[0]; 
return get(o_9683, NM(436), SITE(3051));
}
// chapter2 19411
Value f404(double id_9897, Box* chapters_9432, Box* build9_9456) { 
return f363(chapters_9432->v, Value(id_9897), build9_9456->v, 40.0);
}
// wires 19617
Value w444(const Call& c) { (void)c;   Box* find2_9460 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_9459 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_9438 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_9432 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_9456 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value s2_10042 = c[0]; 
Value c2_10043 = f405(s2_10042, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456); double x_10044 = (num(s2_10042) - num(get(c2_10043, NM(98), SITE(3416))));
return ({ const Value t5326 = ({ const Value t5324 = get(c2_10043, NM(408), SITE(3417)); ({ const Value t5325[] = {Value(function(w445, "", 1, {Value(x_10044)}, 2))}; invoke(t5324, NM(355), SITE(3418), t5325, uint32_t(1)); }); }); truthy(t5326) ? t5326 : null; });
}
// can 25614
Value w565(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value it_10987 = c.fn->held_()[2]; const Value area5_10980 = c.fn->held_()[3];   
return ({ double t7788 = (num(x_10985) - 0.03); f555(Value(t7788), Value((num(y_10986) - 0.03)), 0.066, 0.13, it_10987, undefined, area5_10980); });
}
// gascan 25682
Value w581(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value area5_10980 = c.fn->held_()[3]; const Value line8_10978 = c.fn->held_()[4]; const Value c2_10974 = c.fn->held_()[5]; const Value w_10975 = c.fn->held_()[6];   
(void)({ double t7879 = (num(x_10985) - 0.14); double t7880 = (num(y_10986) - 0.34); f555(Value(t7879), Value(t7880), 0.3, 0.3, ({ const Value t7878[] = {TX(364)}; call(tint4_10977, undefined, t7878, uint32_t(1)); }), undefined, area5_10980); });
(void)f556(listed({listed({Value((num(x_10985) - 0.06)), Value((num(y_10986) - 0.04))}), listed({add(x_10985, Value(0.04)), Value((num(y_10986) - 0.04))})}), 0.03, undefined, line8_10978, c2_10974, w_10975);
return undefined;
}
// nozzle 25724
Value w590(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value line8_10978 = c.fn->held_()[3]; const Value c2_10974 = c.fn->held_()[4]; const Value w_10975 = c.fn->held_()[5];   
(void)({ Value t7922 = listed({listed({Value((num(x_10985) - 0.04)), Value((num(y_10986) - 0.06))}), listed({x_10985, add(y_10986, Value(0.02))}), listed({add(x_10985, Value(0.12)), Value((num(y_10986) - 0.02))})}); f556(t7922, 0.05, ({ const Value t7921[] = {TX(75)}; call(tint4_10977, undefined, t7921, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
return undefined;
}
// drum 25902
Value w640(const Call& c) { (void)c;   const Value area5_10980 = c.fn->held_()[0]; const Value tint4_10977 = c.fn->held_()[1];   
return ({ const Value t8137[] = {listed({listed({Value(0.16), Value(0.66)}), listed({Value(0.46), Value(0.66)}), listed({Value(0.37), Value(0.34)}), listed({Value(0.42), Value(0.02)}), listed({Value(0.2), Value(0.02)}), listed({Value(0.25), Value(0.34)})}), ({ const Value t8138[] = {TX(84)}; call(tint4_10977, undefined, t8138, uint32_t(1)); })}; call(area5_10980, undefined, t8137, uint32_t(2)); });
}
// veil 27930
Value w711(const Call& c) { (void)c;   const bool fine_11618 = truthy(c.fn->held_()[0]); Box* c2_11605 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value top2_11627 = c[0]; Value t10558 = c[1]; if (t10558.undef()) t10558 = Value(0.26); Value low9_11628 = t10558; Value t10559 = c[2]; if (t10559.undef()) t10559 = Value(0.0); Value hi_11629 = t10559; 
if (!fine_11618) {
return undefined;
}
Value g_11630 = ({ const Value t10560 = c2_11605->v; ({ const Value t10561[] = {Value(0.0), top2_11627, Value(0.0), Value(0.0)}; invoke(t10560, NM(265), SITE(6812), t10561, uint32_t(4)); }); });
(void)({ const Value t10562 = g_11630; ({ const Value t10563[] = {Value(0.0), glue({TX(566), hi_11629, TX(21)})}; invoke(t10562, NM(43), SITE(6813), t10563, uint32_t(2)); }); });
(void)({ const Value t10564 = g_11630; ({ const Value t10565[] = {Value(0.34), TX(500)}; invoke(t10564, NM(43), SITE(6814), t10565, uint32_t(2)); }); });
(void)({ const Value t10566 = g_11630; ({ const Value t10567[] = {Value(0.45), TX(462)}; invoke(t10566, NM(43), SITE(6815), t10567, uint32_t(2)); }); });
(void)({ const Value t10568 = g_11630; ({ const Value t10569[] = {Value(1.0), glue({TX(567), low9_11628, TX(21)})}; invoke(t10568, NM(43), SITE(6816), t10569, uint32_t(2)); }); });
(void)({ const Value t10570 = g_11630; set(c2_11605->v, NM(25), t10570, SITE(6817)); t10570; });
(void)({ const Value t10571 = c2_11605->v; invoke(t10571, NM(161), SITE(6818), nullptr, uint32_t(0)); });
return undefined;
}
// function 29036
Value w748(const Call& c) { (void)c;     Value q2_12005 = c[0]; 
return (less(lengthOf(q2_12005, SITE(7581)), Value(4.0), 1) ? ({ Arr* t11811 = array(3); spread(t11811, ({ const Value t11812 = q2_12005; ({ const Value t11813[] = {Value(0.0), Value(4.0)}; invoke(t11812, NM(211), SITE(7579), t11813, uint32_t(2)); }); })); t11811->push(f743(element(q2_12005, 4.0), true)); spread(t11811, ({ const Value t11814 = q2_12005; ({ const Value t11815[] = {Value(5.0)}; invoke(t11814, NM(211), SITE(7580), t11815, uint32_t(1)); }); })); Value{t11811}; }) : q2_12005);
}
// drawRoom 29830
Value w768(const Call& c) { Globals& G = *now_; (void)c;     Value K_12149 = c[0]; Value B12_12150 = c[1]; Value T4_12151 = c[2]; Value R3_12152 = c[3]; const Value t12108 = c[4]; needObject(t12108); Value t12109 = get(t12108, NM(106), SITE(7785)); if (t12109.undef()) t12109 = Value(1.0); Value seed2_12153 = t12109; Value t12110 = get(t12108, NM(790), SITE(7786)); if (t12110.undef()) t12110 = null; Value live3_12154 = t12110; Value t12111 = get(t12108, NM(129), SITE(7787)); if (t12111.undef()) t12111 = Value(array()); Value people9_12155 = t12111; Value box10_12156 = get(t12108, NM(82), SITE(7788)); 
const Value t12112 = K_12149; needObject(t12112); Value c2_12157 = get(t12112, NM(128), SITE(7789)); Value css12_12158 = get(t12112, NM(233), SITE(7790)); Value mixc16_12159 = get(t12112, NM(234), SITE(7791)); Value L3_12160 = get(t12112, NM(171), SITE(7792)); Value p_12161 = f761(R3_12152, seed2_12153); Value land_12162 = get(get(get(K_12149, NM(119), SITE(7793)), NM(78), SITE(7794)), NM(49), SITE(7795)); Value n3_12163 = ({ const Value t12113[] = {get(L3_12160, NM(203), SITE(7796)), ({ const Value t12114 = get(R3_12152, NM(204), SITE(7797)); truthy(t12114) ? t12114 : Value(0.0); })}; call(G.max6_1041, undefined, t12113, uint32_t(2)); }); Value q2_12164 = ({ const Value t12115[] = {get(B12_12150, NM(235), SITE(7798)), Value(9.0), Value(13.5)}; call(G.ease3_1048, undefined, t12115, uint32_t(3)); }); Value W8_12165 = get(R3_12152, NM(269), SITE(7799)); const Value t12116 = listOf(get(R3_12152, NM(861), SITE(7800))); Value dx_12166 = element(t12116, 0.0); Value dw_12167 = element(t12116, 1.0); Value dh_12168 = element(t12116, 2.0); Value t12117 = element(t12116, 3.0); if (t12117.undef()) t12117 = TX(643); Value kind3_12169 = t12117; Value G16_12170 = ({ const Value t12118 = element(G.GOODS_1052, land_12162); truthy(t12118) ? t12118 : get(G.GOODS_1052, NM(536), SITE(7801)); }); Value r_12171 = Value(function(w769, "r", 0, {seed2_12153}, 2)); Value al_12172 = get(c2_12157, NM(45), SITE(7802));
Value I2_12173 = Value(function(w770, "I2", 1, {T4_12151, n3_12163}, 2)); Value wall4_12175 = ({ const Value t12119 = get(R3_12152, NM(341), SITE(7803)); truthy(t12119) ? t12119 : listed({Value(206.0), Value(196.0), Value(172.0)}); }); Value wood4_12176 = ({ const Value t12120 = get(R3_12152, NM(621), SITE(7804)); truthy(t12120) ? t12120 : listed({Value(128.0), Value(98.0), Value(70.0)}); });
if (less(n3_12163, Value(0.03), 1)) {
{
Value S37_12185 = ({ const Value t12121[] = {Value(22.6)}; call(box10_12156, undefined, t12121, uint32_t(1)); });
for (Walk t12122(({ Arr* t12124 = array(2); spread(t12124, W8_12165); t12124->push(listed({dx_12166, Value(0.0), dw_12167})); Value{t12124}; })); t12122.next();) { const Value t12123 = listOf(t12122.now()); Value x_12186 = element(t12123, 0.0); Value w_12187 = element(t12123, 2.0);
{
Value g_12188 = ({ const Value t12125 = c2_12157; ({ const Value t12126[] = {Value(0.0), ({ const Value t12127 = B12_12150; ({ const Value t12128[] = {Value(0.0), x_12186}; invoke(t12127, NM(241), SITE(7805), t12128, uint32_t(2)); }); }), Value(0.0), ({ const Value t12129 = S37_12185; ({ const Value t12130[] = {Value(0.0), x_12186}; invoke(t12129, NM(241), SITE(7806), t12130, uint32_t(2)); }); })}; invoke(t12125, NM(265), SITE(7807), t12126, uint32_t(4)); }); });
(void)({ const Value t12131 = g_12188; ({ const Value t12132[] = {Value(0.0), glue({TX(644), Value((0.42 * num(n3_12163))), TX(21)})}; invoke(t12131, NM(43), SITE(7808), t12132, uint32_t(2)); }); });
(void)({ const Value t12133 = g_12188; ({ const Value t12134[] = {Value(1.0), TX(645)}; invoke(t12133, NM(43), SITE(7809), t12134, uint32_t(2)); }); });
(void)({ const Value t12135 = g_12188; set(c2_12157, NM(25), t12135, SITE(7810)); t12135; });
(void)({ const Value t12136 = c2_12157; invoke(t12136, NM(159), SITE(7811), nullptr, uint32_t(0)); });
(void)({ const Value t12137 = c2_12157; ({ const Value t12138[] = {({ const Value t12139 = B12_12150; ({ const Value t12140[] = {x_12186}; invoke(t12139, NM(83), SITE(7812), t12140, uint32_t(1)); }); }), ({ const Value t12141 = B12_12150; ({ const Value t12142[] = {Value(0.0), x_12186}; invoke(t12141, NM(241), SITE(7813), t12142, uint32_t(2)); }); })}; invoke(t12137, NM(166), SITE(7814), t12138, uint32_t(2)); }); });
(void)({ const Value t12143 = c2_12157; ({ const Value t12144[] = {({ const Value t12145 = B12_12150; ({ const Value t12146[] = {add(x_12186, w_12187)}; invoke(t12145, NM(83), SITE(7815), t12146, uint32_t(1)); }); }), ({ const Value t12147 = B12_12150; ({ const Value t12148[] = {Value(0.0), add(x_12186, w_12187)}; invoke(t12147, NM(241), SITE(7816), t12148, uint32_t(2)); }); })}; invoke(t12143, NM(165), SITE(7817), t12144, uint32_t(2)); }); });
(void)({ const Value t12149 = c2_12157; ({ const Value t12150[] = {({ const Value t12151 = S37_12185; ({ const Value t12152[] = {add(add(x_12186, w_12187), Value(0.5))}; invoke(t12151, NM(83), SITE(7818), t12152, uint32_t(1)); }); }), ({ const Value t12153 = S37_12185; ({ const Value t12154[] = {Value(0.0), add(x_12186, w_12187)}; invoke(t12153, NM(241), SITE(7819), t12154, uint32_t(2)); }); })}; invoke(t12149, NM(165), SITE(7820), t12150, uint32_t(2)); }); });
(void)({ const Value t12155 = c2_12157; ({ const Value t12156[] = {({ const Value t12157 = S37_12185; ({ const Value t12158[] = {Value((num(x_12186) - 0.5))}; invoke(t12157, NM(83), SITE(7821), t12158, uint32_t(1)); }); }), ({ const Value t12159 = S37_12185; ({ const Value t12160[] = {Value(0.0), x_12186}; invoke(t12159, NM(241), SITE(7822), t12160, uint32_t(2)); }); })}; invoke(t12155, NM(165), SITE(7823), t12156, uint32_t(2)); }); });
(void)({ const Value t12161 = c2_12157; invoke(t12161, NM(161), SITE(7824), nullptr, uint32_t(0)); });
}
}
}
}
for (Walk t12162(({ Arr* t12164 = array(2); spread(t12164, W8_12165); t12164->push(listed({dx_12166, Value(0.0), dw_12167, dh_12168})); Value{t12164}; })); t12162.next();) { const Value t12163 = listOf(t12162.now()); Value x_12189 = element(t12163, 0.0); Value y_12190 = element(t12163, 1.0); Value w_12191 = element(t12163, 2.0); Value h4_12192 = element(t12163, 3.0);
{
(void)({ const Value t12165 = B12_12150; ({ const Value t12166[] = {x_12189, y_12190, w_12191, h4_12192, ({ const Value t12167 = T4_12151; ({ const Value t12168[] = {listed({Value(54.0), Value(66.0), Value(74.0)})}; invoke(t12167, NM(633), SITE(7825), t12168, uint32_t(1)); }); }), Value(false)}; invoke(t12165, NM(214), SITE(7826), t12166, uint32_t(6)); }); });
(void)({ const Value t12169 = B12_12150; ({ const Value t12170[] = {x_12189, y_12190, w_12191, h4_12192, ({ const Value t12171 = T4_12151; ({ const Value t12172[] = {Value(0.95)}; invoke(t12171, NM(314), SITE(7827), t12172, uint32_t(1)); }); }), Value(false)}; invoke(t12169, NM(214), SITE(7828), t12170, uint32_t(6)); }); });
}
}
if (less(q2_12164, Value(0.01), 1)) {
{
(void)({ const Value t12173 = c2_12157; invoke(t12173, NM(31), SITE(7829), nullptr, uint32_t(0)); });
(void)({ const Value t12174 = c2_12157; invoke(t12174, NM(159), SITE(7830), nullptr, uint32_t(0)); });
for (Walk t12175(({ Arr* t12177 = array(2); spread(t12177, W8_12165); t12177->push(listed({dx_12166, Value(0.0), dw_12167, dh_12168})); Value{t12177}; })); t12175.next();) { const Value t12176 = listOf(t12175.now()); Value x_12209 = element(t12176, 0.0); Value y_12210 = element(t12176, 1.0); Value w_12211 = element(t12176, 2.0); Value h4_12212 = element(t12176, 3.0);
(void)({ const Value t12178 = c2_12157; ({ const Value t12179[] = {({ const Value t12180 = B12_12150; ({ const Value t12181[] = {x_12209}; invoke(t12180, NM(83), SITE(7831), t12181, uint32_t(1)); }); }), ({ const Value t12182 = B12_12150; ({ const Value t12183[] = {add(y_12210, h4_12212), x_12209}; invoke(t12182, NM(241), SITE(7832), t12183, uint32_t(2)); }); }), Value((num(w_12211) * num(get(B12_12150, NM(235), SITE(7833))))), Value((num(h4_12212) * num(get(B12_12150, NM(235), SITE(7834)))))}; invoke(t12178, NM(214), SITE(7835), t12179, uint32_t(4)); }); });
}
(void)({ const Value t12184 = c2_12157; invoke(t12184, NM(290), SITE(7836), nullptr, uint32_t(0)); });
(void)({ const double t12185 = (num(al_12172) * num(q2_12164)); set(c2_12157, NM(45), Value(t12185), SITE(7837)); t12185; });
Value Z6_12193 = ({ const Value t12186[] = {get(G.IN_1049, NM(341), SITE(7838))}; call(box10_12156, undefined, t12186, uint32_t(1)); }); Value S37_12194 = ({ const Value t12187[] = {Value((num(get(G.IN_1049, NM(341), SITE(7839))) - 0.25))}; call(box10_12156, undefined, t12187, uint32_t(1)); }); Value H6_12195 = get(R3_12152, NM(182), SITE(7840)); Value a2_12196 = get(R3_12152, NM(95), SITE(7841)); Value b_12197 = get(R3_12152, NM(96), SITE(7842));
(void)({ Value t12188 = listed({listed({Z6_12193, a2_12196, Value(0.0)}), listed({Z6_12193, b_12197, Value(0.0)}), listed({Z6_12193, b_12197, H6_12195}), listed({Z6_12193, a2_12196, H6_12195})}); f773(t12188, f772(wall4_12175, undefined, css12_12158, I2_12173, T4_12151, n3_12163), c2_12157); });
(void)({ Value t12190 = listed({listed({B12_12150, a2_12196, Value(0.0)}), listed({B12_12150, b_12197, Value(0.0)}), listed({Z6_12193, b_12197, Value(0.0)}), listed({Z6_12193, a2_12196, Value(0.0)})}); f773(t12190, f772(({ const Value t12189 = get(R3_12152, NM(423), SITE(7843)); truthy(t12189) ? t12189 : listed({Value(150.0), Value(144.0), Value(132.0)}); }), undefined, css12_12158, I2_12173, T4_12151, n3_12163), c2_12157); });
(void)({ Value t12193 = listed({listed({B12_12150, a2_12196, H6_12195}), listed({B12_12150, b_12197, H6_12195}), listed({Z6_12193, b_12197, H6_12195}), listed({Z6_12193, a2_12196, H6_12195})}); f773(t12193, f772(({ const Value t12191 = wall4_12175; ({ const Value t12192[] = {Value(function(w775, "", 1, {}, 2))}; invoke(t12191, NM(16), SITE(7844), t12192, uint32_t(1)); }); }), undefined, css12_12158, I2_12173, T4_12151, n3_12163), c2_12157); });
(void)({ Value t12196 = listed({listed({B12_12150, a2_12196, Value(0.0)}), listed({Z6_12193, a2_12196, Value(0.0)}), listed({Z6_12193, a2_12196, H6_12195}), listed({B12_12150, a2_12196, H6_12195})}); f773(t12196, f772(({ const Value t12194 = wall4_12175; ({ const Value t12195[] = {Value(function(w776, "", 1, {}, 2))}; invoke(t12194, NM(16), SITE(7845), t12195, uint32_t(1)); }); }), undefined, css12_12158, I2_12173, T4_12151, n3_12163), c2_12157); });
(void)({ Value t12199 = listed({listed({B12_12150, b_12197, Value(0.0)}), listed({Z6_12193, b_12197, Value(0.0)}), listed({Z6_12193, b_12197, H6_12195}), listed({B12_12150, b_12197, H6_12195})}); f773(t12199, f772(({ const Value t12197 = wall4_12175; ({ const Value t12198[] = {Value(function(w777, "", 1, {}, 2))}; invoke(t12197, NM(16), SITE(7846), t12198, uint32_t(1)); }); }), undefined, css12_12158, I2_12173, T4_12151, n3_12163), c2_12157); });
if (equal(get(R3_12152, NM(866), SITE(7847)), TX(646))) {
(void)({ const Value t12200 = Z6_12193; ({ const Value t12201[] = {({ const Value t12202 = global(NM(154), SITE(7848)); ({ const Value t12203[] = {made(SHAPE(11), {Value(std::floor(((num(b_12197) - num(a2_12196)) / 1.4)))}), Value(function(w778, "", 2, {a2_12196, H6_12195}, 2))}; invoke(t12202, NM(100), SITE(7849), t12203, uint32_t(2)); }); }), Value(0.8), Value(0.3)}; invoke(t12200, NM(246), SITE(7850), t12201, uint32_t(3)); }); });
} else {
if (equal(get(R3_12152, NM(866), SITE(7851)), TX(89))) {
{
{ Value x_12224 = a2_12196; Box* e_12225 = box(Value(0.0));
for (bool t12204 = false;; t12204 = true) { if (t12204) { e_12225 = box(e_12225->v); (void)(x_12224 = add(x_12224, Value(0.8)));
(e_12225->v = Value((num(e_12225->v) + 1.0)));
 } if (!less(x_12224, b_12197, 0)) break;
(void)({ const Value t12205 = Z6_12193; ({ const Value t12206[] = {x_12224, Value(0.0), Value(0.78), H6_12195, f772(({ const Value t12207 = wall4_12175; ({ const Value t12208[] = {Value(function(w779, "", 1, {r_12171, Value(reinterpret_cast<uint64_t>(e_12225), 0)}, 2))}; invoke(t12207, NM(16), SITE(7852), t12208, uint32_t(1)); }); }), undefined, css12_12158, I2_12173, T4_12151, n3_12163), Value(false)}; invoke(t12205, NM(214), SITE(7853), t12206, uint32_t(6)); }); });
} }
}
} else {
if (equal(get(R3_12152, NM(866), SITE(7854)), TX(43))) {
{ double e_12227 = 0.0;
for (; (e_12227 < 3.0); (e_12227 = (e_12227 + 1.0))) {
{
(void)({ const Value t12210 = c2_12157; invoke(t12210, NM(159), SITE(7855), nullptr, uint32_t(0)); });
{ Value x_12228 = add(a2_12196, Value((e_12227 * 0.13))); double i_12229 = 0.0;
for (; less(x_12228, b_12197, 0); (void)(x_12228 = add(x_12228, Value(0.42))), (i_12229 = (i_12229 + 1.0))) {
{
double g_12230 = ({ double t12213 = (0.12 + (0.1 * num(({ const Value t12212[] = {Value(71.0), Value(i_12229), Value(e_12227)}; call(r_12171, undefined, t12212, uint32_t(3)); })))); (t12213 * num(get(Z6_12193, NM(235), SITE(7856)))); }); double y_12231 = ({ double t12215 = (num(H6_12195) - 0.1); (t12215 - (0.42 * num(({ const Value t12214[] = {Value(72.0), Value(i_12229), Value(e_12227)}; call(r_12171, undefined, t12214, uint32_t(3)); })))); });
(void)({ const Value t12216 = c2_12157; ({ const Value t12217[] = {add(({ const Value t12218 = Z6_12193; ({ const Value t12219[] = {x_12228}; invoke(t12218, NM(83), SITE(7857), t12219, uint32_t(1)); }); }), Value(g_12230)), ({ const Value t12220 = Z6_12193; ({ const Value t12221[] = {Value(y_12231), x_12228}; invoke(t12220, NM(241), SITE(7858), t12221, uint32_t(2)); }); })}; invoke(t12216, NM(166), SITE(7859), t12217, uint32_t(2)); }); });
(void)({ const Value t12222 = c2_12157; ({ const Value t12223[] = {({ const Value t12224 = Z6_12193; ({ const Value t12225[] = {x_12228}; invoke(t12224, NM(83), SITE(7860), t12225, uint32_t(1)); }); }), ({ const Value t12226 = Z6_12193; ({ const Value t12227[] = {Value(y_12231), x_12228}; invoke(t12226, NM(241), SITE(7861), t12227, uint32_t(2)); }); }), Value(g_12230), Value(0.0), Value(7.0)}; invoke(t12222, NM(175), SITE(7862), t12223, uint32_t(5)); }); });
}
} }
(void)({ const Value t12229 = f772(({ Value t12228 = listed({listed({Value(78.0), Value(124.0), Value(70.0)}), listed({Value(98.0), Value(142.0), Value(80.0)}), listed({Value(66.0), Value(106.0), Value(72.0)})}); element(t12228, e_12227); }), undefined, css12_12158, I2_12173, T4_12151, n3_12163); set(c2_12157, NM(25), t12229, SITE(7863)); t12229; });
(void)({ const Value t12230 = c2_12157; invoke(t12230, NM(161), SITE(7864), nullptr, uint32_t(0)); });
}
} }
}
}
}
Value heap5_12199 = ({ const Value t12231 = G16_12170; ({ const Value t12232[] = {Value(function(w780, "", 0, {}, 2))}; invoke(t12231, NM(16), SITE(7865), t12232, uint32_t(1)); }); });

for (Walk t12233(get(p_12161, NM(865), SITE(7866))); t12233.next();) { Value u_12258 = t12233.now();
{
const Value t12234 = u_12258; needObject(t12234); Value x_12259 = get(t12234, NM(7), SITE(7867)); Value w_12260 = get(t12234, NM(4), SITE(7868)); Value k_12261 = get(t12234, NM(135), SITE(7869));
if (equal(k_12261, TX(642))) {
{
(void)({ const Value t12235 = S37_12194; ({ const Value t12236[] = {Value((num(add(x_12259, Value((num(w_12260) / 2.0)))) - 0.5)), Value(0.0), Value(1.0), Value(2.1), f772(listed({Value(112.0), Value(96.0), Value(80.0)}), undefined, css12_12158, I2_12173, T4_12151, n3_12163)}; invoke(t12235, NM(214), SITE(7870), t12236, uint32_t(5)); }); });
(void)({ const Value t12237 = S37_12194; ({ const Value t12238[] = {Value((num(add(x_12259, Value((num(w_12260) / 2.0)))) - 0.3)), Value(1.75), Value(0.6), Value(0.2), f772(listed({Value(226.0), Value(222.0), Value(206.0)}), undefined, css12_12158, I2_12173, T4_12151, n3_12163), Value(false)}; invoke(t12237, NM(214), SITE(7871), t12238, uint32_t(6)); }); });
(void)({ const Value t12239 = S37_12194; ({ const Value t12240[] = {add(add(x_12259, Value((num(w_12260) / 2.0))), Value(0.36)), Value(1.0), Value(0.05), f772(listed({Value(210.0), Value(200.0), Value(160.0)}), undefined, css12_12158, I2_12173, T4_12151, n3_12163)}; invoke(t12239, NM(231), SITE(7872), t12240, uint32_t(4)); }); });
}
} else {
if (equal(k_12261, TX(639))) {
{
(void)({ const Value t12241 = S37_12194; ({ const Value t12242[] = {x_12259, Value(0.0), w_12260, Value(2.15), f772(listed({Value(92.0), Value(98.0), Value(104.0)}), undefined, css12_12158, I2_12173, T4_12151, n3_12163)}; invoke(t12241, NM(214), SITE(7873), t12242, uint32_t(5)); }); });
(void)({ const Value t12243 = S37_12194; ({ const Value t12244[] = {add(x_12259, Value(0.05)), Value(0.22), Value((num(w_12260) - 0.1)), Value(1.66), ({ const Value t12245[] = {listed({Value(214.0), Value(232.0), Value(240.0)}), Value((0.72 + (0.28 * num(n3_12163))))}; call(css12_12158, undefined, t12245, uint32_t(2)); }), Value(false)}; invoke(t12243, NM(214), SITE(7874), t12244, uint32_t(6)); }); });
(void)({ Value t12246 = add(x_12259, Value(0.05)); double t12247 = (num(w_12260) - 0.1); f785(S37_12194, t12246, 0.24, t12247, 1.62, 5.0, add(get(u_12258, NM(115), SITE(7875)), Value(40.0)), Value(1.0), r_12171, heap5_12199); });
(void)f782(1.12, heap5_12199, c2_12157, G16_12170, css12_12158, I2_12173, T4_12151, n3_12163);
(void)({ const Value t12248 = S37_12194; ({ const Value t12249[] = {x_12259, Value(1.9), w_12260, Value(0.25), f772(get(T4_12151, NM(867), SITE(7876)), undefined, css12_12158, I2_12173, T4_12151, n3_12163), Value(false)}; invoke(t12248, NM(214), SITE(7877), t12249, uint32_t(6)); }); });
(void)({ const Value t12250 = S37_12194; ({ const Value t12251[] = {listed({listed({listed({add(x_12259, Value((num(w_12260) / 2.0))), Value(0.2)}), listed({add(x_12259, Value((num(w_12260) / 2.0))), Value(1.88)})}), listed({listed({Value((num(add(x_12259, Value((num(w_12260) / 2.0)))) - 0.07)), Value(0.8)}), listed({Value((num(add(x_12259, Value((num(w_12260) / 2.0)))) - 0.07)), Value(1.25)})}), listed({listed({add(add(x_12259, Value((num(w_12260) / 2.0))), Value(0.07)), Value(0.8)}), listed({add(add(x_12259, Value((num(w_12260) / 2.0))), Value(0.07)), Value(1.25)})})}), Value(1.0), Value(0.75)}; invoke(t12250, NM(246), SITE(7878), t12251, uint32_t(3)); }); });
(void)({ const Value t12252 = glue({TX(647), Value((0.1 + (0.1 * num(n3_12163)))), TX(21)}); set(c2_12157, NM(25), t12252, SITE(7879)); t12252; });
(void)({ const Value t12253 = c2_12157; ({ const Value t12254[] = {({ const Value t12255 = S37_12194; ({ const Value t12256[] = {x_12259}; invoke(t12255, NM(83), SITE(7880), t12256, uint32_t(1)); }); }), ({ const Value t12257 = S37_12194; ({ const Value t12258[] = {Value(2.1), x_12259}; invoke(t12257, NM(241), SITE(7881), t12258, uint32_t(2)); }); }), Value((num(w_12260) * num(get(S37_12194, NM(235), SITE(7882))))), Value((2.1 * num(get(S37_12194, NM(235), SITE(7883)))))}; invoke(t12253, NM(44), SITE(7884), t12254, uint32_t(4)); }); });
}
} else {
if (equal(k_12261, TX(640))) {
{
(void)({ const Value t12259 = S37_12194; ({ const Value t12260[] = {x_12259, Value(0.0), w_12260, Value(0.9), f772(wood4_12176, undefined, css12_12158, I2_12173, T4_12151, n3_12163)}; invoke(t12259, NM(214), SITE(7885), t12260, uint32_t(5)); }); });
(void)({ const Value t12261 = S37_12194; ({ const Value t12262[] = {add(x_12259, Value(0.12)), Value(0.9), Value(0.55), Value(0.62), f772(listed({Value(54.0), Value(56.0), Value(60.0)}), undefined, css12_12158, I2_12173, T4_12151, n3_12163)}; invoke(t12261, NM(214), SITE(7886), t12262, uint32_t(5)); }); });
(void)({ const Value t12263 = S37_12194; ({ const Value t12264[] = {add(x_12259, Value(0.2)), Value(1.28), Value(0.38), Value(0.16), ({ const Value t12265[] = {listed({Value(255.0), Value(190.0), Value(96.0)}), Value(0.9)}; call(css12_12158, undefined, t12265, uint32_t(2)); }), Value(false)}; invoke(t12263, NM(214), SITE(7887), t12264, uint32_t(6)); }); });
(void)({ const Value t12266 = S37_12194; ({ const Value t12267[] = {add(x_12259, Value(0.28)), Value(0.92), Value(0.1), Value(0.12), f772(listed({Value(236.0), Value(232.0), Value(220.0)}), undefined, css12_12158, I2_12173, T4_12151, n3_12163), Value(false)}; invoke(t12266, NM(214), SITE(7888), t12267, uint32_t(6)); }); });
{ double e_12262 = 0.0;
for (; (e_12262 < 4.0); (e_12262 = (e_12262 + 1.0))) {
(void)({ const Value t12269 = S37_12194; ({ const Value t12270[] = {({ Value t12271 = add(x_12259, Value(0.78)); add(t12271, Value((double(i32(e_12262) & i32(1.0)) * 0.13))); }), Value((0.9 + (double(i32(e_12262) >> (u32(1.0) & 31)) * 0.13))), Value(0.11), Value(0.12), f772(listed({Value(232.0), Value(226.0), Value(210.0)}), undefined, css12_12158, I2_12173, T4_12151, n3_12163), Value(false)}; invoke(t12269, NM(214), SITE(7889), t12270, uint32_t(6)); }); });
} }
(void)({ const Value t12272 = S37_12194; ({ const Value t12273[] = {add(x_12259, Value(0.05)), Value(1.6), Value((num(w_12260) - 0.1)), Value(0.4), f772(listed({Value(44.0), Value(40.0), Value(38.0)}), undefined, css12_12158, I2_12173, T4_12151, n3_12163)}; invoke(t12272, NM(214), SITE(7890), t12273, uint32_t(5)); }); });
(void)({ const Value t12274 = S37_12194; ({ const Value t12275[] = {((equal(land_12162, TX(35)) || equal(land_12162, TX(42))) ? TX(648) : (equal(land_12162, TX(70)) ? ({ const Value t12281 = ({ Value t12277; t12277 = ({ const Value t12278 = get(get(get(K_12149, NM(119), SITE(7891)), NM(78), SITE(7892)), NM(868), SITE(7893)); if (t12278.none()) goto L12276; element(t12278, get(({ const Value t12279 = get(K_12149, NM(119), SITE(7894)); ({ const Value t12280[] = {get(K_12149, NM(77), SITE(7895))}; invoke(t12279, NM(87), SITE(7896), t12280, uint32_t(1)); }); }), NM(89), SITE(7897))); }); L12276: t12277; }); truthy(t12281) ? t12281 : TX(649); }) : (truthy(({ Value t12283; t12283 = ({ const Value t12284 = get(get(get(K_12149, NM(119), SITE(7898)), NM(78), SITE(7899)), NM(869), SITE(7900)); if (t12284.none()) goto L12282; element(t12284, get(({ const Value t12285 = get(K_12149, NM(119), SITE(7901)); ({ const Value t12286[] = {get(K_12149, NM(77), SITE(7902))}; invoke(t12285, NM(87), SITE(7903), t12286, uint32_t(1)); }); }), NM(89), SITE(7904))); }); L12282: t12283; })) ? TX(650) : (equal(land_12162, TX(653)) ? TX(651) : TX(652))))), add(x_12259, Value((num(w_12260) / 2.0))), Value(1.7), Value(0.26), TX(654), Value(700.0), TX(11)}; invoke(t12274, NM(37), SITE(7905), t12275, uint32_t(7)); }); });
if (less(get(S37_12194, NM(235), SITE(7906)), Value(12.0), 1)) {
{
(void)({ const Value t12287 = c2_12157; invoke(t12287, NM(31), SITE(7907), nullptr, uint32_t(0)); });
{ double e_12263 = 0.0;
for (; (e_12263 < 3.0); (e_12263 = (e_12263 + 1.0))) {
{
Value t_12264 = ({ Value t12289 = get(K_12149, NM(123), SITE(7908)); f58(t12289, 0.4, e_12263, Value(3.0), undefined); });
(void)({ const double t12291 = ({ double t12290 = ((num(al_12172) * num(q2_12164)) * 0.3); (t12290 * (1.0 - num(t_12264))); }); set(c2_12157, NM(45), Value(t12291), SITE(7909)); t12291; });
(void)({ const Value t12292 = S37_12194; ({ const Value t12293[] = {({ Value t12296 = add(x_12259, Value(0.33)); add(t12296, Value((0.05 * num(({ const Value t12294[] = {Value(({ double t12295 = (num(t_12264) * 7.0); (t12295 + e_12263); }))}; call(G.sin6_1043, undefined, t12294, uint32_t(1)); }))))); }), Value((1.05 + (num(t_12264) * 0.5))), Value((0.05 + (0.06 * num(t_12264)))), listed({Value(236.0), Value(240.0), Value(240.0)})}; invoke(t12292, NM(231), SITE(7910), t12293, uint32_t(4)); }); });
}
} }
(void)({ const Value t12297 = c2_12157; invoke(t12297, NM(38), SITE(7911), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(k_12261, TX(641))) {
{
(void)({ const Value t12298 = S37_12194; ({ const Value t12299[] = {add(x_12259, Value(0.05)), Value(0.0), Value((num(w_12260) - 0.1)), Value(1.75), f772(wood4_12176, undefined, css12_12158, I2_12173, T4_12151, n3_12163)}; invoke(t12298, NM(214), SITE(7912), t12299, uint32_t(5)); }); });
{ double e_12265 = 0.0;
for (; (e_12265 < 4.0); (e_12265 = (e_12265 + 1.0))) {
{ double g_12266 = 0.0;
for (; (g_12266 < 4.0); (g_12266 = (g_12266 + 1.0))) {
(void)({ const Value t12302 = S37_12194; ({ const Value t12303[] = {({ Value t12305 = add(x_12259, Value(0.1)); add(t12305, Value((({ double t12304 = g_12266; (t12304 * (num(w_12260) - 0.2)); }) / 4.0))); }), Value((0.2 + (e_12265 * 0.38))), Value((((num(w_12260) - 0.2) / 4.0) - 0.03)), Value(0.3), f772((less(({ const Value t12307[] = {get(u_12258, NM(115), SITE(7914)), Value(e_12265), Value(g_12266)}; call(r_12171, undefined, t12307, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(226.0), Value(220.0), Value(202.0)}) : element(G16_12170, double(i32((num(({ const Value t12306[] = {Value(e_12265), Value(g_12266), get(u_12258, NM(115), SITE(7913))}; call(r_12171, undefined, t12306, uint32_t(3)); })) * 7.0)) | i32(0.0)))), undefined, css12_12158, I2_12173, T4_12151, n3_12163), Value(false)}; invoke(t12302, NM(214), SITE(7915), t12303, uint32_t(6)); }); });
} }
} }
}
} else {
{
bool till2_12267 = equal(k_12261, TX(638)); double y02_12268 = (till2_12267 ? 1.05 : 0.08); double h4_12269 = (till2_12267 ? 1.1 : 1.95);
(void)({ const Value t12308 = S37_12194; ({ const Value t12309[] = {x_12259, Value((till2_12267 ? 0.0 : 0.0)), w_12260, Value((till2_12267 ? 0.95 : 2.06)), f772(wood4_12176, undefined, css12_12158, I2_12173, T4_12151, n3_12163)}; invoke(t12308, NM(214), SITE(7916), t12309, uint32_t(5)); }); });
if (till2_12267) {
(void)({ const Value t12310 = S37_12194; ({ const Value t12311[] = {x_12259, Value(1.0), w_12260, Value(1.2), f772(({ const Value t12312 = wood4_12176; ({ const Value t12313[] = {Value(function(w786, "", 1, {}, 2))}; invoke(t12312, NM(16), SITE(7917), t12313, uint32_t(1)); }); }), undefined, css12_12158, I2_12173, T4_12151, n3_12163), Value(false)}; invoke(t12310, NM(214), SITE(7918), t12311, uint32_t(6)); }); });
}
(void)({ Value t12314 = add(x_12259, Value(0.03)); double t12315 = (num(w_12260) - 0.06); f785(S37_12194, t12314, y02_12268, t12315, h4_12269, (till2_12267 ? 4.0 : 5.0), add(get(u_12258, NM(115), SITE(7919)), Value(20.0)), Value(till2_12267), r_12171, heap5_12199); });
(void)f782(MISSING, heap5_12199, c2_12157, G16_12170, css12_12158, I2_12173, T4_12151, n3_12163);
(void)({ const Value t12316 = S37_12194; ({ const Value t12317[] = {({ const Value t12320 = ({ const Value t12318 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t12319[] = {Value(0.0), Value((till2_12267 ? 4.0 : 5.0))}; invoke(t12318, NM(211), SITE(7920), t12319, uint32_t(2)); }); }); ({ const Value t12321[] = {Value(function(w787, "", 1, {x_12259, Value(y02_12268), Value(h4_12269), Value(till2_12267), w_12260}, 2))}; invoke(t12320, NM(16), SITE(7921), t12321, uint32_t(1)); }); }), Value(0.7), Value(0.4)}; invoke(t12316, NM(246), SITE(7922), t12317, uint32_t(3)); }); });
}
}
}
}
}
}
}
Value high4_12203 = ({ const Value t12322[] = {Value((num(H6_12195) - 0.28)), Value(2.5)}; call(G.min6_1040, undefined, t12322, uint32_t(2)); }); Value cx_12204 = ({ Value t12323 = get(p_12161, NM(862), SITE(7923)); add(t12323, Value((num(get(p_12161, NM(77), SITE(7924))) * 0.4))); }); Value Q2_12205 = listed({({ const Value t12324 = Z6_12193; ({ const Value t12325[] = {cx_12204}; invoke(t12324, NM(83), SITE(7925), t12325, uint32_t(1)); }); }), ({ const Value t12326 = Z6_12193; ({ const Value t12327[] = {high4_12203, cx_12204}; invoke(t12326, NM(241), SITE(7926), t12327, uint32_t(2)); }); })}); double hr_12206 = Jmod(num(get(get(K_12149, NM(121), SITE(7927)), NM(122), SITE(7928))), 24.0);
if (less(H6_12195, Value(2.55), 1)) {
{
(void)({ const Value t12328 = Z6_12193; ({ const Value t12329[] = {cx_12204, high4_12203, Value(0.2), f772(listed({Value(236.0), Value(234.0), Value(224.0)}), undefined, css12_12158, I2_12173, T4_12151, n3_12163)}; invoke(t12328, NM(231), SITE(7929), t12329, uint32_t(4)); }); });
(void)({ const Value t12330 = f772(listed({Value(40.0), Value(40.0), Value(44.0)}), undefined, css12_12158, I2_12173, T4_12151, n3_12163); set(c2_12157, NM(158), t12330, SITE(7930)); t12330; });
(void)({ const Value t12332 = ({ const Value t12331[] = {Value(0.8), Value((0.035 * num(get(Z6_12193, NM(235), SITE(7931)))))}; call(G.max6_1041, undefined, t12331, uint32_t(2)); }); set(c2_12157, NM(162), t12332, SITE(7932)); t12332; });
(void)({ const Value t12333 = c2_12157; invoke(t12333, NM(159), SITE(7933), nullptr, uint32_t(0)); });
for (Walk t12334(listed({listed({Value((hr_12206 / 12.0)), Value(0.1)}), listed({Value(Jmod(hr_12206, 1.0)), Value(0.155)})})); t12334.next();) { const Value t12335 = listOf(t12334.now()); Value ang_12272 = element(t12335, 0.0); Value l_12273 = element(t12335, 1.0);
{
(void)({ const Value t12336 = c2_12157; ({ Arr* t12337 = array(1); spread(t12337, Q2_12205); const Value t12337r = invoke(t12336, NM(166), SITE(7934), t12337->a, uint32_t(t12337->n)); keep(t12337); t12337r; }); });
(void)({ const Value t12338 = c2_12157; ({ const Value t12339[] = {({ Value t12343 = element(Q2_12205, 0.0); add(t12343, Value(({ double t12342 = (num(({ const Value t12340[] = {Value(({ double t12341 = (num(ang_12272) * 2.0); (t12341 * num(G.PI6_1046)); }))}; call(G.sin6_1043, undefined, t12340, uint32_t(1)); })) * num(l_12273)); (t12342 * num(get(Z6_12193, NM(235), SITE(7935)))); }))); }), Value(({ Value t12347 = element(Q2_12205, 1.0); (num(t12347) - ({ double t12346 = (num(({ const Value t12344[] = {Value(({ double t12345 = (num(ang_12272) * 2.0); (t12345 * num(G.PI6_1046)); }))}; call(G.cos6_1044, undefined, t12344, uint32_t(1)); })) * num(l_12273)); (t12346 * num(get(Z6_12193, NM(235), SITE(7936)))); })); }))}; invoke(t12338, NM(165), SITE(7937), t12339, uint32_t(2)); }); });
}
}
(void)({ const Value t12348 = c2_12157; invoke(t12348, NM(163), SITE(7938), nullptr, uint32_t(0)); });
}
}
if (less(H6_12195, Value(2.7), 1)) {
{
Value tx_12274 = ({ Value t12349 = get(p_12161, NM(864), SITE(7939)); add(t12349, Value((num(get(p_12161, NM(77), SITE(7940))) * 0.2))); }); double f3_12275 = double(i32((num(get(K_12149, NM(123), SITE(7941))) * 0.7)) | i32(0.0));
(void)({ const Value t12350 = S37_12194; ({ const Value t12351[] = {Value((num(tx_12274) - 0.5)), Value((num(H6_12195) - 0.8)), Value(1.0), Value(0.58), f772(listed({Value(24.0), Value(26.0), Value(30.0)}), undefined, css12_12158, I2_12173, T4_12151, n3_12163)}; invoke(t12350, NM(214), SITE(7942), t12351, uint32_t(5)); }); });
(void)({ const Value t12352 = S37_12194; ({ const Value t12353[] = {Value((num(tx_12274) - 0.45)), Value((num(H6_12195) - 0.75)), Value(0.9), Value(0.48), ({ const Value t12354[] = {({ const Value t12357 = ({ Value t12356 = listed({listed({Value(96.0), Value(150.0), Value(200.0)}), listed({Value(120.0), Value(170.0), Value(90.0)}), listed({Value(206.0), Value(180.0), Value(120.0)}), listed({Value(180.0), Value(90.0), Value(90.0)})}); element(t12356, double(i32((num(({ const Value t12355[] = {Value(f3_12275)}; call(G.hash2_1050, undefined, t12355, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); ({ const Value t12358[] = {Value(function(w788, "", 1, {Value(f3_12275)}, 2))}; invoke(t12357, NM(16), SITE(7943), t12358, uint32_t(1)); }); }), Value(1.0)}; call(css12_12158, undefined, t12354, uint32_t(2)); }), Value(false)}; invoke(t12352, NM(214), SITE(7944), t12353, uint32_t(6)); }); });
}
}
for (Walk t12359(listed({Value(26.2), Value(27.7)})); t12359.next();) { Value z_12277 = t12359.now();
{
Value V3_12278 = ({ const Value t12360[] = {z_12277}; call(box10_12156, undefined, t12360, uint32_t(1)); }); Value m3_12279 = ({ const Value t12361[] = {Value(2.0), Value(Jround(((num(b_12197) - num(a2_12196)) / 3.0)))}; call(G.max6_1041, undefined, t12361, uint32_t(2)); });
{ double e_12280 = 0.0;
for (; less(Value(e_12280), m3_12279, 0); (e_12280 = (e_12280 + 1.0))) {
{
Value x_12281 = add(a2_12196, Value((({ double t12363 = (e_12280 + 0.5); (t12363 * (num(b_12197) - num(a2_12196))); }) / num(m3_12279))));
(void)({ const Value t12364 = V3_12278; ({ const Value t12365[] = {Value((num(x_12281) - 0.6)), Value((num(H6_12195) - 0.09)), Value(1.2), Value(0.07), ({ const Value t12366[] = {listed({Value(255.0), Value(240.0), Value(208.0)}), Value((0.55 + (0.45 * num(n3_12163))))}; call(css12_12158, undefined, t12366, uint32_t(2)); }), Value(false)}; invoke(t12364, NM(214), SITE(7945), t12365, uint32_t(6)); }); });
}
} }
}
}
if (truthy(({ const bool t12369 = less(H6_12195, Value(2.6), 1); !t12369 ? Value(t12369) : ({ const Value t12367 = listed({TX(70), TX(53), TX(33), TX(34)}); ({ const Value t12368[] = {land_12162}; invoke(t12367, NM(277), SITE(7946), t12368, uint32_t(1)); }); }); }))) {
{
Value V3_12282 = ({ const Value t12370[] = {Value(27.1)}; call(box10_12156, undefined, t12370, uint32_t(1)); }); Value x_12283 = (truthy(get(p_12161, NM(425), SITE(7950))) ? Value((num(({ Value t12371 = element(get(p_12161, NM(425), SITE(7947)), 0.0); add(t12371, element(get(p_12161, NM(425), SITE(7948)), 1.0)); })) / 2.0)) : get(p_12161, NM(862), SITE(7949))); double l_12284 = (0.75 * num(({ const Value t12372[] = {({ const Value t12373[] = {Value((num(get(K_12149, NM(123), SITE(7951))) * 5.0))}; call(G.cos6_1044, undefined, t12373, uint32_t(1)); })}; call(G.abs5_1042, undefined, t12372, uint32_t(1)); })));
(void)({ const Value t12374 = V3_12282; ({ const Value t12375[] = {Value((num(x_12283) - 0.02)), Value((num(H6_12195) - 0.34)), Value(0.04), Value(0.34), f772(listed({Value(80.0), Value(80.0), Value(80.0)}), undefined, css12_12158, I2_12173, T4_12151, n3_12163), Value(false)}; invoke(t12374, NM(214), SITE(7952), t12375, uint32_t(6)); }); });
(void)({ const Value t12376 = V3_12282; ({ const Value t12377[] = {Value((num(x_12283) - l_12284)), Value((num(H6_12195) - 0.38)), Value((2.0 * l_12284)), Value(0.05), f772(listed({Value(120.0), Value(92.0), Value(66.0)}), undefined, css12_12158, I2_12173, T4_12151, n3_12163), Value(false)}; invoke(t12376, NM(214), SITE(7953), t12377, uint32_t(6)); }); });
}
}
Value row7_12207 = Value(array());
if (truthy(get(p_12161, NM(425), SITE(7954)))) {
(void)({ const Value t12378 = row7_12207; ({ const Value t12379[] = {listed({get(G.IN_1049, NM(870), SITE(7955)), Value(function(w789, "", 0, {box10_12156, p_12161, T4_12151, css12_12158, I2_12173, n3_12163, r_12171, heap5_12199, c2_12157, G16_12170}, 2))})}; invoke(t12378, NM(2), SITE(7956), t12379, uint32_t(1)); }); });
}
(void)({ const Value t12380 = row7_12207; ({ const Value t12381[] = {listed({add(get(G.IN_1049, NM(871), SITE(7957)), Value(0.02)), Value(function(w791, "", 0, {box10_12156, p_12161, wood4_12176, T4_12151, css12_12158, n3_12163, G16_12170, seed2_12153, land_12162, K_12149, I2_12173}, 2))})}; invoke(t12380, NM(2), SITE(7958), t12381, uint32_t(1)); }); });
if (!looseEqual(get(p_12161, NM(830), SITE(7959)), null)) {
(void)({ const Value t12382 = row7_12207; ({ const Value t12383[] = {listed({add(get(G.IN_1049, NM(359), SITE(7960)), Value(0.32)), Value(function(w792, "", 0, {box10_12156, p_12161, css12_12158, I2_12173, T4_12151, n3_12163}, 2))}), listed({add(get(G.IN_1049, NM(359), SITE(7961)), Value(0.28)), Value(function(w793, "", 0, {box10_12156, p_12161, css12_12158, I2_12173, T4_12151, n3_12163}, 2))})}; invoke(t12382, NM(2), SITE(7962), t12383, uint32_t(2)); }); });
}
Value kit5_12208 = ({ Obj* t12384 = object(2); copyInto(t12384, K_12149); t12384->put(NM(872), I2_12173); Value{t12384}; });
for (Walk t12385(people9_12155); t12385.next();) { Value f3_12299 = t12385.now();
{
Value g_12300 = ({ const Value t12386[] = {kit5_12208}; call(f3_12299, undefined, t12386, uint32_t(1)); });
if (truthy(g_12300)) {
(void)({ const Value t12387 = row7_12207; ({ const Value t12388[] = {g_12300}; invoke(t12387, NM(2), SITE(7963), t12388, uint32_t(1)); }); });
}
}
}
(void)({ const Value t12389 = row7_12207; ({ const Value t12390[] = {Value(function(w794, "", 2, {}, 2))}; invoke(t12389, NM(67), SITE(7964), t12390, uint32_t(1)); }); });
for (Walk t12391(row7_12207); t12391.next();) { Value e_12303 = t12391.now();
(void)({ const Value t12392 = e_12303; const Value t12393 = element(t12392, Value(1.0)); call(t12393, t12392, nullptr, uint32_t(0)); });
}
if (less(n3_12163, Value(0.9), 0)) {
{
(void)({ const double t12395 = (({ double t12394 = (num(al_12172) * num(q2_12164)); (t12394 * (1.0 - num(n3_12163))); }) * 0.13); set(c2_12157, NM(45), Value(t12395), SITE(7965)); t12395; });
(void)({ const Value t12398 = ({ const Value t12396[] = {({ const Value t12397[] = {get(L3_12160, NM(274), SITE(7966)), listed({Value(235.0), Value(242.0), Value(246.0)}), Value(0.5)}; call(mixc16_12159, undefined, t12397, uint32_t(3)); })}; call(css12_12158, undefined, t12396, uint32_t(1)); }); set(c2_12157, NM(25), t12398, SITE(7967)); t12398; });
for (Walk t12399(W8_12165); t12399.next();) { const Value t12400 = listOf(t12399.now()); Value x_12304 = element(t12400, 0.0); Value y_12305 = element(t12400, 1.0); Value w_12306 = element(t12400, 2.0); Value h4_12307 = element(t12400, 3.0);
{
(void)({ const Value t12401 = c2_12157; invoke(t12401, NM(159), SITE(7968), nullptr, uint32_t(0)); });
{ double e_12308 = 0.15;
for (; less(Value(e_12308), w_12306, 0); (void)(e_12308 = (e_12308 + 2.6))) {
{
(void)({ const Value t12403 = c2_12157; ({ const Value t12404[] = {({ const Value t12405 = B12_12150; ({ const Value t12406[] = {add(x_12304, Value(e_12308))}; invoke(t12405, NM(83), SITE(7969), t12406, uint32_t(1)); }); }), ({ const Value t12407 = B12_12150; ({ const Value t12408[] = {y_12305, x_12304}; invoke(t12407, NM(241), SITE(7970), t12408, uint32_t(2)); }); })}; invoke(t12403, NM(166), SITE(7971), t12404, uint32_t(2)); }); });
(void)({ const Value t12409 = c2_12157; ({ const Value t12410[] = {({ const Value t12411 = B12_12150; ({ const Value t12412[] = {add(add(x_12304, Value(e_12308)), Value(0.7))}; invoke(t12411, NM(83), SITE(7972), t12412, uint32_t(1)); }); }), ({ const Value t12413 = B12_12150; ({ const Value t12414[] = {y_12305, x_12304}; invoke(t12413, NM(241), SITE(7973), t12414, uint32_t(2)); }); })}; invoke(t12409, NM(165), SITE(7974), t12410, uint32_t(2)); }); });
(void)({ const Value t12415 = c2_12157; ({ const Value t12416[] = {({ const Value t12417 = B12_12150; ({ const Value t12418[] = {({ Value t12419 = add(add(x_12304, Value(e_12308)), Value(0.7)); add(t12419, Value((num(h4_12307) * 0.4))); })}; invoke(t12417, NM(83), SITE(7975), t12418, uint32_t(1)); }); }), ({ const Value t12420 = B12_12150; ({ const Value t12421[] = {add(y_12305, h4_12307), x_12304}; invoke(t12420, NM(241), SITE(7976), t12421, uint32_t(2)); }); })}; invoke(t12415, NM(165), SITE(7977), t12416, uint32_t(2)); }); });
(void)({ const Value t12422 = c2_12157; ({ const Value t12423[] = {({ const Value t12424 = B12_12150; ({ const Value t12425[] = {({ Value t12426 = add(x_12304, Value(e_12308)); add(t12426, Value((num(h4_12307) * 0.4))); })}; invoke(t12424, NM(83), SITE(7978), t12425, uint32_t(1)); }); }), ({ const Value t12427 = B12_12150; ({ const Value t12428[] = {add(y_12305, h4_12307), x_12304}; invoke(t12427, NM(241), SITE(7979), t12428, uint32_t(2)); }); })}; invoke(t12422, NM(165), SITE(7980), t12423, uint32_t(2)); }); });
}
} }
(void)({ const Value t12429 = c2_12157; invoke(t12429, NM(161), SITE(7981), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t12430 = c2_12157; invoke(t12430, NM(38), SITE(7982), nullptr, uint32_t(0)); });
}
}
for (Walk t12431(({ const Value t12436 = W8_12165; invoke(t12436, NM(51), SITE(7983), nullptr, uint32_t(0)); })); t12431.next();) { const Value t12432 = listOf(t12431.now()); Value i_12309 = element(t12432, 0.0); const Value t12433 = listOf(element(t12432, 1.0)); Value x_12310 = element(t12433, 0.0); Value y_12311 = element(t12433, 1.0); Value w_12312 = element(t12433, 2.0); Value h4_12313 = element(t12433, 3.0); Value t12434 = element(t12433, 4.0); if (t12434.undef()) t12434 = ({ const Value t12435[] = {Value(1.0), Value(Jround((num(w_12312) / 2.1)))}; call(G.max6_1041, undefined, t12435, uint32_t(2)); }); Value m3_12314 = t12434;
{
(void)({ const Value t12437 = B12_12150; ({ const Value t12438[] = {x_12310, y_12311, w_12312, h4_12313, null}; invoke(t12437, NM(214), SITE(7984), t12438, uint32_t(5)); }); });
(void)({ const Value t12439 = B12_12150; ({ const Value t12440[] = {({ const Value t12441 = global(NM(154), SITE(7985)); ({ const Value t12442[] = {made(SHAPE(11), {Value((num(m3_12314) - 1.0))}), Value(function(w795, "", 2, {x_12310, w_12312, m3_12314, y_12311, h4_12313}, 2))}; invoke(t12441, NM(100), SITE(7986), t12442, uint32_t(2)); }); }), ({ const Value t12443[] = {Value(1.0), Value((0.05 * num(get(B12_12150, NM(235), SITE(7987)))))}; call(G.max6_1041, undefined, t12443, uint32_t(2)); }), Value(0.85)}; invoke(t12439, NM(246), SITE(7988), t12440, uint32_t(3)); }); });
if ((less(q2_12164, Value(0.3), 1) && less(({ const Value t12444[] = {i_12309, Value(60.0)}; call(r_12171, undefined, t12444, uint32_t(2)); }), Value(0.6), 0))) {
{
Value s2_12317 = add(add(x_12310, Value(((double(i32((num(({ const Value t12445[] = {i_12309, Value(61.0)}; call(r_12171, undefined, t12445, uint32_t(2)); })) * num(m3_12314))) | i32(0.0)) * num(w_12312)) / num(m3_12314)))), Value(0.1));
(void)({ const Value t12446 = B12_12150; ({ const Value t12447[] = {s2_12317, add(y_12311, Value(0.06)), Value(0.5), Value(0.66), ({ const Value t12448 = T4_12151; ({ const Value t12449[] = {(less(({ const Value t12450[] = {i_12309, Value(62.0)}; call(r_12171, undefined, t12450, uint32_t(2)); }), Value(0.5), 0) ? get(T4_12151, NM(867), SITE(7989)) : listed({Value(226.0), Value(218.0), Value(196.0)}))}; invoke(t12448, NM(633), SITE(7990), t12449, uint32_t(1)); }); })}; invoke(t12446, NM(214), SITE(7991), t12447, uint32_t(5)); }); });
(void)({ const Value t12451 = B12_12150; ({ const Value t12452[] = {add(s2_12317, Value(0.08)), add(y_12311, Value(0.3)), Value(0.34), Value(0.3), ({ const Value t12453 = T4_12151; ({ const Value t12454[] = {element(G16_12170, double(i32((num(({ const Value t12455[] = {i_12309, Value(63.0)}; call(r_12171, undefined, t12455, uint32_t(2)); })) * 7.0)) | i32(0.0)))}; invoke(t12453, NM(633), SITE(7992), t12454, uint32_t(1)); }); }), Value(false)}; invoke(t12451, NM(214), SITE(7993), t12452, uint32_t(6)); }); });
}
}
}
}
Value o_12177 = ({ const Value t12459 = ({ Value t12457; t12457 = ({ const Value t12458 = live3_12154; if (t12458.none()) goto L12456; get(t12458, NM(371), SITE(7994)); }); L12456: t12457; }); truthy(t12459) ? t12459 : Value(0.0); });
if (equal(kind3_12169, TX(643))) {
{
double w_12318 = (num(dw_12167) / 2.0);
for (Walk t12460(listed({Value((-1.0)), Value(1.0)})); t12460.next();) { Value s2_12319 = t12460.now();
{
Value x_12320 = ({ Value t12461 = add(dx_12166, Value((less(s2_12319, Value(0.0), 1) ? w_12318 : 0.0))); add(t12461, Value((((num(s2_12319) * num(o_12177)) * w_12318) * 0.86))); });
(void)({ const Value t12462 = B12_12150; ({ const Value t12463[] = {x_12320, Value(0.0), Value(w_12318), dh_12168, listed({Value(206.0), Value(224.0), Value(232.0)}), Value(true), Value(0.1)}; invoke(t12462, NM(214), SITE(7995), t12463, uint32_t(7)); }); });
(void)({ const Value t12464 = B12_12150; ({ const Value t12465[] = {listed({listed({listed({add(x_12320, Value((less(s2_12319, Value(0.0), 0) ? (w_12318 - 0.12) : 0.12))), Value(0.9)}), listed({add(x_12320, Value((less(s2_12319, Value(0.0), 0) ? (w_12318 - 0.12) : 0.12))), Value(1.3)})})}), Value(1.5), Value(0.9)}; invoke(t12464, NM(246), SITE(7996), t12465, uint32_t(3)); }); });
}
}
(void)({ const Value t12466 = B12_12150; ({ const Value t12467[] = {Value((num(dx_12166) - 0.06)), dh_12168, add(dw_12167, Value(0.12)), Value(0.14), ({ const Value t12468 = T4_12151; ({ const Value t12469[] = {listed({Value(70.0), Value(76.0), Value(82.0)})}; invoke(t12468, NM(633), SITE(7997), t12469, uint32_t(1)); }); })}; invoke(t12466, NM(214), SITE(7998), t12467, uint32_t(5)); }); });
}
} else {
if (equal(kind3_12169, TX(655))) {
{
(void)({ const Value t12470 = c2_12157; invoke(t12470, NM(31), SITE(7999), nullptr, uint32_t(0)); });
(void)({ const Value t12471 = al_12172; set(c2_12157, NM(45), t12471, SITE(8000)); t12471; });
(void)({ const Value t12472 = c2_12157; invoke(t12472, NM(159), SITE(8001), nullptr, uint32_t(0)); });
(void)({ const Value t12473 = c2_12157; ({ const Value t12474[] = {({ const Value t12475 = B12_12150; ({ const Value t12476[] = {dx_12166}; invoke(t12475, NM(83), SITE(8002), t12476, uint32_t(1)); }); }), ({ const Value t12477 = B12_12150; ({ const Value t12478[] = {dh_12168, dx_12166}; invoke(t12477, NM(241), SITE(8003), t12478, uint32_t(2)); }); }), Value((num(dw_12167) * num(get(B12_12150, NM(235), SITE(8004))))), Value((num(dh_12168) * num(get(B12_12150, NM(235), SITE(8005)))))}; invoke(t12473, NM(214), SITE(8006), t12474, uint32_t(4)); }); });
(void)({ const Value t12479 = c2_12157; invoke(t12479, NM(290), SITE(8007), nullptr, uint32_t(0)); });
(void)({ const Value t12480 = B12_12150; ({ const Value t12481[] = {dx_12166, Value(0.0), dw_12167, dh_12168, f772(listed({Value(176.0), Value(186.0), Value(190.0)}), undefined, css12_12158, I2_12173, T4_12151, n3_12163)}; invoke(t12480, NM(214), SITE(8008), t12481, uint32_t(5)); }); });
(void)({ const Value t12482 = B12_12150; ({ const Value t12483[] = {add(dx_12166, Value(0.3)), Value(0.06), Value((num(dw_12167) - 0.6)), Value((num(dh_12168) - 0.34)), f772(listed({Value(128.0), Value(138.0), Value(144.0)}), undefined, css12_12158, I2_12173, T4_12151, n3_12163)}; invoke(t12482, NM(214), SITE(8009), t12483, uint32_t(5)); }); });
(void)({ const Value t12484 = B12_12150; ({ const Value t12485[] = {add(dx_12166, Value((num(dw_12167) / 2.0))), Value(1.62), Value(0.2), ({ const Value t12486[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.9)}; call(css12_12158, undefined, t12486, uint32_t(2)); })}; invoke(t12484, NM(231), SITE(8010), t12485, uint32_t(4)); }); });
(void)({ const Value t12487 = B12_12150; ({ const Value t12488[] = {dx_12166, Value(0.0), dw_12167, Value(0.07), f772(listed({Value(90.0), Value(96.0), Value(100.0)}), undefined, css12_12158, I2_12173, T4_12151, n3_12163), Value(false)}; invoke(t12487, NM(214), SITE(8011), t12488, uint32_t(6)); }); });
(void)({ const Value t12489 = B12_12150; ({ const Value t12490[] = {dx_12166, Value((num(dh_12168) - 0.12)), dw_12167, Value(0.08), ({ const Value t12491[] = {listed({Value(236.0), Value(246.0), Value(255.0)}), Value(0.9)}; call(css12_12158, undefined, t12491, uint32_t(2)); }), Value(false)}; invoke(t12489, NM(214), SITE(8012), t12490, uint32_t(6)); }); });
if (less(o_12177, Value(0.004), 1)) {
for (Walk t12492(({ const Value t12498 = ({ Value t12494; t12494 = ({ const Value t12496 = ({ const Value t12495 = live3_12154; if (t12495.none()) goto L12493; get(t12495, NM(873), SITE(8013)); }); if (t12496.none()) goto L12493; const Value t12497 = get(t12496, NM(874), SITE(8014)); if (t12497.none()) goto L12493; call(t12497, t12496, nullptr, uint32_t(0)); }); L12493: t12494; }); truthy(t12498) ? t12498 : Value(array()); })); t12492.next();) { Value f3_12322 = t12492.now();
(void)({ const Value t12501 = ({ const Value t12499[] = {({ Obj* t12500 = object(2); copyInto(t12500, K_12149); t12500->put(NM(872), I2_12173); Value{t12500}; })}; call(f3_12322, undefined, t12499, uint32_t(1)); }); const Value t12502 = element(t12501, Value(1.0)); call(t12502, t12501, nullptr, uint32_t(0)); });
}
}
double w_12321 = (num(dw_12167) / 2.0);
for (Walk t12503(listed({Value((-1.0)), Value(1.0)})); t12503.next();) { Value s2_12323 = t12503.now();
{
Value x_12324 = ({ Value t12505 = add(dx_12166, Value((less(s2_12323, Value(0.0), 1) ? w_12321 : 0.0))); add(t12505, Value(((num(s2_12323) * num(({ const Value t12504[] = {o_12177, Value(0.0), Value(1.0)}; call(G.ease3_1048, undefined, t12504, uint32_t(3)); }))) * w_12321))); });
(void)({ const Value t12506 = B12_12150; ({ const Value t12507[] = {x_12324, Value(0.0), Value(w_12321), dh_12168, ({ const Value t12508 = T4_12151; ({ const Value t12509[] = {listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t12508, NM(633), SITE(8015), t12509, uint32_t(1)); }); })}; invoke(t12506, NM(214), SITE(8016), t12507, uint32_t(5)); }); });
(void)({ const Value t12510 = B12_12150; ({ const Value t12511[] = {x_12324, Value(1.0), Value(w_12321), Value(0.16), ({ const Value t12512[] = {({ const Value t12513 = T4_12151; ({ const Value t12514[] = {get(T4_12151, NM(867), SITE(8017))}; invoke(t12513, NM(633), SITE(8018), t12514, uint32_t(1)); }); })}; call(css12_12158, undefined, t12512, uint32_t(1)); }), Value(false)}; invoke(t12510, NM(214), SITE(8019), t12511, uint32_t(6)); }); });
(void)({ const Value t12515 = B12_12150; ({ const Value t12516[] = {listed({listed({listed({add(x_12324, Value(0.1)), Value(0.12)}), listed({Value((num(add(x_12324, Value(w_12321))) - 0.1)), Value(0.12)}), listed({Value((num(add(x_12324, Value(w_12321))) - 0.1)), Value((num(dh_12168) - 0.14))}), listed({add(x_12324, Value(0.1)), Value((num(dh_12168) - 0.14))}), listed({add(x_12324, Value(0.1)), Value(0.12)})})}), Value(0.8), Value(0.5)}; invoke(t12515, NM(246), SITE(8020), t12516, uint32_t(3)); }); });
(void)({ const Value t12517 = B12_12150; ({ const Value t12518[] = {add(x_12324, Value((w_12321 / 2.0))), Value(1.66), Value(0.21), ({ const Value t12519 = T4_12151; ({ const Value t12520[] = {listed({Value(96.0), Value(102.0), Value(106.0)})}; invoke(t12519, NM(633), SITE(8021), t12520, uint32_t(1)); }); })}; invoke(t12517, NM(231), SITE(8022), t12518, uint32_t(4)); }); });
(void)({ const Value t12521 = B12_12150; ({ const Value t12522[] = {add(x_12324, Value((w_12321 / 2.0))), Value(1.66), Value(0.16), ({ const Value t12523[] = {({ const Value t12524[] = {listed({Value(214.0), Value(232.0), Value(238.0)}), listed({Value(255.0), Value(222.0), Value(170.0)}), n3_12163}; call(mixc16_12159, undefined, t12524, uint32_t(3)); }), Value(0.95)}; call(css12_12158, undefined, t12523, uint32_t(2)); })}; invoke(t12521, NM(231), SITE(8023), t12522, uint32_t(4)); }); });
}
}
(void)({ const Value t12525 = c2_12157; invoke(t12525, NM(38), SITE(8024), nullptr, uint32_t(0)); });
(void)({ const Value t12526 = B12_12150; ({ const Value t12527[] = {Value((num(dx_12166) - 0.06)), dh_12168, add(dw_12167, Value(0.12)), Value(0.1), ({ const Value t12528 = T4_12151; ({ const Value t12529[] = {listed({Value(70.0), Value(76.0), Value(82.0)})}; invoke(t12528, NM(633), SITE(8025), t12529, uint32_t(1)); }); })}; invoke(t12526, NM(214), SITE(8026), t12527, uint32_t(5)); }); });
}
} else {
{
double w_12325 = (num(dw_12167) * (1.0 - (0.8 * num(({ const Value t12530[] = {o_12177, Value(0.0), Value(1.0)}; call(G.ease3_1048, undefined, t12530, uint32_t(3)); }))))); Value D22_12326 = ({ const Value t12531 = get(R3_12152, NM(851), SITE(8027)); truthy(t12531) ? t12531 : listed({Value(96.0), Value(72.0), Value(52.0)}); }); Value f3_12327 = ({ const Value t12532 = T4_12151; ({ const Value t12533[] = {D22_12326}; invoke(t12532, NM(633), SITE(8028), t12533, uint32_t(1)); }); });
(void)({ const Value t12534 = B12_12150; ({ const Value t12535[] = {listed({listed({dx_12166, Value(0.0)}), listed({add(dx_12166, Value(w_12325)), Value((0.1 * num(o_12177)))}), listed({add(dx_12166, Value(w_12325)), Value((num(dh_12168) - (0.1 * num(o_12177))))}), listed({dx_12166, dh_12168})}), null}; invoke(t12534, NM(278), SITE(8029), t12535, uint32_t(2)); }); });
(void)({ const Value t12536 = B12_12150; ({ const Value t12537[] = {dx_12166, Value(0.0), Value(w_12325), Value(0.7), f3_12327}; invoke(t12536, NM(214), SITE(8030), t12537, uint32_t(5)); }); });
(void)({ const Value t12538 = B12_12150; ({ const Value t12539[] = {dx_12166, Value((num(dh_12168) - 0.16)), Value(w_12325), Value(0.16), f3_12327, Value(false)}; invoke(t12538, NM(214), SITE(8031), t12539, uint32_t(6)); }); });
(void)({ const Value t12540 = B12_12150; ({ const Value t12541[] = {dx_12166, Value(0.0), Value((w_12325 * 0.13)), dh_12168, f3_12327, Value(false)}; invoke(t12540, NM(214), SITE(8032), t12541, uint32_t(6)); }); });
(void)({ const Value t12542 = B12_12150; ({ const Value t12543[] = {add(dx_12166, Value((w_12325 * 0.87))), Value(0.0), Value((w_12325 * 0.13)), dh_12168, f3_12327, Value(false)}; invoke(t12542, NM(214), SITE(8033), t12543, uint32_t(6)); }); });
(void)({ const Value t12544 = B12_12150; ({ const Value t12545[] = {add(dx_12166, Value((w_12325 * 0.92))), Value(1.02), Value(0.05), ({ const Value t12546 = T4_12151; ({ const Value t12547[] = {listed({Value(214.0), Value(196.0), Value(130.0)})}; invoke(t12546, NM(633), SITE(8034), t12547, uint32_t(1)); }); })}; invoke(t12544, NM(231), SITE(8035), t12545, uint32_t(4)); }); });
(void)({ const Value t12548 = B12_12150; ({ const Value t12549[] = {Value((num(dx_12166) - 0.07)), Value(0.0), Value(0.07), dh_12168, f3_12327, Value(false)}; invoke(t12548, NM(214), SITE(8036), t12549, uint32_t(6)); }); });
(void)({ const Value t12550 = B12_12150; ({ const Value t12551[] = {add(dx_12166, dw_12167), Value(0.0), Value(0.07), dh_12168, f3_12327, Value(false)}; invoke(t12550, NM(214), SITE(8037), t12551, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 29886
Value w783(const Call& c) { (void)c;   const Value c2_12157 = c.fn->held_()[0]; const Value G16_12170 = c.fn->held_()[1]; const double light4_12238 = num(c.fn->held_()[2]); const Value css12_12158 = c.fn->held_()[3]; const Value I2_12173 = c.fn->held_()[4]; const Value T4_12151 = c.fn->held_()[5]; const Value n3_12163 = c.fn->held_()[6];  Value l_12239 = c[0]; Value k_12240 = c[1]; 
if (!truthy(lengthOf(l_12239, SITE(8053)))) {
return undefined;
}
(void)({ const Value t12585 = c2_12157; invoke(t12585, NM(159), SITE(8054), nullptr, uint32_t(0)); });
for (Walk t12586(l_12239); t12586.next();) { Value e_12241 = t12586.now();
(void)({ const Value t12587 = c2_12157; ({ Arr* t12588 = array(1); spread(t12588, e_12241); const Value t12588r = invoke(t12587, NM(214), SITE(8055), t12588->a, uint32_t(t12588->n)); keep(t12588); t12588r; }); });
}
(void)({ const Value t12591 = f772(({ const Value t12589 = element(G16_12170, k_12240); ({ const Value t12590[] = {Value(function(w784, "", 1, {Value(light4_12238)}, 2))}; invoke(t12589, NM(16), SITE(8056), t12590, uint32_t(1)); }); }), undefined, css12_12158, I2_12173, T4_12151, n3_12163); set(c2_12157, NM(25), t12591, SITE(8057)); t12591; });
(void)({ const Value t12592 = c2_12157; invoke(t12592, NM(161), SITE(8058), nullptr, uint32_t(0)); });
(void)({ const double t12593 = 0.0; set(l_12239, NM(54), Value(t12593), SITE(8059)); t12593; });
return undefined;
}
// shopFront 30257
Value f823(Value K_12481, Value i_12482, Value me_12483, Value live3_12484) { Globals& G = *now_; 
const Value t12899 = K_12481; needObject(t12899); Value c2_12485 = get(t12899, NM(128), SITE(8261)); Value world_12486 = get(t12899, NM(119), SITE(8262)); Value css12_12487 = get(t12899, NM(233), SITE(8263)); Value mixc16_12488 = get(t12899, NM(234), SITE(8264)); Value L3_12489 = get(t12899, NM(171), SITE(8265)); Value PX_12490 = get(t12899, NM(296), SITE(8266)); Value dz_12491 = get(t12899, NM(285), SITE(8267)); Value line8_12492 = get(t12899, NM(48), SITE(8268)); Value ink_12493 = ({ const Value t12900[] = {({ const Value t12901[] = {line8_12492, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc16_12488, undefined, t12901, uint32_t(3)); }), Value(0.9)}; call(css12_12487, undefined, t12900, uint32_t(2)); }); Value out10_12494 = Value(array());
(void)({ PX_12490; undefined; });
Value box10_12495 = f807(K_12481, i_12482, ink_12493, undefined);
Value look7_12496 = ({ const Value t12902 = get(get(world_12486, NM(78), SITE(8269)), NM(522), SITE(8270)); truthy(t12902) ? t12902 : Value(object()); }); Value own8_12497 = ({ const Value t12904 = ({ Value t12903 = G.LOOK3_1071; element(t12903, get(i_12482, NM(91), SITE(8271))); }); truthy(t12904) ? t12904 : get(G.LOOK3_1071, NM(522), SITE(8272)); }); Value P14_12498 = Value(function(w824, "P14", 1, {mixc16_12488, L3_12489}, 2)); Value T4_12499 = made(SHAPE(99), {P14_12498, ink_12493, Value(function(w825, "glow", 0, {css12_12487, L3_12489}, 2)), get(L3_12489, NM(203), SITE(8273)), Value(function(w826, "r", 1, {i_12482}, 2)), ({ Value t12909 = ({ const Value t12905 = get(look7_12496, NM(877), SITE(8274)); truthy(t12905) ? t12905 : G.ACCENT_1058; }); element(t12909, ({ Value t12908 = ({ const Value t12906 = get(i_12482, NM(106), SITE(8275)); truthy(t12906) ? t12906 : Value(0.0); }); Jmod(num(t12908), num(lengthOf(({ const Value t12907 = get(look7_12496, NM(877), SITE(8276)); truthy(t12907) ? t12907 : G.ACCENT_1058; }), SITE(8277)))); })); })});
(void)({ const Value t12910 = live3_12484; set(T4_12499, NM(790), t12910, SITE(8278)); t12910; });
(void)({ const Value t12911 = Value(function(w827, "", 1, {world_12486, i_12482, K_12481, T4_12499, live3_12484, box10_12495}, 2)); set(T4_12499, NM(419), t12911, SITE(8279)); t12911; });
{
Value B12_12506 = ({ const Value t12912[] = {get(G.AT_1053, NM(360), SITE(8280))}; call(box10_12495, undefined, t12912, uint32_t(1)); });
if (truthy(({ const Value t12913 = B12_12506; ({ const Value t12914[] = {Value((-14.0)), Value(24.0)}; invoke(t12913, NM(876), SITE(8281), t12914, uint32_t(2)); }); }))) {
(void)({ const Value t12915 = out10_12494; ({ const Value t12916[] = {listed({get(G.AT_1053, NM(360), SITE(8282)), Value(function(w828, "", 0, {look7_12496, own8_12497, K_12481, i_12482, B12_12506, T4_12499}, 2))})}; invoke(t12915, NM(2), SITE(8283), t12916, uint32_t(1)); }); });
}
}
{
Value B12_12507 = ({ const Value t12917[] = {get(G.AT_1053, NM(878), SITE(8284))}; call(box10_12495, undefined, t12917, uint32_t(1)); });
if (truthy(({ const Value t12918 = B12_12507; ({ const Value t12919[] = {Value((-19.0)), Value(19.0)}; invoke(t12918, NM(876), SITE(8285), t12919, uint32_t(2)); }); }))) {
(void)({ const Value t12920 = out10_12494; ({ const Value t12921[] = {listed({get(G.AT_1053, NM(878), SITE(8286)), Value(function(w829, "", 0, {K_12481, i_12482, B12_12507, T4_12499, look7_12496, me_12483}, 2))})}; invoke(t12920, NM(2), SITE(8287), t12921, uint32_t(1)); }); });
}
}
{
double z_12508 = 26.3; Value B12_12509 = ({ const Value t12922[] = {Value(z_12508)}; call(box10_12495, undefined, t12922, uint32_t(1)); }); double x_12510 = (-58.0);
if (truthy(({ const Value t12923 = B12_12509; ({ const Value t12924[] = {Value((x_12510 - 3.0)), Value((x_12510 + 3.0))}; invoke(t12923, NM(876), SITE(8288), t12924, uint32_t(2)); }); }))) {
(void)({ const Value t12925 = out10_12494; ({ const Value t12926[] = {listed({Value(z_12508), Value(function(w830, "", 0, {look7_12496, K_12481, i_12482, B12_12509, T4_12499, Value(x_12510)}, 2))})}; invoke(t12925, NM(2), SITE(8289), t12926, uint32_t(1)); }); });
}
}
{
Value B12_12511 = ({ const Value t12927[] = {get(G.AT_1053, NM(249), SITE(8290))}; call(box10_12495, undefined, t12927, uint32_t(1)); });
if (truthy(({ const Value t12928 = B12_12511; ({ const Value t12929[] = {Value((-20.0)), Value(20.0)}; invoke(t12928, NM(876), SITE(8291), t12929, uint32_t(2)); }); }))) {
(void)({ const Value t12930 = out10_12494; ({ const Value t12931[] = {listed({get(G.AT_1053, NM(249), SITE(8292)), Value(function(w831, "", 0, {look7_12496, own8_12497, K_12481, i_12482, B12_12511, T4_12499, box10_12495}, 2))})}; invoke(t12930, NM(2), SITE(8293), t12931, uint32_t(1)); }); });
}
}
return out10_12494;
}
// filler 30810
Value f835(Value K_12539, Value i_12540, Value me_12541, Value s2_12542, Value len2_12543, Value ahead3_12544) { Globals& G = *now_; if (missing(ahead3_12544)) ahead3_12544 = Value(false); 
if ((!truthy(me_12541) || (!equal(get(me_12541, NM(520), SITE(8388)), TX(657)) && !truthy(({ const bool t13077 = equal(get(me_12541, NM(520), SITE(8389)), TX(658)); !t13077 ? Value(t13077) : get(me_12541, NM(197), SITE(8390)); }))))) {
return null;
}
const Value t13078 = K_12539; needObject(t13078); Value c2_12545 = get(t13078, NM(128), SITE(8391)); double z_12546 = 17.35; const Value t13080 = listOf(({ const Value t13079[] = {len2_12543}; call(G.capOf_1079, undefined, t13079, uint32_t(1)); })); Value x_12547 = element(t13080, 0.0); Value near13_12548 = element(t13080, 1.0); double px3_12549 = ({ Value t13082 = ({ const Value t13081[] = {i_12540, get(me_12541, NM(883), SITE(8392))}; call(G.dockAt_678, undefined, t13081, uint32_t(2)); }); (num(t13082) - num(get(i_12540, NM(77), SITE(8393)))); });
return listed({Value(z_12546), Value(function(w836, "", 0, {K_12539, Value(z_12546), i_12540, s2_12542, x_12547, Value(px3_12549), ahead3_12544, near13_12548, c2_12545, me_12541}, 2))});
}
// function 30891
Value w846(const Call& c) { (void)c;   const Value c2_12566 = c.fn->held_()[0];   
return ({ const Value t13236 = c2_12566; invoke(t13236, NM(161), SITE(8518), nullptr, uint32_t(0)); });
}
// function 30940
Value w854(const Call& c) { (void)c;   const Value c2_12622 = c.fn->held_()[0]; const Value K_12620 = c.fn->held_()[1]; const Value i_12621 = c.fn->held_()[2]; const Value key7_12646 = c.fn->held_()[3]; const Value B12_12653 = c.fn->held_()[4]; const double x_12654 = num(c.fn->held_()[5]); const double w_12655 = num(c.fn->held_()[6]); const double up6_12650 = num(c.fn->held_()[7]); const Value draw4_12651 = c.fn->held_()[8]; const Value ink_12629 = c.fn->held_()[9]; const Value z_12647 = c.fn->held_()[10];   
(void)({ const Value t13295 = c2_12622; invoke(t13295, NM(31), SITE(8560), nullptr, uint32_t(0)); });
(void)({ const Value t13296 = K_12620; ({ const Value t13297[] = {glue({TX(41), Value(Jround(num(get(i_12621, NM(77), SITE(8561))))), TX(115), key7_12646}), ({ const Value t13298 = B12_12653; ({ const Value t13299[] = {Value(x_12654)}; invoke(t13298, NM(83), SITE(8562), t13299, uint32_t(1)); }); }), ({ const Value t13300 = B12_12653; ({ const Value t13301[] = {Value(0.0), Value(x_12654)}; invoke(t13300, NM(241), SITE(8563), t13301, uint32_t(2)); }); }), get(B12_12653, NM(235), SITE(8564)), listed({Value((-w_12655)), Value(up6_12650), Value(w_12655), Value(1.6)}), Value(function(w855, "", 2, {draw4_12651}, 2)), Value(function(w856, "", 1, {i_12621, ink_12629, z_12647}, 2))}; invoke(t13296, NM(638), SITE(8565), t13297, uint32_t(7)); }); });
(void)({ const Value t13302 = c2_12622; invoke(t13302, NM(38), SITE(8566), nullptr, uint32_t(0)); });
return undefined;
}
// function 31831
Value w973(const Call& c) { (void)c;     Value b_13012 = c[0]; 
return Value(({ const double t14852 = (-1.0); set(b_13012, NM(114), Value(t14852), SITE(9445)); t14852; }));
}
// function 32227
static Sleeper g1035(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13141 = c[0]; 
Value o_13142 = ({ const Value t15649 = S37_13141; ({ const Value t15650[] = {({ Obj* t15651 = object(3); copyInto(t15651, ({ const Value t15652 = S37_13141; ({ const Value t15653[] = {TX(39)}; invoke(t15652, NM(909), SITE(10021), t15653, uint32_t(1)); }); })); t15651->put(NM(143), Value(6.0)); t15651->put(NM(144), TX(71)); Value{t15651}; }), TX(12)}; invoke(t15649, NM(920), SITE(10022), t15650, uint32_t(2)); }); });
(void)({ const Value t15654 = TX(934); set(o_13142, NM(57), t15654, SITE(10023)); t15654; });
Value l_13143 = Value(array());
{ double i_13144 = 0.0;
for (; (i_13144 < 9.0); (i_13144 = (i_13144 + 1.0))) {
(void)({ const Value t15656 = l_13143; ({ const Value t15657[] = {({ const Value t15658 = S37_13141; ({ const Value t15659[] = {TX(1030), null, made(SHAPE(208), {({ Value t15660 = add(get(o_13142, NM(7), SITE(10024)), Value(1.0)); add(t15660, Value((i_13144 * 0.42))); }), ({ double t15663 = (num(get(S37_13141, NM(108), SITE(10025))) - 0.1); add(Value(t15663), ({ const Value t15661 = S37_13141; ({ const Value t15662[] = {Value((-0.2)), Value(0.2)}; invoke(t15661, NM(115), SITE(10026), t15662, uint32_t(2)); }); })); }), TX(80), ({ const Value t15664 = S37_13141; ({ const Value t15665[] = {Value(0.9), Value(1.1)}; invoke(t15664, NM(115), SITE(10027), t15665, uint32_t(2)); }); })})}; invoke(t15658, NM(921), SITE(10028), t15659, uint32_t(3)); }); })}; invoke(t15656, NM(2), SITE(10029), t15657, uint32_t(1)); }); });
} }
(void)({ const Value t15666 = S37_13141; ({ const Value t15667[] = {TX(1031), Value((-18.0)), element(l_13143, 5.0)}; invoke(t15666, NM(902), SITE(10030), t15667, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15668 = S37_13141; ({ Arr* t15669 = array(2); t15669->push(({ const Value t15670 = o_13142; ({ const Value t15671[] = {Value((num(get(S37_13141, NM(7), SITE(10031))) - 3.0)), get(S37_13141, NM(108), SITE(10032)), made(SHAPE(181), {Value(0.8)})}; invoke(t15670, NM(918), SITE(10033), t15671, uint32_t(3)); }); })); spread(t15669, ({ const Value t15672 = l_13143; ({ const Value t15673[] = {Value(function(w1036, "", 2, {S37_13141}, 2))}; invoke(t15672, NM(16), SITE(10034), t15673, uint32_t(1)); }); })); const Value t15669r = invoke(t15668, NM(270), SITE(10035), t15669->a, uint32_t(t15669->n)); keep(t15669); t15669r; }); })});
(void)(co_await Each{({ const Value t15674 = S37_13141; ({ Arr* t15675 = array(2); t15675->push(({ const Value t15676 = o_13142; ({ const Value t15677[] = {TX(735), Value(5.0), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t15676, NM(922), SITE(10036), t15677, uint32_t(3)); }); })); spread(t15675, ({ const Value t15678 = l_13143; ({ const Value t15679[] = {Value(function(w1037, "", 1, {S37_13141}, 2))}; invoke(t15678, NM(16), SITE(10037), t15679, uint32_t(1)); }); })); const Value t15675r = invoke(t15674, NM(270), SITE(10038), t15675->a, uint32_t(t15675->n)); keep(t15675); t15675r; }); })});
(void)(co_await Each{({ const Value t15680 = S37_13141; ({ Arr* t15681 = array(2); spread(t15681, ({ const Value t15682 = l_13143; ({ const Value t15683[] = {Value(function(w1039, "", 1, {S37_13141}, 2))}; invoke(t15682, NM(16), SITE(10039), t15683, uint32_t(1)); }); })); t15681->push(({ const Value t15684 = o_13142; ({ const Value t15685[] = {Value(1.0), made(SHAPE(181), {Value(0.9)})}; invoke(t15684, NM(924), SITE(10040), t15685, uint32_t(2)); }); })); const Value t15681r = invoke(t15680, NM(270), SITE(10041), t15681->a, uint32_t(t15681->n)); keep(t15681); t15681r; }); })});
co_return undefined;
}
Value w1035(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1035(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32467
static Sleeper g1073(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13221 = c[0]; 
Value a2_13222 = ({ const Value t16204 = S37_13221; ({ const Value t16205[] = {TX(912), TX(12)}; invoke(t16204, NM(920), SITE(10398), t16205, uint32_t(2)); }); }); Value b_13223 = ({ const Value t16206 = S37_13221; ({ const Value t16207[] = {TX(912), TX(9)}; invoke(t16206, NM(920), SITE(10399), t16207, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16208 = S37_13221; ({ const Value t16209[] = {({ const Value t16210 = a2_13222; ({ const Value t16211[] = {Value((num(get(S37_13221, NM(7), SITE(10400))) - 0.75)), get(S37_13221, NM(108), SITE(10401))}; invoke(t16210, NM(918), SITE(10402), t16211, uint32_t(2)); }); }), ({ const Value t16212 = b_13223; ({ const Value t16213[] = {add(get(S37_13221, NM(7), SITE(10403)), Value(0.75)), get(S37_13221, NM(108), SITE(10404))}; invoke(t16212, NM(918), SITE(10405), t16213, uint32_t(2)); }); })}; invoke(t16208, NM(270), SITE(10406), t16209, uint32_t(2)); }); })});
(void)({ const double t16214 = 1.0; set(a2_13222, NM(114), Value(t16214), SITE(10407)); t16214; });
(void)({ const double t16215 = (-1.0); set(b_13223, NM(114), Value(t16215), SITE(10408)); t16215; });
{ double i_13224 = 0.0;
for (; (i_13224 < 2.0); (i_13224 = (i_13224 + 1.0))) {
(void)(co_await Each{({ const Value t16217 = S37_13221; ({ const Value t16218[] = {({ const Value t16219 = a2_13222; ({ const Value t16220[] = {TX(908), Value(3.4)}; invoke(t16219, NM(922), SITE(10409), t16220, uint32_t(2)); }); }), ({ const Value t16221 = b_13223; ({ const Value t16222[] = {TX(908), Value(3.4)}; invoke(t16221, NM(922), SITE(10410), t16222, uint32_t(2)); }); })}; invoke(t16217, NM(270), SITE(10411), t16218, uint32_t(2)); }); })});
} }
(void)(co_await Each{({ const Value t16223 = a2_13222; ({ const Value t16224[] = {TX(919), Value(1.6), made(SHAPE(104), {TX(693)})}; invoke(t16223, NM(922), SITE(10412), t16224, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16225[] = {S37_13221, a2_13222, b_13223, ({ const Value t16226 = S37_13221; ({ const Value t16227[] = {Value(8.0), Value(14.0)}; invoke(t16226, NM(115), SITE(10413), t16227, uint32_t(2)); }); })}; call(G.chat_6073, undefined, t16225, uint32_t(4)); })});
(void)(co_await Each{({ const Value t16228 = S37_13221; ({ const Value t16229[] = {({ const Value t16230 = a2_13222; ({ const Value t16231[] = {TX(908), Value(3.4)}; invoke(t16230, NM(922), SITE(10414), t16231, uint32_t(2)); }); }), ({ const Value t16232 = b_13223; ({ const Value t16233[] = {TX(908), Value(3.4)}; invoke(t16232, NM(922), SITE(10415), t16233, uint32_t(2)); }); })}; invoke(t16228, NM(270), SITE(10416), t16229, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16234 = S37_13221; ({ const Value t16235[] = {({ const Value t16236 = a2_13222; ({ const Value t16237[] = {Value((-1.0))}; invoke(t16236, NM(924), SITE(10417), t16237, uint32_t(1)); }); }), ({ const Value t16238 = b_13223; ({ const Value t16239[] = {Value(1.0)}; invoke(t16238, NM(924), SITE(10418), t16239, uint32_t(1)); }); })}; invoke(t16234, NM(270), SITE(10419), t16235, uint32_t(2)); }); })});
co_return undefined;
}
Value w1073(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1073(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33519
static Sleeper g1198(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13508 = c[0]; 
(void)({ const bool t18503 = true; set(S37_13508, NM(299), Value(t18503), SITE(11948)); t18503; });
Value e_13509 = ({ const Value t18504 = S37_13508; ({ const Value t18505[] = {TX(1041), null, made(SHAPE(242), {Value((num(element(get(S37_13508, NM(322), SITE(11949)), 0.0)) - 5.0)), get(S37_13508, NM(108), SITE(11950)), Value(5.0)})}; invoke(t18504, NM(921), SITE(11951), t18505, uint32_t(3)); }); }); Value k_13510 = ({ const Value t18506 = S37_13508; ({ const Value t18507[] = {TX(1151), null, made(SHAPE(242), {Value((num(element(get(S37_13508, NM(322), SITE(11952)), 0.0)) - 8.0)), Value((num(get(S37_13508, NM(108), SITE(11953))) - 0.3)), Value(3.0)})}; invoke(t18506, NM(921), SITE(11954), t18507, uint32_t(3)); }); }); Value l_13511 = ({ const Value t18508[] = {S37_13508, TX(684), Value(3.0), TX(9)}; call(G.group2_1110, undefined, t18508, uint32_t(4)); });
(void)({ const Value t18509 = S37_13508; ({ const Value t18510[] = {({ const Value t18511 = S37_13508; ({ Arr* t18512 = array(1); spread(t18512, ({ const Value t18513 = l_13511; ({ const Value t18514[] = {Value(function(w1199, "", 2, {S37_13508}, 2))}; invoke(t18513, NM(16), SITE(11955), t18514, uint32_t(1)); }); })); const Value t18512r = invoke(t18511, NM(270), SITE(11956), t18512->a, uint32_t(t18512->n)); keep(t18512); t18512r; }); })}; invoke(t18509, NM(317), SITE(11957), t18510, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18515 = S37_13508; ({ const Value t18516[] = {({ const Value t18517 = e_13509; ({ const Value t18518[] = {Value((num(get(S37_13508, NM(7), SITE(11958))) - 1.0)), get(S37_13508, NM(108), SITE(11959)), made(SHAPE(181), {Value(1.1)})}; invoke(t18517, NM(918), SITE(11960), t18518, uint32_t(3)); }); }), ({ const Value t18519 = k_13510; ({ const Value t18520[] = {Value((num(get(S37_13508, NM(7), SITE(11961))) - 4.4)), Value((num(get(S37_13508, NM(108), SITE(11962))) - 0.3)), made(SHAPE(181), {Value(1.1)})}; invoke(t18519, NM(918), SITE(11963), t18520, uint32_t(3)); }); })}; invoke(t18515, NM(270), SITE(11964), t18516, uint32_t(2)); }); })});
(void)({ const Value t18521 = S37_13508; ({ const Value t18522[] = {TX(1041), Value((-6.0)), e_13509}; invoke(t18521, NM(902), SITE(11965), t18522, uint32_t(3)); }); });
(void)({ const double t18523 = 0.7; set(e_13509, NM(761), Value(t18523), SITE(11966)); t18523; });
(void)({ const Value t18524 = S37_13508; ({ const Value t18525[] = {TX(983), Value((-16.0)), e_13509}; invoke(t18524, NM(902), SITE(11967), t18525, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18526 = S37_13508; ({ const Value t18527[] = {Value(6.0)}; invoke(t18526, NM(856), SITE(11968), t18527, uint32_t(1)); }); })});
(void)({ const double t18528 = 0.8; set(k_13510, NM(761), Value(t18528), SITE(11969)); t18528; });
(void)(co_await Each{({ const Value t18529 = S37_13508; ({ const Value t18530[] = {Value(5.0)}; invoke(t18529, NM(856), SITE(11970), t18530, uint32_t(1)); }); })});
(void)({ const double t18532 = ({ const double t18531 = 0.0; set(k_13510, NM(761), Value(t18531), SITE(11971)); t18531; }); set(e_13509, NM(761), Value(t18532), SITE(11972)); t18532; });
(void)({ const Value t18533 = S37_13508; ({ const Value t18534[] = {TX(1041), Value((-8.0)), e_13509}; invoke(t18533, NM(902), SITE(11973), t18534, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18535 = S37_13508; ({ Arr* t18536 = array(3); t18536->push(({ const Value t18537 = Value(function(w1201, "", 0, {e_13509, S37_13508}, 0)); call(t18537, undefined, nullptr, uint32_t(0)); })); t18536->push(({ const Value t18538 = Value(function(w1202, "", 0, {k_13510, S37_13508}, 0)); call(t18538, undefined, nullptr, uint32_t(0)); })); spread(t18536, ({ const Value t18539 = l_13511; ({ const Value t18540[] = {Value(function(w1203, "", 1, {S37_13508}, 2))}; invoke(t18539, NM(16), SITE(11974), t18540, uint32_t(1)); }); })); const Value t18536r = invoke(t18535, NM(270), SITE(11975), t18536->a, uint32_t(t18536->n)); keep(t18536); t18536r; }); })});
co_return undefined;
}
Value w1198(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1198(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33964
static Sleeper g1252(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value k_13620 = c.fn->held_()[0]; const Value q2_13623 = c.fn->held_()[1]; const Value i_13624 = c.fn->held_()[2]; const Value S37_13617 = c.fn->held_()[3]; const Value T4_13619 = c.fn->held_()[4];  
bool flies_13625 = (equal(k_13620, TX(997)) || equal(k_13620, TX(563))); Value X_13626 = get(q2_13623, NM(7), SITE(12493));
if (flies_13625) {
{
(void)({ const Value t19328 = add(add(X_13626, Value(11.0)), i_13624); set(q2_13623, NM(7), t19328, SITE(12494)); t19328; });
(void)({ const double t19329 = 5.0; set(q2_13623, NM(635), Value(t19329), SITE(12495)); t19329; });
(void)({ const double t19330 = (-1.0); set(q2_13623, NM(114), Value(t19330), SITE(12496)); t19330; });
(void)(co_await Each{({ const Value t19331 = q2_13623; ({ const Value t19332[] = {X_13626, Value(0.0), made(SHAPE(255), {Value(true)})}; invoke(t19331, NM(940), SITE(12497), t19332, uint32_t(3)); }); })});
}
} else {
{
(void)({ const Value t19334 = ({ Value t19333 = add(element(get(S37_13617, NM(322), SITE(12498)), 1.0), Value(1.0)); add(t19333, Value((num(i_13624) * 0.7))); }); set(q2_13623, NM(7), t19334, SITE(12499)); t19334; });
(void)(co_await Each{({ const Value t19335 = q2_13623; ({ const Value t19336[] = {X_13626, get(q2_13623, NM(108), SITE(12500)), made(SHAPE(181), {Value(1.0)})}; invoke(t19335, NM(918), SITE(12501), t19336, uint32_t(3)); }); })});
}
}
{ double n3_13627 = 0.0;
for (; (n3_13627 < 5.0); (n3_13627 = (n3_13627 + 1.0))) {
{
(void)(co_await Each{({ const Value t19338 = q2_13623; ({ const Value t19339[] = {({ Value t19342 = add(get(T4_13619, NM(7), SITE(12502)), Value(1.4)); add(t19342, ({ const Value t19340 = S37_13617; ({ const Value t19341[] = {Value(0.0), Value(1.4)}; invoke(t19340, NM(115), SITE(12503), t19341, uint32_t(2)); }); })); }), Value(({ double t19343 = (G.TZ_1082 - 0.5); (t19343 + (num(i_13624) * 0.14)); })), made(SHAPE(181), {Value(0.6)})}; invoke(t19338, NM(918), SITE(12504), t19339, uint32_t(3)); }); })});
(void)({ const double t19344 = 1.0; set(q2_13623, NM(761), Value(t19344), SITE(12505)); t19344; });
(void)(co_await Each{({ const Value t19345 = S37_13617; ({ const Value t19346[] = {({ const Value t19347 = S37_13617; ({ const Value t19348[] = {Value(1.0), Value(2.5)}; invoke(t19347, NM(115), SITE(12506), t19348, uint32_t(2)); }); })}; invoke(t19345, NM(856), SITE(12507), t19346, uint32_t(1)); }); })});
(void)({ const double t19349 = 0.0; set(q2_13623, NM(761), Value(t19349), SITE(12508)); t19349; });
}
} }
if (flies_13625) {
{
(void)(co_await Each{({ const Value t19350 = q2_13623; ({ const Value t19351[] = {add(get(q2_13623, NM(7), SITE(12509)), Value(13.0)), Value(7.0), made(SHAPE(256), {Value(false)})}; invoke(t19350, NM(940), SITE(12510), t19351, uint32_t(3)); }); })});
(void)({ const bool t19352 = true; set(q2_13623, NM(928), Value(t19352), SITE(12511)); t19352; });
}
} else {
(void)(co_await Each{({ const Value t19353 = q2_13623; ({ const Value t19354[] = {Value(1.0), made(SHAPE(181), {Value(1.6)})}; invoke(t19353, NM(924), SITE(12512), t19354, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1252(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1252(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36536
static Sleeper g1425(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_14156 = c.fn->held_()[0]; const Value i_14164 = c.fn->held_()[1]; const Value a2_14163 = c.fn->held_()[2]; const Value p_14162 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t22695 = S37_14156; ({ const Value t22696[] = {Value((num(i_14164) * 0.3))}; invoke(t22695, NM(856), SITE(14662), t22696, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22697 = a2_14163; ({ const Value t22698[] = {p_14162, Value((4.2 - (num(i_14164) * 0.3))), made(SHAPE(183), {Value(1.0)})}; invoke(t22697, NM(922), SITE(14663), t22698, uint32_t(3)); }); })});
co_return undefined;
}
Value w1425(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1425(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44377
Value w1602(const Call& c) { (void)c;   const Value star3_15354 = c.fn->held_()[0]; const Value f3_15394 = c.fn->held_()[1];  Value v_15397 = c[0]; Value k_15398 = c[1]; 
return ({ const Value t25581 = get(star3_15354, NM(560), SITE(16772)); const Value t25582 = element(t25581, (truthy(k_15398) ? TX(102) : TX(103))); ({ Arr* t25583 = array(1); spread(t25583, ({ const Value t25584[] = {v_15397}; call(f3_15394, undefined, t25584, uint32_t(1)); })); const Value t25583r = call(t25582, t25581, t25583->a, uint32_t(t25583->n)); keep(t25583); t25583r; }); });
}
// function 44634
Value w1618(const Call& c) { (void)c;     Value e_15515 = c[0]; 
return element(e_15515, 1.0);
}
// range 46909
Value f1706(Value l_16157, Value r_16158, double x_16159, double foot8_16160, Value tall2_16161, double wa_16162, double n3_16163, Value lean5_16164, Value W8_16165, double steep2_16166) { Globals& G = *now_; if (missing(steep2_16166)) steep2_16166 = 0.0; 
(void)f1705(l_16157, r_16158, Value(x_16159), Value(foot8_16160), tall2_16161, wa_16162, add(({ const Value t27749[] = {Value(1.5), Value(2.6)}; call(r_16158, undefined, t27749, uint32_t(2)); }), Value(steep2_16166)), lean5_16164, undefined);
{ double i_16167 = 0.0;
for (; (i_16167 < n3_16163); (i_16167 = (i_16167 + 1.0))) {
{
double d_16168 = (less(call(r_16158, undefined, nullptr, uint32_t(0)), Value(0.66), 0) ? 1.0 : (-1.0)); double k_16169 = ({ Value t27752 = ({ const Value t27751[] = {Value(0.25), Value(0.82)}; call(r_16158, undefined, t27751, uint32_t(2)); }); (num(t27752) * (1.0 - (0.1 * i_16167))); }); double off3_16170 = (wa_16162 * num(({ const Value t27753[] = {Value(0.45), Value(1.25)}; call(r_16158, undefined, t27753, uint32_t(2)); })));
(void)({ Value t27759 = ({ const Value t27754[] = {Value((x_16159 + (d_16168 * off3_16170))), Value((num(W8_16165) * 0.14)), Value((num(W8_16165) * 0.86))}; call(G.clamp4_220, undefined, t27754, uint32_t(3)); }); double t27760 = ((num(tall2_16161) * k_16169) * (1.0 - ((0.35 * off3_16170) / wa_16162))); double t27761 = (wa_16162 * num(({ const Value t27755[] = {Value(0.32), Value(0.62)}; call(r_16158, undefined, t27755, uint32_t(2)); }))); Value t27762 = ({ const Value t27756[] = {Value(1.3), Value(2.4)}; call(r_16158, undefined, t27756, uint32_t(2)); }); double t27763 = (num(lean5_16164) * num(({ const Value t27757[] = {Value(0.6), Value(1.3)}; call(r_16158, undefined, t27757, uint32_t(2)); }))); f1705(l_16157, r_16158, t27759, Value(foot8_16160), Value(t27760), t27761, t27762, Value(t27763), ({ const Value t27758[] = {Value((-0.04)), Value(0.12)}; call(r_16158, undefined, t27758, uint32_t(2)); })); });
}
} }
return undefined;
}
// function 50162
Value w1765(const Call& c) { (void)c;     Value a2_16993 = c[0]; Value b_16994 = c[1]; 
return (({ Value t29177 = element(b_16994, 0.0); less(t29177, element(a2_16993, 0.0), 1); }) ? b_16994 : a2_16993);
}
// pole2 53375
Value f1929(Value z_17974, Value X_17975, double high4_17976, double arm3_17977, Value out10_17950, Value f3_17959, Value dz_17960, Value PX_17952, Value PY_17953, Value world_17954, Value mixc16_17956, Value L3_17957, Value kind3_17965, Value smear_17964, Value css12_17955, Value c2_17951, Value BLACK22_17961, Value now4_17970) { 
return ({ const Value t30956 = out10_17950; ({ const Value t30957[] = {listed({z_17974, Value(function(w1930, "", 0, {f3_17959, z_17974, dz_17960, PX_17952, X_17975, PY_17953, world_17954, mixc16_17956, L3_17957, kind3_17965, smear_17964, css12_17955, c2_17951, Value(high4_17976), Value(arm3_17977), BLACK22_17961, now4_17970}, 2))})}; invoke(t30956, NM(2), SITE(20167), t30957, uint32_t(1)); }); });
}
// die2 53615
Value f1935(double k_18150, Value seed2_18040, Value t_18039) { Globals& G = *now_; 
return ({ const Value t31590[] = {seed2_18040, Value((2100.0 + k_18150)), Value((((num(t_18039) / 24.0) * 2.0) + 0.5))}; call(G.noise_225, undefined, t31590, uint32_t(3)); });
}
// R3 55278
Value f1978(double n3_18868, Value world_18569, Box* i_18846) { Globals& G = *now_; 
return ({ const Value t33530[] = {get(world_18569, NM(106), SITE(21690)), Value((912.0 + n3_18868)), i_18846->v}; call(G.hash_224, undefined, t33530, uint32_t(3)); });
}
// wires 56604
Value f2059(double z_19516, bool pole2_19517, Value world_18569, Box* s2_18590, Box* right_18602, Box* carX_18598, Box* dz_18580, Box* f3_18588, Value box10_18568, Box* tone3_18666, Box* L3_18624, Box* airy2_18664, Box* smear_18667, Value st4_18570, Box* PX_18603, Box* RG_18581, Box* land_18585, Box* PY_18604, Box* c2_18567, Box* ground5_18659, Box* here3_18595, Box* yh_18600, Box* H0_18597) { Globals& G = *now_; 
if (truthy(get(get(world_18569, NM(78), SITE(22576)), NM(848), SITE(22577)))) {
return undefined;
}
Value w0_19518 = ({ const Value t35081 = world_18569; ({ const Value t35082[] = {s2_18590->v}; invoke(t35081, NM(408), SITE(22578), t35082, uint32_t(1)); }); }); Value w1_19519 = ({ const Value t35083 = world_18569; ({ const Value t35084[] = {add(s2_18590->v, Value((({ double t35085 = (num(right_18602->v) - num(carX_18598->v)); (t35085 * num(add(Value(z_19516), dz_18580->v))); }) / num(f3_18588->v))))}; invoke(t35083, NM(408), SITE(22579), t35084, uint32_t(1)); }); }); Value use_19520 = ({ const Value t35086 = listed({w0_19518, w1_19519}); ({ const Value t35087[] = {Value(function(w2060, "", 1, {Value(pole2_19517)}, 2))}; invoke(t35086, NM(355), SITE(22580), t35087, uint32_t(1)); }); });
if (!truthy(use_19520)) {
return undefined;
}
double gap3_19521 = (pole2_19517 ? 46.0 : 300.0); double m3_19522 = (num(f3_18588->v) / num(add(Value(z_19516), dz_18580->v))); double tall2_19523 = (pole2_19517 ? 8.5 : 44.0); double i0_19524 = (std::floor(((num(s2_18590->v) - ((num(carX_18598->v) - num(get(box10_18568, NM(7), SITE(22581)))) / m3_19522)) / gap3_19521)) - 1.0); double i1_19525 = (std::ceil((num(add(s2_18590->v, Value(((num(right_18602->v) - num(carX_18598->v)) / m3_19522)))) / gap3_19521)) + 1.0); Value col_19526 = ({ const Value t35088[] = {({ const Value t35089[] = {({ const Value t35090[] = {f2236(Value(z_19516), ({ const Value t35091 = L3_18624->v; ({ const Value t35092[] = {(pole2_19517 ? listed({Value(104.0), Value(90.0), Value(76.0)}) : listed({Value(112.0), Value(120.0), Value(126.0)}))}; invoke(t35091, NM(267), SITE(22582), t35092, uint32_t(1)); }); }), ground5_18659, L3_18624, airy2_18664, st4_18570, here3_18595), get(L3_18624->v, NM(78), SITE(22583)), Value((0.5 * (1.0 - num(get(L3_18624->v, NM(263), SITE(22584))))))}; call(G.mixc2_1626, undefined, t35090, uint32_t(3)); }), get(L3_18624->v, NM(274), SITE(22585)), Value((f2234(Value(z_19516), st4_18570, here3_18595) * 0.5))}; call(G.mixc2_1626, undefined, t35089, uint32_t(3)); }), Value((0.9 * (1.0 - (0.5 * num(({ const Value t35093[] = {Value(((num(smear_18667->v) * m3_19522) / 10.0))}; call(G.clamp4_220, undefined, t35093, uint32_t(1)); }))))))}; call(G.css2_1625, undefined, t35088, uint32_t(2)); });

(void)({ const Value t35094 = col_19526; set(c2_18567->v, NM(158), t35094, SITE(22586)); t35094; });
(void)({ const double t35095 = (pole2_19517 ? 1.1 : 0.8); set(c2_18567->v, NM(162), Value(t35095), SITE(22587)); t35095; });
{ double i_19538 = i0_19524; Value o_19539 = f2062((i0_19524 - 1.0), world_18569, gap3_19521, PX_18603, z_19516, RG_18581, st4_18570, land_18585, PY_18604, carX_18598, s2_18590, f3_18588, dz_18580, pole2_19517, yh_18600, H0_18597); Value a2_19540 = f2062(i0_19524, world_18569, gap3_19521, PX_18603, z_19516, RG_18581, st4_18570, land_18585, PY_18604, carX_18598, s2_18590, f3_18588, dz_18580, pole2_19517, yh_18600, H0_18597); Value b_19541 = undefined;
for (; (i_19538 < i1_19525); (i_19538 = (i_19538 + 1.0)), (void)(o_19539 = a2_19540), (void)(a2_19540 = b_19541)) {
{
(void)(b_19541 = f2062((i_19538 + 1.0), world_18569, gap3_19521, PX_18603, z_19516, RG_18581, st4_18570, land_18585, PY_18604, carX_18598, s2_18590, f3_18588, dz_18580, pole2_19517, yh_18600, H0_18597));
if ((!truthy(element(a2_19540, 3.0)) || (!truthy(element(o_19539, 3.0)) && !truthy(element(b_19541, 3.0))))) {
continue;
}
double A4_19542 = (tall2_19523 * m3_19522);
(void)({ const Value t35097 = c2_18567->v; invoke(t35097, NM(159), SITE(22588), nullptr, uint32_t(0)); });
if (pole2_19517) {
{
(void)({ const Value t35098 = c2_18567->v; ({ const Value t35099[] = {element(a2_19540, 0.0), element(a2_19540, 1.0)}; invoke(t35098, NM(166), SITE(22589), t35099, uint32_t(2)); }); });
(void)({ const Value t35100 = c2_18567->v; ({ const Value t35101[] = {element(a2_19540, 0.0), Value((num(element(a2_19540, 1.0)) - A4_19542))}; invoke(t35100, NM(165), SITE(22590), t35101, uint32_t(2)); }); });
(void)({ const Value t35102 = c2_18567->v; ({ const Value t35103[] = {Value((num(element(a2_19540, 0.0)) - 3.5)), Value((num(element(a2_19540, 1.0)) - (A4_19542 * 0.93)))}; invoke(t35102, NM(166), SITE(22591), t35103, uint32_t(2)); }); });
(void)({ const Value t35104 = c2_18567->v; ({ const Value t35105[] = {add(element(a2_19540, 0.0), Value(3.5)), Value((num(element(a2_19540, 1.0)) - (A4_19542 * 0.93)))}; invoke(t35104, NM(165), SITE(22592), t35105, uint32_t(2)); }); });
}
} else {
{
double u_19543 = (A4_19542 / 44.0);
(void)({ const Value t35106 = c2_18567->v; ({ const Value t35107[] = {Value((num(element(a2_19540, 0.0)) - (3.4 * u_19543))), add(element(a2_19540, 1.0), Value(2.0))}; invoke(t35106, NM(166), SITE(22593), t35107, uint32_t(2)); }); });
(void)({ const Value t35108 = c2_18567->v; ({ const Value t35109[] = {Value((num(element(a2_19540, 0.0)) - (0.7 * u_19543))), Value((num(element(a2_19540, 1.0)) - (30.0 * u_19543)))}; invoke(t35108, NM(165), SITE(22594), t35109, uint32_t(2)); }); });
(void)({ const Value t35110 = c2_18567->v; ({ const Value t35111[] = {element(a2_19540, 0.0), Value((num(element(a2_19540, 1.0)) - (44.0 * u_19543)))}; invoke(t35110, NM(165), SITE(22595), t35111, uint32_t(2)); }); });
(void)({ const Value t35112 = c2_18567->v; ({ const Value t35113[] = {add(element(a2_19540, 0.0), Value((0.7 * u_19543))), Value((num(element(a2_19540, 1.0)) - (30.0 * u_19543)))}; invoke(t35112, NM(165), SITE(22596), t35113, uint32_t(2)); }); });
(void)({ const Value t35114 = c2_18567->v; ({ const Value t35115[] = {add(element(a2_19540, 0.0), Value((3.4 * u_19543))), add(element(a2_19540, 1.0), Value(2.0))}; invoke(t35114, NM(165), SITE(22597), t35115, uint32_t(2)); }); });
for (Walk t35116(listed({listed({Value(27.0), Value(6.0)}), listed({Value(33.0), Value(8.0)}), listed({Value(39.0), Value(5.0)})})); t35116.next();) { const Value t35117 = listOf(t35116.now()); Value y_19544 = element(t35117, 0.0); Value q2_19545 = element(t35117, 1.0);
{
(void)({ const Value t35118 = c2_18567->v; ({ const Value t35119[] = {Value(({ Value t35120 = element(a2_19540, 0.0); (num(t35120) - (num(q2_19545) * u_19543)); })), Value(({ Value t35121 = element(a2_19540, 1.0); (num(t35121) - (num(y_19544) * u_19543)); }))}; invoke(t35118, NM(166), SITE(22598), t35119, uint32_t(2)); }); });
(void)({ const Value t35122 = c2_18567->v; ({ const Value t35123[] = {({ Value t35124 = element(a2_19540, 0.0); add(t35124, Value((num(q2_19545) * u_19543))); }), Value(({ Value t35125 = element(a2_19540, 1.0); (num(t35125) - (num(y_19544) * u_19543)); }))}; invoke(t35122, NM(165), SITE(22599), t35123, uint32_t(2)); }); });
}
}
{ double e_19546 = 0.0;
for (; (e_19546 < 4.0); (e_19546 = (e_19546 + 1.0))) {
{
double y02_19547 = (e_19546 * 7.4); double y12_19548 = (y02_19547 + 7.4);
(void)({ const Value t35127 = c2_18567->v; ({ const Value t35128[] = {Value(({ Value t35129 = element(a2_19540, 0.0); (num(t35129) - (f2063(y02_19547) * u_19543)); })), Value((num(element(a2_19540, 1.0)) - (y02_19547 * u_19543)))}; invoke(t35127, NM(166), SITE(22600), t35128, uint32_t(2)); }); });
(void)({ const Value t35130 = c2_18567->v; ({ const Value t35131[] = {({ Value t35132 = element(a2_19540, 0.0); add(t35132, Value((f2063(y12_19548) * u_19543))); }), Value((num(element(a2_19540, 1.0)) - (y12_19548 * u_19543)))}; invoke(t35130, NM(165), SITE(22601), t35131, uint32_t(2)); }); });
(void)({ const Value t35133 = c2_18567->v; ({ const Value t35134[] = {({ Value t35135 = element(a2_19540, 0.0); add(t35135, Value((f2063(y02_19547) * u_19543))); }), Value((num(element(a2_19540, 1.0)) - (y02_19547 * u_19543)))}; invoke(t35133, NM(166), SITE(22602), t35134, uint32_t(2)); }); });
(void)({ const Value t35136 = c2_18567->v; ({ const Value t35137[] = {Value(({ Value t35138 = element(a2_19540, 0.0); (num(t35138) - (f2063(y12_19548) * u_19543)); })), Value((num(element(a2_19540, 1.0)) - (y12_19548 * u_19543)))}; invoke(t35136, NM(165), SITE(22603), t35137, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t35139 = c2_18567->v; invoke(t35139, NM(163), SITE(22604), nullptr, uint32_t(0)); });
if (!truthy(element(b_19541, 3.0))) {
continue;
}
(void)({ const Value t35140 = c2_18567->v; invoke(t35140, NM(31), SITE(22605), nullptr, uint32_t(0)); });
(void)({ const double t35141 = 0.55; set(c2_18567->v, NM(45), Value(t35141), SITE(22606)); t35141; });
(void)({ const double t35142 = 0.7; set(c2_18567->v, NM(162), Value(t35142), SITE(22607)); t35142; });
(void)({ const Value t35143 = c2_18567->v; invoke(t35143, NM(159), SITE(22608), nullptr, uint32_t(0)); });
for (Walk t35144((pole2_19517 ? listed({Value(0.93), Value(0.88)}) : listed({Value((27.0 / 44.0)), Value((33.0 / 44.0)), Value((39.0 / 44.0)), Value(1.0)}))); t35144.next();) { Value y_19551 = t35144.now();
{
double sag_19552 = ((pole2_19517 ? 0.5 : 7.5) * m3_19522); double ya_19553 = ({ Value t35145 = element(a2_19540, 1.0); (num(t35145) - (A4_19542 * num(y_19551))); }); double yb_19554 = ({ Value t35146 = element(b_19541, 1.0); (num(t35146) - (A4_19542 * num(y_19551))); });
(void)({ const Value t35147 = c2_18567->v; ({ const Value t35148[] = {element(a2_19540, 0.0), Value(ya_19553)}; invoke(t35147, NM(166), SITE(22609), t35148, uint32_t(2)); }); });
(void)({ const Value t35149 = c2_18567->v; ({ const Value t35150[] = {Value((num(({ Value t35151 = element(a2_19540, 0.0); add(t35151, element(b_19541, 0.0)); })) / 2.0)), Value((((ya_19553 + yb_19554) / 2.0) + (2.0 * sag_19552))), element(b_19541, 0.0), Value(yb_19554)}; invoke(t35149, NM(212), SITE(22610), t35150, uint32_t(4)); }); });
}
}
(void)({ const Value t35152 = c2_18567->v; invoke(t35152, NM(163), SITE(22611), nullptr, uint32_t(0)); });
(void)({ const Value t35153 = c2_18567->v; invoke(t35153, NM(38), SITE(22612), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// top2 57467
double f2111(Value X_19960, Value q2_19943, Value world_18569) { Globals& G = *now_; 
return (({ double t36636 = ({ Value t36635 = get(q2_19943, NM(428), SITE(23480)); (num(t36635) * num(({ const Value t36633[] = {Value(({ double t36634 = (num(X_19960) - num(get(q2_19943, NM(95), SITE(23481)))); Jmin(t36634, (num(get(q2_19943, NM(96), SITE(23482))) - num(X_19960))); })), Value(0.0), Value(26.0)}; call(G.ease_223, undefined, t36633, uint32_t(3)); }))); }); (t36636 * (1.0 + (0.3 * f2110(X_19960, MISSING, world_18569)))); }) + 0.15);
}
Value w2111(const Call& c) { (void)c; const Value q2_19943 = c.fn->held_()[0]; const Value world_18569 = c.fn->held_()[1]; return Value(f2111(c[0], q2_19943, world_18569)); }
// H6 58850
double f2207(Value X_20637, Value world_18569) { 
return (num(({ const Value t38467 = world_18569; ({ const Value t38468[] = {X_20637}; invoke(t38467, NM(40), SITE(24558), t38468, uint32_t(1)); }); })) - 0.12);
}
// line8 59079
Value f2339(Value l_21239, Value c2_21220, Value x_21224, double a2_21229, Value b_21230, Value w_21226, double base10_21245, Box* lo_21240, double span7_21244, Value h4_21227, Value air_21242) { 
return ({ const Value t39321 = l_21239; ({ const Value t39322[] = {Value(function(w2340, "", 2, {c2_21220, x_21224, Value(a2_21229), b_21230, w_21226, Value(base10_21245), Value(reinterpret_cast<uint64_t>(lo_21240), 0), Value(span7_21244), h4_21227, air_21242}, 2))}; invoke(t39321, NM(21), SITE(25171), t39322, uint32_t(1)); }); });
}
// path4 62520
Value f2419(double up6_21739, Box* pen__21735, Value N8_21704, Value i0_21703, Value dx_21706, Value c2_21711, Value x02_21705, Value SP_21707, Value Y_21708, double m3_21733, Value K_21700) { 
(void)(pen__21735->v = Value(false));
{ double i_21740 = 0.0;
for (; less(Value(i_21740), N8_21704, 0); (i_21740 = (i_21740 + 1.0))) {
{
if (!f2417((num(add(i0_21703, Value(i_21740))) * num(dx_21706)), K_21700)) {
{
(void)(pen__21735->v = Value(false));
continue;
}
}
(void)({ const Value t40236 = c2_21711; const Value t40237 = element(t40236, (truthy(pen__21735->v) ? TX(102) : TX(103))); ({ const Value t40238[] = {add(x02_21705, Value((i_21740 * num(SP_21707)))), Value((num(element(Y_21708, i_21740)) - (up6_21739 * m3_21733)))}; call(t40237, t40236, t40238, uint32_t(2)); }); });
(void)(pen__21735->v = Value(true));
}
} }
return undefined;
}
// r 64079
Value f2471(double q3_22118, Value sd_22101, Box* j_22108, Value n3_22090) { Globals& G = *now_; 
return ({ const Value t41016[] = {sd_22101, Value((1795.0 + q3_22118)), j_22108->v, n3_22090}; call(G.hash_224, undefined, t41016, uint32_t(4)); });
}
// dim12 64230
Value f2486(Value q2_22263, Value css12_22251, Value mixc16_22252, Value K_22245, Value o_22249, Value L3_22253) { 
return ({ const Value t41250[] = {({ const Value t41251[] = {({ const Value t41252 = K_22245; ({ const Value t41253[] = {get(o_22249, NM(108), SITE(26383)), ({ const Value t41254 = L3_22253; ({ const Value t41255[] = {q2_22263}; invoke(t41254, NM(267), SITE(26384), t41255, uint32_t(1)); }); })}; invoke(t41252, NM(284), SITE(26385), t41253, uint32_t(2)); }); }), get(L3_22253, NM(78), SITE(26386)), Value((0.5 * (1.0 - num(get(L3_22253, NM(263), SITE(26387))))))}; call(mixc16_22252, undefined, t41251, uint32_t(3)); })}; call(css12_22251, undefined, t41250, uint32_t(1)); });
}
// free4 64433
bool f2503(double X_22350, Value w_22351, Value z_22352, Value great__22345, Value K_22339) { 
return (!truthy(({ const Value t41426 = great__22345; ({ const Value t41427[] = {Value(function(w2504, "", 1, {z_22352, Value(X_22350), w_22351}, 2))}; invoke(t41426, NM(55), SITE(26492), t41427, uint32_t(1)); }); })) && !truthy(({ const Value t41428 = get(K_22339, NM(197), SITE(26493)); ({ const Value t41429[] = {Value(function(w2505, "", 1, {z_22352, Value(X_22350), w_22351}, 2))}; invoke(t41428, NM(55), SITE(26494), t41429, uint32_t(1)); }); })));
}
// function 64605
Value w2522(const Call& c) { (void)c;   const double a2_22451 = num(c.fn->held_()[0]);  const Value t41749 = listOf(c[0]); Value x_22457 = element(t41749, 0.0); Value y_22458 = element(t41749, 1.0); 
return listed({Value((((2.0 * a2_22451) - num(x_22457)) + 0.0)), y_22458});
}
// function 69283
Value w2584(const Call& c) { (void)c;   const Value X_22873 = c.fn->held_()[0];  Value q3_22874 = c[0]; 
return Value(((equal(get(q3_22874, NM(56), SITE(27270)), TX(172)) && less(get(q3_22874, NM(108), SITE(27271)), Value(100.0), 0)) && (std::fabs((num(get(q3_22874, NM(77), SITE(27272))) - num(X_22873))) < 50.0)));
}
// g 69283
double f2587(Value X_22876, Value K_22852) { 
return ({ Value t42698 = ({ const Value t42694 = get(K_22852, NM(119), SITE(27275)); ({ const Value t42695[] = {X_22876}; invoke(t42694, NM(40), SITE(27276), t42695, uint32_t(1)); }); }); (num(t42698) - num(({ const Value t42696 = get(K_22852, NM(119), SITE(27277)); ({ const Value t42697[] = {get(K_22852, NM(77), SITE(27278))}; invoke(t42696, NM(40), SITE(27279), t42697, uint32_t(1)); }); }))); });
}
// at14 71794
Value f2650(double a2_23309, double b_23310, Value k_23311, Value x02_23254, Value SP_23256, Value Y_23257, Value K_23249, Value n3_23250, Value i0_23252) { Globals& G = *now_; 
return (less(k_23311, Value(0.0), 1) ? listed({add(x02_23254, Value((num(({ const Value t43707[] = {Value(a2_23309), Value(b_23310), k_23311}; call(G.mix3_221, undefined, t43707, uint32_t(3)); })) * num(SP_23256)))), ({ const Value t43708[] = {element(Y_23257, a2_23309), element(Y_23257, b_23310), k_23311}; call(G.mix3_221, undefined, t43708, uint32_t(3)); }), ({ const Value t43709[] = {Value(f2648(a2_23309, K_23249, n3_23250, i0_23252)), Value(f2648(b_23310, K_23249, n3_23250, i0_23252)), k_23311}; call(G.mix3_221, undefined, t43709, uint32_t(3)); })}) : listed({add(x02_23254, Value((a2_23309 * num(SP_23256)))), element(Y_23257, a2_23309), Value(f2648(a2_23309, K_23249, n3_23250, i0_23252))}));
}
// heap3 72199
Value f2672(Value S37_23533, double x_23534, double y_23535, double w_23536, double h4_23537, Value col_23538, double n3_23539, double s2_23540) { if (missing(n3_23539)) n3_23539 = 5.0; if (missing(s2_23540)) s2_23540 = 0.0; 
const Value t44046 = S37_23533; needObject(t44046); Value P14_23541 = get(t44046, NM(633), SITE(28102)); Value mat5_23542 = get(t44046, NM(240), SITE(28103)); Value r_23543 = get(t44046, NM(126), SITE(28104)); Value l_23544 = listed({listed({Value((x_23534 - (w_23536 / 2.0))), Value(y_23535)})});
{ double e_23545 = 0.0;
for (; (e_23545 <= (n3_23539 * 2.0)); (e_23545 = (e_23545 + 1.0))) {
{
double u_23546 = (e_23545 / (n3_23539 * 2.0)); double a2_23547 = Jpow(std::sin((u_23546 * M_PI)), 0.7);
(void)({ const Value t44048 = l_23544; ({ const Value t44049[] = {listed({Value(((x_23534 - (w_23536 / 2.0)) + (w_23536 * u_23546))), Value(({ double t44051 = (y_23535 + ((h4_23537 * a2_23547) * (0.92 + (0.16 * num(({ const Value t44050[] = {Value(((50.0 + e_23545) + s2_23540))}; call(r_23543, undefined, t44050, uint32_t(1)); })))))); (t44051 + (truthy(double(i32(e_23545) & i32(1.0))) ? 0.035 : 0.0)); }))})}; invoke(t44048, NM(2), SITE(28105), t44049, uint32_t(1)); }); });
}
} }
(void)({ const Value t44052 = l_23544; ({ const Value t44053[] = {listed({Value((x_23534 + (w_23536 / 2.0))), Value(y_23535)})}; invoke(t44052, NM(2), SITE(28106), t44053, uint32_t(1)); }); });
(void)({ const Value t44054 = P14_23541; ({ const Value t44055[] = {l_23544, ({ const Value t44056[] = {col_23538}; call(mat5_23542, undefined, t44056, uint32_t(1)); }), get(S37_23533, NM(30), SITE(28107))}; invoke(t44054, NM(245), SITE(28108), t44055, uint32_t(3)); }); });
if (truthy(get(S37_23533, NM(30), SITE(28109)))) {
{ double e_23548 = 0.0;
for (; (e_23548 < 3.0); (e_23548 = (e_23548 + 1.0))) {
(void)({ const Value t44058 = P14_23541; ({ const Value t44059[] = {Value((x_23534 + (w_23536 * ((0.5 * num(({ const Value t44060[] = {Value(((60.0 + e_23548) + s2_23540))}; call(r_23543, undefined, t44060, uint32_t(1)); }))) - 0.25)))), Value((y_23535 + (h4_23537 * (0.3 + (0.4 * num(({ const Value t44061[] = {Value(((64.0 + e_23548) + s2_23540))}; call(r_23543, undefined, t44061, uint32_t(1)); }))))))), Value(Jmin(0.07, (h4_23537 * 0.2))), ({ const Value t44062[] = {({ const Value t44063 = col_23538; ({ const Value t44064[] = {Value(function(w2673, "", 1, {}, 2))}; invoke(t44063, NM(16), SITE(28110), t44064, uint32_t(1)); }); })}; call(mat5_23542, undefined, t44062, uint32_t(1)); }), Value(false)}; invoke(t44058, NM(231), SITE(28111), t44059, uint32_t(5)); }); });
} }
}
return undefined;
}
// mist2 73513
Value f2745(Value K_24051, Value n3_24052, Value z_24053, Value i0_24054, Value N8_24055, Value x02_24056, Value dx_24057, Value SP_24058, Value Y_24059, bool high4_24060) { Globals& G = *now_; 
const Value t45093 = K_24051; needObject(t45093); Value c2_24061 = get(t45093, NM(128), SITE(28741)); Value L3_24062 = get(t45093, NM(171), SITE(28742)); Value css12_24063 = get(t45093, NM(233), SITE(28743)); Value mixc16_24064 = get(t45093, NM(234), SITE(28744)); Value here3_24065 = get(t45093, NM(120), SITE(28745)); double t_24066 = Jmod((Jmod(num(get(get(K_24051, NM(121), SITE(28746)), NM(122), SITE(28747))), 24.0) + 24.0), 24.0); double dawn_24067 = ({ Value t45096 = ({ const Value t45094[] = {Value(t_24066), Value(3.5), Value(5.6)}; call(G.ease_223, undefined, t45094, uint32_t(3)); }); (num(t45096) * (1.0 - num(({ const Value t45095[] = {Value(t_24066), Value(7.4), Value(10.0)}; call(G.ease_223, undefined, t45095, uint32_t(3)); })))); }); Value sd_24068 = get(get(K_24051, NM(119), SITE(28748)), NM(106), SITE(28749)); double G16_24069 = (num(z_24053) * (high4_24060 ? 0.75 : 0.55)); double T4_24070 = (num(get(K_24051, NM(123), SITE(28750))) * (high4_24060 ? 3.0 : 0.8)); Value col_24071 = ({ const Value t45097[] = {({ const Value t45098[] = {get(L3_24062, NM(274), SITE(28751)), ({ const Value t45099[] = {get(L3_24062, NM(48), SITE(28752)), G.WHITE12_2228, Value((0.8 * num(get(L3_24062, NM(263), SITE(28753)))))}; call(mixc16_24064, undefined, t45099, uint32_t(3)); }), Value((0.28 + (0.22 * num(get(L3_24062, NM(263), SITE(28754))))))}; call(mixc16_24064, undefined, t45098, uint32_t(3)); }), Value(1.0)}; call(css12_24063, undefined, t45097, uint32_t(2)); });
(void)({ const Value t45100 = col_24071; set(c2_24061, NM(25), t45100, SITE(28755)); t45100; });
(void)({ const Value t45101 = c2_24061; invoke(t45101, NM(31), SITE(28756), nullptr, uint32_t(0)); });
{ Box* i_24072 = box(Value((std::floor((((num(i0_24054) * num(dx_24057)) - T4_24070) / G16_24069)) - 1.0)));
for (bool t45102 = false;; t45102 = true) { if (t45102) { i_24072 = box(i_24072->v); (i_24072->v = Value((num(i_24072->v) + 1.0)));
 } if (!({ Value t45103 = i_24072->v; less(t45103, Value((std::ceil((((num(add(i0_24054, N8_24055)) * num(dx_24057)) - T4_24070) / G16_24069)) + 1.0)), 2); })) break;
{
double X_24074 = ((num(({ Value t45104 = i_24072->v; add(t45104, f2746(1.0, sd_24068, n3_24052, i_24072)); })) * G16_24069) + T4_24070); double a2_24075 = ({ double t45111 = ({ double t45110 = ({ Value t45108 = ({ const Value t45105 = get(K_24051, NM(119), SITE(28757)); ({ const Value t45106[] = {Value(X_24074), Value(function(w2747, "", 1, {}, 2))}; invoke(t45105, NM(302), SITE(28758), t45106, uint32_t(2)); }); }); (num(t45108) * ({ double t45107 = (((high4_24060 ? 0.3 : 0.08) + (0.62 * dawn_24067)) + (0.34 * num(get(here3_24065, NM(488), SITE(28759))))); (t45107 + (0.24 * num(get(here3_24065, NM(186), SITE(28760))))); })); }); (t45110 * ({ double t45109 = (0.4 + (0.6 * num(get(L3_24062, NM(263), SITE(28761))))); (t45109 + (0.2 * num(get(L3_24062, NM(325), SITE(28762))))); })); }); (t45111 - (num(f2746(0.0, sd_24068, n3_24052, i_24072)) * 0.55)); });
if ((a2_24075 < 0.04)) {
continue;
}
Value x_24076 = ({ const Value t45112 = K_24051; ({ const Value t45113[] = {Value(X_24074), z_24053}; invoke(t45112, NM(296), SITE(28763), t45113, uint32_t(2)); }); }); Value j_24077 = ({ const Value t45114[] = {Value(Jround(((num(x_24076) - num(x02_24056)) / num(SP_24058)))), Value(0.0), Value((num(N8_24055) - 1.0))}; call(G.clamp4_220, undefined, t45114, uint32_t(3)); }); double foot8_24078 = ({ Value t45119 = get(K_24051, NM(294), SITE(28764)); Jmin(num(t45119), num(({ const Value t45115 = K_24051; ({ const Value t45116[] = {Value((num(({ const Value t45117 = get(K_24051, NM(119), SITE(28765)); ({ const Value t45118[] = {Value(X_24074)}; invoke(t45117, NM(40), SITE(28766), t45118, uint32_t(1)); }); })) - 1.0)), z_24053}; invoke(t45115, NM(297), SITE(28767), t45116, uint32_t(2)); }); }))); }); Value y_24079 = (high4_24060 ? ({ const Value t45120[] = {element(Y_24059, j_24077), Value(foot8_24078), Value((0.12 + (0.4 * num(f2746(2.0, sd_24068, n3_24052, i_24072)))))}; call(G.mix3_221, undefined, t45120, uint32_t(3)); }) : ({ const Value t45121[] = {Value(foot8_24078), element(Y_24059, j_24077), Value((0.12 + (0.2 * num(f2746(2.0, sd_24068, n3_24052, i_24072)))))}; call(G.mix3_221, undefined, t45121, uint32_t(3)); })); double w_24080 = ((46.0 + (90.0 * num(f2746(3.0, sd_24068, n3_24052, i_24072)))) * (high4_24060 ? 0.8 : 1.0)); double h4_24081 = ((high4_24060 ? 5.0 : 3.0) + (5.0 * num(f2746(4.0, sd_24068, n3_24052, i_24072))));
if (((less(x_24076, Value((num(get(get(K_24051, NM(82), SITE(28768)), NM(7), SITE(28769))) - w_24080)), 0) || less(x_24076, add(get(K_24051, NM(300), SITE(28770)), Value(w_24080)), 1)) || (high4_24060 && ((foot8_24078 - num(element(Y_24059, j_24077))) < 16.0)))) {
continue;
}
double A3_24082 = Jmin(0.5, a2_24075);
for (Walk t45122(listed({Value(1.0), Value(0.72), Value(0.46)})); t45122.next();) { Value q2_24085 = t45122.now();
{
(void)({ const double t45123 = (A3_24082 * 0.42); set(c2_24061, NM(45), Value(t45123), SITE(28771)); t45123; });
(void)({ const Value t45124 = c2_24061; invoke(t45124, NM(159), SITE(28772), nullptr, uint32_t(0)); });
(void)({ const Value t45125 = c2_24061; ({ const Value t45126[] = {Value((num(x_24076) - (w_24080 * num(q2_24085)))), y_24079}; invoke(t45125, NM(166), SITE(28773), t45126, uint32_t(2)); }); });
(void)({ const Value t45127 = c2_24061; ({ const Value t45128[] = {Value((num(x_24076) - ((w_24080 * 0.5) * num(q2_24085)))), Value((num(y_24079) - ({ double t45129 = (h4_24081 * num(q2_24085)); (t45129 * (1.1 + (0.5 * num(f2746(5.0, sd_24068, n3_24052, i_24072))))); }))), add(x_24076, Value(((w_24080 * 0.1) * num(q2_24085)))), Value((num(y_24079) - ({ double t45130 = (h4_24081 * num(q2_24085)); (t45130 * (0.7 + (0.7 * num(f2746(6.0, sd_24068, n3_24052, i_24072))))); }))), add(x_24076, Value((w_24080 * num(q2_24085)))), add(y_24079, Value((h4_24081 * 0.15)))}; invoke(t45127, NM(213), SITE(28774), t45128, uint32_t(6)); }); });
(void)({ const Value t45131 = c2_24061; ({ const Value t45132[] = {add(x_24076, Value(((w_24080 * 0.4) * num(q2_24085)))), add(y_24079, Value(((h4_24081 * 0.7) * num(q2_24085)))), Value((num(x_24076) - ((w_24080 * 0.5) * num(q2_24085)))), add(y_24079, Value(((h4_24081 * 0.6) * num(q2_24085)))), Value((num(x_24076) - (w_24080 * num(q2_24085)))), y_24079}; invoke(t45131, NM(213), SITE(28775), t45132, uint32_t(6)); }); });
(void)({ const Value t45133 = c2_24061; invoke(t45133, NM(161), SITE(28776), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t45134 = c2_24061; invoke(t45134, NM(38), SITE(28777), nullptr, uint32_t(0)); });
return undefined;
}
// ok2 75236
Value f2779(double X_24394, Value K_24378) { Globals& G = *now_; 
return ({ const Value t45939 = ({ const Value t45936[] = {K_24378, Value(X_24394)}; call(G.homeAt_308, undefined, t45936, uint32_t(2)); }); !truthy(t45939) ? t45939 : ({ const Value t45937 = K_24378; ({ const Value t45938[] = {Value(X_24394), Value(14.0)}; invoke(t45937, NM(305), SITE(29214), t45938, uint32_t(2)); }); }); });
}
// tiled 75756
Value f2805(Value K_24640, Value P14_24641, double a2_24642, double w_24643, double y_24644, double h4_24645, double over__24646, Value col_24647, bool big3_24648) { Globals& G = *now_; 
(void)({ const Value t46370 = P14_24641; ({ const Value t46371[] = {listed({listed({Value((a2_24642 - over__24646)), Value(y_24644)}), listed({Value((a2_24642 + 0.25)), Value((y_24644 + h4_24645))}), listed({Value(((a2_24642 + w_24643) - 0.25)), Value((y_24644 + h4_24645))}), listed({Value(((a2_24642 + w_24643) + over__24646)), Value(y_24644)})}), col_24647}; invoke(t46370, NM(245), SITE(29494), t46371, uint32_t(2)); }); });
if (!big3_24648) {
return undefined;
}
Value l_24649 = Value(array());
{ double e_24650 = 1.0;
for (; (e_24650 < 15.0); (e_24650 = (e_24650 + 1.0))) {
{
double u_24651 = (e_24650 / 15.0);
(void)({ const Value t46373 = l_24649; ({ const Value t46374[] = {listed({listed({({ const Value t46375[] = {Value((a2_24642 - over__24646)), Value(((a2_24642 + w_24643) + over__24646)), Value(u_24651)}; call(G.mix3_221, undefined, t46375, uint32_t(3)); }), Value(y_24644)}), listed({({ const Value t46376[] = {Value((a2_24642 + 0.25)), Value(((a2_24642 + w_24643) - 0.25)), Value(u_24651)}; call(G.mix3_221, undefined, t46376, uint32_t(3)); }), Value((y_24644 + h4_24645))})})}; invoke(t46373, NM(2), SITE(29495), t46374, uint32_t(1)); }); });
}
} }
(void)({ const Value t46377 = P14_24641; ({ const Value t46378[] = {l_24649, ({ const Value t46379[] = {K_24640, Value(0.15)}; call(G.shade5_2310, undefined, t46379, uint32_t(2)); }), Value(0.6)}; invoke(t46377, NM(246), SITE(29496), t46378, uint32_t(3)); }); });
(void)({ const Value t46380 = P14_24641; ({ const Value t46381[] = {listed({listed({listed({Value((a2_24642 + 0.25)), Value((y_24644 + h4_24645))}), listed({Value(((a2_24642 + w_24643) - 0.25)), Value((y_24644 + h4_24645))})})}), ({ const Value t46382[] = {K_24640, Value(0.35)}; call(G.shade5_2310, undefined, t46382, uint32_t(2)); }), Value(1.3)}; invoke(t46380, NM(246), SITE(29497), t46381, uint32_t(3)); }); });
return undefined;
}
// r 75847
Value f2813(Value n3_24721, Value world_24695, Box* i_24717) { Globals& G = *now_; 
return ({ const Value t46599[] = {get(world_24695, NM(106), SITE(29568)), add(Value(2400.0), n3_24721), i_24717->v}; call(G.hash_224, undefined, t46599, uint32_t(3)); });
}
Value w2813(const Call& c) { (void)c; const Value world_24695 = c.fn->held_()[0]; Box* i_24717 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2813(c[0], world_24695, i_24717)); }
// done2 81671
Value f2900(Box* l_25531, Value c2_25512, Value PX_25516, double z1_25524, Value PY_25517, double z0_25525, Value css12_25513, Value mixc16_25514, Value water5_25532, Value L3_25515, Value K_25511, Value world_25518) { 
if (less(lengthOf(l_25531->v, SITE(30505)), Value(2.0), 0)) {
{
(void)(l_25531->v = Value(array()));
return undefined;
}
}
(void)({ const Value t48289 = c2_25512; invoke(t48289, NM(159), SITE(30506), nullptr, uint32_t(0)); });
(void)({ const Value t48290 = l_25531->v; ({ const Value t48291[] = {Value(function(w2901, "", 2, {c2_25512, PX_25516, Value(z1_25524), PY_25517, K_25511, world_25518}, 2))}; invoke(t48290, NM(21), SITE(30507), t48291, uint32_t(1)); }); });
for (Walk t48292(({ const Value t48294 = ({ const Value t48293 = l_25531->v; invoke(t48293, NM(211), SITE(30508), nullptr, uint32_t(0)); }); invoke(t48294, NM(201), SITE(30509), nullptr, uint32_t(0)); })); t48292.next();) { Value X_25540 = t48292.now();
(void)({ const Value t48295 = c2_25512; ({ const Value t48296[] = {({ const Value t48297[] = {X_25540, Value(z0_25525)}; call(PX_25516, undefined, t48297, uint32_t(2)); }), add(({ const Value t48298[] = {f2898(X_25540, K_25511, world_25518), Value(z0_25525)}; call(PY_25517, undefined, t48298, uint32_t(2)); }), Value(1.0))}; invoke(t48295, NM(165), SITE(30510), t48296, uint32_t(2)); }); });
}
(void)({ const Value t48299 = c2_25512; invoke(t48299, NM(164), SITE(30511), nullptr, uint32_t(0)); });
Value y02_25536 = ({ const Value t48300[] = {f2898(element(l_25531->v, 0.0), K_25511, world_25518), Value(z1_25524)}; call(PY_25517, undefined, t48300, uint32_t(2)); }); Value g_25537 = ({ const Value t48301 = c2_25512; ({ const Value t48302[] = {Value(0.0), y02_25536, Value(0.0), ({ const Value t48303[] = {f2898(element(l_25531->v, 0.0), K_25511, world_25518), Value(z0_25525)}; call(PY_25517, undefined, t48303, uint32_t(2)); })}; invoke(t48301, NM(265), SITE(30512), t48302, uint32_t(4)); }); });
(void)({ const Value t48304 = g_25537; ({ const Value t48305[] = {Value(0.0), ({ const Value t48306[] = {({ const Value t48307[] = {water5_25532, get(L3_25515, NM(78), SITE(30513)), Value(0.62)}; call(mixc16_25514, undefined, t48307, uint32_t(3)); })}; call(css12_25513, undefined, t48306, uint32_t(1)); })}; invoke(t48304, NM(43), SITE(30514), t48305, uint32_t(2)); }); });
(void)({ const Value t48308 = g_25537; ({ const Value t48309[] = {Value(0.35), ({ const Value t48310[] = {({ const Value t48311[] = {water5_25532, get(L3_25515, NM(78), SITE(30515)), Value(0.3)}; call(mixc16_25514, undefined, t48311, uint32_t(3)); })}; call(css12_25513, undefined, t48310, uint32_t(1)); })}; invoke(t48308, NM(43), SITE(30516), t48309, uint32_t(2)); }); });
(void)({ const Value t48312 = g_25537; ({ const Value t48313[] = {Value(1.0), ({ const Value t48314[] = {({ const Value t48315[] = {water5_25532, get(L3_25515, NM(78), SITE(30517)), Value(0.42)}; call(mixc16_25514, undefined, t48315, uint32_t(3)); })}; call(css12_25513, undefined, t48314, uint32_t(1)); })}; invoke(t48312, NM(43), SITE(30518), t48313, uint32_t(2)); }); });
(void)({ const Value t48316 = g_25537; set(c2_25512, NM(25), t48316, SITE(30519)); t48316; });
(void)({ const Value t48317 = c2_25512; invoke(t48317, NM(161), SITE(30520), nullptr, uint32_t(0)); });
(void)({ const Value t48319 = ({ const Value t48318[] = {get(K_25511, NM(48), SITE(30521)), Value(0.45)}; call(css12_25513, undefined, t48318, uint32_t(2)); }); set(c2_25512, NM(158), t48319, SITE(30522)); t48319; });
(void)({ const double t48320 = 0.8; set(c2_25512, NM(162), Value(t48320), SITE(30523)); t48320; });
(void)({ const Value t48321 = c2_25512; invoke(t48321, NM(163), SITE(30524), nullptr, uint32_t(0)); });
(void)(l_25531->v = Value(array()));
return undefined;
}
// at14 81812
Value f2908(double e_25686, Value x_25681, Value g_25684, double R3_25683, Value y_25682) { 
return listed({add(x_25681, Value((num(element(element(g_25684, e_25686), 0.0)) * R3_25683))), Value((num(y_25682) - (num(element(element(g_25684, e_25686), 1.0)) * R3_25683)))});
}
// deco 83396
bool f2923(double X_25783, Value world_25765) { 
return equal(get(({ const Value t48732 = world_25765; ({ const Value t48733[] = {Value(X_25783), Value(12.0)}; invoke(t48732, NM(53), SITE(30822), t48733, uint32_t(2)); }); }), NM(376), SITE(30823)), TX(2055));
}
// tower4 85941
Value f2986(Value K_26363, Value P14_26364, double i_26365, double w_26366, double fl_26367) { Globals& G = *now_; 
const Value t50079 = K_26363; needObject(t50079); Value c2_26368 = get(t50079, NM(128), SITE(31439)); Value L3_26369 = get(t50079, NM(171), SITE(31440)); Value mat5_26371 = ({ const Value t50080[] = {K_26363}; call(G.near6_2235, undefined, t50080, uint32_t(1)); }); double F6_26372 = 3.25; double form2_26373 = double(i32((num(f2987(1.0, i_26365)) * 4.0)) | i32(0.0)); double y02_26374 = 8.0; double H6_26375 = (y02_26374 + (fl_26367 * F6_26372)); Value wall4_26376 = ({ const Value t50081[] = {((form2_26373 == 1.0) ? listed({Value(206.0), Value(218.0), Value(220.0)}) : ({ Value t50082 = G.PASTEL_2469; element(t50082, double(i32((num(f2987(2.0, i_26365)) * 8.0)) | i32(0.0))); }))}; call(mat5_26371, undefined, t50081, uint32_t(1)); }); Value pale2_26377 = ({ const Value t50083[] = {listed({Value(242.0), Value(240.0), Value(234.0)})}; call(mat5_26371, undefined, t50083, uint32_t(1)); }); Value glassy_26378 = ({ const Value t50084 = K_26363; ({ const Value t50085[] = {({ const Value t50086 = K_26363; ({ const Value t50087[] = {({ const Value t50088 = K_26363; ({ const Value t50089[] = {({ const Value t50090 = L3_26369; ({ const Value t50091[] = {listed({Value(96.0), Value(142.0), Value(158.0)})}; invoke(t50090, NM(267), SITE(31441), t50091, uint32_t(1)); }); }), get(L3_26369, NM(274), SITE(31442)), Value(0.28)}; invoke(t50088, NM(234), SITE(31443), t50089, uint32_t(3)); }); }), get(L3_26369, NM(78), SITE(31444)), Value(0.1)}; invoke(t50086, NM(234), SITE(31445), t50087, uint32_t(3)); }); })}; invoke(t50084, NM(233), SITE(31446), t50085, uint32_t(1)); }); }); Value col_26379 = ({ Value t50093 = G.NEON3_2233; element(t50093, ({ Value t50092 = listed({TX(2065), TX(2067), TX(2066), TX(2068)}); element(t50092, double(i32((num(f2987(3.0, i_26365)) * 4.0)) | i32(0.0))); })); }); bool big3_26380 = less(get(P14_26364, NM(235), SITE(31447)), Value(2.4), 1);
(void)({ const Value t50094 = P14_26364; ({ const Value t50095[] = {Value((-1.6)), Value((-1.5)), Value((w_26366 + 3.2)), Value((y02_26374 + 1.5)), ({ const Value t50096[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_26371, undefined, t50096, uint32_t(1)); })}; invoke(t50094, NM(82), SITE(31448), t50095, uint32_t(5)); }); });
(void)({ const Value t50097 = P14_26364; ({ const Value t50098[] = {Value(0.6), Value(0.4), Value((w_26366 - 1.2)), Value(4.0), ({ const Value t50099 = K_26363; ({ const Value t50100[] = {({ const Value t50101 = K_26363; ({ const Value t50102[] = {({ const Value t50103 = L3_26369; ({ const Value t50104[] = {listed({Value(88.0), Value(116.0), Value(124.0)})}; invoke(t50103, NM(267), SITE(31449), t50104, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value((0.75 * num(({ const Value t50105 = L3_26369; ({ const Value t50106[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t50105, NM(101), SITE(31450), t50106, uint32_t(4)); }); }))))}; invoke(t50101, NM(234), SITE(31451), t50102, uint32_t(3)); }); })}; invoke(t50099, NM(233), SITE(31452), t50100, uint32_t(1)); }); })}; invoke(t50097, NM(82), SITE(31453), t50098, uint32_t(5)); }); });
(void)f263(K_26363, P14_26364, Value(0.6), 0.4, (w_26366 - 1.2), 4.0, Value(i_26365), ({ const Value t50107 = L3_26369; ({ const Value t50108[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t50107, NM(101), SITE(31454), t50108, uint32_t(4)); }); }));
(void)({ const Value t50109 = P14_26364; ({ const Value t50110[] = {Value((-2.0)), Value((y02_26374 - 0.7)), Value((w_26366 + 4.0)), Value(0.9), pale2_26377}; invoke(t50109, NM(82), SITE(31455), t50110, uint32_t(5)); }); });
for (Walk t50111(listed({Value(0.06), Value(0.5), Value(0.94)})); t50111.next();) { Value e_26382 = t50111.now();
(void)({ Value t50118 = ({ const Value t50112[] = {K_26363, ({ const Value t50113 = P14_26364; ({ const Value t50114[] = {Value(0.0)}; invoke(t50113, NM(83), SITE(31456), t50114, uint32_t(1)); }); }), ({ const Value t50115 = P14_26364; ({ const Value t50116[] = {Value(y02_26374)}; invoke(t50115, NM(241), SITE(31457), t50116, uint32_t(1)); }); }), get(P14_26364, NM(235), SITE(31458)), get(P14_26364, NM(239), SITE(31459))}; call(G.pen5_2238, undefined, t50112, uint32_t(5)); }); double t50119 = (w_26366 * num(e_26382)); double t50120 = double(i32((i_26365 + (num(e_26382) * 9.0))) | i32(0.0)); f2910(K_26363, t50118, Value(t50119), Value(5.4), Value(t50120), ({ const Value t50117[] = {G.LEAF3_2592}; call(mat5_26371, undefined, t50117, uint32_t(1)); }), undefined); });
}
(void)({ const Value t50121 = P14_26364; ({ const Value t50122[] = {Value(0.0), Value(y02_26374), Value(w_26366), Value((H6_26375 - y02_26374)), wall4_26376}; invoke(t50121, NM(82), SITE(31460), t50122, uint32_t(5)); }); });
(void)({ const Value t50123 = P14_26364; ({ const Value t50124[] = {Value((w_26366 * 0.04)), Value(y02_26374), Value((w_26366 * 0.92)), Value((H6_26375 - y02_26374)), glassy_26378, Value(false)}; invoke(t50123, NM(82), SITE(31461), t50124, uint32_t(6)); }); });
if (less(get(L3_26369, NM(203), SITE(31462)), Value(0.01), 1)) {
{ double g_26383 = 0.0;
for (; (g_26383 < 7.0); (g_26383 = (g_26383 + 1.0))) {
{
Value on13_26384 = ({ const Value t50126 = L3_26369; ({ const Value t50127[] = {({ const Value t50128[] = {Value(i_26365), Value(g_26383), Value(5.0)}; call(G.hash_224, undefined, t50128, uint32_t(3)); }), ({ const Value t50129[] = {Value(i_26365), Value(g_26383), Value(6.0)}; call(G.hash_224, undefined, t50129, uint32_t(3)); })}; invoke(t50126, NM(269), SITE(31463), t50127, uint32_t(2)); }); });
if (less(on13_26384, Value(0.03), 0)) {
continue;
}
(void)({ const Value t50130 = c2_26368; invoke(t50130, NM(159), SITE(31464), nullptr, uint32_t(0)); });
double n3_26385 = 6.0;
{ double f3_26386 = 0.0;
for (; (f3_26386 < fl_26367); (f3_26386 = (f3_26386 + 1.0))) {
{ double e_26387 = 0.0;
for (; (e_26387 < n3_26385); (e_26387 = (e_26387 + 1.0))) {
if (({ double t50134 = double(i32((num(({ const Value t50133[] = {Value(i_26365), Value(f3_26386), Value(e_26387)}; call(G.hash_224, undefined, t50133, uint32_t(3)); })) * 7.0)) | i32(0.0)); (t50134 == g_26383); })) {
(void)({ const Value t50135 = c2_26368; ({ const Value t50136[] = {({ const Value t50137 = P14_26364; ({ const Value t50138[] = {Value((w_26366 * (0.06 + ((e_26387 * 0.9) / n3_26385))))}; invoke(t50137, NM(83), SITE(31465), t50138, uint32_t(1)); }); }), ({ const Value t50139 = P14_26364; ({ const Value t50140[] = {Value(((y02_26374 + (f3_26386 * F6_26372)) + 2.7))}; invoke(t50139, NM(241), SITE(31466), t50140, uint32_t(1)); }); }), Value(Jmax(1.2, ((w_26366 * 0.11) * num(get(P14_26364, NM(235), SITE(31467)))))), Value(Jmax(1.1, (2.0 * num(get(P14_26364, NM(235), SITE(31468))))))}; invoke(t50135, NM(214), SITE(31469), t50136, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t50143 = ({ const Value t50141 = K_26363; ({ const Value t50142[] = {((g_26383 == 2.0) ? listed({Value(186.0), Value(214.0), Value(255.0)}) : G.WARM17_2591), Value((0.84 * num(on13_26384)))}; invoke(t50141, NM(233), SITE(31470), t50142, uint32_t(2)); }); }); set(c2_26368, NM(25), t50143, SITE(31471)); t50143; });
(void)({ const Value t50144 = c2_26368; invoke(t50144, NM(161), SITE(31472), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t50145 = c2_26368; invoke(t50145, NM(159), SITE(31473), nullptr, uint32_t(0)); });
{ double f3_26388 = 0.0;
for (; (f3_26388 <= fl_26367); (f3_26388 = (f3_26388 + 1.0))) {
{
Value y_26389 = ({ const Value t50147 = P14_26364; ({ const Value t50148[] = {Value((y02_26374 + (f3_26388 * F6_26372)))}; invoke(t50147, NM(241), SITE(31474), t50148, uint32_t(1)); }); }); double q2_26390 = ({ double t50149 = (f3_26388 * 0.42); (t50149 + (num(f2987(4.0, i_26365)) * 6.0)); }); double a2_26391 = ((form2_26373 == 0.0) ? ((-0.2) - (1.5 * (0.5 + (0.5 * std::sin(q2_26390))))) : ((form2_26373 == 1.0) ? (-0.3) : ((form2_26373 == 2.0) ? (truthy(Jmod(double(i32(f3_26388) >> (u32(2.0) & 31)), 2.0)) ? (-1.6) : (-0.2)) : (-1.2)))); double b_26392 = ((form2_26373 == 0.0) ? ((w_26366 + 0.2) + (1.5 * (0.5 + (0.5 * std::sin((q2_26390 + 2.4)))))) : ((form2_26373 == 1.0) ? (w_26366 + 0.3) : ((form2_26373 == 2.0) ? (truthy(Jmod(double(i32(f3_26388) >> (u32(2.0) & 31)), 2.0)) ? (w_26366 + 0.2) : (w_26366 + 1.6)) : (w_26366 + 1.2))));
(void)({ const Value t50150 = c2_26368; ({ const Value t50151[] = {({ const Value t50152 = P14_26364; ({ const Value t50153[] = {Value(a2_26391)}; invoke(t50152, NM(83), SITE(31475), t50153, uint32_t(1)); }); }), y_26389}; invoke(t50150, NM(166), SITE(31476), t50151, uint32_t(2)); }); });
(void)({ const Value t50154 = c2_26368; ({ const Value t50155[] = {({ const Value t50156 = P14_26364; ({ const Value t50157[] = {Value(b_26392)}; invoke(t50156, NM(83), SITE(31477), t50157, uint32_t(1)); }); }), y_26389}; invoke(t50154, NM(165), SITE(31478), t50155, uint32_t(2)); }); });
}
} }
(void)({ const Value t50158 = pale2_26377; set(c2_26368, NM(158), t50158, SITE(31479)); t50158; });
(void)({ const double t50159 = Jmax(1.1, (0.5 * num(get(P14_26364, NM(235), SITE(31480))))); set(c2_26368, NM(162), Value(t50159), SITE(31481)); t50159; });
(void)({ const Value t50160 = c2_26368; invoke(t50160, NM(163), SITE(31482), nullptr, uint32_t(0)); });
if (big3_26380) {
{
(void)({ const double t50161 = 0.7; set(c2_26368, NM(162), Value(t50161), SITE(31483)); t50161; });
(void)({ const Value t50164 = ({ const Value t50162 = K_26363; ({ const Value t50163[] = {get(K_26363, NM(48), SITE(31484)), Value(0.3)}; invoke(t50162, NM(233), SITE(31485), t50163, uint32_t(2)); }); }); set(c2_26368, NM(158), t50164, SITE(31486)); t50164; });
(void)({ const Value t50165 = c2_26368; invoke(t50165, NM(159), SITE(31487), nullptr, uint32_t(0)); });
{ double f3_26393 = 0.0;
for (; (f3_26393 < fl_26367); (f3_26393 = (f3_26393 + 1.0))) {
{
Value y_26394 = ({ const Value t50167 = P14_26364; ({ const Value t50168[] = {Value(((y02_26374 + (f3_26393 * F6_26372)) + 1.15))}; invoke(t50167, NM(241), SITE(31488), t50168, uint32_t(1)); }); });
(void)({ const Value t50169 = c2_26368; ({ const Value t50170[] = {({ const Value t50171 = P14_26364; ({ const Value t50172[] = {Value((-0.2))}; invoke(t50171, NM(83), SITE(31489), t50172, uint32_t(1)); }); }), y_26394}; invoke(t50169, NM(166), SITE(31490), t50170, uint32_t(2)); }); });
(void)({ const Value t50173 = c2_26368; ({ const Value t50174[] = {({ const Value t50175 = P14_26364; ({ const Value t50176[] = {Value((w_26366 * 0.3))}; invoke(t50175, NM(83), SITE(31491), t50176, uint32_t(1)); }); }), y_26394}; invoke(t50173, NM(165), SITE(31492), t50174, uint32_t(2)); }); });
(void)({ const Value t50177 = c2_26368; ({ const Value t50178[] = {({ const Value t50179 = P14_26364; ({ const Value t50180[] = {Value((w_26366 * 0.68))}; invoke(t50179, NM(83), SITE(31493), t50180, uint32_t(1)); }); }), y_26394}; invoke(t50177, NM(166), SITE(31494), t50178, uint32_t(2)); }); });
(void)({ const Value t50181 = c2_26368; ({ const Value t50182[] = {({ const Value t50183 = P14_26364; ({ const Value t50184[] = {Value((w_26366 + 0.2))}; invoke(t50183, NM(83), SITE(31495), t50184, uint32_t(1)); }); }), y_26394}; invoke(t50181, NM(165), SITE(31496), t50182, uint32_t(2)); }); });
}
} }
(void)({ const Value t50185 = c2_26368; invoke(t50185, NM(163), SITE(31497), nullptr, uint32_t(0)); });
}
}
if (!(form2_26373 == 1.0)) {
(void)({ const Value t50186 = P14_26364; ({ const Value t50187[] = {Value((w_26366 * 0.44)), Value(y02_26374), Value((w_26366 * 0.1)), Value(((H6_26375 - y02_26374) + 2.0)), wall4_26376}; invoke(t50186, NM(82), SITE(31498), t50187, uint32_t(5)); }); });
}
if ((form2_26373 == 1.0)) {
{
(void)({ const Value t50188 = P14_26364; ({ const Value t50189[] = {listed({listed({Value(0.0), Value(H6_26375)}), listed({Value((w_26366 * 0.2)), Value((H6_26375 + 3.4))}), listed({Value(w_26366), Value((H6_26375 + 6.4))}), listed({Value(w_26366), Value(H6_26375)})}), wall4_26376}; invoke(t50188, NM(245), SITE(31499), t50189, uint32_t(2)); }); });
(void)({ const Value t50190 = P14_26364; ({ const Value t50191[] = {listed({listed({Value((w_26366 * 0.08)), Value((H6_26375 + 0.5))}), listed({Value((w_26366 * 0.22)), Value((H6_26375 + 2.8))}), listed({Value((w_26366 * 0.94)), Value((H6_26375 + 5.4))}), listed({Value((w_26366 * 0.94)), Value((H6_26375 + 0.5))})}), glassy_26378}; invoke(t50190, NM(245), SITE(31500), t50191, uint32_t(2)); }); });
}
} else {
if ((form2_26373 == 3.0)) {
{ double e_26395 = 0.0;
for (; (e_26395 < 3.0); (e_26395 = (e_26395 + 1.0))) {
(void)({ const Value t50193 = P14_26364; ({ const Value t50194[] = {Value((w_26366 * (0.12 + (0.1 * e_26395)))), Value((H6_26375 + (e_26395 * 3.0))), Value((w_26366 * (0.76 - (0.2 * e_26395)))), Value(3.0), (truthy(double(i32(e_26395) & i32(1.0))) ? pale2_26377 : wall4_26376)}; invoke(t50193, NM(82), SITE(31501), t50194, uint32_t(5)); }); });
} }
} else {
(void)({ const Value t50195 = P14_26364; ({ const Value t50196[] = {Value((w_26366 * 0.2)), Value(H6_26375), Value((w_26366 * 0.6)), Value(4.4), pale2_26377}; invoke(t50195, NM(82), SITE(31502), t50196, uint32_t(5)); }); });
}
}
if (less(get(L3_26369, NM(203), SITE(31503)), Value(0.01), 1)) {
{
(void)({ const Value t50197[] = {K_26363, P14_26364, ((form2_26373 == 1.0) ? listed({listed({listed({Value(0.0), Value((H6_26375 + 0.3))}), listed({Value((w_26366 * 0.2)), Value((H6_26375 + 3.7))}), listed({Value(w_26366), Value((H6_26375 + 6.7))})})}) : listed({listed({listed({Value((w_26366 * 0.1)), Value((H6_26375 + 0.4))}), listed({Value((w_26366 * 0.9)), Value((H6_26375 + 0.4))})}), listed({listed({Value((w_26366 * 0.44)), Value(y02_26374)}), listed({Value((w_26366 * 0.44)), Value(H6_26375)})})})), col_26379, Value(1.3), ({ const Value t50198 = L3_26369; ({ const Value t50199[] = {f2987(7.0, i_26365), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t50198, NM(101), SITE(31504), t50199, uint32_t(4)); }); })}; call(G.tube4_2240, undefined, t50197, uint32_t(6)); });
(void)({ const Value t50200 = P14_26364; ({ const Value t50201[] = {Value((w_26366 * 0.5)), Value((H6_26375 + ((form2_26373 == 1.0) ? 7.0 : 9.5))), Value(0.35), ({ const Value t50202 = K_26363; ({ const Value t50203[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(L3_26369, NM(203), SITE(31505))}; invoke(t50202, NM(233), SITE(31506), t50203, uint32_t(2)); }); }), Value(false)}; invoke(t50200, NM(231), SITE(31507), t50201, uint32_t(5)); }); });
}
}
return undefined;
}
// park2 86009
Value f2988(Value K_26396, Value b_26397) { Globals& G = *now_; 
Value sd_26398 = get(get(K_26396, NM(119), SITE(31508)), NM(106), SITE(31509)); double X02_26399 = (num(b_26397) * G.BLOCK_2595); Value mat5_26401 = ({ const Value t50205[] = {K_26396}; call(G.near6_2235, undefined, t50205, uint32_t(1)); });
(void)({ const Value t50206[] = {K_26396, TX(2092), Value(((X02_26399 + 40.0) + (60.0 * num(f2989(1.0, sd_26398, b_26397))))), Value(90.0), Value(double(i32(num(add(sd_26398, b_26397))) & i32(4095.0)))}; call(G.small7_2604, undefined, t50206, uint32_t(5)); });
if (truthy(({ const Value t50208 = ({ const Value t50207[] = {K_26396}; call(G.fair2_2605, undefined, t50207, uint32_t(1)); }); !truthy(t50208) ? t50208 : Value(less(get(get(K_26396, NM(120), SITE(31510)), NM(104), SITE(31511)), Value(17.0), 1)); }))) {
{
(void)({ const Value t50209[] = {K_26396, TX(2093), Value(((X02_26399 + 24.0) + (20.0 * num(f2989(2.0, sd_26398, b_26397))))), Value(96.0), Value(double(i32(num(add(sd_26398, Value((num(b_26397) * 3.0))))) & i32(4095.0)))}; call(G.small7_2604, undefined, t50209, uint32_t(5)); });
(void)({ const Value t50210[] = {K_26396, TX(2093), Value(((X02_26399 + 104.0) + (16.0 * num(f2989(3.0, sd_26398, b_26397))))), Value(98.0), Value(double(i32(num(add(sd_26398, Value((num(b_26397) * 5.0))))) & i32(4095.0)))}; call(G.small7_2604, undefined, t50210, uint32_t(5)); });
(void)({ const Value t50211[] = {K_26396, TX(2094), Value(((X02_26399 + 72.0) + (8.0 * num(f2989(4.0, sd_26398, b_26397))))), Value(84.0), Value(double(i32(num(add(sd_26398, Value((num(b_26397) * 7.0))))) & i32(4095.0)))}; call(G.small7_2604, undefined, t50211, uint32_t(5)); });
}
}
double z_26402 = 63.0; double m3_26403 = ({ Value t50212 = get(K_26396, NM(181), SITE(31512)); (num(t50212) / num(add(Value(z_26402), get(K_26396, NM(285), SITE(31513))))); }); Value P14_26404 = ({ const Value t50213[] = {K_26396, ({ const Value t50214 = K_26396; ({ const Value t50215[] = {Value(X02_26399), Value(z_26402)}; invoke(t50214, NM(296), SITE(31514), t50215, uint32_t(2)); }); }), add(({ const Value t50216 = K_26396; ({ const Value t50217[] = {({ const Value t50218 = get(K_26396, NM(119), SITE(31515)); ({ const Value t50219[] = {Value((X02_26399 + 72.0))}; invoke(t50218, NM(40), SITE(31516), t50219, uint32_t(1)); }); }), Value(z_26402)}; invoke(t50216, NM(297), SITE(31517), t50217, uint32_t(2)); }); }), Value(1.0)), Value(m3_26403), ({ const Value t50220 = K_26396; ({ const Value t50221[] = {get(K_26396, NM(48), SITE(31518)), Value(0.6)}; invoke(t50220, NM(233), SITE(31519), t50221, uint32_t(2)); }); })}; call(G.pen5_2238, undefined, t50213, uint32_t(5)); });
(void)({ const double t50222 = 0.9; set(get(K_26396, NM(128), SITE(31520)), NM(162), Value(t50222), SITE(31521)); t50222; });
double n3_26405 = 24.0; Value l_26406 = Value(array()); Value u_26407 = Value(array());
{ double e_26409 = 0.0;
for (; (e_26409 <= n3_26405); (e_26409 = (e_26409 + 1.0))) {
{
double x_26410 = (4.0 + (({ double t50224 = (G.BLOCK_2595 - 8.0); (t50224 * e_26409); }) / n3_26405));
(void)({ const Value t50225 = l_26406; ({ const Value t50226[] = {listed({Value(x_26410), Value((0.75 + (0.12 * std::sin((e_26409 * 1.7)))))})}; invoke(t50225, NM(2), SITE(31522), t50226, uint32_t(1)); }); });
(void)({ const Value t50227 = u_26407; ({ const Value t50228[] = {listed({Value(x_26410), Value(0.0)})}; invoke(t50227, NM(2), SITE(31523), t50228, uint32_t(1)); }); });
}
} }
(void)({ const Value t50229 = P14_26404; ({ const Value t50230[] = {({ Arr* t50231 = array(2); spread(t50231, l_26406); spread(t50231, ({ const Value t50232 = u_26407; invoke(t50232, NM(201), SITE(31524), nullptr, uint32_t(0)); })); Value{t50231}; }), ({ const Value t50233[] = {listed({Value(232.0), Value(214.0), Value(186.0)})}; call(mat5_26401, undefined, t50233, uint32_t(1)); })}; invoke(t50229, NM(245), SITE(31525), t50230, uint32_t(2)); }); });
(void)({ const Value t50234 = P14_26404; ({ const Value t50235[] = {listed({l_26406}), ({ const Value t50236[] = {listed({Value(242.0), Value(236.0), Value(222.0)})}; call(mat5_26401, undefined, t50236, uint32_t(1)); }), Value(1.4)}; invoke(t50234, NM(246), SITE(31526), t50235, uint32_t(3)); }); });
{ double e_26411 = 0.0;
for (; (e_26411 < 19.0); (e_26411 = (e_26411 + 1.0))) {
{
double x_26412 = (6.0 + (134.0 * num(({ const Value t50238[] = {sd_26398, b_26397, Value((e_26411 + 9.0))}; call(G.hash_224, undefined, t50238, uint32_t(3)); })))); Value k_26413 = ({ const Value t50239[] = {sd_26398, b_26397, Value((e_26411 + 30.0))}; call(G.hash_224, undefined, t50239, uint32_t(3)); });
(void)({ double t50241 = (less(k_26413, Value(0.16), 0) ? 2.6 : (8.0 + (6.0 * num(k_26413)))); double t50242 = double(i32(num(add(Value((e_26411 * 5.0)), b_26397))) & i32(1023.0)); Value t50243 = ({ const Value t50240[] = {G.LEAF3_2592}; call(mat5_26401, undefined, t50240, uint32_t(1)); }); f2910(K_26396, P14_26404, Value(x_26412), Value(t50241), Value(t50242), t50243, (less(k_26413, Value(0.16), 0) ? TX(2095) : (less(k_26413, Value(0.7), 0) ? TX(2048) : TX(2049)))); });
}
} }
if (truthy(({ const Value t50244[] = {K_26396}; call(G.fair2_2605, undefined, t50244, uint32_t(1)); }))) {
{ double e_26414 = 0.0;
for (; (e_26414 < 14.0); (e_26414 = (e_26414 + 1.0))) {
{
double a2_26415 = ((X02_26399 + 8.0) + (128.0 * num(({ const Value t50246[] = {sd_26398, b_26397, Value((e_26414 + 50.0))}; call(G.hash_224, undefined, t50246, uint32_t(3)); })))); double v_26416 = (Jmod(({ double t50249 = ({ Value t50248 = get(K_26396, NM(123), SITE(31527)); (num(t50248) * num(add(Value(1.0), ({ const Value t50247[] = {Value(e_26414), b_26397}; call(G.hash_224, undefined, t50247, uint32_t(2)); })))); }); (t50249 + (40.0 * e_26414)); }), 60.0) - 30.0); double go4_26417 = Jmod(e_26414, 3.0);
(void)({ const Value t50250 = K_26396; ({ const Value t50251[] = {Value((a2_26415 + (truthy(go4_26417) ? (v_26416 * (truthy(double(i32(e_26414) & i32(1.0))) ? 1.0 : (-1.0))) : 0.0))), Value(60.5), ({ Obj* t50252 = object(6); copyInto(t50252, ({ const Value t50253 = K_26396; ({ const Value t50254[] = {Value(double(i32(({ double t50255 = (num(b_26397) * 9.0); (t50255 + e_26414); })) & i32(4095.0)))}; invoke(t50253, NM(353), SITE(31528), t50254, uint32_t(1)); }); })); t50252->put(NM(114), Value((truthy(double(i32(e_26414) & i32(1.0))) ? 1.0 : (-1.0)))); t50252->put(NM(111), (truthy(go4_26417) ? Value(({ Value t50256 = get(K_26396, NM(123), SITE(31529)); (num(t50256) * (4.0 + Jmod(e_26414, 3.0))); })) : ({ 0.0; undefined; }))); t50252->put(NM(113), (truthy(go4_26417) ? ({ 0.0; undefined; }) : TX(866))); t50252->put(NM(538), (truthy(go4_26417) ? ({ 0.0; undefined; }) : TX(1044))); t50252->put(NM(143), Value(((Jmod(e_26414, 4.0) == 0.0) ? 2.0 : 0.0))); Value{t50252}; })}; invoke(t50250, NM(125), SITE(31530), t50251, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t50257 = P14_26404; ({ const Value t50258[] = {listed({listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(2.5)}), listed({Value(63.0), Value(2.5)}), listed({Value(63.0), Value(0.0)})}), listed({listed({Value(65.0), Value(0.0)}), listed({Value(65.0), Value(1.7)}), listed({Value(68.0), Value(1.7)}), listed({Value(68.0), Value(0.0)})})}), ({ const Value t50259[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_26401, undefined, t50259, uint32_t(1)); }), Value(1.6)}; invoke(t50257, NM(246), SITE(31531), t50258, uint32_t(3)); }); });
(void)({ const Value t50260 = P14_26404; ({ const Value t50261[] = {listed({listed({listed({Value(92.0), Value(0.0)}), listed({Value(92.0), Value(2.3)}), listed({Value(92.5), Value(2.3)})})}), ({ const Value t50262[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(mat5_26401, undefined, t50262, uint32_t(1)); }), Value(1.4)}; invoke(t50260, NM(246), SITE(31532), t50261, uint32_t(3)); }); });
(void)({ const Value t50263 = P14_26404; ({ const Value t50264[] = {Value(96.0), Value(0.9), Value(2.2), Value(1.5), ({ const Value t50265[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_26401, undefined, t50265, uint32_t(1)); })}; invoke(t50263, NM(82), SITE(31533), t50264, uint32_t(5)); }); });
(void)({ const Value t50266 = P14_26404; ({ const Value t50267[] = {listed({listed({listed({Value(97.1), Value(0.0)}), listed({Value(97.1), Value(0.9)})})}), get(P14_26404, NM(239), SITE(31534)), Value(1.2)}; invoke(t50266, NM(246), SITE(31535), t50267, uint32_t(3)); }); });
(void)({ const Value t50268 = P14_26404; ({ const Value t50269[] = {TX(2096), Value(97.1), Value(1.35), Value(0.7)}; invoke(t50268, NM(37), SITE(31536), t50269, uint32_t(4)); }); });
return undefined;
}
// fig 88788
Value w3030(const Call& c) { (void)c;   const Value K_26681 = c.fn->held_()[0]; const double z_26686 = num(c.fn->held_()[1]); const Value Q2_26682 = c.fn->held_()[2]; const Value i_26688 = c.fn->held_()[3];  Value k_26705 = c[0]; Value x_26706 = c[1]; Value y_26707 = c[2]; Value t50962 = c[3]; if (t50962.undef()) t50962 = Value(object()); Value o_26708 = t50962; 
return f3068(K_26681, null, Value(z_26686), ({ Obj* t50963 = object(4); copyInto(t50963, f3065(Value(f3026(k_26705, Q2_26682, i_26688)))); copyInto(t50963, o_26708); t50963->put(NM(49), Value(Jmod(f3026(k_26705, Q2_26682, i_26688), 97.0))); t50963->put(NM(53), listed({x_26706, y_26707})); Value{t50963}; }), MISSING);
}
// due 90608
Value f3241(Value seed2_27988, Value kind3_27989, Value time_27990) { Globals& G = *now_; 
Value q2_27991 = element(G.SKY2_2788, kind3_27989); Value k_27992 = element(G.NO_2789, kind3_27989); double n3_27993 = std::floor((num(time_27990) / num(get(q2_27991, NM(1623), SITE(33965))))); Value r_27994 = Value(function(w3242, "r", 1, {seed2_27988, k_27992, Value(n3_27993)}, 2));
if (({ Value t54019 = f3242(Value(0.0), seed2_27988, k_27992, n3_27993); less(t54019, get(q2_27991, NM(60), SITE(33966)), 1); })) {
return null;
}
Value last4_27995 = ({ Arr* t54020 = array(2); spread(t54020, get(q2_27991, NM(1271), SITE(33967))); t54020->push(f3242(Value(1.0), seed2_27988, k_27992, n3_27993)); const Value t54020r = call(G.mix3_221, undefined, t54020->a, uint32_t(t54020->n)); keep(t54020); t54020r; }); double t_27996 = ({ double t54022 = ((num(time_27990) - (n3_27993 * num(get(q2_27991, NM(1623), SITE(33968))))) - 4.0); (t54022 - ({ Value t54021 = f3242(Value(2.0), seed2_27988, k_27992, n3_27993); (num(t54021) * ((num(get(q2_27991, NM(1623), SITE(33969))) - num(last4_27995)) - 8.0)); })); });
return (((t_27996 < 0.0) || less(Value(t_27996), last4_27995, 1)) ? null : made(SHAPE(497), {Value(n3_27993), Value(t_27996), last4_27995, Value((t_27996 / num(last4_27995))), r_27994}));
}
// squeeze2 90821
double f3254(double az_28131, double k_28132, double view10_28126) { Globals& G = *now_; if (missing(k_28132)) k_28132 = 0.3; 
double d_28133 = (az_28131 - view10_28126);
(void)(d_28133 = ({ double t54285 = d_28133; (t54285 - ({ double t54284 = G.TAU48_2782; (t54284 * Jround(({ double t54283 = d_28133; (t54283 / G.TAU48_2782); }))); })); }));
return (view10_28126 + (d_28133 * k_28132));
}
// frame2 91434
Value f3274(Value K_28379, Value q2_28380, Value S37_28381, Value X_28382) { Globals& G = *now_; 
Value k_28383 = ({ const Value t54776 = get(q2_28380, NM(1584), SITE(34428)); ({ const Value t54777[] = {X_28382}; invoke(t54776, NM(357), SITE(34429), t54777, uint32_t(1)); }); }); Value o_28384 = element(get(S37_28381, NM(112), SITE(34430)), k_28383); bool move3_28385 = (std::fabs(num(element(get(S37_28381, NM(167), SITE(34431)), k_28383))) > 0.01); const Value t54778 = K_28379; needObject(t54778); Value c2_28386 = get(t54778, NM(128), SITE(34432)); Value f3_28387 = get(t54778, NM(181), SITE(34433)); Value dz_28388 = get(t54778, NM(285), SITE(34434)); Value time_28389 = get(t54778, NM(123), SITE(34435)); double m3_28390 = (num(f3_28387) / num(add(G.Z0_2803, dz_28388))); double m1_28391 = (num(f3_28387) / num(add(G.Z1_2804, dz_28388))); const Value t54780 = ({ const Value t54779[] = {K_28379, X_28382}; call(G.quadOf_2831, undefined, t54779, uint32_t(2)); }); needObject(t54780); Value p_28392 = get(t54780, NM(221), SITE(34436)); Value quad2_28393 = get(t54780, NM(1625), SITE(34437)); double s2_28394 = (less(get(K_28379, NM(77), SITE(34438)), X_28382, 1) ? 1.0 : (-1.0)); double r_28395 = Jmax(0.0, (num(k_28383) - 1.0)); double light4_28396 = 0.8; Value steel_28397 = listed({Value(142.0), Value(148.0), Value(154.0)}); double y_28398 = ({ double t54782 = ({ double t54781 = G.GATE_2637; (t54781 - G.HALF3_2806); }); (t54782 + (G.HALF3_2806 * num(o_28384))); });
{
Value P15_28404 = ({ Arr* t54783 = array(4); t54783->push(K_28379); spread(t54783, ({ const Value t54784[] = {Value((num(G.Z1_2804) - 0.1)), Value(0.0)}; call(p_28392, undefined, t54784, uint32_t(2)); })); t54783->push(Value(m1_28391)); t54783->push(({ const Value t54785 = K_28379; ({ const Value t54786[] = {G.BLACK17_2808, Value(0.6)}; invoke(t54785, NM(233), SITE(34439), t54786, uint32_t(2)); }); })); const Value t54783r = call(G.pen5_2238, undefined, t54783->a, uint32_t(t54783->n)); keep(t54783); t54783r; });
(void)({ const double t54787 = 0.8; set(c2_28386, NM(162), Value(t54787), SITE(34440)); t54787; });
(void)({ const Value t54788 = P15_28404; ({ const Value t54789[] = {Value((-1.25)), Value(0.0), Value(2.5), Value(G.H3_2805), ({ const Value t54790[] = {K_28379, listed({Value(116.0), Value(124.0), Value(132.0)}), Value(light4_28396)}; call(G.lit4_2813, undefined, t54790, uint32_t(3)); }), Value(true)}; invoke(t54788, NM(82), SITE(34441), t54789, uint32_t(6)); }); });
(void)({ const Value t54791 = P15_28404; ({ const Value t54792[] = {Value((-0.42)), Value(0.0), Value(0.84), Value(G.H3_2805), ({ const Value t54793[] = {K_28379, listed({Value(52.0), Value(58.0), Value(64.0)}), Value(light4_28396)}; call(G.lit4_2813, undefined, t54793, uint32_t(3)); }), Value(true)}; invoke(t54791, NM(82), SITE(34442), t54792, uint32_t(6)); }); });
for (Walk t54794(listed({Value((-0.42)), Value(0.3)})); t54794.next();) { Value e_28408 = t54794.now();
(void)({ const Value t54795 = P15_28404; ({ const Value t54796[] = {e_28408, Value(0.0), Value(0.12), Value(G.H3_2805), ({ const Value t54797[] = {K_28379, listed({Value(206.0), Value(210.0), Value(210.0)}), Value(light4_28396)}; call(G.lit4_2813, undefined, t54797, uint32_t(3)); }), Value(false)}; invoke(t54795, NM(82), SITE(34443), t54796, uint32_t(6)); }); });
}
double w2_28405 = (1.0 + (3.2 * (1.0 - num(o_28384))));
(void)({ const Value t54798 = P15_28404; ({ const Value t54799[] = {listed({listed({listed({Value((-0.85)), Value(G.H3_2805)}), listed({Value((-0.85)), Value((w2_28405 + 1.0))})})}), ({ const Value t54800[] = {K_28379, listed({Value(190.0), Value(194.0), Value(194.0)}), Value(light4_28396)}; call(G.lit4_2813, undefined, t54800, uint32_t(3)); }), Value(Jmax(0.8, (0.05 * m1_28391)))}; invoke(t54798, NM(246), SITE(34444), t54799, uint32_t(3)); }); });
(void)({ const Value t54801 = P15_28404; ({ const Value t54802[] = {Value((-1.1)), Value((w2_28405 - 0.4)), Value(0.5), Value(1.4), ({ const Value t54803[] = {K_28379, listed({Value(206.0), Value(150.0), Value(60.0)}), Value(light4_28396)}; call(G.lit4_2813, undefined, t54803, uint32_t(3)); }), Value(true)}; invoke(t54801, NM(82), SITE(34445), t54802, uint32_t(6)); }); });
Value col_28406 = (less(o_28384, Value(0.97), 1) ? G.GREEN3_2810 : ((move3_28385 || less(o_28384, Value(0.0), 1)) ? G.AMBER_2684 : G.RED14_2809)); Value on13_28407 = ({ const bool t54804 = less(o_28384, Value(0.97), 1); t54804 ? Value(t54804) : (move3_28385 ? Value((Jmod((num(time_28389) * 3.0), 1.0) < 0.55)) : Value(1.0)); });
(void)({ const Value t54805 = P15_28404; ({ const Value t54806[] = {Value(0.62), Value(2.1), Value(0.44), Value(2.2), ({ const Value t54807[] = {K_28379, listed({Value(30.0), Value(34.0), Value(38.0)}), Value(0.9)}; call(G.lit4_2813, undefined, t54807, uint32_t(3)); }), Value(true)}; invoke(t54805, NM(82), SITE(34446), t54806, uint32_t(6)); }); });
for (Walk t54808(listed({listed({Value(0.0), G.GREEN3_2810}), listed({Value(1.0), G.AMBER_2684}), listed({Value(2.0), G.RED14_2809})})); t54808.next();) { const Value t54809 = listOf(t54808.now()); Value e_28409 = element(t54809, 0.0); Value q__28410 = element(t54809, 1.0);
(void)({ const Value t54810 = P15_28404; ({ const Value t54811[] = {Value(0.84), Value((2.5 + (num(e_28409) * 0.7))), Value(0.17), ({ const Value t54812 = K_28379; ({ const Value t54813[] = {q__28410, Value((truthy(({ const bool t54814 = equal(q__28410, col_28406); !t54814 ? Value(t54814) : on13_28407; })) ? 1.0 : 0.16))}; invoke(t54812, NM(233), SITE(34447), t54813, uint32_t(2)); }); }), Value(false)}; invoke(t54810, NM(231), SITE(34448), t54811, uint32_t(5)); }); });
}
if (truthy(on13_28407)) {
(void)({ const Value t54815[] = {K_28379, ({ const Value t54816 = P15_28404; ({ const Value t54817[] = {Value(0.84)}; invoke(t54816, NM(83), SITE(34449), t54817, uint32_t(1)); }); }), ({ const Value t54818 = P15_28404; ({ const Value t54819[] = {Value((2.5 + (num(({ const Value t54820 = listed({G.GREEN3_2810, G.AMBER_2684, G.RED14_2809}); ({ const Value t54821[] = {col_28406}; invoke(t54820, NM(357), SITE(34450), t54821, uint32_t(1)); }); })) * 0.7)))}; invoke(t54818, NM(241), SITE(34451), t54819, uint32_t(1)); }); }), Value((2.2 * m1_28391)), col_28406, Value(0.55)}; call(G.glow2_2239, undefined, t54815, uint32_t(6)); });
}
(void)({ const Value t54822 = P15_28404; ({ const Value t54823[] = {Value(toStr(add(k_28383, Value(1.0)))), Value(0.0), Value(5.2), Value(0.7), ({ const Value t54824[] = {K_28379, listed({Value(232.0), Value(220.0), Value(180.0)}), Value(1.0)}; call(G.lit4_2813, undefined, t54824, uint32_t(3)); })}; invoke(t54822, NM(37), SITE(34452), t54823, uint32_t(5)); }); });
}
double h1_28399 = (({ double t54825 = G.H3_2805; (t54825 + G.HALF3_2806); }) + 0.9); Value wall4_28400 = ({ const Value t54826[] = {K_28379, (equal(get(q2_28380, NM(56), SITE(34453)), TX(1410)) ? listed({Value(206.0), Value(208.0), Value(204.0)}) : listed({Value(150.0), Value(146.0), Value(138.0)})), (equal(get(q2_28380, NM(56), SITE(34456)), TX(1410)) ? ({ const Value t54827[] = {Value(0.9), Value(0.3), get(get(K_28379, NM(171), SITE(34454)), NM(203), SITE(34455))}; call(G.mix3_221, undefined, t54827, uint32_t(3)); }) : Value(0.5))}; call(G.lit4_2813, undefined, t54826, uint32_t(3)); });
(void)({ const Value t54828[] = {G.Z0_2803, G.Z1_2804, Value(G.H3_2805), Value(h1_28399), wall4_28400, Value((1.5 * s2_28394)), Value((1.5 * s2_28394)), Value(0.4)}; call(quad2_28393, undefined, t54828, uint32_t(8)); });
(void)({ const Value t54829[] = {G.Z0_2803, G.Z1_2804, Value((G.H3_2805 - 0.02)), Value((G.H3_2805 + 0.02)), wall4_28400, Value(0.0), Value(0.0), Value(0.0)}; call(quad2_28393, undefined, t54829, uint32_t(8)); });
Value P14_28401 = ({ Arr* t54830 = array(4); t54830->push(K_28379); spread(t54830, ({ const Value t54831[] = {G.Z0_2803, Value(0.0)}; call(p_28392, undefined, t54831, uint32_t(2)); })); t54830->push(Value(m3_28390)); t54830->push(({ const Value t54832 = K_28379; ({ const Value t54833[] = {G.BLACK17_2808, Value(0.6)}; invoke(t54832, NM(233), SITE(34457), t54833, uint32_t(2)); }); })); const Value t54830r = call(G.pen5_2238, undefined, t54830->a, uint32_t(t54830->n)); keep(t54830); t54830r; });
(void)({ const double t54834 = 0.9; set(c2_28386, NM(162), Value(t54834), SITE(34458)); t54834; });
(void)({ const Value t54835 = P14_28401; ({ const Value t54836[] = {Value((-1.5)), Value(G.H3_2805), Value(3.0), Value((h1_28399 - G.H3_2805)), wall4_28400, Value(true)}; invoke(t54835, NM(82), SITE(34459), t54836, uint32_t(6)); }); });
(void)({ const Value t54837 = P14_28401; ({ const Value t54838[] = {Value((-1.15)), Value(G.H3_2805), Value(2.3), Value(((h1_28399 - G.H3_2805) - 0.3)), ({ const Value t54839[] = {K_28379, listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.9)}; call(G.lit4_2813, undefined, t54839, uint32_t(3)); }), Value(true)}; invoke(t54837, NM(82), SITE(34460), t54838, uint32_t(6)); }); });
for (Walk t54840(listed({Value(((-G.T2_2832) - 0.16)), Value((G.T2_2832 + 0.04))})); t54840.next();) { Value e_28411 = t54840.now();
(void)({ const Value t54841 = P14_28401; ({ const Value t54842[] = {e_28411, Value(G.H3_2805), Value(0.12), Value((G.HALF3_2806 + 0.3)), ({ const Value t54843[] = {K_28379, listed({Value(190.0), Value(194.0), Value(194.0)}), Value(0.8)}; call(G.lit4_2813, undefined, t54843, uint32_t(3)); }), Value(false)}; invoke(t54841, NM(82), SITE(34461), t54842, uint32_t(6)); }); });
}
double top2_28402 = (y_28398 + G.HALF3_2806);
if ((top2_28402 > G.H3_2805)) {
(void)f3275(K_28379, P14_28401, Jmax(G.H3_2805, y_28398), top2_28402, MISSING);
}
double w_28403 = (y_28398 * 1.4);
for (Walk t54844(listed({Value((-0.62)), Value(0.62)})); t54844.next();) { Value e_28412 = t54844.now();
{
(void)({ const Value t54845 = P14_28401; ({ const Value t54846[] = {e_28412, Value((h1_28399 - 0.62)), Value(0.27), ({ const Value t54847[] = {K_28379, listed({Value(206.0), Value(150.0), Value(60.0)}), Value(0.85)}; call(G.lit4_2813, undefined, t54847, uint32_t(3)); }), Value(true)}; invoke(t54845, NM(231), SITE(34462), t54846, uint32_t(5)); }); });
(void)({ const Value t54848 = P14_28401; ({ const Value t54849[] = {listed({listed({listed({Value((num(e_28412) - (0.24 * std::cos(w_28403)))), Value(((h1_28399 - 0.62) - (0.24 * std::sin(w_28403))))}), listed({add(e_28412, Value((0.24 * std::cos(w_28403)))), Value(((h1_28399 - 0.62) + (0.24 * std::sin(w_28403))))})})}), ({ const Value t54850[] = {K_28379, listed({Value(60.0), Value(50.0), Value(40.0)}), Value(0.9)}; call(G.lit4_2813, undefined, t54850, uint32_t(3)); }), Value(1.0)}; invoke(t54848, NM(246), SITE(34463), t54849, uint32_t(3)); }); });
}
}
(void)({ const Value t54851 = P14_28401; ({ const Value t54852[] = {listed({listed({listed({Value((-0.62)), Value((h1_28399 - 0.35))}), listed({Value(0.62), Value((h1_28399 - 0.35))})}), listed({listed({Value(0.0), Value((h1_28399 - 0.35))}), listed({Value(0.0), Value(Jmax(G.H3_2805, top2_28402))})})}), ({ const Value t54853[] = {K_28379, listed({Value(200.0), Value(204.0), Value(204.0)}), Value(0.8)}; call(G.lit4_2813, undefined, t54853, uint32_t(3)); }), Value(Jmax(0.8, (0.05 * m3_28390)))}; invoke(t54851, NM(246), SITE(34464), t54852, uint32_t(3)); }); });
(void)({ const Value t54854[] = {K_28379, ({ const Value t54855 = P14_28401; ({ const Value t54856[] = {Value(0.0)}; invoke(t54855, NM(83), SITE(34465), t54856, uint32_t(1)); }); }), ({ const Value t54857 = P14_28401; ({ const Value t54858[] = {Value((h1_28399 - 0.5))}; invoke(t54857, NM(241), SITE(34466), t54858, uint32_t(1)); }); }), Value((1.6 * m3_28390)), G.WARM18_2680, Value(0.3)}; call(G.glow2_2239, undefined, t54854, uint32_t(6)); });
(void)({ r_28395; undefined; });
if ((equal(k_28383, Value(0.0)) || equal(k_28383, Value((num(lengthOf(get(q2_28380, NM(1584), SITE(34467)), SITE(34468))) - 1.0))))) {
{
double out10_28413 = (truthy(k_28383) ? 1.0 : (-1.0));
if (({ Value t54859 = get(q2_28380, NM(84), SITE(34469)); equal(t54859, Value((truthy(k_28383) ? (-1.0) : 1.0))); })) {
{
double Y_28414 = (h1_28399 + 0.3);
for (Walk t54860(listed({Value((-1.35)), Value(1.05)})); t54860.next();) { Value e_28415 = t54860.now();
(void)({ const Value t54861 = P14_28401; ({ const Value t54862[] = {e_28415, Value((h1_28399 - 0.1)), Value(0.3), Value(0.5), ({ const Value t54863[] = {K_28379, listed({Value(96.0), Value(104.0), Value(112.0)}), Value(0.95)}; call(G.lit4_2813, undefined, t54863, uint32_t(3)); }), Value(true)}; invoke(t54861, NM(82), SITE(34470), t54862, uint32_t(6)); }); });
}
(void)({ const Value t54864 = P14_28401; ({ const Value t54865[] = {Value((-3.2)), Value(Y_28414), Value(6.4), Value(1.05), ({ const Value t54866[] = {K_28379, listed({Value(30.0), Value(36.0), Value(42.0)}), Value(0.95)}; call(G.lit4_2813, undefined, t54866, uint32_t(3)); }), Value(true)}; invoke(t54864, NM(82), SITE(34471), t54865, uint32_t(6)); }); });
(void)({ const Value t54867 = P14_28401; ({ const Value t54868[] = {({ const Value t54869 = get(q2_28380, NM(64), SITE(34472)); invoke(t54869, NM(1563), SITE(34473), nullptr, uint32_t(0)); }), Value(0.0), Value((Y_28414 + 0.28)), Value(0.74), ({ const Value t54870 = K_28379; ({ const Value t54871[] = {listed({Value(255.0), Value(232.0), Value(190.0)})}; invoke(t54870, NM(233), SITE(34474), t54871, uint32_t(1)); }); })}; invoke(t54867, NM(37), SITE(34475), t54868, uint32_t(5)); }); });
}
}
(void)({ out10_28413; undefined; });
}
}
return undefined;
}
// dress4 92915
Value f3345(Value K_28912, Value o_28913, Value z_28914, Value H6_28915) { 
(void)f3306(K_28912, o_28913, z_28914, H6_28915);
if ((equal(get(o_28913, NM(135), SITE(35161)), TX(2200)) && !truthy(get(o_28913, NM(540), SITE(35162))))) {
{
double id2_28919 = ((std::fabs(num(({ const Value t55966 = get(o_28913, NM(49), SITE(35163)); truthy(t55966) ? t55966 : Value(0.0); }))) * 7.0) + 3.0);
(void)({ double t55971 = ({ Value t55968 = get(o_28913, NM(77), SITE(35164)); (num(t55968) - (0.52 * num(({ const Value t55967 = get(o_28913, NM(114), SITE(35165)); truthy(t55967) ? t55967 : Value(1.0); })))); }); f3068(K_28912, Value(t55971), z_28914, ({ Obj* t55969 = object(8); copyInto(t55969, f3065(Value(id2_28919))); t55969->put(NM(135), Value(0.97)); t55969->put(NM(113), TX(2201)); t55969->put(NM(114), ({ const Value t55970 = get(o_28913, NM(114), SITE(35166)); truthy(t55970) ? t55970 : Value(1.0); })); t55969->put(NM(145), Value(0.0)); t55969->put(NM(147), Value(0.0)); t55969->put(NM(138), Value(0.0)); t55969->put(NM(49), Value(Jmod(id2_28919, 97.0))); Value{t55969}; }), 0.44); });
return undefined;
}
}
if (!equal(get(o_28913, NM(135), SITE(35167)), TX(2202))) {
return undefined;
}
double id_28916 = Jmod(std::fabs(num(({ const Value t55972 = get(o_28913, NM(49), SITE(35168)); truthy(t55972) ? t55972 : Value(0.0); }))), 97.0);
Value d_28917 = ({ const Value t55973 = get(o_28913, NM(114), SITE(35169)); truthy(t55973) ? t55973 : Value(1.0); }); double m3_28918 = ({ Value t55974 = get(K_28912, NM(181), SITE(35170)); (num(t55974) / num(add(z_28914, get(K_28912, NM(285), SITE(35171))))); });
if (!truthy(get(o_28913, NM(540), SITE(35172)))) {
for (Walk t55975(listed({Value((-0.42)), Value(0.4)})); t55975.next();) { Value x_28920 = t55975.now();
{
if ((less(x_28920, Value(0.0), 1) && (Jmod(id_28916, 3.0) == 0.0))) {
continue;
}
Value X_28921 = ({ Value t55976 = get(o_28913, NM(77), SITE(35173)); add(t55976, Value((num(d_28917) * (num(x_28920) - 0.1)))); });
(void)({ Value t55984 = ({ const Value t55977 = K_28912; ({ const Value t55978[] = {X_28921, z_28914}; invoke(t55977, NM(296), SITE(35174), t55978, uint32_t(2)); }); }); Value t55985 = ({ const Value t55979 = K_28912; ({ const Value t55980[] = {({ const Value t55981[] = {X_28921}; call(H6_28915, undefined, t55981, uint32_t(1)); }), z_28914}; invoke(t55979, NM(297), SITE(35175), t55980, uint32_t(2)); }); }); f3321(K_28912, t55984, t55985, m3_28918, made(SHAPE(517), {Value(({ double t55983 = (num(({ const Value t55982 = get(o_28913, NM(49), SITE(35176)); truthy(t55982) ? t55982 : Value(0.0); })) * 3.0); (t55983 + (less(x_28920, Value(0.0), 1) ? 1.0 : 0.0)); })), d_28917, TX(2201), Value(0.5)})); });
}
}
}
(void)f2393(K_28912, o_28913, z_28914, H6_28915, 0.0, Value(function(w3346, "", 2, {K_28912, o_28913}, 2)));
return undefined;
}
Value w3345(const Call& c) { (void)c;  return Value(f3345(c[0], c[1], c[2], c[3])); }
// r 93547
Value f3363(Value n3_29045, Value world_29021, Box* i_29040) { Globals& G = *now_; 
return ({ const Value t56244[] = {get(world_29021, NM(106), SITE(35336)), add(Value(3700.0), n3_29045), i_29040->v}; call(G.hash_224, undefined, t56244, uint32_t(3)); });
}
Value w3363(const Call& c) { (void)c; const Value world_29021 = c.fn->held_()[0]; Box* i_29040 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3363(c[0], world_29021, i_29040)); }
// street5 94810
Value f3414(Value K_29447, double Z6_29448, double G16_29449, Value looks_29450, Value draw4_29451, Value o_29452) { Globals& G = *now_; if (missing(o_29452)) o_29452 = Value(object()); 
const Value t57070 = K_29447; needObject(t57070); Value world_29453 = get(t57070, NM(119), SITE(35819)); Value box10_29454 = get(t57070, NM(82), SITE(35820)); Value right_29455 = get(t57070, NM(300), SITE(35821)); Value PX_29456 = get(t57070, NM(296), SITE(35822)); Value PY_29457 = get(t57070, NM(297), SITE(35823)); Value f3_29458 = get(t57070, NM(181), SITE(35824)); Value dz_29459 = get(t57070, NM(285), SITE(35825)); Value s2_29460 = get(t57070, NM(77), SITE(35826)); Value around_29461 = get(t57070, NM(197), SITE(35827)); Value clearOf_29462 = get(t57070, NM(305), SITE(35828)); Value c2_29463 = get(t57070, NM(128), SITE(35829)); double m3_29464 = (num(f3_29458) / num(add(Value(Z6_29448), dz_29459))); double a2_29465 = (std::floor(((num(s2_29460) - ((({ Value t57072 = ({ const Value t57071[] = {s2_29460, Value(Z6_29448)}; call(PX_29456, undefined, t57071, uint32_t(2)); }); (num(t57072) - num(get(box10_29454, NM(7), SITE(35830)))); }) + 30.0) / m3_29464)) / G16_29449)) - 1.0); double b_29466 = std::ceil((num(add(s2_29460, Value((((num(right_29455) - num(({ const Value t57073[] = {s2_29460, Value(Z6_29448)}; call(PX_29456, undefined, t57073, uint32_t(2)); }))) + 30.0) / m3_29464)))) / G16_29449)); Value ink_29467 = ({ const Value t57074 = K_29447; ({ const Value t57075[] = {get(K_29447, NM(48), SITE(35831)), Value(0.5)}; invoke(t57074, NM(233), SITE(35832), t57075, uint32_t(2)); }); }); Value B12_29468 = get(get(get(K_29447, NM(119), SITE(35833)), NM(78), SITE(35834)), NM(976), SITE(35835)); Value sights8_29469 = ({ const Value t57076 = around_29461; ({ const Value t57077[] = {Value(function(w3415, "", 1, {}, 2))}; invoke(t57076, NM(52), SITE(35836), t57077, uint32_t(1)); }); });
(void)({ const double t57078 = 0.8; set(c2_29463, NM(162), Value(t57078), SITE(35837)); t57078; });
for (Walk t57079(({ const Value t57082 = ({ const Value t57080 = global(NM(154), SITE(35838)); ({ const Value t57081[] = {made(SHAPE(11), {Value(((b_29466 - a2_29465) + 1.0))}), Value(function(w3416, "", 2, {Value(a2_29465)}, 2))}; invoke(t57080, NM(100), SITE(35839), t57081, uint32_t(2)); }); }); ({ const Value t57083[] = {Value(function(w3417, "", 2, {Value(G16_29449), s2_29460}, 2))}; invoke(t57082, NM(67), SITE(35840), t57083, uint32_t(1)); }); })); t57079.next();) { Value i_29475 = t57079.now();
{
double X_29476 = (num(i_29475) * G16_29449); double mid5_29477 = (X_29476 + (G16_29449 / 2.0)); Value l_29478 = ({ const Value t57084[] = {K_29447, Value(mid5_29477)}; call(G.lookAt2_3019, undefined, t57084, uint32_t(2)); });
if (truthy(({ const Value t57097 = ({ const bool t57091 = ((!truthy(l_29478) || !truthy(({ const Value t57085 = looks_29450; ({ const Value t57086[] = {get(l_29478, NM(91), SITE(35841))}; invoke(t57085, NM(277), SITE(35842), t57086, uint32_t(1)); }); }))) || !truthy(({ const Value t57087[] = {Value(mid5_29477), Value(((G16_29449 / 2.0) + 9.0))}; call(clearOf_29462, undefined, t57087, uint32_t(2)); }))); t57091 ? Value(t57091) : ({ const bool t57090 = !truthy(get(o_29452, NM(270), SITE(35843))); !t57090 ? Value(t57090) : ({ const Value t57088 = sights8_29469; ({ const Value t57089[] = {Value(function(w3418, "", 1, {Value(mid5_29477), B12_29468, Value(G16_29449)}, 2))}; invoke(t57088, NM(55), SITE(35844), t57089, uint32_t(1)); }); }); }); }); truthy(t57097) ? t57097 : ({ Value t57093; t57093 = ({ const Value t57094 = o_29452; const Value t57095 = get(t57094, NM(1637), SITE(35845)); if (t57095.none()) goto L57092; ({ const Value t57096[] = {Value(mid5_29477), l_29478}; call(t57095, t57094, t57096, uint32_t(2)); }); }); L57092: t57093; }); }))) {
continue;
}
Value H6_29479 = ((Z6_29448 < 52.0) ? ({ const Value t57098 = world_29453; ({ const Value t57099[] = {Value(mid5_29477)}; invoke(t57098, NM(40), SITE(35846), t57099, uint32_t(1)); }); }) : Value(({ Value t57104 = ({ const Value t57100 = world_29453; ({ const Value t57101[] = {Value(mid5_29477)}; invoke(t57100, NM(40), SITE(35847), t57101, uint32_t(1)); }); }); Jmin(num(t57104), num(add(({ const Value t57102 = get(K_29447, NM(78), SITE(35848)); ({ const Value t57103[] = {Value(mid5_29477), Value(Z6_29448)}; invoke(t57102, NM(53), SITE(35849), t57103, uint32_t(2)); }); }), Value(0.4)))); })));
(void)({ const Value t57105[] = {K_29447, ({ const Value t57106[] = {K_29447, ({ const Value t57107[] = {Value(X_29476), Value(Z6_29448)}; call(PX_29456, undefined, t57107, uint32_t(2)); }), add(({ const Value t57108[] = {H6_29479, Value(Z6_29448)}; call(PY_29457, undefined, t57108, uint32_t(2)); }), Value(1.0)), Value(m3_29464), ink_29467}; call(G.pen6_2953, undefined, t57106, uint32_t(5)); }), Value(function(w3419, "", 1, {world_29453, Value(Z6_29448), i_29475}, 2)), i_29475, Value(G16_29449), Value(X_29476), l_29478}; call(draw4_29451, undefined, t57105, uint32_t(7)); });
}
}
return undefined;
}
// function 94993
Value w3431(const Call& c) { Globals& G = *now_; (void)c;   const Value css12_29559 = c.fn->held_()[0]; const Value mixc16_29560 = c.fn->held_()[1]; const Value tone3_29561 = c.fn->held_()[2]; const Value z_29549 = c.fn->held_()[3]; const Value L3_29558 = c.fn->held_()[4]; const double dim12_29567 = num(c.fn->held_()[5]); const Value shone_29570 = c.fn->held_()[6]; const double sun_29569 = num(c.fn->held_()[7]);  Value d_29581 = c[0]; 
return ({ const Value t57377 = G.BODY2_3032; ({ const Value t57378[] = {Value(function(w3432, "", 2, {css12_29559, mixc16_29560, tone3_29561, z_29549, L3_29558, Value(dim12_29567), shone_29570, d_29581, Value(sun_29569)}, 2))}; invoke(t57377, NM(16), SITE(36049), t57378, uint32_t(1)); }); });
}
// poles 95827
Value f3516(Value K_30173) { Globals& G = *now_; 
const Value t58927 = K_30173; needObject(t58927); Value PX_30174 = get(t58927, NM(296), SITE(36698)); Value PY_30175 = get(t58927, NM(297), SITE(36699)); Value f3_30176 = get(t58927, NM(181), SITE(36700)); Value dz_30177 = get(t58927, NM(285), SITE(36701)); Value world_30178 = get(t58927, NM(119), SITE(36702)); Value c2_30179 = get(t58927, NM(128), SITE(36703)); Value z_30180 = add(get(K_30173, NM(1472), SITE(36704)), Value(3.2)); double m3_30181 = (num(f3_30176) / num(add(z_30180, dz_30177))); double G16_30182 = 31.0; double a2_30183 = std::floor(((num(get(K_30173, NM(117), SITE(36705))) - 40.0) / G16_30182)); double b_30184 = std::ceil((num(add(get(K_30173, NM(118), SITE(36706)), Value(40.0))) / G16_30182)); Value f__30185 = ({ const Value t58928[] = {K_30173}; call(G.near6_2235, undefined, t58928, uint32_t(1)); }); Value wire3_30186 = ({ const Value t58929 = K_30173; ({ const Value t58930[] = {get(K_30173, NM(48), SITE(36707)), Value(0.62)}; invoke(t58929, NM(233), SITE(36708), t58930, uint32_t(2)); }); });
{ Box* i_30190 = box(Value(a2_30183));
for (bool t58931 = false;; t58931 = true) { if (t58931) { i_30190 = box(i_30190->v); (i_30190->v = Value((num(i_30190->v) + 1.0)));
 } if (!less(i_30190->v, Value(b_30184), 2)) break;
{
double X_30191 = ((num(i_30190->v) * G16_30182) + 4.0);
if (!truthy(f3517(X_30191, K_30173))) {
continue;
}
Value P14_30192 = ({ const Value t58932[] = {K_30173, ({ const Value t58933[] = {Value(X_30191), z_30180}; call(PX_30174, undefined, t58933, uint32_t(2)); }), ({ const Value t58934[] = {({ const Value t58935 = world_30178; ({ const Value t58936[] = {Value(X_30191)}; invoke(t58935, NM(40), SITE(36709), t58936, uint32_t(1)); }); }), z_30180}; call(PY_30175, undefined, t58934, uint32_t(2)); }), Value(m3_30181)}; call(G.pen6_2953, undefined, t58932, uint32_t(4)); }); Value q2_30194 = ({ const Value t58937[] = {listed({Value(150.0), Value(146.0), Value(138.0)})}; call(f__30185, undefined, t58937, uint32_t(1)); }); double H6_30195 = 10.4;
if (truthy(f3517((X_30191 + G16_30182), K_30173))) {
{
Value l_30197 = Value(array()); double dy_30198 = ({ Value t58942 = ({ const Value t58938 = world_30178; ({ const Value t58939[] = {Value((X_30191 + G16_30182))}; invoke(t58938, NM(40), SITE(36710), t58939, uint32_t(1)); }); }); (num(t58942) - num(({ const Value t58940 = world_30178; ({ const Value t58941[] = {Value(X_30191)}; invoke(t58940, NM(40), SITE(36711), t58941, uint32_t(1)); }); }))); });
for (Walk t58943(listed({listed({Value(9.9), Value(0.5)}), listed({Value(9.6), Value(0.55)}), listed({Value(8.5), Value(0.6)}), listed({Value(7.2), Value(0.7)}), listed({Value(6.9), Value(0.8)}), listed({Value(6.4), Value(0.6)})})); t58943.next();) { const Value t58944 = listOf(t58943.now()); Value h4_30199 = element(t58944, 0.0); Value sag_30200 = element(t58944, 1.0);
{
Value w_30201 = Value(array());
{ double e_30202 = 0.0;
for (; (e_30202 <= 6.0); (e_30202 = (e_30202 + 1.0))) {
{
double u_30203 = (e_30202 / 6.0);
(void)({ const Value t58946 = w_30201; ({ const Value t58947[] = {listed({Value((u_30203 * G16_30182)), Value(({ Value t58948 = add(h4_30199, Value((dy_30198 * u_30203))); (num(t58948) - (((num(sag_30200) * 4.0) * u_30203) * (1.0 - u_30203))); }))})}; invoke(t58946, NM(2), SITE(36712), t58947, uint32_t(1)); }); });
}
} }
(void)({ const Value t58949 = l_30197; ({ const Value t58950[] = {w_30201}; invoke(t58949, NM(2), SITE(36713), t58950, uint32_t(1)); }); });
}
}
(void)({ const Value t58951 = P14_30192; ({ const Value t58952[] = {l_30197, wire3_30186, Value(0.9)}; invoke(t58951, NM(246), SITE(36714), t58952, uint32_t(3)); }); });
if (less(f3518(1.0, world_30178, i_30190), Value(0.7), 0)) {
(void)({ const Value t58953 = P14_30192; ({ const Value t58954[] = {listed({listed({listed({Value((G16_30182 * 0.3)), Value((6.6 + (dy_30198 * 0.3)))}), listed({Value((G16_30182 * 0.34)), Value(5.2)}), listed({Value((G16_30182 * 0.42)), Value(4.4)})})}), wire3_30186, Value(0.7)}; invoke(t58953, NM(246), SITE(36715), t58954, uint32_t(3)); }); });
}
}
}
(void)({ const Value t58955 = P14_30192; ({ const Value t58956[] = {listed({listed({Value((-0.17)), Value(0.0)}), listed({Value((-0.11)), Value(H6_30195)}), listed({Value(0.11), Value(H6_30195)}), listed({Value(0.17), Value(0.0)})}), q2_30194}; invoke(t58955, NM(245), SITE(36716), t58956, uint32_t(2)); }); });
(void)({ const Value t58957 = P14_30192; ({ const Value t58958[] = {listed({listed({listed({Value((-0.9)), Value(9.9)}), listed({Value(0.9), Value(9.9)})}), listed({listed({Value((-0.8)), Value(9.5)}), listed({Value(0.8), Value(9.5)})}), listed({listed({Value((-0.6)), Value(7.1)}), listed({Value(0.6), Value(7.1)})})}), ({ const Value t58959[] = {listed({Value(120.0), Value(118.0), Value(112.0)})}; call(f__30185, undefined, t58959, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * m3_30181)))}; invoke(t58957, NM(246), SITE(36717), t58958, uint32_t(3)); }); });
if (less(f3518(2.0, world_30178, i_30190), Value(0.55), 0)) {
{
(void)({ const Value t58960 = P14_30192; ({ const Value t58961[] = {Value(0.18), Value(7.6), Value(0.62), Value(1.05), ({ const Value t58962[] = {listed({Value(178.0), Value(180.0), Value(176.0)})}; call(f__30185, undefined, t58962, uint32_t(1)); })}; invoke(t58960, NM(82), SITE(36718), t58961, uint32_t(5)); }); });
(void)({ const Value t58963 = P14_30192; ({ const Value t58964[] = {Value((-0.8)), Value(7.6), Value(0.62), Value(1.05), ({ const Value t58965[] = {listed({Value(178.0), Value(180.0), Value(176.0)})}; call(f__30185, undefined, t58965, uint32_t(1)); })}; invoke(t58963, NM(82), SITE(36719), t58964, uint32_t(5)); }); });
}
}
(void)({ const Value t58966 = P14_30192; ({ const Value t58967[] = {Value((-0.2)), Value(1.4), Value(0.4), Value(1.5), ({ const Value t58968[] = {listed({Value(206.0), Value(188.0), Value(70.0)})}; call(f__30185, undefined, t58968, uint32_t(1)); }), Value(false)}; invoke(t58966, NM(82), SITE(36720), t58967, uint32_t(6)); }); });
if (less(f3518(3.0, world_30178, i_30190), Value(0.4), 0)) {
(void)({ const Value t58969[] = {K_30173, P14_30192, Value(0.16), Value(3.2), Value(0.52), Value(1.9), ({ const Value t58970[] = {listed({TX(2262), TX(2263), TX(2264), TX(2265), TX(2266), TX(2267)}), f3518(4.0, world_30178, i_30190)}; call(G.pickOf2_3017, undefined, t58970, uint32_t(2)); }), listed({Value(240.0), Value(240.0), Value(232.0)}), made(SHAPE(540), {Value(true), listed({Value(30.0), Value(80.0), Value(160.0)}), Value(0.4)})}; call(G.plate3_2968, undefined, t58969, uint32_t(9)); });
}
if (less(f3518(5.0, world_30178, i_30190), Value(0.6), 0)) {
{
(void)({ const Value t58971 = P14_30192; ({ const Value t58972[] = {listed({listed({listed({Value(0.0), Value(5.4)}), listed({Value(1.2), Value(5.7)})})}), q2_30194, Value(1.4)}; invoke(t58971, NM(246), SITE(36721), t58972, uint32_t(3)); }); });
if (less(({ const Value t58973[] = {K_30173}; call(G.eve3_2962, undefined, t58973, uint32_t(1)); }), Value(0.02), 1)) {
(void)({ const Value t58974[] = {K_30173, ({ const Value t58975 = P14_30192; ({ const Value t58976[] = {Value(1.2)}; invoke(t58975, NM(83), SITE(36722), t58976, uint32_t(1)); }); }), ({ const Value t58977 = P14_30192; ({ const Value t58978[] = {Value(5.6)}; invoke(t58977, NM(241), SITE(36723), t58978, uint32_t(1)); }); }), Value((3.0 * m3_30181)), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.5 * num(({ const Value t58979[] = {K_30173}; call(G.eve3_2962, undefined, t58979, uint32_t(1)); }))))}; call(G.glow2_2239, undefined, t58974, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// sh3 101070
Value f3682(Value c2_31484, double k_31485) { 
return listed({Value((num(element(c2_31484, 0.0)) * k_31485)), Value((num(element(c2_31484, 1.0)) * k_31485)), Value((num(element(c2_31484, 2.0)) * k_31485))});
}
// pool4 101961
double f3735(Value s2_31928, Value t_31881) { Globals& G = *now_; 
return (0.74 + (0.3 * std::cos(((({ double t63268 = (num(s2_31928) - num(get(t_31881, NM(77), SITE(38834)))); (t63268 / G.LAMPS2_297); }) * 2.0) * M_PI))));
}
// function 101968
Value w3739(const Call& c) { (void)c;     Value p_31936 = c[0]; Value q2_31937 = c[1]; 
return Value((num(p_31936) - num(q2_31937)));
}
// function 107151
Value w3930(const Call& c) { (void)c;     Value s2_33445 = c[0]; 
return get(s2_33445, NM(1290), SITE(40067));
}
// at_ 107590
double f3984(Value y2_33722, Value p_33698, Value q2_33699) { Globals& G = *now_; 
Value g_33723 = ({ const Value t66064[] = {p_33698, ({ const Value t66065[] = {y2_33722, add(get(q2_33699, NM(224), SITE(40724)), Value(0.02)), Value((num(get(q2_33699, NM(225), SITE(40725))) - 0.02))}; call(G.clamp4_220, undefined, t66065, uint32_t(3)); })}; call(G.span5_3403, undefined, t66064, uint32_t(2)); });
return (truthy(g_33723) ? (({ Value t66066 = element(g_33723, 1.0); (num(t66066) - num(element(g_33723, 0.0))); }) / 2.0) : 0.0);
}
// function 107679
Value w4009(const Call& c) { (void)c;   const Value w_33818 = c.fn->held_()[0];  Value v_33838 = c[0]; 
return Value(less(v_33838, Value((num(w_33818) * 1.1)), 1));
}
// function 107728
Value w4017(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_33569 = c.fn->held_()[0]; const Value s2_33579 = c.fn->held_()[1]; const Value c0_33563 = c.fn->held_()[2]; const Value c1_33564 = c.fn->held_()[3]; const Value b0_33879 = c.fn->held_()[4]; const Value b1_33880 = c.fn->held_()[5]; const Value card3_33558 = c.fn->held_()[6]; const double W8_33567 = num(c.fn->held_()[7]); const double T4_33568 = num(c.fn->held_()[8]);  Value a2_33885 = c[0]; Value y_33886 = c[1]; Value b_33887 = c[2]; 
return f3959(({ const Value t66156[] = {Value(Jmax(num(get(s2_33579, NM(222), SITE(40794))), num(c0_33563))), Value(Jmin(num(get(s2_33579, NM(223), SITE(40795))), num(c1_33564))), Value(({ double t66157 = (num(b_33887) - num(b0_33879)); (t66157 / (num(b1_33880) - num(b0_33879))); }))}; call(G.mix3_221, undefined, t66156, uint32_t(3)); }), y_33886, card3_33558, W8_33567, T4_33568);
}
// P14 109055
Value f4145(Value X_34674, Value d_34675, Value V3_34652, Value q2_34665) { 
return ({ Value t67472 = ({ const Value t67468 = V3_34652; ({ const Value t67469[] = {get(q2_34665, NM(83), SITE(41832))}; invoke(t67468, NM(83), SITE(41833), t67469, uint32_t(1)); }); }); add(t67472, Value(({ double t67471 = ({ double t67470 = (num(X_34674) - num(get(q2_34665, NM(83), SITE(41834)))); (t67470 * num(get(V3_34652, NM(235), SITE(41835)))); }); (t67471 * f4143(d_34675)); }))); });
}
// function 112722
Value w4314(const Call& c) { (void)c;   const Value base10_35711 = c.fn->held_()[0];  Value __35739 = c[0]; Value i_35740 = c[1]; 
return add(base10_35711, i_35740);
}
// function 112737
Value w4324(const Call& c) { Globals& G = *now_; (void)c;   const Value r_35755 = c.fn->held_()[0]; const double k_35758 = num(c.fn->held_()[1]);  Value e_35760 = c[0]; Value j_35761 = c[1]; 
return ({ const Value t69222[] = {e_35760, element(get(r_35755, NM(221), SITE(42887)), j_35761), Value(k_35758)}; call(G.mix3_221, undefined, t69222, uint32_t(3)); });
}
// function 113118
Value w4399(const Call& c) { (void)c;   const Value l_36182 = c.fn->held_()[0]; const Value o_36181 = c.fn->held_()[1];  Value a2_36183 = restArgs(c, 0); 
(void)({ const Value t70557 = l_36182; ({ const Value t70558[] = {a2_36183}; invoke(t70557, NM(2), SITE(43667), t70558, uint32_t(1)); }); });
(void)({ Arr* t70559 = array(1); spread(t70559, a2_36183); const Value t70559r = call(o_36181, undefined, t70559->a, uint32_t(t70559->n)); keep(t70559); t70559r; });
return undefined;
}
// prof 113328
Value f4430(Value z_36393, Value O2_36333, Value len2_36103, Box* topH_36137, Value base10_36337, Value E2_36091, Box* hem_36342, Value roof4_36338, Value bay4_36339) { Globals& G = *now_; 
const Value t70661 = listOf(({ const Value t70658 = O2_36333; ({ const Value t70659[] = {({ const Value t70660[] = {z_36393, Value(1.0), Value((num(len2_36103) - 1.0))}; call(G.clamp4_220, undefined, t70660, uint32_t(3)); })}; invoke(t70658, NM(53), SITE(43716), t70659, uint32_t(1)); }); })); Value t_36394 = element(t70661, 0.0); Value b_36395 = element(t70661, 1.0);
(void)(t_36394 = ({ const Value t70666 = ({ Value t70663; t70663 = ({ const Value t70664 = topH_36137->v; if (t70664.none()) goto L70662; ({ const Value t70665[] = {z_36393}; call(t70664, undefined, t70665, uint32_t(1)); }); }); L70662: t70663; }); !t70666.none() ? t70666 : t_36394; }));
(void)(b_36395 = Value(Jmax(num(base10_36337), ({ Value t70667 = b_36395; Jmin(num(t70667), (num(t_36394) - 6.0)); }))));
if (truthy(({ const Value t70670 = get(E2_36091, NM(652), SITE(43717)); !truthy(t70670) ? t70670 : Value(less(z_36393, element(({ const Value t70668 = get(E2_36091, NM(652), SITE(43718)); ({ const Value t70669[] = {Value((-1.0))}; invoke(t70668, NM(53), SITE(43719), t70669, uint32_t(1)); }); }), 0.0), 0)); }))) {
(void)(b_36395 = Value(({ double t70672 = (num(t_36394) - 6.0); Jmin(t70672, num(({ const Value t70671[] = {get(E2_36091, NM(652), SITE(43720)), z_36393}; call(G.line4_3618, undefined, t70671, uint32_t(2)); }))); })));
} else {
if (truthy(({ const Value t70673 = hem_36342->v; !truthy(t70673) ? t70673 : Value(less(z_36393, add(element(hem_36342->v, 0.0), Value(26.0)), 0)); }))) {
(void)(b_36395 = ({ const Value t70674[] = {Value(({ Value t70675 = b_36395; Jmin(num(t70675), num(element(hem_36342->v, 1.0))); })), b_36395, ({ const Value t70676[] = {Value(((num(z_36393) - num(element(hem_36342->v, 0.0))) / 26.0))}; call(G.clamp4_220, undefined, t70676, uint32_t(1)); })}; call(G.mix3_221, undefined, t70674, uint32_t(3)); }));
}
}
(void)(t_36394 = Value(Jmin(({ Value t70677 = t_36394; Jmax(num(t70677), num(add(b_36395, Value(5.0)))); }), num(roof4_36338))));
if (truthy(({ const Value t70680 = get(E2_36091, NM(1145), SITE(43721)); !truthy(t70680) ? t70680 : Value(less(z_36393, element(({ const Value t70678 = get(E2_36091, NM(1145), SITE(43722)); ({ const Value t70679[] = {Value((-1.0))}; invoke(t70678, NM(53), SITE(43723), t70679, uint32_t(1)); }); }), 0.0), 0)); }))) {
(void)(t_36394 = Value(({ Value t70683 = t_36394; Jmin(num(t70683), ({ Value t70682 = add(b_36395, Value(5.0)); Jmax(num(t70682), num(({ const Value t70681[] = {get(E2_36091, NM(1145), SITE(43724)), z_36393}; call(G.line4_3618, undefined, t70681, uint32_t(2)); }))); })); })));
}
if (truthy(({ const Value t70685 = ({ const Value t70684 = get(E2_36091, NM(188), SITE(43725)); !truthy(t70684) ? t70684 : Value(less(z_36393, element(get(E2_36091, NM(188), SITE(43726)), 0.0), 1)); }); !truthy(t70685) ? t70685 : Value(less(z_36393, element(get(E2_36091, NM(188), SITE(43727)), 1.0), 0)); }))) {
(void)(t_36394 = Value(({ Value t70686 = t_36394; Jmax(num(t70686), num(element(get(E2_36091, NM(188), SITE(43728)), 2.0))); })));
}
if (truthy(({ const Value t70688 = ({ const Value t70687 = bay4_36339; !truthy(t70687) ? t70687 : Value(less(z_36393, element(bay4_36339, 0.0), 1)); }); !truthy(t70688) ? t70688 : Value(less(z_36393, element(bay4_36339, 1.0), 0)); }))) {
(void)(t_36394 = Value(({ Value t70689 = t_36394; Jmin(num(t70689), num(get(get(E2_36091, NM(1793), SITE(43729)), NM(13), SITE(43730)))); })));
}
return listed({t_36394, b_36395});
}
// pipe6 113360
bool f4436(double z_36421, double y_36422, Value pz_36351, Value py2_36352) { 
return (less(Value(z_36421), pz_36351, 0) && less(Value(y_36422), py2_36352, 0));
}
// function 113432
Value w4458(const Call& c) { (void)c;     Value v_36504 = c[0]; Value q2_36505 = c[1]; 
return add(v_36504, element(get(q2_36505, NM(221), SITE(43800)), 1.0));
}
// rlf 114427
Value f4575(Value P14_37164, double x_37165, double y_37166, double r_37167) { Globals& G = *now_; 
(void)({ const Value t71452 = P14_37164; ({ const Value t71453[] = {({ const Value t71454[] = {Value(x_37165), Value(y_37166), Value(r_37167)}; call(G.ov_3626, undefined, t71454, uint32_t(3)); }), TX(1596), Value(0.75)}; invoke(t71452, NM(96), SITE(44067), t71453, uint32_t(3)); }); });
(void)({ const Value t71455 = P14_37164; ({ const Value t71456[] = {({ const Value t71457[] = {Value(x_37165), Value(y_37166), Value(r_37167)}; call(G.ov_3626, undefined, t71457, uint32_t(3)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t71455, NM(1804), SITE(44068), t71456, uint32_t(4)); }); });
return undefined;
}
// function 114654
Value w4578(const Call& c) { (void)c;     Value p_37182 = c[0]; 
return element(p_37182, 0.0);
}
// at14 131219
Value w4627(const Call& c) { (void)c;   const Value x_37460 = c.fn->held_()[0]; const Value d_37461 = c.fn->held_()[1];  Value a2_37465 = c[0]; Value b_37466 = c[1]; Value t72445 = c[2]; if (t72445.undef()) t72445 = Value(1.0); Value k_37467 = t72445; 
return listed({Value((num(add(x_37460, Value(((num(d_37461) * ({ double t72446 = (num(a2_37465) * 0.87); (t72446 + (num(b_37466) * 0.5)); })) * 0.76)))) * num(k_37467))), Value((((-7.4) + (({ double t72447 = (num(b_37466) * 0.87); (t72447 - (num(a2_37465) * 0.5)); }) * 0.76)) * num(k_37467)))});
}
// function 141857
Value w4744(const Call& c) { (void)c;   const Value fun_38256 = c.fn->held_()[0];  Value c2_38261 = c[0]; 
return Value(!f4743(c2_38261));
}
// function 146550
Value w4795(const Call& c) { (void)c;   const Value x_38487 = c.fn->held_()[0]; const Value l_38498 = c.fn->held_()[1]; const double W8_38496 = num(c.fn->held_()[2]); const double y_38499 = num(c.fn->held_()[3]);  Value s2_38504 = c[0]; Value n3_38505 = c[1]; 
return ({ const Value t74483 = x_38487; ({ const Value t74484[] = {s2_38504, add(l_38498, Value((W8_38496 / 2.0))), Value(((y_38499 + 15.0) + (num(n3_38505) * 14.0)))}; invoke(t74483, NM(29), SITE(45834), t74484, uint32_t(3)); }); });
}
// luck 151295
Value f4825(Value n3_38706, Box* die2_38574, Value s2_38700, Value now4_38701) { 
return ({ const Value t74827[] = {({ const Value t74828 = get(s2_38700, NM(106), SITE(46254)); truthy(t74828) ? t74828 : Value(1.0); }), now4_38701, n3_38706}; call(die2_38574->v, undefined, t74827, uint32_t(3)); });
}
// function 151345
Value w4833(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_38725 = c.fn->held_()[0]; const Value s2_38724 = c.fn->held_()[1];  Value k2_38733 = c[0]; 
return Value(((({ Value t74867 = get(element(G.KITS_90, k2_38733), NM(6), SITE(46294)); equal(t74867, get(c2_38725, NM(110), SITE(46295))); }) && !truthy(element(f4859(s2_38724), k2_38733))) && f4860(s2_38724, k2_38733)));
}
// function 151369
Value w4839(const Call& c) { (void)c;   const Value s2_38735 = c.fn->held_()[0];  Value k_38754 = c[0]; 
return Value((!truthy(element(f4859(s2_38735), k_38754)) && f4860(s2_38735, k_38754)));
}
// function 151373
Value w4841(const Call& c) { (void)c;   const Value k_38757 = c.fn->held_()[0];  Value e_38764 = c[0]; 
return Value(equal(get(e_38764, NM(135), SITE(46378)), k_38757));
}
// joining 152372
Value f4930(Value w_38999, Box* SPARE_38981, Box* TELL_38980, Box* FIXED_38982) { Globals& G = *now_; 
{ double k_39000 = 0.0;
for (; ({ double t75555 = k_39000; less(Value(t75555), lengthOf(SPARE_38981->v, SITE(46964)), 2); }); (k_39000 = (k_39000 + 1.0))) {
{
Value gone2_39001 = ({ const Value t75558 = ({ const Value t75556 = SPARE_38981->v; ({ const Value t75557[] = {Value(0.0), Value(k_39000)}; invoke(t75556, NM(211), SITE(46965), t75557, uint32_t(2)); }); }); ({ const Value t75559[] = {Value(function(w4931, "", 1, {}, 2))}; invoke(t75558, NM(472), SITE(46966), t75559, uint32_t(1)); }); }); Value plan8_39002 = Value(object());
Value at14_39003 = w_38999; double room8_39004 = 2.0; bool ok2_39005 = true;
for (Walk t75560(G.ORDER2_4580); t75560.next();) { Value id_39007 = t75560.now();
{
Value c2_39008 = element(G.SCENES_4579, id_39007);
if (truthy(({ const bool t75563 = less(get(c2_39008, NM(115), SITE(46967)), Value(17.0), 1); t75563 ? Value(t75563) : ({ const Value t75561 = gone2_39001; ({ const Value t75562[] = {id_39007}; invoke(t75561, NM(277), SITE(46968), t75562, uint32_t(1)); }); }); }))) {
continue;
}
if (equal(id_39007, TX(2977))) {
{
(void)({ const Value t75564 = get(plan8_39002, NM(1583), SITE(46969)); set(plan8_39002, NM(1992), t75564, SITE(46970)); t75564; });
continue;
}
}
if (truthy(({ const Value t75567 = ({ const Value t75565 = TELL_38980->v; ({ const Value t75566[] = {id_39007}; invoke(t75565, NM(277), SITE(46971), t75566, uint32_t(1)); }); }); !truthy(t75567) ? t75567 : Value(!equal(id_39007, element(TELL_38980->v, 0.0))); }))) {
{
(void)({ const Value t75568 = element(plan8_39002, element(TELL_38980->v, 0.0)); put(plan8_39002, id_39007, t75568); t75568; });
continue;
}
}
if (!truthy(room8_39004)) {
{
(at14_39003 = Value((num(at14_39003) + 1.0)));
(void)(room8_39004 = 2.0);
}
}
if (({ Value t75569 = get(c2_39008, NM(115), SITE(46972)); less(t75569, at14_39003, 1); })) {
{
(void)(at14_39003 = get(c2_39008, NM(115), SITE(46973)));
(void)(room8_39004 = 2.0);
}
}
(room8_39004 = (room8_39004 - 1.0));
(void)({ const Value t75570 = at14_39003; put(plan8_39002, id_39007, t75570); t75570; });
if (truthy(({ const bool t75573 = less(at14_39003, Value(17.0), 1); t75573 ? Value(t75573) : ({ const Value t75572 = element(FIXED_38982->v, id_39007); !truthy(t75572) ? t75572 : Value(({ Value t75571 = at14_39003; !equal(t75571, element(FIXED_38982->v, id_39007)); })); }); }))) {
(void)(ok2_39005 = false);
}
}
}
if ((ok2_39005 && !({ Value t75574 = get(plan8_39002, NM(1993), SITE(46974)); less(t75574, Value((num(get(plan8_39002, NM(1994), SITE(46975))) - 3.0)), 1); }))) {
return made(SHAPE(737), {plan8_39002, gone2_39001});
}
}
} }
return null;
}
// function 153149
Value w5012(const Call& c) { (void)c;   const Value s2_39276 = c.fn->held_()[0];  Value id2_39288 = c[0]; 
return Value(!truthy(get(element(get(s2_39276, NM(1950), SITE(47641)), id2_39288), NM(1125), SITE(47642))));
}
// function 153407
Value w5051(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39408 = c.fn->held_()[0];  Value c2_39412 = c[0]; 
return ({ const Value t76821 = ({ const Value t76820[] = {s2_39408, c2_39412}; call(G.ready6_4711, undefined, t76820, uint32_t(2)); }); !truthy(t76821) ? t76821 : Value(!truthy(get(c2_39412, NM(1928), SITE(48068)))); });
}
// crash 154995
Value f5127(Value s2_39705, Value e_39706, Value car3_39707, double kmh_39708, Value notes_39709, Value out10_39710) { Globals& G = *now_; 
Value c2_39711 = ({ Value t77968 = G.CARS4_4610; element(t77968, get(car3_39707, NM(110), SITE(49268))); }); Value part_39712 = ({ const Value t77969[] = {Value(Jpow((kmh_39708 / 150.0), 1.5)), Value(0.02), Value(1.0)}; call(G.clamp29_4595, undefined, t77969, uint32_t(3)); }); double v0_39713 = (truthy(c2_39711) ? f4983(car3_39707) : 0.0); Value body0_39714 = get(car3_39707, NM(6), SITE(49269)); Value cost_39715 = (truthy(c2_39711) ? ({ const Value t77970[] = {({ Value t77972 = ({ const Value t77971[] = {get(car3_39707, NM(110), SITE(49270)), Value((90.0 * num(part_39712)))}; call(G.bodyBill_4693, undefined, t77971, uint32_t(2)); }); add(t77972, Value(((num(part_39712) * num(get(c2_39711, NM(2015), SITE(49271)))) * 0.15))); })}; call(G.round52_4600, undefined, t77970, uint32_t(1)); }) : Value(0.0)); bool tot_39716 = (truthy(c2_39711) ? less(cost_39715, Value((v0_39713 * 0.75)), 1) : less(part_39712, Value(0.5), 1));
(void)({ const Value t77973[] = {s2_39705, Value((tot_39716 ? (-3.0) : (-1.0)))}; call(G.known2_4680, undefined, t77973, uint32_t(2)); });
(void)f5058(s2_39705, TX(1812), undefined);
(void)({ const bool t77974 = true; set(out10_39710, NM(1439), Value(t77974), SITE(49272)); t77974; });
(void)({ const bool t77975 = tot_39716; set(out10_39710, NM(2130), Value(t77975), SITE(49273)); t77975; });
(void)({ const double t77977 = Jmax((tot_39716 ? 5.0 : 30.0), ({ Value t77976 = get(car3_39707, NM(6), SITE(49274)); (num(t77976) - (90.0 * num(part_39712))); })); set(car3_39707, NM(6), Value(t77977), SITE(49275)); t77977; });
if ((less(part_39712, Value(0.1), 1) || tot_39716)) {
(void)({ const Value t77979 = out10_39710; Value t77978 = get(t77979, NM(2131), SITE(49276)); if (!truthy(t77978)) { t77978 = (tot_39716 ? TX(3361) : TX(3362)); set(t77979, NM(2131), t77978, SITE(49277)); } t77978; });
}
(void)({ const Value t77980 = get(e_39706, NM(2038), SITE(49278)); ({ const Value t77981[] = {(tot_39716 ? TX(3363) : TX(3364))}; invoke(t77980, NM(2), SITE(49279), t77981, uint32_t(1)); }); });
if (truthy(({ const Value t77982 = get(e_39706, NM(910), SITE(49280)); !truthy(t77982) ? t77982 : Value(!truthy(get(e_39706, NM(60), SITE(49281)))); }))) {
{
(void)({ const Value t77983 = notes_39709; ({ const Value t77984[] = {TX(3365)}; invoke(t77983, NM(2), SITE(49282), t77984, uint32_t(1)); }); });
(void)({ const Value t77985[] = {s2_39705, Value((-12.0))}; call(G.known2_4680, undefined, t77985, uint32_t(2)); });
return undefined;
}
}
if (truthy(get(car3_39707, NM(1951), SITE(49283)))) {
{
Value had_39717 = get(car3_39707, NM(2141), SITE(49284)); Value bill_39718 = f5126(s2_39705, car3_39707, cost_39715);
(void)({ const Value t77987 = e_39706; Value t77986 = get(t77987, NM(1439), SITE(49285)); if (!truthy(t77986)) { t77986 = Value(tot_39716); set(t77987, NM(1439), t77986, SITE(49286)); } t77986; });
(void)({ const Value t77988 = notes_39709; ({ const Value t77989[] = {(truthy(bill_39718) ? glue({({ const Value t77990[] = {bill_39718}; call(G.money_4599, undefined, t77990, uint32_t(1)); }), TX(3366)}) : TX(3367))}; invoke(t77988, NM(2), SITE(49287), t77989, uint32_t(1)); }); });
(void)({ const Value t77991[] = {s2_39705, glue({TX(3368), (truthy(get(e_39706, NM(60), SITE(49290))) ? glue({get(({ Value t77992 = G.RIVALS_4663; element(t77992, get(e_39706, NM(957), SITE(49288))); }), NM(115), SITE(49289)), TX(3369)}) : TX(3370)), TX(197), ({ const Value t77993[] = {get(car3_39707, NM(110), SITE(49291))}; call(G.carName_4616, undefined, t77993, uint32_t(1)); }), (truthy(had_39717) ? TX(3371) : TX(2)), TX(2706), Value(Jround(kmh_39708)), TX(3372), (truthy(bill_39718) ? glue({TX(3373), ({ const Value t77994[] = {bill_39718}; call(G.money_4599, undefined, t77994, uint32_t(1)); }), TX(2801)}) : TX(3374))}), TX(2754)}; call(G.note_4676, undefined, t77991, uint32_t(3)); });
return undefined;
}
}
if (truthy(({ const Value t77995 = get(e_39706, NM(847), SITE(49292)); !truthy(t77995) ? t77995 : Value(!truthy(get(e_39706, NM(2138), SITE(49293)))); }))) {
{
({ const Value t77996 = s2_39705; const Value t77998 = get(t77996, NM(2028), SITE(49294)); const double t77999 = (num(t77998) + 1.0); set(t77996, NM(2028), Value(t77999), SITE(49295)); t77999; });
(void)({ const double t78000 = 0.0; set(s2_39705, NM(1802), Value(t78000), SITE(49296)); t78000; });
(void)({ const double t78001 = Jmin(5.0, num(add(get(s2_39705, NM(2027), SITE(49297)), Value(1.0)))); set(s2_39705, NM(2027), Value(t78001), SITE(49298)); t78001; });
if (less(get(s2_39705, NM(2028), SITE(49299)), Value(3.0), 3)) {
{
(void)({ const Value t78003 = add(({ const Value t78002[] = {s2_39705}; call(G.stamp2_4713, undefined, t78002, uint32_t(1)); }), Value(12.0)); set(s2_39705, NM(2029), t78003, SITE(49300)); t78003; });
}
}
if (tot_39716) {
{
double v_39719 = (truthy(get(car3_39707, NM(2086), SITE(49303))) ? 0.0 : Jmax(0.0, ({ Value t78004 = get(e_39706, NM(2103), SITE(49301)); (num(t78004) - num(get(e_39706, NM(94), SITE(49302)))); })));
(void)f4979(s2_39705, Value(v_39719), TX(3318));
(void)({ const Value t78007 = ({ const Value t78005 = get(s2_39705, NM(1391), SITE(49304)); ({ const Value t78006[] = {Value(function(w5128, "", 1, {car3_39707}, 2))}; invoke(t78005, NM(52), SITE(49305), t78006, uint32_t(1)); }); }); set(s2_39705, NM(1391), t78007, SITE(49306)); t78007; });
(void)({ const bool t78009 = ({ const bool t78008 = true; set(e_39706, NM(1439), Value(t78008), SITE(49307)); t78008; }); set(e_39706, NM(928), Value(t78009), SITE(49308)); t78009; });
(void)({ const Value t78010 = notes_39709; ({ const Value t78011[] = {(truthy(get(car3_39707, NM(2086), SITE(49310))) ? add(TX(3375), (equal(get(car3_39707, NM(2086), SITE(49309)), TX(2453)) ? TX(3376) : TX(3377))) : glue({TX(3375), ({ const Value t78012[] = {Value(v_39719)}; call(G.money_4599, undefined, t78012, uint32_t(1)); }), TX(3378)}))}; invoke(t78010, NM(2), SITE(49311), t78011, uint32_t(1)); }); });
(void)({ const Value t78013[] = {s2_39705, glue({TX(3379), ({ const Value t78014[] = {get(car3_39707, NM(110), SITE(49312)), ({ const Value t78015[] = {e_39706, car3_39707}; call(G.foreign_4622, undefined, t78015, uint32_t(2)); })}; call(G.the_4620, undefined, t78014, uint32_t(2)); }), TX(2706), Value(Jround(kmh_39708)), TX(3380), ({ const Value t78016[] = {Value(v_39719)}; call(G.money_4599, undefined, t78016, uint32_t(1)); }), TX(3381), ({ const Value t78017[] = {get(car3_39707, NM(110), SITE(49313)), TX(3382), TX(3383)}; call(G.by2_4627, undefined, t78017, uint32_t(3)); }), TX(2801)}), TX(2754)}; call(G.note_4676, undefined, t78013, uint32_t(3)); });
}
} else {
{
double v_39721 = Jmax(0.0, (num(cost_39715) - num(get(e_39706, NM(94), SITE(49314)))));
(void)f4979(s2_39705, Value((-Jmin(num(cost_39715), num(get(e_39706, NM(94), SITE(49315)))))), TX(3113));
(void)({ const Value t78018 = body0_39714; set(car3_39707, NM(6), t78018, SITE(49316)); t78018; });
(void)({ const Value t78020 = add(({ const Value t78019[] = {s2_39705}; call(G.stamp2_4713, undefined, t78019, uint32_t(1)); }), Value(1.0)); set(car3_39707, NM(924), t78020, SITE(49317)); t78020; });
(void)({ const Value t78023 = glue({({ const Value t78021[] = {get(car3_39707, NM(110), SITE(49318)), ({ const Value t78022[] = {e_39706, car3_39707}; call(G.foreign_4622, undefined, t78022, uint32_t(2)); })}; call(G.The_4621, undefined, t78021, uint32_t(2)); }), TX(3384)}); set(car3_39707, NM(1878), t78023, SITE(49319)); t78023; });
(void)({ const Value t78024 = notes_39709; ({ const Value t78025[] = {glue({TX(3385), ({ const Value t78026[] = {Value(v_39721)}; call(G.money_4599, undefined, t78026, uint32_t(1)); }), TX(3386), ({ const Value t78027[] = {Value(Jmin(num(cost_39715), num(get(e_39706, NM(94), SITE(49320)))))}; call(G.money_4599, undefined, t78027, uint32_t(1)); }), TX(2801)})}; invoke(t78024, NM(2), SITE(49321), t78025, uint32_t(1)); }); });
(void)({ const Value t78028[] = {s2_39705, glue({TX(3359), Value(Jround(kmh_39708)), TX(3387), ({ const Value t78029[] = {Value(v_39721)}; call(G.money_4599, undefined, t78029, uint32_t(1)); }), TX(3388)}), TX(2754)}; call(G.note_4676, undefined, t78028, uint32_t(3)); });
}
}
}
} else {
{
Value bill_39722 = (truthy(c2_39711) ? ({ const Value t78030[] = {({ const Value t78031[] = {get(car3_39707, NM(110), SITE(49322)), Value((num(body0_39714) - num(get(car3_39707, NM(6), SITE(49323)))))}; call(G.bodyBill_4693, undefined, t78031, uint32_t(2)); })}; call(G.round52_4600, undefined, t78030, uint32_t(1)); }) : Value(0.0));
(void)({ const Value t78032 = notes_39709; ({ const Value t78033[] = {(tot_39716 ? (truthy(get(e_39706, NM(847), SITE(49324))) ? TX(3389) : TX(3390)) : glue({(truthy(get(e_39706, NM(847), SITE(49325))) ? TX(3391) : TX(3392)), (truthy(bill_39722) ? glue({TX(3393), ({ const Value t78034[] = {bill_39722}; call(G.money_4599, undefined, t78034, uint32_t(1)); }), TX(2801)}) : TX(2))}))}; invoke(t78032, NM(2), SITE(49326), t78033, uint32_t(1)); }); });
(void)({ const Value t78035[] = {s2_39705, (tot_39716 ? glue({TX(3379), ({ const Value t78036[] = {get(car3_39707, NM(110), SITE(49327)), ({ const Value t78037[] = {e_39706, car3_39707}; call(G.foreign_4622, undefined, t78037, uint32_t(2)); })}; call(G.the_4620, undefined, t78036, uint32_t(2)); }), TX(2706), Value(Jround(kmh_39708)), TX(3372), (truthy(get(e_39706, NM(847), SITE(49328))) ? TX(3394) : TX(3395))}) : glue({TX(3359), Value(Jround(kmh_39708)), TX(3396), ({ const Value t78038[] = {get(car3_39707, NM(110), SITE(49329)), ({ const Value t78039[] = {e_39706, car3_39707}; call(G.foreign_4622, undefined, t78039, uint32_t(2)); })}; call(G.the_4620, undefined, t78038, uint32_t(2)); }), TX(2762), (truthy(get(e_39706, NM(847), SITE(49330))) ? TX(3397) : TX(3398))})), TX(2754)}; call(G.note_4676, undefined, t78035, uint32_t(3)); });
if (tot_39716) {
{
Value v_39723 = (truthy(get(car3_39707, NM(2086), SITE(49333))) ? Value(0.0) : ({ const Value t78040[] = {Value((num(get(({ Value t78041 = G.CARS4_4610; element(t78041, get(car3_39707, NM(110), SITE(49331))); }), NM(2011), SITE(49332))) * 0.12))}; call(G.round52_4600, undefined, t78040, uint32_t(1)); }));
(void)f4979(s2_39705, v_39723, TX(3247));
(void)({ const Value t78044 = ({ const Value t78042 = get(s2_39705, NM(1391), SITE(49334)); ({ const Value t78043[] = {Value(function(w5129, "", 1, {car3_39707}, 2))}; invoke(t78042, NM(52), SITE(49335), t78043, uint32_t(1)); }); }); set(s2_39705, NM(1391), t78044, SITE(49336)); t78044; });
(void)({ const bool t78046 = ({ const bool t78045 = true; set(e_39706, NM(1439), Value(t78045), SITE(49337)); t78045; }); set(e_39706, NM(928), Value(t78046), SITE(49338)); t78046; });
(void)({ const Value t78047 = notes_39709; ({ const Value t78048[] = {(truthy(get(car3_39707, NM(2086), SITE(49340))) ? (equal(get(car3_39707, NM(2086), SITE(49339)), TX(2453)) ? TX(3399) : TX(3400)) : glue({TX(3401), ({ const Value t78049[] = {v_39723}; call(G.money_4599, undefined, t78049, uint32_t(1)); }), TX(2801)}))}; invoke(t78047, NM(2), SITE(49341), t78048, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// south 155387
Value w5163(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39838 = c.fn->held_()[0];   
Value c2_39846 = element(({ const Value t78693 = get(s2_39838, NM(1391), SITE(50020)); ({ const Value t78694[] = {Value(function(w5164, "", 1, {s2_39838}, 2))}; invoke(t78693, NM(52), SITE(50021), t78694, uint32_t(1)); }); }), 0.0);
(void)({ const Value t78695[] = {c2_39846, TX(3613)}; call(G.need2_4786, undefined, t78695, uint32_t(2)); });
(void)({ const Value t78696[] = {s2_39838, Value(G.SOUTH3_4661)}; call(G.cash_4789, undefined, t78696, uint32_t(2)); });
(void)f4979(s2_39838, Value((-G.SOUTH3_4661)), TX(40));
(void)({ const Value t78697[] = {s2_39838, Value(12.0)}; call(G.known2_4680, undefined, t78697, uint32_t(2)); });
Value q2_39847 = ({ const Value t78698[] = {s2_39838}; call(G.southern_4837, undefined, t78698, uint32_t(1)); });
double n3_39848 = 0.0; Value v_39849 = Value(0.0);
{ double k2_39851 = 0.0;
for (; (k2_39851 < 3.0); (k2_39851 = (k2_39851 + 1.0))) {
if (truthy(({ const Value t78700[] = {s2_39838, get(q2_39847, NM(221), SITE(50022))}; call(G.hit_4606, undefined, t78700, uint32_t(2)); }))) {
{
(n3_39848 = (n3_39848 + 1.0));
(void)(v_39849 = ({ Value t78704 = v_39849; add(t78704, ({ const Value t78701[] = {Value(({ Value t78703 = get(q2_39847, NM(863), SITE(50023)); (num(t78703) * num(({ const Value t78702[] = {s2_39838, Value(0.75), Value(1.25)}; call(G.between5_4605, undefined, t78702, uint32_t(3)); }))); }))}; call(G.round52_4600, undefined, t78701, uint32_t(1)); })); }));
}
}
} }
if (truthy(v_39849)) {
{
(void)f4980(s2_39838, v_39849, TX(3021), Value(false));
(void)({ const Value t78705[] = {s2_39838, glue({({ const Value t78706[] = {({ Value t78707 = listed({TX(2), TX(2397), TX(3614), TX(3615)}); element(t78707, n3_39848); })}; call(G.cap3_4673, undefined, t78706, uint32_t(1)); }), TX(3616), ((n3_39848 > 1.0) ? TX(494) : TX(2)), TX(3617), ({ const Value t78708[] = {v_39849}; call(G.money_4599, undefined, t78708, uint32_t(1)); }), TX(3618)}), TX(2786)}; call(G.note_4676, undefined, t78705, uint32_t(3)); });
}
}
for (Walk t78709(get(c2_39846, NM(1911), SITE(50024))); t78709.next();) { Value x_39852 = t78709.now();
(void)({ const bool t78710 = true; set(x_39852, NM(1895), Value(t78710), SITE(50025)); t78710; });
}
(void)({ const Value t78711[] = {s2_39838, TX(3619)}; call(G.note_4676, undefined, t78711, uint32_t(2)); });
return undefined;
}
// under12 156202
Value f5224(Value p2_39979, double x02_39973, double W8_39971, double g_39982, Value A3_39969, double S37_39970) { 
return ({ const Value t79287 = p2_39979; ({ const Value t79288[] = {Value((x02_39973 + (W8_39971 / 2.0))), Value(g_39982), Value(((num(lengthOf(A3_39969, SITE(50504))) * S37_39970) * 0.52)), Value(0.008), TX(3768), Value(0.0)}; invoke(t79287, NM(216), SITE(50505), t79288, uint32_t(6)); }); });
}
// function 156561
Value w5257(const Call& c) { (void)c;   const Value u_40173 = c.fn->held_()[0]; const Value v_40174 = c.fn->held_()[1]; const Value n3_40176 = c.fn->held_()[2]; const Value s2_40123 = c.fn->held_()[3];  Value p3_40177 = c[0]; 
(void)({ const Value t79591 = p3_40177; ({ const Value t79592[] = {Value(0.0), Value(0.0), u_40173, v_40174, TX(3830)}; invoke(t79591, NM(126), SITE(50679), t79592, uint32_t(5)); }); });
(void)({ const Value t79593 = p3_40177; ({ const Value t79594[] = {Value(0.01), Value(0.014), Value((num(u_40173) - 0.02)), Value((num(v_40174) - 0.024)), element(listed({TX(3831), TX(3832), TX(3705)}), n3_40176), Value(0.0)}; invoke(t79593, NM(126), SITE(50680), t79594, uint32_t(6)); }); });
(void)({ const Value t79595 = p3_40177; ({ const Value t79596[] = {((equal(n3_40176, Value(0.0)) && !looseEqual(get(s2_40123, NM(2174), SITE(50682)), null)) ? get(s2_40123, NM(2174), SITE(50681)) : element(listed({Value(22.0), Value(30.0), Value(19.0)}), n3_40176)), Value(0.05), Value(0.03), Value((truthy(n3_40176) ? 0.024 : 0.032)), made(SHAPE(829), {Value(1.0), Value(0.0)})}; invoke(t79595, NM(930), SITE(50683), t79596, uint32_t(5)); }); });
if ((!truthy(n3_40176) && !looseEqual(get(s2_40123, NM(2174), SITE(50684)), null))) {
{
(void)({ const Value t79597 = p3_40177; ({ const Value t79598[] = {listed({listed({Value(0.035), Value(0.02)}), listed({Value(0.035), Value(0.075)})}), TX(3833), Value(0.016)}; invoke(t79597, NM(183), SITE(50685), t79598, uint32_t(3)); }); });
(void)({ const Value t79599 = p3_40177; ({ const Value t79600[] = {Value(0.035), Value(0.088), Value(0.011), TX(3834), Value(0.0)}; invoke(t79599, NM(112), SITE(50686), t79600, uint32_t(5)); }); });
}
}
return undefined;
}
// function 156613
Value w5278(const Call& c) { (void)c;   const Value s2_40123 = c.fn->held_()[0];  Value p2_40199 = c[0]; 
return ({ const Value t79659 = p2_40199; ({ const Value t79660[] = {Value(0.04), Value(0.0), Value(function(w5279, "", 1, {s2_40123}, 2))}; invoke(t79659, NM(431), SITE(50714), t79660, uint32_t(3)); }); });
}
// function 157498
Value w5333(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_40415 = c.fn->held_()[0];  Value p2_40424 = c[0]; 
return ({ const Value t80121[] = {p2_40424, made(SHAPE(850), {get(G16_40415, NM(116), SITE(51037)), Value(1.0)})}; call(G.gearbox_1514, undefined, t80121, uint32_t(2)); });
}
// function 157876
Value w5370(const Call& c) { (void)c;     Value p2_40577 = c[0]; 
(void)({ const Value t80430 = p2_40577; ({ const Value t80431[] = {TX(3986), TX(3870), TX(3987), Value(0.006)}; invoke(t80430, NM(217), SITE(51200), t80431, uint32_t(4)); }); });
return undefined;
}
// function 157987
Value w5388(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40621 = c[0]; 
(void)({ const Value t80594 = p2_40621; ({ const Value t80595[] = {Value((-0.065)), Value(0.74), Value(0.13), Value((G.HIGH6_4949 - 0.74)), ({ const Value t80596 = p2_40621; ({ const Value t80597[] = {Value((-0.065)), Value(0.0), Value(0.065), Value(0.0), listed({Value(0.0), TX(4046)}), listed({Value(0.35), TX(4047)}), listed({Value(1.0), TX(4048)})}; invoke(t80596, NM(236), SITE(51279), t80597, uint32_t(7)); }); }), Value(0.0)}; invoke(t80594, NM(126), SITE(51280), t80595, uint32_t(6)); }); });
for (Walk t80598(listed({Value(1.5), Value(2.4)})); t80598.next();) { Value y_40622 = t80598.now();
(void)({ const Value t80599 = p2_40621; ({ const Value t80600[] = {Value((-0.075)), y_40622, Value(0.15), Value(0.04), TX(4049)}; invoke(t80599, NM(126), SITE(51281), t80600, uint32_t(5)); }); });
}
(void)({ const Value t80601 = p2_40621; ({ const Value t80602[] = {Value((-0.3)), Value((-0.012)), Value(0.6), Value(0.02), TX(1636)}; invoke(t80601, NM(126), SITE(51282), t80602, uint32_t(5)); }); });
return undefined;
}
// function 159628
Value w5512(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41038 = c[0]; 
(void)({ const Value t81909 = p2_41038; ({ const Value t81910[] = {TX(4274), TX(4263)}; invoke(t81909, NM(217), SITE(51967), t81910, uint32_t(2)); }); });
(void)({ const Value t81911 = p2_41038; ({ const Value t81912[] = {listed({listed({Value(0.15), Value(0.02)}), listed({Value(0.15), Value(0.0)})}), G.INK12_5033, Value(0.005)}; invoke(t81911, NM(183), SITE(51968), t81912, uint32_t(3)); }); });
(void)({ const Value t81913 = p2_41038; ({ const Value t81914[] = {TX(4275), Value(0.15), Value(0.003), Value(0.017), TX(4245)}; invoke(t81913, NM(122), SITE(51969), t81914, uint32_t(5)); }); });
return undefined;
}
// function 159680
Value w5525(const Call& c) { (void)c;     Value p2_41057 = c[0]; 
(void)({ const Value t81989 = p2_41057; ({ const Value t81990[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.25), TX(4287), Value(1.0), Value(0.006)}; invoke(t81989, NM(126), SITE(52003), t81990, uint32_t(7)); }); });
(void)({ const Value t81991 = p2_41057; ({ const Value t81992[] = {Value(0.1), Value(0.14), Value(0.065), TX(4288), Value(0.0)}; invoke(t81991, NM(112), SITE(52004), t81992, uint32_t(5)); }); });
(void)({ const Value t81993 = p2_41057; ({ const Value t81994[] = {TX(4289), Value(0.1), Value(0.125), Value(0.042), TX(3909)}; invoke(t81993, NM(122), SITE(52005), t81994, uint32_t(5)); }); });
(void)({ const Value t81995 = p2_41057; ({ const Value t81996[] = {TX(4290), Value(0.1), Value(0.02), Value(0.032), TX(4177)}; invoke(t81995, NM(122), SITE(52006), t81996, uint32_t(5)); }); });
return undefined;
}
// hot3 160992
double f5636(Value t_41393, double dies_41388) { Globals& G = *now_; 
return ({ double t82778 = (0.9 * num(({ const Value t82776[] = {t_41393, Value(2.6), Value(dies_41388)}; call(G.S19_5083, undefined, t82776, uint32_t(3)); }))); (t82778 * (1.0 - (0.75 * num(({ const Value t82777[] = {t_41393, Value(dies_41388), Value((dies_41388 + 5.0))}; call(G.S19_5083, undefined, t82777, uint32_t(3)); }))))); });
}
// function 161080
Value w5672(const Call& c) { (void)c;   const Value P14_41488 = c.fn->held_()[0];  Value m3_41505 = c[0]; 
return ({ const Value t82964 = ({ const Value t82962 = m3_41505; !truthy(t82962) ? t82962 : Value(({ Value t82961 = get(m3_41505, NM(7), SITE(52598)); less(t82961, Value((num(get(P14_41488, NM(12), SITE(52599))) - 0.5)), 1); })); }); !truthy(t82964) ? t82964 : Value(({ Value t82963 = get(m3_41505, NM(7), SITE(52600)); less(t82963, add(get(P14_41488, NM(300), SITE(52601)), Value(0.4)), 0); })); });
}
// x 161099
double f5679(Value t_41525, double hit2_41521) { 
return (less(t_41525, Value(hit2_41521), 0) ? ((-9.5) * Jpow((1.0 - (num(t_41525) / hit2_41521)), 1.5)) : 0.0);
}
// filmOf 161253
Value f5730(Value a2_41654, Value s2_41655, Value n3_41656, Value coat3_41657) { Globals& G = *now_; 
Value d0_41658 = ({ Value t83248; t83248 = ({ const Value t83249 = get(s2_41655, NM(1925), SITE(52787)); if (t83249.none()) goto L83247; get(t83249, NM(1928), SITE(52788)); }); L83247: t83248; }); Value d1_41659 = ({ Value t83251; t83251 = ({ const Value t83252 = get(n3_41656, NM(1925), SITE(52789)); if (t83252.none()) goto L83250; get(t83252, NM(1928), SITE(52790)); }); L83250: t83251; }); Value k_41660 = ({ const Value t83259 = ({ Value t83254; t83254 = ({ const Value t83255 = d1_41659; if (t83255.none()) goto L83253; get(t83255, NM(135), SITE(52791)); }); L83253: t83254; }); truthy(t83259) ? t83259 : ({ Value t83257; t83257 = ({ const Value t83258 = d0_41658; if (t83258.none()) goto L83256; get(t83258, NM(135), SITE(52792)); }); L83256: t83257; }); }); Value c2_41661 = ({ const Value t83264 = ({ const Value t83260 = get(n3_41656, NM(1391), SITE(52793)); ({ const Value t83261[] = {Value(function(w5731, "", 1, {d1_41659, d0_41658}, 2))}; invoke(t83260, NM(355), SITE(52794), t83261, uint32_t(1)); }); }); truthy(t83264) ? t83264 : ({ const Value t83262 = get(s2_41655, NM(1391), SITE(52795)); ({ const Value t83263[] = {Value(function(w5732, "", 1, {d1_41659, d0_41658}, 2))}; invoke(t83262, NM(355), SITE(52796), t83263, uint32_t(1)); }); }); }); Value was_41662 = ({ const Value t83265 = get(s2_41655, NM(1391), SITE(52797)); ({ const Value t83266[] = {Value(function(w5733, "", 1, {c2_41661}, 2))}; invoke(t83265, NM(355), SITE(52798), t83266, uint32_t(1)); }); }); Value base10_41663 = ({ const Value t83269 = c2_41661; !truthy(t83269) ? t83269 : made(SHAPE(937), {k_41660, get(c2_41661, NM(110), SITE(52799)), ({ const Value t83267[] = {c2_41661}; call(coat3_41657, undefined, t83267, uint32_t(1)); }), get(n3_41656, NM(1900), SITE(52800)), ({ double t83268 = ((num(get(n3_41656, NM(395), SITE(52801))) - 1.0) * 20.0); add(Value(t83268), get(n3_41656, NM(1900), SITE(52802))); })}); });
if (!truthy(k_41660)) {
return null;
}
if ((equal(({ Value t83271; t83271 = ({ const Value t83272 = get(n3_41656, NM(769), SITE(52803)); if (t83272.none()) goto L83270; get(t83272, NM(135), SITE(52804)); }); L83270: t83271; }), TX(2767)) && !equal(({ Value t83274; t83274 = ({ const Value t83275 = get(s2_41655, NM(769), SITE(52805)); if (t83275.none()) goto L83273; get(t83275, NM(135), SITE(52806)); }); L83273: t83274; }), TX(2767)))) {
return made(SHAPE(938), {TX(3934), base10_41663});
}
if ((equal(({ Value t83277; t83277 = ({ const Value t83278 = get(s2_41655, NM(769), SITE(52807)); if (t83278.none()) goto L83276; get(t83278, NM(135), SITE(52808)); }); L83276: t83277; }), TX(2767)) && equal(({ Value t83280; t83280 = ({ const Value t83281 = d1_41659; if (t83281.none()) goto L83279; get(t83281, NM(1492), SITE(52809)); }); L83279: t83280; }), TX(2783)))) {
return (truthy(({ const Value t83282[] = {made(SHAPE(149), {k_41660})}; call(G.kin2_5087, undefined, t83282, uint32_t(1)); })) ? made(SHAPE(938), {TX(2783), base10_41663}) : null);
}
if ((equal(({ Value t83284; t83284 = ({ const Value t83285 = get(n3_41656, NM(769), SITE(52810)); if (t83285.none()) goto L83283; get(t83285, NM(135), SITE(52811)); }); L83283: t83284; }), TX(2769)) && !equal(({ Value t83287; t83287 = ({ const Value t83288 = get(s2_41655, NM(769), SITE(52812)); if (t83288.none()) goto L83286; get(t83288, NM(135), SITE(52813)); }); L83286: t83287; }), TX(2769)))) {
return made(SHAPE(938), {TX(4456), base10_41663});
}
if (truthy(({ const Value t83297 = ({ const Value t83296 = ({ const Value t83295 = ({ Value t83290; t83290 = ({ const Value t83291 = c2_41661; if (t83291.none()) goto L83289; get(t83291, NM(1928), SITE(52814)); }); L83289: t83290; }); !truthy(t83295) ? t83295 : ({ Value t83293; t83293 = ({ const Value t83294 = was_41662; if (t83294.none()) goto L83292; get(t83294, NM(1928), SITE(52815)); }); L83292: t83293; }); }); !truthy(t83296) ? t83296 : get(was_41662, NM(924), SITE(52816)); }); !truthy(t83297) ? t83297 : Value(!truthy(get(c2_41661, NM(924), SITE(52817)))); }))) {
return made(SHAPE(938), {TX(4457), base10_41663});
}
if ((equal(({ Value t83299; t83299 = ({ const Value t83300 = d0_41658; if (t83300.none()) goto L83298; get(t83300, NM(1492), SITE(52818)); }); L83298: t83299; }), TX(662)) && equal(({ Value t83302; t83302 = ({ const Value t83303 = d1_41659; if (t83303.none()) goto L83301; get(t83303, NM(1492), SITE(52819)); }); L83301: t83302; }), TX(2753)))) {
return made(SHAPE(938), {TX(2753), ({ Obj* t83304 = object(2); copyInto(t83304, base10_41663); t83304->put(NM(2010), (equal(a2_41654, TX(4458)) ? TX(2787) : (equal(a2_41654, TX(2733)) ? TX(2733) : (truthy(({ const Value t83305 = listed({TX(2904), TX(178)}); ({ const Value t83306[] = {a2_41654}; invoke(t83305, NM(277), SITE(52820), t83306, uint32_t(1)); }); })) ? TX(2904) : (equal(a2_41654, TX(3025)) ? TX(38) : TX(2787)))))); Value{t83304}; })});
}
if ((equal(({ Value t83308; t83308 = ({ const Value t83309 = get(n3_41656, NM(769), SITE(52821)); if (t83309.none()) goto L83307; get(t83309, NM(135), SITE(52822)); }); L83307: t83308; }), TX(2782)) && !equal(({ Value t83311; t83311 = ({ const Value t83312 = get(s2_41655, NM(769), SITE(52823)); if (t83312.none()) goto L83310; get(t83312, NM(135), SITE(52824)); }); L83310: t83311; }), TX(2782)))) {
return made(SHAPE(938), {TX(4459), base10_41663});
}
if (truthy(({ const Value t83314 = ({ const Value t83313 = d0_41658; !truthy(t83313) ? t83313 : Value(!truthy(d1_41659)); }); !truthy(t83314) ? t83314 : Value(equal(get(d0_41658, NM(1492), SITE(52825)), TX(2753))); }))) {
return made(SHAPE(938), {TX(4460), base10_41663});
}
return null;
}
// function 161449
Value w5757(const Call& c) { (void)c;   const Value wx_41795 = c.fn->held_()[0]; const Value h4_41792 = c.fn->held_()[1]; const Value y_41800 = c.fn->held_()[2]; const Value k_41799 = c.fn->held_()[3]; const double l_41802 = num(c.fn->held_()[4]); const double W8_41804 = num(c.fn->held_()[5]); const double r_41803 = num(c.fn->held_()[6]); const Value t_41797 = c.fn->held_()[7];  Value p2_41814 = c[0]; 
(void)({ const Value t83553 = p2_41814; ({ const Value t83554[] = {wx_41795, Value(1.12), Value(0.8), Value(0.82), null, Value(1.0), Value(0.0), Value(0.012)}; invoke(t83553, NM(126), SITE(53004), t83554, uint32_t(8)); }); });
double deep4_41815 = (((num(h4_41792) - num(y_41800)) / num(k_41799)) + 0.1);
(void)({ const Value t83555 = p2_41814; ({ const Value t83556[] = {Value(l_41802), Value((-deep4_41815)), Value(W8_41804), Value(deep4_41815), TX(4493), Value(0.0)}; invoke(t83555, NM(126), SITE(53005), t83556, uint32_t(6)); }); });
(void)({ const Value t83557 = p2_41814; ({ const Value t83558[] = {Value(l_41802), Value((-0.42)), Value(W8_41804), Value(0.13), ({ const Value t83559 = p2_41814; ({ const Value t83560[] = {Value(0.0), Value((-0.42)), Value(0.0), Value((-0.29)), listed({Value(0.0), TX(3828)}), listed({Value(1.0), TX(4494)})}; invoke(t83559, NM(236), SITE(53006), t83560, uint32_t(6)); }); }), Value(1.0)}; invoke(t83557, NM(126), SITE(53007), t83558, uint32_t(6)); }); });
{ double a2_41817 = (std::floor((l_41802 / 0.09)) * 0.09);
for (; (a2_41817 < r_41803); (void)(a2_41817 = (a2_41817 + 0.09))) {
(void)({ const Value t83562 = p2_41814; ({ const Value t83563[] = {listed({listed({Value(a2_41817), Value((-0.41))}), listed({Value((a2_41817 + 0.045)), Value((-0.3))})}), TX(4495), Value(0.008)}; invoke(t83562, NM(183), SITE(53008), t83563, uint32_t(3)); }); });
} }
(void)({ const Value t83564 = p2_41814; ({ const Value t83565[] = {Value(l_41802), Value((-0.1)), Value(W8_41804), Value(0.1), TX(1636), Value(1.0)}; invoke(t83564, NM(126), SITE(53009), t83565, uint32_t(6)); }); });
{ double a2_41818 = (std::floor((l_41802 / 0.075)) * 0.075);
for (; (a2_41818 < r_41803); (void)(a2_41818 = (a2_41818 + 0.075))) {
(void)({ const Value t83567 = p2_41814; ({ const Value t83568[] = {Value((a2_41818 + 0.012)), Value((-0.085)), Value(0.048), Value(0.07), TX(4493), Value(0.0)}; invoke(t83567, NM(126), SITE(53010), t83568, uint32_t(6)); }); });
} }
(void)({ const Value t83569 = p2_41814; ({ const Value t83570[] = {listed({listed({Value(l_41802), Value(0.0)}), listed({Value(r_41803), Value(0.0)})}), TX(1661), Value(0.014)}; invoke(t83569, NM(183), SITE(53011), t83570, uint32_t(3)); }); });
{ double a2_41819 = ((std::floor((l_41802 / 1.5)) * 1.5) + 0.4);
for (; (a2_41819 < r_41803); (void)(a2_41819 = (a2_41819 + 1.5))) {
(void)({ const Value t83572 = p2_41814; ({ const Value t83573[] = {Value(a2_41819), Value((-0.29)), Value(0.07), Value(0.19), TX(22), Value(1.0)}; invoke(t83572, NM(126), SITE(53012), t83573, uint32_t(6)); }); });
} }
double f3_41816 = Jmod((num(t_41797) * 0.9), 1.0);
{ double a2_41820 = (std::floor((l_41802 / 0.8)) * 0.8); double n3_41821 = 0.0;
for (; (a2_41820 < r_41803); (void)(a2_41820 = (a2_41820 + 0.8)), (n3_41821 = (n3_41821 + 1.0))) {
{
double u_41822 = Jmod((f3_41816 + (n3_41821 * 0.37)), 1.0);
(void)({ const Value t83575 = p2_41814; ({ const Value t83576[] = {listed({listed({Value((a2_41820 + 0.3)), Value(((-0.14) - (u_41822 * 0.1)))}), listed({Value((a2_41820 + 0.3)), Value(((-0.2) - (u_41822 * 0.1)))})}), glue({TX(4496), Value((0.28 * std::sin((u_41822 * M_PI)))), TX(21)}), Value(0.01)}; invoke(t83575, NM(183), SITE(53013), t83576, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 161596
Value w5790(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41939 = c.fn->held_()[0];  Value p2_41945 = c[0]; 
return ({ const Value t83795[] = {p2_41945, made(SHAPE(858), {Value(less(t_41939, Value(1.4), 1))})}; call(G.pan_1550, undefined, t83795, uint32_t(2)); });
}
// function 164362
Value w5904(const Call& c) { (void)c;   const Value g_42444 = c.fn->held_()[0]; const Value G16_42425 = c.fn->held_()[1]; const Value d_42423 = c.fn->held_()[2]; const Value t_42438 = c.fn->held_()[3];  Value p_42446 = c[0]; 
return ({ const Value t84665 = p_42446; ({ const Value t84666[] = {g_42444, Value(0.0), Value(function(w5905, "", 1, {G16_42425, d_42423, t_42438}, 2))}; invoke(t84665, NM(431), SITE(53711), t84666, uint32_t(3)); }); });
}
// at 164503
Value w5950(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_42597 = c.fn->held_()[0]; const double B12_42600 = num(c.fn->held_()[1]); const double A3_42599 = num(c.fn->held_()[2]); const Value d_42594 = c.fn->held_()[3]; const Value P14_42595 = c.fn->held_()[4];  Value t_42603 = c[0]; 
Value o_42604 = made(SHAPE(1026), {TX(4424), add(a2_42597, Value(0.95)), Value((-1.0)), (less(t_42603, Value(B12_42600), 0) ? TX(920) : TX(919)), TX(4315), TX(4603), t_42603}); Value y_42605 = ({ Obj* t84899 = object(6); t84899->put(NM(909), TX(2880)); t84899->put(NM(7), a2_42597); t84899->put(NM(114), Value(1.0)); t84899->put(NM(113), (less(t_42603, Value(A3_42599), 0) ? TX(762) : (less(t_42603, Value((B12_42600 + 1.4)), 0) ? TX(61) : TX(674)))); t84899->put(NM(122), t_42603); copyInto(t84899, (less(t_42603, Value((B12_42600 + 1.4)), 1) ? made(SHAPE(104), {TX(623)}) : Value(0.0))); Value{t84899}; });
(void)({ const Value t84900 = ((less(t_42603, Value(B12_42600), 1) && less(t_42603, Value((B12_42600 + 1.4)), 0)) ? made(SHAPE(907), {Value((0.16 * Jmax(0.0, std::sin(((num(t_42603) - B12_42600) * 6.0)))))}) : ({ 0.0; undefined; })); set(y_42605, NM(633), t84900, SITE(53887)); t84900; });
if (!truthy(get(y_42605, NM(633), SITE(53888)))) {
(void)eraseName(y_42605, NM(633));
}
if ((less(t_42603, Value(B12_42600), 1) && less(t_42603, Value((B12_42600 + 1.4)), 0))) {
(void)({ const Value t84901 = made(SHAPE(907), {Value((0.16 * Jmax(0.0, std::sin((((num(t_42603) - B12_42600) * 6.0) - 2.0)))))}); set(o_42604, NM(633), t84901, SITE(53889)); t84901; });
}
return ({ Obj* t84902 = object(4); t84902->put(NM(930), Value(object())); copyInto(t84902, (truthy(({ const Value t84903[] = {t_42603, Value(A3_42599), Value(B12_42600)}; call(G.on11_5254, undefined, t84903, uint32_t(3)); })) ? made(SHAPE(1027), {Value(1.0), Value(array())}) : made(SHAPE(1028), {listed({o_42604, y_42605})}))); t84902->put(NM(179), made(SHAPE(1019), {({ const Value t84904[] = {get(d_42594, NM(2051), SITE(53890))}; call(G.sec6_5261, undefined, t84904, uint32_t(1)); }), Value(0.0)})); t84902->put(NM(359), (truthy(({ const Value t84905[] = {t_42603, Value(A3_42599), Value(B12_42600)}; call(G.on11_5254, undefined, t84905, uint32_t(3)); })) ? listed({Value(function(w5951, "", 1, {P14_42595, d_42594, t_42603, Value(A3_42599)}, 2))}) : (less(t_42603, Value(B12_42600), 1) ? listed({Value(function(w5952, "", 1, {t_42603, Value(B12_42600), a2_42597}, 2))}) : Value(array())))); Value{t84902}; });
}
// function 168976
Value w5995(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_42801 = c.fn->held_()[0]; const Value k_42807 = c.fn->held_()[1]; const Value o_42806 = c.fn->held_()[2]; const double w_42809 = num(c.fn->held_()[3]); const Value p_42800 = c.fn->held_()[4];  Value p2_42819 = c[0]; 
if (equal(kind3_42801, TX(470))) {
{
(void)f5992(listed({listed({Value(0.075), Value((-0.012))}), listed({Value(0.112), Value((-0.03))}), listed({Value(0.085), Value((-0.045))})}), MISSING, w_42809, p_42800, k_42807);
(void)f5992(listed({listed({Value(0.078), Value(0.004)}), listed({Value(0.118), Value((-0.014))}), listed({Value(0.09), Value((-0.032))})}), MISSING, w_42809, p_42800, k_42807);
(void)({ const Value t85402[] = {p2_42819, k_42807}; call(G.palm4_5459, undefined, t85402, uint32_t(2)); });
(void)f5992(listed({listed({Value(0.07), Value(0.026)}), listed({Value(0.125), Value(0.031)}), listed({Value(0.182), Value(0.024)})}), MISSING, w_42809, p_42800, k_42807);
(void)f5993(Value(0.184), Value(0.028), p_42800);
(void)f5994(0.125, Value(0.031), p_42800);
(void)f5992(listed({listed({Value(0.035), Value(0.035)}), listed({Value(0.08), Value(0.048)}), listed({Value(0.105), Value(0.018)})}), 0.024, w_42809, p_42800, k_42807);
}
} else {
if (equal(kind3_42801, TX(4680))) {
{
(void)({ const Value t85403[] = {p2_42819, k_42807}; call(G.palm4_5459, undefined, t85403, uint32_t(2)); });
for (Walk t85404(listed({listed({Value(0.034), Value(0.118)}), listed({Value(0.012), Value(0.124)}), listed({Value((-0.01)), Value(0.118)}), listed({Value((-0.031)), Value(0.106)})})); t85404.next();) { const Value t85405 = listOf(t85404.now()); Value y_42820 = element(t85405, 0.0); Value l_42821 = element(t85405, 1.0);
{
(void)f5992(listed({listed({Value(0.07), y_42820}), listed({l_42821, add(y_42820, Value(0.002))}), listed({Value((num(l_42821) - 0.02)), Value((num(y_42820) - 0.006))})}), MISSING, w_42809, p_42800, k_42807);
(void)({ double t85406 = (num(l_42821) - 0.022); f5994(t85406, add(y_42820, Value(0.004)), p_42800); });
}
}
(void)f5992(listed({listed({Value(0.03), Value(0.036)}), listed({Value(0.076), Value(0.06)}), listed({Value(0.112), Value(0.05)})}), 0.025, w_42809, p_42800, k_42807);
(void)f5993(Value(0.115), Value(0.053), p_42800);
}
} else {
if (equal(kind3_42801, TX(4712))) {
{
(void)f5992(listed({listed({Value(0.075), Value((-0.012))}), listed({Value(0.115), Value((-0.035))}), listed({Value(0.1), Value((-0.06))})}), MISSING, w_42809, p_42800, k_42807);
(void)f5992(listed({listed({Value(0.076), Value(0.002)}), listed({Value(0.125), Value((-0.018))}), listed({Value(0.12), Value((-0.05))})}), MISSING, w_42809, p_42800, k_42807);
(void)({ const Value t85407[] = {p2_42819, k_42807}; call(G.palm4_5459, undefined, t85407, uint32_t(2)); });
(void)f5992(listed({listed({Value(0.07), Value(0.026)}), listed({Value(0.13), Value(0.034)}), listed({Value(0.168), Value(0.004)})}), MISSING, w_42809, p_42800, k_42807);
(void)f5993(Value(0.169), Value(0.006), p_42800);
(void)f5994(0.13, Value(0.033), p_42800);
(void)f5992(listed({listed({Value(0.036), Value(0.03)}), listed({Value(0.09), Value(0.012)}), listed({Value(0.16), Value((-0.006))})}), 0.025, w_42809, p_42800, k_42807);
(void)f5993(Value(0.16), Value((-0.004)), p_42800);
}
} else {
if (equal(kind3_42801, TX(205))) {
{
(void)({ const Value t85408[] = {p2_42819, k_42807}; call(G.palm4_5459, undefined, t85408, uint32_t(2)); });
for (Walk t85409(listed({listed({Value(0.034), Value(0.165), Value(0.075)}), listed({Value(0.013), Value(0.186), Value(0.03)}), listed({Value((-0.01)), Value(0.18), Value((-0.018))}), listed({Value((-0.03)), Value(0.15), Value((-0.062))})})); t85409.next();) { const Value t85410 = listOf(t85409.now()); Value y_42822 = element(t85410, 0.0); Value u_42823 = element(t85410, 1.0); Value v_42824 = element(t85410, 2.0);
{
(void)f5992(listed({listed({Value(0.07), y_42822}), listed({Value(((num(add(Value(0.07), u_42823)) / 2.0) + 0.01)), Value(((num(add(y_42822, v_42824)) / 2.0) + 0.004))}), listed({u_42823, v_42824})}), MISSING, w_42809, p_42800, k_42807);
(void)f5993(add(u_42823, Value(0.002)), v_42824, p_42800);
}
}
(void)f5992(listed({listed({Value(0.03), Value(0.036)}), listed({Value(0.062), Value(0.078)}), listed({Value(0.092), Value(0.1)})}), 0.025, w_42809, p_42800, k_42807);
}
} else {
{
(void)f5992(listed({listed({Value(0.03), Value(0.032)}), listed({Value(0.07), Value(0.05)}), listed({Value(0.11), Value(0.046)})}), 0.025, w_42809, p_42800, k_42807);
(void)({ const Value t85411[] = {p2_42819, k_42807}; call(G.palm4_5459, undefined, t85411, uint32_t(2)); });
for (Walk t85412(listed({listed({Value((-0.03)), Value(0.148)}), listed({Value((-0.01)), Value(0.176)}), listed({Value(0.012), Value(0.184)}), listed({Value(0.033), Value(0.168)})})); t85412.next();) { const Value t85413 = listOf(t85412.now()); Value y_42825 = element(t85413, 0.0); Value l_42826 = element(t85413, 1.0);
{
(void)f5992(listed({listed({Value(0.07), y_42825}), listed({Value(0.12), Value(((num(y_42825) * 0.9) + 0.002))}), listed({l_42826, Value((num(y_42825) * 0.7))})}), MISSING, w_42809, p_42800, k_42807);
(void)({ Value t85414 = add(l_42826, Value(0.002)); f5993(t85414, Value((num(y_42825) * 0.7)), p_42800); });
(void)f5994(0.118, Value((num(y_42825) * 0.9)), p_42800);
}
}
}
}
}
}
}
if (less(get(o_42806, NM(385), SITE(54310)), Value(0.5), 1)) {
{
for (Walk t85415(listed({listed({Value(0.03), Value(0.01)}), listed({Value(0.055), Value((-0.012))}), listed({Value(0.046), Value(0.024)})})); t85415.next();) { const Value t85416 = listOf(t85415.now()); Value u_42827 = element(t85416, 0.0); Value v_42828 = element(t85416, 1.0);
(void)({ const Value t85417 = p2_42819; ({ const Value t85418[] = {u_42827, v_42828, Value(0.005), Value(0.004), TX(4713), Value(0.0)}; invoke(t85417, NM(216), SITE(54311), t85418, uint32_t(6)); }); });
}
for (Walk t85419(listed({Value((-0.012)), Value(0.008), Value(0.022)})); t85419.next();) { Value v_42829 = t85419.now();
(void)({ const Value t85420 = p2_42819; ({ const Value t85421[] = {listed({listed({Value(0.02), Value((num(v_42829) * 0.7))}), listed({Value(0.066), v_42829})}), TX(4714), Value(0.003)}; invoke(t85420, NM(183), SITE(54312), t85421, uint32_t(3)); }); });
}
}
}
if (truthy(get(o_42806, NM(2293), SITE(54313)))) {
{
(void)({ const Value t85422 = p2_42819; ({ const Value t85423[] = {listed({listed({Value(0.012), Value((-0.046))}), listed({Value((-0.9)), Value((-0.1))}), listed({Value((-0.9)), Value(0.11)}), listed({Value(0.012), Value(0.05)})}), get(o_42806, NM(2293), SITE(54314)), Value(1.0), Value(0.003)}; invoke(t85422, NM(221), SITE(54315), t85423, uint32_t(4)); }); });
(void)({ const Value t85424 = p2_42819; ({ const Value t85425[] = {listed({listed({Value(0.012), Value((-0.046))}), listed({Value((-0.9)), Value((-0.1))}), listed({Value((-0.9)), Value((-0.05))}), listed({Value(0.012), Value((-0.018))})}), TX(4715), Value(0.0)}; invoke(t85424, NM(221), SITE(54316), t85425, uint32_t(3)); }); });
(void)({ const Value t85426 = p2_42819; ({ const Value t85427[] = {Value((-0.028)), Value((-0.048)), Value(0.042), Value(0.1), ({ const Value t85428 = get(o_42806, NM(2297), SITE(54317)); truthy(t85428) ? t85428 : get(o_42806, NM(2293), SITE(54318)); }), Value(1.0), Value(0.008), Value(0.003)}; invoke(t85426, NM(126), SITE(54319), t85427, uint32_t(8)); }); });
for (Walk t85429(listed({listed({Value((-0.1)), Value(0.03)}), listed({Value((-0.17)), Value((-0.01))}), listed({Value((-0.27)), Value(0.035)})})); t85429.next();) { const Value t85430 = listOf(t85429.now()); Value u_42830 = element(t85430, 0.0); Value v_42831 = element(t85430, 1.0);
(void)({ const Value t85431 = p2_42819; ({ const Value t85432[] = {listed({listed({u_42830, v_42831}), listed({Value((num(u_42830) - 0.03)), Value((num(v_42831) - 0.04))})}), TX(4716), Value(0.003)}; invoke(t85431, NM(183), SITE(54320), t85432, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 691
Value w6199(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_43407 = c.fn->held_()[0]; const Value all6_43408 = c.fn->held_()[1];  Value k_43415 = c[0]; 
bool na_43416 = (equal(k_43415, TX(2482)) && equal(get(car3_43407, NM(2020), SITE(57160)), TX(3028))); Value c2_43417 = element(all6_43408, (equal(k_43415, TX(2482)) ? (na_43416 ? TX(1211) : TX(4902)) : k_43415));
if (!truthy(c2_43417)) {
return null;
}
Value o_43418 = ({ Arr* t88047 = array(1); spread(t88047, c2_43417); Value{t88047}; });
(void)({ const Value t88048 = (na_43416 ? TX(5057) : element(G.SIDE_76, k_43415)); put(o_43418, Value(1.0), t88048); t88048; });
return o_43418;
}
// figured 1092
Value w6260(const Call& c) { (void)c;   const Value SANS3_43698 = c.fn->held_()[0]; const Value clk2_43684 = c.fn->held_()[1]; const Value mix40_43685 = c.fn->held_()[2]; const Value U2_43695 = c.fn->held_()[3];  Value p_43735 = c[0]; Value x_43736 = c[1]; Value y_43737 = c[2]; Value r_43738 = c[3]; Value km_43739 = c[4]; const Value t88630 = c[5]; needObject(t88630); Value a0_43740 = get(t88630, NM(2504), SITE(57666)); Value a1_43741 = get(t88630, NM(2505), SITE(57667)); Value t88631 = get(t88630, NM(304), SITE(57668)); if (t88631.undef()) t88631 = Value(20.0); Value every_43742 = t88631; Value t88632 = get(t88630, NM(182), SITE(57669)); if (t88632.undef()) t88632 = Value(9.0); Value h4_43743 = t88632; Value t88633 = get(t88630, NM(239), SITE(57670)); if (t88633.undef()) t88633 = TX(5161); Value ink_43744 = t88633; Value t88634 = get(t88630, NM(121), SITE(57671)); if (t88634.undef()) t88634 = SANS3_43698; Value st4_43745 = t88634; Value t88635 = get(t88630, NM(431), SITE(57672)); if (t88635.undef()) t88635 = Value(0.7); Value q2_43746 = t88635; Value t88636 = get(t88630, NM(171), SITE(57673)); if (t88636.undef()) t88636 = listed({Value(0.15), Value(0.1)}); Value L3_43747 = t88636; Value t88637 = get(t88630, NM(770), SITE(57674)); if (t88637.undef()) t88637 = listed({Value(2.6), Value(1.6)}); Value W8_43748 = t88637; Value t88638 = get(t88630, NM(344), SITE(57675)); if (t88638.undef()) t88638 = Value(999.0); Value thin2_43749 = t88638; Value t88639 = get(t88630, NM(2462), SITE(57676)); if (t88639.undef()) t88639 = Value(0.34); Value fit3_43750 = t88639; Value t88640 = get(t88630, NM(1637), SITE(57677)); if (t88640.undef()) t88640 = Value(0.0); Value skip_43751 = t88640; Value t88641 = get(t88630, NM(88), SITE(57678)); if (t88641.undef()) t88641 = Value(0.0); Value base10_43752 = t88641; 
Value top2_43753 = f6258(km_43739, U2_43695); Value from3_43754 = (f6257(U2_43695) ? Value(0.0) : base10_43752); double n3_43755 = (num(top2_43753) / 10.0); double H6_43756 = Jmax(num(h4_43743), (7.0 / num(get(p_43735, NM(135), SITE(57679)))));

Value l_43761 = f6263(every_43742, thin2_43749, n3_43755, skip_43751, from3_43754);
for (Walk t88642(listed({Value(20.0), Value(40.0), Value(60.0), Value(80.0), Value(100.0)})); t88642.next();) { Value e_43780 = t88642.now();
{
if (truthy(f6264(l_43761, H6_43756, clk2_43684, mix40_43685, a0_43740, a1_43741, n3_43755, x_43736, r_43738, q2_43746, y_43737, st4_43745, fit3_43750))) {
break;
}
if (less(e_43780, every_43742, 3)) {
(void)(l_43761 = f6263(e_43780, Value(999.0), n3_43755, skip_43751, from3_43754));
}
}
}
{ double i_43781 = 0.0;
for (; (i_43781 <= n3_43755); (i_43781 = (i_43781 + 1.0))) {
{
Value a2_43782 = ({ const Value t88644[] = {({ const Value t88645[] = {a0_43740, a1_43741, Value((i_43781 / n3_43755))}; call(mix40_43685, undefined, t88645, uint32_t(3)); })}; call(clk2_43684, undefined, t88644, uint32_t(1)); }); double c2_43783 = std::cos(num(a2_43782)); double s2_43784 = std::sin(num(a2_43782)); double b_43785 = Jmod(i_43781, 2.0);
(void)({ const Value t88646 = p_43735; ({ const Value t88647[] = {ink_43744, element(W8_43748, b_43785), add(x_43736, Value((c2_43783 * num(r_43738)))), add(y_43737, Value((s2_43784 * num(r_43738)))), add(x_43736, Value(({ double t88648 = (c2_43783 * num(r_43738)); (t88648 * (1.0 - num(element(L3_43747, b_43785)))); }))), add(y_43737, Value(({ double t88649 = (s2_43784 * num(r_43738)); (t88649 * (1.0 - num(element(L3_43747, b_43785)))); })))}; invoke(t88646, NM(48), SITE(57680), t88647, uint32_t(6)); }); });
}
} }
for (Walk t88650(l_43761); t88650.next();) { Value i_43786 = t88650.now();
{
const Value t88651 = listOf(f6262(i_43786, clk2_43684, mix40_43685, a0_43740, a1_43741, n3_43755, x_43736, r_43738, q2_43746, y_43737)); Value a2_43787 = element(t88651, 0.0); Value b_43788 = element(t88651, 1.0);
(void)({ const Value t88652 = p_43735; ({ const Value t88653[] = {Value(toStr(Value((num(i_43786) * 10.0)))), a2_43787, b_43788, h4_43743, ink_43744, ({ Obj* t88654 = object(2); copyInto(t88654, st4_43745); t88654->put(NM(2462), Value((num(r_43738) * num(fit3_43750)))); Value{t88654}; })}; invoke(t88652, NM(2507), SITE(57681), t88653, uint32_t(6)); }); });
}
}
return undefined;
}
// live 1992
Value w6329(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_43690 = c.fn->held_()[0]; const Value water5_43689 = c.fn->held_()[1]; const Value clk2_43684 = c.fn->held_()[2]; const Value clamp52_43686 = c.fn->held_()[3]; const Value SANS3_43698 = c.fn->held_()[4]; const Value SOFT8_43702 = c.fn->held_()[5]; const Value TOP13_43706 = c.fn->held_()[6]; const Value bodyOf3_43696 = c.fn->held_()[7]; const Value U2_43695 = c.fn->held_()[8];  Value p_44206 = c[0]; Value S37_44207 = c[1]; Value D9_44208 = c[2]; Value v_44209 = c[3]; 
Value t_44210 = get(v_44209, NM(122), SITE(58410)); Value N8_44211 = TX(5483); Value hub2_44212 = TX(1710);
(void)({ const Value t89912 = listed({({ const Value t89910[] = {t_44210, D9_44208}; call(fuel2_43690, undefined, t89910, uint32_t(2)); }), ({ const Value t89911[] = {t_44210}; call(water5_43689, undefined, t89911, uint32_t(1)); })}); ({ const Value t89913[] = {Value(function(w6330, "", 2, {p_44206, clk2_43684, clamp52_43686, N8_44211, hub2_44212, self}, 2))}; invoke(t89912, NM(21), SITE(58411), t89913, uint32_t(1)); }); });
(void)({ const Value t89919 = listed({listed({TX(5473), ({ const Value t89914 = get(v_44209, NM(101), SITE(58412)); !truthy(t89914) ? t89914 : Value(!truthy(get(t_44210, NM(2321), SITE(58413)))); })}), listed({TX(5473), ({ const Value t89917 = ({ const Value t89915 = get(v_44209, NM(101), SITE(58414)); !truthy(t89915) ? t89915 : get(t_44210, NM(2321), SITE(58415)); }); !truthy(t89917) ? t89917 : Value(less(({ const Value t89916 = get(t_44210, NM(2480), SITE(58416)); truthy(t89916) ? t89916 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5198), ({ const Value t89918 = get(v_44209, NM(101), SITE(58417)); !truthy(t89918) ? t89918 : Value(!!truthy(get(t_44210, NM(2521), SITE(58418)))); })}), listed({TX(5473), Value(!!truthy(get(t_44210, NM(552), SITE(58419))))})}); ({ const Value t89920[] = {Value(function(w6331, "", 2, {p_44206}, 2))}; invoke(t89919, NM(21), SITE(58420), t89920, uint32_t(1)); }); });
(void)f6254(p_44206, get(v_44209, NM(899), SITE(58421)), Value((-26.0)), Value(38.0), 12.0, 3.0, undefined, undefined, SOFT8_43702);
(void)({ const Value t89921 = p_44206; ({ const Value t89922[] = {get(v_44209, NM(35), SITE(58422)), Value(104.0), Value(12.0), Value(12.0), ({ const Value t89923 = v_44209; ({ const Value t89924[] = {TX(5476), TX(5484)}; invoke(t89923, NM(239), SITE(58423), t89924, uint32_t(2)); }); }), ({ Obj* t89925 = object(2); copyInto(t89925, SANS3_43698); t89925->put(NM(2462), Value(14.0)); Value{t89925}; })}; invoke(t89921, NM(2507), SITE(58424), t89922, uint32_t(6)); }); });
for (Walk t89926(listed({listed({Value((-26.0)), Value(0.0), Value(53.0), ({ const Value t89928[] = {Value(((-128.0) + (256.0 * num(f6259(v_44209, f6255(D9_44208, TOP13_43706, bodyOf3_43696), clamp52_43686, U2_43695)))))}; call(clk2_43684, undefined, t89928, uint32_t(1)); })}), listed({Value(104.0), Value((-8.0)), Value(49.0), ({ const Value t89929 = p_44206; ({ const Value t89930[] = {S37_44207, get(v_44209, NM(0), SITE(58425))}; invoke(t89929, NM(1385), SITE(58426), t89930, uint32_t(2)); }); })})})); t89926.next();) { const Value t89927 = listOf(t89926.now()); Value X_44220 = element(t89927, 0.0); Value y_44221 = element(t89927, 1.0); Value L3_44222 = element(t89927, 2.0); Value w_44223 = element(t89927, 3.0);
{
(void)({ const Value t89931 = p_44206; ({ const Value t89932[] = {X_44220, y_44221, w_44223, TX(5207), L3_44222, Value(3.0), N8_44211, Value(0.0)}; invoke(t89931, NM(552), SITE(58427), t89932, uint32_t(8)); }); });
(void)({ const Value t89933 = p_44206; ({ const Value t89934[] = {X_44220, y_44221, Value(9.0), hub2_44212}; invoke(t89933, NM(231), SITE(58428), t89934, uint32_t(4)); }); });
(void)({ const Value t89935 = p_44206; ({ const Value t89936[] = {X_44220, y_44221, Value(9.0), Value(0.9), TX(5485)}; invoke(t89935, NM(47), SITE(58429), t89936, uint32_t(5)); }); });
}
}
return undefined;
}
// oilt 3859
Value w6451(const Call& c) { (void)c;     Value p_45035 = c[0]; Value x_45036 = c[1]; Value y_45037 = c[2]; Value h4_45038 = c[3]; Value c2_45039 = c[4]; Value w_45040 = c[5]; 
double q2_45041 = (num(h4_45038) / 2.0); double X_45042 = (num(x_45036) - (q2_45041 * 0.5));
(void)({ const Value t91854 = p_45035; ({ const Value t91855[] = {c2_45039, w_45040, Value(X_45042), Value((num(y_45037) - q2_45041)), Value(X_45042), add(y_45037, Value((q2_45041 * 0.4)))}; invoke(t91854, NM(48), SITE(59532), t91855, uint32_t(6)); }); });
(void)({ const Value t91856 = p_45035; ({ const Value t91857[] = {c2_45039, w_45040, Value(X_45042), Value((num(y_45037) - (q2_45041 * 0.8))), Value((X_45042 + (q2_45041 * 0.45))), Value((num(y_45037) - (q2_45041 * 0.8)))}; invoke(t91856, NM(48), SITE(59533), t91857, uint32_t(6)); }); });
(void)({ const Value t91858 = p_45035; ({ const Value t91859[] = {c2_45039, w_45040, Value(X_45042), Value((num(y_45037) - (q2_45041 * 0.3))), Value((X_45042 + (q2_45041 * 0.45))), Value((num(y_45037) - (q2_45041 * 0.3)))}; invoke(t91858, NM(48), SITE(59534), t91859, uint32_t(6)); }); });
(void)({ const Value t91860 = p_45035; ({ const Value t91861[] = {Value(X_45042), add(y_45037, Value((q2_45041 * 0.62))), Value((q2_45041 * 0.34)), c2_45039}; invoke(t91860, NM(231), SITE(59535), t91861, uint32_t(4)); }); });
(void)({ const Value t91862 = p_45035; ({ const Value t91863[] = {c2_45039, w_45040, add(x_45036, Value((q2_45041 * 0.62))), Value((num(y_45037) - (q2_45041 * 0.15))), add(x_45036, Value((q2_45041 * 0.24))), add(y_45037, Value((q2_45041 * 0.5))), add(x_45036, Value((q2_45041 * 0.4))), add(y_45037, Value((q2_45041 * 0.9))), add(x_45036, Value((q2_45041 * 0.84))), add(y_45037, Value((q2_45041 * 0.9))), add(x_45036, Value(q2_45041)), add(y_45037, Value((q2_45041 * 0.5))), add(x_45036, Value((q2_45041 * 0.62))), Value((num(y_45037) - (q2_45041 * 0.15)))}; invoke(t91862, NM(48), SITE(59536), t91863, uint32_t(14)); }); });
return undefined;
}
// line 4421
Value w6517(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value c2_45476 = c[0]; Value w_45477 = c[1]; Value q2_45478 = restArgs(c, 2); 
if (truthy(({ const bool t92598 = equal(Value(kindOf(c2_45476)), TX(100)); !t92598 ? Value(t92598) : ({ const Value t92597 = get(self, NM(32), SITE(60041)); truthy(t92597) ? t92597 : Value(less(get(({ const Value t92596[] = {c2_45476}; call(G.hue_109, undefined, t92596, uint32_t(1)); }), NM(183), SITE(60042)), Value(0.3), 1)); }); }))) {
(void)({ Arr* t92599 = array(3); t92599->push(({ const Value t92600 = self; ({ const Value t92601[] = {c2_45476}; invoke(t92600, NM(128), SITE(60043), t92601, uint32_t(1)); }); })); t92599->push(w_45477); spread(t92599, q2_45478); const Value t92599r = call(superGet(HOMECLASS, NM(48), false, self), self, t92599->a, uint32_t(t92599->n)); keep(t92599); t92599r; });
}
return undefined;
}
// weave 4480
Value w6530(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// pos 4749
Value w6560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_45640 = c[0]; Value r_45641 = c[1]; 
return listed({({ const Value t93099 = self; ({ const Value t93100[] = {({ const Value t93101[] = {Value((num(r_45641) / num(get(S37_45640, NM(288), SITE(60358)))))}; call(G.clamp2_96, undefined, t93101, uint32_t(1)); })}; invoke(t93099, NM(83), SITE(60359), t93100, uint32_t(1)); }); }), Value((-52.0)), Value(0.0), Value((-1.0))});
}
// col 6255
Value f6699(double x_46318, Value l_46319, Value p_46309, Value g_46314, Value G16_46313) { 
return ({ const Value t95352 = l_46319; ({ const Value t95353[] = {Value(function(w6700, "", 2, {p_46309, Value(x_46318), g_46314, G16_46313}, 2))}; invoke(t95352, NM(21), SITE(61812), t95353, uint32_t(1)); }); });
}
// css 6888
Value w6755(const Call& c) { (void)c;     Value v_46638 = c[0]; Value t96161 = c[1]; if (t96161.undef()) t96161 = Value(1.0); Value a2_46639 = t96161; 
return glue({TX(85), ({ const Value t96162 = v_46638; ({ const Value t96163[] = {Value(function(w6756, "", 1, {}, 2))}; invoke(t96162, NM(16), SITE(62621), t96163, uint32_t(1)); }); }), TX(1), a2_46639, TX(21)});
}
// on 7057
Value w6786(const Call& c) { Globals& G = *now_; (void)c;     Value p_46746 = c[0]; Value v_46747 = c[1]; Value t_46748 = c[2]; 
Value f3_46749 = ({ const Value t96313[] = {Value(((({ Value t96314 = get(v_46747, NM(0), SITE(62734)); (num(t96314) / num(get(v_46747, NM(2006), SITE(62735)))); }) - 0.8) / 0.2))}; call(G.clamp3_148, undefined, t96313, uint32_t(1)); }); Value I2_46750 = TX(5936);
{ double i_46751 = 0.0;
for (; (i_46751 < 10.0); (i_46751 = (i_46751 + 1.0))) {
{
bool on13_46752 = ({ double t96316 = (num(f3_46749) * 10.0); (t96316 > i_46751); }); Value c2_46753 = ((i_46751 < 4.0) ? TX(6355) : ((i_46751 < 8.0) ? TX(6356) : TX(6357)));
if (on13_46752) {
{
(void)({ const double t96317 = 0.25; set(get(p_46746, NM(7), SITE(62736)), NM(45), Value(t96317), SITE(62737)); t96317; });
(void)({ const Value t96318 = p_46746; ({ const Value t96319[] = {Value(((-5.4) + (i_46751 * 1.2))), Value((-5.0)), Value(0.8), c2_46753}; invoke(t96318, NM(231), SITE(62738), t96319, uint32_t(4)); }); });
(void)({ const double t96320 = 1.0; set(get(p_46746, NM(7), SITE(62739)), NM(45), Value(t96320), SITE(62740)); t96320; });
}
}
(void)({ const Value t96321 = p_46746; ({ const Value t96322[] = {Value(((-5.4) + (i_46751 * 1.2))), Value((-5.0)), Value(0.42), (on13_46752 ? c2_46753 : TX(210))}; invoke(t96321, NM(231), SITE(62741), t96322, uint32_t(4)); }); });
}
} }
(void)({ const Value t96323 = p_46746; ({ const Value t96324[] = {get(v_46747, NM(35), SITE(62742)), Value(0.0), Value(0.2), Value(4.6), I2_46750, made(SHAPE(1085), {Value(0.6), Value(0.17), Value(0.5)})}; invoke(t96323, NM(2439), SITE(62743), t96324, uint32_t(6)); }); });
(void)({ const Value t96325 = p_46746; ({ const Value t96326[] = {Value((Jround((num(get(v_46747, NM(0), SITE(62744))) / 100.0)) * 100.0)), Value(3.8), Value((-2.0)), Value(1.15), I2_46750, G.TALL2_162}; invoke(t96325, NM(2439), SITE(62745), t96326, uint32_t(6)); }); });
(void)({ const Value t96327 = p_46746; ({ const Value t96328[] = {get(v_46747, NM(899), SITE(62746)), Value((-4.0)), Value((-2.0)), Value(1.3), I2_46750, G.TALL2_162}; invoke(t96327, NM(2439), SITE(62747), t96328, uint32_t(6)); }); });
(void)({ const Value t96329 = p_46746; ({ const Value t96330[] = {Value(Jround(num(get(v_46747, NM(1471), SITE(62748))))), Value((-4.0)), Value(2.0), Value(1.1), I2_46750, G.TALL2_162}; invoke(t96329, NM(2439), SITE(62749), t96330, uint32_t(6)); }); });
(void)({ const Value t96331 = p_46746; ({ const Value t96332[] = {Value(Jround(num(get(v_46747, NM(2322), SITE(62750))))), Value(4.0), Value(2.0), Value(1.1), I2_46750, G.TALL2_162}; invoke(t96331, NM(2439), SITE(62751), t96332, uint32_t(6)); }); });
(void)({ const Value t96333[] = {p_46746, Value((-5.8)), Value((-3.45)), Value(11.6), Value(0.5), Value(({ Value t96334 = get(v_46747, NM(0), SITE(62752)); (num(t96334) / num(get(v_46747, NM(288), SITE(62753)))); })), I2_46750, TX(6358)}; call(G.bar_174, undefined, t96333, uint32_t(8)); });
return undefined;
}
// of3 7408
Value f6817(Value l2_46869, Value D9_46863) { 
return listed({({ const Value t96546 = global(NM(14), SITE(62932)); ({ Arr* t96547 = array(2); t96547->push(Value(({ Value t96548 = get(D9_46863, NM(7), SITE(62933)); (num(t96548) - num(get(D9_46863, NM(126), SITE(62934)))); }))); spread(t96547, ({ const Value t96549 = l2_46869; ({ const Value t96550[] = {Value(function(w6818, "", 1, {}, 2))}; invoke(t96549, NM(16), SITE(62935), t96550, uint32_t(1)); }); })); const Value t96547r = invoke(t96546, NM(287), SITE(62936), t96547->a, uint32_t(t96547->n)); keep(t96547); t96547r; }); }), ({ const Value t96551 = global(NM(14), SITE(62937)); ({ Arr* t96552 = array(2); t96552->push(({ Value t96553 = get(D9_46863, NM(7), SITE(62938)); add(t96553, get(D9_46863, NM(126), SITE(62939))); })); spread(t96552, ({ const Value t96554 = l2_46869; ({ const Value t96555[] = {Value(function(w6819, "", 1, {}, 2))}; invoke(t96554, NM(16), SITE(62940), t96555, uint32_t(1)); }); })); const Value t96552r = invoke(t96551, NM(288), SITE(62941), t96552->a, uint32_t(t96552->n)); keep(t96552); t96552r; }); })});
}
// units 7505
Value w6837(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (({ Value t96694 = get(self, NM(853), SITE(63101)); equal(t96694, ({ Value t96693 = get(G.U_21, NM(115), SITE(63102)); add(t96693, get(self, NM(193), SITE(63103))); })); })) {
return undefined;
}
(void)({ const Value t96696 = ({ Value t96695 = get(G.U_21, NM(115), SITE(63104)); add(t96695, get(self, NM(193), SITE(63105))); }); set(self, NM(853), t96696, SITE(63106)); t96696; });
bool mi_46940 = less(get(G.U_21, NM(135), SITE(63107)), Value(1.0), 0);
for (Walk t96697(get(self, NM(171), SITE(63108))); t96697.next();) { Value c2_46942 = t96697.now();
if (equal(get(c2_46942, NM(135), SITE(63109)), TX(5104))) {
{
const Value t96698 = listOf(get(c2_46942, NM(2552), SITE(63110))); Value a2_46943 = element(t96698, 0.0); Value b_46944 = element(t96698, 1.0); Value d_46945 = element(t96698, 2.0); Value e_46946 = element(t96698, 3.0);
(void)({ const Value t96699 = global(NM(50), SITE(63111)); ({ const Value t96700[] = {c2_46942, made(SHAPE(1201), {(mi_46940 ? d_46945 : a2_46943), (mi_46940 ? e_46946 : b_46944), Value(0.0), Value(1.0), Value(INFINITY), Value((mi_46940 ? (equal(e_46946, Value(10.0)) ? 2.0 : 4.0) : (equal(b_46944, Value(40.0)) ? 4.0 : (truthy(get(c2_46942, NM(2556), SITE(63112))) ? 2.0 : 4.0))))})}; invoke(t96699, NM(427), SITE(63113), t96700, uint32_t(2)); }); });
}
}
}
Value s2_46941 = ({ const Value t96701 = get(self, NM(171), SITE(63114)); ({ const Value t96702[] = {Value(function(w6838, "", 1, {}, 2))}; invoke(t96701, NM(355), SITE(63115), t96702, uint32_t(1)); }); });
(void)({ const double t96703 = (mi_46940 ? 220.0 : 350.0); set(self, NM(1194), Value(t96703), SITE(63116)); t96703; });
if (truthy(s2_46941)) {
(void)({ const Value t96704 = get(s2_46941, NM(624), SITE(63117)); set(self, NM(1194), t96704, SITE(63118)); t96704; });
}
return undefined;
}
// shine 7643
Value w6850(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_47002 = c[0]; Value glow3_47003 = c[1]; Value D9_47004 = c[2]; 
if (!less(glow3_47003, Value(0.02), 1)) {
return undefined;
}
Value l_47005 = ({ const Value t96871 = ({ const Value t96869 = get(self, NM(171), SITE(63275)); ({ const Value t96870[] = {Value(function(w6851, "", 1, {}, 2))}; invoke(t96869, NM(52), SITE(63276), t96870, uint32_t(1)); }); }); ({ const Value t96872[] = {Value(function(w6852, "", 1, {}, 2))}; invoke(t96871, NM(16), SITE(63277), t96872, uint32_t(1)); }); });
if (truthy(({ const Value t96873 = D9_47004; !truthy(t96873) ? t96873 : Value(!truthy(get(D9_47004, NM(539), SITE(63278)))); }))) {
(void)({ const Value t96874 = l_47005; ({ const Value t96875[] = {listed({get(D9_47004, NM(7), SITE(63279)), Value((-num(get(D9_47004, NM(8), SITE(63280))))), get(D9_47004, NM(126), SITE(63281)), ({ const Value t96884 = ({ const Value t96883 = ({ Value t96877; t96877 = ({ const Value t96878 = element(get(self, NM(171), SITE(63282)), 0.0); if (t96878.none()) goto L96876; get(t96878, NM(115), SITE(63283)); }); L96876: t96877; }); truthy(t96883) ? t96883 : ({ Value t96880; t96880 = ({ const Value t96882 = ({ const Value t96881 = element(get(self, NM(171), SITE(63284)), 0.0); if (t96881.none()) goto L96879; get(t96881, NM(2557), SITE(63285)); }); if (t96882.none()) goto L96879; element(t96882, 0.0); }); L96879: t96880; }); }); truthy(t96884) ? t96884 : TX(6236); })})}; invoke(t96874, NM(2), SITE(63286), t96875, uint32_t(1)); }); });
}
(void)({ const Value t96885 = x_47002; invoke(t96885, NM(31), SITE(63287), nullptr, uint32_t(0)); });
(void)({ const Value t96886 = TX(6315); set(x_47002, NM(220), t96886, SITE(63288)); t96886; });
for (Walk t96887(l_47005); t96887.next();) { const Value t96888 = listOf(t96887.now()); Value X_47008 = element(t96888, 0.0); Value Y_47009 = element(t96888, 1.0); Value r_47010 = element(t96888, 2.0); Value n3_47011 = element(t96888, 3.0);
{
Value q2_47012 = ({ const Value t96889[] = {n3_47011}; call(G.rgb_152, undefined, t96889, uint32_t(1)); }); Value y_47013 = add(Y_47009, Value((num(r_47010) * 0.22))); double R3_47014 = (num(r_47010) * 1.9); Value g_47015 = ({ const Value t96890 = x_47002; ({ const Value t96891[] = {X_47008, y_47013, Value((num(r_47010) * 0.7)), X_47008, y_47013, Value(R3_47014)}; invoke(t96890, NM(42), SITE(63289), t96891, uint32_t(6)); }); });
for (Walk t96892(listed({listed({Value(0.0), Value(0.115)}), listed({Value(0.35), Value(0.072)}), listed({Value(0.7), Value(0.022)}), listed({Value(1.0), Value(0.0)})})); t96892.next();) { const Value t96893 = listOf(t96892.now()); Value at14_47016 = element(t96893, 0.0); Value a2_47017 = element(t96893, 1.0);
(void)({ const Value t96894 = g_47015; ({ const Value t96895[] = {at14_47016, ({ const Value t96896[] = {q2_47012, Value((num(a2_47017) * num(glow3_47003)))}; call(G.css_153, undefined, t96896, uint32_t(2)); })}; invoke(t96894, NM(43), SITE(63290), t96895, uint32_t(2)); }); });
}
(void)({ const Value t96897 = x_47002; invoke(t96897, NM(31), SITE(63291), nullptr, uint32_t(0)); });
(void)({ const Value t96898 = x_47002; invoke(t96898, NM(159), SITE(63292), nullptr, uint32_t(0)); });
(void)({ const Value t96899 = x_47002; ({ const Value t96900[] = {Value((num(X_47008) - R3_47014)), Value((num(Y_47009) - (num(r_47010) * 1.36))), Value((2.0 * R3_47014)), Value((num(r_47010) * 3.6))}; invoke(t96899, NM(214), SITE(63293), t96900, uint32_t(4)); }); });
(void)({ const Value t96901 = x_47002; invoke(t96901, NM(290), SITE(63294), nullptr, uint32_t(0)); });
(void)({ const Value t96902 = g_47015; set(x_47002, NM(25), t96902, SITE(63295)); t96902; });
(void)({ const Value t96903 = x_47002; invoke(t96903, NM(159), SITE(63296), nullptr, uint32_t(0)); });
(void)({ const Value t96904 = x_47002; ({ const Value t96905[] = {X_47008, y_47013, Value(R3_47014), Value(0.0), Value(G.TAU3_147)}; invoke(t96904, NM(175), SITE(63297), t96905, uint32_t(5)); }); });
(void)({ const Value t96906 = x_47002; invoke(t96906, NM(161), SITE(63298), nullptr, uint32_t(0)); });
(void)({ const Value t96907 = x_47002; invoke(t96907, NM(38), SITE(63299), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t96908 = x_47002; invoke(t96908, NM(38), SITE(63300), nullptr, uint32_t(0)); });
return undefined;
}
// function 7801
Value w6874(const Call& c) { (void)c;   const Value e_47171 = c.fn->held_()[0]; const double wd_47169 = num(c.fn->held_()[1]); const double h4_47154 = num(c.fn->held_()[2]);  Value o_47172 = c[0]; 
return Value((({ double t97225 = std::fabs(({ Value t97224 = element(o_47172, 1.0); (num(t97224) - num(element(e_47171, 1.0))); })); (t97225 > ((num(add(element(o_47172, 3.0), Value(wd_47169))) / 2.0) + (h4_47154 * 0.42))); }) || (std::fabs(({ Value t97226 = element(o_47172, 2.0); (num(t97226) - num(element(e_47171, 2.0))); })) > (h4_47154 * 1.14))));
}
// hash 8418
Value w6956(const Call& c) { (void)c;     Value a2_47428 = c[0]; Value t98086 = c[1]; if (t98086.undef()) t98086 = Value(0.0); Value b_47429 = t98086; Value t98087 = c[2]; if (t98087.undef()) t98087 = Value(0.0); Value c2_47430 = t98087; Value t98088 = c[3]; if (t98088.undef()) t98088 = Value(0.0); Value d_47431 = t98088; 
double h4_47432 = ({ double t98091 = ({ double t98090 = ({ double t98089 = Jimul(double(i32(num(a2_47428)) | i32(0.0)), 2654435761.0); double(i32(t98089) ^ i32(Jimul((double(i32(num(b_47429)) | i32(0.0)) + 2135587861.0), 2246822507.0))); }); double(i32(t98090) ^ i32(Jimul((double(i32(num(c2_47430)) | i32(0.0)) + 374761393.0), 3266489909.0))); }); double(i32(t98091) ^ i32(Jimul((double(i32(num(d_47431)) | i32(0.0)) + 668265263.0), 625341585.0))); });
(void)(h4_47432 = Jimul(({ double t98092 = h4_47432; double(i32(t98092) ^ i32(double(u32(h4_47432) >> (u32(15.0) & 31)))); }), 739982445.0));
(void)(h4_47432 = Jimul(({ double t98093 = h4_47432; double(i32(t98093) ^ i32(double(u32(h4_47432) >> (u32(12.0) & 31)))); }), 695872825.0));
(void)(h4_47432 = Jimul(({ double t98094 = h4_47432; double(i32(t98094) ^ i32(double(u32(h4_47432) >> (u32(15.0) & 31)))); }), 1540483477.0));
return Value((double(u32(({ double t98095 = h4_47432; double(i32(t98095) ^ i32(double(u32(h4_47432) >> (u32(14.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0));
}
// both 8791
Value w6989(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gap3_47563 = c[0]; Value k_47564 = c[1]; Value w_47565 = c[2]; Value at14_47566 = c[3]; Value len2_47567 = c[4]; Value dt_47568 = c[5]; 
double need3_47569 = ((equal(gap3_47563, null) || !truthy(get(self, NM(101), SITE(64666)))) ? 1.0 : (less(gap3_47563, Value(0.0), 1) ? ({ double t98431 = ((num(w_47565) * (1.0 - num(at14_47566))) - 14.0); (t98431 / Jmax(1.0, (num(gap3_47563) * num(k_47564)))); }) : ({ double t98432 = ((num(w_47565) * num(at14_47566)) - 14.0); (t98432 / Jmax(1.0, ((num(len2_47567) - num(gap3_47563)) * num(k_47564)))); }))); Value R3_47570 = ({ const Value t98434 = self; Value t98433 = get(t98434, NM(90), SITE(64667)); if (!truthy(t98433)) { t98433 = made(SHAPE(1220), {Value(1.0), Value(0.0), Value(1.0), Value(true)}); set(t98434, NM(90), t98433, SITE(64668)); } t98433; });
if ((need3_47569 < 0.5)) {
(void)({ const bool t98435 = false; set(R3_47570, NM(1443), Value(t98435), SITE(64669)); t98435; });
} else {
if ((need3_47569 > 0.66)) {
(void)({ const bool t98436 = true; set(R3_47570, NM(1443), Value(t98436), SITE(64670)); t98436; });
}
}
double goal_47571 = (((need3_47569 >= 1.0) || !truthy(get(R3_47570, NM(1443), SITE(64671)))) ? 1.0 : Jmax(0.62, need3_47569));
if (((less(Value(goal_47571), get(R3_47570, NM(504), SITE(64672)), 0) || less(Value(goal_47571), add(get(R3_47570, NM(504), SITE(64673)), Value(0.1)), 1)) || ((goal_47571 == 1.0) && ((need3_47569 > 1.12) || !truthy(get(R3_47570, NM(1443), SITE(64674))))))) {
(void)({ const double t98437 = goal_47571; set(R3_47570, NM(504), Value(t98437), SITE(64675)); t98437; });
}
Value to_47572 = get(R3_47570, NM(504), SITE(64676));
if (!truthy(get(self, NM(101), SITE(64677)))) {
{
(void)({ const double t98438 = 1.0; set(get(self, NM(90), SITE(64678)), NM(7), Value(t98438), SITE(64679)); t98438; });
(void)({ const double t98439 = 0.0; set(get(self, NM(90), SITE(64680)), NM(167), Value(t98439), SITE(64681)); t98439; });
}
} else {
(void)({ const Value t98440[] = {get(self, NM(90), SITE(64682)), to_47572, Value(1.8), ({ const Value t98441[] = {dt_47568, Value(0.0), Value(0.1)}; call(G.clamp4_220, undefined, t98441, uint32_t(3)); })}; call(G.spring_275, undefined, t98440, uint32_t(4)); });
}
return get(get(self, NM(90), SITE(64683)), NM(7), SITE(64684));
}
// n 9551
Value w7042(const Call& c) { (void)c;      
return Value(16.0);
}
// function 9709
Value w7053(const Call& c) { (void)c;   const Value c2_48019 = c.fn->held_()[0];  const Value t99132 = listOf(c[0]); Value x_48021 = element(t99132, 0.0); Value y_48022 = element(t99132, 1.0); Value i_48023 = c[1]; 
return (truthy(i_48023) ? ({ const Value t99133 = c2_48019; ({ const Value t99134[] = {x_48021, y_48022}; invoke(t99133, NM(165), SITE(65260), t99134, uint32_t(2)); }); }) : ({ const Value t99135 = c2_48019; ({ const Value t99136[] = {x_48021, y_48022}; invoke(t99135, NM(166), SITE(65261), t99136, uint32_t(2)); }); }));
}
// row 10886
Value w7087(const Call& c) { Globals& G = *now_; (void)c;     Value f3_48157 = c[0]; 
bool was_48158 = G.up_433;
(void)(G.up_433 = true);
(void)({ const Value t99315 = global(NM(316), SITE(65364)); ({ const Value t99316[] = {Value(true)}; invoke(t99315, NM(635), SITE(65365), t99316, uint32_t(1)); }); });
{ Finally fin_99317([&] {
(void)(G.up_433 = was_48158);
(void)({ const Value t99318 = global(NM(316), SITE(65366)); ({ const Value t99319[] = {Value(was_48158)}; invoke(t99318, NM(635), SITE(65367), t99319, uint32_t(1)); }); });
});
{
return call(f3_48157, undefined, nullptr, uint32_t(0));
}
}
}
// mat5 16779
Value f7521(Value q2_51069, Value a2_51070, Value css12_51064, Value mixc16_51065, Value K_51062, Value z_51063, Value L3_51066, double dark5_51067) { if (missing(a2_51070)) a2_51070 = Value(1.0); 
return ({ const Value t107299[] = {({ const Value t107300[] = {({ const Value t107301 = K_51062; ({ const Value t107302[] = {z_51063, ({ const Value t107303 = L3_51066; ({ const Value t107304[] = {q2_51069}; invoke(t107303, NM(267), SITE(70686), t107304, uint32_t(1)); }); })}; invoke(t107301, NM(284), SITE(70687), t107302, uint32_t(2)); }); }), get(L3_51066, NM(78), SITE(70688)), Value(dark5_51067)}; call(mixc16_51065, undefined, t107300, uint32_t(3)); }), a2_51070}; call(css12_51064, undefined, t107299, uint32_t(2)); });
}
Value w7521(const Call& c) { (void)c; const Value css12_51064 = c.fn->held_()[0]; const Value mixc16_51065 = c.fn->held_()[1]; const Value K_51062 = c.fn->held_()[2]; const Value z_51063 = c.fn->held_()[3]; const Value L3_51066 = c.fn->held_()[4]; const double dark5_51067 = num(c.fn->held_()[5]); return Value(f7521(c[0], c[1], css12_51064, mixc16_51065, K_51062, z_51063, L3_51066, dark5_51067)); }
// species 18745
Value w7674(const Call& c) { (void)c;     Value r_51809 = c[0]; 
return (less(r_51809, Value(0.74), 0) ? listed({TX(105), Value(13.0), Value(25.0)}) : (less(r_51809, Value(0.93), 0) ? listed({TX(82), Value(11.0), Value(19.0)}) : listed({TX(88), Value(1.5), Value(3.5)})));
}
// function 20110
Value w7709(const Call& c) { (void)c;     Value i_51888 = c[0]; 
return glue({TX(1643), Value(((-10.7) + (num(i_51888) * 1.36))), TX(6644)});
}
// useHorns 20776
Value w7734(const Call& c) { Globals& G = *now_; (void)c;     Value map_51959 = c[0]; 
return ({ const Value t109322 = global(NM(50), SITE(71929)); ({ const Value t109323[] = {G.number_739, map_51959}; invoke(t109322, NM(427), SITE(71930), t109323, uint32_t(2)); }); });
}
// function 21222
Value w7769(const Call& c) { (void)c;     Value __52072 = c[0]; Value i_52073 = c[1]; 
return add(i_52073, Value(5.0));
}
// function 21549
Value w7805(const Call& c) { (void)c;   const Value S37_52247 = c.fn->held_()[0]; const Value T4_52244 = c.fn->held_()[1];  Value o_52255 = c[0]; 
return ({ const Value t110251 = ({ const Value t110248 = ({ const Value t110245 = get(o_52255, NM(902), SITE(72910)); !truthy(t110245) ? t110245 : Value(!truthy(get(o_52255, NM(523), SITE(72911)))); }); !truthy(t110248) ? t110248 : Value(!truthy(({ const Value t110246 = S37_52247; ({ const Value t110247[] = {o_52255}; invoke(t110246, NM(57), SITE(72912), t110247, uint32_t(1)); }); }))); }); !truthy(t110251) ? t110251 : Value(({ double t110250 = std::fabs(({ Value t110249 = get(o_52255, NM(77), SITE(72913)); (num(t110249) - num(get(T4_52244, NM(77), SITE(72914)))); })); (t110250 < f7804(o_52255)); })); });
}
// ask 22626
Value w7922(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_52831 = c[0]; 
Value T4_52832 = get(self, NM(830), SITE(74258)); Value s2_52833 = get(T4_52832, NM(77), SITE(74259)); Value v_52834 = get(T4_52832, NM(167), SITE(74260));
if (less(side7_52831, Value(0.0), 1)) {
{
if (equal(get(self, NM(135), SITE(74261)), null)) {
{
bool ok2_52835 = less(get(self, NM(183), SITE(74262)), Value(0.0), 1);
(void)({ const double t111568 = Jmax(0.0, (num(get(self, NM(183), SITE(74263))) - 1.0)); set(self, NM(183), Value(t111568), SITE(74264)); t111568; });
return Value(ok2_52835);
}
}
if (less(get(self, NM(135), SITE(74265)), Value(0.0), 1)) {
{
({ const Value t111569 = self; const Value t111571 = get(t111569, NM(135), SITE(74266)); const double t111572 = (num(t111571) - 1.0); set(t111569, NM(135), Value(t111572), SITE(74267)); t111572; });
return Value(true);
}
}
if (truthy(get(self, NM(382), SITE(74268)))) {
return Value(false);
}
(void)({ const Value t111573 = null; set(self, NM(135), t111573, SITE(74269)); t111573; });
(void)({ const double t111574 = Jmax(0.0, (num(get(self, NM(115), SITE(74270))) - 1.0)); set(self, NM(183), Value(t111574), SITE(74271)); t111574; });
return Value(true);
}
}
if (!equal(get(self, NM(135), SITE(74272)), null)) {
{
if (({ Value t111577 = add(get(self, NM(135), SITE(74273)), Value(1.0)); less(t111577, ({ const Value t111575 = self; ({ const Value t111576[] = {s2_52833, v_52834}; invoke(t111575, NM(1735), SITE(74274), t111576, uint32_t(2)); }); }), 3); })) {
return Value(false);
}
({ const Value t111578 = self; const Value t111580 = get(t111578, NM(135), SITE(74275)); const double t111581 = (num(t111580) + 1.0); set(t111578, NM(135), Value(t111581), SITE(74276)); t111581; });
return Value(true);
}
}
if (({ Value t111582 = get(self, NM(183), SITE(74277)); less(t111582, Value((num(get(self, NM(115), SITE(74278))) - 1.0)), 0); })) {
{
({ const Value t111583 = self; const Value t111585 = get(t111583, NM(183), SITE(74279)); const double t111586 = (num(t111585) + 1.0); set(t111583, NM(183), Value(t111586), SITE(74280)); t111586; });
return Value(true);
}
}
if (!equal(({ const Value t111587 = self; ({ const Value t111588[] = {s2_52833, ({ const Value t111589 = self; ({ const Value t111590[] = {v_52834, Value(1.35)}; invoke(t111589, NM(398), SITE(74281), t111590, uint32_t(2)); }); })}; invoke(t111587, NM(505), SITE(74282), t111588, uint32_t(2)); }); }), null)) {
{
(void)({ const Value t111591 = get(T4_52832, NM(123), SITE(74283)); set(self, NM(1186), t111591, SITE(74284)); t111591; });
return Value(false);
}
}
(void)({ const double t111592 = 0.0; set(self, NM(135), Value(t111592), SITE(74285)); t111592; });
return Value(true);
}
// plan 22706
Value w7925(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T4_52848 = get(self, NM(830), SITE(74356)); Value q2_52849 = get(T4_52848, NM(467), SITE(74357)); Value a2_52850 = get(self, NM(1432), SITE(74358)); Value fast_52851 = get(T4_52848, NM(949), SITE(74359)); double top2_52852 = ({ double t111642 = (truthy(fast_52851) ? 1.55 : 0.95); Jmin(t111642, (std::fabs(num(get(T4_52848, NM(167), SITE(74360)))) * 0.11)); }); double acc_52853 = (truthy(fast_52851) ? 2.6 : 1.05);
Value x_52854 = get(T4_52848, NM(924), SITE(74361)); Value u_52855 = get(T4_52848, NM(1461), SITE(74362));
{ double i_52856 = 0.0;
for (; ({ double t111644 = i_52856; (t111644 <= G.SEE_807); }); (i_52856 = (i_52856 + 1.0))) {
{
(void)({ double t111648 = i_52856; ({ const Value t111647 = ({ const Value t111645 = self; ({ const Value t111646[] = {x_52854, q2_52849}; invoke(t111645, NM(8), SITE(74363), t111646, uint32_t(2)); }); }); put(a2_52850, Value(t111648), t111647); t111647; }); });
{ double j_52857 = 0.0;
for (; (j_52857 < 2.0); (j_52857 = (j_52857 + 1.0))) {
{
double d_52858 = ({ Value t111650 = get(self, NM(2736), SITE(74364)); (num(t111650) - num(x_52854)); }); Value w_52859 = ({ const Value t111651[] = {Value((Jsign(d_52858) * Jmin((4.5 * std::fabs(d_52858)), std::sqrt(((1.7 * acc_52853) * std::fabs(d_52858)))))), Value((-top2_52852)), Value(top2_52852)}; call(G.clamp4_220, undefined, t111651, uint32_t(3)); });
double b_52860 = (({ double t111652 = (((std::fabs(num(w_52859)) < std::fabs(num(u_52855))) || ((num(w_52859) * num(u_52855)) < 0.0)) ? Jmax(acc_52853, 2.2) : acc_52853); (t111652 * G.STEP2_806); }) / 2.0);
(void)(u_52855 = ({ Value t111654 = u_52855; add(t111654, ({ const Value t111653[] = {Value((num(w_52859) - num(u_52855))), Value((-b_52860)), Value(b_52860)}; call(G.clamp4_220, undefined, t111653, uint32_t(3)); })); }));
(void)(x_52854 = ({ Value t111656 = x_52854; add(t111656, Value((({ Value t111655 = u_52855; (num(t111655) * G.STEP2_806); }) / 2.0))); }));
}
} }
}
} }
return undefined;
}
// look 23545
Value w7993(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53286 = c[0]; Value at14_53287 = c[1]; Value r_53288 = c[2]; 
(void)({ const double t113008 = ({ const double t113007 = G.FAR2_822; set(r_53288, NM(533), Value(t113007), SITE(75781)); t113007; }); set(r_53288, NM(359), Value(t113008), SITE(75782)); t113008; });
(void)({ const double t113010 = ({ const double t113009 = 0.0; set(r_53288, NM(2794), Value(t113009), SITE(75783)); t113009; }); set(r_53288, NM(2795), Value(t113010), SITE(75784)); t113010; });
(void)({ const double t113011 = G.FAR2_822; set(r_53288, NM(846), Value(t113011), SITE(75785)); t113011; });
(void)({ const Value t113012 = null; set(r_53288, NM(909), t113012, SITE(75786)); t113012; });
for (Walk t113013(get(self, NM(183), SITE(75787))); t113013.next();) { Value q2_53289 = t113013.now();
{
if (truthy(({ const Value t113026 = ({ const Value t113017 = ({ const bool t113015 = (equal(q2_53289, o_53286) || ({ Value t113014 = get(q2_53289, NM(114), SITE(75788)); !equal(t113014, get(o_53286, NM(114), SITE(75789))); })); t113015 ? Value(t113015) : get(q2_53289, NM(523), SITE(75790)); }); truthy(t113017) ? t113017 : ({ const Value t113016 = get(o_53286, NM(15), SITE(75791)); !truthy(t113016) ? t113016 : Value(equal(get(q2_53289, NM(135), SITE(75792)), TX(1969))); }); }); truthy(t113026) ? t113026 : Value(((({ double t113024 = std::fabs((num(((less(get(q2_53289, NM(114), SITE(75794)), Value(0.0), 1) && less(get(q2_53289, NM(53), SITE(75795)), Value(0.0), 0)) ? Value(0.0) : get(q2_53289, NM(53), SITE(75793)))) - num(at14_53287))); (t113024 > (truthy(get(o_53286, NM(773), SITE(75797))) ? 0.5 : Jmin(0.86, Jmax(0.64, num(({ double t113023 = (num(add(({ Value t113020 = ({ const Value t113018[] = {o_53286}; call(G.halfOf_798, undefined, t113018, uint32_t(1)); }); add(t113020, ({ const Value t113019[] = {q2_53289}; call(G.halfOf_798, undefined, t113019, uint32_t(1)); })); }), Value(0.2))) / 3.7); add(Value(t113023), ({ const Value t113021 = self; ({ const Value t113022[] = {q2_53289}; invoke(t113021, NM(2215), SITE(75796), t113022, uint32_t(1)); }); })); })))))); }) && (std::fabs((num(((less(get(q2_53289, NM(114), SITE(75799)), Value(0.0), 1) && less(get(q2_53289, NM(504), SITE(75800)), Value(0.0), 0)) ? Value(0.0) : get(q2_53289, NM(504), SITE(75798)))) - num(at14_53287))) > 0.3)) && !(((less(at14_53287, Value((-0.6)), 0) && ({ Value t113025 = get(o_53286, NM(2730), SITE(75801)); !equal(t113025, ({ 0.0; undefined; })); })) && less(get(q2_53289, NM(114), SITE(75802)), Value(0.0), 1)) && (std::fabs((num(get(q2_53289, NM(53), SITE(75803))) - num(at14_53287))) < 0.55)))); }))) {
continue;
}
double d_53290 = ({ double t113028 = ({ Value t113027 = get(q2_53289, NM(77), SITE(75804)); (num(t113027) - num(get(o_53286, NM(77), SITE(75805)))); }); (t113028 * num(get(o_53286, NM(114), SITE(75806)))); }); double g_53291 = (std::fabs(d_53290) - (num(({ Value t113029 = get(q2_53289, NM(58), SITE(75807)); add(t113029, get(o_53286, NM(58), SITE(75808))); })) / 2.0));
if (((d_53290 > 0.0) || ((d_53290 == 0.0) && ({ Value t113030 = get(q2_53289, NM(49), SITE(75809)); less(t113030, get(o_53286, NM(49), SITE(75810)), 1); })))) {
{
if (less(Value(g_53291), get(r_53288, NM(359), SITE(75811)), 0)) {
{
(void)({ const double t113031 = g_53291; set(r_53288, NM(359), Value(t113031), SITE(75812)); t113031; });
(void)({ const Value t113032 = get(q2_53289, NM(167), SITE(75813)); set(r_53288, NM(2795), t113032, SITE(75814)); t113032; });
(void)({ const Value t113033 = q2_53289; set(r_53288, NM(909), t113033, SITE(75815)); t113033; });
}
}
}
} else {
if (less(Value(g_53291), get(r_53288, NM(533), SITE(75816)), 0)) {
{
(void)({ const double t113034 = g_53291; set(r_53288, NM(533), Value(t113034), SITE(75817)); t113034; });
(void)({ const Value t113035 = get(q2_53289, NM(167), SITE(75818)); set(r_53288, NM(2794), t113035, SITE(75819)); t113035; });
}
}
}
}
}
if ((less(get(o_53286, NM(114), SITE(75820)), Value(0.0), 1) && !equal(get(self, NM(2789), SITE(75821)), null))) {
{
double d_53292 = ({ Value t113036 = get(self, NM(77), SITE(75822)); (num(t113036) - num(get(o_53286, NM(77), SITE(75823)))); }); double g_53293 = (std::fabs(d_53292) - (num(({ Value t113037 = get(self, NM(58), SITE(75824)); add(t113037, get(o_53286, NM(58), SITE(75825))); })) / 2.0));
if (truthy(({ const Value t113040 = get(self, NM(1587), SITE(75826)); !truthy(t113040) ? t113040 : Value(((g_53293 < 3.0) || (((d_53292 > 0.0) && ({ Value t113038 = get(o_53286, NM(167), SITE(75827)); less(t113038, get(self, NM(167), SITE(75828)), 1); })) && ((g_53293 / ({ Value t113039 = get(o_53286, NM(167), SITE(75829)); (num(t113039) - num(get(self, NM(167), SITE(75830)))); })) < 3.0)))); }))) {
return r_53288;
}
double me_53294 = Jmax(0.0, num(({ const Value t113041 = self; ({ const Value t113042[] = {get(self, NM(924), SITE(75831))}; invoke(t113041, NM(479), SITE(75832), t113042, uint32_t(1)); }); })));
bool here3_53295 = (({ double t113046 = std::fabs((me_53294 - num(at14_53287))); less(Value(t113046), ((less(get(self, NM(167), SITE(75835)), Value((-0.3)), 0) && ({ Value t113045 = get(o_53286, NM(2730), SITE(75836)); !equal(t113045, ({ 0.0; undefined; })); })) ? ({ const Value t113043 = self; ({ const Value t113044[] = {o_53286}; invoke(t113043, NM(1326), SITE(75833), t113044, uint32_t(1)); }); }) : Value((truthy(get(o_53286, NM(773), SITE(75834))) ? 0.5 : 0.66))), 0); }) || (std::fabs((num(({ const Value t113047 = self; ({ const Value t113048[] = {get(self, NM(1462), SITE(75837))}; invoke(t113047, NM(479), SITE(75838), t113048, uint32_t(1)); }); })) - num(at14_53287))) < 0.3));
if ((((!here3_53295 && less(at14_53287, Value(0.5), 1)) && less(get(self, NM(2605), SITE(75839)), Value(9.0), 0)) && (d_53292 > 0.0))) {
{
double t_53296 = (({ Value t113052 = get(o_53286, NM(167), SITE(75844)); less(t113052, add(get(self, NM(167), SITE(75845)), Value(0.3)), 1); }) ? ({ double t113051 = ((d_53292 + (num(({ Value t113049 = get(self, NM(58), SITE(75840)); add(t113049, get(o_53286, NM(58), SITE(75841))); })) / 2.0)) + 6.0); (t113051 / ({ Value t113050 = get(o_53286, NM(167), SITE(75842)); (num(t113050) - num(get(self, NM(167), SITE(75843)))); })); }) : 99.0);
(void)(here3_53295 = (t_53296 > (num(get(self, NM(2605), SITE(75846))) - 0.8)));
}
}
if (here3_53295) {
{
if ((d_53292 > 0.0)) {
{
if (less(Value(g_53293), get(r_53288, NM(359), SITE(75847)), 0)) {
{
(void)({ const double t113053 = g_53293; set(r_53288, NM(359), Value(t113053), SITE(75848)); t113053; });
(void)({ const double t113054 = Jmax(0.0, num(get(self, NM(167), SITE(75849)))); set(r_53288, NM(2795), Value(t113054), SITE(75850)); t113054; });
(void)({ const Value t113055 = self; set(r_53288, NM(909), t113055, SITE(75851)); t113055; });
}
}
}
} else {
{
(void)({ const double t113056 = g_53293; set(r_53288, NM(846), Value(t113056), SITE(75852)); t113056; });
if (less(Value(g_53293), get(r_53288, NM(533), SITE(75853)), 0)) {
{
(void)({ const double t113057 = g_53293; set(r_53288, NM(533), Value(t113057), SITE(75854)); t113057; });
(void)({ const double t113058 = Jmax(0.0, num(get(self, NM(167), SITE(75855)))); set(r_53288, NM(2794), Value(t113058), SITE(75856)); t113058; });
}
}
}
}
}
}
}
}
return r_53288;
}
// touch 23625
Value w7998(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53325 = c[0]; 
return Value((num(add(({ Value t113109 = ({ const Value t113107[] = {o_53325}; call(G.halfOf_798, undefined, t113107, uint32_t(1)); }); add(t113109, ({ const Value t113108[] = {self}; call(G.halfOf_798, undefined, t113108, uint32_t(1)); })); }), Value(0.1))) / 3.7));
}
// peak 24508
Value w8028(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_53656 = c[0]; 
Value p_53657 = ({ const Value t114445 = get(self, NM(2469), SITE(77610)); ({ const Value t114446[] = {i_53656}; invoke(t114445, NM(176), SITE(77611), t114446, uint32_t(1)); }); });
if (!truthy(p_53657)) {
{
if (less(get(get(self, NM(2469), SITE(77612)), NM(177), SITE(77613)), Value(80.0), 1)) {
(void)({ const Value t114447 = get(self, NM(2469), SITE(77614)); invoke(t114447, NM(178), SITE(77615), nullptr, uint32_t(0)); });
}
(void)({ const Value t114448 = get(self, NM(2469), SITE(77616)); ({ const Value t114449[] = {i_53656, (p_53657 = ({ Value t114450 = get(self, NM(1598), SITE(77617)); Value t114451 = get(self, NM(115), SITE(77618)); Value t114452 = get(self, NM(90), SITE(77619)); f508(t114450, t114451, i_53656, t114452, get(self, NM(237), SITE(77620))); }))}; invoke(t114448, NM(179), SITE(77621), t114449, uint32_t(2)); }); });
}
}
return p_53657;
}
// spray 24967
Value w8112(const Call& c) { Globals& G = *now_; (void)c;     Value t_53794 = c[0]; 
return made(SHAPE(608), {listed({Value(0.42), Value(((-0.3) + (0.04 * num(({ const Value t114660[] = {Value((num(t_53794) * 2.0))}; call(G.sin2_844, undefined, t114660, uint32_t(1)); })))))}), listed({Value(0.26), Value((-0.36))}), Value(0.04)});
}
// f3 25989
double f8170(Value v_53884) { 
return num(({ const Value t114816 = v_53884; ({ const Value t114817[] = {Value(4.0)}; invoke(t114816, NM(174), SITE(77679), t114817, uint32_t(1)); }); }));
}
// furry 27866
Value w8193(const Call& c) { Globals& G = *now_; (void)c;     Value l_54012 = c[0]; Value i_54013 = c[1]; Value j_54014 = c[2]; Value len2_54015 = c[3]; Value gap3_54016 = c[4]; 
Value s2_54017 = Value(array());
{ double n3_54018 = 0.0;
for (; ({ double t115000 = n3_54018; less(Value(t115000), lengthOf(l_54012, SITE(77762)), 0); }); (n3_54018 = (n3_54018 + 1.0))) {
{
Value a2_54019 = element(l_54012, n3_54018); Value b_54020 = element(l_54012, ({ double t115001 = (n3_54018 + 1.0); Jmod(t115001, num(lengthOf(l_54012, SITE(77763)))); }));
if ((less(Value(n3_54018), i_54013, 0) || less(Value(n3_54018), j_54014, 3))) {
{
(void)({ const Value t115002 = s2_54017; ({ const Value t115003[] = {glue({TX(1894), element(a2_54019, 0.0), TX(197), element(a2_54019, 1.0)})}; invoke(t115002, NM(2), SITE(77764), t115003, uint32_t(1)); }); });
continue;
}
}
double d_54021 = ({ double t115006 = ({ Value t115004 = element(b_54020, 0.0); (num(t115004) - num(element(a2_54019, 0.0))); }); Jhypot(t115006, ({ Value t115005 = element(b_54020, 1.0); (num(t115005) - num(element(a2_54019, 1.0))); })); }); Value k_54022 = ({ const Value t115007[] = {Value(1.0), Value(Jround((d_54021 / num(gap3_54016))))}; call(G.max4_920, undefined, t115007, uint32_t(2)); }); double u_54023 = (({ Value t115008 = element(b_54020, 0.0); (num(t115008) - num(element(a2_54019, 0.0))); }) / d_54021); double v_54024 = (({ Value t115009 = element(b_54020, 1.0); (num(t115009) - num(element(a2_54019, 1.0))); }) / d_54021);
{ double e_54025 = 0.0;
for (; less(Value(e_54025), k_54022, 0); (e_54025 = (e_54025 + 1.0))) {
{
Value x_54026 = ({ const Value t115011[] = {element(a2_54019, 0.0), element(b_54020, 0.0), Value((e_54025 / num(k_54022)))}; call(G.mix3_221, undefined, t115011, uint32_t(3)); }); Value y_54027 = ({ const Value t115012[] = {element(a2_54019, 1.0), element(b_54020, 1.0), Value((e_54025 / num(k_54022)))}; call(G.mix3_221, undefined, t115012, uint32_t(3)); }); double h4_54028 = (num(len2_54015) * (0.7 + (0.6 * num(({ const Value t115013[] = {Value(n3_54018), Value(e_54025), Value(5.0)}; call(G.hash_224, undefined, t115013, uint32_t(3)); }))))); double r_54029 = (d_54021 / num(k_54022));
(void)({ const Value t115014 = s2_54017; ({ const Value t115015[] = {glue({TX(1894), ({ const Value t115016 = x_54026; ({ const Value t115017[] = {Value(4.0)}; invoke(t115016, NM(174), SITE(77765), t115017, uint32_t(1)); }); }), TX(197), ({ const Value t115018 = y_54027; ({ const Value t115019[] = {Value(4.0)}; invoke(t115018, NM(174), SITE(77766), t115019, uint32_t(1)); }); }), TX(1525), ({ const Value t115020 = Value((num(add(x_54026, Value(((u_54023 * r_54029) * 0.5)))) - ((v_54024 * h4_54028) * 0.6))); ({ const Value t115021[] = {Value(4.0)}; invoke(t115020, NM(174), SITE(77767), t115021, uint32_t(1)); }); }), TX(197), ({ const Value t115022 = add(add(y_54027, Value(((v_54024 * r_54029) * 0.5))), Value(((u_54023 * h4_54028) * 0.6))); ({ const Value t115023[] = {Value(4.0)}; invoke(t115022, NM(174), SITE(77768), t115023, uint32_t(1)); }); }), TX(197), ({ const Value t115024 = Value((num(add(x_54026, Value(((u_54023 * r_54029) * 1.15)))) - (v_54024 * h4_54028))); ({ const Value t115025[] = {Value(4.0)}; invoke(t115024, NM(174), SITE(77769), t115025, uint32_t(1)); }); }), TX(197), ({ const Value t115026 = add(add(y_54027, Value(((v_54024 * r_54029) * 1.15))), Value((u_54023 * h4_54028))); ({ const Value t115027[] = {Value(4.0)}; invoke(t115026, NM(174), SITE(77770), t115027, uint32_t(1)); }); })})}; invoke(t115014, NM(2), SITE(77771), t115015, uint32_t(1)); }); });
}
} }
}
} }
return add(add(TX(1643), ({ const Value t115030 = ({ const Value t115028 = s2_54017; ({ const Value t115029[] = {TX(2)}; invoke(t115028, NM(17), SITE(77772), t115029, uint32_t(1)); }); }); ({ const Value t115031[] = {Value(1.0)}; invoke(t115030, NM(211), SITE(77773), t115031, uint32_t(1)); }); })), TX(3696));
}
// iguana 28638
Value w8208(const Call& c) { (void)c;      
return Value(0.24);
}
// veil 28715
Value w8218(const Call& c) { (void)c;     Value c2_54111 = c[0]; Value q2_54112 = c[1]; 
if (!truthy(get(q2_54112, NM(836), SITE(77860)))) {
{
Value H6_54113 = get(q2_54112, NM(428), SITE(77861)); Value g_54114 = ({ const Value t115184 = ({ const Value t115182 = c2_54111; ({ const Value t115183[] = {Value(0.0), Value(0.0), Value(0.0), H6_54113}; invoke(t115182, NM(265), SITE(77862), t115183, uint32_t(4)); }); }); set(q2_54112, NM(836), t115184, SITE(77863)); t115184; });
(void)({ const Value t115185 = g_54114; ({ const Value t115186[] = {Value(0.0), TX(6702)}; invoke(t115185, NM(43), SITE(77864), t115186, uint32_t(2)); }); });
(void)({ const Value t115187 = g_54114; ({ const Value t115188[] = {Value(0.42), TX(6703)}; invoke(t115187, NM(43), SITE(77865), t115188, uint32_t(2)); }); });
(void)({ const Value t115189 = g_54114; ({ const Value t115190[] = {Value(0.62), TX(6704)}; invoke(t115189, NM(43), SITE(77866), t115190, uint32_t(2)); }); });
(void)({ const Value t115191 = g_54114; ({ const Value t115192[] = {Value(1.0), TX(6705)}; invoke(t115191, NM(43), SITE(77867), t115192, uint32_t(2)); }); });
}
}
return get(q2_54112, NM(836), SITE(77868));
}
// swing 29290
Value w8270(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_54336 = c[0]; Value b_54337 = c[1]; Value side7_54338 = c[2]; 
double d_54339 = 99.0;
for (Walk t115621(({ const Value t115622 = get(self, NM(4), SITE(78177)); ({ const Value t115623[] = {Value((num(a2_54336) - 40.0)), add(b_54337, Value(40.0)), TX(56)}; invoke(t115622, NM(74), SITE(78178), t115623, uint32_t(3)); }); })); t115621.next();) { Value i_54340 = t115621.now();
(void)(d_54339 = ({ double t115625 = d_54339; Jmin(t115625, ({ double t115624 = (num(get(i_54340, NM(77), SITE(78179))) - num(b_54337)); Jmax(Jmax(0.0, t115624), (num(a2_54336) - num(get(i_54340, NM(75), SITE(78180))))); })); }));
}
return ((d_54339 > 26.0) ? null : ({ const Value t115626[] = {Value(0.24), ({ const Value t115627[] = {({ const Value t115628 = get(self, NM(4), SITE(78181)); ({ const Value t115629[] = {(truthy(d_54339) ? Value((num(add(a2_54336, b_54337)) / 2.0)) : a2_54336)}; invoke(t115628, NM(116), SITE(78182), t115629, uint32_t(1)); }); }), side7_54338}; call(G.railOff_981, undefined, t115627, uint32_t(2)); }), ({ const Value t115630[] = {Value(d_54339), Value(0.0), Value(26.0)}; call(G.ease_223, undefined, t115630, uint32_t(3)); })}; call(G.mix3_221, undefined, t115626, uint32_t(3)); }));
}
// function 30536
Value w8378(const Call& c) { (void)c;   const Value x_54667 = c.fn->held_()[0]; const Value len2_54646 = c.fn->held_()[1]; const Value l_54652 = c.fn->held_()[2];  Value g_54668 = c[0]; 
return ({ const bool t116763 = (equal(get(g_54668, NM(519), SITE(79081)), TX(932)) && !truthy(get(g_54668, NM(928), SITE(79082)))); !t116763 ? Value(t116763) : ({ const bool t116762 = ({ double t116759 = std::fabs((num(get(g_54668, NM(914), SITE(79083))) - num(x_54667))); (t116759 < ((num(add(get(g_54668, NM(58), SITE(79084)), len2_54646)) / 2.0) + 0.6)); }); t116762 ? Value(t116762) : ({ const Value t116760 = l_54652; ({ const Value t116761[] = {Value(function(w8379, "", 1, {x_54667}, 2))}; invoke(t116760, NM(55), SITE(79085), t116761, uint32_t(1)); }); }); }); });
}
// heard 35904
bool f8524(Value S37_55152) { 
return less(get(get(S37_55152, NM(939), SITE(81120)), NM(947), SITE(81121)), Value(0.5), 1);
}
// slide 37412
static Sleeper g8620(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_55483 = c[0]; Value x_55484 = c[1]; Value t120737 = c[2]; if (t120737.undef()) t120737 = Value(1.2); Value v_55485 = t120737; Value t120738 = c[3]; if (t120738.undef()) t120738 = Value(false); Value back5_55486 = t120738; 
double d_55487 = (less(x_55484, get(a2_55483, NM(7), SITE(82231)), 1) ? 1.0 : (-1.0));
if (!truthy(back5_55486)) {
(void)({ const double t120739 = d_55487; set(a2_55483, NM(114), Value(t120739), SITE(82232)); t120739; });
}
while ((((num(x_55484) - num(get(a2_55483, NM(7), SITE(82233)))) * d_55487) > 0.01)) {
{
(void)({ const Value t120740 = a2_55483; const Value t120742 = get(t120740, NM(7), SITE(82234)); const Value t120743 = add(t120742, Value((d_55487 * ({ double t120744 = (num(v_55485) * num((co_await Rest{undefined}))); Jmin(t120744, ((num(x_55484) - num(get(a2_55483, NM(7), SITE(82235)))) * d_55487)); })))); set(t120740, NM(7), t120743, SITE(82236)); t120743; });
(void)({ const Value t120745 = get(a2_55483, NM(7), SITE(82237)); set(a2_55483, NM(544), t120745, SITE(82238)); t120745; });
}
}
co_return undefined;
}
Value w8620(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8620(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// back 37459
Value w8633(const Call& c) { (void)c; Value self = c.self;  const Value g_55499 = c.fn->held_()[0];   
return Value(({ Value t120780 = get(self, NM(7), SITE(82268)); (num(t120780) - ({ double t120779 = (num(get(g_55499, NM(58), SITE(82269))) / 2.0); (t120779 * num(({ const Value t120778 = get(g_55499, NM(114), SITE(82270)); truthy(t120778) ? t120778 : Value(1.0); }))); })); }));
}
// function 37500
Value w8642(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value q2_55517 = c.fn->held_()[0];   
return ({ const Value t120846 = get(get(self, NM(873), SITE(82317)), NM(2845), SITE(82318)); ({ const Value t120847[] = {q2_55517}; invoke(t120846, NM(496), SITE(82319), t120847, uint32_t(1)); }); });
}
// run 37693
Value w8658(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_55596 = c[0]; Value gen_55597 = c[1]; 
(void)({ const Value t121183 = get(self, NM(2848), SITE(82655)); ({ const Value t121184[] = {S37_55596}; invoke(t121183, NM(2), SITE(82656), t121184, uint32_t(1)); }); });
(void)({ const Value t121185 = get(self, NM(122), SITE(82657)); set(S37_55596, NM(100), t121185, SITE(82658)); t121185; });
Value q2_55598 = made(SHAPE(1455), {gen_55597, Value(false)});
if (!truthy(get(({ const Value t121186 = gen_55597; invoke(t121186, NM(494), SITE(82659), nullptr, uint32_t(0)); }), NM(860), SITE(82660)))) {
(void)({ const Value t121187 = get(S37_55596, NM(1494), SITE(82661)); ({ const Value t121188[] = {q2_55598}; invoke(t121187, NM(2), SITE(82662), t121188, uint32_t(1)); }); });
}
(void)({ Value t121190; t121190 = ({ const Value t121191 = self; const Value t121192 = get(t121191, NM(1912), SITE(82663)); if (t121192.none()) goto L121189; ({ const Value t121193[] = {made(SHAPE(1463), {get(self, NM(122), SITE(82664)), get(get(S37_55596, NM(890), SITE(82665)), NM(49), SITE(82666)), get(get(S37_55596, NM(890), SITE(82667)), NM(126), SITE(82668))})}; call(t121192, t121191, t121193, uint32_t(1)); }); }); L121189: t121190; });
return undefined;
}
// function 37743
Value w8669(const Call& c) { (void)c;     Value S37_55616 = c[0]; 
return Value(!truthy(get(get(S37_55616, NM(890), SITE(82740)), NM(94), SITE(82741))));
}
// stand 46173
Value w9078(const Call& c) { Globals& G = *now_; (void)c;      
return G.stand2_1506;
}
// constructor 46242
Value w9094(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_57243 = c[0]; 
(void)({ const Value t124612 = w_57243; set(self, NM(4), t124612, SITE(85045)); t124612; });
(void)({ const Value t124613 = get(w_57243, NM(78), SITE(85046)); set(self, NM(78), t124613, SITE(85047)); t124613; });
(void)({ const Value t124615 = (truthy(({ Value t124614 = G.KEEP4_1350; element(t124614, get(get(w_57243, NM(78), SITE(85050)), NM(49), SITE(85051))); })) ? get(get(w_57243, NM(78), SITE(85048)), NM(49), SITE(85049)) : TX(35)); set(self, NM(49), t124615, SITE(85052)); t124615; });
(void)({ const Value t124617 = ({ Value t124616 = G.KEEP4_1350; element(t124616, get(self, NM(49), SITE(85053))); }); set(self, NM(988), t124617, SITE(85054)); t124617; });
(void)({ const Value t124622 = ({ Value t124621 = get(w_57243, NM(106), SITE(85055)); add(t124621, Value(Jmod(num(({ const Value t124619 = ({ Arr* t124618 = array(1); spread(t124618, get(get(w_57243, NM(78), SITE(85056)), NM(49), SITE(85057))); Value{t124618}; }); ({ const Value t124620[] = {Value(function(w9095, "", 2, {}, 2)), Value(7.0)}; invoke(t124619, NM(498), SITE(85058), t124620, uint32_t(2)); }); })), 9973.0))); }); set(self, NM(106), t124622, SITE(85059)); t124622; });
(void)({ const Value t124624 = ({ Value t124623 = G.T_1348; element(t124623, get(self, NM(49), SITE(85060))); }); set(self, NM(830), t124624, SITE(85061)); t124624; });
(void)({ const Value t124625 = construct(global(NM(396), SITE(85062)), nullptr, uint32_t(0)); set(self, NM(171), t124625, SITE(85063)); t124625; });
(void)({ const Value t124626 = construct(global(NM(396), SITE(85064)), nullptr, uint32_t(0)); set(self, NM(1302), t124626, SITE(85065)); t124626; });
(void)({ const Value t124627 = construct(global(NM(396), SITE(85066)), nullptr, uint32_t(0)); set(self, NM(2506), t124627, SITE(85067)); t124627; });
(void)({ const Value t124628 = construct(global(NM(396), SITE(85068)), nullptr, uint32_t(0)); set(self, NM(633), t124628, SITE(85069)); t124628; });
(void)({ const Value t124629 = construct(global(NM(396), SITE(85070)), nullptr, uint32_t(0)); set(self, NM(799), t124629, SITE(85071)); t124629; });
return self;
}
// arc 47050
Value w9214(const Call& c) { Globals& G = *now_; (void)c;     Value W8_57883 = c[0]; Value seed2_57884 = c[1]; Value ph_57885 = c[2]; 
Value r_57886 = ({ const Value t125744[] = {seed2_57884, Value(19.0)}; call(G.dice3_1382, undefined, t125744, uint32_t(2)); }); Value s2_57887 = ({ const Value t125745[] = {seed2_57884, Value(6.0)}; call(G.hash_224, undefined, t125745, uint32_t(2)); }); double mid5_57888 = (num(W8_57883) * num(({ const Value t125746[] = {Value(0.35), Value(0.65)}; call(r_57886, undefined, t125746, uint32_t(2)); }))); Value bow4_57889 = ({ const Value t125747[] = {Value(0.24), Value(0.36)}; call(r_57886, undefined, t125747, uint32_t(2)); }); Value tilt2_57890 = ({ const Value t125748[] = {Value((-0.1)), Value(0.1)}; call(r_57886, undefined, t125748, uint32_t(2)); }); Value steps3_57891 = ({ const Value t125749[] = {Value(2.2), Value(3.4)}; call(r_57886, undefined, t125749, uint32_t(2)); });
return Value(function(w9215, "", 2, {Value(mid5_57888), W8_57883, s2_57887, ph_57885, bow4_57889, tilt2_57890, steps3_57891}, 2));
}
// function 47306
Value w9250(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_58275 = c.fn->held_()[0]; const Value s1_58276 = c.fn->held_()[1]; const Value ph_58274 = c.fn->held_()[2];  Value U2_58277 = c[0]; Value Z6_58278 = c[1]; Value lod_58279 = c[2]; 
Value m3_58280 = ({ const Value t126199[] = {add(Value((num(U2_58277) * 0.035)), s0_58275), ({ Value t126200 = add(Value((num(Z6_58278) * 0.06)), s1_58276); add(t126200, Value((num(ph_58274) * 0.006))); })}; call(G.fb_1376, undefined, t126199, uint32_t(2)); }); Value n3_58281 = ({ const Value t126201[] = {add(Value((num(U2_58277) * 0.16)), s1_58276), Value(({ double t126202 = (num(Z6_58278) * 0.3); (t126202 + (0.2 * num(m3_58280))); }))}; call(G.fb_1376, undefined, t126201, uint32_t(2)); }); Value f3_58282 = ({ const Value t126203[] = {Value(({ double t126204 = (num(U2_58277) * 0.1); (t126204 + (0.3 * num(m3_58280))); })), add(Value((num(Z6_58278) * 1.5)), s0_58275)}; call(G.fb_1376, undefined, t126203, uint32_t(2)); }); Value band5_58283 = ({ const Value t126205[] = {({ const Value t126206[] = {add(Value((num(U2_58277) * 0.045)), s1_58276), add(Value(({ double t126207 = (num(Z6_58278) * 0.1); (t126207 + (0.25 * num(m3_58280))); })), s0_58275)}; call(G.fb_1376, undefined, t126206, uint32_t(2)); }), Value((-0.22)), Value(0.25)}; call(G.ease_223, undefined, t126205, uint32_t(3)); }); double y_58284 = ({ double t126209 = ({ double t126208 = (num(Z6_58278) * 1.0); (t126208 + (2.2 * num(m3_58280))); }); (t126209 + (0.22 * num(U2_58277))); }); double w_58285 = (0.5 + (0.5 * std::sin(((y_58284 * 13.0) + (3.5 * num(n3_58281)))))); double w2_58286 = (0.5 + (0.5 * std::sin(({ double t126211 = (({ double t126210 = (num(Z6_58278) * 0.8); (t126210 - (num(U2_58277) * 0.8)); }) * 15.0); (t126211 + (9.0 * num(m3_58280))); })))); Value side7_58287 = ({ const Value t126212[] = {({ const Value t126213[] = {Value(((num(U2_58277) * 0.08) - num(s0_58275))), Value((num(Z6_58278) * 0.08))}; call(G.fb_1376, undefined, t126213, uint32_t(2)); }), Value((-0.2)), Value(0.2)}; call(G.ease_223, undefined, t126212, uint32_t(3)); });
(void)(G.A_1378 = ({ const Value t126214[] = {Value(({ double t126220 = ((({ double t126218 = ({ double t126217 = ({ double t126216 = (0.16 + ({ double t126215 = ((0.42 * Jpow(w_58285, 1.6)) * num(lod_58279)); (t126215 * (1.0 - (0.6 * num(side7_58287)))); })); (t126216 + (((0.3 * Jpow(w2_58286, 2.0)) * num(lod_58279)) * num(side7_58287))); }); (t126217 + (0.55 * num(f3_58282))); }); (t126218 + (0.3 * num(n3_58281))); }) * num(band5_58283)) * 1.35); (t126220 * num(({ const Value t126219[] = {Z6_58278, Value(2.7), Value(5.5)}; call(G.ease_223, undefined, t126219, uint32_t(3)); }))); }))}; call(G.clamp4_220, undefined, t126214, uint32_t(1)); }));
(void)(G.H2_1379 = Value(0.0));
(void)(G.O_1380 = Value((0.45 * (1.0 - num(G.A_1378)))));
return undefined;
}
// openOf 47445
Value w9254(const Call& c) { (void)c;     Value a2_58292 = c[0]; 
if (!truthy(a2_58292)) {
return Value(0.0);
}
Value heaps2_58293 = ({ Value t126233 = ({ Value t126232 = ({ Value t126231 = ({ Value t126230 = ({ Value t126229 = ({ double t126228 = (0.55 * num(get(a2_58292, NM(1177), SITE(85448)))); add(Value(t126228), get(a2_58292, NM(1178), SITE(85449))); }); add(t126229, Value((0.8 * num(get(a2_58292, NM(2094), SITE(85450)))))); }); add(t126230, Value((0.6 * num(get(a2_58292, NM(1175), SITE(85451)))))); }); add(t126231, Value((0.4 * num(get(a2_58292, NM(2865), SITE(85452)))))); }); add(t126232, Value((0.3 * num(get(a2_58292, NM(2866), SITE(85453)))))); }); add(t126233, Value((0.25 * num(get(a2_58292, NM(2867), SITE(85454)))))); }); Value shut3_58294 = ({ Value t126239 = ({ Value t126238 = ({ Value t126237 = ({ Value t126236 = ({ Value t126235 = ({ Value t126234 = get(a2_58292, NM(121), SITE(85455)); add(t126234, get(a2_58292, NM(2167), SITE(85456))); }); add(t126235, get(a2_58292, NM(1145), SITE(85457))); }); add(t126236, Value((0.8 * num(get(a2_58292, NM(568), SITE(85458)))))); }); add(t126237, Value((0.7 * num(get(a2_58292, NM(1146), SITE(85459)))))); }); add(t126238, Value((0.5 * num(get(a2_58292, NM(1183), SITE(85460)))))); }); add(t126239, get(a2_58292, NM(2868), SITE(85461))); });
return Value((num(heaps2_58293) / num(add(add(heaps2_58293, Value((1.2 * num(shut3_58294)))), Value(0.12)))));
}
// chair 49308
Value w9352(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58767 = c[0]; Value e_58768 = c[1]; Value c2_58769 = c[2]; Value P14_58770 = c[3]; Value t_58771 = c[4]; 
(void)({ const Value t127894 = c2_58769; ({ const Value t127895[] = {Value((num(t_58771) * num(get(e_58768, NM(530), SITE(87086)))))}; invoke(t127894, NM(556), SITE(87087), t127895, uint32_t(1)); }); });
(void)({ const Value t127896 = self; ({ const Value t127897[] = {c2_58769, ({ const Value t127898[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(P14_58770, undefined, t127898, uint32_t(1)); }), Value((-0.45))}; invoke(t127896, NM(538), SITE(87088), t127897, uint32_t(3)); }); });
return undefined;
}
// function 50320
Value w9435(const Call& c) { (void)c;     Value v_59246 = c[0]; 
return Value((num(v_59246) / 100.0));
}
// tube 51120
Value w9493(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_60034 = c[0]; Value s2_60035 = c[1]; Value w_60036 = c[2]; 
(void)({ const Value t130684 = self; ({ const Value t130685[] = {q2_60034, G.INK3_1489, add(w_60036, Value((1.6 / num(get(self, NM(135), SITE(89338))))))}; invoke(t130684, NM(183), SITE(89339), t130685, uint32_t(3)); }); });
(void)({ const Value t130686 = self; ({ const Value t130687[] = {q2_60034, s2_60035, w_60036}; invoke(t130686, NM(183), SITE(89340), t130687, uint32_t(3)); }); });
return undefined;
}
// gearbox 51418
Value w9522(const Call& c) { Globals& G = *now_; (void)c;     Value p_60166 = c[0]; Value t130925 = c[1]; if (t130925.undef()) t130925 = Value(object()); Value s2_60167 = t130925; 
if (truthy(get(s2_60167, NM(116), SITE(89489)))) {
{
(void)({ const Value t130926 = p_60166; ({ const Value t130927[] = {TX(6994), ({ const Value t130928 = p_60166; ({ const Value t130929[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.36), listed({Value(0.0), TX(6995)}), listed({Value(1.0), TX(1632)})}; invoke(t130928, NM(236), SITE(89490), t130929, uint32_t(6)); }); })}; invoke(t130926, NM(217), SITE(89491), t130927, uint32_t(2)); }); });
(void)({ const Value t130930 = p_60166; ({ const Value t130931[] = {Value((-0.1)), Value(0.14), Value(0.085), TX(1625)}; invoke(t130930, NM(112), SITE(89492), t130931, uint32_t(4)); }); });
(void)({ const Value t130932 = p_60166; ({ const Value t130933[] = {Value((-0.1)), Value(0.14), Value(0.035), TX(1629)}; invoke(t130932, NM(112), SITE(89493), t130933, uint32_t(4)); }); });
(void)({ const Value t130934 = p_60166; ({ const Value t130935[] = {Value((-0.02)), Value(0.33), Value(0.07), Value(0.05), TX(1636)}; invoke(t130934, NM(126), SITE(89494), t130935, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t130936 = p_60166; ({ const Value t130937[] = {TX(6996), ({ const Value t130938 = p_60166; ({ const Value t130939[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.38), listed({Value(0.0), TX(6995)}), listed({Value(1.0), TX(1632)})}; invoke(t130938, NM(236), SITE(89495), t130939, uint32_t(6)); }); })}; invoke(t130936, NM(217), SITE(89496), t130937, uint32_t(2)); }); });
(void)({ const Value t130940 = p_60166; ({ const Value t130941[] = {Value((-0.4)), Value(0.15), Value(0.07), Value(0.06), G.STEEL3_1494}; invoke(t130940, NM(126), SITE(89497), t130941, uint32_t(5)); }); });
for (Walk t130942(listed({Value((-0.18)), Value((-0.06)), Value(0.06)})); t130942.next();) { Value a2_60168 = t130942.now();
(void)({ const Value t130943 = p_60166; ({ const Value t130944[] = {listed({listed({a2_60168, Value(0.09)}), listed({a2_60168, Value(0.28)})}), TX(6997), Value(0.01)}; invoke(t130943, NM(183), SITE(89498), t130944, uint32_t(3)); }); });
}
(void)({ const Value t130945 = p_60166; ({ const Value t130946[] = {Value((-0.13)), Value(0.28), Value(0.09), Value(0.035), TX(1636)}; invoke(t130945, NM(126), SITE(89499), t130946, uint32_t(5)); }); });
(void)({ const Value t130947 = p_60166; ({ const Value t130948[] = {listed({listed({Value((-0.09)), Value(0.3)}), listed({Value((-0.12)), Value(0.43)})}), G.STEEL3_1494, Value(0.016)}; invoke(t130947, NM(255), SITE(89500), t130948, uint32_t(3)); }); });
(void)({ const Value t130949 = p_60166; ({ const Value t130950[] = {Value((-0.12)), Value(0.44), Value(0.02), G.BLACK5_1499}; invoke(t130949, NM(112), SITE(89501), t130950, uint32_t(4)); }); });
}
}
if (truthy(get(s2_60167, NM(371), SITE(89502)))) {
{
double X_60169 = (truthy(get(s2_60167, NM(116), SITE(89503))) ? 0.2 : 0.3);
(void)({ const Value t130951 = p_60166; ({ const Value t130952[] = {Value(X_60169), Value(0.16), Value(0.045), Value(0.035), G.STEEL3_1494}; invoke(t130951, NM(126), SITE(89504), t130952, uint32_t(5)); }); });
}
}
return undefined;
}
// mouse 51800
Value w9571(const Call& c) { Globals& G = *now_; (void)c;     Value p_60341 = c[0]; Value t131557 = c[1]; if (t131557.undef()) t131557 = Value(object()); Value s2_60342 = t131557; 
double h4_60343 = ({ double t131559 = (std::sin((num(({ const Value t131558 = get(s2_60342, NM(122), SITE(89834)); truthy(t131558) ? t131558 : Value(0.0); })) * 30.0)) * 0.003); (t131559 * (truthy(get(s2_60342, NM(336), SITE(89835))) ? 1.0 : 0.0)); });
(void)({ const Value t131560 = p_60341; ({ const Value t131561[] = {TX(7114), Value(0.0), TX(7115), Value(0.006)}; invoke(t131560, NM(217), SITE(89836), t131561, uint32_t(4)); }); });
(void)({ const Value t131562 = p_60341; ({ const Value t131563[] = {glue({TX(7116), Value((0.036 + h4_60343)), TX(7117)}), TX(7118)}; invoke(t131562, NM(217), SITE(89837), t131563, uint32_t(2)); }); });
(void)({ const Value t131564 = p_60341; ({ const Value t131565[] = {Value(0.012), Value(0.036), Value(0.011), TX(7119)}; invoke(t131564, NM(112), SITE(89838), t131565, uint32_t(4)); }); });
(void)({ const Value t131566 = p_60341; ({ const Value t131567[] = {Value(0.034), Value(0.019), Value(0.0035), G.BLACK5_1499, Value(0.0)}; invoke(t131566, NM(112), SITE(89839), t131567, uint32_t(5)); }); });
if (truthy(get(s2_60342, NM(2948), SITE(89840)))) {
(void)({ const Value t131568 = p_60341; ({ const Value t131569[] = {Value(0.045), Value(0.004), Value(0.035), Value(0.016), TX(7120), Value(1.0), Value(0.004)}; invoke(t131568, NM(126), SITE(89841), t131569, uint32_t(7)); }); });
}
return undefined;
}
// function 52072
Value w9610(const Call& c) { (void)c;   const Value G16_60430 = c.fn->held_()[0]; const Value j_60432 = c.fn->held_()[1]; const Value o_60433 = c.fn->held_()[2];  Value p2_60434 = c[0]; 
(void)({ const Value t131769 = p2_60434; ({ const Value t131770[] = {Value((num(get(G16_60430, NM(532), SITE(89941))) - 0.06)), add(Value((0.79 - num(get(G16_60430, NM(126), SITE(89942))))), j_60432), Value(function(w9611, "", 1, {o_60433}, 2))}; invoke(t131769, NM(431), SITE(89943), t131770, uint32_t(3)); }); });
(void)({ const Value t131771 = p2_60434; ({ const Value t131772[] = {Value(0.66), Value((1.45 - num(get(G16_60430, NM(126), SITE(89944))))), Value(function(w9612, "", 1, {o_60433}, 2))}; invoke(t131771, NM(431), SITE(89945), t131772, uint32_t(3)); }); });
return undefined;
}
// draw 54134
Value w9730(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_60949 = c[0]; Value key7_60950 = c[1]; Value x_60951 = c[2]; Value y_60952 = c[3]; Value m3_60953 = c[4]; Value box10_60954 = c[5]; Value turn5_60955 = c[6]; Value paint4_60956 = c[7]; Value again3_60957 = c[8]; Value t132758 = c[9]; if (t132758.undef()) t132758 = Value(1000000000.0); Value high4_60958 = t132758; 
if (truthy(({ const Value t132761 = ({ const Value t132759 = get(self, NM(2046), SITE(90565)); ({ const Value t132760[] = {key7_60950}; invoke(t132759, NM(57), SITE(90566), t132760, uint32_t(1)); }); }); truthy(t132761) ? t132761 : Value(equal(Value(kindOf(globalOr(NM(5)))), TX(0))); }))) {
return call(paint4_60956, undefined, nullptr, uint32_t(0));
}
Value e_60959 = ({ const Value t132762 = get(self, NM(235), SITE(90567)); ({ const Value t132763[] = {key7_60950}; invoke(t132762, NM(176), SITE(90568), t132763, uint32_t(1)); }); });
if (truthy(({ const Value t132765 = e_60959; !truthy(t132765) ? t132765 : Value(({ Value t132764 = get(get(e_60959, NM(324), SITE(90569)), NM(283), SITE(90570)); !equal(t132764, (equal(get(c2_60949, NM(312), SITE(90572)), Value(true)) ? get(c2_60949, NM(283), SITE(90571)) : ({ 0.0; undefined; }))); })); }))) {
{
(void)({ const Value t132766 = self; ({ const Value t132767[] = {key7_60950, e_60959}; invoke(t132766, NM(913), SITE(90573), t132767, uint32_t(2)); }); });
(void)(e_60959 = null);
}
}
if (truthy(e_60959)) {
{
(void)({ Value t132769 = e_60959; ({ const Value t132768 = get(self, NM(115), SITE(90574)); set(t132769, NM(2876), t132768, SITE(90575)); t132768; }); });
(void)({ const Value t132770 = m3_60953; set(e_60959, NM(2957), t132770, SITE(90576)); t132770; });
if ((({ Value t132771 = get(e_60959, NM(635), SITE(90577)); less(t132771, element(box10_60954, 1.0), 0); }) && less(get(e_60959, NM(635), SITE(90578)), high4_60958, 0))) {
{
(void)({ const Value t132772 = self; ({ const Value t132773[] = {key7_60950, e_60959}; invoke(t132772, NM(913), SITE(90579), t132773, uint32_t(2)); }); });
(void)(e_60959 = null);
}
}
}
}
if (!truthy(e_60959)) {
{
Value d_60961 = get(self, NM(217), SITE(90580)); double up6_60962 = ({ Value t132774 = element(box10_60954, 1.0); Jmin(num(t132774), num(add(high4_60958, Value((60.0 / num(m3_60953)))))); }); double ox_60963 = (std::ceil((((-num(element(box10_60954, 0.0))) * num(m3_60953)) * num(d_60961))) + 3.0); double oy_60964 = (std::ceil(((up6_60962 * num(m3_60953)) * num(d_60961))) + 3.0); double W8_60965 = ((ox_60963 + std::ceil(((num(element(box10_60954, 2.0)) * num(m3_60953)) * num(d_60961)))) + 3.0); double H6_60966 = ((oy_60964 + std::ceil(((num(element(box10_60954, 3.0)) * num(m3_60953)) * num(d_60961)))) + 3.0);
if ((((!((W8_60965 > 0.0) && (H6_60966 > 0.0)) || ((W8_60965 * H6_60966) > G.BIG3_1683)) || less(get(self, NM(12), SITE(90581)), Value(0.0), 2)) || ({ Value t132775 = add(get(self, NM(2955), SITE(90582)), Value(((W8_60965 * H6_60966) * 4.0))); less(t132775, Value(G.MOST8_1682), 1); }))) {
return call(paint4_60956, undefined, nullptr, uint32_t(0));
}
Value el2_60967 = (equal(get(c2_60949, NM(312), SITE(90587)), Value(true)) ? ({ const Value t132776 = get(c2_60949, NM(283), SITE(90583)); ({ const Value t132777[] = {Value(W8_60965), Value(H6_60966)}; invoke(t132776, NM(1166), SITE(90584), t132777, uint32_t(2)); }); }) : ({ const Value t132778 = global(NM(5), SITE(90585)); ({ const Value t132779[] = {TX(18)}; invoke(t132778, NM(39), SITE(90586), t132779, uint32_t(1)); }); }));
(void)({ const double t132780 = W8_60965; set(el2_60967, NM(27), Value(t132780), SITE(90588)); t132780; });
(void)({ const double t132781 = H6_60966; set(el2_60967, NM(40), Value(t132781), SITE(90589)); t132781; });
Value X_60968 = ({ const Value t132782 = el2_60967; ({ const Value t132783[] = {TX(19)}; invoke(t132782, NM(41), SITE(90590), t132783, uint32_t(1)); }); });
if (!truthy(X_60968)) {
return call(paint4_60956, undefined, nullptr, uint32_t(0));
}
(void)(e_60959 = made(SHAPE(1575), {el2_60967, X_60968, Value(up6_60962), Value(W8_60965), Value(H6_60966), Value(ox_60963), Value(oy_60964), m3_60953, m3_60953, m3_60953, null, null, get(self, NM(115), SITE(90591))}));
if (truthy(({ const Value t132784 = self; ({ const Value t132785[] = {e_60959, x_60951, y_60952, turn5_60955, paint4_60956}; invoke(t132784, NM(161), SITE(90592), t132785, uint32_t(5)); }); }))) {
{
(void)({ const Value t132786 = get(self, NM(2046), SITE(90593)); ({ const Value t132787[] = {key7_60950}; invoke(t132786, NM(232), SITE(90594), t132787, uint32_t(1)); }); });
(void)({ const double t132789 = ({ const double t132788 = 0.0; set(el2_60967, NM(40), Value(t132788), SITE(90595)); t132788; }); set(el2_60967, NM(27), Value(t132789), SITE(90596)); t132789; });
return call(paint4_60956, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t132790 = get(self, NM(235), SITE(90597)); ({ const Value t132791[] = {key7_60950, e_60959}; invoke(t132790, NM(179), SITE(90598), t132791, uint32_t(2)); }); });
(void)({ const Value t132792 = self; const Value t132794 = get(t132792, NM(2955), SITE(90599)); const Value t132795 = add(t132794, Value(((W8_60965 * H6_60966) * 4.0))); set(t132792, NM(2955), t132795, SITE(90600)); t132795; });
}
} else {
if (truthy(({ const bool t132799 = (less(get(self, NM(12), SITE(90601)), Value(0.0), 1) && ({ Value t132796 = get(e_60959, NM(53), SITE(90602)); !equal(t132796, get(self, NM(115), SITE(90603))); })); !t132799 ? Value(t132799) : ({ const Value t132797 = self; ({ const Value t132798[] = {e_60959}; invoke(t132797, NM(385), SITE(90604), t132798, uint32_t(1)); }); }); }))) {
{
double q3_60969 = (num(m3_60953) / num(get(e_60959, NM(2960), SITE(90605))));
if (((q3_60969 > 1.008) || (q3_60969 < 0.97))) {
{
(void)({ const Value t132800 = self; ({ const Value t132801[] = {key7_60950, e_60959}; invoke(t132800, NM(913), SITE(90606), t132801, uint32_t(2)); }); });
return ({ const Value t132802 = self; ({ const Value t132803[] = {c2_60949, key7_60950, x_60951, y_60952, m3_60953, box10_60954, turn5_60955, paint4_60956, again3_60957, high4_60958}; invoke(t132802, NM(307), SITE(90607), t132803, uint32_t(10)); }); });
}
}
(void)({ const Value t132804 = m3_60953; set(e_60959, NM(235), t132804, SITE(90608)); t132804; });
(void)({ const Value t132805 = get(e_60959, NM(83), SITE(90609)); ({ const Value t132806[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t132805, NM(1039), SITE(90610), t132806, uint32_t(6)); }); });
(void)({ const Value t132807 = get(e_60959, NM(83), SITE(90611)); ({ const Value t132808[] = {Value(0.0), Value(0.0), get(e_60959, NM(770), SITE(90612)), get(e_60959, NM(200), SITE(90613))}; invoke(t132807, NM(1770), SITE(90614), t132808, uint32_t(4)); }); });
(void)({ const Value t132809 = self; ({ const Value t132810[] = {e_60959, x_60951, y_60952, turn5_60955, paint4_60956}; invoke(t132809, NM(161), SITE(90615), t132810, uint32_t(5)); }); });
}
}
}
if (truthy(lengthOf(get(get(e_60959, NM(499), SITE(90616)), NM(1290), SITE(90617)), SITE(90618)))) {
(void)({ const Value t132811[] = {get(get(e_60959, NM(499), SITE(90619)), NM(1290), SITE(90620))}; call(again3_60957, undefined, t132811, uint32_t(1)); });
}
double q2_60960 = ({ double t132812 = (num(m3_60953) / num(get(e_60959, NM(235), SITE(90621)))); (t132812 / num(get(self, NM(217), SITE(90622)))); });
(void)({ const Value t132813 = c2_60949; ({ const Value t132814[] = {get(e_60959, NM(324), SITE(90623)), Value((num(x_60951) - (num(get(e_60959, NM(2958), SITE(90624))) * q2_60960))), Value((num(y_60952) - (num(get(e_60959, NM(2959), SITE(90625))) * q2_60960))), Value((num(get(e_60959, NM(770), SITE(90626))) * q2_60960)), Value((num(get(e_60959, NM(200), SITE(90627))) * q2_60960))}; invoke(t132813, NM(46), SITE(90628), t132814, uint32_t(5)); }); });
({ const Value t132815 = self; const Value t132817 = get(t132815, NM(329), SITE(90629)); const double t132818 = (num(t132817) + 1.0); set(t132815, NM(329), Value(t132818), SITE(90630)); t132818; });
if (truthy(lengthOf(get(e_60959, NM(499), SITE(90631)), SITE(90632)))) {
(void)({ const Value t132819[] = {get(e_60959, NM(499), SITE(90633))}; call(again3_60957, undefined, t132819, uint32_t(1)); });
}
return undefined;
}
// fill 54182
Value w9731(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_60970 = c[0]; Value x_60971 = c[1]; Value y_60972 = c[2]; Value turn5_60973 = c[3]; Value paint4_60974 = c[4]; 
const Value t132820 = e_60970; needObject(t132820); Value X_60975 = get(t132820, NM(83), SITE(90634)); Value d_60976 = get(self, NM(217), SITE(90635));
(void)({ const Value t132821 = self; const Value t132823 = get(t132821, NM(12), SITE(90636)); const double t132824 = (num(t132823) - (({ Value t132825 = get(e_60970, NM(770), SITE(90637)); (num(t132825) * num(get(e_60970, NM(200), SITE(90638)))); }) + 40000.0)); set(t132821, NM(12), Value(t132824), SITE(90639)); t132824; });
({ const Value t132826 = self; const Value t132828 = get(t132826, NM(66), SITE(90640)); const double t132829 = (num(t132828) + 1.0); set(t132826, NM(66), Value(t132829), SITE(90641)); t132829; });
(void)({ const Value t132830 = get(self, NM(2956), SITE(90642)); set(e_60970, NM(2956), t132830, SITE(90643)); t132830; });
(void)({ const Value t132831 = get(self, NM(115), SITE(90644)); set(e_60970, NM(53), t132831, SITE(90645)); t132831; });
(void)({ const Value t132832 = X_60975; invoke(t132832, NM(31), SITE(90646), nullptr, uint32_t(0)); });
(void)({ const Value t132833 = X_60975; ({ const Value t132834[] = {d_60976, Value(0.0), Value(0.0), d_60976, Value(({ Value t132835 = get(e_60970, NM(2958), SITE(90647)); (num(t132835) - (num(x_60971) * num(d_60976))); })), Value(({ Value t132836 = get(e_60970, NM(2959), SITE(90648)); (num(t132836) - (num(y_60972) * num(d_60976))); }))}; invoke(t132833, NM(1039), SITE(90649), t132834, uint32_t(6)); }); });
(void)({ const Value t132837 = TX(82); set(X_60975, NM(156), t132837, SITE(90650)); t132837; });
(void)({ const Value t132838 = TX(666); set(X_60975, NM(157), t132838, SITE(90651)); t132838; });
{ Finally fin_132839([&] {
(void)({ const Value t132840 = X_60975; invoke(t132840, NM(38), SITE(90652), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t132841 = f170(X_60975, Value(function(w9732, "", 0, {turn5_60973, X_60975, paint4_60974}, 2))); set(e_60970, NM(499), t132841, SITE(90653)); t132841; });
return Value(!truthy(get(e_60970, NM(499), SITE(90654))));
}
}
}
// species 64794
Value w10331(const Call& c) { (void)c;     Value r_64064 = c[0]; 
return (less(r_64064, Value(0.74), 0) ? listed({TX(7716), Value(3.6), Value(9.5)}) : (less(r_64064, Value(0.86), 0) ? listed({TX(7538), Value(1.0), Value(2.2)}) : (less(r_64064, Value(0.94), 0) ? listed({TX(7539), Value(0.8), Value(1.7)}) : listed({TX(7717), Value(2.0), Value(4.0)}))));
}
// function 65779
Value w10389(const Call& c) { (void)c;   const Value R3_64276 = c.fn->held_()[0];  Value p_64281 = c[0]; 
return ({ Arr* t140535 = array(1); spread(t140535, p_64281); const Value t140535r = call(R3_64276, undefined, t140535->a, uint32_t(t140535->n)); keep(t140535); t140535r; });
}
// function 66636
Value w10466(const Call& c) { Globals& G = *now_; (void)c;   const double w_64778 = num(c.fn->held_()[0]);  Value __64786 = c[0]; Value e_64787 = c[1]; 
return listed({listed({Value(((-19.6) - (3.0 * std::cos((w_64778 + ((num(e_64787) * G.TAU7_390) / 12.0)))))), Value((2.8 - (3.0 * std::sin((w_64778 + ((num(e_64787) * G.TAU7_390) / 12.0))))))}), listed({Value(((-19.6) + (3.0 * std::cos((w_64778 + ((num(e_64787) * G.TAU7_390) / 12.0)))))), Value((2.8 + (3.0 * std::sin((w_64778 + ((num(e_64787) * G.TAU7_390) / 12.0))))))})});
}
// function 66805
Value w10481(const Call& c) { (void)c;     Value a2_64889 = c[0]; 
return listed({listed({Value((num(a2_64889) - 18.0)), Value((53.0 - ((num(a2_64889) - 10.0) * 0.3)))}), listed({a2_64889, Value((-6.0))})});
}
// milepin 67321
Value w10548(const Call& c) { (void)c;     Value K_65265 = c[0]; Value q2_65266 = c[1]; Value T4_65267 = c[2]; 
Value P14_65268 = f126(K_65265, T4_65267, undefined);
(void)({ const Value t143274 = P14_65268; ({ const Value t143275[] = {listed({listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(2.6)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(2.6)})})}), get(P14_65268, NM(239), SITE(97044)), Value(1.2)}; invoke(t143274, NM(246), SITE(97045), t143275, uint32_t(3)); }); });
(void)({ const Value t143276 = P14_65268; ({ const Value t143277[] = {Value((-1.1)), Value(1.2), Value(2.2), Value(1.6), listed({Value(220.0), Value(100.0), Value(50.0)})}; invoke(t143276, NM(82), SITE(97046), t143277, uint32_t(5)); }); });
(void)({ const Value t143278 = P14_65268; ({ const Value t143279[] = {Value(toStr(Value((1.0 + Jmod(std::fabs(num(get(q2_65266, NM(110), SITE(97047)))), 11.0))))), Value(0.0), Value(1.5), Value(1.2), listed({Value(250.0), Value(246.0), Value(236.0)})}; invoke(t143278, NM(37), SITE(97048), t143279, uint32_t(5)); }); });
for (Walk t143280(listed({Value((-4.0)), Value((-3.4)), Value(3.6)})); t143280.next();) { Value a2_65269 = t143280.now();
(void)({ const Value t143281 = P14_65268; ({ const Value t143282[] = {listed({listed({Value((num(a2_65269) - 0.25)), Value(0.0)}), listed({a2_65269, Value(0.8)}), listed({add(a2_65269, Value(0.25)), Value(0.0)})}), listed({Value(226.0), Value(110.0), Value(50.0)})}; invoke(t143281, NM(245), SITE(97049), t143282, uint32_t(2)); }); });
}
return undefined;
}
// crowd 67553
Value w10573(const Call& c) { Globals& G = *now_; (void)c;     Value K_65408 = c[0]; Value q2_65409 = c[1]; Value T4_65410 = c[2]; 
double n3_65411 = (less(get(get(K_65408, NM(171), SITE(97260)), NM(203), SITE(97261)), Value(0.3), 1) ? 5.0 : 4.0);
if (less(get(get(K_65408, NM(120), SITE(97262)), NM(103), SITE(97263)), Value(0.5), 1)) {
return ({ const Value t143603[] = {K_65408, q2_65409, Value(1.0), Value(6.0)}; call(G.walkers_2079, undefined, t143603, uint32_t(4)); });
}
(void)({ const Value t143604[] = {K_65408, q2_65409, Value(n3_65411), Value(5.0)}; call(G.walkers_2079, undefined, t143604, uint32_t(4)); });
return undefined;
}
// atRoad 68415
Value w10671(const Call& c) { (void)c;     Value K_65933 = c[0]; Value i_65934 = c[1]; Value T4_65935 = c[2]; 
return ({ Obj* t144951 = object(2); copyInto(t144951, T4_65935); t144951->put(NM(8), ({ const Value t144952 = K_65933; ({ const Value t144953[] = {({ const Value t144954 = get(K_65933, NM(119), SITE(98098)); ({ const Value t144955[] = {get(i_65934, NM(77), SITE(98099))}; invoke(t144954, NM(40), SITE(98100), t144955, uint32_t(1)); }); }), get(i_65934, NM(108), SITE(98101))}; invoke(t144952, NM(297), SITE(98102), t144953, uint32_t(2)); }); })); Value{t144951}; });
}
// canalpalace 68704
Value w10698(const Call& c) { Globals& G = *now_; (void)c;     Value K_66123 = c[0]; Value i_66124 = c[1]; Value T4_66125 = c[2]; 
Value P14_66126 = ({ const Value t145444[] = {K_66123, T4_66125}; call(G.kit4_2081, undefined, t145444, uint32_t(2)); }); Value d_66127 = get(get(K_66123, NM(171), SITE(98393)), NM(203), SITE(98394)); Value W8_66128 = listed({Value(232.0), Value(212.0), Value(192.0)}); Value R3_66129 = listed({Value(206.0), Value(142.0), Value(118.0)});
(void)({ const Value t145445 = P14_66126; ({ const Value t145446[] = {Value((-74.0)), Value((-20.0)), Value(72.0), Value((20.0 + 88.0)), listed({Value(226.0), Value(206.0), Value(178.0)})}; invoke(t145445, NM(82), SITE(98395), t145446, uint32_t(5)); }); });
(void)({ const Value t145447 = P14_66126; ({ const Value t145448[] = {Value((-71.0)), Value(24.0), Value(13.0), Value(9.0), Value(5.2), Value(6.8), Value(2.4), Value(3.4), get(i_66124, NM(106), SITE(98396))}; invoke(t145447, NM(254), SITE(98397), t145448, uint32_t(9)); }); });
(void)({ const Value t145449 = P14_66126; ({ const Value t145450[] = {Value((-75.0)), Value(86.0), Value(74.0), Value(3.0), listed({Value(206.0), Value(186.0), Value(158.0)})}; invoke(t145449, NM(82), SITE(98398), t145450, uint32_t(5)); }); });
(void)({ const Value t145451[] = {K_66123, P14_66126, listed({listed({Value((-74.0)), Value(0.0)}), listed({Value((-74.0)), Value(88.0)}), listed({Value((-2.0)), Value(88.0)}), listed({Value((-2.0)), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.34)}; call(G.wash3_2086, undefined, t145451, uint32_t(5)); });
(void)({ const Value t145452 = P14_66126; ({ const Value t145453[] = {Value(36.0), Value((-2.0)), Value(13.0), Value(76.0), R3_66129}; invoke(t145452, NM(82), SITE(98399), t145453, uint32_t(5)); }); });
(void)({ const Value t145454 = P14_66126; ({ const Value t145455[] = {({ const Value t145456 = listed({Value(39.0), Value(42.5), Value(46.0)}); ({ const Value t145457[] = {Value(function(w10699, "", 1, {}, 2))}; invoke(t145456, NM(16), SITE(98400), t145457, uint32_t(1)); }); }), listed({Value(176.0), Value(114.0), Value(94.0)}), Value(0.9)}; invoke(t145454, NM(246), SITE(98401), t145455, uint32_t(3)); }); });
(void)({ const Value t145458 = P14_66126; ({ const Value t145459[] = {Value(35.4), Value(73.0), Value(14.2), Value(11.0), W8_66128}; invoke(t145458, NM(82), SITE(98402), t145459, uint32_t(5)); }); });
{ double e_66134 = 0.0;
for (; (e_66134 < 4.0); (e_66134 = (e_66134 + 1.0))) {
(void)({ const Value t145461 = P14_66126; ({ const Value t145462[] = {listed({listed({Value((37.0 + (e_66134 * 3.0))), Value(74.0)}), listed({Value((37.0 + (e_66134 * 3.0))), Value(80.0)}), listed({Value((38.0 + (e_66134 * 3.0))), Value(81.6)}), listed({Value((39.0 + (e_66134 * 3.0))), Value(80.0)}), listed({Value((39.0 + (e_66134 * 3.0))), Value(74.0)})}), listed({Value(70.0), Value(62.0), Value(60.0)}), Value(false)}; invoke(t145461, NM(245), SITE(98403), t145462, uint32_t(3)); }); });
} }
(void)({ const Value t145463 = P14_66126; ({ const Value t145464[] = {Value(35.0), Value(84.0), Value(15.0), Value(1.4), W8_66128}; invoke(t145463, NM(82), SITE(98404), t145464, uint32_t(5)); }); });
(void)({ const Value t145465 = P14_66126; ({ const Value t145466[] = {listed({listed({Value(36.0), Value(85.0)}), listed({Value(42.5), Value(96.0)}), listed({Value(49.0), Value(85.0)})}), ({ const Value t145467 = P14_66126; ({ const Value t145468[] = {listed({Value(110.0), Value(142.0), Value(122.0)})}; invoke(t145467, NM(249), SITE(98405), t145468, uint32_t(1)); }); })}; invoke(t145465, NM(245), SITE(98406), t145466, uint32_t(2)); }); });
(void)({ const Value t145469[] = {K_66123, P14_66126, listed({listed({Value(36.0), Value(0.0)}), listed({Value(36.0), Value(84.0)}), listed({Value(42.5), Value(96.0)}), listed({Value(49.0), Value(84.0)}), listed({Value(49.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.6)}; call(G.wash3_2086, undefined, t145469, uint32_t(5)); });
(void)({ const Value t145470 = P14_66126; ({ const Value t145471[] = {Value((-34.0)), Value((-2.0)), Value(62.0), Value(21.0), W8_66128}; invoke(t145470, NM(82), SITE(98407), t145471, uint32_t(5)); }); });
(void)({ const Value t145472 = P14_66126; ({ const Value t145473[] = {Value((-34.0)), Value(9.6), Value(62.0), Value(9.4), listed({Value(226.0), Value(176.0), Value(158.0)})}; invoke(t145472, NM(82), SITE(98408), t145473, uint32_t(5)); }); });
{ double e_66135 = 0.0;
for (; (e_66135 < 13.0); (e_66135 = (e_66135 + 1.0))) {
{
double a2_66136 = ((-32.6) + (e_66135 * 4.7));
(void)({ const Value t145475 = P14_66126; ({ const Value t145476[] = {listed({listed({Value(a2_66136), Value(1.0)}), listed({Value(a2_66136), Value(5.4)}), listed({Value((a2_66136 + 1.7)), Value(7.6)}), listed({Value((a2_66136 + 3.4)), Value(5.4)}), listed({Value((a2_66136 + 3.4)), Value(1.0)})}), ({ const Value t145477 = K_66123; ({ const Value t145478[] = {({ const Value t145479 = K_66123; ({ const Value t145480[] = {({ const Value t145481 = get(K_66123, NM(171), SITE(98409)); ({ const Value t145482[] = {listed({Value(74.0), Value(70.0), Value(76.0)})}; invoke(t145481, NM(267), SITE(98410), t145482, uint32_t(1)); }); }), G.WARM4_392, Value((0.74 * num(({ const Value t145483 = get(K_66123, NM(171), SITE(98411)); ({ const Value t145484[] = {Value(0.4), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t145483, NM(101), SITE(98412), t145484, uint32_t(4)); }); }))))}; invoke(t145479, NM(234), SITE(98413), t145480, uint32_t(3)); }); })}; invoke(t145477, NM(233), SITE(98414), t145478, uint32_t(1)); }); }), Value(false)}; invoke(t145475, NM(245), SITE(98415), t145476, uint32_t(3)); }); });
if (truthy(Jmod(e_66135, 2.0))) {
(void)({ const Value t145485 = P14_66126; ({ const Value t145486[] = {listed({listed({Value((a2_66136 + 0.4)), Value(11.0)}), listed({Value((a2_66136 + 0.4)), Value(14.4)}), listed({Value((a2_66136 + 1.7)), Value(16.4)}), listed({Value((a2_66136 + 3.0)), Value(14.4)}), listed({Value((a2_66136 + 3.0)), Value(11.0)})}), ({ const Value t145487 = K_66123; ({ const Value t145488[] = {({ const Value t145489 = K_66123; ({ const Value t145490[] = {({ const Value t145491 = get(K_66123, NM(171), SITE(98416)); ({ const Value t145492[] = {listed({Value(84.0), Value(80.0), Value(86.0)})}; invoke(t145491, NM(267), SITE(98417), t145492, uint32_t(1)); }); }), G.WARM4_392, Value((0.6 * num(({ const Value t145493 = get(K_66123, NM(171), SITE(98418)); ({ const Value t145494[] = {Value(0.5), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t145493, NM(101), SITE(98419), t145494, uint32_t(4)); }); }))))}; invoke(t145489, NM(234), SITE(98420), t145490, uint32_t(3)); }); })}; invoke(t145487, NM(233), SITE(98421), t145488, uint32_t(1)); }); })}; invoke(t145485, NM(245), SITE(98422), t145486, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t145495 = P14_66126; ({ const Value t145496[] = {listed({listed({listed({Value((-34.0)), Value(8.6)}), listed({Value(28.0), Value(8.6)})}), listed({listed({Value((-34.0)), Value(9.6)}), listed({Value(28.0), Value(9.6)})})}), listed({Value(206.0), Value(186.0), Value(166.0)}), Value(1.2)}; invoke(t145495, NM(246), SITE(98423), t145496, uint32_t(3)); }); });
{ double e_66137 = 0.0;
for (; (e_66137 < 21.0); (e_66137 = (e_66137 + 1.0))) {
(void)({ const Value t145498 = P14_66126; ({ const Value t145499[] = {listed({listed({Value(((-34.0) + (e_66137 * 3.0))), Value(19.0)}), listed({Value(((-32.8) + (e_66137 * 3.0))), Value(21.4)}), listed({Value(((-31.6) + (e_66137 * 3.0))), Value(19.0)})}), W8_66128, Value(false)}; invoke(t145498, NM(245), SITE(98424), t145499, uint32_t(3)); }); });
} }
(void)({ const Value t145500[] = {K_66123, P14_66126, listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-34.0)), Value(19.0)}), listed({Value(28.0), Value(19.0)}), listed({Value(28.0), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(160.0)}), Value(0.4)}; call(G.wash3_2086, undefined, t145500, uint32_t(5)); });
(void)({ const Value t145501[] = {K_66123, P14_66126, Value((-48.0)), Value(84.0), Value(0.3)}; call(G.pool2_2091, undefined, t145501, uint32_t(5)); });
(void)({ const Value t145502 = P14_66126; ({ const Value t145503[] = {listed({listed({Value(2.0), Value(0.4)}), listed({Value(6.0), Value(4.6)}), listed({Value(13.0), Value(7.4)}), listed({Value(20.0), Value(4.6)}), listed({Value(24.0), Value(0.4)}), listed({Value(20.0), Value(0.4)}), listed({Value(16.6), Value(3.2)}), listed({Value(13.0), Value(4.4)}), listed({Value(9.4), Value(3.2)}), listed({Value(6.0), Value(0.4)})}), W8_66128}; invoke(t145502, NM(245), SITE(98425), t145503, uint32_t(2)); }); });
(void)({ const Value t145504 = P14_66126; ({ const Value t145505[] = {Value(8.0), Value(7.0), Value(10.0), Value(3.4), W8_66128}; invoke(t145504, NM(82), SITE(98426), t145505, uint32_t(5)); }); });
{ double e_66138 = 0.0;
for (; (e_66138 < 3.0); (e_66138 = (e_66138 + 1.0))) {
(void)({ const Value t145507 = P14_66126; ({ const Value t145508[] = {listed({listed({Value((8.8 + (e_66138 * 3.0))), Value(7.2)}), listed({Value((8.8 + (e_66138 * 3.0))), Value(8.8)}), listed({Value((10.0 + (e_66138 * 3.0))), Value(9.7)}), listed({Value((11.2 + (e_66138 * 3.0))), Value(8.8)}), listed({Value((11.2 + (e_66138 * 3.0))), Value(7.2)})}), listed({Value(92.0), Value(80.0), Value(76.0)}), Value(false)}; invoke(t145507, NM(245), SITE(98427), t145508, uint32_t(3)); }); });
} }
(void)({ const Value t145509 = P14_66126; ({ const Value t145510[] = {listed({listed({Value(7.6), Value(10.2)}), listed({Value(13.0), Value(12.0)}), listed({Value(18.4), Value(10.2)})}), ({ const Value t145511 = P14_66126; ({ const Value t145512[] = {listed({Value(176.0), Value(112.0), Value(90.0)})}; invoke(t145511, NM(249), SITE(98428), t145512, uint32_t(1)); }); })}; invoke(t145509, NM(245), SITE(98429), t145510, uint32_t(2)); }); });
{ double e_66139 = 0.0;
for (; (e_66139 < 8.0); (e_66139 = (e_66139 + 1.0))) {
(void)({ const Value t145514 = P14_66126; ({ const Value t145515[] = {listed({listed({listed({Value(((-46.0) + (e_66139 * 11.4))), Value(0.0)}), listed({Value(((-46.0) + (e_66139 * 11.4))), Value(3.4)})})}), (truthy(double(i32(e_66139) & i32(1.0))) ? listed({Value(176.0), Value(60.0), Value(54.0)}) : listed({Value(70.0), Value(96.0), Value(150.0)})), Value(1.6)}; invoke(t145514, NM(246), SITE(98430), t145515, uint32_t(3)); }); });
} }
Value g_66130 = ({ const Value t145516[] = {K_66123, Value(30.0), Value(0.8), Value((num(({ const Value t145517 = T4_66125; ({ const Value t145518[] = {Value(4.0)}; invoke(t145517, NM(126), SITE(98431), t145518, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t145516, uint32_t(4)); }); double x_66131 = ((-8.0) + (num(get(g_66130, NM(7), SITE(98432))) * 0.8)); Value s2_66132 = ({ const Value t145519 = get(g_66130, NM(114), SITE(98433)); truthy(t145519) ? t145519 : Value(1.0); });
(void)({ const Value t145520 = P14_66126; ({ const Value t145521[] = {listed({listed({Value((x_66131 - (5.6 * num(s2_66132)))), Value(2.0)}), listed({Value((x_66131 - (5.0 * num(s2_66132)))), Value(0.9)}), listed({Value((x_66131 + (4.6 * num(s2_66132)))), Value(0.9)}), listed({Value((x_66131 + (5.8 * num(s2_66132)))), Value(2.6)}), listed({Value((x_66131 + (5.2 * num(s2_66132)))), Value(1.5)}), listed({Value((x_66131 - (4.6 * num(s2_66132)))), Value(1.5)})}), listed({Value(34.0), Value(32.0), Value(36.0)})}; invoke(t145520, NM(245), SITE(98434), t145521, uint32_t(2)); }); });
if (truthy(({ const bool t145523 = less(get(P14_66126, NM(235), SITE(98435)), Value(1.6), 1); !t145523 ? Value(t145523) : ({ const Value t145522[] = {K_66123}; call(G.day8_2082, undefined, t145522, uint32_t(1)); }); }))) {
{
(void)({ const Value t145524 = K_66123; ({ const Value t145525[] = {({ Value t145527 = get(i_66124, NM(77), SITE(98436)); add(t145527, Value(({ double t145526 = (x_66131 - (4.2 * num(s2_66132))); (t145526 * num(get(P14_66126, NM(114), SITE(98437)))); }))); }), Value((num(get(i_66124, NM(108), SITE(98438))) - 1.0)), made(SHAPE(1667), {s2_66132, TX(7830), TX(7885), Value(2.0), TX(6624)})}; invoke(t145524, NM(125), SITE(98439), t145525, uint32_t(3)); }); });
}
}
(void)({ const Value t145528[] = {K_66123, i_66124, Value((num(get(i_66124, NM(108), SITE(98440))) - 2.0)), listed({listed({Value((-30.0)), made(SHAPE(187), {Value(1.0), TX(624)})}), listed({Value((-28.0)), made(SHAPE(183), {Value((-1.0))})}), listed({Value(30.0), made(SHAPE(183), {Value((-1.0))})}), listed({Value(31.4), made(SHAPE(1288), {Value(1.0), TX(959)})})})}; call(G.people4_2084, undefined, t145528, uint32_t(4)); });
for (Walk t145529(listed({Value((-52.0)), Value(40.0), Value(52.0)})); t145529.next();) { Value a2_66140 = t145529.now();
(void)({ const Value t145530[] = {P14_66126, a2_66140, Value(0.0), Value(11.0), Value(double(i32(num(a2_66140)) & i32(15.0)))}; call(G.palm_1770, undefined, t145530, uint32_t(5)); });
}
return undefined;
}
// wing3 68934
Value f10718(double a2_66285, double w_66286, double f3_66287, Value P14_66280, Value st4_66282, Value log_66281, Value i_66278, Value rf_66283) { 
(void)({ const Value t145942 = P14_66280; ({ const Value t145943[] = {Value(a2_66285), Value(0.0), Value(w_66286), Value(2.6), st4_66282}; invoke(t145942, NM(82), SITE(98677), t145943, uint32_t(5)); }); });
(void)({ const Value t145944 = P14_66280; ({ const Value t145945[] = {Value(a2_66285), Value(2.6), Value(w_66286), Value((3.0 * f3_66287)), log_66281}; invoke(t145944, NM(82), SITE(98678), t145945, uint32_t(5)); }); });
if (less(get(P14_66280, NM(235), SITE(98679)), Value(5.0), 1)) {
(void)({ const Value t145946 = P14_66280; ({ const Value t145947[] = {({ const Value t145948 = global(NM(154), SITE(98680)); ({ const Value t145949[] = {made(SHAPE(11), {Value((6.0 * f3_66287))}), Value(function(w10719, "", 2, {Value(a2_66285), Value(w_66286)}, 2))}; invoke(t145948, NM(100), SITE(98681), t145949, uint32_t(2)); }); }), listed({Value(76.0), Value(54.0), Value(42.0)}), Value(0.8)}; invoke(t145946, NM(246), SITE(98682), t145947, uint32_t(3)); }); });
}
{ double e_66290 = 0.0;
for (; (e_66290 < f3_66287); (e_66290 = (e_66290 + 1.0))) {
(void)({ const Value t145951 = P14_66280; ({ const Value t145952[] = {Value((a2_66285 + 1.3)), Value((3.3 + (e_66290 * 3.0))), Value(std::floor(((w_66286 - 1.0) / 2.7))), Value(1.0), Value(2.7), Value(0.0), Value(1.2), Value(1.7), ({ Value t145953 = add(get(i_66278, NM(106), SITE(98683)), Value(a2_66285)); add(t145953, Value(e_66290)); }), made(SHAPE(30), {listed({Value(226.0), Value(214.0), Value(186.0)})})}; invoke(t145951, NM(254), SITE(98684), t145952, uint32_t(10)); }); });
} }
(void)({ const Value t145954 = P14_66280; ({ const Value t145955[] = {Value((a2_66285 + 1.3)), Value(0.6), Value(std::floor(((w_66286 - 1.0) / 2.7))), Value(1.0), Value(2.7), Value(0.0), Value(1.2), Value(1.4), add(add(get(i_66278, NM(106), SITE(98685)), Value(a2_66285)), Value(9.0)), made(SHAPE(30), {listed({Value(226.0), Value(214.0), Value(186.0)})})}; invoke(t145954, NM(254), SITE(98686), t145955, uint32_t(10)); }); });
(void)({ const Value t145956 = P14_66280; ({ const Value t145957[] = {listed({listed({Value((a2_66285 - 1.1)), Value(((2.6 + (3.0 * f3_66287)) - 0.4))}), listed({Value((a2_66285 + 1.6)), Value(((2.6 + (3.0 * f3_66287)) + 3.2))}), listed({Value(((a2_66285 + w_66286) - 1.6)), Value(((2.6 + (3.0 * f3_66287)) + 3.2))}), listed({Value(((a2_66285 + w_66286) + 1.1)), Value(((2.6 + (3.0 * f3_66287)) - 0.4))})}), ({ const Value t145958 = P14_66280; ({ const Value t145959[] = {rf_66283}; invoke(t145958, NM(249), SITE(98687), t145959, uint32_t(1)); }); })}; invoke(t145956, NM(245), SITE(98688), t145957, uint32_t(2)); }); });
for (Walk t145960(listed({Value(0.22), Value(0.78)})); t145960.next();) { Value e_66291 = t145960.now();
(void)({ const Value t145961 = P14_66280; ({ const Value t145962[] = {Value(((a2_66285 + (num(e_66291) * w_66286)) - 1.2)), Value(((2.6 + (3.0 * f3_66287)) + 0.4)), Value(2.4), Value(1.2), Value(1.0), log_66281, rf_66283, Value(0.3)}; invoke(t145961, NM(253), SITE(98689), t145962, uint32_t(8)); }); });
}
return undefined;
}
// each 70293
Value w10849(const Call& c) { (void)c;     Value j_66831 = c[0]; 
return made(SHAPE(149), {Value((equal(j_66831, Value(1.0)) ? 0.7 : 1.0))});
}
// function 70370
Value w10870(const Call& c) { (void)c;   const Value T4_66907 = c.fn->held_()[0];  Value o_66909 = c[0]; 
return ({ const Value t146873 = T4_66907; ({ const Value t146874[] = {o_66909}; invoke(t146873, NM(161), SITE(99128), t146874, uint32_t(1)); }); });
}
// flatWater 70890
Value w10942(const Call& c) { Globals& G = *now_; (void)c;     Value K_67286 = c[0]; Value i_67287 = c[1]; Value a2_67288 = c[2]; Value b_67289 = c[3]; Value z0_67290 = c[4]; Value z1_67291 = c[5]; Value y_67292 = c[6]; Value t147969 = c[7]; if (t147969.undef()) t147969 = Value(0.92); Value al_67293 = t147969; 
const Value t147970 = K_67286; needObject(t147970); Value c2_67294 = get(t147970, NM(128), SITE(99826)); Value L3_67295 = get(t147970, NM(171), SITE(99827)); Value PX_67296 = get(t147970, NM(296), SITE(99828)); Value PY_67297 = get(t147970, NM(297), SITE(99829)); Value h4_67298 = ({ const Value t147973 = y_67292; !t147973.none() ? t147973 : ({ const Value t147971 = get(K_67286, NM(78), SITE(99830)); ({ const Value t147972[] = {get(i_67287, NM(77), SITE(99831)), get(i_67287, NM(108), SITE(99832))}; invoke(t147971, NM(53), SITE(99833), t147972, uint32_t(2)); }); }); });
(void)({ const Value t147974 = c2_67294; invoke(t147974, NM(159), SITE(99834), nullptr, uint32_t(0)); });
{ double e_67299 = 0.0;
for (; (e_67299 <= 14.0); (e_67299 = (e_67299 + 1.0))) {
(void)({ const Value t147976 = c2_67294; ({ const Value t147977[] = {({ const Value t147978[] = {({ Value t147980 = get(i_67287, NM(77), SITE(99835)); add(t147980, ({ const Value t147979[] = {a2_67288, b_67289, Value((e_67299 / 14.0))}; call(G.mix3_221, undefined, t147979, uint32_t(3)); })); }), ({ const Value t147981[] = {Value((num(add(z0_67290, z1_67291)) / 2.0)), z1_67291, Value(std::sin(((e_67299 / 14.0) * M_PI)))}; call(G.mix3_221, undefined, t147981, uint32_t(3)); })}; call(PX_67296, undefined, t147978, uint32_t(2)); }), ({ const Value t147982[] = {h4_67298, ({ const Value t147983[] = {Value((num(add(z0_67290, z1_67291)) / 2.0)), z1_67291, Value(std::sin(((e_67299 / 14.0) * M_PI)))}; call(G.mix3_221, undefined, t147983, uint32_t(3)); })}; call(PY_67297, undefined, t147982, uint32_t(2)); })}; invoke(t147976, NM(165), SITE(99836), t147977, uint32_t(2)); }); });
} }
{ double e_67300 = 14.0;
for (; (e_67300 >= 0.0); (e_67300 = (e_67300 - 1.0))) {
{
Value z_67301 = ({ const Value t147985[] = {Value((num(add(z0_67290, z1_67291)) / 2.0)), z0_67290, Value(std::sin(((e_67300 / 14.0) * M_PI)))}; call(G.mix3_221, undefined, t147985, uint32_t(3)); });
(void)({ const Value t147986 = c2_67294; ({ const Value t147987[] = {({ const Value t147988[] = {({ Value t147990 = get(i_67287, NM(77), SITE(99837)); add(t147990, ({ const Value t147989[] = {a2_67288, b_67289, Value((e_67300 / 14.0))}; call(G.mix3_221, undefined, t147989, uint32_t(3)); })); }), z_67301}; call(PX_67296, undefined, t147988, uint32_t(2)); }), ({ const Value t147991[] = {h4_67298, z_67301}; call(PY_67297, undefined, t147991, uint32_t(2)); })}; invoke(t147986, NM(165), SITE(99838), t147987, uint32_t(2)); }); });
}
} }
(void)({ const Value t147992 = c2_67294; invoke(t147992, NM(164), SITE(99839), nullptr, uint32_t(0)); });
(void)({ const Value t147997 = ({ const Value t147993 = K_67286; ({ const Value t147994[] = {({ const Value t147995 = K_67286; ({ const Value t147996[] = {get(L3_67295, NM(274), SITE(99840)), get(L3_67295, NM(13), SITE(99841)), Value(0.42)}; invoke(t147995, NM(234), SITE(99842), t147996, uint32_t(3)); }); }), al_67293}; invoke(t147993, NM(233), SITE(99843), t147994, uint32_t(2)); }); }); set(c2_67294, NM(25), t147997, SITE(99844)); t147997; });
(void)({ const Value t147998 = c2_67294; invoke(t147998, NM(161), SITE(99845), nullptr, uint32_t(0)); });
return undefined;
}
// mokoro 71216
Value w10983(const Call& c) { Globals& G = *now_; (void)c;     Value K_67502 = c[0]; Value i_67503 = c[1]; Value T4_67504 = c[2]; 
if (!truthy(({ const Value t148700[] = {K_67502, i_67503, Value((-160.0)), Value(160.0)}; call(G.wide2_2179, undefined, t148700, uint32_t(4)); }))) {
return undefined;
}
double u_67505 = Jmod(num(({ double t148703 = ((num(get(K_67502, NM(123), SITE(100324))) * 0.9) / 300.0); add(Value(t148703), ({ const Value t148701 = T4_67504; ({ const Value t148702[] = {Value(1.0)}; invoke(t148701, NM(126), SITE(100325), t148702, uint32_t(1)); }); })); })), 2.0); double a2_67506 = ((((u_67505 < 1.0) ? u_67505 : (2.0 - u_67505)) * 300.0) - 150.0); double d_67507 = ((u_67505 < 1.0) ? 1.0 : (-1.0)); Value x_67508 = ({ const Value t148704 = K_67502; ({ const Value t148705[] = {add(get(i_67503, NM(77), SITE(100326)), Value(a2_67506)), get(i_67503, NM(108), SITE(100327))}; invoke(t148704, NM(296), SITE(100328), t148705, uint32_t(2)); }); }); double y_67509 = ({ Value t148708 = ({ const Value t148706 = K_67502; ({ const Value t148707[] = {Value(G.RIVER2_2187), get(i_67503, NM(108), SITE(100329))}; invoke(t148706, NM(297), SITE(100330), t148707, uint32_t(2)); }); }); (num(t148708) - (0.3 * std::sin((num(get(K_67502, NM(123), SITE(100331))) * 1.4)))); }); Value P14_67510 = ({ const Value t148709[] = {K_67502, x_67508, Value(y_67509), get(T4_67504, NM(235), SITE(100332)), get(T4_67504, NM(48), SITE(100333)), Value(d_67507)}; call(G.pen4_1889, undefined, t148709, uint32_t(6)); });
(void)({ const Value t148710[] = {K_67502, x_67508, Value((y_67509 + 2.0)), Value((4.0 * num(get(T4_67504, NM(235), SITE(100334))))), Value(2.0)}; call(G.ripple_2185, undefined, t148710, uint32_t(5)); });
double sway2_67511 = (std::sin((num(get(K_67502, NM(123), SITE(100335))) * 0.9)) * 0.5);
Value Q2_67512 = ({ const Value t148711[] = {K_67502, Value((num(add(get(i_67503, NM(77), SITE(100336)), Value(a2_67506))) - (d_67507 * 2.0))), get(i_67503, NM(108), SITE(100337)), get(T4_67504, NM(48), SITE(100338)), Value(d_67507), Value((y_67509 - (0.2 * num(get(T4_67504, NM(235), SITE(100339))))))}; call(G.spot_2152, undefined, t148711, uint32_t(6)); });
(void)({ const Value t148712 = K_67502; ({ const Value t148713[] = {get(K_67502, NM(128), SITE(100340)), ({ const Value t148714 = Q2_67512; ({ const Value t148715[] = {Value(0.0)}; invoke(t148714, NM(83), SITE(100341), t148715, uint32_t(1)); }); }), ({ const Value t148716 = Q2_67512; ({ const Value t148717[] = {Value(0.0)}; invoke(t148716, NM(241), SITE(100342), t148717, uint32_t(1)); }); }), get(T4_67504, NM(235), SITE(100343)), ({ Obj* t148718 = object(5); copyInto(t148718, ({ const Value t148719 = K_67502; ({ const Value t148720[] = {Value(Jmod(num(get(i_67503, NM(106), SITE(100344))), 37.0))}; invoke(t148719, NM(353), SITE(100345), t148720, uint32_t(1)); }); })); t148718->put(NM(114), Value(d_67507)); t148718->put(NM(48), get(T4_67504, NM(48), SITE(100346))); t148718->put(NM(123), get(K_67502, NM(123), SITE(100347))); t148718->put(NM(113), TX(625)); Value{t148718}; })}; invoke(t148712, NM(1485), SITE(100348), t148713, uint32_t(5)); }); });
Value S37_67513 = ({ const Value t148721[] = {K_67502, add(add(get(i_67503, NM(77), SITE(100349)), Value(a2_67506)), Value((d_67507 * 0.8))), get(i_67503, NM(108), SITE(100350)), get(T4_67504, NM(48), SITE(100351)), Value(d_67507), Value((y_67509 - (0.12 * num(get(T4_67504, NM(235), SITE(100352))))))}; call(G.spot_2152, undefined, t148721, uint32_t(6)); });
(void)({ const Value t148722 = K_67502; ({ const Value t148723[] = {get(K_67502, NM(128), SITE(100353)), ({ const Value t148724 = S37_67513; ({ const Value t148725[] = {Value(0.0)}; invoke(t148724, NM(83), SITE(100354), t148725, uint32_t(1)); }); }), ({ const Value t148726 = S37_67513; ({ const Value t148727[] = {Value(0.0)}; invoke(t148726, NM(241), SITE(100355), t148727, uint32_t(1)); }); }), get(T4_67504, NM(235), SITE(100356)), ({ Obj* t148728 = object(5); copyInto(t148728, ({ const Value t148729 = K_67502; ({ const Value t148730[] = {Value(Jmod(num(get(i_67503, NM(106), SITE(100357))), 41.0))}; invoke(t148729, NM(353), SITE(100358), t148730, uint32_t(1)); }); })); t148728->put(NM(114), Value(d_67507)); t148728->put(NM(48), get(T4_67504, NM(48), SITE(100359))); t148728->put(NM(123), get(K_67502, NM(123), SITE(100360))); t148728->put(NM(113), TX(866)); Value{t148728}; })}; invoke(t148722, NM(1485), SITE(100361), t148723, uint32_t(5)); }); });
(void)({ const Value t148731 = P14_67510; ({ const Value t148732[] = {listed({listed({listed({Value((-1.6)), Value(1.5)}), listed({Value(((-2.4) + sway2_67511)), Value(4.2)})}), listed({listed({Value((-1.6)), Value(1.5)}), listed({Value(((-1.2) - (sway2_67511 * 0.4))), Value(0.0)})})}), get(T4_67504, NM(48), SITE(100362)), Value(Jmax(0.8, (0.07 * num(get(T4_67504, NM(235), SITE(100363))))))}; invoke(t148731, NM(246), SITE(100364), t148732, uint32_t(3)); }); });
(void)({ const Value t148733 = P14_67510; ({ const Value t148734[] = {listed({listed({Value((-3.2)), Value(0.42)}), listed({Value((-2.4)), Value(0.02)}), listed({Value(2.4), Value(0.02)}), listed({Value(3.4), Value(0.5)}), listed({Value(2.2), Value(0.3)}), listed({Value((-2.2)), Value(0.3)})}), ({ const Value t148735 = T4_67504; ({ const Value t148736[] = {listed({Value(112.0), Value(82.0), Value(64.0)})}; invoke(t148735, NM(240), SITE(100365), t148736, uint32_t(1)); }); })}; invoke(t148733, NM(245), SITE(100366), t148734, uint32_t(2)); }); });
return undefined;
}
// airstrip 71536
Value w11012(const Call& c) { Globals& G = *now_; (void)c;     Value K_67703 = c[0]; Value i_67704 = c[1]; Value T4_67705 = c[2]; 
if (!truthy(({ const Value t149374[] = {K_67703, i_67704, Value((-30.0)), Value(30.0)}; call(G.wide2_2179, undefined, t149374, uint32_t(4)); }))) {
return undefined;
}
Value P14_67706 = ({ const Value t149375[] = {K_67703, i_67704, T4_67705, Value((-4.0))}; call(G.at5_2178, undefined, t149375, uint32_t(4)); }); Value w_67707 = ({ const Value t149376 = T4_67705; ({ const Value t149377[] = {listed({Value(234.0), Value(232.0), Value(224.0)})}; invoke(t149376, NM(240), SITE(100804), t149377, uint32_t(1)); }); }); Value r_67708 = ({ const Value t149378 = T4_67705; ({ const Value t149379[] = {listed({Value(188.0), Value(70.0), Value(54.0)})}; invoke(t149378, NM(240), SITE(100805), t149379, uint32_t(1)); }); });
(void)({ const Value t149380 = P14_67706; ({ const Value t149381[] = {listed({listed({listed({Value((-1.6)), Value(1.0)}), listed({Value((-1.9)), Value(0.3)})}), listed({listed({Value(2.6), Value(1.1)}), listed({Value(2.6), Value(0.3)})})}), get(T4_67705, NM(48), SITE(100806)), Value(1.4)}; invoke(t149380, NM(246), SITE(100807), t149381, uint32_t(3)); }); });
for (Walk t149382(listed({listed({Value((-1.9)), Value(0.3)}), listed({Value(2.6), Value(0.3)})})); t149382.next();) { const Value t149383 = listOf(t149382.now()); Value a2_67710 = element(t149383, 0.0); Value b_67711 = element(t149383, 1.0);
(void)({ const Value t149384 = P14_67706; ({ const Value t149385[] = {a2_67710, b_67711, Value(0.3), ({ const Value t149386 = T4_67705; ({ const Value t149387[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t149386, NM(240), SITE(100808), t149387, uint32_t(1)); }); }), Value(true)}; invoke(t149384, NM(231), SITE(100809), t149385, uint32_t(5)); }); });
}
(void)({ const Value t149388 = P14_67706; ({ const Value t149389[] = {listed({listed({Value((-5.4)), Value(1.7)}), listed({Value((-6.0)), Value(3.0)}), listed({Value((-5.2)), Value(3.0)}), listed({Value((-4.2)), Value(2.1)}), listed({Value((-1.0)), Value(2.4)}), listed({Value(1.0), Value(2.4)}), listed({Value(2.1), Value(1.9)}), listed({Value(3.1), Value(1.8)}), listed({Value(3.3), Value(1.3)}), listed({Value(2.6), Value(0.9)}), listed({Value((-1.0)), Value(0.8)})}), w_67707}; invoke(t149388, NM(245), SITE(100810), t149389, uint32_t(2)); }); });
(void)({ const Value t149390 = P14_67706; ({ const Value t149391[] = {listed({listed({Value((-1.0)), Value(1.7)}), listed({Value((-0.9)), Value(2.3)}), listed({Value(0.8), Value(2.3)}), listed({Value(1.8), Value(1.8)})}), ({ const Value t149392 = T4_67705; ({ const Value t149393[] = {listed({Value(72.0), Value(92.0), Value(104.0)})}; invoke(t149392, NM(240), SITE(100811), t149393, uint32_t(1)); }); })}; invoke(t149390, NM(245), SITE(100812), t149391, uint32_t(2)); }); });
(void)({ const Value t149394 = P14_67706; ({ const Value t149395[] = {listed({listed({Value((-2.2)), Value(2.5)}), listed({Value((-2.0)), Value(2.75)}), listed({Value(1.6), Value(2.75)}), listed({Value(1.8), Value(2.5)})}), r_67708}; invoke(t149394, NM(245), SITE(100813), t149395, uint32_t(2)); }); });
(void)({ const Value t149396 = P14_67706; ({ const Value t149397[] = {listed({listed({listed({Value(3.4), Value(0.6)}), listed({Value(3.4), Value(2.5)})})}), get(T4_67705, NM(48), SITE(100814)), Value(1.4)}; invoke(t149396, NM(246), SITE(100815), t149397, uint32_t(3)); }); });
(void)({ const Value t149398 = P14_67706; ({ const Value t149399[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(5.0)})})}), get(T4_67705, NM(48), SITE(100816)), Value(1.2)}; invoke(t149398, NM(246), SITE(100817), t149399, uint32_t(3)); }); });
double s2_67709 = ({ double t149401 = Jsign(({ const double t149400 = (-num(get(get(K_67703, NM(120), SITE(100818)), NM(273), SITE(100819)))); truthy(t149400) ? t149400 : 1.0; })); (t149401 * Jmin(1.0, (num(get(get(K_67703, NM(120), SITE(100820)), NM(319), SITE(100821))) / 7.0))); });
(void)({ const Value t149402 = P14_67706; ({ const Value t149403[] = {listed({listed({Value(14.0), Value(5.0)}), listed({Value((14.0 + (2.8 * s2_67709))), Value((4.7 - (1.8 * (1.0 - std::fabs(s2_67709)))))}), listed({Value((14.0 + (2.8 * s2_67709))), Value((4.3 - (1.8 * (1.0 - std::fabs(s2_67709)))))}), listed({Value(14.0), Value(4.0)})}), ({ const Value t149404 = T4_67705; ({ const Value t149405[] = {listed({Value(226.0), Value(120.0), Value(50.0)})}; invoke(t149404, NM(240), SITE(100822), t149405, uint32_t(1)); }); })}; invoke(t149402, NM(245), SITE(100823), t149403, uint32_t(2)); }); });
(void)({ const Value t149406[] = {K_67703, P14_67706, get(T4_67705, NM(240), SITE(100824)), get(i_67704, NM(106), SITE(100825)), made(SHAPE(1755), {Value(17.0), Value(6.0), listed({Value(222.0), Value(210.0), Value(184.0)})})}; call(G.tinhouse_6236, undefined, t149406, uint32_t(5)); });
return undefined;
}
// function 72131
Value w11052(const Call& c) { (void)c;   const Value K2_67883 = c.fn->held_()[0]; const Value X_67880 = c.fn->held_()[1]; const Value z_67881 = c.fn->held_()[2]; const Value o_67882 = c.fn->held_()[3];   
return ({ const Value t149860 = K2_67883; ({ const Value t149861[] = {X_67880, z_67881, o_67882}; invoke(t149860, NM(125), SITE(101134), t149861, uint32_t(3)); }); });
}
// grain 72324
Value w11075(const Call& c) { Globals& G = *now_; (void)c;     Value S37_67947 = c[0]; 
const Value t150028 = S37_67947; needObject(t150028); Value P14_67948 = get(t150028, NM(633), SITE(101214)); Value mat5_67949 = get(t150028, NM(240), SITE(101215));
(void)({ const Value t150029[] = {S37_67947, Value(0.0), Value(4.0), Value(2.1), ({ const Value t150030 = S37_67947; ({ const Value t150031[] = {G.CLOTHS_2201, Value(2.0)}; invoke(t150030, NM(919), SITE(101216), t150031, uint32_t(2)); }); })}; call(G.tarp_6257, undefined, t150029, uint32_t(5)); });
(void)({ const Value t150032 = S37_67947; ({ const Value t150033[] = {Value(function(w11076, "", 0, {S37_67947, P14_67948, mat5_67949}, 2))}; invoke(t150032, NM(1034), SITE(101217), t150033, uint32_t(1)); }); });
(void)({ const Value t150034[] = {S37_67947, Value((-0.4))}; call(G.seller_2215, undefined, t150034, uint32_t(2)); });
(void)({ const Value t150035[] = {S37_67947, listed({Value(1.4), Value((-2.5))})}; call(G.buyers_2216, undefined, t150035, uint32_t(2)); });
(void)({ const Value t150036 = S37_67947; ({ const Value t150037[] = {Value(0.2), Value(1.95)}; invoke(t150036, NM(1547), SITE(101218), t150037, uint32_t(2)); }); });
return undefined;
}
// function 72520
Value w11105(const Call& c) { (void)c;   const Value P14_68043 = c.fn->held_()[0]; const Value mat5_68044 = c.fn->held_()[1]; const Value S37_68042 = c.fn->held_()[2];   
(void)({ const Value t150355 = P14_68043; ({ const Value t150356[] = {Value((-1.7)), Value(0.7), Value(3.4), Value(0.06), ({ const Value t150357[] = {listed({Value(123.0), Value(144.0), Value(95.0)})}; call(mat5_68044, undefined, t150357, uint32_t(1)); }), Value(false)}; invoke(t150355, NM(82), SITE(101414), t150356, uint32_t(6)); }); });
{ double e_68046 = 0.0;
for (; (e_68046 < 8.0); (e_68046 = (e_68046 + 1.0))) {
{
double x_68047 = ((-1.45) + (e_68046 * 0.41)); Value q2_68048 = ({ Value t150360 = listed({listed({Value(176.0), Value(186.0), Value(192.0)}), listed({Value(206.0), Value(122.0), Value(96.0)}), listed({Value(146.0), Value(160.0), Value(172.0)})}); element(t150360, Jmod(num(({ double t150359 = e_68046; add(Value(t150359), get(S37_68042, NM(110), SITE(101415))); })), 3.0)); });
(void)({ const Value t150361 = P14_68043; ({ const Value t150362[] = {listed({listed({Value((x_68047 - 0.19)), Value(0.82)}), listed({Value((x_68047 - 0.05)), Value(0.92)}), listed({Value((x_68047 + 0.12)), Value(0.84)}), listed({Value((x_68047 + 0.2)), Value(0.92)}), listed({Value((x_68047 + 0.2)), Value(0.76)}), listed({Value((x_68047 + 0.12)), Value(0.8)}), listed({Value((x_68047 - 0.05)), Value(0.75)})}), ({ const Value t150363[] = {q2_68048}; call(mat5_68044, undefined, t150363, uint32_t(1)); })}; invoke(t150361, NM(245), SITE(101416), t150362, uint32_t(2)); }); });
}
} }
(void)f2676(S37_68042, 0.0, 1.9, 3.0, 5.0, listed({listed({Value(196.0), Value(170.0), Value(128.0)}), listed({Value(170.0), Value(142.0), Value(104.0)})}), 0.4);
return undefined;
}
// longhouses 73939
Value w11206(const Call& c) { Globals& G = *now_; (void)c;     Value K_68559 = c[0]; Value i_68560 = c[1]; Value T4_68561 = c[2]; 
const Value t151535 = T4_68561; needObject(t151535); Value r_68562 = get(t151535, NM(126), SITE(102103)); Value P14_68563 = ({ const Value t151536[] = {K_68559, get(T4_68561, NM(83), SITE(102104)), add(get(T4_68561, NM(8), SITE(102105)), Value(1.0)), get(T4_68561, NM(235), SITE(102106)), get(T4_68561, NM(48), SITE(102107))}; call(G.pen5_2238, undefined, t151536, uint32_t(5)); }); double n3_68564 = (2.0 + double(i32((num(({ const Value t151537[] = {Value(1.0)}; call(r_68562, undefined, t151537, uint32_t(1)); })) * 3.0)) | i32(0.0)));
(void)({ const double t151538 = 0.9; set(get(K_68559, NM(128), SITE(102108)), NM(162), Value(t151538), SITE(102109)); t151538; });
{ double j_68565 = 0.0;
for (; (j_68565 < n3_68564); (j_68565 = (j_68565 + 1.0))) {
{
double a2_68566 = ({ double t151541 = ((j_68565 - (n3_68564 / 2.0)) * 17.0); (t151541 + (5.0 * num(({ const Value t151540[] = {Value((4.0 + j_68565))}; call(r_68562, undefined, t151540, uint32_t(1)); })))); }); double w_68567 = (9.0 + (4.0 * num(({ const Value t151542[] = {Value((8.0 + j_68565))}; call(r_68562, undefined, t151542, uint32_t(1)); })))); double up6_68568 = 1.7; double y_68569 = (1.5 * double(i32(j_68565) & i32(1.0))); Value wood4_68570 = ({ const Value t151543 = T4_68561; ({ const Value t151544[] = {({ Value t151546 = G.TEAK_2277; element(t151546, double(i32((num(({ const Value t151545[] = {Value((12.0 + j_68565))}; call(r_68562, undefined, t151545, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t151543, NM(240), SITE(102110), t151544, uint32_t(1)); }); }); Value l_68571 = Value(array());
{ double e_68572 = 0.0;
for (; (e_68572 <= 5.0); (e_68572 = (e_68572 + 1.0))) {
(void)({ const Value t151548 = l_68571; ({ const Value t151549[] = {listed({listed({Value((a2_68566 + ((w_68567 * e_68572) / 5.0))), Value((y_68569 - 1.0))}), listed({Value((a2_68566 + ((w_68567 * e_68572) / 5.0))), Value((y_68569 + up6_68568))})})}; invoke(t151548, NM(2), SITE(102111), t151549, uint32_t(1)); }); });
} }
(void)({ const Value t151550 = P14_68563; ({ const Value t151551[] = {l_68571, ({ const Value t151552 = T4_68561; ({ const Value t151553[] = {listed({Value(84.0), Value(70.0), Value(58.0)})}; invoke(t151552, NM(240), SITE(102112), t151553, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * num(get(T4_68561, NM(235), SITE(102113))))))}; invoke(t151550, NM(246), SITE(102114), t151551, uint32_t(3)); }); });
(void)({ const Value t151554 = P14_68563; ({ const Value t151555[] = {Value(a2_68566), Value((y_68569 + up6_68568)), Value(w_68567), Value(2.1), wood4_68570}; invoke(t151554, NM(82), SITE(102115), t151555, uint32_t(5)); }); });
(void)({ const Value t151556 = P14_68563; ({ const Value t151557[] = {Value((a2_68566 + (w_68567 * 0.4))), Value((y_68569 + up6_68568)), Value(0.9), Value(1.7), ({ const Value t151558[] = {K_68559, ({ const Value t151559[] = {Value((16.0 + j_68565))}; call(r_68562, undefined, t151559, uint32_t(1)); }), G.KEROSENE_2275}; call(G.pane3_2237, undefined, t151558, uint32_t(3)); })}; invoke(t151556, NM(82), SITE(102116), t151557, uint32_t(5)); }); });
(void)({ const Value t151560 = P14_68563; ({ const Value t151561[] = {listed({listed({Value((a2_68566 - 1.5)), Value(((y_68569 + up6_68568) + 1.3))}), listed({Value((a2_68566 + 1.1)), Value(((y_68569 + up6_68568) + 4.9))}), listed({Value(((a2_68566 + w_68567) - 1.1)), Value(((y_68569 + up6_68568) + 4.9))}), listed({Value(((a2_68566 + w_68567) + 1.5)), Value(((y_68569 + up6_68568) + 1.3))})}), ({ const Value t151562 = T4_68561; ({ const Value t151563[] = {listed({Value(148.0), Value(130.0), Value(96.0)})}; invoke(t151562, NM(240), SITE(102117), t151563, uint32_t(1)); }); })}; invoke(t151560, NM(245), SITE(102118), t151561, uint32_t(2)); }); });
if (less(get(T4_68561, NM(235), SITE(102119)), Value(2.2), 1)) {
(void)({ const Value t151564 = P14_68563; ({ const Value t151565[] = {({ const Value t151566 = listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)}); ({ const Value t151567[] = {Value(function(w11207, "", 1, {Value(a2_68566), Value(w_68567), Value(y_68569), Value(up6_68568)}, 2))}; invoke(t151566, NM(16), SITE(102120), t151567, uint32_t(1)); }); }), ({ const Value t151568 = K_68559; ({ const Value t151569[] = {G.BLACK11_2230, Value(0.16)}; invoke(t151568, NM(233), SITE(102121), t151569, uint32_t(2)); }); }), Value(0.6)}; invoke(t151564, NM(246), SITE(102122), t151565, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// ricedry 74761
Value w11267(const Call& c) { Globals& G = *now_; (void)c;     Value K_69168 = c[0]; Value q2_69169 = c[1]; Value T4_69170 = c[2]; 
double z_69171 = (num(get(K_69168, NM(1472), SITE(103371))) - 0.2); const Value t153472 = K_69168; needObject(t153472); Value c2_69172 = get(t153472, NM(128), SITE(103372)); Value css12_69173 = get(t153472, NM(233), SITE(103373)); double w_69174 = (7.0 + (5.0 * num(({ const Value t153473 = T4_69170; ({ const Value t153474[] = {Value(1.0)}; invoke(t153473, NM(126), SITE(103374), t153474, uint32_t(1)); }); })))); double a2_69175 = (num(get(q2_69169, NM(77), SITE(103375))) - w_69174); Value b_69176 = add(get(q2_69169, NM(77), SITE(103376)), Value(w_69174));
(void)({ const Value t153475 = c2_69172; invoke(t153475, NM(159), SITE(103377), nullptr, uint32_t(0)); });
{ double e_69179 = 0.0;
for (; (e_69179 <= 10.0); (e_69179 = (e_69179 + 1.0))) {
{
Value X_69180 = ({ const Value t153477[] = {Value(a2_69175), b_69176, Value((e_69179 / 10.0))}; call(G.mix3_221, undefined, t153477, uint32_t(3)); });
(void)({ const Value t153478 = c2_69172; ({ const Value t153479[] = {({ const Value t153480 = K_69168; ({ const Value t153481[] = {X_69180, Value((z_69171 + 2.2))}; invoke(t153480, NM(296), SITE(103378), t153481, uint32_t(2)); }); }), ({ const Value t153482 = K_69168; ({ const Value t153483[] = {f11268(X_69180, K_69168), Value((z_69171 + 2.2))}; invoke(t153482, NM(297), SITE(103379), t153483, uint32_t(2)); }); })}; invoke(t153478, NM(165), SITE(103380), t153479, uint32_t(2)); }); });
}
} }
{ double e_69181 = 10.0;
for (; (e_69181 >= 0.0); (e_69181 = (e_69181 - 1.0))) {
{
Value X_69182 = ({ const Value t153485[] = {Value(a2_69175), b_69176, Value((e_69181 / 10.0))}; call(G.mix3_221, undefined, t153485, uint32_t(3)); });
(void)({ const Value t153486 = c2_69172; ({ const Value t153487[] = {({ const Value t153488 = K_69168; ({ const Value t153489[] = {X_69182, Value(z_69171)}; invoke(t153488, NM(296), SITE(103381), t153489, uint32_t(2)); }); }), ({ const Value t153490 = K_69168; ({ const Value t153491[] = {f11268(X_69182, K_69168), Value(z_69171)}; invoke(t153490, NM(297), SITE(103382), t153491, uint32_t(2)); }); })}; invoke(t153486, NM(165), SITE(103383), t153487, uint32_t(2)); }); });
}
} }
(void)({ const Value t153492 = c2_69172; invoke(t153492, NM(164), SITE(103384), nullptr, uint32_t(0)); });
(void)({ const Value t153498 = ({ const Value t153493[] = {({ const Value t153494 = K_69168; ({ const Value t153495[] = {({ const Value t153496 = get(K_69168, NM(171), SITE(103385)); ({ const Value t153497[] = {listed({Value(222.0), Value(188.0), Value(104.0)})}; invoke(t153496, NM(267), SITE(103386), t153497, uint32_t(1)); }); }), get(get(K_69168, NM(171), SITE(103387)), NM(78), SITE(103388)), Value(0.08)}; invoke(t153494, NM(234), SITE(103389), t153495, uint32_t(3)); }); })}; call(css12_69173, undefined, t153493, uint32_t(1)); }); set(c2_69172, NM(25), t153498, SITE(103390)); t153498; });
(void)({ const Value t153499 = c2_69172; invoke(t153499, NM(161), SITE(103391), nullptr, uint32_t(0)); });
(void)({ const Value t153501 = ({ const Value t153500[] = {get(K_69168, NM(48), SITE(103392)), Value(0.4)}; call(css12_69173, undefined, t153500, uint32_t(2)); }); set(c2_69172, NM(158), t153501, SITE(103393)); t153501; });
(void)({ const double t153502 = 0.8; set(c2_69172, NM(162), Value(t153502), SITE(103394)); t153502; });
(void)({ const Value t153503 = c2_69172; invoke(t153503, NM(163), SITE(103395), nullptr, uint32_t(0)); });
(void)({ const Value t153504 = c2_69172; invoke(t153504, NM(159), SITE(103396), nullptr, uint32_t(0)); });
{ double e_69183 = 1.0;
for (; (e_69183 < 6.0); (e_69183 = (e_69183 + 1.0))) {
{
double zz_69184 = (z_69171 + ((2.2 * e_69183) / 6.0));
(void)({ const Value t153506 = c2_69172; ({ const Value t153507[] = {({ const Value t153508 = K_69168; ({ const Value t153509[] = {Value((a2_69175 + 0.4)), Value(zz_69184)}; invoke(t153508, NM(296), SITE(103397), t153509, uint32_t(2)); }); }), ({ const Value t153510 = K_69168; ({ const Value t153511[] = {f11268(Value(a2_69175), K_69168), Value(zz_69184)}; invoke(t153510, NM(297), SITE(103398), t153511, uint32_t(2)); }); })}; invoke(t153506, NM(166), SITE(103399), t153507, uint32_t(2)); }); });
(void)({ const Value t153512 = c2_69172; ({ const Value t153513[] = {({ const Value t153514 = K_69168; ({ const Value t153515[] = {Value((num(b_69176) - 0.4)), Value(zz_69184)}; invoke(t153514, NM(296), SITE(103400), t153515, uint32_t(2)); }); }), ({ const Value t153516 = K_69168; ({ const Value t153517[] = {f11268(b_69176, K_69168), Value(zz_69184)}; invoke(t153516, NM(297), SITE(103401), t153517, uint32_t(2)); }); })}; invoke(t153512, NM(165), SITE(103402), t153513, uint32_t(2)); }); });
}
} }
(void)({ const Value t153521 = ({ const Value t153518[] = {({ const Value t153519 = get(K_69168, NM(171), SITE(103403)); ({ const Value t153520[] = {listed({Value(176.0), Value(138.0), Value(66.0)})}; invoke(t153519, NM(267), SITE(103404), t153520, uint32_t(1)); }); }), Value(0.5)}; call(css12_69173, undefined, t153518, uint32_t(2)); }); set(c2_69172, NM(158), t153521, SITE(103405)); t153521; });
(void)({ const double t153522 = 0.7; set(c2_69172, NM(162), Value(t153522), SITE(103406)); t153522; });
(void)({ const Value t153523 = c2_69172; invoke(t153523, NM(163), SITE(103407), nullptr, uint32_t(0)); });
(void)({ const Value t153524[] = {K_69168, ({ Value t153525 = get(q2_69169, NM(77), SITE(103408)); add(t153525, Value(((w_69174 - 1.0) * std::sin((num(get(K_69168, NM(123), SITE(103409))) * 0.08))))); }), Value((z_69171 + 1.4)), get(q2_69169, NM(110), SITE(103410)), made(SHAPE(1777), {Value((num(get(K_69168, NM(123), SITE(103411))) * 1.8)), Value(((std::cos((num(get(K_69168, NM(123), SITE(103412))) * 0.08)) > 0.0) ? 1.0 : (-1.0))), TX(626)})}; call(G.farmer_2282, undefined, t153524, uint32_t(5)); });
return undefined;
}
// fishdry 74942
Value w11281(const Call& c) { Globals& G = *now_; (void)c;     Value K_69307 = c[0]; Value q2_69308 = c[1]; Value T4_69309 = c[2]; 
Value P14_69310 = ({ const Value t153840[] = {K_69307, get(T4_69309, NM(7), SITE(103665)), get(T4_69309, NM(8), SITE(103666)), get(T4_69309, NM(235), SITE(103667)), get(T4_69309, NM(239), SITE(103668))}; call(G.pen5_2238, undefined, t153840, uint32_t(5)); }); Value f3_69311 = get(T4_69309, NM(161), SITE(103669));
(void)({ const double t153841 = 0.9; set(get(K_69307, NM(128), SITE(103670)), NM(162), Value(t153841), SITE(103671)); t153841; });
{ double j_69312 = 0.0;
for (; (j_69312 < 3.0); (j_69312 = (j_69312 + 1.0))) {
{
double a2_69313 = ((-4.0) + (j_69312 * 2.8)); Value l_69314 = Value(array());
(void)({ const Value t153843 = P14_69310; ({ const Value t153844[] = {listed({listed({Value(a2_69313), Value(0.7)}), listed({Value((a2_69313 + 0.3)), Value(1.05)}), listed({Value((a2_69313 + 2.5)), Value(1.05)}), listed({Value((a2_69313 + 2.3)), Value(0.7)})}), ({ const Value t153845[] = {listed({Value(176.0), Value(146.0), Value(104.0)})}; call(f3_69311, undefined, t153845, uint32_t(1)); })}; invoke(t153843, NM(245), SITE(103672), t153844, uint32_t(2)); }); });
(void)({ const Value t153846 = P14_69310; ({ const Value t153847[] = {listed({listed({listed({Value((a2_69313 + 0.1)), Value(0.0)}), listed({Value((a2_69313 + 0.1)), Value(0.7)})}), listed({listed({Value((a2_69313 + 2.2)), Value(0.0)}), listed({Value((a2_69313 + 2.2)), Value(0.7)})})})}; invoke(t153846, NM(246), SITE(103673), t153847, uint32_t(1)); }); });
{ double e_69315 = 0.0;
for (; (e_69315 < 8.0); (e_69315 = (e_69315 + 1.0))) {
(void)({ const Value t153849 = l_69314; ({ const Value t153850[] = {listed({listed({Value(((a2_69313 + 0.3) + (e_69315 * 0.26))), Value(0.78)}), listed({Value(((a2_69313 + 0.42) + (e_69315 * 0.26))), Value(0.96)})})}; invoke(t153849, NM(2), SITE(103674), t153850, uint32_t(1)); }); });
} }
(void)({ const Value t153851 = P14_69310; ({ const Value t153852[] = {l_69314, ({ const Value t153853[] = {listed({Value(212.0), Value(208.0), Value(196.0)})}; call(f3_69311, undefined, t153853, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T4_69309, NM(235), SITE(103675))))))}; invoke(t153851, NM(246), SITE(103676), t153852, uint32_t(3)); }); });
}
} }
(void)({ const Value t153854[] = {K_69307, add(get(q2_69308, NM(77), SITE(103677)), Value(5.0)), get(q2_69308, NM(108), SITE(103678)), get(q2_69308, NM(110), SITE(103679)), made(SHAPE(4), {TX(625), Value((-1.0))})}; call(G.farmer_2282, undefined, t153854, uint32_t(5)); });
return undefined;
}
// barber 74994
Value w11285(const Call& c) { Globals& G = *now_; (void)c;     Value K_69344 = c[0]; Value q2_69345 = c[1]; Value T4_69346 = c[2]; 
Value P14_69347 = ({ const Value t153913[] = {K_69344, get(T4_69346, NM(7), SITE(103718)), get(T4_69346, NM(8), SITE(103719)), get(T4_69346, NM(235), SITE(103720)), get(T4_69346, NM(239), SITE(103721))}; call(G.pen5_2238, undefined, t153913, uint32_t(5)); }); Value f3_69348 = get(T4_69346, NM(161), SITE(103722));
(void)({ const Value t153914 = P14_69347; ({ const Value t153915[] = {Value((-1.6)), Value(0.0), Value(3.4), Value(2.3), ({ const Value t153916[] = {listed({Value(206.0), Value(182.0), Value(132.0)})}; call(f3_69348, undefined, t153916, uint32_t(1)); })}; invoke(t153914, NM(82), SITE(103723), t153915, uint32_t(5)); }); });
(void)({ const Value t153917 = P14_69347; ({ const Value t153918[] = {Value(0.9), Value(1.1), Value(0.5), Value(0.7), ({ const Value t153919 = K_69344; ({ const Value t153920[] = {({ const Value t153921 = K_69344; ({ const Value t153922[] = {get(get(K_69344, NM(171), SITE(103724)), NM(274), SITE(103725)), G.WHITE12_2228, Value(0.3)}; invoke(t153921, NM(234), SITE(103726), t153922, uint32_t(3)); }); })}; invoke(t153919, NM(233), SITE(103727), t153920, uint32_t(1)); }); })}; invoke(t153917, NM(82), SITE(103728), t153918, uint32_t(5)); }); });
(void)({ const Value t153923[] = {K_69344, P14_69347, Value((-1.9)), Value(4.0), Value(2.5), ({ const Value t153924[] = {listed({Value(80.0), Value(124.0), Value(150.0)})}; call(f3_69348, undefined, t153924, uint32_t(1)); })}; call(G.tarp2_2293, undefined, t153923, uint32_t(6)); });
(void)({ const Value t153925 = P14_69347; ({ const Value t153926[] = {Value((-0.3)), Value(0.0), Value(0.6), Value(0.5), ({ const Value t153927[] = {listed({Value(120.0), Value(60.0), Value(50.0)})}; call(f3_69348, undefined, t153927, uint32_t(1)); })}; invoke(t153925, NM(82), SITE(103729), t153926, uint32_t(5)); }); });
(void)({ const Value t153928 = K_69344; ({ const Value t153929[] = {get(q2_69345, NM(77), SITE(103730)), get(q2_69345, NM(108), SITE(103731)), ({ Obj* t153930 = object(4); copyInto(t153930, ({ const Value t153931 = K_69344; ({ const Value t153932[] = {get(q2_69345, NM(110), SITE(103732))}; invoke(t153931, NM(353), SITE(103733), t153932, uint32_t(1)); }); })); t153930->put(NM(113), TX(866)); t153930->put(NM(114), Value(1.0)); t153930->put(NM(130), TX(8079)); Value{t153930}; })}; invoke(t153928, NM(125), SITE(103734), t153929, uint32_t(3)); }); });
(void)({ const Value t153933 = K_69344; ({ const Value t153934[] = {Value((num(get(q2_69345, NM(77), SITE(103735))) - 0.62)), get(q2_69345, NM(108), SITE(103736)), ({ Obj* t153935 = object(3); copyInto(t153935, ({ const Value t153936 = K_69344; ({ const Value t153937[] = {add(get(q2_69345, NM(110), SITE(103737)), Value(1.0))}; invoke(t153936, NM(353), SITE(103738), t153937, uint32_t(1)); }); })); t153935->put(NM(113), TX(657)); t153935->put(NM(114), Value(1.0)); Value{t153935}; })}; invoke(t153933, NM(125), SITE(103739), t153934, uint32_t(3)); }); });
return undefined;
}
// species 79291
Value w11586(const Call& c) { (void)c;     Value r_71306 = c[0]; 
return (less(r_71306, Value(0.8), 0) ? listed({TX(1742), Value(0.4), Value(0.9)}) : listed({TX(110), Value(0.5), Value(1.6)}));
}
// room3 80179
Value w11648(const Call& c) { (void)c;     Value K_71449 = c[0]; Value X_71450 = c[1]; Value w_71451 = c[2]; 
return ({ const Value t159758 = ({ const Value t159754 = K_71449; ({ const Value t159755[] = {X_71450, add(Value(9.0), w_71451)}; invoke(t159754, NM(305), SITE(107177), t159755, uint32_t(2)); }); }); !truthy(t159758) ? t159758 : Value(!truthy(({ const Value t159756 = get(K_71449, NM(197), SITE(107178)); ({ const Value t159757[] = {Value(function(w11649, "", 1, {X_71450, w_71451}, 2))}; invoke(t159756, NM(55), SITE(107179), t159757, uint32_t(1)); }); }))); });
}
// marina 82204
Value w11797(const Call& c) { Globals& G = *now_; (void)c;     Value K_72162 = c[0]; Value i_72163 = c[1]; Value T4_72164 = c[2]; 
const Value t161315 = T4_72164; needObject(t161315); Value r_72165 = get(t161315, NM(126), SITE(108038)); const Value t161316 = K_72162; needObject(t161316); Value c2_72166 = get(t161316, NM(128), SITE(108039)); Value L3_72167 = get(t161316, NM(171), SITE(108040)); Value time_72168 = get(t161316, NM(123), SITE(108041)); Value P14_72169 = ({ const Value t161317[] = {K_72162, i_72163, T4_72164}; call(G.float_2478, undefined, t161317, uint32_t(3)); }); Value mat5_72170 = ({ const Value t161318[] = {K_72162}; call(G.near6_2235, undefined, t161318, uint32_t(1)); });
{ double e_72171 = 8.0;
for (; (e_72171 >= 0.0); (e_72171 = (e_72171 - 1.0))) {
{
Value x_72172 = ({ double t161321 = ((-21.0) + (e_72171 * 5.4)); add(Value(t161321), ({ const Value t161320[] = {Value(e_72171)}; call(r_72165, undefined, t161320, uint32_t(1)); })); }); double b_72173 = (0.12 * std::sin(({ double t161322 = (num(time_72168) * 0.9); (t161322 + e_72171); }))); bool sail2_72174 = less(({ const Value t161323[] = {Value((20.0 + e_72171))}; call(r_72165, undefined, t161323, uint32_t(1)); }), Value(0.4), 0); Value col_72175 = ({ const Value t161324[] = {(truthy(Jmod(e_72171, 3.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : ({ Value t161325 = G.TRIM_2470; element(t161325, Jmod(e_72171, 5.0)); }))}; call(mat5_72170, undefined, t161324, uint32_t(1)); });
Value B_2_72176 = ({ const Value t161326[] = {K_72162, ({ const Value t161327 = P14_72169; ({ const Value t161328[] = {Value(0.0)}; invoke(t161327, NM(83), SITE(108042), t161328, uint32_t(1)); }); }), ({ const Value t161329 = P14_72169; ({ const Value t161330[] = {Value(b_72173)}; invoke(t161329, NM(241), SITE(108043), t161330, uint32_t(1)); }); }), get(P14_72169, NM(235), SITE(108044)), get(P14_72169, NM(239), SITE(108045))}; call(G.pen5_2238, undefined, t161326, uint32_t(5)); });
(void)({ const Value t161331[] = {K_72162, B_2_72176, x_72172, Value(6.4), col_72175, made(SHAPE(489), {Value(1.0)})}; call(G.boat2_2463, undefined, t161331, uint32_t(6)); });
if (sail2_72174) {
(void)({ const Value t161332 = B_2_72176; ({ const Value t161333[] = {listed({listed({listed({x_72172, Value(1.2)}), listed({x_72172, Value((11.0 + (3.0 * num(({ const Value t161334[] = {Value((30.0 + e_72171))}; call(r_72165, undefined, t161334, uint32_t(1)); })))))})}), listed({listed({x_72172, Value(2.3)}), listed({Value((num(x_72172) - 2.6)), Value(2.4)})})}), ({ const Value t161335 = K_72162; ({ const Value t161336[] = {({ const Value t161337 = K_72162; ({ const Value t161338[] = {({ const Value t161339 = get(K_72162, NM(171), SITE(108046)); ({ const Value t161340[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t161339, NM(267), SITE(108047), t161340, uint32_t(1)); }); }), get(K_72162, NM(48), SITE(108048)), Value(0.3)}; invoke(t161337, NM(234), SITE(108049), t161338, uint32_t(3)); }); })}; invoke(t161335, NM(233), SITE(108050), t161336, uint32_t(1)); }); }), Value(1.0)}; invoke(t161332, NM(246), SITE(108051), t161333, uint32_t(3)); }); });
} else {
{
(void)({ const Value t161341 = B_2_72176; ({ const Value t161342[] = {listed({listed({Value((num(x_72172) - 1.4)), Value(1.2)}), listed({Value((num(x_72172) - 1.1)), Value(2.7)}), listed({add(x_72172, Value(0.8)), Value(2.7)}), listed({add(x_72172, Value(1.5)), Value(1.2)})}), ({ const Value t161343[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(mat5_72170, undefined, t161343, uint32_t(1)); })}; invoke(t161341, NM(245), SITE(108052), t161342, uint32_t(2)); }); });
(void)({ const Value t161344 = B_2_72176; ({ const Value t161345[] = {listed({listed({Value((num(x_72172) - 0.9)), Value(1.7)}), listed({Value((num(x_72172) - 0.8)), Value(2.4)}), listed({add(x_72172, Value(0.7)), Value(2.4)}), listed({add(x_72172, Value(1.0)), Value(1.7)})}), ({ const Value t161346 = K_72162; ({ const Value t161347[] = {({ const Value t161348 = K_72162; ({ const Value t161349[] = {({ const Value t161350 = L3_72167; ({ const Value t161351[] = {listed({Value(60.0), Value(82.0), Value(92.0)})}; invoke(t161350, NM(267), SITE(108053), t161351, uint32_t(1)); }); }), G.WARM15_2466, Value((0.5 * num(get(L3_72167, NM(203), SITE(108054)))))}; invoke(t161348, NM(234), SITE(108055), t161349, uint32_t(3)); }); })}; invoke(t161346, NM(233), SITE(108056), t161347, uint32_t(1)); }); }), Value(false)}; invoke(t161344, NM(245), SITE(108057), t161345, uint32_t(3)); }); });
if (truthy(double(i32(e_72171) & i32(1.0)))) {
(void)({ const Value t161352 = B_2_72176; ({ const Value t161353[] = {listed({listed({listed({Value((num(x_72172) - 0.8)), Value(2.7)}), listed({Value((num(x_72172) - 3.0)), Value(6.0)})}), listed({listed({Value((num(x_72172) - 0.2)), Value(2.7)}), listed({Value((num(x_72172) - 2.0)), Value(6.4)})})}), ({ const Value t161354 = K_72162; ({ const Value t161355[] = {get(K_72162, NM(48), SITE(108058)), Value(0.7)}; invoke(t161354, NM(233), SITE(108059), t161355, uint32_t(2)); }); }), Value(0.8)}; invoke(t161352, NM(246), SITE(108060), t161353, uint32_t(3)); }); });
}
}
}
}
} }
(void)({ const Value t161356 = P14_72169; ({ const Value t161357[] = {Value((-25.0)), Value(0.5), Value(50.0), Value(0.35), ({ const Value t161358[] = {listed({Value(176.0), Value(152.0), Value(120.0)})}; call(mat5_72170, undefined, t161358, uint32_t(1)); })}; invoke(t161356, NM(82), SITE(108061), t161357, uint32_t(5)); }); });
(void)({ const Value t161359 = P14_72169; ({ const Value t161360[] = {({ const Value t161361 = global(NM(154), SITE(108062)); ({ const Value t161362[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w11798, "", 2, {}, 2))}; invoke(t161361, NM(100), SITE(108063), t161362, uint32_t(2)); }); }), ({ const Value t161363[] = {listed({Value(140.0), Value(118.0), Value(92.0)})}; call(mat5_72170, undefined, t161363, uint32_t(1)); }), Value(Jmax(1.3, (0.24 * num(get(P14_72169, NM(235), SITE(108064))))))}; invoke(t161359, NM(246), SITE(108065), t161360, uint32_t(3)); }); });
(void)({ const Value t161364 = P14_72169; ({ const Value t161365[] = {Value(15.0), Value(0.8), Value(10.0), Value(2.6), ({ const Value t161366[] = {listed({Value(214.0), Value(124.0), Value(96.0)})}; call(mat5_72170, undefined, t161366, uint32_t(1)); })}; invoke(t161364, NM(82), SITE(108066), t161365, uint32_t(5)); }); });
(void)({ const Value t161367 = P14_72169; ({ const Value t161368[] = {listed({listed({Value(14.0), Value(3.3)}), listed({Value(16.4), Value(5.6)}), listed({Value(23.6), Value(5.6)}), listed({Value(26.0), Value(3.3)})}), ({ const Value t161369[] = {element(G.TIN3_2474, 0.0)}; call(mat5_72170, undefined, t161369, uint32_t(1)); })}; invoke(t161367, NM(245), SITE(108067), t161368, uint32_t(2)); }); });
(void)({ const Value t161370 = P14_72169; ({ const Value t161371[] = {Value(16.4), Value(1.2), Value(3.6), Value(1.4), ({ const Value t161372[] = {K_72162, ({ const Value t161373[] = {Value(3.0)}; call(r_72165, undefined, t161373, uint32_t(1)); })}; call(G.pane3_2237, undefined, t161372, uint32_t(2)); })}; invoke(t161370, NM(82), SITE(108068), t161371, uint32_t(5)); }); });
(void)({ const Value t161374 = P14_72169; ({ const Value t161375[] = {Value(16.2), Value(2.8), Value(7.6), Value(0.7), ({ const Value t161376[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(mat5_72170, undefined, t161376, uint32_t(1)); })}; invoke(t161374, NM(82), SITE(108069), t161375, uint32_t(5)); }); });
(void)({ const Value t161377 = P14_72169; ({ const Value t161378[] = {TX(8237), Value(20.0), Value(2.92), Value(0.5), ({ const Value t161379 = K_72162; ({ const Value t161380[] = {listed({Value(40.0), Value(66.0), Value(84.0)})}; invoke(t161379, NM(233), SITE(108070), t161380, uint32_t(1)); }); })}; invoke(t161377, NM(37), SITE(108071), t161378, uint32_t(5)); }); });
(void)({ const Value t161381[] = {K_72162, P14_72169, listed({listed({listed({Value(14.0), Value(3.36)}), listed({Value(26.0), Value(3.36)})})}), get(G.NEON3_2233, NM(1537), SITE(108072)), Value(1.2)}; call(G.tube4_2240, undefined, t161381, uint32_t(5)); });
{ double e_72179 = 0.0;
for (; (e_72179 < 3.0); (e_72179 = (e_72179 + 1.0))) {
if (less(({ const Value t161383[] = {Value((50.0 + e_72179))}; call(r_72165, undefined, t161383, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t161384 = K_72162; ({ const Value t161385[] = {TX(802), Value(({ double t161386 = (num(get(i_72163, NM(77), SITE(108073))) - 20.0); (t161386 + (e_72179 * 12.0)); })), get(i_72163, NM(108), SITE(108074)), made(SHAPE(1809), {({ const Value t161387 = P14_72169; ({ const Value t161388[] = {Value(1.7)}; invoke(t161387, NM(241), SITE(108075), t161388, uint32_t(1)); }); }), Value((less(({ const Value t161389[] = {Value((54.0 + e_72179))}; call(r_72165, undefined, t161389, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8238)})}; invoke(t161384, NM(946), SITE(108076), t161385, uint32_t(4)); }); });
}
} }
(void)({ const Value t161390[] = {K_72162, P14_72169, listed({listed({Value((-22.0)), Value(2.4)}), listed({Value((-10.0)), Value(2.4)}), listed({Value(2.0), Value(2.4)})}), G.WARM15_2466}; call(G.lampRow_2289, undefined, t161390, uint32_t(4)); });
return undefined;
}
// keydeer 83018
Value w11868(const Call& c) { Globals& G = *now_; (void)c;     Value K_72727 = c[0]; Value q2_72728 = c[1]; Value T4_72729 = c[2]; 
double n3_72730 = (1.0 + double(i32((num(({ const Value t163222 = T4_72729; ({ const Value t163223[] = {Value(1.0)}; invoke(t163222, NM(126), SITE(109212), t163223, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_72732 = 0.0;
for (; (j_72732 < n3_72730); (j_72732 = (j_72732 + 1.0))) {
(void)({ const Value t163225 = K_72727; ({ const Value t163226[] = {TX(1827), ({ Value t163227 = get(q2_72728, NM(77), SITE(109213)); add(t163227, Value((j_72732 * 1.8))); }), ({ Value t163228 = get(q2_72728, NM(108), SITE(109214)); add(t163228, Value((0.4 * j_72732))); }), made(SHAPE(1816), {Value((less(({ const Value t163229 = T4_72729; ({ const Value t163230[] = {Value((4.0 + j_72732))}; invoke(t163229, NM(126), SITE(109215), t163230, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t163231 = (num(get(K_72727, NM(123), SITE(109216))) * 0.3); (t163231 + (j_72732 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), Value(0.62), TX(8297), Value(({ double t163232 = (num(get(K_72727, NM(123), SITE(109217))) * 2.0); (t163232 + j_72732); }))})}; invoke(t163225, NM(946), SITE(109218), t163226, uint32_t(4)); }); });
} }
Value P14_72731 = ({ const Value t163233[] = {K_72727, T4_72729}; call(G.small6_2477, undefined, t163233, uint32_t(2)); });
(void)({ const Value t163234 = P14_72731; ({ const Value t163235[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(1.5)})})}), ({ const Value t163236 = T4_72729; ({ const Value t163237[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t163236, NM(161), SITE(109219), t163237, uint32_t(1)); }); }), Value(1.6)}; invoke(t163234, NM(246), SITE(109220), t163235, uint32_t(3)); }); });
(void)({ const Value t163238 = P14_72731; ({ const Value t163239[] = {listed({listed({Value((-3.6)), Value(2.0)}), listed({Value((-3.0)), Value(2.7)}), listed({Value((-2.4)), Value(2.0)}), listed({Value((-3.0)), Value(1.3)})}), ({ const Value t163240 = T4_72729; ({ const Value t163241[] = {listed({Value(226.0), Value(184.0), Value(62.0)})}; invoke(t163240, NM(161), SITE(109221), t163241, uint32_t(1)); }); })}; invoke(t163238, NM(245), SITE(109222), t163239, uint32_t(2)); }); });
(void)({ const Value t163242 = P14_72731; ({ const Value t163243[] = {TX(8298), Value((-3.0)), Value(1.88), Value(0.26), ({ const Value t163244 = K_72727; ({ const Value t163245[] = {G.BLACK14_2467}; invoke(t163244, NM(233), SITE(109223), t163245, uint32_t(1)); }); })}; invoke(t163242, NM(37), SITE(109224), t163243, uint32_t(5)); }); });
return undefined;
}
// function 85025
Value w12012(const Call& c) { (void)c;   const double H6_73656 = num(c.fn->held_()[0]);  Value __73661 = c[0]; Value e_73662 = c[1]; 
return listed({listed({f12010((num(e_73662) * 5.0), H6_73656), Value((num(e_73662) * 5.0))}), listed({Value((-num(f12010(((num(e_73662) * 5.0) + 5.0), H6_73656)))), Value(((num(e_73662) * 5.0) + 5.0))})});
}
// function 85807
Value w12099(const Call& c) { (void)c;   const Value a2_74234 = c.fn->held_()[0]; const double d_74236 = num(c.fn->held_()[1]); const double b_74235 = num(c.fn->held_()[2]);  Value u_74240 = c[0]; 
return listed({listed({Value((num(a2_74234) - (num(u_74240) * d_74236))), Value(((b_74235 + 0.11) + ((num(u_74240) - 0.3) * 0.15)))}), listed({Value((num(a2_74234) - (num(add(u_74240, Value(0.05))) * d_74236))), Value(((b_74235 + 0.12) + ((num(u_74240) - 0.3) * 0.15)))})});
}
// function 86235
Value w12147(const Call& c) { (void)c;     Value e_74428 = c[0]; 
return Value((less(get(e_74428, NM(333), SITE(112034)), Value(90.0), 1) && less(get(e_74428, NM(333), SITE(112035)), Value(300.0), 0)));
}
// species 86948
Value w12191(const Call& c) { (void)c;     Value r_74471 = c[0]; 
return (less(r_74471, Value(0.6), 0) ? listed({TX(2059), Value(6.0), Value(11.0)}) : (less(r_74471, Value(0.8), 0) ? listed({TX(2049), Value(10.0), Value(15.0)}) : listed({TX(2050), Value(7.0), Value(11.0)})));
}
// fresh 87095
Value w12201(const Call& c) { (void)c;     Value X_74498 = c[0]; Value t_74499 = c[1]; 
return made(SHAPE(1830), {X_74498, t_74499, Value(0.0), Value(array())});
}
// slide 88495
Value w12359(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75271 = c[0]; 
(void)({ const Value t169818 = E2_75271; ({ const Value t169819[] = {TX(643), Value(0.0), Value(0.0), Value(8.0), Value(5.6)}; invoke(t169818, NM(448), SITE(112898), t169819, uint32_t(5)); }); });
if (truthy(({ const bool t169820 = less(get(E2_75271, NM(923), SITE(112899)), Value(0.3), 1); !t169820 ? Value(t169820) : get(E2_75271, NM(263), SITE(112900)); }))) {
{
double u_75272 = Jmod(num(({ double t169823 = (num(get(E2_75271, NM(122), SITE(112901))) / 6.0); add(Value(t169823), ({ const Value t169821 = E2_75271; ({ const Value t169822[] = {Value(4.0)}; invoke(t169821, NM(126), SITE(112902), t169822, uint32_t(1)); }); })); })), 1.0);
if ((u_75272 < 0.45)) {
{
double q2_75273 = Jpow(num(({ const Value t169824[] = {Value(u_75272), Value(0.0), Value(0.45)}; call(G.ease_223, undefined, t169824, uint32_t(3)); })), 1.3);
(void)({ const Value t169825[] = {E2_75271, Value(1.0), ({ const Value t169826[] = {Value((-1.0)), Value(3.1), Value(q2_75273)}; call(G.mix3_221, undefined, t169826, uint32_t(3)); }), made(SHAPE(1844), {TX(866), Value(1.0), ({ const Value t169827[] = {Value(3.3), Value(0.3), Value(Jmin(1.0, (q2_75273 * 1.12)))}; call(G.mix3_221, undefined, t169827, uint32_t(3)); })})}; call(G.kid2_2726, undefined, t169825, uint32_t(4)); });
}
} else {
if ((u_75272 < 0.7)) {
(void)({ const Value t169828[] = {E2_75271, Value(1.0), Value(3.6), made(SHAPE(4), {TX(791), Value((-1.0))})}; call(G.kid2_2726, undefined, t169828, uint32_t(4)); });
}
}
(void)({ const Value t169829[] = {E2_75271, Value(2.0), Value((-1.6)), made(SHAPE(1844), {TX(790), Value(1.0), Value((0.5 + (1.9 * std::fabs((u_75272 - 0.5)))))})}; call(G.kid2_2726, undefined, t169829, uint32_t(4)); });
}
}
return undefined;
}
// crates 88593
Value w12371(const Call& c) { (void)c;     Value E2_75313 = c[0]; 
(void)({ const Value t169957 = E2_75313; ({ const Value t169958[] = {TX(2138), Value(0.0), Value(0.0), Value(3.4), Value(1.5), Value(double(i32(num(get(E2_75313, NM(110), SITE(113008)))) & i32(3.0)))}; invoke(t169957, NM(448), SITE(113009), t169958, uint32_t(6)); }); });
if (less(get(E2_75313, NM(923), SITE(113010)), Value(0.3), 1)) {
(void)({ const Value t169959 = E2_75313; ({ const Value t169960[] = {Value(1.0), Value(1.9), made(SHAPE(1852), {TX(919), TX(928), Value((-1.0)), TX(6564), Value(0.0)})}; invoke(t169959, NM(909), SITE(113011), t169960, uint32_t(3)); }); });
}
return undefined;
}
// basket 88618
Value w12374(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75328 = c[0]; 
(void)({ const Value t169988 = E2_75328; ({ const Value t169989[] = {TX(8494), Value(2.6), Value(0.0), Value(4.0), Value(8.0)}; invoke(t169988, NM(448), SITE(113030), t169989, uint32_t(5)); }); });
if (less(get(E2_75328, NM(923), SITE(113031)), Value(0.25), 0)) {
return undefined;
}
double T4_75329 = 7.0; double u_75330 = Jmod(num(({ Value t169992 = get(E2_75328, NM(122), SITE(113032)); add(t169992, Value((3.0 * num(({ const Value t169990 = E2_75328; ({ const Value t169991[] = {Value(4.0)}; invoke(t169990, NM(126), SITE(113033), t169991, uint32_t(1)); }); }))))); })), T4_75329);
Value fly3_75331 = ({ const Value t169993[] = {Value(((u_75330 - 2.0) / 3.2))}; call(G.clamp4_220, undefined, t169993, uint32_t(1)); }); double up6_75332 = (((u_75330 > 2.0) && (u_75330 < 5.2)) ? ({ double t169994 = ((((G.G8_2699 / 2.0) * 3.2) * 3.2) * num(fly3_75331)); (t169994 * (1.0 - num(fly3_75331))); }) : 0.0); Value x_75333 = ((u_75330 < 2.0) ? ({ const Value t169995[] = {Value((-3.0)), Value(1.6), Value((u_75330 / 2.0))}; call(G.mix3_221, undefined, t169995, uint32_t(3)); }) : ((u_75330 < 5.2) ? ({ const Value t169996[] = {Value(1.6), Value(3.4), fly3_75331}; call(G.mix3_221, undefined, t169996, uint32_t(3)); }) : ({ const Value t169997[] = {Value(3.4), Value(1.4), Value(((u_75330 - 5.2) / 1.8))}; call(G.mix3_221, undefined, t169997, uint32_t(3)); })));
(void)({ const Value t169998 = E2_75328; ({ const Value t169999[] = {Value(1.0), x_75333, made(SHAPE(1855), {(truthy(up6_75332) ? TX(790) : ({ 0.0; undefined; })), Value(!truthy(up6_75332)), (truthy(up6_75332) ? ({ 0.0; undefined; }) : Value((num(get(E2_75328, NM(122), SITE(113034))) * 7.0))), Value(((u_75330 > 5.2) ? (-1.0) : 1.0)), TX(8495), TX(7409), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(up6_75332)})}; invoke(t169998, NM(909), SITE(113035), t169999, uint32_t(3)); }); });
bool held5_75334 = (u_75330 < 3.6); Value bu_75335 = ({ const Value t170000[] = {Value(((u_75330 - 3.6) / 1.4))}; call(G.clamp4_220, undefined, t170000, uint32_t(1)); });
if (held5_75334) {
(void)({ const Value t170001[] = {E2_75328, add(x_75333, Value(0.2)), Value((truthy(up6_75332) ? (up6_75332 + 1.95) : (0.5 + (0.5 * std::fabs(std::sin((num(get(E2_75328, NM(122), SITE(113036))) * 4.0))))))), listed({Value(226.0), Value(122.0), Value(52.0)}), Value(0.12)}; call(G.ball3_2725, undefined, t170001, uint32_t(5)); });
} else {
(void)({ const Value t170002[] = {E2_75328, Value((3.9 + (0.2 * num(bu_75335)))), Value((6.2 - ((6.0 * num(bu_75335)) * num(bu_75335)))), listed({Value(226.0), Value(122.0), Value(52.0)}), Value(0.12)}; call(G.ball3_2725, undefined, t170002, uint32_t(5)); });
}
(void)({ const Value t170003 = E2_75328; ({ const Value t170004[] = {Value(2.0), Value((-1.2)), made(SHAPE(1856), {TX(762), Value(1.0), TX(8496), TX(7841), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t170003, NM(909), SITE(113037), t170004, uint32_t(3)); }); });
return undefined;
}
// s2 90524
double f12455(Value X_75571, Value sum5_75566) { 
return (num(sum5_75566) - num(X_75571));
}
Value w12455(const Call& c) { (void)c; const Value sum5_75566 = c.fn->held_()[0]; return Value(f12455(c[0], sum5_75566)); }
// picnic 92059
Value w12548(const Call& c) { Globals& G = *now_; (void)c;     Value K_76001 = c[0]; Value q2_76002 = c[1]; Value T4_76003 = c[2]; 
Value P14_76004 = ({ const Value t171576[] = {K_76001, T4_76003}; call(G.small8_2898, undefined, t171576, uint32_t(2)); }); Value f3_76005 = get(T4_76003, NM(161), SITE(114029));
(void)({ const Value t171577 = P14_76004; ({ const Value t171578[] = {listed({listed({Value((-2.6)), Value(0.02)}), listed({Value(2.6), Value(0.02)}), listed({Value(2.2), Value(0.16)}), listed({Value((-2.2)), Value(0.16)})}), ({ const Value t171579[] = {listed({Value(176.0), Value(82.0), Value(66.0)})}; call(f3_76005, undefined, t171579, uint32_t(1)); })}; invoke(t171577, NM(245), SITE(114030), t171578, uint32_t(2)); }); });
(void)({ const Value t171580 = P14_76004; ({ const Value t171581[] = {Value((-0.4)), Value(0.05), Value(0.8), Value(0.5), ({ const Value t171582[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; call(f3_76005, undefined, t171582, uint32_t(1)); })}; invoke(t171580, NM(82), SITE(114031), t171581, uint32_t(5)); }); });
for (Walk t171583(listed({listed({Value((-1.6)), Value(0.0)}), listed({Value(1.1), Value(2.0)})})); t171583.next();) { const Value t171584 = listOf(t171583.now()); Value x_76006 = element(t171584, 0.0); Value b_76007 = element(t171584, 1.0);
{
(void)({ const Value t171585 = P14_76004; ({ const Value t171586[] = {listed({listed({listed({Value((num(x_76006) - 0.4)), Value(0.0)}), listed({add(x_76006, Value(0.3)), Value(0.5)})}), listed({listed({add(x_76006, Value(0.4)), Value(0.0)}), listed({Value((num(x_76006) - 0.3)), Value(0.5)}), listed({Value((num(x_76006) - 0.5)), Value(1.1)})}), listed({listed({Value((num(x_76006) - 0.3)), Value(0.5)}), listed({add(x_76006, Value(0.3)), Value(0.5)})})}), null, Value(1.2)}; invoke(t171585, NM(246), SITE(114032), t171586, uint32_t(3)); }); });
(void)({ const Value t171587[] = {K_76001, add(get(q2_76002, NM(77), SITE(114033)), x_76006), Value((num(get(q2_76002, NM(108), SITE(114034))) - 0.1)), made(SHAPE(1880), {Value(1.0), TX(866), Value(0.0), element(G.HUE2_2906, b_76007)})}; call(G.who_2907, undefined, t171587, uint32_t(4)); });
}
}
return undefined;
}
// ajisai 94248
Value w12739(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77062 = c[0]; 
return ({ const Value t174055[] = {({ Arr* t174056 = array(2); t174056->push(listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.56), Value(0.24)}), listed({Value(0.3), Value(0.4)}), listed({Value((-0.3)), Value(0.4)}), listed({Value((-0.56)), Value(0.24)}), listed({Value((-0.42)), Value(0.0)})})); spread(t174056, ({ const Value t174060 = ({ Arr* t174057 = array(1); spread(t174057, ({ const Value t174059 = ({ const Value t174058[] = {Value(6.0)}; call(global(NM(154), SITE(115400)), undefined, t174058, uint32_t(1)); }); invoke(t174059, NM(442), SITE(115401), nullptr, uint32_t(0)); })); Value{t174057}; }); ({ const Value t174061[] = {Value(function(w12740, "", 1, {s2_77062}, 2))}; invoke(t174060, NM(16), SITE(115402), t174061, uint32_t(1)); }); })); Value{t174056}; })}; call(G.many3_2248, undefined, t174055, uint32_t(1)); });
}
// high2 94352
Value w12756(const Call& c) { Globals& G = *now_; (void)c;     Value r_77140 = c[0]; 
(void)(r_77140 = Value(std::fabs(num(r_77140))));
{ double i_77141 = 1.0;
for (; ({ double t174216 = i_77141; less(Value(t174216), lengthOf(G.FUJI_3004, SITE(115451)), 0); }); (i_77141 = (i_77141 + 1.0))) {
if (({ Value t174218 = r_77140; less(t174218, element(({ Value t174217 = G.FUJI_3004; element(t174217, i_77141); }), 0.0), 0); })) {
{
const Value t174220 = listOf(({ Value t174219 = G.FUJI_3004; element(t174219, (i_77141 - 1.0)); })); Value a2_77142 = element(t174220, 0.0); Value h4_77143 = element(t174220, 1.0); const Value t174222 = listOf(({ Value t174221 = G.FUJI_3004; element(t174221, i_77141); })); Value b_77144 = element(t174222, 0.0); Value g_77145 = element(t174222, 1.0);
return ({ const Value t174223[] = {h4_77143, g_77145, Value(({ double t174224 = (num(r_77140) - num(a2_77142)); (t174224 / (num(b_77144) - num(a2_77142))); }))}; call(G.mix3_221, undefined, t174223, uint32_t(3)); });
}
}
} }
return Value(0.0);
}
// storehouse 96279
Value w12828(const Call& c) { Globals& G = *now_; (void)c;     Value K_77492 = c[0]; Value P14_77493 = c[1]; Value a2_77494 = c[2]; Value w_77495 = c[3]; Value s2_77496 = c[4]; 
Value f3_77497 = ({ const Value t174724[] = {K_77492}; call(G.near6_2235, undefined, t174724, uint32_t(1)); });
(void)({ const Value t174725 = P14_77493; ({ const Value t174726[] = {a2_77494, Value(0.0), w_77495, Value(5.6), ({ const Value t174727[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(f3_77497, undefined, t174727, uint32_t(1)); })}; invoke(t174725, NM(82), SITE(115706), t174726, uint32_t(5)); }); });
(void)({ const Value t174728 = P14_77493; ({ const Value t174729[] = {a2_77494, Value(0.0), w_77495, Value(1.9), ({ const Value t174730[] = {listed({Value(62.0), Value(64.0), Value(68.0)})}; call(f3_77497, undefined, t174730, uint32_t(1)); })}; invoke(t174728, NM(82), SITE(115707), t174729, uint32_t(5)); }); });
if (less(get(P14_77493, NM(235), SITE(115708)), Value(4.0), 1)) {
{
Value l_77498 = Value(array());
{ double e_77499 = (-3.0);
for (; ({ double t174732 = e_77499; (t174732 < ((num(w_77495) / 0.8) + 1.0)); }); (e_77499 = (e_77499 + 1.0))) {
(void)({ const Value t174733 = l_77498; ({ const Value t174734[] = {listed({listed({({ const Value t174735[] = {add(a2_77494, Value((e_77499 * 0.8))), a2_77494, add(a2_77494, w_77495)}; call(G.clamp4_220, undefined, t174735, uint32_t(3)); }), ({ const Value t174736[] = {Value((num(a2_77494) - num(add(a2_77494, Value((e_77499 * 0.8)))))), Value(0.0), Value(1.9)}; call(G.clamp4_220, undefined, t174736, uint32_t(3)); })}), listed({({ const Value t174737[] = {add(add(a2_77494, Value((e_77499 * 0.8))), Value(1.9)), a2_77494, add(a2_77494, w_77495)}; call(G.clamp4_220, undefined, t174737, uint32_t(3)); }), ({ const Value t174738[] = {Value(({ Value t174739 = add(a2_77494, w_77495); (num(t174739) - num(add(a2_77494, Value((e_77499 * 0.8))))); })), Value(0.0), Value(1.9)}; call(G.clamp4_220, undefined, t174738, uint32_t(3)); })})}), listed({listed({({ const Value t174740[] = {add(a2_77494, Value((e_77499 * 0.8))), a2_77494, add(a2_77494, w_77495)}; call(G.clamp4_220, undefined, t174740, uint32_t(3)); }), ({ const Value t174741[] = {Value((1.9 - Jmax(0.0, ((-e_77499) * 0.8)))), Value(0.0), Value(1.9)}; call(G.clamp4_220, undefined, t174741, uint32_t(3)); })}), listed({({ const Value t174742[] = {add(add(a2_77494, Value((e_77499 * 0.8))), Value(1.9)), a2_77494, add(a2_77494, w_77495)}; call(G.clamp4_220, undefined, t174742, uint32_t(3)); }), ({ const Value t174743[] = {Value((1.9 - ({ Value t174744 = add(a2_77494, w_77495); (num(t174744) - num(add(a2_77494, Value((e_77499 * 0.8))))); }))), Value(0.0), Value(1.9)}; call(G.clamp4_220, undefined, t174743, uint32_t(3)); })})})}; invoke(t174733, NM(2), SITE(115709), t174734, uint32_t(2)); }); });
} }
(void)({ const Value t174745 = P14_77493; ({ const Value t174746[] = {l_77498, ({ const Value t174747[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; call(f3_77497, undefined, t174747, uint32_t(1)); }), Value(1.0)}; invoke(t174745, NM(246), SITE(115710), t174746, uint32_t(3)); }); });
}
}
(void)({ const Value t174748 = P14_77493; ({ const Value t174749[] = {add(a2_77494, Value((num(w_77495) * 0.38))), Value(0.0), Value((num(w_77495) * 0.24)), Value(2.6), ({ const Value t174750[] = {listed({Value(84.0), Value(66.0), Value(54.0)})}; call(f3_77497, undefined, t174750, uint32_t(1)); })}; invoke(t174748, NM(82), SITE(115711), t174749, uint32_t(5)); }); });
(void)({ const Value t174751 = P14_77493; ({ const Value t174752[] = {add(a2_77494, Value((num(w_77495) * 0.42))), Value(3.6), Value((num(w_77495) * 0.16)), Value(0.9), ({ const Value t174753[] = {listed({Value(70.0), Value(60.0), Value(54.0)})}; call(f3_77497, undefined, t174753, uint32_t(1)); })}; invoke(t174751, NM(82), SITE(115712), t174752, uint32_t(5)); }); });
(void)({ const Value t174754 = P14_77493; ({ const Value t174755[] = {add(a2_77494, Value((num(w_77495) * 0.32))), Value(3.5), Value((num(w_77495) * 0.09)), Value(1.1), ({ const Value t174756[] = {listed({Value(228.0), Value(224.0), Value(214.0)})}; call(f3_77497, undefined, t174756, uint32_t(1)); })}; invoke(t174754, NM(82), SITE(115713), t174755, uint32_t(5)); }); });
(void)({ const Value t174757 = P14_77493; ({ const Value t174758[] = {add(a2_77494, Value((num(w_77495) * 0.59))), Value(3.5), Value((num(w_77495) * 0.09)), Value(1.1), ({ const Value t174759[] = {listed({Value(228.0), Value(224.0), Value(214.0)})}; call(f3_77497, undefined, t174759, uint32_t(1)); })}; invoke(t174757, NM(82), SITE(115714), t174758, uint32_t(5)); }); });
(void)({ const Value t174760[] = {K_77492, P14_77493, add(a2_77494, Value((num(w_77495) / 2.0))), w_77495, Value(5.5), Value(2.0), ({ const Value t174761[] = {({ Value t174763 = G.TILE5_3057; element(t174763, ({ const Value t174762[] = {s2_77496, Value(3.0)}; call(G.mod2_3016, undefined, t174762, uint32_t(2)); })); })}; call(f3_77497, undefined, t174761, uint32_t(1)); }), made(SHAPE(1903), {TX(158), Value(0.5)})}; call(G.roof2_2971, undefined, t174760, uint32_t(8)); });
return undefined;
}
// keitruckpark 98306
Value w12965(const Call& c) { Globals& G = *now_; (void)c;     Value K_78465 = c[0]; Value q2_78466 = c[1]; Value T4_78467 = c[2]; 
(void)({ const Value t177437[] = {K_78465, get(q2_78466, NM(77), SITE(117105)), get(q2_78466, NM(108), SITE(117106)), TX(2346), Value((less(({ const Value t177438 = T4_78467; ({ const Value t177439[] = {Value(1.0)}; invoke(t177438, NM(126), SITE(117107), t177439, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), get(q2_78466, NM(110), SITE(117108))}; call(G.park3_3072, undefined, t177437, uint32_t(6)); });
Value P14_78468 = ({ const Value t177440[] = {K_78465, T4_78467}; call(G.at7_3108, undefined, t177440, uint32_t(2)); }); Value f3_78469 = ({ const Value t177441[] = {K_78465}; call(G.near6_2235, undefined, t177441, uint32_t(1)); });
{ double e_78470 = 0.0;
for (; (e_78470 < 3.0); (e_78470 = (e_78470 + 1.0))) {
(void)({ const Value t177443 = P14_78468; ({ const Value t177444[] = {Value((2.2 + (e_78470 * 0.5))), Value(0.0), Value(0.46), Value(0.3), ({ const Value t177445[] = {({ Value t177446 = listed({listed({Value(70.0), Value(120.0), Value(180.0)}), listed({Value(226.0), Value(150.0), Value(60.0)}), listed({Value(214.0), Value(188.0), Value(120.0)})}); element(t177446, e_78470); })}; call(f3_78469, undefined, t177445, uint32_t(1)); })}; invoke(t177443, NM(82), SITE(117109), t177444, uint32_t(5)); }); });
} }
if (less(get(get(K_78465, NM(171), SITE(117110)), NM(263), SITE(117111)), Value(0.3), 1)) {
(void)({ const Value t177447 = K_78465; ({ const Value t177448[] = {Value((num(get(q2_78466, NM(77), SITE(117112))) - 2.4)), get(q2_78466, NM(108), SITE(117113)), ({ Obj* t177449 = object(6); copyInto(t177449, ({ const Value t177450 = K_78465; ({ const Value t177451[] = {get(q2_78466, NM(110), SITE(117114))}; invoke(t177450, NM(353), SITE(117115), t177451, uint32_t(1)); }); })); t177449->put(NM(143), Value(2.0)); t177449->put(NM(144), TX(8007)); t177449->put(NM(113), TX(625)); t177449->put(NM(114), Value(1.0)); t177449->put(NM(123), Value((num(get(K_78465, NM(123), SITE(117116))) * 0.3))); Value{t177449}; })}; invoke(t177447, NM(125), SITE(117117), t177448, uint32_t(3)); }); });
}
return undefined;
}
// W8 101467
Value f13234(Value q2_79819, Value o_79797) { 
return listed({Value(Jmod(num(get(q2_79819, NM(77), SITE(119088))), 4000.0)), o_79797});
}
// function 102292
Value w13276(const Call& c) { (void)c;   const Value X_80102 = c.fn->held_()[0];  Value b_80103 = c[0]; 
return Value((less(X_80102, get(b_80103, NM(77), SITE(119265)), 1) && less(X_80102, get(b_80103, NM(75), SITE(119266)), 0)));
}
// at 102778
Value w13288(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80125 = c[0]; Value d_80126 = c[1]; 
(void)({ const Value t180946 = listed({X_80125, d_80126}); set(self, NM(236), t180946, SITE(119294)); t180946; });
return self;
}
// wall 102786
Value w13290(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_80131 = c[0]; Value X12_80132 = c[1]; Value y02_80133 = c[2]; Value y12_80134 = c[3]; Value d_80135 = c[4]; Value c2_80136 = c[5]; Value k_80137 = c[6]; 
(void)({ const Value t180954 = self; ({ const Value t180955[] = {listed({listed({X02_80131, y02_80133, d_80135}), listed({X12_80132, y02_80133, d_80135}), listed({X12_80132, y12_80134, d_80135}), listed({X02_80131, y12_80134, d_80135})}), c2_80136, k_80137}; invoke(t180954, NM(644), SITE(119298), t180955, uint32_t(3)); }); });
return undefined;
}
// tank 103227
Value w13339(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80518 = c[0]; Value d_80519 = c[1]; Value t181656 = c[2]; if (t181656.undef()) t181656 = Value(13.0); Value h4_80520 = t181656; Value t181657 = c[3]; if (t181657.undef()) t181657 = listed({Value(176.0), Value(180.0), Value(174.0)}); Value c2_80521 = t181657; 
(void)({ const Value t181658 = self; ({ const Value t181659[] = {X_80518, d_80519}; invoke(t181658, NM(53), SITE(119637), t181659, uint32_t(2)); }); });
double r_80522 = 2.6;
for (Walk t181660(listed({Value((-1.7)), Value(1.7)})); t181660.next();) { Value a2_80523 = t181660.now();
for (Walk t181661(listed({Value((-1.7)), Value(1.7)})); t181661.next();) { Value e_80524 = t181661.now();
(void)({ const Value t181662 = self; ({ const Value t181663[] = {Value((num(add(X_80518, a2_80523)) - 0.2)), add(add(X_80518, a2_80523), Value(0.2)), Value((num(add(d_80519, e_80524)) - 0.2)), add(add(d_80519, e_80524), Value(0.2)), Value(0.0), h4_80520, ({ const Value t181664[] = {c2_80521, Value(0.84)}; call(G.dim6_3304, undefined, t181664, uint32_t(2)); })}; invoke(t181662, NM(82), SITE(119638), t181663, uint32_t(7)); }); });
}
}
for (Walk t181665(listed({Value((num(h4_80520) * 0.33)), Value((num(h4_80520) * 0.66))})); t181665.next();) { Value y_80525 = t181665.now();
(void)({ const Value t181666 = self; ({ const Value t181667[] = {Value((num(X_80518) - 1.8)), add(X_80518, Value(1.8)), Value((num(d_80519) - 1.8)), add(d_80519, Value(1.8)), y_80525, add(y_80525, Value(0.25)), ({ const Value t181668[] = {c2_80521, Value(0.78)}; call(G.dim6_3304, undefined, t181668, uint32_t(2)); })}; invoke(t181666, NM(82), SITE(119639), t181667, uint32_t(7)); }); });
}
{ double i_80526 = 0.0;
for (; (i_80526 < 8.0); (i_80526 = (i_80526 + 1.0))) {
{
double a2_80527 = ((((i_80526 + 0.5) / 8.0) * M_PI) * 2.0); double b_80528 = (a2_80527 + (M_PI / 4.0)); double f3_80530 = (0.8 + (0.2 * Jmax(0.0, (-std::sin((a2_80527 + 0.4))))));
if ((!truthy(get(self, NM(1700), SITE(119640))) && (std::sin(((a2_80527 + b_80528) / 2.0)) > 0.3))) {
continue;
}
(void)({ const Value t181670 = self; ({ const Value t181671[] = {listed({f13340(a2_80527, r_80522, h4_80520, X_80518, d_80519), f13340(b_80528, r_80522, h4_80520, X_80518, d_80519), f13340(b_80528, r_80522, add(h4_80520, Value(3.0)), X_80518, d_80519), f13340(a2_80527, r_80522, add(h4_80520, Value(3.0)), X_80518, d_80519)}), ({ const Value t181672[] = {c2_80521, Value(f3_80530)}; call(G.dim6_3304, undefined, t181672, uint32_t(2)); })}; invoke(t181670, NM(644), SITE(119641), t181671, uint32_t(2)); }); });
(void)({ const Value t181673 = self; ({ const Value t181674[] = {listed({f13340(a2_80527, (r_80522 + 0.02), add(h4_80520, Value(2.2)), X_80518, d_80519), f13340(b_80528, (r_80522 + 0.02), add(h4_80520, Value(2.2)), X_80518, d_80519), f13340(b_80528, (r_80522 + 0.02), add(h4_80520, Value(2.7)), X_80518, d_80519), f13340(a2_80527, (r_80522 + 0.02), add(h4_80520, Value(2.7)), X_80518, d_80519)}), ({ const Value t181675[] = {listed({Value(70.0), Value(108.0), Value(134.0)}), Value(f3_80530)}; call(G.dim6_3304, undefined, t181675, uint32_t(2)); })}; invoke(t181673, NM(644), SITE(119642), t181674, uint32_t(2)); }); });
(void)({ const Value t181676 = self; ({ const Value t181677[] = {listed({f13340(a2_80527, r_80522, add(h4_80520, Value(3.0)), X_80518, d_80519), f13340(b_80528, r_80522, add(h4_80520, Value(3.0)), X_80518, d_80519), f13340(b_80528, 0.2, add(h4_80520, Value(4.0)), X_80518, d_80519), f13340(a2_80527, 0.2, add(h4_80520, Value(4.0)), X_80518, d_80519)}), ({ const Value t181678[] = {c2_80521, Value((f3_80530 * 1.05))}; call(G.dim6_3304, undefined, t181678, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t181676, NM(644), SITE(119643), t181677, uint32_t(4)); }); });
}
} }
for (Walk t181679(listed({Value((-0.2)), Value(0.2)})); t181679.next();) { Value e_80534 = t181679.now();
(void)({ const Value t181680 = self; ({ const Value t181681[] = {add(add(X_80518, Value(1.95)), e_80534), Value((num(d_80519) - 1.95)), Value(0.0), h4_80520, Value(0.05), get(G.C2_3305, NM(1698), SITE(119644))}; invoke(t181680, NM(460), SITE(119645), t181681, uint32_t(6)); }); });
}
{ double i_80535 = 0.0;
for (; ({ double t181683 = i_80535; (t181683 < (num(h4_80520) / 0.8)); }); (i_80535 = (i_80535 + 1.0))) {
(void)({ const Value t181684 = self; ({ const Value t181685[] = {add(X_80518, Value(1.75)), add(X_80518, Value(2.15)), Value((0.4 + (i_80535 * 0.8))), Value((0.45 + (i_80535 * 0.8))), Value((num(d_80519) - 1.95)), get(G.C2_3305, NM(1698), SITE(119646))}; invoke(t181684, NM(341), SITE(119647), t181685, uint32_t(6)); }); });
} }
return undefined;
}
// perch 103383
Value w13351(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80615 = c[0]; Value w_80616 = c[1]; Value d_80617 = c[2]; Value rows3_80618 = c[3]; 
(void)({ const Value t181910 = self; ({ const Value t181911[] = {add(X_80615, Value((num(w_80616) / 2.0))), d_80617}; invoke(t181910, NM(53), SITE(119753), t181911, uint32_t(2)); }); });
Value bam_80619 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value brick2_80620 = listed({Value(150.0), Value(84.0), Value(62.0)});
{ double r_80623 = 0.0;
for (; less(Value(r_80623), rows3_80618, 0); (r_80623 = (r_80623 + 1.0))) {
{
double y2_80624 = (0.5 + (r_80623 * 0.44)); Value e2_80625 = add(d_80617, Value((r_80623 * 0.85)));
double n3_80626 = std::ceil((num(w_80616) / 2.4));
{ double i_80627 = 0.0;
for (; (i_80627 <= n3_80626); (i_80627 = (i_80627 + 1.0))) {
{
Value q2_80628 = add(X_80615, Value(((i_80627 * num(w_80616)) / n3_80626)));
if ((r_80623 < 2.0)) {
{ double j_80629 = 0.0;
for (; (j_80629 < Jround((y2_80624 / 0.11))); (j_80629 = (j_80629 + 1.0))) {
(void)({ const Value t181915 = self; ({ const Value t181916[] = {Value(({ double t181917 = (num(q2_80628) - 0.14); (t181917 + (0.02 * double(i32(j_80629) & i32(1.0)))); })), ({ Value t181918 = add(q2_80628, Value(0.14)); add(t181918, Value((0.02 * double(i32(j_80629) & i32(1.0))))); }), Value((j_80629 * 0.11)), Value(((j_80629 * 0.11) + 0.1)), add(e2_80625, Value(0.02)), ({ const Value t181919[] = {brick2_80620, Value((0.84 + (0.3 * num(({ const Value t181920 = self; invoke(t181920, NM(126), SITE(119754), nullptr, uint32_t(0)); })))))}; call(G.dim6_3304, undefined, t181919, uint32_t(2)); })}; invoke(t181915, NM(341), SITE(119755), t181916, uint32_t(6)); }); });
} }
} else {
(void)({ const Value t181921 = self; ({ const Value t181922[] = {q2_80628, add(e2_80625, Value(0.1)), Value(0.0), Value((y2_80624 + 0.5)), Value(0.09), ({ const Value t181923[] = {bam_80619, Value((0.9 + (0.2 * num(({ const Value t181924 = self; invoke(t181924, NM(126), SITE(119756), nullptr, uint32_t(0)); })))))}; call(G.dim6_3304, undefined, t181923, uint32_t(2)); })}; invoke(t181921, NM(460), SITE(119757), t181922, uint32_t(6)); }); });
}
}
} }
{ double i_80630 = 0.0;
for (; (i_80630 < 3.0); (i_80630 = (i_80630 + 1.0))) {
{
Value a2_80631 = add(X_80615, Value(((num(w_80616) * i_80630) / 3.0))); Value b_80632 = ({ Value t181927 = add(X_80615, Value(((num(w_80616) * (i_80630 + 1.0)) / 3.0))); add(t181927, Value((0.25 * num(({ const Value t181926 = self; invoke(t181926, NM(126), SITE(119758), nullptr, uint32_t(0)); }))))); }); double g_80633 = (0.03 * (num(({ const Value t181928 = self; invoke(t181928, NM(126), SITE(119759), nullptr, uint32_t(0)); })) - 0.5));
(void)({ const Value t181929 = self; ({ const Value t181930[] = {listed({listed({a2_80631, Value((y2_80624 - 0.07)), e2_80625}), listed({b_80632, Value(((y2_80624 - 0.07) + g_80633)), e2_80625}), listed({b_80632, Value((y2_80624 + g_80633)), e2_80625}), listed({a2_80631, Value(y2_80624), e2_80625})}), ({ const Value t181931[] = {get(G.C2_3305, NM(621), SITE(119760)), Value((0.86 + (0.4 * num(({ const Value t181932 = self; invoke(t181932, NM(126), SITE(119761), nullptr, uint32_t(0)); })))))}; call(G.dim6_3304, undefined, t181931, uint32_t(2)); })}; invoke(t181929, NM(644), SITE(119762), t181930, uint32_t(2)); }); });
(void)({ const Value t181933 = self; ({ const Value t181934[] = {a2_80631, b_80632, e2_80625, add(e2_80625, Value(0.36)), Value(y2_80624), Value(y2_80624), ({ const Value t181935[] = {get(G.C2_3305, NM(621), SITE(119763)), Value((1.0 + (0.3 * num(({ const Value t181936 = self; invoke(t181936, NM(126), SITE(119764), nullptr, uint32_t(0)); })))))}; call(G.dim6_3304, undefined, t181935, uint32_t(2)); })}; invoke(t181933, NM(418), SITE(119765), t181934, uint32_t(7)); }); });
}
} }
(void)({ const Value t181937 = self; ({ const Value t181938[] = {add(X_80615, Value(0.2)), Value((num(add(X_80615, w_80616)) - 0.2)), add(e2_80625, Value(0.16)), Value(y2_80624)}; invoke(t181937, NM(3104), SITE(119766), t181938, uint32_t(4)); }); });
}
} }
double y_80621 = (0.5 + (num(rows3_80618) * 0.44)); Value e_80622 = add(d_80617, Value((num(rows3_80618) * 0.85)));
if (less(rows3_80618, Value(2.0), 1)) {
{
{ double i_80634 = 0.0;
for (; (i_80634 <= 3.0); (i_80634 = (i_80634 + 1.0))) {
(void)({ const Value t181940 = self; ({ const Value t181941[] = {add(X_80615, Value(((num(w_80616) * i_80634) / 3.0))), e_80622, Value(0.0), Value((y_80621 + 1.1)), Value(0.09), bam_80619}; invoke(t181940, NM(460), SITE(119767), t181941, uint32_t(6)); }); });
} }
(void)({ const Value t181942 = self; ({ const Value t181943[] = {X_80615, Value((y_80621 + 0.5)), e_80622, add(X_80615, w_80616), Value((y_80621 + 0.62)), e_80622, Value(0.07), bam_80619}; invoke(t181942, NM(576), SITE(119768), t181943, uint32_t(8)); }); });
(void)({ const Value t181944 = self; ({ const Value t181945[] = {X_80615, Value(0.4), e_80622, add(X_80615, Value((num(w_80616) * 0.33))), Value(y_80621), e_80622, Value(0.07), bam_80619}; invoke(t181944, NM(576), SITE(119769), t181945, uint32_t(8)); }); });
(void)({ const Value t181946 = self; ({ const Value t181947[] = {add(X_80615, Value((num(w_80616) * 0.66))), Value(y_80621), e_80622, add(X_80615, w_80616), Value(0.4), e_80622, Value(0.07), bam_80619}; invoke(t181946, NM(576), SITE(119770), t181947, uint32_t(8)); }); });
}
}
return undefined;
}
// function 104264
Value w13433(const Call& c) { Globals& G = *now_; (void)c;   const Value K_81041 = c.fn->held_()[0];  Value a2_81105 = c[0]; 
(void)({ const Value t183388 = K_81041; ({ const Value t183389[] = {add(a2_81105, Value(1.6)), Value(5.0)}; invoke(t183388, NM(53), SITE(120457), t183389, uint32_t(2)); }); });
(void)({ const Value t183390 = K_81041; ({ const Value t183391[] = {add(a2_81105, Value(1.6)), Value(0.9), Value(5.6), Value(1.7), get(G.C2_3305, NM(3105), SITE(120458)), Value(0.75)}; invoke(t183390, NM(709), SITE(120459), t183391, uint32_t(6)); }); });
(void)({ const Value t183392 = K_81041; ({ const Value t183393[] = {add(a2_81105, Value(1.6)), Value(2.2), Value(5.6), Value(0.95), ({ const Value t183394[] = {get(G.C2_3305, NM(3105), SITE(120460)), Value(1.05)}; call(G.dim6_3304, undefined, t183394, uint32_t(2)); }), Value(0.9)}; invoke(t183392, NM(709), SITE(120461), t183393, uint32_t(6)); }); });
return undefined;
}
// rise 105838
Value w13530(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_81570 = c[0]; Value p_81571 = c[1]; Value d_81572 = c[2]; Value h4_81573 = c[3]; 
Value t_81574 = get(M7_81570, NM(122), SITE(121159));
if ((!truthy(t_81574) || less(d_81572, Value(10.0), 0))) {
return h4_81573;
}
double e_81575 = ({ double t184359 = ({ Value t184357 = get(t_81574, NM(77), SITE(121160)); (num(t184357) - num(get(p_81571, NM(77), SITE(121161)))); }); Jmax(t184359, ({ Value t184358 = get(p_81571, NM(77), SITE(121162)); (num(t184358) - num(get(t_81574, NM(75), SITE(121163)))); })); }); double R3_81576 = (26.0 + (30.0 * num(({ const Value t184360[] = {d_81572, Value(17.0), Value(90.0)}; call(G.ease_223, undefined, t184360, uint32_t(3)); }))));
if (((e_81575 < 0.0) || (e_81575 >= R3_81576))) {
return h4_81573;
}
double T4_81577 = Jmax(num(h4_81573), num(({ Value t184362 = get(p_81571, NM(200), SITE(121164)); add(t184362, Value((10.3 * (1.0 - num(({ const Value t184361[] = {d_81572, Value(40.0), Value(460.0)}; call(G.ease_223, undefined, t184361, uint32_t(3)); })))))); })));
return add(h4_81573, Value(({ double t184364 = (T4_81577 - num(h4_81573)); (t184364 * (1.0 - num(({ const Value t184363[] = {Value(e_81575), Value(0.0), Value(R3_81576)}; call(G.ease_223, undefined, t184363, uint32_t(3)); })))); })));
}
// function 105904
Value w13546(const Call& c) { (void)c;     Value v_81664 = c[0]; Value i_81665 = c[1]; Value q2_81666 = c[2]; 
return Value((!truthy(i_81665) || ((num(v_81664) - num(element(q2_81666, (num(i_81665) - 1.0)))) > 0.2)));
}
// bore 105968
Value w13560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_81523 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_81718 = c[0]; Value t_81719 = c[1]; Value a2_81720 = c[2]; Value b_81721 = c[3]; 
if (((num(b_81721) - num(a2_81720)) < 0.3)) {
return undefined;
}
const Value t184533 = k_81718; needObject(t184533); Value L3_81722 = get(t184533, NM(171), SITE(121301)); Value F6_81723 = get(t184533, NM(283), SITE(121302)); Value pt_81724 = get(t184533, NM(3137), SITE(121303)); Value band5_81725 = get(t184533, NM(568), SITE(121304)); Value line8_81726 = get(t184533, NM(48), SITE(121305)); Value fine_81727 = get(t184533, NM(832), SITE(121306)); Value out10_81728 = get(t184533, NM(924), SITE(121307)); Value S03_81729 = get(t184533, NM(3138), SITE(121308)); Value col_81730 = listed({Value(62.0), Value(64.0), Value(71.0)}); Value tone3_81731 = ({ Value t184535 = G.TONE_3383; element(t184535, ({ const Value t184534 = get(t_81719, NM(1086), SITE(121309)); truthy(t184534) ? t184534 : Value(0.0); })); }); Value l_81732 = ({ const Value t184536[] = {a2_81720, b_81721, Value((truthy(fine_81727) ? 6.0 : 24.0))}; call(line8_81726, undefined, t184536, uint32_t(3)); }); Value A3_81734 = get(_Moon_81523->v, NM(3140), SITE(121310)); double N8_81736 = (truthy(fine_81727) ? 24.0 : 12.0);
{
Value was_81744 = null;
for (Walk t184537(l_81732); t184537.next();) { Value s2_81745 = t184537.now();
{
Value f3_81746 = ({ const Value t184538[] = {s2_81745}; call(F6_81723, undefined, t184538, uint32_t(1)); }); Value P14_81747 = Value(array()); Value c2_81748 = Value(array()); Value w_81749 = Value(array());
{ double j_81750 = (-1.0);
for (; (j_81750 <= (N8_81736 + 1.0)); (j_81750 = (j_81750 + 1.0))) {
{
const Value t184541 = listOf(((j_81750 < 0.0) ? listed({Value((-8.3)), Value((-0.02))}) : ((j_81750 > N8_81736) ? listed({add(get(f3_81746, NM(1677), SITE(121311)), Value(1.4)), Value((-0.02))}) : ({ const Value t184540[] = {f3_81746, Value((j_81750 / N8_81736))}; call(A3_81734, undefined, t184540, uint32_t(2)); })))); Value o_81751 = element(t184541, 0.0); Value y_81752 = element(t184541, 1.0); double near13_81753 = (1.0 / (1.0 + (({ double t184542 = Jpow(num(add(o_81751, Value(3.75))), 2.0); (t184542 + Jpow((num(y_81752) - 6.0), 2.0)); }) / 6.0)));
(void)({ const Value t184543 = P14_81747; ({ const Value t184544[] = {({ const Value t184545[] = {f3_81746, o_81751, y_81752}; call(pt_81724, undefined, t184545, uint32_t(3)); })}; invoke(t184543, NM(2), SITE(121312), t184544, uint32_t(1)); }); });
(void)({ const Value t184546 = c2_81748; ({ const Value t184547[] = {f13561(f3_81746, ({ const Value t184548[] = {col_81730, add(({ const Value t184549[] = {Value(0.98), Value(0.6), ({ const Value t184550[] = {y_81752, Value(2.0), Value(6.9)}; call(G.ease_223, undefined, t184550, uint32_t(3)); })}; call(G.mix3_221, undefined, t184549, uint32_t(3)); }), Value((0.55 * near13_81753)))}; call(G.dim7_3381, undefined, t184548, uint32_t(2)); }), fine_81727)}; invoke(t184546, NM(2), SITE(121313), t184547, uint32_t(1)); }); });
(void)({ const Value t184551 = w_81749; ({ const Value t184552[] = {listed({Value((1.0 + ((j_81750 < 0.0) ? 0.0 : ((j_81750 > N8_81736) ? 24.0 : (3.2 + ((17.6 * j_81750) / N8_81736)))))), Value((num(add(Value((3.0 + Jmod(num(S03_81729), 4000.0))), s2_81745)) - num(S03_81729)))})}; invoke(t184551, NM(2), SITE(121314), t184552, uint32_t(1)); }); });
}
} }
if (truthy(was_81744)) {
{ double j_81754 = 0.0;
for (; ({ double t184554 = (j_81754 + 1.0); less(Value(t184554), lengthOf(P14_81747, SITE(121315)), 0); }); (j_81754 = (j_81754 + 1.0))) {
{
Value q2_81755 = was_81744;
(void)({ const Value t184555 = L3_81722; ({ Arr* t184556 = array(4); t184556->push(({ Value t184557 = get(q2_81755, NM(633), SITE(121316)); element(t184557, j_81754); })); t184556->push(({ Value t184558 = get(q2_81755, NM(128), SITE(121317)); element(t184558, j_81754); })); t184556->push(Value(18.0)); spread(t184556, ({ Value t184559 = get(q2_81755, NM(4), SITE(121318)); element(t184559, j_81754); })); const Value t184556r = invoke(t184555, NM(448), SITE(121319), t184556->a, uint32_t(t184556->n)); keep(t184556); t184556r; }); });
(void)({ const Value t184560 = L3_81722; ({ Arr* t184561 = array(4); t184561->push(element(P14_81747, j_81754)); t184561->push(element(c2_81748, j_81754)); t184561->push(Value(18.0)); spread(t184561, element(w_81749, j_81754)); const Value t184561r = invoke(t184560, NM(448), SITE(121320), t184561->a, uint32_t(t184561->n)); keep(t184561); t184561r; }); });
(void)({ const Value t184562 = L3_81722; ({ Arr* t184563 = array(4); t184563->push(element(P14_81747, (j_81754 + 1.0))); t184563->push(element(c2_81748, (j_81754 + 1.0))); t184563->push(Value(18.0)); spread(t184563, element(w_81749, (j_81754 + 1.0))); const Value t184563r = invoke(t184562, NM(448), SITE(121321), t184563->a, uint32_t(t184563->n)); keep(t184563); t184563r; }); });
(void)({ const Value t184564 = L3_81722; ({ Arr* t184565 = array(4); t184565->push(({ Value t184566 = get(q2_81755, NM(633), SITE(121322)); element(t184566, j_81754); })); t184565->push(({ Value t184567 = get(q2_81755, NM(128), SITE(121323)); element(t184567, j_81754); })); t184565->push(Value(18.0)); spread(t184565, ({ Value t184568 = get(q2_81755, NM(4), SITE(121324)); element(t184568, j_81754); })); const Value t184565r = invoke(t184564, NM(448), SITE(121325), t184565->a, uint32_t(t184565->n)); keep(t184565); t184565r; }); });
(void)({ const Value t184569 = L3_81722; ({ Arr* t184570 = array(4); t184570->push(element(P14_81747, (j_81754 + 1.0))); t184570->push(element(c2_81748, (j_81754 + 1.0))); t184570->push(Value(18.0)); spread(t184570, element(w_81749, (j_81754 + 1.0))); const Value t184570r = invoke(t184569, NM(448), SITE(121326), t184570->a, uint32_t(t184570->n)); keep(t184570); t184570r; }); });
(void)({ const Value t184571 = L3_81722; ({ Arr* t184572 = array(4); t184572->push(({ Value t184573 = get(q2_81755, NM(633), SITE(121327)); element(t184573, (j_81754 + 1.0)); })); t184572->push(({ Value t184574 = get(q2_81755, NM(128), SITE(121328)); element(t184574, (j_81754 + 1.0)); })); t184572->push(Value(18.0)); spread(t184572, ({ Value t184575 = get(q2_81755, NM(4), SITE(121329)); element(t184575, (j_81754 + 1.0)); })); const Value t184572r = invoke(t184571, NM(448), SITE(121330), t184572->a, uint32_t(t184572->n)); keep(t184572); t184572r; }); });
}
} }
}
(void)(was_81744 = made(SHAPE(575), {P14_81747, c2_81748, w_81749}));
}
}
}
(void)({ const Value t184576[] = {l_81732, Value(function(w13563, "", 1, {}, 2)), Value(0.2), Value((-8.3)), Value(0.2), Value(function(w13564, "", 1, {fine_81727}, 2)), Value(18.0)}; call(band5_81725, undefined, t184576, uint32_t(7)); });
(void)({ const Value t184577[] = {l_81732, Value(function(w13565, "", 1, {}, 2)), Value(0.0), Value(function(w13566, "", 1, {}, 2)), Value(0.2), Value(function(w13567, "", 1, {fine_81727}, 2)), Value(18.0)}; call(band5_81725, undefined, t184577, uint32_t(7)); });
(void)({ const Value t184578[] = {l_81732, Value(function(w13568, "", 1, {}, 2)), Value(0.0), Value(function(w13569, "", 1, {}, 2)), Value(0.0), listed({Value(36.0), Value(36.0), Value(38.0)}), Value(18.0)}; call(band5_81725, undefined, t184578, uint32_t(7)); });
(void)({ const Value t184579[] = {l_81732, Value(function(w13570, "", 1, {}, 2)), Value(0.0), Value(function(w13571, "", 1, {}, 2)), Value(0.0), listed({Value(36.0), Value(36.0), Value(38.0)}), Value(18.0)}; call(band5_81725, undefined, t184579, uint32_t(7)); });
(void)({ const Value t184580[] = {l_81732, Value(function(w13572, "", 1, {}, 2)), Value(0.0), Value(function(w13573, "", 1, {}, 2)), Value(0.2), Value(function(w13574, "", 1, {fine_81727}, 2)), Value(18.0)}; call(band5_81725, undefined, t184580, uint32_t(7)); });
(void)({ const Value t184581[] = {l_81732, Value(function(w13575, "", 1, {}, 2)), Value(0.2), Value(function(w13576, "", 1, {}, 2)), Value(0.2), Value(function(w13577, "", 1, {fine_81727}, 2)), Value(18.0)}; call(band5_81725, undefined, t184581, uint32_t(7)); });
if (!truthy(fine_81727)) {
{
(void)({ const Value t184582[] = {l_81732, Value((-4.4)), Value(6.06), Value((-3.0)), Value(6.06), ({ const Value t184583[] = {tone3_81731, Value(0.8)}; call(G.dim7_3381, undefined, t184583, uint32_t(2)); }), Value(2.0)}; call(band5_81725, undefined, t184582, uint32_t(7)); });
return undefined;
}
}
(void)({ const Value t184584[] = {l_81732, Value((-8.26)), Value(1.1), Value((-8.26)), Value(1.2), ({ const Value t184585[] = {listed({Value(140.0), Value(142.0), Value(144.0)}), Value(0.8)}; call(G.dim7_3381, undefined, t184585, uint32_t(2)); }), Value(18.0)}; call(band5_81725, undefined, t184584, uint32_t(7)); });
(void)({ const Value t184586[] = {l_81732, Value(function(w13578, "", 1, {}, 2)), Value(1.1), Value(function(w13579, "", 1, {}, 2)), Value(1.2), ({ const Value t184587[] = {listed({Value(140.0), Value(142.0), Value(144.0)}), Value(0.8)}; call(G.dim7_3381, undefined, t184587, uint32_t(2)); }), Value(18.0)}; call(band5_81725, undefined, t184586, uint32_t(7)); });

(void)f13580(0.105, 0.22, listed({Value(104.0), Value(80.0), Value(62.0)}), l_81732, F6_81723, L3_81722, fine_81727, pt_81724, A3_81734);
(void)f13580(0.14, 0.13, listed({Value(112.0), Value(116.0), Value(120.0)}), l_81732, F6_81723, L3_81722, fine_81727, pt_81724, A3_81734);
(void)f13580(0.89, 0.16, listed({Value(112.0), Value(116.0), Value(120.0)}), l_81732, F6_81723, L3_81722, fine_81727, pt_81724, A3_81734);

{ double n3_81805 = std::ceil((num(a2_81720) / 4.0));
for (; ({ double t184589 = (n3_81805 * 4.0); (t184589 < (num(b_81721) - 0.7)); }); (n3_81805 = (n3_81805 + 1.0))) {
{
double s2_81806 = (n3_81805 * 4.0); Value f3_81807 = ({ const Value t184590[] = {Value(s2_81806)}; call(F6_81723, undefined, t184590, uint32_t(1)); });
if (truthy(Jmod(n3_81805, 3.0))) {
{
Value q3_81809 = f13561(f3_81807, listed({Value(80.0), Value(83.0), Value(90.0)}), fine_81727);
(void)f13581(s2_81806, 0.12, 0.07, q3_81809, ({ const Value t184591[] = {q3_81809, Value(0.6)}; call(G.dim7_3381, undefined, t184591, uint32_t(2)); }), MISSING, F6_81723, N8_81736, L3_81722, pt_81724, A3_81734);
continue;
}
}
Value q2_81808 = f13561(f3_81807, ({ const Value t184592[] = {({ const Value t184593[] = {listed({Value(66.0), Value(68.0), Value(75.0)}), tone3_81731, Value(0.24)}; call(G.mixc9_3380, undefined, t184593, uint32_t(3)); }), Value(0.95)}; call(G.dim7_3381, undefined, t184592, uint32_t(2)); }), fine_81727);
(void)f13581(s2_81806, 0.5, 0.2, q2_81808, ({ const Value t184594[] = {q2_81808, Value(0.66)}; call(G.dim7_3381, undefined, t184594, uint32_t(2)); }), MISSING, F6_81723, N8_81736, L3_81722, pt_81724, A3_81734);
if ((Jmod(n3_81805, 12.0) == 6.0)) {
(void)f13581((s2_81806 + 0.18), 0.12, 0.22, ({ const Value t184595[] = {tone3_81731, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.2)}; call(G.mixc9_3380, undefined, t184595, uint32_t(3)); }), null, 2.0, F6_81723, N8_81736, L3_81722, pt_81724, A3_81734);
}
for (Walk t184596(listed({listed({Value((-8.3)), Value(1.0)}), listed({add(get(f3_81807, NM(1677), SITE(121331)), Value(1.4)), Value((-1.0))})})); t184596.next();) { const Value t184597 = listOf(t184596.now()); Value o_81810 = element(t184597, 0.0); Value i_81811 = element(t184597, 1.0);
{
Value f4_81812 = ({ const Value t184598[] = {Value((s2_81806 - 0.02))}; call(F6_81723, undefined, t184598, uint32_t(1)); }); Value g_81813 = ({ const Value t184599[] = {Value((s2_81806 + 0.52))}; call(F6_81723, undefined, t184599, uint32_t(1)); }); Value x_81814 = add(o_81810, Value((num(i_81811) * 0.22))); Value c2_81815 = (less(i_81811, Value(0.0), 1) ? listed({Value(255.0), Value(214.0), Value(130.0)}) : listed({Value(130.0), Value(226.0), Value(255.0)}));
(void)({ const Value t184600 = L3_81722; ({ const Value t184601[] = {({ const Value t184602[] = {f4_81812, x_81814, Value(0.62)}; call(pt_81724, undefined, t184602, uint32_t(3)); }), ({ const Value t184603[] = {g_81813, x_81814, Value(0.62)}; call(pt_81724, undefined, t184603, uint32_t(3)); }), ({ const Value t184604[] = {g_81813, x_81814, Value(0.8)}; call(pt_81724, undefined, t184604, uint32_t(3)); }), ({ const Value t184605[] = {f4_81812, x_81814, Value(0.8)}; call(pt_81724, undefined, t184605, uint32_t(3)); }), c2_81815, Value(2.0)}; invoke(t184600, NM(1625), SITE(121332), t184601, uint32_t(6)); }); });
(void)({ const Value t184606 = L3_81722; ({ const Value t184607[] = {({ const Value t184608[] = {f4_81812, o_81810, Value(0.62)}; call(pt_81724, undefined, t184608, uint32_t(3)); }), ({ const Value t184609[] = {f4_81812, x_81814, Value(0.62)}; call(pt_81724, undefined, t184609, uint32_t(3)); }), ({ const Value t184610[] = {f4_81812, x_81814, Value(0.8)}; call(pt_81724, undefined, t184610, uint32_t(3)); }), ({ const Value t184611[] = {f4_81812, o_81810, Value(0.8)}; call(pt_81724, undefined, t184611, uint32_t(3)); }), c2_81815, Value(2.0)}; invoke(t184606, NM(1625), SITE(121333), t184607, uint32_t(6)); }); });
}
}
}
} }
{ double s2_81816 = (std::ceil((num(a2_81720) / 24.0)) * 24.0);
for (; less(Value(s2_81816), b_81721, 0); (void)(s2_81816 = (s2_81816 + 24.0))) {
{
if ((less(Value((s2_81816 + 9.0)), b_81721, 1) || less(Value((s2_81816 - 1.0)), a2_81720, 0))) {
continue;
}
Value f3_81817 = ({ const Value t184613[] = {Value(s2_81816)}; call(F6_81723, undefined, t184613, uint32_t(1)); }); Value g_81818 = ({ const Value t184614[] = {Value((s2_81816 + 9.0))}; call(F6_81723, undefined, t184614, uint32_t(1)); });
(void)({ const Value t184615 = L3_81722; ({ const Value t184616[] = {({ const Value t184617[] = {f3_81817, Value((-4.5)), Value(6.0)}; call(pt_81724, undefined, t184617, uint32_t(3)); }), ({ const Value t184618[] = {f3_81817, Value((-3.0)), Value(6.0)}; call(pt_81724, undefined, t184618, uint32_t(3)); }), ({ const Value t184619[] = {g_81818, Value((-3.0)), Value(6.0)}; call(pt_81724, undefined, t184619, uint32_t(3)); }), ({ const Value t184620[] = {g_81818, Value((-4.5)), Value(6.0)}; call(pt_81724, undefined, t184620, uint32_t(3)); }), ({ const Value t184621[] = {tone3_81731, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.35)}; call(G.mixc9_3380, undefined, t184621, uint32_t(3)); }), Value(2.0)}; invoke(t184615, NM(1625), SITE(121334), t184616, uint32_t(6)); }); });
(void)({ const Value t184622 = L3_81722; ({ const Value t184623[] = {({ const Value t184624[] = {f3_81817, Value((-4.5)), Value(6.0)}; call(pt_81724, undefined, t184624, uint32_t(3)); }), ({ const Value t184625[] = {f3_81817, Value((-3.0)), Value(6.0)}; call(pt_81724, undefined, t184625, uint32_t(3)); }), ({ const Value t184626[] = {f3_81817, Value((-3.0)), Value(6.12)}; call(pt_81724, undefined, t184626, uint32_t(3)); }), ({ const Value t184627[] = {f3_81817, Value((-4.5)), Value(6.12)}; call(pt_81724, undefined, t184627, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(36.0)}), Value(18.0)}; invoke(t184622, NM(1625), SITE(121335), t184623, uint32_t(6)); }); });
(void)({ const Value t184628 = get(out10_81728, NM(258), SITE(121336)); ({ const Value t184629[] = {made(SHAPE(576), {({ const Value t184630[] = {({ const Value t184631[] = {Value((s2_81816 + 4.0))}; call(F6_81723, undefined, t184631, uint32_t(1)); }), Value((-3.75)), Value(5.9)}; call(pt_81724, undefined, t184630, uint32_t(3)); }), Value(3.0), ({ const Value t184632 = tone3_81731; ({ const Value t184633[] = {Value(function(w13582, "", 1, {}, 2))}; invoke(t184632, NM(16), SITE(121337), t184633, uint32_t(1)); }); }), Value(0.42), Value(1.0)})}; invoke(t184628, NM(2), SITE(121338), t184629, uint32_t(1)); }); });
}
} }
{ double s2_81820 = ((std::ceil(((num(a2_81720) - 6.0) / 96.0)) * 96.0) + 6.0);
for (; less(Value(s2_81820), b_81721, 0); (void)(s2_81820 = (s2_81820 + 96.0))) {
{
if ((less(Value((s2_81820 - 3.0)), a2_81720, 0) || less(Value((s2_81820 + 3.0)), b_81721, 1))) {
continue;
}
Value l2_81821 = listed({Value((s2_81820 - 1.1)), Value((s2_81820 + 1.1))}); Value q2_81822 = listed({Value(70.0), Value(226.0), Value(150.0)});
(void)({ const Value t184635[] = {l2_81821, Value((-8.24)), Value(0.2), Value((-8.24)), Value(2.6), listed({Value(22.0), Value(44.0), Value(36.0)}), Value(18.0)}; call(band5_81725, undefined, t184635, uint32_t(7)); });
(void)({ const Value t184636[] = {listed({Value((s2_81820 - 0.8)), Value((s2_81820 + 0.8))}), Value((-8.2)), Value(2.7), Value((-8.2)), Value(3.1), q2_81822, Value(2.0)}; call(band5_81725, undefined, t184636, uint32_t(7)); });
if (truthy(get(self, NM(312), SITE(121339)))) { (void)({ const Value t184637 = get(out10_81728, NM(258), SITE(121340)); ({ const Value t184638[] = {made(SHAPE(576), {({ const Value t184639[] = {({ const Value t184640[] = {Value(s2_81820)}; call(F6_81723, undefined, t184640, uint32_t(1)); }), Value((-8.0)), Value(2.6)}; call(pt_81724, undefined, t184639, uint32_t(3)); }), Value(2.6), listed({Value(0.32), Value(0.9), Value(0.6)}), Value(0.42), Value(1.0)})}; invoke(t184637, NM(2), SITE(121341), t184638, uint32_t(1)); }); });
 }
Value f3_81823 = ({ const Value t184641[] = {Value((s2_81820 - 1.1))}; call(F6_81723, undefined, t184641, uint32_t(1)); });
(void)({ const Value t184642 = L3_81722; ({ const Value t184643[] = {({ const Value t184644[] = {f3_81823, Value((-8.3)), Value(2.66)}; call(pt_81724, undefined, t184644, uint32_t(3)); }), ({ const Value t184645[] = {f3_81823, Value((-7.5)), Value(2.66)}; call(pt_81724, undefined, t184645, uint32_t(3)); }), ({ const Value t184646[] = {f3_81823, Value((-7.5)), Value(3.14)}; call(pt_81724, undefined, t184646, uint32_t(3)); }), ({ const Value t184647[] = {f3_81823, Value((-8.3)), Value(3.14)}; call(pt_81724, undefined, t184647, uint32_t(3)); }), q2_81822, Value(2.0)}; invoke(t184642, NM(1625), SITE(121342), t184643, uint32_t(6)); }); });
(void)({ const Value t184648 = get(out10_81728, NM(440), SITE(121343)); ({ const Value t184649[] = {made(SHAPE(1975), {TX(2729), Value(true), ({ const Value t184651 = Value((({ double t184650 = s2_81820; (t184650 - num(get(t_81719, NM(77), SITE(121344)))); }) / 1000.0)); ({ const Value t184652[] = {Value(1.0)}; invoke(t184651, NM(174), SITE(121345), t184652, uint32_t(1)); }); }), Value(s2_81820), Value(1.0)})}; invoke(t184648, NM(2), SITE(121346), t184649, uint32_t(1)); }); });
}
} }
return undefined;
}
// tube 106407
Value w13662(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82303 = c[0]; Value h4_82304 = c[1]; Value Q2_82305 = c[2]; Value l_82306 = c[3]; const Value t185412 = c[4]; needObject(t185412); Value z_82307 = get(t185412, NM(108), SITE(121735)); Value H6_82308 = get(t185412, NM(200), SITE(121736)); Value a2_82309 = c[5]; Value b_82310 = c[6]; 
const Value t185413 = k_82303; needObject(t185413); Value L3_82311 = get(t185413, NM(171), SITE(121737)); Value F6_82312 = get(t185413, NM(283), SITE(121738)); Value pt_82313 = get(t185413, NM(3137), SITE(121739)); Value band5_82314 = get(t185413, NM(568), SITE(121740)); Value sc_82315 = get(t185413, NM(1146), SITE(121741)); Value fine_82316 = get(t185413, NM(832), SITE(121742)); Value o_82317 = Value(function(w13663, "o", 1, {Q2_82305, z_82307, self}, 2)); Value m3_82318 = ({ const Value t185414 = l_82306; ({ const Value t185415[] = {Value(function(w13664, "", 1, {h4_82304}, 2))}; invoke(t185414, NM(52), SITE(121743), t185415, uint32_t(1)); }); }); Value st4_82319 = listed({Value(178.0), Value(182.0), Value(184.0)}); Value at14_82320 = Value(function(w13665, "at14", 3, {pt_82313}, 2));
if (less(lengthOf(m3_82318, SITE(121744)), Value(2.0), 0)) {
return undefined;
}
for (Walk t185416(listed({listed({Value((-2.2)), Value((-0.5)), Value(0.3), st4_82319}), listed({Value(2.2), Value((-0.5)), Value(0.3), st4_82319}), listed({Value(0.0), Value(3.8), Value(4.1), listed({Value(206.0), Value(210.0), Value(212.0)})})})); t185416.next();) { const Value t185417 = listOf(t185416.now()); Value e_82326 = element(t185417, 0.0); Value y02_82327 = element(t185417, 1.0); Value y12_82328 = element(t185417, 2.0); Value q2_82329 = element(t185417, 3.0);
(void)({ const Value t185418[] = {m3_82318, Value(function(w13666, "", 1, {o_82317, e_82326}, 2)), add(H6_82308, y02_82327), Value(function(w13667, "", 1, {o_82317, e_82326}, 2)), add(H6_82308, y12_82328), q2_82329, get(self, NM(3143), SITE(121745))}; call(band5_82314, undefined, t185418, uint32_t(7)); });
}
(void)({ const Value t185419[] = {m3_82318, Value(function(w13668, "", 1, {o_82317}, 2)), Value((num(H6_82308) - 0.5)), Value(function(w13669, "", 1, {o_82317}, 2)), Value((num(H6_82308) - 0.5)), ({ const Value t185420[] = {st4_82319, Value(0.5)}; call(G.dim7_3381, undefined, t185420, uint32_t(2)); }), get(self, NM(3143), SITE(121746))}; call(band5_82314, undefined, t185419, uint32_t(7)); });
if (truthy(get(self, NM(857), SITE(121747)))) {
{ double i_82334 = 0.0;
for (; ({ double t185422 = (i_82334 + 1.0); less(Value(t185422), lengthOf(m3_82318, SITE(121748)), 0); }); (i_82334 = (i_82334 + 1.0))) {
{
Value f3_82335 = ({ const Value t185423[] = {element(m3_82318, i_82334)}; call(F6_82312, undefined, t185423, uint32_t(1)); }); Value g_82336 = ({ const Value t185424[] = {element(m3_82318, (i_82334 + 1.0))}; call(F6_82312, undefined, t185424, uint32_t(1)); });
for (Walk t185425(listed({listed({Value((-2.2)), Value(0.3), Value((-1.6)), Value(3.2)}), listed({Value((-1.6)), Value(3.2), Value(0.0), Value(4.0)}), listed({Value(0.0), Value(4.0), Value(1.6), Value(3.2)}), listed({Value(1.6), Value(3.2), Value(2.2), Value(0.3)})})); t185425.next();) { const Value t185426 = listOf(t185425.now()); Value x02_82337 = element(t185426, 0.0); Value y02_82338 = element(t185426, 1.0); Value x12_82339 = element(t185426, 2.0); Value y12_82340 = element(t185426, 3.0);
(void)({ const Value t185427 = self; ({ const Value t185428[] = {({ const Value t185429[] = {f3_82335, add(({ const Value t185430[] = {f3_82335}; call(o_82317, undefined, t185430, uint32_t(1)); }), x02_82337), add(H6_82308, y02_82338)}; call(pt_82313, undefined, t185429, uint32_t(3)); }), ({ const Value t185431[] = {g_82336, add(({ const Value t185432[] = {g_82336}; call(o_82317, undefined, t185432, uint32_t(1)); }), x02_82337), add(H6_82308, y02_82338)}; call(pt_82313, undefined, t185431, uint32_t(3)); }), ({ const Value t185433[] = {g_82336, add(({ const Value t185434[] = {g_82336}; call(o_82317, undefined, t185434, uint32_t(1)); }), x12_82339), add(H6_82308, y12_82340)}; call(pt_82313, undefined, t185433, uint32_t(3)); }), ({ const Value t185435[] = {f3_82335, add(({ const Value t185436[] = {f3_82335}; call(o_82317, undefined, t185436, uint32_t(1)); }), x12_82339), add(H6_82308, y12_82340)}; call(pt_82313, undefined, t185435, uint32_t(3)); }), listed({Value(150.0), Value(200.0), Value(220.0)}), Value(0.16)}; invoke(t185427, NM(836), SITE(121749), t185428, uint32_t(6)); }); });
}
}
} }
}
{ double s2_82341 = (std::ceil((num(a2_82309) / 46.0)) * 46.0);
for (; less(Value(s2_82341), b_82310, 0); (void)(s2_82341 = (s2_82341 + 46.0))) {
if ((({ double t185438 = s2_82341; less(Value(t185438), add(get(h4_82304, NM(95), SITE(121750)), Value(14.0)), 1); }) && ({ double t185439 = s2_82341; (t185439 < (num(get(h4_82304, NM(96), SITE(121751))) - 14.0)); }))) {
{
Value p_82342 = ({ const Value t185440[] = {Value(s2_82341)}; call(F6_82312, undefined, t185440, uint32_t(1)); });
(void)({ const Value t185441 = sc_82315; ({ const Value t185442[] = {L3_82311, p_82342, at14_82320, ({ const Value t185443[] = {p_82342}; call(o_82317, undefined, t185443, uint32_t(1)); }), Value((truthy(fine_82316) ? 0.9 : 1.6)), Value(((num(H6_82308) - 0.5) + 0.4)), Value(0.9), st4_82319, Value((-0.4)), get(self, NM(3143), SITE(121752))}; invoke(t185441, NM(882), SITE(121753), t185442, uint32_t(10)); }); });
for (Walk t185444(listed({Value((-1.0)), Value(1.0)})); t185444.next();) { Value e_82343 = t185444.now();
(void)({ const Value t185445 = L3_82311; ({ const Value t185446[] = {({ const Value t185447[] = {p_82342, ({ const Value t185448[] = {p_82342}; call(o_82317, undefined, t185448, uint32_t(1)); }), Value((num(H6_82308) - 4.4))}; call(pt_82313, undefined, t185447, uint32_t(3)); }), ({ const Value t185449[] = {p_82342, ({ Value t185451 = ({ const Value t185450[] = {p_82342}; call(o_82317, undefined, t185450, uint32_t(1)); }); add(t185451, Value((num(e_82343) * 0.5))); }), Value((num(H6_82308) - 4.4))}; call(pt_82313, undefined, t185449, uint32_t(3)); }), ({ const Value t185452[] = {p_82342, ({ Value t185454 = ({ const Value t185453[] = {p_82342}; call(o_82317, undefined, t185453, uint32_t(1)); }); add(t185454, Value((num(e_82343) * 3.4))); }), Value((num(H6_82308) - 0.5))}; call(pt_82313, undefined, t185452, uint32_t(3)); }), ({ const Value t185455[] = {p_82342, ({ Value t185457 = ({ const Value t185456[] = {p_82342}; call(o_82317, undefined, t185456, uint32_t(1)); }); add(t185457, Value((num(e_82343) * 2.4))); }), Value((num(H6_82308) - 0.5))}; call(pt_82313, undefined, t185455, uint32_t(3)); }), ({ const Value t185458[] = {st4_82319, Value(0.8)}; call(G.dim7_3381, undefined, t185458, uint32_t(2)); }), get(self, NM(3143), SITE(121754))}; invoke(t185445, NM(1625), SITE(121755), t185446, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// function 106487
Value w13710(const Call& c) { (void)c;   const Value o_82468 = c.fn->held_()[0];  Value f3_82473 = c[0]; 
return add(({ const Value t185602[] = {f3_82473}; call(o_82468, undefined, t185602, uint32_t(1)); }), Value(1.15));
}
// lake 106519
Value w13719(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82525 = c[0]; Value l_82526 = c[1]; Value o_82527 = c[2]; Value z0_82528 = c[3]; Value z1_82529 = c[4]; Value U2_82530 = c[5]; 
const Value t185661 = k_82525; needObject(t185661); Value band5_82531 = get(t185661, NM(568), SITE(121897)); Value fine_82532 = get(t185661, NM(832), SITE(121898));
(void)({ const Value t185662[] = {l_82526, ({ const Value t185663[] = {z0_82528}; call(o_82527, undefined, t185663, uint32_t(1)); }), Value(0.02), ({ const Value t185664[] = {z0_82528}; call(o_82527, undefined, t185664, uint32_t(1)); }), Value((-2.7)), listed({Value(96.0), Value(94.0), Value(90.0)}), add(U2_82530, Value(3.0))}; call(band5_82531, undefined, t185662, uint32_t(7)); });
Value n3_82533 = (truthy(fine_82532) ? listed({Value(62.0), Value(90.0), Value(130.0), Value(190.0), Value(270.0), Value(370.0), Value(498.0)}) : listed({Value(62.0), Value(190.0), Value(370.0), Value(498.0)}));
{ double i_82534 = 0.0;
for (; ({ double t185666 = (i_82534 + 1.0); less(Value(t185666), lengthOf(n3_82533, SITE(121899)), 0); }); (i_82534 = (i_82534 + 1.0))) {
(void)({ const Value t185667[] = {l_82526, ({ const Value t185668[] = {element(n3_82533, i_82534)}; call(o_82527, undefined, t185668, uint32_t(1)); }), Value((-2.6)), ({ const Value t185669[] = {element(n3_82533, (i_82534 + 1.0))}; call(o_82527, undefined, t185669, uint32_t(1)); }), Value((-2.6)), listed({Value(22.0), Value(50.0), Value(64.0)}), add(U2_82530, Value(1.0))}; call(band5_82531, undefined, t185667, uint32_t(7)); });
} }
(void)({ const Value t185670[] = {l_82526, ({ const Value t185671[] = {z1_82529}; call(o_82527, undefined, t185671, uint32_t(1)); }), Value((-2.7)), ({ const Value t185672[] = {z1_82529}; call(o_82527, undefined, t185672, uint32_t(1)); }), Value((-0.2)), listed({Value(120.0), Value(116.0), Value(108.0)}), add(U2_82530, Value(3.0))}; call(band5_82531, undefined, t185670, uint32_t(7)); });
return undefined;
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
// function 106543
Value w13729(const Call& c) { (void)c;   const Value o_82573 = c.fn->held_()[0];  Value f3_82586 = c[0]; 
return add(({ const Value t185737[] = {f3_82586}; call(o_82573, undefined, t185737, uint32_t(1)); }), Value(3.4));
}
// function 106809
Value w13758(const Call& c) { (void)c;     Value a2_82740 = c[0]; Value b_82741 = c[1]; 
return Value(({ const double t186039 = ({ Value t186037 = get(b_82741, NM(200), SITE(122275)); (num(t186037) - num(get(a2_82740, NM(200), SITE(122276)))); }); truthy(t186039) ? t186039 : ({ Value t186038 = get(b_82741, NM(770), SITE(122277)); (num(t186038) - num(get(a2_82740, NM(770), SITE(122278)))); }); }));
}
// function 110170
Value w13925(const Call& c) { (void)c;   const Value X_83346 = c.fn->held_()[0];  Value K_83347 = c[0]; 
return f3441(K_83347, X_83346, 880.0);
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
// function 110703
Value w13989(const Call& c) { (void)c;   const Value s2_83665 = c.fn->held_()[0];  Value i_83666 = c[0]; 
return Value((less(s2_83665, get(i_83666, NM(77), SITE(124023)), 1) && less(s2_83665, get(i_83666, NM(75), SITE(124024)), 0)));
}
// ashore 111765
Value w14173(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_84618 = c[0]; Value w2_84619 = c[1]; 
if ((!truthy(({ Value t189958; t189958 = ({ const Value t189960 = ({ const Value t189959 = get(get(get(self, NM(4), SITE(125860)), NM(78), SITE(125861)), NM(1361), SITE(125862)); if (t189959.none()) goto L189957; element(t189959, get(g_84618, NM(85), SITE(125863))); }); if (t189960.none()) goto L189957; get(t189960, NM(302), SITE(125864)); }); L189957: t189958; })) || less(get(g_84618, NM(108), SITE(125865)), Value(70.0), 2))) {
return get(g_84618, NM(108), SITE(125866));
}
const Value t189963 = listOf(({ const Value t189961 = w2_84619; ({ const Value t189962[] = {get(g_84618, NM(77), SITE(125867))}; invoke(t189961, NM(400), SITE(125868), t189962, uint32_t(1)); }); })); Value a2_84620 = element(t189963, 0.0); Value b_84621 = element(t189963, 1.0); Value R3_84622 = get(get(get(self, NM(4), SITE(125869)), NM(78), SITE(125870)), NM(392), SITE(125871)); Value q2_84623 = ({ const Value t189964 = get(element(R3_84622, a2_84620), NM(421), SITE(125872)); truthy(t189964) ? t189964 : get(element(R3_84622, b_84621), NM(421), SITE(125873)); });
if ((!truthy(q2_84623) || ({ Value t189967 = ({ const Value t189965 = get(self, NM(3095), SITE(125874)); ({ const Value t189966[] = {get(g_84618, NM(77), SITE(125875)), get(g_84618, NM(108), SITE(125876))}; invoke(t189965, NM(53), SITE(125877), t189966, uint32_t(2)); }); }); less(t189967, add(get(q2_84623, NM(422), SITE(125878)), Value(0.3)), 3); }))) {
return get(g_84618, NM(108), SITE(125879));
}
Value z_84624 = add(({ const Value t189968[] = {w2_84619, get(g_84618, NM(77), SITE(125880))}; call(G.far2_475, undefined, t189968, uint32_t(2)); }), Value(24.0));
return (less(z_84624, Value(200.0), 0) ? Value(0.0) : z_84624);
}
// function 115831
Value w14464(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85811 = c.fn->held_()[0];   
(void)({ const Value t193700 = P14_85811; ({ const Value t193701[] = {({ const Value t193702[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx_3625, undefined, t193702, uint32_t(4)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t193700, NM(181), SITE(128054), t193701, uint32_t(2)); }); });
(void)({ const Value t193703 = P14_85811; ({ const Value t193704[] = {({ const Value t193705[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx_3625, undefined, t193705, uint32_t(4)); }), Value(262.0), Value(316.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.3), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t193703, NM(236), SITE(128055), t193704, uint32_t(4)); }); });
return undefined;
}
// back 116208
Value w14491(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85873 = c[0]; 
Value e_85874 = ({ const Value t193965[] = {Value(0.0), Value(240.0), Value(98.0), Value(94.0)}; call(G.ov_3626, undefined, t193965, uint32_t(4)); });
(void)({ const Value t193966 = P14_85873; ({ const Value t193967[] = {e_85874, Value(0.9), TX(2505), Value(0.6)}; invoke(t193966, NM(183), SITE(128118), t193967, uint32_t(4)); }); });
(void)({ const Value t193968 = P14_85873; ({ const Value t193969[] = {e_85874, Value(146.0), Value(334.0), listed({listed({Value(0.0), TX(1424), Value(0.28)}), listed({Value(0.4), TX(1424), Value(0.0)}), listed({Value(0.75), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t193968, NM(236), SITE(128119), t193969, uint32_t(4)); }); });
(void)({ const Value t193970 = P14_85873; ({ const Value t193971[] = {({ const Value t193972[] = {Value((-116.0)), Value(224.0), Value(116.0), Value(240.0)}; call(G.bx_3625, undefined, t193972, uint32_t(4)); }), Value((-116.0)), Value(116.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(0.4), TX(1575), Value(0.14)}), listed({Value(1.0), TX(1575), Value(0.0)})})}; invoke(t193970, NM(1803), SITE(128120), t193971, uint32_t(4)); }); });
(void)({ const Value t193973[] = {P14_85873, Value(44.0), Value(70.0), Value(112.0), Value(356.0), Value(9.0)}; call(G.rungs_3669, undefined, t193973, uint32_t(6)); });
(void)({ const Value t193974 = P14_85873; ({ const Value t193975[] = {({ const Value t193976[] = {Value((-50.0)), Value(214.0), Value((-10.0)), Value(244.0), Value(1.0)}; call(G.bx_3625, undefined, t193976, uint32_t(5)); }), listed({Value(206.0), Value(112.0), Value(34.0)})}; invoke(t193974, NM(181), SITE(128121), t193975, uint32_t(2)); }); });
(void)({ const Value t193977 = P14_85873; ({ const Value t193978[] = {({ const Value t193979[] = {Value((-50.0)), Value(214.0), Value((-10.0)), Value(244.0), Value(1.0)}; call(G.bx_3625, undefined, t193979, uint32_t(5)); }), Value(1.6), TX(1424), Value(0.9)}; invoke(t193977, NM(183), SITE(128122), t193978, uint32_t(4)); }); });
(void)({ const Value t193980 = P14_85873; ({ const Value t193981[] = {TX(8969), Value(1.6), TX(1424), Value(0.9)}; invoke(t193980, NM(183), SITE(128123), t193981, uint32_t(4)); }); });
(void)({ const Value t193982 = P14_85873; ({ const Value t193983[] = {({ const Value t193984[] = {listed({Value((-86.0)), Value(214.0), Value(1.0)}), listed({Value((-72.0)), Value(228.0), Value(1.0)}), listed({Value((-86.0)), Value(242.0), Value(1.0)}), listed({Value((-100.0)), Value(228.0), Value(1.0)})}; call(G.pp_3624, undefined, t193984, uint32_t(4)); }), listed({Value(190.0), Value(50.0), Value(38.0)})}; invoke(t193982, NM(181), SITE(128124), t193983, uint32_t(2)); }); });
(void)({ const Value t193985 = P14_85873; ({ const Value t193986[] = {({ const Value t193987[] = {listed({Value((-86.0)), Value(214.0), Value(1.0)}), listed({Value((-72.0)), Value(228.0), Value(1.0)}), listed({Value((-86.0)), Value(242.0), Value(1.0)}), listed({Value((-100.0)), Value(228.0), Value(1.0)})}; call(G.pp_3624, undefined, t193987, uint32_t(4)); }), Value(0.8), TX(1575), Value(0.7)}; invoke(t193985, NM(183), SITE(128125), t193986, uint32_t(4)); }); });
(void)({ const Value t193988 = P14_85873; ({ const Value t193989[] = {({ const Value t193990[] = {Value(100.0), Value(128.0), Value(8.0)}; call(G.ov_3626, undefined, t193990, uint32_t(3)); }), TX(2532)}; invoke(t193988, NM(96), SITE(128126), t193989, uint32_t(2)); }); });
(void)({ const Value t193991 = P14_85873; ({ const Value t193992[] = {({ const Value t193993[] = {Value(100.0), Value(128.0), Value(6.0)}; call(G.ov_3626, undefined, t193993, uint32_t(3)); }), TX(1424)}; invoke(t193991, NM(96), SITE(128127), t193992, uint32_t(2)); }); });
(void)({ const Value t193994 = P14_85873; ({ const Value t193995[] = {({ const Value t193996[] = {Value((-46.0)), Value(124.0), Value(26.0), Value(158.0), Value(3.0)}; call(G.bx_3625, undefined, t193996, uint32_t(5)); }), TX(2531)}; invoke(t193994, NM(181), SITE(128128), t193995, uint32_t(2)); }); });
(void)({ const Value t193997 = P14_85873; ({ const Value t193998[] = {({ const Value t193999[] = {Value((-46.0)), Value(124.0), Value(26.0), Value(158.0), Value(3.0)}; call(G.bx_3625, undefined, t193999, uint32_t(5)); }), Value(124.0), Value(158.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.15)})})}; invoke(t193997, NM(236), SITE(128129), t193998, uint32_t(4)); }); });
(void)({ const Value t194000 = P14_85873; ({ const Value t194001[] = {TX(8970), Value(0.7), TX(1424), Value(0.7)}; invoke(t194000, NM(183), SITE(128130), t194001, uint32_t(4)); }); });
(void)({ const Value t194002 = P14_85873; ({ const Value t194003[] = {({ const Value t194004[] = {Value((-28.0)), Value(141.0), Value(6.0)}; call(G.ov_3626, undefined, t194004, uint32_t(3)); }), TX(2532)}; invoke(t194002, NM(181), SITE(128131), t194003, uint32_t(2)); }); });
(void)({ const Value t194005 = P14_85873; ({ const Value t194006[] = {({ const Value t194007[] = {Value(8.0), Value(141.0), Value(6.0)}; call(G.ov_3626, undefined, t194007, uint32_t(3)); }), TX(2532)}; invoke(t194005, NM(181), SITE(128132), t194006, uint32_t(2)); }); });
(void)f4587(P14_85873, 118.0, undefined);
return undefined;
}
// face 117011
Value w14543(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86015 = c[0]; 
(void)({ const Value t194683 = P14_86015; ({ const Value t194684[] = {({ const Value t194685[] = {Value((-122.0)), Value(48.0), Value(122.0), Value(232.0)}; call(G.bx_3625, undefined, t194685, uint32_t(4)); }), TX(1424), Value(0.55)}; invoke(t194683, NM(181), SITE(128350), t194684, uint32_t(3)); }); });
return undefined;
}
// function 117070
Value w14554(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_86028 = c.fn->held_()[0]; const Value O2_86029 = c.fn->held_()[1];   
{ double j_86030 = 0.0;
for (; (j_86030 < 9.0); (j_86030 = (j_86030 + 1.0))) {
{ double i_86031 = (-10.0);
for (; (i_86031 < 11.0); (i_86031 = (i_86031 + 1.0))) {
{
double x_86032 = ({ double t194758 = (i_86031 * 12.0); (t194758 + (double(i32(j_86030) & i32(1.0)) * 6.0)); }); double y_86033 = (294.0 + (j_86030 * 8.4)); double q2_86034 = Jmod((({ double t194759 = (i_86031 * 7.0); (t194759 + (j_86030 * 13.0)); }) + 90.0), 5.0);
(void)({ const Value t194760 = P14_86028; ({ const Value t194761[] = {({ const Value t194762[] = {Value(x_86032), Value(y_86033), Value(6.6)}; call(G.ov_3626, undefined, t194762, uint32_t(3)); }), element(listed({listed({Value(226.0), Value(128.0), Value(34.0)}), listed({Value(214.0), Value(112.0), Value(26.0)}), listed({Value(234.0), Value(142.0), Value(44.0)}), listed({Value(206.0), Value(104.0), Value(24.0)}), listed({Value(222.0), Value(134.0), Value(50.0)})}), q2_86034)}; invoke(t194760, NM(181), SITE(128371), t194761, uint32_t(2)); }); });
(void)({ const Value t194763 = P14_86028; ({ const Value t194764[] = {({ const Value t194765[] = {Value((x_86032 + 1.4)), Value((y_86033 + 2.2)), Value(2.4), Value(1.7)}; call(G.ov_3626, undefined, t194765, uint32_t(4)); }), TX(1575), Value(0.16)}; invoke(t194763, NM(181), SITE(128372), t194764, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t194766 = P14_86028; ({ const Value t194767[] = {O2_86029, Value(292.0), Value(362.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t194766, NM(236), SITE(128373), t194767, uint32_t(4)); }); });
return undefined;
}
// nose 118818
Value w14687(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86373 = c[0]; 
(void)({ const Value t196894[] = {P14_86373, Value((-138.0)), Value(92.0), Value(138.0), Value(136.0)}; call(G.dust_3747, undefined, t196894, uint32_t(5)); });
(void)({ const Value t196895[] = {P14_86373, Value(142.0), listed({Value(190.0), Value(118.0), Value(304.0), Value(102.0), Value(20.0), Value((-3.0)), Value(2.0)}), Value(126.0), Value(92.0)}; call(G.moonface_3744, undefined, t196895, uint32_t(5)); });
(void)({ const Value t196896[] = {P14_86373, ({ const Value t196897[] = {Value((-130.0)), Value(96.0), Value(130.0), Value(114.0)}; call(G.bx_3625, undefined, t196897, uint32_t(4)); }), Value(function(w14688, "", 0, {P14_86373}, 2))}; call(G.inside9_3632, undefined, t196896, uint32_t(3)); });
for (Walk t196898(listed({Value(40.0), Value(84.0)})); t196898.next();) { Value x_86374 = t196898.now();
{
(void)({ const Value t196899 = P14_86373; ({ const Value t196900[] = {({ const Value t196901[] = {Value((num(x_86374) - 9.0)), Value(312.0), add(x_86374, Value(9.0)), Value(323.0), Value(2.0)}; call(G.bx_3625, undefined, t196901, uint32_t(5)); }), TX(1424)}; invoke(t196899, NM(96), SITE(129059), t196900, uint32_t(2)); }); });
(void)({ const Value t196902 = P14_86373; ({ const Value t196903[] = {({ const Value t196904[] = {Value((num(x_86374) - 7.0)), Value(313.4), add(x_86374, Value(7.0)), Value(321.6), Value(2.0)}; call(G.bx_3625, undefined, t196904, uint32_t(5)); }), TX(1596)}; invoke(t196902, NM(96), SITE(129060), t196903, uint32_t(2)); }); });
}
}
return undefined;
}
// band3 118931
Value w14708(const Call& c) { (void)c;     Value P14_86416 = c[0]; Value d_86417 = c[1]; Value a2_86418 = c[2]; Value b_86419 = c[3]; Value col_86420 = c[4]; Value q2_86421 = c[5]; 
return ({ const Value t196989 = P14_86416; ({ const Value t196990[] = {d_86417, a2_86418, b_86419, listed({listed({Value(0.0), col_86420, Value(0.0)}), listed({Value(0.5), col_86420, q2_86421}), listed({Value(1.0), col_86420, Value(0.0)})})}; invoke(t196989, NM(236), SITE(129091), t196990, uint32_t(4)); }); });
}
// band4 123510
Value w14892(const Call& c) { (void)c;     Value P14_87539 = c[0]; Value d_87540 = c[1]; Value y02_87541 = c[2]; Value ym_87542 = c[3]; Value y12_87543 = c[4]; Value col_87544 = c[5]; Value a2_87545 = c[6]; 
return ({ const Value t206307 = P14_87539; ({ const Value t206308[] = {d_87540, y02_87541, y12_87543, listed({listed({Value(0.0), col_87544, Value(0.0)}), listed({Value(({ double t206309 = (num(ym_87542) - num(y02_87541)); (t206309 / (num(y12_87543) - num(y02_87541))); })), col_87544, a2_87545}), listed({Value(1.0), col_87544, Value(0.0)})})}; invoke(t206307, NM(236), SITE(132251), t206308, uint32_t(4)); }); });
}
// function 125051
Value w14957(const Call& c) { (void)c;     const Value t208890 = listOf(c[0]); Value x_87918 = element(t208890, 0.0); Value y_87919 = element(t208890, 1.0); Value c2_87920 = element(t208890, 2.0); 
return listed({Value((-num(x_87918))), y_87919, c2_87920});
}
// draw 127093
Value w15055(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88467 = c[0]; 
(void)({ const Value t212340 = P14_88467; ({ const Value t212341[] = {({ const Value t212342[] = {Value(0.0), Value(0.0), Value(19.1)}; call(G.ell_3832, undefined, t212342, uint32_t(3)); }), Value(2.1), listed({Value(92.0), Value(54.0), Value(38.0)}), Value(1.0)}; invoke(t212340, NM(183), SITE(134627), t212341, uint32_t(4)); }); });
(void)({ const Value t212343 = P14_88467; ({ const Value t212344[] = {({ const Value t212345[] = {Value(0.0), Value(0.0), Value(19.6)}; call(G.ell_3832, undefined, t212345, uint32_t(3)); }), Value(0.5), listed({Value(156.0), Value(104.0), Value(78.0)}), Value(0.8)}; invoke(t212343, NM(183), SITE(134628), t212344, uint32_t(4)); }); });
(void)({ const Value t212346 = P14_88467; ({ const Value t212347[] = {({ const Value t212348[] = {Value(0.0), Value(0.0), Value(18.3)}; call(G.ell_3832, undefined, t212348, uint32_t(3)); }), Value(0.4), listed({Value(50.0), Value(28.0), Value(20.0)}), Value(0.8)}; invoke(t212346, NM(183), SITE(134629), t212347, uint32_t(4)); }); });
{ double i_88468 = 0.0;
for (; (i_88468 < 40.0); (i_88468 = (i_88468 + 1.0))) {
{
double a2_88469 = (i_88468 * 0.157); double r_88470 = 19.4;
(void)({ const Value t212350 = P14_88467; ({ const Value t212351[] = {glue({TX(1643), ({ const Value t212352 = Value((r_88470 * std::cos(a2_88469))); ({ const Value t212353[] = {Value(2.0)}; invoke(t212352, NM(174), SITE(134630), t212353, uint32_t(1)); }); }), TX(1), ({ const Value t212354 = Value((r_88470 * std::sin(a2_88469))); ({ const Value t212355[] = {Value(2.0)}; invoke(t212354, NM(174), SITE(134631), t212355, uint32_t(1)); }); }), TX(2502), ({ const Value t212356 = Value((r_88470 * std::cos((a2_88469 + 0.1)))); ({ const Value t212357[] = {Value(2.0)}; invoke(t212356, NM(174), SITE(134632), t212357, uint32_t(1)); }); }), TX(1), ({ const Value t212358 = Value((r_88470 * std::sin((a2_88469 + 0.1)))); ({ const Value t212359[] = {Value(2.0)}; invoke(t212358, NM(174), SITE(134633), t212359, uint32_t(1)); }); })}), Value(0.16), listed({Value(60.0), Value(34.0), Value(24.0)}), Value(0.6)}; invoke(t212350, NM(183), SITE(134634), t212351, uint32_t(4)); }); });
}
} }
for (Walk t212360(listed({Value(90.0), Value(210.0), Value(330.0)})); t212360.next();) { Value a2_88471 = t212360.now();
{
double c2_88472 = std::cos(((num(a2_88471) * M_PI) / 180.0)); double s2_88473 = std::sin(((num(a2_88471) * M_PI) / 180.0)); Value S37_88475 = glue({TX(1643), f15056(Value(3.0), 1.9, c2_88472, s2_88473), TX(2502), f15056(Value(18.4), 1.4, c2_88472, s2_88473), TX(2502), f15056(Value(18.4), (-1.4), c2_88472, s2_88473), TX(2502), f15056(Value(3.0), (-1.9), c2_88472, s2_88473), TX(2503)});
(void)({ const Value t212361 = P14_88467; ({ const Value t212362[] = {S37_88475, listed({Value(186.0), Value(191.0), Value(194.0)})}; invoke(t212361, NM(181), SITE(134635), t212362, uint32_t(2)); }); });
(void)({ const Value t212363 = P14_88467; ({ const Value t212364[] = {S37_88475, Value(0.35), TX(2505), Value(0.6)}; invoke(t212363, NM(183), SITE(134636), t212364, uint32_t(4)); }); });
(void)({ const Value t212365 = P14_88467; ({ const Value t212366[] = {glue({TX(1643), f15056(Value(5.0), 1.45, c2_88472, s2_88473), TX(2502), f15056(Value(18.0), 1.05, c2_88472, s2_88473)}), Value(0.25), TX(1575), Value(0.7)}; invoke(t212365, NM(183), SITE(134637), t212366, uint32_t(4)); }); });
for (Walk t212367(listed({listed({Value(6.6), Value(10.0)}), listed({Value(11.2), Value(15.0)})})); t212367.next();) { const Value t212368 = listOf(t212367.now()); Value f3_88478 = element(t212368, 0.0); Value t_88479 = element(t212368, 1.0);
(void)({ const Value t212369 = P14_88467; ({ const Value t212370[] = {glue({TX(1643), f15056(f3_88478, 0.72, c2_88472, s2_88473), TX(2502), f15056(t_88479, 0.6, c2_88472, s2_88473), TX(2502), f15056(t_88479, (-0.6), c2_88472, s2_88473), TX(2502), f15056(f3_88478, (-0.72), c2_88472, s2_88473), TX(2503)}), TX(1424)}; invoke(t212369, NM(181), SITE(134638), t212370, uint32_t(2)); }); });
}
}
}
(void)({ const Value t212371 = P14_88467; ({ const Value t212372[] = {({ const Value t212373[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_3832, undefined, t212373, uint32_t(3)); }), listed({Value(36.0), Value(38.0), Value(38.0)})}; invoke(t212371, NM(181), SITE(134639), t212372, uint32_t(2)); }); });
(void)({ const Value t212374 = P14_88467; ({ const Value t212375[] = {({ const Value t212376[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_3832, undefined, t212376, uint32_t(3)); }), Value((-5.0)), Value(5.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(110.0), Value(114.0), Value(114.0)}), Value(0.5)})})}; invoke(t212374, NM(236), SITE(134640), t212375, uint32_t(4)); }); });
(void)({ const Value t212377 = P14_88467; ({ const Value t212378[] = {({ const Value t212379[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_3832, undefined, t212379, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t212377, NM(183), SITE(134641), t212378, uint32_t(4)); }); });
(void)({ const Value t212380 = P14_88467; ({ const Value t212381[] = {({ const Value t212382[] = {Value(0.0), Value(0.0), Value(1.8)}; call(G.ell_3832, undefined, t212382, uint32_t(3)); }), TX(1423)}; invoke(t212380, NM(181), SITE(134642), t212381, uint32_t(2)); }); });
(void)({ const Value t212383 = P14_88467; ({ const Value t212384[] = {({ const Value t212385[] = {Value(0.0), Value(0.0), Value(1.4)}; call(G.ell_3832, undefined, t212385, uint32_t(3)); }), TX(1424)}; invoke(t212383, NM(181), SITE(134643), t212384, uint32_t(2)); }); });
(void)({ const Value t212386 = P14_88467; ({ const Value t212387[] = {({ const Value t212388[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.ell_3832, undefined, t212388, uint32_t(3)); }), Value(0.25), TX(1424), Value(0.5)}; invoke(t212386, NM(183), SITE(134644), t212387, uint32_t(4)); }); });
return undefined;
}
// bonnet 127465
Value w15066(const Call& c) { (void)c;     Value P14_88567 = c[0]; 
Value N8_88568 = TX(12331); Value T4_88569 = ({ const Value t213011 = N8_88568; ({ const Value t213012[] = {Value(0.0), Value((-2.0))}; invoke(t213011, NM(211), SITE(134890), t213012, uint32_t(2)); }); });
(void)({ const Value t213013 = P14_88567; ({ const Value t213014[] = {N8_88568, Value((-21.0)), Value((-7.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.55), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t213013, NM(236), SITE(134891), t213014, uint32_t(4)); }); });
(void)({ const Value t213015 = P14_88567; ({ const Value t213016[] = {T4_88569, Value(0.4), TX(2505), Value(0.6)}; invoke(t213015, NM(183), SITE(134892), t213016, uint32_t(4)); }); });
(void)({ const Value t213017 = P14_88567; ({ const Value t213018[] = {TX(12332), Value((-20.0)), Value((-7.0)), listed({listed({Value(0.0), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t213017, NM(236), SITE(134893), t213018, uint32_t(4)); }); });
(void)({ const Value t213019 = P14_88567; ({ const Value t213020[] = {TX(12333), Value(0.8), TX(1416), Value(0.4)}; invoke(t213019, NM(183), SITE(134894), t213020, uint32_t(4)); }); });
for (Walk t213021(listed({listed({Value(0.0), Value(1.0)}), listed({Value(54.0), Value((-1.0))})})); t213021.next();) { const Value t213022 = listOf(t213021.now()); Value a2_88570 = element(t213022, 0.0); Value b_88571 = element(t213022, 1.0);
{ double i_88572 = 0.0;
for (; (i_88572 < 5.0); (i_88572 = (i_88572 + 1.0))) {
(void)({ const Value t213024 = P14_88567; ({ const Value t213025[] = {glue({TX(1643), Value((num(a2_88570) - (6.0 * num(b_88571)))), TX(1), Value(((-12.4) - (i_88572 * 0.7))), TX(2502), add(a2_88570, Value((9.0 * num(b_88571)))), TX(1), Value(((-12.6) - (i_88572 * 0.7)))}), Value(0.35), TX(1416), Value(0.85)}; invoke(t213024, NM(183), SITE(134895), t213025, uint32_t(4)); }); });
} }
}
for (Walk t213026(listed({Value((-6.0)), Value(24.0), Value(54.0)})); t213026.next();) { Value x_88573 = t213026.now();
(void)({ const Value t213027 = P14_88567; ({ const Value t213028[] = {glue({TX(1643), x_88573, TX(12334), Value((num(x_88573) - 19.0)), TX(12335)}), Value(0.7), TX(2549), Value(0.95)}; invoke(t213027, NM(183), SITE(134896), t213028, uint32_t(4)); }); });
}
return undefined;
}
// dash 127726
Value w15073(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88634 = c[0]; 
(void)({ const Value t213493 = P14_88634; ({ const Value t213494[] = {TX(12435), listed({Value(41.0), Value(44.0), Value(47.0)})}; invoke(t213493, NM(181), SITE(135087), t213494, uint32_t(2)); }); });
(void)({ const Value t213495 = P14_88634; ({ const Value t213496[] = {TX(12436), Value((-28.0)), Value((-14.6)), listed({listed({Value(0.0), TX(1424), Value(0.04)}), listed({Value(0.7), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(124.0)}), Value(0.75)})})}; invoke(t213495, NM(236), SITE(135088), t213496, uint32_t(4)); }); });
Value H6_88635 = TX(12437);
(void)({ const Value t213497 = P14_88634; ({ const Value t213498[] = {H6_88635, listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t213497, NM(181), SITE(135089), t213498, uint32_t(2)); }); });
(void)({ const Value t213499 = P14_88634; ({ const Value t213500[] = {TX(12438), Value(0.5), listed({Value(96.0), Value(101.0), Value(104.0)}), Value(0.5)}; invoke(t213499, NM(183), SITE(135090), t213500, uint32_t(4)); }); });
Value Z6_88636 = TX(12439);
(void)({ const Value t213501 = P14_88634; ({ const Value t213502[] = {Z6_88636, Value((-37.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(128.0), Value(133.0), Value(136.0)})}), listed({Value(0.6), listed({Value(172.0), Value(177.0), Value(180.0)})}), listed({Value(1.0), listed({Value(206.0), Value(210.0), Value(212.0)})})})}; invoke(t213501, NM(236), SITE(135091), t213502, uint32_t(4)); }); });
(void)({ const Value t213503 = P14_88634; ({ const Value t213504[] = {Z6_88636, Value(0.3), TX(1424), Value(0.7)}; invoke(t213503, NM(183), SITE(135092), t213504, uint32_t(4)); }); });
(void)({ const Value t213505 = P14_88634; ({ const Value t213506[] = {TX(12440), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t213505, NM(181), SITE(135093), t213506, uint32_t(2)); }); });
for (Walk t213507(listed({Value((-6.2)), Value(7.6)})); t213507.next();) { Value x_88639 = t213507.now();
(void)({ const Value t213508 = P14_88634; ({ const Value t213509[] = {glue({TX(1643), Value((num(x_88639) - 1.2)), TX(12441)}), TX(1424), Value(0.85)}; invoke(t213508, NM(181), SITE(135094), t213509, uint32_t(3)); }); });
}
Value M7_88637 = TX(12442);
(void)({ const Value t213510 = P14_88634; ({ const Value t213511[] = {M7_88637, Value((-60.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(42.0), Value(45.0), Value(47.0)})}), listed({Value(0.7), listed({Value(58.0), Value(62.0), Value(64.0)})}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)})})})}; invoke(t213510, NM(236), SITE(135095), t213511, uint32_t(4)); }); });
(void)({ const Value t213512 = P14_88634; ({ const Value t213513[] = {M7_88637, Value(0.4), TX(1424), Value(0.7)}; invoke(t213512, NM(183), SITE(135096), t213513, uint32_t(4)); }); });
for (Walk t213514(listed({Value(35.6), Value(48.4)})); t213514.next();) { Value x_88640 = t213514.now();
{
(void)({ const Value t213515 = P14_88634; ({ const Value t213516[] = {({ const Value t213517[] = {x_88640, Value((-24.6)), Value(11.8), Value(6.6), Value(2.0)}; call(G.box7_3833, undefined, t213517, uint32_t(5)); }), TX(1424)}; invoke(t213515, NM(181), SITE(135097), t213516, uint32_t(2)); }); });
{ double k_88641 = 0.0;
for (; (k_88641 < 5.0); (k_88641 = (k_88641 + 1.0))) {
(void)({ const Value t213519 = P14_88634; ({ const Value t213520[] = {glue({TX(1643), Value((num(x_88640) - 5.2)), TX(1), Value(((-27.0) + (k_88641 * 1.2))), TX(2502), add(x_88640, Value(5.2)), TX(1), Value(((-27.0) + (k_88641 * 1.2)))}), Value(0.45), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(0.9)}; invoke(t213519, NM(183), SITE(135098), t213520, uint32_t(4)); }); });
} }
(void)({ const Value t213521 = P14_88634; ({ const Value t213522[] = {glue({TX(1643), x_88640, TX(12443), x_88640, TX(12444)}), Value(0.5), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(0.9)}; invoke(t213521, NM(183), SITE(135099), t213522, uint32_t(4)); }); });
}
}
(void)({ const Value t213523 = P14_88634; ({ const Value t213524[] = {({ const Value t213525[] = {Value(39.4), Value((-30.4)), Value(14.0), Value(2.6), Value(0.8)}; call(G.box7_3833, undefined, t213525, uint32_t(5)); }), TX(1424)}; invoke(t213523, NM(181), SITE(135100), t213524, uint32_t(2)); }); });
(void)({ const Value t213526 = P14_88634; ({ const Value t213527[] = {({ const Value t213528[] = {Value(39.4), Value((-30.4)), Value(5.6), Value(1.5), Value(0.2)}; call(G.box7_3833, undefined, t213528, uint32_t(5)); }), listed({Value(22.0), Value(48.0), Value(56.0)})}; invoke(t213526, NM(181), SITE(135101), t213527, uint32_t(2)); }); });
(void)({ const Value t213529 = P14_88634; ({ const Value t213530[] = {({ const Value t213531[] = {Value(52.4), Value((-30.4)), Value(1.6)}; call(G.ell_3832, undefined, t213531, uint32_t(3)); }), TX(1424)}; invoke(t213529, NM(181), SITE(135102), t213530, uint32_t(2)); }); });
(void)({ const Value t213532 = P14_88634; ({ const Value t213533[] = {TX(12445), listed({Value(176.0), Value(40.0), Value(32.0)}), Value(0.9)}; invoke(t213532, NM(181), SITE(135103), t213533, uint32_t(3)); }); });
(void)({ const Value t213534 = P14_88634; ({ const Value t213535[] = {({ const Value t213536[] = {Value(42.4), Value((-36.4)), Value(23.0), Value(6.4), Value(2.4)}; call(G.box7_3833, undefined, t213536, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t213534, NM(181), SITE(135104), t213535, uint32_t(2)); }); });
for (Walk t213537(listed({Value(35.4), Value(42.4), Value(49.4)})); t213537.next();) { Value x_88642 = t213537.now();
{
(void)({ const Value t213538 = P14_88634; ({ const Value t213539[] = {({ const Value t213540[] = {x_88642, Value((-36.4)), Value(2.7)}; call(G.ell_3832, undefined, t213540, uint32_t(3)); }), TX(1424)}; invoke(t213538, NM(181), SITE(135105), t213539, uint32_t(2)); }); });
(void)({ const Value t213541 = P14_88634; ({ const Value t213542[] = {({ const Value t213543[] = {x_88642, Value((-36.4)), Value(2.7)}; call(G.ell_3832, undefined, t213543, uint32_t(3)); }), Value(0.35), TX(2549), Value(0.7)}; invoke(t213541, NM(183), SITE(135106), t213542, uint32_t(4)); }); });
(void)({ const Value t213544 = P14_88634; ({ const Value t213545[] = {glue({TX(1643), x_88642, TX(12446)}), Value(0.5), TX(2549), Value(0.9)}; invoke(t213544, NM(183), SITE(135107), t213545, uint32_t(4)); }); });
}
}
(void)({ const Value t213546 = P14_88634; ({ const Value t213547[] = {({ const Value t213548[] = {Value(42.0), Value((-44.0)), Value(21.0), Value(6.0), Value(0.6)}; call(G.box7_3833, undefined, t213548, uint32_t(5)); }), TX(1424)}; invoke(t213546, NM(181), SITE(135108), t213547, uint32_t(2)); }); });
(void)({ const Value t213549 = P14_88634; ({ const Value t213550[] = {({ const Value t213551[] = {Value(42.0), Value((-44.0)), Value(21.0), Value(6.0), Value(0.6)}; call(G.box7_3833, undefined, t213551, uint32_t(5)); }), Value(0.3), TX(2532), Value(0.7)}; invoke(t213549, NM(183), SITE(135109), t213550, uint32_t(4)); }); });
for (Walk t213552(listed({listed({Value((-42.0)), Value(6.6)}), listed({Value(109.0), Value(6.0)})})); t213552.next();) { const Value t213553 = listOf(t213552.now()); Value x_88643 = element(t213553, 0.0); Value w_88644 = element(t213553, 1.0);
{
(void)({ const Value t213554 = P14_88634; ({ const Value t213555[] = {({ const Value t213556[] = {x_88643, Value((-31.0)), add(w_88644, Value(2.0)), Value(15.0), Value(1.4)}; call(G.box7_3833, undefined, t213556, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(73.0)})}; invoke(t213554, NM(181), SITE(135110), t213555, uint32_t(2)); }); });
for (Walk t213557(listed({Value((-27.4)), Value((-34.4))})); t213557.next();) { Value y_88645 = t213557.now();
{
(void)({ const Value t213558 = P14_88634; ({ const Value t213559[] = {({ const Value t213560[] = {x_88643, y_88645, w_88644, Value(6.0), Value(0.8)}; call(G.box7_3833, undefined, t213560, uint32_t(5)); }), TX(1424)}; invoke(t213558, NM(181), SITE(135111), t213559, uint32_t(2)); }); });
{ double k_88646 = 0.0;
for (; (k_88646 < 4.0); (k_88646 = (k_88646 + 1.0))) {
(void)({ const Value t213562 = P14_88634; ({ const Value t213563[] = {glue({TX(1643), Value(((num(x_88643) - (num(w_88644) / 2.0)) + 0.6)), TX(1), Value(({ double t213564 = (num(y_88645) - 2.0); (t213564 + (k_88646 * 1.3)); })), TX(2502), Value((num(add(x_88643, Value((num(w_88644) / 2.0)))) - 0.6)), TX(1), Value(({ double t213565 = (num(y_88645) - 2.0); (t213565 + (k_88646 * 1.3)); }))}), Value(0.4), TX(2532), Value(0.8)}; invoke(t213562, NM(183), SITE(135112), t213563, uint32_t(4)); }); });
} }
}
}
}
}
Value G16_88638 = TX(12447);
(void)({ const Value t213566 = P14_88634; ({ const Value t213567[] = {G16_88638, Value((-40.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(32.0), Value(34.0), Value(36.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(77.0)})})})}; invoke(t213566, NM(236), SITE(135113), t213567, uint32_t(4)); }); });
(void)({ const Value t213568 = P14_88634; ({ const Value t213569[] = {G16_88638, Value(0.45), TX(1424), Value(0.85)}; invoke(t213568, NM(183), SITE(135114), t213569, uint32_t(4)); }); });
(void)({ const Value t213570 = P14_88634; ({ const Value t213571[] = {TX(12448), Value(0.3), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.4)}; invoke(t213570, NM(183), SITE(135115), t213571, uint32_t(4)); }); });
(void)({ const Value t213572[] = {P14_88634, Value(50.0), Value(20.0), Value(26.0), Value(7.0)}; call(G.mirror7_3838, undefined, t213572, uint32_t(5)); });
return undefined;
}
// draw 129370
Value w15129(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89026 = c[0]; 
(void)({ const Value t216596[] = {P14_89026, Value(1.4), Value(24.6)}; call(G.stalks_3793, undefined, t216596, uint32_t(3)); });
Value c2_89027 = listed({Value(40.0), Value(43.0), Value(47.0)});
for (Walk t216597(listed({Value((-1.0)), Value(1.0)})); t216597.next();) { Value k_89028 = t216597.now();
(void)({ const Value t216598[] = {P14_89026, listed({listed({Value((num(k_89028) * 4.0)), Value(0.4)}), listed({Value((num(k_89028) * 16.6)), Value(3.0)})}), Value(7.4), Value(4.6), c2_89027}; call(G.spoke2_3791, undefined, t216598, uint32_t(5)); });
}
(void)({ const Value t216599[] = {P14_89026, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-16.6))})}), Value(6.4), Value(4.2), c2_89027}; call(G.spoke2_3791, undefined, t216599, uint32_t(5)); });
(void)({ const Value t216600[] = {P14_89026, Value(18.2), Value(3.0), listed({Value(34.0), Value(37.0), Value(40.0)})}; call(G.rim2_3790, undefined, t216600, uint32_t(4)); });
(void)({ const Value t216601 = P14_89026; ({ const Value t216602[] = {({ const Value t216603[] = {Value(0.0), Value(0.4), Value(6.6)}; call(G.ov2_3783, undefined, t216603, uint32_t(3)); }), Value((-6.4)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(83.0)})})})}; invoke(t216601, NM(236), SITE(136201), t216602, uint32_t(4)); }); });
(void)({ const Value t216604 = P14_89026; ({ const Value t216605[] = {({ const Value t216606[] = {Value(0.0), Value(0.4), Value(6.6)}; call(G.ov2_3783, undefined, t216606, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.7)}; invoke(t216604, NM(183), SITE(136202), t216605, uint32_t(4)); }); });
{ double k_89029 = 0.0;
for (; (k_89029 < 6.0); (k_89029 = (k_89029 + 1.0))) {
(void)({ const Value t216608 = P14_89026; ({ const Value t216609[] = {({ const Value t216610[] = {Value((5.2 * std::cos((k_89029 * 1.047)))), Value((0.4 + (5.2 * std::sin((k_89029 * 1.047))))), Value(0.5)}; call(G.ov2_3783, undefined, t216610, uint32_t(3)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t216608, NM(181), SITE(136203), t216609, uint32_t(2)); }); });
} }
(void)({ const Value t216611 = P14_89026; ({ const Value t216612[] = {({ const Value t216613[] = {Value(0.0), Value(0.4), Value(3.6)}; call(G.ov2_3783, undefined, t216613, uint32_t(3)); }), TX(1424)}; invoke(t216611, NM(181), SITE(136204), t216612, uint32_t(2)); }); });
(void)({ const Value t216614 = P14_89026; ({ const Value t216615[] = {({ const Value t216616[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ov2_3783, undefined, t216616, uint32_t(3)); }), listed({Value(216.0), Value(178.0), Value(28.0)})}; invoke(t216614, NM(181), SITE(136205), t216615, uint32_t(2)); }); });
(void)({ const Value t216617 = P14_89026; ({ const Value t216618[] = {({ const Value t216619[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ov2_3783, undefined, t216619, uint32_t(3)); }), Value((-2.4)), Value(3.4), listed({listed({Value(0.0), TX(1424), Value(0.25)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t216617, NM(236), SITE(136206), t216618, uint32_t(4)); }); });
return undefined;
}
// bonnet 129511
Value w15132(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89056 = c[0]; 
Value d_89057 = ({ const Value t216873[] = {TX(13067)}; call(G.shut_3781, undefined, t216873, uint32_t(1)); });
(void)({ const Value t216874 = P14_89056; ({ const Value t216875[] = {d_89057}; invoke(t216874, NM(181), SITE(136292), t216875, uint32_t(1)); }); });
(void)({ const Value t216876 = P14_89056; ({ const Value t216877[] = {d_89057, Value((-36.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t216876, NM(236), SITE(136293), t216877, uint32_t(4)); }); });
(void)({ const Value t216878 = P14_89056; ({ const Value t216879[] = {({ const Value t216880[] = {TX(13068)}; call(G.run4_3782, undefined, t216880, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.6)}; invoke(t216878, NM(183), SITE(136294), t216879, uint32_t(4)); }); });
(void)({ const Value t216881 = P14_89056; ({ const Value t216882[] = {({ const Value t216883[] = {TX(13069)}; call(G.run4_3782, undefined, t216883, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.6)}; invoke(t216881, NM(183), SITE(136295), t216882, uint32_t(4)); }); });
return undefined;
}
// constructor 131010
Value w15258(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_89747 = c[0]; 
(void)({ const Value t219480 = t_89747; set(self, NM(122), t219480, SITE(137058)); t219480; });
(void)({ const Value t219481 = Value(object()); set(self, NM(3246), t219481, SITE(137059)); t219481; });
(void)({ const Value t219482 = Value(array()); set(self, NM(74), t219482, SITE(137060)); t219482; });
Value c2_89748 = get(t_89747, NM(128), SITE(137061)); double w_89749 = std::floor((num(get(t_89747, NM(601), SITE(137062))) / 34.0)); double h4_89750 = std::floor((num(get(t_89747, NM(601), SITE(137063))) * 0.017)); double y_89751 = ((num(get(t_89747, NM(601), SITE(137064))) - h4_89750) - 1.0);
(void)({ const Value t219483 = c2_89748; invoke(t219483, NM(31), SITE(137065), nullptr, uint32_t(0)); });
(void)({ const Value t219484 = c2_89748; ({ const Value t219485[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t219484, NM(1039), SITE(137066), t219485, uint32_t(6)); }); });
(void)({ const Value t219488 = ({ const Value t219486 = global(NM(50), SITE(137067)); ({ const Value t219487[] = {G.TONES_3977}; invoke(t219486, NM(442), SITE(137068), t219487, uint32_t(1)); }); }); ({ const Value t219489[] = {Value(function(w15259, "", 2, {t_89747, Value(w_89749), c2_89748, Value(y_89751), Value(h4_89750), self}, 2))}; invoke(t219488, NM(21), SITE(137069), t219489, uint32_t(1)); }); });
(void)({ const Value t219490 = c2_89748; invoke(t219490, NM(38), SITE(137070), nullptr, uint32_t(0)); });
return self;
}
// warm12 131513
Value w15339(const Call& c) { Globals& G = *now_; (void)c;      
{ try {
if (((!truthy(G.spare2_3990) && !equal(Value(kindOf(globalOr(NM(3258)))), TX(0))) && !equal(Value(kindOf(globalOr(NM(2427)))), TX(0)))) {
(void)(G.spare2_3990 = call(G.born_3989, undefined, nullptr, uint32_t(0)));
}
if (truthy(({ const Value t220066 = G.spare2_3990; !truthy(t220066) ? t220066 : Value(!truthy(G.spare22_3991)); }))) {
(void)(G.spare22_3991 = call(G.born_3989, undefined, nullptr, uint32_t(0)));
}
}
 catch (Thrown& t220065) { (void)t220065; 
(void)(G.spare22_3991 = null);
} }
return undefined;
}
// function 131607
Value w15351(const Call& c) { (void)c;     Value a2_90082 = c[0]; Value b_90083 = c[1]; 
return Value(({ Value t220182 = get(element(a2_90082, 1.0), NM(1125), SITE(137699)); (num(t220182) - num(get(element(b_90083, 1.0), NM(1125), SITE(137700)))); }));
}
// function 132154
Value w15415(const Call& c) { (void)c;     Value q2_90393 = c[0]; 
return Value(equal(get(q2_90393, NM(56), SITE(138306)), TX(156)));
}
// FS 132808
Value w15468(const Call& c) { Globals& G = *now_; (void)c;     Value out10_90822 = c[0]; Value body3_90823 = c[1]; 
return glue({TX(13404), G.COMMON_4044, TX(197), ({ const Value t221927 = out10_90822; ({ const Value t221928[] = {regex(TX(13406), "g"), TX(1422)}; invoke(t221927, NM(1536), SITE(139144), t221928, uint32_t(2)); }); }), TX(13409), body3_90823});
}
// draw 133398
Value w15515(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_91111 = c[0]; Value K_91112 = c[1]; Value L3_91113 = c[2]; const Value t222785 = c[3]; needObject(t222785); Value E2_91114 = get(t222785, NM(426), SITE(140000)); Value V3_91115 = get(t222785, NM(2205), SITE(140001)); Value wind_91116 = get(t222785, NM(273), SITE(140002)); Value dt_91117 = get(t222785, NM(2414), SITE(140003)); Value px3_91118 = get(t222785, NM(1818), SITE(140004)); Value fw_91119 = get(t222785, NM(1669), SITE(140005)); Value y02_91120 = get(t222785, NM(224), SITE(140006)); Value grade_91121 = get(t222785, NM(391), SITE(140007)); 
Value h4_91122 = get(K_91112, NM(120), SITE(140008)); Value gl_91123 = get(self, NM(312), SITE(140009)); Value l_91124 = Value(array()); double r_91125 = ({ Value t222786 = get(h4_91122, NM(103), SITE(140010)); (num(t222786) * (1.0 - num(get(h4_91122, NM(889), SITE(140011))))); }); double q2_91126 = ({ Value t222787 = get(h4_91122, NM(103), SITE(140012)); (num(t222787) * num(get(h4_91122, NM(889), SITE(140013)))); }); Value WHITE32_91127 = listed({Value(255.0), Value(255.0), Value(255.0)}); Value sky2_91128 = ({ const Value t222788 = K_91112; ({ const Value t222789[] = {get(L3_91113, NM(274), SITE(140014)), WHITE32_91127, Value((0.08 + (0.27 * num(get(L3_91113, NM(263), SITE(140015))))))}; invoke(t222788, NM(234), SITE(140016), t222789, uint32_t(3)); }); }); double day17_91129 = (0.35 + (0.65 * num(get(L3_91113, NM(263), SITE(140017)))));
if (truthy(({ const Value t222790 = get(K_91112, NM(124), SITE(140018)); truthy(t222790) ? t222790 : get(h4_91122, NM(249), SITE(140019)); }))) {
return Value(0.0);
}
(void)({ const Value t222793 = ({ const Value t222791[] = {({ Value t222792 = get(self, NM(895), SITE(140020)); add(t222792, Value(((less(dt_91117, Value(0.0215), 1) ? (-0.3) : 0.1) * num(dt_91117)))); }), Value(0.4), Value(1.0)}; call(G.clamp4_220, undefined, t222791, uint32_t(3)); }); set(self, NM(895), t222793, SITE(140021)); t222793; });
if ((r_91125 > 0.015)) {
{
Value c2_91136 = ({ const Value t222794 = K_91112; ({ const Value t222795[] = {sky2_91128, WHITE32_91127, Value((0.05 + (0.25 * num(get(L3_91113, NM(263), SITE(140022))))))}; invoke(t222794, NM(234), SITE(140023), t222795, uint32_t(3)); }); });
(void)({ const Value t222796 = l_91124; ({ const Value t222797[] = {listed({TX(13424), Value((0.12 + (0.7 * r_91125))), listed({Value(18.0), Value(11.0), Value(18.0)}), Value(8.6), Value(1.0), Value(0.0045), Value((1.0 / 38.0)), c2_91136, Value(0.62)}), listed({TX(13425), Value((0.15 + (0.85 * r_91125))), listed({Value(64.0), Value(26.0), Value(64.0)}), Value(8.0), Value(1.0), Value(0.012), Value((1.0 / 30.0)), c2_91136, Value(0.5)}), listed({TX(13426), Value((0.1 + (0.7 * r_91125))), listed({Value(190.0), Value(60.0), Value(190.0)}), Value(7.5), Value(1.0), Value(0.034), Value((1.0 / 24.0)), c2_91136, Value(0.34)})}; invoke(t222796, NM(2), SITE(140024), t222797, uint32_t(3)); }); });
}
}
if ((q2_91126 > 0.02)) {
{
Value c2_91137 = ({ const Value t222802 = ({ const Value t222798 = K_91112; ({ const Value t222799[] = {({ const Value t222800 = K_91112; ({ const Value t222801[] = {get(L3_91113, NM(274), SITE(140025)), WHITE32_91127, Value((0.12 + (0.43 * num(get(L3_91113, NM(263), SITE(140026))))))}; invoke(t222800, NM(234), SITE(140027), t222801, uint32_t(3)); }); }), WHITE32_91127, Value((0.08 + (0.67 * num(get(L3_91113, NM(263), SITE(140028))))))}; invoke(t222798, NM(234), SITE(140029), t222799, uint32_t(3)); }); }); ({ const Value t222803[] = {Value(function(w15516, "", 1, {Value(day17_91129)}, 2))}; invoke(t222802, NM(16), SITE(140030), t222803, uint32_t(1)); }); }); Value st4_91138 = ({ const Value t222804 = get(h4_91122, NM(1181), SITE(140031)); truthy(t222804) ? t222804 : Value(0.0); }); double f3_91139 = (1.15 + (1.1 * num(st4_91138)));
(void)({ const Value t222805 = l_91124; ({ const Value t222806[] = {listed({TX(13427), Value((0.08 + (0.5 * q2_91126))), listed({Value(14.0), Value(8.0), Value(14.0)}), Value(f3_91139), Value(1.0), Value(0.0075), Value((1.0 / 60.0)), c2_91137, Value(0.92), Value(0.5)}), listed({TX(13428), Value((0.2 + (0.8 * q2_91126))), listed({Value(46.0), Value(22.0), Value(46.0)}), Value((f3_91139 * 0.95)), Value(1.0), Value(0.014), Value((1.0 / 60.0)), c2_91137, Value(0.9), Value(0.4)}), listed({TX(13429), Value((0.2 + (0.8 * q2_91126))), listed({Value(150.0), Value(50.0), Value(150.0)}), Value((f3_91139 * 0.9)), Value(1.0), Value(0.034), Value((1.0 / 60.0)), c2_91137, Value(0.75), Value(0.3)})}; invoke(t222805, NM(2), SITE(140032), t222806, uint32_t(3)); }); });
}
}
if (less(get(h4_91122, NM(1255), SITE(140033)), Value(0.03), 1)) {
{
Value c2_91141 = ({ const Value t222809 = ({ const Value t222807 = K_91112; ({ const Value t222808[] = {get(L3_91113, NM(48), SITE(140034)), WHITE32_91127, Value(0.75)}; invoke(t222807, NM(234), SITE(140035), t222808, uint32_t(3)); }); }); ({ const Value t222810[] = {Value(function(w15517, "", 1, {Value(day17_91129)}, 2))}; invoke(t222809, NM(16), SITE(140036), t222810, uint32_t(1)); }); });
(void)({ const Value t222811 = l_91124; ({ const Value t222812[] = {listed({TX(13430), Value((0.05 + (0.16 * num(get(h4_91122, NM(1255), SITE(140037)))))), listed({Value(16.0), Value(10.0), Value(16.0)}), Value(14.0), Value(0.5), Value(0.008), Value((1.0 / 70.0)), c2_91141, Value(0.95)}), listed({TX(13431), Value((0.1 + (0.4 * num(get(h4_91122, NM(1255), SITE(140038)))))), listed({Value(50.0), Value(24.0), Value(50.0)}), Value(14.0), Value(0.5), Value(0.014), Value((1.0 / 60.0)), c2_91141, Value(0.85)})}; invoke(t222811, NM(2), SITE(140039), t222812, uint32_t(2)); }); });
}
}
if (less(get(h4_91122, NM(189), SITE(140040)), Value(0.06), 1)) {
{
Value c2_91143 = ({ const Value t222813 = L3_91113; ({ const Value t222814[] = {listed({Value(206.0), Value(164.0), Value(112.0)})}; invoke(t222813, NM(267), SITE(140041), t222814, uint32_t(1)); }); });
(void)({ const Value t222815 = l_91124; ({ const Value t222816[] = {listed({TX(13432), Value((0.1 + (0.5 * num(get(h4_91122, NM(189), SITE(140042)))))), listed({Value(26.0), Value(9.0), Value(26.0)}), Value(0.25), Value(1.05), Value(0.004), Value((1.0 / 45.0)), c2_91143, Value(0.55), Value(0.5)}), listed({TX(13433), Value((0.2 + (0.7 * num(get(h4_91122, NM(189), SITE(140043)))))), listed({Value(90.0), Value(22.0), Value(90.0)}), Value(0.2), Value(1.0), Value(0.016), Value((1.0 / 40.0)), c2_91143, Value(0.4), Value(0.6)})}; invoke(t222815, NM(2), SITE(140044), t222816, uint32_t(2)); }); });
}
}
Value blow3_91130 = ({ const Value t222817[] = {Value(({ Value t222818 = element(wind_91116, 0.0); Jhypot(num(t222818), num(element(wind_91116, 2.0))); })), Value(6.0), Value(24.0)}; call(G.ease_223, undefined, t222817, uint32_t(3)); }); Value R3_91131 = ({ Value t222820; t222820 = ({ const Value t222821 = get(K_91112, NM(372), SITE(140045)); if (t222821.none()) goto L222819; element(t222821, get(h4_91122, NM(376), SITE(140046))); }); L222819: t222820; }); double green4_91132 = (truthy(({ const Value t222829 = ({ Value t222824; t222824 = ({ const Value t222825 = R3_91131; if (t222825.none()) goto L222823; get(t222825, NM(478), SITE(140049)); }); L222823: t222824; }); truthy(t222829) ? t222829 : ({ Value t222827; t222827 = ({ const Value t222828 = R3_91131; if (t222828.none()) goto L222826; get(t222828, NM(1408), SITE(140050)); }); L222826: t222827; }); })) ? 0.0 : (less(get(K_91112, NM(280), SITE(140048)), Value(0.2), 1) ? 1.0 : (1.0 - num(({ const Value t222822 = get(K_91112, NM(276), SITE(140047)); truthy(t222822) ? t222822 : Value(0.0); })))));
if (((less(blow3_91130, Value(0.03), 1) && (green4_91132 > 0.05)) && !less(get(h4_91122, NM(2906), SITE(140051)), Value(0.4), 1))) {
{
Value C5_91144 = (less(get(K_91112, NM(280), SITE(140052)), Value(0.2), 1) ? G.GOLD4_4077 : G.LEAF5_4076);
(void)({ const Value t222830 = C5_91144; ({ const Value t222831[] = {Value(function(w15518, "", 2, {l_91124, blow3_91130, Value(green4_91132), L3_91113}, 2))}; invoke(t222830, NM(21), SITE(140053), t222831, uint32_t(1)); }); });
}
}
if (!truthy(lengthOf(l_91124, SITE(140054)))) {
return Value(0.0);
}
Value g_91133 = get(gl_91123, NM(236), SITE(140055));
double n3_91134 = 0.0;
(void)({ const Value t222832 = gl_91123; ({ const Value t222833[] = {TX(13388), made(SHAPE(2062), {px3_91118})}; invoke(t222832, NM(599), SITE(140056), t222833, uint32_t(2)); }); });
(void)({ const Value t222834 = g_91133; ({ const Value t222835[] = {Value(false)}; invoke(t222834, NM(1674), SITE(140057), t222835, uint32_t(1)); }); });
for (Walk t222836(l_91124); t222836.next();) { const Value t222837 = listOf(t222836.now()); Value id_91147 = element(t222837, 0.0); Value share6_91148 = element(t222837, 1.0); Value box10_91149 = element(t222837, 2.0); Value fall3_91150 = element(t222837, 3.0); Value take3_91151 = element(t222837, 4.0); Value size2_91152 = element(t222837, 5.0); Value expo_91153 = element(t222837, 6.0); Value col_91154 = element(t222837, 7.0); Value a2_91155 = element(t222837, 8.0); Value t222838 = element(t222837, 9.0); if (t222838.undef()) t222838 = Value(0.0); Value wander2_91156 = t222838; Value t222839 = element(t222837, 10.0); if (t222839.undef()) t222839 = Value(0.0); Value leaf4_91157 = t222839;
{
Value w_91158 = ({ const Value t222841 = get(self, NM(80), SITE(140058)); const Value t222842 = id_91147; Value t222840 = element(t222841, t222842); if (!truthy(t222840)) { t222840 = made(SHAPE(2153), {Value(0.0), Value(0.0), Value(0.0)}); put(t222841, t222842, t222840); } t222840; }); Value v_91159 = listed({Value((num(element(wind_91116, 0.0)) * num(take3_91151))), Value((-num(fall3_91150))), Value((num(element(wind_91116, 2.0)) * num(take3_91151)))});
(void)({ const Value t222845 = ({ const Value t222843[] = {({ Value t222844 = get(w_91158, NM(7), SITE(140059)); add(t222844, Value((num(element(v_91159, 0.0)) * num(dt_91117)))); }), element(box10_91149, 0.0)}; call(G.mod3_4074, undefined, t222843, uint32_t(2)); }); set(w_91158, NM(7), t222845, SITE(140060)); t222845; });
(void)({ const Value t222848 = ({ const Value t222846[] = {({ Value t222847 = get(w_91158, NM(8), SITE(140061)); add(t222847, Value((num(element(v_91159, 1.0)) * num(dt_91117)))); }), element(box10_91149, 1.0)}; call(G.mod3_4074, undefined, t222846, uint32_t(2)); }); set(w_91158, NM(8), t222848, SITE(140062)); t222848; });
(void)({ const Value t222851 = ({ const Value t222849[] = {({ Value t222850 = get(w_91158, NM(108), SITE(140063)); add(t222850, Value((num(element(v_91159, 2.0)) * num(dt_91117)))); }), element(box10_91149, 2.0)}; call(G.mod3_4074, undefined, t222849, uint32_t(2)); }); set(w_91158, NM(108), t222851, SITE(140064)); t222851; });
double m3_91160 = Jround(({ double t222854 = ({ Value t222853 = ({ const Value t222852[] = {share6_91148}; call(G.clamp4_220, undefined, t222852, uint32_t(1)); }); (num(t222853) * G.MOST14_4075); }); (t222854 * num(get(self, NM(895), SITE(140065)))); }));
if ((m3_91160 < 4.0)) {
continue;
}
(void)(n3_91134 = (n3_91134 + m3_91160));
double ahead3_91161 = 0.36; Value C5_91162 = listed({Value((({ Value t222855 = element(fw_91119, 0.0); (num(t222855) * num(element(box10_91149, 0.0))); }) * ahead3_91161)), Value((num(element(box10_91149, 1.0)) * 0.22)), Value((({ Value t222856 = element(fw_91119, 2.0); (num(t222856) * num(element(box10_91149, 2.0))); }) * ahead3_91161))});
(void)({ const Value t222857 = gl_91123; ({ const Value t222858[] = {TX(51), box10_91149}; invoke(t222857, NM(179), SITE(140066), t222858, uint32_t(2)); }); });
(void)({ const Value t222859 = gl_91123; ({ const Value t222860[] = {TX(4889), listed({({ const Value t222861[] = {Value(({ Value t222862 = get(w_91158, NM(7), SITE(140067)); (num(t222862) - num(element(E2_91114, 0.0))); })), element(box10_91149, 0.0)}; call(G.mod3_4074, undefined, t222861, uint32_t(2)); }), ({ const Value t222863[] = {Value(({ Value t222864 = get(w_91158, NM(8), SITE(140068)); (num(t222864) - num(element(E2_91114, 1.0))); })), element(box10_91149, 1.0)}; call(G.mod3_4074, undefined, t222863, uint32_t(2)); }), ({ const Value t222865[] = {Value(({ Value t222866 = get(w_91158, NM(108), SITE(140069)); (num(t222866) - num(element(E2_91114, 2.0))); })), element(box10_91149, 2.0)}; call(G.mod3_4074, undefined, t222865, uint32_t(2)); })})}; invoke(t222859, NM(179), SITE(140070), t222860, uint32_t(2)); }); });
(void)({ const Value t222867 = gl_91123; ({ const Value t222868[] = {TX(1421), C5_91162}; invoke(t222867, NM(179), SITE(140071), t222868, uint32_t(2)); }); });
(void)({ const Value t222869 = gl_91123; ({ const Value t222870[] = {TX(13434), listed({Value((({ Value t222871 = element(v_91159, 0.0); (num(t222871) - num(element(V3_91115, 0.0))); }) * num(expo_91153))), Value((({ Value t222872 = element(v_91159, 1.0); (num(t222872) - num(element(V3_91115, 1.0))); }) * num(expo_91153))), Value((({ Value t222873 = element(v_91159, 2.0); (num(t222873) - num(element(V3_91115, 2.0))); }) * num(expo_91153)))})}; invoke(t222869, NM(179), SITE(140072), t222870, uint32_t(2)); }); });
(void)({ const Value t222874 = gl_91123; ({ const Value t222875[] = {TX(13435), listed({Value((num(element(col_91154, 0.0)) / 255.0)), Value((num(element(col_91154, 1.0)) / 255.0)), Value((num(element(col_91154, 2.0)) / 255.0)), a2_91155})}; invoke(t222874, NM(179), SITE(140073), t222875, uint32_t(2)); }); });
(void)({ const Value t222876 = gl_91123; ({ const Value t222877[] = {TX(13400), listed({size2_91152, wander2_91156, leaf4_91157, Value(0.0)})}; invoke(t222876, NM(179), SITE(140074), t222877, uint32_t(2)); }); });
(void)({ const Value t222878 = gl_91123; ({ const Value t222879[] = {get(self, NM(1732), SITE(140075)), Value(0.0), Value((m3_91160 * 6.0))}; invoke(t222878, NM(307), SITE(140076), t222879, uint32_t(3)); }); });
}
}
Value hit2_91135 = ((r_91125 > 0.05) ? ({ const Value t222880[] = {Value((r_91125 * 1.1))}; call(G.clamp4_220, undefined, t222880, uint32_t(1)); }) : (less(get(h4_91122, NM(1255), SITE(140078)), Value(0.05), 1) ? get(h4_91122, NM(1255), SITE(140077)) : Value(0.0)));
if (truthy(hit2_91135)) {
{
bool hail_91163 = (r_91125 <= 0.05); Value box10_91164 = listed({Value(26.0), Value(1.0), Value(26.0)}); double m3_91165 = Jround(({ double t222881 = (num(hit2_91135) * 1500.0); (t222881 * num(get(self, NM(895), SITE(140079)))); })); Value c2_91166 = ({ const Value t222882 = K_91112; ({ const Value t222883[] = {sky2_91128, WHITE32_91127, Value((0.03 + (0.45 * num(get(L3_91113, NM(263), SITE(140080))))))}; invoke(t222882, NM(234), SITE(140081), t222883, uint32_t(3)); }); });
(void)({ const Value t222884 = gl_91123; ({ const Value t222885[] = {TX(51), box10_91164}; invoke(t222884, NM(179), SITE(140082), t222885, uint32_t(2)); }); });
(void)({ const Value t222886 = gl_91123; ({ const Value t222887[] = {TX(4889), listed({({ const Value t222888[] = {Value((-num(element(E2_91114, 0.0)))), Value(26.0)}; call(G.mod3_4074, undefined, t222888, uint32_t(2)); }), Value(0.0), ({ const Value t222889[] = {Value((-num(element(E2_91114, 2.0)))), Value(26.0)}; call(G.mod3_4074, undefined, t222889, uint32_t(2)); })})}; invoke(t222886, NM(179), SITE(140083), t222887, uint32_t(2)); }); });
(void)({ const Value t222890 = gl_91123; ({ const Value t222891[] = {TX(1421), listed({Value((num(element(fw_91119, 0.0)) * 11.0)), Value(0.0), Value((num(element(fw_91119, 2.0)) * 11.0))})}; invoke(t222890, NM(179), SITE(140084), t222891, uint32_t(2)); }); });
(void)({ const Value t222892 = gl_91123; ({ const Value t222893[] = {TX(13434), listed({Value((num(element(fw_91119, 0.0)) * num(grade_91121))), y02_91120, Value((num(element(fw_91119, 2.0)) * num(grade_91121)))})}; invoke(t222892, NM(179), SITE(140085), t222893, uint32_t(2)); }); });
(void)({ const Value t222894 = gl_91123; ({ const Value t222895[] = {TX(13435), listed({Value((num(element(c2_91166, 0.0)) / 255.0)), Value((num(element(c2_91166, 1.0)) / 255.0)), Value((num(element(c2_91166, 2.0)) / 255.0)), Value((hail_91163 ? 0.9 : 0.5))})}; invoke(t222894, NM(179), SITE(140086), t222895, uint32_t(2)); }); });
(void)({ const Value t222896 = gl_91123; ({ const Value t222897[] = {TX(13400), listed({Value((hail_91163 ? 0.012 : 0.03)), Value(0.0), Value((hail_91163 ? 3.0 : 2.0)), Value(0.0)})}; invoke(t222896, NM(179), SITE(140087), t222897, uint32_t(2)); }); });
(void)({ const Value t222898 = gl_91123; ({ const Value t222899[] = {get(self, NM(1732), SITE(140088)), Value(0.0), Value((m3_91165 * 6.0))}; invoke(t222898, NM(307), SITE(140089), t222899, uint32_t(3)); }); });
}
}
(void)({ const Value t222900 = g_91133; ({ const Value t222901[] = {Value(true)}; invoke(t222900, NM(1674), SITE(140090), t222901, uint32_t(1)); }); });
(void)({ G.mix3_221; undefined; });
return Value(n3_91134);
}
// sides 133638
Value w15536(const Call& c) { Globals& G = *now_; (void)c;     Value x_91261 = c[0]; Value R3_91262 = c[1]; Value X_91263 = c[2]; Value Y_91264 = c[3]; Value F6_91265 = c[4]; 
Value n3_91266 = get(R3_91262, NM(1505), SITE(140201)); double near13_91269 = 2.4;
if (truthy(get(R3_91262, NM(1823), SITE(140202)))) {
{
(void)({ const Value t223080 = ({ const Value t223079[] = {get(R3_91262, NM(1608), SITE(140203)), Value(0.9)}; call(G.css6_4101, undefined, t223079, uint32_t(2)); }); set(x_91261, NM(25), t223080, SITE(140204)); t223080; });
for (Walk t223081(listed({Value((-1.0)), Value(1.0)})); t223081.next();) { Value side7_91273 = t223081.now();
{
(void)({ const Value t223082 = x_91261; invoke(t223082, NM(159), SITE(140205), nullptr, uint32_t(0)); });
{ double i_91274 = 0.0;
for (; ({ double t223084 = i_91274; less(Value(t223084), lengthOf(G.AT2_4081, SITE(140206)), 0); }); (i_91274 = (i_91274 + 1.0))) {
(void)({ const Value t223085 = x_91261; const Value t223086 = element(t223085, (truthy(i_91274) ? TX(102) : TX(103))); ({ const Value t223087[] = {({ const Value t223088[] = {f15538(side7_91273, R3_91262), ({ Value t223089 = G.AT2_4081; element(t223089, i_91274); })}; call(X_91263, undefined, t223088, uint32_t(2)); }), ({ const Value t223090[] = {({ Value t223091 = G.AT2_4081; element(t223091, i_91274); })}; call(Y_91264, undefined, t223090, uint32_t(1)); })}; call(t223086, t223085, t223087, uint32_t(2)); }); });
} }
{ Value i_91275 = lengthOf(G.AT2_4081, SITE(140207));
for (; truthy(({ const double t223093 = num(i_91275); i_91275 = Value((t223093 - 1.0)); t223093; })); ) {
(void)({ const Value t223094 = x_91261; ({ const Value t223095[] = {({ const Value t223096[] = {({ Value t223097 = f15538(side7_91273, R3_91262); add(t223097, Value((num(side7_91273) * 6.4))); }), ({ Value t223098 = G.AT2_4081; element(t223098, i_91275); })}; call(X_91263, undefined, t223096, uint32_t(2)); }), ({ const Value t223099[] = {({ Value t223100 = G.AT2_4081; element(t223100, i_91275); })}; call(Y_91264, undefined, t223099, uint32_t(1)); })}; invoke(t223094, NM(165), SITE(140208), t223095, uint32_t(2)); }); });
} }
(void)({ const Value t223101 = x_91261; invoke(t223101, NM(164), SITE(140209), nullptr, uint32_t(0)); });
(void)({ const Value t223102 = x_91261; invoke(t223102, NM(161), SITE(140210), nullptr, uint32_t(0)); });
}
}

{ double c2_91290 = 0.0;
for (; (c2_91290 < 4.0); (c2_91290 = (c2_91290 + 1.0))) {
{
(void)({ const Value t223106 = ({ const Value t223104[] = {({ Value t223105 = get(R3_91262, NM(1823), SITE(140211)); element(t223105, c2_91290); })}; call(G.css6_4101, undefined, t223104, uint32_t(1)); }); set(x_91261, NM(25), t223106, SITE(140212)); t223106; });
(void)({ const Value t223107 = x_91261; invoke(t223107, NM(159), SITE(140213), nullptr, uint32_t(0)); });
for (Walk t223108(get(n3_91266, NM(86), SITE(140214))); t223108.next();) { Value h4_91291 = t223108.now();
if (({ Value t223109 = element(h4_91291, 4.0); equal(t223109, Value(c2_91290)); })) {
(void)f15539(h4_91291, 0.0, element(h4_91291, 3.0), MISSING, MISSING, near13_91269, X_91263, Y_91264, x_91261, F6_91265, R3_91262);
}
}
(void)({ const Value t223110 = x_91261; invoke(t223110, NM(161), SITE(140215), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t223112 = ({ const Value t223111[] = {get(R3_91262, NM(266), SITE(140216)), Value(0.55)}; call(G.css6_4101, undefined, t223111, uint32_t(2)); }); set(x_91261, NM(25), t223112, SITE(140217)); t223112; });
(void)({ const Value t223113 = x_91261; invoke(t223113, NM(159), SITE(140218), nullptr, uint32_t(0)); });
for (Walk t223114(get(n3_91266, NM(86), SITE(140219))); t223114.next();) { Value h4_91292 = t223114.now();
if ((f15537(element(h4_91292, 1.0), R3_91262) < 45.0)) {
{
(void)f15539(h4_91292, 0.3, Value(2.7), 0.06, 0.94, near13_91269, X_91263, Y_91264, x_91261, F6_91265, R3_91262);
if ((f15537(element(h4_91292, 1.0), R3_91262) < 28.0)) {
{ double y_91293 = 4.4;
for (; (({ double t223116 = y_91293; (t223116 < (num(element(h4_91292, 3.0)) - 1.6)); }) && (y_91293 < 17.0)); (void)(y_91293 = (y_91293 + 3.1))) {
(void)({ double t223117 = y_91293; f15539(h4_91292, t223117, Value((y_91293 + 1.5)), 0.1, 0.9, near13_91269, X_91263, Y_91264, x_91261, F6_91265, R3_91262); });
} }
}
}
}
}
(void)({ const Value t223118 = x_91261; invoke(t223118, NM(161), SITE(140220), nullptr, uint32_t(0)); });
if (less(get(R3_91262, NM(203), SITE(140221)), Value(0.12), 1)) {
{
(void)({ const Value t223120 = ({ const Value t223119[] = {listed({Value(255.0), Value(206.0), Value(128.0)}), Value((0.75 * num(get(R3_91262, NM(203), SITE(140222)))))}; call(G.css6_4101, undefined, t223119, uint32_t(2)); }); set(x_91261, NM(25), t223120, SITE(140223)); t223120; });
(void)({ const Value t223121 = x_91261; invoke(t223121, NM(159), SITE(140224), nullptr, uint32_t(0)); });
for (Walk t223122(get(n3_91266, NM(86), SITE(140225))); t223122.next();) { Value h4_91294 = t223122.now();
if ((f15537(element(h4_91294, 1.0), R3_91262) < 60.0)) {
{
double k_91295 = Jmod((num(element(h4_91294, 3.0)) * 7.3), 1.0);
(void)f15539(h4_91294, 0.5, Value(2.5), 0.1, (0.55 + (0.3 * k_91295)), near13_91269, X_91263, Y_91264, x_91261, F6_91265, R3_91262);
if (less(element(h4_91294, 3.0), Value(5.0), 1)) {
(void)f15539(h4_91294, 4.5, Value(5.8), (0.15 + (0.4 * k_91295)), (0.3 + (0.4 * k_91295)), near13_91269, X_91263, Y_91264, x_91261, F6_91265, R3_91262);
}
if (less(element(h4_91294, 3.0), Value(9.0), 1)) {
(void)f15539(h4_91294, 7.6, Value(8.9), (0.6 - (0.4 * k_91295)), (0.74 - (0.4 * k_91295)), near13_91269, X_91263, Y_91264, x_91261, F6_91265, R3_91262);
}
}
}
}
(void)({ const Value t223123 = x_91261; invoke(t223123, NM(161), SITE(140226), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(R3_91262, NM(71), SITE(140227)))) {
{
(void)({ const Value t223125 = ({ const Value t223124[] = {get(R3_91262, NM(71), SITE(140228))}; call(G.css6_4101, undefined, t223124, uint32_t(1)); }); set(x_91261, NM(25), t223125, SITE(140229)); t223125; });
(void)({ const Value t223126 = x_91261; invoke(t223126, NM(159), SITE(140230), nullptr, uint32_t(0)); });
for (Walk t223127(get(n3_91266, NM(219), SITE(140231))); t223127.next();) { const Value t223128 = listOf(t223127.now()); Value v_91296 = element(t223128, 0.0); Value side7_91297 = element(t223128, 1.0); Value o_91298 = element(t223128, 2.0); Value H6_91299 = element(t223128, 3.0);
{
double d_91300 = f15537(v_91296, R3_91262);
if ((d_91300 < near13_91269)) {
continue;
}
double k_91301 = (num(F6_91265) / d_91300); Value cx_91302 = ({ const Value t223129[] = {({ Value t223130 = f15538(side7_91297, R3_91262); add(t223130, Value((num(side7_91297) * num(o_91298)))); }), Value(d_91300)}; call(X_91263, undefined, t223129, uint32_t(2)); }); Value y_91303 = ({ const Value t223131[] = {Value(d_91300)}; call(Y_91264, undefined, t223131, uint32_t(1)); }); double W8_91304 = ((num(H6_91299) * (truthy(get(n3_91266, NM(3313), SITE(140232))) ? 0.24 : 0.36)) * k_91301);
if (truthy(get(n3_91266, NM(3313), SITE(140233)))) {
{
(void)({ const Value t223132 = x_91261; ({ const Value t223133[] = {Value((num(cx_91302) - W8_91304)), add(y_91303, Value(((num(H6_91299) * 0.1) * k_91301)))}; invoke(t223132, NM(166), SITE(140234), t223133, uint32_t(2)); }); });
(void)({ const Value t223134 = x_91261; ({ const Value t223135[] = {cx_91302, add(y_91303, Value((num(H6_91299) * k_91301)))}; invoke(t223134, NM(165), SITE(140235), t223135, uint32_t(2)); }); });
(void)({ const Value t223136 = x_91261; ({ const Value t223137[] = {add(cx_91302, Value(W8_91304)), add(y_91303, Value(((num(H6_91299) * 0.1) * k_91301)))}; invoke(t223136, NM(165), SITE(140236), t223137, uint32_t(2)); }); });
(void)({ const Value t223138 = x_91261; invoke(t223138, NM(164), SITE(140237), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t223139 = x_91261; ({ const Value t223140[] = {Value((num(cx_91302) - (W8_91304 * 0.14))), y_91303}; invoke(t223139, NM(166), SITE(140238), t223140, uint32_t(2)); }); });
(void)({ const Value t223141 = x_91261; ({ const Value t223142[] = {Value((num(cx_91302) - W8_91304)), add(y_91303, Value(((num(H6_91299) * 0.5) * k_91301)))}; invoke(t223141, NM(165), SITE(140239), t223142, uint32_t(2)); }); });
(void)({ const Value t223143 = x_91261; ({ const Value t223144[] = {Value((num(cx_91302) - (W8_91304 * 0.5))), add(y_91303, Value(((num(H6_91299) * 0.94) * k_91301)))}; invoke(t223143, NM(165), SITE(140240), t223144, uint32_t(2)); }); });
(void)({ const Value t223145 = x_91261; ({ const Value t223146[] = {add(cx_91302, Value((W8_91304 * 0.5))), add(y_91303, Value((num(H6_91299) * k_91301)))}; invoke(t223145, NM(165), SITE(140241), t223146, uint32_t(2)); }); });
(void)({ const Value t223147 = x_91261; ({ const Value t223148[] = {add(cx_91302, Value(W8_91304)), add(y_91303, Value(((num(H6_91299) * 0.55) * k_91301)))}; invoke(t223147, NM(165), SITE(140242), t223148, uint32_t(2)); }); });
(void)({ const Value t223149 = x_91261; ({ const Value t223150[] = {add(cx_91302, Value((W8_91304 * 0.14))), y_91303}; invoke(t223149, NM(165), SITE(140243), t223150, uint32_t(2)); }); });
(void)({ const Value t223151 = x_91261; invoke(t223151, NM(164), SITE(140244), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t223152 = x_91261; invoke(t223152, NM(161), SITE(140245), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t223153 = less(get(R3_91262, NM(203), SITE(140246)), Value(0.12), 1); !t223153 ? Value(t223153) : lengthOf(get(n3_91266, NM(258), SITE(140247)), SITE(140248)); }))) {
for (Walk t223154(listed({listed({Value(0.5), Value(0.3)}), listed({Value(0.2), Value(0.95)})})); t223154.next();) { const Value t223155 = listOf(t223154.now()); Value r_91305 = element(t223155, 0.0); Value a2_91306 = element(t223155, 1.0);
{
(void)({ const Value t223157 = ({ const Value t223156[] = {listed({Value(255.0), Value(222.0), Value(164.0)}), Value((num(a2_91306) * Jmin(1.0, (num(get(R3_91262, NM(203), SITE(140249))) * 1.4))))}; call(G.css6_4101, undefined, t223156, uint32_t(2)); }); set(x_91261, NM(25), t223157, SITE(140250)); t223157; });
(void)({ const Value t223158 = x_91261; invoke(t223158, NM(159), SITE(140251), nullptr, uint32_t(0)); });
for (Walk t223159(get(n3_91266, NM(258), SITE(140252))); t223159.next();) { Value v_91307 = t223159.now();
{
double d_91308 = f15537(v_91307, R3_91262);
if (((d_91308 < near13_91269) || (less(r_91305, Value(0.3), 1) && (d_91308 > 70.0)))) {
continue;
}
for (Walk t223160(listed({Value((-1.0)), Value(1.0)})); t223160.next();) { Value side7_91309 = t223160.now();
{
Value cx_91310 = ({ const Value t223161[] = {({ Value t223162 = f15538(side7_91309, R3_91262); add(t223162, Value((num(side7_91309) * 1.2))); }), Value(d_91308)}; call(X_91263, undefined, t223161, uint32_t(2)); }); Value y_91311 = ({ Value t223164 = ({ const Value t223163[] = {Value(d_91308)}; call(Y_91264, undefined, t223163, uint32_t(1)); }); add(t223164, Value(((8.0 * num(F6_91265)) / d_91308))); }); double q2_91312 = Jmax(0.07, ((num(r_91305) * num(F6_91265)) / d_91308));
(void)({ const Value t223165 = x_91261; ({ const Value t223166[] = {add(cx_91310, Value(q2_91312)), y_91311}; invoke(t223165, NM(166), SITE(140253), t223166, uint32_t(2)); }); });
(void)({ const Value t223167 = x_91261; ({ const Value t223168[] = {cx_91310, y_91311, Value(q2_91312), Value(0.0), Value(7.0)}; invoke(t223167, NM(175), SITE(140254), t223168, uint32_t(5)); }); });
}
}
}
}
(void)({ const Value t223169 = x_91261; invoke(t223169, NM(161), SITE(140255), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 134393
Value w15607(const Call& c) { (void)c;     Value q2_91590 = c[0]; 
return Value((num(q2_91590) * 0.09));
}
// roll 134953
Value w15674(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value col_92031 = c[0]; Value t225190 = c[1]; if (t225190.undef()) t225190 = Value(4.0); Value h4_92032 = t225190; Value t225191 = c[2]; if (t225191.undef()) t225191 = Value(0.75); Value a2_92033 = t225191; 
(void)({ const Value t225192 = self; ({ const Value t225193[] = {({ const Value t225194 = self; ({ const Value t225195[] = {Value(0.0), h4_92032}; invoke(t225194, NM(1169), SITE(141976), t225195, uint32_t(2)); }); }), listed({listed({Value(0.0), col_92031, Value(0.0)}), listed({Value(0.55), col_92031, Value((num(a2_92033) * 0.35))}), listed({Value(1.0), col_92031, a2_92033})})}; invoke(t225192, NM(236), SITE(141977), t225193, uint32_t(2)); }); });
return undefined;
}
// function 136580
Value w15787(const Call& c) { (void)c;   const Value q2_92443 = c.fn->held_()[0];  Value i_92444 = c[0]; 
return ({ const Value t227293[] = {({ const Value t227294 = element(q2_92443, 1.0); ({ const Value t227295[] = {i_92444, add(i_92444, Value(2.0))}; invoke(t227294, NM(211), SITE(143032), t227295, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(143031)), undefined, t227293, uint32_t(2)); });
}
// sip 137725
Value w15906(const Call& c) { Globals& G = *now_; (void)c;     Value o_92965 = c[0]; Value u_92966 = c[1]; 
double s2_92967 = ({ Value t228459 = ({ const Value t228457[] = {Value(((Jmod(num(u_92966), 6.0) - 2.0) * 2.0))}; call(G.ease9_4205, undefined, t228457, uint32_t(1)); }); (num(t228459) * (1.0 - num(({ const Value t228458[] = {Value(((Jmod(num(u_92966), 6.0) - 3.6) * 2.0))}; call(G.ease9_4205, undefined, t228458, uint32_t(1)); })))); });
(void)({ const Value t228460[] = {o_92965, Value(G.STAND2_4225), Value((2.0 - (4.0 * s2_92967))), Value((4.0 - (16.0 * s2_92967))), TX(762), TX(2111)}; call(G.pose2_4241, undefined, t228460, uint32_t(6)); });
(void)({ const Value t228462 = ({ const Value t228461[] = {Value(0.24), Value(0.13), Value(s2_92967)}; call(G.mix13_4204, undefined, t228461, uint32_t(3)); }); put(o_92965, Value(11.0), t228462); t228462; });
(void)({ const Value t228464 = ({ const Value t228463[] = {Value((-0.3)), Value(0.06), Value(s2_92967)}; call(G.mix13_4204, undefined, t228463, uint32_t(3)); }); put(o_92965, Value(12.0), t228464); t228464; });
return undefined;
}
// stuck 138897
Value w15990(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_93350 = c[0]; 
return Value((((!!truthy(get(self, NM(1981), SITE(145056))) && less(get(get(self, NM(1981), SITE(145057)), NM(1947), SITE(145058)), Value(0.0), 1)) || less(get(t_93350, NM(1839), SITE(145059)), Value(0.0), 2)) || less(get(t_93350, NM(1846), SITE(145060)), Value(0.0), 2)));
}
// on 140198
Value w16068(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(self, NM(122), SITE(146795)), Value(0.0), 3));
}
// rider 140732
Value w16101(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_94414 = c[0]; Value q2_94415 = c[1]; Value lit6_94416 = c[2]; 
Value a2_94417 = ({ Value t232785; t232785 = ({ const Value t232786 = get(self, NM(509), SITE(147646)); if (t232786.none()) goto L232784; get(t232786, NM(1658), SITE(147647)); }); L232784: t232785; });
if (((!truthy(a2_94417) || !equal(get(get(self, NM(128), SITE(147648)), NM(56), SITE(147649)), TX(1226))) || !truthy(get(get(self, NM(509), SITE(147650)), NM(1981), SITE(147651))))) {
return undefined;
}
double m3_94418 = 88.0; double W8_94419 = 192.0; double H6_94420 = 224.0; Value h4_94421 = get(({ const Value t232787 = get(A3_94414, NM(1432), SITE(147652)); ({ const Value t232788[] = {({ Value t232789 = get(q2_94415, NM(53), SITE(147653)); add(t232789, get(a2_94417, NM(7), SITE(147654))); }), Value(object())}; invoke(t232787, NM(53), SITE(147655), t232788, uint32_t(2)); }); }), NM(95), SITE(147656)); double turn5_94422 = ({ Value t232790 = add(Value(((-M_PI) / 2.0)), h4_94421); (num(t232790) - num(get(A3_94414, NM(602), SITE(147657)))); });
(void)({ const Value t232791 = self; ({ const Value t232792[] = {A3_94414, TX(672), Value(W8_94419), Value(H6_94420), Value(m3_94418), Value(function(w16102, "", 1, {a2_94417, Value(turn5_94422), Value(W8_94419), Value(H6_94420), Value(m3_94418)}, 2)), ({ const Value t232793 = self; ({ const Value t232794[] = {A3_94414, q2_94415, Value(({ Value t232796 = get(a2_94417, NM(7), SITE(147658)); Jmin(num(t232796), num(({ const Value t232795 = self; invoke(t232795, NM(944), SITE(147659), nullptr, uint32_t(0)); }))); })), Value((num(get(get(self, NM(221), SITE(147660)), NM(84), SITE(147661))) * 0.5)), Value(((-10.0) / m3_94418))}; invoke(t232793, NM(53), SITE(147662), t232794, uint32_t(5)); }); }), ({ const Value t232797 = lit6_94416; ({ const Value t232798[] = {Value(function(w16103, "", 1, {}, 2))}; invoke(t232797, NM(16), SITE(147663), t232798, uint32_t(1)); }); })}; invoke(t232791, NM(1728), SITE(147664), t232792, uint32_t(8)); }); });
return undefined;
}
// own6 141969
Value w16235(const Call& c) { Globals& G = *now_; (void)c;     Value i_94911 = c[0]; 
Value v_94912 = element(call(G.all5_4340, undefined, nullptr, uint32_t(0)), i_94911);
return (equal(Value(kindOf(v_94912)), TX(100)) ? ({ const Value t234450[] = {v_94912}; call(G.clean2_4341, undefined, t234450, uint32_t(1)); }) : TX(2));
}
// stretch2 142409
Value w16293(const Call& c) { Globals& G = *now_; (void)c;     Value h4_95072 = c[0]; 
return Value((1.0 + ({ double t234983 = (0.35 * num(({ const Value t234977[] = {({ const Value t234978 = get(h4_95072, NM(1856), SITE(149918)); truthy(t234978) ? t234978 : Value(0.0); }), Value(0.15), Value(0.9)}; call(G.ease_223, undefined, t234977, uint32_t(3)); }))); double t234984 = (1.5 * num(({ const Value t234979[] = {({ const Value t234980 = get(h4_95072, NM(2906), SITE(149919)); truthy(t234980) ? t234980 : Value(0.0); }), Value(0.1), Value(0.55)}; call(G.ease_223, undefined, t234979, uint32_t(3)); }))); Jmax(Jmax(t234983, t234984), (1.3 * num(({ const Value t234981[] = {({ const Value t234982 = get(h4_95072, NM(2879), SITE(149920)); truthy(t234982) ? t234982 : Value(0.0); }), Value(0.1), Value(0.8)}; call(G.ease_223, undefined, t234981, uint32_t(3)); })))); })));
}
// add 142518
Value w16300(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_95095 = c[0]; Value v_95096 = c[1]; Value most_95097 = c[2]; 
while ((less(lengthOf(get(self, NM(183), SITE(149929)), SITE(149930)), most_95097, 0) && less(t_95095, Value(({ Value t235000 = lengthOf(get(self, NM(183), SITE(149931)), SITE(149932)); (num(t235000) / num(get(self, NM(1504), SITE(149933)))); })), 3))) {
{
double w_95098 = ({ Value t235001 = lengthOf(get(self, NM(183), SITE(149934)), SITE(149935)); (num(t235001) / num(get(self, NM(1504), SITE(149936)))); }); double f3_95099 = (((equal(get(self, NM(122), SITE(149939)), null) || less(t_95095, get(self, NM(122), SITE(149940)), 2)) || less(get(self, NM(122), SITE(149941)), Value(w_95098), 1)) ? 1.0 : ({ double t235002 = (w_95098 - num(get(self, NM(122), SITE(149937)))); (t235002 / (num(t_95095) - num(get(self, NM(122), SITE(149938))))); }));
(void)({ const Value t235003 = get(self, NM(183), SITE(149942)); ({ const Value t235004[] = {Value(num(({ const Value t235006 = (equal(get(self, NM(122), SITE(149945)), null) ? v_95096 : ({ Value t235005 = get(self, NM(167), SITE(149943)); add(t235005, Value(((num(v_95096) - num(get(self, NM(167), SITE(149944)))) * f3_95099))); })); ({ const Value t235007[] = {get(self, NM(2539), SITE(149946))}; invoke(t235006, NM(174), SITE(149947), t235007, uint32_t(1)); }); })))}; invoke(t235003, NM(2), SITE(149948), t235004, uint32_t(1)); }); });
}
}
(void)({ const Value t235008 = t_95095; set(self, NM(122), t235008, SITE(149949)); t235008; });
(void)({ const Value t235009 = v_95096; set(self, NM(167), t235009, SITE(149950)); t235009; });
return undefined;
}
// lim2 142620
Value w16302(const Call& c) { (void)c;     Value x_95103 = c[0]; Value t235015 = c[1]; if (t235015.undef()) t235015 = Value(0.0); Value a2_95104 = t235015; Value t235016 = c[2]; if (t235016.undef()) t235016 = Value(1.0); Value b_95105 = t235016; 
return (less(x_95103, a2_95104, 0) ? a2_95104 : (less(x_95103, b_95105, 1) ? b_95105 : x_95103));
}
// function 143481
Value w16394(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_95371 = c.fn->held_()[0];  Value ok2_95372 = c[0]; Value no_95373 = c[1]; 
Value p_95374 = ({ const Value t236292 = get(self, NM(1991), SITE(151162)); ({ const Value t236293[] = {({ const Value t236294 = b_95371; ({ const Value t236295[] = {Value(0.0)}; invoke(t236294, NM(211), SITE(151163), t236295, uint32_t(1)); }); }), ok2_95372, no_95373}; invoke(t236292, NM(3644), SITE(151164), t236293, uint32_t(3)); }); });
(void)({ Value t236297; t236297 = ({ const Value t236298 = p_95374; if (t236298.none()) goto L236296; const Value t236299 = get(t236298, NM(1219), SITE(151165)); if (t236299.none()) goto L236296; ({ const Value t236300[] = {ok2_95372, no_95373}; call(t236299, t236298, t236300, uint32_t(2)); }); }); L236296: t236297; });
return undefined;
}
// function 143727
Value w16480(const Call& c) { (void)c;     Value e_95510 = c[0]; 
return Value((({ double t237074 = ({ Value t237071 = ({ const Value t237067 = e_95510; ({ const Value t237068[] = {TX(199)}; invoke(t237067, NM(53), SITE(151676), t237068, uint32_t(1)); }); }); (num(t237071) * num(({ const Value t237069 = e_95510; ({ const Value t237070[] = {Value((-1.0)), Value(4.0)}; invoke(t237069, NM(377), SITE(151677), t237070, uint32_t(2)); }); }))); }); (t237074 * num(({ const Value t237072 = e_95510; ({ const Value t237073[] = {Value(100.0), Value(222.0), Value(8.0)}; invoke(t237072, NM(395), SITE(151678), t237073, uint32_t(3)); }); }))); }) * 0.7));
}
// function 143754
Value w16505(const Call& c) { Globals& G = *now_; (void)c;     Value e_95535 = c[0]; 
return Value((({ Value t237221 = ({ const Value t237218[] = {e_95535, TX(14022), TX(1903), TX(7988), TX(175)}; call(G.at12_4388, undefined, t237218, uint32_t(5)); }); (num(t237221) * num(({ const Value t237219 = e_95535; ({ const Value t237220[] = {Value((-3.0)), Value(2.0)}; invoke(t237219, NM(377), SITE(151750), t237220, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143853
Value w16599(const Call& c) { Globals& G = *now_; (void)c;     Value e_95629 = c[0]; 
return Value(({ double t237926 = ({ double t237923 = ({ Value t237921 = ({ const Value t237918[] = {e_95629, TX(1875), TX(7281)}; call(G.at12_4388, undefined, t237918, uint32_t(3)); }); (num(t237921) * num(({ const Value t237919 = e_95629; ({ const Value t237920[] = {Value(168.0), Value(242.0), Value(7.0)}; invoke(t237919, NM(395), SITE(152070), t237920, uint32_t(3)); }); }))); }); (t237923 * num(({ const Value t237922[] = {get(e_95629, NM(104), SITE(152071)), Value(23.0), Value(27.0)}; call(G.up3_4386, undefined, t237922, uint32_t(3)); }))); }); (t237926 * num(({ const Value t237924 = e_95629; ({ const Value t237925[] = {Value(16.0), Value(28.0)}; invoke(t237924, NM(377), SITE(152072), t237925, uint32_t(2)); }); }))); }));
}
// function 143871
Value w16614(const Call& c) { Globals& G = *now_; (void)c;     Value e_95647 = c[0]; 
return ({ const Value t237971[] = {get(e_95647, NM(104), SITE(152103)), Value(2.0), Value(6.0)}; call(G.up3_4386, undefined, t237971, uint32_t(3)); });
}
// function 144071
Value w16750(const Call& c) { (void)c;     Value e_95788 = c[0]; 
return Value((({ Value t238801 = ({ Value t238798 = get(e_95788, NM(326), SITE(152536)); add(t238798, Value((0.3 * num(get(e_95788, NM(3662), SITE(152537)))))); }); (num(t238801) * num(({ const Value t238799 = e_95788; ({ const Value t238800[] = {TX(14017), TX(2047)}; invoke(t238799, NM(53), SITE(152538), t238800, uint32_t(2)); }); }))); }) * 1.1));
}
// function 144082
Value w16768(const Call& c) { (void)c;     Value e_95806 = c[0]; 
return Value(({ double t238949 = ({ Value t238946 = ({ const Value t238942 = e_95806; ({ const Value t238943[] = {Value(2.0), Value(10.0)}; invoke(t238942, NM(377), SITE(152615), t238943, uint32_t(2)); }); }); (num(t238946) * num(({ const Value t238944 = e_95806; ({ const Value t238945[] = {TX(8153)}; invoke(t238944, NM(53), SITE(152616), t238945, uint32_t(1)); }); }))); }); (t238949 * num(({ const Value t238947 = e_95806; ({ const Value t238948[] = {Value(38.0)}; invoke(t238947, NM(70), SITE(152617), t238948, uint32_t(1)); }); }))); }));
}
// far7 144303
Value w16805(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r_95904 = c[0]; 
return Value(({ double t239432 = std::fabs(({ Value t239431 = get(r_95904, NM(7), SITE(153024)); (num(t239431) - num(get(self, NM(1754), SITE(153025)))); })); (t239432 > Jmax(420.0, (num(element(element(get(r_95904, NM(2205), SITE(153026)), 2.0), 1.0)) * 2.2))); }));
}
// old3 144438
Value w16826(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_95965 = c.fn->held_()[0];  Value k2_95985 = c[0]; 
return Value((num(t_95965) - num(({ const Value t239726 = ({ const Value t239724 = get(self, NM(2876), SITE(153311)); ({ const Value t239725[] = {k2_95985}; invoke(t239724, NM(176), SITE(153312), t239725, uint32_t(1)); }); }); !t239726.none() ? t239726 : Value((-1000000000.0)); }))));
}
// function 144669
Value w16851(const Call& c) { (void)c;     Value d_96102 = c[0]; 
return ({ const Value t240144 = get(d_96102, NM(49), SITE(153704)); ({ const Value t240145[] = {TX(14090)}; invoke(t240144, NM(354), SITE(153705), t240145, uint32_t(1)); }); });
}
// function 144858
Value w16878(const Call& c) { (void)c;     const Value t240358 = c[0]; needObject(t240358); Value title_96173 = get(t240358, NM(1938), SITE(153924)); Value by3_96174 = get(t240358, NM(1505), SITE(153925)); Value land_96175 = get(t240358, NM(78), SITE(153926)); 
return made(SHAPE(2318), {title_96173, by3_96174, land_96175});
}
// pick 145179
Value w16903(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H6_96302 = ({ const Value t240905 = self; Value t240904 = get(t240905, NM(1895), SITE(154420)); if (!truthy(t240904)) { t240904 = Value(object()); set(t240905, NM(1895), t240904, SITE(154421)); } t240904; }); Value L3_96303 = ({ const Value t240908 = ({ const Value t240906 = global(NM(50), SITE(154422)); ({ const Value t240907[] = {get(self, NM(3705), SITE(154423))}; invoke(t240906, NM(442), SITE(154424), t240907, uint32_t(1)); }); }); ({ const Value t240909[] = {Value(function(w16904, "", 1, {self}, 2))}; invoke(t240908, NM(52), SITE(154425), t240909, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_96303, SITE(154426)))) {
return null;
}
Value old3_96304 = ({ const Value t240910 = L3_96303; ({ const Value t240911[] = {Value(function(w16905, "", 1, {H6_96302}, 2))}; invoke(t240910, NM(52), SITE(154427), t240911, uint32_t(1)); }); }); double base10_96305 = num((truthy(lengthOf(old3_96304, SITE(154431))) ? ({ const Value t240912 = global(NM(14), SITE(154428)); ({ Arr* t240913 = array(1); spread(t240913, ({ const Value t240914 = old3_96304; ({ const Value t240915[] = {Value(function(w16906, "", 1, {H6_96302}, 2))}; invoke(t240914, NM(16), SITE(154429), t240915, uint32_t(1)); }); })); const Value t240913r = invoke(t240912, NM(287), SITE(154430), t240913->a, uint32_t(t240913->n)); keep(t240913); t240913r; }); }) : Value(0.0)));
for (Walk t240916(L3_96303); t240916.next();) { Value k2_96316 = t240916.now();
(void)({ const Value t240918 = H6_96302; const Value t240919 = k2_96316; Value t240917 = element(t240918, t240919); if (!truthy(t240917)) { t240917 = listed({Value(base10_96305), Value(0.0)}); put(t240918, t240919, t240917); } t240917; });
}
double few_96306 = num(({ const Value t240920 = global(NM(14), SITE(154432)); ({ Arr* t240921 = array(1); spread(t240921, ({ const Value t240922 = L3_96303; ({ const Value t240923[] = {Value(function(w16907, "", 1, {H6_96302}, 2))}; invoke(t240922, NM(16), SITE(154433), t240923, uint32_t(1)); }); })); const Value t240921r = invoke(t240920, NM(287), SITE(154434), t240921->a, uint32_t(t240921->n)); keep(t240921); t240921r; }); })); Value late3_96307 = ({ const Value t240929 = ({ const Value t240927 = ({ const Value t240925 = ({ Arr* t240924 = array(1); spread(t240924, L3_96303); Value{t240924}; }); ({ const Value t240926[] = {Value(function(w16908, "", 1, {H6_96302}, 2))}; invoke(t240925, NM(52), SITE(154435), t240926, uint32_t(1)); }); }); ({ const Value t240928[] = {Value(function(w16909, "", 2, {H6_96302}, 2))}; invoke(t240927, NM(67), SITE(154436), t240928, uint32_t(1)); }); }); ({ const Value t240930[] = {Value(0.0), Value(Jmax(1.0, double(i32((num(lengthOf(L3_96303, SITE(154437))) / 3.0)) | i32(0.0))))}; invoke(t240929, NM(211), SITE(154438), t240930, uint32_t(2)); }); }); Value F6_96308 = ({ const Value t240931 = L3_96303; ({ const Value t240932[] = {Value(function(w16910, "", 1, {H6_96302, Value(few_96306)}, 2))}; invoke(t240931, NM(52), SITE(154439), t240932, uint32_t(1)); }); }); Value G16_96309 = ({ const Value t240933 = F6_96308; ({ const Value t240934[] = {Value(function(w16911, "", 1, {late3_96307}, 2))}; invoke(t240933, NM(52), SITE(154440), t240934, uint32_t(1)); }); }); Value N8_96310 = ({ const Value t240935 = F6_96308; ({ const Value t240936[] = {Value(function(w16912, "", 1, {late3_96307}, 2))}; invoke(t240935, NM(52), SITE(154441), t240936, uint32_t(1)); }); });
Value from3_96311 = (truthy(lengthOf(G16_96309, SITE(154443))) ? G16_96309 : (truthy(lengthOf(N8_96310, SITE(154442))) ? N8_96310 : F6_96308)); Value k_96312 = element(from3_96311, double(i32(({ Value t240938 = ({ const Value t240937 = self; invoke(t240937, NM(1269), SITE(154444), nullptr, uint32_t(0)); }); (num(t240938) * num(lengthOf(from3_96311, SITE(154445)))); })) | i32(0.0)));
(void)({ const Value t240941 = listed({Value((few_96306 + 1.0)), ({ const Value t240940 = add(({ const Value t240939 = get(H6_96302, NM(53), SITE(154446)); truthy(t240939) ? t240939 : Value(0.0); }), Value(1.0)); set(H6_96302, NM(53), t240940, SITE(154447)); t240940; })}); put(H6_96302, k_96312, t240941); t240941; });
(void)({ Value t240943; t240943 = ({ const Value t240944 = self; const Value t240945 = get(t240944, NM(2853), SITE(154448)); if (t240945.none()) goto L240942; ({ const Value t240946[] = {H6_96302}; call(t240945, t240944, t240946, uint32_t(1)); }); }); L240942: t240943; });
return k_96312;
}
// function 146173
Value w17016(const Call& c) { (void)c;     Value r_96744 = c[0]; 
return (truthy(get(r_96744, NM(1215), SITE(155848))) ? ({ const Value t242360 = r_96744; invoke(t242360, NM(1216), SITE(155847), nullptr, uint32_t(0)); }) : Value(object()));
}
// function 147996
Value w17230(const Call& c) { (void)c;   const Value q2_97635 = c.fn->held_()[0]; const double e_97639 = num(c.fn->held_()[1]);  Value v_97643 = c[0]; Value i_97644 = c[1]; 
return Value(Jmin(255.0, num(add(v_97643, Value(({ double t245125 = (({ Value t245124 = element(q2_97635, i_97644); (num(t245124) * num(element(listed({Value(1.0), Value(0.93), Value(0.8)}), i_97644))); }) * e_97639); (t245125 * (1.0 - ((num(v_97643) / 255.0) * 0.75))); }))))));
}
// ink 148454
Value f17293(Value q2_98080, Value L3_98063, Value K_98058) { Globals& G = *now_; 
return ({ const Value t246022[] = {({ const Value t246023[] = {({ const Value t246024 = L3_98063; ({ const Value t246025[] = {q2_98080}; invoke(t246024, NM(267), SITE(158880), t246025, uint32_t(1)); }); }), q2_98080, Value((0.4 * num(get(K_98058, NM(204), SITE(158881)))))}; call(G.mixc2_1626, undefined, t246023, uint32_t(3)); })}; call(G.css2_1625, undefined, t246022, uint32_t(1)); });
}
Value w17293(const Call& c) { (void)c; const Value L3_98063 = c.fn->held_()[0]; const Value K_98058 = c.fn->held_()[1]; return Value(f17293(c[0], L3_98063, K_98058)); }
// function 148485
Value w17297(const Call& c) { (void)c;   const Value base10_98091 = c.fn->held_()[0]; const double m4_98088 = num(c.fn->held_()[1]); const Value f3_98090 = c.fn->held_()[2]; const Value c2_98059 = c.fn->held_()[3]; const Value box10_98060 = c.fn->held_()[4]; const Value K_98058 = c.fn->held_()[5]; const Value s2_98062 = c.fn->held_()[6]; const Value k_98057 = c.fn->held_()[7];  const Value t246030 = listOf(c[0]); Value a2_98093 = element(t246030, 0.0); Value h4_98094 = element(t246030, 1.0); Value d_98095 = element(t246030, 2.0); Value i_98096 = c[1]; 
Value x_98097 = f17292(a2_98093, box10_98060, K_98058, s2_98062, k_98057); double y_98098 = ({ double t246031 = (num(base10_98091) - (num(h4_98094) * m4_98088)); (t246031 + (((num(element(get(f3_98090, NM(236), SITE(158884)), 1.0)) - num(d_98095)) * m4_98088) * 0.25)); });
if (truthy(i_98096)) { (void)({ const Value t246032 = c2_98059; ({ const Value t246033[] = {x_98097, Value(y_98098)}; invoke(t246032, NM(165), SITE(158885), t246033, uint32_t(2)); }); });
 } else { (void)({ const Value t246034 = c2_98059; ({ const Value t246035[] = {x_98097, Value(y_98098)}; invoke(t246034, NM(166), SITE(158886), t246035, uint32_t(2)); }); });
 }
return undefined;
}
// function 150561
Value w17499(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_98931 = c[0]; Value i_98932 = c[1]; 
if (less(v_98931, Value((-0.9)), 0)) {
(void)({ const double t248904 = (-1.0); put(get(self, NM(458), SITE(162046)), i_98932, Value(t248904)); t248904; });
}
return undefined;
}
// function 150572
Value w17505(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* hit2_98937 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value b_98939 = c[0]; Value i_98940 = c[1]; 
if (truthy(({ const Value t248923 = get(b_98939, NM(3815), SITE(162056)); truthy(t248923) ? t248923 : Value(({ Value t248922 = get(b_98939, NM(495), SITE(162057)); less(t248922, Value(G.ON_4554), 1); })); }))) {
{
if (!truthy(element(get(get(self, NM(88), SITE(162058)), NM(96), SITE(162059)), i_98940))) {
(void)({ Value t248924 = hit2_98937->v; if (!truthy(t248924)) { t248924 = add(TX(572), i_98940); hit2_98937->v = t248924; } t248924; });
}
}
} else {
(void)({ const bool t248925 = false; put(get(get(self, NM(88), SITE(162060)), NM(96), SITE(162061)), i_98940, Value(t248925)); t248925; });
}
return undefined;
}
// moved 151440
Value w17542(const Call& c) { (void)c;     Value x_99036 = c[0]; 
return Value(!!truthy(get(get(get(x_99036, NM(77), SITE(162273)), NM(1983), SITE(162274)), NM(48), SITE(162275))));
}
// then 151559
Value w17575(const Call& c) { (void)c;     Value x_99065 = c[0]; Value k_99066 = c[1]; 
return (equal(k_99066, TX(3230)) ? listed({listed({TX(3169), TX(14487), TX(14390)})}) : listed({listed({TX(3169), TX(14488), TX(14489)})}));
}
// then 151763
Value w17635(const Call& c) { (void)c;     Value x_99123 = c[0]; Value k_99124 = c[1]; 
return ({ Arr* t249212 = array(2); spread(t249212, (equal(k_99124, TX(14425)) ? listed({listed({TX(2452), TX(14758), TX(6407)}), listed({TX(14359), TX(14759), TX(14760)})}) : listed({listed({TX(2), TX(14761)}), listed({TX(2452), TX(14762), TX(2379)})}))); t249212->push(listed({TX(2452), (truthy(get(get(x_99123, NM(181), SITE(162360)), NM(1194), SITE(162361))) ? TX(14763) : TX(14764)), TX(3950)})); Value{t249212}; });
}
// act 151764
Value w17636(const Call& c) { (void)c;     Value x_99125 = c[0]; 
(void)({ Value t249215 = get(x_99125, NM(181), SITE(162364)); ({ const double t249214 = ({ const double t249213 = 1.0; set(get(x_99125, NM(181), SITE(162362)), NM(1985), Value(t249213), SITE(162363)); t249213; }); set(t249215, NM(2000), Value(t249214), SITE(162365)); t249214; }); });
return undefined;
}
// only 151833
Value w17661(const Call& c) { Globals& G = *now_; (void)c;     Value x_99142 = c[0]; 
return ({ const Value t249225 = ({ const Value t249224[] = {x_99142}; call(G.know_4577, undefined, t249224, uint32_t(1)); }); !truthy(t249225) ? t249225 : Value(equal(get(get(x_99142, NM(217), SITE(162378)), NM(3863), SITE(162379)), TX(3166))); });
}
// ask 152139
Value w17744(const Call& c) { (void)c;     Value x_99225 = c[0]; 
return (truthy(get(get(x_99225, NM(181), SITE(162489)), NM(1741), SITE(162490))) ? listed({TX(15162), listed({listed({TX(15163), TX(15164), TX(15165)}), listed({TX(2868), TX(15166), TX(14600)})})}) : null);
}
// cap3 152790
Value w17869(const Call& c) { (void)c;     Value t_99394 = c[0]; 
return (truthy(t_99394) ? ({ Value t249488 = ({ const Value t249485 = element(t_99394, 0.0); invoke(t249485, NM(1563), SITE(162703), nullptr, uint32_t(0)); }); add(t249488, ({ const Value t249486 = t_99394; ({ const Value t249487[] = {Value(1.0)}; invoke(t249486, NM(211), SITE(162704), t249487, uint32_t(1)); }); })); }) : t_99394);
}
// person5 153004
Value w17924(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99508 = c[0]; Value id_99509 = c[1]; 
return ({ const Value t249696 = ({ const Value t249690 = element(G.RIVALS_4663, id_99509); truthy(t249690) ? t249690 : ({ Value t249687; t249687 = ({ const Value t249689 = ({ const Value t249688 = get(s2_99508, NM(2034), SITE(162854)); if (t249688.none()) goto L249686; get(t249688, NM(1399), SITE(162855)); }); if (t249689.none()) goto L249686; element(t249689, id_99509); }); L249686: t249687; }); }); truthy(t249696) ? t249696 : ({ const Value t249694 = ({ const Value t249693 = ({ const Value t249691 = global(NM(50), SITE(162856)); ({ const Value t249692[] = {get(s2_99508, NM(1944), SITE(162857))}; invoke(t249691, NM(1296), SITE(162858), t249692, uint32_t(1)); }); }); invoke(t249693, NM(637), SITE(162859), nullptr, uint32_t(0)); }); ({ const Value t249695[] = {Value(function(w17925, "", 1, {id_99509}, 2))}; invoke(t249694, NM(355), SITE(162860), t249695, uint32_t(1)); }); }); });
}
// function 153052
Value w17934(const Call& c) { (void)c;     Value h4_99534 = c[0]; 
return ({ const bool t249727 = less(get(h4_99534, NM(115), SITE(162873)), Value(0.0), 1); !t249727 ? Value(t249727) : get(h4_99534, NM(64), SITE(162874)); });
}
// text 153501
Value w18014(const Call& c) { (void)c;      
return TX(15385);
}
// title 153508
Value w18028(const Call& c) { (void)c;      
return TX(15397);
}
// title 153512
Value w18041(const Call& c) { (void)c;     Value r_99659 = c[0]; 
return glue({get(r_99659, NM(115), SITE(163069)), TX(15405)});
}
// riskOf 154503
Value w18210(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100027 = c[0]; Value car3_100028 = c[1]; 
return ({ const Value t251321[] = {Value(Jmax(250.0, ({ double t251322 = f4983(car3_100028); (t251322 * (0.1 + (0.05 * num(get(s2_100027, NM(2027), SITE(164102)))))); })))}; call(G.round52_4600, undefined, t251321, uint32_t(1)); });
}
// gain 154731
Value w18223(const Call& c) { (void)c;     Value s2_100053 = c[0]; Value e_100054 = c[1]; Value id_100055 = c[2]; Value p_100056 = c[3]; 
Value l_100057 = ({ Value t251379; t251379 = ({ const Value t251381 = ({ Value t251380 = get(s2_100053, NM(2030), SITE(164147)); element(t251380, get(e_100054, NM(2057), SITE(164148))); }); if (t251381.none()) goto L251378; element(t251381, id_100055); }); L251378: t251379; }); double k_100058 = (std::ceil((num(get(s2_100053, NM(1900), SITE(164149))) / 2.0)) - 1.0);
if (truthy(l_100057)) {
(void)({ const Value t251383 = add(({ const Value t251382 = element(l_100057, k_100058); truthy(t251382) ? t251382 : Value(0.0); }), p_100056); put(l_100057, Value(k_100058), t251383); t251383; });
}
return undefined;
}
// engine 155740
Value w18366(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100344 = c[0]; Value arg_100345 = c[1]; 
return ({ const Value t252635 = ({ const Value t252631 = G.W7_4865; ({ const Value t252632[] = {s2_100344, arg_100345}; invoke(t252631, NM(1904), SITE(165431), t252632, uint32_t(2)); }); }); truthy(t252635) ? t252635 : ({ const Value t252633 = G.V2_4864; ({ const Value t252634[] = {s2_100344}; invoke(t252633, NM(2093), SITE(165432), t252634, uint32_t(1)); }); }); });
}
// plan 156186
Value w18482(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan3_6832;
}
// on4 157565
Value w18656(const Call& c) { (void)c;     Value t_100969 = c[0]; Value a2_100970 = c[1]; Value b_100971 = c[2]; 
return Value((less(t_100969, a2_100970, 3) && less(t_100969, b_100971, 0)));
}
// mine4 158377
Value w18743(const Call& c) { (void)c;     Value a2_101242 = c[0]; Value more7_101243 = c[1]; 
return ({ Obj* t255037 = object(3); copyInto(t255037, a2_101242); t255037->put(NM(246), ({ const Value t255038 = get(a2_101242, NM(246), SITE(167795)); ({ const Value t255039[] = {Value(function(w18744, "", 1, {}, 2))}; invoke(t255038, NM(16), SITE(167796), t255039, uint32_t(1)); }); })); t255037->put(NM(53), Value(function(w18745, "at", 1, {a2_101242, more7_101243}, 2))); Value{t255037}; });
}
// function 158609
Value w18808(const Call& c) { (void)c;      
return Value(1.0);
}
// extras 158653
Value w18841(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras2_5026;
}
// function 159142
Value w18885(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101478 = c[0]; 
const Value t255656 = c2_101478; needObject(t255656); Value x_101479 = get(t255656, NM(7), SITE(168287)); Value V3_101480 = get(t255656, NM(2205), SITE(168288)); Value s2_101481 = get(t255656, NM(77), SITE(168289)); Value t_101482 = get(t255656, NM(122), SITE(168290)); const Value t255657 = V3_101480; needObject(t255657); Value w_101483 = get(t255657, NM(4), SITE(168291)); Value y_101484 = get(t255657, NM(8), SITE(168292));
if (equal(get(s2_101481, NM(488), SITE(168293)), Value(1.0))) {
{
(void)({ const Value t255658 = TX(16417); set(x_101479, NM(158), t255658, SITE(168294)); t255658; });
(void)({ const double t255659 = 1.0; set(x_101479, NM(162), Value(t255659), SITE(168295)); t255659; });
(void)({ const Value t255660 = x_101479; invoke(t255660, NM(159), SITE(168296), nullptr, uint32_t(0)); });
{ double n3_101486 = 0.0;
for (; (n3_101486 < 60.0); (n3_101486 = (n3_101486 + 1.0))) {
{
double a2_101487 = ({ double t255662 = ((Jmod((n3_101486 * 61.0), 100.0) / 100.0) * num(w_101483)); (t255662 + (Jmod(n3_101486, 7.0) * 3.0)); }); double b_101488 = Jmod(({ double t255664 = ((Jmod((n3_101486 * 37.0), 100.0) / 100.0) * num(y_101484)); (t255664 + ({ double t255663 = (num(t_101482) * 6.0); (t255663 * num(get(V3_101480, NM(135), SITE(168297)))); })); }), num(y_101484));
(void)({ const Value t255665 = x_101479; ({ const Value t255666[] = {Value(a2_101487), Value(b_101488)}; invoke(t255665, NM(166), SITE(168298), t255666, uint32_t(2)); }); });
(void)({ const Value t255667 = x_101479; ({ const Value t255668[] = {Value((a2_101487 - 2.0)), Value((b_101488 + (0.16 * num(get(V3_101480, NM(135), SITE(168299))))))}; invoke(t255667, NM(165), SITE(168300), t255668, uint32_t(2)); }); });
}
} }
(void)({ const Value t255669 = x_101479; invoke(t255669, NM(163), SITE(168301), nullptr, uint32_t(0)); });
}
}
if (equal(get(s2_101481, NM(488), SITE(168302)), Value(2.0))) {
{
(void)({ const Value t255670 = TX(3776); set(x_101479, NM(25), t255670, SITE(168303)); t255670; });
{ double n3_101489 = 0.0;
for (; (n3_101489 < 50.0); (n3_101489 = (n3_101489 + 1.0))) {
{
double a2_101490 = Jmod(num(add(Value(({ double t255673 = ((Jmod((n3_101489 * 61.0), 100.0) / 100.0) * num(w_101483)); (t255673 + (9.0 * std::sin(({ double t255672 = (num(t_101482) * 0.8); (t255672 + n3_101489); })))); })), w_101483)), num(w_101483)); double b_101491 = Jmod(({ double t255676 = ((Jmod((n3_101489 * 37.0), 100.0) / 100.0) * num(y_101484)); (t255676 + ({ double t255675 = ({ double t255674 = (num(t_101482) * 0.7); (t255674 * num(get(V3_101480, NM(135), SITE(168304)))); }); (t255675 * (1.0 + (Jmod(n3_101489, 3.0) * 0.25))); })); }), num(y_101484));
(void)({ const Value t255677 = x_101479; ({ const Value t255678[] = {Value(a2_101490), Value(b_101491), Value(2.0), Value(2.0)}; invoke(t255677, NM(44), SITE(168305), t255678, uint32_t(4)); }); });
}
} }
}
}
if (equal(get(s2_101481, NM(488), SITE(168306)), Value(3.0))) {
{
(void)({ const Value t255679 = TX(16418); set(x_101479, NM(25), t255679, SITE(168307)); t255679; });
(void)({ const Value t255680 = x_101479; ({ const Value t255681[] = {Value(0.0), Value(0.0), w_101483, get(V3_101480, NM(182), SITE(168308))}; invoke(t255680, NM(44), SITE(168309), t255681, uint32_t(4)); }); });
}
}
Value d_101485 = ({ const Value t255682[] = {({ const Value t255683 = get(s2_101481, NM(102), SITE(168310)); !t255683.none() ? t255683 : Value(14.0); })}; call(G.dayOf4_4883, undefined, t255682, uint32_t(1)); });
if (less(d_101485, Value(0.5), 0)) {
{
(void)({ const Value t255685 = glue({TX(16419), Value(({ double t255684 = (equal(get(get(c2_101478, NM(633), SITE(168311)), NM(929), SITE(168312)), TX(3316)) ? 0.06 : 0.34); (t255684 * (1.0 - (num(d_101485) * 2.0))); })), TX(21)}); set(x_101479, NM(25), t255685, SITE(168313)); t255685; });
(void)({ const Value t255686 = x_101479; ({ const Value t255687[] = {Value(0.0), Value(0.0), w_101483, y_101484}; invoke(t255686, NM(44), SITE(168314), t255687, uint32_t(4)); }); });
}
}
return undefined;
}
// function 160668
Value w19103(const Call& c) { (void)c;     Value q2_102058 = c[0]; 
return element(q2_102058, 1.0);
}
// amends 160698
Value w19127(const Call& c) { (void)c;     Value d_102099 = c[0]; 
return made(SHAPE(2610), {TX(16648), listed({({ Obj* t257485 = object(8); copyInto(t257485, d_102099); t257485->put(NM(419), TX(2201)); t257485->put(NM(929), TX(3335)); t257485->put(NM(110), Value(19.0)); t257485->put(NM(1021), TX(2758)); t257485->put(NM(102), Value(9.2)); t257485->put(NM(488), Value(0.0)); t257485->put(NM(890), Value(function(w19128, "play", 1, {d_102099}, 2))); Value{t257485}; })})});
}
// rgb9 161278
Value w19160(const Call& c) { (void)c;     Value c2_102187 = c[0]; 
return ({ const Value t257634 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t257635[] = {Value(function(w19161, "", 1, {c2_102187}, 2))}; invoke(t257634, NM(16), SITE(169538), t257635, uint32_t(1)); }); });
}
// function 162350
Value w19254(const Call& c) { (void)c;   const Value t_102438 = c.fn->held_()[0]; const Value t0_102437 = c.fn->held_()[1]; const Value x_102435 = c.fn->held_()[2]; const Value G16_102434 = c.fn->held_()[3];  Value p_102440 = c[0]; 
double u_102441 = (((num(t_102438) - num(t0_102437)) - 3.2) / 0.8); double z_102442 = (0.09 * std::sin((u_102441 * M_PI)));
(void)({ const Value t258096 = p_102440; ({ const Value t258097[] = {listed({listed({Value(((num(x_102435) - 0.42) - z_102442)), Value((num(get(G16_102434, NM(428), SITE(169912))) * 0.72))}), listed({Value(((num(x_102435) - 0.42) + z_102442)), Value((num(get(G16_102434, NM(428), SITE(169913))) * 0.72))})}), TX(265), Value(0.012)}; invoke(t258096, NM(183), SITE(169914), t258097, uint32_t(3)); }); });
(void)({ const Value t258098 = p_102440; ({ const Value t258099[] = {listed({listed({Value((num(x_102435) - 0.42)), Value(((num(get(G16_102434, NM(428), SITE(169915))) * 0.72) - z_102442))}), listed({Value((num(x_102435) - 0.42)), Value(((num(get(G16_102434, NM(428), SITE(169916))) * 0.72) + z_102442))})}), TX(265), Value(0.012)}; invoke(t258098, NM(183), SITE(169917), t258099, uint32_t(3)); }); });
return undefined;
}
// function 162415
Value w19272(const Call& c) { (void)c;   const Value f3_102496 = c.fn->held_()[0];  Value p2_102499 = c[0]; 
return ({ const Value t258263 = p2_102499; ({ const Value t258264[] = {Value(0.0), Value(0.0), Value(function(w19273, "", 1, {}, 2)), Value(((M_PI / 2.0) + ((1.0 - num(f3_102496)) * 5.0)))}; invoke(t258263, NM(431), SITE(170038), t258264, uint32_t(4)); }); });
}
// function 163488
Value w19428(const Call& c) { (void)c;   const Value q2_102914 = c.fn->held_()[0]; const Value now4_102911 = c.fn->held_()[1];   
return Value(({ Value t259703 = element(q2_102914, 0.0); (num(t259703) - num(call(now4_102911, undefined, nullptr, uint32_t(0)))); }));
}
// X 163618
Value w19457(const Call& c) { (void)c;   const double cx_102973 = num(c.fn->held_()[0]); const double k_102969 = num(c.fn->held_()[1]);  Value m3_102975 = c[0]; 
return Value((cx_102973 + (num(m3_102975) * k_102969)));
}
// floor9 163680
Value f19467(Value f3_103032, Value p_103015, Value X_103016, Value V3_102995) { 
return ({ const Value t260300 = p_103015; ({ const Value t260301[] = {({ const Value t260302[] = {Value(0.0)}; call(X_103016, undefined, t260302, uint32_t(1)); }), get(V3_102995, NM(8), SITE(171965)), f3_103032}; invoke(t260300, NM(53), SITE(171966), t260301, uint32_t(3)); }); });
}
Value w19467(const Call& c) { (void)c; const Value p_103015 = c.fn->held_()[0]; const Value X_103016 = c.fn->held_()[1]; const Value V3_102995 = c.fn->held_()[2]; return Value(f19467(c[0], p_103015, X_103016, V3_102995)); }
// function 164037
Value w19548(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value x_103242 = c.fn->held_()[0]; const Value next3_103239 = c.fn->held_()[1]; const Value id_103241 = c.fn->held_()[2]; const Value say5_103259 = c.fn->held_()[3];   
(void)({ const Value t260837 = self; ({ const Value t260838[] = {x_103242}; invoke(t260837, NM(931), SITE(172499), t260838, uint32_t(1)); }); });
(void)({ const Value t260839 = null; set(get(self, NM(360), SITE(172500)), NM(193), t260839, SITE(172501)); t260839; });
if (!truthy(({ const Value t260840 = self; ({ const Value t260841[] = {next3_103239, id_103241, Value(true)}; invoke(t260840, NM(448), SITE(172502), t260841, uint32_t(3)); }); }))) {
return undefined;
}
(void)({ const Value t260842 = null; set(get(self, NM(360), SITE(172503)), NM(2038), t260842, SITE(172504)); t260842; });
(void)({ const Value t260843 = get(self, NM(360), SITE(172505)); ({ const Value t260844[] = {x_103242, say5_103259, Value(0.4)}; invoke(t260843, NM(3936), SITE(172506), t260844, uint32_t(3)); }); });
return undefined;
}
// sound 164734
Value w19651(const Call& c) { (void)c;   const Value snd_103515 = c.fn->held_()[0];  Value q2_103517 = restArgs(c, 0); 
return ({ Value t261369; t261369 = ({ const Value t261370 = snd_103515; if (t261370.none()) goto L261368; ({ Arr* t261371 = array(1); spread(t261371, q2_103517); const Value t261371r = invoke(t261370, NM(890), SITE(172955), t261371->a, uint32_t(t261371->n)); keep(t261371); t261371r; }); }); L261368: t261369; });
}
// arm3 164895
Value w19687(const Call& c) { (void)c;   const Value p_103606 = c.fn->held_()[0]; Box* arm3_103611 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value R3_103610 = c.fn->held_()[2];  Value a2_103612 = c[0]; Value b_103613 = c[1]; Value l_103614 = c[2]; Value d_103615 = c[3]; Value w_103616 = c[4]; 
if (less(l_103614, Value(0.16), 0)) {
return undefined;
}
Value e_103617 = listed({add(a2_103612, Value((std::cos(num(d_103615)) * num(l_103614)))), add(b_103613, Value((std::sin(num(d_103615)) * num(l_103614))))});
(void)({ const Value t261617 = p_103606; ({ const Value t261618[] = {listed({listed({a2_103612, b_103613}), e_103617}), TX(16853), w_103616}; invoke(t261617, NM(183), SITE(173137), t261618, uint32_t(3)); }); });
double n3_103618 = (less(l_103614, Value(0.9), 1) ? 3.0 : 2.0);
{ double i_103619 = 0.0;
for (; (i_103619 < n3_103618); (i_103619 = (i_103619 + 1.0))) {
(void)({ Arr* t261620 = array(4); spread(t261620, e_103617); t261620->push(Value((num(l_103614) * (0.62 + (0.16 * num(call(R3_103610, undefined, nullptr, uint32_t(0)))))))); t261620->push(({ Value t261622 = ({ Value t261621 = add(d_103615, Value(((i_103619 - ((n3_103618 - 1.0) / 2.0)) * 0.62))); add(t261621, Value(((num(call(R3_103610, undefined, nullptr, uint32_t(0))) - 0.5) * 0.4))); }); add(t261622, Value((((M_PI / 2.0) - num(d_103615)) * 0.08))); })); t261620->push(Value((num(w_103616) * 0.62))); const Value t261620r = call(arm3_103611->v, undefined, t261620->a, uint32_t(t261620->n)); keep(t261620); t261620r; });
} }
return undefined;
}
// function 165595
Value w19775(const Call& c) { Globals& G = *now_; (void)c;   Box* was_104017 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* left_104019 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_104011 = c.fn->held_()[2]; const Value len2_104018 = c.fn->held_()[3]; Box* tip2_104020 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value q2_104023 = c[0]; Value i_104024 = c[1]; 
if (!truthy(q2_104023)) {
{
(void)(was_104017->v = null);
return undefined;
}
}
if (truthy(({ const bool t262653 = less(left_104019->v, Value(0.0), 2); !t262653 ? Value(t262653) : i_104024; }))) {
return undefined;
}
if (!truthy(was_104017->v)) {
(void)({ const Value t262654 = get(p_104011, NM(7), SITE(173700)); ({ Arr* t262655 = array(1); spread(t262655, q2_104023); const Value t262655r = invoke(t262654, NM(166), SITE(173701), t262655->a, uint32_t(t262655->n)); keep(t262655); t262655r; }); });
} else {
{
double v_104025 = Jmin(1.0, ({ Value t262657 = left_104019->v; (num(t262657) / num(({ const Value t262656 = element(len2_104018, i_104024); truthy(t262656) ? t262656 : Value(1e-9); }))); })); Value e_104026 = listed({({ const Value t262658[] = {element(was_104017->v, 0.0), element(q2_104023, 0.0), Value(v_104025)}; call(G.mix35_5337, undefined, t262658, uint32_t(3)); }), ({ const Value t262659[] = {element(was_104017->v, 1.0), element(q2_104023, 1.0), Value(v_104025)}; call(G.mix35_5337, undefined, t262659, uint32_t(3)); })});
(void)({ const Value t262660 = get(p_104011, NM(7), SITE(173702)); ({ Arr* t262661 = array(1); spread(t262661, e_104026); const Value t262661r = invoke(t262660, NM(165), SITE(173703), t262661->a, uint32_t(t262661->n)); keep(t262661); t262661r; }); });
(void)(left_104019->v = Value(({ Value t262662 = left_104019->v; (num(t262662) - num(element(len2_104018, i_104024))); })));
(void)(tip2_104020->v = e_104026);
}
}
(void)(was_104017->v = q2_104023);
return undefined;
}
// function 165867
Value w19807(const Call& c) { (void)c;   const Value t_104090 = c.fn->held_()[0];  const Value t263022 = listOf(c[0]); Value a2_104091 = element(t263022, 0.0); Value d_104092 = element(t263022, 1.0); 
return Value((less(t_104090, a2_104091, 3) && less(t_104090, add(a2_104091, d_104092), 0)));
}
// note 166390
Value w19856(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104429 = c[0]; Value top2_104430 = c[1]; 
(void)({ const Value t263873 = p_104429; ({ const Value t263874[] = {Value((-0.078)), Value((-0.033)), Value(0.156), Value(0.066), (truthy(top2_104430) ? TX(17123) : TX(17124)), Value(1.0), Value(0.001), Value(0.0008)}; invoke(t263873, NM(126), SITE(174835), t263874, uint32_t(8)); }); });
if (!truthy(top2_104430)) {
return undefined;
}
(void)({ const Value t263875 = p_104429; ({ const Value t263876[] = {Value((-0.072)), Value((-0.028)), Value(0.144), Value(0.056), Value(0.0), TX(17125), Value(0.002), Value(0.0012)}; invoke(t263875, NM(126), SITE(174836), t263876, uint32_t(8)); }); });
(void)({ const Value t263877 = p_104429; ({ const Value t263878[] = {Value(0.0), Value(0.0), Value(0.021), Value(0.023), TX(17126), TX(17127), Value(0.0012)}; invoke(t263877, NM(216), SITE(174837), t263878, uint32_t(7)); }); });
(void)({ const Value t263879 = p_104429; ({ const Value t263880[] = {Value(0.0), Value(0.003), Value(0.009), TX(17128), Value(0.0)}; invoke(t263879, NM(112), SITE(174838), t263880, uint32_t(5)); }); });
(void)({ const Value t263881 = p_104429; ({ const Value t263882[] = {Value(0.0), Value((-0.013)), Value(0.013), Value(0.007), TX(17128), Value(0.0)}; invoke(t263881, NM(216), SITE(174839), t263882, uint32_t(6)); }); });
(void)({ const Value t263883 = p_104429; ({ const Value t263884[] = {TX(5154), Value((-0.05)), Value((-0.008)), Value(0.026), TX(17129)}; invoke(t263883, NM(122), SITE(174840), t263884, uint32_t(5)); }); });
(void)({ const Value t263885 = p_104429; ({ const Value t263886[] = {TX(5154), Value(0.05), Value((-0.008)), Value(0.026), TX(17129)}; invoke(t263885, NM(122), SITE(174841), t263886, uint32_t(5)); }); });
return undefined;
}
// reach 166743
Value w19917(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104627 = c[0]; Value a2_104628 = c[1]; 
const Value t264249 = listOf(({ const Value t264248 = ({ Value t264247 = G.SLEEVE_5377; element(t264247, get(a2_104628, NM(909), SITE(175082))); }); truthy(t264248) ? t264248 : G.YOU_5378; })); Value cloth4_104629 = element(t264249, 0.0); Value cuff2_104630 = element(t264249, 1.0); Value skin3_104631 = (equal(get(a2_104628, NM(909), SITE(175083)), TX(3568)) ? TX(6923) : TX(4142)); bool oil3_104632 = equal(cloth4_104629, TX(17156));
if (equal(get(a2_104628, NM(499), SITE(175084)), TX(72))) {
(void)({ const Value t264250 = self; ({ const Value t264251[] = {p_104627, Value((num(get(a2_104628, NM(7), SITE(175085))) - 0.03)), Value((num(get(a2_104628, NM(8), SITE(175086))) - 0.018)), Value(0.0), Value(1.0)}; invoke(t264250, NM(147), SITE(175087), t264251, uint32_t(5)); }); });
}
if (equal(get(a2_104628, NM(499), SITE(175088)), TX(2020))) {
(void)({ const Value t264252 = self; ({ const Value t264253[] = {p_104627, Value((num(get(a2_104628, NM(7), SITE(175089))) - 0.03)), Value((num(get(a2_104628, NM(8), SITE(175090))) - 0.06))}; invoke(t264252, NM(941), SITE(175091), t264253, uint32_t(3)); }); });
}
if (equal(get(a2_104628, NM(499), SITE(175092)), TX(4622))) {
{
(void)({ const Value t264254 = p_104627; ({ const Value t264255[] = {Value((num(get(a2_104628, NM(7), SITE(175093))) - 0.004)), Value((num(get(a2_104628, NM(8), SITE(175094))) - 0.008)), Value(0.0125), TX(4282)}; invoke(t264254, NM(112), SITE(175095), t264255, uint32_t(4)); }); });
(void)({ const Value t264256 = p_104627; ({ const Value t264257[] = {Value((num(get(a2_104628, NM(7), SITE(175096))) - 0.004)), Value((num(get(a2_104628, NM(8), SITE(175097))) - 0.008)), Value(0.0085), Value(0.0), TX(17167), Value(0.0014)}; invoke(t264256, NM(112), SITE(175098), t264257, uint32_t(6)); }); });
}
}
(void)({ const Value t264258 = p_104627; ({ const Value t264259[] = {get(a2_104628, NM(7), SITE(175099)), get(a2_104628, NM(8), SITE(175100)), Value(function(w19918, "", 1, {skin3_104631, Value(oil3_104632), cloth4_104629, cuff2_104630, a2_104628}, 2)), Value(0.3)}; invoke(t264258, NM(431), SITE(175101), t264259, uint32_t(4)); }); });
return undefined;
}
// mid4 167385
Value w20001(const Call& c) { Globals& G = *now_; (void)c;     Value q2_104984 = c[0]; 
return Value((num(({ Value t265189 = get(({ Value t265187 = G.ART_1313; element(t265187, get(q2_104984, NM(110), SITE(175724))); }), NM(534), SITE(175725)); add(t265189, get(({ Value t265188 = G.ART_1313; element(t265188, get(q2_104984, NM(110), SITE(175726))); }), NM(532), SITE(175727))); })) / 2.0));
}
// live 168408
Value w20163(const Call& c) { Globals& G = *now_; (void)c;     Value p_105496 = c[0]; Value t_105497 = c[1]; 
(void)({ const Value t266532 = p_105496; ({ const Value t266533[] = {Value(3.35), Value(0.0), Value(function(w20164, "", 1, {}, 2))}; invoke(t266532, NM(431), SITE(176242), t266533, uint32_t(3)); }); });
(void)({ const Value t266534[] = {p_105496, Value(2.25), TX(17457), ({ Obj* t266535 = object(2); t266535->put(NM(122), t_105497); copyInto(t266535, (less(t_105497, Value(3.4), 0) ? made(SHAPE(551), {TX(762)}) : (less(t_105497, Value(5.8), 0) ? made(SHAPE(2723), {TX(470), made(SHAPE(1367), {listed({Value(0.5), Value(((-0.28) + (0.02 * num(({ const Value t266536[] = {Value((num(t_105497) * 3.0))}; call(G.sin9_5413, undefined, t266536, uint32_t(1)); })))))}), listed({Value((-0.02)), Value((-0.4))}), Value(0.16)})}) : made(SHAPE(551), {TX(792)})))); Value{t266535}; })}; call(G.man2_5418, undefined, t266534, uint32_t(4)); });
(void)({ const Value t266537[] = {p_105496, Value(7.0), Value((-0.02)), Value(function(w20166, "", 2, {t_105497}, 2))}; call(G.px2_5290, undefined, t266537, uint32_t(4)); });
return undefined;
}
// live 169334
Value w20290(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_105919 = c.fn->held_()[0];  Value p_105932 = c[0]; Value t_105933 = c[1]; Value q2_105934 = c[2]; 
if (truthy(kind3_105919)) {
{
double a2_105935 = 3.7;
(void)({ const Value t267542 = p_105932; ({ const Value t267543[] = {Value(a2_105935), Value(2.3), Value(0.5), Value(0.06)}; invoke(t267542, NM(315), SITE(176768), t267543, uint32_t(4)); }); });
(void)({ const Value t267544[] = {p_105932, made(SHAPE(1043), {Value(59.0), Value(0.0)}), Value(a2_105935), Value(1.0)}; call(G.auto_5422, undefined, t267544, uint32_t(4)); });
(void)({ const Value t267545[] = {p_105932, Value(a2_105935), t_105933}; call(G.chalk_5499, undefined, t267545, uint32_t(3)); });
}
} else {
{
Value c2_105936 = ({ const Value t267546[] = {q2_105934, made(SHAPE(1062), {Value(59.0)}), get(p_105932, NM(135), SITE(176769))}; call(G.sheeted_5443, undefined, t267546, uint32_t(3)); });
(void)({ const Value t267547 = p_105932; ({ const Value t267548[] = {Value(3.7), Value(2.4), Value(0.5), Value(0.06)}; invoke(t267547, NM(315), SITE(176770), t267548, uint32_t(4)); }); });
(void)({ const Value t267549 = get(p_105932, NM(7), SITE(176771)); invoke(t267549, NM(31), SITE(176772), nullptr, uint32_t(0)); });
(void)({ const Value t267550 = get(p_105932, NM(7), SITE(176773)); ({ const Value t267551[] = {Value(3.7), Value(0.0)}; invoke(t267550, NM(180), SITE(176774), t267551, uint32_t(2)); }); });
(void)({ const Value t267552 = get(p_105932, NM(7), SITE(176775)); ({ const Value t267553[] = {Value((1.0 / num(get(p_105932, NM(135), SITE(176776))))), Value(((-1.0) / num(get(p_105932, NM(135), SITE(176777)))))}; invoke(t267552, NM(155), SITE(176778), t267553, uint32_t(2)); }); });
(void)({ const Value t267554 = get(p_105932, NM(7), SITE(176779)); ({ const Value t267555[] = {c2_105936, Value(((-num(get(c2_105936, NM(27), SITE(176780)))) / 2.0)), Value(({ double t267556 = (-num(get(c2_105936, NM(40), SITE(176781)))); (t267556 + (0.06 * num(get(p_105932, NM(135), SITE(176782))))); }))}; invoke(t267554, NM(46), SITE(176783), t267555, uint32_t(3)); }); });
(void)({ const Value t267557 = get(p_105932, NM(7), SITE(176784)); invoke(t267557, NM(38), SITE(176785), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t267558 = q2_105934; ({ const Value t267559[] = {p_105932, t_105933, TX(3166), Value(5.95), made(SHAPE(1288), {Value((-1.0)), TX(60)})}; invoke(t267558, NM(1976), SITE(176786), t267559, uint32_t(5)); }); });
return undefined;
}
// back 169405
Value w20298(const Call& c) { Globals& G = *now_; (void)c;     Value p_105955 = c[0]; Value w_105956 = c[1]; Value h4_105957 = c[2]; 
(void)({ const Value t267607[] = {p_105955, w_105956, h4_105957, listed({TX(17624), TX(17625)}), made(SHAPE(2773), {TX(17577)})}; call(G.room6_5492, undefined, t267607, uint32_t(5)); });
(void)({ const Value t267608[] = {p_105955, Value((-0.1)), add(w_105956, Value(0.2)), Value(1.0), TX(17625), Value(0.2)}; call(G.planks3_5439, undefined, t267608, uint32_t(6)); });
(void)({ const Value t267609 = p_105955; ({ const Value t267610[] = {Value((-0.1)), Value(0.98), add(w_105956, Value(0.2)), Value(0.05), TX(17577)}; invoke(t267609, NM(126), SITE(176817), t267610, uint32_t(5)); }); });
(void)({ const Value t267611 = p_105955; ({ const Value t267612[] = {Value(0.35), Value(1.2), Value(3.4), Value(1.1), ({ const Value t267613 = p_105955; ({ const Value t267614[] = {Value(0.0), Value(1.2), Value(0.0), Value(2.3), listed({Value(0.0), TX(17626)}), listed({Value(1.0), TX(17627)})}; invoke(t267613, NM(236), SITE(176818), t267614, uint32_t(6)); }); }), TX(17577), Value(0.0), Value(0.07)}; invoke(t267611, NM(126), SITE(176819), t267612, uint32_t(8)); }); });
for (Walk t267615(listed({Value(1.48), Value(2.62)})); t267615.next();) { Value a2_105958 = t267615.now();
(void)({ const Value t267616 = p_105955; ({ const Value t267617[] = {a2_105958, Value(1.2), Value(0.06), Value(1.1), TX(17577), Value(0.0)}; invoke(t267616, NM(126), SITE(176820), t267617, uint32_t(6)); }); });
}
{ double i_105959 = 0.0;
for (; (i_105959 < 9.0); (i_105959 = (i_105959 + 1.0))) {
(void)({ const Value t267619 = p_105955; ({ const Value t267620[] = {Value((0.6 + (i_105959 * 0.36))), Value((1.46 + (0.05 * num(({ const Value t267621[] = {Value(i_105959)}; call(G.sin11_5466, undefined, t267621, uint32_t(1)); }))))), Value(0.022), TX(4118), Value(0.0)}; invoke(t267619, NM(112), SITE(176821), t267620, uint32_t(5)); }); });
} }
(void)({ const Value t267622 = p_105955; ({ const Value t267623[] = {Value(0.42), Value(1.24), Value(3.26), Value(0.12), TX(17628), Value(0.0)}; invoke(t267622, NM(126), SITE(176822), t267623, uint32_t(6)); }); });
(void)({ const Value t267624[] = {p_105955, Value(0.9), Value(2.3)}; call(G.table9_5489, undefined, t267624, uint32_t(3)); });
(void)({ const Value t267625 = p_105955; ({ const Value t267626[] = {Value(1.2), Value(0.74), Value(function(w20299, "", 1, {}, 2))}; invoke(t267625, NM(431), SITE(176823), t267626, uint32_t(3)); }); });
(void)({ const Value t267627 = p_105955; ({ const Value t267628[] = {Value(3.95), Value(0.0), Value(0.85), Value(2.0), TX(1670)}; invoke(t267627, NM(126), SITE(176824), t267628, uint32_t(5)); }); });
(void)({ const Value t267629 = p_105955; ({ const Value t267630[] = {Value(4.06), Value(1.0), Value(0.03), TX(16814)}; invoke(t267629, NM(112), SITE(176825), t267630, uint32_t(4)); }); });
(void)({ const Value t267631 = p_105955; ({ const Value t267632[] = {Value(4.02), Value(1.45), Value(0.7), Value(0.32), TX(17564)}; invoke(t267631, NM(126), SITE(176826), t267632, uint32_t(5)); }); });
(void)({ const Value t267633 = p_105955; ({ const Value t267634[] = {TX(17629), Value(4.37), Value(1.62), Value(0.1), TX(17174)}; invoke(t267633, NM(122), SITE(176827), t267634, uint32_t(5)); }); });
(void)({ const Value t267635 = p_105955; ({ const Value t267636[] = {TX(17630), Value(4.37), Value(1.5), Value(0.075), TX(3823)}; invoke(t267635, NM(122), SITE(176828), t267636, uint32_t(5)); }); });
return undefined;
}
// function 169465
Value w20312(const Call& c) { Globals& G = *now_; (void)c;     Value p_105988 = c[0]; Value w_105989 = c[1]; Value h4_105990 = c[2]; 
(void)({ const Value t267693[] = {p_105988, w_105989, add(h4_105990, Value(0.1)), Value((-0.05))}; call(G.board8_5440, undefined, t267693, uint32_t(4)); });
(void)({ const Value t267694 = p_105988; ({ const Value t267695[] = {Value(0.2), Value(0.02), Value(function(w20313, "", 1, {}, 2)), Value(0.05)}; invoke(t267694, NM(431), SITE(176860), t267695, uint32_t(4)); }); });
(void)({ const Value t267696 = p_105988; ({ const Value t267697[] = {Value(0.1), Value(0.2), Value(function(w20314, "", 1, {}, 2))}; invoke(t267696, NM(431), SITE(176861), t267697, uint32_t(3)); }); });
(void)({ const Value t267698 = p_105988; ({ const Value t267699[] = {Value(0.075), Value(0.06), Value(function(w20315, "", 1, {}, 2)), Value(0.3)}; invoke(t267698, NM(431), SITE(176862), t267699, uint32_t(4)); }); });
return undefined;
}
// fence 169643
Value w20341(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106054 = c[0]; 
Value n3_106055 = ({ const Value t267980 = ({ Value t267978; t267978 = ({ const Value t267979 = get(q2_106054, NM(302), SITE(176979)); if (t267979.none()) goto L267977; get(t267979, NM(115), SITE(176980)); }); L267977: t267978; }); truthy(t267980) ? t267980 : Value(3.0); }); bool late3_106056 = less(n3_106055, Value(14.0), 3);
return ({ const Value t267981[] = {({ Obj* t267982 = object(3); t267982->put(NM(385), Value(!truthy(({ const Value t267987 = ({ Value t267984; t267984 = ({ const Value t267986 = ({ const Value t267985 = get(q2_106054, NM(302), SITE(176981)); if (t267985.none()) goto L267983; get(t267985, NM(181), SITE(176982)); }); if (t267986.none()) goto L267983; get(t267986, NM(74), SITE(176983)); }); L267983: t267984; }); !truthy(t267987) ? t267987 : Value(less(n3_106055, Value(10.0), 1)); })))); copyInto(t267982, (late3_106056 ? made(SHAPE(2783), {listed({TX(17691), TX(17692)}), listed({Value(226.0), Value(208.0), Value(190.0)})}) : Value(0.0))); t267982->put(NM(790), (less(n3_106055, Value(6.0), 0) ? Value(function(w20342, "", 2, {}, 2)) : Value(0.0))); Value{t267982}; })}; call(G.FENCE2_5501, undefined, t267981, uint32_t(1)); });
}
// function 169775
Value w20366(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_106103 = c.fn->held_()[0];  Value p2_106104 = c[0]; 
return ({ const Value t268164[] = {p2_106104, made(SHAPE(570), {(less(a2_106103, Value(1.5), 0) ? TX(3856) : TX(17271))})}; call(G.mug_1529, undefined, t268164, uint32_t(2)); });
}
// railbroke 169901
Value w20390(const Call& c) { (void)c;      
return f5996(0.0);
}
// live 170519
Value w20497(const Call& c) { Globals& G = *now_; (void)c;     Value p_106463 = c[0]; Value t_106464 = c[1]; Value q3_106465 = c[2]; 
double y_106466 = (num(get(q3_106465, NM(200), SITE(177483))) / 2.0); Value u_106467 = (equal(get(q3_106465, NM(919), SITE(177484)), TX(1229)) ? ({ const Value t269133[] = {q3_106465, ({ const Value t269134[] = {q3_106465, t_106464}; call(G.now3_5512, undefined, t269134, uint32_t(2)); }), Value(0.3), Value(1.5)}; call(G.since_5511, undefined, t269133, uint32_t(4)); }) : Value(0.0)); Value no_106468 = (equal(get(q3_106465, NM(919), SITE(177485)), TX(2783)) ? ({ const Value t269135[] = {({ const Value t269136[] = {q3_106465, t_106464}; call(G.now3_5512, undefined, t269136, uint32_t(2)); }), Value(0.2), Value(0.8)}; call(G.st3_5365, undefined, t269135, uint32_t(3)); }) : Value(0.0)); double x_106469 = (0.25 + (0.095 * num(u_106467)));
if (less(u_106467, Value(0.0), 1)) {
{
(void)({ const Value t269137 = get(p_106463, NM(7), SITE(177486)); invoke(t269137, NM(159), SITE(177487), nullptr, uint32_t(0)); });
{ double i_106472 = 0.0;
for (; ({ double t269139 = i_106472; (t269139 <= (40.0 * num(u_106467))); }); (i_106472 = (i_106472 + 1.0))) {
{
double a3_106473 = (0.25 + ((0.095 * i_106472) / 40.0)); double b2_106474 = ({ double t269145 = ((y_106466 - 0.03) + ((i_106472 < 6.0) ? (0.016 * num(({ const Value t269140[] = {Value((i_106472 * 0.55))}; call(G.sin11_5466, undefined, t269140, uint32_t(1)); }))) : ({ double t269144 = ({ double t269143 = (0.0065 * num(({ const Value t269141[] = {Value((i_106472 * 0.95))}; call(G.sin11_5466, undefined, t269141, uint32_t(1)); }))); (t269143 + (0.004 * num(({ const Value t269142[] = {Value((i_106472 * 0.37))}; call(G.sin11_5466, undefined, t269142, uint32_t(1)); })))); }); (t269144 + (((i_106472 > 24.0) && (i_106472 < 28.0)) ? 0.012 : 0.0)); }))); (t269145 - ((0.003 * i_106472) / 40.0)); });
(void)({ const Value t269146 = get(p_106463, NM(7), SITE(177488)); const Value t269147 = element(t269146, (truthy(i_106472) ? TX(102) : TX(103))); ({ const Value t269148[] = {Value(a3_106473), Value(b2_106474)}; call(t269147, t269146, t269148, uint32_t(2)); }); });
}
} }
(void)({ const Value t269149 = TX(17898); set(get(p_106463, NM(7), SITE(177489)), NM(158), t269149, SITE(177490)); t269149; });
(void)({ Value t269153 = get(p_106463, NM(7), SITE(177492)); ({ const Value t269152 = ({ const Value t269150 = p_106463; ({ const Value t269151[] = {Value(0.0022)}; invoke(t269150, NM(4), SITE(177491), t269151, uint32_t(1)); }); }); set(t269153, NM(162), t269152, SITE(177493)); t269152; }); });
(void)({ const Value t269154 = get(p_106463, NM(7), SITE(177494)); invoke(t269154, NM(163), SITE(177495), nullptr, uint32_t(0)); });
}
}
double a2_106470 = ((x_106469 + 0.002) + (0.16 * num(no_106468))); double b_106471 = ({ double t269156 = ((y_106466 - 0.03) - (0.06 * num(no_106468))); (t269156 + (0.006 * num(({ const Value t269155[] = {Value((num(t_106464) * ((less(u_106467, Value(0.0), 1) && less(u_106467, Value(1.0), 0)) ? 20.0 : 1.0)))}; call(G.sin11_5466, undefined, t269155, uint32_t(1)); })))); });
(void)f5991(p_106463, TX(4712), Value((a2_106470 + 0.115)), Value((b_106471 - 0.055)), Value((-0.46)), 0.62, ({ Obj* t269157 = object(2); copyInto(t269157, get(G.CUFF_5515, NM(2058), SITE(177496))); t269157->put(NM(114), Value((-1.0))); Value{t269157}; }));
(void)({ const Value t269158 = p_106463; ({ const Value t269159[] = {listed({listed({Value(a2_106470), Value(b_106471)}), listed({Value((a2_106470 + 0.03)), Value((b_106471 + 0.03))}), listed({Value((a2_106470 + 0.075)), Value((b_106471 + 0.085))})}), TX(17271), Value(0.0075)}; invoke(t269158, NM(255), SITE(177497), t269159, uint32_t(3)); }); });
(void)({ const Value t269160 = p_106463; ({ const Value t269161[] = {listed({listed({Value((a2_106470 - 0.0015)), Value((b_106471 - 0.002))}), listed({Value((a2_106470 + 0.008)), Value((b_106471 + 0.003))}), listed({Value((a2_106470 + 0.003)), Value((b_106471 + 0.008))})}), TX(1661), G.INK21_5463, Value(0.0008)}; invoke(t269160, NM(221), SITE(177498), t269161, uint32_t(4)); }); });
return undefined;
}
// towerclock 171110
Value w20618(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106855 = c[0]; 
return ({ const Value t270091[] = {Value(1.7), Value(0.0), Value(function(w20619, "", 3, {}, 2)), made(SHAPE(2834), {listed({Value(118.0), Value(110.0), Value(138.0)}), listed({listed({Value(0.8), Value(0.66), Value(0.9), Value(0.7), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.85)})}), listed({listed({Value(0.6), TX(4593), Value((-15.0)), Value(0.6), Value(0.8)}), listed({Value(0.5), TX(4408), Value((-8.0)), Value(0.5)}), listed({Value(1.5), TX(4408), Value((-8.0)), Value(0.5)}), listed({Value(2.5), TX(4408), Value((-8.0)), Value(0.5)})}), Value(function(w20620, "live", 3, {}, 2)), Value(function(w20621, "over", 1, {}, 2))})}; call(G.FLAT2_5506, undefined, t270091, uint32_t(4)); });
}
// close 171560
Value w20689(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(101), SITE(178563)))) {
return undefined;
}
(void)({ const bool t270750 = false; set(self, NM(101), Value(t270750), SITE(178564)); t270750; });
(void)({ Value t270752; t270752 = ({ const Value t270753 = get(get(self, NM(3524), SITE(178565)), NM(902), SITE(178566)); if (t270753.none()) goto L270751; invoke(t270753, NM(3964), SITE(178567), nullptr, uint32_t(0)); }); L270751: t270752; });
(void)({ Value t270755; t270755 = ({ const Value t270756 = get(get(self, NM(3524), SITE(178568)), NM(2157), SITE(178569)); if (t270756.none()) goto L270754; invoke(t270756, NM(944), SITE(178570), nullptr, uint32_t(0)); }); L270754: t270755; });
(void)({ const Value t270757 = get(get(self, NM(324), SITE(178571)), NM(18), SITE(178572)); ({ const Value t270758[] = {TX(18077)}; invoke(t270757, NM(2376), SITE(178573), t270758, uint32_t(1)); }); });
(void)({ const Value t270759 = get(self, NM(82), SITE(178574)); invoke(t270759, NM(2376), SITE(178575), nullptr, uint32_t(0)); });
(void)({ Value t270761; t270761 = ({ const Value t270762 = get(self, NM(3524), SITE(178576)); const Value t270763 = get(t270762, NM(2273), SITE(178577)); if (t270763.none()) goto L270760; ({ const Value t270764[] = {get(self, NM(2341), SITE(178578))}; call(t270763, t270762, t270764, uint32_t(1)); }); }); L270760: t270761; });
return undefined;
}
// function 171687
Value w20720(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value el2_107069 = c.fn->held_()[0];   
return ({ const bool t270900 = !truthy(get(el2_107069, NM(952), SITE(178696))); !t270900 ? Value(t270900) : ({ const Value t270899 = self; invoke(t270899, NM(3970), SITE(178697), nullptr, uint32_t(0)); }); });
}
// slip 172234
Value w20854(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107381 = c[0]; 
if (truthy(get(get(get(self, NM(77), SITE(179968)), NM(1993), SITE(179969)), NM(412), SITE(179970)))) {
return ({ const Value t272077 = self; ({ const Value t272078[] = {v_107381}; invoke(t272077, NM(4042), SITE(179971), t272078, uint32_t(1)); }); });
}
Value p_107382 = get(get(self, NM(77), SITE(179972)), NM(1993), SITE(179973)); Value sum5_107383 = element(get(v_107381, NM(1955), SITE(179974)), 0.0); const Value t272081 = listOf(({ const Value t272079 = self; ({ const Value t272080[] = {v_107381}; invoke(t272079, NM(4041), SITE(179975), t272080, uint32_t(1)); }); })); Value tin_107384 = element(t272081, 0.0); Value facts_107385 = element(t272081, 1.0);
return made(SHAPE(2881), {get(p_107382, NM(64), SITE(179976)), (truthy(get(p_107382, NM(2122), SITE(179977))) ? TX(15924) : TX(2)), glue({TX(18322), (truthy(get(p_107382, NM(2122), SITE(179978))) ? TX(2786) : TX(2)), TX(4798), (truthy(get(p_107382, NM(541), SITE(179986))) ? get(p_107382, NM(541), SITE(179979)) : (truthy(get(p_107382, NM(2122), SITE(179985))) ? TX(18323) : (truthy(get(p_107382, NM(2007), SITE(179984))) ? glue({get(p_107382, NM(2007), SITE(179980)), TX(18324), (less(get(p_107382, NM(2007), SITE(179981)), Value(1.0), 1) ? TX(494) : TX(2)), TX(16179)}) : (truthy(({ const Value t272082 = get(p_107382, NM(1912), SITE(179982)); ({ const Value t272083[] = {Value(function(w20855, "", 1, {}, 2))}; invoke(t272082, NM(55), SITE(179983), t272083, uint32_t(1)); }); })) ? TX(18325) : TX(2874))))), TX(2694), tin_107384, (truthy(lengthOf(facts_107385, SITE(179988))) ? ({ const Value t272084 = self; ({ const Value t272085[] = {facts_107385}; invoke(t272084, NM(1835), SITE(179987), t272085, uint32_t(1)); }); }) : TX(2)), TX(18211), ({ const Value t272086[] = {get(v_107381, NM(37), SITE(179989))}; call(G.h3_5539, undefined, t272086, uint32_t(1)); }), TX(2649), (truthy(lengthOf(get(p_107382, NM(1912), SITE(179993)), SITE(179994))) ? glue({TX(18326), ({ const Value t272089 = ({ const Value t272087 = get(p_107382, NM(1912), SITE(179990)); ({ const Value t272088[] = {Value(function(w20856, "", 2, {}, 2))}; invoke(t272087, NM(16), SITE(179991), t272088, uint32_t(1)); }); }); ({ const Value t272090[] = {TX(2)}; invoke(t272089, NM(17), SITE(179992), t272090, uint32_t(1)); }); }), TX(2705)}) : TX(2)), TX(18327), ({ const Value t272091[] = {get(sum5_107383, NM(37), SITE(179995))}; call(G.h3_5539, undefined, t272091, uint32_t(1)); }), TX(2649)}), ({ const Value t272092 = self; ({ const Value t272093[] = {element(get(sum5_107383, NM(1952), SITE(179996)), 0.0)}; invoke(t272092, NM(1961), SITE(179997), t272093, uint32_t(1)); }); })});
}
// function 172363
Value w20908(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value q2_107477 = c.fn->held_()[0];  const Value t272462 = listOf(c[0]); Value w_107487 = element(t272462, 0.0); Value t_107488 = element(t272462, 1.0); 
return ({ const Value t272463 = get(self, NM(167), SITE(180343)); ({ const Value t272464[] = {({ const Value t272465[] = {get(q2_107477, NM(49), SITE(180344)), w_107487, t_107488}; call(G.lineId_4591, undefined, t272465, uint32_t(3)); })}; invoke(t272463, NM(57), SITE(180345), t272464, uint32_t(1)); }); });
}
// function 172396
Value w20918(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107496 = c[0]; 
return ({ Value t272505 = G.cars5_5557; element(t272505, get(c2_107496, NM(110), SITE(180375))); });
}
// function 172747
Value w20954(const Call& c) { Globals& G = *now_; (void)c;   const Value g_107540 = c.fn->held_()[0]; const Value k_107541 = c.fn->held_()[1];  Value __107542 = c[0]; Value n3_107543 = c[1]; 
return ({ const Value t272657[] = {g_107540, Value((num(n3_107543) * num(k_107541)))}; call(G.along2_4361, undefined, t272657, uint32_t(2)); });
}
// walk4 173704
Value w21049(const Call& c) { Globals& G = *now_; (void)c;     Value v_107661 = c[0]; 
(void)({ const Value t273397[] = {G.backT_5724}; call(global(NM(1214), SITE(181242)), undefined, t273397, uint32_t(1)); });
if (truthy(v_107661)) {
{
(void)(G.backAt_5723 = ({ const Value t273398 = global(NM(1028), SITE(181243)); invoke(t273398, NM(939), SITE(181244), nullptr, uint32_t(0)); }));
(void)({ const Value t273399[] = {Value(true)}; call(G.walks_5726, undefined, t273399, uint32_t(1)); });
}
} else {
if (truthy(G.back4_5722)) {
(void)(G.backT_5724 = ({ const Value t273400[] = {Value(function(w21050, "", 0, {}, 2)), Value(Jmax(0.0, num(({ double t273403 = ({ double t273402 = G.STEP13_5725; (t273402 - num(({ const Value t273401 = global(NM(1028), SITE(181246)); invoke(t273401, NM(939), SITE(181247), nullptr, uint32_t(0)); }))); }); add(Value(t273403), G.backAt_5723); }))))}; call(global(NM(1030), SITE(181245)), undefined, t273400, uint32_t(2)); }));
}
}
return undefined;
}
// bUp 173748
Value w21060(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.downUp_5734, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t273439 = G.cranking_5720; !truthy(t273439) ? t273439 : Value(!truthy(call(G.easy_5731, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t273440[] = {Value(false)}; call(G.crank6_5721, undefined, t273440, uint32_t(1)); });
}
if (truthy(G.spraying_5635)) {
(void)f6050(Value(false));
}
return undefined;
}
// function 173805
Value w21078(const Call& c) { Globals& G = *now_; (void)c;   Box* t0_107677 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_107675 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y02_107676 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_107679 = c[0]; 
if (((({ Value t273487 = ({ const Value t273486[] = {e_107679}; call(G.fingerTime_46, undefined, t273486, uint32_t(1)); }); (num(t273487) - num(t0_107677->v)); }) < 300.0) && (({ double t273490 = ({ Value t273488 = get(e_107679, NM(2353), SITE(181331)); (num(t273488) - num(x02_107675->v)); }); Jhypot(t273490, ({ Value t273489 = get(e_107679, NM(2354), SITE(181332)); (num(t273489) - num(y02_107676->v)); })); }) < 8.0))) {
(void)call(G.peek_5744, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// togThree 173928
Value w21094(const Call& c) { Globals& G = *now_; (void)c;      
if ((!equal(get(G.S36_5579, NM(322), SITE(181431)), TX(2787)) && !equal(get(G.S36_5579, NM(322), SITE(181432)), TX(38)))) {
return undefined;
}
if (truthy(({ const bool t273578 = equal(get(G.S36_5579, NM(322), SITE(181433)), TX(2787)); !t273578 ? Value(t273578) : call(G.stands4_5679, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.parkIt_5686, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t273579 = G.tour_5823; ({ const Value t273580[] = {Value(!truthy(get(get(G.tour_5823, NM(179), SITE(181434)), NM(1700), SITE(181435))))}; invoke(t273579, NM(876), SITE(181436), t273580, uint32_t(1)); }); });
(void)f6062();
return undefined;
}
// fixed2 174090
Value w21113(const Call& c) { Globals& G = *now_; (void)c;     Value k_107709 = c[0]; 
return ({ const bool t273648 = !!truthy(get(G.S36_5579, NM(1783), SITE(181502))); !t273648 ? Value(t273648) : ({ const Value t273647 = ({ const Value t273638 = listed({TX(2974), TX(2440), TX(2802), TX(18507), TX(3336)}); ({ const Value t273639[] = {k_107709}; invoke(t273638, NM(277), SITE(181503), t273639, uint32_t(1)); }); }); truthy(t273647) ? t273647 : ({ const Value t273646 = ({ const Value t273640 = k_107709; ({ const Value t273641[] = {TX(18508)}; invoke(t273640, NM(354), SITE(181504), t273641, uint32_t(1)); }); }); !truthy(t273646) ? t273646 : Value(!truthy(({ const Value t273642 = G.OURS3_5765; ({ const Value t273643[] = {({ const Value t273644 = k_107709; ({ const Value t273645[] = {Value(5.0)}; invoke(t273644, NM(211), SITE(181505), t273645, uint32_t(1)); }); })}; invoke(t273642, NM(277), SITE(181506), t273643, uint32_t(1)); }); }))); }); }); });
}
// function 174507
Value w21229(const Call& c) { (void)c;      
return f6059(TX(2974), undefined);
}
// level 174713
Value w21261(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_5579, NM(422), SITE(182270));
}
// function 175706
Value w21371(const Call& c) { (void)c;     Value e_107985 = c[0]; 
return ({ const Value t274881 = e_107985; invoke(t274881, NM(2358), SITE(182670), nullptr, uint32_t(0)); });
}
void endOf11() {}
extern const Place PLACES11[] = {{(const void*)w10, "roadshape.js:51 function"},
{(const void*)f29, "built.js:16 edges"},
{(const void*)f58, "flow.js:8 stream"},
{(const void*)f63, "trains.js:10 trainAt"},
{(const void*)w98, "leafwork.js:35 function"},
{(const void*)f172, "waterface.js:8 lane"},
{(const void*)f318, "road.js:89 high4"}, {(const void*)w318, "road.js:89 high4"},
{(const void*)w329, "road.js:129 function"},
{(const void*)f404, "road.js:162 chapter2"},
{(const void*)w444, "road.js:211 wires"},
{(const void*)w565, "figure.js:206 can"},
{(const void*)w581, "figure.js:208 gascan"},
{(const void*)w590, "figure.js:211 nozzle"},
{(const void*)w640, "figure.js:215 drum"},
{(const void*)w711, "wildkin.js:20 veil"},
{(const void*)w748, "nature.js:22 function"},
{(const void*)w768, "stationroom.js:70 drawRoom"},
{(const void*)w783, "stationroom.js:83 function"},
{(const void*)f823, "roadstop.js:49 shopFront"},
{(const void*)f835, "roadstop.js:191 filler"},
{(const void*)w846, "restplace.js:22 function"},
{(const void*)w854, "restplace.js:38 function"},
{(const void*)w973, "stationlocal.js:94 function"},
{(const void*)g1035, "stationlocal.js:131 function"}, {(const void*)w1035, "stationlocal.js:131 function"},
{(const void*)g1073, "stationlocal.js:158 function"}, {(const void*)w1073, "stationlocal.js:158 function"},
{(const void*)g1198, "stationwild.js:56 function"}, {(const void*)w1198, "stationwild.js:56 function"},
{(const void*)g1252, "stationrest.js:45 function"}, {(const void*)w1252, "stationrest.js:45 function"},
{(const void*)g1425, "stationmoon.js:25 function"}, {(const void*)w1425, "stationmoon.js:25 function"},
{(const void*)w1602, "carart.js:1237 function"},
{(const void*)w1618, "carart.js:1297 function"},
{(const void*)f1706, "cloudpaint.js:79 range"},
{(const void*)w1765, "weatherview.js:22 function"},
{(const void*)f1929, "roadpaint.js:106 pole2"},
{(const void*)f1935, "light.js:60 die2"},
{(const void*)f1978, "roadview.js:219 R3"},
{(const void*)f2059, "roadview.js:432 wires"},
{(const void*)f2111, "roadview.js:527 top2"}, {(const void*)w2111, "roadview.js:527 top2"},
{(const void*)f2207, "roadview.js:739 H6"},
{(const void*)f2339, "roadview.js:786 line8"},
{(const void*)f2419, "nevadaview.js:115 path4"},
{(const void*)f2471, "nevadaland.js:59 r"},
{(const void*)f2486, "nevadaland.js:90 dim12"},
{(const void*)f2503, "nevadaland.js:129 free4"},
{(const void*)w2522, "nevadaland.js:162 function"},
{(const void*)w2584, "nevadacity.js:160 function"},
{(const void*)f2587, "nevadacity.js:160 g"},
{(const void*)f2650, "africaview.js:126 at14"},
{(const void*)f2672, "stalls.js:40 heap3"},
{(const void*)f2745, "asiaview.js:145 mist2"},
{(const void*)f2779, "asiaview.js:412 ok2"},
{(const void*)f2805, "asiaplaces.js:86 tiled"},
{(const void*)f2813, "asiaplaces.js:104 r"}, {(const void*)w2813, "asiaplaces.js:104 r"},
{(const void*)f2900, "floridaview.js:92 done2"},
{(const void*)f2908, "floridaview.js:117 at14"},
{(const void*)f2923, "floridaview.js:316 deco"},
{(const void*)f2986, "floridacity.js:12 tower4"},
{(const void*)f2988, "floridacity.js:27 park2"},
{(const void*)w3030, "moontown.js:141 fig"},
{(const void*)f3241, "moonsky.js:24 due"},
{(const void*)f3254, "moonsky.js:64 squeeze2"},
{(const void*)f3274, "moonlockview.js:75 frame2"},
{(const void*)f3345, "dreamview.js:76 dress4"}, {(const void*)w3345, "dreamview.js:76 dress4"},
{(const void*)f3363, "dreamview.js:171 r"}, {(const void*)w3363, "dreamview.js:171 r"},
{(const void*)f3414, "japantokyo.js:12 street5"},
{(const void*)w3431, "japantokyo.js:58 function"},
{(const void*)f3516, "japantokyo.js:206 poles"},
{(const void*)f3682, "coarse.js:75 sh3"},
{(const void*)f3735, "borewall.js:8 pool4"},
{(const void*)w3739, "borewall.js:9 function"},
{(const void*)w3930, "form3.js:39 function"},
{(const void*)f3984, "form3.js:151 at_"},
{(const void*)w4009, "form3.js:122 function"},
{(const void*)w4017, "form3.js:127 function"},
{(const void*)f4145, "storypeople.js:36 P14"},
{(const void*)w4314, "skin.js:11 function"},
{(const void*)w4324, "skin.js:15 function"},
{(const void*)w4399, "solid.js:37 function"},
{(const void*)f4430, "solid.js:64 prof"},
{(const void*)f4436, "solid.js:66 pipe6"},
{(const void*)w4458, "solid.js:75 function"},
{(const void*)f4575, "traffic.js:109 rlf"},
{(const void*)w4578, "traffic.js:151 function"},
{(const void*)w4627, "out.js:79 at14"},
{(const void*)w4744, "order.js:10 function"},
{(const void*)w4795, "stage.js:15 function"},
{(const void*)f4825, "builder.js:82 luck"},
{(const void*)w4833, "builder.js:104 function"},
{(const void*)w4839, "builder.js:113 function"},
{(const void*)w4841, "builder.js:117 function"},
{(const void*)f4930, "story.js:541 joining"},
{(const void*)w5012, "career.js:360 function"},
{(const void*)w5051, "career.js:439 function"},
{(const void*)f5127, "career.js:795 crash"},
{(const void*)w5163, "career.js:886 south"},
{(const void*)f5224, "shopcal.js:10 under12"},
{(const void*)w5257, "shoprudy.js:33 function"},
{(const void*)w5278, "shoprudy.js:40 function"},
{(const void*)w5333, "shopunder.js:28 function"},
{(const void*)w5370, "shopollie.js:62 function"},
{(const void*)w5388, "shopollie.js:72 function"},
{(const void*)w5512, "shophome.js:63 function"},
{(const void*)w5525, "shophome.js:66 function"},
{(const void*)f5636, "shopshed.js:215 hot3"},
{(const void*)w5672, "shopshed.js:254 function"},
{(const void*)f5679, "shopshed.js:258 x"},
{(const void*)f5730, "shopshed.js:300 filmOf"},
{(const void*)w5757, "shoppaint.js:67 function"},
{(const void*)w5790, "shopacts.js:56 function"},
{(const void*)w5904, "shopdeal.js:91 function"},
{(const void*)w5950, "shopbig.js:41 at"},
{(const void*)w5995, "storynear.js:90 function"},
{(const void*)w6199, "draw.js:184 function"},
{(const void*)w6260, "dials2.js:14 figured"},
{(const void*)w6329, "dials2.js:193 live"},
{(const void*)w6451, "dials.js:29 oilt"},
{(const void*)w6517, "dials.js:139 line"},
{(const void*)w6530, "dials.js:148 weave"},
{(const void*)w6560, "dials.js:211 pos"},
{(const void*)f6699, "dials.js:453 col"},
{(const void*)w6755, "clocks.js:7 css"},
{(const void*)w6786, "clocks.js:70 on"},
{(const void*)f6817, "clocks.js:208 of3"},
{(const void*)w6837, "clocks.js:231 units"},
{(const void*)w6850, "clocks.js:260 shine"},
{(const void*)w6874, "clocks.js:303 function"},
{(const void*)w6956, "noise.js:3 hash"},
{(const void*)w6989, "motion.js:72 both"},
{(const void*)w7042, "trains.js:8 n"},
{(const void*)w7053, "sightnames.js:48 function"},
{(const void*)w7087, "form.js:22 row"},
{(const void*)f7521, "germanyland.js:57 mat5"}, {(const void*)w7521, "germanyland.js:57 mat5"},
{(const void*)w7674, "europe.js:44 species"},
{(const void*)w7709, "roadcars.js:15 function"},
{(const void*)w7734, "roadhorn.js:7 useHorns"},
{(const void*)w7769, "roadfast.js:9 function"},
{(const void*)w7805, "roadfast.js:77 function"},
{(const void*)w7922, "roadhand.js:23 ask"},
{(const void*)w7925, "roadhand.js:37 plan"},
{(const void*)w7993, "traffic.js:47 look"},
{(const void*)w7998, "traffic.js:63 touch"},
{(const void*)w8028, "massif.js:10 peak"},
{(const void*)w8112, "figure.js:88 spray"},
{(const void*)f8170, "fauna.js:13 f3"},
{(const void*)w8193, "wildkin.js:11 furry"},
{(const void*)w8208, "wildkin.js:139 iguana"},
{(const void*)w8218, "roadbeasts.js:40 veil"},
{(const void*)w8270, "roadside.js:97 swing"},
{(const void*)w8378, "roadstop.js:129 function"},
{(const void*)f8524, "stationplays.js:99 heard"},
{(const void*)g8620, "stationlife.js:98 slide"}, {(const void*)w8620, "stationlife.js:98 slide"},
{(const void*)w8633, "stationlife.js:105 back"},
{(const void*)w8642, "stationlife.js:109 function"},
{(const void*)w8658, "stationlife.js:139 run"},
{(const void*)w8669, "stationlife.js:150 function"},
{(const void*)w9078, "shopthings.js:1 stand"},
{(const void*)w9094, "roadage.js:49 constructor"},
{(const void*)w9214, "cloudpaint.js:119 arc"},
{(const void*)w9250, "cloudpaint.js:182 function"},
{(const void*)w9254, "skylight.js:6 openOf"},
{(const void*)w9352, "wild.js:56 chair"},
{(const void*)w9435, "weatherview.js:63 function"},
{(const void*)w9493, "shopthings.js:27 tube"},
{(const void*)w9522, "shopthings.js:81 gearbox"},
{(const void*)w9571, "shopthings.js:131 mouse"},
{(const void*)w9610, "shopwrecks.js:77 function"},
{(const void*)w9730, "stills.js:24 draw"},
{(const void*)w9731, "stills.js:32 fill"},
{(const void*)w10331, "nevadaregions.js:17 species"},
{(const void*)w10389, "nevadasights.js:22 function"},
{(const void*)w10466, "nevadasights.js:112 function"},
{(const void*)w10481, "nevadasights.js:130 function"},
{(const void*)w10548, "nevadalittles.js:38 milepin"},
{(const void*)w10573, "nevadalittles.js:77 crowd"},
{(const void*)w10671, "nevadacity.js:6 atRoad"},
{(const void*)w10698, "nevadacity.js:56 canalpalace"},
{(const void*)f10718, "nevadacity.js:101 wing3"},
{(const void*)w10849, "africalittles.js:34 each"},
{(const void*)w10870, "africalittles.js:46 function"},
{(const void*)w10942, "africaview.js:12 flatWater"},
{(const void*)w10983, "africaview.js:51 mokoro"},
{(const void*)w11012, "africaview.js:74 airstrip"},
{(const void*)w11052, "stalls.js:22 function"},
{(const void*)w11075, "africamarket.js:15 grain"},
{(const void*)w11105, "africamarket.js:37 function"},
{(const void*)w11206, "asiaview.js:230 longhouses"},
{(const void*)w11267, "asiaview.js:338 ricedry"},
{(const void*)w11281, "asiaview.js:362 fishdry"},
{(const void*)w11285, "asiaview.js:367 barber"},
{(const void*)w11586, "africa.js:107 species"},
{(const void*)w11648, "asiabazaar.js:40 room3"},
{(const void*)w11797, "floridaview.js:171 marina"},
{(const void*)w11868, "floridaview.js:253 keydeer"},
{(const void*)w12012, "floridaplaces.js:206 function"},
{(const void*)w12099, "floridaplaces.js:292 function"},
{(const void*)w12147, "florida.js:21 function"},
{(const void*)w12191, "florida.js:103 species"},
{(const void*)w12201, "grains.js:4 fresh"},
{(const void*)w12359, "moontown.js:85 slide"},
{(const void*)w12371, "moontown.js:100 crates"},
{(const void*)w12374, "moontown.js:104 basket"},
{(const void*)f12455, "mooncity.js:240 s2"}, {(const void*)w12455, "mooncity.js:240 s2"},
{(const void*)w12548, "moonsights.js:56 picnic"},
{(const void*)w12739, "japankit.js:98 ajisai"},
{(const void*)w12756, "japankit.js:119 high2"},
{(const void*)w12828, "japantowns.js:43 storehouse"},
{(const void*)w12965, "japanlittles.js:55 keitruckpark"},
{(const void*)f13234, "rails.js:30 W8"},
{(const void*)w13276, "bridges.js:8 function"},
{(const void*)w13288, "sites.js:22 at"},
{(const void*)w13290, "sites.js:24 wall"},
{(const void*)w13339, "sites.js:92 tank"},
{(const void*)w13351, "sites.js:111 perch"},
{(const void*)w13433, "sites.js:232 function"},
{(const void*)w13530, "moon.js:34 rise"},
{(const void*)w13546, "moon.js:51 function"},
{(const void*)w13560, "moon.js:68 bore"},
{(const void*)w13662, "moon.js:152 tube"},
{(const void*)w13710, "moon.js:161 function"},
{(const void*)w13719, "moon.js:165 lake"},
{(const void*)w13722, "moon.js:167 bridge"},
{(const void*)w13729, "moon.js:167 function"},
{(const void*)w13758, "moon.js:214 function"},
{(const void*)w13925, "skyline.js:10 function"},
{(const void*)w13971, "scene.js:82 colours"},
{(const void*)w13989, "scene.js:100 function"},
{(const void*)w14173, "scene.js:267 ashore"},
{(const void*)w14464, "traffic.js:295 function"},
{(const void*)w14491, "traffic.js:360 back"},
{(const void*)w14543, "traffic.js:465 face"},
{(const void*)w14554, "traffic.js:470 function"},
{(const void*)w14687, "traffic.js:673 nose"},
{(const void*)w14708, "eight.js:20 band3"},
{(const void*)w14892, "street.js:11 band4"},
{(const void*)w14957, "icons.js:4 function"},
{(const void*)w15055, "cars3.js:97 draw"},
{(const void*)w15066, "cars3.js:199 bonnet"},
{(const void*)w15073, "cars3.js:261 dash"},
{(const void*)w15129, "cars2.js:327 draw"},
{(const void*)w15132, "cars2.js:373 bonnet"},
{(const void*)w15258, "out.js:10 constructor"},
{(const void*)w15339, "mirror.js:7 warm12"},
{(const void*)w15351, "mirror.js:21 function"},
{(const void*)w15415, "moonview.js:47 function"},
{(const void*)w15468, "gl.js:53 FS"},
{(const void*)w15515, "fall.js:10 draw"},
{(const void*)w15536, "rear.js:35 sides"},
{(const void*)w15607, "view.js:76 function"},
{(const void*)w15674, "room.js:41 roll"},
{(const void*)w15787, "cab.js:7 function"},
{(const void*)w15906, "scene.js:141 sip"},
{(const void*)w15990, "scene.js:425 stuck"},
{(const void*)w16068, "crash.js:15 on"},
{(const void*)w16101, "crash.js:122 rider"},
{(const void*)w16235, "names.js:5 own6"},
{(const void*)w16293, "ground.js:24 stretch2"},
{(const void*)w16300, "rival.js:18 add"},
{(const void*)w16302, "crowd.js:24 lim2"},
{(const void*)w16394, "crowd.js:278 function"},
{(const void*)w16480, "surroundlife.js:78 function"},
{(const void*)w16505, "surroundlife.js:104 function"},
{(const void*)w16599, "surroundlife.js:200 function"},
{(const void*)w16614, "surroundlife.js:208 function"},
{(const void*)w16750, "surround.js:152 function"},
{(const void*)w16768, "surround.js:164 function"},
{(const void*)w16805, "surround.js:216 far7"},
{(const void*)w16826, "surround.js:241 old3"},
{(const void*)w16851, "surround.js:286 function"},
{(const void*)w16878, "station.js:47 function"},
{(const void*)w16903, "station.js:125 pick"},
{(const void*)w17016, "announcer.js:39 function"},
{(const void*)w17230, "venue.js:89 function"},
{(const void*)f17293, "venue.js:164 ink"}, {(const void*)w17293, "venue.js:164 ink"},
{(const void*)w17297, "venue.js:166 function"},
{(const void*)w17499, "pad.js:41 function"},
{(const void*)w17505, "pad.js:45 function"},
{(const void*)w17542, "story.js:24 moved"},
{(const void*)w17575, "story.js:93 then"},
{(const void*)w17635, "story.js:209 then"},
{(const void*)w17636, "story.js:210 act"},
{(const void*)w17661, "story.js:252 only"},
{(const void*)w17744, "story.js:383 ask"},
{(const void*)w17869, "career.js:170 cap3"},
{(const void*)w17924, "career.js:274 person5"},
{(const void*)w17934, "career.js:298 function"},
{(const void*)w18014, "career.js:487 text"},
{(const void*)w18028, "career.js:491 title"},
{(const void*)w18041, "career.js:495 title"},
{(const void*)w18210, "career.js:671 riskOf"},
{(const void*)w18223, "career.js:735 gain"},
{(const void*)w18366, "career.js:1033 engine"},
{(const void*)w18482, "shoprudy.js:1 plan"},
{(const void*)w18656, "shopollie.js:5 on4"},
{(const void*)w18743, "shopollie.js:137 mine4"},
{(const void*)w18808, "shopollie.js:192 function"},
{(const void*)w18841, "shopdrive.js:1 extras"},
{(const void*)w18885, "shopdrive.js:68 function"},
{(const void*)w19103, "shopshed.js:101 function"},
{(const void*)w19127, "shopshed.js:116 amends"},
{(const void*)w19160, "shoppaint.js:8 rgb9"},
{(const void*)w19254, "shoplife.js:34 function"},
{(const void*)w19272, "shoplife.js:38 function"},
{(const void*)w19428, "shop.js:47 function"},
{(const void*)w19457, "shop.js:69 X"},
{(const void*)f19467, "shop.js:84 floor9"}, {(const void*)w19467, "shop.js:84 floor9"},
{(const void*)w19548, "shopview.js:45 function"},
{(const void*)w19651, "shopfilm.js:37 sound"},
{(const void*)w19687, "firstplaces.js:18 arm3"},
{(const void*)w19775, "firstevening.js:28 function"},
{(const void*)w19807, "firstevening.js:77 function"},
{(const void*)w19856, "firstevening.js:173 note"},
{(const void*)w19917, "tin.js:60 reach"},
{(const void*)w20001, "weekcard.js:27 mid4"},
{(const void*)w20163, "weekcard.js:170 live"},
{(const void*)w20290, "storyart.js:69 live"},
{(const void*)w20298, "storyart.js:78 back"},
{(const void*)w20312, "storyart.js:90 function"},
{(const void*)w20341, "storyart.js:100 fence"},
{(const void*)w20366, "storyart.js:115 function"},
{(const void*)w20390, "storyart.js:124 railbroke"},
{(const void*)w20497, "storyart.js:183 live"},
{(const void*)w20618, "storyart.js:227 towerclock"},
{(const void*)w20689, "storyview.js:67 close"},
{(const void*)w20720, "careerview.js:71 function"},
{(const void*)w20854, "careerview.js:242 slip"},
{(const void*)w20908, "storyvoice.js:25 function"},
{(const void*)w20918, "main.js:21 function"},
{(const void*)w20954, "main.js:110 function"},
{(const void*)w21049, "main.js:287 walk4"},
{(const void*)w21060, "main.js:295 bUp"},
{(const void*)w21078, "main.js:299 function"},
{(const void*)w21094, "main.js:321 togThree"},
{(const void*)w21113, "main.js:349 fixed2"},
{(const void*)w21229, "main.js:445 function"},
{(const void*)w21261, "main.js:478 level"},
{(const void*)w21371, "main.js:660 function"},
{(const void*)endOf11, nullptr}};
extern const size_t PLACED11 = sizeof PLACES11 / sizeof(Place);
