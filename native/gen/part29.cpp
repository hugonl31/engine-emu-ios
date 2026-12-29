#include "game.hpp"
// free4 522
bool f3(Value a2_6227, Value b_6228, bool all6_6229, Value items_6219) { 
return !truthy(({ const Value t35 = items_6219; ({ const Value t36[] = {Value(function(w4, "", 1, {Value(all6_6229), b_6228, a2_6227}, 2))}; invoke(t35, NM(8), SITE(13), t36, uint32_t(1)); }); }));
}
// trainAt 7570
Value f50(Value i_6540, Value time_6541) { Globals& G = *now_; 
Value k_6542 = ({ Value t425 = G.KINDS2_223; element(t425, get(i_6540, NM(140), SITE(340))); });
if (!truthy(k_6542)) {
return null;
}
Value r_6543 = Value(function(w51, "r", 1, {i_6540}, 2)); double v_6544 = ({ Value t428 = ({ Value t427 = element(get(k_6542, NM(141), SITE(341)), 0.0); add(t427, Value(({ Value t426 = element(get(k_6542, NM(141), SITE(342)), 1.0); (num(t426) * num(f51(Value(1.0), i_6540))); }))); }); (num(t428) * (less(f51(Value(2.0), i_6540), Value(0.5), 0) ? 1.0 : (-1.0))); }); Value n3_6545 = ({ const Value t429 = k_6542; ({ const Value t430[] = {r_6543}; invoke(t429, NM(86), SITE(343), t430, uint32_t(1)); }); }); double dir_6546 = Jsign(v_6544); Value S37_6547 = ({ Value t433 = ({ Value t431 = get(k_6542, NM(142), SITE(344)); add(t431, Value((num(n3_6545) * num(get(k_6542, NM(143), SITE(345)))))); }); add(t433, Value((num(({ const Value t432 = get(k_6542, NM(144), SITE(346)); truthy(t432) ? t432 : Value(0.0); })) * std::fabs(v_6544)))); });
return made(SHAPE(10), {get(i_6540, NM(140), SITE(347)), ({ Value t436 = get(i_6540, NM(81), SITE(348)); add(t436, Value((dir_6546 * ({ double t435 = Jmod(num(add(Value(Jmod(({ double t434 = ((dir_6546 * num(time_6541)) * v_6544); (t434 + (num(f51(Value(3.0), i_6540)) * num(S37_6547))); }), num(S37_6547))), S37_6547)), num(S37_6547)); (t435 - (num(get(k_6542, NM(142), SITE(349))) / 2.0)); })))); }), Value(v_6544), Value(dir_6546), n3_6545, get(k_6542, NM(143), SITE(350)), Value((num(n3_6545) * num(get(k_6542, NM(143), SITE(351))))), get(k_6542, NM(142), SITE(352)), get(i_6540, NM(74), SITE(353))});
}
// lies 7827
Value f64(Value D9_6645, Value S37_6646, Value o_6647, Value ground4_6648, Value z_6649, Value T4_6650, double m3_6651, Value prof_6652, double near11_6653, double reach5_6654, double k_6655) { Globals& G = *now_; 
Value q2_6656 = ({ const Value t563 = o_6647; Value t562 = get(t563, NM(170), SITE(446)); if (!truthy(t562)) { t562 = Value(object()); set(t563, NM(170), t562, SITE(447)); } t562; }); double high4_6657 = (num(T4_6650) / m3_6651); double ray_6658 = Jhypot(1.0, num(get(D9_6645, NM(156), SITE(448)))); Value es_6659 = ({ const Value t564[] = {Value((num(({ Value t565 = get(S37_6646, NM(161), SITE(449)); add(t565, Value(((num(get(S37_6646, NM(160), SITE(450))) * high4_6657) * ray_6658))); })) * m3_6651))}; call(G.rings_239, undefined, t564, uint32_t(1)); });
if (truthy(({ const Value t579 = ({ const Value t571 = ({ const Value t570 = ({ const Value t569 = ({ const Value t568 = ({ const Value t567 = ({ const Value t566 = get(q2_6656, NM(65), SITE(451)); !truthy(t566) ? t566 : get(G.KEPT_242, NM(171), SITE(452)); }); !truthy(t567) ? t567 : Value(equal(get(q2_6656, NM(172), SITE(453)), es_6659)); }); !truthy(t568) ? t568 : Value(equal(get(q2_6656, NM(164), SITE(454)), prof_6652)); }); !truthy(t569) ? t569 : Value(equal(get(q2_6656, NM(173), SITE(455)), Value(near11_6653))); }); !truthy(t570) ? t570 : Value(equal(get(q2_6656, NM(174), SITE(456)), Value(reach5_6654))); }); !truthy(t571) ? t571 : Value(equal(get(q2_6656, NM(107), SITE(457)), Value(k_6655))); }); !truthy(t579) ? t579 : Value((({ double t578 = (({ double t576 = ({ double t574 = std::fabs(({ Value t572 = get(q2_6656, NM(0), SITE(458)); (num(t572) - num(get(D9_6645, NM(0), SITE(459)))); })); (t574 + std::fabs(({ Value t573 = get(q2_6656, NM(74), SITE(460)); (num(t573) - num(get(D9_6645, NM(74), SITE(461)))); }))); }); (t576 + (std::fabs(({ Value t575 = get(q2_6656, NM(160), SITE(462)); (num(t575) - num(get(S37_6646, NM(160), SITE(463)))); })) * ray_6658)); }) * num(T4_6650)); (t578 + (std::fabs(({ Value t577 = get(q2_6656, NM(161), SITE(464)); (num(t577) - num(get(S37_6646, NM(161), SITE(465)))); })) * m3_6651)); }) < 0.06)); }))) {
return get(q2_6656, NM(65), SITE(466));
}
Value R3_6660 = ({ const Value t580 = es_6659; ({ const Value t581[] = {Value(function(w65, "", 1, {D9_6645, ground4_6648, o_6647, z_6649, Value(high4_6657), prof_6652, Value(near11_6653), Value(reach5_6654), q2_6656, Value(k_6655), S37_6646}, 2))}; invoke(t580, NM(41), SITE(467), t581, uint32_t(1)); }); });
double end_6661 = 1000000000.0;
for (Walk t582(R3_6660); t582.next();) { Value l_6663 = t582.now();
(void)(end_6661 = ({ double t583 = end_6661; Jmin(t583, num(get(l_6663, NM(82), SITE(468)))); }));
}
(void)({ const Value t584 = es_6659; set(q2_6656, NM(172), t584, SITE(469)); t584; });
(void)({ const Value t585 = prof_6652; set(q2_6656, NM(164), t585, SITE(470)); t585; });
(void)({ const double t586 = near11_6653; set(q2_6656, NM(173), Value(t586), SITE(471)); t586; });
(void)({ const double t587 = reach5_6654; set(q2_6656, NM(174), Value(t587), SITE(472)); t587; });
(void)({ const double t588 = k_6655; set(q2_6656, NM(107), Value(t588), SITE(473)); t588; });
(void)({ const Value t589 = get(D9_6645, NM(0), SITE(474)); set(q2_6656, NM(0), t589, SITE(475)); t589; });
(void)({ const Value t590 = get(D9_6645, NM(74), SITE(476)); set(q2_6656, NM(74), t590, SITE(477)); t590; });
(void)({ const Value t591 = get(S37_6646, NM(160), SITE(478)); set(q2_6656, NM(160), t591, SITE(479)); t591; });
(void)({ const Value t592 = get(S37_6646, NM(161), SITE(480)); set(q2_6656, NM(161), t592, SITE(481)); t592; });
return ({ const Value t593 = made(SHAPE(13), {R3_6660, Value(end_6661)}); set(q2_6656, NM(65), t593, SITE(482)); t593; });
}
// beam 8198
Value w98(const Call& c) { (void)c;   Box* P14_6907 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_6894 = num(c.fn->held_()[1]);  Value a2_6929 = c[0]; Value b_6930 = c[1]; Value d_6931 = c[2]; Value e_6932 = c[3]; Value w_6933 = c[4]; Value q2_6934 = c[5]; 
double l_6935 = ({ const double t912 = ({ double t911 = (num(d_6931) - num(a2_6929)); Jhypot(t911, (num(e_6932) - num(b_6930))); }); truthy(t912) ? t912 : 1.0; }); double u_6936 = ((((num(e_6932) - num(b_6930)) / l_6935) * num(w_6933)) / 2.0); double v_6937 = ((((num(d_6931) - num(a2_6929)) / l_6935) * num(w_6933)) / 2.0);
(void)({ const Value t913 = P14_6907->v; ({ const Value t914[] = {listed({listed({Value((num(a2_6929) - u_6936)), add(b_6930, Value(v_6937))}), listed({Value((num(d_6931) - u_6936)), add(e_6932, Value(v_6937))}), listed({add(d_6931, Value(u_6936)), Value((num(e_6932) - v_6937))}), listed({add(a2_6929, Value(u_6936)), Value((num(b_6930) - v_6937))})}), q2_6934, Value(((m3_6894 * num(w_6933)) > 2.2))}; invoke(t913, NM(203), SITE(621), t914, uint32_t(3)); }); });
return undefined;
}
// at11 11818
Value w210(const Call& c) { (void)c;   const Value a2_7958 = c.fn->held_()[0]; const double d_7914 = num(c.fn->held_()[1]); const Value m3_7910 = c.fn->held_()[2];  Value q2_7962 = c[0]; Value h4_7963 = c[1]; 
return listed({({ Value t3076 = element(a2_7958, 0.0); add(t3076, Value(((d_7914 * num(q2_7962)) * num(m3_7910)))); }), Value(({ Value t3077 = element(a2_7958, 1.0); (num(t3077) - (num(h4_7963) * num(m3_7910))); }))});
}
// H5 12712
Value f217(Value X_8025, Value world_8011) { 
return ({ const Value t3230 = world_8011; ({ const Value t3231[] = {X_8025}; invoke(t3230, NM(338), SITE(2102), t3231, uint32_t(1)); }); });
}
// function 16807
Value w270(const Call& c) { (void)c;   const double a2_8514 = num(c.fn->held_()[0]); const Value b_8515 = c.fn->held_()[1];  Value t_8516 = c[0]; 
return Value((less(Value(a2_8514), element(t_8516, 1.0), 0) && less(b_8515, element(t_8516, 0.0), 1)));
}
// find 16994
Value f353(Value s2_8751, Box* here3_8314, Box* journeys9_8285, Box* JOURNEYS_8279, Box* seed2_8275, Box* N8_8293, Box* chapters_8287, Box* build7_8311) { Globals& G = *now_; 
if (truthy(({ const Value t4614 = ({ const Value t4613 = here3_8314->v; !truthy(t4613) ? t4613 : Value(less(s2_8751, get(here3_8314->v, NM(324), SITE(2977)), 3)); }); !truthy(t4614) ? t4614 : Value(less(s2_8751, get(here3_8314->v, NM(82), SITE(2978)), 0)); }))) {
return here3_8314->v;
}
double j_8752 = std::floor((num(s2_8751) / G.J2_518)); Value l_8753 = f316(Value(j_8752), journeys9_8285, JOURNEYS_8279, seed2_8275);
double i_8754 = (num(lengthOf(l_8753, SITE(2979))) - 1.0);
while (((i_8754 > 0.0) && less(get(element(l_8753, i_8754), NM(324), SITE(2980)), s2_8751, 1))) {
(i_8754 = (i_8754 - 1.0));
}
return (here3_8314->v = f352(f321(j_8752, i_8754, N8_8293), chapters_8287, build7_8311));
}
Value w353(const Call& c) { (void)c; Box* here3_8314 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* journeys9_8285 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* JOURNEYS_8279 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* seed2_8275 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* N8_8293 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* chapters_8287 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* build7_8311 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f353(c[0], here3_8314, journeys9_8285, JOURNEYS_8279, seed2_8275, N8_8293, chapters_8287, build7_8311)); }
// seek 17001
Value f354(Value l_8755, double x_8756) { 
double a2_8757 = 0.0;
while ((({ double t4615 = (a2_8757 + 1.0); less(Value(t4615), lengthOf(l_8755, SITE(2981)), 0); }) && less(get(element(l_8755, (a2_8757 + 1.0)), NM(0), SITE(2982)), Value(x_8756), 2))) {
(a2_8757 = (a2_8757 + 1.0));
}
return element(l_8755, a2_8757);
}
// beer 22316
Value w504(const Call& c) { (void)c;   const Value x_9775 = c.fn->held_()[0]; const Value y_9776 = c.fn->held_()[1]; const Value tint4_9767 = c.fn->held_()[2]; const Value area5_9770 = c.fn->held_()[3];   
(void)({ double t7000 = (num(x_9775) - 0.035); double t7001 = (num(y_9776) - 0.04); f494(Value(t7000), Value(t7001), 0.08, 0.13, ({ const Value t6999[] = {TX(330)}; call(tint4_9767, undefined, t6999, uint32_t(1)); }), undefined, area5_9770); });
(void)({ double t7003 = (num(x_9775) - 0.035); Value t7004 = add(y_9776, Value(0.09)); f494(Value(t7003), t7004, 0.08, 0.035, ({ const Value t7002[] = {TX(331)}; call(tint4_9767, undefined, t7002, uint32_t(1)); }), Value(false), area5_9770); });
return undefined;
}
// neck 24731
Value f653(Box* c2_10419, double walks_10425, double bob_10444, Value eat_10435, Box* N8_10448, Value B8_10439) { Globals& G = *now_; 
(void)({ const Value t10004 = c2_10419->v; invoke(t10004, NM(132), SITE(6419), nullptr, uint32_t(0)); });
if (truthy(walks_10425)) {
(void)({ Value t10007 = c2_10419->v; Value t10008 = listed({listed({Value(0.12), Value((0.37 + bob_10444))}), listed({Value(0.215), add(({ const Value t10005[] = {Value(0.42), Value(0.34), eat_10435}; call(G.mix_26, undefined, t10005, uint32_t(3)); }), Value(bob_10444))}), listed({add(element(N8_10448->v, 0.0), Value(0.012)), Value(({ Value t10006 = add(element(N8_10448->v, 1.0), Value(0.06)); (num(t10006) - (0.05 * num(eat_10435))); }))})}); f588(t10007, t10008, listed({Value(0.05), Value((0.072 * num(B8_10439))), Value(0.058)})); });
} else {
(void)({ Value t10009 = c2_10419->v; Value t10010 = listed({listed({Value((-0.05)), Value(0.31)}), listed({Value((-0.008)), Value(0.41)}), listed({add(element(N8_10448->v, 0.0), Value(0.004)), add(element(N8_10448->v, 1.0), Value(0.07))})}); f588(t10009, t10010, listed({Value(0.07), Value((0.08 * num(B8_10439))), Value(0.064)})); });
}
return undefined;
}
// function 25029
Value w663(const Call& c) { (void)c;   Box* c2_10522 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value al_10534 = c.fn->held_()[1]; Box* A3_10546 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value K_10527 = c.fn->held_()[3]; const Value f3_10571 = c.fn->held_()[4];  Value g_10572 = c[0]; 
Value k_10573 = c2_10522->v;
(void)(A3_10546->v = (equal(g_10572, c2_10522->v) ? al_10534 : Value(1.0)));
(void)(c2_10522->v = g_10572);
(void)({ const Value t10353 = K_10527; ({ const Value t10354[] = {g_10572}; invoke(t10353, NM(171), SITE(6612), t10354, uint32_t(1)); }); });
(void)call(f3_10571, undefined, nullptr, uint32_t(0));
(void)(c2_10522->v = k_10573);
(void)({ const Value t10355 = K_10527; ({ const Value t10356[] = {k_10573}; invoke(t10355, NM(171), SITE(6613), t10356, uint32_t(1)); }); });
return undefined;
}
// warm14 27549
Value f784(Value a2_11396, Value css11_11361, Value n3_11372) { if (missing(a2_11396)) a2_11396 = Value(1.0); 
return ({ const Value t12433[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.16 + (0.74 * num(n3_11372))) * num(a2_11396)))}; call(css11_11361, undefined, t12433, uint32_t(2)); });
}
Value w784(const Call& c) { (void)c; const Value css11_11361 = c.fn->held_()[0]; const Value n3_11372 = c.fn->held_()[1]; return Value(f784(c[0], css11_11361, n3_11372)); }
// function 28556
Value w915(const Call& c) { (void)c;   const Value S37_11765 = c.fn->held_()[0];  Value a2_11772 = c[0]; 
const Value t14225 = listOf(f914(S37_11765)); Value p_11773 = element(t14225, 0.0); Value q2_11774 = element(t14225, 1.0);
return ({ const Value t14226 = a2_11772; ({ const Value t14227[] = {p_11773, ({ const Value t14228 = S37_11765; ({ const Value t14229[] = {Value(5.0), Value(10.0)}; invoke(t14228, NM(86), SITE(9077), t14229, uint32_t(2)); }); }), made(SHAPE(92), {q2_11774})}; invoke(t14226, NM(890), SITE(9078), t14227, uint32_t(3)); }); });
}
// function 28648
static Sleeper g926(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11796 = c[0]; 
const Value t14391 = listOf(({ const Value t14390[] = {S37_11796, TX(665), Value(2.0)}; call(G.group_920, undefined, t14390, uint32_t(3)); })); Value a2_11797 = element(t14391, 0.0); Value b_11798 = element(t14391, 1.0);
(void)(co_await Each{({ const Value t14392 = S37_11796; ({ const Value t14393[] = {({ const Value t14394 = a2_11797; ({ const Value t14395[] = {add(get(S37_11796, NM(0), SITE(9203)), Value(0.5)), get(S37_11796, NM(74), SITE(9204))}; invoke(t14394, NM(886), SITE(9205), t14395, uint32_t(2)); }); }), ({ const Value t14396 = b_11798; ({ const Value t14397[] = {Value((num(get(S37_11796, NM(0), SITE(9206))) - 0.5)), get(S37_11796, NM(74), SITE(9207))}; invoke(t14396, NM(886), SITE(9208), t14397, uint32_t(2)); }); })}; invoke(t14392, NM(232), SITE(9209), t14393, uint32_t(2)); }); })});
(void)({ const double t14398 = (-1.0); set(a2_11797, NM(85), Value(t14398), SITE(9210)); t14398; });
(void)({ const double t14399 = 1.0; set(b_11798, NM(85), Value(t14399), SITE(9211)); t14399; });
(void)(co_await Each{({ const Value t14400 = a2_11797; ({ const Value t14401[] = {TX(452), Value(2.0)}; invoke(t14400, NM(890), SITE(9212), t14401, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14402[] = {S37_11796, a2_11797, b_11798, Value(14.0)}; call(G.chat_5370, undefined, t14402, uint32_t(4)); })});
(void)(co_await Each{({ const Value t14403 = S37_11796; ({ const Value t14404[] = {({ const Value t14405 = a2_11797; ({ const Value t14406[] = {Value(1.0)}; invoke(t14405, NM(892), SITE(9213), t14406, uint32_t(1)); }); }), ({ const Value t14407 = b_11798; ({ const Value t14408[] = {Value((-1.0))}; invoke(t14407, NM(892), SITE(9214), t14408, uint32_t(1)); }); })}; invoke(t14403, NM(232), SITE(9215), t14404, uint32_t(2)); }); })});
co_return undefined;
}
Value w926(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g926(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29253
Value w1031(const Call& c) { (void)c;     Value a2_12015 = c[0]; 
return ({ const Value t15802 = a2_12015; ({ const Value t15803[] = {TX(955), Value(3.0)}; invoke(t15802, NM(890), SITE(10118), t15803, uint32_t(2)); }); });
}
// function 29408
Value w1052(const Call& c) { (void)c;   const Value p_12062 = c.fn->held_()[0];  Value b_12063 = c[0]; 
return ({ const Value t16173 = b_12063; ({ const Value t16174[] = {p_12062, Value(3.0)}; invoke(t16173, NM(890), SITE(10362), t16174, uint32_t(2)); }); });
}
// function 29577
static Sleeper g1068(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_12108 = c.fn->held_()[0]; const Value S37_12103 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t16529 = o_12108; ({ const Value t16530[] = {add(get(S37_12103, NM(0), SITE(10619)), Value(2.0)), get(S37_12103, NM(74), SITE(10620))}; invoke(t16529, NM(886), SITE(10621), t16530, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16531 = o_12108; ({ const Value t16532[] = {TX(743), Value(2.0)}; invoke(t16531, NM(890), SITE(10622), t16532, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16533 = o_12108; invoke(t16533, NM(892), SITE(10623), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1068(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1068(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30099
Value w1121(const Call& c) { (void)c;   const Value S37_12218 = c.fn->held_()[0];  Value b_12230 = c[0]; 
return ({ const Value t17608 = Value(function(w1122, "", 0, {b_12230, S37_12218}, 0)); call(t17608, undefined, nullptr, uint32_t(0)); });
}
// bought 31747
static Sleeper g1310(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12756 = c[0]; Value a2_12757 = c[1]; Value car3_12758 = c[2]; 
Value k_12759 = ({ const Value t20964 = S37_12756; ({ const Value t20965[] = {TX(606), TX(1273), TX(308), TX(1094), TX(44), TX(189), TX(606), TX(674), TX(1274)}; invoke(t20964, NM(887), SITE(13559), t20965, uint32_t(9)); }); });
if (equal(k_12759, TX(1273))) {
{
const Value t20967 = listOf(({ const Value t20966[] = {S37_12756}; call(G.snack_944, undefined, t20966, uint32_t(1)); })); Value has8_12760 = element(t20967, 0.0); Value pose3_12761 = element(t20967, 1.0);
(void)({ const Value t20968 = has8_12760; set(a2_12757, NM(10), t20968, SITE(13560)); t20968; });
(void)({ const Value t20971 = ({ const Value t20969 = S37_12756; ({ const Value t20970[] = {TX(333), TX(412), TX(1208), TX(390)}; invoke(t20969, NM(887), SITE(13561), t20970, uint32_t(4)); }); }); set(a2_12757, NM(121), t20971, SITE(13562)); t20971; });
if (truthy(({ const Value t20972 = S37_12756; ({ const Value t20973[] = {Value(0.6)}; invoke(t20972, NM(571), SITE(13563), t20973, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20974 = a2_12757; ({ const Value t20975[] = {pose3_12761, ({ const Value t20976 = S37_12756; ({ const Value t20977[] = {Value(5.0), Value(14.0)}; invoke(t20976, NM(86), SITE(13564), t20977, uint32_t(2)); }); })}; invoke(t20974, NM(890), SITE(13565), t20975, uint32_t(2)); }); })});
}
}
} else {
if (equal(k_12759, TX(606))) {
{
(void)({ const Value t20978 = TX(606); set(a2_12757, NM(10), t20978, SITE(13566)); t20978; });
(void)(co_await Each{({ const Value t20979 = a2_12757; ({ const Value t20980[] = {TX(655), ({ const Value t20981 = S37_12756; ({ const Value t20982[] = {Value(4.0), Value(12.0)}; invoke(t20981, NM(86), SITE(13567), t20982, uint32_t(2)); }); })}; invoke(t20979, NM(890), SITE(13568), t20980, uint32_t(2)); }); })});
if (truthy(({ const Value t20983 = S37_12756; ({ const Value t20984[] = {Value(0.12)}; invoke(t20983, NM(571), SITE(13569), t20984, uint32_t(1)); }); }))) {
{
(void)({ const Value t20985 = S37_12756; ({ const Value t20986[] = {TX(967), Value((-24.0)), a2_12757}; invoke(t20985, NM(870), SITE(13570), t20986, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20987 = a2_12757; ({ const Value t20988[] = {TX(667), Value(2.4)}; invoke(t20987, NM(890), SITE(13571), t20988, uint32_t(2)); }); })});
(void)({ const Value t20989 = S37_12756; ({ const Value t20990[] = {TX(976), add(get(a2_12757, NM(0), SITE(13572)), Value(0.2)), get(a2_12757, NM(74), SITE(13573)), Value(60.0), made(SHAPE(184), {Value(0.2)})}; invoke(t20989, NM(901), SITE(13574), t20990, uint32_t(5)); }); });
(void)({ const Value t20991 = ({ 0.0; undefined; }); set(a2_12757, NM(10), t20991, SITE(13575)); t20991; });
}
}
}
} else {
if (equal(k_12759, TX(308))) {
(void)({ const double t20992 = 1.0; set(a2_12757, NM(117), Value(t20992), SITE(13576)); t20992; });
} else {
if (equal(k_12759, TX(1094))) {
{
(void)({ const Value t20993 = TX(1094); set(a2_12757, NM(10), t20993, SITE(13577)); t20993; });
}
} else {
if (equal(k_12759, TX(44))) {
(void)({ const Value t20994 = TX(795); set(a2_12757, NM(10), t20994, SITE(13578)); t20994; });
} else {
if (equal(k_12759, TX(674))) {
{
(void)({ const Value t20995 = TX(674); set(a2_12757, NM(10), t20995, SITE(13579)); t20995; });
(void)(co_await Each{({ const Value t20996 = a2_12757; ({ const Value t20997[] = {TX(906), ({ const Value t20998 = S37_12756; ({ const Value t20999[] = {Value(3.0), Value(7.0)}; invoke(t20998, NM(86), SITE(13580), t20999, uint32_t(2)); }); })}; invoke(t20996, NM(890), SITE(13581), t20997, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const bool t21002 = equal(k_12759, TX(1274)); !t21002 ? Value(t21002) : ({ const Value t21000 = S37_12756; ({ const Value t21001[] = {Value(0.4)}; invoke(t21000, NM(571), SITE(13582), t21001, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t21003 = TX(1274); set(a2_12757, NM(10), t21003, SITE(13583)); t21003; });
}
}
}
}
}
}
}
}
(void)(co_await Each{({ const Value t21004 = a2_12757; ({ const Value t21005[] = {add(get(car3_12758, NM(0), SITE(13584)), Value(0.3)), get(car3_12758, NM(77), SITE(13585)), made(SHAPE(192), {Value(false)})}; invoke(t21004, NM(886), SITE(13586), t21005, uint32_t(3)); }); })});
(void)({ const Value t21006 = ({ 0.0; undefined; }); set(a2_12757, NM(10), t21006, SITE(13587)); t21006; });
(void)({ const double t21007 = 0.0; set(a2_12757, NM(117), Value(t21007), SITE(13588)); t21007; });
co_return undefined;
}
Value w1310(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1310(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// laneSign 44121
Value f1762(Value K_15562, Value e_15563, Value board9_15564, Value txt_15565, Value z_15566) { Globals& G = *now_; 
const Value t27944 = K_15562; needObject(t27944); Value c2_15567 = get(t27944, NM(99), SITE(18523)); Value css11_15568 = get(t27944, NM(188), SITE(18524)); Value mixc12_15569 = get(t27944, NM(189), SITE(18525)); Value L2_15570 = get(t27944, NM(190), SITE(18526)); Value WHITE30_15571 = get(t27944, NM(992), SITE(18527)); Value PX_15572 = get(t27944, NM(260), SITE(18528)); Value box10_15573 = get(t27944, NM(204), SITE(18529)); Value right_15574 = get(t27944, NM(264), SITE(18530)); bool US2_15575 = equal(get(get(get(K_15562, NM(90), SITE(18531)), NM(62), SITE(18532)), NM(1133), SITE(18533)), TX(1583)); double A3_15576 = ({ Value t27945 = get(e_15563, NM(127), SITE(18534)); Jmax(num(t27945), num(get(e_15563, NM(479), SITE(18535)))); }); bool less2_15577 = ({ Value t27946 = get(e_15563, NM(479), SITE(18536)); less(t27946, get(e_15563, NM(127), SITE(18537)), 0); }); bool miles_15578 = equal(get(get(K_15562, NM(92), SITE(18538)), NM(830), SITE(18539)), TX(640));
for (Walk t27947((less2_15577 ? listed({Value(400.0), Value(200.0)}) : listed({Value(30.0)}))); t27947.next();) { Value d_15579 = t27947.now();
{
double X_15580 = (num(get(e_15563, NM(81), SITE(18540))) - num(d_15579)); Value x_15581 = ({ const Value t27948[] = {Value(X_15580), z_15566}; call(PX_15572, undefined, t27948, uint32_t(2)); });
if ((less(x_15581, Value((num(get(box10_15573, NM(0), SITE(18541))) - 60.0)), 0) || less(x_15581, add(right_15574, Value(60.0)), 1))) {
continue;
}
Value lum2_15582 = ({ const Value t27949[] = {Value(({ double t27951 = (0.55 + (0.45 * (1.0 - num(get(L2_15570, NM(292), SITE(18542)))))); (t27951 + (0.4 * num(({ const Value t27950 = get(K_15562, NM(1134), SITE(18543)); truthy(t27950) ? t27950 : Value(0.0); })))); }))}; call(G.clamp8_1173, undefined, t27949, uint32_t(1)); }); const Value t27957 = listOf(({ const Value t27952[] = {Value(X_15580), z_15566, Value(1.8), Value((US2_15575 ? 12.0 : 28.0)), Value((US2_15575 ? 12.0 : 34.0)), ({ const Value t27953[] = {(US2_15575 ? ({ const Value t27954[] = {listed({Value(60.0), Value(40.0), Value(8.0)}), listed({Value(240.0), Value(184.0), Value(34.0)}), lum2_15582}; call(mixc12_15569, undefined, t27954, uint32_t(3)); }) : ({ const Value t27955[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), lum2_15582}; call(mixc12_15569, undefined, t27955, uint32_t(3)); }))}; call(css11_15568, undefined, t27953, uint32_t(1)); }), ({ const Value t27956[] = {(US2_15575 ? listed({Value(20.0), Value(18.0), Value(12.0)}) : WHITE30_15571), Value(0.85)}; call(css11_15568, undefined, t27956, uint32_t(2)); })}; call(board9_15564, undefined, t27952, uint32_t(7)); })); Value cx_15583 = element(t27957, 0.0); Value cy_15584 = element(t27957, 1.0); Value ink_15585 = ({ const Value t27958[] = {(US2_15575 ? listed({Value(18.0), Value(18.0), Value(16.0)}) : WHITE30_15571), Value(0.95)}; call(css11_15568, undefined, t27958, uint32_t(2)); }); double w_15586 = (US2_15575 ? 5.0 : 6.0); double top2_15587 = (num(cy_15584) - (US2_15575 ? 9.0 : 13.0)); Value bot_15588 = add(cy_15584, Value((US2_15575 ? 9.0 : 7.0)));
if (US2_15575) {
{
(void)({ const Value t27959 = c2_15567; invoke(t27959, NM(132), SITE(18544), nullptr, uint32_t(0)); });
for (Walk t27960(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)})})); t27960.next();) { const Value t27961 = listOf(t27960.now()); Value i_15589 = element(t27961, 0.0); Value j_15590 = element(t27961, 1.0);
(void)({ const Value t27962 = c2_15567; ({ const Value t27963[] = {add(cx_15583, Value((num(i_15589) * 17.5))), add(cy_15584, Value((num(j_15590) * 17.5)))}; invoke(t27962, NM(138), SITE(18545), t27963, uint32_t(2)); }); });
}
(void)({ const Value t27964 = c2_15567; invoke(t27964, NM(137), SITE(18546), nullptr, uint32_t(0)); });
(void)({ const Value t27967 = ({ const Value t27965[] = {({ const Value t27966[] = {listed({Value(60.0), Value(40.0), Value(8.0)}), listed({Value(240.0), Value(184.0), Value(34.0)}), lum2_15582}; call(mixc12_15569, undefined, t27966, uint32_t(3)); })}; call(css11_15568, undefined, t27965, uint32_t(1)); }); set(c2_15567, NM(49), t27967, SITE(18547)); t27967; });
(void)({ const Value t27968 = c2_15567; invoke(t27968, NM(134), SITE(18548), nullptr, uint32_t(0)); });
(void)({ const Value t27970 = ({ const Value t27969[] = {listed({Value(20.0), Value(18.0), Value(12.0)}), Value(0.85)}; call(css11_15568, undefined, t27969, uint32_t(2)); }); set(c2_15567, NM(131), t27970, SITE(18549)); t27970; });
(void)({ const double t27971 = 1.0; set(c2_15567, NM(135), Value(t27971), SITE(18550)); t27971; });
(void)({ const Value t27972 = c2_15567; invoke(t27972, NM(136), SITE(18551), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t27973 = ink_15585; set(c2_15567, NM(131), t27973, SITE(18552)); t27973; });
(void)({ const double t27974 = 1.7; set(c2_15567, NM(135), Value(t27974), SITE(18553)); t27974; });
(void)({ const Value t27975 = c2_15567; invoke(t27975, NM(132), SITE(18554), nullptr, uint32_t(0)); });
{ double l_15591 = 0.0;
for (; (l_15591 < A3_15576); (l_15591 = (l_15591 + 1.0))) {
{
Value x02_15592 = add(cx_15583, Value(((l_15591 - ((A3_15576 - 1.0) / 2.0)) * w_15586))); bool gone2_15593 = (l_15591 == 0.0);
if (!gone2_15593) {
{
(void)({ const Value t27977 = c2_15567; ({ const Value t27978[] = {x02_15592, bot_15588}; invoke(t27977, NM(139), SITE(18555), t27978, uint32_t(2)); }); });
(void)({ const Value t27979 = c2_15567; ({ const Value t27980[] = {x02_15592, Value(top2_15587)}; invoke(t27979, NM(138), SITE(18556), t27980, uint32_t(2)); }); });
(void)({ const Value t27981 = c2_15567; ({ const Value t27982[] = {Value((num(x02_15592) - 2.0)), Value((top2_15587 + 3.0))}; invoke(t27981, NM(139), SITE(18557), t27982, uint32_t(2)); }); });
(void)({ const Value t27983 = c2_15567; ({ const Value t27984[] = {x02_15592, Value(top2_15587)}; invoke(t27983, NM(138), SITE(18558), t27984, uint32_t(2)); }); });
(void)({ const Value t27985 = c2_15567; ({ const Value t27986[] = {add(x02_15592, Value(2.0)), Value((top2_15587 + 3.0))}; invoke(t27985, NM(138), SITE(18559), t27986, uint32_t(2)); }); });
}
} else {
if (less2_15577) {
{
(void)({ const Value t27987 = c2_15567; ({ const Value t27988[] = {x02_15592, bot_15588}; invoke(t27987, NM(139), SITE(18560), t27988, uint32_t(2)); }); });
(void)({ const Value t27989 = c2_15567; ({ const Value t27990[] = {x02_15592, cy_15584}; invoke(t27989, NM(138), SITE(18561), t27990, uint32_t(2)); }); });
(void)({ const Value t27991 = c2_15567; ({ const Value t27992[] = {add(x02_15592, Value((w_15586 * 0.8))), Value((num(cy_15584) - 4.0))}; invoke(t27991, NM(138), SITE(18562), t27992, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t27993 = c2_15567; ({ const Value t27994[] = {add(x02_15592, Value((w_15586 * 0.8))), Value((num(bot_15588) - 3.0))}; invoke(t27993, NM(139), SITE(18563), t27994, uint32_t(2)); }); });
(void)({ const Value t27995 = c2_15567; ({ const Value t27996[] = {x02_15592, cy_15584}; invoke(t27995, NM(138), SITE(18564), t27996, uint32_t(2)); }); });
(void)({ const Value t27997 = c2_15567; ({ const Value t27998[] = {x02_15592, Value(top2_15587)}; invoke(t27997, NM(138), SITE(18565), t27998, uint32_t(2)); }); });
(void)({ const Value t27999 = c2_15567; ({ const Value t28000[] = {Value((num(x02_15592) - 2.0)), Value((top2_15587 + 3.0))}; invoke(t27999, NM(139), SITE(18566), t28000, uint32_t(2)); }); });
(void)({ const Value t28001 = c2_15567; ({ const Value t28002[] = {x02_15592, Value(top2_15587)}; invoke(t28001, NM(138), SITE(18567), t28002, uint32_t(2)); }); });
(void)({ const Value t28003 = c2_15567; ({ const Value t28004[] = {add(x02_15592, Value(2.0)), Value((top2_15587 + 3.0))}; invoke(t28003, NM(138), SITE(18568), t28004, uint32_t(2)); }); });
}
}
}
}
} }
(void)({ const Value t28005 = c2_15567; invoke(t28005, NM(136), SITE(18569), nullptr, uint32_t(0)); });
if (!US2_15575) {
(void)({ const Value t28006[] = {(less2_15577 ? (miles_15578 ? (equal(d_15579, Value(400.0)) ? TX(1584) : TX(1585)) : add(d_15579, TX(1586))) : TX(26)), cx_15583, add(cy_15584, Value(14.4)), ({ const Value t28007[] = {WHITE30_15571, Value(0.95)}; call(css11_15568, undefined, t28007, uint32_t(2)); }), Value(7.5), Value(600.0)}; call(txt_15565, undefined, t28006, uint32_t(6)); });
}
(void)({ const double t28008 = 1.0; set(c2_15567, NM(151), Value(t28008), SITE(18570)); t28008; });
}
}
return undefined;
}
// high4 45800
double f1798(Value e_16318, Value plane2_16297, Value r_16284, Value f3_16219, double T1_16304) { 
return (truthy(plane2_16297) ? (({ Value t29329 = get(get(e_16318, NM(571), SITE(19148)), NM(1146), SITE(19149)); (num(t29329) - num(element(get(r_16284, NM(93), SITE(19150)), 0.0))); }) * num(f3_16219)) : T1_16304);
}
// function 46497
Value w1817(const Call& c) { (void)c;     Value q2_16542 = c[0]; 
return listed({get(q2_16542, NM(67), SITE(19366)), get(q2_16542, NM(470), SITE(19367))});
}
// yard2 51041
Value f1922(Box* near11_17254, Box* X12_17247, Box* X02_17246, Box* FARS2_17241, Value world_17120, Box* along3_17319, Box* frost_17201, Box* L2_17171, Box* c2_17118, Box* PX_17150, Box* PY_17151, Box* smear_17212, Box* line8_17207, Value box10_17119, Box* right_17149, Box* tone3_17211, Box* airy2_17209, Box* carX_17145, Box* s2_17141, Box* f3_17139, Box* dz_17131, Box* yh_17147, Box* H0_17144, Box* snowy7_17200, Box* white2_17165, Box* ground4_17204, Value st4_17121, Box* here3_17142) { 
for (Walk t32960(near11_17254->v); t32960.next();) { Value t_17779 = t32960.now();
if ((((equal(get(t_17779, NM(9), SITE(21340)), TX(97)) && !truthy(get(t_17779, NM(1115), SITE(21341)))) && ({ Value t32961 = add(get(t_17779, NM(81), SITE(21342)), Value(60.0)); less(t32961, add(X12_17247->v, Value(12.0)), 0); })) && ({ double t32962 = (num(get(t_17779, NM(82), SITE(21343))) - 80.0); (t32962 > (num(X02_17246->v) - 12.0)); }))) {
(void)f1923(t_17779, X02_17246, X12_17247, along3_17319, world_17120, frost_17201, L2_17171, FARS2_17241, c2_17118, PX_17150, PY_17151, smear_17212, line8_17207, snowy7_17200, white2_17165, carX_17145, s2_17141, f3_17139, dz_17131, yh_17147, H0_17144);
}
}
(void)({ Value t32963 = add(FARS2_17241->v, Value(0.3)); Value t32964 = get(world_17120, NM(338), SITE(21344)); f1899(Value(60.5), t32963, t32964, get(world_17120, NM(338), SITE(21345)), near11_17254, box10_17119, right_17149, c2_17118, tone3_17211, line8_17207, L2_17171, airy2_17209, PX_17150, PY_17151, carX_17145, s2_17141, f3_17139, dz_17131, yh_17147, H0_17144, frost_17201, snowy7_17200, white2_17165, ground4_17204, st4_17121, here3_17142); });
return undefined;
}
// stones 52622
Value f2022(Value g_18541, Value zf_18542, Box* X02_17246, Box* X12_17247, Box* f3_17139, Box* dz_17131, Box* smear_17212, Box* PX_17150, Box* PY_17151, Value world_17120, Box* c2_17118, Box* along3_17319, Box* L2_17171, Box* carX_17145, Box* s2_17141, Box* yh_17147, Box* H0_17144) { Globals& G = *now_; 
double a2_18543 = ({ Value t35220 = get(g_18541, NM(100), SITE(22673)); Jmax(num(t35220), (num(X02_17246->v) - 6.0)); }); double b_18544 = ({ Value t35221 = get(g_18541, NM(169), SITE(22674)); Jmin(num(t35221), num(add(X12_17247->v, Value(6.0)))); });
if ((b_18544 <= a2_18543)) {
return undefined;
}
double m3_18545 = (num(f3_17139->v) / num(add(({ const Value t35222[] = {Value(((a2_18543 + b_18544) / 2.0))}; call(zf_18542, undefined, t35222, uint32_t(1)); }), dz_17131->v))); double fade2_18546 = (1.0 - (0.7 * num(({ const Value t35223[] = {Value(((num(smear_17212->v) * m3_18545) / 16.0))}; call(G.clamp_25, undefined, t35223, uint32_t(1)); })))); bool wall4_18547 = equal(get(g_18541, NM(9), SITE(22675)), Value(1.0));
(void)({ const Value t35224 = c2_17118->v; invoke(t35224, NM(132), SITE(22676), nullptr, uint32_t(0)); });
if (wall4_18547) {
{
Value XS_18552 = f2004(Value(a2_18543), Value(b_18544), Value(3.0));
(void)({ const Value t35225 = XS_18552; ({ const Value t35226[] = {Value(function(w2025, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17118), 0), Value(reinterpret_cast<uint64_t>(PX_17150), 0), zf_18542, Value(reinterpret_cast<uint64_t>(PY_17151), 0), world_17120, Value(reinterpret_cast<uint64_t>(carX_17145), 0), Value(reinterpret_cast<uint64_t>(s2_17141), 0), Value(reinterpret_cast<uint64_t>(f3_17139), 0), Value(reinterpret_cast<uint64_t>(dz_17131), 0), Value(reinterpret_cast<uint64_t>(yh_17147), 0), Value(reinterpret_cast<uint64_t>(H0_17144), 0), g_18541, Value(m3_18545)}, 2))}; invoke(t35225, NM(12), SITE(22677), t35226, uint32_t(1)); }); });
{ double i_18557 = (num(lengthOf(XS_18552, SITE(22678))) - 1.0);
for (; (i_18557 >= 0.0); (i_18557 = (i_18557 - 1.0))) {
(void)({ const Value t35228 = c2_17118->v; ({ Arr* t35229 = array(1); spread(t35229, f2023(element(XS_18552, i_18557), PX_17150, zf_18542, PY_17151, world_17120, carX_17145, s2_17141, f3_17139, dz_17131, yh_17147, H0_17144)); const Value t35229r = invoke(t35228, NM(138), SITE(22679), t35229->a, uint32_t(t35229->n)); keep(t35229); t35229r; }); });
} }
(void)({ const Value t35230 = c2_17118->v; invoke(t35230, NM(137), SITE(22680), nullptr, uint32_t(0)); });
}
} else {
{ double X_18558 = (std::ceil(((a2_18543 + 0.9) / 5.0)) * 5.0);
for (; (X_18558 < (b_18544 - 0.9)); (void)(X_18558 = (X_18558 + 5.0))) {
{
const Value t35232 = listOf(f2023(Value(X_18558), PX_17150, zf_18542, PY_17151, world_17120, carX_17145, s2_17141, f3_17139, dz_17131, yh_17147, H0_17144)); Value x_18559 = element(t35232, 0.0); Value y_18560 = element(t35232, 1.0); double W6_18561 = ((1.7 * m3_18545) + ((num(smear_17212->v) * m3_18545) * 0.5));
(void)({ const Value t35233 = c2_17118->v; ({ const Value t35234[] = {x_18559, Value((num(y_18560) - (0.55 * m3_18545))), Value(W6_18561), Value(((0.55 * m3_18545) + 1.0))}; invoke(t35233, NM(227), SITE(22681), t35234, uint32_t(4)); }); });
}
} }
}
(void)({ Value t35239 = c2_17118->v; ({ const Value t35238 = ({ const Value t35235[] = {({ const Value t35236 = L2_17171->v; ({ const Value t35237[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t35236, NM(229), SITE(22682), t35237, uint32_t(1)); }); })}; call(G.css_1312, undefined, t35235, uint32_t(1)); }); set(t35239, NM(49), t35238, SITE(22683)); t35238; }); });
(void)({ const Value t35240 = c2_17118->v; invoke(t35240, NM(134), SITE(22684), nullptr, uint32_t(0)); });
(void)({ Value t35246 = c2_17118->v; ({ const Value t35245 = ({ const Value t35241[] = {({ const Value t35242[] = {({ const Value t35243 = L2_17171->v; ({ const Value t35244[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t35243, NM(229), SITE(22685), t35244, uint32_t(1)); }); }), G.BLACK6_1389, Value(0.42)}; call(G.mixc_1313, undefined, t35242, uint32_t(3)); }), Value(0.6)}; call(G.css_1312, undefined, t35241, uint32_t(2)); }); set(t35246, NM(131), t35245, SITE(22686)); t35245; }); });
(void)({ const double t35247 = 0.9; set(c2_17118->v, NM(135), Value(t35247), SITE(22687)); t35247; });
(void)({ const Value t35248 = c2_17118->v; invoke(t35248, NM(136), SITE(22688), nullptr, uint32_t(0)); });
if ((wall4_18547 && (fade2_18546 > 0.35))) {
{
(void)({ const Value t35249 = c2_17118->v; invoke(t35249, NM(132), SITE(22689), nullptr, uint32_t(0)); });
{ double X_18562 = (std::ceil((a2_18543 / 1.1)) * 1.1);
for (; (X_18562 < b_18544); (void)(X_18562 = (X_18562 + 1.1))) {
{
double j_18563 = Jround((X_18562 / 1.1)); const Value t35251 = listOf(f2023(Value(X_18562), PX_17150, zf_18542, PY_17151, world_17120, carX_17145, s2_17141, f3_17139, dz_17131, yh_17147, H0_17144)); Value x_18564 = element(t35251, 0.0); Value y_18565 = element(t35251, 1.0); double h5_18566 = (f2024(Value(X_18562), g_18541, m3_18545) / 0.78); double u_18567 = (truthy(double(i32(j_18563) & i32(1.0))) ? 0.42 : 0.0);
(void)({ const Value t35252 = c2_17118->v; ({ const Value t35253[] = {x_18564, Value((num(y_18565) - (u_18567 * h5_18566)))}; invoke(t35252, NM(139), SITE(22690), t35253, uint32_t(2)); }); });
(void)({ const Value t35254 = c2_17118->v; ({ const Value t35255[] = {x_18564, Value((num(y_18565) - (Jmin(0.78, (u_18567 + 0.38)) * h5_18566)))}; invoke(t35254, NM(138), SITE(22691), t35255, uint32_t(2)); }); });
}
} }
(void)({ const Value t35256 = f2004(Value(a2_18543), Value(b_18544), Value(3.0)); ({ const Value t35257[] = {Value(function(w2026, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17118), 0), Value(reinterpret_cast<uint64_t>(PX_17150), 0), zf_18542, Value(reinterpret_cast<uint64_t>(PY_17151), 0), world_17120, Value(reinterpret_cast<uint64_t>(carX_17145), 0), Value(reinterpret_cast<uint64_t>(s2_17141), 0), Value(reinterpret_cast<uint64_t>(f3_17139), 0), Value(reinterpret_cast<uint64_t>(dz_17131), 0), Value(reinterpret_cast<uint64_t>(yh_17147), 0), Value(reinterpret_cast<uint64_t>(H0_17144), 0), g_18541, Value(m3_18545)}, 2))}; invoke(t35256, NM(12), SITE(22692), t35257, uint32_t(1)); }); });
(void)({ Value t35262 = c2_17118->v; ({ const Value t35261 = ({ const Value t35258[] = {({ const Value t35259 = L2_17171->v; ({ const Value t35260[] = {listed({Value(90.0), Value(86.0), Value(78.0)})}; invoke(t35259, NM(229), SITE(22693), t35260, uint32_t(1)); }); }), Value((0.8 * fade2_18546))}; call(G.css_1312, undefined, t35258, uint32_t(2)); }); set(t35262, NM(131), t35261, SITE(22694)); t35261; }); });
(void)({ const double t35263 = 0.7; set(c2_17118->v, NM(135), Value(t35263), SITE(22695)); t35263; });
(void)({ const Value t35264 = c2_17118->v; invoke(t35264, NM(136), SITE(22696), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// laneSign 50452
Value w2161(const Call& c) { (void)c;   Box* board9_17341 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value laneTxt_17342 = c.fn->held_()[1]; Box* keep4_17222 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_17215 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn4_17135 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_17156 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_17152 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_17319 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_17228 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_17119 = c.fn->held_()[10]; Box* right_17149 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_17120 = c.fn->held_()[12]; Box* land_17136 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value st4_17121 = c.fn->held_()[14]; Box* s2_17141 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* v_17128 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_17127 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* f3_17139 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* k_17138 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* dz_17131 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PX_17150 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* PY_17151 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_17144 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* yh_17147 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bot_17148 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X02_17246 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* X12_17247 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* L2_17171 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* line8_17207 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* pale2_17206 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* white2_17165 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here3_17142 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_17133 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_17153 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_17184 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_17181 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_17186 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_17188 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_17191 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_17187 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_17214 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_17160 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_17154 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_17162 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_17161 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_17163 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_17166 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_17167 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_17168 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_17132 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now3_17193 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own8_17126 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len_17137 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_17227 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_17236 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_17241 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_17242 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_17211 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across2_17280 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_17209 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_17201 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_17202 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground4_17204 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock2_17205 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_17212 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride4_17354 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_17356 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_17312 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_17308 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_17316 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_17314 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_17313 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_17311 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_17317 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_17318 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_17358 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near11_17254 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_17261 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__17218 = reinterpret_cast<Box*>(c.fn->held_()[79].b);  Value e_19298 = c[0]; 
return ({ Value t36986 = f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218); f1762(t36986, e_19298, board9_17341->v, laneTxt_17342, f2139(get(e_19298, NM(81), SITE(23707)), world_17120, land_17136)); });
}
// function 52427
Value w2178(const Call& c) { (void)c;   Box* PX_17150 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_17246 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_17245 = num(c.fn->held_()[2]); const Value N__17252 = c.fn->held_()[3]; Box* PY_17151 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value P14_17249 = c.fn->held_()[5]; const Value V3_17250 = c.fn->held_()[6]; Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* carX_17145 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* s2_17141 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* f3_17139 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* dz_17131 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* yh_17147 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* H0_17144 = reinterpret_cast<Box*>(c.fn->held_()[13].b);  Value i_19411 = c[0]; Value k2_19412 = c[1]; 
Value x_19413 = ({ Value t37049 = add(X02_17246->v, Value((num(i_19411) * dX_17245))); f2094(t37049, element(N__17252, i_19411), carX_17145, s2_17141, f3_17139, dz_17131); }); double y_19414 = ({ double t37052 = ({ double t37051 = ({ Value t37050 = element(P14_17249, i_19411); (num(t37050) - num(element(V3_17250, i_19411))); }); (t37051 + (less(element(V3_17250, i_19411), Value(1.0), 1) ? 0.0 : 0.02)); }); f2095(Value(t37052), element(N__17252, i_19411), yh_17147, H0_17144, f3_17139, dz_17131); });
if (truthy(k2_19412)) { (void)({ const Value t37053 = c2_17118->v; ({ const Value t37054[] = {x_19413, Value(y_19414)}; invoke(t37053, NM(138), SITE(23733), t37054, uint32_t(2)); }); });
 } else { (void)({ const Value t37055 = c2_17118->v; ({ const Value t37056[] = {x_19413, Value(y_19414)}; invoke(t37055, NM(139), SITE(23734), t37056, uint32_t(2)); }); });
 }
return undefined;
}
// on 56559
Value f2250(Value K_19825, Value o_19826, Value z_19827, Value H5_19828, double n3_19829, Value draw4_19830) { 
const Value t37843 = K_19825; needObject(t37843); Value c2_19831 = get(t37843, NM(99), SITE(24334)); Value L2_19832 = get(t37843, NM(190), SITE(24335)); Value l_19833 = ({ Value t37845 = get(o_19826, NM(107), SITE(24336)); Value t37846 = ({ const Value t37844 = get(o_19826, NM(525), SITE(24337)); truthy(t37844) ? t37844 : TX(26); }); Value t37847 = get(o_19826, NM(81), SITE(24338)); f420(t37845, t37846, t37847, get(o_19826, NM(85), SITE(24339)), H5_19828); }); Value p_19834 = element(l_19833, n3_19829);
if (!truthy(p_19834)) {
return undefined;
}
double m3_19835 = ({ Value t37848 = get(K_19825, NM(154), SITE(24340)); (num(t37848) / num(add(z_19827, get(K_19825, NM(249), SITE(24341))))); }); Value dim6_19836 = Value(function(w2251, "dim6", 1, {K_19825, L2_19832}, 2));
(void)({ const Value t37849 = c2_19831; invoke(t37849, NM(54), SITE(24342), nullptr, uint32_t(0)); });
(void)({ const Value t37850 = c2_19831; ({ const Value t37851[] = {({ const Value t37852 = K_19825; ({ const Value t37853[] = {get(p_19834, NM(76), SITE(24343)), z_19827}; invoke(t37852, NM(260), SITE(24344), t37853, uint32_t(2)); }); }), ({ const Value t37854 = K_19825; ({ const Value t37855[] = {get(p_19834, NM(155), SITE(24345)), z_19827}; invoke(t37854, NM(261), SITE(24346), t37855, uint32_t(2)); }); })}; invoke(t37850, NM(153), SITE(24347), t37851, uint32_t(2)); }); });
(void)({ const Value t37856 = c2_19831; ({ const Value t37857[] = {Value((-num(get(p_19834, NM(100), SITE(24348)))))}; invoke(t37856, NM(526), SITE(24349), t37857, uint32_t(1)); }); });
(void)({ const Value t37858 = c2_19831; ({ const Value t37859[] = {Value((num(get(o_19826, NM(85), SITE(24350))) * m3_19835)), Value((-m3_19835))}; invoke(t37858, NM(128), SITE(24351), t37859, uint32_t(2)); }); });
(void)({ const Value t37860 = TX(70); set(c2_19831, NM(129), t37860, SITE(24352)); t37860; });
(void)({ const Value t37863 = ({ const Value t37861 = K_19825; ({ const Value t37862[] = {get(K_19825, NM(195), SITE(24353)), Value(0.8)}; invoke(t37861, NM(188), SITE(24354), t37862, uint32_t(2)); }); }); set(c2_19831, NM(131), t37863, SITE(24355)); t37863; });
(void)({ const double t37864 = (0.9 / m3_19835); set(c2_19831, NM(135), Value(t37864), SITE(24356)); t37864; });
(void)({ const Value t37865[] = {c2_19831, dim6_19836, (truthy(n3_19829) ? element(get(get(element(l_19833, 0.0), NM(524), SITE(24357)), NM(409), SITE(24358)), 0.0) : Value(0.0)), get(p_19834, NM(524), SITE(24359))}; call(draw4_19830, undefined, t37865, uint32_t(4)); });
(void)({ const Value t37866 = c2_19831; invoke(t37866, NM(61), SITE(24360), nullptr, uint32_t(0)); });
return undefined;
}
// area5 58728
Value f2342(Value l_20535, Value q2_20536, Value c2_20518, Value o_20517, Value x_20514, Value m3_20516, Value y_20515) { 
(void)({ const Value t39238 = c2_20518; invoke(t39238, NM(132), SITE(25195), nullptr, uint32_t(0)); });
{ double i_20537 = 0.0;
for (; ({ double t39240 = i_20537; less(Value(t39240), lengthOf(l_20535, SITE(25196)), 0); }); (i_20537 = (i_20537 + 1.0))) {
(void)({ const Value t39241 = c2_20518; const Value t39242 = element(t39241, (truthy(i_20537) ? TX(87) : TX(88))); ({ const Value t39243[] = {f2340(element(element(l_20535, i_20537), 0.0), x_20514, m3_20516), Value(f2341(element(element(l_20535, i_20537), 1.0), y_20515, m3_20516))}; call(t39242, t39241, t39243, uint32_t(2)); }); });
} }
(void)({ const Value t39244 = c2_20518; invoke(t39244, NM(137), SITE(25197), nullptr, uint32_t(0)); });
(void)({ const Value t39245 = q2_20536; set(c2_20518, NM(49), t39245, SITE(25198)); t39245; });
(void)({ const Value t39246 = c2_20518; invoke(t39246, NM(134), SITE(25199), nullptr, uint32_t(0)); });
if (less(get(o_20517, NM(74), SITE(25200)), Value(1000.0), 0)) {
(void)({ const Value t39247 = c2_20518; invoke(t39247, NM(136), SITE(25201), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 59122
Value w2376(const Call& c) { Globals& G = *now_; (void)c;   const Value i_20686 = c.fn->held_()[0];  Value K3_20730 = c[0]; Value P15_20731 = c[1]; 
return ({ const Value t39720 = P15_20731; ({ const Value t39721[] = {Value(8.6), Value(0.8), Value(1.2), Value(2.2), ({ const Value t39722 = K3_20730; ({ const Value t39723[] = {({ const Value t39724 = K3_20730; ({ const Value t39725[] = {({ const Value t39726 = get(K3_20730, NM(190), SITE(25458)); ({ const Value t39727[] = {listed({Value(120.0), Value(130.0), Value(160.0)})}; invoke(t39726, NM(229), SITE(25459), t39727, uint32_t(1)); }); }), ({ const Value t39728[] = {K3_20730, Value(double(i32(num(i_20686)) & i32(7.0))), Value(11.0)}; call(G.hue_1652, undefined, t39728, uint32_t(3)); }), Value((0.4 + (0.6 * num(get(get(K3_20730, NM(190), SITE(25460)), NM(179), SITE(25461))))))}; invoke(t39724, NM(189), SITE(25462), t39725, uint32_t(3)); }); })}; invoke(t39722, NM(188), SITE(25463), t39723, uint32_t(1)); }); })}; invoke(t39720, NM(204), SITE(25464), t39721, uint32_t(5)); }); });
}
// function 67128
Value w2535(const Call& c) { (void)c;     Value v_21896 = c[0]; 
return Value((num(v_21896) * 0.8));
}
// r 71888
Value f2706(Value e_23354, Value i_23346, Value n3_23347) { Globals& G = *now_; 
return ({ const Value t45228[] = {i_23346, e_23354, n3_23347}; call(G.hash_29, undefined, t45228, uint32_t(3)); });
}
Value w2706(const Call& c) { (void)c; const Value i_23346 = c.fn->held_()[0]; const Value n3_23347 = c.fn->held_()[1]; return Value(f2706(c[0], i_23346, n3_23347)); }
// r 72051
Value f2720(Value n3_23496, Value world_23473, Box* i_23490) { Globals& G = *now_; 
return ({ const Value t45592[] = {get(world_23473, NM(72), SITE(28943)), add(Value(2550.0), n3_23496), i_23490->v}; call(G.hash_29, undefined, t45592, uint32_t(3)); });
}
Value w2720(const Call& c) { (void)c; const Value world_23473 = c.fn->held_()[0]; Box* i_23490 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2720(c[0], world_23473, i_23490)); }
// blanketman 72790
Value f2733(Value K_23540, Value X_23541, Value z_23542, Value i_23543, Value dir_23544, Value walk4_23545) { Globals& G = *now_; if (missing(dir_23544)) dir_23544 = Value(1.0); 
(void)({ const Value t45700 = K_23540; ({ const Value t45701[] = {X_23541, z_23542, ({ Obj* t45702 = object(3); copyInto(t45702, ({ const Value t45703 = K_23540; ({ const Value t45704[] = {i_23543}; invoke(t45703, NM(323), SITE(29006), t45704, uint32_t(1)); }); })); t45702->put(NM(85), dir_23544); t45702->put(NM(79), walk4_23545); Value{t45702}; })}; invoke(t45700, NM(96), SITE(29007), t45701, uint32_t(3)); }); });
Value q2_23546 = ({ Value t45705 = G.WOOL_2051; element(t45705, Jmod(double(i32(num(i_23543)) & i32(255.0)), 5.0)); }); Value P14_23547 = ({ const Value t45706[] = {K_23540, X_23541, z_23542, dir_23544, listed({listed({Value((-0.36)), Value(0.56)}), listed({Value((-0.24)), Value(1.46)}), listed({Value(0.06), Value(1.54)}), listed({Value(0.24), Value(1.42)}), listed({Value(0.36), Value(0.6)})}), q2_23546}; call(G.cloth_2049, undefined, t45706, uint32_t(6)); });
if (less(get(P14_23547, NM(191), SITE(29008)), Value(4.0), 1)) {
(void)({ const Value t45707 = P14_23547; ({ const Value t45708[] = {listed({listed({listed({Value((-0.33)), Value(0.74)}), listed({Value(0.34), Value(0.78)})}), listed({listed({Value((-0.31)), Value(0.9)}), listed({Value(0.32), Value(0.93)})})}), ({ const Value t45709 = K_23540; ({ const Value t45710[] = {listed({Value(232.0), Value(222.0), Value(196.0)}), Value(0.8)}; invoke(t45709, NM(188), SITE(29009), t45710, uint32_t(2)); }); }), Value(1.0)}; invoke(t45707, NM(205), SITE(29010), t45708, uint32_t(3)); }); });
}
(void)({ const Value t45711[] = {K_23540, P14_23547, Value(0.02), Value(1.7)}; call(G.strawhat_2050, undefined, t45711, uint32_t(4)); });
return undefined;
}
// function 83196
Value w2883(const Call& c) { Globals& G = *now_; (void)c;   const Value k_24925 = c.fn->held_()[0]; const Value w_24928 = c.fn->held_()[1]; const Value h4_24929 = c.fn->held_()[2]; const Value sd_24930 = c.fn->held_()[3];  Value B8_24931 = c[0]; 
return ({ const Value t48777 = G.S10_2398; const Value t48778 = element(t48777, k_24925); ({ const Value t48779[] = {B8_24931, w_24928, h4_24929, sd_24930}; call(t48778, t48777, t48779, uint32_t(4)); }); });
}
// function 83371
Value w2901(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_25057 = c.fn->held_()[0];  Value B8_25059 = c[0]; 
return ({ const Value t49040 = G.TOWER2_2374; const Value t49041 = element(t49040, get(D9_25057, NM(9), SITE(31003))); ({ const Value t49042[] = {B8_25059, get(D9_25057, NM(32), SITE(31004)), get(D9_25057, NM(155), SITE(31005)), get(D9_25057, NM(1561), SITE(31006))}; call(t49041, t49040, t49042, uint32_t(4)); }); });
}
// function 83790
Value w2940(const Call& c) { Globals& G = *now_; (void)c;   const Value Q_25321 = c.fn->held_()[0]; const Value own8_25363 = c.fn->held_()[1]; const double sd_25362 = num(c.fn->held_()[2]); const Value i_25358 = c.fn->held_()[3];  Value B8_25365 = c[0]; 
return ({ const Value t49851 = G.FRONT_2394; const Value t49852 = element(t49851, get(Q_25321, NM(1160), SITE(31526))); ({ const Value t49853[] = {B8_25365, Value(14.4), get(own8_25363, NM(155), SITE(31527)), Value(sd_25362), i_25358}; call(t49852, t49851, t49853, uint32_t(5)); }); });
}
// want 84797
bool f3055(Value p_26043, Value pass2_26004, Value K_26002, double Zc_26013, Value G14_26012) { 
return (equal(pass2_26004, TX(643)) ? (!f3050(p_26043, K_26002, Zc_26013, G14_26012) && less(element(p_26043, 1.0), Value(36.0), 1)) : (equal(pass2_26004, TX(645)) ? (f3050(p_26043, K_26002, Zc_26013, G14_26012) && less(element(p_26043, 1.0), Value(36.0), 1)) : less(element(p_26043, 1.0), Value(36.0), 2)));
}
// G14 85796
Value f3124(double X_26588, Value K_26577) { 
return ({ const Value t52579 = get(K_26577, NM(90), SITE(33185)); ({ const Value t52580[] = {Value(X_26588)}; invoke(t52579, NM(338), SITE(33186), t52580, uint32_t(1)); }); });
}
// r 87201
Value f3183(double q2_27039, Value sd_26970, Value n3_26943, Box* e_27031, Box* i_27030) { Globals& G = *now_; 
return ({ const Value t53643[] = {sd_26970, add(({ double t53644 = (3030.0 + (num(n3_26943) * 4.0)); add(Value(t53644), e_27031->v); }), Value((q2_27039 * 50.0))), i_27030->v}; call(G.hash_29, undefined, t53643, uint32_t(3)); });
}
// paint4 88786
Value f3229(Value c2_27293, double al_27312, Value x_27304, double u_27305, Value base9_27308, Value css11_27295, Value rock2_27314, Value mixc12_27296, Value L2_27294, Value d_27307, Value snow2_27315, Value far6_27300, double sun_27310) { Globals& G = *now_; 
(void)({ const Value t54223 = c2_27293; invoke(t54223, NM(54), SITE(34225), nullptr, uint32_t(0)); });
(void)({ const Value t54224 = c2_27293; const Value t54226 = get(t54224, NM(151), SITE(34226)); const double t54227 = (num(t54226) * al_27312); set(t54224, NM(151), Value(t54227), SITE(34227)); t54227; });
double R3_27328 = 24.0; double n3_27329 = 90.0;
(void)({ const Value t54228 = c2_27293; invoke(t54228, NM(132), SITE(34228), nullptr, uint32_t(0)); });
{ double i_27335 = 0.0;
for (; (i_27335 <= n3_27329); (i_27335 = (i_27335 + 1.0))) {
(void)({ const Value t54230 = c2_27293; const Value t54231 = element(t54230, (truthy(i_27335) ? TX(87) : TX(88))); ({ const Value t54232[] = {add(x_27304, Value((f3230(i_27335, n3_27329, R3_27328) * u_27305))), Value(f3227((f3228(Value(f3230(i_27335, n3_27329, R3_27328)), far6_27300) - 380.0), base9_27308, u_27305))}; call(t54231, t54230, t54232, uint32_t(2)); }); });
} }
(void)({ const Value t54233 = c2_27293; ({ const Value t54234[] = {add(x_27304, Value((R3_27328 * u_27305))), add(base9_27308, Value(40.0))}; invoke(t54233, NM(138), SITE(34229), t54234, uint32_t(2)); }); });
(void)({ const Value t54235 = c2_27293; ({ const Value t54236[] = {Value((num(x_27304) - (R3_27328 * u_27305))), add(base9_27308, Value(40.0))}; invoke(t54235, NM(138), SITE(34230), t54236, uint32_t(2)); }); });
(void)({ const Value t54237 = c2_27293; invoke(t54237, NM(137), SITE(34231), nullptr, uint32_t(0)); });
Value g_27331 = ({ const Value t54238 = c2_27293; ({ const Value t54239[] = {Value(0.0), Value(f3227(3400.0, base9_27308, u_27305)), Value(0.0), add(base9_27308, Value(6.0))}; invoke(t54238, NM(225), SITE(34232), t54239, uint32_t(4)); }); });
(void)({ const Value t54240 = g_27331; ({ const Value t54241[] = {Value(0.0), ({ const Value t54242[] = {rock2_27314}; call(css11_27295, undefined, t54242, uint32_t(1)); })}; invoke(t54240, NM(226), SITE(34233), t54241, uint32_t(2)); }); });
(void)({ const Value t54243 = g_27331; ({ const Value t54244[] = {Value(0.6), ({ const Value t54245[] = {({ const Value t54246[] = {rock2_27314, get(L2_27294, NM(238), SITE(34234)), Value(0.12)}; call(mixc12_27296, undefined, t54246, uint32_t(3)); })}; call(css11_27295, undefined, t54245, uint32_t(1)); })}; invoke(t54243, NM(226), SITE(34235), t54244, uint32_t(2)); }); });
(void)({ const Value t54247 = g_27331; ({ const Value t54248[] = {Value(1.0), ({ const Value t54249[] = {({ const Value t54250[] = {rock2_27314, get(L2_27294, NM(238), SITE(34236)), Value(0.55)}; call(mixc12_27296, undefined, t54250, uint32_t(3)); })}; call(css11_27295, undefined, t54249, uint32_t(1)); })}; invoke(t54247, NM(226), SITE(34237), t54248, uint32_t(2)); }); });
(void)({ const Value t54251 = g_27331; set(c2_27293, NM(49), t54251, SITE(34238)); t54251; });
(void)({ const Value t54252 = c2_27293; invoke(t54252, NM(134), SITE(34239), nullptr, uint32_t(0)); });
Value line8_27332 = ({ const Value t54253[] = {d_27307}; call(G.snowOn2_2683, undefined, t54253, uint32_t(1)); });
if (less(line8_27332, Value(3780.0), 0)) {
{
(void)({ const Value t54254 = c2_27293; invoke(t54254, NM(132), SITE(34240), nullptr, uint32_t(0)); });
Value l_27336 = Value(array());
{ double i_27337 = 0.0;
for (; (i_27337 <= n3_27329); (i_27337 = (i_27337 + 1.0))) {
{
double r_27338 = f3230(i_27337, n3_27329, R3_27328);
if (({ double t54256 = f3228(Value(r_27338), far6_27300); (t54256 > (num(line8_27332) - 260.0)); })) {
(void)({ const Value t54257 = l_27336; ({ const Value t54258[] = {Value(r_27338)}; invoke(t54257, NM(5), SITE(34241), t54258, uint32_t(1)); }); });
}
}
} }
if (less(lengthOf(l_27336, SITE(34242)), Value(2.0), 1)) {
{
(void)({ const Value t54259 = l_27336; ({ const Value t54260[] = {Value(function(w3231, "", 2, {c2_27293, x_27304, Value(u_27305), far6_27300, base9_27308}, 2))}; invoke(t54259, NM(12), SITE(34243), t54260, uint32_t(1)); }); });
Value a2_27339 = element(l_27336, 0.0); Value b_27340 = ({ const Value t54261 = l_27336; ({ const Value t54262[] = {Value((-1.0))}; invoke(t54261, NM(6), SITE(34244), t54262, uint32_t(1)); }); }); double k_27341 = 46.0;
{ double i_27344 = k_27341;
for (; (i_27344 >= 0.0); (i_27344 = (i_27344 - 1.0))) {
{
Value r_27345 = ({ const Value t54264[] = {a2_27339, b_27340, Value((i_27344 / k_27341))}; call(G.mix_26, undefined, t54264, uint32_t(3)); }); double t_27346 = (truthy(double(i32(i_27344) & i32(1.0))) ? 1.0 : 0.0); double h4_27347 = ({ double t54268 = f3228(r_27345, far6_27300); Jmin(t54268, num(({ Value t54267 = add(line8_27332, Value(((truthy(t_27346) ? (-240.0) : 210.0) * (0.5 + (0.9 * num(({ const Value t54265[] = {Value(9.0), Value(i_27344)}; call(G.hash_29, undefined, t54265, uint32_t(2)); }))))))); add(t54267, Value((160.0 * num(({ const Value t54266[] = {Value(3.0), Value(8.0), Value((num(r_27345) * 2.0))}; call(G.noise_30, undefined, t54266, uint32_t(3)); }))))); }))); });
(void)({ const Value t54269 = c2_27293; ({ const Value t54270[] = {add(x_27304, Value(({ double t54272 = (num(r_27345) * u_27305); (t54272 * num(({ const Value t54271[] = {Value(0.9), Value(1.0), Value(t_27346)}; call(G.mix_26, undefined, t54271, uint32_t(3)); }))); }))), Value(f3227((h4_27347 - 380.0), base9_27308, u_27305))}; invoke(t54269, NM(138), SITE(34245), t54270, uint32_t(2)); }); });
}
} }
(void)({ const Value t54273 = c2_27293; invoke(t54273, NM(137), SITE(34246), nullptr, uint32_t(0)); });
(void)({ const Value t54275 = ({ const Value t54274[] = {snow2_27315}; call(css11_27295, undefined, t54274, uint32_t(1)); }); set(c2_27293, NM(49), t54275, SITE(34247)); t54275; });
(void)({ const Value t54276 = c2_27293; invoke(t54276, NM(134), SITE(34248), nullptr, uint32_t(0)); });
}
}
}
}
if (!truthy(far6_27300)) {
{
(void)({ const Value t54277 = c2_27293; invoke(t54277, NM(132), SITE(34249), nullptr, uint32_t(0)); });
{ double i_27348 = 0.0;
for (; (i_27348 <= 30.0); (i_27348 = (i_27348 + 1.0))) {
{
double r_27349 = ((i_27348 / 30.0) * 9.0);
(void)({ const Value t54279 = c2_27293; const Value t54280 = element(t54279, (truthy(i_27348) ? TX(87) : TX(88))); ({ const Value t54281[] = {Value((num(x_27304) - ((sun_27310 * r_27349) * u_27305))), Value(f3227((f3228(Value(((-sun_27310) * r_27349)), far6_27300) - 380.0), base9_27308, u_27305))}; call(t54280, t54279, t54281, uint32_t(2)); }); });
}
} }
(void)({ const Value t54282 = c2_27293; ({ const Value t54283[] = {Value((num(x_27304) - ((sun_27310 * 3.2) * u_27305))), base9_27308}; invoke(t54282, NM(138), SITE(34250), t54283, uint32_t(2)); }); });
(void)({ const Value t54284 = c2_27293; ({ const Value t54285[] = {add(x_27304, Value(((sun_27310 * 0.5) * u_27305))), base9_27308}; invoke(t54284, NM(138), SITE(34251), t54285, uint32_t(2)); }); });
(void)({ const Value t54286 = c2_27293; ({ const Value t54287[] = {Value((num(x_27304) - ((sun_27310 * 0.5) * u_27305))), Value(f3227(1700.0, base9_27308, u_27305))}; invoke(t54286, NM(138), SITE(34252), t54287, uint32_t(2)); }); });
(void)({ const Value t54288 = c2_27293; ({ const Value t54289[] = {add(x_27304, Value(((sun_27310 * 0.12) * u_27305))), Value(f3227(2700.0, base9_27308, u_27305))}; invoke(t54288, NM(138), SITE(34253), t54289, uint32_t(2)); }); });
(void)({ const Value t54290 = c2_27293; invoke(t54290, NM(137), SITE(34254), nullptr, uint32_t(0)); });
(void)({ const Value t54294 = ({ const Value t54291[] = {({ const Value t54292[] = {rock2_27314, ({ const Value t54293[] = {get(L2_27294, NM(38), SITE(34255)), get(L2_27294, NM(62), SITE(34256)), Value(0.4)}; call(mixc12_27296, undefined, t54293, uint32_t(3)); }), Value(0.5)}; call(mixc12_27296, undefined, t54292, uint32_t(3)); }), Value(((0.3 * num(get(L2_27294, NM(222), SITE(34257)))) + 0.1))}; call(css11_27295, undefined, t54291, uint32_t(2)); }); set(c2_27293, NM(49), t54294, SITE(34258)); t54294; });
(void)({ const Value t54295 = c2_27293; invoke(t54295, NM(134), SITE(34259), nullptr, uint32_t(0)); });
(void)({ const Value t54296 = c2_27293; invoke(t54296, NM(132), SITE(34260), nullptr, uint32_t(0)); });
{ double i_27350 = 0.0;
for (; (i_27350 < 13.0); (i_27350 = (i_27350 + 1.0))) {
{
double q2_27351 = (((i_27350 / 12.0) * 2.0) - 1.0); double r0_27352 = (q2_27351 * 0.9); double r12_27353 = (q2_27351 * (2.4 + (1.4 * num(({ const Value t54298[] = {Value(4.0), Value(i_27350)}; call(G.hash_29, undefined, t54298, uint32_t(2)); }))))); double h0_27354 = ({ double t54300 = ((f3228(Value(r0_27352), far6_27300) - 380.0) - 250.0); (t54300 - (300.0 * num(({ const Value t54299[] = {Value(5.0), Value(i_27350)}; call(G.hash_29, undefined, t54299, uint32_t(2)); })))); });
(void)({ const Value t54301 = c2_27293; ({ const Value t54302[] = {add(x_27304, Value((r0_27352 * u_27305))), Value(f3227(Jmin(h0_27354, (f3228(Value(r0_27352), far6_27300) - 420.0)), base9_27308, u_27305))}; invoke(t54301, NM(139), SITE(34261), t54302, uint32_t(2)); }); });
(void)({ const Value t54303 = c2_27293; ({ const Value t54304[] = {add(x_27304, Value((r12_27353 * u_27305))), Value(f3227(({ double t54306 = (f3228(Value(r12_27353), far6_27300) - 520.0); Jmin(t54306, ((h0_27354 - 700.0) - (500.0 * num(({ const Value t54305[] = {Value(6.0), Value(i_27350)}; call(G.hash_29, undefined, t54305, uint32_t(2)); }))))); }), base9_27308, u_27305))}; invoke(t54303, NM(138), SITE(34262), t54304, uint32_t(2)); }); });
}
} }
(void)({ const Value t54309 = ({ const Value t54307[] = {({ const Value t54308[] = {rock2_27314, get(L2_27294, NM(38), SITE(34263)), Value(0.5)}; call(mixc12_27296, undefined, t54308, uint32_t(3)); }), Value(0.22)}; call(css11_27295, undefined, t54307, uint32_t(2)); }); set(c2_27293, NM(131), t54309, SITE(34264)); t54309; });
(void)({ const double t54310 = 0.9; set(c2_27293, NM(135), Value(t54310), SITE(34265)); t54310; });
(void)({ const Value t54311 = c2_27293; invoke(t54311, NM(136), SITE(34266), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t54312 = c2_27293; invoke(t54312, NM(61), SITE(34267), nullptr, uint32_t(0)); });
return undefined;
}
// function 89181
Value w3269(const Call& c) { Globals& G = *now_; (void)c;   const Value world_27635 = c.fn->held_()[0]; const double Z5_27630 = num(c.fn->held_()[1]); const Value i_27657 = c.fn->held_()[2];  Value n3_27663 = c[0]; 
return ({ const Value t54871[] = {get(world_27635, NM(72), SITE(34598)), add(add(Value(4000.0), n3_27663), Value(Z5_27630)), i_27657}; call(G.hash_29, undefined, t54871, uint32_t(3)); });
}
// function 89647
Value w3301(const Call& c) { (void)c;     Value v_27977 = c[0]; 
return Value((num(v_27977) * 0.72));
}
// townhouse_ 89883
Value f3325(Value K_28108, Value P14_28109, Value a2_28110, Value w_28111, Value s2_28112, Value X_28113) { Globals& G = *now_; 
const Value t56031 = K_28108; needObject(t56031); Value L2_28114 = get(t56031, NM(190), SITE(35168)); Value f3_28115 = ({ const Value t56032[] = {K_28108}; call(G.near6_1913, undefined, t56032, uint32_t(1)); }); double fl_28117 = (2.0 + (less(f3326(1.0, s2_28112), Value(0.4), 0) ? 1.0 : 0.0)); double h4_28118 = 2.85; double top2_28119 = (fl_28117 * h4_28118); Value ti_28120 = ({ Value t56033 = listed({listed({Value(214.0), Value(208.0), Value(194.0)}), listed({Value(188.0), Value(184.0), Value(176.0)}), listed({Value(156.0), Value(138.0), Value(120.0)}), listed({Value(222.0), Value(220.0), Value(214.0)}), listed({Value(120.0), Value(118.0), Value(116.0)}), listed({Value(196.0), Value(178.0), Value(150.0)})}); element(t56033, double(i32((num(f3326(2.0, s2_28112)) * 6.0)) | i32(0.0))); }); Value tile_28121 = ({ const Value t56034[] = {({ Value t56035 = listed({listed({Value(86.0), Value(92.0), Value(100.0)}), listed({Value(104.0), Value(84.0), Value(74.0)}), listed({Value(70.0), Value(78.0), Value(84.0)})}); element(t56035, double(i32((num(f3326(3.0, s2_28112)) * 3.0)) | i32(0.0))); })}; call(f3_28115, undefined, t56034, uint32_t(1)); });
(void)({ const Value t56036[] = {K_28108, P14_28109, X_28113, add(a2_28110, Value(0.25)), Value((num(w_28111) - 0.5)), Value(top2_28119), Value(G.FZ_2692), Value(8.0), ({ const Value t56037[] = {({ const Value t56038 = ti_28120; ({ const Value t56039[] = {Value(function(w3327, "", 1, {}, 2))}; invoke(t56038, NM(41), SITE(35169), t56039, uint32_t(1)); }); })}; call(f3_28115, undefined, t56037, uint32_t(1)); })}; call(G.flank2_2700, undefined, t56036, uint32_t(9)); });
(void)({ const Value t56040 = P14_28109; ({ const Value t56041[] = {add(a2_28110, Value(0.25)), Value(0.0), Value((num(w_28111) - 0.5)), Value(top2_28119), ({ const Value t56042[] = {ti_28120}; call(f3_28115, undefined, t56042, uint32_t(1)); })}; invoke(t56040, NM(204), SITE(35170), t56041, uint32_t(5)); }); });
if (less(f3326(4.0, s2_28112), Value(0.5), 0)) {
(void)({ const Value t56043 = P14_28109; ({ const Value t56044[] = {add(a2_28110, Value(0.25)), Value(0.0), Value((num(w_28111) - 0.5)), Value(h4_28118), ({ const Value t56045[] = {({ const Value t56046 = ti_28120; ({ const Value t56047[] = {Value(function(w3328, "", 1, {}, 2))}; invoke(t56046, NM(41), SITE(35171), t56047, uint32_t(1)); }); })}; call(f3_28115, undefined, t56045, uint32_t(1)); })}; invoke(t56043, NM(204), SITE(35172), t56044, uint32_t(5)); }); });
}
(void)({ const Value t56048[] = {K_28108, P14_28109, add(a2_28110, Value(0.6)), Value(h4_28118), Value((num(w_28111) - 1.2)), Value(((fl_28117 - 1.0) * h4_28118)), Value(2.0), Value((fl_28117 - 1.0)), s2_28112, made(SHAPE(512), {Value(0.56), Value(0.46), Value(0.3)})}; call(G.panes4_2646, undefined, t56048, uint32_t(10)); });
(void)({ const Value t56049 = P14_28109; ({ const Value t56050[] = {add(a2_28110, Value((num(w_28111) * 0.56))), Value(0.0), Value(1.0), Value(2.1), ({ const Value t56051[] = {listed({Value(92.0), Value(74.0), Value(62.0)})}; call(f3_28115, undefined, t56051, uint32_t(1)); })}; invoke(t56049, NM(204), SITE(35173), t56050, uint32_t(5)); }); });
(void)({ const Value t56052 = P14_28109; ({ const Value t56053[] = {add(add(a2_28110, Value((num(w_28111) * 0.56))), Value(1.1)), Value(1.3), Value(0.3), Value(0.4), ({ const Value t56054[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; call(f3_28115, undefined, t56054, uint32_t(1)); })}; invoke(t56052, NM(204), SITE(35174), t56053, uint32_t(5)); }); });
(void)({ const Value t56055 = P14_28109; ({ const Value t56056[] = {add(a2_28110, Value(0.5)), Value(0.0), Value((num(w_28111) * 0.42)), Value(2.2), ({ const Value t56057[] = {listed({Value(70.0), Value(72.0), Value(76.0)})}; call(f3_28115, undefined, t56057, uint32_t(1)); })}; invoke(t56055, NM(204), SITE(35175), t56056, uint32_t(5)); }); });
double y_28122 = (h4_28118 + 0.2);
if (less(f3326(5.0, s2_28112), Value(0.7), 0)) {
{
(void)({ const Value t56058 = P14_28109; ({ const Value t56059[] = {add(a2_28110, Value(0.5)), Value(y_28122), Value((num(w_28111) - 1.0)), Value(0.85), ({ const Value t56060[] = {({ const Value t56061 = ti_28120; ({ const Value t56062[] = {Value(function(w3329, "", 1, {}, 2))}; invoke(t56061, NM(41), SITE(35176), t56062, uint32_t(1)); }); })}; call(f3_28115, undefined, t56060, uint32_t(1)); })}; invoke(t56058, NM(204), SITE(35177), t56059, uint32_t(5)); }); });
if (((less(get(get(K_28108, NM(91), SITE(35178)), NM(69), SITE(35179)), Value(0.05), 0) && less(get(L2_28114, NM(223), SITE(35180)), Value(0.4), 1)) && less(f3326(6.0, s2_28112), Value(0.7), 0))) {
{
{ double e_28127 = 0.0;
for (; (e_28127 < 5.0); (e_28127 = (e_28127 + 1.0))) {
if (less(({ const Value t56064[] = {s2_28112, Value(e_28127), Value(8.0)}; call(G.hash_29, undefined, t56064, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t56065 = P14_28109; ({ const Value t56066[] = {({ Value t56068 = add(a2_28110, Value(0.8)); add(t56068, Value((({ double t56067 = e_28127; (t56067 * (num(w_28111) - 1.8)); }) / 5.0))); }), Value((y_28122 + 0.55)), Value(0.5), Value(0.9), ({ const Value t56069[] = {({ Value t56071 = G.BAND_2626; element(t56071, double(i32((num(({ const Value t56070[] = {s2_28112, Value(e_28127), Value(9.0)}; call(G.hash_29, undefined, t56070, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_28115, undefined, t56069, uint32_t(1)); }), Value(false)}; invoke(t56065, NM(204), SITE(35181), t56066, uint32_t(6)); }); });
}
} }
}
}
}
}
if (less(f3326(7.0, s2_28112), Value(0.7), 0)) {
(void)({ const Value t56072[] = {K_28108, P14_28109, add(a2_28110, Value((num(w_28111) / 2.0))), Value((num(w_28111) - 0.5)), Value(top2_28119), Value(1.7), tile_28121, made(SHAPE(520), {(less(f3326(8.0, s2_28112), Value(0.5), 0) ? TX(140) : TX(145)), Value(0.4), Value(0.3), Value(false)})}; call(G.roof2_2648, undefined, t56072, uint32_t(8)); });
} else {
(void)({ const Value t56073 = P14_28109; ({ const Value t56074[] = {add(a2_28110, Value(0.15)), Value(top2_28119), Value((num(w_28111) - 0.3)), Value(0.6), ({ const Value t56075[] = {({ const Value t56076 = ti_28120; ({ const Value t56077[] = {Value(function(w3330, "", 1, {}, 2))}; invoke(t56076, NM(41), SITE(35182), t56077, uint32_t(1)); }); })}; call(f3_28115, undefined, t56075, uint32_t(1)); })}; invoke(t56073, NM(204), SITE(35183), t56074, uint32_t(5)); }); });
}
if (less(({ const Value t56078[] = {K_28108}; call(G.eve3_2639, undefined, t56078, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t56079[] = {K_28108, P14_28109, listed({listed({add(add(a2_28110, Value((num(w_28111) * 0.56))), Value(0.5)), Value(2.3)})}), G.WARM21_2620, ({ const Value t56080[] = {K_28108, f3326(9.0, s2_28112), Value(0.3)}; call(G.windows2_2640, undefined, t56080, uint32_t(3)); }), Value(1.4)}; call(G.lampRow_1966, undefined, t56079, uint32_t(6)); });
}
return undefined;
}
Value w3325(const Call& c) { (void)c;  return Value(f3325(c[0], c[1], c[2], c[3], c[4], c[5])); }
// deck 89939
Value f3338(Value K_28160, Value on13_28161, double Zn_28162, double Zf_28163, double H5_28164) { Globals& G = *now_; if (missing(Zn_28162)) Zn_28162 = 37.5; if (missing(Zf_28163)) Zf_28163 = 46.5; if (missing(H5_28164)) H5_28164 = 13.0; 
const Value t56166 = K_28160; needObject(t56166); Value c2_28165 = get(t56166, NM(99), SITE(35218)); Value L2_28166 = get(t56166, NM(190), SITE(35219)); Value css11_28167 = get(t56166, NM(188), SITE(35220)); Value mixc12_28168 = get(t56166, NM(189), SITE(35221)); Value world_28169 = get(t56166, NM(90), SITE(35222)); Value PX_28170 = get(t56166, NM(260), SITE(35223)); Value PY_28171 = get(t56166, NM(261), SITE(35224)); Value f3_28172 = get(t56166, NM(154), SITE(35225)); Value dz_28173 = get(t56166, NM(249), SITE(35226)); double S37_28174 = 34.0; double x02_28175 = (num(get(K_28160, NM(88), SITE(35227))) - 40.0); Value x12_28176 = add(get(K_28160, NM(89), SITE(35228)), Value(60.0)); double m3_28177 = (num(f3_28172) / num(add(Value(Zn_28162), dz_28173))); Value con_28178 = ({ const Value t56168 = ({ const Value t56167[] = {K_28160}; call(G.near6_1913, undefined, t56167, uint32_t(1)); }); ({ const Value t56169[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; call(t56168, undefined, t56169, uint32_t(1)); }); }); Value dk_28179 = ({ const Value t56171 = ({ const Value t56170[] = {K_28160}; call(G.near6_1913, undefined, t56170, uint32_t(1)); }); ({ const Value t56172[] = {listed({Value(112.0), Value(112.0), Value(108.0)})}; call(t56171, undefined, t56172, uint32_t(1)); }); }); Value under9_28180 = ({ const Value t56173[] = {({ const Value t56174[] = {({ const Value t56175 = L2_28166; ({ const Value t56176[] = {listed({Value(84.0), Value(84.0), Value(84.0)})}; invoke(t56175, NM(229), SITE(35229), t56176, uint32_t(1)); }); }), get(L2_28166, NM(62), SITE(35230)), Value(0.3)}; call(mixc12_28168, undefined, t56174, uint32_t(3)); })}; call(css11_28167, undefined, t56173, uint32_t(1)); }); Value runs4_28181 = Value(array()); double far6_28182 = 476.0; double end_28183 = (std::ceil((num(add(x12_28176, Value(far6_28182))) / S37_28174)) * S37_28174);
Value a2_28184 = null;
{ double X_28185 = (std::floor(((x02_28175 - far6_28182) / S37_28174)) * S37_28174);
for (; (X_28185 <= end_28183); (void)(X_28185 = (X_28185 + S37_28174))) {
{
Value q2_28186 = ({ const bool t56179 = (X_28185 < end_28183); !t56179 ? Value(t56179) : ({ const Value t56178[] = {Value((X_28185 + (S37_28174 / 2.0)))}; call(on13_28161, undefined, t56178, uint32_t(1)); }); });
if (truthy(({ const Value t56180 = q2_28186; !truthy(t56180) ? t56180 : Value(equal(a2_28184, null)); }))) {
(void)(a2_28184 = Value(X_28185));
}
if ((!truthy(q2_28186) && !equal(a2_28184, null))) {
{
if ((((({ double t56181 = X_28185; (t56181 - num(a2_28184)); }) > 400.0) && (X_28185 > x02_28175)) && less(a2_28184, x12_28176, 0))) {
(void)({ const Value t56182 = runs4_28181; ({ const Value t56183[] = {listed({a2_28184, Value(X_28185)})}; invoke(t56182, NM(5), SITE(35231), t56183, uint32_t(1)); }); });
}
(void)(a2_28184 = null);
}
}
}
} }
for (Walk t56184(runs4_28181); t56184.next();) { const Value t56185 = listOf(t56184.now()); Value a0_28187 = element(t56185, 0.0); Value b0_28188 = element(t56185, 1.0);
{
Value zn_28190 = Value(function(w3340, "zn", 1, {Value(Zn_28162), Value(H5_28164), a0_28187, b0_28188}, 2)); Value wall4_28192 = Value(function(w3342, "wall4", 1, {Value(H5_28164), a0_28187, b0_28188}, 2)); Value l_28193 = Value(array()); double v0_28194 = Jmax(num(a0_28187), (std::floor((x02_28175 / S37_28174)) * S37_28174)); double v1_28195 = Jmin(num(b0_28188), num(x12_28176));
{ double X_28205 = v0_28194;
for (; (X_28205 < v1_28195); (void)(X_28205 = (X_28205 + 8.5))) {
(void)({ const Value t56187 = l_28193; ({ const Value t56188[] = {Value(X_28205)}; invoke(t56187, NM(5), SITE(35232), t56188, uint32_t(1)); }); });
} }
(void)({ const Value t56189 = l_28193; ({ const Value t56190[] = {Value(v1_28195)}; invoke(t56189, NM(5), SITE(35233), t56190, uint32_t(1)); }); });
if (less(lengthOf(l_28193, SITE(35234)), Value(2.0), 0)) {
continue;
}
{ double X_28206 = (v0_28194 + (S37_28174 / 2.0));
for (; (X_28206 < v1_28195); (void)(X_28206 = (X_28206 + S37_28174))) {
{
double h4_28207 = f3339(Value(X_28206), H5_28164, a0_28187, b0_28188);
if ((h4_28207 < 5.4)) {
continue;
}
Value P14_28208 = ({ const Value t56192[] = {K_28160, ({ const Value t56193[] = {Value(X_28206), Value((Zf_28163 - 1.0))}; call(PX_28170, undefined, t56193, uint32_t(2)); }), ({ const Value t56194[] = {({ const Value t56195 = world_28169; ({ const Value t56196[] = {Value(X_28206)}; invoke(t56195, NM(338), SITE(35235), t56196, uint32_t(1)); }); }), Value((Zf_28163 - 1.0))}; call(PY_28171, undefined, t56194, uint32_t(2)); }), Value((num(f3_28172) / num(add(Value((Zf_28163 - 1.0)), dz_28173))))}; call(G.pen5_2630, undefined, t56192, uint32_t(4)); }); double w_28209 = ((h4_28207 < (H5_28164 - 0.3)) ? 1.6 : 2.6);
(void)({ const Value t56197 = P14_28208; ({ const Value t56198[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.0)), Value((h4_28207 - 3.0))}), listed({Value((-w_28209)), Value((h4_28207 - 0.8))}), listed({Value(w_28209), Value((h4_28207 - 0.8))}), listed({Value(1.0), Value((h4_28207 - 3.0))}), listed({Value(1.1), Value(0.0)})}), con_28178}; invoke(t56197, NM(203), SITE(35236), t56198, uint32_t(2)); }); });
(void)({ const Value t56199 = P14_28208; ({ const Value t56200[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(1.6), ({ const Value t56202 = ({ const Value t56201[] = {K_28160}; call(G.near6_1913, undefined, t56201, uint32_t(1)); }); ({ const Value t56203[] = {listed({Value(206.0), Value(180.0), Value(60.0)})}; call(t56202, undefined, t56203, uint32_t(1)); }); })}; invoke(t56199, NM(204), SITE(35237), t56200, uint32_t(5)); }); });
(void)({ const Value t56204 = P14_28208; ({ const Value t56205[] = {({ const Value t56206 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t56207[] = {Value(function(w3343, "", 1, {}, 2))}; invoke(t56206, NM(41), SITE(35238), t56207, uint32_t(1)); }); }), ({ const Value t56209 = ({ const Value t56208[] = {K_28160}; call(G.near6_1913, undefined, t56208, uint32_t(1)); }); ({ const Value t56210[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(t56209, undefined, t56210, uint32_t(1)); }); }), Value(2.0)}; invoke(t56204, NM(205), SITE(35239), t56205, uint32_t(3)); }); });
}
} }
Value back4_28197 = Value(function(w3346, "back4", 0, {Value(Zf_28163)}, 2));
(void)f3344(zn_28190, wall4_28192, back4_28197, wall4_28192, under9_28180, c2_28165, l_28193, PX_28170, PY_28171, world_28169);
(void)({ const Value t56211 = c2_28165; invoke(t56211, NM(132), SITE(35240), nullptr, uint32_t(0)); });
{ double X_28221 = v0_28194;
for (; (X_28221 < v1_28195); (void)(X_28221 = (X_28221 + (S37_28174 / 4.0)))) {
if (truthy(f3342(Value(X_28221), H5_28164, a0_28187, b0_28188))) {
{
(void)({ const Value t56213 = c2_28165; ({ const Value t56214[] = {({ const Value t56215[] = {Value(X_28221), Value(f3340(Value(X_28221), Zn_28162, H5_28164, a0_28187, b0_28188))}; call(PX_28170, undefined, t56215, uint32_t(2)); }), ({ double t56216 = X_28221; double t56217 = f3340(Value(X_28221), Zn_28162, H5_28164, a0_28187, b0_28188); f3341(Value(t56216), Value(t56217), Value(f3342(Value(X_28221), H5_28164, a0_28187, b0_28188)), PY_28171, world_28169); })}; invoke(t56213, NM(139), SITE(35241), t56214, uint32_t(2)); }); });
(void)({ const Value t56218 = c2_28165; ({ const Value t56219[] = {({ const Value t56220[] = {Value(X_28221), Value(Zf_28163)}; call(PX_28170, undefined, t56220, uint32_t(2)); }), ({ double t56221 = X_28221; f3341(Value(t56221), Value(Zf_28163), Value(f3342(Value(X_28221), H5_28164, a0_28187, b0_28188)), PY_28171, world_28169); })}; invoke(t56218, NM(138), SITE(35242), t56219, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t56223 = ({ const Value t56222[] = {G.BLACK19_2622, Value(0.22)}; call(css11_28167, undefined, t56222, uint32_t(2)); }); set(c2_28165, NM(131), t56223, SITE(35243)); t56223; });
(void)({ const double t56224 = 1.0; set(c2_28165, NM(135), Value(t56224), SITE(35244)); t56224; });
(void)({ const Value t56225 = c2_28165; invoke(t56225, NM(136), SITE(35245), nullptr, uint32_t(0)); });
if (truthy(({ const Value t56226 = l_28193; ({ const Value t56227[] = {Value(function(w3349, "", 1, {Value(H5_28164), a0_28187, b0_28188}, 2))}; invoke(t56226, NM(8), SITE(35246), t56227, uint32_t(1)); }); }))) {
{
(void)({ Value t56228 = f3347(1.0, H5_28164, a0_28187, b0_28188); f3344(back4_28197, t56228, back4_28197, f3347((-0.2), H5_28164, a0_28187, b0_28188), dk_28179, c2_28165, l_28193, PX_28170, PY_28171, world_28169); });
(void)({ Value t56232 = f3347(0.0, H5_28164, a0_28187, b0_28188); Value t56233 = f3347(0.0, H5_28164, a0_28187, b0_28188); f3344(zn_28190, t56232, back4_28197, t56233, ({ const Value t56230 = ({ const Value t56229[] = {K_28160}; call(G.near6_1913, undefined, t56229, uint32_t(1)); }); ({ const Value t56231[] = {listed({Value(92.0), Value(92.0), Value(94.0)})}; call(t56230, undefined, t56231, uint32_t(1)); }); }), c2_28165, l_28193, PX_28170, PY_28171, world_28169); });
}
}
{ double e_28223 = 0.0;
for (; (e_28223 < 12.0); (e_28223 = (e_28223 + 1.0))) {
{
double way2_28224 = 520.0; double v_28225 = (truthy(double(i32(e_28223) & i32(1.0))) ? 15.5 : (-14.5)); Value X_28226 = ({ double t56239 = (std::floor((num(get(K_28160, NM(81), SITE(35247))) / way2_28224)) * way2_28224); add(Value(t56239), ({ const Value t56235[] = {Value(({ double t56238 = ({ double t56236 = (num(get(K_28160, NM(94), SITE(35248))) * v_28225); (t56236 + ((e_28223 * way2_28224) / 12.0)); }); (t56238 + (23.0 * num(({ const Value t56237[] = {Value(5.0), Value(e_28223)}; call(G.hash_29, undefined, t56237, uint32_t(2)); })))); })), Value(way2_28224)}; call(G.mod2_2693, undefined, t56235, uint32_t(2)); })); }); Value q2_28227 = (less(X_28226, Value((num(get(K_28160, NM(81), SITE(35250))) - (way2_28224 / 2.0))), 0) ? add(X_28226, Value(way2_28224)) : (less(X_28226, add(get(K_28160, NM(81), SITE(35249)), Value((way2_28224 / 2.0))), 1) ? Value((num(X_28226) - way2_28224)) : X_28226)); Value seen2_28228 = ({ const Value t56240[] = {Value(({ double t56241 = (num(q2_28227) - num(a0_28187)); Jmin(t56241, (num(b0_28188) - num(q2_28227))); })), Value(8.0), Value(34.0)}; call(G.ease_28, undefined, t56240, uint32_t(3)); });
if (((less(q2_28227, Value(v0_28194), 0) || less(q2_28227, Value(v1_28195), 1)) || less(seen2_28228, Value(0.02), 0))) {
continue;
}
double z_28229 = ({ double t56242 = (truthy(double(i32(e_28223) & i32(1.0))) ? 40.0 : 44.0); Jmax(t56242, (f3340(q2_28227, Zn_28162, H5_28164, a0_28187, b0_28188) + 1.4)); }); bool big3_28230 = less(({ const Value t56243[] = {Value(6.0), Value(e_28223)}; call(G.hash_29, undefined, t56243, uint32_t(2)); }), Value(0.4), 0);
(void)({ const Value t56244 = c2_28165; invoke(t56244, NM(54), SITE(35251), nullptr, uint32_t(0)); });
(void)({ const Value t56245 = c2_28165; const Value t56247 = get(t56245, NM(151), SITE(35252)); const double t56248 = (num(t56247) * num(seen2_28228)); set(t56245, NM(151), Value(t56248), SITE(35253)); t56248; });
(void)({ const Value t56249 = c2_28165; ({ const Value t56250[] = {({ const Value t56251[] = {q2_28227, Value(z_28229)}; call(PX_28170, undefined, t56251, uint32_t(2)); }), f3341(q2_28227, Value(z_28229), Value(f3339(q2_28227, H5_28164, a0_28187, b0_28188)), PY_28171, world_28169)}; invoke(t56249, NM(153), SITE(35254), t56250, uint32_t(2)); }); });
(void)({ const Value t56252 = c2_28165; ({ const Value t56253[] = {Value((-std::atan((({ double t56254 = f3339(add(q2_28227, Value(2.0)), H5_28164, a0_28187, b0_28188); (t56254 - f3339(Value((num(q2_28227) - 2.0)), H5_28164, a0_28187, b0_28188)); }) / 4.0))))}; invoke(t56252, NM(526), SITE(35255), t56253, uint32_t(1)); }); });
Value P14_28231 = ({ const Value t56255[] = {K_28160, Value(0.0), Value(0.0), Value((num(f3_28172) / num(add(Value(z_28229), dz_28173))))}; call(G.pen5_2630, undefined, t56255, uint32_t(4)); });
(void)({ const Value t56256 = P14_28231; ({ const Value t56257[] = {Value((-3.0)), Value(0.0), Value((big3_28230 ? 7.0 : 4.2)), Value((big3_28230 ? 3.2 : 1.7)), ({ const Value t56259 = ({ const Value t56258[] = {K_28160}; call(G.near6_1913, undefined, t56258, uint32_t(1)); }); ({ const Value t56260[] = {(big3_28230 ? listed({Value(226.0), Value(226.0), Value(220.0)}) : ({ Value t56262 = G.BAND_2626; element(t56262, double(i32((num(({ const Value t56261[] = {Value(7.0), Value(e_28223)}; call(G.hash_29, undefined, t56261, uint32_t(2)); })) * 9.0)) | i32(0.0))); }))}; call(t56259, undefined, t56260, uint32_t(1)); }); })}; invoke(t56256, NM(204), SITE(35256), t56257, uint32_t(5)); }); });
if (less(({ const Value t56263[] = {K_28160}; call(G.eve3_2639, undefined, t56263, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t56264[] = {K_28160, ({ const Value t56265 = P14_28231; ({ const Value t56266[] = {Value(((v_28225 > 0.0) ? (big3_28230 ? 4.0 : 1.2) : (-3.0)))}; invoke(t56265, NM(76), SITE(35257), t56266, uint32_t(1)); }); }), ({ const Value t56267 = P14_28231; ({ const Value t56268[] = {Value(1.0)}; invoke(t56267, NM(198), SITE(35258), t56268, uint32_t(1)); }); }), Value((2.6 * num(get(P14_28231, NM(191), SITE(35259))))), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.5 * num(({ const Value t56269[] = {K_28160}; call(G.eve3_2639, undefined, t56269, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t56264, uint32_t(6)); });
}
(void)({ const Value t56270 = c2_28165; invoke(t56270, NM(61), SITE(35260), nullptr, uint32_t(0)); });
}
} }
(void)f3344(zn_28190, f3347(1.0, H5_28164, a0_28187, b0_28188), zn_28190, wall4_28192, con_28178, c2_28165, l_28193, PX_28170, PY_28171, world_28169);
(void)({ const Value t56271 = c2_28165; invoke(t56271, NM(132), SITE(35261), nullptr, uint32_t(0)); });
(void)({ const Value t56272 = l_28193; ({ const Value t56273[] = {Value(function(w3350, "", 2, {c2_28165, PX_28170, zn_28190, Value(Zn_28162), Value(H5_28164), a0_28187, b0_28188, PY_28171, world_28169}, 2))}; invoke(t56272, NM(12), SITE(35262), t56273, uint32_t(1)); }); });
(void)({ const Value t56275 = ({ const Value t56274[] = {G.BLACK19_2622, Value(0.28)}; call(css11_28167, undefined, t56274, uint32_t(2)); }); set(c2_28165, NM(131), t56275, SITE(35263)); t56275; });
(void)({ const double t56276 = 1.0; set(c2_28165, NM(135), Value(t56276), SITE(35264)); t56276; });
(void)({ const Value t56277 = c2_28165; invoke(t56277, NM(136), SITE(35265), nullptr, uint32_t(0)); });
(void)({ Value t56278 = f3347(1.1, H5_28164, a0_28187, b0_28188); f3344(zn_28190, t56278, zn_28190, f3347(1.0, H5_28164, a0_28187, b0_28188), dk_28179, c2_28165, l_28193, PX_28170, PY_28171, world_28169); });
(void)({ const Value t56279 = c2_28165; invoke(t56279, NM(132), SITE(35266), nullptr, uint32_t(0)); });
{ double X_28234 = v0_28194;
for (; (X_28234 < v1_28195); (void)(X_28234 = (X_28234 + 8.5))) {
{
(void)({ const Value t56281 = c2_28165; ({ const Value t56282[] = {({ const Value t56283[] = {Value(X_28234), Value(f3340(Value(X_28234), Zn_28162, H5_28164, a0_28187, b0_28188))}; call(PX_28170, undefined, t56283, uint32_t(2)); }), ({ double t56284 = X_28234; double t56285 = f3340(Value(X_28234), Zn_28162, H5_28164, a0_28187, b0_28188); f3341(Value(t56284), Value(t56285), Value((f3339(Value(X_28234), H5_28164, a0_28187, b0_28188) + 1.0)), PY_28171, world_28169); })}; invoke(t56281, NM(139), SITE(35267), t56282, uint32_t(2)); }); });
(void)({ const Value t56286 = c2_28165; ({ const Value t56287[] = {({ const Value t56288[] = {Value(X_28234), Value(f3340(Value(X_28234), Zn_28162, H5_28164, a0_28187, b0_28188))}; call(PX_28170, undefined, t56288, uint32_t(2)); }), ({ double t56289 = X_28234; double t56290 = f3340(Value(X_28234), Zn_28162, H5_28164, a0_28187, b0_28188); f3341(Value(t56289), Value(t56290), Value(f3342(Value(X_28234), H5_28164, a0_28187, b0_28188)), PY_28171, world_28169); })}; invoke(t56286, NM(138), SITE(35268), t56287, uint32_t(2)); }); });
}
} }
(void)({ const Value t56292 = ({ const Value t56291[] = {G.BLACK19_2622, Value(0.12)}; call(css11_28167, undefined, t56291, uint32_t(2)); }); set(c2_28165, NM(131), t56292, SITE(35269)); t56292; });
(void)({ const Value t56293 = c2_28165; invoke(t56293, NM(136), SITE(35270), nullptr, uint32_t(0)); });
if (less(({ const Value t56294[] = {K_28160}; call(G.eve3_2639, undefined, t56294, uint32_t(1)); }), Value(0.02), 1)) {
{ double X_28235 = (std::ceil((v0_28194 / 34.0)) * 34.0);
for (; (X_28235 < v1_28195); (void)(X_28235 = (X_28235 + 34.0))) {
{
double z_28236 = f3340(Value(X_28235), Zn_28162, H5_28164, a0_28187, b0_28188); Value x_28237 = ({ const Value t56296[] = {Value(X_28235), Value(z_28236)}; call(PX_28170, undefined, t56296, uint32_t(2)); }); Value y_28238 = ({ double t56297 = X_28235; f3341(Value(t56297), Value(z_28236), Value((f3339(Value(X_28235), H5_28164, a0_28187, b0_28188) + 8.0)), PY_28171, world_28169); });
(void)({ const Value t56298 = c2_28165; invoke(t56298, NM(132), SITE(35271), nullptr, uint32_t(0)); });
(void)({ const Value t56299 = c2_28165; ({ const Value t56300[] = {x_28237, ({ double t56301 = X_28235; f3341(Value(t56301), Value(z_28236), Value((f3339(Value(X_28235), H5_28164, a0_28187, b0_28188) + 1.0)), PY_28171, world_28169); })}; invoke(t56299, NM(139), SITE(35272), t56300, uint32_t(2)); }); });
(void)({ const Value t56302 = c2_28165; ({ const Value t56303[] = {x_28237, y_28238}; invoke(t56302, NM(138), SITE(35273), t56303, uint32_t(2)); }); });
(void)({ const Value t56304 = c2_28165; ({ const Value t56305[] = {add(x_28237, Value((1.6 * m3_28177))), Value((num(y_28238) - (0.3 * m3_28177)))}; invoke(t56304, NM(138), SITE(35274), t56305, uint32_t(2)); }); });
(void)({ const Value t56306 = dk_28179; set(c2_28165, NM(131), t56306, SITE(35275)); t56306; });
(void)({ const double t56307 = 1.4; set(c2_28165, NM(135), Value(t56307), SITE(35276)); t56307; });
(void)({ const Value t56308 = c2_28165; invoke(t56308, NM(136), SITE(35277), nullptr, uint32_t(0)); });
(void)({ const Value t56309[] = {K_28160, add(x_28237, Value((1.6 * m3_28177))), y_28238, Value((3.4 * m3_28177)), listed({Value(255.0), Value(224.0), Value(170.0)}), Value((0.6 * num(({ const Value t56310[] = {K_28160}; call(G.eve3_2639, undefined, t56310, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t56309, uint32_t(6)); });
}
} }
}
{ double X_28239 = ((std::ceil((v0_28194 / 238.0)) * 238.0) - 178.0);
for (; (X_28239 < v1_28195); (void)(X_28239 = (X_28239 + 238.0))) {
{
if ((((X_28239 < v0_28194) || (f3339(Value((X_28239 - 4.0)), H5_28164, a0_28187, b0_28188) < (H5_28164 - 0.1))) || (f3339(Value((X_28239 + 8.0)), H5_28164, a0_28187, b0_28188) < (H5_28164 - 0.1)))) {
continue;
}
Value P14_28240 = ({ const Value t56312[] = {K_28160, ({ const Value t56313[] = {Value(X_28239), Value(Zn_28162)}; call(PX_28170, undefined, t56313, uint32_t(2)); }), f3341(Value(X_28239), Value(Zn_28162), Value(H5_28164), PY_28171, world_28169), Value(m3_28177)}; call(G.pen5_2630, undefined, t56312, uint32_t(4)); });
(void)({ const Value t56314 = P14_28240; ({ const Value t56315[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(6.4)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(4.6), Value(6.4)})})}), dk_28179, Value(1.8)}; invoke(t56314, NM(205), SITE(35278), t56315, uint32_t(3)); }); });
(void)f3351(K_28160, P14_28240, (-1.6), 3.4, 6.8, 3.0, X_28239, undefined);
}
} }
}
}
return undefined;
}
// ryokan 90595
Value f3401(Value K_28619, Value P14_28620, double a2_28621, double w_28622, double s2_28623, Value X_28624) { Globals& G = *now_; 
Value f3_28625 = ({ const Value t57341[] = {K_28619}; call(G.near6_1913, undefined, t57341, uint32_t(1)); }); double fl_28627 = (3.0 + (less(f3402(1.0, s2_28623), Value(0.5), 0) ? 1.0 : 0.0)); double h4_28628 = 3.0; Value wood4_28629 = ({ const Value t57342[] = {({ Value t57343 = G.WOOD2_2732; element(t57343, double(i32((num(f3402(2.0, s2_28623)) * 3.0)) | i32(0.0))); })}; call(f3_28625, undefined, t57342, uint32_t(1)); }); Value tile_28630 = ({ const Value t57344[] = {({ Value t57345 = G.TILE5_2731; element(t57345, double(i32((num(f3402(3.0, s2_28623)) * 3.0)) | i32(0.0))); })}; call(f3_28625, undefined, t57344, uint32_t(1)); }); Value wall4_28631 = ({ const Value t57346[] = {({ Value t57347 = listed({listed({Value(226.0), Value(214.0), Value(188.0)}), listed({Value(206.0), Value(190.0), Value(160.0)}), listed({Value(236.0), Value(230.0), Value(216.0)})}); element(t57347, double(i32((num(f3402(4.0, s2_28623)) * 3.0)) | i32(0.0))); })}; call(f3_28625, undefined, t57346, uint32_t(1)); });
(void)({ const Value t57348[] = {K_28619, P14_28620, X_28624, Value((a2_28621 + 0.3)), Value((w_28622 - 0.6)), Value((fl_28627 * h4_28628)), Value(G.FZ_2692), Value(9.0), ({ const Value t57349[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; call(f3_28625, undefined, t57349, uint32_t(1)); })}; call(G.flank2_2700, undefined, t57348, uint32_t(9)); });
(void)({ const Value t57350 = P14_28620; ({ const Value t57351[] = {Value((a2_28621 + 0.3)), Value(0.0), Value((w_28622 - 0.6)), Value((fl_28627 * h4_28628)), wall4_28631}; invoke(t57350, NM(204), SITE(35836), t57351, uint32_t(5)); }); });
{ double e_28633 = 1.0;
for (; (e_28633 < fl_28627); (e_28633 = (e_28633 + 1.0))) {
{
double y_28634 = (e_28633 * h4_28628); double n3_28635 = Jround((w_28622 / 2.4));
{ double k_28638 = 0.0;
for (; (k_28638 < n3_28635); (k_28638 = (k_28638 + 1.0))) {
(void)({ const Value t57354[] = {K_28619, P14_28620, Value(((a2_28621 + 0.7) + ((k_28638 * (w_28622 - 1.4)) / n3_28635))), Value((y_28634 + 0.5)), Value((((w_28622 - 1.4) / n3_28635) - 0.22)), Value(1.7), Value(3.0), Value(({ double t57355 = ((s2_28623 * 9.0) + (e_28633 * 5.0)); (t57355 + k_28638); })), wood4_28629}; call(G.shoji_2735, undefined, t57354, uint32_t(9)); });
} }
(void)({ const Value t57356 = P14_28620; ({ const Value t57357[] = {Value((a2_28621 - 0.1)), Value((y_28634 + 0.1)), Value((w_28622 + 0.2)), Value(0.16), wood4_28629, Value(false)}; invoke(t57356, NM(204), SITE(35837), t57357, uint32_t(6)); }); });
Value l_28636 = listed({listed({listed({Value((a2_28621 - 0.1)), Value((y_28634 + 0.95))}), listed({Value(((a2_28621 + w_28622) + 0.1)), Value((y_28634 + 0.95))})})});
double q2_28637 = Jround((w_28622 / 0.5));
{ double k_28639 = 0.0;
for (; (k_28639 <= q2_28637); (k_28639 = (k_28639 + 1.0))) {
(void)({ const Value t57359 = l_28636; ({ const Value t57360[] = {listed({listed({Value(((a2_28621 - 0.1) + ((k_28639 * (w_28622 + 0.2)) / q2_28637))), Value((y_28634 + 0.1))}), listed({Value(((a2_28621 - 0.1) + ((k_28639 * (w_28622 + 0.2)) / q2_28637))), Value((y_28634 + 0.95))})})}; invoke(t57359, NM(5), SITE(35838), t57360, uint32_t(1)); }); });
} }
if (less(get(P14_28620, NM(191), SITE(35839)), Value(4.0), 1)) {
(void)({ const Value t57361 = P14_28620; ({ const Value t57362[] = {l_28636, wood4_28629, Value(0.9)}; invoke(t57361, NM(205), SITE(35840), t57362, uint32_t(3)); }); });
}
if ((e_28633 > 1.0)) {
(void)({ const Value t57363 = P14_28620; ({ const Value t57364[] = {listed({listed({Value((a2_28621 - 0.4)), Value((y_28634 - 0.1))}), listed({Value(a2_28621), Value((y_28634 + 0.3))}), listed({Value((a2_28621 + w_28622)), Value((y_28634 + 0.3))}), listed({Value(((a2_28621 + w_28622) + 0.4)), Value((y_28634 - 0.1))})}), tile_28630}; invoke(t57363, NM(203), SITE(35841), t57364, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t57365 = P14_28620; ({ const Value t57366[] = {listed({listed({Value((a2_28621 - 0.6)), Value((h4_28628 - 0.2))}), listed({Value(a2_28621), Value((h4_28628 + 0.4))}), listed({Value((a2_28621 + w_28622)), Value((h4_28628 + 0.4))}), listed({Value(((a2_28621 + w_28622) + 0.6)), Value((h4_28628 - 0.2))})}), tile_28630}; invoke(t57365, NM(203), SITE(35842), t57366, uint32_t(2)); }); });
(void)({ const Value t57367[] = {K_28619, P14_28620, Value((a2_28621 + 0.7)), Value(0.5), Value((w_28622 * 0.32)), Value(1.8), Value(4.0), Value(s2_28623), wood4_28629}; call(G.shoji_2735, undefined, t57367, uint32_t(9)); });
(void)({ const Value t57368[] = {K_28619, P14_28620, Value((a2_28621 + (w_28622 * 0.64))), Value(0.5), Value((w_28622 * 0.3)), Value(1.8), Value(4.0), Value((s2_28623 + 1.0)), wood4_28629}; call(G.shoji_2735, undefined, t57368, uint32_t(9)); });
(void)({ const Value t57369 = P14_28620; ({ const Value t57370[] = {Value((a2_28621 + (w_28622 * 0.4))), Value(0.0), Value((w_28622 * 0.2)), Value(2.4), ({ const Value t57371 = K_28619; ({ const Value t57372[] = {({ const Value t57373 = K_28619; ({ const Value t57374[] = {({ const Value t57375 = get(K_28619, NM(190), SITE(35843)); ({ const Value t57376[] = {listed({Value(104.0), Value(76.0), Value(56.0)})}; invoke(t57375, NM(229), SITE(35844), t57376, uint32_t(1)); }); }), G.WARM21_2620, Value(((0.9 * num(({ const Value t57377[] = {K_28619}; call(G.eve3_2639, undefined, t57377, uint32_t(1)); }))) + 0.05))}; invoke(t57373, NM(189), SITE(35845), t57374, uint32_t(3)); }); })}; invoke(t57371, NM(188), SITE(35846), t57372, uint32_t(1)); }); })}; invoke(t57369, NM(204), SITE(35847), t57370, uint32_t(5)); }); });
(void)({ const Value t57378[] = {K_28619, P14_28620, Value((a2_28621 + (w_28622 * 0.38))), Value(2.5), Value((w_28622 * 0.24)), Value(0.8), ({ Value t57379 = listed({listed({Value(40.0), Value(56.0), Value(100.0)}), listed({Value(130.0), Value(40.0), Value(44.0)}), listed({Value(54.0), Value(84.0), Value(64.0)})}); element(t57379, double(i32((num(f3402(5.0, s2_28623)) * 3.0)) | i32(0.0))); }), TX(2140)}; call(G.noren_2653, undefined, t57378, uint32_t(8)); });
for (Walk t57380(listed({Value(0.36), Value(0.64)})); t57380.next();) { Value d_28640 = t57380.now();
(void)({ const Value t57381[] = {K_28619, P14_28620, Value((a2_28621 + (w_28622 * num(d_28640)))), Value(2.0), Value(0.5), Value(0.8), ({ const Value t57382[] = {listed({TX(2141), TX(2133), TX(2142)}), f3402(6.0, s2_28623)}; call(G.pickOf2_2694, undefined, t57382, uint32_t(2)); }), listed({Value(240.0), Value(232.0), Value(210.0)}), listed({Value(60.0), Value(36.0), Value(30.0)})}; call(G.chochin_2652, undefined, t57381, uint32_t(9)); });
}
(void)({ const Value t57383[] = {K_28619, P14_28620, Value((a2_28621 + (w_28622 * 0.3))), Value((h4_28628 + 0.5)), Value((w_28622 * 0.4)), Value(0.62), ({ const Value t57384[] = {listed({TX(2143), TX(2144), TX(2145), TX(2146), TX(2147), TX(2148)}), Value(s2_28623)}; call(G.turnOf_2691, undefined, t57384, uint32_t(2)); }), listed({Value(70.0), Value(50.0), Value(40.0)}), made(SHAPE(510), {Value(0.5), listed({Value(244.0), Value(226.0), Value(176.0)})})}; call(G.plate2_2645, undefined, t57383, uint32_t(9)); });
(void)({ const Value t57385[] = {K_28619, P14_28620, Value((a2_28621 + (w_28622 / 2.0))), Value((w_28622 - 0.6)), Value((fl_28627 * h4_28628)), Value(2.6), tile_28630, made(SHAPE(531), {Value(1.0), (less(f3402(8.0, s2_28623), Value(0.5), 0) ? TX(2149) : TX(140)), Value(0.7)})}; call(G.roof2_2648, undefined, t57385, uint32_t(8)); });
if (less(({ const Value t57386[] = {K_28619}; call(G.eve3_2639, undefined, t57386, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t57387[] = {K_28619, P14_28620, Value(a2_28621), Value(0.0), Value(w_28622), Value((fl_28627 * h4_28628)), listed({Value(255.0), Value(184.0), Value(100.0)}), Value(0.3)}; call(G.halo4_2644, undefined, t57387, uint32_t(8)); });
}
if (less(f3402(9.0, s2_28623), Value(0.6), 0)) {
(void)({ const Value t57388[] = {K_28619, P14_28620, Value((a2_28621 + (w_28622 * 0.84))), Value(((fl_28627 * h4_28628) + 1.0)), Value(1.6), Value(9.0), Value(0.8), Value(s2_28623)}; call(G.steam_2688, undefined, t57388, uint32_t(8)); });
}
return undefined;
}
// signal 90856
Value f3413(Value K_28723, Value P14_28724, double a2_28725, double kind3_28726, Value s2_28727) { Globals& G = *now_; 
Value f3_28728 = ({ const Value t57686[] = {K_28723}; call(G.near6_1913, undefined, t57686, uint32_t(1)); }); Value st4_28729 = ({ const Value t57692 = ({ Value t57688; t57688 = ({ const Value t57689 = get(K_28723, NM(90), SITE(35959)); const Value t57690 = get(t57689, NM(1617), SITE(35960)); if (t57690.none()) goto L57687; ({ const Value t57691[] = {get(K_28723, NM(81), SITE(35961)), s2_28727}; call(t57690, t57689, t57691, uint32_t(2)); }); }); L57687: t57688; }); !t57692.none() ? t57692 : Value(0.0); });
if (!truthy(kind3_28726)) {
{
(void)({ const Value t57693 = P14_28724; ({ const Value t57694[] = {listed({listed({listed({Value(a2_28725), Value(0.0)}), listed({Value(a2_28725), Value(5.7)})}), listed({listed({Value(a2_28725), Value(5.5)}), listed({Value((a2_28725 + 2.6)), Value(5.7)})})}), ({ const Value t57695[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_28728, undefined, t57695, uint32_t(1)); }), Value(Jmax(1.3, (0.16 * num(get(P14_28724, NM(191), SITE(35962))))))}; invoke(t57693, NM(205), SITE(35963), t57694, uint32_t(3)); }); });
(void)({ const Value t57696 = P14_28724; ({ const Value t57697[] = {Value((a2_28725 + 1.2)), Value(5.3), Value(1.4), Value(0.46), ({ const Value t57698[] = {listed({Value(70.0), Value(74.0), Value(76.0)})}; call(f3_28728, undefined, t57698, uint32_t(1)); })}; invoke(t57696, NM(204), SITE(35964), t57697, uint32_t(5)); }); });
(void)({ const Value t57699 = listed({listed({Value(60.0), Value(220.0), Value(170.0)}), listed({Value(255.0), Value(190.0), Value(60.0)}), listed({Value(255.0), Value(70.0), Value(56.0)})}); ({ const Value t57700[] = {Value(function(w3414, "", 2, {Value(a2_28725), st4_28729, P14_28724, K_28723, f3_28728}, 2))}; invoke(t57699, NM(12), SITE(35965), t57700, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t57701 = P14_28724; ({ const Value t57702[] = {listed({listed({listed({Value(a2_28725), Value(0.0)}), listed({Value(a2_28725), Value(3.3)})})}), ({ const Value t57703[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_28728, undefined, t57703, uint32_t(1)); }), Value(Jmax(1.2, (0.13 * num(get(P14_28724, NM(191), SITE(35966))))))}; invoke(t57701, NM(205), SITE(35967), t57702, uint32_t(3)); }); });
(void)({ const Value t57704 = P14_28724; ({ const Value t57705[] = {Value((a2_28725 - 0.22)), Value(2.5), Value(0.44), Value(0.84), ({ const Value t57706[] = {listed({Value(70.0), Value(74.0), Value(76.0)})}; call(f3_28728, undefined, t57706, uint32_t(1)); })}; invoke(t57704, NM(204), SITE(35968), t57705, uint32_t(5)); }); });
bool go4_28734 = equal(st4_28729, Value(0.0));
(void)({ const Value t57707 = P14_28724; ({ const Value t57708[] = {Value((a2_28725 - 0.15)), Value((go4_28734 ? 2.55 : 2.95)), Value(0.3), Value(0.3), ({ const Value t57709 = K_28723; ({ const Value t57710[] = {(go4_28734 ? listed({Value(70.0), Value(230.0), Value(170.0)}) : listed({Value(255.0), Value(76.0), Value(60.0)}))}; invoke(t57709, NM(188), SITE(35969), t57710, uint32_t(1)); }); }), Value(false)}; invoke(t57707, NM(204), SITE(35970), t57708, uint32_t(6)); }); });
(void)({ const Value t57711[] = {K_28723, ({ const Value t57712 = P14_28724; ({ const Value t57713[] = {Value(a2_28725)}; invoke(t57712, NM(76), SITE(35971), t57713, uint32_t(1)); }); }), ({ const Value t57714 = P14_28724; ({ const Value t57715[] = {Value((go4_28734 ? 2.7 : 3.1))}; invoke(t57714, NM(198), SITE(35972), t57715, uint32_t(1)); }); }), Value((1.1 * num(get(P14_28724, NM(191), SITE(35973))))), (go4_28734 ? listed({Value(70.0), Value(230.0), Value(170.0)}) : listed({Value(255.0), Value(76.0), Value(60.0)})), Value((0.2 + (0.4 * num(({ const Value t57716[] = {K_28723}; call(G.eve3_2639, undefined, t57716, uint32_t(1)); })))))}; call(G.glow2_1917, undefined, t57711, uint32_t(6)); });
}
}
return undefined;
}
// function 93780
Value w3486(const Call& c) { Globals& G = *now_; (void)c;   const Value z_29351 = c.fn->held_()[0]; const Value K_29349 = c.fn->held_()[1]; const Value n3_29350 = c.fn->held_()[2]; const Value i0_29352 = c.fn->held_()[3]; const Value N8_29353 = c.fn->held_()[4]; const Value x02_29354 = c.fn->held_()[5]; const Value dx_29355 = c.fn->held_()[6]; const Value SP_29356 = c.fn->held_()[7]; const Value Y_29357 = c.fn->held_()[8]; const Value A3_29358 = c.fn->held_()[9]; const Value B8_29359 = c.fn->held_()[10];   
if (truthy(({ const bool t59528 = equal(z_29351, Value(15000.0)); !t59528 ? Value(t59528) : ({ const Value t59527 = f3485(TX(2233), A3_29358, B8_29359); truthy(t59527) ? t59527 : f3485(TX(2234), A3_29358, B8_29359); }); }))) {
(void)f3225(K_29349);
}
if (truthy(({ const bool t59529 = (less(z_29351, Value(1800.0), 2) && less(z_29351, Value(95.0), 3)); !t59529 ? Value(t59529) : f3485(TX(2235), A3_29358, B8_29359); }))) {
(void)f3248(K_29349, n3_29350, z_29351, i0_29352, N8_29353, x02_29354, dx_29355, SP_29356, Y_29357);
}
if (truthy(({ const Value t59530 = element(G.FIELD3_2812, z_29351); !truthy(t59530) ? t59530 : f3485(TX(1843), A3_29358, B8_29359); }))) {
(void)f3232(K_29349, n3_29350, z_29351, i0_29352, N8_29353, x02_29354, dx_29355, SP_29356, Y_29357);
}
if (truthy(({ const Value t59531 = element(G.FIELD3_2812, z_29351); !truthy(t59531) ? t59531 : f3485(TX(1842), A3_29358, B8_29359); }))) {
(void)f3239(K_29349, n3_29350, z_29351, i0_29352, N8_29353, x02_29354, dx_29355, SP_29356, Y_29357);
}
return undefined;
}
// ellipse 94925
Value w3500(const Call& c) { (void)c; Value self = c.self;  Box* NEW_29376 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_29367 = c.fn->held_()[1];  Value x_29434 = c[0]; Value y_29435 = c[1]; Value r_29436 = c[2]; Value s2_29437 = c[3]; Value t_29438 = c[4]; Value a2_29439 = c[5]; Value b_29440 = c[6]; Value q2_29441 = c[7]; 
(void)({ const Value t59637 = get(get(NEW_29376->v, NM(133), SITE(36942)), NM(171), SITE(36943)); ({ const Value t59638[] = {self, x_29434, y_29435, r_29436, s2_29437, t_29438, a2_29439, b_29440, q2_29441}; invoke(t59637, NM(272), SITE(36944), t59638, uint32_t(9)); }); });
(void)({ const Value t59639 = get(own8_29367, NM(133), SITE(36945)); ({ const Value t59640[] = {self, x_29434, y_29435, r_29436, s2_29437, t_29438, a2_29439, b_29440, q2_29441}; invoke(t59639, NM(272), SITE(36946), t59640, uint32_t(9)); }); });
return undefined;
}
// function 95925
Value w3537(const Call& c) { (void)c;     Value x_29669 = c[0]; Value y_29670 = c[1]; 
return Value((num(x_29669) - num(y_29670)));
}
// function 97966
Value w3585(const Call& c) { Globals& G = *now_; (void)c;   const Value l_30052 = c.fn->held_()[0]; const Value by2_30057 = c.fn->held_()[1]; const double G14_30055 = num(c.fn->held_()[2]); const Value box10_30053 = c.fn->held_()[3];  Value i_30070 = c[0]; Value n3_30071 = c[1]; 
Value s2_30072 = element(l_30052, i_30070);
{ double r_30073 = 0.0; bool go4_30074 = true;
for (; (go4_30074 && (r_30073 < 6.0)); (r_30073 = (r_30073 + 1.0))) {
{
(void)(go4_30074 = false);
{ double m3_30075 = 0.0;
for (; less(Value(m3_30075), n3_30071, 0); (m3_30075 = (m3_30075 + 1.0))) {
{
Value q2_30076 = element(l_30052, element(by2_30057, m3_30075));
if (!f3579(i_30070, element(by2_30057, m3_30075), box10_30053)) {
continue;
}
bool wide4_30077 = less(({ const Value t60880[] = {get(s2_30072, NM(297), SITE(37841)), get(s2_30072, NM(597), SITE(37842)), get(q2_30076, NM(297), SITE(37843)), get(q2_30076, NM(597), SITE(37844))}; call(G.cross2_2987, undefined, t60880, uint32_t(4)); }), Value(0.15), 1); bool deep4_30078 = less(({ const Value t60881[] = {get(s2_30072, NM(169), SITE(37845)), ({ Value t60882 = get(s2_30072, NM(169), SITE(37846)); add(t60882, get(s2_30072, NM(827), SITE(37847))); }), get(q2_30076, NM(169), SITE(37848)), ({ Value t60883 = get(q2_30076, NM(169), SITE(37849)); add(t60883, get(q2_30076, NM(827), SITE(37850))); })}; call(G.cross2_2987, undefined, t60881, uint32_t(4)); }), Value(0.15), 1);
if ((wide4_30077 && less(({ const Value t60884[] = {Value(({ double t60887 = ({ Value t60886 = ({ Value t60885 = get(s2_30072, NM(169), SITE(37851)); add(t60885, get(s2_30072, NM(827), SITE(37852))); }); (num(t60886) - num(get(q2_30076, NM(169), SITE(37853)))); }); (t60887 - num(get(q2_30076, NM(827), SITE(37854)))); }))}; call(G.abs10_2978, undefined, t60884, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t60888 = s2_30072; const Value t60890 = get(t60888, NM(827), SITE(37855)); const Value t60891 = add(t60890, Value((less(get(s2_30072, NM(827), SITE(37856)), Value(0.5), 1) ? (-G14_30055) : G14_30055))); set(t60888, NM(827), t60891, SITE(37857)); t60891; });
(void)(go4_30074 = true);
}
}
if ((wide4_30077 && less(({ const Value t60892[] = {Value(({ Value t60893 = get(s2_30072, NM(169), SITE(37858)); (num(t60893) - num(get(q2_30076, NM(169), SITE(37859)))); }))}; call(G.abs10_2978, undefined, t60892, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t60894 = s2_30072; const Value t60896 = get(t60894, NM(169), SITE(37860)); const double t60897 = (num(t60896) - G14_30055); set(t60894, NM(169), Value(t60897), SITE(37861)); t60897; });
(void)({ const Value t60898 = s2_30072; const Value t60900 = get(t60898, NM(827), SITE(37862)); const Value t60901 = add(t60900, Value(G14_30055)); set(t60898, NM(827), t60901, SITE(37863)); t60901; });
(void)(go4_30074 = true);
}
}
if (((((wide4_30077 && deep4_30078) && !truthy(get(s2_30072, NM(209), SITE(37864)))) && !truthy(get(q2_30076, NM(209), SITE(37865)))) && less(({ const Value t60902[] = {Value(({ Value t60903 = get(s2_30072, NM(599), SITE(37866)); (num(t60903) - num(get(q2_30076, NM(599), SITE(37867)))); }))}; call(G.abs10_2978, undefined, t60902, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t60906 = ({ const Value t60904 = get(s2_30072, NM(571), SITE(37868)); ({ const Value t60905[] = {Value(function(w3586, "", 1, {s2_30072, Value(G14_30055)}, 2))}; invoke(t60904, NM(41), SITE(37869), t60905, uint32_t(1)); }); }); set(s2_30072, NM(571), t60906, SITE(37870)); t60906; });
(void)({ const Value t60907 = s2_30072; const Value t60909 = get(t60907, NM(599), SITE(37871)); const double t60910 = (num(t60909) - G14_30055); set(t60907, NM(599), Value(t60910), SITE(37872)); t60910; });
(void)(go4_30074 = true);
}
}
if ((deep4_30078 && less(({ const Value t60911[] = {Value(({ Value t60912 = get(s2_30072, NM(297), SITE(37873)); (num(t60912) - num(get(q2_30076, NM(297), SITE(37874)))); }))}; call(G.abs10_2978, undefined, t60911, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)f3580(s2_30072, get(s2_30072, NM(297), SITE(37875)), G14_30055);
(void)({ const Value t60913 = s2_30072; const Value t60915 = get(t60913, NM(297), SITE(37876)); const Value t60916 = add(t60915, Value(G14_30055)); set(t60913, NM(297), t60916, SITE(37877)); t60916; });
(void)(go4_30074 = true);
}
}
if ((deep4_30078 && less(({ const Value t60917[] = {Value(({ Value t60918 = get(s2_30072, NM(597), SITE(37878)); (num(t60918) - num(get(q2_30076, NM(597), SITE(37879)))); }))}; call(G.abs10_2978, undefined, t60917, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)f3580(s2_30072, get(s2_30072, NM(597), SITE(37880)), (-G14_30055));
(void)({ const Value t60919 = s2_30072; const Value t60921 = get(t60919, NM(597), SITE(37881)); const double t60922 = (num(t60921) - G14_30055); set(t60919, NM(597), Value(t60922), SITE(37882)); t60922; });
(void)(go4_30074 = true);
}
}
}
} }
}
} }
(void)({ const double t60924 = ({ Value t60923 = get(s2_30072, NM(597), SITE(37883)); (num(t60923) - num(get(s2_30072, NM(297), SITE(37884)))); }); set(s2_30072, NM(32), Value(t60924), SITE(37885)); t60924; });
return undefined;
}
// function 98346
Value w3638(const Call& c) { (void)c;   Box* B8_30149 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D9_30150 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_30353 = c[0]; 
return listed({element(q2_30353, 0.0), element(q2_30353, 1.0), add(B8_30149->v, D9_30150->v)});
}
// function 98351
Value w3650(const Call& c) { (void)c;   const Value st4_30358 = c.fn->held_()[0];  Value y_30376 = c[0]; Value i_30377 = c[1]; 
return Value((num(y_30376) - num(element(st4_30358, i_30377))));
}
// list 99632
Value w3774(const Call& c) { (void)c;   const Value w_31090 = c.fn->held_()[0];  Value a2_31103 = c[0]; Value b_31104 = c[1]; Value kind3_31105 = c[2]; 
return (truthy(({ const Value t62499 = kind3_31105; !truthy(t62499) ? t62499 : Value(!equal(kind3_31105, TX(159))); })) ? Value(array()) : ({ const Value t62497 = w_31090; ({ const Value t62498[] = {a2_31103, b_31104, TX(159)}; invoke(t62497, NM(83), SITE(39136), t62498, uint32_t(3)); }); }));
}
// function 101835
Value w3838(const Call& c) { (void)c;     Value i_31537 = c[0]; 
return Value(less(i_31537, Value(0.0), 3));
}
// function 102208
Value w3906(const Call& c) { Globals& G = *now_; (void)c;   const Value Lh_31809 = c.fn->held_()[0]; const Value wideOf2_31820 = c.fn->held_()[1]; const Value form_31818 = c.fn->held_()[2]; const Value E2_31780 = c.fn->held_()[3];  Value x_31879 = c[0]; Value y_31880 = c[1]; 
Value v_31881 = ({ const Value t64173[] = {y_31880, Value(0.0), Value((num(Lh_31809) - 1.0))}; call(G.clamp_25, undefined, t64173, uint32_t(3)); }); Value W6_31882 = ({ const Value t64174[] = {element(wideOf2_31820, std::floor(num(v_31881))), element(wideOf2_31820, (std::floor(num(v_31881)) + 1.0)), Value(Jmod(num(v_31881), 1.0))}; call(G.mix_26, undefined, t64174, uint32_t(3)); }); double a2_31883 = std::fabs(num(x_31879)); double q2_31884 = Jmin(1.0, (a2_31883 / num(W6_31882)));
double h5_31885 = 0.0;
for (Walk t64175(form_31818); t64175.next();) { Value e_31886 = t64175.now();
{
Value t_31887 = ({ const Value t64176[] = {Value(({ double t64178 = (num(y_31880) - num(get(e_31886, NM(598), SITE(40054)))); (t64178 / ({ Value t64177 = get(e_31886, NM(599), SITE(40055)); (num(t64177) - num(get(e_31886, NM(598), SITE(40056)))); })); }))}; call(G.clamp_25, undefined, t64176, uint32_t(1)); }); Value m3_31888 = ({ Value t64183 = ({ const Value t64179[] = {get(e_31886, NM(297), SITE(40057)), get(e_31886, NM(597), SITE(40058)), t_31887}; call(G.mix_26, undefined, t64179, uint32_t(3)); }); add(t64183, Value(({ double t64182 = ({ double t64180 = (2.0 * num(t_31887)); (t64180 * (1.0 - num(t_31887))); }); (t64182 * num(({ const Value t64181 = get(e_31886, NM(1705), SITE(40059)); truthy(t64181) ? t64181 : Value(0.0); }))); }))); }); double b_31889 = (truthy(get(e_31886, NM(6), SITE(40061))) ? ({ double t64184 = std::fabs((a2_31883 - num(m3_31888))); (t64184 / num(get(e_31886, NM(81), SITE(40060)))); }) : 0.0);
(void)(h5_31885 = ({ double t64193 = h5_31885; (t64193 + ({ double t64192 = ({ double t64189 = ({ Value t64186 = get(e_31886, NM(155), SITE(40062)); (num(t64186) * (truthy(get(e_31886, NM(6), SITE(40064))) ? ((b_31889 < 1.0) ? ((1.0 + std::cos((b_31889 * M_PI))) / 2.0) : 0.0) : (1.0 - f3904(Value((({ double t64185 = (a2_31883 - num(m3_31888)); (t64185 / num(get(e_31886, NM(81), SITE(40063)))); }) + 0.5)))))); }); (t64189 * (less(get(e_31886, NM(598), SITE(40067)), Value(0.0), 1) ? f3904(Value(({ double t64188 = (num(y_31880) - num(get(e_31886, NM(598), SITE(40065)))); (t64188 / num(({ const Value t64187 = get(e_31886, NM(1706), SITE(40066)); truthy(t64187) ? t64187 : Value(8.0); }))); }))) : 1.0)); }); (t64192 * f3904(Value(({ double t64191 = (num(get(e_31886, NM(599), SITE(40068))) - num(y_31880)); (t64191 / num(({ const Value t64190 = get(e_31886, NM(586), SITE(40069)); truthy(t64190) ? t64190 : Value(12.0); }))); })))); })); }));
}
}
return Value(({ double t64197 = ({ double t64195 = h5_31885; (t64195 * num(({ const Value t64194[] = {Value(((num(W6_31882) - a2_31883) / 5.0))}; call(G.clamp_25, undefined, t64194, uint32_t(1)); }))); }); (t64197 + (num(({ const Value t64196 = get(get(E2_31780, NM(1696), SITE(40070)), NM(1707), SITE(40071)); !t64196.none() ? t64196 : Value(2.4); })) * (1.0 - (q2_31884 * q2_31884)))); }));
}
// lid7 102262
Value f3912(double z_31944, Value E2_31780, Value Ol_31799, Value len_31791) { Globals& G = *now_; 
return (truthy(({ const Value t64215 = get(E2_31780, NM(1152), SITE(40077)); !truthy(t64215) ? t64215 : Value(less(Value(z_31944), element(({ const Value t64213 = get(E2_31780, NM(1152), SITE(40078)); ({ const Value t64214[] = {Value((-1.0))}; invoke(t64213, NM(6), SITE(40079), t64214, uint32_t(1)); }); }), 0.0), 0)); })) ? ({ const Value t64212[] = {get(E2_31780, NM(1152), SITE(40076)), Value(z_31944)}; call(G.line4_3155, undefined, t64212, uint32_t(2)); }) : f3902(Value(z_31944), Ol_31799, len_31791));
}
// function 102459
Value w3961(const Call& c) { (void)c;   const Value base9_31997 = c.fn->held_()[0];  Value __32183 = c[0]; Value i_32184 = c[1]; 
return add(base9_31997, i_32184);
}
// function 102655
Value w4008(const Call& c) { (void)c;   const Value s2_32463 = c.fn->held_()[0]; const double N8_32448 = num(c.fn->held_()[1]);  const Value t64567 = listOf(c[0]); Value a2_32479 = element(t64567, 0.0); Value b_32480 = element(t64567, 1.0); 
return f4006(a2_32479, b_32480, s2_32463, N8_32448);
}
// corner2 133573
double f4233(Value d_33766, Value T4_33767, Value hum2_33768) { 
double a2_33769 = 200.0; double b_33770 = 20000.0;
if (((f4232(b_33770, T4_33767, hum2_33768) * num(d_33766)) < 12.0)) {
return b_33770;
}
{ double i_33771 = 0.0;
for (; (i_33771 < 18.0); (i_33771 = (i_33771 + 1.0))) {
{
double m3_33772 = std::sqrt(({ double t67595 = a2_33769; (t67595 * b_33770); }));
if (((f4232(m3_33772, T4_33767, hum2_33768) * num(d_33766)) < 12.0)) {
(void)(a2_33769 = m3_33772);
} else {
(void)(b_33770 = m3_33772);
}
}
} }
return a2_33769;
}
// function 139392
Value w4315(const Call& c) { (void)c;     Value x_34138 = c[0]; 
return get(x_34138, NM(606), SITE(42574));
}
// buildable 139463
Value f4330(Value s2_34167, Value c2_34168, Value k_34169, Value need3_33886, Box* stamp3_33889) { Globals& G = *now_; 
Value q2_34170 = element(G.KITS_161, k_34169);
(void)({ const Value t68389[] = {({ const Value t68390 = q2_34170; !truthy(t68390) ? t68390 : element(f4311(s2_34167), k_34169); }), TX(2735)}; call(need3_33886, undefined, t68389, uint32_t(2)); });
(void)({ const Value t68391[] = {({ const Value t68394 = ({ const Value t68393 = c2_34168; !truthy(t68393) ? t68393 : Value(({ Value t68392 = get(c2_34168, NM(78), SITE(42632)); equal(t68392, get(q2_34170, NM(31), SITE(42633))); })); }); !truthy(t68394) ? t68394 : Value(!truthy(get(c2_34168, NM(359), SITE(42634)))); }), TX(2736)}; call(need3_33886, undefined, t68391, uint32_t(2)); });
(void)({ const Value t68395[] = {f4308(s2_34167, c2_34168, stamp3_33889), TX(2634)}; call(need3_33886, undefined, t68395, uint32_t(2)); });
return q2_34170;
}
// function 139607
Value w4349(const Call& c) { (void)c;   const Value c2_34230 = c.fn->held_()[0];  Value g_34232 = c[0]; 
return Value(({ Value t68634 = get(g_34232, NM(898), SITE(42828)); !equal(t68634, get(c2_34230, NM(1), SITE(42829))); }));
}
// function 140381
Value w4424(const Call& c) { (void)c;   const Value s2_34445 = c.fn->held_()[0];  Value id2_34457 = c[0]; 
return Value(!truthy(get(element(get(s2_34445, NM(1841), SITE(43363)), id2_34457), NM(1094), SITE(43364))));
}
// function 140413
Value w4434(const Call& c) { (void)c;     Value x_34496 = c[0]; 
return element(x_34496, 0.0);
}
// slow4 140428
Value f4437(Value part_34502, double v_34503, Value c2_34467) { 
(void)({ const double t69541 = ({ double t69540 = Jmin(num(element(c2_34467, part_34502)), 2.0); Jmax(t69540, (num(element(c2_34467, part_34502)) - v_34503)); }); put(c2_34467, part_34502, Value(t69541)); t69541; });
return undefined;
}
// function 142603
Value w4602(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_35035 = c.fn->held_()[0];  Value c2_35039 = c[0]; 
return ({ const Value t71672[] = {s2_35035, c2_35039}; call(G.ready5_4241, undefined, t71672, uint32_t(2)); });
}
// function 143514
Value w4637(const Call& c) { (void)c;   const Value s2_35211 = c.fn->held_()[0];  Value p2_35251 = c[0]; 
return f4672(p2_35251);
}
// hang 144099
Value f4696(Value id_35421, Value f3_35422, Value P14_35413, Value p_35419, Value X_35417, Value B8_35418, Value k_35416) { 
Value q2_35423 = element(get(P14_35413, NM(6), SITE(46306)), id_35421);
if (truthy(q2_35423)) {
(void)({ const Value t72526 = p_35419; ({ const Value t72527[] = {({ const Value t72528[] = {get(q2_35423, NM(0), SITE(46307))}; call(X_35417, undefined, t72528, uint32_t(1)); }), Value((num(B8_35418) - (num(get(q2_35423, NM(33), SITE(46308))) * num(k_35416)))), f3_35422}; invoke(t72526, NM(6), SITE(46309), t72527, uint32_t(3)); }); });
}
return undefined;
}
// plan5 144556
Value f4746(Value i_35589, Value wide4_35590, Value G14_35591) { Globals& G = *now_; if (missing(wide4_35590)) wide4_35590 = Value(0.0); 
Value A3_35592 = element(G.ART_1119, i_35589); double c2_35593 = (num(({ Value t72830 = get(A3_35592, NM(509), SITE(46492)); add(t72830, get(A3_35592, NM(507), SITE(46493))); })) / 2.0); double h4_35594 = ({ double t72831 = G.HALF4_4451; Jmax(t72831, (num(lengthOf(A3_35592, SITE(46494))) / 2.0)); }); double l_35595 = ((c2_35593 - h4_35594) - 0.22); double r_35596 = ((c2_35593 + h4_35594) + 0.2); Value W6_35597 = Value(array());
(void)f4747(TX(3653), (l_35595 - 1.66), 0.0, TX(3491), undefined, W6_35597);
(void)f4747(TX(3654), (l_35595 - 1.6), 1.62, TX(1059), undefined, W6_35597);
(void)f4747(TX(3655), (c2_35593 - 2.16), 1.34, TX(1059), undefined, W6_35597);
(void)f4747(TX(3656), (c2_35593 - 0.88), 1.96, TX(1059), undefined, W6_35597);
(void)f4747(TX(3657), (c2_35593 - 0.22), 1.44, TX(1059), undefined, W6_35597);
(void)f4747(TX(3658), (c2_35593 - 0.16), 2.1, TX(3657), made(SHAPE(184), {listed({Value(1.06), Value(0.2)})}), W6_35597);
(void)f4747(TX(3659), (c2_35593 + 1.2), 1.5, TX(1059), undefined, W6_35597);
(void)f4747(TX(603), (c2_35593 + 1.36), 2.3, TX(1059), made(SHAPE(184), {listed({Value(0.4), Value(0.3)})}), W6_35597);
(void)f4747(TX(3660), (r_35596 + 0.06), 0.0, TX(3491), undefined, W6_35597);
(void)f4747(TX(3661), (r_35596 + 0.15), 0.74, TX(3660), undefined, W6_35597);
(void)f4747(TX(3662), (r_35596 + 0.64), 0.0, TX(3491), undefined, W6_35597);
(void)f4747(TX(3663), (r_35596 + 1.86), 0.0, TX(3491), undefined, W6_35597);
(void)f4747(TX(3664), (r_35596 + 0.7), 1.72, TX(1059), undefined, W6_35597);
if (less(wide4_35590, Value(0.8), 1)) {
(void)f4747(TX(3665), (l_35595 - 2.5), 0.0, TX(3491), made(SHAPE(184), {listed({Value(0.74), Value(0.8)})}), W6_35597);
}
if (less(wide4_35590, Value(1.7), 1)) {
(void)f4747(TX(3666), (r_35596 + 2.7), 0.0, TX(3491), made(SHAPE(184), {listed({Value(0.8), Value(0.9)})}), W6_35597);
}
Value R3_35599 = ({ const Value t72832[] = {({ const Value t72833 = G14_35591; truthy(t72833) ? t72833 : made(SHAPE(771), {Value(c2_35593), made(SHAPE(576), {Value(c2_35593), Value(0.0)}), made(SHAPE(576), {Value(c2_35593), Value(0.0)})}); })}; call(G.run8_4463, undefined, t72832, uint32_t(1)); });
return made(SHAPE(772), {W6_35597, ({ const Value t72834 = global(NM(2), SITE(46495)); ({ const Value t72835[] = {({ const Value t72836 = W6_35597; ({ const Value t72837[] = {Value(function(w4748, "", 1, {}, 2))}; invoke(t72836, NM(41), SITE(46496), t72837, uint32_t(1)); }); })}; invoke(t72834, NM(1053), SITE(46497), t72835, uint32_t(1)); }); }), Value(l_35595), Value(r_35596), Value(c2_35593), R3_35599, listed({Value(((c2_35593 - num(R3_35599)) - 0.13)), add(add(Value(c2_35593), R3_35599), Value(0.13))}), listed({Value((c2_35593 - 1.25)), Value((c2_35593 + 1.05))}), Value((r_35596 + 1.22)), Value((l_35595 - 0.58)), Value((l_35595 - 0.06)), ({ const bool t72839 = !!truthy(G14_35591); !t72839 ? Value(t72839) : ({ const Value t72838[] = {G14_35591}; call(G.fits_4461, undefined, t72838, uint32_t(1)); }); }), Value((r_35596 + 0.27)), Value(Jmin((c2_35593 - 0.5), 9.0))});
}
Value w4746(const Call& c) { (void)c;  return Value(f4746(c[0], c[1], c[2])); }
// bury 144828
Value f4755(Value m3_35652, double y_35653, Value f3_35654, double rot_35655, double sc_35656, Value p_35618, Value X_35613, Value g_35614, Value k_35612) { if (missing(rot_35655)) rot_35655 = 0.0; if (missing(sc_35656)) sc_35656 = 1.0; 
return ({ const Value t73000 = p_35618; ({ const Value t73001[] = {({ const Value t73002[] = {m3_35652}; call(X_35613, undefined, t73002, uint32_t(1)); }), add(g_35614, Value((y_35653 * num(k_35612)))), Value(function(w4756, "", 1, {f3_35654, Value(rot_35655), Value(sc_35656)}, 2))}; invoke(t73000, NM(6), SITE(46582), t73001, uint32_t(3)); }); });
}
// hang 146511
Value f4882(Value id_36097, Value f3_36098, Value p_36055, Value X_36050, Value B8_36054, Value k_36049, Value P14_36046) { 
Value q2_36099 = f4881(id_36097, P14_36046);
if (truthy(q2_36099)) {
(void)({ const Value t74392 = p_36055; ({ const Value t74393[] = {({ const Value t74394[] = {get(q2_36099, NM(0), SITE(47300))}; call(X_36050, undefined, t74394, uint32_t(1)); }), Value((num(B8_36054) - (num(get(q2_36099, NM(33), SITE(47301))) * num(k_36049)))), f3_36098}; invoke(t74392, NM(6), SITE(47302), t74393, uint32_t(3)); }); });
}
return undefined;
}
// function 146663
Value w4919(const Call& c) { (void)c;   const Value p2_36154 = c.fn->held_()[0];  const Value t74617 = listOf(c[0]); Value q2_36155 = element(t74617, 0.0); Value a2_36156 = element(t74617, 1.0); Value y_36157 = element(t74617, 2.0); 
return ({ const Value t74618 = p2_36154; ({ const Value t74619[] = {a2_36156, y_36157, Value(function(w4920, "", 1, {q2_36155}, 2))}; invoke(t74618, NM(404), SITE(47413), t74619, uint32_t(3)); }); });
}
// function 146673
Value w4923(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36163 = c[0]; 
return ({ const Value t74635[] = {p2_36163, Value(object())}; call(G.compressor_3743, undefined, t74635, uint32_t(2)); });
}
// function 147202
Value w4952(const Call& c) { Globals& G = *now_; (void)c;   const Value u_36258 = c.fn->held_()[0]; const Value n3_36263 = c.fn->held_()[1]; const double x_36259 = num(c.fn->held_()[2]); const Value t_36261 = c.fn->held_()[3]; const double y_36260 = num(c.fn->held_()[4]);  const Value t74887 = listOf(c[0]); Value a2_36265 = element(t74887, 0.0); Value b_36266 = element(t74887, 1.0); Value i_36267 = c[1]; 
Value e_36268 = ({ const Value t74888[] = {Value(({ double t74889 = (num(u_36258) * 1.6); (t74889 - ((1.0 - (less(i_36267, Value(9.0), 0) ? (num(i_36267) / 8.0) : ((num(n3_36263) - num(i_36267)) / 5.0))) * 0.6)); }))}; call(G.clamp37_4578, undefined, t74888, uint32_t(1)); }); double g_36269 = ((num(i_36267) * num(G.TAU72_4580)) / num(n3_36263)); Value f3_36270 = ({ const Value t74890[] = {e_36268}; call(G.ease17_4579, undefined, t74890, uint32_t(1)); });
return listed({({ Value t74893 = ({ const Value t74891[] = {a2_36265, Value((x_36259 + (0.17 * std::cos(g_36269)))), f3_36270}; call(G.mix25_4577, undefined, t74891, uint32_t(3)); }); add(t74893, Value((({ double t74892 = ((0.02 * std::sin(num(add(Value((num(t_36261) * 7.0)), i_36267)))) * num(u_36258)); (t74892 * (1.0 - num(u_36258))); }) * 4.0))); }), ({ Value t74895 = ({ const Value t74894[] = {b_36266, Value(((y_36260 - 0.16) + ((0.3 * std::sin(g_36269)) * 0.8))), f3_36270}; call(G.mix25_4577, undefined, t74894, uint32_t(3)); }); add(t74895, Value((0.34 * std::sin((M_PI * num(f3_36270)))))); })});
}
// at 148004
Value w5051(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_36546 = c.fn->held_()[0]; const Value P14_36545 = c.fn->held_()[1]; const double t0_36548 = num(c.fn->held_()[2]); const Value d_36544 = c.fn->held_()[3]; const double x02_36549 = num(c.fn->held_()[4]);  Value t_36556 = c[0]; 
double dx_36557 = f5048(t_36556); Value m3_36558 = ({ Value t75466 = listed({listed({Value(0.0), get(G14_36546, NM(99), SITE(47909)), TX(48), made(SHAPE(815), {Value(1.0)})}), listed({Value(5.1), Value((num(get(G14_36546, NM(99), SITE(47910))) - 0.1)), TX(48), made(SHAPE(455), {Value(1.0)})}), listed({Value(7.0), Value((num(get(G14_36546, NM(509), SITE(47911))) - 0.3)), TX(907), made(SHAPE(829), {Value(1.0), Value((-1.0))})}), listed({Value(9.0), Value((num(get(G14_36546, NM(509), SITE(47912))) - 0.3)), TX(969), made(SHAPE(829), {Value(1.0), Value((-1.0))})})}); f4709(t_36556, TX(2704), t75466, Value(object())); }); Value h4_36559 = ({ Value t75467 = listed({listed({Value(0.0), add(get(P14_36545, NM(264), SITE(47913)), Value(0.5)), TX(48)}), listed({Value(4.6), add(get(P14_36545, NM(264), SITE(47914)), Value(0.5)), TX(48)}), listed({Value(7.6), add(get(G14_36546, NM(507), SITE(47915)), Value(0.5)), TX(743)})}); f4709(t_36556, TX(4053), t75467, made(SHAPE(171), {Value((-1.0))})); });
return made(SHAPE(830), {made(SHAPE(831), {Value(dx_36557), Value(less(t_36556, Value(5.0), 0)), Value((dx_36557 / num(get(get(G14_36546, NM(330), SITE(47916)), NM(97), SITE(47917))))), Value((dx_36557 / num(get(get(G14_36546, NM(330), SITE(47918)), NM(97), SITE(47919))))), Value(0.0), Value(true), ({ const Value t75468[] = {Value(0.035), Value(G.UP_4606), ({ const Value t75469[] = {t_36556, Value(t0_36548), Value((t0_36548 + 0.25))}; call(G.S19_4582, undefined, t75469, uint32_t(3)); })}; call(G.mix25_4577, undefined, t75468, uint32_t(3)); }), Value((less(t_36556, Value(t0_36548), 0) ? (0.012 * std::sin((num(t_36556) * 40.0))) : 0.0))}), ({ const Value t75470 = listed({(truthy(get(m3_36558, NM(896), SITE(47920))) ? null : m3_36558), h4_36559}); ({ const Value t75471[] = {global(NM(476), SITE(47921))}; invoke(t75470, NM(4), SITE(47922), t75471, uint32_t(1)); }); }), (less(t_36556, Value(t0_36548), 0) ? listed({({ const Value t75472[] = {d_36544, G14_36546, Value(0.035), Value(dx_36557), Value(0.0), made(SHAPE(827), {Value(1.0), t_36556})}; call(G.ghost_4607, undefined, t75472, uint32_t(6)); })}) : listed({({ const Value t75473[] = {d_36544, G14_36546, Value(G.UP_4606), Value(dx_36557), Value(0.0), made(SHAPE(815), {Value(1.0)})}; call(G.ghost_4607, undefined, t75473, uint32_t(6)); })})), (less(t_36556, Value(t0_36548), 0) ? Value(array()) : listed({Value(function(w5052, "", 1, {t_36556, Value(t0_36548), Value(x02_36549), G14_36546}, 2))})), Value(function(w5054, "fx", 2, {t_36556, Value(t0_36548), Value(x02_36549), G14_36546}, 2))});
}
// function 148043
Value w5065(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36597 = c[0]; 
return ({ const Value t75561[] = {p2_36597, Value(1.0)}; call(G.shadesOn_4589, undefined, t75561, uint32_t(2)); });
}
// garage 148292
Value f5127(Value c2_36788, Value from3_36789) { Globals& G = *now_; 
const Value t75935 = c2_36788; needObject(t75935); Value G14_36790 = get(t75935, NM(398), SITE(48255)); Value col_36791 = get(({ const Value t75936[] = {get(G14_36790, NM(78), SITE(48256)), get(c2_36788, NM(990), SITE(48257))}; call(G.paintOf2_1073, undefined, t75936, uint32_t(2)); }), NM(99), SITE(48258)); double A3_36792 = 1.0; double B8_36793 = 2.28; double C3_36794 = B8_36793; double D9_36795 = 3.56; Value way2_36796 = f5123(G14_36790, (A3_36792 + 0.08), B8_36793, (C3_36794 + 0.04), (D9_36795 - 0.06)); Value mid6_36797 = (truthy(get(G14_36790, NM(826), SITE(48261))) ? add(element(get(G14_36790, NM(826), SITE(48259)), 0.0), Value(0.1)) : Value((num(get(G14_36790, NM(99), SITE(48260))) - 0.1))); Value px3_36798 = (truthy(get(G14_36790, NM(1140), SITE(48263))) ? add(get(G14_36790, NM(1805), SITE(48262)), Value(0.62)) : add(mid6_36797, Value(0.95))); Value drip2_36799 = (truthy(get(G14_36790, NM(1140), SITE(48266))) ? Value((num(get(G14_36790, NM(1805), SITE(48264))) - 0.05)) : add(get(G14_36790, NM(99), SITE(48265)), Value(0.12))); double dy_36800 = (truthy(get(G14_36790, NM(1140), SITE(48269))) ? (num(get(G14_36790, NM(401), SITE(48267))) * 0.74) : Jmin((num(get(G14_36790, NM(401), SITE(48268))) * 0.66), 1.5));
return made(SHAPE(854), {TX(3897), Value(5.0), listed({Value(A3_36792), Value(D9_36795)}), listed({Value(A3_36792), Value(B8_36793), Value(D9_36795)}), Value(function(w5128, "view", 1, {Value(A3_36792), px3_36798, G14_36790, Value(D9_36795), drip2_36799, Value(dy_36800)}, 2)), listed({listed({Value((A3_36792 + 0.3)), TX(2708), TX(3897)}), listed({Value((D9_36795 + 0.35)), TX(2708), TX(4178)})}), listed({listed({Value(0.04), TX(674)}), listed({Value(0.45), TX(4179)}), listed({Value((A3_36792 + 0.06)), TX(747), Value(0.0), Value(0.5), Value((B8_36793 - 0.02))}), listed({Value((C3_36794 + 0.06)), TX(747), Value(0.0), Value(0.5), Value((D9_36795 - 0.04))})}), Value(function(w5129, "at", 1, {G14_36790, Value(D9_36795), Value(A3_36792), px3_36798, from3_36789, way2_36796, Value(B8_36793), Value(C3_36794), col_36791, drip2_36799, Value(dy_36800)}, 0))});
}
// fx 148701
Value w5219(const Call& c) { Globals& G = *now_; (void)c;   const Value arc2_37162 = c.fn->held_()[0]; const double wx_37158 = num(c.fn->held_()[1]); const double wy_37159 = num(c.fn->held_()[2]); const Value t_37161 = c.fn->held_()[3];  Value x_37165 = c[0]; Value V3_37166 = c[1]; Value X_37167 = c[2]; 
if (truthy(arc2_37162)) {
(void)({ const Value t76599[] = {x_37165, ({ const Value t76600[] = {Value(wx_37158)}; call(X_37167, undefined, t76600, uint32_t(1)); }), Value(({ Value t76601 = get(V3_37166, NM(33), SITE(48619)); (num(t76601) - (wy_37159 * num(get(V3_37166, NM(107), SITE(48620))))); })), get(V3_37166, NM(107), SITE(48621)), t_37161, Value(22.0), Value(0.7)}; call(G.sparks2_4402, undefined, t76599, uint32_t(7)); });
}
return undefined;
}
// function 149831
Value w5265(const Call& c) { (void)c;   const Value st4_37375 = c.fn->held_()[0]; const Value q2_37377 = c.fn->held_()[1]; const Value id_37376 = c.fn->held_()[2];   
return ({ const bool t76944 = equal(get(st4_37375, NM(1904), SITE(48831)), q2_37377); !t76944 ? Value(t76944) : f5264(0.0, id_37376, st4_37375, q2_37377); });
}
// function 151370
Value w5311(const Call& c) { (void)c;   const Value c2_37584 = c.fn->held_()[0];  Value q2_37585 = c[0]; 
return Value(({ Value t77374 = get(q2_37585, NM(1), SITE(49196)); equal(t77374, get(c2_37584, NM(1), SITE(49197))); }));
}
// function 151406
Value w5316(const Call& c) { Globals& G = *now_; (void)c;   const Value d_37589 = c.fn->held_()[0];  Value l_37595 = c[0]; 
return ({ const Value t77387 = element(l_37595, 2.0); !truthy(t77387) ? t77387 : Value(!truthy(({ const Value t77386 = get(d_37589, NM(522), SITE(49211)); !truthy(t77386) ? t77386 : Value(({ Value t77385 = element(l_37595, 1.0); equal(t77385, ({ const Value t77384[] = {get(d_37589, NM(392), SITE(49212))}; call(G.HOST_4713, undefined, t77384, uint32_t(1)); })); })); }))); });
}
// rulesChanged 157467
Value f5413(Value tuning_37963) { Globals& G = *now_; 
if (truthy(get(G.S36_4984, NM(2158), SITE(50096)))) {
{
(void)({ Value t78288 = get(G.runs3_5158, NM(1344), SITE(50108)); ({ const Value t78287 = ({ Obj* t78282 = object(5); copyInto(t78282, get(get(G.runs3_5158, NM(1344), SITE(50097)), NM(2184), SITE(50098))); t78282->put(NM(204), get(get(G.S36_4984, NM(2184), SITE(50099)), NM(204), SITE(50100))); t78282->put(NM(233), get(get(G.S36_4984, NM(2184), SITE(50101)), NM(233), SITE(50102))); t78282->put(NM(1017), get(get(G.S36_4984, NM(2184), SITE(50103)), NM(1017), SITE(50104))); copyInto(t78282, ({ const Value t78283 = global(NM(2), SITE(50105)); ({ const Value t78284[] = {({ const Value t78285 = G.TASTE_3522; ({ const Value t78286[] = {Value(function(w5414, "", 1, {}, 2))}; invoke(t78285, NM(41), SITE(50106), t78286, uint32_t(1)); }); })}; invoke(t78283, NM(1053), SITE(50107), t78284, uint32_t(1)); }); })); Value{t78282}; }); set(t78288, NM(2184), t78287, SITE(50109)); t78287; }); });
(void)({ const Value t78289 = G.store4_3941; ({ const Value t78290[] = {TX(4433), get(get(G.runs3_5158, NM(1344), SITE(50110)), NM(2184), SITE(50111))}; invoke(t78289, NM(150), SITE(50112), t78290, uint32_t(2)); }); });
(void)f5385();
(void)f5422();
return undefined;
}
}
(void)({ const Value t78291 = G.store4_3941; ({ const Value t78292[] = {TX(4434), get(G.S36_4984, NM(395), SITE(50113))}; invoke(t78291, NM(150), SITE(50114), t78292, uint32_t(2)); }); });
(void)({ const Value t78293 = G.store4_3941; ({ const Value t78294[] = {TX(4433), get(G.S36_4984, NM(2184), SITE(50115))}; invoke(t78293, NM(150), SITE(50116), t78294, uint32_t(2)); }); });
if (truthy(({ const bool t78297 = less(get(get(G.S36_4984, NM(2184), SITE(50117)), NM(2185), SITE(50118)), Value(2.0), 0); !t78297 ? Value(t78297) : lengthOf(({ const Value t78295 = global(NM(2), SITE(50119)); ({ const Value t78296[] = {get(G.S36_4984, NM(1880), SITE(50120))}; invoke(t78295, NM(415), SITE(50121), t78296, uint32_t(1)); }); }), SITE(50122)); }))) {
{
(void)({ Value t78299 = G.S36_4984; ({ const Value t78298 = Value(object()); set(t78299, NM(1880), t78298, SITE(50123)); t78298; }); });
(void)({ const Value t78300 = G.store4_3941; ({ const Value t78301[] = {TX(4355), Value(object())}; invoke(t78300, NM(150), SITE(50124), t78301, uint32_t(2)); }); });
}
}
(void)f5385();
if (equal(get(G.S36_4984, NM(988), SITE(50125)), TX(15))) {
{
(void)({ const Value t78302 = G.host3_4965; ({ const Value t78303[] = {TX(4416)}; invoke(t78302, NM(2174), SITE(50126), t78303, uint32_t(1)); }); });
if (less(get(get(G.S36_4984, NM(2184), SITE(50127)), NM(2185), SITE(50128)), Value(2.0), 0)) {
(void)({ const Value t78304 = G.host3_4965; ({ const Value t78305[] = {TX(2958)}; invoke(t78304, NM(2174), SITE(50129), t78305, uint32_t(1)); }); });
}
}
}
(void)f5377(Value(false));
(void)({ const Value t78306 = G.host3_4965; ({ const Value t78307[] = {TX(2555), made(SHAPE(948), {Value(13.0), ((equal(get(G.S36_4984, NM(988), SITE(50134)), TX(2610)) && !truthy(get(G.S36_4984, NM(2158), SITE(50135)))) ? get(G.S36_4984, NM(2180), SITE(50130)) : get(get(get(G.S36_4984, NM(898), SITE(50131)), NM(1983), SITE(50132)), NM(414), SITE(50133)))})}; invoke(t78306, NM(2174), SITE(50136), t78307, uint32_t(2)); }); });
if (equal(get(G.S36_4984, NM(288), SITE(50137)), TX(178))) {
(void)({ const Value t78308 = G.garage2_5156; ({ const Value t78309[] = {call(G.mineNow_4996, undefined, nullptr, uint32_t(0))}; invoke(t78308, NM(425), SITE(50138), t78309, uint32_t(1)); }); });
}
return undefined;
}
// function 1388
Value w5609(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t80963 = self; invoke(t80963, NM(2402), SITE(52727), nullptr, uint32_t(0)); });
}
// function 1607
Value w5635(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_38856 = c[0]; 
return ({ Value t81209; t81209 = ({ const Value t81210 = get(self, NM(2171), SITE(52982)); if (t81210.none()) goto L81208; ({ const Value t81211[] = {element(get(i_38856, NM(99), SITE(52983)), 0.0)}; invoke(t81210, NM(10), SITE(52984), t81211, uint32_t(1)); }); }); L81208: t81209; });
}
// function 1695
Value w5651(const Call& c) { (void)c;   const Value car3_38907 = c.fn->held_()[0];  Value k_38912 = c[0]; 
return ((equal(k_38912, TX(4697)) && less(({ Value t81322; t81322 = ({ const Value t81323 = get(car3_38907, NM(1983), SITE(53088)); if (t81323.none()) goto L81321; get(t81323, NM(1918), SITE(53089)); }); L81321: t81322; }), Value(0.0), 1)) ? TX(795) : (truthy(({ const bool t81320 = equal(k_38912, TX(1340)); !t81320 ? Value(t81320) : get(car3_38907, NM(1414), SITE(53087)); })) ? TX(4668) : k_38912));
}
// Y 1957
Value w5692(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double y02_39112 = num(c.fn->held_()[0]); const Value k_39111 = c.fn->held_()[1]; const double H5_39100 = num(c.fn->held_()[2]);  Value v_39118 = c[0]; 
return Value((y02_39112 - (num(({ const Value t81756[] = {Value((num(v_39118) / num(element(get(self, NM(38), SITE(53458)), k_39111))))}; call(G.clamp2_117, undefined, t81756, uint32_t(1)); })) * (H5_39100 - 20.0))));
}
// kmh 2020
double f5702(Value r_39163, Value k_39164) { Globals& G = *now_; 
return ({ double t81819 = ((((num(r_39163) * M_PI) / 30.0) / num(k_39164)) * 3.6); (t81819 * num(get(G.U_107, NM(107), SITE(53509)))); });
}
// live 2332
Value w5737(const Call& c) { (void)c; Value self = c.self;  const Value water5_39179 = c.fn->held_()[0]; const Value oilP2_39177 = c.fn->held_()[1]; const Value fuel2_39180 = c.fn->held_()[2]; const Value oilT2_39178 = c.fn->held_()[3]; const Value volt2_39182 = c.fn->held_()[4]; const Value num22_39183 = c.fn->held_()[5]; const Value ITAL_39190 = c.fn->held_()[6];  Value p_39358 = c[0]; Value S37_39359 = c[1]; Value D9_39360 = c[2]; Value v_39361 = c[3]; 
Value t_39362 = get(v_39361, NM(93), SITE(53783));
(void)({ const Value t82277 = listed({({ const Value t82271[] = {t_39362}; call(water5_39179, undefined, t82271, uint32_t(1)); }), ({ const Value t82272[] = {t_39362}; call(oilP2_39177, undefined, t82272, uint32_t(1)); }), ({ const Value t82273[] = {t_39362, D9_39360}; call(fuel2_39180, undefined, t82273, uint32_t(2)); }), ({ const Value t82274[] = {t_39362}; call(oilT2_39178, undefined, t82274, uint32_t(1)); }), ({ const Value t82275[] = {t_39362}; call(volt2_39182, undefined, t82275, uint32_t(1)); }), Value((num(({ const Value t82276[] = {t_39362}; call(volt2_39182, undefined, t82276, uint32_t(1)); })) * 0.8))}); ({ const Value t82278[] = {Value(function(w5738, "", 2, {p_39358, self}, 2))}; invoke(t82277, NM(12), SITE(53784), t82278, uint32_t(1)); }); });
(void)({ const Value t82279[] = {p_39358, get(v_39361, NM(867), SITE(53785)), Value(122.0), Value(9.0), Value(24.0), TX(4918), Value(60.0)}; call(num22_39183, undefined, t82279, uint32_t(7)); });
(void)({ const Value t82280 = p_39358; ({ const Value t82281[] = {get(v_39361, NM(2441), SITE(53786)), Value(122.0), Value(26.0), Value(7.8), TX(4922), made(SHAPE(1026), {Value(60.0)})}; invoke(t82280, NM(60), SITE(53787), t82281, uint32_t(6)); }); });
(void)({ const Value t82282 = p_39358; ({ const Value t82283[] = {get(v_39361, NM(57), SITE(53788)), Value(0.0), Value(44.0), Value(18.0), ({ const Value t82284 = v_39361; ({ const Value t82285[] = {TX(4918), TX(4925)}; invoke(t82284, NM(196), SITE(53789), t82285, uint32_t(2)); }); }), ({ Obj* t82286 = object(2); copyInto(t82286, ITAL_39190); t82286->put(NM(2402), Value(24.0)); Value{t82286}; })}; invoke(t82282, NM(2432), SITE(53790), t82283, uint32_t(6)); }); });
(void)({ const Value t82287 = p_39358; ({ const Value t82288[] = {Value(0.0), Value((-8.0)), ({ const Value t82289 = p_39358; ({ const Value t82290[] = {S37_39359, get(v_39361, NM(28), SITE(53791))}; invoke(t82289, NM(1353), SITE(53792), t82290, uint32_t(2)); }); }), TX(4808), Value(69.0), Value(5.0), TX(4926), Value(14.0)}; invoke(t82287, NM(522), SITE(53793), t82288, uint32_t(8)); }); });
(void)({ const Value t82291 = p_39358; ({ const Value t82292[] = {Value(0.0), Value((-8.0)), Value(10.0), TX(2480)}; invoke(t82291, NM(207), SITE(53794), t82292, uint32_t(4)); }); });
(void)({ const Value t82293 = p_39358; ({ const Value t82294[] = {Value(0.0), Value((-8.0)), Value(10.0), Value(1.0), TX(4927)}; invoke(t82293, NM(306), SITE(53795), t82294, uint32_t(5)); }); });
return undefined;
}
// back 2564
Value w5751(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_39187 = c.fn->held_()[0]; const Value U2_39185 = c.fn->held_()[1]; const Value clk2_39174 = c.fn->held_()[2]; const Value figured_39202 = c.fn->held_()[3]; const Value LEAN0_39193 = c.fn->held_()[4];  Value p_39463 = c[0]; Value S37_39464 = c[1]; Value D9_39465 = c[2]; 
Value I2_39466 = get(self, NM(2430), SITE(53972)); Value dim6_39467 = TX(5009);
(void)({ const Value t82603 = p_39463; ({ const Value t82604[] = {row({-156.0, -54.0, -128.0, -84.0, -60.0, -86.0, 0.0, -100.0, 60.0, -86.0, 128.0, -84.0, 156.0, -54.0, 150.0, 12.0, 60.0, 30.0, -60.0, 30.0, -150.0, 12.0}), row({22.0, 26.0, 20.0, 60.0, 20.0, 26.0, 22.0, 16.0, 20.0, 20.0, 16.0}), TX(4814), TX(5010), Value(1.4)}; invoke(t82603, NM(242), SITE(53973), t82604, uint32_t(5)); }); });
for (Walk t82605(listed({listed({Value((-105.0)), Value((-36.0)), Value(45.0)}), listed({Value(105.0), Value((-36.0)), Value(45.0)}), listed({Value(0.0), Value((-34.0)), Value(63.0)})})); t82605.next();) { const Value t82606 = listOf(t82605.now()); Value x_39468 = element(t82606, 0.0); Value y_39469 = element(t82606, 1.0); Value r_39470 = element(t82606, 2.0);
{
(void)({ const Value t82607 = p_39463; ({ const Value t82608[] = {x_39468, y_39469, r_39470, ({ const Value t82609 = p_39463; ({ const Value t82610[] = {x_39468, Value((num(y_39469) - num(r_39470))), x_39468, add(y_39469, r_39470), TX(5011), TX(5012), TX(5013)}; invoke(t82609, NM(1031), SITE(53974), t82610, uint32_t(7)); }); })}; invoke(t82607, NM(207), SITE(53975), t82608, uint32_t(4)); }); });
(void)({ const Value t82611 = p_39463; ({ const Value t82612[] = {x_39468, y_39469, Value((num(r_39470) - 3.0)), TX(4970)}; invoke(t82611, NM(207), SITE(53976), t82612, uint32_t(4)); }); });
(void)({ const Value t82613 = p_39463; ({ const Value t82614[] = {x_39468, y_39469, Value((num(r_39470) - 4.0)), TX(5014), TX(5015)}; invoke(t82613, NM(650), SITE(53977), t82614, uint32_t(5)); }); });
}
}
(void)({ const Value t82615 = p_39463; ({ const Value t82616[] = {S37_39464, Value(57.0), made(SHAPE(1022), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({I2_39466, I2_39466, I2_39466}), TX(5016)})}; invoke(t82615, NM(2433), SITE(53978), t82616, uint32_t(3)); }); });
(void)({ const Value t82617 = p_39463; ({ const Value t82618[] = {S37_39464, get(S37_39464, NM(1067), SITE(53979)), get(S37_39464, NM(252), SITE(53980)), Value(54.5), Value(5.6), TX(4853)}; invoke(t82617, NM(869), SITE(53981), t82618, uint32_t(6)); }); });
(void)({ const Value t82619 = p_39463; ({ const Value t82620[] = {S37_39464, Value(39.0), Value(13.0), I2_39466, made(SHAPE(1023), {SANS3_39187, TX(5017)})}; invoke(t82619, NM(2434), SITE(53982), t82620, uint32_t(5)); }); });
(void)({ const Value t82621 = p_39463; ({ const Value t82622[] = {add(add(TX(4805), get(S37_39464, NM(2435), SITE(53983))), TX(4819)), Value(0.0), Value((-52.0)), Value(6.8), dim6_39467, made(SHAPE(1026), {Value(34.0)})}; invoke(t82621, NM(565), SITE(53984), t82622, uint32_t(6)); }); });
(void)({ double t82623 = f5708(D9_39465); f5714(p_39463, 105.0, (-36.0), 42.0, t82623, made(SHAPE(1032), {I2_39466, Value((-128.0)), Value(128.0)}), figured_39202, LEAN0_39193, U2_39185); });
(void)({ const Value t82624 = p_39463; ({ const Value t82625[] = {get(U2_39185, NM(86), SITE(53985)), Value(105.0), Value((-21.0)), Value(7.0), dim6_39467, made(SHAPE(96), {Value(5.6)})}; invoke(t82624, NM(565), SITE(53986), t82625, uint32_t(6)); }); });
for (Walk t82626(listed({Value((-1.0)), Value(1.0)})); t82626.next();) { Value m3_39471 = t82626.now();
{ double i_39472 = 0.0;
for (; (i_39472 <= 4.0); (i_39472 = (i_39472 + 1.0))) {
{
Value a2_39473 = ({ const Value t82628[] = {Value((less(m3_39471, Value(0.0), 1) ? (40.0 + (i_39472 * 25.0)) : (320.0 - (i_39472 * 25.0))))}; call(clk2_39174, undefined, t82628, uint32_t(1)); }); double c2_39474 = std::cos(num(a2_39473)); double s2_39475 = std::sin(num(a2_39473));
(void)({ const Value t82629 = p_39463; ({ const Value t82630[] = {((less(m3_39471, Value(0.0), 1) ? (i_39472 == 0.0) : (i_39472 == 4.0)) ? TX(5016) : I2_39466), Value((truthy(Jmod(i_39472, 2.0)) ? 1.1 : 2.2)), Value(((-105.0) + (c2_39474 * 39.0))), Value(((-36.0) + (s2_39475 * 39.0))), Value(((-105.0) + (c2_39474 * 32.0))), Value(((-36.0) + (s2_39475 * 32.0)))}; invoke(t82629, NM(195), SITE(53987), t82630, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t82631 = p_39463; ({ const Value t82632[] = {TX(4762), Value((-117.0)), Value((-12.0)), Value(6.4), dim6_39467, made(SHAPE(1034), {Value(5.4), Value(22.0)})}; invoke(t82631, NM(565), SITE(53988), t82632, uint32_t(6)); }); });
(void)({ const Value t82633 = p_39463; ({ const Value t82634[] = {TX(4765), Value((-92.0)), Value((-12.0)), Value(6.4), dim6_39467, made(SHAPE(96), {Value(5.4)})}; invoke(t82633, NM(565), SITE(53989), t82634, uint32_t(6)); }); });
(void)({ const Value t82635 = p_39463; ({ const Value t82636[] = {row({-112.0, 46.0, -98.0, 33.0, 98.0, 33.0, 112.0, 46.0, 120.0, 98.0, -120.0, 98.0}), listed({Value(10.0), Value(12.0), Value(12.0), Value(10.0), Value(4.0), Value(4.0)}), TX(4916), TX(5018), Value(1.2)}; invoke(t82635, NM(242), SITE(53990), t82636, uint32_t(5)); }); });
for (Walk t82637(listed({listed({Value((-70.0)), TX(3549)}), listed({Value(0.0), TX(26)}), listed({Value(70.0), TX(4760)})})); t82637.next();) { const Value t82638 = listOf(t82637.now()); Value x_39476 = element(t82638, 0.0); Value n3_39477 = element(t82638, 1.0);
{
(void)({ const Value t82639 = p_39463; ({ const Value t82640[] = {x_39476, Value(67.0), Value(28.5), TX(4815)}; invoke(t82639, NM(207), SITE(53991), t82640, uint32_t(4)); }); });
(void)({ const Value t82641 = p_39463; ({ const Value t82642[] = {x_39476, Value(67.0), Value(26.5), Value((-60.0)), Value(60.0), made(SHAPE(1044), {Value((truthy(n3_39477) ? 4.0 : 0.0)), TX(26), TX(4909), Value(1.7), listed({TX(5014), TX(5015)}), (truthy(n3_39477) ? I2_39466 : TX(1427))})}; invoke(t82641, NM(1140), SITE(53992), t82642, uint32_t(6)); }); });
if (truthy(n3_39477)) {
(void)({ const Value t82643 = p_39463; ({ const Value t82644[] = {n3_39477, x_39476, Value(80.0), Value(6.8), dim6_39467, made(SHAPE(96), {Value(5.4)})}; invoke(t82643, NM(565), SITE(53993), t82644, uint32_t(6)); }); });
}
}
}
(void)({ const Value t82645 = p_39463; ({ const Value t82646[] = {Value((-19.0)), Value(58.0), Value(38.0), Value(19.0), Value(2.0), TX(5019), TX(5020), Value(0.8)}; invoke(t82645, NM(204), SITE(53994), t82646, uint32_t(8)); }); });
return undefined;
}
// function 2720
Value w5759(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_39533 = c.fn->held_()[0]; const Value N8_39538 = c.fn->held_()[1];  Value f3_39542 = c[0]; Value i_39543 = c[1]; 
return ({ const Value t82854 = p_39533; ({ const Value t82855[] = {element(element(get(self, NM(1121), SITE(54117)), i_39543), 0.0), element(element(get(self, NM(1121), SITE(54118)), i_39543), 1.0), Value(20.0), Value((-62.0)), Value(62.0), f3_39542, N8_39538}; invoke(t82854, NM(2438), SITE(54119), t82855, uint32_t(7)); }); });
}
// function 2936
Value w5779(const Call& c) { (void)c;   const Value p_39661 = c.fn->held_()[0];  const Value t83149 = listOf(c[0]); Value c2_39672 = element(t83149, 0.0); Value on13_39673 = element(t83149, 1.0); Value i_39674 = c[1]; 
return ({ const Value t83150 = p_39661; ({ const Value t83151[] = {Value((38.0 + (num(i_39674) * 17.0))), Value(64.0), Value(12.0), Value(7.0), Value(1.4), (truthy(on13_39673) ? c2_39672 : TX(4978))}; invoke(t83150, NM(204), SITE(54295), t83151, uint32_t(6)); }); });
}
// function 3033
Value w5786(const Call& c) { (void)c;   const Value clk2_39174 = c.fn->held_()[0]; const Value p_39709 = c.fn->held_()[1]; const Value W6_39712 = c.fn->held_()[2]; const Value l_39718 = c.fn->held_()[3]; const Value q2_39720 = c.fn->held_()[4]; const Value m3_39719 = c.fn->held_()[5]; const Value G14_39713 = c.fn->held_()[6];  const Value t83285 = listOf(c[0]); Value n3_39724 = element(t83285, 0.0); Value lo_39725 = element(t83285, 1.0); Value hi_39726 = element(t83285, 2.0); Value s2_39727 = element(t83285, 3.0); Value len_39728 = element(t83285, 4.0); Value i_39729 = c[1]; 
{ double k_39731 = 0.0;
for (; (k_39731 <= 4.0); (k_39731 = (k_39731 + 1.0))) {
{
Value w2_39732 = ({ const Value t83287[] = {add(s2_39727, Value(((num(len_39728) * k_39731) / 4.0)))}; call(clk2_39174, undefined, t83287, uint32_t(1)); }); double c2_39733 = std::cos(num(w2_39732)); double t_39734 = std::sin(num(w2_39732)); bool hot3_39735 = (equal(i_39729, Value(0.0)) ? (k_39731 == 4.0) : (k_39731 == 0.0));
(void)({ const Value t83288 = p_39709; ({ const Value t83289[] = {(hot3_39735 ? TX(5138) : W6_39712), Value((truthy(Jmod(k_39731, 2.0)) ? 1.1 : 2.2)), add(l_39718, Value((c2_39733 * (num(q2_39720) - 2.0)))), add(m3_39719, Value((t_39734 * (num(q2_39720) - 2.0)))), add(l_39718, Value((c2_39733 * (num(q2_39720) - (truthy(Jmod(k_39731, 2.0)) ? 7.0 : 10.0))))), add(m3_39719, Value((t_39734 * (num(q2_39720) - (truthy(Jmod(k_39731, 2.0)) ? 7.0 : 10.0)))))}; invoke(t83288, NM(195), SITE(54378), t83289, uint32_t(6)); }); });
}
} }
Value w_39730 = ({ const Value t83290[] = {add(s2_39727, Value((num(len_39728) / 2.0)))}; call(clk2_39174, undefined, t83290, uint32_t(1)); });
(void)({ const Value t83291 = p_39709; ({ const Value t83292[] = {n3_39724, add(l_39718, Value(((std::cos(num(w_39730)) * num(q2_39720)) * 0.56))), add(m3_39719, Value(((std::sin(num(w_39730)) * num(q2_39720)) * 0.56))), Value(5.8), G14_39713, made(SHAPE(1026), {Value(24.0)})}; invoke(t83291, NM(565), SITE(54379), t83292, uint32_t(6)); }); });
return undefined;
}
// back 3503
Value w5826(const Call& c) { (void)c; Value self = c.self;  const Value figured_39202 = c.fn->held_()[0]; const Value U2_39185 = c.fn->held_()[1]; const Value clk2_39174 = c.fn->held_()[2];  Value p_40022 = c[0]; Value S37_40023 = c[1]; Value D9_40024 = c[2]; 
Value W6_40025 = TX(5043); Value st4_40026 = made(SHAPE(997), {Value(0.58), Value(0.12), Value(1.0)});
(void)({ const Value t84014 = p_40022; ({ const Value t84015[] = {row({-188.0, 90.0, -187.0, -52.0, -176.0, -78.0, -130.0, -92.0, -40.0, -98.0, 40.0, -98.0, 130.0, -92.0, 176.0, -78.0, 187.0, -52.0, 188.0, 90.0}), row({10.0, 30.0, 26.0, 44.0, 60.0, 60.0, 44.0, 26.0, 30.0, 10.0}), ({ const Value t84016 = p_40022; ({ const Value t84017[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(90.0), TX(5276), TX(5277), TX(5278)}; invoke(t84016, NM(1031), SITE(54792), t84017, uint32_t(7)); }); }), TX(5279), Value(1.4)}; invoke(t84014, NM(242), SITE(54793), t84015, uint32_t(5)); }); });
{ double i_40027 = 0.0;
for (; (i_40027 < 60.0); (i_40027 = (i_40027 + 1.0))) {
(void)({ const Value t84019 = p_40022; ({ const Value t84020[] = {TX(5280), Value(0.7), Value(((-180.0) + Jmod((i_40027 * 61.0), 360.0))), Value(((-96.0) + Jmod((i_40027 * 37.0), 14.0))), Value(((-174.0) + Jmod((i_40027 * 61.0), 360.0))), Value(((-95.0) + Jmod((i_40027 * 37.0), 14.0)))}; invoke(t84019, NM(195), SITE(54794), t84020, uint32_t(6)); }); });
} }
(void)({ const Value t84021 = p_40022; ({ const Value t84022[] = {row({-178.0, 84.0, -177.0, -48.0, -168.0, -68.0, -126.0, -81.0, -40.0, -87.0, 40.0, -87.0, 126.0, -81.0, 168.0, -68.0, 177.0, -48.0, 178.0, 84.0}), row({8.0, 26.0, 22.0, 40.0, 56.0, 56.0, 40.0, 22.0, 26.0, 8.0}), TX(4815), TX(5281), Value(1.0)}; invoke(t84021, NM(242), SITE(54795), t84022, uint32_t(5)); }); });
for (Walk t84023(({ Arr* t84025 = array(3); t84025->push(listed({Value((-58.0)), Value(4.0), Value(58.0)})); t84025->push(listed({Value(58.0), Value(4.0), Value(58.0)})); spread(t84025, ({ const Value t84026 = get(self, NM(1121), SITE(54796)); ({ const Value t84027[] = {Value(function(w5827, "", 1, {}, 2))}; invoke(t84026, NM(41), SITE(54797), t84027, uint32_t(1)); }); })); Value{t84025}; })); t84023.next();) { const Value t84024 = listOf(t84023.now()); Value x_40029 = element(t84024, 0.0); Value y_40030 = element(t84024, 1.0); Value r_40031 = element(t84024, 2.0);
{
(void)({ const Value t84028 = p_40022; ({ const Value t84029[] = {x_40029, y_40030, r_40031, Value(1.4), TX(5282)}; invoke(t84028, NM(306), SITE(54798), t84029, uint32_t(5)); }); });
(void)({ const Value t84030 = p_40022; ({ const Value t84031[] = {x_40029, y_40030, Value((num(r_40031) - 1.0)), TX(4956)}; invoke(t84030, NM(207), SITE(54799), t84031, uint32_t(4)); }); });
}
}
(void)({ const Value t84032 = p_40022; ({ const Value t84033[] = {S37_40023, get(S37_40023, NM(1067), SITE(54800)), get(S37_40023, NM(252), SITE(54801)), Value(52.4), Value(4.0), TX(5221)}; invoke(t84032, NM(869), SITE(54802), t84033, uint32_t(6)); }); });
(void)({ const Value t84034 = p_40022; ({ const Value t84035[] = {S37_40023, Value(55.0), made(SHAPE(1049), {listed({Value(8.2), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W6_40025, W6_40025, TX(5283)}), Value(5.0), TX(5064)})}; invoke(t84034, NM(2433), SITE(54803), t84035, uint32_t(3)); }); });
(void)({ const Value t84036 = p_40022; ({ const Value t84037[] = {S37_40023, Value(40.0), Value(10.6), W6_40025, made(SHAPE(1023), {st4_40026, TX(5064)})}; invoke(t84036, NM(2434), SITE(54804), t84037, uint32_t(5)); }); });
(void)({ const Value t84038 = p_40022; ({ const Value t84039[] = {add(add(TX(4805), get(S37_40023, NM(2435), SITE(54805))), TX(5223)), Value(58.0), Value(22.0), Value(6.0), TX(5220), made(SHAPE(1026), {Value(44.0)})}; invoke(t84038, NM(565), SITE(54806), t84039, uint32_t(6)); }); });
(void)({ const Value t84040[] = {p_40022, Value((-58.0)), Value(4.0), Value(55.0), Value(f5708(D9_40024)), made(SHAPE(1048), {Value((-125.0)), Value(125.0), Value(80.0), Value(8.0), st4_40026, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.7), Value(0.3)})}; call(figured_39202, undefined, t84040, uint32_t(6)); });
(void)({ const Value t84041 = p_40022; ({ const Value t84042[] = {get(U2_39185, NM(86), SITE(54807)), Value((-58.0)), Value(22.0), Value(6.4), TX(5220)}; invoke(t84041, NM(565), SITE(54808), t84042, uint32_t(5)); }); });
for (Walk t84043(({ const Value t84046 = get(self, NM(1121), SITE(54809)); invoke(t84046, NM(3), SITE(54810), nullptr, uint32_t(0)); })); t84043.next();) { const Value t84044 = listOf(t84043.now()); Value i_40032 = element(t84044, 0.0); const Value t84045 = listOf(element(t84044, 1.0)); Value X_40033 = element(t84045, 0.0); Value y_40034 = element(t84045, 1.0); Value n3_40035 = element(t84045, 2.0); Value a2_40036 = element(t84045, 3.0); Value b_40037 = element(t84045, 4.0); Value r_40038 = element(t84045, 5.0);
{
double f3_40039 = (num(r_40038) / 26.0);
{ double k_40040 = 0.0;
for (; (k_40040 <= 8.0); (k_40040 = (k_40040 + 1.0))) {
{
Value w_40041 = ({ const Value t84048[] = {Value(((-120.0) + (30.0 * k_40040)))}; call(clk2_39174, undefined, t84048, uint32_t(1)); }); double c2_40042 = std::cos(num(w_40041)); double s2_40043 = std::sin(num(w_40041)); bool q2_40044 = (Jmod(k_40040, 4.0) == 0.0);
(void)({ const Value t84049 = p_40022; ({ const Value t84050[] = {((less(i_40032, Value(2.0), 0) ? (k_40040 == 8.0) : (equal(i_40032, Value(4.0)) && (k_40040 == 0.0))) ? TX(5224) : W6_40025), Value((q2_40044 ? 1.9 : 1.0)), add(X_40033, Value((c2_40042 * num(r_40038)))), add(y_40034, Value((s2_40043 * num(r_40038)))), add(X_40033, Value(((c2_40042 * (q2_40044 ? 20.0 : 22.6)) * f3_40039))), add(y_40034, Value(((s2_40043 * (q2_40044 ? 20.0 : 22.6)) * f3_40039)))}; invoke(t84049, NM(195), SITE(54811), t84050, uint32_t(6)); }); });
}
} }
if (truthy(n3_40035)) {
{
(void)({ const Value t84051 = p_40022; ({ const Value t84052[] = {a2_40036, Value((num(X_40033) - (14.0 * f3_40039))), add(y_40034, Value((14.0 * f3_40039))), Value(6.0), W6_40025, ({ Obj* t84053 = object(2); copyInto(t84053, st4_40026); t84053->put(NM(2402), Value((16.0 * f3_40039))); Value{t84053}; })}; invoke(t84051, NM(2432), SITE(54812), t84052, uint32_t(6)); }); });
(void)({ const Value t84054 = p_40022; ({ const Value t84055[] = {b_40037, add(X_40033, Value((14.0 * f3_40039))), add(y_40034, Value((14.0 * f3_40039))), Value(6.0), W6_40025, ({ Obj* t84056 = object(2); copyInto(t84056, st4_40026); t84056->put(NM(2402), Value((16.0 * f3_40039))); Value{t84056}; })}; invoke(t84054, NM(2432), SITE(54813), t84055, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t84057 = p_40022; ({ const Value t84058[] = {a2_40036, Value((num(X_40033) - 10.0)), add(y_40034, Value(8.0)), Value(6.4), W6_40025, made(SHAPE(96), {Value(5.0)})}; invoke(t84057, NM(565), SITE(54814), t84058, uint32_t(6)); }); });
(void)({ const Value t84059 = p_40022; ({ const Value t84060[] = {b_40037, add(X_40033, Value(10.0)), add(y_40034, Value(8.0)), Value(6.4), W6_40025, made(SHAPE(96), {Value(5.0)})}; invoke(t84059, NM(565), SITE(54815), t84060, uint32_t(6)); }); });
}
}
(void)({ const Value t84061 = p_40022; ({ const Value t84062[] = {({ const Value t84063 = n3_40035; truthy(t84063) ? t84063 : TX(4762); }), X_40033, add(y_40034, Value((21.5 * f3_40039))), Value(5.0), TX(5220), made(SHAPE(1040), {Value(22.0), Value(4.0)})}; invoke(t84061, NM(565), SITE(54816), t84062, uint32_t(6)); }); });
}
}
return undefined;
}
// steel 4930
Value w5918(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_40668 = c[0]; Value py2_40669 = c[1]; Value r_40670 = c[2]; 
Value g_40671 = ({ const Value t85294 = get(self, NM(0), SITE(55556)); ({ const Value t85295[] = {px3_40668, Value((num(py2_40669) - num(r_40670))), px3_40668, add(py2_40669, r_40670)}; invoke(t85294, NM(225), SITE(55557), t85295, uint32_t(4)); }); });
(void)({ const Value t85296 = listed({listed({Value(0.0), TX(5011)}), listed({Value(0.5), TX(206)}), listed({Value(1.0), TX(3822)})}); ({ const Value t85297[] = {Value(function(w5919, "", 1, {g_40671}, 2))}; invoke(t85296, NM(12), SITE(55558), t85297, uint32_t(1)); }); });
return g_40671;
}
// live 5310
Value w5960(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_40897 = c[0]; Value S37_40898 = c[1]; Value D9_40899 = c[2]; Value v_40900 = c[3]; 
double lit6_40901 = (({ Value t85857 = get(v_40900, NM(28), SITE(55926)); (num(t85857) / num(get(S37_40898, NM(252), SITE(55927)))); }) * 22.0);
(void)({ const Value t85858 = self; ({ const Value t85859[] = {p_40897, S37_40898, Value(function(w5961, "", 2, {Value(lit6_40901), S37_40898, v_40900}, 2))}; invoke(t85858, NM(909), SITE(55928), t85859, uint32_t(3)); }); });
(void)({ const Value t85860 = p_40897; ({ const Value t85861[] = {Value(0.0), Value(50.0), ({ const Value t85862 = p_40897; ({ const Value t85863[] = {S37_40898, get(v_40900, NM(28), SITE(55929))}; invoke(t85862, NM(1353), SITE(55930), t85863, uint32_t(2)); }); }), TX(4343), Value(129.0), Value(5.0), TX(5464), Value(0.0), made(SHAPE(96), {Value(101.0)})}; invoke(t85860, NM(522), SITE(55931), t85861, uint32_t(9)); }); });
(void)({ const Value t85864 = p_40897; ({ const Value t85865[] = {get(v_40900, NM(57), SITE(55932)), Value(1.0), Value(4.0), Value(56.0), ({ const Value t85866 = v_40900; ({ const Value t85867[] = {TX(4838), TX(5469)}; invoke(t85866, NM(196), SITE(55933), t85867, uint32_t(2)); }); }), made(SHAPE(1067), {Value(0.62), Value(0.15), Value(0.35), Value(0.2), Value(66.0)})}; invoke(t85864, NM(2432), SITE(55934), t85865, uint32_t(6)); }); });
(void)({ const Value t85868 = p_40897; ({ const Value t85869[] = {get(v_40900, NM(867), SITE(55935)), Value(0.0), Value(75.0), Value(22.0), TX(5179), ({ Obj* t85870 = object(3); copyInto(t85870, G.SQUARE_192); t85870->put(NM(2425), Value(0.16)); t85870->put(NM(2402), Value(70.0)); Value{t85870}; })}; invoke(t85868, NM(2432), SITE(55936), t85869, uint32_t(6)); }); });
(void)({ const Value t85871 = p_40897; ({ const Value t85872[] = {get(v_40900, NM(2441), SITE(55937)), Value(62.0), Value(79.0), Value(8.6), TX(5467), made(SHAPE(1068), {Value(1.0), Value(700.0), Value(40.0)})}; invoke(t85871, NM(60), SITE(55938), t85872, uint32_t(6)); }); });
(void)({ const Value t85873 = p_40897; ({ const Value t85874[] = {Value((-108.0)), Value(80.0), Value(54.0), Value(5.0), TX(5470)}; invoke(t85873, NM(227), SITE(55939), t85874, uint32_t(5)); }); });
(void)({ const Value t85875 = p_40897; ({ const Value t85876[] = {Value((-108.0)), Value(80.0), Value((54.0 * num(({ const Value t85877[] = {({ const Value t85878[] = {get(v_40900, NM(93), SITE(55940))}; call(G.oilT_178, undefined, t85878, uint32_t(1)); })}; call(G.clamp3_167, undefined, t85877, uint32_t(1)); })))), Value(5.0), TX(5471)}; invoke(t85875, NM(227), SITE(55941), t85876, uint32_t(5)); }); });
return undefined;
}
// up 5813
Value w5992(const Call& c) { (void)c;     Value f3_41097 = c[0]; 
return Value((22.0 * (1.0 - Jmin(1.0, (num(f3_41097) * 1.5)))));
}
// cell 6521
Value w6055(const Call& c) { (void)c; Value self = c.self;    Value p_41404 = c[0]; Value f3_41405 = c[1]; Value c2_41406 = c[2]; 
(void)({ const Value t87657 = p_41404; ({ const Value t87658[] = {Value((num(({ const Value t87659 = self; ({ const Value t87660[] = {f3_41405}; invoke(t87659, NM(76), SITE(57046), t87660, uint32_t(1)); }); })) - 2.3)), ({ const Value t87661 = self; ({ const Value t87662[] = {f3_41405}; invoke(t87661, NM(798), SITE(57047), t87662, uint32_t(1)); }); }), Value(4.6), Value((20.0 - num(({ const Value t87663 = self; ({ const Value t87664[] = {f3_41405}; invoke(t87663, NM(798), SITE(57048), t87664, uint32_t(1)); }); })))), c2_41406}; invoke(t87657, NM(227), SITE(57049), t87658, uint32_t(5)); }); });
return undefined;
}
// live 6993
Value w6113(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41635 = c[0]; Value S37_41636 = c[1]; Value D9_41637 = c[2]; Value v_41638 = c[3]; 
(void)({ const Value t88338 = self; ({ const Value t88339[] = {p_41635, S37_41636, Value(function(w6114, "", 1, {v_41638, S37_41636}, 2))}; invoke(t88338, NM(146), SITE(57513), t88339, uint32_t(3)); }); });
(void)({ const Value t88340 = p_41635; ({ const Value t88341[] = {get(v_41638, NM(867), SITE(57514)), Value((-2.0)), Value(18.0), Value(46.0), TX(5936), TX(5935), made(SHAPE(1027), {Value(3.0), Value(96.0)})}; invoke(t88340, NM(2440), SITE(57515), t88341, uint32_t(7)); }); });
(void)({ const Value t88342 = p_41635; ({ const Value t88343[] = {get(v_41638, NM(2441), SITE(57516)), Value(80.0), Value(36.0), Value(9.4), TX(5932), made(SHAPE(1026), {Value(40.0)})}; invoke(t88342, NM(60), SITE(57517), t88343, uint32_t(6)); }); });
(void)({ const Value t88344 = p_41635; ({ const Value t88345[] = {get(v_41638, NM(57), SITE(57518)), Value((-98.0)), Value(40.0), Value(33.0), ({ const Value t88346 = v_41638; ({ const Value t88347[] = {TX(5936), TX(5937)}; invoke(t88346, NM(196), SITE(57519), t88347, uint32_t(2)); }); }), TX(5935)}; invoke(t88344, NM(2440), SITE(57520), t88345, uint32_t(6)); }); });
Value t_41639 = get(v_41638, NM(93), SITE(57521));
for (Walk t88348(listed({listed({Value((-110.0)), ({ const Value t88350[] = {t_41639}; call(G.oilT_178, undefined, t88350, uint32_t(1)); })}), listed({Value(36.0), ({ const Value t88351[] = {t_41639, D9_41637}; call(G.fuel_180, undefined, t88351, uint32_t(2)); })})})); t88348.next();) { const Value t88349 = listOf(t88348.now()); Value x_41641 = element(t88349, 0.0); Value f3_41642 = element(t88349, 1.0);
(void)({ const Value t88352[] = {Value(12.0), Value(function(w6115, "", 2, {p_41635, x_41641, v_41638, f3_41642}, 2))}; call(G.rowOf_198, undefined, t88352, uint32_t(2)); });
}
return undefined;
}
// function 10274
Value w6322(const Call& c) { (void)c;   const Value K_42708 = c.fn->held_()[0]; const Value mat5_42714 = c.fn->held_()[1]; const Value css11_42710 = c.fn->held_()[2]; const Value mixc12_42711 = c.fn->held_()[3]; const Value z_42709 = c.fn->held_()[4]; const Value L2_42712 = c.fn->held_()[5]; const double dark4_42713 = num(c.fn->held_()[6]);  Value q2_42717 = c[0]; 
return (less(get(K_42708, NM(300), SITE(59237)), Value(0.3), 1) ? f6321(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css11_42710, mixc12_42711, K_42708, z_42709, L2_42712, dark4_42713) : ({ const Value t90728[] = {({ const Value t90729[] = {({ const Value t90730 = K_42708; ({ const Value t90731[] = {z_42709, ({ const Value t90732 = L2_42712; ({ const Value t90733[] = {q2_42717}; invoke(t90732, NM(350), SITE(59234), t90733, uint32_t(1)); }); })}; invoke(t90730, NM(248), SITE(59235), t90731, uint32_t(2)); }); }), get(L2_42712, NM(62), SITE(59236)), Value(dark4_42713)}; call(mixc12_42711, undefined, t90729, uint32_t(3)); })}; call(css11_42710, undefined, t90728, uint32_t(1)); }));
}
// ruin 13749
Value w6550(const Call& c) { (void)c;     Value K_44428 = c[0]; Value i_44429 = c[1]; Value T4_44430 = c[2]; 
double g_44431 = (num(({ const Value t95781 = K_44428; ({ const Value t95782[] = {Value(0.5), get(T4_44430, NM(191), SITE(62672))}; invoke(t95781, NM(349), SITE(62673), t95782, uint32_t(2)); }); })) * 1.2); Value P14_44432 = f89(K_44428, T4_44430, made(SHAPE(1150), {Value(g_44431), Value((less(({ const Value t95783 = T4_44430; ({ const Value t95784[] = {Value(1.0)}; invoke(t95783, NM(97), SITE(62674), t95784, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_44433 = listed({Value(156.0), Value(142.0), Value(124.0)});
(void)({ const Value t95785 = P14_44432; ({ const Value t95786[] = {listed({listed({Value((-44.0)), Value((-8.0))}), listed({Value((-30.0)), Value(5.0)}), listed({Value(26.0), Value(6.0)}), listed({Value(44.0), Value((-9.0))})}), get(T4_44430, NM(1106), SITE(62675))}; invoke(t95785, NM(203), SITE(62676), t95786, uint32_t(2)); }); });
(void)({ const Value t95787 = P14_44432; ({ const Value t95788[] = {listed({listed({Value((-28.0)), Value(4.0)}), listed({Value((-28.0)), Value(15.0)}), listed({Value((-24.0)), Value(15.0)}), listed({Value((-23.0)), Value(11.0)}), listed({Value((-17.0)), Value(12.0)}), listed({Value((-16.0)), Value(18.0)}), listed({Value((-12.0)), Value(18.0)}), listed({Value((-11.0)), Value(9.0)}), listed({Value(2.0), Value(9.0)}), listed({Value(3.0), Value(5.0)})}), s2_44433}; invoke(t95787, NM(203), SITE(62677), t95788, uint32_t(2)); }); });
(void)({ const Value t95789 = P14_44432; ({ const Value t95790[] = {listed({listed({Value(2.0), Value(5.0)}), listed({Value(2.0), Value(30.0)}), listed({Value(4.4), Value(30.0)}), listed({Value(5.0), Value(27.0)}), listed({Value(7.0), Value(28.0)}), listed({Value(8.0), Value(31.0)}), listed({Value(11.0), Value(30.4)}), listed({Value(11.4), Value(24.0)}), listed({Value(13.0), Value(22.0)}), listed({Value(13.0), Value(5.0)})}), s2_44433}; invoke(t95789, NM(203), SITE(62678), t95790, uint32_t(2)); }); });
(void)({ const Value t95791 = P14_44432; ({ const Value t95792[] = {listed({listed({Value(13.0), Value(5.0)}), listed({Value(13.0), Value(14.0)}), listed({Value(19.0), Value(13.0)}), listed({Value(20.0), Value(16.0)}), listed({Value(24.0), Value(16.0)}), listed({Value(25.0), Value(5.0)})}), s2_44433}; invoke(t95791, NM(203), SITE(62679), t95792, uint32_t(2)); }); });
(void)({ const Value t95793 = P14_44432; ({ const Value t95794[] = {Value((-15.0)), Value(13.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.6), Value(1.0), made(SHAPE(1154), {listed({Value(150.0), Value(170.0), Value(184.0)}), Value(0.0)})}; invoke(t95793, NM(214), SITE(62680), t95794, uint32_t(10)); }); });
(void)({ const Value t95795 = P14_44432; ({ const Value t95796[] = {Value((-8.0)), Value(5.4), Value(3.0), Value(1.0), Value(3.2), Value(0.0), Value(1.4), Value(2.0), Value(2.0), made(SHAPE(1154), {listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.0)})}; invoke(t95795, NM(214), SITE(62681), t95796, uint32_t(10)); }); });
(void)({ const Value t95797 = P14_44432; ({ const Value t95798[] = {Value(6.0), Value(17.0), Value(1.0), Value(2.0), Value(0.0), Value(5.0), Value(1.0), Value(2.0), Value(3.0), made(SHAPE(1154), {listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.0)})}; invoke(t95797, NM(214), SITE(62682), t95798, uint32_t(10)); }); });
(void)({ const Value t95799 = P14_44432; ({ const Value t95800[] = {listed({listed({Value(8.0), Value(31.0)}), listed({Value(11.0), Value(30.4)}), listed({Value(13.0), Value(22.0)}), listed({Value(13.0), Value(5.0)}), listed({Value(9.0), Value(5.0)})}), Value(0.16)}; invoke(t95799, NM(210), SITE(62683), t95800, uint32_t(2)); }); });
(void)({ const Value t95801 = P14_44432; ({ const Value t95802[] = {Value((-34.0)), Value((-1.0)), Value(9.0), TX(70), Value(2.0)}; invoke(t95801, NM(221), SITE(62684), t95802, uint32_t(5)); }); });
(void)({ const Value t95803 = P14_44432; ({ const Value t95804[] = {Value(30.0), Value(0.0), Value(8.0), TX(70), Value(4.0)}; invoke(t95803, NM(221), SITE(62685), t95804, uint32_t(5)); }); });
(void)({ const Value t95805 = P14_44432; ({ const Value t95806[] = {listed({listed({listed({Value(4.0), Value(30.0)}), listed({Value(4.0), Value(38.0)})})}), get(P14_44432, NM(196), SITE(62686)), Value(0.8)}; invoke(t95805, NM(205), SITE(62687), t95806, uint32_t(3)); }); });
double t_44434 = (num(get(K_44428, NM(94), SITE(62688))) * 3.0);
(void)({ const Value t95807 = P14_44432; ({ const Value t95808[] = {listed({listed({Value(4.0), Value(38.0)}), listed({Value(7.4), Value((37.6 + (0.3 * std::sin(t_44434))))}), listed({Value(7.4), Value((35.6 + (0.3 * std::sin(t_44434))))}), listed({Value(4.0), Value(36.0)})}), listed({Value(184.0), Value(60.0), Value(50.0)})}; invoke(t95807, NM(203), SITE(62689), t95808, uint32_t(2)); }); });
(void)({ const Value t95809 = P14_44432; ({ const Value t95810[] = {listed({listed({Value((-28.0)), Value(4.0)}), listed({Value((-28.0)), Value(15.0)}), listed({Value(2.0), Value(10.0)}), listed({Value(2.0), Value(30.0)}), listed({Value(13.0), Value(30.0)}), listed({Value(13.0), Value(4.0)})}), Value(0.45), Value(0.1)}; invoke(t95809, NM(212), SITE(62690), t95810, uint32_t(3)); }); });
return undefined;
}
// court 14369
Value w6607(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44846 = c[0]; Value r_44847 = c[1]; Value s2_44848 = c[2]; 
{ double e_44849 = 0.0;
for (; (e_44849 < 3.0); (e_44849 = (e_44849 + 1.0))) {
{
double a2_44850 = ((-36.0) + (e_44849 * 24.0)); double f3_44851 = (5.0 + double(i32((num(({ const Value t96913[] = {s2_44848, Value(e_44849)}; call(G.hash_29, undefined, t96913, uint32_t(2)); })) * 2.0)) | i32(0.0)));
(void)({ const Value t96914 = P14_44846; ({ const Value t96915[] = {Value(a2_44850), Value((-1.0)), Value(23.4), Value(((f3_44851 * 3.5) + 2.0)), ({ Value t96917 = listed({listed({Value(186.0), Value(170.0), Value(146.0)}), listed({Value(170.0), Value(144.0), Value(122.0)}), listed({Value(196.0), Value(188.0), Value(170.0)}), listed({Value(160.0), Value(152.0), Value(142.0)})}); element(t96917, double(i32((num(({ const Value t96916[] = {s2_44848, Value(e_44849), Value(1.0)}; call(G.hash_29, undefined, t96916, uint32_t(3)); })) * 4.0)) | i32(0.0))); })}; invoke(t96914, NM(204), SITE(63319), t96915, uint32_t(5)); }); });
(void)({ const Value t96918 = P14_44846; ({ const Value t96919[] = {Value((a2_44850 + 1.6)), Value(2.0), Value(7.0), Value(f3_44851), Value(3.1), Value(3.5), Value(1.2), Value(1.9), add(s2_44848, Value(e_44849))}; invoke(t96918, NM(214), SITE(63320), t96919, uint32_t(9)); }); });
(void)({ const Value t96920 = P14_44846; ({ const Value t96921[] = {listed({listed({Value((a2_44850 - 0.3)), Value(((f3_44851 * 3.5) + 1.0))}), listed({Value((a2_44850 + 2.0)), Value(((f3_44851 * 3.5) + 4.0))}), listed({Value((a2_44850 + 21.4)), Value(((f3_44851 * 3.5) + 4.0))}), listed({Value((a2_44850 + 23.7)), Value(((f3_44851 * 3.5) + 1.0))})}), ({ const Value t96922 = P14_44846; ({ const Value t96923[] = {listed({Value(128.0), Value(86.0), Value(72.0)})}; invoke(t96922, NM(209), SITE(63321), t96923, uint32_t(1)); }); })}; invoke(t96920, NM(203), SITE(63322), t96921, uint32_t(2)); }); });
}
} }
return undefined;
}
// has 14418
Value w6622(const Call& c) { (void)c;     Value R3_44907 = c[0]; 
return get(R3_44907, NM(363), SITE(63431));
}
// function 14873
Value w6650(const Call& c) { Globals& G = *now_; (void)c;   const Value k_45030 = c.fn->held_()[0];  Value K_45031 = c[0]; Value i_45032 = c[1]; Value T4_45033 = c[2]; 
(void)({ const Value t97277 = get(K_45031, NM(99), SITE(63589)); invoke(t97277, NM(54), SITE(63590), nullptr, uint32_t(0)); });
(void)({ const Value t97278 = G.sights2_436; const Value t97279 = element(t97278, k_45030); ({ const Value t97280[] = {K_45031, i_45032, T4_45033}; call(t97279, t97278, t97280, uint32_t(3)); }); });
(void)({ const Value t97281 = get(K_45031, NM(99), SITE(63591)); invoke(t97281, NM(61), SITE(63592), nullptr, uint32_t(0)); });
return undefined;
}
// wait 18365
Value w6826(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_45751 = c[0]; 
return Value(({ Value t98974 = get(q2_45751, NM(1511), SITE(64610)); (num(t98974) - ({ double t98973 = (num(({ const Value t98971 = get(q2_45751, NM(2386), SITE(64611)); truthy(t98971) ? t98971 : get(q2_45751, NM(1511), SITE(64612)); })) * 0.9); (t98973 * std::log((1.0 - (0.97 * num(({ const Value t98972 = self; invoke(t98972, NM(1274), SITE(64613), nullptr, uint32_t(0)); })))))); })); }));
}
// function 19701
Value w6954(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_46354 = c[0]; 
return Value(({ Value t100623 = get(e_46354, NM(524), SITE(66389)); equal(t100623, get(self, NM(798), SITE(66390))); }));
}
// knees 21814
Value w7158(const Call& c) { Globals& G = *now_; (void)c;     Value t_47247 = c[0]; 
return made(SHAPE(1266), {Value((0.74 + (0.1 * num(({ const Value t103198[] = {Value((num(t_47247) * 2.4))}; call(G.sin2_668, undefined, t103198, uint32_t(1)); }))))), Value(0.24), listed({Value(0.48), Value((-0.02))}), listed({Value(0.46), Value((-0.05))})});
}
// skate 21826
Value w7167(const Call& c) { Globals& G = *now_; (void)c;     Value t_47257 = c[0]; 
return made(SHAPE(1269), {Value(0.74), Value(0.14), listed({Value(0.36), Value(((-0.1) + (0.05 * num(({ const Value t103221[] = {Value((num(t_47257) * 2.0))}; call(G.sin2_668, undefined, t103221, uint32_t(1)); })))))}), listed({Value((-0.34)), Value((-0.06))}), listed({listed({Value(0.26), Value(0.1)}), listed({Value((-0.24)), Value(0.1)})})});
}
// rgb 22645
Value w7188(const Call& c) { Globals& G = *now_; (void)c;     Value s2_47292 = c[0]; 
Value q2_47293 = ({ const Value t103267 = G.RGB_699; ({ const Value t103268[] = {s2_47292}; invoke(t103267, NM(147), SITE(69135), t103268, uint32_t(1)); }); });
if (truthy(q2_47293)) {
return q2_47293;
}
if (truthy(({ const Value t103269 = global(NM(126), SITE(69136)); ({ const Value t103270[] = {s2_47292}; invoke(t103269, NM(1505), SITE(69137), t103270, uint32_t(1)); }); }))) {
return s2_47292;
}
if (equal(element(s2_47292, 0.0), TX(1325))) {
(void)(q2_47293 = (less(lengthOf(s2_47292, SITE(69140)), Value(5.0), 0) ? ({ const Value t103271 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t103272[] = {Value(function(w7189, "", 1, {s2_47292}, 2))}; invoke(t103271, NM(41), SITE(69138), t103272, uint32_t(1)); }); }) : ({ const Value t103273 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t103274[] = {Value(function(w7190, "", 1, {s2_47292}, 2))}; invoke(t103273, NM(41), SITE(69139), t103274, uint32_t(1)); }); })));
} else {
(void)(q2_47293 = ({ const Value t103280 = ({ const Value t103278 = ({ const Value t103277 = ({ const Value t103275 = s2_47292; ({ const Value t103276[] = {regex(TX(6190), "g")}; invoke(t103275, NM(1014), SITE(69141), t103276, uint32_t(1)); }); }); truthy(t103277) ? t103277 : listed({Value(120.0), Value(100.0), Value(80.0)}); }); ({ const Value t103279[] = {Value(0.0), Value(3.0)}; invoke(t103278, NM(187), SITE(69142), t103279, uint32_t(2)); }); }); ({ const Value t103281[] = {global(NM(1012), SITE(69143))}; invoke(t103280, NM(41), SITE(69144), t103281, uint32_t(1)); }); }));
}
if (less(get(G.RGB_699, NM(148), SITE(69145)), Value(600.0), 1)) {
(void)({ const Value t103282 = G.RGB_699; invoke(t103282, NM(149), SITE(69146), nullptr, uint32_t(0)); });
}
(void)({ const Value t103283 = G.RGB_699; ({ const Value t103284[] = {s2_47292, q2_47293}; invoke(t103283, NM(150), SITE(69147), t103284, uint32_t(2)); }); });
return q2_47293;
}
// monkey 25319
Value w7226(const Call& c) { Globals& G = *now_; (void)c;     Value c2_47488 = c[0]; Value x_47489 = c[1]; Value y_47490 = c[2]; Value m3_47491 = c[3]; Value o_47492 = c[4]; 
return f649(c2_47488, x_47489, y_47490, m3_47491, o_47492, get(G.KINDS3_758, NM(2609), SITE(69295)), 0.0);
}
// monkeyWalk 25320
Value w7230(const Call& c) { (void)c;      
return Value(0.4);
}
// r 26860
Value w7361(const Call& c) { Globals& G = *now_; (void)c;   const Value i_47946 = c.fn->held_()[0];  Value n3_47956 = c[0]; 
return ({ const Value t104764[] = {({ const Value t104765 = get(i_47946, NM(72), SITE(70209)); truthy(t104765) ? t104765 : Value(1.0); }), n3_47956}; call(G.hash_29, undefined, t104764, uint32_t(2)); });
}
// function 27323
Value w7410(const Call& c) { (void)c;   const double gone2_48170 = num(c.fn->held_()[0]);  Value e_48171 = c[0]; 
return Value(less(get(e_48171, NM(6), SITE(71051)), Value((gone2_48170 - 0.4)), 1));
}
// push 31986
static Sleeper g7501(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_48437 = c.fn->held_()[0]; const Value S37_48436 = c.fn->held_()[1]; const Value c2_48438 = c.fn->held_()[2]; Value x_48440 = c[0]; 
(void)({ const Value t106719 = TX(900); set(a2_48437, NM(84), t106719, SITE(71855)); t106719; });
double dir_48441 = (less(x_48440, get(a2_48437, NM(0), SITE(71856)), 0) ? (-1.0) : 1.0);
(void)({ const Value t106720 = S37_48436; ({ const Value t106721[] = {({ const Value t106722 = Value(function(w7502, "", 0, {a2_48437, c2_48438}, 0)); call(t106722, undefined, nullptr, uint32_t(0)); })}; invoke(t106720, NM(283), SITE(71857), t106721, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t106723 = a2_48437; ({ const Value t106724[] = {x_48440, get(S37_48436, NM(74), SITE(71858)), made(SHAPE(174), {Value(true), Value(0.95)})}; invoke(t106723, NM(886), SITE(71859), t106724, uint32_t(3)); }); })});
co_return undefined;
}
Value w7501(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7501(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32059
static Sleeper g7506(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_48455 = c[0]; 
Value o_48456 = ({ const Value t106848 = S37_48455; ({ const Value t106849[] = {TX(665), ({ const Value t106850 = S37_48455; ({ const Value t106851[] = {TX(35), TX(32)}; invoke(t106850, NM(887), SITE(71954), t106851, uint32_t(2)); }); })}; invoke(t106848, NM(888), SITE(71955), t106849, uint32_t(2)); }); }); Value k_48457 = ({ const Value t106852[] = {S37_48455}; call(G.breed_941, undefined, t106852, uint32_t(1)); }); Value d_48458 = ({ const Value t106853 = S37_48455; ({ const Value t106854[] = {k_48457, o_48456}; invoke(t106853, NM(889), SITE(71956), t106854, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t106855 = o_48456; ({ const Value t106856[] = {Value(({ Value t106857 = get(S37_48455, NM(0), SITE(71957)); (num(t106857) - num(get(o_48456, NM(85), SITE(71958)))); })), get(S37_48455, NM(74), SITE(71959))}; invoke(t106855, NM(886), SITE(71960), t106856, uint32_t(2)); }); })});
(void)({ const Value t106858 = TX(47); set(o_48456, NM(84), t106858, SITE(71961)); t106858; });
(void)(co_await Each{({ const Value t106859[] = {S37_48455, d_48458, ({ const Value t106860 = S37_48455; ({ const Value t106861[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t106860, NM(887), SITE(71962), t106861, uint32_t(3)); }); })}; call(G.sniff_5364, undefined, t106859, uint32_t(3)); })});
(void)({ const double t106862 = (-num(get(d_48458, NM(85), SITE(71963)))); set(d_48458, NM(85), Value(t106862), SITE(71964)); t106862; });
Value p_48459 = (co_await Each{({ const Value t106863[] = {S37_48455, d_48458, Value((truthy(({ const Value t106864 = G.SMALL_940; ({ const Value t106865[] = {k_48457}; invoke(t106864, NM(10), SITE(71965), t106865, uint32_t(1)); }); })) ? 0.7 : 1.1))}; call(G.poo_5366, undefined, t106863, uint32_t(3)); })});
(void)({ const Value t106866 = TX(48); set(o_48456, NM(84), t106866, SITE(71966)); t106866; });
if (!truthy((co_await Each{({ const Value t106867[] = {S37_48455, o_48456, p_48459, ({ const Value t106868 = S37_48455; ({ const Value t106869[] = {Value(0.72)}; invoke(t106868, NM(571), SITE(71967), t106869, uint32_t(1)); }); })}; call(G.pickup_5367, undefined, t106867, uint32_t(4)); })}))) {
{
Value w_48460 = ({ const Value t106870 = S37_48455; ({ const Value t106871[] = {({ const Value t106872 = S37_48455; ({ const Value t106873[] = {TX(652), TX(16), TX(888)}; invoke(t106872, NM(887), SITE(71968), t106873, uint32_t(3)); }); }), ({ const Value t106874 = S37_48455; ({ const Value t106875[] = {TX(35), TX(32)}; invoke(t106874, NM(887), SITE(71969), t106875, uint32_t(2)); }); })}; invoke(t106870, NM(888), SITE(71970), t106871, uint32_t(2)); }); });
(void)({ const Value t106876 = S37_48455; ({ const Value t106877[] = {({ const Value t106878 = o_48456; invoke(t106878, NM(892), SITE(71971), nullptr, uint32_t(0)); })}; invoke(t106876, NM(283), SITE(71972), t106877, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t106879 = w_48460; ({ const Value t106880[] = {add(get(S37_48455, NM(0), SITE(71973)), Value(1.4)), get(S37_48455, NM(74), SITE(71974))}; invoke(t106879, NM(886), SITE(71975), t106880, uint32_t(2)); }); })});
(void)({ const Value t106881 = w_48460; ({ const Value t106882[] = {o_48456}; invoke(t106881, NM(351), SITE(71976), t106882, uint32_t(1)); }); });
(void)({ const Value t106883 = S37_48455; ({ const Value t106884[] = {TX(1034), Value((-18.0)), w_48460}; invoke(t106883, NM(870), SITE(71977), t106884, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t106885 = w_48460; ({ const Value t106886[] = {TX(904), Value(4.0)}; invoke(t106885, NM(890), SITE(71978), t106886, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t106887 = w_48460; ({ const Value t106888[] = {TX(743), Value(3.0)}; invoke(t106887, NM(890), SITE(71979), t106888, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t106889 = w_48460; invoke(t106889, NM(892), SITE(71980), nullptr, uint32_t(0)); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t106890 = o_48456; ({ const Value t106891[] = {Value((equal(get(o_48456, NM(127), SITE(71981)), TX(35)) ? 1.0 : (-1.0)))}; invoke(t106890, NM(892), SITE(71982), t106891, uint32_t(1)); }); })});
co_return undefined;
}
Value w7506(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7506(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32527
Value w7543(const Call& c) { (void)c;     Value a2_48571 = c[0]; 
return Value(({ const double t107834 = 1.0; set(a2_48571, NM(85), Value(t107834), SITE(72643)); t107834; }));
}
// covered 34465
Value w7721(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_49115 = c[0]; Value z_49116 = c[1]; Value half5_49117 = c[2]; 
Value E2_49118 = get(self, NM(772), SITE(74440));
if ((!truthy(E2_49118) || equal(get(get(self, NM(897), SITE(74441)), NM(9), SITE(74442)), TX(18)))) {
return Value((truthy(({ const Value t109955 = ({ const Value t109954 = get(self, NM(815), SITE(74450)); !truthy(t109954) ? t109954 : E2_49118; }); !truthy(t109955) ? t109955 : Value(less(z_49116, get(get(self, NM(815), SITE(74451)), NM(74), SITE(74452)), 1)); })) ? (num(({ const Value t109952 = self; ({ const Value t109953[] = {x_49115, z_49116, half5_49117, get(get(self, NM(815), SITE(74443)), NM(0), SITE(74444)), get(get(self, NM(815), SITE(74445)), NM(74), SITE(74446)), Value((num(get(get(self, NM(815), SITE(74447)), NM(11), SITE(74448))) / 2.0))}; invoke(t109952, NM(1351), SITE(74449), t109953, uint32_t(6)); }); })) * 0.6) : 0.0));
}
Value c2_49119 = Value(0.0);
if (less(z_49116, Value(18.2), 1)) {
{ double q2_49120 = (-2.0);
for (; (q2_49120 < 3.0); (q2_49120 = (q2_49120 + 1.0))) {
(void)(c2_49119 = ({ const Value t109957[] = {c2_49119, ({ const Value t109958 = self; ({ const Value t109959[] = {x_49115, z_49116, half5_49117, Value((q2_49120 * 6.6)), Value(18.2), Value(0.5)}; invoke(t109958, NM(1351), SITE(74453), t109959, uint32_t(6)); }); })}; call(G.max8_974, undefined, t109957, uint32_t(2)); }));
} }
}
if (truthy(({ const Value t109960 = get(self, NM(815), SITE(74454)); !truthy(t109960) ? t109960 : Value(less(z_49116, get(get(self, NM(815), SITE(74455)), NM(74), SITE(74456)), 1)); }))) {
(void)(c2_49119 = ({ const Value t109961[] = {c2_49119, Value((0.6 * num(({ const Value t109962 = self; ({ const Value t109963[] = {x_49115, z_49116, half5_49117, get(get(self, NM(815), SITE(74457)), NM(0), SITE(74458)), get(get(self, NM(815), SITE(74459)), NM(74), SITE(74460)), Value(((num(get(get(self, NM(815), SITE(74461)), NM(11), SITE(74462))) / 2.0) - 0.3))}; invoke(t109962, NM(1351), SITE(74463), t109963, uint32_t(6)); }); }))))}; call(G.max8_974, undefined, t109961, uint32_t(2)); }));
}
return c2_49119;
}
// covered 34767
Value w7775(const Call& c) { Globals& G = *now_; (void)c;     Value K_49348 = c[0]; Value a2_49349 = c[1]; Value x_49350 = c[2]; Value y_49351 = c[3]; Value m3_49352 = c[4]; Value t_49353 = c[5]; Value line8_49354 = c[6]; 
Value P14_49355 = ({ const Value t110396[] = {K_49348, a2_49349, x_49350, y_49351, m3_49352, line8_49354}; call(G.pen2_997, undefined, t110396, uint32_t(6)); }); double u_49356 = (truthy(get(a2_49349, NM(180), SITE(74762))) ? 0.75 : 0.22);
(void)({ const Value t110397 = P14_49355; ({ const Value t110398[] = {Value(0.05), Value(0.3), Value(0.9), Value(0.34), glue({TX(6296), ({ const Value t110399 = Value((u_49356 * 0.3)); ({ const Value t110400[] = {Value(3.0)}; invoke(t110399, NM(145), SITE(74763), t110400, uint32_t(1)); }); }), TX(74)})}; invoke(t110397, NM(208), SITE(74764), t110398, uint32_t(5)); }); });
(void)({ const Value t110401 = P14_49355; ({ const Value t110402[] = {listed({listed({Value((-0.72)), Value(0.0)}), listed({Value((-0.66)), Value(0.34)}), listed({Value((-0.3)), Value(0.52)}), listed({Value(0.1), Value(0.66)}), listed({Value(0.5), Value(0.4)}), listed({Value(0.7), Value(0.26)}), listed({Value(0.74), Value(0.0)})}), ({ const Value t110403[] = {TX(6297)}; call(t_49353, undefined, t110403, uint32_t(1)); })}; invoke(t110401, NM(242), SITE(74765), t110402, uint32_t(2)); }); });
(void)({ const Value t110404 = P14_49355; ({ const Value t110405[] = {listed({listed({Value((-0.5)), Value(0.4)}), listed({Value((-0.42)), Value(0.0)})}), ({ const Value t110406[] = {TX(6298)}; call(t_49353, undefined, t110406, uint32_t(1)); }), Value(0.02)}; invoke(t110404, NM(195), SITE(74766), t110405, uint32_t(3)); }); });
(void)({ const Value t110407 = P14_49355; ({ const Value t110408[] = {listed({listed({Value(0.24), Value(0.56)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t110409[] = {TX(6298)}; call(t_49353, undefined, t110409, uint32_t(1)); }), Value(0.02)}; invoke(t110407, NM(195), SITE(74767), t110408, uint32_t(3)); }); });
(void)({ const Value t110410 = P14_49355; ({ const Value t110411[] = {listed({listed({Value((-0.72)), Value(0.03)}), listed({Value(0.74), Value(0.03)})}), glue({TX(6299), ({ const Value t110412 = Value(u_49356); ({ const Value t110413[] = {Value(2.0)}; invoke(t110412, NM(145), SITE(74768), t110413, uint32_t(1)); }); }), TX(74)}), Value(0.035)}; invoke(t110410, NM(195), SITE(74769), t110411, uint32_t(3)); }); });
return undefined;
}
// bench 34823
Value w7785(const Call& c) { Globals& G = *now_; (void)c;     Value K_49437 = c[0]; Value a2_49438 = c[1]; Value x_49439 = c[2]; Value y_49440 = c[3]; Value m3_49441 = c[4]; Value t_49442 = c[5]; Value line8_49443 = c[6]; 
Value P14_49444 = ({ const Value t110504[] = {K_49437, a2_49438, x_49439, y_49440, m3_49441, line8_49443}; call(G.pen2_997, undefined, t110504, uint32_t(6)); }); Value q2_49445 = ({ const Value t110505[] = {TX(6311)}; call(t_49442, undefined, t110505, uint32_t(1)); });
(void)({ const Value t110506 = P14_49444; ({ const Value t110507[] = {Value((-0.8)), Value(0.42), Value(1.6), Value(0.06), q2_49445}; invoke(t110506, NM(204), SITE(74807), t110507, uint32_t(5)); }); });
(void)({ const Value t110508 = P14_49444; ({ const Value t110509[] = {listed({listed({Value((-0.7)), Value(0.42)}), listed({Value((-0.7)), Value(0.0)})}), q2_49445, Value(0.06)}; invoke(t110508, NM(195), SITE(74808), t110509, uint32_t(3)); }); });
(void)({ const Value t110510 = P14_49444; ({ const Value t110511[] = {listed({listed({Value(0.7), Value(0.42)}), listed({Value(0.7), Value(0.0)})}), q2_49445, Value(0.06)}; invoke(t110510, NM(195), SITE(74809), t110511, uint32_t(3)); }); });
return undefined;
}
// smoke 34999
Value w7815(const Call& c) { Globals& G = *now_; (void)c;     Value K_49679 = c[0]; Value a2_49680 = c[1]; Value x_49681 = c[2]; Value y_49682 = c[3]; Value m3_49683 = c[4]; Value t_49684 = c[5]; 
Value P14_49685 = ({ const Value t110834[] = {K_49679, a2_49680, x_49681, y_49682, m3_49683}; call(G.pen2_997, undefined, t110834, uint32_t(5)); });
(void)({ const Value t110835 = get(K_49679, NM(99), SITE(74963)); invoke(t110835, NM(54), SITE(74964), nullptr, uint32_t(0)); });
{ double i_49686 = 0.0;
for (; (i_49686 < 7.0); (i_49686 = (i_49686 + 1.0))) {
{
Value u_49687 = ({ Value t110837 = get(K_49679, NM(94), SITE(74965)); f45(t110837, 0.3, i_49686, Value(7.0), undefined); });
(void)({ Value t110841 = get(K_49679, NM(99), SITE(74967)); ({ const double t110840 = ({ Value t110839 = ({ const Value t110838 = get(a2_49680, NM(918), SITE(74966)); truthy(t110838) ? t110838 : Value(0.35); }); (num(t110839) * (1.0 - num(u_49687))); }); set(t110841, NM(151), Value(t110840), SITE(74968)); t110840; }); });
(void)({ const Value t110842 = P14_49685; ({ const Value t110843[] = {Value(({ double t110845 = (0.25 * std::sin(({ double t110844 = (num(u_49687) * 5.0); (t110844 + (i_49686 * 2.0)); }))); (t110845 + (num(u_49687) * 0.5)); })), ({ Value t110847 = ({ const Value t110846 = get(a2_49680, NM(155), SITE(74969)); truthy(t110846) ? t110846 : Value(0.9); }); add(t110847, Value((num(u_49687) * 2.0))); }), Value((0.12 + (0.35 * num(u_49687)))), ({ const Value t110848[] = {({ const Value t110849 = get(a2_49680, NM(121), SITE(74970)); truthy(t110849) ? t110849 : TX(341); })}; call(t_49684, undefined, t110848, uint32_t(1)); }), Value(false)}; invoke(t110842, NM(207), SITE(74971), t110843, uint32_t(5)); }); });
}
} }
(void)({ const Value t110850 = get(K_49679, NM(99), SITE(74972)); invoke(t110850, NM(61), SITE(74973), nullptr, uint32_t(0)); });
return undefined;
}
// closePath 36636
Value w7897(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ Value t112041; t112041 = ({ const Value t112042 = get(self, NM(524), SITE(75961)); if (t112042.none()) goto L112040; lengthOf(t112042, SITE(75962)); }); L112040: t112041; }))) {
(void)({ const Value t112043 = get(self, NM(524), SITE(75963)); ({ const Value t112044[] = {({ Arr* t112045 = array(1); spread(t112045, element(get(self, NM(524), SITE(75964)), 0.0)); Value{t112045}; })}; invoke(t112043, NM(5), SITE(75965), t112044, uint32_t(1)); }); });
}
return undefined;
}
// function 38230
Value w7945(const Call& c) { (void)c;     Value q2_50371 = c[0]; 
return ({ const Value t112486 = q2_50371; ({ const Value t112487[] = {TX(1371)}; invoke(t112486, NM(45), SITE(76165), t112487, uint32_t(1)); }); });
}
// function 41258
Value w7978(const Call& c) { (void)c;     Value a2_50491 = c[0]; 
return ({ const Value t112727 = ({ const Value t112725 = a2_50491; ({ const Value t112726[] = {TX(25)}; invoke(t112725, NM(45), SITE(76307), t112726, uint32_t(1)); }); }); ({ const Value t112728[] = {global(NM(1012), SITE(76308))}; invoke(t112727, NM(41), SITE(76309), t112728, uint32_t(1)); }); });
}
// function 44561
Value w8149(const Call& c) { Globals& G = *now_; (void)c;   const double mid6_51381 = num(c.fn->held_()[0]); const Value W6_51376 = c.fn->held_()[1]; const Value s2_51380 = c.fn->held_()[2]; const Value ph_51378 = c.fn->held_()[3]; const Value bow4_51382 = c.fn->held_()[4]; const Value tilt2_51383 = c.fn->held_()[5]; const Value steps3_51384 = c.fn->held_()[6];  Value x_51385 = c[0]; Value y_51386 = c[1]; 
double u_51387 = ({ double t114300 = (num(x_51385) - mid6_51381); (t114300 / (num(W6_51376) * 0.5)); }); Value m3_51388 = ({ const Value t114301[] = {add(Value((num(x_51385) * 0.22)), s2_51380), Value(({ double t114302 = (num(y_51386) * 0.3); (t114302 + (num(ph_51378) * 0.01)); }))}; call(G.fb_1196, undefined, t114301, uint32_t(2)); }); Value n3_51389 = ({ const Value t114303[] = {({ Value t114304 = add(Value((num(x_51385) * 0.9)), s2_51380); add(t114304, Value((0.2 * num(m3_51388)))); }), Value((num(y_51386) * 1.1))}; call(G.fb_1196, undefined, t114303, uint32_t(2)); }); Value f3_51390 = ({ const Value t114305[] = {Value(({ double t114306 = (num(x_51385) * 2.6); (t114306 + (0.3 * num(n3_51389))); })), add(Value((num(y_51386) * 2.2)), s2_51380)}; call(G.fb_1196, undefined, t114305, uint32_t(2)); }); Value e_51391 = ({ const Value t114307[] = {Value((num(x_51385) * 6.5)), add(Value((num(y_51386) * 4.0)), s2_51380)}; call(G.fb_1196, undefined, t114307, uint32_t(2)); }); double base9_51392 = ({ double t114309 = ({ double t114308 = (0.44 - (num(bow4_51382) * Jpow(std::fabs(u_51387), 1.7))); (t114308 + (num(tilt2_51383) * u_51387)); }); (t114309 + (0.05 * num(m3_51388))); }); double rag_51393 = ({ double t114314 = ({ double t114311 = ({ double t114310 = (0.044 * num(n3_51389)); (t114310 + (0.04 * num(f3_51390))); }); (t114311 + (0.008 * num(e_51391))); }); (t114314 * (1.0 + (1.1 * num(({ const Value t114312[] = {Value((0.5 + (1.6 * num(({ const Value t114313[] = {add(Value((num(x_51385) * 0.35)), s2_51380), Value(3.3)}; call(G.fb_1196, undefined, t114313, uint32_t(2)); })))))}; call(G.clamp_25, undefined, t114312, uint32_t(1)); }))))); }); double d_51394 = ((num(y_51386) - base9_51392) - rag_51393); Value t_51395 = ({ const Value t114315[] = {Value(((num(y_51386) - base9_51392) / Jmax(0.1, (0.92 - base9_51392))))}; call(G.clamp_25, undefined, t114315, uint32_t(1)); }); double w_51396 = ({ double t114317 = ({ double t114316 = (((num(steps3_51384) * M_PI) * 2.0) * Jpow(num(t_51395), 0.8)); (t114316 + (1.8 * num(m3_51388))); }); (t114317 + (0.8 * num(n3_51389))); }); double step3_51397 = (0.5 + (0.5 * std::sin(w_51396)));
(void)(G.A_1198 = Value((({ Value t114321 = ({ const Value t114318[] = {Value(d_51394), Value((-0.03)), Value(0.06)}; call(G.ease_28, undefined, t114318, uint32_t(3)); }); (num(t114321) * (1.0 - num(({ const Value t114319[] = {({ Value t114320 = add(y_51386, Value((0.1 * num(m3_51388)))); add(t114320, Value((0.05 * num(n3_51389)))); }), Value(0.62), Value(0.98)}; call(G.ease_28, undefined, t114319, uint32_t(3)); })))); }) * (0.8 + (0.2 * step3_51397)))));
(void)(G.A_1198 = Value(({ Value t114327 = G.A_1198; Jmax(num(t114327), ({ double t114326 = ({ double t114324 = (0.3 * num(({ const Value t114322[] = {Value(d_51394), Value((-0.16)), Value(0.02)}; call(G.ease_28, undefined, t114322, uint32_t(3)); }))); (t114324 * num(({ const Value t114323[] = {Value((0.4 + (1.6 * num(f3_51390))))}; call(G.clamp_25, undefined, t114323, uint32_t(1)); }))); }); (t114326 * (1.0 - num(({ const Value t114325[] = {y_51386, Value(0.5), Value(0.9)}; call(G.ease_28, undefined, t114325, uint32_t(3)); })))); })); })));
(void)(G.H2_1199 = Value(({ double t114329 = ({ double t114328 = ((0.055 * step3_51397) * (1.0 - (0.5 * num(t_51395)))); (t114328 + (0.02 * num(n3_51389))); }); (t114329 + (0.012 * num(f3_51390))); })));
(void)(G.O_1200 = ({ const Value t114330[] = {Value(({ double t114334 = (({ double t114333 = (1.05 - (0.8 * num(({ const Value t114331[] = {t_51395, Value(0.06), Value(0.4)}; call(G.ease_28, undefined, t114331, uint32_t(3)); })))); (t114333 + (0.5 * num(({ const Value t114332[] = {t_51395, Value(0.5), Value(1.0)}; call(G.ease_28, undefined, t114332, uint32_t(3)); })))); }) + (0.2 * (0.5 - step3_51397))); (t114334 + (0.12 * num(n3_51389))); }))}; call(G.clamp_25, undefined, t114330, uint32_t(1)); }));
return undefined;
}
// function 45516
Value w8213(const Call& c) { (void)c;   const Value q2_51879 = c.fn->held_()[0];  Value e_51885 = c[0]; Value i_51886 = c[1]; 
return Value((std::fabs((num(e_51885) - num(element(get(q2_51879, NM(2679), SITE(77348)), i_51886)))) < 5.0));
}
// function 47259
Value w8315(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_52407 = c.fn->held_()[0]; const Value e_52413 = c.fn->held_()[1];   
return ({ const Value t117143 = self; ({ const Value t117144[] = {K_52407, e_52413}; invoke(t117143, NM(908), SITE(79149), t117144, uint32_t(2)); }); });
}
// shelter 47322
Value w8321(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52449 = c[0]; Value out7_52450 = c[1]; 
const Value t117229 = K_52449; needObject(t117229); Value here3_52451 = get(t117229, NM(91), SITE(79230)); Value time_52452 = get(t117229, NM(94), SITE(79231)); Value near11_52453 = get(t117229, NM(173), SITE(79232)); Value q2_52454 = ({ const Value t117232 = get(self, NM(524), SITE(79233)); truthy(t117232) ? t117232 : ({ const Value t117230 = self; ({ const Value t117231[] = {here3_52451}; invoke(t117230, NM(494), SITE(79234), t117231, uint32_t(1)); }); }); }); Value st4_52455 = ({ const Value t117233 = near11_52453; ({ const Value t117234[] = {Value(function(w8322, "", 1, {K_52449}, 2))}; invoke(t117233, NM(326), SITE(79235), t117234, uint32_t(1)); }); }); double wet6_52456 = ({ Value t117235 = get(q2_52454, NM(69), SITE(79236)); Jmax(num(t117235), (0.8 * num(get(here3_52451, NM(1260), SITE(79237))))); });
(void)({ const Value t117238 = ({ const Value t117236 = get(self, NM(1423), SITE(79238)); ({ const Value t117237[] = {Value(function(w8323, "", 1, {time_52452}, 2))}; invoke(t117236, NM(4), SITE(79239), t117237, uint32_t(1)); }); }); set(self, NM(1423), t117238, SITE(79240)); t117238; });
if (truthy(({ const Value t117241 = ({ const Value t117239 = st4_52455; !truthy(t117239) ? t117239 : Value((wet6_52456 > 0.28)); }); !truthy(t117241) ? t117241 : Value(!({ Value t117240 = get(self, NM(2726), SITE(79241)); less(t117240, add(time_52452, Value(40.0)), 1); })); }))) {
{
if (!less(get(self, NM(2726), SITE(79242)), time_52452, 1)) {
{
Value r_52459 = get(self, NM(1274), SITE(79243)); bool first3_52460 = (({ Value t117242 = get(self, NM(2726), SITE(79244)); equal(t117242, ({ 0.0; undefined; })); }) || ((num(time_52452) - num(get(self, NM(2726), SITE(79245)))) > 60.0));
(void)({ const Value t117244 = ({ Value t117243 = add(time_52452, Value(7.0)); add(t117243, Value((26.0 * num(call(r_52459, undefined, nullptr, uint32_t(0)))))); }); set(self, NM(2726), t117244, SITE(79246)); t117244; });
if ((!first3_52460 || less(call(r_52459, undefined, nullptr, uint32_t(0)), Value(0.7), 0))) {
{
double side7_52461 = (less(call(r_52459, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0);
Value door4_52462 = ({ Value t117249 = get(st4_52455, NM(81), SITE(79247)); add(t117249, ({ const Value t117248 = ({ Value t117246; t117246 = ({ const Value t117247 = get(get(get(self, NM(32), SITE(79248)), NM(62), SITE(79249)), NM(496), SITE(79250)); if (t117247.none()) goto L117245; get(t117247, NM(826), SITE(79251)); }); L117245: t117246; }); !t117248.none() ? t117248 : Value(3.2); })); }); double edge5_52463 = ((side7_52461 < 0.0) ? (num(door4_52462) - num(get(K_52449, NM(88), SITE(79252)))) : (num(get(K_52449, NM(89), SITE(79253))) - num(door4_52462))); double a2_52464 = ({ double t117250 = (27.0 + (8.0 * num(call(r_52459, undefined, nullptr, uint32_t(0))))); Jmax(t117250, ((edge5_52463 + 3.0) + (3.0 * num(call(r_52459, undefined, nullptr, uint32_t(0)))))); });
if ((a2_52464 < 75.0)) {
(void)({ const Value t117251 = get(self, NM(1423), SITE(79254)); ({ const Value t117252[] = {made(SHAPE(1425), {door4_52462, time_52452, Value(side7_52461), Value((a2_52464 / 3.6)), Value(a2_52464), Value(double(i32((num(call(r_52459, undefined, nullptr, uint32_t(0))) * 90000.0)) | i32(0.0))), Value(24.6), Value(less(call(r_52459, undefined, nullptr, uint32_t(0)), Value(0.3), 0))})}; invoke(t117251, NM(5), SITE(79255), t117252, uint32_t(1)); }); });
}
}
}
}
}
}
} else {
if (!truthy(st4_52455)) {
(void)({ const Value t117253 = ({ 0.0; undefined; }); set(self, NM(2726), t117253, SITE(79256)); t117253; });
}
}
for (Walk t117254(get(self, NM(1423), SITE(79257))); t117254.next();) { Value e_52465 = t117254.now();
{
double v_52466 = 3.6; Value X_52467 = ({ Value t117257 = get(e_52465, NM(81), SITE(79258)); add(t117257, Value(({ Value t117256 = get(e_52465, NM(77), SITE(79259)); (num(t117256) * Jmax(0.0, ({ Value t117255 = get(e_52465, NM(100), SITE(79260)); (num(t117255) - (v_52466 * (num(time_52452) - num(get(e_52465, NM(1145), SITE(79261)))))); }))); }))); });
double left_52468 = ({ Value t117258 = get(e_52465, NM(798), SITE(79262)); (num(t117258) - (num(time_52452) - num(get(e_52465, NM(1145), SITE(79263))))); });
if ((left_52468 <= 0.0)) {
continue;
}
(void)({ const Value t117259 = out7_52450; ({ const Value t117260[] = {listed({get(e_52465, NM(74), SITE(79264)), Value(function(w8324, "", 0, {K_52449, Value(left_52468), X_52467, e_52465, time_52452, here3_52451, self}, 2))})}; invoke(t117259, NM(5), SITE(79265), t117260, uint32_t(1)); }); });
}
}
return undefined;
}
// fill 49098
Value w8454(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_53640 = c[0]; Value x_53641 = c[1]; Value y_53642 = c[2]; Value turn4_53643 = c[3]; Value paint4_53644 = c[4]; 
const Value t119429 = e_53640; needObject(t119429); Value X_53645 = get(t119429, NM(76), SITE(80983)); Value d_53646 = get(self, NM(755), SITE(80984));
(void)({ const Value t119430 = self; const Value t119432 = get(t119430, NM(37), SITE(80985)); const double t119433 = (num(t119432) - (({ Value t119434 = get(e_53640, NM(736), SITE(80986)); (num(t119434) * num(get(e_53640, NM(176), SITE(80987)))); }) + 40000.0)); set(t119430, NM(37), Value(t119433), SITE(80988)); t119433; });
({ const Value t119435 = self; const Value t119437 = get(t119435, NM(20), SITE(80989)); const double t119438 = (num(t119437) + 1.0); set(t119435, NM(20), Value(t119438), SITE(80990)); t119438; });
(void)({ const Value t119439 = get(self, NM(2745), SITE(80991)); set(e_53640, NM(2745), t119439, SITE(80992)); t119439; });
(void)({ const Value t119440 = get(self, NM(86), SITE(80993)); set(e_53640, NM(6), t119440, SITE(80994)); t119440; });
(void)({ const Value t119441 = X_53645; invoke(t119441, NM(54), SITE(80995), nullptr, uint32_t(0)); });
(void)({ const Value t119442 = X_53645; ({ const Value t119443[] = {d_53646, Value(0.0), Value(0.0), d_53646, Value(({ Value t119444 = get(e_53640, NM(2747), SITE(80996)); (num(t119444) - (num(x_53641) * num(d_53646))); })), Value(({ Value t119445 = get(e_53640, NM(2748), SITE(80997)); (num(t119445) - (num(y_53642) * num(d_53646))); }))}; invoke(t119442, NM(1008), SITE(80998), t119443, uint32_t(6)); }); });
(void)({ const Value t119446 = TX(70); set(X_53645, NM(129), t119446, SITE(80999)); t119446; });
(void)({ const Value t119447 = TX(647); set(X_53645, NM(130), t119447, SITE(81000)); t119447; });
{ Finally fin_119448([&] {
(void)({ const Value t119449 = X_53645; invoke(t119449, NM(61), SITE(81001), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t119450 = f133(X_53645, Value(function(w8455, "", 0, {turn4_53643, X_53645, paint4_53644}, 2))); set(e_53640, NM(474), t119450, SITE(81002)); t119450; });
return Value(!truthy(get(e_53640, NM(474), SITE(81003))));
}
}
}
// r 55150
Value f8665(double q2_54933, Value sd_54911, Box* g_54926, Value n3_54903) { Globals& G = *now_; 
return ({ const Value t122630[] = {sd_54911, Value((1710.0 + q2_54933)), g_54926->v, n3_54903}; call(G.hash_29, undefined, t122630, uint32_t(4)); });
}
// species 55614
Value w8703(const Call& c) { (void)c;     Value r_55056 = c[0]; 
return (less(r_55056, Value(0.8), 0) ? listed({TX(1629), Value(10.0), Value(21.0)}) : (less(r_55056, Value(0.88), 0) ? listed({TX(90), Value(8.0), Value(16.0)}) : (less(r_55056, Value(0.94), 0) ? listed({TX(6587), Value(0.9), Value(2.0)}) : listed({TX(95), Value(0.8), Value(2.4)}))));
}
// milkbench 55942
Value w8745(const Call& c) { Globals& G = *now_; (void)c;     Value K_55243 = c[0]; Value q2_55244 = c[1]; Value T4_55245 = c[2]; 
Value P14_55246 = f89(K_55243, T4_55245, undefined);
(void)({ const Value t123159 = P14_55246; ({ const Value t123160[] = {Value((-1.6)), Value(0.65), Value(3.2), Value(0.14), listed({Value(140.0), Value(106.0), Value(74.0)})}; invoke(t123159, NM(204), SITE(83296), t123160, uint32_t(5)); }); });
(void)({ const Value t123161 = P14_55246; ({ const Value t123162[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(0.65)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.4), Value(0.65)})})}), get(P14_55246, NM(196), SITE(83297)), Value(1.2)}; invoke(t123161, NM(205), SITE(83298), t123162, uint32_t(3)); }); });
{ double e_55247 = 0.0;
for (; (e_55247 < 3.0); (e_55247 = (e_55247 + 1.0))) {
{
(void)({ const Value t123164 = P14_55246; ({ const Value t123165[] = {Value(((-1.4) + (e_55247 * 0.75))), Value(0.79), Value(0.5), Value(0.62), listed({Value(178.0), Value(184.0), Value(188.0)})}; invoke(t123164, NM(215), SITE(83299), t123165, uint32_t(5)); }); });
(void)({ const Value t123166 = P14_55246; ({ const Value t123167[] = {Value(((-1.27) + (e_55247 * 0.75))), Value(1.4), Value(0.24), Value(0.2), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t123166, NM(204), SITE(83300), t123167, uint32_t(5)); }); });
}
} }
(void)({ const Value t123168 = P14_55246; ({ const Value t123169[] = {Value(0.95), Value(0.8), Value(0.5), Value(0.5), listed({Value(92.0), Value(116.0), Value(84.0)})}; invoke(t123168, NM(204), SITE(83301), t123169, uint32_t(5)); }); });
(void)({ const Value t123170[] = {P14_55246, TX(6607), Value(0.2), Value(1.75), Value(0.55), listed({Value(120.0), Value(86.0), Value(56.0)}), Value(0.79)}; call(G.board3_1542, undefined, t123170, uint32_t(7)); });
return undefined;
}
// disc 56090
Value f8761(double a2_55333, Value P14_55330) { 
(void)({ const Value t123355 = P14_55330; ({ const Value t123356[] = {Value((a2_55333 - 0.16)), Value(0.1), Value(0.32), Value(0.12), listed({Value(60.0), Value(60.0), Value(66.0)})}; invoke(t123355, NM(204), SITE(83417), t123356, uint32_t(5)); }); });
(void)({ const Value t123357 = P14_55330; ({ const Value t123358[] = {listed({listed({listed({Value(a2_55333), Value(0.2)}), listed({Value((a2_55333 + 0.04)), Value(0.5)})})}), listed({Value(150.0), Value(100.0), Value(60.0)}), Value(1.2)}; invoke(t123357, NM(205), SITE(83418), t123358, uint32_t(3)); }); });
return undefined;
}
// trailerRibs 56795
Value w8841(const Call& c) { (void)c;     Value a2_55640 = c[0]; Value b_55641 = c[1]; Value n3_55642 = c[2]; Value y02_55643 = c[3]; Value y12_55644 = c[4]; 
return ({ const Value t123940 = ({ const Value t123938 = global(NM(126), SITE(83726)); ({ const Value t123939[] = {made(SHAPE(9), {n3_55642}), Value(function(w8842, "", 2, {a2_55640, b_55641, n3_55642, y02_55643, y12_55644}, 2))}; invoke(t123938, NM(127), SITE(83727), t123939, uint32_t(2)); }); }); ({ const Value t123941[] = {TX(26)}; invoke(t123940, NM(42), SITE(83728), t123941, uint32_t(1)); }); });
}
// post 57821
Value w8903(const Call& c) { (void)c;     Value K_56060 = c[0]; Value P14_56061 = c[1]; Value a2_56062 = c[2]; Value h4_56063 = c[3]; 
double w_56064 = Jmax((1.4 / num(get(P14_56061, NM(191), SITE(84701)))), 0.09);
(void)({ const Value t125454 = P14_56061; ({ const Value t125455[] = {Value((num(a2_56062) - (w_56064 / 2.0))), Value(0.0), Value(w_56064), h4_56063, ({ const Value t125456 = K_56060; ({ const Value t125457[] = {({ const Value t125458 = K_56060; ({ const Value t125459[] = {({ const Value t125460 = get(K_56060, NM(190), SITE(84702)); ({ const Value t125461[] = {listed({Value(116.0), Value(96.0), Value(76.0)})}; invoke(t125460, NM(229), SITE(84703), t125461, uint32_t(1)); }); }), get(get(K_56060, NM(190), SITE(84704)), NM(62), SITE(84705)), Value(0.15)}; invoke(t125458, NM(189), SITE(84706), t125459, uint32_t(3)); }); })}; invoke(t125456, NM(188), SITE(84707), t125457, uint32_t(1)); }); })}; invoke(t125454, NM(204), SITE(84708), t125455, uint32_t(5)); }); });
return undefined;
}
// locals 57930
Value w8924(const Call& c) { Globals& G = *now_; (void)c;     Value K_56153 = c[0]; Value q2_56154 = c[1]; Value T4_56155 = c[2]; 
bool talk3_56156 = less(({ const Value t125674 = T4_56155; ({ const Value t125675[] = {Value(1.0)}; invoke(t125674, NM(97), SITE(84866), t125675, uint32_t(1)); }); }), Value(0.5), 0);
if (talk3_56156) {
{
{ double j_56157 = 0.0;
for (; ({ double t125679 = j_56157; (t125679 < (2.0 + double(i32((num(({ const Value t125677 = T4_56155; ({ const Value t125678[] = {Value(2.0)}; invoke(t125677, NM(97), SITE(84867), t125678, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_56157 = (j_56157 + 1.0))) {
(void)({ const Value t125680 = K_56153; ({ const Value t125681[] = {({ Value t125682 = get(q2_56154, NM(81), SITE(84868)); add(t125682, Value((j_56157 * 1.3))); }), get(q2_56154, NM(74), SITE(84869)), ({ Obj* t125683 = object(6); copyInto(t125683, ({ const Value t125684 = K_56153; ({ const Value t125685[] = {({ Value t125686 = get(q2_56154, NM(78), SITE(84870)); add(t125686, Value((j_56157 * 5.0))); })}; invoke(t125684, NM(323), SITE(84871), t125685, uint32_t(1)); }); })); t125683->put(NM(115), Value((less(({ const Value t125687 = T4_56155; ({ const Value t125688[] = {Value((10.0 + j_56157))}; invoke(t125687, NM(97), SITE(84872), t125688, uint32_t(1)); }); }), Value(0.75), 0) ? 2.0 : 0.0))); t125683->put(NM(116), ({ Value t125690 = G.HATS2_1606; element(t125690, Jmod(num(({ Value t125689 = get(q2_56154, NM(78), SITE(84873)); add(t125689, Value(j_56157)); })), 4.0)); })); t125683->put(NM(84), (((j_56157 == 1.0) && (std::sin((num(get(K_56153, NM(94), SITE(84874))) * 0.7)) > 0.7)) ? TX(940) : TX(48))); t125683->put(NM(10), ((j_56157 == 0.0) ? TX(606) : ({ 0.0; undefined; }))); t125683->put(NM(85), Value((truthy(j_56157) ? (-1.0) : 1.0))); Value{t125683}; })}; invoke(t125680, NM(96), SITE(84875), t125681, uint32_t(3)); }); });
} }
}
} else {
(void)({ const Value t125691 = K_56153; ({ const Value t125692[] = {q2_56154, Value(26.0), Value(1.1), ({ const Value t125693[] = {K_56153, Value(Jmod(num(get(q2_56154, NM(78), SITE(84876))), 73.0))}; call(G.cowboy_1607, undefined, t125693, uint32_t(2)); }), (less(({ const Value t125694 = T4_56155; ({ const Value t125695[] = {Value(3.0)}; invoke(t125694, NM(97), SITE(84877), t125695, uint32_t(1)); }); }), Value(0.5), 0) ? TX(495) : null), (less(({ const Value t125699 = T4_56155; ({ const Value t125700[] = {Value(4.0)}; invoke(t125699, NM(97), SITE(84880), t125700, uint32_t(1)); }); }), Value(0.5), 0) ? ({ Obj* t125696 = object(1); copyInto(t125696, ({ const Value t125697 = K_56153; ({ const Value t125698[] = {add(get(q2_56154, NM(78), SITE(84878)), Value(3.0))}; invoke(t125697, NM(323), SITE(84879), t125698, uint32_t(1)); }); })); Value{t125696}; }) : null)}; invoke(t125691, NM(1444), SITE(84881), t125692, uint32_t(6)); }); });
}
return undefined;
}
// species 59475
Value w9053(const Call& c) { (void)c;     Value r_56681 = c[0]; Value d_56682 = c[1]; Value H5_56683 = c[2]; 
return (less(r_56681, Value(0.66), 0) ? listed({TX(6956), Value(9.0), Value(19.0)}) : (less(r_56681, Value(0.84), 0) ? listed({TX(90), Value(9.0), Value(20.0)}) : (less(r_56681, Value(0.92), 0) ? listed({TX(1684), Value(0.4), Value(1.0)}) : listed({TX(95), Value(0.7), Value(2.6)}))));
}
// people3 60181
Value w9089(const Call& c) { Globals& G = *now_; (void)c;     Value K_56789 = c[0]; Value i_56790 = c[1]; Value z_56791 = c[2]; Value l_56792 = c[3]; 
if (!truthy(({ const Value t126831[] = {K_56789}; call(G.day6_1718, undefined, t126831, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t126832 = l_56792; ({ const Value t126833[] = {Value(function(w9090, "", 2, {K_56789, i_56790, z_56791}, 2))}; invoke(t126832, NM(12), SITE(85550), t126833, uint32_t(1)); }); });
return undefined;
}
// function 61018
Value w9171(const Call& c) { Globals& G = *now_; (void)c;   const Value K_57332 = c.fn->held_()[0]; const Value T4_57334 = c.fn->held_()[1]; const Value i_57333 = c.fn->held_()[2];   
Value P14_57335 = ({ const Value t128350[] = {K_57332, T4_57334}; call(G.kit3_1717, undefined, t128350, uint32_t(2)); }); Value log_57336 = listed({Value(126.0), Value(86.0), Value(58.0)});
(void)({ const Value t128351 = P14_57335; ({ const Value t128352[] = {Value((-24.0)), Value((-1.0)), Value(22.0), Value(7.0), Value(4.6), log_57336, listed({Value(96.0), Value(108.0), Value(96.0)}), Value(0.0), Value(1.0)}; invoke(t128351, NM(123), SITE(86473), t128352, uint32_t(9)); }); });
(void)({ const Value t128353 = P14_57335; ({ const Value t128354[] = {Value((-4.0)), Value((-1.0)), Value(16.0), Value(8.4), Value(6.0), log_57336, listed({Value(96.0), Value(108.0), Value(96.0)}), Value(1.2)}; invoke(t128353, NM(213), SITE(86474), t128354, uint32_t(8)); }); });
(void)({ const Value t128355 = P14_57335; ({ const Value t128356[] = {listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(9.0)}), listed({Value(4.0), Value(11.4)}), listed({Value(6.0), Value(9.0)}), listed({Value(6.0), Value(0.0)})}), ({ const Value t128357 = K_57332; ({ const Value t128358[] = {({ const Value t128359 = K_57332; ({ const Value t128360[] = {({ const Value t128361 = get(K_57332, NM(190), SITE(86475)); ({ const Value t128362[] = {listed({Value(84.0), Value(100.0), Value(106.0)})}; invoke(t128361, NM(229), SITE(86476), t128362, uint32_t(1)); }); }), G.WARM3_262, Value((0.85 * num(({ const Value t128363 = get(K_57332, NM(190), SITE(86477)); ({ const Value t128364[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t128363, NM(171), SITE(86478), t128364, uint32_t(4)); }); }))))}; invoke(t128359, NM(189), SITE(86479), t128360, uint32_t(3)); }); })}; invoke(t128357, NM(188), SITE(86480), t128358, uint32_t(1)); }); })}; invoke(t128355, NM(203), SITE(86481), t128356, uint32_t(2)); }); });
(void)({ const Value t128365 = P14_57335; ({ const Value t128366[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(11.0)})}), listed({listed({Value(2.0), Value(4.0)}), listed({Value(6.0), Value(4.0)})}), listed({listed({Value(2.0), Value(7.4)}), listed({Value(6.0), Value(7.4)})})}), log_57336, Value(1.4)}; invoke(t128365, NM(205), SITE(86482), t128366, uint32_t(3)); }); });
(void)({ const Value t128367 = P14_57335; ({ const Value t128368[] = {Value(8.4), Value((-1.0)), Value(2.4), Value(17.0), listed({Value(148.0), Value(142.0), Value(134.0)})}; invoke(t128367, NM(204), SITE(86483), t128368, uint32_t(5)); }); });
(void)({ const Value t128369 = P14_57335; ({ const Value t128370[] = {Value((-22.0)), Value(1.0), Value(5.0), Value(2.0), Value(3.8), Value(3.2), Value(1.7), Value(1.6), get(i_57333, NM(72), SITE(86484))}; invoke(t128369, NM(214), SITE(86485), t128370, uint32_t(9)); }); });
(void)({ const Value t128371 = P14_57335; ({ const Value t128372[] = {Value(9.6), Value(16.4), Value(0.5), Value(2.2), Value(12.0), Value(0.4), Value(11.0)}; invoke(t128371, NM(220), SITE(86486), t128372, uint32_t(7)); }); });
(void)({ const Value t128373 = P14_57335; ({ const Value t128374[] = {listed({listed({listed({Value(2.6), Value(9.9)}), listed({Value(1.4), Value(11.4)})}), listed({listed({Value(2.0), Value(10.6)}), listed({Value(1.2), Value(10.7)})}), listed({listed({Value(5.4), Value(9.9)}), listed({Value(6.6), Value(11.4)})}), listed({listed({Value(6.0), Value(10.6)}), listed({Value(6.8), Value(10.7)})})}), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(1.2)}; invoke(t128373, NM(205), SITE(86487), t128374, uint32_t(3)); }); });
for (Walk t128375(listed({listed({Value((-32.0)), Value(15.0)}), listed({Value((-28.0)), Value(12.0)}), listed({Value(16.0), Value(16.0)}), listed({Value(21.0), Value(13.0)}), listed({Value(25.0), Value(10.0)})})); t128375.next();) { const Value t128376 = listOf(t128375.now()); Value a2_57337 = element(t128376, 0.0); Value h4_57338 = element(t128376, 1.0);
(void)({ const Value t128377 = P14_57335; ({ const Value t128378[] = {a2_57337, Value((-1.0)), h4_57338, TX(90), Value(double(i32(num(a2_57337)) & i32(7.0)))}; invoke(t128377, NM(221), SITE(86488), t128378, uint32_t(5)); }); });
}
return undefined;
}
// function 61135
Value w9181(const Call& c) { (void)c;     Value __57397 = c[0]; Value e_57398 = c[1]; 
return listed({listed({Value(((-12.0) + (num(e_57398) * 3.0))), Value((-0.4))}), listed({Value(((-12.0) + (num(e_57398) * 3.0))), Value(1.4)})});
}
// weaver 61940
Value w9274(const Call& c) { Globals& G = *now_; (void)c;     Value K_57945 = c[0]; Value q2_57946 = c[1]; Value T4_57947 = c[2]; 
Value P14_57948 = f89(K_57945, T4_57947, undefined);
(void)({ const Value t129942 = P14_57948; ({ const Value t129943[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(2.7)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(2.7)})}), listed({listed({Value((-3.3)), Value(2.7)}), listed({Value(3.3), Value(2.7)})}), listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(2.3)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(2.3)})}), listed({listed({Value((-1.4)), Value(2.2)}), listed({Value(1.4), Value(2.2)})}), listed({listed({Value((-1.4)), Value(0.3)}), listed({Value(1.4), Value(0.3)})})}), listed({Value(128.0), Value(96.0), Value(70.0)}), Value(1.5)}; invoke(t129942, NM(205), SITE(87464), t129943, uint32_t(3)); }); });
(void)({ const Value t129944 = P14_57948; ({ const Value t129945[] = {listed({listed({Value((-3.6)), Value(2.7)}), listed({Value((-3.4)), Value(3.0)}), listed({Value(3.4), Value(3.05)}), listed({Value(3.7), Value(2.7)})}), listed({Value(140.0), Value(132.0), Value(92.0)})}; invoke(t129944, NM(203), SITE(87465), t129945, uint32_t(2)); }); });
(void)({ const Value t129946 = P14_57948; ({ const Value t129947[] = {({ const Value t129948 = listed({Value((-1.0)), Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6), Value(1.0)}); ({ const Value t129949[] = {Value(function(w9275, "", 1, {}, 2))}; invoke(t129948, NM(41), SITE(87466), t129949, uint32_t(1)); }); }), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.7)}; invoke(t129946, NM(205), SITE(87467), t129947, uint32_t(3)); }); });
(void)({ const Value t129950 = P14_57948; ({ const Value t129951[] = {Value((-1.1)), Value(0.35), Value(2.2), Value(1.0), listed({Value(168.0), Value(54.0), Value(46.0)})}; invoke(t129950, NM(204), SITE(87468), t129951, uint32_t(5)); }); });
(void)({ const Value t129952 = P14_57948; ({ const Value t129953[] = {listed({listed({Value((-0.6)), Value(0.85)}), listed({Value(0.0), Value(0.45)}), listed({Value(0.6), Value(0.85)}), listed({Value(0.0), Value(1.25)})}), listed({Value(230.0), Value(218.0), Value(192.0)}), Value(false)}; invoke(t129952, NM(203), SITE(87469), t129953, uint32_t(3)); }); });
(void)({ const Value t129954 = P14_57948; ({ const Value t129955[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value(0.0), Value(0.62)}), listed({Value(0.3), Value(0.85)}), listed({Value(0.0), Value(1.08)})}), listed({Value(50.0), Value(46.0), Value(50.0)}), Value(false)}; invoke(t129954, NM(203), SITE(87470), t129955, uint32_t(3)); }); });
if (truthy(({ const Value t129956[] = {K_57945}; call(G.out4_1740, undefined, t129956, uint32_t(1)); }))) {
{
(void)({ const Value t129957[] = {K_57945, q2_57946, Value(1.9), made(SHAPE(1513), {TX(847), Value((-1.0)), TX(7036), TX(951), TX(7037)})}; call(G.one4_1743, undefined, t129957, uint32_t(4)); });
(void)({ const Value t129958[] = {K_57945, q2_57946, Value((-4.4)), made(SHAPE(171), {Value(1.0)}), Value(1.0)}; call(G.one4_1743, undefined, t129958, uint32_t(5)); });
(void)({ const Value t129959[] = {K_57945, q2_57946, Value((-5.4)), made(SHAPE(175), {Value(1.0), TX(607)}), Value(2.0)}; call(G.one4_1743, undefined, t129959, uint32_t(5)); });
}
}
return undefined;
}
// yardsale 62205
Value w9303(const Call& c) { Globals& G = *now_; (void)c;     Value K_58104 = c[0]; Value q2_58105 = c[1]; Value T4_58106 = c[2]; 
Value P14_58107 = f89(K_58104, T4_58106, undefined);
(void)({ const Value t130311[] = {P14_58107, Value((-3.4)), Value(2.4)}; call(G.table5_1751, undefined, t130311, uint32_t(3)); });
(void)({ const Value t130312[] = {P14_58107, Value(0.2), Value(2.4)}; call(G.table5_1751, undefined, t130312, uint32_t(3)); });
{ double e_58108 = 0.0;
for (; (e_58108 < 9.0); (e_58108 = (e_58108 + 1.0))) {
(void)({ const Value t130314 = P14_58107; ({ const Value t130315[] = {Value(({ double t130316 = ((-3.3) + (Jmod(e_58108, 5.0) * 0.46)); (t130316 + ((e_58108 > 4.0) ? 3.7 : 0.0)); })), Value(0.8), Value(0.3), Value((0.2 + (0.3 * num(({ const Value t130317[] = {Value(e_58108), get(q2_58105, NM(78), SITE(87701))}; call(G.hash_29, undefined, t130317, uint32_t(2)); }))))), ({ Value t130318 = listed({listed({Value(190.0), Value(70.0), Value(60.0)}), listed({Value(80.0), Value(120.0), Value(150.0)}), listed({Value(220.0), Value(190.0), Value(100.0)}), listed({Value(120.0), Value(140.0), Value(90.0)}), listed({Value(180.0), Value(120.0), Value(160.0)})}); element(t130318, Jmod(e_58108, 5.0)); }), Value(false)}; invoke(t130314, NM(204), SITE(87702), t130315, uint32_t(6)); }); });
} }
(void)({ const Value t130319 = P14_58107; ({ const Value t130320[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(1.6)}), listed({Value(5.6), Value(1.6)}), listed({Value(5.6), Value(0.0)})})}), get(P14_58107, NM(196), SITE(87703)), Value(1.0)}; invoke(t130319, NM(205), SITE(87704), t130320, uint32_t(3)); }); });
{ double e_58109 = 0.0;
for (; (e_58109 < 5.0); (e_58109 = (e_58109 + 1.0))) {
(void)({ const Value t130322 = P14_58107; ({ const Value t130323[] = {Value((3.6 + (e_58109 * 0.4))), Value(0.7), Value(0.32), Value(0.88), ({ Value t130324 = listed({listed({Value(150.0), Value(60.0), Value(60.0)}), listed({Value(60.0), Value(90.0), Value(130.0)}), listed({Value(210.0), Value(200.0), Value(180.0)}), listed({Value(90.0), Value(110.0), Value(80.0)}), listed({Value(200.0), Value(150.0), Value(80.0)})}); element(t130324, e_58109); }), Value(false)}; invoke(t130322, NM(204), SITE(87705), t130323, uint32_t(6)); }); });
} }
(void)({ const Value t130325[] = {P14_58107, TX(7057), Value((-5.4)), Value(0.7), Value(0.34), listed({Value(206.0), Value(80.0), Value(50.0)}), Value(0.0)}; call(G.board4_1749, undefined, t130325, uint32_t(7)); });
if (truthy(({ const Value t130326[] = {K_58104}; call(G.out4_1740, undefined, t130326, uint32_t(1)); }))) {
{ double e_58110 = 0.0;
for (; (e_58110 < 4.0); (e_58110 = (e_58110 + 1.0))) {
(void)({ const Value t130328[] = {K_58104, q2_58105, ({ Value t130329 = listed({Value((-4.0)), Value((-1.0)), Value(2.9), Value(6.2)}); element(t130329, e_58110); }), made(SHAPE(1457), {Value((truthy(double(i32(e_58110) & i32(1.0))) ? (-1.0) : 1.0)), ((e_58110 == 1.0) ? TX(608) : TX(48)), ((e_58110 == 3.0) ? TX(606) : ({ 0.0; undefined; }))}), Value(e_58110)}; call(G.one4_1743, undefined, t130328, uint32_t(5)); });
} }
}
return undefined;
}
// canalpalace 63192
Value w9411(const Call& c) { Globals& G = *now_; (void)c;     Value K_58726 = c[0]; Value i_58727 = c[1]; Value T4_58728 = c[2]; 
Value P14_58729 = ({ const Value t131928[] = {K_58726, T4_58728}; call(G.kit4_1759, undefined, t131928, uint32_t(2)); }); Value d_58730 = get(get(K_58726, NM(190), SITE(88684)), NM(179), SITE(88685)); Value W6_58731 = listed({Value(232.0), Value(212.0), Value(192.0)}); Value R3_58732 = listed({Value(206.0), Value(142.0), Value(118.0)});
(void)({ const Value t131929 = P14_58729; ({ const Value t131930[] = {Value((-74.0)), Value((-20.0)), Value(72.0), Value((20.0 + 88.0)), listed({Value(226.0), Value(206.0), Value(178.0)})}; invoke(t131929, NM(204), SITE(88686), t131930, uint32_t(5)); }); });
(void)({ const Value t131931 = P14_58729; ({ const Value t131932[] = {Value((-71.0)), Value(24.0), Value(13.0), Value(9.0), Value(5.2), Value(6.8), Value(2.4), Value(3.4), get(i_58727, NM(72), SITE(88687))}; invoke(t131931, NM(214), SITE(88688), t131932, uint32_t(9)); }); });
(void)({ const Value t131933 = P14_58729; ({ const Value t131934[] = {Value((-75.0)), Value(86.0), Value(74.0), Value(3.0), listed({Value(206.0), Value(186.0), Value(158.0)})}; invoke(t131933, NM(204), SITE(88689), t131934, uint32_t(5)); }); });
(void)({ const Value t131935[] = {K_58726, P14_58729, listed({listed({Value((-74.0)), Value(0.0)}), listed({Value((-74.0)), Value(88.0)}), listed({Value((-2.0)), Value(88.0)}), listed({Value((-2.0)), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.34)}; call(G.wash3_1764, undefined, t131935, uint32_t(5)); });
(void)({ const Value t131936 = P14_58729; ({ const Value t131937[] = {Value(36.0), Value((-2.0)), Value(13.0), Value(76.0), R3_58732}; invoke(t131936, NM(204), SITE(88690), t131937, uint32_t(5)); }); });
(void)({ const Value t131938 = P14_58729; ({ const Value t131939[] = {({ const Value t131940 = listed({Value(39.0), Value(42.5), Value(46.0)}); ({ const Value t131941[] = {Value(function(w9412, "", 1, {}, 2))}; invoke(t131940, NM(41), SITE(88691), t131941, uint32_t(1)); }); }), listed({Value(176.0), Value(114.0), Value(94.0)}), Value(0.9)}; invoke(t131938, NM(205), SITE(88692), t131939, uint32_t(3)); }); });
(void)({ const Value t131942 = P14_58729; ({ const Value t131943[] = {Value(35.4), Value(73.0), Value(14.2), Value(11.0), W6_58731}; invoke(t131942, NM(204), SITE(88693), t131943, uint32_t(5)); }); });
{ double e_58737 = 0.0;
for (; (e_58737 < 4.0); (e_58737 = (e_58737 + 1.0))) {
(void)({ const Value t131945 = P14_58729; ({ const Value t131946[] = {listed({listed({Value((37.0 + (e_58737 * 3.0))), Value(74.0)}), listed({Value((37.0 + (e_58737 * 3.0))), Value(80.0)}), listed({Value((38.0 + (e_58737 * 3.0))), Value(81.6)}), listed({Value((39.0 + (e_58737 * 3.0))), Value(80.0)}), listed({Value((39.0 + (e_58737 * 3.0))), Value(74.0)})}), listed({Value(70.0), Value(62.0), Value(60.0)}), Value(false)}; invoke(t131945, NM(203), SITE(88694), t131946, uint32_t(3)); }); });
} }
(void)({ const Value t131947 = P14_58729; ({ const Value t131948[] = {Value(35.0), Value(84.0), Value(15.0), Value(1.4), W6_58731}; invoke(t131947, NM(204), SITE(88695), t131948, uint32_t(5)); }); });
(void)({ const Value t131949 = P14_58729; ({ const Value t131950[] = {listed({listed({Value(36.0), Value(85.0)}), listed({Value(42.5), Value(96.0)}), listed({Value(49.0), Value(85.0)})}), ({ const Value t131951 = P14_58729; ({ const Value t131952[] = {listed({Value(110.0), Value(142.0), Value(122.0)})}; invoke(t131951, NM(209), SITE(88696), t131952, uint32_t(1)); }); })}; invoke(t131949, NM(203), SITE(88697), t131950, uint32_t(2)); }); });
(void)({ const Value t131953[] = {K_58726, P14_58729, listed({listed({Value(36.0), Value(0.0)}), listed({Value(36.0), Value(84.0)}), listed({Value(42.5), Value(96.0)}), listed({Value(49.0), Value(84.0)}), listed({Value(49.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.6)}; call(G.wash3_1764, undefined, t131953, uint32_t(5)); });
(void)({ const Value t131954 = P14_58729; ({ const Value t131955[] = {Value((-34.0)), Value((-2.0)), Value(62.0), Value(21.0), W6_58731}; invoke(t131954, NM(204), SITE(88698), t131955, uint32_t(5)); }); });
(void)({ const Value t131956 = P14_58729; ({ const Value t131957[] = {Value((-34.0)), Value(9.6), Value(62.0), Value(9.4), listed({Value(226.0), Value(176.0), Value(158.0)})}; invoke(t131956, NM(204), SITE(88699), t131957, uint32_t(5)); }); });
{ double e_58738 = 0.0;
for (; (e_58738 < 13.0); (e_58738 = (e_58738 + 1.0))) {
{
double a2_58739 = ((-32.6) + (e_58738 * 4.7));
(void)({ const Value t131959 = P14_58729; ({ const Value t131960[] = {listed({listed({Value(a2_58739), Value(1.0)}), listed({Value(a2_58739), Value(5.4)}), listed({Value((a2_58739 + 1.7)), Value(7.6)}), listed({Value((a2_58739 + 3.4)), Value(5.4)}), listed({Value((a2_58739 + 3.4)), Value(1.0)})}), ({ const Value t131961 = K_58726; ({ const Value t131962[] = {({ const Value t131963 = K_58726; ({ const Value t131964[] = {({ const Value t131965 = get(K_58726, NM(190), SITE(88700)); ({ const Value t131966[] = {listed({Value(74.0), Value(70.0), Value(76.0)})}; invoke(t131965, NM(229), SITE(88701), t131966, uint32_t(1)); }); }), G.WARM3_262, Value((0.74 * num(({ const Value t131967 = get(K_58726, NM(190), SITE(88702)); ({ const Value t131968[] = {Value(0.4), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t131967, NM(171), SITE(88703), t131968, uint32_t(4)); }); }))))}; invoke(t131963, NM(189), SITE(88704), t131964, uint32_t(3)); }); })}; invoke(t131961, NM(188), SITE(88705), t131962, uint32_t(1)); }); }), Value(false)}; invoke(t131959, NM(203), SITE(88706), t131960, uint32_t(3)); }); });
if (truthy(Jmod(e_58738, 2.0))) {
(void)({ const Value t131969 = P14_58729; ({ const Value t131970[] = {listed({listed({Value((a2_58739 + 0.4)), Value(11.0)}), listed({Value((a2_58739 + 0.4)), Value(14.4)}), listed({Value((a2_58739 + 1.7)), Value(16.4)}), listed({Value((a2_58739 + 3.0)), Value(14.4)}), listed({Value((a2_58739 + 3.0)), Value(11.0)})}), ({ const Value t131971 = K_58726; ({ const Value t131972[] = {({ const Value t131973 = K_58726; ({ const Value t131974[] = {({ const Value t131975 = get(K_58726, NM(190), SITE(88707)); ({ const Value t131976[] = {listed({Value(84.0), Value(80.0), Value(86.0)})}; invoke(t131975, NM(229), SITE(88708), t131976, uint32_t(1)); }); }), G.WARM3_262, Value((0.6 * num(({ const Value t131977 = get(K_58726, NM(190), SITE(88709)); ({ const Value t131978[] = {Value(0.5), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t131977, NM(171), SITE(88710), t131978, uint32_t(4)); }); }))))}; invoke(t131973, NM(189), SITE(88711), t131974, uint32_t(3)); }); })}; invoke(t131971, NM(188), SITE(88712), t131972, uint32_t(1)); }); })}; invoke(t131969, NM(203), SITE(88713), t131970, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t131979 = P14_58729; ({ const Value t131980[] = {listed({listed({listed({Value((-34.0)), Value(8.6)}), listed({Value(28.0), Value(8.6)})}), listed({listed({Value((-34.0)), Value(9.6)}), listed({Value(28.0), Value(9.6)})})}), listed({Value(206.0), Value(186.0), Value(166.0)}), Value(1.2)}; invoke(t131979, NM(205), SITE(88714), t131980, uint32_t(3)); }); });
{ double e_58740 = 0.0;
for (; (e_58740 < 21.0); (e_58740 = (e_58740 + 1.0))) {
(void)({ const Value t131982 = P14_58729; ({ const Value t131983[] = {listed({listed({Value(((-34.0) + (e_58740 * 3.0))), Value(19.0)}), listed({Value(((-32.8) + (e_58740 * 3.0))), Value(21.4)}), listed({Value(((-31.6) + (e_58740 * 3.0))), Value(19.0)})}), W6_58731, Value(false)}; invoke(t131982, NM(203), SITE(88715), t131983, uint32_t(3)); }); });
} }
(void)({ const Value t131984[] = {K_58726, P14_58729, listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-34.0)), Value(19.0)}), listed({Value(28.0), Value(19.0)}), listed({Value(28.0), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(160.0)}), Value(0.4)}; call(G.wash3_1764, undefined, t131984, uint32_t(5)); });
(void)({ const Value t131985[] = {K_58726, P14_58729, Value((-48.0)), Value(84.0), Value(0.3)}; call(G.pool2_1769, undefined, t131985, uint32_t(5)); });
(void)({ const Value t131986 = P14_58729; ({ const Value t131987[] = {listed({listed({Value(2.0), Value(0.4)}), listed({Value(6.0), Value(4.6)}), listed({Value(13.0), Value(7.4)}), listed({Value(20.0), Value(4.6)}), listed({Value(24.0), Value(0.4)}), listed({Value(20.0), Value(0.4)}), listed({Value(16.6), Value(3.2)}), listed({Value(13.0), Value(4.4)}), listed({Value(9.4), Value(3.2)}), listed({Value(6.0), Value(0.4)})}), W6_58731}; invoke(t131986, NM(203), SITE(88716), t131987, uint32_t(2)); }); });
(void)({ const Value t131988 = P14_58729; ({ const Value t131989[] = {Value(8.0), Value(7.0), Value(10.0), Value(3.4), W6_58731}; invoke(t131988, NM(204), SITE(88717), t131989, uint32_t(5)); }); });
{ double e_58741 = 0.0;
for (; (e_58741 < 3.0); (e_58741 = (e_58741 + 1.0))) {
(void)({ const Value t131991 = P14_58729; ({ const Value t131992[] = {listed({listed({Value((8.8 + (e_58741 * 3.0))), Value(7.2)}), listed({Value((8.8 + (e_58741 * 3.0))), Value(8.8)}), listed({Value((10.0 + (e_58741 * 3.0))), Value(9.7)}), listed({Value((11.2 + (e_58741 * 3.0))), Value(8.8)}), listed({Value((11.2 + (e_58741 * 3.0))), Value(7.2)})}), listed({Value(92.0), Value(80.0), Value(76.0)}), Value(false)}; invoke(t131991, NM(203), SITE(88718), t131992, uint32_t(3)); }); });
} }
(void)({ const Value t131993 = P14_58729; ({ const Value t131994[] = {listed({listed({Value(7.6), Value(10.2)}), listed({Value(13.0), Value(12.0)}), listed({Value(18.4), Value(10.2)})}), ({ const Value t131995 = P14_58729; ({ const Value t131996[] = {listed({Value(176.0), Value(112.0), Value(90.0)})}; invoke(t131995, NM(209), SITE(88719), t131996, uint32_t(1)); }); })}; invoke(t131993, NM(203), SITE(88720), t131994, uint32_t(2)); }); });
{ double e_58742 = 0.0;
for (; (e_58742 < 8.0); (e_58742 = (e_58742 + 1.0))) {
(void)({ const Value t131998 = P14_58729; ({ const Value t131999[] = {listed({listed({listed({Value(((-46.0) + (e_58742 * 11.4))), Value(0.0)}), listed({Value(((-46.0) + (e_58742 * 11.4))), Value(3.4)})})}), (truthy(double(i32(e_58742) & i32(1.0))) ? listed({Value(176.0), Value(60.0), Value(54.0)}) : listed({Value(70.0), Value(96.0), Value(150.0)})), Value(1.6)}; invoke(t131998, NM(205), SITE(88721), t131999, uint32_t(3)); }); });
} }
Value g_58733 = ({ const Value t132000[] = {K_58726, Value(30.0), Value(0.8), Value((num(({ const Value t132001 = T4_58728; ({ const Value t132002[] = {Value(4.0)}; invoke(t132001, NM(97), SITE(88722), t132002, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t132000, uint32_t(4)); }); double x_58734 = ((-8.0) + (num(get(g_58733, NM(0), SITE(88723))) * 0.8)); Value s2_58735 = ({ const Value t132003 = get(g_58733, NM(85), SITE(88724)); truthy(t132003) ? t132003 : Value(1.0); });
(void)({ const Value t132004 = P14_58729; ({ const Value t132005[] = {listed({listed({Value((x_58734 - (5.6 * num(s2_58735)))), Value(2.0)}), listed({Value((x_58734 - (5.0 * num(s2_58735)))), Value(0.9)}), listed({Value((x_58734 + (4.6 * num(s2_58735)))), Value(0.9)}), listed({Value((x_58734 + (5.8 * num(s2_58735)))), Value(2.6)}), listed({Value((x_58734 + (5.2 * num(s2_58735)))), Value(1.5)}), listed({Value((x_58734 - (4.6 * num(s2_58735)))), Value(1.5)})}), listed({Value(34.0), Value(32.0), Value(36.0)})}; invoke(t132004, NM(203), SITE(88725), t132005, uint32_t(2)); }); });
if (truthy(({ const bool t132007 = less(get(P14_58729, NM(191), SITE(88726)), Value(1.6), 1); !t132007 ? Value(t132007) : ({ const Value t132006[] = {K_58726}; call(G.day8_1760, undefined, t132006, uint32_t(1)); }); }))) {
{
(void)({ const Value t132008 = K_58726; ({ const Value t132009[] = {({ Value t132011 = get(i_58727, NM(81), SITE(88727)); add(t132011, Value(({ double t132010 = (x_58734 - (4.2 * num(s2_58735))); (t132010 * num(get(P14_58729, NM(85), SITE(88728)))); }))); }), Value((num(get(i_58727, NM(74), SITE(88729))) - 1.0)), made(SHAPE(1519), {s2_58735, TX(7067), TX(7122), Value(2.0), TX(6126)})}; invoke(t132008, NM(96), SITE(88730), t132009, uint32_t(3)); }); });
}
}
(void)({ const Value t132012[] = {K_58726, i_58727, Value((num(get(i_58727, NM(74), SITE(88731))) - 2.0)), listed({listed({Value((-30.0)), made(SHAPE(175), {Value(1.0), TX(607)})}), listed({Value((-28.0)), made(SHAPE(171), {Value((-1.0))})}), listed({Value(30.0), made(SHAPE(171), {Value((-1.0))})}), listed({Value(31.4), made(SHAPE(1163), {Value(1.0), TX(940)})})})}; call(G.people4_1762, undefined, t132012, uint32_t(4)); });
for (Walk t132013(listed({Value((-52.0)), Value(40.0), Value(52.0)})); t132013.next();) { Value a2_58743 = t132013.now();
(void)({ const Value t132014[] = {P14_58729, a2_58743, Value(0.0), Value(11.0), Value(double(i32(num(a2_58743)) & i32(15.0)))}; call(G.palm_1452, undefined, t132014, uint32_t(5)); });
}
return undefined;
}
// night3 63796
Value w9448(const Call& c) { (void)c;     Value e_58978 = c[0]; 
return Value(less(get(e_58978, NM(179), SITE(89135)), Value(0.75), 1));
}
// banana 64324
Value w9488(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59173 = c[0]; 
Value L2_59174 = Value(array()); double n3_59175 = 7.0;
{ double i_59176 = 0.0;
for (; (i_59176 < n3_59175); (i_59176 = (i_59176 + 1.0))) {
{
double a2_59177 = ({ double t132865 = ((-1.15) + ((2.3 * i_59176) / (n3_59175 - 1.0))); (t132865 + (0.2 * (num(({ const Value t132864[] = {s2_59173, Value(i_59176)}; call(G.hash_29, undefined, t132864, uint32_t(2)); })) - 0.5))); }); double r_59178 = (0.62 + (0.2 * num(({ const Value t132866[] = {s2_59173, Value(i_59176), Value(2.0)}; call(G.hash_29, undefined, t132866, uint32_t(3)); })))); double x_59179 = ((std::sin(a2_59177) * r_59178) * 0.8); double y_59180 = (0.28 + ((std::cos(a2_59177) * r_59178) * 0.86)); double w_59181 = 0.07;
(void)({ const Value t132867 = L2_59174; ({ const Value t132868[] = {listed({listed({Value(0.0), Value(0.26)}), listed({Value(((x_59179 * 0.5) - w_59181)), Value((0.26 + ((y_59180 - 0.22) * 0.62)))}), listed({Value(((x_59179 * 0.86) - (w_59181 * 0.4))), Value(y_59180)}), listed({Value(x_59179), Value((y_59180 - 0.1))}), listed({Value(((x_59179 * 0.8) + w_59181)), Value((y_59180 - 0.16))}), listed({Value(((x_59179 * 0.4) + w_59181)), Value((0.26 + ((y_59180 - 0.3) * 0.4)))})})}; invoke(t132867, NM(5), SITE(89194), t132868, uint32_t(1)); }); });
}
} }
return ({ const Value t132869[] = {L2_59174, listed({({ const Value t132870[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.34), Value(0.05), Value(0.035)}; call(G.stick2_1794, undefined, t132870, uint32_t(6)); }), ({ const Value t132871[] = {Value(0.12), Value(0.0), Value(0.1), Value(0.26), Value(0.035), Value(0.025)}; call(G.stick2_1794, undefined, t132871, uint32_t(6)); })})}; call(G.many2_1793, undefined, t132869, uint32_t(2)); });
}
// sausage 64419
Value w9507(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132969[] = {Value(5.0), Value(function(w9508, "", 1, {}, 2))}; call(G.set5_1792, undefined, t132969, uint32_t(2)); });
}
// quiver 64419
Value w9525(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132989[] = {Value(5.0), G.quiver_1814}; call(G.set5_1792, undefined, t132989, uint32_t(2)); });
}
// elephants 64769
Value w9557(const Call& c) { Globals& G = *now_; (void)c;     Value K_59420 = c[0]; Value q2_59421 = c[1]; Value T4_59422 = c[2]; 
Value n3_59423 = ({ const Value t133196[] = {T4_59422, Value(1.0), Value(3.0), Value(6.0)}; call(G.some_1837, undefined, t133196, uint32_t(4)); }); Value l_59424 = ({ const Value t133197 = global(NM(126), SITE(89321)); ({ const Value t133198[] = {made(SHAPE(9), {n3_59423}), Value(function(w9558, "", 2, {}, 2))}; invoke(t133197, NM(127), SITE(89322), t133198, uint32_t(2)); }); });
if (less(({ const Value t133199 = T4_59422; ({ const Value t133200[] = {Value(3.0)}; invoke(t133199, NM(97), SITE(89323), t133200, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)f2461(K_59420, q2_59421, T4_59422, l_59424, n3_59423, 6.2, 1.2, 130.0, made(SHAPE(1565), {Value(function(w9559, "each", 1, {K_59420, l_59424, T4_59422}, 2))}));
} else {
(void)({ double t133201 = (6.0 * num(n3_59423)); f2459(K_59420, q2_59421, T4_59422, l_59424, n3_59423, t133201, made(SHAPE(1566), {Value(1.6), Value(0.0), Value(function(w9560, "each", 1, {K_59420}, 2))})); });
}
if (less(({ const Value t133202 = T4_59422; ({ const Value t133203[] = {Value(5.0)}; invoke(t133202, NM(97), SITE(89324), t133203, uint32_t(1)); }); }), Value(0.4), 0)) {
{ double j_59429 = 0.0;
for (; (j_59429 < 3.0); (j_59429 = (j_59429 + 1.0))) {
(void)({ const Value t133205 = K_59420; ({ const Value t133206[] = {TX(852), Value(({ double t133207 = (num(get(q2_59421, NM(81), SITE(89325))) - 8.0); (t133207 + (j_59429 * 1.4)); })), Value((num(get(q2_59421, NM(74), SITE(89326))) - 2.0)), made(SHAPE(1567), {Value(1.0), Value(0.7)})}; invoke(t133205, NM(914), SITE(89327), t133206, uint32_t(4)); }); });
} }
}
return undefined;
}
// function 65641
Value w9690(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_60063 = c.fn->held_()[0]; const double x_60067 = num(c.fn->held_()[1]); const double R3_60068 = num(c.fn->held_()[2]); const Value K_60060 = c.fn->held_()[3];   
return ({ const Value t135057 = P14_60063; ({ const Value t135058[] = {listed({listed({Value((x_60067 - (R3_60068 * 0.1))), Value((R3_60068 * 0.8))}), listed({Value((x_60067 - (R3_60068 * 0.05))), Value((R3_60068 * 1.69))}), listed({Value((x_60067 + (R3_60068 * 0.15))), Value((R3_60068 * 1.68))}), listed({Value((x_60067 + (R3_60068 * 0.1))), Value((R3_60068 * 0.8))})}), ({ const Value t135059 = K_60060; ({ const Value t135060[] = {G.BLACK8_1826, Value(0.9)}; invoke(t135059, NM(188), SITE(90526), t135060, uint32_t(2)); }); }), Value(false)}; invoke(t135057, NM(203), SITE(90527), t135058, uint32_t(3)); }); });
}
// function 65729
Value w9701(const Call& c) { Globals& G = *now_; (void)c;   const Value i_60129 = c.fn->held_()[0]; const Value K_60128 = c.fn->held_()[1]; const Value y_60131 = c.fn->held_()[2]; const Value T4_60130 = c.fn->held_()[3]; const Value P14_60132 = c.fn->held_()[4];   
{ double j_60135 = 0.0;
for (; (j_60135 < 4.0); (j_60135 = (j_60135 + 1.0))) {
{
Value X_60136 = ({ Value t135268 = get(i_60129, NM(81), SITE(90688)); add(t135268, ({ Value t135267 = listed({Value((-10.0)), Value((-4.6)), Value(1.6), Value(9.0)}); element(t135267, j_60135); })); }); Value k_60137 = ((j_60135 == 1.0) ? TX(1134) : TX(1022));
(void)({ const Value t135269 = K_60128; ({ const Value t135270[] = {k_60137, X_60136, get(i_60129, NM(74), SITE(90689)), made(SHAPE(1608), {Value((truthy(double(i32(j_60135) & i32(1.0))) ? (-1.0) : 1.0)), add(y_60131, Value(({ double t135271 = (equal(k_60137, TX(1022)) ? 0.7 : 0.3); (t135271 * num(get(T4_60130, NM(191), SITE(90690)))); }))), ({ Value t135272 = get(K_60128, NM(94), SITE(90691)); add(t135272, Value(j_60135)); }), Value(((j_60135 == 3.0) ? 0.8 : 0.0)), Value(0.5)})}; invoke(t135269, NM(914), SITE(90692), t135270, uint32_t(4)); }); });
(void)({ const Value t135273[] = {K_60128, ({ const Value t135274 = K_60128; ({ const Value t135275[] = {X_60136, get(i_60129, NM(74), SITE(90693))}; invoke(t135274, NM(260), SITE(90694), t135275, uint32_t(2)); }); }), add(y_60131, Value(2.0)), Value((3.0 * num(get(T4_60130, NM(191), SITE(90695))))), Value(2.0)}; call(G.ripple_1863, undefined, t135273, uint32_t(5)); });
}
} }
double s2_60134 = Jmod((num(get(K_60128, NM(94), SITE(90696))) * 0.3), 3.0);
if ((s2_60134 < 1.0)) {
{
(void)({ Value t135279 = get(K_60128, NM(99), SITE(90698)); ({ const Value t135278 = ({ const Value t135276 = K_60128; ({ const Value t135277[] = {G.WHITE10_1824, Value((0.5 * (1.0 - s2_60134)))}; invoke(t135276, NM(188), SITE(90697), t135277, uint32_t(2)); }); }); set(t135279, NM(49), t135278, SITE(90699)); t135278; }); });
{ double e_60138 = 0.0;
for (; (e_60138 < 12.0); (e_60138 = (e_60138 + 1.0))) {
{
(void)({ const Value t135281 = get(K_60128, NM(99), SITE(90700)); invoke(t135281, NM(132), SITE(90701), nullptr, uint32_t(0)); });
(void)({ const Value t135282 = get(K_60128, NM(99), SITE(90702)); ({ const Value t135283[] = {({ const Value t135284 = P14_60132; ({ const Value t135285[] = {Value(((-7.5) + ((1.0 + (5.0 * num(({ const Value t135286[] = {get(i_60129, NM(72), SITE(90703)), Value((40.0 + e_60138))}; call(G.hash_29, undefined, t135286, uint32_t(2)); })))) * s2_60134)))}; invoke(t135284, NM(76), SITE(90704), t135285, uint32_t(1)); }); }), ({ const Value t135287 = P14_60132; ({ const Value t135288[] = {Value((((0.9 + (5.0 * s2_60134)) - ((4.6 * s2_60134) * s2_60134)) + (0.9 * num(({ const Value t135289[] = {get(i_60129, NM(72), SITE(90705)), Value((60.0 + e_60138))}; call(G.hash_29, undefined, t135289, uint32_t(2)); })))))}; invoke(t135287, NM(198), SITE(90706), t135288, uint32_t(1)); }); }), Value(((0.1 * num(get(T4_60130, NM(191), SITE(90707)))) + 0.4)), Value(0.0), Value(G.TAU34_1823)}; invoke(t135282, NM(146), SITE(90708), t135283, uint32_t(5)); }); });
(void)({ const Value t135290 = get(K_60128, NM(99), SITE(90709)); invoke(t135290, NM(134), SITE(90710), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ Value t135300 = get(K_60128, NM(99), SITE(90720)); ({ const Value t135299 = ({ const Value t135291 = K_60128; ({ const Value t135292[] = {({ const Value t135293 = K_60128; ({ const Value t135294[] = {({ const Value t135295 = K_60128; ({ const Value t135296[] = {get(get(K_60128, NM(190), SITE(90711)), NM(38), SITE(90712)), get(get(K_60128, NM(190), SITE(90713)), NM(238), SITE(90714)), Value(0.6)}; invoke(t135295, NM(189), SITE(90715), t135296, uint32_t(3)); }); }), ({ const Value t135297 = get(K_60128, NM(190), SITE(90716)); ({ const Value t135298[] = {listed({Value(104.0), Value(102.0), Value(76.0)})}; invoke(t135297, NM(229), SITE(90717), t135298, uint32_t(1)); }); }), Value(0.5)}; invoke(t135293, NM(189), SITE(90718), t135294, uint32_t(3)); }); })}; invoke(t135291, NM(188), SITE(90719), t135292, uint32_t(1)); }); }); set(t135300, NM(49), t135299, SITE(90721)); t135299; }); });
(void)({ const Value t135301 = get(K_60128, NM(99), SITE(90722)); invoke(t135301, NM(132), SITE(90723), nullptr, uint32_t(0)); });
(void)({ const Value t135302 = get(K_60128, NM(99), SITE(90724)); ({ const Value t135303[] = {({ const Value t135304 = P14_60132; ({ const Value t135305[] = {Value(0.0)}; invoke(t135304, NM(76), SITE(90725), t135305, uint32_t(1)); }); }), add(y_60131, Value((0.5 * num(get(T4_60130, NM(191), SITE(90726)))))), Value((17.0 * num(get(T4_60130, NM(191), SITE(90727))))), Value((0.75 * num(get(T4_60130, NM(191), SITE(90728))))), Value(0.0), Value(0.0), Value(G.TAU34_1823)}; invoke(t135302, NM(133), SITE(90729), t135303, uint32_t(7)); }); });
(void)({ const Value t135306 = get(K_60128, NM(99), SITE(90730)); invoke(t135306, NM(134), SITE(90731), nullptr, uint32_t(0)); });
return undefined;
}
// stall 68967
Value w9960(const Call& c) { Globals& G = *now_; (void)c;     Value K_61573 = c[0]; Value q2_61574 = c[1]; Value T4_61575 = c[2]; 
const Value t139377 = T4_61575; needObject(t139377); Value r_61576 = get(t139377, NM(97), SITE(93244)); Value m3_61577 = get(t139377, NM(191), SITE(93245)); Value P14_61578 = ({ const Value t139378[] = {K_61573, get(T4_61575, NM(0), SITE(93246)), get(T4_61575, NM(33), SITE(93247)), m3_61577, get(T4_61575, NM(196), SITE(93248))}; call(G.pen4_1916, undefined, t139378, uint32_t(5)); }); Value f3_61579 = get(T4_61575, NM(134), SITE(93249)); const Value t139379 = K_61573; needObject(t139379); Value L2_61580 = get(t139379, NM(190), SITE(93250)); Value blue2_61581 = (less(({ const Value t139380[] = {Value(1.0)}; call(r_61576, undefined, t139380, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(70.0), Value(122.0), Value(160.0)}) : listed({Value(196.0), Value(92.0), Value(66.0)}));
(void)({ const Value t139381 = T4_61575; ({ const Value t139382[] = {get(T4_61575, NM(0), SITE(93251)), get(T4_61575, NM(33), SITE(93252)), Value(2.0)}; invoke(t139381, NM(281), SITE(93253), t139382, uint32_t(3)); }); });
(void)({ const double t139383 = 0.9; set(get(K_61573, NM(99), SITE(93254)), NM(135), Value(t139383), SITE(93255)); t139383; });
(void)({ const Value t139384 = P14_61578; ({ const Value t139385[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(2.3)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(2.45)})})}), ({ const Value t139386[] = {listed({Value(150.0), Value(126.0), Value(92.0)})}; call(f3_61579, undefined, t139386, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(m3_61577))))}; invoke(t139384, NM(205), SITE(93256), t139385, uint32_t(3)); }); });
(void)({ const Value t139387[] = {K_61573, P14_61578, Value((-2.2)), Value(4.4), Value(2.3), ({ const Value t139388[] = {blue2_61581}; call(f3_61579, undefined, t139388, uint32_t(1)); })}; call(G.tarp2_1970, undefined, t139387, uint32_t(6)); });
(void)({ const Value t139389 = K_61573; ({ const Value t139390[] = {add(get(q2_61574, NM(81), SITE(93257)), Value(0.4)), add(get(q2_61574, NM(74), SITE(93258)), Value(0.4)), ({ Obj* t139391 = object(3); copyInto(t139391, ({ const Value t139392 = K_61573; ({ const Value t139393[] = {get(q2_61574, NM(78), SITE(93259))}; invoke(t139392, NM(323), SITE(93260), t139393, uint32_t(1)); }); })); t139391->put(NM(84), TX(48)); t139391->put(NM(85), Value((-1.0))); Value{t139391}; })}; invoke(t139389, NM(96), SITE(93261), t139390, uint32_t(3)); }); });
(void)({ const Value t139394[] = {K_61573, ({ const Value t139395 = K_61573; ({ const Value t139396[] = {add(get(q2_61574, NM(81), SITE(93262)), Value(0.4)), add(get(q2_61574, NM(74), SITE(93263)), Value(0.4))}; invoke(t139395, NM(260), SITE(93264), t139396, uint32_t(2)); }); }), get(T4_61575, NM(33), SITE(93265)), m3_61577, Value(1.74), Value(0.27)}; call(G.cone4_1957, undefined, t139394, uint32_t(6)); });
(void)({ const Value t139397 = P14_61578; ({ const Value t139398[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(0.75), ({ const Value t139399[] = {listed({Value(140.0), Value(108.0), Value(78.0)})}; call(f3_61579, undefined, t139399, uint32_t(1)); })}; invoke(t139397, NM(204), SITE(93266), t139398, uint32_t(5)); }); });
{ double j_61582 = 0.0;
for (; (j_61582 < 4.0); (j_61582 = (j_61582 + 1.0))) {
for (Walk t139401(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.18), Value(0.0)}), listed({Value(0.36), Value(0.0)}), listed({Value(0.09), Value(0.15)}), listed({Value(0.27), Value(0.15)}), listed({Value(0.18), Value(0.3)})})); t139401.next();) { const Value t139402 = listOf(t139401.now()); Value a2_61583 = element(t139402, 0.0); Value b_61584 = element(t139402, 1.0);
(void)({ const Value t139403 = P14_61578; ({ const Value t139404[] = {add(Value(((-1.55) + (j_61582 * 0.8))), a2_61583), add(Value(0.84), b_61584), Value(0.1), ({ const Value t139405[] = {({ Value t139407 = G.FRUIT3_1968; element(t139407, Jmod(num(({ double t139406 = j_61582; add(Value(t139406), get(q2_61574, NM(78), SITE(93267))); })), 5.0)); })}; call(f3_61579, undefined, t139405, uint32_t(1)); }), Value(less(m3_61577, Value(14.0), 1))}; invoke(t139403, NM(207), SITE(93268), t139404, uint32_t(5)); }); });
}
} }
if (less(({ const Value t139408[] = {Value(2.0)}; call(r_61576, undefined, t139408, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_61585 = 0.0;
for (; (e_61585 < 5.0); (e_61585 = (e_61585 + 1.0))) {
(void)({ const Value t139410 = P14_61578; ({ const Value t139411[] = {Value(((-2.7) + (e_61585 * 0.2))), Value((0.16 + (double(i32(e_61585) & i32(1.0)) * 0.2))), Value(0.15), ({ const Value t139412[] = {listed({Value(116.0), Value(152.0), Value(84.0)})}; call(f3_61579, undefined, t139412, uint32_t(1)); }), Value(less(m3_61577, Value(14.0), 1))}; invoke(t139410, NM(207), SITE(93269), t139411, uint32_t(5)); }); });
} }
}
if (less(get(L2_61580, NM(179), SITE(93270)), Value(0.01), 1)) {
(void)({ const Value t139413[] = {K_61573, P14_61578, listed({listed({Value((-0.6)), Value(2.0)}), listed({Value(0.9), Value(2.05)})}), G.WARM11_1907, Value(1.0), Value(1.8)}; call(G.lampRow_1966, undefined, t139413, uint32_t(6)); });
}
if (less(({ const Value t139414[] = {Value(3.0)}; call(r_61576, undefined, t139414, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t139415[] = {K_61573, add(get(q2_61574, NM(81), SITE(93271)), Value(3.6)), get(q2_61574, NM(74), SITE(93272)), get(q2_61574, NM(78), SITE(93273))}; call(G.scoot_1973, undefined, t139415, uint32_t(4)); });
}
return undefined;
}
// function 69737
Value w10005(const Call& c) { (void)c;   const Value g_61991 = c.fn->held_()[0];   
return call(g_61991, undefined, nullptr, uint32_t(0));
}
// tasting 72108
Value w10156(const Call& c) { Globals& G = *now_; (void)c;     Value K_63072 = c[0]; Value i_63073 = c[1]; Value T4_63074 = c[2]; 
const Value t143507 = T4_63074; needObject(t143507); Value r_63075 = get(t143507, NM(97), SITE(95856)); Value P14_63076 = ({ const Value t143508[] = {K_63072, T4_63074, ({ const Value t143509[] = {T4_63074}; call(G.flip_2027, undefined, t143509, uint32_t(1)); })}; call(G.P02_2024, undefined, t143508, uint32_t(3)); }); Value st4_63077 = ({ const Value t143510 = T4_63074; ({ const Value t143511[] = {listed({Value(164.0), Value(146.0), Value(122.0)})}; invoke(t143510, NM(197), SITE(95857), t143511, uint32_t(1)); }); });
(void)({ const Value t143512 = P14_63076; ({ const Value t143513[] = {Value((-17.0)), Value(0.0), Value(14.0), Value(5.0), st4_63077}; invoke(t143512, NM(204), SITE(95858), t143513, uint32_t(5)); }); });
(void)({ const Value t143514 = P14_63076; ({ const Value t143515[] = {Value((-3.0)), Value(0.0), Value(20.0), Value(4.2), ({ const Value t143516 = T4_63074; ({ const Value t143517[] = {listed({Value(96.0), Value(104.0), Value(106.0)})}; invoke(t143516, NM(197), SITE(95859), t143517, uint32_t(1)); }); })}; invoke(t143514, NM(204), SITE(95860), t143515, uint32_t(5)); }); });
{ double e_63078 = 0.0;
for (; (e_63078 < 7.0); (e_63078 = (e_63078 + 1.0))) {
(void)({ const Value t143519 = P14_63076; ({ const Value t143520[] = {Value(((-2.4) + (e_63078 * 2.7))), Value(0.3), Value(2.4), Value(3.3), ({ const Value t143521[] = {K_63072, Value((0.2 + (0.1 * e_63078)))}; call(G.pane3_1915, undefined, t143521, uint32_t(2)); })}; invoke(t143519, NM(204), SITE(95861), t143520, uint32_t(5)); }); });
} }
(void)({ const Value t143522 = P14_63076; ({ const Value t143523[] = {Value((-19.0)), Value(4.9), Value(38.0), Value(0.5), ({ const Value t143524 = T4_63074; ({ const Value t143525[] = {listed({Value(112.0), Value(88.0), Value(70.0)})}; invoke(t143524, NM(197), SITE(95862), t143525, uint32_t(1)); }); })}; invoke(t143522, NM(204), SITE(95863), t143523, uint32_t(5)); }); });
{ double e_63079 = 0.0;
for (; (e_63079 < 6.0); (e_63079 = (e_63079 + 1.0))) {
{
(void)({ const Value t143527 = P14_63076; ({ const Value t143528[] = {Value(((-15.6) + (e_63079 * 1.3))), Value(0.6), Value(0.6), ({ const Value t143529 = T4_63074; ({ const Value t143530[] = {listed({Value(146.0), Value(104.0), Value(70.0)})}; invoke(t143529, NM(197), SITE(95864), t143530, uint32_t(1)); }); })}; invoke(t143527, NM(207), SITE(95865), t143528, uint32_t(4)); }); });
if ((e_63079 < 5.0)) {
(void)({ const Value t143531 = P14_63076; ({ const Value t143532[] = {Value(((-14.95) + (e_63079 * 1.3))), Value(1.66), Value(0.6), ({ const Value t143533 = T4_63074; ({ const Value t143534[] = {listed({Value(134.0), Value(94.0), Value(64.0)})}; invoke(t143533, NM(197), SITE(95866), t143534, uint32_t(1)); }); })}; invoke(t143531, NM(207), SITE(95867), t143532, uint32_t(4)); }); });
}
}
} }
{ double e_63080 = 0.0;
for (; (e_63080 < 3.0); (e_63080 = (e_63080 + 1.0))) {
{
double a2_63081 = (20.0 + (e_63080 * 4.0));
(void)({ const Value t143536 = P14_63076; ({ const Value t143537[] = {listed({listed({listed({Value(a2_63081), Value(0.0)}), listed({Value(a2_63081), Value(2.4)})})}), ({ const Value t143538 = T4_63074; ({ const Value t143539[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; invoke(t143538, NM(197), SITE(95868), t143539, uint32_t(1)); }); }), Value(1.1)}; invoke(t143536, NM(205), SITE(95869), t143537, uint32_t(3)); }); });
(void)({ const Value t143540 = P14_63076; ({ const Value t143541[] = {listed({listed({Value((a2_63081 - 1.5)), Value(2.1)}), listed({Value(a2_63081), Value(2.8)}), listed({Value((a2_63081 + 1.5)), Value(2.1)})}), ({ const Value t143542 = T4_63074; ({ const Value t143543[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t143542, NM(197), SITE(95870), t143543, uint32_t(1)); }); })}; invoke(t143540, NM(203), SITE(95871), t143541, uint32_t(2)); }); });
if (less(({ const Value t143544[] = {K_63072, ({ Value t143545 = get(i_63073, NM(72), SITE(95872)); add(t143545, Value(e_63080)); })}; call(G.day10_1819, undefined, t143544, uint32_t(2)); }), Value(0.4), 1)) {
{
(void)({ const Value t143546 = K_63072; ({ const Value t143547[] = {({ Value t143548 = get(i_63073, NM(81), SITE(95873)); add(t143548, Value((num(get(P14_63076, NM(85), SITE(95874))) * (a2_63081 - 0.8)))); }), Value((num(get(i_63073, NM(74), SITE(95875))) - 0.5)), ({ Obj* t143549 = object(5); copyInto(t143549, ({ const Value t143550 = K_63072; ({ const Value t143551[] = {({ Value t143552 = get(i_63073, NM(72), SITE(95876)); add(t143552, Value(e_63080)); })}; invoke(t143550, NM(323), SITE(95877), t143551, uint32_t(1)); }); })); t143549->put(NM(84), TX(847)); t143549->put(NM(512), TX(1025)); t143549->put(NM(85), get(P14_63076, NM(85), SITE(95878))); t143549->put(NM(10), TX(606)); Value{t143549}; })}; invoke(t143546, NM(96), SITE(95879), t143547, uint32_t(3)); }); });
if (less(({ const Value t143553[] = {Value((e_63080 + 5.0))}; call(r_63075, undefined, t143553, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t143554 = K_63072; ({ const Value t143555[] = {({ Value t143556 = get(i_63073, NM(81), SITE(95880)); add(t143556, Value((num(get(P14_63076, NM(85), SITE(95881))) * (a2_63081 + 0.9)))); }), Value((num(get(i_63073, NM(74), SITE(95882))) - 0.5)), ({ Obj* t143557 = object(4); copyInto(t143557, ({ const Value t143558 = K_63072; ({ const Value t143559[] = {add(({ Value t143560 = get(i_63073, NM(72), SITE(95883)); add(t143560, Value(e_63080)); }), Value(4.0))}; invoke(t143558, NM(323), SITE(95884), t143559, uint32_t(1)); }); })); t143557->put(NM(84), TX(847)); t143557->put(NM(512), TX(1025)); t143557->put(NM(85), Value((-num(get(P14_63076, NM(85), SITE(95885)))))); Value{t143557}; })}; invoke(t143554, NM(96), SITE(95886), t143555, uint32_t(3)); }); });
}
}
}
}
} }
return undefined;
}
// function 74419
Value w10331(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_63963 = c.fn->held_()[0]; const Value r_63966 = c.fn->held_()[1];   
{ double e_63967 = 0.0;
for (; (e_63967 < 4.0); (e_63967 = (e_63967 + 1.0))) {
(void)({ double t145936 = ((-1.3) + (e_63967 * 0.86)); double t145937 = (0.36 + (0.14 * num(({ const Value t145933[] = {Value((20.0 + e_63967))}; call(r_63966, undefined, t145933, uint32_t(1)); })))); Value t145938 = ({ Value t145935 = G.FRUITS_2089; element(t145935, Jmod(double(i32(num(({ double t145934 = (e_63967 * 3.0); add(Value(t145934), get(S37_63963, NM(78), SITE(97279))); }))) & i32(63.0)), 7.0)); }); f2521(S37_63963, t145936, 0.51, 0.8, t145937, t145938, 4.0, (e_63967 * 7.0)); });
} }
{ double e_63968 = 0.0;
for (; (e_63968 < 3.0); (e_63968 = (e_63968 + 1.0))) {
{
(void)f2523(S37_63963, ((-1.3) + (e_63968 * 0.86)), 0.0, 0.66, 0.24, undefined);
(void)({ double t145942 = ((-1.3) + (e_63968 * 0.86)); Value t145943 = ({ Value t145941 = G.FRUITS_2089; element(t145941, Jmod(double(i32(num(({ double t145940 = ((e_63968 * 2.0) + 1.0); add(Value(t145940), get(S37_63963, NM(78), SITE(97280))); }))) & i32(63.0)), 7.0)); }); f2521(S37_63963, t145942, 0.22, 0.58, 0.2, t145943, 4.0, ((e_63968 * 5.0) + 2.0)); });
}
} }
return undefined;
}
// function 74516
Value w10345(const Call& c) { (void)c;   const Value S37_64003 = c.fn->held_()[0];   
(void)f2525(S37_64003, 0.0, 2.12, 3.8, 9.0, listed({listed({Value(206.0), Value(84.0), Value(110.0)}), listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(62.0), Value(104.0), Value(150.0)}), listed({Value(232.0), Value(188.0), Value(80.0)}), listed({Value(96.0), Value(150.0), Value(130.0)}), listed({Value(40.0), Value(44.0), Value(56.0)})}), 0.74);
(void)f2525(S37_64003, 0.0, 1.18, 3.8, 8.0, listed({listed({Value(58.0), Value(70.0), Value(96.0)}), listed({Value(196.0), Value(70.0), Value(60.0)}), listed({Value(220.0), Value(206.0), Value(176.0)}), listed({Value(90.0), Value(120.0), Value(90.0)})}), 0.84);
return undefined;
}
// each2 74595
Value w10362(const Call& c) { (void)c;     Value K_64051 = c[0]; Value z_64052 = c[1]; Value G14_64053 = c[2]; Value f3_64054 = c[3]; 
double m3_64055 = ({ Value t146230 = get(K_64051, NM(154), SITE(97467)); (num(t146230) / num(add(z_64052, get(K_64051, NM(249), SITE(97468))))); }); Value x02_64056 = ({ const Value t146231 = K_64051; ({ const Value t146232[] = {get(K_64051, NM(81), SITE(97469)), z_64052}; invoke(t146231, NM(260), SITE(97470), t146232, uint32_t(2)); }); }); double a2_64057 = (std::floor((({ Value t146233 = get(K_64051, NM(81), SITE(97471)); (num(t146233) - (((num(x02_64056) - num(get(get(K_64051, NM(204), SITE(97472)), NM(0), SITE(97473)))) + 60.0) / m3_64055)); }) / num(G14_64053))) - 1.0); double b_64058 = std::ceil((num(({ Value t146234 = get(K_64051, NM(81), SITE(97474)); add(t146234, Value((((num(get(K_64051, NM(264), SITE(97475))) - num(x02_64056)) + 60.0) / m3_64055))); })) / num(G14_64053)));
(void)({ const double t146235 = 0.9; set(get(K_64051, NM(99), SITE(97476)), NM(135), Value(t146235), SITE(97477)); t146235; });
{ double i_64059 = a2_64057;
for (; (i_64059 <= b_64058); (i_64059 = (i_64059 + 1.0))) {
(void)({ const Value t146237[] = {Value(i_64059), Value((i_64059 * num(G14_64053))), Value(m3_64055)}; call(f3_64054, undefined, t146237, uint32_t(3)); });
} }
return undefined;
}
// spiraltower 76797
Value w10526(const Call& c) { Globals& G = *now_; (void)c;     Value K_64871 = c[0]; Value i_64872 = c[1]; Value T4_64873 = c[2]; 
Value P14_64874 = ({ const Value t148292[] = {K_64871, i_64872, T4_64873}; call(G.begin_2153, undefined, t148292, uint32_t(3)); }); Value q2_64875 = ({ const Value t148293 = T4_64873; ({ const Value t148294[] = {listed({Value(206.0), Value(200.0), Value(188.0)})}; invoke(t148293, NM(197), SITE(98610), t148294, uint32_t(1)); }); });
(void)({ const Value t148295 = P14_64874; ({ const Value t148296[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-6.0)), Value(9.0)}), listed({Value(10.0), Value(13.0)}), listed({Value(2.0), Value(17.0)}), listed({Value((-3.0)), Value(18.6)})})}), q2_64875, Value(Jmax(1.6, (0.9 * num(get(P14_64874, NM(191), SITE(98611))))))}; invoke(t148295, NM(205), SITE(98612), t148296, uint32_t(3)); }); });
(void)({ const Value t148297 = P14_64874; ({ const Value t148298[] = {listed({listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(4.4)})}), listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(9.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(11.2)})}), listed({listed({Value(10.0), Value(0.0)}), listed({Value(10.0), Value(13.0)})})}), q2_64875, Value(Jmax(1.1, (0.7 * num(get(P14_64874, NM(191), SITE(98613))))))}; invoke(t148297, NM(205), SITE(98614), t148298, uint32_t(3)); }); });
(void)({ const Value t148299 = P14_64874; ({ const Value t148300[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(19.0), q2_64875}; invoke(t148299, NM(204), SITE(98615), t148300, uint32_t(5)); }); });
(void)({ const Value t148301 = P14_64874; ({ const Value t148302[] = {Value((-6.0)), Value(18.6), Value(12.0), Value(1.2), q2_64875}; invoke(t148301, NM(204), SITE(98616), t148302, uint32_t(5)); }); });
(void)({ const Value t148303 = P14_64874; ({ const Value t148304[] = {Value((-5.4)), Value(21.8), Value(10.8), Value(0.8), q2_64875}; invoke(t148303, NM(204), SITE(98617), t148304, uint32_t(5)); }); });
(void)({ const Value t148305 = P14_64874; ({ const Value t148306[] = {({ const Value t148307 = listed({Value((-5.0)), Value((-2.5)), Value(0.0), Value(2.5), Value(5.0)}); ({ const Value t148308[] = {Value(function(w10527, "", 1, {}, 2))}; invoke(t148307, NM(41), SITE(98618), t148308, uint32_t(1)); }); })}; invoke(t148305, NM(205), SITE(98619), t148306, uint32_t(1)); }); });
return undefined;
}
// waterslides 77074
Value w10545(const Call& c) { Globals& G = *now_; (void)c;     Value K_65054 = c[0]; Value i_65055 = c[1]; Value T4_65056 = c[2]; 
Value P14_65057 = ({ const Value t148988[] = {K_65054, i_65055, T4_65056}; call(G.begin_2153, undefined, t148988, uint32_t(3)); }); const Value t148989 = K_65054; needObject(t148989); Value time_65058 = get(t148989, NM(94), SITE(99027)); Value col_65059 = listed({listed({Value(86.0), Value(176.0), Value(190.0)}), listed({Value(232.0), Value(176.0), Value(84.0)}), listed({Value(214.0), Value(100.0), Value(110.0)})});
(void)({ const Value t148990 = P14_65057; ({ const Value t148991[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(21.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(21.0)})}), listed({listed({Value((-3.0)), Value(6.0)}), listed({Value(3.0), Value(12.0)})}), listed({listed({Value(3.0), Value(6.0)}), listed({Value((-3.0)), Value(12.0)})}), listed({listed({Value((-3.0)), Value(13.0)}), listed({Value(3.0), Value(19.0)})})}), ({ const Value t148992 = T4_65056; ({ const Value t148993[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; invoke(t148992, NM(197), SITE(99028), t148993, uint32_t(1)); }); }), Value(1.2)}; invoke(t148990, NM(205), SITE(99029), t148991, uint32_t(3)); }); });
(void)({ const Value t148994 = P14_65057; ({ const Value t148995[] = {Value((-4.4)), Value(20.6), Value(8.8), Value(0.7), ({ const Value t148996 = T4_65056; ({ const Value t148997[] = {listed({Value(228.0), Value(226.0), Value(218.0)})}; invoke(t148996, NM(197), SITE(99030), t148997, uint32_t(1)); }); })}; invoke(t148994, NM(204), SITE(99031), t148995, uint32_t(5)); }); });
(void)({ const Value t148998 = P14_65057; ({ const Value t148999[] = {listed({listed({Value((-4.6)), Value(24.6)}), listed({Value(0.0), Value(27.6)}), listed({Value(4.6), Value(24.6)})}), ({ const Value t149000 = T4_65056; ({ const Value t149001[] = {listed({Value(214.0), Value(100.0), Value(110.0)})}; invoke(t149000, NM(197), SITE(99032), t149001, uint32_t(1)); }); })}; invoke(t148998, NM(203), SITE(99033), t148999, uint32_t(2)); }); });
(void)({ const Value t149002 = P14_65057; ({ const Value t149003[] = {listed({listed({listed({Value((-4.0)), Value(21.0)}), listed({Value((-4.0)), Value(24.6)})}), listed({listed({Value(4.0), Value(21.0)}), listed({Value(4.0), Value(24.6)})})})}; invoke(t149002, NM(205), SITE(99034), t149003, uint32_t(1)); }); });
{ double j_65060 = 0.0;
for (; (j_65060 < 3.0); (j_65060 = (j_65060 + 1.0))) {
{
double d_65061 = ((j_65060 == 1.0) ? (-1.0) : 1.0); Value l_65062 = Value(array());
{ double e_65063 = 0.0;
for (; (e_65063 <= 24.0); (e_65063 = (e_65063 + 1.0))) {
{
double u_65064 = (e_65063 / 24.0);
(void)({ const Value t149006 = l_65062; ({ const Value t149007[] = {listed({Value((d_65061 * ({ double t149008 = (4.0 + ((20.0 + (6.0 * j_65060)) * u_65064)); (t149008 + (4.0 * std::sin(((u_65064 * 9.0) + j_65060)))); }))), Value((({ double t149009 = (20.6 * Jpow((1.0 - u_65064), (1.1 + (0.3 * j_65060)))); (t149009 + ((1.4 * std::sin(((u_65064 * 12.0) + j_65060))) * (1.0 - u_65064))); }) + 0.6))})}; invoke(t149006, NM(5), SITE(99035), t149007, uint32_t(1)); }); });
}
} }
(void)({ const Value t149010 = P14_65057; ({ const Value t149011[] = {listed({l_65062}), ({ const Value t149012 = T4_65056; ({ const Value t149013[] = {element(col_65059, j_65060)}; invoke(t149012, NM(197), SITE(99036), t149013, uint32_t(1)); }); }), Value(Jmax(2.0, (1.4 * num(get(P14_65057, NM(191), SITE(99037))))))}; invoke(t149010, NM(205), SITE(99038), t149011, uint32_t(3)); }); });
if ((less(get(get(K_65054, NM(190), SITE(99039)), NM(179), SITE(99040)), Value(0.5), 0) && less(get(get(K_65054, NM(91), SITE(99041)), NM(70), SITE(99042)), Value(18.0), 1))) {
{
double u_65065 = Jmod(({ double t149014 = (num(time_65058) * 0.14); (t149014 + (j_65060 * 0.37)); }), 1.0); Value p_65066 = element(l_65062, double(i32((u_65065 * 24.0)) | i32(0.0)));
(void)({ const Value t149015 = P14_65057; ({ const Value t149016[] = {element(p_65066, 0.0), add(element(p_65066, 1.0), Value(0.8)), Value(0.6), ({ const Value t149017 = T4_65056; ({ const Value t149018[] = {listed({Value(200.0), Value(150.0), Value(120.0)})}; invoke(t149017, NM(197), SITE(99043), t149018, uint32_t(1)); }); }), Value(false)}; invoke(t149015, NM(207), SITE(99044), t149016, uint32_t(5)); }); });
}
}
}
} }
(void)({ const Value t149019 = P14_65057; ({ const Value t149020[] = {Value((-26.0)), Value(0.0), Value(58.0), Value(0.9), ({ const Value t149021 = T4_65056; ({ const Value t149022[] = {listed({Value(110.0), Value(186.0), Value(196.0)})}; invoke(t149021, NM(197), SITE(99045), t149022, uint32_t(1)); }); })}; invoke(t149019, NM(204), SITE(99046), t149020, uint32_t(5)); }); });
for (Walk t149023(listed({listed({Value((-30.0)), Value(10.0)}), listed({Value((-15.0)), Value(8.0)}), listed({Value(36.0), Value(11.0)})})); t149023.next();) { const Value t149024 = listOf(t149023.now()); Value x_65067 = element(t149024, 0.0); Value h4_65068 = element(t149024, 1.0);
(void)({ double t149027 = double(i32(num(add(get(i_65055, NM(72), SITE(99047)), x_65067))) | i32(0.0)); f2761(K_65054, P14_65057, x_65067, h4_65068, Value(t149027), ({ const Value t149025 = T4_65056; ({ const Value t149026[] = {listed({Value(92.0), Value(124.0), Value(64.0)})}; invoke(t149025, NM(197), SITE(99048), t149026, uint32_t(1)); }); }), undefined); });
}
return undefined;
}
// function 79876
Value w10774(const Call& c) { (void)c;     Value x_66578 = c[0]; 
return listed({listed({x_66578, Value((-0.5))}), listed({x_66578, Value(2.2)})});
}
// x 79997
double f10787(double u_66667, double a2_66661, double d_66664) { 
return (a2_66661 + (u_66667 * d_66664));
}
// garrison 80139
Value w10801(const Call& c) { Globals& G = *now_; (void)c;     Value K_66767 = c[0]; Value q2_66768 = c[1]; Value T4_66769 = c[2]; 
double dir_66770 = (less(({ const Value t154119 = T4_66769; ({ const Value t154120[] = {Value(1.0)}; invoke(t154119, NM(97), SITE(102006), t154120, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t154122 = listOf(({ const Value t154121[] = {K_66767, T4_66769, Value(0.9), Value(34.0)}; call(G.pace3_2260, undefined, t154121, uint32_t(4)); })); Value u_66771 = element(t154122, 0.0); Value a2_66772 = element(t154122, 1.0);
(void)({ const Value t154123[] = {K_66767, a2_66772, Value(function(w10802, "", 0, {q2_66768, Value(dir_66770), u_66771, K_66767, T4_66769}, 2))}; call(G.faded2_2261, undefined, t154123, uint32_t(3)); });
return undefined;
}
// function 81064
Value w10885(const Call& c) { (void)c;     Value e_67053 = c[0]; 
return Value(less(get(get(e_67053, NM(91), SITE(102357)), NM(69), SITE(102358)), Value(0.2), 0));
}
// tea 82883
Value w11070(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67858 = c[0]; 
(void)({ const Value t156265 = get(E2_67858, NM(601), SITE(103172)); ({ const Value t156266[] = {Value((-1.0)), Value(0.7), Value(2.0), Value(0.07), ({ const Value t156267 = E2_67858; ({ const Value t156268[] = {listed({Value(190.0), Value(150.0), Value(110.0)})}; invoke(t156267, NM(199), SITE(103173), t156268, uint32_t(1)); }); }), Value(true)}; invoke(t156265, NM(204), SITE(103174), t156266, uint32_t(6)); }); });
for (Walk t156269(listed({Value((-0.8)), Value(0.75)})); t156269.next();) { Value x_67859 = t156269.now();
(void)({ const Value t156270 = get(E2_67858, NM(601), SITE(103175)); ({ const Value t156271[] = {listed({listed({listed({x_67859, Value(0.0)}), listed({x_67859, Value(0.7)})})}), ({ const Value t156272 = E2_67858; ({ const Value t156273[] = {G.POST_2397}; invoke(t156272, NM(199), SITE(103176), t156273, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * num(get(E2_67858, NM(191), SITE(103177))))))}; invoke(t156270, NM(205), SITE(103178), t156271, uint32_t(3)); }); });
}
if (less(get(E2_67858, NM(891), SITE(103179)), Value(0.25), 1)) {
for (Walk t156274(listed({listed({Value(1.0), Value((-1.5)), Value(1.0), TX(990)}), listed({Value(2.0), Value(1.5), Value((-1.0)), TX(991)})})); t156274.next();) { const Value t156275 = listOf(t156274.now()); Value k_67860 = element(t156275, 0.0); Value x_67861 = element(t156275, 1.0); Value d_67862 = element(t156275, 2.0); Value p_67863 = element(t156275, 3.0);
{
(void)({ const Value t156276 = get(E2_67858, NM(601), SITE(103180)); ({ const Value t156277[] = {Value((num(x_67861) - 0.25)), Value(0.0), Value(0.5), Value(0.45), ({ const Value t156278 = E2_67858; ({ const Value t156279[] = {listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t156278, NM(199), SITE(103181), t156279, uint32_t(1)); }); }), Value(true)}; invoke(t156276, NM(204), SITE(103182), t156277, uint32_t(6)); }); });
(void)({ const Value t156280 = E2_67858; ({ const Value t156281[] = {k_67860, x_67861, ({ Obj* t156282 = object(4); t156282->put(NM(84), p_67863); t156282->put(NM(85), d_67862); t156282->put(NM(117), Value(0.0)); copyInto(t156282, (equal(k_67860, Value(1.0)) ? made(SHAPE(1696), {TX(7067)}) : Value(0.0))); Value{t156282}; })}; invoke(t156280, NM(877), SITE(103183), t156281, uint32_t(3)); }); });
}
}
}
return undefined;
}
// dive 83107
Value w11095(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67967 = c[0]; 
(void)({ const Value t156573 = E2_67967; ({ const Value t156574[] = {TX(7741), Value(0.0), Value(0.0), Value(5.0), Value(8.8)}; invoke(t156573, NM(421), SITE(103409), t156574, uint32_t(5)); }); });
if ((!truthy(get(E2_67967, NM(223), SITE(103410))) || less(get(E2_67967, NM(891), SITE(103411)), Value(0.3), 0))) {
return undefined;
}
double T4_67968 = 9.0; double u_67969 = Jmod(num(({ Value t156577 = get(E2_67967, NM(93), SITE(103412)); add(t156577, Value((5.0 * num(({ const Value t156575 = E2_67967; ({ const Value t156576[] = {Value(4.0)}; invoke(t156575, NM(97), SITE(103413), t156576, uint32_t(1)); }); }))))); })), T4_67968); double F6_67970 = 3.9;
Value o_67971 = made(SHAPE(1716), {Value(1.0), TX(1988), Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
if ((u_67969 < 2.4)) {
(void)({ const Value t156578 = E2_67967; ({ const Value t156579[] = {Value(1.0), ({ const Value t156580[] = {Value((-0.4)), Value(2.0), ({ const Value t156581[] = {Value((u_67969 / 1.6))}; call(G.clamp_25, undefined, t156581, uint32_t(1)); })}; call(G.mix_26, undefined, t156580, uint32_t(3)); }), ({ Obj* t156582 = object(5); copyInto(t156582, o_67971); t156582->put(NM(84), ((u_67969 < 1.6) ? ({ 0.0; undefined; }) : TX(771))); t156582->put(NM(79), ((u_67969 < 1.6) ? Value((u_67969 * 5.0)) : ({ 0.0; undefined; }))); t156582->put(NM(85), Value(1.0)); t156582->put(NM(603), Value(7.55)); Value{t156582}; })}; invoke(t156578, NM(877), SITE(103414), t156579, uint32_t(3)); }); });
} else {
if ((u_67969 < (2.4 + F6_67970))) {
{
double q2_67972 = (u_67969 - 2.4); double y_67973 = ((7.55 + (1.2 * q2_67972)) - (((G.G6_2376 / 2.0) * q2_67972) * q2_67972)); const Value t156583 = get(E2_67967, NM(956), SITE(103415)); needObject(t156583); Value c2_67974 = get(t156583, NM(99), SITE(103416));
if ((y_67973 > (-0.6))) {
{
(void)({ const Value t156584 = c2_67974; invoke(t156584, NM(54), SITE(103417), nullptr, uint32_t(0)); });
(void)({ const Value t156585 = c2_67974; ({ const Value t156586[] = {({ const Value t156587 = get(E2_67967, NM(601), SITE(103418)); ({ const Value t156588[] = {Value((2.1 + (0.5 * q2_67972)))}; invoke(t156587, NM(76), SITE(103419), t156588, uint32_t(1)); }); }), ({ const Value t156589 = get(E2_67967, NM(601), SITE(103420)); ({ const Value t156590[] = {Value((y_67973 + 0.9))}; invoke(t156589, NM(198), SITE(103421), t156590, uint32_t(1)); }); })}; invoke(t156585, NM(153), SITE(103422), t156586, uint32_t(2)); }); });
(void)({ const Value t156591 = c2_67974; ({ const Value t156592[] = {Value((((q2_67972 / F6_67970) * M_PI) * 3.0))}; invoke(t156591, NM(526), SITE(103423), t156592, uint32_t(1)); }); });
(void)({ const Value t156593 = E2_67967; ({ const Value t156594[] = {Value(1.0), Value(0.0), Value((0.9 * num(get(E2_67967, NM(191), SITE(103424))))), ({ Obj* t156595 = object(3); copyInto(t156595, o_67971); t156595->put(NM(84), TX(771)); t156595->put(NM(85), Value(1.0)); Value{t156595}; })}; invoke(t156593, NM(1558), SITE(103425), t156594, uint32_t(4)); }); });
(void)({ const Value t156596 = c2_67974; invoke(t156596, NM(61), SITE(103426), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)({ const Value t156597 = E2_67967; ({ const Value t156598[] = {Value(2.0), Value((-1.6)), ({ Obj* t156599 = object(3); copyInto(t156599, o_67971); t156599->put(NM(84), TX(47)); t156599->put(NM(85), Value(1.0)); Value{t156599}; })}; invoke(t156597, NM(877), SITE(103427), t156598, uint32_t(3)); }); });
return undefined;
}
// look 83986
Value w11145(const Call& c) { (void)c;     Value id_68113 = c[0]; 
return (truthy(Jmod(num(id_68113), 9.0)) ? f2916(id_68113) : ({ Obj* t156849 = object(6); copyInto(t156849, f2916(id_68113)); t156849->put(NM(107), Value(1.0)); t156849->put(NM(623), TX(1314)); t156849->put(NM(115), Value(4.0)); t156849->put(NM(116), TX(7044)); t156849->put(NM(117), Value(0.0)); Value{t156849}; }));
}
// dot 85221
Value w11186(const Call& c) { Globals& G = *now_; (void)c;     Value c2_68203 = c[0]; Value x_68204 = c[1]; Value y_68205 = c[2]; Value r_68206 = c[3]; Value col_68207 = c[4]; Value a2_68208 = c[5]; 
(void)({ const Value t156965 = ({ const Value t156964[] = {col_68207, a2_68208}; call(G.css_1312, undefined, t156964, uint32_t(2)); }); set(c2_68203, NM(49), t156965, SITE(103703)); t156965; });
(void)({ const Value t156966 = c2_68203; invoke(t156966, NM(132), SITE(103704), nullptr, uint32_t(0)); });
(void)({ const Value t156967 = c2_68203; ({ const Value t156968[] = {x_68204, y_68205, r_68206, Value(0.0), Value(G.TAU45_2459)}; invoke(t156967, NM(146), SITE(103705), t156968, uint32_t(5)); }); });
(void)({ const Value t156969 = c2_68203; invoke(t156969, NM(134), SITE(103706), nullptr, uint32_t(0)); });
return undefined;
}
// mural 85577
Value w11207(const Call& c) { Globals& G = *now_; (void)c;     Value B8_68298 = c[0]; Value w_68299 = c[1]; Value h4_68300 = c[2]; Value sd_68301 = c[3]; 
(void)({ const Value t157211[] = {B8_68298, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_2496, undefined, t157211, uint32_t(3)); });
{ Box* i_68302 = box(Value(0.0));
for (bool t157212 = false;; t157212 = true) { if (t157212) { i_68302 = box(i_68302->v); (i_68302->v = Value((num(i_68302->v) + 1.0)));
 } if (!less(i_68302->v, Value(5.0), 0)) break;
{
double x_68303 = ((-5.1) + (num(i_68302->v) * 2.1)); double y_68304 = (1.9 + (0.3 * num(({ const Value t157213[] = {sd_68301, i_68302->v}; call(G.hash_29, undefined, t157213, uint32_t(2)); }))));
(void)({ const Value t157214 = B8_68298; ({ const Value t157215[] = {Value((x_68303 - 0.06)), Value((y_68304 - 0.06)), Value(1.86), Value(1.5), listed({Value(250.0), Value(248.0), Value(238.0)}), Value(0.4)}; invoke(t157214, NM(204), SITE(103813), t157215, uint32_t(6)); }); });
(void)({ const Value t157216 = B8_68298; ({ const Value t157217[] = {Value(x_68303), Value(y_68304), Value(1.74), Value(1.38), ({ Value t157218 = listed({listed({Value(24.0), Value(30.0), Value(52.0)}), listed({Value(150.0), Value(200.0), Value(226.0)}), listed({Value(246.0), Value(226.0), Value(160.0)}), listed({Value(30.0), Value(34.0), Value(60.0)}), listed({Value(170.0), Value(214.0), Value(160.0)})}); element(t157218, Jmod(num(add(sd_68301, i_68302->v)), 5.0)); }), Value(0.0)}; invoke(t157216, NM(204), SITE(103814), t157217, uint32_t(6)); }); });
double t_68306 = Jmod(num(add(sd_68301, i_68302->v)), 5.0); Value bright2_68307 = ({ Value t157219 = listed({listed({Value(236.0), Value(90.0), Value(70.0)}), listed({Value(250.0), Value(200.0), Value(60.0)}), listed({Value(80.0), Value(170.0), Value(220.0)}), listed({Value(120.0), Value(200.0), Value(110.0)}), listed({Value(240.0), Value(140.0), Value(190.0)})}); element(t157219, std::floor((5.0 * num(f11208(1.0, sd_68301, i_68302))))); });
if (((t_68306 == 0.0) || (t_68306 == 3.0))) {
{
(void)({ const Value t157220 = B8_68298; ({ const Value t157221[] = {Value((x_68303 + 1.3)), Value((y_68304 + 1.0)), Value(0.2), listed({Value(96.0), Value(160.0), Value(220.0)})}; invoke(t157220, NM(207), SITE(103815), t157221, uint32_t(4)); }); });
(void)({ const Value t157222 = B8_68298; ({ const Value t157223[] = {listed({listed({Value(x_68303), Value(y_68304)}), listed({Value(x_68303), Value((y_68304 + 0.3))}), listed({Value((x_68303 + 1.74)), Value((y_68304 + 0.24))}), listed({Value((x_68303 + 1.74)), Value(y_68304)})}), listed({Value(196.0), Value(196.0), Value(190.0)}), Value(0.0)}; invoke(t157222, NM(203), SITE(103816), t157223, uint32_t(3)); }); });
(void)({ const Value t157224 = B8_68298; ({ const Value t157225[] = {listed({listed({Value((x_68303 + 0.4)), Value((y_68304 + 0.3))}), listed({Value((x_68303 + 0.4)), Value((y_68304 + 0.8))}), listed({Value((x_68303 + 0.55)), Value((y_68304 + 1.1))}), listed({Value((x_68303 + 0.7)), Value((y_68304 + 0.8))}), listed({Value((x_68303 + 0.7)), Value((y_68304 + 0.3))})}), bright2_68307, Value(0.0)}; invoke(t157224, NM(203), SITE(103817), t157225, uint32_t(3)); }); });
}
} else {
if ((t_68306 == 1.0)) {
{
(void)({ const Value t157226 = B8_68298; ({ const Value t157227[] = {listed({listed({Value(x_68303), Value(y_68304)}), listed({Value(x_68303), Value((y_68304 + 0.3))}), listed({Value((x_68303 + 1.74)), Value((y_68304 + 0.3))}), listed({Value((x_68303 + 1.74)), Value(y_68304)})}), listed({Value(110.0), Value(170.0), Value(90.0)}), Value(0.0)}; invoke(t157226, NM(203), SITE(103818), t157227, uint32_t(3)); }); });
(void)({ const Value t157228 = B8_68298; ({ const Value t157229[] = {Value((x_68303 + 0.3)), Value((y_68304 + 0.3)), Value(0.6), Value(0.4), bright2_68307, Value(0.0)}; invoke(t157228, NM(204), SITE(103819), t157229, uint32_t(6)); }); });
(void)({ const Value t157230 = B8_68298; ({ const Value t157231[] = {listed({listed({Value((x_68303 + 0.2)), Value((y_68304 + 0.7))}), listed({Value((x_68303 + 0.6)), Value((y_68304 + 1.05))}), listed({Value((x_68303 + 1.0)), Value((y_68304 + 0.7))})}), listed({Value(180.0), Value(70.0), Value(60.0)}), Value(0.0)}; invoke(t157230, NM(203), SITE(103820), t157231, uint32_t(3)); }); });
(void)({ const Value t157232 = B8_68298; ({ const Value t157233[] = {Value((x_68303 + 1.4)), Value((y_68304 + 1.1)), Value(0.16), listed({Value(250.0), Value(210.0), Value(70.0)})}; invoke(t157232, NM(207), SITE(103821), t157233, uint32_t(4)); }); });
}
} else {
if ((t_68306 == 2.0)) {
{
(void)({ const Value t157234 = B8_68298; ({ const Value t157235[] = {Value((x_68303 + 0.3)), Value((y_68304 + 0.3)), Value(1.1), Value(0.3), bright2_68307, Value(0.0)}; invoke(t157234, NM(204), SITE(103822), t157235, uint32_t(6)); }); });
(void)({ const Value t157236 = B8_68298; ({ const Value t157237[] = {Value((x_68303 + 0.55)), Value((y_68304 + 0.26)), Value(0.15), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t157236, NM(207), SITE(103823), t157237, uint32_t(4)); }); });
(void)({ const Value t157238 = B8_68298; ({ const Value t157239[] = {Value((x_68303 + 1.15)), Value((y_68304 + 0.26)), Value(0.15), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t157238, NM(207), SITE(103824), t157239, uint32_t(4)); }); });
(void)({ const Value t157240 = B8_68298; ({ const Value t157241[] = {Value((x_68303 + 0.6)), Value((y_68304 + 0.6)), Value(0.5), Value(0.24), listed({Value(200.0), Value(230.0), Value(240.0)}), Value(0.0)}; invoke(t157240, NM(204), SITE(103825), t157241, uint32_t(6)); }); });
}
} else {
{
for (Walk t157242(listed({listed({Value(0.4), Value(0.5)}), listed({Value(0.8), Value(0.36)}), listed({Value(1.2), Value(0.56)})})); t157242.next();) { const Value t157243 = listOf(t157242.now()); Value e_68309 = element(t157243, 0.0); Value k_68310 = element(t157243, 1.0);
{
(void)({ const Value t157244 = B8_68298; ({ const Value t157245[] = {listed({listed({add(Value(x_68303), e_68309), Value((y_68304 + 0.1))}), listed({add(Value(x_68303), e_68309), add(Value((y_68304 + 0.1)), k_68310)})}), bright2_68307, Value(0.1)}; invoke(t157244, NM(195), SITE(103826), t157245, uint32_t(3)); }); });
(void)({ const Value t157246 = B8_68298; ({ const Value t157247[] = {add(Value(x_68303), e_68309), add(Value((y_68304 + 0.2)), k_68310), Value(0.13), listed({Value(240.0), Value(200.0), Value(170.0)})}; invoke(t157246, NM(207), SITE(103827), t157247, uint32_t(4)); }); });
}
}
}
}
}
}
}
} }
(void)({ const Value t157248 = B8_68298; ({ const Value t157249[] = {add(add(TX(7761), Value((1.0 + Jmod(num(sd_68301), 4.0)))), TX(1089)), Value(0.0), Value(3.75), Value(0.5), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t157248, NM(60), SITE(103828), t157249, uint32_t(5)); }); });
(void)({ const Value t157250 = B8_68298; ({ const Value t157251[] = {Value((-5.6)), Value(5.1), Value(11.2), Value(0.7), add(sd_68301, Value(1.0)), Value(0.8)}; invoke(t157250, NM(25), SITE(103829), t157251, uint32_t(6)); }); });
(void)({ const Value t157252 = B8_68298; ({ const Value t157253[] = {Value((-2.0)), Value(0.5), Value(4.0), Value(0.12), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t157252, NM(204), SITE(103830), t157253, uint32_t(5)); }); });
for (Walk t157254(listed({Value((-1.8)), Value(1.7)})); t157254.next();) { Value x_68311 = t157254.now();
(void)({ const Value t157255 = B8_68298; ({ const Value t157256[] = {x_68311, Value(0.0), Value(0.1), Value(0.5), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t157255, NM(204), SITE(103831), t157256, uint32_t(5)); }); });
}
(void)({ const Value t157257[] = {B8_68298, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_2495, undefined, t157257, uint32_t(2)); });
return undefined;
}
// bystander 86094
Value w11235(const Call& c) { Globals& G = *now_; (void)c;     Value i_68396 = c[0]; Value B8_68397 = c[1]; 
return ({ const Value t157405[] = {B8_68397, Value(function(w11236, "", 1, {i_68396, B8_68397}, 2))}; call(G.onto3_2511, undefined, t157405, uint32_t(2)); });
}
// function 86203
Value w11246(const Call& c) { (void)c;   const Value x_68464 = c.fn->held_()[0]; const double w_68465 = num(c.fn->held_()[1]);  Value __68467 = c[0]; Value e_68468 = c[1]; 
return listed({listed({Value((num(x_68464) - w_68465)), Value((0.6 + (num(e_68468) * 0.6)))}), listed({add(x_68464, Value(w_68465)), Value((0.6 + (num(e_68468) * 0.6)))})});
}
// sw 88544
double f11442(double i_69586, Value K_69575, Value a2_69577) { 
return (0.05 * std::sin(num(add(Value(((num(get(K_69575, NM(94), SITE(105659))) * 1.3) + (i_69586 * 0.8))), a2_69577))));
}
// tex 89218
Value w11491(const Call& c) { Globals& G = *now_; (void)c;     Value K_69861 = c[0]; Value kind3_69862 = c[1]; Value px3_69863 = c[2]; 
Value key7_69864 = ({ Value t160877 = add(kind3_69862, px3_69863); add(t160877, Value(equal(get(get(K_69861, NM(99), SITE(105872)), NM(278), SITE(105873)), Value(true)))); });
if (isIn(key7_69864, G.TEX_2702)) {
return element(G.TEX_2702, key7_69864);
}
Value o_69865 = ({ const Value t160878[] = {Value((16.0 * num(px3_69863))), Value((32.0 * num(px3_69863)))}; call(G.can2_2703, undefined, t160878, uint32_t(2)); }); Value g_69866 = ({ Value t160880; t160880 = ({ const Value t160881 = o_69865; if (t160881.none()) goto L160879; const Value t160882 = get(t160881, NM(592), SITE(105874)); if (t160882.none()) goto L160879; ({ const Value t160883[] = {TX(304)}; call(t160882, t160881, t160883, uint32_t(1)); }); }); L160879: t160880; });
if ((!truthy(g_69866) || !truthy(get(get(K_69861, NM(99), SITE(105875)), NM(2743), SITE(105876))))) {
return ({ const Value t160884 = null; put(G.TEX_2702, key7_69864, t160884); t160884; });
}

{ double e_69871 = 0.0;
for (; (e_69871 < 32.0); (e_69871 = (e_69871 + 1.0))) {
{ double k_69872 = 0.0;
for (; (k_69872 < 16.0); (k_69872 = (k_69872 + 1.0))) {
{
Value v_69873 = ({ double t160887 = e_69871; f11492(t160887, k_69872, 1.0); }); double x_69874 = (k_69872 * num(px3_69863)); double y_69875 = (e_69871 * num(px3_69863));
if (equal(kind3_69862, TX(2068))) {
{
(void)({ const Value t160888 = glue({TX(73), Value(double(i32((30.0 + (40.0 * num(v_69873)))) | i32(0.0))), TX(25), Value(double(i32((42.0 + (40.0 * num(v_69873)))) | i32(0.0))), TX(25), Value(double(i32((56.0 + (40.0 * num(v_69873)))) | i32(0.0))), TX(2529)}); set(g_69866, NM(49), t160888, SITE(105877)); t160888; });
(void)({ const Value t160889 = g_69866; ({ const Value t160890[] = {Value((x_69874 + (num(px3_69863) * 0.2))), Value((y_69875 + (num(px3_69863) * 0.24))), Value((num(px3_69863) * 0.6)), Value((num(px3_69863) * 0.54))}; invoke(t160889, NM(235), SITE(105878), t160890, uint32_t(4)); }); });
}
} else {
if (equal(kind3_69862, TX(2069))) {
{
(void)({ const Value t160891 = glue({TX(73), Value(double(i32((34.0 + (34.0 * num(v_69873)))) | i32(0.0))), TX(25), Value(double(i32((48.0 + (34.0 * num(v_69873)))) | i32(0.0))), TX(25), Value(double(i32((62.0 + (34.0 * num(v_69873)))) | i32(0.0))), TX(7792)}); set(g_69866, NM(49), t160891, SITE(105879)); t160891; });
(void)({ const Value t160892 = g_69866; ({ const Value t160893[] = {Value(x_69874), Value((y_69875 + (num(px3_69863) * 0.3))), px3_69863, Value((num(px3_69863) * 0.5))}; invoke(t160892, NM(235), SITE(105880), t160893, uint32_t(4)); }); });
if (less(px3_69863, Value(7.0), 1)) {
{
(void)({ const Value t160894 = TX(7793); set(g_69866, NM(49), t160894, SITE(105881)); t160894; });
(void)({ const Value t160895 = g_69866; ({ const Value t160896[] = {Value(x_69874), Value((y_69875 + (num(px3_69863) * 0.3))), Value((num(px3_69863) * 0.06)), Value((num(px3_69863) * 0.5))}; invoke(t160895, NM(235), SITE(105882), t160896, uint32_t(4)); }); });
}
}
}
} else {
if (equal(kind3_69862, TX(2067))) {
{
(void)({ const Value t160897 = (less(v_69873, Value(0.5), 0) ? glue({TX(7794), Value((0.05 + (0.2 * num(v_69873)))), TX(74)}) : glue({TX(7795), Value((0.12 * (num(v_69873) - 0.5))), TX(74)})); set(g_69866, NM(49), t160897, SITE(105883)); t160897; });
(void)({ const Value t160898 = g_69866; ({ const Value t160899[] = {Value(x_69874), Value(y_69875), px3_69863, px3_69863}; invoke(t160898, NM(235), SITE(105884), t160899, uint32_t(4)); }); });
(void)({ const Value t160900 = TX(7796); set(g_69866, NM(49), t160900, SITE(105885)); t160900; });
(void)({ const Value t160901 = g_69866; ({ const Value t160902[] = {Value(x_69874), Value(y_69875), Value(Jmax(0.6, (num(px3_69863) * 0.07))), px3_69863}; invoke(t160901, NM(235), SITE(105886), t160902, uint32_t(4)); }); });
(void)({ const Value t160903 = g_69866; ({ const Value t160904[] = {Value(x_69874), Value((y_69875 + (num(px3_69863) * 0.82))), px3_69863, Value((num(px3_69863) * 0.18))}; invoke(t160903, NM(235), SITE(105887), t160904, uint32_t(4)); }); });
}
} else {
if (equal(kind3_69862, TX(2070))) {
{
(void)({ const Value t160905 = TX(7797); set(g_69866, NM(49), t160905, SITE(105888)); t160905; });
(void)({ const Value t160906 = g_69866; ({ const Value t160907[] = {Value((x_69874 + (num(px3_69863) * 0.05))), Value((y_69875 + (num(px3_69863) * 0.1))), Value((num(px3_69863) * 0.9)), Value((num(px3_69863) * 0.5))}; invoke(t160906, NM(235), SITE(105889), t160907, uint32_t(4)); }); });
(void)({ const Value t160908 = glue({TX(73), Value(double(i32((200.0 + (40.0 * num(v_69873)))) | i32(0.0))), TX(25), Value(double(i32((196.0 + (40.0 * num(v_69873)))) | i32(0.0))), TX(25), Value(double(i32((186.0 + (40.0 * num(v_69873)))) | i32(0.0))), TX(7798)}); set(g_69866, NM(49), t160908, SITE(105890)); t160908; });
(void)({ const Value t160909 = g_69866; ({ const Value t160910[] = {Value((x_69874 + (num(px3_69863) * 0.02))), Value((y_69875 + (num(px3_69863) * 0.56))), Value((num(px3_69863) * 0.96)), Value((num(px3_69863) * 0.3))}; invoke(t160909, NM(235), SITE(105891), t160910, uint32_t(4)); }); });
if (less(v_69873, Value(0.16), 0)) {
{
(void)({ const Value t160912 = ({ Value t160911 = listed({TX(7799), TX(7800), TX(7801)}); element(t160911, Jmod(k_69872, 3.0)); }); set(g_69866, NM(49), t160912, SITE(105892)); t160912; });
(void)({ const Value t160913 = g_69866; ({ const Value t160914[] = {Value((x_69874 + (num(px3_69863) * 0.2))), Value((y_69875 + (num(px3_69863) * 0.5))), Value((num(px3_69863) * 0.5)), Value((num(px3_69863) * 0.24))}; invoke(t160913, NM(235), SITE(105893), t160914, uint32_t(4)); }); });
}
}
}
}
}
}
}
}
} }
} }
return ({ Value t160918 = G.TEX_2702; ({ const Value t160917 = ({ const Value t160915 = get(K_69861, NM(99), SITE(105894)); ({ const Value t160916[] = {o_69865, TX(6462)}; invoke(t160915, NM(2743), SITE(105895), t160916, uint32_t(2)); }); }); put(t160918, key7_69864, t160917); t160917; }); });
}
// nightTex 89270
Value w11494(const Call& c) { Globals& G = *now_; (void)c;     Value K_69894 = c[0]; Value px3_69895 = c[1]; Value a2_69896 = c[2]; Value b_69897 = c[3]; Value d_69898 = c[4]; 
double key7_69899 = ({ Value t160943 = add(Value(({ double t160942 = ({ double t160941 = (num(px3_69895) * 1000.0); (t160941 + (num(a2_69896) * 100.0)); }); (t160942 + (num(b_69897) * 10.0)); })), d_69898); (num(t160943) * (equal(get(get(K_69894, NM(99), SITE(105906)), NM(278), SITE(105907)), Value(true)) ? (-1.0) : 1.0)); });
Value t_69900 = ({ const Value t160944 = G.NIGHT_2706; ({ const Value t160945[] = {Value(key7_69899)}; invoke(t160944, NM(147), SITE(105908), t160945, uint32_t(1)); }); });
if (({ Value t160946 = t_69900; !equal(t160946, ({ 0.0; undefined; })); })) {
return t_69900;
}
Value o_69901 = ({ const Value t160947[] = {Value((16.0 * num(px3_69895))), Value((32.0 * num(px3_69895)))}; call(G.can2_2703, undefined, t160947, uint32_t(2)); }); Value g_69902 = ({ Value t160949; t160949 = ({ const Value t160950 = o_69901; if (t160950.none()) goto L160948; const Value t160951 = get(t160950, NM(592), SITE(105909)); if (t160951.none()) goto L160948; ({ const Value t160952[] = {TX(304)}; call(t160951, t160950, t160952, uint32_t(1)); }); }); L160948: t160949; });
if ((!truthy(g_69902) || !truthy(get(get(K_69894, NM(99), SITE(105910)), NM(2743), SITE(105911))))) {
return null;
}

{ double e_69907 = 0.0;
for (; (e_69907 < 32.0); (e_69907 = (e_69907 + 1.0))) {
{ double k_69908 = 0.0;
for (; (k_69908 < 16.0); (k_69908 = (k_69908 + 1.0))) {
{
Value v_69909 = ({ double t160955 = e_69907; f11495(t160955, k_69908, 1.0); }); Value al_69910 = (less(v_69909, Value(0.3), 0) ? a2_69896 : (less(v_69909, Value(0.62), 0) ? b_69897 : (less(v_69909, Value(0.74), 0) ? d_69898 : Value(0.0)))); Value u_69911 = ({ double t160956 = e_69907; f11495(t160956, k_69908, 3.0); }); Value col_69912 = (less(v_69909, Value(0.62), 3) ? listed({Value(255.0), Value((170.0 + (60.0 * num(u_69911)))), Value(110.0)}) : (less(u_69911, Value(0.55), 0) ? listed({Value(255.0), Value(214.0), Value(150.0)}) : (less(u_69911, Value(0.85), 0) ? listed({Value(236.0), Value(242.0), Value(255.0)}) : listed({Value(255.0), Value(236.0), Value(200.0)})))); bool row7_69913 = ((less(v_69909, Value(0.3), 3) && less(v_69909, Value(0.62), 0)) && less(f11495(e_69907, 0.0, 9.0), Value(0.16), 0));
(void)({ const Value t160960 = (truthy(al_69910) ? glue({TX(73), ({ const Value t160957 = col_69912; ({ const Value t160958[] = {Value(function(w11496, "", 1, {}, 2))}; invoke(t160957, NM(41), SITE(105912), t160958, uint32_t(1)); }); }), TX(25), Value((((0.6 + (0.4 * num(({ double t160959 = e_69907; f11495(t160959, k_69908, 4.0); })))) * num(al_69910)) / 6.0)), TX(74)}) : TX(7802)); set(g_69902, NM(49), t160960, SITE(105913)); t160960; });
(void)({ const Value t160961 = g_69902; ({ const Value t160962[] = {Value(({ double t160963 = (k_69908 * num(px3_69895)); (t160963 + (row7_69913 ? 0.0 : (num(px3_69895) * 0.14))); })), Value(({ double t160964 = (e_69907 * num(px3_69895)); (t160964 + (num(px3_69895) * 0.24)); })), (row7_69913 ? px3_69895 : Value((num(px3_69895) * 0.72))), Value((num(px3_69895) * 0.56))}; invoke(t160961, NM(235), SITE(105914), t160962, uint32_t(4)); }); });
}
} }
} }
(void)(t_69900 = ({ const Value t160965 = get(K_69894, NM(99), SITE(105915)); ({ const Value t160966[] = {o_69901, TX(6462)}; invoke(t160965, NM(2743), SITE(105916), t160966, uint32_t(2)); }); }));
(void)({ const Value t160967 = G.NIGHT_2706; ({ const Value t160968[] = {Value(key7_69899), t_69900}; invoke(t160967, NM(150), SITE(105917), t160968, uint32_t(2)); }); });
if (less(get(G.NIGHT_2706, NM(148), SITE(105918)), Value(70.0), 1)) {
(void)({ const Value t160969 = G.NIGHT_2706; ({ const Value t160970[] = {get(({ const Value t160972 = ({ const Value t160971 = G.NIGHT_2706; invoke(t160971, NM(415), SITE(105919), nullptr, uint32_t(0)); }); invoke(t160972, NM(469), SITE(105920), nullptr, uint32_t(0)); }), NM(470), SITE(105921))}; invoke(t160969, NM(471), SITE(105922), t160970, uint32_t(1)); }); });
}
return t_69900;
}
// function 90720
Value w11546(const Call& c) { Globals& G = *now_; (void)c;   const Value K_70146 = c.fn->held_()[0]; const Value P14_70147 = c.fn->held_()[1]; const Value seed2_70149 = c.fn->held_()[2];  const Value t161299 = listOf(c[0]); Value a2_70150 = element(t161299, 0.0); Value h4_70151 = element(t161299, 1.0); Value n3_70152 = element(t161299, 2.0); Value e_70153 = c[1]; 
return ({ const Value t161300[] = {K_70146, P14_70147, a2_70150, h4_70151, n3_70152, ({ const Value t161301[] = {add(seed2_70149, e_70153), Value(6.0)}; call(G.mod2_2693, undefined, t161301, uint32_t(2)); })}; call(G.grow2_2680, undefined, t161300, uint32_t(6)); });
}
// X 91595
double f11572(double x_70366, double k_70364) { 
return (x_70366 * k_70364);
}
// rgbOf 92503
Value f11648(Value q2_70949) { 
return ({ const Value t163589 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t163590[] = {Value(function(w11649, "", 1, {q2_70949}, 2))}; invoke(t163589, NM(41), SITE(107249), t163590, uint32_t(1)); }); });
}
// hex4 92514
Value w11652(const Call& c) { (void)c;     Value q2_70954 = c[0]; 
return add(TX(1325), ({ const Value t163599 = ({ const Value t163597 = q2_70954; ({ const Value t163598[] = {Value(function(w11653, "", 1, {}, 2))}; invoke(t163597, NM(41), SITE(107259), t163598, uint32_t(1)); }); }); ({ const Value t163600[] = {TX(26)}; invoke(t163599, NM(42), SITE(107260), t163600, uint32_t(1)); }); }));
}
// function 93031
Value w11713(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71343 = c.fn->held_()[0]; const Value q2_71344 = c.fn->held_()[1]; const Value T4_71345 = c.fn->held_()[2];  Value X_71347 = c[0]; Value j_71348 = c[1]; Value dir_71349 = c[2]; Value u_71350 = c[3]; 
(void)({ Value t164710 = get(q2_71344, NM(74), SITE(107884)); Value t164711 = add(Value((num(get(q2_71344, NM(78), SITE(107885))) * 3.0)), j_71348); f3476(K_71343, X_71347, t164710, t164711, made(SHAPE(1774), {Value(1.0), Value(double(i32(num(j_71348)) & i32(1.0))), dir_71349, add(Value((num(({ const Value t164709[] = {u_71350}; call(G.step2_2787, undefined, t164709, uint32_t(1)); })) * 1.2)), j_71348)})); });
Value P14_71351 = ({ const Value t164712[] = {K_71343, ({ const Value t164713 = K_71343; ({ const Value t164714[] = {X_71347, get(q2_71344, NM(74), SITE(107886))}; invoke(t164713, NM(260), SITE(107887), t164714, uint32_t(2)); }); }), ({ const Value t164715 = K_71343; ({ const Value t164716[] = {({ const Value t164717 = get(K_71343, NM(90), SITE(107888)); ({ const Value t164718[] = {X_71347}; invoke(t164717, NM(338), SITE(107889), t164718, uint32_t(1)); }); }), get(q2_71344, NM(74), SITE(107890))}; invoke(t164715, NM(261), SITE(107891), t164716, uint32_t(2)); }); }), get(T4_71345, NM(191), SITE(107892)), get(T4_71345, NM(196), SITE(107893)), dir_71349}; call(G.pen5_2630, undefined, t164712, uint32_t(6)); });
if (less(get(get(K_71343, NM(91), SITE(107894)), NM(70), SITE(107895)), Value(12.0), 0)) {
(void)({ const Value t164719 = P14_71351; ({ const Value t164720[] = {listed({listed({Value((-0.17)), Value(1.42)}), listed({Value((-0.19)), Value(0.92)}), listed({Value(0.17), Value(0.92)}), listed({Value(0.15), Value(1.42)})}), ({ const Value t164722 = ({ const Value t164721[] = {K_71343}; call(G.near6_1913, undefined, t164721, uint32_t(1)); }); ({ const Value t164723[] = {listed({Value(70.0), Value(50.0), Value(60.0)})}; call(t164722, undefined, t164723, uint32_t(1)); }); }), Value(false)}; invoke(t164719, NM(203), SITE(107896), t164720, uint32_t(3)); }); });
}
if (!truthy(j_71348)) {
{
(void)({ const Value t164724 = P14_71351; ({ const Value t164725[] = {Value((-0.3)), Value(0.6), Value(0.2), Value(0.2), ({ const Value t164727 = ({ const Value t164726[] = {K_71343}; call(G.near6_1913, undefined, t164726, uint32_t(1)); }); ({ const Value t164728[] = {listed({Value(190.0), Value(160.0), Value(110.0)})}; call(t164727, undefined, t164728, uint32_t(1)); }); })}; invoke(t164724, NM(204), SITE(107897), t164725, uint32_t(5)); }); });
}
}
return undefined;
}
// function 94589
Value w11843(const Call& c) { Globals& G = *now_; (void)c;     Value e_71985 = c[0]; 
return ({ const Value t166283 = ({ const Value t166281[] = {e_71985}; call(G.fair4_2825, undefined, t166281, uint32_t(1)); }); !truthy(t166283) ? t166283 : Value(!truthy(({ const Value t166282[] = {e_71985}; call(G.white_2827, undefined, t166282, uint32_t(1)); }))); });
}
// quad 95647
Value f11928(Value o0_72333, Value h0_72334, Value k0_72335, Value o1_72336, Value h1_72337, Value k1_72338, Value col_72339, double k_72340, Value L2_72300, Value at11_72302, Value a2_72320, Value b_72321, Value o_72310) { if (missing(k_72340)) k_72340 = 3.0; 
return ({ const Value t167038 = L2_72300; ({ const Value t167039[] = {({ const Value t167040[] = {a2_72320, o0_72333, h0_72334}; call(at11_72302, undefined, t167040, uint32_t(3)); }), ({ const Value t167041[] = {b_72321, o1_72336, h1_72337}; call(at11_72302, undefined, t167041, uint32_t(3)); }), ({ const Value t167042[] = {b_72321, element(k1_72338, 0.0), element(k1_72338, 1.0)}; call(at11_72302, undefined, t167042, uint32_t(3)); }), ({ const Value t167043[] = {a2_72320, element(k0_72335, 0.0), element(k0_72335, 1.0)}; call(at11_72302, undefined, t167043, uint32_t(3)); }), col_72339, Value(k_72340), f11927(a2_72320, o_72310), f11927(b_72321, o_72310), f11927(b_72321, o_72310), f11927(a2_72320, o_72310)}; invoke(t167038, NM(1588), SITE(109332), t167039, uint32_t(10)); }); });
}
// function 96759
Value w12065(const Call& c) { (void)c;     Value f3_73048 = c[0]; 
return Value(((-num(get(f3_73048, NM(1628), SITE(110083)))) - 0.5));
}
// own 96881
Value w12101(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_73225 = c[0]; Value q2_73226 = c[1]; Value l_73227 = c[2]; Value a2_73228 = c[3]; Value b_73229 = c[4]; Value u3_73230 = c[5]; 
(void)({ const Value t168342 = u3_73230; set(self, NM(2913), t168342, SITE(110180)); t168342; });
bool hall2_73231 = ({ Value t168343 = get(q2_73226, NM(100), SITE(110181)); !equal(t168343, ({ 0.0; undefined; })); }); Value sum5_73232 = (hall2_73231 ? ({ Value t168344 = get(q2_73226, NM(100), SITE(110182)); add(t168344, get(q2_73226, NM(169), SITE(110183))); }) : Value((2.0 * num(get(q2_73226, NM(1027), SITE(110184))))));
for (Walk t168345(listed({Value((-1.0)), Value(1.0)})); t168345.next();) { Value side7_73233 = t168345.now();
{
Value Q_73234 = ({ const Value t168346[] = {get(self, NM(32), SITE(110185)), q2_73226, side7_73233}; call(G.place32_2456, undefined, t168346, uint32_t(3)); }); Value hits2_73235 = Value(array());
(void)({ Value t168347 = get(self, NM(32), SITE(110186)); Value t168348 = (less(side7_73233, Value(0.0), 0) ? a2_73228 : Value((num(sum5_73232) - num(b_73229)))); Value t168349 = (less(side7_73233, Value(0.0), 0) ? b_73229 : Value((num(sum5_73232) - num(a2_73228)))); f3074(t168347, Q_73234, t168348, t168349, Value(function(w12102, "", 2, {hits2_73235}, 2)), undefined); });
for (Walk t168350(hits2_73235); t168350.next();) { const Value t168351 = listOf(t168350.now()); Value what_73238 = element(t168351, 0.0); Value e_73239 = element(t168351, 1.0);
(void)({ Value t168353; t168353 = ({ const Value t168354 = self; const Value t168355 = element(t168354, what_73238); if (t168355.none()) goto L168352; ({ const Value t168356[] = {k_73225, (hall2_73231 ? q2_73226 : made(SHAPE(1807), {Value((num(({ const Value t168357 = Q_73234; ({ const Value t168358[] = {get(e_73239, NM(74), SITE(110187))}; invoke(t168357, NM(100), SITE(110188), t168358, uint32_t(1)); }); })) - 8.0)), add(({ const Value t168359 = Q_73234; ({ const Value t168360[] = {get(e_73239, NM(74), SITE(110189))}; invoke(t168359, NM(169), SITE(110190), t168360, uint32_t(1)); }); }), Value(8.0)), Value(0.0)})), Q_73234, l_73227, e_73239, a2_73228, b_73229}; call(t168355, t168354, t168356, uint32_t(7)); }); }); L168352: t168353; });
}
}
}
return undefined;
}
// function 97146
Value w12171(const Call& c) { (void)c;   const Value o_73609 = c.fn->held_()[0]; const double e_73613 = num(c.fn->held_()[1]);  Value f3_73619 = c[0]; 
return Value((num(({ const Value t168851[] = {f3_73619}; call(o_73609, undefined, t168851, uint32_t(1)); })) - e_73613));
}
// bridge 97258
Value w12219(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_73809 = c[0]; Value h4_73810 = c[1]; Value Q_73811 = c[2]; Value l_73812 = c[3]; const Value t169036 = c[4]; needObject(t169036); Value z_73813 = get(t169036, NM(74), SITE(110612)); Value a2_73814 = c[5]; Value b_73815 = c[6]; 
const Value t169037 = k_73809; needObject(t169037); Value L2_73816 = get(t169037, NM(190), SITE(110613)); Value F6_73817 = get(t169037, NM(247), SITE(110614)); Value pt_73818 = get(t169037, NM(2905), SITE(110615)); Value band5_73819 = get(t169037, NM(537), SITE(110616)); Value sc_73820 = get(t169037, NM(1153), SITE(110617)); Value fine_73821 = get(t169037, NM(801), SITE(110618)); double H5_73822 = 13.0; double S37_73823 = 150.0; Value o_73824 = Value(function(w12220, "o", 1, {Q_73811, z_73813, self}, 2)); Value st4_73825 = listed({Value(190.0), Value(188.0), Value(180.0)}); Value at11_73826 = Value(function(w12221, "at11", 3, {pt_73818}, 2)); Value m3_73827 = ({ const Value t169038 = l_73812; ({ const Value t169039[] = {Value(function(w12222, "", 1, {h4_73810}, 2))}; invoke(t169038, NM(4), SITE(110619), t169039, uint32_t(1)); }); });
if (less(lengthOf(m3_73827, SITE(110620)), Value(2.0), 0)) {
return undefined;
}
for (Walk t169040(listed({Value((-3.4)), Value(3.4)})); t169040.next();) { Value e_73833 = t169040.now();
(void)({ const Value t169041[] = {m3_73827, Value(function(w12223, "", 1, {o_73824, e_73833}, 2)), Value((H5_73822 - 2.0)), Value(function(w12224, "", 1, {o_73824, e_73833}, 2)), Value(H5_73822), st4_73825, get(self, NM(2913), SITE(110621))}; call(band5_73819, undefined, t169041, uint32_t(7)); });
}
(void)({ const Value t169042[] = {m3_73827, Value(function(w12225, "", 1, {o_73824}, 2)), Value((H5_73822 - 2.0)), Value(function(w12226, "", 1, {o_73824}, 2)), Value((H5_73822 - 2.0)), ({ const Value t169043[] = {st4_73825, Value(0.5)}; call(G.dim3_2958, undefined, t169043, uint32_t(2)); }), get(self, NM(2913), SITE(110622))}; call(band5_73819, undefined, t169042, uint32_t(7)); });
{ double s2_73838 = (std::ceil((num(a2_73814) / S37_73823)) * S37_73823);
for (; less(Value(s2_73838), b_73815, 0); (void)(s2_73838 = (s2_73838 + S37_73823))) {
if ((({ double t169045 = s2_73838; less(Value(t169045), add(get(h4_73810, NM(100), SITE(110623)), Value(20.0)), 1); }) && ({ double t169046 = s2_73838; (t169046 < (num(get(h4_73810, NM(169), SITE(110624))) - 20.0)); }))) {
{
Value p_73839 = ({ const Value t169047[] = {Value(s2_73838)}; call(F6_73817, undefined, t169047, uint32_t(1)); });
for (Walk t169048(listed({Value((-3.8)), Value(3.8)})); t169048.next();) { Value e_73840 = t169048.now();
(void)({ const Value t169049 = sc_73820; ({ const Value t169050[] = {L2_73816, p_73839, at11_73826, add(({ const Value t169051[] = {p_73839}; call(o_73824, undefined, t169051, uint32_t(1)); }), e_73840), Value(1.3), Value(48.6), Value(2.0), st4_73825, Value((-2.6)), get(self, NM(2913), SITE(110625))}; invoke(t169049, NM(849), SITE(110626), t169050, uint32_t(10)); }); });
}
(void)({ const Value t169052 = sc_73820; ({ const Value t169053[] = {L2_73816, p_73839, at11_73826, ({ const Value t169054[] = {p_73839}; call(o_73824, undefined, t169054, uint32_t(1)); }), Value(7.0), Value(1.4), Value(1.6), st4_73825, Value(38.0), get(self, NM(2913), SITE(110627))}; invoke(t169052, NM(849), SITE(110628), t169053, uint32_t(10)); }); });
{ double e_73841 = 1.0;
for (; (e_73841 < 8.0); (e_73841 = (e_73841 + 1.0))) {
for (Walk t169056(listed({Value((-1.0)), Value(1.0)})); t169056.next();) { Value d_73842 = t169056.now();
for (Walk t169057(listed({Value((-3.6)), Value(3.6)})); t169057.next();) { Value x_73843 = t169057.now();
{
Value s1_73844 = ({ const Value t169058[] = {Value(({ double t169059 = s2_73838; (t169059 + (((num(d_73842) * e_73841) * S37_73823) * 0.062)); })), add(get(h4_73810, NM(100), SITE(110629)), Value(10.0)), Value((num(get(h4_73810, NM(169), SITE(110630))) - 10.0))}; call(G.clamp_25, undefined, t169058, uint32_t(3)); }); Value g_73845 = ({ const Value t169060[] = {s1_73844}; call(F6_73817, undefined, t169060, uint32_t(1)); }); double q2_73846 = (truthy(fine_73821) ? 0.09 : 0.2);
(void)({ const Value t169061 = L2_73816; ({ const Value t169062[] = {({ const Value t169063[] = {p_73839, add(({ const Value t169064[] = {p_73839}; call(o_73824, undefined, t169064, uint32_t(1)); }), x_73843), Value((45.0 - (e_73841 * 3.0)))}; call(pt_73818, undefined, t169063, uint32_t(3)); }), ({ const Value t169065[] = {g_73845, add(({ const Value t169066[] = {g_73845}; call(o_73824, undefined, t169066, uint32_t(1)); }), x_73843), Value(H5_73822)}; call(pt_73818, undefined, t169065, uint32_t(3)); }), ({ const Value t169067[] = {g_73845, add(({ const Value t169068[] = {g_73845}; call(o_73824, undefined, t169068, uint32_t(1)); }), x_73843), Value((H5_73822 + (q2_73846 * 2.4)))}; call(pt_73818, undefined, t169067, uint32_t(3)); }), ({ const Value t169069[] = {p_73839, add(({ const Value t169070[] = {p_73839}; call(o_73824, undefined, t169070, uint32_t(1)); }), x_73843), Value(((45.0 - (e_73841 * 3.0)) + (q2_73846 * 2.4)))}; call(pt_73818, undefined, t169069, uint32_t(3)); }), listed({Value(110.0), Value(110.0), Value(108.0)}), get(self, NM(2913), SITE(110631))}; invoke(t169061, NM(1588), SITE(110632), t169062, uint32_t(6)); }); });
}
}
}
} }
}
}
} }
if (truthy(fine_73821)) {
{
{ double s2_73847 = (std::ceil((num(a2_73814) / 18.0)) * 18.0);
for (; less(Value(s2_73847), b_73815, 0); (void)(s2_73847 = (s2_73847 + 18.0))) {
if ((({ double t169072 = s2_73847; less(Value(t169072), add(get(h4_73810, NM(100), SITE(110633)), Value(18.0)), 1); }) && ({ double t169073 = s2_73847; (t169073 < (num(get(h4_73810, NM(169), SITE(110634))) - 18.0)); }))) {
{
Value p_73848 = ({ const Value t169074[] = {Value(s2_73847)}; call(F6_73817, undefined, t169074, uint32_t(1)); });
(void)({ const Value t169075 = sc_73820; ({ const Value t169076[] = {L2_73816, p_73848, at11_73826, Value(({ Value t169078 = ({ const Value t169077[] = {p_73848}; call(o_73824, undefined, t169077, uint32_t(1)); }); (num(t169078) - (num(get(Q_73811, NM(77), SITE(110635))) * 3.2)); })), Value(0.4), Value(0.4), Value(0.4), G.WARM17_2357, Value((H5_73822 + 2.6)), Value(2.0)}; invoke(t169075, NM(849), SITE(110636), t169076, uint32_t(10)); }); });
}
}
} }
}
}
return undefined;
}
// canopy 98887
Value w12335(const Call& c) { Globals& G = *now_; (void)c;      
return G.canopy2_3099;
}
// function 101066
Value w12567(const Call& c) { Globals& G = *now_; (void)c;   const Value at11_75478 = c.fn->held_()[0]; const Value i_75460 = c.fn->held_()[1]; const Value sg_75467 = c.fn->held_()[2]; const double lat2_75468 = num(c.fn->held_()[3]);  Value m3_75506 = c[0]; Value b_75507 = c[1]; 
Value q2_75508 = ({ const Value t172397[] = {({ const Value t172398[] = {Value(({ Value t172400 = ({ Value t172399 = get(i_75460, NM(76), SITE(113682)); add(t172399, Value((num(get(i_75460, NM(736), SITE(113683))) / 2.0))); }); (num(t172400) - (num(sg_75467) * num(m3_75506))); })), get(i_75460, NM(76), SITE(113684)), ({ Value t172401 = get(i_75460, NM(76), SITE(113685)); add(t172401, get(i_75460, NM(736), SITE(113686))); })}; call(G.clamp_25, undefined, t172398, uint32_t(3)); }), Value((lat2_75468 + (num(sg_75467) * num(b_75507))))}; call(at11_75478, undefined, t172397, uint32_t(2)); });
return listed({element(q2_75508, 0.0), element(q2_75508, 2.0), element(q2_75508, 1.0)});
}
// wall4 101086
Value f12569(Value a3_75538, Value b_75539, Value ha_75540, Value hb_75541, Value V3_75517, Value lean5_75512) { 
for (Walk t172455(listed({listed({a3_75538, Value(0.0)}), listed({b_75539, Value(0.0)}), listed({b_75539, hb_75541}), listed({a3_75538, Value(0.0)}), listed({b_75539, hb_75541}), listed({a3_75538, ha_75540})})); t172455.next();) { const Value t172456 = listOf(t172455.now()); Value q2_75542 = element(t172456, 0.0); Value y_75543 = element(t172456, 1.0);
(void)({ const Value t172457 = V3_75517; ({ Arr* t172458 = array(6); spread(t172458, q2_75542); t172458->push(Value((-1.0))); t172458->push(Value((-1.0))); t172458->push(Value(0.0)); t172458->push(y_75543); spread(t172458, lean5_75512); const Value t172458r = invoke(t172457, NM(5), SITE(113720), t172458->a, uint32_t(t172458->n)); keep(t172458); t172458r; }); });
}
return undefined;
}
// reset 101376
Value w12602(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t172869 = 0.0; set(self, NM(2355), Value(t172869), SITE(114191)); t172869; });
(void)({ const Value t172870 = null; set(self, NM(1593), t172870, SITE(114192)); t172870; });
(void)({ const Value t172871 = null; set(self, NM(2973), t172871, SITE(114193)); t172871; });
(void)({ const Value t172872 = listed({null, null}); set(self, NM(107), t172872, SITE(114194)); t172872; });
(void)({ const double t172873 = 1.0; set(self, NM(93), Value(t172873), SITE(114195)); t172873; });
(void)({ const double t172874 = 0.0; set(self, NM(1143), Value(t172874), SITE(114196)); t172874; });
(void)({ const bool t172875 = true; set(self, NM(1313), Value(t172875), SITE(114197)); t172875; });
(void)({ const double t172876 = 0.0; set(self, NM(2526), Value(t172876), SITE(114198)); t172876; });
return undefined;
}
// hi 101558
double f12615(Value e_75820) { 
return ({ Value t173224 = get(e_75820, NM(574), SITE(114556)); (num(t173224) / num(get(e_75820, NM(176), SITE(114557)))); });
}
// sheets 104945
Value w12839(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76439 = c[0]; Value y_76440 = c[1]; Value t175781 = c[2]; if (t175781.undef()) t175781 = Value(88.0); Value x_76441 = t175781; Value t175782 = c[3]; if (t175782.undef()) t175782 = Value(46.0); Value w_76442 = t175782; 
Value d_76443 = ({ const Value t175783[] = {Value((num(x_76441) - (num(w_76442) / 2.0))), y_76440, add(x_76441, Value((num(w_76442) / 2.0))), add(y_76440, Value(17.0)), Value(1.0)}; call(G.bx_3162, undefined, t175783, uint32_t(5)); });
(void)({ const Value t175784 = P14_76439; ({ const Value t175785[] = {d_76443, listed({Value(214.0), Value(178.0), Value(52.0)})}; invoke(t175784, NM(169), SITE(115341), t175785, uint32_t(2)); }); });
(void)({ const Value t175786 = P14_76439; ({ const Value t175787[] = {({ const Value t175788[] = {Value(((num(x_76441) - (num(w_76442) / 2.0)) + 1.4)), add(y_76440, Value(1.4)), Value((num(add(x_76441, Value((num(w_76442) / 2.0)))) - 1.4)), add(y_76440, Value(15.6)), Value(1.0)}; call(G.bx_3162, undefined, t175788, uint32_t(5)); }), Value(2.6), listed({Value(168.0), Value(36.0), Value(30.0)}), Value(1.0)}; invoke(t175786, NM(1709), SITE(115342), t175787, uint32_t(4)); }); });
(void)({ const Value t175789 = P14_76439; ({ const Value t175790[] = {d_76443, y_76440, add(y_76440, Value(17.0)), listed({listed({Value(0.0), TX(1408), Value(0.25)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t175789, NM(1710), SITE(115343), t175790, uint32_t(4)); }); });
return undefined;
}
// back 105075
Value w12855(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76483 = c[0]; 
(void)({ const Value t175923 = P14_76483; ({ const Value t175924[] = {({ const Value t175925[] = {Value((-114.0)), Value(142.0), Value(114.0), Value(386.0)}; call(G.bx_3162, undefined, t175925, uint32_t(4)); }), Value(1.0), TX(1408), Value(0.6)}; invoke(t175923, NM(156), SITE(115381), t175924, uint32_t(4)); }); });
{ double y_76484 = 158.0;
for (; (y_76484 < 372.0); (void)(y_76484 = (y_76484 + 34.0))) {
(void)({ const Value t175927 = P14_76483; ({ const Value t175928[] = {({ const Value t175929[] = {Value(9.0), Value(y_76484), Value(107.0), Value((y_76484 + 18.0)), Value(2.0)}; call(G.bx_3162, undefined, t175929, uint32_t(5)); }), TX(1408), Value(0.16)}; invoke(t175927, NM(169), SITE(115382), t175928, uint32_t(3)); }); });
(void)({ const Value t175930 = P14_76483; ({ const Value t175931[] = {glue({TX(8168), Value((y_76484 + 18.0)), TX(2331), Value((y_76484 + 18.0))}), Value(0.8), TX(1339), Value(0.5)}; invoke(t175930, NM(1709), SITE(115383), t175931, uint32_t(4)); }); });
} }
(void)f4059(P14_76483, 113.0, 143.0, 385.0, made(SHAPE(1869), {listed({Value(24.0), Value(80.0)}), Value(5.0), Value(44.0)}));
for (Walk t175932(listed({Value(135.0), Value(383.0)})); t175932.next();) { Value y_76485 = t175932.now();
{
(void)({ const Value t175933 = P14_76483; ({ const Value t175934[] = {({ const Value t175935[] = {Value(110.0), y_76485, Value(122.0), add(y_76485, Value(12.0)), Value(1.0)}; call(G.bx_3162, undefined, t175935, uint32_t(5)); }), TX(1400)}; invoke(t175933, NM(169), SITE(115384), t175934, uint32_t(2)); }); });
(void)({ const Value t175936 = P14_76483; ({ const Value t175937[] = {({ const Value t175938[] = {Value(116.0), add(y_76485, Value(6.0)), Value(2.6), Value(3.4)}; call(G.ov_3163, undefined, t175938, uint32_t(4)); }), TX(1408)}; invoke(t175936, NM(169), SITE(115385), t175937, uint32_t(2)); }); });
}
}
(void)({ const Value t175939 = P14_76483; ({ const Value t175940[] = {({ const Value t175941[] = {Value(14.0), Value(334.0), Value(62.0), Value(339.0), Value(0.5)}; call(G.bx_3162, undefined, t175941, uint32_t(5)); }), TX(1551), Value(0.5)}; invoke(t175939, NM(154), SITE(115386), t175940, uint32_t(3)); }); });
(void)({ const Value t175942 = P14_76483; ({ const Value t175943[] = {({ const Value t175944[] = {Value(14.0), Value(326.0), Value(50.0), Value(330.0), Value(0.5)}; call(G.bx_3162, undefined, t175944, uint32_t(5)); }), TX(1551), Value(0.4)}; invoke(t175942, NM(154), SITE(115387), t175943, uint32_t(3)); }); });
(void)f4060(P14_76483, 132.0, undefined);
(void)({ const Value t175945[] = {P14_76483, Value(146.0), Value(84.0), Value(40.0)}; call(G.sheets_3239, undefined, t175945, uint32_t(4)); });
return undefined;
}
// nose 105088
Value w12856(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76486 = c[0]; 
(void)({ const Value t175946 = P14_76486; ({ const Value t175947[] = {({ const Value t175948[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx_3162, undefined, t175948, uint32_t(4)); }), TX(2304)}; invoke(t175946, NM(169), SITE(115388), t175947, uint32_t(2)); }); });
{ double x_76487 = 8.0;
for (; (x_76487 < 112.0); (void)(x_76487 = (x_76487 + 15.0))) {
(void)({ const Value t175950 = P14_76486; ({ const Value t175951[] = {({ const Value t175952[] = {Value(x_76487), Value(146.0), Value((x_76487 + 8.0)), Value(384.0), Value(1.5)}; call(G.bx_3162, undefined, t175952, uint32_t(5)); }), TX(1408), Value(0.18)}; invoke(t175950, NM(169), SITE(115389), t175951, uint32_t(3)); }); });
} }
(void)({ const Value t175953 = P14_76486; ({ const Value t175954[] = {({ const Value t175955[] = {Value(116.0), Value(141.0), Value(2.6), Value(3.4)}; call(G.ov_3163, undefined, t175955, uint32_t(4)); }), TX(1408)}; invoke(t175953, NM(169), SITE(115390), t175954, uint32_t(2)); }); });
(void)({ const Value t175956 = P14_76486; ({ const Value t175957[] = {({ const Value t175958[] = {Value(116.0), Value(389.0), Value(2.6), Value(3.4)}; call(G.ov_3163, undefined, t175958, uint32_t(4)); }), TX(1408)}; invoke(t175956, NM(169), SITE(115391), t175957, uint32_t(2)); }); });
return undefined;
}
// face 107252
Value w13010(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76907 = c[0]; 
(void)({ const Value t178348 = P14_76907; ({ const Value t178349[] = {({ const Value t178350[] = {Value((-108.0)), Value(120.0), Value(108.0), Value(136.0)}; call(G.bx_3162, undefined, t178350, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t178348, NM(154), SITE(116175), t178349, uint32_t(3)); }); });
return undefined;
}
// nose 107655
Value w13048(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76979 = c[0]; 
(void)({ const Value t178805[] = {P14_76979, Value((-138.0)), Value(92.0), Value(138.0), Value(136.0)}; call(G.dust_3284, undefined, t178805, uint32_t(5)); });
(void)({ const Value t178806[] = {P14_76979, Value(142.0), listed({Value(190.0), Value(118.0), Value(304.0), Value(102.0), Value(20.0), Value((-3.0)), Value(2.0)}), Value(126.0), Value(92.0)}; call(G.moonface_3281, undefined, t178806, uint32_t(5)); });
(void)({ const Value t178807[] = {P14_76979, ({ const Value t178808[] = {Value((-130.0)), Value(96.0), Value(130.0), Value(114.0)}; call(G.bx_3162, undefined, t178808, uint32_t(4)); }), Value(function(w13049, "", 0, {P14_76979}, 2))}; call(G.inside7_3169, undefined, t178807, uint32_t(3)); });
for (Walk t178809(listed({Value(40.0), Value(84.0)})); t178809.next();) { Value x_76980 = t178809.now();
{
(void)({ const Value t178810 = P14_76979; ({ const Value t178811[] = {({ const Value t178812[] = {Value((num(x_76980) - 9.0)), Value(312.0), add(x_76980, Value(9.0)), Value(323.0), Value(2.0)}; call(G.bx_3162, undefined, t178812, uint32_t(5)); }), TX(1408)}; invoke(t178810, NM(169), SITE(116306), t178811, uint32_t(2)); }); });
(void)({ const Value t178813 = P14_76979; ({ const Value t178814[] = {({ const Value t178815[] = {Value((num(x_76980) - 7.0)), Value(313.4), add(x_76980, Value(7.0)), Value(321.6), Value(2.0)}; call(G.bx_3162, undefined, t178815, uint32_t(5)); }), TX(1591)}; invoke(t178813, NM(169), SITE(116307), t178814, uint32_t(2)); }); });
}
}
return undefined;
}
// front 108831
Value w13102(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77270 = c[0]; 
(void)({ const Value t181156 = P14_77270; ({ const Value t181157[] = {({ const Value t181158[] = {TX(8870)}; call(G.s_3291, undefined, t181158, uint32_t(1)); }), TX(1400)}; invoke(t181156, NM(169), SITE(117107), t181157, uint32_t(2)); }); });
(void)({ const Value t181159 = P14_77270; ({ const Value t181160[] = {({ const Value t181161[] = {TX(8871)}; call(G.m_3292, undefined, t181161, uint32_t(1)); }), TX(1400)}; invoke(t181159, NM(154), SITE(117108), t181160, uint32_t(2)); }); });
Value B8_77271 = ({ const Value t181162[] = {G.S72_3302, TX(8872)}; call(G.hull4_3293, undefined, t181162, uint32_t(2)); });
(void)({ const Value t181163 = P14_77270; ({ const Value t181164[] = {Value(75.6), Value(32.0), Value(23.5)}; invoke(t181163, NM(513), SITE(117109), t181164, uint32_t(3)); }); });
(void)({ const Value t181165 = P14_77270; ({ const Value t181166[] = {({ const Value t181167[] = {TX(8873)}; call(G.m_3292, undefined, t181167, uint32_t(1)); }), TX(1408)}; invoke(t181165, NM(154), SITE(117110), t181166, uint32_t(2)); }); });
(void)({ const Value t181168 = P14_77270; ({ const Value t181169[] = {B8_77271}; invoke(t181168, NM(154), SITE(117111), t181169, uint32_t(1)); }); });
(void)({ const Value t181170[] = {P14_77270, B8_77271, Value(181.0), Value(127.8), Value(22.0), Value(58.0)}; call(G.round10_3296, undefined, t181170, uint32_t(6)); });
(void)({ const Value t181171 = P14_77270; ({ const Value t181172[] = {({ const Value t181173[] = {TX(8874)}; call(G.m_3292, undefined, t181173, uint32_t(1)); }), TX(1408)}; invoke(t181171, NM(154), SITE(117112), t181172, uint32_t(2)); }); });
(void)({ const Value t181174 = P14_77270; ({ const Value t181175[] = {({ const Value t181176[] = {TX(8875)}; call(G.m_3292, undefined, t181176, uint32_t(1)); }), Value(89.0), Value(123.0), listed({listed({Value(0.0), TX(1394)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t181174, NM(192), SITE(117113), t181175, uint32_t(4)); }); });
(void)({ const Value t181177 = P14_77270; ({ const Value t181178[] = {({ const Value t181179[] = {TX(8876)}; call(G.s_3291, undefined, t181179, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t181177, NM(1709), SITE(117114), t181178, uint32_t(4)); }); });
(void)({ const Value t181180 = P14_77270; ({ const Value t181181[] = {({ const Value t181182[] = {Value(0.0), Value(116.6), Value(15.0), Value(4.6), Value(1.6)}; call(G.box4_3295, undefined, t181182, uint32_t(5)); }), TX(1408), Value(0.55)}; invoke(t181180, NM(154), SITE(117115), t181181, uint32_t(3)); }); });
(void)({ const Value t181183 = P14_77270; ({ const Value t181184[] = {({ const Value t181185[] = {TX(8877)}; call(G.s_3291, undefined, t181185, uint32_t(1)); }), Value(0.6), TX(1408), Value(0.85)}; invoke(t181183, NM(156), SITE(117116), t181184, uint32_t(4)); }); });
(void)({ const Value t181186 = P14_77270; ({ const Value t181187[] = {({ const Value t181188[] = {TX(8878)}; call(G.s_3291, undefined, t181188, uint32_t(1)); }), Value(0.6), TX(1408), Value(0.85)}; invoke(t181186, NM(156), SITE(117117), t181187, uint32_t(4)); }); });
Value K_77272 = ({ const Value t181189[] = {TX(8879)}; call(G.m_3292, undefined, t181189, uint32_t(1)); });
(void)({ const Value t181190 = P14_77270; ({ const Value t181191[] = {K_77272, Value(62.0), Value(91.0), listed({listed({Value(0.0), TX(1400), Value(0.14)}), listed({Value(0.35), TX(1339), Value(0.04)}), listed({Value(1.0), TX(1339), Value(0.46)})})}; invoke(t181190, NM(192), SITE(117118), t181191, uint32_t(4)); }); });
(void)({ const Value t181192 = P14_77270; ({ const Value t181193[] = {({ const Value t181194[] = {TX(8880)}; call(G.s_3291, undefined, t181194, uint32_t(1)); }), Value(67.0), Value(90.0), listed({listed({Value(0.0), TX(1400), Value(0.0)}), listed({Value(0.5), TX(1400), Value(0.07)}), listed({Value(1.0), TX(1400), Value(0.0)})})}; invoke(t181192, NM(1710), SITE(117119), t181193, uint32_t(4)); }); });
(void)({ const Value t181195 = P14_77270; ({ const Value t181196[] = {({ const Value t181197[] = {TX(8881)}; call(G.s_3291, undefined, t181197, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.8)}; invoke(t181195, NM(1709), SITE(117120), t181196, uint32_t(4)); }); });
(void)({ const Value t181198 = P14_77270; ({ const Value t181199[] = {TX(8882), Value(0.5), TX(2299), Value(0.85)}; invoke(t181198, NM(156), SITE(117121), t181199, uint32_t(4)); }); });
(void)({ const Value t181200 = P14_77270; ({ const Value t181201[] = {({ const Value t181202[] = {TX(8883)}; call(G.s_3291, undefined, t181202, uint32_t(1)); }), Value(70.0), Value(92.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.6), TX(1339), Value(0.2)}), listed({Value(1.0), TX(1339), Value(0.52)})})}; invoke(t181200, NM(1710), SITE(117122), t181201, uint32_t(4)); }); });
Value L2_77273 = ({ const Value t181203[] = {TX(8884)}; call(G.s_3291, undefined, t181203, uint32_t(1)); });
(void)({ const Value t181204 = P14_77270; ({ const Value t181205[] = {L2_77273, listed({Value(38.0), Value(43.0), Value(47.0)})}; invoke(t181204, NM(169), SITE(117123), t181205, uint32_t(2)); }); });
(void)({ const Value t181206 = P14_77270; ({ const Value t181207[] = {L2_77273, Value(52.0), Value(68.0), listed({listed({Value(0.0), listed({Value(116.0), Value(126.0), Value(133.0)}), Value(0.45)}), listed({Value(0.6), listed({Value(116.0), Value(126.0), Value(133.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(140.0), Value(150.0), Value(157.0)}), Value(0.5)})})}; invoke(t181206, NM(1710), SITE(117124), t181207, uint32_t(4)); }); });
(void)({ const Value t181208 = P14_77270; ({ const Value t181209[] = {L2_77273, Value(0.8), TX(1408), Value(0.95)}; invoke(t181208, NM(1709), SITE(117125), t181209, uint32_t(4)); }); });
{ double x_77277 = 38.0;
for (; (x_77277 < 64.0); (void)(x_77277 = (x_77277 + 2.2))) {
(void)({ const Value t181211 = P14_77270; ({ const Value t181212[] = {glue({TX(2295), Value(x_77277), TX(8885), Value((x_77277 + 0.3)), TX(8886)}), Value(0.3), listed({Value(160.0), Value(168.0), Value(173.0)}), Value(0.5)}; invoke(t181211, NM(1709), SITE(117126), t181212, uint32_t(4)); }); });
} }
(void)({ const Value t181213 = P14_77270; ({ const Value t181214[] = {({ const Value t181215[] = {Value(43.0), Value(58.8), Value(7.0)}; call(G.ring3_3294, undefined, t181215, uint32_t(3)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t181213, NM(169), SITE(117127), t181214, uint32_t(2)); }); });
(void)({ const Value t181216 = P14_77270; ({ const Value t181217[] = {({ const Value t181218[] = {Value(43.0), Value(58.8), Value(6.9)}; call(G.ring3_3294, undefined, t181218, uint32_t(3)); }), Value(0.4), TX(1407), Value(0.6)}; invoke(t181216, NM(1709), SITE(117128), t181217, uint32_t(4)); }); });
(void)({ const Value t181219 = P14_77270; ({ const Value t181220[] = {TX(8011), ({ const Value t181221[] = {Value(43.0), Value(58.8), Value(3.0)}; call(G.ring3_3294, undefined, t181221, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(164.0)})}; invoke(t181219, NM(217), SITE(117129), t181220, uint32_t(3)); }); });
{ double x_77278 = 38.0;
for (; (x_77278 < 49.0); (void)(x_77278 = (x_77278 + 1.6))) {
{
double h4_77279 = std::sqrt((46.0 - Jpow((x_77278 - 43.0), 2.0)));
(void)({ const Value t181223 = P14_77270; ({ const Value t181224[] = {glue({TX(2295), Value(x_77278), TX(25), Value((58.8 - h4_77279)), TX(8782), Value((58.8 + h4_77279))}), Value(0.2), listed({Value(40.0), Value(45.0), Value(49.0)}), Value(0.5)}; invoke(t181223, NM(1709), SITE(117130), t181224, uint32_t(4)); }); });
}
} }
(void)({ const Value t181225 = P14_77270; ({ const Value t181226[] = {({ const Value t181227[] = {Value(56.6), Value(59.0), Value(5.0)}; call(G.ring3_3294, undefined, t181227, uint32_t(3)); }), TX(1408)}; invoke(t181225, NM(169), SITE(117131), t181226, uint32_t(2)); }); });
(void)({ const Value t181228 = P14_77270; ({ const Value t181229[] = {TX(166), ({ const Value t181230[] = {Value(56.6), Value(59.0), Value(3.9)}; call(G.ring3_3294, undefined, t181230, uint32_t(3)); }), listed({Value(122.0), Value(132.0), Value(139.0)})}; invoke(t181228, NM(217), SITE(117132), t181229, uint32_t(3)); }); });
(void)({ const Value t181231 = P14_77270; ({ const Value t181232[] = {({ const Value t181233[] = {Value(56.6), Value(59.0), Value(4.7)}; call(G.ring3_3294, undefined, t181233, uint32_t(3)); }), Value(0.5), TX(1407), Value(0.7)}; invoke(t181231, NM(1709), SITE(117133), t181232, uint32_t(4)); }); });
(void)({ const Value t181234 = P14_77270; ({ const Value t181235[] = {({ const Value t181236[] = {Value(65.4), Value(58.6), Value(3.4)}; call(G.ring3_3294, undefined, t181236, uint32_t(3)); }), listed({Value(70.0), Value(77.0), Value(82.0)})}; invoke(t181234, NM(169), SITE(117134), t181235, uint32_t(2)); }); });
(void)({ const Value t181237 = P14_77270; ({ const Value t181238[] = {({ const Value t181239[] = {Value(65.4), Value(58.6), Value(3.3)}; call(G.ring3_3294, undefined, t181239, uint32_t(3)); }), Value(0.4), TX(1407), Value(0.6)}; invoke(t181237, NM(1709), SITE(117135), t181238, uint32_t(4)); }); });
(void)({ const Value t181240 = P14_77270; ({ const Value t181241[] = {TX(166), ({ const Value t181242[] = {Value(65.4), Value(58.6), Value(1.8)}; call(G.ring3_3294, undefined, t181242, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(164.0)})}; invoke(t181240, NM(217), SITE(117136), t181241, uint32_t(3)); }); });
(void)({ const Value t181243 = P14_77270; ({ const Value t181244[] = {({ const Value t181245[] = {TX(8887)}; call(G.s_3291, undefined, t181245, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.65)}; invoke(t181243, NM(1709), SITE(117137), t181244, uint32_t(4)); }); });
(void)({ const Value t181246[] = {P14_77270, B8_77271, Value(40.0), Value(51.0), TX(1339), Value(0.42)}; call(G.band3_3297, undefined, t181246, uint32_t(6)); });
Value U2_77274 = ({ const Value t181247[] = {TX(8888)}; call(G.s_3291, undefined, t181247, uint32_t(1)); });
(void)({ const Value t181248 = P14_77270; ({ const Value t181249[] = {U2_77274, TX(1408)}; invoke(t181248, NM(169), SITE(117138), t181249, uint32_t(2)); }); });
(void)({ const Value t181250 = P14_77270; ({ const Value t181251[] = {U2_77274, Value(25.0), Value(45.0), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.7)}), listed({Value(0.5), TX(1408), Value(0.0)})})}; invoke(t181250, NM(1710), SITE(117139), t181251, uint32_t(4)); }); });
(void)({ const Value t181252 = P14_77270; ({ const Value t181253[] = {U2_77274, Value(0.4), TX(2299), Value(0.7)}; invoke(t181252, NM(1709), SITE(117140), t181253, uint32_t(4)); }); });
(void)({ const Value t181254 = P14_77270; ({ const Value t181255[] = {({ const Value t181256[] = {TX(8889)}; call(G.s_3291, undefined, t181256, uint32_t(1)); }), listed({Value(186.0), Value(192.0), Value(196.0)})}; invoke(t181254, NM(169), SITE(117141), t181255, uint32_t(2)); }); });
(void)({ const Value t181257 = P14_77270; ({ const Value t181258[] = {TX(1711), ({ const Value t181259[] = {TX(8890)}; call(G.s_3291, undefined, t181259, uint32_t(1)); })}; invoke(t181257, NM(217), SITE(117142), t181258, uint32_t(2)); }); });
{ double i_77280 = 0.0;
for (; (i_77280 < 5.0); (i_77280 = (i_77280 + 1.0))) {
(void)({ const Value t181261 = P14_77270; ({ const Value t181262[] = {glue({TX(2295), Value((62.4 + (i_77280 * 1.5))), TX(8891)}), Value(0.2), TX(1408), Value(0.3)}; invoke(t181261, NM(1709), SITE(117143), t181262, uint32_t(4)); }); });
} }
(void)({ const Value t181263 = P14_77270; ({ const Value t181264[] = {({ const Value t181265[] = {TX(8889)}; call(G.s_3291, undefined, t181265, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.8)}; invoke(t181263, NM(1709), SITE(117144), t181264, uint32_t(4)); }); });
Value M6_77275 = ({ const Value t181266[] = {TX(8892)}; call(G.m_3292, undefined, t181266, uint32_t(1)); });
(void)({ const Value t181267 = P14_77270; ({ const Value t181268[] = {M6_77275, TX(1408)}; invoke(t181267, NM(154), SITE(117145), t181268, uint32_t(2)); }); });
(void)({ const Value t181269 = P14_77270; ({ const Value t181270[] = {({ const Value t181271[] = {TX(8893)}; call(G.s_3291, undefined, t181271, uint32_t(1)); })}; invoke(t181269, NM(169), SITE(117146), t181270, uint32_t(1)); }); });
(void)({ const Value t181272 = P14_77270; ({ const Value t181273[] = {({ const Value t181274[] = {TX(8893)}; call(G.s_3291, undefined, t181274, uint32_t(1)); }), Value(26.0), Value(38.0), listed({listed({Value(0.0), TX(1400), Value(0.45)}), listed({Value(1.0), TX(1621), Value(0.8)})})}; invoke(t181272, NM(1710), SITE(117147), t181273, uint32_t(4)); }); });
(void)({ const Value t181275 = P14_77270; ({ const Value t181276[] = {({ const Value t181277[] = {TX(8894)}; call(G.m_3292, undefined, t181277, uint32_t(1)); }), Value(27.0), Value(37.0), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)})}), listed({Value(1.0), listed({Value(24.0), Value(27.0), Value(30.0)})})})}; invoke(t181275, NM(192), SITE(117148), t181276, uint32_t(4)); }); });
{ double y_77281 = 28.2;
for (; (y_77281 < 36.4); (void)(y_77281 = (y_77281 + 1.3))) {
(void)({ const Value t181279 = P14_77270; ({ const Value t181280[] = {glue({TX(8895), Value(y_77281), TX(8896)}), Value(0.25), TX(1408), Value(0.7)}; invoke(t181279, NM(156), SITE(117149), t181280, uint32_t(4)); }); });
} }
(void)({ const Value t181281 = P14_77270; ({ const Value t181282[] = {M6_77275, Value(0.4), TX(2299), Value(0.8)}; invoke(t181281, NM(156), SITE(117150), t181282, uint32_t(4)); }); });
(void)({ const Value t181283[] = {P14_77270, B8_77271, Value(19.0), Value(25.0), TX(1339), Value(0.34)}; call(G.band3_3297, undefined, t181283, uint32_t(6)); });
(void)({ const Value t181284 = P14_77270; ({ const Value t181285[] = {Value(0.0), Value(40.4), Value(33.0), Value(16.5)}; invoke(t181284, NM(542), SITE(117151), t181285, uint32_t(4)); }); });
Value E2_77276 = ({ const Value t181286[] = {TX(8897)}; call(G.m_3292, undefined, t181286, uint32_t(1)); });
(void)({ const Value t181287 = P14_77270; ({ const Value t181288[] = {E2_77276, listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t181287, NM(154), SITE(117152), t181288, uint32_t(2)); }); });
(void)({ const Value t181289 = P14_77270; ({ const Value t181290[] = {E2_77276, Value(14.0), Value(26.0), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)})})}; invoke(t181289, NM(192), SITE(117153), t181290, uint32_t(4)); }); });
(void)({ const Value t181291 = P14_77270; ({ const Value t181292[] = {({ const Value t181293[] = {TX(8898)}; call(G.s_3291, undefined, t181293, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.7)}; invoke(t181291, NM(156), SITE(117154), t181292, uint32_t(4)); }); });
return undefined;
}
// function 109972
Value w13144(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77589 = c[0]; 
return ({ const Value t183444[] = {({ const Value t183445[] = {s2_77589}; call(G.list_3313, undefined, t183445, uint32_t(1)); }), Value(true)}; call(G.curve2_3314, undefined, t183444, uint32_t(2)); });
}
// under4 110123
Value w13176(const Call& c) { (void)c;     Value P14_77750 = c[0]; 
const Value t183705 = listOf(get(get(P14_77750, NM(107), SITE(117997)), NM(31), SITE(117998))); Value r_77751 = element(t183705, 0.0); Value g_77752 = element(t183705, 1.0); Value b_77753 = element(t183705, 2.0);
return (less(b_77753, add(r_77751, Value(50.0)), 1) ? listed({Value(166.0), Value(173.0), Value(177.0)}) : (less(r_77751, add(g_77752, Value(80.0)), 1) ? listed({Value(214.0), Value(217.0), Value(218.0)}) : get(get(P14_77750, NM(107), SITE(117999)), NM(31), SITE(118000))));
}
// bonnet 110289
Value w13179(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77770 = c[0]; 
Value b_77771 = ({ const Value t184044[] = {TX(9360)}; call(G.shut_3318, undefined, t184044, uint32_t(1)); });
(void)({ const Value t184045 = P14_77770; ({ const Value t184046[] = {b_77771, Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.6), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t184045, NM(192), SITE(118113), t184046, uint32_t(4)); }); });
(void)({ const Value t184047 = P14_77770; ({ const Value t184048[] = {({ const Value t184049[] = {TX(9361)}; call(G.run4_3319, undefined, t184049, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t184047, NM(156), SITE(118114), t184048, uint32_t(4)); }); });
for (Walk t184050(listed({Value(22.0), Value(45.0)})); t184050.next();) { Value x_77772 = t184050.now();
(void)({ const Value t184051 = P14_77770; ({ const Value t184052[] = {({ const Value t184053[] = {glue({x_77772, TX(9362), add(x_77772, Value((less(x_77772, Value(33.0), 0) ? (-1.6) : 1.6))), TX(9363)})}; call(G.run4_3319, undefined, t184053, uint32_t(1)); }), Value(1.4), TX(1339), Value(0.5)}; invoke(t184051, NM(156), SITE(118115), t184052, uint32_t(4)); }); });
}
return undefined;
}
// dash 110714
Value w13190(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77856 = c[0]; 
(void)({ const Value t184974[] = {P14_77856, Value((-1.0)), Value((-50.0)), Value((-66.0)), Value(128.0), Value(122.0)}; call(G.pillars_3332, undefined, t184974, uint32_t(6)); });
Value d_77857 = ({ const Value t184975[] = {TX(9530)}; call(G.shut_3318, undefined, t184975, uint32_t(1)); });
(void)({ const Value t184976 = P14_77856; ({ const Value t184977[] = {d_77857, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t184976, NM(154), SITE(118421), t184977, uint32_t(2)); }); });
(void)({ const Value t184978 = P14_77856; ({ const Value t184979[] = {d_77857, Value((-31.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.85)})})}; invoke(t184978, NM(192), SITE(118422), t184979, uint32_t(4)); }); });
(void)({ const Value t184980 = P14_77856; ({ const Value t184981[] = {({ const Value t184982[] = {TX(9531)}; call(G.run4_3319, undefined, t184982, uint32_t(1)); }), Value(0.5), TX(1408), Value(0.8)}; invoke(t184980, NM(156), SITE(118423), t184981, uint32_t(4)); }); });
(void)({ const Value t184983 = P14_77856; ({ const Value t184984[] = {({ const Value t184985[] = {TX(9532)}; call(G.shut_3318, undefined, t184985, uint32_t(1)); }), Value((-46.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(45.0)})})})}; invoke(t184983, NM(192), SITE(118424), t184984, uint32_t(4)); }); });
(void)({ const Value t184986 = P14_77856; ({ const Value t184987[] = {({ const Value t184988[] = {TX(9533)}; call(G.shut_3318, undefined, t184988, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t184986, NM(154), SITE(118425), t184987, uint32_t(2)); }); });
(void)({ const Value t184989 = P14_77856; ({ const Value t184990[] = {({ const Value t184991[] = {TX(9534)}; call(G.run4_3319, undefined, t184991, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.7)}; invoke(t184989, NM(156), SITE(118426), t184990, uint32_t(4)); }); });
(void)({ const Value t184992 = P14_77856; ({ const Value t184993[] = {({ const Value t184994[] = {TX(9535)}; call(G.shut_3318, undefined, t184994, uint32_t(1)); }), Value((-60.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(19.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(39.0)})})})}; invoke(t184992, NM(192), SITE(118427), t184993, uint32_t(4)); }); });
(void)({ const Value t184995 = P14_77856; ({ const Value t184996[] = {({ const Value t184997[] = {TX(9536)}; call(G.run4_3319, undefined, t184997, uint32_t(1)); }), Value(0.4), listed({Value(98.0), Value(102.0), Value(105.0)}), Value(0.5)}; invoke(t184995, NM(156), SITE(118428), t184996, uint32_t(4)); }); });
for (Walk t184998(listed({Value((-45.6)), Value((-32.6))})); t184998.next();) { Value x_77858 = t184998.now();
{
(void)({ const Value t184999 = P14_77856; ({ const Value t185000[] = {({ const Value t185001[] = {x_77858, Value((-29.4)), Value(5.2)}; call(G.ov2_3320, undefined, t185001, uint32_t(3)); }), TX(1408)}; invoke(t184999, NM(154), SITE(118429), t185000, uint32_t(2)); }); });
(void)({ const Value t185002 = P14_77856; ({ const Value t185003[] = {({ const Value t185004[] = {x_77858, Value((-29.4)), Value(5.2)}; call(G.ov2_3320, undefined, t185004, uint32_t(3)); }), Value(0.7), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t185002, NM(156), SITE(118430), t185003, uint32_t(4)); }); });
for (Walk t185005(listed({Value((-31.6)), Value((-29.4)), Value((-27.2))})); t185005.next();) { Value y_77859 = t185005.now();
(void)({ const Value t185006 = P14_77856; ({ const Value t185007[] = {glue({TX(2295), Value((num(x_77858) - 4.0)), TX(25), y_77859, TX(9537)}), Value(0.7), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t185006, NM(156), SITE(118431), t185007, uint32_t(4)); }); });
}
(void)({ const Value t185008 = P14_77856; ({ const Value t185009[] = {glue({TX(2295), x_77858, TX(9538)}), Value(0.6), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t185008, NM(156), SITE(118432), t185009, uint32_t(4)); }); });
}
}
(void)({ const Value t185010 = P14_77856; ({ const Value t185011[] = {({ const Value t185012[] = {Value((-39.1)), Value((-28.2)), Value(1.1)}; call(G.ov2_3320, undefined, t185012, uint32_t(3)); }), TX(22)}; invoke(t185010, NM(154), SITE(118433), t185011, uint32_t(2)); }); });
(void)({ const Value t185013 = P14_77856; ({ const Value t185014[] = {({ const Value t185015[] = {Value((-52.0)), Value((-43.0)), Value(25.0), Value(6.6), Value(1.0)}; call(G.box5_3321, undefined, t185015, uint32_t(5)); }), TX(1408)}; invoke(t185013, NM(154), SITE(118434), t185014, uint32_t(2)); }); });
for (Walk t185016(listed({Value((-38.4)), Value((-41.0))})); t185016.next();) { Value y_77860 = t185016.now();
(void)({ const Value t185017 = P14_77856; ({ const Value t185018[] = {glue({TX(9539), y_77860, TX(9540)}), Value(0.4), TX(2318), Value(0.8)}; invoke(t185017, NM(156), SITE(118435), t185018, uint32_t(4)); }); });
}
(void)({ const Value t185019 = P14_77856; ({ const Value t185020[] = {({ const Value t185021[] = {Value((-47.6)), Value((-39.8)), Value(2.2)}; call(G.ov2_3320, undefined, t185021, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t185019, NM(154), SITE(118436), t185020, uint32_t(2)); }); });
(void)({ const Value t185022 = P14_77856; ({ const Value t185023[] = {({ const Value t185024[] = {Value((-34.0)), Value((-39.2)), Value(1.6), Value(1.6)}; call(G.box5_3321, undefined, t185024, uint32_t(4)); }), TX(2336), Value(0.8)}; invoke(t185022, NM(154), SITE(118437), t185023, uint32_t(3)); }); });
(void)({ const Value t185025 = P14_77856; ({ const Value t185026[] = {({ const Value t185027[] = {Value((-39.0)), Value((-41.8)), Value(1.6), Value(1.6)}; call(G.box5_3321, undefined, t185027, uint32_t(4)); }), TX(2336), Value(0.8)}; invoke(t185025, NM(154), SITE(118438), t185026, uint32_t(3)); }); });
(void)({ const Value t185028 = P14_77856; ({ const Value t185029[] = {({ const Value t185030[] = {Value((-52.0)), Value((-50.6)), Value(25.0), Value(6.4), Value(0.6)}; call(G.box5_3321, undefined, t185030, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t185028, NM(154), SITE(118439), t185029, uint32_t(2)); }); });
(void)({ const Value t185031 = P14_77856; ({ const Value t185032[] = {({ const Value t185033[] = {Value((-46.0)), Value((-48.0)), Value(12.0), Value(2.4)}; call(G.box5_3321, undefined, t185033, uint32_t(4)); }), listed({Value(40.0), Value(60.0), Value(48.0)}), Value(0.7)}; invoke(t185031, NM(154), SITE(118440), t185032, uint32_t(3)); }); });
(void)({ const Value t185034 = P14_77856; ({ const Value t185035[] = {({ const Value t185036[] = {Value((-49.4)), Value((-47.4)), Value(1.2)}; call(G.ov2_3320, undefined, t185036, uint32_t(3)); }), TX(2318), Value(0.7)}; invoke(t185034, NM(154), SITE(118441), t185035, uint32_t(3)); }); });
(void)({ const Value t185037 = P14_77856; ({ const Value t185038[] = {({ const Value t185039[] = {Value((-29.8)), Value((-47.4)), Value(1.2)}; call(G.ov2_3320, undefined, t185039, uint32_t(3)); }), TX(2318), Value(0.7)}; invoke(t185037, NM(154), SITE(118442), t185038, uint32_t(3)); }); });
(void)({ const Value t185040 = P14_77856; ({ const Value t185041[] = {({ const Value t185042[] = {Value((-76.6)), Value((-27.4)), Value(3.6)}; call(G.ov2_3320, undefined, t185042, uint32_t(3)); }), TX(1408)}; invoke(t185040, NM(154), SITE(118443), t185041, uint32_t(2)); }); });
(void)({ const Value t185043 = P14_77856; ({ const Value t185044[] = {({ const Value t185045[] = {Value((-76.6)), Value((-27.4)), Value(3.6)}; call(G.ov2_3320, undefined, t185045, uint32_t(3)); }), Value(0.6), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t185043, NM(156), SITE(118444), t185044, uint32_t(4)); }); });
for (Walk t185046(listed({Value((-28.8)), Value((-27.4)), Value((-26.0))})); t185046.next();) { Value y_77861 = t185046.now();
(void)({ const Value t185047 = P14_77856; ({ const Value t185048[] = {glue({TX(9541), y_77861, TX(9542)}), Value(0.5), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t185047, NM(156), SITE(118445), t185048, uint32_t(4)); }); });
}
(void)({ const Value t185049 = P14_77856; ({ const Value t185050[] = {({ const Value t185051[] = {Value(40.0), Value((-31.0)), Value(5.4)}; call(G.ov2_3320, undefined, t185051, uint32_t(3)); }), TX(1408)}; invoke(t185049, NM(154), SITE(118446), t185050, uint32_t(2)); }); });
(void)({ const Value t185052 = P14_77856; ({ const Value t185053[] = {({ const Value t185054[] = {Value(40.0), Value((-31.0)), Value(5.4)}; call(G.ov2_3320, undefined, t185054, uint32_t(3)); }), Value(0.8), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t185052, NM(156), SITE(118447), t185053, uint32_t(4)); }); });
for (Walk t185055(listed({Value((-33.2)), Value((-31.0)), Value((-28.8))})); t185055.next();) { Value y_77862 = t185055.now();
(void)({ const Value t185056 = P14_77856; ({ const Value t185057[] = {glue({TX(9543), y_77862, TX(9537)}), Value(0.7), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t185056, NM(156), SITE(118448), t185057, uint32_t(4)); }); });
}
return undefined;
}
// front 111778
Value w13228(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78014 = c[0]; 
(void)({ const Value t187216 = P14_78014; ({ const Value t187217[] = {({ const Value t187218[] = {Value(15.0), Value(24.4), Value(20.0), Value(2.6), Value(0.8)}; call(G.box5_3321, undefined, t187218, uint32_t(5)); }), TX(1408)}; invoke(t187216, NM(169), SITE(119156), t187217, uint32_t(2)); }); });
(void)({ const Value t187219 = P14_78014; ({ const Value t187220[] = {TX(9969), Value(0.4), TX(1407), Value(0.6)}; invoke(t187219, NM(1709), SITE(119157), t187220, uint32_t(4)); }); });
(void)({ const Value t187221 = P14_78014; ({ const Value t187222[] = {({ const Value t187223[] = {TX(9970)}; call(G.shut_3318, undefined, t187223, uint32_t(1)); }), TX(1407)}; invoke(t187221, NM(154), SITE(119158), t187222, uint32_t(2)); }); });
(void)({ const Value t187224 = P14_78014; ({ const Value t187225[] = {({ const Value t187226[] = {TX(9970)}; call(G.shut_3318, undefined, t187226, uint32_t(1)); }), Value(14.0), Value(34.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.8)}), listed({Value(0.6), TX(1407), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.4)})})}; invoke(t187224, NM(192), SITE(119159), t187225, uint32_t(4)); }); });
(void)({ const Value t187227 = P14_78014; ({ const Value t187228[] = {({ const Value t187229[] = {TX(9971)}; call(G.half2_3316, undefined, t187229, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t187227, NM(154), SITE(119160), t187228, uint32_t(2)); }); });
(void)({ const Value t187230 = P14_78014; ({ const Value t187231[] = {({ const Value t187232[] = {TX(9972)}; call(G.shut_3318, undefined, t187232, uint32_t(1)); }), TX(1407)}; invoke(t187230, NM(154), SITE(119161), t187231, uint32_t(2)); }); });
(void)({ const Value t187233 = P14_78014; ({ const Value t187234[] = {({ const Value t187235[] = {TX(9972)}; call(G.shut_3318, undefined, t187235, uint32_t(1)); }), Value(24.0), Value(42.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.8)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t187233, NM(192), SITE(119162), t187234, uint32_t(4)); }); });
(void)({ const Value t187236[] = {P14_78014, ({ const Value t187237[] = {TX(9973)}; call(G.half2_3316, undefined, t187237, uint32_t(1)); }), Value(72.0), Value(132.0)}; call(G.back3_3336, undefined, t187236, uint32_t(4)); });
(void)({ const Value t187238 = P14_78014; ({ const Value t187239[] = {TX(9974), Value(0.5), TX(1408), Value(0.6)}; invoke(t187238, NM(156), SITE(119163), t187239, uint32_t(4)); }); });
(void)({ const Value t187240[] = {P14_78014, listed({listed({Value(14.0), Value(80.0), Value(9.6)}), listed({Value(25.0), Value(76.0), Value(8.8)}), listed({Value(29.0), Value(66.0), Value(7.4)}), listed({Value(28.0), Value(48.0), Value(5.8)}), listed({Value(27.0), Value(34.0), Value(4.8)})})}; call(G.limb4_3335, undefined, t187240, uint32_t(2)); });
(void)({ const Value t187241[] = {P14_78014, listed({listed({Value(27.0), Value(33.6), Value(5.0)}), listed({Value(27.6), Value(29.6), Value(5.0)})}), G.GLOVE_3337}; call(G.limb4_3335, undefined, t187241, uint32_t(3)); });
(void)({ const Value t187242[] = {P14_78014, listed({listed({Value(21.0), Value(121.0), Value(6.6)}), listed({Value(34.0), Value(109.0), Value(5.6)}), listed({Value(42.0), Value(104.0), Value(4.0)})})}; call(G.limb4_3335, undefined, t187242, uint32_t(2)); });
(void)({ const Value t187243[] = {P14_78014, Value(143.0), Value(1.0)}; call(G.hat2_3338, undefined, t187243, uint32_t(3)); });
{ double y_78018 = 46.0;
for (; (y_78018 < 68.0); (void)(y_78018 = (y_78018 + 2.4))) {
(void)({ const Value t187245 = P14_78014; ({ const Value t187246[] = {glue({TX(9975), ({ const Value t187247[] = {Value(y_78018)}; call(G.R_3312, undefined, t187247, uint32_t(1)); }), TX(9976)}), Value(0.9), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t187245, NM(156), SITE(119164), t187246, uint32_t(4)); }); });
} }
(void)({ const Value t187248 = P14_78014; ({ const Value t187249[] = {({ const Value t187250[] = {Value((-23.0)), Value(53.0), Value(9.0), Value(17.0), Value(4.0)}; call(G.box5_3321, undefined, t187250, uint32_t(5)); }), TX(1407)}; invoke(t187248, NM(154), SITE(119165), t187249, uint32_t(2)); }); });
(void)({ const Value t187251 = P14_78014; ({ const Value t187252[] = {({ const Value t187253[] = {Value((-23.0)), Value(53.0), Value(9.0), Value(17.0), Value(4.0)}; call(G.box5_3321, undefined, t187253, uint32_t(5)); }), Value(53.0), Value(70.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.8)}), listed({Value(0.6), TX(1407), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.4)})})}; invoke(t187251, NM(192), SITE(119166), t187252, uint32_t(4)); }); });
(void)({ const Value t187254 = P14_78014; ({ const Value t187255[] = {TX(9977), Value(2.4), TX(1408), Value(1.0)}; invoke(t187254, NM(1709), SITE(119167), t187255, uint32_t(4)); }); });
Value t_78015 = ({ const Value t187256[] = {TX(9978)}; call(G.half2_3316, undefined, t187256, uint32_t(1)); });
(void)({ const Value t187257 = P14_78014; ({ const Value t187258[] = {t_78015}; invoke(t187257, NM(154), SITE(119168), t187258, uint32_t(1)); }); });
(void)({ const Value t187259 = P14_78014; ({ const Value t187260[] = {t_78015, Value(74.0), Value(98.0), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(0.5), TX(1430), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.8)})})}; invoke(t187259, NM(192), SITE(119169), t187260, uint32_t(4)); }); });
(void)({ const Value t187261 = P14_78014; ({ const Value t187262[] = {t_78015, Value(0.4), TX(2299), Value(0.7)}; invoke(t187261, NM(156), SITE(119170), t187262, uint32_t(4)); }); });
(void)({ const Value t187263[] = {P14_78014, ({ const Value t187264[] = {TX(9979)}; call(G.run4_3319, undefined, t187264, uint32_t(1)); }), Value(2.5), TX(1407)}; call(G.tube6_3343, undefined, t187263, uint32_t(4)); });
(void)({ const Value t187265 = P14_78014; ({ const Value t187266[] = {TX(9947), Value(0.9), TX(1407), Value(1.0)}; invoke(t187265, NM(1709), SITE(119171), t187266, uint32_t(4)); }); });
(void)({ const Value t187267 = P14_78014; ({ const Value t187268[] = {({ const Value t187269[] = {Value(37.0), Value(119.6), Value(6.2), Value(4.2)}; call(G.ov2_3320, undefined, t187269, uint32_t(4)); }), TX(1407)}; invoke(t187267, NM(169), SITE(119172), t187268, uint32_t(2)); }); });
(void)({ const Value t187270 = P14_78014; ({ const Value t187271[] = {({ const Value t187272[] = {Value(37.0), Value(119.6), Value(6.2), Value(4.2)}; call(G.ov2_3320, undefined, t187272, uint32_t(4)); }), Value(115.0), Value(124.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.7)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t187270, NM(1710), SITE(119173), t187271, uint32_t(4)); }); });
(void)({ const Value t187273[] = {P14_78014, TX(9980), Value(3.8), TX(1408), Value(0.1)}; call(G.tube6_3343, undefined, t187273, uint32_t(5)); });
(void)({ const Value t187274[] = {P14_78014, listed({listed({Value(41.0), Value(104.6), Value(4.0)}), listed({Value(44.0), Value(103.0), Value(4.0)})}), G.GLOVE_3337}; call(G.limb4_3335, undefined, t187274, uint32_t(3)); });
(void)({ const Value t187275[] = {P14_78014, Value(32.0), Value(13.0)}; call(G.tread_3342, undefined, t187275, uint32_t(3)); });
(void)({ const Value t187276 = P14_78014; ({ const Value t187277[] = {TX(9981), Value(0.9), listed({Value(214.0), Value(214.0), Value(208.0)}), Value(0.75)}; invoke(t187276, NM(1709), SITE(119174), t187277, uint32_t(4)); }); });
Value g_78016 = ({ const Value t187278[] = {TX(9982)}; call(G.half2_3316, undefined, t187278, uint32_t(1)); });
(void)({ const Value t187279 = P14_78014; ({ const Value t187280[] = {({ const Value t187281[] = {TX(9983)}; call(G.shut_3318, undefined, t187281, uint32_t(1)); }), TX(1400)}; invoke(t187279, NM(169), SITE(119175), t187280, uint32_t(2)); }); });
(void)({ const Value t187282 = P14_78014; ({ const Value t187283[] = {g_78016}; invoke(t187282, NM(154), SITE(119176), t187283, uint32_t(1)); }); });
(void)({ const Value t187284 = P14_78014; ({ const Value t187285[] = {g_78016, Value(52.0), Value(71.0), listed({listed({Value(0.0), TX(1621), Value(0.7)}), listed({Value(0.6), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.9)})})}; invoke(t187284, NM(192), SITE(119177), t187285, uint32_t(4)); }); });
(void)({ const Value t187286 = P14_78014; ({ const Value t187287[] = {g_78016, Value((-10.0)), Value(10.0), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(0.25), TX(1621), Value(0.0)}), listed({Value(0.45), TX(1339), Value(0.4)}), listed({Value(0.6), TX(1621), Value(0.0)}), listed({Value(1.0), TX(1621), Value(0.8)})})}; invoke(t187286, NM(1708), SITE(119178), t187287, uint32_t(4)); }); });
(void)({ const Value t187288 = P14_78014; ({ const Value t187289[] = {g_78016, Value(0.4), TX(2299), Value(0.8)}; invoke(t187288, NM(156), SITE(119179), t187289, uint32_t(4)); }); });
(void)({ const Value t187290 = P14_78014; ({ const Value t187291[] = {({ const Value t187292[] = {TX(9984)}; call(G.run4_3319, undefined, t187292, uint32_t(1)); }), Value(0.8), TX(1407), Value(1.0)}; invoke(t187290, NM(1709), SITE(119180), t187291, uint32_t(4)); }); });
for (Walk t187293(listed({listed({TX(9985), Value(5.0)}), listed({TX(9986), Value(6.8)})})); t187293.next();) { const Value t187294 = listOf(t187293.now()); Value d_78019 = element(t187294, 0.0); Value w_78020 = element(t187294, 1.0);
{
(void)({ const Value t187295 = P14_78014; ({ const Value t187296[] = {d_78019, add(w_78020, Value(0.5)), TX(1408), Value(0.6)}; invoke(t187295, NM(1709), SITE(119181), t187296, uint32_t(4)); }); });
(void)({ const Value t187297 = P14_78014; ({ const Value t187298[] = {d_78019, w_78020, TX(2317), Value(1.0)}; invoke(t187297, NM(1709), SITE(119182), t187298, uint32_t(4)); }); });
(void)({ const Value t187299 = P14_78014; ({ const Value t187300[] = {d_78019, Value((num(w_78020) * 0.5)), TX(1407), Value(1.0)}; invoke(t187299, NM(1709), SITE(119183), t187300, uint32_t(4)); }); });
(void)({ const Value t187301 = P14_78014; ({ const Value t187302[] = {d_78019, Value((num(w_78020) * 0.16)), TX(1551), Value(0.8)}; invoke(t187301, NM(1709), SITE(119184), t187302, uint32_t(4)); }); });
}
}
(void)({ const Value t187303 = P14_78014; ({ const Value t187304[] = {({ const Value t187305[] = {Value(12.6), Value(31.6), Value(3.0)}; call(G.ov2_3320, undefined, t187305, uint32_t(3)); }), TX(1407)}; invoke(t187303, NM(169), SITE(119185), t187304, uint32_t(2)); }); });
(void)({ const Value t187306 = P14_78014; ({ const Value t187307[] = {({ const Value t187308[] = {Value(12.6), Value(31.6), Value(3.0)}; call(G.ov2_3320, undefined, t187308, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.6)}; invoke(t187306, NM(1709), SITE(119186), t187307, uint32_t(4)); }); });
(void)({ const Value t187309 = P14_78014; ({ const Value t187310[] = {({ const Value t187311[] = {TX(9987)}; call(G.run4_3319, undefined, t187311, uint32_t(1)); }), Value(1.8), TX(1407), Value(1.0)}; invoke(t187309, NM(1709), SITE(119187), t187310, uint32_t(4)); }); });

(void)f13229(18.4, 83.4, 6.2, TX(8011), listed({Value(150.0), Value(158.0), Value(162.0)}), P14_78014);
(void)f13229(25.6, 77.6, 3.6, TX(1711), listed({Value(206.0), Value(120.0), Value(40.0)}), P14_78014);
(void)({ const Value t187312 = P14_78014; ({ const Value t187313[] = {({ const Value t187314[] = {Value(0.0), Value(93.4), Value(10.4)}; call(G.ov2_3320, undefined, t187314, uint32_t(3)); }), TX(1407)}; invoke(t187312, NM(154), SITE(119188), t187313, uint32_t(2)); }); });
(void)({ const Value t187315 = P14_78014; ({ const Value t187316[] = {({ const Value t187317[] = {Value(0.0), Value(93.4), Value(10.4)}; call(G.ov2_3320, undefined, t187317, uint32_t(3)); }), Value(83.0), Value(104.0), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.9)}), listed({Value(0.5), TX(1407), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.5)})})}; invoke(t187315, NM(192), SITE(119189), t187316, uint32_t(4)); }); });
(void)({ const Value t187318 = P14_78014; ({ const Value t187319[] = {({ const Value t187320[] = {Value(0.0), Value(93.4), Value(10.4)}; call(G.ov2_3320, undefined, t187320, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.6)}; invoke(t187318, NM(156), SITE(119190), t187319, uint32_t(4)); }); });
(void)({ const Value t187321 = P14_78014; ({ const Value t187322[] = {TX(166), glue({TX(9988)}), listed({Value(146.0), Value(154.0), Value(158.0)})}; invoke(t187321, NM(217), SITE(119191), t187322, uint32_t(3)); }); });
(void)({ const Value t187323 = P14_78014; ({ const Value t187324[] = {({ const Value t187325[] = {Value(0.0), Value(93.4), Value(8.8)}; call(G.ov2_3320, undefined, t187325, uint32_t(3)); }), Value(84.0), Value(103.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t187323, NM(192), SITE(119192), t187324, uint32_t(4)); }); });
for (Walk t187326(listed({Value((-4.8)), Value((-1.6)), Value(1.6), Value(4.8)})); t187326.next();) { Value x_78027 = t187326.now();
(void)({ const Value t187327 = P14_78014; ({ const Value t187328[] = {glue({TX(2295), x_78027, TX(25), ({ const Value t187329[] = {Value((93.4 - std::sqrt((74.0 - (num(x_78027) * num(x_78027))))))}; call(G.R_3312, undefined, t187329, uint32_t(1)); }), TX(8782), ({ const Value t187330[] = {Value((93.4 + std::sqrt((74.0 - (num(x_78027) * num(x_78027))))))}; call(G.R_3312, undefined, t187330, uint32_t(1)); })}), Value(0.25), TX(2304), Value(0.4)}; invoke(t187327, NM(156), SITE(119193), t187328, uint32_t(4)); }); });
}
return undefined;
}
// bonnet 111996
Value w13235(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78054 = c[0]; 
Value s2_78055 = ({ const Value t187628[] = {TX(10044)}; call(G.half2_3316, undefined, t187628, uint32_t(1)); });
(void)({ const Value t187629 = P14_78054; ({ const Value t187630[] = {s2_78055, listed({Value(168.0), Value(186.0), Value(196.0)}), Value(0.1)}; invoke(t187629, NM(154), SITE(119290), t187630, uint32_t(3)); }); });
(void)({ const Value t187631 = P14_78054; ({ const Value t187632[] = {({ const Value t187633[] = {TX(10045)}; call(G.arch_3317, undefined, t187633, uint32_t(1)); }), Value(0.8), TX(1408), Value(0.75)}; invoke(t187631, NM(156), SITE(119291), t187632, uint32_t(4)); }); });
(void)({ const Value t187634 = P14_78054; ({ const Value t187635[] = {({ const Value t187636[] = {TX(10046)}; call(G.run4_3319, undefined, t187636, uint32_t(1)); }), Value(0.5), TX(1551), Value(0.3)}; invoke(t187634, NM(156), SITE(119292), t187635, uint32_t(4)); }); });
Value n3_78056 = ({ const Value t187637[] = {TX(10047)}; call(G.half2_3316, undefined, t187637, uint32_t(1)); });
(void)({ const Value t187638 = P14_78054; ({ const Value t187639[] = {n3_78056, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t187638, NM(154), SITE(119293), t187639, uint32_t(2)); }); });
(void)({ const Value t187640 = P14_78054; ({ const Value t187641[] = {n3_78056, Value((-34.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.14)})})}; invoke(t187640, NM(192), SITE(119294), t187641, uint32_t(4)); }); });
return undefined;
}
// rear 113563
Value w13303(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78417 = c[0]; 
Value D9_78418 = ({ const Value t190251[] = {G.B11_3392}; call(G.sym_3368, undefined, t190251, uint32_t(1)); });
(void)({ const Value t190252 = P14_78417; ({ const Value t190253[] = {Value(71.6), Value(31.6), Value(20.5)}; invoke(t190252, NM(513), SITE(120296), t190253, uint32_t(3)); }); });
(void)({ const Value t190254[] = {P14_78417, Value(124.0), Value(13.0), Value(34.0)}; call(G.under5_3374, undefined, t190254, uint32_t(4)); });
(void)({ const Value t190255 = P14_78417; ({ const Value t190256[] = {Value(55.4), Value(30.0), Value(3.9)}; invoke(t190255, NM(709), SITE(120297), t190256, uint32_t(3)); }); });
(void)({ const Value t190257 = P14_78417; ({ const Value t190258[] = {D9_78418}; invoke(t190257, NM(154), SITE(120298), t190258, uint32_t(1)); }); });
(void)({ const Value t190259[] = {P14_78417, D9_78418, Value(84.5), Value(26.0), Value(126.8)}; call(G.round11_3372, undefined, t190259, uint32_t(5)); });
(void)({ const Value t190260[] = {P14_78417, D9_78418, Value(52.0), Value(57.0), Value(60.0), TX(1339), Value(0.5)}; call(G.band4_3373, undefined, t190260, uint32_t(7)); });
(void)({ const Value t190261[] = {P14_78417, D9_78418, Value(30.0), Value(38.0), Value(46.0), TX(1400), Value(0.3)}; call(G.band4_3373, undefined, t190261, uint32_t(7)); });
Value W6_78419 = TX(10593);
(void)({ const Value t190262[] = {P14_78417, W6_78419, TX(10594), Value(96.0), Value(120.0), listed({listed({Value(30.0), Value(104.6), Value(20.0), Value(13.0)})})}; call(G.pane6_3375, undefined, t190262, uint32_t(6)); });
(void)({ const Value t190263 = P14_78417; ({ const Value t190264[] = {W6_78419, Value(0.5), TX(2299), Value(0.7)}; invoke(t190263, NM(156), SITE(120299), t190264, uint32_t(4)); }); });
(void)({ const Value t190265 = P14_78417; ({ const Value t190266[] = {({ const Value t190267[] = {Value((-22.0)), Value(96.0), Value(2.2), Value(1.6)}; call(G.ell_3370, undefined, t190267, uint32_t(4)); }), TX(1408)}; invoke(t190265, NM(154), SITE(120300), t190266, uint32_t(2)); }); });
(void)({ const Value t190268 = P14_78417; ({ const Value t190269[] = {TX(10595), Value(1.2), TX(1408), Value(1.0)}; invoke(t190268, NM(156), SITE(120301), t190269, uint32_t(4)); }); });
(void)({ const Value t190270 = P14_78417; ({ const Value t190271[] = {TX(10596), Value(0.8), TX(1408), Value(1.0)}; invoke(t190270, NM(156), SITE(120302), t190271, uint32_t(4)); }); });
(void)({ const Value t190272 = P14_78417; ({ const Value t190273[] = {TX(10597), Value(0.5), TX(1400), Value(0.5)}; invoke(t190272, NM(1709), SITE(120303), t190273, uint32_t(4)); }); });
(void)({ const Value t190274 = P14_78417; ({ const Value t190275[] = {TX(10598), Value(0.5), TX(2299), Value(0.8)}; invoke(t190274, NM(1709), SITE(120304), t190275, uint32_t(4)); }); });
(void)({ const Value t190276 = P14_78417; ({ const Value t190277[] = {TX(10599), Value(80.6), Value(92.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.6), TX(1400), Value(0.0)}), listed({Value(0.8), TX(1339), Value(0.15)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t190276, NM(1710), SITE(120305), t190277, uint32_t(4)); }); });
(void)({ const Value t190278 = P14_78417; ({ const Value t190279[] = {({ const Value t190280[] = {Value(0.0), Value(86.8), Value(18.0), Value(5.0), Value(1.2)}; call(G.box6_3371, undefined, t190280, uint32_t(5)); }), TX(1408)}; invoke(t190278, NM(154), SITE(120306), t190279, uint32_t(2)); }); });
(void)({ const Value t190281 = P14_78417; ({ const Value t190282[] = {TX(1405), ({ const Value t190283[] = {Value(0.0), Value(86.8), Value(16.0), Value(3.6), Value(0.8)}; call(G.box6_3371, undefined, t190283, uint32_t(5)); })}; invoke(t190281, NM(217), SITE(120307), t190282, uint32_t(2)); }); });
(void)({ const Value t190284 = P14_78417; ({ const Value t190285[] = {({ const Value t190286[] = {Value(0.0), Value(81.9), Value(1.5)}; call(G.ell_3370, undefined, t190286, uint32_t(3)); }), TX(1408)}; invoke(t190284, NM(154), SITE(120308), t190285, uint32_t(2)); }); });
(void)({ const Value t190287 = P14_78417; ({ const Value t190288[] = {({ const Value t190289[] = {Value(0.0), Value(81.9), Value(0.9)}; call(G.ell_3370, undefined, t190289, uint32_t(3)); }), TX(2336), Value(0.7)}; invoke(t190287, NM(154), SITE(120309), t190288, uint32_t(3)); }); });
Value T4_78420 = ({ const Value t190290[] = {TX(10600)}; call(G.sym_3368, undefined, t190290, uint32_t(1)); });
(void)({ const Value t190291 = P14_78417; ({ const Value t190292[] = {T4_78420, TX(1408)}; invoke(t190291, NM(154), SITE(120310), t190292, uint32_t(2)); }); });
(void)({ const Value t190293 = P14_78417; ({ const Value t190294[] = {T4_78420, Value(59.0), Value(80.0), listed({listed({Value(0.0), TX(2318), Value(0.1)}), listed({Value(0.8), TX(2318), Value(0.12)}), listed({Value(1.0), TX(2318), Value(0.5)})})}; invoke(t190293, NM(192), SITE(120311), t190294, uint32_t(4)); }); });
(void)({ const Value t190295 = P14_78417; ({ const Value t190296[] = {T4_78420, Value(0.5), TX(2299), Value(0.8)}; invoke(t190295, NM(156), SITE(120312), t190296, uint32_t(4)); }); });
(void)({ const Value t190297 = P14_78417; ({ const Value t190298[] = {({ const Value t190299[] = {Value(0.0), Value(69.6), Value(38.0), Value(18.0), Value(0.8)}; call(G.box6_3371, undefined, t190299, uint32_t(5)); }), listed({Value(6.0), Value(7.0), Value(8.0)})}; invoke(t190297, NM(154), SITE(120313), t190298, uint32_t(2)); }); });
(void)({ const Value t190300 = P14_78417; ({ const Value t190301[] = {({ const Value t190302[] = {Value(0.0), Value(69.6), Value(38.0), Value(18.0), Value(0.8)}; call(G.box6_3371, undefined, t190302, uint32_t(5)); }), Value(0.5), TX(2318), Value(0.5)}; invoke(t190300, NM(156), SITE(120314), t190301, uint32_t(4)); }); });
(void)({ const Value t190303 = P14_78417; ({ const Value t190304[] = {Value(0.0), Value(69.4), Value(30.5), Value(15.2)}; invoke(t190303, NM(542), SITE(120315), t190304, uint32_t(4)); }); });
(void)({ const Value t190305 = P14_78417; ({ const Value t190306[] = {TX(23), TX(10601), listed({Value(186.0), Value(26.0), Value(34.0)})}; invoke(t190305, NM(217), SITE(120316), t190306, uint32_t(3)); }); });
(void)({ const Value t190307 = P14_78417; ({ const Value t190308[] = {TX(23), TX(10602), listed({Value(174.0), Value(24.0), Value(32.0)})}; invoke(t190307, NM(217), SITE(120317), t190308, uint32_t(3)); }); });
(void)({ const Value t190309 = P14_78417; ({ const Value t190310[] = {TX(1711), TX(10603), listed({Value(206.0), Value(108.0), Value(26.0)})}; invoke(t190309, NM(217), SITE(120318), t190310, uint32_t(3)); }); });
(void)({ const Value t190311 = P14_78417; ({ const Value t190312[] = {TX(2329), TX(10604), listed({Value(150.0), Value(144.0), Value(136.0)})}; invoke(t190311, NM(217), SITE(120319), t190312, uint32_t(3)); }); });
(void)({ const Value t190313 = P14_78417; ({ const Value t190314[] = {TX(10605), Value(0.5), TX(2336), Value(0.7)}; invoke(t190313, NM(1709), SITE(120320), t190314, uint32_t(4)); }); });
for (Walk t190315(listed({Value(71.6), Value(73.5), Value(75.4)})); t190315.next();) { Value y_78422 = t190315.now();
(void)({ const Value t190316 = P14_78417; ({ const Value t190317[] = {glue({TX(10606), y_78422, TX(2296), Value((less(y_78422, Value(75.0), 1) ? 72.0 : 73.4)), TX(25), y_78422}), Value(0.22), TX(8035), Value(0.55)}; invoke(t190316, NM(1709), SITE(120321), t190317, uint32_t(4)); }); });
}
{ double x_78423 = 35.0;
for (; (x_78423 < 74.0); (void)(x_78423 = (x_78423 + 2.2))) {
(void)({ const Value t190319 = P14_78417; ({ const Value t190320[] = {glue({TX(2295), Value(x_78423), TX(10607)}), Value(0.2), TX(2299), Value(0.28)}; invoke(t190319, NM(1709), SITE(120322), t190320, uint32_t(4)); }); });
} }
(void)({ const Value t190321 = P14_78417; ({ const Value t190322[] = {TX(10608), Value(0.45), TX(2299), Value(0.55)}; invoke(t190321, NM(156), SITE(120323), t190322, uint32_t(4)); }); });
Value S37_78421 = TX(10609);
(void)({ const Value t190323 = P14_78417; ({ const Value t190324[] = {S37_78421, TX(2304)}; invoke(t190323, NM(154), SITE(120324), t190324, uint32_t(2)); }); });
(void)({ const Value t190325 = P14_78417; ({ const Value t190326[] = {S37_78421, Value(44.6), Value(52.0), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(0.5), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t190325, NM(192), SITE(120325), t190326, uint32_t(4)); }); });
(void)({ const Value t190327 = P14_78417; ({ const Value t190328[] = {TX(10610), Value(0.5), TX(1408), Value(0.8)}; invoke(t190327, NM(156), SITE(120326), t190328, uint32_t(4)); }); });
(void)({ const Value t190329 = P14_78417; ({ const Value t190330[] = {TX(10611), Value(0.5), TX(1408), Value(0.8)}; invoke(t190329, NM(156), SITE(120327), t190330, uint32_t(4)); }); });
(void)({ const Value t190331 = P14_78417; ({ const Value t190332[] = {S37_78421, Value(0.4), TX(2299), Value(0.7)}; invoke(t190331, NM(156), SITE(120328), t190332, uint32_t(4)); }); });
return undefined;
}
// function 113777
Value w13313(const Call& c) { (void)c;     const Value t190726 = listOf(c[0]); Value q2_78480 = element(t190726, 0.0); Value a2_78481 = element(t190726, 1.0); 
return listed({q2_78480, (less(a2_78481, Value(0.0), 0) ? TX(1551) : TX(1408)), Value(std::fabs(num(a2_78481)))});
}
// draw 114463
Value w13355(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78707 = c[0]; 
(void)({ const Value t191849[] = {P14_78707, Value(19.0), Value(3.2), listed({Value(34.0), Value(35.0), Value(37.0)}), listed({Value(104.0), Value(106.0), Value(108.0)})}; call(G.rim3_3413, undefined, t191849, uint32_t(5)); });
(void)({ const Value t191850 = P14_78707; ({ const Value t191851[] = {TX(10918), Value(0.22), listed({Value(150.0), Value(40.0), Value(36.0)}), Value(0.9)}; invoke(t191850, NM(1709), SITE(120930), t191851, uint32_t(4)); }); });
(void)({ const Value t191852 = P14_78707; ({ const Value t191853[] = {TX(10919), Value(0.22), listed({Value(150.0), Value(40.0), Value(36.0)}), Value(0.9)}; invoke(t191852, NM(1709), SITE(120931), t191853, uint32_t(4)); }); });
(void)({ const Value t191854 = P14_78707; ({ const Value t191855[] = {TX(10920), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t191854, NM(169), SITE(120932), t191855, uint32_t(2)); }); });
(void)({ const Value t191856 = P14_78707; ({ const Value t191857[] = {TX(10921), Value(0.45), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.8)}; invoke(t191856, NM(1709), SITE(120933), t191857, uint32_t(4)); }); });
(void)({ const Value t191858 = P14_78707; ({ const Value t191859[] = {TX(10922), Value(0.4), TX(1408), Value(0.9)}; invoke(t191858, NM(1709), SITE(120934), t191859, uint32_t(4)); }); });
(void)({ const Value t191860 = P14_78707; ({ const Value t191861[] = {TX(10923), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t191860, NM(154), SITE(120935), t191861, uint32_t(2)); }); });
Value h4_78708 = TX(10924);
(void)({ const Value t191862 = P14_78707; ({ const Value t191863[] = {h4_78708, Value((-13.4)), Value(6.8), listed({listed({Value(0.0), listed({Value(27.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(60.0), Value(64.0), Value(68.0)})})})}; invoke(t191862, NM(192), SITE(120936), t191863, uint32_t(4)); }); });
(void)({ const Value t191864 = P14_78707; ({ const Value t191865[] = {h4_78708, Value(0.4), TX(1408), Value(0.9)}; invoke(t191864, NM(156), SITE(120937), t191865, uint32_t(4)); }); });
(void)({ const Value t191866 = P14_78707; ({ const Value t191867[] = {({ const Value t191868[] = {Value(0.0), Value(1.2), Value(4.8)}; call(G.el_3403, undefined, t191868, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t191866, NM(154), SITE(120938), t191867, uint32_t(2)); }); });
(void)({ const Value t191869 = P14_78707; ({ const Value t191870[] = {({ const Value t191871[] = {Value(0.0), Value(1.2), Value(3.4)}; call(G.el_3403, undefined, t191871, uint32_t(3)); }), TX(2317)}; invoke(t191869, NM(154), SITE(120939), t191870, uint32_t(2)); }); });
(void)({ const Value t191872 = P14_78707; ({ const Value t191873[] = {({ const Value t191874[] = {Value(0.0), Value(1.2), Value(2.7)}; call(G.el_3403, undefined, t191874, uint32_t(3)); }), TX(1408)}; invoke(t191872, NM(154), SITE(120940), t191873, uint32_t(2)); }); });
return undefined;
}
// draw 119491
Value w13557(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80101 = c[0]; Value L2_80102 = c[1]; Value X_80103 = c[2]; 
Value q2_80104 = ({ const Value t201000[] = {Value((num(L2_80102) * 0.5))}; call(X_80103, undefined, t201000, uint32_t(1)); }); double y_80105 = (num(L2_80102) * 0.34);
(void)({ const Value t201001 = P14_80101; ({ const Value t201002[] = {({ const Value t201003[] = {Value(((-num(q2_80104)) * 0.52)), Value(y_80105), Value((num(q2_80104) * 0.52)), Value((y_80105 + (num(L2_80102) * 0.24))), Value(3.0)}; call(G.box7_3488, undefined, t201003, uint32_t(5)); }), TX(1408), Value(0.92)}; invoke(t201001, NM(154), SITE(124239), t201002, uint32_t(3)); }); });
{ double i_80106 = 0.0;
for (; (i_80106 < 6.0); (i_80106 = (i_80106 + 1.0))) {
(void)({ const Value t201005 = P14_80101; ({ const Value t201006[] = {glue({TX(2295), ({ const Value t201007[] = {Value(((-num(q2_80104)) * 0.5))}; call(G.N5_3479, undefined, t201007, uint32_t(1)); }), TX(25), ({ const Value t201008[] = {Value(((y_80105 + 3.0) + (({ double t201009 = i_80106; (t201009 * ((num(L2_80102) * 0.24) - 5.0)); }) / 5.4)))}; call(G.N5_3479, undefined, t201008, uint32_t(1)); }), TX(2296), ({ const Value t201010[] = {Value((num(q2_80104) * 0.5))}; call(G.N5_3479, undefined, t201010, uint32_t(1)); }), TX(25), ({ const Value t201011[] = {Value(((y_80105 + 3.0) + (({ double t201012 = i_80106; (t201012 * ((num(L2_80102) * 0.24) - 5.0)); }) / 5.4)))}; call(G.N5_3479, undefined, t201011, uint32_t(1)); })}), Value(1.5), TX(1430), Value(0.85)}; invoke(t201005, NM(156), SITE(124240), t201006, uint32_t(4)); }); });
} }
(void)({ const Value t201013[] = {P14_80101, Value((num(q2_80104) * 0.86)), Value((num(q2_80104) * 0.84)), Value(0.0), add(L2_80102, Value(20.0)), Value(6.0), Value(24.0), made(SHAPE(1894), {Value(3.0)})}; call(G.wing_3481, undefined, t201013, uint32_t(8)); });
(void)({ const Value t201014[] = {P14_80101, glue({TX(2295), ({ const Value t201015[] = {Value((num(q2_80104) * 0.74))}; call(G.N5_3479, undefined, t201015, uint32_t(1)); }), TX(8014), ({ const Value t201016[] = {Value((num(q2_80104) * 0.62))}; call(G.N5_3479, undefined, t201016, uint32_t(1)); }), TX(25), ({ const Value t201017[] = {Value((num(L2_80102) - 12.0))}; call(G.N5_3479, undefined, t201017, uint32_t(1)); })}), Value(0.34), Value(1.4)}; call(G.fold_3485, undefined, t201014, uint32_t(4)); });
(void)({ const Value t201018[] = {P14_80101, Value((num(q2_80104) * 0.44)), Value((num(q2_80104) * 0.8)), Value((num(L2_80102) * 0.7)), Value((num(L2_80102) * 0.9))}; call(G.lid4_3489, undefined, t201018, uint32_t(5)); });
return undefined;
}
// draw 119598
Value w13569(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80172 = c[0]; Value L2_80173 = c[1]; Value X_80174 = c[2]; 
const Value t201168 = listOf(({ const Value t201167[] = {P14_80172, L2_80173, X_80174, made(SHAPE(1897), {Value(0.52), Value(0.46), Value(20.0), Value(12.0), Value(4.0)})}; call(G.gap2_3483, undefined, t201167, uint32_t(4)); })); Value x_80175 = element(t201168, 0.0); Value y_80176 = element(t201168, 1.0);
(void)({ const Value t201169[] = {P14_80172, ({ const Value t201170[] = {Value((num(x_80175) * 1.1)), Value(0.0), Value((num(x_80175) * 0.92)), y_80176, Value(3.0)}; call(G.between4_3493, undefined, t201170, uint32_t(5)); }), Value(0.0), y_80176, Value(0.07)}; call(G.raise_3486, undefined, t201169, uint32_t(5)); });
(void)({ const Value t201171[] = {P14_80172, ({ const Value t201172[] = {Value((num(x_80175) * 1.4)), Value(0.0), Value((num(x_80175) * 1.34)), y_80176, Value(5.0)}; call(G.two5_3491, undefined, t201172, uint32_t(5)); }), Value(0.34), Value(2.2)}; call(G.fold_3485, undefined, t201171, uint32_t(4)); });
(void)({ const Value t201173[] = {P14_80172, Value((num(x_80175) * 1.42)), Value((num(x_80175) * 1.4)), Value(0.0), add(L2_80173, Value(20.0)), Value(5.0), Value(28.0), made(SHAPE(1894), {Value(5.0)})}; call(G.wing_3481, undefined, t201173, uint32_t(8)); });
(void)({ const Value t201174[] = {P14_80172, Value((num(x_80175) * 0.62)), Value((num(x_80175) * 0.42)), Value(0.0), Value((num(L2_80173) * 0.32)), Value((-5.0)), Value(8.0), made(SHAPE(1904), {Value(14.0)})}; call(G.swell_3480, undefined, t201174, uint32_t(8)); });
(void)({ const Value t201175 = P14_80172; ({ const Value t201176[] = {glue({TX(2295), ({ const Value t201177[] = {Value(((-num(x_80175)) * 0.6))}; call(G.N5_3479, undefined, t201177, uint32_t(1)); }), TX(12590), ({ const Value t201178[] = {Value((num(x_80175) * 0.6))}; call(G.N5_3479, undefined, t201178, uint32_t(1)); }), TX(12590), ({ const Value t201179[] = {Value((num(x_80175) * 0.42))}; call(G.N5_3479, undefined, t201179, uint32_t(1)); }), TX(25), ({ const Value t201180[] = {Value((num(L2_80173) * 0.3))}; call(G.N5_3479, undefined, t201180, uint32_t(1)); }), TX(2314), ({ const Value t201181[] = {Value((num(L2_80173) * 0.33))}; call(G.N5_3479, undefined, t201181, uint32_t(1)); }), TX(183), ({ const Value t201182[] = {Value(((-num(x_80175)) * 0.42))}; call(G.N5_3479, undefined, t201182, uint32_t(1)); }), TX(25), ({ const Value t201183[] = {Value((num(L2_80173) * 0.3))}; call(G.N5_3479, undefined, t201183, uint32_t(1)); }), TX(2297)}), Value(3.0), Value((num(L2_80173) * 0.32)), listed({listed({Value(0.0), TX(1408), Value(0.85)}), listed({Value(0.35), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1408), Value(0.04)})})}; invoke(t201175, NM(192), SITE(124261), t201176, uint32_t(4)); }); });
(void)({ const Value t201184 = P14_80172; ({ const Value t201185[] = {glue({TX(2295), ({ const Value t201186[] = {Value(((-num(x_80175)) * 0.6))}; call(G.N5_3479, undefined, t201186, uint32_t(1)); }), TX(12590), ({ const Value t201187[] = {Value(((-num(x_80175)) * 0.42))}; call(G.N5_3479, undefined, t201187, uint32_t(1)); }), TX(25), ({ const Value t201188[] = {Value((num(L2_80173) * 0.3))}; call(G.N5_3479, undefined, t201188, uint32_t(1)); }), TX(2314), ({ const Value t201189[] = {Value((num(L2_80173) * 0.33))}; call(G.N5_3479, undefined, t201189, uint32_t(1)); }), TX(183), ({ const Value t201190[] = {Value((num(x_80175) * 0.42))}; call(G.N5_3479, undefined, t201190, uint32_t(1)); }), TX(25), ({ const Value t201191[] = {Value((num(L2_80173) * 0.3))}; call(G.N5_3479, undefined, t201191, uint32_t(1)); }), TX(2296), ({ const Value t201192[] = {Value((num(x_80175) * 0.6))}; call(G.N5_3479, undefined, t201192, uint32_t(1)); }), TX(12591)}), Value(0.5), TX(1408), Value(0.7)}; invoke(t201184, NM(156), SITE(124262), t201185, uint32_t(4)); }); });
return undefined;
}
// specOf 119884
Value w13599(const Call& c) { (void)c;     Value o_80320 = c[0]; Value land_80321 = c[1]; 
return (truthy(get(o_80320, NM(1365), SITE(124333))) ? listed({glue({TX(1417), get(o_80320, NM(107), SITE(124316)), TX(102), Value(Jmod(num(({ const Value t201542 = get(o_80320, NM(1), SITE(124317)); truthy(t201542) ? t201542 : Value(0.0); })), 60.0))}), made(SHAPE(1909), {get(o_80320, NM(107), SITE(124318)), Value(Jmod(num(({ const Value t201543 = get(o_80320, NM(1), SITE(124319)); truthy(t201543) ? t201543 : Value(0.0); })), 60.0))})}) : listed({({ const Value t201548 = listed({get(o_80320, NM(107), SITE(124320)), ({ const Value t201544 = get(o_80320, NM(525), SITE(124321)); truthy(t201544) ? t201544 : TX(26); }), get(o_80320, NM(229), SITE(124322)), ({ const Value t201545 = get(o_80320, NM(902), SITE(124323)); truthy(t201545) ? t201545 : TX(26); }), ({ const Value t201546 = get(o_80320, NM(533), SITE(124324)); truthy(t201546) ? t201546 : TX(26); }), ({ const Value t201547 = get(o_80320, NM(537), SITE(124325)); truthy(t201547) ? t201547 : TX(26); })}); ({ const Value t201549[] = {TX(470)}; invoke(t201548, NM(42), SITE(124326), t201549, uint32_t(1)); }); }), made(SHAPE(1910), {get(o_80320, NM(107), SITE(124327)), get(o_80320, NM(525), SITE(124328)), get(o_80320, NM(229), SITE(124329)), get(o_80320, NM(902), SITE(124330)), get(o_80320, NM(533), SITE(124331)), get(o_80320, NM(537), SITE(124332)), land_80321})}));
}
// car 120090
Value w13622(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_80402 = c[0]; 
(void)({ const Value t201786 = ({ const Value t201785 = self; Value t201784 = get(t201785, NM(1363), SITE(124637)); if (!truthy(t201784)) { t201784 = Value(array()); set(t201785, NM(1363), t201784, SITE(124638)); } t201784; }); ({ const Value t201787[] = {q2_80402}; invoke(t201786, NM(5), SITE(124639), t201787, uint32_t(1)); }); });
return undefined;
}
// function 121764
Value w13766(const Call& c) { (void)c;     Value q2_81239 = c[0]; 
return Value((equal(get(q2_81239, NM(9), SITE(126656)), TX(17)) || equal(get(q2_81239, NM(9), SITE(126657)), TX(18))));
}
// constructor 121964
Value w13791(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t204434 = ({ const Value t204433[] = {Value(60000.0)}; construct(global(NM(485), SITE(126964)), t204433, uint32_t(1)); }); set(self, NM(100), t204434, SITE(126965)); t204434; });
(void)({ const double t204435 = 0.0; set(self, NM(86), Value(t204435), SITE(126966)); t204435; });
(void)({ const Value t204436 = construct(global(NM(369), SITE(126967)), nullptr, uint32_t(0)); set(self, NM(59), t204436, SITE(126968)); t204436; });
return self;
}
// matrix 122080
Value w13808(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L2_81485 = c[0]; 
Value z_81486 = ({ const Value t204589 = L2_81485; ({ const Value t204590[] = {listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t204589, NM(229), SITE(127088), t204590, uint32_t(1)); }); }); Value m3_81487 = ({ const Value t204592 = self; Value t204591 = get(t204592, NM(180), SITE(127089)); if (!truthy(t204591)) { t204591 = ({ const Value t204593[] = {Value(16.0)}; construct(global(NM(485), SITE(127091)), t204593, uint32_t(1)); }); set(t204592, NM(180), t204591, SITE(127090)); } t204591; });
(void)({ const Value t204594 = listed({listed({Value(255.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(255.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(255.0)})}); ({ const Value t204595[] = {Value(function(w13809, "", 2, {L2_81485, z_81486, m3_81487}, 2))}; invoke(t204594, NM(12), SITE(127092), t204595, uint32_t(1)); }); });
{ double k_81492 = 0.0;
for (; (k_81492 < 3.0); (k_81492 = (k_81492 + 1.0))) {
(void)({ double t204598 = (12.0 + k_81492); ({ const double t204597 = (num(element(z_81486, k_81492)) / 255.0); put(m3_81487, Value(t204598), Value(t204597)); t204597; }); });
} }
(void)({ const double t204599 = 1.0; put(m3_81487, Value(15.0), Value(t204599)); t204599; });
return m3_81487;
}
// function 122292
Value w13822(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_81573 = c.fn->held_()[0]; const Value back4_81585 = c.fn->held_()[1];  Value q2_81647 = c[0]; 
return Value(({ Value t205365 = ({ Value t205364 = get(q2_81647, NM(81), SITE(127782)); add(t205364, Value(G.PIECE_3101)); }); less(t205365, Value(((num(s2_81573) - num(back4_81585)) - 4.0)), 1); }));
}
// one7 122515
Value f13848(Value i_81726, Value gl_81718, Value lit6_81714) { 
(void)({ const Value t205501 = gl_81718; ({ const Value t205502[] = {get(i_81726, NM(93), SITE(127897))}; invoke(t205501, NM(887), SITE(127898), t205502, uint32_t(1)); }); });
(void)({ const Value t205503 = gl_81718; ({ const Value t205504[] = {TX(12624), (truthy(({ const Value t205507 = get(i_81726, NM(180), SITE(127900)); !truthy(t205507) ? t205507 : Value(less(element(get(i_81726, NM(180), SITE(127901)), 0.0), Value(0.0), 3)); })) ? ({ const Value t205505 = lit6_81714; ({ const Value t205506[] = {Value(function(w13849, "", 2, {i_81726}, 2))}; invoke(t205505, NM(41), SITE(127899), t205506, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}))}; invoke(t205503, NM(150), SITE(127902), t205504, uint32_t(2)); }); });
(void)({ const Value t205508 = gl_81718; ({ const Value t205509[] = {get(i_81726, NM(417), SITE(127903))}; invoke(t205508, NM(271), SITE(127904), t205509, uint32_t(1)); }); });
return undefined;
}
// function 122686
Value w13860(const Call& c) { (void)c;     Value a3_81837 = c[0]; Value b_81838 = c[1]; 
return Value(({ Value t205811 = element(a3_81837, 0.0); (num(t205811) - num(element(b_81838, 0.0))); }));
}
// v 122817
Value w13885(const Call& c) { Globals& G = *now_; (void)c;     Value t_81929 = c[0]; 
return Value((truthy(get(t_81929, NM(2178), SITE(128383))) ? 13.9 : (truthy(({ const Value t205996[] = {t_81929}; call(G.lit5_3639, undefined, t205996, uint32_t(1)); })) ? 12.3 : 0.0)));
}
// under6 123305
Value w13936(const Call& c) { Globals& G = *now_; (void)c;     Value i_82157 = c[0]; Value x_82158 = c[1]; Value r_82159 = c[2]; Value tilt2_82160 = c[3]; 
double y_82161 = INFINITY;
for (Walk t206349(({ const Value t206351[] = {i_82157}; call(G.large_3634, undefined, t206351, uint32_t(1)); })); t206349.next();) { const Value t206350 = listOf(t206349.now()); Value a2_82162 = element(t206350, 0.0); Value b_82163 = element(t206350, 1.0); Value q2_82164 = element(t206350, 2.0); Value a0_82165 = element(t206350, 3.0); Value a1_82166 = element(t206350, 4.0);
{ double j_82167 = 0.0;
for (; (j_82167 <= 16.0); (j_82167 = (j_82167 + 1.0))) {
{
Value g_82168 = ({ const Value t206353[] = {({ const Value t206354[] = {a0_82165, a1_82166, Value((j_82167 / 16.0))}; call(G.mix8_3602, undefined, t206354, uint32_t(3)); })}; call(G.rad_3603, undefined, t206353, uint32_t(1)); }); double X_82169 = (num(add(a2_82162, Value(((std::cos(num(g_82168)) * num(q2_82164)) * 0.8)))) - num(x_82158)); double Y_82170 = ((num(b_82163) - ((std::sin(num(g_82168)) * num(q2_82164)) * 0.8)) - 0.75);
if (less(Value(std::fabs(X_82169)), r_82159, 0)) {
(void)(y_82161 = ({ double t206355 = y_82161; Jmin(t206355, (Y_82170 - (num(tilt2_82160) * std::sqrt(((num(r_82159) * num(r_82159)) - (X_82169 * X_82169)))))); }));
}
}
} }
}
return Value(y_82161);
}
// function 123630
Value w13972(const Call& c) { Globals& G = *now_; (void)c;     const Value t206877 = listOf(c[0]); Value v_82401 = element(t206877, 0.0); 
return listed({v_82401, Value(toStr(Value((Jround((num(({ const Value t206878 = G.U_107; ({ const Value t206879[] = {TX(4672), v_82401}; invoke(t206878, NM(266), SITE(129162), t206879, uint32_t(2)); }); })) / 10.0)) * 10.0))))});
}
// function 123815
Value w13986(const Call& c) { (void)c;     Value t_82497 = c[0]; 
const Value t207147 = listOf(({ const Value t207145 = ({ const Value t207143 = ({ const Value t207141 = t_82497; ({ const Value t207142[] = {TX(1380), TX(26)}; invoke(t207141, NM(1497), SITE(129452), t207142, uint32_t(2)); }); }); ({ const Value t207144[] = {TX(25)}; invoke(t207143, NM(45), SITE(129453), t207144, uint32_t(1)); }); }); ({ const Value t207146[] = {global(NM(1012), SITE(129454))}; invoke(t207145, NM(41), SITE(129455), t207146, uint32_t(1)); }); })); Value x_82498 = element(t207147, 0.0); Value y_82499 = element(t207147, 1.0);
return listed({x_82498, y_82499, ({ const Value t207148 = t_82497; ({ const Value t207149[] = {TX(1380)}; invoke(t207148, NM(1028), SITE(129456), t207149, uint32_t(1)); }); })});
}
// l 123877
Value w14001(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_82560 = c[0]; Value t207249 = c[1]; if (t207249.undef()) t207249 = Value(0.4); Value w_82561 = t207249; Value t207250 = c[2]; if (t207250.undef()) t207250 = TX(1408); Value col_82562 = t207250; Value t207251 = c[3]; if (t207251.undef()) t207251 = Value(0.8); Value a2_82563 = t207251; Value t207252 = c[4]; if (t207252.undef()) t207252 = Value(0.0); Value o_82564 = t207252; 
(void)({ const Value t207253 = get(self, NM(601), SITE(129496)); ({ const Value t207254[] = {({ const Value t207255 = self; ({ const Value t207256[] = {t_82560, Value(false), o_82564}; invoke(t207255, NM(755), SITE(129497), t207256, uint32_t(3)); }); }), w_82561, col_82562, a2_82563}; invoke(t207253, NM(156), SITE(129498), t207254, uint32_t(4)); }); });
return undefined;
}
// function 123948
Value w14024(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_82668 = c.fn->held_()[0];  Value p_82671 = c[0]; Value i_82672 = c[1]; 
return listed({Value(({ Value t207449 = element(p_82671, 0.0); (num(t207449) * num(get(self, NM(81), SITE(129596)))); })), element(p_82671, 1.0), Value((equal(i_82672, Value(0.0)) || equal(i_82672, Value((num(lengthOf(b_82668, SITE(129597))) - 1.0)))))});
}
// FIRES 126082
Value w14197(const Call& c) { Globals& G = *now_; (void)c;      
return G.FIRES_3731;
}
// function 126986
Value w14357(const Call& c) { (void)c;   const Value p_83625 = c.fn->held_()[0];  const Value t210951 = listOf(c[0]); Value a2_83626 = element(t210951, 0.0); Value r_83627 = element(t210951, 1.0); 
(void)({ const Value t210952 = p_83625; ({ const Value t210953[] = {a2_83626, Value((-num(r_83627))), Value(0.028), Value((num(r_83627) * 2.0)), TX(3757)}; invoke(t210952, NM(97), SITE(131638), t210953, uint32_t(5)); }); });
(void)({ const Value t210954 = p_83625; ({ const Value t210955[] = {listed({listed({add(a2_83626, Value(0.009)), Value((-num(r_83627)))}), listed({add(a2_83626, Value(0.009)), r_83627})}), TX(2407), Value(0.004)}; invoke(t210954, NM(156), SITE(131639), t210955, uint32_t(3)); }); });
(void)({ const Value t210956 = p_83625; ({ const Value t210957[] = {listed({listed({add(a2_83626, Value(0.019)), Value((-num(r_83627)))}), listed({add(a2_83626, Value(0.019)), r_83627})}), TX(2407), Value(0.004)}; invoke(t210956, NM(156), SITE(131640), t210957, uint32_t(3)); }); });
return undefined;
}
// smooth2 127668
Value w14432(const Call& c) { (void)c;     Value T4_83904 = c[0]; Value i_83905 = c[1]; Value f3_83906 = c[2]; 
double n3_83907 = (num(lengthOf(T4_83904, SITE(131977))) - 1.0); Value b_83908 = element(T4_83904, i_83905); Value c2_83909 = element(T4_83904, Jmin(n3_83907, num(add(i_83905, Value(1.0))))); Value a2_83910 = (truthy(i_83905) ? element(T4_83904, (num(i_83905) - 1.0)) : b_83908); Value d_83911 = element(T4_83904, Jmin(n3_83907, num(add(i_83905, Value(2.0)))));
return add(b_83908, Value(({ double t211458 = (0.5 * num(f3_83906)); (t211458 * ({ double t211457 = (num(c2_83909) - num(a2_83910)); (t211457 + (num(f3_83906) * ({ double t211456 = (({ double t211455 = ({ double t211454 = (2.0 * num(a2_83910)); (t211454 - (5.0 * num(b_83908))); }); (t211455 + (4.0 * num(c2_83909))); }) - num(d_83911)); (t211456 + (num(f3_83906) * (num(add(Value((3.0 * (num(b_83908) - num(c2_83909)))), d_83911)) - num(a2_83910)))); }))); })); })));
}
// key3 128092
Value w14475(const Call& c) { Globals& G = *now_; (void)c;     Value t_84058 = c[0]; Value x_84059 = c[1]; Value hip_84060 = c[2]; Value lean5_84061 = c[3]; Value nod_84062 = c[4]; Value L2_84063 = c[5]; Value R3_84064 = c[6]; Value l_84065 = c[7]; Value r_84066 = c[8]; Value face4_84067 = c[9]; Value t211905 = c[10]; if (t211905.undef()) t211905 = Value(1.0); Value layer_84068 = t211905; 
Value v_84069 = ({ const Value t211906[] = {Value(15.0)}; construct(global(NM(485), SITE(132170)), t211906, uint32_t(1)); }); Value a2_84070 = (truthy(({ const Value t211907 = global(NM(126), SITE(132171)); ({ const Value t211908[] = {l_84065}; invoke(t211907, NM(1505), SITE(132172), t211908, uint32_t(1)); }); })) ? l_84065 : element(G.SPOTS_3849, l_84065)); Value b_84071 = (truthy(({ const Value t211909 = global(NM(126), SITE(132173)); ({ const Value t211910[] = {r_84066}; invoke(t211909, NM(1505), SITE(132174), t211910, uint32_t(1)); }); })) ? r_84066 : element(G.SPOTS_3849, r_84066));
(void)({ const Value t211911 = v_84069; ({ const Value t211912[] = {listed({hip_84060, Value((num(lean5_84061) * G.D5_3811)), Value((num(nod_84062) * G.D5_3811)), element(L2_84063, 0.0), element(L2_84063, 1.0), Value(({ Value t211914 = ({ const Value t211913 = element(L2_84063, 2.0); truthy(t211913) ? t211913 : Value(0.0); }); (num(t211914) * G.D5_3811); })), element(R3_84064, 0.0), element(R3_84064, 1.0), Value(({ Value t211916 = ({ const Value t211915 = element(R3_84064, 2.0); truthy(t211915) ? t211915 : Value(0.0); }); (num(t211916) * G.D5_3811); })), element(a2_84070, 0.0), element(a2_84070, 1.0), element(b_84071, 0.0), element(b_84071, 1.0), x_84059, Value((num(face4_84067) * G.D5_3811))})}; invoke(t211911, NM(150), SITE(132175), t211912, uint32_t(1)); }); });
return made(SHAPE(1991), {t_84058, v_84069, layer_84068});
}
// canopy 129150
Value w14545(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_84454 = c[0]; Value dt_84455 = c[1]; Value v_84456 = c[2]; 
Value c2_84457 = get(self, NM(1689), SITE(133393));
if (!truthy(c2_84457)) {
return undefined;
}
(void)({ const Value t213426 = c2_84457; const Value t213428 = get(t213426, NM(93), SITE(133394)); const Value t213429 = add(t213428, dt_84455); set(t213426, NM(93), t213429, SITE(133395)); t213429; });
if (truthy(get(c2_84457, NM(2665), SITE(133396)))) {
{
(void)({ const Value t213430 = c2_84457; const Value t213432 = get(t213430, NM(2367), SITE(133397)); const double t213433 = (num(t213432) - ({ Value t213434 = get(c2_84457, NM(2367), SITE(133398)); (num(t213434) * Jmin(1.0, (num(dt_84455) * 1.6))); })); set(t213430, NM(2367), Value(t213433), SITE(133399)); t213433; });
(void)({ const Value t213435 = c2_84457; const Value t213437 = get(t213435, NM(1730), SITE(133400)); const Value t213438 = add(t213437, Value((({ double t213439 = ((-G.G11_3812) * 0.22); (t213439 - (num(get(c2_84457, NM(1730), SITE(133401))) * 0.9)); }) * num(dt_84455)))); set(t213435, NM(1730), t213438, SITE(133402)); t213438; });
(void)({ const Value t213440 = c2_84457; const Value t213442 = get(t213440, NM(0), SITE(133403)); const Value t213443 = add(t213442, Value((num(({ Value t213444 = get(c2_84457, NM(2367), SITE(133404)); add(t213444, Value((num(get(self, NM(237), SITE(133405))) * 0.6))); })) * num(dt_84455)))); set(t213440, NM(0), t213443, SITE(133406)); t213443; });
(void)({ const double t213446 = Jmax(0.12, num(({ Value t213445 = get(c2_84457, NM(33), SITE(133407)); add(t213445, Value((num(get(c2_84457, NM(1730), SITE(133408))) * num(dt_84455)))); }))); set(c2_84457, NM(33), Value(t213446), SITE(133409)); t213446; });
(void)({ const Value t213447 = c2_84457; const Value t213449 = get(t213447, NM(100), SITE(133410)); const Value t213450 = add(t213449, Value((num(dt_84455) * (less(get(c2_84457, NM(33), SITE(133411)), Value(0.2), 1) ? 1.4 : 0.0)))); set(t213447, NM(100), t213450, SITE(133412)); t213450; });
return undefined;
}
}
double want_84458 = (truthy(get(self, NM(2003), SITE(133414))) ? 0.0 : ({ Value t213453 = ({ const Value t213451[] = {Value((num(get(c2_84457, NM(93), SITE(133413))) / 0.55))}; call(G.ease9_3818, undefined, t213451, uint32_t(1)); }); (num(t213453) * num(({ const Value t213452[] = {Value(((num(v_84456) - 4.0) / 7.0))}; call(G.clamp18_3816, undefined, t213452, uint32_t(1)); }))); })); double W6_84459 = 2.3; double size2_84460 = Jmin(2.7, (1.0 + (std::sqrt((num(({ const Value t213454 = get(get(self, NM(3180), SITE(133415)), NM(2384), SITE(133416)); truthy(t213454) ? t213454 : Value(900.0); })) / 900.0)) * 0.9))); Value y02_84461 = add(get(get(get(self, NM(2929), SITE(133417)), NM(1689), SITE(133418)), NM(33), SITE(133419)), Value(0.1));
(void)({ const Value t213455 = c2_84457; const Value t213457 = get(t213455, NM(1690), SITE(133420)); const Value t213458 = add(t213457, Value(({ double t213459 = (want_84458 - num(get(c2_84457, NM(1690), SITE(133421)))); (t213459 * Jmin(1.0, (num(dt_84455) * (less(Value(want_84458), get(c2_84457, NM(1690), SITE(133422)), 1) ? 14.0 : 2.2)))); }))); set(t213455, NM(1690), t213458, SITE(133423)); t213458; });
(void)({ const Value t213460 = c2_84457; const Value t213462 = get(t213460, NM(3206), SITE(133424)); const Value t213463 = add(t213462, Value((({ double t213468 = ({ double t213464 = (((-num(get(c2_84457, NM(100), SITE(133425)))) * W6_84459) * W6_84459); (t213464 - (num(get(c2_84457, NM(3206), SITE(133426))) * 0.35)); }); (t213468 + ({ double t213467 = ({ double t213466 = (num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 7.0); (t213466 * num(({ const Value t213465[] = {Value((num(v_84456) / 30.0))}; call(G.clamp18_3816, undefined, t213465, uint32_t(1)); }))); }); (t213467 * num(get(c2_84457, NM(1690), SITE(133427)))); })); }) * num(dt_84455)))); set(t213460, NM(3206), t213463, SITE(133428)); t213463; });
(void)({ const Value t213471 = ({ const Value t213469[] = {({ Value t213470 = get(c2_84457, NM(100), SITE(133429)); add(t213470, Value((num(get(c2_84457, NM(3206), SITE(133430))) * num(dt_84455)))); }), Value((-0.17)), Value(0.17)}; call(G.clamp18_3816, undefined, t213469, uint32_t(3)); }); set(c2_84457, NM(100), t213471, SITE(133431)); t213471; });
(void)({ const double t213472 = (size2_84460 / 2.0); set(c2_84457, NM(97), Value(t213472), SITE(133432)); t213472; });
bool down5_84462 = (less(get(c2_84457, NM(1690), SITE(133433)), Value(0.35), 0) && less(get(c2_84457, NM(93), SITE(133434)), Value(0.6), 1));
(void)({ const double t213474 = Jmin((3.2 + (size2_84460 * 2.2)), (0.5 + ({ Value t213473 = get(c2_84457, NM(93), SITE(133435)); (num(t213473) * Jmax(8.0, (num(v_84456) * 0.7))); }))); set(c2_84457, NM(755), Value(t213474), SITE(133436)); t213474; });
(void)({ const double t213481 = (down5_84462 ? Jmax(0.1, ({ Value t213475 = get(c2_84457, NM(155), SITE(133437)); (num(t213475) - (num(dt_84455) * 1.1)); })) : ({ double t213480 = ((({ Value t213476 = get(c2_84457, NM(97), SITE(133438)); (num(t213476) * num(get(c2_84457, NM(1690), SITE(133439)))); }) * 0.9) + 0.05); Jmax(t213480, num(({ const Value t213477[] = {get(c2_84457, NM(155), SITE(133440)), ({ Value t213479 = add(y02_84461, Value(0.25)); add(t213479, Value(({ double t213478 = std::sin(num(get(c2_84457, NM(100), SITE(133441)))); (t213478 * num(get(c2_84457, NM(755), SITE(133442)))); }))); }), Value(Jmin(1.0, (num(dt_84455) * 9.0)))}; call(G.mix13_3817, undefined, t213477, uint32_t(3)); }))); })); set(c2_84457, NM(155), Value(t213481), SITE(133443)); t213481; });
return undefined;
}
// rings 130148
Value w14596(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84928 = c[0]; Value v_84929 = c[1]; 
Value S37_84930 = get(self, NM(616), SITE(134639)); Value k_84931 = get(v_84929, NM(107), SITE(134640)); Value y_84932 = get(v_84929, NM(33), SITE(134641)); Value now3_84933 = ({ const Value t214769 = G.SM_3054; ({ const Value t214770[] = {Value(function(w14597, "", 1, {self}, 2))}; invoke(t214769, NM(41), SITE(134642), t214770, uint32_t(1)); }); });
{ double j_84937 = 0.0;
for (; ({ double t214772 = j_84937; (t214772 < G.NS2_3055); }); (j_84937 = (j_84937 + 1.0))) {
{
double i_84938 = (({ Value t214774 = ({ Value t214773 = get(self, NM(2926), SITE(134643)); add(t214773, Value(j_84937)); }); Jmod(num(t214774), G.NS2_3055); }) * 9.0);
if (!less(element(S37_84930, (i_84938 + 4.0)), Value(0.0), 1)) {
continue;
}
Value ty_84939 = element(S37_84930, (i_84938 + 6.0)); Value m3_84940 = element(G.SM_3054, ty_84939); double f3_84941 = ({ Value t214775 = element(S37_84930, (i_84938 + 5.0)); (num(t214775) / num(element(S37_84930, (i_84938 + 4.0)))); }); double r_84942 = Jmax(0.9, (num(({ Value t214778 = element(m3_84940, 2.0); add(t214778, Value(({ double t214777 = (({ Value t214776 = element(m3_84940, 3.0); (num(t214776) - num(element(m3_84940, 2.0))); }) * std::sqrt(f3_84941)); (t214777 * num(element(S37_84930, (i_84938 + 7.0)))); }))); })) * num(k_84931))); Value X_84943 = ({ const Value t214779 = v_84929; ({ const Value t214780[] = {element(S37_84930, i_84938)}; invoke(t214779, NM(76), SITE(134644), t214780, uint32_t(1)); }); }); double Y_84944 = ({ double t214781 = (num(y_84932) - (r_84942 * 0.55)); Jmin(t214781, (num(y_84932) - (num(element(S37_84930, (i_84938 + 1.0))) * num(k_84931)))); });
if (((less(X_84943, Value(((-r_84942) * 1.4)), 0) || less(X_84943, add(get(v_84929, NM(32), SITE(134645)), Value((r_84942 * 1.4))), 1)) || (Y_84944 < ((-r_84942) * 1.4)))) {
continue;
}
double al_84945 = ({ double t214782 = ((Jpow((1.0 - f3_84941), 1.35) * Jmin(1.0, ((f3_84941 * 9.0) + 0.25))) * num(element(m3_84940, 6.0))); (t214782 * (truthy(element(m3_84940, 1.0)) ? 0.95 : 0.72)); }); Value pic2_84946 = ((r_84942 > 1.6) ? ({ const Value t214783[] = {ty_84939, Value(double(i32(num(({ double t214784 = j_84937; add(Value(t214784), get(self, NM(2926), SITE(134646))); }))) & i32(3.0))), element(now3_84933, ty_84939)}; call(G.billow2_3880, undefined, t214783, uint32_t(3)); }) : null);
if ((al_84945 < 0.01)) {
continue;
}
(void)({ const double t214785 = al_84945; set(x_84928, NM(151), Value(t214785), SITE(134647)); t214785; });
if (!truthy(pic2_84946)) {
{
(void)({ const Value t214786 = element(now3_84933, ty_84939); set(x_84928, NM(49), t214786, SITE(134648)); t214786; });
(void)({ const double t214787 = (al_84945 * 0.7); set(x_84928, NM(151), Value(t214787), SITE(134649)); t214787; });
(void)({ const Value t214788 = x_84928; invoke(t214788, NM(132), SITE(134650), nullptr, uint32_t(0)); });
(void)({ const Value t214789 = x_84928; ({ const Value t214790[] = {X_84943, Value(Y_84944), Value(r_84942), Value(0.0), Value(G.TAU60_3810)}; invoke(t214789, NM(146), SITE(134651), t214790, uint32_t(5)); }); });
(void)({ const Value t214791 = x_84928; invoke(t214791, NM(134), SITE(134652), nullptr, uint32_t(0)); });
continue;
}
}
Value a2_84947 = add(element(S37_84930, (i_84938 + 8.0)), Value((f3_84941 * 1.3))); double R3_84948 = (r_84942 * 1.45);
(void)({ const Value t214792 = x_84928; ({ const Value t214793[] = {X_84943, Value(Y_84944)}; invoke(t214792, NM(153), SITE(134653), t214793, uint32_t(2)); }); });
(void)({ const Value t214794 = x_84928; ({ const Value t214795[] = {a2_84947}; invoke(t214794, NM(526), SITE(134654), t214795, uint32_t(1)); }); });
(void)({ const Value t214796 = x_84928; ({ const Value t214797[] = {pic2_84946, Value((-R3_84948)), Value((-R3_84948)), Value((2.0 * R3_84948)), Value((2.0 * R3_84948))}; invoke(t214796, NM(152), SITE(134655), t214797, uint32_t(5)); }); });
(void)({ const Value t214798 = x_84928; ({ const Value t214799[] = {Value((-num(a2_84947)))}; invoke(t214798, NM(526), SITE(134656), t214799, uint32_t(1)); }); });
(void)({ const Value t214800 = x_84928; ({ const Value t214801[] = {Value((-num(X_84943))), Value((-Y_84944))}; invoke(t214800, NM(153), SITE(134657), t214801, uint32_t(2)); }); });
}
} }
(void)({ const double t214802 = 1.0; set(x_84928, NM(151), Value(t214802), SITE(134658)); t214802; });
return undefined;
}
// ahead 131189
Value w14684(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ve_85516 = c[0]; Value FIN_85517 = c[1]; Value end_85518 = c[2]; 
(void)({ const bool t216256 = !!truthy(ve_85516); set(self, NM(2017), Value(t216256), SITE(136071)); t216256; });
if ((!truthy(get(self, NM(2235), SITE(136072))) || !truthy(ve_85516))) {
{
if (truthy(({ const Value t216260 = get(self, NM(1441), SITE(136073)); !truthy(t216260) ? t216260 : Value(!truthy(({ const Value t216259 = ve_85516; !truthy(t216259) ? t216259 : ({ const Value t216257 = get(self, NM(1441), SITE(136074)); ({ const Value t216258[] = {Value((1.0 / 60.0))}; invoke(t216257, NM(433), SITE(136075), t216258, uint32_t(1)); }); }); }))); }))) {
(void)({ const Value t216261 = self; invoke(t216261, NM(2236), SITE(136076), nullptr, uint32_t(0)); });
}
return null;
}
}
if (!truthy(get(self, NM(1441), SITE(136077)))) {
{
if (!truthy(get(self, NM(2511), SITE(136078)))) {
(void)({ const Value t216272 = ({ const Value t216270 = ({ const Value t216262 = global(NM(1742), SITE(136079)); ({ const Value t216263[] = {listed({({ const Value t216264 = global(NM(1742), SITE(136080)); ({ const Value t216265[] = {G.ride_exports_3527}; invoke(t216264, NM(1743), SITE(136081), t216265, uint32_t(1)); }); }), ({ const Value t216266 = global(NM(1742), SITE(136082)); ({ const Value t216267[] = {G.meet_exports_3016}; invoke(t216266, NM(1743), SITE(136083), t216267, uint32_t(1)); }); }), ({ const Value t216268 = global(NM(1742), SITE(136084)); ({ const Value t216269[] = {G.crash_exports_3703}; invoke(t216268, NM(1743), SITE(136085), t216269, uint32_t(1)); }); })})}; invoke(t216262, NM(232), SITE(136086), t216263, uint32_t(1)); }); }); ({ const Value t216271[] = {Value(function(w14685, "", 1, {self}, 2)), Value(function(w14686, "", 1, {self}, 2))}; invoke(t216270, NM(1224), SITE(136087), t216271, uint32_t(2)); }); }); set(self, NM(2511), t216272, SITE(136088)); t216272; });
}
return null;
}
}
Value R3_85519 = get(self, NM(65), SITE(136089)); double s2_85520 = (Jround((num(get(ve_85516, NM(81), SITE(136090))) / 100.0)) * 100.0);
if ((((({ Value t216273 = get(R3_85519, NM(799), SITE(136091)); !equal(t216273, get(ve_85516, NM(90), SITE(136092))); }) || !equal(get(R3_85519, NM(81), SITE(136093)), Value(s2_85520))) || !equal(get(R3_85519, NM(1594), SITE(136094)), FIN_85517)) || !equal(get(R3_85519, NM(82), SITE(136095)), end_85518))) {
{
(void)({ const Value t216274 = global(NM(2), SITE(136096)); ({ const Value t216275[] = {R3_85519, made(SHAPE(2035), {get(ve_85516, NM(90), SITE(136097)), Value(s2_85520), FIN_85517, end_85518})}; invoke(t216274, NM(400), SITE(136098), t216275, uint32_t(2)); }); });
Value w_85525 = ({ const Value t216278 = ({ const Value t216276 = self; ({ const Value t216277[] = {get(ve_85516, NM(90), SITE(136099)), made(SHAPE(2036), {Value(s2_85520), FIN_85517, end_85518})}; invoke(t216276, NM(63), SITE(136100), t216277, uint32_t(2)); }); }); set(R3_85519, NM(90), t216278, SITE(136101)); t216278; });
(void)({ const Value t216279 = Value(function(w14687, "", 1, {ve_85516}, 2)); set(w_85525, NM(465), t216279, SITE(136102)); t216279; });
}
}
return get(self, NM(1441), SITE(136103));
}
// lim2 132274
Value w14810(const Call& c) { (void)c;     Value x_85942 = c[0]; Value t217604 = c[1]; if (t217604.undef()) t217604 = Value(0.0); Value a2_85943 = t217604; Value t217605 = c[2]; if (t217605.undef()) t217605 = Value(1.0); Value b_85944 = t217605; 
return (less(x_85942, a2_85943, 0) ? a2_85943 : (less(x_85942, b_85944, 1) ? b_85944 : x_85942));
}
// function 132964
Value w14877(const Call& c) { (void)c;   const Value out7_86132 = c.fn->held_()[0];  Value v3_86144 = c[0]; 
return Value(!truthy(({ const Value t218654 = out7_86132; ({ const Value t218655[] = {Value(function(w14878, "", 1, {v3_86144}, 2))}; invoke(t218654, NM(8), SITE(138495), t218655, uint32_t(1)); }); })));
}
// function 133317
Value w14927(const Call& c) { (void)c;     Value e_86288 = c[0]; 
return Value(({ double t219178 = (({ double t219177 = ({ Value t219174 = ({ const Value t219170 = e_86288; ({ const Value t219171[] = {TX(1708), TX(1654), TX(13498), TX(97)}; invoke(t219170, NM(6), SITE(138994), t219171, uint32_t(4)); }); }); (num(t219174) * num(({ const Value t219172 = e_86288; ({ const Value t219173[] = {Value((-3.0)), Value(3.0)}; invoke(t219172, NM(350), SITE(138995), t219173, uint32_t(2)); }); }))); }); (t219177 * num(({ const Value t219175 = e_86288; ({ const Value t219176[] = {Value(94.0), Value(202.0)}; invoke(t219175, NM(368), SITE(138996), t219176, uint32_t(2)); }); }))); }) * 0.8); (t219178 * double(less(get(e_86288, NM(155), SITE(138997)), Value(1500.0), 0))); }));
}
// function 133436
Value w15038(const Call& c) { (void)c;     Value e_86399 = c[0]; 
return Value((({ Value t219973 = ({ const Value t219969 = e_86399; ({ const Value t219970[] = {TX(97), TX(168), TX(13183)}; invoke(t219969, NM(6), SITE(139388), t219970, uint32_t(3)); }); }); (num(t219973) * num(({ const Value t219971 = e_86399; ({ const Value t219972[] = {Value((-1.0)), Value(3.0)}; invoke(t219971, NM(350), SITE(139389), t219972, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133537
Value w15126(const Call& c) { Globals& G = *now_; (void)c;     Value e_86490 = c[0]; 
return Value(({ Value t220572 = get(e_86490, NM(816), SITE(139662)); (num(t220572) * num(({ const Value t220570 = ({ const Value t220569[] = {Value(8.6), Value(16.4)}; call(G.run6_4000, undefined, t220569, uint32_t(2)); }); ({ const Value t220571[] = {e_86490}; call(t220570, undefined, t220571, uint32_t(1)); }); }))); }));
}
// function 133618
Value w15158(const Call& c) { (void)c;     Value e_86527 = c[0]; 
return Value((({ double t220710 = ({ Value t220707 = ({ const Value t220703 = e_86527; ({ const Value t220704[] = {TX(191), TX(1654), TX(1708)}; invoke(t220703, NM(6), SITE(139713), t220704, uint32_t(3)); }); }); (num(t220707) * num(({ const Value t220705 = e_86527; ({ const Value t220706[] = {Value(8.0), Value(18.0)}; invoke(t220705, NM(350), SITE(139714), t220706, uint32_t(2)); }); }))); }); (t220710 * num(({ const Value t220708 = e_86527; ({ const Value t220709[] = {Value(50.0), Value(270.0)}; invoke(t220708, NM(368), SITE(139715), t220709, uint32_t(2)); }); }))); }) * 0.45));
}
// takes 133940
Value w15310(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_86726 = c[0]; 
return ({ const Value t221956 = get(self, NM(80), SITE(140518)); ({ const Value t221957[] = {({ const Value t221958 = get(element(element(G.VOX_4009, v_86726), 7.0), NM(1011), SITE(140519)); truthy(t221958) ? t221958 : v_86726; })}; invoke(t221956, NM(3440), SITE(140520), t221957, uint32_t(1)); }); });
}
// own8 134148
Value w15348(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value C3_86847 = c.fn->held_()[0];  Value k_86869 = c[0]; Value n4_86870 = c[1]; 
Value B8_86871 = ({ const Value t222436 = self; ({ const Value t222437[] = {k_86869}; invoke(t222436, NM(3446), SITE(140977), t222437, uint32_t(1)); }); });
return element(B8_86871, ({ double t222440 = double(i32(({ Value t222439 = ({ const Value t222438[] = {get(C3_86847, NM(72), SITE(140978)), n4_86870}; call(G.hash_29, undefined, t222438, uint32_t(2)); }); (num(t222439) * num(lengthOf(B8_86871, SITE(140979)))); })) | i32(0.0)); Jmod(t222440, num(lengthOf(B8_86871, SITE(140980)))); }));
}
// trains 134334
Value w15366(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_86957 = c[0]; 
Value time_86958 = get(o_86957, NM(94), SITE(141270));
if ((looseEqual(time_86958, null) || !truthy(get(self, NM(429), SITE(141271))))) {
return undefined;
}
Value e_86959 = get(self, NM(586), SITE(141272)); Value now3_86960 = construct(global(NM(428), SITE(141273)), nullptr, uint32_t(0));
for (Walk t222751(get(self, NM(429), SITE(141274))); t222751.next();) { Value i_86961 = t222751.now();
{
if (truthy(({ const bool t222753 = equal(get(i_86961, NM(140), SITE(141275)), TX(13596)); !t222753 ? Value(t222753) : get(({ const Value t222752[] = {i_86961, time_86958}; call(G.gateAt_225, undefined, t222752, uint32_t(2)); }), NM(171), SITE(141276)); }))) {
{
Value id2_86974 = add(TX(1637), Value(double(i32(num(get(i_86961, NM(81), SITE(141277)))) | i32(0.0))));
(void)({ const Value t222756 = ({ const Value t222754 = now3_86960; ({ const Value t222755[] = {add(id2_86974, TX(13484))}; invoke(t222754, NM(432), SITE(141278), t222755, uint32_t(1)); }); }); ({ const Value t222757[] = {id2_86974}; invoke(t222756, NM(432), SITE(141279), t222757, uint32_t(1)); }); });
(void)({ const Value t222760 = ({ const Value t222758[] = {({ const Value t222759 = get(self, NM(3420), SITE(141280)); invoke(t222759, NM(415), SITE(141281), nullptr, uint32_t(0)); })}; construct(global(NM(428), SITE(141282)), t222758, uint32_t(1)); }); set(self, NM(1094), t222760, SITE(141283)); t222760; });
(void)({ const Value t222761 = self; ({ const Value t222762[] = {add(id2_86974, TX(13484)), TX(13597), get(i_86961, NM(81), SITE(141284)), Value((num(get(i_86961, NM(74), SITE(141285))) - 4.0)), Value(96.0), Value(1.0), made(SHAPE(203), {Value(3.0)})}; invoke(t222761, NM(3454), SITE(141286), t222762, uint32_t(7)); }); });
(void)({ const Value t222763 = self; ({ const Value t222764[] = {id2_86974, TX(13598), get(i_86961, NM(81), SITE(141287)), add(get(i_86961, NM(74), SITE(141288)), Value(7.0)), Value(100.0), ({ const Value t222765[] = {get(({ const Value t222766[] = {i_86961, time_86958}; call(G.gateAt_225, undefined, t222766, uint32_t(2)); }), NM(93), SITE(141289)), Value(13.0), Value(18.0)}; call(G.up4_4003, undefined, t222765, uint32_t(3)); }), made(SHAPE(2109), {Value(3.0), Value(70.0)})}; invoke(t222763, NM(3454), SITE(141290), t222764, uint32_t(7)); }); });
}
}
if (!truthy(({ const Value t222767 = listed({TX(1637), TX(6755), TX(6525), TX(7959), TX(7958), TX(2061)}); ({ const Value t222768[] = {get(i_86961, NM(140), SITE(141291))}; invoke(t222767, NM(241), SITE(141292), t222768, uint32_t(1)); }); }))) {
continue;
}
Value T4_86962 = f50(i_86961, time_86958);
if (!truthy(T4_86962)) {
continue;
}
Value way2_86963 = get(T4_86962, NM(85), SITE(141293)); double tail3_86964 = ({ Value t222769 = get(T4_86962, NM(0), SITE(141294)); (num(t222769) - (num(way2_86963) * num(get(T4_86962, NM(11), SITE(141295))))); }); double a2_86965 = Jmin(num(get(T4_86962, NM(0), SITE(141296))), tail3_86964); double b_86966 = Jmax(num(get(T4_86962, NM(0), SITE(141297))), tail3_86964); Value near11_86967 = ({ const Value t222770[] = {get(self, NM(1680), SITE(141298)), Value(a2_86965), Value(b_86966)}; call(G.lim4_4002, undefined, t222770, uint32_t(3)); }); double out7_86968 = (1.0 - num(({ const Value t222771[] = {Value(std::fabs((num(near11_86967) - num(get(i_86961, NM(81), SITE(141299)))))), Value(((num(get(T4_86962, NM(142), SITE(141300))) / 2.0) - 460.0)), Value(((num(get(T4_86962, NM(142), SITE(141301))) / 2.0) - 60.0))}; call(G.up4_4003, undefined, t222771, uint32_t(3)); })));
if ((out7_86968 <= 0.0)) {
continue;
}
Value id_86969 = ({ Value t222772 = get(i_86961, NM(140), SITE(141302)); add(t222772, Value(double(i32(num(get(i_86961, NM(81), SITE(141303)))) | i32(0.0)))); }); Value L2_86970 = ({ Value t222773 = made(SHAPE(2110), {Value(108.0), Value(103.0), Value(104.0), Value(101.0), Value(111.0), Value(102.0)}); element(t222773, get(i_86961, NM(140), SITE(141304))); });
(void)({ const Value t222774 = now3_86960; ({ const Value t222775[] = {id_86969}; invoke(t222774, NM(432), SITE(141305), t222775, uint32_t(1)); }); });
(void)({ const Value t222778 = ({ const Value t222776[] = {({ const Value t222777 = get(self, NM(3420), SITE(141306)); invoke(t222777, NM(415), SITE(141307), nullptr, uint32_t(0)); })}; construct(global(NM(428), SITE(141308)), t222776, uint32_t(1)); }); set(self, NM(1094), t222778, SITE(141309)); t222778; });
(void)({ const Value t222779 = self; ({ const Value t222780[] = {id_86969, ((equal(get(i_86961, NM(140), SITE(141310)), TX(6755)) || equal(get(i_86961, NM(140), SITE(141311)), TX(7959))) ? TX(6755) : TX(13598)), near11_86967, get(i_86961, NM(74), SITE(141312)), L2_86970, Value(out7_86968), made(SHAPE(2111), {(equal(near11_86967, get(T4_86962, NM(0), SITE(141314))) ? get(T4_86962, NM(141), SITE(141313)) : Value(0.0)), Value(Jmin(num(get(T4_86962, NM(11), SITE(141315))), 300.0)), Value(3.0)})}; invoke(t222779, NM(3454), SITE(141316), t222780, uint32_t(7)); }); });
if (equal(get(i_86961, NM(140), SITE(141317)), TX(6755))) {
(void)({ const Value t222781 = self; ({ const Value t222782[] = {add(id_86969, TX(13599)), TX(13599), Value(({ Value t222783 = get(T4_86962, NM(0), SITE(141318)); (num(t222783) - (num(way2_86963) * 25.0)); })), get(i_86961, NM(74), SITE(141319)), Value(107.0), Value(out7_86968), made(SHAPE(2111), {get(T4_86962, NM(141), SITE(141320)), Value(60.0), Value(4.0)})}; invoke(t222781, NM(3454), SITE(141321), t222782, uint32_t(7)); }); });
(void)({ const Value t222784 = now3_86960; ({ const Value t222785[] = {add(id_86969, TX(13599))}; invoke(t222784, NM(432), SITE(141322), t222785, uint32_t(1)); }); });
}
if (equal(get(i_86961, NM(140), SITE(141323)), TX(2061))) {
{
Value X_86975 = ({ const Value t222789 = ({ const Value t222786 = get(self, NM(429), SITE(141324)); ({ const Value t222787[] = {Value(function(w15367, "", 1, {i_86961, T4_86962}, 2))}; invoke(t222786, NM(326), SITE(141325), t222787, uint32_t(1)); }); }); truthy(t222789) ? t222789 : (less(({ const Value t222788[] = {get(i_86961, NM(72), SITE(141328)), Value(62.0)}; call(G.hash_29, undefined, t222788, uint32_t(2)); }), Value(0.6), 0) ? made(SHAPE(1504), {add(get(i_86961, NM(81), SITE(141326)), Value(60.0)), get(i_86961, NM(74), SITE(141327))}) : null); });
if (truthy(({ const Value t222791 = X_86975; !truthy(t222791) ? t222791 : Value((std::fabs(({ Value t222790 = get(T4_86962, NM(0), SITE(141329)); (num(t222790) - num(get(X_86975, NM(81), SITE(141330)))); })) < 420.0)); }))) {
(void)({ const Value t222792 = self; ({ const Value t222793[] = {add(id_86969, TX(13484)), TX(13597), get(X_86975, NM(81), SITE(141331)), get(X_86975, NM(74), SITE(141332)), Value(96.0), Value(out7_86968), made(SHAPE(203), {Value(3.0)})}; invoke(t222792, NM(3454), SITE(141333), t222793, uint32_t(7)); }); });
(void)({ const Value t222794 = now3_86960; ({ const Value t222795[] = {add(id_86969, TX(13484))}; invoke(t222794, NM(432), SITE(141334), t222795, uint32_t(1)); }); });
}
}
}
double gap3_86971 = (equal(get(i_86961, NM(140), SITE(141335)), TX(6755)) ? 1900.0 : 2900.0); double q2_86972 = std::floor((((num(get(T4_86962, NM(0), SITE(141336))) * num(way2_86963)) + 300.0) / gap3_86971)); Value key7_86973 = add(id_86969, TX(504));
if (({ Value t222796 = element(get(self, NM(1868), SITE(141337)), key7_86973); equal(t222796, ({ 0.0; undefined; })); })) {
(void)({ const double t222797 = q2_86972; put(get(self, NM(1868), SITE(141338)), key7_86973, Value(t222797)); t222797; });
} else {
if (!equal(Value(q2_86972), element(get(self, NM(1868), SITE(141339)), key7_86973))) {
{
(void)({ const double t222798 = q2_86972; put(get(self, NM(1868), SITE(141340)), key7_86973, Value(t222798)); t222798; });
Value name_86977 = (equal(get(i_86961, NM(140), SITE(141342)), TX(6755)) ? TX(13600) : (equal(get(i_86961, NM(140), SITE(141341)), TX(6525)) ? TX(13601) : null)); Value B8_86978 = (truthy(name_86977) ? ({ const Value t222799 = self; ({ const Value t222800[] = {name_86977}; invoke(t222799, NM(3446), SITE(141343), t222800, uint32_t(1)); }); }) : Value(array()));
if (truthy(({ const Value t222801 = lengthOf(B8_86978, SITE(141344)); !truthy(t222801) ? t222801 : Value((out7_86968 > 0.5)); }))) {
{
Value k_86979 = element(B8_86978, ({ double t222804 = double(i32(({ Value t222803 = ({ const Value t222802[] = {get(i_86961, NM(72), SITE(141345)), Value(60.0)}; call(G.hash_29, undefined, t222802, uint32_t(2)); }); (num(t222803) * num(lengthOf(B8_86978, SITE(141346)))); })) | i32(0.0)); Jmod(t222804, num(lengthOf(B8_86978, SITE(141347)))); }));
(void)({ const Value t222805 = get(self, NM(80), SITE(141348)); ({ const Value t222806[] = {made(SHAPE(2112), {k_86979, name_86977, get(T4_86962, NM(0), SITE(141349)), get(i_86961, NM(74), SITE(141350)), Value(4.0), get(T4_86962, NM(141), SITE(141351)), ({ const Value t222807 = self; ({ const Value t222808[] = {Value((equal(name_86977, TX(13600)) ? 134.0 : 122.0)), get(T4_86962, NM(0), SITE(141352)), get(i_86961, NM(74), SITE(141353)), Value(4.0)}; invoke(t222807, NM(3445), SITE(141354), t222808, uint32_t(4)); }); }), Value((0.97 + (0.06 * num(({ const Value t222809[] = {get(i_86961, NM(72), SITE(141355)), Value(61.0)}; call(G.hash_29, undefined, t222809, uint32_t(2)); }))))), Value(2.0)})}; invoke(t222805, NM(857), SITE(141356), t222806, uint32_t(1)); }); });
(void)({ Value t222811; t222811 = ({ const Value t222812 = self; const Value t222813 = get(t222812, NM(1802), SITE(141357)); if (t222813.none()) goto L222810; ({ const Value t222814[] = {made(SHAPE(2113), {get(self, NM(93), SITE(141358)), k_86979, name_86977, ({ const Value t222815 = self; ({ const Value t222816[] = {Value(134.0), get(T4_86962, NM(0), SITE(141359)), get(i_86961, NM(74), SITE(141360)), Value(4.0)}; invoke(t222815, NM(3445), SITE(141361), t222816, uint32_t(4)); }); }), Value(({ Value t222817 = get(T4_86962, NM(0), SITE(141362)); (num(t222817) - num(get(self, NM(1680), SITE(141363)))); })), get(i_86961, NM(74), SITE(141364)), get(e_86959, NM(1739), SITE(141365))})}; call(t222813, t222812, t222814, uint32_t(1)); }); }); L222810: t222811; });
}
}
}
}
}
}
}
for (Walk t222818(({ Arr* t222819 = array(1); spread(t222819, ({ const Value t222820 = get(self, NM(3420), SITE(141366)); invoke(t222820, NM(415), SITE(141367), nullptr, uint32_t(0)); })); Value{t222819}; })); t222818.next();) { Value id_86980 = t222818.now();
if (truthy(({ const Value t222825 = ({ const Value t222821 = regex(TX(13578), ""); ({ const Value t222822[] = {id_86980}; invoke(t222821, NM(186), SITE(141368), t222822, uint32_t(1)); }); }); !truthy(t222825) ? t222825 : Value(!truthy(({ const Value t222823 = now3_86960; ({ const Value t222824[] = {id_86980}; invoke(t222823, NM(10), SITE(141369), t222824, uint32_t(1)); }); }))); }))) {
(void)({ const Value t222826 = get(self, NM(3420), SITE(141370)); ({ const Value t222827[] = {id_86980}; invoke(t222826, NM(471), SITE(141371), t222827, uint32_t(1)); }); });
}
}
return undefined;
}
// long 134471
Value w15373(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_86990 = c[0]; 
return ({ const Value t222874 = ({ Value t222872; t222872 = ({ const Value t222873 = element(get(self, NM(3329), SITE(141414)), k_86990); if (t222873.none()) goto L222871; get(t222873, NM(81), SITE(141415)); }); L222871: t222872; }); truthy(t222874) ? t222874 : Value(1.0); });
}
// live_ 134654
static Sleeper g15400(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_87091 = c[0]; Value b_87092 = c[1]; 
Value all6_87093 = ({ const Value t223271 = self; ({ const Value t223272[] = {get(q2_87091, NM(107), SITE(141758))}; invoke(t223271, NM(872), SITE(141759), t223272, uint32_t(1)); }); });
if ((!truthy(lengthOf(all6_87093, SITE(141760))) || !truthy(({ const Value t223273 = self; invoke(t223273, NM(3382), SITE(141761), nullptr, uint32_t(0)); })))) {
co_return undefined;
}
(void)({ const Value t223274 = self; invoke(t223274, NM(3210), SITE(141762), nullptr, uint32_t(0)); });
Value c2_87094 = get(self, NM(3377), SITE(141763)); Value buf2_87095 = (co_await Wait{({ const Value t223275 = self; ({ const Value t223276[] = {element(all6_87093, double(i32(({ Value t223278 = ({ const Value t223277 = self; invoke(t223277, NM(1274), SITE(141764), nullptr, uint32_t(0)); }); (num(t223278) * num(lengthOf(all6_87093, SITE(141765)))); })) | i32(0.0)))}; invoke(t223275, NM(3400), SITE(141766), t223276, uint32_t(1)); }); })});
if (truthy(({ const Value t223280 = ({ const bool t223279 = !truthy(buf2_87095); t223279 ? Value(t223279) : get(b_87092, NM(1993), SITE(141767)); }); truthy(t223280) ? t223280 : Value(!equal(c2_87094, get(self, NM(3377), SITE(141768)))); }))) {
co_return undefined;
}
Value s2_87096 = ({ const Value t223281 = c2_87094; invoke(t223281, NM(3401), SITE(141769), nullptr, uint32_t(0)); }); Value g_87097 = ({ const Value t223282 = c2_87094; invoke(t223282, NM(3396), SITE(141770), nullptr, uint32_t(0)); });
(void)({ const Value t223283 = buf2_87095; set(s2_87096, NM(1626), t223283, SITE(141771)); t223283; });
(void)({ const bool t223284 = true; set(s2_87096, NM(905), Value(t223284), SITE(141772)); t223284; });
(void)({ const double t223285 = 0.0; set(get(g_87097, NM(590), SITE(141773)), NM(470), Value(t223285), SITE(141774)); t223285; });
(void)({ const Value t223286 = s2_87096; ({ const Value t223287[] = {g_87097}; invoke(t223286, NM(3388), SITE(141775), t223287, uint32_t(1)); }); });
if (truthy(get(c2_87094, NM(3406), SITE(141776)))) {
{
(void)({ const Value t223289 = ({ const Value t223288 = c2_87094; invoke(t223288, NM(3406), SITE(141777), nullptr, uint32_t(0)); }); set(b_87092, NM(707), t223289, SITE(141778)); t223289; });
(void)({ const Value t223290 = g_87097; ({ const Value t223291[] = {get(b_87092, NM(707), SITE(141779))}; invoke(t223290, NM(3388), SITE(141780), t223291, uint32_t(1)); }); });
(void)({ const Value t223292 = get(b_87092, NM(707), SITE(141781)); ({ const Value t223293[] = {get(self, NM(248), SITE(141782))}; invoke(t223292, NM(3388), SITE(141783), t223293, uint32_t(1)); }); });
}
} else {
(void)({ const Value t223294 = g_87097; ({ const Value t223295[] = {get(self, NM(248), SITE(141784))}; invoke(t223294, NM(3388), SITE(141785), t223295, uint32_t(1)); }); });
}
(void)({ const Value t223296 = s2_87096; invoke(t223296, NM(900), SITE(141786), nullptr, uint32_t(0)); });
(void)({ const Value t223297 = s2_87096; set(b_87092, NM(814), t223297, SITE(141787)); t223297; });
(void)({ const Value t223298 = g_87097; set(b_87092, NM(590), t223298, SITE(141788)); t223298; });
co_return undefined;
}
Value w15400(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g15400(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// toEar 135110
Value w15450(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dx_87248 = c[0]; Value z_87249 = c[1]; Value who4_87250 = c[2]; 
double d_87251 = Jmax(1.0, Jhypot(num(dx_87248), num(z_87249)));
return Value((!truthy(get(self, NM(330), SITE(142425))) ? (num(dx_87248) / d_87251) : ({ double t223894 = (((-num(get(self, NM(330), SITE(142421)))) * num(z_87249)) / d_87251); (t223894 * num((truthy(who4_87250) ? ({ const Value t223892 = who4_87250; Value t223891 = get(t223892, NM(764), SITE(142422)); if (!truthy(t223891)) { t223891 = Value((less(({ const Value t223893 = self; invoke(t223893, NM(1274), SITE(142424), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-1.0) : 1.0)); set(t223892, NM(764), t223891, SITE(142423)); } t223891; }) : Value(1.0)))); })));
}
// hall 135240
Value w15458(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value kind3_87322 = ({ const Value t224129 = ({ Value t224127; t224127 = ({ const Value t224128 = get(get(self, NM(3465), SITE(142625)), NM(586), SITE(142626)); if (t224128.none()) goto L224126; get(t224128, NM(3431), SITE(142627)); }); L224126: t224127; }); truthy(t224129) ? t224129 : TX(191); }); Value H5_87323 = ({ const Value t224131 = self; Value t224130 = get(t224131, NM(1348), SITE(142628)); if (!truthy(t224130)) { t224130 = Value(object()); set(t224131, NM(1348), t224130, SITE(142629)); } t224130; });
if ((({ Value t224132 = get(H5_87323, NM(266), SITE(142630)); equal(t224132, get(self, NM(3377), SITE(142631))); }) && equal(get(H5_87323, NM(9), SITE(142632)), kind3_87322))) {
return get(H5_87323, NM(404), SITE(142633));
}
Value c2_87324 = get(self, NM(3377), SITE(142634));
if (truthy(({ const bool t224134 = ({ Value t224133 = get(H5_87323, NM(266), SITE(142635)); equal(t224133, get(self, NM(3377), SITE(142636))); }); !t224134 ? Value(t224134) : get(H5_87323, NM(892), SITE(142637)); }))) {
{
Value old2_87329 = get(H5_87323, NM(892), SITE(142638)); Value o2_87330 = get(H5_87323, NM(404), SITE(142639));
(void)({ const Value t224135 = get(old2_87329, NM(590), SITE(142640)); ({ const Value t224136[] = {Value(0.0), get(c2_87324, NM(3378), SITE(142641)), Value(0.8)}; invoke(t224135, NM(3380), SITE(142642), t224136, uint32_t(3)); }); });
if (!truthy(get(get(self, NM(155), SITE(142643)), NM(3480), SITE(142644)))) {
(void)({ const Value t224137[] = {Value(function(w15459, "", 0, {old2_87329, o2_87330}, 2)), Value(5000.0)}; call(global(NM(999), SITE(142645)), undefined, t224137, uint32_t(2)); });
}
}
}
Value b_87325 = ({ const Value t224139 = ({ const Value t224142 = H5_87323; Value t224141 = get(t224142, NM(20), SITE(142646)); if (!truthy(t224141)) { t224141 = Value(object()); set(t224142, NM(20), t224141, SITE(142647)); } t224141; }); const Value t224140 = add(kind3_87322, get(c2_87324, NM(3499), SITE(142648))); Value t224138 = element(t224139, t224140); if (!truthy(t224138)) { t224138 = ({ const Value t224143 = self; ({ const Value t224144[] = {c2_87324, element(G.ECHO_4007, kind3_87322)}; invoke(t224143, NM(306), SITE(142649), t224144, uint32_t(2)); }); }); put(t224139, t224140, t224138); } t224138; });
Value v_87326 = ({ const Value t224145 = c2_87324; invoke(t224145, NM(3502), SITE(142650), nullptr, uint32_t(0)); }); Value low9_87327 = ({ const Value t224146 = c2_87324; invoke(t224146, NM(3397), SITE(142651), nullptr, uint32_t(0)); }); Value out7_87328 = ({ const Value t224147 = c2_87324; invoke(t224147, NM(3396), SITE(142652), nullptr, uint32_t(0)); });
(void)({ const bool t224148 = false; set(v_87326, NM(3503), Value(t224148), SITE(142653)); t224148; });
(void)({ const Value t224149 = b_87325; set(v_87326, NM(1626), t224149, SITE(142654)); t224149; });
(void)({ const Value t224150 = TX(13495); set(low9_87327, NM(67), t224150, SITE(142655)); t224150; });
(void)({ const double t224151 = 180.0; set(get(low9_87327, NM(3398), SITE(142656)), NM(470), Value(t224151), SITE(142657)); t224151; });
(void)({ const Value t224152 = low9_87327; ({ const Value t224153[] = {v_87326}; invoke(t224152, NM(3388), SITE(142658), t224153, uint32_t(1)); }); });
(void)({ const Value t224154 = v_87326; ({ const Value t224155[] = {out7_87328}; invoke(t224154, NM(3388), SITE(142659), t224155, uint32_t(1)); }); });
(void)({ const Value t224156 = out7_87328; ({ const Value t224157[] = {get(self, NM(2012), SITE(142660))}; invoke(t224156, NM(3388), SITE(142661), t224157, uint32_t(1)); }); });
(void)({ const Value t224158 = c2_87324; set(H5_87323, NM(266), t224158, SITE(142662)); t224158; });
(void)({ const Value t224159 = kind3_87322; set(H5_87323, NM(9), t224159, SITE(142663)); t224159; });
(void)({ const Value t224160 = low9_87327; set(H5_87323, NM(404), t224160, SITE(142664)); t224160; });
(void)({ const Value t224161 = out7_87328; set(H5_87323, NM(892), t224161, SITE(142665)); t224161; });
return low9_87327;
}
// function 135369
Value w15468(const Call& c) { (void)c;   const Value g_87356 = c.fn->held_()[0]; const Value f3_87357 = c.fn->held_()[1]; const Value f22_87358 = c.fn->held_()[2]; const Value n3_87362 = c.fn->held_()[3]; Box* h4_87363 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
for (Walk t224314(listed({g_87356, f3_87357, f22_87358, n3_87362, h4_87363->v})); t224314.next();) { Value q2_87370 = t224314.now();
{ try {
(void)({ Value t224317; t224317 = ({ const Value t224318 = q2_87370; if (t224318.none()) goto L224316; invoke(t224318, NM(3315), SITE(142806), nullptr, uint32_t(0)); }); L224316: t224317; });
}
 catch (Thrown& t224315) { (void)t224315; 
} }
}
return undefined;
}
// function 135661
Value w15503(const Call& c) { (void)c;   const Value c2_87507 = c.fn->held_()[0]; const Value b_87510 = c.fn->held_()[1];  Value ok2_87518 = c[0]; Value no_87519 = c[1]; 
Value p_87520 = ({ const Value t224740 = c2_87507; ({ const Value t224741[] = {b_87510, ok2_87518, no_87519}; invoke(t224740, NM(3399), SITE(143215), t224741, uint32_t(3)); }); });
(void)({ Value t224743; t224743 = ({ const Value t224744 = p_87520; if (t224744.none()) goto L224742; const Value t224745 = get(t224744, NM(1224), SITE(143216)); if (t224745.none()) goto L224742; ({ const Value t224746[] = {ok2_87518, no_87519}; call(t224745, t224744, t224746, uint32_t(2)); }); }); L224742: t224743; });
return undefined;
}
// function 135822
Value w15523(const Call& c) { (void)c;   const Value n3_87592 = c.fn->held_()[0];  Value e_87593 = c[0]; 
return ({ const Value t224925 = global(NM(2151), SITE(143369)); ({ const Value t224926[] = {TX(13623), n3_87592, e_87593}; invoke(t224925, NM(58), SITE(143370), t224926, uint32_t(3)); }); });
}
// step 137476
Value w15675(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t227238 = c[0]; needObject(t227238); Value s2_88431 = get(t227238, NM(81), SITE(145365)); Value v_88432 = get(t227238, NM(141), SITE(145366)); Value dt_88433 = get(t227238, NM(2276), SITE(145367)); Value t227239 = get(t227238, NM(492), SITE(145368)); if (t227239.undef()) t227239 = Value(false); Value ask2_88434 = t227239; Value t227240 = get(t227238, NM(522), SITE(145369)); if (t227240.undef()) t227240 = Value(1.0); Value hand5_88435 = t227240; Value t227241 = get(t227238, NM(392), SITE(145370)); if (t227241.undef()) t227241 = Value(0.0); Value room7_88436 = t227241; Value t227242 = get(t227238, NM(988), SITE(145371)); if (t227242.undef()) t227242 = Value(1.0); Value mode_88437 = t227242; Value t227243 = get(t227238, NM(423), SITE(145372)); if (t227243.undef()) t227243 = Value(false); Value low9_88438 = t227243; Value t227244 = get(t227238, NM(11), SITE(145373)); if (t227244.undef()) t227244 = Value(4.5); Value len_88439 = t227244; Value t227245 = get(t227238, NM(1326), SITE(145374)); if (t227245.undef()) t227245 = Value(array()); Value things20_88440 = t227245; 
Value w_88441 = get(self, NM(32), SITE(145375)); Value tap_88442 = ({ const Value t227246 = ask2_88434; !truthy(t227246) ? t227246 : Value(!truthy(get(self, NM(1205), SITE(145376)))); }); Value span6_88443 = ({ const Value t227250 = ({ const Value t227247 = w_88441; ({ const Value t227248[] = {Value((num(s2_88431) - 1600.0)), ({ Value t227249 = add(s2_88431, get(G.FUEL_530, NM(353), SITE(145377))); add(t227249, get(G.STOP_527, NM(127), SITE(145378))); })}; invoke(t227247, NM(83), SITE(145379), t227248, uint32_t(2)); }); }); ({ const Value t227251[] = {Value(function(w15676, "", 1, {}, 2))}; invoke(t227250, NM(4), SITE(145380), t227251, uint32_t(1)); }); });
(void)({ const Value t227252 = ask2_88434; set(self, NM(1205), t227252, SITE(145381)); t227252; });
Value ahead2_88444 = ({ const Value t227257 = element(({ const Value t227255 = ({ const Value t227253 = span6_88443; ({ const Value t227254[] = {Value(function(w15677, "", 1, {s2_88431}, 2))}; invoke(t227253, NM(4), SITE(145382), t227254, uint32_t(1)); }); }); ({ const Value t227256[] = {Value(function(w15678, "", 2, {}, 2))}; invoke(t227255, NM(21), SITE(145383), t227256, uint32_t(1)); }); }), 0.0); truthy(t227257) ? t227257 : null; }); Value behind6_88445 = ({ const Value t227263 = ({ const Value t227262 = ({ const Value t227260 = ({ const Value t227258 = span6_88443; ({ const Value t227259[] = {Value(function(w15679, "", 1, {s2_88431}, 2))}; invoke(t227258, NM(4), SITE(145384), t227259, uint32_t(1)); }); }); ({ const Value t227261[] = {Value(function(w15680, "", 2, {}, 2))}; invoke(t227260, NM(21), SITE(145385), t227261, uint32_t(1)); }); }); invoke(t227262, NM(178), SITE(145386), nullptr, uint32_t(0)); }); truthy(t227263) ? t227263 : null; }); Value here3_88446 = ({ const Value t227266 = ({ const Value t227264 = span6_88443; ({ const Value t227265[] = {Value(function(w15681, "", 1, {s2_88431}, 2))}; invoke(t227264, NM(326), SITE(145387), t227265, uint32_t(1)); }); }); truthy(t227266) ? t227266 : null; });
Value i_88447 = ({ const Value t227275 = ({ const Value t227268 = here3_88446; truthy(t227268) ? t227268 : ({ const bool t227267 = less(v_88432, Value((-0.3)), 0); !t227267 ? Value(t227267) : behind6_88445; }); }); truthy(t227275) ? t227275 : (truthy(({ const Value t227274 = ({ const Value t227272 = ({ const Value t227269 = behind6_88445; !truthy(t227269) ? t227269 : Value(equal(behind6_88445, get(self, NM(1276), SITE(145388)))); }); !truthy(t227272) ? t227272 : ({ const Value t227271 = get(self, NM(335), SITE(145389)); truthy(t227271) ? t227271 : ({ const Value t227270 = low9_88438; !truthy(t227270) ? t227270 : Value(equal(get(behind6_88445, NM(9), SITE(145390)), TX(17))); }); }); }); !truthy(t227274) ? t227274 : Value(({ double t227273 = (num(s2_88431) - num(get(behind6_88445, NM(81), SITE(145391)))); (t227273 < (truthy(ahead2_88444) ? 500.0 : 1500.0)); })); })) ? behind6_88445 : ahead2_88444); });
if (truthy(({ const Value t227276 = i_88447; !truthy(t227276) ? t227276 : Value(!equal(i_88447, get(self, NM(1276), SITE(145392)))); }))) {
{
(void)({ const Value t227277 = i_88447; set(self, NM(1276), t227277, SITE(145393)); t227277; });
(void)({ const bool t227278 = false; set(self, NM(335), Value(t227278), SITE(145394)); t227278; });
}
}
if (equal(({ Value t227280; t227280 = ({ const Value t227281 = i_88447; if (t227281.none()) goto L227279; get(t227281, NM(9), SITE(145395)); }); L227279: t227280; }), TX(18))) {
(void)(mode_88437 = Value(1.0));
}
if (!truthy(i_88447)) {
{
(void)({ const bool t227282 = false; set(self, NM(404), Value(t227282), SITE(145396)); t227282; });
(void)({ const Value t227283 = self; ({ const Value t227284[] = {Value(0.0), v_88432, dt_88433}; invoke(t227283, NM(1197), SITE(145397), t227284, uint32_t(3)); }); });
(void)({ const bool t227285 = false; set(self, NM(335), Value(t227285), SITE(145398)); t227285; });
return ({ const Value t227286 = made(SHAPE(2183), {TX(189), Value(0.0), Value(0.0), Value(false), Value((-1.0)), Value(0.0), Value(0.0), null}); set(self, NM(414), t227286, SITE(145399)); t227286; });
}
}
double d_88448 = (num(s2_88431) - num(get(i_88447, NM(81), SITE(145400)))); double a2_88449 = std::fabs(d_88448);
if (truthy(({ const Value t227287 = tap_88442; !truthy(t227287) ? t227287 : Value(!truthy(get(self, NM(404), SITE(145401)))); }))) {
(void)({ const bool t227288 = !truthy(get(self, NM(335), SITE(145402))); set(self, NM(335), Value(t227288), SITE(145403)); t227288; });
}
if (less(Value(a2_88449), get(G.STOP_527, NM(127), SITE(145404)), 1)) {
{
if (truthy(({ const Value t227289 = get(self, NM(404), SITE(145405)); !truthy(t227289) ? t227289 : Value(less(v_88432, Value(0.0), 1)); }))) {
(void)({ const bool t227290 = false; set(self, NM(335), Value(t227290), SITE(145406)); t227290; });
}
(void)({ const bool t227291 = false; set(self, NM(404), Value(t227291), SITE(145407)); t227291; });
}
} else {
if (!truthy(get(self, NM(404), SITE(145408)))) {
{
if (((less(v_88432, Value(0.0), 1) && (d_88448 < (-95.0))) && !truthy(get(self, NM(1192), SITE(145409))))) {
{
if (truthy(({ const Value t227294 = get(self, NM(335), SITE(145410)); truthy(t227294) ? t227294 : ({ const Value t227293 = ({ const Value t227292 = mode_88437; !truthy(t227292) ? t227292 : Value(less(v_88432, Value(8.0), 0)); }); !truthy(t227293) ? t227293 : Value((d_88448 > (-180.0))); }); }))) {
(void)({ const bool t227295 = true; set(self, NM(404), Value(t227295), SITE(145411)); t227295; });
}
}
} else {
if ((less(v_88432, Value(0.0), 0) && (d_88448 > 95.0))) {
(void)({ const bool t227296 = true; set(self, NM(404), Value(t227296), SITE(145412)); t227296; });
}
}
}
}
}
if (truthy(({ const Value t227298 = ({ const Value t227297 = get(self, NM(404), SITE(145413)); !truthy(t227297) ? t227297 : Value((d_88448 > (num(get(G.STOP_527, NM(127), SITE(145414))) - 8.0))); }); !truthy(t227298) ? t227298 : Value(less(v_88432, Value(0.0), 1)); }))) {
{
(void)({ const bool t227299 = false; set(self, NM(335), Value(t227299), SITE(145415)); t227299; });
}
}
(void)({ const Value t227300 = self; ({ const Value t227301[] = {Value((truthy(get(self, NM(404), SITE(145417))) ? ({ Value t227303 = ({ const Value t227302[] = {Value(d_88448)}; call(G.slip_528, undefined, t227302, uint32_t(1)); }); (num(t227303) * num(get(G.STOP_527, NM(820), SITE(145416)))); }) : 0.0)), v_88432, dt_88433}; invoke(t227300, NM(1197), SITE(145418), t227301, uint32_t(3)); }); });
(void)({ const Value t227304 = self; ({ const Value t227305[] = {s2_88431, v_88432, dt_88433, Value(d_88448), len_88439, things20_88440, get(i_88447, NM(9), SITE(145419))}; invoke(t227304, NM(2963), SITE(145420), t227305, uint32_t(7)); }); });
double near11_88450 = (truthy(({ const Value t227306 = get(self, NM(404), SITE(145422)); truthy(t227306) ? t227306 : Value((a2_88449 < 250.0)); })) ? (Jmax(0.0, (1.0 - (Jmax(0.0, (a2_88449 - 20.0)) / 230.0))) * (truthy(get(self, NM(404), SITE(145421))) ? 1.0 : 0.6)) : 0.0); Value out7_88451 = made(SHAPE(2183), {TX(189), Value(0.0), Value(near11_88450), Value(false), Value((-1.0)), Value(0.0), Value((num(get(i_88447, NM(81), SITE(145423))) - num(s2_88431))), i_88447});
(void)({ const Value t227307 = out7_88451; set(self, NM(414), t227307, SITE(145424)); t227307; });
if (equal(mode_88437, Value(0.0))) {
{
Value f3_88461 = ({ const Value t227308[] = {w_88441, Value((num(s2_88431) - (num(v_88432) * num(dt_88433)))), s2_88431, dt_88433, made(SHAPE(2184), {get(self, NM(404), SITE(145425)), room7_88436})}; call(G.fuelStop_5281, undefined, t227308, uint32_t(5)); });
(void)({ const Value t227312 = (truthy(({ const Value t227311 = get(self, NM(404), SITE(145429)); !truthy(t227311) ? t227311 : Value((d_88448 < (-num(get(G.FUEL_530, NM(493), SITE(145430)))))); })) ? TX(2571) : (truthy(({ const Value t227310 = ({ const Value t227309 = get(self, NM(335), SITE(145427)); !truthy(t227309) ? t227309 : Value(!truthy(get(self, NM(404), SITE(145428)))); }); !truthy(t227310) ? t227310 : Value((d_88448 > (-95.0))); })) ? TX(13463) : get(f3_88461, NM(494), SITE(145426)))); set(out7_88451, NM(494), t227312, SITE(145431)); t227312; });
(void)({ const Value t227313 = get(f3_88461, NM(495), SITE(145432)); set(out7_88451, NM(495), t227313, SITE(145433)); t227313; });
(void)({ const bool t227314 = less(get(f3_88461, NM(495), SITE(145434)), Value(0.0), 1); set(out7_88451, NM(3467), Value(t227314), SITE(145435)); t227314; });
if (!equal(get(f3_88461, NM(494), SITE(145436)), TX(189))) {
(void)({ const Value t227315 = get(f3_88461, NM(37), SITE(145437)); set(out7_88451, NM(37), t227315, SITE(145438)); t227315; });
}
(void)({ const Value t227319 = (truthy(({ const bool t227318 = (equal(get(out7_88451, NM(494), SITE(145441)), TX(191)) || equal(get(out7_88451, NM(494), SITE(145442)), TX(192))); t227318 ? Value(t227318) : ({ const Value t227317 = ({ const Value t227316 = get(self, NM(335), SITE(145443)); !truthy(t227316) ? t227316 : Value(!truthy(get(self, NM(404), SITE(145444)))); }); !truthy(t227317) ? t227317 : Value((d_88448 < (-num(get(G.STOP_527, NM(127), SITE(145445)))))); }); })) ? Value(Jmax(0.0, ((-num(get(G.STOP_527, NM(127), SITE(145439)))) - d_88448))) : get(f3_88461, NM(37), SITE(145440))); set(out7_88451, NM(3528), t227319, SITE(145446)); t227319; });
(void)({ const Value t227320 = get(f3_88461, NM(500), SITE(145447)); set(out7_88451, NM(500), t227320, SITE(145448)); t227320; });
if (truthy(get(f3_88461, NM(496), SITE(145449)))) {
(void)({ const Value t227321 = get(f3_88461, NM(496), SITE(145450)); set(out7_88451, NM(496), t227321, SITE(145451)); t227321; });
}
return out7_88451;
}
}
if (truthy(({ const Value t227322 = get(self, NM(404), SITE(145452)); !truthy(t227322) ? t227322 : Value(equal(get(i_88447, NM(9), SITE(145453)), TX(18))); }))) {
{
(void)({ const double t227323 = 0.0; set(out7_88451, NM(850), Value(t227323), SITE(145454)); t227323; });
{ double q2_88462 = 1.0;
for (; ({ double t227325 = q2_88462; less(Value(t227325), get(G.STOP_527, NM(842), SITE(145455)), 0); }); (q2_88462 = (q2_88462 + 1.0))) {
if (({ double t227328 = std::fabs((num(({ const Value t227326[] = {i_88447, Value(q2_88462)}; call(G.dockAt_529, undefined, t227326, uint32_t(2)); })) - num(s2_88431))); (t227328 < std::fabs((num(({ const Value t227327[] = {i_88447, get(out7_88451, NM(850), SITE(145456))}; call(G.dockAt_529, undefined, t227327, uint32_t(2)); })) - num(s2_88431)))); })) {
(void)({ const double t227329 = q2_88462; set(out7_88451, NM(850), Value(t227329), SITE(145457)); t227329; });
}
} }
(void)({ const Value t227330 = ((d_88448 < (-num(get(G.STOP_527, NM(479), SITE(145461))))) ? TX(2571) : (less(Value(d_88448), get(G.STOP_527, NM(479), SITE(145460)), 1) ? TX(6277) : ((((std::fabs(num(v_88432)) < 0.3) && less(Value(std::fabs(d_88448)), get(G.REST4_4074, NM(173), SITE(145458)), 2)) && less(get(self, NM(820), SITE(145459)), Value(12.0), 1)) ? TX(18) : TX(3)))); set(out7_88451, NM(494), t227330, SITE(145462)); t227330; });
(void)({ const double t227331 = ((d_88448 < (-num(get(G.REST4_4074, NM(173), SITE(145466))))) ? ((-num(get(G.REST4_4074, NM(173), SITE(145463)))) - d_88448) : (less(Value(d_88448), get(G.REST4_4074, NM(173), SITE(145465)), 1) ? (num(get(G.REST4_4074, NM(173), SITE(145464))) - d_88448) : 0.0)); set(out7_88451, NM(3528), Value(t227331), SITE(145467)); t227331; });
return out7_88451;
}
}
if (truthy(get(self, NM(404), SITE(145468)))) {
{
double n3_88463 = (-1.0); double best2_88464 = 1000000000.0;
{ double q2_88467 = 0.0;
for (; ({ double t227333 = q2_88467; less(Value(t227333), get(G.STOP_527, NM(842), SITE(145469)), 0); }); (q2_88467 = (q2_88467 + 1.0))) {
{
double e_88468 = (num(({ const Value t227334[] = {i_88447, Value(q2_88467)}; call(G.dockAt_529, undefined, t227334, uint32_t(2)); })) - num(s2_88431));
if (((e_88468 > (-num(get(G.STOP_527, NM(173), SITE(145470))))) && (e_88468 < best2_88464))) {
{
(void)(best2_88464 = e_88468);
(void)(n3_88463 = q2_88467);
}
}
}
} }
if ((n3_88463 < 0.0)) {
{
(void)(n3_88463 = (num(get(G.STOP_527, NM(842), SITE(145471))) - 1.0));
(void)(best2_88464 = (num(({ const Value t227335[] = {i_88447, Value(n3_88463)}; call(G.dockAt_529, undefined, t227335, uint32_t(2)); })) - num(s2_88431)));
}
}
(void)({ const double t227336 = n3_88463; set(out7_88451, NM(850), Value(t227336), SITE(145472)); t227336; });
(void)({ const double t227337 = best2_88464; set(out7_88451, NM(3528), Value(t227337), SITE(145473)); t227337; });
bool still11_88465 = (std::fabs(num(v_88432)) < 0.15); bool on13_88466 = ((still11_88465 && ({ double t227338 = std::fabs(best2_88464); less(Value(t227338), get(G.STOP_527, NM(173), SITE(145474)), 2); })) && (std::fabs(({ Value t227339 = get(self, NM(820), SITE(145475)); (num(t227339) - num(get(G.STOP_527, NM(820), SITE(145476)))); })) < 0.7));
(void)({ const Value t227340 = ((d_88448 < (-num(get(G.STOP_527, NM(479), SITE(145478))))) ? TX(2571) : (less(Value(d_88448), get(G.STOP_527, NM(479), SITE(145477)), 1) ? TX(6277) : TX(3))); set(out7_88451, NM(494), t227340, SITE(145479)); t227340; });
if (on13_88466) {
{
(void)({ const Value t227341 = (less(hand5_88435, Value(0.5), 1) ? (less(room7_88436, Value(0.05), 0) ? TX(639) : TX(638)) : TX(637)); set(out7_88451, NM(494), t227341, SITE(145480)); t227341; });
(void)({ const Value t227342 = (less(hand5_88435, Value(0.5), 1) ? add(get(self, NM(93), SITE(145481)), dt_88433) : Value(0.0)); set(self, NM(93), t227342, SITE(145482)); t227342; });
if ((equal(get(out7_88451, NM(494), SITE(145483)), TX(638)) && ({ Value t227343 = get(self, NM(93), SITE(145484)); less(t227343, get(G.STOP_527, NM(900), SITE(145485)), 1); }))) {
{
(void)({ const double t227344 = Jmin(num(room7_88436), (num(get(G.FUEL_530, NM(498), SITE(145486))) * num(dt_88433))); set(out7_88451, NM(495), Value(t227344), SITE(145487)); t227344; });
(void)({ const bool t227345 = true; set(out7_88451, NM(3467), Value(t227345), SITE(145488)); t227345; });
(void)({ const double t227347 = ({ Value t227346 = get(out7_88451, NM(495), SITE(145489)); (num(t227346) * num(get(i_88447, NM(452), SITE(145490)))); }); set(out7_88451, NM(500), Value(t227347), SITE(145491)); t227347; });
}
}
}
} else {
(void)({ const double t227348 = 0.0; set(self, NM(93), Value(t227348), SITE(145492)); t227348; });
}
return out7_88451;
}
}
(void)({ const double t227349 = 0.0; set(self, NM(93), Value(t227349), SITE(145493)); t227349; });
double to_88452 = ((-num(get(G.STOP_527, NM(127), SITE(145494)))) - d_88448);
if (((d_88448 > (-95.0)) && (d_88448 < 1500.0))) {
{
(void)({ const Value t227351 = (truthy(({ const bool t227350 = (d_88448 > 0.0); t227350 ? Value(t227350) : get(self, NM(335), SITE(145495)); })) ? TX(13463) : TX(189)); set(out7_88451, NM(494), t227351, SITE(145496)); t227351; });
(void)({ const double t227352 = (d_88448 + 95.0); set(out7_88451, NM(3528), Value(t227352), SITE(145497)); t227352; });
if (((((d_88448 > 0.0) && (!truthy(low9_88438) || equal(get(i_88447, NM(9), SITE(145498)), TX(18)))) && !truthy(get(self, NM(335), SITE(145499)))) && less(v_88432, Value((-0.3)), 1))) {
(void)({ const Value t227353 = TX(189); set(out7_88451, NM(494), t227353, SITE(145500)); t227353; });
}
}
} else {
if (less(Value(to_88452), (equal(get(i_88447, NM(9), SITE(145503)), TX(18)) ? get(G.REST4_4074, NM(353), SITE(145501)) : get(G.FUEL_530, NM(353), SITE(145502))), 0)) {
{
(void)({ const Value t227354 = (less(Value(to_88452), get(G.FUEL_530, NM(425), SITE(145504)), 0) ? TX(191) : TX(192)); set(out7_88451, NM(494), t227354, SITE(145505)); t227354; });
(void)({ const double t227355 = Jmax(0.0, to_88452); set(out7_88451, NM(3528), Value(t227355), SITE(145506)); t227355; });
}
}
}
return out7_88451;
}
// function 138627
Value w15787(const Call& c) { (void)c;     Value a2_88885 = c[0]; Value b_88886 = c[1]; 
return add(a2_88885, b_88886);
}
// still11 138761
Value w15800(const Call& c) { (void)c;      
return Value(false);
}
// learn 138989
Value w15825(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value done2_88996 = c[0]; 
(void)({ const Value t229215 = done2_88996; set(self, NM(822), t229215, SITE(147590)); t229215; });
(void)({ const Value t229216 = null; set(self, NM(799), t229216, SITE(147591)); t229216; });
return undefined;
}
// poll 138994
Value w15826(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_88997 = c[0]; 
Value p_88998 = ({ const Value t229217 = self; invoke(t229217, NM(326), SITE(147592), nullptr, uint32_t(0)); });
if (!truthy(p_88998)) {
{
if (truthy(get(self, NM(171), SITE(147593)))) {
{
(void)({ const bool t229218 = false; set(self, NM(171), Value(t229218), SITE(147594)); t229218; });
(void)({ const Value t229219 = self; invoke(t229219, NM(3581), SITE(147595), nullptr, uint32_t(0)); });
(void)({ const Value t229220 = get(self, NM(155), SITE(147596)); ({ const Value t229221[] = {Value(false)}; invoke(t229220, NM(1094), SITE(147597), t229221, uint32_t(1)); }); });
}
}
return undefined;
}
}
if ((!truthy(get(self, NM(171), SITE(147598))) || ({ Value t229222 = get(p_88998, NM(1), SITE(147599)); !equal(t229222, get(self, NM(1), SITE(147600))); }))) {
{
(void)({ const Value t229223 = get(p_88998, NM(1), SITE(147601)); set(self, NM(1), t229223, SITE(147602)); t229223; });
(void)({ const bool t229224 = true; set(self, NM(171), Value(t229224), SITE(147603)); t229224; });
(void)({ const bool t229225 = equal(get(p_88998, NM(3582), SITE(147604)), TX(13827)); set(self, NM(2385), Value(t229225), SITE(147605)); t229225; });
(void)({ const Value t229226 = Value(object()); set(self, NM(433), t229226, SITE(147606)); t229226; });
(void)({ const Value t229227 = get(p_88998, NM(3580), SITE(147607)); ({ const Value t229228[] = {Value(function(w15827, "", 2, {self}, 2))}; invoke(t229227, NM(12), SITE(147608), t229228, uint32_t(1)); }); });
(void)({ const Value t229229 = Value(object()); set(self, NM(1205), t229229, SITE(147609)); t229229; });
(void)({ const Value t229232 = ({ const Value t229230 = get(p_88998, NM(2395), SITE(147610)); ({ const Value t229231[] = {Value(function(w15828, "", 1, {}, 2))}; invoke(t229230, NM(41), SITE(147611), t229231, uint32_t(1)); }); }); set(self, NM(3583), t229232, SITE(147612)); t229232; });
(void)({ const Value t229233 = get(self, NM(155), SITE(147613)); ({ const Value t229234[] = {Value(true)}; invoke(t229233, NM(1094), SITE(147614), t229234, uint32_t(1)); }); });
}
}
Value now3_88999 = Value(object()); Value side7_89000 = Value(function(w15829, "side7", 1, {p_88998}, 2)); Value code_89001 = Value(function(w15830, "code", 1, {side7_89000, p_88998, self}, 2));
if (truthy(get(self, NM(822), SITE(147615)))) {
{
(void)({ const Value t229236 = self; Value t229235 = get(t229236, NM(799), SITE(147616)); if (!truthy(t229235)) { t229235 = made(SHAPE(2219), {({ const Value t229237 = get(p_88998, NM(2395), SITE(147618)); ({ const Value t229238[] = {Value(function(w15832, "", 1, {}, 2))}; invoke(t229237, NM(41), SITE(147619), t229238, uint32_t(1)); }); }), ({ Arr* t229239 = array(1); spread(t229239, get(p_88998, NM(3580), SITE(147620))); Value{t229239}; })}); set(t229236, NM(799), t229235, SITE(147617)); } t229235; });
Box* hit2_89009 = box(null);
(void)({ const Value t229240 = get(p_88998, NM(2395), SITE(147621)); ({ const Value t229241[] = {Value(function(w15833, "", 2, {Value(reinterpret_cast<uint64_t>(hit2_89009), 0), self}, 2))}; invoke(t229240, NM(12), SITE(147622), t229241, uint32_t(1)); }); });
(void)({ const Value t229242 = get(p_88998, NM(3580), SITE(147623)); ({ const Value t229243[] = {Value(function(w15834, "", 2, {Value(reinterpret_cast<uint64_t>(hit2_89009), 0), self}, 2))}; invoke(t229242, NM(12), SITE(147624), t229243, uint32_t(1)); }); });
if (truthy(hit2_89009->v)) {
{
Value f3_89015 = get(self, NM(822), SITE(147625));
(void)({ const Value t229244 = null; set(self, NM(822), t229244, SITE(147626)); t229244; });
(void)({ const bool t229245 = true; set(self, NM(474), Value(t229245), SITE(147627)); t229245; });
(void)({ const Value t229246[] = {hit2_89009->v}; call(f3_89015, undefined, t229246, uint32_t(1)); });
}
}
return undefined;
}
}
if (truthy(get(get(self, NM(155), SITE(147628)), NM(180), SITE(147629)))) {
{
Value l_89016 = ({ const Value t229251 = ({ const Value t229249 = ({ const Value t229247 = get(p_88998, NM(2395), SITE(147630)); ({ const Value t229248[] = {Value(function(w15835, "", 2, {}, 2))}; invoke(t229247, NM(41), SITE(147631), t229248, uint32_t(1)); }); }); ({ const Value t229250[] = {Value(function(w15836, "", 1, {}, 2))}; invoke(t229249, NM(4), SITE(147632), t229250, uint32_t(1)); }); }); invoke(t229251, NM(42), SITE(147633), nullptr, uint32_t(0)); });
if (!equal(l_89016, get(self, NM(180), SITE(147634)))) {
{
(void)({ const Value t229252 = l_89016; set(self, NM(180), t229252, SITE(147635)); t229252; });
(void)({ const Value t229253 = get(self, NM(155), SITE(147636)); ({ const Value t229254[] = {(truthy(l_89016) ? ({ const Value t229255 = l_89016; ({ const Value t229256[] = {TX(25)}; invoke(t229255, NM(45), SITE(147637), t229256, uint32_t(1)); }); }) : Value(array()))}; invoke(t229253, NM(180), SITE(147638), t229254, uint32_t(1)); }); });
}
}
}
}
Value any2_89002 = ({ const Value t229257 = get(p_88998, NM(2395), SITE(147639)); ({ const Value t229258[] = {Value(function(w15837, "", 1, {}, 2))}; invoke(t229257, NM(8), SITE(147640), t229258, uint32_t(1)); }); });
if (truthy(get(self, NM(474), SITE(147641)))) {
{
if (truthy(any2_89002)) {
return undefined;
}
(void)({ const bool t229259 = false; set(self, NM(474), Value(t229259), SITE(147642)); t229259; });
}
}
if (truthy(({ const Value t229260 = get(self, NM(155), SITE(147643)); invoke(t229260, NM(2246), SITE(147644), nullptr, uint32_t(0)); }))) {
{
if (!truthy(get(self, NM(3584), SITE(147645)))) {
{
(void)({ const bool t229261 = true; set(self, NM(3584), Value(t229261), SITE(147646)); t229261; });
(void)({ const Value t229262 = self; invoke(t229262, NM(3581), SITE(147647), nullptr, uint32_t(0)); });
(void)({ const Value t229263 = any2_89002; set(self, NM(474), t229263, SITE(147648)); t229263; });
if (truthy(any2_89002)) {
return undefined;
}
}
}
(void)({ const Value t229264 = self; ({ const Value t229265[] = {p_88998, dt_88997}; invoke(t229264, NM(2246), SITE(147649), t229265, uint32_t(2)); }); });
return undefined;
}
}
if (truthy(get(self, NM(3584), SITE(147650)))) {
{
(void)({ const bool t229266 = false; set(self, NM(3584), Value(t229266), SITE(147651)); t229266; });
(void)({ const Value t229267 = Value(object()); set(self, NM(1205), t229267, SITE(147652)); t229267; });
(void)({ const Value t229268 = any2_89002; set(self, NM(474), t229268, SITE(147653)); t229268; });
if (truthy(any2_89002)) {
return undefined;
}
}
}
for (Walk t229269(listed({TX(4427), TX(4499)})); t229269.next();) { Value n3_89021 = t229269.now();
{
Value v_89022 = ({ const Value t229270 = self; ({ const Value t229271[] = {p_88998, n3_89021, dt_88997}; invoke(t229270, NM(3585), SITE(147654), t229271, uint32_t(3)); }); });
if (((std::fabs((num(v_89022) - num(({ const Value t229272 = element(get(self, NM(141), SITE(147655)), n3_89021); truthy(t229272) ? t229272 : Value(0.0); })))) > 0.004) || (!equal(v_89022, element(get(self, NM(141), SITE(147656)), n3_89021)) && (equal(v_89022, Value(0.0)) || equal(v_89022, Value(1.0)))))) {
{
(void)({ const Value t229273 = v_89022; put(get(self, NM(141), SITE(147657)), n3_89021, t229273); t229273; });
(void)({ const Value t229274 = get(self, NM(155), SITE(147658)); ({ const Value t229275[] = {n3_89021, v_89022}; invoke(t229274, NM(517), SITE(147659), t229275, uint32_t(2)); }); });
}
}
}
}
{
Value v_89023 = ({ const Value t229276[] = {Value(((num(({ const Value t229277 = global(NM(39), SITE(147660)); ({ Arr* t229278 = array(2); t229278->push(Value(0.0)); spread(t229278, ({ const Value t229282 = ({ const Value t229280 = ({ const Value t229279[] = {get(get(self, NM(41), SITE(147661)), NM(522), SITE(147662))}; call(G.codes_4122, undefined, t229279, uint32_t(1)); }); ({ const Value t229281[] = {side7_89000}; invoke(t229280, NM(4), SITE(147663), t229281, uint32_t(1)); }); }); ({ const Value t229283[] = {Value(function(w15838, "", 1, {p_88998, self}, 2))}; invoke(t229282, NM(41), SITE(147664), t229283, uint32_t(1)); }); })); const Value t229278r = invoke(t229277, NM(252), SITE(147665), t229278->a, uint32_t(t229278->n)); keep(t229278); t229278r; }); })) - 0.12) / 0.8))}; call(G.clamp26_4131, undefined, t229276, uint32_t(1)); });
if (((std::fabs((num(v_89023) - num(({ const Value t229284 = get(get(self, NM(141), SITE(147666)), NM(522), SITE(147667)); truthy(t229284) ? t229284 : Value(0.0); })))) > 0.02) || (!equal(v_89023, ({ const Value t229285 = get(get(self, NM(141), SITE(147668)), NM(522), SITE(147669)); truthy(t229285) ? t229285 : Value(0.0); })) && (equal(v_89023, Value(0.0)) || equal(v_89023, Value(1.0)))))) {
{
(void)({ const Value t229286 = v_89023; set(get(self, NM(141), SITE(147670)), NM(522), t229286, SITE(147671)); t229286; });
(void)({ const Value t229287 = get(self, NM(155), SITE(147672)); ({ const Value t229288[] = {TX(4339), v_89023}; invoke(t229287, NM(517), SITE(147673), t229288, uint32_t(2)); }); });
}
}
}
{
Value r_89025 = ({ const Value t229289 = self; ({ const Value t229290[] = {p_88998, get(get(self, NM(41), SITE(147674)), NM(1808), SITE(147675))}; invoke(t229289, NM(1593), SITE(147676), t229290, uint32_t(2)); }); }); Value v_89026 = (less(r_89025, Value(0.97), 1) ? Value(1.0) : ({ const Value t229291[] = {({ const Value t229292[] = {Value(((num(r_89025) - 0.06) / 0.9))}; call(G.clamp26_4131, undefined, t229292, uint32_t(1)); })}; call(G.clutch2_4129, undefined, t229291, uint32_t(1)); }));
if (((std::fabs((num(v_89026) - num(({ const Value t229293 = get(get(self, NM(141), SITE(147677)), NM(1808), SITE(147678)); truthy(t229293) ? t229293 : Value(0.0); })))) > 0.008) || (!equal(v_89026, ({ const Value t229294 = get(get(self, NM(141), SITE(147679)), NM(1808), SITE(147680)); truthy(t229294) ? t229294 : Value(0.0); })) && (equal(v_89026, Value(0.0)) || equal(v_89026, Value(1.0)))))) {
{
(void)({ const Value t229295 = v_89026; set(get(self, NM(141), SITE(147681)), NM(1808), t229295, SITE(147682)); t229295; });
(void)({ const Value t229296 = get(self, NM(155), SITE(147683)); ({ const Value t229297[] = {TX(2551), v_89026}; invoke(t229296, NM(517), SITE(147684), t229297, uint32_t(2)); }); });
}
}
}
for (Keys t229298(get(self, NM(41), SITE(147685))); t229298.next();) { Value a2_89027 = t229298.now();
if ((((!equal(a2_89027, TX(4427)) && !equal(a2_89027, TX(4499))) && !equal(a2_89027, TX(4339))) && !equal(a2_89027, TX(2551)))) {
{
(void)({ const Value t229300 = ({ const Value t229299[] = {element(get(self, NM(41), SITE(147686)), a2_89027)}; call(code_89001, undefined, t229299, uint32_t(1)); }); put(now3_88999, a2_89027, t229300); t229300; });
if (truthy(({ const Value t229301 = element(now3_88999, a2_89027); !truthy(t229301) ? t229301 : Value(!truthy(element(get(self, NM(1205), SITE(147687)), a2_89027))); }))) {
(void)({ Value t229303; t229303 = ({ const Value t229304 = element(get(get(self, NM(155), SITE(147688)), NM(1868), SITE(147689)), a2_89027); if (t229304.none()) goto L229302; const Value t229305 = get(t229304, NM(730), SITE(147690)); if (t229305.none()) goto L229302; call(t229305, t229304, nullptr, uint32_t(0)); }); L229302: t229303; });
}
if (truthy(({ const bool t229306 = !truthy(element(now3_88999, a2_89027)); !t229306 ? Value(t229306) : element(get(self, NM(1205), SITE(147691)), a2_89027); }))) {
(void)({ Value t229308; t229308 = ({ const Value t229309 = element(get(get(self, NM(155), SITE(147692)), NM(1868), SITE(147693)), a2_89027); if (t229309.none()) goto L229307; const Value t229310 = get(t229309, NM(603), SITE(147694)); if (t229310.none()) goto L229307; call(t229310, t229309, nullptr, uint32_t(0)); }); L229307: t229308; });
}
}
}
}
(void)({ const Value t229311 = now3_88999; set(self, NM(1205), t229311, SITE(147695)); t229311; });
return undefined;
}
// constructor 139146
Value w15845(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pad2_89046 = c[0]; 
(void)({ const Value t229403 = pad2_89046; set(self, NM(705), t229403, SITE(147775)); t229403; });
(void)({ const double t229404 = 1.0; set(self, NM(1366), Value(t229404), SITE(147776)); t229404; });
(void)({ const Value t229405 = Value(array()); set(self, NM(2588), t229405, SITE(147777)); t229405; });
(void)({ const double t229406 = 0.0; set(self, NM(798), Value(t229406), SITE(147778)); t229406; });
(void)({ const double t229408 = ({ const double t229407 = 0.0; set(self, NM(32), Value(t229407), SITE(147779)); t229407; }); set(self, NM(81), Value(t229408), SITE(147780)); t229408; });
(void)({ const Value t229409 = listed({Value(0.0), Value(0.0)}); set(self, NM(2290), t229409, SITE(147781)); t229409; });
(void)({ const Value t229410 = null; set(self, NM(57), t229410, SITE(147782)); t229410; });
(void)({ const double t229411 = 0.0; set(self, NM(123), Value(t229411), SITE(147783)); t229411; });
(void)({ const double t229412 = 0.0; set(self, NM(107), Value(t229412), SITE(147784)); t229412; });
return self;
}
// function 140182
Value w15928(const Call& c) { Globals& G = *now_; (void)c;   const Value dist_89228 = c.fn->held_()[0]; const Value car3_89227 = c.fn->held_()[1];  Value l_89229 = c[0]; 
return Value(((equal(get(l_89229, NM(755), SITE(148035)), dist_89228) && !truthy(get(l_89229, NM(86), SITE(148036)))) && ({ Value t229752 = get(l_89229, NM(81), SITE(148037)); equal(t229752, ({ const Value t229751[] = {car3_89227}; call(G.setting_4237, undefined, t229751, uint32_t(1)); })); })));
}
// ok 140696
Value w16006(const Call& c) { (void)c;      
return Value(true);
}
// function 140716
Value w16069(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89398 = c.fn->held_()[0];  Value c2_89399 = c[0]; 
return ({ const bool t230084 = ({ Value t230082 = get(c2_89399, NM(1), SITE(148291)); equal(t230082, ({ Value t230079; t230079 = ({ const Value t230081 = ({ const Value t230080 = get(s2_89398, NM(735), SITE(148292)); if (t230080.none()) goto L230078; get(t230080, NM(192), SITE(148293)); }); if (t230081.none()) goto L230078; get(t230081, NM(898), SITE(148294)); }); L230078: t230079; })); }); !t230084 ? Value(t230084) : ({ const Value t230083[] = {s2_89398, c2_89399}; call(G.fit_4299, undefined, t230083, uint32_t(2)); }); });
}
// rescue 141227
Value w16133(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89587 = c[0]; 
(void)({ const Value t230760[] = {s2_89587}; call(G.free2_4308, undefined, t230760, uint32_t(1)); });
(void)({ const Value t230761[] = {Value(less(get(s2_89587, NM(852), SITE(148749)), Value(0.0), 0)), TX(14011)}; call(G.need2_4307, undefined, t230761, uint32_t(2)); });
double v_89588 = ((-num(get(s2_89587, NM(852), SITE(148750)))) + 500.0);
(void)({ const Value t230767 = ({ Obj* t230762 = object(3); copyInto(t230762, get(s2_89587, NM(1851), SITE(148751))); t230762->put(NM(37), add(({ const Value t230766 = ({ Value t230764; t230764 = ({ const Value t230765 = get(s2_89587, NM(1851), SITE(148752)); if (t230765.none()) goto L230763; get(t230765, NM(37), SITE(148753)); }); L230763: t230764; }); truthy(t230766) ? t230766 : Value(0.0); }), Value(Jround((v_89588 * 1.12))))); t230762->put(NM(1205), Value(v_89588)); Value{t230762}; }); set(s2_89587, NM(1851), t230767, SITE(148754)); t230767; });
(void)f4391(s2_89587, Value(v_89588), TX(2796));
(void)({ const Value t230768[] = {s2_89587, glue({({ const Value t230769[] = {Value(v_89588)}; call(G.money_4150, undefined, t230769, uint32_t(1)); }), TX(14012)}), TX(2577)}; call(G.note_4217, undefined, t230768, uint32_t(3)); });
return undefined;
}
// function 142733
Value w16291(const Call& c) { (void)c;     Value c3_89931 = c[0]; 
return Value(less(get(c3_89931, NM(1780), SITE(150019)), Value(20.0), 1));
}
// function 142746
Value w16298(const Call& c) { (void)c;     Value x_89948 = c[0]; 
return get(x_89948, NM(1763), SITE(150250));
}
// function 142811
Value w16353(const Call& c) { (void)c;   const Value s2_90035 = c.fn->held_()[0];  Value v_90040 = c[0]; 
return Value((less(v_90040, add(get(get(s2_90035, NM(1851), SITE(150610)), NM(37), SITE(150611)), Value(1.0)), 2) && less(v_90040, Value(0.0), 1)));
}
// run 142840
Value w16369(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t232631; t232631 = ({ const Value t232632 = get(get(get(self, NM(3285), SITE(150637)), NM(616), SITE(150638)), NM(2158), SITE(150639)); if (t232632.none()) goto L232630; get(t232632, NM(304), SITE(150640)); }); L232630: t232631; });
}
// function 143758
Value w16469(const Call& c) { (void)c;   const Value c2_90286 = c.fn->held_()[0];  Value p_90292 = c[0]; 
double f3_90293 = std::fabs(std::sin((num(get(c2_90286, NM(93), SITE(151480))) * 31.0)));
(void)({ const Value t233256 = p_90292; ({ const Value t233257[] = {Value((-0.018)), Value(0.006), Value(0.02), Value(((0.016 * f3_90293) + 0.003)), TX(3752), Value(0.0)}; invoke(t233256, NM(586), SITE(151481), t233257, uint32_t(6)); }); });
(void)({ const Value t233258 = p_90292; ({ const Value t233259[] = {Value(0.018), Value(0.006), Value(0.02), Value(((0.016 * f3_90293) + 0.003)), TX(3752), Value(0.0)}; invoke(t233258, NM(586), SITE(151482), t233259, uint32_t(6)); }); });
(void)({ const Value t233260 = p_90292; ({ const Value t233261[] = {Value((-0.004)), Value((-0.015)), Value(0.008), Value(0.03), TX(14603), Value(0.0)}; invoke(t233260, NM(97), SITE(151483), t233261, uint32_t(6)); }); });
return undefined;
}
// blow2 144306
Value w16537(const Call& c) { (void)c;     Value t_90505 = c[0]; Value hits2_90506 = c[1]; Value a2_90507 = c[2]; 
return Value((num(a2_90507) * num(({ const Value t233805 = global(NM(39), SITE(151998)); ({ Arr* t233806 = array(2); t233806->push(Value(1.0)); spread(t233806, ({ const Value t233807 = hits2_90506; ({ const Value t233808[] = {Value(function(w16538, "", 1, {t_90505}, 2))}; invoke(t233807, NM(41), SITE(151999), t233808, uint32_t(1)); }); })); const Value t233806r = invoke(t233805, NM(251), SITE(152000), t233806->a, uint32_t(t233806->n)); keep(t233806); t233806r; }); }))));
}
// function 145219
Value w16671(const Call& c) { (void)c;   const double u_90776 = num(c.fn->held_()[0]);  Value p_90778 = c[0]; 
double L2_90779 = (0.25 + (0.75 * u_90776));
(void)({ const Value t234513 = p_90778; ({ const Value t234514[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-L2_90779))})}), TX(14748), Value(0.003)}; invoke(t234513, NM(156), SITE(152493), t234514, uint32_t(3)); }); });
(void)({ const Value t234515 = p_90778; ({ const Value t234516[] = {Value(0.0), Value((-L2_90779)), Value(0.012), TX(14749), Value(0.0)}; invoke(t234515, NM(80), SITE(152494), t234516, uint32_t(5)); }); });
for (Walk t234517(listed({Value((-1.0)), Value(1.0)})); t234517.next();) { Value d_90780 = t234517.now();
{ double n3_90781 = 0.0;
for (; (n3_90781 < 3.0); (n3_90781 = (n3_90781 + 1.0))) {
(void)({ const Value t234519 = p_90778; ({ const Value t234520[] = {listed({listed({Value(0.0), Value((-L2_90779))}), listed({Value((num(d_90780) * 0.02)), Value((((-L2_90779) + 0.012) - (n3_90781 * 0.01)))}), listed({Value((num(d_90780) * 0.028)), Value((((-L2_90779) - 0.008) - (n3_90781 * 0.01)))})}), TX(14749), Value(0.003)}; invoke(t234519, NM(156), SITE(152495), t234520, uint32_t(3)); }); });
} }
}
return undefined;
}
// at 145438
Value w16699(const Call& c) { Globals& G = *now_; (void)c;   const Value w_90881 = c.fn->held_()[0]; const Value t0_90883 = c.fn->held_()[1]; const Value x_90882 = c.fn->held_()[2];  Value t_90884 = c[0]; 
return made(SHAPE(2344), {({ const Value t234690 = w_90881; ({ const Value t234691[] = {t_90884}; invoke(t234690, NM(6), SITE(152626), t234691, uint32_t(1)); }); }), made(SHAPE(2345), {Value(less(t_90884, t0_90883, 0)), ({ const Value t234692[] = {t_90884, t0_90883, add(t0_90883, Value(2.4))}; call(G.on4_4446, undefined, t234692, uint32_t(3)); })}), (truthy(({ const Value t234693[] = {t_90884, t0_90883, add(t0_90883, Value(2.4))}; call(G.on4_4446, undefined, t234693, uint32_t(3)); })) ? listed({Value(function(w16700, "", 1, {x_90882, t_90884}, 2))}) : Value(array()))});
}
// at 145449
Value w16704(const Call& c) { Globals& G = *now_; (void)c;   const Value w_90891 = c.fn->held_()[0]; const Value t0_90892 = c.fn->held_()[1]; const double x_90890 = num(c.fn->held_()[2]);  Value t_90893 = c[0]; 
return made(SHAPE(2347), {({ const Value t234717 = w_90891; ({ const Value t234718[] = {t_90893}; invoke(t234717, NM(6), SITE(152645), t234718, uint32_t(1)); }); }), (truthy(({ const Value t234719[] = {t_90893, add(t0_90892, Value(1.4)), add(t0_90892, Value(4.0))}; call(G.on4_4446, undefined, t234719, uint32_t(3)); })) ? listed({Value(function(w16705, "", 1, {Value(x_90890)}, 2))}) : Value(array()))});
}
// function 147330
Value w16992(const Call& c) { (void)c;     Value p4_91485 = c[0]; 
return ({ const Value t236557 = p4_91485; ({ const Value t236558[] = {Value((-0.14)), Value(0.0), Value(0.28), Value(0.03), TX(3707)}; invoke(t236557, NM(97), SITE(153942), t236558, uint32_t(5)); }); });
}
// function 147760
Value w17081(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_91725 = c.fn->held_()[0]; const Value t_91726 = c.fn->held_()[1]; const Value run9_91727 = c.fn->held_()[2];  Value p_91728 = c[0]; 
return ({ const Value t237122[] = {p_91728, Value((num(get(G14_91725, NM(509), SITE(154286))) - 0.3)), made(SHAPE(777), {t_91726, run9_91727})}; call(G.dropped_4609, undefined, t237122, uint32_t(3)); });
}
// at 149487
Value w17246(const Call& c) { Globals& G = *now_; (void)c;   const Value k_92193 = c.fn->held_()[0]; const double x_92192 = num(c.fn->held_()[1]); const Value t0_92195 = c.fn->held_()[2];  Value t_92199 = c[0]; 
Value m3_92200 = ({ const Value t238121 = k_92193; ({ const Value t238122[] = {t_92199}; invoke(t238121, NM(6), SITE(155049), t238122, uint32_t(1)); }); });
if (equal(({ Value t238124; t238124 = ({ const Value t238125 = m3_92200; if (t238125.none()) goto L238123; get(t238125, NM(84), SITE(155050)); }); L238123: t238124; }), TX(3795))) {
(void)f4710(m3_92200, Value((x_92192 + 0.5)), Value((1.0 + (0.045 * num(((Jmod(std::floor(({ double t238127 = ((num(t_92199) - num(t0_92195)) - 0.1); (t238127 / (num(G.TAU75_4666) / 9.0)); })), 3.0) < 2.0) ? ({ const Value t238126[] = {t_92199, add(t0_92195, Value(0.1))}; call(G.swing2_4417, undefined, t238126, uint32_t(2)); }) : Value((-1.0))))))), undefined);
}
return made(SHAPE(939), {listed({m3_92200})});
}
// function 150307
Value w17350(const Call& c) { (void)c;     Value id_92459 = c[0]; Value n3_92460 = c[1]; 
return made(SHAPE(2421), {id_92459, Value((truthy(n3_92460) ? 38.0 : 8.5))});
}
// function 150336
Value w17355(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t239061 = listOf(c[0]); Value t_92472 = element(t239061, 0.0); Value w_92473 = element(t239061, 1.0); Value when_92474 = element(t239061, 2.0); 
return listed({t_92472, w_92473, (truthy(element(G.BY_4661, when_92474)) ? when_92474 : ({ Value t239064 = ({ const Value t239063 = get(self, NM(2343), SITE(155945)); Value t239062 = get(t239063, NM(1904), SITE(155943)); if (!truthy(t239062)) { t239062 = Value(object()); set(t239063, NM(1904), t239062, SITE(155944)); } t239062; }); f5249(t239064, w_92473, when_92474, get(get(self, NM(141), SITE(155946)), NM(86), SITE(155947)), undefined); }))});
}
// paint 150606
Value w17406(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_92591 = c[0]; Value w_92592 = c[1]; Value h4_92593 = c[2]; Value t239615 = c[3]; if (t239615.undef()) t239615 = Value(1.0); Value d_92594 = t239615; 
(void)({ const Value t239616 = self; ({ const Value t239617[] = {w_92592, h4_92593}; invoke(t239616, NM(3579), SITE(156526), t239617, uint32_t(2)); }); });
Value V3_92595 = get(self, NM(2067), SITE(156527)); Value P14_92596 = get(self, NM(418), SITE(156528)); Value k_92597 = get(V3_92595, NM(107), SITE(156529)); Value run9_92598 = get(self, NM(304), SITE(156530)); Value tell_92599 = get(self, NM(1980), SITE(156531)); Value cam_92600 = get(self, NM(1305), SITE(156532)); Value z_92601 = get(cam_92600, NM(74), SITE(156533)); double ox_92602 = ({ double t239618 = (num(w_92592) / 2.0); (t239618 - (num(get(cam_92600, NM(0), SITE(156534))) * num(z_92601))); }); double oy_92603 = ({ double t239619 = (num(h4_92593) / 2.0); (t239619 - (num(get(cam_92600, NM(33), SITE(156535))) * num(z_92601))); }); Value s2_92604 = ({ const Value t239620 = self; invoke(t239620, NM(494), SITE(156536), nullptr, uint32_t(0)); }); Value G14_92605 = get(self, NM(398), SITE(156537)); bool rudy_92606 = equal(get(self, NM(392), SITE(156538)), TX(2708)); Value R3_92607 = ({ Value t239621 = G.PLACE3_4623; element(t239621, get(self, NM(392), SITE(156539))); }); bool marta_92608 = equal(get(self, NM(392), SITE(156540)), TX(2710)); Value a2_92609 = (truthy(run9_92598) ? ({ const Value t239622 = run9_92598; ({ const Value t239623[] = {get(run9_92598, NM(818), SITE(156541))}; invoke(t239622, NM(6), SITE(156542), t239623, uint32_t(1)); }); }) : ({ const Value t239624 = self; ({ const Value t239625[] = {(truthy(tell_92599) ? ({ const Value t239626 = tell_92599; ({ const Value t239627[] = {get(tell_92599, NM(93), SITE(156543))}; invoke(t239626, NM(6), SITE(156544), t239627, uint32_t(1)); }); }) : Value(object()))}; invoke(t239624, NM(3732), SITE(156545), t239625, uint32_t(1)); }); })); bool busy3_92610 = !!truthy(run9_92598);
(void)({ const Value t239628 = global(NM(2), SITE(156546)); ({ const Value t239629[] = {s2_92604, get(a2_92609, NM(150), SITE(156547))}; invoke(t239628, NM(400), SITE(156548), t239629, uint32_t(2)); }); });
(void)({ const Value t239630 = get(a2_92609, NM(1417), SITE(156549)); set(s2_92604, NM(1417), t239630, SITE(156550)); t239630; });
(void)({ const Value t239631 = s2_92604; set(self, NM(150), t239631, SITE(156551)); t239631; });
(void)({ const Value t239632 = z_92601; set(G.Pen4_3714, NM(74), t239632, SITE(156552)); t239632; });
Value part_92611 = get(get(self, NM(524), SITE(156553)), NM(425), SITE(156554)); Value car3_92612 = ({ Obj* t239633 = object(3); copyInto(t239633, (truthy(({ const bool t239636 = !busy3_92610; !t239636 ? Value(t239636) : part_92611; })) ? (truthy(({ const Value t239634 = listed({TX(2574), TX(2575)}); ({ const Value t239635[] = {part_92611}; invoke(t239634, NM(241), SITE(156556), t239635, uint32_t(1)); }); })) ? made(SHAPE(882), {Value(1.0)}) : made(SHAPE(235), {Value((truthy(get(G14_92605, NM(898), SITE(156555))) ? 0.3 : 0.0))})) : Value(0.0))); copyInto(t239633, (truthy(({ Value t239638; t239638 = ({ const Value t239639 = tell_92599; if (t239639.none()) goto L239637; get(t239639, NM(603), SITE(156558)); }); L239637: t239638; })) ? made(SHAPE(235), {get(tell_92599, NM(603), SITE(156557))}) : Value(0.0))); copyInto(t239633, get(a2_92609, NM(898), SITE(156559))); Value{t239633}; }); double up6_92613 = ({ Value t239647 = ({ const Value t239640 = get(car3_92612, NM(603), SITE(156560)); truthy(t239640) ? t239640 : Value(0.0); }); Jmax(num(t239647), num(({ const Value t239646 = ({ Value t239642; t239642 = ({ const Value t239643 = R3_92607; if (t239643.none()) goto L239641; const Value t239644 = get(t239643, NM(433), SITE(156561)); if (t239644.none()) goto L239641; ({ const Value t239645[] = {G14_92605}; call(t239644, t239643, t239645, uint32_t(1)); }); }); L239641: t239642; }); truthy(t239646) ? t239646 : Value(0.0); }))); }); Value B8_92614 = get(V3_92595, NM(799), SITE(156562)); Value p_92615 = ({ const Value t239648[] = {x_92591, k_92597}; construct(G.Pen4_3714, t239648, uint32_t(2)); }); Value X_92616 = get(V3_92595, NM(76), SITE(156563));
(void)({ const double t239649 = up6_92613; set(car3_92612, NM(603), Value(t239649), SITE(156564)); t239649; });
(void)({ const Value t239650 = made(SHAPE(2436), {get(a2_92609, NM(346), SITE(156565)), get(a2_92609, NM(1152), SITE(156566))}); set(s2_92604, NM(898), t239650, SITE(156567)); t239650; });
Value april_92617 = get(s2_92604, NM(2031), SITE(156568)); Value plain11_92618 = ({ const Value t239652 = april_92617; !truthy(t239652) ? t239652 : ({ const Value t239651[] = {x_92591}; call(G.readable_4716, undefined, t239651, uint32_t(1)); }); });
(void)({ const Value t239653 = x_92591; invoke(t239653, NM(54), SITE(156569), nullptr, uint32_t(0)); });
if (truthy(april_92617)) {
{
(void)({ const Value t239654 = x_92591; ({ const Value t239655[] = {w_92592, Value(0.0)}; invoke(t239654, NM(153), SITE(156570), t239655, uint32_t(2)); }); });
(void)({ const Value t239656 = x_92591; ({ const Value t239657[] = {Value((-1.0)), Value(1.0)}; invoke(t239656, NM(128), SITE(156571), t239657, uint32_t(2)); }); });
}
}
if (!truthy(get(a2_92609, NM(2108), SITE(156572)))) {
(void)({ const Value t239658 = self; ({ const Value t239659[] = {x_92591, w_92592, h4_92593, d_92594, z_92601, Value(ox_92602), Value(oy_92603), s2_92604, a2_92609}; invoke(t239658, NM(497), SITE(156573), t239659, uint32_t(9)); }); });
}
if (!equal(z_92601, Value(1.0))) {
{
(void)({ const Value t239660 = x_92591; ({ const Value t239661[] = {Value(ox_92602), Value(oy_92603)}; invoke(t239660, NM(153), SITE(156574), t239661, uint32_t(2)); }); });
(void)({ const Value t239662 = x_92591; ({ const Value t239663[] = {z_92601, z_92601}; invoke(t239662, NM(128), SITE(156575), t239663, uint32_t(2)); }); });
}
}
Value live3_92619 = get(({ const Value t239664 = R3_92607; truthy(t239664) ? t239664 : (rudy_92606 ? G.shoprudy_exports_4376 : G.shopmarta_exports_4396); }), NM(3733), SITE(156576)); Value c2_92620 = made(SHAPE(2437), {x_92591, V3_92595, P14_92596, p_92615, get(self, NM(93), SITE(156577)), s2_92604, X_92616, get(self, NM(1546), SITE(156578)), G14_92605, run9_92598, Value(up6_92613), a2_92609, self, Value(function(w17407, "hang", 2, {P14_92596, p_92615, X_92616, B8_92614, k_92597}, 2))});
(void)({ Value t239666 = get(self, NM(1546), SITE(156580)); ({ const Value t239665 = get(self, NM(93), SITE(156579)); set(t239666, NM(94), t239665, SITE(156581)); t239665; }); });
(void)({ Value t239668 = get(get(self, NM(1546), SITE(156585)), NM(141), SITE(156586)); ({ const Value t239667 = get(get(get(self, NM(1546), SITE(156582)), NM(141), SITE(156583)), NM(76), SITE(156584)); set(t239668, NM(76), t239667, SITE(156587)); t239667; }); });
if (marta_92608) {
(void)({ Value t239670 = get(self, NM(1546), SITE(156589)); ({ const Value t239669 = get(V3_92595, NM(1027), SITE(156588)); set(t239670, NM(1027), t239669, SITE(156590)); t239669; }); });
}
(void)f17408(TX(1059), a2_92609, live3_92619, run9_92598, marta_92608, c2_92620);
if (truthy(get(a2_92609, NM(2108), SITE(156591)))) {
(void)({ const Value t239671 = a2_92609; ({ const Value t239672[] = {x_92591, V3_92595, X_92616, w_92592, h4_92593, get(self, NM(93), SITE(156592)), ({ Value t239673 = G.LOOKS4_4669; element(t239673, get(self, NM(392), SITE(156593))); })}; invoke(t239671, NM(2108), SITE(156594), t239672, uint32_t(7)); }); });
} else {
(void)({ const Value t239674 = self; ({ const Value t239675[] = {c2_92620, TX(1059)}; invoke(t239674, NM(3244), SITE(156595), t239675, uint32_t(2)); }); });
}
Value floor9_92622 = Value(function(w17409, "floor9", 1, {p_92615, X_92616, V3_92595}, 2));
if (((rudy_92606 && !truthy(get(a2_92609, NM(2108), SITE(156596)))) && !(less(get(s2_92604, NM(68), SITE(156597)), Value(6.6), 1) && less(get(s2_92604, NM(68), SITE(156598)), Value(19.0), 0)))) {
{
(void)({ const Value t239676 = TX(15141); set(x_92591, NM(49), t239676, SITE(156599)); t239676; });
(void)({ const Value t239677 = x_92591; ({ const Value t239678[] = {Value(0.0), Value(0.0), w_92592, get(V3_92595, NM(33), SITE(156600))}; invoke(t239677, NM(235), SITE(156601), t239678, uint32_t(4)); }); });
}
}
if ((rudy_92606 && !truthy(get(a2_92609, NM(2108), SITE(156602))))) {
{
const Value t239680 = listOf(({ const Value t239679[] = {get(self, NM(93), SITE(156603)), s2_92604}; call(G.lampOf2_4393, undefined, t239679, uint32_t(2)); })); Value la_92634 = element(t239680, 0.0); Value lb_92635 = element(t239680, 1.0); double dk_92636 = (0.24 * (1.0 - (num(add(la_92634, lb_92635)) / 2.0)));
if ((dk_92636 > 0.01)) {
{
(void)({ const Value t239681 = glue({TX(15142), Value(dk_92636), TX(74)}); set(x_92591, NM(49), t239681, SITE(156604)); t239681; });
(void)({ const Value t239682 = x_92591; ({ const Value t239683[] = {Value(0.0), Value(0.0), w_92592, h4_92593}; invoke(t239682, NM(235), SITE(156605), t239683, uint32_t(4)); }); });
}
}
if (!truthy(get(a2_92609, NM(346), SITE(156606)))) {
(void)({ const Value t239684 = p_92615; ({ const Value t239685[] = {({ const Value t239686[] = {element(get(P14_92596, NM(346), SITE(156607)), 0.0)}; call(X_92616, undefined, t239686, uint32_t(1)); }), get(V3_92595, NM(33), SITE(156608)), Value(function(w17411, "", 1, {P14_92596}, 2))}; invoke(t239684, NM(6), SITE(156609), t239685, uint32_t(3)); }); });
} else {
(void)({ const Value t239687 = p_92615; ({ const Value t239688[] = {({ const Value t239689[] = {element(get(P14_92596, NM(346), SITE(156610)), 0.0)}; call(X_92616, undefined, t239689, uint32_t(1)); }), get(V3_92595, NM(33), SITE(156611)), Value(function(w17412, "", 1, {P14_92596}, 2))}; invoke(t239687, NM(6), SITE(156612), t239688, uint32_t(3)); }); });
}
(void)f17408(TX(6086), a2_92609, live3_92619, run9_92598, marta_92608, c2_92620);
}
}
if (truthy(get(a2_92609, NM(3694), SITE(156613)))) {
for (Walk t239690(get(a2_92609, NM(3694), SITE(156614))); t239690.next();) { const Value t239691 = listOf(t239690.now()); Value m3_92639 = element(t239691, 0.0); Value dir_92640 = element(t239691, 1.0); Value side7_92641 = element(t239691, 2.0); Value wet6_92642 = element(t239691, 3.0);
(void)({ Value t239694 = ({ const Value t239692[] = {m3_92639}; call(X_92616, undefined, t239692, uint32_t(1)); }); f4248(x_92591, t239694, ({ Value t239693 = get(V3_92595, NM(33), SITE(156615)); (num(t239693) - ((truthy(side7_92641) ? 0.1 : 0.17) * num(k_92597))); }), k_92597, dir_92640, wet6_92642, undefined); });
}
}
(void)f17408(TX(3491), a2_92609, live3_92619, run9_92598, marta_92608, c2_92620);
(void)f17408(TX(643), a2_92609, live3_92619, run9_92598, marta_92608, c2_92620);
Value men_92624 = ({ const Value t239700 = ({ Arr* t239695 = array(2); spread(t239695, ({ const Value t239696 = get(a2_92609, NM(2050), SITE(156616)); truthy(t239696) ? t239696 : Value(array()); })); t239695->push(((({ Value t239699 = get(a2_92609, NM(2052), SITE(156619)); equal(t239699, ({ 0.0; undefined; })); }) && !busy3_92610) ? ({ const Value t239697 = self; ({ const Value t239698[] = {s2_92604}; invoke(t239697, NM(2503), SITE(156617), t239698, uint32_t(1)); }); }) : get(a2_92609, NM(2052), SITE(156618)))); Value{t239695}; }); ({ const Value t239701[] = {global(NM(476), SITE(156620))}; invoke(t239700, NM(4), SITE(156621), t239701, uint32_t(1)); }); });
(void)({ const Value t239702 = men_92624; set(self, NM(2050), t239702, SITE(156622)); t239702; });
if (truthy(({ Value t239704; t239704 = ({ const Value t239705 = run9_92598; if (t239705.none()) goto L239703; get(t239705, NM(522), SITE(156623)); }); L239703: t239704; }))) {
{
for (Walk t239706(men_92624); t239706.next();) { Value m3_92643 = t239706.now();
if (({ Value t239707 = get(m3_92643, NM(877), SITE(156624)); equal(t239707, get(self, NM(392), SITE(156625))); })) {
(void)({ const Value t239708 = get(run9_92598, NM(522), SITE(156626)); set(m3_92643, NM(351), t239708, SITE(156627)); t239708; });
}
}
}
}
for (Walk t239709(({ const Value t239710 = get(a2_92609, NM(310), SITE(156628)); truthy(t239710) ? t239710 : Value(array()); })); t239709.next();) { Value f3_92644 = t239709.now();
(void)f17410(f3_92644, p_92615, X_92616, V3_92595, marta_92608, k_92597);
}
for (Walk t239711(men_92624); t239711.next();) { Value m3_92645 = t239711.now();
if (truthy(({ const Value t239712 = get(m3_92645, NM(74), SITE(156629)); !truthy(t239712) ? t239712 : Value(!truthy(get(m3_92645, NM(1094), SITE(156630)))); }))) {
(void)({ const Value t239713 = self; ({ const Value t239714[] = {x_92591, m3_92645, s2_92604}; invoke(t239713, NM(1452), SITE(156631), t239714, uint32_t(3)); }); });
}
}
for (Walk t239715(({ const Value t239716 = get(a2_92609, NM(508), SITE(156632)); truthy(t239716) ? t239716 : Value(array()); })); t239715.next();) { Value f3_92646 = t239715.now();
(void)f17410(f3_92646, p_92615, X_92616, V3_92595, marta_92608, k_92597);
}
Value nocar_92625 = ({ const Value t239720 = ({ Value t239718; t239718 = ({ const Value t239719 = R3_92607; if (t239719.none()) goto L239717; get(t239719, NM(2095), SITE(156633)); }); L239717: t239718; }); truthy(t239720) ? t239720 : get(a2_92609, NM(2095), SITE(156634)); });
if (!truthy(nocar_92625)) {
(void)({ Value t239725 = ({ const Value t239721[] = {({ double t239724 = (num(({ Value t239722 = get(G14_92605, NM(509), SITE(156635)); add(t239722, get(G14_92605, NM(507), SITE(156636))); })) / 2.0); add(Value(t239724), ({ const Value t239723 = get(car3_92612, NM(193), SITE(156637)); truthy(t239723) ? t239723 : Value(0.0); })); })}; call(X_92616, undefined, t239721, uint32_t(1)); }); double t239726 = (num(get(V3_92595, NM(33), SITE(156638))) - 1.0); double t239727 = ((num(get(G14_92605, NM(11), SITE(156639))) * (0.56 + (0.06 * up6_92613))) * num(k_92597)); double t239728 = ((0.12 + (0.05 * up6_92613)) * num(k_92597)); f1825(x_92591, t239725, Value(t239726), Value(t239727), Value(t239728), listed({Value(6.0), Value(8.0), Value(10.0)}), Value((0.66 / (1.0 + (up6_92613 * 0.9))))); });
}
if (truthy(({ const bool t239729 = marta_92608; !t239729 ? Value(t239729) : get(a2_92609, NM(614), SITE(156640)); }))) {
(void)f17409(Value(function(w17413, "", 1, {G14_92605, Value(up6_92613)}, 2)), p_92615, X_92616, V3_92595);
}
(void)({ Value t239731; t239731 = ({ const Value t239732 = R3_92607; if (t239732.none()) goto L239730; const Value t239733 = get(t239732, NM(614), SITE(156641)); if (t239733.none()) goto L239730; ({ const Value t239734[] = {floor9_92622, G14_92605, Value(up6_92613), Value(false), P14_92596, s2_92604}; call(t239733, t239732, t239734, uint32_t(6)); }); }); L239730: t239731; });
for (Walk t239735(({ const Value t239736 = get(a2_92609, NM(423), SITE(156642)); truthy(t239736) ? t239736 : Value(array()); })); t239735.next();) { Value f3_92648 = t239735.now();
(void)f17409(f3_92648, p_92615, X_92616, V3_92595);
}
for (Walk t239737(({ const Value t239738 = get(a2_92609, NM(523), SITE(156643)); truthy(t239738) ? t239738 : Value(array()); })); t239737.next();) { Value f3_92649 = t239737.now();
(void)f17409(f3_92649, p_92615, X_92616, V3_92595);
}
for (Walk t239739(({ const Value t239740 = get(a2_92609, NM(1351), SITE(156644)); truthy(t239740) ? t239740 : Value(array()); })); t239739.next();) { Value f3_92650 = t239739.now();
(void)f17409(f3_92650, p_92615, X_92616, V3_92595);
}
for (Walk t239741(men_92624); t239741.next();) { Value m3_92651 = t239741.now();
if (truthy(({ const bool t239743 = !truthy(get(m3_92651, NM(74), SITE(156645))); !t239743 ? Value(t239743) : ({ const bool t239742 = less(get(m3_92651, NM(33), SITE(156646)), Value((-0.1)), 0); t239742 ? Value(t239742) : get(m3_92651, NM(1108), SITE(156647)); }); }))) {
(void)({ const Value t239744 = self; ({ const Value t239745[] = {x_92591, m3_92651, s2_92604}; invoke(t239744, NM(1452), SITE(156648), t239745, uint32_t(3)); }); });
}
}
if (truthy(get(a2_92609, NM(346), SITE(156649)))) {
for (Walk t239746(({ const Value t239747 = get(a2_92609, NM(1108), SITE(156650)); truthy(t239747) ? t239747 : Value(array()); })); t239746.next();) { Value f3_92652 = t239746.now();
(void)f17409(f3_92652, p_92615, X_92616, V3_92595);
}
} else {
for (Walk t239748(({ const Value t239749 = get(a2_92609, NM(1108), SITE(156651)); truthy(t239749) ? t239749 : Value(array()); })); t239748.next();) { Value f3_92653 = t239748.now();
(void)f17409(f3_92653, p_92615, X_92616, V3_92595);
}
}
if (!truthy(nocar_92625)) {
{
(void)({ const Value t239750 = get(self, NM(898), SITE(156652)); ({ const Value t239751[] = {x_92591, V3_92595, ({ Obj* t239752 = object(2); copyInto(t239752, car3_92612); t239752->put(NM(280), ({ Value t239754; t239754 = ({ const Value t239755 = get(a2_92609, NM(633), SITE(156653)); if (t239755.none()) goto L239753; get(t239755, NM(100), SITE(156654)); }); L239753: t239754; })); Value{t239752}; })}; invoke(t239750, NM(271), SITE(156655), t239751, uint32_t(3)); }); });
if (truthy(({ Value t239757; t239757 = ({ const Value t239758 = R3_92607; if (t239758.none()) goto L239756; get(t239758, NM(2039), SITE(156656)); }); L239756: t239757; }))) {
{
if ((up6_92613 > 0.02)) {
(void)f17409(Value(function(w17414, "", 1, {R3_92607, G14_92605, Value(up6_92613), a2_92609}, 2)), p_92615, X_92616, V3_92595);
}
}
} else {
if ((((up6_92613 > 0.02) && (!truthy(get(a2_92609, NM(614), SITE(156657))) || ((!marta_92608 && !truthy(({ Value t239760; t239760 = ({ const Value t239761 = R3_92607; if (t239761.none()) goto L239759; get(t239761, NM(614), SITE(156658)); }); L239759: t239760; }))) && !rudy_92606))) && equal(get(G14_92605, NM(9), SITE(156659)), TX(1209)))) {
(void)f17409(Value(function(w17415, "", 1, {G14_92605, Value(up6_92613)}, 2)), p_92615, X_92616, V3_92595);
} else {
if (((up6_92613 > 0.02) && (!truthy(get(a2_92609, NM(614), SITE(156660))) || ((!marta_92608 && !truthy(({ Value t239763; t239763 = ({ const Value t239764 = R3_92607; if (t239764.none()) goto L239762; get(t239764, NM(614), SITE(156661)); }); L239762: t239763; }))) && !rudy_92606)))) {
(void)f17409(Value(function(w17417, "", 1, {G14_92605, Value(up6_92613)}, 2)), p_92615, X_92616, V3_92595);
} else {
if (((rudy_92606 && (up6_92613 > 0.02)) && equal(get(G14_92605, NM(9), SITE(156662)), TX(1209)))) {
(void)f17409(Value(function(w17419, "", 1, {G14_92605, Value(up6_92613)}, 2)), p_92615, X_92616, V3_92595);
} else {
if ((rudy_92606 && (up6_92613 > 0.02))) {
(void)f17409(Value(function(w17421, "", 1, {G14_92605, Value(up6_92613)}, 2)), p_92615, X_92616, V3_92595);
}
}
}
}
}
if (truthy(({ const bool t239765 = marta_92608; !t239765 ? Value(t239765) : get(a2_92609, NM(614), SITE(156663)); }))) {
(void)f17409(Value(function(w17423, "", 1, {G14_92605, Value(up6_92613)}, 2)), p_92615, X_92616, V3_92595);
}
}
}
(void)({ Value t239767; t239767 = ({ const Value t239768 = R3_92607; if (t239768.none()) goto L239766; const Value t239769 = get(t239768, NM(614), SITE(156664)); if (t239769.none()) goto L239766; ({ const Value t239770[] = {floor9_92622, G14_92605, Value(up6_92613), Value(true), P14_92596, s2_92604}; call(t239769, t239768, t239770, uint32_t(6)); }); }); L239766: t239767; });
if (((!truthy(nocar_92625) && equal(get(G14_92605, NM(9), SITE(156665)), TX(1209))) && !(up6_92613 > 0.02))) {
(void)f17409(Value(function(w17424, "", 1, {G14_92605, car3_92612, self}, 2)), p_92615, X_92616, V3_92595);
}
if (truthy(({ const Value t239771 = get(s2_92604, NM(3729), SITE(156666)); !truthy(t239771) ? t239771 : Value(!busy3_92610); }))) {
(void)({ const Value t239772 = p_92615; ({ const Value t239773[] = {({ const Value t239774[] = {Value((num(get(get(self, NM(398), SITE(156667)), NM(99), SITE(156668))) - 0.3))}; call(X_92616, undefined, t239774, uint32_t(1)); }), Value(({ Value t239775 = get(V3_92595, NM(33), SITE(156669)); (num(t239775) - (num(add(get(G14_92605, NM(401), SITE(156670)), Value(up6_92613))) * num(k_92597))); })), Value(function(w17425, "", 1, {s2_92604, self}, 2))}; invoke(t239772, NM(6), SITE(156671), t239773, uint32_t(3)); }); });
}
if (truthy(get(a2_92609, NM(2076), SITE(156672)))) {
(void)({ const Value t239776 = self; ({ const Value t239777[] = {p_92615, V3_92595, G14_92605, Value(rudy_92606), R3_92607}; invoke(t239776, NM(2076), SITE(156673), t239777, uint32_t(5)); }); });
}
(void)f17408(TX(645), a2_92609, live3_92619, run9_92598, marta_92608, c2_92620);
if (truthy(({ Value t239779; t239779 = ({ const Value t239780 = get(a2_92609, NM(633), SITE(156674)); if (t239780.none()) goto L239778; get(t239780, NM(100), SITE(156675)); }); L239778: t239779; }))) {
{
Value f3_92670 = get(get(a2_92609, NM(633), SITE(156676)), NM(100), SITE(156677)); const Value t239783 = listOf(listed({({ const Value t239781[] = {get(get(a2_92609, NM(633), SITE(156678)), NM(0), SITE(156679))}; call(X_92616, undefined, t239781, uint32_t(1)); }), Value(({ Value t239782 = get(V3_92595, NM(33), SITE(156680)); (num(t239782) - (num(get(get(a2_92609, NM(633), SITE(156681)), NM(33), SITE(156682))) * num(k_92597))); }))})); Value wx_92671 = element(t239783, 0.0); Value wy_92672 = element(t239783, 1.0);
(void)({ const Value t239784 = glue({TX(100), Value((0.42 * num(f3_92670))), TX(74)}); set(x_92591, NM(49), t239784, SITE(156683)); t239784; });
(void)({ const Value t239785 = x_92591; ({ const Value t239786[] = {Value(0.0), Value(0.0), w_92592, h4_92593}; invoke(t239785, NM(235), SITE(156684), t239786, uint32_t(4)); }); });
(void)({ const Value t239787 = x_92591; invoke(t239787, NM(54), SITE(156685), nullptr, uint32_t(0)); });
(void)({ const Value t239788 = TX(283); set(x_92591, NM(273), t239788, SITE(156686)); t239788; });
(void)({ double t239789 = (2.9 * num(k_92597)); double t239790 = (2.1 * num(k_92597)); Value t239791 = listed({Value(120.0), Value(170.0), Value(255.0)}); f1825(x_92591, wx_92671, wy_92672, Value(t239789), Value(t239790), t239791, Value((0.42 * num(f3_92670)))); });
(void)({ Value t239792 = get(V3_92595, NM(33), SITE(156687)); double t239793 = (1.7 * num(k_92597)); double t239794 = (0.16 * num(k_92597)); Value t239795 = listed({Value(190.0), Value(216.0), Value(255.0)}); f1825(x_92591, wx_92671, t239792, Value(t239793), Value(t239794), t239795, Value((0.5 * num(f3_92670)))); });
(void)({ double t239796 = (0.5 * num(k_92597)); double t239797 = (0.5 * num(k_92597)); f1825(x_92591, wx_92671, wy_92672, Value(t239796), Value(t239797), listed({Value(220.0), Value(236.0), Value(255.0)}), f3_92670); });
(void)({ double t239798 = (0.13 * num(k_92597)); double t239799 = (0.13 * num(k_92597)); f1825(x_92591, wx_92671, wy_92672, Value(t239798), Value(t239799), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(1.0)); });
(void)({ const Value t239800 = x_92591; invoke(t239800, NM(61), SITE(156688), nullptr, uint32_t(0)); });
{ double n3_92673 = 0.0;
for (; (n3_92673 < 3.0); (n3_92673 = (n3_92673 + 1.0))) {
{
Value u_92674 = ({ Value t239802 = get(self, NM(93), SITE(156689)); f45(t239802, 0.7, n3_92673, Value(3.0), undefined); });
(void)({ Value t239804 = add(wx_92671, Value(((0.1 * std::sin(({ double t239803 = (num(u_92674) * 7.0); (t239803 + n3_92673); }))) * num(k_92597)))); double t239805 = (num(wy_92672) - ((num(u_92674) * 0.9) * num(k_92597))); double t239806 = ((0.08 + (0.2 * num(u_92674))) * num(k_92597)); double t239807 = ((0.08 + (0.2 * num(u_92674))) * num(k_92597)); Value t239808 = listed({Value(190.0), Value(206.0), Value(222.0)}); f1825(x_92591, t239804, Value(t239805), Value(t239806), Value(t239807), t239808, Value((0.16 * (1.0 - num(u_92674))))); });
}
} }
}
}
(void)({ Value t239810; t239810 = ({ const Value t239811 = a2_92609; const Value t239812 = get(t239811, NM(933), SITE(156690)); if (t239812.none()) goto L239809; ({ const Value t239813[] = {x_92591, V3_92595, X_92616}; call(t239812, t239811, t239813, uint32_t(3)); }); }); L239809: t239810; });
for (Walk t239814(({ const Value t239815 = get(a2_92609, NM(330), SITE(156691)); truthy(t239815) ? t239815 : Value(array()); })); t239814.next();) { Value f3_92675 = t239814.now();
(void)f17409(f3_92675, p_92615, X_92616, V3_92595);
}
for (Walk t239816(men_92624); t239816.next();) { Value m3_92676 = t239816.now();
if (((!truthy(get(m3_92676, NM(74), SITE(156692))) && !less(get(m3_92676, NM(33), SITE(156693)), Value((-0.1)), 0)) && !truthy(get(m3_92676, NM(1108), SITE(156694))))) {
(void)({ const Value t239817 = self; ({ const Value t239818[] = {x_92591, m3_92676, s2_92604}; invoke(t239817, NM(1452), SITE(156695), t239818, uint32_t(3)); }); });
}
}
if (!truthy(get(a2_92609, NM(2108), SITE(156696)))) {
(void)({ const Value t239819 = self; ({ const Value t239820[] = {c2_92620, TX(645)}; invoke(t239819, NM(3244), SITE(156697), t239820, uint32_t(2)); }); });
}
if (truthy(get(a2_92609, NM(220), SITE(156698)))) {
(void)({ const Value t239821 = self; ({ const Value t239822[] = {x_92591, V3_92595, get(a2_92609, NM(220), SITE(156699))}; invoke(t239821, NM(220), SITE(156700), t239822, uint32_t(3)); }); });
}
if (truthy(get(a2_92609, NM(2112), SITE(156701)))) {
{
const Value t239823 = listOf(get(a2_92609, NM(2112), SITE(156702))); Value q2_92677 = element(t239823, 0.0); Value b_92678 = element(t239823, 1.0); Value e_92679 = element(t239823, 2.0); Value f3_92680 = element(t239823, 3.0);
(void)({ const Value t239824 = TX(3490); set(x_92591, NM(131), t239824, SITE(156703)); t239824; });
(void)({ const double t239825 = Jmax(1.0, (0.012 * num(k_92597))); set(x_92591, NM(135), Value(t239825), SITE(156704)); t239825; });
(void)({ const Value t239826 = x_92591; invoke(t239826, NM(132), SITE(156705), nullptr, uint32_t(0)); });
(void)({ const Value t239827 = x_92591; ({ const Value t239828[] = {({ const Value t239829[] = {q2_92677}; call(X_92616, undefined, t239829, uint32_t(1)); }), Value(({ Value t239830 = get(V3_92595, NM(33), SITE(156706)); (num(t239830) - (num(b_92678) * num(k_92597))); }))}; invoke(t239827, NM(139), SITE(156707), t239828, uint32_t(2)); }); });
(void)({ const Value t239831 = x_92591; ({ const Value t239832[] = {({ const Value t239833[] = {Value((num(add(q2_92677, e_92679)) / 2.0))}; call(X_92616, undefined, t239833, uint32_t(1)); }), Value(({ double t239835 = ({ Value t239834 = get(V3_92595, NM(33), SITE(156708)); (num(t239834) - (Jmin(num(b_92678), num(f3_92680)) * num(k_92597))); }); (t239835 + (0.4 * num(k_92597))); })), ({ const Value t239836[] = {e_92679}; call(X_92616, undefined, t239836, uint32_t(1)); }), Value(({ Value t239837 = get(V3_92595, NM(33), SITE(156709)); (num(t239837) - (num(f3_92680) * num(k_92597))); }))}; invoke(t239831, NM(322), SITE(156710), t239832, uint32_t(4)); }); });
(void)({ const Value t239838 = x_92591; invoke(t239838, NM(136), SITE(156711), nullptr, uint32_t(0)); });
}
}
if (truthy(get(a2_92609, NM(74), SITE(156712)))) {
{ double n3_92681 = 0.0;
for (; (n3_92681 < 2.0); (n3_92681 = (n3_92681 + 1.0))) {
{
const Value t239841 = listOf(({ Value t239840 = get(self, NM(93), SITE(156713)); f46(t239840, Value(0.5), Value(n3_92681), Value(3.0)); })); Value f3_92682 = element(t239841, 0.0);
(void)({ const Value t239842 = p_92615; ({ const Value t239843[] = {({ const Value t239844[] = {({ Value t239845 = element(get(a2_92609, NM(74), SITE(156714)), 0.0); add(t239845, Value((num(f3_92682) * 0.2))); })}; call(X_92616, undefined, t239844, uint32_t(1)); }), Value(({ Value t239847 = get(V3_92595, NM(33), SITE(156715)); (num(t239847) - (num(({ Value t239846 = element(get(a2_92609, NM(74), SITE(156716)), 1.0); add(t239846, Value((num(f3_92682) * 0.4))); })) * num(k_92597))); })), Value(function(w17426, "", 1, {f3_92682}, 2))}; invoke(t239842, NM(6), SITE(156717), t239843, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t239848 = x_92591; invoke(t239848, NM(61), SITE(156718), nullptr, uint32_t(0)); });
if (truthy(plain11_92618)) { (void)call(plain11_92618, undefined, nullptr, uint32_t(0));
 }
if (truthy(run9_92598)) {
{
double e_92684 = num(({ const Value t239849 = global(NM(39), SITE(156719)); ({ Arr* t239850 = array(3); t239850->push(Value(({ Value t239851 = get(run9_92598, NM(818), SITE(156720)); (num(t239851) - num(get(run9_92598, NM(127), SITE(156721)))); }))); t239850->push(Value(({ Value t239852 = get(run9_92598, NM(479), SITE(156722)); (num(t239852) - num(get(run9_92598, NM(818), SITE(156723)))); }))); spread(t239850, ({ const Value t239854 = ({ const Value t239853 = get(run9_92598, NM(2051), SITE(156724)); truthy(t239853) ? t239853 : Value(array()); }); ({ const Value t239855[] = {Value(function(w17427, "", 1, {run9_92598}, 2))}; invoke(t239854, NM(41), SITE(156725), t239855, uint32_t(1)); }); })); const Value t239850r = invoke(t239849, NM(251), SITE(156726), t239850->a, uint32_t(t239850->n)); keep(t239850); t239850r; }); }));
if ((e_92684 < G.BLINK_4709)) {
{
(void)({ const Value t239857 = glue({TX(15143), Value((0.9 * (1.0 - num(({ const Value t239856[] = {Value((e_92684 / G.BLINK_4709))}; call(G.clamp41_4705, undefined, t239856, uint32_t(1)); }))))), TX(74)}); set(x_92591, NM(49), t239857, SITE(156727)); t239857; });
(void)({ const Value t239858 = x_92591; ({ const Value t239859[] = {Value(0.0), Value(0.0), w_92592, h4_92593}; invoke(t239858, NM(235), SITE(156728), t239859, uint32_t(4)); }); });
}
}
}
}
Value S37_92626 = get(self, NM(1904), SITE(156729));
if (truthy(({ const Value t239861 = ({ const Value t239860 = S37_92626; !truthy(t239860) ? t239860 : Value(less(get(S37_92626, NM(93), SITE(156730)), Value(0.0), 1)); }); !truthy(t239861) ? t239861 : get(self, NM(2229), SITE(156731)); }))) {
{
Value m3_92686 = ({ const Value t239864 = ({ const Value t239862 = men_92624; ({ const Value t239863[] = {Value(function(w17428, "", 1, {S37_92626}, 2))}; invoke(t239862, NM(326), SITE(156732), t239863, uint32_t(1)); }); }); truthy(t239864) ? t239864 : made(SHAPE(70), {(equal(get(S37_92626, NM(877), SITE(156735)), TX(2708)) ? get(P14_92596, NM(420), SITE(156733)) : get(P14_92596, NM(420), SITE(156734))), Value(0.0)}); }); Value top2_92687 = (less(get(m3_92686, NM(33), SITE(156741)), Value((-0.1)), 0) ? add(Value(1.95), get(m3_92686, NM(33), SITE(156736))) : Value((truthy(({ const Value t239869 = ({ const Value t239867 = get(m3_92686, NM(84), SITE(156737)); !truthy(t239867) ? t239867 : ({ const Value t239865 = listed({TX(4213), TX(166), TX(3647), TX(1996), TX(4215), TX(770), TX(1096)}); ({ const Value t239866[] = {get(m3_92686, NM(84), SITE(156738))}; invoke(t239865, NM(241), SITE(156739), t239866, uint32_t(1)); }); }); }); !truthy(t239869) ? t239869 : Value(({ Value t239868 = get(m3_92686, NM(79), SITE(156740)); equal(t239868, ({ 0.0; undefined; })); })); })) ? 1.45 : 1.98)));
(void)({ const Value t239884 = ({ Value t239880 = get(S37_92626, NM(60), SITE(156742)); double t239881 = (truthy(april_92617) ? ((num(w_92592) - (num(({ const Value t239870[] = {get(m3_92686, NM(0), SITE(156743))}; call(X_92616, undefined, t239870, uint32_t(1)); })) * num(z_92601))) - ox_92602) : ((num(({ const Value t239871[] = {get(m3_92686, NM(0), SITE(156744))}; call(X_92616, undefined, t239871, uint32_t(1)); })) * num(z_92601)) + ox_92602)); double t239882 = ((({ Value t239872 = get(V3_92595, NM(33), SITE(156745)); (num(t239872) - (num(top2_92687) * num(k_92597))); }) * num(z_92601)) + oy_92603); double t239883 = ({ Value t239876 = ({ const Value t239873[] = {Value((num(get(S37_92626, NM(93), SITE(156746))) * 6.0))}; call(G.clamp41_4705, undefined, t239873, uint32_t(1)); }); (num(t239876) * num(({ const Value t239874[] = {Value((({ Value t239875 = get(S37_92626, NM(81), SITE(156747)); (num(t239875) - num(get(S37_92626, NM(93), SITE(156748)))); }) * 5.0))}; call(G.clamp41_4705, undefined, t239874, uint32_t(1)); }))); }); f4245(x_92591, t239880, Value(t239881), t239882, w_92592, t239883, ({ const Value t239878 = S37_92626; Value t239877 = get(t239878, NM(263), SITE(156749)); if (!truthy(t239877)) { t239877 = ({ const Value t239879[] = {x_92591, get(S37_92626, NM(60), SITE(156751))}; call(G.wideOf_4715, undefined, t239879, uint32_t(2)); }); set(t239878, NM(263), t239877, SITE(156750)); } t239877; })); }); set(self, NM(204), t239884, SITE(156752)); t239884; });
}
}
return undefined;
}
// function 150971
Value w17480(const Call& c) { (void)c;   const Value id_92814 = c.fn->held_()[0];  Value c3_92824 = c[0]; 
return Value(({ Value t240340 = get(c3_92824, NM(1), SITE(157221)); equal(t240340, Value(num(id_92814))); }));
}
// function 151217
Value w17525(const Call& c) { (void)c;   const Value c2_92933 = c.fn->held_()[0];  Value p_92947 = c[0]; 
Value G14_92948 = get(c2_92933, NM(398), SITE(157474));
for (Walk t240624(listed({get(G14_92948, NM(508), SITE(157475)), get(G14_92948, NM(330), SITE(157476))})); t240624.next();) { Value w_92949 = t240624.now();
{ double n3_92950 = 0.0;
for (; (n3_92950 < 22.0); (n3_92950 = (n3_92950 + 1.0))) {
{
double a2_92951 = ({ double t240628 = ({ Value t240626 = get(w_92949, NM(0), SITE(157477)); (num(t240626) - (num(get(w_92949, NM(97), SITE(157478))) * 1.15)); }); (t240628 + ((({ double t240627 = n3_92950; (t240627 * num(get(w_92949, NM(97), SITE(157479)))); }) * 2.3) / 21.0)); }); double h4_92952 = (0.1 + (0.16 * std::fabs(std::sin((n3_92950 * 7.3)))));
(void)({ const Value t240629 = p_92947; ({ const Value t240630[] = {listed({listed({Value(a2_92951), Value(0.0)}), listed({Value((a2_92951 + (0.03 * std::sin((n3_92950 * 5.0))))), Value(h4_92952)})}), (truthy(Jmod(n3_92950, 3.0)) ? TX(15197) : TX(15198)), Value(0.012)}; invoke(t240629, NM(156), SITE(157480), t240630, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// box 152376
Value w17691(const Call& c) { (void)c;     Value v_93518 = c[0]; 
return listed({Value((((-num(v_93518)) / 2.0) - 0.5)), Value(((num(v_93518) / 2.0) + 1.8))});
}
// sleep 152676
Value w17732(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(171), SITE(158611)))) {
return Value(false);
}
(void)({ const Value t242382 = self; invoke(t242382, NM(1971), SITE(158612), nullptr, uint32_t(0)); });
(void)({ const Value t242383 = null; set(self, NM(171), t242383, SITE(158613)); t242383; });
(void)({ const Value t242384 = self; ({ const Value t242385[] = {TX(15428)}; invoke(t242384, NM(1003), SITE(158614), t242385, uint32_t(1)); }); });
(void)({ const bool t242386 = true; set(self, NM(1313), Value(t242386), SITE(158615)); t242386; });
(void)({ const Value t242387 = self; invoke(t242387, NM(1844), SITE(158616), nullptr, uint32_t(0)); });
return Value(true);
}
// place 152876
Value w17753(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_93719 = c[0]; 
const Value t242657 = self; needObject(t242657); Value L2_93720 = get(t242657, NM(190), SITE(158906)); Value pd_93721 = get(t242657, NM(3750), SITE(158907)); Value q2_93722 = element(G.PLACES7_4827, id_93719); Value b_93723 = ({ const Value t242658 = q2_93722; ({ const Value t242659[] = {get(L2_93720, NM(141), SITE(158908)), get(self, NM(755), SITE(158909))}; invoke(t242658, NM(204), SITE(158910), t242659, uint32_t(2)); }); }); double z_93724 = (equal(id_93719, TX(2785)) ? 0.6 : 1.0); double k_93725 = (num(get(L2_93720, NM(3751), SITE(158911))) * num(pd_93721)); double hi_93726 = ({ double t242663 = G.HIGH8_4783; Jmin(t242663, ((({ double t242662 = ({ double t242661 = ({ Value t242660 = get(get(L2_93720, NM(2493), SITE(158912)), NM(155), SITE(158913)); (num(t242660) / num(get(L2_93720, NM(305), SITE(158914)))); }); Jmax(t242661, num((truthy(get(self, NM(423), SITE(158916))) ? Value(0.0) : get(L2_93720, NM(798), SITE(158915))))); }); (t242662 / num(get(L2_93720, NM(3751), SITE(158917)))); }) / z_93724) + 0.3)); }); double lo_93727 = ({ double t242664 = G.DEEP5_4784; Jmax(t242664, (((-num(get(L2_93720, NM(3079), SITE(158918)))) / z_93724) - 0.3)); }); Value c2_93728 = ({ const Value t242665 = self; ({ const Value t242666[] = {Value((({ Value t242667 = element(b_93723, 1.0); (num(t242667) - num(element(b_93723, 0.0))); }) * k_93725)), Value(((hi_93726 - lo_93727) * k_93725))}; invoke(t242665, NM(1461), SITE(158919), t242666, uint32_t(2)); }); }); Value x_93729 = ({ const Value t242668 = c2_93728; ({ const Value t242669[] = {TX(304)}; invoke(t242668, NM(592), SITE(158920), t242669, uint32_t(1)); }); }); Value p_93730 = ({ const Value t242670[] = {x_93729, Value(k_93725)}; construct(G.Pen5_4830, t242670, uint32_t(2)); });
(void)({ const Value t242671 = p_93730; ({ const Value t242672[] = {Value(((-num(element(b_93723, 0.0))) * k_93725)), Value((hi_93726 * k_93725)), Value(function(w17754, "", 1, {q2_93722, b_93723, self}, 2))}; invoke(t242671, NM(6), SITE(158921), t242672, uint32_t(3)); }); });
return made(SHAPE(2480), {c2_93728, b_93723, Value(hi_93726), Value(lo_93727)});
}
// function 153231
Value w17779(const Call& c) { Globals& G = *now_; (void)c;   const double y_93949 = num(c.fn->held_()[0]); const Value q2_93948 = c.fn->held_()[1];  Value p2_93952 = c[0]; 
(void)({ const Value t243260 = p2_93952; ({ const Value t243261[] = {Value(0.0), Value((-0.42)), Value(2.3), G.WARM24_4839, Value(0.3)}; invoke(t243260, NM(280), SITE(159472), t243261, uint32_t(5)); }); });
(void)({ const Value t243262 = p2_93952; ({ const Value t243263[] = {Value((-0.018)), Value(0.5), Value(0.036), Value(((y_93949 + 60.0) / num(get(q2_93948, NM(97), SITE(159473))))), TX(15501), Value(0.0)}; invoke(t243262, NM(97), SITE(159474), t243263, uint32_t(6)); }); });
(void)({ const Value t243264 = p2_93952; ({ const Value t243265[] = {TX(15502), TX(14640)}; invoke(t243264, NM(755), SITE(159475), t243265, uint32_t(2)); }); });
(void)({ const Value t243266 = p2_93952; ({ const Value t243267[] = {Value(0.0), Value((-0.05)), Value(1.0), Value(0.15), TX(15503), G.INK18_4832, Value(0.02)}; invoke(t243266, NM(586), SITE(159476), t243267, uint32_t(7)); }); });
(void)({ const Value t243268 = p2_93952; ({ const Value t243269[] = {Value(0.0), Value((-0.06)), Value(0.17), TX(15504), Value(0.0)}; invoke(t243268, NM(80), SITE(159477), t243269, uint32_t(5)); }); });
(void)({ const Value t243270 = p2_93952; ({ const Value t243271[] = {Value(0.0), Value((-0.08)), Value(0.5), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.9)}; invoke(t243270, NM(280), SITE(159478), t243271, uint32_t(5)); }); });
(void)({ const Value t243272 = get(p2_93952, NM(0), SITE(159479)); invoke(t243272, NM(132), SITE(159480), nullptr, uint32_t(0)); });
(void)({ const Value t243273 = get(p2_93952, NM(0), SITE(159481)); ({ const Value t243274[] = {Value((-1.0)), Value((-0.05))}; invoke(t243273, NM(139), SITE(159482), t243274, uint32_t(2)); }); });
(void)({ const Value t243275 = get(p2_93952, NM(0), SITE(159483)); ({ const Value t243276[] = {Value((-0.92)), Value(0.28), Value((-0.3)), Value(0.3), Value((-0.16)), Value(0.52)}; invoke(t243275, NM(334), SITE(159484), t243276, uint32_t(6)); }); });
(void)({ const Value t243277 = get(p2_93952, NM(0), SITE(159485)); ({ const Value t243278[] = {Value(0.16), Value(0.52)}; invoke(t243277, NM(138), SITE(159486), t243278, uint32_t(2)); }); });
(void)({ const Value t243279 = get(p2_93952, NM(0), SITE(159487)); ({ const Value t243280[] = {Value(0.3), Value(0.3), Value(0.92), Value(0.28), Value(1.0), Value((-0.05))}; invoke(t243279, NM(334), SITE(159488), t243280, uint32_t(6)); }); });
(void)({ const Value t243281 = get(p2_93952, NM(0), SITE(159489)); ({ const Value t243282[] = {Value(0.7), Value(0.08), Value((-0.7)), Value(0.08), Value((-1.0)), Value((-0.05))}; invoke(t243281, NM(334), SITE(159490), t243282, uint32_t(6)); }); });
(void)({ const Value t243283 = get(p2_93952, NM(0), SITE(159491)); invoke(t243283, NM(137), SITE(159492), nullptr, uint32_t(0)); });
(void)({ Value t243287 = get(p2_93952, NM(0), SITE(159494)); ({ const Value t243286 = ({ const Value t243284 = p2_93952; ({ const Value t243285[] = {Value((-1.0)), Value(0.0), Value(1.0), Value(0.0), listed({Value(0.0), TX(15505)}), listed({Value(0.32), TX(15506)}), listed({Value(0.55), TX(15507)}), listed({Value(1.0), TX(15508)})}; invoke(t243284, NM(192), SITE(159493), t243285, uint32_t(8)); }); }); set(t243287, NM(49), t243286, SITE(159495)); t243286; }); });
(void)({ const Value t243288 = get(p2_93952, NM(0), SITE(159496)); invoke(t243288, NM(134), SITE(159497), nullptr, uint32_t(0)); });
(void)({ const Value t243289 = p2_93952; ({ const Value t243290[] = {Value(1.0), Value(0.02)}; invoke(t243289, NM(196), SITE(159498), t243290, uint32_t(2)); }); });
return undefined;
}
// stacks 153836
Value w17877(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94290 = c[0]; Value q2_94291 = c[1]; 
double many4_94292 = Jmin(3.0, std::floor((num(get(q2_94291, NM(2153), SITE(160044))) / 10.0))); double few_94293 = Jmod(num(get(q2_94291, NM(2153), SITE(160045))), 10.0);
{ double i_94294 = 0.0;
for (; (i_94294 < many4_94292); (i_94294 = (i_94294 + 1.0))) {
{
if (!truthy(i_94294)) {
(void)({ const Value t244087 = p_94290; ({ const Value t244088[] = {Value(0.295), Value(0.0), Value(function(w17878, "", 1, {}, 2))}; invoke(t244087, NM(404), SITE(160046), t244088, uint32_t(3)); }); });
}
(void)({ const Value t244089 = self; ({ const Value t244090[] = {p_94290, Value((0.295 + ((num(({ const Value t244091[] = {Value(4.0), Value(i_94294)}; call(G.hash_29, undefined, t244091, uint32_t(2)); })) - 0.5) * 0.012))), Value((i_94294 * 0.07))}; invoke(t244089, NM(909), SITE(160047), t244090, uint32_t(3)); }); });
}
} }
for (Walk t244092(listed({listed({Value(0.6), Value(5.0), Value(Jmax(0.0, (few_94293 - 5.0)))}), listed({Value((0.53 - ((few_94293 > 5.0) ? 0.085 : 0.0))), Value(0.0), Value(Jmin(5.0, few_94293))})})); t244092.next();) { const Value t244093 = listOf(t244092.now()); Value a2_94296 = element(t244093, 0.0); Value f3_94297 = element(t244093, 1.0); Value n3_94298 = element(t244093, 2.0);
{
if (truthy(n3_94298)) {
(void)({ const Value t244094 = p_94290; ({ const Value t244095[] = {a2_94296, Value(0.0), Value(function(w17879, "", 1, {}, 2))}; invoke(t244094, NM(404), SITE(160048), t244095, uint32_t(3)); }); });
}
{ double i_94300 = 0.0;
for (; less(Value(i_94300), n3_94298, 0); (i_94300 = (i_94300 + 1.0))) {
(void)({ const Value t244097 = self; ({ const Value t244098[] = {p_94290, add(a2_94296, Value(((num(({ const Value t244099[] = {Value(3.0), add(Value(i_94300), f3_94297)}; call(G.hash_29, undefined, t244099, uint32_t(2)); })) - 0.5) * 0.012))), Value((i_94300 * 0.021)), add(Value(i_94300), f3_94297)}; invoke(t244097, NM(119), SITE(160049), t244098, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 153868
Value w17888(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_94324 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p6_94325 = c[0]; 
return ({ const Value t244194 = self; ({ const Value t244195[] = {p6_94325, i_94324->v}; invoke(t244194, NM(786), SITE(160121), t244195, uint32_t(2)); }); });
}
// auto 154313
Value w17939(const Call& c) { Globals& G = *now_; (void)c;     Value p_94568 = c[0]; Value q2_94569 = c[1]; Value a2_94570 = c[2]; Value t244733 = c[3]; if (t244733.undef()) t244733 = Value(1.0); Value dir_94571 = t244733; Value t244734 = c[4]; if (t244734.undef()) t244734 = Value(object()); Value o_94572 = t244734; Value t244735 = c[5]; if (t244735.undef()) t244735 = Value(0.0); Value y_94573 = t244735; 
if (!truthy(y_94573)) {
(void)({ const Value t244736 = p_94568; ({ const Value t244737[] = {a2_94570, Value((num(({ const Value t244738[] = {q2_94569}; call(G.long2_4916, undefined, t244738, uint32_t(1)); })) * 0.54)), Value(0.5), Value(0.07)}; invoke(t244736, NM(281), SITE(160469), t244737, uint32_t(4)); }); });
}
(void)({ const Value t244739 = p_94568; ({ const Value t244740[] = {get(q2_94569, NM(78), SITE(160470)), Value((num(a2_94570) - (num(dir_94571) * num(({ const Value t244741[] = {q2_94569}; call(G.mid5_4917, undefined, t244741, uint32_t(1)); }))))), y_94573, Value(1.0), ({ Obj* t244742 = object(4); t244742->put(NM(85), dir_94571); t244742->put(NM(1056), Value(2.0)); copyInto(t244742, (truthy(get(q2_94569, NM(229), SITE(160473))) ? made(SHAPE(1981), {get(q2_94569, NM(229), SITE(160471))}) : made(SHAPE(2485), {get(q2_94569, NM(990), SITE(160472))}))); copyInto(t244742, o_94572); Value{t244742}; })}; invoke(t244739, NM(898), SITE(160474), t244740, uint32_t(5)); }); });
return undefined;
}
// heardcard 154678
Value w17987(const Call& c) { (void)c;     Value q2_94789 = c[0]; 
return made(SHAPE(2501), {Value(6.2), Value((-0.12)), Value(7.6), listed({TX(3064), Value(2.2), Value(16.0)}), listed({Value(226.0), Value(218.0), Value(204.0)}), listed({listed({Value(1.7), TX(674), Value((-2.0)), Value(0.4)}), listed({Value(4.4), TX(674), Value((-4.0)), Value(0.4)}), listed({Value(0.6), TX(4310), Value((-15.0)), Value(0.8), Value(0.9)})}), Value(function(w17988, "back", 1, {}, 2)), Value(function(w17990, "live", 2, {}, 2))});
}
// function 154703
Value w17995(const Call& c) { Globals& G = *now_; (void)c;     Value p3_94806 = c[0]; 
return ({ const Value t245317 = p3_94806; ({ const Value t245318[] = {Value(0.003), Value((-0.085)), Value(0.054), Value(0.085), TX(3707), G.INK21_4904, Value(0.0), Value(0.004)}; invoke(t245317, NM(97), SITE(160692), t245318, uint32_t(8)); }); });
}
// function 154748
Value w18003(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94810 = c.fn->held_()[0];  Value p2_94820 = c[0]; 
(void)({ const Value t245353[] = {p2_94820}; call(G.bench_3746, undefined, t245353, uint32_t(1)); });
(void)({ const Value t245354 = p2_94820; ({ const Value t245355[] = {Value(0.5), Value(0.88), Value(function(w18004, "", 1, {q2_94810}, 2)), Value(0.0), Value(0.72)}; invoke(t245354, NM(404), SITE(160708), t245355, uint32_t(5)); }); });
(void)({ const Value t245356 = p2_94820; ({ const Value t245357[] = {Value(1.2), Value(0.88), Value(function(w18005, "", 1, {}, 2))}; invoke(t245356, NM(404), SITE(160709), t245357, uint32_t(3)); }); });
return undefined;
}
// back 154779
Value w18010(const Call& c) { Globals& G = *now_; (void)c;     Value p_94832 = c[0]; Value w_94833 = c[1]; Value h4_94834 = c[2]; 
return ({ const Value t245371[] = {p_94832, w_94833, h4_94834, made(SHAPE(2511), {listed({listed({Value(2.0), Value(1.2)})}), listed({Value(5.9)})})}; call(G.fore_4928, undefined, t245371, uint32_t(4)); });
}
// function 154861
Value w18026(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94880 = c[0]; 
(void)({ const Value t245446 = p2_94880; ({ const Value t245447[] = {Value(0.0), Value((-0.007)), Value(0.15), Value(0.014), TX(15720), G.INK21_4904, Value(0.005), Value(0.002)}; invoke(t245446, NM(97), SITE(160743), t245447, uint32_t(8)); }); });
(void)({ const Value t245448 = p2_94880; ({ const Value t245449[] = {listed({listed({Value(0.15), Value((-0.007))}), listed({Value(0.175), Value(0.0)}), listed({Value(0.15), Value(0.007)})}), TX(3996)}; invoke(t245448, NM(571), SITE(160744), t245449, uint32_t(2)); }); });
return undefined;
}
// live 155220
Value w18086(const Call& c) { Globals& G = *now_; (void)c;     Value p_95025 = c[0]; Value t_95026 = c[1]; 
(void)({ const Value t245902 = p_95025; ({ const Value t245903[] = {Value(4.35), Value(0.0), Value(function(w18087, "", 1, {}, 2))}; invoke(t245902, NM(404), SITE(160927), t245903, uint32_t(3)); }); });
(void)({ const Value t245904[] = {p_95025, Value(1.3), TX(3063), made(SHAPE(2525), {TX(15833), Value(1.0), TX(3781), t_95026, made(SHAPE(1246), {listed({Value(0.36), Value(0.0)}), listed({Value(0.3), Value((-0.1))}), Value(0.1), Value(0.1)})})}; call(G.man2_4914, undefined, t245904, uint32_t(4)); });
(void)({ const Value t245905 = p_95025; ({ const Value t245906[] = {Value(2.0), Value(0.0), Value(function(w18089, "", 1, {}, 2))}; invoke(t245905, NM(404), SITE(160928), t245906, uint32_t(3)); }); });
Value w_95027 = ({ const Value t245907[] = {t_95026, Value(4.2), Value(4.6)}; call(G.st3_4861, undefined, t245907, uint32_t(3)); });
(void)({ const Value t245908[] = {p_95025, Value(3.35), TX(15834), ({ Obj* t245909 = object(2); t245909->put(NM(93), t_95026); copyInto(t245909, (less(t_95026, Value(4.2), 0) ? made(SHAPE(795), {made(SHAPE(1235), {listed({Value(0.36), Value((0.12 + (0.02 * num(({ const Value t245910[] = {Value((num(t_95026) * 2.0))}; call(G.sin9_4909, undefined, t245910, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.06))}), Value((-0.03))})}) : (less(t_95026, Value(7.0), 0) ? made(SHAPE(795), {made(SHAPE(1235), {listed({({ const Value t245911[] = {Value(0.36), Value(0.05), w_95027}; call(G.mix38_4906, undefined, t245911, uint32_t(3)); }), ({ const Value t245912[] = {Value(0.12), Value(0.22), w_95027}; call(G.mix38_4906, undefined, t245912, uint32_t(3)); })}), listed({({ const Value t245913[] = {Value(0.34), Value((-0.04)), w_95027}; call(G.mix38_4906, undefined, t245913, uint32_t(3)); }), ({ const Value t245914[] = {Value((-0.06)), Value(0.22), w_95027}; call(G.mix38_4906, undefined, t245914, uint32_t(3)); })}), Value((0.06 + ({ double t245916 = (0.12 * num(({ const Value t245915[] = {Value((num(t_95026) * 5.0))}; call(G.sin9_4909, undefined, t245915, uint32_t(1)); }))); (t245916 * (less(t_95026, Value(6.8), 0) ? 1.0 : 0.0)); })))})}) : made(SHAPE(795), {made(SHAPE(73), {listed({({ const Value t245917[] = {Value(0.05), Value(0.42), ({ const Value t245918[] = {t_95026, Value(7.0), Value(7.5)}; call(G.st3_4861, undefined, t245918, uint32_t(3)); })}; call(G.mix38_4906, undefined, t245917, uint32_t(3)); }), ({ const Value t245919[] = {Value(0.22), Value((-0.05)), ({ const Value t245920[] = {t_95026, Value(7.0), Value(7.5)}; call(G.st3_4861, undefined, t245920, uint32_t(3)); })}; call(G.mix38_4906, undefined, t245919, uint32_t(3)); })}), listed({Value(0.1), Value((-0.42))})})})))); Value{t245909}; })}; call(G.man2_4914, undefined, t245908, uint32_t(4)); });
(void)({ const Value t245921 = p_95025; ({ const Value t245922[] = {Value(8.3), Value(0.0), Value(function(w18090, "", 1, {t_95026}, 2))}; invoke(t245921, NM(404), SITE(160929), t245922, uint32_t(3)); }); });
(void)({ const Value t245923[] = {p_95025, Value(9.35), TX(702), made(SHAPE(2506), {t_95026, Value((-1.0)), (less(t_95026, Value(3.6), 0) ? TX(743) : TX(773))})}; call(G.man2_4914, undefined, t245923, uint32_t(4)); });
for (Walk t245924(listed({listed({Value(2.4), Value(1.0)}), listed({Value(5.2), Value(0.55)})})); t245924.next();) { const Value t245925 = listOf(t245924.now()); Value a2_95035 = element(t245925, 0.0); Value k_95036 = element(t245925, 1.0);
{
double u_95037 = ((num(t_95026) - num(a2_95035)) / 2.8);
if (((u_95037 > 0.0) && (u_95037 < 1.0))) {
(void)({ const Value t245926[] = {p_95025, Value(7.8), Value(0.24), Value(function(w18091, "", 2, {Value(u_95037), k_95036}, 2))}; call(G.px2_4787, undefined, t245926, uint32_t(4)); });
}
}
}
return undefined;
}
// live 155287
Value w18095(const Call& c) { Globals& G = *now_; (void)c;     Value p_95050 = c[0]; Value t_95051 = c[1]; 
Value C3_95052 = listed({TX(14936), TX(3786), TX(15846), TX(15845), TX(2508), TX(15678), TX(15847), TX(15848)}); Value H5_95053 = listed({TX(15849), TX(5792), TX(4033), TX(4187), TX(15850), TX(15755)}); Value K_95054 = listed({TX(4188), TX(15851), TX(3546), TX(15852), TX(15853)}); Value A3_95055 = listed({TX(940), TX(931), TX(452), TX(2058), TX(47), TX(772), TX(955), TX(45), TX(969), TX(2058), TX(47), TX(712)});
{ double r_95056 = 1.0;
for (; (r_95056 >= 0.0); (r_95056 = (r_95056 - 1.0))) {
{ double i_95057 = 0.0;
for (; (i_95057 < 12.0); (i_95057 = (i_95057 + 1.0))) {
{
double n3_95058 = ({ double t246009 = (r_95056 * 12.0); (t246009 + i_95057); }); double a2_95059 = ({ double t246012 = ({ double t246010 = (2.35 + (i_95057 * 0.57)); (t246010 + (truthy(r_95056) ? 0.28 : 0.0)); }); (t246012 + (0.1 * (num(({ const Value t246011[] = {Value(n3_95058), Value(1.0)}; call(G.hash_29, undefined, t246011, uint32_t(2)); })) - 0.5))); }); double z_95060 = std::floor(({ Value t246015 = add(t_95051, Value((9.0 * num(({ const Value t246013[] = {Value(n3_95058), Value(2.0)}; call(G.hash_29, undefined, t246013, uint32_t(2)); }))))); (num(t246015) / (1.6 + (1.5 * num(({ const Value t246014[] = {Value(n3_95058), Value(3.0)}; call(G.hash_29, undefined, t246014, uint32_t(2)); }))))); })); Value act5_95061 = element(A3_95055, double(i32(({ Value t246017 = ({ const Value t246016[] = {Value(n3_95058), Value(z_95060), Value(4.0)}; call(G.hash_29, undefined, t246016, uint32_t(3)); }); (num(t246017) * num(lengthOf(A3_95055, SITE(160962)))); })) | i32(0.0))); Value g_95062 = add(t_95051, Value((7.0 * num(({ const Value t246018[] = {Value(n3_95058), Value(5.0)}; call(G.hash_29, undefined, t246018, uint32_t(2)); }))))); bool girl_95063 = less(({ const Value t246019[] = {Value(n3_95058), Value(6.0)}; call(G.hash_29, undefined, t246019, uint32_t(2)); }), Value(0.5), 0);
Value o_95064 = (equal(act5_95061, TX(2058)) ? made(SHAPE(795), {made(SHAPE(566), {listed({Value(0.34), Value(((-0.1) + (0.1 * num(({ const Value t246020[] = {Value((num(g_95062) * 4.0))}; call(G.sin9_4909, undefined, t246020, uint32_t(1)); })))))}), listed({Value(0.32), Value(((-0.1) - (0.1 * num(({ const Value t246021[] = {Value((num(g_95062) * 4.0))}; call(G.sin9_4909, undefined, t246021, uint32_t(1)); })))))}), Value(0.04)})}) : made(SHAPE(532), {act5_95061}));
(void)({ const Value t246022[] = {p_95050, Value(a2_95059), TX(925), ({ Obj* t246023 = object(11); t246023->put(NM(93), g_95062); t246023->put(NM(107), Value((0.6 + (0.1 * num(({ const Value t246024[] = {Value(n3_95058), Value(7.0)}; call(G.hash_29, undefined, t246024, uint32_t(2)); })))))); t246023->put(NM(85), Value((less(({ const Value t246025[] = {Value(n3_95058), Value(z_95060), Value(8.0)}; call(G.hash_29, undefined, t246025, uint32_t(3)); }), Value(0.8), 0) ? (-1.0) : 1.0))); t246023->put(NM(102), element(C3_95052, double(i32((num(({ const Value t246026[] = {Value(n3_95058), Value(9.0)}; call(G.hash_29, undefined, t246026, uint32_t(2)); })) * 8.0)) | i32(0.0)))); t246023->put(NM(103), (less(({ const Value t246027[] = {Value(n3_95058), Value(10.0)}; call(G.hash_29, undefined, t246027, uint32_t(2)); }), Value(0.5), 0) ? TX(15854) : TX(15741))); t246023->put(NM(104), element(H5_95053, double(i32((num(({ const Value t246028[] = {Value(n3_95058), Value(11.0)}; call(G.hash_29, undefined, t246028, uint32_t(2)); })) * 6.0)) | i32(0.0)))); t246023->put(NM(105), element(K_95054, double(i32((num(({ const Value t246029[] = {Value(n3_95058), Value(12.0)}; call(G.hash_29, undefined, t246029, uint32_t(2)); })) * 5.0)) | i32(0.0)))); t246023->put(NM(509), Value(((girl_95063 && less(({ const Value t246030[] = {Value(n3_95058), Value(13.0)}; call(G.hash_29, undefined, t246030, uint32_t(2)); }), Value(0.6), 0)) ? 1.0 : 0.0))); t246023->put(NM(124), Value((girl_95063 ? 1.0 : 0.0))); copyInto(t246023, o_95064); t246023->put(NM(281), Value(0.0)); Value{t246023}; }), Value((truthy(r_95056) ? 0.17 : 0.0))}; call(G.man2_4914, undefined, t246022, uint32_t(5)); });
(void)({ const Value t246031 = p_95050; ({ const Value t246032[] = {Value(a2_95059), Value(0.2), Value(0.3), Value(0.03)}; invoke(t246031, NM(281), SITE(160963), t246032, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t246033[] = {p_95050, Value(1.72), TX(15855), ({ Obj* t246034 = object(4); t246034->put(NM(93), t_95051); t246034->put(NM(85), Value(((less(t_95051, Value(3.0), 1) && less(t_95051, Value(5.4), 0)) ? 1.0 : (-1.0)))); t246034->put(NM(84), TX(922)); copyInto(t246034, (less(t_95051, Value(5.4), 1) ? made(SHAPE(795), {made(SHAPE(1260), {listed({Value(0.03), Value(0.17)}), listed({Value(0.02), Value((-0.42))}), Value(0.3), Value(0.04)})}) : Value(0.0))); Value{t246034}; })}; call(G.man2_4914, undefined, t246033, uint32_t(4)); });
return undefined;
}
// count 155590
Value w18149(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t246420 = get(self, NM(204), SITE(161119)); ({ const bool t246419 = !truthy(get(self, NM(891), SITE(161118))); set(t246420, NM(2252), Value(t246419), SITE(161120)); t246419; }); });
return undefined;
}
// out 155982
Value w18212(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_95304 = c[0]; 
(void)({ const Value t246926 = self; invoke(t246926, NM(1971), SITE(161665), nullptr, uint32_t(0)); });
(void)({ const Value t246927 = listed({TX(2716)}); set(self, NM(6), t246927, SITE(161666)); t246927; });
Value s2_95305 = get(self, NM(81), SITE(161667)); Value j_95306 = ({ const Value t246928 = get(s2_95305, NM(385), SITE(161668)); ({ const Value t246929[] = {Value(function(w18213, "", 1, {c2_95304}, 2))}; invoke(t246928, NM(326), SITE(161669), t246929, uint32_t(1)); }); }); Value car3_95307 = ({ const Value t246935 = ({ Value t246931; t246931 = ({ const Value t246932 = j_95306; if (t246932.none()) goto L246930; get(t246932, NM(898), SITE(161670)); }); L246930: t246931; }); truthy(t246935) ? t246935 : ({ const Value t246933 = get(s2_95305, NM(1363), SITE(161671)); ({ const Value t246934[] = {Value(function(w18214, "", 1, {c2_95304}, 2))}; invoke(t246933, NM(326), SITE(161672), t246934, uint32_t(1)); }); }); }); Value extra2_95308 = ({ Obj* t246936 = object(2); copyInto(t246936, (truthy(j_95306) ? made(SHAPE(2536), {get(j_95306, NM(1), SITE(161673))}) : Value(object()))); copyInto(t246936, (truthy(get(c2_95304, NM(1420), SITE(161675))) ? made(SHAPE(2537), {get(c2_95304, NM(1420), SITE(161674))}) : Value(object()))); Value{t246936}; });
(void)({ const Value t246937 = get(self, NM(3285), SITE(161676)); ({ const Value t246938[] = {f4511(s2_95305, car3_95307), made(SHAPE(2538), {made(SHAPE(2539), {s2_95305, ({ const Value t246939[] = {car3_95307}; call(G.tellsOf_4272, undefined, t246939, uint32_t(1)); }), ({ const Value t246943 = ({ Value t246941; t246941 = ({ const Value t246942 = j_95306; if (t246942.none()) goto L246940; get(t246942, NM(1463), SITE(161677)); }); L246940: t246941; }); truthy(t246943) ? t246943 : Value((truthy(get(c2_95304, NM(1420), SITE(161678))) ? 6.0 : 0.0)); }), (truthy(({ const Value t246944 = j_95306; truthy(t246944) ? t246944 : get(c2_95304, NM(1420), SITE(161680)); })) ? get(c2_95304, NM(1844), SITE(161679)) : TX(26)), Value(!!truthy(({ Value t246946; t246946 = ({ const Value t246947 = j_95306; if (t246947.none()) goto L246945; get(t246947, NM(898), SITE(161681)); }); L246945: t246946; }))), get(c2_95304, NM(1420), SITE(161682))}), Value(function(w18215, "done", 1, {c2_95304, extra2_95308, self}, 2))})}; invoke(t246937, NM(1962), SITE(161683), t246938, uint32_t(2)); }); });
return undefined;
}
// done 156002
Value w18218(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value r_95314 = c[0]; 
if (truthy(get(get(self, NM(81), SITE(161707)), NM(1899), SITE(161708)))) {
(void)eraseName(get(get(self, NM(81), SITE(161709)), NM(1899), SITE(161710)), NM(1108));
}
Value was_95315 = get(self, NM(81), SITE(161711));
(void)({ const Value t246964 = f4521(get(self, NM(81), SITE(161712)), r_95314); set(self, NM(81), t246964, SITE(161713)); t246964; });
(void)({ const Value t246965 = self; ({ const Value t246966[] = {was_95315}; invoke(t246965, NM(1980), SITE(161714), t246966, uint32_t(1)); }); });
if (truthy(({ const Value t246972 = ({ const Value t246967 = listed({TX(3088), TX(3089)}); ({ const Value t246968[] = {({ Value t246970; t246970 = ({ const Value t246971 = get(get(self, NM(81), SITE(161715)), NM(1899), SITE(161716)); if (t246971.none()) goto L246969; get(t246971, NM(1681), SITE(161717)); }); L246969: t246970; })}; invoke(t246967, NM(241), SITE(161718), t246968, uint32_t(1)); }); }); !truthy(t246972) ? t246972 : Value(!truthy(get(get(get(self, NM(81), SITE(161719)), NM(1899), SITE(161720)), NM(1995), SITE(161721)))); }))) {
(void)({ const Value t246974 = ({ const Value t246973[] = {get(self, NM(81), SITE(161722)), TX(3799)}; call(G.act2_6012, undefined, t246973, uint32_t(2)); }); set(self, NM(81), t246974, SITE(161723)); t246974; });
}
(void)({ const Value t246975 = self; ({ const Value t246976[] = {TX(2798), was_95315, get(self, NM(81), SITE(161724))}; invoke(t246975, NM(1094), SITE(161725), t246976, uint32_t(3)); }); });
(void)({ const Value t246977 = self; invoke(t246977, NM(54), SITE(161726), nullptr, uint32_t(0)); });
return undefined;
}
// function 156086
Value w18232(const Call& c) { (void)c;   const Value e_95334 = c.fn->held_()[0];  Value t_95350 = c[0]; 
return ({ const Value t247130 = get(e_95334, NM(1829), SITE(161935)); ({ const Value t247131[] = {t_95350}; invoke(t247130, NM(241), SITE(161936), t247131, uint32_t(1)); }); });
}
// facts 156127
Value w18248(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_95387 = c[0]; 
return glue({TX(16009), ({ const Value t247220 = ({ const Value t247218 = l_95387; ({ const Value t247219[] = {Value(function(w18249, "", 1, {}, 2))}; invoke(t247218, NM(41), SITE(162023), t247219, uint32_t(1)); }); }); ({ const Value t247221[] = {TX(26)}; invoke(t247220, NM(42), SITE(162024), t247221, uint32_t(1)); }); }), TX(4396)});
}
// function 156330
Value w18347(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95587 = c[0]; 
return ({ Value t247903 = G.cars5_4962; element(t247903, get(c2_95587, NM(78), SITE(162705))); });
}
// nosNow 157026
Value w18393(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248289 = call(G.nosOn_5024, undefined, nullptr, uint32_t(0)); !truthy(t248289) ? t248289 : Value(less(get(G.S36_4984, NM(1751), SITE(163052)), Value(0.5), 1)); });
}
// togLights 157145
Value w18418(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.noLamps_5051, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
(void)({ Value t248376 = G.lamps2_5050; ({ const bool t248375 = !truthy(get(G.lamps2_5050, NM(423), SITE(163130))); set(t248376, NM(2169), Value(t248375), SITE(163131)); t248375; }); });
(void)({ Value t248378 = G.lamps2_5050; ({ const double t248377 = num(get(G.lamps2_5050, NM(2169), SITE(163132))); set(t248378, NM(423), Value(t248377), SITE(163133)); t248377; }); });
(void)({ Value t248381 = G.lamps2_5050; ({ const bool t248380 = ({ Value t248379 = get(G.lamps2_5050, NM(2169), SITE(163134)); equal(t248379, get(G.lamps2_5050, NM(179), SITE(163135))); }); set(t248381, NM(1337), Value(t248380), SITE(163136)); t248380; }); });
(void)({ const Value t248382[] = {Value(15.0)}; call(G.buzz_5012, undefined, t248382, uint32_t(1)); });
(void)({ const Value t248383[] = {(truthy(get(G.lamps2_5050, NM(2169), SITE(163137))) ? TX(16249) : TX(16250)), TX(26), Value(1200.0)}; call(G.say3_6180, undefined, t248383, uint32_t(3)); });
return undefined;
}
// function 157256
Value w18435(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248446 = G.host3_4965; ({ const Value t248447[] = {TX(2555), made(SHAPE(948), {Value(6.0), Value(0.0)})}; invoke(t248446, NM(2174), SITE(163204), t248447, uint32_t(2)); }); });
}
// RUMBLES 157637
Value w18535(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_95804 = ({ const Value t248915 = G.rum_5174; invoke(t248915, NM(642), SITE(163699), nullptr, uint32_t(0)); });
return (!truthy(get(G.pad_5175, NM(171), SITE(163701))) ? TX(16508) : (truthy(c2_95804) ? TX(16509) : (equal(c2_95804, null) ? TX(16510) : (truthy(get(G.rum_5174, NM(3285), SITE(163700))) ? TX(16511) : TX(16512)))));
}
// gauges 158076
Value w18614(const Call& c) { Globals& G = *now_; (void)c;      
return G.S36_4984;
}
// function 158316
Value w18688(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.cycBox_5096, undefined, nullptr, uint32_t(0));
}
void endOf29() {}
extern const Place PLACES29[] = {{(const void*)f3, "roadshape.js:52 free4"},
{(const void*)f50, "trains.js:10 trainAt"},
{(const void*)f64, "shadows.js:34 lies"},
{(const void*)w98, "germanykit.js:13 beam"},
{(const void*)w210, "alpsview.js:114 at11"},
{(const void*)f217, "alpsview.js:179 H5"},
{(const void*)w270, "road.js:121 function"},
{(const void*)f353, "road.js:164 find"}, {(const void*)w353, "road.js:164 find"},
{(const void*)f354, "road.js:165 seek"},
{(const void*)w504, "figure.js:192 beer"},
{(const void*)f653, "wildkin.js:53 neck"},
{(const void*)w663, "wildkin.js:99 function"},
{(const void*)f784, "restplace.js:38 warm14"}, {(const void*)w784, "restplace.js:38 warm14"},
{(const void*)w915, "stationlocal.js:109 function"},
{(const void*)g926, "stationlocal.js:115 function"}, {(const void*)w926, "stationlocal.js:115 function"},
{(const void*)w1031, "stationwild.js:17 function"},
{(const void*)w1052, "stationwild.js:24 function"},
{(const void*)g1068, "stationwild.js:31 function"}, {(const void*)w1068, "stationwild.js:31 function"},
{(const void*)w1121, "stationwild.js:55 function"},
{(const void*)g1310, "stationplays.js:40 bought"}, {(const void*)w1310, "stationplays.js:40 bought"},
{(const void*)f1762, "roadpaint.js:113 laneSign"},
{(const void*)f1798, "clouds.js:204 high4"},
{(const void*)w1817, "weather.js:176 function"},
{(const void*)f1922, "roadview.js:352 yard2"},
{(const void*)f2022, "roadview.js:561 stones"},
{(const void*)w2161, "roadview.js:267 laneSign"},
{(const void*)w2178, "roadview.js:531 function"},
{(const void*)f2250, "tow.js:13 on"},
{(const void*)f2342, "nevadaland.js:86 area5"},
{(const void*)w2376, "nevadaland.js:160 function"},
{(const void*)w2535, "africamarket.js:64 function"},
{(const void*)f2706, "africaplaces.js:72 r"}, {(const void*)w2706, "africaplaces.js:72 r"},
{(const void*)f2720, "africaplaces.js:104 r"}, {(const void*)w2720, "africaplaces.js:104 r"},
{(const void*)f2733, "africaplaces.js:195 blanketman"},
{(const void*)w2883, "moontown.js:142 function"},
{(const void*)w2901, "mooncity.js:38 function"},
{(const void*)w2940, "mooncity.js:97 function"},
{(const void*)f3055, "mooncity.js:214 want"},
{(const void*)f3124, "moonlockview.js:71 G14"},
{(const void*)f3183, "dreamview.js:40 r"},
{(const void*)f3229, "japankit.js:128 paint4"},
{(const void*)w3269, "japantokyo.js:15 function"},
{(const void*)w3301, "japantokyo.js:118 function"},
{(const void*)f3325, "japantokyo.js:160 townhouse_"}, {(const void*)w3325, "japantokyo.js:160 townhouse_"},
{(const void*)f3338, "japantokyo.js:169 deck"},
{(const void*)f3401, "japantowns.js:34 ryokan"},
{(const void*)f3413, "japansights.js:37 signal"},
{(const void*)w3486, "japanview.js:11 function"},
{(const void*)w3500, "mould.js:17 ellipse"},
{(const void*)w3537, "mend.js:16 function"},
{(const void*)w3585, "form3.js:63 function"},
{(const void*)w3638, "form3.js:112 function"},
{(const void*)w3650, "form3.js:114 function"},
{(const void*)w3774, "meet.js:9 list"},
{(const void*)w3838, "skin.js:22 function"},
{(const void*)w3906, "solid.js:43 function"},
{(const void*)f3912, "solid.js:49 lid7"},
{(const void*)w3961, "solid.js:72 function"},
{(const void*)w4008, "solid.js:115 function"},
{(const void*)f4233, "surround.js:15 corner2"},
{(const void*)w4315, "builder.js:15 function"},
{(const void*)f4330, "builder.js:35 buildable"},
{(const void*)w4349, "builder.js:53 function"},
{(const void*)w4424, "career.js:336 function"},
{(const void*)w4434, "career.js:345 function"},
{(const void*)f4437, "career.js:351 slow4"},
{(const void*)w4602, "career.js:854 function"},
{(const void*)w4637, "shoprudy.js:31 function"},
{(const void*)f4696, "shopmarta.js:16 hang"},
{(const void*)f4746, "shopollie.js:15 plan5"}, {(const void*)w4746, "shopollie.js:15 plan5"},
{(const void*)f4755, "shopollie.js:62 bury"},
{(const void*)f4882, "shophome.js:53 hang"},
{(const void*)w4919, "shophome.js:68 function"},
{(const void*)w4923, "shophome.js:70 function"},
{(const void*)w4952, "shopshed.js:30 function"},
{(const void*)w5051, "shopshed.js:238 at"},
{(const void*)w5065, "shopshed.js:254 function"},
{(const void*)f5127, "shoppaint.js:29 garage"},
{(const void*)w5219, "shopacts.js:113 fx"},
{(const void*)w5265, "shopvoice.js:79 function"},
{(const void*)w5311, "shopdeal.js:115 function"},
{(const void*)w5316, "shopbig.js:12 function"},
{(const void*)f5413, "main.js:270 rulesChanged"},
{(const void*)w5609, "draw.js:43 function"},
{(const void*)w5635, "draw.js:118 function"},
{(const void*)w5651, "draw.js:159 function"},
{(const void*)w5692, "draw.js:232 Y"},
{(const void*)f5702, "draw.js:249 kmh"},
{(const void*)w5737, "dials2.js:65 live"},
{(const void*)w5751, "dials2.js:109 back"},
{(const void*)w5759, "dials2.js:138 function"},
{(const void*)w5779, "dials2.js:187 function"},
{(const void*)w5786, "dials2.js:209 function"},
{(const void*)w5826, "dials2.js:312 back"},
{(const void*)w5918, "dials.js:70 steel"},
{(const void*)w5960, "dials.js:153 live"},
{(const void*)w5992, "dials.js:247 up"},
{(const void*)w6055, "dials.js:360 cell"},
{(const void*)w6113, "dials.js:417 live"},
{(const void*)w6322, "germanydom.js:6 function"},
{(const void*)w6550, "germanysights.js:128 ruin"},
{(const void*)w6607, "germanyland.js:47 court"},
{(const void*)w6622, "germanyland.js:63 has"},
{(const void*)w6650, "germanyland.js:163 function"},
{(const void*)w6826, "roadhorn.js:17 wait"},
{(const void*)w6954, "roadroom.js:31 function"},
{(const void*)w7158, "figure.js:108 knees"},
{(const void*)w7167, "figure.js:117 skate"},
{(const void*)w7188, "fauna.js:10 rgb"},
{(const void*)w7226, "wildkin.js:137 monkey"},
{(const void*)w7230, "wildkin.js:139 monkeyWalk"},
{(const void*)w7361, "roadstop.js:47 r"},
{(const void*)w7410, "roadstop.js:168 function"},
{(const void*)g7501, "stationplays.js:75 push"}, {(const void*)w7501, "stationplays.js:75 push"},
{(const void*)g7506, "stationplays.js:79 function"}, {(const void*)w7506, "stationplays.js:79 function"},
{(const void*)w7543, "stationplays.js:101 function"},
{(const void*)w7721, "stationlife.js:189 covered"},
{(const void*)w7775, "stationlife.js:250 covered"},
{(const void*)w7785, "stationlife.js:255 bench"},
{(const void*)w7815, "stationlife.js:260 smoke"},
{(const void*)w7897, "carlines.js:71 closePath"},
{(const void*)w7945, "carpipes.js:18 function"},
{(const void*)w7978, "carart.js:1319 function"},
{(const void*)w8149, "cloudpaint.js:120 function"},
{(const void*)w8213, "clouds.js:143 function"},
{(const void*)w8315, "wild.js:119 function"},
{(const void*)w8321, "wild.js:134 shelter"},
{(const void*)w8454, "stills.js:32 fill"},
{(const void*)f8665, "alpsland.js:27 r"},
{(const void*)w8703, "alpsregions.js:36 species"},
{(const void*)w8745, "alpslittles.js:51 milkbench"},
{(const void*)f8761, "alpslittles.js:77 disc"},
{(const void*)w8841, "nevadaview.js:57 trailerRibs"},
{(const void*)w8903, "nevadaview.js:256 post"},
{(const void*)w8924, "nevadaview.js:275 locals"},
{(const void*)w9053, "nevadaregions.js:40 species"},
{(const void*)w9089, "nevadasights.js:7 people3"},
{(const void*)w9171, "nevadasights.js:102 function"},
{(const void*)w9181, "nevadasights.js:114 function"},
{(const void*)w9274, "nevadalittles.js:62 weaver"},
{(const void*)w9303, "nevadalittles.js:98 yardsale"},
{(const void*)w9411, "nevadacity.js:56 canalpalace"},
{(const void*)w9448, "nevada.js:4 night3"},
{(const void*)w9488, "africaplants.js:21 banana"},
{(const void*)w9507, "africaplants.js:32 sausage"},
{(const void*)w9525, "africaplants.js:32 quiver"},
{(const void*)w9557, "africalittles.js:33 elephants"},
{(const void*)w9690, "africaview.js:44 function"},
{(const void*)w9701, "africaview.js:54 function"},
{(const void*)w9960, "asiaview.js:304 stall"},
{(const void*)w10005, "asiaview.js:415 function"},
{(const void*)w10156, "africaplaces.js:118 tasting"},
{(const void*)w10331, "asiabazaar.js:15 function"},
{(const void*)w10345, "asiabazaar.js:26 function"},
{(const void*)w10362, "asiabazaar.js:41 each2"},
{(const void*)w10526, "floridaview.js:186 spiraltower"},
{(const void*)w10545, "floridaview.js:210 waterslides"},
{(const void*)w10774, "floridaplaces.js:245 function"},
{(const void*)f10787, "floridaplaces.js:262 x"},
{(const void*)w10801, "floridaplaces.js:280 garrison"},
{(const void*)w10885, "florida.js:71 function"},
{(const void*)w11070, "moontown.js:82 tea"},
{(const void*)w11095, "moontown.js:113 dive"},
{(const void*)w11145, "mooncity.js:123 look"},
{(const void*)w11186, "moonsky.js:62 dot"},
{(const void*)w11207, "moonlockview.js:28 mural"},
{(const void*)w11235, "moonlockview.js:125 bystander"},
{(const void*)w11246, "moonsights.js:15 function"},
{(const void*)f11442, "japankit.js:85 sw"},
{(const void*)w11491, "japantokyo.js:26 tex"},
{(const void*)w11494, "japantokyo.js:32 nightTex"},
{(const void*)w11546, "japansights.js:12 function"},
{(const void*)f11572, "japanplaces.js:34 X"},
{(const void*)f11648, "japanlittles.js:18 rgbOf"},
{(const void*)w11652, "japanlittles.js:19 hex4"},
{(const void*)w11713, "japanlittles.js:90 function"},
{(const void*)w11843, "japan.js:91 function"},
{(const void*)f11928, "rails.js:30 quad"},
{(const void*)w12065, "moon.js:67 function"},
{(const void*)w12101, "moon.js:96 own"},
{(const void*)w12171, "moon.js:143 function"},
{(const void*)w12219, "moon.js:155 bridge"},
{(const void*)w12335, "meet.js:1 canopy"},
{(const void*)w12567, "scene.js:217 function"},
{(const void*)f12569, "scene.js:221 wall4"},
{(const void*)w12602, "sky.js:28 reset"},
{(const void*)f12615, "sky.js:62 hi"},
{(const void*)w12839, "traffic.js:341 sheets"},
{(const void*)w12855, "traffic.js:363 back"},
{(const void*)w12856, "traffic.js:363 nose"},
{(const void*)w13010, "traffic.js:637 face"},
{(const void*)w13048, "traffic.js:673 nose"},
{(const void*)w13102, "eight.js:406 front"},
{(const void*)w13144, "young.js:13 function"},
{(const void*)w13176, "young.js:52 under4"},
{(const void*)w13179, "young.js:117 bonnet"},
{(const void*)w13190, "young.js:258 dash"},
{(const void*)w13228, "young.js:626 front"},
{(const void*)w13235, "young.js:681 bonnet"},
{(const void*)w13303, "street.js:431 rear"},
{(const void*)w13313, "street.js:505 function"},
{(const void*)w13355, "icons.js:241 draw"},
{(const void*)w13557, "hoods.js:61 draw"},
{(const void*)w13569, "hoods.js:76 draw"},
{(const void*)w13599, "fleet.js:13 specOf"},
{(const void*)w13622, "maker.js:38 car"},
{(const void*)w13766, "others.js:44 function"},
{(const void*)w13791, "fall.js:31 constructor"},
{(const void*)w13808, "view.js:11 matrix"},
{(const void*)w13822, "view.js:47 function"},
{(const void*)f13848, "view.js:80 one7"},
{(const void*)w13860, "view.js:108 function"},
{(const void*)w13885, "clocks.js:21 v"},
{(const void*)w13936, "clocks.js:211 under6"},
{(const void*)w13972, "clocks.js:286 function"},
{(const void*)w13986, "room.js:10 function"},
{(const void*)w14001, "room.js:28 l"},
{(const void*)w14024, "room.js:48 function"},
{(const void*)w14197, "shopthings.js:1 FIRES"},
{(const void*)w14357, "shopthings.js:138 function"},
{(const void*)w14432, "scene.js:101 smooth2"},
{(const void*)w14475, "scene.js:192 key3"},
{(const void*)w14545, "scene.js:480 canopy"},
{(const void*)w14596, "scene.js:653 rings"},
{(const void*)w14684, "strip.js:21 ahead"},
{(const void*)w14810, "crowd.js:24 lim2"},
{(const void*)w14877, "crowd.js:244 function"},
{(const void*)w14927, "surroundlife.js:15 function"},
{(const void*)w15038, "surroundlife.js:131 function"},
{(const void*)w15126, "surroundlife.js:210 function"},
{(const void*)w15158, "surround.js:47 function"},
{(const void*)w15310, "surround.js:212 takes"},
{(const void*)w15348, "surround.js:253 own8"},
{(const void*)w15366, "surround.js:290 trains"},
{(const void*)w15373, "station.js:37 long"},
{(const void*)g15400, "station.js:87 live_"}, {(const void*)w15400, "station.js:87 live_"},
{(const void*)w15450, "station.js:172 toEar"},
{(const void*)w15458, "station.js:199 hall"},
{(const void*)w15468, "station.js:213 function"},
{(const void*)w15503, "radio.js:49 function"},
{(const void*)w15523, "announcer.js:38 function"},
{(const void*)w15675, "roaddock.js:19 step"},
{(const void*)w15787, "tour.js:186 function"},
{(const void*)w15800, "hello.js:16 still11"},
{(const void*)w15825, "pad.js:38 learn"},
{(const void*)w15826, "pad.js:39 poll"},
{(const void*)w15845, "rumble.js:7 constructor"},
{(const void*)w15928, "career.js:223 function"},
{(const void*)w16006, "career.js:447 ok"},
{(const void*)w16069, "career.js:464 function"},
{(const void*)w16133, "career.js:550 rescue"},
{(const void*)w16291, "career.js:916 function"},
{(const void*)w16298, "career.js:920 function"},
{(const void*)w16353, "career.js:951 function"},
{(const void*)w16369, "careerrun.js:19 run"},
{(const void*)w16469, "shoprudy.js:73 function"},
{(const void*)w16537, "shopway.js:17 blow2"},
{(const void*)w16671, "shopollie.js:112 function"},
{(const void*)w16699, "shopollie.js:177 at"},
{(const void*)w16704, "shopollie.js:178 at"},
{(const void*)w16992, "shopshed.js:52 function"},
{(const void*)w17081, "shopshed.js:161 function"},
{(const void*)w17246, "shoplife.js:49 at"},
{(const void*)w17350, "shop.js:22 function"},
{(const void*)w17355, "shop.js:30 function"},
{(const void*)w17406, "shop.js:79 paint"},
{(const void*)w17480, "shopview.js:37 function"},
{(const void*)w17525, "shopdeal.js:55 function"},
{(const void*)w17691, "firstplaces.js:142 box"},
{(const void*)w17732, "firstevening.js:52 sleep"},
{(const void*)w17753, "firstevening.js:94 place"},
{(const void*)w17779, "firstevening.js:154 function"},
{(const void*)w17877, "tin.js:103 stacks"},
{(const void*)w17888, "tin.js:109 function"},
{(const void*)w17939, "weekcard.js:27 auto"},
{(const void*)w17987, "weekcard.js:90 heardcard"},
{(const void*)w17995, "weekcard.js:92 function"},
{(const void*)w18003, "weekcard.js:99 function"},
{(const void*)w18010, "weekcard.js:103 back"},
{(const void*)w18026, "weekcard.js:112 function"},
{(const void*)w18086, "weekcard.js:150 live"},
{(const void*)w18095, "weekcard.js:158 live"},
{(const void*)w18149, "weekcard.js:194 count"},
{(const void*)w18212, "careerview.js:116 out"},
{(const void*)w18218, "careerview.js:122 done"},
{(const void*)w18232, "careerview.js:139 function"},
{(const void*)w18248, "careerview.js:160 facts"},
{(const void*)w18347, "main.js:21 function"},
{(const void*)w18393, "main.js:202 nosNow"},
{(const void*)w18418, "main.js:225 togLights"},
{(const void*)w18435, "main.js:239 function"},
{(const void*)w18535, "main.js:325 RUMBLES"},
{(const void*)w18614, "main.js:403 gauges"},
{(const void*)w18688, "main.js:439 function"},
{(const void*)endOf29, nullptr}};
extern const size_t PLACED29 = sizeof PLACES29 / sizeof(Place);
